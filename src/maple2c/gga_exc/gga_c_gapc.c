/*
  Generated from python/gga_exc/gga_c_gapc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_gapc
*/

#ifndef _GGA_C_GAPC_KERNEL_BODY
#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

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
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t5 + 0.1e1;
  const double _t14 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t15 = _t14/_t13;
  const double _t16 = _t10*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t14 * _t14)/(_t13 * _t13);
  const double _t18 = _t10*_t17;
  const double _t19 = _t18*n;
  const double _t20 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t10*(_t14 * _t14 * _t14)/(_t13 * _t13 * _t13);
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
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6));
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t16*n);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t16*_t7 + _t16);
  out[5] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, 0.2e1*_t11*_t15 + _t12*_t15*n);
  out[6] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t18*_t20 - _t19);
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t17*_t20 - _t18*_t7 - _t18 + 0.2e1*_t19);
  out[8] = d3f_dz2_dn;
  const double d3f_dz3 = my_piecewise3(_t1, 0, -0.3e1*_t20*_t21 + _t21*(n * n * n) + 0.2e1*_t21*n);
  out[9] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[4];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[4];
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
  const double _t28 = (zeta * zeta * zeta);
  const double _t29 = _t24*_t28;
  const double _t30 = 0.4e1*_t17;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = _t17*_t24;
  const double _t35 = (zeta * zeta);
  const double _t36 = 0.12e2*_t35;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = 0.0021973866044103793*_t12;
  const double _t40 = sqrt(rs);
  const double _t41 = (0.1e1 / (_t4));
  const double _t42 = -0.15698273699999998*_t40 - 0.2194783005*_t41 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t43 = (0.1e1 / (_t21 * _t21));
  const double _t44 = _t22 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = -0.04459485186*_t40 - 0.17489865899999998*_t41 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t47 = (0.1e1 / (_t10 * _t10));
  const double _t48 = _t11 + 0.1e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = -0.15279982860000002*_t40 - 0.2361579087*_t41 - 0.061303990160000002*rs - 0.2230841432;
  const double _t51 = _t7 + 0.1e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t52/(_t6 * _t6);
  const double _t54 = _t50*_t53;
  const double _t55 = _t2*_t54 - 0.0132882934*_t8;
  const double _t56 = 0.58482233974552045*_t13*_t46*_t47*_t49 + _t20*_t42*_t43*_t45 - 0.0063883732000000002*_t23 - _t39 - _t55;
  const double _t57 = _t18*_t56;
  const double _t58 = _t47*_t49;
  const double _t59 = _t14*_t58;
  const double _t60 = _t46*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t28*_t56;
  const double _t62 = (0.1e1 / (_t40));
  const double _t63 = pow(rs, -0.3e1 / 0.2e1);
  const double _t64 = -0.07639991430000001*_t62 + 0.11807895435*_t63 - 0.061303990160000002;
  const double _t65 = _t53*_t64;
  const double _t66 = _t2*_t65;
  const double _t67 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t68 = (0.1e1 / (_t51 * _t51));
  const double _t69 = (_t50 * _t50)*_t68;
  const double _t70 = _t67*_t69;
  const double _t71 = _t17*_t58;
  const double _t72 = 0.0043947732088207587*_t46;
  const double _t73 = -0.02229742593*_t62 + 0.087449329499999992*_t63 - 0.033551767079999996;
  const double _t74 = _t59*_t73;
  const double _t75 = -0.30559965720000004*_t40 - 0.4723158174*_t41 - 0.12260798032*rs - 0.4461682864;
  const double _t76 = _t2*_t75;
  const double _t77 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t78 = _t50*_t52;
  const double _t79 = _t77*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t82 = (0.1e1 / (_t48 * _t48));
  const double _t83 = (_t46 * _t46)*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = _t14*_t84;
  const double _t86 = -0.089189703719999999*_t40 - 0.34979731799999997*_t41 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t87 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t88 = _t46*_t49*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = _t14*_t89;
  const double _t91 = _t43*_t45;
  const double _t92 = -0.078491368499999992*_t62 + 0.10973915025*_t63 - 0.038873070599999997;
  const double _t93 = _t20*_t91;
  const double _t94 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t95 = (0.1e1 / (_t44 * _t44));
  const double _t96 = (_t42 * _t42)*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _t2*_t67;
  const double _t99 = -0.31396547399999997*_t40 - 0.438956601*_t41 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t100 = _t20*_t99;
  const double _t101 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t102 = _t101*_t42*_t45;
  const double _t103 = _t100*_t102 + _t19*_t97 + _t53*(-0.0040608979078130226*_t40 - 0.0062762711590720255*_t41 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t58*(0.00019598426020565857*_t40 + 0.00076863994083187757*_t41 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t66 + _t69*_t98 + _t74 - _t80 + _t84*(0.0021973866044103793*rs + 0.019751789702565206) + _t90 + _t91*(0.0020057286198268969*_t40 + 0.0028042185857914933*_t41 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t92*_t93;
  const double _t104 = _t103*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = (0.1e1 / (_t3));
  const double _t106 = pow(rs, -0.5e1 / 0.2e1);
  const double _t107 = _t2*_t53*(0.038199957150000005*_t105 - 0.17711843152500001*_t106);
  const double _t108 = 0.039864880200000001*_t70;
  const double _t109 = 0.0265765868*rs + 0.124364;
  const double _t110 = (_t50 * _t50 * _t50)/((_t51 * _t51 * _t51)*pow(_t6, 0.6e1));
  const double _t111 = 0.039864880200000001*_t75*_t79;
  const double _t112 = -0.15279982860000002*_t62 + 0.2361579087*_t63 - 0.12260798032;
  const double _t113 = _t112*_t2*_t79;
  const double _t114 = _t59*(0.011148712965*_t105 - 0.13117399424999998*_t106);
  const double _t115 = _t50*_t68*_t98;
  const double _t116 = _t112*_t115;
  const double _t117 = _t115*_t64;
  const double _t118 = 0.2e1*_t52*_t64*_t76*_t77;
  const double _t119 = _t69/pow(_t6, 0.5e1);
  const double _t120 = _t119*_t2*(-0.61119931440000008*_t40 - 0.94463163480000001*_t41 - 0.24521596064000001*rs - 0.89233657280000001);
  const double _t121 = _t119*_t76;
  const double _t122 = (_t46 * _t46 * _t46)/(pow(_t10, 0.6e1)*(_t48 * _t48 * _t48));
  const double _t123 = 1.1696446794910409*_t13;
  const double _t124 = 0.006592159813231138*_t89;
  const double _t125 = _t14*(-0.04459485186*_t62 + 0.17489865899999998*_t63 - 0.067103534159999992);
  const double _t126 = _t46*_t81*_t82;
  const double _t127 = _t125*_t126;
  const double _t128 = _t126*_t14*_t73;
  const double _t129 = _t125*_t88;
  const double _t130 = _t49*_t86;
  const double _t131 = _t123*_t130*_t73*_t87;
  const double _t132 = _t75*_t78*_t98*(-0.45839948580000006*_t40 - 0.70847372610000003*_t41 - 0.18391197048000002*rs - 0.66925242959999998);
  const double _t133 = _t14*_t83/pow(_t10, 0.5e1);
  const double _t134 = _t133*(-0.17837940744*_t40 - 0.69959463599999994*_t41 - 0.13420706831999998*rs - 0.48946631759999998);
  const double _t135 = _t133*_t86;
  const double _t136 = _t130*_t14*_t46*_t81*(-0.13378455557999999*_t40 - 0.52469597699999992*_t41 - 0.10065530123999999*rs - 0.36709973819999997);
  const double _t137 = _t20*(-0.15698273699999998*_t62 + 0.2194783005*_t63 - 0.077746141199999994);
  const double _t138 = _t42*_t94;
  const double _t139 = _t138*_t95;
  const double _t140 = _t100*_t45;
  const double _t141 = _t96/pow(_t21, 0.5e1);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t29*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t29*_t37 + _t31*_t32 + _t34*_t36;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t16*_t38 + 0.36e2*_t24*_t27*_t35 + 0.12e2*_t29*_t33 + _t31*_t38 + 0.24e2*_t34*zeta;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t39 + _t17*_t57 - _t17*_t60 + _t55;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t39 + _t27*_t57 - _t27*_t60 + _t30*_t61;
  out[5] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t17*_t36*_t56 + _t33*_t39 + _t33*_t57 - _t33*_t60 + _t37*_t61;
  out[6] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t70 + _t104*_t17 - _t17*_t74 + _t17*_t85 - _t17*_t90 - 0.0265765868*_t54 + _t66 + _t71*_t72 + _t80;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t103*_t28*_t30 + _t104*_t27 + _t27*_t58*_t72 - _t27*_t74 + _t27*_t85 - _t27*_t90;
  out[8] = d3f_drs2_dzeta;
  const double d3f_drs3 = _t107 + _t108 - _t109*_t110 - _t111 + _t113 - _t114*_t17 - _t116 - _t117 + _t118 - _t120 - _t121 - _t122*_t123*_t17 + _t124*_t17 + _t127*_t17 + _t128*_t17 - _t129*_t17 - _t131*_t17 + _t132 + _t134*_t17 + _t135*_t17 - _t136*_t17 + _t16*_t84*(-0.006592159813231138*_hc0[0] - 0.006592159813231138*_hc1[0] + 0.013184319626462276) + _t17*_t18*(-_t100*_t141 + 0.2e1*_t101*_t140*_t92 + _t102*_t137 - 0.019165119600000002*_t102*_t99 - _t107 - _t108 + _t109*_t110 + _t111 - _t113 + _t114 + _t116 + _t117 - _t118 + _t120 + _t121 + _t122*(-0.0043947732088207587*rs - 0.039503579405130412) - _t124 - _t127 - _t128 + _t129 + _t131 - _t132 - _t134 - _t135 + _t136 - _t137*_t139 + _t138*_t140*(-0.47094821099999995*_t40 - 0.65843490149999995*_t41 - 0.11661921179999998*rs - 0.57805947899999999) - _t139*_t20*_t92 - _t141*_t20*(-0.62793094799999993*_t40 - 0.877913202*_t41 - 0.15549228239999999*rs - 0.77074597200000006) + _t53*(-0.0030456734308597672*_t62 + 0.0047072033693040189*_t63 - 0.0024438762235103788) + _t58*(0.00014698819515424394*_t62 - 0.00057647995562390821*_t63 + 0.00022117861060766742) + 0.006592159813231138*_t84 + _t91*(0.0015042964648701725*_t62 - 0.0021031639393436202*_t63 + 0.00074500704726824379) + _t93*(0.039245684249999996*_t105 - 0.16460872537499999*_t106) + 0.019165119600000002*_t97 + (_t42 * _t42 * _t42)*(-0.0127767464*rs - 0.062179999999999999)/(pow(_t21, 0.6e1)*(_t44 * _t44 * _t44))) - 0.039864880200000001*_t65 + 0.006592159813231138*_t71*_t73;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void gap_t(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = 0.2e1*_hc0[0] + 0.2e1*_hc1[0] + 0.4e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(_t3, 0.1e1 / 0.6e1);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t2*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.2e1*_hc0[7] - 0.2e1*_hc1[7];
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t14 = -0.4e1*_hc0[4] + 0.4e1*_hc1[4];
  const double _t15 = _t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
  const double _t18 = _t4*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _t11*_t18;
  const double _t20 = _t16*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _t2*_t4;
  const double _t22 = (0.1e1 / 0.4e1)/rs;
  const double _t23 = _t21*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _t22*_t8;
  const double _t25 = _t24*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _t18*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (0.3e1 / 0.8e1)/(rs * rs);
  const double _t28 = _t21*_t27;
#endif

  const double f = _t6*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t6;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t13*_t20*(-0.4e1*_hc0[7] - 0.4e1*_hc1[7]) + _t15*_t19 + _t9*xt*(-0.2e1*_hc0[9] + 0.2e1*_hc1[9]) + _t14*_t20*(-0.6e1*_hc0[4] + 0.6e1*_hc1[4])/(_t1 * _t1 * _t1 * _t1);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t23*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t23;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t18*_t25;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t25*_t4;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t15*_t22*_t26 - _t19*_t24;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t28*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t28;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t26*_t27*_t8;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.16e2*_t21*_t3*xt;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_gap(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, 0, 0.2e1 / 0.3e1, _hc0);
  double _hc1[20];
  gap_t(p, rs, 0, xt, _hc1);
  double _hc2[10];
  f_pw(p, rs, 0, _hc2);
  double _hc3[20];
  gap_t(p, rs, 0.1e1, xt, _hc3);
  double _hc4[10];
  f_pw(p, rs, 0.1e1, _hc4);
  double _hc5[10];
  opz_pow_n_m1(p, 0.1e1, 0.2e1 / 0.3e1, _hc5);
  double _hc6[10];
  opz_pow_n_m1(p, -0.1e1, 0.2e1 / 0.3e1, _hc6);
  double _hc7[4];
  opz_pow_n_4_3(p, z, _hc7);
  double _hc8[4];
  opz_pow_n_4_3(p, -z, _hc8);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = _t1 + 0.30e2;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = (_t4 * _t4 * _t4);
  const double _t6 = sqrt(rs);
  const double _t7 = 0.079280000000000003*_t6 + 0.049529999999999998*rs + 1.07924;
  const double _t8 = _t6*_t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _hc2[0]*_t9;
  const double _t11 = pow(rs, 0.3e1 / 0.2e1);
  const double _t12 = 0.099059999999999995*_t11;
  const double _t13 = (rs * rs);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (rs * rs * rs);
  const double _t16 = (rs * rs * rs * rs);
  const double _t17 = pow(rs, 0.5e1);
  const double _t18 = pow(rs, 0.6e1);
  const double _t19 = pow(rs, 0.7e1);
  const double _t20 = _t10*_t12 + _t14*(0.0059790512000000001*_t15 - 0.00167766828*_t16 + 0.00030277304*_t17 - 2.7125407999999998e-5*_t18 + 9.1715398000000002e-7*_t19);
  const double _t21 = (0.1e1 / (_t6));
  const double _t22 = -0.2e1*((_hc2[0]) * (_hc2[0])) + 0.023653546799999998*_t21*_t9;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _hc2[0]*_t23;
  const double _t25 = (0.1e1 / (_t8 * _t8));
  const double _t26 = -0.02504*_t15 + 0.0070260000000000001*_t16 - 0.001268*_t17 + 0.0001136*_t18 - 3.8410000000000002e-6*_t19;
  const double _t27 = _hc2[0]*_t26;
  const double _t28 = _t14*_t23*(0.0011715601730039999*_t15*_t25 - 0.23877999999999999*_t27) - _t20*_t24;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t29*_t5;
  const double _t31 = _t3*_t30;
  const double _t32 = 0.17780000000000001*rs + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t35 = _t33*_t34;
  const double _t36 = log(rs);
  const double _t37 = (0.1e1 / (_t34));
  const double _t38 = _t1*_t37;
  const double _t39 = _t36*_t38;
  const double _t40 = _t32*_t39;
  const double _t41 = 0.031091000000000001*_t40;
  const double _t42 = _t41*rs + 0.30e2;
  const double _t43 = _t1*_t42;
  const double _t44 = _t35*_t43;
  const double _t45 = _t31*_t44;
  const double _t46 = _t14*_t23;
  const double _t47 = _t15*_t25;
  const double _t48 = _t27 - 0.0049064417999999995*_t47;
  const double _t49 = 0.23877999999999999*_t48;
  const double _t50 = _t46*_t49;
  const double _t51 = -_hc2[0] + _t45*_t50;
  const double _t52 = -_t51;
  const double _t53 = _t20*_t23;
  const double _t54 = _t31*_t53;
  const double _t55 = (_t34 * _t34);
  const double _t56 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t57 = (0.1e1 / (_t2 * _t2));
  const double _t58 = _t56*_t57;
  const double _t59 = (0.1e1 / (_t32 * _t32));
  const double _t60 = _t23*_t59;
  const double _t61 = (_t42 * _t42);
  const double _t62 = pow(_t4, 0.6e1);
  const double _t63 = (0.1e1 / (_t28 * _t28));
  const double _t64 = _t62*_t63;
  const double _t65 = _t61*_t64;
  const double _t66 = _t60*_t65;
  const double _t67 = _t58*_t66;
  const double _t68 = _t44*_t54 + _t48*_t55*_t67 + 0.1e1;
  const double _t69 = (0.1e1 / (_t68));
  const double _t70 = ((_hc3[0]) * (_hc3[0]));
  const double _t71 = _t37*_t70;
  const double _t72 = _t36*_t71;
  const double _t73 = _t32*_t72;
  const double _t74 = 0.015545*_t73;
  const double _t75 = _t74*rs + 0.30e2;
  const double _t76 = _t70*_t75;
  const double _t77 = _t70 + 0.30e2;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = 0.00179054*_t6 + 0.047198499999999997*rs + 1.4967600000000001;
  const double _t80 = _t6*_t79 + 0.1e1;
  const double _t81 = (0.1e1 / (_t80));
  const double _t82 = _hc4[0]*_t81;
  const double _t83 = 0.094396999999999995*_t11;
  const double _t84 = _t14*(0.0020915212684999998*_t15 - 0.0006453358022999999*_t16 + 0.00012486425404999998*_t17 - 1.155938013e-5*_t18 + 3.9740523929999996e-7*_t19) + _t82*_t83;
  const double _t85 = -0.2e1*((_hc4[0]) * (_hc4[0])) + 0.0060919103949999996*_t21*_t81;
  const double _t86 = (0.1e1 / (_t85));
  const double _t87 = _hc4[0]*_t86;
  const double _t88 = (0.1e1 / (_t80 * _t80));
  const double _t89 = -0.032409100000000003*_t15 + 0.0099997799999999998*_t16 - 0.00193483*_t17 + 0.000179118*_t18 - 6.1579799999999996e-6*_t19;
  const double _t90 = _hc4[0]*_t89;
  const double _t91 = _t14*_t86*(0.00028752903277840739*_t15*_t88 - 0.064534999999999995*_t90) - _t84*_t87;
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = (0.1e1 / 0.2e1)*_hc5[0] + (0.1e1 / 0.2e1)*_hc6[0] + 0.1e1;
  const double _t94 = (_t93 * _t93 * _t93);
  const double _t95 = _t92*_t94;
  const double _t96 = _t78*_t95;
  const double _t97 = _t76*_t96;
  const double _t98 = _t35*_t97;
  const double _t99 = _t14*_t86;
  const double _t100 = _t15*_t88;
  const double _t101 = -0.0044553968044999991*_t100 + _t90;
  const double _t102 = 0.064534999999999995*_t101;
  const double _t103 = _t102*_t99;
  const double _t104 = _hc4[0] - _t103*_t98;
  const double _t105 = _t84*_t86;
  const double _t106 = _t105*_t35;
  const double _t107 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t108 = (0.1e1 / (_t77 * _t77));
  const double _t109 = _t107*_t108;
  const double _t110 = _t59*_t86;
  const double _t111 = (_t75 * _t75);
  const double _t112 = (0.1e1 / (_t91 * _t91));
  const double _t113 = pow(_t93, 0.6e1);
  const double _t114 = _t112*_t113;
  const double _t115 = _t111*_t114;
  const double _t116 = _t110*_t115;
  const double _t117 = _t109*_t116;
  const double _t118 = _t101*_t117*_t55 + _t106*_t97 + 0.1e1;
  const double _t119 = (0.1e1 / (_t118));
  const double _t120 = _t104*_t119 + _t51*_t69;
  const double _t121 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t122 = _t121*(_hc7[0] + _hc8[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = (0.1e1 / (rs));
  const double _t124 = _t123*_t36;
  const double _t125 = _t31*_t48;
  const double _t126 = _t124*_t125;
  const double _t127 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t128 = _hc1[1]*_t127;
  const double _t129 = _t128*_t23;
  const double _t130 = 0.014847817960000001*_t129;
  const double _t131 = _hc1[0]*_hc1[1];
  const double _t132 = _t35*_t42;
  const double _t133 = _t132*_t31;
  const double _t134 = 0.47755999999999998*_t48;
  const double _t135 = _t134*_t46;
  const double _t136 = _t133*_t135;
  const double _t137 = -0.47755999999999998*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 + _t126*_t130 + _t131*_t136;
  const double _t138 = -_t137;
  const double _t139 = _t36*rs;
  const double _t140 = 0.062182000000000001*_t139;
  const double _t141 = _t128*_t54;
  const double _t142 = _t42*_t54;
  const double _t143 = _t131*_t142;
  const double _t144 = 0.2e1*_t35;
  const double _t145 = pow(_hc1[0], 0.5e1);
  const double _t146 = _t145*_t48;
  const double _t147 = _t57*_t64;
  const double _t148 = _hc1[1]*_t147;
  const double _t149 = _t146*_t148;
  const double _t150 = 0.124364*_t139;
  const double _t151 = _t132*_t23;
  const double _t152 = _t150*_t151;
  const double _t153 = 0.4e1*_t48;
  const double _t154 = _t55*_t66;
  const double _t155 = _t154*_t57;
  const double _t156 = _t128*_t155;
  const double _t157 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t158 = 0.2e1*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.4e1*_hc1[1]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - _t140*_t141 - _t143*_t144 - _t149*_t152 - _t153*_t156;
  const double _t159 = (0.1e1 / (_t68 * _t68));
  const double _t160 = _t159*_t52;
  const double _t161 = _t158*_t160;
  const double _t162 = _t101*_t124;
  const double _t163 = _t162*_t96;
  const double _t164 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t165 = _hc3[1]*_t164;
  const double _t166 = _t165*_t86;
  const double _t167 = 0.0020063931499999998*_t166;
  const double _t168 = _t75*_t96;
  const double _t169 = _hc3[0]*_t168;
  const double _t170 = _hc3[1]*_t169;
  const double _t171 = 0.12906999999999999*_t101;
  const double _t172 = _t171*_t99;
  const double _t173 = _t172*_t35;
  const double _t174 = 0.12906999999999999*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 - _t163*_t167 - _t170*_t173;
  const double _t175 = 0.03109*_t139;
  const double _t176 = _t105*_t96;
  const double _t177 = _t165*_t176;
  const double _t178 = 0.2e1*_t106;
  const double _t179 = _t108*_t114;
  const double _t180 = 0.062179999999999999*_t139;
  const double _t181 = _t179*_t180;
  const double _t182 = _hc3[1]*_t181;
  const double _t183 = pow(_hc3[0], 0.5e1);
  const double _t184 = _t101*_t183;
  const double _t185 = _t35*_t86;
  const double _t186 = _t185*_t75;
  const double _t187 = _t184*_t186;
  const double _t188 = _t116*_t55;
  const double _t189 = _t101*_t188;
  const double _t190 = _t108*_t165;
  const double _t191 = 0.4e1*_t190;
  const double _t192 = (0.1e1 / (_t77 * _t77 * _t77));
  const double _t193 = 0.4e1*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.2e1*_hc3[1]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _t170*_t178 - _t175*_t177 - _t182*_t187 - _t189*_t191;
  const double _t194 = (0.1e1 / (_t118 * _t118));
  const double _t195 = _t104*_t194;
  const double _t196 = _t119*_t174 + _t137*_t69 - _t161 + _t193*_t195;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = ((_hc1[1]) * (_hc1[1]));
  const double _t198 = _t197*_t23;
  const double _t199 = _t1*_t198;
  const double _t200 = 0.074239089800000005*_t199;
  const double _t201 = _t133*_t197;
  const double _t202 = _t46*_t48;
  const double _t203 = _t197*_t30;
  const double _t204 = _t157*_t56;
  const double _t205 = _t203*_t204;
  const double _t206 = _t202*_t205;
  const double _t207 = 1.9102399999999999*_t132;
  const double _t208 = -2.3877999999999999*_t1*_t14*_t197*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.059391271840000003*_t123*_t197*_t23*_t29*_t36*_t48*_t5*_t56*_t57 + _t126*_t200 + _t135*_t201 + _t206*_t207;
  const double _t209 = -_t208;
  const double _t210 = _t138*_t159;
  const double _t211 = 0.2e1*_t210;
  const double _t212 = _t158*_t211;
  const double _t213 = 0.31091000000000002*_t139;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t214 = _t1*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t215 = _t197*_t214;
  const double _t216 = _t203*_t58;
  const double _t217 = _t139*_t53;
  const double _t218 = 0.248728*_t217;
  const double _t219 = pow(_hc1[0], 0.6e1);
  const double _t220 = _t198*_t219;
  const double _t221 = (_t36 * _t36);
  const double _t222 = _t13*_t221;
  const double _t223 = _t147*_t222;
  const double _t224 = _t220*_t223;
  const double _t225 = _t142*_t197;
  const double _t226 = _t225*_t35;
  const double _t227 = _t23*_t58;
  const double _t228 = _t227*_t48;
  const double _t229 = _t132*_t197;
  const double _t230 = _t139*_t64;
  const double _t231 = _t229*_t230;
  const double _t232 = _t228*_t231;
  const double _t233 = _t220*_t48;
  const double _t234 = _t132*_t230;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t235 = _t44*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t236 = _t203*_t57;
  const double _t237 = _t235*_t236;
  const double _t238 = _t204*_t53;
  const double _t239 = _t203*_t238;
  const double _t240 = _t132*_t239;
  const double _t241 = 0.058877301599999994*_t15*_t25 - 0.12e2*_t27;
  const double _t242 = _t1*_t197;
  const double _t243 = _t155*_t242;
  const double _t244 = 0.36e2*_t27 - 0.17663190479999999*_t47;
  const double _t245 = _t154*_t197;
  const double _t246 = _t204*_t245;
  const double _t247 = 0.11775460319999999*_t15*_t25 - 0.24e2*_t27;
  const double _t248 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t249 = _t219*_t248;
  const double _t250 = _t245*_t249;
  const double _t251 = 0.99491200000000002*_t157*_t233*_t234 - _t213*_t215 + _t216*_t218 + _t224*(3.7942506757441162e-5*_t15*_t25 - 0.0077332022480000005*_t27) - 0.2e1*_t226 - 1.1192760000000002*_t232 + 0.10e2*_t237 - 0.8e1*_t240 + _t241*_t243 + _t244*_t246 + _t247*_t250;
  const double _t252 = _t160*_t251;
  const double _t253 = _t139*_t141;
  const double _t254 = 0.4e1*_t35;
  const double _t255 = 0.248728*_t139;
  const double _t256 = _t149*_t151;
  const double _t257 = 0.8e1*_t48;
  const double _t258 = 0.4e1*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - _t143*_t254 - _t156*_t257 - 0.124364*_t253 - _t255*_t256;
  const double _t259 = (0.1e1 / (_t68 * _t68 * _t68));
  const double _t260 = _t259*_t52;
  const double _t261 = _t158*_t260;
  const double _t262 = _t258*_t261;
  const double _t263 = ((_hc3[1]) * (_hc3[1]));
  const double _t264 = _t263*_t86;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t265 = _t70*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t266 = _t264*_t265;
  const double _t267 = 0.01003196575*_t266;
  const double _t268 = _t263*_t75;
  const double _t269 = _t268*_t96;
  const double _t270 = _t269*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t271 = _t101*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t272 = _t271*_t35;
  const double _t273 = _t107*_t192;
  const double _t274 = _t273*_t95;
  const double _t275 = _t268*_t274;
  const double _t276 = 0.51627999999999996*_t275;
  const double _t277 = 0.0080255725999999993*_t101*_t107*_t108*_t123*_t263*_t36*_t86*_t92*_t94 + 0.64534999999999987*_t101*_t108*_t14*_t263*_t33*_t34*_t70*_t75*_t86*_t92*_t94 - _t162*_t267 - _t172*_t270 - _t272*_t276;
  const double _t278 = _t174*_t194;
  const double _t279 = 0.2e1*_t278;
  const double _t280 = 0.15544999999999998*_t139;
  const double _t281 = _t105*_t265;
  const double _t282 = _t263*_t281;
  const double _t283 = _t263*_t95;
  const double _t284 = _t109*_t283;
  const double _t285 = _t105*_t139;
  const double _t286 = 0.12436*_t285;
  const double _t287 = pow(_hc3[0], 0.6e1);
  const double _t288 = _t264*_t287;
  const double _t289 = _t179*_t222;
  const double _t290 = _t288*_t289;
  const double _t291 = _t109*_t86;
  const double _t292 = _t101*_t291;
  const double _t293 = _t139*_t35;
  const double _t294 = _t292*_t293;
  const double _t295 = _t114*_t268;
  const double _t296 = _t294*_t295;
  const double _t297 = _t101*_t192;
  const double _t298 = _t114*_t75;
  const double _t299 = 0.49743999999999999*_t298;
  const double _t300 = _t288*_t293;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t301 = _t106*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t302 = _t283*_t301;
  const double _t303 = _t106*_t275;
  const double _t304 = 0.053464761653999993*_t15*_t88 - 0.12e2*_t90;
  const double _t305 = _t108*_t70;
  const double _t306 = _t188*_t263;
  const double _t307 = _t305*_t306;
  const double _t308 = -0.16039428496199998*_t100 + 0.36e2*_t90;
  const double _t309 = _t273*_t306;
  const double _t310 = 0.10692952330799999*_t15*_t88 - 0.24e2*_t90;
  const double _t311 = (0.1e1 / (_t77 * _t77 * _t77 * _t77));
  const double _t312 = _t287*_t311;
  const double _t313 = _t306*_t312;
  const double _t314 = 0.10e2*_t108*_t302 - _t178*_t269 - _t280*_t282 + _t284*_t286 + _t290*(8.6130670640154504e-6*_t15*_t88 - 0.0019331761999999998*_t90) - 0.55962000000000001*_t296 + _t297*_t299*_t300 - 0.8e1*_t303 + _t304*_t307 + _t308*_t309 + _t310*_t313;
  const double _t315 = _t139*_t177;
  const double _t316 = 0.4e1*_t106;
  const double _t317 = 0.12436*_t139;
  const double _t318 = _hc3[1]*_t179;
  const double _t319 = _t187*_t318;
  const double _t320 = _t189*_t190;
  const double _t321 = 0.8e1*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _t170*_t316 - 0.062179999999999999*_t315 - _t317*_t319 - 0.8e1*_t320;
  const double _t322 = (0.1e1 / (_t118 * _t118 * _t118));
  const double _t323 = _t104*_t322;
  const double _t324 = _t193*_t323;
  const double _t325 = _t119*_t277 + _t193*_t279 + _t195*_t314 + _t208*_t69 - _t212 - _t252 - _t262 + _t321*_t324;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t326 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t327 = _t23*_t326;
  const double _t328 = _t157*_t327;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t329 = _t124*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t330 = _t30*_t329;
  const double _t331 = _t145*_t330;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t332 = _t30*_t42;
  const double _t333 = _t332*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t334 = _t202*_t333;
  const double _t335 = _t127*_t157;
  const double _t336 = 17.192160000000001*_t335;
  const double _t337 = 0.17817381552*_hc1[0]*_t126*_t327 - 5.7307199999999998*_hc1[0]*_t14*_t23*_t29*_t326*_t33*_t34*_t42*_t48*_t5*_t57 - 0.53452144656*_t123*_t127*_t23*_t29*_t326*_t36*_t48*_t5*_t57 - 11.46144*_t14*_t145*_t23*_t248*_t29*_t326*_t33*_t34*_t42*_t48*_t5 + _t326*_t334*_t336 + 0.35634763104*_t328*_t331;
  const double _t338 = _t159*_t209;
  const double _t339 = 0.3e1*_t158;
  const double _t340 = _t338*_t339;
  const double _t341 = 0.3e1*_t210*_t251;
  const double _t342 = _t258*_t259;
  const double _t343 = _t138*_t342;
  const double _t344 = _t339*_t343;
  const double _t345 = _hc1[0]*_t326;
  const double _t346 = _t139*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t347 = _t127*_t57;
  const double _t348 = _t30*_t347;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t349 = _t217*_t326;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t350 = _t145*_t157;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t351 = _t30*_t350;
  const double _t352 = _t145*_t223;
  const double _t353 = pow(_hc1[0], 0.7e1);
  const double _t354 = _t353*_t64;
  const double _t355 = 0.24e2*_t345;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t356 = _t53*_t57;
  const double _t357 = _t155*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t358 = _t132*_t139;
  const double _t359 = _t327*_t358*_t48;
  const double _t360 = _t248*_t354;
  const double _t361 = 0.72e2*_t335;
  const double _t362 = _t333*_t53;
  const double _t363 = _t326*_t362;
  const double _t364 = _t145*_t248;
  const double _t365 = 0.192e3*_t27 - 0.94203682559999991*_t47;
  const double _t366 = _t154*_t326;
  const double _t367 = _t365*_t366;
  const double _t368 = 1.7663190479999997*_t15*_t25 - 0.360e3*_t27;
  const double _t369 = pow(_t2, -0.5e1);
  const double _t370 = _t160*(-5.9694720000000006*_t127*_t147*_t359 + 14.923680000000001*_t146*_t234*_t328 + _t222*_t328*_t354*(0.092798426976000006*_t27 - 0.00045531008108929397*_t47) + _t327*_t352*(0.00056913760136161745*_t15*_t25 - 0.11599803372*_t27) + _t333*_t355*_t356 + _t335*_t367 - 0.74618400000000007*_t345*_t346 + 2.2385520000000003*_t348*_t349 - 1.4923679999999999*_t349*_t351 + _t353*_t367*_t369 - _t355*_t357 - 8.9542079999999995*_t359*_t360 - _t361*_t363 + 0.48e2*_t363*_t364 + _t364*_t366*_t368);
  const double _t371 = 0.49745600000000001*_t217;
  const double _t372 = 0.72e2*_t27 - 0.35326380959999998*_t47;
  const double _t373 = 0.23550920639999998*_t15*_t25 - 0.48e2*_t27;
  const double _t374 = -0.62182000000000004*_t139*_t215 + 1.989824*_t157*_t233*_t234 + _t216*_t371 + _t224*(7.5885013514882324e-5*_t15*_t25 - 0.015466404496000001*_t27) - 0.4e1*_t226 - 2.2385520000000003*_t232 + 0.20e2*_t237 - 0.16e2*_t240 + _t243*_t247 + _t246*_t372 + _t250*_t373;
  const double _t375 = _t261*_t374;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t376 = _t258*_t260;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t377 = 0.2e1*_t376;
  const double _t378 = _t251*_t377;
  const double _t379 = 0.6e1*_t35;
  const double _t380 = 0.12e2*_t48;
  const double _t381 = _t52/(_t68 * _t68 * _t68 * _t68);
  const double _t382 = _t381*(0.6e1*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.12e2*_hc1[1]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - 0.37309199999999998*_t139*_t256 - _t143*_t379 - _t156*_t380 - 0.18654599999999999*_t253);
  const double _t383 = _t258*_t382;
  const double _t384 = _t158*_t383;
  const double _t385 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t386 = _t385*_t86;
  const double _t387 = _hc3[0]*_t163;
  const double _t388 = _t192*_t386;
  const double _t389 = _t162*_t95;
  const double _t390 = _t183*_t389;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t391 = _t75*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t392 = _t164*_t192;
  const double _t393 = 4.6465199999999989*_t392;
  const double _t394 = _t193*_t194;
  const double _t395 = _t193*_t321;
  const double _t396 = _t174*_t322;
  const double _t397 = _hc3[0]*_t176;
  const double _t398 = _t139*_t397;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t399 = _t108*_t164;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t400 = _t399*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t401 = _t285*_t385;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t402 = _t183*_t192;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t403 = _t402*_t95;
  const double _t404 = _t183*_t289;
  const double _t405 = pow(_hc3[0], 0.7e1);
  const double _t406 = _t114*_t405;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t407 = _t106*_t391;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t408 = _t385*_t407;
  const double _t409 = 0.24e2*_hc3[0];
  const double _t410 = _t188*_t385;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t411 = _t101*_t108;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t412 = _t409*_t411;
  const double _t413 = _t101*_t75;
  const double _t414 = _t293*_t386*_t413;
  const double _t415 = _t311*_t406;
  const double _t416 = 0.72e2*_t392;
  const double _t417 = _t183*_t311;
  const double _t418 = -0.85543618646399988*_t100 + 0.192e3*_t90;
  const double _t419 = _t410*_t418;
  const double _t420 = 1.6039428496199997*_t15*_t88 - 0.360e3*_t90;
  const double _t421 = pow(_t77, -0.5e1);
  const double _t422 = 0.24872*_t285;
  const double _t423 = -0.32078856992399996*_t100 + 0.72e2*_t90;
  const double _t424 = 0.21385904661599997*_t15*_t88 - 0.48e2*_t90;
  const double _t425 = 0.20e2*_t108*_t302 - 0.31089999999999995*_t139*_t282 - _t269*_t316 + _t284*_t422 + _t290*(1.7226134128030901e-5*_t15*_t88 - 0.0038663523999999997*_t90) - 1.11924*_t296 + 0.99487999999999999*_t297*_t298*_t300 - 0.16e2*_t303 + _t307*_t310 + _t309*_t423 + _t313*_t424;
  const double _t426 = _t321*_t323;
  const double _t427 = 0.6e1*_t106;
  const double _t428 = _t104/(_t118 * _t118 * _t118 * _t118);
  const double _t429 = _t428*(0.12e2*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.6e1*_hc3[1]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - 0.18653999999999998*_t139*_t319 - _t170*_t427 - 0.093269999999999992*_t315 - 0.12e2*_t320);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t430 = _t121*(_hc7[1] - _hc8[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t431 = _t121*(_hc7[2] + _hc8[2]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t432 = _t125*_t46;
  const double _t433 = _t33*_t43;
  const double _t434 = _hc1[0]*_hc1[10];
  const double _t435 = (0.1e1 / (_t15));
  const double _t436 = 0.0055279798000000008*rs;
  const double _t437 = _t436 + 0.031091000000000001;
  const double _t438 = _t38*_t437;
  const double _t439 = _hc1[0]*_t37;
  const double _t440 = _hc1[10]*_t439;
  const double _t441 = _t32*_t440;
  const double _t442 = (0.1e1 / (_t55));
  const double _t443 = _t1*_t442;
  const double _t444 = _t36*_t443;
  const double _t445 = _t444*rs;
  const double _t446 = _t32*_t445;
  const double _t447 = _t140*_t441 + _t39*_t436 + _t41 + _t438 - 0.00020745330028025126*_t446;
  const double _t448 = _t35*_t447;
  const double _t449 = _t1*_t448;
  const double _t450 = _t31*_t449;
  const double _t451 = 0.00038898270590399998*_t21 + 0.00048603212470799991;
  const double _t452 = 0.00038898270590399998*_t6 + 0.00024301606235399995*rs + 0.0052952282482319991;
  const double _t453 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t454 = _t15*_t453;
  const double _t455 = _t454*(_t21*_t452 + _t451*_t6);
  const double _t456 = -0.075119999999999992*_t13 + 0.028104000000000001*_t15 - 0.0063400000000000001*_t16 + 0.00068159999999999998*_t17 - 2.6887000000000002e-5*_t18;
  const double _t457 = _hc2[0]*_t456;
  const double _t458 = _hc2[4]*_t26;
  const double _t459 = _t13*_t25;
  const double _t460 = _t457 + _t458 - 0.014719325399999999*_t459;
  const double _t461 = _t455 + _t460;
  const double _t462 = _t31*_t461;
  const double _t463 = _t46*_t462;
  const double _t464 = (0.1e1 / (_t22 * _t22));
  const double _t465 = 0.4e1*_hc2[0];
  const double _t466 = (0.1e1 / (_t11));
  const double _t467 = _t466*_t9;
  const double _t468 = 0.00093762659515199995*_t21 + 0.0011715601730039999;
  const double _t469 = 0.00093762659515199995*_t6 + 0.00058578008650199995*rs + 0.012763926924215999;
  const double _t470 = _t21*_t25;
  const double _t471 = _hc2[4]*_t465 + 0.011826773399999999*_t467 + _t470*(_t21*_t469 + _t468*_t6);
  const double _t472 = _t464*_t471;
  const double _t473 = _t14*_t472;
  const double _t474 = _t473*_t49;
  const double _t475 = _t23*_t435;
  const double _t476 = _hc2[4]*_t53;
  const double _t477 = 9.2881290515757115e-5*_t21 + 0.00011605475073777621;
  const double _t478 = 9.2881290515757115e-5*_t6 + 5.8027375368888105e-5*rs + 0.0012643946011128367;
  const double _t479 = _hc2[0]*_t20;
  const double _t480 = _t472*_t479;
  const double _t481 = _hc2[4]*_t9;
  const double _t482 = -0.039640000000000002*_t21 - 0.049529999999999998;
  const double _t483 = 0.039640000000000002*_t6 + 0.024764999999999999*rs + 0.53961999999999999;
  const double _t484 = -_t21*_t483 + _t482*_t6;
  const double _t485 = _t25*_t484;
  const double _t486 = _hc2[0]*_t485;
  const double _t487 = 0.14859*_t10*_t6 + _t12*_t481 + _t12*_t486 + _t14*(0.017937153599999998*_t13 - 0.0067106731199999999*_t15 + 0.0015138651999999999*_t16 - 0.000162752448*_t17 + 6.4200778600000003e-6*_t18) + _t435*(-0.0119581024*_t15 + 0.0033553365599999999*_t16 - 0.00060554608*_t17 + 5.4250815999999996e-5*_t18 - 1.83430796e-6*_t19);
  const double _t488 = _t24*_t487;
  const double _t489 = _t46*(_t454*(_t21*_t478 + _t477*_t6) + 0.23877999999999999*_t457 + 0.23877999999999999*_t458 - 0.0035146805190119997*_t459) + _t474 + _t475*(0.0023431203460079998*_t15*_t25 - 0.47755999999999998*_t27) + _t476 + _t480 + _t488;
  const double _t490 = _t5*_t63;
  const double _t491 = _t489*_t490;
  const double _t492 = _t3*_t491;
  const double _t493 = _t44*_t492;
  const double _t494 = -0.47755999999999998*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - _hc2[4] - 0.042455084000000004*_t1*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 0.47755999999999998*_t1*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 + _t136*_t434 + 0.0015932488193019971*_t432*_t433 + 0.23877999999999999*_t44*_t463 + _t45*_t474 + _t450*_t50 + _t493*_t50;
  const double _t495 = -_t494;
  const double _t496 = 0.0066724550603149224*_t33;
  const double _t497 = _t43*_t54;
  const double _t498 = _t31*_t487;
  const double _t499 = _t23*_t44;
  const double _t500 = _t214*_t448;
  const double _t501 = 8.9043313063844429e-5*rs + 0.00089043313063844424;
  const double _t502 = _t501*_t67;
  const double _t503 = _t48*_t502;
  const double _t504 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t505 = _t235*_t492;
  const double _t506 = _t20*_t472;
  const double _t507 = _t31*_t506;
  const double _t508 = _t44*_t507;
  const double _t509 = _t55*_t58;
  const double _t510 = _t48*_t60;
  const double _t511 = _t509*_t510;
  const double _t512 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t513 = 0.0070293610380239993*_t25;
  const double _t514 = 0.00018576258103151423*_t21 + 0.00023210950147555242;
  const double _t515 = 0.47755999999999998*_t473;
  const double _t516 = _t48*_t515;
  const double _t517 = _t46*(-_t13*_t513 + _t454*(_t21*(0.00018576258103151423*_t6 + 0.00011605475073777621*rs + 0.0025287892022256733) + _t514*_t6) + 0.47755999999999998*_t457 + 0.47755999999999998*_t458) + _t475*(0.0046862406920159996*_t15*_t25 - 0.95511999999999997*_t27) + 0.2e1*_t476 + 0.2e1*_t480 + 0.2e1*_t488 + _t516;
  const double _t518 = _t512*_t517;
  const double _t519 = _t518*_t62;
  const double _t520 = _t519*_t61;
  const double _t521 = _t511*_t520;
  const double _t522 = _t59*_t65;
  const double _t523 = _t472*_t48;
  const double _t524 = _t509*_t523;
  const double _t525 = _t522*_t524;
  const double _t526 = _t511*_t64;
  const double _t527 = 0.011055959600000002*rs;
  const double _t528 = _t527 + 0.062182000000000001;
  const double _t529 = _t38*_t528;
  const double _t530 = 0.124364*_t441;
  const double _t531 = _t139*_t530 + _t39*_t527 + 0.062182000000000001*_t40 - 0.00041490660056050251*_t446 + _t529;
  const double _t532 = _t42*_t531;
  const double _t533 = _t526*_t532;
  const double _t534 = _t142*_t434;
  const double _t535 = _t127*_t155;
  const double _t536 = _t153*_t535;
  const double _t537 = -0.2e1*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.4e1*_hc1[10]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 + _hc1[10]*_t536 - 0.17780000000000001*_t1*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + _t144*_t534 - _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(0.35560000000000003*_t27 - 0.0017447307040799999*_t47) + _t496*_t497 + _t498*_t499 + _t500 + _t503 + _t505 + _t508 + _t521 + _t525 + _t533;
  const double _t538 = -_t23*_t461*_t55*_t56*_t57*_t59*_t61*_t62*_t63 - _t537;
  const double _t539 = _t33*_t97;
  const double _t540 = _hc3[10]*_t169;
  const double _t541 = 0.002763901*rs;
  const double _t542 = _t541 + 0.015545;
  const double _t543 = _t542*_t71;
  const double _t544 = _hc3[0]*_t37;
  const double _t545 = _hc3[10]*_t544;
  const double _t546 = _t32*_t545;
  const double _t547 = _t442*_t70;
  const double _t548 = _t36*_t547;
  const double _t549 = _t548*rs;
  const double _t550 = _t32*_t549;
  const double _t551 = _t175*_t546 + _t541*_t72 + _t543 - 0.00010372331391259547*_t550 + _t74;
  const double _t552 = _t265*_t551;
  const double _t553 = _t103*_t35;
  const double _t554 = 7.9775661943294277e-6*_t21 + 0.00042057609215438637;
  const double _t555 = 7.9775661943294277e-6*_t6 + 0.00021028804607719318*rs + 0.0066686597211034187;
  const double _t556 = (0.1e1 / (_t80 * _t80 * _t80));
  const double _t557 = _t15*_t556;
  const double _t558 = -0.097227300000000016*_t13 + 0.039999119999999999*_t15 - 0.0096741499999999994*_t16 + 0.001074708*_t17 - 4.3105859999999994e-5*_t18;
  const double _t559 = _hc4[0]*_t558;
  const double _t560 = _hc4[4]*_t89;
  const double _t561 = _t13*_t88;
  const double _t562 = _t559 + _t560 - 0.013366190413499998*_t561;
  const double _t563 = _t557*(_t21*_t555 + _t554*_t6) + _t562;
  const double _t564 = _t563*_t99;
  const double _t565 = 0.064534999999999995*_t98;
  const double _t566 = (0.1e1 / (_t85 * _t85));
  const double _t567 = 0.4e1*_hc4[0];
  const double _t568 = _t466*_t81;
  const double _t569 = 5.4539046193316493e-6*_t21 + 0.00028752903277840745;
  const double _t570 = 5.4539046193316493e-6*_t6 + 0.00014376451638920372*rs + 0.0045590639014100997;
  const double _t571 = _t21*_t88;
  const double _t572 = _hc4[4]*_t567 + 0.0030459551974999998*_t568 + _t571*(_t21*_t570 + _t569*_t6);
  const double _t573 = _t566*_t572;
  const double _t574 = _t14*_t573;
  const double _t575 = _t102*_t574;
  const double _t576 = _t435*_t86;
  const double _t577 = _hc4[4]*_t105;
  const double _t578 = 5.1483223435104959e-7*_t21 + 2.7141878107183324e-5;
  const double _t579 = 5.1483223435104959e-7*_t6 + 1.3570939053591662e-5*rs + 0.00043036195510140908;
  const double _t580 = _hc4[0]*_t84;
  const double _t581 = _t573*_t580;
  const double _t582 = _hc4[4]*_t81;
  const double _t583 = -0.00089526999999999999*_t21 - 0.047198499999999997;
  const double _t584 = 0.00089526999999999999*_t6 + 0.023599249999999999*rs + 0.74838000000000005;
  const double _t585 = -_t21*_t584 + _t583*_t6;
  const double _t586 = _t585*_t88;
  const double _t587 = _hc4[0]*_t586;
  const double _t588 = _t14*(0.0062745638055000004*_t13 - 0.0025813432091999996*_t15 + 0.00062432127024999995*_t16 - 6.935628077999999e-5*_t17 + 2.7818366750999994e-6*_t18) + _t435*(-0.0041830425369999997*_t15 + 0.0012906716045999998*_t16 - 0.00024972850809999996*_t17 + 2.3118760259999999e-5*_t18 - 7.9481047859999991e-7*_t19) + _t582*_t83 + _t587*_t83 + 0.14159549999999999*_t6*_t82;
  const double _t589 = _t588*_t87;
  const double _t590 = _t575 + _t576*(0.00057505806555681479*_t15*_t88 - 0.12906999999999999*_t90) + _t577 + _t581 + _t589 + _t99*(_t557*(_t21*_t579 + _t578*_t6) + 0.064534999999999995*_t559 + 0.064534999999999995*_t560 - 0.00086258709833522229*_t561);
  const double _t591 = _t112*_t94;
  const double _t592 = _t590*_t591;
  const double _t593 = _t592*_t78;
  const double _t594 = _t593*_t76;
  const double _t595 = 0.12906999999999999*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 + _hc4[4] + 0.011474323*_t101*_t14*_t34*_t59*_t70*_t75*_t78*_t86*_t92*_t94 + 0.12906999999999999*_t101*_t33*_t34*_t435*_t70*_t75*_t78*_t86*_t92*_t94 - _t173*_t540 - 0.00043060688731742348*_t271*_t539 - _t552*_t553 - _t553*_t594 - _t564*_t565 - _t575*_t98;
  const double _t596 = -_t451;
  const double _t597 = _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(_t15*_t453*(-_t21*_t452 + _t596*_t6) - _t460) - _t537;
  const double _t598 = _t105*_t97;
  const double _t599 = _t117*_t501;
  const double _t600 = _t101*_t599;
  const double _t601 = _t169*_t178;
  const double _t602 = _hc3[10]*_t399;
  const double _t603 = 0.4e1*_t189;
  const double _t604 = _t106*_t551;
  const double _t605 = _t265*_t604;
  const double _t606 = _t573*_t84;
  const double _t607 = _t606*_t97;
  const double _t608 = _t35*_t607;
  const double _t609 = _t115*_t59;
  const double _t610 = _t101*_t573;
  const double _t611 = _t109*_t55;
  const double _t612 = _t610*_t611;
  const double _t613 = _t609*_t612;
  const double _t614 = -_t554;
  const double _t615 = _t101*_t110;
  const double _t616 = _t611*_t615;
  const double _t617 = _t114*_t616;
  const double _t618 = 0.0055278020000000001*rs;
  const double _t619 = _t618 + 0.03109;
  const double _t620 = _t619*_t71;
  const double _t621 = 0.062179999999999999*_t546;
  const double _t622 = _t139*_t621 - 0.00020744662782519093*_t550 + _t618*_t72 + _t620 + 0.03109*_t73;
  const double _t623 = _t622*_t75;
  const double _t624 = _t617*_t623;
  const double _t625 = _t588*_t97;
  const double _t626 = _t301*_t593;
  const double _t627 = (0.1e1 / (_t91 * _t91 * _t91));
  const double _t628 = 0.0017251741966704446*_t88;
  const double _t629 = 1.0296644687020992e-6*_t21 + 5.4283756214366648e-5;
  const double _t630 = 0.12906999999999999*_t574;
  const double _t631 = _t101*_t630;
  const double _t632 = _t576*(0.0011501161311136296*_t15*_t88 - 0.25813999999999998*_t90) + 0.2e1*_t577 + 0.2e1*_t581 + 0.2e1*_t589 + _t631 + _t99*(-_t13*_t628 + _t557*(_t21*(1.0296644687020992e-6*_t6 + 2.7141878107183324e-5*rs + 0.00086072391020281815) + _t6*_t629) + 0.12906999999999999*_t559 + 0.12906999999999999*_t560);
  const double _t633 = _t627*_t632;
  const double _t634 = _t113*_t633;
  const double _t635 = _t111*_t634;
  const double _t636 = _t616*_t635;
  const double _t637 = 0.4e1*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.2e1*_hc3[10]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _hc3[10]*_t601 + _t107*_t108*_t111*_t112*_t113*_t504*_t55*_t86*(-0.0015843391036801998*_t100 + 0.35560000000000003*_t90) + _t107*_t108*_t111*_t112*_t113*_t55*_t59*_t86*(_t15*_t556*(-_t21*_t555 + _t6*_t614) - _t562) - _t185*_t625 + 0.17780000000000001*_t34*_t59*_t70*_t75*_t78*_t84*_t86*_t92*_t94 - _t496*_t598 - _t600 - _t602*_t603 - _t605 - _t608 - _t613 - _t624 - _t626 - _t636;
  const double _t638 = _t119*_t595 - _t160*_t597 + _t195*_t637 + _t494*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t639 = _t159*_t495;
  const double _t640 = _t158*_t639;
  const double _t641 = _hc1[1]*_hc1[10];
  const double _t642 = _t1*_t23;
  const double _t643 = _t126*_t642;
  const double _t644 = _hc1[1]*_t37;
  const double _t645 = _t127*_t644;
  const double _t646 = _t23*_t645;
  const double _t647 = _t33*_t42;
  const double _t648 = 0.0031864976386039942*_t432;
  const double _t649 = _t647*_t648;
  const double _t650 = _hc1[0]*_hc1[11];
  const double _t651 = 0.95511999999999997*_t48;
  const double _t652 = _t332*_t57;
  const double _t653 = _t128*_t652;
  const double _t654 = _t35*_t653;
  const double _t655 = _t34*_t59;
  const double _t656 = _t202*_t653;
  const double _t657 = 1.9102399999999999*_t202;
  const double _t658 = _t204*_t333;
  const double _t659 = _t641*_t658;
  const double _t660 = _t124*_t461;
  const double _t661 = _t31*_t660;
  const double _t662 = 0.014847817960000001*_t128;
  const double _t663 = _t124*_t523;
  const double _t664 = _t31*_t663;
  const double _t665 = _t135*_t31*_t448;
  const double _t666 = 0.47755999999999998*_t463;
  const double _t667 = _t131*_t132;
  const double _t668 = _t131*_t133;
  const double _t669 = _hc1[1]*_t439;
  const double _t670 = _t36*_t669;
  const double _t671 = _t32*_t669;
  const double _t672 = 0.062182000000000001*_t671;
  const double _t673 = _t32*_t442;
  const double _t674 = _t131*_t673;
  const double _t675 = 0.00041490660056050251*_t139;
  const double _t676 = _hc1[11]*_t439;
  const double _t677 = 0.062182000000000001*_t32;
  const double _t678 = _t139*_t677;
  const double _t679 = _hc1[10]*_t644;
  const double _t680 = _t36*_t672 + _t527*_t670 + _t672 - _t674*_t675 + _t676*_t678 + _t678*_t679;
  const double _t681 = _t1*_t680;
  const double _t682 = _t31*_t35;
  const double _t683 = _t50*_t682;
  const double _t684 = _t329*_t492;
  const double _t685 = _t132*_t135;
  const double _t686 = _t131*_t492;
  const double _t687 = -0.084910168000000008*_hc1[0]*_hc1[1]*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 0.95511999999999997*_hc1[0]*_hc1[1]*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 - 2.3877999999999999*_hc1[1]*_hc1[10]*_t1*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.029695635920000001*_hc1[1]*_hc1[10]*_t123*_t23*_t29*_t36*_t48*_t5*_t56*_t57 - 0.0026399420332880001*_hc1[1]*_t123*_t127*_t23*_t29*_t3*_t33*_t36*_t48*_t5 - 0.029695635920000001*_hc1[1]*_t127*_t14*_t23*_t29*_t3*_t36*_t48*_t5 - 0.47755999999999998*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t461*_t5*_t57 - 0.47755999999999998*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t34*_t447*_t48*_t5*_t57 - 0.0031864976386039942*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t42*_t48*_t5*_t57 - 0.47755999999999998*_hc1[1]*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t57*_t63 - 0.47755999999999998*_hc1[1]*_t127*_t14*_t29*_t33*_t34*_t42*_t464*_t471*_t48*_t5*_t57 - 0.47755999999999998*_hc1[11]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 + 9.9071398081836786e-5*_t126*_t646 + _t130*_t661 + _t130*_t684 + _t131*_t649 + _t131*_t665 + _t136*_t641 + _t136*_t650 + _t475*_t651*_t654 + _t516*_t668 + 0.029695635920000001*_t641*_t643 + 0.084910168000000008*_t655*_t656 + _t657*_t659 + _t662*_t664 + _t666*_t667 + _t681*_t683 + _t685*_t686;
  const double _t688 = -_t687;
  const double _t689 = _t214*_t641;
  const double _t690 = 0.013344910120629845*_t33;
  const double _t691 = _t142*_t144;
  const double _t692 = _t48*_t66;
  const double _t693 = _t501*_t692;
  const double _t694 = _t128*_t57;
  const double _t695 = 0.4e1*_t694;
  const double _t696 = _t128*_t356;
  const double _t697 = _t332*_t696;
  const double _t698 = 0.35560000000000003*_t655;
  const double _t699 = _hc1[1]*_t350;
  const double _t700 = _t504*_t65;
  const double _t701 = _t55*_t700;
  const double _t702 = _t23*_t701;
  const double _t703 = _t699*_t702;
  const double _t704 = _t228*_t234;
  const double _t705 = _t238*_t332;
  const double _t706 = _t641*_t705;
  const double _t707 = 0.8e1*_t35;
  const double _t708 = _t1*_t641;
  const double _t709 = 0.12e2*_t357;
  const double _t710 = 0.24e2*_t249;
  const double _t711 = _t154*_t48;
  const double _t712 = _t641*_t711;
  const double _t713 = _t48*_t501;
  const double _t714 = _t647*_t713;
  const double _t715 = _t150*_t23;
  const double _t716 = _t145*_t147;
  const double _t717 = _t644*_t716;
  const double _t718 = _t715*_t717;
  const double _t719 = _t128*_t140;
  const double _t720 = _t448*_t54;
  const double _t721 = _t131*_t720;
  const double _t722 = _t35*_t531;
  const double _t723 = _t149*_t23;
  const double _t724 = _t140*_t723;
  const double _t725 = _t23*_t498;
  const double _t726 = 0.2e1*_t472;
  const double _t727 = _t20*_t726;
  const double _t728 = _t148*_t461;
  const double _t729 = _t145*_t152;
  const double _t730 = _t145*_t148*_t523;
  const double _t731 = _t132*_t150;
  const double _t732 = 0.4e1*_t461;
  const double _t733 = _t522*_t523;
  const double _t734 = _t55*_t695;
  const double _t735 = _t214*_t35;
  const double _t736 = _t680*_t735;
  const double _t737 = 0.4e1*_t55;
  const double _t738 = _t147*_t510;
  const double _t739 = _t128*_t738;
  const double _t740 = _t532*_t739;
  const double _t741 = 0.022111919200000003*rs;
  const double _t742 = 0.124364*_t671;
  const double _t743 = 0.00082981320112100502*_t673;
  const double _t744 = _t131*_t743;
  const double _t745 = 0.124364*_t32;
  const double _t746 = _t676*_t745;
  const double _t747 = _t679*_t745;
  const double _t748 = -_t139*_t744 + _t139*_t746 + _t139*_t747 + _t36*_t742 + _t670*_t741 + _t742;
  const double _t749 = _t42*_t526;
  const double _t750 = _t748*_t749;
  const double _t751 = 0.2e1*_t487;
  const double _t752 = _t31*_t751;
  const double _t753 = _t492*_t53;
  const double _t754 = 0.2e1*_t131*_t132;
  const double _t755 = _t48*_t57;
  const double _t756 = _t519*_t755;
  const double _t757 = _hc1[1]*_t729;
  const double _t758 = _t510*_t520;
  const double _t759 = 0.35560000000000003*_hc1[0]*_hc1[1]*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + 0.10e2*_hc1[1]*_hc1[10]*_t1*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.49745600000000001*_hc1[1]*_hc1[10]*_t157*_t219*_t23*_t33*_t34*_t36*_t42*_t48*_t62*_t63*rs + 0.36e2*_hc1[1]*_hc1[10]*_t157*_t23*_t48*_t55*_t56*_t59*_t61*_t62*_t63 + 0.124364*_hc1[1]*_hc1[10]*_t20*_t23*_t29*_t36*_t5*_t56*_t57*rs + 0.011055959600000002*_hc1[1]*_t127*_t20*_t23*_t29*_t3*_t33*_t36*_t5*rs + 0.2e1*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 + 0.013344910120629845*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t42*_t5*_t57 + 0.2e1*_hc1[1]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 + 0.2e1*_hc1[1]*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 + 0.2e1*_hc1[1]*_t127*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 + 1.4224000000000001*_hc1[1]*_t127*_t23*_t48*_t504*_t55*_t57*_t61*_t62*_t63 + 0.4e1*_hc1[1]*_t145*_t157*_t23*_t42*_t48*_t531*_t55*_t59*_t62*_t63 + 0.4e1*_hc1[1]*_t145*_t157*_t23*_t461*_t55*_t59*_t61*_t62*_t63 + 0.4e1*_hc1[1]*_t145*_t157*_t23*_t48*_t501*_t59*_t61*_t62*_t63 + 0.4e1*_hc1[1]*_t145*_t157*_t23*_t48*_t512*_t517*_t55*_t59*_t61*_t62 + 0.4e1*_hc1[1]*_t145*_t157*_t464*_t471*_t48*_t55*_t59*_t61*_t62*_t63 + 0.044223838400000007*_hc1[1]*_t145*_t23*_t34*_t36*_t42*_t48*_t57*_t59*_t62*_t63*rs + 0.2e1*_hc1[11]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.4e1*_hc1[11]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - _hc1[11]*_t536 - _t131*_t151*_t752 - _t143*_t690 - _t150*_t689 - _t156*_t732 - 1.4224000000000001*_t48*_t703 - _t507*_t719 - _t54*_t645*_t675 - _t641*_t691 - 0.49745600000000001*_t641*_t704 - _t650*_t691 - _t668*_t727 - _t693*_t695 - _t697*_t698 - _t706*_t707 - _t708*_t709 - _t710*_t712 - _t714*_t718 - _t719*_t725 - _t719*_t753 - 0.2e1*_t721 - _t722*_t724 - _t728*_t729 - _t730*_t731 - _t733*_t734 - _t734*_t758 - _t736 - _t737*_t740 - _t750 - _t753*_t754 - _t756*_t757;
  const double _t760 = _t160*_t759;
  const double _t761 = _t194*_t595;
  const double _t762 = _t194*_t637;
  const double _t763 = _t323*_t637;
  const double _t764 = _hc3[1]*_hc3[10];
  const double _t765 = _t265*_t86;
  const double _t766 = _t162*_t765;
  const double _t767 = _hc3[1]*_t37;
  const double _t768 = _t164*_t767;
  const double _t769 = _t768*_t86;
  const double _t770 = _t271*_t33;
  const double _t771 = 0.00086121377463484697*_t770;
  const double _t772 = _t168*_t764;
  const double _t773 = _t165*_t391;
  const double _t774 = _t108*_t773;
  const double _t775 = 0.25813999999999998*_t101;
  const double _t776 = _t273*_t764;
  const double _t777 = _t391*_t776;
  const double _t778 = 0.51627999999999996*_t272;
  const double _t779 = _t124*_t563;
  const double _t780 = _t167*_t96;
  const double _t781 = _t165*_t96;
  const double _t782 = _t124*_t610;
  const double _t783 = _hc3[0]*_hc3[1];
  const double _t784 = _t551*_t96;
  const double _t785 = _t173*_t784;
  const double _t786 = 0.12906999999999999*_t564;
  const double _t787 = _t35*_t786;
  const double _t788 = _t170*_t35;
  const double _t789 = _hc3[1]*_t544;
  const double _t790 = _t36*_t789;
  const double _t791 = _t32*_t789;
  const double _t792 = 0.03109*_t791;
  const double _t793 = _hc3[0]*_t673;
  const double _t794 = _hc3[1]*_t793;
  const double _t795 = 0.00020744662782519093*_t139;
  const double _t796 = _hc3[11]*_t544;
  const double _t797 = 0.03109*_t32;
  const double _t798 = _t139*_t797;
  const double _t799 = _hc3[10]*_t767;
  const double _t800 = _t36*_t792 + _t618*_t790 + _t792 - _t794*_t795 + _t796*_t798 + _t798*_t799;
  const double _t801 = _t265*_t800;
  const double _t802 = _t162*_t593;
  const double _t803 = _t593*_t75;
  const double _t804 = _t783*_t803;
  const double _t805 = 0.022948646*_hc3[0]*_hc3[1]*_t101*_t14*_t34*_t59*_t75*_t78*_t86*_t92*_t94 + 0.25813999999999998*_hc3[0]*_hc3[1]*_t101*_t33*_t34*_t435*_t75*_t78*_t86*_t92*_t94 + 0.0040127862999999996*_hc3[1]*_hc3[10]*_t101*_t107*_t108*_t123*_t36*_t86*_t92*_t94 + 0.64534999999999987*_hc3[1]*_hc3[10]*_t101*_t108*_t14*_t33*_t34*_t70*_t75*_t86*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t590*_t75*_t86*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t34*_t551*_t86*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t34*_t566*_t572*_t75*_t92*_t94 + 0.00086121377463484697*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t75*_t86*_t92*_t94 + 0.00035673670206999998*_hc3[1]*_t101*_t123*_t164*_t33*_t36*_t78*_t86*_t92*_t94 + 0.0040127862999999996*_hc3[1]*_t101*_t14*_t164*_t36*_t78*_t86*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t108*_t14*_t164*_t33*_t34*_t563*_t75*_t86*_t92*_t94 + 0.12906999999999999*_hc3[11]*_t101*_t108*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 - _hc3[11]*_t169*_t173 - 1.3387568126698696e-5*_t163*_t769 - _t167*_t802 - _t170*_t771 - _t170*_t787 - _t173*_t772 - _t173*_t804 - 0.022948646*_t271*_t655*_t774 - _t35*_t576*_t774*_t775 - _t553*_t801 - _t631*_t788 - 0.0040127862999999996*_t764*_t766 - _t777*_t778 - _t779*_t780 - 0.0020063931499999998*_t781*_t782 - _t783*_t785;
  const double _t806 = _t281*_t764;
  const double _t807 = _t176*_t768;
  const double _t808 = _t176*_t75;
  const double _t809 = _hc3[0]*_t808;
  const double _t810 = _hc3[1]*_t809;
  const double _t811 = _t101*_t116;
  const double _t812 = _t501*_t811;
  const double _t813 = _t105*_t108;
  const double _t814 = _t773*_t813;
  const double _t815 = _hc3[1]*_t402;
  const double _t816 = _t115*_t504;
  const double _t817 = _t55*_t816;
  const double _t818 = _t817*_t86;
  const double _t819 = _t101*_t818;
  const double _t820 = _t815*_t819;
  const double _t821 = 0.8e1*_t273;
  const double _t822 = _t407*_t821;
  const double _t823 = 0.12e2*_t305;
  const double _t824 = _t189*_t764;
  const double _t825 = 0.24e2*_t312;
  const double _t826 = _t183*_t75;
  const double _t827 = _t101*_t501;
  const double _t828 = _t33*_t827;
  const double _t829 = _t828*_t86;
  const double _t830 = _t826*_t829;
  const double _t831 = _t181*_t767;
  const double _t832 = _t175*_t781;
  const double _t833 = _t604*_t96;
  const double _t834 = 0.2e1*_t833;
  const double _t835 = _t184*_t185;
  const double _t836 = _t622*_t835;
  const double _t837 = _t175*_t318;
  const double _t838 = _t588*_t86;
  const double _t839 = _t781*_t838;
  const double _t840 = 0.2e1*_t573;
  const double _t841 = _t84*_t840;
  const double _t842 = _t35*_t841;
  const double _t843 = _t183*_t186;
  const double _t844 = _t182*_t843;
  const double _t845 = _t35*_t826;
  const double _t846 = _t182*_t845;
  const double _t847 = _t188*_t563;
  const double _t848 = _t609*_t610;
  const double _t849 = _t191*_t55;
  const double _t850 = _t106*_t265;
  const double _t851 = _t800*_t850;
  const double _t852 = _t179*_t623;
  const double _t853 = _t615*_t852;
  const double _t854 = _t165*_t853;
  const double _t855 = 0.011055604*rs;
  const double _t856 = 0.062179999999999999*_t791;
  const double _t857 = 0.00041489325565038187*_t794;
  const double _t858 = 0.062179999999999999*_t32;
  const double _t859 = _t796*_t858;
  const double _t860 = _t799*_t858;
  const double _t861 = -_t139*_t857 + _t139*_t859 + _t139*_t860 + _t36*_t856 + _t790*_t855 + _t856;
  const double _t862 = _t617*_t75;
  const double _t863 = _t861*_t862;
  const double _t864 = 0.2e1*_t588;
  const double _t865 = _t168*_t864;
  const double _t866 = _t185*_t783;
  const double _t867 = _t105*_t593;
  const double _t868 = _t165*_t175;
  const double _t869 = _t178*_t593;
  const double _t870 = _t75*_t783;
  const double _t871 = _t411*_t634;
  const double _t872 = _hc3[1]*_t871;
  const double _t873 = _t180*_t843;
  const double _t874 = _t615*_t635;
  const double _t875 = 0.35560000000000003*_hc3[0]*_hc3[1]*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 0.36e2*_hc3[1]*_hc3[10]*_t101*_t107*_t111*_t112*_t113*_t192*_t55*_t59*_t86 + 0.24872*_hc3[1]*_hc3[10]*_t101*_t112*_t113*_t192*_t287*_t33*_t34*_t36*_t75*_t86*rs + 0.062179999999999999*_hc3[1]*_hc3[10]*_t107*_t108*_t36*_t84*_t86*_t92*_t94*rs + 0.10e2*_hc3[1]*_hc3[10]*_t108*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + 1.4224000000000001*_hc3[1]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t86 + 0.022111208*_hc3[1]*_t101*_t108*_t112*_t113*_t183*_t34*_t36*_t59*_t75*_t86*rs + 0.4e1*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t59*_t86 + 0.4e1*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59 + 0.4e1*_hc3[1]*_t101*_t111*_t113*_t183*_t192*_t55*_t59*_t627*_t632*_t86 + 0.4e1*_hc3[1]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t622*_t75*_t86 + 0.2e1*_hc3[1]*_t108*_t112*_t164*_t33*_t34*_t590*_t75*_t84*_t86*_t94 + 0.2e1*_hc3[1]*_t108*_t164*_t33*_t34*_t551*_t84*_t86*_t92*_t94 + 0.2e1*_hc3[1]*_t108*_t164*_t33*_t34*_t566*_t572*_t75*_t84*_t92*_t94 + 0.2e1*_hc3[1]*_t108*_t164*_t33*_t34*_t588*_t75*_t86*_t92*_t94 + 0.013344910120629845*_hc3[1]*_t108*_t164*_t33*_t75*_t84*_t86*_t92*_t94 + 0.4e1*_hc3[1]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t86 + 0.0055278020000000001*_hc3[1]*_t164*_t33*_t36*_t78*_t84*_t86*_t92*_t94*rs + 0.4e1*_hc3[11]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.2e1*_hc3[11]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _hc3[11]*_t399*_t603 - _hc3[11]*_t601 - _t170*_t842 - _t175*_t839 - _t178*_t772 - _t180*_t806 - _t191*_t812 - _t191*_t847 - 0.24872*_t294*_t298*_t764 - _t563*_t844 - _t606*_t832 - _t610*_t846 - _t690*_t810 - _t698*_t814 - _t737*_t854 - _t764*_t822 - _t783*_t834 - _t795*_t807 - 1.4224000000000001*_t820 - _t823*_t824 - _t824*_t825 - _t830*_t831 - _t836*_t837 - _t848*_t849 - _t849*_t874 - _t851 - _t863 - _t865*_t866 - _t867*_t868 - _t869*_t870 - _t872*_t873;
  const double _t876 = _t119*_t805 + _t174*_t762 + _t193*_t761 + _t195*_t875 - _t210*_t597 + _t321*_t763 - _t376*_t597 - _t640 + _t687*_t69 - _t760;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t877 = _t251*_t639;
  const double _t878 = _t342*_t495;
  const double _t879 = _t158*_t878;
  const double _t880 = 0.2e1*_t343;
  const double _t881 = _t260*_t374;
  const double _t882 = _t158*_t159;
  const double _t883 = 0.2e1*_t688;
  const double _t884 = _t882*_t883;
  const double _t885 = _hc1[1]*_hc1[11];
  const double _t886 = 0.11878254368000001*_t36*_t46*_t48;
  const double _t887 = _hc1[10]*_t198;
  const double _t888 = _t123*_t38;
  const double _t889 = _t125*_t36*_t888;
  const double _t890 = 0.010559768133152*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t891 = _t46*_t651;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t892 = _t133*_t891;
  const double _t893 = 3.8204799999999999*_t202;
  const double _t894 = _t658*_t893;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t895 = _t475*_t48;
  const double _t896 = _t43*_t655;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t897 = _hc1[10]*_t132*_t203;
  const double _t898 = _t197*_t37;
  const double _t899 = _t36*_t898;
  const double _t900 = _t32*_t899;
  const double _t901 = _t139*_t745;
  const double _t902 = _hc1[11]*_t644;
  const double _t903 = _t139*_t673;
  const double _t904 = -0.00041490660056050251*_t197*_t903 + _t527*_t899 + _t528*_t898 + 0.062182000000000001*_t900 + _t901*_t902;
  const double _t905 = _t1*_t683;
  const double _t906 = 1.9102399999999999*_t448;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t907 = _t46*_t461;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t908 = _t205*_t207;
  const double _t909 = _t473*_t48;
  const double _t910 = _t35*_t680;
  const double _t911 = _t31*_t891*_t910;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t912 = _t135*_t492;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t913 = _t197*_t491;
  const double _t914 = _t202*_t204;
  const double _t915 = -5.7307199999999998*_hc1[0]*_hc1[10]*_t14*_t197*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 4.7755999999999998*_hc1[1]*_hc1[11]*_t1*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.059391271840000003*_hc1[1]*_hc1[11]*_t123*_t23*_t29*_t36*_t48*_t5*_t56*_t57 - 0.95511999999999997*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t34*_t48*_t5*_t57*_t680 - 0.32665199511999998*_hc1[10]*_t123*_t127*_t197*_t23*_t29*_t36*_t48*_t5*_t57 - 11.46144*_hc1[10]*_t14*_t145*_t197*_t23*_t248*_t29*_t33*_t34*_t42*_t48*_t5 - 0.013199710166440001*_t1*_t123*_t197*_t23*_t29*_t3*_t33*_t36*_t48*_t5 - 0.14847817960000001*_t1*_t14*_t197*_t23*_t29*_t3*_t36*_t48*_t5 - 2.3877999999999999*_t1*_t14*_t197*_t23*_t29*_t33*_t34*_t42*_t461*_t5*_t57 - 2.3877999999999999*_t1*_t14*_t197*_t23*_t29*_t33*_t34*_t447*_t48*_t5*_t57 - 0.015932488193019971*_t1*_t14*_t197*_t23*_t29*_t33*_t42*_t48*_t5*_t57 - 2.3877999999999999*_t1*_t14*_t197*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t57*_t63 - 2.3877999999999999*_t1*_t14*_t197*_t29*_t33*_t34*_t42*_t464*_t471*_t48*_t5*_t57 - 0.00039628559232734714*_t123*_t197*_t23*_t29*_t36*_t37*_t48*_t5*_t56*_t57 - 0.059391271840000003*_t123*_t197*_t23*_t29*_t36*_t461*_t5*_t56*_t57 - 0.059391271840000003*_t123*_t197*_t23*_t36*_t48*_t489*_t5*_t56*_t57*_t63 - 0.059391271840000003*_t123*_t197*_t29*_t36*_t464*_t471*_t48*_t5*_t56*_t57 + 0.08908690776*_t126*_t198*_t434 + _t131*_t911 - 0.33964067200000003*_t14*_t157*_t197*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t59 - 0.084910168000000008*_t14*_t197*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 3.8204799999999999*_t157*_t197*_t23*_t29*_t33*_t34*_t42*_t435*_t48*_t5*_t56 + 0.23756508736000001*_t157*_t331*_t887 - 0.95511999999999997*_t197*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 + _t197*_t649 + _t197*_t665 + 0.00049535699040918393*_t198*_t889 + _t200*_t661 + _t200*_t684 + _t201*_t516 + 0.42455084000000004*_t202*_t236*_t896 + _t202*_t336*_t897 + _t203*_t227*_t329*_t890 + 0.012745990554415977*_t206*_t647 + _t206*_t906 + _t207*_t913*_t914 + _t216*_t886 + _t229*_t666 + _t229*_t912 + 4.7755999999999998*_t236*_t44*_t895 + 0.074239089800000005*_t242*_t664 + 0.059391271840000003*_t643*_t885 + _t885*_t892 + _t885*_t894 + _t904*_t905 + _t907*_t908 + _t908*_t909;
  const double _t916 = _t211*_t759;
  const double _t917 = _t377*_t759;
  const double _t918 = -0.00011382752027232349*_t13*_t25 + 0.0077332022480000005*_t457 + 0.0077332022480000005*_t458;
  const double _t919 = -0.17663190479999999*_t13*_t25 + 0.12e2*_t457 + 0.12e2*_t458;
  const double _t920 = 0.36e2*_t457 + 0.36e2*_t458 - 0.52989571439999994*_t459;
  const double _t921 = 0.36e2*_t455 + _t920;
  const double _t922 = -0.35326380959999998*_t13*_t25 + 0.24e2*_t457 + 0.24e2*_t458;
  const double _t923 = _t132*_t198;
  const double _t924 = 0.2e1*_t197;
  const double _t925 = 0.248728*_t32;
  const double _t926 = _t139*_t925;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t927 = _t139*_t743;
  const double _t928 = _t132*_t753;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t929 = _t131*_t54;
  const double _t930 = 0.4e1*_t910;
  const double _t931 = _t142*_t254;
  const double _t932 = _t57*_t693;
  const double _t933 = 0.12e2*_t242;
  const double _t934 = _t217*_t492;
  const double _t935 = _t197*_t434;
  const double _t936 = _t197*_t219;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t937 = 0.044223838400000007*_t139;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t938 = _t33*_t53*_t937;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t939 = _hc1[10]*_t350;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t940 = 1.7780000000000002*_t655;
  const double _t941 = _t39*_t54;
  const double _t942 = _t42*_t739;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t943 = 0.8e1*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t944 = _t748*_t943;
  const double _t945 = 0.8e1*_t132;
  const double _t946 = _t55*_t758;
  const double _t947 = _t57*_t933;
  const double _t948 = _t55*_t733;
  const double _t949 = _t43*_t531*_t738;
  const double _t950 = 0.16e2*_t35;
  const double _t951 = _t705*_t950;
  const double _t952 = 0.24e2*_t357;
  const double _t953 = _t1*_t952;
  const double _t954 = _t197*_t710;
  const double _t955 = _t55*_t954;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t956 = _t532*_t64;
  const double _t957 = _t510*_t956;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t958 = 0.48e2*_t249;
  const double _t959 = _hc1[10]*_t48;
  const double _t960 = 0.360e3*_t364;
  const double _t961 = _t293*_t531;
  const double _t962 = 1.1192760000000002*_t227;
  const double _t963 = _t42*_t64;
  const double _t964 = _t139*_t34;
  const double _t965 = 0.35379070720000005*_t157*_t510*_t963*_t964;
  const double _t966 = _t150*_t723;
  const double _t967 = _t523*_t58;
  const double _t968 = 0.99491200000000002*_t704;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t969 = _hc1[10]*_t127;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t970 = _t139*_t147;
  const double _t971 = _t48*_t970;
  const double _t972 = -0.24e2*_hc1[0]*_hc1[10]*_t197*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.20e2*_hc1[1]*_hc1[11]*_t1*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.99491200000000002*_hc1[1]*_hc1[11]*_t157*_t219*_t23*_t33*_t34*_t36*_t42*_t48*_t62*_t63*rs - 0.72e2*_hc1[1]*_hc1[11]*_t157*_t23*_t48*_t55*_t56*_t59*_t61*_t62*_t63 - 0.248728*_hc1[1]*_hc1[11]*_t20*_t23*_t29*_t36*_t5*_t56*_t57*rs - 0.4e1*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t34*_t5*_t57*_t680 - 0.8e1*_hc1[1]*_t145*_t157*_t23*_t42*_t48*_t55*_t59*_t62*_t63*_t748 - 0.192e3*_hc1[10]*_t127*_t157*_t197*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - 1.368004*_hc1[10]*_t127*_t197*_t20*_t23*_t29*_t36*_t5*_t57*rs - 0.030932808992000002*_hc1[10]*_t13*_t157*_t197*_t221*_t23*_t353*_t48*_t62*_t63 - 9.4516639999999992*_hc1[10]*_t145*_t157*_t197*_t23*_t33*_t34*_t36*_t42*_t48*_t62*_t63*rs - 0.48e2*_hc1[10]*_t145*_t197*_t20*_t23*_t248*_t29*_t33*_t34*_t42*_t5 - 0.192e3*_hc1[10]*_t197*_t23*_t353*_t369*_t48*_t55*_t59*_t61*_t62*_t63 - 0.055279798000000012*_t1*_t197*_t20*_t23*_t29*_t3*_t33*_t36*_t5*rs - 0.10e2*_t1*_t197*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 - 0.066724550603149224*_t1*_t197*_t20*_t23*_t29*_t33*_t42*_t5*_t57 - 0.10e2*_t1*_t197*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 - 0.10e2*_t1*_t197*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 - 0.10e2*_t1*_t197*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 - _t1*_t197*_t23*_t504*_t55*_t57*_t61*_t62*_t63*(4.2672000000000008*_t27 - 0.020936768448960003*_t47) - _t13*_t197*_t219*_t221*_t23*_t33*_t57*_t62*_t63*(0.0027499267193888005*_t27 - 1.349235540294608e-5*_t47) + 1.1192760000000002*_t139*_t228*_t229*_t519 + 5.9694719999999997*_t139*_t360*_t923*_t959 - 1.4224000000000001*_t157*_t197*_t20*_t23*_t29*_t34*_t42*_t5*_t56*_t59 - 0.99491200000000002*_t157*_t197*_t219*_t23*_t33*_t34*_t36*_t42*_t461*_t62*_t63*rs - 0.99491200000000002*_t157*_t197*_t219*_t23*_t33*_t34*_t36*_t42*_t48*_t512*_t517*_t62*rs - 0.49745600000000001*_t157*_t197*_t219*_t23*_t33*_t34*_t36*_t48*_t531*_t62*_t63*rs - 0.99491200000000002*_t157*_t197*_t219*_t23*_t33*_t36*_t37*_t42*_t48*_t501*_t62*_t63*rs - 0.99491200000000002*_t157*_t197*_t219*_t33*_t34*_t36*_t42*_t464*_t471*_t48*_t62*_t63*rs - 0.36e2*_t157*_t197*_t23*_t42*_t48*_t531*_t55*_t56*_t59*_t62*_t63 - 0.36e2*_t157*_t197*_t23*_t48*_t501*_t56*_t59*_t61*_t62*_t63 - 0.36e2*_t157*_t197*_t23*_t48*_t512*_t517*_t55*_t56*_t59*_t61*_t62 - _t157*_t197*_t23*_t504*_t55*_t56*_t61*_t62*_t63*(0.062810305346879994*_t15*_t25 - 12.801600000000001*_t27) - 0.36e2*_t157*_t197*_t464*_t471*_t48*_t55*_t56*_t59*_t61*_t62*_t63 - 0.35560000000000003*_t197*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 - 0.00165962640224201*_t197*_t20*_t23*_t29*_t36*_t37*_t5*_t56*_t57*rs - 0.248728*_t197*_t20*_t23*_t36*_t489*_t5*_t56*_t57*_t63*rs - 0.248728*_t197*_t20*_t29*_t36*_t464*_t471*_t5*_t56*_t57*rs - _t197*_t219*_t23*_t248*_t504*_t55*_t61*_t62*_t63*(8.5344000000000015*_t27 - 0.041873536897920005*_t47) + 0.55963800000000008*_t197*_t228*_t64*_t961 - 0.248728*_t197*_t23*_t29*_t36*_t487*_t5*_t56*_t57*rs - 0.39801454560000005*_t197*_t23*_t34*_t36*_t42*_t48*_t56*_t57*_t59*_t62*_t63*rs + 0.12e2*_t197*_t55*_t949 + _t197*_t693*_t710 + 0.0020745330028025126*_t197*_t941*rs + 0.8e1*_t198*_t487*_t658 + _t199*_t213*_t498 + _t201*_t727 + 0.99491200000000002*_t203*_t217*_t939 + _t203*_t356*_t43*_t940 + _t205*_t506*_t945 + _t213*_t242*_t507 + _t214*_t255*_t885 + _t216*_t938 + 0.0077332022480000005*_t220*_t222*_t756 + 0.0077332022480000005*_t223*_t523*_t936 + 0.0077332022480000005*_t224*_t442*_t713 + _t225*_t690 + _t231*_t461*_t962 + 1.1192760000000002*_t231*_t967 + _t238*_t913*_t945 + 0.8e1*_t239*_t448 + 0.053379640482519379*_t239*_t647 + 0.31091000000000002*_t242*_t934 + _t245*_t959*_t960 + 0.37309199999999998*_t346*_t935 + _t35*_t748*_t966 + 0.030932808992000002*_t352*_t48*_t887 + _t361*_t53*_t897 + _t64*_t714*_t899*_t962*rs + _t711*_t885*_t958 + _t720*_t924 + _t733*_t955 + _t735*_t904 + _t749*(-_t197*_t927 + _t741*_t899 + _t898*(_t741 + 0.124364) + 0.124364*_t900 + _t902*_t926) + _t752*_t923 + _t885*_t931 + _t885*_t951 + _t885*_t953 + _t885*_t968 + 3.482192*_t923*_t969*_t971 + _t924*_t928 + _t929*_t930 + _t932*_t933 + _t935*_t952 + _t936*_t965 + _t942*_t944 + _t946*_t947 + _t946*_t954 + _t947*_t948 + _t955*_t957;
  const double _t973 = _t322*_t595;
  const double _t974 = _t321*_t637;
  const double _t975 = 0.2e1*_t974;
  const double _t976 = 0.2e1*_t805;
  const double _t977 = _hc3[10]*_t264;
  const double _t978 = 0.0080255725999999993*_t162;
  const double _t979 = _hc3[1]*_hc3[11];
  const double _t980 = _t271*_t36;
  const double _t981 = 0.016051145199999999*_t980;
  const double _t982 = _t123*_t71;
  const double _t983 = _t101*_t36*_t96*_t982;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t984 = _t35*_t99;
  const double _t985 = _t775*_t984;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t986 = _t168*_t985;
  const double _t987 = _t273*_t979;
  const double _t988 = _t272*_t391;
  const double _t989 = 1.0325599999999999*_t988;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t990 = _t101*_t576;
  const double _t991 = _t35*_t990;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t992 = _t283*_t76;
  const double _t993 = _t108*_t992;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t994 = _t271*_t655;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t995 = _hc3[10]*_t95;
  const double _t996 = _t263*_t265;
  const double _t997 = _t263*_t37;
  const double _t998 = _t36*_t997;
  const double _t999 = _t32*_t998;
  const double _t1000 = _hc3[11]*_t139;
  const double _t1001 = _t1000*_t767;
  const double _t1002 = _t263*_t903;
  const double _t1003 = _t1001*_t858 - 0.00020744662782519093*_t1002 + _t618*_t998 + _t619*_t997 + 0.03109*_t999;
  const double _t1004 = _t265*_t553;
  const double _t1005 = _t273*_t778;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1006 = _t35*_t564;
  const double _t1007 = _t101*_t574;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1008 = _t1007*_t35;
  const double _t1009 = _t783*_t96;
  const double _t1010 = _t800*_t985;
  const double _t1011 = 0.2e1*_t875;
  const double _t1012 = 0.0046677924708479999*_t21;
  const double _t1013 = 0.0046677924708479999*_t6 + 0.063542738978783986;
  const double _t1014 = 0.014003377412544*_t21 + 0.017497156489487995;
  const double _t1015 = 0.014003377412544*_t6 + 0.0087485782447439975*rs + 0.19062821693635196;
  const double _t1016 = _hc3[1]*_t1000;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1017 = _hc3[10]*_t402;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1018 = _t176*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1019 = 0.022111208*_t139;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1020 = _t105*_t33;
  const double _t1021 = _t1019*_t1020;
  const double _t1022 = _t168*_t316;
  const double _t1023 = _t292*_t35;
  const double _t1024 = _t263*_t812;
  const double _t1025 = 0.16e2*_t407;
  const double _t1026 = _t268*_t615;
  const double _t1027 = 0.176889664*_t192*_t287*_t964;
  const double _t1028 = _hc3[10]*_t306;
  const double _t1029 = _t189*_t979;
  const double _t1030 = 0.24e2*_t305;
  const double _t1031 = 0.48e2*_t312;
  const double _t1032 = _t139*_t179;
  const double _t1033 = _t264*_t35;
  const double _t1034 = _t1033*_t413;
  const double _t1035 = _t139*_t415;
  const double _t1036 = _t106*_t268;
  const double _t1037 = 0.360e3*_t417;
  const double _t1038 = _t114*_t622;
  const double _t1039 = _t291*_t563;
  const double _t1040 = 0.55962000000000001*_t293*_t295;
  const double _t1041 = _t109*_t610;
  const double _t1042 = _t606*_t707;
  const double _t1043 = _t316*_t800;
  const double _t1044 = _t263*_t55;
  const double _t1045 = _t1044*_t823;
  const double _t1046 = _t55*_t825;
  const double _t1047 = _t1046*_t263;
  const double _t1048 = _t6*(-9.5730794331953139e-5*_t21 - 0.0050469131058526366);
  const double _t1049 = 9.5730794331953139e-5*_t6 + 0.0025234565529263183*rs;
  const double _t1050 = 0.00028719238299585939*_t21 + 0.015140739317557909;
  const double _t1051 = 0.00028719238299585939*_t6 + 0.0075703696587789545*rs + 0.24007174995972308;
  const double _t1052 = 0.36e2*_t559 + 0.36e2*_t560 - 0.48118285488599993*_t561;
  const double _t1053 = 0.12436*_t32;
  const double _t1054 = _t179*_t615;
  const double _t1055 = _t1054*_t622;
  const double _t1056 = _t1055*_t76;
  const double _t1057 = _t165*_t943;
  const double _t1058 = _t75*_t861;
  const double _t1059 = _t1054*_t1058;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1060 = _t593*_t70;
  const double _t1061 = 0.2e1*_t639;
  const double _t1062 = -0.029438650799999997*_t13*_t25 + 0.2e1*_t457 + 0.2e1*_t458;
  const double _t1063 = _t31*_t499;
  const double _t1064 = _t20*_t45;
  const double _t1065 = _t509*_t522;
  const double _t1066 = _t1065*_t48;
  const double _t1067 = _hc1[10]*_t535;
  const double _t1068 = -0.4e1*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.8e1*_hc1[10]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - 0.35560000000000003*_t1*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + _t1063*_t751 + _t1064*_t726 + _t1066*_t726 + _t1067*_t257 - _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(0.71120000000000005*_t27 - 0.0034894614081599998*_t47) + _t254*_t534 + _t497*_t690 + 0.2e1*_t500 + 0.2e1*_t503 + 0.2e1*_t505 + 0.2e1*_t521 + 0.2e1*_t533;
  const double _t1069 = -_t1068 + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(-_t1062 - 0.2e1*_t455);
  const double _t1070 = _t260*_t538;
  const double _t1071 = _t432*_t647;
  const double _t1072 = 0.0063729952772079884*_t1071;
  const double _t1073 = _hc1[0]*_hc1[16];
  const double _t1074 = (0.1e1 / (_t16));
  const double _t1075 = _t1074*_t23;
  const double _t1076 = _t1075*_t125;
  const double _t1077 = _t125*_t475;
  const double _t1078 = _t43*_t432*_t504;
  const double _t1079 = ((_hc1[10]) * (_hc1[10]));
  const double _t1080 = _t1079*_t133;
  const double _t1081 = _hc1[10]*_t348;
  const double _t1082 = _t207*_t895;
  const double _t1083 = _t1081*_t202;
  const double _t1084 = _t42*_t655;
  const double _t1085 = 0.16982033600000002*_t1084;
  const double _t1086 = _t1079*_t658;
  const double _t1087 = _t1*_t447;
  const double _t1088 = _t33*_t648;
  const double _t1089 = _t31*_t448*_t891;
  const double _t1090 = 0.0031864976386039942*_t46;
  const double _t1091 = _t125*_t473;
  const double _t1092 = _t132*_t434;
  const double _t1093 = 0.95511999999999997*_t463;
  const double _t1094 = _t473*_t651;
  const double _t1095 = _t133*_t434;
  const double _t1096 = _t461*_t515;
  const double _t1097 = _t14*_t49;
  const double _t1098 = 0.8e1*_hc2[0];
  const double _t1099 = 0.0018752531903039999*_t21 + 0.0023431203460079998;
  const double _t1100 = 0.0018752531903039999*_t6 + 0.0011715601730039999*rs + 0.025527853848431998;
  const double _t1101 = _hc2[4]*_t1098 + 0.023653546799999998*_t466*_t9 + _t470*(_t1099*_t6 + _t1100*_t21);
  const double _t1102 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t1103 = _t1102*_t471;
  const double _t1104 = _t1101*_t1103;
  const double _t1105 = _t1097*_t1104;
  const double _t1106 = 0.011055959600000002*_t38;
  const double _t1107 = _t36*_t741;
  const double _t1108 = _t32*_t444;
  const double _t1109 = _hc1[16]*_t439;
  const double _t1110 = _t1109*_t139;
  const double _t1111 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t1112 = _t1*_t1111;
  const double _t1113 = _t1112*_t36;
  const double _t1114 = _t1113*rs;
  const double _t1115 = _t1114*_t32;
  const double _t1116 = _t1079*_t37;
  const double _t1117 = _t1116*_t36;
  const double _t1118 = _t1117*rs;
  const double _t1119 = _t1106*_t36 + _t1106 + _t1107*_t440 - 0.00041490660056050251*_t1108 + _t1110*_t677 + 2.7684456464679872e-6*_t1115 + _t1118*_t677 + _t123*_t438 + _t36*_t530 - _t434*_t927 + _t443*(-7.3770393579657352e-5*rs - 0.00041490660056050251) - 7.3770393579657354e-5*_t445 + _t530;
  const double _t1120 = _t1*_t1119;
  const double _t1121 = ((_hc2[4]) * (_hc2[4]));
  const double _t1122 = pow(rs, -0.5e1 / 0.2e1);
  const double _t1123 = _t1122*_t9;
  const double _t1124 = -_t469;
  const double _t1125 = _t25*_t466;
  const double _t1126 = -0.079280000000000003*_t21 - 0.099059999999999995;
  const double _t1127 = _t1126*_t6 - _t21*_t7;
  const double _t1128 = _t1127*_t453;
  const double _t1129 = _t1128*_t484;
  const double _t1130 = 0.023653546799999998*_t21;
  const double _t1131 = _hc2[7]*_t465 + 0.4e1*_t1121 - 0.017740160099999999*_t1123 + _t1125*(_t1124*_t21 - _t468*_t6) - _t1129*_t1130 + _t470*(-0.00046881329757599997*_t123 + _t21*_t468 + _t466*(-0.00046881329757599997*_t6 - 0.00029289004325099997*rs - 0.0063819634621079995));
  const double _t1132 = _t1131*_t464;
  const double _t1133 = _t1097*_t1132;
  const double _t1134 = 0.029438650799999997*_t25;
  const double _t1135 = _t1134*rs;
  const double _t1136 = 0.084311999999999998*_t13 - 0.025360000000000001*_t15 + 0.003408*_t16 - 0.00016132200000000001*_t17 - 0.15023999999999998*rs;
  const double _t1137 = _hc2[0]*_t1136;
  const double _t1138 = _hc2[7]*_t26;
  const double _t1139 = _hc2[4]*_t456;
  const double _t1140 = 0.2e1*_t1139;
  const double _t1141 = 0.002333896235424*_t21 + 0.0029161927482479998;
  const double _t1142 = 0.002333896235424*_t6 + 0.0014580963741239999*rs + 0.031771369489391993;
  const double _t1143 = _t13*_t453;
  const double _t1144 = _t1143*(_t1141*_t6 + _t1142*_t21);
  const double _t1145 = 0.00019449135295199999*_t123;
  const double _t1146 = 0.00019449135295199999*_t6 + 0.00012150803117699998*rs + 0.0026476141241159996;
  const double _t1147 = _t454*(-_t1145 - _t1146*_t466 + _t21*_t451);
  const double _t1148 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t1149 = -0.11892*_t21 - 0.14859;
  const double _t1150 = _t1149*_t6 + _t21*(-0.11892*_t6 - 0.074295*rs - 1.61886);
  const double _t1151 = _t1148*_t1150*_t15;
  const double _t1152 = _t1127*_t1151;
  const double _t1153 = 0.0049064417999999995*_t1152;
  const double _t1154 = -_t1135 + _t1137 + _t1138 + _t1140 + _t1144 + _t1147 - _t1153;
  const double _t1155 = _t1154*_t46;
  const double _t1156 = 0.23877999999999999*_t45;
  const double _t1157 = _t433*_t492;
  const double _t1158 = _t492*_t891;
  const double _t1159 = _t489*_t5;
  const double _t1160 = _t1159*_t518;
  const double _t1161 = _t1160*_t3;
  const double _t1162 = _t44*_t50;
  const double _t1163 = -_t15*_t513 + 1.43268*_t27;
  const double _t1164 = _hc2[7]*_t53;
  const double _t1165 = 0.00037152516206302846*_t21 + 0.00046421900295110484;
  const double _t1166 = 0.00037152516206302846*_t6 + 0.00023210950147555242*rs + 0.0050575784044513466;
  const double _t1167 = 0.014058722076047999*_t25;
  const double _t1168 = -_t1167*_t13 + 0.95511999999999997*_t457 + 0.95511999999999997*_t458;
  const double _t1169 = _t435*_t523;
  const double _t1170 = _hc2[4]*_t20;
  const double _t1171 = _hc2[4]*_t23;
  const double _t1172 = _t1103*_t479;
  const double _t1173 = _t1101*_t1172;
  const double _t1174 = _hc2[0]*_t472;
  const double _t1175 = _t464*_t479;
  const double _t1176 = _t1131*_t1175;
  const double _t1177 = 0.00055728774309454266*_t21 + 0.00069632850442665731;
  const double _t1178 = 0.00055728774309454266*_t6 + 0.00034816425221332865*rs;
  const double _t1179 = 0.29718*_t6;
  const double _t1180 = _hc2[7]*_t9;
  const double _t1181 = _hc2[4]*_t11;
  const double _t1182 = 0.019820000000000001*_t123 + _t21*_t482 + _t466*(0.019820000000000001*_t6 + 0.012382499999999999*rs + 0.26980999999999999);
  const double _t1183 = _t1182*_t25;
  const double _t1184 = _hc2[0]*_t12;
  const double _t1185 = 0.074295*_t10*_t21 + _t1074*(0.035874307199999997*_t15 - 0.01006600968*_t16 + 0.0018166382399999999*_t17 - 0.000162752448*_t18 + 5.5029238799999997e-6*_t19) + _t1129*_t1184 + _t1179*_t481 + _t1179*_t486 + _t1180*_t12 + 0.19811999999999999*_t1181*_t485 + _t1183*_t1184 + _t14*(-0.02013201936*_t13 + 0.0060554607999999998*_t15 - 0.00081376224000000001*_t16 + 3.8520467159999999e-5*_t17 + 0.035874307199999997*rs) + _t435*(-0.071748614399999994*_t13 + 0.026842692479999999*_t15 - 0.0060554607999999998*_t16 + 0.00065100979200000001*_t17 - 2.5680311440000001e-5*_t18);
  const double _t1186 = _t1185*_t24;
  const double _t1187 = _t1075*_t1163 + _t1096 + _t1105 + _t1133 + _t1164 - 0.95511999999999997*_t1169 + _t1170*_t726 + _t1171*_t751 + _t1173 + _t1174*_t751 + _t1176 + _t1186 + _t46*(0.23877999999999999*_t1137 + 0.23877999999999999*_t1138 + 0.47755999999999998*_t1139 + _t1143*(_t1177*_t6 + _t21*(_t1178 + 0.0075863676066770195)) - 0.0011715601730039999*_t1152 + _t454*(-4.6440645257878558e-5*_t123 + _t21*_t477 + _t466*(-4.6440645257878558e-5*_t6 - 2.9013687684444052e-5*rs - 0.00063219730055641833)) - _t513*rs) + _t475*(-_t1168 + _t15*_t453*(-_t1165*_t6 - _t1166*_t21));
  const double _t1188 = _t1187*_t490;
  const double _t1189 = _t1188*_t3;
  const double _t1190 = -0.16982033600000002*_hc1[0]*_hc1[10]*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 1.9102399999999999*_hc1[0]*_hc1[10]*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 - 0.95511999999999997*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t461*_t5*_t57 - 0.95511999999999997*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t34*_t447*_t48*_t5*_t57 - 0.0063729952772079884*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t42*_t48*_t5*_t57 - 0.95511999999999997*_hc1[10]*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t57*_t63 - 0.95511999999999997*_hc1[10]*_t127*_t14*_t29*_t33*_t34*_t42*_t464*_t471*_t48*_t5*_t57 - 0.47755999999999998*_hc1[16]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - _hc2[7] - 2.3877999999999999*_t1*_t1079*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.084910168000000008*_t1*_t14*_t23*_t29*_t3*_t34*_t42*_t461*_t5*_t59 - 0.084910168000000008*_t1*_t14*_t23*_t29*_t3*_t34*_t447*_t48*_t5*_t59 - 0.00056655928014379023*_t1*_t14*_t23*_t29*_t3*_t42*_t48*_t5*_t59 - 0.084910168000000008*_t1*_t14*_t23*_t3*_t34*_t42*_t48*_t489*_t5*_t59*_t63 - 0.084910168000000008*_t1*_t14*_t29*_t3*_t34*_t42*_t464*_t471*_t48*_t5*_t59 - 0.95511999999999997*_t1*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t461*_t5 - 0.95511999999999997*_t1*_t23*_t29*_t3*_t33*_t34*_t435*_t447*_t48*_t5 - 0.0063729952772079884*_t1*_t23*_t29*_t3*_t33*_t42*_t435*_t48*_t5 - 0.95511999999999997*_t1*_t23*_t3*_t33*_t34*_t42*_t435*_t48*_t489*_t5*_t63 - 0.95511999999999997*_t1*_t29*_t3*_t33*_t34*_t42*_t435*_t464*_t471*_t48*_t5 + _t1072*_t434 + _t1073*_t136 + 1.43268*_t1076*_t44 + 0.16982033600000002*_t1077*_t896 + 0.015097027870400003*_t1078*_t34 + _t1080*_t135 + _t1081*_t1082 + _t1083*_t1085 + _t1086*_t657 + _t1087*_t1088 + _t1089*_t434 + _t1090*_t1157*_t48 + _t1090*_t433*_t462 + 0.0031864976386039942*_t1091*_t433 + _t1092*_t1093 + _t1092*_t1158 + _t1094*_t1095 + _t1096*_t45 + _t1105*_t45 + _t1120*_t683 + _t1133*_t45 + _t1155*_t1156 + _t1161*_t1162 + _t1162*_t1189 + _t449*_t666 + _t449*_t912 + _t450*_t516 + _t493*_t516 + 0.47755999999999998*_t493*_t907;
  const double _t1191 = -_t1190;
  const double _t1192 = 0.71120000000000005*_t457 + 0.71120000000000005*_t458 - 0.01046838422448*_t459;
  const double _t1193 = _t23*_t43*_t498;
  const double _t1194 = _t214*_t690;
  const double _t1195 = _t1185*_t31;
  const double _t1196 = _t1195*_t499;
  const double _t1197 = _t1119*_t735;
  const double _t1198 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t1199 = _t642*_t752;
  const double _t1200 = _t461*_t502;
  const double _t1201 = _t1079*_t142;
  const double _t1202 = _t1201*_t35;
  const double _t1203 = 0.063225680000000006*_t504;
  const double _t1204 = _t34*_t497;
  const double _t1205 = _t43*_t690;
  const double _t1206 = 0.026689820241259689*_t33;
  const double _t1207 = _t1206*_t142;
  const double _t1208 = _t235*_t3;
  const double _t1209 = _t1188*_t1208;
  const double _t1210 = _t1132*_t20;
  const double _t1211 = _t1210*_t45;
  const double _t1212 = 1.9102399999999999*_t1169;
  const double _t1213 = _t1170*_t472;
  const double _t1214 = _t1171*_t487;
  const double _t1215 = _t461*_t473;
  const double _t1216 = 0.95511999999999997*_t1215;
  const double _t1217 = _t134*_t14;
  const double _t1218 = _t1104*_t1217;
  const double _t1219 = _t472*_t487;
  const double _t1220 = _t1132*_t14;
  const double _t1221 = _t1220*_t134;
  const double _t1222 = 0.0011145754861890853*_t21 + 0.0013926570088533146;
  const double _t1223 = 0.0011145754861890853*_t6 + 0.00069632850442665731*rs;
  const double _t1224 = _t1075*(-_t1167*_t15 + 2.8653599999999999*_t27) + 0.2e1*_t1164 + 0.2e1*_t1173 + 0.2e1*_t1176 + 0.2e1*_t1186 - _t1212 + 0.4e1*_t1213 + 0.4e1*_t1214 + _t1216 + _t1218 + _t1219*_t465 + _t1221 + _t46*(0.47755999999999998*_t1137 + 0.47755999999999998*_t1138 + 0.95511999999999997*_t1139 + _t1143*(_t1222*_t6 + _t21*(_t1223 + 0.015172735213354039)) - 0.0023431203460079998*_t1152 - _t1167*rs + _t454*(-9.2881290515757115e-5*_t123 + _t21*_t514 - _t466*_t478)) + _t475*(0.028117444152095997*_t13*_t25 + _t15*_t453*(_t21*(-0.00074305032412605692*_t6 - 0.00046421900295110484*rs - 0.010115156808902693) + _t6*(-0.00074305032412605692*_t21 - 0.00092843800590220967)) - 1.9102399999999999*_t457 - 1.9102399999999999*_t458);
  const double _t1225 = _t1224*_t512;
  const double _t1226 = _t61*_t62;
  const double _t1227 = _t1226*_t511;
  const double _t1228 = _t1225*_t1227;
  const double _t1229 = _t1132*_t48;
  const double _t1230 = _t1065*_t1229;
  const double _t1231 = 0.022111919200000003*_t38;
  const double _t1232 = 0.248728*_t441;
  const double _t1233 = _t434*_t673;
  const double _t1234 = -0.00082981320112100502*_t1108 + _t1110*_t745 + 5.5368912929359744e-6*_t1115 + _t1118*_t745 + _t123*_t529 + _t1231*_t36 + _t1231 + _t1232*_t36 + _t1232 - 0.00165962640224201*_t1233*_t139 + _t440*_t937 + _t443*(-0.0001475407871593147*rs - 0.00082981320112100502) - 0.00014754078715931471*_t445;
  const double _t1235 = _t1234*_t749;
  const double _t1236 = _t447*_t526;
  const double _t1237 = _t1236*_t531;
  const double _t1238 = _t1073*_t142;
  const double _t1239 = _t492*_t499;
  const double _t1240 = _t449*_t753;
  const double _t1241 = _t44*_t472;
  const double _t1242 = _t509*_t520;
  const double _t1243 = _t461*_t60;
  const double _t1244 = 0.2e1*_t1243;
  const double _t1245 = _t1065*_t461;
  const double _t1246 = 0.2e1*_t501;
  const double _t1247 = _t1246*_t58;
  const double _t1248 = _t522*_t58;
  const double _t1249 = _t1248*_t713;
  const double _t1250 = _t1244*_t509;
  const double _t1251 = _t434*_t725;
  const double _t1252 = 0.4e1*_t132;
  const double _t1253 = 0.4e1*_t720;
  const double _t1254 = 0.8e1*_t461;
  const double _t1255 = _hc1[10]*_t347;
  const double _t1256 = 0.8e1*_t693;
  const double _t1257 = _t1079*_t705;
  const double _t1258 = _t1257*_t35;
  const double _t1259 = _t1081*_t53;
  const double _t1260 = _t1259*_t42;
  const double _t1261 = 0.71120000000000005*_t655;
  const double _t1262 = 2.8448000000000002*_t48;
  const double _t1263 = _t1262*_t702;
  const double _t1264 = _t1160*_t1208;
  const double _t1265 = _t1064*_t1104;
  const double _t1266 = 0.00027864387154727133*_t21 + 0.00034816425221332865;
  const double _t1267 = 0.00027864387154727133*_t6 + 0.00017408212610666433*rs + 0.0037931838033385102;
  const double _t1268 = 0.71633999999999998*_t473;
  const double _t1269 = _t1268*_t48;
  const double _t1270 = -_t1163*_t475 + _t1269 + _t46*(_t454*(_t1266*_t6 + _t1267*_t21) + 0.71633999999999998*_t457 + 0.71633999999999998*_t458 - 0.010544041557035999*_t459) + 0.3e1*_t476 + 0.3e1*_t480 + 0.3e1*_t488;
  const double _t1271 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t1272 = _t1227*_t1271*_t517;
  const double _t1273 = _t1270*_t1272;
  const double _t1274 = _t1066*_t1104;
  const double _t1275 = _t1242*_t59;
  const double _t1276 = _t48*_t726;
  const double _t1277 = _t519*_t532;
  const double _t1278 = 0.2e1*_t511;
  const double _t1279 = _t509*_t956;
  const double _t1280 = _t1276*_t59;
  const double _t1281 = 0.4e1*_t928;
  const double _t1282 = _t1252*_t507;
  const double _t1283 = _t1255*_t943;
  const double _t1284 = _t738*_t969;
  const double _t1285 = _t532*_t943;
  const double _t1286 = -0.71120000000000005*_hc1[0]*_hc1[10]*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 - 0.4e1*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 - 0.026689820241259689*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t42*_t5*_t57 - 0.4e1*_hc1[10]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 - 0.4e1*_hc1[10]*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 - 0.4e1*_hc1[10]*_t127*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 - 2.8448000000000002*_hc1[10]*_t127*_t23*_t48*_t504*_t55*_t57*_t61*_t62*_t63 - 0.8e1*_hc1[10]*_t145*_t157*_t23*_t42*_t48*_t531*_t55*_t59*_t62*_t63 - 0.8e1*_hc1[10]*_t145*_t157*_t23*_t461*_t55*_t59*_t61*_t62*_t63 - 0.8e1*_hc1[10]*_t145*_t157*_t23*_t48*_t501*_t59*_t61*_t62*_t63 - 0.8e1*_hc1[10]*_t145*_t157*_t23*_t48*_t512*_t517*_t55*_t59*_t61*_t62 - 0.8e1*_hc1[10]*_t145*_t157*_t464*_t471*_t48*_t55*_t59*_t61*_t62*_t63 - 0.2e1*_hc1[16]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.4e1*_hc1[16]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 + _hc1[16]*_t536 - 0.10e2*_t1*_t1079*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - _t1*_t1079*_t23*_t241*_t55*_t57*_t59*_t61*_t62*_t63 - 0.35560000000000003*_t1*_t20*_t23*_t29*_t3*_t34*_t447*_t5*_t59 - 0.0023727250194479866*_t1*_t20*_t23*_t29*_t3*_t42*_t5*_t59 - 0.35560000000000003*_t1*_t20*_t23*_t3*_t34*_t42*_t489*_t5*_t59*_t63 - 0.35560000000000003*_t1*_t20*_t29*_t3*_t34*_t42*_t464*_t471*_t5*_t59 - 0.35560000000000003*_t1*_t23*_t29*_t3*_t34*_t42*_t487*_t5*_t59 + _t1067*_t1254 - _t1079*_t157*_t23*_t244*_t55*_t56*_t59*_t61*_t62*_t63 - _t1079*_t219*_t23*_t247*_t248*_t55*_t59*_t61*_t62*_t63 + _t1193*_t690 + _t1194*_t447 + _t1196 + _t1197 - _t1198*_t23*_t55*_t56*_t57*_t61*_t62*_t63*(0.00093063935755627217*_t15*_t25 - 0.18967704000000005*_t27) + _t1199*_t448 + 0.2e1*_t1200 + 0.2e1*_t1202 + _t1203*_t1204 + _t1205*_t507 + _t1205*_t753 + _t1207*_t434 + _t1209 + _t1211 + _t1228 + _t1230 + _t1235 + _t1237 + _t1238*_t144 + _t1239*_t751 + 0.2e1*_t1240 + _t1241*_t752 + _t1242*_t1244 + _t1245*_t726 + _t1247*_t758 + _t1247*_t957 + _t1249*_t726 + _t1250*_t956 + _t1251*_t1252 + _t1253*_t434 + _t1255*_t1256 + 0.8e1*_t1258 + _t1260*_t1261 + _t1263*_t939 + _t1264 + _t1265 + _t1273 + _t1274 + _t1275*_t1276 + _t1277*_t1278 + _t1279*_t1280 + _t1281*_t434 + _t1282*_t434 + _t1283*_t733 + _t1283*_t758 + _t1284*_t1285 - 0.71120000000000005*_t23*_t42*_t48*_t504*_t531*_t55*_t56*_t57*_t62*_t63 - 0.71120000000000005*_t23*_t48*_t501*_t504*_t56*_t57*_t61*_t62*_t63 - 0.71120000000000005*_t23*_t48*_t504*_t512*_t517*_t55*_t56*_t57*_t61*_t62 - _t23*_t56*_t57*_t59*_t61*_t62*_t63*(4.3688583322693233e-7*_t15*_t25 - 8.9043313063844429e-5*_t27) + _t450*_t727 - 0.71120000000000005*_t464*_t471*_t48*_t504*_t55*_t56*_t57*_t61*_t62*_t63 + _t493*_t727;
  const double _t1287 = -_t1154*_t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63 - _t1286 + _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(_t1192 + 0.71120000000000005*_t455);
  const double _t1288 = -0.00077796541180799996*_t21 - 0.00097206424941599981;
  const double _t1289 = -_t1068 + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(-_t1062 + _t15*_t453*(_t1288*_t6 + _t21*(-0.00077796541180799996*_t6 - 0.00048603212470799991*rs - 0.010590456496463998)));
  const double _t1290 = _t260*_t597;
  const double _t1291 = 0.8e1*_t602;
  const double _t1292 = _t84*_t98;
  const double _t1293 = _t609*_t611;
  const double _t1294 = _t101*_t1293;
  const double _t1295 = -1.5955132388658855e-5*_t21 - 0.00084115218430877274;
  const double _t1296 = _t185*_t97;
  const double _t1297 = 0.8e1*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.4e1*_hc3[10]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 + _t107*_t108*_t111*_t112*_t113*_t504*_t55*_t86*(-0.0031686782073603995*_t100 + 0.71120000000000005*_t90) + _t107*_t108*_t111*_t112*_t113*_t55*_t59*_t86*(0.026732380826999996*_t13*_t88 + _t15*_t556*(_t1295*_t6 + _t21*(-1.5955132388658855e-5*_t6 - 0.00042057609215438637*rs - 0.013337319442206837)) - 0.2e1*_t559 - 0.2e1*_t560) - _t1291*_t189 - _t1292*_t840 - _t1294*_t840 - _t1296*_t864 - _t178*_t594 - _t316*_t540 + 0.35560000000000003*_t34*_t59*_t70*_t75*_t78*_t84*_t86*_t92*_t94 - _t598*_t690 - 0.2e1*_t600 - 0.2e1*_t605 - 0.2e1*_t624 - 0.2e1*_t636;
  const double _t1298 = 0.0017224275492696939*_t770;
  const double _t1299 = _t1074*_t86;
  const double _t1300 = _t101*_t1299;
  const double _t1301 = _t655*_t97;
  const double _t1302 = _t271*_t504*_t97;
  const double _t1303 = ((_hc3[10]) * (_hc3[10]));
  const double _t1304 = _t1303*_t168;
  const double _t1305 = _t400*_t75;
  const double _t1306 = _hc3[10]*_t1305;
  const double _t1307 = 0.51627999999999996*_t991;
  const double _t1308 = 0.045897291999999999*_t994;
  const double _t1309 = _t1303*_t273;
  const double _t1310 = _t1309*_t391;
  const double _t1311 = _hc3[0]*_hc3[10];
  const double _t1312 = _t1311*_t784;
  const double _t1313 = 0.00086121377463484697*_t539;
  const double _t1314 = 0.25813999999999998*_t1006;
  const double _t1315 = _t574*_t775;
  const double _t1316 = _t35*_t540;
  const double _t1317 = _t35*_t552;
  const double _t1318 = _t563*_t630;
  const double _t1319 = _t102*_t14;
  const double _t1320 = 0.8e1*_hc4[0];
  const double _t1321 = 1.0907809238663299e-5*_t21 + 0.0005750580655568149;
  const double _t1322 = 1.0907809238663299e-5*_t6 + 0.00028752903277840745*rs + 0.0091181278028201994;
  const double _t1323 = _hc4[4]*_t1320 + 0.0060919103949999996*_t466*_t81 + _t571*(_t1321*_t6 + _t1322*_t21);
  const double _t1324 = (0.1e1 / (_t85 * _t85 * _t85));
  const double _t1325 = _t1324*_t572;
  const double _t1326 = _t1323*_t1325;
  const double _t1327 = _t1319*_t1326;
  const double _t1328 = 0.0055278020000000001*_t71;
  const double _t1329 = _t36*_t855;
  const double _t1330 = _t32*_t548;
  const double _t1331 = _hc3[10]*_t793;
  const double _t1332 = _t1331*_t139;
  const double _t1333 = _hc3[16]*_t544;
  const double _t1334 = _t1333*_t139;
  const double _t1335 = _t1111*_t70;
  const double _t1336 = _t1335*_t36;
  const double _t1337 = _t1336*_t32;
  const double _t1338 = _t1337*rs;
  const double _t1339 = _t1303*_t37;
  const double _t1340 = _t1339*_t36;
  const double _t1341 = _t1340*rs;
  const double _t1342 = _t123*_t543 + _t1328*_t36 + _t1328 + _t1329*_t545 - 0.00020744662782519093*_t1330 - 0.00041489325565038187*_t1332 + _t1334*_t797 + 1.3841783015774616e-6*_t1338 + _t1341*_t797 + _t36*_t621 + _t547*(-3.6884010427318951e-5*rs - 0.00020744662782519093) - 3.688401042731895e-5*_t549 + _t621;
  const double _t1343 = _t1342*_t265;
  const double _t1344 = ((_hc4[4]) * (_hc4[4]));
  const double _t1345 = _t1122*_t81;
  const double _t1346 = -_t570;
  const double _t1347 = _t466*_t88;
  const double _t1348 = -0.00179054*_t21 - 0.094396999999999995;
  const double _t1349 = _t1348*_t6 - _t21*_t79;
  const double _t1350 = _t1349*_t556;
  const double _t1351 = _t1350*_t585;
  const double _t1352 = 0.0060919103949999996*_t21;
  const double _t1353 = _hc4[7]*_t567 + 0.4e1*_t1344 - 0.0045689327962499995*_t1345 + _t1347*(_t1346*_t21 - _t569*_t6) - _t1351*_t1352 + _t571*(-2.7269523096658247e-6*_t123 + _t21*_t569 + _t466*(-2.7269523096658247e-6*_t6 - 7.1882258194601862e-5*rs - 0.0022795319507050498));
  const double _t1354 = _t1353*_t566;
  const double _t1355 = _t1319*_t1354;
  const double _t1356 = 0.026732380826999996*_t88;
  const double _t1357 = _t1356*rs;
  const double _t1358 = 0.11999736*_t13 - 0.038696599999999998*_t15 + 0.0053735399999999996*_t16 - 0.00025863515999999996*_t17 - 0.19445460000000003*rs;
  const double _t1359 = _hc4[0]*_t1358;
  const double _t1360 = _hc4[7]*_t89;
  const double _t1361 = _hc4[4]*_t558;
  const double _t1362 = 0.2e1*_t1361;
  const double _t1363 = 4.7865397165976569e-5*_t21 + 0.0025234565529263183;
  const double _t1364 = 4.7865397165976569e-5*_t6 + 0.0012617282764631592*rs + 0.040011958326620516;
  const double _t1365 = _t13*_t556;
  const double _t1366 = 3.9887830971647138e-6*_t123;
  const double _t1367 = 3.9887830971647138e-6*_t6 + 0.00010514402303859659*rs + 0.0033343298605517093;
  const double _t1368 = (0.1e1 / (_t80 * _t80 * _t80 * _t80));
  const double _t1369 = -0.0026858099999999998*_t21 - 0.14159549999999999;
  const double _t1370 = _t1369*_t6 + _t21*(-0.0026858099999999998*_t6 - 0.070797749999999993*rs - 2.2451400000000001);
  const double _t1371 = _t1349*_t1368*_t1370;
  const double _t1372 = _t1371*_t15;
  const double _t1373 = 0.0044553968044999991*_t1372;
  const double _t1374 = -_t1357 + _t1359 + _t1360 + _t1362 + _t1365*(_t1363*_t6 + _t1364*_t21) - _t1373 + _t557*(-_t1366 - _t1367*_t466 + _t21*_t554);
  const double _t1375 = _t1374*_t99;
  const double _t1376 = _t1311*_t803;
  const double _t1377 = _t551*_t70;
  const double _t1378 = _t1377*_t593;
  const double _t1379 = _t35*_t594;
  const double _t1380 = _t633*_t94;
  const double _t1381 = _t1380*_t590;
  const double _t1382 = _t1381*_t78;
  const double _t1383 = _t1382*_t76;
  const double _t1384 = -0.0017251741966704444*_t100 + 0.38720999999999994*_t90;
  const double _t1385 = _hc4[7]*_t105;
  const double _t1386 = 2.0593289374041984e-6*_t21 + 0.0001085675124287333;
  const double _t1387 = 2.0593289374041984e-6*_t6 + 5.4283756214366648e-5*rs + 0.0017214478204056363;
  const double _t1388 = 0.0034503483933408892*_t88;
  const double _t1389 = -_t13*_t1388 + 0.25813999999999998*_t559 + 0.25813999999999998*_t560;
  const double _t1390 = _t435*_t610;
  const double _t1391 = _hc4[4]*_t84;
  const double _t1392 = _hc4[4]*_t86;
  const double _t1393 = _t1325*_t580;
  const double _t1394 = _t1323*_t1393;
  const double _t1395 = _hc4[0]*_t573;
  const double _t1396 = _t566*_t580;
  const double _t1397 = _t1353*_t1396;
  const double _t1398 = 0.28319099999999997*_t6;
  const double _t1399 = _hc4[7]*_t81;
  const double _t1400 = _hc4[4]*_t11;
  const double _t1401 = 0.00044763499999999999*_t123 + _t21*_t583 + _t466*(0.00044763499999999999*_t6 + 0.011799624999999999*rs + 0.37419000000000002);
  const double _t1402 = _t1401*_t88;
  const double _t1403 = _hc4[0]*_t83;
  const double _t1404 = _t1074*(0.012549127610999999*_t15 - 0.0038720148137999992*_t16 + 0.00074918552429999988*_t17 - 6.935628077999999e-5*_t18 + 2.3844314357999995e-6*_t19) + _t1351*_t1403 + _t1398*_t582 + _t1398*_t587 + _t1399*_t83 + _t14*(-0.0077440296275999992*_t13 + 0.0024972850809999998*_t15 - 0.00034678140389999992*_t16 + 1.6691020050599998e-5*_t17 + 0.012549127611000001*rs) + 0.18879399999999999*_t1400*_t586 + _t1402*_t1403 + 0.070797749999999993*_t21*_t82 + _t435*(-0.025098255222000002*_t13 + 0.010325372836799998*_t15 - 0.0024972850809999998*_t16 + 0.00027742512311999996*_t17 - 1.1127346700399998e-5*_t18);
  const double _t1405 = _t1404*_t87;
  const double _t1406 = _t1299*_t1384 + _t1318 + _t1327 + _t1355 + _t1385 - 0.25813999999999998*_t1390 + _t1391*_t840 + _t1392*_t864 + _t1394 + _t1395*_t864 + _t1397 + _t1405 + _t576*(-_t1389 + _t15*_t556*(-_t1386*_t6 - _t1387*_t21)) + _t99*(0.064534999999999995*_t1359 + 0.064534999999999995*_t1360 + 0.12906999999999999*_t1361 + _t1365*(_t21*(3.0889934061062975e-6*_t6 + 8.1425634321549971e-5*rs + 0.0025821717306084547) + _t6*(3.0889934061062975e-6*_t21 + 0.00016285126864309994)) - 0.00028752903277840739*_t1372 + _t557*(-2.574161171755248e-7*_t123 + _t21*_t578 + _t466*(-2.574161171755248e-7*_t6 - 6.7854695267958309e-6*rs - 0.00021518097755070454)) - _t628*rs);
  const double _t1407 = _t1406*_t591;
  const double _t1408 = _t1407*_t78;
  const double _t1409 = _t1408*_t76;
  const double _t1410 = 0.045897291999999999*_hc3[0]*_hc3[10]*_t101*_t14*_t34*_t59*_t75*_t78*_t86*_t92*_t94 + 0.51627999999999996*_hc3[0]*_hc3[10]*_t101*_t33*_t34*_t435*_t75*_t78*_t86*_t92*_t94 + 0.25813999999999998*_hc3[10]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t590*_t75*_t86*_t94 + 0.25813999999999998*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t34*_t551*_t86*_t92*_t94 + 0.25813999999999998*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t34*_t566*_t572*_t75*_t92*_t94 + 0.0017224275492696939*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t75*_t86*_t92*_t94 + 0.25813999999999998*_hc3[10]*_t108*_t14*_t164*_t33*_t34*_t563*_t75*_t86*_t92*_t94 + 0.12906999999999999*_hc3[16]*_t101*_t108*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 - _hc3[16]*_t169*_t173 + _hc4[7] - _t1007*_t1313 + 0.64534999999999987*_t101*_t108*_t1303*_t14*_t33*_t34*_t70*_t75*_t86*_t92*_t94 + 0.022948646*_t101*_t112*_t14*_t34*_t59*_t590*_t70*_t75*_t78*_t86*_t94 + 0.25813999999999998*_t101*_t112*_t33*_t34*_t435*_t590*_t70*_t75*_t78*_t86*_t94 + 0.022948646*_t101*_t14*_t34*_t551*_t59*_t70*_t78*_t86*_t92*_t94 + 0.022948646*_t101*_t14*_t34*_t566*_t572*_t59*_t70*_t75*_t78*_t92*_t94 + 0.0001531238091300758*_t101*_t14*_t59*_t70*_t75*_t78*_t86*_t92*_t94 + 0.25813999999999998*_t101*_t33*_t34*_t435*_t551*_t70*_t78*_t86*_t92*_t94 + 0.25813999999999998*_t101*_t33*_t34*_t435*_t566*_t572*_t70*_t75*_t78*_t92*_t94 + 0.0017224275492696939*_t101*_t33*_t435*_t70*_t75*_t78*_t86*_t92*_t94 - _t1298*_t540 - 0.38720999999999994*_t1300*_t98 - 0.045897291999999999*_t1301*_t990 - 0.0040802692588000006*_t1302*_t34 - _t1304*_t173 - _t1306*_t1307 - _t1306*_t1308 - _t1310*_t778 - _t1312*_t985 - _t1313*_t564 - _t1314*_t540 - _t1315*_t1316 - _t1317*_t631 - _t1317*_t786 - _t1318*_t98 - _t1327*_t98 - _t1343*_t553 - _t1355*_t98 - _t1375*_t565 - _t1376*_t985 - _t1378*_t173 - _t1379*_t631 - _t1383*_t553 + 0.022948646*_t14*_t34*_t563*_t59*_t70*_t75*_t78*_t86*_t92*_t94 - _t1409*_t553 + 0.25813999999999998*_t33*_t34*_t435*_t563*_t70*_t75*_t78*_t86*_t92*_t94 - _t552*_t771 - _t594*_t771 - _t594*_t787;
  const double _t1411 = -_t1286 + _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(_t1192 + _t454*(_t21*(0.00027664450043892483*_t6 + 0.00017283302354616478*rs + 0.0037659663301425981) + _t6*(0.00027664450043892483*_t21 + 0.00034566604709232955))) + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(_t1135 - _t1137 - _t1138 - _t1140 + _t1143*(-_t1141*_t6 - _t1142*_t21) + _t1153 + _t454*(_t1145 + _t1146*_t466 + _t21*_t596));
  const double _t1412 = _t34*_t598;
  const double _t1413 = _t105*_t1305;
  const double _t1414 = _hc3[10]*_t1413;
  const double _t1415 = 2.8448000000000002*_t819;
  const double _t1416 = _t106*_t1310;
  const double _t1417 = _t281*_t690;
  const double _t1418 = _hc3[0]*_t833;
  const double _t1419 = _t563*_t599;
  const double _t1420 = _t109*_t609;
  const double _t1421 = _t1420*_t827;
  const double _t1422 = _t254*_t606;
  const double _t1423 = _t1291*_t55;
  const double _t1424 = _t114*_t623;
  const double _t1425 = _t1424*_t615;
  const double _t1426 = _t109*_t1246;
  const double _t1427 = 0.8e1*_hc3[10];
  const double _t1428 = _t164*_t55;
  const double _t1429 = _t1427*_t1428;
  const double _t1430 = _t625*_t86;
  const double _t1431 = 0.4e1*_t588;
  const double _t1432 = _t1431*_t185;
  const double _t1433 = _t551*_t617;
  const double _t1434 = _t1433*_t622;
  const double _t1435 = _t1292*_t1326;
  const double _t1436 = _t1294*_t1326;
  const double _t1437 = _t1293*_t563;
  const double _t1438 = _t110*_t563;
  const double _t1439 = 0.2e1*_t1438;
  const double _t1440 = _t1439*_t611;
  const double _t1441 = _t1424*_t611;
  const double _t1442 = _t101*_t840;
  const double _t1443 = _t1442*_t59;
  const double _t1444 = _t185*_t864;
  const double _t1445 = _t1342*_t850;
  const double _t1446 = _t1354*_t84;
  const double _t1447 = _t1446*_t98;
  const double _t1448 = _t101*_t1354;
  const double _t1449 = _t1293*_t1448;
  const double _t1450 = 0.011055604*_t71;
  const double _t1451 = 0.12436*_t546;
  const double _t1452 = _t1019*_t545 + _t123*_t620 - 0.00041489325565038187*_t1330 - 0.00082978651130076373*_t1332 + _t1334*_t858 + 2.7683566031549232e-6*_t1338 + _t1341*_t858 + _t1450*_t36 + _t1450 + _t1451*_t36 + _t1451 + _t547*(-7.3768020854637902e-5*rs - 0.00041489325565038187) - 7.37680208546379e-5*_t549;
  const double _t1453 = _t1452*_t862;
  const double _t1454 = _t1404*_t97;
  const double _t1455 = _t1454*_t185;
  const double _t1456 = _t105*_t76;
  const double _t1457 = _t1456*_t593;
  const double _t1458 = _t316*_t803;
  const double _t1459 = _t611*_t635;
  const double _t1460 = _t1459*_t59;
  const double _t1461 = _t623*_t634;
  const double _t1462 = 0.2e1*_t616;
  const double _t1463 = _t301*_t78;
  const double _t1464 = 1.5444967030531486e-6*_t21 + 8.1425634321549958e-5;
  const double _t1465 = 1.5444967030531486e-6*_t6 + 4.0712817160774979e-5*rs + 0.0012910858653042271;
  const double _t1466 = 0.19360499999999997*_t574;
  const double _t1467 = _t101*_t1466;
  const double _t1468 = -_t1384*_t576 + _t1467 + 0.3e1*_t577 + 0.3e1*_t581 + 0.3e1*_t589 + _t99*(_t557*(_t1464*_t6 + _t1465*_t21) + 0.19360499999999997*_t559 + 0.19360499999999997*_t560 - 0.0025877612950056667*_t561);
  const double _t1469 = (0.1e1 / (_t91 * _t91 * _t91 * _t91));
  const double _t1470 = _t111*_t113;
  const double _t1471 = _t1470*_t616;
  const double _t1472 = _t1469*_t1471*_t632;
  const double _t1473 = _t1468*_t1472;
  const double _t1474 = 0.51627999999999996*_t1390;
  const double _t1475 = _t1391*_t573;
  const double _t1476 = _t1392*_t588;
  const double _t1477 = _t563*_t574;
  const double _t1478 = 0.25813999999999998*_t1477;
  const double _t1479 = _t14*_t171;
  const double _t1480 = _t1326*_t1479;
  const double _t1481 = _t573*_t588;
  const double _t1482 = _t1354*_t14;
  const double _t1483 = _t1482*_t171;
  const double _t1484 = _t1299*(-0.0034503483933408887*_t100 + 0.77441999999999989*_t90) + 0.2e1*_t1385 + 0.2e1*_t1394 + 0.2e1*_t1397 + 0.2e1*_t1405 - _t1474 + 0.4e1*_t1475 + 0.4e1*_t1476 + _t1478 + _t1480 + _t1481*_t567 + _t1483 + _t576*(0.0069006967866817783*_t13*_t88 + _t15*_t556*(_t21*(-4.1186578748083967e-6*_t6 - 0.0001085675124287333*rs - 0.0034428956408112726) + _t6*(-4.1186578748083967e-6*_t21 - 0.00021713502485746659)) - 0.51627999999999996*_t559 - 0.51627999999999996*_t560) + _t99*(0.12906999999999999*_t1359 + 0.12906999999999999*_t1360 + 0.25813999999999998*_t1361 + _t1365*(_t21*(6.1779868122125951e-6*_t6 + 0.00016285126864309994*rs + 0.0051643434612169093) + _t6*(6.1779868122125951e-6*_t21 + 0.00032570253728619989)) - 0.00057505806555681479*_t1372 - _t1388*rs + _t557*(-5.1483223435104959e-7*_t123 + _t21*_t629 - _t466*_t579));
  const double _t1485 = _t1484*_t627;
  const double _t1486 = _t1471*_t1485;
  const double _t1487 = 0.71120000000000005*_hc3[0]*_hc3[10]*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 2.8448000000000002*_hc3[10]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t86 + 0.8e1*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t59*_t86 + 0.8e1*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59 + 0.8e1*_hc3[10]*_t101*_t111*_t113*_t183*_t192*_t55*_t59*_t627*_t632*_t86 + 0.8e1*_hc3[10]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t622*_t75*_t86 + 0.4e1*_hc3[10]*_t108*_t112*_t164*_t33*_t34*_t590*_t75*_t84*_t86*_t94 + 0.4e1*_hc3[10]*_t108*_t164*_t33*_t34*_t551*_t84*_t86*_t92*_t94 + 0.4e1*_hc3[10]*_t108*_t164*_t33*_t34*_t566*_t572*_t75*_t84*_t92*_t94 + 0.4e1*_hc3[10]*_t108*_t164*_t33*_t34*_t588*_t75*_t86*_t92*_t94 + 0.026689820241259689*_hc3[10]*_t108*_t164*_t33*_t75*_t84*_t86*_t92*_t94 + 0.8e1*_hc3[10]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t86 - _hc3[10]*_t1206*_t809 - 0.4e1*_hc3[10]*_t1418 + 0.4e1*_hc3[16]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.2e1*_hc3[16]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _hc3[16]*_t399*_t603 - _hc3[16]*_t601 + 0.71120000000000005*_t101*_t107*_t108*_t111*_t112*_t113*_t501*_t504*_t86 + 0.71120000000000005*_t101*_t107*_t108*_t111*_t112*_t113*_t504*_t55*_t566*_t572 + 0.71120000000000005*_t101*_t107*_t108*_t111*_t113*_t504*_t55*_t627*_t632*_t86 + 0.71120000000000005*_t101*_t107*_t108*_t112*_t113*_t504*_t55*_t622*_t75*_t86 - _t1017*_t1415 - 0.2e1*_t1060*_t604 + _t107*_t108*_t111*_t112*_t113*_t1198*_t55*_t86*(0.00084508647790301869*_t15*_t88 - 0.18967704000000005*_t90) + _t107*_t108*_t111*_t112*_t113*_t504*_t55*_t86*(_t557*(_t21*(5.6736450774070892e-6*_t6 + 0.00014955685837009981*rs + 0.0047427507936487513) + _t6*(5.6736450774070892e-6*_t21 + 0.00029911371674019963)) + 0.71120000000000005*_t559 + 0.71120000000000005*_t560 - 0.0095060346220811991*_t561) + _t107*_t108*_t111*_t112*_t113*_t55*_t59*_t86*(_t1357 - _t1359 - _t1360 - _t1362 + _t1365*(-_t1363*_t6 - _t1364*_t21) + _t1373 + _t557*(_t1366 + _t1367*_t466 + _t21*_t614)) + _t107*_t108*_t111*_t112*_t113*_t59*_t86*(3.9672329248674549e-7*_t15*_t88 - 8.9043313063844429e-5*_t90) + _t107*_t111*_t112*_t113*_t1303*_t192*_t308*_t55*_t59*_t86 + _t108*_t111*_t112*_t113*_t1303*_t304*_t55*_t59*_t70*_t86 + 0.10e2*_t108*_t1303*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + _t111*_t112*_t113*_t1303*_t287*_t310*_t311*_t55*_t59*_t86 + 0.35560000000000003*_t112*_t34*_t59*_t590*_t70*_t75*_t78*_t84*_t86*_t94 - _t1203*_t1412 - _t1261*_t1414 - _t1291*_t812 - _t1291*_t847 - _t1304*_t178 - _t1311*_t1458 - _t1317*_t841 - _t1381*_t1463 - _t1407*_t1463 - 0.8e1*_t1416 - _t1417*_t551 - 0.2e1*_t1419 - _t1421*_t840 - _t1422*_t540 - _t1423*_t848 - _t1423*_t874 - _t1424*_t1440 - _t1425*_t1426 - _t1426*_t874 - _t1429*_t853 - _t1430*_t690 - _t1432*_t540 - _t1434 - _t1435 - _t1436 - _t1437*_t840 - _t1439*_t1459 - _t1441*_t1443 - _t1442*_t1460 - _t1444*_t552 - _t1444*_t594 - _t1445 - _t1447 - _t1449 - _t1453 - _t1455 - _t1457*_t690 - _t1461*_t1462 - _t1473 - _t1486 + 0.35560000000000003*_t34*_t551*_t59*_t70*_t78*_t84*_t86*_t92*_t94 + 0.35560000000000003*_t34*_t566*_t572*_t59*_t70*_t75*_t78*_t84*_t92*_t94 + 0.35560000000000003*_t34*_t588*_t59*_t70*_t75*_t78*_t86*_t92*_t94 - _t573*_t864*_t98 + 0.0023727250194479866*_t59*_t70*_t75*_t78*_t84*_t86*_t92*_t94 - _t594*_t842 - _t607*_t690;
  const double _t1488 = -_t1061*_t597 + _t119*_t1410 + _t1190*_t69 - _t1289*_t1290 + _t1297*_t763 - _t1411*_t160 + _t1487*_t195 + 0.2e1*_t595*_t762;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1489 = 0.2e1*_t878;
  const double _t1490 = _t138*_t259;
  const double _t1491 = _t1069*_t538;
  const double _t1492 = _t159*_t883;
  const double _t1493 = _t1061*_t759;
  const double _t1494 = 0.00082981320112100502*_t645;
  const double _t1495 = _t23*_t644*_t647;
  const double _t1496 = _t1495*_t255;
  const double _t1497 = _t1496*_t716;
  const double _t1498 = _t128*_t150;
  const double _t1499 = _t145*_t728;
  const double _t1500 = _t151*_t255;
  const double _t1501 = _t132*_t255;
  const double _t1502 = _t694*_t943;
  const double _t1503 = _t131*_t725;
  const double _t1504 = _hc1[1]*_t145*_t756;
  const double _t1505 = 0.71120000000000005*_hc1[0]*_hc1[1]*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + 0.20e2*_hc1[1]*_hc1[10]*_t1*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.99491200000000002*_hc1[1]*_hc1[10]*_t157*_t219*_t23*_t33*_t34*_t36*_t42*_t48*_t62*_t63*rs + 0.72e2*_hc1[1]*_hc1[10]*_t157*_t23*_t48*_t55*_t56*_t59*_t61*_t62*_t63 + 0.248728*_hc1[1]*_hc1[10]*_t20*_t23*_t29*_t36*_t5*_t56*_t57*rs + 0.022111919200000003*_hc1[1]*_t127*_t20*_t23*_t29*_t3*_t33*_t36*_t5*rs + 0.4e1*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 + 0.026689820241259689*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t42*_t5*_t57 + 0.4e1*_hc1[1]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 + 0.4e1*_hc1[1]*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 + 0.4e1*_hc1[1]*_t127*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 + 2.8448000000000002*_hc1[1]*_t127*_t23*_t48*_t504*_t55*_t57*_t61*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t42*_t48*_t531*_t55*_t59*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t461*_t55*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t48*_t501*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t48*_t512*_t517*_t55*_t59*_t61*_t62 + 0.8e1*_hc1[1]*_t145*_t157*_t464*_t471*_t48*_t55*_t59*_t61*_t62*_t63 + 0.088447676800000014*_hc1[1]*_t145*_t23*_t34*_t36*_t42*_t48*_t57*_t59*_t62*_t63*rs + 0.4e1*_hc1[11]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.8e1*_hc1[11]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - _hc1[11]*_t257*_t535 - _t1206*_t143 - _t1252*_t1503 - _t1254*_t156 - _t1256*_t694 - _t1261*_t697 - _t1262*_t703 - _t128*_t150*_t725 - 0.124364*_t128*_t217*_t492 - _t1281*_t131 - _t1282*_t131 - _t1494*_t346 - _t1497*_t713 - _t1498*_t507 - _t1499*_t1500 - _t1500*_t1504 - _t1501*_t730 - _t1502*_t733 - _t1502*_t758 - _t255*_t689 - _t641*_t931 - _t641*_t968 - _t650*_t931 - _t706*_t950 - _t708*_t952 - _t712*_t958 - 0.4e1*_t721 - _t722*_t966 - 0.2e1*_t736 - _t740*_t943 - 0.2e1*_t750;
  const double _t1506 = _t260*_t759;
  const double _t1507 = _t1191*_t882;
  const double _t1508 = _t1079*_t23;
  const double _t1509 = _hc1[1]*_hc1[16];
  const double _t1510 = _t30*_t58*_t641;
  const double _t1511 = _t128*_t33;
  const double _t1512 = _t128*_t60;
  const double _t1513 = _t23*_t641;
  const double _t1514 = _t202*_t33*_t332;
  const double _t1515 = _t34*_t504;
  const double _t1516 = _hc1[0]*_t136;
  const double _t1517 = _hc1[10]*_hc1[11];
  const double _t1518 = _hc1[11]*_t348;
  const double _t1519 = _t1085*_t202;
  const double _t1520 = _t30*_t641;
  const double _t1521 = _t44*_t475*_t755;
  const double _t1522 = _t202*_t896;
  const double _t1523 = _t128*_t157;
  const double _t1524 = _t641*_t642;
  const double _t1525 = 0.00019814279616367357*_t646;
  const double _t1526 = 0.0063729952772079884*_t131;
  const double _t1527 = _t33*_t432;
  const double _t1528 = _t1527*_t447;
  const double _t1529 = _t30*_t694;
  const double _t1530 = _t204*_t448;
  const double _t1531 = _t463*_t647;
  const double _t1532 = _t1091*_t647;
  const double _t1533 = _t1093*_t132;
  const double _t1534 = _t1094*_t133;
  const double _t1535 = _t461*_t475;
  const double _t1536 = 0.16982033600000002*_t653*_t655;
  const double _t1537 = 3.8204799999999999*_t659;
  const double _t1538 = _t461*_t472;
  const double _t1539 = 0.029695635920000001*_t128;
  const double _t1540 = _t126*_t662;
  const double _t1541 = _t131*_t448;
  const double _t1542 = _t35*_t681;
  const double _t1543 = _t681*_t682;
  const double _t1544 = _t1119*_t682;
  const double _t1545 = _t1154*_t31;
  const double _t1546 = _t1545*_t46;
  const double _t1547 = 0.022111919200000003*_t669;
  const double _t1548 = _t139*_t442;
  const double _t1549 = _t131*_t1548;
  const double _t1550 = _t139*_t32;
  const double _t1551 = _t1111*_t1550;
  const double _t1552 = _t131*_t1551;
  const double _t1553 = _hc1[17]*_t439;
  const double _t1554 = _hc1[16]*_t644;
  const double _t1555 = _hc1[10]*_t37;
  const double _t1556 = _hc1[11]*_t1555;
  const double _t1557 = _t1107*_t676 + _t1107*_t679 + _t123*_t672 + _t1547*_t36 + _t1547 - 0.00014754078715931471*_t1549 + 5.5368912929359744e-6*_t1552 + _t1553*_t678 + _t1554*_t678 + _t1556*_t901 - _t36*_t744 + _t36*_t746 + _t36*_t747 - _t641*_t927 - _t650*_t927 - _t744 + _t746 + _t747;
  const double _t1558 = _t1158*_t132;
  const double _t1559 = _t491*_t694;
  const double _t1560 = _t132*_t491*_t641;
  const double _t1561 = _t448*_t492;
  const double _t1562 = _t492*_t667;
  const double _t1563 = _t130*_t329;
  const double _t1564 = _t131*_t685;
  const double _t1565 = -5.7307199999999998*_hc1[0]*_hc1[1]*_t1079*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.16982033600000002*_hc1[0]*_hc1[1]*_t14*_t23*_t29*_t3*_t34*_t42*_t461*_t5*_t59 - 0.16982033600000002*_hc1[0]*_hc1[1]*_t14*_t23*_t29*_t3*_t34*_t447*_t48*_t5*_t59 - 0.0011331185602875805*_hc1[0]*_hc1[1]*_t14*_t23*_t29*_t3*_t42*_t48*_t5*_t59 - 0.16982033600000002*_hc1[0]*_hc1[1]*_t14*_t23*_t3*_t34*_t42*_t48*_t489*_t5*_t59*_t63 - 0.16982033600000002*_hc1[0]*_hc1[1]*_t14*_t29*_t3*_t34*_t42*_t464*_t471*_t48*_t5*_t59 - 1.9102399999999999*_hc1[0]*_hc1[1]*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t461*_t5 - 1.9102399999999999*_hc1[0]*_hc1[1]*_t23*_t29*_t3*_t33*_t34*_t435*_t447*_t48*_t5 - 0.012745990554415977*_hc1[0]*_hc1[1]*_t23*_t29*_t3*_t33*_t42*_t435*_t48*_t5 - 1.9102399999999999*_hc1[0]*_hc1[1]*_t23*_t3*_t33*_t34*_t42*_t435*_t48*_t489*_t5*_t63 - 1.9102399999999999*_hc1[0]*_hc1[1]*_t29*_t3*_t33*_t34*_t42*_t435*_t464*_t471*_t48*_t5 - 0.16982033600000002*_hc1[0]*_hc1[11]*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 1.9102399999999999*_hc1[0]*_hc1[11]*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 - 0.010559768133152*_hc1[1]*_hc1[10]*_t1*_t123*_t23*_t29*_t3*_t33*_t36*_t48*_t5 - 0.11878254368000001*_hc1[1]*_hc1[10]*_t1*_t14*_t23*_t29*_t3*_t36*_t48*_t5 - 4.7755999999999998*_hc1[1]*_hc1[10]*_t1*_t14*_t23*_t29*_t33*_t34*_t42*_t461*_t5*_t57 - 4.7755999999999998*_hc1[1]*_hc1[10]*_t1*_t14*_t23*_t29*_t33*_t34*_t447*_t48*_t5*_t57 - 0.031864976386039942*_hc1[1]*_hc1[10]*_t1*_t14*_t23*_t29*_t33*_t42*_t48*_t5*_t57 - 4.7755999999999998*_hc1[1]*_hc1[10]*_t1*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t57*_t63 - 4.7755999999999998*_hc1[1]*_hc1[10]*_t1*_t14*_t29*_t33*_t34*_t42*_t464*_t471*_t48*_t5*_t57 - 0.00039628559232734714*_hc1[1]*_hc1[10]*_t123*_t23*_t29*_t36*_t37*_t48*_t5*_t56*_t57 - 0.059391271840000003*_hc1[1]*_hc1[10]*_t123*_t23*_t29*_t36*_t461*_t5*_t56*_t57 - 0.059391271840000003*_hc1[1]*_hc1[10]*_t123*_t23*_t36*_t48*_t489*_t5*_t56*_t57*_t63 - 0.059391271840000003*_hc1[1]*_hc1[10]*_t123*_t29*_t36*_t464*_t471*_t48*_t5*_t56*_t57 - 0.67928134400000006*_hc1[1]*_hc1[10]*_t14*_t157*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t59 - 0.16982033600000002*_hc1[1]*_hc1[10]*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 7.6409599999999998*_hc1[1]*_hc1[10]*_t157*_t23*_t29*_t33*_t34*_t42*_t435*_t48*_t5*_t56 - 1.9102399999999999*_hc1[1]*_hc1[10]*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 - 2.3877999999999999*_hc1[1]*_hc1[16]*_t1*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.029695635920000001*_hc1[1]*_hc1[16]*_t123*_t23*_t29*_t36*_t48*_t5*_t56*_t57 - 2.8653599999999999*_hc1[1]*_t1074*_t127*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.14847817960000001*_hc1[1]*_t1079*_t123*_t127*_t23*_t29*_t36*_t48*_t5*_t57 - 11.46144*_hc1[1]*_t1079*_t14*_t145*_t23*_t248*_t29*_t33*_t34*_t42*_t48*_t5 - 0.47755999999999998*_hc1[1]*_t1101*_t1102*_t127*_t14*_t29*_t33*_t34*_t42*_t471*_t48*_t5*_t57 - 0.47755999999999998*_hc1[1]*_t1119*_t127*_t14*_t23*_t29*_t33*_t34*_t48*_t5*_t57 - 0.47755999999999998*_hc1[1]*_t1131*_t127*_t14*_t29*_t33*_t34*_t42*_t464*_t48*_t5*_t57 - 0.47755999999999998*_hc1[1]*_t1154*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.47755999999999998*_hc1[1]*_t1187*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t5*_t57*_t63 - 3.5229789157901165e-5*_hc1[1]*_t123*_t127*_t23*_t29*_t3*_t33*_t36*_t37*_t48*_t5 - 0.0052798840665760002*_hc1[1]*_t123*_t127*_t23*_t29*_t3*_t33*_t36*_t461*_t5 - 0.0052798840665760002*_hc1[1]*_t123*_t127*_t23*_t3*_t33*_t36*_t48*_t489*_t5*_t63 - 0.0052798840665760002*_hc1[1]*_t123*_t127*_t29*_t3*_t33*_t36*_t464*_t471*_t48*_t5 - 0.00039628559232734714*_hc1[1]*_t127*_t14*_t23*_t29*_t3*_t36*_t37*_t48*_t5 - 0.059391271840000003*_hc1[1]*_t127*_t14*_t23*_t29*_t3*_t36*_t461*_t5 - 0.95511999999999997*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t34*_t447*_t461*_t5*_t57 - 0.0063729952772079884*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t42*_t461*_t5*_t57 - 0.0063729952772079884*_hc1[1]*_t127*_t14*_t23*_t29*_t33*_t447*_t48*_t5*_t57 - 0.030194055740800006*_hc1[1]*_t127*_t14*_t23*_t29*_t34*_t42*_t48*_t5*_t504*_t57 - 0.059391271840000003*_hc1[1]*_t127*_t14*_t23*_t3*_t36*_t48*_t489*_t5*_t63 - 0.95511999999999997*_hc1[1]*_t127*_t14*_t23*_t33*_t34*_t42*_t461*_t489*_t5*_t57*_t63 - 0.47755999999999998*_hc1[1]*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t512*_t517*_t57 - 0.95511999999999997*_hc1[1]*_t127*_t14*_t23*_t33*_t34*_t447*_t48*_t489*_t5*_t57*_t63 - 0.0063729952772079884*_hc1[1]*_t127*_t14*_t23*_t33*_t42*_t48*_t489*_t5*_t57*_t63 - 0.059391271840000003*_hc1[1]*_t127*_t14*_t29*_t3*_t36*_t464*_t471*_t48*_t5 - 0.95511999999999997*_hc1[1]*_t127*_t14*_t29*_t33*_t34*_t42*_t461*_t464*_t471*_t5*_t57 - 0.95511999999999997*_hc1[1]*_t127*_t14*_t29*_t33*_t34*_t447*_t464*_t471*_t48*_t5*_t57 - 0.0063729952772079884*_hc1[1]*_t127*_t14*_t29*_t33*_t42*_t464*_t471*_t48*_t5*_t57 - 0.95511999999999997*_hc1[1]*_t127*_t14*_t33*_t34*_t42*_t464*_t471*_t48*_t489*_t5*_t57*_t63 - 0.33964067200000003*_hc1[1]*_t127*_t23*_t29*_t34*_t42*_t435*_t48*_t5*_t57*_t59 + 0.11878254368000001*_hc1[1]*_t1508*_t157*_t331 - 4.7755999999999998*_hc1[10]*_hc1[11]*_t1*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 0.95511999999999997*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t34*_t48*_t5*_t57*_t680 - 0.95511999999999997*_hc1[11]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t461*_t5*_t57 - 0.95511999999999997*_hc1[11]*_t127*_t14*_t23*_t29*_t33*_t34*_t447*_t48*_t5*_t57 - 0.0063729952772079884*_hc1[11]*_t127*_t14*_t23*_t29*_t33*_t42*_t48*_t5*_t57 - 0.95511999999999997*_hc1[11]*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t57*_t63 - 0.95511999999999997*_hc1[11]*_t127*_t14*_t29*_t33*_t34*_t42*_t464*_t471*_t48*_t5*_t57 - 0.47755999999999998*_hc1[17]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 + _hc1[17]*_t1516 - 0.084910168000000008*_t1*_t14*_t23*_t29*_t3*_t34*_t48*_t5*_t59*_t680 - 0.95511999999999997*_t1*_t23*_t29*_t3*_t33*_t34*_t435*_t48*_t5*_t680 + _t1072*_t641 + _t1072*_t650 + 2.8653599999999999*_t1076*_t667 + 0.33964067200000003*_t1077*_t1084*_t131 + 0.08908690776*_t1077*_t128*_t36 + 17.192160000000001*_t1079*_t1523*_t334 + _t1082*_t1518 + _t1082*_t1559 + _t1088*_t681 + _t1089*_t641 + _t1089*_t650 + _t1093*_t1541 + _t1094*_t1541*_t31 + _t1094*_t1562 + _t1104*_t1540 + _t1132*_t1540 + _t1161*_t1563 + _t1161*_t1564 + _t1189*_t1563 + _t1189*_t1564 + _t1212*_t654 + _t1216*_t668 + _t1218*_t668 + _t1221*_t668 + _t124*_t130*_t1545 + _t124*_t1538*_t1539*_t31 + 0.029695635920000001*_t126*_t131*_t1508 + 0.00093876338703721294*_t126*_t1512 + 0.029695635920000001*_t129*_t492*_t660 + _t131*_t135*_t1544 + 0.030194055740800006*_t131*_t1515*_t42*_t432 + _t131*_t1561*_t891 + _t136*_t1509 + 0.029695635920000001*_t1509*_t643 + _t1509*_t657*_t658 + _t1510*_t886 + 0.010559768133152*_t1511*_t36*_t432 + 0.012745990554415977*_t1511*_t652*_t895 + 0.00039628559232734714*_t1513*_t889 + 0.025491981108831954*_t1514*_t204*_t641 + _t1517*_t892 + _t1517*_t894 + _t1518*_t1519 + _t1519*_t1559 + 9.5511999999999997*_t1520*_t1521 + 0.84910168000000008*_t1520*_t1522*_t57 + _t1520*_t1530*_t893 + 0.059391271840000003*_t1524*_t329*_t492 + 0.059391271840000003*_t1524*_t661 + _t1525*_t661 + _t1525*_t684 + _t1526*_t1528 + _t1526*_t1531 + _t1526*_t1532 + 0.16982033600000002*_t1529*_t202*_t447*_t655 + _t1529*_t895*_t906 + _t1533*_t641 + _t1533*_t650 + _t1534*_t641 + _t1534*_t650 + 1.9102399999999999*_t1535*_t654 + _t1536*_t907 + _t1536*_t909 + _t1537*_t907 + _t1537*_t909 + _t1539*_t492*_t663 + _t1542*_t666 + _t1542*_t912 + _t1543*_t516 + 0.47755999999999998*_t1546*_t667 + _t1557*_t905 + _t1558*_t641 + _t1558*_t650 + 3.8204799999999999*_t1560*_t914 + 0.95511999999999997*_t1562*_t907 + 0.0063729952772079884*_t202*_t647*_t686 + _t227*_t330*_t641*_t890 + _t434*_t911 + 0.0011331185602875805*_t59*_t656 + 0.00019814279616367357*_t645*_t664 + 0.059391271840000003*_t664*_t708;
  const double _t1566 = _t1079*_t131;
  const double _t1567 = _hc1[16]*_t139;
  const double _t1568 = _hc1[1]*_t1567;
  const double _t1569 = 0.0047454500388959732*_t59;
  const double _t1570 = 0.12645136000000001*_t1515;
  const double _t1571 = _hc1[0]*_t691;
  const double _t1572 = _t700*_t713;
  const double _t1573 = _t23*_t699;
  const double _t1574 = _t348*_t53;
  const double _t1575 = _t1261*_t42;
  const double _t1576 = _t139*_t1515;
  const double _t1577 = 0.24e2*_t708;
  const double _t1578 = _t249*_t693;
  const double _t1579 = _t1198*_t55;
  const double _t1580 = 0.75870816000000019*_t1579;
  const double _t1581 = _t356*_t896;
  const double _t1582 = 0.49745600000000001*_t64;
  const double _t1583 = _t1079*_t132;
  const double _t1584 = 0.72e2*_t1079;
  const double _t1585 = 0.99491200000000002*_t227;
  const double _t1586 = _t255*_t708;
  const double _t1587 = _t139*_t1494;
  const double _t1588 = _t228*_t641;
  const double _t1589 = _t238*_t448;
  const double _t1590 = _t1206*_t42;
  const double _t1591 = _t131*_t1590;
  const double _t1592 = _t501*_t66;
  const double _t1593 = _t1254*_t694;
  const double _t1594 = 0.8e1*_t501;
  const double _t1595 = _t1594*_t694;
  const double _t1596 = _hc1[11]*_t347*_t943;
  const double _t1597 = 0.16e2*_t659;
  const double _t1598 = 0.24e2*_t461;
  const double _t1599 = _t641*_t958;
  const double _t1600 = _t1577*_t57;
  const double _t1601 = _t434*_t54;
  const double _t1602 = _t504*_t55;
  const double _t1603 = _t1262*_t1573*_t1602;
  const double _t1604 = _t127*_t738;
  const double _t1605 = 0.24e2*_t55;
  const double _t1606 = _t55*_t957;
  const double _t1607 = _t748*_t963;
  const double _t1608 = 0.4e1*_t725;
  const double _t1609 = _t132*_t1608;
  const double _t1610 = _t1284*_t42;
  const double _t1611 = _t34*_t487*_t60;
  const double _t1612 = _t23*_t487;
  const double _t1613 = _t1104*_t20;
  const double _t1614 = _t1613*_t31;
  const double _t1615 = 0.4e1*_t448;
  const double _t1616 = _t131*_t1615;
  const double _t1617 = _t715*_t722;
  const double _t1618 = _t1219*_t31;
  const double _t1619 = 0.2e1*_t668;
  const double _t1620 = _t145*_t148;
  const double _t1621 = _t1620*_t731;
  const double _t1622 = _t447*_t531;
  const double _t1623 = _t1538*_t522;
  const double _t1624 = _t1104*_t522;
  const double _t1625 = _t147*_t532*_t55;
  const double _t1626 = _t523*_t59;
  const double _t1627 = _t526*_t531;
  const double _t1628 = 0.4e1*_t1219;
  const double _t1629 = _t1210*_t31;
  const double _t1630 = _t1229*_t522;
  const double _t1631 = 0.044223838400000007*_t669;
  const double _t1632 = 0.00165962640224201*_t674;
  const double _t1633 = _t676*_t925;
  const double _t1634 = _t679*_t925;
  const double _t1635 = 0.00165962640224201*_t903;
  const double _t1636 = _t1195*_t23;
  const double _t1637 = _t145*_t519*_t57;
  const double _t1638 = _t150*_t492;
  const double _t1639 = _t492*_t506;
  const double _t1640 = _t1252*_t131;
  const double _t1641 = _hc1[1]*_t1637;
  const double _t1642 = _t1626*_t520;
  const double _t1643 = _t1612*_t492;
  const double _t1644 = _t42*_t519;
  const double _t1645 = _t1161*_t53;
  const double _t1646 = _t1270*_t1271;
  const double _t1647 = _t1646*_t517;
  const double _t1648 = _t1647*_t62;
  const double _t1649 = _t755*_t757;
  const double _t1650 = _t1226*_t1647;
  const double _t1651 = _t1650*_t510;
  const double _t1652 = _t1189*_t53;
  const double _t1653 = _t1225*_t62;
  const double _t1654 = _t1225*_t1226;
  const double _t1655 = _t1654*_t510;
  const double _t1656 = _t160*(0.24e2*_hc1[0]*_hc1[1]*_t1079*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.71120000000000005*_hc1[0]*_hc1[1]*_t20*_t23*_t29*_t3*_t34*_t447*_t5*_t59 + 0.0047454500388959732*_hc1[0]*_hc1[1]*_t20*_t23*_t29*_t3*_t42*_t5*_t59 + 0.71120000000000005*_hc1[0]*_hc1[1]*_t20*_t23*_t3*_t34*_t42*_t489*_t5*_t59*_t63 + 0.71120000000000005*_hc1[0]*_hc1[1]*_t20*_t29*_t3*_t34*_t42*_t464*_t471*_t5*_t59 + 0.71120000000000005*_hc1[0]*_hc1[1]*_t23*_t29*_t3*_t34*_t42*_t487*_t5*_t59 + 0.71120000000000005*_hc1[0]*_hc1[11]*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + 0.044223838400000007*_hc1[1]*_hc1[10]*_t1*_t20*_t23*_t29*_t3*_t33*_t36*_t5*rs + 0.20e2*_hc1[1]*_hc1[10]*_t1*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 + 0.13344910120629845*_hc1[1]*_hc1[10]*_t1*_t20*_t23*_t29*_t33*_t42*_t5*_t57 + 0.20e2*_hc1[1]*_hc1[10]*_t1*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 + 0.20e2*_hc1[1]*_hc1[10]*_t1*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 + 0.20e2*_hc1[1]*_hc1[10]*_t1*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 + 8.5344000000000015*_hc1[1]*_hc1[10]*_t1*_t23*_t48*_t504*_t55*_t57*_t61*_t62*_t63 + 2.8448000000000002*_hc1[1]*_hc1[10]*_t157*_t20*_t23*_t29*_t34*_t42*_t5*_t56*_t59 + 0.99491200000000002*_hc1[1]*_hc1[10]*_t157*_t219*_t23*_t33*_t34*_t36*_t42*_t461*_t62*_t63*rs + 0.99491200000000002*_hc1[1]*_hc1[10]*_t157*_t219*_t23*_t33*_t34*_t36*_t42*_t48*_t512*_t517*_t62*rs + 0.49745600000000001*_hc1[1]*_hc1[10]*_t157*_t219*_t23*_t33*_t34*_t36*_t48*_t531*_t62*_t63*rs + 0.99491200000000002*_hc1[1]*_hc1[10]*_t157*_t219*_t23*_t33*_t36*_t37*_t42*_t48*_t501*_t62*_t63*rs + 0.99491200000000002*_hc1[1]*_hc1[10]*_t157*_t219*_t33*_t34*_t36*_t42*_t464*_t471*_t48*_t62*_t63*rs + 0.72e2*_hc1[1]*_hc1[10]*_t157*_t23*_t42*_t48*_t531*_t55*_t56*_t59*_t62*_t63 + 0.72e2*_hc1[1]*_hc1[10]*_t157*_t23*_t461*_t55*_t56*_t59*_t61*_t62*_t63 + 0.72e2*_hc1[1]*_hc1[10]*_t157*_t23*_t48*_t501*_t56*_t59*_t61*_t62*_t63 + 0.72e2*_hc1[1]*_hc1[10]*_t157*_t23*_t48*_t512*_t517*_t55*_t56*_t59*_t61*_t62 + 0.72e2*_hc1[1]*_hc1[10]*_t157*_t464*_t471*_t48*_t55*_t56*_t59*_t61*_t62*_t63 + 0.71120000000000005*_hc1[1]*_hc1[10]*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + 0.00165962640224201*_hc1[1]*_hc1[10]*_t20*_t23*_t29*_t36*_t37*_t5*_t56*_t57*rs + 0.248728*_hc1[1]*_hc1[10]*_t20*_t23*_t36*_t489*_t5*_t56*_t57*_t63*rs + 0.248728*_hc1[1]*_hc1[10]*_t20*_t29*_t36*_t464*_t471*_t5*_t56*_t57*rs + 17.068800000000003*_hc1[1]*_hc1[10]*_t219*_t23*_t248*_t48*_t504*_t55*_t61*_t62*_t63 + 0.248728*_hc1[1]*_hc1[10]*_t23*_t29*_t36*_t487*_t5*_t56*_t57*rs + 0.35379070720000005*_hc1[1]*_hc1[10]*_t23*_t34*_t36*_t42*_t48*_t56*_t57*_t59*_t62*_t63*rs + 0.10e2*_hc1[1]*_hc1[16]*_t1*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.49745600000000001*_hc1[1]*_hc1[16]*_t157*_t219*_t23*_t33*_t34*_t36*_t42*_t48*_t62*_t63*rs + 0.36e2*_hc1[1]*_hc1[16]*_t157*_t23*_t48*_t55*_t56*_t59*_t61*_t62*_t63 + 0.124364*_hc1[1]*_hc1[16]*_t20*_t23*_t29*_t36*_t5*_t56*_t57*rs + 0.192e3*_hc1[1]*_t1079*_t127*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 + 0.62182000000000004*_hc1[1]*_t1079*_t127*_t20*_t23*_t29*_t36*_t5*_t57*rs + 4.4771039999999998*_hc1[1]*_t1079*_t145*_t157*_t23*_t33*_t34*_t36*_t42*_t48*_t62*_t63*rs + 0.48e2*_hc1[1]*_t1079*_t145*_t20*_t23*_t248*_t29*_t33*_t34*_t42*_t5 - _hc1[1]*_t1079*_t154*_t48*_t960 + 0.192e3*_hc1[1]*_t1079*_t23*_t353*_t369*_t48*_t55*_t59*_t61*_t62*_t63 - _hc1[1]*_t1079*_t351*_t371 + 0.2e1*_hc1[1]*_t1101*_t1102*_t127*_t20*_t29*_t33*_t34*_t42*_t471*_t5*_t57 + 0.4e1*_hc1[1]*_t1101*_t1102*_t145*_t157*_t471*_t48*_t55*_t59*_t61*_t62*_t63 + 0.2e1*_hc1[1]*_t1119*_t127*_t20*_t23*_t29*_t33*_t34*_t5*_t57 + 0.2e1*_hc1[1]*_t1131*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t5*_t57 + 0.4e1*_hc1[1]*_t1131*_t145*_t157*_t464*_t48*_t55*_t59*_t61*_t62*_t63 + 0.4e1*_hc1[1]*_t1154*_t145*_t157*_t23*_t55*_t59*_t61*_t62*_t63 + 0.2e1*_hc1[1]*_t1185*_t127*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.2e1*_hc1[1]*_t1187*_t127*_t20*_t23*_t33*_t34*_t42*_t5*_t57*_t63 + 0.75870816000000019*_hc1[1]*_t1198*_t145*_t157*_t23*_t48*_t55*_t61*_t62*_t63 + 0.4e1*_hc1[1]*_t1224*_t145*_t157*_t23*_t48*_t512*_t55*_t59*_t61*_t62 + 0.4e1*_hc1[1]*_t1234*_t145*_t157*_t23*_t42*_t48*_t55*_t59*_t62*_t63 + 0.0001475407871593147*_hc1[1]*_t127*_t20*_t23*_t29*_t3*_t33*_t36*_t37*_t5*rs + 0.026689820241259689*_hc1[1]*_t127*_t20*_t23*_t29*_t33*_t447*_t5*_t57 + 0.12645136000000001*_hc1[1]*_t127*_t20*_t23*_t29*_t34*_t42*_t5*_t504*_t57 + 0.022111919200000003*_hc1[1]*_t127*_t20*_t23*_t3*_t33*_t36*_t489*_t5*_t63*rs + 0.2e1*_hc1[1]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t512*_t517*_t57 + 0.4e1*_hc1[1]*_t127*_t20*_t23*_t33*_t34*_t447*_t489*_t5*_t57*_t63 + 0.026689820241259689*_hc1[1]*_t127*_t20*_t23*_t33*_t42*_t489*_t5*_t57*_t63 + 0.022111919200000003*_hc1[1]*_t127*_t20*_t29*_t3*_t33*_t36*_t464*_t471*_t5*rs + 0.4e1*_hc1[1]*_t127*_t20*_t29*_t33*_t34*_t447*_t464*_t471*_t5*_t57 + 0.026689820241259689*_hc1[1]*_t127*_t20*_t29*_t33*_t42*_t464*_t471*_t5*_t57 + 0.4e1*_hc1[1]*_t127*_t20*_t33*_t34*_t42*_t464*_t471*_t489*_t5*_t57*_t63 + 0.022111919200000003*_hc1[1]*_t127*_t23*_t29*_t3*_t33*_t36*_t487*_t5*rs + 0.4e1*_hc1[1]*_t127*_t23*_t29*_t33*_t34*_t447*_t487*_t5*_t57 + 0.026689820241259689*_hc1[1]*_t127*_t23*_t29*_t33*_t42*_t487*_t5*_t57 + 0.4e1*_hc1[1]*_t127*_t23*_t33*_t34*_t42*_t487*_t489*_t5*_t57*_t63 + 2.8448000000000002*_hc1[1]*_t127*_t23*_t42*_t48*_t504*_t531*_t55*_t57*_t62*_t63 + 2.8448000000000002*_hc1[1]*_t127*_t23*_t461*_t504*_t55*_t57*_t61*_t62*_t63 + 2.8448000000000002*_hc1[1]*_t127*_t23*_t48*_t501*_t504*_t57*_t61*_t62*_t63 + 2.8448000000000002*_hc1[1]*_t127*_t23*_t48*_t504*_t512*_t517*_t55*_t57*_t61*_t62 + 0.4e1*_hc1[1]*_t127*_t29*_t33*_t34*_t42*_t464*_t471*_t487*_t5*_t57 + 2.8448000000000002*_hc1[1]*_t127*_t464*_t471*_t48*_t504*_t55*_t57*_t61*_t62*_t63 + 0.4e1*_hc1[1]*_t1270*_t1271*_t145*_t157*_t23*_t48*_t517*_t55*_t59*_t61*_t62 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t42*_t461*_t531*_t55*_t59*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t42*_t48*_t501*_t531*_t59*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t42*_t48*_t512*_t517*_t531*_t55*_t59*_t62 + 0.4e1*_hc1[1]*_t145*_t157*_t23*_t447*_t48*_t531*_t55*_t59*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t461*_t501*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t461*_t512*_t517*_t55*_t59*_t61*_t62 + 0.8e1*_hc1[1]*_t145*_t157*_t23*_t48*_t501*_t512*_t517*_t59*_t61*_t62 + 0.00035617325225537771*_hc1[1]*_t145*_t157*_t23*_t48*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t42*_t464*_t471*_t48*_t531*_t55*_t59*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t461*_t464*_t471*_t55*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t464*_t471*_t48*_t501*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[1]*_t145*_t157*_t464*_t471*_t48*_t512*_t517*_t55*_t59*_t61*_t62 + 0.088447676800000014*_hc1[1]*_t145*_t23*_t34*_t36*_t42*_t461*_t57*_t59*_t62*_t63*rs + 0.088447676800000014*_hc1[1]*_t145*_t23*_t34*_t36*_t42*_t48*_t512*_t517*_t57*_t59*_t62*rs + 0.044223838400000007*_hc1[1]*_t145*_t23*_t34*_t36*_t48*_t531*_t57*_t59*_t62*_t63*rs + 0.088447676800000014*_hc1[1]*_t145*_t23*_t36*_t37*_t42*_t48*_t501*_t57*_t59*_t62*_t63*rs + 0.088447676800000014*_hc1[1]*_t145*_t34*_t36*_t42*_t464*_t471*_t48*_t57*_t59*_t62*_t63*rs - 2.9847359999999998*_hc1[1]*_t1508*_t358*_t360*_t48 + 0.20e2*_hc1[10]*_hc1[11]*_t1*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.72e2*_hc1[10]*_hc1[11]*_t157*_t23*_t48*_t55*_t56*_t59*_t61*_t62*_t63 + 0.4e1*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t34*_t5*_t57*_t680 + 0.8e1*_hc1[10]*_t145*_t157*_t23*_t42*_t48*_t55*_t59*_t62*_t63*_t748 - _hc1[11]*_t1254*_t535 - _hc1[11]*_t1256*_t347 - _hc1[11]*_t1263*_t350 + 0.4e1*_hc1[11]*_t127*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 + 0.026689820241259689*_hc1[11]*_t127*_t20*_t23*_t29*_t33*_t42*_t5*_t57 + 0.4e1*_hc1[11]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 + 0.4e1*_hc1[11]*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 + 0.4e1*_hc1[11]*_t127*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 + 2.8448000000000002*_hc1[11]*_t127*_t23*_t48*_t504*_t55*_t57*_t61*_t62*_t63 - _hc1[11]*_t1285*_t1604 + 0.8e1*_hc1[11]*_t145*_t157*_t23*_t42*_t48*_t531*_t55*_t59*_t62*_t63 + 0.8e1*_hc1[11]*_t145*_t157*_t23*_t461*_t55*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[11]*_t145*_t157*_t23*_t48*_t501*_t59*_t61*_t62*_t63 + 0.8e1*_hc1[11]*_t145*_t157*_t23*_t48*_t512*_t517*_t55*_t59*_t61*_t62 + 0.8e1*_hc1[11]*_t145*_t157*_t464*_t471*_t48*_t55*_t59*_t61*_t62*_t63 - _hc1[11]*_t1574*_t1575 + 0.2e1*_hc1[17]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + 0.4e1*_hc1[17]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - _hc1[17]*_t1571 - _hc1[17]*_t536 - _t1*_t1509*_t709 + 0.35560000000000003*_t1*_t20*_t23*_t29*_t3*_t34*_t5*_t59*_t680 - _t1104*_t1621*_t48 - _t1119*_t144*_t929 - _t1154*_t148*_t729 - 0.4e1*_t1154*_t156 - _t1194*_t680 - _t1199*_t910 - _t1206*_t447*_t929 - _t1207*_t641 - _t1207*_t650 - _t1210*_t1619 - _t1229*_t1621 - _t1234*_t35*_t724 - _t1234*_t737*_t942 - _t1236*_t748 - _t1247*_t1607*_t510 - _t1250*_t1607 - _t1253*_t641 - _t1253*_t650 - _t1254*_t1512*_t1625 - _t1261*_t30*_t447*_t696 - _t1261*_t506*_t653 - _t1278*_t1644*_t748 - _t128*_t1285*_t147*_t1626 - _t128*_t1638*_t506 - _t1280*_t1607*_t509 - _t1281*_t641 - _t1281*_t650 - _t1282*_t641 - _t1282*_t650 - _t1285*_t510*_t519*_t694 - _t129*_t1580*_t65*_t755 - 1.4923679999999999*_t129*_t1583*_t971 - _t129*_t1638*_t487 - _t132*_t1568*_t1582*_t228 - _t143*_t1570 - _t144*_t681*_t753 - 1.1073782585871949e-5*_t146*_t1495*_t970 - _t1494*_t934 - _t1496*_t1637*_t713 - _t1497*_t461*_t501 - _t1498*_t1618 - _t1499*_t1617 - _t150*_t722*_t730 - _t1500*_t1641*_t461 - _t1501*_t1538*_t1620 - _t1501*_t1641*_t523 - _t1502*_t1623 - _t1502*_t1642 - _t1503*_t1590 - _t1503*_t1615 - _t1504*_t1617 - _t1509*_t691 - _t1509*_t705*_t707 - _t1509*_t710*_t711 - _t1510*_t938 - 25.603200000000001*_t1513*_t204*_t48*_t701 - _t1517*_t711*_t958 - _t1517*_t931 - _t1517*_t951 - _t1517*_t953 - 3.5560000000000005*_t1520*_t1581 - 0.16e2*_t1520*_t1589 - _t1523*_t1584*_t362 - _t153*_t1624*_t55*_t694 - _t154*_t1599*_t461 - _t1543*_t727 - _t155*_t1598*_t708 - _t1557*_t735 - 0.16e2*_t1560*_t238 - 0.124364*_t1566*_t346 - _t1566*_t952 - 0.124364*_t1568*_t214 - _t1569*_t697 - 2.8448000000000002*_t1572*_t1573 - _t1575*_t491*_t696 - 0.023588995402560008*_t1576*_t42*_t723 - _t1577*_t932 - 0.48e2*_t1578*_t641 - _t1582*_t1588*_t961 - _t1585*_t230*_t679*_t714 - _t1585*_t234*_t461*_t641 - _t1586*_t507 - _t1586*_t725 - _t1587*_t507 - _t1587*_t725 - 0.99491200000000002*_t1588*_t358*_t519 - _t1591*_t507 - _t1591*_t753 - _t1592*_t1593 - _t1593*_t520*_t55*_t60 - _t1594*_t740 - _t1595*_t733 - _t1595*_t758 - _t1596*_t733 - _t1596*_t758 - _t1597*_t1612 - _t1597*_t506 - _t1599*_t1606 - _t1599*_t946 - _t1599*_t948 - _t1600*_t946 - _t1600*_t948 - _t1601*_t930 - _t1603*_t520 - _t1603*_t956 - _t1605*_t641*_t949 - _t1609*_t641 - _t1609*_t650 - _t1610*_t944 - 0.71120000000000005*_t1611*_t653 - _t1613*_t1619 - _t1614*_t719 - _t1616*_t507 - _t1616*_t753 - _t1622*_t737*_t739 - _t1627*_t680 - _t1628*_t668 - _t1629*_t719 - _t1630*_t734 - _t1636*_t719 - _t1636*_t754 - _t1639*_t1640 - _t1640*_t1643 - _t1645*_t719 - _t1645*_t754 - _t1648*_t1649 - _t1649*_t1653 - _t1651*_t734 - _t1652*_t719 - _t1652*_t754 - _t1655*_t734 - _t218*_t492*_t708 - _t219*_t641*_t965 + 0.71120000000000005*_t23*_t42*_t48*_t504*_t55*_t56*_t57*_t62*_t63*_t748 - 0.99491200000000002*_t234*_t641*_t967 - 0.0039314992337600007*_t253*_t59 - _t255*_t501*_t523*_t647*_t717 - _t33*_t531*_t713*_t718 - 0.10675928096503876*_t33*_t706 - 2.8448000000000002*_t461*_t703 - 2.8448000000000002*_t523*_t699*_t701 - 0.00165962640224201*_t641*_t941*rs - 0.00035617325225537771*_t692*_t694 - _t749*(_t123*_t742 - 0.00029508157431862942*_t1549 + 1.1073782585871949e-5*_t1552 + _t1553*_t901 + _t1554*_t901 + _t1556*_t926 + _t1631*_t36 + _t1631 - _t1632*_t36 - _t1632 + _t1633*_t36 + _t1633 + _t1634*_t36 + _t1634 - _t1635*_t641 - _t1635*_t650 + _t676*_t937 + _t679*_t937));
  const double _t1657 = _t1289*_t597;
  const double _t1658 = _t1297*_t637;
  const double _t1659 = 0.00041489325565038187*_t139;
  const double _t1660 = _hc3[11]*_t316;
  const double _t1661 = 0.8e1*_t190;
  const double _t1662 = _t294*_t764;
  const double _t1663 = 0.8e1*_hc3[11];
  const double _t1664 = _t189*_t399;
  const double _t1665 = _t179*_t767;
  const double _t1666 = _t1665*_t317;
  const double _t1667 = _t180*_t781;
  const double _t1668 = 0.4e1*_t833;
  const double _t1669 = _t317*_t843;
  const double _t1670 = _t317*_t845;
  const double _t1671 = _t1661*_t55;
  const double _t1672 = _t165*_t593;
  const double _t1673 = _t1297*_t323;
  const double _t1674 = 0.0040127862999999996*_hc3[1];
  const double _t1675 = _t1303*_t86;
  const double _t1676 = _t109*_t764*_t95;
  const double _t1677 = 0.0014269468082799999*_t33;
  const double _t1678 = _t163*_t165;
  const double _t1679 = _t764*_t86;
  const double _t1680 = _t271*_t59;
  const double _t1681 = _hc3[16]*_t168;
  const double _t1682 = _hc3[1]*_t1681;
  const double _t1683 = _hc3[10]*_hc3[11];
  const double _t1684 = _hc3[11]*_t1305;
  const double _t1685 = _t76*_t95;
  const double _t1686 = _t1685*_t764;
  const double _t1687 = _t108*_t1686;
  const double _t1688 = _hc3[1]*_hc3[16];
  const double _t1689 = _t1683*_t273;
  const double _t1690 = _t1303*_t192*_t773;
  const double _t1691 = _t265*_t764;
  const double _t1692 = 2.6775136253397392e-5*_t769;
  const double _t1693 = _t768*_t96;
  const double _t1694 = _t783*_t784;
  const double _t1695 = _hc3[11]*_t985;
  const double _t1696 = _t764*_t985;
  const double _t1697 = _t165*_t95;
  const double _t1698 = _t108*_t1697*_t551;
  const double _t1699 = _t272*_t551;
  const double _t1700 = _t1699*_t274;
  const double _t1701 = _t170*_t33;
  const double _t1702 = _hc3[11]*_t169;
  const double _t1703 = _t1315*_t35;
  const double _t1704 = _t35*_t774;
  const double _t1705 = _t563*_t576;
  const double _t1706 = _t655*_t774;
  const double _t1707 = 1.0325599999999999*_t777;
  const double _t1708 = _hc3[0]*_t96;
  const double _t1709 = _t563*_t573;
  const double _t1710 = 0.0020063931499999998*_t1678;
  const double _t1711 = _t35*_t801;
  const double _t1712 = 0.011055604*_t789;
  const double _t1713 = _hc3[0]*_t1548;
  const double _t1714 = _hc3[1]*_t1713;
  const double _t1715 = _hc3[0]*_t1551;
  const double _t1716 = _hc3[1]*_t1715;
  const double _t1717 = _t1000*_t793;
  const double _t1718 = _hc3[17]*_t544;
  const double _t1719 = _t764*_t903;
  const double _t1720 = _hc3[16]*_t767;
  const double _t1721 = _hc3[10]*_t37;
  const double _t1722 = _t1000*_t1721;
  const double _t1723 = _t123*_t792 + _t1329*_t796 + _t1329*_t799 + _t1712*_t36 + _t1712 - 7.37680208546379e-5*_t1714 + 2.7683566031549232e-6*_t1716 - 0.00041489325565038187*_t1717 + _t1718*_t798 - 0.00041489325565038187*_t1719 + _t1720*_t798 + _t1722*_t858 - _t36*_t857 + _t36*_t859 + _t36*_t860 - _t857 + _t859 + _t860;
  const double _t1724 = _hc3[0]*_t803;
  const double _t1725 = _t592*_t75;
  const double _t1726 = _t1725*_t190;
  const double _t1727 = _t1725*_t272;
  const double _t1728 = _t593*_t783;
  const double _t1729 = _t162*_t167;
  const double _t1730 = _t1382*_t870;
  const double _t1731 = _t1408*_t870;
  const double _t1732 = 0.062179999999999999*_hc3[1];
  const double _t1733 = _hc3[16]*_t139;
  const double _t1734 = _hc3[1]*_t1303;
  const double _t1735 = _t816*_t827;
  const double _t1736 = _t815*_t86;
  const double _t1737 = _t101*_t86;
  const double _t1738 = _t1737*_t826;
  const double _t1739 = _t1030*_t764;
  const double _t1740 = _t1031*_t764;
  const double _t1741 = _t655*_t813;
  const double _t1742 = _t139*_t33;
  const double _t1743 = _hc3[1]*_t1303*_t188;
  const double _t1744 = _t1688*_t189;
  const double _t1745 = _t1683*_t189;
  const double _t1746 = _t101*_t186;
  const double _t1747 = _t1659*_t1693;
  const double _t1748 = _t274*_t604;
  const double _t1749 = _t183*_t622;
  const double _t1750 = _t501*_t563;
  const double _t1751 = _t116*_t1750;
  const double _t1752 = _t1661*_t501;
  const double _t1753 = _t293*_t299*_t764;
  const double _t1754 = _t399*_t847;
  const double _t1755 = _t610*_t817;
  const double _t1756 = _t1663*_t399;
  const double _t1757 = _t55*_t848;
  const double _t1758 = _t35*_t606;
  const double _t1759 = 0.16e2*_t777;
  const double _t1760 = _t1666*_t33*_t826;
  const double _t1761 = _t101*_t1736;
  const double _t1762 = 2.8448000000000002*_t1602;
  const double _t1763 = _t1428*_t853;
  const double _t1764 = _t1425*_t55;
  const double _t1765 = _t298*_t861;
  const double _t1766 = _t110*_t34*_t588;
  const double _t1767 = _t185*_t588;
  const double _t1768 = _t1326*_t84;
  const double _t1769 = _t1749*_t185;
  const double _t1770 = _t101*_t1326;
  const double _t1771 = _t165*_t737;
  const double _t1772 = _t1055*_t551;
  const double _t1773 = _t1709*_t609;
  const double _t1774 = _t1770*_t609;
  const double _t1775 = _t1438*_t852;
  const double _t1776 = _t59*_t610*_t852;
  const double _t1777 = _t617*_t622;
  const double _t1778 = _t1431*_t866;
  const double _t1779 = _t1448*_t609;
  const double _t1780 = _t1452*_t75;
  const double _t1781 = _t1054*_t1780;
  const double _t1782 = _t1374*_t188;
  const double _t1783 = 0.022111208*_t789;
  const double _t1784 = 0.00082978651130076373*_t794;
  const double _t1785 = _t1053*_t796;
  const double _t1786 = _t1053*_t799;
  const double _t1787 = _t139*_t858;
  const double _t1788 = _t1404*_t185;
  const double _t1789 = _t106*_t1725;
  const double _t1790 = _t55*_t874;
  const double _t1791 = _t108*_t634;
  const double _t1792 = _t1672*_t180;
  const double _t1793 = 0.4e1*_t604;
  const double _t1794 = _hc3[1]*_t1791;
  const double _t1795 = _t1438*_t635;
  const double _t1796 = _t59*_t635;
  const double _t1797 = _t1796*_t610;
  const double _t1798 = _t1461*_t615;
  const double _t1799 = _t105*_t868;
  const double _t1800 = _t1468*_t1469;
  const double _t1801 = _t1800*_t632;
  const double _t1802 = _t113*_t1801;
  const double _t1803 = _hc3[1]*_t411*_t873;
  const double _t1804 = _t1470*_t1801;
  const double _t1805 = _t1804*_t615;
  const double _t1806 = _t113*_t1485;
  const double _t1807 = _t1470*_t1485;
  const double _t1808 = _t1807*_t615;
  const double _t1809 = 0.3e1*_t259*_t495;
  const double _t1810 = -0.044157976199999997*_t13*_t25 + 0.3e1*_t457 + 0.3e1*_t458;
  const double _t1811 = 0.020017365180944767*_t33;
  const double _t1812 = 0.3e1*_t487;
  const double _t1813 = -0.6e1*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.12e2*_hc1[10]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 - 0.5334000000000001*_t1*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + _t1063*_t1812 + _t1811*_t497 - _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(1.0668000000000002*_t27 - 0.0052341921122400006*_t47) + _t379*_t534 + 0.3e1*_t500 + 0.3e1*_t503 + 0.3e1*_t505 + 0.3e1*_t508 + 0.3e1*_t521 + 0.3e1*_t525 + 0.3e1*_t533 + _t709*_t969;
  const double _t1814 = 0.3e1*_t1191*_t159;
  const double _t1815 = 0.3e1*_t639;
  const double _t1816 = 1.4224000000000001*_t457 + 1.4224000000000001*_t458 - 0.020936768448959999*_t459;
  const double _t1817 = 0.2e1*_t1137;
  const double _t1818 = 0.4e1*_t1139;
  const double _t1819 = 0.2e1*_t1138;
  const double _t1820 = _t214*_t447;
  const double _t1821 = 0.12645136000000001*_t504;
  const double _t1822 = _t1206*_t43;
  const double _t1823 = 0.053379640482519379*_t33;
  const double _t1824 = _t60*_t732;
  const double _t1825 = _t501*_t58;
  const double _t1826 = 0.4e1*_t1825;
  const double _t1827 = 0.8e1*_t434;
  const double _t1828 = 1.4224000000000001*_t655;
  const double _t1829 = _t48*_t702;
  const double _t1830 = _t524*_t59;
  const double _t1831 = 0.4e1*_t1830;
  const double _t1832 = 0.16e2*_t1255;
  const double _t1833 = _t1284*_t532;
  const double _t1834 = -1.4224000000000001*_hc1[0]*_hc1[10]*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 - 0.8e1*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 - 0.053379640482519379*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t42*_t5*_t57 - 0.8e1*_hc1[10]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 - 0.8e1*_hc1[10]*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 - 0.8e1*_hc1[10]*_t127*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 - 5.6896000000000004*_hc1[10]*_t127*_t23*_t48*_t504*_t55*_t57*_t61*_t62*_t63 - 0.16e2*_hc1[10]*_t145*_t157*_t23*_t42*_t48*_t531*_t55*_t59*_t62*_t63 - 0.16e2*_hc1[10]*_t145*_t157*_t23*_t461*_t55*_t59*_t61*_t62*_t63 - 0.16e2*_hc1[10]*_t145*_t157*_t23*_t48*_t501*_t59*_t61*_t62*_t63 - 0.16e2*_hc1[10]*_t145*_t157*_t23*_t48*_t512*_t517*_t55*_t59*_t61*_t62 - 0.16e2*_hc1[10]*_t145*_t157*_t464*_t471*_t48*_t55*_t59*_t61*_t62*_t63 - 0.4e1*_hc1[16]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.8e1*_hc1[16]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 + _hc1[16]*_t257*_t535 - 0.20e2*_t1*_t1079*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - _t1*_t1079*_t23*_t247*_t55*_t57*_t59*_t61*_t62*_t63 - 0.71120000000000005*_t1*_t20*_t23*_t29*_t3*_t34*_t447*_t5*_t59 - 0.0047454500388959732*_t1*_t20*_t23*_t29*_t3*_t42*_t5*_t59 - 0.71120000000000005*_t1*_t20*_t23*_t3*_t34*_t42*_t489*_t5*_t59*_t63 - 0.71120000000000005*_t1*_t20*_t29*_t3*_t34*_t42*_t464*_t471*_t5*_t59 - 0.71120000000000005*_t1*_t23*_t29*_t3*_t34*_t42*_t487*_t5*_t59 + 0.4e1*_t1065*_t1538 + 0.16e2*_t1067*_t461 - _t1079*_t157*_t23*_t372*_t55*_t56*_t59*_t61*_t62*_t63 - _t1079*_t219*_t23*_t248*_t373*_t55*_t59*_t61*_t62*_t63 + _t1193*_t1206 + 0.2e1*_t1196 + 0.2e1*_t1197 - _t1198*_t23*_t55*_t56*_t57*_t61*_t62*_t63*(0.0018612787151125443*_t15*_t25 - 0.37935408000000009*_t27) + 0.4e1*_t1200 + 0.4e1*_t1202 + _t1204*_t1821 + _t1206*_t1820 + 0.2e1*_t1209 + 0.2e1*_t1211 + 0.2e1*_t1228 + 0.2e1*_t1230 + 0.2e1*_t1235 + 0.2e1*_t1237 + _t1238*_t254 + 0.4e1*_t1239*_t487 + 0.4e1*_t1240 + _t1242*_t1824 + _t1251*_t945 + 0.16e2*_t1255*_t693 + 0.16e2*_t1258 + _t1260*_t1828 + 0.2e1*_t1264 + 0.2e1*_t1265 + 0.2e1*_t1273 + 0.2e1*_t1274 + 0.4e1*_t1277*_t511 + _t1279*_t1824 + _t1608*_t449 + _t1628*_t45 + 0.4e1*_t1639*_t44 + _t1822*_t507 + _t1822*_t753 + _t1823*_t534 + 0.4e1*_t1825*_t758 + _t1826*_t733 + _t1826*_t957 + _t1827*_t720 + _t1827*_t928 + 5.6896000000000004*_t1829*_t939 + _t1831*_t520 + _t1831*_t956 + _t1832*_t946 + _t1832*_t948 + 0.16e2*_t1833*_t55 - 1.4224000000000001*_t23*_t42*_t48*_t504*_t531*_t55*_t56*_t57*_t62*_t63 - 1.4224000000000001*_t23*_t48*_t501*_t504*_t56*_t57*_t61*_t62*_t63 - 1.4224000000000001*_t23*_t48*_t504*_t512*_t517*_t55*_t56*_t57*_t61*_t62 - _t23*_t56*_t57*_t59*_t61*_t62*_t63*(8.7377166645386466e-7*_t15*_t25 - 0.00017808662612768886*_t27) + _t434*_t507*_t945 + 0.4e1*_t449*_t507 - 1.4224000000000001*_t464*_t471*_t48*_t504*_t55*_t56*_t57*_t61*_t62*_t63;
  const double _t1835 = 0.2e1*_t260;
  const double _t1836 = 0.0095594929158119827*_t1071;
  const double _t1837 = _hc1[10]*_hc1[16];
  const double _t1838 = (0.1e1 / (_t17));
  const double _t1839 = ((_hc1[10]) * (_hc1[10]) * (_hc1[10]));
  const double _t1840 = _hc1[16]*_t348;
  const double _t1841 = _t132*_t895;
  const double _t1842 = 5.7307199999999998*_t202;
  const double _t1843 = _t1079*_t30;
  const double _t1844 = 0.019118985831623965*_t434;
  const double _t1845 = 1.43268*_t448;
  const double _t1846 = 0.04529108361120001*_t1515;
  const double _t1847 = 1.43268*_t461;
  const double _t1848 = _t1847*_t46;
  const double _t1849 = 1.43268*_t1073*_t132;
  const double _t1850 = 4.2980400000000003*_t1075*_t44;
  const double _t1851 = 0.50946100800000005*_t896;
  const double _t1852 = _t1074*_t523;
  const double _t1853 = 4.2980400000000003*_t1852;
  const double _t1854 = _t1846*_t43;
  const double _t1855 = 1.43268*_t1583;
  const double _t1856 = 5.7307199999999998*_t1081*_t132;
  const double _t1857 = 0.50946100800000005*_t1084;
  const double _t1858 = 5.7307199999999998*_t1086;
  const double _t1859 = 0.0095594929158119827*_t1087*_t33;
  const double _t1860 = 2.8653599999999999*_t434*_t448;
  const double _t1861 = 0.0047797464579059913*_t433;
  const double _t1862 = _t1104*_t14;
  const double _t1863 = _t125*_t1862;
  const double _t1864 = 1.43268*_t1092;
  const double _t1865 = _t1220*_t125;
  const double _t1866 = 1.43268*_t1215;
  const double _t1867 = 0.71633999999999998*_t48;
  const double _t1868 = _t1862*_t1867;
  const double _t1869 = _t433*_t46;
  const double _t1870 = 0.0047797464579059913*_t1869;
  const double _t1871 = 1.43268*_t1154;
  const double _t1872 = 0.71633999999999998*_t461;
  const double _t1873 = _t1862*_t1872;
  const double _t1874 = 0.12e2*_hc2[4];
  const double _t1875 = _t471*(_hc2[0]*_t1874 + 0.035480320199999998*_t467 + _t470*(_t21*(0.0028128797854560001*_t6 + 0.0017573402595059998*rs + 0.038291780772647999) + _t6*(0.0028128797854560001*_t21 + 0.0035146805190119997)))/(_t22 * _t22 * _t22 * _t22);
  const double _t1876 = _t1101*_t1875;
  const double _t1877 = _t1097*_t1876;
  const double _t1878 = _t1872*_t46;
  const double _t1879 = _t1120*_t682;
  const double _t1880 = _t1220*_t1867;
  const double _t1881 = _t1220*_t461;
  const double _t1882 = 0.71633999999999998*_t1881;
  const double _t1883 = 0.047307093599999996*_t21;
  const double _t1884 = _hc2[7]*_t1098 + 0.8e1*_t1121 - 0.035480320199999998*_t1123 + _t1125*(-_t1099*_t6 - _t1100*_t21) - _t1129*_t1883 + _t470*(_t1099*_t21 + _t1124*_t466 - 0.00093762659515199995*_t123);
  const double _t1885 = _t1103*_t1884;
  const double _t1886 = _t1097*_t1885;
  const double _t1887 = _t1102*_t1131;
  const double _t1888 = _t1101*_t1887;
  const double _t1889 = _t1217*_t1888;
  const double _t1890 = _t1154*_t1268;
  const double _t1891 = 0.066335757600000017*_t440;
  const double _t1892 = 0.00022131118073897206*_t443;
  const double _t1893 = _t1548*_t434;
  const double _t1894 = 0.0024894396033630151*_t673;
  const double _t1895 = _t1894*_t434;
  const double _t1896 = 0.18654599999999999*_t32;
  const double _t1897 = _t1109*_t1896;
  const double _t1898 = _t14*_t38;
  const double _t1899 = _t123*_t443;
  const double _t1900 = _t1113*_t32;
  const double _t1901 = _t123*_t441;
  const double _t1902 = _t1551*_t434;
  const double _t1903 = 0.0012447198016815075*_t903;
  const double _t1904 = _hc1[19]*_t439;
  const double _t1905 = _t1555*_t1567;
  const double _t1906 = _t1550/(_t34 * _t34 * _t34 * _t34);
  const double _t1907 = _t1*_t1906;
  const double _t1908 = -_t1073*_t1903 - _t1079*_t1903 + 0.033167878800000009*_t1110 + _t1112*(1.4766889078260245e-6*rs + 8.3053369394039615e-6) + 1.4766889078260245e-6*_t1114 + _t1116*(0.033167878800000002*rs + 0.18654599999999999) + _t1117*_t1896 + 0.033167878800000009*_t1118 + _t1891*_t36 + _t1891 - _t1892*_t36 - _t1892 - 0.00044262236147794412*_t1893 - _t1895*_t36 - _t1895 + _t1896*_t1905 + _t1897*_t36 + _t1897 - _t1898*_t437 + _t1899*(-0.00011065559036948603*rs - 0.00062235990084075377) + 8.3053369394039615e-6*_t1900 + 0.18654599999999999*_t1901 + 1.6610673878807923e-5*_t1902 + _t1904*_t678 - 5.5416987488946413e-8*_t1907 + 0.016583939400000004*_t888;
  const double _t1909 = pow(rs, -0.7e1 / 0.2e1);
  const double _t1910 = 0.00043933506487649996*rs + 0.0095729451931619997;
  const double _t1911 = _t1128*_t1182;
  const double _t1912 = _t1130*_t484;
  const double _t1913 = _t1126*_t21 + 0.039640000000000002*_t123 + _t466*_t483;
  const double _t1914 = _t1913*_t453;
  const double _t1915 = _t1127*_t1148;
  const double _t1916 = _t1150*_t1915;
  const double _t1917 = _hc2[7]*_t1874 + _hc2[9]*_t465 + _t1122*_t25*(_t21*(0.0021096598390920001*_t6 + 0.0013180051946294999*rs + 0.028718835579485999) + _t6*(0.0021096598390920001*_t21 + 0.0026360103892589999)) + _t1125*(0.00070321994636400001*_t123 + _t21*(-0.001406439892728*_t21 - 0.0017573402595059998) + _t466*(_t1910 + 0.00070321994636400001*_t6)) + 0.035480320199999998*_t1129*_t466 - _t1883*_t1911 + 0.044350400249999998*_t1909*_t9 - _t1912*_t1914 - _t1912*_t1916 + _t470*(_t1122*(_t1910 + 0.00070321994636399991*_t6) + _t466*(-0.00070321994636399991*_t21 - 0.00087867012975299992));
  const double _t1918 = _t1917*_t464;
  const double _t1919 = _t1097*_t1918;
  const double _t1920 = _hc2[0]*(-0.076080000000000009*_t13 + 0.013632*_t15 - 0.00080661000000000003*_t16 + 0.168624*rs - 0.15023999999999998);
  const double _t1921 = _hc2[4]*_t1136;
  const double _t1922 = 0.3e1*_t1921;
  const double _t1923 = _hc2[9]*_t26;
  const double _t1924 = _hc2[7]*_t456;
  const double _t1925 = 0.3e1*_t1924;
  const double _t1926 = _t1128*rs;
  const double _t1927 = 0.088315952399999995*_t1926;
  const double _t1928 = 0.00029173702942799994*_t21 + 0.00036452409353099997;
  const double _t1929 = 0.00029173702942799994*_t6 + 0.00018226204676549999*rs + 0.0039714211861739991;
  const double _t1930 = 0.001750422176568*_t123;
  const double _t1931 = 0.003500844353136*_t21 + 0.0043742891223719996;
  const double _t1932 = 0.001750422176568*_t6 + 0.0010935722805929999*rs + 0.023828527117043998;
  const double _t1933 = _t13*_t1916;
  const double _t1934 = 0.044157976199999997*_t1933;
  const double _t1935 = _t1151*_t1913;
  const double _t1936 = 0.009812883599999999*_t1935;
  const double _t1937 = 0.0049064417999999995*_t15;
  const double _t1938 = _t1915*(_t1149*_t21 + 0.059459999999999999*_t123 + _t466*(0.059459999999999999*_t6 + 0.0371475*rs + 0.80942999999999998));
  const double _t1939 = _t1937*_t1938;
  const double _t1940 = _t1127*_t1150*(_t21*(-0.15856000000000001*_t6 - 0.099059999999999995*rs - 2.15848) + _t6*(-0.15856000000000001*_t21 - 0.19811999999999999))/pow(_t8, 0.5e1);
  const double _t1941 = _t1937*_t1940;
  const double _t1942 = -_t1134 + _t1143*(-_t1930 + _t1931*_t21 - _t1932*_t466) + _t1920 + _t1922 + _t1923 + _t1925 - _t1927 - _t1934 - _t1936 - _t1939 - _t1941 + _t454*(_t1122*_t1929 - _t1928*_t466);
  const double _t1943 = _t202*_t492;
  const double _t1944 = _t1255*_t491;
  const double _t1945 = _t1583*_t491;
  const double _t1946 = 2.8653599999999999*_t1092;
  const double _t1947 = _t449*_t492;
  const double _t1948 = _t1120*_t35;
  const double _t1949 = _t1867*_t46;
  const double _t1950 = _t1870*_t48;
  const double _t1951 = _t1864*_t202;
  const double _t1952 = _t1949*_t449;
  const double _t1953 = _t1161*_t44;
  const double _t1954 = _t1162*_t3;
  const double _t1955 = _t1159*_t1954;
  const double _t1956 = _t1189*_t44;
  const double _t1957 = _t1187*_t5*_t518;
  const double _t1958 = _t1838*_t23;
  const double _t1959 = _hc2[9]*_t53;
  const double _t1960 = 0.0016718632292836281*_t21 + 0.0020889855132799721;
  const double _t1961 = _t1960*_t6;
  const double _t1962 = 0.0016718632292836281*_t6 + 0.0010444927566399861*rs;
  const double _t1963 = _hc2[7]*_t506;
  const double _t1964 = _hc2[7]*_t23;
  const double _t1965 = _t1538*_t435;
  const double _t1966 = _t435*_t48;
  const double _t1967 = _t1104*_t1966;
  const double _t1968 = _t1104*_t1170;
  const double _t1969 = 0.6e1*_t487;
  const double _t1970 = _t1969*_t472;
  const double _t1971 = _t1132*_t1966;
  const double _t1972 = _t1132*_t1170;
  const double _t1973 = _t25*rs;
  const double _t1974 = 0.0033437264585672562*_t21 + 0.0041779710265599443;
  const double _t1975 = 0.0033437264585672562*_t6 + 0.0020889855132799721*rs;
  const double _t1976 = _t1101*_t479;
  const double _t1977 = _hc2[0]*_t1104;
  const double _t1978 = _t1172*_t1884;
  const double _t1979 = 0.2e1*_t1976;
  const double _t1980 = _hc2[0]*_t1132;
  const double _t1981 = _t1171*_t1185;
  const double _t1982 = _t1174*_t1185;
  const double _t1983 = _t1175*_t1917;
  const double _t1984 = _t15*_t1938;
  const double _t1985 = _t15*_t1940;
  const double _t1986 = 0.44577*_t6;
  const double _t1987 = _hc2[0]*_t1986;
  const double _t1988 = 0.29718*_t1181;
  const double _t1989 = _t1184*_t484;
  const double _t1990 = 0.19811999999999999*_hc2[0]*_t11*_t1911 - 0.0371475*_hc2[0]*_t467 + 0.222885*_hc2[0]*_t470*_t484 + 0.89154*_hc2[4]*_t485*_t6 + 0.29718*_hc2[7]*_t11*_t485 + _hc2[9]*_t12*_t9 + _t1074*(0.32286876479999999*_t13 - 0.12079211616*_t15 + 0.027249573600000004*_t16 - 0.0029295440640000002*_t17 + 0.00011556140148000002*_t18) + _t1129*_t1987 + _t1129*_t1988 + _t1180*_t1986 + _t1183*_t1987 + _t1183*_t1988 + _t1184*_t25*(_t1122*(-0.029729999999999999*_t6 - 0.01857375*rs - 0.40471499999999999) + _t466*(0.029729999999999999*_t21 + 0.0371475)) + _t14*(0.0181663824*_t13 - 0.00325504896*_t15 + 0.0001926023358*_t16 - 0.040264038719999999*rs + 0.035874307199999997) + _t1838*(-0.14349722879999999*_t15 + 0.040264038719999999*_t16 - 0.0072665529599999995*_t17 + 0.00065100979200000001*_t18 - 2.2011695519999999e-5*_t19) + _t1914*_t1989 + _t1916*_t1989 + 0.222885*_t21*_t481 + _t435*(0.12079211615999999*_t13 - 0.0363327648*_t15 + 0.0048825734400000003*_t16 - 0.00023112280296*_t17 - 0.21524584319999998*rs);
  const double _t1991 = _t1990*_t24;
  const double _t1992 = _t490*(_hc2[4]*_t1970 + _t1075*(_t454*(_t1961 + _t21*(_t1962 + 0.022759102820031064)) + 4.2980400000000003*_t457 + 4.2980400000000003*_t458 - 0.063264249342216*_t459) + _t1812*_t1964 + _t1812*_t1977 + _t1812*_t1980 + _t1853 + _t1873 + _t1875*_t1976 + _t1877 + _t1882 + _t1886 + _t1887*_t1979 + _t1889 + _t1890 + _t1919 + _t1958*(0.028117444152095997*_t15*_t25 - 5.7307199999999998*_t27) + _t1959 + 0.3e1*_t1963 - 2.8653599999999999*_t1965 - 1.43268*_t1967 + 0.3e1*_t1968 - 1.43268*_t1971 + 0.3e1*_t1972 + _t1978 + 0.3e1*_t1981 + 0.3e1*_t1982 + _t1983 + _t1991 + _t46*(_t1143*(-0.00041796580732090703*_t123 + _t21*(0.00083593161464181405*_t21 + 0.0010444927566399861) + _t466*(-0.00041796580732090703*_t6 - 0.00026112318915999652*rs - 0.0056897757050077659)) + 0.23877999999999999*_t1920 + 0.71633999999999998*_t1921 + 0.23877999999999999*_t1923 + 0.71633999999999998*_t1924 - 0.021088083114071999*_t1926 - 0.010544041557035999*_t1933 - 0.0023431203460079998*_t1935 - 0.0011715601730039999*_t1984 - 0.0011715601730039999*_t1985 + _t454*(_t1122*(6.966096788681782e-5*_t6 + 4.3520531526666082e-5*rs + 0.00094829595083462744) + _t466*(-6.966096788681782e-5*_t21 - 8.7041063053332164e-5)) - _t513) + _t475*(-1.43268*_t1137 - 1.43268*_t1138 - 2.8653599999999999*_t1139 + _t1143*(-_t1974*_t6 + _t21*(-_t1975 - 0.04551820564006212)) + 0.0070293610380239993*_t1152 + 0.042176166228143998*_t1973 + _t454*(-_t1177*_t21 + 0.00027864387154727133*_t123 + _t1267*_t466)));
  const double _t1993 = -0.50946100800000005*_hc1[0]*_hc1[10]*_t14*_t23*_t29*_t3*_t34*_t42*_t461*_t5*_t59 - 0.50946100800000005*_hc1[0]*_hc1[10]*_t14*_t23*_t29*_t3*_t34*_t447*_t48*_t5*_t59 - 0.0033993556808627414*_hc1[0]*_hc1[10]*_t14*_t23*_t29*_t3*_t42*_t48*_t5*_t59 - 0.50946100800000005*_hc1[0]*_hc1[10]*_t14*_t23*_t3*_t34*_t42*_t48*_t489*_t5*_t59*_t63 - 0.50946100800000005*_hc1[0]*_hc1[10]*_t14*_t29*_t3*_t34*_t42*_t464*_t471*_t48*_t5*_t59 - 5.7307199999999998*_hc1[0]*_hc1[10]*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t461*_t5 - 5.7307199999999998*_hc1[0]*_hc1[10]*_t23*_t29*_t3*_t33*_t34*_t435*_t447*_t48*_t5 - 0.038237971663247931*_hc1[0]*_hc1[10]*_t23*_t29*_t3*_t33*_t42*_t435*_t48*_t5 - 5.7307199999999998*_hc1[0]*_hc1[10]*_t23*_t3*_t33*_t34*_t42*_t435*_t48*_t489*_t5*_t63 - 5.7307199999999998*_hc1[0]*_hc1[10]*_t29*_t3*_t33*_t34*_t42*_t435*_t464*_t471*_t48*_t5 - 0.25473050400000002*_hc1[0]*_hc1[16]*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 2.8653599999999999*_hc1[0]*_hc1[16]*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 - 5.7307199999999998*_hc1[0]*_t14*_t1839*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 7.1634000000000002*_hc1[10]*_hc1[16]*_t1*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 8.5960800000000006*_hc1[10]*_t1074*_t127*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 - 1.43268*_hc1[10]*_t1101*_t1102*_t127*_t14*_t29*_t33*_t34*_t42*_t471*_t48*_t5*_t57 - 1.43268*_hc1[10]*_t1119*_t127*_t14*_t23*_t29*_t33*_t34*_t48*_t5*_t57 - 1.43268*_hc1[10]*_t1131*_t127*_t14*_t29*_t33*_t34*_t42*_t464*_t48*_t5*_t57 - 1.43268*_hc1[10]*_t1154*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 1.43268*_hc1[10]*_t1187*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t5*_t57*_t63 - 2.8653599999999999*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t34*_t447*_t461*_t5*_t57 - 0.019118985831623965*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t42*_t461*_t5*_t57 - 0.019118985831623965*_hc1[10]*_t127*_t14*_t23*_t29*_t33*_t447*_t48*_t5*_t57 - 0.09058216722240002*_hc1[10]*_t127*_t14*_t23*_t29*_t34*_t42*_t48*_t5*_t504*_t57 - 2.8653599999999999*_hc1[10]*_t127*_t14*_t23*_t33*_t34*_t42*_t461*_t489*_t5*_t57*_t63 - 1.43268*_hc1[10]*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t512*_t517*_t57 - 2.8653599999999999*_hc1[10]*_t127*_t14*_t23*_t33*_t34*_t447*_t48*_t489*_t5*_t57*_t63 - 0.019118985831623965*_hc1[10]*_t127*_t14*_t23*_t33*_t42*_t48*_t489*_t5*_t57*_t63 - 2.8653599999999999*_hc1[10]*_t127*_t14*_t29*_t33*_t34*_t42*_t461*_t464*_t471*_t5*_t57 - 2.8653599999999999*_hc1[10]*_t127*_t14*_t29*_t33*_t34*_t447*_t464*_t471*_t48*_t5*_t57 - 0.019118985831623965*_hc1[10]*_t127*_t14*_t29*_t33*_t42*_t464*_t471*_t48*_t5*_t57 - 2.8653599999999999*_hc1[10]*_t127*_t14*_t33*_t34*_t42*_t464*_t471*_t48*_t489*_t5*_t57*_t63 - 1.0189220160000001*_hc1[10]*_t127*_t23*_t29*_t34*_t42*_t435*_t48*_t5*_t57*_t59 - 1.43268*_hc1[16]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t461*_t5*_t57 - 1.43268*_hc1[16]*_t127*_t14*_t23*_t29*_t33*_t34*_t447*_t48*_t5*_t57 - 0.0095594929158119827*_hc1[16]*_t127*_t14*_t23*_t29*_t33*_t42*_t48*_t5*_t57 - 1.43268*_hc1[16]*_t127*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t57*_t63 - 1.43268*_hc1[16]*_t127*_t14*_t29*_t33*_t34*_t42*_t464*_t471*_t48*_t5*_t57 - 0.47755999999999998*_hc1[19]*_t127*_t14*_t23*_t29*_t33*_t34*_t42*_t48*_t5*_t57 + _hc1[19]*_t1516 - _hc2[9] - 0.76419151200000002*_t1*_t1074*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 - 7.1633999999999993*_t1*_t1079*_t14*_t23*_t29*_t33*_t34*_t42*_t461*_t5*_t57 - 7.1633999999999993*_t1*_t1079*_t14*_t23*_t29*_t33*_t34*_t447*_t48*_t5*_t57 - 0.047797464579059913*_t1*_t1079*_t14*_t23*_t29*_t33*_t42*_t48*_t5*_t57 - 7.1633999999999993*_t1*_t1079*_t14*_t23*_t33*_t34*_t42*_t48*_t489*_t5*_t57*_t63 - 7.1633999999999993*_t1*_t1079*_t14*_t29*_t33*_t34*_t42*_t464*_t471*_t48*_t5*_t57 - 0.12736525200000001*_t1*_t1101*_t1102*_t14*_t29*_t3*_t34*_t42*_t471*_t48*_t5*_t59 - 1.43268*_t1*_t1101*_t1102*_t29*_t3*_t33*_t34*_t42*_t435*_t471*_t48*_t5 - 0.12736525200000001*_t1*_t1119*_t14*_t23*_t29*_t3*_t34*_t48*_t5*_t59 - 1.43268*_t1*_t1119*_t23*_t29*_t3*_t33*_t34*_t435*_t48*_t5 - 0.12736525200000001*_t1*_t1131*_t14*_t29*_t3*_t34*_t42*_t464*_t48*_t5*_t59 - 1.43268*_t1*_t1131*_t29*_t3*_t33*_t34*_t42*_t435*_t464*_t48*_t5 - 0.12736525200000001*_t1*_t1154*_t14*_t23*_t29*_t3*_t34*_t42*_t5*_t59 - 1.43268*_t1*_t1154*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t5 - 0.12736525200000001*_t1*_t1187*_t14*_t23*_t3*_t34*_t42*_t48*_t5*_t59*_t63 - 1.43268*_t1*_t1187*_t23*_t3*_t33*_t34*_t42*_t435*_t48*_t5*_t63 - 0.0080527546660713635*_t1*_t1198*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5 - 0.25473050400000002*_t1*_t14*_t23*_t29*_t3*_t34*_t447*_t461*_t5*_t59 - 0.0016996778404313707*_t1*_t14*_t23*_t29*_t3*_t42*_t461*_t5*_t59 - 0.0016996778404313707*_t1*_t14*_t23*_t29*_t3*_t447*_t48*_t5*_t59 - 0.25473050400000002*_t1*_t14*_t23*_t3*_t34*_t42*_t461*_t489*_t5*_t59*_t63 - 0.12736525200000001*_t1*_t14*_t23*_t3*_t34*_t42*_t48*_t489*_t5*_t512*_t517*_t59 - 0.25473050400000002*_t1*_t14*_t23*_t3*_t34*_t447*_t48*_t489*_t5*_t59*_t63 - 0.0016996778404313707*_t1*_t14*_t23*_t3*_t42*_t48*_t489*_t5*_t59*_t63 - 0.25473050400000002*_t1*_t14*_t29*_t3*_t34*_t42*_t461*_t464*_t471*_t5*_t59 - 0.25473050400000002*_t1*_t14*_t29*_t3*_t34*_t447*_t464*_t471*_t48*_t5*_t59 - 0.0016996778404313707*_t1*_t14*_t29*_t3*_t42*_t464*_t471*_t48*_t5*_t59 - 0.25473050400000002*_t1*_t14*_t3*_t34*_t42*_t464*_t471*_t48*_t489*_t5*_t59*_t63 - 5.7307199999999998*_t1*_t1838*_t23*_t29*_t3*_t33*_t34*_t42*_t48*_t5 - 2.8653599999999999*_t1*_t23*_t29*_t3*_t33*_t34*_t435*_t447*_t461*_t5 - 0.019118985831623965*_t1*_t23*_t29*_t3*_t33*_t42*_t435*_t461*_t5 - 0.019118985831623965*_t1*_t23*_t29*_t3*_t33*_t435*_t447*_t48*_t5 - 0.09058216722240002*_t1*_t23*_t29*_t3*_t34*_t42*_t435*_t48*_t5*_t504 - 2.8653599999999999*_t1*_t23*_t3*_t33*_t34*_t42*_t435*_t461*_t489*_t5*_t63 - 1.43268*_t1*_t23*_t3*_t33*_t34*_t42*_t435*_t48*_t489*_t5*_t512*_t517 - 2.8653599999999999*_t1*_t23*_t3*_t33*_t34*_t435*_t447*_t48*_t489*_t5*_t63 - 0.019118985831623965*_t1*_t23*_t3*_t33*_t42*_t435*_t48*_t489*_t5*_t63 - 2.8653599999999999*_t1*_t29*_t3*_t33*_t34*_t42*_t435*_t461*_t464*_t471*_t5 - 2.8653599999999999*_t1*_t29*_t3*_t33*_t34*_t435*_t447*_t464*_t471*_t48*_t5 - 0.019118985831623965*_t1*_t29*_t3*_t33*_t42*_t435*_t464*_t471*_t48*_t5 - 2.8653599999999999*_t1*_t3*_t33*_t34*_t42*_t435*_t464*_t471*_t48*_t489*_t5*_t63 + _t1073*_t133*_t1848 + _t1073*_t1836 + _t1073*_t1845*_t432 + 8.5960800000000006*_t1076*_t1092 + 0.028678478747435948*_t1076*_t433 + 4.2980400000000003*_t1076*_t449 + 1.0189220160000001*_t1077*_t1084*_t434 + 0.50946100800000005*_t1077*_t1087*_t655 + 0.0033993556808627414*_t1077*_t43*_t59 + 0.00030220272002869774*_t1078 - 1.0189220160000001*_t1079*_t14*_t157*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t59 - 0.25473050400000002*_t1079*_t14*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t59 + 0.038237971663247931*_t1079*_t1514*_t204 - 11.46144*_t1079*_t157*_t23*_t29*_t33*_t34*_t42*_t435*_t48*_t5*_t56 + _t1079*_t1836 + _t1079*_t1845*_t432 - 2.8653599999999999*_t1079*_t23*_t29*_t3*_t33*_t34*_t42*_t435*_t48*_t5 + _t1080*_t1848 + _t1081*_t1857*_t907 + _t1081*_t1857*_t909 + 5.7307199999999998*_t1081*_t448*_t895 + 0.038237971663247931*_t1081*_t647*_t895 + 0.0033993556808627414*_t1083*_t42*_t59 + 0.50946100800000005*_t1083*_t447*_t655 + 0.25473050400000002*_t1084*_t1840*_t202 + _t1087*_t1846*_t432 + _t1091*_t1849 + _t1091*_t1854 + _t1091*_t1855 + _t1091*_t1859 + _t1091*_t1860 + 2.8653599999999999*_t1095*_t1215 + _t1095*_t1871*_t46 + 1.43268*_t1119*_t35*_t432*_t434 + 0.0047797464579059913*_t1120*_t1527 + 0.71633999999999998*_t1155*_t493 + _t1156*_t1942*_t46 + 0.0095594929158119827*_t1157*_t473*_t48 + _t1161*_t1950 + _t1161*_t1951 + _t1161*_t1952 + _t1169*_t1851*_t31 + _t1169*_t1856 + _t1189*_t1950 + _t1189*_t1951 + _t1189*_t1952 + 0.0095594929158119827*_t1215*_t31*_t433 + _t1225*_t1955 + _t1269*_t1879 + _t1269*_t1953 + _t1269*_t1956 + 1.43268*_t132*_t1837*_t432 + _t135*_t1957*_t3*_t44 - 11.46144*_t14*_t145*_t1839*_t23*_t248*_t29*_t33*_t34*_t42*_t48*_t5 + 0.09058216722240002*_t1515*_t42*_t432*_t434 + 14.3268*_t1521*_t1843 + 1.2736525200000002*_t1522*_t1843*_t57 + _t1528*_t1844 + _t1530*_t1842*_t1843 + _t1531*_t1844 + _t1532*_t1844 + _t1535*_t1856 + _t1545*_t1870 + 0.71633999999999998*_t1546*_t449 + _t1647*_t1955 + _t1837*_t1842*_t658 + _t1839*_t334*_t336 + 2.8653599999999999*_t1840*_t1841 + 5.7307199999999998*_t1841*_t1944 + _t1842*_t1945*_t204 + _t1844*_t202*_t492*_t647 + _t1846*_t43*_t463 + _t1848*_t1947 + _t1849*_t1943 + _t1850*_t462 + _t1850*_t48*_t492 + _t1851*_t462*_t475 + _t1851*_t492*_t895 + _t1853*_t45 + _t1854*_t1943 + _t1855*_t1943 + _t1857*_t1944*_t202 + _t1858*_t907 + _t1858*_t909 + _t1859*_t1943 + _t1859*_t463 + _t1860*_t1943 + _t1860*_t463 + _t1861*_t1863 + _t1861*_t1865 + _t1863*_t1864 + _t1864*_t1865 + _t1866*_t450 + _t1866*_t493 + _t1868*_t450 + _t1868*_t493 + 0.0095594929158119827*_t1869*_t461*_t492 + _t1873*_t45 + _t1877*_t45 + _t1878*_t1879 + _t1878*_t1953 + _t1878*_t1956 + _t1880*_t450 + _t1880*_t493 + _t1882*_t45 + _t1886*_t45 + _t1889*_t45 + _t1890*_t45 + _t1908*_t905 + _t1919*_t45 + _t1946*_t492*_t907 + _t1946*_t492*_t909 + 1.43268*_t1947*_t909 + _t1948*_t1949*_t492 + _t1954*_t1992;
  const double _t1994 = -3.931972499042391e-6*_t13*_t25 + 0.00026712993919153329*_t457 + 0.00026712993919153329*_t458;
  const double _t1995 = -0.0083757542180064488*_t13*_t25 + 0.56903112000000011*_t457 + 0.56903112000000011*_t458;
  const double _t1996 = 1.0668000000000002*_t1137 + 1.0668000000000002*_t1138 + 2.1336000000000004*_t1139 - 0.0052341921122400006*_t1152 - 0.031405152673440004*_t1973;
  const double _t1997 = 0.108e3*_t457 + 0.108e3*_t458 - 1.5896871431999999*_t459;
  const double _t1998 = -1.0597914287999999*_t13*_t25 + 0.72e2*_t457 + 0.72e2*_t458;
  const double _t1999 = _t1811*_t43;
  const double _t2000 = 0.040034730361889534*_t33;
  const double _t2001 = _t1087*_t2000;
  const double _t2002 = 0.0012656115253735561*_t504;
  const double _t2003 = pow(_t32, -0.5e1);
  const double _t2004 = 0.3e1*_t449;
  const double _t2005 = 0.3e1*_t1154;
  const double _t2006 = _t133*_t1969;
  const double _t2007 = 0.6e1*_t720;
  const double _t2008 = 0.18967704000000002*_t1515;
  const double _t2009 = 0.56903112000000011*_t1198;
  const double _t2010 = 0.014236350116687919*_t59;
  const double _t2011 = 0.00026712993919153329*_t58;
  const double _t2012 = _t2000*_t43;
  const double _t2013 = 0.080069460723779068*_t647;
  const double _t2014 = -_t1222;
  const double _t2015 = _t1888*_t20;
  const double _t2016 = 8.7041063053332164e-5*rs;
  const double _t2017 = 0.13267151520000003*_t440;
  const double _t2018 = 0.00044262236147794412*_t443;
  const double _t2019 = 0.0049788792067260301*_t1233;
  const double _t2020 = 0.37309199999999998*_t32;
  const double _t2021 = _t1109*_t2020;
  const double _t2022 = _t139*_t1894;
  const double _t2023 = _t1812*_t499;
  const double _t2024 = 0.3e1*_t1948;
  const double _t2025 = _t1812*_t45;
  const double _t2026 = _t1243*_t509;
  const double _t2027 = 0.3e1*_t2026;
  const double _t2028 = _t2005*_t60;
  const double _t2029 = 0.3e1*_t1245;
  const double _t2030 = 0.3e1*_t501;
  const double _t2031 = _t2030*_t58;
  const double _t2032 = _t1234*_t963;
  const double _t2033 = _t1622*_t64;
  const double _t2034 = _t2031*_t510;
  const double _t2035 = 0.6e1*_t132;
  const double _t2036 = _t2035*_t434;
  const double _t2037 = _t1243*_t520;
  const double _t2038 = 0.6e1*_t501;
  const double _t2039 = _t2038*_t58;
  const double _t2040 = _t2039*_t956;
  const double _t2041 = 0.6e1*_t928;
  const double _t2042 = 0.12e2*_t448;
  const double _t2043 = 0.12e2*_hc1[16];
  const double _t2044 = 0.24e2*_t658;
  const double _t2045 = 0.36e2*_t1*_t1079;
  const double _t2046 = 1.0668000000000002*_t655;
  const double _t2047 = _t23*_t939;
  const double _t2048 = _t2008*_t43;
  const double _t2049 = 0.37935408000000004*_t1515;
  const double _t2050 = 0.56903112000000011*_t1579;
  const double _t2051 = _t2050*_t228;
  const double _t2052 = _t2013*_t434;
  const double _t2053 = _t1159*_t1208;
  const double _t2054 = 0.3e1*_t506;
  const double _t2055 = 0.3e1*_t493;
  const double _t2056 = 0.3e1*_t1830;
  const double _t2057 = 0.3e1*_t1229;
  const double _t2058 = 0.3e1*_t1104;
  const double _t2059 = 0.3e1*_t511;
  const double _t2060 = _t2059*_t532;
  const double _t2061 = _t1279*_t59;
  const double _t2062 = 0.6e1*_t1095;
  const double _t2063 = 0.6e1*_t1538;
  const double _t2064 = 0.6e1*_t1277;
  const double _t2065 = _t1277*_t510;
  const double _t2066 = 0.12e2*_t1092;
  const double _t2067 = _t2042*_t434;
  const double _t2068 = _t1255*_t55;
  const double _t2069 = 0.12e2*_t2068;
  const double _t2070 = 0.12e2*_t55;
  const double _t2071 = _t2043*_t347;
  const double _t2072 = 0.24e2*_t2068;
  const double _t2073 = 0.24e2*_t501;
  const double _t2074 = _t1255*_t2073;
  const double _t2075 = _t1625*_t969;
  const double _t2076 = _t2045*_t57;
  const double _t2077 = 0.36e2*_t55;
  const double _t2078 = _t1584*_t249;
  const double _t2079 = 2.1336000000000004*_t1084;
  const double _t2080 = _t2047*_t48;
  const double _t2081 = 8.5344000000000015*_t1602;
  const double _t2082 = _t2058*_t48;
  const double _t2083 = -2.1336000000000004*_hc1[0]*_hc1[10]*_t20*_t23*_t29*_t3*_t34*_t447*_t5*_t59 - 0.014236350116687919*_hc1[0]*_hc1[10]*_t20*_t23*_t29*_t3*_t42*_t5*_t59 - 2.1336000000000004*_hc1[0]*_hc1[10]*_t20*_t23*_t3*_t34*_t42*_t489*_t5*_t59*_t63 - 2.1336000000000004*_hc1[0]*_hc1[10]*_t20*_t29*_t3*_t34*_t42*_t464*_t471*_t5*_t59 - 2.1336000000000004*_hc1[0]*_hc1[10]*_t23*_t29*_t3*_t34*_t42*_t487*_t5*_t59 - 1.0668000000000002*_hc1[0]*_hc1[16]*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 - 0.24e2*_hc1[0]*_t1839*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 + _hc1[0]*_t1839*_t952 - 0.30e2*_hc1[10]*_hc1[16]*_t1*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.108e3*_hc1[10]*_hc1[16]*_t157*_t23*_t48*_t55*_t56*_t59*_t61*_t62*_t63 - 0.6e1*_hc1[10]*_t1101*_t1102*_t127*_t20*_t29*_t33*_t34*_t42*_t471*_t5*_t57 - 0.12e2*_hc1[10]*_t1101*_t1102*_t145*_t157*_t471*_t48*_t55*_t59*_t61*_t62*_t63 - 0.6e1*_hc1[10]*_t1119*_t127*_t20*_t23*_t29*_t33*_t34*_t5*_t57 - 0.6e1*_hc1[10]*_t1131*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t5*_t57 - 0.12e2*_hc1[10]*_t1131*_t145*_t157*_t464*_t48*_t55*_t59*_t61*_t62*_t63 - 0.12e2*_hc1[10]*_t1154*_t145*_t157*_t23*_t55*_t59*_t61*_t62*_t63 - 0.6e1*_hc1[10]*_t1185*_t127*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.6e1*_hc1[10]*_t1187*_t127*_t20*_t23*_t33*_t34*_t42*_t5*_t57*_t63 - 2.2761244800000004*_hc1[10]*_t1198*_t145*_t157*_t23*_t48*_t55*_t61*_t62*_t63 - 0.12e2*_hc1[10]*_t1224*_t145*_t157*_t23*_t48*_t512*_t55*_t59*_t61*_t62 - 0.12e2*_hc1[10]*_t1234*_t145*_t157*_t23*_t42*_t48*_t55*_t59*_t62*_t63 - 0.080069460723779068*_hc1[10]*_t127*_t20*_t23*_t29*_t33*_t447*_t5*_t57 - 0.37935408000000004*_hc1[10]*_t127*_t20*_t23*_t29*_t34*_t42*_t5*_t504*_t57 - 0.6e1*_hc1[10]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t512*_t517*_t57 - 0.12e2*_hc1[10]*_t127*_t20*_t23*_t33*_t34*_t447*_t489*_t5*_t57*_t63 - 0.080069460723779068*_hc1[10]*_t127*_t20*_t23*_t33*_t42*_t489*_t5*_t57*_t63 - 0.12e2*_hc1[10]*_t127*_t20*_t29*_t33*_t34*_t447*_t464*_t471*_t5*_t57 - 0.080069460723779068*_hc1[10]*_t127*_t20*_t29*_t33*_t42*_t464*_t471*_t5*_t57 - 0.12e2*_hc1[10]*_t127*_t20*_t33*_t34*_t42*_t464*_t471*_t489*_t5*_t57*_t63 - 0.12e2*_hc1[10]*_t127*_t23*_t29*_t33*_t34*_t447*_t487*_t5*_t57 - 0.080069460723779068*_hc1[10]*_t127*_t23*_t29*_t33*_t42*_t487*_t5*_t57 - 0.12e2*_hc1[10]*_t127*_t23*_t33*_t34*_t42*_t487*_t489*_t5*_t57*_t63 - 8.5344000000000015*_hc1[10]*_t127*_t23*_t42*_t48*_t504*_t531*_t55*_t57*_t62*_t63 - 8.5344000000000015*_hc1[10]*_t127*_t23*_t461*_t504*_t55*_t57*_t61*_t62*_t63 - 8.5344000000000015*_hc1[10]*_t127*_t23*_t48*_t501*_t504*_t57*_t61*_t62*_t63 - 8.5344000000000015*_hc1[10]*_t127*_t23*_t48*_t504*_t512*_t517*_t55*_t57*_t61*_t62 - 0.12e2*_hc1[10]*_t127*_t29*_t33*_t34*_t42*_t464*_t471*_t487*_t5*_t57 - 8.5344000000000015*_hc1[10]*_t127*_t464*_t471*_t48*_t504*_t55*_t57*_t61*_t62*_t63 - 0.12e2*_hc1[10]*_t1270*_t1271*_t145*_t157*_t23*_t48*_t517*_t55*_t59*_t61*_t62 - 0.24e2*_hc1[10]*_t145*_t157*_t23*_t42*_t461*_t531*_t55*_t59*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t23*_t42*_t48*_t501*_t531*_t59*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t23*_t42*_t48*_t512*_t517*_t531*_t55*_t59*_t62 - 0.12e2*_hc1[10]*_t145*_t157*_t23*_t447*_t48*_t531*_t55*_t59*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t23*_t461*_t501*_t59*_t61*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t23*_t461*_t512*_t517*_t55*_t59*_t61*_t62 - 0.24e2*_hc1[10]*_t145*_t157*_t23*_t48*_t501*_t512*_t517*_t59*_t61*_t62 - 0.0010685197567661331*_hc1[10]*_t145*_t157*_t23*_t48*_t59*_t61*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t42*_t464*_t471*_t48*_t531*_t55*_t59*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t461*_t464*_t471*_t55*_t59*_t61*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t464*_t471*_t48*_t501*_t59*_t61*_t62*_t63 - 0.24e2*_hc1[10]*_t145*_t157*_t464*_t471*_t48*_t512*_t517*_t55*_t59*_t61*_t62 - 0.6e1*_hc1[16]*_t127*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 - 0.040034730361889534*_hc1[16]*_t127*_t20*_t23*_t29*_t33*_t42*_t5*_t57 - 0.6e1*_hc1[16]*_t127*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 - 0.6e1*_hc1[16]*_t127*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 - 0.6e1*_hc1[16]*_t127*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 - 4.2672000000000008*_hc1[16]*_t127*_t23*_t48*_t504*_t55*_t57*_t61*_t62*_t63 - 0.12e2*_hc1[16]*_t145*_t157*_t23*_t42*_t48*_t531*_t55*_t59*_t62*_t63 - 0.12e2*_hc1[16]*_t145*_t157*_t23*_t461*_t55*_t59*_t61*_t62*_t63 - 0.12e2*_hc1[16]*_t145*_t157*_t23*_t48*_t501*_t59*_t61*_t62*_t63 - 0.12e2*_hc1[16]*_t145*_t157*_t23*_t48*_t512*_t517*_t55*_t59*_t61*_t62 - 0.12e2*_hc1[16]*_t145*_t157*_t464*_t471*_t48*_t55*_t59*_t61*_t62*_t63 + _hc1[16]*_t1574*_t2046*_t42 + 4.2672000000000008*_hc1[16]*_t1829*_t350 - 0.2e1*_hc1[19]*_t127*_t20*_t23*_t29*_t33*_t34*_t42*_t5*_t57 - 0.4e1*_hc1[19]*_t145*_t157*_t23*_t48*_t55*_t59*_t61*_t62*_t63 + _hc1[19]*_t1571 + _hc1[19]*_t536 - 0.30e2*_t1*_t1079*_t20*_t23*_t29*_t33*_t34*_t447*_t5*_t57 - 0.20017365180944767*_t1*_t1079*_t20*_t23*_t29*_t33*_t42*_t5*_t57 - 0.30e2*_t1*_t1079*_t20*_t23*_t33*_t34*_t42*_t489*_t5*_t57*_t63 - 0.30e2*_t1*_t1079*_t20*_t29*_t33*_t34*_t42*_t464*_t471*_t5*_t57 - 0.30e2*_t1*_t1079*_t23*_t29*_t33*_t34*_t42*_t487*_t5*_t57 - _t1*_t1079*_t23*_t504*_t55*_t57*_t61*_t62*_t63*(12.801600000000002*_t27 - 0.062810305346880008*_t47) - 0.5334000000000001*_t1*_t1101*_t1102*_t20*_t29*_t3*_t34*_t42*_t471*_t5*_t59 - 0.5334000000000001*_t1*_t1119*_t20*_t23*_t29*_t3*_t34*_t5*_t59 - 0.5334000000000001*_t1*_t1131*_t20*_t29*_t3*_t34*_t42*_t464*_t5*_t59 - 0.5334000000000001*_t1*_t1185*_t23*_t29*_t3*_t34*_t42*_t5*_t59 - 0.5334000000000001*_t1*_t1187*_t20*_t23*_t3*_t34*_t42*_t5*_t59*_t63 - 0.033724577712000006*_t1*_t1198*_t20*_t23*_t29*_t3*_t34*_t42*_t5 + 0.36e2*_t1*_t1837*_t357 - 0.0071181750583439597*_t1*_t20*_t23*_t29*_t3*_t447*_t5*_t59 - 0.5334000000000001*_t1*_t20*_t23*_t3*_t34*_t42*_t489*_t5*_t512*_t517*_t59 - 1.0668000000000002*_t1*_t20*_t23*_t3*_t34*_t447*_t489*_t5*_t59*_t63 - 0.0071181750583439597*_t1*_t20*_t23*_t3*_t42*_t489*_t5*_t59*_t63 - 1.0668000000000002*_t1*_t20*_t29*_t3*_t34*_t447*_t464*_t471*_t5*_t59 - 0.0071181750583439597*_t1*_t20*_t29*_t3*_t42*_t464*_t471*_t5*_t59 - 1.0668000000000002*_t1*_t20*_t3*_t34*_t42*_t464*_t471*_t489*_t5*_t59*_t63 - 1.0668000000000002*_t1*_t23*_t29*_t3*_t34*_t447*_t487*_t5*_t59 - 0.0071181750583439597*_t1*_t23*_t29*_t3*_t42*_t487*_t5*_t59 - 1.0668000000000002*_t1*_t23*_t3*_t34*_t42*_t487*_t489*_t5*_t59*_t63 - 1.0668000000000002*_t1*_t29*_t3*_t34*_t42*_t464*_t471*_t487*_t5*_t59 + _t1063*_t1990 + _t1064*_t1876 + _t1064*_t1885 + _t1064*_t1918 + _t1065*_t2005*_t472 + _t1066*_t1876 + _t1066*_t1885 + 0.2e1*_t1066*_t1888 + _t1066*_t1918 + 0.12e2*_t1067*_t1154 + _t1073*_t2006*_t23 + _t1073*_t2007 + _t1073*_t2035*_t507 + _t1073*_t2041 - 4.2672000000000008*_t1079*_t157*_t20*_t23*_t29*_t34*_t42*_t5*_t56*_t59 - 0.108e3*_t1079*_t157*_t23*_t42*_t48*_t531*_t55*_t56*_t59*_t62*_t63 - 0.108e3*_t1079*_t157*_t23*_t48*_t501*_t56*_t59*_t61*_t62*_t63 - 0.108e3*_t1079*_t157*_t23*_t48*_t512*_t517*_t55*_t56*_t59*_t61*_t62 - _t1079*_t157*_t23*_t504*_t55*_t56*_t61*_t62*_t63*(0.18843091604064*_t15*_t25 - 38.404800000000002*_t27) - 0.108e3*_t1079*_t157*_t464*_t471*_t48*_t55*_t56*_t59*_t61*_t62*_t63 - 1.0668000000000002*_t1079*_t20*_t23*_t29*_t3*_t34*_t42*_t5*_t59 + _t1079*_t2007 + _t1079*_t2041 + _t1079*_t2044*_t506 + _t1079*_t2077*_t949 - _t1079*_t219*_t23*_t248*_t504*_t55*_t61*_t62*_t63*(25.603200000000005*_t27 - 0.12562061069376002*_t47) + 2.1336000000000004*_t1081*_t1611*_t42 + _t1081*_t2079*_t506 + 0.12e2*_t1095*_t1219 - 1.0668000000000002*_t1101*_t1102*_t471*_t48*_t504*_t55*_t56*_t57*_t61*_t62*_t63 + _t1104*_t2025 + _t1104*_t2029 + _t1119*_t1601*_t379 + _t1119*_t1627 + _t1119*_t1811*_t214 - 1.0668000000000002*_t1131*_t464*_t48*_t504*_t55*_t56*_t57*_t61*_t62*_t63 + _t1132*_t2025 + _t1132*_t2029 + _t1161*_t2023 + 0.3e1*_t1185*_t1239 + _t1189*_t2023 + _t1193*_t2008 + 0.3e1*_t1195*_t1241 + _t1201*_t2000 + 0.2e1*_t1208*_t1957 + _t1208*_t1992 + _t1210*_t2055 + _t1210*_t2062 + 0.2e1*_t1224*_t1227*_t1646 - 1.0668000000000002*_t1224*_t23*_t48*_t504*_t512*_t55*_t56*_t57*_t61*_t62 + _t1225*_t2053 + _t1227*_t1270*_t517*(_t1094 + _t46*(_t1168 + _t454*(_t1165*_t6 + _t1166*_t21)) + _t465*_t506 + _t475*(0.0093724813840319991*_t15*_t25 - 1.9102399999999999*_t27) + 0.4e1*_t476 + 0.4e1*_t488)/pow(_t28, 0.5e1) + _t1227*_t512*(_t1075*(_t454*(_t1974*_t6 + _t21*(_t1975 + 0.045518205640062127)) + 8.5960800000000006*_t457 + 8.5960800000000006*_t458 - 0.126528498684432*_t459) + _t1217*_t1876 + _t1217*_t1885 + _t1217*_t1918 + _t1219*_t1874 + _t14*_t1888*_t651 + _t1847*_t1862 + 8.5960800000000006*_t1852 + _t1871*_t473 + _t1875*_t1979 + 1.43268*_t1881 + _t1958*(0.056234888304191995*_t15*_t25 - 11.46144*_t27) + 0.2e1*_t1959 + 0.6e1*_t1963 + _t1964*_t1969 - 5.7307199999999998*_t1965 - 2.8653599999999999*_t1967 + 0.6e1*_t1968 + _t1969*_t1977 + _t1969*_t1980 - 2.8653599999999999*_t1971 + 0.6e1*_t1972 + 0.2e1*_t1978 + 0.6e1*_t1981 + 0.6e1*_t1982 + 0.2e1*_t1983 + 0.2e1*_t1991 + _t2015*_t465 + _t46*(_t1143*(-0.00083593161464181405*_t123 + _t1960*_t21 + _t466*(-0.00083593161464181405*_t6 - 0.00052224637831999304*rs - 0.011379551410015532)) - _t1167 + 0.47755999999999998*_t1920 + 1.43268*_t1921 + 0.47755999999999998*_t1923 + 1.43268*_t1924 - 0.042176166228143998*_t1926 - 0.021088083114071999*_t1933 - 0.0046862406920159996*_t1935 - 0.0023431203460079998*_t1984 - 0.0023431203460079998*_t1985 + _t454*(_t1122*(_t2016 + 0.00013932193577363564*_t6 + 0.0018965919016692549) + _t466*(-0.00013932193577363564*_t21 - 0.00017408212610666433))) + _t475*(-2.8653599999999999*_t1137 - 2.8653599999999999*_t1138 - 5.7307199999999998*_t1139 + _t1143*(_t21*(-0.0066874529171345124*_t6 - 0.0041779710265599443*rs - 0.091036411280124241) + _t6*(-0.0066874529171345124*_t21 - 0.0083559420531198886)) + 0.014058722076047999*_t1152 + 0.084352332456287996*_t1973 + _t454*(0.00055728774309454266*_t123 + _t2014*_t21 + _t466*(_t1178 + 0.0075863676066770204)))) + _t1229*_t1248*_t2030 + 0.2e1*_t1234*_t1236 + _t1234*_t1610*_t2070 + _t1234*_t1644*_t2059 - 1.0668000000000002*_t1234*_t23*_t42*_t48*_t504*_t55*_t56*_t57*_t62*_t63 + _t1238*_t2000 + _t1242*_t2028 + _t1243*_t2040 + 0.24e2*_t1243*_t2075 + _t1248*_t1538*_t2038 + _t1249*_t2058 + _t1251*_t2013 + _t1251*_t2042 + 2.2761244800000004*_t1255*_t1579*_t23*_t48*_t65 + _t1255*_t1592*_t1598 + _t1255*_t2079*_t491*_t53 + 0.0010685197567661331*_t1255*_t692 + 0.16013892144755814*_t1257*_t33 + 2.1336000000000004*_t1259*_t447*_t655 + _t1260*_t2010 - _t127*_t157*_t1839*_t23*_t365*_t55*_t59*_t61*_t62*_t63 - 1.0668000000000002*_t1270*_t1271*_t23*_t48*_t504*_t517*_t55*_t56*_t57*_t61*_t62 + _t1272*(_t1075*(4.2980400000000003*_t27 - 0.021088083114071999*_t47) + 0.3e1*_t1164 - 2.8653599999999999*_t1169 + 0.3e1*_t1173 + _t1174*_t1969 + 0.3e1*_t1176 + 0.3e1*_t1186 + 0.6e1*_t1213 + 0.6e1*_t1214 + _t1866 + _t1868 + _t1880 + _t46*(0.71633999999999998*_t1137 + 0.71633999999999998*_t1138 + 1.43268*_t1139 + _t1143*(_t1961 + _t21*(_t1962 + 0.02275910282003106)) - 0.0035146805190119997*_t1152 - 0.021088083114071999*_t1973 + _t454*(-0.00013932193577363567*_t123 + _t1266*_t21 + _t466*(-_t2016 - 0.00013932193577363567*_t6 - 0.0018965919016692551))) + _t475*(0.042176166228143998*_t13*_t25 + _t15*_t453*(_t2014*_t6 + _t21*(-_t1223 - 0.015172735213354041)) - 2.8653599999999999*_t457 - 2.8653599999999999*_t458)) + _t1275*_t2057 + _t1275*_t2063 + _t1275*_t2082 + _t1279*_t2028 + _t1284*_t1622*_t2070 + _t142*_t1837*_t379 - 0.48e2*_t145*_t1839*_t20*_t23*_t248*_t29*_t33*_t34*_t42*_t5 - _t145*_t1839*_t23*_t248*_t368*_t55*_t59*_t61*_t62*_t63 + _t1508*_t2006 + _t1508*_t2044*_t487 + _t1544*_t1812*_t642 + _t1561*_t1969*_t642 + 8.5344000000000015*_t1572*_t2047 + _t1578*_t1584 + 5.3340000000000005*_t1581*_t1843 + 0.6e1*_t1583*_t507 + 0.24e2*_t1589*_t1843 + 0.080069460723779068*_t1601*_t33*_t447 + _t1604*_t2043*_t532*_t55 + _t1606*_t2078 + _t1613*_t2055 + _t1613*_t2062 + _t1614*_t1999 + _t1614*_t2004 + _t1618*_t2012 + _t1622*_t2059*_t519 + _t1623*_t2072 + _t1624*_t2068*_t380 + _t1626*_t2040 + 0.24e2*_t1626*_t2075 + _t1629*_t1999 + _t1629*_t2004 + _t1630*_t2069 + _t1636*_t1999 + _t1636*_t2004 + _t1636*_t2036 + _t1639*_t2012 + _t1639*_t2066 + 0.6e1*_t1639*_t449 + _t1642*_t2039 + _t1642*_t2072 + _t1643*_t2012 + _t1643*_t2066 + _t1645*_t1999 + _t1645*_t2004 + _t1645*_t2036 + _t1647*_t2053 + _t1648*_t2060 + _t1650*_t2027 + _t1650*_t2034 + _t1650*_t2056 + _t1651*_t2069 + _t1652*_t1999 + _t1652*_t2004 + _t1652*_t2036 + _t1653*_t2060 + _t1654*_t2027 + _t1654*_t2056 + _t1655*_t2031 + _t1655*_t2069 + _t1820*_t2008 + _t1830*_t2064 + _t1833*_t2073 + 0.72e2*_t1837*_t249*_t711 + 0.24e2*_t1837*_t35*_t705 - _t1839*_t23*_t353*_t365*_t369*_t55*_t59*_t61*_t62*_t63 + _t1839*_t361*_t362 + _t1908*_t735 + 0.24e2*_t1945*_t238 + _t1953*_t2054 + _t1956*_t2054 + _t1970*_t450 + _t1970*_t493 + _t2001*_t507 + _t2001*_t725 + _t2001*_t753 + _t2002*_t497 - _t2003*_t23*_t55*_t56*_t57*_t61*_t62*_t63*(0.13489831084800005*_t27 - 0.00066187071109402086*_t47) + _t2005*_t502 + _t2009*_t227*_t65*_t713 + _t2011*_t733 + _t2011*_t758 + _t2011*_t957 + 0.2e1*_t2015*_t45 + _t2024*_t507 + _t2024*_t753 + _t2026*_t2064 + _t2027*_t2032 + _t2027*_t2033 + _t2032*_t2034 + _t2032*_t2056 + _t2033*_t2034 + _t2033*_t2056 + _t2037*_t2039 + _t2037*_t2072 + _t2039*_t2065 + _t2043*_t347*_t693 + _t2043*_t461*_t535 + _t2045*_t932 + _t2048*_t507 + _t2048*_t753 + _t2049*_t534 + _t2050*_t65*_t967 + _t2051*_t520 + _t2051*_t956 + _t2052*_t507 + _t2052*_t753 + _t2057*_t2061 + _t2061*_t2063 + _t2061*_t2082 + _t2065*_t2072 + _t2067*_t507 + _t2067*_t753 + _t2071*_t946 + _t2071*_t948 + _t2074*_t733 + _t2074*_t758 + _t2076*_t946 + _t2076*_t948 + _t2078*_t946 + _t2078*_t948 + _t2080*_t2081*_t520 + _t2080*_t2081*_t956 - 2.1336000000000004*_t23*_t42*_t461*_t504*_t531*_t55*_t56*_t57*_t62*_t63 - 2.1336000000000004*_t23*_t42*_t48*_t501*_t504*_t531*_t56*_t57*_t62*_t63 - 2.1336000000000004*_t23*_t42*_t48*_t504*_t512*_t517*_t531*_t55*_t56*_t57*_t62 - 1.0668000000000002*_t23*_t447*_t48*_t504*_t531*_t55*_t56*_t57*_t62*_t63 - 2.1336000000000004*_t23*_t461*_t501*_t504*_t56*_t57*_t61*_t62*_t63 - 2.1336000000000004*_t23*_t461*_t504*_t512*_t517*_t55*_t56*_t57*_t61*_t62 - 2.1336000000000004*_t23*_t48*_t501*_t504*_t512*_t517*_t56*_t57*_t61*_t62 - _t23*_t504*_t56*_t57*_t61*_t62*_t63*(9.4991406376509244e-5*_t27 - 4.6606980688649145e-7*_t47) - 2.1336000000000004*_t42*_t464*_t471*_t48*_t504*_t531*_t55*_t56*_t57*_t62*_t63 - 2.1336000000000004*_t461*_t464*_t471*_t504*_t55*_t56*_t57*_t61*_t62*_t63 + 8.5344000000000015*_t461*_t702*_t939 - 2.1336000000000004*_t464*_t471*_t48*_t501*_t504*_t56*_t57*_t61*_t62*_t63 - 2.1336000000000004*_t464*_t471*_t48*_t504*_t512*_t517*_t55*_t56*_t57*_t61*_t62 + 8.5344000000000015*_t523*_t701*_t939 + _t749*(-_t1073*_t2022 - _t1079*_t2022 + 0.066335757600000017*_t1110 + _t1112*(2.9533778156520489e-6*rs + 1.6610673878807923e-5) + 2.953377815652049e-6*_t1114 + _t1116*(0.066335757600000003*rs + 0.37309199999999998) + _t1117*_t2020 + 0.066335757600000017*_t1118 - 0.00088524472295588825*_t1893 - _t1898*_t528 + _t1899*(-0.00022131118073897206*rs - 0.0012447198016815075) + 1.6610673878807923e-5*_t1900 + 0.37309199999999998*_t1901 + 3.3221347757615846e-5*_t1902 + _t1904*_t901 + _t1905*_t2020 - 1.1083397497789283e-7*_t1907 + _t2017*_t36 + _t2017 - _t2018*_t36 - _t2018 - _t2019*_t36 - _t2019 + _t2021*_t36 + _t2021 + 0.033167878800000009*_t888);
  const double _t2084 = 0.3e1*_t588;
  const double _t2085 = _hc3[10]*_t809;
  const double _t2086 = 0.16e2*_t602;
  const double _t2087 = _t281*_t551;
  const double _t2088 = _t109*_t501;
  const double _t2089 = 0.4e1*_t2088;
  const double _t2090 = _t1424*_t1438;
  const double _t2091 = _t1424*_t59;
  const double _t2092 = 0.4e1*_t612;
  const double _t2093 = _t185*_t552;
  const double _t2094 = _t88*rs;
  const double _t2095 = 0.0025836413239045409*_t770;
  const double _t2096 = 0.38720999999999994*_t272;
  const double _t2097 = _hc3[10]*_t2096;
  const double _t2098 = ((_hc3[10]) * (_hc3[10]) * (_hc3[10]));
  const double _t2099 = _hc3[16]*_t1305;
  const double _t2100 = _hc3[10]*_hc3[16];
  const double _t2101 = _t2100*_t273;
  const double _t2102 = _t1303*_t1685;
  const double _t2103 = _t108*_t2102;
  const double _t2104 = 0.0051672826478090818*_t770;
  const double _t2105 = _t2096*_t784;
  const double _t2106 = _hc3[0]*_hc3[16];
  const double _t2107 = 1.1616299999999997*_t1300;
  const double _t2108 = 0.13769187599999999*_t990;
  const double _t2109 = 0.012240807776400003*_t1515;
  const double _t2110 = _hc3[10]*_t400*_t551;
  const double _t2111 = 1.5488399999999998*_t991;
  const double _t2112 = 0.13769187599999999*_t994;
  const double _t2113 = _t33*_t540;
  const double _t2114 = 0.38720999999999994*_t563;
  const double _t2115 = _t2114*_t984;
  const double _t2116 = _hc3[16]*_t169;
  const double _t2117 = 0.38720999999999994*_t1008;
  const double _t2118 = 0.13769187599999999*_t1301;
  const double _t2119 = _t1074*_t610;
  const double _t2120 = 1.1616299999999997*_t2119;
  const double _t2121 = _t1306*_t35;
  const double _t2122 = _t1306*_t655;
  const double _t2123 = 1.5488399999999998*_t1310;
  const double _t2124 = _t33*_t552;
  const double _t2125 = 0.0025836413239045409*_t564;
  const double _t2126 = 0.0025836413239045409*_t1007;
  const double _t2127 = 0.77441999999999989*_t1006;
  const double _t2128 = 0.77441999999999989*_t1008;
  const double _t2129 = 0.0012918206619522704*_t539;
  const double _t2130 = _t1326*_t14;
  const double _t2131 = _t101*_t2130;
  const double _t2132 = 0.0012918206619522704*_t770;
  const double _t2133 = _t101*_t1482;
  const double _t2134 = 0.38720999999999994*_t1477;
  const double _t2135 = 0.19360499999999997*_t101;
  const double _t2136 = _t2130*_t2135;
  const double _t2137 = 0.38720999999999994*_t1374;
  const double _t2138 = 0.19360499999999997*_t563;
  const double _t2139 = _t2130*_t2138;
  const double _t2140 = 0.12e2*_hc4[4];
  const double _t2141 = _t572*(_hc4[0]*_t2140 + 0.0091378655924999989*_t568 + _t571*(_t21*(1.6361713857994948e-5*_t6 + 0.0004312935491676112*rs + 0.013677191704230299) + _t6*(1.6361713857994948e-5*_t21 + 0.0008625870983352224)))/(_t85 * _t85 * _t85 * _t85);
  const double _t2142 = _t1323*_t2141;
  const double _t2143 = _t1319*_t2142;
  const double _t2144 = _t2138*_t984;
  const double _t2145 = _t1467*_t35;
  const double _t2146 = _t1482*_t2135;
  const double _t2147 = _t1482*_t563;
  const double _t2148 = 0.19360499999999997*_t2147;
  const double _t2149 = 0.012183820789999999*_t21;
  const double _t2150 = _hc4[7]*_t1320 + 0.8e1*_t1344 - 0.0091378655924999989*_t1345 + _t1347*(-_t1321*_t6 - _t1322*_t21) - _t1351*_t2149 + _t571*(-5.4539046193316493e-6*_t123 + _t1321*_t21 + _t1346*_t466);
  const double _t2151 = _t1325*_t2150;
  const double _t2152 = _t1319*_t2151;
  const double _t2153 = _t1324*_t1353;
  const double _t2154 = _t1323*_t2153;
  const double _t2155 = _t1479*_t2154;
  const double _t2156 = 0.19360499999999997*_t1375;
  const double _t2157 = _t1374*_t1466;
  const double _t2158 = 0.033166812000000004*_t545;
  const double _t2159 = _hc3[10]*_t1713;
  const double _t2160 = _t1336*rs;
  const double _t2161 = 0.0012446797669511456*_t1331;
  const double _t2162 = 0.093269999999999992*_t32;
  const double _t2163 = _t1333*_t2162;
  const double _t2164 = _t14*_t71;
  const double _t2165 = _t123*_t547;
  const double _t2166 = _t123*_t546;
  const double _t2167 = _hc3[10]*_t1715;
  const double _t2168 = _t1733*_t793;
  const double _t2169 = _hc3[19]*_t544;
  const double _t2170 = _t1721*_t1733;
  const double _t2171 = _t1906*_t70;
  const double _t2172 = _t1303*_t903;
  const double _t2173 = 0.016583406000000002*_t1334 + _t1335*(7.3832070606141809e-7*rs + 4.1525349047323849e-6) + 4.1525349047323849e-6*_t1337 + _t1339*(0.016583405999999998*rs + 0.093269999999999992) + _t1340*_t2162 + 0.016583406000000002*_t1341 + _t2158*_t36 + _t2158 - 0.0002213040625639137*_t2159 + 7.3832070606141807e-7*_t2160 - _t2161*_t36 - _t2161 + _t2162*_t2170 + _t2163*_t36 + _t2163 - _t2164*_t542 + _t2165*(-5.5326015640978426e-5*rs - 0.0003111699417377864) + 0.093269999999999992*_t2166 + 8.3050698094647697e-6*_t2167 - 0.0006223398834755728*_t2168 + _t2169*_t798 - 2.7707602538215946e-8*_t2171 - 0.0006223398834755728*_t2172 - 0.00011065203128195685*_t547 - 0.00011065203128195685*_t548 + 0.008291703000000001*_t982;
  const double _t2174 = 4.090428464498737e-6*_t6 + 0.0001078233872919028*rs + 0.0034192979260575748;
  const double _t2175 = _t1350*_t1401;
  const double _t2176 = _t1352*_t585;
  const double _t2177 = 0.00089526999999999999*_t123 + _t1348*_t21 + _t466*_t584;
  const double _t2178 = _t2177*_t556;
  const double _t2179 = _hc4[7]*_t2140 + _hc4[9]*_t567 + _t1122*_t88*(_t21*(1.2271285393496211e-5*_t6 + 0.00032347016187570839*rs + 0.010257893778172725) + _t6*(1.2271285393496211e-5*_t21 + 0.00064694032375141677)) + _t1347*(4.090428464498737e-6*_t123 + _t21*(-8.180856928997474e-6*_t21 - 0.0004312935491676112) + _t2174*_t466) + 0.0091378655924999989*_t1351*_t466 - _t1371*_t2176 + 0.011422331990625*_t1909*_t81 - _t2149*_t2175 - _t2176*_t2178 + _t571*(_t1122*_t2174 + _t466*(-4.090428464498737e-6*_t21 - 0.0002156467745838056));
  const double _t2180 = _t2179*_t566;
  const double _t2181 = _t1319*_t2180;
  const double _t2182 = _hc4[0]*(-0.11608979999999999*_t13 + 0.021494159999999998*_t15 - 0.0012931757999999998*_t16 + 0.23999471999999999*rs - 0.19445460000000003);
  const double _t2183 = _hc4[4]*_t1358;
  const double _t2184 = 0.3e1*_t2183;
  const double _t2185 = _hc4[9]*_t89;
  const double _t2186 = _hc4[7]*_t558;
  const double _t2187 = 0.3e1*_t2186;
  const double _t2188 = _t1350*rs;
  const double _t2189 = 0.080197142480999989*_t2188;
  const double _t2190 = 5.9831746457470712e-6*_t21 + 0.00031543206911578979;
  const double _t2191 = 5.9831746457470712e-6*_t6 + 0.0001577160345578949*rs + 0.0050014947908275645;
  const double _t2192 = 3.589904787448243e-5*_t123;
  const double _t2193 = 7.1798095748964861e-5*_t21 + 0.0037851848293894777;
  const double _t2194 = 3.589904787448243e-5*_t6 + 0.00094629620734736943*rs + 0.030008968744965388;
  const double _t2195 = _t13*_t1371;
  const double _t2196 = 0.040098571240499994*_t2195;
  const double _t2197 = _t1368*_t15;
  const double _t2198 = _t1370*_t2177*_t2197;
  const double _t2199 = 0.0089107936089999982*_t2198;
  const double _t2200 = 0.0044553968044999991*_t1349;
  const double _t2201 = _t2197*(0.0013429049999999999*_t123 + _t1369*_t21 + _t466*(0.0013429049999999999*_t6 + 0.035398874999999996*rs + 1.1225700000000001));
  const double _t2202 = _t2200*_t2201;
  const double _t2203 = _t1370*_t15*(_t21*(-0.0035810799999999999*_t6 - 0.094396999999999995*rs - 2.9935200000000002) + _t6*(-0.0035810799999999999*_t21 - 0.18879399999999999))/pow(_t80, 0.5e1);
  const double _t2204 = _t2200*_t2203;
  const double _t2205 = _t2106*_t803;
  const double _t2206 = _t1303*_t803;
  const double _t2207 = _t1725*_t602;
  const double _t2208 = _t1311*_t593;
  const double _t2209 = _t33*_t594;
  const double _t2210 = _t1060*_t1342;
  const double _t2211 = _t2135*_t984;
  const double _t2212 = _t1311*_t75;
  const double _t2213 = _t1382*_t2212;
  const double _t2214 = _t1377*_t2211;
  const double _t2215 = _t590*_t94;
  const double _t2216 = _t76*_t78;
  const double _t2217 = _t2216*_t553;
  const double _t2218 = _t2215*_t2217;
  const double _t2219 = _t1408*_t2212;
  const double _t2220 = _t1380*_t1406*_t2216;
  const double _t2221 = _t1838*_t86;
  const double _t2222 = _hc4[9]*_t105;
  const double _t2223 = _hc4[7]*_t606;
  const double _t2224 = _hc4[7]*_t86;
  const double _t2225 = _t1709*_t435;
  const double _t2226 = _t101*_t435;
  const double _t2227 = _t1326*_t2226;
  const double _t2228 = _t1326*_t1391;
  const double _t2229 = 0.6e1*_t588;
  const double _t2230 = _t2229*_t573;
  const double _t2231 = _t1354*_t2226;
  const double _t2232 = _t1354*_t1391;
  const double _t2233 = _t1323*_t580;
  const double _t2234 = _hc4[0]*_t1326;
  const double _t2235 = _t1393*_t2150;
  const double _t2236 = 0.2e1*_t2233;
  const double _t2237 = _hc4[0]*_t1354;
  const double _t2238 = _t1392*_t1404;
  const double _t2239 = _t1395*_t1404;
  const double _t2240 = _t1396*_t2179;
  const double _t2241 = _t1349*_t2201;
  const double _t2242 = _t1349*_t2203;
  const double _t2243 = 0.42478649999999996*_t6;
  const double _t2244 = _hc4[0]*_t2243;
  const double _t2245 = 0.28319099999999997*_t1400;
  const double _t2246 = _t1403*_t585;
  const double _t2247 = 0.18879399999999999*_hc4[0]*_t11*_t2175 - 0.035398874999999996*_hc4[0]*_t568 + 0.21239324999999998*_hc4[0]*_t571*_t585 + 0.84957299999999991*_hc4[4]*_t586*_t6 + 0.28319099999999997*_hc4[7]*_t11*_t586 + _hc4[9]*_t81*_t83 + _t1074*(0.11294214849899999*_t13 - 0.046464177765599989*_t15 + 0.011237782864499996*_t16 - 0.0012484130540399996*_t17 + 5.0073060151799984e-5*_t18) + _t1351*_t2244 + _t1351*_t2245 + _t1371*_t2246 + _t1399*_t2243 + _t14*(0.007491855242999999*_t13 - 0.0013871256155999997*_t15 + 8.3455100252999973e-5*_t16 - 0.015488059255199998*rs + 0.012549127611000001) + _t1402*_t2244 + _t1402*_t2245 + _t1403*_t88*(_t1122*(-0.00067145249999999996*_t6 - 0.017699437499999998*rs - 0.56128500000000003) + _t466*(0.00067145249999999996*_t21 + 0.035398874999999996)) + _t1838*(-0.050196510443999996*_t15 + 0.015488059255199997*_t16 - 0.0029967420971999995*_t17 + 0.00027742512311999996*_t18 - 9.5377257431999981e-6*_t19) + 0.21239324999999998*_t21*_t582 + _t2178*_t2246 + _t435*(0.046464177765599995*_t13 - 0.014983710485999996*_t15 + 0.0020806884233999993*_t16 - 0.00010014612030359997*_t17 - 0.075294765666000005*rs);
  const double _t2248 = _t2247*_t87;
  const double _t2249 = _t591*(_hc4[4]*_t2230 + _t1299*(_t557*(_t21*(9.2669802183188914e-6*_t6 + 0.00024427690296464986*rs + 0.0077465151918253627) + _t6*(9.2669802183188914e-6*_t21 + 0.00048855380592929972)) + 1.1616299999999997*_t559 + 1.1616299999999997*_t560 - 0.015526567770034*_t561) + _t2084*_t2224 + _t2084*_t2234 + _t2084*_t2237 + _t2120 + _t2139 + _t2141*_t2233 + _t2143 + _t2148 + _t2152 + _t2153*_t2236 + _t2155 + _t2157 + _t2181 + _t2221*(0.0069006967866817774*_t15*_t88 - 1.5488399999999998*_t90) + _t2222 + 0.3e1*_t2223 - 0.77441999999999989*_t2225 - 0.38720999999999994*_t2227 + 0.3e1*_t2228 - 0.38720999999999994*_t2231 + 0.3e1*_t2232 + _t2235 + 0.3e1*_t2238 + 0.3e1*_t2239 + _t2240 + _t2248 + _t576*(-0.38720999999999994*_t1359 - 0.38720999999999994*_t1360 - 0.77441999999999989*_t1361 + _t1365*(_t21*(-1.8533960436637786e-5*_t6 - 0.00048855380592929983*rs - 0.015493030383650727) + _t6*(-1.8533960436637786e-5*_t21 - 0.00097710761185859966)) + 0.0017251741966704444*_t1372 + 0.010351045180022667*_t2094 + _t557*(1.5444967030531486e-6*_t123 + _t1465*_t466 + _t21*(-3.0889934061062971e-6*_t21 - 0.00016285126864309992))) + _t99*(_t1365*(-2.3167450545797233e-6*_t123 + _t21*(4.6334901091594465e-6*_t21 + 0.00024427690296464991) + _t466*(-2.3167450545797233e-6*_t6 - 6.1069225741162478e-5*rs - 0.0019366287979563411)) + 0.064534999999999995*_t2182 + 0.19360499999999997*_t2183 + 0.064534999999999995*_t2185 + 0.19360499999999997*_t2186 - 0.0051755225900113342*_t2188 - 0.0025877612950056671*_t2195 - 0.00057505806555681479*_t2198 - 0.00028752903277840739*_t2241 - 0.00028752903277840739*_t2242 + _t557*(_t1122*(3.8612417576328719e-7*_t6 + 1.0178204290193746e-5*rs + 0.00032277146632605683) + _t466*(-3.8612417576328719e-7*_t21 - 2.0356408580387493e-5)) - _t628));
  const double _t2250 = _hc3[10]*_t427;
  const double _t2251 = 8.5344000000000015*_t1017;
  const double _t2252 = 0.12e2*_hc3[16];
  const double _t2253 = _t115*_t1579;
  const double _t2254 = 0.36e2*_t1303*_t305;
  const double _t2255 = _t1303*_t312;
  const double _t2256 = _t189*_t2100;
  const double _t2257 = 0.080069460723779068*_hc3[10];
  const double _t2258 = _t2257*_t33;
  const double _t2259 = 0.6e1*_t833;
  const double _t2260 = 2.1336000000000004*_t105*_t655;
  const double _t2261 = 0.00026712993919153329*_t109;
  const double _t2262 = _t379*_t606;
  const double _t2263 = 0.24e2*_t602;
  const double _t2264 = _t2263*_t501;
  const double _t2265 = _t2252*_t399;
  const double _t2266 = 0.24e2*_t1310;
  const double _t2267 = 0.72e2*_t2255;
  const double _t2268 = 0.24e2*_hc3[10];
  const double _t2269 = _t1017*_t1737*_t2081;
  const double _t2270 = _t185*_t2229;
  const double _t2271 = _t2000*_t606;
  const double _t2272 = 0.12e2*_t1758;
  const double _t2273 = _t1038*_t551;
  const double _t2274 = _t2088*_t615;
  const double _t2275 = 0.3e1*_t2274;
  const double _t2276 = 0.3e1*_t1326;
  const double _t2277 = 0.12e2*_hc3[10]*_t1428;
  const double _t2278 = _t2263*_t55;
  const double _t2279 = 0.12e2*_t55*_t602;
  const double _t2280 = _t109*_t2038;
  const double _t2281 = _t2280*_t610;
  const double _t2282 = _t1428*_t2268;
  const double _t2283 = _t2000*_t838;
  const double _t2284 = 0.12e2*_t1767;
  const double _t2285 = _t1452*_t298;
  const double _t2286 = 0.3e1*_t1317;
  const double _t2287 = 0.3e1*_t1374;
  const double _t2288 = _t1438*_t611;
  const double _t2289 = 0.3e1*_t2288;
  const double _t2290 = _t59*_t612;
  const double _t2291 = 0.3e1*_t2290;
  const double _t2292 = 0.3e1*_t1437;
  const double _t2293 = 0.6e1*_t1709;
  const double _t2294 = _t1441*_t59;
  const double _t2295 = _t101*_t2276;
  const double _t2296 = _t2084*_t98;
  const double _t2297 = 0.3e1*_t35;
  const double _t2298 = _t2297*_t606;
  const double _t2299 = _t2154*_t84;
  const double _t2300 = 0.3e1*_t1448;
  const double _t2301 = _t185*_t2084;
  const double _t2302 = _t110*_t2287;
  const double _t2303 = 0.3e1*_t1404;
  const double _t2304 = 0.066333624000000008*_t545;
  const double _t2305 = 0.0024893595339022912*_t1331;
  const double _t2306 = 0.18653999999999998*_t32;
  const double _t2307 = _t1333*_t2306;
  const double _t2308 = _t2297*_t594;
  const double _t2309 = 0.3e1*_t616;
  const double _t2310 = _t2309*_t634;
  const double _t2311 = 0.6e1*_t1461;
  const double _t2312 = 0.3e1*_t604*_t70;
  const double _t2313 = _t2309*_t623;
  const double _t2314 = _t1463*_t2215;
  const double _t2315 = 0.3e1*_t1807;
  const double _t2316 = -6.1779868122125942e-6*_t21 - 0.00032570253728619983;
  const double _t2317 = 9.2669802183188931e-6*_t21 + 0.00048855380592929983;
#endif

  const double f = _t120*_t122 + _t52*_t69;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t122*_t196 + _t138*_t69 + _t161;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t122*_t325 + _t209*_t69 + _t212 + _t252 + _t262;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t122*(_t119*(1.5488399999999998*_hc3[0]*_t101*_t108*_t14*_t33*_t34*_t385*_t75*_t86*_t92*_t94 + 0.072230153399999997*_t101*_t108*_t123*_t164*_t36*_t385*_t86*_t92*_t94 + 3.0976799999999995*_t101*_t14*_t183*_t311*_t33*_t34*_t385*_t75*_t86*_t92*_t94 - _t272*_t385*_t391*_t393 - 0.024076717800000001*_t386*_t387 - 0.048153435599999996*_t388*_t390) + _t195*(_t108*_t408*_t409 - 2.9846399999999997*_t164*_t179*_t414 + 7.4615999999999998*_t184*_t293*_t298*_t388 + _t222*_t388*_t406*(-0.00010335680476818541*_t100 + 0.023198114399999997*_t90) - 0.37307999999999997*_t385*_t398 + _t386*_t404*(0.00012919600596023178*_t15*_t88 - 0.028997643*_t90) + _t392*_t419 + 1.11924*_t400*_t401 - 0.74615999999999993*_t401*_t403 + _t405*_t419*_t421 - _t408*_t416 + 0.48e2*_t408*_t417 - _t410*_t412 + _t410*_t417*_t420 - 4.4769600000000001*_t414*_t415) + 0.3e1*_t277*_t394 + 0.3e1*_t278*_t314 + 0.2e1*_t314*_t426 + _t324*_t425 + _t337*_t69 - _t340 - _t341 - _t344 - _t370 - _t375 - _t378 - _t384 + 0.3e1*_t395*_t396 + _t395*_t429) - _t337*_t69 + _t340 + _t341 + _t344 + _t370 + _t375 + _t378 + _t384;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t120*_t430;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t196*_t430;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t325*_t430;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t120*_t431;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t196*_t431;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t120*_t121*(_hc7[3] - _hc8[3]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t122*_t638 + _t160*_t538 + _t495*_t69;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t122*_t876 + _t210*_t538 + _t376*_t538 + _t640 + _t688*_t69 + _t760;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t122*(_t1011*_t426 + _t119*(1.5488399999999998*_hc3[0]*_hc3[10]*_t101*_t108*_t14*_t263*_t33*_t34*_t75*_t86*_t92*_t94 + 0.0080255725999999993*_hc3[1]*_hc3[11]*_t101*_t107*_t108*_t123*_t36*_t86*_t92*_t94 + 1.2906999999999997*_hc3[1]*_hc3[11]*_t101*_t108*_t14*_t33*_t34*_t70*_t75*_t86*_t92*_t94 + 0.25813999999999998*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t34*_t800*_t86*_t92*_t94 + 0.044140649299999994*_hc3[10]*_t101*_t108*_t123*_t164*_t263*_t36*_t86*_t92*_t94 + 3.0976799999999995*_hc3[10]*_t101*_t14*_t183*_t263*_t311*_t33*_t34*_t75*_t86*_t92*_t94 - _t1003*_t1004 - _t1005*_t268*_t592 - _t1005*_t283*_t551 - _t1006*_t276 - _t1008*_t276 - _t1009*_t1010 + 0.0080255725999999993*_t101*_t107*_t108*_t112*_t123*_t263*_t36*_t590*_t86*_t94 + 5.3550272506794784e-5*_t101*_t107*_t108*_t123*_t263*_t36*_t37*_t86*_t92*_t94 + 0.0080255725999999993*_t101*_t107*_t108*_t123*_t263*_t36*_t566*_t572*_t92*_t94 + 0.091794583999999999*_t101*_t107*_t14*_t192*_t263*_t34*_t59*_t75*_t86*_t92*_t94 + 1.0325599999999999*_t101*_t107*_t192*_t263*_t33*_t34*_t435*_t75*_t86*_t92*_t94 + 0.64534999999999987*_t101*_t108*_t112*_t14*_t263*_t33*_t34*_t590*_t70*_t75*_t86*_t94 + 0.64534999999999987*_t101*_t108*_t14*_t263*_t33*_t34*_t551*_t70*_t86*_t92*_t94 + 0.64534999999999987*_t101*_t108*_t14*_t263*_t33*_t34*_t566*_t572*_t70*_t75*_t92*_t94 + 0.0043060688731742348*_t101*_t108*_t14*_t263*_t33*_t70*_t75*_t86*_t92*_t94 + 0.0017836835103499998*_t101*_t123*_t263*_t33*_t36*_t70*_t78*_t86*_t92*_t94 + 0.022948646*_t101*_t14*_t263*_t34*_t59*_t75*_t78*_t86*_t92*_t94 + 0.0200639315*_t101*_t14*_t263*_t36*_t70*_t78*_t86*_t92*_t94 + 0.25813999999999998*_t101*_t263*_t33*_t34*_t435*_t75*_t78*_t86*_t92*_t94 + 0.0080255725999999993*_t107*_t108*_t123*_t263*_t36*_t563*_t86*_t92*_t94 + 0.64534999999999987*_t108*_t14*_t263*_t33*_t34*_t563*_t70*_t75*_t86*_t92*_t94 - 0.0014269468082799999*_t162*_t283*_t291*_t33 - _t173*_t268*_t593 - 0.032102290399999997*_t192*_t390*_t977 - _t263*_t785 - 0.01003196575*_t264*_t70*_t802 - 6.693784063349348e-5*_t264*_t983 - _t267*_t779 - _t268*_t272*_t393*_t995 - _t269*_t771 - _t270*_t631 - _t270*_t786 - 0.0034448550985393879*_t275*_t770 - _t284*_t981 - 0.012038358899999999*_t387*_t977 - _t765*_t978*_t979 - 0.01003196575*_t782*_t996 - _t979*_t986 - _t987*_t989 - 1.2906999999999997*_t991*_t993 - 0.11474323*_t993*_t994) - _t160*(_t1*_t197*_t23*_t55*_t57*_t59*_t61*_t62*_t63*(_t15*_t453*(_t21*(-_t1013 - 0.0029161927482479993*rs) + _t6*(-_t1012 - 0.0058323854964959987)) - _t919) + _t13*_t197*_t219*_t221*_t23*_t57*_t62*_t63*(_t15*_t453*(_t21*(-3.0080819357299356e-6*_t6 - 1.8792923596960608e-6*rs - 4.0949070992900798e-5) + _t6*(-3.0080819357299356e-6*_t21 - 3.7585847193921217e-6)) - _t918) + _t157*_t197*_t23*_t55*_t56*_t59*_t61*_t62*_t63*(_t454*(_t1014*_t6 + _t1015*_t21) + _t920) + _t197*_t219*_t23*_t248*_t55*_t59*_t61*_t62*_t63*(_t15*_t453*(_t21*(-0.0093355849416959999*_t6 - 0.0058323854964959987*rs - 0.12708547795756797) + _t6*(-0.0093355849416959999*_t21 - 0.011664770992991997)) - _t922) - _t972) + _t195*(0.24e2*_hc3[0]*_hc3[10]*_t108*_t263*_t33*_t34*_t75*_t84*_t86*_t92*_t94 + 0.72e2*_hc3[1]*_hc3[11]*_t101*_t107*_t111*_t112*_t113*_t192*_t55*_t59*_t86 + 0.49743999999999999*_hc3[1]*_hc3[11]*_t101*_t112*_t113*_t192*_t287*_t33*_t34*_t36*_t75*_t86*rs + 0.12436*_hc3[1]*_hc3[11]*_t107*_t108*_t36*_t84*_t86*_t92*_t94*rs + 0.20e2*_hc3[1]*_hc3[11]*_t108*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + 0.8e1*_hc3[1]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t75*_t86*_t861 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t800*_t84*_t86*_t92*_t94 + 0.192e3*_hc3[10]*_t101*_t111*_t112*_t113*_t164*_t192*_t263*_t55*_t59*_t86 + 0.192e3*_hc3[10]*_t101*_t111*_t112*_t113*_t263*_t405*_t421*_t55*_t59*_t86 + 0.0077327047999999994*_hc3[10]*_t101*_t112*_t113*_t13*_t192*_t221*_t263*_t405*_t86 + 4.7256799999999997*_hc3[10]*_t101*_t112*_t113*_t183*_t192*_t263*_t33*_t34*_t36*_t75*_t86*rs - 1.7410399999999999*_hc3[10]*_t1032*_t1034*_t164 - 2.9846399999999997*_hc3[10]*_t1034*_t1035 + 0.68398000000000003*_hc3[10]*_t108*_t164*_t263*_t36*_t84*_t86*_t92*_t94*rs + 0.48e2*_hc3[10]*_t183*_t263*_t311*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - 0.18653999999999998*_hc3[10]*_t263*_t398 - _t1003*_t850 - _t1009*_t1043 - _t101*_t1028*_t1037 + 0.199000872*_t101*_t107*_t108*_t112*_t113*_t263*_t34*_t36*_t59*_t75*_t86*rs + 0.36e2*_t101*_t107*_t111*_t112*_t113*_t192*_t263*_t501*_t59*_t86 + 0.36e2*_t101*_t107*_t111*_t112*_t113*_t192*_t263*_t55*_t566*_t572*_t59 + 0.36e2*_t101*_t107*_t111*_t113*_t192*_t263*_t55*_t59*_t627*_t632*_t86 + 0.36e2*_t101*_t107*_t112*_t113*_t192*_t263*_t55*_t59*_t622*_t75*_t86 + 0.49743999999999999*_t101*_t112*_t113*_t192*_t263*_t287*_t33*_t34*_t36*_t566*_t572*_t75*rs + 0.24872*_t101*_t112*_t113*_t192*_t263*_t287*_t33*_t34*_t36*_t622*_t86*rs + 0.49743999999999999*_t101*_t112*_t113*_t192*_t263*_t287*_t33*_t36*_t37*_t501*_t75*_t86*rs + 0.49743999999999999*_t101*_t113*_t192*_t263*_t287*_t33*_t34*_t36*_t627*_t632*_t75*_t86*rs - 0.0077327047999999994*_t101*_t404*_t977 - _t1016*_t1023*_t299 - 0.12436*_t1016*_t281 - 0.49743999999999999*_t1017*_t283*_t285 - 0.0010372331391259547*_t1018*_t263*rs - 0.053379640482519379*_t1020*_t275 - _t1021*_t284 - _t1022*_t979 - _t1024*_t823 - _t1024*_t825 - _t1025*_t987 - _t1026*_t1027*_t114 - _t1026*_t1038*_t1046 - _t1028*_t412 - _t1029*_t1030 - _t1029*_t1031 - _t1033*_t391*_t588*_t821 - _t1033*_t865 - _t1036*_t416*_t995 - _t1036*_t592*_t821 - 0.27981*_t1038*_t263*_t294 - _t1039*_t1040 - _t1040*_t1041 - _t1042*_t275 - 0.12e2*_t1044*_t1056 - _t1045*_t848 - _t1045*_t874 - _t1047*_t848 - _t1047*_t874 - _t1057*_t1059 - 0.15544999999999998*_t1060*_t263*_t285 + 0.12436*_t107*_t108*_t112*_t263*_t36*_t590*_t84*_t86*_t94*rs + 0.00082978651130076373*_t107*_t108*_t263*_t36*_t37*_t84*_t86*_t92*_t94*rs + 0.12436*_t107*_t108*_t263*_t36*_t566*_t572*_t84*_t92*_t94*rs + 0.12436*_t107*_t108*_t263*_t36*_t588*_t86*_t92*_t94*rs + _t107*_t111*_t112*_t113*_t192*_t263*_t504*_t55*_t86*(0.057036207732487187*_t15*_t88 - 12.801600000000001*_t90) + _t107*_t111*_t112*_t113*_t192*_t263*_t55*_t59*_t86*(_t1052 + _t557*(_t1050*_t6 + _t1051*_t21)) + 1.4224000000000001*_t107*_t192*_t263*_t34*_t59*_t75*_t84*_t86*_t92*_t94 + _t108*_t111*_t112*_t113*_t263*_t504*_t55*_t70*_t86*(-0.019012069244162398*_t100 + 4.2672000000000008*_t90) + _t108*_t111*_t112*_t113*_t263*_t55*_t59*_t70*_t86*(0.16039428496199998*_t13*_t88 + _t15*_t556*(_t1048 + _t21*(-_t1049 - 0.080023916653241017)) - 0.12e2*_t559 - 0.12e2*_t560) + _t108*_t112*_t113*_t13*_t221*_t263*_t287*_t33*_t86*(-3.0628066479638945e-6*_t100 + 0.00068743745671999998*_t90) + _t108*_t112*_t113*_t13*_t221*_t263*_t287*_t86*(2.5839201192046355e-5*_t13*_t88 + _t15*_t556*(_t21*(-1.5422041100802222e-8*_t6 - 4.065238458209332e-7*rs - 1.2891694258735766e-5) + _t6*(-1.5422041100802222e-8*_t21 - 8.1304769164186641e-7)) - 0.0019331761999999998*_t559 - 0.0019331761999999998*_t560) + 0.10e2*_t108*_t112*_t263*_t33*_t34*_t590*_t70*_t75*_t84*_t86*_t94 + 0.10e2*_t108*_t263*_t33*_t34*_t551*_t70*_t84*_t86*_t92*_t94 + 0.10e2*_t108*_t263*_t33*_t34*_t566*_t572*_t70*_t75*_t84*_t92*_t94 + 0.10e2*_t108*_t263*_t33*_t34*_t588*_t70*_t75*_t86*_t92*_t94 + 0.066724550603149224*_t108*_t263*_t33*_t70*_t75*_t84*_t86*_t92*_t94 + _t111*_t112*_t113*_t263*_t287*_t311*_t504*_t55*_t86*(-0.038024138488324796*_t100 + 8.5344000000000015*_t90) + _t111*_t112*_t113*_t263*_t287*_t311*_t55*_t59*_t86*(0.32078856992399996*_t13*_t88 + _t15*_t556*(_t21*(-0.00019146158866390628*_t6 - 0.0050469131058526366*rs - 0.16004783330648203) + _t6*(-0.00019146158866390628*_t21 - 0.010093826211705273)) - 0.24e2*_t559 - 0.24e2*_t560) + 0.49743999999999999*_t112*_t113*_t192*_t263*_t287*_t33*_t34*_t36*_t563*_t75*_t86*rs - _t176*_t268*_t690 - _t182*_t835*_t861 - 0.0019331761999999998*_t222*_t288*_t871 - 0.0019331761999999998*_t263*_t287*_t289*_t610 + 0.027639010000000002*_t263*_t33*_t36*_t70*_t78*_t84*_t86*_t92*_t94*rs + 0.35560000000000003*_t263*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 - _t263*_t834 - _t266*_t280*_t588 - 0.55962000000000001*_t268*_t294*_t634 - _t268*_t869 - _t270*_t841 - _t280*_t606*_t996 - _t283*_t604*_t821 - 0.0019331761999999998*_t290*_t442*_t827 - 0.55962000000000001*_t291*_t298*_t828*_t998*rs - _t813*_t940*_t992 - _t862*(_t1001*_t1053 - 0.00041489325565038187*_t1002 + _t855*_t998 + _t997*(_t855 + 0.062179999999999999) + 0.062179999999999999*_t999)) + _t277*_t762 + _t279*_t875 + _t314*_t761 - _t338*_t597 - _t383*_t597 + _t394*_t976 + _t395*_t973 + _t396*_t975 + _t425*_t763 + _t429*_t974 - _t597*_t880 - _t597*_t881 + _t69*_t915 - _t877 - _t879 - _t884 - _t916 - _t917) + _t160*(_t1*_t197*_t23*_t55*_t57*_t59*_t61*_t62*_t63*(-0.12e2*_t455 - _t919) + _t13*_t197*_t219*_t221*_t23*_t57*_t62*_t63*(-0.0077332022480000005*_t455 - _t918) + _t157*_t197*_t23*_t55*_t56*_t59*_t61*_t62*_t63*_t921 + _t197*_t219*_t23*_t248*_t55*_t59*_t61*_t62*_t63*(-0.24e2*_t455 - _t922) - _t972) + _t338*_t538 + _t383*_t538 + _t538*_t880 + _t538*_t881 - _t69*_t915 + _t877 + _t879 + _t884 + _t916 + _t917;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t430*_t638;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _t430*_t876;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _t431*_t638;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1061*_t538 + _t1069*_t1070 + _t1191*_t69 + _t122*_t1488 + _t1287*_t160;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t1069*_t1506 + _t1070*_t1505 + _t122*(_t1011*_t761 + _t119*(1.5488399999999998*_hc3[0]*_hc3[1]*_t101*_t108*_t1303*_t14*_t33*_t34*_t75*_t86*_t92*_t94 + 0.045897291999999999*_hc3[0]*_hc3[1]*_t101*_t112*_t14*_t34*_t59*_t590*_t75*_t78*_t86*_t94 + 0.51627999999999996*_hc3[0]*_hc3[1]*_t101*_t112*_t33*_t34*_t435*_t590*_t75*_t78*_t86*_t94 + 0.045897291999999999*_hc3[0]*_hc3[1]*_t101*_t14*_t34*_t551*_t59*_t78*_t86*_t92*_t94 + 0.045897291999999999*_hc3[0]*_hc3[1]*_t101*_t14*_t34*_t566*_t572*_t59*_t75*_t78*_t92*_t94 + 0.0003062476182601516*_hc3[0]*_hc3[1]*_t101*_t14*_t59*_t75*_t78*_t86*_t92*_t94 + 0.51627999999999996*_hc3[0]*_hc3[1]*_t101*_t33*_t34*_t435*_t551*_t78*_t86*_t92*_t94 + 0.51627999999999996*_hc3[0]*_hc3[1]*_t101*_t33*_t34*_t435*_t566*_t572*_t75*_t78*_t92*_t94 + 0.0034448550985393879*_hc3[0]*_hc3[1]*_t101*_t33*_t435*_t75*_t78*_t86*_t92*_t94 + 0.045897291999999999*_hc3[0]*_hc3[1]*_t14*_t34*_t563*_t59*_t75*_t78*_t86*_t92*_t94 + 0.51627999999999996*_hc3[0]*_hc3[1]*_t33*_t34*_t435*_t563*_t75*_t78*_t86*_t92*_t94 + 0.045897291999999999*_hc3[0]*_hc3[11]*_t101*_t14*_t34*_t59*_t75*_t78*_t86*_t92*_t94 + 0.51627999999999996*_hc3[0]*_hc3[11]*_t101*_t33*_t34*_t435*_t75*_t78*_t86*_t92*_t94 - _hc3[0]*_t1695*_t784 + 0.0080255725999999993*_hc3[1]*_hc3[10]*_t101*_t107*_t108*_t112*_t123*_t36*_t590*_t86*_t94 + 5.3550272506794784e-5*_hc3[1]*_hc3[10]*_t101*_t107*_t108*_t123*_t36*_t37*_t86*_t92*_t94 + 0.0080255725999999993*_hc3[1]*_hc3[10]*_t101*_t107*_t108*_t123*_t36*_t566*_t572*_t92*_t94 + 0.183589168*_hc3[1]*_hc3[10]*_t101*_t107*_t14*_t192*_t34*_t59*_t75*_t86*_t92*_t94 + 2.0651199999999998*_hc3[1]*_hc3[10]*_t101*_t107*_t192*_t33*_t34*_t435*_t75*_t86*_t92*_t94 + 1.2906999999999997*_hc3[1]*_hc3[10]*_t101*_t108*_t112*_t14*_t33*_t34*_t590*_t70*_t75*_t86*_t94 + 1.2906999999999997*_hc3[1]*_hc3[10]*_t101*_t108*_t14*_t33*_t34*_t551*_t70*_t86*_t92*_t94 + 1.2906999999999997*_hc3[1]*_hc3[10]*_t101*_t108*_t14*_t33*_t34*_t566*_t572*_t70*_t75*_t92*_t94 + 0.0086121377463484697*_hc3[1]*_hc3[10]*_t101*_t108*_t14*_t33*_t70*_t75*_t86*_t92*_t94 + 0.0014269468082799999*_hc3[1]*_hc3[10]*_t101*_t123*_t33*_t36*_t70*_t78*_t86*_t92*_t94 + 0.045897291999999999*_hc3[1]*_hc3[10]*_t101*_t14*_t34*_t59*_t75*_t78*_t86*_t92*_t94 + 0.016051145199999999*_hc3[1]*_hc3[10]*_t101*_t14*_t36*_t70*_t78*_t86*_t92*_t94 + 0.51627999999999996*_hc3[1]*_hc3[10]*_t101*_t33*_t34*_t435*_t75*_t78*_t86*_t92*_t94 + 0.0080255725999999993*_hc3[1]*_hc3[10]*_t107*_t108*_t123*_t36*_t563*_t86*_t92*_t94 + 1.2906999999999997*_hc3[1]*_hc3[10]*_t108*_t14*_t33*_t34*_t563*_t70*_t75*_t86*_t92*_t94 + 0.0040127862999999996*_hc3[1]*_hc3[16]*_t101*_t107*_t108*_t123*_t36*_t86*_t92*_t94 + 0.64534999999999987*_hc3[1]*_hc3[16]*_t101*_t108*_t14*_t33*_t34*_t70*_t75*_t86*_t92*_t94 + 0.77441999999999989*_hc3[1]*_t101*_t1074*_t108*_t164*_t33*_t34*_t75*_t86*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t112*_t14*_t1406*_t164*_t33*_t34*_t75*_t86*_t94 + 0.25813999999999998*_hc3[1]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t551*_t590*_t86*_t94 + 0.25813999999999998*_hc3[1]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t566*_t572*_t590*_t75*_t94 + 0.0017224275492696939*_hc3[1]*_t101*_t108*_t112*_t14*_t164*_t33*_t590*_t75*_t86*_t94 + 0.020063931499999996*_hc3[1]*_t101*_t108*_t123*_t1303*_t164*_t36*_t86*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t1323*_t1324*_t14*_t164*_t33*_t34*_t572*_t75*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t1342*_t14*_t164*_t33*_t34*_t86*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t1353*_t14*_t164*_t33*_t34*_t566*_t75*_t92*_t94 + 0.25813999999999998*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t34*_t551*_t566*_t572*_t92*_t94 + 0.12906999999999999*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t34*_t590*_t627*_t632*_t75*_t86*_t94 + 0.0017224275492696939*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t551*_t86*_t92*_t94 + 0.0017224275492696939*_hc3[1]*_t101*_t108*_t14*_t164*_t33*_t566*_t572*_t75*_t92*_t94 + 0.0081605385176000012*_hc3[1]*_t101*_t108*_t14*_t164*_t34*_t504*_t75*_t86*_t92*_t94 + 0.091794583999999999*_hc3[1]*_t101*_t108*_t164*_t34*_t435*_t59*_t75*_t86*_t92*_t94 + 0.00071347340413999995*_hc3[1]*_t101*_t112*_t123*_t164*_t33*_t36*_t590*_t78*_t86*_t94 + 0.0080255725999999993*_hc3[1]*_t101*_t112*_t14*_t164*_t36*_t590*_t78*_t86*_t94 + 4.7606192258540566e-6*_hc3[1]*_t101*_t123*_t164*_t33*_t36*_t37*_t78*_t86*_t92*_t94 + 0.00071347340413999995*_hc3[1]*_t101*_t123*_t164*_t33*_t36*_t566*_t572*_t78*_t92*_t94 + 3.0976799999999995*_hc3[1]*_t101*_t1303*_t14*_t183*_t311*_t33*_t34*_t75*_t86*_t92*_t94 + 5.3550272506794784e-5*_hc3[1]*_t101*_t14*_t164*_t36*_t37*_t78*_t86*_t92*_t94 + 0.0080255725999999993*_hc3[1]*_t101*_t14*_t164*_t36*_t566*_t572*_t78*_t92*_t94 + 0.25813999999999998*_hc3[1]*_t108*_t112*_t14*_t164*_t33*_t34*_t563*_t590*_t75*_t86*_t94 + 0.12906999999999999*_hc3[1]*_t108*_t1374*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 + 0.25813999999999998*_hc3[1]*_t108*_t14*_t164*_t33*_t34*_t551*_t563*_t86*_t92*_t94 + 0.25813999999999998*_hc3[1]*_t108*_t14*_t164*_t33*_t34*_t563*_t566*_t572*_t75*_t92*_t94 + 0.0017224275492696939*_hc3[1]*_t108*_t14*_t164*_t33*_t563*_t75*_t86*_t92*_t94 + 0.00071347340413999995*_hc3[1]*_t123*_t164*_t33*_t36*_t563*_t78*_t86*_t92*_t94 + 0.0080255725999999993*_hc3[1]*_t14*_t164*_t36*_t563*_t78*_t86*_t92*_t94 - 0.016051145199999999*_hc3[1]*_t1675*_t192*_t390 + 1.2906999999999997*_hc3[10]*_hc3[11]*_t101*_t108*_t14*_t33*_t34*_t70*_t75*_t86*_t92*_t94 + 0.25813999999999998*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t34*_t800*_t86*_t92*_t94 - _hc3[10]*_t1010*_t1708 + 0.25813999999999998*_hc3[11]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t590*_t75*_t86*_t94 + 0.25813999999999998*_hc3[11]*_t101*_t108*_t14*_t164*_t33*_t34*_t551*_t86*_t92*_t94 + 0.25813999999999998*_hc3[11]*_t101*_t108*_t14*_t164*_t33*_t34*_t566*_t572*_t75*_t92*_t94 + 0.0017224275492696939*_hc3[11]*_t101*_t108*_t14*_t164*_t33*_t75*_t86*_t92*_t94 + 0.25813999999999998*_hc3[11]*_t108*_t14*_t164*_t33*_t34*_t563*_t75*_t86*_t92*_t94 - _hc3[11]*_t1298*_t169 - _hc3[11]*_t1314*_t169 - _hc3[16]*_t1674*_t766 + 0.12906999999999999*_hc3[17]*_t101*_t108*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 - _hc3[17]*_t169*_t173 - _t1004*_t1723 - _t1005*_t1688*_t391 - _t1006*_t1707 - 0.0017224275492696939*_t1007*_t1701 - 0.045897291999999999*_t1007*_t1706 - _t1008*_t1707 - _t1009*_t1342*_t173 + 0.022948646*_t101*_t14*_t34*_t59*_t70*_t78*_t800*_t86*_t92*_t94 + 0.25813999999999998*_t101*_t33*_t34*_t435*_t70*_t78*_t800*_t86*_t92*_t94 - _t1060*_t1679*_t978 - _t1060*_t173*_t800 - 0.00012685557125609201*_t110*_t1678 - _t124*_t1374*_t780 - 0.0040127862999999996*_t124*_t1709*_t781 - _t1298*_t1694 - _t1298*_t772 - _t1298*_t804 - 0.77441999999999989*_t1300*_t788 - _t1307*_t1684 - _t1307*_t1698 - _t1307*_t1726 - _t1308*_t1684 - _t1308*_t1698 - _t1308*_t1726 - _t1314*_t1694 - _t1314*_t772 - _t1314*_t804 - _t1326*_t1710 - _t1354*_t1710 - 0.12906999999999999*_t1375*_t788 - _t1382*_t1729 - _t1408*_t1729 - _t1474*_t1704 - _t1478*_t788 - _t1480*_t788 - _t1483*_t788 - 0.0081605385176000012*_t1515*_t170*_t271 - 0.0040127862999999996*_t166*_t593*_t779 - 0.0040127862999999996*_t1672*_t782 - _t1674*_t1675*_t387 - _t1676*_t981 - _t1677*_t291*_t389*_t764 - _t1677*_t781*_t980 - 5.3550272506794784e-5*_t1679*_t983 - 0.0003062476182601516*_t1680*_t774 - _t1682*_t173 - _t1683*_t986 - 2.5813999999999995*_t1687*_t991 - 0.22948646*_t1687*_t994 - _t1689*_t989 - 4.6465199999999989*_t1690*_t272 - 0.0080255725999999993*_t1691*_t782 - _t1692*_t779*_t96 - _t1692*_t802 - 2.6775136253397392e-5*_t1693*_t782 - _t1694*_t1703 - _t1695*_t1724 - _t1696*_t784 - _t1696*_t803 - 0.091794583999999999*_t170*_t655*_t990 - 1.0325599999999999*_t1700*_t764 - 0.0017224275492696939*_t1701*_t564 - _t1702*_t1703 - _t1703*_t772 - _t1703*_t804 - 0.51627999999999996*_t1704*_t1705 - 0.045897291999999999*_t1706*_t564 - _t1711*_t631 - _t1711*_t786 - 1.0325599999999999*_t1727*_t776 - _t1728*_t551*_t985 - _t173*_t1730 - _t173*_t1731 - 0.0034448550985393879*_t33*_t774*_t990 - 0.012038358899999999*_t36*_t781*_t990 - 0.0080255725999999993*_t764*_t765*_t779 - 0.0068897101970787757*_t770*_t777 - _t771*_t801) - _t1289*_t1506 - _t1290*_t1505 + _t1410*_t394 - _t1411*_t210 - _t1411*_t376 + _t1487*_t278 + _t1487*_t426 - _t1489*_t597 - _t1490*_t1657 - _t1492*_t597 - _t1493 - _t1507 + _t1565*_t69 - _t1656 - _t1657*_t382 + _t1658*_t396 + _t1658*_t429 + _t1673*_t875 + _t195*(0.24e2*_hc3[0]*_hc3[1]*_t108*_t1303*_t33*_t34*_t75*_t84*_t86*_t92*_t94 + 0.71120000000000005*_hc3[0]*_hc3[1]*_t112*_t34*_t59*_t590*_t75*_t78*_t84*_t86*_t94 + 0.71120000000000005*_hc3[0]*_hc3[1]*_t34*_t551*_t59*_t78*_t84*_t86*_t92*_t94 + 0.71120000000000005*_hc3[0]*_hc3[1]*_t34*_t566*_t572*_t59*_t75*_t78*_t84*_t92*_t94 + 0.71120000000000005*_hc3[0]*_hc3[1]*_t34*_t588*_t59*_t75*_t78*_t86*_t92*_t94 + 0.0047454500388959732*_hc3[0]*_hc3[1]*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 0.71120000000000005*_hc3[0]*_hc3[11]*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 0.176889664*_hc3[1]*_hc3[10]*_t101*_t107*_t108*_t112*_t113*_t34*_t36*_t59*_t75*_t86*rs + 0.72e2*_hc3[1]*_hc3[10]*_t101*_t107*_t111*_t112*_t113*_t192*_t501*_t59*_t86 + 0.72e2*_hc3[1]*_hc3[10]*_t101*_t107*_t111*_t112*_t113*_t192*_t55*_t566*_t572*_t59 + 0.72e2*_hc3[1]*_hc3[10]*_t101*_t107*_t111*_t113*_t192*_t55*_t59*_t627*_t632*_t86 + 0.72e2*_hc3[1]*_hc3[10]*_t101*_t107*_t112*_t113*_t192*_t55*_t59*_t622*_t75*_t86 + 8.5344000000000015*_hc3[1]*_hc3[10]*_t101*_t108*_t111*_t112*_t113*_t504*_t55*_t70*_t86 + 17.068800000000003*_hc3[1]*_hc3[10]*_t101*_t111*_t112*_t113*_t287*_t311*_t504*_t55*_t86 + 0.49743999999999999*_hc3[1]*_hc3[10]*_t101*_t112*_t113*_t192*_t287*_t33*_t34*_t36*_t566*_t572*_t75*rs + 0.24872*_hc3[1]*_hc3[10]*_t101*_t112*_t113*_t192*_t287*_t33*_t34*_t36*_t622*_t86*rs + 0.49743999999999999*_hc3[1]*_hc3[10]*_t101*_t112*_t113*_t192*_t287*_t33*_t36*_t37*_t501*_t75*_t86*rs + 0.49743999999999999*_hc3[1]*_hc3[10]*_t101*_t113*_t192*_t287*_t33*_t34*_t36*_t627*_t632*_t75*_t86*rs + 0.12436*_hc3[1]*_hc3[10]*_t107*_t108*_t112*_t36*_t590*_t84*_t86*_t94*rs + 0.00082978651130076373*_hc3[1]*_hc3[10]*_t107*_t108*_t36*_t37*_t84*_t86*_t92*_t94*rs + 0.12436*_hc3[1]*_hc3[10]*_t107*_t108*_t36*_t566*_t572*_t84*_t92*_t94*rs + 0.12436*_hc3[1]*_hc3[10]*_t107*_t108*_t36*_t588*_t86*_t92*_t94*rs + 0.72e2*_hc3[1]*_hc3[10]*_t107*_t111*_t112*_t113*_t192*_t55*_t563*_t59*_t86 + 2.8448000000000002*_hc3[1]*_hc3[10]*_t107*_t192*_t34*_t59*_t75*_t84*_t86*_t92*_t94 + 0.20e2*_hc3[1]*_hc3[10]*_t108*_t112*_t33*_t34*_t590*_t70*_t75*_t84*_t86*_t94 + 0.20e2*_hc3[1]*_hc3[10]*_t108*_t33*_t34*_t551*_t70*_t84*_t86*_t92*_t94 + 0.20e2*_hc3[1]*_hc3[10]*_t108*_t33*_t34*_t566*_t572*_t70*_t75*_t84*_t92*_t94 + 0.20e2*_hc3[1]*_hc3[10]*_t108*_t33*_t34*_t588*_t70*_t75*_t86*_t92*_t94 + 0.13344910120629845*_hc3[1]*_hc3[10]*_t108*_t33*_t70*_t75*_t84*_t86*_t92*_t94 + 0.49743999999999999*_hc3[1]*_hc3[10]*_t112*_t113*_t192*_t287*_t33*_t34*_t36*_t563*_t75*_t86*rs + 0.022111208*_hc3[1]*_hc3[10]*_t33*_t36*_t70*_t78*_t84*_t86*_t92*_t94*rs + 0.71120000000000005*_hc3[1]*_hc3[10]*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 0.36e2*_hc3[1]*_hc3[16]*_t101*_t107*_t111*_t112*_t113*_t192*_t55*_t59*_t86 + 0.24872*_hc3[1]*_hc3[16]*_t101*_t112*_t113*_t192*_t287*_t33*_t34*_t36*_t75*_t86*rs + 0.062179999999999999*_hc3[1]*_hc3[16]*_t107*_t108*_t36*_t84*_t86*_t92*_t94*rs + 0.10e2*_hc3[1]*_hc3[16]*_t108*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + 2.8448000000000002*_hc3[1]*_t101*_t108*_t111*_t112*_t113*_t164*_t501*_t504*_t86 + 2.8448000000000002*_hc3[1]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t566*_t572 + 2.8448000000000002*_hc3[1]*_t101*_t108*_t111*_t113*_t164*_t504*_t55*_t627*_t632*_t86 + 2.8448000000000002*_hc3[1]*_t101*_t108*_t112*_t113*_t164*_t504*_t55*_t622*_t75*_t86 + 0.044222416000000001*_hc3[1]*_t101*_t108*_t112*_t113*_t183*_t34*_t36*_t566*_t572*_t59*_t75*rs + 0.022111208*_hc3[1]*_t101*_t108*_t112*_t113*_t183*_t34*_t36*_t59*_t622*_t86*rs + 0.044222416000000001*_hc3[1]*_t101*_t108*_t112*_t113*_t183*_t36*_t37*_t501*_t59*_t75*_t86*rs + 0.044222416000000001*_hc3[1]*_t101*_t108*_t113*_t183*_t34*_t36*_t59*_t627*_t632*_t75*_t86*rs + 0.75870816000000019*_hc3[1]*_t101*_t111*_t112*_t113*_t1198*_t183*_t192*_t55*_t86 + 0.192e3*_hc3[1]*_t101*_t111*_t112*_t113*_t1303*_t164*_t192*_t55*_t59*_t86 + 0.192e3*_hc3[1]*_t101*_t111*_t112*_t113*_t1303*_t405*_t421*_t55*_t59*_t86 + 0.4e1*_hc3[1]*_t101*_t111*_t112*_t113*_t1323*_t1324*_t183*_t192*_t55*_t572*_t59 + 0.4e1*_hc3[1]*_t101*_t111*_t112*_t113*_t1353*_t183*_t192*_t55*_t566*_t59 + 0.8e1*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t566*_t572*_t59 + 0.00035617325225537771*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t59*_t86 + 0.4e1*_hc3[1]*_t101*_t111*_t113*_t1468*_t1469*_t183*_t192*_t55*_t59*_t632*_t86 + 0.4e1*_hc3[1]*_t101*_t111*_t113*_t1484*_t183*_t192*_t55*_t59*_t627*_t86 + 0.8e1*_hc3[1]*_t101*_t111*_t113*_t183*_t192*_t501*_t59*_t627*_t632*_t86 + 0.8e1*_hc3[1]*_t101*_t111*_t113*_t183*_t192*_t55*_t566*_t572*_t59*_t627*_t632 + 2.23848*_hc3[1]*_t101*_t112*_t113*_t1303*_t183*_t192*_t33*_t34*_t36*_t75*_t86*rs + 0.4e1*_hc3[1]*_t101*_t112*_t113*_t1452*_t183*_t192*_t55*_t59*_t75*_t86 + 0.8e1*_hc3[1]*_t101*_t112*_t113*_t183*_t192*_t501*_t59*_t622*_t75*_t86 + 0.4e1*_hc3[1]*_t101*_t112*_t113*_t183*_t192*_t55*_t551*_t59*_t622*_t86 + 0.8e1*_hc3[1]*_t101*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59*_t622*_t75 + 0.8e1*_hc3[1]*_t101*_t113*_t183*_t192*_t55*_t59*_t622*_t627*_t632*_t75*_t86 - 0.24872*_hc3[1]*_t1023*_t1733*_t298 + 2.8448000000000002*_hc3[1]*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t563*_t86 + 0.044222416000000001*_hc3[1]*_t108*_t112*_t113*_t183*_t34*_t36*_t563*_t59*_t75*_t86*rs + 0.2e1*_hc3[1]*_t108*_t112*_t1406*_t164*_t33*_t34*_t75*_t84*_t86*_t94 + 0.4e1*_hc3[1]*_t108*_t112*_t164*_t33*_t34*_t551*_t590*_t84*_t86*_t94 + 0.4e1*_hc3[1]*_t108*_t112*_t164*_t33*_t34*_t566*_t572*_t590*_t75*_t84*_t94 + 0.4e1*_hc3[1]*_t108*_t112*_t164*_t33*_t34*_t588*_t590*_t75*_t86*_t94 + 0.026689820241259689*_hc3[1]*_t108*_t112*_t164*_t33*_t590*_t75*_t84*_t86*_t94 + 0.31090000000000001*_hc3[1]*_t108*_t1303*_t164*_t36*_t84*_t86*_t92*_t94*rs + 0.2e1*_hc3[1]*_t108*_t1323*_t1324*_t164*_t33*_t34*_t572*_t75*_t84*_t92*_t94 + 0.2e1*_hc3[1]*_t108*_t1342*_t164*_t33*_t34*_t84*_t86*_t92*_t94 + 0.2e1*_hc3[1]*_t108*_t1353*_t164*_t33*_t34*_t566*_t75*_t84*_t92*_t94 + 0.2e1*_hc3[1]*_t108*_t1404*_t164*_t33*_t34*_t75*_t86*_t92*_t94 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t551*_t566*_t572*_t84*_t92*_t94 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t551*_t588*_t86*_t92*_t94 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t566*_t572*_t588*_t75*_t92*_t94 + 0.2e1*_hc3[1]*_t108*_t164*_t33*_t34*_t590*_t627*_t632*_t75*_t84*_t86*_t94 + 0.026689820241259689*_hc3[1]*_t108*_t164*_t33*_t551*_t84*_t86*_t92*_t94 + 0.026689820241259689*_hc3[1]*_t108*_t164*_t33*_t566*_t572*_t75*_t84*_t92*_t94 + 0.026689820241259689*_hc3[1]*_t108*_t164*_t33*_t588*_t75*_t86*_t92*_t94 + 0.12645136000000001*_hc3[1]*_t108*_t164*_t34*_t504*_t75*_t84*_t86*_t92*_t94 + 0.4e1*_hc3[1]*_t111*_t112*_t113*_t1374*_t183*_t192*_t55*_t59*_t86 + 0.8e1*_hc3[1]*_t111*_t112*_t113*_t183*_t192*_t501*_t563*_t59*_t86 + 0.8e1*_hc3[1]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t566*_t572*_t59 + 0.8e1*_hc3[1]*_t111*_t113*_t183*_t192*_t55*_t563*_t59*_t627*_t632*_t86 + 0.8e1*_hc3[1]*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t622*_t75*_t86 + 0.011055604*_hc3[1]*_t112*_t164*_t33*_t36*_t590*_t78*_t84*_t86*_t94*rs - _hc3[1]*_t1206*_t397*_t551 + 0.48e2*_hc3[1]*_t1303*_t183*_t311*_t33*_t34*_t75*_t84*_t86*_t92*_t94 + 7.3768020854637902e-5*_hc3[1]*_t164*_t33*_t36*_t37*_t78*_t84*_t86*_t92*_t94*rs + 0.011055604*_hc3[1]*_t164*_t33*_t36*_t566*_t572*_t78*_t84*_t92*_t94*rs + 0.011055604*_hc3[1]*_t164*_t33*_t36*_t588*_t78*_t86*_t92*_t94*rs + 0.72e2*_hc3[10]*_hc3[11]*_t101*_t107*_t111*_t112*_t113*_t192*_t55*_t59*_t86 + 0.20e2*_hc3[10]*_hc3[11]*_t108*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + 0.8e1*_hc3[10]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t75*_t86*_t861 - _hc3[10]*_t1043*_t1708 + 0.4e1*_hc3[10]*_t108*_t164*_t33*_t34*_t800*_t84*_t86*_t92*_t94 + 2.8448000000000002*_hc3[11]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t86 + 0.8e1*_hc3[11]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t59*_t86 + 0.8e1*_hc3[11]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59 + 0.8e1*_hc3[11]*_t101*_t111*_t113*_t183*_t192*_t55*_t59*_t627*_t632*_t86 + 0.8e1*_hc3[11]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t622*_t75*_t86 + 0.4e1*_hc3[11]*_t108*_t112*_t164*_t33*_t34*_t590*_t75*_t84*_t86*_t94 + 0.4e1*_hc3[11]*_t108*_t164*_t33*_t34*_t551*_t84*_t86*_t92*_t94 + 0.4e1*_hc3[11]*_t108*_t164*_t33*_t34*_t566*_t572*_t75*_t84*_t92*_t94 + 0.4e1*_hc3[11]*_t108*_t164*_t33*_t34*_t588*_t75*_t86*_t92*_t94 + 0.026689820241259689*_hc3[11]*_t108*_t164*_t33*_t75*_t84*_t86*_t92*_t94 + 0.8e1*_hc3[11]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t86 - _hc3[11]*_t1206*_t809 - _hc3[11]*_t1261*_t1413 - _hc3[11]*_t1415*_t402 - 0.4e1*_hc3[11]*_t1418 - _hc3[11]*_t1432*_t169 + 0.4e1*_hc3[17]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.2e1*_hc3[17]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _hc3[17]*_t399*_t603 - _hc3[17]*_t601 - _t1009*_t1342*_t178 - _t101*_t1037*_t1743 + 0.71120000000000005*_t101*_t107*_t108*_t112*_t113*_t504*_t55*_t75*_t86*_t861 - 0.00082978651130076373*_t1018*_t764*rs - 0.10675928096503876*_t1020*_t777 - _t1021*_t1676 - _t1022*_t1683 - _t1025*_t1689 - _t1027*_t298*_t615*_t764 - _t1030*_t1745 - _t1031*_t1745 - 0.74615999999999993*_t1032*_t1303*_t165*_t1746 - 1.4923199999999999*_t1035*_t1734*_t1746 - 0.24872*_t1038*_t1662 - _t1039*_t1753 - _t1041*_t1753 - _t1056*_t1605*_t764 - _t1057*_t1775 - _t1057*_t1776 - _t1058*_t1462*_t634 - _t1059*_t1429 - 0.72e2*_t106*_t1690 - _t1060*_t286*_t764 - _t115*_t1580*_t166*_t411 - _t1206*_t170*_t606 - _t1206*_t170*_t838 - _t1206*_t75*_t783*_t867 - _t1206*_t764*_t808 - _t1261*_t165*_t592*_t75*_t813 - _t1261*_t1697*_t551*_t813 - _t1261*_t606*_t774 - _t1303*_t1732*_t398 - _t1374*_t844 - _t1382*_t1799 - _t1404*_t166*_t175*_t96 - _t1408*_t1799 - _t1417*_t800 - _t1422*_t1694 - _t1422*_t1702 - _t1422*_t772 - _t1422*_t804 - _t1424*_t1761*_t1762 - _t1426*_t1765*_t615 - _t1432*_t772 - _t1433*_t861 - _t144*_t1446*_t170 - _t144*_t170*_t1768 - _t1440*_t1765 - _t1443*_t1765*_t611 - _t1444*_t801 - _t1446*_t832 - _t1448*_t846 - _t1452*_t835*_t837 - _t1458*_t764 - _t1481*_t1667 - _t1481*_t170*_t254 - _t1569*_t814 - _t1570*_t810 - 0.011794118347200002*_t1576*_t1738*_t318 - _t1594*_t854 - _t1660*_t1724 - _t1661*_t1751 - 0.49743999999999999*_t1662*_t634*_t75 - _t1663*_t1754 - _t1663*_t1763 - _t1663*_t399*_t812 - 5.5367132063098465e-6*_t1665*_t1738*_t1742 - _t1668*_t764 - _t1669*_t1794*_t563 - _t1670*_t1709*_t318 - _t1670*_t1794*_t610 - _t1671*_t1773 - _t1671*_t1795 - _t1671*_t1797 - _t1671*_t1798 - _t1682*_t178 - 3.5560000000000005*_t1686*_t1741 - _t1688*_t822 - _t1691*_t317*_t606 - _t1691*_t317*_t838 - 0.2e1*_t170*_t1788 - _t1711*_t841 - _t1723*_t850 - _t1728*_t1793 - _t1730*_t178 - _t1731*_t178 - _t1732*_t1733*_t281 - _t1734*_t403*_t422 - 2.8448000000000002*_t1735*_t1736 - _t1739*_t1757 - _t1739*_t1790 - _t1739*_t812 - _t1739*_t847 - _t1740*_t1757 - _t1740*_t1764 - _t1740*_t1790 - _t1740*_t812 - _t1740*_t847 - _t1742*_t291*_t299*_t799*_t827 - _t1743*_t412 - _t1744*_t823 - _t1744*_t825 - _t1747*_t606 - _t1747*_t838 - 0.16e2*_t1748*_t764 - _t1749*_t182*_t35*_t610 - _t1749*_t829*_t831 - _t1750*_t1760*_t86 - _t1752*_t848 - _t1752*_t874 - 2.8448000000000002*_t1755*_t815 - _t1756*_t1757 - _t1756*_t1790 - _t1758*_t1759 - _t1759*_t1767 - _t1760*_t501*_t610 - _t1761*_t1762*_t635 - 0.71120000000000005*_t1766*_t774 - _t1768*_t832 - _t1769*_t180*_t872 - _t1769*_t182*_t563 - _t1770*_t846 - _t1771*_t1772 - _t1771*_t1781 - _t1774*_t849 - _t1777*_t800 - _t1778*_t784 - _t1778*_t803 - _t1779*_t849 - _t1782*_t191 - 0.16e2*_t1789*_t776 - _t1791*_t317*_t767*_t830 - _t1792*_t606 - _t1792*_t838 - _t1802*_t1803 - _t1803*_t1806 - _t1805*_t849 - _t1808*_t849 - 0.00035617325225537771*_t190*_t811 - 0.00041489325565038187*_t285*_t593*_t768 - 0.0019656863912000003*_t315*_t59 + 0.35560000000000003*_t34*_t59*_t70*_t78*_t800*_t84*_t86*_t92*_t94 - 2.8448000000000002*_t563*_t815*_t818 - _t70*_t800*_t869 - 25.603200000000001*_t776*_t819 - _t862*(_t1019*_t796 + _t1019*_t799 + _t1053*_t1722 + _t123*_t856 - 0.0001475360417092758*_t1714 + 5.5367132063098465e-6*_t1716 - 0.00082978651130076373*_t1717 + _t1718*_t1787 - 0.00082978651130076373*_t1719 + _t1720*_t1787 + _t1783*_t36 + _t1783 - _t1784*_t36 - _t1784 + _t1785*_t36 + _t1785 + _t1786*_t36 + _t1786)) + _t762*_t976 + _t763*(0.71120000000000005*_hc3[0]*_hc3[1]*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 0.72e2*_hc3[1]*_hc3[10]*_t101*_t107*_t111*_t112*_t113*_t192*_t55*_t59*_t86 + 0.49743999999999999*_hc3[1]*_hc3[10]*_t101*_t112*_t113*_t192*_t287*_t33*_t34*_t36*_t75*_t86*rs + 0.12436*_hc3[1]*_hc3[10]*_t107*_t108*_t36*_t84*_t86*_t92*_t94*rs + 0.20e2*_hc3[1]*_hc3[10]*_t108*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + 2.8448000000000002*_hc3[1]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t86 + 0.044222416000000001*_hc3[1]*_t101*_t108*_t112*_t113*_t183*_t34*_t36*_t59*_t75*_t86*rs + 0.8e1*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t59*_t86 + 0.8e1*_hc3[1]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59 + 0.8e1*_hc3[1]*_t101*_t111*_t113*_t183*_t192*_t55*_t59*_t627*_t632*_t86 + 0.8e1*_hc3[1]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t622*_t75*_t86 + 0.4e1*_hc3[1]*_t108*_t112*_t164*_t33*_t34*_t590*_t75*_t84*_t86*_t94 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t551*_t84*_t86*_t92*_t94 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t566*_t572*_t75*_t84*_t92*_t94 + 0.4e1*_hc3[1]*_t108*_t164*_t33*_t34*_t588*_t75*_t86*_t92*_t94 + 0.026689820241259689*_hc3[1]*_t108*_t164*_t33*_t75*_t84*_t86*_t92*_t94 + 0.8e1*_hc3[1]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t86 + 0.011055604*_hc3[1]*_t164*_t33*_t36*_t78*_t84*_t86*_t92*_t94*rs + 0.8e1*_hc3[11]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.4e1*_hc3[11]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _t1025*_t776 - _t1030*_t824 - _t1031*_t824 - _t1206*_t810 - _t1261*_t814 - _t1422*_t170 - _t1432*_t170 - _t1458*_t783 - _t1659*_t807 - _t1660*_t169 - _t1661*_t812 - _t1661*_t847 - _t1662*_t299 - _t1663*_t1664 - _t1666*_t830 - _t1667*_t606 - _t1668*_t783 - _t1669*_t318*_t563 - _t1669*_t872 - _t1670*_t318*_t610 - _t1671*_t848 - _t1671*_t874 - 0.062179999999999999*_t1672*_t285 - _t180*_t839 - _t182*_t836 - _t316*_t772 - _t317*_t806 - 2.8448000000000002*_t820 - 0.2e1*_t851 - _t854*_t943 - 0.2e1*_t863) + _t973*_t975) + _t1287*_t210 + _t1287*_t376 + _t1489*_t538 + _t1490*_t1491 + _t1491*_t382 + _t1492*_t538 + _t1493 + _t1507 - _t1565*_t69 + _t1656;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t1488*_t430;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _t1069*_t1287*_t1835 + _t1070*(-_t1834 + _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(_t1816 + 1.4224000000000001*_t455) + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(0.009812883599999999*_t1127*_t1148*_t1150*_t15 - 0.2e1*_t1144 - 0.2e1*_t1147 - _t1817 - _t1818 - _t1819 + 0.058877301599999994*_t25*rs)) + _t122*(_t119*(0.13769187599999999*_hc3[0]*_hc3[10]*_t101*_t112*_t14*_t34*_t59*_t590*_t75*_t78*_t86*_t94 + 1.5488399999999998*_hc3[0]*_hc3[10]*_t101*_t112*_t33*_t34*_t435*_t590*_t75*_t78*_t86*_t94 + 0.13769187599999999*_hc3[0]*_hc3[10]*_t101*_t14*_t34*_t551*_t59*_t78*_t86*_t92*_t94 + 0.13769187599999999*_hc3[0]*_hc3[10]*_t101*_t14*_t34*_t566*_t572*_t59*_t75*_t78*_t92*_t94 + 0.00091874285478045481*_hc3[0]*_hc3[10]*_t101*_t14*_t59*_t75*_t78*_t86*_t92*_t94 + 1.5488399999999998*_hc3[0]*_hc3[10]*_t101*_t33*_t34*_t435*_t551*_t78*_t86*_t92*_t94 + 1.5488399999999998*_hc3[0]*_hc3[10]*_t101*_t33*_t34*_t435*_t566*_t572*_t75*_t78*_t92*_t94 + 0.010334565295618164*_hc3[0]*_hc3[10]*_t101*_t33*_t435*_t75*_t78*_t86*_t92*_t94 + 0.13769187599999999*_hc3[0]*_hc3[10]*_t14*_t34*_t563*_t59*_t75*_t78*_t86*_t92*_t94 + 1.5488399999999998*_hc3[0]*_hc3[10]*_t33*_t34*_t435*_t563*_t75*_t78*_t86*_t92*_t94 + 0.068845937999999995*_hc3[0]*_hc3[16]*_t101*_t14*_t34*_t59*_t75*_t78*_t86*_t92*_t94 + 0.77441999999999989*_hc3[0]*_hc3[16]*_t101*_t33*_t34*_t435*_t75*_t78*_t86*_t92*_t94 + 1.5488399999999998*_hc3[0]*_t101*_t108*_t14*_t2098*_t33*_t34*_t75*_t86*_t92*_t94 + 1.9360499999999998*_hc3[10]*_hc3[16]*_t101*_t108*_t14*_t33*_t34*_t70*_t75*_t86*_t92*_t94 + 2.3232599999999994*_hc3[10]*_t101*_t1074*_t108*_t164*_t33*_t34*_t75*_t86*_t92*_t94 + 0.38720999999999994*_hc3[10]*_t101*_t108*_t112*_t14*_t1406*_t164*_t33*_t34*_t75*_t86*_t94 + 0.77441999999999989*_hc3[10]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t551*_t590*_t86*_t94 + 0.77441999999999989*_hc3[10]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t566*_t572*_t590*_t75*_t94 + 0.0051672826478090818*_hc3[10]*_t101*_t108*_t112*_t14*_t164*_t33*_t590*_t75*_t86*_t94 + 0.38720999999999994*_hc3[10]*_t101*_t108*_t1323*_t1324*_t14*_t164*_t33*_t34*_t572*_t75*_t92*_t94 + 0.38720999999999994*_hc3[10]*_t101*_t108*_t1342*_t14*_t164*_t33*_t34*_t86*_t92*_t94 + 0.38720999999999994*_hc3[10]*_t101*_t108*_t1353*_t14*_t164*_t33*_t34*_t566*_t75*_t92*_t94 + 0.77441999999999989*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t34*_t551*_t566*_t572*_t92*_t94 + 0.38720999999999994*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t34*_t590*_t627*_t632*_t75*_t86*_t94 + 0.0051672826478090818*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t551*_t86*_t92*_t94 + 0.0051672826478090818*_hc3[10]*_t101*_t108*_t14*_t164*_t33*_t566*_t572*_t75*_t92*_t94 + 0.024481615552800005*_hc3[10]*_t101*_t108*_t14*_t164*_t34*_t504*_t75*_t86*_t92*_t94 + 0.27538375199999998*_hc3[10]*_t101*_t108*_t164*_t34*_t435*_t59*_t75*_t86*_t92*_t94 + 0.77441999999999989*_hc3[10]*_t108*_t112*_t14*_t164*_t33*_t34*_t563*_t590*_t75*_t86*_t94 + 0.38720999999999994*_hc3[10]*_t108*_t1374*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 + 0.77441999999999989*_hc3[10]*_t108*_t14*_t164*_t33*_t34*_t551*_t563*_t86*_t92*_t94 + 0.77441999999999989*_hc3[10]*_t108*_t14*_t164*_t33*_t34*_t563*_t566*_t572*_t75*_t92*_t94 + 0.0051672826478090818*_hc3[10]*_t108*_t14*_t164*_t33*_t563*_t75*_t86*_t92*_t94 + 0.38720999999999994*_hc3[16]*_t101*_t108*_t112*_t14*_t164*_t33*_t34*_t590*_t75*_t86*_t94 + 0.38720999999999994*_hc3[16]*_t101*_t108*_t14*_t164*_t33*_t34*_t551*_t86*_t92*_t94 + 0.38720999999999994*_hc3[16]*_t101*_t108*_t14*_t164*_t33*_t34*_t566*_t572*_t75*_t92*_t94 + 0.0025836413239045409*_hc3[16]*_t101*_t108*_t14*_t164*_t33*_t75*_t86*_t92*_t94 + 0.38720999999999994*_hc3[16]*_t108*_t14*_t164*_t33*_t34*_t563*_t75*_t86*_t92*_t94 - _hc3[16]*_t169*_t2095 + 0.12906999999999999*_hc3[19]*_t101*_t108*_t14*_t164*_t33*_t34*_t75*_t86*_t92*_t94 - _hc3[19]*_t169*_t173 + _hc4[9] - _t1004*_t2173 - _t1006*_t2123 - _t1007*_t2109*_t97 - 0.0051672826478090818*_t1007*_t2113 - 0.13769187599999999*_t1007*_t2122 - _t1008*_t2123 + 0.27538375199999998*_t101*_t107*_t1303*_t14*_t192*_t34*_t59*_t75*_t86*_t92*_t94 + 3.0976799999999995*_t101*_t107*_t1303*_t192*_t33*_t34*_t435*_t75*_t86*_t92*_t94 + 0.20653781399999999*_t101*_t1074*_t34*_t59*_t70*_t75*_t78*_t86*_t92*_t94 + 1.9360499999999998*_t101*_t108*_t112*_t1303*_t14*_t33*_t34*_t590*_t70*_t75*_t86*_t94 + 1.9360499999999998*_t101*_t108*_t1303*_t14*_t33*_t34*_t551*_t70*_t86*_t92*_t94 + 1.9360499999999998*_t101*_t108*_t1303*_t14*_t33*_t34*_t566*_t572*_t70*_t75*_t92*_t94 + 0.012918206619522704*_t101*_t108*_t1303*_t14*_t33*_t70*_t75*_t86*_t92*_t94 + 0.034422968999999998*_t101*_t112*_t14*_t1406*_t34*_t59*_t70*_t75*_t78*_t86*_t94 + 0.068845937999999995*_t101*_t112*_t14*_t34*_t551*_t59*_t590*_t70*_t78*_t86*_t94 + 0.068845937999999995*_t101*_t112*_t14*_t34*_t566*_t572*_t59*_t590*_t70*_t75*_t78*_t94 + 0.0004593714273902274*_t101*_t112*_t14*_t59*_t590*_t70*_t75*_t78*_t86*_t94 + 0.38720999999999994*_t101*_t112*_t1406*_t33*_t34*_t435*_t70*_t75*_t78*_t86*_t94 + 0.77441999999999989*_t101*_t112*_t33*_t34*_t435*_t551*_t590*_t70*_t78*_t86*_t94 + 0.77441999999999989*_t101*_t112*_t33*_t34*_t435*_t566*_t572*_t590*_t70*_t75*_t78*_t94 + 0.0051672826478090818*_t101*_t112*_t33*_t435*_t590*_t70*_t75*_t78*_t86*_t94 + 0.0021764156226439209*_t101*_t1198*_t14*_t34*_t70*_t75*_t78*_t86*_t92*_t94 + 0.068845937999999995*_t101*_t1303*_t14*_t34*_t59*_t75*_t78*_t86*_t92*_t94 + 0.77441999999999989*_t101*_t1303*_t33*_t34*_t435*_t75*_t78*_t86*_t92*_t94 + 0.034422968999999998*_t101*_t1323*_t1324*_t14*_t34*_t572*_t59*_t70*_t75*_t78*_t92*_t94 + 0.38720999999999994*_t101*_t1323*_t1324*_t33*_t34*_t435*_t572*_t70*_t75*_t78*_t92*_t94 + 0.034422968999999998*_t101*_t1342*_t14*_t34*_t59*_t70*_t78*_t86*_t92*_t94 + 0.38720999999999994*_t101*_t1342*_t33*_t34*_t435*_t70*_t78*_t86*_t92*_t94 + 0.034422968999999998*_t101*_t1353*_t14*_t34*_t566*_t59*_t70*_t75*_t78*_t92*_t94 + 0.38720999999999994*_t101*_t1353*_t33*_t34*_t435*_t566*_t70*_t75*_t78*_t92*_t94 + 3.0976799999999995*_t101*_t14*_t183*_t2098*_t311*_t33*_t34*_t75*_t86*_t92*_t94 + 0.068845937999999995*_t101*_t14*_t34*_t551*_t566*_t572*_t59*_t70*_t78*_t92*_t94 + 0.034422968999999998*_t101*_t14*_t34*_t59*_t590*_t627*_t632*_t70*_t75*_t78*_t86*_t94 + 0.0004593714273902274*_t101*_t14*_t551*_t59*_t70*_t78*_t86*_t92*_t94 + 0.0004593714273902274*_t101*_t14*_t566*_t572*_t59*_t70*_t75*_t78*_t92*_t94 + 1.5488399999999998*_t101*_t1838*_t33*_t34*_t70*_t75*_t78*_t86*_t92*_t94 + 0.77441999999999989*_t101*_t33*_t34*_t435*_t551*_t566*_t572*_t70*_t78*_t92*_t94 + 0.38720999999999994*_t101*_t33*_t34*_t435*_t590*_t627*_t632*_t70*_t75*_t78*_t86*_t94 + 0.0051672826478090818*_t101*_t33*_t435*_t551*_t70*_t78*_t86*_t92*_t94 + 0.0051672826478090818*_t101*_t33*_t435*_t566*_t572*_t70*_t75*_t78*_t92*_t94 + 0.024481615552800005*_t101*_t34*_t435*_t504*_t70*_t75*_t78*_t86*_t92*_t94 + 1.9360499999999998*_t108*_t1303*_t14*_t33*_t34*_t563*_t70*_t75*_t86*_t92*_t94 + 0.068845937999999995*_t112*_t14*_t34*_t563*_t59*_t590*_t70*_t75*_t78*_t86*_t94 + 0.77441999999999989*_t112*_t33*_t34*_t435*_t563*_t590*_t70*_t75*_t78*_t86*_t94 - 1.1616299999999997*_t1299*_t563*_t98 - 2.3232599999999994*_t1300*_t1316 - 0.0077509239717136225*_t1300*_t539 - 8.1676239789982441e-5*_t1302 - 1.5488399999999998*_t1303*_t1700 - _t1303*_t2105 - _t1304*_t2095 - _t1304*_t2115 - _t1304*_t2117 - 0.00091874285478045481*_t1306*_t1680 - 0.010334565295618164*_t1306*_t33*_t990 - 1.5488399999999998*_t1309*_t1727 - 0.010334565295618164*_t1310*_t770 - _t1312*_t2104 - _t1312*_t2127 - _t1312*_t2128 - 0.77441999999999989*_t1316*_t1477 - 0.38720999999999994*_t1316*_t2131 - 0.38720999999999994*_t1316*_t2133 - _t1317*_t2107 - _t1317*_t2134 - _t1317*_t2136 - _t1317*_t2146 - _t1317*_t2156 - _t1342*_t1708*_t2097 - _t1343*_t2132 - _t1343*_t2144 - _t1343*_t2145 + 0.034422968999999998*_t1374*_t14*_t34*_t59*_t70*_t75*_t78*_t86*_t92*_t94 + 0.38720999999999994*_t1374*_t33*_t34*_t435*_t70*_t75*_t78*_t86*_t92*_t94 - _t1375*_t2129 - _t1376*_t2104 - _t1376*_t2127 - _t1376*_t2128 - _t1378*_t2095 - _t1378*_t2115 - _t1378*_t2117 - _t1379*_t2107 - _t1379*_t2134 - _t1379*_t2136 - _t1379*_t2146 - _t1379*_t2156 - _t1382*_t2214 - _t1383*_t2132 - _t1383*_t2144 - _t1383*_t2145 - _t1390*_t2118 - 1.5488399999999998*_t1390*_t2121 + 0.068845937999999995*_t14*_t34*_t551*_t563*_t59*_t70*_t78*_t86*_t92*_t94 + 0.068845937999999995*_t14*_t34*_t563*_t566*_t572*_t59*_t70*_t75*_t78*_t92*_t94 + 0.0004593714273902274*_t14*_t563*_t59*_t70*_t75*_t78*_t86*_t92*_t94 - _t1408*_t2214 - _t1409*_t2132 - _t1409*_t2144 - _t1409*_t2145 - 0.0025836413239045409*_t1477*_t539 - _t1485*_t2218 - 0.024481615552800005*_t1515*_t271*_t540 - _t1681*_t2097 - 0.77441999999999989*_t1699*_t2208 - _t1705*_t2118 - 1.5488399999999998*_t1705*_t2121 - _t173*_t2220 - _t1801*_t2218 - _t2096*_t2205 - _t2096*_t2206 - _t2096*_t2213 - _t2096*_t2219 - _t2098*_t272*_t391*_t393 - 0.77441999999999989*_t2099*_t991 - 0.068845937999999995*_t2099*_t994 - 1.5488399999999998*_t2101*_t988 - 3.8720999999999992*_t2103*_t991 - 0.34422968999999998*_t2103*_t994 - _t2105*_t2106 - _t2108*_t552*_t655 - _t2108*_t594*_t655 - _t2109*_t271*_t552 - _t2109*_t271*_t594 - _t2109*_t564*_t97 - _t2110*_t2111 - _t2110*_t2112 - _t2111*_t2207 - _t2112*_t2207 - 0.0051672826478090818*_t2113*_t564 - _t2115*_t2116 - _t2116*_t2117 - _t2120*_t98 - 0.13769187599999999*_t2122*_t564 - _t2124*_t2125 - _t2124*_t2126 - _t2125*_t2209 - _t2126*_t2209 - _t2129*_t2131 - _t2129*_t2133 - _t2137*_t540*_t984 - _t2139*_t98 - _t2143*_t98 - _t2148*_t98 - _t2152*_t98 - _t2155*_t98 - _t2157*_t98 - _t2181*_t98 - _t2210*_t2211 - _t2217*_t2249 + 0.77441999999999989*_t33*_t34*_t435*_t551*_t563*_t70*_t78*_t86*_t92*_t94 + 0.77441999999999989*_t33*_t34*_t435*_t563*_t566*_t572*_t70*_t75*_t78*_t92*_t94 + 0.0051672826478090818*_t33*_t435*_t563*_t70*_t75*_t78*_t86*_t92*_t94 - 0.27538375199999998*_t540*_t655*_t990 - _t565*_t99*(-_t1356 + _t1365*(_t21*_t2193 - _t2192 - _t2194*_t466) + _t2182 + _t2184 + _t2185 + _t2187 - _t2189 - _t2196 - _t2199 - _t2202 - _t2204 + _t557*(_t1122*_t2191 - _t2190*_t466)) - 0.00091874285478045481*_t59*_t97*_t990) - _t1289*_t1411*_t1835 - _t1290*(-_t1834 + _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(_t1816 + _t454*(_t21*(0.00055328900087784965*_t6 + 0.00034566604709232955*rs + 0.0075319326602851962) + _t6*(0.00055328900087784965*_t21 + 0.00069133209418465911))) + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(_t1143*(_t21*(-_t1013 - 0.0029161927482479998*rs) + _t6*(-_t1012 - 0.0058323854964959995)) + 0.009812883599999999*_t1152 - _t1817 - _t1818 - _t1819 + 0.058877301599999994*_t1973 + _t454*(0.00038898270590399998*_t123 + _t1288*_t21 + _t452*_t466))) + 0.3e1*_t1410*_t762 - _t1411*_t1815 + 0.2e1*_t1487*_t1673 + 0.3e1*_t1487*_t761 - _t160*(_t1*_t1079*_t23*_t55*_t57*_t59*_t61*_t62*_t63*(_t15*_t453*(-_t1014*_t6 - _t1015*_t21) - _t920) + _t1079*_t157*_t23*_t55*_t56*_t59*_t61*_t62*_t63*(_t1997 + _t454*(_t21*(0.042010132237631996*_t6 + 0.026245734734231994*rs + 0.57188465080905593) + _t6*(0.042010132237631996*_t21 + 0.052491469468463989))) + _t1079*_t219*_t23*_t248*_t55*_t59*_t61*_t62*_t63*(_t15*_t453*(_t21*(-0.028006754825088*_t6 - 0.017497156489487995*rs - 0.38125643387270391) + _t6*(-0.028006754825088*_t21 - 0.03499431297897599)) - _t1998) + _t1198*_t23*_t55*_t56*_t57*_t61*_t62*_t63*(_t15*_t453*(_t21*(-0.00022134326480118376*_t6 - 0.00013828370213928647*rs - 0.003013149660747093) + _t6*(-0.00022134326480118376*_t21 - 0.00027656740427857294)) - _t1995) - _t2083 + _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(_t1143*(_t21*(0.0024898005039503237*_t6 + 0.0015554972119154833*rs + 0.033893696971283381) + _t6*(0.0024898005039503237*_t21 + 0.0031109944238309666)) + _t1996 + _t454*(-0.00020748337532919362*_t123 + _t21*(0.00041496675065838724*_t21 + 0.00051849907063849436) + _t466*(-0.00020748337532919362*_t6 - 0.00012962476765962359*rs - 0.002824474747606949))) + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(_t1134 + _t1143*(_t1930 - _t1931*_t21 + _t1932*_t466) - _t1920 - _t1922 - _t1923 - _t1925 + _t1927 + _t1934 + _t1936 + _t1939 + _t1941 + _t454*(-_t1122*_t1929 + _t1928*_t466)) + _t23*_t56*_t57*_t59*_t61*_t62*_t63*(_t15*_t453*(_t21*(-1.0390892657469359e-7*_t6 - 6.4916865959189869e-8*rs - 1.4145139999555032e-6) + _t6*(-1.0390892657469359e-7*_t21 - 1.2983373191837974e-7)) - _t1994)) - _t1657*_t1809 - _t1657*_t381*(-_t1813 + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(_t15*_t453*(_t21*(-0.001166948117712*_t6 - 0.00072904818706199983*rs - 0.015885684744695996) + _t6*(-0.001166948117712*_t21 - 0.0014580963741239997)) - _t1810)) + _t1658*_t428*(0.12e2*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.6e1*_hc3[10]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 + _t107*_t108*_t111*_t112*_t113*_t504*_t55*_t86*(-0.0047530173110405995*_t100 + 1.0668000000000002*_t90) + _t107*_t108*_t111*_t112*_t113*_t55*_t59*_t86*(0.040098571240499994*_t13*_t88 + _t15*_t556*(_t21*(-2.3932698582988285e-5*_t6 - 0.00063086413823157958*rs - 0.020005979163310254) + _t6*(-2.3932698582988285e-5*_t21 - 0.0012617282764631592)) - 0.3e1*_t559 - 0.3e1*_t560) - _t1296*_t2084 - _t1811*_t598 - 0.12e2*_t189*_t602 + 0.5334000000000001*_t34*_t59*_t70*_t75*_t78*_t84*_t86*_t92*_t94 - _t427*_t540 - 0.3e1*_t600 - 0.3e1*_t605 - 0.3e1*_t608 - 0.3e1*_t613 - 0.3e1*_t624 - 0.3e1*_t626 - 0.3e1*_t636) + 0.3e1*_t1658*_t973 - _t1814*_t597 + _t195*(2.1336000000000004*_hc3[0]*_hc3[10]*_t112*_t34*_t59*_t590*_t75*_t78*_t84*_t86*_t94 + 2.1336000000000004*_hc3[0]*_hc3[10]*_t34*_t551*_t59*_t78*_t84*_t86*_t92*_t94 + 2.1336000000000004*_hc3[0]*_hc3[10]*_t34*_t566*_t572*_t59*_t75*_t78*_t84*_t92*_t94 + 2.1336000000000004*_hc3[0]*_hc3[10]*_t34*_t588*_t59*_t75*_t78*_t86*_t92*_t94 + 0.014236350116687919*_hc3[0]*_hc3[10]*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 1.0668000000000002*_hc3[0]*_hc3[16]*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 0.24e2*_hc3[0]*_t108*_t2098*_t33*_t34*_t75*_t84*_t86*_t92*_t94 + 0.108e3*_hc3[10]*_hc3[16]*_t101*_t107*_t111*_t112*_t113*_t192*_t55*_t59*_t86 + 0.30e2*_hc3[10]*_hc3[16]*_t108*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + 8.5344000000000015*_hc3[10]*_t101*_t108*_t111*_t112*_t113*_t164*_t501*_t504*_t86 + 8.5344000000000015*_hc3[10]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t566*_t572 + 8.5344000000000015*_hc3[10]*_t101*_t108*_t111*_t113*_t164*_t504*_t55*_t627*_t632*_t86 + 8.5344000000000015*_hc3[10]*_t101*_t108*_t112*_t113*_t164*_t504*_t55*_t622*_t75*_t86 + 2.2761244800000004*_hc3[10]*_t101*_t111*_t112*_t113*_t1198*_t183*_t192*_t55*_t86 + 0.12e2*_hc3[10]*_t101*_t111*_t112*_t113*_t1323*_t1324*_t183*_t192*_t55*_t572*_t59 + 0.12e2*_hc3[10]*_t101*_t111*_t112*_t113*_t1353*_t183*_t192*_t55*_t566*_t59 + 0.24e2*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t566*_t572*_t59 + 0.0010685197567661331*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t59*_t86 + 0.12e2*_hc3[10]*_t101*_t111*_t113*_t1468*_t1469*_t183*_t192*_t55*_t59*_t632*_t86 + 0.12e2*_hc3[10]*_t101*_t111*_t113*_t1484*_t183*_t192*_t55*_t59*_t627*_t86 + 0.24e2*_hc3[10]*_t101*_t111*_t113*_t183*_t192*_t501*_t59*_t627*_t632*_t86 + 0.24e2*_hc3[10]*_t101*_t111*_t113*_t183*_t192*_t55*_t566*_t572*_t59*_t627*_t632 + 0.12e2*_hc3[10]*_t101*_t112*_t113*_t1452*_t183*_t192*_t55*_t59*_t75*_t86 + 0.24e2*_hc3[10]*_t101*_t112*_t113*_t183*_t192*_t501*_t59*_t622*_t75*_t86 + 0.12e2*_hc3[10]*_t101*_t112*_t113*_t183*_t192*_t55*_t551*_t59*_t622*_t86 + 0.24e2*_hc3[10]*_t101*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59*_t622*_t75 + 0.24e2*_hc3[10]*_t101*_t113*_t183*_t192*_t55*_t59*_t622*_t627*_t632*_t75*_t86 + 8.5344000000000015*_hc3[10]*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t563*_t86 + 0.6e1*_hc3[10]*_t108*_t112*_t1406*_t164*_t33*_t34*_t75*_t84*_t86*_t94 + 0.12e2*_hc3[10]*_t108*_t112*_t164*_t33*_t34*_t551*_t590*_t84*_t86*_t94 + 0.12e2*_hc3[10]*_t108*_t112*_t164*_t33*_t34*_t566*_t572*_t590*_t75*_t84*_t94 + 0.12e2*_hc3[10]*_t108*_t112*_t164*_t33*_t34*_t588*_t590*_t75*_t86*_t94 + 0.080069460723779068*_hc3[10]*_t108*_t112*_t164*_t33*_t590*_t75*_t84*_t86*_t94 + 0.6e1*_hc3[10]*_t108*_t1323*_t1324*_t164*_t33*_t34*_t572*_t75*_t84*_t92*_t94 + 0.6e1*_hc3[10]*_t108*_t1342*_t164*_t33*_t34*_t84*_t86*_t92*_t94 + 0.6e1*_hc3[10]*_t108*_t1353*_t164*_t33*_t34*_t566*_t75*_t84*_t92*_t94 + 0.6e1*_hc3[10]*_t108*_t1404*_t164*_t33*_t34*_t75*_t86*_t92*_t94 + 0.12e2*_hc3[10]*_t108*_t164*_t33*_t34*_t551*_t566*_t572*_t84*_t92*_t94 + 0.12e2*_hc3[10]*_t108*_t164*_t33*_t34*_t551*_t588*_t86*_t92*_t94 + 0.12e2*_hc3[10]*_t108*_t164*_t33*_t34*_t566*_t572*_t588*_t75*_t92*_t94 + 0.6e1*_hc3[10]*_t108*_t164*_t33*_t34*_t590*_t627*_t632*_t75*_t84*_t86*_t94 + 0.080069460723779068*_hc3[10]*_t108*_t164*_t33*_t551*_t84*_t86*_t92*_t94 + 0.080069460723779068*_hc3[10]*_t108*_t164*_t33*_t566*_t572*_t75*_t84*_t92*_t94 + 0.080069460723779068*_hc3[10]*_t108*_t164*_t33*_t588*_t75*_t86*_t92*_t94 + 0.37935408000000004*_hc3[10]*_t108*_t164*_t34*_t504*_t75*_t84*_t86*_t92*_t94 + 0.12e2*_hc3[10]*_t111*_t112*_t113*_t1374*_t183*_t192*_t55*_t59*_t86 + 0.24e2*_hc3[10]*_t111*_t112*_t113*_t183*_t192*_t501*_t563*_t59*_t86 + 0.24e2*_hc3[10]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t566*_t572*_t59 + 0.24e2*_hc3[10]*_t111*_t113*_t183*_t192*_t55*_t563*_t59*_t627*_t632*_t86 + 0.24e2*_hc3[10]*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t622*_t75*_t86 + 4.2672000000000008*_hc3[16]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t86 + 0.12e2*_hc3[16]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t59*_t86 + 0.12e2*_hc3[16]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59 + 0.12e2*_hc3[16]*_t101*_t111*_t113*_t183*_t192*_t55*_t59*_t627*_t632*_t86 + 0.12e2*_hc3[16]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t622*_t75*_t86 + 0.6e1*_hc3[16]*_t108*_t112*_t164*_t33*_t34*_t590*_t75*_t84*_t86*_t94 + 0.6e1*_hc3[16]*_t108*_t164*_t33*_t34*_t551*_t84*_t86*_t92*_t94 + 0.6e1*_hc3[16]*_t108*_t164*_t33*_t34*_t566*_t572*_t75*_t84*_t92*_t94 + 0.6e1*_hc3[16]*_t108*_t164*_t33*_t34*_t588*_t75*_t86*_t92*_t94 + 0.040034730361889534*_hc3[16]*_t108*_t164*_t33*_t75*_t84*_t86*_t92*_t94 + 0.12e2*_hc3[16]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t86 - _hc3[16]*_t1413*_t2046 - _hc3[16]*_t169*_t2270 - _hc3[16]*_t2000*_t809 - 4.2672000000000008*_hc3[16]*_t402*_t819 + 0.4e1*_hc3[19]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.2e1*_hc3[19]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _hc3[19]*_t399*_t603 - _hc3[19]*_t601 + 1.0668000000000002*_t101*_t107*_t108*_t111*_t112*_t113*_t1323*_t1324*_t504*_t55*_t572 + 1.0668000000000002*_t101*_t107*_t108*_t111*_t112*_t113*_t1353*_t504*_t55*_t566 + 2.1336000000000004*_t101*_t107*_t108*_t111*_t112*_t113*_t501*_t504*_t566*_t572 + 1.0668000000000002*_t101*_t107*_t108*_t111*_t113*_t1468*_t1469*_t504*_t55*_t632*_t86 + 1.0668000000000002*_t101*_t107*_t108*_t111*_t113*_t1484*_t504*_t55*_t627*_t86 + 2.1336000000000004*_t101*_t107*_t108*_t111*_t113*_t501*_t504*_t627*_t632*_t86 + 2.1336000000000004*_t101*_t107*_t108*_t111*_t113*_t504*_t55*_t566*_t572*_t627*_t632 + 1.0668000000000002*_t101*_t107*_t108*_t112*_t113*_t1452*_t504*_t55*_t75*_t86 + 2.1336000000000004*_t101*_t107*_t108*_t112*_t113*_t501*_t504*_t622*_t75*_t86 + 1.0668000000000002*_t101*_t107*_t108*_t112*_t113*_t504*_t55*_t551*_t622*_t86 + 2.1336000000000004*_t101*_t107*_t108*_t112*_t113*_t504*_t55*_t566*_t572*_t622*_t75 + 2.1336000000000004*_t101*_t107*_t108*_t113*_t504*_t55*_t622*_t627*_t632*_t75*_t86 + 0.108e3*_t101*_t107*_t111*_t112*_t113*_t1303*_t192*_t501*_t59*_t86 + 0.108e3*_t101*_t107*_t111*_t112*_t113*_t1303*_t192*_t55*_t566*_t572*_t59 + 0.108e3*_t101*_t107*_t111*_t113*_t1303*_t192*_t55*_t59*_t627*_t632*_t86 + 0.108e3*_t101*_t107*_t112*_t113*_t1303*_t192*_t55*_t59*_t622*_t75*_t86 - 0.16013892144755814*_t1020*_t1310 - _t1020*_t1724*_t2257 - 0.56903112000000011*_t1041*_t2253 - _t1056*_t1303*_t2077 - 0.3e1*_t106*_t2210 + _t107*_t108*_t111*_t112*_t113*_t1198*_t55*_t86*(0.0076057783011271689*_t13*_t88 + _t15*_t556*(_t21*(-4.5394834264334125e-6*_t6 - 0.00011966044238191687*rs - 0.0037946749099983666) + _t6*(-4.5394834264334125e-6*_t21 - 0.00023932088476383374)) - 0.56903112000000011*_t559 - 0.56903112000000011*_t560) + _t107*_t108*_t111*_t112*_t113*_t2003*_t55*_t86*(-0.00060102550308462695*_t100 + 0.13489831084800005*_t90) + 2.1336000000000004*_t107*_t108*_t111*_t112*_t113*_t501*_t504*_t563*_t86 + 2.1336000000000004*_t107*_t108*_t111*_t112*_t113*_t504*_t55*_t563*_t566*_t572 + _t107*_t108*_t111*_t112*_t113*_t504*_t55*_t86*(1.0668000000000002*_t1359 + 1.0668000000000002*_t1360 + 2.1336000000000004*_t1361 + _t1365*(_t21*(5.1062805696663812e-5*_t6 + 0.0013460117253308985*rs + 0.042684757142838772) + _t6*(5.1062805696663812e-5*_t21 + 0.0026920234506617969)) - 0.0047530173110405995*_t1372 - 0.028518103866243601*_t2094 + _t557*(-4.2552338080553174e-6*_t123 + _t21*(8.5104676161106347e-6*_t21 + 0.00044867057511029947) + _t466*(-4.2552338080553174e-6*_t6 - 0.00011216764377757487*rs - 0.0035570630952365644))) + _t107*_t108*_t111*_t112*_t113*_t504*_t86*(-4.2322440842486012e-7*_t100 + 9.4991406376509244e-5*_t90) + _t107*_t108*_t111*_t112*_t113*_t55*_t59*_t86*(_t1356 + _t1365*(-_t21*_t2193 + _t2192 + _t2194*_t466) - _t2182 - _t2184 - _t2185 - _t2187 + _t2189 + _t2196 + _t2199 + _t2202 + _t2204 + _t557*(-_t1122*_t2191 + _t2190*_t466)) + _t107*_t108*_t111*_t112*_t113*_t59*_t86*(3.5705096323807096e-6*_t13*_t88 + _t15*_t556*(_t21*(-2.1310467723876516e-9*_t6 - 5.6174232961306965e-8*rs - 1.7813986657873836e-6) + _t6*(-2.1310467723876516e-9*_t21 - 1.1234846592261393e-7)) - 0.00026712993919153329*_t559 - 0.00026712993919153329*_t560) + 2.1336000000000004*_t107*_t108*_t111*_t113*_t504*_t55*_t563*_t627*_t632*_t86 + 2.1336000000000004*_t107*_t108*_t112*_t113*_t504*_t55*_t563*_t622*_t75*_t86 + _t107*_t111*_t112*_t113*_t1303*_t192*_t504*_t55*_t86*(0.17110862319746156*_t15*_t88 - 38.404800000000002*_t90) + _t107*_t111*_t112*_t113*_t1303*_t192*_t55*_t59*_t86*(_t557*(_t21*(0.00086157714898757822*_t6 + 0.022711108976336863*rs + 0.72021524987916918) + _t6*(0.00086157714898757822*_t21 + 0.045422217952673725)) + 0.108e3*_t559 + 0.108e3*_t560 - 1.4435485646579997*_t561) + 4.2672000000000008*_t107*_t1303*_t192*_t34*_t59*_t75*_t84*_t86*_t92*_t94 + _t108*_t111*_t112*_t113*_t1303*_t504*_t55*_t70*_t86*(-0.057036207732487201*_t100 + 12.801600000000002*_t90) + _t108*_t111*_t112*_t113*_t1303*_t55*_t59*_t70*_t86*(-_t1052 + _t15*_t556*(-_t1050*_t6 - _t1051*_t21)) + 0.30e2*_t108*_t112*_t1303*_t33*_t34*_t590*_t70*_t75*_t84*_t86*_t94 + 0.30e2*_t108*_t1303*_t33*_t34*_t551*_t70*_t84*_t86*_t92*_t94 + 0.30e2*_t108*_t1303*_t33*_t34*_t566*_t572*_t70*_t75*_t84*_t92*_t94 + 0.30e2*_t108*_t1303*_t33*_t34*_t588*_t70*_t75*_t86*_t92*_t94 + 0.20017365180944767*_t108*_t1303*_t33*_t70*_t75*_t84*_t86*_t92*_t94 + _t111*_t112*_t113*_t1303*_t287*_t311*_t504*_t55*_t86*(-0.1140724154649744*_t100 + 25.603200000000005*_t90) + _t111*_t112*_t113*_t1303*_t287*_t311*_t55*_t59*_t86*(0.96236570977199987*_t13*_t88 + _t15*_t556*(_t21*(-0.00057438476599171878*_t6 - 0.015140739317557909*rs - 0.48014349991944616) + _t6*(-0.00057438476599171878*_t21 - 0.030281478635115818)) - 0.72e2*_t559 - 0.72e2*_t560) + _t111*_t112*_t113*_t164*_t192*_t2098*_t418*_t55*_t59*_t86 + _t111*_t112*_t113*_t183*_t2098*_t311*_t420*_t55*_t59*_t86 + _t111*_t112*_t113*_t2098*_t405*_t418*_t421*_t55*_t59*_t86 + 0.5334000000000001*_t112*_t1406*_t34*_t59*_t70*_t75*_t78*_t84*_t86*_t94 + 1.0668000000000002*_t112*_t34*_t551*_t59*_t590*_t70*_t78*_t84*_t86*_t94 + 1.0668000000000002*_t112*_t34*_t566*_t572*_t59*_t590*_t70*_t75*_t78*_t84*_t94 + 1.0668000000000002*_t112*_t34*_t588*_t59*_t590*_t70*_t75*_t78*_t86*_t94 + 0.0071181750583439597*_t112*_t59*_t590*_t70*_t75*_t78*_t84*_t86*_t94 - _t115*_t2009*_t291*_t827 + 0.033724577712000006*_t1198*_t34*_t70*_t75*_t78*_t84*_t86*_t92*_t94 - _t1292*_t2142 - _t1292*_t2151 - _t1292*_t2180 - _t1293*_t2287*_t573 - _t1294*_t2142 - _t1294*_t2151 - 0.2e1*_t1294*_t2154 - _t1294*_t2180 - _t1296*_t2247 - 0.24e2*_t1303*_t1748 - _t1303*_t2000*_t808 - _t1303*_t2259 + 1.0668000000000002*_t1303*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 - _t1304*_t2262 - _t1304*_t2270 - 2.1336000000000004*_t1306*_t1766 - 2.1336000000000004*_t1306*_t606*_t655 - 0.24e2*_t1309*_t1789 - _t1312*_t2272 - _t1312*_t2284 - 0.12e2*_t1316*_t1481 - _t1317*_t2230 + 0.5334000000000001*_t1323*_t1324*_t34*_t572*_t59*_t70*_t75*_t78*_t84*_t92*_t94 - _t1326*_t2292 - _t1326*_t2296 - _t1342*_t1708*_t2250 - _t1342*_t1777 - _t1342*_t1811*_t281 + 0.5334000000000001*_t1342*_t34*_t59*_t70*_t78*_t84*_t86*_t92*_t94 - _t1343*_t2298 - _t1343*_t2301 + 0.5334000000000001*_t1353*_t34*_t566*_t59*_t70*_t75*_t78*_t84*_t92*_t94 - _t1354*_t2292 - _t1354*_t2296 - _t1376*_t2272 - _t1376*_t2284 - _t1377*_t2000*_t867 - _t1378*_t2262 - _t1378*_t2270 - _t1379*_t2230 - _t1382*_t1456*_t1811 - _t1382*_t2312 - _t1383*_t2298 - _t1383*_t2301 + 0.5334000000000001*_t1404*_t34*_t59*_t70*_t75*_t78*_t86*_t92*_t94 - _t1408*_t1456*_t1811 - _t1408*_t2312 - _t1409*_t2298 - _t1409*_t2301 - _t1414*_t2010 - _t1420*_t1448*_t2030 - _t1420*_t1709*_t2038 - _t1421*_t2276 - _t1424*_t2050*_t292 - _t1424*_t2269 - _t1425*_t2261 - _t1430*_t2008 - 0.2e1*_t1433*_t1452 - _t1441*_t2302 - _t1446*_t1811*_t97 - _t1446*_t2286 - _t1446*_t2308 - _t1446*_t379*_t540 - _t1454*_t1811*_t86 - _t1454*_t2297*_t573 - _t1457*_t2008 - _t1459*_t2302 - _t1460*_t2293 - _t1460*_t2295 - _t1460*_t2300 - _t1463*_t2249 - _t1468*_t1471*_t632*(_t1315 + _t567*_t606 + _t576*(0.0023002322622272591*_t15*_t88 - 0.51627999999999996*_t90) + 0.4e1*_t577 + 0.4e1*_t589 + _t99*(_t1389 + _t557*(_t1386*_t6 + _t1387*_t21)))/pow(_t91, 0.5e1) - 0.2e1*_t1471*_t1484*_t1800 - _t1471*_t627*(_t1299*(_t557*(_t21*(1.8533960436637783e-5*_t6 + 0.00048855380592929972*rs + 0.015493030383650725) + _t6*(1.8533960436637783e-5*_t21 + 0.00097710761185859944)) + 2.3232599999999994*_t559 + 2.3232599999999994*_t560 - 0.031053135540068*_t561) + _t14*_t2154*_t775 + _t1479*_t2142 + _t1479*_t2151 + _t1479*_t2180 + _t1481*_t2140 + _t2114*_t2130 + 2.3232599999999994*_t2119 + _t2137*_t574 + _t2141*_t2236 + 0.38720999999999994*_t2147 + _t2221*(0.013801393573363555*_t15*_t88 - 3.0976799999999995*_t90) + 0.2e1*_t2222 + 0.6e1*_t2223 + _t2224*_t2229 - 1.5488399999999998*_t2225 - 0.77441999999999989*_t2227 + 0.6e1*_t2228 + _t2229*_t2234 + _t2229*_t2237 - 0.77441999999999989*_t2231 + 0.6e1*_t2232 + 0.2e1*_t2235 + 0.6e1*_t2238 + 0.6e1*_t2239 + 0.2e1*_t2240 + 0.2e1*_t2248 + _t2299*_t567 + _t576*(-0.77441999999999989*_t1359 - 0.77441999999999989*_t1360 - 1.5488399999999998*_t1361 + _t1365*(_t21*(-3.7067920873275572e-5*_t6 - 0.00097710761185859966*rs - 0.030986060767301454) + _t6*(-3.7067920873275572e-5*_t21 - 0.0019542152237171993)) + 0.0034503483933408887*_t1372 + 0.020702090360045333*_t2094 + _t557*(3.0889934061062971e-6*_t123 + _t21*_t2316 + _t466*(3.0889934061062971e-6*_t6 + 8.1425634321549958e-5*rs + 0.0025821717306084542))) + _t99*(_t1365*(-4.6334901091594465e-6*_t123 + _t21*_t2317 + _t466*(-4.6334901091594465e-6*_t6 - 0.00012213845148232496*rs - 0.0038732575959126822)) - _t1388 + 0.12906999999999999*_t2182 + 0.38720999999999994*_t2183 + 0.12906999999999999*_t2185 + 0.38720999999999994*_t2186 - 0.010351045180022668*_t2188 - 0.0051755225900113342*_t2195 - 0.0011501161311136296*_t2198 - 0.00057505806555681479*_t2241 - 0.00057505806555681479*_t2242 + _t557*(_t1122*(7.7224835152657439e-7*_t6 + 2.0356408580387493e-5*rs + 0.00064554293265211367) + _t466*(-7.7224835152657439e-7*_t21 - 4.0712817160774986e-5)))) - _t1472*(_t1299*(-0.0051755225900113324*_t100 + 1.1616299999999997*_t90) + 0.3e1*_t1385 - 0.77441999999999989*_t1390 + 0.3e1*_t1394 + _t1395*_t2229 + 0.3e1*_t1397 + 0.3e1*_t1405 + 0.6e1*_t1475 + 0.6e1*_t1476 + _t2134 + _t2136 + _t2146 + _t576*(0.010351045180022667*_t13*_t88 + _t15*_t556*(_t21*(-6.1779868122125942e-6*_t6 - 0.00016285126864309992*rs - 0.0051643434612169085) + _t2316*_t6) - 0.77441999999999989*_t559 - 0.77441999999999989*_t560) + _t99*(0.19360499999999997*_t1359 + 0.19360499999999997*_t1360 + 0.38720999999999994*_t1361 + _t1365*(_t21*(9.2669802183188931e-6*_t6 + 0.00024427690296464991*rs + 0.0077465151918253636) + _t2317*_t6) - 0.00086258709833522218*_t1372 - 0.0051755225900113333*_t2094 + _t557*(-7.7224835152657428e-7*_t123 + _t1464*_t21 + _t466*(-7.7224835152657428e-7*_t6 - 2.0356408580387489e-5*rs - 0.00064554293265211356)))) - _t1481*_t2000*_t97 - _t1485*_t2314 - _t164*_t2268*_t501*_t853 - _t1681*_t2250 - _t169*_t2258*_t606 - _t169*_t2258*_t838 - _t1735*_t2251*_t86 - 2.2761244800000004*_t1737*_t2253*_t602 - 5.3340000000000005*_t1741*_t2102 - 0.24e2*_t1751*_t602 - _t1754*_t2252 - _t1755*_t2251 - _t1757*_t2254 - _t1757*_t2265 - _t1757*_t2267 - _t1758*_t2266 - _t1763*_t2252 - _t1764*_t2267 - _t1767*_t2266 - _t1768*_t1811*_t97 - _t1768*_t2286 - _t1768*_t2308 - _t1768*_t379*_t540 - _t1772*_t2277 - _t1773*_t2278 - _t1774*_t2279 - _t1775*_t2282 - _t1776*_t2282 - _t1779*_t2279 - _t178*_t2220 - _t1780*_t2310 - _t1781*_t2277 - 0.12e2*_t1782*_t602 - 0.6e1*_t1788*_t540 - _t1790*_t2254 - _t1790*_t2265 - _t1790*_t2267 - _t1795*_t2278 - _t1795*_t2280 - _t1796*_t2281 - _t1797*_t2278 - _t1798*_t2278 - _t1798*_t2280 - _t1801*_t2314 - _t1802*_t2313 - _t1804*_t2275 - _t1804*_t2289 - _t1804*_t2291 - _t1805*_t2279 - _t1806*_t2313 - _t1808*_t2279 + 0.48e2*_t183*_t2098*_t311*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - _t185*_t2303*_t594 - _t188*_t2098*_t412 - _t2002*_t598 - _t2008*_t2087 - _t2008*_t607 - _t2049*_t2085 - _t2050*_t292*_t635 - _t2090*_t2280 - _t2091*_t2281 - _t2093*_t2303 - _t2098*_t407*_t416 - 0.24e2*_t2101*_t407 - _t2106*_t2259 - _t2110*_t2260 - _t2116*_t2262 - _t2173*_t850 - _t2205*_t427 - _t2206*_t427 - _t2207*_t2260 - 0.12e2*_t2208*_t604 - _t2213*_t427 - _t2219*_t427 - _t2251*_t563*_t818 - _t2252*_t399*_t812 - _t2254*_t812 - 0.72e2*_t2255*_t812 - 0.36e2*_t2256*_t305 - 0.72e2*_t2256*_t312 - _t2258*_t397*_t551 - _t2261*_t848 - _t2261*_t874 - _t2264*_t848 - _t2264*_t874 - _t2269*_t635 - _t2271*_t552 - _t2271*_t594 - _t2273*_t2275 - _t2273*_t2289 - _t2273*_t2291 - _t2274*_t2315 - _t2275*_t2285 - _t2283*_t552 - _t2283*_t594 - _t2285*_t2289 - _t2285*_t2291 - _t2287*_t599 - _t2288*_t2311 - _t2288*_t2315 - _t2290*_t2311 - _t2290*_t2315 - _t2293*_t2294 - _t2294*_t2295 - _t2294*_t2300 - 0.2e1*_t2299*_t98 - _t2310*_t551*_t622 + 1.0668000000000002*_t34*_t551*_t566*_t572*_t59*_t70*_t78*_t84*_t92*_t94 + 1.0668000000000002*_t34*_t551*_t588*_t59*_t70*_t78*_t86*_t92*_t94 + 1.0668000000000002*_t34*_t566*_t572*_t588*_t59*_t70*_t75*_t78*_t92*_t94 + 0.5334000000000001*_t34*_t59*_t590*_t627*_t632*_t70*_t75*_t78*_t84*_t86*_t94 + 0.0071181750583439597*_t551*_t59*_t70*_t78*_t84*_t86*_t92*_t94 + 0.0071181750583439597*_t566*_t572*_t59*_t70*_t75*_t78*_t84*_t92*_t94 + 0.0071181750583439597*_t588*_t59*_t70*_t75*_t78*_t86*_t92*_t94 - 0.0010685197567661331*_t602*_t811 - _t862*(0.033166812000000004*_t1334 + _t1335*(1.4766414121228362e-6*rs + 8.3050698094647697e-6) + 8.3050698094647697e-6*_t1337 + _t1339*(0.033166811999999997*rs + 0.18653999999999998) + _t1340*_t2306 + 0.033166812000000004*_t1341 + _t1787*_t2169 - 0.0004426081251278274*_t2159 + 1.4766414121228361e-6*_t2160 - _t2164*_t619 + _t2165*(-0.00011065203128195685*rs - 0.0006223398834755728) + 0.18653999999999998*_t2166 + 1.6610139618929539e-5*_t2167 - 0.0012446797669511456*_t2168 + _t2170*_t2306 - 5.5415205076431891e-8*_t2171 - 0.0012446797669511456*_t2172 + _t2304*_t36 + _t2304 - _t2305*_t36 - _t2305 + _t2307*_t36 + _t2307 - 0.0002213040625639137*_t547 - 0.0002213040625639137*_t548 + 0.016583406000000002*_t982)) + _t1993*_t69 + _t763*(1.4224000000000001*_hc3[0]*_hc3[10]*_t34*_t59*_t75*_t78*_t84*_t86*_t92*_t94 + 5.6896000000000004*_hc3[10]*_t101*_t108*_t111*_t112*_t113*_t164*_t504*_t55*_t86 + 0.16e2*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t501*_t59*_t86 + 0.16e2*_hc3[10]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t566*_t572*_t59 + 0.16e2*_hc3[10]*_t101*_t111*_t113*_t183*_t192*_t55*_t59*_t627*_t632*_t86 + 0.16e2*_hc3[10]*_t101*_t112*_t113*_t183*_t192*_t55*_t59*_t622*_t75*_t86 + 0.8e1*_hc3[10]*_t108*_t112*_t164*_t33*_t34*_t590*_t75*_t84*_t86*_t94 + 0.8e1*_hc3[10]*_t108*_t164*_t33*_t34*_t551*_t84*_t86*_t92*_t94 + 0.8e1*_hc3[10]*_t108*_t164*_t33*_t34*_t566*_t572*_t75*_t84*_t92*_t94 + 0.8e1*_hc3[10]*_t108*_t164*_t33*_t34*_t588*_t75*_t86*_t92*_t94 + 0.053379640482519379*_hc3[10]*_t108*_t164*_t33*_t75*_t84*_t86*_t92*_t94 + 0.16e2*_hc3[10]*_t111*_t112*_t113*_t183*_t192*_t55*_t563*_t59*_t86 - 0.16e2*_hc3[10]*_t1763 + 0.8e1*_hc3[16]*_t101*_t111*_t112*_t113*_t183*_t192*_t55*_t59*_t86 + 0.4e1*_hc3[16]*_t108*_t164*_t33*_t34*_t75*_t84*_t86*_t92*_t94 - 0.8e1*_hc3[16]*_t1664 - _hc3[16]*_t169*_t316 + 1.4224000000000001*_t101*_t107*_t108*_t111*_t112*_t113*_t501*_t504*_t86 + 1.4224000000000001*_t101*_t107*_t108*_t111*_t112*_t113*_t504*_t55*_t566*_t572 + 1.4224000000000001*_t101*_t107*_t108*_t111*_t113*_t504*_t55*_t627*_t632*_t86 + 1.4224000000000001*_t101*_t107*_t108*_t112*_t113*_t504*_t55*_t622*_t75*_t86 - 5.6896000000000004*_t1017*_t819 - _t1042*_t540 - 0.8e1*_t106*_t1376 - _t1060*_t1793 + _t107*_t108*_t111*_t112*_t113*_t1198*_t55*_t86*(0.0016901729558060374*_t15*_t88 - 0.37935408000000009*_t90) + _t107*_t108*_t111*_t112*_t113*_t504*_t55*_t86*(_t557*(_t21*(1.1347290154814178e-5*_t6 + 0.00029911371674019963*rs + 0.0094855015872975026) + _t6*(1.1347290154814178e-5*_t21 + 0.00059822743348039926)) + 1.4224000000000001*_t559 + 1.4224000000000001*_t560 - 0.019012069244162398*_t561) + _t107*_t108*_t111*_t112*_t113*_t55*_t59*_t86*(-0.2e1*_t1359 - 0.2e1*_t1360 - 0.4e1*_t1361 + _t1365*(_t1048 + _t21*(-_t1049 - 0.080023916653241031)) + 0.0089107936089999982*_t1372 + 0.053464761653999993*_t2094 + _t557*(7.9775661943294277e-6*_t123 + _t1295*_t21 + _t466*_t555)) + _t107*_t108*_t111*_t112*_t113*_t59*_t86*(7.9344658497349098e-7*_t15*_t88 - 0.00017808662612768886*_t90) + _t107*_t111*_t112*_t113*_t1303*_t192*_t423*_t55*_t59*_t86 + _t108*_t111*_t112*_t113*_t1303*_t310*_t55*_t59*_t70*_t86 + 0.20e2*_t108*_t1303*_t33*_t34*_t70*_t75*_t84*_t86*_t92*_t94 + _t111*_t112*_t113*_t1303*_t287*_t311*_t424*_t55*_t59*_t86 + 0.71120000000000005*_t112*_t34*_t59*_t590*_t70*_t75*_t78*_t84*_t86*_t94 - _t1206*_t1430 - _t1206*_t1457 - _t1206*_t2087 - _t1206*_t607 - 0.4e1*_t1293*_t1709 - _t1304*_t316 - _t1383*_t178 - _t1409*_t178 - _t1412*_t1821 - _t1414*_t1828 - 0.16e2*_t1416 - _t1418*_t1427 - 0.4e1*_t1419 - _t1422*_t552 - _t1422*_t594 - _t1425*_t2089 - _t1431*_t2093 - _t1432*_t594 - 0.2e1*_t1434 - 0.2e1*_t1435 - 0.2e1*_t1436 - 0.4e1*_t1438*_t1459 - 0.2e1*_t1445 - 0.2e1*_t1447 - 0.2e1*_t1449 - 0.2e1*_t1453 - 0.2e1*_t1455 - 0.4e1*_t1461*_t616 - 0.2e1*_t1473 - 0.4e1*_t1481*_t98 - 0.2e1*_t1486 - _t1757*_t2086 - 0.8e1*_t1767*_t540 - _t1790*_t2086 - _t1796*_t2092 - _t1823*_t2085 - _t2086*_t812 - _t2086*_t847 - _t2089*_t848 - _t2089*_t874 - 0.4e1*_t2090*_t611 - _t2091*_t2092 + 0.71120000000000005*_t34*_t551*_t59*_t70*_t78*_t84*_t86*_t92*_t94 + 0.71120000000000005*_t34*_t566*_t572*_t59*_t70*_t75*_t78*_t84*_t92*_t94 + 0.71120000000000005*_t34*_t588*_t59*_t70*_t75*_t78*_t86*_t92*_t94 + 0.0047454500388959732*_t59*_t70*_t75*_t78*_t84*_t86*_t92*_t94)) + _t1287*_t1815 + _t1491*_t1809 + _t1491*_t381*(-_t1813 + _t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63*(-_t1810 - 0.3e1*_t455)) + _t160*(-_t1*_t1079*_t23*_t55*_t57*_t59*_t61*_t62*_t63*_t921 + _t1079*_t157*_t23*_t55*_t56*_t59*_t61*_t62*_t63*(_t1997 + 0.108e3*_t455) + _t1079*_t219*_t23*_t248*_t55*_t59*_t61*_t62*_t63*(-_t1998 - 0.72e2*_t455) + _t1198*_t23*_t55*_t56*_t57*_t61*_t62*_t63*(-_t1995 - 0.56903112000000011*_t455) - _t1942*_t23*_t55*_t56*_t57*_t59*_t61*_t62*_t63 - _t2083 + _t23*_t504*_t55*_t56*_t57*_t61*_t62*_t63*(1.0668000000000002*_t1144 + 1.0668000000000002*_t1147 + _t1996) + _t23*_t56*_t57*_t59*_t61*_t62*_t63*(-_t1994 - 0.00026712993919153329*_t455)) + _t1814*_t538 - _t1993*_t69;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void gap_t_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(_t1, 0.1e1 / 0.6e1)/(0.4e1*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.4e1);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.4e1)*_t2/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.3e1 / 0.8e1)*_t2/(rs * rs);
#endif

  const double f = _t3*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t4*xt;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t4;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t5*xt;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t5;
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = -0.15e2 / 0.16e2*_t1*_t2*xt;
  out[9] = d3f_drs3;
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
  const double _t21 = (_t10 * _t10)*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = _t10*_t2;
  const double _t24 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t25 = -0.30559965720000004*_t8 - 0.4723158174*_t9 - 0.12260798032*rs - 0.4461682864;
  const double _t26 = _t13*_t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t23*(-0.15279982860000002*_t15 + 0.2361579087*_t16 - 0.12260798032);
  const double _t28 = _t19*_t20;
  const double _t29 = _t2*_t21/pow(_t5, 0.5e1);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.0132882934*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t22 - 0.0265765868*_t10*_t14 + _t18*_t2 + _t23*_t26;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (_t10 * _t10 * _t10)*(-0.0265765868*rs - 0.124364)/((_t12 * _t12 * _t12)*pow(_t5, 0.6e1)) - 0.039864880200000001*_t10*_t26 + _t13*_t19*_t23*_t25*(-0.45839948580000006*_t8 - 0.70847372610000003*_t9 - 0.18391197048000002*rs - 0.66925242959999998) + _t13*_t24*_t27 + _t14*_t2*(-0.17711843152500001/pow(rs, 0.5e1 / 0.2e1) + 0.038199957150000005/_t3) + 0.2e1*_t17*_t2*_t26 - _t17*_t23*_t28 - 0.039864880200000001*_t18 + 0.039864880200000001*_t22 - _t25*_t29 - _t27*_t28 - _t29*(-0.61119931440000008*_t8 - 0.94463163480000001*_t9 - 0.24521596064000001*rs - 0.89233657280000001);
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void gap_t_z1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(_t1, 0.1e1 / 0.6e1)/(0.2e1*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + 0.2e1*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.2e1);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.4e1)*_t2/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.3e1 / 0.8e1)*_t2/(rs * rs);
#endif

  const double f = _t3*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t4*xt;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t4;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t5*xt;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t5;
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = -0.15e2 / 0.16e2*_t1*_t2*xt;
  out[9] = d3f_drs3;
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
  const double _t50 = (_t36 * _t36)*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = -0.30559965720000004*_t26 - 0.4723158174*_t27 - 0.12260798032*rs - 0.4461682864;
  const double _t53 = _t2*_t52;
  const double _t54 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t55 = _t36*_t38;
  const double _t56 = _t54*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = _t19*_t42;
  const double _t59 = -0.02229742593*_t44 + 0.087449329499999992*_t45 - 0.033551767079999996;
  const double _t60 = _t43*_t59;
  const double _t61 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t62 = (0.1e1 / (_t34 * _t34));
  const double _t63 = (_t32 * _t32)*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = _t14*_t19;
  const double _t66 = -0.089189703719999999*_t26 - 0.34979731799999997*_t27 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t67 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t68 = _t32*_t35*_t67;
  const double _t69 = _t66*_t68;
  const double _t70 = _t14*_t69;
  const double _t71 = _t29*_t31;
  const double _t72 = -0.078491368499999992*_t44 + 0.10973915025*_t45 - 0.038873070599999997;
  const double _t73 = _t21*_t71;
  const double _t74 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t75 = (0.1e1 / (_t30 * _t30));
  const double _t76 = (_t28 * _t28)*_t75;
  const double _t77 = _t74*_t76;
  const double _t78 = _t2*_t48;
  const double _t79 = -0.31396547399999997*_t26 - 0.438956601*_t27 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t80 = _t21*_t79;
  const double _t81 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t82 = _t28*_t31*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.1e1 / (_t3));
  const double _t84 = pow(rs, -0.5e1 / 0.2e1);
  const double _t85 = _t40*(0.038199957150000005*_t83 - 0.17711843152500001*_t84);
  const double _t86 = 0.039864880200000001*_t51;
  const double _t87 = 0.0265765868*rs + 0.124364;
  const double _t88 = (_t36 * _t36 * _t36)/((_t37 * _t37 * _t37)*pow(_t6, 0.6e1));
  const double _t89 = 0.039864880200000001*_t52*_t56;
  const double _t90 = -0.15279982860000002*_t44 + 0.2361579087*_t45 - 0.12260798032;
  const double _t91 = _t2*_t56*_t90;
  const double _t92 = _t36*_t49*_t78;
  const double _t93 = _t90*_t92;
  const double _t94 = _t46*_t92;
  const double _t95 = 0.2e1*_t38*_t46*_t53*_t54;
  const double _t96 = _t50/pow(_t6, 0.5e1);
  const double _t97 = _t2*_t96*(-0.61119931440000008*_t26 - 0.94463163480000001*_t27 - 0.24521596064000001*rs - 0.89233657280000001);
  const double _t98 = _t53*_t96;
  const double _t99 = _t43*(0.011148712965*_t83 - 0.13117399424999998*_t84);
  const double _t100 = (_t32 * _t32 * _t32)/(pow(_t10, 0.6e1)*(_t34 * _t34 * _t34));
  const double _t101 = 1.1696446794910409*_t13;
  const double _t102 = _t52*_t55*_t78*(-0.45839948580000006*_t26 - 0.70847372610000003*_t27 - 0.18391197048000002*rs - 0.66925242959999998);
  const double _t103 = 0.006592159813231138*_t69;
  const double _t104 = _t14*(-0.04459485186*_t44 + 0.17489865899999998*_t45 - 0.067103534159999992);
  const double _t105 = _t32*_t61*_t62;
  const double _t106 = _t104*_t105;
  const double _t107 = _t105*_t14*_t59;
  const double _t108 = _t104*_t68;
  const double _t109 = _t35*_t66;
  const double _t110 = _t101*_t109*_t59*_t67;
  const double _t111 = _t14*_t63/pow(_t10, 0.5e1);
  const double _t112 = _t111*(-0.17837940744*_t26 - 0.69959463599999994*_t27 - 0.13420706831999998*rs - 0.48946631759999998);
  const double _t113 = _t111*_t66;
  const double _t114 = _t109*_t32*_t61*(-0.13378455557999999*_t26 - 0.52469597699999992*_t27 - 0.10065530123999999*rs - 0.36709973819999997);
  const double _t115 = _t21*(-0.15698273699999998*_t44 + 0.2194783005*_t45 - 0.077746141199999994);
  const double _t116 = _t28*_t74;
  const double _t117 = _t116*_t75;
  const double _t118 = _t31*_t80;
  const double _t119 = _t76/pow(_t22, 0.5e1);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482233974552045*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063883732000000002*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t51 - _t19*_t60 - _t19*_t70 + _t19*(_t20*_t77 + _t39*(-0.0040608979078130226*_t26 - 0.0062762711590720255*_t27 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t42*(0.00019598426020565857*_t26 + 0.00076863994083187757*_t27 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t47 + _t50*_t78 - _t57 + _t60 + _t64*(0.0021973866044103793*rs + 0.019751789702565206) + _t70 + _t71*(0.0020057286198268969*_t26 + 0.0028042185857914933*_t27 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t72*_t73 + _t80*_t82) + 0.0043947732088207587*_t32*_t58 - 0.0265765868*_t36*_t39 + _t47 + _t57 + _t64*_t65;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t100*_t101*_t19 + _t102 + _t103*_t19 + _t106*_t19 + _t107*_t19 - _t108*_t19 - _t110*_t19 + _t112*_t19 + _t113*_t19 - _t114*_t65 + _t17*_t64*(-0.013184319626462276*_t16 - 0.006592159813231138*_t18 + 0.013184319626462276) - _t19*_t99 + _t19*(_t100*(-0.0043947732088207587*rs - 0.039503579405130412) - _t102 - _t103 - _t106 - _t107 + _t108 + _t110 - _t112 - _t113 + _t114*_t14 - _t115*_t117 + _t115*_t82 + _t116*_t118*(-0.47094821099999995*_t26 - 0.65843490149999995*_t27 - 0.11661921179999998*rs - 0.57805947899999999) - _t117*_t21*_t72 + 0.2e1*_t118*_t72*_t81 - _t119*_t21*(-0.62793094799999993*_t26 - 0.877913202*_t27 - 0.15549228239999999*rs - 0.77074597200000006) - _t119*_t80 + _t39*(-0.0030456734308597672*_t44 + 0.0047072033693040189*_t45 - 0.0024438762235103788) + _t42*(0.00014698819515424394*_t44 - 0.00057647995562390821*_t45 + 0.00022117861060766742) + 0.006592159813231138*_t64 + _t71*(0.0015042964648701725*_t44 - 0.0021031639393436202*_t45 + 0.00074500704726824379) + _t73*(0.039245684249999996*_t83 - 0.16460872537499999*_t84) + 0.019165119600000002*_t77 - 0.019165119600000002*_t79*_t82 - _t85 - _t86 + _t87*_t88 + _t89 - _t91 + _t93 + _t94 - _t95 + _t97 + _t98 + _t99 + (_t28 * _t28 * _t28)*(-0.0127767464*rs - 0.062179999999999999)/(pow(_t22, 0.6e1)*(_t30 * _t30 * _t30))) - 0.039864880200000001*_t39*_t46 + 0.006592159813231138*_t58*_t59 + _t85 + _t86 - _t87*_t88 - _t89 + _t91 - _t93 - _t94 + _t95 - _t97 - _t98;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_gap_z0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[10];
  gap_t_z0(p, rs, xt, _hc0);
  double _hc1[4];
  f_pw_zeta0(p, rs, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.30e2;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t5 = (_t4 * _t4 * _t4);
  const double _t6 = sqrt(rs);
  const double _t7 = 0.079280000000000003*_t6 + 0.049529999999999998*rs + 1.07924;
  const double _t8 = _t6*_t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = pow(rs, 0.3e1 / 0.2e1);
  const double _t12 = 0.099059999999999995*_t11;
  const double _t13 = (rs * rs);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (rs * rs * rs);
  const double _t16 = (rs * rs * rs * rs);
  const double _t17 = pow(rs, 0.5e1);
  const double _t18 = pow(rs, 0.6e1);
  const double _t19 = pow(rs, 0.7e1);
  const double _t20 = _t10*_t12 + _t14*(0.0059790512000000001*_t15 - 0.00167766828*_t16 + 0.00030277304*_t17 - 2.7125407999999998e-5*_t18 + 9.1715398000000002e-7*_t19);
  const double _t21 = (0.1e1 / (_t6));
  const double _t22 = -0.2e1*((_hc1[0]) * (_hc1[0])) + 0.023653546799999998*_t21*_t9;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = (0.1e1 / (_t8 * _t8));
  const double _t26 = -0.02504*_t15 + 0.0070260000000000001*_t16 - 0.001268*_t17 + 0.0001136*_t18 - 3.8410000000000002e-6*_t19;
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = _t14*_t23*(0.0011715601730039999*_t15*_t25 - 0.23877999999999999*_t27) - _t20*_t24;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t29*_t5;
  const double _t31 = _t3*_t30;
  const double _t32 = 0.17780000000000001*rs + 0.1e1;
  const double _t33 = log(rs);
  const double _t34 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _t1*_t35;
  const double _t37 = _t33*_t36;
  const double _t38 = _t32*_t37;
  const double _t39 = 0.031091000000000001*_t38;
  const double _t40 = _t39*rs + 0.30e2;
  const double _t41 = _t1*_t40;
  const double _t42 = (0.1e1 / (_t32));
  const double _t43 = _t34*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _t31*_t44;
  const double _t46 = _t14*_t23;
  const double _t47 = _t15*_t25;
  const double _t48 = _t27 - 0.0049064417999999995*_t47;
  const double _t49 = 0.23877999999999999*_t48;
  const double _t50 = _t46*_t49;
  const double _t51 = _hc1[0] - _t45*_t50;
  const double _t52 = _t20*_t23;
  const double _t53 = _t31*_t52;
  const double _t54 = (_t34 * _t34);
  const double _t55 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t56 = (0.1e1 / (_t2 * _t2));
  const double _t57 = _t55*_t56;
  const double _t58 = (0.1e1 / (_t32 * _t32));
  const double _t59 = _t23*_t58;
  const double _t60 = (_t40 * _t40);
  const double _t61 = pow(_t4, 0.6e1);
  const double _t62 = (0.1e1 / (_t28 * _t28));
  const double _t63 = _t61*_t62;
  const double _t64 = _t60*_t63;
  const double _t65 = _t59*_t64;
  const double _t66 = _t57*_t65;
  const double _t67 = _t44*_t53 + _t48*_t54*_t66 + 0.1e1;
  const double _t68 = (0.1e1 / (_t67));
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = _t31*_t48;
  const double _t70 = (0.1e1 / (rs));
  const double _t71 = _t33*_t70;
  const double _t72 = _t69*_t71;
  const double _t73 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t74 = _hc0[1]*_t73;
  const double _t75 = _t23*_t74;
  const double _t76 = 0.014847817960000001*_t75;
  const double _t77 = _hc0[0]*_hc0[1];
  const double _t78 = _t40*_t77;
  const double _t79 = _t31*_t43;
  const double _t80 = 0.47755999999999998*_t48;
  const double _t81 = _t46*_t80;
  const double _t82 = _t79*_t81;
  const double _t83 = 0.47755999999999998*_hc0[1]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 - _t72*_t76 - _t78*_t82;
  const double _t84 = _t33*rs;
  const double _t85 = 0.062182000000000001*_t84;
  const double _t86 = _t53*_t74;
  const double _t87 = _t43*_t53;
  const double _t88 = 0.2e1*_t87;
  const double _t89 = _t40*_t43;
  const double _t90 = _t48*_t89;
  const double _t91 = _t23*_t90;
  const double _t92 = 0.124364*_t84;
  const double _t93 = pow(_hc0[0], 0.5e1);
  const double _t94 = _t56*_t63;
  const double _t95 = _t93*_t94;
  const double _t96 = _hc0[1]*_t95;
  const double _t97 = _t92*_t96;
  const double _t98 = 0.4e1*_t48;
  const double _t99 = _t54*_t65;
  const double _t100 = _t56*_t99;
  const double _t101 = _t100*_t74;
  const double _t102 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t103 = 0.4e1*_hc0[1]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.2e1*_hc0[1]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _t101*_t98 - _t78*_t88 - _t85*_t86 - _t91*_t97;
  const double _t104 = (0.1e1 / (_t67 * _t67));
  const double _t105 = _t104*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = ((_hc0[1]) * (_hc0[1]));
  const double _t107 = _t106*_t23;
  const double _t108 = 0.074239089800000005*_t1*_t107;
  const double _t109 = _t106*_t40;
  const double _t110 = _t109*_t79;
  const double _t111 = _t102*_t55;
  const double _t112 = _t111*_t30;
  const double _t113 = _t46*_t48;
  const double _t114 = _t112*_t113;
  const double _t115 = _t109*_t43;
  const double _t116 = 1.9102399999999999*_t115;
  const double _t117 = 2.3877999999999999*_t1*_t106*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 0.059391271840000003*_t106*_t23*_t29*_t33*_t48*_t5*_t55*_t56*_t70 - _t108*_t72 - _t110*_t81 - _t114*_t116;
  const double _t118 = _t104*_t83;
  const double _t119 = 0.2e1*_t118;
  const double _t120 = _t106*_t84;
  const double _t121 = _t1*_t53;
  const double _t122 = _t120*_t121;
  const double _t123 = _t30*_t52;
  const double _t124 = _t123*_t57;
  const double _t125 = pow(_hc0[0], 0.6e1);
  const double _t126 = _t107*_t125;
  const double _t127 = (_t33 * _t33);
  const double _t128 = _t127*_t13;
  const double _t129 = _t128*_t94;
  const double _t130 = _t126*_t129;
  const double _t131 = _t109*_t87;
  const double _t132 = _t23*_t57;
  const double _t133 = _t120*_t63;
  const double _t134 = _t132*_t133;
  const double _t135 = _t134*_t90;
  const double _t136 = _t102*_t125;
  const double _t137 = _t133*_t91;
  const double _t138 = _t123*_t56;
  const double _t139 = _t106*_t138;
  const double _t140 = 0.8e1*_t43;
  const double _t141 = _t111*_t123;
  const double _t142 = _t109*_t141;
  const double _t143 = 0.058877301599999994*_t15*_t25 - 0.12e2*_t27;
  const double _t144 = _t1*_t106;
  const double _t145 = _t100*_t144;
  const double _t146 = 0.36e2*_t27 - 0.17663190479999999*_t47;
  const double _t147 = _t106*_t99;
  const double _t148 = _t111*_t147;
  const double _t149 = 0.11775460319999999*_t15*_t25 - 0.24e2*_t27;
  const double _t150 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t151 = _t125*_t150;
  const double _t152 = _t147*_t151;
  const double _t153 = 0.248728*_t120*_t124 - 0.31091000000000002*_t122 + _t130*(3.7942506757441162e-5*_t15*_t25 - 0.0077332022480000005*_t27) - 0.2e1*_t131 - 1.1192760000000002*_t135 + 0.99491200000000002*_t136*_t137 + 0.10e2*_t139*_t44 - _t140*_t142 + _t143*_t145 + _t146*_t148 + _t149*_t152;
  const double _t154 = _t84*_t86;
  const double _t155 = 0.4e1*_t87;
  const double _t156 = 0.248728*_t84;
  const double _t157 = _t91*_t96;
  const double _t158 = 0.8e1*_t48;
  const double _t159 = 0.8e1*_hc0[1]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _t101*_t158 - 0.124364*_t154 - _t155*_t78 - _t156*_t157;
  const double _t160 = (0.1e1 / (_t67 * _t67 * _t67));
  const double _t161 = _t160*_t51;
  const double _t162 = _t103*_t161;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t163 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t164 = _t163*_t23;
  const double _t165 = _t102*_t164;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t166 = _t48*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = _t166*_t30*_t93;
  const double _t168 = _t102*_t73;
  const double _t169 = _t163*_t43;
  const double _t170 = _t168*_t169;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t171 = _t30*_t40;
  const double _t172 = _t113*_t171;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = 17.192160000000001*_t172;
  const double _t174 = _t103*_t104;
  const double _t175 = _t103*_t159;
  const double _t176 = _t160*_t83;
  const double _t177 = _t163*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t178 = _t56*_t73;
  const double _t179 = _t123*_t178;
  const double _t180 = _t102*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t181 = _t123*_t180;
  const double _t182 = _t129*_t93;
  const double _t183 = pow(_hc0[0], 0.7e1);
  const double _t184 = _t183*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t185 = _hc0[0]*_t40;
  const double _t186 = _t100*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = 0.24e2*_t186;
  const double _t188 = _hc0[0]*_t187;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = _t84*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _t164*_t189;
  const double _t191 = _t73*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t192 = _t189*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _t150*_t184;
  const double _t194 = _t123*_t40;
  const double _t195 = 0.72e2*_t194;
  const double _t196 = _t150*_t93;
  const double _t197 = 0.192e3*_t27 - 0.94203682559999991*_t47;
  const double _t198 = _t163*_t99;
  const double _t199 = _t197*_t198;
  const double _t200 = 1.7663190479999997*_t15*_t25 - 0.360e3*_t27;
  const double _t201 = pow(_t2, -0.5e1);
  const double _t202 = _t120*_t124;
  const double _t203 = 0.16e2*_t43;
  const double _t204 = 0.72e2*_t27 - 0.35326380959999998*_t47;
  const double _t205 = 0.23550920639999998*_t15*_t25 - 0.48e2*_t27;
  const double _t206 = -0.62182000000000004*_t122 + _t130*(7.5885013514882324e-5*_t15*_t25 - 0.015466404496000001*_t27) - 0.4e1*_t131 - 2.2385520000000003*_t135 + 1.989824*_t136*_t137 + 0.20e2*_t139*_t44 - _t142*_t203 + _t145*_t149 + _t148*_t204 + _t152*_t205 + 0.49745600000000001*_t202;
  const double _t207 = _t159*_t161;
  const double _t208 = 0.6e1*_t87;
  const double _t209 = 0.12e2*_t48;
  const double _t210 = _t51/(_t67 * _t67 * _t67 * _t67);
  const double _t211 = _t210*(0.12e2*_hc0[1]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.6e1*_hc0[1]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _t101*_t209 - 0.18654599999999999*_t154 - 0.37309199999999998*_t157*_t84 - _t208*_t78);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t212 = _t46*_t69;
  const double _t213 = _t41*_t42;
  const double _t214 = _hc0[0]*_hc0[4];
  const double _t215 = _t214*_t40;
  const double _t216 = (0.1e1 / (_t15));
  const double _t217 = 0.0055279798000000008*rs;
  const double _t218 = _t217 + 0.031091000000000001;
  const double _t219 = _t218*_t36;
  const double _t220 = _hc0[0]*_t35;
  const double _t221 = _hc0[4]*_t220;
  const double _t222 = _t221*_t32;
  const double _t223 = (0.1e1 / (_t54));
  const double _t224 = _t1*_t223;
  const double _t225 = _t224*_t33;
  const double _t226 = _t225*rs;
  const double _t227 = _t226*_t32;
  const double _t228 = _t217*_t37 + _t219 + _t222*_t85 - 0.00020745330028025126*_t227 + _t39;
  const double _t229 = _t1*_t228;
  const double _t230 = _t50*_t79;
  const double _t231 = _t13*_t25;
  const double _t232 = -0.075119999999999992*_t13 + 0.028104000000000001*_t15 - 0.0063400000000000001*_t16 + 0.00068159999999999998*_t17 - 2.6887000000000002e-5*_t18;
  const double _t233 = _hc1[0]*_t232;
  const double _t234 = _hc1[1]*_t26;
  const double _t235 = 0.00038898270590399998*_t21 + 0.00048603212470799991;
  const double _t236 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t237 = _t15*_t236;
  const double _t238 = _t237*(_t21*(0.00038898270590399998*_t6 + 0.00024301606235399995*rs + 0.0052952282482319991) + _t235*_t6);
  const double _t239 = -0.014719325399999999*_t231 + _t233 + _t234 + _t238;
  const double _t240 = _t239*_t31;
  const double _t241 = _t240*_t46;
  const double _t242 = (0.1e1 / (_t22 * _t22));
  const double _t243 = 0.4e1*_hc1[0];
  const double _t244 = (0.1e1 / (_t11));
  const double _t245 = _t244*_t9;
  const double _t246 = 0.00093762659515199995*_t21 + 0.0011715601730039999;
  const double _t247 = 0.00093762659515199995*_t6 + 0.00058578008650199995*rs + 0.012763926924215999;
  const double _t248 = _t21*_t25;
  const double _t249 = _hc1[1]*_t243 + 0.011826773399999999*_t245 + _t248*(_t21*_t247 + _t246*_t6);
  const double _t250 = _t242*_t249;
  const double _t251 = _t14*_t250;
  const double _t252 = _t251*_t49;
  const double _t253 = _t216*_t23;
  const double _t254 = _hc1[1]*_t52;
  const double _t255 = 9.2881290515757115e-5*_t21 + 0.00011605475073777621;
  const double _t256 = 9.2881290515757115e-5*_t6 + 5.8027375368888105e-5*rs + 0.0012643946011128367;
  const double _t257 = _hc1[0]*_t20;
  const double _t258 = _t250*_t257;
  const double _t259 = _hc1[1]*_t9;
  const double _t260 = -0.039640000000000002*_t21 - 0.049529999999999998;
  const double _t261 = 0.039640000000000002*_t6 + 0.024764999999999999*rs + 0.53961999999999999;
  const double _t262 = -_t21*_t261 + _t260*_t6;
  const double _t263 = _t25*_t262;
  const double _t264 = _hc1[0]*_t263;
  const double _t265 = 0.14859*_t10*_t6 + _t12*_t259 + _t12*_t264 + _t14*(0.017937153599999998*_t13 - 0.0067106731199999999*_t15 + 0.0015138651999999999*_t16 - 0.000162752448*_t17 + 6.4200778600000003e-6*_t18) + _t216*(-0.0119581024*_t15 + 0.0033553365599999999*_t16 - 0.00060554608*_t17 + 5.4250815999999996e-5*_t18 - 1.83430796e-6*_t19);
  const double _t266 = _t24*_t265;
  const double _t267 = _t252 + _t253*(0.0023431203460079998*_t15*_t25 - 0.47755999999999998*_t27) + _t254 + _t258 + _t266 + _t46*(-0.0035146805190119997*_t231 + 0.23877999999999999*_t233 + 0.23877999999999999*_t234 + _t237*(_t21*_t256 + _t255*_t6));
  const double _t268 = _t5*_t62;
  const double _t269 = _t267*_t268;
  const double _t270 = _t3*_t44;
  const double _t271 = _t269*_t270;
  const double _t272 = 0.47755999999999998*_hc0[4]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 + _hc1[1] + 0.042455084000000004*_t1*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 0.47755999999999998*_t1*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5 - 0.0015932488193019971*_t212*_t213 - _t215*_t82 - _t229*_t230 - 0.23877999999999999*_t241*_t44 - _t252*_t45 - _t271*_t50;
  const double _t273 = _t42*_t53;
  const double _t274 = _t273*_t41;
  const double _t275 = 8.9043313063844429e-5*rs + 0.00089043313063844424;
  const double _t276 = _t275*_t66;
  const double _t277 = _t276*_t48;
  const double _t278 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t279 = _t100*_t73;
  const double _t280 = _t279*_t98;
  const double _t281 = _t229*_t87;
  const double _t282 = _t20*_t250;
  const double _t283 = _t282*_t31;
  const double _t284 = _t283*_t44;
  const double _t285 = _t54*_t64;
  const double _t286 = _t285*_t58;
  const double _t287 = _t250*_t48;
  const double _t288 = _t287*_t57;
  const double _t289 = _t286*_t288;
  const double _t290 = _t48*_t57;
  const double _t291 = _t54*_t59;
  const double _t292 = _t290*_t291;
  const double _t293 = _t292*_t63;
  const double _t294 = 0.011055959600000002*rs;
  const double _t295 = _t294 + 0.062182000000000001;
  const double _t296 = _t295*_t36;
  const double _t297 = 0.124364*_t222;
  const double _t298 = -0.00041490660056050251*_t227 + _t294*_t37 + _t296 + _t297*_t84 + 0.062182000000000001*_t38;
  const double _t299 = _t298*_t40;
  const double _t300 = _t293*_t299;
  const double _t301 = _t265*_t31;
  const double _t302 = _t23*_t44;
  const double _t303 = _t269*_t52;
  const double _t304 = _t270*_t303;
  const double _t305 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t306 = 0.0070293610380239993*_t25;
  const double _t307 = 0.00018576258103151423*_t21 + 0.00023210950147555242;
  const double _t308 = 0.47755999999999998*_t251;
  const double _t309 = _t308*_t48;
  const double _t310 = _t253*(0.0046862406920159996*_t15*_t25 - 0.95511999999999997*_t27) + 0.2e1*_t254 + 0.2e1*_t258 + 0.2e1*_t266 + _t309 + _t46*(-_t13*_t306 + 0.47755999999999998*_t233 + 0.47755999999999998*_t234 + _t237*(_t21*(0.00018576258103151423*_t6 + 0.00011605475073777621*rs + 0.0025287892022256733) + _t307*_t6));
  const double _t311 = _t305*_t310;
  const double _t312 = _t311*_t61;
  const double _t313 = _t312*_t60;
  const double _t314 = _t292*_t313;
  const double _t315 = 0.4e1*_hc0[4]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.2e1*_hc0[4]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _hc0[4]*_t280 + 0.17780000000000001*_t1*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 - _t215*_t88 - _t23*_t239*_t54*_t55*_t56*_t58*_t60*_t61*_t62 + _t23*_t278*_t54*_t55*_t56*_t60*_t61*_t62*(0.35560000000000003*_t27 - 0.0017447307040799999*_t47) - 0.0066724550603149224*_t274 - _t277 - _t281 - _t284 - _t289 - _t300 - _t301*_t302 - _t304 - _t314;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t316 = _t104*_t272;
  const double _t317 = _t104*_t315;
  const double _t318 = _t161*_t315;
  const double _t319 = _hc0[1]*_hc0[4];
  const double _t320 = _t1*_t23;
  const double _t321 = _t320*_t72;
  const double _t322 = _hc0[1]*_t35;
  const double _t323 = _t322*_t73;
  const double _t324 = _t23*_t323;
  const double _t325 = 0.0031864976386039942*_t212;
  const double _t326 = _t325*_t42;
  const double _t327 = _hc0[0]*_hc0[5];
  const double _t328 = _t327*_t40;
  const double _t329 = _t319*_t40;
  const double _t330 = 0.95511999999999997*_t48;
  const double _t331 = _t40*_t74;
  const double _t332 = _t30*_t56;
  const double _t333 = _t331*_t332;
  const double _t334 = _t333*_t43;
  const double _t335 = _t113*_t58;
  const double _t336 = _t333*_t335;
  const double _t337 = 1.9102399999999999*_t43;
  const double _t338 = _t111*_t319;
  const double _t339 = _t239*_t71;
  const double _t340 = _t31*_t339;
  const double _t341 = 0.014847817960000001*_t74;
  const double _t342 = _t31*_t71;
  const double _t343 = _t287*_t342;
  const double _t344 = _t228*_t77;
  const double _t345 = _t239*_t46;
  const double _t346 = 0.47755999999999998*_t345;
  const double _t347 = _t78*_t79;
  const double _t348 = _hc0[1]*_t220;
  const double _t349 = _t33*_t348;
  const double _t350 = _t32*_t348;
  const double _t351 = 0.062182000000000001*_t350;
  const double _t352 = _t223*_t32;
  const double _t353 = _t352*_t77;
  const double _t354 = 0.00041490660056050251*_t84;
  const double _t355 = _hc0[5]*_t220;
  const double _t356 = 0.062182000000000001*_t32;
  const double _t357 = _t356*_t84;
  const double _t358 = _hc0[4]*_t322;
  const double _t359 = _t294*_t349 + _t33*_t351 + _t351 - _t353*_t354 + _t355*_t357 + _t357*_t358;
  const double _t360 = _t1*_t359;
  const double _t361 = _t269*_t3;
  const double _t362 = _t166*_t361;
  const double _t363 = _t43*_t81;
  const double _t364 = _t361*_t363;
  const double _t365 = 0.084910168000000008*_hc0[0]*_hc0[1]*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 0.95511999999999997*_hc0[0]*_hc0[1]*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 2.3877999999999999*_hc0[1]*_hc0[4]*_t1*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 0.029695635920000001*_hc0[1]*_hc0[4]*_t23*_t29*_t33*_t48*_t5*_t55*_t56*_t70 + 0.47755999999999998*_hc0[1]*_t14*_t228*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t23*_t239*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t23*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.029695635920000001*_hc0[1]*_t14*_t23*_t29*_t3*_t33*_t48*_t5*_t73 + 0.0031864976386039942*_hc0[1]*_t14*_t23*_t29*_t40*_t42*_t48*_t5*_t56*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t242*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 + 0.0026399420332880001*_hc0[1]*_t23*_t29*_t3*_t33*_t42*_t48*_t5*_t70*_t73 + 0.47755999999999998*_hc0[5]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 - _t172*_t337*_t338 - _t230*_t360 - _t253*_t330*_t334 - _t309*_t347 - 0.029695635920000001*_t319*_t321 - 9.9071398081836786e-5*_t324*_t72 - _t326*_t78 - _t328*_t82 - _t329*_t82 - 0.084910168000000008*_t336*_t34 - _t340*_t76 - _t341*_t343 - _t344*_t82 - _t346*_t347 - _t362*_t76 - _t364*_t78;
  const double _t366 = _t323*_t53;
  const double _t367 = 0.013344910120629845*_t273;
  const double _t368 = _t40*_t88;
  const double _t369 = _t48*_t65;
  const double _t370 = _t275*_t369;
  const double _t371 = _t56*_t74;
  const double _t372 = 0.4e1*_t371;
  const double _t373 = _t138*_t331*_t58;
  const double _t374 = _hc0[1]*_t180;
  const double _t375 = _t278*_t64;
  const double _t376 = _t375*_t54;
  const double _t377 = _t23*_t376;
  const double _t378 = _t374*_t377;
  const double _t379 = 0.49745600000000001*_t132;
  const double _t380 = _t319*_t379;
  const double _t381 = _t140*_t141;
  const double _t382 = _t1*_t319;
  const double _t383 = 0.12e2*_t186;
  const double _t384 = 0.24e2*_t151;
  const double _t385 = _t48*_t99;
  const double _t386 = _t319*_t385;
  const double _t387 = _t322*_t95;
  const double _t388 = _t23*_t42;
  const double _t389 = _t388*_t40;
  const double _t390 = _t387*_t389;
  const double _t391 = _t275*_t48;
  const double _t392 = _t391*_t92;
  const double _t393 = _t74*_t85;
  const double _t394 = _t23*_t43;
  const double _t395 = _t298*_t394;
  const double _t396 = _t48*_t96;
  const double _t397 = _t396*_t85;
  const double _t398 = _t75*_t85;
  const double _t399 = 0.2e1*_t250;
  const double _t400 = _t20*_t399;
  const double _t401 = _t239*_t89;
  const double _t402 = _t23*_t401;
  const double _t403 = _t287*_t89;
  const double _t404 = 0.4e1*_t239;
  const double _t405 = _t286*_t287;
  const double _t406 = _t1*_t87;
  const double _t407 = _t359*_t406;
  const double _t408 = _t291*_t94;
  const double _t409 = _t299*_t408;
  const double _t410 = _t409*_t74;
  const double _t411 = 0.022111919200000003*rs;
  const double _t412 = 0.124364*_t350;
  const double _t413 = 0.00082981320112100502*_t352;
  const double _t414 = _t413*_t77;
  const double _t415 = 0.124364*_t32;
  const double _t416 = _t355*_t415;
  const double _t417 = _t358*_t415;
  const double _t418 = _t33*_t412 + _t349*_t411 + _t412 - _t414*_t84 + _t416*_t84 + _t417*_t84;
  const double _t419 = _t293*_t40;
  const double _t420 = _t418*_t419;
  const double _t421 = 0.2e1*_t265;
  const double _t422 = _t421*_t79;
  const double _t423 = _t23*_t422;
  const double _t424 = _t3*_t303;
  const double _t425 = 0.2e1*_t43;
  const double _t426 = _t424*_t425;
  const double _t427 = _t48*_t56;
  const double _t428 = _t312*_t427;
  const double _t429 = _hc0[1]*_t93;
  const double _t430 = _t428*_t429;
  const double _t431 = _t23*_t89;
  const double _t432 = _t431*_t92;
  const double _t433 = _t291*_t313;
  const double _t434 = 0.35560000000000003*_hc0[0]*_hc0[1]*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.10e2*_hc0[1]*_hc0[4]*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56 + 0.49745600000000001*_hc0[1]*_hc0[4]*_t102*_t125*_t23*_t33*_t34*_t40*_t42*_t48*_t61*_t62*rs + 0.36e2*_hc0[1]*_hc0[4]*_t102*_t23*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + 0.124364*_hc0[1]*_hc0[4]*_t20*_t23*_t29*_t33*_t5*_t55*_t56*rs + 0.4e1*_hc0[1]*_t102*_t23*_t239*_t54*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t102*_t23*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t102*_t23*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t102*_t23*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.4e1*_hc0[1]*_t102*_t242*_t249*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.2e1*_hc0[1]*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56*_t73 + 0.2e1*_hc0[1]*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.011055959600000002*_hc0[1]*_t20*_t23*_t29*_t3*_t33*_t42*_t5*_t73*rs + 0.013344910120629845*_hc0[1]*_t20*_t23*_t29*_t40*_t42*_t5*_t56*_t73 + 0.2e1*_hc0[1]*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.2e1*_hc0[1]*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 1.4224000000000001*_hc0[1]*_t23*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 + 0.044223838400000007*_hc0[1]*_t23*_t33*_t34*_t40*_t48*_t56*_t58*_t61*_t62*_t93*rs + 0.4e1*_hc0[5]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.2e1*_hc0[5]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _hc0[5]*_t280 - _t101*_t404 - _t121*_t319*_t92 - _t192*_t380 - _t283*_t393 - _t301*_t398 - _t319*_t368 - _t327*_t368 - _t329*_t381 - 0.35560000000000003*_t34*_t373 - _t344*_t88 - _t347*_t400 - _t354*_t366 - _t367*_t78 - _t370*_t372 - _t371*_t433*_t98 - _t372*_t405 - 1.4224000000000001*_t378*_t48 - _t382*_t383 - _t384*_t386 - _t390*_t392 - _t393*_t424 - _t395*_t397 - _t402*_t97 - _t403*_t97 - _t407 - _t410*_t98 - _t420 - _t423*_t78 - _t426*_t78 - _t430*_t432;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t435 = _t160*_t272;
  const double _t436 = _t159*_t315;
  const double _t437 = 0.2e1*_t436;
  const double _t438 = 0.2e1*_t365;
  const double _t439 = _hc0[1]*_hc0[5];
  const double _t440 = _t106*_t30;
  const double _t441 = 0.11878254368000001*_t290*_t33*_t46;
  const double _t442 = _hc0[4]*_t107;
  const double _t443 = _t36*_t70;
  const double _t444 = _t33*_t443*_t69;
  const double _t445 = _t132*_t30;
  const double _t446 = 0.010559768133152*_t42;
  const double _t447 = _t109*_t42;
  const double _t448 = _t40*_t439;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t449 = _t46*_t79;
  const double _t450 = _t330*_t449;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t451 = _t111*_t172;
  const double _t452 = 3.8204799999999999*_t43;
  const double _t453 = _t451*_t452;
  const double _t454 = _t427*_t440;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t455 = _t41*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t456 = _t34*_t455;
  const double _t457 = _hc0[4]*_t168;
  const double _t458 = _t113*_t30;
  const double _t459 = _t106*_t35;
  const double _t460 = _t33*_t459;
  const double _t461 = _t32*_t460;
  const double _t462 = _hc0[5]*_t84;
  const double _t463 = _t322*_t462;
  const double _t464 = -0.00041490660056050251*_t120*_t352 + _t294*_t460 + _t295*_t459 + _t415*_t463 + 0.062182000000000001*_t461;
  const double _t465 = _t1*_t230;
  const double _t466 = _t106*_t228;
  const double _t467 = _t111*_t113;
  const double _t468 = _t112*_t116;
  const double _t469 = _t251*_t48;
  const double _t470 = _t330*_t359*_t449;
  const double _t471 = _t269*_t467;
  const double _t472 = 0.2e1*_t434;
  const double _t473 = _hc0[1]*_t121;
  const double _t474 = _hc0[4]*_t120;
  const double _t475 = _t37*_t53;
  const double _t476 = _t155*_t40;
  const double _t477 = 0.99491200000000002*_t63;
  const double _t478 = _hc0[1]*_t90;
  const double _t479 = _t370*_t56;
  const double _t480 = 0.12e2*_t144;
  const double _t481 = _t141*_t203;
  const double _t482 = 0.35379070720000005*_t136*_t48;
  const double _t483 = _t1*_t187;
  const double _t484 = 0.48e2*_t151;
  const double _t485 = _t474*_t91;
  const double _t486 = _t42*_t48;
  const double _t487 = 1.1192760000000002*_t132;
  const double _t488 = _t275*_t40;
  const double _t489 = 0.31091000000000002*_t120;
  const double _t490 = _t1*_t489;
  const double _t491 = _t106*_t287;
  const double _t492 = _t298*_t43;
  const double _t493 = _t48*_t492;
  const double _t494 = _t301*_t320;
  const double _t495 = _t288*_t89;
  const double _t496 = _t109*_t140;
  const double _t497 = _t155*_t359;
  const double _t498 = _t405*_t56;
  const double _t499 = -0.52989571439999994*_t231 + 0.36e2*_t233 + 0.36e2*_t234 + 0.36e2*_t238;
  const double _t500 = 0.248728*_t32;
  const double _t501 = _t209*_t408;
  const double _t502 = _t298*_t41;
  const double _t503 = _t384*_t48;
  const double _t504 = _t291*_t298*_t63;
  const double _t505 = _t158*_t408;
  const double _t506 = _t107*_t40;
  const double _t507 = _t112*_t265;
  const double _t508 = _t111*_t303;
  const double _t509 = _t209*_t433;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t510 = _hc0[4]*_t279;
  const double _t511 = _t20*_t45;
  const double _t512 = _t286*_t290;
  const double _t513 = _t302*_t31;
  const double _t514 = 0.8e1*_hc0[4]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[4]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.35560000000000003*_t1*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 - _t155*_t215 - _t158*_t510 + _t23*_t278*_t54*_t55*_t56*_t60*_t61*_t62*(0.71120000000000005*_t27 - 0.0034894614081599998*_t47) + _t23*_t54*_t55*_t56*_t58*_t60*_t61*_t62*(0.029438650799999997*_t13*_t25 - 0.2e1*_t233 - 0.2e1*_t234 - 0.2e1*_t238) - 0.013344910120629845*_t274 - 0.2e1*_t277 - 0.2e1*_t281 - 0.2e1*_t300 - 0.2e1*_t304 - 0.2e1*_t314 - _t399*_t511 - _t399*_t512 - _t421*_t513;
  const double _t515 = _t212*_t42;
  const double _t516 = 0.0063729952772079884*_t515;
  const double _t517 = _hc0[7]*_t185;
  const double _t518 = (0.1e1 / (_t16));
  const double _t519 = _t23*_t518;
  const double _t520 = _t519*_t69;
  const double _t521 = _t253*_t69;
  const double _t522 = _t455*_t521;
  const double _t523 = _t278*_t41;
  const double _t524 = _t212*_t523;
  const double _t525 = ((_hc0[4]) * (_hc0[4]));
  const double _t526 = _t40*_t525;
  const double _t527 = _t171*_t178;
  const double _t528 = _hc0[4]*_t527;
  const double _t529 = _t253*_t528;
  const double _t530 = _t34*_t58;
  const double _t531 = 0.16982033600000002*_t530;
  const double _t532 = _t214*_t228;
  const double _t533 = 0.0031864976386039942*_t46;
  const double _t534 = _t251*_t69;
  const double _t535 = _t215*_t79;
  const double _t536 = 0.95511999999999997*_t345;
  const double _t537 = _t251*_t330;
  const double _t538 = _t229*_t79;
  const double _t539 = _t239*_t308;
  const double _t540 = _t14*_t49;
  const double _t541 = 0.8e1*_hc1[0];
  const double _t542 = 0.0018752531903039999*_t21 + 0.0023431203460079998;
  const double _t543 = 0.0018752531903039999*_t6 + 0.0011715601730039999*rs + 0.025527853848431998;
  const double _t544 = _hc1[1]*_t541 + 0.023653546799999998*_t244*_t9 + _t248*(_t21*_t543 + _t542*_t6);
  const double _t545 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t546 = _t249*_t545;
  const double _t547 = _t544*_t546;
  const double _t548 = _t540*_t547;
  const double _t549 = 0.011055959600000002*_t36;
  const double _t550 = _t33*_t411;
  const double _t551 = _t225*_t32;
  const double _t552 = _t413*_t84;
  const double _t553 = _hc0[7]*_t220;
  const double _t554 = _t553*_t84;
  const double _t555 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t556 = _t1*_t555;
  const double _t557 = _t33*_t556;
  const double _t558 = _t557*rs;
  const double _t559 = _t32*_t558;
  const double _t560 = _t35*_t525;
  const double _t561 = _t33*_t560;
  const double _t562 = _t561*rs;
  const double _t563 = -_t214*_t552 + _t219*_t70 + _t221*_t550 + _t224*(-7.3770393579657352e-5*rs - 0.00041490660056050251) - 7.3770393579657354e-5*_t226 + _t297*_t33 + _t297 + _t33*_t549 + _t356*_t554 + _t356*_t562 + _t549 - 0.00041490660056050251*_t551 + 2.7684456464679872e-6*_t559;
  const double _t564 = _t1*_t563;
  const double _t565 = ((_hc1[1]) * (_hc1[1]));
  const double _t566 = pow(rs, -0.5e1 / 0.2e1);
  const double _t567 = _t566*_t9;
  const double _t568 = -_t247;
  const double _t569 = _t244*_t25;
  const double _t570 = -0.079280000000000003*_t21 - 0.099059999999999995;
  const double _t571 = -_t21*_t7 + _t570*_t6;
  const double _t572 = _t236*_t571;
  const double _t573 = _t262*_t572;
  const double _t574 = 0.023653546799999998*_t21;
  const double _t575 = _hc1[2]*_t243 + _t248*(_t21*_t246 + _t244*(-0.00046881329757599997*_t6 - 0.00029289004325099997*rs - 0.0063819634621079995) - 0.00046881329757599997*_t70) + 0.4e1*_t565 - 0.017740160099999999*_t567 + _t569*(_t21*_t568 - _t246*_t6) - _t573*_t574;
  const double _t576 = _t242*_t575;
  const double _t577 = _t540*_t576;
  const double _t578 = 0.029438650799999997*_t25;
  const double _t579 = 0.084311999999999998*_t13 - 0.025360000000000001*_t15 + 0.003408*_t16 - 0.00016132200000000001*_t17 - 0.15023999999999998*rs;
  const double _t580 = _hc1[0]*_t579;
  const double _t581 = _hc1[2]*_t26;
  const double _t582 = _hc1[1]*_t232;
  const double _t583 = _t13*_t236;
  const double _t584 = _t583*(_t21*(0.002333896235424*_t6 + 0.0014580963741239999*rs + 0.031771369489391993) + _t6*(0.002333896235424*_t21 + 0.0029161927482479998));
  const double _t585 = _t237*(_t21*_t235 + _t244*(-0.00019449135295199999*_t6 - 0.00012150803117699998*rs - 0.0026476141241159996) - 0.00019449135295199999*_t70);
  const double _t586 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t587 = -0.11892*_t21 - 0.14859;
  const double _t588 = _t21*(-0.11892*_t6 - 0.074295*rs - 1.61886) + _t587*_t6;
  const double _t589 = _t15*_t586*_t588;
  const double _t590 = _t571*_t589;
  const double _t591 = -_t578*rs + _t580 + _t581 + 0.2e1*_t582 + _t584 + _t585 - 0.0049064417999999995*_t590;
  const double _t592 = _t46*_t591;
  const double _t593 = 0.23877999999999999*_t45;
  const double _t594 = _t361*_t48;
  const double _t595 = _t213*_t594;
  const double _t596 = _t215*_t43;
  const double _t597 = _t330*_t361*_t46;
  const double _t598 = _t229*_t43;
  const double _t599 = _t361*_t598;
  const double _t600 = _t267*_t5;
  const double _t601 = _t311*_t600;
  const double _t602 = _t270*_t50;
  const double _t603 = -_t15*_t306 + 1.43268*_t27;
  const double _t604 = _hc1[2]*_t52;
  const double _t605 = 0.00037152516206302846*_t21 + 0.00046421900295110484;
  const double _t606 = 0.00037152516206302846*_t6 + 0.00023210950147555242*rs + 0.0050575784044513466;
  const double _t607 = 0.014058722076047999*_t25;
  const double _t608 = -_t13*_t607 + 0.95511999999999997*_t233 + 0.95511999999999997*_t234;
  const double _t609 = _t216*_t287;
  const double _t610 = _hc1[1]*_t20;
  const double _t611 = _hc1[1]*_t23;
  const double _t612 = _t257*_t546;
  const double _t613 = _t544*_t612;
  const double _t614 = _hc1[0]*_t250;
  const double _t615 = _t242*_t257;
  const double _t616 = _t575*_t615;
  const double _t617 = 0.00055728774309454266*_t21 + 0.00069632850442665731;
  const double _t618 = 0.00055728774309454266*_t6 + 0.00034816425221332865*rs;
  const double _t619 = 0.29718*_t6;
  const double _t620 = _hc1[2]*_t9;
  const double _t621 = _hc1[1]*_t11;
  const double _t622 = _t21*_t260 + _t244*(0.019820000000000001*_t6 + 0.012382499999999999*rs + 0.26980999999999999) + 0.019820000000000001*_t70;
  const double _t623 = _t25*_t622;
  const double _t624 = _hc1[0]*_t12;
  const double _t625 = 0.074295*_t10*_t21 + _t12*_t620 + _t14*(-0.02013201936*_t13 + 0.0060554607999999998*_t15 - 0.00081376224000000001*_t16 + 3.8520467159999999e-5*_t17 + 0.035874307199999997*rs) + _t216*(-0.071748614399999994*_t13 + 0.026842692479999999*_t15 - 0.0060554607999999998*_t16 + 0.00065100979200000001*_t17 - 2.5680311440000001e-5*_t18) + _t259*_t619 + 0.19811999999999999*_t263*_t621 + _t264*_t619 + _t518*(0.035874307199999997*_t15 - 0.01006600968*_t16 + 0.0018166382399999999*_t17 - 0.000162752448*_t18 + 5.5029238799999997e-6*_t19) + _t573*_t624 + _t623*_t624;
  const double _t626 = _t24*_t625;
  const double _t627 = _t253*(_t15*_t236*(-_t21*_t606 - _t6*_t605) - _t608) + _t399*_t610 + _t421*_t611 + _t421*_t614 + _t46*(_t237*(_t21*_t255 + _t244*(-4.6440645257878558e-5*_t6 - 2.9013687684444052e-5*rs - 0.00063219730055641833) - 4.6440645257878558e-5*_t70) - _t306*rs + 0.23877999999999999*_t580 + 0.23877999999999999*_t581 + 0.47755999999999998*_t582 + _t583*(_t21*(_t618 + 0.0075863676066770195) + _t6*_t617) - 0.0011715601730039999*_t590) + _t519*_t603 + _t539 + _t548 + _t577 + _t604 - 0.95511999999999997*_t609 + _t613 + _t616 + _t626;
  const double _t628 = _t268*_t627;
  const double _t629 = _t270*_t628;
  const double _t630 = 0.16982033600000002*_hc0[0]*_hc0[4]*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 1.9102399999999999*_hc0[0]*_hc0[4]*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 0.95511999999999997*_hc0[4]*_t14*_t228*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t73 + 0.95511999999999997*_hc0[4]*_t14*_t23*_t239*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.95511999999999997*_hc0[4]*_t14*_t23*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.0063729952772079884*_hc0[4]*_t14*_t23*_t29*_t40*_t42*_t48*_t5*_t56*_t73 + 0.95511999999999997*_hc0[4]*_t14*_t242*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 + 0.47755999999999998*_hc0[7]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 + _hc1[2] + 0.084910168000000008*_t1*_t14*_t228*_t23*_t29*_t3*_t34*_t48*_t5*_t58 + 0.084910168000000008*_t1*_t14*_t23*_t239*_t29*_t3*_t34*_t40*_t5*_t58 + 0.084910168000000008*_t1*_t14*_t23*_t267*_t3*_t34*_t40*_t48*_t5*_t58*_t62 + 0.00056655928014379023*_t1*_t14*_t23*_t29*_t3*_t40*_t48*_t5*_t58 + 2.3877999999999999*_t1*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t525*_t56 + 0.084910168000000008*_t1*_t14*_t242*_t249*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 0.95511999999999997*_t1*_t216*_t228*_t23*_t29*_t3*_t34*_t42*_t48*_t5 + 0.95511999999999997*_t1*_t216*_t23*_t239*_t29*_t3*_t34*_t40*_t42*_t5 + 0.95511999999999997*_t1*_t216*_t23*_t267*_t3*_t34*_t40*_t42*_t48*_t5*_t62 + 0.0063729952772079884*_t1*_t216*_t23*_t29*_t3*_t40*_t42*_t48*_t5 + 0.95511999999999997*_t1*_t216*_t242*_t249*_t29*_t3*_t34*_t40*_t42*_t48*_t5 - _t113*_t528*_t531 - _t114*_t337*_t526 - _t213*_t240*_t533 - 0.0031864976386039942*_t213*_t534 - _t215*_t516 - _t229*_t326 - _t230*_t564 - _t271*_t309 - _t271*_t346 - _t309*_t538 - _t337*_t48*_t529 - 0.16982033600000002*_t34*_t522 - 0.015097027870400003*_t34*_t524 - _t346*_t538 - 1.43268*_t44*_t520 - _t45*_t539 - _t45*_t548 - _t45*_t577 - _t450*_t532 - _t50*_t629 - _t517*_t82 - _t526*_t82 - _t533*_t595 - _t535*_t536 - _t535*_t537 - _t592*_t593 - _t596*_t597 - _t599*_t81 - _t601*_t602;
  const double _t631 = 0.026689820241259689*_t273;
  const double _t632 = _t40*_t631;
  const double _t633 = _t523*_t53;
  const double _t634 = _t34*_t633;
  const double _t635 = _hc0[4]*_t178;
  const double _t636 = 0.8e1*_t370;
  const double _t637 = _t179*_t40;
  const double _t638 = _hc0[4]*_t58*_t637;
  const double _t639 = 0.71120000000000005*_t34;
  const double _t640 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t641 = _hc0[4]*_t180;
  const double _t642 = 2.8448000000000002*_t48;
  const double _t643 = _t377*_t642;
  const double _t644 = _t141*_t526;
  const double _t645 = 0.013344910120629845*_t42;
  const double _t646 = _t41*_t645;
  const double _t647 = _t239*_t276;
  const double _t648 = _t275*_t64;
  const double _t649 = _t58*_t648;
  const double _t650 = _t290*_t649;
  const double _t651 = 0.4e1*_t43;
  const double _t652 = _t215*_t651;
  const double _t653 = 0.8e1*_t239;
  const double _t654 = 0.8e1*_t405;
  const double _t655 = _t290*_t59;
  const double _t656 = _t275*_t655;
  const double _t657 = _t299*_t63;
  const double _t658 = 0.2e1*_t657;
  const double _t659 = _hc0[4]*_t73;
  const double _t660 = _t409*_t659;
  const double _t661 = _t23*_t301*_t41;
  const double _t662 = 0.4e1*_t301;
  const double _t663 = _t23*_t662;
  const double _t664 = _t228*_t293;
  const double _t665 = _t298*_t664;
  const double _t666 = _t511*_t547;
  const double _t667 = _t512*_t547;
  const double _t668 = _t239*_t57;
  const double _t669 = _t286*_t668;
  const double _t670 = _t291*_t668;
  const double _t671 = _t54*_t657;
  const double _t672 = _t290*_t399;
  const double _t673 = _t58*_t672;
  const double _t674 = _t406*_t563;
  const double _t675 = _t20*_t576;
  const double _t676 = _t45*_t675;
  const double _t677 = _t512*_t576;
  const double _t678 = 0.022111919200000003*_t36;
  const double _t679 = 0.044223838400000007*_t84;
  const double _t680 = 0.248728*_t222;
  const double _t681 = _t214*_t352;
  const double _t682 = 0.00165962640224201*_t84;
  const double _t683 = _t221*_t679 + _t224*(-0.0001475407871593147*rs - 0.00082981320112100502) - 0.00014754078715931471*_t226 + _t296*_t70 + _t33*_t678 + _t33*_t680 + _t415*_t554 + _t415*_t562 - 0.00082981320112100502*_t551 + 5.5368912929359744e-6*_t559 + _t678 + _t680 - _t681*_t682;
  const double _t684 = _t419*_t683;
  const double _t685 = _t31*_t625;
  const double _t686 = _t302*_t685;
  const double _t687 = 0.2e1*_t313;
  const double _t688 = _t158*_t433;
  const double _t689 = _t424*_t598;
  const double _t690 = _t313*_t54;
  const double _t691 = _t58*_t690;
  const double _t692 = _t292*_t312;
  const double _t693 = _t299*_t692;
  const double _t694 = _t302*_t361;
  const double _t695 = _t270*_t52;
  const double _t696 = _t601*_t695;
  const double _t697 = 0.00027864387154727133*_t21 + 0.00034816425221332865;
  const double _t698 = 0.00027864387154727133*_t6 + 0.00017408212610666433*rs + 0.0037931838033385102;
  const double _t699 = 0.71633999999999998*_t251;
  const double _t700 = _t48*_t699;
  const double _t701 = -_t253*_t603 + 0.3e1*_t254 + 0.3e1*_t258 + 0.3e1*_t266 + _t46*(-0.010544041557035999*_t231 + 0.71633999999999998*_t233 + 0.71633999999999998*_t234 + _t237*(_t21*_t698 + _t6*_t697)) + _t700;
  const double _t702 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t703 = _t60*_t61;
  const double _t704 = _t292*_t703;
  const double _t705 = _t310*_t702*_t704;
  const double _t706 = _t701*_t705;
  const double _t707 = _t628*_t695;
  const double _t708 = 1.9102399999999999*_t609;
  const double _t709 = _t250*_t610;
  const double _t710 = _t265*_t611;
  const double _t711 = _t239*_t251;
  const double _t712 = 0.95511999999999997*_t711;
  const double _t713 = _t14*_t80;
  const double _t714 = _t547*_t713;
  const double _t715 = _t250*_t265;
  const double _t716 = _t14*_t576;
  const double _t717 = _t716*_t80;
  const double _t718 = 0.0011145754861890853*_t21 + 0.0013926570088533146;
  const double _t719 = 0.0011145754861890853*_t6 + 0.00069632850442665731*rs;
  const double _t720 = _t243*_t715 + _t253*(0.028117444152095997*_t13*_t25 + _t15*_t236*(_t21*(-0.00074305032412605692*_t6 - 0.00046421900295110484*rs - 0.010115156808902693) + _t6*(-0.00074305032412605692*_t21 - 0.00092843800590220967)) - 1.9102399999999999*_t233 - 1.9102399999999999*_t234) + _t46*(_t237*(_t21*_t307 - _t244*_t256 - 9.2881290515757115e-5*_t70) + 0.47755999999999998*_t580 + 0.47755999999999998*_t581 + 0.95511999999999997*_t582 + _t583*(_t21*(_t719 + 0.015172735213354039) + _t6*_t718) - 0.0023431203460079998*_t590 - _t607*rs) + _t519*(-_t15*_t607 + 2.8653599999999999*_t27) + 0.2e1*_t604 + 0.2e1*_t613 + 0.2e1*_t616 + 0.2e1*_t626 - _t708 + 0.4e1*_t709 + 0.4e1*_t710 + _t712 + _t714 + _t717;
  const double _t721 = _t305*_t720;
  const double _t722 = _t704*_t721;
  const double _t723 = 0.71120000000000005*_hc0[0]*_hc0[4]*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.8e1*_hc0[4]*_t102*_t23*_t239*_t54*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[4]*_t102*_t23*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[4]*_t102*_t23*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.8e1*_hc0[4]*_t102*_t23*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.8e1*_hc0[4]*_t102*_t242*_t249*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[4]*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[4]*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.026689820241259689*_hc0[4]*_t20*_t23*_t29*_t40*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[4]*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[4]*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 2.8448000000000002*_hc0[4]*_t23*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 + 0.4e1*_hc0[7]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.2e1*_hc0[7]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _hc0[7]*_t280 + _t1*_t143*_t23*_t525*_t54*_t56*_t58*_t60*_t61*_t62 + 0.35560000000000003*_t1*_t20*_t228*_t23*_t29*_t3*_t34*_t5*_t58 + 0.35560000000000003*_t1*_t20*_t23*_t267*_t3*_t34*_t40*_t5*_t58*_t62 + 0.0023727250194479866*_t1*_t20*_t23*_t29*_t3*_t40*_t5*_t58 + 0.10e2*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t525*_t56 + 0.35560000000000003*_t1*_t20*_t242*_t249*_t29*_t3*_t34*_t40*_t5*_t58 + 0.35560000000000003*_t1*_t23*_t265*_t29*_t3*_t34*_t40*_t5*_t58 + _t102*_t146*_t23*_t525*_t54*_t55*_t58*_t60*_t61*_t62 + _t125*_t149*_t150*_t23*_t525*_t54*_t58*_t60*_t61*_t62 - _t140*_t644 - _t155*_t532 - _t158*_t660 - _t214*_t632 - _t229*_t367 - _t229*_t423 + 0.71120000000000005*_t23*_t275*_t278*_t48*_t55*_t56*_t60*_t61*_t62 + 0.71120000000000005*_t23*_t278*_t298*_t40*_t48*_t54*_t55*_t56*_t61*_t62 + 0.71120000000000005*_t23*_t278*_t305*_t310*_t48*_t54*_t55*_t56*_t60*_t61 + _t23*_t278*_t54*_t55*_t56*_t60*_t61*_t62*(-0.01046838422448*_t231 + 0.71120000000000005*_t233 + 0.71120000000000005*_t234 + 0.71120000000000005*_t238) - _t23*_t54*_t55*_t56*_t58*_t591*_t60*_t61*_t62 + _t23*_t54*_t55*_t56*_t60*_t61*_t62*_t640*(0.00093063935755627217*_t15*_t25 - 0.18967704000000005*_t27) + _t23*_t55*_t56*_t58*_t60*_t61*_t62*(4.3688583322693233e-7*_t15*_t25 - 8.9043313063844429e-5*_t27) + 0.71120000000000005*_t242*_t249*_t278*_t48*_t54*_t55*_t56*_t60*_t61*_t62 - _t250*_t421*_t45 - _t271*_t400 - _t283*_t646 - _t283*_t652 - _t399*_t650 - _t399*_t669 - _t400*_t538 - _t421*_t694 - _t424*_t646 - _t424*_t652 - _t510*_t653 - _t517*_t88 - _t526*_t88 - _t596*_t663 - 0.063225680000000006*_t634 - _t635*_t636 - _t635*_t654 - _t635*_t688 - _t638*_t639 - _t641*_t643 - _t645*_t661 - 0.2e1*_t647 - _t656*_t658 - _t656*_t687 - _t658*_t670 - _t665 - _t666 - _t667 - _t670*_t687 - _t671*_t673 - _t672*_t691 - _t674 - _t676 - _t677 - _t684 - _t686 - 0.2e1*_t689 - 0.2e1*_t693 - _t696 - _t706 - _t707 - _t722;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t724 = _t315*_t514;
  const double _t725 = _t156*_t319;
  const double _t726 = 0.00082981320112100502*_t84;
  const double _t727 = 0.99491200000000002*_t132;
  const double _t728 = _t319*_t727;
  const double _t729 = _hc0[5]*_t158;
  const double _t730 = _t141*_t329;
  const double _t731 = _t156*_t390;
  const double _t732 = _t74*_t92;
  const double _t733 = _t75*_t92;
  const double _t734 = _t651*_t78;
  const double _t735 = _t156*_t402;
  const double _t736 = _t156*_t96;
  const double _t737 = _t43*_t663;
  const double _t738 = _t161*_t514;
  const double _t739 = _t23*_t525;
  const double _t740 = _hc0[1]*_hc0[7];
  const double _t741 = _t59*_t74;
  const double _t742 = _t23*_t319;
  const double _t743 = _t40*_t516;
  const double _t744 = _t46*_t486;
  const double _t745 = _t171*_t338;
  const double _t746 = 2.8653599999999999*_t43;
  const double _t747 = _t212*_t278*_t34;
  const double _t748 = _t185*_t82;
  const double _t749 = _t40*_t740;
  const double _t750 = _hc0[4]*_hc0[5];
  const double _t751 = _t40*_t750;
  const double _t752 = _hc0[5]*_t527;
  const double _t753 = _t253*_t48;
  const double _t754 = _t337*_t753;
  const double _t755 = _t113*_t531;
  const double _t756 = _t319*_t456;
  const double _t757 = _t102*_t74;
  const double _t758 = _t43*_t526;
  const double _t759 = _t319*_t320;
  const double _t760 = 0.00019814279616367357*_t324;
  const double _t761 = _t228*_t450;
  const double _t762 = _t228*_t332*_t74;
  const double _t763 = _t228*_t319;
  const double _t764 = 0.0063729952772079884*_t42;
  const double _t765 = _t536*_t79;
  const double _t766 = _t537*_t79;
  const double _t767 = _t239*_t253;
  const double _t768 = _t452*_t745;
  const double _t769 = _t239*_t250;
  const double _t770 = 0.029695635920000001*_t74;
  const double _t771 = _t341*_t72;
  const double _t772 = _t360*_t79;
  const double _t773 = _t563*_t77;
  const double _t774 = _t31*_t591;
  const double _t775 = 0.022111919200000003*_t348;
  const double _t776 = _t223*_t84;
  const double _t777 = _t77*_t776;
  const double _t778 = _t32*_t84;
  const double _t779 = _t555*_t778;
  const double _t780 = _t77*_t779;
  const double _t781 = _hc0[0]*_t462;
  const double _t782 = _hc0[8]*_t220;
  const double _t783 = _hc0[7]*_t322;
  const double _t784 = _hc0[4]*_t35;
  const double _t785 = _t462*_t784;
  const double _t786 = -_t319*_t552 - _t33*_t414 + _t33*_t416 + _t33*_t417 + _t33*_t775 + _t351*_t70 + _t355*_t550 + _t357*_t782 + _t357*_t783 + _t358*_t550 - _t413*_t781 - _t414 + _t415*_t785 + _t416 + _t417 + _t775 - 0.00014754078715931471*_t777 + 5.5368912929359744e-6*_t780;
  const double _t787 = _t361*_t78;
  const double _t788 = _t597*_t89;
  const double _t789 = _t269*_t331;
  const double _t790 = _t43*_t46;
  const double _t791 = _t166*_t76;
  const double _t792 = _t3*_t601;
  const double _t793 = _t363*_t78;
  const double _t794 = _t3*_t628;
  const double _t795 = _t525*_t84;
  const double _t796 = _hc0[7]*_t84;
  const double _t797 = _hc0[1]*_t795;
  const double _t798 = _t34*_t53;
  const double _t799 = _t185*_t88;
  const double _t800 = _t275*_t375;
  const double _t801 = _t23*_t374*_t642;
  const double _t802 = _t58*_t639;
  const double _t803 = _t40*_t84;
  const double _t804 = 0.24e2*_t382;
  const double _t805 = _t319*_t484;
  const double _t806 = _t48*_t640;
  const double _t807 = _t63*_t84;
  const double _t808 = _t156*_t382;
  const double _t809 = _t323*_t726;
  const double _t810 = _t155*_t228;
  const double _t811 = 0.026689820241259689*_t42;
  const double _t812 = _t78*_t811;
  const double _t813 = 0.4e1*_t283;
  const double _t814 = _t813*_t89;
  const double _t815 = _t275*_t65;
  const double _t816 = _t371*_t653;
  const double _t817 = 0.8e1*_t371;
  const double _t818 = _t287*_t649;
  const double _t819 = _t319*_t807;
  const double _t820 = _t203*_t745;
  const double _t821 = 0.24e2*_t239;
  const double _t822 = _t299*_t94;
  const double _t823 = _t278*_t671;
  const double _t824 = _t409*_t73;
  const double _t825 = _t408*_t48*_t502;
  const double _t826 = _t291*_t657;
  const double _t827 = _t301*_t388;
  const double _t828 = _t40*_t418;
  const double _t829 = 0.2e1*_t828;
  const double _t830 = _t63*_t656;
  const double _t831 = _t663*_t89;
  const double _t832 = _t265*_t59;
  const double _t833 = _t20*_t547;
  const double _t834 = _t31*_t833;
  const double _t835 = _t344*_t651;
  const double _t836 = _t31*_t715;
  const double _t837 = 0.2e1*_t347;
  const double _t838 = _t90*_t97;
  const double _t839 = _t228*_t298;
  const double _t840 = _t408*_t98;
  const double _t841 = _t286*_t769;
  const double _t842 = _t371*_t98;
  const double _t843 = _t286*_t547;
  const double _t844 = _t54*_t58*_t822;
  const double _t845 = _t293*_t298;
  const double _t846 = _t63*_t670;
  const double _t847 = 0.4e1*_t715;
  const double _t848 = _t31*_t675;
  const double _t849 = _t286*_t576;
  const double _t850 = 0.044223838400000007*_t348;
  const double _t851 = 0.00165962640224201*_t353;
  const double _t852 = _t355*_t500;
  const double _t853 = _t358*_t500;
  const double _t854 = _t415*_t84;
  const double _t855 = _t23*_t685;
  const double _t856 = _t425*_t78;
  const double _t857 = 0.4e1*_t424*_t89;
  const double _t858 = _t275*_t313;
  const double _t859 = _t59*_t858;
  const double _t860 = _t158*_t371;
  const double _t861 = _t278*_t690;
  const double _t862 = _t427*_t433;
  const double _t863 = _t433*_t48;
  const double _t864 = _t282*_t361;
  const double _t865 = _t265*_t361;
  const double _t866 = _t312*_t429*_t56;
  const double _t867 = _t287*_t691;
  const double _t868 = _t299*_t312;
  const double _t869 = _t291*_t868;
  const double _t870 = _t52*_t792;
  const double _t871 = _t701*_t702;
  const double _t872 = _t310*_t871;
  const double _t873 = _t61*_t872;
  const double _t874 = _t427*_t429*_t432;
  const double _t875 = _t703*_t872;
  const double _t876 = _t291*_t875;
  const double _t877 = _t52*_t794;
  const double _t878 = _t61*_t721;
  const double _t879 = _t703*_t721;
  const double _t880 = _t291*_t879;
  const double _t881 = 0.3e1*_t265;
  const double _t882 = _t377*_t48;
  const double _t883 = _t41*_t811;
  const double _t884 = _t288*_t58;
  const double _t885 = 0.4e1*_t884;
  const double _t886 = _t140*_t215;
  const double _t887 = 0.16e2*_t635;
  const double _t888 = 0.4e1*_t656;
  const double _t889 = _t57*_t769;
  const double _t890 = _t404*_t57;
  const double _t891 = _t23*_t598;
  const double _t892 = 0.0095594929158119827*_t515;
  const double _t893 = _t112*_t526;
  const double _t894 = 1.43268*_t212;
  const double _t895 = _hc0[4]*_hc0[7];
  const double _t896 = _t89*_t895;
  const double _t897 = (0.1e1 / (_t17));
  const double _t898 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
  const double _t899 = _hc0[7]*_t527;
  const double _t900 = _t332*_t525;
  const double _t901 = _t168*_t43*_t898;
  const double _t902 = _hc0[0]*_t228;
  const double _t903 = _t43*_t894;
  const double _t904 = _t228*_t525;
  const double _t905 = _t43*_t904;
  const double _t906 = _t228*_t30*_t635;
  const double _t907 = 0.50946100800000005*_t530;
  const double _t908 = _t113*_t907;
  const double _t909 = 0.019118985831623965*_t42;
  const double _t910 = 1.43268*_t239;
  const double _t911 = _t449*_t910;
  const double _t912 = 1.43268*_t43*_t517;
  const double _t913 = 4.2980400000000003*_t519;
  const double _t914 = 0.50946100800000005*_t456;
  const double _t915 = _t253*_t914;
  const double _t916 = _t34*_t523;
  const double _t917 = 0.04529108361120001*_t916;
  const double _t918 = _t287*_t518;
  const double _t919 = 4.2980400000000003*_t918;
  const double _t920 = 1.43268*_t758;
  const double _t921 = _t43*_t528;
  const double _t922 = _t43*_t893;
  const double _t923 = 5.7307199999999998*_t922;
  const double _t924 = 0.0095594929158119827*_t229*_t42;
  const double _t925 = _t532*_t746;
  const double _t926 = 0.0047797464579059913*_t213;
  const double _t927 = _t14*_t547;
  const double _t928 = _t69*_t927;
  const double _t929 = 1.43268*_t596;
  const double _t930 = _t214*_t563;
  const double _t931 = _t69*_t716;
  const double _t932 = 1.43268*_t711;
  const double _t933 = 0.71633999999999998*_t48;
  const double _t934 = _t927*_t933;
  const double _t935 = _t213*_t46;
  const double _t936 = 0.0047797464579059913*_t935;
  const double _t937 = 1.43268*_t591;
  const double _t938 = 0.71633999999999998*_t239;
  const double _t939 = _t927*_t938;
  const double _t940 = 0.12e2*_hc1[1];
  const double _t941 = _t249*(_hc1[0]*_t940 + 0.035480320199999998*_t245 + _t248*(_t21*(0.0028128797854560001*_t6 + 0.0017573402595059998*rs + 0.038291780772647999) + _t6*(0.0028128797854560001*_t21 + 0.0035146805190119997)))/(_t22 * _t22 * _t22 * _t22);
  const double _t942 = _t544*_t941;
  const double _t943 = _t540*_t942;
  const double _t944 = _t716*_t933;
  const double _t945 = _t239*_t716;
  const double _t946 = 0.71633999999999998*_t945;
  const double _t947 = 0.047307093599999996*_t21;
  const double _t948 = _hc1[2]*_t541 + _t248*(_t21*_t542 + _t244*_t568 - 0.00093762659515199995*_t70) + 0.8e1*_t565 - 0.035480320199999998*_t567 + _t569*(-_t21*_t543 - _t542*_t6) - _t573*_t947;
  const double _t949 = _t546*_t948;
  const double _t950 = _t540*_t949;
  const double _t951 = _t545*_t575;
  const double _t952 = _t544*_t951;
  const double _t953 = _t713*_t952;
  const double _t954 = 0.71633999999999998*_t592;
  const double _t955 = _t591*_t699;
  const double _t956 = 0.066335757600000017*_t221;
  const double _t957 = 0.00022131118073897206*_t224;
  const double _t958 = _t214*_t776;
  const double _t959 = 0.0024894396033630151*_t352;
  const double _t960 = _t214*_t959;
  const double _t961 = 0.18654599999999999*_t32;
  const double _t962 = _t553*_t961;
  const double _t963 = _t14*_t36;
  const double _t964 = _t224*_t70;
  const double _t965 = _t32*_t557;
  const double _t966 = _t222*_t70;
  const double _t967 = _t214*_t779;
  const double _t968 = 0.0012447198016815075*_t352;
  const double _t969 = _hc0[0]*_t796;
  const double _t970 = _hc0[9]*_t220;
  const double _t971 = _t784*_t796;
  const double _t972 = _t1*_t778/(_t34 * _t34 * _t34 * _t34);
  const double _t973 = -_t218*_t963 + _t33*_t956 - _t33*_t957 - _t33*_t960 + _t33*_t962 + _t357*_t970 + 0.016583939400000004*_t443 + 0.033167878800000009*_t554 + _t556*(1.4766889078260245e-6*rs + 8.3053369394039615e-6) + 1.4766889078260245e-6*_t558 + _t560*(0.033167878800000002*rs + 0.18654599999999999) + _t561*_t961 + 0.033167878800000009*_t562 - _t795*_t968 + _t956 - _t957 - 0.00044262236147794412*_t958 - _t960 + _t961*_t971 + _t962 + _t964*(-0.00011065559036948603*rs - 0.00062235990084075377) + 8.3053369394039615e-6*_t965 + 0.18654599999999999*_t966 + 1.6610673878807923e-5*_t967 - _t968*_t969 - 5.5416987488946413e-8*_t972;
  const double _t974 = 0.00043933506487649996*rs + 0.0095729451931619997;
  const double _t975 = _t572*_t622;
  const double _t976 = _t262*_t574;
  const double _t977 = _t21*_t570 + _t244*_t261 + 0.039640000000000002*_t70;
  const double _t978 = _t236*_t977;
  const double _t979 = _t571*_t586;
  const double _t980 = _t588*_t979;
  const double _t981 = _hc1[2]*_t940 + _hc1[3]*_t243 + 0.035480320199999998*_t244*_t573 + _t248*(_t244*(-0.00070321994636399991*_t21 - 0.00087867012975299992) + _t566*(0.00070321994636399991*_t6 + _t974)) + _t25*_t566*(_t21*(0.0021096598390920001*_t6 + 0.0013180051946294999*rs + 0.028718835579485999) + _t6*(0.0021096598390920001*_t21 + 0.0026360103892589999)) + _t569*(_t21*(-0.001406439892728*_t21 - 0.0017573402595059998) + _t244*(0.00070321994636400001*_t6 + _t974) + 0.00070321994636400001*_t70) + 0.044350400249999998*_t9/pow(rs, 0.7e1 / 0.2e1) - _t947*_t975 - _t976*_t978 - _t976*_t980;
  const double _t982 = _t242*_t981;
  const double _t983 = _t540*_t982;
  const double _t984 = _hc1[0]*(-0.076080000000000009*_t13 + 0.013632*_t15 - 0.00080661000000000003*_t16 + 0.168624*rs - 0.15023999999999998);
  const double _t985 = _hc1[1]*_t579;
  const double _t986 = _hc1[3]*_t26;
  const double _t987 = _hc1[2]*_t232;
  const double _t988 = _t572*rs;
  const double _t989 = _t13*_t980;
  const double _t990 = _t589*_t977;
  const double _t991 = 0.0049064417999999995*_t15;
  const double _t992 = _t979*(_t21*_t587 + _t244*(0.059459999999999999*_t6 + 0.0371475*rs + 0.80942999999999998) + 0.059459999999999999*_t70);
  const double _t993 = _t571*_t588*(_t21*(-0.15856000000000001*_t6 - 0.099059999999999995*rs - 2.15848) + _t6*(-0.15856000000000001*_t21 - 0.19811999999999999))/pow(_t8, 0.5e1);
  const double _t994 = _t237*(_t244*(-0.00029173702942799994*_t21 - 0.00036452409353099997) + _t566*(0.00029173702942799994*_t6 + 0.00018226204676549999*rs + 0.0039714211861739991)) - _t578 + _t583*(_t21*(0.003500844353136*_t21 + 0.0043742891223719996) + _t244*(-0.001750422176568*_t6 - 0.0010935722805929999*rs - 0.023828527117043998) - 0.001750422176568*_t70) + _t984 + 0.3e1*_t985 + _t986 + 0.3e1*_t987 - 0.088315952399999995*_t988 - 0.044157976199999997*_t989 - 0.009812883599999999*_t990 - _t991*_t992 - _t991*_t993;
  const double _t995 = _t113*_t361;
  const double _t996 = 2.8653599999999999*_t596;
  const double _t997 = _t251*_t594;
  const double _t998 = _t48*_t936;
  const double _t999 = 1.43268*_t113*_t596;
  const double _t1000 = _t46*_t598*_t933;
  const double _t1001 = _t46*_t938;
  const double _t1002 = _t270*_t601;
  const double _t1003 = _t600*_t602;
  const double _t1004 = _t311*_t5*_t627;
  const double _t1005 = _t23*_t897;
  const double _t1006 = _hc1[3]*_t52;
  const double _t1007 = 0.0016718632292836281*_t21 + 0.0020889855132799721;
  const double _t1008 = _t1007*_t6;
  const double _t1009 = 0.0016718632292836281*_t6 + 0.0010444927566399861*rs;
  const double _t1010 = _hc1[2]*_t282;
  const double _t1011 = _hc1[2]*_t23;
  const double _t1012 = _t216*_t769;
  const double _t1013 = _t216*_t48;
  const double _t1014 = _t1013*_t547;
  const double _t1015 = _t547*_t610;
  const double _t1016 = 0.6e1*_t265;
  const double _t1017 = _t1016*_t250;
  const double _t1018 = _t1013*_t576;
  const double _t1019 = _t576*_t610;
  const double _t1020 = _t25*rs;
  const double _t1021 = 0.0033437264585672562*_t21 + 0.0041779710265599443;
  const double _t1022 = 0.0033437264585672562*_t6 + 0.0020889855132799721*rs;
  const double _t1023 = _t257*_t544;
  const double _t1024 = _hc1[0]*_t547;
  const double _t1025 = _t612*_t948;
  const double _t1026 = 0.2e1*_t1023;
  const double _t1027 = _hc1[0]*_t576;
  const double _t1028 = _t611*_t625;
  const double _t1029 = _t614*_t625;
  const double _t1030 = _t615*_t981;
  const double _t1031 = _t15*_t992;
  const double _t1032 = _t15*_t993;
  const double _t1033 = 0.44577*_t6;
  const double _t1034 = _hc1[0]*_t1033;
  const double _t1035 = 0.29718*_t621;
  const double _t1036 = _t262*_t624;
  const double _t1037 = 0.19811999999999999*_hc1[0]*_t11*_t975 - 0.0371475*_hc1[0]*_t245 + 0.222885*_hc1[0]*_t248*_t262 + 0.89154*_hc1[1]*_t263*_t6 + 0.29718*_hc1[2]*_t11*_t263 + _hc1[3]*_t12*_t9 + _t1033*_t620 + _t1034*_t573 + _t1034*_t623 + _t1035*_t573 + _t1035*_t623 + _t1036*_t978 + _t1036*_t980 + _t14*(0.0181663824*_t13 - 0.00325504896*_t15 + 0.0001926023358*_t16 - 0.040264038719999999*rs + 0.035874307199999997) + 0.222885*_t21*_t259 + _t216*(0.12079211615999999*_t13 - 0.0363327648*_t15 + 0.0048825734400000003*_t16 - 0.00023112280296*_t17 - 0.21524584319999998*rs) + _t25*_t624*(_t244*(0.029729999999999999*_t21 + 0.0371475) + _t566*(-0.029729999999999999*_t6 - 0.01857375*rs - 0.40471499999999999)) + _t518*(0.32286876479999999*_t13 - 0.12079211616*_t15 + 0.027249573600000004*_t16 - 0.0029295440640000002*_t17 + 0.00011556140148000002*_t18) + _t897*(-0.14349722879999999*_t15 + 0.040264038719999999*_t16 - 0.0072665529599999995*_t17 + 0.00065100979200000001*_t18 - 2.2011695519999999e-5*_t19);
  const double _t1038 = _t1037*_t24;
  const double _t1039 = _t268*(_hc1[1]*_t1017 + _t1005*(0.028117444152095997*_t15*_t25 - 5.7307199999999998*_t27) + _t1006 + 0.3e1*_t1010 + _t1011*_t881 - 2.8653599999999999*_t1012 - 1.43268*_t1014 + 0.3e1*_t1015 - 1.43268*_t1018 + 0.3e1*_t1019 + _t1023*_t941 + _t1024*_t881 + _t1025 + _t1026*_t951 + _t1027*_t881 + 0.3e1*_t1028 + 0.3e1*_t1029 + _t1030 + _t1038 + _t253*(0.042176166228143998*_t1020 + _t237*(-_t21*_t617 + _t244*_t698 + 0.00027864387154727133*_t70) - 1.43268*_t580 - 1.43268*_t581 - 2.8653599999999999*_t582 + _t583*(-_t1021*_t6 + _t21*(-_t1022 - 0.04551820564006212)) + 0.0070293610380239993*_t590) + _t46*(-0.0011715601730039999*_t1031 - 0.0011715601730039999*_t1032 + _t237*(_t244*(-6.966096788681782e-5*_t21 - 8.7041063053332164e-5) + _t566*(6.966096788681782e-5*_t6 + 4.3520531526666082e-5*rs + 0.00094829595083462744)) - _t306 + _t583*(_t21*(0.00083593161464181405*_t21 + 0.0010444927566399861) + _t244*(-0.00041796580732090703*_t6 - 0.00026112318915999652*rs - 0.0056897757050077659) - 0.00041796580732090703*_t70) + 0.23877999999999999*_t984 + 0.71633999999999998*_t985 + 0.23877999999999999*_t986 + 0.71633999999999998*_t987 - 0.021088083114071999*_t988 - 0.010544041557035999*_t989 - 0.0023431203460079998*_t990) + _t519*(-0.063264249342216*_t231 + 4.2980400000000003*_t233 + 4.2980400000000003*_t234 + _t237*(_t1008 + _t21*(_t1009 + 0.022759102820031064))) + _t919 + _t939 + _t943 + _t946 + _t950 + _t953 + _t955 + _t983);
  const double _t1040 = 0.040034730361889534*_t273;
  const double _t1041 = 0.56903112000000011*_t132*_t806;
  const double _t1042 = _hc0[7]*_t208;
  const double _t1043 = _hc0[4]*_t40;
  const double _t1044 = 8.5344000000000015*_t48;
  const double _t1045 = _t23*_t641;
  const double _t1046 = 0.12e2*_hc0[7];
  const double _t1047 = 0.36e2*_t1*_t525;
  const double _t1048 = 0.72e2*_t151;
  const double _t1049 = 0.24e2*_t141;
  const double _t1050 = 0.18967704000000002*_t278;
  const double _t1051 = 2.1336000000000004*_t530;
  const double _t1052 = 0.080069460723779068*_t215;
  const double _t1053 = _t1052*_t42;
  const double _t1054 = _t283*_t43;
  const double _t1055 = 0.6e1*_t517;
  const double _t1056 = 0.18967704000000002*_t916;
  const double _t1057 = 0.6e1*_t526;
  const double _t1058 = 0.24e2*_t635;
  const double _t1059 = 0.00026712993919153329*_t655;
  const double _t1060 = _t1048*_t525;
  const double _t1061 = 0.24e2*_t659;
  const double _t1062 = _t23*_t79;
  const double _t1063 = _t1016*_t1062;
  const double _t1064 = 0.24e2*_t526;
  const double _t1065 = 0.040034730361889534*_t229;
  const double _t1066 = _t1065*_t42;
  const double _t1067 = 0.12e2*_t532;
  const double _t1068 = 0.020017365180944767*_t213;
  const double _t1069 = 0.3e1*_t830;
  const double _t1070 = 0.6e1*_t889;
  const double _t1071 = 0.3e1*_t547;
  const double _t1072 = 0.6e1*_t535;
  const double _t1073 = _t209*_t635;
  const double _t1074 = 0.6e1*_t668;
  const double _t1075 = _t275*_t657;
  const double _t1076 = 0.6e1*_t884;
  const double _t1077 = 0.040034730361889534*_t213;
  const double _t1078 = 0.3e1*_t576;
  const double _t1079 = _t40*_t683;
  const double _t1080 = 0.3e1*_t538;
  const double _t1081 = 0.3e1*_t591;
  const double _t1082 = 0.3e1*_t846;
  const double _t1083 = _t54*_t884;
  const double _t1084 = 0.3e1*_t1083*_t63;
  const double _t1085 = _t58*_t671;
  const double _t1086 = _t1071*_t290;
  const double _t1087 = _t45*_t881;
  const double _t1088 = 0.3e1*_t564;
  const double _t1089 = _t20*_t952;
  const double _t1090 = _t1078*_t290;
  const double _t1091 = _t1081*_t57;
  const double _t1092 = 0.6e1*_t596;
  const double _t1093 = 0.3e1*_t685;
  const double _t1094 = 0.13267151520000003*_t221;
  const double _t1095 = 0.00044262236147794412*_t224;
  const double _t1096 = 0.0049788792067260301*_t681;
  const double _t1097 = 0.37309199999999998*_t32;
  const double _t1098 = _t1097*_t553;
  const double _t1099 = _t424*_t43;
  const double _t1100 = 0.12e2*_t596;
  const double _t1101 = 0.6e1*_t868;
  const double _t1102 = 0.3e1*_t271;
  const double _t1103 = 0.3e1*_t692;
  const double _t1104 = 0.3e1*_t875;
  const double _t1105 = 0.3e1*_t598;
  const double _t1106 = 0.3e1*_t282;
  const double _t1107 = 0.3e1*_t292*_t299;
  const double _t1108 = _t302*_t881;
  const double _t1109 = _t600*_t695;
  const double _t1110 = 0.3e1*_t879;
  const double _t1111 = -_t718;
  const double _t1112 = 8.7041063053332164e-5*rs;
#endif

  const double f = _t51*_t68;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t103*_t105 + _t68*_t83;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t103*_t119 + _t105*_t153 + _t117*_t68 + _t159*_t162;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t105*(-0.74618400000000007*_hc0[0]*_t177*_t53 + _t128*_t165*_t184*(0.092798426976000006*_t27 - 0.00045531008108929397*_t47) + 0.24e2*_t138*_t169*_t185 - _t163*_t188 + _t164*_t182*(0.00056913760136161745*_t15*_t25 - 0.11599803372*_t27) + 14.923680000000001*_t165*_t192*_t93 + _t168*_t199 + 0.48e2*_t169*_t194*_t196 - _t170*_t195 + 2.2385520000000003*_t177*_t179 - 1.4923679999999999*_t177*_t181 + _t183*_t199*_t201 - 5.9694720000000006*_t190*_t191 - 8.9542079999999995*_t190*_t193 + _t196*_t198*_t200) + 0.3e1*_t117*_t174 + 0.3e1*_t118*_t153 + 0.2e1*_t153*_t207 + _t162*_t206 + 0.3e1*_t175*_t176 + _t175*_t211 + _t68*(5.7307199999999998*_hc0[0]*_t14*_t163*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 - 0.17817381552*_hc0[0]*_t164*_t72 + 11.46144*_t14*_t150*_t163*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t93 + 0.53452144656*_t163*_t23*_t29*_t33*_t48*_t5*_t56*_t70*_t73 - 0.35634763104*_t165*_t167 - _t170*_t173);
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t105*_t315 + _t272*_t68;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t103*_t316 + _t105*_t434 + _t159*_t318 + _t317*_t83 + _t365*_t68;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t105*(0.24e2*_hc0[0]*_hc0[4]*_t106*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56 + 0.20e2*_hc0[1]*_hc0[5]*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56 + 0.99491200000000002*_hc0[1]*_hc0[5]*_t102*_t125*_t23*_t33*_t34*_t40*_t42*_t48*_t61*_t62*rs + 0.72e2*_hc0[1]*_hc0[5]*_t102*_t23*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + 0.248728*_hc0[1]*_hc0[5]*_t20*_t23*_t29*_t33*_t5*_t55*_t56*rs + 0.8e1*_hc0[1]*_t102*_t23*_t40*_t418*_t48*_t54*_t58*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t20*_t23*_t29*_t34*_t359*_t42*_t5*_t56*_t73 + 0.030932808992000002*_hc0[4]*_t102*_t106*_t127*_t13*_t183*_t23*_t48*_t61*_t62 + 9.4516639999999992*_hc0[4]*_t102*_t106*_t23*_t33*_t34*_t40*_t42*_t48*_t61*_t62*_t93*rs + 0.192e3*_hc0[4]*_t102*_t106*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t73 + 0.48e2*_hc0[4]*_t106*_t150*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t93 + 0.192e3*_hc0[4]*_t106*_t183*_t201*_t23*_t48*_t54*_t58*_t60*_t61*_t62 + 1.368004*_hc0[4]*_t106*_t20*_t23*_t29*_t33*_t5*_t56*_t73*rs - 0.360e3*_hc0[4]*_t147*_t196*_t48 + 0.10e2*_t1*_t106*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56 + 0.10e2*_t1*_t106*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62 + 0.055279798000000012*_t1*_t106*_t20*_t23*_t29*_t3*_t33*_t42*_t5*rs + 0.066724550603149224*_t1*_t106*_t20*_t23*_t29*_t40*_t42*_t5*_t56 + 0.10e2*_t1*_t106*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56 + 0.10e2*_t1*_t106*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56 + _t1*_t106*_t23*_t278*_t54*_t56*_t60*_t61*_t62*(4.2672000000000008*_t27 - 0.020936768448960003*_t47) + _t1*_t106*_t23*_t54*_t56*_t58*_t60*_t61*_t62*(0.17663190479999999*_t13*_t25 - 0.12e2*_t233 - 0.12e2*_t234 - 0.12e2*_t238) + 0.99491200000000002*_t102*_t106*_t125*_t23*_t239*_t33*_t34*_t40*_t42*_t61*_t62*rs + 0.99491200000000002*_t102*_t106*_t125*_t23*_t275*_t33*_t35*_t40*_t42*_t48*_t61*_t62*rs + 0.49745600000000001*_t102*_t106*_t125*_t23*_t298*_t33*_t34*_t42*_t48*_t61*_t62*rs + 0.99491200000000002*_t102*_t106*_t125*_t23*_t305*_t310*_t33*_t34*_t40*_t42*_t48*_t61*rs + 0.99491200000000002*_t102*_t106*_t125*_t242*_t249*_t33*_t34*_t40*_t42*_t48*_t61*_t62*rs + 1.4224000000000001*_t102*_t106*_t20*_t23*_t29*_t34*_t40*_t5*_t55*_t58 + 0.36e2*_t102*_t106*_t23*_t275*_t48*_t55*_t58*_t60*_t61*_t62 + _t102*_t106*_t23*_t278*_t54*_t55*_t60*_t61*_t62*(0.062810305346879994*_t15*_t25 - 12.801600000000001*_t27) + 0.36e2*_t102*_t106*_t23*_t298*_t40*_t48*_t54*_t55*_t58*_t61*_t62 + 0.36e2*_t102*_t106*_t23*_t305*_t310*_t48*_t54*_t55*_t58*_t60*_t61 + _t102*_t106*_t23*_t499*_t54*_t55*_t58*_t60*_t61*_t62 + 0.36e2*_t102*_t106*_t242*_t249*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + _t106*_t125*_t127*_t13*_t23*_t42*_t56*_t61*_t62*(0.0027499267193888005*_t27 - 1.349235540294608e-5*_t47) + _t106*_t125*_t127*_t13*_t23*_t56*_t61*_t62*(0.00011382752027232349*_t13*_t25 - 0.0077332022480000005*_t233 - 0.0077332022480000005*_t234 - 0.0077332022480000005*_t238) + _t106*_t125*_t150*_t23*_t278*_t54*_t60*_t61*_t62*(8.5344000000000015*_t27 - 0.041873536897920005*_t47) + _t106*_t125*_t150*_t23*_t54*_t58*_t60*_t61*_t62*(0.35326380959999998*_t13*_t25 - 0.24e2*_t233 - 0.24e2*_t234 - 0.24e2*_t238) - _t106*_t187*_t214 + 0.248728*_t106*_t20*_t23*_t267*_t33*_t5*_t55*_t56*_t62*rs + 0.35560000000000003*_t106*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.00165962640224201*_t106*_t20*_t23*_t29*_t33*_t35*_t5*_t55*_t56*rs + 0.248728*_t106*_t20*_t242*_t249*_t29*_t33*_t5*_t55*_t56*rs + 0.248728*_t106*_t23*_t265*_t29*_t33*_t5*_t55*_t56*rs + 0.39801454560000005*_t106*_t23*_t33*_t34*_t40*_t48*_t55*_t56*_t58*_t61*_t62*rs - _t106*_t370*_t384 - _t106*_t433*_t503 - 0.0020745330028025126*_t106*_t475*rs - _t106*_t501*_t502 - _t109*_t367 - _t109*_t426 - _t109*_t503*_t504 - _t110*_t400 - _t112*_t282*_t496 - 0.72e2*_t115*_t123*_t457 - 0.37309199999999998*_t120*_t214*_t53 - _t120*_t312*_t487*_t90 - 0.0077332022480000005*_t125*_t129*_t491 - 0.0077332022480000005*_t126*_t128*_t428 - 0.0077332022480000005*_t130*_t223*_t391 - _t132*_t462*_t477*_t478 - _t133*_t34*_t40*_t482*_t59 - 1.1192760000000002*_t133*_t495 - 1.1192760000000002*_t134*_t401 - 0.55963800000000008*_t134*_t493 - 1.7780000000000002*_t139*_t456 - _t140*_t506*_t507 - 0.053379640482519379*_t141*_t447 - _t144*_t509*_t56 - 0.99491200000000002*_t181*_t474 - 0.030932808992000002*_t182*_t442*_t48 - 3.482192*_t191*_t485 - 5.9694719999999997*_t193*_t485 - 0.044223838400000007*_t202*_t42 - _t283*_t490 - _t286*_t384*_t491 - _t331*_t418*_t505 - _t381*_t466 - _t385*_t439*_t484 - _t394*_t418*_t48*_t97 - _t406*_t464 - _t419*(-_t120*_t413 + _t411*_t460 + _t459*(_t411 + 0.124364) + 0.124364*_t461 + _t463*_t500) - _t422*_t506 - _t424*_t490 - _t439*_t476 - _t439*_t483 - _t448*_t481 - _t460*_t486*_t487*_t488*_t63*rs - 0.248728*_t462*_t473 - _t466*_t88 - _t479*_t480 - _t480*_t498 - _t489*_t494 - _t496*_t508 - _t497*_t77) + _t117*_t317 + _t119*_t434 + _t153*_t316 + _t174*_t438 + _t175*_t435 + _t176*_t437 + _t206*_t318 + _t207*_t472 + _t211*_t436 + _t68*(5.7307199999999998*_hc0[0]*_hc0[4]*_t106*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 4.7755999999999998*_hc0[1]*_hc0[5]*_t1*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 0.059391271840000003*_hc0[1]*_hc0[5]*_t23*_t29*_t33*_t48*_t5*_t55*_t56*_t70 + 0.95511999999999997*_hc0[1]*_t14*_t23*_t29*_t34*_t359*_t42*_t48*_t5*_t56*_t73 + 11.46144*_hc0[4]*_t106*_t14*_t150*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t93 + 0.32665199511999998*_hc0[4]*_t106*_t23*_t29*_t33*_t48*_t5*_t56*_t70*_t73 + 2.3877999999999999*_t1*_t106*_t14*_t228*_t23*_t29*_t34*_t42*_t48*_t5*_t56 + 2.3877999999999999*_t1*_t106*_t14*_t23*_t239*_t29*_t34*_t40*_t42*_t5*_t56 + 2.3877999999999999*_t1*_t106*_t14*_t23*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62 + 0.14847817960000001*_t1*_t106*_t14*_t23*_t29*_t3*_t33*_t48*_t5 + 0.015932488193019971*_t1*_t106*_t14*_t23*_t29*_t40*_t42*_t48*_t5*_t56 + 2.3877999999999999*_t1*_t106*_t14*_t242*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 0.013199710166440001*_t1*_t106*_t23*_t29*_t3*_t33*_t42*_t48*_t5*_t70 + 0.33964067200000003*_t102*_t106*_t14*_t23*_t29*_t34*_t40*_t48*_t5*_t55*_t58 + 3.8204799999999999*_t102*_t106*_t216*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t55 - 0.23756508736000001*_t102*_t167*_t442 + 0.084910168000000008*_t106*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t58 - _t106*_t166*_t445*_t446 + 0.95511999999999997*_t106*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 0.059391271840000003*_t106*_t23*_t239*_t29*_t33*_t5*_t55*_t56*_t70 + 0.059391271840000003*_t106*_t23*_t267*_t33*_t48*_t5*_t55*_t56*_t62*_t70 + 0.00039628559232734714*_t106*_t23*_t29*_t33*_t35*_t48*_t5*_t55*_t56*_t70 + 0.059391271840000003*_t106*_t242*_t249*_t29*_t33*_t48*_t5*_t55*_t56*_t70 - 0.08908690776*_t107*_t214*_t72 - 0.00049535699040918393*_t107*_t444 - _t108*_t340 - _t108*_t362 - _t109*_t364 - _t110*_t309 - _t110*_t346 - 0.012745990554415977*_t114*_t447 - 17.192160000000001*_t115*_t457*_t458 - _t116*_t471 - 0.074239089800000005*_t144*_t343 - _t228*_t337*_t440*_t467 - 4.7755999999999998*_t253*_t44*_t454 - 0.059391271840000003*_t321*_t439 - _t325*_t447 - _t345*_t468 - _t439*_t453 - _t440*_t441 - _t448*_t450 - 0.42455084000000004*_t454*_t456*_t46 - _t464*_t465 - _t466*_t82 - _t468*_t469 - _t470*_t77);
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t105*_t723 + 0.2e1*_t272*_t317 + _t318*_t514 + _t630*_t68;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t105*(0.71120000000000005*_hc0[0]*_hc0[1]*_t20*_t228*_t23*_t29*_t3*_t34*_t5*_t58 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t20*_t23*_t267*_t3*_t34*_t40*_t5*_t58*_t62 + 0.0047454500388959732*_hc0[0]*_hc0[1]*_t20*_t23*_t29*_t3*_t40*_t5*_t58 + 0.24e2*_hc0[0]*_hc0[1]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t525*_t56 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t20*_t242*_t249*_t29*_t3*_t34*_t40*_t5*_t58 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t23*_t265*_t29*_t3*_t34*_t40*_t5*_t58 + 0.71120000000000005*_hc0[0]*_hc0[5]*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62 + 0.044223838400000007*_hc0[1]*_hc0[4]*_t1*_t20*_t23*_t29*_t3*_t33*_t42*_t5*rs + 0.13344910120629845*_hc0[1]*_hc0[4]*_t1*_t20*_t23*_t29*_t40*_t42*_t5*_t56 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56 + 8.5344000000000015*_hc0[1]*_hc0[4]*_t1*_t23*_t278*_t48*_t54*_t56*_t60*_t61*_t62 + 0.99491200000000002*_hc0[1]*_hc0[4]*_t102*_t125*_t23*_t239*_t33*_t34*_t40*_t42*_t61*_t62*rs + 0.99491200000000002*_hc0[1]*_hc0[4]*_t102*_t125*_t23*_t275*_t33*_t35*_t40*_t42*_t48*_t61*_t62*rs + 0.49745600000000001*_hc0[1]*_hc0[4]*_t102*_t125*_t23*_t298*_t33*_t34*_t42*_t48*_t61*_t62*rs + 0.99491200000000002*_hc0[1]*_hc0[4]*_t102*_t125*_t23*_t305*_t310*_t33*_t34*_t40*_t42*_t48*_t61*rs + 0.99491200000000002*_hc0[1]*_hc0[4]*_t102*_t125*_t242*_t249*_t33*_t34*_t40*_t42*_t48*_t61*_t62*rs + 2.8448000000000002*_hc0[1]*_hc0[4]*_t102*_t20*_t23*_t29*_t34*_t40*_t5*_t55*_t58 + 0.72e2*_hc0[1]*_hc0[4]*_t102*_t23*_t239*_t54*_t55*_t58*_t60*_t61*_t62 + 0.72e2*_hc0[1]*_hc0[4]*_t102*_t23*_t275*_t48*_t55*_t58*_t60*_t61*_t62 + 0.72e2*_hc0[1]*_hc0[4]*_t102*_t23*_t298*_t40*_t48*_t54*_t55*_t58*_t61*_t62 + 0.72e2*_hc0[1]*_hc0[4]*_t102*_t23*_t305*_t310*_t48*_t54*_t55*_t58*_t60*_t61 + 0.72e2*_hc0[1]*_hc0[4]*_t102*_t242*_t249*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + 17.068800000000003*_hc0[1]*_hc0[4]*_t125*_t150*_t23*_t278*_t48*_t54*_t60*_t61*_t62 + 0.248728*_hc0[1]*_hc0[4]*_t20*_t23*_t267*_t33*_t5*_t55*_t56*_t62*rs + 0.71120000000000005*_hc0[1]*_hc0[4]*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.00165962640224201*_hc0[1]*_hc0[4]*_t20*_t23*_t29*_t33*_t35*_t5*_t55*_t56*rs + 0.248728*_hc0[1]*_hc0[4]*_t20*_t242*_t249*_t29*_t33*_t5*_t55*_t56*rs + 0.248728*_hc0[1]*_hc0[4]*_t23*_t265*_t29*_t33*_t5*_t55*_t56*rs + 0.35379070720000005*_hc0[1]*_hc0[4]*_t23*_t33*_t34*_t40*_t48*_t55*_t56*_t58*_t61*_t62*rs + 0.10e2*_hc0[1]*_hc0[7]*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56 + 0.49745600000000001*_hc0[1]*_hc0[7]*_t102*_t125*_t23*_t33*_t34*_t40*_t42*_t48*_t61*_t62*rs + 0.36e2*_hc0[1]*_hc0[7]*_t102*_t23*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + 0.124364*_hc0[1]*_hc0[7]*_t20*_t23*_t29*_t33*_t5*_t55*_t56*rs + 0.4e1*_hc0[1]*_t102*_t228*_t23*_t298*_t48*_t54*_t58*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t239*_t275*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t239*_t298*_t40*_t54*_t58*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t239*_t305*_t310*_t54*_t58*_t60*_t61*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t275*_t298*_t40*_t48*_t58*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t275*_t305*_t310*_t48*_t58*_t60*_t61*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t298*_t305*_t310*_t40*_t48*_t54*_t58*_t61*_t93 + 0.4e1*_hc0[1]*_t102*_t23*_t305*_t48*_t54*_t58*_t60*_t61*_t720*_t93 + 0.4e1*_hc0[1]*_t102*_t23*_t310*_t48*_t54*_t58*_t60*_t61*_t701*_t702*_t93 + 4.4771039999999998*_hc0[1]*_t102*_t23*_t33*_t34*_t40*_t42*_t48*_t525*_t61*_t62*_t93*rs + 0.4e1*_hc0[1]*_t102*_t23*_t40*_t48*_t54*_t58*_t61*_t62*_t683*_t93 + 0.192e3*_hc0[1]*_t102*_t23*_t48*_t525*_t54*_t58*_t60*_t61*_t62*_t73 + 0.75870816000000019*_hc0[1]*_t102*_t23*_t48*_t54*_t60*_t61*_t62*_t640*_t93 + 0.00035617325225537771*_hc0[1]*_t102*_t23*_t48*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t102*_t23*_t54*_t58*_t591*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t239*_t242*_t249*_t54*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t242*_t249*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t242*_t249*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t242*_t249*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.4e1*_hc0[1]*_t102*_t242*_t48*_t54*_t575*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t102*_t249*_t48*_t54*_t544*_t545*_t58*_t60*_t61*_t62*_t93 + 0.48e2*_hc0[1]*_t150*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t525*_t93 + 0.192e3*_hc0[1]*_t183*_t201*_t23*_t48*_t525*_t54*_t58*_t60*_t61*_t62 - 0.360e3*_hc0[1]*_t196*_t48*_t525*_t99 + 0.4e1*_hc0[1]*_t20*_t228*_t23*_t267*_t34*_t42*_t5*_t56*_t62*_t73 + 0.026689820241259689*_hc0[1]*_t20*_t228*_t23*_t29*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[1]*_t20*_t228*_t242*_t249*_t29*_t34*_t42*_t5*_t56*_t73 + 0.022111919200000003*_hc0[1]*_t20*_t23*_t267*_t3*_t33*_t42*_t5*_t62*_t73*rs + 0.2e1*_hc0[1]*_t20*_t23*_t267*_t305*_t310*_t34*_t40*_t42*_t5*_t56*_t73 + 0.026689820241259689*_hc0[1]*_t20*_t23*_t267*_t40*_t42*_t5*_t56*_t62*_t73 + 0.12645136000000001*_hc0[1]*_t20*_t23*_t278*_t29*_t34*_t40*_t5*_t56*_t73 + 0.0001475407871593147*_hc0[1]*_t20*_t23*_t29*_t3*_t33*_t35*_t42*_t5*_t73*rs + 0.62182000000000004*_hc0[1]*_t20*_t23*_t29*_t33*_t5*_t525*_t56*_t73*rs + 0.2e1*_hc0[1]*_t20*_t23*_t29*_t34*_t42*_t5*_t56*_t563*_t73 + 0.2e1*_hc0[1]*_t20*_t23*_t34*_t40*_t42*_t5*_t56*_t62*_t627*_t73 + 0.4e1*_hc0[1]*_t20*_t242*_t249*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.022111919200000003*_hc0[1]*_t20*_t242*_t249*_t29*_t3*_t33*_t42*_t5*_t73*rs + 0.026689820241259689*_hc0[1]*_t20*_t242*_t249*_t29*_t40*_t42*_t5*_t56*_t73 + 0.2e1*_hc0[1]*_t20*_t242*_t29*_t34*_t40*_t42*_t5*_t56*_t575*_t73 + 0.2e1*_hc0[1]*_t20*_t249*_t29*_t34*_t40*_t42*_t5*_t544*_t545*_t56*_t73 + 0.4e1*_hc0[1]*_t228*_t23*_t265*_t29*_t34*_t42*_t5*_t56*_t73 + 2.8448000000000002*_hc0[1]*_t23*_t239*_t278*_t54*_t56*_t60*_t61*_t62*_t73 + 0.088447676800000014*_hc0[1]*_t23*_t239*_t33*_t34*_t40*_t56*_t58*_t61*_t62*_t93*rs + 0.4e1*_hc0[1]*_t23*_t265*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.022111919200000003*_hc0[1]*_t23*_t265*_t29*_t3*_t33*_t42*_t5*_t73*rs + 0.026689820241259689*_hc0[1]*_t23*_t265*_t29*_t40*_t42*_t5*_t56*_t73 + 2.8448000000000002*_hc0[1]*_t23*_t275*_t278*_t48*_t56*_t60*_t61*_t62*_t73 + 0.088447676800000014*_hc0[1]*_t23*_t275*_t33*_t35*_t40*_t48*_t56*_t58*_t61*_t62*_t93*rs + 2.8448000000000002*_hc0[1]*_t23*_t278*_t298*_t40*_t48*_t54*_t56*_t61*_t62*_t73 + 2.8448000000000002*_hc0[1]*_t23*_t278*_t305*_t310*_t48*_t54*_t56*_t60*_t61*_t73 + 0.2e1*_hc0[1]*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t625*_t73 + 0.044223838400000007*_hc0[1]*_t23*_t298*_t33*_t34*_t48*_t56*_t58*_t61*_t62*_t93*rs + 0.088447676800000014*_hc0[1]*_t23*_t305*_t310*_t33*_t34*_t40*_t48*_t56*_t58*_t61*_t93*rs + 0.4e1*_hc0[1]*_t242*_t249*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 2.8448000000000002*_hc0[1]*_t242*_t249*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 + 0.088447676800000014*_hc0[1]*_t242*_t249*_t33*_t34*_t40*_t48*_t56*_t58*_t61*_t62*_t93*rs + 0.20e2*_hc0[4]*_hc0[5]*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56 + 0.72e2*_hc0[4]*_hc0[5]*_t102*_t23*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + 0.8e1*_hc0[4]*_t102*_t23*_t40*_t418*_t48*_t54*_t58*_t61*_t62*_t93 + 0.4e1*_hc0[4]*_t20*_t23*_t29*_t34*_t359*_t42*_t5*_t56*_t73 + 0.8e1*_hc0[5]*_t102*_t23*_t239*_t54*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[5]*_t102*_t23*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[5]*_t102*_t23*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.8e1*_hc0[5]*_t102*_t23*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.8e1*_hc0[5]*_t102*_t242*_t249*_t48*_t54*_t58*_t60*_t61*_t62*_t93 - _hc0[5]*_t178*_t636 - _hc0[5]*_t178*_t654 - _hc0[5]*_t180*_t643 + 0.4e1*_hc0[5]*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[5]*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.026689820241259689*_hc0[5]*_t20*_t23*_t29*_t40*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[5]*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[5]*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 2.8448000000000002*_hc0[5]*_t23*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 - _hc0[5]*_t279*_t653 - _hc0[5]*_t637*_t802 + 0.4e1*_hc0[8]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.2e1*_hc0[8]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _hc0[8]*_t280 - _hc0[8]*_t799 + 0.35560000000000003*_t1*_t20*_t23*_t29*_t3*_t34*_t359*_t5*_t58 - _t1*_t383*_t740 - _t100*_t382*_t821 - 0.4e1*_t101*_t591 - 25.603200000000001*_t111*_t376*_t48*_t742 - 0.72e2*_t123*_t757*_t758 - _t124*_t319*_t42*_t679 - _t132*_t275*_t358*_t477*_t486*_t803 - _t138*_t228*_t74*_t802 - 3.5560000000000005*_t138*_t756 - _t156*_t275*_t322*_t389*_t428*_t93 - _t156*_t287*_t387*_t42*_t488 - _t156*_t403*_t866 - _t158*_t275*_t741*_t822 - _t178*_t433*_t729 - 0.49745600000000001*_t181*_t797 - _t187*_t525*_t77 - _t189*_t312*_t728 - 2.9847359999999998*_t193*_t797*_t91 - _t203*_t329*_t508 - _t214*_t497 - _t23*_t265*_t651*_t787 - _t23*_t265*_t820 - 0.023588995402560008*_t23*_t278*_t34*_t396*_t803 + 0.71120000000000005*_t23*_t278*_t40*_t418*_t48*_t54*_t55*_t56*_t61*_t62 - _t239*_t275*_t731 - 2.8448000000000002*_t239*_t378 - _t239*_t395*_t97 - _t239*_t805*_t99 - 0.12645136000000001*_t278*_t78*_t798 - _t282*_t333*_t802 - _t282*_t820 - _t283*_t808 - _t283*_t809 - _t283*_t812 - _t283*_t835 - 0.75870816000000019*_t285*_t56*_t75*_t806 - 2.8448000000000002*_t287*_t374*_t376 - _t287*_t492*_t97 - 0.8e1*_t287*_t74*_t844 - _t298*_t387*_t388*_t392 - _t301*_t324*_t726 - _t303*_t331*_t56*_t802 - 0.00165962640224201*_t319*_t475*rs - _t319*_t632 - _t319*_t810 - _t319*_t814 - 0.24e2*_t319*_t825 - _t319*_t831 - _t319*_t857 - _t327*_t632 - _t327*_t810 - _t327*_t814 - _t327*_t831 - _t327*_t857 - _t329*_t34*_t482*_t59*_t807 - _t331*_t683*_t840 - _t333*_t639*_t832 - _t344*_t631 - _t344*_t737 - _t347*_t847 - _t359*_t845 - _t360*_t367 - _t360*_t423 - _t360*_t426 - _t368*_t740 - 0.00035617325225537771*_t369*_t371 - _t370*_t805 - 0.0047454500388959732*_t373 - _t379*_t478*_t63*_t796 - _t380*_t493*_t807 - _t381*_t749 - _t384*_t385*_t740 - _t385*_t484*_t750 - 1.1073782585871949e-5*_t387*_t388*_t48*_t803 - _t393*_t834 - _t393*_t848 - _t393*_t870 - _t393*_t877 - _t394*_t397*_t683 - _t395*_t430*_t92 - _t398*_t685 - _t400*_t772 - _t401*_t727*_t819 - _t405*_t805 - _t406*_t786 - _t410*_t653 - _t418*_t664 - _t419*(-_t319*_t352*_t682 + _t33*_t850 - _t33*_t851 + _t33*_t852 + _t33*_t853 - 0.00165962640224201*_t352*_t781 + _t355*_t679 + _t358*_t679 + _t412*_t70 + _t500*_t785 - 0.00029508157431862942*_t777 + 1.1073782585871949e-5*_t780 + _t782*_t854 + _t783*_t854 + _t850 - _t851 + _t852 + _t853) - 0.10675928096503876*_t42*_t730 - _t424*_t808 - _t424*_t809 - _t424*_t812 - _t424*_t835 - _t431*_t591*_t97 - _t433*_t816 - 0.124364*_t473*_t796 - _t476*_t750 - _t479*_t804 - _t48*_t805*_t826 - _t481*_t751 - _t481*_t763 - _t483*_t750 - _t494*_t725 - 0.99491200000000002*_t495*_t819 - _t498*_t804 - _t505*_t659*_t828 - 0.0039314992337600007*_t53*_t58*_t74*_t84 - 0.124364*_t53*_t77*_t795 - _t54*_t63*_t673*_t828 - _t547*_t838 - _t576*_t838 - _t675*_t837 - _t692*_t829 - _t729*_t824 - _t732*_t836 - _t732*_t864 - _t733*_t865 - _t734*_t864 - _t735*_t866 - _t736*_t769*_t89 - _t74*_t839*_t840 - 1.4923679999999999*_t75*_t795*_t90*_t94 - _t773*_t88 - 0.026689820241259689*_t78*_t827 - _t800*_t801 - _t801*_t823 - _t801*_t861 - _t804*_t862 - _t805*_t863 - _t815*_t816 - _t817*_t818 - _t817*_t841 - _t817*_t867 - _t829*_t830 - _t829*_t846 - _t833*_t837 - _t842*_t843 - _t842*_t849 - _t842*_t876 - _t842*_t880 - _t855*_t856 - _t856*_t870 - _t856*_t877 - _t859*_t860 - _t860*_t869 - _t873*_t874 - _t874*_t878) + _t118*_t723 + _t174*_t630 + _t176*_t724 + _t207*_t723 + _t211*_t724 + _t316*_t472 + _t317*_t438 + _t318*(0.71120000000000005*_hc0[0]*_hc0[1]*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56 + 0.99491200000000002*_hc0[1]*_hc0[4]*_t102*_t125*_t23*_t33*_t34*_t40*_t42*_t48*_t61*_t62*rs + 0.72e2*_hc0[1]*_hc0[4]*_t102*_t23*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + 0.248728*_hc0[1]*_hc0[4]*_t20*_t23*_t29*_t33*_t5*_t55*_t56*rs + 0.8e1*_hc0[1]*_t102*_t23*_t239*_t54*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.8e1*_hc0[1]*_t102*_t23*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.8e1*_hc0[1]*_t102*_t242*_t249*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[1]*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[1]*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.022111919200000003*_hc0[1]*_t20*_t23*_t29*_t3*_t33*_t42*_t5*_t73*rs + 0.026689820241259689*_hc0[1]*_t20*_t23*_t29*_t40*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[1]*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.4e1*_hc0[1]*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 2.8448000000000002*_hc0[1]*_t23*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 + 0.088447676800000014*_hc0[1]*_t23*_t33*_t34*_t40*_t48*_t56*_t58*_t61*_t62*_t93*rs + 0.8e1*_hc0[5]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.4e1*_hc0[5]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _t101*_t653 - _t121*_t725 - _t155*_t344 - _t156*_t430*_t431 - _t158*_t410 - _t187*_t382 - _t192*_t728 - _t203*_t730 - _t279*_t729 - _t283*_t732 - _t283*_t734 - _t301*_t733 - _t319*_t476 - _t327*_t476 - _t366*_t726 - _t371*_t636 - _t371*_t654 - _t371*_t688 - _t373*_t639 - _t378*_t642 - _t386*_t484 - _t391*_t731 - _t395*_t48*_t97 - _t403*_t736 - 0.2e1*_t407 - 0.2e1*_t420 - _t424*_t732 - _t424*_t734 - _t631*_t78 - _t735*_t96 - _t737*_t78) + _t434*_t738 + _t435*_t437 + _t68*(0.16982033600000002*_hc0[0]*_hc0[1]*_t14*_t228*_t23*_t29*_t3*_t34*_t48*_t5*_t58 + 0.16982033600000002*_hc0[0]*_hc0[1]*_t14*_t23*_t239*_t29*_t3*_t34*_t40*_t5*_t58 + 0.16982033600000002*_hc0[0]*_hc0[1]*_t14*_t23*_t267*_t3*_t34*_t40*_t48*_t5*_t58*_t62 + 0.0011331185602875805*_hc0[0]*_hc0[1]*_t14*_t23*_t29*_t3*_t40*_t48*_t5*_t58 + 5.7307199999999998*_hc0[0]*_hc0[1]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t525*_t56 + 0.16982033600000002*_hc0[0]*_hc0[1]*_t14*_t242*_t249*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 1.9102399999999999*_hc0[0]*_hc0[1]*_t216*_t228*_t23*_t29*_t3*_t34*_t42*_t48*_t5 + 1.9102399999999999*_hc0[0]*_hc0[1]*_t216*_t23*_t239*_t29*_t3*_t34*_t40*_t42*_t5 + 1.9102399999999999*_hc0[0]*_hc0[1]*_t216*_t23*_t267*_t3*_t34*_t40*_t42*_t48*_t5*_t62 + 0.012745990554415977*_hc0[0]*_hc0[1]*_t216*_t23*_t29*_t3*_t40*_t42*_t48*_t5 + 1.9102399999999999*_hc0[0]*_hc0[1]*_t216*_t242*_t249*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 0.16982033600000002*_hc0[0]*_hc0[5]*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 1.9102399999999999*_hc0[0]*_hc0[5]*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t14*_t228*_t23*_t29*_t34*_t42*_t48*_t5*_t56 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t14*_t23*_t239*_t29*_t34*_t40*_t42*_t5*_t56 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t14*_t23*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62 + 0.11878254368000001*_hc0[1]*_hc0[4]*_t1*_t14*_t23*_t29*_t3*_t33*_t48*_t5 + 0.031864976386039942*_hc0[1]*_hc0[4]*_t1*_t14*_t23*_t29*_t40*_t42*_t48*_t5*_t56 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t14*_t242*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 0.010559768133152*_hc0[1]*_hc0[4]*_t1*_t23*_t29*_t3*_t33*_t42*_t48*_t5*_t70 + 0.67928134400000006*_hc0[1]*_hc0[4]*_t102*_t14*_t23*_t29*_t34*_t40*_t48*_t5*_t55*_t58 + 7.6409599999999998*_hc0[1]*_hc0[4]*_t102*_t216*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t55 + 0.16982033600000002*_hc0[1]*_hc0[4]*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 1.9102399999999999*_hc0[1]*_hc0[4]*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 0.059391271840000003*_hc0[1]*_hc0[4]*_t23*_t239*_t29*_t33*_t5*_t55*_t56*_t70 + 0.059391271840000003*_hc0[1]*_hc0[4]*_t23*_t267*_t33*_t48*_t5*_t55*_t56*_t62*_t70 + 0.00039628559232734714*_hc0[1]*_hc0[4]*_t23*_t29*_t33*_t35*_t48*_t5*_t55*_t56*_t70 + 0.059391271840000003*_hc0[1]*_hc0[4]*_t242*_t249*_t29*_t33*_t48*_t5*_t55*_t56*_t70 + 2.3877999999999999*_hc0[1]*_hc0[7]*_t1*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 0.029695635920000001*_hc0[1]*_hc0[7]*_t23*_t29*_t33*_t48*_t5*_t55*_t56*_t70 - 0.11878254368000001*_hc0[1]*_t102*_t167*_t739 + 11.46144*_hc0[1]*_t14*_t150*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t525*_t93 + 0.95511999999999997*_hc0[1]*_t14*_t228*_t23*_t239*_t29*_t34*_t42*_t5*_t56*_t73 + 0.95511999999999997*_hc0[1]*_t14*_t228*_t23*_t267*_t34*_t42*_t48*_t5*_t56*_t62*_t73 + 0.0063729952772079884*_hc0[1]*_t14*_t228*_t23*_t29*_t42*_t48*_t5*_t56*_t73 + 0.95511999999999997*_hc0[1]*_t14*_t228*_t242*_t249*_t29*_t34*_t42*_t48*_t5*_t56*_t73 + 0.95511999999999997*_hc0[1]*_t14*_t23*_t239*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.059391271840000003*_hc0[1]*_t14*_t23*_t239*_t29*_t3*_t33*_t5*_t73 + 0.0063729952772079884*_hc0[1]*_t14*_t23*_t239*_t29*_t40*_t42*_t5*_t56*_t73 + 0.059391271840000003*_hc0[1]*_t14*_t23*_t267*_t3*_t33*_t48*_t5*_t62*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t23*_t267*_t305*_t310*_t34*_t40*_t42*_t48*_t5*_t56*_t73 + 0.0063729952772079884*_hc0[1]*_t14*_t23*_t267*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.030194055740800006*_hc0[1]*_t14*_t23*_t278*_t29*_t34*_t40*_t48*_t5*_t56*_t73 + 0.00039628559232734714*_hc0[1]*_t14*_t23*_t29*_t3*_t33*_t35*_t48*_t5*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t591*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t563*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t23*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t627*_t73 + 0.95511999999999997*_hc0[1]*_t14*_t239*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.95511999999999997*_hc0[1]*_t14*_t242*_t249*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.059391271840000003*_hc0[1]*_t14*_t242*_t249*_t29*_t3*_t33*_t48*_t5*_t73 + 0.0063729952772079884*_hc0[1]*_t14*_t242*_t249*_t29*_t40*_t42*_t48*_t5*_t56*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t242*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t575*_t73 + 0.47755999999999998*_hc0[1]*_t14*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t544*_t545*_t56*_t73 + 0.33964067200000003*_hc0[1]*_t216*_t23*_t29*_t34*_t40*_t48*_t5*_t56*_t58*_t73 + 0.0052798840665760002*_hc0[1]*_t23*_t239*_t29*_t3*_t33*_t42*_t5*_t70*_t73 + 0.0052798840665760002*_hc0[1]*_t23*_t267*_t3*_t33*_t42*_t48*_t5*_t62*_t70*_t73 + 3.5229789157901165e-5*_hc0[1]*_t23*_t29*_t3*_t33*_t35*_t42*_t48*_t5*_t70*_t73 + 0.14847817960000001*_hc0[1]*_t23*_t29*_t33*_t48*_t5*_t525*_t56*_t70*_t73 + 2.8653599999999999*_hc0[1]*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t518*_t56*_t73 + 0.0052798840665760002*_hc0[1]*_t242*_t249*_t29*_t3*_t33*_t42*_t48*_t5*_t70*_t73 + 4.7755999999999998*_hc0[4]*_hc0[5]*_t1*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 0.95511999999999997*_hc0[4]*_t14*_t23*_t29*_t34*_t359*_t42*_t48*_t5*_t56*_t73 + 0.95511999999999997*_hc0[5]*_t14*_t228*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t73 + 0.95511999999999997*_hc0[5]*_t14*_t23*_t239*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.95511999999999997*_hc0[5]*_t14*_t23*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.0063729952772079884*_hc0[5]*_t14*_t23*_t29*_t40*_t42*_t48*_t5*_t56*_t73 + 0.95511999999999997*_hc0[5]*_t14*_t242*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 + 0.47755999999999998*_hc0[8]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 - _hc0[8]*_t748 + 0.084910168000000008*_t1*_t14*_t23*_t29*_t3*_t34*_t359*_t48*_t5*_t58 + 0.95511999999999997*_t1*_t216*_t23*_t29*_t3*_t34*_t359*_t42*_t48*_t5 - 0.84910168000000008*_t113*_t332*_t756 - _t114*_t452*_t763 - _t166*_t319*_t445*_t446 - 0.059391271840000003*_t166*_t361*_t759 - _t212*_t33*_t446*_t74 - _t214*_t470 - _t241*_t764*_t78 - 0.012745990554415977*_t253*_t333*_t486 - _t253*_t337*_t427*_t789 - 3.8204799999999999*_t269*_t319*_t467*_t89 - _t287*_t361*_t71*_t770 - _t30*_t319*_t441 - _t309*_t772 - 9.5511999999999997*_t319*_t332*_t44*_t753 - _t319*_t743 - _t319*_t761 - _t319*_t788 - 0.029695635920000001*_t321*_t740 - 0.00019814279616367357*_t323*_t343 - _t326*_t360 - _t327*_t743 - _t327*_t761 - _t327*_t788 - _t328*_t765 - _t328*_t766 - _t329*_t765 - _t329*_t766 - 0.08908690776*_t33*_t521*_t74 - _t330*_t344*_t361*_t790 - _t333*_t345*_t531 - _t333*_t469*_t531 - _t334*_t708 - 1.9102399999999999*_t334*_t767 - 0.0011331185602875805*_t336 - _t337*_t451*_t740 - 0.029695635920000001*_t339*_t361*_t75 - 0.059391271840000003*_t340*_t759 - _t340*_t760 - _t342*_t769*_t770 - 0.059391271840000003*_t343*_t382 - _t344*_t516 - _t344*_t765 - _t344*_t766 - 0.95511999999999997*_t345*_t43*_t787 - _t345*_t768 - _t346*_t772 - 0.47755999999999998*_t347*_t592 - _t347*_t712 - _t347*_t714 - _t347*_t717 - _t360*_t364 - _t362*_t760 - _t427*_t46*_t531*_t789 - _t43*_t537*_t787 - 0.00039628559232734714*_t444*_t742 - _t450*_t751 - _t453*_t750 - 17.192160000000001*_t458*_t757*_t758 - _t465*_t786 - _t469*_t768 - _t520*_t746*_t78 - 0.33964067200000003*_t521*_t530*_t78 - _t534*_t764*_t78 - _t547*_t771 - _t576*_t771 - _t71*_t76*_t774 - 0.029695635920000001*_t72*_t739*_t77 - 0.00093876338703721294*_t72*_t741 - 0.025491981108831954*_t744*_t745 - 0.0063729952772079884*_t744*_t787 - 0.030194055740800006*_t747*_t78 - _t749*_t82 - _t752*_t754 - _t752*_t755 - _t754*_t762 - _t755*_t762 - _t773*_t82 - _t791*_t792 - _t791*_t794 - _t792*_t793 - _t793*_t794);
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = _t105*(2.1336000000000004*_hc0[0]*_hc0[4]*_t20*_t228*_t23*_t29*_t3*_t34*_t5*_t58 + 2.1336000000000004*_hc0[0]*_hc0[4]*_t20*_t23*_t267*_t3*_t34*_t40*_t5*_t58*_t62 + 0.014236350116687919*_hc0[0]*_hc0[4]*_t20*_t23*_t29*_t3*_t40*_t5*_t58 + 2.1336000000000004*_hc0[0]*_hc0[4]*_t20*_t242*_t249*_t29*_t3*_t34*_t40*_t5*_t58 + 2.1336000000000004*_hc0[0]*_hc0[4]*_t23*_t265*_t29*_t3*_t34*_t40*_t5*_t58 + 1.0668000000000002*_hc0[0]*_hc0[7]*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.24e2*_hc0[0]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t898 + 0.30e2*_hc0[4]*_hc0[7]*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56 + 0.108e3*_hc0[4]*_hc0[7]*_t102*_t23*_t48*_t54*_t55*_t58*_t60*_t61*_t62 + 0.12e2*_hc0[4]*_t102*_t228*_t23*_t298*_t48*_t54*_t58*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t23*_t239*_t275*_t58*_t60*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t23*_t239*_t298*_t40*_t54*_t58*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t23*_t239*_t305*_t310*_t54*_t58*_t60*_t61*_t93 + 0.24e2*_hc0[4]*_t102*_t23*_t275*_t298*_t40*_t48*_t58*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t23*_t275*_t305*_t310*_t48*_t58*_t60*_t61*_t93 + 0.24e2*_hc0[4]*_t102*_t23*_t298*_t305*_t310*_t40*_t48*_t54*_t58*_t61*_t93 + 0.12e2*_hc0[4]*_t102*_t23*_t305*_t48*_t54*_t58*_t60*_t61*_t720*_t93 + 0.12e2*_hc0[4]*_t102*_t23*_t310*_t48*_t54*_t58*_t60*_t61*_t701*_t702*_t93 + 0.12e2*_hc0[4]*_t102*_t23*_t40*_t48*_t54*_t58*_t61*_t62*_t683*_t93 + 2.2761244800000004*_hc0[4]*_t102*_t23*_t48*_t54*_t60*_t61*_t62*_t640*_t93 + 0.0010685197567661331*_hc0[4]*_t102*_t23*_t48*_t58*_t60*_t61*_t62*_t93 + 0.12e2*_hc0[4]*_t102*_t23*_t54*_t58*_t591*_t60*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t239*_t242*_t249*_t54*_t58*_t60*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t242*_t249*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t242*_t249*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.24e2*_hc0[4]*_t102*_t242*_t249*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.12e2*_hc0[4]*_t102*_t242*_t48*_t54*_t575*_t58*_t60*_t61*_t62*_t93 + 0.12e2*_hc0[4]*_t102*_t249*_t48*_t54*_t544*_t545*_t58*_t60*_t61*_t62*_t93 - _hc0[4]*_t1051*_t179*_t228 + 0.12e2*_hc0[4]*_t20*_t228*_t23*_t267*_t34*_t42*_t5*_t56*_t62*_t73 + 0.080069460723779068*_hc0[4]*_t20*_t228*_t23*_t29*_t42*_t5*_t56*_t73 + 0.12e2*_hc0[4]*_t20*_t228*_t242*_t249*_t29*_t34*_t42*_t5*_t56*_t73 + 0.6e1*_hc0[4]*_t20*_t23*_t267*_t305*_t310*_t34*_t40*_t42*_t5*_t56*_t73 + 0.080069460723779068*_hc0[4]*_t20*_t23*_t267*_t40*_t42*_t5*_t56*_t62*_t73 + 0.37935408000000004*_hc0[4]*_t20*_t23*_t278*_t29*_t34*_t40*_t5*_t56*_t73 + 0.6e1*_hc0[4]*_t20*_t23*_t29*_t34*_t42*_t5*_t56*_t563*_t73 + 0.6e1*_hc0[4]*_t20*_t23*_t34*_t40*_t42*_t5*_t56*_t62*_t627*_t73 + 0.12e2*_hc0[4]*_t20*_t242*_t249*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.080069460723779068*_hc0[4]*_t20*_t242*_t249*_t29*_t40*_t42*_t5*_t56*_t73 + 0.6e1*_hc0[4]*_t20*_t242*_t29*_t34*_t40*_t42*_t5*_t56*_t575*_t73 + 0.6e1*_hc0[4]*_t20*_t249*_t29*_t34*_t40*_t42*_t5*_t544*_t545*_t56*_t73 + 0.12e2*_hc0[4]*_t228*_t23*_t265*_t29*_t34*_t42*_t5*_t56*_t73 + 8.5344000000000015*_hc0[4]*_t23*_t239*_t278*_t54*_t56*_t60*_t61*_t62*_t73 + 0.12e2*_hc0[4]*_t23*_t265*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.080069460723779068*_hc0[4]*_t23*_t265*_t29*_t40*_t42*_t5*_t56*_t73 + 8.5344000000000015*_hc0[4]*_t23*_t275*_t278*_t48*_t56*_t60*_t61*_t62*_t73 + 8.5344000000000015*_hc0[4]*_t23*_t278*_t298*_t40*_t48*_t54*_t56*_t61*_t62*_t73 + 8.5344000000000015*_hc0[4]*_t23*_t278*_t305*_t310*_t48*_t54*_t56*_t60*_t61*_t73 + 0.6e1*_hc0[4]*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t625*_t73 + 0.12e2*_hc0[4]*_t242*_t249*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 8.5344000000000015*_hc0[4]*_t242*_t249*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 + 0.12e2*_hc0[7]*_t102*_t23*_t239*_t54*_t58*_t60*_t61*_t62*_t93 + 0.12e2*_hc0[7]*_t102*_t23*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.12e2*_hc0[7]*_t102*_t23*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.12e2*_hc0[7]*_t102*_t23*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.12e2*_hc0[7]*_t102*_t242*_t249*_t48*_t54*_t58*_t60*_t61*_t62*_t93 - _hc0[7]*_t178*_t509 - 4.2672000000000008*_hc0[7]*_t180*_t882 + 0.6e1*_hc0[7]*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56*_t73 + 0.6e1*_hc0[7]*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.040034730361889534*_hc0[7]*_t20*_t23*_t29*_t40*_t42*_t5*_t56*_t73 + 0.6e1*_hc0[7]*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _hc0[7]*_t209*_t824 + 0.6e1*_hc0[7]*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 4.2672000000000008*_hc0[7]*_t23*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 - 1.0668000000000002*_hc0[7]*_t34*_t58*_t637 + 0.4e1*_hc0[9]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.2e1*_hc0[9]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 - _hc0[9]*_t280 - _hc0[9]*_t799 - 0.36e2*_t1*_t186*_t895 + 1.0668000000000002*_t1*_t20*_t228*_t23*_t267*_t3*_t34*_t5*_t58*_t62 + 0.0071181750583439597*_t1*_t20*_t228*_t23*_t29*_t3*_t5*_t58 + 0.30e2*_t1*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t525*_t56 + 1.0668000000000002*_t1*_t20*_t228*_t242*_t249*_t29*_t3*_t34*_t5*_t58 + 0.5334000000000001*_t1*_t20*_t23*_t267*_t3*_t305*_t310*_t34*_t40*_t5*_t58 + 0.0071181750583439597*_t1*_t20*_t23*_t267*_t3*_t40*_t5*_t58*_t62 + 0.30e2*_t1*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t525*_t56*_t62 + 0.033724577712000006*_t1*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t640 + 0.5334000000000001*_t1*_t20*_t23*_t29*_t3*_t34*_t5*_t563*_t58 + 0.20017365180944767*_t1*_t20*_t23*_t29*_t40*_t42*_t5*_t525*_t56 + 0.5334000000000001*_t1*_t20*_t23*_t3*_t34*_t40*_t5*_t58*_t62*_t627 + 1.0668000000000002*_t1*_t20*_t242*_t249*_t267*_t3*_t34*_t40*_t5*_t58*_t62 + 0.0071181750583439597*_t1*_t20*_t242*_t249*_t29*_t3*_t40*_t5*_t58 + 0.30e2*_t1*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t525*_t56 + 0.5334000000000001*_t1*_t20*_t242*_t29*_t3*_t34*_t40*_t5*_t575*_t58 + 0.5334000000000001*_t1*_t20*_t249*_t29*_t3*_t34*_t40*_t5*_t544*_t545*_t58 + 1.0668000000000002*_t1*_t228*_t23*_t265*_t29*_t3*_t34*_t5*_t58 + 1.0668000000000002*_t1*_t23*_t265*_t267*_t3*_t34*_t40*_t5*_t58*_t62 + 0.0071181750583439597*_t1*_t23*_t265*_t29*_t3*_t40*_t5*_t58 + 0.30e2*_t1*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t525*_t56 + _t1*_t23*_t278*_t525*_t54*_t56*_t60*_t61*_t62*(12.801600000000002*_t27 - 0.062810305346880008*_t47) + 0.5334000000000001*_t1*_t23*_t29*_t3*_t34*_t40*_t5*_t58*_t625 - _t1*_t23*_t499*_t525*_t54*_t56*_t58*_t60*_t61*_t62 + 1.0668000000000002*_t1*_t242*_t249*_t265*_t29*_t3*_t34*_t40*_t5*_t58 - _t1002*_t1106 - 0.2e1*_t1004*_t695 - _t1016*_t361*_t891 - _t1017*_t271 - _t1017*_t538 + _t102*_t197*_t23*_t54*_t58*_t60*_t61*_t62*_t73*_t898 + 4.2672000000000008*_t102*_t20*_t23*_t29*_t34*_t40*_t5*_t525*_t55*_t58 + 0.108e3*_t102*_t23*_t275*_t48*_t525*_t55*_t58*_t60*_t61*_t62 + _t102*_t23*_t278*_t525*_t54*_t55*_t60*_t61*_t62*(0.18843091604064*_t15*_t25 - 38.404800000000002*_t27) + 0.108e3*_t102*_t23*_t298*_t40*_t48*_t525*_t54*_t55*_t58*_t61*_t62 + 0.108e3*_t102*_t23*_t305*_t310*_t48*_t525*_t54*_t55*_t58*_t60*_t61 + _t102*_t23*_t525*_t54*_t55*_t58*_t60*_t61*_t62*(-1.5896871431999999*_t231 + 0.108e3*_t233 + 0.108e3*_t234 + 0.108e3*_t238) + 0.108e3*_t102*_t242*_t249*_t48*_t525*_t54*_t55*_t58*_t60*_t61*_t62 - _t1037*_t513 - _t1039*_t695 - _t1040*_t517 - _t1040*_t526 - _t1041*_t648 - _t1041*_t671 - _t1041*_t690 - _t1042*_t1043 - _t1042*_t902 - _t1043*_t501*_t683*_t73 - _t1044*_t1045*_t800 - _t1044*_t1045*_t823 - _t1044*_t1045*_t861 - _t1046*_t178*_t370 - _t1046*_t178*_t405 - _t1046*_t239*_t279 - _t1047*_t479 - _t1047*_t498 - _t1047*_t862 - _t1048*_t370*_t525 - _t1048*_t385*_t895 - _t1048*_t48*_t504*_t526 - _t1049*_t896 - _t1049*_t905 - _t1050*_t229*_t798 - _t1050*_t34*_t661 - _t1051*_t282*_t528 - _t1051*_t303*_t40*_t635 - _t1052*_t827 - _t1053*_t283 - _t1053*_t424 - _t1054*_t1055 - _t1054*_t1057 - _t1054*_t1067 - _t1054*_t1088 - _t1055*_t1099 - _t1056*_t283 - _t1056*_t424 - _t1057*_t1099 - _t1058*_t48*_t859 - _t1058*_t48*_t869 - _t1058*_t818 - _t1058*_t841 - _t1058*_t867 - _t1059*_t313 - _t1059*_t657 - _t1060*_t405 - _t1060*_t863 - _t1061*_t287*_t844 - _t1061*_t391*_t59*_t822 - _t1062*_t564*_t881 - _t1063*_t517 - _t1063*_t526 - _t1064*_t394*_t507 - _t1064*_t43*_t508 - _t1065*_t827 - _t1066*_t283 - _t1066*_t424 - _t1067*_t1099 - _t1068*_t834 - _t1068*_t848 - _t1068*_t870 - _t1068*_t877 - _t1069*_t1079 - _t1069*_t839 - _t1070*_t1085 - _t1070*_t649 - _t1070*_t691 - _t1071*_t650 - _t1071*_t669 - _t1072*_t675 - _t1072*_t833 - _t1073*_t843 - _t1073*_t849 - _t1073*_t876 - _t1073*_t880 - _t1074*_t1075*_t59 - _t1074*_t859 - _t1075*_t1076 - _t1076*_t54*_t868 - _t1076*_t858 - _t1077*_t836 - _t1077*_t864 - _t1078*_t650 - _t1078*_t669 - _t1079*_t1082 - _t1079*_t1084 - _t1079*_t1103 - _t1080*_t675 - _t1080*_t833 - _t1081*_t276 - _t1082*_t839 - _t1083*_t1104 - _t1083*_t1110 - _t1084*_t839 - _t1085*_t1086 - _t1085*_t1090 - _t1086*_t691 - _t1087*_t547 - _t1087*_t576 - _t1088*_t1099 - 0.2e1*_t1089*_t45 - _t1090*_t691 - _t1091*_t250*_t286 - _t1091*_t433 - _t1091*_t826 - _t1092*_t855 - _t1092*_t870 - _t1092*_t877 - _t1093*_t250*_t44 - _t1093*_t891 - _t1100*_t23*_t865 - _t1100*_t864 - _t1101*_t656 - _t1101*_t670 - _t1102*_t675 - _t1102*_t833 - _t1103*_t839 - _t1104*_t656 - _t1104*_t670 - _t1105*_t870 - _t1105*_t877 - _t1106*_t629 - _t1107*_t873 - _t1107*_t878 - _t1108*_t792 - _t1108*_t794 - _t1109*_t721 - _t1109*_t872 - _t1110*_t656 - _t1110*_t670 + _t125*_t150*_t23*_t278*_t525*_t54*_t60*_t61*_t62*(25.603200000000005*_t27 - 0.12562061069376002*_t47) + _t125*_t150*_t23*_t525*_t54*_t58*_t60*_t61*_t62*(1.0597914287999999*_t13*_t25 - 0.72e2*_t233 - 0.72e2*_t234 - 0.72e2*_t238) - 5.3340000000000005*_t138*_t456*_t525 + 0.48e2*_t150*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t898*_t93 + _t150*_t200*_t23*_t54*_t58*_t60*_t61*_t62*_t898*_t93 + _t183*_t197*_t201*_t23*_t54*_t58*_t60*_t61*_t62*_t898 - _t188*_t898 - _t195*_t901 + 1.0668000000000002*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t525*_t58 - _t208*_t904 - _t208*_t930 - 0.37935408000000004*_t215*_t278*_t798 + 1.0668000000000002*_t228*_t23*_t278*_t298*_t48*_t54*_t55*_t56*_t61*_t62 + 2.1336000000000004*_t23*_t239*_t275*_t278*_t55*_t56*_t60*_t61*_t62 + 2.1336000000000004*_t23*_t239*_t278*_t298*_t40*_t54*_t55*_t56*_t61*_t62 + 2.1336000000000004*_t23*_t239*_t278*_t305*_t310*_t54*_t55*_t56*_t60*_t61 + 2.1336000000000004*_t23*_t275*_t278*_t298*_t40*_t48*_t55*_t56*_t61*_t62 + 2.1336000000000004*_t23*_t275*_t278*_t305*_t310*_t48*_t55*_t56*_t60*_t61 + 2.1336000000000004*_t23*_t278*_t298*_t305*_t310*_t40*_t48*_t54*_t55*_t56*_t61 + 1.0668000000000002*_t23*_t278*_t305*_t48*_t54*_t55*_t56*_t60*_t61*_t720 + 1.0668000000000002*_t23*_t278*_t310*_t48*_t54*_t55*_t56*_t60*_t61*_t701*_t702 + 1.0668000000000002*_t23*_t278*_t40*_t48*_t54*_t55*_t56*_t61*_t62*_t683 + _t23*_t278*_t54*_t55*_t56*_t60*_t61*_t62*(-0.031405152673440004*_t1020 + 1.0668000000000002*_t580 + 1.0668000000000002*_t581 + 2.1336000000000004*_t582 + 1.0668000000000002*_t584 + 1.0668000000000002*_t585 - 0.0052341921122400006*_t590) + _t23*_t278*_t55*_t56*_t60*_t61*_t62*(9.4991406376509244e-5*_t27 - 4.6606980688649145e-7*_t47) - 2.2761244800000004*_t23*_t285*_t635*_t806 - _t23*_t54*_t55*_t56*_t58*_t60*_t61*_t62*_t994 + _t23*_t54*_t55*_t56*_t60*_t61*_t62*_t640*(0.0083757542180064488*_t13*_t25 - 0.56903112000000011*_t233 - 0.56903112000000011*_t234 - 0.56903112000000011*_t238) + _t23*_t55*_t56*_t58*_t60*_t61*_t62*(3.931972499042391e-6*_t13*_t25 - 0.00026712993919153329*_t233 - 0.00026712993919153329*_t234 - 0.00026712993919153329*_t238) + _t23*_t54*_t55*_t56*_t60*_t61*_t62*(0.13489831084800005*_t27 - 0.00066187071109402086*_t47)/pow(_t32, 0.5e1) + 2.1336000000000004*_t239*_t242*_t249*_t278*_t54*_t55*_t56*_t60*_t61*_t62 - 8.5344000000000015*_t239*_t377*_t641 + 2.1336000000000004*_t242*_t249*_t275*_t278*_t48*_t55*_t56*_t60*_t61*_t62 + 2.1336000000000004*_t242*_t249*_t278*_t298*_t40*_t48*_t54*_t55*_t56*_t61*_t62 + 2.1336000000000004*_t242*_t249*_t278*_t305*_t310*_t48*_t54*_t55*_t56*_t60*_t61 + 1.0668000000000002*_t242*_t278*_t48*_t54*_t55*_t56*_t575*_t60*_t61*_t62 + 1.0668000000000002*_t249*_t278*_t48*_t54*_t544*_t545*_t55*_t56*_t60*_t61*_t62 - 0.040034730361889534*_t265*_t361*_t388*_t41 - 0.080069460723779068*_t273*_t532 - 0.020017365180944767*_t273*_t564 - 0.24e2*_t282*_t922 - 0.56903112000000011*_t285*_t288*_t640 - 8.5344000000000015*_t287*_t376*_t641 - 0.12e2*_t301*_t394*_t532 - _t305*_t704*(_t1005*(0.056234888304191995*_t15*_t25 - 11.46144*_t27) + 0.2e1*_t1006 + 0.6e1*_t1010 + _t1011*_t1016 - 5.7307199999999998*_t1012 - 2.8653599999999999*_t1014 + 0.6e1*_t1015 + _t1016*_t1024 + _t1016*_t1027 - 2.8653599999999999*_t1018 + 0.6e1*_t1019 + 0.2e1*_t1025 + _t1026*_t941 + 0.6e1*_t1028 + 0.6e1*_t1029 + 0.2e1*_t1030 + 0.2e1*_t1038 + _t1089*_t243 + _t14*_t330*_t952 + _t251*_t937 + _t253*(0.084352332456287996*_t1020 + _t237*(_t1111*_t21 + _t244*(_t618 + 0.0075863676066770204) + 0.00055728774309454266*_t70) - 2.8653599999999999*_t580 - 2.8653599999999999*_t581 - 5.7307199999999998*_t582 + _t583*(_t21*(-0.0066874529171345124*_t6 - 0.0041779710265599443*rs - 0.091036411280124241) + _t6*(-0.0066874529171345124*_t21 - 0.0083559420531198886)) + 0.014058722076047999*_t590) + _t46*(-0.0023431203460079998*_t1031 - 0.0023431203460079998*_t1032 + _t237*(_t244*(-0.00013932193577363564*_t21 - 0.00017408212610666433) + _t566*(_t1112 + 0.00013932193577363564*_t6 + 0.0018965919016692549)) + _t583*(_t1007*_t21 + _t244*(-0.00083593161464181405*_t6 - 0.00052224637831999304*rs - 0.011379551410015532) - 0.00083593161464181405*_t70) - _t607 + 0.47755999999999998*_t984 + 1.43268*_t985 + 0.47755999999999998*_t986 + 1.43268*_t987 - 0.042176166228143998*_t988 - 0.021088083114071999*_t989 - 0.0046862406920159996*_t990) + _t519*(-0.126528498684432*_t231 + 8.5960800000000006*_t233 + 8.5960800000000006*_t234 + _t237*(_t1021*_t6 + _t21*(_t1022 + 0.045518205640062127))) + _t713*_t942 + _t713*_t949 + _t713*_t982 + _t715*_t940 + _t910*_t927 + 8.5960800000000006*_t918 + 1.43268*_t945) - 2.1336000000000004*_t34*_t528*_t832 - 0.0010685197567661331*_t369*_t635 - 0.020017365180944767*_t388*_t41*_t685 - _t406*_t973 - _t419*(_t1094*_t33 + _t1094 - _t1095*_t33 - _t1095 - _t1096*_t33 - _t1096 + _t1097*_t561 + _t1097*_t971 + _t1098*_t33 + _t1098 - _t295*_t963 + 0.033167878800000009*_t443 + 0.066335757600000017*_t554 + _t556*(2.9533778156520489e-6*rs + 1.6610673878807923e-5) + 2.953377815652049e-6*_t558 + _t560*(0.066335757600000003*rs + 0.37309199999999998) + 0.066335757600000017*_t562 - _t795*_t959 + _t854*_t970 - 0.00088524472295588825*_t958 - _t959*_t969 + _t964*(-0.00022131118073897206*rs - 0.0012447198016815075) + 1.6610673878807923e-5*_t965 + 0.37309199999999998*_t966 + 3.3221347757615846e-5*_t967 - 1.1083397497789283e-7*_t972) - 0.16013892144755814*_t42*_t644 - _t433*_t635*_t821 - _t501*_t659*_t839 - 0.12e2*_t510*_t591 - _t511*_t942 - _t511*_t949 - _t511*_t982 - _t512*_t942 - _t512*_t949 - 0.2e1*_t512*_t952 - _t512*_t982 - 0.36e2*_t525*_t825 - 0.12e2*_t535*_t715 - _t563*_t845 - 0.6e1*_t598*_t864 - 0.3e1*_t625*_t694 - 0.0012656115253735561*_t633 - _t635*_t815*_t821 - 0.014236350116687919*_t638 - 0.00026712993919153329*_t64*_t884 - _t660*_t821 - 0.2e1*_t664*_t683 - 0.2e1*_t704*_t720*_t871 - _t705*(_t1016*_t614 + _t253*(0.042176166228143998*_t13*_t25 + _t15*_t236*(_t1111*_t6 + _t21*(-_t719 - 0.015172735213354041)) - 2.8653599999999999*_t233 - 2.8653599999999999*_t234) + _t46*(-0.021088083114071999*_t1020 + _t237*(_t21*_t697 + _t244*(-_t1112 - 0.00013932193577363567*_t6 - 0.0018965919016692551) - 0.00013932193577363567*_t70) + 0.71633999999999998*_t580 + 0.71633999999999998*_t581 + 1.43268*_t582 + _t583*(_t1008 + _t21*(_t1009 + 0.02275910282003106)) - 0.0035146805190119997*_t590) + _t519*(4.2980400000000003*_t27 - 0.021088083114071999*_t47) + 0.3e1*_t604 - 2.8653599999999999*_t609 + 0.3e1*_t613 + 0.3e1*_t616 + 0.3e1*_t626 + 0.6e1*_t709 + 0.6e1*_t710 + _t932 + _t934 + _t944) - _t310*_t701*_t704*(_t243*_t282 + _t253*(0.0093724813840319991*_t15*_t25 - 1.9102399999999999*_t27) + 0.4e1*_t254 + 0.4e1*_t266 + _t46*(_t237*(_t21*_t606 + _t6*_t605) + _t608) + _t537)/pow(_t28, 0.5e1)) + _t210*_t724*(0.12e2*_hc0[4]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.6e1*_hc0[4]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.5334000000000001*_t1*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 - _t208*_t215 + _t23*_t278*_t54*_t55*_t56*_t60*_t61*_t62*(1.0668000000000002*_t27 - 0.0052341921122400006*_t47) + _t23*_t54*_t55*_t56*_t58*_t60*_t61*_t62*(0.044157976199999997*_t13*_t25 - 0.3e1*_t233 - 0.3e1*_t234 - 0.3e1*_t238) - 0.020017365180944767*_t274 - 0.3e1*_t277 - 0.3e1*_t281 - 0.3e1*_t284 - 0.3e1*_t289 - 0.3e1*_t300 - 0.3e1*_t304 - 0.3e1*_t314 - _t383*_t659 - _t513*_t881) + 0.3e1*_t316*_t723 + 0.3e1*_t317*_t630 + _t318*(1.4224000000000001*_hc0[0]*_hc0[4]*_t20*_t23*_t29*_t3*_t34*_t40*_t5*_t58 + 0.16e2*_hc0[4]*_t102*_t23*_t239*_t54*_t58*_t60*_t61*_t62*_t93 + 0.16e2*_hc0[4]*_t102*_t23*_t275*_t48*_t58*_t60*_t61*_t62*_t93 + 0.16e2*_hc0[4]*_t102*_t23*_t298*_t40*_t48*_t54*_t58*_t61*_t62*_t93 + 0.16e2*_hc0[4]*_t102*_t23*_t305*_t310*_t48*_t54*_t58*_t60*_t61*_t93 + 0.16e2*_hc0[4]*_t102*_t242*_t249*_t48*_t54*_t58*_t60*_t61*_t62*_t93 + 0.8e1*_hc0[4]*_t20*_t228*_t23*_t29*_t34*_t42*_t5*_t56*_t73 + 0.8e1*_hc0[4]*_t20*_t23*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.053379640482519379*_hc0[4]*_t20*_t23*_t29*_t40*_t42*_t5*_t56*_t73 + 0.8e1*_hc0[4]*_t20*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 0.8e1*_hc0[4]*_t23*_t265*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 5.6896000000000004*_hc0[4]*_t23*_t278*_t48*_t54*_t56*_t60*_t61*_t62*_t73 + 0.8e1*_hc0[7]*_t102*_t23*_t48*_t54*_t58*_t60*_t61*_t62*_t93 - _hc0[7]*_t158*_t279 + 0.4e1*_hc0[7]*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + _t1*_t149*_t23*_t525*_t54*_t56*_t58*_t60*_t61*_t62 + 0.71120000000000005*_t1*_t20*_t228*_t23*_t29*_t3*_t34*_t5*_t58 + 0.71120000000000005*_t1*_t20*_t23*_t267*_t3*_t34*_t40*_t5*_t58*_t62 + 0.0047454500388959732*_t1*_t20*_t23*_t29*_t3*_t40*_t5*_t58 + 0.20e2*_t1*_t20*_t23*_t29*_t34*_t40*_t42*_t5*_t525*_t56 + 0.71120000000000005*_t1*_t20*_t242*_t249*_t29*_t3*_t34*_t40*_t5*_t58 + 0.71120000000000005*_t1*_t23*_t265*_t29*_t3*_t34*_t40*_t5*_t58 + _t102*_t204*_t23*_t525*_t54*_t55*_t58*_t60*_t61*_t62 + _t125*_t150*_t205*_t23*_t525*_t54*_t58*_t60*_t61*_t62 - _t155*_t517 - _t155*_t526 - _t203*_t644 - 0.053379640482519379*_t215*_t273 - _t229*_t631 + 1.4224000000000001*_t23*_t275*_t278*_t48*_t55*_t56*_t60*_t61*_t62 + 1.4224000000000001*_t23*_t278*_t298*_t40*_t48*_t54*_t55*_t56*_t61*_t62 + 1.4224000000000001*_t23*_t278*_t305*_t310*_t48*_t54*_t55*_t56*_t60*_t61 + _t23*_t278*_t54*_t55*_t56*_t60*_t61*_t62*(-0.020936768448959999*_t231 + 1.4224000000000001*_t233 + 1.4224000000000001*_t234 + 1.4224000000000001*_t238) - _t23*_t301*_t886 + _t23*_t54*_t55*_t56*_t58*_t60*_t61*_t62*(0.009812883599999999*_t15*_t571*_t586*_t588 + 0.058877301599999994*_t25*rs - 0.2e1*_t580 - 0.2e1*_t581 - 0.4e1*_t582 - 0.2e1*_t584 - 0.2e1*_t585) + _t23*_t54*_t55*_t56*_t60*_t61*_t62*_t640*(0.0018612787151125443*_t15*_t25 - 0.37935408000000009*_t27) + _t23*_t55*_t56*_t58*_t60*_t61*_t62*(8.7377166645386466e-7*_t15*_t25 - 0.00017808662612768886*_t27) - 0.16e2*_t239*_t510 + 1.4224000000000001*_t242*_t249*_t278*_t48*_t54*_t55*_t56*_t60*_t61*_t62 - 0.4e1*_t265*_t694 - 0.4e1*_t271*_t282 - _t283*_t883 - _t283*_t886 - 0.4e1*_t286*_t889 - _t313*_t888 - 1.4224000000000001*_t34*_t638 - 0.16e2*_t370*_t635 - _t405*_t887 - _t424*_t883 - _t424*_t886 - _t433*_t890 - _t45*_t847 - 0.16e2*_t48*_t660 - 0.8e1*_t532*_t87 - _t598*_t813 - 0.12645136000000001*_t634 - 5.6896000000000004*_t641*_t882 - 0.4e1*_t647 - _t648*_t885 - _t657*_t888 - _t661*_t811 - _t662*_t891 - 0.2e1*_t665 - 0.2e1*_t666 - 0.2e1*_t667 - _t671*_t885 - 0.2e1*_t674 - 0.2e1*_t676 - 0.2e1*_t677 - 0.2e1*_t684 - 0.2e1*_t686 - 0.4e1*_t689 - _t690*_t885 - 0.4e1*_t693 - 0.2e1*_t696 - 0.2e1*_t706 - 0.2e1*_t707 - 0.2e1*_t722 - _t826*_t890 - _t863*_t887) + 0.3e1*_t435*_t724 + _t68*(0.50946100800000005*_hc0[0]*_hc0[4]*_t14*_t228*_t23*_t29*_t3*_t34*_t48*_t5*_t58 + 0.50946100800000005*_hc0[0]*_hc0[4]*_t14*_t23*_t239*_t29*_t3*_t34*_t40*_t5*_t58 + 0.50946100800000005*_hc0[0]*_hc0[4]*_t14*_t23*_t267*_t3*_t34*_t40*_t48*_t5*_t58*_t62 + 0.0033993556808627414*_hc0[0]*_hc0[4]*_t14*_t23*_t29*_t3*_t40*_t48*_t5*_t58 + 0.50946100800000005*_hc0[0]*_hc0[4]*_t14*_t242*_t249*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 5.7307199999999998*_hc0[0]*_hc0[4]*_t216*_t228*_t23*_t29*_t3*_t34*_t42*_t48*_t5 + 5.7307199999999998*_hc0[0]*_hc0[4]*_t216*_t23*_t239*_t29*_t3*_t34*_t40*_t42*_t5 + 5.7307199999999998*_hc0[0]*_hc0[4]*_t216*_t23*_t267*_t3*_t34*_t40*_t42*_t48*_t5*_t62 + 0.038237971663247931*_hc0[0]*_hc0[4]*_t216*_t23*_t29*_t3*_t40*_t42*_t48*_t5 + 5.7307199999999998*_hc0[0]*_hc0[4]*_t216*_t242*_t249*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 0.25473050400000002*_hc0[0]*_hc0[7]*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t58 + 2.8653599999999999*_hc0[0]*_hc0[7]*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5 + 5.7307199999999998*_hc0[0]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t898 + 7.1634000000000002*_hc0[4]*_hc0[7]*_t1*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56 + 2.8653599999999999*_hc0[4]*_t14*_t228*_t23*_t239*_t29*_t34*_t42*_t5*_t56*_t73 + 2.8653599999999999*_hc0[4]*_t14*_t228*_t23*_t267*_t34*_t42*_t48*_t5*_t56*_t62*_t73 + 0.019118985831623965*_hc0[4]*_t14*_t228*_t23*_t29*_t42*_t48*_t5*_t56*_t73 + 2.8653599999999999*_hc0[4]*_t14*_t228*_t242*_t249*_t29*_t34*_t42*_t48*_t5*_t56*_t73 + 2.8653599999999999*_hc0[4]*_t14*_t23*_t239*_t267*_t34*_t40*_t42*_t5*_t56*_t62*_t73 + 0.019118985831623965*_hc0[4]*_t14*_t23*_t239*_t29*_t40*_t42*_t5*_t56*_t73 + 1.43268*_hc0[4]*_t14*_t23*_t267*_t305*_t310*_t34*_t40*_t42*_t48*_t5*_t56*_t73 + 0.019118985831623965*_hc0[4]*_t14*_t23*_t267*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.09058216722240002*_hc0[4]*_t14*_t23*_t278*_t29*_t34*_t40*_t48*_t5*_t56*_t73 + 1.43268*_hc0[4]*_t14*_t23*_t29*_t34*_t40*_t42*_t5*_t56*_t591*_t73 + 1.43268*_hc0[4]*_t14*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t563*_t73 + 1.43268*_hc0[4]*_t14*_t23*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t627*_t73 + 2.8653599999999999*_hc0[4]*_t14*_t239*_t242*_t249*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 2.8653599999999999*_hc0[4]*_t14*_t242*_t249*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.019118985831623965*_hc0[4]*_t14*_t242*_t249*_t29*_t40*_t42*_t48*_t5*_t56*_t73 + 1.43268*_hc0[4]*_t14*_t242*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t575*_t73 + 1.43268*_hc0[4]*_t14*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t544*_t545*_t56*_t73 + 1.0189220160000001*_hc0[4]*_t216*_t23*_t29*_t34*_t40*_t48*_t5*_t56*_t58*_t73 + 8.5960800000000006*_hc0[4]*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t518*_t56*_t73 + 1.43268*_hc0[7]*_t14*_t228*_t23*_t29*_t34*_t42*_t48*_t5*_t56*_t73 + 1.43268*_hc0[7]*_t14*_t23*_t239*_t29*_t34*_t40*_t42*_t5*_t56*_t73 + 1.43268*_hc0[7]*_t14*_t23*_t267*_t34*_t40*_t42*_t48*_t5*_t56*_t62*_t73 + 0.0095594929158119827*_hc0[7]*_t14*_t23*_t29*_t40*_t42*_t48*_t5*_t56*_t73 + 1.43268*_hc0[7]*_t14*_t242*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 - _hc0[7]*_t902*_t903 + 0.47755999999999998*_hc0[9]*_t14*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t56*_t73 - _hc0[9]*_t748 + _hc1[3] + 0.25473050400000002*_t1*_t14*_t228*_t23*_t239*_t29*_t3*_t34*_t5*_t58 + 0.25473050400000002*_t1*_t14*_t228*_t23*_t267*_t3*_t34*_t48*_t5*_t58*_t62 + 0.0016996778404313707*_t1*_t14*_t228*_t23*_t29*_t3*_t48*_t5*_t58 + 7.1633999999999993*_t1*_t14*_t228*_t23*_t29*_t34*_t42*_t48*_t5*_t525*_t56 + 0.25473050400000002*_t1*_t14*_t228*_t242*_t249*_t29*_t3*_t34*_t48*_t5*_t58 + 0.25473050400000002*_t1*_t14*_t23*_t239*_t267*_t3*_t34*_t40*_t5*_t58*_t62 + 0.0016996778404313707*_t1*_t14*_t23*_t239*_t29*_t3*_t40*_t5*_t58 + 7.1633999999999993*_t1*_t14*_t23*_t239*_t29*_t34*_t40*_t42*_t5*_t525*_t56 + 0.12736525200000001*_t1*_t14*_t23*_t267*_t3*_t305*_t310*_t34*_t40*_t48*_t5*_t58 + 0.0016996778404313707*_t1*_t14*_t23*_t267*_t3*_t40*_t48*_t5*_t58*_t62 + 7.1633999999999993*_t1*_t14*_t23*_t267*_t34*_t40*_t42*_t48*_t5*_t525*_t56*_t62 + 0.0080527546660713635*_t1*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t640 + 0.12736525200000001*_t1*_t14*_t23*_t29*_t3*_t34*_t40*_t5*_t58*_t591 + 0.12736525200000001*_t1*_t14*_t23*_t29*_t3*_t34*_t48*_t5*_t563*_t58 + 0.047797464579059913*_t1*_t14*_t23*_t29*_t40*_t42*_t48*_t5*_t525*_t56 + 0.12736525200000001*_t1*_t14*_t23*_t3*_t34*_t40*_t48*_t5*_t58*_t62*_t627 + 0.25473050400000002*_t1*_t14*_t239*_t242*_t249*_t29*_t3*_t34*_t40*_t5*_t58 + 0.25473050400000002*_t1*_t14*_t242*_t249*_t267*_t3*_t34*_t40*_t48*_t5*_t58*_t62 + 0.0016996778404313707*_t1*_t14*_t242*_t249*_t29*_t3*_t40*_t48*_t5*_t58 + 7.1633999999999993*_t1*_t14*_t242*_t249*_t29*_t34*_t40*_t42*_t48*_t5*_t525*_t56 + 0.12736525200000001*_t1*_t14*_t242*_t29*_t3*_t34*_t40*_t48*_t5*_t575*_t58 + 0.12736525200000001*_t1*_t14*_t249*_t29*_t3*_t34*_t40*_t48*_t5*_t544*_t545*_t58 + 2.8653599999999999*_t1*_t216*_t228*_t23*_t239*_t29*_t3*_t34*_t42*_t5 + 2.8653599999999999*_t1*_t216*_t228*_t23*_t267*_t3*_t34*_t42*_t48*_t5*_t62 + 0.019118985831623965*_t1*_t216*_t228*_t23*_t29*_t3*_t42*_t48*_t5 + 2.8653599999999999*_t1*_t216*_t228*_t242*_t249*_t29*_t3*_t34*_t42*_t48*_t5 + 2.8653599999999999*_t1*_t216*_t23*_t239*_t267*_t3*_t34*_t40*_t42*_t5*_t62 + 0.019118985831623965*_t1*_t216*_t23*_t239*_t29*_t3*_t40*_t42*_t5 + 1.43268*_t1*_t216*_t23*_t267*_t3*_t305*_t310*_t34*_t40*_t42*_t48*_t5 + 0.019118985831623965*_t1*_t216*_t23*_t267*_t3*_t40*_t42*_t48*_t5*_t62 + 0.09058216722240002*_t1*_t216*_t23*_t278*_t29*_t3*_t34*_t40*_t48*_t5 + 1.43268*_t1*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t5*_t591 + 1.43268*_t1*_t216*_t23*_t29*_t3*_t34*_t42*_t48*_t5*_t563 + 1.43268*_t1*_t216*_t23*_t3*_t34*_t40*_t42*_t48*_t5*_t62*_t627 + 2.8653599999999999*_t1*_t216*_t239*_t242*_t249*_t29*_t3*_t34*_t40*_t42*_t5 + 2.8653599999999999*_t1*_t216*_t242*_t249*_t267*_t3*_t34*_t40*_t42*_t48*_t5*_t62 + 0.019118985831623965*_t1*_t216*_t242*_t249*_t29*_t3*_t40*_t42*_t48*_t5 + 1.43268*_t1*_t216*_t242*_t29*_t3*_t34*_t40*_t42*_t48*_t5*_t575 + 1.43268*_t1*_t216*_t249*_t29*_t3*_t34*_t40*_t42*_t48*_t5*_t544*_t545 + 5.7307199999999998*_t1*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5*_t897 + 0.76419151200000002*_t1*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t518*_t58 - _t1000*_t792 - _t1000*_t794 - _t1001*_t1002 - _t1001*_t629 - _t1002*_t700 - _t1003*_t721 - _t1003*_t872 - _t1004*_t270*_t81 + 1.0189220160000001*_t102*_t14*_t23*_t29*_t34*_t40*_t48*_t5*_t525*_t55*_t58 + 11.46144*_t102*_t216*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t525*_t55 - _t1039*_t602 - 1.2736525200000002*_t113*_t456*_t900 - 0.25473050400000002*_t113*_t530*_t899 - 5.7307199999999998*_t114*_t905 + 11.46144*_t14*_t150*_t23*_t29*_t34*_t40*_t42*_t48*_t5*_t898*_t93 + 0.25473050400000002*_t14*_t23*_t29*_t3*_t34*_t40*_t48*_t5*_t525*_t58 - _t173*_t901 - 0.0095594929158119827*_t213*_t31*_t711 - 0.028678478747435948*_t213*_t520 - _t215*_t241*_t909 - 0.019118985831623965*_t215*_t361*_t744 - _t215*_t449*_t937 - 1.0189220160000001*_t215*_t521*_t530 - _t215*_t534*_t909 - 0.09058216722240002*_t215*_t747 + 2.8653599999999999*_t216*_t23*_t29*_t3*_t34*_t40*_t42*_t48*_t5*_t525 - 0.50946100800000005*_t229*_t521*_t530 - 0.04529108361120001*_t229*_t747 - 0.0095594929158119827*_t239*_t361*_t935 - _t240*_t44*_t913 - _t240*_t915 - _t241*_t917 - _t241*_t924 - _t251*_t48*_t528*_t907 - 0.0095594929158119827*_t251*_t595 - _t269*_t40*_t635*_t908 - 5.7307199999999998*_t269*_t635*_t753*_t89 - _t271*_t48*_t913 - _t271*_t932 - _t271*_t934 - _t271*_t944 - _t271*_t954 - _t31*_t609*_t914 - 0.0033993556808627414*_t335*_t528 - _t345*_t361*_t996 - _t345*_t528*_t907 - 2.8653599999999999*_t345*_t532*_t79 - _t345*_t923 - _t361*_t564*_t790*_t933 - 5.7307199999999998*_t43*_t451*_t895 - 5.7307199999999998*_t43*_t753*_t906 - 14.3268*_t44*_t753*_t900 - _t449*_t564*_t938 - _t45*_t919 - _t45*_t939 - _t45*_t943 - _t45*_t946 - _t45*_t950 - _t45*_t953 - _t45*_t955 - _t45*_t983 - _t46*_t593*_t994 - _t46*_t599*_t910 - _t465*_t973 - _t469*_t923 - 5.7307199999999998*_t471*_t758 - 0.038237971663247931*_t486*_t529 - 0.019118985831623965*_t515*_t532 - 0.0047797464579059913*_t515*_t564 - _t517*_t892 - _t517*_t911 - 8.5960800000000006*_t520*_t596 - 4.2980400000000003*_t520*_t598 - 0.0033993556808627414*_t522 - 0.00030220272002869774*_t524 - _t526*_t892 - _t526*_t911 - _t534*_t912 - _t534*_t917 - _t534*_t920 - _t534*_t924 - _t534*_t925 - 2.8653599999999999*_t535*_t711 - _t538*_t932 - _t538*_t934 - _t538*_t944 - _t538*_t954 - _t564*_t700*_t79 - _t594*_t915 - 1.43268*_t598*_t997 - 5.7307199999999998*_t609*_t921 - _t629*_t700 - 0.038237971663247931*_t744*_t893 - _t746*_t753*_t899 - 5.7307199999999998*_t767*_t921 - _t774*_t936 - _t792*_t998 - _t792*_t999 - _t794*_t998 - _t794*_t999 - _t894*_t896 - _t894*_t905 - _t903*_t930 - _t906*_t908 - _t912*_t995 - _t917*_t995 - _t920*_t995 - _t924*_t995 - _t925*_t995 - _t926*_t928 - _t926*_t931 - _t928*_t929 - _t929*_t931 - _t996*_t997) + 0.2e1*_t723*_t738;
  out[9] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_GAPC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_gapc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[10];
  f_gap_z0(p, _t2*_t5, _t6*_t7, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t9 = _t6*_t8;
  const double _t10 = (0.4e1 / 0.3e1)*_t9;
  const double _t12 = (0.1e1 / 0.6e1)*_t7;
  const double _t13 = (0.1e1 / (_t6));
  const double _t11 = _hc0[4]*_t5;
  const double _t14 = _hc0[1]*_t13;
  const double dF_dna = _hc0[0] + na*(-_hc0[1]*_t10 - _t11*_t12);
  const double dF_dgaa = _t14*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t16 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t17 = (0.28e2 / 0.9e1)*_t16;
  const double _t18 = (0.2e1 / 0.9e1)*_t8;
  const double _t20 = _t12*_t5;
  const double _t23 = (0.1e1 / 0.2e1)*_t7;
  const double _t24 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = (0.2e1 / 0.3e1)*_t24;
  const double _t26 = (0.2e1 / 0.3e1)*_t8;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / 0.12e2)*_t28;
  const double _t30 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t32 = (0.1e1 / (gaa));
  const double _t33 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = _hc0[1]*_t6;
  const double _t19 = (0.4e1 / 0.3e1)*_hc0[2];
  const double _t21 = -_hc0[5]*_t20 - _t19*_t9;
  const double _t22 = -_hc0[5]*_t10 - _hc0[7]*_t20;
  const double _t27 = _hc0[5]*_t13*_t5;
  const double _t31 = (0.1e1 / 0.4e1)*_hc0[1]*_t30;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_hc0[1]*_t9 - 0.1e1 / 0.3e1*_t11*_t7 + na*(-_t10*_t21 + _t11*_t18 + _t15*_t17 - _t20*_t22);
  const double d2F_dna_dgaa = _t14*_t23 + na*(-_hc0[2]*_t25 - _t14*_t26 - _t27*_t29);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_hc0[2]*_t32*_t33 - _t1*_t31;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t34 = _t17*_t6;
  const double _t35 = _t18*_t5;
  const double _t37 = _t13*_t26;
  const double _t39 = _t13*_t29;
  const double _t36 = -_hc0[6]*_t10 - _hc0[8]*_t20;
  const double _t38 = _hc0[6]*_t5;
  const double _t40 = _hc0[2]*_t32;
  const double d3F_dna3 = _t11*_t26 + (0.28e2 / 0.3e1)*_t15*_t16 - 0.4e1*_t21*_t9 - _t22*_t23*_t5 + na*(-_t10*(_hc0[2]*_t34 + _hc0[5]*_t35 - _t10*(-_hc0[3]*_t10 - _hc0[6]*_t20) - _t20*_t36) - 0.14e2 / 0.27e2*_t11*_t16 - 0.280e3 / 0.27e2*_t15/(na * na * na * na * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t16*_t21*_t6 - _t20*(_hc0[5]*_t34 + _hc0[7]*_t35 - _t10*_t36 - _t20*(-_hc0[8]*_t10 - _hc0[9]*_t20)) + (0.4e1 / 0.9e1)*_t22*_t3*_t4*_t8);
  const double d3F_dna2_dgaa = -0.4e1 / 0.3e1*_t14*_t8 - _t19*_t24 - 0.1e1 / 0.6e1*_t27*_t28 + na*((0.14e2 / 0.9e1)*_hc0[2]/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(-_hc0[2]*_t37 - _hc0[3]*_t25 - _t38*_t39) + (0.14e2 / 0.9e1)*_t14*_t16 - _t20*(-_hc0[5]*_t37 - _hc0[6]*_t25 - _hc0[8]*_t39*_t5) - _t21*_t37 + (0.1e1 / 0.9e1)*_t24*_t27);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.4e1)*_t28*_t40 - _t31*_t7 + na*((0.1e1 / 0.3e1)*_hc0[1]*_t30*_t8 - 0.1e1 / 0.3e1*_hc0[3]*_t13/pow(na, 0.5e1) + (0.1e1 / 0.24e2)*_hc0[5]*_t28*_t3*_t30*_t4 - 0.1e1 / 0.3e1*_t24*_t40 - 0.1e1 / 0.24e2*_t32*_t38/(na * na * na * na));
  const double d3F_dgaa3 = (0.3e1 / 0.8e1)*_hc0[1]*_t1/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc0[2]*_t33/(gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[3]*_t30/(na * na * na);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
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
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  double _hc0[20];
  f_gap(p, _t2*_t6, _t7*_t8, _t11*_t9, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t7;
  const double _t14 = -_t13 + _t8;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = (0.4e1 / 0.3e1)*_t16;
  const double _t19 = (0.1e1 / 0.6e1)*_t9;
  const double _t21 = -_t13 - _t8;
  const double _t22 = (0.1e1 / (_t11));
  const double _t15 = _hc0[1]*_t11;
  const double _t18 = _hc0[10]*_t5;
  const double _t20 = _t15*_t17 + _t18*_t19;
  const double _t23 = _hc0[1]*_t22;
  const double _t24 = _t2*_t23;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double dF_dna = _hc0[0] + _t1*(_hc0[4]*_t14 - _t20);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[4]*_t21 - _t20);
  const double dF_dgaa = _t25;
  const double dF_dgab = _t24;
  const double dF_dgbb = _t25;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t26 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t27 = (0.28e2 / 0.9e1)*_t26;
  const double _t28 = (0.2e1 / 0.9e1)*_t16;
  const double _t30 = 0.2e1*_t12;
  const double _t31 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t32 = 0.2e1*_t31;
  const double _t33 = _t32*_t7;
  const double _t34 = -_t30 + _t33;
  const double _t36 = _t11*_t17;
  const double _t37 = _t19*_t5;
  const double _t46 = (0.8e1 / 0.3e1)*_t16;
  const double _t48 = (0.1e1 / 0.3e1)*_t9;
  const double _t56 = _t30 + _t33;
  const double _t63 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t66 = (0.2e1 / 0.3e1)*_t16;
  const double _t67 = (0.1e1 / 0.12e2)*_t5;
  const double _t68 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t75 = (0.1e1 / 0.6e1)*_t5;
  const double _t82 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t85 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t86 = (0.1e1 / (_t10));
  const double _t29 = _t15*_t27 + _t18*_t28;
  const double _t35 = _hc0[4]*_t34;
  const double _t38 = _hc0[13]*_t37 + _hc0[5]*_t36;
  const double _t39 = _hc0[7]*_t14 - _t38;
  const double _t40 = _t14*_t39;
  const double _t41 = _hc0[11]*_t37 + _hc0[2]*_t36;
  const double _t42 = _hc0[5]*_t14 - _t41;
  const double _t43 = _hc0[11]*_t36 + _hc0[16]*_t37;
  const double _t44 = _hc0[13]*_t14 - _t43;
  const double _t45 = _t35 - _t36*_t42 - _t37*_t44 + _t40;
  const double _t47 = _t15*_t46;
  const double _t49 = _t18*_t48;
  const double _t50 = _t47 + _t49;
  const double _t51 = _hc0[7]*_t21 - _t38;
  const double _t52 = _t14*_t51;
  const double _t53 = _hc0[5]*_t21 - _t41;
  const double _t54 = _hc0[13]*_t21 - _t43;
  const double _t55 = _t29 - _t36*_t53 - _t37*_t54;
  const double _t57 = _hc0[4]*_t56;
  const double _t58 = _t21*_t51;
  const double _t59 = _t57 + _t58;
  const double _t60 = _t23*_t9;
  const double _t61 = (0.1e1 / 0.2e1)*_t60;
  const double _t62 = -0.1e1 / 0.2e1*_hc0[5]*_t14*_t22*_t9;
  const double _t64 = _hc0[2]*_t63;
  const double _t65 = (0.2e1 / 0.3e1)*_t64;
  const double _t69 = _hc0[11]*_t22;
  const double _t70 = _t68*_t69;
  const double _t71 = _t23*_t66 + _t65 + _t67*_t70;
  const double _t72 = _t1*(-_t62 - _t71) + _t61;
  const double _t73 = -_hc0[5]*_t14*_t22*_t9;
  const double _t74 = (0.4e1 / 0.3e1)*_t64;
  const double _t76 = _t17*_t23 + _t70*_t75 + _t74;
  const double _t77 = _t73 + _t76;
  const double _t78 = -0.1e1 / 0.2e1*_hc0[5]*_t21*_t22*_t9;
  const double _t79 = _t1*(-_t71 - _t78) + _t61;
  const double _t80 = -_hc0[5]*_t21*_t22*_t9;
  const double _t81 = _t76 + _t80;
  const double _t83 = _hc0[1]*_t82;
  const double _t84 = _t2*_t83;
  const double _t87 = (0.1e1 / 0.4e1)*_hc0[2]*_t85*_t86 - 0.1e1 / 0.4e1*_t84;
  const double _t88 = (0.1e1 / 0.2e1)*_hc0[2]*_t85*_t86 - 0.1e1 / 0.2e1*_t84;
  const double d2F_dna2 = 0.2e1*_hc0[4]*_t14 + _t1*(_t29 + _t45) - _t50;
  const double d2F_dna_dnb = _hc0[4]*_t14 + _hc0[4]*_t21 + _t1*(_hc0[4]*_t33 + _t52 + _t55) - _t47 - _t49;
  const double d2F_dnb2 = 0.2e1*_hc0[4]*_t21 + _t1*(_t55 + _t59) - _t50;
  const double d2F_dna_dgaa = _t72;
  const double d2F_dna_dgab = -_t1*_t77 + _t60;
  const double d2F_dna_dgbb = _t72;
  const double d2F_dnb_dgaa = _t79;
  const double d2F_dnb_dgab = -_t1*_t81 + _t60;
  const double d2F_dnb_dgbb = _t79;
  const double d2F_dgaa2 = _t87;
  const double d2F_dgaa_dgab = _t88;
  const double d2F_dgaa_dgbb = _t87;
  const double d2F_dgab2 = _hc0[2]*_t85*_t86 - _t84;
  const double d2F_dgab_dgbb = _t88;
  const double d2F_dgbb2 = _t87;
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
  const double _t89 = 0.6e1*_t31;
  const double _t90 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t91 = 0.6e1*_t7*_t90;
  const double _t97 = _t11*_t27;
  const double _t98 = _t28*_t5;
  const double _t106 = (0.56e2 / 0.9e1)*_t26;
  const double _t109 = (0.4e1 / 0.9e1)*_t16*_t5;
  const double _t110 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t114 = 0.4e1*_t16;
  const double _t115 = _t6*_t9;
  const double _t131 = (0.2e1 / 0.3e1)*_t63;
  const double _t132 = _t22*_t66;
  const double _t133 = _t22*_t68;
  const double _t134 = _t133*_t67;
  const double _t137 = _t22*_t9;
  const double _t144 = (0.4e1 / 0.3e1)*_t63;
  const double _t145 = _t17*_t22;
  const double _t146 = _t133*_t75;
  const double _t151 = (0.1e1 / 0.3e1)*_t22;
  const double _t161 = _t82*_t9;
  const double _t92 = _hc0[15]*_t37 + _hc0[8]*_t36;
  const double _t93 = _hc0[14]*_t37 + _hc0[6]*_t36;
  const double _t94 = _hc0[8]*_t14 - _t93;
  const double _t95 = _hc0[14]*_t36 + _hc0[18]*_t37;
  const double _t96 = _hc0[15]*_t14 - _t95;
  const double _t99 = _hc0[13]*_t98 + _hc0[5]*_t97;
  const double _t100 = _hc0[5]*_t34;
  const double _t101 = _hc0[12]*_t37 + _hc0[3]*_t36;
  const double _t102 = _hc0[12]*_t36 + _hc0[17]*_t37;
  const double _t103 = _hc0[14]*_t14 - _t102;
  const double _t104 = _hc0[11]*_t98 + _hc0[2]*_t97;
  const double _t105 = _t11*_t42;
  const double _t107 = _hc0[17]*_t36 + _hc0[19]*_t37;
  const double _t108 = _hc0[11]*_t97 + _hc0[16]*_t98;
  const double _t111 = (0.280e3 / 0.27e2)*_t110*_t15;
  const double _t112 = (0.14e2 / 0.27e2)*_t18*_t26;
  const double _t113 = -_t111 - _t112;
  const double _t116 = (0.28e2 / 0.3e1)*_t15*_t26 + _t18*_t66;
  const double _t117 = _hc0[9]*_t21 - _t92;
  const double _t118 = _hc0[8]*_t21 - _t93;
  const double _t119 = _hc0[15]*_t21 - _t95;
  const double _t120 = -_t118*_t36 - _t119*_t37 + _t99;
  const double _t121 = _hc0[14]*_t21 - _t102;
  const double _t122 = _t104 - _t121*_t37 - _t36*(_hc0[6]*_t21 - _t101);
  const double _t123 = _t108 - _t121*_t36 - _t37*(_hc0[18]*_t21 - _t107);
  const double _t124 = _t11*_t53;
  const double _t125 = 0.4e1*_hc0[4]*_t31*_t7 + 0.2e1*_t52;
  const double _t126 = _t37*(_hc0[13]*_t56 + _t119*_t21 + _t123);
  const double _t127 = _hc0[5]*_t56;
  const double _t128 = _t36*(_t118*_t21 + _t122 + _t127);
  const double _t129 = _hc0[7]*_t56 + _t117*_t21 + _t120;
  const double _t130 = -_t114*_t124 - _t115*_t54 + _t116;
  const double _t135 = _hc0[14]*_t134 + _hc0[5]*_t132 + _hc0[6]*_t131;
  const double _t136 = _hc0[12]*_t134 + _hc0[2]*_t132 + _hc0[3]*_t131;
  const double _t138 = _t100*_t137;
  const double _t139 = _hc0[11]*_t132 + _hc0[12]*_t131 + _hc0[17]*_t134;
  const double _t140 = _hc0[2]/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t141 = _t5*_t63*_t69;
  const double _t142 = (0.14e2 / 0.9e1)*_t140 + (0.1e1 / 0.9e1)*_t141 + (0.14e2 / 0.9e1)*_t23*_t26;
  const double _t143 = _t1*(-_t132*_t42 + (0.1e1 / 0.2e1)*_t138 + _t14*((0.1e1 / 0.2e1)*_hc0[8]*_t14*_t22*_t9 - _t135) + _t142 - _t36*((0.1e1 / 0.2e1)*_hc0[6]*_t14*_t22*_t9 - _t136) - _t37*((0.1e1 / 0.2e1)*_hc0[14]*_t14*_t22*_t9 - _t139)) - _t77;
  const double _t147 = _hc0[14]*_t146 + _hc0[5]*_t145 + _hc0[6]*_t144;
  const double _t148 = _hc0[12]*_t146 + _hc0[2]*_t145 + _hc0[3]*_t144;
  const double _t149 = _hc0[11]*_t145 + _hc0[12]*_t144 + _hc0[17]*_t146;
  const double _t150 = (0.28e2 / 0.9e1)*_t140 + (0.2e1 / 0.9e1)*_t141 + _t23*_t27;
  const double _t152 = _hc0[11]*_t151*_t5*_t68 + _t23*_t46 + (0.8e1 / 0.3e1)*_t64;
  const double _t153 = (0.1e1 / 0.2e1)*_hc0[8]*_t21*_t22*_t9 - _t135;
  const double _t154 = _hc0[5]*_t110*_t22*_t7;
  const double _t155 = -_t132*_t53 + _t142 - _t36*((0.1e1 / 0.2e1)*_hc0[6]*_t21*_t22*_t9 - _t136) - _t37*((0.1e1 / 0.2e1)*_hc0[14]*_t21*_t22*_t9 - _t139);
  const double _t156 = _t1*(_t14*_t153 + _t154 + _t155) - _t62 - _t76 - _t78;
  const double _t157 = _hc0[8]*_t21*_t22*_t9 - _t147;
  const double _t158 = -_t145*_t53 + _t150 - _t36*(_hc0[6]*_t21*_t22*_t9 - _t148) - _t37*(_hc0[14]*_t21*_t22*_t9 - _t149);
  const double _t159 = _t127*_t137;
  const double _t160 = _t1*(_t153*_t21 + _t155 + (0.1e1 / 0.2e1)*_t159) - _t81;
  const double _t162 = _hc0[5]*_t14*_t161;
  const double _t163 = _hc0[3]/pow(_t1, 0.5e1);
  const double _t164 = _hc0[12]*_t86*_t90;
  const double _t165 = -0.1e1 / 0.3e1*_hc0[1]*_t16*_t82 - 0.1e1 / 0.24e2*_hc0[11]*_t3*_t4*_t68*_t82 + _t151*_t163 + (0.1e1 / 0.24e2)*_t164*_t5 + (0.1e1 / 0.3e1)*_t64*_t86;
  const double _t166 = _t83*_t9;
  const double _t167 = _hc0[2]*_t68*_t86;
  const double _t168 = -0.1e1 / 0.4e1*_t166 + (0.1e1 / 0.4e1)*_t167;
  const double _t169 = _t1*((0.1e1 / 0.4e1)*_hc0[6]*_t14*_t68*_t86 - 0.1e1 / 0.4e1*_t162 - _t165) + _t168;
  const double _t170 = _t163*_t22;
  const double _t171 = -0.2e1 / 0.3e1*_hc0[1]*_t16*_t82 - 0.1e1 / 0.12e2*_hc0[11]*_t3*_t4*_t68*_t82 + _t164*_t67 + (0.2e1 / 0.3e1)*_t170 + _t65*_t86;
  const double _t172 = -0.1e1 / 0.2e1*_t166 + (0.1e1 / 0.2e1)*_t167;
  const double _t173 = _t1*((0.1e1 / 0.2e1)*_hc0[6]*_t14*_t68*_t86 - 0.1e1 / 0.2e1*_t162 - _t171) + _t172;
  const double _t174 = -0.4e1 / 0.3e1*_hc0[1]*_t16*_t82 - 0.1e1 / 0.6e1*_hc0[11]*_t3*_t4*_t68*_t82 + _t164*_t75 + (0.4e1 / 0.3e1)*_t170 + _t74*_t86;
  const double _t175 = -_t166 + _t167;
  const double _t176 = _hc0[5]*_t161*_t21;
  const double _t177 = _t1*((0.1e1 / 0.4e1)*_hc0[6]*_t21*_t68*_t86 - _t165 - 0.1e1 / 0.4e1*_t176) + _t168;
  const double _t178 = _t1*((0.1e1 / 0.2e1)*_hc0[6]*_t21*_t68*_t86 - _t171 - 0.1e1 / 0.2e1*_t176) + _t172;
  const double _t179 = _hc0[1]*_t2/pow(_t10, 0.5e1 / 0.2e1);
  const double _t180 = _hc0[2]*_t85/(_t10 * _t10);
  const double _t181 = _hc0[3]*_t31*_t82;
  const double _t182 = (0.3e1 / 0.8e1)*_t179 - 0.3e1 / 0.8e1*_t180 + (0.1e1 / 0.8e1)*_t181;
  const double _t183 = (0.3e1 / 0.4e1)*_t179 - 0.3e1 / 0.4e1*_t180 + (0.1e1 / 0.4e1)*_t181;
  const double _t184 = (0.3e1 / 0.2e1)*_t179 - 0.3e1 / 0.2e1*_t180 + (0.1e1 / 0.2e1)*_t181;
  const double d3F_dna3 = _t1*(_hc0[4]*(_t89 - _t91) + _t105*_t106 + _t109*_t44 + _t113 + _t14*(_hc0[7]*_t34 + _t14*(_hc0[9]*_t14 - _t92) - _t36*_t94 - _t37*_t96 + _t99) + 0.2e1*_t34*_t39 - _t36*(_t100 - _t103*_t37 + _t104 + _t14*_t94 - _t36*(_hc0[6]*_t14 - _t101)) - _t37*(_hc0[13]*_t34 - _t103*_t36 + _t108 + _t14*_t96 - _t37*(_hc0[18]*_t14 - _t107))) - _t105*_t114 - _t115*_t44 + _t116 + 0.3e1*_t35 + 0.3e1*_t40;
  const double d3F_dna2_dnb = _t1*(_hc0[4]*(0.2e1*_t31 - _t91) + _t113 + _t14*(_hc0[7]*_t33 + _t117*_t14 + _t120) + _t33*_t39 + _t34*_t51 - _t36*(_hc0[5]*_t33 + _t118*_t14 + _t122) - _t37*(_hc0[13]*_t33 + _t119*_t14 + _t123) + _t42*_t97 + _t44*_t98 + _t53*_t97 + _t54*_t98) + _t116 - _t124*_t46 + _t125 + _t45 - _t48*_t5*_t54;
  const double d3F_dna_dnb2 = _t1*(-_hc0[4]*_t32 - _hc0[4]*_t91 + (0.56e2 / 0.9e1)*_t11*_t26*_t53 - _t111 - _t112 - _t126 - _t128 + _t129*_t14 + (0.4e1 / 0.9e1)*_t16*_t3*_t4*_t54 + 0.4e1*_t31*_t51*_t7) + _t125 + _t130 + _t59;
  const double d3F_dnb3 = _t1*(_hc0[4]*(-_t89 - _t91) + _t106*_t124 + _t109*_t54 + _t113 - _t126 - _t128 + _t129*_t21 + 0.2e1*_t51*_t56) + _t130 + 0.3e1*_t57 + 0.3e1*_t58;
  const double d3F_dna2_dgaa = _t143;
  const double d3F_dna2_dgab = 0.2e1*_hc0[5]*_t14*_t22*_t9 + _t1*(_t138 + _t14*(_hc0[8]*_t14*_t22*_t9 - _t147) - _t145*_t42 + _t150 - _t36*(_hc0[6]*_t14*_t22*_t9 - _t148) - _t37*(_hc0[14]*_t14*_t22*_t9 - _t149)) - _t152;
  const double d3F_dna2_dgbb = _t143;
  const double d3F_dna_dnb_dgaa = _t156;
  const double d3F_dna_dnb_dgab = _t1*(_t14*_t157 + 0.2e1*_t154 + _t158) - _t152 - _t73 - _t80;
  const double d3F_dna_dnb_dgbb = _t156;
  const double d3F_dnb2_dgaa = _t160;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[5]*_t21*_t22*_t9 + _t1*(_t157*_t21 + _t158 + _t159) - _t152;
  const double d3F_dnb2_dgbb = _t160;
  const double d3F_dna_dgaa2 = _t169;
  const double d3F_dna_dgaa_dgab = _t173;
  const double d3F_dna_dgaa_dgbb = _t169;
  const double d3F_dna_dgab2 = _t1*(_hc0[6]*_t14*_t68*_t86 - _t162 - _t174) + _t175;
  const double d3F_dna_dgab_dgbb = _t173;
  const double d3F_dna_dgbb2 = _t169;
  const double d3F_dnb_dgaa2 = _t177;
  const double d3F_dnb_dgaa_dgab = _t178;
  const double d3F_dnb_dgaa_dgbb = _t177;
  const double d3F_dnb_dgab2 = _t1*(_hc0[6]*_t21*_t68*_t86 - _t174 - _t176) + _t175;
  const double d3F_dnb_dgab_dgbb = _t178;
  const double d3F_dnb_dgbb2 = _t177;
  const double d3F_dgaa3 = _t182;
  const double d3F_dgaa2_dgab = _t183;
  const double d3F_dgaa2_dgbb = _t182;
  const double d3F_dgaa_dgab2 = _t184;
  const double d3F_dgaa_dgab_dgbb = _t183;
  const double d3F_dgaa_dgbb2 = _t182;
  const double d3F_dgab3 = 0.3e1*_t179 - 0.3e1*_t180 + _t181;
  const double d3F_dgab2_dgbb = _t184;
  const double d3F_dgab_dgbb2 = _t183;
  const double d3F_dgbb3 = _t182;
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
#endif
}
#endif