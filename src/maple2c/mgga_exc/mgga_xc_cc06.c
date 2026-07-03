/*
  Generated from python/mgga_exc/mgga_xc_cc06.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_cc06
*/

#ifndef _MGGA_XC_CC06_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void cc06_f_rest(const xc_func_type *p, double rs, double z, double us0, double us1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t5*(_t1*us0 + _t2*us1);
  const double _t7 = 0.001*_t6 - 0.00069999999999999999;
  const double _t8 = 0.0032499999999999999*_t6 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (_t8 * _t8));
  const double _t12 = 0.0032499999999999999*_t11*_t7;
  const double _t13 = -_t12*_t2*_t5 + 0.001*_t2*_t3*_t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (_t2 * _t2);
  const double _t15 = M_CBRT3;
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = _t11*_t17;
  const double _t19 = 1.95e-5*_t18;
  const double _t20 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t21 = _t14*_t20;
  const double _t22 = _t17*_t7;
  const double _t23 = 6.3374999999999995e-5*_t22;
  const double _t24 = -_t14*_t19 + _t21*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = (0.1e1 / (M_PI * M_PI));
  const double _t26 = (_t2 * _t2 * _t2);
  const double _t27 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t28 = _t27*_t7;
  const double _t29 = 1.8537187499999998e-6*_t28;
  const double _t30 = 5.7037500000000002e-7*_t20*_t25*_t26 - _t25*_t26*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t32 = _t3*_t31;
  const double _t33 = (_t2 * _t2 * _t2 * _t2)*_t32;
  const double _t34 = 7.4148750000000004e-9*_t27;
  const double _t35 = pow(_t8, -0.5e1);
  const double _t36 = 2.4098343749999995e-8*_t35*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t12*_t5;
  const double _t38 = 0.001*_t1*_t3*_t4*_t9 - _t1*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t19*_t2;
  const double _t40 = _t2*_t20;
  const double _t41 = _t23*_t40;
  const double _t42 = -_t1*_t39 + _t1*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t25*_t29;
  const double _t44 = _t14*_t43;
  const double _t45 = 5.7037500000000002e-7*_t1*_t14*_t20*_t25 - _t1*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t32*_t34;
  const double _t47 = _t26*_t46;
  const double _t48 = _t32*_t36;
  const double _t49 = _t26*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = (_t1 * _t1);
  const double _t51 = -_t19*_t50 + _t20*_t23*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _t43*_t50;
  const double _t53 = 5.7037500000000002e-7*_t2*_t20*_t25*_t50 - _t2*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _t14*_t46;
  const double _t55 = _t14*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = (_t1 * _t1 * _t1);
  const double _t57 = 5.7037500000000002e-7*_t20*_t25*_t56 - _t43*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _t46*_t56;
  const double _t59 = (_t1 * _t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc0[5]*us0 - _hc1[5]*us1;
  const double _t61 = 0.001*_t3*_t4*_t60*_t9 - _t37*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = 0.001*_t5*_t9;
  const double _t63 = _hc1[5]*_t37 - _hc1[5]*_t62 - _t39*_t60 + _t41*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = 0.00012674999999999999*_t22;
  const double _t65 = _t40*_t64;
  const double _t66 = 3.8999999999999999e-5*_hc1[5]*_t11*_t15*_t16*_t2 - _hc1[5]*_t65 + 5.7037500000000002e-7*_t14*_t20*_t25*_t60 - _t44*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc1[5]*_t25;
  const double _t68 = 1.7111250000000001e-6*_t67;
  const double _t69 = 5.5611562499999989e-6*_t28;
  const double _t70 = _t67*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _t1*_t60;
  const double _t72 = 0.001*_hc0[5]*_t3*_t4*_t9 - _hc0[5]*_t37 + 6.3374999999999995e-5*_t1*_t15*_t16*_t20*_t60*_t7 - _t19*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t1*_t19;
  const double _t74 = 5.7037500000000002e-7*_t20*_t25;
  const double _t75 = _t2*_t74;
  const double _t76 = _t20*_t23;
  const double _t77 = _t1*_t76;
  const double _t78 = _t2*_t43;
  const double _t79 = -_hc0[5]*_t39 + _hc0[5]*_t41 + _hc1[5]*_t73 - _hc1[5]*_t77 + _t71*_t75 - _t71*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _t40*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = 3.8999999999999999e-5*_t18;
  const double _t82 = _hc0[5]*_t81;
  const double _t83 = _t50*_t74;
  const double _t84 = _t20*_t64;
  const double _t85 = _hc0[5]*_t84;
  const double _t86 = -_t1*_t82 + _t1*_t85 - _t52*_t60 + _t60*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t46*_t50;
  const double _t88 = _t2*_t60;
  const double _t89 = _t1*_t2;
  const double _t90 = _hc0[5]*_t25;
  const double _t91 = _t28*_t90;
  const double _t92 = 3.7074374999999995e-6*_t91;
  const double _t93 = _t69*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = 0.2e1*_hc2[1];
  const double _t95 = _hc0[9]*us0;
  const double _t96 = _hc1[9]*us1;
  const double _t97 = _t95 + _t96;
  const double _t98 = (_t60 * _t60);
  const double _t99 = _t20*_t98;
  const double _t100 = -_t19*_t98 + _t23*_t99 - _t37*_t97 + _t62*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t43*_t98;
  const double _t102 = 3.8999999999999999e-5*_hc1[5]*_t11*_t15*_t16*_t60 - _hc1[5]*_t60*_t84 + 0.001*_hc1[9]*_t3*_t4*_t9 - _hc1[9]*_t37 - _t101*_t2 + 6.3374999999999995e-5*_t15*_t16*_t2*_t20*_t7*_t97 + 5.7037500000000002e-7*_t2*_t20*_t25*_t98 - _t39*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = ((_hc1[5]) * (_hc1[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t74*_t98;
  const double _t105 = -_hc0[9]*_t37 + _hc0[9]*_t62 - _t1*_t101 + _t1*_t104 - _t60*_t82 + _t60*_t85 - _t73*_t97 + _t77*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t20*_t71;
  const double _t107 = _t78*_t97;
  const double _t108 = ((_hc0[5]) * (_hc0[5]));
  const double _t109 = _hc0[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = 0.3e1*_hc2[2];
  const double _t111 = 0.3e1*_hc2[1];
  const double _t112 = (_t60 * _t60 * _t60);
  const double _t113 = _hc0[12]*us0;
  const double _t114 = _hc1[12]*us1;
  const double _t115 = _t113 - _t114;
  const double _t116 = _t19*_t60;
  const double _t117 = 0.2e1*_t95 + 0.2e1*_t96;
  const double _t118 = 5.7037500000000002e-7*_t112*_t20*_t25 - _t112*_t43 + 0.001*_t115*_t3*_t4*_t9 - _t115*_t37 - _t116*_t117 - _t116*_t97 + 6.3374999999999995e-5*_t117*_t15*_t16*_t20*_t60*_t7 + 6.3374999999999995e-5*_t15*_t16*_t20*_t60*_t7*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _hc1[5]*_t19;
  const double _t120 = _hc1[9]*_t60;
  const double _t121 = 5.8499999999999999e-5*_t18;
  const double _t122 = _t112*_t46;
  const double _t123 = _t117*_t60;
  const double _t124 = _hc0[5]*_t19;
  const double _t125 = _t43*_t71;
  const double _t126 = _hc0[14]*us0 + _hc1[14]*us1;
  const double _t127 = (_t97 * _t97);
  const double _t128 = (_t60 * _t60 * _t60 * _t60);
  const double _t129 = 0.3e1*_t95 + 0.3e1*_t96;
  const double _t130 = _t115*_t60;
  const double _t131 = _t117*_t97;
  const double _t132 = 0.2e1*_t113 - 0.2e1*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = 0.2e1*_hc2[6];
#endif

  const double f = _hc2[0]*_t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _hc2[0]*_t13;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = _hc2[0]*_t24;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus13 = _hc2[0]*_t30;
  out[3] = d3f_dus13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus14 = _hc2[0]*(-_t33*_t34 + _t33*_t36);
  out[4] = d4f_dus14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _hc2[0]*_t38;
  out[5] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = _hc2[0]*_t42;
  out[6] = d2f_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus0_dus12 = _hc2[0]*_t45;
  out[7] = d3f_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus0_dus13 = _hc2[0]*(-_t1*_t47 + _t1*_t49);
  out[8] = d4f_dus0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus02 = _hc2[0]*_t51;
  out[9] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus02_dus1 = _hc2[0]*_t53;
  out[10] = d3f_dus02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus02_dus12 = _hc2[0]*(-_t50*_t54 + _t50*_t55);
  out[11] = d4f_dus02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus03 = _hc2[0]*_t57;
  out[12] = d3f_dus03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus03_dus1 = _hc2[0]*(_t2*_t48*_t56 - _t2*_t58);
  out[13] = d4f_dus03_dus1;
  const double d4f_dus04 = _hc2[0]*(-_t46*_t59 + _t48*_t59);
  out[14] = d4f_dus04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[0]*_t61 + _hc2[1]*_t10;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = _hc2[0]*_t63 + _hc2[1]*_t13;
  out[16] = d2f_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus12 = _hc2[0]*_t66 + _hc2[1]*_t24;
  out[17] = d3f_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus13 = _hc2[0]*(_t14*_t70 - _t21*_t68 - _t47*_t60 + _t49*_t60) + _hc2[1]*_t30;
  out[18] = d4f_dz_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus0 = _hc2[0]*_t72 + _hc2[1]*_t38;
  out[19] = d2f_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus0_dus1 = _hc2[0]*_t79 + _hc2[1]*_t42;
  out[20] = d3f_dz_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus0_dus12 = _hc2[0]*(5.7037500000000002e-7*_hc0[5]*_t14*_t20*_t25 - _hc0[5]*_t44 + 3.7074374999999995e-6*_hc1[5]*_t1*_t2*_t25*_t27*_t7 + 2.4098343749999995e-8*_t1*_t14*_t3*_t31*_t35*_t60*_t7 - 1.14075e-6*_t1*_t80 - _t54*_t71) + _hc2[1]*_t45;
  out[21] = d4f_dz_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus02 = _hc2[0]*_t86 + _hc2[1]*_t51;
  out[22] = d3f_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus02_dus1 = _hc2[0]*(1.14075e-6*_hc0[5]*_t1*_t2*_t20*_t25 + 1.8537187499999998e-6*_hc1[5]*_t25*_t27*_t50*_t7 - _hc1[5]*_t83 + 2.4098343749999995e-8*_t2*_t3*_t31*_t35*_t50*_t60*_t7 - _t87*_t88 - _t89*_t92) + _hc2[1]*_t53;
  out[23] = d4f_dz_dus02_dus1;
  const double d4f_dz_dus03 = _hc2[0]*(1.7111250000000001e-6*_hc0[5]*_t20*_t25*_t50 + 2.4098343749999995e-8*_t3*_t31*_t35*_t56*_t60*_t7 - _t50*_t93 - _t58*_t60) + _hc2[1]*_t57;
  out[24] = d4f_dz_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[0]*_t100 + _hc2[2]*_t10 + _t61*_t94;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus1 = _hc2[0]*_t102 + _hc2[2]*_t13 + _t63*_t94;
  out[26] = d3f_dz2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus12 = _hc2[0]*(-_hc1[9]*_t2*_t81 + _hc1[9]*_t65 - _t103*_t81 + _t103*_t84 + _t14*_t74*_t97 + 7.414874999999999e-6*_t28*_t67*_t88 - _t44*_t97 - _t54*_t98 + _t55*_t98 - 2.2815000000000001e-6*_t60*_t80) + _hc2[2]*_t24 + _t66*_t94;
  out[27] = d4f_dz2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus0 = _hc2[0]*_t105 + _hc2[2]*_t38 + _t72*_t94;
  out[28] = d3f_dz2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus0_dus1 = _hc2[0]*(3.8999999999999999e-5*_hc0[5]*_hc1[5]*_t11*_t15*_t16 + 1.14075e-6*_hc0[5]*_t2*_t20*_t25*_t60 + 6.3374999999999995e-5*_hc0[9]*_t15*_t16*_t2*_t20*_t7 - _hc0[9]*_t39 + 3.7074374999999995e-6*_hc1[5]*_t1*_t25*_t27*_t60*_t7 - _hc1[5]*_t85 + 6.3374999999999995e-5*_hc1[9]*_t1*_t15*_t16*_t20*_t7 - _hc1[9]*_t73 - _t1*_t107 + 5.7037500000000002e-7*_t1*_t2*_t20*_t25*_t97 + 2.4098343749999995e-8*_t1*_t2*_t3*_t31*_t35*_t7*_t98 - 1.14075e-6*_t106*_t67 - _t46*_t89*_t98 - _t88*_t92) + _hc2[2]*_t42 + _t79*_t94;
  out[29] = d4f_dz2_dus0_dus1;
  const double d4f_dz2_dus02 = _hc2[0]*(2.2815000000000001e-6*_t106*_t90 - _t108*_t81 + _t108*_t84 - _t109*_t81 + _t109*_t84 + _t48*_t50*_t98 - _t52*_t97 - 7.414874999999999e-6*_t71*_t91 + _t83*_t97 - _t87*_t98) + _hc2[2]*_t51 + _t86*_t94;
  out[30] = d4f_dz2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[0]*_t118 + _hc2[3]*_t10 + _t100*_t111 + _t110*_t61;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dus1 = _hc2[0]*(_hc1[12]*_t37 - _hc1[12]*_t62 - _hc1[5]*_t117*_t76 - _hc1[5]*_t76*_t97 - _t107*_t60 + _t112*_t2*_t48 - _t115*_t39 + _t115*_t41 + _t117*_t119 + _t119*_t97 - _t120*_t121 + 0.00019012499999999997*_t120*_t20*_t22 - _t122*_t2 + _t123*_t75 - _t123*_t78 + _t60*_t75*_t97 - _t68*_t99 + _t70*_t98) + _hc2[3]*_t13 + _t102*_t111 + _t110*_t63;
  out[32] = d4f_dz3_dus1;
  const double d4f_dz3_dus0 = _hc2[0]*(0.001*_hc0[12]*_t3*_t4*_t9 - _hc0[12]*_t37 + 6.3374999999999995e-5*_hc0[5]*_t117*_t15*_t16*_t20*_t7 + 6.3374999999999995e-5*_hc0[5]*_t15*_t16*_t20*_t7*_t97 + 1.7111250000000001e-6*_hc0[5]*_t20*_t25*_t98 - _hc0[9]*_t121*_t60 + 0.00019012499999999997*_hc0[9]*_t15*_t16*_t20*_t60*_t7 + 2.4098343749999995e-8*_t1*_t112*_t3*_t31*_t35*_t7 + 6.3374999999999995e-5*_t1*_t115*_t15*_t16*_t20*_t7 + 5.7037500000000002e-7*_t1*_t117*_t20*_t25*_t60 - _t1*_t122 + 5.7037500000000002e-7*_t1*_t20*_t25*_t60*_t97 - _t115*_t73 - _t117*_t124 - _t117*_t125 - _t124*_t97 - _t125*_t97 - _t93*_t98) + _hc2[3]*_t38 + _t105*_t111 + _t110*_t72;
  out[33] = d4f_dz3_dus0;
  const double d4f_dz4 = _hc2[0]*(-_t101*_t117 - _t101*_t129 - _t101*_t97 + _t104*_t117 + _t104*_t129 + _t104*_t97 - _t116*_t132 - _t126*_t37 + _t126*_t62 - _t127*_t19 + _t127*_t76 - _t128*_t46 + _t128*_t48 - _t130*_t81 + _t130*_t84 - _t131*_t19 + _t131*_t76 + _t132*_t60*_t76) + 0.4e1*_hc2[1]*_t118 + 0.6e1*_hc2[2]*_t100 + 0.4e1*_hc2[3]*_t61 + _hc2[4]*_t10;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[5]*_t10;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _hc2[5]*_t13;
  out[36] = d2f_drs_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus12 = _hc2[5]*_t24;
  out[37] = d3f_drs_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus13 = _hc2[5]*_t30;
  out[38] = d4f_drs_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus0 = _hc2[5]*_t38;
  out[39] = d2f_drs_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus0_dus1 = _hc2[5]*_t42;
  out[40] = d3f_drs_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus0_dus12 = _hc2[5]*_t45;
  out[41] = d4f_drs_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus02 = _hc2[5]*_t51;
  out[42] = d3f_drs_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus02_dus1 = _hc2[5]*_t53;
  out[43] = d4f_drs_dus02_dus1;
  const double d4f_drs_dus03 = _hc2[5]*_t57;
  out[44] = d4f_drs_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[5]*_t61 + _hc2[6]*_t10;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus1 = _hc2[5]*_t63 + _hc2[6]*_t13;
  out[46] = d3f_drs_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus12 = _hc2[5]*_t66 + _hc2[6]*_t24;
  out[47] = d4f_drs_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus0 = _hc2[5]*_t72 + _hc2[6]*_t38;
  out[48] = d3f_drs_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus0_dus1 = _hc2[5]*_t79 + _hc2[6]*_t42;
  out[49] = d4f_drs_dz_dus0_dus1;
  const double d4f_drs_dz_dus02 = _hc2[5]*_t86 + _hc2[6]*_t51;
  out[50] = d4f_drs_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[5]*_t100 + _hc2[7]*_t10 + _t133*_t61;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dus1 = _hc2[5]*_t102 + _hc2[7]*_t13 + _t133*_t63;
  out[52] = d4f_drs_dz2_dus1;
  const double d4f_drs_dz2_dus0 = _hc2[5]*_t105 + _hc2[7]*_t38 + _t133*_t72;
  out[53] = d4f_drs_dz2_dus0;
  const double d4f_drs_dz3 = _hc2[5]*_t118 + 0.3e1*_hc2[6]*_t100 + 0.3e1*_hc2[7]*_t61 + _hc2[8]*_t10;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[9]*_t10;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = _hc2[9]*_t13;
  out[56] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = _hc2[9]*_t24;
  out[57] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = _hc2[9]*_t38;
  out[58] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = _hc2[9]*_t42;
  out[59] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = _hc2[9]*_t51;
  out[60] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[10]*_t10 + _hc2[9]*_t61;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dus1 = _hc2[10]*_t13 + _hc2[9]*_t63;
  out[62] = d4f_drs2_dz_dus1;
  const double d4f_drs2_dz_dus0 = _hc2[10]*_t38 + _hc2[9]*_t72;
  out[63] = d4f_drs2_dz_dus0;
  const double d4f_drs2_dz2 = 0.2e1*_hc2[10]*_t61 + _hc2[11]*_t10 + _hc2[9]*_t100;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[12]*_t10;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _hc2[12]*_t13;
  out[66] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _hc2[12]*_t38;
  out[67] = d4f_drs3_dus0;
  const double d4f_drs3_dz = _hc2[12]*_t61 + _hc2[13]*_t10;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t10;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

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

#define _MGGA_XC_CC06_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_xc_cc06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_xc_cc06.c"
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = _t11*_t6;
  const double _t13 = _t12*la;
  const double _t14 = 0.002*_t13 - 0.00069999999999999999;
  const double _t15 = 0.0064999999999999997*_t13 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t14*_t16 + 0.1e1;
  double _hc0[5];
  lda_x_spin_z0(p, _t3, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t3, _hc1);
  const double _t5 = _hc1[0] + 0.2e1*my_piecewise3(_t4, 0, _hc0[0]);
  const double _t18 = _t17*_t5;
  const double zk = _t18;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t19 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = _t11*_t16;
  const double _t26 = 0.0033333333333333335*_t24*_t25;
  const double _t27 = (0.1e1 / (_t15 * _t15));
  const double _t28 = _t14*_t27;
  const double _t29 = _t11*_t28;
  const double _t30 = 0.010833333333333334*_t24*_t29*la - _t26*la;
  const double _t32 = -0.0064999999999999997*_t12*_t28 + 0.002*_t16*_t6*_t7*_t8*_t9;
  const double _t20 = _hc1[1]*_t2;
  const double _t21 = _hc0[1]*_t2;
  const double _t22 = -_t19*_t20 + 0.2e1*my_piecewise3(_t4, 0, -_t19*_t21);
  const double _t23 = _t17*_t22;
  const double _t31 = _t30*_t5;
  const double _t33 = _t32*_t5;
  const double dF_dna = _t18 + _t23*na + _t31*na;
  const double dF_dla = _t33*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  const double _t34 = (0.2e1 / 0.9e1)/(na * na * POW_1_3(na));
  const double _t35 = (0.1e1 / 0.36e2)*_t24;
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = (la * la);
  const double _t44 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t45 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t46 = _t1*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = (_t7 * _t7);
  const double _t49 = _t27*_t48;
  const double _t50 = _t47*_t49;
  const double _t51 = 0.028888888888888888*_t29*_t42;
  const double _t52 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t53 = _t14*_t48*_t52;
  const double _t54 = _t47*_t53;
  const double _t55 = 0.0088888888888888889*_t25*_t42*la - 0.00043333333333333342*_t43*_t50 + 0.0014083333333333335*_t43*_t54 - _t51*la;
  const double _t58 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t59 = _t46*_t53;
  const double _t60 = _t58*_t59;
  const double _t61 = 0.00026000000000000003*_t1*_t27*_t45*_t48*_t58*la + 0.010833333333333334*_t14*_t24*_t27*_t7*_t8*_t9 - _t26 - 0.00084500000000000005*_t60*la;
  const double _t62 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t63 = _t46*_t49;
  const double _t64 = 0.00050699999999999996*_t59*_t62 - 0.000156*_t62*_t63;
  const double _t36 = _hc1[2]*_t10;
  const double _t37 = _hc0[2]*_t10;
  const double _t38 = _t20*_t34 + _t35*_t36 + 0.2e1*my_piecewise3(_t4, 0, _t21*_t34 + _t35*_t37);
  const double _t39 = _t17*_t38;
  const double _t40 = _t22*na;
  const double _t41 = 0.2e1*_t40;
  const double _t56 = _t5*na;
  const double _t57 = _t22*_t32;
  const double _t65 = _t5*_t64;
  const double d2F_dna2 = 0.2e1*_t23 + _t30*_t41 + 0.2e1*_t31 + _t39*na + _t55*_t56;
  const double d2F_dna_dla = _t33 + _t56*_t61 + _t57*na;
  const double d2F_dla2 = _t65*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
#endif
#if _KMAX >= 3
  const double _t66 = (0.1e1 / 0.36e2)/(na * na * na * na);
  const double _t67 = (0.1e1 / (M_PI));
  const double _t69 = (0.14e2 / 0.27e2)*_t62;
  const double _t70 = (0.1e1 / 0.9e1)*_t42;
  const double _t76 = 0.3e1*na;
  const double _t79 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = 0.03259259259259259*_t25*_t79;
  const double _t81 = pow(na, -0.8e1);
  const double _t82 = (la * la * la);
  const double _t83 = (0.1e1 / (M_PI * M_PI));
  const double _t84 = (_t7 * _t7 * _t7);
  const double _t85 = _t83*_t84;
  const double _t86 = _t52*_t85;
  const double _t87 = _t82*_t86;
  const double _t88 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t89 = _t43*_t63;
  const double _t90 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t91 = _t14*_t85*_t90;
  const double _t92 = _t82*_t91;
  const double _t93 = _t43*_t59;
  const double _t94 = 0.10592592592592592*_t29*_t79*la - _t80*la - 8.4500000000000008e-5*_t81*_t87 + 0.00027462500000000002*_t81*_t92 + 0.0034666666666666669*_t88*_t89 - 0.011266666666666668*_t88*_t93;
  const double _t97 = pow(na, -0.7e1);
  const double _t98 = 0.0050699999999999999*_t1*_t14*_t44*_t45*_t48*_t52*la + 0.0088888888888888889*_t16*_t42*_t7*_t8*_t9 + 5.0700000000000013e-5*_t43*_t52*_t83*_t84*_t97 - 0.00016477500000000003*_t43*_t91*_t97 - 0.0015600000000000002*_t50*la - _t51;
  const double _t100 = pow(na, -0.6e1);
  const double _t101 = _t100*_t86;
  const double _t102 = 9.8864999999999996e-5*_t100*_t91*la - 3.0420000000000004e-5*_t101*la + 0.00052000000000000006*_t58*_t63 - 0.0016900000000000001*_t60;
  const double _t103 = pow(na, -0.5e1);
  const double _t104 = 1.8252000000000001e-5*_t103*_t52*_t83*_t84 - 5.9318999999999992e-5*_t103*_t91;
  const double _t68 = _hc1[3]*_t67;
  const double _t71 = _hc0[3]*_t67;
  const double _t72 = -_t20*_t69 - _t36*_t70 - _t66*_t68 + 0.2e1*my_piecewise3(_t4, 0, -_t21*_t69 - _t37*_t70 - _t66*_t71);
  const double _t73 = _t17*_t72;
  const double _t74 = 0.6e1*_t22;
  const double _t75 = _t30*_t38;
  const double _t77 = 0.3e1*_t5;
  const double _t78 = _t22*_t55;
  const double _t95 = _t32*_t38;
  const double _t96 = 0.2e1*_t5;
  const double _t99 = _t22*_t64;
  const double _t105 = _t104*_t5;
  const double d3F_dna3 = _t30*_t74 + 0.3e1*_t39 + _t55*_t77 + _t56*_t94 + _t73*na + _t75*_t76 + _t76*_t78;
  const double d3F_dna2_dla = _t41*_t61 + _t56*_t98 + 0.2e1*_t57 + _t61*_t96 + _t95*na;
  const double d3F_dna_dla2 = _t102*_t56 + _t65 + _t99*na;
  const double d3F_dla3 = _t105*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
#endif
#if _KMAX >= 4
  const double _t106 = (0.2e1 / 0.9e1)*_t103;
  const double _t107 = (0.1e1 / 0.216e3)*_t47;
  const double _t108 = (0.140e3 / 0.81e2)*_t58;
  const double _t109 = (0.40e2 / 0.81e2)*_t79;
  const double _t112 = 0.4e1*_t94;
  const double _t113 = la/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t114 = pow(na, -0.9e1);
  const double _t115 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t116 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t117 = (_t7 * _t7 * _t7 * _t7);
  const double _t118 = _t116*_t117*_t8;
  const double _t119 = _t118*_t90;
  const double _t120 = (la * la * la * la)/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t121 = _t118*_t14/pow(_t15, 0.5e1);
  const double _t122 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t123 = _t97*la;
  const double _t124 = _t43/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t125 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t126 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t110 = _t72*na;
  const double _t111 = _t38*na;
  const double d4F_dna4 = 0.4e1*_t110*_t30 + 0.6e1*_t111*_t55 + _t112*_t40 + _t112*_t5 + _t17*na*(_hc1[4]*_t107 + _t106*_t68 + _t108*_t20 + _t109*_t36 + 0.2e1*my_piecewise3(_t4, 0, _hc0[4]*_t107 + _t106*_t71 + _t108*_t21 + _t109*_t37)) + _t56*(0.15209876543209877*_t113*_t25 - 0.49432098765432103*_t113*_t29 + 0.0013520000000000003*_t114*_t87 - 0.0043940000000000003*_t114*_t92 - 0.026192592592592594*_t115*_t89 + 0.085125925925925938*_t115*_t93 - 3.661666666666667e-6*_t119*_t120 + 1.1900416666666667e-5*_t120*_t121) + 0.4e1*_t73 + 0.12e2*_t75 + 0.12e2*_t78;
  const double d4F_dna3_dla = _t110*_t32 + 0.3e1*_t111*_t61 + 0.3e1*_t40*_t98 + _t56*(0.0094755555555555565*_t1*_t27*_t45*_t48*_t88*la + 2.1970000000000003e-6*_t116*_t117*_t122*_t8*_t82*_t90 - 7.1402499999999999e-6*_t121*_t122*_t82 + 0.10592592592592592*_t14*_t27*_t7*_t79*_t8*_t9 + 0.0021420750000000002*_t14*_t43*_t81*_t83*_t84*_t90 - 0.00065910000000000014*_t43*_t81*_t86 - 0.030795555555555555*_t59*_t88*la - _t80) + _t61*_t74 + _t77*_t98 + 0.3e1*_t95;
  const double d4F_dna2_dla2 = _t102*_t41 + _t102*_t96 + _t111*_t64 + _t56*(-1.3182000000000004e-6*_t119*_t124 + 4.2841500000000003e-6*_t121*_t124 + 0.00028392000000000001*_t123*_t86 - 0.00092274000000000002*_t123*_t91 - 0.0022533333333333333*_t50 + 0.0073233333333333327*_t54) + 0.2e1*_t99;
  const double d4F_dna_dla3 = _t104*_t40 + _t105 + _t56*(0.00029659499999999997*_t100*_t14*_t83*_t84*_t90 - 9.1260000000000004e-5*_t101 + 7.9092000000000004e-7*_t116*_t117*_t125*_t8*_t90*la - 2.5704899999999999e-6*_t121*_t125*la);
  const double d4F_dla4 = _t56*(-4.7455200000000003e-7*_t119*_t126 + 1.5422939999999997e-6*_t121*_t126);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
#endif
#else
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
  const double _t10 = -_t9;
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t12 = -_t6 - p->dens_threshold <= 0;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t8*(-_t14 + 0.2e1*na);
  const double _t16 = _t15 <= 0;
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t18 = _t15 > 0;
  const double _t19 = p->zeta_threshold - 0.1e1;
  const double _t20 = my_piecewise3(_t18, _t9, _t19);
  const double _t21 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t20));
  const double _t22 = my_piecewise3(_t16, _t17, _t21) + 0.1e1;
  const double _t23 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = _t23*la;
  const double _t25 = _t8*(-_t14 + 0.2e1*nb);
  const double _t26 = _t25 <= 0;
  const double _t27 = _t25 > 0;
  const double _t28 = my_piecewise3(_t27, _t10, _t19);
  const double _t29 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t28));
  const double _t30 = my_piecewise3(_t26, _t17, _t29) + 0.1e1;
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t32 = _t31*lb;
  const double _t33 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t34 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t35 = _t33*_t34;
  const double _t36 = _t35*(_t22*_t24 + _t30*_t32);
  const double _t37 = 0.001*_t36 - 0.00069999999999999999;
  const double _t38 = 0.0032499999999999999*_t36 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t37*_t39 + 0.1e1;
  double _hc0[15];
  f_pw(p, _t5, _t9, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t5, _t9, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t5, _t10, _hc2);
  const double _t13 = _hc0[0] + my_piecewise3(_t11, 0, _hc1[0]) + my_piecewise3(_t12, 0, _hc2[0]);
  const double _t41 = _t13*_t40;
  const double zk = _t41;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t43 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t45 = (0.1e1 / (_t1 * _t1));
  const double _t46 = _t45*_t7;
  const double _t47 = _t46 - _t8;
  const double _t48 = -_t47;
  const double _t49 = _t4*_t43;
  const double _t54 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = _t22*_t54;
  const double _t56 = (0.5e1 / 0.3e1)*_t55;
  const double _t57 = _t21 + 0.1e1;
  const double _t58 = my_piecewise3(_t18, _t48, 0);
  const double _t59 = _t57*_t58;
  const double _t60 = _t20 + 0.1e1;
  const double _t61 = (0.5e1 / 0.3e1)/_t60;
  const double _t62 = my_piecewise3(_t16, 0, _t59*_t61);
  const double _t63 = _t23*_t62;
  const double _t64 = _t29 + 0.1e1;
  const double _t65 = my_piecewise3(_t27, _t47, 0);
  const double _t66 = _t64*_t65;
  const double _t67 = _t28 + 0.1e1;
  const double _t68 = (0.5e1 / 0.3e1)/_t67;
  const double _t69 = my_piecewise3(_t26, 0, _t66*_t68);
  const double _t70 = _t32*_t69 - _t56*la + _t63*la;
  const double _t71 = (0.1e1 / (_t38 * _t38));
  const double _t72 = 0.0032499999999999999*_t37*_t71;
  const double _t73 = 0.001*_t33*_t34*_t39*_t70 - _t35*_t70*_t72;
  const double _t75 = _t46 + _t8;
  const double _t76 = -_t75;
  const double _t79 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t80 = (0.5e1 / 0.3e1)*_t79;
  const double _t81 = _t30*_t80;
  const double _t82 = my_piecewise3(_t27, _t75, 0);
  const double _t83 = _t64*_t68;
  const double _t84 = my_piecewise3(_t26, 0, _t82*_t83);
  const double _t85 = _t31*_t84;
  const double _t86 = my_piecewise3(_t18, _t76, 0);
  const double _t87 = _t57*_t61;
  const double _t88 = my_piecewise3(_t16, 0, _t86*_t87);
  const double _t89 = _t24*_t88 - _t81*lb + _t85*lb;
  const double _t90 = _t35*_t72;
  const double _t91 = 0.001*_t33*_t34*_t39*_t89 - _t89*_t90;
  const double _t93 = _t22*_t23;
  const double _t94 = 0.001*_t22*_t23*_t33*_t34*_t39 - _t90*_t93;
  const double _t96 = _t30*_t31;
  const double _t97 = 0.001*_t30*_t31*_t33*_t34*_t39 - _t90*_t96;
  const double _t42 = _hc0[5]*_t4;
  const double _t44 = -_t42*_t43;
  const double _t50 = -_hc1[5]*_t49;
  const double _t51 = -_hc2[5]*_t49;
  const double _t52 = _hc0[1]*_t48 + _t44 + my_piecewise3(_t11, 0, _hc1[1]*_t48 + _t50) + my_piecewise3(_t12, 0, _hc2[1]*_t47 + _t51);
  const double _t53 = _t40*_t52;
  const double _t74 = _t13*_t73;
  const double _t77 = _hc0[1]*_t76 + _t44 + my_piecewise3(_t11, 0, _hc1[1]*_t76 + _t50) + my_piecewise3(_t12, 0, _hc2[1]*_t75 + _t51);
  const double _t78 = _t40*_t77;
  const double _t92 = _t13*_t91;
  const double _t95 = _t13*_t94;
  const double _t98 = _t13*_t97;
  const double dF_dna = _t1*_t53 + _t1*_t74 + _t41;
  const double dF_dnb = _t1*_t78 + _t1*_t92 + _t41;
  const double dF_dla = _t1*_t95;
  const double dF_dlb = _t1*_t98;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  const double _t99 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t100 = (0.2e1 / 0.9e1)*_t99;
  const double _t102 = 0.2e1*_t45;
  const double _t103 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t104 = 0.2e1*_t103;
  const double _t105 = _t104*_t7;
  const double _t106 = -_t102 + _t105;
  const double _t111 = _t100*_t4;
  const double _t118 = -_t106;
  const double _t127 = (_t70 * _t70);
  const double _t128 = M_CBRT3;
  const double _t129 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t130 = _t128*_t129;
  const double _t131 = 1.95e-5*_t71;
  const double _t132 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t133 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t134 = _t133*_t22;
  const double _t135 = (0.40e2 / 0.9e1)*_t134;
  const double _t136 = _t54*_t62;
  const double _t137 = (0.10e2 / 0.3e1)*_t136;
  const double _t138 = (_t58 * _t58);
  const double _t139 = (0.1e1 / (_t60 * _t60));
  const double _t140 = _t139*_t57;
  const double _t141 = (0.10e2 / 0.9e1)*_t140;
  const double _t142 = my_piecewise3(_t18, _t106, 0);
  const double _t143 = my_piecewise3(_t16, 0, _t138*_t141 + _t142*_t87);
  const double _t144 = _t143*_t23;
  const double _t145 = _t144*la;
  const double _t146 = my_piecewise3(_t27, _t118, 0);
  const double _t147 = (_t65 * _t65);
  const double _t148 = (0.1e1 / (_t67 * _t67));
  const double _t149 = _t148*_t64;
  const double _t150 = (0.10e2 / 0.9e1)*_t149;
  const double _t151 = my_piecewise3(_t26, 0, _t146*_t83 + _t147*_t150);
  const double _t152 = _t151*_t32;
  const double _t153 = _t135*la - _t137*la + _t145 + _t152;
  const double _t154 = 6.3374999999999995e-5*_t127*_t128*_t129*_t132*_t37 - _t127*_t130*_t131 + 0.001*_t153*_t33*_t34*_t39 - _t153*_t90;
  const double _t169 = _t130*_t131;
  const double _t170 = _t169*_t70;
  const double _t171 = _t54*_t88;
  const double _t172 = (0.5e1 / 0.3e1)*_t171;
  const double _t173 = _t69*_t80;
  const double _t174 = my_piecewise3(_t18, _t105, 0);
  const double _t175 = _t139*_t59;
  const double _t176 = (0.10e2 / 0.9e1)*_t175;
  const double _t177 = my_piecewise3(_t16, 0, _t174*_t87 + _t176*_t86);
  const double _t178 = _t177*_t23;
  const double _t179 = _t178*la;
  const double _t180 = my_piecewise3(_t27, -_t105, 0);
  const double _t181 = _t148*_t66;
  const double _t182 = (0.10e2 / 0.9e1)*_t181;
  const double _t183 = my_piecewise3(_t26, 0, _t180*_t83 + _t182*_t82);
  const double _t184 = _t183*_t31;
  const double _t185 = _t184*lb;
  const double _t186 = -_t172*la - _t173*lb + _t179 + _t185;
  const double _t187 = 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t70*_t89 - _t170*_t89 + 0.001*_t186*_t33*_t34*_t39 - _t186*_t90;
  const double _t189 = _t102 + _t105;
  const double _t190 = -_t189;
  const double _t194 = 0.2e1*_t91;
  const double _t195 = (_t89 * _t89);
  const double _t196 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t197 = (0.40e2 / 0.9e1)*_t196;
  const double _t198 = _t197*_t30;
  const double _t199 = (0.10e2 / 0.3e1)*_t79;
  const double _t200 = _t199*_t84;
  const double _t201 = my_piecewise3(_t18, _t189, 0);
  const double _t202 = (_t86 * _t86);
  const double _t203 = my_piecewise3(_t16, 0, _t141*_t202 + _t201*_t87);
  const double _t204 = _t203*_t24;
  const double _t205 = (_t82 * _t82);
  const double _t206 = my_piecewise3(_t27, _t190, 0);
  const double _t207 = my_piecewise3(_t26, 0, _t150*_t205 + _t206*_t83);
  const double _t208 = _t207*_t31;
  const double _t209 = _t208*lb;
  const double _t210 = _t198*lb - _t200*lb + _t204 + _t209;
  const double _t211 = 6.3374999999999995e-5*_t128*_t129*_t132*_t195*_t37 - _t169*_t195 + 0.001*_t210*_t33*_t34*_t39 - _t210*_t90;
  const double _t214 = -_t56 + _t63;
  const double _t215 = 6.3374999999999995e-5*_t128*_t129*_t132*_t22*_t23*_t37*_t70 - _t170*_t93 + 0.001*_t214*_t33*_t34*_t39 - _t214*_t90;
  const double _t218 = _t31*_t69;
  const double _t219 = 6.3374999999999995e-5*_t128*_t129*_t132*_t30*_t31*_t37*_t70 - _t170*_t96 - _t218*_t90 + 0.001*_t31*_t33*_t34*_t39*_t69;
  const double _t222 = _t23*_t88;
  const double _t223 = _t169*_t89;
  const double _t224 = 6.3374999999999995e-5*_t128*_t129*_t132*_t22*_t23*_t37*_t89 - _t222*_t90 - _t223*_t93 + 0.001*_t23*_t33*_t34*_t39*_t88;
  const double _t227 = -_t81 + _t85;
  const double _t228 = 6.3374999999999995e-5*_t128*_t129*_t132*_t30*_t31*_t37*_t89 - _t223*_t96 + 0.001*_t227*_t33*_t34*_t39 - _t227*_t90;
  const double _t230 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t231 = (_t22 * _t22);
  const double _t232 = _t230*_t231;
  const double _t233 = 6.3374999999999995e-5*_t132*_t37;
  const double _t234 = _t130*_t233;
  const double _t235 = -_t169*_t232 + _t232*_t234;
  const double _t237 = _t169*_t96;
  const double _t238 = _t93*_t96;
  const double _t239 = _t234*_t238 - _t237*_t93;
  const double _t241 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t242 = (_t30 * _t30);
  const double _t243 = _t241*_t242;
  const double _t244 = -_t169*_t243 + _t234*_t243;
  const double _t101 = _t100*_t42;
  const double _t107 = -_hc0[9]*_t49;
  const double _t108 = _hc0[6]*_t48 + _t107;
  const double _t109 = -_hc0[6]*_t49;
  const double _t110 = _hc0[2]*_t48 + _t109;
  const double _t112 = _hc1[5]*_t111;
  const double _t113 = -_hc1[9]*_t49;
  const double _t114 = _hc1[6]*_t48 + _t113;
  const double _t115 = -_hc1[6]*_t49;
  const double _t116 = _hc1[2]*_t48 + _t115;
  const double _t117 = _hc2[5]*_t111;
  const double _t119 = -_hc2[9]*_t49;
  const double _t120 = _hc2[6]*_t47 + _t119;
  const double _t121 = -_hc2[6]*_t49;
  const double _t122 = _hc2[2]*_t47 + _t121;
  const double _t123 = _hc0[1]*_t106 + _t101 - _t108*_t49 + _t110*_t48 + my_piecewise3(_t11, 0, _hc1[1]*_t106 + _t112 - _t114*_t49 + _t116*_t48) + my_piecewise3(_t12, 0, _hc2[1]*_t118 + _t117 - _t120*_t49 + _t122*_t47);
  const double _t124 = _t123*_t40;
  const double _t125 = _t52*_t73;
  const double _t126 = 0.2e1*_t125;
  const double _t155 = _t13*_t154;
  const double _t156 = _hc0[2]*_t76 + _t109;
  const double _t157 = _hc1[2]*_t76 + _t115;
  const double _t158 = _hc1[6]*_t76 + _t113;
  const double _t159 = _t112 - _t158*_t49;
  const double _t160 = _hc2[6]*_t75 + _t119;
  const double _t161 = _t160*_t49;
  const double _t162 = _hc2[2]*_t75 + _t121;
  const double _t163 = _hc0[6]*_t76 + _t107;
  const double _t164 = _t101 - _t163*_t49;
  const double _t165 = _hc0[1]*_t105 + _t156*_t48 + _t164 + my_piecewise3(_t11, 0, _hc1[1]*_t105 + _t157*_t48 + _t159) + my_piecewise3(_t12, 0, -_hc2[1]*_t105 + (0.2e1 / 0.9e1)*_hc2[5]*_t2*_t3*_t99 - _t161 + _t162*_t47);
  const double _t166 = _t165*_t40;
  const double _t167 = _t52*_t91;
  const double _t168 = _t73*_t77;
  const double _t188 = _t13*_t187;
  const double _t191 = _hc0[1]*_t189 + _t156*_t76 + _t164 + my_piecewise3(_t11, 0, _hc1[1]*_t189 + _t157*_t76 + _t159) + my_piecewise3(_t12, 0, _hc2[1]*_t190 + _t117 - _t161 + _t162*_t75);
  const double _t192 = _t191*_t40;
  const double _t193 = _t1*_t77;
  const double _t212 = _t13*_t211;
  const double _t213 = _t52*_t94;
  const double _t216 = _t13*_t215;
  const double _t217 = _t52*_t97;
  const double _t220 = _t13*_t219;
  const double _t221 = _t77*_t94;
  const double _t225 = _t13*_t224;
  const double _t226 = _t77*_t97;
  const double _t229 = _t13*_t228;
  const double _t236 = _t13*_t235;
  const double _t240 = _t13*_t239;
  const double _t245 = _t13*_t244;
  const double d2F_dna2 = _t1*_t124 + _t1*_t126 + _t1*_t155 + 0.2e1*_t53 + 0.2e1*_t74;
  const double d2F_dna_dnb = _t1*_t166 + _t1*_t167 + _t1*_t168 + _t1*_t188 + _t53 + _t74 + _t78 + _t92;
  const double d2F_dnb2 = _t1*_t192 + _t1*_t212 + _t193*_t194 + 0.2e1*_t78 + 0.2e1*_t92;
  const double d2F_dna_dla = _t1*_t213 + _t1*_t216 + _t95;
  const double d2F_dna_dlb = _t1*_t217 + _t1*_t220 + _t98;
  const double d2F_dnb_dla = _t1*_t221 + _t1*_t225 + _t95;
  const double d2F_dnb_dlb = _t1*_t226 + _t1*_t229 + _t98;
  const double d2F_dla2 = _t1*_t236;
  const double d2F_dla_dlb = _t1*_t240;
  const double d2F_dlb2 = _t1*_t245;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
#endif
#if _KMAX >= 3
  const double _t248 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t249 = (0.14e2 / 0.27e2)*_t248;
  const double _t251 = 0.6e1*_t103;
  const double _t252 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t253 = _t252*_t7;
  const double _t254 = 0.6e1*_t253;
  const double _t255 = -_t251 + _t254;
  const double _t256 = -_t255;
  const double _t258 = (0.4e1 / 0.9e1)*_t99;
  const double _t259 = 0.2e1*_t106;
  const double _t270 = _t249*_t4;
  const double _t273 = _t258*_t4;
  const double _t285 = 0.2e1*_t118;
  const double _t300 = (0.1e1 / (M_PI * M_PI));
  const double _t301 = (_t70 * _t70 * _t70);
  const double _t302 = (0.1e1 / (_t38 * _t38 * _t38 * _t38));
  const double _t303 = _t302*_t37;
  const double _t304 = 1.8537187499999998e-6*_t303;
  const double _t305 = (0.80e2 / 0.9e1)*_t134;
  const double _t306 = (0.20e2 / 0.3e1)*_t136;
  const double _t307 = 0.2e1*_t145 + 0.2e1*_t152 + _t305*la - _t306*la;
  const double _t308 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t309 = _t22*_t308;
  const double _t310 = (0.440e3 / 0.27e2)*_t309;
  const double _t311 = _t133*_t62;
  const double _t312 = (0.40e2 / 0.3e1)*_t311;
  const double _t313 = _t143*_t54;
  const double _t314 = 0.5e1*_t313;
  const double _t315 = (0.1e1 / (_t60 * _t60 * _t60));
  const double _t316 = (0.10e2 / 0.27e2)*_t315;
  const double _t317 = _t57*(_t58 * _t58 * _t58);
  const double _t318 = my_piecewise3(_t18, _t256, 0);
  const double _t319 = (0.10e2 / 0.3e1)*_t175;
  const double _t320 = my_piecewise3(_t16, 0, _t142*_t319 - _t316*_t317 + _t318*_t87);
  const double _t321 = _t23*_t320;
  const double _t322 = _t321*la;
  const double _t323 = my_piecewise3(_t27, _t255, 0);
  const double _t324 = (0.1e1 / (_t67 * _t67 * _t67));
  const double _t325 = (0.10e2 / 0.27e2)*_t324;
  const double _t326 = _t64*(_t65 * _t65 * _t65);
  const double _t327 = (0.10e2 / 0.3e1)*_t181;
  const double _t328 = my_piecewise3(_t26, 0, _t146*_t327 + _t323*_t83 - _t325*_t326);
  const double _t329 = _t32*_t328;
  const double _t330 = -_t310*la + _t312*la - _t314*la + _t322 + _t329;
  const double _t331 = 6.3374999999999995e-5*_t128*_t129*_t132*_t153*_t37*_t70 + 6.3374999999999995e-5*_t128*_t129*_t132*_t307*_t37*_t70 + 5.7037500000000002e-7*_t132*_t300*_t301 - _t153*_t170 - _t170*_t307 - _t300*_t301*_t304 + 0.001*_t33*_t330*_t34*_t39 - _t330*_t90;
  const double _t333 = -_t104 + _t254;
  const double _t334 = -_t333;
  const double _t357 = _t1*_t40;
  const double _t359 = _t300*_t304;
  const double _t360 = _t127*_t359;
  const double _t361 = (0.10e2 / 0.3e1)*_t171;
  const double _t362 = _t199*_t69;
  const double _t363 = 0.2e1*_t179 + 0.2e1*_t185 - _t361*la - _t362*lb;
  const double _t364 = _t133*_t88;
  const double _t365 = (0.40e2 / 0.9e1)*_t364;
  const double _t366 = _t151*_t80;
  const double _t367 = _t177*_t54;
  const double _t368 = (0.10e2 / 0.3e1)*_t367;
  const double _t369 = my_piecewise3(_t18, _t334, 0);
  const double _t370 = (0.20e2 / 0.9e1)*_t175;
  const double _t371 = _t316*_t57;
  const double _t372 = _t138*_t371;
  const double _t373 = _t141*_t86;
  const double _t374 = my_piecewise3(_t16, 0, _t142*_t373 + _t174*_t370 + _t369*_t87 - _t372*_t86);
  const double _t375 = _t23*_t374;
  const double _t376 = _t375*la;
  const double _t377 = my_piecewise3(_t27, _t333, 0);
  const double _t378 = (0.20e2 / 0.9e1)*_t181;
  const double _t379 = _t150*_t82;
  const double _t380 = _t325*_t64;
  const double _t381 = _t147*_t380;
  const double _t382 = my_piecewise3(_t26, 0, _t146*_t379 + _t180*_t378 + _t377*_t83 - _t381*_t82);
  const double _t383 = _t31*_t382;
  const double _t384 = _t383*lb;
  const double _t385 = _t365*la - _t366*lb - _t368*la + _t376 + _t384;
  const double _t386 = 5.7037500000000002e-7*_t127*_t132*_t300*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t153*_t37*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t363*_t37*_t70 - _t153*_t223 - _t170*_t363 + 0.001*_t33*_t34*_t385*_t39 - _t360*_t89 - _t385*_t90;
  const double _t389 = 0.2e1*_t73;
  const double _t390 = 0.2e1*_t187;
  const double _t394 = 0.4e1*_t103*_t7;
  const double _t405 = _t195*_t359;
  const double _t406 = 3.8999999999999999e-5*_t71;
  const double _t407 = _t130*_t89;
  const double _t408 = _t197*_t69;
  const double _t409 = _t203*_t54;
  const double _t410 = (0.5e1 / 0.3e1)*_t409;
  const double _t411 = _t183*_t199;
  const double _t412 = _t104 + _t254;
  const double _t413 = my_piecewise3(_t18, -_t412, 0);
  const double _t414 = (0.20e2 / 0.9e1)*_t140;
  const double _t415 = _t414*_t86;
  const double _t416 = my_piecewise3(_t16, 0, _t174*_t415 + _t176*_t201 - _t202*_t316*_t59 + _t413*_t87);
  const double _t417 = _t23*_t416;
  const double _t418 = _t417*la;
  const double _t419 = my_piecewise3(_t27, _t412, 0);
  const double _t420 = (0.20e2 / 0.9e1)*_t149;
  const double _t421 = _t420*_t82;
  const double _t422 = my_piecewise3(_t26, 0, _t180*_t421 + _t182*_t206 - _t205*_t325*_t66 + _t419*_t83);
  const double _t423 = _t31*_t422;
  const double _t424 = _t423*lb;
  const double _t425 = _t408*lb - _t410*la - _t411*lb + _t418 + _t424;
  const double _t426 = 0.00012674999999999999*_t128*_t129*_t132*_t186*_t37*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t210*_t37*_t70 + 5.7037500000000002e-7*_t132*_t195*_t300*_t70 - _t170*_t210 - _t186*_t406*_t407 + 0.001*_t33*_t34*_t39*_t425 - _t405*_t70 - _t425*_t90;
  const double _t428 = 0.3e1*_t91;
  const double _t429 = _t251 + _t254;
  const double _t430 = -_t429;
  const double _t431 = 0.2e1*_t189;
  const double _t436 = (_t89 * _t89 * _t89);
  const double _t437 = (0.80e2 / 0.9e1)*_t196;
  const double _t438 = _t30*_t437;
  const double _t439 = (0.20e2 / 0.3e1)*_t79;
  const double _t440 = _t439*_t84;
  const double _t441 = 0.2e1*_t204 + 0.2e1*_t209 + _t438*lb - _t440*lb;
  const double _t442 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t443 = (0.440e3 / 0.27e2)*_t442;
  const double _t444 = _t30*_t443;
  const double _t445 = (0.40e2 / 0.3e1)*_t196;
  const double _t446 = _t445*_t84;
  const double _t447 = 0.5e1*_t79;
  const double _t448 = _t207*_t447;
  const double _t449 = my_piecewise3(_t18, _t430, 0);
  const double _t450 = (_t86 * _t86 * _t86);
  const double _t451 = (0.10e2 / 0.3e1)*_t140;
  const double _t452 = _t201*_t451;
  const double _t453 = my_piecewise3(_t16, 0, -_t371*_t450 + _t449*_t87 + _t452*_t86);
  const double _t454 = _t24*_t453;
  const double _t455 = (_t82 * _t82 * _t82);
  const double _t456 = my_piecewise3(_t27, _t429, 0);
  const double _t457 = (0.10e2 / 0.3e1)*_t149;
  const double _t458 = _t206*_t457;
  const double _t459 = my_piecewise3(_t26, 0, -_t380*_t455 + _t456*_t83 + _t458*_t82);
  const double _t460 = _t31*_t459;
  const double _t461 = _t460*lb;
  const double _t462 = -_t444*lb + _t446*lb - _t448*lb + _t454 + _t461;
  const double _t463 = 6.3374999999999995e-5*_t128*_t129*_t132*_t210*_t37*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t441*_t89 + 5.7037500000000002e-7*_t132*_t300*_t436 - _t210*_t223 - _t223*_t441 + 0.001*_t33*_t34*_t39*_t462 - _t359*_t436 - _t462*_t90;
  const double _t467 = 5.7037500000000002e-7*_t132*_t300;
  const double _t468 = _t127*_t467;
  const double _t469 = _t135 - _t137 + _t144;
  const double _t470 = 0.001*_t35*_t39;
  const double _t471 = -0.10e2 / 0.3e1*_t55 + 0.2e1*_t63;
  const double _t472 = _t234*_t70;
  const double _t473 = _t153*_t169;
  const double _t474 = _t153*_t234;
  const double _t475 = -_t170*_t471 - _t360*_t93 + _t468*_t93 + _t469*_t470 - _t469*_t90 + _t471*_t472 - _t473*_t93 + _t474*_t93;
  const double _t478 = _t151*_t31;
  const double _t479 = _t130*_t406;
  const double _t480 = _t479*_t70;
  const double _t481 = 5.7037500000000002e-7*_t127*_t132*_t30*_t300*_t31 + 6.3374999999999995e-5*_t128*_t129*_t132*_t153*_t30*_t31*_t37 + 0.00012674999999999999*_t128*_t129*_t132*_t31*_t37*_t69*_t70 + 0.001*_t151*_t31*_t33*_t34*_t39 - _t218*_t480 - _t360*_t96 - _t473*_t96 - _t478*_t90;
  const double _t483 = -_t172 + _t178;
  const double _t484 = _t233*_t407;
  const double _t485 = _t467*_t70;
  const double _t486 = _t485*_t89;
  const double _t487 = _t359*_t70;
  const double _t488 = _t487*_t89;
  const double _t489 = _t169*_t186;
  const double _t490 = _t186*_t234;
  const double _t491 = -_t170*_t222 - _t214*_t223 + _t214*_t484 + _t222*_t472 + _t470*_t483 - _t483*_t90 + _t486*_t93 - _t488*_t93 - _t489*_t93 + _t490*_t93;
  const double _t492 = -_t173 + _t184;
  const double _t493 = -_t170*_t227 - _t218*_t223 + _t218*_t484 + _t227*_t472 + _t470*_t492 + _t486*_t96 - _t488*_t96 - _t489*_t96 + _t490*_t96 - _t492*_t90;
  const double _t496 = _t203*_t23;
  const double _t497 = _t406*_t407;
  const double _t498 = _t169*_t210;
  const double _t499 = 6.3374999999999995e-5*_t128*_t129*_t132*_t210*_t22*_t23*_t37 + 0.00012674999999999999*_t128*_t129*_t132*_t23*_t37*_t88*_t89 + 5.7037500000000002e-7*_t132*_t195*_t22*_t23*_t300 + 0.001*_t203*_t23*_t33*_t34*_t39 - _t222*_t497 - _t405*_t93 - _t496*_t90 - _t498*_t93;
  const double _t502 = _t195*_t467;
  const double _t503 = _t198 - _t200 + _t208;
  const double _t504 = -_t199*_t30 + 0.2e1*_t85;
  const double _t505 = _t210*_t234;
  const double _t506 = -_t223*_t504 - _t405*_t96 + _t470*_t503 + _t484*_t504 - _t498*_t96 + _t502*_t96 - _t503*_t90 + _t505*_t96;
  const double _t509 = _t479*_t93;
  const double _t510 = 0.00012674999999999999*_t132*_t37;
  const double _t511 = _t130*_t510;
  const double _t512 = _t214*_t93;
  const double _t513 = -_t214*_t509 + _t232*_t485 - _t232*_t487 + _t511*_t512;
  const double _t516 = _t169*_t218;
  const double _t517 = _t169*_t214;
  const double _t518 = _t218*_t234;
  const double _t519 = _t214*_t234;
  const double _t520 = _t485*_t93;
  const double _t521 = _t487*_t93;
  const double _t522 = -_t516*_t93 - _t517*_t96 + _t518*_t93 + _t519*_t96 + _t520*_t96 - _t521*_t96;
  const double _t525 = _t241*_t479;
  const double _t526 = _t30*_t69;
  const double _t527 = _t241*_t526;
  const double _t528 = _t243*_t485 - _t243*_t487 + _t511*_t527 - _t525*_t526;
  const double _t531 = _t230*_t479;
  const double _t532 = _t22*_t88;
  const double _t533 = _t230*_t532;
  const double _t534 = _t467*_t89;
  const double _t535 = _t359*_t89;
  const double _t536 = _t232*_t534 - _t232*_t535 + _t511*_t533 - _t531*_t532;
  const double _t539 = _t169*_t222;
  const double _t540 = _t169*_t227;
  const double _t541 = _t227*_t234;
  const double _t542 = _t534*_t93;
  const double _t543 = _t535*_t93;
  const double _t544 = _t222*_t234*_t96 - _t539*_t96 - _t540*_t93 + _t541*_t93 + _t542*_t96 - _t543*_t96;
  const double _t547 = _t227*_t479;
  const double _t548 = _t227*_t511;
  const double _t549 = _t243*_t534 - _t243*_t535 - _t547*_t96 + _t548*_t96;
  const double _t551 = pow(na, -0.5e1);
  const double _t552 = (_t22 * _t22 * _t22);
  const double _t553 = _t551*_t552;
  const double _t554 = 5.7037500000000002e-7*_t132*_t300*_t551*_t552 - _t359*_t553;
  const double _t556 = _t232*_t359;
  const double _t557 = 5.7037500000000002e-7*_t132*_t230*_t231*_t30*_t300*_t31 - _t556*_t96;
  const double _t559 = _t243*_t359;
  const double _t560 = 5.7037500000000002e-7*_t132*_t22*_t23*_t241*_t242*_t300 - _t559*_t93;
  const double _t562 = pow(nb, -0.5e1);
  const double _t563 = (_t30 * _t30 * _t30);
  const double _t564 = _t562*_t563;
  const double _t565 = 5.7037500000000002e-7*_t132*_t300*_t562*_t563 - _t359*_t564;
  const double _t246 = _t123*_t73;
  const double _t247 = 0.3e1*_t246;
  const double _t250 = -_t249*_t42;
  const double _t257 = _t108*_t4;
  const double _t260 = _hc0[9]*_t111;
  const double _t261 = -_hc0[12]*_t49;
  const double _t262 = _hc0[10]*_t48 + _t261;
  const double _t263 = _hc0[10]*_t49;
  const double _t264 = _hc0[7]*_t48 - _t263;
  const double _t265 = _hc0[6]*_t106 + _t260 - _t262*_t49 + _t264*_t48;
  const double _t266 = _hc0[6]*_t111;
  const double _t267 = -_hc0[7]*_t49;
  const double _t268 = _hc0[3]*_t48 + _t267;
  const double _t269 = _hc0[2]*_t106 - _t264*_t49 + _t266 + _t268*_t48;
  const double _t271 = _hc1[5]*_t270;
  const double _t272 = -_t271;
  const double _t274 = _hc1[9]*_t111;
  const double _t275 = -_hc1[12]*_t49;
  const double _t276 = _hc1[10]*_t48 + _t275;
  const double _t277 = _hc1[10]*_t49;
  const double _t278 = _hc1[7]*_t48 - _t277;
  const double _t279 = _hc1[6]*_t106 + _t274 - _t276*_t49 + _t278*_t48;
  const double _t280 = _hc1[6]*_t111;
  const double _t281 = -_hc1[7]*_t49;
  const double _t282 = _hc1[3]*_t48 + _t281;
  const double _t283 = _hc1[2]*_t106 - _t278*_t49 + _t280 + _t282*_t48;
  const double _t284 = -_hc2[5]*_t270;
  const double _t286 = _hc2[9]*_t111;
  const double _t287 = -_hc2[12]*_t49;
  const double _t288 = _hc2[10]*_t47 + _t287;
  const double _t289 = _hc2[10]*_t49;
  const double _t290 = _hc2[7]*_t47 - _t289;
  const double _t291 = _hc2[6]*_t118 + _t286 - _t288*_t49 + _t290*_t47;
  const double _t292 = _hc2[6]*_t111;
  const double _t293 = -_hc2[7]*_t49;
  const double _t294 = _hc2[3]*_t47 + _t293;
  const double _t295 = _hc2[2]*_t118 - _t290*_t49 + _t292 + _t294*_t47;
  const double _t296 = _hc0[1]*_t256 + _t110*_t259 + _t250 + _t257*_t258 - _t265*_t49 + _t269*_t48 + my_piecewise3(_t11, 0, _hc1[1]*_t256 + _t114*_t273 + _t116*_t259 + _t272 - _t279*_t49 + _t283*_t48) + my_piecewise3(_t12, 0, _hc2[1]*_t255 + _t120*_t273 + _t122*_t285 + _t284 - _t291*_t49 + _t295*_t47);
  const double _t297 = _t296*_t40;
  const double _t298 = _t1*_t52;
  const double _t299 = 0.3e1*_t298;
  const double _t332 = _t13*_t331;
  const double _t335 = _hc0[7]*_t76 - _t263;
  const double _t336 = _hc0[10]*_t76 + _t261;
  const double _t337 = _t260 - _t336*_t49;
  const double _t338 = _hc0[6]*_t105 + _t335*_t48 + _t337;
  const double _t339 = _hc0[3]*_t76 + _t267;
  const double _t340 = _t266 - _t335*_t49;
  const double _t341 = _hc0[2]*_t105 + _t339*_t48 + _t340;
  const double _t342 = _hc2[10]*_t75 + _t287;
  const double _t343 = _t342*_t49;
  const double _t344 = _hc2[7]*_t75 - _t289;
  const double _t345 = -_hc2[6]*_t105 + (0.2e1 / 0.9e1)*_hc2[9]*_t2*_t3*_t99 - _t343 + _t344*_t47;
  const double _t346 = _t344*_t49;
  const double _t347 = _hc2[3]*_t75 + _t293;
  const double _t348 = -_hc2[2]*_t105 + (0.2e1 / 0.9e1)*_hc2[6]*_t2*_t3*_t99 - _t346 + _t347*_t47;
  const double _t349 = _hc1[7]*_t76 - _t277;
  const double _t350 = _hc1[10]*_t76 + _t275;
  const double _t351 = _t274 - _t350*_t49;
  const double _t352 = _hc1[6]*_t105 + _t349*_t48 + _t351;
  const double _t353 = _hc1[3]*_t76 + _t281;
  const double _t354 = _t280 - _t349*_t49;
  const double _t355 = _hc1[2]*_t105 + _t353*_t48 + _t354;
  const double _t356 = _hc0[1]*_t334 + _t105*_t110 + _t106*_t156 + _t108*_t111 + _t111*_t163 + _t250 - _t338*_t49 + _t341*_t48 + my_piecewise3(_t11, 0, _hc1[1]*_t334 + _t105*_t116 + _t106*_t157 + _t111*_t114 + _t111*_t158 + _t272 - _t352*_t49 + _t355*_t48) + my_piecewise3(_t12, 0, _hc2[1]*_t333 - _t105*_t122 + _t111*_t120 + _t111*_t160 + _t118*_t162 + _t284 - _t345*_t49 + _t348*_t47);
  const double _t358 = _t123*_t91;
  const double _t387 = _t1*_t13;
  const double _t388 = _t1*_t165;
  const double _t391 = 0.2e1*_t166 + 0.2e1*_t167 + 0.2e1*_t168 + 0.2e1*_t188;
  const double _t392 = _t77*_t91;
  const double _t393 = _hc0[2]*_t189 + _t339*_t76 + _t340;
  const double _t395 = _hc1[6]*_t189 + _t349*_t76 + _t351;
  const double _t396 = _t395*_t49;
  const double _t397 = _hc1[2]*_t189 + _t353*_t76 + _t354;
  const double _t398 = _hc2[2]*_t190 + _t292 - _t346 + _t347*_t75;
  const double _t399 = _hc2[6]*_t190 + _t286 - _t343 + _t344*_t75;
  const double _t400 = _t160*_t273 + _t284 - _t399*_t49;
  const double _t401 = _hc0[6]*_t189 + _t335*_t76 + _t337;
  const double _t402 = _t163*_t273 + _t250 - _t401*_t49;
  const double _t403 = -_hc0[1]*_t104 - _hc0[1]*_t254 + _t156*_t394 + _t393*_t48 + _t402 + my_piecewise3(_t11, 0, -_hc1[1]*_t104 - _hc1[1]*_t254 + 0.4e1*_t103*_t157*_t7 + (0.4e1 / 0.9e1)*_t158*_t2*_t3*_t99 - _t271 - _t396 + _t397*_t48) + my_piecewise3(_t12, 0, _hc2[1]*_t104 + _hc2[1]*_t254 - _t162*_t394 + _t398*_t47 + _t400);
  const double _t404 = _t191*_t73;
  const double _t427 = _t1*_t191;
  const double _t432 = 0.2e1*_t162;
  const double _t433 = _hc0[1]*_t430 + _t156*_t431 + _t393*_t76 + _t402 + my_piecewise3(_t11, 0, _hc1[1]*_t430 + _t157*_t431 + _t158*_t273 + _t272 - _t396 + _t397*_t76) + my_piecewise3(_t12, 0, _hc2[1]*_t429 + _t190*_t432 + _t398*_t75 + _t400);
  const double _t434 = _t40*_t433;
  const double _t435 = 0.3e1*_t193;
  const double _t464 = _t13*_t463;
  const double _t465 = _t123*_t94;
  const double _t466 = 0.2e1*_t298;
  const double _t476 = _t13*_t475;
  const double _t477 = _t123*_t97;
  const double _t482 = _t13*_t481;
  const double _t494 = _t191*_t94;
  const double _t495 = 0.2e1*_t193;
  const double _t500 = _t13*_t499;
  const double _t501 = _t191*_t97;
  const double _t507 = _t13*_t506;
  const double _t508 = _t235*_t52;
  const double _t514 = _t13*_t513;
  const double _t515 = _t239*_t52;
  const double _t523 = _t13*_t522;
  const double _t524 = _t244*_t52;
  const double _t529 = _t13*_t528;
  const double _t530 = _t235*_t77;
  const double _t537 = _t13*_t536;
  const double _t538 = _t239*_t77;
  const double _t545 = _t13*_t544;
  const double _t546 = _t244*_t77;
  const double _t550 = _t13*_t549;
  const double _t555 = _t13*_t554;
  const double _t558 = _t13*_t557;
  const double _t561 = _t13*_t560;
  const double _t566 = _t13*_t565;
  const double d3F_dna3 = _t1*_t247 + _t1*_t297 + _t1*_t332 + 0.3e1*_t124 + 0.6e1*_t125 + _t154*_t299 + 0.3e1*_t155;
  const double d3F_dna2_dnb = _t1*_t358 + _t124 + _t126 + _t154*_t193 + _t155 + _t298*_t390 + _t356*_t357 + _t386*_t387 + _t388*_t389 + _t391;
  const double d3F_dna_dnb2 = _t1*_t404 + _t192 + _t193*_t390 + _t194*_t388 + _t211*_t298 + _t212 + _t357*_t403 + _t387*_t426 + _t391 + 0.2e1*_t392;
  const double d3F_dnb3 = _t1*_t434 + _t1*_t464 + 0.3e1*_t192 + _t211*_t435 + 0.3e1*_t212 + 0.6e1*_t392 + _t427*_t428;
  const double d3F_dna2_dla = _t1*_t465 + _t1*_t476 + 0.2e1*_t213 + _t215*_t466 + 0.2e1*_t216;
  const double d3F_dna2_dlb = _t1*_t477 + _t1*_t482 + 0.2e1*_t217 + _t219*_t466 + 0.2e1*_t220;
  const double d3F_dna_dnb_dla = _t193*_t215 + _t213 + _t216 + _t221 + _t224*_t298 + _t225 + _t387*_t491 + _t388*_t94;
  const double d3F_dna_dnb_dlb = _t193*_t219 + _t217 + _t220 + _t226 + _t228*_t298 + _t229 + _t387*_t493 + _t388*_t97;
  const double d3F_dnb2_dla = _t1*_t494 + _t1*_t500 + 0.2e1*_t221 + _t224*_t495 + 0.2e1*_t225;
  const double d3F_dnb2_dlb = _t1*_t501 + _t1*_t507 + 0.2e1*_t226 + _t228*_t495 + 0.2e1*_t229;
  const double d3F_dna_dla2 = _t1*_t508 + _t1*_t514 + _t236;
  const double d3F_dna_dla_dlb = _t1*_t515 + _t1*_t523 + _t240;
  const double d3F_dna_dlb2 = _t1*_t524 + _t1*_t529 + _t245;
  const double d3F_dnb_dla2 = _t1*_t530 + _t1*_t537 + _t236;
  const double d3F_dnb_dla_dlb = _t1*_t538 + _t1*_t545 + _t240;
  const double d3F_dnb_dlb2 = _t1*_t546 + _t1*_t550 + _t245;
  const double d3F_dla3 = _t1*_t555;
  const double d3F_dla2_dlb = _t1*_t558;
  const double d3F_dla_dlb2 = _t1*_t561;
  const double d3F_dlb3 = _t1*_t566;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
#endif
#if _KMAX >= 4
  const double _t570 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t571 = (0.140e3 / 0.81e2)*_t570;
  const double _t573 = 0.24e2*_t252;
  const double _t574 = 0.24e2*_t7/pow(_t1, 0.5e1);
  const double _t575 = -_t573 + _t574;
  const double _t576 = (0.14e2 / 0.9e1)*_t248;
  const double _t577 = 0.3e1*_t256;
  const double _t578 = (0.2e1 / 0.3e1)*_t4*_t99;
  const double _t579 = 0.3e1*_t106;
  const double _t594 = _t4*_t571;
  const double _t596 = _t4*_t576;
  const double _t612 = -_t575;
  const double _t625 = (_t70 * _t70 * _t70 * _t70);
  const double _t626 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t627 = _t33*_t626;
  const double _t628 = 7.4148750000000004e-9*_t302;
  const double _t629 = pow(_t38, -0.5e1);
  const double _t630 = (_t153 * _t153);
  const double _t631 = (0.40e2 / 0.3e1)*la;
  const double _t632 = 0.10e2*la;
  const double _t633 = _t134*_t631 - _t136*_t632 + 0.3e1*_t145 + 0.3e1*_t152;
  const double _t634 = (0.80e2 / 0.3e1)*la;
  const double _t635 = -0.880e3 / 0.27e2*_t309*la + _t311*_t634 - _t313*_t632 + 0.2e1*_t322 + 0.2e1*_t329;
  const double _t636 = _t308*la;
  const double _t637 = _t54*la;
  const double _t638 = (0.40e2 / 0.81e2)/(_t60 * _t60 * _t60 * _t60);
  const double _t639 = _t57*_t638;
  const double _t640 = _t315*_t57;
  const double _t641 = _t138*_t640;
  const double _t642 = (0.40e2 / 0.81e2)/(_t67 * _t67 * _t67 * _t67);
  const double _t643 = _t64*_t642;
  const double _t644 = _t324*_t64;
  const double _t645 = _t147*_t644;
  const double _t646 = _t133*_t143*_t634 + (0.6160e4 / 0.81e2)*_t22*la/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t24*my_piecewise3(_t16, 0, (_t142 * _t142)*_t451 - 0.20e2 / 0.9e1*_t142*_t641 + (0.40e2 / 0.9e1)*_t175*_t318 + (_t58 * _t58 * _t58 * _t58)*_t639 + _t87*my_piecewise3(_t18, _t575, 0)) + _t32*my_piecewise3(_t26, 0, (_t146 * _t146)*_t457 - 0.20e2 / 0.9e1*_t146*_t645 + (0.40e2 / 0.9e1)*_t181*_t323 + _t643*(_t65 * _t65 * _t65 * _t65) + _t83*my_piecewise3(_t27, _t612, 0)) - 0.20e2 / 0.3e1*_t320*_t637 - 0.1760e4 / 0.27e2*_t62*_t636;
  const double _t653 = 0.3e1*_t187;
  const double _t654 = 0.12e2*_t252;
  const double _t655 = _t574 - _t654;
  const double _t662 = 0.2e1*_t334;
  const double _t663 = (0.28e2 / 0.27e2)*_t248;
  const double _t671 = _t4*_t663;
  const double _t674 = -_t655;
  const double _t685 = _t627*_t628;
  const double _t686 = _t69*lb;
  const double _t687 = -0.5e1*_t171*la + 0.3e1*_t179 + 0.3e1*_t185 - _t447*_t686;
  const double _t688 = _t199*lb;
  const double _t689 = -_t151*_t688 + (0.80e2 / 0.9e1)*_t364*la - 0.20e2 / 0.3e1*_t367*la + 0.2e1*_t376 + 0.2e1*_t384;
  const double _t690 = (0.10e2 / 0.9e1)*_t174;
  const double _t691 = _t315*_t59*_t86;
  const double _t692 = (0.10e2 / 0.9e1)*_t691;
  const double _t693 = (0.10e2 / 0.9e1)*_t180;
  const double _t694 = _t324*_t66*_t82;
  const double _t695 = (0.10e2 / 0.9e1)*_t694;
  const double _t696 = _t133*_t177*_t631 + _t24*my_piecewise3(_t16, 0, _t142*_t174*_t451 - _t142*_t692 + _t317*_t638*_t86 + _t318*_t373 + _t319*_t369 - _t641*_t690 + _t87*my_piecewise3(_t18, _t655, 0)) + _t32*my_piecewise3(_t26, 0, _t146*_t180*_t457 - _t146*_t695 + _t323*_t379 + _t326*_t642*_t82 + _t327*_t377 - _t645*_t693 + _t83*my_piecewise3(_t27, _t674, 0)) - _t328*_t80*lb - 0.5e1*_t374*_t637 - 0.440e3 / 0.27e2*_t636*_t88;
  const double _t718 = _t363*_t70;
  const double _t719 = _t300*_t303;
  const double _t720 = 3.7074374999999995e-6*_t89;
  const double _t721 = _t719*_t720;
  const double _t722 = _t183*lb;
  const double _t723 = -0.10e2 / 0.3e1*_t409*la + 0.2e1*_t418 + 0.2e1*_t424 + _t437*_t686 - _t439*_t722;
  const double _t724 = (0.40e2 / 0.9e1)*_t133*_t203*la + _t151*_t197*lb + _t24*my_piecewise3(_t16, 0, _t138*_t202*_t639 + _t141*_t142*_t201 - _t142*_t202*_t371 + (_t174 * _t174)*_t414 - 0.40e2 / 0.27e2*_t174*_t691 - _t201*_t372 + _t369*_t415 + _t370*_t413 + _t87*my_piecewise3(_t18, _t574, 0)) + _t32*my_piecewise3(_t26, 0, _t146*_t150*_t206 - _t146*_t205*_t380 + _t147*_t205*_t643 + (_t180 * _t180)*_t420 - 0.40e2 / 0.27e2*_t180*_t694 - _t206*_t381 + _t377*_t421 + _t378*_t419 + _t83*my_piecewise3(_t27, -_t574, 0)) - _t382*_t688 - 0.10e2 / 0.3e1*_t416*_t637;
  const double _t729 = 0.18e2*_t253;
  const double _t730 = _t251*_t7;
  const double _t734 = 0.2e1*_t190;
  const double _t738 = _t186*_t300;
  const double _t739 = 5.5611562499999989e-6*_t303;
  const double _t740 = _t195*_t739;
  const double _t741 = 5.8499999999999999e-5*_t71;
  const double _t742 = _t130*_t741;
  const double _t743 = _t574 + _t654;
  const double _t744 = _t202*_t640;
  const double _t745 = _t205*_t644;
  const double _t746 = _t24*my_piecewise3(_t16, 0, _t174*_t452 + _t176*_t449 - _t201*_t692 + _t413*_t451*_t86 + _t450*_t59*_t638 - _t690*_t744 + _t87*my_piecewise3(_t18, _t743, 0)) + _t32*my_piecewise3(_t26, 0, _t180*_t458 + _t182*_t456 - _t206*_t695 + _t419*_t457*_t82 + _t455*_t642*_t66 - _t693*_t745 + _t83*my_piecewise3(_t27, -_t743, 0)) - _t422*_t447*lb - _t443*_t686 + _t445*_t722 - 0.5e1 / 0.3e1*_t453*_t637;
  const double _t747 = _t573 + _t574;
  const double _t748 = 0.3e1*_t430;
  const double _t749 = 0.3e1*_t189;
  const double _t750 = -_t747;
  const double _t751 = (_t89 * _t89 * _t89 * _t89);
  const double _t752 = (_t210 * _t210);
  const double _t753 = _t30*lb;
  const double _t754 = _t84*lb;
  const double _t755 = 0.10e2*_t79;
  const double _t756 = 0.3e1*_t204 + 0.3e1*_t209 + _t445*_t753 - _t754*_t755;
  const double _t757 = (0.80e2 / 0.3e1)*_t196;
  const double _t758 = _t207*lb;
  const double _t759 = -0.880e3 / 0.27e2*_t442*_t753 + 0.2e1*_t454 + 0.2e1*_t461 + _t754*_t757 - _t755*_t758;
  const double _t760 = _t24*my_piecewise3(_t16, 0, (0.40e2 / 0.9e1)*_t140*_t449*_t86 + (_t201 * _t201)*_t451 - 0.20e2 / 0.9e1*_t201*_t744 + _t639*(_t86 * _t86 * _t86 * _t86) + _t87*my_piecewise3(_t18, _t747, 0)) + _t32*my_piecewise3(_t26, 0, (0.40e2 / 0.9e1)*_t149*_t456*_t82 + (_t206 * _t206)*_t457 - 0.20e2 / 0.9e1*_t206*_t745 + _t643*(_t82 * _t82 * _t82 * _t82) + _t83*my_piecewise3(_t27, _t750, 0)) - _t439*_t459*lb - 0.1760e4 / 0.27e2*_t442*_t754 + (0.6160e4 / 0.81e2)*_t753/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t757*_t758;
  const double _t763 = _t301*_t685;
  const double _t764 = -0.5e1*_t55 + 0.3e1*_t63;
  const double _t765 = 2.4098343749999995e-8*_t37*_t627*_t629;
  const double _t766 = 0.2e1*_t144 + _t305 - _t306;
  const double _t767 = -_t310 + _t312 - _t314 + _t321;
  const double _t768 = _t169*_t330;
  const double _t769 = _t300*_t739;
  const double _t770 = _t487*_t96;
  const double _t772 = _t127*_t685;
  const double _t773 = _t772*_t89;
  const double _t774 = 0.2e1*_t178 - _t361;
  const double _t775 = _t127*_t765;
  const double _t776 = _t775*_t89;
  const double _t777 = _t365 - _t368 + _t375;
  const double _t778 = _t153*_t534;
  const double _t779 = _t153*_t535;
  const double _t780 = _t359*_t718;
  const double _t781 = _t169*_t385;
  const double _t782 = _t234*_t385;
  const double _t788 = 0.2e1*_t184 - _t362;
  const double _t789 = _t132*_t300;
  const double _t790 = 1.14075e-6*_t89;
  const double _t791 = _t789*_t790;
  const double _t792 = _t70*_t791;
  const double _t793 = -_t366 + _t383;
  const double _t794 = _t218*_t70;
  const double _t795 = _t485*_t96;
  const double _t797 = _t195*_t685;
  const double _t798 = _t70*_t797;
  const double _t799 = -_t410 + _t417;
  const double _t800 = _t195*_t765;
  const double _t801 = _t70*_t800;
  const double _t802 = _t407*_t510;
  const double _t803 = _t222*_t300;
  const double _t804 = _t303*_t720;
  const double _t805 = _t803*_t804;
  const double _t806 = _t222*_t479;
  const double _t807 = _t222*_t511;
  const double _t808 = _t738*_t93;
  const double _t809 = _t132*_t790;
  const double _t810 = _t169*_t425;
  const double _t811 = _t234*_t425;
  const double _t812 = _t408 - _t411 + _t423;
  const double _t813 = _t738*_t96;
  const double _t816 = _t436*_t685;
  const double _t817 = _t169*_t462;
  const double _t818 = -_t30*_t447 + 0.3e1*_t85;
  const double _t819 = 0.2e1*_t208 + _t438 - _t440;
  const double _t820 = -_t444 + _t446 - _t448 + _t460;
  const double _t821 = _t534*_t96;
  const double _t822 = _t535*_t96;
  const double _t823 = _t70*_t789;
  const double _t824 = 1.14075e-6*_t823;
  const double _t825 = _t471*_t93;
  const double _t826 = _t511*_t93;
  const double _t827 = _t70*_t719;
  const double _t828 = 3.7074374999999995e-6*_t827;
  const double _t829 = _t153*_t467;
  const double _t830 = _t153*_t359;
  const double _t831 = _t169*_t93;
  const double _t832 = _t234*_t93;
  const double _t833 = _t234*_t96;
  const double _t834 = 3.7074374999999995e-6*_t719;
  const double _t835 = _t834*_t93;
  const double _t836 = (_t69 * _t69);
  const double _t837 = _t241*_t511;
  const double _t838 = _t151*_t30;
  const double _t839 = _t685*_t70;
  const double _t840 = _t839*_t89;
  const double _t841 = _t70*_t765;
  const double _t842 = _t841*_t89;
  const double _t843 = _t186*_t467;
  const double _t844 = _t186*_t359;
  const double _t845 = _t479*_t96;
  const double _t846 = _t227*_t96;
  const double _t847 = _t511*_t96;
  const double _t848 = (_t88 * _t88);
  const double _t849 = _t230*_t511;
  const double _t850 = _t203*_t22;
  const double _t851 = _t533*_t89;
  const double _t852 = _t210*_t467;
  const double _t853 = _t210*_t359;
  const double _t854 = _t791*_t96;
  const double _t855 = 1.7111250000000001e-6*_t789;
  const double _t856 = _t214*_t232;
  const double _t857 = _t232*_t96;
  const double _t858 = _t243*_t93;
  const double _t859 = _t685*_t89;
  const double _t860 = _t227*_t243;
  const double _t861 = (_t22 * _t22 * _t22 * _t22)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t862 = _t553*_t96;
  const double _t863 = _t232*_t243;
  const double _t864 = _t564*_t93;
  const double _t865 = (_t30 * _t30 * _t30 * _t30)/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t567 = _t1*_t296;
  const double _t568 = _t154*_t52;
  const double _t569 = _t1*_t123;
  const double _t572 = _t42*_t571;
  const double _t580 = _hc0[9]*_t270;
  const double _t581 = -_t580;
  const double _t582 = _hc0[12]*_t111;
  const double _t583 = -_hc0[14]*_t49;
  const double _t584 = -_hc0[13]*_t49;
  const double _t585 = _hc0[11]*_t48 + _t584;
  const double _t586 = _hc0[10]*_t111;
  const double _t587 = _hc0[11]*_t49;
  const double _t588 = _hc0[8]*_t48 - _t587;
  const double _t589 = _hc0[7]*_t106 + _t48*_t588 - _t49*_t585 + _t586;
  const double _t590 = _hc0[6]*_t270;
  const double _t591 = -_t590;
  const double _t592 = _hc0[7]*_t111;
  const double _t593 = -_hc0[8]*_t49;
  const double _t595 = _hc1[5]*_t594;
  const double _t597 = _hc1[9]*_t270;
  const double _t598 = -_t597;
  const double _t599 = _hc1[12]*_t111;
  const double _t600 = -_hc1[14]*_t49;
  const double _t601 = -_hc1[13]*_t49;
  const double _t602 = _hc1[11]*_t48 + _t601;
  const double _t603 = _hc1[10]*_t111;
  const double _t604 = _hc1[11]*_t49;
  const double _t605 = _hc1[8]*_t48 - _t604;
  const double _t606 = _hc1[7]*_t106 + _t48*_t605 - _t49*_t602 + _t603;
  const double _t607 = _hc1[6]*_t270;
  const double _t608 = -_t607;
  const double _t609 = _hc1[7]*_t111;
  const double _t610 = -_hc1[8]*_t49;
  const double _t611 = _hc2[5]*_t594;
  const double _t613 = -_hc2[9]*_t270;
  const double _t614 = _hc2[12]*_t111;
  const double _t615 = -_hc2[14]*_t49;
  const double _t616 = -_hc2[13]*_t49;
  const double _t617 = _hc2[11]*_t47 + _t616;
  const double _t618 = _hc2[10]*_t111;
  const double _t619 = _hc2[11]*_t49;
  const double _t620 = _hc2[8]*_t47 - _t619;
  const double _t621 = _hc2[7]*_t118 + _t47*_t620 - _t49*_t617 + _t618;
  const double _t622 = -_hc2[6]*_t270;
  const double _t623 = _hc2[7]*_t111;
  const double _t624 = -_hc2[8]*_t49;
  const double _t647 = _t165*_t73;
  const double _t648 = _t356*_t40;
  const double _t649 = _t1*_t356;
  const double _t650 = _t154*_t77;
  const double _t651 = 0.3e1*_t388;
  const double _t652 = _t187*_t52;
  const double _t656 = _hc0[8]*_t76 - _t587;
  const double _t657 = _hc0[11]*_t76 + _t584;
  const double _t658 = -_t49*_t657 + _t586;
  const double _t659 = _hc0[7]*_t105 + _t48*_t656 + _t658;
  const double _t660 = _hc0[4]*_t76 + _t593;
  const double _t661 = -_t49*_t656 + _t592;
  const double _t664 = -_t49*(_hc0[13]*_t76 + _t583) + _t582;
  const double _t665 = _hc1[8]*_t76 - _t604;
  const double _t666 = _hc1[11]*_t76 + _t601;
  const double _t667 = -_t49*_t666 + _t603;
  const double _t668 = _hc1[7]*_t105 + _t48*_t665 + _t667;
  const double _t669 = _hc1[4]*_t76 + _t610;
  const double _t670 = -_t49*_t665 + _t609;
  const double _t672 = -_t49*(_hc1[13]*_t76 + _t600) + _t599;
  const double _t673 = _t273*_t352 + _t595;
  const double _t675 = _hc2[8]*_t75 - _t619;
  const double _t676 = _hc2[11]*_t75 + _t616;
  const double _t677 = -_t49*_t676 + _t618;
  const double _t678 = -_hc2[7]*_t105 + _t47*_t675 + _t677;
  const double _t679 = _t49*_t675;
  const double _t680 = _hc2[4]*_t75 + _t624;
  const double _t681 = _t49*(_hc2[13]*_t75 + _t615);
  const double _t682 = _t273*_t345 + _t611;
  const double _t683 = _t273*_t338 + _t572;
  const double _t684 = _t13*_t386;
  const double _t697 = _t165*_t91;
  const double _t698 = _t40*_t403;
  const double _t699 = _t1*_t403;
  const double _t700 = _t211*_t52;
  const double _t701 = _t187*_t77;
  const double _t702 = _hc0[1]*_t574;
  const double _t703 = _hc0[7]*_t189 + _t656*_t76 + _t658;
  const double _t704 = _t49*_t703;
  const double _t705 = _hc0[3]*_t189 + _t660*_t76 + _t661;
  const double _t706 = _t49*(_hc0[10]*_t189 + _t657*_t76 + _t664);
  const double _t707 = _hc1[1]*_t574;
  const double _t708 = _hc1[7]*_t189 + _t665*_t76 + _t667;
  const double _t709 = _t49*_t708;
  const double _t710 = _hc1[3]*_t189 + _t669*_t76 + _t670;
  const double _t711 = _t49*(_hc1[10]*_t189 + _t666*_t76 + _t672);
  const double _t712 = _hc2[3]*_t190 + _t623 - _t679 + _t680*_t75;
  const double _t713 = _hc2[7]*_t190 + _t675*_t75 + _t677;
  const double _t714 = _t273*_t344 - _t49*_t713 + _t622;
  const double _t715 = _hc2[1]*_t574;
  const double _t716 = _t273*_t342 - _t49*(_hc2[10]*_t190 + _t614 + _t676*_t75 - _t681) + _t613;
  const double _t717 = _t13*_t426;
  const double _t725 = _t191*_t91;
  const double _t726 = _t1*_t433;
  const double _t727 = _t211*_t77;
  const double _t728 = _hc0[2]*_t430 + _t273*_t335 + _t339*_t431 + _t591 - _t704 + _t705*_t76;
  const double _t731 = _hc1[2]*_t430 + _t273*_t349 + _t353*_t431 + _t608 - _t709 + _t710*_t76;
  const double _t732 = -_t158*_t596 + _t395*_t578 - _t49*(_hc1[6]*_t430 + _t273*_t350 + _t349*_t431 + _t598 + _t708*_t76 - _t711) + _t595;
  const double _t733 = _t160*_t596;
  const double _t735 = _t49*(_hc2[6]*_t429 + _t344*_t734 + _t713*_t75 + _t716);
  const double _t736 = _hc2[2]*_t429 + _t347*_t734 + _t712*_t75 + _t714;
  const double _t737 = -_t163*_t596 + _t401*_t578 - _t49*(_hc0[6]*_t430 + _t273*_t336 + _t335*_t431 + _t581 + _t703*_t76 - _t706) + _t572;
  const double _t761 = 0.6e1*_t52;
  const double _t762 = 0.3e1*_t569;
  const double _t771 = 0.2e1*_t52;
  const double _t783 = 0.2e1*_t388;
  const double _t784 = 0.2e1*_t165;
  const double _t785 = 0.2e1*_t13;
  const double _t786 = 0.2e1*_t77;
  const double _t787 = _t215*_t786 + _t224*_t771 + _t491*_t785 + _t784*_t94;
  const double _t796 = _t219*_t786 + _t228*_t771 + _t493*_t785 + _t784*_t97;
  const double _t814 = 0.6e1*_t77;
  const double _t815 = 0.3e1*_t427;
  const double d4F_dna4 = 0.6e1*_t154*_t569 + 0.12e2*_t246 + 0.4e1*_t297 + 0.4e1*_t298*_t331 + 0.4e1*_t332 + _t357*(_hc0[1]*_t575 + _t110*_t577 - _t257*_t576 + _t265*_t578 + _t269*_t579 + _t48*(_hc0[2]*_t256 + _t259*_t268 + _t264*_t273 + _t48*(_hc0[3]*_t106 + _t48*(_hc0[4]*_t48 + _t593) - _t49*_t588 + _t592) - _t49*_t589 + _t591) - _t49*(_hc0[6]*_t256 + _t259*_t264 + _t262*_t273 + _t48*_t589 - _t49*(_hc0[10]*_t106 + _t48*_t585 - _t49*(_hc0[13]*_t48 + _t583) + _t582) + _t581) + _t572 + my_piecewise3(_t11, 0, _hc1[1]*_t575 - _t114*_t596 + _t116*_t577 + _t279*_t578 + _t283*_t579 + _t48*(_hc1[2]*_t256 + _t259*_t282 + _t273*_t278 + _t48*(_hc1[3]*_t106 + _t48*(_hc1[4]*_t48 + _t610) - _t49*_t605 + _t609) - _t49*_t606 + _t608) - _t49*(_hc1[6]*_t256 + _t259*_t278 + _t273*_t276 + _t48*_t606 - _t49*(_hc1[10]*_t106 + _t48*_t602 - _t49*(_hc1[13]*_t48 + _t600) + _t599) + _t598) + _t595) + my_piecewise3(_t12, 0, _hc2[1]*_t612 + 0.3e1*_t118*_t295 - _t120*_t596 + 0.3e1*_t122*_t255 + _t291*_t578 + _t47*(_hc2[2]*_t255 + _t273*_t290 + _t285*_t294 + _t47*(_hc2[3]*_t118 + _t47*(_hc2[4]*_t47 + _t624) - _t49*_t620 + _t623) - _t49*_t621 + _t622) - _t49*(_hc2[6]*_t255 + _t273*_t288 + _t285*_t290 + _t47*_t621 - _t49*(_hc2[10]*_t118 + _t47*_t617 - _t49*(_hc2[13]*_t47 + _t615) + _t614) + _t613) + _t611)) + _t387*(5.7037500000000002e-7*_t127*_t132*_t153*_t300 + 5.7037500000000002e-7*_t127*_t132*_t300*_t307 + 5.7037500000000002e-7*_t127*_t132*_t300*_t633 + 6.3374999999999995e-5*_t128*_t129*_t132*_t153*_t307*_t37 + 0.00012674999999999999*_t128*_t129*_t132*_t330*_t37*_t70 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t630 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t635*_t70 - _t153*_t360 - _t169*_t630 - _t170*_t635 - _t307*_t360 - _t307*_t473 + 0.001*_t33*_t34*_t39*_t646 + 2.4098343749999995e-8*_t33*_t37*_t625*_t626*_t629 - _t330*_t480 - _t360*_t633 - _t625*_t627*_t628 - _t646*_t90) + 0.4e1*_t567*_t73 + 0.12e2*_t568;
  const double d4F_dna3_dnb = _t154*_t651 + _t193*_t331 + _t247 + _t297 + _t299*_t386 + _t332 + _t357*(_hc0[1]*_t655 + _t105*_t269 + _t110*_t662 + _t111*_t265 + _t156*_t256 - _t163*_t270 - _t257*_t663 + _t259*_t341 + _t48*(_hc0[2]*_t334 + _t105*_t268 + _t106*_t339 + _t111*_t264 + _t111*_t335 + _t48*(_hc0[3]*_t105 + _t48*_t660 + _t661) - _t49*_t659 + _t591) - _t49*(_hc0[6]*_t334 + _t105*_t264 + _t106*_t335 + _t111*_t262 + _t111*_t336 + _t48*_t659 - _t49*(_hc0[10]*_t105 + _t48*_t657 + _t664) + _t581) + _t683 + my_piecewise3(_t11, 0, _hc1[1]*_t655 + _t105*_t283 + _t111*_t279 - _t114*_t671 + _t116*_t662 + _t157*_t256 - _t158*_t270 + _t259*_t355 + _t48*(_hc1[2]*_t334 + _t105*_t282 + _t106*_t353 + _t111*_t278 + _t111*_t349 + _t48*(_hc1[3]*_t105 + _t48*_t669 + _t670) - _t49*_t668 + _t608) - _t49*(_hc1[6]*_t334 + _t105*_t278 + _t106*_t349 + _t111*_t276 + _t111*_t350 + _t48*_t668 - _t49*(_hc1[10]*_t105 + _t48*_t666 + _t672) + _t598) + _t673) + my_piecewise3(_t12, 0, _hc2[1]*_t674 - _t105*_t295 + _t111*_t291 - _t120*_t671 + 0.2e1*_t122*_t333 - _t160*_t270 + _t162*_t255 + _t285*_t348 + _t47*(_hc2[2]*_t333 - _t105*_t294 + _t111*_t290 + _t111*_t344 + _t118*_t347 + _t47*(-_hc2[3]*_t105 + (0.2e1 / 0.9e1)*_hc2[7]*_t2*_t3*_t99 + _t47*_t680 - _t679) - _t49*_t678 + _t622) - _t49*(_hc2[6]*_t333 - _t105*_t290 + _t111*_t288 + _t111*_t342 + _t118*_t344 + _t47*_t678 - _t49*(-_hc2[10]*_t105 + (0.2e1 / 0.9e1)*_hc2[12]*_t2*_t3*_t99 + _t47*_t676 - _t681) + _t613) + _t682)) + 0.3e1*_t358 + _t387*(5.7037500000000002e-7*_t127*_t132*_t300*_t687 + 6.3374999999999995e-5*_t128*_t129*_t132*_t153*_t186*_t37 + 6.3374999999999995e-5*_t128*_t129*_t132*_t186*_t307*_t37 + 6.3374999999999995e-5*_t128*_t129*_t132*_t330*_t37*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t385*_t70 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t689*_t70 + 5.7037500000000002e-7*_t132*_t153*_t300*_t70*_t89 + 5.7037500000000002e-7*_t132*_t300*_t307*_t70*_t89 - _t153*_t488 - _t170*_t385 - _t170*_t689 - _t186*_t473 - _t223*_t330 + 2.4098343749999995e-8*_t301*_t33*_t37*_t626*_t629*_t89 - _t301*_t685*_t89 - _t307*_t488 - _t307*_t489 + 0.001*_t33*_t34*_t39*_t696 - _t360*_t687 - _t696*_t90) + _t567*_t91 + 0.3e1*_t568 + _t569*_t653 + 0.6e1*_t647 + 0.3e1*_t648 + 0.3e1*_t649*_t73 + 0.3e1*_t650 + 0.6e1*_t652 + 0.3e1*_t684;
  const double d4F_dna2_dnb2 = _t154*_t427 + 0.4e1*_t187*_t388 + _t194*_t649 + _t211*_t569 + _t357*(-_t104*_t110 + _t106*_t393 - _t110*_t254 + _t111*_t401 + _t156*_t662 - _t163*_t671 - _t249*_t257 + _t341*_t394 + _t48*(-_hc0[2]*_t104 - _hc0[2]*_t254 + 0.4e1*_t103*_t339*_t7 + (0.4e1 / 0.9e1)*_t2*_t3*_t335*_t99 + _t48*_t705 - _t590 - _t704) - _t49*(-_hc0[6]*_t104 - _hc0[6]*_t254 + 0.4e1*_t103*_t335*_t7 + (0.4e1 / 0.9e1)*_t2*_t3*_t336*_t99 + _t48*_t703 - _t580 - _t706) + _t683 + _t702 + my_piecewise3(_t11, 0, -_t104*_t116 + _t106*_t397 + _t111*_t395 - _t114*_t270 - _t116*_t254 + _t157*_t662 - _t158*_t671 + _t355*_t394 + _t48*(-_hc1[2]*_t104 - _hc1[2]*_t254 + 0.4e1*_t103*_t353*_t7 + (0.4e1 / 0.9e1)*_t2*_t3*_t349*_t99 + _t48*_t710 - _t607 - _t709) - _t49*(-_hc1[6]*_t104 - _hc1[6]*_t254 + 0.4e1*_t103*_t349*_t7 + (0.4e1 / 0.9e1)*_t2*_t3*_t350*_t99 + _t48*_t708 - _t597 - _t711) + _t673 + _t707) + my_piecewise3(_t12, 0, _t104*_t122 + _t111*_t399 + _t118*_t398 - _t120*_t270 + _t122*_t254 - _t160*_t671 + _t333*_t432 - _t348*_t394 + _t47*(_hc2[2]*_t104 + _hc2[2]*_t254 - _t347*_t394 + _t47*_t712 + _t714) - _t49*(_hc2[6]*_t104 + _hc2[6]*_t254 - _t344*_t394 + _t47*_t713 + _t716) + _t682 - _t715)) + 0.2e1*_t358 + _t386*_t495 + _t387*(5.7037500000000002e-7*_t127*_t132*_t210*_t300 + 2.4098343749999995e-8*_t127*_t195*_t33*_t37*_t626*_t629 - _t127*_t195*_t685 + 6.3374999999999995e-5*_t128*_t129*_t132*_t153*_t210*_t37 + 6.3374999999999995e-5*_t128*_t129*_t132*_t186*_t363*_t37 + 0.00012674999999999999*_t128*_t129*_t132*_t37*_t385*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t70*_t723 + 5.7037500000000002e-7*_t132*_t153*_t195*_t300 + 1.14075e-6*_t132*_t300*_t363*_t70*_t89 - _t153*_t405 - _t170*_t723 - _t210*_t360 - _t210*_t473 + 0.001*_t33*_t34*_t39*_t724 - _t363*_t489 - _t385*_t497 - _t718*_t721 - _t724*_t90) + _t389*_t699 + 0.2e1*_t404 + _t426*_t466 + 0.4e1*_t647 + 0.2e1*_t648 + 0.2e1*_t650 + 0.4e1*_t652 + 0.2e1*_t684 + 0.4e1*_t697 + 0.2e1*_t698 + 0.2e1*_t700 + 0.4e1*_t701 + 0.2e1*_t717;
  const double d4F_dna_dnb3 = _t211*_t651 + _t298*_t463 + _t357*(_hc0[1]*_t654 - _t156*_t251 - _t156*_t729 + _t393*_t730 + _t48*_t728 + _t702 + _t737 + my_piecewise3(_t11, 0, _hc1[1]*_t654 - _t157*_t251 - _t157*_t729 + _t397*_t730 + _t48*_t731 + _t707 + _t732) + my_piecewise3(_t12, 0, -_hc2[1]*_t654 + (0.140e3 / 0.81e2)*_hc2[5]*_t2*_t3*_t570 + 0.6e1*_t103*_t162 + 0.18e2*_t162*_t252*_t7 + (0.2e1 / 0.3e1)*_t2*_t3*_t399*_t99 - _t398*_t730 + _t47*_t736 - _t715 - _t733 - _t735)) + _t387*(0.00019012499999999997*_t128*_t129*_t132*_t186*_t210*_t37 + 0.00019012499999999997*_t128*_t129*_t132*_t37*_t425*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t462*_t70 + 1.7111250000000001e-6*_t132*_t186*_t195*_t300 + 5.7037500000000002e-7*_t132*_t210*_t300*_t70*_t89 + 5.7037500000000002e-7*_t132*_t300*_t441*_t70*_t89 - _t170*_t462 - _t186*_t210*_t742 - _t210*_t488 + 0.001*_t33*_t34*_t39*_t746 + 2.4098343749999995e-8*_t33*_t37*_t436*_t626*_t629*_t70 - _t407*_t425*_t741 - _t436*_t685*_t70 - _t441*_t488 - _t738*_t740 - _t746*_t90) + 0.3e1*_t404 + _t426*_t435 + _t427*_t653 + _t428*_t699 + _t434 + _t464 + 0.6e1*_t697 + 0.3e1*_t698 + 0.3e1*_t700 + 0.6e1*_t701 + 0.3e1*_t717 + 0.3e1*_t725 + _t726*_t73 + 0.3e1*_t727;
  const double d4F_dnb4 = 0.4e1*_t193*_t463 + 0.6e1*_t211*_t427 + _t357*(_hc0[1]*_t747 + _t156*_t748 + _t393*_t749 + _t728*_t76 + _t737 + my_piecewise3(_t11, 0, _hc1[1]*_t747 + _t157*_t748 + _t397*_t749 + _t731*_t76 + _t732) + my_piecewise3(_t12, 0, _hc2[1]*_t750 + 0.3e1*_t162*_t429 + 0.3e1*_t190*_t398 + _t399*_t578 + _t611 - _t733 - _t735 + _t736*_t75)) + _t387*(6.3374999999999995e-5*_t128*_t129*_t132*_t210*_t37*_t441 + 0.00012674999999999999*_t128*_t129*_t132*_t37*_t462*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t752 + 6.3374999999999995e-5*_t128*_t129*_t132*_t37*_t759*_t89 + 5.7037500000000002e-7*_t132*_t195*_t210*_t300 + 5.7037500000000002e-7*_t132*_t195*_t300*_t441 + 5.7037500000000002e-7*_t132*_t195*_t300*_t756 - _t169*_t752 - _t210*_t405 - _t223*_t759 + 0.001*_t33*_t34*_t39*_t760 + 2.4098343749999995e-8*_t33*_t37*_t626*_t629*_t751 - _t405*_t441 - _t405*_t756 - _t441*_t498 - _t462*_t497 - _t685*_t751 - _t760*_t90) + 0.4e1*_t434 + 0.4e1*_t464 + 0.12e2*_t725 + 0.4e1*_t726*_t91 + 0.12e2*_t727;
  const double d4F_dna3_dla = _t215*_t761 + _t215*_t762 + _t299*_t475 + _t387*(_t153*_t520 - _t153*_t521 - _t170*_t469 - _t170*_t766 - _t214*_t473 + _t214*_t474 + _t234*_t330*_t93 + _t301*_t765*_t93 - _t307*_t517 + _t307*_t519 + _t307*_t520 - _t307*_t521 - _t360*_t764 + _t468*_t764 + _t469*_t472 + _t470*_t767 + _t472*_t766 - _t763*_t93 - _t767*_t90 - _t768*_t93) + 0.3e1*_t465 + 0.3e1*_t476 + _t567*_t94;
  const double d4F_dna3_dlb = _t219*_t761 + _t219*_t762 + _t299*_t481 + _t387*(1.7111250000000001e-6*_t127*_t132*_t300*_t31*_t69 - _t127*_t218*_t769 + 0.00019012499999999997*_t128*_t129*_t132*_t151*_t31*_t37*_t70 + 6.3374999999999995e-5*_t128*_t129*_t132*_t153*_t31*_t37*_t69 + 6.3374999999999995e-5*_t128*_t129*_t132*_t30*_t31*_t330*_t37 + 6.3374999999999995e-5*_t128*_t129*_t132*_t307*_t31*_t37*_t69 + 5.7037500000000002e-7*_t132*_t153*_t30*_t300*_t31*_t70 + 5.7037500000000002e-7*_t132*_t30*_t300*_t307*_t31*_t70 - _t153*_t770 - _t218*_t473 + 2.4098343749999995e-8*_t30*_t301*_t31*_t33*_t37*_t626*_t629 - _t307*_t516 - _t307*_t770 + 0.001*_t31*_t328*_t33*_t34*_t39 - _t31*_t328*_t90 - _t478*_t70*_t742 - _t763*_t96 - _t768*_t96) + 0.3e1*_t477 + 0.3e1*_t482 + _t567*_t97;
  const double d4F_dna2_dnb_dla = _t193*_t475 + _t215*_t771 + _t215*_t783 + _t224*_t569 + _t387*(-_t170*_t774 - _t222*_t360 + _t222*_t468 - _t222*_t473 + _t222*_t474 - _t223*_t469 - _t363*_t517 + _t363*_t519 + _t363*_t520 + _t469*_t484 + _t470*_t777 + _t471*_t486 - _t471*_t488 + _t472*_t774 - _t773*_t93 + _t776*_t93 - _t777*_t90 + _t778*_t93 - _t779*_t93 - _t780*_t93 - _t781*_t93 + _t782*_t93) + _t465 + _t466*_t491 + _t476 + _t649*_t94 + _t787;
  const double d4F_dna2_dnb_dlb = _t193*_t481 + _t219*_t771 + _t219*_t783 + _t228*_t569 + _t387*(-_t170*_t788 + _t218*_t792 - _t223*_t478 - _t227*_t360 + _t227*_t468 - _t227*_t473 + _t227*_t474 - _t363*_t516 + _t363*_t518 + _t363*_t795 + _t470*_t793 + _t472*_t788 + _t478*_t484 - _t721*_t794 - _t773*_t96 + _t776*_t96 + _t778*_t96 - _t779*_t96 - _t780*_t96 - _t781*_t96 + _t782*_t96 - _t793*_t90) + _t466*_t493 + _t477 + _t482 + _t649*_t97 + _t796;
  const double d4F_dna_dnb2_dla = _t215*_t427 + _t224*_t783 + _t224*_t786 + _t298*_t499 + _t387*(-_t170*_t496 - _t186*_t806 + _t186*_t807 + _t210*_t520 - _t210*_t521 - _t214*_t405 - _t214*_t498 + _t214*_t502 + _t214*_t505 + _t222*_t792 + _t470*_t799 + _t472*_t496 - _t483*_t497 + _t483*_t802 - _t70*_t805 - _t798*_t93 - _t799*_t90 + _t801*_t93 - _t804*_t808 + _t808*_t809 - _t810*_t93 + _t811*_t93) + _t491*_t495 + _t494 + _t500 + _t699*_t94 + _t787;
  const double d4F_dna_dnb2_dlb = _t219*_t427 + _t228*_t783 + _t228*_t786 + _t298*_t506 + _t387*(-_t170*_t503 - _t186*_t547 + _t186*_t548 - _t210*_t770 + _t210*_t795 - _t218*_t405 - _t218*_t498 + _t218*_t502 + _t218*_t505 + _t470*_t812 + _t472*_t503 + _t486*_t504 - _t488*_t504 - _t492*_t497 + _t492*_t802 - _t798*_t96 + _t801*_t96 - _t804*_t813 + _t809*_t813 - _t810*_t96 + _t811*_t96 - _t812*_t90) + _t493*_t495 + _t501 + _t507 + _t699*_t97 + _t796;
  const double d4F_dnb3_dla = _t224*_t814 + _t224*_t815 + _t387*(0.00019012499999999997*_t128*_t129*_t132*_t203*_t23*_t37*_t89 + 6.3374999999999995e-5*_t128*_t129*_t132*_t210*_t23*_t37*_t88 + 6.3374999999999995e-5*_t128*_t129*_t132*_t22*_t23*_t37*_t462 + 6.3374999999999995e-5*_t128*_t129*_t132*_t23*_t37*_t441*_t88 + 1.7111250000000001e-6*_t132*_t195*_t23*_t300*_t88 + 5.7037500000000002e-7*_t132*_t210*_t22*_t23*_t300*_t89 + 5.7037500000000002e-7*_t132*_t22*_t23*_t300*_t441*_t89 - _t210*_t543 + 2.4098343749999995e-8*_t22*_t23*_t33*_t37*_t436*_t626*_t629 - _t222*_t498 + 0.001*_t23*_t33*_t34*_t39*_t453 - _t23*_t453*_t90 - _t407*_t496*_t741 - _t441*_t539 - _t441*_t543 - _t740*_t803 - _t816*_t93 - _t817*_t93) + _t435*_t499 + 0.3e1*_t494 + 0.3e1*_t500 + _t726*_t94;
  const double d4F_dnb3_dlb = _t228*_t814 + _t228*_t815 + _t387*(_t210*_t821 - _t210*_t822 - _t223*_t503 - _t223*_t819 - _t227*_t498 + _t227*_t505 + _t234*_t462*_t96 - _t405*_t818 + _t436*_t765*_t96 - _t441*_t540 + _t441*_t541 + _t441*_t821 - _t441*_t822 + _t470*_t820 + _t484*_t503 + _t484*_t819 + _t502*_t818 - _t816*_t96 - _t817*_t96 - _t820*_t90) + _t435*_t506 + 0.3e1*_t501 + 0.3e1*_t507 + _t726*_t97;
  const double d4F_dna2_dla2 = _t235*_t569 + _t387*(-_t232*_t772 + _t232*_t775 + _t232*_t829 - _t232*_t830 - _t469*_t509 + _t469*_t826 - _t471*_t517 + _t471*_t519 + _t824*_t825 - _t825*_t828) + _t466*_t513 + 0.2e1*_t508 + 0.2e1*_t514;
  const double d4F_dna2_dla_dlb = _t239*_t569 + _t387*(_t218*_t824*_t93 - _t237*_t469 - _t238*_t772 + _t238*_t775 + _t238*_t829 - _t238*_t830 + _t469*_t833 - _t471*_t516 + _t471*_t518 - _t471*_t770 + _t471*_t795 - _t478*_t831 + _t478*_t832 - _t794*_t835) + _t466*_t522 + 0.2e1*_t515 + 0.2e1*_t523;
  const double d4F_dna2_dlb2 = _t244*_t569 + _t387*(-_t243*_t772 + _t243*_t775 + _t243*_t829 - _t243*_t830 - _t525*_t836 - _t525*_t838 + 2.2815000000000001e-6*_t527*_t823 - 7.414874999999999e-6*_t527*_t827 + _t836*_t837 + _t837*_t838) + _t466*_t528 + 0.2e1*_t524 + 0.2e1*_t529;
  const double d4F_dna_dnb_dla2 = _t193*_t513 + _t235*_t388 + _t298*_t536 + _t387*(-_t214*_t806 + _t214*_t807 - _t232*_t840 + _t232*_t842 + _t232*_t843 - _t232*_t844 - _t483*_t509 + _t483*_t826 - _t512*_t721 + _t512*_t791 + _t533*_t824 - _t533*_t828) + _t508 + _t514 + _t530 + _t537;
  const double d4F_dna_dnb_dla_dlb = _t193*_t522 + _t239*_t388 + _t298*_t544 + _t387*(_t214*_t821 - _t214*_t822 + _t218*_t542 - _t218*_t543 - _t222*_t516 + _t222*_t518 - _t222*_t770 + _t222*_t795 - _t227*_t517 + _t227*_t519 + _t227*_t520 - _t227*_t521 - _t237*_t483 - _t238*_t840 + _t238*_t842 + _t238*_t843 - _t238*_t844 + _t483*_t833 - _t492*_t831 + _t492*_t832) + _t515 + _t523 + _t538 + _t545;
  const double d4F_dna_dnb_dlb2 = _t193*_t528 + _t244*_t388 + _t298*_t549 + _t387*(-_t218*_t547 + _t218*_t548 - _t243*_t840 + _t243*_t842 + _t243*_t843 - _t243*_t844 - _t492*_t845 + _t492*_t847 - _t527*_t721 + _t527*_t791 + _t824*_t846 - _t828*_t846) + _t524 + _t529 + _t546 + _t550;
  const double d4F_dnb2_dla2 = _t235*_t427 + _t387*(-_t232*_t797 + _t232*_t800 + _t232*_t852 - _t232*_t853 - _t531*_t848 - _t531*_t850 - 7.414874999999999e-6*_t719*_t851 + 2.2815000000000001e-6*_t789*_t851 + _t848*_t849 + _t849*_t850) + _t495*_t536 + 0.2e1*_t530 + 0.2e1*_t537;
  const double d4F_dnb2_dla_dlb = _t239*_t427 + _t387*(-_t222*_t547 + _t222*_t548 + _t222*_t854 - _t237*_t496 - _t238*_t797 + _t238*_t800 + _t238*_t852 - _t238*_t853 + _t496*_t833 - _t503*_t831 + _t503*_t832 + _t504*_t542 - _t504*_t543 - _t805*_t96) + _t495*_t544 + 0.2e1*_t538 + 0.2e1*_t545;
  const double d4F_dnb2_dlb2 = _t244*_t427 + _t387*(-_t243*_t797 + _t243*_t800 + _t243*_t852 - _t243*_t853 - _t503*_t845 + _t503*_t847 - _t504*_t540 + _t504*_t541 - _t504*_t721*_t96 + _t504*_t854) + _t495*_t549 + 0.2e1*_t546 + 0.2e1*_t550;
  const double d4F_dna_dla3 = _t298*_t554 + _t387*(-_t553*_t839 + _t553*_t841 - _t769*_t856 + _t855*_t856) + _t555;
  const double d4F_dna_dla2_dlb = _t298*_t557 + _t387*(1.14075e-6*_t132*_t214*_t22*_t23*_t30*_t300*_t31 + 5.7037500000000002e-7*_t132*_t230*_t231*_t300*_t31*_t69 - _t218*_t556 + 2.4098343749999995e-8*_t230*_t231*_t30*_t31*_t33*_t37*_t626*_t629*_t70 - _t512*_t834*_t96 - _t839*_t857) + _t558;
  const double d4F_dna_dla_dlb2 = _t298*_t560 + _t387*(5.7037500000000002e-7*_t132*_t214*_t241*_t242*_t300 + 1.14075e-6*_t132*_t22*_t23*_t241*_t30*_t300*_t69 - _t214*_t559 + 2.4098343749999995e-8*_t22*_t23*_t241*_t242*_t33*_t37*_t626*_t629*_t70 - _t527*_t835 - _t839*_t858) + _t561;
  const double d4F_dna_dlb3 = _t298*_t565 + _t387*(1.7111250000000001e-6*_t132*_t242*_t300*_t562*_t69 - _t242*_t562*_t69*_t769 + 2.4098343749999995e-8*_t33*_t37*_t562*_t563*_t626*_t629*_t70 - _t564*_t839) + _t566;
  const double d4F_dnb_dla3 = _t193*_t554 + _t387*(1.7111250000000001e-6*_t132*_t231*_t300*_t551*_t88 - _t231*_t551*_t769*_t88 + 2.4098343749999995e-8*_t33*_t37*_t551*_t552*_t626*_t629*_t89 - _t553*_t859) + _t555;
  const double d4F_dnb_dla2_dlb = _t193*_t557 + _t387*(1.14075e-6*_t132*_t22*_t230*_t30*_t300*_t31*_t88 + 5.7037500000000002e-7*_t132*_t227*_t230*_t231*_t300 - _t227*_t556 + 2.4098343749999995e-8*_t230*_t231*_t30*_t31*_t33*_t37*_t626*_t629*_t89 - _t533*_t834*_t96 - _t857*_t859) + _t558;
  const double d4F_dnb_dla_dlb2 = _t193*_t560 + _t387*(1.14075e-6*_t132*_t22*_t227*_t23*_t30*_t300*_t31 + 5.7037500000000002e-7*_t132*_t23*_t241*_t242*_t300*_t88 + 2.4098343749999995e-8*_t22*_t23*_t241*_t242*_t33*_t37*_t626*_t629*_t89 - _t222*_t559 - _t835*_t846 - _t858*_t859) + _t561;
  const double d4F_dnb_dlb3 = _t193*_t565 + _t387*(_t564*_t765*_t89 - _t564*_t859 - _t769*_t860 + _t855*_t860) + _t566;
  const double d4F_dla4 = _t387*(-_t685*_t861 + _t765*_t861);
  const double d4F_dla3_dlb = _t387*(-_t685*_t862 + _t765*_t862);
  const double d4F_dla2_dlb2 = _t387*(-_t685*_t863 + _t765*_t863);
  const double d4F_dla_dlb3 = _t387*(-_t685*_t864 + _t765*_t864);
  const double d4F_dlb4 = _t387*(-_t685*_t865 + _t765*_t865);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
#endif
#endif
}
#endif