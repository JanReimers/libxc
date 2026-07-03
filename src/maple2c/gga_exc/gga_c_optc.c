/*
  Generated from python/gga_exc/gga_c_optc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_optc
*/

#ifndef _GGA_C_OPTC_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = M_CBRT3;
  const double _t4 = (M_CBRTPI * M_CBRTPI)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = 13.067859477648035*_t5;
  const double _t7 = xc_expm1(-_hc2[0]*_t6);
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = M_CBRTPI*_t8;
  const double _t10 = 0.88547815820543074*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t12 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t13 = _t12*_t4;
  const double _t14 = _t11*_t13;
  const double _t15 = 13.067859477648035*_hc2[0];
  const double _t16 = -_hc2[1]*_t6 - _t14*_t15;
  const double _t17 = (0.1e1 / (_t7 * _t7));
  const double _t18 = _t7 + 0.1e1;
  const double _t19 = _t17*_t18;
  const double _t20 = _t10*_t19;
  const double _t21 = _t16*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (_t16 * _t16);
  const double _t23 = _t22*_t9;
  const double _t24 = _t17*(-0.88547815820543074*_t7 - 0.88547815820543074);
  const double _t25 = (_t18 * _t18)/(_t7 * _t7 * _t7);
  const double _t26 = 1.7709563164108615*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t29 = _t13*_t15;
  const double _t30 = _hc2[1]*_t14;
  const double _t31 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t32 = _t11*_t31;
  const double _t33 = pow(_t1, -0.5e1);
  const double _t34 = _t33*_t4;
  const double _t35 = _t15*_t34;
  const double _t36 = -_hc2[2]*_t6 - _t28*_t29 - 26.13571895529607*_t30 - _t32*_t35;
  const double _t37 = _t20*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = (_t16 * _t16 * _t16);
  const double _t39 = _t24*_t9;
  const double _t40 = _t38*_t9;
  const double _t41 = (_t18 * _t18 * _t18)/(_t7 * _t7 * _t7 * _t7);
  const double _t42 = 5.312868949232584*_t41;
  const double _t43 = _hc2[1]*_t5;
  const double _t44 = _hc2[0]*_t14;
  const double _t45 = -46.285216567820655*_t43 - 46.285216567820655*_t44;
  const double _t46 = _t23*_t25;
  const double _t47 = _hc2[2]*_t5;
  const double _t48 = _t13*_t28;
  const double _t49 = _hc2[0]*_t48;
  const double _t50 = 26.13571895529607*_hc2[0];
  const double _t51 = _t34*_t50;
  const double _t52 = -52.271437910592141*_t30 - _t32*_t51 - 26.13571895529607*_t47 - 26.13571895529607*_t49;
  const double _t53 = _t26*_t9;
  const double _t54 = _t16*_t53;
  const double _t55 = _t36*_t54;
  const double _t56 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t57 = 39.203578432944106*_hc2[1];
  const double _t58 = _hc2[2]*_t14;
  const double _t59 = _t28*_t31;
  const double _t60 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t61 = _t11*_t35;
  const double _t62 = _t32*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t65 = _t4*_t63*_t64;
  const double _t66 = _t15*_t32;
  const double _t67 = -_hc2[3]*_t6 - _t29*_t56 - _t48*_t57 - _t51*_t59 - _t57*_t62 - 39.203578432944106*_t58 - _t60*_t61 - _t65*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = (_t16 * _t16 * _t16 * _t16);
  const double _t69 = _t68*_t9;
  const double _t70 = (_t18 * _t18 * _t18 * _t18)/pow(_t7, 0.5e1);
  const double _t71 = _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = -26.13571895529607*_t43 - 26.13571895529607*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = (_t72 * _t72);
  const double _t74 = (_t36 * _t36);
  const double _t75 = 39.203578432944106*_hc2[0];
  const double _t76 = _t20*_t22;
  const double _t77 = _hc2[0]*_t62;
  const double _t78 = _t23*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 3.541912632821723*_t79;
  const double _t81 = _t13*_t56;
  const double _t82 = 78.407156865888211*_t48;
  const double _t83 = _t34*_t59;
  const double _t84 = _t11*_t60;
  const double _t85 = 78.407156865888211*_t62;
  const double _t86 = _t50*_t65;
  const double _t87 = -52.271437910592141*_hc2[0]*_t83 - _hc2[1]*_t82 - _hc2[1]*_t85 - 26.13571895529607*_hc2[3]*_t5 - _t32*_t86 - _t50*_t81 - _t51*_t84 - 78.407156865888211*_t58;
  const double _t88 = _t67*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t16*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = 52.271437910592141*_hc2[1];
  const double _t91 = _t34*_t60;
  const double _t92 = _t4*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = pow(_t1, -0.7e1);
  const double _t94 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = _hc2[5]*_t2;
  const double _t96 = M_PI*_t19;
  const double _t97 = 34.713912425865487*_t96;
  const double _t98 = _t95*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _t2*_t97;
  const double _t100 = _t11*_t12;
  const double _t101 = _hc2[5]*_t97;
  const double _t102 = _t16*_t98;
  const double _t103 = M_PI*_t95;
  const double _t104 = 69.427824851730975*_t103;
  const double _t105 = _t104*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _t101*_t12;
  const double _t107 = _hc2[6]*_t96;
  const double _t108 = 69.427824851730975*_t107;
  const double _t109 = _t101*_t33;
  const double _t110 = _t16*_t2;
  const double _t111 = 138.85564970346195*_t79;
  const double _t112 = M_PI*_t2;
  const double _t113 = _hc2[6]*_t112;
  const double _t114 = _t104*_t25;
  const double _t115 = _t114*_t22;
  const double _t116 = _t22*_t41;
  const double _t117 = 208.28347455519292*_t103;
  const double _t118 = _t116*_t117;
  const double _t119 = 69.427824851730975*_hc2[5];
  const double _t120 = _t100*_t96;
  const double _t121 = _t120*_t16;
  const double _t122 = M_PI*_hc2[5];
  const double _t123 = _t100*_t122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = 104.14173727759646*_t107;
  const double _t125 = _t12*_t28;
  const double _t126 = 104.14173727759646*_hc2[7];
  const double _t127 = _t33*_t96;
  const double _t128 = _t32*_t33;
  const double _t129 = _t110*_t96;
  const double _t130 = _t124*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = _t112*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = _t117*_t41;
  const double _t133 = _t22*_t25;
  const double _t134 = 208.28347455519292*_t113;
  const double _t135 = 624.85042366557877*_t116;
  const double _t136 = 104.14173727759646*_hc2[5];
  const double _t137 = _t136*_t16;
  const double _t138 = _t120*_t136;
  const double _t139 = 208.28347455519292*_t122*_t79;
  const double _t140 = M_PI*_t100;
  const double _t141 = _hc2[6]*_t79;
  const double _t142 = 208.28347455519292*_t123;
  const double _t143 = _t72*_t79;
  const double _t144 = -39.203578432944106*_t43 - 39.203578432944106*_t44;
  const double _t145 = _t25*_t36;
  const double _t146 = _t132*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = _hc2[9]*_t99;
  const double _t148 = ((_hc2[5]) * (_hc2[5]));
  const double _t149 = (M_PI * M_CBRTPI * M_CBRTPI)*_t3;
  const double _t150 = _t149*_t63;
  const double _t151 = _t148*_t150;
  const double _t152 = 453.6365295005902*_t19;
  const double _t153 = _t151*_t152;
  const double _t154 = _t148*_t25;
  const double _t155 = 907.2730590011804*_t150;
  const double _t156 = _t154*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t155*_t19;
  const double _t158 = _hc2[5]*_hc2[6];
  const double _t159 = _hc2[9]*_t97;
  const double _t160 = _t150*_t25;
  const double _t161 = 1814.5461180023608*_t160;
  const double _t162 = _t149*_t93;
  const double _t163 = _t162*_t94;
  const double _t164 = _t148*_t152;
  const double _t165 = 907.2730590011804*_t154;
  const double _t166 = 69.427824851730975*_hc2[9];
  const double _t167 = _t131*_t166;
  const double _t168 = _t148*_t155;
  const double _t169 = 2721.819177003541*_t151;
  const double _t170 = _t16*_t41;
  const double _t171 = _t169*_t170;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = _hc2[5]*_hc2[7];
  const double _t173 = ((_hc2[6]) * (_hc2[6]));
  const double _t174 = 69.427824851730975*_hc2[10];
  const double _t175 = 1814.5461180023608*_t163;
  const double _t176 = _t162*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t177 = _t163*_t25;
  const double _t178 = _t149*_t94*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t179 = _t112*_t166;
  const double _t180 = _t150*_t158;
  const double _t181 = 3629.0922360047216*_t160;
  const double _t182 = _t151*_t22;
  const double _t183 = _t148*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = _hc2[12]*_t99;
  const double _t185 = _t150*_t19;
  const double _t186 = 1360.9095885017705*_t185;
  const double _t187 = _hc2[5]*_hc2[9];
  const double _t188 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t189 = (M_PI * M_PI * M_CBRTPI);
  const double _t190 = _t189*_t8/pow(_t1, 0.9e1);
  const double _t191 = _t188*_t190;
  const double _t192 = 5928.0584214416504*_t19;
  const double _t193 = 2721.819177003541*_t160;
  const double _t194 = _t187*_t193;
  const double _t195 = 35568.350528649898*_t191;
  const double _t196 = _t195*_t25;
  const double _t197 = _t195*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t198 = _hc2[10]*_hc2[5];
  const double _t199 = _hc2[6]*_hc2[9];
  const double _t200 = _hc2[6]*_t190;
  const double _t201 = _t148*_t200;
  const double _t202 = 1360.9095885017705*_t187;
  const double _t203 = _t188*_t189*_t8*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t204 = 2721.819177003541*_t187;
  const double _t205 = 35568.350528649898*_t203;
  const double _t206 = (M_PI * M_PI * M_PI)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/pow(_t1, 0.12e2);
  const double _t207 = _hc2[12]*_hc2[5];
  const double _t208 = ((_hc2[9]) * (_hc2[9]));
  const double _t209 = _hc2[9]*_t190;
  const double _t210 = _t148*_t209;
#endif

  const double f = _t10/_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t21;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t23*_t24 + _t27 - _t37;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t20*_t67 - _t21*_t36 - _t21*_t52 + _t26*_t40 + _t38*_t39 - _t40*_t42 + _t45*_t46 + _t52*_t54 + _t55;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_t20*(-104.54287582118428*_hc2[1]*_t83 - _hc2[2]*_t82 - _hc2[2]*_t85 - 52.271437910592141*_hc2[3]*_t14 - _hc2[4]*_t6 - _t11*_t90*_t91 - _t28*_t75*_t91 - _t29*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t31*_t34*_t56*_t75 - _t32*_t65*_t90 - _t59*_t65*_t75 - _t61*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - _t63*_t92*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t64*_t92*_t93*_t94 - _t81*_t90 - _t84*_t86) - _t21*_t87 - _t22*_t37 + _t25*_t40*_t45 + _t26*_t69 + _t27*_t73 + _t36*_t52*_t53 - _t37*_t52 + _t39*_t68 + _t39*_t74 - _t42*_t69 + _t46*(-185.14086627128262*_t30 - 92.570433135641309*_t47 - 92.570433135641309*_t49 - 92.570433135641309*_t77) + _t46*(-138.85564970346198*_t30 - 69.427824851730989*_t47 - 69.427824851730989*_t49 - 69.427824851730989*_t77) + _t46*(-46.285216567820655*_t30 - 23.142608283910327*_t47 - 23.142608283910327*_t49 - 23.142608283910327*_t77) + _t52*_t72*_t80*_t9 - _t52*_t76 + _t53*_t74 + _t54*_t87 + _t55*_t72 + 21.251475796930336*_t69*_t70 + _t71*(138.85564970346195*_t43 + 138.85564970346195*_t44) + _t71*(208.28347455519295*_t43 + 208.28347455519295*_t44) - _t76*(-78.407156865888211*_t30 - 39.203578432944106*_t47 - 39.203578432944106*_t49 - _t62*_t75) + _t78*(138.85564970346195*_t30 + 69.427824851730975*_t47 + 69.427824851730975*_t49 + 69.427824851730975*_t77) + _t78*(277.7112994069239*_t30 + 138.85564970346195*_t47 + 138.85564970346195*_t49 + 138.85564970346195*_t77) + _t78*(416.56694911038591*_t30 + 208.28347455519295*_t47 + 208.28347455519295*_t49 + 208.28347455519295*_t77) + _t80*_t88 - 1.7709563164108615*_t88*_t89;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t98;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[6]*_t99 + _t100*_t101 + _t102 - _t105;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[7]*_t99 + _t100*_t108 - _t105*_t72 + _t106*_t28 + _t108*_t110 + _t109*_t32 - _t111*_t113 - _t111*_t123 - _t114*_t36 - _t115 + _t118 + _t119*_t121 + _t22*_t98 + _t36*_t98;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -208.28347455519292*_hc2[7]*_t131 + _hc2[8]*_t99 + 208.28347455519292*_t100*_t107*_t16 + _t101*_t32*_t63*_t64 + _t102*_t36 + _t102*_t52 - _t103*_t111*_t52 - 138.85564970346195*_t103*_t145*_t72 - 833.1338982207717*_t103*_t38*_t70 - _t105*_t36 - _t105*_t73 + _t106*_t56 + _t109*_t84 + _t113*_t135 - _t114*_t38 - _t114*_t67 - _t115*_t72 + _t118*_t144 + _t118*_t72 + _t119*_t127*_t59 + _t120*_t126 + _t123*_t135 + _t124*_t125 + _t124*_t128 + _t125*_t137*_t96 - _t125*_t139 + _t126*_t129 + _t127*_t137*_t32 - _t128*_t139 + _t130*_t22 + _t130*_t36 + _t132*_t38 - _t133*_t134 - _t133*_t142 - _t134*_t143 - _t134*_t145 + _t138*_t22 + _t138*_t36 - 416.56694911038585*_t140*_t141 - _t142*_t143 - _t142*_t145 + _t146*_t36 + _t146*_t52 + _t38*_t98 + _t67*_t98;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t147 - _t153 + _t156;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[10]*_t99 + _t100*_t159 + _t147*_t16 - 453.6365295005902*_t151*_t89 + _t156*_t72 - _t157*_t158 + _t158*_t161 - _t163*_t164 + _t163*_t165 - _t167 + _t168*_t79 - _t171;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc2[10]*_t111*_t112 + _hc2[11]*_t99 + 3629.0922360047216*_hc2[5]*_t141*_t150 - _hc2[9]*_t111*_t140 + 208.28347455519292*_hc2[9]*_t112*_t116 - _t116*_t169 + _t120*_t174 + _t121*_t166 + _t125*_t159 + _t128*_t159 + _t129*_t174 + _t133*_t168 - _t133*_t179 + _t143*_t168 - _t144*_t171 + _t145*_t168 - _t145*_t179 + _t147*_t22 + _t147*_t36 + _t148*_t175*_t79 - _t153*_t36 + _t154*_t175*_t72 + _t156*_t52 + _t156*_t73 - _t157*_t172 - _t157*_t173 - _t158*_t175*_t19 + 3629.0922360047216*_t158*_t177 + _t158*_t181*_t72 + _t161*_t172 + _t161*_t173 - _t164*_t176 - _t164*_t178 + _t165*_t176 + _t165*_t178 - _t167*_t72 - _t169*_t36*_t41 + _t17*_t182*(-453.6365295005902*_t7 - 453.6365295005902) - 10887.276708014164*_t170*_t180 - 5443.6383540070819*_t170*_t183 - _t171*_t72 - 1814.5461180023608*_t180*_t89 + 10887.276708014164*_t182*_t70 - 907.2730590011804*_t183*_t89;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t184 - _t186*_t187 + _t191*_t192 + _t194 - _t196 + _t197;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc2[12]*_t100*_t97 - 69.427824851730975*_hc2[12]*_t131 + _hc2[13]*_t99 + _t144*_t197 - 8165.4575310106229*_t150*_t170*_t187 - _t150*_t202*_t89 + _t150*_t204*_t79 - 106705.0515859497*_t154*_t200 + _t16*_t184 - 142273.40211459959*_t16*_t191*_t70 - _t163*_t19*_t202 + 106705.0515859497*_t170*_t191 + _t177*_t204 - _t186*_t198 - _t186*_t199 + 17784.175264324949*_t19*_t201 - 11856.116842883301*_t191*_t79 + 5928.0584214416504*_t191*_t89 + _t192*_t203 + _t193*_t198 + _t193*_t199 + _t194*_t72 - _t196*_t72 + 106705.0515859497*_t201*_t41 - _t205*_t25 + _t205*_t41;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t99 - 213410.10317189939*_t154*_t209 + _t181*_t207 - 1814.5461180023608*_t185*_t207 - _t186*_t208 - 232401.10328006255*_t19*_t206 + 35568.350528649898*_t19*_t210 + _t193*_t208 + 3253615.4459208758*_t206*_t25 - 8366439.718082252*_t206*_t41 + 5577626.4787215013*_t206*_t70 + 213410.10317189939*_t210*_t41;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H0(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  A(p, rs, z, _hc2);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = _t1 + _t3;
  const double _t5 = _hc2[0]*_t1;
  const double _t6 = ((_hc2[0]) * (_hc2[0]));
  const double _t7 = _t2*_t6 + _t5 + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = M_CBRTPI*_t8;
  const double _t10 = _t9/_t7;
  const double _t11 = 0.88547815820543074*_t10;
  const double _t12 = _t11*_t4;
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t15 = _t8/(M_CBRTPI * M_CBRTPI);
  const double _t16 = (_t14 * _t14 * _t14)*_t15;
  const double _t17 = 0.025507875555555552*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 0.2e1*t;
  const double _t19 = (t * t * t);
  const double _t20 = 0.4e1*_hc2[0];
  const double _t21 = _t18 + _t19*_t20;
  const double _t22 = _t19*_t6;
  const double _t23 = -_hc2[0]*_t18 - 0.4e1*_t22;
  const double _t24 = _t9/(_t7 * _t7);
  const double _t25 = _t23*_t24;
  const double _t26 = 0.88547815820543074*_t4;
  const double _t27 = _t11*_t21 + _t25*_t26;
  const double _t28 = _t12 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / (_t28 * _t28));
  const double _t32 = -_t27;
  const double _t33 = _t31*_t32;
  const double _t34 = _t17*_t27;
  const double _t35 = 0.12e2*_t5 + 0.2e1;
  const double _t36 = _t1*_t6;
  const double _t37 = -0.2e1*_hc2[0] - 0.12e2*_t36;
  const double _t38 = _t24*_t37;
  const double _t39 = 1.7709563164108615*_t25;
  const double _t40 = -_t20*t - 0.8e1*_t22;
  const double _t41 = _t9/(_t7 * _t7 * _t7);
  const double _t42 = _t40*_t41;
  const double _t43 = _t23*_t42;
  const double _t44 = _t11*_t35 + _t21*_t39 + _t26*_t38 + _t26*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t46 = 1.7709563164108615*_t10;
  const double _t47 = -_t21*_t46 - _t39*_t4;
  const double _t48 = _t45*_t47;
  const double _t49 = _t32*_t48;
  const double _t50 = _t16*_t33;
  const double _t51 = 0.051015751111111104*_t50;
  const double _t52 = -_t44;
  const double _t53 = _t31*_t52;
  const double _t54 = 21.251475796930336*_t10;
  const double _t55 = _hc2[0]*_t54;
  const double _t56 = _t24*_t4;
  const double _t57 = 21.251475796930336*_t6;
  const double _t58 = _t56*_t57;
  const double _t59 = 2.656434474616292*_t25;
  const double _t60 = 2.656434474616292*_t21;
  const double _t61 = -_t20 - 0.24e2*_t36;
  const double _t62 = _t41*_t61;
  const double _t63 = _t23*_t26;
  const double _t64 = 1.7709563164108615*_t4;
  const double _t65 = _t37*_t42;
  const double _t66 = 0.6e1*_hc2[0];
  const double _t67 = -0.12e2*_t22 - _t66*t;
  const double _t68 = _t9/(_t7 * _t7 * _t7 * _t7);
  const double _t69 = _t67*_t68;
  const double _t70 = _t40*_t69;
  const double _t71 = _t35*_t59 + _t38*_t60 + _t43*_t60 + _t55*t - _t58*t + _t62*_t63 + _t63*_t70 + _t64*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _t32*_t34;
  const double _t73 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t74 = _t73*(-_t10*_t60 - _t4*_t59);
  const double _t75 = _t47*_t74;
  const double _t76 = 0.07652362666666665*_t16;
  const double _t77 = _t49*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = 0.051015751111111104*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t48*_t52*_t78;
  const double _t80 = 3.541912632821723*_t21;
  const double _t81 = _t45*(-_t25*_t80 - _t35*_t46 - _t38*_t64 - _t43*_t64);
  const double _t82 = _t53*_t76;
  const double _t83 = 0.07652362666666665*_t50;
  const double _t84 = -_t31*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _t21*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = 85.005903187721344*t;
  const double _t87 = 5.312868949232584*_t35;
  const double _t88 = _t4*_t6*t;
  const double _t89 = 42.502951593860672*_t41*_t88;
  const double _t90 = 2.656434474616292*_t4;
  const double _t91 = _t62*_t90;
  const double _t92 = _t23*_t80;
  const double _t93 = _t68*(-0.36e2*_t36 - _t66);
  const double _t94 = _t40*_t63;
  const double _t95 = _t64*_t69;
  const double _t96 = _t61*_t95;
  const double _t97 = _t70*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = 0.8e1*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t9/pow(_t7, 0.5e1);
  const double _t100 = _t99*(-0.16e2*_t22 - _t98*t);
  const double _t101 = _t100*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t103 = (_t14 * _t14)*_t15;
  const double _t104 = _t102*_t103;
  const double _t105 = 0.025507875555555552*_t13;
  const double _t106 = _t11*_t2;
  const double _t107 = _hc2[1]*_t1;
  const double _t108 = 0.2e1*_hc2[1];
  const double _t109 = -_t107 - _t108*_t3;
  const double _t110 = _t24*_t26;
  const double _t111 = _hc2[1]*_t106 + _t109*_t110;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = _t104*_t29;
  const double _t113 = 0.025507875555555552*_t27;
  const double _t114 = _t111*_t17;
  const double _t115 = _hc2[1]*_t19;
  const double _t116 = 3.541912632821723*_t10;
  const double _t117 = _hc2[1]*_t2;
  const double _t118 = 0.88547815820543074*_t117;
  const double _t119 = _t19*_t98;
  const double _t120 = -_hc2[1]*_t119 - _hc2[1]*_t18;
  const double _t121 = 0.88547815820543074*_t109;
  const double _t122 = _t109*_t26;
  const double _t123 = _t110*_t120 + _t115*_t116 + _t118*_t25 + _t121*_t85 + _t122*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _t104*_t113;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t125 = 0.025507875555555552*_t112;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = 10.625737898465168*_t10;
  const double _t127 = 7.0838252656434459*_t115;
  const double _t128 = 0.24e2*_t5;
  const double _t129 = -_hc2[1]*_t128 - _t108;
  const double _t130 = _t24*_t35;
  const double _t131 = 1.7709563164108615*_t85;
  const double _t132 = _t120*_t42;
  const double _t133 = _t109*_t42;
  const double _t134 = 1.7709563164108615*_t21;
  const double _t135 = _t107*_t126 + _t110*_t129 + _t118*_t38 + _t118*_t43 + _t120*_t131 + _t121*_t130 + _t122*_t62 + _t122*_t70 + _t127*_t25 + _t132*_t64 + _t133*_t134;
  const double _t136 = 0.051015751111111104*_t104;
  const double _t137 = _t136*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t138 = _t32*_t75;
  const double _t139 = _t114*_t81;
  const double _t140 = _t54*t;
  const double _t141 = _t24*_t57*pow(t, 0.5e1);
  const double _t142 = _hc2[0]*t;
  const double _t143 = 42.502951593860672*_t142*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = _t109*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = 21.251475796930336*_t144;
  const double _t146 = 10.625737898465168*_t115;
  const double _t147 = 31.877213695395504*_t25;
  const double _t148 = 2.656434474616292*_t130;
  const double _t149 = _t24*_t60;
  const double _t150 = _t23*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t151 = 1.7709563164108615*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = _t42*_t90;
  const double _t153 = 2.656434474616292*_t35;
  const double _t154 = 5.312868949232584*_t21;
  const double _t155 = _t60*_t62;
  const double _t156 = _t23*_t70;
  const double _t157 = _t122*_t93;
  const double _t158 = _t60*_t70;
  const double _t159 = _t101*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t161 = _t103*_t105;
  const double _t162 = _t15*(_hc0[5] - _hc1[5]);
  const double _t163 = _t14*_t162;
  const double _t164 = _t102*_t105;
  const double _t165 = 0.051015751111111104*_t112;
  const double _t166 = -_t111;
  const double _t167 = _t114*_t31;
  const double _t168 = _hc2[2]*_t1;
  const double _t169 = 0.2e1*_hc2[2];
  const double _t170 = ((_hc2[1]) * (_hc2[1]));
  const double _t171 = _t170*_t2;
  const double _t172 = -_t168 - _t169*_t3 - 0.2e1*_t171;
  const double _t173 = 0.4e1*_hc2[1];
  const double _t174 = -0.2e1*_t107 - _t173*_t3;
  const double _t175 = _t122*_t41;
  const double _t176 = _hc2[2]*_t106 + _t110*_t172 + _t144*_t151 + _t174*_t175;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _t103*_t29;
  const double _t178 = _t160*_t177;
  const double _t179 = _t102*_t29;
  const double _t180 = _t163*_t179;
  const double _t181 = _t114*_t166;
  const double _t182 = _t17*_t176;
  const double _t183 = _t123*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t184 = _t166*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t185 = -_t123;
  const double _t186 = _hc2[2]*_t19;
  const double _t187 = _t151*_t24;
  const double _t188 = _hc2[2]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = 0.88547815820543074*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _t170*_t19;
  const double _t191 = -_hc2[2]*_t119 - _hc2[2]*_t18 - 0.8e1*_t190;
  const double _t192 = 0.88547815820543074*_t172;
  const double _t193 = 0.16e2*_hc2[0];
  const double _t194 = -_t115*_t193 - _t173*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t195 = _t174*_t41;
  const double _t196 = _t195*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _t121*_t195;
  const double _t198 = _t172*_t26;
  const double _t199 = _t174*_t69;
  const double _t200 = _t110*_t191 + _t116*_t186 + _t120*_t187 + _t120*_t196 + _t122*_t199 + _t127*_t144 + _t133*_t151 + _t175*_t194 + _t188*_t189 + _t192*_t85 + _t197*_t21 + _t198*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t103*_t160;
  const double _t202 = _t113*_t33;
  const double _t203 = _t102*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = 0.025507875555555552*_t178;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = 0.025507875555555552*_t180;
  const double _t206 = _t111*_t136;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t104*_t33;
  const double _t208 = _t166*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = _t208*_t48;
  const double _t210 = _t185*_t78;
  const double _t211 = _t210*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t212 = _t184*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = -_t135;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = _t120*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = 14.167650531286892*_t115;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = 0.88547815820543074*_t38;
  const double _t217 = 7.0838252656434459*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = 0.24e2*_t1;
  const double _t219 = 3.541912632821723*_t117;
  const double _t220 = _t109*_t151;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = 0.88547815820543074*_t188;
  const double _t222 = _t194*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t120*_t64;
  const double _t224 = 0.48e2*_t5;
  const double _t225 = -_hc2[1]*_t224 - _t173;
  const double _t226 = _t134*_t222;
  const double _t227 = _t134*_t195;
  const double _t228 = _t191*_t64;
  const double _t229 = _t134*_t172;
  const double _t230 = _t194*_t95;
  const double _t231 = _t109*_t199;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _t122*_t174;
  const double _t233 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t234 = _t15*(_hc0[9] + _hc1[9]);
  const double _t235 = _t14*_t234;
  const double _t236 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t237 = _t162*_t236;
  const double _t238 = _t13*_t160;
  const double _t239 = 0.051015751111111104*_t163;
  const double _t240 = 0.07652362666666665*_t178;
  const double _t241 = 0.07652362666666665*_t163;
  const double _t242 = _t179*_t241;
  const double _t243 = 0.07652362666666665*_t111;
  const double _t244 = _t104*_t31;
  const double _t245 = _t243*_t244;
  const double _t246 = 0.07652362666666665*_t112;
  const double _t247 = _t2*_t46;
  const double _t248 = 1.7709563164108615*_t56;
  const double _t249 = -_hc2[1]*_t247 - _t109*_t248;
  const double _t250 = _t181*_t45;
  const double _t251 = _t176*_t31;
  const double _t252 = -_t176;
  const double _t253 = _hc2[3]*_t2;
  const double _t254 = 2.656434474616292*_t188;
  const double _t255 = _t172*_t24;
  const double _t256 = 2.656434474616292*_t117;
  const double _t257 = _hc2[3]*_t1;
  const double _t258 = 0.2e1*_t3;
  const double _t259 = 0.6e1*_t2;
  const double _t260 = _hc2[1]*_hc2[2];
  const double _t261 = -_hc2[3]*_t258 - _t257 - _t259*_t260;
  const double _t262 = _t109*_t256;
  const double _t263 = _t172*_t64;
  const double _t264 = 0.4e1*_t3;
  const double _t265 = -_hc2[2]*_t264 - 0.2e1*_t168 - 0.4e1*_t171;
  const double _t266 = 0.6e1*_t3;
  const double _t267 = -_hc2[1]*_t266 - 0.3e1*_t107;
  const double _t268 = _t267*_t68;
  const double _t269 = _t11*_t253 + _t110*_t261 + _t144*_t254 + _t175*_t265 + _t195*_t262 + _t195*_t263 + _t232*_t268 + _t255*_t256;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t270 = _t177*_t233;
  const double _t271 = _t113*_t179;
  const double _t272 = _t160*_t29;
  const double _t273 = _t239*_t272;
  const double _t274 = _t201*_t33;
  const double _t275 = _t102*_t241;
  const double _t276 = _t104*_t166;
  const double _t277 = 0.07652362666666665*_t276;
  const double _t278 = _t181*_t249;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t279 = _t249*_t45;
  const double _t280 = _t184*_t279;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _t185*_t279;
  const double _t282 = 7.0838252656434459*_t10;
  const double _t283 = -_t109*_t131 - _t115*_t282 - _t117*_t39 - _t120*_t248 - _t133*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t284 = _t17*_t252;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t285 = _t17*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t286 = _t208*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t287 = -_t200;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t116*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = 10.625737898465168*_t144;
  const double _t290 = _t191*_t24;
  const double _t291 = 0.24e2*_t115;
  const double _t292 = _t120*_t195;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t293 = 0.88547815820543074*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = _t109*_t195;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t295 = _t26*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t296 = _t265*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = _t120*_t26;
  const double _t298 = 0.4e1*t;
  const double _t299 = -_hc2[2]*_t298 - _t186*_t193 - 0.16e2*_t190;
  const double _t300 = _t21*_t296;
  const double _t301 = 0.6e1*t;
  const double _t302 = -_hc2[0]*_t291 - _hc2[1]*_t301;
  const double _t303 = _t232*_t68;
  const double _t304 = _t194*_t268;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t305 = _t174*_t268;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _t121*_t305;
  const double _t307 = _t265*_t69;
  const double _t308 = _t232*_t267;
  const double _t309 = 0.07652362666666665*_t238;
  const double _t310 = 0.10203150222222221*_t111;
  const double _t311 = _t179*_t310;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = _t166*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t313 = _t201*_t312;
  const double _t314 = 0.1530472533333333*_t111;
  const double _t315 = 0.1530472533333333*_t176;
  const double _t316 = _t244*_t252;
  const double _t317 = 2.656434474616292*_t10;
  const double _t318 = 2.656434474616292*_t56;
  const double _t319 = _t73*(-_t109*_t318 - _t117*_t317);
  const double _t320 = _t166*_t279*_t76;
  const double _t321 = _t252*_t279*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t322 = _t195*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t323 = -_hc2[2]*_t247 - _t109*_t322 - _t144*_t219 - _t172*_t248;
  const double _t324 = _t31*_t76;
  const double _t325 = _t166*_t324;
  const double _t326 = -_t269;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t327 = 3.541912632821723*_t144;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t328 = _t24*_t261;
  const double _t329 = 5.312868949232584*_t188;
  const double _t330 = 0.8e1*_hc2[1];
  const double _t331 = _t117*_t195;
  const double _t332 = _t109*_t219;
  const double _t333 = _t195*_t90;
  const double _t334 = 0.12e2*_t2;
  const double _t335 = -_hc2[3]*_t264 - 0.2e1*_t257 - _t260*_t334;
  const double _t336 = _t296*_t90;
  const double _t337 = _t305*_t90;
  const double _t338 = _t268*_t64;
  const double _t339 = _t265*_t338;
  const double _t340 = -_hc2[2]*_t266 - 0.3e1*_t168 - 0.6e1*_t171;
  const double _t341 = _t99*(-0.4e1*_t107 - _t3*_t330);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t342 = _hc2[5]*_t2;
  const double _t343 = _hc2[5]*_t1;
  const double _t344 = 0.2e1*_hc2[5];
  const double _t345 = -_t3*_t344 - _t343;
  const double _t346 = _t11*_t342 + _t110*_t345;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t347 = _hc2[5]*_t19;
  const double _t348 = -_hc2[5]*_t119 - _hc2[5]*_t18;
  const double _t349 = _t110*_t348 + _t116*_t347 + _t189*_t342 + _t293*_t345 + _t295*_t345;
  const double _t350 = _t17*_t346;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t351 = -_hc2[5]*_t128 - _t344;
  const double _t352 = 0.88547815820543074*_t130;
  const double _t353 = 0.88547815820543074*_t342;
  const double _t354 = _t348*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t355 = _t26*_t345;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t356 = _t345*_t42;
  const double _t357 = _t110*_t351 + _t126*_t343 + _t131*_t348 + _t134*_t356 + _t216*_t342 + _t217*_t347 + _t345*_t352 + _t353*_t43 + _t354*_t64 + _t355*_t62 + _t355*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t358 = _t350*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t359 = _t24*_t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t360 = 21.251475796930336*_t359;
  const double _t361 = 10.625737898465168*_t347;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t362 = 1.7709563164108615*_t342;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _t355*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t364 = _hc2[6]*_t2;
  const double _t365 = _t24*_t342;
  const double _t366 = _hc2[6]*_t1;
  const double _t367 = 0.2e1*_hc2[6];
  const double _t368 = -_t108*_t342 - _t3*_t367 - _t366;
  const double _t369 = _t11*_t364 + _t110*_t368 + _t118*_t359 + _t121*_t365 + _t196*_t345;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t370 = 0.025507875555555552*_t346;
  const double _t371 = _t184*_t346;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t372 = _t31*_t350;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t373 = _t118*_t24;
  const double _t374 = 3.541912632821723*_t359;
  const double _t375 = 0.8e1*_hc2[5];
  const double _t376 = -_hc2[6]*_t119 - _hc2[6]*_t18 - _t115*_t375;
  const double _t377 = _t121*_t342;
  const double _t378 = 0.88547815820543074*_t345;
  const double _t379 = _t195*_t378;
  const double _t380 = _hc2[6]*_t288 + _t110*_t376 + _t115*_t374 + _t118*_t356 + _t189*_t364 + _t196*_t348 + _t199*_t355 + _t21*_t379 + _t214*_t353 + _t222*_t355 + _t293*_t368 + _t295*_t368 + _t327*_t347 + _t348*_t373 + _t377*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t381 = _t104*_t370;
  const double _t382 = _t17*_t49;
  const double _t383 = _t17*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t384 = _t31*_t349;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t385 = _t24*_t348;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t386 = 7.0838252656434459*_t347;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t387 = _hc2[6]*_t19;
  const double _t388 = 10.625737898465168*_t359;
  const double _t389 = 0.24e2*_hc2[5];
  const double _t390 = _t345*_t62;
  const double _t391 = _t222*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t392 = _t355*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t393 = _t42*_t64;
  const double _t394 = _t26*_t62;
  const double _t395 = _t134*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t396 = _t118*_t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t397 = _t348*_t64;
  const double _t398 = _t134*_t345;
  const double _t399 = _t26*_t368;
  const double _t400 = _t174*_t355;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t401 = _t136*_t346;
  const double _t402 = _t284*_t31;
  const double _t403 = 1.7709563164108615*_t364;
  const double _t404 = _t151*_t345;
  const double _t405 = _hc2[7]*_t1;
  const double _t406 = -_hc2[7]*_t258 - _t169*_t342 - _t173*_t364 - _t405;
  const double _t407 = _hc2[7]*_t106 + _t110*_t406 + _t144*_t403 + _t187*_t368 + _t192*_t365 + _t195*_t404 + _t197*_t342 + _t221*_t359 + _t296*_t355 + _t305*_t355 + _t322*_t368;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t408 = _t136*_t166;
  const double _t409 = _t31*_t401;
  const double _t410 = _t249*_t371;
  const double _t411 = _t346*_t48;
  const double _t412 = _t371*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _t31*_t369;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t414 = _hc2[7]*_t2;
  const double _t415 = 7.0838252656434459*_t387;
  const double _t416 = _t24*_t368;
  const double _t417 = 3.541912632821723*_t347;
  const double _t418 = _t195*_t348;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t419 = _t195*_t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = 0.16e2*_hc2[6];
  const double _t421 = _t368*_t42;
  const double _t422 = _t342*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t423 = _t26*_t348;
  const double _t424 = _t355*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t425 = _t174*_t424;
  const double _t426 = _t21*_t378;
  const double _t427 = _t267*_t400;
  const double _t428 = _t179*_t370;
  const double _t429 = 0.07652362666666665*_t346;
  const double _t430 = _t279*_t346;
  const double _t431 = 2.656434474616292*_t364;
  const double _t432 = _t296*_t345;
  const double _t433 = _hc2[1]*_t259;
  const double _t434 = _hc2[6]*_t259;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t435 = -_t346;
  const double _t436 = _hc2[9]*_t2;
  const double _t437 = 1.7709563164108615*_t359;
  const double _t438 = _hc2[9]*_t1;
  const double _t439 = 0.2e1*_hc2[9];
  const double _t440 = ((_hc2[5]) * (_hc2[5]));
  const double _t441 = _t2*_t440;
  const double _t442 = -_t3*_t439 - _t438 - 0.2e1*_t441;
  const double _t443 = 0.4e1*_hc2[5];
  const double _t444 = -_t3*_t443 - 0.2e1*_t343;
  const double _t445 = _t11*_t436 + _t110*_t442 + _t342*_t437 + _t392*_t444;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t446 = _t350*_t435;
  const double _t447 = _t17*_t435;
  const double _t448 = -_t349;
  const double _t449 = 1.7709563164108615*_t365;
  const double _t450 = _t19*_t440;
  const double _t451 = -_hc2[9]*_t119 - _hc2[9]*_t18 - 0.8e1*_t450;
  const double _t452 = -_t193*_t347 - _t443*t;
  const double _t453 = _t41*_t444;
  const double _t454 = _t378*_t453;
  const double _t455 = _t444*_t69;
  const double _t456 = _hc2[9]*_t288 + _t110*_t451 + _t189*_t436 + _t21*_t454 + _t293*_t442 + _t295*_t442 + _t348*_t449 + _t355*_t455 + _t356*_t362 + _t359*_t386 + _t392*_t452 + _t423*_t453;
  const double _t457 = _t435*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t458 = _t457*_t48;
  const double _t459 = _t448*_t78;
  const double _t460 = _t31*_t447;
  const double _t461 = 14.167650531286892*_t347;
  const double _t462 = _hc2[9]*_t19;
  const double _t463 = 3.541912632821723*_t342;
  const double _t464 = 0.88547815820543074*_t436;
  const double _t465 = _t41*_t452;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t466 = _t26*_t453;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t467 = _t134*_t453;
  const double _t468 = _t345*_t362;
  const double _t469 = _t26*_t442;
  const double _t470 = _t355*_t444;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t471 = _t244*_t370;
  const double _t472 = -_t369;
  const double _t473 = _hc2[10]*_t2;
  const double _t474 = _t24*_t436;
  const double _t475 = _hc2[10]*_t1;
  const double _t476 = -_hc2[10]*_t258 - _t108*_t436 - _t364*_t443 - _t475;
  const double _t477 = -_hc2[6]*_t264 - _t173*_t342 - 0.2e1*_t366;
  const double _t478 = _t268*_t355;
  const double _t479 = _t11*_t473 + _t110*_t476 + _t121*_t474 + _t196*_t442 + _t359*_t403 + _t362*_t419 + _t368*_t449 + _t368*_t466 + _t373*_t442 + _t392*_t477 + _t396*_t453 + _t444*_t478;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t480 = _t249*_t446;
  const double _t481 = _t349*_t447;
  const double _t482 = _t350*_t448;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t483 = _t446*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t484 = _t369*_t447;
  const double _t485 = _t350*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t486 = _t31*_t445;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t487 = _t17*_t384;
  const double _t488 = _t17*_t413;
  const double _t489 = _t24*_t442;
  const double _t490 = 3.541912632821723*_t115;
  const double _t491 = _t348*_t453;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t492 = _t345*_t453;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t493 = _t41*_t477;
  const double _t494 = _t19*_t193;
  const double _t495 = 0.88547815820543074*_t21;
  const double _t496 = _t368*_t453;
  const double _t497 = _t195*_t442;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t498 = _t424*_t444;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t499 = _t268*_t444;
  const double _t500 = _t355*_t69;
  const double _t501 = _t267*_t470;
  const double _t502 = _t31*_t370*_t435;
  const double _t503 = _t136*_t435;
  const double _t504 = _t279*_t457;
  const double _t505 = _t472*_t78;
  const double _t506 = 1.7709563164108615*_t144;
  const double _t507 = 3.541912632821723*_t364;
  const double _t508 = _t2*_t443;
  const double _t509 = _t493*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t510 = -_t248*_t345 - _t342*_t46;
  const double _t511 = -_t445;
  const double _t512 = _hc2[12]*_t2;
  const double _t513 = 2.656434474616292*_t436;
  const double _t514 = 2.656434474616292*_t365;
  const double _t515 = _hc2[12]*_t1;
  const double _t516 = _hc2[5]*_t259;
  const double _t517 = -_hc2[12]*_t258 - _hc2[9]*_t516 - _t515;
  const double _t518 = 2.656434474616292*_t342;
  const double _t519 = _t442*_t64;
  const double _t520 = -_hc2[9]*_t264 - 0.2e1*_t438 - 0.4e1*_t441;
  const double _t521 = -_hc2[5]*_t266 - 0.3e1*_t343;
  const double _t522 = _t11*_t512 + _t110*_t517 + _t359*_t513 + _t392*_t520 + _t442*_t514 + _t453*_t519 + _t492*_t518 + _t498*_t521;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t523 = _t446*_t510;
  const double _t524 = _t45*_t510;
  const double _t525 = _t31*_t457;
  const double _t526 = _t19*_t389;
  const double _t527 = _t345*_t518;
  const double _t528 = _t41*_t520;
  const double _t529 = _t453*_t64;
  const double _t530 = _t424*_t521;
  const double _t531 = _t521*_t68;
  const double _t532 = _t444*_t531;
  const double _t533 = _t470*_t521;
  const double _t534 = _t435*_t524;
  const double _t535 = _t442*_t453;
  const double _t536 = 0.8e1*_t342;
  const double _t537 = _t345*_t463;
  const double _t538 = _t442*_t90;
#endif

  const double f = _t13*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t27*_t30;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t30*_t44 + _t33*_t34;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t30*_t71 + _t34*_t49 + _t34*_t53 + _t44*_t51;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t27*_t79 + _t30*(_hc2[0]*_t25*_t86 + _t101*_t94 + 7.0838252656434459*_t21*_t65 - _t23*_t89 + _t23*_t96 + _t37*_t91 + _t37*_t97 + _t38*_t87 - 63.754427390791008*_t42*_t88 + _t43*_t87 + _t55 - _t58 - _t6*_t85*_t86 + _t62*_t92 + _t70*_t92 + _t93*_t94) + _t34*_t84 + _t44*_t77 + _t44*_t82 + _t71*_t83 + _t72*_t75 + _t72*_t81;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t104*_t105 + _t111*_t30;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t112*_t113 + _t114*_t33 + _t123*_t30;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t114*_t49 + _t114*_t53 + _t123*_t51 + _t124*_t33 + _t125*_t44 + _t135*_t30;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t111*_t79 + _t114*_t138 + _t114*_t84 + _t123*_t77 + _t123*_t82 + _t124*_t49 + _t124*_t53 + _t125*_t71 + _t135*_t83 + _t137*_t44 + _t139*_t32 + _t30*(_hc2[1]*_t140 - _hc2[1]*_t141 - _hc2[1]*_t143 + _t107*_t147 + _t109*_t155 + _t109*_t158 - _t109*_t89 + _t109*_t96 + _t118*_t150 + _t118*_t156 + _t120*_t148 + _t120*_t91 + _t120*_t97 + _t122*_t159 + _t129*_t149 + _t129*_t152 + _t132*_t154 + _t133*_t153 + _t142*_t145 + _t146*_t38 + _t146*_t43 + _t151*_t65 + _t157*_t40);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t111*_t165 + _t160*_t161 + _t163*_t164 + _t166*_t167 + _t176*_t30;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t111*_t137 + _t113*_t178 + _t113*_t180 + _t123*_t165 + _t167*_t185 + _t181*_t48 + _t182*_t33 + _t183*_t184 + _t200*_t30;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t111*_t211 + 0.10203150222222221*_t123*_t207 + _t123*_t209 + _t135*_t165 + _t135*_t212 + _t139*_t166 + _t167*_t213 + _t181*_t75 + _t182*_t49 + _t182*_t53 + _t183*_t210 + _t200*_t51 + _t201*_t202 + _t202*_t203 + _t204*_t44 + _t205*_t44 + _t206*_t49 + _t206*_t53 + _t30*(_t101*_t232 + _t107*_t145 + _t109*_t226 + _t109*_t230 + _t110*(-_hc2[2]*_t128 - _t169 - _t170*_t218) + _t120*_t227 + _t126*_t168 + _t129*_t187 + _t129*_t196 + _t130*_t192 + _t131*_t191 + _t132*_t219 + _t133*_t215 + _t134*_t231 + _t157*_t174 + _t175*_t225 + _t186*_t217 + _t188*_t216 + _t197*_t35 + _t198*_t62 + _t198*_t70 + _t199*_t223 + _t214*_t215 + _t220*_t62 + _t220*_t70 + _t221*_t43 + _t222*_t223 + _t228*_t42 + _t229*_t42);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t111*_t240 + _t111*_t242 + _t161*_t233 + _t164*_t235 + _t164*_t237 + _t166*_t245 + _t167*_t252 + _t176*_t246 + _t208*_t251 + _t238*_t239 + _t249*_t250 + _t269*_t30;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t111*_t275*_t33 + _t113*_t270 + _t114*_t252*_t48 + _t114*_t281 + _t123*_t240 + _t123*_t242 + _t123*_t280 + _t167*_t287 + 0.07652362666666665*_t176*_t207 + _t176*_t209 + _t183*_t277 + _t183*_t284 + _t185*_t245 + _t200*_t246 + _t200*_t286 + _t210*_t251 + _t235*_t271 + _t237*_t271 + _t243*_t274 + _t243*_t276*_t48 + _t250*_t283 + _t269*_t285 + _t27*_t273 + _t278*_t74 + _t30*(_hc2[3]*_t288 + _t100*_t308 + _t110*(-_hc2[2]*_t291 - _hc2[3]*_t119 - _hc2[3]*_t18) + _t121*_t300 + _t122*_t304 + _t122*_t307 + _t133*_t254 + _t146*_t255 + _t146*_t294 + _t172*_t256*_t42 + _t175*_t299 + _t186*_t289 + _t189*_t253 + _t195*_t228 + _t195*_t229 + _t199*_t263 + _t21*_t306 + _t214*_t254 + _t222*_t262 + _t222*_t263 + _t231*_t256 + _t256*_t290 + _t256*_t292 + _t261*_t293 + _t261*_t295 + _t296*_t297 + _t297*_t305 + _t302*_t303);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.051015751111111104*_t102*_t13*_t234*_t236 + 0.20406300444444439*_t111*_t163*_t272 + _t111*_t321 + 0.10203150222222221*_t112*_t269 + _t13*_t233*_t241 + _t14*_t15*_t164*(_hc0[12] - _hc1[12]) + _t161*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) + _t162*_t164*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t167*_t326 + _t176*_t320 + _t178*_t315 + _t180*_t315 + _t203*_t312*_t314 + _t235*_t309 + _t235*_t311 + _t237*_t309 + _t237*_t311 + _t250*_t323 + _t251*_t252*_t76 + 0.20406300444444439*_t251*_t276 + _t269*_t325 + _t270*_t310 + _t276*_t279*_t310 + _t278*_t319 + _t30*(_hc2[4]*_t106 + _t109*_t339 + _t110*(-((_hc2[2]) * (_hc2[2]))*_t259 - _hc2[4]*_t1 - _hc2[4]*_t258 - _t253*_t330) + 7.0838252656434459*_t172*_t331 + _t172*_t336 + _t172*_t337 + _t175*_t335 + _t219*_t328 + _t253*_t327 + _t255*_t329 + _t261*_t333 + _t294*_t329 + _t296*_t332 + _t303*_t340 + _t305*_t332 + _t308*_t341) + _t310*_t316 + _t313*_t314;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t30*_t346;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t285*_t346 + _t30*_t349;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t30*_t357 + _t349*_t51 + _t350*_t49 + _t350*_t53;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t138*_t350 + _t30*(_hc2[5]*_t140 - _hc2[5]*_t141 - _hc2[5]*_t143 + _t142*_t360 + _t147*_t343 + _t148*_t348 + _t149*_t351 + _t150*_t353 + _t152*_t351 + _t153*_t356 + _t154*_t354 + _t155*_t345 + _t156*_t353 + _t158*_t345 + _t159*_t355 - _t345*_t89 + _t345*_t96 + _t348*_t91 + _t348*_t97 + _t361*_t38 + _t361*_t43 + _t362*_t65 + _t363*_t40) + _t32*_t358 + _t346*_t79 + _t349*_t77 + _t349*_t82 + _t350*_t84 + _t357*_t83;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t125*_t346 + _t212*_t346 + _t30*_t369;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t125*_t349 + _t185*_t372 + _t207*_t370 + _t212*_t349 + _t285*_t369 + _t30*_t380 + _t371*_t48;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _t125*_t357 + _t137*_t349 + _t209*_t349 + _t210*_t384 + _t211*_t346 + _t212*_t357 + _t213*_t372 + _t30*(_t101*_t400 + _t107*_t388 + _t110*(-_hc2[6]*_t128 - _t107*_t389 - _t367) + _t118*_t390 + _t126*_t366 + _t127*_t356 + _t127*_t385 + 0.88547815820543074*_t129*_t365 + _t131*_t376 + _t132*_t362 + _t133*_t386 + _t151*_t354 + _t174*_t363 + _t196*_t351 + _t199*_t397 + _t199*_t398 + _t214*_t386 + _t216*_t364 + _t217*_t387 + _t225*_t392 + _t226*_t345 + _t227*_t348 + _t230*_t345 + _t289*_t343 + _t348*_t391 + _t35*_t379 + _t351*_t373 + _t352*_t368 + 0.88547815820543074*_t364*_t43 + _t368*_t394 + _t368*_t395 + _t376*_t393 + _t377*_t62 + _t377*_t70 + _t396*_t70 + _t399*_t70) + _t369*_t382 + _t369*_t383 + _t371*_t75 + _t371*_t81 + _t380*_t51 + _t381*_t49 + _t381*_t53;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t165*_t369 + _t180*_t370 + _t204*_t346 + _t280*_t346 + _t286*_t369 + _t30*_t407 + _t312*_t401 + _t346*_t402;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t137*_t369 + _t165*_t380 + _t166*_t401*_t48 + _t185*_t409 + _t203*_t33*_t370 + _t204*_t349 + _t205*_t349 + _t209*_t369 + _t210*_t413 + _t274*_t370 + _t280*_t349 + _t281*_t350 + _t283*_t412 + _t284*_t384 + _t284*_t411 + _t285*_t407 + _t286*_t380 + _t287*_t372 + _t30*(_hc2[7]*_t288 + _t100*_t427 + _t110*(-_hc2[7]*_t119 - _hc2[7]*_t18 - _t115*_t420 - _t186*_t375) + _t127*_t416 + _t127*_t419 + _t133*_t403 + _t144*_t415 + _t151*_t418 + _t151*_t421 + _t174*_t368*_t95 + _t186*_t374 + _t187*_t376 + _t189*_t414 + _t192*_t422 + _t199*_t377 + _t199*_t404 + _t214*_t403 + _t221*_t356 + _t221*_t385 + _t222*_t377 + _t222*_t404 + _t227*_t368 + _t255*_t417 + _t290*_t353 + _t292*_t353 + _t293*_t406 + _t294*_t417 + _t295*_t406 + _t296*_t423 + _t299*_t392 + _t300*_t378 + _t302*_t425 + _t304*_t355 + _t305*_t423 + _t305*_t426 + _t307*_t355 + _t322*_t376 + _t368*_t391) + _t384*_t408 + _t410*_t74;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t235*_t428 + _t237*_t428 + _t240*_t369 + _t242*_t369 + _t246*_t407 + _t252*_t324*_t369 + _t270*_t370 + _t273*_t346 + _t275*_t312*_t346 + 0.1530472533333333*_t276*_t413 + _t277*_t430 + _t30*(_hc2[8]*_t106 + _t110*(-_hc2[2]*_t434 - _hc2[7]*_t433 - _hc2[8]*_t1 - _hc2[8]*_t258 - _t253*_t344) + 2.656434474616292*_t144*_t414 + _t172*_t195*_t362 + _t24*_t256*_t406 + 0.88547815820543074*_t253*_t359 + _t254*_t416 + _t254*_t419 + _t255*_t431 + _t256*_t305*_t345 + _t256*_t432 + _t294*_t431 + _t296*_t377 + _t306*_t342 + _t328*_t353 + 5.312868949232584*_t331*_t368 + _t333*_t406 + _t335*_t392 + _t336*_t368 + _t337*_t368 + _t339*_t345 + _t340*_t425 + _t341*_t427) + _t313*_t429 + _t316*_t429 + _t319*_t410 + _t320*_t369 + _t321*_t346 + _t323*_t412 + _t325*_t407 + _t326*_t372;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t30*_t445 + _t372*_t435;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t285*_t445 + _t30*_t456 + _t372*_t448 + _t384*_t447 + _t446*_t48;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t30*(_t101*_t470 + _t110*(-_hc2[9]*_t128 - _t218*_t440 - _t439) + _t126*_t438 + _t131*_t451 + _t216*_t436 + _t217*_t462 + _t343*_t360 + _t345*_t452*_t95 + _t348*_t467 + _t35*_t454 + _t351*_t449 + _t351*_t466 + _t352*_t442 + _t354*_t463 + _t356*_t461 + _t362*_t390 + _t363*_t444 + _t385*_t461 + _t392*(-_hc2[5]*_t224 - _t443) + _t393*_t451 + _t394*_t442 + _t395*_t442 + _t397*_t455 + _t397*_t465 + _t398*_t455 + _t398*_t465 + _t43*_t464 + _t468*_t70 + _t469*_t70) + _t349*_t458 - _t357*_t372 + _t357*_t460 + _t358*_t435 + _t382*_t445 + _t383*_t445 + _t384*_t459 + _t411*_t459 + _t446*_t75 + _t456*_t51;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t125*_t445 + _t212*_t445 + _t279*_t446 + _t30*_t479 + _t372*_t472 + _t413*_t447 + _t435*_t471;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.025507875555555552*_t104*_t384*_t435 + _t125*_t456 + _t17*_t185*_t486 + _t184*_t445*_t48 + 0.025507875555555552*_t207*_t445 + _t212*_t456 + _t279*_t481 + _t279*_t482 + _t283*_t483 + _t285*_t479 + _t30*(_hc2[10]*_t288 + _t100*_t501 + _t110*(-_hc2[10]*_t119 - _hc2[10]*_t18 - 0.8e1*_hc2[9]*_t115 - _t347*_t420) + _t118*_t42*_t442 + _t118*_t491 + _t121*_t42*_t436 + _t189*_t473 + _t196*_t451 + _t199*_t468 + _t199*_t469 + _t214*_t464 + _t222*_t468 + _t222*_t469 + _t293*_t476 + _t295*_t476 + _t302*_t498 + _t327*_t462 + _t356*_t403 + _t359*_t415 + _t362*_t418 + _t362*_t421 + _t373*_t451 + _t376*_t449 + _t376*_t466 + _t385*_t403 + _t386*_t416 + _t386*_t419 + _t392*(-0.16e2*_hc2[5]*_t115 - _hc2[6]*_t298 - _hc2[6]*_t494) + _t396*_t455 + _t396*_t465 + _t399*_t455 + _t399*_t465 + _t423*_t493 + _t423*_t499 + _t426*_t493 + _t426*_t499 + _t452*_t478 + _t477*_t500 + _t489*_t490 + _t490*_t492 + _t495*_t496 + _t495*_t497) - _t372*_t380 + _t380*_t460 + _t381*_t435*_t48 + _t448*_t471 + _t448*_t488 + _t472*_t485 + _t472*_t487 + _t48*_t484 + _t480*_t74;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t165*_t479 + _t201*_t502 + _t203*_t502 + _t204*_t445 + _t205*_t445 + _t279*_t401*_t435 + _t280*_t445 + _t286*_t479 + _t30*(_hc2[11]*_t106 + _t110*(-_hc2[11]*_t1 - _hc2[11]*_t258 - 0.4e1*((_hc2[6]) * (_hc2[6]))*_t2 - _hc2[7]*_t508 - _t169*_t436 - _t173*_t473) + _t151*_t496 + _t151*_t497 + _t187*_t476 + _t188*_t454 + _t192*_t474 + _t195*_t368*_t463 + _t197*_t436 + _t221*_t489 + _t296*_t469 + _t305*_t468 + _t305*_t469 + _t322*_t476 + _t338*_t345*_t477 + _t338*_t368*_t444 + _t340*_t498 + _t341*_t501 + _t362*_t432 + _t368*_t509 + _t392*(-_hc2[2]*_t508 - _hc2[7]*_t264 - _t330*_t364 - 0.2e1*_t405) + _t404*_t493 + _t404*_t499 + _t406*_t449 + _t406*_t466 + _t414*_t437 + _t416*_t507 + _t419*_t507 + _t473*_t506) + _t319*_t480 + _t323*_t483 + _t369*_t504 - _t372*_t407 + _t402*_t445 + _t407*_t460 + _t408*_t486 + _t409*_t472 + _t413*_t503 + _t413*_t505 + _t430*_t505;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t30*_t522 + _t372*_t511 + _t457*_t486 + _t483*_t510;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t285*_t522 + _t30*(_hc2[12]*_t288 + _t100*_t533 + _t110*(-_hc2[12]*_t119 - _hc2[12]*_t18 - _hc2[9]*_t526) + _t189*_t512 + _t293*_t517 + _t295*_t517 + _t356*_t513 + _t361*_t489 + _t361*_t492 + _t385*_t513 + _t388*_t462 + _t392*(-_hc2[9]*_t298 - _hc2[9]*_t494 - 0.16e2*_t450) + 2.656434474616292*_t422*_t442 + _t423*_t528 + _t423*_t532 + _t426*_t528 + _t426*_t532 + _t442*_t467 + _t451*_t514 + _t451*_t529 + _t452*_t530 + _t455*_t519 + _t455*_t527 + _t465*_t519 + _t465*_t527 + _t491*_t518 + _t498*(-_hc2[0]*_t526 - _hc2[5]*_t301) + _t500*_t520) - _t372*_t456 + _t445*_t458 + _t456*_t525 + _t459*_t486 + _t481*_t524 + _t482*_t524 + _t483*(-_t131*_t345 - _t248*_t348 - _t282*_t347 - _t342*_t39 - _t356*_t64) + _t485*_t511 + _t487*_t511 + _t523*_t74;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t125*_t522 + _t212*_t522 + _t279*_t350*_t511 + _t30*(_hc2[13]*_t106 + _t110*(-_hc2[10]*_t516 - _hc2[13]*_t1 - _hc2[13]*_t258 - _hc2[9]*_t434 - _t108*_t512) + _t121*_t24*_t512 + _t151*_t535 + _t196*_t517 + _t341*_t533 + 2.656434474616292*_t359*_t473 + _t373*_t517 + _t392*(-_hc2[10]*_t264 - _hc2[6]*_t536 - _t173*_t436 - 0.2e1*_t475) + _t396*_t528 + _t396*_t532 + _t399*_t528 + _t399*_t532 + _t416*_t513 + _t419*_t513 + _t431*_t489 + _t431*_t492 + _t442*_t509 + _t476*_t514 + _t476*_t529 + _t477*_t530 + _t478*_t520 + _t493*_t527 + _t496*_t518 + _t497*_t518 + _t498*(-_hc2[5]*_t433 - _hc2[6]*_t266 - 0.3e1*_t366) + _t499*_t519 + _t499*_t527) + _t319*_t523 + _t350*_t472*_t524 - _t372*_t479 + _t381*_t534 + _t445*_t504 + _t471*_t511 + _t479*_t525 + _t483*(-_t187*_t345 - _t248*_t368 - _t322*_t345 - _t342*_t506 - _t364*_t46) + _t484*_t524 + _t486*_t503 + _t486*_t505 + _t488*_t511;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t30*(_hc2[14]*_t106 + _t110*(-_hc2[12]*_t536 - _hc2[14]*_t1 - _hc2[14]*_t258 - ((_hc2[9]) * (_hc2[9]))*_t259) + 7.0838252656434459*_t342*_t535 + _t345*_t520*_t531*_t64 + 3.541912632821723*_t365*_t517 + _t374*_t512 + _t392*(-_hc2[12]*_t264 - _hc2[5]*_hc2[9]*_t334 - 0.2e1*_t515) + 5.312868949232584*_t436*_t492 + 5.312868949232584*_t442*_t474 + _t453*_t517*_t90 + _t498*(-_hc2[9]*_t266 - _t259*_t440 - 0.3e1*_t438) + _t528*_t537 + _t528*_t538 + _t532*_t537 + _t532*_t538 + _t533*_t99*(-_t3*_t375 - 0.4e1*_t343)) + _t324*_t435*_t522 + _t324*_t445*_t511 + _t346*_t511*_t524*_t78 - _t372*_t522 + _t445*_t534*_t76 + _t483*(-_t248*_t442 - _t342*_t374 - _t345*_t529 - _t436*_t46) + _t523*_t73*(-_t317*_t342 - _t318*_t345);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void RG_C_xc(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = 0.0073889999999999997*_t1 + 23.265999999999998*rs + 2.5680000000000001;
  const double _t3 = 472.0*_t1 + 8723.0*rs + 0.1000e4;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.014777999999999999*rs + 23.265999999999998;
  const double _t6 = -944.0*rs - 8723.0;
  const double _t7 = (0.1e1 / (_t3 * _t3));
  const double _t8 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t6*_t7;
  const double _t10 = -1888.0*rs - 17446.0;
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t12 = _t11*_t2;
  const double _t13 = _t12*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t11*_t6;
  const double _t15 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t16 = -2832.0*rs - 26169.0;
  const double _t17 = _t15*_t16*_t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 7552.0*_t5;
  const double _t19 = 2832.0*_t2;
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*_t5 + _t6*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t13 + 0.014777999999999999*_t4 + 0.2e1*_t5*_t9 - 944.0*_t8;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -1888.0*_t10*_t12 + 0.3e1*_t10*_t14*_t5 + _t10*_t17 - 1888.0*_t13 - 2832.0*_t5*_t7 + 0.044333999999999998*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_t10*_t11*_t18 + 0.088667999999999997*_t10*_t11*_t6 - _t10*_t15*_t16*_t19 + 0.4e1*_t10*_t15*_t16*_t5*_t6 - _t10*_t15*_t19*_t6 + _t10*_t16*_t2*_t6*(-3776.0*rs - 34892.0)/pow(_t3, 0.5e1) + 5346816.0*_t11*_t2 - _t14*_t18 - 3776.0*_t17 - 83.702591999999996*_t7;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[5];
  RG_C_xc(p, rs, _hc2);
  const double _t1 = M_CBRT3;
  const double _t2 = _hc2[0] - 0.0018535714285714284;
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t4 = (_t3 * _t3 * _t3 * _t3);
  const double _t5 = (t * t);
  const double _t6 = _t5*rs;
  const double _t7 = exp(-0.400e3 / 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*_t4*_t6/(M_PI * M_CBRTPI));
  const double _t8 = _t2*_t7;
  const double _t9 = _t1*_t8;
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = (_t3 * _t3 * _t3);
  const double _t12 = _t10*_t11;
  const double _t13 = 0.16e2*_t5;
  const double _t14 = _t12*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = _t15*_t8;
  const double _t17 = _t16*rs;
  const double _t18 = (t * t * t);
  const double _t19 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t20 = pow(_t3, 0.7e1);
  const double _t21 = _t19*_t20;
  const double _t22 = (0.12800e5 / 0.3e1)*_t21;
  const double _t23 = _t18*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = 0.32e2*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.64000e5 / 0.3e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = pow(_t3, 0.11e2);
  const double _t29 = M_CBRT2;
  const double _t30 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t31 = _t29*_t30;
  const double _t32 = _t28*_t31;
  const double _t33 = _t32*_t8;
  const double _t34 = _t27*_t33;
  const double _t35 = (rs * rs);
  const double _t36 = (0.20480000e8 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.51200e5*_t21;
  const double _t38 = _t17*_t37;
  const double _t39 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t40 = pow(_t3, 0.15e2);
  const double _t41 = _t40*_t9;
  const double _t42 = _t39*_t41;
  const double _t43 = (0.32768000000e11 / 0.9e1)*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (rs * rs * rs);
  const double _t46 = _t44*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = pow(_t3, 0.19e2);
  const double _t49 = _t16*_t48;
  const double _t50 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t51 = (rs * rs * rs * rs);
  const double _t52 = _t50*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t54 = (_t3 * _t3);
  const double _t55 = _t19*pow(_t3, 0.6e1);
  const double _t56 = _t17*_t55;
  const double _t57 = 0.2e1*_hc0[5] - 0.2e1*_hc1[5];
  const double _t58 = (0.6400e4 / 0.3e1)*_t27;
  const double _t59 = _t57*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t53*_t9;
  const double _t61 = _t10*_t54;
  const double _t62 = 0.32e2*_t61;
  const double _t63 = _t53*_t56;
  const double _t64 = (0.12800e5 / 0.3e1)*_t18;
  const double _t65 = (0.25600e5 / 0.3e1)*_t18;
  const double _t66 = _t56*_t57;
  const double _t67 = (0.10240000e8 / 0.3e1)*_t44;
  const double _t68 = _t31*_t35;
  const double _t69 = pow(_t3, 0.10e2);
  const double _t70 = _t69*_t8;
  const double _t71 = _t68*_t70;
  const double _t72 = _t16*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t26*_t72;
  const double _t74 = 0.25600e5*_t6*_t72;
  const double _t75 = pow(_t3, 0.14e2);
  const double _t76 = _t75*_t9;
  const double _t77 = _t57*_t76;
  const double _t78 = (0.16384000000e11 / 0.9e1)*_t47;
  const double _t79 = _t45*_t78;
  const double _t80 = _t39*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = 0.51200e5*t;
  const double _t82 = _t39*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = pow(t, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = pow(_t3, 0.18e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t86 = _t85*_t9;
  const double _t87 = _t13*_t61;
  const double _t88 = 0.2e1*_hc0[9] + 0.2e1*_hc1[9];
  const double _t89 = _t56*_t88;
  const double _t90 = _hc0[5] - _hc1[5];
  const double _t91 = _t10*_t90;
  const double _t92 = _t60*_t91;
  const double _t93 = _t3*_t92;
  const double _t94 = (_t57 * _t57);
  const double _t95 = _t47*_t94;
  const double _t96 = pow(_t3, 0.9e1);
  const double _t97 = _t68*_t96;
  const double _t98 = _t7*_t97;
  const double _t99 = _t19*pow(_t3, 0.5e1);
  const double _t100 = _t17*_t99;
  const double _t101 = _t100*_t53;
  const double _t102 = 0.3e1*_hc0[5] - 0.3e1*_hc1[5];
  const double _t103 = _t102*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t62*_t86;
  const double _t105 = 0.32e2*_t93;
  const double _t106 = _t56*_t64;
  const double _t107 = _t71*_t88;
  const double _t108 = _t44*_t94;
  const double _t109 = pow(_t3, 0.13e2);
  const double _t110 = _t109*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t111*_t45;
  const double _t113 = _t39*_t83;
  const double _t114 = _t112*_t113;
  const double _t115 = _t101*_t64;
  const double _t116 = _t57*_t65;
  const double _t117 = _t100*_t102;
  const double _t118 = _t8*_t97;
  const double _t119 = _t118*_t67;
  const double _t120 = _t53*_t57;
  const double _t121 = _t102*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t27*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _t31*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = 0.30720000e8*_t27;
  const double _t125 = _t76*_t88;
  const double _t126 = _t27*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = _t94*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t109*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _t15*_t7;
  const double _t131 = _t130*_t52;
  const double _t132 = pow(_t3, 0.17e2);
  const double _t133 = _t132*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t16*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t134*_t53;
  const double _t136 = _t8*_t96;
  const double _t137 = _t136*_t31;
  const double _t138 = 0.25600e5*_t57*_t6;
  const double _t139 = _t102*_t134;
  const double _t140 = _t118*_t124;
  const double _t141 = _t128*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t143 = _t142*_t9;
  const double _t144 = _t13*_t3;
  const double _t145 = _hc0[9] + _hc1[9];
  const double _t146 = _t10*_t145*_t60;
  const double _t147 = 0.2e1*_hc0[12] - 0.2e1*_hc1[12];
  const double _t148 = _t147*_t56;
  const double _t149 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t150 = _t149*_t92;
  const double _t151 = 0.32e2*_t3;
  const double _t152 = _t86*_t91;
  const double _t153 = _t152*_t5;
  const double _t154 = (_t57 * _t57 * _t57);
  const double _t155 = pow(_t3, 0.12e2);
  const double _t156 = _t154*_t155;
  const double _t157 = _t129*_t39;
  const double _t158 = _t157*(843580.95238095231 - 0.4096000000e10 / 0.9e1*_hc2[0]);
  const double _t159 = _t101*_t88;
  const double _t160 = _t100*_t85;
  const double _t161 = (0.12800e5 / 0.3e1)*_t27;
  const double _t162 = _t161*_t57;
  const double _t163 = 0.3e1*_hc0[9] + 0.3e1*_hc1[9];
  const double _t164 = _t100*_t163;
  const double _t165 = _t117*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t166 = (0.5120000e7 / 0.3e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = _t166*_t8;
  const double _t168 = _t167*_t97;
  const double _t169 = _t168*_t57;
  const double _t170 = 0.4e1*_hc0[9] + 0.4e1*_hc1[9];
  const double _t171 = pow(_t3, 0.8e1);
  const double _t172 = _t171*_t68;
  const double _t173 = _t167*_t172;
  const double _t174 = _t173*_t94;
  const double _t175 = _t102*_t94;
  const double _t176 = (0.9e1 / 0.2e1)*_hc0[5] - 0.9e1 / 0.2e1*_hc1[5];
  const double _t177 = _t17*_t53;
  const double _t178 = _t177*_t59;
  const double _t179 = _t19*_t4;
  const double _t180 = _t179*_t90;
  const double _t181 = (0.5e1 / 0.2e1)*_hc0[5] - 0.5e1 / 0.2e1*_hc1[5];
  const double _t182 = _t179*_t181;
  const double _t183 = _t17*_t182;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _t62*t;
  const double _t185 = _t151*t;
  const double _t186 = 6748647.6190476185 - 0.32768000000e11 / 0.9e1*_hc2[0];
  const double _t187 = pow(t, 0.9e1);
  const double _t188 = _t187*((0.3276800000000e13 / 0.27e2)*_hc2[0] - 224954920.63492063);
  const double _t189 = pow(_t3, 0.16e2);
  const double _t190 = (0.51200e5 / 0.3e1)*_t18;
  const double _t191 = _t53*_t88;
  const double _t192 = _t137*_t36*_t44;
  const double _t193 = _t57*_t85;
  const double _t194 = _t57*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = 0.10240000e8*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = _t118*_t195;
  const double _t197 = _t170*_t57;
  const double _t198 = _t102*_t88;
  const double _t199 = _t109*_t194;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = (0.8192000000e10 / 0.9e1)*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t45*_t9;
  const double _t202 = _t200*_t201;
  const double _t203 = _t109*_t197;
  const double _t204 = 0.10240000e8*_t108;
  const double _t205 = _t172*_t8;
  const double _t206 = _t204*_t205;
  const double _t207 = _t155*_t200;
  const double _t208 = _t45*_t60;
  const double _t209 = _t201*_t207;
  const double _t210 = _t176*_t94;
  const double _t211 = _t116*_t177;
  const double _t212 = _t67*_t68;
  const double _t213 = _t171*_t212*_t57*_t8;
  const double _t214 = _t213*_t53;
  const double _t215 = _t102*_t116;
  const double _t216 = 0.48e2*_t3;
  const double _t217 = (0.1638400000000e13 / 0.27e2)*_hc2[0] - 112477460.31746031;
  const double _t218 = pow(t, 0.10e2);
  const double _t219 = _t218*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = 0.6400e4*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = _t220*_t88;
  const double _t222 = _t17*_t179;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = 0.5120000e7*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t224 = (0.10240000e8 / 0.3e1)*_t205;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t225 = (0.4096000000e10 / 0.9e1)*_t157;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _t154*_t28;
  const double _t227 = _t201*_t225;
  const double _t228 = _t155*_t94;
  const double _t229 = _t227*_t228;
  const double _t230 = _t226*_t227;
  const double _t231 = _t191*_t58;
  const double _t232 = _t17*_t180;
  const double _t233 = _t193*_t220;
  const double _t234 = _t53*_t94;
  const double _t235 = _t234*_t90;
  const double _t236 = _t11*_t19;
  const double _t237 = _t17*_t236*_t58;
  const double _t238 = (0.5e1 / 0.2e1)*_hc0[9] + (0.5e1 / 0.2e1)*_hc1[9];
  const double _t239 = _t167*_t20*_t68;
  const double _t240 = _t170*_t173;
  const double _t241 = _t224*_t47;
  const double _t242 = _t181*_t237;
  const double _t243 = _t181*_t239;
  const double _t244 = _t239*(0.4e1*_hc0[5] - 0.4e1*_hc1[5]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t245 = _hc2[1]*_t111;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t246 = _hc2[1]*_t7;
  const double _t247 = _t15*_t246;
  const double _t248 = _t22*_t247;
  const double _t249 = _t18*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t111*_t24;
  const double _t251 = _t247*_t26;
  const double _t252 = 0.25600e5*_t5;
  const double _t253 = _t246*_t32;
  const double _t254 = _t253*_t27;
  const double _t255 = _t35*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t256 = _t37*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t257 = _t247*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t258 = _t245*_t40;
  const double _t259 = (0.32768000000e11 / 0.9e1)*_t258;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t260 = _t257*_t55;
  const double _t261 = (0.7e1 / 0.2e1)*_hc0[5] - 0.7e1 / 0.2e1*_hc1[5];
  const double _t262 = _t261*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = _t245*_t53;
  const double _t264 = _t247*_t55;
  const double _t265 = (0.12800e5 / 0.3e1)*_t249*_t264;
  const double _t266 = _t260*_t65;
  const double _t267 = _t57*rs;
  const double _t268 = (0.10240000e8 / 0.3e1)*rs;
  const double _t269 = _t268*_t44;
  const double _t270 = _t246*_t69;
  const double _t271 = _t270*_t57;
  const double _t272 = _t200*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t273 = _t53*_t55;
  const double _t274 = _t245*_t75;
  const double _t275 = _t274*_t57;
  const double _t276 = (0.106496000000e12 / 0.9e1)*_t47;
  const double _t277 = _t35*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t278 = _t245*_t85;
  const double _t279 = _t260*_t58;
  const double _t280 = (0.7e1 / 0.2e1)*_hc0[9] + (0.7e1 / 0.2e1)*_hc1[9];
  const double _t281 = _t280*_t72;
  const double _t282 = _t88*rs;
  const double _t283 = _t263*_t91;
  const double _t284 = _t110*_t35;
  const double _t285 = _t111*_t284;
  const double _t286 = _t257*_t99;
  const double _t287 = _t286*_t53;
  const double _t288 = _t102*_t261;
  const double _t289 = _t134*_t288;
  const double _t290 = _t167*_t96;
  const double _t291 = _t267*_t31;
  const double _t292 = _t261*_t291;
  const double _t293 = 0.5e1*_hc0[5] - 0.5e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = _t246*_t97;
  const double _t295 = _t245*_t45;
  const double _t296 = (0.12800e5 / 0.3e1)*_t249;
  const double _t297 = _t53*_t99;
  const double _t298 = _t136*_t195;
  const double _t299 = _t294*_t67;
  const double _t300 = _t109*_t272*_t57;
  const double _t301 = _t261*_t9;
  const double _t302 = _t293*_t9;
  const double _t303 = _t225*_t35;
  const double _t304 = _t303*_t9;
  const double _t305 = _t257*_t53*_t59;
  const double _t306 = _t228*_t303;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t307 = _t111*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t308 = _hc2[2]*_t250;
  const double _t309 = _t18*_t21;
  const double _t310 = (0.51200e5 / 0.3e1)*_t247;
  const double _t311 = _hc2[2]*_t7;
  const double _t312 = _t15*_t311;
  const double _t313 = _t23*rs;
  const double _t314 = _t42*rs;
  const double _t315 = _t21*_t312;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t316 = _t311*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t317 = _t261*_t55;
  const double _t318 = _t161*_t247;
  const double _t319 = _t312*_t55;
  const double _t320 = _t59*rs;
  const double _t321 = (0.11e2 / 0.2e1)*_hc0[5] - 0.11e2 / 0.2e1*_hc1[5];
  const double _t322 = _t225*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t323 = _t113*rs;
  const double _t324 = _t312*_t320;
  const double _t325 = _t109*_t225*_t267*_t9;
  const double _t326 = _hc2[3]*_t15;
  const double _t327 = _t326*_t7;
#endif

  const double f = _t14*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.32e2*_t1*_t10*_t11*_t2*_t7*t - _t17*_t23;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t24*_t9 - _t25*_t26 + _t34*_t36;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.61440000e8*_t18*_t2*_t28*_t29*_t30*_t35*_t7 - _t38*t - _t43*_t46;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.458752000000e12 / 0.9e1*_t27*_t42*_t45 + 0.266240000e9*_t33*_t35*_t5 - _t38 + (0.26214400000000e14 / 0.27e2)*_t47*_t49*_t52;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.16e2*_t1*_t10*_t2*_t5*_t53*_t54*_t7 - _t56*_t59;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t57*_t67*_t71 + _t60*_t62*t - _t63*_t64 - _t65*_t66;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.32e2*_t1*_t10*_t2*_t53*_t54*_t7 + (0.20480000e8 / 0.3e1)*_t2*_t27*_t29*_t30*_t35*_t53*_t69*_t7 + 0.30720000e8*_t2*_t27*_t29*_t30*_t35*_t57*_t69*_t7 - _t53*_t73 - _t57*_t74 - _t77*_t80;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = (0.13107200000000e14 / 0.27e2)*_t15*_t2*_t50*_t51*_t57*_t7*_t83*_t84 + 0.61440000e8*_t18*_t2*_t29*_t30*_t35*_t53*_t69*_t7 + 0.163840000e9*_t18*_t2*_t29*_t30*_t35*_t57*_t69*_t7 - 0.32768000000e11 / 0.9e1*_t60*_t75*_t82 - _t63*_t81 - _t66*_t81 - 0.81920000000e11 / 0.3e1*_t77*_t82;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t100*_t103 - _t101*_t59 + _t13*_t93 - _t58*_t89 + _t86*_t87 + _t95*_t98*((0.5120000e7 / 0.3e1)*_hc2[0] - 3163.4285714285711);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_t101*_t116 + _t104*t + _t105*t - _t106*_t85 + _t107*_t67 + _t108*_t98*(0.10240000e8*_hc2[0] - 18980.571428571428) + _t110*_t114*(1687161.9047619046 - 0.8192000000e10 / 0.9e1*_hc2[0]) - _t115*_t90 - _t116*_t117 + _t119*_t120 + _t119*_t121 - _t65*_t89;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t104 + _t105 + _t107*_t124 + _t112*_t128*_t95*(21933104.761904761 - 0.106496000000e12 / 0.9e1*_hc2[0]) + _t120*_t140 + _t121*_t140 - _t121*_t141*_t9 + _t122*_t123*_t85 + _t122*_t137*_t53*_t90 - _t125*_t80 + _t126*_t127*(0.51200000e8*_hc2[0] - 94902.85714285713) + _t129*_t131*_t133*((0.6553600000000e13 / 0.27e2)*_hc2[0] - 449909841.26984125) - _t135*_t138 - _t135*_t26*_t90 - _t138*_t139 - _t141*_t57*_t60 - _t73*_t85 - _t74*_t88;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t103*_t183 + _t112*_t156*_t158 + _t13*_t150 + _t143*_t87 + _t144*_t146 - _t148*_t58 + _t151*_t153 - _t159*_t58 - _t160*_t162 - _t161*_t165 - _t164*_t59 + _t169*_t170 + _t169*_t88 + _t173*_t175 + _t174*_t176 + _t174*_t53 - _t178*_t180 - _t178*_t182;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t102*_t181*_t213 + _t102*_t206 - _t106*_t142 + _t114*_t156*_t186 - _t115*_t145 - _t116*_t164 + _t119*_t163*_t57 + _t119*_t191 + _t131*_t154*_t188*_t189 + _t143*_t184 + _t146*_t185 + _t147*_t67*_t71 - _t148*_t65 - _t149*_t177*_t180*_t64 + 0.32e2*_t150*t + 0.64e2*_t152*_t3*t - _t159*_t65 - _t160*_t190*_t57 - _t160*_t65*_t90 - _t165*_t190 - _t175*_t209 + _t176*_t206 - _t180*_t211 + _t181*_t214 - _t182*_t211 - _t183*_t215 + _t192*_t193 + _t192*_t198 + _t194*_t196 + _t196*_t197 - _t199*_t202 - _t202*_t203 + _t206*_t53 - _t207*_t208*_t94 - _t209*_t210 + _t214*_t90;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t10*_t144*_t60*(_hc0[12] - _hc1[12]) + _t10*_t145*_t216*_t5*_t86 - _t100*_t142*_t220*_t57 - _t100*_t59*(0.3e1*_hc0[12] - 0.3e1*_hc1[12]) - _t101*_t147*_t58 - _t102*_t230 - _t103*_t222*_t238 - _t117*_t147*_t220 + (0.10240000e8 / 0.3e1)*_t118*_t147*_t47*_t57 - _t120*_t145*_t161*_t222 + _t120*_t173*_t88 + _t120*_t240 + _t121*_t240 + _t121*_t241*_t88 + _t13*_t92*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t130*_t217*_t219*_t40*_t51*(_t57 * _t57 * _t57 * _t57) + _t143*_t216*_t5*_t91 + 0.32e2*_t146*_t149*_t5 + 0.48e2*_t149*_t153 - _t149*_t178*_t236*_t90 - _t160*_t221 - _t161*_t183*_t191 - _t162*_t163*_t183 + _t163*_t224*_t95 - _t164*_t221 + _t168*_t170*_t88 + _t168*(_t88 * _t88) + _t169*(0.4e1*_hc0[12] - 0.4e1*_hc1[12]) - _t170*_t229 + _t173*_t176*_t194 + _t174*((0.9e1 / 0.2e1)*_hc0[9] + (0.9e1 / 0.2e1)*_hc1[9]) - _t175*_t242 + _t175*_t243 + _t175*_t244 + _t176*_t197*_t241 - _t176*_t230 - _t178*_t179*_t238 - _t183*_t198*_t220 - _t183*_t233 + _t205*_t223*_t85*_t94 - _t208*_t225*_t226 + _t210*_t244 - _t229*_t88 - _t229*(0.6e1*_hc0[9] + 0.6e1*_hc1[9]) - _t230*(0.6e1*_hc0[5] - 0.6e1*_hc1[5]) - _t231*_t232 - _t232*_t233 - _t234*_t242 + _t234*_t243 + _t234*_t244 - _t235*_t237 + _t235*_t239 - _t56*_t58*(0.2e1*_hc0[14] + 0.2e1*_hc1[14]) + _t87*_t9*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*_t245 - _t25*_t58;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.32e2*_hc2[1]*_t1*_t10*_t11*_t7*t + (0.10240000e8 / 0.3e1)*_t2*_t28*_t29*_t30*_t44*_t7*rs - _t248*_t249 - _t25*_t65;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[1]*_t250 - _t21*_t251 - _t25*_t252 + _t254*_t36 - _t255*_t78 + 0.30720000e8*_t34*rs;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.61440000e8*_hc2[1]*_t18*_t28*_t29*_t30*_t35*_t7 + (0.13107200000000e14 / 0.27e2)*_t15*_t2*_t45*_t48*_t50*_t7*_t83 - _t16*_t256 + 0.163840000e9*_t18*_t2*_t28*_t29*_t30*_t7*rs - 0.81920000000e11 / 0.3e1*_t255*_t44 - _t256*_t257 - _t259*_t82;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.16e2*_hc2[1]*_t1*_t10*_t5*_t53*_t54*_t7 + (0.5120000e7 / 0.3e1)*_t2*_t29*_t30*_t47*_t57*_t69*_t7*rs - _t260*_t59 - _t262*_t58;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t123*_t195*_t267 + _t123*_t261*_t269 - _t262*_t65 + _t263*_t62*t - _t265*_t53 - _t266*_t57 + _t271*_t67*_t68 - _t272*_t77;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.32e2*_hc2[1]*_t1*_t10*_t53*_t54*_t7 + (0.20480000e8 / 0.3e1)*_hc2[1]*_t27*_t29*_t30*_t35*_t53*_t69*_t7 + 0.30720000e8*_hc2[1]*_t27*_t29*_t30*_t35*_t57*_t69*_t7 + (0.6553600000000e13 / 0.27e2)*_t129*_t15*_t2*_t45*_t50*_t57*_t7*_t84 - _t138*_t264 + 0.30720000e8*_t2*_t261*_t27*_t29*_t30*_t69*_t7*rs + 0.51200000e8*_t2*_t27*_t29*_t30*_t57*_t69*_t7*rs - _t251*_t273 - _t252*_t262 - _t261*_t277*_t76*_t78 - _t275*_t80 - _t276*_t277*_t77;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t103*_t286 + _t123*_t166*_t282 + _t127*_t166*_t246 + _t144*_t283 + _t158*_t285 + _t278*_t87 - _t279*_t88 - _t281*_t58 - _t287*_t59 - _t289*_t58 + _t290*_t291*_t293 + _t290*_t292;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_t110*_t200*_t295 + _t113*_t186*_t285 - _t116*_t287 + _t120*_t299 + _t121*_t299 + _t123*_t195*_t282 + _t123*_t269*_t280 - _t125*_t272 + _t130*_t133*_t188*_t45*_t50 + _t137*_t269*_t288 + _t184*_t278 + _t185*_t283 + _t204*_t294 + _t212*_t270*_t88 - _t215*_t286 - _t247*_t296*_t297*_t90 - _t265*_t85 - _t266*_t88 - _t281*_t65 - _t289*_t65 + _t291*_t293*_t298 + _t292*_t298 - _t300*_t301 - _t300*_t302;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.16e2*_hc2[1]*_t1*_t10*_t142*_t5*_t54*_t7 + 0.16e2*_hc2[1]*_t1*_t10*_t145*_t3*_t5*_t53*_t7 + 0.16e2*_hc2[1]*_t1*_t10*_t149*_t5*_t53*_t7*_t90 + 0.32e2*_hc2[1]*_t1*_t10*_t3*_t5*_t7*_t85*_t90 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t102*_t171*_t29*_t30*_t35*_t47*_t7*_t94 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t170*_t29*_t30*_t35*_t47*_t57*_t7*_t96 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t171*_t176*_t29*_t30*_t35*_t47*_t7*_t94 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t171*_t29*_t30*_t35*_t47*_t53*_t7*_t94 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t29*_t30*_t35*_t47*_t57*_t7*_t88*_t96 + (0.5120000e7 / 0.3e1)*_t102*_t171*_t2*_t261*_t29*_t30*_t47*_t57*_t7*rs - _t103*_t182*_t257 - _t134*_t163*_t261*_t58 - _t139*_t161*_t280 + (0.5120000e7 / 0.3e1)*_t147*_t2*_t29*_t30*_t47*_t69*_t7*rs - _t147*_t279 + _t15*_t154*_t189*_t217*_t218*_t45*_t50*_t7 - _t156*_t225*_t295 - _t16*_t182*_t288*_t58 - _t161*_t198*_t286 - _t162*_t286*_t85 - _t163*_t286*_t59 + (0.5120000e7 / 0.3e1)*_t171*_t176*_t2*_t261*_t29*_t30*_t47*_t57*_t7*rs + (0.5120000e7 / 0.3e1)*_t171*_t176*_t2*_t29*_t293*_t30*_t47*_t57*_t7*rs - _t180*_t305 - _t182*_t305 - _t199*_t304 + (0.5120000e7 / 0.3e1)*_t2*_t261*_t29*_t30*_t47*_t7*_t88*_t96*rs + (0.10240000e8 / 0.3e1)*_t2*_t280*_t29*_t30*_t47*_t57*_t7*_t96*rs + (0.10240000e8 / 0.3e1)*_t2*_t29*_t293*_t30*_t47*_t7*_t88*_t96*rs + (0.5120000e7 / 0.3e1)*_t2*_t29*_t30*_t47*_t57*_t7*_t96*rs*(0.5e1*_hc0[9] + 0.5e1*_hc1[9]) - _t203*_t304 - _t231*_t286 - _t301*_t306 - _t302*_t306 - _t306*_t9*((0.13e2 / 0.2e1)*_hc0[5] - 0.13e2 / 0.2e1*_hc1[5]) - _t58*_t72*((0.7e1 / 0.2e1)*_hc0[12] - 0.7e1 / 0.2e1*_hc1[12]);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[2]*_t307 + _t166*_t33 - _t248*_t27;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = (0.20480000e8 / 0.3e1)*_t253*_t44*rs + _t308*t - _t309*_t310 - _t312*_t313 - 0.8192000000e10 / 0.9e1*_t314*_t83 + 0.10240000e8*_t33*_t44;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t122*_t316 + (0.6553600000000e13 / 0.27e2)*_t129*_t35*_t49*_t50 - _t247*_t37*_t5 + 0.61440000e8*_t254*rs - _t259*_t277*_t47 - _t26*_t315 - _t276*_t314 + _t308 + 0.51200000e8*_t34;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[2]*_t111*_t53*_t87 + _t166*_t31*_t321*_t70 - _t267*_t322 + _t268*_t271*_t31*_t47 - _t317*_t318 - _t319*_t320;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = (0.20480000e8 / 0.3e1)*_hc2[1]*_t261*_t29*_t30*_t44*_t69*_t7*rs + 0.20480000e8*_hc2[1]*_t29*_t30*_t44*_t57*_t69*_t7*rs + 0.32e2*_hc2[2]*_t1*_t10*_t53*_t54*_t7*t + (0.10240000e8 / 0.3e1)*_hc2[2]*_t29*_t30*_t35*_t44*_t57*_t69*_t7 - 0.16384000000e11 / 0.9e1*_t113*_t275*_t35 + (0.3276800000000e13 / 0.27e2)*_t15*_t187*_t2*_t35*_t50*_t57*_t7*_t84 - _t18*_t310*_t317 + 0.10240000e8*_t2*_t29*_t30*_t321*_t44*_t69*_t7 - _t267*_t319*_t65 - _t273*_t296*_t312 - 0.8192000000e10 / 0.9e1*_t321*_t323*_t76 - 0.32768000000e11 / 0.9e1*_t323*_t77;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = (0.10240000e8 / 0.3e1)*_hc2[1]*_t261*_t29*_t30*_t47*_t57*_t7*_t96*rs + (0.10240000e8 / 0.3e1)*_hc2[1]*_t29*_t293*_t30*_t47*_t57*_t7*_t96*rs + (0.10240000e8 / 0.3e1)*_hc2[1]*_t29*_t30*_t47*_t69*_t7*_t88*rs + 0.16e2*_hc2[2]*_t1*_t10*_t3*_t5*_t53*_t7*_t90 + 0.16e2*_hc2[2]*_t1*_t10*_t5*_t54*_t7*_t85 + (0.5120000e7 / 0.3e1)*_hc2[2]*_t29*_t30*_t35*_t47*_t7*_t94*_t96 - _t102*_t324*_t99 + _t132*_t15*_t217*_t218*_t35*_t50*_t7*_t94 - 0.8192000000e10 / 0.9e1*_t157*_t245*_t284 + (0.5120000e7 / 0.3e1)*_t2*_t29*_t293*_t30*_t321*_t47*_t7*_t96 + (0.5120000e7 / 0.3e1)*_t2*_t29*_t30*_t47*_t69*_t7*((0.11e2 / 0.2e1)*_hc0[9] + (0.11e2 / 0.2e1)*_hc1[9]) - _t280*_t318*_t55 - _t282*_t319*_t58 - _t282*_t322 - _t288*_t318*_t99 - _t297*_t324 - _t321*_t325 - _t325*(0.7e1*_hc0[5] - 0.7e1*_hc1[5]);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[3]*_t307 - _t220*_t315 + _t223*_t253 - _t225*_t41;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.30720000e8*_hc2[1]*_t28*_t29*_t30*_t44*_t7 + 0.10240000e8*_hc2[2]*_t28*_t29*_t30*_t44*_t7*rs + 0.32e2*_hc2[3]*_t1*_t10*_t11*_t7*t + (0.3276800000000e13 / 0.27e2)*_t15*_t187*_t2*_t48*_t50*_t7*rs - 0.8192000000e10 / 0.3e1*_t258*_t323 - 0.25600e5*_t309*_t312 - _t313*_t327 - _t43*_t83;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.5120000e7*_hc2[1]*_t29*_t30*_t321*_t47*_t69*_t7 + 0.5120000e7*_hc2[2]*_t29*_t30*_t47*_t57*_t69*_t7*rs + 0.16e2*_hc2[3]*_t1*_t10*_t5*_t53*_t54*_t7 + (0.1638400000000e13 / 0.27e2)*_t15*_t2*_t218*_t50*_t57*_t7*_t84*rs - 0.4096000000e10 / 0.3e1*_t157*_t267*_t274 - _t220*_t312*_t317 - _t320*_t327*_t55 - _t322*((0.15e2 / 0.2e1)*_hc0[5] - 0.15e2 / 0.2e1*_hc1[5]);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t307 - 0.25600e5 / 0.3e1*_t126*_t21*_t326 - 0.16384000000e11 / 0.9e1*_t157*_t258 + (0.1638400000000e13 / 0.27e2)*_t219*_t49 + 0.10240000e8*_t316*_t47;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw91(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = pow(rs, -0.1e1 / 0.2e1);
  const double _t7 = _t6*xt;
  const double _t8 = _t5*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = M_CBRT2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.32e2)*_t12;
  const double _t14 = (0.1e1 / (rs));
  const double _t16 = _t13*_t14;
  const double _t17 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / 0.128e3)*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = (0.1e1 / 0.1024e4)*_t25;
  const double _t28 = _t1*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _t1*_t11;
  const double _t30 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t33 = (0.1e1 / 0.8e1)*_t7;
  const double _t34 = _t29*_t30;
  const double _t35 = (0.1e1 / 0.8e1)*_t34;
  const double _t36 = _t35*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t29*_t6;
  const double _t38 = (0.1e1 / 0.8e1)*_t37;
  const double _t39 = _t30*_t38;
  const double _t40 = _t17*_t30;
  const double _t41 = (0.1e1 / 0.32e2)*_t10;
  const double _t42 = _t41*xt;
  const double _t45 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t20*xt;
  const double _t47 = _t22*_t30;
  const double _t49 = _t46*_t47;
  const double _t50 = (0.1e1 / 0.16e2)*_t10;
  const double _t52 = _t14*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = (0.3e1 / 0.128e3)*_t47;
  const double _t56 = pow(_t2, -0.5e1);
  const double _t57 = _t30*_t56;
  const double _t58 = _t28*_t57*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t61 = _t29*_t33;
  const double _t62 = _t59*_t61;
  const double _t64 = -_hc0[5] + _hc1[5];
  const double _t65 = _t1*_t64;
  const double _t66 = _t33*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t38*_t59;
  const double _t72 = _t17*_t59;
  const double _t73 = _t40*_t45;
  const double _t75 = _t6*_t65;
  const double _t76 = (0.1e1 / 0.8e1)*_t75;
  const double _t77 = _t40*_t76;
  const double _t78 = _t47*_t64;
  const double _t80 = _t14*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t22*_t59;
  const double _t93 = _t40*_t52;
  const double _t94 = _t57*_t64;
  const double _t95 = _t30*_t46;
  const double _t96 = _t30*_t52;
  const double _t99 = (0.1e1 / 0.4e1)*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t101 = _t100*_t61;
  const double _t103 = _t65*_t7;
  const double _t104 = (0.1e1 / 0.4e1)*_t103;
  const double _t105 = _t40*_t66;
  const double _t107 = -_hc0[9] - _hc1[9];
  const double _t108 = _t1*_t107;
  const double _t111 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t112 = _t111*_t47;
  const double _t113 = _t112*_t66;
  const double _t117 = _t29*_t7;
  const double _t118 = _t117*_t59;
  const double _t119 = (0.1e1 / 0.4e1)*_t118;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t100*_t38;
  const double _t128 = _t100*_t17;
  const double _t129 = _t45*_t72;
  const double _t131 = (0.1e1 / 0.4e1)*_t75;
  const double _t132 = _t64*_t91*xt;
  const double _t133 = _t45*_t78;
  const double _t134 = (0.1e1 / 0.8e1)*_t6;
  const double _t135 = _t107*_t47;
  const double _t136 = _t112*_t76;
  const double _t137 = _t111*_t94;
  const double _t138 = _t59*_t99;
  const double _t141 = _t104*_t40;
  const double _t143 = _t45*_t64;
  const double _t148 = _t61*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]);
  const double _t149 = _t1*_t33*(-_hc0[12] + _hc1[12]);
  const double _t150 = (0.3e1 / 0.8e1)*_t103;
  const double _t151 = _t128*_t150;
  const double _t152 = _t104*_t72;
  const double _t153 = _t108*_t7;
  const double _t154 = (0.3e1 / 0.8e1)*_t153;
  const double _t155 = _t108*_t33;
  const double _t156 = _t155*_t40;
  const double _t157 = _t111*_t150*_t91;
  const double _t158 = _t47*_t66*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]);
  const double _t160 = (0.1e1 / 0.4e1)*_t153;
  const double _t162 = _t111*_t66*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5]);
  const double _t164 = _t100*_t117;
  const double _t168 = (0.3e1 / 0.4e1)*_t103*_t72;
  const double _t169 = _t103*_t112;
  const double _t174 = (0.3e1 / 0.8e1)*_t118;
  const double _t175 = _t150*_t40;
  const double _t177 = _t30*_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t185 = (0.1e1 / 0.16e2)*_t19;
  const double _t187 = _t185*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t190 = (0.1e1 / 0.64e2)*_t25;
  const double _t192 = _t190*xt;
  const double _t193 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = (0.1e1 / 0.256e3)*_t193;
  const double _t195 = _t194*xt;
  const double _t196 = _t13*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = (0.3e1 / 0.256e3)*_t193;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t198 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = (0.1e1 / 0.2048e4)*_t198*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t200 = _t185*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t206 = _t10*_t192;
  const double _t207 = _t187*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _t25*_t41;
  const double _t209 = _t19*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = _t185*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _t29*xt;
  const double _t223 = _t19*_t222;
  const double _t224 = (0.1e1 / 0.8e1)*_t223;
  const double _t227 = _t100*xt;
  const double _t228 = _t19*xt;
  const double _t229 = (0.1e1 / 0.8e1)*_t228*_t65;
  const double _t230 = _t185*xt;
  const double _t231 = _t212*xt;
  const double _t232 = (0.3e1 / 0.16e2)*_t59;
  const double _t235 = _t40*xt;
  const double _t236 = _t235*_t65;
  const double _t237 = (0.3e1 / 0.16e2)*_t228;
  const double _t238 = _t237*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t243 = (0.3e1 / 0.32e2)*_t193;
  const double _t245 = _t243*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t253 = _t12*_t192;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t256 = _t17*_t195;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = pow(rs, -0.7e1 / 0.2e1);
  const double _t258 = _t200*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t274 = _t206*_t40;
  const double _t275 = _t258*xt;
  const double _t276 = _t10*_t190;
  const double _t277 = _t200*_t59;
  const double _t278 = _t277*xt;
  const double _t279 = _t212*_t235;
  const double _t280 = _t34*xt;
  const double _t281 = (0.3e1 / 0.16e2)*_t193*_t280;
  const double _t282 = _t228*_t35;
  const double _t285 = _t245*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t286 = (0.15e2 / 0.64e2)*_t257;
  const double _t289 = _t286*_t4;
  const double _t300 = (0.1e1 / 0.16e2)*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t311 = (0.15e2 / 0.256e3)/(rs * rs * rs * rs);
  const double _t314 = _t289*xt;
  const double _t317 = (0.1e1 / 0.16e2)*_t280;
  const double _t318 = pow(rs, -0.9e1 / 0.2e1);
  const double _t319 = (0.45e2 / 0.64e2)*_t257*xt;
#endif
  double _hc2[35];
  H0(p, rs, z, _t8, _hc2);
  double _hc3[35];
  H1(p, rs, z, _t8, _hc3);
  double _hc4[15];
  f_pw(p, rs, z, _hc4);
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc2[2]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc2[3]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc2[4]*_t22;
  const double _t24 = _t1*_t23;
  const double _t27 = _hc3[4]*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc2[1]*_t30;
  const double _t32 = _t29*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _t15*_t42;
  const double _t44 = _hc3[2]*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc2[3]*_t47;
  const double _t51 = _t15*_t50;
  const double _t53 = _hc2[3]*_t19;
  const double _t55 = _hc3[3]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _hc2[1]*_t59;
  const double _t63 = _t17*_t31;
  const double _t67 = _hc3[1]*_t40;
  const double _t68 = _hc2[2]*_t36 + _hc2[6];
  const double _t69 = _hc3[2]*_t36 + _hc3[6];
  const double _t70 = _t35*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc3[2]*_t72;
  const double _t79 = _hc3[2]*_t78;
  const double _t81 = _t18*xt;
  const double _t82 = _t30*_t81;
  const double _t83 = _hc2[2]*_t39 + _hc2[7]*_t9 + _t80*_t82;
  const double _t84 = _t30*_t83;
  const double _t85 = _hc3[3]*_t17;
  const double _t86 = _t85*xt;
  const double _t87 = _t80*_t86;
  const double _t88 = _hc3[2]*_t39 + _hc3[7]*_t9 + _t30*_t87;
  const double _t89 = _t30*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc2[3]*_t46;
  const double _t92 = _hc3[3]*_t46;
  const double _t97 = _hc2[8]*_t16 + _t18*_t96 + _t23*_t95;
  const double _t98 = _hc3[8]*_t16 + _t27*_t95 + _t85*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc2[1]*_t72;
  const double _t106 = _hc3[1]*_t72;
  const double _t109 = _t108*_t63;
  const double _t110 = _t108*_t67;
  const double _t114 = _hc2[10] + _hc2[7]*_t36;
  const double _t115 = _hc3[10] + _hc3[7]*_t36;
  const double _t116 = (0.1e1 / 0.4e1)*_t68;
  const double _t120 = _t116*_t40;
  const double _t121 = _t40*_t69;
  const double _t122 = _hc2[3]*_t36 + _hc2[7];
  const double _t123 = _hc2[2]*_t40;
  const double _t124 = _hc2[2]*_t62 + _t114 + _t122*_t36 + _t123*_t66;
  const double _t125 = _hc3[3]*_t36 + _hc3[7];
  const double _t126 = _hc3[2]*_t62 + _t115 + _t125*_t36 + _t44*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc3[2]*_t45;
  const double _t139 = _hc2[11]*_t9 + _hc2[7]*_t39 + _hc2[8]*_t73;
  const double _t140 = _hc3[11]*_t9 + _hc3[7]*_t39 + _hc3[8]*_t73;
  const double _t142 = _hc2[3]*_t39 + _hc2[4]*_t73 + _hc2[8]*_t9;
  const double _t144 = _hc2[2]*_t71 + _t122*_t39 + _t123*_t76 + _t139 + _t142*_t36 + _t143*_t48 + _t59*_t80*_t81;
  const double _t145 = _hc3[3]*_t39 + _hc3[4]*_t73 + _hc3[8]*_t9;
  const double _t146 = _hc3[3]*_t47;
  const double _t147 = _hc3[2]*_t71 + _t125*_t39 + _t140 + _t143*_t146 + _t145*_t36 + _t44*_t76 + _t59*_t87;
  const double _t159 = _hc2[1]*_t112;
  const double _t161 = _hc3[1]*_t112;
  const double _t163 = (0.3e1 / 0.8e1)*_t68;
  const double _t165 = (0.3e1 / 0.8e1)*_t69;
  const double _t166 = _hc2[11]*_t36 + _hc2[13];
  const double _t167 = _hc3[11]*_t36 + _hc3[13];
  const double _t170 = _hc2[11] + _hc2[8]*_t36;
  const double _t171 = _hc2[7]*_t105 + _hc2[7]*_t62 + _t166 + _t170*_t36;
  const double _t172 = _hc3[11] + _hc3[8]*_t36;
  const double _t173 = _hc3[7]*_t105 + _hc3[7]*_t62 + _t167 + _t172*_t36;
  const double _t176 = _hc2[4]*_t36 + _hc2[8];
  const double _t178 = _hc2[3]*_t62 + _t170 + _t176*_t36 + _t177*_t18;
  const double _t179 = _hc2[2]*_t72;
  const double _t180 = _hc2[2]*_t101 + _hc2[2]*_t113 + _t104*_t179 + _t119*_t122 + _t122*_t141 + _t123*_t155 + _t171 + _t178*_t36;
  const double _t181 = _hc3[4]*_t36 + _hc3[8];
  const double _t182 = _hc3[3]*_t62 + _t172 + _t177*_t85 + _t181*_t36;
  const double _t183 = _hc3[2]*_t101 + _hc3[2]*_t113 + _t104*_t74 + _t119*_t125 + _t125*_t141 + _t155*_t44 + _t173 + _t182*_t36;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t184 = _hc2[1]*_t4;
  const double _t186 = _t184*_t185;
  const double _t188 = _hc3[1]*_t187;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = _hc2[2]*_t12*xt;
  const double _t191 = _hc3[2]*_t12;
  const double _t201 = _t200*_t31;
  const double _t202 = _hc3[1]*_t200;
  const double _t203 = _t202*_t30;
  const double _t204 = _t187*_t68;
  const double _t205 = _t187*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = _t200*_t60;
  const double _t211 = _t202*_t59;
  const double _t213 = _t212*_t63;
  const double _t214 = _t212*_t67;
  const double _t215 = _t19*_t68;
  const double _t216 = _t215*_t35;
  const double _t217 = _t19*_t70;
  const double _t218 = _hc2[17]*_t36 + _hc2[20];
  const double _t219 = _hc3[17]*_t36 + _hc3[20];
  const double _t220 = _t124*_t187;
  const double _t221 = _t126*_t187;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = _hc2[17]*_t39 + _hc2[18]*_t73 + _hc2[21]*_t9;
  const double _t226 = _hc3[17]*_t39 + _hc3[18]*_t73 + _hc3[21]*_t9;
  const double _t233 = _hc2[21]*_t36 + _hc2[23];
  const double _t234 = _hc3[21]*_t36 + _hc3[23];
  const double _t239 = _hc2[18]*_t36 + _hc2[21];
  const double _t240 = _hc2[17]*_t105 + _hc2[17]*_t62 + _t233 + _t239*_t36;
  const double _t241 = _hc3[18]*_t36 + _hc3[21];
  const double _t242 = _hc3[17]*_t105 + _hc3[17]*_t62 + _t234 + _t241*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t244 = _hc2[16]*_t187;
  const double _t246 = _hc3[16]*_t187;
  const double _t247 = _hc2[2]*_t187;
  const double _t248 = _hc2[16] - _t247*xt;
  const double _t249 = _t187*_t248;
  const double _t250 = _hc3[2]*_t187;
  const double _t251 = _hc3[16] - _t250*xt;
  const double _t252 = _t187*_t251;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t254 = (0.1e1 / 0.8e1)*_hc2[17]*_t1*_t3*_t6 - _hc2[3]*_t253 - _t247;
  const double _t255 = (0.1e1 / 0.8e1)*_hc3[17]*_t1*_t3*_t6 - _hc3[3]*_t253 - _t250;
  const double _t259 = _hc2[16]*_t258;
  const double _t260 = _hc3[1]*_t243;
  const double _t261 = _hc3[16]*_t258;
  const double _t262 = _t187*_t218;
  const double _t263 = _t187*_t219;
  const double _t264 = _t248*_t258;
  const double _t265 = _t251*_t258;
  const double _t266 = _t122*_t187;
  const double _t267 = _hc2[2]*_t258;
  const double _t268 = _t218 - _t266*xt - _t267*xt;
  const double _t269 = _t187*_t268;
  const double _t270 = _t125*_t187;
  const double _t271 = _hc3[2]*_t258;
  const double _t272 = _t219 - _t270*xt - _t271*xt;
  const double _t273 = _t187*_t272;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t283 = _hc2[27]*_t36 + _hc2[29];
  const double _t284 = _hc3[27]*_t36 + _hc3[29];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t287 = _t184*_t286;
  const double _t288 = _hc2[26]*_t187;
  const double _t290 = _hc3[1]*_t289;
  const double _t291 = _hc3[26]*_t187;
  const double _t292 = _hc2[17]*_t187;
  const double _t293 = -_hc2[26] + _t292*xt;
  const double _t294 = -_t293;
  const double _t295 = _t187*_t294;
  const double _t296 = _hc3[17]*_t187;
  const double _t297 = -_hc3[26] + _t296*xt;
  const double _t298 = -_t297;
  const double _t299 = _t187*_t298;
  const double _t301 = _t300*_t53;
  const double _t302 = _hc2[17] - _t301*xt;
  const double _t303 = _t187*_t302;
  const double _t304 = (0.3e1 / 0.32e2)*_hc2[2]*_t1*_t193*_t3*xt - _t293 - _t303*xt;
  const double _t305 = _t187*_t304;
  const double _t306 = _t300*_t55;
  const double _t307 = _hc3[17] - _t306*xt;
  const double _t308 = _t187*_t307;
  const double _t309 = (0.3e1 / 0.32e2)*_hc3[2]*_t1*_t193*_t3*xt - _t297 - _t308*xt;
  const double _t310 = _t187*_t309;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t312 = _hc2[18]*_t253 - 0.1e1 / 0.8e1*_hc2[27]*_t1*_t3*_t6 + _t292;
  const double _t313 = _hc3[18]*_t253 - 0.1e1 / 0.8e1*_hc3[27]*_t1*_t3*_t6 + _t296;
  const double _t315 = _hc2[17]*_t275 - 0.1e1 / 0.8e1*_hc2[27]*_t1*_t11*_t30*_t6*xt - _hc2[29] + _t207*_t239;
  const double _t316 = _hc3[17]*_t275 - 0.1e1 / 0.8e1*_hc3[27]*_t1*_t11*_t30*_t6*xt - _hc3[29] + _t207*_t241;
  const double _t320 = _hc2[27]*_t207;
  const double _t321 = -_hc2[32] + _t320;
  const double _t322 = _hc3[27]*_t207;
  const double _t323 = -_hc3[32] + _t322;
  const double _t324 = _hc2[18]*_t207 - _hc2[27];
  const double _t325 = -_t207*_t324;
  const double _t326 = _hc3[18]*_t207 - _hc3[27];
  const double _t327 = -_t207*_t326;
#endif

  const double f = _hc2[0] + _hc3[0] + _hc4[0];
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
  const double df_dxt = _hc2[1]*_t9 + _hc3[1]*_t9;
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
  const double d2f_dxt2 = _hc3[2]*_t16 + _t13*_t15;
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
  const double d3f_dxt3 = _hc3[3]*_t21 + _t18*_t20;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _t24*_t26 + _t27*_t28;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5] + _hc3[1]*_t36 + _hc3[5] + _hc4[1] + _t32*_t33;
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
  const double d2f_dz_dxt = _hc2[6]*_t9 + _hc3[1]*_t39 + _hc3[6]*_t9 + _t31*_t38 + _t40*_t43 + _t44*_t45;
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
  const double d3f_dz_dxt2 = _hc2[7]*_t16 + _hc3[3]*_t49 + _hc3[7]*_t16 + _t40*_t51 + _t44*_t52 + _t46*_t48;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc2[4]*_t58 + _hc2[8]*_t21 + _hc3[4]*_t58 + _hc3[8]*_t21 + _t53*_t54 + _t54*_t55;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[6]*_t36 + _hc2[9] + _hc3[1]*_t62 + _hc3[6]*_t36 + _hc3[9] + _hc4[2] + _t36*_t68 + _t60*_t61 + _t63*_t66 + _t66*_t67 + _t7*_t70;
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
  const double d3f_dz2_dxt = _hc2[1]*_t71 + _hc2[10]*_t9 + _hc2[6]*_t39 + _hc2[7]*_t73 + _hc3[1]*_t71 + _hc3[1]*_t77 + _hc3[10]*_t9 + _hc3[6]*_t39 + _hc3[7]*_t73 + _t39*_t68 + _t39*_t69 + _t43*_t72 + _t43*_t78 + _t45*_t74 + _t45*_t79 + _t61*_t84 + _t61*_t89 + _t63*_t76;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc2[11]*_t16 + _hc2[7]*_t93 + _hc2[8]*_t49 + _hc3[11]*_t16 + _hc3[7]*_t93 + _hc3[8]*_t49 + _t36*_t97 + _t36*_t98 + _t51*_t72 + _t51*_t78 + _t52*_t74 + _t52*_t79 + _t84*_t99 + _t89*_t99 + _t90*_t91 + _t90*_t94 + _t91*_t92 + _t92*_t94;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[1]*_t101 + _hc2[1]*_t113 + _hc2[10]*_t36 + _hc2[12] + _hc2[6]*_t105 + _hc2[6]*_t62 + _hc3[1]*_t101 + _hc3[1]*_t113 + _hc3[10]*_t36 + _hc3[12] + _hc3[6]*_t105 + _hc3[6]*_t62 + _hc4[3] + _t102*_t104 + _t103*_t120 + _t104*_t106 + _t104*_t121 + _t109*_t33 + _t110*_t33 + _t114*_t36 + _t115*_t36 + _t116*_t118 + _t119*_t69 + _t124*_t36 + _t126*_t36;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc2[1]*_t127 + _hc2[1]*_t136 + _hc2[10]*_t39 + _hc2[11]*_t73 + _hc2[13]*_t9 + _hc2[6]*_t71 + _hc2[6]*_t77 + _hc2[7]*_t129 + _hc2[7]*_t133 + _hc3[1]*_t127 + _hc3[1]*_t136 + _hc3[10]*_t39 + _hc3[11]*_t73 + _hc3[13]*_t9 + _hc3[2]*_t132*_t52 + _hc3[6]*_t71 + _hc3[6]*_t77 + _hc3[7]*_t129 + _hc3[7]*_t133 + _t102*_t131 + _t106*_t131 + _t109*_t134 + _t110*_t134 + _t114*_t39 + _t115*_t39 + _t119*_t83 + _t119*_t88 + _t120*_t75 + _t121*_t131 + _t124*_t39 + _t126*_t39 + _t128*_t130 + _t128*_t43 + _t130*_t135 + _t130*_t137 + _t132*_t51 + _t135*_t43 + _t137*_t43 + _t138*_t68 + _t138*_t69 + _t139*_t36 + _t140*_t36 + _t141*_t83 + _t141*_t88 + _t144*_t36 + _t147*_t36;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc2[1]*_t148 + _hc2[1]*_t151 + _hc2[1]*_t157 + _hc2[1]*_t158 + _hc2[10]*_t105 + _hc2[10]*_t62 + _hc2[13]*_t36 + _hc2[14] + _hc2[6]*_t101 + _hc2[6]*_t113 + _hc2[6]*_t152 + _hc2[6]*_t156 + _hc3[1]*_t148 + _hc3[1]*_t151 + _hc3[1]*_t157 + _hc3[1]*_t158 + _hc3[1]*_t162*_t57 + _hc3[10]*_t105 + _hc3[10]*_t62 + _hc3[13]*_t36 + _hc3[14] + _hc3[6]*_t101 + _hc3[6]*_t113 + _hc3[6]*_t152 + _hc3[6]*_t156 + _hc4[4] + _t102*_t154 + _t106*_t154 + _t114*_t119 + _t114*_t141 + _t115*_t119 + _t115*_t141 + _t121*_t154 + _t124*_t174 + _t124*_t175 + _t126*_t174 + _t126*_t175 + _t149*_t63 + _t149*_t67 + _t153*_t163*_t40 + _t159*_t160 + _t160*_t161 + _t162*_t31*_t56 + _t163*_t164 + _t163*_t169 + _t164*_t165 + _t165*_t169 + _t166*_t36 + _t167*_t36 + _t168*_t68 + _t168*_t69 + _t171*_t36 + _t173*_t36 + _t180*_t36 + _t183*_t36;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15] + _hc3[15] + _hc4[5] - _t186*xt - _t188*xt;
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
  const double d2f_drs_dxt = (0.1e1 / 0.8e1)*_hc2[16]*_t1*_t3*_t6 + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t3*_t6 - _t186 - _t188 - _t189*_t190 - _t191*_t192;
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
  const double d3f_drs_dxt2 = (0.1e1 / 0.32e2)*_hc2[17]*_t10*_t11*_t14 - _hc2[2]*_t196 + (0.1e1 / 0.32e2)*_hc3[17]*_t10*_t11*_t14 - _hc3[2]*_t196 - _t194*_t81 - _t195*_t85;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = (0.1e1 / 0.128e3)*_hc2[18]*_t17*_t19 + (0.1e1 / 0.128e3)*_hc3[18]*_t17*_t19 - _t1*_t199*_t27 - _t18*_t197 - _t197*_t85 - _t199*_t24;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[16]*_t36 + _hc2[19] + _hc3[16]*_t36 + _hc3[19] + _hc4[6] - _t201*xt - _t203*xt - _t204*xt - _t205*xt;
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
  const double d3f_drs_dz_dxt = (0.1e1 / 0.8e1)*_hc2[16]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc2[17]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc2[20]*_t1*_t3*_t6 + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc3[17]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc3[20]*_t1*_t3*_t6 - _t123*_t206 - _t201 - _t203 - _t204 - _t205 - _t206*_t44 - _t207*_t83 - _t207*_t88;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = (0.1e1 / 0.16e2)*_hc2[17]*_t10*_t14*_t17*_t30 + (0.1e1 / 0.128e3)*_hc2[18]*_t19*_t22*_t30*xt + (0.1e1 / 0.32e2)*_hc2[21]*_t10*_t11*_t14 + (0.1e1 / 0.16e2)*_hc3[17]*_t10*_t14*_t17*_t30 + (0.1e1 / 0.128e3)*_hc3[18]*_t19*_t22*_t30*xt + (0.1e1 / 0.32e2)*_hc3[21]*_t10*_t11*_t14 - _t123*_t208 - _t146*_t195 - _t195*_t48 - _t207*_t97 - _t207*_t98 - _t208*_t44 - _t209*_t83 - _t209*_t88;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[16]*_t105 + _hc2[16]*_t62 + _hc2[20]*_t36 + _hc2[22] + _hc3[16]*_t105 + _hc3[16]*_t62 + _hc3[20]*_t36 + _hc3[22] + _hc4[7] - _t210*xt - _t211*xt - _t213*xt - _t214*xt - _t216*xt - _t217*xt + _t218*_t36 + _t219*_t36 - _t220*xt - _t221*xt;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc2[16]*_t71 + _hc2[16]*_t77 + _hc2[17]*_t129 + _hc2[17]*_t133 - _hc2[2]*_t206*_t78 + _hc2[20]*_t39 + _hc2[21]*_t73 + _hc2[23]*_t9 + _hc3[16]*_t71 + _hc3[16]*_t77 + _hc3[17]*_t129 + _hc3[17]*_t133 + _hc3[20]*_t39 + _hc3[21]*_t73 + _hc3[23]*_t9 - _t144*_t207 - _t147*_t207 - _t179*_t206 - _t206*_t74 - _t206*_t79 - _t210 - _t211 - _t213 - _t214 - _t216 - _t217 + _t218*_t39 + _t219*_t39 - _t220 - _t221 - _t224*_t84 - _t224*_t89 + _t225*_t36 + _t226*_t36;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -_hc2[1]*_t200*_t227 + _hc2[16]*_t101 + _hc2[16]*_t113 + _hc2[16]*_t152 + _hc2[16]*_t156 + _hc2[20]*_t105 + _hc2[20]*_t62 + _hc2[23]*_t36 + _hc2[24] + _hc3[16]*_t101 + _hc3[16]*_t113 + _hc3[16]*_t152 + _hc3[16]*_t156 + _hc3[20]*_t105 + _hc3[20]*_t62 + _hc3[23]*_t36 + _hc3[24] + _hc4[8] - _t102*_t229 - _t106*_t229 - _t109*_t230 - _t110*_t230 + _t119*_t218 + _t119*_t219 - _t121*_t237*_t65 - _t124*_t238 - _t126*_t238 + _t141*_t218 + _t141*_t219 - _t159*_t231 - _t161*_t231 - _t180*_t207 - _t183*_t207 - _t202*_t227 - _t215*_t222*_t232 - 0.3e1 / 0.16e2*_t215*_t236 - _t223*_t232*_t69 + _t233*_t36 + _t234*_t36 + _t240*_t36 + _t242*_t36;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25] + _hc3[1]*_t245*xt + _hc3[25] + _hc4[9] + _t184*_t243*xt - _t244*xt - _t246*xt - _t249*xt - _t252*xt;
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
  const double d3f_drs2_dxt = (0.3e1 / 0.32e2)*_hc2[1]*_t1*_t193*_t3 - _hc2[17]*_t253 + (0.3e1 / 0.128e3)*_hc2[2]*_t10*_t11*_t198*xt + (0.1e1 / 0.8e1)*_hc2[26]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t193*_t3 - _hc3[17]*_t253 + (0.3e1 / 0.128e3)*_hc3[2]*_t10*_t11*_t198*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t3*_t6 - _t207*_t254 - _t207*_t255 - _t244 - _t246 - _t249 - _t252;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = -_hc2[17]*_t196 - _hc2[18]*_t256 + (0.3e1 / 0.64e2)*_hc2[2]*_t10*_t11*_t198 + (0.1e1 / 0.32e2)*_hc2[27]*_t10*_t11*_t14 + (0.3e1 / 0.512e3)*_hc2[3]*_t17*_t257*xt - _hc3[17]*_t196 - _hc3[18]*_t256 + (0.3e1 / 0.64e2)*_hc3[2]*_t10*_t11*_t198 + (0.1e1 / 0.32e2)*_hc3[27]*_t10*_t11*_t14 + (0.3e1 / 0.512e3)*_hc3[3]*_t17*_t257*xt - _t207*((0.1e1 / 0.32e2)*_hc2[18]*_t10*_t11*_t14 - _hc2[3]*_t196 - _hc2[4]*_t256) - _t207*((0.1e1 / 0.32e2)*_hc3[18]*_t10*_t11*_t14 - _hc3[3]*_t196 - _hc3[4]*_t256) - _t209*_t254 - _t209*_t255;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[26]*_t36 + _hc2[28] + _hc3[26]*_t36 + _hc3[28] + _hc4[10] + _t243*_t32*xt + _t245*_t68*xt + _t245*_t69*xt - _t259*xt + _t260*_t34*xt - _t261*xt - _t262*xt - _t263*xt - _t264*xt - _t265*xt - _t269*xt - _t273*xt;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = (0.3e1 / 0.32e2)*_hc2[1]*_t1*_t11*_t193*_t30 - _hc2[17]*_t274 + (0.3e1 / 0.128e3)*_hc2[2]*_t10*_t17*_t198*_t30*xt + (0.1e1 / 0.8e1)*_hc2[26]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc2[27]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc2[29]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t11*_t193*_t30 - _hc3[17]*_t274 + (0.3e1 / 0.128e3)*_hc3[2]*_t10*_t17*_t198*_t30*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc3[27]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc3[29]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t68 + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t69 + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t83*xt + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t88*xt - _t207*_t225 - _t207*_t226 - _t207*((0.1e1 / 0.8e1)*_hc2[17]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc2[18]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc2[21]*_t1*_t3*_t6 - _t142*_t207 - _t266 - _t267 - _t276*_t82) - _t207*((0.1e1 / 0.8e1)*_hc3[17]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc3[18]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc3[21]*_t1*_t3*_t6 - _t145*_t207 - _t270 - _t271 - _t276*_t30*_t86) - _t254*_t275 - _t255*_t275 - _t259 - _t261 - _t262 - _t263 - _t264 - _t265 - _t269 - _t273;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -_hc2[16]*_t278 - _hc2[16]*_t279 + _hc2[26]*_t105 + _hc2[26]*_t62 + _hc2[29]*_t36 + _hc2[30] - _hc3[16]*_t278 - _hc3[16]*_t279 + _hc3[26]*_t105 + _hc3[26]*_t62 + _hc3[29]*_t36 + _hc3[30] + _hc4[11] + _t124*_t285 + _t126*_t285 - _t207*_t240 - _t207*_t242 - _t207*(-_hc3[2]*_t278 - _t125*_t282 - _t182*_t207 - _t231*_t44 + _t242) - _t207*(-_hc2[2]*_t277*xt - _t122*_t282 - _t123*_t231 - _t178*_t207 + _t240) - _t218*_t282 - _t219*_t282 + _t222*_t243*_t60 + _t222*_t260*_t59 + _t236*_t260 + _t243*_t63*_t65*xt - _t248*_t278 - _t248*_t279 - _t251*_t278 - _t251*_t279 - _t268*_t282 - _t272*_t282 + _t281*_t68 + _t281*_t69 + _t283*_t36 + _t284*_t36;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.32e2)*_hc2[16]*_t1*_t193*_t3*xt + _hc2[31] + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t193*_t3*xt + _hc3[31] + _hc4[12] + (0.3e1 / 0.16e2)*_t1*_t193*_t248*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t251*_t3*xt - _t287*xt - _t288*xt - _t290*xt - _t291*xt - _t295*xt - _t299*xt - _t305*xt - _t310*xt;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = (0.3e1 / 0.32e2)*_hc2[16]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc2[17]*_t10*_t11*_t198*xt - _hc2[27]*_t253 + (0.1e1 / 0.8e1)*_hc2[32]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc3[17]*_t10*_t11*_t198*xt - _hc3[27]*_t253 + (0.1e1 / 0.8e1)*_hc3[32]*_t1*_t3*_t6 + (0.3e1 / 0.16e2)*_t1*_t193*_t248*_t3 + (0.3e1 / 0.16e2)*_t1*_t193*_t251*_t3 + (0.3e1 / 0.16e2)*_t1*_t193*_t254*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t255*_t3*xt - _t189*_t311 - _t191*_t311*xt + _t207*_t312 + _t207*_t313 - _t207*((0.3e1 / 0.32e2)*_hc2[2]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc2[3]*_t10*_t11*_t198*xt - _t207*((0.1e1 / 0.8e1)*_hc2[18]*_t1*_t3*_t6 - _hc2[4]*_t253 - _t301) - _t303 - _t312) - _t207*((0.3e1 / 0.32e2)*_hc3[2]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc3[3]*_t10*_t11*_t198*xt - _t207*((0.1e1 / 0.8e1)*_hc3[18]*_t1*_t3*_t6 - _hc3[4]*_t253 - _t306) - _t308 - _t313) - _t287 - _t288 - _t290 - _t291 - _t295 - _t299 - _t305 - _t310;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = (0.3e1 / 0.32e2)*_hc2[16]*_t1*_t11*_t193*_t30*xt - _hc2[26]*_t275 + (0.1e1 / 0.8e1)*_hc2[32]*_t1*_t11*_t30*_t6*xt + _hc2[33] - _hc3[1]*_t280*_t286 + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t11*_t193*_t30*xt - _hc3[26]*_t275 + (0.1e1 / 0.8e1)*_hc3[32]*_t1*_t11*_t30*_t6*xt + _hc3[33] + _hc4[13] + (0.3e1 / 0.16e2)*_t1*_t11*_t193*_t248*_t30*xt + (0.3e1 / 0.16e2)*_t1*_t11*_t193*_t251*_t30*xt + (0.3e1 / 0.32e2)*_t1*_t193*_t218*_t3*xt + (0.3e1 / 0.32e2)*_t1*_t193*_t219*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t268*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t272*_t3*xt - _t207*_t283 - _t207*_t284 + _t207*_t315 + _t207*_t316 - _t207*((0.3e1 / 0.32e2)*_hc2[2]*_t1*_t11*_t193*_t30*xt + (0.3e1 / 0.32e2)*_t1*_t122*_t193*_t3*xt - _t207*(-_t176*_t207 + _t239 - _t317*_t53) - _t275*_t302 - _t315) - _t207*((0.3e1 / 0.32e2)*_hc3[2]*_t1*_t11*_t193*_t30*xt + (0.3e1 / 0.32e2)*_t1*_t125*_t193*_t3*xt - _t207*(-_t181*_t207 + _t241 - _t317*_t55) - _t275*_t307 - _t316) - _t275*_t294 - _t275*_t298 - _t275*_t304 - _t275*_t309 - _t286*_t32*xt - _t314*_t68 - _t314*_t69;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_hc2[1]*_t1*_t3*_t318*xt - _hc2[16]*_t314 + (0.3e1 / 0.32e2)*_hc2[26]*_t1*_t193*_t3*xt - _hc2[32]*_t207 + _hc2[34] + (0.105e3 / 0.128e3)*_hc3[1]*_t1*_t3*_t318*xt - _hc3[16]*_t314 + (0.3e1 / 0.32e2)*_hc3[26]*_t1*_t193*_t3*xt - _hc3[32]*_t207 + _hc3[34] + _hc4[14] + (0.3e1 / 0.16e2)*_t1*_t193*_t294*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t298*_t3*xt + (0.9e1 / 0.32e2)*_t1*_t193*_t3*_t304*xt + (0.9e1 / 0.32e2)*_t1*_t193*_t3*_t309*xt + _t207*_t321 + _t207*_t323 - _t207*(_hc2[17]*_t285 + _hc2[32] - _t320 - _t325) - _t207*(_hc3[17]*_t285 + _hc3[32] - _t322 - _t327) - _t207*((0.3e1 / 0.32e2)*_hc2[17]*_t1*_t193*_t3*xt - _hc2[2]*_t314 + (0.3e1 / 0.16e2)*_t1*_t193*_t3*_t302*xt - _t207*((0.3e1 / 0.32e2)*_hc2[3]*_t1*_t193*_t3*xt - _t207*(_hc2[18] - _hc2[4]*_t207) - _t324) - _t321 - _t325) - _t207*((0.3e1 / 0.32e2)*_hc3[17]*_t1*_t193*_t3*xt - _hc3[2]*_t314 + (0.3e1 / 0.16e2)*_t1*_t193*_t3*_t307*xt - _t207*((0.3e1 / 0.32e2)*_hc3[3]*_t1*_t193*_t3*xt - _t207*(_hc3[18] - _hc3[4]*_t207) - _t326) - _t323 - _t327) - _t248*_t319*_t4 - _t251*_t319*_t4;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void optc_f2(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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
  const double _t11 = _hc0[0] + 0.1e1;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[5];
  const double _t17 = _t11*_t2;
  const double _t18 = (0.1e1 / 0.6e1)*_t17;
  const double _t19 = _t18*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / 0.2e1)*_hc0[9];
  const double _t24 = (0.1e1 / 0.3e1)*_t2;
  const double _t25 = _hc0[5]*_t24;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = (0.2e1 / 0.9e1)*_t27;
  const double _t29 = _t11*_t28;
  const double _t30 = (0.1e1 / 0.3e1)*_t8;
  const double _t33 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t34 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t35 = _t33*_t34;
  const double _t37 = _t11*_t27;
  const double _t39 = (rs * rs);
  const double _t40 = (0.1e1 / 0.18e2)*_t39;
  const double _t41 = (0.1e1 / (_t7 * _t7));
  const double _t42 = (0.2e1 / 0.9e1)*_t41;
  const double _t44 = _t33*(POW_1_3(_t8) * POW_1_3(_t8));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t37*_t40;
  const double _t58 = (0.1e1 / 0.2e1)*_hc0[12];
  const double _t60 = (rs * rs * rs);
  const double _t61 = (0.1e1 / 0.27e2)*_t60;
  const double _t62 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t66 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t67 = _t61*_t66;
  const double _t68 = (0.2e1 / 0.3e1)*_t27;
  const double _t69 = _t2*_t22;
  const double _t70 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t71 = (0.14e2 / 0.27e2)*_t70;
  const double _t72 = _t11*_t71;
  const double _t75 = (0.1e1 / 0.6e1)*_t39;
  const double _t76 = (0.2e1 / 0.3e1)*_t41;
  const double _t79 = (0.2e1 / 0.9e1)*_t39;
  const double _t82 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t83 = (0.14e2 / 0.27e2)*_t82;
  const double _t88 = _t79*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t61*_t62;
  const double _t96 = (0.4e1 / 0.27e2)*_t60;
  const double _t97 = pow(_t1, -0.5e1);
  const double _t98 = (0.8e1 / 0.27e2)*_t60;
  const double _t100 = pow(_t7, -0.5e1);
  const double _t101 = (0.2e1 / 0.3e1)*_t2;
  const double _t102 = _hc0[9]*_t27;
  const double _t103 = (0.8e1 / 0.9e1)*_t39;
  const double _t104 = (0.1e1 / 0.3e1)*_t39;
  const double _t105 = (0.1e1 / 0.81e2)*(rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = (0.2e1 / 0.3e1)*_t8;
  const double _t110 = (0.80e2 / 0.81e2)*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _t4*_t9;
  const double _t113 = _t106*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t117 = _t18*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = _t106*_t17;
  const double _t123 = (0.1e1 / 0.6e1)*_t122;
  const double _t124 = _t106*_t22;
  const double _t126 = (0.1e1 / 0.9e1)*_t39;
  const double _t130 = _t126*_t82;
  const double _t132 = (0.1e1 / 0.3e1)*rs;
  const double _t133 = _t132*_t2;
  const double _t135 = _t132*_t27;
  const double _t137 = _t132*_t8;
  const double _t139 = _t132*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _t126*_t70;
  const double _t143 = (0.5e1 / 0.9e1)*_t39;
  const double _t145 = (0.26e2 / 0.27e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = _t12*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = (0.1e1 / 0.3e1)*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = (0.2e1 / 0.3e1)*rs;
  const double _t155 = (0.8e1 / 0.9e1)*rs;
#endif
  double _hc1[126];
  f_pw91(p, _t6, 0.1e1, xs0, 0, 0, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.1e1, _hc2);
  double _hc3[126];
  f_pw91(p, _t10, -0.1e1, xs1, 0, 0, _hc3);
  const double _t13 = _hc2[0] + 0.1e1;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / 0.2e1)*_hc2[5];
  const double _t20 = _t13*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = (0.1e1 / 0.2e1)*_hc2[9];
  const double _t26 = _hc1[70]*_t6;
  const double _t31 = _hc2[5]*_t30;
  const double _t32 = _hc3[70]*_t10;
  const double _t36 = _hc1[105]*_t35;
  const double _t38 = _t36*_t37;
  const double _t43 = _t13*_t42;
  const double _t45 = _hc3[105]*_t44;
  const double _t46 = _t13*_t41;
  const double _t47 = _t45*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc3[80]*_t10;
  const double _t49 = _hc3[111]*_t44;
  const double _t50 = _t40*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc3[86]*_t10;
  const double _t52 = _hc3[114]*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _hc1[80]*_t6;
  const double _t54 = _hc1[111]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _hc1[86]*_t6;
  const double _t57 = _hc1[114]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.1e1 / 0.2e1)*_hc2[12];
  const double _t63 = _hc1[120]*_t11;
  const double _t64 = _t62*_t63;
  const double _t65 = _hc3[120]*_t13;
  const double _t73 = _hc0[5]*_t36;
  const double _t74 = _t27*_t73;
  const double _t77 = _hc2[5]*_t76;
  const double _t78 = _t23*_t8;
  const double _t80 = _t11*_t36;
  const double _t81 = _t70*_t80;
  const double _t84 = _t13*_t83;
  const double _t85 = _hc2[5]*_t45;
  const double _t86 = _t41*_t85;
  const double _t87 = _t13*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc3[123]*_t13;
  const double _t90 = _hc2[5]*_t49;
  const double _t91 = _t13*_t49;
  const double _t92 = _hc1[123]*_t11;
  const double _t94 = _t11*_t54;
  const double _t95 = _hc0[5]*_hc1[120];
  const double _t99 = _hc2[5]*_hc3[120];
  const double _t107 = _hc1[125]*_t106*_t11;
  const double _t109 = _hc2[9]*_t41;
  const double _t112 = _hc3[125]*_t111*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = _t111*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _t111*_t16;
  const double _t116 = _hc1[70]*_t106;
  const double _t118 = _hc3[70]*_t111;
  const double _t119 = _t21*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t111*_t20;
  const double _t121 = (0.1e1 / 0.6e1)*_t120;
  const double _t125 = _hc1[70]*_t124;
  const double _t127 = _t63*_t70;
  const double _t128 = _t111*_t23;
  const double _t129 = _hc3[70]*_t128;
  const double _t131 = _hc0[5]*_t116;
  const double _t134 = _t11*_t116;
  const double _t136 = _hc2[5]*_t118;
  const double _t138 = _t118*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t140 = _hc3[80]*_t111;
  const double _t142 = _hc1[80]*_t106;
  const double _t144 = _t22*_t36;
  const double _t146 = _t23*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = _t14*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _t27*_t63;
  const double _t150 = _t41*_t65;
  const double _t151 = _t16*_t44;
  const double _t153 = (0.1e1 / 0.3e1)*_t20;
#endif

  const double f = _hc1[0]*_t12 + _hc3[0]*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[15]*_t14;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc3[25]*_t14;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc3[31]*_t14;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc3[34]*_t14;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[15]*_t12;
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
  const double d2f_dxs02 = _hc1[25]*_t12;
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
  const double d3f_dxs03 = _hc1[31]*_t12;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc1[34]*_t12;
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
  const double df_dz = _hc1[0]*_t15 - _hc1[70]*_t19 - _hc3[0]*_t16 + _hc3[70]*_t10*_t21;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc3[15]*_t16 + (0.1e1 / 0.6e1)*_hc3[80]*_t13*_t4*_t8*_t9*rs;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc3[25]*_t16 + (0.1e1 / 0.6e1)*_hc3[86]*_t13*_t4*_t8*_t9*rs;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = -_hc3[31]*_t16 + (0.1e1 / 0.6e1)*_hc3[89]*_t13*_t4*_t8*_t9*rs;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc1[15]*_t15 - _hc1[80]*_t19;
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
  const double d3f_dz_dxs02 = _hc1[25]*_t15 - _hc1[86]*_t19;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc1[31]*_t15 - _hc1[89]*_t19;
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
  const double d2f_dz2 = _hc1[0]*_t22 + _hc3[0]*_t23 - _t25*_t26 + _t26*_t29 - _t31*_t32 + _t32*_t43 + _t38*_t40 + _t40*_t47;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc3[15]*_t23 - _t31*_t48 + _t43*_t48 + _t49*_t50;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _hc3[25]*_t23 - _t31*_t51 + _t43*_t51 + _t50*_t52;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc1[15]*_t22 - _t25*_t53 + _t29*_t53 + _t54*_t55;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc1[25]*_t22 - _t25*_t56 + _t29*_t56 + _t55*_t57;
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
  const double d3f_dz3 = _hc0[5]*_t26*_t68 + _hc1[0]*_t58 - _hc3[0]*_t59 - _t26*_t69 - _t26*_t72 - _t32*_t77 + _t32*_t78 + _t32*_t84 - _t61*_t64 + _t65*_t67 + _t74*_t75 - _t75*_t86 - _t79*_t81 + _t87*_t88;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc3[15]*_t59 - _t41*_t75*_t90 - _t48*_t77 + _t48*_t78 + _t48*_t84 + _t67*_t89 + _t88*_t91;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = (0.1e1 / 0.2e1)*_hc0[12]*_hc1[15] + (0.1e1 / 0.6e1)*_hc0[5]*_hc1[111]*_t27*_t33*_t34*_t39 + (0.2e1 / 0.3e1)*_hc0[5]*_hc1[80]*_t27*_t3*_t4*rs - _t53*_t69 - _t53*_t72 - _t70*_t79*_t94 - _t92*_t93;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = -_hc0[12]*_t101*_t26 + (0.1e1 / 0.2e1)*_hc0[14]*_hc1[0] - 0.56e2 / 0.27e2*_hc0[5]*_t26*_t70 - _hc2[12]*_t108*_t32 + (0.1e1 / 0.2e1)*_hc2[14]*_hc3[0] - 0.56e2 / 0.27e2*_hc2[5]*_t32*_t82 + _t100*_t105*_t112 + _t100*_t65*_t98 + _t102*_t104*_t36 + (0.4e1 / 0.3e1)*_t102*_t26 - _t103*_t70*_t73 - _t103*_t82*_t85 + _t104*_t109*_t45 + _t105*_t107*_t97 + (0.4e1 / 0.3e1)*_t109*_t32 + (0.140e3 / 0.81e2)*_t11*_t26*_t62 + _t110*_t62*_t80 + _t110*_t66*_t87 + (0.140e3 / 0.81e2)*_t13*_t32*_t66 - _t62*_t95*_t96 + _t63*_t97*_t98 - _t66*_t96*_t99;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[70]*_t113 + _hc3[70]*_t114;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc3[80]*_t114;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc3[86]*_t114;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc3[89]*_t114;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc1[80]*_t113;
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
  const double d3f_drs_dxs02 = _hc1[86]*_t113;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc1[89]*_t113;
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
  const double d2f_drs_dz = _hc1[70]*_t106*_t15 - _hc3[70]*_t115 - _t116*_t18 - _t117*_t36 + _t118*_t21 + _t119*_t45;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc3[80]*_t115 + _hc3[80]*_t121 + _t119*_t49;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = -_hc3[86]*_t115 + _hc3[86]*_t121 + _t119*_t52;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = (0.1e1 / 0.2e1)*_hc0[5]*_hc1[80]*_t3*_t4 - _hc1[80]*_t123 - _t117*_t54;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = (0.1e1 / 0.2e1)*_hc0[5]*_hc1[86]*_t3*_t4 - _hc1[86]*_t123 - _t117*_t57;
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
  const double d3f_drs_dz2 = _t125 + _t126*_t127 + _t129 + _t130*_t65 - _t131*_t24 - _t133*_t73 + _t134*_t28 + _t135*_t80 - _t136*_t30 - _t137*_t85 + _t138*_t42 + _t139*_t87;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc3[80]*_t128 + _t130*_t89 - _t137*_t90 + _t139*_t91 - _t140*_t31 + _t140*_t43;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_hc0[5]*_t133*_t54 + _hc1[80]*_t124 + _t135*_t94 + _t141*_t92 - _t142*_t25 + _t142*_t29;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t104*_t70*_t95 - _t104*_t82*_t99 - _t107*_t93 + _t112*_t67 + _t116*_t58 - _t118*_t59 - _t125*_t2 + _t129*_t8 + _t131*_t68 - _t134*_t71 - _t136*_t76 + _t138*_t83 - _t143*_t64 + _t143*_t65*_t66 - _t144*_t2*rs - _t145*_t81 + _t145*_t82*_t87 + _t146*_t8*rs + _t74*rs - _t86*rs;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[105]*_t147 + _hc3[105]*_t148;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc3[111]*_t148;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc3[114]*_t148;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc1[111]*_t147;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc1[114]*_t147;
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
  const double d3f_drs2_dz = _hc1[105]*_t15*_t35 - _hc3[105]*_t151 - _t132*_t149 + _t132*_t150 - _t152*_t36 + _t153*_t45;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = -_hc3[111]*_t151 + _t139*_t89 + _t153*_t49;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = (0.1e1 / 0.2e1)*_hc0[5]*_hc1[111]*_t33*_t34 - _t135*_t92 - _t152*_t54;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -_t101*_t73 + _t107*_t141 - _t108*_t85 + _t112*_t130 + _t127*_t155 + _t144 + _t146 - _t154*_t27*_t95 - _t154*_t41*_t99 + _t155*_t65*_t82 + (0.5e1 / 0.9e1)*_t38 + (0.5e1 / 0.9e1)*_t47;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[120]*_t17 + _hc3[120]*_t20;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc3[123]*_t20;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc1[123]*_t17;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = 0;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -0.1e1 / 0.3e1*_hc1[125]*_t37*_t6 + (0.1e1 / 0.3e1)*_hc3[125]*_t10*_t46 - _t149 + _t150 + _t2*_t95 - _t8*_t99;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[125]*_t122 + _hc3[125]*_t120;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
  const double _t20 = 0.0063883732000000002*rs + 0.03109;
  const double _t21 = -_t20;
  const double _t22 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973866044103793*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698273699999998*_t26 - 0.2194783005*_t27 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.04459485186*_t26 - 0.17489865899999998*_t27 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279982860000002*_t26 - 0.2361579087*_t27 - 0.061303990160000002*rs - 0.2230841432;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.0132882934*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.07639991430000001*_t44 + 0.11807895435*_t45 - 0.061303990160000002;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559965720000004*_t26 - 0.4723158174*_t27 - 0.12260798032*rs - 0.4461682864;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.02229742593*_t44 + 0.087449329499999992*_t45 - 0.033551767079999996;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189703719999999*_t26 - 0.34979731799999997*_t27 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078491368499999992*_t44 + 0.10973915025*_t45 - 0.038873070599999997;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31396547399999997*_t26 - 0.438956601*_t27 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199957150000005*_t87 - 0.17711843152500001*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864880200000001*_t52;
  const double _t92 = 0.0265765868*rs + 0.124364;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864880200000001*_t53*_t57;
  const double _t99 = -0.15279982860000002*_t44 + 0.2361579087*_t45 - 0.12260798032;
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
  const double _t111 = -0.61119931440000008*_t26 - 0.94463163480000001*_t27 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148712965*_t87 - 0.13117399424999998*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696446794910409*_t13;
  const double _t125 = _t124*_t19;
  const double _t126 = -0.45839948580000006*_t26 - 0.70847372610000003*_t27 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t127 = _t126*_t53;
  const double _t128 = _t127*_t56;
  const double _t129 = _t128*_t82;
  const double _t130 = 0.006592159813231138*_t71;
  const double _t131 = -0.04459485186*_t44 + 0.17489865899999998*_t45 - 0.067103534159999992;
  const double _t132 = _t62*_t63;
  const double _t133 = _t14*_t32;
  const double _t134 = _t132*_t133;
  const double _t135 = _t131*_t134;
  const double _t136 = _t132*_t60;
  const double _t137 = _t133*_t136;
  const double _t138 = _t131*_t68;
  const double _t139 = _t133*_t138;
  const double _t140 = _t68*_t69;
  const double _t141 = _t140*_t60;
  const double _t142 = _t124*_t141;
  const double _t143 = -0.17837940744*_t26 - 0.69959463599999994*_t27 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t144 = pow(_t10, -0.5e1);
  const double _t145 = _t144*_t65;
  const double _t146 = _t14*_t145;
  const double _t147 = _t143*_t146;
  const double _t148 = _t146*_t69;
  const double _t149 = -0.13378455557999999*_t26 - 0.52469597699999992*_t27 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t150 = _t149*_t35*_t62;
  const double _t151 = _t150*_t70;
  const double _t152 = 0.039245684249999996*_t87 - 0.16460872537499999*_t88;
  const double _t153 = (_t28 * _t28 * _t28);
  const double _t154 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t155 = pow(_t22, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = -0.15698273699999998*_t44 + 0.2194783005*_t45 - 0.077746141199999994;
  const double _t159 = _t158*_t21;
  const double _t160 = _t77*_t78;
  const double _t161 = _t160*_t28;
  const double _t162 = _t21*_t74;
  const double _t163 = _t31*_t85;
  const double _t164 = _t163*_t74;
  const double _t165 = 0.2e1*_t84;
  const double _t166 = -0.62793094799999993*_t26 - 0.877913202*_t27 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t167 = pow(_t22, -0.5e1);
  const double _t168 = _t167*_t80;
  const double _t169 = _t168*_t21;
  const double _t170 = -0.47094821099999995*_t26 - 0.65843490149999995*_t27 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t171 = _t170*_t84;
  const double _t172 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = pow(rs, -2.5);
  const double _t174 = pow(rs, -0.7e1 / 0.2e1);
  const double _t175 = _t40*(-0.057299935725000008*_t173 + 0.44279607881250005*_t174);
  const double _t176 = 0.1063063472*_t97;
  const double _t177 = (_t46 * _t46)*_t49;
  const double _t178 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t179 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t180 = 0.053153173599999999*_t48;
  const double _t181 = _t103*_t180;
  const double _t182 = _t102*_t46;
  const double _t183 = _t180*_t182;
  const double _t184 = 0.053153173599999999*_t100;
  const double _t185 = 0.1063063472*_t108*_t53;
  const double _t186 = _t105*_t49*_t99;
  const double _t187 = _t2*_t99;
  const double _t188 = 0.3e1*_t108*_t187;
  const double _t189 = 0.07639991430000001*_t87 - 0.35423686305000002*_t88;
  const double _t190 = _t189*_t2*_t57;
  const double _t191 = 0.032487183262504181*_t26 + 0.050210169272576204*_t27 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t192 = 0.01624359163125209*_t26 + 0.025105084636288102*_t27 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t193 = _t102*_t82;
  const double _t194 = 0.2e1*_t193*_t89;
  const double _t195 = _t189*_t193;
  const double _t196 = 0.3e1*_t107*_t54*_t89;
  const double _t197 = -0.22919974290000003*_t44 + 0.35423686305000002*_t45 - 0.18391197048000002;
  const double _t198 = 0.2e1*_t2;
  const double _t199 = _t50*_t96;
  const double _t200 = _t198*_t199;
  const double _t201 = _t197*_t200;
  const double _t202 = 0.2e1*_t187*_t199;
  const double _t203 = _t200*_t46;
  const double _t204 = _t114*(-0.30559965720000004*_t44 + 0.4723158174*_t45 - 0.24521596064000001);
  const double _t205 = 0.2e1*_t99;
  const double _t206 = _t114*_t205;
  const double _t207 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t208 = _t198*_t207;
  const double _t209 = _t208*(-0.91679897160000012*_t26 - 1.4169474522000001*_t27 - 0.36782394096000004*rs - 1.3385048592);
  const double _t210 = _t111*_t208;
  const double _t211 = _t109*_t207;
  const double _t212 = _t43*(-0.016723069447499999*_t173 + 0.32793498562499995*_t174);
  const double _t213 = _t132*(_t60 * _t60);
  const double _t214 = _t128*_t180;
  const double _t215 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t216 = _t56*_t82;
  const double _t217 = _t197*_t216*_t53;
  const double _t218 = _t103*_t112;
  const double _t219 = _t111*_t198*_t218;
  const double _t220 = _t218*_t54;
  const double _t221 = _t111*_t2;
  const double _t222 = _t112*_t182;
  const double _t223 = _t221*_t222;
  const double _t224 = _t109*_t222;
  const double _t225 = _t126*_t205*_t216;
  const double _t226 = 0.3e1*_t105*_t127*_t38;
  const double _t227 = 0.0087895464176415174*_t32;
  const double _t228 = _t131*_t227;
  const double _t229 = _t132*_t228;
  const double _t230 = _t136*_t227;
  const double _t231 = _t228*_t68;
  const double _t232 = 0.017579092835283035*_t141;
  const double _t233 = _t131*_t14;
  const double _t234 = _t136*_t233;
  const double _t235 = 1.7544670192365612*_t13;
  const double _t236 = _t235*_t60;
  const double _t237 = _t138*_t236;
  const double _t238 = _t51*_t95*(-0.76399914300000016*_t26 - 1.1807895435*_t27 - 0.3065199508*rs - 1.115420716);
  const double _t239 = _t221*_t238;
  const double _t240 = _t238*_t54;
  const double _t241 = _t126*_t54;
  const double _t242 = _t241*_t51*_t95;
  const double _t243 = _t117*_t124*_t132*_t32;
  const double _t244 = 0.02229742593*_t87 - 0.26234798849999996*_t88;
  const double _t245 = _t134*_t244;
  const double _t246 = _t117*_t140*_t235;
  const double _t247 = _t133*_t244*_t68;
  const double _t248 = 0.0087895464176415174*_t145*_t19;
  const double _t249 = -0.066892277789999996*_t44 + 0.26234798849999996*_t45 - 0.10065530123999999;
  const double _t250 = _t122*_t124*_t64;
  const double _t251 = _t249*_t250;
  const double _t252 = _t131*_t250;
  const double _t253 = _t250*_t60;
  const double _t254 = _t146*(-0.089189703719999999*_t44 + 0.34979731799999997*_t45 - 0.13420706831999998);
  const double _t255 = _t124*_t131;
  const double _t256 = _t145*_t255;
  const double _t257 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t258 = _t257*(-0.26756911115999998*_t26 - 1.0493919539999998*_t27 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t259 = _t143*_t257;
  const double _t260 = _t257*_t69;
  const double _t261 = _t111*_t112*_t241*_t56;
  const double _t262 = 0.0087895464176415174*_t151;
  const double _t263 = _t255*_t32;
  const double _t264 = _t144*_t63;
  const double _t265 = _t143*_t263*_t264;
  const double _t266 = _t233*_t264*_t70;
  const double _t267 = _t264*_t60;
  const double _t268 = _t133*_t143*_t267;
  const double _t269 = _t267*_t70;
  const double _t270 = _t249*_t62;
  const double _t271 = _t35*_t70;
  const double _t272 = _t271*_t67;
  const double _t273 = _t150*_t263;
  const double _t274 = _t150*_t236*_t69;
  const double _t275 = _t121*_t65*(-0.22297425930000001*_t26 - 0.87449329499999995*_t27 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t276 = _t275*_t67;
  const double _t277 = _t121*_t149*_t65*_t69;
  const double _t278 = _t143*_t144*_t149;
  const double _t279 = 0.025553492800000001*_t161;
  const double _t280 = _t21*(0.078491368499999992*_t87 - 0.32921745074999997*_t88);
  const double _t281 = 0.2e1*_t21;
  const double _t282 = -0.23547410549999997*_t44 + 0.32921745074999997*_t45 - 0.11661921179999998;
  const double _t283 = _t156*_t79;
  const double _t284 = 0.2e1*_t159;
  const double _t285 = _t153*_t154/pow(_t22, 0.7e1);
  const double _t286 = _t281*_t285;
  const double _t287 = _t170*_t172;
  const double _t288 = _t14*_t271;
  const double _t289 = _t167*_t28*_t78;
  const double _t290 = _t166*_t289;
  const double _t291 = _t171*_t31;
  const double _t292 = _t14*_t275;
  const double _t293 = _t155*_t80;
  const double _t294 = _t293*(-0.78491368499999992*_t26 - 1.0973915025000001*_t27 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482233974552045*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063883732000000002*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608979078130226*_t26 - 0.0062762711590720255*_t27 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t42*(0.00019598426020565857*_t26 + 0.00076863994083187757*_t27 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020057286198268969*_t26 + 0.0028042185857914933*_t27 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t74*_t75 + _t84*_t86) + 0.0043947732088207587*_t32*_t59 - 0.0265765868*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t125 + _t129 + _t130*_t19 + _t135*_t19 + _t137*_t19 - _t139*_t19 - _t142*_t19 + _t147*_t19 + _t148*_t19 - _t151*_t67 + _t17*_t66*(-0.013184319626462276*_t16 - 0.006592159813231138*_t18 + 0.013184319626462276) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947732088207587*rs - 0.039503579405130412) - _t129 - _t130 - _t135 - _t137 + _t139 + _t14*_t151 + _t142 - _t147 - _t148 + _t152*_t75 + _t157*(-0.0127767464*rs - 0.062179999999999999) - _t159*_t161 + _t159*_t86 - _t161*_t162 + _t164*_t165 - _t166*_t169 - _t168*_t84 + _t171*_t172 + _t39*(-0.0030456734308597672*_t44 + 0.0047072033693040189*_t45 - 0.0024438762235103788) + _t42*(0.00014698819515424394*_t44 - 0.00057647995562390821*_t45 + 0.00022117861060766742) + 0.006592159813231138*_t66 + _t73*(0.0015042964648701725*_t44 - 0.0021031639393436202*_t45 + 0.00074500704726824379) + 0.019165119600000002*_t81 - 0.019165119600000002*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864880200000001*_t39*_t46 + 0.006592159813231138*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t177*_t48 - _t113*_t191 - _t113*_t192 + 0.0087895464176415174*_t117*_t59 + _t123*_t17*(0.035158185670566069*_t16 + 0.017579092835283035*_t18 - 0.035158185670566069) + _t125*_t269 + 3.5089340384731225*_t13*_t19*_t215 - _t143*_t248 + _t143*_t276 + _t175 - _t176 + _t178*_t179 + _t181 + _t183 - _t184 - _t185 - _t186 + _t188 - _t19*_t212 - _t19*_t229 - _t19*_t230 + _t19*_t231 + _t19*_t232 + _t19*_t234 - _t19*_t237 + _t19*_t243 + _t19*_t245 - _t19*_t246 - _t19*_t247 - _t19*_t251 - _t19*_t252 - _t19*_t253 + _t19*_t254 + _t19*_t256 - _t19*_t258 - _t19*_t259 - _t19*_t260 + _t19*_t262 + _t19*_t265 + _t19*_t266 + _t19*_t268 - _t19*_t273 - _t19*_t274 + _t19*(_t113*_t191 + _t113*_t192 - 0.017579092835283035*_t123 - _t124*_t269 - _t14*_t277 - _t143*_t292 + _t145*(-0.0015678740816452686*_t26 - 0.0061491195266550206*_t27 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t145*(-0.00078393704082263429*_t26 - 0.0030745597633275103*_t27 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t152*_t161*_t281 + 0.3e1*_t152*_t163*_t84 - 0.051106985600000002*_t157 + _t158*_t279 - _t158*_t289*_t84 - 0.025553492800000001*_t158*_t86 - _t159*_t160*_t74 + 0.3e1*_t159*_t164 + _t160*_t20*(_t74 * _t74) - _t161*_t280 + 0.2e1*_t162*_t283 - _t162*_t290 - 0.051106985600000002*_t164*_t83 + _t165*_t285 - _t165*_t289*_t74 + _t166*_t167*_t28*_t291 - _t166*_t21*_t294 + _t166*_t286 - _t168*_t284 + _t168*(-0.016045828958615175*_t26 - 0.022433748686331946*_t27 - 0.0039733709187639663*rs - 0.019695251646131003) + _t168*(-0.0080229144793075875*_t26 - 0.011216874343165973*_t27 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t169*(-0.31396547399999997*_t44 + 0.438956601*_t45 - 0.15549228239999999) - _t171*_t293 + _t172*_t282*_t84 - _t175 + _t176 + _t177*_t82 - _t178*_t179 - _t181 - _t183 + _t184 + _t185 + _t186 - _t188 - _t190 + _t194 + _t195 - _t196 - _t201 - _t202 - _t203 + _t204 + _t206 - _t209 - _t210 - _t211 + _t212 + _t213*_t76 + _t214 + _t215*(0.013184319626462274*rs + 0.11851073821539124) - _t217 + _t219 + _t220 + _t223 + _t224 - _t225 - _t226 + _t229 + _t230 - _t231 - _t232 - _t234 + _t237 + _t239 + _t240 + _t242 - _t243 - _t245 + _t246 + _t247 + _t251 + _t252 + _t253 - _t254 - _t256 + _t258 + _t259 + _t260 - _t261 - _t262 - _t265 - _t266 - _t268 + _t270*_t288 + _t273 + _t274 + _t278*_t288 + _t279*_t74 + _t280*_t86 + _t281*_t282*_t283 + _t283*_t284 + _t284*_t287 - _t284*_t290 + _t286*(-0.9418964219999999*_t26 - 1.3168698029999999*_t27 - 0.23323842359999997*rs - 1.156118958) - 0.025553492800000001*_t287*_t83 + 0.3e1*_t291*_t74*_t77 - _t292*_t69 - _t294*_t84 + _t39*(0.0020304489539065113*_t87 - 0.0094144067386080377*_t88) + _t42*(-9.7992130102829287e-5*_t87 + 0.0011529599112478164*_t88) + _t73*(-0.0010028643099134484*_t87 + 0.0042063278786872394*_t88) + _t75*(-0.058868526374999994*_t173 + 0.41152181343749994*_t174) + (_t28 * _t28 * _t28 * _t28)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) + _t190 - _t194 - _t195 + _t196 + _t201 + _t202 + _t203 - _t204 - _t206 + _t209 + _t210 + _t211 + _t213*_t67 - _t214 + _t217 - _t219 - _t220 - _t223 - _t224 + _t225 + _t226 - _t239 - _t240 - _t242 - _t248*_t69 + _t261 - _t270*_t272 - _t272*_t278 + _t276*_t69 + _t277*_t67 - 0.053153173599999999*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zetam1(const xc_func_type *p, double rs, double *out) {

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
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
  const double _t20 = 0.0063883732000000002*rs + 0.03109;
  const double _t21 = -_t20;
  const double _t22 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973866044103793*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698273699999998*_t26 - 0.2194783005*_t27 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.04459485186*_t26 - 0.17489865899999998*_t27 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279982860000002*_t26 - 0.2361579087*_t27 - 0.061303990160000002*rs - 0.2230841432;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.0132882934*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.07639991430000001*_t44 + 0.11807895435*_t45 - 0.061303990160000002;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559965720000004*_t26 - 0.4723158174*_t27 - 0.12260798032*rs - 0.4461682864;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.02229742593*_t44 + 0.087449329499999992*_t45 - 0.033551767079999996;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189703719999999*_t26 - 0.34979731799999997*_t27 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078491368499999992*_t44 + 0.10973915025*_t45 - 0.038873070599999997;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31396547399999997*_t26 - 0.438956601*_t27 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199957150000005*_t87 - 0.17711843152500001*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864880200000001*_t52;
  const double _t92 = 0.0265765868*rs + 0.124364;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864880200000001*_t53*_t57;
  const double _t99 = -0.15279982860000002*_t44 + 0.2361579087*_t45 - 0.12260798032;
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
  const double _t111 = -0.61119931440000008*_t26 - 0.94463163480000001*_t27 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148712965*_t87 - 0.13117399424999998*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696446794910409*_t13;
  const double _t125 = _t124*_t19;
  const double _t126 = -0.45839948580000006*_t26 - 0.70847372610000003*_t27 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t127 = _t126*_t53;
  const double _t128 = _t127*_t56;
  const double _t129 = _t128*_t82;
  const double _t130 = 0.006592159813231138*_t71;
  const double _t131 = -0.04459485186*_t44 + 0.17489865899999998*_t45 - 0.067103534159999992;
  const double _t132 = _t62*_t63;
  const double _t133 = _t14*_t32;
  const double _t134 = _t132*_t133;
  const double _t135 = _t131*_t134;
  const double _t136 = _t132*_t60;
  const double _t137 = _t133*_t136;
  const double _t138 = _t131*_t68;
  const double _t139 = _t133*_t138;
  const double _t140 = _t68*_t69;
  const double _t141 = _t140*_t60;
  const double _t142 = _t124*_t141;
  const double _t143 = -0.17837940744*_t26 - 0.69959463599999994*_t27 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t144 = pow(_t10, -0.5e1);
  const double _t145 = _t144*_t65;
  const double _t146 = _t14*_t145;
  const double _t147 = _t143*_t146;
  const double _t148 = _t146*_t69;
  const double _t149 = -0.13378455557999999*_t26 - 0.52469597699999992*_t27 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t150 = _t149*_t35*_t62;
  const double _t151 = _t150*_t70;
  const double _t152 = 0.039245684249999996*_t87 - 0.16460872537499999*_t88;
  const double _t153 = (_t28 * _t28 * _t28);
  const double _t154 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t155 = pow(_t22, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = -0.15698273699999998*_t44 + 0.2194783005*_t45 - 0.077746141199999994;
  const double _t159 = _t158*_t21;
  const double _t160 = _t77*_t78;
  const double _t161 = _t160*_t28;
  const double _t162 = _t21*_t74;
  const double _t163 = _t31*_t85;
  const double _t164 = _t163*_t74;
  const double _t165 = 0.2e1*_t84;
  const double _t166 = -0.62793094799999993*_t26 - 0.877913202*_t27 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t167 = pow(_t22, -0.5e1);
  const double _t168 = _t167*_t80;
  const double _t169 = _t168*_t21;
  const double _t170 = -0.47094821099999995*_t26 - 0.65843490149999995*_t27 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t171 = _t170*_t84;
  const double _t172 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = pow(rs, -2.5);
  const double _t174 = pow(rs, -0.7e1 / 0.2e1);
  const double _t175 = _t40*(-0.057299935725000008*_t173 + 0.44279607881250005*_t174);
  const double _t176 = 0.1063063472*_t97;
  const double _t177 = (_t46 * _t46)*_t49;
  const double _t178 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t179 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t180 = 0.053153173599999999*_t48;
  const double _t181 = _t103*_t180;
  const double _t182 = _t102*_t46;
  const double _t183 = _t180*_t182;
  const double _t184 = 0.053153173599999999*_t100;
  const double _t185 = 0.1063063472*_t108*_t53;
  const double _t186 = _t105*_t49*_t99;
  const double _t187 = _t2*_t99;
  const double _t188 = 0.3e1*_t108*_t187;
  const double _t189 = 0.07639991430000001*_t87 - 0.35423686305000002*_t88;
  const double _t190 = _t189*_t2*_t57;
  const double _t191 = 0.032487183262504181*_t26 + 0.050210169272576204*_t27 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t192 = 0.01624359163125209*_t26 + 0.025105084636288102*_t27 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t193 = _t102*_t82;
  const double _t194 = 0.2e1*_t193*_t89;
  const double _t195 = _t189*_t193;
  const double _t196 = 0.3e1*_t107*_t54*_t89;
  const double _t197 = -0.22919974290000003*_t44 + 0.35423686305000002*_t45 - 0.18391197048000002;
  const double _t198 = 0.2e1*_t2;
  const double _t199 = _t50*_t96;
  const double _t200 = _t198*_t199;
  const double _t201 = _t197*_t200;
  const double _t202 = 0.2e1*_t187*_t199;
  const double _t203 = _t200*_t46;
  const double _t204 = _t114*(-0.30559965720000004*_t44 + 0.4723158174*_t45 - 0.24521596064000001);
  const double _t205 = 0.2e1*_t99;
  const double _t206 = _t114*_t205;
  const double _t207 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t208 = _t198*_t207;
  const double _t209 = _t208*(-0.91679897160000012*_t26 - 1.4169474522000001*_t27 - 0.36782394096000004*rs - 1.3385048592);
  const double _t210 = _t111*_t208;
  const double _t211 = _t109*_t207;
  const double _t212 = _t43*(-0.016723069447499999*_t173 + 0.32793498562499995*_t174);
  const double _t213 = _t132*(_t60 * _t60);
  const double _t214 = _t128*_t180;
  const double _t215 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t216 = _t56*_t82;
  const double _t217 = _t197*_t216*_t53;
  const double _t218 = _t103*_t112;
  const double _t219 = _t111*_t198*_t218;
  const double _t220 = _t218*_t54;
  const double _t221 = _t111*_t2;
  const double _t222 = _t112*_t182;
  const double _t223 = _t221*_t222;
  const double _t224 = _t109*_t222;
  const double _t225 = _t126*_t205*_t216;
  const double _t226 = 0.3e1*_t105*_t127*_t38;
  const double _t227 = 0.0087895464176415174*_t32;
  const double _t228 = _t131*_t227;
  const double _t229 = _t132*_t228;
  const double _t230 = _t136*_t227;
  const double _t231 = _t228*_t68;
  const double _t232 = 0.017579092835283035*_t141;
  const double _t233 = _t131*_t14;
  const double _t234 = _t136*_t233;
  const double _t235 = 1.7544670192365612*_t13;
  const double _t236 = _t235*_t60;
  const double _t237 = _t138*_t236;
  const double _t238 = _t51*_t95*(-0.76399914300000016*_t26 - 1.1807895435*_t27 - 0.3065199508*rs - 1.115420716);
  const double _t239 = _t221*_t238;
  const double _t240 = _t238*_t54;
  const double _t241 = _t126*_t54;
  const double _t242 = _t241*_t51*_t95;
  const double _t243 = _t117*_t124*_t132*_t32;
  const double _t244 = 0.02229742593*_t87 - 0.26234798849999996*_t88;
  const double _t245 = _t134*_t244;
  const double _t246 = _t117*_t140*_t235;
  const double _t247 = _t133*_t244*_t68;
  const double _t248 = 0.0087895464176415174*_t145*_t19;
  const double _t249 = -0.066892277789999996*_t44 + 0.26234798849999996*_t45 - 0.10065530123999999;
  const double _t250 = _t122*_t124*_t64;
  const double _t251 = _t249*_t250;
  const double _t252 = _t131*_t250;
  const double _t253 = _t250*_t60;
  const double _t254 = _t146*(-0.089189703719999999*_t44 + 0.34979731799999997*_t45 - 0.13420706831999998);
  const double _t255 = _t124*_t131;
  const double _t256 = _t145*_t255;
  const double _t257 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t258 = _t257*(-0.26756911115999998*_t26 - 1.0493919539999998*_t27 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t259 = _t143*_t257;
  const double _t260 = _t257*_t69;
  const double _t261 = _t111*_t112*_t241*_t56;
  const double _t262 = 0.0087895464176415174*_t151;
  const double _t263 = _t255*_t32;
  const double _t264 = _t144*_t63;
  const double _t265 = _t143*_t263*_t264;
  const double _t266 = _t233*_t264*_t70;
  const double _t267 = _t264*_t60;
  const double _t268 = _t133*_t143*_t267;
  const double _t269 = _t267*_t70;
  const double _t270 = _t249*_t62;
  const double _t271 = _t35*_t70;
  const double _t272 = _t271*_t67;
  const double _t273 = _t150*_t263;
  const double _t274 = _t150*_t236*_t69;
  const double _t275 = _t121*_t65*(-0.22297425930000001*_t26 - 0.87449329499999995*_t27 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t276 = _t275*_t67;
  const double _t277 = _t121*_t149*_t65*_t69;
  const double _t278 = _t143*_t144*_t149;
  const double _t279 = 0.025553492800000001*_t161;
  const double _t280 = _t21*(0.078491368499999992*_t87 - 0.32921745074999997*_t88);
  const double _t281 = 0.2e1*_t21;
  const double _t282 = -0.23547410549999997*_t44 + 0.32921745074999997*_t45 - 0.11661921179999998;
  const double _t283 = _t156*_t79;
  const double _t284 = 0.2e1*_t159;
  const double _t285 = _t153*_t154/pow(_t22, 0.7e1);
  const double _t286 = _t281*_t285;
  const double _t287 = _t170*_t172;
  const double _t288 = _t14*_t271;
  const double _t289 = _t167*_t28*_t78;
  const double _t290 = _t166*_t289;
  const double _t291 = _t171*_t31;
  const double _t292 = _t14*_t275;
  const double _t293 = _t155*_t80;
  const double _t294 = _t293*(-0.78491368499999992*_t26 - 1.0973915025000001*_t27 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482233974552045*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063883732000000002*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608979078130226*_t26 - 0.0062762711590720255*_t27 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t42*(0.00019598426020565857*_t26 + 0.00076863994083187757*_t27 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020057286198268969*_t26 + 0.0028042185857914933*_t27 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t74*_t75 + _t84*_t86) + 0.0043947732088207587*_t32*_t59 - 0.0265765868*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t125 + _t129 + _t130*_t19 + _t135*_t19 + _t137*_t19 - _t139*_t19 - _t142*_t19 + _t147*_t19 + _t148*_t19 - _t151*_t67 + _t17*_t66*(-0.013184319626462276*_t16 - 0.006592159813231138*_t18 + 0.013184319626462276) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947732088207587*rs - 0.039503579405130412) - _t129 - _t130 - _t135 - _t137 + _t139 + _t14*_t151 + _t142 - _t147 - _t148 + _t152*_t75 + _t157*(-0.0127767464*rs - 0.062179999999999999) - _t159*_t161 + _t159*_t86 - _t161*_t162 + _t164*_t165 - _t166*_t169 - _t168*_t84 + _t171*_t172 + _t39*(-0.0030456734308597672*_t44 + 0.0047072033693040189*_t45 - 0.0024438762235103788) + _t42*(0.00014698819515424394*_t44 - 0.00057647995562390821*_t45 + 0.00022117861060766742) + 0.006592159813231138*_t66 + _t73*(0.0015042964648701725*_t44 - 0.0021031639393436202*_t45 + 0.00074500704726824379) + 0.019165119600000002*_t81 - 0.019165119600000002*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864880200000001*_t39*_t46 + 0.006592159813231138*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t177*_t48 - _t113*_t191 - _t113*_t192 + 0.0087895464176415174*_t117*_t59 + _t123*_t17*(0.035158185670566069*_t16 + 0.017579092835283035*_t18 - 0.035158185670566069) + _t125*_t269 + 3.5089340384731225*_t13*_t19*_t215 - _t143*_t248 + _t143*_t276 + _t175 - _t176 + _t178*_t179 + _t181 + _t183 - _t184 - _t185 - _t186 + _t188 - _t19*_t212 - _t19*_t229 - _t19*_t230 + _t19*_t231 + _t19*_t232 + _t19*_t234 - _t19*_t237 + _t19*_t243 + _t19*_t245 - _t19*_t246 - _t19*_t247 - _t19*_t251 - _t19*_t252 - _t19*_t253 + _t19*_t254 + _t19*_t256 - _t19*_t258 - _t19*_t259 - _t19*_t260 + _t19*_t262 + _t19*_t265 + _t19*_t266 + _t19*_t268 - _t19*_t273 - _t19*_t274 + _t19*(_t113*_t191 + _t113*_t192 - 0.017579092835283035*_t123 - _t124*_t269 - _t14*_t277 - _t143*_t292 + _t145*(-0.0015678740816452686*_t26 - 0.0061491195266550206*_t27 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t145*(-0.00078393704082263429*_t26 - 0.0030745597633275103*_t27 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t152*_t161*_t281 + 0.3e1*_t152*_t163*_t84 - 0.051106985600000002*_t157 + _t158*_t279 - _t158*_t289*_t84 - 0.025553492800000001*_t158*_t86 - _t159*_t160*_t74 + 0.3e1*_t159*_t164 + _t160*_t20*(_t74 * _t74) - _t161*_t280 + 0.2e1*_t162*_t283 - _t162*_t290 - 0.051106985600000002*_t164*_t83 + _t165*_t285 - _t165*_t289*_t74 + _t166*_t167*_t28*_t291 - _t166*_t21*_t294 + _t166*_t286 - _t168*_t284 + _t168*(-0.016045828958615175*_t26 - 0.022433748686331946*_t27 - 0.0039733709187639663*rs - 0.019695251646131003) + _t168*(-0.0080229144793075875*_t26 - 0.011216874343165973*_t27 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t169*(-0.31396547399999997*_t44 + 0.438956601*_t45 - 0.15549228239999999) - _t171*_t293 + _t172*_t282*_t84 - _t175 + _t176 + _t177*_t82 - _t178*_t179 - _t181 - _t183 + _t184 + _t185 + _t186 - _t188 - _t190 + _t194 + _t195 - _t196 - _t201 - _t202 - _t203 + _t204 + _t206 - _t209 - _t210 - _t211 + _t212 + _t213*_t76 + _t214 + _t215*(0.013184319626462274*rs + 0.11851073821539124) - _t217 + _t219 + _t220 + _t223 + _t224 - _t225 - _t226 + _t229 + _t230 - _t231 - _t232 - _t234 + _t237 + _t239 + _t240 + _t242 - _t243 - _t245 + _t246 + _t247 + _t251 + _t252 + _t253 - _t254 - _t256 + _t258 + _t259 + _t260 - _t261 - _t262 - _t265 - _t266 - _t268 + _t270*_t288 + _t273 + _t274 + _t278*_t288 + _t279*_t74 + _t280*_t86 + _t281*_t282*_t283 + _t283*_t284 + _t284*_t287 - _t284*_t290 + _t286*(-0.9418964219999999*_t26 - 1.3168698029999999*_t27 - 0.23323842359999997*rs - 1.156118958) - 0.025553492800000001*_t287*_t83 + 0.3e1*_t291*_t74*_t77 - _t292*_t69 - _t294*_t84 + _t39*(0.0020304489539065113*_t87 - 0.0094144067386080377*_t88) + _t42*(-9.7992130102829287e-5*_t87 + 0.0011529599112478164*_t88) + _t73*(-0.0010028643099134484*_t87 + 0.0042063278786872394*_t88) + _t75*(-0.058868526374999994*_t173 + 0.41152181343749994*_t174) + (_t28 * _t28 * _t28 * _t28)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) + _t190 - _t194 - _t195 + _t196 + _t201 + _t202 + _t203 - _t204 - _t206 + _t209 + _t210 + _t211 + _t213*_t67 - _t214 + _t217 - _t219 - _t220 - _t223 - _t224 + _t225 + _t226 - _t239 - _t240 - _t242 - _t248*_t69 + _t261 - _t270*_t272 - _t272*_t278 + _t276*_t69 + _t277*_t67 - 0.053153173599999999*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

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

#define _GGA_C_OPTC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_optc_params *params = (const gga_c_optc_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = _t4*_t5;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = _t3*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t12 = xc_log1p(0);
  const double _t13 = xc_expm1((0.2e1 / 0.3e1)*_t12) + 0.1e1;
  const double _t14 = M_CBRT3;
  const double _t15 = (_t13 * _t13);
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (M_PI * M_CBRTPI);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t18*gaa;
  const double _t20 = (0.25e2 / 0.3e1)*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = exp(-_t14*_t15*_t21);
  const double _t23 = _t13*_t22;
  const double _t26 = (0.1e1 / (_t15));
  const double _t27 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t28 = _t2*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = (0.1e1 / 0.48e2)*_t10*_t29;
  const double _t31 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t33 = (_t13 * _t13 * _t13);
  const double _t34 = (M_CBRTPI * M_CBRTPI);
  const double _t35 = _t14*_t34;
  const double _t36 = 13.067859477648035*_t35;
  const double _t42 = (gaa * gaa);
  const double _t43 = 0.0034588990554899638*_t42;
  const double _t45 = 0.055342384887839421*_t10;
  const double _t50 = _t17*_t32;
  const double _t52 = 0.0030627795650737572*_t42;
  const double _t53 = _t31*_t52;
  const double _t56 = 0.88547815820543074*_t28;
  const double _t59 = (0.1e1 / (_t34));
  const double _t60 = _t27*_t59;
  const double _t61 = 0.025507875555555552*_t60;
  const double _t62 = _t33*_t61;
  const double _t63 = -params->c1 + params->c2;
  const double _t64 = M_CBRT2;
  const double _t65 = _t10*_t64;
  const double _t67 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t68 = (_t67 * _t67);
  const double _t69 = exp(-_t1*_t21*_t68);
  const double _t70 = _t67*_t69;
  const double _t74 = (0.1e1 / (_t68));
  const double _t75 = _t28*_t74;
  const double _t76 = (0.1e1 / 0.48e2)*_t65*_t75;
  const double _t77 = _t76*gaa;
  const double _t78 = (_t67 * _t67 * _t67);
  const double _t79 = _t36/_t78;
  const double _t82 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t83 = M_PI*_t82;
  const double _t85 = (0.1e1 / (_t67 * _t67 * _t67 * _t67));
  const double _t86 = _t31*_t85;
  const double _t87 = _t43*_t86;
  const double _t89 = _t34*_t7;
  const double _t90 = _t74*_t89;
  const double _t93 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t103 = _t61*_t78;
  const double _t104 = (0.1e1 / 0.2e1)*xc_expm1(_t12) + 0.1e1 / 0.2e1;
  double _hc0[5];
  f_pw_zeta1(p, _t6, _hc0);
  double _hc1[5];
  RG_C_xc(p, _t6, _hc1);
  double _hc2[5];
  f_pw_zetam1(p, _t6, _hc2);
  double _hc3[5];
  f_pw_zeta0(p, _t9, _hc3);
  double _hc4[5];
  RG_C_xc(p, _t9, _hc4);
  const double _t11 = _hc4[0] - 0.0018535714285714284;
  const double _t24 = _t11*_t23;
  const double _t25 = _t10*_t24;
  const double _t37 = xc_expm1(-_hc3[0]*_t36/_t33);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = M_PI*_t38;
  const double _t40 = _t32*_t39;
  const double _t41 = _t31*_t40;
  const double _t44 = _t30*gaa + _t41*_t43;
  const double _t46 = _t26*_t35*_t38;
  const double _t47 = _t45*_t46;
  const double _t48 = (0.1e1 / (_t37 * _t37));
  const double _t49 = _t27*_t48;
  const double _t51 = _t49*_t50;
  const double _t54 = _t47*gaa + _t51*_t53 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t57 = _t55*_t56;
  const double _t58 = _t44*_t57;
  const double _t66 = _hc1[0] - 0.0018535714285714284;
  const double _t71 = _t66*_t70;
  const double _t72 = _t65*_t71;
  const double _t73 = _t72*gaa;
  const double _t80 = xc_expm1(-_hc0[0]*_t79);
  const double _t81 = (0.1e1 / (_t80));
  const double _t84 = _t81*_t83;
  const double _t88 = _t77 + _t84*_t87;
  const double _t91 = _t81*_t90;
  const double _t92 = _t45*_t91;
  const double _t94 = (0.1e1 / (_t80 * _t80));
  const double _t95 = _t93*_t94;
  const double _t96 = _t17*_t95;
  const double _t97 = _t85*_t96;
  const double _t98 = _t31*_t97;
  const double _t99 = _t52*_t98 + _t92*gaa + 0.1e1;
  const double _t100 = (0.1e1 / (_t99));
  const double _t101 = _t100*_t56;
  const double _t102 = _t101*_t88;
  const double _t105 = xc_expm1(-_hc2[0]*_t79);
  const double _t106 = (0.1e1 / (_t105));
  const double _t107 = _t106*_t83;
  const double _t108 = _t107*_t87 + _t77;
  const double _t109 = _t106*_t90;
  const double _t110 = _t109*_t45;
  const double _t111 = (0.1e1 / (_t105 * _t105));
  const double _t112 = _t111*_t93;
  const double _t113 = _t112*_t17;
  const double _t114 = _t113*_t85;
  const double _t115 = _t110*gaa + _t114*_t53 + 0.1e1;
  const double _t116 = (0.1e1 / (_t115));
  const double _t117 = _t116*_t56;
  const double _t118 = _t108*_t117;
  const double _t119 = _t63*(_t104*(_hc0[0] + _t103*xc_log1p(_t102) + _t73) + _t104*(_hc2[0] + _t103*xc_log1p(_t118) + _t73)) + params->c1*(_hc3[0] + _t25*gaa + _t62*xc_log1p(_t58));
  const double zk = _t119;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t120 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t122 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t123 = (0.7e1 / 0.3e1)*_t122;
  const double _t125 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t128 = pow(na, -0.6e1);
  const double _t131 = (0.7e1 / 0.144e3)*_t122;
  const double _t132 = _t131*_t29;
  const double _t133 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t134 = _t133*_t32;
  const double _t136 = 0.016141528925619833*_t42;
  const double _t138 = POW_1_3(0.18e2);
  const double _t139 = _t138*_t17;
  const double _t140 = pow(_t13, 0.7e1);
  const double _t141 = (0.1e1 / (_t140));
  const double _t149 = 0.12913223140495866*_t122;
  const double _t153 = 0.014292971303677534*_t42;
  const double _t154 = pow(_t13, 0.5e1);
  const double _t161 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t162 = _t161*_t7;
  const double _t177 = _t64*_t75;
  const double _t178 = _t131*_t177;
  const double _t179 = _t178*gaa;
  const double _t180 = _t133*_t85;
  const double _t181 = _t136*_t180;
  const double _t187 = pow(_t67, 0.7e1);
  const double _t188 = (0.1e1 / (_t187));
  const double _t189 = _t128*_t188;
  const double _t190 = 0.015066802268170787*_t189;
  const double _t195 = pow(_t67, 0.5e1);
  const double _t196 = (0.1e1 / (_t195));
  const double _t197 = M_PI*_t196;
  const double _t198 = _t125*_t197;
  const double _t199 = 0.72320650887219773*_t198;
  const double _t204 = _t162*_t189;
  const double _t205 = 0.080047945934791642*_t204;
  const double _t240 = pow(na, -0.5e1);
  const double _t241 = _t14*_t240;
  const double _t242 = 0.0069177981109799277*gaa;
  const double _t244 = 0.0061255591301475143*gaa;
  const double _t245 = _t244*_t31;
  const double _t250 = _t242*_t86;
  const double _t256 = _t69*_t78;
  const double _t121 = _hc3[1]*_t8;
  const double _t124 = _t123*_t24;
  const double _t126 = _hc4[1]*_t23*_t8;
  const double _t127 = (0.1e1 / 0.6e1)*_t125*_t126;
  const double _t129 = _t58 + 0.1e1;
  const double _t130 = (0.1e1 / (_t129));
  const double _t135 = _t134*_t39;
  const double _t137 = _hc3[1]*_t128;
  const double _t142 = _t37 + 0.1e1;
  const double _t143 = _t142*_t48;
  const double _t144 = _t141*_t143;
  const double _t145 = _t139*_t144;
  const double _t146 = _t137*_t145;
  const double _t147 = -_t132*gaa - _t135*_t136 - 0.0075334011340853933*_t146*_t42;
  const double _t148 = (0.1e1 / (_t54 * _t54));
  const double _t150 = _t149*_t46;
  const double _t151 = _t134*_t49;
  const double _t152 = _t151*_t17;
  const double _t155 = _t143/_t154;
  const double _t156 = M_PI*_hc3[1];
  const double _t157 = _t156*_t64;
  const double _t158 = _t155*_t157;
  const double _t159 = _t125*_t158;
  const double _t160 = 0.36160325443609886*_t159;
  const double _t163 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t164 = _t163*_t42;
  const double _t165 = _t141*_t142;
  const double _t166 = _t164*_t165;
  const double _t167 = _t162*_t166;
  const double _t168 = _t137*_t167;
  const double _t169 = _t150*gaa + _t152*_t153 + _t160*gaa + 0.040023972967395821*_t168;
  const double _t170 = _t148*_t169;
  const double _t171 = _t44*_t56;
  const double _t172 = _t147*_t57 + _t170*_t171;
  const double _t173 = params->c1*((0.200e3 / 0.9e1)*_t11*_t128*_t14*_t18*_t22*_t33*_t42 - _t120*_t121 - _t124*gaa - _t127*gaa + 0.025507875555555552*_t130*_t172*_t27*_t33*_t59);
  const double _t174 = _hc0[1]*_t4;
  const double _t175 = _t102 + 0.1e1;
  const double _t176 = (0.1e1 / (_t175));
  const double _t182 = _t80 + 0.1e1;
  const double _t183 = _hc0[1]*_t182;
  const double _t184 = _t183*_t94;
  const double _t185 = _t139*_t184;
  const double _t186 = _t185*_t42;
  const double _t191 = -_t179 - _t181*_t84 - _t186*_t190;
  const double _t192 = (0.1e1 / (_t99 * _t99));
  const double _t193 = _t149*_t91;
  const double _t194 = _t180*_t96;
  const double _t200 = _t184*_t199;
  const double _t201 = (0.1e1 / (_t80 * _t80 * _t80));
  const double _t202 = _t183*_t201;
  const double _t203 = _t202*_t42;
  const double _t206 = _t153*_t194 + _t193*gaa + _t200*gaa + _t203*_t205;
  const double _t207 = _t192*_t206;
  const double _t208 = _t56*_t88;
  const double _t209 = _t101*_t191 + _t207*_t208;
  const double _t210 = _t64*_t71;
  const double _t211 = _t123*_t210;
  const double _t212 = _hc1[1]*_t14;
  const double _t213 = _t212*_t3*_t70;
  const double _t214 = (0.1e1 / 0.3e1)*_t125*_t213;
  const double _t215 = -0.400e3 / 0.9e1*_t128*_t14*_t18*_t42*_t66*_t69*_t78 + _t211*gaa + _t214*gaa;
  const double _t216 = _hc2[1]*_t4;
  const double _t217 = _t118 + 0.1e1;
  const double _t218 = (0.1e1 / (_t217));
  const double _t219 = _t105 + 0.1e1;
  const double _t220 = _t111*_t219;
  const double _t221 = _hc2[1]*_t220;
  const double _t222 = _t139*_t221;
  const double _t223 = _t222*_t42;
  const double _t224 = -_t107*_t181 - _t179 - _t190*_t223;
  const double _t225 = (0.1e1 / (_t115 * _t115));
  const double _t226 = _t109*_t149;
  const double _t227 = _t113*_t180;
  const double _t228 = _t199*_t221;
  const double _t229 = (0.1e1 / (_t105 * _t105 * _t105));
  const double _t230 = _t219*_t229;
  const double _t231 = _hc2[1]*_t230;
  const double _t232 = _t231*_t42;
  const double _t233 = _t153*_t227 + _t205*_t232 + _t226*gaa + _t228*gaa;
  const double _t234 = _t225*_t233;
  const double _t235 = _t108*_t56;
  const double _t236 = _t117*_t224 + _t234*_t235;
  const double _t237 = _t63*(_t104*(-_t120*_t174 + 0.025507875555555552*_t176*_t209*_t27*_t59*_t78 - _t215) + _t104*(-_t120*_t216 - _t215 + 0.025507875555555552*_t218*_t236*_t27*_t59*_t78));
  const double _t238 = _t11*_t22;
  const double _t239 = _t238*_t33;
  const double _t243 = _t242*_t41 + _t30;
  const double _t246 = -_t245*_t51 - _t47;
  const double _t247 = _t148*_t171;
  const double _t248 = _t243*_t57 + _t246*_t247;
  const double _t249 = _t130*_t62;
  const double _t251 = _t250*_t84 + _t76;
  const double _t252 = -_t244*_t98 - _t92;
  const double _t253 = _t192*_t208;
  const double _t254 = _t101*_t251 + _t252*_t253;
  const double _t255 = _t103*_t176;
  const double _t257 = _t256*_t66;
  const double _t258 = _t19*_t257;
  const double _t259 = -0.50e2 / 0.3e1*_t241*_t258 + _t72;
  const double _t260 = _t107*_t250 + _t76;
  const double _t261 = -_t110 - _t114*_t245;
  const double _t262 = _t225*_t235;
  const double _t263 = _t117*_t260 + _t261*_t262;
  const double _t264 = _t103*_t218;
  const double _t265 = _t63*(_t104*(_t259 + _t263*_t264) + _t104*(_t254*_t255 + _t259)) + params->c1*(-_t20*_t239*_t241 + _t248*_t249 + _t25);
  const double dF_dna = _t119 + na*(_t173 + _t237);
  const double dF_dgaa = _t265*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t266 = (0.2e1 / 0.9e1)*_t10;
  const double _t267 = _t16*_t59;
  const double _t269 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t270 = (0.70e2 / 0.9e1)*_t269;
  const double _t273 = (0.1e1 / 0.36e2)*_t23;
  const double _t274 = _t59*_t93;
  const double _t275 = _t240*_t274;
  const double _t277 = _t22*_t33;
  const double _t279 = (0.1e1 / (_t161));
  const double _t280 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t281 = _t279*_t280;
  const double _t283 = pow(na, -0.7e1);
  const double _t284 = _t14*_t18;
  const double _t285 = _t283*_t284;
  const double _t287 = (0.5000e4 / 0.27e2)*_t42;
  const double _t288 = (gaa * gaa * gaa);
  const double _t289 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t290 = _t288*_t289;
  const double _t291 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t292 = (0.1e1 / (_t291));
  const double _t299 = (0.35e2 / 0.216e3)*_t269;
  const double _t300 = _t29*_t299;
  const double _t302 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t303 = 0.09146866391184573*_t302;
  const double _t309 = pow(_t13, -0.10e2);
  const double _t311 = _t1*_t161;
  const double _t315 = 0.098445427408982267*_t280;
  const double _t320 = 1.7709563164108615*_t28;
  const double _t324 = 0.25826446280991733*_t122;
  const double _t326 = 0.028585942607355069*_t17;
  const double _t331 = 0.43044077134986225*_t269;
  const double _t333 = 0.080993504054172702*_t302;
  const double _t334 = _t333*_t42;
  const double _t337 = _t1*_t34;
  const double _t338 = _t240*_t337;
  const double _t343 = pow(_t13, -0.8e1);
  const double _t347 = (M_PI * M_PI);
  const double _t350 = _t17*_t93;
  const double _t363 = (0.1e1 / 0.18e2)*_t267;
  const double _t364 = _t177*_t299;
  const double _t365 = _t364*gaa;
  const double _t366 = _t42*_t85;
  const double _t367 = _t303*_t366;
  const double _t371 = M_PI*_t188;
  const double _t372 = _t280*_t371;
  const double _t373 = 0.015066802268170785*_t372;
  const double _t374 = _t188*_t283;
  const double _t375 = 0.16071255752715508*_t374;
  const double _t379 = pow(_t67, -0.10e2);
  const double _t380 = _t14*_t161;
  const double _t381 = _t379*_t380;
  const double _t382 = _t381*_t42;
  const double _t383 = 0.19689085481796453*_t382;
  const double _t388 = 0.39378170963592907*_t381;
  const double _t389 = _t388*_t42;
  const double _t395 = _t180*_t326;
  const double _t397 = 1.4464130177443955*_t198;
  const double _t399 = 0.16009589186958328*_t204;
  const double _t406 = 4.3392390532331868*_t31;
  const double _t409 = 0.12053441814536628*_t338;
  const double _t414 = _t17*_t27;
  const double _t415 = _t414*_t42;
  const double _t416 = 0.026682648644930546*_t415;
  const double _t417 = _t162*_t374;
  const double _t418 = 0.85384475663777759*_t417;
  const double _t419 = pow(_t67, -0.8e1);
  const double _t423 = _t347*_t379;
  const double _t424 = _t280*_t423;
  const double _t425 = 3.1381659268506734*_t424;
  const double _t426 = _t240*_t350;
  const double _t427 = 3.1502536770874321*_t426;
  const double _t440 = (0.10000e5 / 0.27e2)*_t42;
  const double _t444 = (0.1e1 / 0.18e2)*_t70;
  const double _t491 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t492 = _t491*gaa;
  const double _t493 = _t279*_t492;
  const double _t494 = _t128*_t14;
  const double _t496 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t497 = _t292*_t496;
  const double _t511 = 0.11068476977567884*_t10;
  const double _t512 = 0.012251118260295029*gaa;
  const double _t513 = _t31*_t512;
  const double _t518 = 0.032283057851239666*_t180;
  const double _t520 = 0.030133604536341573*_t189;
  const double _t545 = _t240*_t284;
  const double _t546 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t547 = _t546*gaa;
  const double _t552 = 0.016272146449624443*_t161;
  const double _t558 = _t350*_t86;
  const double _t559 = 0.0061255591301475143*_t558;
  const double _t561 = _t1*_t86;
  const double _t562 = _t552*_t561;
  const double _t268 = _hc3[2]*_t93;
  const double _t271 = _t24*_t270;
  const double _t272 = _t126*_t31;
  const double _t276 = _hc4[2]*_t273*_t275;
  const double _t278 = _hc4[1]*_t138*_t277;
  const double _t282 = _t278*_t281;
  const double _t286 = _t239*_t285;
  const double _t293 = _t154*_t238*_t27;
  const double _t294 = _t292*_t293;
  const double _t295 = -_t172;
  const double _t296 = (0.1e1 / (_t129 * _t129));
  const double _t297 = _t296*_t62;
  const double _t298 = _t172*_t297;
  const double _t301 = _t40*_t42;
  const double _t304 = _hc3[2]*_t144*_t83;
  const double _t305 = _t280*_t304;
  const double _t306 = _hc3[1]*_t283;
  const double _t307 = _t145*_t306;
  const double _t308 = ((_hc3[1]) * (_hc3[1]));
  const double _t310 = _t308*_t309;
  const double _t312 = _t310*_t311;
  const double _t313 = _t143*_t312;
  const double _t314 = _t313*_t42;
  const double _t316 = (_t142 * _t142);
  const double _t317 = _t164*_t316;
  const double _t318 = _t312*_t317;
  const double _t319 = -0.049222713704491133*_t280*_t314 + _t300*gaa + _t301*_t303 + 0.0037667005670426962*_t305*_t42 + 0.080356278763577538*_t307*_t42 + _t315*_t318;
  const double _t321 = _t170*_t320;
  const double _t322 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t323 = _t171*_t322;
  const double _t325 = _t324*_t46;
  const double _t327 = _t151*_t326;
  const double _t328 = 0.72320650887219773*_t159;
  const double _t329 = 0.080047945934791642*_t168 + _t325*gaa + _t327*_t42 + _t328*gaa;
  const double _t330 = _t169*_t329;
  const double _t332 = _t331*_t46;
  const double _t335 = _t158*_t31;
  const double _t336 = 2.1696195266165934*_t335;
  const double _t339 = _hc3[2]*_t155;
  const double _t340 = _t338*_t339;
  const double _t341 = 0.060267209072683139*_t340;
  const double _t342 = _t167*_t306;
  const double _t344 = 0.0066706621612326366*_t165;
  const double _t345 = _t17*_t268;
  const double _t346 = _t280*_t345;
  const double _t348 = _t163*_t343;
  const double _t349 = _t316*_t348;
  const double _t351 = _t308*_t350;
  const double _t352 = 1.575126838543716*_t240*_t349*_t351;
  const double _t353 = _t310*_t82;
  const double _t354 = (0.1e1 / (_t37 * _t37 * _t37 * _t37));
  const double _t355 = _t316*_t347;
  const double _t356 = _t354*_t355;
  const double _t357 = _t280*_t353*_t356;
  const double _t358 = _t357*_t42;
  const double _t359 = 0.26151382723755612*_t142*_t163*_t280*_t308*_t309*_t347*_t42*_t82 + 0.78756341927185802*_t142*_t17*_t240*_t308*_t343*_t48*_t93*gaa - _t164*_t344*_t346 - _t332*gaa - _t334*_t51 - _t336*gaa - _t341*gaa - 0.4269223783188888*_t342 - _t352*gaa - 0.78454148171266835*_t358;
  const double _t360 = _t147*_t321 + _t247*_t359 + _t319*_t57 + _t323*_t330;
  const double _t361 = params->c1*(_t121*_t266 + _t249*_t360 + (0.1e1 / 0.36e2)*_t267*_t268 + _t271*gaa + _t272*gaa + _t276*gaa - 0.200e3 / 0.27e2*_t282*_t42 - _t286*_t287 + (0.40000e5 / 0.81e2)*_t290*_t294 + _t295*_t298);
  const double _t362 = _hc0[2]*_t138;
  const double _t368 = _t182*_t94;
  const double _t369 = _hc0[2]*_t368;
  const double _t370 = _t369*_t42;
  const double _t376 = ((_hc0[1]) * (_hc0[1]));
  const double _t377 = _t280*_t368;
  const double _t378 = _t376*_t377;
  const double _t384 = _t201*_t280;
  const double _t385 = (_t182 * _t182);
  const double _t386 = _t376*_t385;
  const double _t387 = _t384*_t386;
  const double _t390 = _t186*_t375 + _t365 + _t367*_t84 + _t370*_t373 - _t378*_t383 + _t387*_t389;
  const double _t391 = _t207*_t320;
  const double _t392 = (0.1e1 / (_t99 * _t99 * _t99));
  const double _t393 = _t208*_t392;
  const double _t394 = _t324*_t91;
  const double _t396 = _t395*_t95;
  const double _t398 = _t184*_t397;
  const double _t400 = _t202*_t399;
  const double _t401 = _t394*gaa + _t396*_t42 + _t398*gaa + _t400*_t42;
  const double _t402 = _t206*_t401;
  const double _t403 = _t331*_t91;
  const double _t404 = _t42*_t97;
  const double _t405 = _t184*_t197;
  const double _t407 = _t405*_t406;
  const double _t408 = _t196*_t369;
  const double _t410 = _t408*_t409;
  const double _t411 = _t182*_t188;
  const double _t412 = _hc0[2]*_t384;
  const double _t413 = _t411*_t412;
  const double _t420 = (0.1e1 / (_t80 * _t80 * _t80 * _t80));
  const double _t421 = _t386*_t420;
  const double _t422 = _t42*_t421;
  const double _t428 = _t201*_t419;
  const double _t429 = _t386*_t428;
  const double _t430 = _t427*_t429;
  const double _t431 = 1.575126838543716*_t17*_t182*_t240*_t376*_t419*_t93*_t94*gaa + 1.0460553089502245*_t182*_t201*_t280*_t347*_t376*_t379*_t42 - _t203*_t418 - _t333*_t404 - _t403*gaa - _t407*gaa - _t410*gaa - _t413*_t416 - _t422*_t425 - _t430*gaa;
  const double _t432 = _t101*_t390 + _t191*_t391 + _t253*_t431 + _t393*_t402;
  const double _t433 = -_t209;
  const double _t434 = (0.1e1 / (_t175 * _t175));
  const double _t435 = _t103*_t434;
  const double _t436 = _t209*_t435;
  const double _t437 = _t210*_t270;
  const double _t438 = 0.2e1*_t213*_t31;
  const double _t439 = _t257*_t285;
  const double _t441 = _hc1[1]*_t93;
  const double _t442 = _t256*_t441;
  const double _t443 = _t281*_t442;
  const double _t445 = _hc1[2]*_t275*_t444;
  const double _t446 = _t66*_t69;
  const double _t447 = _t446*_t93;
  const double _t448 = _t195*_t447;
  const double _t449 = _t292*_t448;
  const double _t450 = (0.80000e5 / 0.81e2)*_t290*_t449 - 0.400e3 / 0.27e2*_t42*_t443 + _t437*gaa + _t438*gaa - _t439*_t440 + _t445*gaa;
  const double _t451 = _hc2[2]*_t138;
  const double _t452 = _hc2[2]*_t220;
  const double _t453 = _t42*_t452;
  const double _t454 = ((_hc2[1]) * (_hc2[1]));
  const double _t455 = _t220*_t454;
  const double _t456 = _t280*_t455;
  const double _t457 = _t229*_t280;
  const double _t458 = (_t219 * _t219);
  const double _t459 = _t454*_t458;
  const double _t460 = _t457*_t459;
  const double _t461 = _t107*_t367 + _t223*_t375 + _t365 + _t373*_t453 - _t383*_t456 + _t389*_t460;
  const double _t462 = _t234*_t320;
  const double _t463 = (0.1e1 / (_t115 * _t115 * _t115));
  const double _t464 = _t235*_t463;
  const double _t465 = _t109*_t324;
  const double _t466 = _t112*_t395;
  const double _t467 = _t221*_t397;
  const double _t468 = _t231*_t399;
  const double _t469 = _t42*_t466 + _t42*_t468 + _t465*gaa + _t467*gaa;
  const double _t470 = _t233*_t469;
  const double _t471 = _t109*_t331;
  const double _t472 = _t197*_t221;
  const double _t473 = _t406*_t472;
  const double _t474 = _t196*_t452;
  const double _t475 = _t409*_t474;
  const double _t476 = _hc2[2]*_t188;
  const double _t477 = _t219*_t457*_t476;
  const double _t478 = (0.1e1 / (_t105 * _t105 * _t105 * _t105));
  const double _t479 = _t459*_t478;
  const double _t480 = _t42*_t479;
  const double _t481 = _t229*_t419;
  const double _t482 = _t459*_t481;
  const double _t483 = _t427*_t482;
  const double _t484 = 1.575126838543716*_t111*_t17*_t219*_t240*_t419*_t454*_t93*gaa - _t114*_t334 + 1.0460553089502245*_t219*_t229*_t280*_t347*_t379*_t42*_t454 - _t232*_t418 - _t416*_t477 - _t425*_t480 - _t471*gaa - _t473*gaa - _t475*gaa - _t483*gaa;
  const double _t485 = _t117*_t461 + _t224*_t462 + _t262*_t484 + _t464*_t470;
  const double _t486 = -_t236;
  const double _t487 = (0.1e1 / (_t217 * _t217));
  const double _t488 = _t103*_t487;
  const double _t489 = _t236*_t488;
  const double _t490 = _t63*(_t104*(_t174*_t266 + _t255*_t432 + _t362*_t363 + _t433*_t436 + _t450) + _t104*(_t216*_t266 + _t264*_t485 + _t363*_t451 + _t450 + _t486*_t489));
  const double _t495 = _t19*_t239;
  const double _t498 = _t293*_t497;
  const double _t499 = -_t248;
  const double _t500 = 0.032283057851239666*_t135;
  const double _t501 = 0.015066802268170787*_t146;
  const double _t502 = -_t132 - _t500*gaa - _t501*gaa;
  const double _t503 = _t148*_t246;
  const double _t504 = _t503*_t56;
  const double _t505 = _t163*_t165;
  const double _t506 = _t162*_t505;
  const double _t507 = _t137*_t506;
  const double _t508 = 0.080047945934791642*_t507;
  const double _t509 = _t150 + _t160 + _t327*gaa + _t508*gaa;
  const double _t510 = _t243*_t56;
  const double _t514 = -_t46*_t511 - _t51*_t513;
  const double _t515 = _t323*_t514;
  const double _t516 = _t147*_t504 + _t169*_t515 + _t170*_t510 + _t247*_t509 + _t502*_t57;
  const double _t517 = params->c1*(-_t124 - _t127 + _t249*_t516 + (0.25e2 / 0.18e2)*_t278*_t493 - _t287*_t498 + _t298*_t499 + (0.575e3 / 0.9e1)*_t494*_t495);
  const double _t519 = _t518*_t84;
  const double _t521 = _t185*_t520;
  const double _t522 = -_t178 - _t519*gaa - _t521*gaa;
  const double _t523 = _t192*_t252;
  const double _t524 = _t523*_t56;
  const double _t525 = _t193 + _t200 + _t396*gaa + _t400*gaa;
  const double _t526 = _t251*_t56;
  const double _t527 = -_t511*_t91 - _t512*_t98;
  const double _t528 = _t393*_t527;
  const double _t529 = _t101*_t522 + _t191*_t524 + _t206*_t528 + _t207*_t526 + _t253*_t525;
  const double _t530 = -_t254;
  const double _t531 = _t448*_t497;
  const double _t532 = -_t211 - _t214 + (0.1150e4 / 0.9e1)*_t258*_t494 - _t440*_t531 + (0.25e2 / 0.9e1)*_t442*_t493;
  const double _t533 = _t107*_t518;
  const double _t534 = _t222*_t520;
  const double _t535 = -_t178 - _t533*gaa - _t534*gaa;
  const double _t536 = _t225*_t261;
  const double _t537 = _t536*_t56;
  const double _t538 = _t226 + _t228 + _t466*gaa + _t468*gaa;
  const double _t539 = _t260*_t56;
  const double _t540 = -_t109*_t511 - _t114*_t513;
  const double _t541 = _t464*_t540;
  const double _t542 = _t117*_t535 + _t224*_t537 + _t233*_t541 + _t234*_t539 + _t262*_t538;
  const double _t543 = -_t263;
  const double _t544 = _t63*(_t104*(_t255*_t529 + _t436*_t530 + _t532) + _t104*(_t264*_t542 + _t489*_t543 + _t532));
  const double _t548 = _t297*_t499;
  const double _t549 = _t27*_t31*_t38*_t50;
  const double _t550 = _t549*_t55;
  const double _t551 = _t14*_t148;
  const double _t553 = _t31*_t32*_t48;
  const double _t554 = _t552*_t553;
  const double _t555 = _t551*_t554;
  const double _t556 = _t320*_t503;
  const double _t557 = _t243*_t556 + _t246*_t515 - _t44*_t555 + 0.0061255591301475143*_t550;
  const double _t560 = _t100*_t81;
  const double _t563 = _t562*_t94;
  const double _t564 = _t192*_t563;
  const double _t565 = _t320*_t523;
  const double _t566 = _t251*_t565 + _t252*_t528 + _t559*_t560 - _t564*_t88;
  const double _t567 = _t435*_t530;
  const double _t568 = -0.100e3 / 0.3e1*_t257*_t545 + (0.1250e4 / 0.9e1)*_t449*_t547;
  const double _t569 = _t106*_t116;
  const double _t570 = _t111*_t562;
  const double _t571 = _t225*_t570;
  const double _t572 = _t320*_t536;
  const double _t573 = -_t108*_t571 + _t260*_t572 + _t261*_t541 + _t559*_t569;
  const double _t574 = _t488*_t543;
  const double _t575 = _t63*(_t104*(_t254*_t567 + _t255*_t566 + _t568) + _t104*(_t263*_t574 + _t264*_t573 + _t568)) + params->c1*(-0.50e2 / 0.3e1*_t239*_t545 + _t248*_t548 + _t249*_t557 + (0.625e3 / 0.9e1)*_t294*_t547);
  const double d2F_dna2 = 0.2e1*_t173 + 0.2e1*_t237 + na*(_t361 + _t490);
  const double d2F_dna_dgaa = _t265 + na*(_t517 + _t544);
  const double d2F_dgaa2 = _t575*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t576 = (0.1e1 / (M_PI));
  const double _t577 = _t576/(na * na * na * na);
  const double _t578 = (0.14e2 / 0.27e2)*_t122;
  const double _t579 = _t125*_t59;
  const double _t580 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t581 = (0.910e3 / 0.27e2)*_t580;
  const double _t584 = _t492*_t576;
  const double _t586 = _t23*gaa;
  const double _t587 = _t128*_t274;
  const double _t589 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t590 = (gaa * gaa * gaa * gaa);
  const double _t591 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t592 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t593 = (M_PI * M_PI * M_PI);
  const double _t594 = _t64/_t593;
  const double _t595 = _t594/pow(na, 0.11e2);
  const double _t599 = (0.1e1 / (_t347));
  const double _t600 = pow(na, -0.8e1);
  const double _t601 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t602 = _t288*_t601;
  const double _t607 = 2.656434474616292*_t28;
  const double _t611 = 0.38739669421487599*_t122;
  const double _t613 = 0.042878913911032601*_t42;
  const double _t619 = (0.455e3 / 0.648e3)*_t580;
  const double _t620 = _t29*_t619;
  const double _t621 = 0.60979109274563825*_t546;
  const double _t622 = _t42*_t592;
  const double _t624 = pow(_t13, -0.13e2);
  const double _t627 = _t347*_t42;
  const double _t631 = _t42*_t496;
  const double _t641 = 0.8608815426997245*_t269;
  const double _t643 = 0.1619870081083454*_t302;
  const double _t656 = 1.8652433425160697*_t580;
  const double _t658 = 0.53995669369448474*_t546;
  const double _t659 = _t42*_t658;
  const double _t668 = _t128*_t337;
  const double _t672 = pow(_t13, -0.11e2);
  const double _t686 = 61.750608556683858*_t672;
  const double _t688 = (M_PI * M_PI * M_CBRTPI);
  const double _t689 = _t27*_t688;
  const double _t692 = 17.326395223980878*_t128;
  const double _t700 = _t42*_t688;
  const double _t709 = (0.1e1 / 0.18e2)*_t577;
  const double _t710 = (0.2e1 / 0.9e1)*_t579;
  const double _t715 = 2.169619526616593*_t198;
  const double _t717 = 0.24014383780437493*_t204;
  const double _t722 = _t177*_t619;
  const double _t723 = _t722*gaa;
  const double _t724 = _t366*_t621;
  const double _t726 = 0.27120244082707418*_t592;
  const double _t728 = _t188*_t337;
  const double _t730 = 0.0025111337113617972*_t631;
  const double _t731 = _t188*_t600;
  const double _t732 = 1.5234211182261574*_t731;
  const double _t734 = pow(_t67, -0.13e2);
  const double _t735 = _t496*_t734;
  const double _t737 = _t627*_t82;
  const double _t742 = 0.19689085481796451*_t350;
  const double _t745 = 7.0880707734467228*_t382*_t592;
  const double _t751 = 8.6784781064663736*_t31;
  const double _t753 = 0.24106883629073256*_t338;
  const double _t755 = 0.053365297289861093*_t414;
  const double _t757 = 1.7076895132755552*_t417;
  const double _t759 = 6.2763318537013468*_t424;
  const double _t761 = 6.3005073541748642*_t426;
  const double _t769 = 25.874721761871967*_t133;
  const double _t771 = M_PI*_t419*_t64;
  const double _t772 = 4.7253805156311479*_t771;
  const double _t775 = 1.325878599599029*_t668;
  const double _t777 = 0.040178139381788755*_t196;
  const double _t778 = _t138*_t2;
  const double _t779 = _t777*_t778;
  const double _t782 = _t631*_t83;
  const double _t783 = 0.013341324322465273*_t782;
  const double _t786 = _t423*_t592;
  const double _t787 = _t42*_t786;
  const double _t788 = 18.82899556110404*_t787;
  const double _t791 = M_PI*_t64;
  const double _t792 = 9.4507610312622958*_t791;
  const double _t796 = _t415*_t592;
  const double _t797 = 0.48028767560874985*_t796;
  const double _t800 = 8.0937367556289335*_t731;
  const double _t801 = pow(_t67, -0.11e2);
  const double _t802 = _t162*_t801;
  const double _t807 = 56.486986683312125*_t786;
  const double _t809 = 0.52302765447511224*_t496;
  const double _t811 = 123.50121711336772*_t492;
  const double _t814 = 34.652790447961756*_t128;
  const double _t817 = _t700*_t93;
  const double _t821 = 1.5690829634253367*_t311;
  const double _t839 = _t195*_t288;
  const double _t919 = _t547*_t599;
  const double _t920 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t924 = _t14*_t283;
  const double _t925 = pow(na, -0.10e2);
  const double _t926 = _t594*_t925;
  const double _t928 = _t289*_t42;
  const double _t935 = 0.18293732782369146*_t302;
  const double _t951 = 0.16602715466351825*_t10;
  const double _t952 = 0.018376677390442544*gaa;
  const double _t953 = _t31*_t952;
  const double _t961 = _t85*_t935;
  const double _t963 = 0.03013360453634157*_t372;
  const double _t965 = 0.32142511505431015*_t374;
  const double _t968 = 0.78756341927185813*_t381;
  const double _t977 = 0.057171885214710137*_t180;
  const double _t979 = 0.32019178373916657*_t204;
  const double _t993 = _t288*_t920;
  const double _t994 = (0.1250e4 / 0.27e2)*gaa;
  const double _t1024 = _t279*_t491;
  const double _t1025 = pow(na, -0.9e1);
  const double _t1026 = _t1025*_t594;
  const double _t1028 = _t128*_t284;
  const double _t1029 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t1033 = 0.051015751111111104*_t60;
  const double _t1058 = 0.032544292899248886*_t161*_t561;
  const double _t1068 = _t1033*_t78;
  const double _t1072 = (0.50e2 / 0.9e1)*_t256;
  const double _t1074 = _t195*gaa;
  const double _t1095 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t1096 = _t1095*_t589;
  const double _t1097 = _t292*_t546;
  const double _t1100 = 0.048816439348873329*_t161;
  const double _t1107 = _t1100*_t561;
  const double _t1109 = 0.018376677390442544*_t558;
  const double _t1117 = (0.1250e4 / 0.3e1)*_t195;
  const double _t1118 = (0.62500e5 / 0.9e1)*_t1096;
  const double _t582 = _t24*_t581;
  const double _t583 = _hc4[3]*_t273;
  const double _t585 = (0.161e3 / 0.27e2)*_t126*_t133;
  const double _t588 = (0.11e2 / 0.36e2)*_hc4[2]*_t587;
  const double _t596 = _hc4[1]*_t22;
  const double _t597 = _t154*_t596;
  const double _t598 = _t288*_t597;
  const double _t603 = (0.1e1 / (_t129 * _t129 * _t129));
  const double _t604 = _t320*_t55;
  const double _t605 = -_t147*_t604 - _t321*_t44;
  const double _t606 = -_t360;
  const double _t608 = _t170*_t607;
  const double _t609 = _t147*_t607;
  const double _t610 = _t322*_t330;
  const double _t612 = _t46*_t611;
  const double _t614 = 1.0848097633082965*_t159;
  const double _t615 = _t152*_t613 + 0.12007191890218746*_t168 + _t612*gaa + _t614*gaa;
  const double _t616 = (0.1e1 / (_t54 * _t54 * _t54 * _t54));
  const double _t617 = _t171*_t616;
  const double _t618 = _t330*_t617;
  const double _t623 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t625 = _t623*_t624;
  const double _t626 = _t496*_t625;
  const double _t628 = _t626*_t627;
  const double _t629 = _hc3[1]*_t600;
  const double _t630 = _t145*_t42;
  const double _t632 = _hc3[3]*_t144*_t35;
  const double _t633 = (_t142 * _t142 * _t142);
  const double _t634 = _t354*_t633;
  const double _t635 = _t164*_t496;
  const double _t636 = _hc3[1]*_t309;
  const double _t637 = _hc3[2]*_t636;
  const double _t638 = _t635*_t637;
  const double _t639 = 0.049222713704491126*_hc3[1]*_hc3[2]*_t142*_t17*_t27*_t309*_t42*_t48*_t496 + 0.88600884668084035*_t1*_t142*_t161*_t308*_t309*_t42*_t48*_t592 - 0.6432355057987903*_t143*_t628 + 3.859413034792742*_t163*_t316*_t347*_t42*_t496*_t623*_t624 - _t301*_t621 - 0.067800610206768544*_t304*_t622 - 0.098445427408982253*_t316*_t414*_t638 - 1.7720176933616807*_t318*_t592 - _t620*gaa - 3.859413034792742*_t628*_t634 - 0.76171055911307872*_t629*_t630 - 0.0012555668556808986*_t631*_t632;
  const double _t640 = _t148*_t359;
  const double _t642 = _t46*_t641;
  const double _t644 = _t51*_t643;
  const double _t645 = _t158*_t406;
  const double _t646 = _t339*_t409;
  const double _t647 = 0.85384475663777759*_t306;
  const double _t648 = _t166*_t346;
  const double _t649 = _t308*_t349*_t427;
  const double _t650 = 1.5690829634253367*_t357;
  const double _t651 = 0.52302765447511224*_t142*_t163*_t280*_t308*_t309*_t347*_t42*_t82 + 1.575126838543716*_t142*_t17*_t240*_t308*_t343*_t48*_t93*gaa - _t167*_t647 - _t42*_t644 - _t42*_t650 - _t642*gaa - _t645*gaa - _t646*gaa - 0.013341324322465273*_t648 - _t649*gaa;
  const double _t652 = _t169*_t323;
  const double _t653 = _t320*_t44;
  const double _t654 = _t322*_t329;
  const double _t655 = _t359*_t654;
  const double _t657 = _t46*_t656;
  const double _t660 = _t143*_t343;
  const double _t661 = 2.362690257815574*_t660;
  const double _t662 = _hc3[2]*_t156;
  const double _t663 = _t492*_t662;
  const double _t664 = M_PI*_hc3[3];
  const double _t665 = _t635*_t664;
  const double _t666 = 12.937360880935984*_t133*_t158;
  const double _t667 = 4.7253805156311479*_t349;
  const double _t669 = 0.66293929979951449*_t339*_t668;
  const double _t670 = _hc3[3]*_t155*_t28;
  const double _t671 = 0.020089069690894377*_t670;
  const double _t673 = 10.291768092780643*_t143*_t672;
  const double _t674 = _t380*_t623;
  const double _t675 = _t492*_t674;
  const double _t676 = _t167*_t629;
  const double _t677 = _t351*_t660;
  const double _t678 = 8.663197611990439*_t128*_t677;
  const double _t679 = _t166*_t345;
  const double _t680 = _t592*_t679;
  const double _t681 = _t142*_t380*_t638;
  const double _t682 = _t142*_t164;
  const double _t683 = _t347*_t353;
  const double _t684 = _t592*_t682*_t683;
  const double _t685 = _t163*_t316;
  const double _t687 = _t675*_t686;
  const double _t690 = _t142*_t689;
  const double _t691 = _t625*_t635*_t690;
  const double _t693 = _t349*_t351;
  const double _t694 = _t692*_t693;
  const double _t695 = _t316*_t354;
  const double _t696 = _t380*_t695;
  const double _t697 = _t631*_t637*_t696;
  const double _t698 = _t353*_t356;
  const double _t699 = _t622*_t698;
  const double _t701 = _t27*_t626*_t700;
  const double _t702 = _t695*_t701;
  const double _t703 = pow(_t37, -0.5e1);
  const double _t704 = _t633*_t703;
  const double _t705 = _t701*_t704;
  const double _t706 = _t344*_t665 + _t492*_t671 + _t51*_t659 + _t634*_t687 + _t657*gaa - _t661*_t663 + _t663*_t667 + _t666*gaa + _t669*gaa + _t673*_t675 + 4.0468683778144667*_t676 - _t678*gaa + 0.12007191890218746*_t680 - 0.26151382723755612*_t681 - 4.7072488902760101*_t684 - _t685*_t687 + 1.1391419819341029*_t691 + _t694*gaa + 0.78454148171266835*_t697 + 14.121746670828031*_t699 - 10.252277837406925*_t702 + 13.669703783209233*_t705;
  const double _t707 = _t247*_t706 + _t319*_t608 + _t57*_t639 + _t609*_t610 + _t609*_t640 + _t615*_t618 + _t651*_t652 + _t653*_t655;
  const double _t708 = params->c1*(-0.1e1 / 0.36e2*_hc3[3]*_t577 + (0.2900e4 / 0.27e2)*_hc4[1]*_t138*_t22*_t279*_t33*_t42*_t592 + (0.50e2 / 0.9e1)*_hc4[2]*_t22*_t33*_t42*_t496*_t599*_t82 + (0.119000e6 / 0.81e2)*_t11*_t14*_t18*_t22*_t33*_t42*_t600 + (0.8000000e7 / 0.243e3)*_t11*_t140*_t22*_t589*_t590*_t591 - _t121*_t578 + 0.025507875555555552*_t130*_t27*_t33*_t59*_t707 + 0.025507875555555552*_t172*_t27*_t295*_t33*_t59*_t603*_t605 + 0.025507875555555552*_t172*_t27*_t296*_t33*_t59*_t606 - 0.1e1 / 0.9e1*_t268*_t579 + 0.051015751111111104*_t27*_t295*_t296*_t33*_t360*_t59 - 0.80000e5 / 0.9e1*_t294*_t602 - _t582*gaa - _t583*_t584 - _t585*gaa - _t586*_t588 - 0.20000e5 / 0.27e2*_t595*_t598);
  const double _t711 = _t207*_t607;
  const double _t712 = _t191*_t607;
  const double _t713 = _t392*_t402;
  const double _t714 = _t611*_t91;
  const double _t716 = _t184*_t715;
  const double _t718 = _t194*_t613 + _t203*_t717 + _t714*gaa + _t716*gaa;
  const double _t719 = (0.1e1 / (_t99 * _t99 * _t99 * _t99));
  const double _t720 = _t208*_t719;
  const double _t721 = _t402*_t720;
  const double _t725 = _t370*_t371;
  const double _t727 = _hc0[3]*_t368;
  const double _t729 = _t727*_t728;
  const double _t733 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t736 = _t733*_t735;
  const double _t738 = _t736*_t737;
  const double _t739 = _t201*_t385;
  const double _t740 = _hc0[2]*_t379;
  const double _t741 = _hc0[1]*_t631*_t740;
  const double _t743 = (_t182 * _t182 * _t182);
  const double _t744 = _t420*_t743;
  const double _t746 = _t201*_t386;
  const double _t747 = 0.098445427408982253*_hc0[1]*_hc0[2]*_t17*_t182*_t379*_t42*_t496*_t93*_t94 + 3.5440353867233614*_t14*_t161*_t182*_t376*_t379*_t42*_t592*_t94 - _t186*_t732 + 7.718826069585484*_t201*_t347*_t385*_t42*_t496*_t733*_t734*_t82 - 1.2864710115975806*_t368*_t738 - _t723 - _t724*_t84 - _t725*_t726 - _t729*_t730 - 7.718826069585484*_t738*_t744 - _t739*_t741*_t742 - _t745*_t746;
  const double _t748 = _t192*_t431;
  const double _t749 = _t641*_t91;
  const double _t750 = _t643*_t97;
  const double _t752 = _t405*_t751;
  const double _t754 = _t408*_t753;
  const double _t756 = _t413*_t755;
  const double _t758 = _t202*_t757;
  const double _t760 = _t421*_t759;
  const double _t762 = _t429*_t761;
  const double _t763 = 3.1502536770874321*_t17*_t182*_t240*_t376*_t419*_t93*_t94*gaa + 2.0921106179004489*_t182*_t201*_t280*_t347*_t376*_t379*_t42 - _t42*_t750 - _t42*_t756 - _t42*_t758 - _t42*_t760 - _t749*gaa - _t752*gaa - _t754*gaa - _t762*gaa;
  const double _t764 = _t206*_t393;
  const double _t765 = _t320*_t88;
  const double _t766 = _t392*_t401;
  const double _t767 = _t431*_t766;
  const double _t768 = _t656*_t91;
  const double _t770 = _t405*_t769;
  const double _t773 = _t184*_t772;
  const double _t774 = _hc0[2]*_t492;
  const double _t776 = _t408*_t775;
  const double _t780 = _hc0[3]*_t779;
  const double _t781 = _t368*_t492;
  const double _t784 = _t201*_t411;
  const double _t785 = _hc0[3]*_t784;
  const double _t789 = _t182*_t376;
  const double _t790 = _t201*_t789;
  const double _t793 = _t385*_t428;
  const double _t794 = _hc0[1]*_t793;
  const double _t795 = _t792*_t794;
  const double _t798 = _hc0[2]*_t784;
  const double _t799 = _t162*_t203;
  const double _t803 = _t733*_t802;
  const double _t804 = 20.583536185561286*_t803;
  const double _t805 = _t419*_t789*_t96;
  const double _t806 = _t692*_t805;
  const double _t808 = _t311*_t740;
  const double _t810 = _t739*_t803;
  const double _t812 = _t744*_t803;
  const double _t813 = _t350*_t429;
  const double _t815 = _t813*_t814;
  const double _t816 = _t182*_t201;
  const double _t818 = _t736*_t817;
  const double _t819 = _t816*_t818;
  const double _t820 = _t385*_t420;
  const double _t822 = _t818*_t820;
  const double _t823 = pow(_t80, -0.5e1);
  const double _t824 = _t743*_t823;
  const double _t825 = _t818*_t824;
  const double _t826 = -_t203*_t808*_t809 + _t404*_t658 + _t422*_t807 + _t741*_t820*_t821 + _t768*gaa + _t770*gaa - _t773*_t774 + _t774*_t795 + _t776*gaa + _t780*_t781 + _t781*_t804 + _t783*_t785 - _t788*_t790 + _t797*_t798 + _t799*_t800 - _t806*gaa - _t810*_t811 + _t811*_t812 + _t815*gaa + 2.2782839638682058*_t819 - 20.504555674813851*_t822 + 27.339407566418465*_t825;
  const double _t827 = _t101*_t747 + _t253*_t826 + _t390*_t711 + _t712*_t713 + _t712*_t748 + _t718*_t721 + _t763*_t764 + _t765*_t767;
  const double _t828 = -_t432;
  const double _t829 = (0.1e1 / (_t175 * _t175 * _t175));
  const double _t830 = _t100*_t320;
  const double _t831 = -_t191*_t830 - _t391*_t88;
  const double _t832 = _t210*_t581;
  const double _t833 = _hc1[3]*_t64;
  const double _t834 = _t444*_t833;
  const double _t835 = _hc1[2]*_t70;
  const double _t836 = (0.11e2 / 0.18e2)*_t587*_t835;
  const double _t837 = (0.322e3 / 0.27e2)*_t133*_t213;
  const double _t838 = _hc1[1]*_t69;
  const double _t840 = _t838*_t839;
  const double _t841 = -0.5800e4 / 0.27e2*_hc1[1]*_t279*_t42*_t592*_t69*_t78*_t93 - 0.200e3 / 0.9e1*_hc1[2]*_t42*_t496*_t599*_t64*_t69*_t78 - 0.238000e6 / 0.81e2*_t14*_t18*_t42*_t600*_t66*_t69*_t78 - 0.32000000e8 / 0.243e3*_t187*_t589*_t590*_t591*_t64*_t66*_t69 + (0.160000e6 / 0.9e1)*_t449*_t602 + _t584*_t834 + (0.80000e5 / 0.27e2)*_t595*_t840 + _t832*gaa + _t836*gaa + _t837*gaa;
  const double _t842 = _t234*_t607;
  const double _t843 = _t224*_t607;
  const double _t844 = _t463*_t470;
  const double _t845 = _t109*_t611;
  const double _t846 = _t221*_t715;
  const double _t847 = _t227*_t613 + _t232*_t717 + _t845*gaa + _t846*gaa;
  const double _t848 = (0.1e1 / (_t115 * _t115 * _t115 * _t115));
  const double _t849 = _t235*_t848;
  const double _t850 = _t470*_t849;
  const double _t851 = _t371*_t453;
  const double _t852 = _hc2[3]*_t220;
  const double _t853 = _t728*_t852;
  const double _t854 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t855 = _t735*_t854;
  const double _t856 = _t737*_t855;
  const double _t857 = _t229*_t458;
  const double _t858 = _hc2[2]*_t379;
  const double _t859 = _hc2[1]*_t858;
  const double _t860 = _t631*_t859;
  const double _t861 = (_t219 * _t219 * _t219);
  const double _t862 = _t478*_t861;
  const double _t863 = _t229*_t459;
  const double _t864 = 0.098445427408982253*_hc2[1]*_hc2[2]*_t111*_t17*_t219*_t379*_t42*_t496*_t93 - _t107*_t724 + 3.5440353867233614*_t111*_t14*_t161*_t219*_t379*_t42*_t454*_t592 - 1.2864710115975806*_t220*_t856 - _t223*_t732 + 7.718826069585484*_t229*_t347*_t42*_t458*_t496*_t734*_t82*_t854 - _t723 - _t726*_t851 - _t730*_t853 - _t742*_t857*_t860 - _t745*_t863 - 7.718826069585484*_t856*_t862;
  const double _t865 = _t225*_t484;
  const double _t866 = _t109*_t641;
  const double _t867 = _t114*_t643;
  const double _t868 = _t472*_t751;
  const double _t869 = _t474*_t753;
  const double _t870 = _t477*_t755;
  const double _t871 = _t231*_t757;
  const double _t872 = _t479*_t759;
  const double _t873 = _t482*_t761;
  const double _t874 = 3.1502536770874321*_t111*_t17*_t219*_t240*_t419*_t454*_t93*gaa + 2.0921106179004489*_t219*_t229*_t280*_t347*_t379*_t42*_t454 - _t42*_t867 - _t42*_t870 - _t42*_t871 - _t42*_t872 - _t866*gaa - _t868*gaa - _t869*gaa - _t873*gaa;
  const double _t875 = _t233*_t464;
  const double _t876 = _t108*_t320;
  const double _t877 = _t463*_t469;
  const double _t878 = _t484*_t877;
  const double _t879 = _t109*_t656;
  const double _t880 = _t472*_t769;
  const double _t881 = _t221*_t772;
  const double _t882 = _hc2[2]*_t492;
  const double _t883 = _t474*_t775;
  const double _t884 = _hc2[3]*_t779;
  const double _t885 = _t220*_t492;
  const double _t886 = _t188*_t230;
  const double _t887 = _hc2[3]*_t886;
  const double _t888 = _t219*_t454;
  const double _t889 = _t229*_t888;
  const double _t890 = _t458*_t481;
  const double _t891 = _hc2[1]*_t890;
  const double _t892 = _t792*_t891;
  const double _t893 = _t230*_t476;
  const double _t894 = _t162*_t232;
  const double _t895 = _t802*_t854;
  const double _t896 = 20.583536185561286*_t895;
  const double _t897 = _t113*_t419*_t888;
  const double _t898 = _t692*_t897;
  const double _t899 = _t311*_t858;
  const double _t900 = _t811*_t895;
  const double _t901 = _t350*_t482;
  const double _t902 = _t814*_t901;
  const double _t903 = _t817*_t855;
  const double _t904 = _t230*_t903;
  const double _t905 = _t458*_t478;
  const double _t906 = _t903*_t905;
  const double _t907 = pow(_t105, -0.5e1);
  const double _t908 = _t861*_t907;
  const double _t909 = _t903*_t908;
  const double _t910 = _t114*_t659 - _t232*_t809*_t899 + _t480*_t807 + _t783*_t887 - _t788*_t889 + _t797*_t893 + _t800*_t894 + _t821*_t860*_t905 - _t857*_t900 + _t862*_t900 + _t879*gaa + _t880*gaa - _t881*_t882 + _t882*_t892 + _t883*gaa + _t884*_t885 + _t885*_t896 - _t898*gaa + _t902*gaa + 2.2782839638682058*_t904 - 20.504555674813851*_t906 + 27.339407566418465*_t909;
  const double _t911 = _t117*_t864 + _t262*_t910 + _t461*_t842 + _t843*_t844 + _t843*_t865 + _t847*_t850 + _t874*_t875 + _t876*_t878;
  const double _t912 = -_t485;
  const double _t913 = (0.1e1 / (_t217 * _t217 * _t217));
  const double _t914 = _t116*_t320;
  const double _t915 = -_t108*_t462 - _t224*_t914;
  const double _t916 = _t63*(_t104*(-_hc0[3]*_t709 - _t174*_t578 + 0.025507875555555552*_t176*_t27*_t59*_t78*_t827 + 0.025507875555555552*_t209*_t27*_t433*_t59*_t78*_t829*_t831 + 0.025507875555555552*_t209*_t27*_t434*_t59*_t78*_t828 + 0.051015751111111104*_t27*_t432*_t433*_t434*_t59*_t78 - _t362*_t710 - _t841) + _t104*(-_hc2[3]*_t709 - _t216*_t578 + 0.025507875555555552*_t218*_t27*_t59*_t78*_t911 + 0.025507875555555552*_t236*_t27*_t486*_t59*_t78*_t913*_t915 + 0.025507875555555552*_t236*_t27*_t487*_t59*_t78*_t912 + 0.051015751111111104*_t27*_t485*_t486*_t487*_t59*_t78 - _t451*_t710 - _t841));
  const double _t917 = _hc4[2]*_t82;
  const double _t918 = _t277*_t917;
  const double _t921 = _t140*_t238;
  const double _t922 = _t589*_t921;
  const double _t923 = _t288*_t922;
  const double _t927 = _t597*_t926;
  const double _t929 = -_t243*_t604 - _t44*_t556;
  const double _t930 = _t603*_t62;
  const double _t931 = _t172*_t930;
  const double _t932 = _t295*_t931;
  const double _t933 = _t297*_t516;
  const double _t934 = -_t516;
  const double _t936 = _t40*_t935;
  const double _t937 = 0.0075334011340853924*_t305;
  const double _t938 = 0.16071255752715508*_t307;
  const double _t939 = _t313*_t315;
  const double _t940 = 0.19689085481796453*_t280*_t312*_t685;
  const double _t941 = _t300 + _t936*gaa + _t937*gaa + _t938*gaa - _t939*gaa + _t940*gaa;
  const double _t942 = _t147*_t148;
  const double _t943 = _t320*_t509;
  const double _t944 = _t322*_t514;
  const double _t945 = _t147*_t944;
  const double _t946 = _t169*_t320;
  const double _t947 = _t323*_t509;
  const double _t948 = 0.057171885214710137*_t152;
  const double _t949 = 0.16009589186958328*_t507;
  const double _t950 = _t325 + _t328 + _t948*gaa + _t949*gaa;
  const double _t954 = -_t46*_t951 - _t51*_t953;
  const double _t955 = _t506*_t647;
  const double _t956 = 0.013341324322465273*_t505;
  const double _t957 = _t346*_t956;
  const double _t958 = 0.52302765447511224*_t142*_t163*_t280*_t308*_t309*_t347*_t82*gaa + 0.78756341927185802*_t142*_t17*_t240*_t308*_t343*_t48*_t93 - _t332 - _t336 - _t341 - _t352 - _t644*gaa - _t650*gaa - _t955*gaa - _t957*gaa;
  const double _t959 = _t247*_t958 + _t319*_t504 + _t321*_t502 + _t329*_t947 + _t359*_t515 + _t510*_t610 + _t510*_t640 + _t57*_t941 + _t618*_t954 + _t652*_t950 + _t942*_t943 + _t945*_t946;
  const double _t960 = params->c1*(_t249*_t959 + _t271 + _t272 + _t276 - 0.625e3 / 0.27e2*_t282*gaa + _t287*_t927 + (0.245000e6 / 0.81e2)*_t294*_t928 + _t295*_t933 + _t298*_t934 + _t360*_t548 - 0.11750e5 / 0.27e2*_t495*_t924 - 0.25e2 / 0.36e2*_t918*_t919 - 0.1000000e7 / 0.81e2*_t920*_t923 + _t929*_t932);
  const double _t962 = _t84*_t961;
  const double _t964 = _t369*_t963;
  const double _t966 = _t185*_t965;
  const double _t967 = _t378*_t388;
  const double _t969 = _t387*_t968;
  const double _t970 = _t364 + _t962*gaa + _t964*gaa + _t966*gaa - _t967*gaa + _t969*gaa;
  const double _t971 = _t191*_t192;
  const double _t972 = _t320*_t525;
  const double _t973 = _t392*_t527;
  const double _t974 = _t191*_t973;
  const double _t975 = _t206*_t320;
  const double _t976 = _t393*_t525;
  const double _t978 = _t96*_t977;
  const double _t980 = _t202*_t979;
  const double _t981 = _t394 + _t398 + _t978*gaa + _t980*gaa;
  const double _t982 = -_t91*_t951 - _t952*_t98;
  const double _t983 = 1.575126838543716*_t17*_t182*_t240*_t376*_t419*_t93*_t94 + 2.0921106179004489*_t182*_t201*_t280*_t347*_t376*_t379*gaa - _t403 - _t407 - _t410 - _t430 - _t750*gaa - _t756*gaa - _t758*gaa - _t760*gaa;
  const double _t984 = _t101*_t970 + _t253*_t983 + _t390*_t524 + _t391*_t522 + _t401*_t976 + _t431*_t528 + _t526*_t713 + _t526*_t748 + _t721*_t982 + _t764*_t981 + _t971*_t972 + _t974*_t975;
  const double _t985 = -_t529;
  const double _t986 = _t435*_t529;
  const double _t987 = -_t251*_t830 - _t565*_t88;
  const double _t988 = _t103*_t829;
  const double _t989 = _t209*_t988;
  const double _t990 = _t433*_t989;
  const double _t991 = _t187*_t446*_t64;
  const double _t992 = _t589*_t991;
  const double _t995 = _hc1[2]*_t64;
  const double _t996 = _t256*_t995;
  const double _t997 = _t195*_t42*_t838;
  const double _t998 = -0.23500e5 / 0.27e2*_t258*_t924 + _t437 + _t438 - _t443*_t994 + _t445 + (0.490000e6 / 0.81e2)*_t449*_t928 - 0.25e2 / 0.9e1*_t919*_t996 + (0.20000e5 / 0.27e2)*_t926*_t997 - 0.4000000e7 / 0.81e2*_t992*_t993;
  const double _t999 = _t107*_t961;
  const double _t1000 = _t452*_t963;
  const double _t1001 = _t222*_t965;
  const double _t1002 = _t388*_t456;
  const double _t1003 = _t460*_t968;
  const double _t1004 = _t1000*gaa + _t1001*gaa - _t1002*gaa + _t1003*gaa + _t364 + _t999*gaa;
  const double _t1005 = _t224*_t225;
  const double _t1006 = _t320*_t538;
  const double _t1007 = _t463*_t540;
  const double _t1008 = _t1007*_t224;
  const double _t1009 = _t233*_t320;
  const double _t1010 = _t464*_t538;
  const double _t1011 = _t113*_t977;
  const double _t1012 = _t231*_t979;
  const double _t1013 = _t1011*gaa + _t1012*gaa + _t465 + _t467;
  const double _t1014 = -_t109*_t951 - _t114*_t953;
  const double _t1015 = 1.575126838543716*_t111*_t17*_t219*_t240*_t419*_t454*_t93 + 2.0921106179004489*_t219*_t229*_t280*_t347*_t379*_t454*gaa - _t471 - _t473 - _t475 - _t483 - _t867*gaa - _t870*gaa - _t871*gaa - _t872*gaa;
  const double _t1016 = _t1004*_t117 + _t1005*_t1006 + _t1008*_t1009 + _t1010*_t469 + _t1013*_t875 + _t1014*_t850 + _t1015*_t262 + _t461*_t537 + _t462*_t535 + _t484*_t541 + _t539*_t844 + _t539*_t865;
  const double _t1017 = -_t542;
  const double _t1018 = _t488*_t542;
  const double _t1019 = -_t108*_t572 - _t260*_t914;
  const double _t1020 = _t103*_t913;
  const double _t1021 = _t1020*_t236;
  const double _t1022 = _t1021*_t486;
  const double _t1023 = _t63*(_t104*(_t1016*_t264 + _t1017*_t489 + _t1018*_t486 + _t1019*_t1022 + _t485*_t574 + _t998) + _t104*(_t255*_t984 + _t432*_t567 + _t433*_t986 + _t436*_t985 + _t987*_t990 + _t998));
  const double _t1027 = _t1026*_t597;
  const double _t1030 = _t42*_t922;
  const double _t1031 = _t499*_t929;
  const double _t1032 = -_t557;
  const double _t1034 = _t296*_t33;
  const double _t1035 = _t1033*_t1034;
  const double _t1036 = _t1035*_t499;
  const double _t1037 = -_t500 - _t501;
  const double _t1038 = _t327 + _t508;
  const double _t1039 = 0.0061255591301475143*_t549;
  const double _t1040 = _t148*_t943;
  const double _t1041 = _t246*_t56;
  const double _t1042 = _t322*_t44;
  const double _t1043 = _t380*_t553;
  const double _t1044 = 0.032544292899248886*_t1043;
  const double _t1045 = _t1042*_t1044;
  const double _t1046 = _t44*_t943;
  const double _t1047 = _t243*_t320;
  const double _t1048 = _t169*_t944;
  const double _t1049 = _t169*_t617;
  const double _t1050 = _t514*_t954;
  const double _t1051 = _t1037*_t57 + _t1038*_t247 + _t1039*_t170 + _t1040*_t243 + _t1041*_t945 - _t1045*_t169 + _t1046*_t944 + _t1047*_t1048 + _t1049*_t1050 - _t14*_t554*_t942 + _t502*_t556;
  const double _t1052 = params->c1*((0.25e2 / 0.9e1)*_t1024*_t278 - 0.625e3 / 0.18e2*_t1027*gaa + (0.250e3 / 0.3e1)*_t1028*_t239 + (0.125000e6 / 0.27e2)*_t1029*_t1030 + _t1031*_t931 + _t1032*_t298 + _t1036*_t516 + _t1051*_t249 - 0.8125e4 / 0.9e1*_t498*gaa);
  const double _t1053 = -_t519 - _t521;
  const double _t1054 = _t396 + _t400;
  const double _t1055 = _t559*_t81;
  const double _t1056 = _t192*_t972;
  const double _t1057 = _t252*_t56;
  const double _t1059 = _t1058*_t88*_t94;
  const double _t1060 = _t1059*_t392;
  const double _t1061 = _t88*_t972;
  const double _t1062 = _t251*_t320;
  const double _t1063 = _t206*_t973;
  const double _t1064 = _t206*_t720;
  const double _t1065 = _t527*_t982;
  const double _t1066 = _t101*_t1053 + _t1054*_t253 + _t1055*_t207 + _t1056*_t251 + _t1057*_t974 - _t1060*_t206 + _t1061*_t973 + _t1062*_t1063 + _t1064*_t1065 + _t522*_t565 - _t563*_t971;
  const double _t1067 = -_t566;
  const double _t1069 = _t1068*_t434;
  const double _t1070 = _t1069*_t530;
  const double _t1071 = _t530*_t987;
  const double _t1073 = _t1026*_t838;
  const double _t1075 = _t42*_t992;
  const double _t1076 = _t1024*_t1072*_t441 + (0.500e3 / 0.3e1)*_t1028*_t257 + (0.500000e6 / 0.27e2)*_t1029*_t1075 - 0.1250e4 / 0.9e1*_t1073*_t1074 - 0.16250e5 / 0.9e1*_t531*gaa;
  const double _t1077 = -_t533 - _t534;
  const double _t1078 = _t466 + _t468;
  const double _t1079 = _t106*_t559;
  const double _t1080 = _t1006*_t225;
  const double _t1081 = _t261*_t56;
  const double _t1082 = _t1058*_t108*_t111;
  const double _t1083 = _t1082*_t463;
  const double _t1084 = _t1006*_t108;
  const double _t1085 = _t260*_t320;
  const double _t1086 = _t1007*_t233;
  const double _t1087 = _t233*_t849;
  const double _t1088 = _t1014*_t540;
  const double _t1089 = -_t1005*_t570 + _t1007*_t1084 + _t1008*_t1081 + _t1077*_t117 + _t1078*_t262 + _t1079*_t234 + _t1080*_t260 - _t1083*_t233 + _t1085*_t1086 + _t1087*_t1088 + _t535*_t572;
  const double _t1090 = -_t573;
  const double _t1091 = _t1068*_t487;
  const double _t1092 = _t1091*_t543;
  const double _t1093 = _t1019*_t543;
  const double _t1094 = _t63*(_t104*(_t1021*_t1093 + _t1076 + _t1089*_t264 + _t1090*_t489 + _t1092*_t542) + _t104*(_t1066*_t255 + _t1067*_t436 + _t1070*_t529 + _t1071*_t989 + _t1076));
  const double _t1098 = _t1031*_t930;
  const double _t1099 = _t1032*_t297;
  const double _t1101 = _t1100*_t551*_t553;
  const double _t1102 = 0.018376677390442544*_t549;
  const double _t1103 = _t243*_t607;
  const double _t1104 = _t246*_t944;
  const double _t1105 = _t1050*_t617;
  const double _t1106 = -_t1044*_t44*_t944 - _t1045*_t246 - _t1101*_t243 + _t1102*_t503 + _t1103*_t1104 + _t1105*_t246;
  const double _t1108 = _t1107*_t192*_t94;
  const double _t1110 = _t1109*_t81;
  const double _t1111 = _t251*_t607;
  const double _t1112 = _t252*_t973;
  const double _t1113 = _t1065*_t720;
  const double _t1114 = -_t1059*_t973 - _t1060*_t252 - _t1108*_t251 + _t1110*_t523 + _t1111*_t1112 + _t1113*_t252;
  const double _t1115 = _t1067*_t435;
  const double _t1116 = _t1071*_t988;
  const double _t1119 = _t1097*_t1117*_t447 - _t1118*_t991*gaa;
  const double _t1120 = _t1107*_t111*_t225;
  const double _t1121 = _t106*_t1109;
  const double _t1122 = _t260*_t607;
  const double _t1123 = _t1007*_t261;
  const double _t1124 = _t1088*_t849;
  const double _t1125 = -_t1007*_t1082 - _t1083*_t261 - _t1120*_t260 + _t1121*_t536 + _t1122*_t1123 + _t1124*_t261;
  const double _t1126 = _t1090*_t488;
  const double _t1127 = _t1020*_t1093;
  const double _t1128 = _t63*(_t104*(_t1070*_t566 + _t1114*_t255 + _t1115*_t254 + _t1116*_t254 + _t1119) + _t104*(_t1092*_t573 + _t1119 + _t1125*_t264 + _t1126*_t263 + _t1127*_t263)) + params->c1*(_t1036*_t557 - 0.15625e5 / 0.9e1*_t1096*_t921*gaa + (0.625e3 / 0.3e1)*_t1097*_t293 + _t1098*_t248 + _t1099*_t248 + _t1106*_t249);
  const double d3F_dna3 = 0.3e1*_t361 + 0.3e1*_t490 + na*(_t708 + _t916);
  const double d3F_dna2_dgaa = 0.2e1*_t517 + 0.2e1*_t544 + na*(_t1023 + _t960);
  const double d3F_dna_dgaa2 = _t575 + na*(_t1052 + _t1094);
  const double d3F_dgaa3 = _t1128*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t1129 = _t240*_t576;
  const double _t1130 = _t18*_t580;
  const double _t1131 = (0.1e1 / 0.216e3)*_t7;
  const double _t1132 = (0.140e3 / 0.81e2)*_t269;
  const double _t1133 = _t31*_t59;
  const double _t1134 = (0.14560e5 / 0.81e2)*_t492;
  const double _t1135 = _t280*_t576;
  const double _t1136 = _t19*_t546;
  const double _t1137 = _t302*gaa;
  const double _t1138 = _t274*_t283;
  const double _t1139 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t1140 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t1141 = _t154*_t22;
  const double _t1142 = (0.10000e5 / 0.81e2)*_t1141*_t993;
  const double _t1143 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t1144 = _t1143*_t279*_t42;
  const double _t1145 = _t594/pow(na, 0.12e2);
  const double _t1146 = _t14/_t688;
  const double _t1147 = _t42*_t925;
  const double _t1148 = _t1146*_t1147;
  const double _t1150 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t1151 = _t1150*_t590/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1153 = _t14/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t1154 = _t1153*pow(gaa, 0.5e1)/pow(na, 0.17e2);
  const double _t1156 = _t1025*_t284*_t42;
  const double _t1157 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1158 = _t1157*_t288;
  const double _t1159 = _t1140*_t14;
  const double _t1167 = 0.07652362666666665*_t60;
  const double _t1171 = 3.541912632821723*_t28;
  const double _t1174 = 5.312868949232584*_t28;
  const double _t1179 = 0.51652892561983466*_t122;
  const double _t1187 = 7.0838252656434459*_t28;
  const double _t1188 = 1.2913223140495866*_t269;
  const double _t1189 = 0.24298051216251809*_t302;
  const double _t1194 = (0.910e3 / 0.243e3)*_t492;
  const double _t1195 = 4.6750650443832269*_t496;
  const double _t1196 = _t1143*_t42;
  const double _t1201 = _t1147*_t778;
  const double _t1203 = _t1147*_t791;
  const double _t1209 = _t138*_t688;
  const double _t1211 = pow(_t13, -0.16e2);
  const double _t1221 = 3.7304866850321394*_t580;
  const double _t1222 = 1.0799133873889695*_t546;
  const double _t1225 = 9.9479644934190379*_t492;
  const double _t1226 = 4.1396679849910498*_t496;
  const double _t1227 = _t547*_t64;
  const double _t1228 = _t280*gaa;
  const double _t1229 = _t283*gaa;
  const double _t1230 = _t1229*_t337;
  const double _t1231 = pow(_t13, -0.14e2);
  const double _t1233 = _t547*_t89;
  const double _t1235 = _t347*_t547;
  const double _t1236 = _t1147*_t139;
  const double _t1239 = _t291*_t7;
  const double _t1241 = _t64*_t925;
  const double _t1242 = (0.4e1 / 0.9e1)*_t1129;
  const double _t1243 = (0.1e1 / 0.108e3)*_t1*_t1130;
  const double _t1244 = (0.80e2 / 0.81e2)*_t1133;
  const double _t1250 = 2.8928260354887909*_t198;
  const double _t1259 = 13.017717159699558*_t31;
  const double _t1261 = 0.36160325443609881*_t338;
  const double _t1262 = 0.080047945934791642*_t415;
  const double _t1263 = 2.5615342699133326*_t417;
  const double _t1264 = 9.4144977805520202*_t424;
  const double _t1265 = 9.4507610312622958*_t426*gaa;
  const double _t1269 = _t1194*_t177;
  const double _t1270 = _t1195*_t366;
  const double _t1271 = 3.7834414584517755*_t1143;
  const double _t1273 = 0.13126056987864299*_t1203;
  const double _t1274 = 0.066963565636314601*_t928;
  const double _t1276 = 0.00083704457045393236*_t1201*_t188;
  const double _t1277 = _t1025*_t188;
  const double _t1278 = 14.843590382716407*_t1277;
  const double _t1282 = 0.098445427408982239*_t1147;
  const double _t1287 = pow(_t67, -0.16e2);
  const double _t1288 = _t1147*_t1287;
  const double _t1289 = _t1209*_t1288;
  const double _t1290 = 5.6038074672082994*_t1289;
  const double _t1293 = _t289*_t737;
  const double _t1294 = 34.305893642602143*_t1293;
  const double _t1295 = _t1143*_t382;
  const double _t1296 = 49.441481320955539*_t1295;
  const double _t1297 = _t162*_t734;
  const double _t1299 = 2.5729420231951607*_t925;
  const double _t1300 = 5.2504227951457203*_t350;
  const double _t1301 = 78.453304540916193*_t1209;
  const double _t1307 = 98.882962641911078*_t1295;
  const double _t1308 = 15.437652139170966*_t1147;
  const double _t1309 = _t1297*_t1308;
  const double _t1311 = 51.749443523743935*_t133;
  const double _t1312 = 9.4507610312622958*_t771;
  const double _t1313 = 2.651757199198058*_t668;
  const double _t1314 = _t196*_t778;
  const double _t1315 = 0.08035627876357751*_t1314*_t492;
  const double _t1316 = 0.026682648644930546*_t782;
  const double _t1317 = 37.657991122208081*_t787;
  const double _t1318 = 18.901522062524592*_t791;
  const double _t1319 = 0.96057535121749971*_t796;
  const double _t1320 = 16.187473511257867*_t731;
  const double _t1321 = 112.97397336662425*_t786;
  const double _t1323 = 1.0460553089502245*_t42*_t496;
  const double _t1324 = 247.00243422673543*_t492;
  const double _t1325 = 69.305580895923512*_t128*gaa;
  const double _t1326 = 3.1381659268506734*_t42*_t496;
  const double _t1329 = _t547*_t777;
  const double _t1330 = 170.99816120889301*_t1137;
  const double _t1331 = pow(_t67, -0.14e2);
  const double _t1332 = 12.267725224572835*_t1230;
  const double _t1333 = 0.69642108261767177*_t1314*gaa;
  const double _t1335 = 0.35576864859907398*_t928;
  const double _t1336 = _t1235*_t1331;
  const double _t1338 = 163.81319120854647*_t771*gaa;
  const double _t1339 = 6.700309548615893*_t1143*_t415;
  const double _t1340 = 0.0044471081074884244*_t1147*_t89;
  const double _t1341 = 78.862050439461399*_t1277;
  const double _t1342 = 788.02833274250247*_t1143*_t423;
  const double _t1343 = _t35*_t547;
  const double _t1344 = _t414*_t547*_t801;
  const double _t1345 = 41.167072371122572*_t1344;
  const double _t1346 = 2140.6877632983737*_t280*gaa;
  const double _t1347 = 320.62581869023199*_t1229;
  const double _t1348 = _t688*_t93;
  const double _t1351 = 0.69737020596681631*_t1236;
  const double _t1352 = _t1241*_t734;
  const double _t1354 = 247.00243422673543*_t1344;
  const double _t1356 = _t1167*_t78;
  const double _t1425 = _t491*_t576;
  const double _t1426 = _t592*gaa;
  const double _t1427 = _t1426*_t279;
  const double _t1428 = _t496*_t599;
  const double _t1429 = _t1025*_t1146*gaa;
  const double _t1430 = _t14*_t600;
  const double _t1431 = _t288/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1433 = _t590/pow(na, 0.16e2);
  const double _t1435 = _t42*_t601;
  const double _t1450 = 0.085757827822065202*gaa;
  const double _t1451 = 1.2195821854912765*_t547;
  const double _t1454 = _t496*gaa;
  const double _t1456 = 0.22136953955135769*_t10;
  const double _t1457 = 0.024502236520590057*gaa;
  const double _t1458 = _t1457*_t31;
  const double _t1461 = 0.32397401621669081*_t1137;
  const double _t1465 = 1.0799133873889695*_t547;
  const double _t1479 = 0.48028767560874985*_t204;
  const double _t1480 = _t1451*_t85;
  const double _t1481 = 0.54240488165414835*_t1426*_t371;
  const double _t1482 = 0.0050222674227235944*_t1454;
  const double _t1483 = 3.0468422364523149*_t731*gaa;
  const double _t1484 = _t347*_t82;
  const double _t1485 = 2.5729420231951612*_t1454*_t1484;
  const double _t1486 = 0.39378170963592901*_t350;
  const double _t1487 = 15.437652139170968*_t1484;
  const double _t1488 = 14.176141546893446*_t1426*_t381;
  const double _t1492 = 0.10673059457972219*_t414*gaa;
  const double _t1493 = 3.4153790265511104*_t417;
  const double _t1495 = 12.552663707402694*_t424;
  const double _t1500 = 0.026682648644930546*_t1454;
  const double _t1502 = 37.657991122208081*_t786*gaa;
  const double _t1503 = 0.96057535121749971*_t1426*_t414;
  const double _t1504 = _t1320*_t162;
  const double _t1505 = 1.0460553089502245*_t1454;
  const double _t1507 = 123.50121711336772*_t491;
  const double _t1508 = 3.1381659268506734*_t1454;
  const double _t1544 = _t546*_t599;
  const double _t1545 = _t289*gaa;
  const double _t1546 = _t42/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1547 = _t288/pow(na, 0.15e2);
  const double _t1561 = _t161*_t561;
  const double _t1562 = 0.065088585798497772*_t1561;
  const double _t1567 = 0.048816439348873336*_t1561;
  const double _t1570 = 0.012251118260295029*_t558;
  const double _t1584 = _t1029*gaa;
  const double _t1585 = _t1157*gaa;
  const double _t1586 = _t42/pow(na, 0.14e2);
  const double _t1595 = 0.097632878697746658*_t1561;
  const double _t1616 = gaa/pow(na, 0.13e2);
  const double _t1617 = _t1143*_t291;
  const double _t1619 = 0.0013508090876496086*_t1617*_t7;
  const double _t1620 = 0.13017717159699554*_t1561;
  const double _t1149 = _hc4[3]*_t277;
  const double _t1152 = _t140*_t596*_t7;
  const double _t1155 = pow(_t13, 0.9e1)*_t238;
  const double _t1160 = _t1159*_t917;
  const double _t1161 = _t55*_t607;
  const double _t1162 = _t62/(_t129 * _t129 * _t129 * _t129);
  const double _t1163 = _t1162*_t172;
  const double _t1164 = _t1163*_t295;
  const double _t1165 = _t1164*_t605;
  const double _t1166 = _t295*_t360;
  const double _t1168 = _t33*_t603;
  const double _t1169 = _t1168*_t605;
  const double _t1170 = _t1033*_t172;
  const double _t1172 = _t1171*_t170;
  const double _t1173 = _t1034*_t1167;
  const double _t1175 = _t1174*_t319;
  const double _t1176 = _t1171*_t147;
  const double _t1177 = _t615*_t616;
  const double _t1178 = _t1177*_t330;
  const double _t1180 = _t46*gaa;
  const double _t1181 = pow(_t54, -0.5e1);
  const double _t1182 = _t1181*_t171;
  const double _t1183 = _t1182*_t330;
  const double _t1184 = _t1183*_t615;
  const double _t1185 = _t322*_t651;
  const double _t1186 = _t1185*_t169;
  const double _t1190 = _t42*_t51;
  const double _t1191 = _t169*_t653;
  const double _t1192 = _t44*_t607;
  const double _t1193 = _t1192*_t359;
  const double _t1197 = _t289*_t625;
  const double _t1198 = _t1197*_t627;
  const double _t1199 = _t1147*_t143;
  const double _t1200 = _hc3[3]*_t157*_t309;
  const double _t1202 = _hc3[1]*_t1025;
  const double _t1204 = ((_hc3[2]) * (_hc3[2]));
  const double _t1205 = _t1204*_t309;
  const double _t1206 = _t1197*_t164;
  const double _t1207 = _t317*_t925;
  const double _t1208 = _t637*_t928;
  const double _t1210 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t1212 = _t1210*_t1211;
  const double _t1213 = _t1209*_t1212;
  const double _t1214 = _t1147*_t1213;
  const double _t1215 = _hc3[2]*_t308;
  const double _t1216 = _t1215*_t624;
  const double _t1217 = _t1216*_t162;
  const double _t1218 = (_t142 * _t142 * _t142 * _t142);
  const double _t1219 = _t1218*_t703;
  const double _t1220 = 3.8594130347927416*_t1217;
  const double _t1223 = _t672*_t674;
  const double _t1224 = _t1223*_t811;
  const double _t1232 = _t1215*_t139*_t547;
  const double _t1234 = _t1210*_t1231;
  const double _t1237 = _t1236*_t695;
  const double _t1238 = _t689*_t704;
  const double _t1240 = _t1147*_t1212*_t1239;
  const double _t1245 = _t1174*_t390;
  const double _t1246 = _t1171*_t191;
  const double _t1247 = _t718*_t719;
  const double _t1248 = _t1247*_t402;
  const double _t1249 = _t91*gaa;
  const double _t1251 = pow(_t99, -0.5e1);
  const double _t1252 = _t1251*_t208;
  const double _t1253 = _t1252*_t402;
  const double _t1254 = _t1253*_t718;
  const double _t1255 = _t1171*_t207;
  const double _t1256 = _t392*_t763;
  const double _t1257 = _t1256*_t206;
  const double _t1258 = _t405*gaa;
  const double _t1260 = _t408*gaa;
  const double _t1266 = _t206*_t765;
  const double _t1267 = _t607*_t88;
  const double _t1268 = _t1267*_t431;
  const double _t1272 = _hc0[3]*_t379;
  const double _t1275 = _hc0[4]*_t368;
  const double _t1279 = ((_hc0[2]) * (_hc0[2]));
  const double _t1280 = _t1279*_t379;
  const double _t1281 = _t1280*_t791;
  const double _t1283 = _t1147*_t739;
  const double _t1284 = _hc0[1]*_t1272;
  const double _t1285 = _t740*_t928;
  const double _t1286 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t1291 = _t733*_t734;
  const double _t1292 = _t1291*_t368;
  const double _t1298 = _t1297*_t376;
  const double _t1302 = _t1286*_t1288;
  const double _t1303 = _t1209*_t1302;
  const double _t1304 = (_t182 * _t182 * _t182 * _t182);
  const double _t1305 = _t1304*_t823;
  const double _t1306 = _t1291*_t1293;
  const double _t1310 = _hc0[2]*_t744;
  const double _t1322 = _t202*_t808;
  const double _t1327 = _hc0[1]*_t808;
  const double _t1328 = _t1327*_t820;
  const double _t1334 = _t785*_t83;
  const double _t1337 = _t1286*_t1336;
  const double _t1349 = _t1291*_t1348;
  const double _t1350 = _t1349*_t928;
  const double _t1353 = _hc0[2]*_t1352*_t627;
  const double _t1355 = _t1239*_t1302;
  const double _t1357 = _t1356*_t434;
  const double _t1358 = _t432*_t433;
  const double _t1359 = _t829*_t831;
  const double _t1360 = _t1068*_t209;
  const double _t1361 = _t100*_t607;
  const double _t1362 = _t103/(_t175 * _t175 * _t175 * _t175);
  const double _t1363 = _t1362*_t209;
  const double _t1364 = _t1363*_t433;
  const double _t1365 = _t1364*_t831;
  const double _t1366 = _t187*_t212*_t69;
  const double _t1367 = _hc1[3]*_t256;
  const double _t1368 = _hc1[2]*_t1159*_t69;
  const double _t1369 = _t446*pow(_t67, 0.9e1);
  const double _t1370 = (0.1e1 / 0.54e2)*_hc1[4]*_t1136*_t14*_t70 + _t1134*_t210 + (0.26e2 / 0.27e2)*_t1135*_t70*_t833*gaa + (0.2128e4 / 0.27e2)*_t1137*_t213 + (0.458e3 / 0.81e2)*_t1138*_t835*gaa - 0.3008000000e10 / 0.729e3*_t1139*_t590*_t992 - 0.618400e6 / 0.243e3*_t1144*_t442 + (0.6400000e7 / 0.81e2)*_t1145*_t840 - 0.800e3 / 0.81e2*_t1148*_t1367 - 0.128000000e9 / 0.729e3*_t1151*_t1366 + (0.12800000000e11 / 0.2187e4)*_t1154*_t1369 - 0.6076000e7 / 0.243e3*_t1156*_t257 + (0.185840000e9 / 0.729e3)*_t1158*_t449 + (0.160000e6 / 0.81e2)*_t1368*_t839*_t920 - 0.4400e4 / 0.9e1*_t599*_t928*_t996;
  const double _t1371 = _t1174*_t461;
  const double _t1372 = _t1171*_t224;
  const double _t1373 = _t847*_t848;
  const double _t1374 = _t1373*_t470;
  const double _t1375 = _t109*gaa;
  const double _t1376 = pow(_t115, -0.5e1);
  const double _t1377 = _t1376*_t235;
  const double _t1378 = _t1377*_t470;
  const double _t1379 = _t1378*_t847;
  const double _t1380 = _t1171*_t234;
  const double _t1381 = _t463*_t874;
  const double _t1382 = _t1381*_t233;
  const double _t1383 = _t114*_t42;
  const double _t1384 = _t472*gaa;
  const double _t1385 = _t474*gaa;
  const double _t1386 = _t233*_t876;
  const double _t1387 = _t108*_t607;
  const double _t1388 = _t1387*_t484;
  const double _t1389 = _hc2[3]*_t379;
  const double _t1390 = _hc2[4]*_t220;
  const double _t1391 = ((_hc2[2]) * (_hc2[2]));
  const double _t1392 = _t1391*_t379;
  const double _t1393 = _t1203*_t857;
  const double _t1394 = _hc2[1]*_t1389;
  const double _t1395 = _t859*_t928;
  const double _t1396 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t1397 = _t734*_t854;
  const double _t1398 = _t1397*_t220;
  const double _t1399 = _t1288*_t1396;
  const double _t1400 = _t1289*_t1396;
  const double _t1401 = (_t219 * _t219 * _t219 * _t219);
  const double _t1402 = _t1401*_t907;
  const double _t1403 = _t1293*_t1397;
  const double _t1404 = _hc2[2]*_t1309;
  const double _t1405 = _t454*_t862;
  const double _t1406 = _t231*_t899;
  const double _t1407 = _t862*_t895;
  const double _t1408 = _t311*_t859;
  const double _t1409 = _t1408*_t905;
  const double _t1410 = _t83*_t887;
  const double _t1411 = _t1336*_t1396;
  const double _t1412 = _t1348*_t1397;
  const double _t1413 = _t1412*_t928;
  const double _t1414 = _hc2[2]*_t1352*_t627;
  const double _t1415 = _t1239*_t1399;
  const double _t1416 = _t1356*_t487;
  const double _t1417 = _t485*_t486;
  const double _t1418 = _t913*_t915;
  const double _t1419 = _t1068*_t236;
  const double _t1420 = _t116*_t607;
  const double _t1421 = _t103/(_t217 * _t217 * _t217 * _t217);
  const double _t1422 = _t1421*_t236;
  const double _t1423 = _t1422*_t486;
  const double _t1424 = _t1423*_t915;
  const double _t1432 = _t1150*_t1152;
  const double _t1434 = _t1153*_t1155;
  const double _t1436 = _t1141*_t1160;
  const double _t1437 = _t503*_t607;
  const double _t1438 = -_t1161*_t243 - _t1437*_t44;
  const double _t1439 = _t295*_t516;
  const double _t1440 = _t1168*_t929;
  const double _t1441 = _t1033*_t1440;
  const double _t1442 = _t1035*_t934;
  const double _t1443 = _t148*_t509;
  const double _t1444 = _t319*_t607;
  const double _t1445 = _t322*_t950;
  const double _t1446 = _t1445*_t169;
  const double _t1447 = _t502*_t607;
  const double _t1448 = _t616*_t954;
  const double _t1449 = _t1448*_t330;
  const double _t1452 = _t626*gaa;
  const double _t1453 = _t629*gaa;
  const double _t1455 = _t148*_t958;
  const double _t1459 = -_t1456*_t46 - _t1458*_t51;
  const double _t1460 = _t359*_t944;
  const double _t1462 = _t653*_t958;
  const double _t1463 = _t359*_t653;
  const double _t1464 = _t1448*_t329;
  const double _t1466 = _t491*_t662;
  const double _t1467 = _t491*_t674;
  const double _t1468 = _t142*_t163;
  const double _t1469 = _t1454*_t637;
  const double _t1470 = _t1467*_t686;
  const double _t1471 = _t192*_t525;
  const double _t1472 = _t390*_t607;
  const double _t1473 = _t392*_t981;
  const double _t1474 = _t1473*_t206;
  const double _t1475 = _t522*_t607;
  const double _t1476 = _t719*_t982;
  const double _t1477 = _t1476*_t402;
  const double _t1478 = _t202*gaa;
  const double _t1489 = _t192*_t983;
  const double _t1490 = -_t1456*_t91 - _t1457*_t98;
  const double _t1491 = _t431*_t973;
  const double _t1494 = _t421*gaa;
  const double _t1496 = _t765*_t983;
  const double _t1497 = _t431*_t765;
  const double _t1498 = _t1476*_t401;
  const double _t1499 = _hc0[2]*_t491;
  const double _t1501 = _t368*_t491;
  const double _t1506 = _t1349*_t1454;
  const double _t1509 = _t1069*_t985;
  const double _t1510 = _t433*_t529;
  const double _t1511 = _t829*_t987;
  const double _t1512 = _t1068*_t1511;
  const double _t1513 = _t523*_t607;
  const double _t1514 = -_t1361*_t251 - _t1513*_t88;
  const double _t1515 = _t1153*_t1369;
  const double _t1516 = _t1368*_t195;
  const double _t1517 = _t1150*_t1366;
  const double _t1518 = -_t1029*_t1516*_t440 + (0.25e2 / 0.27e2)*_t1367*_t1429 - _t1425*_t834 + (0.42850e5 / 0.81e2)*_t1427*_t442 + 0.75e2*_t1428*_t996*gaa + (0.521500e6 / 0.81e2)*_t1430*_t258 + (0.4000000e7 / 0.81e2)*_t1431*_t1517 - 0.1600000000e10 / 0.729e3*_t1433*_t1515 - 0.18910000e8 / 0.243e3*_t1435*_t449 + (0.344000000e9 / 0.243e3)*_t288*_t591*_t992 - 0.530000e6 / 0.27e2*_t595*_t997 - _t832 - _t836 - _t837;
  const double _t1519 = _t225*_t538;
  const double _t1520 = _t461*_t607;
  const double _t1521 = _t1013*_t463;
  const double _t1522 = _t1521*_t233;
  const double _t1523 = _t535*_t607;
  const double _t1524 = _t1014*_t848;
  const double _t1525 = _t1524*_t470;
  const double _t1526 = _t231*gaa;
  const double _t1527 = _t1015*_t225;
  const double _t1528 = -_t109*_t1456 - _t114*_t1458;
  const double _t1529 = _t1007*_t484;
  const double _t1530 = _t479*gaa;
  const double _t1531 = _t1015*_t876;
  const double _t1532 = _t484*_t876;
  const double _t1533 = _t1524*_t469;
  const double _t1534 = _hc2[2]*_t491;
  const double _t1535 = _t220*_t491;
  const double _t1536 = _t1412*_t1454;
  const double _t1537 = _t1507*_t895;
  const double _t1538 = _t1017*_t1091;
  const double _t1539 = _t486*_t542;
  const double _t1540 = _t1019*_t913;
  const double _t1541 = _t1068*_t1540;
  const double _t1542 = _t536*_t607;
  const double _t1543 = -_t108*_t1542 - _t1420*_t260;
  const double _t1548 = -_t1104*_t653 - _t1171*_t243*_t503 + 0.032544292899248886*_t14*_t148*_t161*_t31*_t32*_t44*_t48 - 0.012251118260295029*_t550;
  const double _t1549 = _t1170*_t1440;
  const double _t1550 = _t1171*_t502;
  const double _t1551 = _t147*_t322;
  const double _t1552 = _t1043*_t169;
  const double _t1553 = 0.065088585798497772*_t1552;
  const double _t1554 = _t1050*_t616;
  const double _t1555 = _t147*_t1554;
  const double _t1556 = _t1043*_t44;
  const double _t1557 = 0.048816439348873336*_t616;
  const double _t1558 = _t1556*_t1557;
  const double _t1559 = _t1171*_t522;
  const double _t1560 = _t191*_t392*_t94;
  const double _t1563 = _t1562*_t206;
  const double _t1564 = _t1065*_t719;
  const double _t1565 = _t1564*_t191;
  const double _t1566 = _t88*_t94;
  const double _t1568 = _t1567*_t719;
  const double _t1569 = _t1566*_t1568;
  const double _t1571 = 0.032544292899248886*_t1*_t161*_t192*_t31*_t85*_t88*_t94 - _t1112*_t765 - _t1171*_t251*_t523 - _t1570*_t560;
  const double _t1572 = _t1360*_t1511;
  const double _t1573 = -_t1072*_t1544*_t995 + (0.102500e6 / 0.27e2)*_t1074*_t838*_t926 - 0.36500000e8 / 0.81e2*_t1075*_t920 + _t1095*_t1516*_t994 + (0.200000000e9 / 0.243e3)*_t1515*_t1547 - 0.1000000e7 / 0.81e2*_t1517*_t1546 + (0.522500e6 / 0.27e2)*_t1545*_t449 - 0.1000e4*_t439 - 0.1700e4 / 0.27e2*_t443;
  const double _t1574 = _t1171*_t535;
  const double _t1575 = _t111*_t463;
  const double _t1576 = _t1575*_t224;
  const double _t1577 = _t1562*_t233;
  const double _t1578 = _t1088*_t848;
  const double _t1579 = _t1578*_t224;
  const double _t1580 = _t108*_t111;
  const double _t1581 = _t1567*_t1580*_t848;
  const double _t1582 = 0.032544292899248886*_t1*_t108*_t111*_t161*_t225*_t31*_t85 - _t1123*_t876 - _t1171*_t260*_t536 - _t1570*_t569;
  const double _t1583 = _t1419*_t1540;
  const double _t1587 = _t1031*_t1438;
  const double _t1588 = _t1548*_t499;
  const double _t1589 = -_t1106;
  const double _t1590 = _t1031*_t1167*_t1168;
  const double _t1591 = _t1032*_t1173;
  const double _t1592 = _t1173*_t499;
  const double _t1593 = _t243*_t322;
  const double _t1594 = _t243*_t944;
  const double _t1596 = _t1595*_t94;
  const double _t1597 = _t251*_t392;
  const double _t1598 = _t251*_t973;
  const double _t1599 = _t1357*_t530;
  const double _t1600 = _t1067*_t1357;
  const double _t1601 = -_t1114;
  const double _t1602 = _t1071*_t1356*_t829;
  const double _t1603 = _t1571*_t530;
  const double _t1604 = _t1071*_t1514;
  const double _t1605 = -_t1073*_t1117 - 0.25000000e8 / 0.81e2*_t1515*_t1586 + (0.62500e5 / 0.27e2)*_t1517*_t1585 + (0.3437500e7 / 0.27e2)*_t1584*_t992 - 0.28750e5 / 0.9e1*_t531;
  const double _t1606 = _t1575*_t260;
  const double _t1607 = _t1007*_t260;
  const double _t1608 = _t1524*_t1580;
  const double _t1609 = _t1581*_t540;
  const double _t1610 = _t1416*_t543;
  const double _t1611 = _t1090*_t1416;
  const double _t1612 = -_t1125;
  const double _t1613 = _t1093*_t1356*_t913;
  const double _t1614 = _t1582*_t543;
  const double _t1615 = _t1093*_t1543;
  const double _t1618 = 0.13017717159699554*_t1043;
  const double _t1621 = _t252*_t94;
  const double _t1622 = _t1621*_t88;
  const double _t1623 = -0.250000e6 / 0.9e1*_t1096*_t991 + (0.3125000e7 / 0.27e2)*_t1515*_t1616;
  const double d4F_dna4 = 0.4e1*_t708 + 0.4e1*_t916 + na*(_t63*(_t104*(_hc0[3]*_t1242 + _hc0[4]*_t1243 + _t1132*_t174 + _t1244*_t362 + _t1356*_t1358*_t1359 + _t1357*_t432*_t828 + _t1357*_t433*_t827 + _t1359*_t1360*_t828 + _t1365*(-_t1361*_t191 - _t711*_t88) + _t1370 + _t255*(_t101*(_hc0[1]*_t1285*_t1300*_t739 - _hc0[2]*_t1309*_t746 + _t1269 + _t1270*_t84 + _t1271*_t725 - _t1272*_t1273*_t184 + _t1274*_t729 + _t1275*_t1276 + _t1278*_t186 - _t1281*_t1282*_t368 + 0.19689085481796448*_t1281*_t1283 + 0.26252113975728597*_t1283*_t1284*_t791 + _t1283*_t1286*_t1287*_t1301 - 2.6252113975728602*_t1285*_t183*_t96 - _t1286*_t1290*_t368 + _t1292*_t1294 - _t1296*_t368*_t376 + _t1298*_t1299*_t370 + _t1298*_t1308*_t1310 + 134.49137921299919*_t1303*_t1305 - 201.7370688194988*_t1303*_t744 - 205.83536185561286*_t1306*_t739 + 205.83536185561289*_t1306*_t744 + _t1307*_t746) + _t1171*_t826*_t971 + _t1187*_t191*_t767 + _t1245*_t713 + _t1245*_t748 + _t1246*_t1248 + _t1246*_t1257 + _t1247*_t1266*_t763 + _t1247*_t1268*_t401 + _t1254*(_t1179*_t1249 + _t1250*_t184*gaa + _t42*_t978 + _t42*_t980) + _t1255*_t747 + _t1256*_t1268 + _t1267*_t766*_t826 + _t253*(13.947404119336326*_hc0[1]*_hc0[2]*_t1*_t161*_t182*_t201*_t289*_t379*_t42 + 81.906595604273235*M_PI*_hc0[1]*_hc0[2]*_t182*_t280*_t419*_t64*_t94*gaa + 0.2324567353222721*_hc0[1]*_hc0[3]*_t138*_t17*_t182*_t201*_t379*_t42*_t925 + 2.1001691180582878*_hc0[1]*_hc0[3]*_t14*_t182*_t34*_t419*_t546*_t94*gaa - _hc0[1]*_t1338*_t385*_t412 + 247.00243422673543*_hc0[2]*_t17*_t201*_t27*_t376*_t385*_t546*_t801*gaa + 123.02733404888309*_hc0[2]*_t347*_t376*_t385*_t42*_t420*_t64*_t734*_t925 - _hc0[3]*_t1333*_t377 - 4.2003382361165755*_hc0[3]*_t1343*_t794 - _hc0[4]*_t1340*_t784 + 262.67611091416745*_t1143*_t182*_t201*_t347*_t376*_t379*_t42 - _t1225*_t91 - _t1226*_t404 - 0.52302765447511224*_t1236*_t1280*_t820 - _t1275*_t1329 - 3.1502536770874316*_t1279*_t1343*_t793 + 0.17434255149170408*_t1279*_t138*_t17*_t182*_t201*_t379*_t42*_t925 + 1.5751268385437158*_t1279*_t14*_t182*_t34*_t419*_t546*_t94*gaa - _t1284*_t1351*_t820 + 29.772294690008664*_t1286*_t1287*_t182*_t201*_t291*_t42*_t7*_t925 + 2143.6052176806238*_t1286*_t1287*_t291*_t42*_t7*_t743*_t823*_t925 + 268.98275842599833*_t1286*_t1331*_t182*_t347*_t546*_t94*gaa + 9683.3793033359398*_t1286*_t1331*_t347*_t420*_t546*_t743*gaa - 1786.3376814005196*_t1304*_t1355/pow(_t80, 0.6e1) - 6455.5862022239598*_t1305*_t1337 - _t1310*_t1354*_t376 - 41.842212358008979*_t1327*_t820*_t928 - _t1330*_t405 - _t1332*_t408 - _t1334*_t1335 - 3765.7586179639766*_t1337*_t739 - _t1339*_t798 - _t1341*_t799 - _t1342*_t422 - _t1345*_t369*_t376 - _t1346*_t812 - _t1347*_t813 - 60.754239036485487*_t1350*_t816 - 729.05086843782578*_t1350*_t824 - 164.03644539851081*_t1353*_t376*_t824 - 13.669703783209235*_t1353*_t790 - 625.218188490182*_t1355*_t820 + 2140.6877632983737*_t161*_t201*_t280*_t385*_t7*_t733*_t801*gaa + 160.312909345116*_t17*_t182*_t283*_t376*_t419*_t93*_t94*gaa + 546.78815132836939*_t289*_t385*_t42*_t420*_t688*_t733*_t734*_t93 - 356.78129388306229*_t377*_t803*gaa) + _t721*(-_t1188*_t1249 - _t1189*_t404 - _t1258*_t1259 - _t1260*_t1261 - _t1262*_t413 - _t1263*_t203 - _t1264*_t422 - _t1265*_t429 + 4.7253805156311479*_t17*_t182*_t240*_t376*_t419*_t93*_t94*gaa + 3.1381659268506734*_t182*_t201*_t280*_t347*_t376*_t379*_t42) + _t764*(_t1221*_t1249 + _t1222*_t404 + _t1258*_t1311 + _t1260*_t1313 - _t1312*_t184*_t774 + _t1315*_t727 + _t1316*_t785 - _t1317*_t790 + _t1318*_t774*_t794 + _t1319*_t798 + _t1320*_t799 + _t1321*_t422 - _t1322*_t1323 - _t1324*_t810 + _t1324*_t812 + _t1325*_t813 + _t1326*_t1328 + 41.167072371122572*_t781*_t803 - _t805*_t814*gaa + 4.5565679277364115*_t819 - 41.009111349627702*_t822 + 54.678815132836931*_t825)) - _t436*_t827 + _t990*(-_t1255*_t191 - _t390*_t830 - _t713*_t765 - _t748*_t765)) + _t104*(_hc2[3]*_t1242 + _hc2[4]*_t1243 + _t1022*(-_t1380*_t224 - _t461*_t914 - _t844*_t876 - _t865*_t876) + _t1132*_t216 + _t1244*_t451 + _t1356*_t1417*_t1418 + _t1370 + _t1416*_t485*_t912 + _t1416*_t486*_t911 + _t1418*_t1419*_t912 + _t1424*(-_t108*_t842 - _t1420*_t224) + _t264*(_t1005*_t1171*_t910 + _t117*(_t107*_t1270 - 2.6252113975728602*_t113*_t1395*_t219 + _t1269 + _t1271*_t851 - _t1273*_t1389*_t221 + _t1274*_t853 + _t1276*_t1390 + _t1278*_t223 - _t1282*_t1392*_t220*_t791 - _t1290*_t1396*_t220 + _t1294*_t1398 - _t1296*_t455 + _t1297*_t1299*_t453*_t454 + _t1300*_t1395*_t857 + _t1301*_t1399*_t857 + _t1307*_t863 + 0.19689085481796448*_t1392*_t1393 + 0.26252113975728597*_t1393*_t1394 + 134.49137921299919*_t1400*_t1402 - 201.7370688194988*_t1400*_t862 - 205.83536185561286*_t1403*_t857 + 205.83536185561289*_t1403*_t862 + _t1404*_t1405 - _t1404*_t863) + _t1187*_t224*_t878 + _t1371*_t844 + _t1371*_t865 + _t1372*_t1374 + _t1372*_t1382 + _t1373*_t1386*_t874 + _t1373*_t1388*_t469 + _t1379*(_t1011*_t42 + _t1012*_t42 + _t1179*_t1375 + _t1250*_t221*gaa) + _t1380*_t864 + _t1381*_t1388 + _t1387*_t877*_t910 + _t262*(13.947404119336326*_hc2[1]*_hc2[2]*_t1*_t161*_t219*_t229*_t289*_t379*_t42 + 81.906595604273235*M_PI*_hc2[1]*_hc2[2]*_t111*_t219*_t280*_t419*_t64*gaa - _hc2[1]*_hc2[2]*_t1338*_t457*_t458 + 2.1001691180582878*_hc2[1]*_hc2[3]*_t111*_t14*_t219*_t34*_t419*_t546*gaa + 0.2324567353222721*_hc2[1]*_hc2[3]*_t138*_t17*_t219*_t229*_t379*_t42*_t925 - _hc2[2]*_t1354*_t1405 + 247.00243422673543*_hc2[2]*_t17*_t229*_t27*_t454*_t458*_t546*_t801*gaa + 123.02733404888309*_hc2[2]*_t347*_t42*_t454*_t458*_t478*_t64*_t734*_t925 - 4.2003382361165755*_hc2[3]*_t1343*_t891 - _hc2[4]*_t1340*_t886 - _t109*_t1225 + 268.98275842599833*_t111*_t1331*_t1396*_t219*_t347*_t546*gaa + 1.5751268385437158*_t111*_t1391*_t14*_t219*_t34*_t419*_t546*gaa + 160.312909345116*_t111*_t17*_t219*_t283*_t419*_t454*_t93*gaa + 262.67611091416745*_t1143*_t219*_t229*_t347*_t379*_t42*_t454 - _t1226*_t1383 - 356.78129388306229*_t1228*_t220*_t895 - 0.52302765447511224*_t1236*_t1392*_t905 + 29.772294690008664*_t1287*_t1396*_t219*_t229*_t291*_t42*_t7*_t925 + 2143.6052176806238*_t1287*_t1396*_t291*_t42*_t7*_t861*_t907*_t925 - _t1329*_t1390 - _t1330*_t472 + 9683.3793033359398*_t1331*_t1396*_t347*_t478*_t546*_t861*gaa - _t1332*_t474 - _t1333*_t280*_t852 - _t1335*_t1410 - _t1339*_t893 - _t1341*_t894 - _t1342*_t480 - 3.1502536770874316*_t1343*_t1391*_t890 - _t1345*_t452*_t454 - _t1346*_t1407 - _t1347*_t901 - _t1351*_t1394*_t905 + 0.17434255149170408*_t138*_t1391*_t17*_t219*_t229*_t379*_t42*_t925 - 6455.5862022239598*_t1402*_t1411 - 41.842212358008979*_t1408*_t905*_t928 - 3765.7586179639766*_t1411*_t857 - 60.754239036485487*_t1413*_t230 - 729.05086843782578*_t1413*_t908 - 164.03644539851081*_t1414*_t454*_t908 - 13.669703783209235*_t1414*_t889 - 625.218188490182*_t1415*_t905 + 2140.6877632983737*_t161*_t229*_t280*_t458*_t7*_t801*_t854*gaa + 546.78815132836939*_t289*_t42*_t458*_t478*_t688*_t734*_t854*_t93 - 1786.3376814005196*_t1401*_t1415/pow(_t105, 0.6e1)) + _t850*(4.7253805156311479*_t111*_t17*_t219*_t240*_t419*_t454*_t93*gaa - _t1188*_t1375 - _t1189*_t1383 - _t1259*_t1384 - _t1261*_t1385 - _t1262*_t477 - _t1263*_t232 - _t1264*_t480 - _t1265*_t482 + 3.1381659268506734*_t219*_t229*_t280*_t347*_t379*_t42*_t454) + _t875*(_t1221*_t1375 + _t1222*_t1383 + _t1311*_t1384 - _t1312*_t221*_t882 + _t1313*_t1385 + _t1315*_t852 + _t1316*_t887 - _t1317*_t889 + _t1318*_t882*_t891 + _t1319*_t893 + _t1320*_t894 + _t1321*_t480 - _t1323*_t1406 + _t1324*_t1407 - _t1324*_t857*_t895 + _t1325*_t901 + _t1326*_t1409 - _t814*_t897*gaa + 41.167072371122572*_t885*_t895 + 4.5565679277364115*_t904 - 41.009111349627702*_t906 + 54.678815132836931*_t909)) - _t489*_t911)) + params->c1*((0.2e1 / 0.9e1)*_hc3[3]*_t1129 + _hc3[4]*_t1130*_t1131 + _hc4[2]*_t1*_t1140*_t1142 + (0.229e3 / 0.81e2)*_hc4[2]*_t1138*_t586 + (0.13e2 / 0.27e2)*_hc4[3]*_t1135*_t586 + _hc4[4]*_t1131*_t1136*_t23 + _t1132*_t121 + (0.40e2 / 0.81e2)*_t1133*_t268 + _t1134*_t24 + (0.1064e4 / 0.27e2)*_t1137*_t126 - 0.752000000e9 / 0.729e3*_t1139*_t590*_t922 + _t1142*_t1160 - 0.309200e6 / 0.243e3*_t1144*_t278 + (0.1600000e7 / 0.81e2)*_t1145*_t598 - 0.200e3 / 0.81e2*_t1148*_t1149 - 0.16000000e8 / 0.729e3*_t1151*_t1152 + (0.1600000000e10 / 0.2187e4)*_t1154*_t1155 - 0.3038000e7 / 0.243e3*_t1156*_t239 + (0.92920000e8 / 0.729e3)*_t1158*_t294 + _t1165*(-_t1161*_t147 - _t44*_t608) + _t1166*_t1167*_t1169 + _t1169*_t1170*_t606 + _t1173*_t295*_t707 + _t1173*_t360*_t606 + _t249*(_t1171*_t706*_t942 + _t1172*_t639 + _t1175*_t610 + _t1175*_t640 + _t1176*_t1178 + _t1176*_t1186 + _t1177*_t1191*_t651 + _t1177*_t1193*_t329 + _t1184*(_t1179*_t1180 + 1.4464130177443955*_t159*gaa + 0.16009589186958328*_t168 + _t42*_t948) + _t1185*_t1193 + _t1187*_t147*_t655 + _t1192*_t654*_t706 + _t247*(6.9737020596681631*_hc3[1]*_hc3[2]*_t14*_t142*_t161*_t163*_t289*_t309*_t42 + 40.953297802136618*M_PI*_hc3[1]*_hc3[2]*_t142*_t280*_t343*_t48*gaa - 1.0500845590291439*_hc3[1]*_hc3[3]*_t1233*_t349 + 0.058114183830568024*_hc3[1]*_hc3[3]*_t138*_t142*_t163*_t17*_t309*_t42*_t925 + 0.52504227951457194*_hc3[1]*_hc3[3]*_t142*_t34*_t343*_t48*_t546*_t7*gaa + 61.750608556683858*_hc3[2]*_t138*_t163*_t17*_t308*_t316*_t546*_t672*gaa + 30.756833512220773*_hc3[2]*_t308*_t316*_t347*_t354*_t42*_t624*_t64*_t925 - 0.17434255149170408*_hc3[3]*_t1237*_t636 - 0.010044534845447189*_hc3[4]*_t1227*_t155 - 0.0011117770268721061*_hc3[4]*_t166*_t89*_t925 - 85.499080604446505*_t1137*_t158 + 65.669027728541863*_t1143*_t142*_t163*_t308*_t309*_t347*_t42*_t82 - 1.6750773871539733*_t1143*_t679 - _t1190*_t1226 - 197.00708318562562*_t1196*_t698 - 39.431025219730699*_t1202*_t167 - 0.78756341927185791*_t1204*_t1233*_t349 + 0.04358563787292602*_t1204*_t138*_t142*_t163*_t17*_t309*_t42*_t925 + 0.39378170963592896*_t1204*_t142*_t34*_t343*_t48*_t546*_t7*gaa - 0.13075691361877806*_t1205*_t1237 - 30.377119518242743*_t1206*_t690 - 20.921106179004489*_t1208*_t696 + 7.443073672502166*_t1210*_t1211*_t142*_t163*_t291*_t42*_t7*_t925 + 535.90130442015595*_t1210*_t1211*_t291*_t42*_t633*_t7*_t703*_t925 + 67.245689606499582*_t1210*_t1231*_t142*_t347*_t48*_t546*_t64*gaa + 2420.8448258339849*_t1210*_t1231*_t347*_t354*_t546*_t633*_t64*gaa - 41.009111349627702*_t1216*_t1241*_t627*_t704 - 3.4174259458023086*_t1216*_t347*_t64*_t682*_t925 - 446.5844203501299*_t1218*_t1240/pow(_t37, 0.6e1) - 1613.89655055599*_t1219*_t1234*_t1235*_t64 - 178.39064694153114*_t1223*_t1228*_t143 - 1070.3438816491869*_t1223*_t1228*_t634 - _t1225*_t46 - 941.43965449099414*_t1227*_t1234*_t163*_t355 - 81.906595604273235*_t1228*_t349*_t662 - 0.34821054130883589*_t1228*_t670 - 160.312909345116*_t1229*_t693 - 6.1338626122864177*_t1230*_t339 - _t1232*_t634*_t686 - _t1232*_t673 - 364.52543421891289*_t1238*_t625*_t928 - 156.3045471225455*_t1240*_t695 + 1070.3438816491869*_t14*_t161*_t163*_t280*_t316*_t623*_t672*gaa + 80.156454672557999*_t142*_t17*_t283*_t308*_t343*_t48*_t93*gaa - 0.17788432429953699*_t166*_t289*_t664 + 273.39407566418464*_t27*_t289*_t316*_t354*_t42*_t623*_t624*_t688) + _t57*(0.00020926114261348309*_hc3[4]*_t1201*_t144 - 12.360370330238885*_t1143*_t314 + 24.72074066047777*_t1143*_t318 + _t1147*_t1220*_t634 + _t1194*_t29 + _t1195*_t301 + 0.94586036461294387*_t1196*_t304 + 17.152946821301072*_t1198*_t143 + 102.91768092780644*_t1198*_t634 - 0.032815142469660746*_t1199*_t1200 + 0.64323550579879019*_t1199*_t1217 + 0.065630284939321493*_t1200*_t1207 + 7.4217951913582034*_t1202*_t630 - 0.02461135685224556*_t1203*_t1205*_t143 + 0.049222713704491119*_t1205*_t1207*_t791 - 102.91768092780643*_t1206*_t355 + 19.613326135229048*_t1207*_t1213 - _t1207*_t1220 - 1.3126056987864301*_t1208*_t142*_t17*_t49 + 33.622844803249798*_t1214*_t1219 - 1.4009518668020748*_t1214*_t143 - 50.4342672048747*_t1214*_t634 + 2.6252113975728602*_t289*_t317*_t414*_t637 + 0.0334817828181573*_t632*_t928) + _t618*(-_t1180*_t1188 - _t1189*_t1190 + 0.78454148171266835*_t142*_t163*_t280*_t308*_t309*_t347*_t42*_t82 + 2.362690257815574*_t142*_t17*_t240*_t308*_t343*_t48*_t93*gaa - _t308*_t426*_t667*gaa - 6.5088585798497789*_t335*gaa - 0.1808016272180494*_t340*gaa - 1.2807671349566663*_t342 - 2.3536244451380051*_t358 - 0.020011986483697911*_t648) + _t652*(_t1180*_t1221 + _t1190*_t1222 + _t1224*_t634 - _t1224*_t685 + 20.583536185561286*_t143*_t672*_t675 + _t158*_t769*gaa + 0.013341324322465273*_t165*_t665 + _t339*_t775*gaa + 9.4507610312622958*_t349*_t663 + 0.040178139381788755*_t492*_t670 - 4.7253805156311479*_t660*_t663 + 8.0937367556289335*_t676 - _t677*_t692*gaa + 0.24014383780437493*_t680 - 0.52302765447511224*_t681 - 9.4144977805520202*_t684 + 2.2782839638682058*_t691 + _t693*_t814*gaa + 1.5690829634253367*_t697 + 28.243493341656063*_t699 - 20.504555674813851*_t702 + 27.339407566418465*_t705)) - 0.1100e4 / 0.9e1*_t289*_t42*_t599*_t918 - _t298*_t707 + _t932*(-_t1172*_t147 - _t319*_t604 - _t610*_t653 - _t640*_t653)));
  const double d4F_dna3_dgaa = 0.3e1*_t1023 + 0.3e1*_t960 + na*(_t63*(_t104*(_t1016*_t1091*_t486 - _t1016*_t489 + _t1017*_t1021*_t915 + _t1018*_t912 + _t1019*_t1021*_t912 + _t1020*_t1539*_t915 + _t1022*(-_t108*_t1080 - _t1086*_t876 - _t224*_t572 - _t260*_t462 - _t535*_t914) + _t1417*_t1541 + _t1424*_t1543 + _t1518 + _t1538*_t485 + _t264*(_t1004*_t842 + _t1010*_t874 + _t1013*_t1087*_t847 + _t1014*_t1087*_t874 + _t1085*_t878 + _t1086*_t1520 + _t117*(0.19689085481796451*_hc2[1]*_hc2[2]*_t111*_t17*_t219*_t379*_t496*_t93*gaa - _t107*_t1480 + 7.0880707734467228*_t111*_t14*_t161*_t219*_t379*_t454*_t592*gaa - _t1397*_t1454*_t1487*_t862 - _t1398*_t1485 - _t1454*_t1486*_t857*_t859 - _t1481*_t452 - _t1482*_t853 - _t1483*_t222 - _t1488*_t863 + 15.437652139170968*_t229*_t347*_t458*_t496*_t734*_t82*_t854*gaa - _t722) + _t1374*_t539 + _t1379*_t1528 + _t1382*_t539 + _t1519*_t1520 + _t1521*_t1532 + _t1522*_t843 + _t1523*_t844 + _t1523*_t865 + _t1525*_t843 + _t1527*_t843 + _t1529*_t843 + _t1531*_t877 + _t1532*_t1533 + _t225*_t539*_t910 + _t262*(_t114*_t1465 + _t1321*_t1530 - _t1406*_t1505 + _t1409*_t1508 + _t1410*_t1500 - _t1502*_t889 + _t1503*_t893 + _t1504*_t1526 - _t1534*_t881 + _t1534*_t892 + _t1535*_t884 + _t1535*_t896 + 4.5565679277364115*_t1536*_t230 - 41.009111349627702*_t1536*_t905 + 54.678815132836931*_t1536*_t908 - _t1537*_t857 + _t1537*_t862 + _t879 + _t880 + _t883 - _t898 + _t902) + _t469*_t538*_t847*_t849 + _t537*_t864 + _t538*_t843*_t877 + _t541*_t910 + _t850*(_t1450*_t227 + _t1479*_t1526 + _t845 + _t846) + _t875*(3.1502536770874321*_t111*_t17*_t219*_t240*_t419*_t454*_t93 - _t114*_t1461 - _t1492*_t477 - _t1493*_t1526 - _t1495*_t1530 + 4.1842212358008979*_t219*_t229*_t280*_t347*_t379*_t454*gaa - _t866 - _t868 - _t869 - _t873)) + _t574*_t911) + _t104*(_t1069*_t433*_t984 + _t1358*_t1512 + _t1365*_t1514 + _t1509*_t432 + _t1510*_t831*_t988 + _t1518 + _t255*(_t101*(0.19689085481796451*_hc0[1]*_hc0[2]*_t17*_t182*_t379*_t496*_t93*_t94*gaa - _hc0[1]*_t1454*_t1486*_t739*_t740 - _t1291*_t1454*_t1487*_t744 - _t1292*_t1485 + 7.0880707734467228*_t14*_t161*_t182*_t376*_t379*_t592*_t94*gaa - _t1480*_t84 - _t1481*_t369 - _t1482*_t729 - _t1483*_t185 - _t1488*_t746 + 15.437652139170968*_t201*_t347*_t385*_t496*_t733*_t734*_t82*gaa - _t722) + _t1062*_t767 + _t1063*_t1472 + _t1064*_t718*_t981 + _t1064*_t763*_t982 + _t1248*_t526 + _t1254*_t1490 + _t1257*_t526 + _t1471*_t1472 + _t1473*_t1497 + _t1474*_t712 + _t1475*_t713 + _t1475*_t748 + _t1477*_t712 + _t1489*_t712 + _t1491*_t712 + _t1496*_t766 + _t1497*_t1498 + _t192*_t526*_t826 + _t253*(_t1321*_t1494 - _t1322*_t1505 + _t1328*_t1508 + _t1334*_t1500 + _t1465*_t97 + _t1478*_t1504 - _t1499*_t773 + _t1499*_t795 + _t1501*_t780 + _t1501*_t804 - _t1502*_t790 + _t1503*_t798 + 4.5565679277364115*_t1506*_t816 - 41.009111349627702*_t1506*_t820 + 54.678815132836931*_t1506*_t824 - _t1507*_t810 + _t1507*_t812 + _t768 + _t770 + _t776 - _t806 + _t815) + _t401*_t525*_t718*_t720 + _t524*_t747 + _t525*_t712*_t766 + _t528*_t826 + _t711*_t970 + _t721*(_t1450*_t194 + _t1478*_t1479 + _t714 + _t716) + _t763*_t976 + _t764*(-_t1461*_t97 - _t1478*_t1493 - _t1492*_t413 - _t1494*_t1495 + 3.1502536770874321*_t17*_t182*_t240*_t376*_t419*_t93*_t94 + 4.1842212358008979*_t182*_t201*_t280*_t347*_t376*_t379*gaa - _t749 - _t752 - _t754 - _t762)) - _t436*_t984 + _t567*_t827 + _t828*_t986 + _t828*_t987*_t989 + _t831*_t985*_t989 + _t990*(-_t1056*_t88 - _t1063*_t765 - _t191*_t565 - _t251*_t391 - _t522*_t830))) + params->c1*(-0.1250e4 / 0.27e2*_t1029*_t1436*_t42 + _t1035*_t295*_t959 + (0.25e2 / 0.108e3)*_t1149*_t1429 + _t1165*_t1438 + _t1166*_t1441 - _t1425*_t583 + (0.21425e5 / 0.81e2)*_t1427*_t278 + (0.75e2 / 0.4e1)*_t1428*_t918*gaa + (0.260750e6 / 0.81e2)*_t1430*_t495 + (0.500000e6 / 0.81e2)*_t1431*_t1432 - 0.200000000e9 / 0.729e3*_t1433*_t1434 - 0.9455000e7 / 0.243e3*_t1435*_t294 + _t1439*_t605*_t930 + _t1442*_t360 - _t23*_t588 + _t249*(_t1047*_t655 + _t1048*_t1444 + _t1049*_t615*_t950 + _t1049*_t651*_t954 + _t1178*_t510 + _t1184*_t1459 + _t1186*_t510 + _t1443*_t1444 + _t1445*_t1463 + _t1446*_t609 + _t1447*_t610 + _t1447*_t640 + _t1449*_t609 + _t1455*_t609 + _t1460*_t609 + _t1462*_t654 + _t1463*_t1464 + _t148*_t510*_t706 + _t247*(27.339407566418465*_t1238*_t1452 - 9.4144977805520202*_t1426*_t1468*_t683 + 0.24014383780437493*_t1426*_t345*_t505 + 28.243493341656063*_t1426*_t698 + 2.2782839638682058*_t1452*_t1468*_t689 - 20.504555674813851*_t1452*_t689*_t695 + 8.0937367556289335*_t1453*_t506 + _t1454*_t664*_t956 + _t1465*_t51 - _t1466*_t661 + _t1466*_t667 + _t1467*_t673 - 0.52302765447511224*_t1468*_t1469*_t380 + 1.5690829634253367*_t1469*_t696 + _t1470*_t634 - _t1470*_t685 + _t491*_t671 + _t657 + _t666 + _t669 - _t678 + _t694) + _t329*_t509*_t615*_t617 + _t504*_t639 + _t509*_t609*_t654 + _t515*_t706 + _t57*(0.098445427408982253*_hc3[1]*_hc3[2]*_t142*_t17*_t27*_t309*_t48*_t496*gaa + 1.7720176933616807*_t1*_t142*_t161*_t308*_t309*_t48*_t592*gaa - 0.13560122041353709*_t1426*_t304 - 3.5440353867233614*_t1426*_t312*_t685 - 1.2864710115975806*_t143*_t1452*_t347 - 1.5234211182261574*_t145*_t1453 - _t1451*_t40 - 7.718826069585484*_t1452*_t347*_t634 - 0.19689085481796451*_t1454*_t414*_t637*_t685 - 0.0025111337113617972*_t1454*_t632 + 7.718826069585484*_t163*_t316*_t347*_t496*_t623*_t624*gaa - _t620) + _t608*_t941 + _t618*(_t1450*_t152 + 0.24014383780437493*_t507*gaa + _t612 + _t614) + _t651*_t947 + _t652*(1.0460553089502245*_t142*_t163*_t280*_t308*_t309*_t347*_t82*gaa + 1.575126838543716*_t142*_t17*_t240*_t308*_t343*_t48*_t93 - _t1461*_t51 - 1.7076895132755552*_t306*_t506*gaa - 0.026682648644930546*_t346*_t505*gaa - 3.1381659268506734*_t357*gaa - _t642 - _t645 - _t646 - _t649)) - _t298*_t959 - 0.132500e6 / 0.27e2*_t42*_t595*_t597 + _t548*_t707 - _t582 - _t585 + (0.86000000e8 / 0.243e3)*_t591*_t923 + _t605*_t931*_t934 + _t606*_t929*_t931 + _t606*_t933 + _t932*(-_t1040*_t44 - _t1048*_t653 - _t147*_t556 - _t243*_t321 - _t502*_t604)));
  const double d4F_dna2_dgaa2 = 0.2e1*_t1052 + 0.2e1*_t1094 + na*(_t63*(_t104*(_t1016*_t1092 + _t1017*_t1583 + _t1019*_t1423*_t1543 + _t1022*_t1582 + _t1089*_t486*_t488 - _t1089*_t489 + _t1126*_t485 + _t1127*_t485 + _t1538*_t542 + _t1539*_t1541 + _t1573 + _t264*(_t1004*_t572 + _t1005*_t1078*_t320 + _t1006*_t260*_t877 + _t1007*_t1081*_t461 + _t1007*_t1531 + _t1008*_t1171*_t538 + _t1009*_t1579 + _t1013*_t1386*_t1524 + _t1014*_t1378*_t1528 + _t1077*_t462 + _t1078*_t464*_t469 + _t1079*_t844 + _t1079*_t865 - _t1083*_t484 + _t1084*_t1521 + _t1084*_t1533 + _t1085*_t1522 + _t1085*_t1525 + _t1085*_t1527 + _t1085*_t1529 + _t1086*_t1574 + _t1124*_t484 + _t117*(_t1000 + _t1001 - _t1002 + _t1003 + _t999) + _t1519*_t1574 - _t1576*_t1577 - _t1581*_t470 + _t262*(2.0921106179004489*_t219*_t229*_t280*_t347*_t379*_t454 - _t867 - _t870 - _t871 - _t872) - _t461*_t571 + _t875*(_t1011 + _t1012))) + _t104*(_t1066*_t433*_t435 - _t1066*_t436 + _t1070*_t984 + _t1115*_t432 + _t1116*_t432 + _t1364*_t1514*_t987 + _t1509*_t529 + _t1510*_t1512 + _t1571*_t990 + _t1572*_t985 + _t1573 + _t255*(_t101*(_t962 + _t964 + _t966 - _t967 + _t969) + _t1053*_t391 + _t1054*_t320*_t971 + _t1054*_t393*_t401 + _t1055*_t713 + _t1055*_t748 + _t1057*_t390*_t973 - _t1060*_t431 + _t1061*_t1473 + _t1061*_t1498 + _t1062*_t1474 + _t1062*_t1477 + _t1062*_t1489 + _t1062*_t1491 + _t1063*_t1559 + _t1113*_t431 + _t1171*_t525*_t974 + _t1253*_t1490*_t982 + _t1266*_t1476*_t981 + _t1471*_t1559 + _t1496*_t973 - _t1560*_t1563 + _t1565*_t975 - _t1569*_t402 + _t251*_t766*_t972 + _t253*(2.0921106179004489*_t182*_t201*_t280*_t347*_t376*_t379 - _t750 - _t756 - _t758 - _t760) - _t390*_t564 + _t565*_t970 + _t764*(_t978 + _t980)))) + params->c1*(-0.9125000e7 / 0.81e2*_t1030*_t920 + _t1036*_t959 + _t1051*_t295*_t297 - _t1051*_t298 + (0.625e3 / 0.108e3)*_t1095*_t1436*gaa + _t1098*_t360 + _t1099*_t360 + _t1164*_t1438*_t929 - 0.125000e6 / 0.81e2*_t1432*_t1546 + (0.25000000e8 / 0.243e3)*_t1434*_t1547 + _t1439*_t1441 + _t1442*_t516 - 0.25e2 / 0.18e2*_t1544*_t918 + (0.261250e6 / 0.27e2)*_t1545*_t294 + _t1548*_t932 + _t1549*_t934 + _t249*(_t1037*_t321 + _t1038*_t320*_t942 + _t1038*_t323*_t329 + _t1039*_t610 + _t1039*_t640 + _t1041*_t319*_t944 - _t1045*_t359 + _t1046*_t1445 + _t1046*_t1464 + _t1047*_t1446 + _t1047*_t1449 + _t1047*_t1455 + _t1047*_t1460 + _t1048*_t1550 + _t1105*_t359 + _t1171*_t509*_t945 + _t1183*_t1459*_t954 + _t1191*_t1448*_t950 + _t1443*_t1550 + _t1462*_t944 - _t1551*_t1553 + _t1555*_t946 - _t1558*_t330 + _t243*_t654*_t943 + _t247*(0.52302765447511224*_t142*_t163*_t280*_t308*_t309*_t347*_t82 - _t644 - _t650 - _t955 - _t957) - _t319*_t555 + _t556*_t941 + _t57*(_t936 + _t937 + _t938 - _t939 + _t940) + _t652*(_t948 + _t949)) - 0.850e3 / 0.27e2*_t282 - 0.500e3*_t286 + (0.25625e5 / 0.27e2)*_t927*gaa));
  const double d4F_dna_dgaa3 = _t1128 + na*(_t63*(_t104*(_t1021*_t1614 + _t1089*_t1610 + _t1090*_t1583 + _t1422*_t1615 + _t1605 + _t1611*_t542 + _t1612*_t489 + _t1613*_t542 + _t264*(_t1007*_t1078*_t1387 - _t1008*_t1058*_t111 - _t1058*_t1576*_t261 + _t1077*_t1542 + _t1078*_t1122*_t225 - _t108*_t111*_t1595*_t463*_t538 + _t1081*_t1579 + _t1086*_t1121 + _t1088*_t1377*_t1528*_t233 - _t1120*_t535 + _t1121*_t1519 + _t1122*_t1578*_t233 + _t1123*_t1523 + _t1174*_t1607*_t538 + _t1387*_t1578*_t538 - _t1577*_t1608 - _t1595*_t1606*_t233 - _t1609*_t233)) + _t104*(_t1066*_t1599 + _t1067*_t1572 + _t1363*_t1604 + _t1600*_t529 + _t1601*_t436 + _t1602*_t529 + _t1603*_t989 + _t1605 + _t255*(_t1053*_t1513 + _t1054*_t1111*_t192 + _t1054*_t1267*_t973 + _t1057*_t1565 - _t1058*_t1560*_t252 - _t1058*_t94*_t974 + _t1063*_t1110 + _t1065*_t1252*_t1490*_t206 - _t1108*_t522 + _t1110*_t1471 + _t1111*_t1564*_t206 + _t1112*_t1475 + _t1174*_t1598*_t525 + _t1267*_t1564*_t525 - _t1476*_t1563*_t1566 - _t1569*_t206*_t527 - _t1596*_t1597*_t206 - _t1596*_t392*_t525*_t88))) + params->c1*(-0.625e3 / 0.6e1*_t1027 + _t1032*_t1549 + _t1051*_t1592 + _t1163*_t1587 + (0.15625e5 / 0.54e2)*_t1432*_t1585 - 0.3125000e7 / 0.81e2*_t1434*_t1586 + (0.859375e6 / 0.27e2)*_t1584*_t922 + _t1588*_t931 + _t1589*_t298 + _t1590*_t516 + _t1591*_t516 + _t249*(_t1037*_t1437 + _t1038*_t1103*_t148 + _t1038*_t1192*_t944 + _t1041*_t1555 - 0.097632878697746658*_t1042*_t1043*_t509 - _t1044*_t1551*_t246 - _t1044*_t945 + _t1048*_t1102 + _t1050*_t1182*_t1459*_t169 - _t1101*_t502 + _t1102*_t1443 + _t1103*_t1554*_t169 + _t1104*_t1447 + _t1174*_t1594*_t509 + _t1192*_t1554*_t509 - _t1448*_t1553*_t44 - _t1552*_t1557*_t44*_t514 - 0.097632878697746658*_t1552*_t1593) - 0.14375e5 / 0.9e1*_t498));
  const double d4F_dgaa4 = na*(_t63*(_t104*(_t1020*_t1614*_t263 + _t1090*_t1541*_t263 + _t1125*_t1610 + _t1421*_t1615*_t263 + _t1611*_t573 + _t1612*_t263*_t488 + _t1613*_t573 + _t1623 + _t264*(0.88547815820543074*_t1014*_t108*_t1376*_t1528*_t2*_t261*_t27*_t540 + 3.541912632821723*_t1014*_t2*_t260*_t261*_t27*_t540*_t848 + 0.036753354780885081*_t106*_t17*_t261*_t31*_t463*_t540*_t85*_t93 + 0.0035883358290574006*_t108*_t1143*_t419*_t463*_t478*_t593*_t64 - _t1107*_t1578*_t1580 - _t111*_t1607*_t1620 - _t1562*_t1608*_t261 - _t1606*_t1620*_t261 - _t1609*_t261 - _t1619*_t225*_t481)) + _t104*(_t1067*_t1512*_t254 + _t1114*_t1599 + _t1362*_t1604*_t254 + _t1600*_t566 + _t1601*_t254*_t435 + _t1602*_t566 + _t1603*_t254*_t988 + _t1623 + _t255*(-_t1107*_t1564*_t1566 + 0.0035883358290574006*_t1143*_t392*_t419*_t420*_t593*_t64*_t88 + 0.88547815820543074*_t1251*_t1490*_t2*_t252*_t27*_t527*_t88*_t982 - _t1476*_t1562*_t1622 - _t1568*_t1622*_t527 - _t1597*_t1620*_t1621 - _t1598*_t1620*_t94 - _t1619*_t192*_t428 + 0.036753354780885081*_t17*_t252*_t31*_t392*_t527*_t81*_t85*_t93 + 3.541912632821723*_t2*_t251*_t252*_t27*_t527*_t719*_t982))) + params->c1*(_t1032*_t1441*_t248 + _t1106*_t1592 - _t1118*_t921 + _t1162*_t1587*_t248 + (0.390625e6 / 0.27e2)*_t1434*_t1616 + _t1588*_t248*_t930 + _t1589*_t248*_t297 + _t1590*_t557 + _t1591*_t557 + _t249*(-_t1100*_t14*_t1554*_t44*_t553 + 0.0017941679145287003*_t1143*_t322*_t343*_t354*_t44*_t593 + 0.88547815820543074*_t1181*_t1459*_t2*_t246*_t27*_t44*_t514*_t954 - 0.065088585798497772*_t1448*_t1556*_t246 - _t1558*_t246*_t514 - _t1593*_t1618*_t246 - _t1594*_t1618 - 0.00067540454382480431*_t1617*_t348*_t551 + 0.036753354780885081*_t17*_t246*_t27*_t31*_t32*_t322*_t38*_t514 + 3.541912632821723*_t2*_t243*_t246*_t27*_t514*_t616*_t954)));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = sqrt(gaa);
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t18 = gaa + 0.2e1*gab + gbb;
  const double _t19 = sqrt(_t18);
  const double _t20 = -params->c1 + params->c2;
  double _hc0[126];
  optc_f2(p, _t7, _t10, 0, _t13, _t16, _hc0);
  double _hc1[126];
  f_pw91(p, _t7, _t10, _t17*_t19, 0, 0, _hc1);
  const double _t21 = _hc0[0]*_t20 + _hc1[0]*params->c1;
  const double zk = _t21;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t24 = (0.4e1 / 0.3e1)*_t23;
  const double _t26 = (0.1e1 / 0.6e1)*_t17;
  const double _t28 = (0.1e1 / (_t1 * _t1));
  const double _t29 = _t28*_t8;
  const double _t30 = -_t29 + _t9;
  const double _t32 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t34 = (0.4e1 / 0.3e1)*_t19;
  const double _t35 = _t26*_t5;
  const double _t40 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t41 = (0.4e1 / 0.3e1)*_t40;
  const double _t42 = -_t29 - _t9;
  const double _t46 = (0.1e1 / (_t11));
  const double _t48 = (0.1e1 / 0.2e1)*_t20;
  const double _t49 = (0.1e1 / (_t19));
  const double _t55 = (0.1e1 / (_t14));
  double _hc2[126];
  optc_f2(p, _t7, _t10, 0, _t13, 0, _hc2);
  double _hc3[126];
  optc_f2(p, _t7, _t10, 0, 0, _t16, _hc3);
  const double _t22 = _hc2[5]*_t11;
  const double _t25 = _hc0[70]*_t5;
  const double _t27 = _t25*_t26;
  const double _t31 = _t20*(_hc0[35]*_t30 - _t22*_t24 - _t27);
  const double _t33 = _hc1[15]*_t32;
  const double _t36 = _hc1[70]*_t35 + _t33*_t34;
  const double _t37 = params->c1*(_hc1[35]*_t30 - _t36);
  const double _t38 = _t31 + _t37;
  const double _t39 = _hc3[1]*_t14;
  const double _t43 = _t20*(_hc0[35]*_t42 - _t27 - _t39*_t41);
  const double _t44 = params->c1*(_hc1[35]*_t42 - _t36);
  const double _t45 = _t43 + _t44;
  const double _t47 = _hc2[5]*_t46;
  const double _t50 = _hc1[15]*params->c1;
  const double _t51 = _t49*_t50;
  const double _t52 = _t17*_t51;
  const double _t53 = (0.1e1 / 0.2e1)*_t52;
  const double _t54 = _t12*_t47*_t48 + _t53;
  const double _t56 = _hc3[1]*_t55;
  const double _t57 = _t15*_t48*_t56 + _t53;
  const double dF_dna = _t1*_t38 + _t21;
  const double dF_dnb = _t1*_t45 + _t21;
  const double dF_dgaa = _t1*_t54;
  const double dF_dgab = _t2*_t51;
  const double dF_dgbb = _t1*_t57;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t58 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t59 = (0.28e2 / 0.9e1)*_t58;
  const double _t60 = (0.2e1 / 0.9e1)*_t32;
  const double _t62 = 0.2e1*_t28;
  const double _t63 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t64 = 0.2e1*_t63;
  const double _t65 = _t64*_t8;
  const double _t66 = -_t62 + _t65;
  const double _t67 = _t11*_t24;
  const double _t75 = _t32*_t34;
  const double _t83 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t84 = (0.28e2 / 0.9e1)*_t83;
  const double _t85 = _t5*_t60;
  const double _t89 = _t14*_t41;
  const double _t101 = _t62 + _t65;
  const double _t103 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t104 = (0.28e2 / 0.9e1)*_t103;
  const double _t108 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t109 = (0.2e1 / 0.3e1)*_t108;
  const double _t111 = (0.2e1 / 0.3e1)*_t23;
  const double _t112 = (0.1e1 / 0.12e2)*_t5;
  const double _t113 = _t112*_t17;
  const double _t114 = _t12*_t46;
  const double _t118 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t122 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t129 = (0.1e1 / 0.6e1)*_t5;
  const double _t132 = _t15*_t55;
  const double _t133 = _t113*_t132;
  const double _t135 = (0.1e1 / 0.2e1)*_t132;
  const double _t136 = _t135*_t30;
  const double _t139 = (0.1e1 / 0.2e1)*_t114;
  const double _t144 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t145 = (0.2e1 / 0.3e1)*_t144;
  const double _t147 = (0.2e1 / 0.3e1)*_t40;
  const double _t150 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t152 = (0.1e1 / 0.4e1)*_t12;
  const double _t153 = (0.1e1 / (gaa));
  const double _t154 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t155 = pow(_t18, -0.3e1 / 0.2e1);
  const double _t156 = _t155*_t17;
  const double _t158 = (0.1e1 / (_t18));
  const double _t164 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t166 = (0.1e1 / 0.4e1)*_t15;
  const double _t167 = (0.1e1 / (gbb));
  const double _t168 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t61 = _t25*_t60;
  const double _t68 = _hc2[74]*_t35;
  const double _t69 = _hc2[39]*_t30 - _hc2[9]*_t67 - _t68;
  const double _t70 = _hc0[105]*_t35;
  const double _t71 = _hc0[90]*_t30 - _hc2[74]*_t67 - _t70;
  const double _t72 = _hc0[90]*_t35;
  const double _t73 = _hc0[55]*_t30 - _hc2[39]*_t67 - _t72;
  const double _t74 = _t20*(_hc0[35]*_t66 + _t22*_t59 + _t30*_t73 - _t35*_t71 + _t61 - _t67*_t69);
  const double _t76 = _hc1[45]*_t75 + _hc1[90]*_t35;
  const double _t77 = _hc1[55]*_t30 - _t76;
  const double _t78 = _hc1[25]*_t75 + _hc1[80]*_t35;
  const double _t79 = _hc1[45]*_t30 - _t78;
  const double _t80 = _hc1[105]*_t35 + _hc1[80]*_t75;
  const double _t81 = _hc1[90]*_t30 - _t80;
  const double _t82 = _hc1[15]*_t19;
  const double _t86 = _hc1[70]*_t85 + _t82*_t84;
  const double _t87 = params->c1*(_hc1[35]*_t66 + _t30*_t77 - _t35*_t81 - _t75*_t79 + _t86);
  const double _t88 = _t74 + _t87;
  const double _t90 = _hc0[55]*_t42 - _hc3[36]*_t89 - _t72;
  const double _t91 = _hc2[39]*_t42;
  const double _t92 = -_t68 + _t91;
  const double _t93 = _hc0[90]*_t42 - _hc3[71]*_t89 - _t70;
  const double _t94 = -_t35*_t93 + _t61;
  const double _t95 = _t20*(_hc0[35]*_t65 + _t30*_t90 - _t67*_t92 + _t94);
  const double _t96 = _hc1[55]*_t42 - _t76;
  const double _t97 = _hc1[45]*_t42 - _t78;
  const double _t98 = _hc1[90]*_t42 - _t80;
  const double _t99 = -_t35*_t98 - _t75*_t97 + _t86;
  const double _t100 = params->c1*(_hc1[35]*_t65 + _t30*_t96 + _t99);
  const double _t102 = -_hc3[2]*_t89 + _hc3[36]*_t42 - _hc3[71]*_t35;
  const double _t105 = _t20*(_hc0[35]*_t101 - _t102*_t89 + _t104*_t39 + _t42*_t90 + _t94);
  const double _t106 = params->c1*(_hc1[35]*_t101 + _t42*_t96 + _t99);
  const double _t107 = _t105 + _t106;
  const double _t110 = _hc2[9]*_t109;
  const double _t115 = _hc2[74]*_t114;
  const double _t116 = _t113*_t115;
  const double _t117 = _t20*((0.1e1 / 0.2e1)*_hc2[39]*_t12*_t30*_t46 - _t110 - _t111*_t47 - _t116);
  const double _t119 = _hc1[25]*_t118;
  const double _t120 = (0.2e1 / 0.3e1)*_t119;
  const double _t121 = _t33*_t49;
  const double _t123 = _hc1[80]*_t122;
  const double _t124 = _t123*_t49;
  const double _t125 = _t112*_t124 + _t120 + (0.2e1 / 0.3e1)*_t121;
  const double _t126 = params->c1*((0.1e1 / 0.2e1)*_hc1[45]*_t17*_t30*_t49 - _t125);
  const double _t127 = _t117 + _t126;
  const double _t128 = (0.4e1 / 0.3e1)*_t119;
  const double _t130 = (0.4e1 / 0.3e1)*_t121 + _t124*_t129 + _t128;
  const double _t131 = params->c1*(_hc1[45]*_t17*_t30*_t49 - _t130);
  const double _t134 = _hc3[71]*_t133;
  const double _t137 = _t20*(_hc3[36]*_t136 - _t134);
  const double _t138 = _t126 + _t137;
  const double _t140 = _t20*(-_t116 + _t139*_t91);
  const double _t141 = params->c1*((0.1e1 / 0.2e1)*_hc1[45]*_t17*_t42*_t49 - _t125);
  const double _t142 = _t140 + _t141;
  const double _t143 = params->c1*(_hc1[45]*_t17*_t42*_t49 - _t130);
  const double _t146 = _hc3[2]*_t145;
  const double _t148 = _t20*((0.1e1 / 0.2e1)*_hc3[36]*_t15*_t42*_t55 - _t134 - _t146 - _t147*_t56);
  const double _t149 = _t141 + _t148;
  const double _t151 = _hc2[5]*_t150;
  const double _t157 = _hc1[15]*_t156;
  const double _t159 = params->c1*((0.1e1 / 0.4e1)*_hc1[25]*_t122*_t158 - 0.1e1 / 0.4e1*_t157);
  const double _t160 = _t159 + _t20*((0.1e1 / 0.4e1)*_hc2[9]*_t153*_t154 - _t151*_t152);
  const double _t161 = params->c1*((0.1e1 / 0.2e1)*_hc1[25]*_t122*_t158 - 0.1e1 / 0.2e1*_t157);
  const double _t162 = _t156*_t50;
  const double _t163 = (0.1e1 / 0.2e1)*_t162;
  const double _t165 = _hc3[1]*_t164;
  const double _t169 = _t159 + _t20*((0.1e1 / 0.4e1)*_hc3[2]*_t167*_t168 - _t165*_t166);
  const double d2F_dna2 = _t1*_t88 + 0.2e1*_t31 + 0.2e1*_t37;
  const double d2F_dna_dnb = _t1*(_t100 + _t95) + _t38 + _t45;
  const double d2F_dnb2 = _t1*_t107 + 0.2e1*_t43 + 0.2e1*_t44;
  const double d2F_dna_dgaa = _t1*_t127 + _t54;
  const double d2F_dna_dgab = _t1*_t131 + _t52;
  const double d2F_dna_dgbb = _t1*_t138 + _t57;
  const double d2F_dnb_dgaa = _t1*_t142 + _t54;
  const double d2F_dnb_dgab = _t1*_t143 + _t52;
  const double d2F_dnb_dgbb = _t1*_t149 + _t57;
  const double d2F_dgaa2 = _t1*_t160;
  const double d2F_dgaa_dgab = _t1*_t161;
  const double d2F_dgaa_dgbb = _t1*_t159;
  const double d2F_dgab2 = _t1*(_hc1[25]*_t122*_t158*params->c1 - _t162);
  const double d2F_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc1[25]*_t122*_t158*params->c1 - _t163);
  const double d2F_dgbb2 = _t1*_t169;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t170 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t171 = (0.280e3 / 0.27e2)*_t170;
  const double _t172 = (0.14e2 / 0.27e2)*_t83;
  const double _t175 = 0.6e1*_t63;
  const double _t176 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t177 = _t176*_t8;
  const double _t178 = 0.6e1*_t177;
  const double _t179 = _t175 - _t178;
  const double _t181 = (0.56e2 / 0.9e1)*_t58;
  const double _t183 = (0.4e1 / 0.9e1)*_t32;
  const double _t184 = 0.2e1*_t66;
  const double _t185 = _t11*_t59;
  const double _t212 = _t19*_t84;
  const double _t223 = (0.56e2 / 0.9e1)*_t83;
  const double _t228 = _t183*_t5;
  const double _t229 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t230 = (0.280e3 / 0.27e2)*_t229;
  const double _t232 = _t172*_t5;
  const double _t237 = -_t178 + 0.2e1*_t63;
  const double _t270 = _t104*_t14;
  const double _t283 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t284 = (0.280e3 / 0.27e2)*_t283;
  const double _t285 = -_t175 - _t178;
  const double _t287 = (0.56e2 / 0.9e1)*_t103;
  const double _t288 = 0.2e1*_t101;
  const double _t293 = _t19*_t223;
  const double _t297 = (0.14e2 / 0.9e1)/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t299 = (0.14e2 / 0.9e1)*_t58;
  const double _t300 = (0.1e1 / 0.9e1)*_t5;
  const double _t301 = _t300*_t32;
  const double _t303 = _t111*_t46;
  const double _t305 = _t113*_t114;
  const double _t315 = (0.2e1 / 0.3e1)*_t118;
  const double _t318 = (0.2e1 / 0.3e1)*_t32;
  const double _t319 = _t122*_t49;
  const double _t320 = _t112*_t319;
  const double _t324 = _t318*_t49;
  const double _t327 = _t17*_t49;
  const double _t332 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t336 = (0.14e2 / 0.9e1)*_t83;
  const double _t342 = (0.4e1 / 0.3e1)*_t118;
  const double _t344 = (0.4e1 / 0.3e1)*_t32;
  const double _t345 = _t129*_t319;
  const double _t349 = _t344*_t49;
  const double _t356 = (0.2e1 / 0.9e1)*_t5;
  const double _t359 = _t132*_t301;
  const double _t361 = _t135*_t66;
  const double _t370 = _t63*_t8;
  const double _t387 = _t1*params->c1;
  const double _t389 = _t147*_t55;
  const double _t402 = (0.14e2 / 0.9e1)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t406 = (0.14e2 / 0.9e1)*_t103;
  const double _t409 = (0.1e1 / 0.4e1)*_t154;
  const double _t410 = _t150*_t152;
  const double _t416 = (0.1e1 / 0.4e1)*_t156;
  const double _t425 = (0.1e1 / 0.2e1)*_t156;
  const double _t434 = pow(_t1, -0.5e1);
  const double _t436 = _t158*_t176;
  const double _t441 = _t112*_t436;
  const double _t445 = _t164*_t166;
  const double _t461 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t463 = (0.3e1 / 0.8e1)*_t12;
  const double _t464 = (0.1e1 / (gaa * gaa));
  const double _t465 = _t409*_t464;
  const double _t466 = pow(_t18, -0.5e1 / 0.2e1);
  const double _t467 = _t17*_t466;
  const double _t469 = (0.1e1 / (_t18 * _t18));
  const double _t470 = _t122*_t469;
  const double _t471 = (0.1e1 / 0.2e1)*_t327;
  const double _t481 = _t155*_t176;
  const double _t487 = (0.3e1 / 0.2e1)*_t467;
  const double _t489 = (0.3e1 / 0.4e1)*_t467;
  const double _t492 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t494 = (0.3e1 / 0.8e1)*_t15;
  const double _t495 = (0.1e1 / (gbb * gbb));
  const double _t496 = (0.1e1 / 0.4e1)*_t168*_t495;
  const double _t173 = _t172*_t25;
  const double _t174 = -_t173;
  const double _t180 = _t11*_t69;
  const double _t182 = _t5*_t71;
  const double _t186 = _hc2[74]*_t85;
  const double _t187 = _hc2[39]*_t66;
  const double _t188 = _hc2[77]*_t35;
  const double _t189 = -_hc2[12]*_t67 + _hc2[42]*_t30 - _t188;
  const double _t190 = _hc2[108]*_t35;
  const double _t191 = -_hc2[77]*_t67 + _hc2[93]*_t30 - _t190;
  const double _t192 = _hc2[93]*_t35;
  const double _t193 = -_hc2[42]*_t67 + _hc2[58]*_t30 - _t192;
  const double _t194 = _hc2[9]*_t185 + _t186 + _t187 - _t189*_t67 - _t191*_t35 + _t193*_t30;
  const double _t195 = _hc0[105]*_t85;
  const double _t196 = _hc0[120]*_t35;
  const double _t197 = _hc0[115]*_t30 - _hc2[108]*_t67 - _t196;
  const double _t198 = _hc0[115]*_t35;
  const double _t199 = _hc0[100]*_t30 - _hc2[93]*_t67 - _t198;
  const double _t200 = _hc0[90]*_t66 + _hc2[74]*_t185 - _t191*_t67 + _t195 - _t197*_t35 + _t199*_t30;
  const double _t201 = _hc0[90]*_t85;
  const double _t202 = _hc0[100]*_t35;
  const double _t203 = _hc0[65]*_t30 - _hc2[58]*_t67 - _t202;
  const double _t204 = _hc0[55]*_t66 + _hc2[39]*_t185 - _t193*_t67 - _t199*_t35 + _t201 + _t203*_t30;
  const double _t205 = _t20*(_hc0[35]*_t179 - _t171*_t22 + _t174 + _t180*_t181 + _t182*_t183 + _t184*_t73 - _t194*_t67 - _t200*_t35 + _t204*_t30);
  const double _t206 = _hc1[100]*_t35 + _hc1[61]*_t75;
  const double _t207 = _hc1[65]*_t30 - _t206;
  const double _t208 = _hc1[51]*_t75 + _hc1[96]*_t35;
  const double _t209 = _hc1[61]*_t30 - _t208;
  const double _t210 = _hc1[115]*_t35 + _hc1[96]*_t75;
  const double _t211 = _hc1[100]*_t30 - _t210;
  const double _t213 = _hc1[45]*_t212 + _hc1[90]*_t85;
  const double _t214 = _hc1[55]*_t66 + _t207*_t30 - _t209*_t75 - _t211*_t35 + _t213;
  const double _t215 = _hc1[45]*_t66;
  const double _t216 = _hc1[31]*_t75 + _hc1[86]*_t35;
  const double _t217 = _hc1[51]*_t30 - _t216;
  const double _t218 = _hc1[111]*_t35 + _hc1[86]*_t75;
  const double _t219 = _hc1[96]*_t30 - _t218;
  const double _t220 = _hc1[25]*_t212 + _hc1[80]*_t85;
  const double _t221 = _t209*_t30 + _t215 - _t217*_t75 - _t219*_t35 + _t220;
  const double _t222 = _t19*_t79;
  const double _t224 = _hc1[111]*_t75 + _hc1[120]*_t35;
  const double _t225 = _hc1[115]*_t30 - _t224;
  const double _t226 = _hc1[105]*_t85 + _hc1[80]*_t212;
  const double _t227 = _hc1[90]*_t66 + _t211*_t30 - _t219*_t75 - _t225*_t35 + _t226;
  const double _t231 = _t230*_t82;
  const double _t233 = _hc1[70]*_t232;
  const double _t234 = -_t231 - _t233;
  const double _t235 = params->c1*(_hc1[35]*_t179 + _t184*_t77 + _t214*_t30 - _t221*_t75 + _t222*_t223 - _t227*_t35 + _t228*_t81 + _t234);
  const double _t236 = _t205 + _t235;
  const double _t238 = _hc2[58]*_t42;
  const double _t239 = -_t192 + _t238;
  const double _t240 = _hc2[42]*_t42;
  const double _t241 = -_t188 + _t240;
  const double _t242 = _hc2[93]*_t42 - _t190;
  const double _t243 = _t186 - _t242*_t35;
  const double _t244 = _hc2[39]*_t65 + _t239*_t30 - _t241*_t67 + _t243;
  const double _t245 = _hc0[100]*_t42 - _hc3[91]*_t89 - _t198;
  const double _t246 = _hc0[115]*_t42 - _hc3[106]*_t89 - _t196;
  const double _t247 = _t195 - _t246*_t35;
  const double _t248 = _hc0[90]*_t65 - _t242*_t67 + _t245*_t30 + _t247;
  const double _t249 = _hc0[65]*_t42 - _hc3[56]*_t89 - _t202;
  const double _t250 = _t201 - _t245*_t35;
  const double _t251 = _hc0[55]*_t65 - _t239*_t67 + _t249*_t30 + _t250;
  const double _t252 = _t20*(_hc0[35]*_t237 + _t174 + _t185*_t92 - _t244*_t67 - _t248*_t35 + _t251*_t30 + _t65*_t73 + _t66*_t90 + _t71*_t85 + _t85*_t93);
  const double _t253 = _hc1[65]*_t42 - _t206;
  const double _t254 = _hc1[61]*_t42 - _t208;
  const double _t255 = _hc1[100]*_t42 - _t210;
  const double _t256 = _t213 - _t254*_t75 - _t255*_t35;
  const double _t257 = _hc1[55]*_t65 + _t253*_t30 + _t256;
  const double _t258 = _hc1[51]*_t42 - _t216;
  const double _t259 = _hc1[96]*_t42 - _t218;
  const double _t260 = _t220 - _t258*_t75 - _t259*_t35;
  const double _t261 = _hc1[45]*_t65 + _t254*_t30 + _t260;
  const double _t262 = _hc1[115]*_t42 - _t224;
  const double _t263 = _t226 - _t259*_t75 - _t262*_t35;
  const double _t264 = _hc1[90]*_t65 + _t255*_t30 + _t263;
  const double _t265 = params->c1*(_hc1[35]*_t237 + _t212*_t79 + _t212*_t97 + _t234 + _t257*_t30 - _t261*_t75 - _t264*_t35 + _t65*_t77 + _t66*_t96 + _t81*_t85 + _t85*_t98);
  const double _t266 = 0.2e1*_t100 + 0.2e1*_t95;
  const double _t267 = _hc2[39]*_t101;
  const double _t268 = _t239*_t42 + _t243 + _t267;
  const double _t269 = -_hc3[106]*_t35 - _hc3[72]*_t89 + _hc3[91]*_t42;
  const double _t271 = _hc0[90]*_t101 + _hc3[71]*_t270 + _t245*_t42 + _t247 - _t269*_t89;
  const double _t272 = _t271*_t35;
  const double _t273 = -_hc3[37]*_t89 + _hc3[56]*_t42 - _hc3[91]*_t35;
  const double _t274 = _hc0[55]*_t101 + _hc3[36]*_t270 + _t249*_t42 + _t250 - _t273*_t89;
  const double _t275 = _t20*(-_hc0[35]*_t178 - _hc0[35]*_t64 - _t173 - _t268*_t67 - _t272 + _t274*_t30 + (0.4e1 / 0.9e1)*_t3*_t32*_t4*_t93 + 0.4e1*_t63*_t8*_t90);
  const double _t276 = _hc1[90]*_t101 + _t255*_t42 + _t263;
  const double _t277 = _t276*_t35;
  const double _t278 = _hc1[45]*_t101;
  const double _t279 = _t254*_t42 + _t260 + _t278;
  const double _t280 = _t279*_t75;
  const double _t281 = _hc1[55]*_t101 + _t253*_t42 + _t256;
  const double _t282 = params->c1*(-_hc1[35]*_t178 - _hc1[35]*_t64 + (0.56e2 / 0.9e1)*_t19*_t83*_t97 - _t231 - _t233 - _t277 - _t280 + _t281*_t30 + (0.4e1 / 0.9e1)*_t3*_t32*_t4*_t98 + 0.4e1*_t63*_t8*_t96);
  const double _t286 = _t102*_t14;
  const double _t289 = _hc3[36]*_t101;
  const double _t290 = -_hc3[3]*_t89 + _hc3[37]*_t42 - _hc3[72]*_t35;
  const double _t291 = _hc3[2]*_t270 + _hc3[71]*_t85 - _t269*_t35 + _t273*_t42 + _t289 - _t290*_t89;
  const double _t292 = _t20*(_hc0[35]*_t285 + _t174 + _t228*_t93 - _t272 + _t274*_t42 - _t284*_t39 + _t286*_t287 + _t288*_t90 - _t291*_t89);
  const double _t294 = params->c1*(_hc1[35]*_t285 + _t228*_t98 + _t234 - _t277 - _t280 + _t281*_t42 + _t288*_t96 + _t293*_t97);
  const double _t295 = _t292 + _t294;
  const double _t296 = 0.2e1*_t126;
  const double _t298 = _hc2[9]*_t297;
  const double _t302 = _t115*_t301;
  const double _t304 = _hc2[12]*_t109;
  const double _t306 = _hc2[77]*_t305;
  const double _t307 = (0.1e1 / 0.2e1)*_hc2[42]*_t12*_t30*_t46 - _hc2[9]*_t303 - _t304 - _t306;
  const double _t308 = _hc2[77]*_t109;
  const double _t309 = _hc2[108]*_t305;
  const double _t310 = -_hc2[74]*_t303 + (0.1e1 / 0.2e1)*_hc2[93]*_t12*_t30*_t46 - _t308 - _t309;
  const double _t311 = _hc2[42]*_t109;
  const double _t312 = _hc2[93]*_t305;
  const double _t313 = -_hc2[39]*_t303 + (0.1e1 / 0.2e1)*_hc2[58]*_t12*_t30*_t46 - _t311 - _t312;
  const double _t314 = _t20*(_t139*_t187 + _t298 + _t299*_t47 + _t30*_t313 + _t302 - _t303*_t69 - _t307*_t67 - _t310*_t35);
  const double _t316 = _hc1[51]*_t315;
  const double _t317 = _hc1[45]*_t49;
  const double _t321 = _hc1[96]*_t320 + _t316 + _t317*_t318;
  const double _t322 = (0.1e1 / 0.2e1)*_hc1[61]*_t17*_t30*_t49 - _t321;
  const double _t323 = _hc1[31]*_t315;
  const double _t325 = _hc1[25]*_t324 + _hc1[86]*_t320 + _t323;
  const double _t326 = (0.1e1 / 0.2e1)*_hc1[51]*_t17*_t30*_t49 - _t325;
  const double _t328 = _t215*_t327;
  const double _t329 = _hc1[86]*_t315;
  const double _t330 = _hc1[111]*_t320 + _hc1[80]*_t324 + _t329;
  const double _t331 = (0.1e1 / 0.2e1)*_hc1[96]*_t17*_t30*_t49 - _t330;
  const double _t333 = _hc1[25]*_t332;
  const double _t334 = (0.14e2 / 0.9e1)*_t333;
  const double _t335 = _hc1[15]*_t49;
  const double _t337 = _hc1[80]*_t49;
  const double _t338 = _t118*_t337;
  const double _t339 = _t300*_t338 + _t334 + _t335*_t336;
  const double _t340 = params->c1*(_t30*_t322 - _t324*_t79 - _t326*_t75 + (0.1e1 / 0.2e1)*_t328 - _t331*_t35 + _t339);
  const double _t341 = _t314 + _t340;
  const double _t343 = _hc1[51]*_t342;
  const double _t346 = _hc1[96]*_t345 + _t317*_t344 + _t343;
  const double _t347 = _hc1[61]*_t17*_t30*_t49 - _t346;
  const double _t348 = _hc1[31]*_t342;
  const double _t350 = _hc1[25]*_t349 + _hc1[86]*_t345 + _t348;
  const double _t351 = _hc1[51]*_t17*_t30*_t49 - _t350;
  const double _t352 = _hc1[86]*_t342;
  const double _t353 = _hc1[111]*_t345 + _hc1[80]*_t349 + _t352;
  const double _t354 = _hc1[96]*_t17*_t30*_t49 - _t353;
  const double _t355 = (0.28e2 / 0.9e1)*_t333;
  const double _t357 = _t335*_t84 + _t338*_t356 + _t355;
  const double _t358 = params->c1*(_t30*_t347 + _t328 - _t349*_t79 - _t35*_t354 - _t351*_t75 + _t357);
  const double _t360 = _hc3[71]*_t359;
  const double _t362 = _hc3[106]*_t133;
  const double _t363 = (0.1e1 / 0.2e1)*_hc3[91]*_t15*_t30*_t55 - _t362;
  const double _t364 = _hc3[91]*_t133;
  const double _t365 = _hc3[56]*_t136 - _t364;
  const double _t366 = _t20*(_hc3[36]*_t361 + _t30*_t365 - _t35*_t363 + _t360);
  const double _t367 = _t340 + _t366;
  const double _t368 = _t139*_t238 - _t312;
  const double _t369 = _t139*_t240 - _t306;
  const double _t371 = _hc2[39]*_t114;
  const double _t372 = (0.1e1 / 0.2e1)*_hc2[93]*_t12*_t42*_t46 - _t309;
  const double _t373 = _t302 - _t35*_t372;
  const double _t374 = _t20*(_t30*_t368 - _t303*_t92 - _t369*_t67 + _t370*_t371 + _t373);
  const double _t375 = (0.1e1 / 0.2e1)*_hc1[61]*_t17*_t42*_t49 - _t321;
  const double _t376 = _t229*_t317;
  const double _t377 = _t376*_t8;
  const double _t378 = (0.1e1 / 0.2e1)*_hc1[51]*_t17*_t42*_t49 - _t325;
  const double _t379 = (0.1e1 / 0.2e1)*_hc1[96]*_t17*_t42*_t49 - _t330;
  const double _t380 = -_t324*_t97 + _t339 - _t35*_t379 - _t378*_t75;
  const double _t381 = params->c1*(_t30*_t375 + _t377 + _t380);
  const double _t382 = _hc1[61]*_t17*_t42*_t49 - _t346;
  const double _t383 = _hc1[51]*_t17*_t42*_t49 - _t350;
  const double _t384 = _hc1[96]*_t17*_t42*_t49 - _t353;
  const double _t385 = -_t349*_t97 - _t35*_t384 + _t357 - _t383*_t75;
  const double _t386 = _t30*_t382 + 0.2e1*_t377 + _t385;
  const double _t388 = _hc3[37]*_t145;
  const double _t390 = -_hc3[36]*_t389 + (0.1e1 / 0.2e1)*_hc3[56]*_t15*_t42*_t55 - _t364 - _t388;
  const double _t391 = _hc3[36]*_t132;
  const double _t392 = _hc3[72]*_t145;
  const double _t393 = -_hc3[71]*_t389 + (0.1e1 / 0.2e1)*_hc3[91]*_t15*_t42*_t55 - _t362 - _t392;
  const double _t394 = -_t35*_t393 + _t360;
  const double _t395 = _t20*(_t30*_t390 + _t370*_t391 + _t394);
  const double _t396 = 0.2e1*_t141;
  const double _t397 = _t20*(_t139*_t267 + _t368*_t42 + _t373);
  const double _t398 = _t278*_t327;
  const double _t399 = params->c1*(_t375*_t42 + _t380 + (0.1e1 / 0.2e1)*_t398);
  const double _t400 = _t397 + _t399;
  const double _t401 = params->c1*(_t382*_t42 + _t385 + _t398);
  const double _t403 = _hc3[2]*_t402;
  const double _t404 = _hc3[3]*_t145;
  const double _t405 = -_hc3[2]*_t389 + (0.1e1 / 0.2e1)*_hc3[37]*_t15*_t42*_t55 - _hc3[72]*_t133 - _t404;
  const double _t407 = _t20*(-_t102*_t389 + _t135*_t289 + _t390*_t42 + _t394 + _t403 - _t405*_t89 + _t406*_t56);
  const double _t408 = _t399 + _t407;
  const double _t411 = _hc2[12]*_t153*_t409 - _hc2[9]*_t410;
  const double _t412 = -_hc2[74]*_t410 + (0.1e1 / 0.4e1)*_hc2[77]*_t153*_t154;
  const double _t413 = _t35*_t412;
  const double _t414 = -_hc2[39]*_t410 + (0.1e1 / 0.4e1)*_hc2[42]*_t153*_t154;
  const double _t415 = _t20*((0.1e1 / 0.3e1)*_hc2[5]*_t150*_t23 - _t110*_t153 + _t30*_t414 - _t411*_t67 - _t413);
  const double _t417 = -_hc1[45]*_t416 + (0.1e1 / 0.4e1)*_hc1[51]*_t122*_t158;
  const double _t418 = _t120*_t158;
  const double _t419 = (0.1e1 / 0.4e1)*_hc1[25];
  const double _t420 = (0.1e1 / 0.4e1)*_hc1[31]*_t122*_t158 - _t156*_t419;
  const double _t421 = -_hc1[80]*_t416 + (0.1e1 / 0.4e1)*_hc1[86]*_t122*_t158;
  const double _t422 = -0.1e1 / 0.3e1*_hc1[15]*_t155*_t32 + _t35*_t421 + _t418 + _t420*_t75;
  const double _t423 = params->c1*(_t30*_t417 - _t422);
  const double _t424 = _t415 + _t423;
  const double _t426 = -_hc1[45]*_t425 + (0.1e1 / 0.2e1)*_hc1[51]*_t122*_t158;
  const double _t427 = -0.2e1 / 0.3e1*_hc1[15]*_t155*_t32;
  const double _t428 = _t128*_t158;
  const double _t429 = -_hc1[25]*_t425 + (0.1e1 / 0.2e1)*_hc1[31]*_t122*_t158;
  const double _t430 = -_hc1[80]*_t425 + (0.1e1 / 0.2e1)*_hc1[86]*_t122*_t158;
  const double _t431 = _t35*_t430 + _t427 + _t428 + _t429*_t75;
  const double _t432 = params->c1*(_t30*_t426 - _t431);
  const double _t433 = _hc1[45]*_t30;
  const double _t435 = _hc1[31]*_t434*_t49;
  const double _t437 = -0.4e1 / 0.3e1*_hc1[15]*_t155*_t32 - 0.1e1 / 0.6e1*_hc1[80]*_t122*_t155*_t3*_t4 + _hc1[86]*_t129*_t436 + _t428 + (0.4e1 / 0.3e1)*_t435;
  const double _t438 = params->c1*(_hc1[51]*_t122*_t158*_t30 - _t156*_t433 - _t437);
  const double _t439 = _hc1[25]*_t122*_t158;
  const double _t440 = -_t162 + _t439*params->c1;
  const double _t442 = -0.1e1 / 0.12e2*_hc1[80]*_t122*_t155*_t3*_t4 + _hc1[86]*_t441 + _t418 + _t427 + (0.2e1 / 0.3e1)*_t435;
  const double _t443 = params->c1*((0.1e1 / 0.2e1)*_hc1[51]*_t122*_t158*_t30 - _t425*_t433 - _t442);
  const double _t444 = -_t163 + (0.1e1 / 0.2e1)*_t439*params->c1;
  const double _t446 = -_hc3[71]*_t445 + (0.1e1 / 0.4e1)*_hc3[72]*_t167*_t168;
  const double _t447 = _t35*_t446;
  const double _t448 = -_hc3[36]*_t445 + (0.1e1 / 0.4e1)*_hc3[37]*_t167*_t168;
  const double _t449 = _t20*(_t30*_t448 - _t447);
  const double _t450 = _t423 + _t449;
  const double _t451 = _t20*(-_t413 + _t414*_t42);
  const double _t452 = params->c1*(_t417*_t42 - _t422);
  const double _t453 = _t451 + _t452;
  const double _t454 = params->c1*(_t42*_t426 - _t431);
  const double _t455 = _hc1[45]*_t42;
  const double _t456 = params->c1*(_hc1[51]*_t122*_t158*_t42 - _t156*_t455 - _t437);
  const double _t457 = params->c1*((0.1e1 / 0.2e1)*_hc1[51]*_t122*_t158*_t42 - _t425*_t455 - _t442);
  const double _t458 = -_hc3[2]*_t445 + (0.1e1 / 0.4e1)*_hc3[3]*_t167*_t168;
  const double _t459 = _t20*((0.1e1 / 0.3e1)*_hc3[1]*_t164*_t40 - _t146*_t167 + _t42*_t448 - _t447 - _t458*_t89);
  const double _t460 = _t452 + _t459;
  const double _t462 = _hc2[5]*_t461;
  const double _t468 = _hc1[15]*_t467;
  const double _t472 = params->c1*(-_t419*_t470 + _t420*_t471 + (0.3e1 / 0.8e1)*_t468);
  const double _t473 = _t20*(-_hc2[9]*_t465 + _t139*_t411 + _t462*_t463) + _t472;
  const double _t474 = (0.3e1 / 0.4e1)*_t468;
  const double _t475 = _hc1[25]*_t470;
  const double _t476 = (0.1e1 / 0.2e1)*_t475;
  const double _t477 = params->c1*(_t429*_t471 + _t474 - _t476);
  const double _t478 = _t1*_t472;
  const double _t479 = (0.3e1 / 0.2e1)*_t475;
  const double _t480 = (0.1e1 / 0.2e1)*_hc1[31];
  const double _t482 = _t480*_t481;
  const double _t483 = params->c1*((0.3e1 / 0.2e1)*_t468 - _t479 + _t482);
  const double _t484 = _hc1[31]*_t481;
  const double _t485 = params->c1*(_t474 - 0.3e1 / 0.4e1*_t475 + (0.1e1 / 0.4e1)*_t484);
  const double _t486 = 0.3e1*_t467*_t50 - 0.3e1*_t475*params->c1 + _t484*params->c1;
  const double _t488 = -_t479*params->c1 + _t482*params->c1 + _t487*_t50;
  const double _t490 = _t420*params->c1;
  const double _t491 = _t327*_t490 - _t476*params->c1 + _t489*_t50;
  const double _t493 = _hc3[1]*_t492;
  const double _t497 = _t20*(-_hc3[2]*_t496 + _t135*_t458 + _t493*_t494) + _t472;
  const double d3F_dna3 = _t1*_t236 + 0.3e1*_t74 + 0.3e1*_t87;
  const double d3F_dna2_dnb = _t1*(_t252 + _t265) + _t266 + _t88;
  const double d3F_dna_dnb2 = _t1*(_t275 + _t282) + _t107 + _t266;
  const double d3F_dnb3 = _t1*_t295 + 0.3e1*_t105 + 0.3e1*_t106;
  const double d3F_dna2_dgaa = _t1*_t341 + 0.2e1*_t117 + _t296;
  const double d3F_dna2_dgab = _t1*_t358 + 0.2e1*_t131;
  const double d3F_dna2_dgbb = _t1*_t367 + 0.2e1*_t137 + _t296;
  const double d3F_dna_dnb_dgaa = _t1*(_t374 + _t381) + _t127 + _t142;
  const double d3F_dna_dnb_dgab = _t131 + _t143 + _t386*_t387;
  const double d3F_dna_dnb_dgbb = _t1*(_t381 + _t395) + _t138 + _t149;
  const double d3F_dnb2_dgaa = _t1*_t400 + 0.2e1*_t140 + _t396;
  const double d3F_dnb2_dgab = _t1*_t401 + 0.2e1*_t143;
  const double d3F_dnb2_dgbb = _t1*_t408 + 0.2e1*_t148 + _t396;
  const double d3F_dna_dgaa2 = _t1*_t424 + _t160;
  const double d3F_dna_dgaa_dgab = _t1*_t432 + _t161;
  const double d3F_dna_dgaa_dgbb = _t1*_t423 + _t159;
  const double d3F_dna_dgab2 = _t1*_t438 + _t440;
  const double d3F_dna_dgab_dgbb = _t1*_t443 + _t444;
  const double d3F_dna_dgbb2 = _t1*_t450 + _t169;
  const double d3F_dnb_dgaa2 = _t1*_t453 + _t160;
  const double d3F_dnb_dgaa_dgab = _t1*_t454 + _t161;
  const double d3F_dnb_dgaa_dgbb = _t1*_t452 + _t159;
  const double d3F_dnb_dgab2 = _t1*_t456 + _t440;
  const double d3F_dnb_dgab_dgbb = _t1*_t457 + _t444;
  const double d3F_dnb_dgbb2 = _t1*_t460 + _t169;
  const double d3F_dgaa3 = _t1*_t473;
  const double d3F_dgaa2_dgab = _t1*_t477;
  const double d3F_dgaa2_dgbb = _t478;
  const double d3F_dgaa_dgab2 = _t1*_t483;
  const double d3F_dgaa_dgab_dgbb = _t1*_t485;
  const double d3F_dgaa_dgbb2 = _t478;
  const double d3F_dgab3 = _t1*_t486;
  const double d3F_dgab2_dgbb = _t1*_t488;
  const double d3F_dgab_dgbb2 = _t1*_t491;
  const double d3F_dgbb3 = _t1*_t497;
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
#endif
#if _KMAX >= 4
  const double _t498 = (0.140e3 / 0.81e2)*_t229;
  const double _t500 = 0.24e2*_t176;
  const double _t501 = 0.24e2*_t434*_t8;
  const double _t502 = -_t500 + _t501;
  const double _t503 = 0.3e1*_t179;
  const double _t504 = _t318*_t5;
  const double _t505 = 0.3e1*_t66;
  const double _t506 = _t11*_t171;
  const double _t510 = _t11*_t181;
  const double _t561 = _t19*_t230;
  const double _t579 = (0.28e2 / 0.3e1)*_t19*_t83;
  const double _t586 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t588 = 0.12e2*_t176;
  const double _t589 = _t501 - _t588;
  const double _t590 = (0.28e2 / 0.27e2)*_t83;
  const double _t591 = 0.2e1*_t237;
  const double _t641 = 0.4e1*_t370;
  const double _t646 = _t5*_t590;
  const double _t665 = _t14*_t284;
  const double _t666 = _t14*_t287;
  const double _t671 = 0.18e2*_t177;
  const double _t672 = _t175*_t8;
  const double _t674 = _t336*_t5;
  const double _t681 = _t500 + _t501;
  const double _t682 = 0.3e1*_t285;
  const double _t683 = 0.3e1*_t101;
  const double _t686 = (0.7e1 / 0.27e2)*_t5;
  const double _t687 = _t686*_t83;
  const double _t690 = _t299*_t46;
  const double _t691 = _t114*_t301;
  const double _t709 = (0.14e2 / 0.9e1)*_t332;
  const double _t710 = _t118*_t49;
  const double _t711 = _t300*_t710;
  const double _t716 = _t336*_t49;
  const double _t720 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t733 = (0.28e2 / 0.9e1)*_t332;
  const double _t734 = _t356*_t710;
  const double _t739 = _t49*_t84;
  const double _t757 = _t114*_t370;
  const double _t765 = _t229*_t8;
  const double _t766 = _t49*_t765;
  const double _t788 = _t132*_t370;
  const double _t793 = 0.3e1*_t177;
  const double _t803 = _t406*_t55;
  const double _t811 = (0.1e1 / 0.3e1)*_t150*_t23;
  const double _t812 = _t24*_t46;
  const double _t832 = (0.1e1 / 0.3e1)*_t155*_t32;
  const double _t850 = _t155*_t318;
  const double _t857 = _t434*_t49;
  const double _t858 = (0.4e1 / 0.3e1)*_t857;
  const double _t859 = _t129*_t436;
  const double _t863 = _t32*_t49;
  const double _t864 = (0.8e1 / 0.3e1)*_t863;
  const double _t867 = pow(_t1, -0.6e1);
  const double _t870 = (0.2e1 / 0.3e1)*_t857;
  const double _t905 = _t461*_t463;
  const double _t909 = (0.3e1 / 0.8e1)*_t467;
  const double _t910 = (0.1e1 / 0.4e1)*_t470;
  const double _t917 = (0.1e1 / 0.2e1)*_t470;
  const double _t925 = (0.3e1 / 0.2e1)*_t470;
  const double _t926 = (0.1e1 / 0.2e1)*_t481;
  const double _t932 = (0.3e1 / 0.4e1)*_t470;
  const double _t933 = (0.1e1 / 0.4e1)*_t481;
  const double _t937 = 0.3e1*_t470;
  const double _t944 = _t492*_t494;
  const double _t950 = _t17/pow(_t18, 0.7e1 / 0.2e1);
  const double _t952 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t958 = _t176*_t466;
  const double _t499 = _t25*_t498;
  const double _t507 = _hc2[74]*_t232;
  const double _t508 = -_t507;
  const double _t509 = _hc2[39]*_t179;
  const double _t511 = _hc2[77]*_t85;
  const double _t512 = _hc2[42]*_t66;
  const double _t513 = _hc2[79]*_t35;
  const double _t514 = _hc2[110]*_t35;
  const double _t515 = -_hc2[79]*_t67 + _hc2[95]*_t30 - _t514;
  const double _t516 = _hc2[95]*_t35;
  const double _t517 = -_hc2[44]*_t67 + _hc2[60]*_t30 - _t516;
  const double _t518 = _hc2[108]*_t85;
  const double _t519 = _hc2[93]*_t66;
  const double _t520 = _hc2[122]*_t35;
  const double _t521 = -_hc2[110]*_t67 + _hc2[117]*_t30 - _t520;
  const double _t522 = _hc2[117]*_t35;
  const double _t523 = _hc2[102]*_t30 - _hc2[95]*_t67 - _t522;
  const double _t524 = _hc2[77]*_t185 + _t30*_t523 - _t35*_t521 - _t515*_t67 + _t518 + _t519;
  const double _t525 = _hc2[93]*_t85;
  const double _t526 = _hc2[58]*_t66;
  const double _t527 = _hc2[102]*_t35;
  const double _t528 = -_hc2[60]*_t67 + _hc2[67]*_t30 - _t527;
  const double _t529 = _hc2[42]*_t185 + _t30*_t528 - _t35*_t523 - _t517*_t67 + _t525 + _t526;
  const double _t530 = _hc0[105]*_t232;
  const double _t531 = -_t530;
  const double _t532 = _hc0[120]*_t85;
  const double _t533 = _hc0[125]*_t35;
  const double _t534 = _hc0[124]*_t35;
  const double _t535 = _hc0[119]*_t30 - _hc2[117]*_t67 - _t534;
  const double _t536 = _hc0[115]*_t85;
  const double _t537 = _hc0[119]*_t35;
  const double _t538 = _hc0[104]*_t30 - _hc2[102]*_t67 - _t537;
  const double _t539 = _hc0[100]*_t66 + _hc2[93]*_t185 + _t30*_t538 - _t35*_t535 - _t523*_t67 + _t536;
  const double _t540 = _hc0[90]*_t232;
  const double _t541 = -_t540;
  const double _t542 = _hc0[100]*_t85;
  const double _t543 = _hc0[104]*_t35;
  const double _t544 = _hc1[104]*_t35 + _hc1[68]*_t75;
  const double _t545 = _hc1[103]*_t35 + _hc1[64]*_t75;
  const double _t546 = _hc1[68]*_t30 - _t545;
  const double _t547 = _hc1[103]*_t75 + _hc1[119]*_t35;
  const double _t548 = _hc1[104]*_t30 - _t547;
  const double _t549 = _hc1[100]*_t85 + _hc1[61]*_t212;
  const double _t550 = _hc1[61]*_t66;
  const double _t551 = _hc1[54]*_t75 + _hc1[99]*_t35;
  const double _t552 = _hc1[64]*_t30 - _t551;
  const double _t553 = _hc1[118]*_t35 + _hc1[99]*_t75;
  const double _t554 = _hc1[103]*_t30 - _t553;
  const double _t555 = _hc1[51]*_t212 + _hc1[96]*_t85;
  const double _t556 = _t30*_t546 - _t35*_t554 + _t550 - _t552*_t75 + _t555;
  const double _t557 = _hc1[118]*_t75 + _hc1[124]*_t35;
  const double _t558 = _hc1[119]*_t30 - _t557;
  const double _t559 = _hc1[115]*_t85 + _hc1[96]*_t212;
  const double _t560 = _hc1[100]*_t66 + _t30*_t548 - _t35*_t558 - _t554*_t75 + _t559;
  const double _t562 = _hc1[45]*_t561;
  const double _t563 = _hc1[90]*_t232;
  const double _t564 = -_t562 - _t563;
  const double _t565 = _t222*_t229;
  const double _t566 = _hc1[51]*_t66;
  const double _t567 = _hc1[34]*_t75 + _hc1[89]*_t35;
  const double _t568 = _hc1[114]*_t35 + _hc1[89]*_t75;
  const double _t569 = _hc1[99]*_t30 - _t568;
  const double _t570 = _hc1[31]*_t212 + _hc1[86]*_t85;
  const double _t571 = _hc1[96]*_t66;
  const double _t572 = _hc1[114]*_t75 + _hc1[123]*_t35;
  const double _t573 = _hc1[118]*_t30 - _t572;
  const double _t574 = _hc1[111]*_t85 + _hc1[86]*_t212;
  const double _t575 = _t30*_t554 - _t35*_t573 - _t569*_t75 + _t571 + _t574;
  const double _t576 = _hc1[25]*_t561;
  const double _t577 = _hc1[80]*_t232;
  const double _t578 = -_t576 - _t577;
  const double _t580 = _t5*_t81;
  const double _t581 = _hc1[123]*_t75 + _hc1[125]*_t35;
  const double _t582 = _hc1[111]*_t212 + _hc1[120]*_t85;
  const double _t583 = _hc1[80]*_t561;
  const double _t584 = _hc1[105]*_t232;
  const double _t585 = -_t583 - _t584;
  const double _t587 = _hc1[70]*_t498*_t5 + (0.3640e4 / 0.81e2)*_t586*_t82;
  const double _t592 = _t228*_t248;
  const double _t593 = _hc2[39]*_t237;
  const double _t594 = _hc2[60]*_t42;
  const double _t595 = -_t516 + _t594;
  const double _t596 = _hc2[44]*_t42;
  const double _t597 = _hc2[95]*_t42 - _t514;
  const double _t598 = -_t35*_t597 + _t511;
  const double _t599 = _hc2[102]*_t42;
  const double _t600 = -_t522 + _t599;
  const double _t601 = _hc2[117]*_t42;
  const double _t602 = -_t520 + _t601;
  const double _t603 = -_t35*_t602 + _t518;
  const double _t604 = _hc2[93]*_t65 + _t30*_t600 - _t597*_t67 + _t603;
  const double _t605 = _hc2[67]*_t42 - _t527;
  const double _t606 = -_t35*_t600 + _t525;
  const double _t607 = _hc2[58]*_t65 + _t30*_t605 - _t595*_t67 + _t606;
  const double _t608 = _hc0[119]*_t42 - _hc3[116]*_t89 - _t534;
  const double _t609 = -_t35*(_hc0[124]*_t42 - _hc3[121]*_t89 - _t533) + _t532;
  const double _t610 = _hc0[104]*_t42 - _hc3[101]*_t89 - _t537;
  const double _t611 = -_t35*_t608 + _t536;
  const double _t612 = _hc0[100]*_t65 + _t30*_t610 - _t600*_t67 + _t611;
  const double _t613 = _hc0[69]*_t42 - _hc3[66]*_t89 - _t543;
  const double _t614 = -_t35*_t610 + _t542;
  const double _t615 = _hc1[69]*_t42 - _t544;
  const double _t616 = _hc1[68]*_t42 - _t545;
  const double _t617 = _hc1[104]*_t42 - _t547;
  const double _t618 = -_t35*_t617 + _t549 - _t616*_t75;
  const double _t619 = _hc1[64]*_t42 - _t551;
  const double _t620 = _hc1[103]*_t42 - _t553;
  const double _t621 = -_t35*_t620 + _t555 - _t619*_t75;
  const double _t622 = _hc1[61]*_t65 + _t30*_t616 + _t621;
  const double _t623 = _hc1[119]*_t42 - _t557;
  const double _t624 = -_t35*_t623 + _t559 - _t620*_t75;
  const double _t625 = _hc1[100]*_t65 + _t30*_t617 + _t624;
  const double _t626 = _hc1[45]*_t237;
  const double _t627 = _hc1[99]*_t42 - _t568;
  const double _t628 = -_t35*_t627 + _t570 - _t75*(_hc1[54]*_t42 - _t567);
  const double _t629 = _hc1[118]*_t42 - _t572;
  const double _t630 = -_t35*_t629 + _t574 - _t627*_t75;
  const double _t631 = _hc1[96]*_t65 + _t30*_t620 + _t630;
  const double _t632 = -_t35*(_hc1[124]*_t42 - _t581) + _t582 - _t629*_t75;
  const double _t633 = _t228*_t264 + _t261*_t293 + _t587;
  const double _t634 = _hc2[58]*_t101;
  const double _t635 = _t42*_t605 + _t606 + _t634;
  const double _t636 = _hc3[101]*_t42 - _hc3[116]*_t35 - _hc3[92]*_t89;
  const double _t637 = _hc0[100]*_t101 + _hc3[91]*_t270 + _t42*_t610 + _t611 - _t636*_t89;
  const double _t638 = _t35*_t637;
  const double _t639 = -_hc3[101]*_t35 - _hc3[57]*_t89 + _hc3[66]*_t42;
  const double _t640 = _hc0[65]*_t101 + _hc3[56]*_t270 + _t42*_t613 + _t614 - _t639*_t89;
  const double _t642 = _hc2[42]*_t101;
  const double _t643 = _hc2[93]*_t101;
  const double _t644 = _t42*_t600 + _t603 + _t643;
  const double _t645 = _t35*_t644;
  const double _t647 = -_hc3[107]*_t89 + _hc3[116]*_t42 - _hc3[121]*_t35;
  const double _t648 = _t35*(_hc0[115]*_t101 + _hc3[106]*_t270 + _t42*_t608 + _t609 - _t647*_t89);
  const double _t649 = _hc0[35]*_t501 + _t499;
  const double _t650 = _hc1[35]*_t501;
  const double _t651 = _hc1[100]*_t101 + _t42*_t617 + _t624;
  const double _t652 = _t35*_t651;
  const double _t653 = _hc1[61]*_t101;
  const double _t654 = _t42*_t616 + _t621 + _t653;
  const double _t655 = _t654*_t75;
  const double _t656 = _hc1[65]*_t101 + _t42*_t615 + _t618;
  const double _t657 = _t19*_t229*_t97;
  const double _t658 = _hc1[96]*_t101;
  const double _t659 = _t42*_t620 + _t630 + _t658;
  const double _t660 = _t35*_t659;
  const double _t661 = _hc1[51]*_t101;
  const double _t662 = _t75*(_t42*_t619 + _t628 + _t661);
  const double _t663 = _t35*(_hc1[115]*_t101 + _t42*_t623 + _t632);
  const double _t664 = _t659*_t75;
  const double _t667 = _hc3[56]*_t101;
  const double _t668 = -_hc3[38]*_t89 + _hc3[57]*_t42 - _hc3[92]*_t35;
  const double _t669 = _hc3[37]*_t270 + _hc3[91]*_t85 - _t35*_t636 + _t42*_t639 + _t667 - _t668*_t89;
  const double _t670 = _hc0[55]*_t285 - _hc3[36]*_t665 + _t228*_t245 + _t249*_t288 + _t273*_t666 + _t42*_t640 + _t541 - _t638 - _t669*_t89;
  const double _t673 = _hc2[39]*_t285;
  const double _t675 = _hc3[91]*_t101;
  const double _t676 = -_hc3[107]*_t35 - _hc3[73]*_t89 + _hc3[92]*_t42;
  const double _t677 = _hc3[106]*_t85 + _hc3[72]*_t270 - _t35*_t647 + _t42*_t636 + _t675 - _t676*_t89;
  const double _t678 = _t271*_t504 - _t35*(_hc0[90]*_t285 - _hc3[71]*_t665 + _t228*_t246 + _t245*_t288 + _t269*_t666 + _t42*_t637 + _t531 - _t648 - _t677*_t89) - _t674*_t93;
  const double _t679 = _hc1[55]*_t285 + _t228*_t255 + _t253*_t288 + _t254*_t293 + _t42*_t656 + _t564 - _t652 - _t655;
  const double _t680 = _t276*_t504 + _t279*_t579 - _t35*(_hc1[90]*_t285 + _t228*_t262 + _t255*_t288 + _t259*_t293 + _t42*_t651 + _t585 - _t663 - _t664) + _t587 - 0.280e3 / 0.9e1*_t657 - _t674*_t98 - _t75*(_hc1[45]*_t285 + _t228*_t259 + _t254*_t288 + _t258*_t293 + _t42*_t654 + _t578 - _t660 - _t662);
  const double _t684 = _hc3[37]*_t101;
  const double _t685 = 0.3e1*_t340;
  const double _t688 = _t115*_t687;
  const double _t689 = -_t688;
  const double _t692 = _hc2[77]*_t691;
  const double _t693 = _hc2[79]*_t305;
  const double _t694 = _hc2[110]*_t305;
  const double _t695 = -_hc2[77]*_t303 - _hc2[79]*_t109 + (0.1e1 / 0.2e1)*_hc2[95]*_t12*_t30*_t46 - _t694;
  const double _t696 = _hc2[95]*_t305;
  const double _t697 = -_hc2[42]*_t303 - _hc2[44]*_t109 + (0.1e1 / 0.2e1)*_hc2[60]*_t12*_t30*_t46 - _t696;
  const double _t698 = _hc2[108]*_t691;
  const double _t699 = _hc2[122]*_t305;
  const double _t700 = _hc2[117]*_t305;
  const double _t701 = (0.1e1 / 0.2e1)*_hc2[102]*_t12*_t30*_t46 - _hc2[93]*_t303 - _hc2[95]*_t109 - _t700;
  const double _t702 = _hc2[93]*_t691;
  const double _t703 = _hc2[102]*_t305;
  const double _t704 = _hc1[103]*_t320 + _hc1[61]*_t324 + _hc1[64]*_t315;
  const double _t705 = _hc1[51]*_t324 + _hc1[54]*_t315 + _hc1[99]*_t320;
  const double _t706 = (0.1e1 / 0.2e1)*_hc1[64]*_t17*_t30*_t49 - _t705;
  const double _t707 = _hc1[118]*_t320 + _hc1[96]*_t324 + _hc1[99]*_t315;
  const double _t708 = (0.1e1 / 0.2e1)*_hc1[103]*_t17*_t30*_t49 - _t707;
  const double _t712 = _hc1[51]*_t709 + _hc1[96]*_t711 + _t317*_t336;
  const double _t713 = _hc1[31]*_t324 + _hc1[34]*_t315 + _hc1[89]*_t320;
  const double _t714 = _hc1[114]*_t320 + _hc1[86]*_t324 + _hc1[89]*_t315;
  const double _t715 = (0.1e1 / 0.2e1)*_hc1[99]*_t17*_t30*_t49 - _t714;
  const double _t717 = _hc1[25]*_t716 + _hc1[31]*_t709 + _hc1[86]*_t711;
  const double _t718 = _hc1[111]*_t324 + _hc1[114]*_t315 + _hc1[123]*_t320;
  const double _t719 = _hc1[111]*_t711 + _hc1[80]*_t716 + _hc1[86]*_t709;
  const double _t721 = _hc1[25]*_t720;
  const double _t722 = (0.140e3 / 0.27e2)*_t721;
  const double _t723 = (0.140e3 / 0.27e2)*_t229*_t335;
  const double _t724 = _t332*_t337;
  const double _t725 = _t686*_t724;
  const double _t726 = _t722 + _t723 + _t725;
  const double _t727 = params->c1*((0.1e1 / 0.2e1)*_hc1[45]*_t17*_t179*_t49 + (0.56e2 / 0.9e1)*_t19*_t326*_t83 - _t221*_t324 + (0.4e1 / 0.9e1)*_t3*_t32*_t331*_t4 + _t30*(-_t209*_t324 + _t30*((0.1e1 / 0.2e1)*_hc1[68]*_t17*_t30*_t49 - _t704) - _t35*_t708 + _t471*_t550 - _t706*_t75 + _t712) + 0.2e1*_t322*_t66 - _t35*(-_t219*_t324 + _t30*_t708 - _t35*((0.1e1 / 0.2e1)*_hc1[118]*_t17*_t30*_t49 - _t718) + _t471*_t571 - _t715*_t75 + _t719) + (0.28e2 / 0.9e1)*_t49*_t79*_t83 - _t726 - _t75*(-_t217*_t324 + _t30*_t706 - _t35*_t715 + _t471*_t566 + _t717 - _t75*((0.1e1 / 0.2e1)*_hc1[54]*_t17*_t30*_t49 - _t713)));
  const double _t728 = _hc1[103]*_t345 + _hc1[61]*_t349 + _hc1[64]*_t342;
  const double _t729 = _hc1[51]*_t349 + _hc1[54]*_t342 + _hc1[99]*_t345;
  const double _t730 = _hc1[64]*_t17*_t30*_t49 - _t729;
  const double _t731 = _hc1[118]*_t345 + _hc1[96]*_t349 + _hc1[99]*_t342;
  const double _t732 = _hc1[103]*_t17*_t30*_t49 - _t731;
  const double _t735 = _hc1[51]*_t733 + _hc1[96]*_t734 + _t317*_t84;
  const double _t736 = _hc1[31]*_t349 + _hc1[34]*_t342 + _hc1[89]*_t345;
  const double _t737 = _hc1[114]*_t345 + _hc1[86]*_t349 + _hc1[89]*_t342;
  const double _t738 = _hc1[99]*_t17*_t30*_t49 - _t737;
  const double _t740 = _hc1[25]*_t739 + _hc1[31]*_t733 + _hc1[86]*_t734;
  const double _t741 = _hc1[111]*_t349 + _hc1[114]*_t342 + _hc1[123]*_t345;
  const double _t742 = _hc1[111]*_t734 + _hc1[80]*_t739 + _hc1[86]*_t733;
  const double _t743 = (0.280e3 / 0.27e2)*_t721;
  const double _t744 = _t230*_t335;
  const double _t745 = (0.14e2 / 0.27e2)*_t5*_t724;
  const double _t746 = _t743 + _t744 + _t745;
  const double _t747 = _hc3[71]*_t132*_t687;
  const double _t748 = -_t747;
  const double _t749 = _hc3[36]*_t135;
  const double _t750 = _hc3[106]*_t359;
  const double _t751 = _hc3[121]*_t133;
  const double _t752 = _hc3[116]*_t133;
  const double _t753 = _hc3[101]*_t136 - _t752;
  const double _t754 = _hc3[91]*_t359;
  const double _t755 = _hc3[101]*_t133;
  const double _t756 = _t139*_t594 - _t696;
  const double _t758 = (0.1e1 / 0.2e1)*_hc2[95]*_t12*_t42*_t46 - _t694;
  const double _t759 = -_t35*_t758 + _t692;
  const double _t760 = _t139*_t599 - _t700;
  const double _t761 = -_t35*(_t139*_t601 - _t699) + _t698;
  const double _t762 = (0.1e1 / 0.2e1)*_hc2[67]*_t12*_t42*_t46 - _t703;
  const double _t763 = -_t35*_t760 + _t702;
  const double _t764 = (0.1e1 / 0.2e1)*_hc1[103]*_t17*_t42*_t49 - _t707;
  const double _t767 = _hc1[96]*_t766;
  const double _t768 = (0.1e1 / 0.2e1)*_hc1[99]*_t17*_t42*_t49 - _t714;
  const double _t769 = -_t259*_t324 - _t35*((0.1e1 / 0.2e1)*_hc1[118]*_t17*_t42*_t49 - _t718) + _t719 - _t75*_t768;
  const double _t770 = (0.1e1 / 0.2e1)*_hc1[64]*_t17*_t42*_t49 - _t705;
  const double _t771 = _hc1[51]*_t766;
  const double _t772 = -_t258*_t324 - _t35*_t768 + _t717 - _t75*((0.1e1 / 0.2e1)*_hc1[54]*_t17*_t42*_t49 - _t713);
  const double _t773 = (0.1e1 / 0.2e1)*_hc1[68]*_t17*_t42*_t49 - _t704;
  const double _t774 = _hc1[61]*_t766;
  const double _t775 = -_t254*_t324 - _t35*_t764 + _t712 - _t75*_t770;
  const double _t776 = params->c1*(_t212*_t326 + _t212*_t378 - _t261*_t324 + _t30*(_t30*_t773 + _t774 + _t775) + _t322*_t65 + _t331*_t85 - _t35*(_t30*_t764 + _t767 + _t769) + _t375*_t66 + _t379*_t85 + _t471*_t626 + _t716*_t79 + _t716*_t97 - _t722 - _t723 - _t725 - _t75*(_t30*_t770 + _t771 + _t772));
  const double _t777 = 0.2e1*_t381;
  const double _t778 = 0.2e1*_t374 + _t777;
  const double _t779 = 0.2e1*_t386*params->c1;
  const double _t780 = _hc1[103]*_t17*_t42*_t49 - _t731;
  const double _t781 = _hc1[99]*_t17*_t42*_t49 - _t737;
  const double _t782 = -_t259*_t349 - _t35*(_hc1[118]*_t17*_t42*_t49 - _t741) + _t742 - _t75*_t781;
  const double _t783 = _hc1[64]*_t17*_t42*_t49 - _t729;
  const double _t784 = -_t258*_t349 - _t35*_t781 + _t740 - _t75*(_hc1[54]*_t17*_t42*_t49 - _t736);
  const double _t785 = _hc1[68]*_t17*_t42*_t49 - _t728;
  const double _t786 = -_t254*_t349 - _t35*_t780 + _t735 - _t75*_t783;
  const double _t787 = (0.1e1 / 0.2e1)*_hc3[101]*_t15*_t42*_t55 - _hc3[91]*_t389 - _hc3[92]*_t145 - _t752;
  const double _t789 = -_t35*(-_hc3[106]*_t389 - _hc3[107]*_t145 + (0.1e1 / 0.2e1)*_hc3[116]*_t15*_t42*_t55 - _t751) + _t750;
  const double _t790 = -_hc3[56]*_t389 - _hc3[57]*_t145 + (0.1e1 / 0.2e1)*_hc3[66]*_t15*_t42*_t55 - _t755;
  const double _t791 = -_t35*_t787 + _t754;
  const double _t792 = 0.2e1*_t395 + _t777;
  const double _t794 = _t35*(_t139*_t643 + _t42*_t760 + _t761);
  const double _t795 = _t139*_t634 + _t42*_t762 + _t763;
  const double _t796 = _t42*_t773 + _t471*_t653 + _t775;
  const double _t797 = _t317*_t586*_t8;
  const double _t798 = -0.56e2 / 0.9e1*_t19*_t378*_t83 + _t279*_t324 - 0.4e1 / 0.9e1*_t3*_t32*_t379*_t4 + _t35*(_t42*_t764 + _t471*_t658 + _t769) - 0.28e2 / 0.9e1*_t49*_t83*_t97 + _t726 + _t75*(_t42*_t770 + _t471*_t661 + _t772);
  const double _t799 = params->c1*(_t30*_t796 + 0.4e1*_t375*_t63*_t8 - _t376 - 0.3e1*_t797 - _t798);
  const double _t800 = _t327*_t653 + _t42*_t785 + _t786;
  const double _t801 = -0.56e2 / 0.9e1*_t19*_t383*_t83 + _t279*_t349 - 0.4e1 / 0.9e1*_t3*_t32*_t384*_t4 + _t35*(_t327*_t658 + _t42*_t780 + _t782) - 0.56e2 / 0.9e1*_t49*_t83*_t97 + _t746 + _t75*(_t327*_t661 + _t42*_t783 + _t784);
  const double _t802 = -_hc3[37]*_t389 - _hc3[38]*_t145 + (0.1e1 / 0.2e1)*_hc3[57]*_t15*_t42*_t55 - _hc3[92]*_t133;
  const double _t804 = _hc3[36]*_t803 + _hc3[37]*_t402 + _t135*_t667 - _t273*_t389 + _t42*_t790 + _t791 - _t802*_t89;
  const double _t805 = -_hc3[107]*_t133 - _hc3[72]*_t389 - _hc3[73]*_t145 + (0.1e1 / 0.2e1)*_hc3[92]*_t15*_t42*_t55;
  const double _t806 = -0.4e1 / 0.9e1*_t3*_t32*_t393*_t4 + _t35*(_hc3[71]*_t803 + _hc3[72]*_t402 + _t135*_t675 - _t269*_t389 + _t42*_t787 + _t789 - _t805*_t89) + _t747;
  const double _t807 = 0.3e1*_t399;
  const double _t808 = params->c1*((0.1e1 / 0.2e1)*_hc1[45]*_t17*_t285*_t49 + 0.2e1*_t101*_t375 + _t42*_t796 - _t798);
  const double _t809 = 0.2e1*_t423;
  const double _t810 = _t412*_t85;
  const double _t813 = -_hc2[12]*_t410 + (0.1e1 / 0.4e1)*_hc2[14]*_t153*_t154;
  const double _t814 = -_hc2[77]*_t410 + (0.1e1 / 0.4e1)*_hc2[79]*_t153*_t154;
  const double _t815 = _t35*_t814;
  const double _t816 = -_hc2[42]*_t410 + (0.1e1 / 0.4e1)*_hc2[44]*_t153*_t154;
  const double _t817 = _t35*(-_hc2[108]*_t410 + (0.1e1 / 0.4e1)*_hc2[110]*_t153*_t154);
  const double _t818 = -_hc2[93]*_t410 + (0.1e1 / 0.4e1)*_hc2[95]*_t153*_t154;
  const double _t819 = _t35*_t818;
  const double _t820 = -_hc2[58]*_t410 + (0.1e1 / 0.4e1)*_hc2[60]*_t153*_t154;
  const double _t821 = -_hc1[61]*_t416 + (0.1e1 / 0.4e1)*_hc1[64]*_t122*_t158;
  const double _t822 = _t158*_t316;
  const double _t823 = -_hc1[51]*_t416 + (0.1e1 / 0.4e1)*_hc1[54]*_t122*_t158;
  const double _t824 = -_hc1[96]*_t416 + (0.1e1 / 0.4e1)*_hc1[99]*_t122*_t158;
  const double _t825 = -0.1e1 / 0.3e1*_hc1[45]*_t155*_t32 + _t35*_t824 + _t75*_t823 + _t822;
  const double _t826 = _t158*_t323;
  const double _t827 = -_hc1[31]*_t416 + (0.1e1 / 0.4e1)*_hc1[34]*_t122*_t158;
  const double _t828 = -_hc1[86]*_t416 + (0.1e1 / 0.4e1)*_hc1[89]*_t122*_t158;
  const double _t829 = -0.1e1 / 0.3e1*_hc1[25]*_t155*_t32 + _t35*_t828 + _t75*_t827 + _t826;
  const double _t830 = _t326*_t349;
  const double _t831 = -_t830;
  const double _t833 = _t158*_t329;
  const double _t834 = -0.1e1 / 0.3e1*_hc1[80]*_t155*_t32 + _t35*(-_hc1[111]*_t416 + (0.1e1 / 0.4e1)*_hc1[114]*_t122*_t158) + _t75*_t828 + _t833;
  const double _t835 = _hc1[15]*_t155;
  const double _t836 = _t158*_t334 + _t212*_t420 + _t421*_t85 - 0.7e1 / 0.9e1*_t83*_t835;
  const double _t837 = params->c1*(_t30*(_t30*_t821 - _t825) - _t35*(_t30*_t824 - _t834) + _t417*_t66 - _t75*(_t30*_t823 - _t829) + _t79*_t832 + _t831 + _t836);
  const double _t838 = -_hc1[61]*_t425 + (0.1e1 / 0.2e1)*_hc1[64]*_t122*_t158;
  const double _t839 = -0.2e1 / 0.3e1*_hc1[45]*_t155*_t32;
  const double _t840 = _t158*_t343;
  const double _t841 = -_hc1[51]*_t425 + (0.1e1 / 0.2e1)*_hc1[54]*_t122*_t158;
  const double _t842 = -_hc1[96]*_t425 + (0.1e1 / 0.2e1)*_hc1[99]*_t122*_t158;
  const double _t843 = _t35*_t842 + _t75*_t841 + _t839 + _t840;
  const double _t844 = -0.2e1 / 0.3e1*_hc1[25]*_t155*_t32;
  const double _t845 = _t158*_t348;
  const double _t846 = -_hc1[31]*_t425 + (0.1e1 / 0.2e1)*_hc1[34]*_t122*_t158;
  const double _t847 = -_hc1[86]*_t425 + (0.1e1 / 0.2e1)*_hc1[89]*_t122*_t158;
  const double _t848 = _t35*_t847 + _t75*_t846 + _t844 + _t845;
  const double _t849 = _t324*_t351;
  const double _t851 = -0.2e1 / 0.3e1*_hc1[80]*_t155*_t32;
  const double _t852 = _t158*_t352;
  const double _t853 = _t35*(-_hc1[111]*_t425 + (0.1e1 / 0.2e1)*_hc1[114]*_t122*_t158) + _t75*_t847 + _t851 + _t852;
  const double _t854 = _t336*_t835;
  const double _t855 = _t158*_t355 + _t212*_t429 + _t430*_t85 - _t854;
  const double _t856 = _hc1[61]*_t30;
  const double _t860 = -0.4e1 / 0.3e1*_hc1[45]*_t155*_t32 + _hc1[54]*_t858 - 0.1e1 / 0.6e1*_hc1[96]*_t122*_t155*_t3*_t4 + _hc1[99]*_t859 + _t840;
  const double _t861 = _hc1[51]*_t30;
  const double _t862 = -0.4e1 / 0.3e1*_hc1[25]*_t155*_t32 + _hc1[34]*_t858 - 0.1e1 / 0.6e1*_hc1[86]*_t122*_t155*_t3*_t4 + _hc1[89]*_t859 + _t845;
  const double _t865 = _hc1[96]*_t30;
  const double _t866 = -0.1e1 / 0.6e1*_hc1[111]*_t122*_t155*_t3*_t4 + _hc1[114]*_t859 - 0.4e1 / 0.3e1*_hc1[80]*_t155*_t32 + _hc1[89]*_t858 + _t852;
  const double _t868 = _hc1[80]*_t118*_t155;
  const double _t869 = -0.28e2 / 0.9e1*_hc1[25]*_t158*_t332 - 0.28e2 / 0.9e1*_hc1[31]*_t49*_t867 - 0.2e1 / 0.9e1*_hc1[86]*_t158*_t3*_t4*_t434 + _t356*_t868 + _t835*_t84;
  const double _t871 = _hc1[54]*_t870 - 0.1e1 / 0.12e2*_hc1[96]*_t122*_t155*_t3*_t4 + _hc1[99]*_t441 + _t822 + _t839;
  const double _t872 = _hc1[34]*_t870 - 0.1e1 / 0.12e2*_hc1[86]*_t122*_t155*_t3*_t4 + _hc1[89]*_t441 + _t826 + _t844;
  const double _t873 = -0.1e1 / 0.12e2*_hc1[111]*_t122*_t155*_t3*_t4 + _hc1[114]*_t441 + _hc1[89]*_t870 + _t833 + _t851;
  const double _t874 = -0.14e2 / 0.9e1*_hc1[25]*_t158*_t332 - 0.14e2 / 0.9e1*_hc1[31]*_t49*_t867 - 0.1e1 / 0.9e1*_hc1[86]*_t158*_t3*_t4*_t434 + _t300*_t868 + _t854;
  const double _t875 = _t446*_t85;
  const double _t876 = _t35*(-_hc3[106]*_t445 + (0.1e1 / 0.4e1)*_hc3[107]*_t167*_t168);
  const double _t877 = -_hc3[91]*_t445 + (0.1e1 / 0.4e1)*_hc3[92]*_t167*_t168;
  const double _t878 = _t35*_t877;
  const double _t879 = -_hc3[56]*_t445 + (0.1e1 / 0.4e1)*_hc3[57]*_t167*_t168;
  const double _t880 = _t42*_t820 - _t819;
  const double _t881 = -_t35*(_t42*_t818 - _t817) + _t810;
  const double _t882 = _t42*_t821 - _t825;
  const double _t883 = _t349*_t378;
  const double _t884 = -_t883;
  const double _t885 = -_t35*(_t42*_t824 - _t834) - _t75*(_t42*_t823 - _t829) + _t832*_t97 + _t836 + _t884;
  const double _t886 = params->c1*(_t30*_t882 + _t417*_t65 + _t885);
  const double _t887 = _t42*_t838 - _t843;
  const double _t888 = _t324*_t383;
  const double _t889 = -_t35*(_t42*_t842 - _t853) - _t75*(_t42*_t841 - _t848) + _t850*_t97 + _t855 + _t884 - _t888;
  const double _t890 = _hc1[61]*_t42;
  const double _t891 = _hc1[64]*_t122*_t158*_t42 - _t156*_t890 - _t860;
  const double _t892 = _hc1[45]*_t155*_t765;
  const double _t893 = _hc1[51]*_t42;
  const double _t894 = _hc1[96]*_t42;
  const double _t895 = -0.4e1 / 0.3e1*_t155*_t32*_t97 + _t35*(_hc1[99]*_t122*_t158*_t42 - _t156*_t894 - _t866) + _t383*_t864 + _t75*(_hc1[54]*_t122*_t158*_t42 - _t156*_t893 - _t862) + _t869;
  const double _t896 = (0.1e1 / 0.2e1)*_hc1[64]*_t122*_t158*_t42 - _t425*_t890 - _t871;
  const double _t897 = -0.2e1 / 0.3e1*_t155*_t32*_t97 + _t35*((0.1e1 / 0.2e1)*_hc1[99]*_t122*_t158*_t42 - _t425*_t894 - _t873) + _t75*((0.1e1 / 0.2e1)*_hc1[54]*_t122*_t158*_t42 - _t425*_t893 - _t872) + _t874 + _t883 + _t888;
  const double _t898 = -_hc3[37]*_t445 + (0.1e1 / 0.4e1)*_hc3[38]*_t167*_t168;
  const double _t899 = (0.1e1 / 0.3e1)*_hc3[36]*_t164*_t40 - _t167*_t388 + _t42*_t879 - _t878 - _t89*_t898;
  const double _t900 = -_hc3[72]*_t445 + (0.1e1 / 0.4e1)*_hc3[73]*_t167*_t168;
  const double _t901 = -_t35*((0.1e1 / 0.3e1)*_hc3[71]*_t164*_t40 - _t167*_t392 + _t42*_t877 - _t876 - _t89*_t900) + _t875;
  const double _t902 = 0.2e1*_t452;
  const double _t903 = params->c1*(_t101*_t417 + _t42*_t882 + _t885);
  const double _t904 = -_hc3[3]*_t445 + (0.1e1 / 0.4e1)*_hc3[4]*_t167*_t168;
  const double _t906 = -_hc2[12]*_t465 + _hc2[9]*_t905 + _t139*_t813;
  const double _t907 = _t35*(_hc2[74]*_t905 - _hc2[77]*_t465 + _t139*_t814);
  const double _t908 = _hc2[39]*_t905 - _hc2[42]*_t465 + _t139*_t816;
  const double _t911 = _hc1[45]*_t909 - _hc1[51]*_t910 + _t471*_t823;
  const double _t912 = _t33*_t466;
  const double _t913 = _hc1[25]*_t909 - _hc1[31]*_t910 + _t471*_t827;
  const double _t914 = -0.1e1 / 0.2e1*_hc1[25]*_t118*_t469 + _t35*(_hc1[80]*_t909 - _hc1[86]*_t910 + _t471*_t828) + 0.2e1*_t420*_t863 + _t75*_t913 + (0.1e1 / 0.2e1)*_t912;
  const double _t915 = params->c1*(_t30*_t911 - _t914);
  const double _t916 = _hc1[45]*_t489;
  const double _t918 = -_hc1[51]*_t917 + _t471*_t841 + _t916;
  const double _t919 = _hc1[25]*_t489;
  const double _t920 = -_t470*_t480 + _t471*_t846 + _t919;
  const double _t921 = _hc1[80]*_t489;
  const double _t922 = _t349*_t420 + _t912;
  const double _t923 = -_hc1[25]*_t118*_t469 + _t349*_t429 + _t35*(-_hc1[86]*_t917 + _t471*_t847 + _t921) + _t75*_t920 + _t922;
  const double _t924 = _t1*_t915 + _t472;
  const double _t927 = _hc1[45]*_t487 - _hc1[51]*_t925 + _hc1[54]*_t926;
  const double _t928 = 0.2e1*_t912;
  const double _t929 = _hc1[31]*_t155*_t434;
  const double _t930 = _hc1[25]*_t487 - _hc1[31]*_t925 + _hc1[34]*_t926;
  const double _t931 = -0.8e1 / 0.3e1*_hc1[25]*_t118*_t469 + _t35*(_hc1[80]*_t487 - _hc1[86]*_t925 + _hc1[89]*_t926) + _t429*_t864 + _t75*_t930 + _t928 + (0.2e1 / 0.3e1)*_t929;
  const double _t934 = -_hc1[51]*_t932 + _hc1[54]*_t933 + _t916;
  const double _t935 = -_hc1[31]*_t932 + _hc1[34]*_t933 + _t919;
  const double _t936 = -0.4e1 / 0.3e1*_hc1[25]*_t118*_t469 + _t324*_t429 + _t35*(-_hc1[86]*_t932 + _hc1[89]*_t933 + _t921) + _t75*_t935 + _t922 + (0.1e1 / 0.3e1)*_t929;
  const double _t938 = _hc1[34]*_t158/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t939 = _t123*_t466;
  const double _t940 = _hc1[89]*_t155*_t586;
  const double _t941 = -0.4e1*_hc1[25]*_t118*_t469 - 0.1e1 / 0.2e1*_hc1[86]*_t176*_t3*_t4*_t469 + _t129*_t940 + _t6*_t939 + 0.4e1*_t912 + (0.4e1 / 0.3e1)*_t938;
  const double _t942 = -0.2e1*_hc1[25]*_t118*_t469 - 0.1e1 / 0.4e1*_hc1[86]*_t176*_t3*_t4*_t469 + _t112*_t940 + (0.1e1 / 0.4e1)*_t5*_t939 + _t928 + (0.2e1 / 0.3e1)*_t938;
  const double _t943 = -0.2e1 / 0.3e1*_hc1[25]*_t118*_t469 - 0.1e1 / 0.12e2*_hc1[86]*_t176*_t3*_t4*_t469 + _t342*_t827 + _t345*_t828 + (0.1e1 / 0.8e1)*_t5*_t939 + _t922;
  const double _t945 = _t35*(_hc3[71]*_t944 - _hc3[72]*_t496 + _t135*_t900);
  const double _t946 = _hc3[36]*_t944 - _hc3[37]*_t496 + _t135*_t898;
  const double _t947 = params->c1*(_t42*_t911 - _t914);
  const double _t948 = _t1*_t947 + _t472;
  const double _t949 = _hc3[2]*_t944 - _hc3[3]*_t496 + _t135*_t904;
  const double _t951 = _hc1[15]*_t950;
  const double _t953 = params->c1*((0.9e1 / 0.16e2)*_hc1[25]*_t122*_t952 - 0.3e1 / 0.4e1*_t156*_t420 + (0.1e1 / 0.2e1)*_t17*_t49*_t913 - 0.15e2 / 0.16e2*_t951);
  const double _t954 = _t156*_t429;
  const double _t955 = _t420*_t425 + (0.15e2 / 0.8e1)*_t951;
  const double _t956 = _t1*_t953;
  const double _t957 = (0.15e2 / 0.4e1)*_t951;
  const double _t959 = _hc1[31]*_t958;
  const double _t960 = 0.3e1*_t959;
  const double _t961 = _t50*_t950;
  const double _t962 = _t959*params->c1;
  const double _t963 = _t156*_t490;
  const double d4F_dna4 = _t1*(_t20*(_hc0[35]*_t502 + (0.28e2 / 0.3e1)*_t11*_t194*_t58 - 0.280e3 / 0.9e1*_t170*_t180 - _t182*_t336 + _t200*_t504 + _t204*_t505 + (0.3640e4 / 0.81e2)*_t22/(na * na * na * na * na * POW_1_3(na)) + _t30*(_hc0[55]*_t179 - _hc2[39]*_t506 + _t184*_t203 + _t193*_t510 + _t199*_t228 + _t30*(_hc0[65]*_t66 + _hc2[58]*_t185 + _t30*(_hc0[69]*_t30 - _hc2[67]*_t67 - _t543) - _t35*_t538 - _t528*_t67 + _t542) - _t35*_t539 - _t529*_t67 + _t541) - _t35*(_hc0[90]*_t179 - _hc2[74]*_t506 + _t184*_t199 + _t191*_t510 + _t197*_t228 + _t30*_t539 - _t35*(_hc0[115]*_t66 + _hc2[108]*_t185 + _t30*_t535 - _t35*(_hc0[124]*_t30 - _hc2[122]*_t67 - _t533) - _t521*_t67 + _t532) - _t524*_t67 + _t531) + _t499 + _t503*_t73 - _t67*(-_hc2[9]*_t506 + _t184*_t193 + _t189*_t510 + _t191*_t228 + _t30*_t529 - _t35*_t524 + _t508 + _t509 - _t67*(_hc2[12]*_t185 + _t30*_t517 - _t35*_t515 + _t511 + _t512 - _t67*(-_hc2[14]*_t67 + _hc2[44]*_t30 - _t513)))) + params->c1*(_hc1[35]*_t502 + _t214*_t505 + _t221*_t579 + _t227*_t504 + _t30*(_hc1[55]*_t179 + _t184*_t207 + _t209*_t293 + _t211*_t228 + _t30*(_hc1[65]*_t66 + _t30*(_hc1[69]*_t30 - _t544) - _t35*_t548 - _t546*_t75 + _t549) - _t35*_t560 - _t556*_t75 + _t564) - _t336*_t580 - _t35*(_hc1[90]*_t179 + _t184*_t211 + _t219*_t293 + _t225*_t228 + _t30*_t560 - _t35*(_hc1[115]*_t66 + _t30*_t558 - _t35*(_hc1[124]*_t30 - _t581) - _t573*_t75 + _t582) - _t575*_t75 + _t585) + _t503*_t77 - 0.280e3 / 0.9e1*_t565 + _t587 - _t75*(_hc1[45]*_t179 + _t184*_t209 + _t217*_t293 + _t219*_t228 + _t30*_t556 - _t35*_t575 + _t578 - _t75*(_t30*_t552 - _t35*_t569 + _t566 + _t570 - _t75*(_hc1[54]*_t30 - _t567))))) + 0.4e1*_t205 + 0.4e1*_t235;
  const double d4F_dna3_dnb = _t1*(_t20*(_hc0[35]*_t589 + _t179*_t90 - _t182*_t590 + _t184*_t251 + _t200*_t85 + _t204*_t65 - _t232*_t93 + _t244*_t510 + _t30*(_hc0[55]*_t237 + _t185*_t239 + _t199*_t85 + _t203*_t65 + _t245*_t85 + _t249*_t66 + _t30*(_hc0[65]*_t65 + _t30*_t613 - _t605*_t67 + _t614) - _t35*_t612 + _t541 - _t607*_t67) - _t35*(_hc0[90]*_t237 + _t185*_t242 + _t197*_t85 + _t199*_t65 + _t245*_t66 + _t246*_t85 + _t30*_t612 - _t35*(_hc0[115]*_t65 + _t30*_t608 - _t602*_t67 + _t609) + _t531 - _t604*_t67) + _t499 - _t506*_t92 + _t591*_t73 + _t592 - _t67*(_t185*_t241 + _t191*_t85 + _t193*_t65 + _t239*_t66 + _t242*_t85 + _t30*_t607 - _t35*_t604 + _t508 + _t593 - _t67*(_hc2[42]*_t65 + _t30*_t595 + _t598 - _t67*(-_t513 + _t596)))) + params->c1*(_hc1[35]*_t589 + _t179*_t96 + _t184*_t257 + _t212*_t221 + _t214*_t65 + _t227*_t85 - _t232*_t98 + _t30*(_hc1[55]*_t237 + _t207*_t65 + _t209*_t212 + _t211*_t85 + _t212*_t254 + _t253*_t66 + _t255*_t85 + _t30*(_hc1[65]*_t65 + _t30*_t615 + _t618) - _t35*_t625 + _t564 - _t622*_t75) - _t35*(_hc1[90]*_t237 + _t211*_t65 + _t212*_t219 + _t212*_t259 + _t225*_t85 + _t255*_t66 + _t262*_t85 + _t30*_t625 - _t35*(_hc1[115]*_t65 + _t30*_t623 + _t632) + _t585 - _t631*_t75) - _t561*_t97 - 0.560e3 / 0.27e2*_t565 - _t580*_t590 + _t591*_t77 + _t633 - _t75*(_t209*_t65 + _t212*_t217 + _t212*_t258 + _t219*_t85 + _t254*_t66 + _t259*_t85 + _t30*_t622 - _t35*_t631 + _t578 + _t626 - _t75*(_hc1[51]*_t65 + _t30*_t619 + _t628)))) + _t236 + 0.3e1*_t252 + 0.3e1*_t265;
  const double d4F_dna2_dnb2 = _t1*(_t20*(-_t172*_t182 - _t178*_t73 + _t185*_t268 + _t251*_t641 + _t271*_t85 + _t274*_t66 + _t30*(-_hc0[55]*_t178 - _hc0[55]*_t64 + (0.4e1 / 0.9e1)*_t245*_t3*_t32*_t4 + 0.4e1*_t249*_t63*_t8 + _t30*_t640 - _t540 - _t635*_t67 - _t638) - _t35*(-_hc0[90]*_t178 - _hc0[90]*_t64 + 0.4e1*_t245*_t63*_t8 + (0.4e1 / 0.9e1)*_t246*_t3*_t32*_t4 + _t30*_t637 - _t530 - _t644*_t67 - _t648) + _t591*_t90 + _t592 - _t64*_t73 - _t646*_t93 + _t649 - _t67*(-_hc2[39]*_t178 - _hc2[39]*_t64 + 0.4e1*_t239*_t63*_t8 + (0.4e1 / 0.9e1)*_t242*_t3*_t32*_t4 + _t30*_t635 - _t507 - _t645 - _t67*(_t42*_t595 + _t598 + _t642))) + params->c1*(-_t178*_t77 + _t212*_t279 - _t222*_t230 - _t232*_t81 + _t257*_t641 + _t276*_t85 + _t281*_t66 + _t30*(-_hc1[55]*_t178 - _hc1[55]*_t64 + (0.56e2 / 0.9e1)*_t19*_t254*_t83 + 0.4e1*_t253*_t63*_t8 + (0.4e1 / 0.9e1)*_t255*_t3*_t32*_t4 + _t30*_t656 - _t562 - _t563 - _t652 - _t655) - _t35*(-_hc1[90]*_t178 - _hc1[90]*_t64 + (0.56e2 / 0.9e1)*_t19*_t259*_t83 + 0.4e1*_t255*_t63*_t8 + (0.4e1 / 0.9e1)*_t262*_t3*_t32*_t4 + _t30*_t651 - _t583 - _t584 - _t663 - _t664) + _t591*_t96 + _t633 - _t64*_t77 - _t646*_t98 + _t650 - 0.560e3 / 0.27e2*_t657 - _t75*(-_hc1[45]*_t178 - _hc1[45]*_t64 + (0.56e2 / 0.9e1)*_t19*_t258*_t83 + 0.4e1*_t254*_t63*_t8 + (0.4e1 / 0.9e1)*_t259*_t3*_t32*_t4 + _t30*_t654 - _t576 - _t577 - _t660 - _t662))) + 0.2e1*_t252 + 0.2e1*_t265 + 0.2e1*_t275 + 0.2e1*_t282;
  const double d4F_dna_dnb3 = _t1*(_t20*(_hc0[35]*_t588 - _t175*_t90 + _t274*_t672 + _t30*_t670 + _t649 - _t67*(_t228*_t242 + _t239*_t288 + _t42*_t635 + _t508 - _t645 + _t673) - _t671*_t90 + _t678) + params->c1*(_hc1[35]*_t588 - _t175*_t96 + _t281*_t672 + _t30*_t679 + _t650 - _t671*_t96 + _t680)) + 0.3e1*_t275 + 0.3e1*_t282 + _t295;
  const double d4F_dnb4 = _t1*(_t20*(_hc0[35]*_t681 + (0.28e2 / 0.3e1)*_t103*_t14*_t291 + _t274*_t683 - 0.280e3 / 0.9e1*_t283*_t286 + (0.3640e4 / 0.81e2)*_t39/(nb * nb * nb * nb * nb * POW_1_3(nb)) + _t42*_t670 + _t499 + _t678 + _t682*_t90 - _t89*(-_hc3[2]*_t665 + _hc3[36]*_t285 - _hc3[71]*_t232 + _t228*_t269 + _t273*_t288 + _t290*_t666 - _t35*_t677 + _t42*_t669 - _t89*(_hc3[3]*_t270 + _hc3[72]*_t85 - _t35*_t676 + _t42*_t668 + _t684 - _t89*(_hc3[38]*_t42 - _hc3[4]*_t89 - _hc3[73]*_t35)))) + params->c1*(_hc1[35]*_t681 + _t281*_t683 + _t42*_t679 + _t680 + _t682*_t96)) + 0.4e1*_t292 + 0.4e1*_t294;
  const double d4F_dna3_dgaa = _t1*(_t20*(-0.140e3 / 0.27e2*_hc2[9]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t139*_t509 - 0.140e3 / 0.27e2*_t170*_t47 + _t184*_t313 - _t194*_t303 + _t228*_t310 + _t30*(_hc2[39]*_t690 + _hc2[42]*_t297 + _t139*_t526 - _t193*_t303 + _t30*(-_hc2[58]*_t303 - _hc2[60]*_t109 + (0.1e1 / 0.2e1)*_hc2[67]*_t12*_t30*_t46 - _t703) - _t35*_t701 - _t67*_t697 + _t702) + _t307*_t510 - _t35*(_hc2[74]*_t690 + _hc2[77]*_t297 + _t139*_t519 - _t191*_t303 + _t30*_t701 - _t35*(-_hc2[108]*_t303 - _hc2[110]*_t109 + (0.1e1 / 0.2e1)*_hc2[117]*_t12*_t30*_t46 - _t699) - _t67*_t695 + _t698) + _t46*_t59*_t69 - _t67*(_hc2[12]*_t297 + _hc2[9]*_t690 + _t139*_t512 - _t189*_t303 + _t30*_t697 - _t35*_t695 - _t67*(-_hc2[12]*_t303 - _hc2[14]*_t109 + (0.1e1 / 0.2e1)*_hc2[44]*_t12*_t30*_t46 - _t693) + _t692) + _t689) + _t727) + 0.3e1*_t314 + _t685;
  const double d4F_dna3_dgab = 0.3e1*_t358 + _t387*(_hc1[45]*_t17*_t179*_t49 + (0.56e2 / 0.9e1)*_t19*_t351*_t83 - _t221*_t349 + (0.4e1 / 0.9e1)*_t3*_t32*_t354*_t4 + _t30*(-_t209*_t349 + _t30*(_hc1[68]*_t17*_t30*_t49 - _t728) + _t327*_t550 - _t35*_t732 - _t730*_t75 + _t735) + 0.2e1*_t347*_t66 - _t35*(-_t219*_t349 + _t30*_t732 + _t327*_t571 - _t35*(_hc1[118]*_t17*_t30*_t49 - _t741) - _t738*_t75 + _t742) + (0.56e2 / 0.9e1)*_t49*_t79*_t83 - _t746 - _t75*(-_t217*_t349 + _t30*_t730 + _t327*_t566 - _t35*_t738 + _t740 - _t75*(_hc1[54]*_t17*_t30*_t49 - _t736)));
  const double d4F_dna3_dgbb = _t1*(_t20*(_t179*_t749 + _t184*_t365 + _t228*_t363 + _t30*(_hc3[56]*_t361 + _t30*((0.1e1 / 0.2e1)*_hc3[66]*_t15*_t30*_t55 - _t755) - _t35*_t753 + _t754) - _t35*(_hc3[91]*_t361 + _t30*_t753 - _t35*(_hc3[116]*_t136 - _t751) + _t750) + _t748) + _t727) + 0.3e1*_t366 + _t685;
  const double d4F_dna2_dnb_dgaa = _t1*(_t20*(_t139*_t593 + _t185*_t369 - _t244*_t303 + _t30*(_hc2[58]*_t757 - _t239*_t303 + _t30*_t762 - _t67*_t756 + _t763) + _t310*_t85 + _t313*_t65 - _t35*(_hc2[93]*_t757 - _t242*_t303 + _t30*_t760 - _t67*_t758 + _t761) + _t368*_t66 + _t372*_t85 - _t67*(_hc2[42]*_t757 - _t241*_t303 + _t30*_t756 - _t67*(_t139*_t596 - _t693) + _t759) + _t689 + _t690*_t92) + _t776) + _t341 + _t778;
  const double d4F_dna2_dnb_dgab = _t358 + _t387*(_t212*_t351 + _t212*_t383 - _t261*_t349 + _t30*(_t30*_t785 + 0.2e1*_t774 + _t786) + _t327*_t626 + _t347*_t65 - _t35*(_t30*_t780 + 0.2e1*_t767 + _t782) + _t354*_t85 + _t382*_t66 + _t384*_t85 + _t739*_t79 + _t739*_t97 - _t743 - _t744 - _t745 - _t75*(_t30*_t783 + 0.2e1*_t771 + _t784)) + _t779;
  const double d4F_dna2_dnb_dgbb = _t1*(_t20*(_t237*_t749 + _t30*(_hc3[56]*_t788 + _t30*_t790 + _t791) - _t35*(_hc3[91]*_t788 + _t30*_t787 + _t789) + _t363*_t85 + _t365*_t65 + _t390*_t66 + _t393*_t85 + _t748) + _t776) + _t367 + _t792;
  const double d4F_dna_dnb2_dgaa = _t1*(_t20*(-_t268*_t303 + (0.4e1 / 0.9e1)*_t3*_t32*_t372*_t4 + _t30*_t795 + 0.4e1*_t368*_t63*_t8 - _t371*_t63 - _t371*_t793 - _t67*(_t139*_t642 + _t42*_t756 + _t759) - _t688 - _t794) + _t799) + _t400 + _t778;
  const double d4F_dna_dnb2_dgab = _t387*(_t30*_t800 - 0.2e1*_t376 + 0.4e1*_t382*_t63*_t8 - 0.6e1*_t797 - _t801) + _t401 + _t779;
  const double d4F_dna_dnb2_dgbb = _t1*(_t20*(_t30*_t804 + 0.4e1*_t390*_t63*_t8 - _t391*_t63 - _t391*_t793 - _t806) + _t799) + _t408 + _t792;
  const double d4F_dnb3_dgaa = _t1*(_t20*(_t139*_t673 + _t228*_t372 + _t288*_t368 + _t42*_t795 + _t689 - _t794) + _t808) + 0.3e1*_t397 + _t807;
  const double d4F_dnb3_dgab = _t387*(_hc1[45]*_t17*_t285*_t49 + 0.2e1*_t101*_t382 + _t42*_t800 - _t801) + 0.3e1*_t401;
  const double d4F_dnb3_dgbb = _t1*(_t20*(-0.140e3 / 0.27e2*_hc3[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.2e1)*_hc3[36]*_t15*_t285*_t55 + 0.2e1*_t101*_t390 + (0.28e2 / 0.9e1)*_t102*_t103*_t55 + (0.56e2 / 0.9e1)*_t103*_t14*_t405 - 0.140e3 / 0.27e2*_t283*_t56 - _t291*_t389 + _t42*_t804 - _t806 - _t89*(_hc3[2]*_t803 + _hc3[3]*_t402 + _hc3[72]*_t359 + _t135*_t684 - _t290*_t389 - _t35*_t805 + _t42*_t802 - _t89*(-_hc3[3]*_t389 + (0.1e1 / 0.2e1)*_hc3[38]*_t15*_t42*_t55 - _hc3[4]*_t145 - _hc3[73]*_t133))) + _t808) + 0.3e1*_t407 + _t807;
  const double d4F_dna2_dgaa2 = _t1*(_t20*(-0.7e1 / 0.9e1*_t151*_t58 + _t153*_t298 + _t185*_t411 + _t30*((0.1e1 / 0.3e1)*_hc2[39]*_t150*_t23 - _t153*_t311 + _t30*_t820 - _t67*_t816 - _t819) - _t307*_t812 - _t35*((0.1e1 / 0.3e1)*_hc2[74]*_t150*_t23 - _t153*_t308 + _t30*_t818 - _t67*_t814 - _t817) + _t414*_t66 - _t67*((0.1e1 / 0.3e1)*_hc2[9]*_t150*_t23 - _t153*_t304 + _t30*_t816 - _t67*_t813 - _t815) + _t69*_t811 + _t810) + _t837) + 0.2e1*_t415 + _t809;
  const double d4F_dna2_dgaa_dgab = _t387*(_t30*(_t30*_t838 - _t843) - _t35*(_t30*_t842 - _t853) + _t426*_t66 - _t75*(_t30*_t841 - _t848) + _t79*_t850 + _t831 - _t849 + _t855) + 0.2e1*_t432;
  const double d4F_dna2_dgaa_dgbb = _t1*_t837 + _t809;
  const double d4F_dna2_dgab2 = _t387*(_hc1[51]*_t122*_t158*_t66 + (0.4e1 / 0.3e1)*_t155*_t32*_t79 - _t156*_t215 + _t30*(_hc1[64]*_t122*_t158*_t30 - _t156*_t856 - _t860) - _t35*(_hc1[99]*_t122*_t158*_t30 - _t156*_t865 - _t866) - _t351*_t864 - _t75*(_hc1[54]*_t122*_t158*_t30 - _t156*_t861 - _t862) - _t869) + 0.2e1*_t438;
  const double d4F_dna2_dgab_dgbb = _t387*((0.1e1 / 0.2e1)*_hc1[51]*_t122*_t158*_t66 + (0.2e1 / 0.3e1)*_t155*_t32*_t79 - _t215*_t425 + _t30*((0.1e1 / 0.2e1)*_hc1[64]*_t122*_t158*_t30 - _t425*_t856 - _t871) - _t35*((0.1e1 / 0.2e1)*_hc1[99]*_t122*_t158*_t30 - _t425*_t865 - _t873) - _t75*((0.1e1 / 0.2e1)*_hc1[54]*_t122*_t158*_t30 - _t425*_t861 - _t872) - _t830 - _t849 - _t874) + 0.2e1*_t443;
  const double d4F_dna2_dgbb2 = _t1*(_t20*(_t30*(_t30*_t879 - _t878) - _t35*(_t30*_t877 - _t876) + _t448*_t66 + _t875) + _t837) + 0.2e1*_t449 + _t809;
  const double d4F_dna_dnb_dgaa2 = _t1*(_t20*(_t30*_t880 - _t369*_t812 + _t414*_t65 - _t67*(_t42*_t816 - _t815) + _t811*_t92 + _t881) + _t886) + _t424 + _t453;
  const double d4F_dna_dnb_dgaa_dgab = _t387*(_t30*_t887 + _t426*_t65 + _t889) + _t432 + _t454;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*_t886 + _t423 + _t452;
  const double d4F_dna_dnb_dgab2 = _t387*(0.2e1*_hc1[51]*_t158*_t720*_t8 + _t30*_t891 - 0.2e1*_t892 - _t895) + _t438 + _t456;
  const double d4F_dna_dnb_dgab_dgbb = _t387*(_hc1[51]*_t158*_t720*_t8 + _t30*_t896 - _t892 - _t897) + _t443 + _t457;
  const double d4F_dna_dnb_dgbb2 = _t1*(_t20*(_t30*_t899 + _t448*_t65 + _t901) + _t886) + _t450 + _t460;
  const double d4F_dnb2_dgaa2 = _t1*(_t20*(_t101*_t414 + _t42*_t880 + _t881) + _t903) + 0.2e1*_t451 + _t902;
  const double d4F_dnb2_dgaa_dgab = _t387*(_t101*_t426 + _t42*_t887 + _t889) + 0.2e1*_t454;
  const double d4F_dnb2_dgaa_dgbb = _t1*_t903 + _t902;
  const double d4F_dnb2_dgab2 = _t387*(_hc1[51]*_t101*_t122*_t158 - _t156*_t278 + _t42*_t891 - _t895) + 0.2e1*_t456;
  const double d4F_dnb2_dgab_dgbb = _t387*((0.1e1 / 0.2e1)*_hc1[51]*_t101*_t122*_t158 - _t278*_t425 + _t42*_t896 - _t897) + 0.2e1*_t457;
  const double d4F_dnb2_dgbb2 = _t1*(_t20*(_t101*_t448 + (0.1e1 / 0.3e1)*_t102*_t164*_t40 - 0.7e1 / 0.9e1*_t103*_t165 + _t167*_t403 + _t270*_t458 - _t405*_t41*_t55 + _t42*_t899 - _t89*((0.1e1 / 0.3e1)*_hc3[2]*_t164*_t40 - _t167*_t404 - _t35*_t900 + _t42*_t898 - _t89*_t904) + _t901) + _t903) + 0.2e1*_t459 + _t902;
  const double d4F_dna_dgaa3 = _t1*(_t20*((0.1e1 / 0.2e1)*_hc2[9]*_t108*_t464 - 0.2e1*_t23*_t411*_t46 - 0.1e1 / 0.2e1*_t23*_t462 + _t30*_t908 - _t67*_t906 - _t907) + _t915) + _t473;
  const double d4F_dna_dgaa2_dgab = _t387*(_t30*_t918 - _t923) + _t477;
  const double d4F_dna_dgaa2_dgbb = _t924;
  const double d4F_dna_dgaa_dgab2 = _t387*(_t30*_t927 - _t931) + _t483;
  const double d4F_dna_dgaa_dgab_dgbb = _t387*(_t30*_t934 - _t936) + _t485;
  const double d4F_dna_dgaa_dgbb2 = _t924;
  const double d4F_dna_dgab3 = _t387*(0.3e1*_hc1[45]*_t17*_t30*_t466 + _hc1[54]*_t155*_t176*_t30 - _t861*_t937 - _t941) + _t486;
  const double d4F_dna_dgab2_dgbb = _t387*((0.3e1 / 0.2e1)*_hc1[45]*_t17*_t30*_t466 + (0.1e1 / 0.2e1)*_hc1[54]*_t155*_t176*_t30 - _t861*_t925 - _t942) + _t488;
  const double d4F_dna_dgab_dgbb2 = _t387*((0.3e1 / 0.4e1)*_hc1[45]*_t17*_t30*_t466 + _t17*_t30*_t49*_t823 - _t861*_t917 - _t943) + _t491;
  const double d4F_dna_dgbb3 = _t1*(_t20*(_t30*_t946 - _t945) + _t915) + _t497;
  const double d4F_dnb_dgaa3 = _t1*(_t20*(_t42*_t908 - _t907) + _t947) + _t473;
  const double d4F_dnb_dgaa2_dgab = _t387*(_t42*_t918 - _t923) + _t477;
  const double d4F_dnb_dgaa2_dgbb = _t948;
  const double d4F_dnb_dgaa_dgab2 = _t387*(_t42*_t927 - _t931) + _t483;
  const double d4F_dnb_dgaa_dgab_dgbb = _t387*(_t42*_t934 - _t936) + _t485;
  const double d4F_dnb_dgaa_dgbb2 = _t948;
  const double d4F_dnb_dgab3 = _t387*(0.3e1*_hc1[45]*_t17*_t42*_t466 + _hc1[54]*_t155*_t176*_t42 - _t893*_t937 - _t941) + _t486;
  const double d4F_dnb_dgab2_dgbb = _t387*((0.3e1 / 0.2e1)*_hc1[45]*_t17*_t42*_t466 + (0.1e1 / 0.2e1)*_hc1[54]*_t155*_t176*_t42 - _t893*_t925 - _t942) + _t488;
  const double d4F_dnb_dgab_dgbb2 = _t387*((0.3e1 / 0.4e1)*_hc1[45]*_t17*_t42*_t466 + _t17*_t42*_t49*_t823 - _t893*_t917 - _t943) + _t491;
  const double d4F_dnb_dgbb3 = _t1*(_t20*((0.1e1 / 0.2e1)*_hc3[2]*_t144*_t495 - 0.2e1*_t40*_t458*_t55 - 0.1e1 / 0.2e1*_t40*_t493 + _t42*_t946 - _t89*_t949 - _t945) + _t947) + _t497;
  const double d4F_dgaa4 = _t1*(_t20*(-0.15e2 / 0.16e2*_hc2[5]*_t12/pow(gaa, 0.7e1 / 0.2e1) + (0.9e1 / 0.16e2)*_hc2[9]*_t154/(gaa * gaa * gaa) - 0.3e1 / 0.4e1*_t12*_t150*_t411 + (0.1e1 / 0.2e1)*_t12*_t46*_t906) + _t953);
  const double d4F_dgaa3_dgab = _t387*((0.9e1 / 0.8e1)*_hc1[25]*_t122*_t952 + (0.1e1 / 0.2e1)*_t17*_t49*_t920 - 0.1e1 / 0.2e1*_t954 - _t955);
  const double d4F_dgaa3_dgbb = _t956;
  const double d4F_dgaa2_dgab2 = _t387*((0.5e1 / 0.2e1)*_hc1[25]*_t122*_t952 + (0.1e1 / 0.2e1)*_t17*_t49*_t930 - _t954 - _t957 - 0.1e1 / 0.4e1*_t959);
  const double d4F_dgaa2_dgab_dgbb = _t387*((0.5e1 / 0.4e1)*_hc1[25]*_t122*_t952 + (0.1e1 / 0.2e1)*_t17*_t49*_t935 - 0.1e1 / 0.4e1*_t954 - _t955 - 0.1e1 / 0.8e1*_t959);
  const double d4F_dgaa2_dgbb2 = _t956;
  const double d4F_dgaa_dgab3 = _t387*((0.15e2 / 0.2e1)*_hc1[25]*_t122*_t952 + (0.1e1 / 0.2e1)*_hc1[34]*_t469*_t586 - 0.15e2 / 0.2e1*_t951 - _t960);
  const double d4F_dgaa_dgab2_dgbb = _t387*((0.15e2 / 0.4e1)*_hc1[25]*_t122*_t952 + (0.1e1 / 0.4e1)*_hc1[34]*_t469*_t586 - _t957 - 0.3e1 / 0.2e1*_t959);
  const double d4F_dgaa_dgab_dgbb2 = _t387*((0.7e1 / 0.4e1)*_hc1[25]*_t122*_t952 + (0.1e1 / 0.2e1)*_t122*_t158*_t827 - _t480*_t958 - _t955);
  const double d4F_dgaa_dgbb3 = _t956;
  const double d4F_dgab4 = _t1*(0.15e2*_hc1[25]*_t122*_t952*params->c1 + _hc1[34]*_t469*_t586*params->c1 - 0.15e2*_t961 - 0.6e1*_t962);
  const double d4F_dgab3_dgbb = _t1*((0.15e2 / 0.2e1)*_hc1[25]*_t122*_t952*params->c1 + (0.1e1 / 0.2e1)*_hc1[34]*_t469*_t586*params->c1 - _t960*params->c1 - 0.15e2 / 0.2e1*_t961);
  const double d4F_dgab2_dgbb2 = _t1*((0.7e1 / 0.2e1)*_hc1[25]*_t122*_t952*params->c1 + _t122*_t158*_t827*params->c1 - 0.15e2 / 0.4e1*_t961 - _t962 - _t963);
  const double d4F_dgab_dgbb3 = _t1*((0.9e1 / 0.8e1)*_hc1[25]*_t122*_t952*params->c1 + _t17*_t49*_t913*params->c1 - 0.15e2 / 0.8e1*_t961 - 0.3e1 / 0.2e1*_t963);
  const double d4F_dgbb4 = _t1*(_t20*(-0.15e2 / 0.16e2*_hc3[1]*_t15/pow(gbb, 0.7e1 / 0.2e1) + (0.9e1 / 0.16e2)*_hc3[2]*_t168/(gbb * gbb * gbb) - 0.3e1 / 0.4e1*_t15*_t164*_t458 + (0.1e1 / 0.2e1)*_t15*_t55*_t949) + _t953);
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
#endif
#endif
}
#endif