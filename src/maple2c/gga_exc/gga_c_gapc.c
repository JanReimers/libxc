/*
  Generated from python/gga_exc/gga_c_gapc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_gapc
*/

#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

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
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void gap_t(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = 0.2e1*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + 0.2e1*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(_t8, 0.1e1 / 0.6e1);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t13 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t14 = -0.2e1*_t12 - 0.2e1*_t13;
  const double _t15 = (0.1e1 / (_t6 * _t6));
  const double _t16 = _t10*_t15;
  const double _t17 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t19 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t20 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t23 = -0.4e1*_t12 - 0.4e1*_t13;
  const double _t24 = _t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
  const double _t27 = _t9*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t20*_t27;
  const double _t29 = _t25*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _t7*_t9;
  const double _t31 = (0.1e1 / 0.4e1)/rs;
  const double _t32 = _t30*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t15*_t31;
  const double _t34 = _t14*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t14*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = (0.3e1 / 0.8e1)/(rs * rs);
  const double _t37 = _t30*_t36;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*xt + _t26*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21 + _t26;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t16*xt*(-0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) + _t22*_t29*(-0.4e1*_t18 - 0.4e1*_t19) + _t23*_t29*(-0.6e1*_t12 - 0.6e1*_t13)/(_t6 * _t6 * _t6 * _t6) + _t24*_t28;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t32*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t32;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t27*_t34;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t34*_t9;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t24*_t31*_t35 - _t28*_t33;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t37*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t37;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t15*_t35*_t36;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.16e2*_t30*_t8*xt;
  out[19] = d3f_drs3;
#endif
}

static inline void f_gap(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[20];
  gap_t(p, rs, 0, xt, _hc0);
  double _hc1[10];
  f_pw(p, rs, 0, _hc1);
  double _hc2[20];
  gap_t(p, rs, 0.1e1, xt, _hc2);
  double _hc3[10];
  f_pw(p, rs, 0.1e1, _hc3);
  double _hc4[4];
  opz_pow_n_4_3(p, z, _hc4);
  double _hc5[4];
  opz_pow_n_4_3(p, -z, _hc5);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.30e2;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = sqrt(rs);
  const double _t5 = 0.079280000000000003*_t4 + 0.049529999999999998*rs + 1.07924;
  const double _t6 = _t4*_t5 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = pow(rs, 0.3e1 / 0.2e1);
  const double _t10 = 0.099059999999999995*_t9;
  const double _t11 = (rs * rs);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (rs * rs * rs);
  const double _t14 = (rs * rs * rs * rs);
  const double _t15 = pow(rs, 0.5e1);
  const double _t16 = pow(rs, 0.6e1);
  const double _t17 = pow(rs, 0.7e1);
  const double _t18 = _t10*_t8 + _t12*(0.0059790512000000001*_t13 - 0.00167766828*_t14 + 0.00030277304*_t15 - 2.7125407999999998e-5*_t16 + 9.1715398000000002e-7*_t17);
  const double _t19 = (0.1e1 / (_t4));
  const double _t20 = -0.2e1*((_hc1[0]) * (_hc1[0])) + 0.023653546799999998*_t19*_t7;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _hc1[0]*_t21;
  const double _t23 = (0.1e1 / (_t6 * _t6));
  const double _t24 = -0.02504*_t13 + 0.0070260000000000001*_t14 - 0.001268*_t15 + 0.0001136*_t16 - 3.8410000000000002e-6*_t17;
  const double _t25 = _hc1[0]*_t24;
  const double _t26 = _t12*_t21*(0.0011715601730039999*_t13*_t23 - 0.23877999999999999*_t25) - _t18*_t22;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t29 = my_piecewise3(0.1e1 <= p->zeta_threshold, _t28, 0.1e1);
  const double _t30 = (_t29 * _t29 * _t29);
  const double _t31 = _t27*_t30;
  const double _t32 = _t3*_t31;
  const double _t33 = 0.17780000000000001*rs + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t36 = _t34*_t35;
  const double _t37 = log(rs);
  const double _t38 = (0.1e1 / (_t35));
  const double _t39 = _t1*_t38;
  const double _t40 = _t37*_t39;
  const double _t41 = _t33*_t40;
  const double _t42 = 0.031091000000000001*_t41;
  const double _t43 = _t42*rs + 0.30e2;
  const double _t44 = _t1*_t43;
  const double _t45 = _t36*_t44;
  const double _t46 = _t32*_t45;
  const double _t47 = _t12*_t21;
  const double _t48 = _t13*_t23;
  const double _t49 = _t25 - 0.0049064417999999995*_t48;
  const double _t50 = 0.23877999999999999*_t49;
  const double _t51 = _t47*_t50;
  const double _t52 = -_hc1[0] + _t46*_t51;
  const double _t53 = -_t52;
  const double _t54 = _t18*_t21;
  const double _t55 = _t32*_t54;
  const double _t56 = (_t35 * _t35);
  const double _t57 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t58 = (0.1e1 / (_t2 * _t2));
  const double _t59 = _t57*_t58;
  const double _t60 = (0.1e1 / (_t33 * _t33));
  const double _t61 = _t21*_t60;
  const double _t62 = (_t43 * _t43);
  const double _t63 = (0.1e1 / (_t26 * _t26));
  const double _t64 = pow(_t29, 0.6e1);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t61*_t66;
  const double _t68 = _t59*_t67;
  const double _t69 = _t45*_t55 + _t49*_t56*_t68 + 0.1e1;
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = ((_hc2[0]) * (_hc2[0]));
  const double _t72 = _t38*_t71;
  const double _t73 = _t37*_t72;
  const double _t74 = _t33*_t73;
  const double _t75 = 0.015545*_t74;
  const double _t76 = _t75*rs + 0.30e2;
  const double _t77 = _t71*_t76;
  const double _t78 = _t71 + 0.30e2;
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = (0.1e1 / 0.2e1)*_t28 + (0.1e1 / 0.2e1)*my_piecewise3(0.2e1 <= p->zeta_threshold, _t28, (POW_1_3(0.2e1) * POW_1_3(0.2e1)));
  const double _t81 = (_t80 * _t80 * _t80);
  const double _t82 = 0.00179054*_t4 + 0.047198499999999997*rs + 1.4967600000000001;
  const double _t83 = _t4*_t82 + 0.1e1;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _hc3[0]*_t84;
  const double _t86 = 0.094396999999999995*_t9;
  const double _t87 = _t12*(0.0020915212684999998*_t13 - 0.0006453358022999999*_t14 + 0.00012486425404999998*_t15 - 1.155938013e-5*_t16 + 3.9740523929999996e-7*_t17) + _t85*_t86;
  const double _t88 = -0.2e1*((_hc3[0]) * (_hc3[0])) + 0.0060919103949999996*_t19*_t84;
  const double _t89 = (0.1e1 / (_t88));
  const double _t90 = _hc3[0]*_t89;
  const double _t91 = (0.1e1 / (_t83 * _t83));
  const double _t92 = -0.032409100000000003*_t13 + 0.0099997799999999998*_t14 - 0.00193483*_t15 + 0.000179118*_t16 - 6.1579799999999996e-6*_t17;
  const double _t93 = _hc3[0]*_t92;
  const double _t94 = _t12*_t89*(0.00028752903277840739*_t13*_t91 - 0.064534999999999995*_t93) - _t87*_t90;
  const double _t95 = (0.1e1 / (_t94));
  const double _t96 = _t81*_t95;
  const double _t97 = _t79*_t96;
  const double _t98 = _t77*_t97;
  const double _t99 = _t36*_t98;
  const double _t100 = _t12*_t89;
  const double _t101 = _t13*_t91;
  const double _t102 = -0.0044553968044999991*_t101 + _t93;
  const double _t103 = 0.064534999999999995*_t102;
  const double _t104 = _t100*_t103;
  const double _t105 = _hc3[0] - _t104*_t99;
  const double _t106 = _t87*_t89;
  const double _t107 = _t106*_t36;
  const double _t108 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t109 = (0.1e1 / (_t78 * _t78));
  const double _t110 = _t108*_t109;
  const double _t111 = _t60*_t89;
  const double _t112 = (_t76 * _t76);
  const double _t113 = pow(_t80, 0.6e1);
  const double _t114 = (0.1e1 / (_t94 * _t94));
  const double _t115 = _t113*_t114;
  const double _t116 = _t112*_t115;
  const double _t117 = _t111*_t116;
  const double _t118 = _t110*_t117;
  const double _t119 = _t102*_t118*_t56 + _t107*_t98 + 0.1e1;
  const double _t120 = (0.1e1 / (_t119));
  const double _t121 = _t105*_t120 + _t52*_t70;
  const double _t122 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t123 = _t122*(_hc4[0] + _hc5[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = (0.1e1 / (rs));
  const double _t125 = _t124*_t37;
  const double _t126 = _t32*_t49;
  const double _t127 = _t125*_t126;
  const double _t128 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t129 = _hc0[1]*_t128;
  const double _t130 = _t129*_t21;
  const double _t131 = 0.014847817960000001*_t130;
  const double _t132 = _hc0[0]*_hc0[1];
  const double _t133 = _t36*_t43;
  const double _t134 = _t133*_t32;
  const double _t135 = 0.47755999999999998*_t49;
  const double _t136 = _t135*_t47;
  const double _t137 = _t134*_t136;
  const double _t138 = -0.47755999999999998*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 + _t127*_t131 + _t132*_t137;
  const double _t139 = -_t138;
  const double _t140 = _t37*rs;
  const double _t141 = 0.062182000000000001*_t140;
  const double _t142 = _t129*_t55;
  const double _t143 = _t43*_t55;
  const double _t144 = _t132*_t143;
  const double _t145 = 0.2e1*_t36;
  const double _t146 = pow(_hc0[0], 0.5e1);
  const double _t147 = _t146*_t49;
  const double _t148 = _t58*_t65;
  const double _t149 = _hc0[1]*_t148;
  const double _t150 = _t147*_t149;
  const double _t151 = 0.124364*_t140;
  const double _t152 = _t133*_t21;
  const double _t153 = _t151*_t152;
  const double _t154 = 0.4e1*_t49;
  const double _t155 = _t56*_t67;
  const double _t156 = _t155*_t58;
  const double _t157 = _t129*_t156;
  const double _t158 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t159 = 0.2e1*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.4e1*_hc0[1]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - _t141*_t142 - _t144*_t145 - _t150*_t153 - _t154*_t157;
  const double _t160 = (0.1e1 / (_t69 * _t69));
  const double _t161 = _t160*_t53;
  const double _t162 = _t159*_t161;
  const double _t163 = _t102*_t125;
  const double _t164 = _t163*_t97;
  const double _t165 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t166 = _hc2[1]*_t165;
  const double _t167 = _t166*_t89;
  const double _t168 = 0.0020063931499999998*_t167;
  const double _t169 = _t76*_t97;
  const double _t170 = _hc2[0]*_t169;
  const double _t171 = _hc2[1]*_t170;
  const double _t172 = 0.12906999999999999*_t102;
  const double _t173 = _t100*_t172;
  const double _t174 = _t173*_t36;
  const double _t175 = 0.12906999999999999*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t35*_t76*_t81*_t89*_t95 - _t164*_t168 - _t171*_t174;
  const double _t176 = 0.03109*_t140;
  const double _t177 = _t106*_t97;
  const double _t178 = _t166*_t177;
  const double _t179 = 0.2e1*_t107;
  const double _t180 = _t109*_t115;
  const double _t181 = 0.062179999999999999*_t140;
  const double _t182 = _t180*_t181;
  const double _t183 = _hc2[1]*_t182;
  const double _t184 = pow(_hc2[0], 0.5e1);
  const double _t185 = _t102*_t184;
  const double _t186 = _t36*_t89;
  const double _t187 = _t186*_t76;
  const double _t188 = _t185*_t187;
  const double _t189 = _t117*_t56;
  const double _t190 = _t102*_t189;
  const double _t191 = _t109*_t166;
  const double _t192 = 0.4e1*_t191;
  const double _t193 = (0.1e1 / (_t78 * _t78 * _t78));
  const double _t194 = 0.4e1*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.2e1*_hc2[1]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _t171*_t179 - _t176*_t178 - _t183*_t188 - _t190*_t192;
  const double _t195 = (0.1e1 / (_t119 * _t119));
  const double _t196 = _t105*_t195;
  const double _t197 = _t120*_t175 + _t138*_t70 - _t162 + _t194*_t196;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t198 = ((_hc0[1]) * (_hc0[1]));
  const double _t199 = _t198*_t21;
  const double _t200 = _t1*_t199;
  const double _t201 = 0.074239089800000005*_t200;
  const double _t202 = _t134*_t198;
  const double _t203 = _t47*_t49;
  const double _t204 = _t198*_t31;
  const double _t205 = _t158*_t57;
  const double _t206 = _t204*_t205;
  const double _t207 = _t203*_t206;
  const double _t208 = 1.9102399999999999*_t133;
  const double _t209 = -2.3877999999999999*_t1*_t12*_t198*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 0.059391271840000003*_t124*_t198*_t21*_t27*_t30*_t37*_t49*_t57*_t58 + _t127*_t201 + _t136*_t202 + _t207*_t208;
  const double _t210 = -_t209;
  const double _t211 = _t139*_t160;
  const double _t212 = 0.2e1*_t211;
  const double _t213 = _t159*_t212;
  const double _t214 = 0.31091000000000002*_t140;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t215 = _t1*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t216 = _t198*_t215;
  const double _t217 = _t204*_t59;
  const double _t218 = _t140*_t54;
  const double _t219 = 0.248728*_t218;
  const double _t220 = pow(_hc0[0], 0.6e1);
  const double _t221 = _t199*_t220;
  const double _t222 = (_t37 * _t37);
  const double _t223 = _t11*_t222;
  const double _t224 = _t148*_t223;
  const double _t225 = _t221*_t224;
  const double _t226 = _t143*_t198;
  const double _t227 = _t226*_t36;
  const double _t228 = _t21*_t59;
  const double _t229 = _t228*_t49;
  const double _t230 = _t133*_t198;
  const double _t231 = _t140*_t65;
  const double _t232 = _t230*_t231;
  const double _t233 = _t229*_t232;
  const double _t234 = _t221*_t49;
  const double _t235 = _t133*_t231;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t236 = _t45*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = _t204*_t58;
  const double _t238 = _t236*_t237;
  const double _t239 = _t205*_t54;
  const double _t240 = _t204*_t239;
  const double _t241 = _t133*_t240;
  const double _t242 = 0.058877301599999994*_t13*_t23 - 0.12e2*_t25;
  const double _t243 = _t1*_t198;
  const double _t244 = _t156*_t243;
  const double _t245 = 0.36e2*_t25 - 0.17663190479999999*_t48;
  const double _t246 = _t155*_t198;
  const double _t247 = _t205*_t246;
  const double _t248 = 0.11775460319999999*_t13*_t23 - 0.24e2*_t25;
  const double _t249 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t250 = _t220*_t249;
  const double _t251 = _t246*_t250;
  const double _t252 = 0.99491200000000002*_t158*_t234*_t235 - _t214*_t216 + _t217*_t219 + _t225*(3.7942506757441162e-5*_t13*_t23 - 0.0077332022480000005*_t25) - 0.2e1*_t227 - 1.1192760000000002*_t233 + 0.10e2*_t238 - 0.8e1*_t241 + _t242*_t244 + _t245*_t247 + _t248*_t251;
  const double _t253 = _t161*_t252;
  const double _t254 = _t140*_t142;
  const double _t255 = 0.4e1*_t36;
  const double _t256 = 0.248728*_t140;
  const double _t257 = _t150*_t152;
  const double _t258 = 0.8e1*_t49;
  const double _t259 = 0.4e1*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - _t144*_t255 - _t157*_t258 - 0.124364*_t254 - _t256*_t257;
  const double _t260 = (0.1e1 / (_t69 * _t69 * _t69));
  const double _t261 = _t260*_t53;
  const double _t262 = _t159*_t261;
  const double _t263 = _t259*_t262;
  const double _t264 = ((_hc2[1]) * (_hc2[1]));
  const double _t265 = _t264*_t89;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t266 = _t71*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t267 = _t265*_t266;
  const double _t268 = 0.01003196575*_t267;
  const double _t269 = _t264*_t76;
  const double _t270 = _t269*_t97;
  const double _t271 = _t270*_t36;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t272 = _t100*_t102;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t273 = _t272*_t36;
  const double _t274 = _t108*_t193;
  const double _t275 = _t274*_t96;
  const double _t276 = _t269*_t275;
  const double _t277 = 0.51627999999999996*_t276;
  const double _t278 = 0.0080255725999999993*_t102*_t108*_t109*_t124*_t264*_t37*_t81*_t89*_t95 + 0.64534999999999987*_t102*_t109*_t12*_t264*_t34*_t35*_t71*_t76*_t81*_t89*_t95 - _t163*_t268 - _t173*_t271 - _t273*_t277;
  const double _t279 = _t175*_t195;
  const double _t280 = 0.2e1*_t279;
  const double _t281 = 0.15544999999999998*_t140;
  const double _t282 = _t106*_t266;
  const double _t283 = _t264*_t282;
  const double _t284 = _t264*_t96;
  const double _t285 = _t110*_t284;
  const double _t286 = _t106*_t140;
  const double _t287 = 0.12436*_t286;
  const double _t288 = pow(_hc2[0], 0.6e1);
  const double _t289 = _t265*_t288;
  const double _t290 = _t180*_t223;
  const double _t291 = _t289*_t290;
  const double _t292 = _t110*_t89;
  const double _t293 = _t102*_t292;
  const double _t294 = _t140*_t36;
  const double _t295 = _t293*_t294;
  const double _t296 = _t115*_t269;
  const double _t297 = _t295*_t296;
  const double _t298 = _t102*_t193;
  const double _t299 = _t115*_t76;
  const double _t300 = 0.49743999999999999*_t299;
  const double _t301 = _t289*_t294;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t302 = _t107*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t303 = _t284*_t302;
  const double _t304 = _t107*_t276;
  const double _t305 = 0.053464761653999993*_t13*_t91 - 0.12e2*_t93;
  const double _t306 = _t109*_t71;
  const double _t307 = _t189*_t264;
  const double _t308 = _t306*_t307;
  const double _t309 = -0.16039428496199998*_t101 + 0.36e2*_t93;
  const double _t310 = _t274*_t307;
  const double _t311 = 0.10692952330799999*_t13*_t91 - 0.24e2*_t93;
  const double _t312 = (0.1e1 / (_t78 * _t78 * _t78 * _t78));
  const double _t313 = _t288*_t312;
  const double _t314 = _t307*_t313;
  const double _t315 = 0.10e2*_t109*_t303 - _t179*_t270 - _t281*_t283 + _t285*_t287 + _t291*(8.6130670640154504e-6*_t13*_t91 - 0.0019331761999999998*_t93) - 0.55962000000000001*_t297 + _t298*_t300*_t301 - 0.8e1*_t304 + _t305*_t308 + _t309*_t310 + _t311*_t314;
  const double _t316 = _t140*_t178;
  const double _t317 = 0.4e1*_t107;
  const double _t318 = 0.12436*_t140;
  const double _t319 = _hc2[1]*_t180;
  const double _t320 = _t188*_t319;
  const double _t321 = _t190*_t191;
  const double _t322 = 0.8e1*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _t171*_t317 - 0.062179999999999999*_t316 - _t318*_t320 - 0.8e1*_t321;
  const double _t323 = (0.1e1 / (_t119 * _t119 * _t119));
  const double _t324 = _t105*_t323;
  const double _t325 = _t194*_t324;
  const double _t326 = _t120*_t278 + _t194*_t280 + _t196*_t315 + _t209*_t70 - _t213 - _t253 - _t263 + _t322*_t325;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t327 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t328 = _t21*_t327;
  const double _t329 = _t158*_t328;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t330 = _t125*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t331 = _t31*_t330;
  const double _t332 = _t146*_t331;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t333 = _t31*_t43;
  const double _t334 = _t333*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t335 = _t203*_t334;
  const double _t336 = _t128*_t158;
  const double _t337 = 17.192160000000001*_t336;
  const double _t338 = -5.7307199999999998*_hc0[0]*_t12*_t21*_t27*_t30*_t327*_t34*_t35*_t43*_t49*_t58 + 0.17817381552*_hc0[0]*_t127*_t328 - 11.46144*_t12*_t146*_t21*_t249*_t27*_t30*_t327*_t34*_t35*_t43*_t49 - 0.53452144656*_t124*_t128*_t21*_t27*_t30*_t327*_t37*_t49*_t58 + _t327*_t335*_t337 + 0.35634763104*_t329*_t332;
  const double _t339 = _t160*_t210;
  const double _t340 = 0.3e1*_t159;
  const double _t341 = _t339*_t340;
  const double _t342 = 0.3e1*_t211*_t252;
  const double _t343 = _t259*_t260;
  const double _t344 = _t139*_t343;
  const double _t345 = _t340*_t344;
  const double _t346 = _hc0[0]*_t327;
  const double _t347 = _t140*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t348 = _t128*_t58;
  const double _t349 = _t31*_t348;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t350 = _t218*_t327;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t351 = _t146*_t158;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t352 = _t31*_t351;
  const double _t353 = _t146*_t224;
  const double _t354 = pow(_hc0[0], 0.7e1);
  const double _t355 = _t354*_t65;
  const double _t356 = 0.24e2*_t346;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t357 = _t54*_t58;
  const double _t358 = _t156*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t359 = _t133*_t140;
  const double _t360 = _t328*_t359*_t49;
  const double _t361 = _t249*_t355;
  const double _t362 = 0.72e2*_t336;
  const double _t363 = _t334*_t54;
  const double _t364 = _t327*_t363;
  const double _t365 = _t146*_t249;
  const double _t366 = 0.192e3*_t25 - 0.94203682559999991*_t48;
  const double _t367 = _t155*_t327;
  const double _t368 = _t366*_t367;
  const double _t369 = 1.7663190479999997*_t13*_t23 - 0.360e3*_t25;
  const double _t370 = pow(_t2, -0.5e1);
  const double _t371 = _t161*(-5.9694720000000006*_t128*_t148*_t360 + 14.923680000000001*_t147*_t235*_t329 + _t223*_t329*_t355*(0.092798426976000006*_t25 - 0.00045531008108929397*_t48) + _t328*_t353*(0.00056913760136161745*_t13*_t23 - 0.11599803372*_t25) + _t334*_t356*_t357 + _t336*_t368 - 0.74618400000000007*_t346*_t347 + 2.2385520000000003*_t349*_t350 - 1.4923679999999999*_t350*_t352 + _t354*_t368*_t370 - _t356*_t358 - 8.9542079999999995*_t360*_t361 - _t362*_t364 + 0.48e2*_t364*_t365 + _t365*_t367*_t369);
  const double _t372 = 0.49745600000000001*_t218;
  const double _t373 = 0.72e2*_t25 - 0.35326380959999998*_t48;
  const double _t374 = 0.23550920639999998*_t13*_t23 - 0.48e2*_t25;
  const double _t375 = -0.62182000000000004*_t140*_t216 + 1.989824*_t158*_t234*_t235 + _t217*_t372 + _t225*(7.5885013514882324e-5*_t13*_t23 - 0.015466404496000001*_t25) - 0.4e1*_t227 - 2.2385520000000003*_t233 + 0.20e2*_t238 - 0.16e2*_t241 + _t244*_t248 + _t247*_t373 + _t251*_t374;
  const double _t376 = _t262*_t375;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t377 = _t259*_t261;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t378 = 0.2e1*_t377;
  const double _t379 = _t252*_t378;
  const double _t380 = 0.6e1*_t36;
  const double _t381 = 0.12e2*_t49;
  const double _t382 = _t53/(_t69 * _t69 * _t69 * _t69);
  const double _t383 = _t382*(0.6e1*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.12e2*_hc0[1]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - 0.37309199999999998*_t140*_t257 - _t144*_t380 - _t157*_t381 - 0.18654599999999999*_t254);
  const double _t384 = _t259*_t383;
  const double _t385 = _t159*_t384;
  const double _t386 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t387 = _t386*_t89;
  const double _t388 = _hc2[0]*_t164;
  const double _t389 = _t193*_t387;
  const double _t390 = _t163*_t96;
  const double _t391 = _t184*_t390;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t392 = _t76*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t393 = _t165*_t193;
  const double _t394 = 4.6465199999999989*_t393;
  const double _t395 = _t194*_t195;
  const double _t396 = _t194*_t322;
  const double _t397 = _t175*_t323;
  const double _t398 = _hc2[0]*_t177;
  const double _t399 = _t140*_t398;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t400 = _t109*_t165;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t401 = _t400*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t402 = _t286*_t386;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t403 = _t184*_t193;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t404 = _t403*_t96;
  const double _t405 = _t184*_t290;
  const double _t406 = pow(_hc2[0], 0.7e1);
  const double _t407 = _t115*_t406;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t408 = _t107*_t392;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t409 = _t386*_t408;
  const double _t410 = 0.24e2*_hc2[0];
  const double _t411 = _t189*_t386;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t412 = _t102*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _t410*_t412;
  const double _t414 = _t102*_t76;
  const double _t415 = _t294*_t387*_t414;
  const double _t416 = _t312*_t407;
  const double _t417 = 0.72e2*_t393;
  const double _t418 = _t184*_t312;
  const double _t419 = -0.85543618646399988*_t101 + 0.192e3*_t93;
  const double _t420 = _t411*_t419;
  const double _t421 = 1.6039428496199997*_t13*_t91 - 0.360e3*_t93;
  const double _t422 = pow(_t78, -0.5e1);
  const double _t423 = 0.24872*_t286;
  const double _t424 = -0.32078856992399996*_t101 + 0.72e2*_t93;
  const double _t425 = 0.21385904661599997*_t13*_t91 - 0.48e2*_t93;
  const double _t426 = 0.20e2*_t109*_t303 - 0.31089999999999995*_t140*_t283 - _t270*_t317 + _t285*_t423 + _t291*(1.7226134128030901e-5*_t13*_t91 - 0.0038663523999999997*_t93) - 1.11924*_t297 + 0.99487999999999999*_t298*_t299*_t301 - 0.16e2*_t304 + _t308*_t311 + _t310*_t424 + _t314*_t425;
  const double _t427 = _t322*_t324;
  const double _t428 = 0.6e1*_t107;
  const double _t429 = _t105/(_t119 * _t119 * _t119 * _t119);
  const double _t430 = _t429*(0.12e2*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.6e1*_hc2[1]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - 0.18653999999999998*_t140*_t320 - _t171*_t428 - 0.093269999999999992*_t316 - 0.12e2*_t321);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t431 = _t122*(_hc4[1] - _hc5[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t432 = _t122*(_hc4[2] + _hc5[2]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t433 = _t126*_t47;
  const double _t434 = _t34*_t44;
  const double _t435 = _hc0[0]*_hc0[10];
  const double _t436 = (0.1e1 / (_t13));
  const double _t437 = 0.0055279798000000008*rs;
  const double _t438 = _t437 + 0.031091000000000001;
  const double _t439 = _t39*_t438;
  const double _t440 = _hc0[0]*_t38;
  const double _t441 = _hc0[10]*_t440;
  const double _t442 = _t33*_t441;
  const double _t443 = (0.1e1 / (_t56));
  const double _t444 = _t1*_t443;
  const double _t445 = _t37*_t444;
  const double _t446 = _t445*rs;
  const double _t447 = _t33*_t446;
  const double _t448 = _t141*_t442 + _t40*_t437 + _t42 + _t439 - 0.00020745330028025126*_t447;
  const double _t449 = _t36*_t448;
  const double _t450 = _t1*_t449;
  const double _t451 = _t32*_t450;
  const double _t452 = 0.00038898270590399998*_t19 + 0.00048603212470799991;
  const double _t453 = 0.00038898270590399998*_t4 + 0.00024301606235399995*rs + 0.0052952282482319991;
  const double _t454 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t455 = _t13*_t454;
  const double _t456 = _t455*(_t19*_t453 + _t4*_t452);
  const double _t457 = -0.075119999999999992*_t11 + 0.028104000000000001*_t13 - 0.0063400000000000001*_t14 + 0.00068159999999999998*_t15 - 2.6887000000000002e-5*_t16;
  const double _t458 = _hc1[0]*_t457;
  const double _t459 = _hc1[4]*_t24;
  const double _t460 = _t11*_t23;
  const double _t461 = _t458 + _t459 - 0.014719325399999999*_t460;
  const double _t462 = _t456 + _t461;
  const double _t463 = _t32*_t462;
  const double _t464 = _t463*_t47;
  const double _t465 = (0.1e1 / (_t20 * _t20));
  const double _t466 = 0.4e1*_hc1[0];
  const double _t467 = (0.1e1 / (_t9));
  const double _t468 = _t467*_t7;
  const double _t469 = 0.00093762659515199995*_t19 + 0.0011715601730039999;
  const double _t470 = 0.00093762659515199995*_t4 + 0.00058578008650199995*rs + 0.012763926924215999;
  const double _t471 = _t19*_t23;
  const double _t472 = _hc1[4]*_t466 + 0.011826773399999999*_t468 + _t471*(_t19*_t470 + _t4*_t469);
  const double _t473 = _t465*_t472;
  const double _t474 = _t12*_t473;
  const double _t475 = _t474*_t50;
  const double _t476 = _t21*_t436;
  const double _t477 = _hc1[4]*_t54;
  const double _t478 = 9.2881290515757115e-5*_t19 + 0.00011605475073777621;
  const double _t479 = 9.2881290515757115e-5*_t4 + 5.8027375368888105e-5*rs + 0.0012643946011128367;
  const double _t480 = _hc1[0]*_t18;
  const double _t481 = _t473*_t480;
  const double _t482 = _hc1[4]*_t7;
  const double _t483 = -0.039640000000000002*_t19 - 0.049529999999999998;
  const double _t484 = 0.039640000000000002*_t4 + 0.024764999999999999*rs + 0.53961999999999999;
  const double _t485 = -_t19*_t484 + _t4*_t483;
  const double _t486 = _t23*_t485;
  const double _t487 = _hc1[0]*_t486;
  const double _t488 = _t10*_t482 + _t10*_t487 + _t12*(0.017937153599999998*_t11 - 0.0067106731199999999*_t13 + 0.0015138651999999999*_t14 - 0.000162752448*_t15 + 6.4200778600000003e-6*_t16) + 0.14859*_t4*_t8 + _t436*(-0.0119581024*_t13 + 0.0033553365599999999*_t14 - 0.00060554608*_t15 + 5.4250815999999996e-5*_t16 - 1.83430796e-6*_t17);
  const double _t489 = _t22*_t488;
  const double _t490 = _t47*(_t455*(_t19*_t479 + _t4*_t478) + 0.23877999999999999*_t458 + 0.23877999999999999*_t459 - 0.0035146805190119997*_t460) + _t475 + _t476*(0.0023431203460079998*_t13*_t23 - 0.47755999999999998*_t25) + _t477 + _t481 + _t489;
  const double _t491 = _t30*_t63;
  const double _t492 = _t490*_t491;
  const double _t493 = _t3*_t492;
  const double _t494 = _t45*_t493;
  const double _t495 = -0.47755999999999998*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - _hc1[4] - 0.042455084000000004*_t1*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 0.47755999999999998*_t1*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 + _t137*_t435 + 0.0015932488193019971*_t433*_t434 + 0.23877999999999999*_t45*_t464 + _t451*_t51 + _t46*_t475 + _t494*_t51;
  const double _t496 = -_t495;
  const double _t497 = 0.0066724550603149224*_t34;
  const double _t498 = _t44*_t55;
  const double _t499 = _t32*_t488;
  const double _t500 = _t21*_t45;
  const double _t501 = _t215*_t449;
  const double _t502 = 8.9043313063844429e-5*rs + 0.00089043313063844424;
  const double _t503 = _t502*_t68;
  const double _t504 = _t49*_t503;
  const double _t505 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t506 = _t236*_t493;
  const double _t507 = _t18*_t473;
  const double _t508 = _t32*_t507;
  const double _t509 = _t45*_t508;
  const double _t510 = _t56*_t59;
  const double _t511 = _t49*_t61;
  const double _t512 = _t510*_t511;
  const double _t513 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t514 = 0.0070293610380239993*_t23;
  const double _t515 = 0.00018576258103151423*_t19 + 0.00023210950147555242;
  const double _t516 = 0.47755999999999998*_t474;
  const double _t517 = _t49*_t516;
  const double _t518 = _t47*(-_t11*_t514 + _t455*(_t19*(0.00018576258103151423*_t4 + 0.00011605475073777621*rs + 0.0025287892022256733) + _t4*_t515) + 0.47755999999999998*_t458 + 0.47755999999999998*_t459) + _t476*(0.0046862406920159996*_t13*_t23 - 0.95511999999999997*_t25) + 0.2e1*_t477 + 0.2e1*_t481 + 0.2e1*_t489 + _t517;
  const double _t519 = _t513*_t518;
  const double _t520 = _t519*_t64;
  const double _t521 = _t520*_t62;
  const double _t522 = _t512*_t521;
  const double _t523 = _t60*_t66;
  const double _t524 = _t473*_t49;
  const double _t525 = _t510*_t524;
  const double _t526 = _t523*_t525;
  const double _t527 = _t512*_t65;
  const double _t528 = 0.011055959600000002*rs;
  const double _t529 = _t528 + 0.062182000000000001;
  const double _t530 = _t39*_t529;
  const double _t531 = 0.124364*_t442;
  const double _t532 = _t140*_t531 + _t40*_t528 + 0.062182000000000001*_t41 - 0.00041490660056050251*_t447 + _t530;
  const double _t533 = _t43*_t532;
  const double _t534 = _t527*_t533;
  const double _t535 = _t143*_t435;
  const double _t536 = _t128*_t156;
  const double _t537 = _t154*_t536;
  const double _t538 = -0.2e1*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.4e1*_hc0[10]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 + _hc0[10]*_t537 - 0.17780000000000001*_t1*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + _t145*_t535 - _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(0.35560000000000003*_t25 - 0.0017447307040799999*_t48) + _t497*_t498 + _t499*_t500 + _t501 + _t504 + _t506 + _t509 + _t522 + _t526 + _t534;
  const double _t539 = -_t21*_t462*_t56*_t57*_t58*_t60*_t62*_t63*_t64 - _t538;
  const double _t540 = _t34*_t98;
  const double _t541 = _hc2[10]*_t170;
  const double _t542 = 0.002763901*rs;
  const double _t543 = _t542 + 0.015545;
  const double _t544 = _t543*_t72;
  const double _t545 = _hc2[0]*_t38;
  const double _t546 = _hc2[10]*_t545;
  const double _t547 = _t33*_t546;
  const double _t548 = _t443*_t71;
  const double _t549 = _t37*_t548;
  const double _t550 = _t549*rs;
  const double _t551 = _t33*_t550;
  const double _t552 = _t176*_t547 + _t542*_t73 + _t544 - 0.00010372331391259547*_t551 + _t75;
  const double _t553 = _t266*_t552;
  const double _t554 = _t104*_t36;
  const double _t555 = 7.9775661943294277e-6*_t19 + 0.00042057609215438637;
  const double _t556 = 7.9775661943294277e-6*_t4 + 0.00021028804607719318*rs + 0.0066686597211034187;
  const double _t557 = (0.1e1 / (_t83 * _t83 * _t83));
  const double _t558 = _t13*_t557;
  const double _t559 = -0.097227300000000016*_t11 + 0.039999119999999999*_t13 - 0.0096741499999999994*_t14 + 0.001074708*_t15 - 4.3105859999999994e-5*_t16;
  const double _t560 = _hc3[0]*_t559;
  const double _t561 = _hc3[4]*_t92;
  const double _t562 = _t11*_t91;
  const double _t563 = _t560 + _t561 - 0.013366190413499998*_t562;
  const double _t564 = _t558*(_t19*_t556 + _t4*_t555) + _t563;
  const double _t565 = _t100*_t564;
  const double _t566 = 0.064534999999999995*_t99;
  const double _t567 = (0.1e1 / (_t88 * _t88));
  const double _t568 = 0.4e1*_hc3[0];
  const double _t569 = _t467*_t84;
  const double _t570 = 5.4539046193316493e-6*_t19 + 0.00028752903277840745;
  const double _t571 = 5.4539046193316493e-6*_t4 + 0.00014376451638920372*rs + 0.0045590639014100997;
  const double _t572 = _t19*_t91;
  const double _t573 = _hc3[4]*_t568 + 0.0030459551974999998*_t569 + _t572*(_t19*_t571 + _t4*_t570);
  const double _t574 = _t567*_t573;
  const double _t575 = _t12*_t574;
  const double _t576 = _t103*_t575;
  const double _t577 = _t436*_t89;
  const double _t578 = _hc3[4]*_t106;
  const double _t579 = 5.1483223435104959e-7*_t19 + 2.7141878107183324e-5;
  const double _t580 = 5.1483223435104959e-7*_t4 + 1.3570939053591662e-5*rs + 0.00043036195510140908;
  const double _t581 = _hc3[0]*_t87;
  const double _t582 = _t574*_t581;
  const double _t583 = _hc3[4]*_t84;
  const double _t584 = -0.00089526999999999999*_t19 - 0.047198499999999997;
  const double _t585 = 0.00089526999999999999*_t4 + 0.023599249999999999*rs + 0.74838000000000005;
  const double _t586 = -_t19*_t585 + _t4*_t584;
  const double _t587 = _t586*_t91;
  const double _t588 = _hc3[0]*_t587;
  const double _t589 = _t12*(0.0062745638055000004*_t11 - 0.0025813432091999996*_t13 + 0.00062432127024999995*_t14 - 6.935628077999999e-5*_t15 + 2.7818366750999994e-6*_t16) + 0.14159549999999999*_t4*_t85 + _t436*(-0.0041830425369999997*_t13 + 0.0012906716045999998*_t14 - 0.00024972850809999996*_t15 + 2.3118760259999999e-5*_t16 - 7.9481047859999991e-7*_t17) + _t583*_t86 + _t588*_t86;
  const double _t590 = _t589*_t90;
  const double _t591 = _t100*(_t558*(_t19*_t580 + _t4*_t579) + 0.064534999999999995*_t560 + 0.064534999999999995*_t561 - 0.00086258709833522229*_t562) + _t576 + _t577*(0.00057505806555681479*_t13*_t91 - 0.12906999999999999*_t93) + _t578 + _t582 + _t590;
  const double _t592 = _t114*_t81;
  const double _t593 = _t591*_t592;
  const double _t594 = _t593*_t79;
  const double _t595 = _t594*_t77;
  const double _t596 = 0.12906999999999999*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t35*_t76*_t81*_t89*_t95 + _hc3[4] + 0.011474323*_t102*_t12*_t35*_t60*_t71*_t76*_t79*_t81*_t89*_t95 + 0.12906999999999999*_t102*_t34*_t35*_t436*_t71*_t76*_t79*_t81*_t89*_t95 - _t174*_t541 - 0.00043060688731742348*_t272*_t540 - _t553*_t554 - _t554*_t595 - _t565*_t566 - _t576*_t99;
  const double _t597 = -_t452;
  const double _t598 = _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(_t13*_t454*(-_t19*_t453 + _t4*_t597) - _t461) - _t538;
  const double _t599 = _t106*_t98;
  const double _t600 = _t118*_t502;
  const double _t601 = _t102*_t600;
  const double _t602 = _t170*_t179;
  const double _t603 = _hc2[10]*_t400;
  const double _t604 = 0.4e1*_t190;
  const double _t605 = _t107*_t552;
  const double _t606 = _t266*_t605;
  const double _t607 = _t574*_t87;
  const double _t608 = _t607*_t98;
  const double _t609 = _t36*_t608;
  const double _t610 = _t116*_t60;
  const double _t611 = _t102*_t574;
  const double _t612 = _t110*_t56;
  const double _t613 = _t611*_t612;
  const double _t614 = _t610*_t613;
  const double _t615 = -_t555;
  const double _t616 = _t102*_t111;
  const double _t617 = _t612*_t616;
  const double _t618 = _t115*_t617;
  const double _t619 = 0.0055278020000000001*rs;
  const double _t620 = _t619 + 0.03109;
  const double _t621 = _t620*_t72;
  const double _t622 = 0.062179999999999999*_t547;
  const double _t623 = _t140*_t622 - 0.00020744662782519093*_t551 + _t619*_t73 + _t621 + 0.03109*_t74;
  const double _t624 = _t623*_t76;
  const double _t625 = _t618*_t624;
  const double _t626 = _t589*_t98;
  const double _t627 = _t302*_t594;
  const double _t628 = (0.1e1 / (_t94 * _t94 * _t94));
  const double _t629 = 0.0017251741966704446*_t91;
  const double _t630 = 1.0296644687020992e-6*_t19 + 5.4283756214366648e-5;
  const double _t631 = 0.12906999999999999*_t575;
  const double _t632 = _t102*_t631;
  const double _t633 = _t100*(-_t11*_t629 + _t558*(_t19*(1.0296644687020992e-6*_t4 + 2.7141878107183324e-5*rs + 0.00086072391020281815) + _t4*_t630) + 0.12906999999999999*_t560 + 0.12906999999999999*_t561) + _t577*(0.0011501161311136296*_t13*_t91 - 0.25813999999999998*_t93) + 0.2e1*_t578 + 0.2e1*_t582 + 0.2e1*_t590 + _t632;
  const double _t634 = _t628*_t633;
  const double _t635 = _t113*_t634;
  const double _t636 = _t112*_t635;
  const double _t637 = _t617*_t636;
  const double _t638 = 0.4e1*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.2e1*_hc2[10]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _hc2[10]*_t602 + _t108*_t109*_t112*_t113*_t114*_t505*_t56*_t89*(-0.0015843391036801998*_t101 + 0.35560000000000003*_t93) + _t108*_t109*_t112*_t113*_t114*_t56*_t60*_t89*(_t13*_t557*(-_t19*_t556 + _t4*_t615) - _t563) - _t186*_t626 + 0.17780000000000001*_t35*_t60*_t71*_t76*_t79*_t81*_t87*_t89*_t95 - _t497*_t599 - _t601 - _t603*_t604 - _t606 - _t609 - _t614 - _t625 - _t627 - _t637;
  const double _t639 = _t120*_t596 - _t161*_t598 + _t196*_t638 + _t495*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t640 = _t160*_t496;
  const double _t641 = _t159*_t640;
  const double _t642 = _hc0[1]*_hc0[10];
  const double _t643 = _t1*_t21;
  const double _t644 = _t127*_t643;
  const double _t645 = _hc0[1]*_t38;
  const double _t646 = _t128*_t645;
  const double _t647 = _t21*_t646;
  const double _t648 = _t34*_t43;
  const double _t649 = 0.0031864976386039942*_t433;
  const double _t650 = _t648*_t649;
  const double _t651 = _hc0[0]*_hc0[11];
  const double _t652 = 0.95511999999999997*_t49;
  const double _t653 = _t333*_t58;
  const double _t654 = _t129*_t653;
  const double _t655 = _t36*_t654;
  const double _t656 = _t35*_t60;
  const double _t657 = _t203*_t654;
  const double _t658 = 1.9102399999999999*_t203;
  const double _t659 = _t205*_t334;
  const double _t660 = _t642*_t659;
  const double _t661 = _t125*_t462;
  const double _t662 = _t32*_t661;
  const double _t663 = 0.014847817960000001*_t129;
  const double _t664 = _t125*_t524;
  const double _t665 = _t32*_t664;
  const double _t666 = _t136*_t32*_t449;
  const double _t667 = 0.47755999999999998*_t464;
  const double _t668 = _t132*_t133;
  const double _t669 = _t132*_t134;
  const double _t670 = _hc0[1]*_t440;
  const double _t671 = _t37*_t670;
  const double _t672 = _t33*_t670;
  const double _t673 = 0.062182000000000001*_t672;
  const double _t674 = _t33*_t443;
  const double _t675 = _t132*_t674;
  const double _t676 = 0.00041490660056050251*_t140;
  const double _t677 = _hc0[11]*_t440;
  const double _t678 = 0.062182000000000001*_t33;
  const double _t679 = _t140*_t678;
  const double _t680 = _hc0[10]*_t645;
  const double _t681 = _t37*_t673 + _t528*_t671 + _t673 - _t675*_t676 + _t677*_t679 + _t679*_t680;
  const double _t682 = _t1*_t681;
  const double _t683 = _t32*_t36;
  const double _t684 = _t51*_t683;
  const double _t685 = _t330*_t493;
  const double _t686 = _t133*_t136;
  const double _t687 = _t132*_t493;
  const double _t688 = -0.084910168000000008*_hc0[0]*_hc0[1]*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 0.95511999999999997*_hc0[0]*_hc0[1]*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 - 2.3877999999999999*_hc0[1]*_hc0[10]*_t1*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 0.029695635920000001*_hc0[1]*_hc0[10]*_t124*_t21*_t27*_t30*_t37*_t49*_t57*_t58 - 0.029695635920000001*_hc0[1]*_t12*_t128*_t21*_t27*_t3*_t30*_t37*_t49 - 0.47755999999999998*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t462*_t58 - 0.47755999999999998*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t49*_t58 - 0.0031864976386039942*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t43*_t49*_t58 - 0.47755999999999998*_hc0[1]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t58*_t63 - 0.47755999999999998*_hc0[1]*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t58 - 0.0026399420332880001*_hc0[1]*_t124*_t128*_t21*_t27*_t3*_t30*_t34*_t37*_t49 - 0.47755999999999998*_hc0[11]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 + 9.9071398081836786e-5*_t127*_t647 + _t131*_t662 + _t131*_t685 + _t132*_t650 + _t132*_t666 + _t137*_t642 + _t137*_t651 + _t476*_t652*_t655 + _t517*_t669 + 0.029695635920000001*_t642*_t644 + 0.084910168000000008*_t656*_t657 + _t658*_t660 + _t663*_t665 + _t667*_t668 + _t682*_t684 + _t686*_t687;
  const double _t689 = -_t688;
  const double _t690 = _t215*_t642;
  const double _t691 = 0.013344910120629845*_t34;
  const double _t692 = _t143*_t145;
  const double _t693 = _t49*_t67;
  const double _t694 = _t502*_t693;
  const double _t695 = _t129*_t58;
  const double _t696 = 0.4e1*_t695;
  const double _t697 = _t129*_t357;
  const double _t698 = _t333*_t697;
  const double _t699 = 0.35560000000000003*_t656;
  const double _t700 = _hc0[1]*_t351;
  const double _t701 = _t505*_t66;
  const double _t702 = _t56*_t701;
  const double _t703 = _t21*_t702;
  const double _t704 = _t700*_t703;
  const double _t705 = _t229*_t235;
  const double _t706 = _t239*_t333;
  const double _t707 = _t642*_t706;
  const double _t708 = 0.8e1*_t36;
  const double _t709 = _t1*_t642;
  const double _t710 = 0.12e2*_t358;
  const double _t711 = 0.24e2*_t250;
  const double _t712 = _t155*_t49;
  const double _t713 = _t642*_t712;
  const double _t714 = _t49*_t502;
  const double _t715 = _t648*_t714;
  const double _t716 = _t151*_t21;
  const double _t717 = _t146*_t148;
  const double _t718 = _t645*_t717;
  const double _t719 = _t716*_t718;
  const double _t720 = _t129*_t141;
  const double _t721 = _t449*_t55;
  const double _t722 = _t132*_t721;
  const double _t723 = _t36*_t532;
  const double _t724 = _t150*_t21;
  const double _t725 = _t141*_t724;
  const double _t726 = _t21*_t499;
  const double _t727 = 0.2e1*_t473;
  const double _t728 = _t18*_t727;
  const double _t729 = _t149*_t462;
  const double _t730 = _t146*_t153;
  const double _t731 = _t146*_t149*_t524;
  const double _t732 = _t133*_t151;
  const double _t733 = 0.4e1*_t462;
  const double _t734 = _t523*_t524;
  const double _t735 = _t56*_t696;
  const double _t736 = _t215*_t36;
  const double _t737 = _t681*_t736;
  const double _t738 = 0.4e1*_t56;
  const double _t739 = _t148*_t511;
  const double _t740 = _t129*_t739;
  const double _t741 = _t533*_t740;
  const double _t742 = 0.022111919200000003*rs;
  const double _t743 = 0.124364*_t672;
  const double _t744 = 0.00082981320112100502*_t674;
  const double _t745 = _t132*_t744;
  const double _t746 = 0.124364*_t33;
  const double _t747 = _t677*_t746;
  const double _t748 = _t680*_t746;
  const double _t749 = -_t140*_t745 + _t140*_t747 + _t140*_t748 + _t37*_t743 + _t671*_t742 + _t743;
  const double _t750 = _t43*_t527;
  const double _t751 = _t749*_t750;
  const double _t752 = 0.2e1*_t488;
  const double _t753 = _t32*_t752;
  const double _t754 = _t493*_t54;
  const double _t755 = 0.2e1*_t132*_t133;
  const double _t756 = _t49*_t58;
  const double _t757 = _t520*_t756;
  const double _t758 = _hc0[1]*_t730;
  const double _t759 = _t511*_t521;
  const double _t760 = 0.35560000000000003*_hc0[0]*_hc0[1]*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + 0.10e2*_hc0[1]*_hc0[10]*_t1*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.49745600000000001*_hc0[1]*_hc0[10]*_t158*_t21*_t220*_t34*_t35*_t37*_t43*_t49*_t63*_t64*rs + 0.36e2*_hc0[1]*_hc0[10]*_t158*_t21*_t49*_t56*_t57*_t60*_t62*_t63*_t64 + 0.124364*_hc0[1]*_hc0[10]*_t18*_t21*_t27*_t30*_t37*_t57*_t58*rs + 0.011055959600000002*_hc0[1]*_t128*_t18*_t21*_t27*_t3*_t30*_t34*_t37*rs + 0.2e1*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 + 0.013344910120629845*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t43*_t58 + 0.2e1*_hc0[1]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 + 0.2e1*_hc0[1]*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 + 0.2e1*_hc0[1]*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 + 1.4224000000000001*_hc0[1]*_t128*_t21*_t49*_t505*_t56*_t58*_t62*_t63*_t64 + 0.4e1*_hc0[1]*_t146*_t158*_t21*_t43*_t49*_t532*_t56*_t60*_t63*_t64 + 0.4e1*_hc0[1]*_t146*_t158*_t21*_t462*_t56*_t60*_t62*_t63*_t64 + 0.4e1*_hc0[1]*_t146*_t158*_t21*_t49*_t502*_t60*_t62*_t63*_t64 + 0.4e1*_hc0[1]*_t146*_t158*_t21*_t49*_t513*_t518*_t56*_t60*_t62*_t64 + 0.4e1*_hc0[1]*_t146*_t158*_t465*_t472*_t49*_t56*_t60*_t62*_t63*_t64 + 0.044223838400000007*_hc0[1]*_t146*_t21*_t35*_t37*_t43*_t49*_t58*_t60*_t63*_t64*rs + 0.2e1*_hc0[11]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.4e1*_hc0[11]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - _hc0[11]*_t537 - _t132*_t152*_t753 - _t144*_t691 - _t151*_t690 - _t157*_t733 - 1.4224000000000001*_t49*_t704 - _t508*_t720 - _t55*_t646*_t676 - _t642*_t692 - 0.49745600000000001*_t642*_t705 - _t651*_t692 - _t669*_t728 - _t694*_t696 - _t698*_t699 - _t707*_t708 - _t709*_t710 - _t711*_t713 - _t715*_t719 - _t720*_t726 - _t720*_t754 - 0.2e1*_t722 - _t723*_t725 - _t729*_t730 - _t731*_t732 - _t734*_t735 - _t735*_t759 - _t737 - _t738*_t741 - _t751 - _t754*_t755 - _t757*_t758;
  const double _t761 = _t161*_t760;
  const double _t762 = _t195*_t596;
  const double _t763 = _t195*_t638;
  const double _t764 = _t324*_t638;
  const double _t765 = _hc2[1]*_hc2[10];
  const double _t766 = _t266*_t89;
  const double _t767 = _t163*_t766;
  const double _t768 = _hc2[1]*_t38;
  const double _t769 = _t165*_t768;
  const double _t770 = _t769*_t89;
  const double _t771 = _t272*_t34;
  const double _t772 = 0.00086121377463484697*_t771;
  const double _t773 = _t169*_t765;
  const double _t774 = _t166*_t392;
  const double _t775 = _t109*_t774;
  const double _t776 = 0.25813999999999998*_t102;
  const double _t777 = _t274*_t765;
  const double _t778 = _t392*_t777;
  const double _t779 = 0.51627999999999996*_t273;
  const double _t780 = _t125*_t564;
  const double _t781 = _t168*_t97;
  const double _t782 = _t166*_t97;
  const double _t783 = _t125*_t611;
  const double _t784 = _hc2[0]*_hc2[1];
  const double _t785 = _t552*_t97;
  const double _t786 = _t174*_t785;
  const double _t787 = 0.12906999999999999*_t565;
  const double _t788 = _t36*_t787;
  const double _t789 = _t171*_t36;
  const double _t790 = _hc2[1]*_t545;
  const double _t791 = _t37*_t790;
  const double _t792 = _t33*_t790;
  const double _t793 = 0.03109*_t792;
  const double _t794 = _hc2[0]*_t674;
  const double _t795 = _hc2[1]*_t794;
  const double _t796 = 0.00020744662782519093*_t140;
  const double _t797 = _hc2[11]*_t545;
  const double _t798 = 0.03109*_t33;
  const double _t799 = _t140*_t798;
  const double _t800 = _hc2[10]*_t768;
  const double _t801 = _t37*_t793 + _t619*_t791 + _t793 - _t795*_t796 + _t797*_t799 + _t799*_t800;
  const double _t802 = _t266*_t801;
  const double _t803 = _t163*_t594;
  const double _t804 = _t594*_t76;
  const double _t805 = _t784*_t804;
  const double _t806 = 0.022948646*_hc2[0]*_hc2[1]*_t102*_t12*_t35*_t60*_t76*_t79*_t81*_t89*_t95 + 0.25813999999999998*_hc2[0]*_hc2[1]*_t102*_t34*_t35*_t436*_t76*_t79*_t81*_t89*_t95 + 0.0040127862999999996*_hc2[1]*_hc2[10]*_t102*_t108*_t109*_t124*_t37*_t81*_t89*_t95 + 0.64534999999999987*_hc2[1]*_hc2[10]*_t102*_t109*_t12*_t34*_t35*_t71*_t76*_t81*_t89*_t95 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t591*_t76*_t81*_t89 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t35*_t552*_t81*_t89*_t95 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t95 + 0.00086121377463484697*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t76*_t81*_t89*_t95 + 0.0040127862999999996*_hc2[1]*_t102*_t12*_t165*_t37*_t79*_t81*_t89*_t95 + 0.00035673670206999998*_hc2[1]*_t102*_t124*_t165*_t34*_t37*_t79*_t81*_t89*_t95 + 0.12906999999999999*_hc2[1]*_t109*_t12*_t165*_t34*_t35*_t564*_t76*_t81*_t89*_t95 + 0.12906999999999999*_hc2[11]*_t102*_t109*_t12*_t165*_t34*_t35*_t76*_t81*_t89*_t95 - _hc2[11]*_t170*_t174 - 1.3387568126698696e-5*_t164*_t770 - _t168*_t803 - _t171*_t772 - _t171*_t788 - _t174*_t773 - _t174*_t805 - 0.022948646*_t272*_t656*_t775 - _t36*_t577*_t775*_t776 - _t554*_t802 - _t632*_t789 - 0.0040127862999999996*_t765*_t767 - _t778*_t779 - _t780*_t781 - 0.0020063931499999998*_t782*_t783 - _t784*_t786;
  const double _t807 = _t282*_t765;
  const double _t808 = _t177*_t769;
  const double _t809 = _t177*_t76;
  const double _t810 = _hc2[0]*_t809;
  const double _t811 = _hc2[1]*_t810;
  const double _t812 = _t102*_t117;
  const double _t813 = _t502*_t812;
  const double _t814 = _t106*_t109;
  const double _t815 = _t774*_t814;
  const double _t816 = _hc2[1]*_t403;
  const double _t817 = _t116*_t505;
  const double _t818 = _t56*_t817;
  const double _t819 = _t818*_t89;
  const double _t820 = _t102*_t819;
  const double _t821 = _t816*_t820;
  const double _t822 = 0.8e1*_t274;
  const double _t823 = _t408*_t822;
  const double _t824 = 0.12e2*_t306;
  const double _t825 = _t190*_t765;
  const double _t826 = 0.24e2*_t313;
  const double _t827 = _t184*_t76;
  const double _t828 = _t102*_t502;
  const double _t829 = _t34*_t828;
  const double _t830 = _t829*_t89;
  const double _t831 = _t827*_t830;
  const double _t832 = _t182*_t768;
  const double _t833 = _t176*_t782;
  const double _t834 = _t605*_t97;
  const double _t835 = 0.2e1*_t834;
  const double _t836 = _t185*_t186;
  const double _t837 = _t623*_t836;
  const double _t838 = _t176*_t319;
  const double _t839 = _t589*_t89;
  const double _t840 = _t782*_t839;
  const double _t841 = 0.2e1*_t574;
  const double _t842 = _t841*_t87;
  const double _t843 = _t36*_t842;
  const double _t844 = _t184*_t187;
  const double _t845 = _t183*_t844;
  const double _t846 = _t36*_t827;
  const double _t847 = _t183*_t846;
  const double _t848 = _t189*_t564;
  const double _t849 = _t610*_t611;
  const double _t850 = _t192*_t56;
  const double _t851 = _t107*_t266;
  const double _t852 = _t801*_t851;
  const double _t853 = _t180*_t624;
  const double _t854 = _t616*_t853;
  const double _t855 = _t166*_t854;
  const double _t856 = 0.011055604*rs;
  const double _t857 = 0.062179999999999999*_t792;
  const double _t858 = 0.00041489325565038187*_t795;
  const double _t859 = 0.062179999999999999*_t33;
  const double _t860 = _t797*_t859;
  const double _t861 = _t800*_t859;
  const double _t862 = -_t140*_t858 + _t140*_t860 + _t140*_t861 + _t37*_t857 + _t791*_t856 + _t857;
  const double _t863 = _t618*_t76;
  const double _t864 = _t862*_t863;
  const double _t865 = 0.2e1*_t589;
  const double _t866 = _t169*_t865;
  const double _t867 = _t186*_t784;
  const double _t868 = _t106*_t594;
  const double _t869 = _t166*_t176;
  const double _t870 = _t179*_t594;
  const double _t871 = _t76*_t784;
  const double _t872 = _t412*_t635;
  const double _t873 = _hc2[1]*_t872;
  const double _t874 = _t181*_t844;
  const double _t875 = _t616*_t636;
  const double _t876 = 0.35560000000000003*_hc2[0]*_hc2[1]*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 0.36e2*_hc2[1]*_hc2[10]*_t102*_t108*_t112*_t113*_t114*_t193*_t56*_t60*_t89 + 0.24872*_hc2[1]*_hc2[10]*_t102*_t113*_t114*_t193*_t288*_t34*_t35*_t37*_t76*_t89*rs + 0.062179999999999999*_hc2[1]*_hc2[10]*_t108*_t109*_t37*_t81*_t87*_t89*_t95*rs + 0.10e2*_hc2[1]*_hc2[10]*_t109*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + 1.4224000000000001*_hc2[1]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t89 + 0.022111208*_hc2[1]*_t102*_t109*_t113*_t114*_t184*_t35*_t37*_t60*_t76*_t89*rs + 0.4e1*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t60*_t89 + 0.4e1*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60 + 0.4e1*_hc2[1]*_t102*_t112*_t113*_t184*_t193*_t56*_t60*_t628*_t633*_t89 + 0.4e1*_hc2[1]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t623*_t76*_t89 + 0.2e1*_hc2[1]*_t109*_t114*_t165*_t34*_t35*_t591*_t76*_t81*_t87*_t89 + 0.2e1*_hc2[1]*_t109*_t165*_t34*_t35*_t552*_t81*_t87*_t89*_t95 + 0.2e1*_hc2[1]*_t109*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t87*_t95 + 0.2e1*_hc2[1]*_t109*_t165*_t34*_t35*_t589*_t76*_t81*_t89*_t95 + 0.013344910120629845*_hc2[1]*_t109*_t165*_t34*_t76*_t81*_t87*_t89*_t95 + 0.4e1*_hc2[1]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t89 + 0.0055278020000000001*_hc2[1]*_t165*_t34*_t37*_t79*_t81*_t87*_t89*_t95*rs + 0.4e1*_hc2[11]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.2e1*_hc2[11]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _hc2[11]*_t400*_t604 - _hc2[11]*_t602 - _t171*_t843 - _t176*_t840 - _t179*_t773 - _t181*_t807 - _t192*_t813 - _t192*_t848 - 0.24872*_t295*_t299*_t765 - _t564*_t845 - _t607*_t833 - _t611*_t847 - _t691*_t811 - _t699*_t815 - _t738*_t855 - _t765*_t823 - _t784*_t835 - _t796*_t808 - 1.4224000000000001*_t821 - _t824*_t825 - _t825*_t826 - _t831*_t832 - _t837*_t838 - _t849*_t850 - _t850*_t875 - _t852 - _t864 - _t866*_t867 - _t868*_t869 - _t870*_t871 - _t873*_t874;
  const double _t877 = _t120*_t806 + _t175*_t763 + _t194*_t762 + _t196*_t876 - _t211*_t598 + _t322*_t764 - _t377*_t598 - _t641 + _t688*_t70 - _t761;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t878 = _t252*_t640;
  const double _t879 = _t343*_t496;
  const double _t880 = _t159*_t879;
  const double _t881 = 0.2e1*_t344;
  const double _t882 = _t261*_t375;
  const double _t883 = _t159*_t160;
  const double _t884 = 0.2e1*_t689;
  const double _t885 = _t883*_t884;
  const double _t886 = _hc0[1]*_hc0[11];
  const double _t887 = 0.11878254368000001*_t37*_t47*_t49;
  const double _t888 = _hc0[10]*_t199;
  const double _t889 = _t124*_t39;
  const double _t890 = _t126*_t37*_t889;
  const double _t891 = 0.010559768133152*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t892 = _t47*_t652;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t893 = _t134*_t892;
  const double _t894 = 3.8204799999999999*_t203;
  const double _t895 = _t659*_t894;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t896 = _t476*_t49;
  const double _t897 = _t44*_t656;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t898 = _hc0[10]*_t133*_t204;
  const double _t899 = _t198*_t38;
  const double _t900 = _t37*_t899;
  const double _t901 = _t33*_t900;
  const double _t902 = _t140*_t746;
  const double _t903 = _hc0[11]*_t645;
  const double _t904 = _t140*_t674;
  const double _t905 = -0.00041490660056050251*_t198*_t904 + _t528*_t900 + _t529*_t899 + 0.062182000000000001*_t901 + _t902*_t903;
  const double _t906 = _t1*_t684;
  const double _t907 = 1.9102399999999999*_t449;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t908 = _t462*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t909 = _t206*_t208;
  const double _t910 = _t474*_t49;
  const double _t911 = _t36*_t681;
  const double _t912 = _t32*_t892*_t911;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t913 = _t136*_t493;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t914 = _t198*_t492;
  const double _t915 = _t203*_t205;
  const double _t916 = -5.7307199999999998*_hc0[0]*_hc0[10]*_t12*_t198*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 4.7755999999999998*_hc0[1]*_hc0[11]*_t1*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 0.059391271840000003*_hc0[1]*_hc0[11]*_t124*_t21*_t27*_t30*_t37*_t49*_t57*_t58 - 0.95511999999999997*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t49*_t58*_t681 - 11.46144*_hc0[10]*_t12*_t146*_t198*_t21*_t249*_t27*_t30*_t34*_t35*_t43*_t49 - 0.32665199511999998*_hc0[10]*_t124*_t128*_t198*_t21*_t27*_t30*_t37*_t49*_t58 - 0.14847817960000001*_t1*_t12*_t198*_t21*_t27*_t3*_t30*_t37*_t49 - 2.3877999999999999*_t1*_t12*_t198*_t21*_t27*_t30*_t34*_t35*_t43*_t462*_t58 - 2.3877999999999999*_t1*_t12*_t198*_t21*_t27*_t30*_t34*_t35*_t448*_t49*_t58 - 0.015932488193019971*_t1*_t12*_t198*_t21*_t27*_t30*_t34*_t43*_t49*_t58 - 2.3877999999999999*_t1*_t12*_t198*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t58*_t63 - 2.3877999999999999*_t1*_t12*_t198*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t58 - 0.013199710166440001*_t1*_t124*_t198*_t21*_t27*_t3*_t30*_t34*_t37*_t49 - 0.33964067200000003*_t12*_t158*_t198*_t21*_t27*_t30*_t35*_t43*_t49*_t57*_t60 - 0.084910168000000008*_t12*_t198*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 0.00039628559232734714*_t124*_t198*_t21*_t27*_t30*_t37*_t38*_t49*_t57*_t58 - 0.059391271840000003*_t124*_t198*_t21*_t27*_t30*_t37*_t462*_t57*_t58 - 0.059391271840000003*_t124*_t198*_t21*_t30*_t37*_t49*_t490*_t57*_t58*_t63 - 0.059391271840000003*_t124*_t198*_t27*_t30*_t37*_t465*_t472*_t49*_t57*_t58 + 0.08908690776*_t127*_t199*_t435 + _t132*_t912 - 3.8204799999999999*_t158*_t198*_t21*_t27*_t30*_t34*_t35*_t43*_t436*_t49*_t57 + 0.23756508736000001*_t158*_t332*_t888 - 0.95511999999999997*_t198*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 + _t198*_t650 + _t198*_t666 + 0.00049535699040918393*_t199*_t890 + _t201*_t662 + _t201*_t685 + _t202*_t517 + 0.42455084000000004*_t203*_t237*_t897 + _t203*_t337*_t898 + _t204*_t228*_t330*_t891 + 0.012745990554415977*_t207*_t648 + _t207*_t907 + _t208*_t914*_t915 + _t217*_t887 + _t230*_t667 + _t230*_t913 + 4.7755999999999998*_t237*_t45*_t896 + 0.074239089800000005*_t243*_t665 + 0.059391271840000003*_t644*_t886 + _t886*_t893 + _t886*_t895 + _t905*_t906 + _t908*_t909 + _t909*_t910;
  const double _t917 = _t212*_t760;
  const double _t918 = _t378*_t760;
  const double _t919 = -0.00011382752027232349*_t11*_t23 + 0.0077332022480000005*_t458 + 0.0077332022480000005*_t459;
  const double _t920 = -0.17663190479999999*_t11*_t23 + 0.12e2*_t458 + 0.12e2*_t459;
  const double _t921 = 0.36e2*_t458 + 0.36e2*_t459 - 0.52989571439999994*_t460;
  const double _t922 = 0.36e2*_t456 + _t921;
  const double _t923 = -0.35326380959999998*_t11*_t23 + 0.24e2*_t458 + 0.24e2*_t459;
  const double _t924 = _t133*_t199;
  const double _t925 = 0.2e1*_t198;
  const double _t926 = 0.248728*_t33;
  const double _t927 = _t140*_t926;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t928 = _t140*_t744;
  const double _t929 = _t133*_t754;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t930 = _t132*_t55;
  const double _t931 = 0.4e1*_t911;
  const double _t932 = _t143*_t255;
  const double _t933 = _t58*_t694;
  const double _t934 = 0.12e2*_t243;
  const double _t935 = _t218*_t493;
  const double _t936 = _t198*_t435;
  const double _t937 = _t198*_t220;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t938 = 0.044223838400000007*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t939 = _t34*_t54*_t938;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t940 = _hc0[10]*_t351;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t941 = 1.7780000000000002*_t656;
  const double _t942 = _t40*_t55;
  const double _t943 = _t43*_t740;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t944 = 0.8e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t945 = _t749*_t944;
  const double _t946 = 0.8e1*_t133;
  const double _t947 = _t56*_t759;
  const double _t948 = _t58*_t934;
  const double _t949 = _t56*_t734;
  const double _t950 = _t44*_t532*_t739;
  const double _t951 = 0.16e2*_t36;
  const double _t952 = _t706*_t951;
  const double _t953 = 0.24e2*_t358;
  const double _t954 = _t1*_t953;
  const double _t955 = _t198*_t711;
  const double _t956 = _t56*_t955;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t957 = _t533*_t65;
  const double _t958 = _t511*_t957;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t959 = 0.48e2*_t250;
  const double _t960 = _hc0[10]*_t49;
  const double _t961 = 0.360e3*_t365;
  const double _t962 = _t294*_t532;
  const double _t963 = 1.1192760000000002*_t228;
  const double _t964 = _t43*_t65;
  const double _t965 = _t140*_t35;
  const double _t966 = 0.35379070720000005*_t158*_t511*_t964*_t965;
  const double _t967 = _t151*_t724;
  const double _t968 = _t524*_t59;
  const double _t969 = 0.99491200000000002*_t705;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t970 = _hc0[10]*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t971 = _t140*_t148;
  const double _t972 = _t49*_t971;
  const double _t973 = -0.24e2*_hc0[0]*_hc0[10]*_t18*_t198*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.20e2*_hc0[1]*_hc0[11]*_t1*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.99491200000000002*_hc0[1]*_hc0[11]*_t158*_t21*_t220*_t34*_t35*_t37*_t43*_t49*_t63*_t64*rs - 0.72e2*_hc0[1]*_hc0[11]*_t158*_t21*_t49*_t56*_t57*_t60*_t62*_t63*_t64 - 0.248728*_hc0[1]*_hc0[11]*_t18*_t21*_t27*_t30*_t37*_t57*_t58*rs - 0.4e1*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t58*_t681 - 0.8e1*_hc0[1]*_t146*_t158*_t21*_t43*_t49*_t56*_t60*_t63*_t64*_t749 - 0.030932808992000002*_hc0[10]*_t11*_t158*_t198*_t21*_t222*_t354*_t49*_t63*_t64 - 0.192e3*_hc0[10]*_t128*_t158*_t198*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - 1.368004*_hc0[10]*_t128*_t18*_t198*_t21*_t27*_t30*_t37*_t58*rs - 9.4516639999999992*_hc0[10]*_t146*_t158*_t198*_t21*_t34*_t35*_t37*_t43*_t49*_t63*_t64*rs - 0.48e2*_hc0[10]*_t146*_t18*_t198*_t21*_t249*_t27*_t30*_t34*_t35*_t43 - 0.192e3*_hc0[10]*_t198*_t21*_t354*_t370*_t49*_t56*_t60*_t62*_t63*_t64 - 0.055279798000000012*_t1*_t18*_t198*_t21*_t27*_t3*_t30*_t34*_t37*rs - 0.10e2*_t1*_t18*_t198*_t21*_t27*_t30*_t34*_t35*_t448*_t58 - 0.066724550603149224*_t1*_t18*_t198*_t21*_t27*_t30*_t34*_t43*_t58 - 0.10e2*_t1*_t18*_t198*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 - 0.10e2*_t1*_t18*_t198*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 - 0.10e2*_t1*_t198*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 - _t1*_t198*_t21*_t505*_t56*_t58*_t62*_t63*_t64*(4.2672000000000008*_t25 - 0.020936768448960003*_t48) - _t11*_t198*_t21*_t220*_t222*_t34*_t58*_t63*_t64*(0.0027499267193888005*_t25 - 1.349235540294608e-5*_t48) + 1.1192760000000002*_t140*_t229*_t230*_t520 + 5.9694719999999997*_t140*_t361*_t924*_t960 - 1.4224000000000001*_t158*_t18*_t198*_t21*_t27*_t30*_t35*_t43*_t57*_t60 - 0.99491200000000002*_t158*_t198*_t21*_t220*_t34*_t35*_t37*_t43*_t462*_t63*_t64*rs - 0.99491200000000002*_t158*_t198*_t21*_t220*_t34*_t35*_t37*_t43*_t49*_t513*_t518*_t64*rs - 0.49745600000000001*_t158*_t198*_t21*_t220*_t34*_t35*_t37*_t49*_t532*_t63*_t64*rs - 0.99491200000000002*_t158*_t198*_t21*_t220*_t34*_t37*_t38*_t43*_t49*_t502*_t63*_t64*rs - 0.36e2*_t158*_t198*_t21*_t43*_t49*_t532*_t56*_t57*_t60*_t63*_t64 - 0.36e2*_t158*_t198*_t21*_t49*_t502*_t57*_t60*_t62*_t63*_t64 - 0.36e2*_t158*_t198*_t21*_t49*_t513*_t518*_t56*_t57*_t60*_t62*_t64 - _t158*_t198*_t21*_t505*_t56*_t57*_t62*_t63*_t64*(0.062810305346879994*_t13*_t23 - 12.801600000000001*_t25) - 0.99491200000000002*_t158*_t198*_t220*_t34*_t35*_t37*_t43*_t465*_t472*_t49*_t63*_t64*rs - 0.36e2*_t158*_t198*_t465*_t472*_t49*_t56*_t57*_t60*_t62*_t63*_t64 - 0.35560000000000003*_t18*_t198*_t21*_t27*_t3*_t30*_t35*_t43*_t60 - 0.00165962640224201*_t18*_t198*_t21*_t27*_t30*_t37*_t38*_t57*_t58*rs - 0.248728*_t18*_t198*_t21*_t30*_t37*_t490*_t57*_t58*_t63*rs - 0.248728*_t18*_t198*_t27*_t30*_t37*_t465*_t472*_t57*_t58*rs - _t198*_t21*_t220*_t249*_t505*_t56*_t62*_t63*_t64*(8.5344000000000015*_t25 - 0.041873536897920005*_t48) - 0.248728*_t198*_t21*_t27*_t30*_t37*_t488*_t57*_t58*rs - 0.39801454560000005*_t198*_t21*_t35*_t37*_t43*_t49*_t57*_t58*_t60*_t63*_t64*rs + 0.55963800000000008*_t198*_t229*_t65*_t962 + 0.12e2*_t198*_t56*_t950 + _t198*_t694*_t711 + 0.0020745330028025126*_t198*_t942*rs + 0.8e1*_t199*_t488*_t659 + _t200*_t214*_t499 + _t202*_t728 + 0.99491200000000002*_t204*_t218*_t940 + _t204*_t357*_t44*_t941 + _t206*_t507*_t946 + _t214*_t243*_t508 + _t215*_t256*_t886 + _t217*_t939 + 0.0077332022480000005*_t221*_t223*_t757 + 0.0077332022480000005*_t224*_t524*_t937 + 0.0077332022480000005*_t225*_t443*_t714 + _t226*_t691 + _t232*_t462*_t963 + 1.1192760000000002*_t232*_t968 + _t239*_t914*_t946 + 0.8e1*_t240*_t449 + 0.053379640482519379*_t240*_t648 + 0.31091000000000002*_t243*_t935 + _t246*_t960*_t961 + 0.37309199999999998*_t347*_t936 + 0.030932808992000002*_t353*_t49*_t888 + _t36*_t749*_t967 + _t362*_t54*_t898 + _t65*_t715*_t900*_t963*rs + _t712*_t886*_t959 + _t721*_t925 + _t734*_t956 + _t736*_t905 + _t750*(-_t198*_t928 + _t742*_t900 + _t899*(_t742 + 0.124364) + 0.124364*_t901 + _t903*_t927) + _t753*_t924 + _t886*_t932 + _t886*_t952 + _t886*_t954 + _t886*_t969 + 3.482192*_t924*_t970*_t972 + _t925*_t929 + _t930*_t931 + _t933*_t934 + _t936*_t953 + _t937*_t966 + _t943*_t945 + _t947*_t948 + _t947*_t955 + _t948*_t949 + _t956*_t958;
  const double _t974 = _t323*_t596;
  const double _t975 = _t322*_t638;
  const double _t976 = 0.2e1*_t975;
  const double _t977 = 0.2e1*_t806;
  const double _t978 = _hc2[10]*_t265;
  const double _t979 = 0.0080255725999999993*_t163;
  const double _t980 = _hc2[1]*_hc2[11];
  const double _t981 = _t272*_t37;
  const double _t982 = 0.016051145199999999*_t981;
  const double _t983 = _t124*_t72;
  const double _t984 = _t102*_t37*_t97*_t983;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t985 = _t100*_t36;
  const double _t986 = _t776*_t985;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t987 = _t169*_t986;
  const double _t988 = _t274*_t980;
  const double _t989 = _t273*_t392;
  const double _t990 = 1.0325599999999999*_t989;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t991 = _t102*_t577;
  const double _t992 = _t36*_t991;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t993 = _t284*_t77;
  const double _t994 = _t109*_t993;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t995 = _t272*_t656;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t996 = _hc2[10]*_t96;
  const double _t997 = _t264*_t266;
  const double _t998 = _t264*_t38;
  const double _t999 = _t37*_t998;
  const double _t1000 = _t33*_t999;
  const double _t1001 = _hc2[11]*_t140;
  const double _t1002 = _t1001*_t768;
  const double _t1003 = _t264*_t904;
  const double _t1004 = 0.03109*_t1000 + _t1002*_t859 - 0.00020744662782519093*_t1003 + _t619*_t999 + _t620*_t998;
  const double _t1005 = _t266*_t554;
  const double _t1006 = _t274*_t779;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1007 = _t36*_t565;
  const double _t1008 = _t102*_t575;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1009 = _t1008*_t36;
  const double _t1010 = _t784*_t97;
  const double _t1011 = _t801*_t986;
  const double _t1012 = 0.2e1*_t876;
  const double _t1013 = 0.0046677924708479999*_t19;
  const double _t1014 = 0.0046677924708479999*_t4 + 0.063542738978783986;
  const double _t1015 = 0.014003377412544*_t19 + 0.017497156489487995;
  const double _t1016 = 0.014003377412544*_t4 + 0.0087485782447439975*rs + 0.19062821693635196;
  const double _t1017 = _hc2[1]*_t1001;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1018 = _hc2[10]*_t403;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1019 = _t177*_t73;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1020 = 0.022111208*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1021 = _t106*_t34;
  const double _t1022 = _t1020*_t1021;
  const double _t1023 = _t169*_t317;
  const double _t1024 = _t293*_t36;
  const double _t1025 = _t264*_t813;
  const double _t1026 = 0.16e2*_t408;
  const double _t1027 = _t269*_t616;
  const double _t1028 = 0.176889664*_t193*_t288*_t965;
  const double _t1029 = _hc2[10]*_t307;
  const double _t1030 = _t190*_t980;
  const double _t1031 = 0.24e2*_t306;
  const double _t1032 = 0.48e2*_t313;
  const double _t1033 = _t140*_t180;
  const double _t1034 = _t265*_t36;
  const double _t1035 = _t1034*_t414;
  const double _t1036 = _t140*_t416;
  const double _t1037 = _t107*_t269;
  const double _t1038 = 0.360e3*_t418;
  const double _t1039 = _t115*_t623;
  const double _t1040 = _t292*_t564;
  const double _t1041 = 0.55962000000000001*_t294*_t296;
  const double _t1042 = _t110*_t611;
  const double _t1043 = _t607*_t708;
  const double _t1044 = _t317*_t801;
  const double _t1045 = _t264*_t56;
  const double _t1046 = _t1045*_t824;
  const double _t1047 = _t56*_t826;
  const double _t1048 = _t1047*_t264;
  const double _t1049 = _t4*(-9.5730794331953139e-5*_t19 - 0.0050469131058526366);
  const double _t1050 = 9.5730794331953139e-5*_t4 + 0.0025234565529263183*rs;
  const double _t1051 = 0.00028719238299585939*_t19 + 0.015140739317557909;
  const double _t1052 = 0.00028719238299585939*_t4 + 0.0075703696587789545*rs + 0.24007174995972308;
  const double _t1053 = 0.36e2*_t560 + 0.36e2*_t561 - 0.48118285488599993*_t562;
  const double _t1054 = 0.12436*_t33;
  const double _t1055 = _t180*_t616;
  const double _t1056 = _t1055*_t623;
  const double _t1057 = _t1056*_t77;
  const double _t1058 = _t166*_t944;
  const double _t1059 = _t76*_t862;
  const double _t1060 = _t1055*_t1059;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1061 = _t594*_t71;
  const double _t1062 = 0.2e1*_t640;
  const double _t1063 = -0.029438650799999997*_t11*_t23 + 0.2e1*_t458 + 0.2e1*_t459;
  const double _t1064 = _t32*_t500;
  const double _t1065 = _t18*_t46;
  const double _t1066 = _t510*_t523;
  const double _t1067 = _t1066*_t49;
  const double _t1068 = _hc0[10]*_t536;
  const double _t1069 = -0.4e1*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.8e1*_hc0[10]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - 0.35560000000000003*_t1*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + _t1064*_t752 + _t1065*_t727 + _t1067*_t727 + _t1068*_t258 - _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(0.71120000000000005*_t25 - 0.0034894614081599998*_t48) + _t255*_t535 + _t498*_t691 + 0.2e1*_t501 + 0.2e1*_t504 + 0.2e1*_t506 + 0.2e1*_t522 + 0.2e1*_t534;
  const double _t1070 = -_t1069 + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(-_t1063 - 0.2e1*_t456);
  const double _t1071 = _t261*_t539;
  const double _t1072 = _t433*_t648;
  const double _t1073 = 0.0063729952772079884*_t1072;
  const double _t1074 = _hc0[0]*_hc0[16];
  const double _t1075 = (0.1e1 / (_t14));
  const double _t1076 = _t1075*_t21;
  const double _t1077 = _t1076*_t126;
  const double _t1078 = _t126*_t476;
  const double _t1079 = _t433*_t44*_t505;
  const double _t1080 = ((_hc0[10]) * (_hc0[10]));
  const double _t1081 = _t1080*_t134;
  const double _t1082 = _hc0[10]*_t349;
  const double _t1083 = _t208*_t896;
  const double _t1084 = _t1082*_t203;
  const double _t1085 = _t43*_t656;
  const double _t1086 = 0.16982033600000002*_t1085;
  const double _t1087 = _t1080*_t659;
  const double _t1088 = _t1*_t448;
  const double _t1089 = _t34*_t649;
  const double _t1090 = _t32*_t449*_t892;
  const double _t1091 = 0.0031864976386039942*_t47;
  const double _t1092 = _t126*_t474;
  const double _t1093 = _t133*_t435;
  const double _t1094 = 0.95511999999999997*_t464;
  const double _t1095 = _t474*_t652;
  const double _t1096 = _t134*_t435;
  const double _t1097 = _t462*_t516;
  const double _t1098 = _t12*_t50;
  const double _t1099 = 0.8e1*_hc1[0];
  const double _t1100 = 0.0018752531903039999*_t19 + 0.0023431203460079998;
  const double _t1101 = 0.0018752531903039999*_t4 + 0.0011715601730039999*rs + 0.025527853848431998;
  const double _t1102 = _hc1[4]*_t1099 + 0.023653546799999998*_t467*_t7 + _t471*(_t1100*_t4 + _t1101*_t19);
  const double _t1103 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t1104 = _t1103*_t472;
  const double _t1105 = _t1102*_t1104;
  const double _t1106 = _t1098*_t1105;
  const double _t1107 = 0.011055959600000002*_t39;
  const double _t1108 = _t37*_t742;
  const double _t1109 = _t33*_t445;
  const double _t1110 = _hc0[16]*_t440;
  const double _t1111 = _t1110*_t140;
  const double _t1112 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t1113 = _t1*_t1112;
  const double _t1114 = _t1113*_t37;
  const double _t1115 = _t1114*rs;
  const double _t1116 = _t1115*_t33;
  const double _t1117 = _t1080*_t38;
  const double _t1118 = _t1117*_t37;
  const double _t1119 = _t1118*rs;
  const double _t1120 = _t1107*_t37 + _t1107 + _t1108*_t441 - 0.00041490660056050251*_t1109 + _t1111*_t678 + 2.7684456464679872e-6*_t1116 + _t1119*_t678 + _t124*_t439 + _t37*_t531 - _t435*_t928 + _t444*(-7.3770393579657352e-5*rs - 0.00041490660056050251) - 7.3770393579657354e-5*_t446 + _t531;
  const double _t1121 = _t1*_t1120;
  const double _t1122 = ((_hc1[4]) * (_hc1[4]));
  const double _t1123 = pow(rs, -0.5e1 / 0.2e1);
  const double _t1124 = _t1123*_t7;
  const double _t1125 = -_t470;
  const double _t1126 = _t23*_t467;
  const double _t1127 = -0.079280000000000003*_t19 - 0.099059999999999995;
  const double _t1128 = _t1127*_t4 - _t19*_t5;
  const double _t1129 = _t1128*_t454;
  const double _t1130 = _t1129*_t485;
  const double _t1131 = 0.023653546799999998*_t19;
  const double _t1132 = _hc1[7]*_t466 + 0.4e1*_t1122 - 0.017740160099999999*_t1124 + _t1126*(_t1125*_t19 - _t4*_t469) - _t1130*_t1131 + _t471*(-0.00046881329757599997*_t124 + _t19*_t469 + _t467*(-0.00046881329757599997*_t4 - 0.00029289004325099997*rs - 0.0063819634621079995));
  const double _t1133 = _t1132*_t465;
  const double _t1134 = _t1098*_t1133;
  const double _t1135 = 0.029438650799999997*_t23;
  const double _t1136 = _t1135*rs;
  const double _t1137 = 0.084311999999999998*_t11 - 0.025360000000000001*_t13 + 0.003408*_t14 - 0.00016132200000000001*_t15 - 0.15023999999999998*rs;
  const double _t1138 = _hc1[0]*_t1137;
  const double _t1139 = _hc1[7]*_t24;
  const double _t1140 = _hc1[4]*_t457;
  const double _t1141 = 0.2e1*_t1140;
  const double _t1142 = 0.002333896235424*_t19 + 0.0029161927482479998;
  const double _t1143 = 0.002333896235424*_t4 + 0.0014580963741239999*rs + 0.031771369489391993;
  const double _t1144 = _t11*_t454;
  const double _t1145 = _t1144*(_t1142*_t4 + _t1143*_t19);
  const double _t1146 = 0.00019449135295199999*_t124;
  const double _t1147 = 0.00019449135295199999*_t4 + 0.00012150803117699998*rs + 0.0026476141241159996;
  const double _t1148 = _t455*(-_t1146 - _t1147*_t467 + _t19*_t452);
  const double _t1149 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t1150 = -0.11892*_t19 - 0.14859;
  const double _t1151 = _t1150*_t4 + _t19*(-0.11892*_t4 - 0.074295*rs - 1.61886);
  const double _t1152 = _t1149*_t1151*_t13;
  const double _t1153 = _t1128*_t1152;
  const double _t1154 = 0.0049064417999999995*_t1153;
  const double _t1155 = -_t1136 + _t1138 + _t1139 + _t1141 + _t1145 + _t1148 - _t1154;
  const double _t1156 = _t1155*_t47;
  const double _t1157 = 0.23877999999999999*_t46;
  const double _t1158 = _t434*_t493;
  const double _t1159 = _t493*_t892;
  const double _t1160 = _t30*_t490;
  const double _t1161 = _t1160*_t519;
  const double _t1162 = _t1161*_t3;
  const double _t1163 = _t45*_t51;
  const double _t1164 = -_t13*_t514 + 1.43268*_t25;
  const double _t1165 = _hc1[7]*_t54;
  const double _t1166 = 0.00037152516206302846*_t19 + 0.00046421900295110484;
  const double _t1167 = 0.00037152516206302846*_t4 + 0.00023210950147555242*rs + 0.0050575784044513466;
  const double _t1168 = 0.014058722076047999*_t23;
  const double _t1169 = -_t11*_t1168 + 0.95511999999999997*_t458 + 0.95511999999999997*_t459;
  const double _t1170 = _t436*_t524;
  const double _t1171 = _hc1[4]*_t18;
  const double _t1172 = _hc1[4]*_t21;
  const double _t1173 = _t1104*_t480;
  const double _t1174 = _t1102*_t1173;
  const double _t1175 = _hc1[0]*_t473;
  const double _t1176 = _t465*_t480;
  const double _t1177 = _t1132*_t1176;
  const double _t1178 = 0.00055728774309454266*_t19 + 0.00069632850442665731;
  const double _t1179 = 0.00055728774309454266*_t4 + 0.00034816425221332865*rs;
  const double _t1180 = 0.29718*_t4;
  const double _t1181 = _hc1[7]*_t7;
  const double _t1182 = _hc1[4]*_t9;
  const double _t1183 = 0.019820000000000001*_t124 + _t19*_t483 + _t467*(0.019820000000000001*_t4 + 0.012382499999999999*rs + 0.26980999999999999);
  const double _t1184 = _t1183*_t23;
  const double _t1185 = _hc1[0]*_t10;
  const double _t1186 = _t10*_t1181 + _t1075*(0.035874307199999997*_t13 - 0.01006600968*_t14 + 0.0018166382399999999*_t15 - 0.000162752448*_t16 + 5.5029238799999997e-6*_t17) + _t1130*_t1185 + _t1180*_t482 + _t1180*_t487 + 0.19811999999999999*_t1182*_t486 + _t1184*_t1185 + _t12*(-0.02013201936*_t11 + 0.0060554607999999998*_t13 - 0.00081376224000000001*_t14 + 3.8520467159999999e-5*_t15 + 0.035874307199999997*rs) + 0.074295*_t19*_t8 + _t436*(-0.071748614399999994*_t11 + 0.026842692479999999*_t13 - 0.0060554607999999998*_t14 + 0.00065100979200000001*_t15 - 2.5680311440000001e-5*_t16);
  const double _t1187 = _t1186*_t22;
  const double _t1188 = _t1076*_t1164 + _t1097 + _t1106 + _t1134 + _t1165 - 0.95511999999999997*_t1170 + _t1171*_t727 + _t1172*_t752 + _t1174 + _t1175*_t752 + _t1177 + _t1187 + _t47*(0.23877999999999999*_t1138 + 0.23877999999999999*_t1139 + 0.47755999999999998*_t1140 + _t1144*(_t1178*_t4 + _t19*(_t1179 + 0.0075863676066770195)) - 0.0011715601730039999*_t1153 + _t455*(-4.6440645257878558e-5*_t124 + _t19*_t478 + _t467*(-4.6440645257878558e-5*_t4 - 2.9013687684444052e-5*rs - 0.00063219730055641833)) - _t514*rs) + _t476*(-_t1169 + _t13*_t454*(-_t1166*_t4 - _t1167*_t19));
  const double _t1189 = _t1188*_t491;
  const double _t1190 = _t1189*_t3;
  const double _t1191 = -0.16982033600000002*_hc0[0]*_hc0[10]*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 1.9102399999999999*_hc0[0]*_hc0[10]*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 - 0.95511999999999997*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t462*_t58 - 0.95511999999999997*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t49*_t58 - 0.0063729952772079884*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t43*_t49*_t58 - 0.95511999999999997*_hc0[10]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t58*_t63 - 0.95511999999999997*_hc0[10]*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t58 - 0.47755999999999998*_hc0[16]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - _hc1[7] - 2.3877999999999999*_t1*_t1080*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 0.084910168000000008*_t1*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t462*_t60 - 0.084910168000000008*_t1*_t12*_t21*_t27*_t3*_t30*_t35*_t448*_t49*_t60 - 0.00056655928014379023*_t1*_t12*_t21*_t27*_t3*_t30*_t43*_t49*_t60 - 0.084910168000000008*_t1*_t12*_t21*_t3*_t30*_t35*_t43*_t49*_t490*_t60*_t63 - 0.084910168000000008*_t1*_t12*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t49*_t60 - 0.95511999999999997*_t1*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t462 - 0.95511999999999997*_t1*_t21*_t27*_t3*_t30*_t34*_t35*_t436*_t448*_t49 - 0.0063729952772079884*_t1*_t21*_t27*_t3*_t30*_t34*_t43*_t436*_t49 - 0.95511999999999997*_t1*_t21*_t3*_t30*_t34*_t35*_t43*_t436*_t49*_t490*_t63 - 0.95511999999999997*_t1*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t465*_t472*_t49 + _t1073*_t435 + _t1074*_t137 + 1.43268*_t1077*_t45 + 0.16982033600000002*_t1078*_t897 + 0.015097027870400003*_t1079*_t35 + _t1081*_t136 + _t1082*_t1083 + _t1084*_t1086 + _t1087*_t658 + _t1088*_t1089 + _t1090*_t435 + _t1091*_t1158*_t49 + _t1091*_t434*_t463 + 0.0031864976386039942*_t1092*_t434 + _t1093*_t1094 + _t1093*_t1159 + _t1095*_t1096 + _t1097*_t46 + _t1106*_t46 + _t1121*_t684 + _t1134*_t46 + _t1156*_t1157 + _t1162*_t1163 + _t1163*_t1190 + _t450*_t667 + _t450*_t913 + _t451*_t517 + _t494*_t517 + 0.47755999999999998*_t494*_t908;
  const double _t1192 = -_t1191;
  const double _t1193 = 0.71120000000000005*_t458 + 0.71120000000000005*_t459 - 0.01046838422448*_t460;
  const double _t1194 = _t21*_t44*_t499;
  const double _t1195 = _t215*_t691;
  const double _t1196 = _t1186*_t32;
  const double _t1197 = _t1196*_t500;
  const double _t1198 = _t1120*_t736;
  const double _t1199 = (0.1e1 / (_t33 * _t33 * _t33 * _t33));
  const double _t1200 = _t643*_t753;
  const double _t1201 = _t462*_t503;
  const double _t1202 = _t1080*_t143;
  const double _t1203 = _t1202*_t36;
  const double _t1204 = 0.063225680000000006*_t505;
  const double _t1205 = _t35*_t498;
  const double _t1206 = _t44*_t691;
  const double _t1207 = 0.026689820241259689*_t34;
  const double _t1208 = _t1207*_t143;
  const double _t1209 = _t236*_t3;
  const double _t1210 = _t1189*_t1209;
  const double _t1211 = _t1133*_t18;
  const double _t1212 = _t1211*_t46;
  const double _t1213 = 1.9102399999999999*_t1170;
  const double _t1214 = _t1171*_t473;
  const double _t1215 = _t1172*_t488;
  const double _t1216 = _t462*_t474;
  const double _t1217 = 0.95511999999999997*_t1216;
  const double _t1218 = _t12*_t135;
  const double _t1219 = _t1105*_t1218;
  const double _t1220 = _t473*_t488;
  const double _t1221 = _t1133*_t12;
  const double _t1222 = _t1221*_t135;
  const double _t1223 = 0.0011145754861890853*_t19 + 0.0013926570088533146;
  const double _t1224 = 0.0011145754861890853*_t4 + 0.00069632850442665731*rs;
  const double _t1225 = _t1076*(-_t1168*_t13 + 2.8653599999999999*_t25) + 0.2e1*_t1165 + 0.2e1*_t1174 + 0.2e1*_t1177 + 0.2e1*_t1187 - _t1213 + 0.4e1*_t1214 + 0.4e1*_t1215 + _t1217 + _t1219 + _t1220*_t466 + _t1222 + _t47*(0.47755999999999998*_t1138 + 0.47755999999999998*_t1139 + 0.95511999999999997*_t1140 + _t1144*(_t1223*_t4 + _t19*(_t1224 + 0.015172735213354039)) - 0.0023431203460079998*_t1153 - _t1168*rs + _t455*(-9.2881290515757115e-5*_t124 + _t19*_t515 - _t467*_t479)) + _t476*(0.028117444152095997*_t11*_t23 + _t13*_t454*(_t19*(-0.00074305032412605692*_t4 - 0.00046421900295110484*rs - 0.010115156808902693) + _t4*(-0.00074305032412605692*_t19 - 0.00092843800590220967)) - 1.9102399999999999*_t458 - 1.9102399999999999*_t459);
  const double _t1226 = _t1225*_t513;
  const double _t1227 = _t62*_t64;
  const double _t1228 = _t1227*_t512;
  const double _t1229 = _t1226*_t1228;
  const double _t1230 = _t1133*_t49;
  const double _t1231 = _t1066*_t1230;
  const double _t1232 = 0.022111919200000003*_t39;
  const double _t1233 = 0.248728*_t442;
  const double _t1234 = _t435*_t674;
  const double _t1235 = -0.00082981320112100502*_t1109 + _t1111*_t746 + 5.5368912929359744e-6*_t1116 + _t1119*_t746 + _t1232*_t37 + _t1232 + _t1233*_t37 + _t1233 - 0.00165962640224201*_t1234*_t140 + _t124*_t530 + _t441*_t938 + _t444*(-0.0001475407871593147*rs - 0.00082981320112100502) - 0.00014754078715931471*_t446;
  const double _t1236 = _t1235*_t750;
  const double _t1237 = _t448*_t527;
  const double _t1238 = _t1237*_t532;
  const double _t1239 = _t1074*_t143;
  const double _t1240 = _t493*_t500;
  const double _t1241 = _t450*_t754;
  const double _t1242 = _t45*_t473;
  const double _t1243 = _t510*_t521;
  const double _t1244 = _t462*_t61;
  const double _t1245 = 0.2e1*_t1244;
  const double _t1246 = _t1066*_t462;
  const double _t1247 = 0.2e1*_t502;
  const double _t1248 = _t1247*_t59;
  const double _t1249 = _t523*_t59;
  const double _t1250 = _t1249*_t714;
  const double _t1251 = _t1245*_t510;
  const double _t1252 = _t435*_t726;
  const double _t1253 = 0.4e1*_t133;
  const double _t1254 = 0.4e1*_t721;
  const double _t1255 = 0.8e1*_t462;
  const double _t1256 = _hc0[10]*_t348;
  const double _t1257 = 0.8e1*_t694;
  const double _t1258 = _t1080*_t706;
  const double _t1259 = _t1258*_t36;
  const double _t1260 = _t1082*_t54;
  const double _t1261 = _t1260*_t43;
  const double _t1262 = 0.71120000000000005*_t656;
  const double _t1263 = 2.8448000000000002*_t49;
  const double _t1264 = _t1263*_t703;
  const double _t1265 = _t1161*_t1209;
  const double _t1266 = _t1065*_t1105;
  const double _t1267 = 0.00027864387154727133*_t19 + 0.00034816425221332865;
  const double _t1268 = 0.00027864387154727133*_t4 + 0.00017408212610666433*rs + 0.0037931838033385102;
  const double _t1269 = 0.71633999999999998*_t474;
  const double _t1270 = _t1269*_t49;
  const double _t1271 = -_t1164*_t476 + _t1270 + _t47*(_t455*(_t1267*_t4 + _t1268*_t19) + 0.71633999999999998*_t458 + 0.71633999999999998*_t459 - 0.010544041557035999*_t460) + 0.3e1*_t477 + 0.3e1*_t481 + 0.3e1*_t489;
  const double _t1272 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t1273 = _t1228*_t1272*_t518;
  const double _t1274 = _t1271*_t1273;
  const double _t1275 = _t1067*_t1105;
  const double _t1276 = _t1243*_t60;
  const double _t1277 = _t49*_t727;
  const double _t1278 = _t520*_t533;
  const double _t1279 = 0.2e1*_t512;
  const double _t1280 = _t510*_t957;
  const double _t1281 = _t1277*_t60;
  const double _t1282 = 0.4e1*_t929;
  const double _t1283 = _t1253*_t508;
  const double _t1284 = _t1256*_t944;
  const double _t1285 = _t739*_t970;
  const double _t1286 = _t533*_t944;
  const double _t1287 = -0.71120000000000005*_hc0[0]*_hc0[10]*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 - 0.4e1*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 - 0.026689820241259689*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t43*_t58 - 0.4e1*_hc0[10]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 - 0.4e1*_hc0[10]*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 - 0.4e1*_hc0[10]*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 - 2.8448000000000002*_hc0[10]*_t128*_t21*_t49*_t505*_t56*_t58*_t62*_t63*_t64 - 0.8e1*_hc0[10]*_t146*_t158*_t21*_t43*_t49*_t532*_t56*_t60*_t63*_t64 - 0.8e1*_hc0[10]*_t146*_t158*_t21*_t462*_t56*_t60*_t62*_t63*_t64 - 0.8e1*_hc0[10]*_t146*_t158*_t21*_t49*_t502*_t60*_t62*_t63*_t64 - 0.8e1*_hc0[10]*_t146*_t158*_t21*_t49*_t513*_t518*_t56*_t60*_t62*_t64 - 0.8e1*_hc0[10]*_t146*_t158*_t465*_t472*_t49*_t56*_t60*_t62*_t63*_t64 - 0.2e1*_hc0[16]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.4e1*_hc0[16]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 + _hc0[16]*_t537 - 0.10e2*_t1*_t1080*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - _t1*_t1080*_t21*_t242*_t56*_t58*_t60*_t62*_t63*_t64 - 0.35560000000000003*_t1*_t18*_t21*_t27*_t3*_t30*_t35*_t448*_t60 - 0.0023727250194479866*_t1*_t18*_t21*_t27*_t3*_t30*_t43*_t60 - 0.35560000000000003*_t1*_t18*_t21*_t3*_t30*_t35*_t43*_t490*_t60*_t63 - 0.35560000000000003*_t1*_t18*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t60 - 0.35560000000000003*_t1*_t21*_t27*_t3*_t30*_t35*_t43*_t488*_t60 + _t1068*_t1255 - _t1080*_t158*_t21*_t245*_t56*_t57*_t60*_t62*_t63*_t64 - _t1080*_t21*_t220*_t248*_t249*_t56*_t60*_t62*_t63*_t64 + _t1194*_t691 + _t1195*_t448 + _t1197 + _t1198 - _t1199*_t21*_t56*_t57*_t58*_t62*_t63*_t64*(0.00093063935755627217*_t13*_t23 - 0.18967704000000005*_t25) + _t1200*_t449 + 0.2e1*_t1201 + 0.2e1*_t1203 + _t1204*_t1205 + _t1206*_t508 + _t1206*_t754 + _t1208*_t435 + _t1210 + _t1212 + _t1229 + _t1231 + _t1236 + _t1238 + _t1239*_t145 + _t1240*_t752 + 0.2e1*_t1241 + _t1242*_t753 + _t1243*_t1245 + _t1246*_t727 + _t1248*_t759 + _t1248*_t958 + _t1250*_t727 + _t1251*_t957 + _t1252*_t1253 + _t1254*_t435 + _t1256*_t1257 + 0.8e1*_t1259 + _t1261*_t1262 + _t1264*_t940 + _t1265 + _t1266 + _t1274 + _t1275 + _t1276*_t1277 + _t1278*_t1279 + _t1280*_t1281 + _t1282*_t435 + _t1283*_t435 + _t1284*_t734 + _t1284*_t759 + _t1285*_t1286 - 0.71120000000000005*_t21*_t43*_t49*_t505*_t532*_t56*_t57*_t58*_t63*_t64 - 0.71120000000000005*_t21*_t49*_t502*_t505*_t57*_t58*_t62*_t63*_t64 - 0.71120000000000005*_t21*_t49*_t505*_t513*_t518*_t56*_t57*_t58*_t62*_t64 - _t21*_t57*_t58*_t60*_t62*_t63*_t64*(4.3688583322693233e-7*_t13*_t23 - 8.9043313063844429e-5*_t25) + _t451*_t728 - 0.71120000000000005*_t465*_t472*_t49*_t505*_t56*_t57*_t58*_t62*_t63*_t64 + _t494*_t728;
  const double _t1288 = -_t1155*_t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64 - _t1287 + _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(_t1193 + 0.71120000000000005*_t456);
  const double _t1289 = -0.00077796541180799996*_t19 - 0.00097206424941599981;
  const double _t1290 = -_t1069 + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(-_t1063 + _t13*_t454*(_t1289*_t4 + _t19*(-0.00077796541180799996*_t4 - 0.00048603212470799991*rs - 0.010590456496463998)));
  const double _t1291 = _t261*_t598;
  const double _t1292 = 0.8e1*_t603;
  const double _t1293 = _t87*_t99;
  const double _t1294 = _t610*_t612;
  const double _t1295 = _t102*_t1294;
  const double _t1296 = -1.5955132388658855e-5*_t19 - 0.00084115218430877274;
  const double _t1297 = _t186*_t98;
  const double _t1298 = 0.8e1*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.4e1*_hc2[10]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 + _t108*_t109*_t112*_t113*_t114*_t505*_t56*_t89*(-0.0031686782073603995*_t101 + 0.71120000000000005*_t93) + _t108*_t109*_t112*_t113*_t114*_t56*_t60*_t89*(0.026732380826999996*_t11*_t91 + _t13*_t557*(_t1296*_t4 + _t19*(-1.5955132388658855e-5*_t4 - 0.00042057609215438637*rs - 0.013337319442206837)) - 0.2e1*_t560 - 0.2e1*_t561) - _t1292*_t190 - _t1293*_t841 - _t1295*_t841 - _t1297*_t865 - _t179*_t595 - _t317*_t541 + 0.35560000000000003*_t35*_t60*_t71*_t76*_t79*_t81*_t87*_t89*_t95 - _t599*_t691 - 0.2e1*_t601 - 0.2e1*_t606 - 0.2e1*_t625 - 0.2e1*_t637;
  const double _t1299 = 0.0017224275492696939*_t771;
  const double _t1300 = _t1075*_t89;
  const double _t1301 = _t102*_t1300;
  const double _t1302 = _t656*_t98;
  const double _t1303 = _t272*_t505*_t98;
  const double _t1304 = ((_hc2[10]) * (_hc2[10]));
  const double _t1305 = _t1304*_t169;
  const double _t1306 = _t401*_t76;
  const double _t1307 = _hc2[10]*_t1306;
  const double _t1308 = 0.51627999999999996*_t992;
  const double _t1309 = 0.045897291999999999*_t995;
  const double _t1310 = _t1304*_t274;
  const double _t1311 = _t1310*_t392;
  const double _t1312 = _hc2[0]*_hc2[10];
  const double _t1313 = _t1312*_t785;
  const double _t1314 = 0.00086121377463484697*_t540;
  const double _t1315 = 0.25813999999999998*_t1007;
  const double _t1316 = _t575*_t776;
  const double _t1317 = _t36*_t541;
  const double _t1318 = _t36*_t553;
  const double _t1319 = _t564*_t631;
  const double _t1320 = _t103*_t12;
  const double _t1321 = 0.8e1*_hc3[0];
  const double _t1322 = 1.0907809238663299e-5*_t19 + 0.0005750580655568149;
  const double _t1323 = 1.0907809238663299e-5*_t4 + 0.00028752903277840745*rs + 0.0091181278028201994;
  const double _t1324 = _hc3[4]*_t1321 + 0.0060919103949999996*_t467*_t84 + _t572*(_t1322*_t4 + _t1323*_t19);
  const double _t1325 = (0.1e1 / (_t88 * _t88 * _t88));
  const double _t1326 = _t1325*_t573;
  const double _t1327 = _t1324*_t1326;
  const double _t1328 = _t1320*_t1327;
  const double _t1329 = 0.0055278020000000001*_t72;
  const double _t1330 = _t37*_t856;
  const double _t1331 = _t33*_t549;
  const double _t1332 = _hc2[10]*_t794;
  const double _t1333 = _t1332*_t140;
  const double _t1334 = _hc2[16]*_t545;
  const double _t1335 = _t1334*_t140;
  const double _t1336 = _t1112*_t71;
  const double _t1337 = _t1336*_t37;
  const double _t1338 = _t1337*_t33;
  const double _t1339 = _t1338*rs;
  const double _t1340 = _t1304*_t38;
  const double _t1341 = _t1340*_t37;
  const double _t1342 = _t1341*rs;
  const double _t1343 = _t124*_t544 + _t1329*_t37 + _t1329 + _t1330*_t546 - 0.00020744662782519093*_t1331 - 0.00041489325565038187*_t1333 + _t1335*_t798 + 1.3841783015774616e-6*_t1339 + _t1342*_t798 + _t37*_t622 + _t548*(-3.6884010427318951e-5*rs - 0.00020744662782519093) - 3.688401042731895e-5*_t550 + _t622;
  const double _t1344 = _t1343*_t266;
  const double _t1345 = ((_hc3[4]) * (_hc3[4]));
  const double _t1346 = _t1123*_t84;
  const double _t1347 = -_t571;
  const double _t1348 = _t467*_t91;
  const double _t1349 = -0.00179054*_t19 - 0.094396999999999995;
  const double _t1350 = _t1349*_t4 - _t19*_t82;
  const double _t1351 = _t1350*_t557;
  const double _t1352 = _t1351*_t586;
  const double _t1353 = 0.0060919103949999996*_t19;
  const double _t1354 = _hc3[7]*_t568 + 0.4e1*_t1345 - 0.0045689327962499995*_t1346 + _t1348*(_t1347*_t19 - _t4*_t570) - _t1352*_t1353 + _t572*(-2.7269523096658247e-6*_t124 + _t19*_t570 + _t467*(-2.7269523096658247e-6*_t4 - 7.1882258194601862e-5*rs - 0.0022795319507050498));
  const double _t1355 = _t1354*_t567;
  const double _t1356 = _t1320*_t1355;
  const double _t1357 = 0.026732380826999996*_t91;
  const double _t1358 = _t1357*rs;
  const double _t1359 = 0.11999736*_t11 - 0.038696599999999998*_t13 + 0.0053735399999999996*_t14 - 0.00025863515999999996*_t15 - 0.19445460000000003*rs;
  const double _t1360 = _hc3[0]*_t1359;
  const double _t1361 = _hc3[7]*_t92;
  const double _t1362 = _hc3[4]*_t559;
  const double _t1363 = 0.2e1*_t1362;
  const double _t1364 = 4.7865397165976569e-5*_t19 + 0.0025234565529263183;
  const double _t1365 = 4.7865397165976569e-5*_t4 + 0.0012617282764631592*rs + 0.040011958326620516;
  const double _t1366 = _t11*_t557;
  const double _t1367 = 3.9887830971647138e-6*_t124;
  const double _t1368 = 3.9887830971647138e-6*_t4 + 0.00010514402303859659*rs + 0.0033343298605517093;
  const double _t1369 = (0.1e1 / (_t83 * _t83 * _t83 * _t83));
  const double _t1370 = -0.0026858099999999998*_t19 - 0.14159549999999999;
  const double _t1371 = _t1370*_t4 + _t19*(-0.0026858099999999998*_t4 - 0.070797749999999993*rs - 2.2451400000000001);
  const double _t1372 = _t1350*_t1369*_t1371;
  const double _t1373 = _t13*_t1372;
  const double _t1374 = 0.0044553968044999991*_t1373;
  const double _t1375 = -_t1358 + _t1360 + _t1361 + _t1363 + _t1366*(_t1364*_t4 + _t1365*_t19) - _t1374 + _t558*(-_t1367 - _t1368*_t467 + _t19*_t555);
  const double _t1376 = _t100*_t1375;
  const double _t1377 = _t1312*_t804;
  const double _t1378 = _t552*_t71;
  const double _t1379 = _t1378*_t594;
  const double _t1380 = _t36*_t595;
  const double _t1381 = _t634*_t81;
  const double _t1382 = _t1381*_t591;
  const double _t1383 = _t1382*_t79;
  const double _t1384 = _t1383*_t77;
  const double _t1385 = -0.0017251741966704444*_t101 + 0.38720999999999994*_t93;
  const double _t1386 = _hc3[7]*_t106;
  const double _t1387 = 2.0593289374041984e-6*_t19 + 0.0001085675124287333;
  const double _t1388 = 2.0593289374041984e-6*_t4 + 5.4283756214366648e-5*rs + 0.0017214478204056363;
  const double _t1389 = 0.0034503483933408892*_t91;
  const double _t1390 = -_t11*_t1389 + 0.25813999999999998*_t560 + 0.25813999999999998*_t561;
  const double _t1391 = _t436*_t611;
  const double _t1392 = _hc3[4]*_t87;
  const double _t1393 = _hc3[4]*_t89;
  const double _t1394 = _t1326*_t581;
  const double _t1395 = _t1324*_t1394;
  const double _t1396 = _hc3[0]*_t574;
  const double _t1397 = _t567*_t581;
  const double _t1398 = _t1354*_t1397;
  const double _t1399 = 0.28319099999999997*_t4;
  const double _t1400 = _hc3[7]*_t84;
  const double _t1401 = _hc3[4]*_t9;
  const double _t1402 = 0.00044763499999999999*_t124 + _t19*_t584 + _t467*(0.00044763499999999999*_t4 + 0.011799624999999999*rs + 0.37419000000000002);
  const double _t1403 = _t1402*_t91;
  const double _t1404 = _hc3[0]*_t86;
  const double _t1405 = _t1075*(0.012549127610999999*_t13 - 0.0038720148137999992*_t14 + 0.00074918552429999988*_t15 - 6.935628077999999e-5*_t16 + 2.3844314357999995e-6*_t17) + _t12*(-0.0077440296275999992*_t11 + 0.0024972850809999998*_t13 - 0.00034678140389999992*_t14 + 1.6691020050599998e-5*_t15 + 0.012549127611000001*rs) + _t1352*_t1404 + _t1399*_t583 + _t1399*_t588 + _t1400*_t86 + 0.18879399999999999*_t1401*_t587 + _t1403*_t1404 + 0.070797749999999993*_t19*_t85 + _t436*(-0.025098255222000002*_t11 + 0.010325372836799998*_t13 - 0.0024972850809999998*_t14 + 0.00027742512311999996*_t15 - 1.1127346700399998e-5*_t16);
  const double _t1406 = _t1405*_t90;
  const double _t1407 = _t100*(0.064534999999999995*_t1360 + 0.064534999999999995*_t1361 + 0.12906999999999999*_t1362 + _t1366*(_t19*(3.0889934061062975e-6*_t4 + 8.1425634321549971e-5*rs + 0.0025821717306084547) + _t4*(3.0889934061062975e-6*_t19 + 0.00016285126864309994)) - 0.00028752903277840739*_t1373 + _t558*(-2.574161171755248e-7*_t124 + _t19*_t579 + _t467*(-2.574161171755248e-7*_t4 - 6.7854695267958309e-6*rs - 0.00021518097755070454)) - _t629*rs) + _t1300*_t1385 + _t1319 + _t1328 + _t1356 + _t1386 - 0.25813999999999998*_t1391 + _t1392*_t841 + _t1393*_t865 + _t1395 + _t1396*_t865 + _t1398 + _t1406 + _t577*(_t13*_t557*(-_t1387*_t4 - _t1388*_t19) - _t1390);
  const double _t1408 = _t1407*_t592;
  const double _t1409 = _t1408*_t79;
  const double _t1410 = _t1409*_t77;
  const double _t1411 = 0.045897291999999999*_hc2[0]*_hc2[10]*_t102*_t12*_t35*_t60*_t76*_t79*_t81*_t89*_t95 + 0.51627999999999996*_hc2[0]*_hc2[10]*_t102*_t34*_t35*_t436*_t76*_t79*_t81*_t89*_t95 + 0.25813999999999998*_hc2[10]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t591*_t76*_t81*_t89 + 0.25813999999999998*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t35*_t552*_t81*_t89*_t95 + 0.25813999999999998*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t95 + 0.0017224275492696939*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t76*_t81*_t89*_t95 + 0.25813999999999998*_hc2[10]*_t109*_t12*_t165*_t34*_t35*_t564*_t76*_t81*_t89*_t95 + 0.12906999999999999*_hc2[16]*_t102*_t109*_t12*_t165*_t34*_t35*_t76*_t81*_t89*_t95 - _hc2[16]*_t170*_t174 + _hc3[7] - _t1008*_t1314 + 0.64534999999999987*_t102*_t109*_t12*_t1304*_t34*_t35*_t71*_t76*_t81*_t89*_t95 + 0.022948646*_t102*_t114*_t12*_t35*_t591*_t60*_t71*_t76*_t79*_t81*_t89 + 0.25813999999999998*_t102*_t114*_t34*_t35*_t436*_t591*_t71*_t76*_t79*_t81*_t89 + 0.022948646*_t102*_t12*_t35*_t552*_t60*_t71*_t79*_t81*_t89*_t95 + 0.022948646*_t102*_t12*_t35*_t567*_t573*_t60*_t71*_t76*_t79*_t81*_t95 + 0.0001531238091300758*_t102*_t12*_t60*_t71*_t76*_t79*_t81*_t89*_t95 + 0.25813999999999998*_t102*_t34*_t35*_t436*_t552*_t71*_t79*_t81*_t89*_t95 + 0.25813999999999998*_t102*_t34*_t35*_t436*_t567*_t573*_t71*_t76*_t79*_t81*_t95 + 0.0017224275492696939*_t102*_t34*_t436*_t71*_t76*_t79*_t81*_t89*_t95 + 0.022948646*_t12*_t35*_t564*_t60*_t71*_t76*_t79*_t81*_t89*_t95 - _t1299*_t541 - 0.38720999999999994*_t1301*_t99 - 0.045897291999999999*_t1302*_t991 - 0.0040802692588000006*_t1303*_t35 - _t1305*_t174 - _t1307*_t1308 - _t1307*_t1309 - _t1311*_t779 - _t1313*_t986 - _t1314*_t565 - _t1315*_t541 - _t1316*_t1317 - _t1318*_t632 - _t1318*_t787 - _t1319*_t99 - _t1328*_t99 - _t1344*_t554 - _t1356*_t99 - _t1376*_t566 - _t1377*_t986 - _t1379*_t174 - _t1380*_t632 - _t1384*_t554 - _t1410*_t554 + 0.25813999999999998*_t34*_t35*_t436*_t564*_t71*_t76*_t79*_t81*_t89*_t95 - _t553*_t772 - _t595*_t772 - _t595*_t788;
  const double _t1412 = -_t1287 + _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(_t1193 + _t455*(_t19*(0.00027664450043892483*_t4 + 0.00017283302354616478*rs + 0.0037659663301425981) + _t4*(0.00027664450043892483*_t19 + 0.00034566604709232955))) + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(_t1136 - _t1138 - _t1139 - _t1141 + _t1144*(-_t1142*_t4 - _t1143*_t19) + _t1154 + _t455*(_t1146 + _t1147*_t467 + _t19*_t597));
  const double _t1413 = _t35*_t599;
  const double _t1414 = _t106*_t1306;
  const double _t1415 = _hc2[10]*_t1414;
  const double _t1416 = 2.8448000000000002*_t820;
  const double _t1417 = _t107*_t1311;
  const double _t1418 = _t282*_t691;
  const double _t1419 = _hc2[0]*_t834;
  const double _t1420 = _t564*_t600;
  const double _t1421 = _t110*_t610;
  const double _t1422 = _t1421*_t828;
  const double _t1423 = _t255*_t607;
  const double _t1424 = _t1292*_t56;
  const double _t1425 = _t115*_t624;
  const double _t1426 = _t1425*_t616;
  const double _t1427 = _t110*_t1247;
  const double _t1428 = 0.8e1*_hc2[10];
  const double _t1429 = _t165*_t56;
  const double _t1430 = _t1428*_t1429;
  const double _t1431 = _t626*_t89;
  const double _t1432 = 0.4e1*_t589;
  const double _t1433 = _t1432*_t186;
  const double _t1434 = _t552*_t618;
  const double _t1435 = _t1434*_t623;
  const double _t1436 = _t1293*_t1327;
  const double _t1437 = _t1295*_t1327;
  const double _t1438 = _t1294*_t564;
  const double _t1439 = _t111*_t564;
  const double _t1440 = 0.2e1*_t1439;
  const double _t1441 = _t1440*_t612;
  const double _t1442 = _t1425*_t612;
  const double _t1443 = _t102*_t841;
  const double _t1444 = _t1443*_t60;
  const double _t1445 = _t186*_t865;
  const double _t1446 = _t1343*_t851;
  const double _t1447 = _t1355*_t87;
  const double _t1448 = _t1447*_t99;
  const double _t1449 = _t102*_t1355;
  const double _t1450 = _t1294*_t1449;
  const double _t1451 = 0.011055604*_t72;
  const double _t1452 = 0.12436*_t547;
  const double _t1453 = _t1020*_t546 + _t124*_t621 - 0.00041489325565038187*_t1331 - 0.00082978651130076373*_t1333 + _t1335*_t859 + 2.7683566031549232e-6*_t1339 + _t1342*_t859 + _t1451*_t37 + _t1451 + _t1452*_t37 + _t1452 + _t548*(-7.3768020854637902e-5*rs - 0.00041489325565038187) - 7.37680208546379e-5*_t550;
  const double _t1454 = _t1453*_t863;
  const double _t1455 = _t1405*_t98;
  const double _t1456 = _t1455*_t186;
  const double _t1457 = _t106*_t77;
  const double _t1458 = _t1457*_t594;
  const double _t1459 = _t317*_t804;
  const double _t1460 = _t612*_t636;
  const double _t1461 = _t1460*_t60;
  const double _t1462 = _t624*_t635;
  const double _t1463 = 0.2e1*_t617;
  const double _t1464 = _t302*_t79;
  const double _t1465 = 1.5444967030531486e-6*_t19 + 8.1425634321549958e-5;
  const double _t1466 = 1.5444967030531486e-6*_t4 + 4.0712817160774979e-5*rs + 0.0012910858653042271;
  const double _t1467 = 0.19360499999999997*_t575;
  const double _t1468 = _t102*_t1467;
  const double _t1469 = _t100*(_t558*(_t1465*_t4 + _t1466*_t19) + 0.19360499999999997*_t560 + 0.19360499999999997*_t561 - 0.0025877612950056667*_t562) - _t1385*_t577 + _t1468 + 0.3e1*_t578 + 0.3e1*_t582 + 0.3e1*_t590;
  const double _t1470 = (0.1e1 / (_t94 * _t94 * _t94 * _t94));
  const double _t1471 = _t112*_t113;
  const double _t1472 = _t1471*_t617;
  const double _t1473 = _t1470*_t1472*_t633;
  const double _t1474 = _t1469*_t1473;
  const double _t1475 = 0.51627999999999996*_t1391;
  const double _t1476 = _t1392*_t574;
  const double _t1477 = _t1393*_t589;
  const double _t1478 = _t564*_t575;
  const double _t1479 = 0.25813999999999998*_t1478;
  const double _t1480 = _t12*_t172;
  const double _t1481 = _t1327*_t1480;
  const double _t1482 = _t574*_t589;
  const double _t1483 = _t12*_t1355;
  const double _t1484 = _t1483*_t172;
  const double _t1485 = _t100*(0.12906999999999999*_t1360 + 0.12906999999999999*_t1361 + 0.25813999999999998*_t1362 + _t1366*(_t19*(6.1779868122125951e-6*_t4 + 0.00016285126864309994*rs + 0.0051643434612169093) + _t4*(6.1779868122125951e-6*_t19 + 0.00032570253728619989)) - 0.00057505806555681479*_t1373 - _t1389*rs + _t558*(-5.1483223435104959e-7*_t124 + _t19*_t630 - _t467*_t580)) + _t1300*(-0.0034503483933408887*_t101 + 0.77441999999999989*_t93) + 0.2e1*_t1386 + 0.2e1*_t1395 + 0.2e1*_t1398 + 0.2e1*_t1406 - _t1475 + 0.4e1*_t1476 + 0.4e1*_t1477 + _t1479 + _t1481 + _t1482*_t568 + _t1484 + _t577*(0.0069006967866817783*_t11*_t91 + _t13*_t557*(_t19*(-4.1186578748083967e-6*_t4 - 0.0001085675124287333*rs - 0.0034428956408112726) + _t4*(-4.1186578748083967e-6*_t19 - 0.00021713502485746659)) - 0.51627999999999996*_t560 - 0.51627999999999996*_t561);
  const double _t1486 = _t1485*_t628;
  const double _t1487 = _t1472*_t1486;
  const double _t1488 = 0.71120000000000005*_hc2[0]*_hc2[10]*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 2.8448000000000002*_hc2[10]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t89 + 0.8e1*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t60*_t89 + 0.8e1*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60 + 0.8e1*_hc2[10]*_t102*_t112*_t113*_t184*_t193*_t56*_t60*_t628*_t633*_t89 + 0.8e1*_hc2[10]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t623*_t76*_t89 + 0.4e1*_hc2[10]*_t109*_t114*_t165*_t34*_t35*_t591*_t76*_t81*_t87*_t89 + 0.4e1*_hc2[10]*_t109*_t165*_t34*_t35*_t552*_t81*_t87*_t89*_t95 + 0.4e1*_hc2[10]*_t109*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t87*_t95 + 0.4e1*_hc2[10]*_t109*_t165*_t34*_t35*_t589*_t76*_t81*_t89*_t95 + 0.026689820241259689*_hc2[10]*_t109*_t165*_t34*_t76*_t81*_t87*_t89*_t95 + 0.8e1*_hc2[10]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t89 - _hc2[10]*_t1207*_t810 - 0.4e1*_hc2[10]*_t1419 + 0.4e1*_hc2[16]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.2e1*_hc2[16]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _hc2[16]*_t400*_t604 - _hc2[16]*_t602 - _t1018*_t1416 + 0.71120000000000005*_t102*_t108*_t109*_t112*_t113*_t114*_t502*_t505*_t89 + 0.71120000000000005*_t102*_t108*_t109*_t112*_t113*_t114*_t505*_t56*_t567*_t573 + 0.71120000000000005*_t102*_t108*_t109*_t112*_t113*_t505*_t56*_t628*_t633*_t89 + 0.71120000000000005*_t102*_t108*_t109*_t113*_t114*_t505*_t56*_t623*_t76*_t89 - 0.2e1*_t1061*_t605 + _t108*_t109*_t112*_t113*_t114*_t1199*_t56*_t89*(0.00084508647790301869*_t13*_t91 - 0.18967704000000005*_t93) + _t108*_t109*_t112*_t113*_t114*_t505*_t56*_t89*(_t558*(_t19*(5.6736450774070892e-6*_t4 + 0.00014955685837009981*rs + 0.0047427507936487513) + _t4*(5.6736450774070892e-6*_t19 + 0.00029911371674019963)) + 0.71120000000000005*_t560 + 0.71120000000000005*_t561 - 0.0095060346220811991*_t562) + _t108*_t109*_t112*_t113*_t114*_t56*_t60*_t89*(_t1358 - _t1360 - _t1361 - _t1363 + _t1366*(-_t1364*_t4 - _t1365*_t19) + _t1374 + _t558*(_t1367 + _t1368*_t467 + _t19*_t615)) + _t108*_t109*_t112*_t113*_t114*_t60*_t89*(3.9672329248674549e-7*_t13*_t91 - 8.9043313063844429e-5*_t93) + _t108*_t112*_t113*_t114*_t1304*_t193*_t309*_t56*_t60*_t89 + _t109*_t112*_t113*_t114*_t1304*_t305*_t56*_t60*_t71*_t89 + 0.10e2*_t109*_t1304*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + _t112*_t113*_t114*_t1304*_t288*_t311*_t312*_t56*_t60*_t89 + 0.35560000000000003*_t114*_t35*_t591*_t60*_t71*_t76*_t79*_t81*_t87*_t89 - _t1204*_t1413 - _t1262*_t1415 - _t1292*_t813 - _t1292*_t848 - _t1305*_t179 - _t1312*_t1459 - _t1318*_t842 - _t1382*_t1464 - _t1408*_t1464 - 0.8e1*_t1417 - _t1418*_t552 - 0.2e1*_t1420 - _t1422*_t841 - _t1423*_t541 - _t1424*_t849 - _t1424*_t875 - _t1425*_t1441 - _t1426*_t1427 - _t1427*_t875 - _t1430*_t854 - _t1431*_t691 - _t1433*_t541 - _t1435 - _t1436 - _t1437 - _t1438*_t841 - _t1440*_t1460 - _t1442*_t1444 - _t1443*_t1461 - _t1445*_t553 - _t1445*_t595 - _t1446 - _t1448 - _t1450 - _t1454 - _t1456 - _t1458*_t691 - _t1462*_t1463 - _t1474 - _t1487 + 0.35560000000000003*_t35*_t552*_t60*_t71*_t79*_t81*_t87*_t89*_t95 + 0.35560000000000003*_t35*_t567*_t573*_t60*_t71*_t76*_t79*_t81*_t87*_t95 + 0.35560000000000003*_t35*_t589*_t60*_t71*_t76*_t79*_t81*_t89*_t95 - _t574*_t865*_t99 - _t595*_t843 + 0.0023727250194479866*_t60*_t71*_t76*_t79*_t81*_t87*_t89*_t95 - _t608*_t691;
  const double _t1489 = -_t1062*_t598 + _t1191*_t70 + _t120*_t1411 - _t1290*_t1291 + _t1298*_t764 - _t1412*_t161 + _t1488*_t196 + 0.2e1*_t596*_t763;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1490 = 0.2e1*_t879;
  const double _t1491 = _t139*_t260;
  const double _t1492 = _t1070*_t539;
  const double _t1493 = _t160*_t884;
  const double _t1494 = _t1062*_t760;
  const double _t1495 = 0.00082981320112100502*_t646;
  const double _t1496 = _t21*_t645*_t648;
  const double _t1497 = _t1496*_t256;
  const double _t1498 = _t1497*_t717;
  const double _t1499 = _t129*_t151;
  const double _t1500 = _t146*_t729;
  const double _t1501 = _t152*_t256;
  const double _t1502 = _t133*_t256;
  const double _t1503 = _t695*_t944;
  const double _t1504 = _t132*_t726;
  const double _t1505 = _hc0[1]*_t146*_t757;
  const double _t1506 = 0.71120000000000005*_hc0[0]*_hc0[1]*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + 0.20e2*_hc0[1]*_hc0[10]*_t1*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.99491200000000002*_hc0[1]*_hc0[10]*_t158*_t21*_t220*_t34*_t35*_t37*_t43*_t49*_t63*_t64*rs + 0.72e2*_hc0[1]*_hc0[10]*_t158*_t21*_t49*_t56*_t57*_t60*_t62*_t63*_t64 + 0.248728*_hc0[1]*_hc0[10]*_t18*_t21*_t27*_t30*_t37*_t57*_t58*rs + 0.022111919200000003*_hc0[1]*_t128*_t18*_t21*_t27*_t3*_t30*_t34*_t37*rs + 0.4e1*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 + 0.026689820241259689*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t43*_t58 + 0.4e1*_hc0[1]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 + 0.4e1*_hc0[1]*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 + 0.4e1*_hc0[1]*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 + 2.8448000000000002*_hc0[1]*_t128*_t21*_t49*_t505*_t56*_t58*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t43*_t49*_t532*_t56*_t60*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t462*_t56*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t49*_t502*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t49*_t513*_t518*_t56*_t60*_t62*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t465*_t472*_t49*_t56*_t60*_t62*_t63*_t64 + 0.088447676800000014*_hc0[1]*_t146*_t21*_t35*_t37*_t43*_t49*_t58*_t60*_t63*_t64*rs + 0.4e1*_hc0[11]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.8e1*_hc0[11]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - _hc0[11]*_t258*_t536 - _t1207*_t144 - _t1253*_t1504 - _t1255*_t157 - _t1257*_t695 - _t1262*_t698 - _t1263*_t704 - _t1282*_t132 - _t1283*_t132 - _t129*_t151*_t726 - 0.124364*_t129*_t218*_t493 - _t1495*_t347 - _t1498*_t714 - _t1499*_t508 - _t1500*_t1501 - _t1501*_t1505 - _t1502*_t731 - _t1503*_t734 - _t1503*_t759 - _t256*_t690 - _t642*_t932 - _t642*_t969 - _t651*_t932 - _t707*_t951 - _t709*_t953 - _t713*_t959 - 0.4e1*_t722 - _t723*_t967 - 0.2e1*_t737 - _t741*_t944 - 0.2e1*_t751;
  const double _t1507 = _t261*_t760;
  const double _t1508 = _t1192*_t883;
  const double _t1509 = _t1080*_t21;
  const double _t1510 = _hc0[1]*_hc0[16];
  const double _t1511 = _t31*_t59*_t642;
  const double _t1512 = _t129*_t34;
  const double _t1513 = _t129*_t61;
  const double _t1514 = _t21*_t642;
  const double _t1515 = _t203*_t333*_t34;
  const double _t1516 = _t35*_t505;
  const double _t1517 = _hc0[0]*_t137;
  const double _t1518 = _hc0[10]*_hc0[11];
  const double _t1519 = _hc0[11]*_t349;
  const double _t1520 = _t1086*_t203;
  const double _t1521 = _t31*_t642;
  const double _t1522 = _t45*_t476*_t756;
  const double _t1523 = _t203*_t897;
  const double _t1524 = _t129*_t158;
  const double _t1525 = _t642*_t643;
  const double _t1526 = 0.00019814279616367357*_t647;
  const double _t1527 = 0.0063729952772079884*_t132;
  const double _t1528 = _t34*_t433;
  const double _t1529 = _t1528*_t448;
  const double _t1530 = _t31*_t695;
  const double _t1531 = _t205*_t449;
  const double _t1532 = _t464*_t648;
  const double _t1533 = _t1092*_t648;
  const double _t1534 = _t1094*_t133;
  const double _t1535 = _t1095*_t134;
  const double _t1536 = _t462*_t476;
  const double _t1537 = 0.16982033600000002*_t654*_t656;
  const double _t1538 = 3.8204799999999999*_t660;
  const double _t1539 = _t462*_t473;
  const double _t1540 = 0.029695635920000001*_t129;
  const double _t1541 = _t127*_t663;
  const double _t1542 = _t132*_t449;
  const double _t1543 = _t36*_t682;
  const double _t1544 = _t682*_t683;
  const double _t1545 = _t1120*_t683;
  const double _t1546 = _t1155*_t32;
  const double _t1547 = _t1546*_t47;
  const double _t1548 = 0.022111919200000003*_t670;
  const double _t1549 = _t140*_t443;
  const double _t1550 = _t132*_t1549;
  const double _t1551 = _t140*_t33;
  const double _t1552 = _t1112*_t1551;
  const double _t1553 = _t132*_t1552;
  const double _t1554 = _hc0[17]*_t440;
  const double _t1555 = _hc0[16]*_t645;
  const double _t1556 = _hc0[10]*_t38;
  const double _t1557 = _hc0[11]*_t1556;
  const double _t1558 = _t1108*_t677 + _t1108*_t680 + _t124*_t673 + _t1548*_t37 + _t1548 - 0.00014754078715931471*_t1550 + 5.5368912929359744e-6*_t1553 + _t1554*_t679 + _t1555*_t679 + _t1557*_t902 - _t37*_t745 + _t37*_t747 + _t37*_t748 - _t642*_t928 - _t651*_t928 - _t745 + _t747 + _t748;
  const double _t1559 = _t1159*_t133;
  const double _t1560 = _t492*_t695;
  const double _t1561 = _t133*_t492*_t642;
  const double _t1562 = _t449*_t493;
  const double _t1563 = _t493*_t668;
  const double _t1564 = _t131*_t330;
  const double _t1565 = _t132*_t686;
  const double _t1566 = -5.7307199999999998*_hc0[0]*_hc0[1]*_t1080*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 0.16982033600000002*_hc0[0]*_hc0[1]*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t462*_t60 - 0.16982033600000002*_hc0[0]*_hc0[1]*_t12*_t21*_t27*_t3*_t30*_t35*_t448*_t49*_t60 - 0.0011331185602875805*_hc0[0]*_hc0[1]*_t12*_t21*_t27*_t3*_t30*_t43*_t49*_t60 - 0.16982033600000002*_hc0[0]*_hc0[1]*_t12*_t21*_t3*_t30*_t35*_t43*_t49*_t490*_t60*_t63 - 0.16982033600000002*_hc0[0]*_hc0[1]*_t12*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t49*_t60 - 1.9102399999999999*_hc0[0]*_hc0[1]*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t462 - 1.9102399999999999*_hc0[0]*_hc0[1]*_t21*_t27*_t3*_t30*_t34*_t35*_t436*_t448*_t49 - 0.012745990554415977*_hc0[0]*_hc0[1]*_t21*_t27*_t3*_t30*_t34*_t43*_t436*_t49 - 1.9102399999999999*_hc0[0]*_hc0[1]*_t21*_t3*_t30*_t34*_t35*_t43*_t436*_t49*_t490*_t63 - 1.9102399999999999*_hc0[0]*_hc0[1]*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t465*_t472*_t49 - 0.16982033600000002*_hc0[0]*_hc0[11]*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 1.9102399999999999*_hc0[0]*_hc0[11]*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 - 0.11878254368000001*_hc0[1]*_hc0[10]*_t1*_t12*_t21*_t27*_t3*_t30*_t37*_t49 - 4.7755999999999998*_hc0[1]*_hc0[10]*_t1*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t462*_t58 - 4.7755999999999998*_hc0[1]*_hc0[10]*_t1*_t12*_t21*_t27*_t30*_t34*_t35*_t448*_t49*_t58 - 0.031864976386039942*_hc0[1]*_hc0[10]*_t1*_t12*_t21*_t27*_t30*_t34*_t43*_t49*_t58 - 4.7755999999999998*_hc0[1]*_hc0[10]*_t1*_t12*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t58*_t63 - 4.7755999999999998*_hc0[1]*_hc0[10]*_t1*_t12*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t58 - 0.010559768133152*_hc0[1]*_hc0[10]*_t1*_t124*_t21*_t27*_t3*_t30*_t34*_t37*_t49 - 0.67928134400000006*_hc0[1]*_hc0[10]*_t12*_t158*_t21*_t27*_t30*_t35*_t43*_t49*_t57*_t60 - 0.16982033600000002*_hc0[1]*_hc0[10]*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 0.00039628559232734714*_hc0[1]*_hc0[10]*_t124*_t21*_t27*_t30*_t37*_t38*_t49*_t57*_t58 - 0.059391271840000003*_hc0[1]*_hc0[10]*_t124*_t21*_t27*_t30*_t37*_t462*_t57*_t58 - 0.059391271840000003*_hc0[1]*_hc0[10]*_t124*_t21*_t30*_t37*_t49*_t490*_t57*_t58*_t63 - 0.059391271840000003*_hc0[1]*_hc0[10]*_t124*_t27*_t30*_t37*_t465*_t472*_t49*_t57*_t58 - 7.6409599999999998*_hc0[1]*_hc0[10]*_t158*_t21*_t27*_t30*_t34*_t35*_t43*_t436*_t49*_t57 - 1.9102399999999999*_hc0[1]*_hc0[10]*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 - 2.3877999999999999*_hc0[1]*_hc0[16]*_t1*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 0.029695635920000001*_hc0[1]*_hc0[16]*_t124*_t21*_t27*_t30*_t37*_t49*_t57*_t58 - 2.8653599999999999*_hc0[1]*_t1075*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 11.46144*_hc0[1]*_t1080*_t12*_t146*_t21*_t249*_t27*_t30*_t34*_t35*_t43*_t49 - 0.14847817960000001*_hc0[1]*_t1080*_t124*_t128*_t21*_t27*_t30*_t37*_t49*_t58 - 0.47755999999999998*_hc0[1]*_t1102*_t1103*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t472*_t49*_t58 - 0.47755999999999998*_hc0[1]*_t1120*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t49*_t58 - 0.47755999999999998*_hc0[1]*_t1132*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t49*_t58 - 0.47755999999999998*_hc0[1]*_t1155*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.47755999999999998*_hc0[1]*_t1188*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t58*_t63 - 0.00039628559232734714*_hc0[1]*_t12*_t128*_t21*_t27*_t3*_t30*_t37*_t38*_t49 - 0.059391271840000003*_hc0[1]*_t12*_t128*_t21*_t27*_t3*_t30*_t37*_t462 - 0.95511999999999997*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t462*_t58 - 0.0063729952772079884*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t43*_t462*_t58 - 0.0063729952772079884*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t34*_t448*_t49*_t58 - 0.030194055740800006*_hc0[1]*_t12*_t128*_t21*_t27*_t30*_t35*_t43*_t49*_t505*_t58 - 0.059391271840000003*_hc0[1]*_t12*_t128*_t21*_t3*_t30*_t37*_t49*_t490*_t63 - 0.95511999999999997*_hc0[1]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t462*_t490*_t58*_t63 - 0.47755999999999998*_hc0[1]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t513*_t518*_t58 - 0.95511999999999997*_hc0[1]*_t12*_t128*_t21*_t30*_t34*_t35*_t448*_t49*_t490*_t58*_t63 - 0.0063729952772079884*_hc0[1]*_t12*_t128*_t21*_t30*_t34*_t43*_t49*_t490*_t58*_t63 - 0.059391271840000003*_hc0[1]*_t12*_t128*_t27*_t3*_t30*_t37*_t465*_t472*_t49 - 0.95511999999999997*_hc0[1]*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t462*_t465*_t472*_t58 - 0.95511999999999997*_hc0[1]*_t12*_t128*_t27*_t30*_t34*_t35*_t448*_t465*_t472*_t49*_t58 - 0.0063729952772079884*_hc0[1]*_t12*_t128*_t27*_t30*_t34*_t43*_t465*_t472*_t49*_t58 - 0.95511999999999997*_hc0[1]*_t12*_t128*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t490*_t58*_t63 - 3.5229789157901165e-5*_hc0[1]*_t124*_t128*_t21*_t27*_t3*_t30*_t34*_t37*_t38*_t49 - 0.0052798840665760002*_hc0[1]*_t124*_t128*_t21*_t27*_t3*_t30*_t34*_t37*_t462 - 0.0052798840665760002*_hc0[1]*_t124*_t128*_t21*_t3*_t30*_t34*_t37*_t49*_t490*_t63 - 0.0052798840665760002*_hc0[1]*_t124*_t128*_t27*_t3*_t30*_t34*_t37*_t465*_t472*_t49 - 0.33964067200000003*_hc0[1]*_t128*_t21*_t27*_t30*_t35*_t43*_t436*_t49*_t58*_t60 + 0.11878254368000001*_hc0[1]*_t1509*_t158*_t332 - 4.7755999999999998*_hc0[10]*_hc0[11]*_t1*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 0.95511999999999997*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t49*_t58*_t681 - 0.95511999999999997*_hc0[11]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t462*_t58 - 0.95511999999999997*_hc0[11]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t49*_t58 - 0.0063729952772079884*_hc0[11]*_t12*_t128*_t21*_t27*_t30*_t34*_t43*_t49*_t58 - 0.95511999999999997*_hc0[11]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t58*_t63 - 0.95511999999999997*_hc0[11]*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t58 - 0.47755999999999998*_hc0[17]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 + _hc0[17]*_t1517 - 0.084910168000000008*_t1*_t12*_t21*_t27*_t3*_t30*_t35*_t49*_t60*_t681 - 0.95511999999999997*_t1*_t21*_t27*_t3*_t30*_t34*_t35*_t436*_t49*_t681 + _t1073*_t642 + _t1073*_t651 + 2.8653599999999999*_t1077*_t668 + 0.33964067200000003*_t1078*_t1085*_t132 + 0.08908690776*_t1078*_t129*_t37 + 17.192160000000001*_t1080*_t1524*_t335 + _t1083*_t1519 + _t1083*_t1560 + _t1089*_t682 + _t1090*_t642 + _t1090*_t651 + _t1094*_t1542 + _t1095*_t1542*_t32 + _t1095*_t1563 + _t1105*_t1541 + _t1133*_t1541 + _t1162*_t1564 + _t1162*_t1565 + _t1190*_t1564 + _t1190*_t1565 + _t1213*_t655 + _t1217*_t669 + _t1219*_t669 + _t1222*_t669 + _t125*_t131*_t1546 + _t125*_t1539*_t1540*_t32 + 0.029695635920000001*_t127*_t132*_t1509 + 0.00093876338703721294*_t127*_t1513 + 0.029695635920000001*_t130*_t493*_t661 + _t132*_t136*_t1545 + 0.030194055740800006*_t132*_t1516*_t43*_t433 + _t132*_t1562*_t892 + _t137*_t1510 + 0.029695635920000001*_t1510*_t644 + _t1510*_t658*_t659 + _t1511*_t887 + 0.010559768133152*_t1512*_t37*_t433 + 0.012745990554415977*_t1512*_t653*_t896 + 0.00039628559232734714*_t1514*_t890 + 0.025491981108831954*_t1515*_t205*_t642 + _t1518*_t893 + _t1518*_t895 + _t1519*_t1520 + _t1520*_t1560 + 9.5511999999999997*_t1521*_t1522 + 0.84910168000000008*_t1521*_t1523*_t58 + _t1521*_t1531*_t894 + 0.059391271840000003*_t1525*_t330*_t493 + 0.059391271840000003*_t1525*_t662 + _t1526*_t662 + _t1526*_t685 + _t1527*_t1529 + _t1527*_t1532 + _t1527*_t1533 + 0.16982033600000002*_t1530*_t203*_t448*_t656 + _t1530*_t896*_t907 + _t1534*_t642 + _t1534*_t651 + _t1535*_t642 + _t1535*_t651 + 1.9102399999999999*_t1536*_t655 + _t1537*_t908 + _t1537*_t910 + _t1538*_t908 + _t1538*_t910 + _t1540*_t493*_t664 + _t1543*_t667 + _t1543*_t913 + _t1544*_t517 + 0.47755999999999998*_t1547*_t668 + _t1558*_t906 + _t1559*_t642 + _t1559*_t651 + 3.8204799999999999*_t1561*_t915 + 0.95511999999999997*_t1563*_t908 + 0.0063729952772079884*_t203*_t648*_t687 + _t228*_t331*_t642*_t891 + _t435*_t912 + 0.0011331185602875805*_t60*_t657 + 0.00019814279616367357*_t646*_t665 + 0.059391271840000003*_t665*_t709;
  const double _t1567 = _t1080*_t132;
  const double _t1568 = _hc0[16]*_t140;
  const double _t1569 = _hc0[1]*_t1568;
  const double _t1570 = 0.0047454500388959732*_t60;
  const double _t1571 = 0.12645136000000001*_t1516;
  const double _t1572 = _hc0[0]*_t692;
  const double _t1573 = _t701*_t714;
  const double _t1574 = _t21*_t700;
  const double _t1575 = _t349*_t54;
  const double _t1576 = _t1262*_t43;
  const double _t1577 = _t140*_t1516;
  const double _t1578 = 0.24e2*_t709;
  const double _t1579 = _t250*_t694;
  const double _t1580 = _t1199*_t56;
  const double _t1581 = 0.75870816000000019*_t1580;
  const double _t1582 = _t357*_t897;
  const double _t1583 = 0.49745600000000001*_t65;
  const double _t1584 = _t1080*_t133;
  const double _t1585 = 0.72e2*_t1080;
  const double _t1586 = 0.99491200000000002*_t228;
  const double _t1587 = _t256*_t709;
  const double _t1588 = _t140*_t1495;
  const double _t1589 = _t229*_t642;
  const double _t1590 = _t239*_t449;
  const double _t1591 = _t1207*_t43;
  const double _t1592 = _t132*_t1591;
  const double _t1593 = _t502*_t67;
  const double _t1594 = _t1255*_t695;
  const double _t1595 = 0.8e1*_t502;
  const double _t1596 = _t1595*_t695;
  const double _t1597 = _hc0[11]*_t348*_t944;
  const double _t1598 = 0.16e2*_t660;
  const double _t1599 = 0.24e2*_t462;
  const double _t1600 = _t642*_t959;
  const double _t1601 = _t1578*_t58;
  const double _t1602 = _t435*_t55;
  const double _t1603 = _t505*_t56;
  const double _t1604 = _t1263*_t1574*_t1603;
  const double _t1605 = _t128*_t739;
  const double _t1606 = 0.24e2*_t56;
  const double _t1607 = _t56*_t958;
  const double _t1608 = _t749*_t964;
  const double _t1609 = 0.4e1*_t726;
  const double _t1610 = _t133*_t1609;
  const double _t1611 = _t1285*_t43;
  const double _t1612 = _t35*_t488*_t61;
  const double _t1613 = _t21*_t488;
  const double _t1614 = _t1105*_t18;
  const double _t1615 = _t1614*_t32;
  const double _t1616 = 0.4e1*_t449;
  const double _t1617 = _t132*_t1616;
  const double _t1618 = _t716*_t723;
  const double _t1619 = _t1220*_t32;
  const double _t1620 = 0.2e1*_t669;
  const double _t1621 = _t146*_t149;
  const double _t1622 = _t1621*_t732;
  const double _t1623 = _t448*_t532;
  const double _t1624 = _t1539*_t523;
  const double _t1625 = _t1105*_t523;
  const double _t1626 = _t148*_t533*_t56;
  const double _t1627 = _t524*_t60;
  const double _t1628 = _t527*_t532;
  const double _t1629 = 0.4e1*_t1220;
  const double _t1630 = _t1211*_t32;
  const double _t1631 = _t1230*_t523;
  const double _t1632 = 0.044223838400000007*_t670;
  const double _t1633 = 0.00165962640224201*_t675;
  const double _t1634 = _t677*_t926;
  const double _t1635 = _t680*_t926;
  const double _t1636 = 0.00165962640224201*_t904;
  const double _t1637 = _t1196*_t21;
  const double _t1638 = _t146*_t520*_t58;
  const double _t1639 = _t151*_t493;
  const double _t1640 = _t493*_t507;
  const double _t1641 = _t1253*_t132;
  const double _t1642 = _hc0[1]*_t1638;
  const double _t1643 = _t1627*_t521;
  const double _t1644 = _t1613*_t493;
  const double _t1645 = _t43*_t520;
  const double _t1646 = _t1162*_t54;
  const double _t1647 = _t1271*_t1272;
  const double _t1648 = _t1647*_t518;
  const double _t1649 = _t1648*_t64;
  const double _t1650 = _t756*_t758;
  const double _t1651 = _t1227*_t1648;
  const double _t1652 = _t1651*_t511;
  const double _t1653 = _t1190*_t54;
  const double _t1654 = _t1226*_t64;
  const double _t1655 = _t1226*_t1227;
  const double _t1656 = _t1655*_t511;
  const double _t1657 = _t161*(0.24e2*_hc0[0]*_hc0[1]*_t1080*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t18*_t21*_t27*_t3*_t30*_t35*_t448*_t60 + 0.0047454500388959732*_hc0[0]*_hc0[1]*_t18*_t21*_t27*_t3*_t30*_t43*_t60 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t18*_t21*_t3*_t30*_t35*_t43*_t490*_t60*_t63 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t18*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t60 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t21*_t27*_t3*_t30*_t35*_t43*_t488*_t60 + 0.71120000000000005*_hc0[0]*_hc0[11]*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + 0.044223838400000007*_hc0[1]*_hc0[10]*_t1*_t18*_t21*_t27*_t3*_t30*_t34*_t37*rs + 0.20e2*_hc0[1]*_hc0[10]*_t1*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 + 0.13344910120629845*_hc0[1]*_hc0[10]*_t1*_t18*_t21*_t27*_t30*_t34*_t43*_t58 + 0.20e2*_hc0[1]*_hc0[10]*_t1*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 + 0.20e2*_hc0[1]*_hc0[10]*_t1*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 + 0.20e2*_hc0[1]*_hc0[10]*_t1*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 + 8.5344000000000015*_hc0[1]*_hc0[10]*_t1*_t21*_t49*_t505*_t56*_t58*_t62*_t63*_t64 + 2.8448000000000002*_hc0[1]*_hc0[10]*_t158*_t18*_t21*_t27*_t30*_t35*_t43*_t57*_t60 + 0.99491200000000002*_hc0[1]*_hc0[10]*_t158*_t21*_t220*_t34*_t35*_t37*_t43*_t462*_t63*_t64*rs + 0.99491200000000002*_hc0[1]*_hc0[10]*_t158*_t21*_t220*_t34*_t35*_t37*_t43*_t49*_t513*_t518*_t64*rs + 0.49745600000000001*_hc0[1]*_hc0[10]*_t158*_t21*_t220*_t34*_t35*_t37*_t49*_t532*_t63*_t64*rs + 0.99491200000000002*_hc0[1]*_hc0[10]*_t158*_t21*_t220*_t34*_t37*_t38*_t43*_t49*_t502*_t63*_t64*rs + 0.72e2*_hc0[1]*_hc0[10]*_t158*_t21*_t43*_t49*_t532*_t56*_t57*_t60*_t63*_t64 + 0.72e2*_hc0[1]*_hc0[10]*_t158*_t21*_t462*_t56*_t57*_t60*_t62*_t63*_t64 + 0.72e2*_hc0[1]*_hc0[10]*_t158*_t21*_t49*_t502*_t57*_t60*_t62*_t63*_t64 + 0.72e2*_hc0[1]*_hc0[10]*_t158*_t21*_t49*_t513*_t518*_t56*_t57*_t60*_t62*_t64 + 0.99491200000000002*_hc0[1]*_hc0[10]*_t158*_t220*_t34*_t35*_t37*_t43*_t465*_t472*_t49*_t63*_t64*rs + 0.72e2*_hc0[1]*_hc0[10]*_t158*_t465*_t472*_t49*_t56*_t57*_t60*_t62*_t63*_t64 + 0.71120000000000005*_hc0[1]*_hc0[10]*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + 0.00165962640224201*_hc0[1]*_hc0[10]*_t18*_t21*_t27*_t30*_t37*_t38*_t57*_t58*rs + 0.248728*_hc0[1]*_hc0[10]*_t18*_t21*_t30*_t37*_t490*_t57*_t58*_t63*rs + 0.248728*_hc0[1]*_hc0[10]*_t18*_t27*_t30*_t37*_t465*_t472*_t57*_t58*rs + 17.068800000000003*_hc0[1]*_hc0[10]*_t21*_t220*_t249*_t49*_t505*_t56*_t62*_t63*_t64 + 0.248728*_hc0[1]*_hc0[10]*_t21*_t27*_t30*_t37*_t488*_t57*_t58*rs + 0.35379070720000005*_hc0[1]*_hc0[10]*_t21*_t35*_t37*_t43*_t49*_t57*_t58*_t60*_t63*_t64*rs + 0.10e2*_hc0[1]*_hc0[16]*_t1*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.49745600000000001*_hc0[1]*_hc0[16]*_t158*_t21*_t220*_t34*_t35*_t37*_t43*_t49*_t63*_t64*rs + 0.36e2*_hc0[1]*_hc0[16]*_t158*_t21*_t49*_t56*_t57*_t60*_t62*_t63*_t64 + 0.124364*_hc0[1]*_hc0[16]*_t18*_t21*_t27*_t30*_t37*_t57*_t58*rs + 0.192e3*_hc0[1]*_t1080*_t128*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 + 0.62182000000000004*_hc0[1]*_t1080*_t128*_t18*_t21*_t27*_t30*_t37*_t58*rs + 4.4771039999999998*_hc0[1]*_t1080*_t146*_t158*_t21*_t34*_t35*_t37*_t43*_t49*_t63*_t64*rs + 0.48e2*_hc0[1]*_t1080*_t146*_t18*_t21*_t249*_t27*_t30*_t34*_t35*_t43 - _hc0[1]*_t1080*_t155*_t49*_t961 + 0.192e3*_hc0[1]*_t1080*_t21*_t354*_t370*_t49*_t56*_t60*_t62*_t63*_t64 - _hc0[1]*_t1080*_t352*_t372 + 0.2e1*_hc0[1]*_t1102*_t1103*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t472*_t58 + 0.4e1*_hc0[1]*_t1102*_t1103*_t146*_t158*_t472*_t49*_t56*_t60*_t62*_t63*_t64 + 0.2e1*_hc0[1]*_t1120*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t58 + 0.2e1*_hc0[1]*_t1132*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t58 + 0.4e1*_hc0[1]*_t1132*_t146*_t158*_t465*_t49*_t56*_t60*_t62*_t63*_t64 + 0.4e1*_hc0[1]*_t1155*_t146*_t158*_t21*_t56*_t60*_t62*_t63*_t64 + 0.2e1*_hc0[1]*_t1186*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.2e1*_hc0[1]*_t1188*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t58*_t63 + 0.75870816000000019*_hc0[1]*_t1199*_t146*_t158*_t21*_t49*_t56*_t62*_t63*_t64 + 0.4e1*_hc0[1]*_t1225*_t146*_t158*_t21*_t49*_t513*_t56*_t60*_t62*_t64 + 0.4e1*_hc0[1]*_t1235*_t146*_t158*_t21*_t43*_t49*_t56*_t60*_t63*_t64 + 0.4e1*_hc0[1]*_t1271*_t1272*_t146*_t158*_t21*_t49*_t518*_t56*_t60*_t62*_t64 + 0.0001475407871593147*_hc0[1]*_t128*_t18*_t21*_t27*_t3*_t30*_t34*_t37*_t38*rs + 0.026689820241259689*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t34*_t448*_t58 + 0.12645136000000001*_hc0[1]*_t128*_t18*_t21*_t27*_t30*_t35*_t43*_t505*_t58 + 0.022111919200000003*_hc0[1]*_t128*_t18*_t21*_t3*_t30*_t34*_t37*_t490*_t63*rs + 0.2e1*_hc0[1]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t513*_t518*_t58 + 0.4e1*_hc0[1]*_t128*_t18*_t21*_t30*_t34*_t35*_t448*_t490*_t58*_t63 + 0.026689820241259689*_hc0[1]*_t128*_t18*_t21*_t30*_t34*_t43*_t490*_t58*_t63 + 0.022111919200000003*_hc0[1]*_t128*_t18*_t27*_t3*_t30*_t34*_t37*_t465*_t472*rs + 0.4e1*_hc0[1]*_t128*_t18*_t27*_t30*_t34*_t35*_t448*_t465*_t472*_t58 + 0.026689820241259689*_hc0[1]*_t128*_t18*_t27*_t30*_t34*_t43*_t465*_t472*_t58 + 0.4e1*_hc0[1]*_t128*_t18*_t30*_t34*_t35*_t43*_t465*_t472*_t490*_t58*_t63 + 0.022111919200000003*_hc0[1]*_t128*_t21*_t27*_t3*_t30*_t34*_t37*_t488*rs + 0.4e1*_hc0[1]*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t488*_t58 + 0.026689820241259689*_hc0[1]*_t128*_t21*_t27*_t30*_t34*_t43*_t488*_t58 + 0.4e1*_hc0[1]*_t128*_t21*_t30*_t34*_t35*_t43*_t488*_t490*_t58*_t63 + 2.8448000000000002*_hc0[1]*_t128*_t21*_t43*_t49*_t505*_t532*_t56*_t58*_t63*_t64 + 2.8448000000000002*_hc0[1]*_t128*_t21*_t462*_t505*_t56*_t58*_t62*_t63*_t64 + 2.8448000000000002*_hc0[1]*_t128*_t21*_t49*_t502*_t505*_t58*_t62*_t63*_t64 + 2.8448000000000002*_hc0[1]*_t128*_t21*_t49*_t505*_t513*_t518*_t56*_t58*_t62*_t64 + 0.4e1*_hc0[1]*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t488*_t58 + 2.8448000000000002*_hc0[1]*_t128*_t465*_t472*_t49*_t505*_t56*_t58*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t43*_t462*_t532*_t56*_t60*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t43*_t49*_t502*_t532*_t60*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t43*_t49*_t513*_t518*_t532*_t56*_t60*_t64 + 0.4e1*_hc0[1]*_t146*_t158*_t21*_t448*_t49*_t532*_t56*_t60*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t462*_t502*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t462*_t513*_t518*_t56*_t60*_t62*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t21*_t49*_t502*_t513*_t518*_t60*_t62*_t64 + 0.00035617325225537771*_hc0[1]*_t146*_t158*_t21*_t49*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t43*_t465*_t472*_t49*_t532*_t56*_t60*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t462*_t465*_t472*_t56*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t465*_t472*_t49*_t502*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[1]*_t146*_t158*_t465*_t472*_t49*_t513*_t518*_t56*_t60*_t62*_t64 + 0.088447676800000014*_hc0[1]*_t146*_t21*_t35*_t37*_t43*_t462*_t58*_t60*_t63*_t64*rs + 0.088447676800000014*_hc0[1]*_t146*_t21*_t35*_t37*_t43*_t49*_t513*_t518*_t58*_t60*_t64*rs + 0.044223838400000007*_hc0[1]*_t146*_t21*_t35*_t37*_t49*_t532*_t58*_t60*_t63*_t64*rs + 0.088447676800000014*_hc0[1]*_t146*_t21*_t37*_t38*_t43*_t49*_t502*_t58*_t60*_t63*_t64*rs + 0.088447676800000014*_hc0[1]*_t146*_t35*_t37*_t43*_t465*_t472*_t49*_t58*_t60*_t63*_t64*rs - 2.9847359999999998*_hc0[1]*_t1509*_t359*_t361*_t49 + 0.20e2*_hc0[10]*_hc0[11]*_t1*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.72e2*_hc0[10]*_hc0[11]*_t158*_t21*_t49*_t56*_t57*_t60*_t62*_t63*_t64 + 0.4e1*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t58*_t681 + 0.8e1*_hc0[10]*_t146*_t158*_t21*_t43*_t49*_t56*_t60*_t63*_t64*_t749 - _hc0[11]*_t1255*_t536 - _hc0[11]*_t1257*_t348 - _hc0[11]*_t1264*_t351 + 0.4e1*_hc0[11]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 + 0.026689820241259689*_hc0[11]*_t128*_t18*_t21*_t27*_t30*_t34*_t43*_t58 + 0.4e1*_hc0[11]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 + 0.4e1*_hc0[11]*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 + 0.4e1*_hc0[11]*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 + 2.8448000000000002*_hc0[11]*_t128*_t21*_t49*_t505*_t56*_t58*_t62*_t63*_t64 - _hc0[11]*_t1286*_t1605 + 0.8e1*_hc0[11]*_t146*_t158*_t21*_t43*_t49*_t532*_t56*_t60*_t63*_t64 + 0.8e1*_hc0[11]*_t146*_t158*_t21*_t462*_t56*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[11]*_t146*_t158*_t21*_t49*_t502*_t60*_t62*_t63*_t64 + 0.8e1*_hc0[11]*_t146*_t158*_t21*_t49*_t513*_t518*_t56*_t60*_t62*_t64 + 0.8e1*_hc0[11]*_t146*_t158*_t465*_t472*_t49*_t56*_t60*_t62*_t63*_t64 - _hc0[11]*_t1575*_t1576 + 0.2e1*_hc0[17]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + 0.4e1*_hc0[17]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - _hc0[17]*_t1572 - _hc0[17]*_t537 - _t1*_t1510*_t710 + 0.35560000000000003*_t1*_t18*_t21*_t27*_t3*_t30*_t35*_t60*_t681 - _t1105*_t1622*_t49 - _t1120*_t145*_t930 - _t1155*_t149*_t730 - 0.4e1*_t1155*_t157 - _t1195*_t681 - _t1200*_t911 - _t1207*_t448*_t930 - _t1208*_t642 - _t1208*_t651 - _t1211*_t1620 - _t1230*_t1622 - _t1235*_t36*_t725 - _t1235*_t738*_t943 - _t1237*_t749 - _t1248*_t1608*_t511 - _t1251*_t1608 - _t1254*_t642 - _t1254*_t651 - _t1255*_t1513*_t1626 - _t1262*_t31*_t448*_t697 - _t1262*_t507*_t654 - _t1279*_t1645*_t749 - _t1281*_t1608*_t510 - _t1282*_t642 - _t1282*_t651 - _t1283*_t642 - _t1283*_t651 - _t1286*_t129*_t148*_t1627 - _t1286*_t511*_t520*_t695 - _t129*_t1639*_t507 - _t130*_t1581*_t66*_t756 - 1.4923679999999999*_t130*_t1584*_t972 - _t130*_t1639*_t488 - _t133*_t1569*_t1583*_t229 - _t144*_t1571 - _t145*_t682*_t754 - 1.1073782585871949e-5*_t147*_t1496*_t971 - _t1495*_t935 - _t1497*_t1638*_t714 - _t1498*_t462*_t502 - _t1499*_t1619 - _t1500*_t1618 - _t1501*_t1642*_t462 - _t1502*_t1539*_t1621 - _t1502*_t1642*_t524 - _t1503*_t1624 - _t1503*_t1643 - _t1504*_t1591 - _t1504*_t1616 - _t1505*_t1618 - _t151*_t723*_t731 - _t1510*_t692 - _t1510*_t706*_t708 - _t1510*_t711*_t712 - _t1511*_t939 - 25.603200000000001*_t1514*_t205*_t49*_t702 - _t1518*_t712*_t959 - _t1518*_t932 - _t1518*_t952 - _t1518*_t954 - 3.5560000000000005*_t1521*_t1582 - 0.16e2*_t1521*_t1590 - _t1524*_t1585*_t363 - _t154*_t1625*_t56*_t695 - _t1544*_t728 - _t155*_t1600*_t462 - _t1558*_t736 - _t156*_t1599*_t709 - 0.16e2*_t1561*_t239 - 0.124364*_t1567*_t347 - _t1567*_t953 - 0.124364*_t1569*_t215 - _t1570*_t698 - 2.8448000000000002*_t1573*_t1574 - _t1576*_t492*_t697 - 0.023588995402560008*_t1577*_t43*_t724 - _t1578*_t933 - 0.48e2*_t1579*_t642 - _t1583*_t1589*_t962 - _t1586*_t231*_t680*_t715 - _t1586*_t235*_t462*_t642 - _t1587*_t508 - _t1587*_t726 - _t1588*_t508 - _t1588*_t726 - 0.99491200000000002*_t1589*_t359*_t520 - _t1592*_t508 - _t1592*_t754 - _t1593*_t1594 - _t1594*_t521*_t56*_t61 - _t1595*_t741 - _t1596*_t734 - _t1596*_t759 - _t1597*_t734 - _t1597*_t759 - _t1598*_t1613 - _t1598*_t507 - _t1600*_t1607 - _t1600*_t947 - _t1600*_t949 - _t1601*_t947 - _t1601*_t949 - _t1602*_t931 - _t1604*_t521 - _t1604*_t957 - _t1606*_t642*_t950 - _t1610*_t642 - _t1610*_t651 - _t1611*_t945 - 0.71120000000000005*_t1612*_t654 - _t1614*_t1620 - _t1615*_t720 - _t1617*_t508 - _t1617*_t754 - _t1623*_t738*_t740 - _t1628*_t681 - _t1629*_t669 - _t1630*_t720 - _t1631*_t735 - _t1637*_t720 - _t1637*_t755 - _t1640*_t1641 - _t1641*_t1644 - _t1646*_t720 - _t1646*_t755 - _t1649*_t1650 - _t1650*_t1654 - _t1652*_t735 - _t1653*_t720 - _t1653*_t755 - _t1656*_t735 + 0.71120000000000005*_t21*_t43*_t49*_t505*_t56*_t57*_t58*_t63*_t64*_t749 - _t219*_t493*_t709 - _t220*_t642*_t966 - 0.99491200000000002*_t235*_t642*_t968 - 0.0039314992337600007*_t254*_t60 - _t256*_t502*_t524*_t648*_t718 - _t34*_t532*_t714*_t719 - 0.10675928096503876*_t34*_t707 - 2.8448000000000002*_t462*_t704 - 2.8448000000000002*_t524*_t700*_t702 - 0.00165962640224201*_t642*_t942*rs - 0.00035617325225537771*_t693*_t695 - _t750*(_t124*_t743 - 0.00029508157431862942*_t1550 + 1.1073782585871949e-5*_t1553 + _t1554*_t902 + _t1555*_t902 + _t1557*_t927 + _t1632*_t37 + _t1632 - _t1633*_t37 - _t1633 + _t1634*_t37 + _t1634 + _t1635*_t37 + _t1635 - _t1636*_t642 - _t1636*_t651 + _t677*_t938 + _t680*_t938));
  const double _t1658 = _t1290*_t598;
  const double _t1659 = _t1298*_t638;
  const double _t1660 = 0.00041489325565038187*_t140;
  const double _t1661 = _hc2[11]*_t317;
  const double _t1662 = 0.8e1*_t191;
  const double _t1663 = _t295*_t765;
  const double _t1664 = 0.8e1*_hc2[11];
  const double _t1665 = _t190*_t400;
  const double _t1666 = _t180*_t768;
  const double _t1667 = _t1666*_t318;
  const double _t1668 = _t181*_t782;
  const double _t1669 = 0.4e1*_t834;
  const double _t1670 = _t318*_t844;
  const double _t1671 = _t318*_t846;
  const double _t1672 = _t1662*_t56;
  const double _t1673 = _t166*_t594;
  const double _t1674 = _t1298*_t324;
  const double _t1675 = 0.0040127862999999996*_hc2[1];
  const double _t1676 = _t1304*_t89;
  const double _t1677 = _t110*_t765*_t96;
  const double _t1678 = 0.0014269468082799999*_t34;
  const double _t1679 = _t164*_t166;
  const double _t1680 = _t765*_t89;
  const double _t1681 = _t272*_t60;
  const double _t1682 = _hc2[16]*_t169;
  const double _t1683 = _hc2[1]*_t1682;
  const double _t1684 = _hc2[10]*_hc2[11];
  const double _t1685 = _hc2[11]*_t1306;
  const double _t1686 = _t77*_t96;
  const double _t1687 = _t1686*_t765;
  const double _t1688 = _t109*_t1687;
  const double _t1689 = _hc2[1]*_hc2[16];
  const double _t1690 = _t1684*_t274;
  const double _t1691 = _t1304*_t193*_t774;
  const double _t1692 = _t266*_t765;
  const double _t1693 = 2.6775136253397392e-5*_t770;
  const double _t1694 = _t769*_t97;
  const double _t1695 = _t784*_t785;
  const double _t1696 = _hc2[11]*_t986;
  const double _t1697 = _t765*_t986;
  const double _t1698 = _t166*_t96;
  const double _t1699 = _t109*_t1698*_t552;
  const double _t1700 = _t273*_t552;
  const double _t1701 = _t1700*_t275;
  const double _t1702 = _t171*_t34;
  const double _t1703 = _hc2[11]*_t170;
  const double _t1704 = _t1316*_t36;
  const double _t1705 = _t36*_t775;
  const double _t1706 = _t564*_t577;
  const double _t1707 = _t656*_t775;
  const double _t1708 = 1.0325599999999999*_t778;
  const double _t1709 = _hc2[0]*_t97;
  const double _t1710 = _t564*_t574;
  const double _t1711 = 0.0020063931499999998*_t1679;
  const double _t1712 = _t36*_t802;
  const double _t1713 = 0.011055604*_t790;
  const double _t1714 = _hc2[0]*_t1549;
  const double _t1715 = _hc2[1]*_t1714;
  const double _t1716 = _hc2[0]*_t1552;
  const double _t1717 = _hc2[1]*_t1716;
  const double _t1718 = _t1001*_t794;
  const double _t1719 = _hc2[17]*_t545;
  const double _t1720 = _t765*_t904;
  const double _t1721 = _hc2[16]*_t768;
  const double _t1722 = _hc2[10]*_t38;
  const double _t1723 = _t1001*_t1722;
  const double _t1724 = _t124*_t793 + _t1330*_t797 + _t1330*_t800 + _t1713*_t37 + _t1713 - 7.37680208546379e-5*_t1715 + 2.7683566031549232e-6*_t1717 - 0.00041489325565038187*_t1718 + _t1719*_t799 - 0.00041489325565038187*_t1720 + _t1721*_t799 + _t1723*_t859 - _t37*_t858 + _t37*_t860 + _t37*_t861 - _t858 + _t860 + _t861;
  const double _t1725 = _hc2[0]*_t804;
  const double _t1726 = _t593*_t76;
  const double _t1727 = _t1726*_t191;
  const double _t1728 = _t1726*_t273;
  const double _t1729 = _t594*_t784;
  const double _t1730 = _t163*_t168;
  const double _t1731 = _t1383*_t871;
  const double _t1732 = _t1409*_t871;
  const double _t1733 = 0.062179999999999999*_hc2[1];
  const double _t1734 = _hc2[16]*_t140;
  const double _t1735 = _hc2[1]*_t1304;
  const double _t1736 = _t817*_t828;
  const double _t1737 = _t816*_t89;
  const double _t1738 = _t102*_t89;
  const double _t1739 = _t1738*_t827;
  const double _t1740 = _t1031*_t765;
  const double _t1741 = _t1032*_t765;
  const double _t1742 = _t656*_t814;
  const double _t1743 = _t140*_t34;
  const double _t1744 = _hc2[1]*_t1304*_t189;
  const double _t1745 = _t1689*_t190;
  const double _t1746 = _t1684*_t190;
  const double _t1747 = _t102*_t187;
  const double _t1748 = _t1660*_t1694;
  const double _t1749 = _t275*_t605;
  const double _t1750 = _t184*_t623;
  const double _t1751 = _t502*_t564;
  const double _t1752 = _t117*_t1751;
  const double _t1753 = _t1662*_t502;
  const double _t1754 = _t294*_t300*_t765;
  const double _t1755 = _t400*_t848;
  const double _t1756 = _t611*_t818;
  const double _t1757 = _t1664*_t400;
  const double _t1758 = _t56*_t849;
  const double _t1759 = _t36*_t607;
  const double _t1760 = 0.16e2*_t778;
  const double _t1761 = _t1667*_t34*_t827;
  const double _t1762 = _t102*_t1737;
  const double _t1763 = 2.8448000000000002*_t1603;
  const double _t1764 = _t1429*_t854;
  const double _t1765 = _t1426*_t56;
  const double _t1766 = _t299*_t862;
  const double _t1767 = _t111*_t35*_t589;
  const double _t1768 = _t186*_t589;
  const double _t1769 = _t1327*_t87;
  const double _t1770 = _t1750*_t186;
  const double _t1771 = _t102*_t1327;
  const double _t1772 = _t166*_t738;
  const double _t1773 = _t1056*_t552;
  const double _t1774 = _t1710*_t610;
  const double _t1775 = _t1771*_t610;
  const double _t1776 = _t1439*_t853;
  const double _t1777 = _t60*_t611*_t853;
  const double _t1778 = _t618*_t623;
  const double _t1779 = _t1432*_t867;
  const double _t1780 = _t1449*_t610;
  const double _t1781 = _t1453*_t76;
  const double _t1782 = _t1055*_t1781;
  const double _t1783 = _t1375*_t189;
  const double _t1784 = 0.022111208*_t790;
  const double _t1785 = 0.00082978651130076373*_t795;
  const double _t1786 = _t1054*_t797;
  const double _t1787 = _t1054*_t800;
  const double _t1788 = _t140*_t859;
  const double _t1789 = _t1405*_t186;
  const double _t1790 = _t107*_t1726;
  const double _t1791 = _t56*_t875;
  const double _t1792 = _t109*_t635;
  const double _t1793 = _t1673*_t181;
  const double _t1794 = 0.4e1*_t605;
  const double _t1795 = _hc2[1]*_t1792;
  const double _t1796 = _t1439*_t636;
  const double _t1797 = _t60*_t636;
  const double _t1798 = _t1797*_t611;
  const double _t1799 = _t1462*_t616;
  const double _t1800 = _t106*_t869;
  const double _t1801 = _t1469*_t1470;
  const double _t1802 = _t1801*_t633;
  const double _t1803 = _t113*_t1802;
  const double _t1804 = _hc2[1]*_t412*_t874;
  const double _t1805 = _t1471*_t1802;
  const double _t1806 = _t1805*_t616;
  const double _t1807 = _t113*_t1486;
  const double _t1808 = _t1471*_t1486;
  const double _t1809 = _t1808*_t616;
  const double _t1810 = 0.3e1*_t260*_t496;
  const double _t1811 = -0.044157976199999997*_t11*_t23 + 0.3e1*_t458 + 0.3e1*_t459;
  const double _t1812 = 0.020017365180944767*_t34;
  const double _t1813 = 0.3e1*_t488;
  const double _t1814 = -0.6e1*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.12e2*_hc0[10]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 - 0.5334000000000001*_t1*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + _t1064*_t1813 + _t1812*_t498 - _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(1.0668000000000002*_t25 - 0.0052341921122400006*_t48) + _t380*_t535 + 0.3e1*_t501 + 0.3e1*_t504 + 0.3e1*_t506 + 0.3e1*_t509 + 0.3e1*_t522 + 0.3e1*_t526 + 0.3e1*_t534 + _t710*_t970;
  const double _t1815 = 0.3e1*_t1192*_t160;
  const double _t1816 = 0.3e1*_t640;
  const double _t1817 = 1.4224000000000001*_t458 + 1.4224000000000001*_t459 - 0.020936768448959999*_t460;
  const double _t1818 = 0.2e1*_t1138;
  const double _t1819 = 0.4e1*_t1140;
  const double _t1820 = 0.2e1*_t1139;
  const double _t1821 = _t215*_t448;
  const double _t1822 = 0.12645136000000001*_t505;
  const double _t1823 = _t1207*_t44;
  const double _t1824 = 0.053379640482519379*_t34;
  const double _t1825 = _t61*_t733;
  const double _t1826 = _t502*_t59;
  const double _t1827 = 0.4e1*_t1826;
  const double _t1828 = 0.8e1*_t435;
  const double _t1829 = 1.4224000000000001*_t656;
  const double _t1830 = _t49*_t703;
  const double _t1831 = _t525*_t60;
  const double _t1832 = 0.4e1*_t1831;
  const double _t1833 = 0.16e2*_t1256;
  const double _t1834 = _t1285*_t533;
  const double _t1835 = -1.4224000000000001*_hc0[0]*_hc0[10]*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 - 0.8e1*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 - 0.053379640482519379*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t43*_t58 - 0.8e1*_hc0[10]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 - 0.8e1*_hc0[10]*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 - 0.8e1*_hc0[10]*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 - 5.6896000000000004*_hc0[10]*_t128*_t21*_t49*_t505*_t56*_t58*_t62*_t63*_t64 - 0.16e2*_hc0[10]*_t146*_t158*_t21*_t43*_t49*_t532*_t56*_t60*_t63*_t64 - 0.16e2*_hc0[10]*_t146*_t158*_t21*_t462*_t56*_t60*_t62*_t63*_t64 - 0.16e2*_hc0[10]*_t146*_t158*_t21*_t49*_t502*_t60*_t62*_t63*_t64 - 0.16e2*_hc0[10]*_t146*_t158*_t21*_t49*_t513*_t518*_t56*_t60*_t62*_t64 - 0.16e2*_hc0[10]*_t146*_t158*_t465*_t472*_t49*_t56*_t60*_t62*_t63*_t64 - 0.4e1*_hc0[16]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.8e1*_hc0[16]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 + _hc0[16]*_t258*_t536 - 0.20e2*_t1*_t1080*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - _t1*_t1080*_t21*_t248*_t56*_t58*_t60*_t62*_t63*_t64 - 0.71120000000000005*_t1*_t18*_t21*_t27*_t3*_t30*_t35*_t448*_t60 - 0.0047454500388959732*_t1*_t18*_t21*_t27*_t3*_t30*_t43*_t60 - 0.71120000000000005*_t1*_t18*_t21*_t3*_t30*_t35*_t43*_t490*_t60*_t63 - 0.71120000000000005*_t1*_t18*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t60 - 0.71120000000000005*_t1*_t21*_t27*_t3*_t30*_t35*_t43*_t488*_t60 + 0.4e1*_t1066*_t1539 + 0.16e2*_t1068*_t462 - _t1080*_t158*_t21*_t373*_t56*_t57*_t60*_t62*_t63*_t64 - _t1080*_t21*_t220*_t249*_t374*_t56*_t60*_t62*_t63*_t64 + _t1194*_t1207 + 0.2e1*_t1197 + 0.2e1*_t1198 - _t1199*_t21*_t56*_t57*_t58*_t62*_t63*_t64*(0.0018612787151125443*_t13*_t23 - 0.37935408000000009*_t25) + 0.4e1*_t1201 + 0.4e1*_t1203 + _t1205*_t1822 + _t1207*_t1821 + 0.2e1*_t1210 + 0.2e1*_t1212 + 0.2e1*_t1229 + 0.2e1*_t1231 + 0.2e1*_t1236 + 0.2e1*_t1238 + _t1239*_t255 + 0.4e1*_t1240*_t488 + 0.4e1*_t1241 + _t1243*_t1825 + _t1252*_t946 + 0.16e2*_t1256*_t694 + 0.16e2*_t1259 + _t1261*_t1829 + 0.2e1*_t1265 + 0.2e1*_t1266 + 0.2e1*_t1274 + 0.2e1*_t1275 + 0.4e1*_t1278*_t512 + _t1280*_t1825 + _t1609*_t450 + _t1629*_t46 + 0.4e1*_t1640*_t45 + _t1823*_t508 + _t1823*_t754 + _t1824*_t535 + 0.4e1*_t1826*_t759 + _t1827*_t734 + _t1827*_t958 + _t1828*_t721 + _t1828*_t929 + 5.6896000000000004*_t1830*_t940 + _t1832*_t521 + _t1832*_t957 + _t1833*_t947 + _t1833*_t949 + 0.16e2*_t1834*_t56 - 1.4224000000000001*_t21*_t43*_t49*_t505*_t532*_t56*_t57*_t58*_t63*_t64 - 1.4224000000000001*_t21*_t49*_t502*_t505*_t57*_t58*_t62*_t63*_t64 - 1.4224000000000001*_t21*_t49*_t505*_t513*_t518*_t56*_t57*_t58*_t62*_t64 - _t21*_t57*_t58*_t60*_t62*_t63*_t64*(8.7377166645386466e-7*_t13*_t23 - 0.00017808662612768886*_t25) + _t435*_t508*_t946 + 0.4e1*_t450*_t508 - 1.4224000000000001*_t465*_t472*_t49*_t505*_t56*_t57*_t58*_t62*_t63*_t64;
  const double _t1836 = 0.2e1*_t261;
  const double _t1837 = 0.0095594929158119827*_t1072;
  const double _t1838 = _hc0[10]*_hc0[16];
  const double _t1839 = (0.1e1 / (_t15));
  const double _t1840 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]));
  const double _t1841 = _hc0[16]*_t349;
  const double _t1842 = _t133*_t896;
  const double _t1843 = 5.7307199999999998*_t203;
  const double _t1844 = _t1080*_t31;
  const double _t1845 = 0.019118985831623965*_t435;
  const double _t1846 = 1.43268*_t449;
  const double _t1847 = 0.04529108361120001*_t1516;
  const double _t1848 = 1.43268*_t462;
  const double _t1849 = _t1848*_t47;
  const double _t1850 = 1.43268*_t1074*_t133;
  const double _t1851 = 4.2980400000000003*_t1076*_t45;
  const double _t1852 = 0.50946100800000005*_t897;
  const double _t1853 = _t1075*_t524;
  const double _t1854 = 4.2980400000000003*_t1853;
  const double _t1855 = _t1847*_t44;
  const double _t1856 = 1.43268*_t1584;
  const double _t1857 = 5.7307199999999998*_t1082*_t133;
  const double _t1858 = 0.50946100800000005*_t1085;
  const double _t1859 = 5.7307199999999998*_t1087;
  const double _t1860 = 0.0095594929158119827*_t1088*_t34;
  const double _t1861 = 2.8653599999999999*_t435*_t449;
  const double _t1862 = 0.0047797464579059913*_t434;
  const double _t1863 = _t1105*_t12;
  const double _t1864 = _t126*_t1863;
  const double _t1865 = 1.43268*_t1093;
  const double _t1866 = _t1221*_t126;
  const double _t1867 = 1.43268*_t1216;
  const double _t1868 = 0.71633999999999998*_t49;
  const double _t1869 = _t1863*_t1868;
  const double _t1870 = _t434*_t47;
  const double _t1871 = 0.0047797464579059913*_t1870;
  const double _t1872 = 1.43268*_t1155;
  const double _t1873 = 0.71633999999999998*_t462;
  const double _t1874 = _t1863*_t1873;
  const double _t1875 = 0.12e2*_hc1[4];
  const double _t1876 = _t472*(_hc1[0]*_t1875 + 0.035480320199999998*_t468 + _t471*(_t19*(0.0028128797854560001*_t4 + 0.0017573402595059998*rs + 0.038291780772647999) + _t4*(0.0028128797854560001*_t19 + 0.0035146805190119997)))/(_t20 * _t20 * _t20 * _t20);
  const double _t1877 = _t1102*_t1876;
  const double _t1878 = _t1098*_t1877;
  const double _t1879 = _t1873*_t47;
  const double _t1880 = _t1121*_t683;
  const double _t1881 = _t1221*_t1868;
  const double _t1882 = _t1221*_t462;
  const double _t1883 = 0.71633999999999998*_t1882;
  const double _t1884 = 0.047307093599999996*_t19;
  const double _t1885 = _hc1[7]*_t1099 + 0.8e1*_t1122 - 0.035480320199999998*_t1124 + _t1126*(-_t1100*_t4 - _t1101*_t19) - _t1130*_t1884 + _t471*(_t1100*_t19 + _t1125*_t467 - 0.00093762659515199995*_t124);
  const double _t1886 = _t1104*_t1885;
  const double _t1887 = _t1098*_t1886;
  const double _t1888 = _t1103*_t1132;
  const double _t1889 = _t1102*_t1888;
  const double _t1890 = _t1218*_t1889;
  const double _t1891 = _t1155*_t1269;
  const double _t1892 = 0.066335757600000017*_t441;
  const double _t1893 = 0.00022131118073897206*_t444;
  const double _t1894 = _t1549*_t435;
  const double _t1895 = 0.0024894396033630151*_t674;
  const double _t1896 = _t1895*_t435;
  const double _t1897 = 0.18654599999999999*_t33;
  const double _t1898 = _t1110*_t1897;
  const double _t1899 = _t12*_t39;
  const double _t1900 = _t124*_t444;
  const double _t1901 = _t1114*_t33;
  const double _t1902 = _t124*_t442;
  const double _t1903 = _t1552*_t435;
  const double _t1904 = 0.0012447198016815075*_t904;
  const double _t1905 = _hc0[19]*_t440;
  const double _t1906 = _t1556*_t1568;
  const double _t1907 = _t1551/(_t35 * _t35 * _t35 * _t35);
  const double _t1908 = _t1*_t1907;
  const double _t1909 = -_t1074*_t1904 - _t1080*_t1904 + 0.033167878800000009*_t1111 + _t1113*(1.4766889078260245e-6*rs + 8.3053369394039615e-6) + 1.4766889078260245e-6*_t1115 + _t1117*(0.033167878800000002*rs + 0.18654599999999999) + _t1118*_t1897 + 0.033167878800000009*_t1119 + _t1892*_t37 + _t1892 - _t1893*_t37 - _t1893 - 0.00044262236147794412*_t1894 - _t1896*_t37 - _t1896 + _t1897*_t1906 + _t1898*_t37 + _t1898 - _t1899*_t438 + _t1900*(-0.00011065559036948603*rs - 0.00062235990084075377) + 8.3053369394039615e-6*_t1901 + 0.18654599999999999*_t1902 + 1.6610673878807923e-5*_t1903 + _t1905*_t679 - 5.5416987488946413e-8*_t1908 + 0.016583939400000004*_t889;
  const double _t1910 = pow(rs, -0.7e1 / 0.2e1);
  const double _t1911 = 0.00043933506487649996*rs + 0.0095729451931619997;
  const double _t1912 = _t1129*_t1183;
  const double _t1913 = _t1131*_t485;
  const double _t1914 = _t1127*_t19 + 0.039640000000000002*_t124 + _t467*_t484;
  const double _t1915 = _t1914*_t454;
  const double _t1916 = _t1128*_t1149;
  const double _t1917 = _t1151*_t1916;
  const double _t1918 = _hc1[7]*_t1875 + _hc1[9]*_t466 + _t1123*_t23*(_t19*(0.0021096598390920001*_t4 + 0.0013180051946294999*rs + 0.028718835579485999) + _t4*(0.0021096598390920001*_t19 + 0.0026360103892589999)) + _t1126*(0.00070321994636400001*_t124 + _t19*(-0.001406439892728*_t19 - 0.0017573402595059998) + _t467*(_t1911 + 0.00070321994636400001*_t4)) + 0.035480320199999998*_t1130*_t467 - _t1884*_t1912 + 0.044350400249999998*_t1910*_t7 - _t1913*_t1915 - _t1913*_t1917 + _t471*(_t1123*(_t1911 + 0.00070321994636399991*_t4) + _t467*(-0.00070321994636399991*_t19 - 0.00087867012975299992));
  const double _t1919 = _t1918*_t465;
  const double _t1920 = _t1098*_t1919;
  const double _t1921 = _hc1[0]*(-0.076080000000000009*_t11 + 0.013632*_t13 - 0.00080661000000000003*_t14 + 0.168624*rs - 0.15023999999999998);
  const double _t1922 = _hc1[4]*_t1137;
  const double _t1923 = 0.3e1*_t1922;
  const double _t1924 = _hc1[9]*_t24;
  const double _t1925 = _hc1[7]*_t457;
  const double _t1926 = 0.3e1*_t1925;
  const double _t1927 = _t1129*rs;
  const double _t1928 = 0.088315952399999995*_t1927;
  const double _t1929 = 0.00029173702942799994*_t19 + 0.00036452409353099997;
  const double _t1930 = 0.00029173702942799994*_t4 + 0.00018226204676549999*rs + 0.0039714211861739991;
  const double _t1931 = 0.001750422176568*_t124;
  const double _t1932 = 0.003500844353136*_t19 + 0.0043742891223719996;
  const double _t1933 = 0.001750422176568*_t4 + 0.0010935722805929999*rs + 0.023828527117043998;
  const double _t1934 = _t11*_t1917;
  const double _t1935 = 0.044157976199999997*_t1934;
  const double _t1936 = _t1152*_t1914;
  const double _t1937 = 0.009812883599999999*_t1936;
  const double _t1938 = 0.0049064417999999995*_t13;
  const double _t1939 = _t1916*(_t1150*_t19 + 0.059459999999999999*_t124 + _t467*(0.059459999999999999*_t4 + 0.0371475*rs + 0.80942999999999998));
  const double _t1940 = _t1938*_t1939;
  const double _t1941 = _t1128*_t1151*(_t19*(-0.15856000000000001*_t4 - 0.099059999999999995*rs - 2.15848) + _t4*(-0.15856000000000001*_t19 - 0.19811999999999999))/pow(_t6, 0.5e1);
  const double _t1942 = _t1938*_t1941;
  const double _t1943 = -_t1135 + _t1144*(_t19*_t1932 - _t1931 - _t1933*_t467) + _t1921 + _t1923 + _t1924 + _t1926 - _t1928 - _t1935 - _t1937 - _t1940 - _t1942 + _t455*(_t1123*_t1930 - _t1929*_t467);
  const double _t1944 = _t203*_t493;
  const double _t1945 = _t1256*_t492;
  const double _t1946 = _t1584*_t492;
  const double _t1947 = 2.8653599999999999*_t1093;
  const double _t1948 = _t450*_t493;
  const double _t1949 = _t1121*_t36;
  const double _t1950 = _t1868*_t47;
  const double _t1951 = _t1871*_t49;
  const double _t1952 = _t1865*_t203;
  const double _t1953 = _t1950*_t450;
  const double _t1954 = _t1162*_t45;
  const double _t1955 = _t1163*_t3;
  const double _t1956 = _t1160*_t1955;
  const double _t1957 = _t1190*_t45;
  const double _t1958 = _t1188*_t30*_t519;
  const double _t1959 = _t1839*_t21;
  const double _t1960 = _hc1[9]*_t54;
  const double _t1961 = 0.0016718632292836281*_t19 + 0.0020889855132799721;
  const double _t1962 = _t1961*_t4;
  const double _t1963 = 0.0016718632292836281*_t4 + 0.0010444927566399861*rs;
  const double _t1964 = _hc1[7]*_t507;
  const double _t1965 = _hc1[7]*_t21;
  const double _t1966 = _t1539*_t436;
  const double _t1967 = _t436*_t49;
  const double _t1968 = _t1105*_t1967;
  const double _t1969 = _t1105*_t1171;
  const double _t1970 = 0.6e1*_t488;
  const double _t1971 = _t1970*_t473;
  const double _t1972 = _t1133*_t1967;
  const double _t1973 = _t1133*_t1171;
  const double _t1974 = _t23*rs;
  const double _t1975 = 0.0033437264585672562*_t19 + 0.0041779710265599443;
  const double _t1976 = 0.0033437264585672562*_t4 + 0.0020889855132799721*rs;
  const double _t1977 = _t1102*_t480;
  const double _t1978 = _hc1[0]*_t1105;
  const double _t1979 = _t1173*_t1885;
  const double _t1980 = 0.2e1*_t1977;
  const double _t1981 = _hc1[0]*_t1133;
  const double _t1982 = _t1172*_t1186;
  const double _t1983 = _t1175*_t1186;
  const double _t1984 = _t1176*_t1918;
  const double _t1985 = _t13*_t1939;
  const double _t1986 = _t13*_t1941;
  const double _t1987 = 0.44577*_t4;
  const double _t1988 = _hc1[0]*_t1987;
  const double _t1989 = 0.29718*_t1182;
  const double _t1990 = _t1185*_t485;
  const double _t1991 = 0.19811999999999999*_hc1[0]*_t1912*_t9 - 0.0371475*_hc1[0]*_t468 + 0.222885*_hc1[0]*_t471*_t485 + 0.89154*_hc1[4]*_t4*_t486 + 0.29718*_hc1[7]*_t486*_t9 + _hc1[9]*_t10*_t7 + _t1075*(0.32286876479999999*_t11 - 0.12079211616*_t13 + 0.027249573600000004*_t14 - 0.0029295440640000002*_t15 + 0.00011556140148000002*_t16) + _t1130*_t1988 + _t1130*_t1989 + _t1181*_t1987 + _t1184*_t1988 + _t1184*_t1989 + _t1185*_t23*(_t1123*(-0.029729999999999999*_t4 - 0.01857375*rs - 0.40471499999999999) + _t467*(0.029729999999999999*_t19 + 0.0371475)) + _t12*(0.0181663824*_t11 - 0.00325504896*_t13 + 0.0001926023358*_t14 - 0.040264038719999999*rs + 0.035874307199999997) + _t1839*(-0.14349722879999999*_t13 + 0.040264038719999999*_t14 - 0.0072665529599999995*_t15 + 0.00065100979200000001*_t16 - 2.2011695519999999e-5*_t17) + 0.222885*_t19*_t482 + _t1915*_t1990 + _t1917*_t1990 + _t436*(0.12079211615999999*_t11 - 0.0363327648*_t13 + 0.0048825734400000003*_t14 - 0.00023112280296*_t15 - 0.21524584319999998*rs);
  const double _t1992 = _t1991*_t22;
  const double _t1993 = _t491*(_hc1[4]*_t1971 + _t1076*(_t455*(_t19*(_t1963 + 0.022759102820031064) + _t1962) + 4.2980400000000003*_t458 + 4.2980400000000003*_t459 - 0.063264249342216*_t460) + _t1813*_t1965 + _t1813*_t1978 + _t1813*_t1981 + _t1854 + _t1874 + _t1876*_t1977 + _t1878 + _t1883 + _t1887 + _t1888*_t1980 + _t1890 + _t1891 + _t1920 + _t1959*(0.028117444152095997*_t13*_t23 - 5.7307199999999998*_t25) + _t1960 + 0.3e1*_t1964 - 2.8653599999999999*_t1966 - 1.43268*_t1968 + 0.3e1*_t1969 - 1.43268*_t1972 + 0.3e1*_t1973 + _t1979 + 0.3e1*_t1982 + 0.3e1*_t1983 + _t1984 + _t1992 + _t47*(_t1144*(-0.00041796580732090703*_t124 + _t19*(0.00083593161464181405*_t19 + 0.0010444927566399861) + _t467*(-0.00041796580732090703*_t4 - 0.00026112318915999652*rs - 0.0056897757050077659)) + 0.23877999999999999*_t1921 + 0.71633999999999998*_t1922 + 0.23877999999999999*_t1924 + 0.71633999999999998*_t1925 - 0.021088083114071999*_t1927 - 0.010544041557035999*_t1934 - 0.0023431203460079998*_t1936 - 0.0011715601730039999*_t1985 - 0.0011715601730039999*_t1986 + _t455*(_t1123*(6.966096788681782e-5*_t4 + 4.3520531526666082e-5*rs + 0.00094829595083462744) + _t467*(-6.966096788681782e-5*_t19 - 8.7041063053332164e-5)) - _t514) + _t476*(-1.43268*_t1138 - 1.43268*_t1139 - 2.8653599999999999*_t1140 + _t1144*(_t19*(-_t1976 - 0.04551820564006212) - _t1975*_t4) + 0.0070293610380239993*_t1153 + 0.042176166228143998*_t1974 + _t455*(-_t1178*_t19 + 0.00027864387154727133*_t124 + _t1268*_t467)));
  const double _t1994 = -0.50946100800000005*_hc0[0]*_hc0[10]*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t462*_t60 - 0.50946100800000005*_hc0[0]*_hc0[10]*_t12*_t21*_t27*_t3*_t30*_t35*_t448*_t49*_t60 - 0.0033993556808627414*_hc0[0]*_hc0[10]*_t12*_t21*_t27*_t3*_t30*_t43*_t49*_t60 - 0.50946100800000005*_hc0[0]*_hc0[10]*_t12*_t21*_t3*_t30*_t35*_t43*_t49*_t490*_t60*_t63 - 0.50946100800000005*_hc0[0]*_hc0[10]*_t12*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t49*_t60 - 5.7307199999999998*_hc0[0]*_hc0[10]*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t462 - 5.7307199999999998*_hc0[0]*_hc0[10]*_t21*_t27*_t3*_t30*_t34*_t35*_t436*_t448*_t49 - 0.038237971663247931*_hc0[0]*_hc0[10]*_t21*_t27*_t3*_t30*_t34*_t43*_t436*_t49 - 5.7307199999999998*_hc0[0]*_hc0[10]*_t21*_t3*_t30*_t34*_t35*_t43*_t436*_t49*_t490*_t63 - 5.7307199999999998*_hc0[0]*_hc0[10]*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t465*_t472*_t49 - 0.25473050400000002*_hc0[0]*_hc0[16]*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 2.8653599999999999*_hc0[0]*_hc0[16]*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 - 5.7307199999999998*_hc0[0]*_t12*_t1840*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 7.1634000000000002*_hc0[10]*_hc0[16]*_t1*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 8.5960800000000006*_hc0[10]*_t1075*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 - 1.43268*_hc0[10]*_t1102*_t1103*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t472*_t49*_t58 - 1.43268*_hc0[10]*_t1120*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t49*_t58 - 1.43268*_hc0[10]*_t1132*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t49*_t58 - 1.43268*_hc0[10]*_t1155*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 1.43268*_hc0[10]*_t1188*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t58*_t63 - 2.8653599999999999*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t462*_t58 - 0.019118985831623965*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t43*_t462*_t58 - 0.019118985831623965*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t34*_t448*_t49*_t58 - 0.09058216722240002*_hc0[10]*_t12*_t128*_t21*_t27*_t30*_t35*_t43*_t49*_t505*_t58 - 2.8653599999999999*_hc0[10]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t462*_t490*_t58*_t63 - 1.43268*_hc0[10]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t513*_t518*_t58 - 2.8653599999999999*_hc0[10]*_t12*_t128*_t21*_t30*_t34*_t35*_t448*_t49*_t490*_t58*_t63 - 0.019118985831623965*_hc0[10]*_t12*_t128*_t21*_t30*_t34*_t43*_t49*_t490*_t58*_t63 - 2.8653599999999999*_hc0[10]*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t462*_t465*_t472*_t58 - 2.8653599999999999*_hc0[10]*_t12*_t128*_t27*_t30*_t34*_t35*_t448*_t465*_t472*_t49*_t58 - 0.019118985831623965*_hc0[10]*_t12*_t128*_t27*_t30*_t34*_t43*_t465*_t472*_t49*_t58 - 2.8653599999999999*_hc0[10]*_t12*_t128*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t490*_t58*_t63 - 1.0189220160000001*_hc0[10]*_t128*_t21*_t27*_t30*_t35*_t43*_t436*_t49*_t58*_t60 - 1.43268*_hc0[16]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t462*_t58 - 1.43268*_hc0[16]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t49*_t58 - 0.0095594929158119827*_hc0[16]*_t12*_t128*_t21*_t27*_t30*_t34*_t43*_t49*_t58 - 1.43268*_hc0[16]*_t12*_t128*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t58*_t63 - 1.43268*_hc0[16]*_t12*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t58 - 0.47755999999999998*_hc0[19]*_t12*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t49*_t58 + _hc0[19]*_t1517 - _hc1[9] - 0.76419151200000002*_t1*_t1075*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 - 7.1633999999999993*_t1*_t1080*_t12*_t21*_t27*_t30*_t34*_t35*_t43*_t462*_t58 - 7.1633999999999993*_t1*_t1080*_t12*_t21*_t27*_t30*_t34*_t35*_t448*_t49*_t58 - 0.047797464579059913*_t1*_t1080*_t12*_t21*_t27*_t30*_t34*_t43*_t49*_t58 - 7.1633999999999993*_t1*_t1080*_t12*_t21*_t30*_t34*_t35*_t43*_t49*_t490*_t58*_t63 - 7.1633999999999993*_t1*_t1080*_t12*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t49*_t58 - 0.12736525200000001*_t1*_t1102*_t1103*_t12*_t27*_t3*_t30*_t35*_t43*_t472*_t49*_t60 - 1.43268*_t1*_t1102*_t1103*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t472*_t49 - 0.12736525200000001*_t1*_t1120*_t12*_t21*_t27*_t3*_t30*_t35*_t49*_t60 - 1.43268*_t1*_t1120*_t21*_t27*_t3*_t30*_t34*_t35*_t436*_t49 - 0.12736525200000001*_t1*_t1132*_t12*_t27*_t3*_t30*_t35*_t43*_t465*_t49*_t60 - 1.43268*_t1*_t1132*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t465*_t49 - 0.12736525200000001*_t1*_t1155*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t60 - 1.43268*_t1*_t1155*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436 - 0.12736525200000001*_t1*_t1188*_t12*_t21*_t3*_t30*_t35*_t43*_t49*_t60*_t63 - 1.43268*_t1*_t1188*_t21*_t3*_t30*_t34*_t35*_t43*_t436*_t49*_t63 - 0.0080527546660713635*_t1*_t1199*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49 - 0.25473050400000002*_t1*_t12*_t21*_t27*_t3*_t30*_t35*_t448*_t462*_t60 - 0.0016996778404313707*_t1*_t12*_t21*_t27*_t3*_t30*_t43*_t462*_t60 - 0.0016996778404313707*_t1*_t12*_t21*_t27*_t3*_t30*_t448*_t49*_t60 - 0.25473050400000002*_t1*_t12*_t21*_t3*_t30*_t35*_t43*_t462*_t490*_t60*_t63 - 0.12736525200000001*_t1*_t12*_t21*_t3*_t30*_t35*_t43*_t49*_t490*_t513*_t518*_t60 - 0.25473050400000002*_t1*_t12*_t21*_t3*_t30*_t35*_t448*_t49*_t490*_t60*_t63 - 0.0016996778404313707*_t1*_t12*_t21*_t3*_t30*_t43*_t49*_t490*_t60*_t63 - 0.25473050400000002*_t1*_t12*_t27*_t3*_t30*_t35*_t43*_t462*_t465*_t472*_t60 - 0.25473050400000002*_t1*_t12*_t27*_t3*_t30*_t35*_t448*_t465*_t472*_t49*_t60 - 0.0016996778404313707*_t1*_t12*_t27*_t3*_t30*_t43*_t465*_t472*_t49*_t60 - 0.25473050400000002*_t1*_t12*_t3*_t30*_t35*_t43*_t465*_t472*_t49*_t490*_t60*_t63 - 5.7307199999999998*_t1*_t1839*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t49 - 2.8653599999999999*_t1*_t21*_t27*_t3*_t30*_t34*_t35*_t436*_t448*_t462 - 0.019118985831623965*_t1*_t21*_t27*_t3*_t30*_t34*_t43*_t436*_t462 - 0.019118985831623965*_t1*_t21*_t27*_t3*_t30*_t34*_t436*_t448*_t49 - 0.09058216722240002*_t1*_t21*_t27*_t3*_t30*_t35*_t43*_t436*_t49*_t505 - 2.8653599999999999*_t1*_t21*_t3*_t30*_t34*_t35*_t43*_t436*_t462*_t490*_t63 - 1.43268*_t1*_t21*_t3*_t30*_t34*_t35*_t43*_t436*_t49*_t490*_t513*_t518 - 2.8653599999999999*_t1*_t21*_t3*_t30*_t34*_t35*_t436*_t448*_t49*_t490*_t63 - 0.019118985831623965*_t1*_t21*_t3*_t30*_t34*_t43*_t436*_t49*_t490*_t63 - 2.8653599999999999*_t1*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t462*_t465*_t472 - 2.8653599999999999*_t1*_t27*_t3*_t30*_t34*_t35*_t436*_t448*_t465*_t472*_t49 - 0.019118985831623965*_t1*_t27*_t3*_t30*_t34*_t43*_t436*_t465*_t472*_t49 - 2.8653599999999999*_t1*_t3*_t30*_t34*_t35*_t43*_t436*_t465*_t472*_t49*_t490*_t63 + _t1074*_t134*_t1849 + _t1074*_t1837 + _t1074*_t1846*_t433 + 8.5960800000000006*_t1077*_t1093 + 0.028678478747435948*_t1077*_t434 + 4.2980400000000003*_t1077*_t450 + 1.0189220160000001*_t1078*_t1085*_t435 + 0.50946100800000005*_t1078*_t1088*_t656 + 0.0033993556808627414*_t1078*_t44*_t60 + 0.00030220272002869774*_t1079 - 1.0189220160000001*_t1080*_t12*_t158*_t21*_t27*_t30*_t35*_t43*_t49*_t57*_t60 - 0.25473050400000002*_t1080*_t12*_t21*_t27*_t3*_t30*_t35*_t43*_t49*_t60 + 0.038237971663247931*_t1080*_t1515*_t205 - 11.46144*_t1080*_t158*_t21*_t27*_t30*_t34*_t35*_t43*_t436*_t49*_t57 + _t1080*_t1837 + _t1080*_t1846*_t433 - 2.8653599999999999*_t1080*_t21*_t27*_t3*_t30*_t34*_t35*_t43*_t436*_t49 + _t1081*_t1849 + _t1082*_t1858*_t908 + _t1082*_t1858*_t910 + 5.7307199999999998*_t1082*_t449*_t896 + 0.038237971663247931*_t1082*_t648*_t896 + 0.0033993556808627414*_t1084*_t43*_t60 + 0.50946100800000005*_t1084*_t448*_t656 + 0.25473050400000002*_t1085*_t1841*_t203 + _t1088*_t1847*_t433 + _t1092*_t1850 + _t1092*_t1855 + _t1092*_t1856 + _t1092*_t1860 + _t1092*_t1861 + 2.8653599999999999*_t1096*_t1216 + _t1096*_t1872*_t47 + 1.43268*_t1120*_t36*_t433*_t435 + 0.0047797464579059913*_t1121*_t1528 + 0.71633999999999998*_t1156*_t494 + _t1157*_t1943*_t47 + 0.0095594929158119827*_t1158*_t474*_t49 + _t1162*_t1951 + _t1162*_t1952 + _t1162*_t1953 + _t1170*_t1852*_t32 + _t1170*_t1857 + _t1190*_t1951 + _t1190*_t1952 + _t1190*_t1953 - 11.46144*_t12*_t146*_t1840*_t21*_t249*_t27*_t30*_t34*_t35*_t43*_t49 + 0.0095594929158119827*_t1216*_t32*_t434 + _t1226*_t1956 + _t1270*_t1880 + _t1270*_t1954 + _t1270*_t1957 + 1.43268*_t133*_t1838*_t433 + _t136*_t1958*_t3*_t45 + 0.09058216722240002*_t1516*_t43*_t433*_t435 + 14.3268*_t1522*_t1844 + 1.2736525200000002*_t1523*_t1844*_t58 + _t1529*_t1845 + _t1531*_t1843*_t1844 + _t1532*_t1845 + _t1533*_t1845 + _t1536*_t1857 + _t1546*_t1871 + 0.71633999999999998*_t1547*_t450 + _t1648*_t1956 + _t1838*_t1843*_t659 + _t1840*_t335*_t337 + 2.8653599999999999*_t1841*_t1842 + 5.7307199999999998*_t1842*_t1945 + _t1843*_t1946*_t205 + _t1845*_t203*_t493*_t648 + _t1847*_t44*_t464 + _t1849*_t1948 + _t1850*_t1944 + _t1851*_t463 + _t1851*_t49*_t493 + _t1852*_t463*_t476 + _t1852*_t493*_t896 + _t1854*_t46 + _t1855*_t1944 + _t1856*_t1944 + _t1858*_t1945*_t203 + _t1859*_t908 + _t1859*_t910 + _t1860*_t1944 + _t1860*_t464 + _t1861*_t1944 + _t1861*_t464 + _t1862*_t1864 + _t1862*_t1866 + _t1864*_t1865 + _t1865*_t1866 + _t1867*_t451 + _t1867*_t494 + _t1869*_t451 + _t1869*_t494 + 0.0095594929158119827*_t1870*_t462*_t493 + _t1874*_t46 + _t1878*_t46 + _t1879*_t1880 + _t1879*_t1954 + _t1879*_t1957 + _t1881*_t451 + _t1881*_t494 + _t1883*_t46 + _t1887*_t46 + _t1890*_t46 + _t1891*_t46 + _t1909*_t906 + _t1920*_t46 + _t1947*_t493*_t908 + _t1947*_t493*_t910 + 1.43268*_t1948*_t910 + _t1949*_t1950*_t493 + _t1955*_t1993;
  const double _t1995 = -3.931972499042391e-6*_t11*_t23 + 0.00026712993919153329*_t458 + 0.00026712993919153329*_t459;
  const double _t1996 = -0.0083757542180064488*_t11*_t23 + 0.56903112000000011*_t458 + 0.56903112000000011*_t459;
  const double _t1997 = 1.0668000000000002*_t1138 + 1.0668000000000002*_t1139 + 2.1336000000000004*_t1140 - 0.0052341921122400006*_t1153 - 0.031405152673440004*_t1974;
  const double _t1998 = 0.108e3*_t458 + 0.108e3*_t459 - 1.5896871431999999*_t460;
  const double _t1999 = -1.0597914287999999*_t11*_t23 + 0.72e2*_t458 + 0.72e2*_t459;
  const double _t2000 = _t1812*_t44;
  const double _t2001 = 0.040034730361889534*_t34;
  const double _t2002 = _t1088*_t2001;
  const double _t2003 = 0.0012656115253735561*_t505;
  const double _t2004 = pow(_t33, -0.5e1);
  const double _t2005 = 0.3e1*_t450;
  const double _t2006 = 0.3e1*_t1155;
  const double _t2007 = _t134*_t1970;
  const double _t2008 = 0.6e1*_t721;
  const double _t2009 = 0.18967704000000002*_t1516;
  const double _t2010 = 0.56903112000000011*_t1199;
  const double _t2011 = 0.014236350116687919*_t60;
  const double _t2012 = 0.00026712993919153329*_t59;
  const double _t2013 = _t2001*_t44;
  const double _t2014 = 0.080069460723779068*_t648;
  const double _t2015 = -_t1223;
  const double _t2016 = _t18*_t1889;
  const double _t2017 = 8.7041063053332164e-5*rs;
  const double _t2018 = 0.13267151520000003*_t441;
  const double _t2019 = 0.00044262236147794412*_t444;
  const double _t2020 = 0.0049788792067260301*_t1234;
  const double _t2021 = 0.37309199999999998*_t33;
  const double _t2022 = _t1110*_t2021;
  const double _t2023 = _t140*_t1895;
  const double _t2024 = _t1813*_t500;
  const double _t2025 = 0.3e1*_t1949;
  const double _t2026 = _t1813*_t46;
  const double _t2027 = _t1244*_t510;
  const double _t2028 = 0.3e1*_t2027;
  const double _t2029 = _t2006*_t61;
  const double _t2030 = 0.3e1*_t1246;
  const double _t2031 = 0.3e1*_t502;
  const double _t2032 = _t2031*_t59;
  const double _t2033 = _t1235*_t964;
  const double _t2034 = _t1623*_t65;
  const double _t2035 = _t2032*_t511;
  const double _t2036 = 0.6e1*_t133;
  const double _t2037 = _t2036*_t435;
  const double _t2038 = _t1244*_t521;
  const double _t2039 = 0.6e1*_t502;
  const double _t2040 = _t2039*_t59;
  const double _t2041 = _t2040*_t957;
  const double _t2042 = 0.6e1*_t929;
  const double _t2043 = 0.12e2*_t449;
  const double _t2044 = 0.12e2*_hc0[16];
  const double _t2045 = 0.24e2*_t659;
  const double _t2046 = 0.36e2*_t1*_t1080;
  const double _t2047 = 1.0668000000000002*_t656;
  const double _t2048 = _t21*_t940;
  const double _t2049 = _t2009*_t44;
  const double _t2050 = 0.37935408000000004*_t1516;
  const double _t2051 = 0.56903112000000011*_t1580;
  const double _t2052 = _t2051*_t229;
  const double _t2053 = _t2014*_t435;
  const double _t2054 = _t1160*_t1209;
  const double _t2055 = 0.3e1*_t507;
  const double _t2056 = 0.3e1*_t494;
  const double _t2057 = 0.3e1*_t1831;
  const double _t2058 = 0.3e1*_t1230;
  const double _t2059 = 0.3e1*_t1105;
  const double _t2060 = 0.3e1*_t512;
  const double _t2061 = _t2060*_t533;
  const double _t2062 = _t1280*_t60;
  const double _t2063 = 0.6e1*_t1096;
  const double _t2064 = 0.6e1*_t1539;
  const double _t2065 = 0.6e1*_t1278;
  const double _t2066 = _t1278*_t511;
  const double _t2067 = 0.12e2*_t1093;
  const double _t2068 = _t2043*_t435;
  const double _t2069 = _t1256*_t56;
  const double _t2070 = 0.12e2*_t2069;
  const double _t2071 = 0.12e2*_t56;
  const double _t2072 = _t2044*_t348;
  const double _t2073 = 0.24e2*_t2069;
  const double _t2074 = 0.24e2*_t502;
  const double _t2075 = _t1256*_t2074;
  const double _t2076 = _t1626*_t970;
  const double _t2077 = _t2046*_t58;
  const double _t2078 = 0.36e2*_t56;
  const double _t2079 = _t1585*_t250;
  const double _t2080 = 2.1336000000000004*_t1085;
  const double _t2081 = _t2048*_t49;
  const double _t2082 = 8.5344000000000015*_t1603;
  const double _t2083 = _t2059*_t49;
  const double _t2084 = -2.1336000000000004*_hc0[0]*_hc0[10]*_t18*_t21*_t27*_t3*_t30*_t35*_t448*_t60 - 0.014236350116687919*_hc0[0]*_hc0[10]*_t18*_t21*_t27*_t3*_t30*_t43*_t60 - 2.1336000000000004*_hc0[0]*_hc0[10]*_t18*_t21*_t3*_t30*_t35*_t43*_t490*_t60*_t63 - 2.1336000000000004*_hc0[0]*_hc0[10]*_t18*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t60 - 2.1336000000000004*_hc0[0]*_hc0[10]*_t21*_t27*_t3*_t30*_t35*_t43*_t488*_t60 - 1.0668000000000002*_hc0[0]*_hc0[16]*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 - 0.24e2*_hc0[0]*_t18*_t1840*_t21*_t27*_t30*_t34*_t35*_t43*_t58 + _hc0[0]*_t1840*_t953 - 0.30e2*_hc0[10]*_hc0[16]*_t1*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.108e3*_hc0[10]*_hc0[16]*_t158*_t21*_t49*_t56*_t57*_t60*_t62*_t63*_t64 - 0.6e1*_hc0[10]*_t1102*_t1103*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t472*_t58 - 0.12e2*_hc0[10]*_t1102*_t1103*_t146*_t158*_t472*_t49*_t56*_t60*_t62*_t63*_t64 - 0.6e1*_hc0[10]*_t1120*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t58 - 0.6e1*_hc0[10]*_t1132*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t58 - 0.12e2*_hc0[10]*_t1132*_t146*_t158*_t465*_t49*_t56*_t60*_t62*_t63*_t64 - 0.12e2*_hc0[10]*_t1155*_t146*_t158*_t21*_t56*_t60*_t62*_t63*_t64 - 0.6e1*_hc0[10]*_t1186*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.6e1*_hc0[10]*_t1188*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t58*_t63 - 2.2761244800000004*_hc0[10]*_t1199*_t146*_t158*_t21*_t49*_t56*_t62*_t63*_t64 - 0.12e2*_hc0[10]*_t1225*_t146*_t158*_t21*_t49*_t513*_t56*_t60*_t62*_t64 - 0.12e2*_hc0[10]*_t1235*_t146*_t158*_t21*_t43*_t49*_t56*_t60*_t63*_t64 - 0.12e2*_hc0[10]*_t1271*_t1272*_t146*_t158*_t21*_t49*_t518*_t56*_t60*_t62*_t64 - 0.080069460723779068*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t34*_t448*_t58 - 0.37935408000000004*_hc0[10]*_t128*_t18*_t21*_t27*_t30*_t35*_t43*_t505*_t58 - 0.6e1*_hc0[10]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t513*_t518*_t58 - 0.12e2*_hc0[10]*_t128*_t18*_t21*_t30*_t34*_t35*_t448*_t490*_t58*_t63 - 0.080069460723779068*_hc0[10]*_t128*_t18*_t21*_t30*_t34*_t43*_t490*_t58*_t63 - 0.12e2*_hc0[10]*_t128*_t18*_t27*_t30*_t34*_t35*_t448*_t465*_t472*_t58 - 0.080069460723779068*_hc0[10]*_t128*_t18*_t27*_t30*_t34*_t43*_t465*_t472*_t58 - 0.12e2*_hc0[10]*_t128*_t18*_t30*_t34*_t35*_t43*_t465*_t472*_t490*_t58*_t63 - 0.12e2*_hc0[10]*_t128*_t21*_t27*_t30*_t34*_t35*_t448*_t488*_t58 - 0.080069460723779068*_hc0[10]*_t128*_t21*_t27*_t30*_t34*_t43*_t488*_t58 - 0.12e2*_hc0[10]*_t128*_t21*_t30*_t34*_t35*_t43*_t488*_t490*_t58*_t63 - 8.5344000000000015*_hc0[10]*_t128*_t21*_t43*_t49*_t505*_t532*_t56*_t58*_t63*_t64 - 8.5344000000000015*_hc0[10]*_t128*_t21*_t462*_t505*_t56*_t58*_t62*_t63*_t64 - 8.5344000000000015*_hc0[10]*_t128*_t21*_t49*_t502*_t505*_t58*_t62*_t63*_t64 - 8.5344000000000015*_hc0[10]*_t128*_t21*_t49*_t505*_t513*_t518*_t56*_t58*_t62*_t64 - 0.12e2*_hc0[10]*_t128*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t488*_t58 - 8.5344000000000015*_hc0[10]*_t128*_t465*_t472*_t49*_t505*_t56*_t58*_t62*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t21*_t43*_t462*_t532*_t56*_t60*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t21*_t43*_t49*_t502*_t532*_t60*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t21*_t43*_t49*_t513*_t518*_t532*_t56*_t60*_t64 - 0.12e2*_hc0[10]*_t146*_t158*_t21*_t448*_t49*_t532*_t56*_t60*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t21*_t462*_t502*_t60*_t62*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t21*_t462*_t513*_t518*_t56*_t60*_t62*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t21*_t49*_t502*_t513*_t518*_t60*_t62*_t64 - 0.0010685197567661331*_hc0[10]*_t146*_t158*_t21*_t49*_t60*_t62*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t43*_t465*_t472*_t49*_t532*_t56*_t60*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t462*_t465*_t472*_t56*_t60*_t62*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t465*_t472*_t49*_t502*_t60*_t62*_t63*_t64 - 0.24e2*_hc0[10]*_t146*_t158*_t465*_t472*_t49*_t513*_t518*_t56*_t60*_t62*_t64 - 0.6e1*_hc0[16]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 - 0.040034730361889534*_hc0[16]*_t128*_t18*_t21*_t27*_t30*_t34*_t43*_t58 - 0.6e1*_hc0[16]*_t128*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 - 0.6e1*_hc0[16]*_t128*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 - 0.6e1*_hc0[16]*_t128*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 - 4.2672000000000008*_hc0[16]*_t128*_t21*_t49*_t505*_t56*_t58*_t62*_t63*_t64 - 0.12e2*_hc0[16]*_t146*_t158*_t21*_t43*_t49*_t532*_t56*_t60*_t63*_t64 - 0.12e2*_hc0[16]*_t146*_t158*_t21*_t462*_t56*_t60*_t62*_t63*_t64 - 0.12e2*_hc0[16]*_t146*_t158*_t21*_t49*_t502*_t60*_t62*_t63*_t64 - 0.12e2*_hc0[16]*_t146*_t158*_t21*_t49*_t513*_t518*_t56*_t60*_t62*_t64 - 0.12e2*_hc0[16]*_t146*_t158*_t465*_t472*_t49*_t56*_t60*_t62*_t63*_t64 + _hc0[16]*_t1575*_t2047*_t43 + 4.2672000000000008*_hc0[16]*_t1830*_t351 - 0.2e1*_hc0[19]*_t128*_t18*_t21*_t27*_t30*_t34*_t35*_t43*_t58 - 0.4e1*_hc0[19]*_t146*_t158*_t21*_t49*_t56*_t60*_t62*_t63*_t64 + _hc0[19]*_t1572 + _hc0[19]*_t537 - 0.30e2*_t1*_t1080*_t18*_t21*_t27*_t30*_t34*_t35*_t448*_t58 - 0.20017365180944767*_t1*_t1080*_t18*_t21*_t27*_t30*_t34*_t43*_t58 - 0.30e2*_t1*_t1080*_t18*_t21*_t30*_t34*_t35*_t43*_t490*_t58*_t63 - 0.30e2*_t1*_t1080*_t18*_t27*_t30*_t34*_t35*_t43*_t465*_t472*_t58 - 0.30e2*_t1*_t1080*_t21*_t27*_t30*_t34*_t35*_t43*_t488*_t58 - _t1*_t1080*_t21*_t505*_t56*_t58*_t62*_t63*_t64*(12.801600000000002*_t25 - 0.062810305346880008*_t48) - 0.5334000000000001*_t1*_t1102*_t1103*_t18*_t27*_t3*_t30*_t35*_t43*_t472*_t60 - 0.5334000000000001*_t1*_t1120*_t18*_t21*_t27*_t3*_t30*_t35*_t60 - 0.5334000000000001*_t1*_t1132*_t18*_t27*_t3*_t30*_t35*_t43*_t465*_t60 - 0.5334000000000001*_t1*_t1186*_t21*_t27*_t3*_t30*_t35*_t43*_t60 - 0.5334000000000001*_t1*_t1188*_t18*_t21*_t3*_t30*_t35*_t43*_t60*_t63 - 0.033724577712000006*_t1*_t1199*_t18*_t21*_t27*_t3*_t30*_t35*_t43 - 0.0071181750583439597*_t1*_t18*_t21*_t27*_t3*_t30*_t448*_t60 - 0.5334000000000001*_t1*_t18*_t21*_t3*_t30*_t35*_t43*_t490*_t513*_t518*_t60 - 1.0668000000000002*_t1*_t18*_t21*_t3*_t30*_t35*_t448*_t490*_t60*_t63 - 0.0071181750583439597*_t1*_t18*_t21*_t3*_t30*_t43*_t490*_t60*_t63 - 1.0668000000000002*_t1*_t18*_t27*_t3*_t30*_t35*_t448*_t465*_t472*_t60 - 0.0071181750583439597*_t1*_t18*_t27*_t3*_t30*_t43*_t465*_t472*_t60 - 1.0668000000000002*_t1*_t18*_t3*_t30*_t35*_t43*_t465*_t472*_t490*_t60*_t63 + 0.36e2*_t1*_t1838*_t358 - 1.0668000000000002*_t1*_t21*_t27*_t3*_t30*_t35*_t448*_t488*_t60 - 0.0071181750583439597*_t1*_t21*_t27*_t3*_t30*_t43*_t488*_t60 - 1.0668000000000002*_t1*_t21*_t3*_t30*_t35*_t43*_t488*_t490*_t60*_t63 - 1.0668000000000002*_t1*_t27*_t3*_t30*_t35*_t43*_t465*_t472*_t488*_t60 + _t1064*_t1991 + _t1065*_t1877 + _t1065*_t1886 + _t1065*_t1919 + _t1066*_t2006*_t473 + _t1067*_t1877 + _t1067*_t1886 + 0.2e1*_t1067*_t1889 + _t1067*_t1919 + 0.12e2*_t1068*_t1155 + _t1074*_t2007*_t21 + _t1074*_t2008 + _t1074*_t2036*_t508 + _t1074*_t2042 - 4.2672000000000008*_t1080*_t158*_t18*_t21*_t27*_t30*_t35*_t43*_t57*_t60 - 0.108e3*_t1080*_t158*_t21*_t43*_t49*_t532*_t56*_t57*_t60*_t63*_t64 - 0.108e3*_t1080*_t158*_t21*_t49*_t502*_t57*_t60*_t62*_t63*_t64 - 0.108e3*_t1080*_t158*_t21*_t49*_t513*_t518*_t56*_t57*_t60*_t62*_t64 - _t1080*_t158*_t21*_t505*_t56*_t57*_t62*_t63*_t64*(0.18843091604064*_t13*_t23 - 38.404800000000002*_t25) - 0.108e3*_t1080*_t158*_t465*_t472*_t49*_t56*_t57*_t60*_t62*_t63*_t64 - 1.0668000000000002*_t1080*_t18*_t21*_t27*_t3*_t30*_t35*_t43*_t60 + _t1080*_t2008 + _t1080*_t2042 + _t1080*_t2045*_t507 + _t1080*_t2078*_t950 - _t1080*_t21*_t220*_t249*_t505*_t56*_t62*_t63*_t64*(25.603200000000005*_t25 - 0.12562061069376002*_t48) + 2.1336000000000004*_t1082*_t1612*_t43 + _t1082*_t2080*_t507 + 0.12e2*_t1096*_t1220 - 1.0668000000000002*_t1102*_t1103*_t472*_t49*_t505*_t56*_t57*_t58*_t62*_t63*_t64 + _t1105*_t2026 + _t1105*_t2030 + _t1120*_t1602*_t380 + _t1120*_t1628 + _t1120*_t1812*_t215 - 1.0668000000000002*_t1132*_t465*_t49*_t505*_t56*_t57*_t58*_t62*_t63*_t64 + _t1133*_t2026 + _t1133*_t2030 + _t1162*_t2024 + 0.3e1*_t1186*_t1240 + _t1190*_t2024 + _t1194*_t2009 + 0.3e1*_t1196*_t1242 + _t1202*_t2001 + 0.2e1*_t1209*_t1958 + _t1209*_t1993 + _t1211*_t2056 + _t1211*_t2063 + 0.2e1*_t1225*_t1228*_t1647 - 1.0668000000000002*_t1225*_t21*_t49*_t505*_t513*_t56*_t57*_t58*_t62*_t64 + _t1226*_t2054 + _t1228*_t1271*_t518*(_t1095 + _t466*_t507 + _t47*(_t1169 + _t455*(_t1166*_t4 + _t1167*_t19)) + _t476*(0.0093724813840319991*_t13*_t23 - 1.9102399999999999*_t25) + 0.4e1*_t477 + 0.4e1*_t489)/pow(_t26, 0.5e1) + _t1228*_t513*(_t1076*(_t455*(_t19*(_t1976 + 0.045518205640062127) + _t1975*_t4) + 8.5960800000000006*_t458 + 8.5960800000000006*_t459 - 0.126528498684432*_t460) + _t12*_t1889*_t652 + _t1218*_t1877 + _t1218*_t1886 + _t1218*_t1919 + _t1220*_t1875 + _t1848*_t1863 + 8.5960800000000006*_t1853 + _t1872*_t474 + _t1876*_t1980 + 1.43268*_t1882 + _t1959*(0.056234888304191995*_t13*_t23 - 11.46144*_t25) + 0.2e1*_t1960 + 0.6e1*_t1964 + _t1965*_t1970 - 5.7307199999999998*_t1966 - 2.8653599999999999*_t1968 + 0.6e1*_t1969 + _t1970*_t1978 + _t1970*_t1981 - 2.8653599999999999*_t1972 + 0.6e1*_t1973 + 0.2e1*_t1979 + 0.6e1*_t1982 + 0.6e1*_t1983 + 0.2e1*_t1984 + 0.2e1*_t1992 + _t2016*_t466 + _t47*(_t1144*(-0.00083593161464181405*_t124 + _t19*_t1961 + _t467*(-0.00083593161464181405*_t4 - 0.00052224637831999304*rs - 0.011379551410015532)) - _t1168 + 0.47755999999999998*_t1921 + 1.43268*_t1922 + 0.47755999999999998*_t1924 + 1.43268*_t1925 - 0.042176166228143998*_t1927 - 0.021088083114071999*_t1934 - 0.0046862406920159996*_t1936 - 0.0023431203460079998*_t1985 - 0.0023431203460079998*_t1986 + _t455*(_t1123*(_t2017 + 0.00013932193577363564*_t4 + 0.0018965919016692549) + _t467*(-0.00013932193577363564*_t19 - 0.00017408212610666433))) + _t476*(-2.8653599999999999*_t1138 - 2.8653599999999999*_t1139 - 5.7307199999999998*_t1140 + _t1144*(_t19*(-0.0066874529171345124*_t4 - 0.0041779710265599443*rs - 0.091036411280124241) + _t4*(-0.0066874529171345124*_t19 - 0.0083559420531198886)) + 0.014058722076047999*_t1153 + 0.084352332456287996*_t1974 + _t455*(0.00055728774309454266*_t124 + _t19*_t2015 + _t467*(_t1179 + 0.0075863676066770204)))) + _t1230*_t1249*_t2031 + 0.2e1*_t1235*_t1237 + _t1235*_t1611*_t2071 + _t1235*_t1645*_t2060 - 1.0668000000000002*_t1235*_t21*_t43*_t49*_t505*_t56*_t57*_t58*_t63*_t64 + _t1239*_t2001 + _t1243*_t2029 + _t1244*_t2041 + 0.24e2*_t1244*_t2076 + _t1249*_t1539*_t2039 + _t1250*_t2059 + _t1252*_t2014 + _t1252*_t2043 + 2.2761244800000004*_t1256*_t1580*_t21*_t49*_t66 + _t1256*_t1593*_t1599 + _t1256*_t2080*_t492*_t54 + 0.0010685197567661331*_t1256*_t693 + 0.16013892144755814*_t1258*_t34 + 2.1336000000000004*_t1260*_t448*_t656 + _t1261*_t2011 - 1.0668000000000002*_t1271*_t1272*_t21*_t49*_t505*_t518*_t56*_t57*_t58*_t62*_t64 + _t1273*(_t1076*(4.2980400000000003*_t25 - 0.021088083114071999*_t48) + 0.3e1*_t1165 - 2.8653599999999999*_t1170 + 0.3e1*_t1174 + _t1175*_t1970 + 0.3e1*_t1177 + 0.3e1*_t1187 + 0.6e1*_t1214 + 0.6e1*_t1215 + _t1867 + _t1869 + _t1881 + _t47*(0.71633999999999998*_t1138 + 0.71633999999999998*_t1139 + 1.43268*_t1140 + _t1144*(_t19*(_t1963 + 0.02275910282003106) + _t1962) - 0.0035146805190119997*_t1153 - 0.021088083114071999*_t1974 + _t455*(-0.00013932193577363567*_t124 + _t1267*_t19 + _t467*(-_t2017 - 0.00013932193577363567*_t4 - 0.0018965919016692551))) + _t476*(0.042176166228143998*_t11*_t23 + _t13*_t454*(_t19*(-_t1224 - 0.015172735213354041) + _t2015*_t4) - 2.8653599999999999*_t458 - 2.8653599999999999*_t459)) + _t1276*_t2058 + _t1276*_t2064 + _t1276*_t2083 - _t128*_t158*_t1840*_t21*_t366*_t56*_t60*_t62*_t63*_t64 + _t1280*_t2029 + _t1285*_t1623*_t2071 + _t143*_t1838*_t380 - 0.48e2*_t146*_t18*_t1840*_t21*_t249*_t27*_t30*_t34*_t35*_t43 - _t146*_t1840*_t21*_t249*_t369*_t56*_t60*_t62*_t63*_t64 + _t1509*_t2007 + _t1509*_t2045*_t488 + _t1545*_t1813*_t643 + _t1562*_t1970*_t643 + 8.5344000000000015*_t1573*_t2048 + _t1579*_t1585 + 5.3340000000000005*_t1582*_t1844 + 0.6e1*_t1584*_t508 + 0.24e2*_t1590*_t1844 + 0.080069460723779068*_t1602*_t34*_t448 + _t1605*_t2044*_t533*_t56 + _t1607*_t2079 + _t1614*_t2056 + _t1614*_t2063 + _t1615*_t2000 + _t1615*_t2005 + _t1619*_t2013 + _t1623*_t2060*_t520 + _t1624*_t2073 + _t1625*_t2069*_t381 + _t1627*_t2041 + 0.24e2*_t1627*_t2076 + _t1630*_t2000 + _t1630*_t2005 + _t1631*_t2070 + _t1637*_t2000 + _t1637*_t2005 + _t1637*_t2037 + _t1640*_t2013 + _t1640*_t2067 + 0.6e1*_t1640*_t450 + _t1643*_t2040 + _t1643*_t2073 + _t1644*_t2013 + _t1644*_t2067 + _t1646*_t2000 + _t1646*_t2005 + _t1646*_t2037 + _t1648*_t2054 + _t1649*_t2061 + _t1651*_t2028 + _t1651*_t2035 + _t1651*_t2057 + _t1652*_t2070 + _t1653*_t2000 + _t1653*_t2005 + _t1653*_t2037 + _t1654*_t2061 + _t1655*_t2028 + _t1655*_t2057 + _t1656*_t2032 + _t1656*_t2070 + _t1821*_t2009 + _t1831*_t2065 + _t1834*_t2074 + 0.72e2*_t1838*_t250*_t712 + 0.24e2*_t1838*_t36*_t706 - _t1840*_t21*_t354*_t366*_t370*_t56*_t60*_t62*_t63*_t64 + _t1840*_t362*_t363 + _t1909*_t736 + 0.24e2*_t1946*_t239 + _t1954*_t2055 + _t1957*_t2055 + _t1971*_t451 + _t1971*_t494 + _t2002*_t508 + _t2002*_t726 + _t2002*_t754 + _t2003*_t498 - _t2004*_t21*_t56*_t57*_t58*_t62*_t63*_t64*(0.13489831084800005*_t25 - 0.00066187071109402086*_t48) + _t2006*_t503 + _t2010*_t228*_t66*_t714 + _t2012*_t734 + _t2012*_t759 + _t2012*_t958 + 0.2e1*_t2016*_t46 + _t2025*_t508 + _t2025*_t754 + _t2027*_t2065 + _t2028*_t2033 + _t2028*_t2034 + _t2033*_t2035 + _t2033*_t2057 + _t2034*_t2035 + _t2034*_t2057 + _t2038*_t2040 + _t2038*_t2073 + _t2040*_t2066 + _t2044*_t348*_t694 + _t2044*_t462*_t536 + _t2046*_t933 + _t2049*_t508 + _t2049*_t754 + _t2050*_t535 + _t2051*_t66*_t968 + _t2052*_t521 + _t2052*_t957 + _t2053*_t508 + _t2053*_t754 + _t2058*_t2062 + _t2062*_t2064 + _t2062*_t2083 + _t2066*_t2073 + _t2068*_t508 + _t2068*_t754 + _t2072*_t947 + _t2072*_t949 + _t2075*_t734 + _t2075*_t759 + _t2077*_t947 + _t2077*_t949 + _t2079*_t947 + _t2079*_t949 + _t2081*_t2082*_t521 + _t2081*_t2082*_t957 - 2.1336000000000004*_t21*_t43*_t462*_t505*_t532*_t56*_t57*_t58*_t63*_t64 - 2.1336000000000004*_t21*_t43*_t49*_t502*_t505*_t532*_t57*_t58*_t63*_t64 - 2.1336000000000004*_t21*_t43*_t49*_t505*_t513*_t518*_t532*_t56*_t57*_t58*_t64 - 1.0668000000000002*_t21*_t448*_t49*_t505*_t532*_t56*_t57*_t58*_t63*_t64 - 2.1336000000000004*_t21*_t462*_t502*_t505*_t57*_t58*_t62*_t63*_t64 - 2.1336000000000004*_t21*_t462*_t505*_t513*_t518*_t56*_t57*_t58*_t62*_t64 - 2.1336000000000004*_t21*_t49*_t502*_t505*_t513*_t518*_t57*_t58*_t62*_t64 - _t21*_t505*_t57*_t58*_t62*_t63*_t64*(9.4991406376509244e-5*_t25 - 4.6606980688649145e-7*_t48) - 2.1336000000000004*_t43*_t465*_t472*_t49*_t505*_t532*_t56*_t57*_t58*_t63*_t64 - 2.1336000000000004*_t462*_t465*_t472*_t505*_t56*_t57*_t58*_t62*_t63*_t64 + 8.5344000000000015*_t462*_t703*_t940 - 2.1336000000000004*_t465*_t472*_t49*_t502*_t505*_t57*_t58*_t62*_t63*_t64 - 2.1336000000000004*_t465*_t472*_t49*_t505*_t513*_t518*_t56*_t57*_t58*_t62*_t64 + 8.5344000000000015*_t524*_t702*_t940 + _t750*(-_t1074*_t2023 - _t1080*_t2023 + 0.066335757600000017*_t1111 + _t1113*(2.9533778156520489e-6*rs + 1.6610673878807923e-5) + 2.953377815652049e-6*_t1115 + _t1117*(0.066335757600000003*rs + 0.37309199999999998) + _t1118*_t2021 + 0.066335757600000017*_t1119 - 0.00088524472295588825*_t1894 - _t1899*_t529 + _t1900*(-0.00022131118073897206*rs - 0.0012447198016815075) + 1.6610673878807923e-5*_t1901 + 0.37309199999999998*_t1902 + 3.3221347757615846e-5*_t1903 + _t1905*_t902 + _t1906*_t2021 - 1.1083397497789283e-7*_t1908 + _t2018*_t37 + _t2018 - _t2019*_t37 - _t2019 - _t2020*_t37 - _t2020 + _t2022*_t37 + _t2022 + 0.033167878800000009*_t889);
  const double _t2085 = 0.3e1*_t589;
  const double _t2086 = _hc2[10]*_t810;
  const double _t2087 = 0.16e2*_t603;
  const double _t2088 = _t282*_t552;
  const double _t2089 = _t110*_t502;
  const double _t2090 = 0.4e1*_t2089;
  const double _t2091 = _t1425*_t1439;
  const double _t2092 = _t1425*_t60;
  const double _t2093 = 0.4e1*_t613;
  const double _t2094 = _t186*_t553;
  const double _t2095 = _t91*rs;
  const double _t2096 = 0.0025836413239045409*_t771;
  const double _t2097 = 0.38720999999999994*_t273;
  const double _t2098 = _hc2[10]*_t2097;
  const double _t2099 = ((_hc2[10]) * (_hc2[10]) * (_hc2[10]));
  const double _t2100 = _hc2[16]*_t1306;
  const double _t2101 = _hc2[10]*_hc2[16];
  const double _t2102 = _t2101*_t274;
  const double _t2103 = _t1304*_t1686;
  const double _t2104 = _t109*_t2103;
  const double _t2105 = 0.0051672826478090818*_t771;
  const double _t2106 = _t2097*_t785;
  const double _t2107 = _hc2[0]*_hc2[16];
  const double _t2108 = 1.1616299999999997*_t1301;
  const double _t2109 = 0.13769187599999999*_t991;
  const double _t2110 = 0.012240807776400003*_t1516;
  const double _t2111 = _hc2[10]*_t401*_t552;
  const double _t2112 = 1.5488399999999998*_t992;
  const double _t2113 = 0.13769187599999999*_t995;
  const double _t2114 = _t34*_t541;
  const double _t2115 = 0.38720999999999994*_t564;
  const double _t2116 = _t2115*_t985;
  const double _t2117 = _hc2[16]*_t170;
  const double _t2118 = 0.38720999999999994*_t1009;
  const double _t2119 = 0.13769187599999999*_t1302;
  const double _t2120 = _t1075*_t611;
  const double _t2121 = 1.1616299999999997*_t2120;
  const double _t2122 = _t1307*_t36;
  const double _t2123 = _t1307*_t656;
  const double _t2124 = 1.5488399999999998*_t1311;
  const double _t2125 = _t34*_t553;
  const double _t2126 = 0.0025836413239045409*_t565;
  const double _t2127 = 0.0025836413239045409*_t1008;
  const double _t2128 = 0.77441999999999989*_t1007;
  const double _t2129 = 0.77441999999999989*_t1009;
  const double _t2130 = 0.0012918206619522704*_t540;
  const double _t2131 = _t12*_t1327;
  const double _t2132 = _t102*_t2131;
  const double _t2133 = 0.0012918206619522704*_t771;
  const double _t2134 = _t102*_t1483;
  const double _t2135 = 0.38720999999999994*_t1478;
  const double _t2136 = 0.19360499999999997*_t102;
  const double _t2137 = _t2131*_t2136;
  const double _t2138 = 0.38720999999999994*_t1375;
  const double _t2139 = 0.19360499999999997*_t564;
  const double _t2140 = _t2131*_t2139;
  const double _t2141 = 0.12e2*_hc3[4];
  const double _t2142 = _t573*(_hc3[0]*_t2141 + 0.0091378655924999989*_t569 + _t572*(_t19*(1.6361713857994948e-5*_t4 + 0.0004312935491676112*rs + 0.013677191704230299) + _t4*(1.6361713857994948e-5*_t19 + 0.0008625870983352224)))/(_t88 * _t88 * _t88 * _t88);
  const double _t2143 = _t1324*_t2142;
  const double _t2144 = _t1320*_t2143;
  const double _t2145 = _t2139*_t985;
  const double _t2146 = _t1468*_t36;
  const double _t2147 = _t1483*_t2136;
  const double _t2148 = _t1483*_t564;
  const double _t2149 = 0.19360499999999997*_t2148;
  const double _t2150 = 0.012183820789999999*_t19;
  const double _t2151 = _hc3[7]*_t1321 + 0.8e1*_t1345 - 0.0091378655924999989*_t1346 + _t1348*(-_t1322*_t4 - _t1323*_t19) - _t1352*_t2150 + _t572*(-5.4539046193316493e-6*_t124 + _t1322*_t19 + _t1347*_t467);
  const double _t2152 = _t1326*_t2151;
  const double _t2153 = _t1320*_t2152;
  const double _t2154 = _t1325*_t1354;
  const double _t2155 = _t1324*_t2154;
  const double _t2156 = _t1480*_t2155;
  const double _t2157 = 0.19360499999999997*_t1376;
  const double _t2158 = _t1375*_t1467;
  const double _t2159 = 0.033166812000000004*_t546;
  const double _t2160 = _hc2[10]*_t1714;
  const double _t2161 = _t1337*rs;
  const double _t2162 = 0.0012446797669511456*_t1332;
  const double _t2163 = 0.093269999999999992*_t33;
  const double _t2164 = _t1334*_t2163;
  const double _t2165 = _t12*_t72;
  const double _t2166 = _t124*_t548;
  const double _t2167 = _t124*_t547;
  const double _t2168 = _hc2[10]*_t1716;
  const double _t2169 = _t1734*_t794;
  const double _t2170 = _hc2[19]*_t545;
  const double _t2171 = _t1722*_t1734;
  const double _t2172 = _t1907*_t71;
  const double _t2173 = _t1304*_t904;
  const double _t2174 = 0.016583406000000002*_t1335 + _t1336*(7.3832070606141809e-7*rs + 4.1525349047323849e-6) + 4.1525349047323849e-6*_t1338 + _t1340*(0.016583405999999998*rs + 0.093269999999999992) + _t1341*_t2163 + 0.016583406000000002*_t1342 + _t2159*_t37 + _t2159 - 0.0002213040625639137*_t2160 + 7.3832070606141807e-7*_t2161 - _t2162*_t37 - _t2162 + _t2163*_t2171 + _t2164*_t37 + _t2164 - _t2165*_t543 + _t2166*(-5.5326015640978426e-5*rs - 0.0003111699417377864) + 0.093269999999999992*_t2167 + 8.3050698094647697e-6*_t2168 - 0.0006223398834755728*_t2169 + _t2170*_t799 - 2.7707602538215946e-8*_t2172 - 0.0006223398834755728*_t2173 - 0.00011065203128195685*_t548 - 0.00011065203128195685*_t549 + 0.008291703000000001*_t983;
  const double _t2175 = 4.090428464498737e-6*_t4 + 0.0001078233872919028*rs + 0.0034192979260575748;
  const double _t2176 = _t1351*_t1402;
  const double _t2177 = _t1353*_t586;
  const double _t2178 = 0.00089526999999999999*_t124 + _t1349*_t19 + _t467*_t585;
  const double _t2179 = _t2178*_t557;
  const double _t2180 = _hc3[7]*_t2141 + _hc3[9]*_t568 + _t1123*_t91*(_t19*(1.2271285393496211e-5*_t4 + 0.00032347016187570839*rs + 0.010257893778172725) + _t4*(1.2271285393496211e-5*_t19 + 0.00064694032375141677)) + _t1348*(4.090428464498737e-6*_t124 + _t19*(-8.180856928997474e-6*_t19 - 0.0004312935491676112) + _t2175*_t467) + 0.0091378655924999989*_t1352*_t467 - _t1372*_t2177 + 0.011422331990625*_t1910*_t84 - _t2150*_t2176 - _t2177*_t2179 + _t572*(_t1123*_t2175 + _t467*(-4.090428464498737e-6*_t19 - 0.0002156467745838056));
  const double _t2181 = _t2180*_t567;
  const double _t2182 = _t1320*_t2181;
  const double _t2183 = _hc3[0]*(-0.11608979999999999*_t11 + 0.021494159999999998*_t13 - 0.0012931757999999998*_t14 + 0.23999471999999999*rs - 0.19445460000000003);
  const double _t2184 = _hc3[4]*_t1359;
  const double _t2185 = 0.3e1*_t2184;
  const double _t2186 = _hc3[9]*_t92;
  const double _t2187 = _hc3[7]*_t559;
  const double _t2188 = 0.3e1*_t2187;
  const double _t2189 = _t1351*rs;
  const double _t2190 = 0.080197142480999989*_t2189;
  const double _t2191 = 5.9831746457470712e-6*_t19 + 0.00031543206911578979;
  const double _t2192 = 5.9831746457470712e-6*_t4 + 0.0001577160345578949*rs + 0.0050014947908275645;
  const double _t2193 = 3.589904787448243e-5*_t124;
  const double _t2194 = 7.1798095748964861e-5*_t19 + 0.0037851848293894777;
  const double _t2195 = 3.589904787448243e-5*_t4 + 0.00094629620734736943*rs + 0.030008968744965388;
  const double _t2196 = _t11*_t1372;
  const double _t2197 = 0.040098571240499994*_t2196;
  const double _t2198 = _t13*_t1369;
  const double _t2199 = _t1371*_t2178*_t2198;
  const double _t2200 = 0.0089107936089999982*_t2199;
  const double _t2201 = 0.0044553968044999991*_t1350;
  const double _t2202 = _t2198*(0.0013429049999999999*_t124 + _t1370*_t19 + _t467*(0.0013429049999999999*_t4 + 0.035398874999999996*rs + 1.1225700000000001));
  const double _t2203 = _t2201*_t2202;
  const double _t2204 = _t13*_t1371*(_t19*(-0.0035810799999999999*_t4 - 0.094396999999999995*rs - 2.9935200000000002) + _t4*(-0.0035810799999999999*_t19 - 0.18879399999999999))/pow(_t83, 0.5e1);
  const double _t2205 = _t2201*_t2204;
  const double _t2206 = _t2107*_t804;
  const double _t2207 = _t1304*_t804;
  const double _t2208 = _t1726*_t603;
  const double _t2209 = _t1312*_t594;
  const double _t2210 = _t34*_t595;
  const double _t2211 = _t1061*_t1343;
  const double _t2212 = _t2136*_t985;
  const double _t2213 = _t1312*_t76;
  const double _t2214 = _t1383*_t2213;
  const double _t2215 = _t1378*_t2212;
  const double _t2216 = _t591*_t81;
  const double _t2217 = _t77*_t79;
  const double _t2218 = _t2217*_t554;
  const double _t2219 = _t2216*_t2218;
  const double _t2220 = _t1409*_t2213;
  const double _t2221 = _t1381*_t1407*_t2217;
  const double _t2222 = _t1839*_t89;
  const double _t2223 = _hc3[9]*_t106;
  const double _t2224 = _hc3[7]*_t607;
  const double _t2225 = _hc3[7]*_t89;
  const double _t2226 = _t1710*_t436;
  const double _t2227 = _t102*_t436;
  const double _t2228 = _t1327*_t2227;
  const double _t2229 = _t1327*_t1392;
  const double _t2230 = 0.6e1*_t589;
  const double _t2231 = _t2230*_t574;
  const double _t2232 = _t1355*_t2227;
  const double _t2233 = _t1355*_t1392;
  const double _t2234 = _t1324*_t581;
  const double _t2235 = _hc3[0]*_t1327;
  const double _t2236 = _t1394*_t2151;
  const double _t2237 = 0.2e1*_t2234;
  const double _t2238 = _hc3[0]*_t1355;
  const double _t2239 = _t1393*_t1405;
  const double _t2240 = _t1396*_t1405;
  const double _t2241 = _t1397*_t2180;
  const double _t2242 = _t1350*_t2202;
  const double _t2243 = _t1350*_t2204;
  const double _t2244 = 0.42478649999999996*_t4;
  const double _t2245 = _hc3[0]*_t2244;
  const double _t2246 = 0.28319099999999997*_t1401;
  const double _t2247 = _t1404*_t586;
  const double _t2248 = 0.18879399999999999*_hc3[0]*_t2176*_t9 - 0.035398874999999996*_hc3[0]*_t569 + 0.21239324999999998*_hc3[0]*_t572*_t586 + 0.84957299999999991*_hc3[4]*_t4*_t587 + 0.28319099999999997*_hc3[7]*_t587*_t9 + _hc3[9]*_t84*_t86 + _t1075*(0.11294214849899999*_t11 - 0.046464177765599989*_t13 + 0.011237782864499996*_t14 - 0.0012484130540399996*_t15 + 5.0073060151799984e-5*_t16) + _t12*(0.007491855242999999*_t11 - 0.0013871256155999997*_t13 + 8.3455100252999973e-5*_t14 - 0.015488059255199998*rs + 0.012549127611000001) + _t1352*_t2245 + _t1352*_t2246 + _t1372*_t2247 + _t1400*_t2244 + _t1403*_t2245 + _t1403*_t2246 + _t1404*_t91*(_t1123*(-0.00067145249999999996*_t4 - 0.017699437499999998*rs - 0.56128500000000003) + _t467*(0.00067145249999999996*_t19 + 0.035398874999999996)) + _t1839*(-0.050196510443999996*_t13 + 0.015488059255199997*_t14 - 0.0029967420971999995*_t15 + 0.00027742512311999996*_t16 - 9.5377257431999981e-6*_t17) + 0.21239324999999998*_t19*_t583 + _t2179*_t2247 + _t436*(0.046464177765599995*_t11 - 0.014983710485999996*_t13 + 0.0020806884233999993*_t14 - 0.00010014612030359997*_t15 - 0.075294765666000005*rs);
  const double _t2249 = _t2248*_t90;
  const double _t2250 = _t592*(_hc3[4]*_t2231 + _t100*(_t1366*(-2.3167450545797233e-6*_t124 + _t19*(4.6334901091594465e-6*_t19 + 0.00024427690296464991) + _t467*(-2.3167450545797233e-6*_t4 - 6.1069225741162478e-5*rs - 0.0019366287979563411)) + 0.064534999999999995*_t2183 + 0.19360499999999997*_t2184 + 0.064534999999999995*_t2186 + 0.19360499999999997*_t2187 - 0.0051755225900113342*_t2189 - 0.0025877612950056671*_t2196 - 0.00057505806555681479*_t2199 - 0.00028752903277840739*_t2242 - 0.00028752903277840739*_t2243 + _t558*(_t1123*(3.8612417576328719e-7*_t4 + 1.0178204290193746e-5*rs + 0.00032277146632605683) + _t467*(-3.8612417576328719e-7*_t19 - 2.0356408580387493e-5)) - _t629) + _t1300*(_t558*(_t19*(9.2669802183188914e-6*_t4 + 0.00024427690296464986*rs + 0.0077465151918253627) + _t4*(9.2669802183188914e-6*_t19 + 0.00048855380592929972)) + 1.1616299999999997*_t560 + 1.1616299999999997*_t561 - 0.015526567770034*_t562) + _t2085*_t2225 + _t2085*_t2235 + _t2085*_t2238 + _t2121 + _t2140 + _t2142*_t2234 + _t2144 + _t2149 + _t2153 + _t2154*_t2237 + _t2156 + _t2158 + _t2182 + _t2222*(0.0069006967866817774*_t13*_t91 - 1.5488399999999998*_t93) + _t2223 + 0.3e1*_t2224 - 0.77441999999999989*_t2226 - 0.38720999999999994*_t2228 + 0.3e1*_t2229 - 0.38720999999999994*_t2232 + 0.3e1*_t2233 + _t2236 + 0.3e1*_t2239 + 0.3e1*_t2240 + _t2241 + _t2249 + _t577*(-0.38720999999999994*_t1360 - 0.38720999999999994*_t1361 - 0.77441999999999989*_t1362 + _t1366*(_t19*(-1.8533960436637786e-5*_t4 - 0.00048855380592929983*rs - 0.015493030383650727) + _t4*(-1.8533960436637786e-5*_t19 - 0.00097710761185859966)) + 0.0017251741966704444*_t1373 + 0.010351045180022667*_t2095 + _t558*(1.5444967030531486e-6*_t124 + _t1466*_t467 + _t19*(-3.0889934061062971e-6*_t19 - 0.00016285126864309992))));
  const double _t2251 = _hc2[10]*_t428;
  const double _t2252 = 8.5344000000000015*_t1018;
  const double _t2253 = 0.12e2*_hc2[16];
  const double _t2254 = _t116*_t1580;
  const double _t2255 = 0.36e2*_t1304*_t306;
  const double _t2256 = _t1304*_t313;
  const double _t2257 = _t190*_t2101;
  const double _t2258 = 0.080069460723779068*_hc2[10];
  const double _t2259 = _t2258*_t34;
  const double _t2260 = 0.6e1*_t834;
  const double _t2261 = 2.1336000000000004*_t106*_t656;
  const double _t2262 = 0.00026712993919153329*_t110;
  const double _t2263 = _t380*_t607;
  const double _t2264 = 0.24e2*_t603;
  const double _t2265 = _t2264*_t502;
  const double _t2266 = _t2253*_t400;
  const double _t2267 = 0.24e2*_t1311;
  const double _t2268 = 0.72e2*_t2256;
  const double _t2269 = 0.24e2*_hc2[10];
  const double _t2270 = _t1018*_t1738*_t2082;
  const double _t2271 = _t186*_t2230;
  const double _t2272 = _t2001*_t607;
  const double _t2273 = 0.12e2*_t1759;
  const double _t2274 = _t1039*_t552;
  const double _t2275 = _t2089*_t616;
  const double _t2276 = 0.3e1*_t2275;
  const double _t2277 = 0.3e1*_t1327;
  const double _t2278 = 0.12e2*_hc2[10]*_t1429;
  const double _t2279 = _t2264*_t56;
  const double _t2280 = 0.12e2*_t56*_t603;
  const double _t2281 = _t110*_t2039;
  const double _t2282 = _t2281*_t611;
  const double _t2283 = _t1429*_t2269;
  const double _t2284 = _t2001*_t839;
  const double _t2285 = 0.12e2*_t1768;
  const double _t2286 = _t1453*_t299;
  const double _t2287 = 0.3e1*_t1318;
  const double _t2288 = 0.3e1*_t1375;
  const double _t2289 = _t1439*_t612;
  const double _t2290 = 0.3e1*_t2289;
  const double _t2291 = _t60*_t613;
  const double _t2292 = 0.3e1*_t2291;
  const double _t2293 = 0.3e1*_t1438;
  const double _t2294 = 0.6e1*_t1710;
  const double _t2295 = _t1442*_t60;
  const double _t2296 = _t102*_t2277;
  const double _t2297 = _t2085*_t99;
  const double _t2298 = 0.3e1*_t36;
  const double _t2299 = _t2298*_t607;
  const double _t2300 = _t2155*_t87;
  const double _t2301 = 0.3e1*_t1449;
  const double _t2302 = _t186*_t2085;
  const double _t2303 = _t111*_t2288;
  const double _t2304 = 0.3e1*_t1405;
  const double _t2305 = 0.066333624000000008*_t546;
  const double _t2306 = 0.0024893595339022912*_t1332;
  const double _t2307 = 0.18653999999999998*_t33;
  const double _t2308 = _t1334*_t2307;
  const double _t2309 = _t2298*_t595;
  const double _t2310 = 0.3e1*_t617;
  const double _t2311 = _t2310*_t635;
  const double _t2312 = 0.6e1*_t1462;
  const double _t2313 = 0.3e1*_t605*_t71;
  const double _t2314 = _t2310*_t624;
  const double _t2315 = _t1464*_t2216;
  const double _t2316 = 0.3e1*_t1808;
  const double _t2317 = -6.1779868122125942e-6*_t19 - 0.00032570253728619983;
  const double _t2318 = 9.2669802183188931e-6*_t19 + 0.00048855380592929983;
#endif

  const double f = _t121*_t123 + _t53*_t70;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t123*_t197 + _t139*_t70 + _t162;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t123*_t326 + _t210*_t70 + _t213 + _t253 + _t263;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t123*(_t120*(1.5488399999999998*_hc2[0]*_t102*_t109*_t12*_t34*_t35*_t386*_t76*_t81*_t89*_t95 + 0.072230153399999997*_t102*_t109*_t124*_t165*_t37*_t386*_t81*_t89*_t95 + 3.0976799999999995*_t102*_t12*_t184*_t312*_t34*_t35*_t386*_t76*_t81*_t89*_t95 - _t273*_t386*_t392*_t394 - 0.024076717800000001*_t387*_t388 - 0.048153435599999996*_t389*_t391) + _t196*(_t109*_t409*_t410 - 2.9846399999999997*_t165*_t180*_t415 + 7.4615999999999998*_t185*_t294*_t299*_t389 + _t223*_t389*_t407*(-0.00010335680476818541*_t101 + 0.023198114399999997*_t93) - 0.37307999999999997*_t386*_t399 + _t387*_t405*(0.00012919600596023178*_t13*_t91 - 0.028997643*_t93) + _t393*_t420 + 1.11924*_t401*_t402 - 0.74615999999999993*_t402*_t404 + _t406*_t420*_t422 - _t409*_t417 + 0.48e2*_t409*_t418 - _t411*_t413 + _t411*_t418*_t421 - 4.4769600000000001*_t415*_t416) + 0.3e1*_t278*_t395 + 0.3e1*_t279*_t315 + 0.2e1*_t315*_t427 + _t325*_t426 + _t338*_t70 - _t341 - _t342 - _t345 - _t371 - _t376 - _t379 - _t385 + 0.3e1*_t396*_t397 + _t396*_t430) - _t338*_t70 + _t341 + _t342 + _t345 + _t371 + _t376 + _t379 + _t385;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t121*_t431;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t197*_t431;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t326*_t431;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t121*_t432;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t197*_t432;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t121*_t122*(_hc4[3] - _hc5[3]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t123*_t639 + _t161*_t539 + _t496*_t70;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t123*_t877 + _t211*_t539 + _t377*_t539 + _t641 + _t689*_t70 + _t761;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t123*(_t1012*_t427 + _t120*(1.5488399999999998*_hc2[0]*_hc2[10]*_t102*_t109*_t12*_t264*_t34*_t35*_t76*_t81*_t89*_t95 + 0.0080255725999999993*_hc2[1]*_hc2[11]*_t102*_t108*_t109*_t124*_t37*_t81*_t89*_t95 + 1.2906999999999997*_hc2[1]*_hc2[11]*_t102*_t109*_t12*_t34*_t35*_t71*_t76*_t81*_t89*_t95 + 0.25813999999999998*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t35*_t801*_t81*_t89*_t95 + 0.044140649299999994*_hc2[10]*_t102*_t109*_t124*_t165*_t264*_t37*_t81*_t89*_t95 + 3.0976799999999995*_hc2[10]*_t102*_t12*_t184*_t264*_t312*_t34*_t35*_t76*_t81*_t89*_t95 - _t1004*_t1005 - _t1006*_t269*_t593 - _t1006*_t284*_t552 - _t1007*_t277 - _t1009*_t277 - _t1010*_t1011 + 0.0080255725999999993*_t102*_t108*_t109*_t114*_t124*_t264*_t37*_t591*_t81*_t89 + 5.3550272506794784e-5*_t102*_t108*_t109*_t124*_t264*_t37*_t38*_t81*_t89*_t95 + 0.0080255725999999993*_t102*_t108*_t109*_t124*_t264*_t37*_t567*_t573*_t81*_t95 + 0.091794583999999999*_t102*_t108*_t12*_t193*_t264*_t35*_t60*_t76*_t81*_t89*_t95 + 1.0325599999999999*_t102*_t108*_t193*_t264*_t34*_t35*_t436*_t76*_t81*_t89*_t95 + 0.64534999999999987*_t102*_t109*_t114*_t12*_t264*_t34*_t35*_t591*_t71*_t76*_t81*_t89 + 0.64534999999999987*_t102*_t109*_t12*_t264*_t34*_t35*_t552*_t71*_t81*_t89*_t95 + 0.64534999999999987*_t102*_t109*_t12*_t264*_t34*_t35*_t567*_t573*_t71*_t76*_t81*_t95 + 0.0043060688731742348*_t102*_t109*_t12*_t264*_t34*_t71*_t76*_t81*_t89*_t95 + 0.022948646*_t102*_t12*_t264*_t35*_t60*_t76*_t79*_t81*_t89*_t95 + 0.0200639315*_t102*_t12*_t264*_t37*_t71*_t79*_t81*_t89*_t95 + 0.0017836835103499998*_t102*_t124*_t264*_t34*_t37*_t71*_t79*_t81*_t89*_t95 + 0.25813999999999998*_t102*_t264*_t34*_t35*_t436*_t76*_t79*_t81*_t89*_t95 + 0.0080255725999999993*_t108*_t109*_t124*_t264*_t37*_t564*_t81*_t89*_t95 + 0.64534999999999987*_t109*_t12*_t264*_t34*_t35*_t564*_t71*_t76*_t81*_t89*_t95 - 0.0014269468082799999*_t163*_t284*_t292*_t34 - _t174*_t269*_t594 - 0.032102290399999997*_t193*_t391*_t978 - _t264*_t786 - 0.01003196575*_t265*_t71*_t803 - 6.693784063349348e-5*_t265*_t984 - _t268*_t780 - _t269*_t273*_t394*_t996 - _t270*_t772 - _t271*_t632 - _t271*_t787 - 0.0034448550985393879*_t276*_t771 - _t285*_t982 - 0.012038358899999999*_t388*_t978 - _t766*_t979*_t980 - 0.01003196575*_t783*_t997 - _t980*_t987 - _t988*_t990 - 1.2906999999999997*_t992*_t994 - 0.11474323*_t994*_t995) - _t161*(_t1*_t198*_t21*_t56*_t58*_t60*_t62*_t63*_t64*(_t13*_t454*(_t19*(-_t1014 - 0.0029161927482479993*rs) + _t4*(-_t1013 - 0.0058323854964959987)) - _t920) + _t11*_t198*_t21*_t220*_t222*_t58*_t63*_t64*(_t13*_t454*(_t19*(-3.0080819357299356e-6*_t4 - 1.8792923596960608e-6*rs - 4.0949070992900798e-5) + _t4*(-3.0080819357299356e-6*_t19 - 3.7585847193921217e-6)) - _t919) + _t158*_t198*_t21*_t56*_t57*_t60*_t62*_t63*_t64*(_t455*(_t1015*_t4 + _t1016*_t19) + _t921) + _t198*_t21*_t220*_t249*_t56*_t60*_t62*_t63*_t64*(_t13*_t454*(_t19*(-0.0093355849416959999*_t4 - 0.0058323854964959987*rs - 0.12708547795756797) + _t4*(-0.0093355849416959999*_t19 - 0.011664770992991997)) - _t923) - _t973) + _t196*(0.24e2*_hc2[0]*_hc2[10]*_t109*_t264*_t34*_t35*_t76*_t81*_t87*_t89*_t95 + 0.72e2*_hc2[1]*_hc2[11]*_t102*_t108*_t112*_t113*_t114*_t193*_t56*_t60*_t89 + 0.49743999999999999*_hc2[1]*_hc2[11]*_t102*_t113*_t114*_t193*_t288*_t34*_t35*_t37*_t76*_t89*rs + 0.12436*_hc2[1]*_hc2[11]*_t108*_t109*_t37*_t81*_t87*_t89*_t95*rs + 0.20e2*_hc2[1]*_hc2[11]*_t109*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + 0.8e1*_hc2[1]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t76*_t862*_t89 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t801*_t81*_t87*_t89*_t95 + 0.0077327047999999994*_hc2[10]*_t102*_t11*_t113*_t114*_t193*_t222*_t264*_t406*_t89 + 0.192e3*_hc2[10]*_t102*_t112*_t113*_t114*_t165*_t193*_t264*_t56*_t60*_t89 + 0.192e3*_hc2[10]*_t102*_t112*_t113*_t114*_t264*_t406*_t422*_t56*_t60*_t89 + 4.7256799999999997*_hc2[10]*_t102*_t113*_t114*_t184*_t193*_t264*_t34*_t35*_t37*_t76*_t89*rs - 1.7410399999999999*_hc2[10]*_t1033*_t1035*_t165 - 2.9846399999999997*_hc2[10]*_t1035*_t1036 + 0.68398000000000003*_hc2[10]*_t109*_t165*_t264*_t37*_t81*_t87*_t89*_t95*rs + 0.48e2*_hc2[10]*_t184*_t264*_t312*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - 0.18653999999999998*_hc2[10]*_t264*_t399 - _t1004*_t851 - _t1010*_t1044 - _t1017*_t1024*_t300 - 0.12436*_t1017*_t282 - 0.49743999999999999*_t1018*_t284*_t286 - 0.0010372331391259547*_t1019*_t264*rs - _t102*_t1029*_t1038 + 0.199000872*_t102*_t108*_t109*_t113*_t114*_t264*_t35*_t37*_t60*_t76*_t89*rs + 0.36e2*_t102*_t108*_t112*_t113*_t114*_t193*_t264*_t502*_t60*_t89 + 0.36e2*_t102*_t108*_t112*_t113*_t114*_t193*_t264*_t56*_t567*_t573*_t60 + 0.36e2*_t102*_t108*_t112*_t113*_t193*_t264*_t56*_t60*_t628*_t633*_t89 + 0.36e2*_t102*_t108*_t113*_t114*_t193*_t264*_t56*_t60*_t623*_t76*_t89 + 0.49743999999999999*_t102*_t113*_t114*_t193*_t264*_t288*_t34*_t35*_t37*_t567*_t573*_t76*rs + 0.24872*_t102*_t113*_t114*_t193*_t264*_t288*_t34*_t35*_t37*_t623*_t89*rs + 0.49743999999999999*_t102*_t113*_t114*_t193*_t264*_t288*_t34*_t37*_t38*_t502*_t76*_t89*rs + 0.49743999999999999*_t102*_t113*_t193*_t264*_t288*_t34*_t35*_t37*_t628*_t633*_t76*_t89*rs - 0.0077327047999999994*_t102*_t405*_t978 - 0.053379640482519379*_t1021*_t276 - _t1022*_t285 - _t1023*_t980 - _t1025*_t824 - _t1025*_t826 - _t1026*_t988 - _t1027*_t1028*_t115 - _t1027*_t1039*_t1047 - _t1029*_t413 - _t1030*_t1031 - _t1030*_t1032 - _t1034*_t392*_t589*_t822 - _t1034*_t866 - _t1037*_t417*_t996 - _t1037*_t593*_t822 - 0.27981*_t1039*_t264*_t295 - _t1040*_t1041 - _t1041*_t1042 - _t1043*_t276 - 0.12e2*_t1045*_t1057 - _t1046*_t849 - _t1046*_t875 - _t1048*_t849 - _t1048*_t875 - _t1058*_t1060 - 0.15544999999999998*_t1061*_t264*_t286 + 0.12436*_t108*_t109*_t114*_t264*_t37*_t591*_t81*_t87*_t89*rs + 0.00082978651130076373*_t108*_t109*_t264*_t37*_t38*_t81*_t87*_t89*_t95*rs + 0.12436*_t108*_t109*_t264*_t37*_t567*_t573*_t81*_t87*_t95*rs + 0.12436*_t108*_t109*_t264*_t37*_t589*_t81*_t89*_t95*rs + _t108*_t112*_t113*_t114*_t193*_t264*_t505*_t56*_t89*(0.057036207732487187*_t13*_t91 - 12.801600000000001*_t93) + _t108*_t112*_t113*_t114*_t193*_t264*_t56*_t60*_t89*(_t1053 + _t558*(_t1051*_t4 + _t1052*_t19)) + 1.4224000000000001*_t108*_t193*_t264*_t35*_t60*_t76*_t81*_t87*_t89*_t95 + _t109*_t11*_t113*_t114*_t222*_t264*_t288*_t34*_t89*(-3.0628066479638945e-6*_t101 + 0.00068743745671999998*_t93) + _t109*_t11*_t113*_t114*_t222*_t264*_t288*_t89*(2.5839201192046355e-5*_t11*_t91 + _t13*_t557*(_t19*(-1.5422041100802222e-8*_t4 - 4.065238458209332e-7*rs - 1.2891694258735766e-5) + _t4*(-1.5422041100802222e-8*_t19 - 8.1304769164186641e-7)) - 0.0019331761999999998*_t560 - 0.0019331761999999998*_t561) + _t109*_t112*_t113*_t114*_t264*_t505*_t56*_t71*_t89*(-0.019012069244162398*_t101 + 4.2672000000000008*_t93) + _t109*_t112*_t113*_t114*_t264*_t56*_t60*_t71*_t89*(0.16039428496199998*_t11*_t91 + _t13*_t557*(_t1049 + _t19*(-_t1050 - 0.080023916653241017)) - 0.12e2*_t560 - 0.12e2*_t561) + 0.10e2*_t109*_t114*_t264*_t34*_t35*_t591*_t71*_t76*_t81*_t87*_t89 + 0.10e2*_t109*_t264*_t34*_t35*_t552*_t71*_t81*_t87*_t89*_t95 + 0.10e2*_t109*_t264*_t34*_t35*_t567*_t573*_t71*_t76*_t81*_t87*_t95 + 0.10e2*_t109*_t264*_t34*_t35*_t589*_t71*_t76*_t81*_t89*_t95 + 0.066724550603149224*_t109*_t264*_t34*_t71*_t76*_t81*_t87*_t89*_t95 + _t112*_t113*_t114*_t264*_t288*_t312*_t505*_t56*_t89*(-0.038024138488324796*_t101 + 8.5344000000000015*_t93) + _t112*_t113*_t114*_t264*_t288*_t312*_t56*_t60*_t89*(0.32078856992399996*_t11*_t91 + _t13*_t557*(_t19*(-0.00019146158866390628*_t4 - 0.0050469131058526366*rs - 0.16004783330648203) + _t4*(-0.00019146158866390628*_t19 - 0.010093826211705273)) - 0.24e2*_t560 - 0.24e2*_t561) + 0.49743999999999999*_t113*_t114*_t193*_t264*_t288*_t34*_t35*_t37*_t564*_t76*_t89*rs - _t177*_t269*_t691 - _t183*_t836*_t862 - 0.0019331761999999998*_t223*_t289*_t872 - 0.0019331761999999998*_t264*_t288*_t290*_t611 + 0.027639010000000002*_t264*_t34*_t37*_t71*_t79*_t81*_t87*_t89*_t95*rs + 0.35560000000000003*_t264*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 - _t264*_t835 - _t267*_t281*_t589 - 0.55962000000000001*_t269*_t295*_t635 - _t269*_t870 - _t271*_t842 - _t281*_t607*_t997 - _t284*_t605*_t822 - 0.0019331761999999998*_t291*_t443*_t828 - 0.55962000000000001*_t292*_t299*_t829*_t999*rs - _t814*_t941*_t993 - _t863*(0.062179999999999999*_t1000 + _t1002*_t1054 - 0.00041489325565038187*_t1003 + _t856*_t999 + _t998*(_t856 + 0.062179999999999999))) + _t278*_t763 + _t280*_t876 + _t315*_t762 - _t339*_t598 - _t384*_t598 + _t395*_t977 + _t396*_t974 + _t397*_t976 + _t426*_t764 + _t430*_t975 - _t598*_t881 - _t598*_t882 + _t70*_t916 - _t878 - _t880 - _t885 - _t917 - _t918) + _t161*(_t1*_t198*_t21*_t56*_t58*_t60*_t62*_t63*_t64*(-0.12e2*_t456 - _t920) + _t11*_t198*_t21*_t220*_t222*_t58*_t63*_t64*(-0.0077332022480000005*_t456 - _t919) + _t158*_t198*_t21*_t56*_t57*_t60*_t62*_t63*_t64*_t922 + _t198*_t21*_t220*_t249*_t56*_t60*_t62*_t63*_t64*(-0.24e2*_t456 - _t923) - _t973) + _t339*_t539 + _t384*_t539 + _t539*_t881 + _t539*_t882 - _t70*_t916 + _t878 + _t880 + _t885 + _t917 + _t918;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t431*_t639;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _t431*_t877;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _t432*_t639;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1062*_t539 + _t1070*_t1071 + _t1192*_t70 + _t123*_t1489 + _t1288*_t161;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t1070*_t1507 + _t1071*_t1506 + _t123*(_t1012*_t762 + _t120*(1.5488399999999998*_hc2[0]*_hc2[1]*_t102*_t109*_t12*_t1304*_t34*_t35*_t76*_t81*_t89*_t95 + 0.045897291999999999*_hc2[0]*_hc2[1]*_t102*_t114*_t12*_t35*_t591*_t60*_t76*_t79*_t81*_t89 + 0.51627999999999996*_hc2[0]*_hc2[1]*_t102*_t114*_t34*_t35*_t436*_t591*_t76*_t79*_t81*_t89 + 0.045897291999999999*_hc2[0]*_hc2[1]*_t102*_t12*_t35*_t552*_t60*_t79*_t81*_t89*_t95 + 0.045897291999999999*_hc2[0]*_hc2[1]*_t102*_t12*_t35*_t567*_t573*_t60*_t76*_t79*_t81*_t95 + 0.0003062476182601516*_hc2[0]*_hc2[1]*_t102*_t12*_t60*_t76*_t79*_t81*_t89*_t95 + 0.51627999999999996*_hc2[0]*_hc2[1]*_t102*_t34*_t35*_t436*_t552*_t79*_t81*_t89*_t95 + 0.51627999999999996*_hc2[0]*_hc2[1]*_t102*_t34*_t35*_t436*_t567*_t573*_t76*_t79*_t81*_t95 + 0.0034448550985393879*_hc2[0]*_hc2[1]*_t102*_t34*_t436*_t76*_t79*_t81*_t89*_t95 + 0.045897291999999999*_hc2[0]*_hc2[1]*_t12*_t35*_t564*_t60*_t76*_t79*_t81*_t89*_t95 + 0.51627999999999996*_hc2[0]*_hc2[1]*_t34*_t35*_t436*_t564*_t76*_t79*_t81*_t89*_t95 + 0.045897291999999999*_hc2[0]*_hc2[11]*_t102*_t12*_t35*_t60*_t76*_t79*_t81*_t89*_t95 + 0.51627999999999996*_hc2[0]*_hc2[11]*_t102*_t34*_t35*_t436*_t76*_t79*_t81*_t89*_t95 - _hc2[0]*_t1696*_t785 + 0.0080255725999999993*_hc2[1]*_hc2[10]*_t102*_t108*_t109*_t114*_t124*_t37*_t591*_t81*_t89 + 5.3550272506794784e-5*_hc2[1]*_hc2[10]*_t102*_t108*_t109*_t124*_t37*_t38*_t81*_t89*_t95 + 0.0080255725999999993*_hc2[1]*_hc2[10]*_t102*_t108*_t109*_t124*_t37*_t567*_t573*_t81*_t95 + 0.183589168*_hc2[1]*_hc2[10]*_t102*_t108*_t12*_t193*_t35*_t60*_t76*_t81*_t89*_t95 + 2.0651199999999998*_hc2[1]*_hc2[10]*_t102*_t108*_t193*_t34*_t35*_t436*_t76*_t81*_t89*_t95 + 1.2906999999999997*_hc2[1]*_hc2[10]*_t102*_t109*_t114*_t12*_t34*_t35*_t591*_t71*_t76*_t81*_t89 + 1.2906999999999997*_hc2[1]*_hc2[10]*_t102*_t109*_t12*_t34*_t35*_t552*_t71*_t81*_t89*_t95 + 1.2906999999999997*_hc2[1]*_hc2[10]*_t102*_t109*_t12*_t34*_t35*_t567*_t573*_t71*_t76*_t81*_t95 + 0.0086121377463484697*_hc2[1]*_hc2[10]*_t102*_t109*_t12*_t34*_t71*_t76*_t81*_t89*_t95 + 0.045897291999999999*_hc2[1]*_hc2[10]*_t102*_t12*_t35*_t60*_t76*_t79*_t81*_t89*_t95 + 0.016051145199999999*_hc2[1]*_hc2[10]*_t102*_t12*_t37*_t71*_t79*_t81*_t89*_t95 + 0.0014269468082799999*_hc2[1]*_hc2[10]*_t102*_t124*_t34*_t37*_t71*_t79*_t81*_t89*_t95 + 0.51627999999999996*_hc2[1]*_hc2[10]*_t102*_t34*_t35*_t436*_t76*_t79*_t81*_t89*_t95 + 0.0080255725999999993*_hc2[1]*_hc2[10]*_t108*_t109*_t124*_t37*_t564*_t81*_t89*_t95 + 1.2906999999999997*_hc2[1]*_hc2[10]*_t109*_t12*_t34*_t35*_t564*_t71*_t76*_t81*_t89*_t95 + 0.0040127862999999996*_hc2[1]*_hc2[16]*_t102*_t108*_t109*_t124*_t37*_t81*_t89*_t95 + 0.64534999999999987*_hc2[1]*_hc2[16]*_t102*_t109*_t12*_t34*_t35*_t71*_t76*_t81*_t89*_t95 + 0.77441999999999989*_hc2[1]*_t102*_t1075*_t109*_t165*_t34*_t35*_t76*_t81*_t89*_t95 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t114*_t12*_t1407*_t165*_t34*_t35*_t76*_t81*_t89 + 0.25813999999999998*_hc2[1]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t552*_t591*_t81*_t89 + 0.25813999999999998*_hc2[1]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t567*_t573*_t591*_t76*_t81 + 0.0017224275492696939*_hc2[1]*_t102*_t109*_t114*_t12*_t165*_t34*_t591*_t76*_t81*_t89 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t12*_t1324*_t1325*_t165*_t34*_t35*_t573*_t76*_t81*_t95 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t12*_t1343*_t165*_t34*_t35*_t81*_t89*_t95 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t12*_t1354*_t165*_t34*_t35*_t567*_t76*_t81*_t95 + 0.25813999999999998*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t35*_t552*_t567*_t573*_t81*_t95 + 0.12906999999999999*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t35*_t591*_t628*_t633*_t76*_t81*_t89 + 0.0017224275492696939*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t552*_t81*_t89*_t95 + 0.0017224275492696939*_hc2[1]*_t102*_t109*_t12*_t165*_t34*_t567*_t573*_t76*_t81*_t95 + 0.0081605385176000012*_hc2[1]*_t102*_t109*_t12*_t165*_t35*_t505*_t76*_t81*_t89*_t95 + 0.020063931499999996*_hc2[1]*_t102*_t109*_t124*_t1304*_t165*_t37*_t81*_t89*_t95 + 0.091794583999999999*_hc2[1]*_t102*_t109*_t165*_t35*_t436*_t60*_t76*_t81*_t89*_t95 + 0.0080255725999999993*_hc2[1]*_t102*_t114*_t12*_t165*_t37*_t591*_t79*_t81*_t89 + 0.00071347340413999995*_hc2[1]*_t102*_t114*_t124*_t165*_t34*_t37*_t591*_t79*_t81*_t89 + 3.0976799999999995*_hc2[1]*_t102*_t12*_t1304*_t184*_t312*_t34*_t35*_t76*_t81*_t89*_t95 + 5.3550272506794784e-5*_hc2[1]*_t102*_t12*_t165*_t37*_t38*_t79*_t81*_t89*_t95 + 0.0080255725999999993*_hc2[1]*_t102*_t12*_t165*_t37*_t567*_t573*_t79*_t81*_t95 + 4.7606192258540566e-6*_hc2[1]*_t102*_t124*_t165*_t34*_t37*_t38*_t79*_t81*_t89*_t95 + 0.00071347340413999995*_hc2[1]*_t102*_t124*_t165*_t34*_t37*_t567*_t573*_t79*_t81*_t95 + 0.25813999999999998*_hc2[1]*_t109*_t114*_t12*_t165*_t34*_t35*_t564*_t591*_t76*_t81*_t89 + 0.12906999999999999*_hc2[1]*_t109*_t12*_t1375*_t165*_t34*_t35*_t76*_t81*_t89*_t95 + 0.25813999999999998*_hc2[1]*_t109*_t12*_t165*_t34*_t35*_t552*_t564*_t81*_t89*_t95 + 0.25813999999999998*_hc2[1]*_t109*_t12*_t165*_t34*_t35*_t564*_t567*_t573*_t76*_t81*_t95 + 0.0017224275492696939*_hc2[1]*_t109*_t12*_t165*_t34*_t564*_t76*_t81*_t89*_t95 + 0.0080255725999999993*_hc2[1]*_t12*_t165*_t37*_t564*_t79*_t81*_t89*_t95 + 0.00071347340413999995*_hc2[1]*_t124*_t165*_t34*_t37*_t564*_t79*_t81*_t89*_t95 - 0.016051145199999999*_hc2[1]*_t1676*_t193*_t391 + 1.2906999999999997*_hc2[10]*_hc2[11]*_t102*_t109*_t12*_t34*_t35*_t71*_t76*_t81*_t89*_t95 - _hc2[10]*_t1011*_t1709 + 0.25813999999999998*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t35*_t801*_t81*_t89*_t95 + 0.25813999999999998*_hc2[11]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t591*_t76*_t81*_t89 + 0.25813999999999998*_hc2[11]*_t102*_t109*_t12*_t165*_t34*_t35*_t552*_t81*_t89*_t95 + 0.25813999999999998*_hc2[11]*_t102*_t109*_t12*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t95 + 0.0017224275492696939*_hc2[11]*_t102*_t109*_t12*_t165*_t34*_t76*_t81*_t89*_t95 + 0.25813999999999998*_hc2[11]*_t109*_t12*_t165*_t34*_t35*_t564*_t76*_t81*_t89*_t95 - _hc2[11]*_t1299*_t170 - _hc2[11]*_t1315*_t170 - _hc2[16]*_t1675*_t767 + 0.12906999999999999*_hc2[17]*_t102*_t109*_t12*_t165*_t34*_t35*_t76*_t81*_t89*_t95 - _hc2[17]*_t170*_t174 - _t1005*_t1724 - _t1006*_t1689*_t392 - _t1007*_t1708 - 0.0017224275492696939*_t1008*_t1702 - 0.045897291999999999*_t1008*_t1707 - _t1009*_t1708 - _t1010*_t1343*_t174 + 0.022948646*_t102*_t12*_t35*_t60*_t71*_t79*_t801*_t81*_t89*_t95 + 0.25813999999999998*_t102*_t34*_t35*_t436*_t71*_t79*_t801*_t81*_t89*_t95 - _t1061*_t1680*_t979 - _t1061*_t174*_t801 - 0.00012685557125609201*_t111*_t1679 - _t125*_t1375*_t781 - 0.0040127862999999996*_t125*_t1710*_t782 - _t1299*_t1695 - _t1299*_t773 - _t1299*_t805 - 0.77441999999999989*_t1301*_t789 - _t1308*_t1685 - _t1308*_t1699 - _t1308*_t1727 - _t1309*_t1685 - _t1309*_t1699 - _t1309*_t1727 - _t1315*_t1695 - _t1315*_t773 - _t1315*_t805 - _t1327*_t1711 - _t1355*_t1711 - 0.12906999999999999*_t1376*_t789 - _t1383*_t1730 - _t1409*_t1730 - _t1475*_t1705 - _t1479*_t789 - _t1481*_t789 - _t1484*_t789 - 0.0081605385176000012*_t1516*_t171*_t272 - 0.0040127862999999996*_t167*_t594*_t780 - 0.0040127862999999996*_t1673*_t783 - _t1675*_t1676*_t388 - _t1677*_t982 - _t1678*_t292*_t390*_t765 - _t1678*_t782*_t981 - 5.3550272506794784e-5*_t1680*_t984 - 0.0003062476182601516*_t1681*_t775 - _t1683*_t174 - _t1684*_t987 - 2.5813999999999995*_t1688*_t992 - 0.22948646*_t1688*_t995 - _t1690*_t990 - 4.6465199999999989*_t1691*_t273 - 0.0080255725999999993*_t1692*_t783 - _t1693*_t780*_t97 - _t1693*_t803 - 2.6775136253397392e-5*_t1694*_t783 - _t1695*_t1704 - _t1696*_t1725 - _t1697*_t785 - _t1697*_t804 - 1.0325599999999999*_t1701*_t765 - 0.0017224275492696939*_t1702*_t565 - _t1703*_t1704 - _t1704*_t773 - _t1704*_t805 - 0.51627999999999996*_t1705*_t1706 - 0.045897291999999999*_t1707*_t565 - 0.091794583999999999*_t171*_t656*_t991 - _t1712*_t632 - _t1712*_t787 - 1.0325599999999999*_t1728*_t777 - _t1729*_t552*_t986 - _t1731*_t174 - _t1732*_t174 - 0.0034448550985393879*_t34*_t775*_t991 - 0.012038358899999999*_t37*_t782*_t991 - 0.0080255725999999993*_t765*_t766*_t780 - 0.0068897101970787757*_t771*_t778 - _t772*_t802) - _t1290*_t1507 - _t1291*_t1506 + _t1411*_t395 - _t1412*_t211 - _t1412*_t377 + _t1488*_t279 + _t1488*_t427 - _t1490*_t598 - _t1491*_t1658 - _t1493*_t598 - _t1494 - _t1508 + _t1566*_t70 - _t1657 - _t1658*_t383 + _t1659*_t397 + _t1659*_t430 + _t1674*_t876 + _t196*(0.24e2*_hc2[0]*_hc2[1]*_t109*_t1304*_t34*_t35*_t76*_t81*_t87*_t89*_t95 + 0.71120000000000005*_hc2[0]*_hc2[1]*_t114*_t35*_t591*_t60*_t76*_t79*_t81*_t87*_t89 + 0.71120000000000005*_hc2[0]*_hc2[1]*_t35*_t552*_t60*_t79*_t81*_t87*_t89*_t95 + 0.71120000000000005*_hc2[0]*_hc2[1]*_t35*_t567*_t573*_t60*_t76*_t79*_t81*_t87*_t95 + 0.71120000000000005*_hc2[0]*_hc2[1]*_t35*_t589*_t60*_t76*_t79*_t81*_t89*_t95 + 0.0047454500388959732*_hc2[0]*_hc2[1]*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 0.71120000000000005*_hc2[0]*_hc2[11]*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 0.176889664*_hc2[1]*_hc2[10]*_t102*_t108*_t109*_t113*_t114*_t35*_t37*_t60*_t76*_t89*rs + 0.72e2*_hc2[1]*_hc2[10]*_t102*_t108*_t112*_t113*_t114*_t193*_t502*_t60*_t89 + 0.72e2*_hc2[1]*_hc2[10]*_t102*_t108*_t112*_t113*_t114*_t193*_t56*_t567*_t573*_t60 + 0.72e2*_hc2[1]*_hc2[10]*_t102*_t108*_t112*_t113*_t193*_t56*_t60*_t628*_t633*_t89 + 0.72e2*_hc2[1]*_hc2[10]*_t102*_t108*_t113*_t114*_t193*_t56*_t60*_t623*_t76*_t89 + 8.5344000000000015*_hc2[1]*_hc2[10]*_t102*_t109*_t112*_t113*_t114*_t505*_t56*_t71*_t89 + 17.068800000000003*_hc2[1]*_hc2[10]*_t102*_t112*_t113*_t114*_t288*_t312*_t505*_t56*_t89 + 0.49743999999999999*_hc2[1]*_hc2[10]*_t102*_t113*_t114*_t193*_t288*_t34*_t35*_t37*_t567*_t573*_t76*rs + 0.24872*_hc2[1]*_hc2[10]*_t102*_t113*_t114*_t193*_t288*_t34*_t35*_t37*_t623*_t89*rs + 0.49743999999999999*_hc2[1]*_hc2[10]*_t102*_t113*_t114*_t193*_t288*_t34*_t37*_t38*_t502*_t76*_t89*rs + 0.49743999999999999*_hc2[1]*_hc2[10]*_t102*_t113*_t193*_t288*_t34*_t35*_t37*_t628*_t633*_t76*_t89*rs + 0.12436*_hc2[1]*_hc2[10]*_t108*_t109*_t114*_t37*_t591*_t81*_t87*_t89*rs + 0.00082978651130076373*_hc2[1]*_hc2[10]*_t108*_t109*_t37*_t38*_t81*_t87*_t89*_t95*rs + 0.12436*_hc2[1]*_hc2[10]*_t108*_t109*_t37*_t567*_t573*_t81*_t87*_t95*rs + 0.12436*_hc2[1]*_hc2[10]*_t108*_t109*_t37*_t589*_t81*_t89*_t95*rs + 0.72e2*_hc2[1]*_hc2[10]*_t108*_t112*_t113*_t114*_t193*_t56*_t564*_t60*_t89 + 2.8448000000000002*_hc2[1]*_hc2[10]*_t108*_t193*_t35*_t60*_t76*_t81*_t87*_t89*_t95 + 0.20e2*_hc2[1]*_hc2[10]*_t109*_t114*_t34*_t35*_t591*_t71*_t76*_t81*_t87*_t89 + 0.20e2*_hc2[1]*_hc2[10]*_t109*_t34*_t35*_t552*_t71*_t81*_t87*_t89*_t95 + 0.20e2*_hc2[1]*_hc2[10]*_t109*_t34*_t35*_t567*_t573*_t71*_t76*_t81*_t87*_t95 + 0.20e2*_hc2[1]*_hc2[10]*_t109*_t34*_t35*_t589*_t71*_t76*_t81*_t89*_t95 + 0.13344910120629845*_hc2[1]*_hc2[10]*_t109*_t34*_t71*_t76*_t81*_t87*_t89*_t95 + 0.49743999999999999*_hc2[1]*_hc2[10]*_t113*_t114*_t193*_t288*_t34*_t35*_t37*_t564*_t76*_t89*rs + 0.022111208*_hc2[1]*_hc2[10]*_t34*_t37*_t71*_t79*_t81*_t87*_t89*_t95*rs + 0.71120000000000005*_hc2[1]*_hc2[10]*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 0.36e2*_hc2[1]*_hc2[16]*_t102*_t108*_t112*_t113*_t114*_t193*_t56*_t60*_t89 + 0.24872*_hc2[1]*_hc2[16]*_t102*_t113*_t114*_t193*_t288*_t34*_t35*_t37*_t76*_t89*rs + 0.062179999999999999*_hc2[1]*_hc2[16]*_t108*_t109*_t37*_t81*_t87*_t89*_t95*rs + 0.10e2*_hc2[1]*_hc2[16]*_t109*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + 2.8448000000000002*_hc2[1]*_t102*_t109*_t112*_t113*_t114*_t165*_t502*_t505*_t89 + 2.8448000000000002*_hc2[1]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t567*_t573 + 2.8448000000000002*_hc2[1]*_t102*_t109*_t112*_t113*_t165*_t505*_t56*_t628*_t633*_t89 + 2.8448000000000002*_hc2[1]*_t102*_t109*_t113*_t114*_t165*_t505*_t56*_t623*_t76*_t89 + 0.044222416000000001*_hc2[1]*_t102*_t109*_t113*_t114*_t184*_t35*_t37*_t567*_t573*_t60*_t76*rs + 0.022111208*_hc2[1]*_t102*_t109*_t113*_t114*_t184*_t35*_t37*_t60*_t623*_t89*rs + 0.044222416000000001*_hc2[1]*_t102*_t109*_t113*_t114*_t184*_t37*_t38*_t502*_t60*_t76*_t89*rs + 0.044222416000000001*_hc2[1]*_t102*_t109*_t113*_t184*_t35*_t37*_t60*_t628*_t633*_t76*_t89*rs + 0.75870816000000019*_hc2[1]*_t102*_t112*_t113*_t114*_t1199*_t184*_t193*_t56*_t89 + 0.192e3*_hc2[1]*_t102*_t112*_t113*_t114*_t1304*_t165*_t193*_t56*_t60*_t89 + 0.192e3*_hc2[1]*_t102*_t112*_t113*_t114*_t1304*_t406*_t422*_t56*_t60*_t89 + 0.4e1*_hc2[1]*_t102*_t112*_t113*_t114*_t1324*_t1325*_t184*_t193*_t56*_t573*_t60 + 0.4e1*_hc2[1]*_t102*_t112*_t113*_t114*_t1354*_t184*_t193*_t56*_t567*_t60 + 0.8e1*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t567*_t573*_t60 + 0.00035617325225537771*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t60*_t89 + 0.4e1*_hc2[1]*_t102*_t112*_t113*_t1469*_t1470*_t184*_t193*_t56*_t60*_t633*_t89 + 0.4e1*_hc2[1]*_t102*_t112*_t113*_t1485*_t184*_t193*_t56*_t60*_t628*_t89 + 0.8e1*_hc2[1]*_t102*_t112*_t113*_t184*_t193*_t502*_t60*_t628*_t633*_t89 + 0.8e1*_hc2[1]*_t102*_t112*_t113*_t184*_t193*_t56*_t567*_t573*_t60*_t628*_t633 + 2.23848*_hc2[1]*_t102*_t113*_t114*_t1304*_t184*_t193*_t34*_t35*_t37*_t76*_t89*rs + 0.4e1*_hc2[1]*_t102*_t113*_t114*_t1453*_t184*_t193*_t56*_t60*_t76*_t89 + 0.8e1*_hc2[1]*_t102*_t113*_t114*_t184*_t193*_t502*_t60*_t623*_t76*_t89 + 0.4e1*_hc2[1]*_t102*_t113*_t114*_t184*_t193*_t552*_t56*_t60*_t623*_t89 + 0.8e1*_hc2[1]*_t102*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60*_t623*_t76 + 0.8e1*_hc2[1]*_t102*_t113*_t184*_t193*_t56*_t60*_t623*_t628*_t633*_t76*_t89 - 0.24872*_hc2[1]*_t1024*_t1734*_t299 + 2.8448000000000002*_hc2[1]*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t564*_t89 + 0.044222416000000001*_hc2[1]*_t109*_t113*_t114*_t184*_t35*_t37*_t564*_t60*_t76*_t89*rs + 0.2e1*_hc2[1]*_t109*_t114*_t1407*_t165*_t34*_t35*_t76*_t81*_t87*_t89 + 0.4e1*_hc2[1]*_t109*_t114*_t165*_t34*_t35*_t552*_t591*_t81*_t87*_t89 + 0.4e1*_hc2[1]*_t109*_t114*_t165*_t34*_t35*_t567*_t573*_t591*_t76*_t81*_t87 + 0.4e1*_hc2[1]*_t109*_t114*_t165*_t34*_t35*_t589*_t591*_t76*_t81*_t89 + 0.026689820241259689*_hc2[1]*_t109*_t114*_t165*_t34*_t591*_t76*_t81*_t87*_t89 + 0.31090000000000001*_hc2[1]*_t109*_t1304*_t165*_t37*_t81*_t87*_t89*_t95*rs + 0.2e1*_hc2[1]*_t109*_t1324*_t1325*_t165*_t34*_t35*_t573*_t76*_t81*_t87*_t95 + 0.2e1*_hc2[1]*_t109*_t1343*_t165*_t34*_t35*_t81*_t87*_t89*_t95 + 0.2e1*_hc2[1]*_t109*_t1354*_t165*_t34*_t35*_t567*_t76*_t81*_t87*_t95 + 0.2e1*_hc2[1]*_t109*_t1405*_t165*_t34*_t35*_t76*_t81*_t89*_t95 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t552*_t567*_t573*_t81*_t87*_t95 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t552*_t589*_t81*_t89*_t95 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t567*_t573*_t589*_t76*_t81*_t95 + 0.2e1*_hc2[1]*_t109*_t165*_t34*_t35*_t591*_t628*_t633*_t76*_t81*_t87*_t89 + 0.026689820241259689*_hc2[1]*_t109*_t165*_t34*_t552*_t81*_t87*_t89*_t95 + 0.026689820241259689*_hc2[1]*_t109*_t165*_t34*_t567*_t573*_t76*_t81*_t87*_t95 + 0.026689820241259689*_hc2[1]*_t109*_t165*_t34*_t589*_t76*_t81*_t89*_t95 + 0.12645136000000001*_hc2[1]*_t109*_t165*_t35*_t505*_t76*_t81*_t87*_t89*_t95 + 0.4e1*_hc2[1]*_t112*_t113*_t114*_t1375*_t184*_t193*_t56*_t60*_t89 + 0.8e1*_hc2[1]*_t112*_t113*_t114*_t184*_t193*_t502*_t564*_t60*_t89 + 0.8e1*_hc2[1]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t567*_t573*_t60 + 0.8e1*_hc2[1]*_t112*_t113*_t184*_t193*_t56*_t564*_t60*_t628*_t633*_t89 + 0.8e1*_hc2[1]*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t623*_t76*_t89 + 0.011055604*_hc2[1]*_t114*_t165*_t34*_t37*_t591*_t79*_t81*_t87*_t89*rs - _hc2[1]*_t1207*_t398*_t552 + 0.48e2*_hc2[1]*_t1304*_t184*_t312*_t34*_t35*_t76*_t81*_t87*_t89*_t95 + 7.3768020854637902e-5*_hc2[1]*_t165*_t34*_t37*_t38*_t79*_t81*_t87*_t89*_t95*rs + 0.011055604*_hc2[1]*_t165*_t34*_t37*_t567*_t573*_t79*_t81*_t87*_t95*rs + 0.011055604*_hc2[1]*_t165*_t34*_t37*_t589*_t79*_t81*_t89*_t95*rs + 0.72e2*_hc2[10]*_hc2[11]*_t102*_t108*_t112*_t113*_t114*_t193*_t56*_t60*_t89 + 0.20e2*_hc2[10]*_hc2[11]*_t109*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + 0.8e1*_hc2[10]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t76*_t862*_t89 - _hc2[10]*_t1044*_t1709 + 0.4e1*_hc2[10]*_t109*_t165*_t34*_t35*_t801*_t81*_t87*_t89*_t95 + 2.8448000000000002*_hc2[11]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t89 + 0.8e1*_hc2[11]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t60*_t89 + 0.8e1*_hc2[11]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60 + 0.8e1*_hc2[11]*_t102*_t112*_t113*_t184*_t193*_t56*_t60*_t628*_t633*_t89 + 0.8e1*_hc2[11]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t623*_t76*_t89 + 0.4e1*_hc2[11]*_t109*_t114*_t165*_t34*_t35*_t591*_t76*_t81*_t87*_t89 + 0.4e1*_hc2[11]*_t109*_t165*_t34*_t35*_t552*_t81*_t87*_t89*_t95 + 0.4e1*_hc2[11]*_t109*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t87*_t95 + 0.4e1*_hc2[11]*_t109*_t165*_t34*_t35*_t589*_t76*_t81*_t89*_t95 + 0.026689820241259689*_hc2[11]*_t109*_t165*_t34*_t76*_t81*_t87*_t89*_t95 + 0.8e1*_hc2[11]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t89 - _hc2[11]*_t1207*_t810 - _hc2[11]*_t1262*_t1414 - _hc2[11]*_t1416*_t403 - 0.4e1*_hc2[11]*_t1419 - _hc2[11]*_t1433*_t170 + 0.4e1*_hc2[17]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.2e1*_hc2[17]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _hc2[17]*_t400*_t604 - _hc2[17]*_t602 - _t1010*_t1343*_t179 - 0.00082978651130076373*_t1019*_t765*rs - _t102*_t1038*_t1744 + 0.71120000000000005*_t102*_t108*_t109*_t113*_t114*_t505*_t56*_t76*_t862*_t89 - 0.10675928096503876*_t1021*_t778 - _t1022*_t1677 - _t1023*_t1684 - _t1026*_t1690 - _t1028*_t299*_t616*_t765 - _t1031*_t1746 - _t1032*_t1746 - 0.74615999999999993*_t1033*_t1304*_t166*_t1747 - 1.4923199999999999*_t1036*_t1735*_t1747 - 0.24872*_t1039*_t1663 - _t1040*_t1754 - _t1042*_t1754 - _t1057*_t1606*_t765 - _t1058*_t1776 - _t1058*_t1777 - _t1059*_t1463*_t635 - _t1060*_t1430 - _t1061*_t287*_t765 - 0.72e2*_t107*_t1691 - _t116*_t1581*_t167*_t412 - _t1207*_t171*_t607 - _t1207*_t171*_t839 - _t1207*_t76*_t784*_t868 - _t1207*_t765*_t809 - _t1262*_t166*_t593*_t76*_t814 - _t1262*_t1698*_t552*_t814 - _t1262*_t607*_t775 - _t1304*_t1733*_t399 - _t1375*_t845 - _t1383*_t1800 - _t1405*_t167*_t176*_t97 - _t1409*_t1800 - _t1418*_t801 - _t1423*_t1695 - _t1423*_t1703 - _t1423*_t773 - _t1423*_t805 - _t1425*_t1762*_t1763 - _t1427*_t1766*_t616 - _t1433*_t773 - _t1434*_t862 - _t1441*_t1766 - _t1444*_t1766*_t612 - _t1445*_t802 - _t1447*_t145*_t171 - _t1447*_t833 - _t1449*_t847 - _t145*_t171*_t1769 - _t1453*_t836*_t838 - _t1459*_t765 - _t1482*_t1668 - _t1482*_t171*_t255 - _t1570*_t815 - _t1571*_t811 - 0.011794118347200002*_t1577*_t1739*_t319 - _t1595*_t855 - _t1661*_t1725 - _t1662*_t1752 - 0.49743999999999999*_t1663*_t635*_t76 - _t1664*_t1755 - _t1664*_t1764 - _t1664*_t400*_t813 - 5.5367132063098465e-6*_t1666*_t1739*_t1743 - _t1669*_t765 - _t1670*_t1795*_t564 - _t1671*_t1710*_t319 - _t1671*_t1795*_t611 - _t1672*_t1774 - _t1672*_t1796 - _t1672*_t1798 - _t1672*_t1799 - _t1683*_t179 - 3.5560000000000005*_t1687*_t1742 - _t1689*_t823 - _t1692*_t318*_t607 - _t1692*_t318*_t839 - 0.2e1*_t171*_t1789 - _t1712*_t842 - _t1724*_t851 - _t1729*_t1794 - _t1731*_t179 - _t1732*_t179 - _t1733*_t1734*_t282 - _t1735*_t404*_t423 - 2.8448000000000002*_t1736*_t1737 - _t1740*_t1758 - _t1740*_t1791 - _t1740*_t813 - _t1740*_t848 - _t1741*_t1758 - _t1741*_t1765 - _t1741*_t1791 - _t1741*_t813 - _t1741*_t848 - _t1743*_t292*_t300*_t800*_t828 - _t1744*_t413 - _t1745*_t824 - _t1745*_t826 - _t1748*_t607 - _t1748*_t839 - 0.16e2*_t1749*_t765 - _t1750*_t183*_t36*_t611 - _t1750*_t830*_t832 - _t1751*_t1761*_t89 - _t1753*_t849 - _t1753*_t875 - 2.8448000000000002*_t1756*_t816 - _t1757*_t1758 - _t1757*_t1791 - _t1759*_t1760 - _t1760*_t1768 - _t1761*_t502*_t611 - _t1762*_t1763*_t636 - 0.71120000000000005*_t1767*_t775 - _t1769*_t833 - _t1770*_t181*_t873 - _t1770*_t183*_t564 - _t1771*_t847 - _t1772*_t1773 - _t1772*_t1782 - _t1775*_t850 - _t1778*_t801 - _t1779*_t785 - _t1779*_t804 - _t1780*_t850 - _t1783*_t192 - 0.16e2*_t1790*_t777 - _t1792*_t318*_t768*_t831 - _t1793*_t607 - _t1793*_t839 - _t1803*_t1804 - _t1804*_t1807 - _t1806*_t850 - _t1809*_t850 - 0.00035617325225537771*_t191*_t812 - 0.00041489325565038187*_t286*_t594*_t769 - 0.0019656863912000003*_t316*_t60 + 0.35560000000000003*_t35*_t60*_t71*_t79*_t801*_t81*_t87*_t89*_t95 - 2.8448000000000002*_t564*_t816*_t819 - _t71*_t801*_t870 - 25.603200000000001*_t777*_t820 - _t863*(_t1020*_t797 + _t1020*_t800 + _t1054*_t1723 + _t124*_t857 - 0.0001475360417092758*_t1715 + 5.5367132063098465e-6*_t1717 - 0.00082978651130076373*_t1718 + _t1719*_t1788 - 0.00082978651130076373*_t1720 + _t1721*_t1788 + _t1784*_t37 + _t1784 - _t1785*_t37 - _t1785 + _t1786*_t37 + _t1786 + _t1787*_t37 + _t1787)) + _t763*_t977 + _t764*(0.71120000000000005*_hc2[0]*_hc2[1]*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 0.72e2*_hc2[1]*_hc2[10]*_t102*_t108*_t112*_t113*_t114*_t193*_t56*_t60*_t89 + 0.49743999999999999*_hc2[1]*_hc2[10]*_t102*_t113*_t114*_t193*_t288*_t34*_t35*_t37*_t76*_t89*rs + 0.12436*_hc2[1]*_hc2[10]*_t108*_t109*_t37*_t81*_t87*_t89*_t95*rs + 0.20e2*_hc2[1]*_hc2[10]*_t109*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + 2.8448000000000002*_hc2[1]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t89 + 0.044222416000000001*_hc2[1]*_t102*_t109*_t113*_t114*_t184*_t35*_t37*_t60*_t76*_t89*rs + 0.8e1*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t60*_t89 + 0.8e1*_hc2[1]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60 + 0.8e1*_hc2[1]*_t102*_t112*_t113*_t184*_t193*_t56*_t60*_t628*_t633*_t89 + 0.8e1*_hc2[1]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t623*_t76*_t89 + 0.4e1*_hc2[1]*_t109*_t114*_t165*_t34*_t35*_t591*_t76*_t81*_t87*_t89 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t552*_t81*_t87*_t89*_t95 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t87*_t95 + 0.4e1*_hc2[1]*_t109*_t165*_t34*_t35*_t589*_t76*_t81*_t89*_t95 + 0.026689820241259689*_hc2[1]*_t109*_t165*_t34*_t76*_t81*_t87*_t89*_t95 + 0.8e1*_hc2[1]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t89 + 0.011055604*_hc2[1]*_t165*_t34*_t37*_t79*_t81*_t87*_t89*_t95*rs + 0.8e1*_hc2[11]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.4e1*_hc2[11]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _t1026*_t777 - _t1031*_t825 - _t1032*_t825 - _t1207*_t811 - _t1262*_t815 - _t1423*_t171 - _t1433*_t171 - _t1459*_t784 - _t1660*_t808 - _t1661*_t170 - _t1662*_t813 - _t1662*_t848 - _t1663*_t300 - _t1664*_t1665 - _t1667*_t831 - _t1668*_t607 - _t1669*_t784 - _t1670*_t319*_t564 - _t1670*_t873 - _t1671*_t319*_t611 - _t1672*_t849 - _t1672*_t875 - 0.062179999999999999*_t1673*_t286 - _t181*_t840 - _t183*_t837 - _t317*_t773 - _t318*_t807 - 2.8448000000000002*_t821 - 0.2e1*_t852 - _t855*_t944 - 0.2e1*_t864) + _t974*_t976) + _t1288*_t211 + _t1288*_t377 + _t1490*_t539 + _t1491*_t1492 + _t1492*_t383 + _t1493*_t539 + _t1494 + _t1508 - _t1566*_t70 + _t1657;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t1489*_t431;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _t1070*_t1288*_t1836 + _t1071*(-_t1835 + _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(_t1817 + 1.4224000000000001*_t456) + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(0.009812883599999999*_t1128*_t1149*_t1151*_t13 - 0.2e1*_t1145 - 0.2e1*_t1148 - _t1818 - _t1819 - _t1820 + 0.058877301599999994*_t23*rs)) + _t123*(_t120*(0.13769187599999999*_hc2[0]*_hc2[10]*_t102*_t114*_t12*_t35*_t591*_t60*_t76*_t79*_t81*_t89 + 1.5488399999999998*_hc2[0]*_hc2[10]*_t102*_t114*_t34*_t35*_t436*_t591*_t76*_t79*_t81*_t89 + 0.13769187599999999*_hc2[0]*_hc2[10]*_t102*_t12*_t35*_t552*_t60*_t79*_t81*_t89*_t95 + 0.13769187599999999*_hc2[0]*_hc2[10]*_t102*_t12*_t35*_t567*_t573*_t60*_t76*_t79*_t81*_t95 + 0.00091874285478045481*_hc2[0]*_hc2[10]*_t102*_t12*_t60*_t76*_t79*_t81*_t89*_t95 + 1.5488399999999998*_hc2[0]*_hc2[10]*_t102*_t34*_t35*_t436*_t552*_t79*_t81*_t89*_t95 + 1.5488399999999998*_hc2[0]*_hc2[10]*_t102*_t34*_t35*_t436*_t567*_t573*_t76*_t79*_t81*_t95 + 0.010334565295618164*_hc2[0]*_hc2[10]*_t102*_t34*_t436*_t76*_t79*_t81*_t89*_t95 + 0.13769187599999999*_hc2[0]*_hc2[10]*_t12*_t35*_t564*_t60*_t76*_t79*_t81*_t89*_t95 + 1.5488399999999998*_hc2[0]*_hc2[10]*_t34*_t35*_t436*_t564*_t76*_t79*_t81*_t89*_t95 + 0.068845937999999995*_hc2[0]*_hc2[16]*_t102*_t12*_t35*_t60*_t76*_t79*_t81*_t89*_t95 + 0.77441999999999989*_hc2[0]*_hc2[16]*_t102*_t34*_t35*_t436*_t76*_t79*_t81*_t89*_t95 + 1.5488399999999998*_hc2[0]*_t102*_t109*_t12*_t2099*_t34*_t35*_t76*_t81*_t89*_t95 + 1.9360499999999998*_hc2[10]*_hc2[16]*_t102*_t109*_t12*_t34*_t35*_t71*_t76*_t81*_t89*_t95 + 2.3232599999999994*_hc2[10]*_t102*_t1075*_t109*_t165*_t34*_t35*_t76*_t81*_t89*_t95 + 0.38720999999999994*_hc2[10]*_t102*_t109*_t114*_t12*_t1407*_t165*_t34*_t35*_t76*_t81*_t89 + 0.77441999999999989*_hc2[10]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t552*_t591*_t81*_t89 + 0.77441999999999989*_hc2[10]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t567*_t573*_t591*_t76*_t81 + 0.0051672826478090818*_hc2[10]*_t102*_t109*_t114*_t12*_t165*_t34*_t591*_t76*_t81*_t89 + 0.38720999999999994*_hc2[10]*_t102*_t109*_t12*_t1324*_t1325*_t165*_t34*_t35*_t573*_t76*_t81*_t95 + 0.38720999999999994*_hc2[10]*_t102*_t109*_t12*_t1343*_t165*_t34*_t35*_t81*_t89*_t95 + 0.38720999999999994*_hc2[10]*_t102*_t109*_t12*_t1354*_t165*_t34*_t35*_t567*_t76*_t81*_t95 + 0.77441999999999989*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t35*_t552*_t567*_t573*_t81*_t95 + 0.38720999999999994*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t35*_t591*_t628*_t633*_t76*_t81*_t89 + 0.0051672826478090818*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t552*_t81*_t89*_t95 + 0.0051672826478090818*_hc2[10]*_t102*_t109*_t12*_t165*_t34*_t567*_t573*_t76*_t81*_t95 + 0.024481615552800005*_hc2[10]*_t102*_t109*_t12*_t165*_t35*_t505*_t76*_t81*_t89*_t95 + 0.27538375199999998*_hc2[10]*_t102*_t109*_t165*_t35*_t436*_t60*_t76*_t81*_t89*_t95 + 0.77441999999999989*_hc2[10]*_t109*_t114*_t12*_t165*_t34*_t35*_t564*_t591*_t76*_t81*_t89 + 0.38720999999999994*_hc2[10]*_t109*_t12*_t1375*_t165*_t34*_t35*_t76*_t81*_t89*_t95 + 0.77441999999999989*_hc2[10]*_t109*_t12*_t165*_t34*_t35*_t552*_t564*_t81*_t89*_t95 + 0.77441999999999989*_hc2[10]*_t109*_t12*_t165*_t34*_t35*_t564*_t567*_t573*_t76*_t81*_t95 + 0.0051672826478090818*_hc2[10]*_t109*_t12*_t165*_t34*_t564*_t76*_t81*_t89*_t95 + 0.38720999999999994*_hc2[16]*_t102*_t109*_t114*_t12*_t165*_t34*_t35*_t591*_t76*_t81*_t89 + 0.38720999999999994*_hc2[16]*_t102*_t109*_t12*_t165*_t34*_t35*_t552*_t81*_t89*_t95 + 0.38720999999999994*_hc2[16]*_t102*_t109*_t12*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t95 + 0.0025836413239045409*_hc2[16]*_t102*_t109*_t12*_t165*_t34*_t76*_t81*_t89*_t95 + 0.38720999999999994*_hc2[16]*_t109*_t12*_t165*_t34*_t35*_t564*_t76*_t81*_t89*_t95 - _hc2[16]*_t170*_t2096 + 0.12906999999999999*_hc2[19]*_t102*_t109*_t12*_t165*_t34*_t35*_t76*_t81*_t89*_t95 - _hc2[19]*_t170*_t174 + _hc3[9] - _t100*_t566*(-_t1357 + _t1366*(_t19*_t2194 - _t2193 - _t2195*_t467) + _t2183 + _t2185 + _t2186 + _t2188 - _t2190 - _t2197 - _t2200 - _t2203 - _t2205 + _t558*(_t1123*_t2192 - _t2191*_t467)) - _t1005*_t2174 - _t1007*_t2124 - _t1008*_t2110*_t98 - 0.0051672826478090818*_t1008*_t2114 - 0.13769187599999999*_t1008*_t2123 - _t1009*_t2124 + 0.20653781399999999*_t102*_t1075*_t35*_t60*_t71*_t76*_t79*_t81*_t89*_t95 + 0.27538375199999998*_t102*_t108*_t12*_t1304*_t193*_t35*_t60*_t76*_t81*_t89*_t95 + 3.0976799999999995*_t102*_t108*_t1304*_t193*_t34*_t35*_t436*_t76*_t81*_t89*_t95 + 1.9360499999999998*_t102*_t109*_t114*_t12*_t1304*_t34*_t35*_t591*_t71*_t76*_t81*_t89 + 1.9360499999999998*_t102*_t109*_t12*_t1304*_t34*_t35*_t552*_t71*_t81*_t89*_t95 + 1.9360499999999998*_t102*_t109*_t12*_t1304*_t34*_t35*_t567*_t573*_t71*_t76*_t81*_t95 + 0.012918206619522704*_t102*_t109*_t12*_t1304*_t34*_t71*_t76*_t81*_t89*_t95 + 0.034422968999999998*_t102*_t114*_t12*_t1407*_t35*_t60*_t71*_t76*_t79*_t81*_t89 + 0.068845937999999995*_t102*_t114*_t12*_t35*_t552*_t591*_t60*_t71*_t79*_t81*_t89 + 0.068845937999999995*_t102*_t114*_t12*_t35*_t567*_t573*_t591*_t60*_t71*_t76*_t79*_t81 + 0.0004593714273902274*_t102*_t114*_t12*_t591*_t60*_t71*_t76*_t79*_t81*_t89 + 0.38720999999999994*_t102*_t114*_t1407*_t34*_t35*_t436*_t71*_t76*_t79*_t81*_t89 + 0.77441999999999989*_t102*_t114*_t34*_t35*_t436*_t552*_t591*_t71*_t79*_t81*_t89 + 0.77441999999999989*_t102*_t114*_t34*_t35*_t436*_t567*_t573*_t591*_t71*_t76*_t79*_t81 + 0.0051672826478090818*_t102*_t114*_t34*_t436*_t591*_t71*_t76*_t79*_t81*_t89 + 0.0021764156226439209*_t102*_t1199*_t12*_t35*_t71*_t76*_t79*_t81*_t89*_t95 + 0.068845937999999995*_t102*_t12*_t1304*_t35*_t60*_t76*_t79*_t81*_t89*_t95 + 0.034422968999999998*_t102*_t12*_t1324*_t1325*_t35*_t573*_t60*_t71*_t76*_t79*_t81*_t95 + 0.034422968999999998*_t102*_t12*_t1343*_t35*_t60*_t71*_t79*_t81*_t89*_t95 + 0.034422968999999998*_t102*_t12*_t1354*_t35*_t567*_t60*_t71*_t76*_t79*_t81*_t95 + 3.0976799999999995*_t102*_t12*_t184*_t2099*_t312*_t34*_t35*_t76*_t81*_t89*_t95 + 0.068845937999999995*_t102*_t12*_t35*_t552*_t567*_t573*_t60*_t71*_t79*_t81*_t95 + 0.034422968999999998*_t102*_t12*_t35*_t591*_t60*_t628*_t633*_t71*_t76*_t79*_t81*_t89 + 0.0004593714273902274*_t102*_t12*_t552*_t60*_t71*_t79*_t81*_t89*_t95 + 0.0004593714273902274*_t102*_t12*_t567*_t573*_t60*_t71*_t76*_t79*_t81*_t95 + 0.77441999999999989*_t102*_t1304*_t34*_t35*_t436*_t76*_t79*_t81*_t89*_t95 + 0.38720999999999994*_t102*_t1324*_t1325*_t34*_t35*_t436*_t573*_t71*_t76*_t79*_t81*_t95 + 0.38720999999999994*_t102*_t1343*_t34*_t35*_t436*_t71*_t79*_t81*_t89*_t95 + 0.38720999999999994*_t102*_t1354*_t34*_t35*_t436*_t567*_t71*_t76*_t79*_t81*_t95 + 1.5488399999999998*_t102*_t1839*_t34*_t35*_t71*_t76*_t79*_t81*_t89*_t95 + 0.77441999999999989*_t102*_t34*_t35*_t436*_t552*_t567*_t573*_t71*_t79*_t81*_t95 + 0.38720999999999994*_t102*_t34*_t35*_t436*_t591*_t628*_t633*_t71*_t76*_t79*_t81*_t89 + 0.0051672826478090818*_t102*_t34*_t436*_t552*_t71*_t79*_t81*_t89*_t95 + 0.0051672826478090818*_t102*_t34*_t436*_t567*_t573*_t71*_t76*_t79*_t81*_t95 + 0.024481615552800005*_t102*_t35*_t436*_t505*_t71*_t76*_t79*_t81*_t89*_t95 + 1.9360499999999998*_t109*_t12*_t1304*_t34*_t35*_t564*_t71*_t76*_t81*_t89*_t95 + 0.068845937999999995*_t114*_t12*_t35*_t564*_t591*_t60*_t71*_t76*_t79*_t81*_t89 + 0.77441999999999989*_t114*_t34*_t35*_t436*_t564*_t591*_t71*_t76*_t79*_t81*_t89 + 0.034422968999999998*_t12*_t1375*_t35*_t60*_t71*_t76*_t79*_t81*_t89*_t95 + 0.068845937999999995*_t12*_t35*_t552*_t564*_t60*_t71*_t79*_t81*_t89*_t95 + 0.068845937999999995*_t12*_t35*_t564*_t567*_t573*_t60*_t71*_t76*_t79*_t81*_t95 + 0.0004593714273902274*_t12*_t564*_t60*_t71*_t76*_t79*_t81*_t89*_t95 - 1.1616299999999997*_t1300*_t564*_t99 - 2.3232599999999994*_t1301*_t1317 - 0.0077509239717136225*_t1301*_t540 - 8.1676239789982441e-5*_t1303 - 1.5488399999999998*_t1304*_t1701 - _t1304*_t2106 - _t1305*_t2096 - _t1305*_t2116 - _t1305*_t2118 - 0.00091874285478045481*_t1307*_t1681 - 0.010334565295618164*_t1307*_t34*_t991 - 1.5488399999999998*_t1310*_t1728 - 0.010334565295618164*_t1311*_t771 - _t1313*_t2105 - _t1313*_t2128 - _t1313*_t2129 - 0.77441999999999989*_t1317*_t1478 - 0.38720999999999994*_t1317*_t2132 - 0.38720999999999994*_t1317*_t2134 - _t1318*_t2108 - _t1318*_t2135 - _t1318*_t2137 - _t1318*_t2147 - _t1318*_t2157 - _t1343*_t1709*_t2098 - _t1344*_t2133 - _t1344*_t2145 - _t1344*_t2146 + 0.38720999999999994*_t1375*_t34*_t35*_t436*_t71*_t76*_t79*_t81*_t89*_t95 - _t1376*_t2130 - _t1377*_t2105 - _t1377*_t2128 - _t1377*_t2129 - _t1379*_t2096 - _t1379*_t2116 - _t1379*_t2118 - _t1380*_t2108 - _t1380*_t2135 - _t1380*_t2137 - _t1380*_t2147 - _t1380*_t2157 - _t1383*_t2215 - _t1384*_t2133 - _t1384*_t2145 - _t1384*_t2146 - _t1391*_t2119 - 1.5488399999999998*_t1391*_t2122 - _t1409*_t2215 - _t1410*_t2133 - _t1410*_t2145 - _t1410*_t2146 - 0.0025836413239045409*_t1478*_t540 - _t1486*_t2219 - 0.024481615552800005*_t1516*_t272*_t541 - _t1682*_t2098 - 0.77441999999999989*_t1700*_t2209 - _t1706*_t2119 - 1.5488399999999998*_t1706*_t2122 - _t174*_t2221 - _t1802*_t2219 - _t2097*_t2206 - _t2097*_t2207 - _t2097*_t2214 - _t2097*_t2220 - _t2099*_t273*_t392*_t394 - 0.77441999999999989*_t2100*_t992 - 0.068845937999999995*_t2100*_t995 - 1.5488399999999998*_t2102*_t989 - 3.8720999999999992*_t2104*_t992 - 0.34422968999999998*_t2104*_t995 - _t2106*_t2107 - _t2109*_t553*_t656 - _t2109*_t595*_t656 - _t2110*_t272*_t553 - _t2110*_t272*_t595 - _t2110*_t565*_t98 - _t2111*_t2112 - _t2111*_t2113 - _t2112*_t2208 - _t2113*_t2208 - 0.0051672826478090818*_t2114*_t565 - _t2116*_t2117 - _t2117*_t2118 - _t2121*_t99 - 0.13769187599999999*_t2123*_t565 - _t2125*_t2126 - _t2125*_t2127 - _t2126*_t2210 - _t2127*_t2210 - _t2130*_t2132 - _t2130*_t2134 - _t2138*_t541*_t985 - _t2140*_t99 - _t2144*_t99 - _t2149*_t99 - _t2153*_t99 - _t2156*_t99 - _t2158*_t99 - _t2182*_t99 - _t2211*_t2212 - _t2218*_t2250 + 0.77441999999999989*_t34*_t35*_t436*_t552*_t564*_t71*_t79*_t81*_t89*_t95 + 0.77441999999999989*_t34*_t35*_t436*_t564*_t567*_t573*_t71*_t76*_t79*_t81*_t95 + 0.0051672826478090818*_t34*_t436*_t564*_t71*_t76*_t79*_t81*_t89*_t95 - 0.27538375199999998*_t541*_t656*_t991 - 0.00091874285478045481*_t60*_t98*_t991) - _t1290*_t1412*_t1836 - _t1291*(-_t1835 + _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(_t1817 + _t455*(_t19*(0.00055328900087784965*_t4 + 0.00034566604709232955*rs + 0.0075319326602851962) + _t4*(0.00055328900087784965*_t19 + 0.00069133209418465911))) + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(_t1144*(_t19*(-_t1014 - 0.0029161927482479998*rs) + _t4*(-_t1013 - 0.0058323854964959995)) + 0.009812883599999999*_t1153 - _t1818 - _t1819 - _t1820 + 0.058877301599999994*_t1974 + _t455*(0.00038898270590399998*_t124 + _t1289*_t19 + _t453*_t467))) + 0.3e1*_t1411*_t763 - _t1412*_t1816 + 0.2e1*_t1488*_t1674 + 0.3e1*_t1488*_t762 - _t161*(_t1*_t1080*_t21*_t56*_t58*_t60*_t62*_t63*_t64*(_t13*_t454*(-_t1015*_t4 - _t1016*_t19) - _t921) + _t1080*_t158*_t21*_t56*_t57*_t60*_t62*_t63*_t64*(_t1998 + _t455*(_t19*(0.042010132237631996*_t4 + 0.026245734734231994*rs + 0.57188465080905593) + _t4*(0.042010132237631996*_t19 + 0.052491469468463989))) + _t1080*_t21*_t220*_t249*_t56*_t60*_t62*_t63*_t64*(_t13*_t454*(_t19*(-0.028006754825088*_t4 - 0.017497156489487995*rs - 0.38125643387270391) + _t4*(-0.028006754825088*_t19 - 0.03499431297897599)) - _t1999) + _t1199*_t21*_t56*_t57*_t58*_t62*_t63*_t64*(_t13*_t454*(_t19*(-0.00022134326480118376*_t4 - 0.00013828370213928647*rs - 0.003013149660747093) + _t4*(-0.00022134326480118376*_t19 - 0.00027656740427857294)) - _t1996) - _t2084 + _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(_t1144*(_t19*(0.0024898005039503237*_t4 + 0.0015554972119154833*rs + 0.033893696971283381) + _t4*(0.0024898005039503237*_t19 + 0.0031109944238309666)) + _t1997 + _t455*(-0.00020748337532919362*_t124 + _t19*(0.00041496675065838724*_t19 + 0.00051849907063849436) + _t467*(-0.00020748337532919362*_t4 - 0.00012962476765962359*rs - 0.002824474747606949))) + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(_t1135 + _t1144*(-_t19*_t1932 + _t1931 + _t1933*_t467) - _t1921 - _t1923 - _t1924 - _t1926 + _t1928 + _t1935 + _t1937 + _t1940 + _t1942 + _t455*(-_t1123*_t1930 + _t1929*_t467)) + _t21*_t57*_t58*_t60*_t62*_t63*_t64*(_t13*_t454*(_t19*(-1.0390892657469359e-7*_t4 - 6.4916865959189869e-8*rs - 1.4145139999555032e-6) + _t4*(-1.0390892657469359e-7*_t19 - 1.2983373191837974e-7)) - _t1995)) - _t1658*_t1810 - _t1658*_t382*(-_t1814 + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(_t13*_t454*(_t19*(-0.001166948117712*_t4 - 0.00072904818706199983*rs - 0.015885684744695996) + _t4*(-0.001166948117712*_t19 - 0.0014580963741239997)) - _t1811)) + _t1659*_t429*(0.12e2*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.6e1*_hc2[10]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 + _t108*_t109*_t112*_t113*_t114*_t505*_t56*_t89*(-0.0047530173110405995*_t101 + 1.0668000000000002*_t93) + _t108*_t109*_t112*_t113*_t114*_t56*_t60*_t89*(0.040098571240499994*_t11*_t91 + _t13*_t557*(_t19*(-2.3932698582988285e-5*_t4 - 0.00063086413823157958*rs - 0.020005979163310254) + _t4*(-2.3932698582988285e-5*_t19 - 0.0012617282764631592)) - 0.3e1*_t560 - 0.3e1*_t561) - _t1297*_t2085 - _t1812*_t599 - 0.12e2*_t190*_t603 + 0.5334000000000001*_t35*_t60*_t71*_t76*_t79*_t81*_t87*_t89*_t95 - _t428*_t541 - 0.3e1*_t601 - 0.3e1*_t606 - 0.3e1*_t609 - 0.3e1*_t614 - 0.3e1*_t625 - 0.3e1*_t627 - 0.3e1*_t637) + 0.3e1*_t1659*_t974 - _t1815*_t598 + _t196*(2.1336000000000004*_hc2[0]*_hc2[10]*_t114*_t35*_t591*_t60*_t76*_t79*_t81*_t87*_t89 + 2.1336000000000004*_hc2[0]*_hc2[10]*_t35*_t552*_t60*_t79*_t81*_t87*_t89*_t95 + 2.1336000000000004*_hc2[0]*_hc2[10]*_t35*_t567*_t573*_t60*_t76*_t79*_t81*_t87*_t95 + 2.1336000000000004*_hc2[0]*_hc2[10]*_t35*_t589*_t60*_t76*_t79*_t81*_t89*_t95 + 0.014236350116687919*_hc2[0]*_hc2[10]*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 1.0668000000000002*_hc2[0]*_hc2[16]*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 0.24e2*_hc2[0]*_t109*_t2099*_t34*_t35*_t76*_t81*_t87*_t89*_t95 + 0.108e3*_hc2[10]*_hc2[16]*_t102*_t108*_t112*_t113*_t114*_t193*_t56*_t60*_t89 + 0.30e2*_hc2[10]*_hc2[16]*_t109*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + 8.5344000000000015*_hc2[10]*_t102*_t109*_t112*_t113*_t114*_t165*_t502*_t505*_t89 + 8.5344000000000015*_hc2[10]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t567*_t573 + 8.5344000000000015*_hc2[10]*_t102*_t109*_t112*_t113*_t165*_t505*_t56*_t628*_t633*_t89 + 8.5344000000000015*_hc2[10]*_t102*_t109*_t113*_t114*_t165*_t505*_t56*_t623*_t76*_t89 + 2.2761244800000004*_hc2[10]*_t102*_t112*_t113*_t114*_t1199*_t184*_t193*_t56*_t89 + 0.12e2*_hc2[10]*_t102*_t112*_t113*_t114*_t1324*_t1325*_t184*_t193*_t56*_t573*_t60 + 0.12e2*_hc2[10]*_t102*_t112*_t113*_t114*_t1354*_t184*_t193*_t56*_t567*_t60 + 0.24e2*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t567*_t573*_t60 + 0.0010685197567661331*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t60*_t89 + 0.12e2*_hc2[10]*_t102*_t112*_t113*_t1469*_t1470*_t184*_t193*_t56*_t60*_t633*_t89 + 0.12e2*_hc2[10]*_t102*_t112*_t113*_t1485*_t184*_t193*_t56*_t60*_t628*_t89 + 0.24e2*_hc2[10]*_t102*_t112*_t113*_t184*_t193*_t502*_t60*_t628*_t633*_t89 + 0.24e2*_hc2[10]*_t102*_t112*_t113*_t184*_t193*_t56*_t567*_t573*_t60*_t628*_t633 + 0.12e2*_hc2[10]*_t102*_t113*_t114*_t1453*_t184*_t193*_t56*_t60*_t76*_t89 + 0.24e2*_hc2[10]*_t102*_t113*_t114*_t184*_t193*_t502*_t60*_t623*_t76*_t89 + 0.12e2*_hc2[10]*_t102*_t113*_t114*_t184*_t193*_t552*_t56*_t60*_t623*_t89 + 0.24e2*_hc2[10]*_t102*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60*_t623*_t76 + 0.24e2*_hc2[10]*_t102*_t113*_t184*_t193*_t56*_t60*_t623*_t628*_t633*_t76*_t89 + 8.5344000000000015*_hc2[10]*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t564*_t89 + 0.6e1*_hc2[10]*_t109*_t114*_t1407*_t165*_t34*_t35*_t76*_t81*_t87*_t89 + 0.12e2*_hc2[10]*_t109*_t114*_t165*_t34*_t35*_t552*_t591*_t81*_t87*_t89 + 0.12e2*_hc2[10]*_t109*_t114*_t165*_t34*_t35*_t567*_t573*_t591*_t76*_t81*_t87 + 0.12e2*_hc2[10]*_t109*_t114*_t165*_t34*_t35*_t589*_t591*_t76*_t81*_t89 + 0.080069460723779068*_hc2[10]*_t109*_t114*_t165*_t34*_t591*_t76*_t81*_t87*_t89 + 0.6e1*_hc2[10]*_t109*_t1324*_t1325*_t165*_t34*_t35*_t573*_t76*_t81*_t87*_t95 + 0.6e1*_hc2[10]*_t109*_t1343*_t165*_t34*_t35*_t81*_t87*_t89*_t95 + 0.6e1*_hc2[10]*_t109*_t1354*_t165*_t34*_t35*_t567*_t76*_t81*_t87*_t95 + 0.6e1*_hc2[10]*_t109*_t1405*_t165*_t34*_t35*_t76*_t81*_t89*_t95 + 0.12e2*_hc2[10]*_t109*_t165*_t34*_t35*_t552*_t567*_t573*_t81*_t87*_t95 + 0.12e2*_hc2[10]*_t109*_t165*_t34*_t35*_t552*_t589*_t81*_t89*_t95 + 0.12e2*_hc2[10]*_t109*_t165*_t34*_t35*_t567*_t573*_t589*_t76*_t81*_t95 + 0.6e1*_hc2[10]*_t109*_t165*_t34*_t35*_t591*_t628*_t633*_t76*_t81*_t87*_t89 + 0.080069460723779068*_hc2[10]*_t109*_t165*_t34*_t552*_t81*_t87*_t89*_t95 + 0.080069460723779068*_hc2[10]*_t109*_t165*_t34*_t567*_t573*_t76*_t81*_t87*_t95 + 0.080069460723779068*_hc2[10]*_t109*_t165*_t34*_t589*_t76*_t81*_t89*_t95 + 0.37935408000000004*_hc2[10]*_t109*_t165*_t35*_t505*_t76*_t81*_t87*_t89*_t95 + 0.12e2*_hc2[10]*_t112*_t113*_t114*_t1375*_t184*_t193*_t56*_t60*_t89 + 0.24e2*_hc2[10]*_t112*_t113*_t114*_t184*_t193*_t502*_t564*_t60*_t89 + 0.24e2*_hc2[10]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t567*_t573*_t60 + 0.24e2*_hc2[10]*_t112*_t113*_t184*_t193*_t56*_t564*_t60*_t628*_t633*_t89 + 0.24e2*_hc2[10]*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t623*_t76*_t89 + 4.2672000000000008*_hc2[16]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t89 + 0.12e2*_hc2[16]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t60*_t89 + 0.12e2*_hc2[16]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60 + 0.12e2*_hc2[16]*_t102*_t112*_t113*_t184*_t193*_t56*_t60*_t628*_t633*_t89 + 0.12e2*_hc2[16]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t623*_t76*_t89 + 0.6e1*_hc2[16]*_t109*_t114*_t165*_t34*_t35*_t591*_t76*_t81*_t87*_t89 + 0.6e1*_hc2[16]*_t109*_t165*_t34*_t35*_t552*_t81*_t87*_t89*_t95 + 0.6e1*_hc2[16]*_t109*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t87*_t95 + 0.6e1*_hc2[16]*_t109*_t165*_t34*_t35*_t589*_t76*_t81*_t89*_t95 + 0.040034730361889534*_hc2[16]*_t109*_t165*_t34*_t76*_t81*_t87*_t89*_t95 + 0.12e2*_hc2[16]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t89 - _hc2[16]*_t1414*_t2047 - _hc2[16]*_t170*_t2271 - _hc2[16]*_t2001*_t810 - 4.2672000000000008*_hc2[16]*_t403*_t820 + 0.4e1*_hc2[19]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.2e1*_hc2[19]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _hc2[19]*_t400*_t604 - _hc2[19]*_t602 + 1.0668000000000002*_t102*_t108*_t109*_t112*_t113*_t114*_t1324*_t1325*_t505*_t56*_t573 + 1.0668000000000002*_t102*_t108*_t109*_t112*_t113*_t114*_t1354*_t505*_t56*_t567 + 2.1336000000000004*_t102*_t108*_t109*_t112*_t113*_t114*_t502*_t505*_t567*_t573 + 1.0668000000000002*_t102*_t108*_t109*_t112*_t113*_t1469*_t1470*_t505*_t56*_t633*_t89 + 1.0668000000000002*_t102*_t108*_t109*_t112*_t113*_t1485*_t505*_t56*_t628*_t89 + 2.1336000000000004*_t102*_t108*_t109*_t112*_t113*_t502*_t505*_t628*_t633*_t89 + 2.1336000000000004*_t102*_t108*_t109*_t112*_t113*_t505*_t56*_t567*_t573*_t628*_t633 + 1.0668000000000002*_t102*_t108*_t109*_t113*_t114*_t1453*_t505*_t56*_t76*_t89 + 2.1336000000000004*_t102*_t108*_t109*_t113*_t114*_t502*_t505*_t623*_t76*_t89 + 1.0668000000000002*_t102*_t108*_t109*_t113*_t114*_t505*_t552*_t56*_t623*_t89 + 2.1336000000000004*_t102*_t108*_t109*_t113*_t114*_t505*_t56*_t567*_t573*_t623*_t76 + 2.1336000000000004*_t102*_t108*_t109*_t113*_t505*_t56*_t623*_t628*_t633*_t76*_t89 + 0.108e3*_t102*_t108*_t112*_t113*_t114*_t1304*_t193*_t502*_t60*_t89 + 0.108e3*_t102*_t108*_t112*_t113*_t114*_t1304*_t193*_t56*_t567*_t573*_t60 + 0.108e3*_t102*_t108*_t112*_t113*_t1304*_t193*_t56*_t60*_t628*_t633*_t89 + 0.108e3*_t102*_t108*_t113*_t114*_t1304*_t193*_t56*_t60*_t623*_t76*_t89 - 0.16013892144755814*_t1021*_t1311 - _t1021*_t1725*_t2258 - 0.56903112000000011*_t1042*_t2254 - _t1057*_t1304*_t2078 - 0.3e1*_t107*_t2211 + _t108*_t109*_t112*_t113*_t114*_t1199*_t56*_t89*(0.0076057783011271689*_t11*_t91 + _t13*_t557*(_t19*(-4.5394834264334125e-6*_t4 - 0.00011966044238191687*rs - 0.0037946749099983666) + _t4*(-4.5394834264334125e-6*_t19 - 0.00023932088476383374)) - 0.56903112000000011*_t560 - 0.56903112000000011*_t561) + _t108*_t109*_t112*_t113*_t114*_t2004*_t56*_t89*(-0.00060102550308462695*_t101 + 0.13489831084800005*_t93) + 2.1336000000000004*_t108*_t109*_t112*_t113*_t114*_t502*_t505*_t564*_t89 + 2.1336000000000004*_t108*_t109*_t112*_t113*_t114*_t505*_t56*_t564*_t567*_t573 + _t108*_t109*_t112*_t113*_t114*_t505*_t56*_t89*(1.0668000000000002*_t1360 + 1.0668000000000002*_t1361 + 2.1336000000000004*_t1362 + _t1366*(_t19*(5.1062805696663812e-5*_t4 + 0.0013460117253308985*rs + 0.042684757142838772) + _t4*(5.1062805696663812e-5*_t19 + 0.0026920234506617969)) - 0.0047530173110405995*_t1373 - 0.028518103866243601*_t2095 + _t558*(-4.2552338080553174e-6*_t124 + _t19*(8.5104676161106347e-6*_t19 + 0.00044867057511029947) + _t467*(-4.2552338080553174e-6*_t4 - 0.00011216764377757487*rs - 0.0035570630952365644))) + _t108*_t109*_t112*_t113*_t114*_t505*_t89*(-4.2322440842486012e-7*_t101 + 9.4991406376509244e-5*_t93) + _t108*_t109*_t112*_t113*_t114*_t56*_t60*_t89*(_t1357 + _t1366*(-_t19*_t2194 + _t2193 + _t2195*_t467) - _t2183 - _t2185 - _t2186 - _t2188 + _t2190 + _t2197 + _t2200 + _t2203 + _t2205 + _t558*(-_t1123*_t2192 + _t2191*_t467)) + _t108*_t109*_t112*_t113*_t114*_t60*_t89*(3.5705096323807096e-6*_t11*_t91 + _t13*_t557*(_t19*(-2.1310467723876516e-9*_t4 - 5.6174232961306965e-8*rs - 1.7813986657873836e-6) + _t4*(-2.1310467723876516e-9*_t19 - 1.1234846592261393e-7)) - 0.00026712993919153329*_t560 - 0.00026712993919153329*_t561) + 2.1336000000000004*_t108*_t109*_t112*_t113*_t505*_t56*_t564*_t628*_t633*_t89 + 2.1336000000000004*_t108*_t109*_t113*_t114*_t505*_t56*_t564*_t623*_t76*_t89 + _t108*_t112*_t113*_t114*_t1304*_t193*_t505*_t56*_t89*(0.17110862319746156*_t13*_t91 - 38.404800000000002*_t93) + _t108*_t112*_t113*_t114*_t1304*_t193*_t56*_t60*_t89*(_t558*(_t19*(0.00086157714898757822*_t4 + 0.022711108976336863*rs + 0.72021524987916918) + _t4*(0.00086157714898757822*_t19 + 0.045422217952673725)) + 0.108e3*_t560 + 0.108e3*_t561 - 1.4435485646579997*_t562) + 4.2672000000000008*_t108*_t1304*_t193*_t35*_t60*_t76*_t81*_t87*_t89*_t95 + _t109*_t112*_t113*_t114*_t1304*_t505*_t56*_t71*_t89*(-0.057036207732487201*_t101 + 12.801600000000002*_t93) + _t109*_t112*_t113*_t114*_t1304*_t56*_t60*_t71*_t89*(-_t1053 + _t13*_t557*(-_t1051*_t4 - _t1052*_t19)) + 0.30e2*_t109*_t114*_t1304*_t34*_t35*_t591*_t71*_t76*_t81*_t87*_t89 + 0.30e2*_t109*_t1304*_t34*_t35*_t552*_t71*_t81*_t87*_t89*_t95 + 0.30e2*_t109*_t1304*_t34*_t35*_t567*_t573*_t71*_t76*_t81*_t87*_t95 + 0.30e2*_t109*_t1304*_t34*_t35*_t589*_t71*_t76*_t81*_t89*_t95 + 0.20017365180944767*_t109*_t1304*_t34*_t71*_t76*_t81*_t87*_t89*_t95 + _t112*_t113*_t114*_t1304*_t288*_t312*_t505*_t56*_t89*(-0.1140724154649744*_t101 + 25.603200000000005*_t93) + _t112*_t113*_t114*_t1304*_t288*_t312*_t56*_t60*_t89*(0.96236570977199987*_t11*_t91 + _t13*_t557*(_t19*(-0.00057438476599171878*_t4 - 0.015140739317557909*rs - 0.48014349991944616) + _t4*(-0.00057438476599171878*_t19 - 0.030281478635115818)) - 0.72e2*_t560 - 0.72e2*_t561) + _t112*_t113*_t114*_t165*_t193*_t2099*_t419*_t56*_t60*_t89 + _t112*_t113*_t114*_t184*_t2099*_t312*_t421*_t56*_t60*_t89 + _t112*_t113*_t114*_t2099*_t406*_t419*_t422*_t56*_t60*_t89 + 0.5334000000000001*_t114*_t1407*_t35*_t60*_t71*_t76*_t79*_t81*_t87*_t89 + 1.0668000000000002*_t114*_t35*_t552*_t591*_t60*_t71*_t79*_t81*_t87*_t89 + 1.0668000000000002*_t114*_t35*_t567*_t573*_t591*_t60*_t71*_t76*_t79*_t81*_t87 + 1.0668000000000002*_t114*_t35*_t589*_t591*_t60*_t71*_t76*_t79*_t81*_t89 + 0.0071181750583439597*_t114*_t591*_t60*_t71*_t76*_t79*_t81*_t87*_t89 - _t116*_t2010*_t292*_t828 + 0.033724577712000006*_t1199*_t35*_t71*_t76*_t79*_t81*_t87*_t89*_t95 - _t1293*_t2143 - _t1293*_t2152 - _t1293*_t2181 - _t1294*_t2288*_t574 - _t1295*_t2143 - _t1295*_t2152 - 0.2e1*_t1295*_t2155 - _t1295*_t2181 - _t1297*_t2248 - 0.24e2*_t1304*_t1749 - _t1304*_t2001*_t809 - _t1304*_t2260 + 1.0668000000000002*_t1304*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 - _t1305*_t2263 - _t1305*_t2271 - 2.1336000000000004*_t1307*_t1767 - 2.1336000000000004*_t1307*_t607*_t656 - 0.24e2*_t1310*_t1790 - _t1313*_t2273 - _t1313*_t2285 - 0.12e2*_t1317*_t1482 - _t1318*_t2231 + 0.5334000000000001*_t1324*_t1325*_t35*_t573*_t60*_t71*_t76*_t79*_t81*_t87*_t95 - _t1327*_t2293 - _t1327*_t2297 - _t1343*_t1709*_t2251 - _t1343*_t1778 - _t1343*_t1812*_t282 + 0.5334000000000001*_t1343*_t35*_t60*_t71*_t79*_t81*_t87*_t89*_t95 - _t1344*_t2299 - _t1344*_t2302 + 0.5334000000000001*_t1354*_t35*_t567*_t60*_t71*_t76*_t79*_t81*_t87*_t95 - _t1355*_t2293 - _t1355*_t2297 - _t1377*_t2273 - _t1377*_t2285 - _t1378*_t2001*_t868 - _t1379*_t2263 - _t1379*_t2271 - _t1380*_t2231 - _t1383*_t1457*_t1812 - _t1383*_t2313 - _t1384*_t2299 - _t1384*_t2302 + 0.5334000000000001*_t1405*_t35*_t60*_t71*_t76*_t79*_t81*_t89*_t95 - _t1409*_t1457*_t1812 - _t1409*_t2313 - _t1410*_t2299 - _t1410*_t2302 - _t1415*_t2011 - _t1421*_t1449*_t2031 - _t1421*_t1710*_t2039 - _t1422*_t2277 - _t1425*_t2051*_t293 - _t1425*_t2270 - _t1426*_t2262 - _t1431*_t2009 - 0.2e1*_t1434*_t1453 - _t1442*_t2303 - _t1447*_t1812*_t98 - _t1447*_t2287 - _t1447*_t2309 - _t1447*_t380*_t541 - _t1455*_t1812*_t89 - _t1455*_t2298*_t574 - _t1458*_t2009 - _t1460*_t2303 - _t1461*_t2294 - _t1461*_t2296 - _t1461*_t2301 - _t1464*_t2250 - _t1469*_t1472*_t633*(_t100*(_t1390 + _t558*(_t1387*_t4 + _t1388*_t19)) + _t1316 + _t568*_t607 + _t577*(0.0023002322622272591*_t13*_t91 - 0.51627999999999996*_t93) + 0.4e1*_t578 + 0.4e1*_t590)/pow(_t94, 0.5e1) - 0.2e1*_t1472*_t1485*_t1801 - _t1472*_t628*(_t100*(_t1366*(-4.6334901091594465e-6*_t124 + _t19*_t2318 + _t467*(-4.6334901091594465e-6*_t4 - 0.00012213845148232496*rs - 0.0038732575959126822)) - _t1389 + 0.12906999999999999*_t2183 + 0.38720999999999994*_t2184 + 0.12906999999999999*_t2186 + 0.38720999999999994*_t2187 - 0.010351045180022668*_t2189 - 0.0051755225900113342*_t2196 - 0.0011501161311136296*_t2199 - 0.00057505806555681479*_t2242 - 0.00057505806555681479*_t2243 + _t558*(_t1123*(7.7224835152657439e-7*_t4 + 2.0356408580387493e-5*rs + 0.00064554293265211367) + _t467*(-7.7224835152657439e-7*_t19 - 4.0712817160774986e-5))) + _t12*_t2155*_t776 + _t1300*(_t558*(_t19*(1.8533960436637783e-5*_t4 + 0.00048855380592929972*rs + 0.015493030383650725) + _t4*(1.8533960436637783e-5*_t19 + 0.00097710761185859944)) + 2.3232599999999994*_t560 + 2.3232599999999994*_t561 - 0.031053135540068*_t562) + _t1480*_t2143 + _t1480*_t2152 + _t1480*_t2181 + _t1482*_t2141 + _t2115*_t2131 + 2.3232599999999994*_t2120 + _t2138*_t575 + _t2142*_t2237 + 0.38720999999999994*_t2148 + _t2222*(0.013801393573363555*_t13*_t91 - 3.0976799999999995*_t93) + 0.2e1*_t2223 + 0.6e1*_t2224 + _t2225*_t2230 - 1.5488399999999998*_t2226 - 0.77441999999999989*_t2228 + 0.6e1*_t2229 + _t2230*_t2235 + _t2230*_t2238 - 0.77441999999999989*_t2232 + 0.6e1*_t2233 + 0.2e1*_t2236 + 0.6e1*_t2239 + 0.6e1*_t2240 + 0.2e1*_t2241 + 0.2e1*_t2249 + _t2300*_t568 + _t577*(-0.77441999999999989*_t1360 - 0.77441999999999989*_t1361 - 1.5488399999999998*_t1362 + _t1366*(_t19*(-3.7067920873275572e-5*_t4 - 0.00097710761185859966*rs - 0.030986060767301454) + _t4*(-3.7067920873275572e-5*_t19 - 0.0019542152237171993)) + 0.0034503483933408887*_t1373 + 0.020702090360045333*_t2095 + _t558*(3.0889934061062971e-6*_t124 + _t19*_t2317 + _t467*(3.0889934061062971e-6*_t4 + 8.1425634321549958e-5*rs + 0.0025821717306084542)))) - _t1473*(_t100*(0.19360499999999997*_t1360 + 0.19360499999999997*_t1361 + 0.38720999999999994*_t1362 + _t1366*(_t19*(9.2669802183188931e-6*_t4 + 0.00024427690296464991*rs + 0.0077465151918253636) + _t2318*_t4) - 0.00086258709833522218*_t1373 - 0.0051755225900113333*_t2095 + _t558*(-7.7224835152657428e-7*_t124 + _t1465*_t19 + _t467*(-7.7224835152657428e-7*_t4 - 2.0356408580387489e-5*rs - 0.00064554293265211356))) + _t1300*(-0.0051755225900113324*_t101 + 1.1616299999999997*_t93) + 0.3e1*_t1386 - 0.77441999999999989*_t1391 + 0.3e1*_t1395 + _t1396*_t2230 + 0.3e1*_t1398 + 0.3e1*_t1406 + 0.6e1*_t1476 + 0.6e1*_t1477 + _t2135 + _t2137 + _t2147 + _t577*(0.010351045180022667*_t11*_t91 + _t13*_t557*(_t19*(-6.1779868122125942e-6*_t4 - 0.00016285126864309992*rs - 0.0051643434612169085) + _t2317*_t4) - 0.77441999999999989*_t560 - 0.77441999999999989*_t561)) - _t1482*_t2001*_t98 - _t1486*_t2315 - _t165*_t2269*_t502*_t854 - _t1682*_t2251 - _t170*_t2259*_t607 - _t170*_t2259*_t839 - _t1736*_t2252*_t89 - 2.2761244800000004*_t1738*_t2254*_t603 - 5.3340000000000005*_t1742*_t2103 - 0.24e2*_t1752*_t603 - _t1755*_t2253 - _t1756*_t2252 - _t1758*_t2255 - _t1758*_t2266 - _t1758*_t2268 - _t1759*_t2267 - _t1764*_t2253 - _t1765*_t2268 - _t1768*_t2267 - _t1769*_t1812*_t98 - _t1769*_t2287 - _t1769*_t2309 - _t1769*_t380*_t541 - _t1773*_t2278 - _t1774*_t2279 - _t1775*_t2280 - _t1776*_t2283 - _t1777*_t2283 - _t1780*_t2280 - _t1781*_t2311 - _t1782*_t2278 - 0.12e2*_t1783*_t603 - 0.6e1*_t1789*_t541 - _t179*_t2221 - _t1791*_t2255 - _t1791*_t2266 - _t1791*_t2268 - _t1796*_t2279 - _t1796*_t2281 - _t1797*_t2282 - _t1798*_t2279 - _t1799*_t2279 - _t1799*_t2281 - _t1802*_t2315 - _t1803*_t2314 - _t1805*_t2276 - _t1805*_t2290 - _t1805*_t2292 - _t1806*_t2280 - _t1807*_t2314 - _t1809*_t2280 + 0.48e2*_t184*_t2099*_t312*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - _t186*_t2304*_t595 - _t189*_t2099*_t413 - _t2003*_t599 - _t2009*_t2088 - _t2009*_t608 - _t2050*_t2086 - _t2051*_t293*_t636 - _t2091*_t2281 - _t2092*_t2282 - _t2094*_t2304 - _t2099*_t408*_t417 - 0.24e2*_t2102*_t408 - _t2107*_t2260 - _t2111*_t2261 - _t2117*_t2263 - _t2174*_t851 - _t2206*_t428 - _t2207*_t428 - _t2208*_t2261 - 0.12e2*_t2209*_t605 - _t2214*_t428 - _t2220*_t428 - _t2252*_t564*_t819 - _t2253*_t400*_t813 - _t2255*_t813 - 0.72e2*_t2256*_t813 - 0.36e2*_t2257*_t306 - 0.72e2*_t2257*_t313 - _t2259*_t398*_t552 - _t2262*_t849 - _t2262*_t875 - _t2265*_t849 - _t2265*_t875 - _t2270*_t636 - _t2272*_t553 - _t2272*_t595 - _t2274*_t2276 - _t2274*_t2290 - _t2274*_t2292 - _t2275*_t2316 - _t2276*_t2286 - _t2284*_t553 - _t2284*_t595 - _t2286*_t2290 - _t2286*_t2292 - _t2288*_t600 - _t2289*_t2312 - _t2289*_t2316 - _t2291*_t2312 - _t2291*_t2316 - _t2294*_t2295 - _t2295*_t2296 - _t2295*_t2301 - 0.2e1*_t2300*_t99 - _t2311*_t552*_t623 + 1.0668000000000002*_t35*_t552*_t567*_t573*_t60*_t71*_t79*_t81*_t87*_t95 + 1.0668000000000002*_t35*_t552*_t589*_t60*_t71*_t79*_t81*_t89*_t95 + 1.0668000000000002*_t35*_t567*_t573*_t589*_t60*_t71*_t76*_t79*_t81*_t95 + 0.5334000000000001*_t35*_t591*_t60*_t628*_t633*_t71*_t76*_t79*_t81*_t87*_t89 + 0.0071181750583439597*_t552*_t60*_t71*_t79*_t81*_t87*_t89*_t95 + 0.0071181750583439597*_t567*_t573*_t60*_t71*_t76*_t79*_t81*_t87*_t95 + 0.0071181750583439597*_t589*_t60*_t71*_t76*_t79*_t81*_t89*_t95 - 0.0010685197567661331*_t603*_t812 - _t863*(0.033166812000000004*_t1335 + _t1336*(1.4766414121228362e-6*rs + 8.3050698094647697e-6) + 8.3050698094647697e-6*_t1338 + _t1340*(0.033166811999999997*rs + 0.18653999999999998) + _t1341*_t2307 + 0.033166812000000004*_t1342 + _t1788*_t2170 - 0.0004426081251278274*_t2160 + 1.4766414121228361e-6*_t2161 - _t2165*_t620 + _t2166*(-0.00011065203128195685*rs - 0.0006223398834755728) + 0.18653999999999998*_t2167 + 1.6610139618929539e-5*_t2168 - 0.0012446797669511456*_t2169 + _t2171*_t2307 - 5.5415205076431891e-8*_t2172 - 0.0012446797669511456*_t2173 + _t2305*_t37 + _t2305 - _t2306*_t37 - _t2306 + _t2308*_t37 + _t2308 - 0.0002213040625639137*_t548 - 0.0002213040625639137*_t549 + 0.016583406000000002*_t983)) + _t1994*_t70 + _t764*(1.4224000000000001*_hc2[0]*_hc2[10]*_t35*_t60*_t76*_t79*_t81*_t87*_t89*_t95 + 5.6896000000000004*_hc2[10]*_t102*_t109*_t112*_t113*_t114*_t165*_t505*_t56*_t89 + 0.16e2*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t502*_t60*_t89 + 0.16e2*_hc2[10]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t567*_t573*_t60 + 0.16e2*_hc2[10]*_t102*_t112*_t113*_t184*_t193*_t56*_t60*_t628*_t633*_t89 + 0.16e2*_hc2[10]*_t102*_t113*_t114*_t184*_t193*_t56*_t60*_t623*_t76*_t89 + 0.8e1*_hc2[10]*_t109*_t114*_t165*_t34*_t35*_t591*_t76*_t81*_t87*_t89 + 0.8e1*_hc2[10]*_t109*_t165*_t34*_t35*_t552*_t81*_t87*_t89*_t95 + 0.8e1*_hc2[10]*_t109*_t165*_t34*_t35*_t567*_t573*_t76*_t81*_t87*_t95 + 0.8e1*_hc2[10]*_t109*_t165*_t34*_t35*_t589*_t76*_t81*_t89*_t95 + 0.053379640482519379*_hc2[10]*_t109*_t165*_t34*_t76*_t81*_t87*_t89*_t95 + 0.16e2*_hc2[10]*_t112*_t113*_t114*_t184*_t193*_t56*_t564*_t60*_t89 - 0.16e2*_hc2[10]*_t1764 + 0.8e1*_hc2[16]*_t102*_t112*_t113*_t114*_t184*_t193*_t56*_t60*_t89 + 0.4e1*_hc2[16]*_t109*_t165*_t34*_t35*_t76*_t81*_t87*_t89*_t95 - 0.8e1*_hc2[16]*_t1665 - _hc2[16]*_t170*_t317 - 5.6896000000000004*_t1018*_t820 + 1.4224000000000001*_t102*_t108*_t109*_t112*_t113*_t114*_t502*_t505*_t89 + 1.4224000000000001*_t102*_t108*_t109*_t112*_t113*_t114*_t505*_t56*_t567*_t573 + 1.4224000000000001*_t102*_t108*_t109*_t112*_t113*_t505*_t56*_t628*_t633*_t89 + 1.4224000000000001*_t102*_t108*_t109*_t113*_t114*_t505*_t56*_t623*_t76*_t89 - _t1043*_t541 - _t1061*_t1794 - 0.8e1*_t107*_t1377 + _t108*_t109*_t112*_t113*_t114*_t1199*_t56*_t89*(0.0016901729558060374*_t13*_t91 - 0.37935408000000009*_t93) + _t108*_t109*_t112*_t113*_t114*_t505*_t56*_t89*(_t558*(_t19*(1.1347290154814178e-5*_t4 + 0.00029911371674019963*rs + 0.0094855015872975026) + _t4*(1.1347290154814178e-5*_t19 + 0.00059822743348039926)) + 1.4224000000000001*_t560 + 1.4224000000000001*_t561 - 0.019012069244162398*_t562) + _t108*_t109*_t112*_t113*_t114*_t56*_t60*_t89*(-0.2e1*_t1360 - 0.2e1*_t1361 - 0.4e1*_t1362 + _t1366*(_t1049 + _t19*(-_t1050 - 0.080023916653241031)) + 0.0089107936089999982*_t1373 + 0.053464761653999993*_t2095 + _t558*(7.9775661943294277e-6*_t124 + _t1296*_t19 + _t467*_t556)) + _t108*_t109*_t112*_t113*_t114*_t60*_t89*(7.9344658497349098e-7*_t13*_t91 - 0.00017808662612768886*_t93) + _t108*_t112*_t113*_t114*_t1304*_t193*_t424*_t56*_t60*_t89 + _t109*_t112*_t113*_t114*_t1304*_t311*_t56*_t60*_t71*_t89 + 0.20e2*_t109*_t1304*_t34*_t35*_t71*_t76*_t81*_t87*_t89*_t95 + _t112*_t113*_t114*_t1304*_t288*_t312*_t425*_t56*_t60*_t89 + 0.71120000000000005*_t114*_t35*_t591*_t60*_t71*_t76*_t79*_t81*_t87*_t89 - _t1207*_t1431 - _t1207*_t1458 - _t1207*_t2088 - _t1207*_t608 - 0.4e1*_t1294*_t1710 - _t1305*_t317 - _t1384*_t179 - _t1410*_t179 - _t1413*_t1822 - _t1415*_t1829 - 0.16e2*_t1417 - _t1419*_t1428 - 0.4e1*_t1420 - _t1423*_t553 - _t1423*_t595 - _t1426*_t2090 - _t1432*_t2094 - _t1433*_t595 - 0.2e1*_t1435 - 0.2e1*_t1436 - 0.2e1*_t1437 - 0.4e1*_t1439*_t1460 - 0.2e1*_t1446 - 0.2e1*_t1448 - 0.2e1*_t1450 - 0.2e1*_t1454 - 0.2e1*_t1456 - 0.4e1*_t1462*_t617 - 0.2e1*_t1474 - 0.4e1*_t1482*_t99 - 0.2e1*_t1487 - _t1758*_t2087 - 0.8e1*_t1768*_t541 - _t1791*_t2087 - _t1797*_t2093 - _t1824*_t2086 - _t2087*_t813 - _t2087*_t848 - _t2090*_t849 - _t2090*_t875 - 0.4e1*_t2091*_t612 - _t2092*_t2093 + 0.71120000000000005*_t35*_t552*_t60*_t71*_t79*_t81*_t87*_t89*_t95 + 0.71120000000000005*_t35*_t567*_t573*_t60*_t71*_t76*_t79*_t81*_t87*_t95 + 0.71120000000000005*_t35*_t589*_t60*_t71*_t76*_t79*_t81*_t89*_t95 + 0.0047454500388959732*_t60*_t71*_t76*_t79*_t81*_t87*_t89*_t95)) + _t1288*_t1816 + _t1492*_t1810 + _t1492*_t382*(-_t1814 + _t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64*(-_t1811 - 0.3e1*_t456)) + _t161*(-_t1*_t1080*_t21*_t56*_t58*_t60*_t62*_t63*_t64*_t922 + _t1080*_t158*_t21*_t56*_t57*_t60*_t62*_t63*_t64*(_t1998 + 0.108e3*_t456) + _t1080*_t21*_t220*_t249*_t56*_t60*_t62*_t63*_t64*(-_t1999 - 0.72e2*_t456) + _t1199*_t21*_t56*_t57*_t58*_t62*_t63*_t64*(-_t1996 - 0.56903112000000011*_t456) - _t1943*_t21*_t56*_t57*_t58*_t60*_t62*_t63*_t64 - _t2084 + _t21*_t505*_t56*_t57*_t58*_t62*_t63*_t64*(1.0668000000000002*_t1145 + 1.0668000000000002*_t1148 + _t1997) + _t21*_t57*_t58*_t60*_t62*_t63*_t64*(-_t1995 - 0.00026712993919153329*_t456)) + _t1815*_t539 - _t1994*_t70;
  out[19] = d3f_drs3;
#endif
}

static inline void gap_t_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(_t1, 0.1e1 / 0.6e1);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.16e2)*_t2/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.3e1 / 0.32e2)*_t2/(rs * rs);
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
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t1*_t2*xt;
  out[9] = d3f_drs3;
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

static inline void gap_t_z1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = _t1*pow(_t2, 0.1e1 / 0.6e1)/(0.2e1*_t1 + 0.2e1*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.4e1)*_t3/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.3e1 / 0.8e1)*_t3/(rs * rs);
#endif

  const double f = _t4*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t4;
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
  const double df_drs = -_t5*xt;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t5;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t6*xt;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t6;
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = -0.15e2 / 0.16e2*_t2*_t3*xt;
  out[9] = d3f_drs3;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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

static inline void f_gap_z0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[10];
  gap_t_z0(p, rs, xt, _hc0);
  double _hc1[4];
  f_pw_zeta0(p, rs, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
  const double _t3 = log(rs);
  const double _t4 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t1*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = 0.031091000000000001*_t8;
  const double _t10 = _t9*rs + 0.30e2;
  const double _t11 = _t1*_t10;
  const double _t12 = (0.1e1 / (_t2));
  const double _t13 = _t12*_t4;
  const double _t14 = _t11*_t13;
  const double _t15 = (rs * rs * rs);
  const double _t16 = sqrt(rs);
  const double _t17 = 0.079280000000000003*_t16 + 0.049529999999999998*rs + 1.07924;
  const double _t18 = _t16*_t17 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18 * _t18));
  const double _t20 = _t15*_t19;
  const double _t21 = (rs * rs * rs * rs);
  const double _t22 = pow(rs, 0.5e1);
  const double _t23 = pow(rs, 0.6e1);
  const double _t24 = pow(rs, 0.7e1);
  const double _t25 = -0.02504*_t15 + 0.0070260000000000001*_t21 - 0.001268*_t22 + 0.0001136*_t23 - 3.8410000000000002e-6*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = -0.0049064417999999995*_t20 + _t26;
  const double _t28 = 0.23877999999999999*_t27;
  const double _t29 = (rs * rs);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (0.1e1 / (_t16));
  const double _t32 = (0.1e1 / (_t18));
  const double _t33 = -0.2e1*((_hc1[0]) * (_hc1[0])) + 0.023653546799999998*_t31*_t32;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t30*_t34;
  const double _t36 = _t1 + 0.30e2;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = _hc1[0]*_t32;
  const double _t39 = pow(rs, 0.3e1 / 0.2e1);
  const double _t40 = 0.099059999999999995*_t39;
  const double _t41 = _t30*(0.0059790512000000001*_t15 - 0.00167766828*_t21 + 0.00030277304*_t22 - 2.7125407999999998e-5*_t23 + 9.1715398000000002e-7*_t24) + _t38*_t40;
  const double _t42 = _hc1[0]*_t34;
  const double _t43 = _t30*_t34*(0.0011715601730039999*_t15*_t19 - 0.23877999999999999*_t26) - _t41*_t42;
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t37*_t44;
  const double _t46 = _t35*_t45;
  const double _t47 = _t28*_t46;
  const double _t48 = _hc1[0] - _t14*_t47;
  const double _t49 = _t34*_t41;
  const double _t50 = _t45*_t49;
  const double _t51 = (_t4 * _t4);
  const double _t52 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t53 = (0.1e1 / (_t36 * _t36));
  const double _t54 = _t52*_t53;
  const double _t55 = (0.1e1 / (_t43 * _t43));
  const double _t56 = _t34*_t55;
  const double _t57 = (0.1e1 / (_t2 * _t2));
  const double _t58 = (_t10 * _t10);
  const double _t59 = _t57*_t58;
  const double _t60 = _t56*_t59;
  const double _t61 = _t54*_t60;
  const double _t62 = _t14*_t50 + _t27*_t51*_t61 + 0.1e1;
  const double _t63 = (0.1e1 / (_t62));
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t34*_t45;
  const double _t65 = (0.1e1 / (rs));
  const double _t66 = _t27*_t3;
  const double _t67 = _t65*_t66;
  const double _t68 = _t64*_t67;
  const double _t69 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t70 = _hc0[1]*_t69;
  const double _t71 = 0.014847817960000001*_t70;
  const double _t72 = 0.47755999999999998*_t27;
  const double _t73 = _t46*_t72;
  const double _t74 = _hc0[0]*_hc0[1];
  const double _t75 = _t10*_t74;
  const double _t76 = _t13*_t75;
  const double _t77 = 0.47755999999999998*_hc0[1]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t69 - _t68*_t71 - _t73*_t76;
  const double _t78 = _t3*rs;
  const double _t79 = 0.062182000000000001*_t78;
  const double _t80 = _t50*_t70;
  const double _t81 = _t13*_t50;
  const double _t82 = 0.2e1*_t81;
  const double _t83 = _t10*_t13;
  const double _t84 = _t27*_t83;
  const double _t85 = 0.124364*_t78;
  const double _t86 = pow(_hc0[0], 0.5e1);
  const double _t87 = _t56*_t86;
  const double _t88 = _t53*_t87;
  const double _t89 = _hc0[1]*_t88;
  const double _t90 = _t85*_t89;
  const double _t91 = 0.4e1*_t27;
  const double _t92 = _t51*_t60;
  const double _t93 = _t53*_t70;
  const double _t94 = _t92*_t93;
  const double _t95 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t96 = 0.2e1*_hc0[1]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[1]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - _t75*_t82 - _t79*_t80 - _t84*_t90 - _t91*_t94;
  const double _t97 = (0.1e1 / (_t62 * _t62));
  const double _t98 = _t48*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = ((_hc0[1]) * (_hc0[1]));
  const double _t100 = 0.074239089800000005*_t1*_t99;
  const double _t101 = _t10*_t99;
  const double _t102 = _t101*_t13;
  const double _t103 = _t27*_t35;
  const double _t104 = _t52*_t95;
  const double _t105 = _t104*_t44;
  const double _t106 = _t103*_t105;
  const double _t107 = 1.9102399999999999*_t102;
  const double _t108 = 2.3877999999999999*_t1*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t99 - _t100*_t68 - _t102*_t73 - _t106*_t107 + 0.059391271840000003*_t27*_t3*_t34*_t44*_t52*_t53*_t65*_t99;
  const double _t109 = _t77*_t97;
  const double _t110 = 0.2e1*_t109;
  const double _t111 = _t78*_t99;
  const double _t112 = _t1*_t50;
  const double _t113 = _t111*_t112;
  const double _t114 = _t44*_t54;
  const double _t115 = _t114*_t49;
  const double _t116 = pow(_hc0[0], 0.6e1);
  const double _t117 = _t116*_t56;
  const double _t118 = _t53*_t99;
  const double _t119 = (_t3 * _t3);
  const double _t120 = _t119*_t29;
  const double _t121 = _t118*_t120;
  const double _t122 = _t117*_t121;
  const double _t123 = _t101*_t81;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = _t54*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t125 = _t111*_t124;
  const double _t126 = _t125*_t84;
  const double _t127 = 0.99491200000000002*_t111;
  const double _t128 = _t117*_t95;
  const double _t129 = _t128*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = _t14*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t131 = _t118*_t44;
  const double _t132 = _t130*_t131;
  const double _t133 = _t44*_t49;
  const double _t134 = _t104*_t133;
  const double _t135 = _t102*_t134;
  const double _t136 = 0.058877301599999994*_t15*_t19 - 0.12e2*_t26;
  const double _t137 = _t1*_t118;
  const double _t138 = _t137*_t92;
  const double _t139 = -0.17663190479999999*_t20 + 0.36e2*_t26;
  const double _t140 = _t92*_t99;
  const double _t141 = _t104*_t140;
  const double _t142 = 0.11775460319999999*_t15*_t19 - 0.24e2*_t26;
  const double _t143 = (0.1e1 / (_t36 * _t36 * _t36 * _t36));
  const double _t144 = _t116*_t143;
  const double _t145 = _t140*_t144;
  const double _t146 = 0.248728*_t111*_t115 - 0.31091000000000002*_t113 + _t122*(3.7942506757441162e-5*_t15*_t19 - 0.0077332022480000005*_t26) - 0.2e1*_t123 - 1.1192760000000002*_t126 + _t127*_t129 + 0.10e2*_t132 - 0.8e1*_t135 + _t136*_t138 + _t139*_t141 + _t142*_t145;
  const double _t147 = _t78*_t80;
  const double _t148 = 0.4e1*_t81;
  const double _t149 = 0.248728*_t78;
  const double _t150 = _t84*_t89;
  const double _t151 = 0.8e1*_t27;
  const double _t152 = 0.4e1*_hc0[1]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[1]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - 0.124364*_t147 - _t148*_t75 - _t149*_t150 - _t151*_t94;
  const double _t153 = (0.1e1 / (_t62 * _t62 * _t62));
  const double _t154 = _t153*_t48;
  const double _t155 = _t154*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t157 = _hc0[0]*_t156;
  const double _t158 = _t34*_t67;
  const double _t159 = _t156*_t95;
  const double _t160 = _t44*_t86;
  const double _t161 = _t159*_t160;
  const double _t162 = _t159*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t163 = _t44*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = _t103*_t163;
  const double _t165 = 17.192160000000001*_t164;
  const double _t166 = _t96*_t97;
  const double _t167 = _t152*_t96;
  const double _t168 = _t153*_t77;
  const double _t169 = _t50*_t78;
  const double _t170 = _t156*_t53;
  const double _t171 = _t49*_t78;
  const double _t172 = pow(_hc0[0], 0.7e1);
  const double _t173 = _t172*_t56;
  const double _t174 = 0.24e2*_t170;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t175 = _hc0[0]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = _t13*_t175;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t177 = _t27*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t178 = _hc0[0]*_t177;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = _t27*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _t143*_t156;
  const double _t181 = _t180*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t182 = _t163*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = 0.72e2*_t182;
  const double _t184 = _t160*_t49;
  const double _t185 = -0.94203682559999991*_t20 + 0.192e3*_t26;
  const double _t186 = _t185*_t92;
  const double _t187 = 1.7663190479999997*_t15*_t19 - 0.360e3*_t26;
  const double _t188 = _t86*_t92;
  const double _t189 = pow(_t36, -0.5e1);
  const double _t190 = _t111*_t115;
  const double _t191 = -0.35326380959999998*_t20 + 0.72e2*_t26;
  const double _t192 = 0.23550920639999998*_t15*_t19 - 0.48e2*_t26;
  const double _t193 = 1.989824*_t111*_t129 - 0.62182000000000004*_t113 + _t122*(7.5885013514882324e-5*_t15*_t19 - 0.015466404496000001*_t26) - 0.4e1*_t123 - 2.2385520000000003*_t126 + 0.20e2*_t132 - 0.16e2*_t135 + _t138*_t142 + _t141*_t191 + _t145*_t192 + 0.49745600000000001*_t190;
  const double _t194 = _t152*_t154;
  const double _t195 = 0.6e1*_t81;
  const double _t196 = _t48/(_t62 * _t62 * _t62 * _t62);
  const double _t197 = _t196*(0.6e1*_hc0[1]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.12e2*_hc0[1]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - 0.18654599999999999*_t147 - 0.37309199999999998*_t150*_t78 - _t195*_t75 - 0.12e2*_t27*_t94);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t198 = _t11*_t12;
  const double _t199 = _t198*_t27;
  const double _t200 = _hc0[0]*_hc0[4];
  const double _t201 = _t10*_t200;
  const double _t202 = _t13*_t201;
  const double _t203 = (0.1e1 / (_t15));
  const double _t204 = 0.0055279798000000008*rs;
  const double _t205 = _t204 + 0.031091000000000001;
  const double _t206 = _t205*_t6;
  const double _t207 = _hc0[0]*_t5;
  const double _t208 = _hc0[4]*_t207;
  const double _t209 = _t2*_t208;
  const double _t210 = (0.1e1 / (_t51));
  const double _t211 = _t1*_t210;
  const double _t212 = _t211*_t3;
  const double _t213 = _t212*rs;
  const double _t214 = _t2*_t213;
  const double _t215 = _t204*_t7 + _t206 + _t209*_t79 - 0.00020745330028025126*_t214 + _t9;
  const double _t216 = _t1*_t215;
  const double _t217 = _t13*_t216;
  const double _t218 = _t19*_t29;
  const double _t219 = 0.028104000000000001*_t15 - 0.0063400000000000001*_t21 + 0.00068159999999999998*_t22 - 2.6887000000000002e-5*_t23 - 0.075119999999999992*_t29;
  const double _t220 = _hc1[0]*_t219;
  const double _t221 = _hc1[1]*_t25;
  const double _t222 = 0.00038898270590399998*_t31 + 0.00048603212470799991;
  const double _t223 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t224 = _t15*_t223;
  const double _t225 = _t224*(_t16*_t222 + _t31*(0.00038898270590399998*_t16 + 0.00024301606235399995*rs + 0.0052952282482319991));
  const double _t226 = -0.014719325399999999*_t218 + _t220 + _t221 + _t225;
  const double _t227 = _t226*_t46;
  const double _t228 = 0.23877999999999999*_t14;
  const double _t229 = (0.1e1 / (_t33 * _t33));
  const double _t230 = 0.4e1*_hc1[0];
  const double _t231 = (0.1e1 / (_t39));
  const double _t232 = _t231*_t32;
  const double _t233 = 0.00093762659515199995*_t31 + 0.0011715601730039999;
  const double _t234 = 0.00093762659515199995*_t16 + 0.00058578008650199995*rs + 0.012763926924215999;
  const double _t235 = _t19*_t31;
  const double _t236 = _hc1[1]*_t230 + 0.011826773399999999*_t232 + _t235*(_t16*_t233 + _t234*_t31);
  const double _t237 = _t229*_t236;
  const double _t238 = _t237*_t30;
  const double _t239 = _t238*_t28;
  const double _t240 = _t14*_t45;
  const double _t241 = _t203*_t34;
  const double _t242 = _hc1[1]*_t49;
  const double _t243 = 9.2881290515757115e-5*_t31 + 0.00011605475073777621;
  const double _t244 = 9.2881290515757115e-5*_t16 + 5.8027375368888105e-5*rs + 0.0012643946011128367;
  const double _t245 = _hc1[0]*_t41;
  const double _t246 = _t237*_t245;
  const double _t247 = _hc1[1]*_t32;
  const double _t248 = -0.039640000000000002*_t31 - 0.049529999999999998;
  const double _t249 = 0.039640000000000002*_t16 + 0.024764999999999999*rs + 0.53961999999999999;
  const double _t250 = _t16*_t248 - _t249*_t31;
  const double _t251 = _t19*_t250;
  const double _t252 = _hc1[0]*_t251;
  const double _t253 = 0.14859*_t16*_t38 + _t203*(-0.0119581024*_t15 + 0.0033553365599999999*_t21 - 0.00060554608*_t22 + 5.4250815999999996e-5*_t23 - 1.83430796e-6*_t24) + _t247*_t40 + _t252*_t40 + _t30*(-0.0067106731199999999*_t15 + 0.0015138651999999999*_t21 - 0.000162752448*_t22 + 6.4200778600000003e-6*_t23 + 0.017937153599999998*_t29);
  const double _t254 = _t253*_t42;
  const double _t255 = _t239 + _t241*(0.0023431203460079998*_t15*_t19 - 0.47755999999999998*_t26) + _t242 + _t246 + _t254 + _t35*(-0.0035146805190119997*_t218 + 0.23877999999999999*_t220 + 0.23877999999999999*_t221 + _t224*(_t16*_t243 + _t244*_t31));
  const double _t256 = _t255*_t37;
  const double _t257 = _t256*_t55;
  const double _t258 = _t257*_t35;
  const double _t259 = _t14*_t28;
  const double _t260 = 0.47755999999999998*_hc0[4]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + _hc1[1] + 0.47755999999999998*_t1*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44 + 0.042455084000000004*_t1*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t57 - 0.0015932488193019971*_t199*_t46 - _t202*_t73 - _t217*_t47 - _t227*_t228 - _t239*_t240 - _t258*_t259;
  const double _t261 = _t12*_t50;
  const double _t262 = _t11*_t261;
  const double _t263 = 8.9043313063844429e-5*rs + 0.00089043313063844424;
  const double _t264 = _t263*_t61;
  const double _t265 = _t264*_t27;
  const double _t266 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t267 = _hc0[4]*_t53;
  const double _t268 = _t267*_t69;
  const double _t269 = _t91*_t92;
  const double _t270 = _t216*_t81;
  const double _t271 = _t237*_t41;
  const double _t272 = _t271*_t45;
  const double _t273 = _t14*_t272;
  const double _t274 = _t237*_t27;
  const double _t275 = _t274*_t55;
  const double _t276 = _t54*_t59;
  const double _t277 = _t276*_t51;
  const double _t278 = _t275*_t277;
  const double _t279 = 0.011055959600000002*rs;
  const double _t280 = _t279 + 0.062182000000000001;
  const double _t281 = _t280*_t6;
  const double _t282 = 0.124364*_t209;
  const double _t283 = -0.00041490660056050251*_t214 + _t279*_t7 + _t281 + _t282*_t78 + 0.062182000000000001*_t8;
  const double _t284 = _t27*_t283;
  const double _t285 = _t124*_t51;
  const double _t286 = _t10*_t57;
  const double _t287 = _t285*_t286;
  const double _t288 = _t284*_t287;
  const double _t289 = _t14*_t253;
  const double _t290 = _t130*_t257;
  const double _t291 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t292 = 0.0070293610380239993*_t19;
  const double _t293 = 0.00018576258103151423*_t31 + 0.00023210950147555242;
  const double _t294 = 0.47755999999999998*_t238;
  const double _t295 = _t27*_t294;
  const double _t296 = _t241*(0.0046862406920159996*_t15*_t19 - 0.95511999999999997*_t26) + 0.2e1*_t242 + 0.2e1*_t246 + 0.2e1*_t254 + _t295 + _t35*(0.47755999999999998*_t220 + 0.47755999999999998*_t221 + _t224*(_t16*_t293 + _t31*(0.00018576258103151423*_t16 + 0.00011605475073777621*rs + 0.0025287892022256733)) - _t29*_t292);
  const double _t297 = _t291*_t296;
  const double _t298 = _t297*_t34;
  const double _t299 = _t27*_t51;
  const double _t300 = _t276*_t299;
  const double _t301 = _t298*_t300;
  const double _t302 = 0.2e1*_hc0[4]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[4]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.17780000000000001*_t1*_t10*_t34*_t37*_t4*_t41*_t44*_t57 - _t201*_t82 - _t226*_t34*_t51*_t52*_t53*_t55*_t57*_t58 - 0.0066724550603149224*_t262 - _t265 + _t266*_t34*_t51*_t52*_t53*_t55*_t58*(-0.0017447307040799999*_t20 + 0.35560000000000003*_t26) - _t268*_t269 - _t270 - _t273 - _t278 - _t288 - _t289*_t64 - _t290 - _t301;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t303 = _t260*_t97;
  const double _t304 = _t302*_t97;
  const double _t305 = _t154*_t302;
  const double _t306 = _hc0[1]*_hc0[4];
  const double _t307 = _t1*_t68;
  const double _t308 = _hc0[1]*_t5;
  const double _t309 = _t308*_t69;
  const double _t310 = _t27*_t46;
  const double _t311 = 0.0031864976386039942*_t310;
  const double _t312 = _t10*_t12;
  const double _t313 = _t312*_t74;
  const double _t314 = _hc0[0]*_hc0[5];
  const double _t315 = _t73*_t83;
  const double _t316 = _t44*_t93;
  const double _t317 = _t241*_t316;
  const double _t318 = 0.95511999999999997*_t27;
  const double _t319 = _t318*_t83;
  const double _t320 = _t103*_t316;
  const double _t321 = _t306*_t83;
  const double _t322 = 1.9102399999999999*_t106;
  const double _t323 = _t226*_t3*_t65;
  const double _t324 = _t323*_t64;
  const double _t325 = _t3*_t65;
  const double _t326 = _t325*_t71;
  const double _t327 = _t274*_t45;
  const double _t328 = _t215*_t74;
  const double _t329 = _t13*_t73;
  const double _t330 = 0.47755999999999998*_t227;
  const double _t331 = _t295*_t45;
  const double _t332 = _hc0[1]*_t207;
  const double _t333 = _t3*_t332;
  const double _t334 = _t2*_t332;
  const double _t335 = 0.062182000000000001*_t334;
  const double _t336 = _t2*_t210;
  const double _t337 = _t336*_t74;
  const double _t338 = 0.00041490660056050251*_t78;
  const double _t339 = _hc0[5]*_t207;
  const double _t340 = 0.062182000000000001*_t2;
  const double _t341 = _t340*_t78;
  const double _t342 = _hc0[4]*_t308;
  const double _t343 = _t279*_t333 + _t3*_t335 + _t335 - _t337*_t338 + _t339*_t341 + _t341*_t342;
  const double _t344 = _t1*_t343;
  const double _t345 = _t13*_t47;
  const double _t346 = _t256*_t56;
  const double _t347 = _t67*_t71;
  const double _t348 = _t258*_t72;
  const double _t349 = 0.95511999999999997*_hc0[0]*_hc0[1]*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44 + 0.084910168000000008*_hc0[0]*_hc0[1]*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t57 + 2.3877999999999999*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53 + 0.029695635920000001*_hc0[1]*_hc0[4]*_t27*_t3*_t34*_t44*_t52*_t53*_t65 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t226*_t30*_t34*_t4*_t44*_t53*_t69 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t229*_t236*_t27*_t30*_t4*_t44*_t53*_t69 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t255*_t27*_t30*_t34*_t4*_t53*_t55*_t69 + 0.0031864976386039942*_hc0[1]*_t10*_t12*_t27*_t30*_t34*_t44*_t53*_t69 + 0.47755999999999998*_hc0[1]*_t12*_t215*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + 0.0026399420332880001*_hc0[1]*_t12*_t27*_t3*_t34*_t37*_t44*_t65*_t69 + 0.029695635920000001*_hc0[1]*_t27*_t3*_t30*_t34*_t37*_t44*_t69 + 0.47755999999999998*_hc0[5]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t69 - 0.084910168000000008*_t286*_t320*_t4 - 0.029695635920000001*_t306*_t307 - _t306*_t315 - 9.9071398081836786e-5*_t309*_t68 - _t311*_t313 - _t314*_t315 - _t317*_t319 - _t321*_t322 - _t324*_t71 - _t326*_t327 - _t328*_t329 - _t330*_t76 - _t331*_t76 - _t344*_t345 - _t346*_t347 - _t348*_t76;
  const double _t350 = 0.013344910120629845*_t261;
  const double _t351 = _t10*_t82;
  const double _t352 = _t27*_t60;
  const double _t353 = _t263*_t352;
  const double _t354 = 0.4e1*_t93;
  const double _t355 = _t133*_t93;
  const double _t356 = _t286*_t355;
  const double _t357 = _t266*_t58;
  const double _t358 = _t299*_t357;
  const double _t359 = _hc0[1]*_t95;
  const double _t360 = _t359*_t87;
  const double _t361 = _t124*_t321;
  const double _t362 = _hc0[5]*_t53;
  const double _t363 = _t269*_t69;
  const double _t364 = 0.8e1*_t134;
  const double _t365 = 0.12e2*_t177;
  const double _t366 = _t1*_t53;
  const double _t367 = _t306*_t366;
  const double _t368 = 0.24e2*_t144;
  const double _t369 = _t177*_t306;
  const double _t370 = _t263*_t27;
  const double _t371 = _t312*_t370;
  const double _t372 = _t308*_t88;
  const double _t373 = _t372*_t85;
  const double _t374 = _t70*_t79;
  const double _t375 = _t13*_t284;
  const double _t376 = _t79*_t89;
  const double _t377 = _t253*_t64;
  const double _t378 = 0.2e1*_t237;
  const double _t379 = _t41*_t45;
  const double _t380 = _t378*_t379;
  const double _t381 = _t226*_t83;
  const double _t382 = _t53*_t86;
  const double _t383 = _hc0[1]*_t382;
  const double _t384 = _t383*_t85;
  const double _t385 = _t275*_t83;
  const double _t386 = 0.4e1*_t226;
  const double _t387 = _t275*_t51;
  const double _t388 = _t354*_t59;
  const double _t389 = _t1*_t81;
  const double _t390 = _t343*_t389;
  const double _t391 = _t354*_t56;
  const double _t392 = _t283*_t299;
  const double _t393 = _t286*_t392;
  const double _t394 = 0.022111919200000003*rs;
  const double _t395 = 0.124364*_t334;
  const double _t396 = 0.00082981320112100502*_t336;
  const double _t397 = _t396*_t74;
  const double _t398 = 0.124364*_t2;
  const double _t399 = _t339*_t398;
  const double _t400 = _t342*_t398;
  const double _t401 = _t3*_t395 + _t333*_t394 + _t395 - _t397*_t78 + _t399*_t78 + _t400*_t78;
  const double _t402 = _t27*_t287;
  const double _t403 = _t401*_t402;
  const double _t404 = 0.2e1*_t253;
  const double _t405 = _t13*_t64;
  const double _t406 = _t404*_t405;
  const double _t407 = _t257*_t49;
  const double _t408 = 0.2e1*_t407;
  const double _t409 = _t27*_t298;
  const double _t410 = _t409*_t83;
  const double _t411 = _t298*_t299;
  const double _t412 = 0.35560000000000003*_hc0[0]*_hc0[1]*_t10*_t34*_t37*_t4*_t41*_t44*_t57 + 0.10e2*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t53 + 0.49745600000000001*_hc0[1]*_hc0[4]*_t10*_t116*_t12*_t27*_t3*_t34*_t4*_t55*_t95*rs + 0.36e2*_hc0[1]*_hc0[4]*_t27*_t34*_t51*_t52*_t55*_t57*_t58*_t95 + 0.124364*_hc0[1]*_hc0[4]*_t3*_t34*_t41*_t44*_t52*_t53*rs + 0.2e1*_hc0[1]*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.2e1*_hc0[1]*_t10*_t12*_t253*_t34*_t4*_t44*_t53*_t69 + 0.2e1*_hc0[1]*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.013344910120629845*_hc0[1]*_t10*_t12*_t34*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[1]*_t10*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.044223838400000007*_hc0[1]*_t10*_t27*_t3*_t34*_t4*_t53*_t55*_t57*_t86*rs + 0.2e1*_hc0[1]*_t12*_t215*_t34*_t4*_t41*_t44*_t53*_t69 + 0.011055959600000002*_hc0[1]*_t12*_t3*_t34*_t37*_t41*_t44*_t69*rs + 0.4e1*_hc0[1]*_t226*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.4e1*_hc0[1]*_t229*_t236*_t27*_t51*_t55*_t57*_t58*_t86*_t95 + 0.4e1*_hc0[1]*_t263*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 1.4224000000000001*_hc0[1]*_t266*_t27*_t34*_t51*_t53*_t55*_t58*_t69 + 0.4e1*_hc0[1]*_t27*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 + 0.2e1*_hc0[5]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[5]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - _t112*_t306*_t85 - 0.49745600000000001*_t179*_t361 - _t272*_t374 - _t306*_t351 - _t309*_t338*_t50 - _t314*_t351 - _t321*_t364 - _t328*_t82 - _t350*_t75 - _t353*_t354 - 0.35560000000000003*_t356*_t4 - 1.4224000000000001*_t358*_t360 - _t362*_t363 - _t365*_t367 - _t368*_t369 - _t371*_t373 - _t374*_t377 - _t374*_t407 - _t375*_t376 - _t380*_t76 - _t381*_t90 - _t384*_t385 - _t384*_t410 - _t386*_t94 - _t387*_t388 - _t388*_t411 - _t390 - _t391*_t393 - _t403 - _t406*_t75 - _t408*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _t153*_t260;
  const double _t414 = _t152*_t302;
  const double _t415 = 0.2e1*_t414;
  const double _t416 = 0.2e1*_t349;
  const double _t417 = _hc0[1]*_hc0[5];
  const double _t418 = 0.11878254368000001*_t35*_t66;
  const double _t419 = _t67*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t420 = _hc0[4]*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t421 = _t6*_t65;
  const double _t422 = _t421*_t64*_t66;
  const double _t423 = _t114*_t34;
  const double _t424 = 0.010559768133152*_t12;
  const double _t425 = _t101*_t12;
  const double _t426 = _t319*_t46;
  const double _t427 = 3.8204799999999999*_t106;
  const double _t428 = _t427*_t83;
  const double _t429 = _t241*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t430 = _t11*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t431 = _t4*_t430;
  const double _t432 = _t102*_t420;
  const double _t433 = _t325*_t327;
  const double _t434 = _t5*_t99;
  const double _t435 = _t3*_t434;
  const double _t436 = _t2*_t435;
  const double _t437 = _hc0[5]*_t78;
  const double _t438 = _t308*_t437;
  const double _t439 = -0.00041490660056050251*_t111*_t336 + _t279*_t435 + _t280*_t434 + _t398*_t438 + 0.062182000000000001*_t436;
  const double _t440 = _t1*_t345;
  const double _t441 = _t215*_t99;
  const double _t442 = _t13*_t441;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t443 = _t226*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t444 = _t105*_t443;
  const double _t445 = _t238*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t446 = _t318*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t447 = _t13*_t343*_t446;
  const double _t448 = _t1*_t346;
  const double _t449 = _t255*_t55;
  const double _t450 = _t103*_t449;
  const double _t451 = _t104*_t450;
  const double _t452 = 0.2e1*_t412;
  const double _t453 = _hc0[1]*_t112;
  const double _t454 = _t50*_t7;
  const double _t455 = _t10*_t148;
  const double _t456 = _hc0[1]*_t124*_t84;
  const double _t457 = 0.12e2*_t353;
  const double _t458 = 0.16e2*_t83;
  const double _t459 = _t134*_t458;
  const double _t460 = _t286*_t4;
  const double _t461 = 0.24e2*_t177;
  const double _t462 = _t177*_t417;
  const double _t463 = 0.24e2*_t366;
  const double _t464 = 0.48e2*_t144;
  const double _t465 = _t268*_t56;
  const double _t466 = _t111*_t84;
  const double _t467 = _hc0[4]*_t143;
  const double _t468 = _t124*_t370;
  const double _t469 = _t312*_t468;
  const double _t470 = 0.31091000000000002*_t1*_t111;
  const double _t471 = 0.0077332022480000005*_t121;
  const double _t472 = 1.1192760000000002*_t111*_t54;
  const double _t473 = 0.8e1*_t102;
  const double _t474 = _t105*_t271;
  const double _t475 = _t148*_t343;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t476 = _t387*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t477 = 0.12e2*_t137;
  const double _t478 = _t368*_t99;
  const double _t479 = _t27*_t401;
  const double _t480 = _t13*_t90;
  const double _t481 = -0.52989571439999994*_t218 + 0.36e2*_t220 + 0.36e2*_t221 + 0.36e2*_t225;
  const double _t482 = 0.248728*_t2;
  const double _t483 = 0.12e2*_t392;
  const double _t484 = _t430*_t56;
  const double _t485 = _t117*_t143;
  const double _t486 = _t56*_t93;
  const double _t487 = 0.8e1*_t486;
  const double _t488 = _t286*_t299;
  const double _t489 = _t401*_t488;
  const double _t490 = _t253*_t34;
  const double _t491 = _t105*_t490;
  const double _t492 = _t49*_t55;
  const double _t493 = _t255*_t492;
  const double _t494 = _t104*_t493;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t495 = _t411*_t59;
  const double _t496 = _t151*_t92;
  const double _t497 = _t14*_t379;
  const double _t498 = _t300*_t55;
  const double _t499 = _t14*_t64;
  const double _t500 = 0.4e1*_hc0[4]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[4]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.35560000000000003*_t1*_t10*_t34*_t37*_t4*_t41*_t44*_t57 - _t148*_t201 - 0.013344910120629845*_t262 - 0.2e1*_t265 + _t266*_t34*_t51*_t52*_t53*_t55*_t58*(-0.0034894614081599998*_t20 + 0.71120000000000005*_t26) - _t268*_t496 - 0.2e1*_t270 - 0.2e1*_t288 - 0.2e1*_t290 - 0.2e1*_t301 + _t34*_t51*_t52*_t53*_t55*_t57*_t58*(0.029438650799999997*_t19*_t29 - 0.2e1*_t220 - 0.2e1*_t221 - 0.2e1*_t225) - _t378*_t497 - _t378*_t498 - _t404*_t499;
  const double _t501 = 0.0063729952772079884*_t312;
  const double _t502 = _t200*_t310;
  const double _t503 = _hc0[7]*_t175;
  const double _t504 = (0.1e1 / (_t21));
  const double _t505 = _t34*_t504;
  const double _t506 = _t45*_t505;
  const double _t507 = _t27*_t506;
  const double _t508 = _t241*_t45;
  const double _t509 = _t27*_t508;
  const double _t510 = _t430*_t509;
  const double _t511 = 0.16982033600000002*_t4;
  const double _t512 = _t11*_t266;
  const double _t513 = _t310*_t512;
  const double _t514 = ((_hc0[4]) * (_hc0[4]));
  const double _t515 = _t10*_t514;
  const double _t516 = _t13*_t515;
  const double _t517 = 1.9102399999999999*_t83;
  const double _t518 = _t163*_t267;
  const double _t519 = _t241*_t518;
  const double _t520 = _t103*_t518;
  const double _t521 = _t286*_t511;
  const double _t522 = _t12*_t216;
  const double _t523 = _t200*_t215;
  const double _t524 = _t13*_t523;
  const double _t525 = _t198*_t226;
  const double _t526 = _t238*_t45;
  const double _t527 = 0.95511999999999997*_t227;
  const double _t528 = _t238*_t318;
  const double _t529 = _t45*_t528;
  const double _t530 = _t217*_t45;
  const double _t531 = _t226*_t294;
  const double _t532 = _t28*_t30;
  const double _t533 = 0.8e1*_hc1[0];
  const double _t534 = 0.0018752531903039999*_t31 + 0.0023431203460079998;
  const double _t535 = 0.0018752531903039999*_t16 + 0.0011715601730039999*rs + 0.025527853848431998;
  const double _t536 = _hc1[1]*_t533 + 0.023653546799999998*_t231*_t32 + _t235*(_t16*_t534 + _t31*_t535);
  const double _t537 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t538 = _t236*_t537;
  const double _t539 = _t536*_t538;
  const double _t540 = _t532*_t539;
  const double _t541 = 0.011055959600000002*_t6;
  const double _t542 = _t3*_t394;
  const double _t543 = _t2*_t212;
  const double _t544 = _t396*_t78;
  const double _t545 = _hc0[7]*_t207;
  const double _t546 = _t545*_t78;
  const double _t547 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t548 = _t1*_t547;
  const double _t549 = _t3*_t548;
  const double _t550 = _t549*rs;
  const double _t551 = _t2*_t550;
  const double _t552 = _t5*_t514;
  const double _t553 = _t3*_t552;
  const double _t554 = _t553*rs;
  const double _t555 = -_t200*_t544 + _t206*_t65 + _t208*_t542 + _t211*(-7.3770393579657352e-5*rs - 0.00041490660056050251) - 7.3770393579657354e-5*_t213 + _t282*_t3 + _t282 + _t3*_t541 + _t340*_t546 + _t340*_t554 + _t541 - 0.00041490660056050251*_t543 + 2.7684456464679872e-6*_t551;
  const double _t556 = _t1*_t555;
  const double _t557 = ((_hc1[1]) * (_hc1[1]));
  const double _t558 = pow(rs, -0.5e1 / 0.2e1);
  const double _t559 = _t32*_t558;
  const double _t560 = -_t234;
  const double _t561 = _t19*_t231;
  const double _t562 = -0.079280000000000003*_t31 - 0.099059999999999995;
  const double _t563 = _t16*_t562 - _t17*_t31;
  const double _t564 = _t223*_t563;
  const double _t565 = _t250*_t564;
  const double _t566 = 0.023653546799999998*_t31;
  const double _t567 = _hc1[2]*_t230 + _t235*(_t231*(-0.00046881329757599997*_t16 - 0.00029289004325099997*rs - 0.0063819634621079995) + _t233*_t31 - 0.00046881329757599997*_t65) + 0.4e1*_t557 - 0.017740160099999999*_t559 + _t561*(-_t16*_t233 + _t31*_t560) - _t565*_t566;
  const double _t568 = _t229*_t567;
  const double _t569 = _t532*_t568;
  const double _t570 = 0.029438650799999997*_t19;
  const double _t571 = -0.025360000000000001*_t15 + 0.003408*_t21 - 0.00016132200000000001*_t22 + 0.084311999999999998*_t29 - 0.15023999999999998*rs;
  const double _t572 = _hc1[0]*_t571;
  const double _t573 = _hc1[2]*_t25;
  const double _t574 = _hc1[1]*_t219;
  const double _t575 = _t223*_t29;
  const double _t576 = _t575*(_t16*(0.002333896235424*_t31 + 0.0029161927482479998) + _t31*(0.002333896235424*_t16 + 0.0014580963741239999*rs + 0.031771369489391993));
  const double _t577 = _t224*(_t222*_t31 + _t231*(-0.00019449135295199999*_t16 - 0.00012150803117699998*rs - 0.0026476141241159996) - 0.00019449135295199999*_t65);
  const double _t578 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t579 = -0.11892*_t31 - 0.14859;
  const double _t580 = _t16*_t579 + _t31*(-0.11892*_t16 - 0.074295*rs - 1.61886);
  const double _t581 = _t15*_t578*_t580;
  const double _t582 = _t563*_t581;
  const double _t583 = -_t570*rs + _t572 + _t573 + 0.2e1*_t574 + _t576 + _t577 - 0.0049064417999999995*_t582;
  const double _t584 = _t46*_t583;
  const double _t585 = _t199*_t35;
  const double _t586 = _t258*_t318;
  const double _t587 = _t14*_t257;
  const double _t588 = _t256*_t297;
  const double _t589 = _t259*_t35;
  const double _t590 = -_t15*_t292 + 1.43268*_t26;
  const double _t591 = _hc1[2]*_t49;
  const double _t592 = 0.00037152516206302846*_t31 + 0.00046421900295110484;
  const double _t593 = 0.00037152516206302846*_t16 + 0.00023210950147555242*rs + 0.0050575784044513466;
  const double _t594 = 0.014058722076047999*_t19;
  const double _t595 = 0.95511999999999997*_t220 + 0.95511999999999997*_t221 - _t29*_t594;
  const double _t596 = _t203*_t274;
  const double _t597 = _hc1[1]*_t41;
  const double _t598 = _hc1[1]*_t34;
  const double _t599 = _t245*_t538;
  const double _t600 = _t536*_t599;
  const double _t601 = _hc1[0]*_t237;
  const double _t602 = _t229*_t245;
  const double _t603 = _t567*_t602;
  const double _t604 = 0.00055728774309454266*_t31 + 0.00069632850442665731;
  const double _t605 = 0.00055728774309454266*_t16 + 0.00034816425221332865*rs;
  const double _t606 = 0.29718*_t16;
  const double _t607 = _hc1[2]*_t32;
  const double _t608 = _hc1[1]*_t39;
  const double _t609 = _t231*(0.019820000000000001*_t16 + 0.012382499999999999*rs + 0.26980999999999999) + _t248*_t31 + 0.019820000000000001*_t65;
  const double _t610 = _t19*_t609;
  const double _t611 = _hc1[0]*_t40;
  const double _t612 = _t203*(0.026842692479999999*_t15 - 0.0060554607999999998*_t21 + 0.00065100979200000001*_t22 - 2.5680311440000001e-5*_t23 - 0.071748614399999994*_t29) + _t247*_t606 + 0.19811999999999999*_t251*_t608 + _t252*_t606 + _t30*(0.0060554607999999998*_t15 - 0.00081376224000000001*_t21 + 3.8520467159999999e-5*_t22 - 0.02013201936*_t29 + 0.035874307199999997*rs) + 0.074295*_t31*_t38 + _t40*_t607 + _t504*(0.035874307199999997*_t15 - 0.01006600968*_t21 + 0.0018166382399999999*_t22 - 0.000162752448*_t23 + 5.5029238799999997e-6*_t24) + _t565*_t611 + _t610*_t611;
  const double _t613 = _t42*_t612;
  const double _t614 = _t241*(_t15*_t223*(-_t16*_t592 - _t31*_t593) - _t595) + _t35*(_t224*(_t231*(-4.6440645257878558e-5*_t16 - 2.9013687684444052e-5*rs - 0.00063219730055641833) + _t243*_t31 - 4.6440645257878558e-5*_t65) - _t292*rs + 0.23877999999999999*_t572 + 0.23877999999999999*_t573 + 0.47755999999999998*_t574 + _t575*(_t16*_t604 + _t31*(_t605 + 0.0075863676066770195)) - 0.0011715601730039999*_t582) + _t378*_t597 + _t404*_t598 + _t404*_t601 + _t505*_t590 + _t531 + _t540 + _t569 + _t591 - 0.95511999999999997*_t596 + _t600 + _t603 + _t613;
  const double _t615 = _t37*_t614;
  const double _t616 = _t55*_t615;
  const double _t617 = 1.9102399999999999*_hc0[0]*_hc0[4]*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44 + 0.16982033600000002*_hc0[0]*_hc0[4]*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t57 + 0.95511999999999997*_hc0[4]*_t10*_t12*_t226*_t30*_t34*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[4]*_t10*_t12*_t229*_t236*_t27*_t30*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[4]*_t10*_t12*_t255*_t27*_t30*_t34*_t4*_t53*_t55*_t69 + 0.0063729952772079884*_hc0[4]*_t10*_t12*_t27*_t30*_t34*_t44*_t53*_t69 + 0.95511999999999997*_hc0[4]*_t12*_t215*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + 0.47755999999999998*_hc0[7]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + _hc1[2] + 0.95511999999999997*_t1*_t10*_t12*_t203*_t226*_t34*_t37*_t4*_t44 + 0.95511999999999997*_t1*_t10*_t12*_t203*_t229*_t236*_t27*_t37*_t4*_t44 + 0.95511999999999997*_t1*_t10*_t12*_t203*_t255*_t27*_t34*_t37*_t4*_t55 + 0.0063729952772079884*_t1*_t10*_t12*_t203*_t27*_t34*_t37*_t44 + 2.3877999999999999*_t1*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t514*_t53 + 0.084910168000000008*_t1*_t10*_t226*_t30*_t34*_t37*_t4*_t44*_t57 + 0.084910168000000008*_t1*_t10*_t229*_t236*_t27*_t30*_t37*_t4*_t44*_t57 + 0.084910168000000008*_t1*_t10*_t255*_t27*_t30*_t34*_t37*_t4*_t55*_t57 + 0.00056655928014379023*_t1*_t10*_t27*_t30*_t34*_t37*_t44*_t57 + 0.95511999999999997*_t1*_t12*_t203*_t215*_t27*_t34*_t37*_t4*_t44 + 0.084910168000000008*_t1*_t215*_t27*_t30*_t34*_t37*_t4*_t44*_t57 - 1.43268*_t14*_t507 - 0.0031864976386039942*_t199*_t526 - _t202*_t527 - _t202*_t529 - _t202*_t586 - _t217*_t330 - _t217*_t348 - _t228*_t584 - _t240*_t531 - _t240*_t540 - _t240*_t569 - 0.0031864976386039942*_t257*_t585 - _t27*_t517*_t519 - _t295*_t530 - _t295*_t587 - _t311*_t522 - _t322*_t516 - _t329*_t503 - _t345*_t556 - 0.015097027870400003*_t4*_t513 - 0.47755999999999998*_t443*_t587 - _t446*_t524 - 0.0031864976386039942*_t46*_t525 - _t501*_t502 - _t510*_t511 - _t516*_t73 - _t520*_t521 - _t588*_t589 - _t589*_t616;
  const double _t618 = 0.026689820241259689*_t261;
  const double _t619 = _t10*_t618;
  const double _t620 = _t50*_t512;
  const double _t621 = _t4*_t620;
  const double _t622 = 0.8e1*_t268;
  const double _t623 = _t182*_t267;
  const double _t624 = _t286*_t623;
  const double _t625 = 0.71120000000000005*_t4;
  const double _t626 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t627 = 2.8448000000000002*_t358;
  const double _t628 = _t627*_t87;
  const double _t629 = _t363*_t53;
  const double _t630 = _t134*_t515;
  const double _t631 = _t13*_t630;
  const double _t632 = 0.013344910120629845*_t198;
  const double _t633 = _t226*_t264;
  const double _t634 = _t378*_t55;
  const double _t635 = _t276*_t370;
  const double _t636 = 0.4e1*_t202;
  const double _t637 = _t226*_t92;
  const double _t638 = _t124*_t286;
  const double _t639 = _t284*_t638;
  const double _t640 = 0.2e1*_t263;
  const double _t641 = _t56*_t622;
  const double _t642 = 0.4e1*_t377;
  const double _t643 = _t13*_t642;
  const double _t644 = _t284*_t285;
  const double _t645 = _t215*_t57;
  const double _t646 = _t644*_t645;
  const double _t647 = _t497*_t539;
  const double _t648 = _t498*_t539;
  const double _t649 = _t226*_t277;
  const double _t650 = _t226*_t283;
  const double _t651 = 0.2e1*_t287;
  const double _t652 = _t393*_t54;
  const double _t653 = _t14*_t404;
  const double _t654 = _t237*_t45;
  const double _t655 = _t389*_t555;
  const double _t656 = _t379*_t568;
  const double _t657 = _t14*_t656;
  const double _t658 = _t498*_t568;
  const double _t659 = 0.022111919200000003*_t6;
  const double _t660 = 0.044223838400000007*_t78;
  const double _t661 = 0.248728*_t209;
  const double _t662 = _t200*_t336;
  const double _t663 = 0.00165962640224201*_t78;
  const double _t664 = _t208*_t660 + _t211*(-0.0001475407871593147*rs - 0.00082981320112100502) - 0.00014754078715931471*_t213 + _t281*_t65 + _t3*_t659 + _t3*_t661 + _t398*_t546 + _t398*_t554 - 0.00082981320112100502*_t543 + 5.5368912929359744e-6*_t551 + _t659 + _t661 - _t662*_t663;
  const double _t665 = _t402*_t664;
  const double _t666 = _t612*_t64;
  const double _t667 = _t14*_t666;
  const double _t668 = 0.2e1*_t298;
  const double _t669 = _t297*_t300;
  const double _t670 = _t130*_t588;
  const double _t671 = 0.00027864387154727133*_t31 + 0.00034816425221332865;
  const double _t672 = 0.00027864387154727133*_t16 + 0.00017408212610666433*rs + 0.0037931838033385102;
  const double _t673 = 0.71633999999999998*_t238;
  const double _t674 = _t27*_t673;
  const double _t675 = -_t241*_t590 + 0.3e1*_t242 + 0.3e1*_t246 + 0.3e1*_t254 + _t35*(-0.010544041557035999*_t218 + 0.71633999999999998*_t220 + 0.71633999999999998*_t221 + _t224*(_t16*_t671 + _t31*_t672)) + _t674;
  const double _t676 = (0.1e1 / (_t43 * _t43 * _t43 * _t43));
  const double _t677 = _t300*_t34;
  const double _t678 = _t296*_t676*_t677;
  const double _t679 = _t675*_t678;
  const double _t680 = _t130*_t55;
  const double _t681 = _t615*_t680;
  const double _t682 = 1.9102399999999999*_t596;
  const double _t683 = _t237*_t597;
  const double _t684 = _t253*_t598;
  const double _t685 = _t226*_t238;
  const double _t686 = 0.95511999999999997*_t685;
  const double _t687 = _t30*_t72;
  const double _t688 = _t539*_t687;
  const double _t689 = _t237*_t253;
  const double _t690 = _t30*_t568;
  const double _t691 = _t690*_t72;
  const double _t692 = 0.0011145754861890853*_t31 + 0.0013926570088533146;
  const double _t693 = 0.0011145754861890853*_t16 + 0.00069632850442665731*rs;
  const double _t694 = _t230*_t689 + _t241*(_t15*_t223*(_t16*(-0.00074305032412605692*_t31 - 0.00092843800590220967) + _t31*(-0.00074305032412605692*_t16 - 0.00046421900295110484*rs - 0.010115156808902693)) + 0.028117444152095997*_t19*_t29 - 1.9102399999999999*_t220 - 1.9102399999999999*_t221) + _t35*(_t224*(-_t231*_t244 + _t293*_t31 - 9.2881290515757115e-5*_t65) + 0.47755999999999998*_t572 + 0.47755999999999998*_t573 + 0.95511999999999997*_t574 + _t575*(_t16*_t692 + _t31*(_t693 + 0.015172735213354039)) - 0.0023431203460079998*_t582 - _t594*rs) + _t505*(-_t15*_t594 + 2.8653599999999999*_t26) + 0.2e1*_t591 + 0.2e1*_t600 + 0.2e1*_t603 + 0.2e1*_t613 - _t682 + 0.4e1*_t683 + 0.4e1*_t684 + _t686 + _t688 + _t691;
  const double _t695 = _t291*_t694;
  const double _t696 = _t677*_t695;
  const double _t697 = 0.71120000000000005*_hc0[0]*_hc0[4]*_t10*_t34*_t37*_t4*_t41*_t44*_t57 + 0.4e1*_hc0[4]*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[4]*_t10*_t12*_t253*_t34*_t4*_t44*_t53*_t69 + 0.4e1*_hc0[4]*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.026689820241259689*_hc0[4]*_t10*_t12*_t34*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[4]*_t10*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.4e1*_hc0[4]*_t12*_t215*_t34*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[4]*_t226*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[4]*_t229*_t236*_t27*_t51*_t55*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[4]*_t263*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 2.8448000000000002*_hc0[4]*_t266*_t27*_t34*_t51*_t53*_t55*_t58*_t69 + 0.8e1*_hc0[4]*_t27*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 + 0.2e1*_hc0[7]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[7]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - _hc0[7]*_t629 + 0.10e2*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t514*_t53 + 0.35560000000000003*_t1*_t10*_t229*_t236*_t37*_t4*_t41*_t44*_t57 + 0.35560000000000003*_t1*_t10*_t253*_t34*_t37*_t4*_t44*_t57 + 0.35560000000000003*_t1*_t10*_t255*_t34*_t37*_t4*_t41*_t55*_t57 + 0.0023727250194479866*_t1*_t10*_t34*_t37*_t41*_t44*_t57 + _t1*_t136*_t34*_t51*_t514*_t53*_t55*_t57*_t58 + 0.35560000000000003*_t1*_t215*_t34*_t37*_t4*_t41*_t44*_t57 + 0.71120000000000005*_t10*_t266*_t27*_t283*_t34*_t51*_t52*_t53*_t55 + _t116*_t142*_t143*_t34*_t51*_t514*_t55*_t57*_t58 + _t139*_t34*_t51*_t514*_t52*_t55*_t57*_t58*_t95 - _t148*_t523 - _t200*_t619 - _t201*_t643 - _t216*_t350 - _t216*_t406 - _t217*_t380 - _t217*_t408 + 0.71120000000000005*_t229*_t236*_t266*_t27*_t51*_t52*_t53*_t55*_t58 + 0.71120000000000005*_t263*_t266*_t27*_t34*_t52*_t53*_t55*_t58 + 0.71120000000000005*_t266*_t27*_t291*_t296*_t34*_t51*_t52*_t53*_t58 + _t266*_t34*_t51*_t52*_t53*_t55*_t58*(-0.01046838422448*_t218 + 0.71120000000000005*_t220 + 0.71120000000000005*_t221 + 0.71120000000000005*_t225) - _t272*_t632 - _t272*_t636 - _t34*_t51*_t52*_t53*_t55*_t57*_t58*_t583 + _t34*_t51*_t52*_t53*_t55*_t58*_t626*(0.00093063935755627217*_t15*_t19 - 0.18967704000000005*_t26) + _t34*_t52*_t53*_t55*_t57*_t58*(4.3688583322693233e-7*_t15*_t19 - 8.9043313063844429e-5*_t26) - _t346*_t653 - _t353*_t622 - _t377*_t632 - _t378*_t41*_t587 - _t378*_t669 - _t393*_t641 - _t407*_t632 - _t407*_t636 - _t420*_t628 - _t476*_t622 - _t495*_t622 - _t503*_t82 - _t515*_t82 - 0.063225680000000006*_t621 - _t622*_t637 - _t624*_t625 - 0.8e1*_t631 - 0.2e1*_t633 - _t634*_t635 - _t634*_t649 - _t634*_t652 - _t635*_t668 - _t639*_t640 - _t646 - _t647 - _t648 - _t649*_t668 - _t650*_t651 - _t652*_t668 - _t653*_t654 - _t655 - _t657 - _t658 - _t665 - _t667 - _t670 - _t679 - _t681 - _t696;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t698 = _t302*_t500;
  const double _t699 = 0.00082981320112100502*_t309;
  const double _t700 = 0.8e1*_t353;
  const double _t701 = 0.99491200000000002*_t361;
  const double _t702 = _t362*_t69;
  const double _t703 = _t134*_t306;
  const double _t704 = _t149*_t372;
  const double _t705 = _t70*_t85;
  const double _t706 = 0.4e1*_t76;
  const double _t707 = _t149*_t383;
  const double _t708 = 0.8e1*_t226;
  const double _t709 = 0.8e1*_t93;
  const double _t710 = _t171*_t257;
  const double _t711 = _t154*_t500;
  const double _t712 = _hc0[1]*_hc0[7];
  const double _t713 = _t310*_t501;
  const double _t714 = _t27*_t312;
  const double _t715 = _t103*_t312;
  const double _t716 = _t266*_t310*_t4;
  const double _t717 = _t176*_t73;
  const double _t718 = _hc0[4]*_hc0[5];
  const double _t719 = _t429*_t517;
  const double _t720 = _t306*_t53;
  const double _t721 = _t103*_t44;
  const double _t722 = _t712*_t83;
  const double _t723 = _t70*_t95;
  const double _t724 = _t1*_t306;
  const double _t725 = 0.059391271840000003*_t724;
  const double _t726 = 0.00019814279616367357*_t309;
  const double _t727 = _t12*_t215;
  const double _t728 = _t13*_t215;
  const double _t729 = _t446*_t728;
  const double _t730 = 0.0063729952772079884*_t313;
  const double _t731 = _t27*_t526;
  const double _t732 = _t314*_t83;
  const double _t733 = _t316*_t521;
  const double _t734 = 3.8204799999999999*_t105*_t321;
  const double _t735 = _t226*_t237;
  const double _t736 = 0.029695635920000001*_t70;
  const double _t737 = _t13*_t328;
  const double _t738 = _t45*_t76;
  const double _t739 = _t13*_t344;
  const double _t740 = _t45*_t568;
  const double _t741 = _t555*_t74;
  const double _t742 = 0.022111919200000003*_t332;
  const double _t743 = _t210*_t78;
  const double _t744 = _t74*_t743;
  const double _t745 = _t2*_t78;
  const double _t746 = _t547*_t745;
  const double _t747 = _t74*_t746;
  const double _t748 = _hc0[0]*_t437;
  const double _t749 = _hc0[8]*_t207;
  const double _t750 = _hc0[7]*_t308;
  const double _t751 = _hc0[4]*_t5;
  const double _t752 = _t437*_t751;
  const double _t753 = -_t3*_t397 + _t3*_t399 + _t3*_t400 + _t3*_t742 - _t306*_t544 + _t335*_t65 + _t339*_t542 + _t341*_t749 + _t341*_t750 + _t342*_t542 - _t396*_t748 - _t397 + _t398*_t752 + _t399 + _t400 + _t742 - 0.00014754078715931471*_t744 + 5.5368912929359744e-6*_t747;
  const double _t754 = _t103*_t257;
  const double _t755 = _t258*_t319;
  const double _t756 = _t35*_t72;
  const double _t757 = _t756*_t76;
  const double _t758 = _t56*_t615;
  const double _t759 = _t514*_t78;
  const double _t760 = _hc0[7]*_t78;
  const double _t761 = _t266*_t4*_t50;
  const double _t762 = _t175*_t82;
  const double _t763 = _t357*_t370;
  const double _t764 = 2.8448000000000002*_t360;
  const double _t765 = _t182*_t53;
  const double _t766 = _t286*_t625;
  const double _t767 = _t10*_t266;
  const double _t768 = 0.24e2*_t367;
  const double _t769 = _t306*_t464;
  const double _t770 = _t58*_t626;
  const double _t771 = _t299*_t770;
  const double _t772 = 0.24e2*_t53;
  const double _t773 = _hc0[1]*_t143*_t27;
  const double _t774 = _t149*_t724;
  const double _t775 = _t699*_t78;
  const double _t776 = _t148*_t215;
  const double _t777 = 0.026689820241259689*_t312*_t74;
  const double _t778 = _t263*_t284;
  const double _t779 = 0.4e1*_t83;
  const double _t780 = _t314*_t779;
  const double _t781 = _t306*_t779;
  const double _t782 = _t263*_t60;
  const double _t783 = _t708*_t93;
  const double _t784 = _t263*_t275;
  const double _t785 = _t59*_t709;
  const double _t786 = _t357*_t51;
  const double _t787 = 0.8e1*_t702;
  const double _t788 = _t275*_t786;
  const double _t789 = 2.8448000000000002*_t359*_t86;
  const double _t790 = 0.99491200000000002*_t321*_t54*_t78;
  const double _t791 = 0.16e2*_t321;
  const double _t792 = _t149*_t308*_t312*_t382;
  const double _t793 = _t286*_t487;
  const double _t794 = _t392*_t767;
  const double _t795 = _t393*_t56;
  const double _t796 = _t392*_t484;
  const double _t797 = 0.026689820241259689*_t377;
  const double _t798 = _t642*_t83;
  const double _t799 = _t379*_t539;
  const double _t800 = 0.4e1*_t737;
  const double _t801 = _t45*_t689;
  const double _t802 = 0.2e1*_t75;
  const double _t803 = _t13*_t802;
  const double _t804 = _t55*_t735;
  const double _t805 = _t707*_t83;
  const double _t806 = _t539*_t55;
  const double _t807 = _t384*_t84;
  const double _t808 = _t51*_t59;
  const double _t809 = _t804*_t808;
  const double _t810 = _t299*_t388;
  const double _t811 = _t51*_t650;
  const double _t812 = _t283*_t387;
  const double _t813 = _t286*_t709;
  const double _t814 = _t285*_t645;
  const double _t815 = _t57*_t644;
  const double _t816 = _t489*_t54;
  const double _t817 = 0.4e1*_t801;
  const double _t818 = _t27*_t664;
  const double _t819 = _t55*_t568;
  const double _t820 = _t488*_t664;
  const double _t821 = 0.044223838400000007*_t332;
  const double _t822 = 0.00165962640224201*_t337;
  const double _t823 = _t339*_t482;
  const double _t824 = _t342*_t482;
  const double _t825 = _t398*_t78;
  const double _t826 = _t13*_t666;
  const double _t827 = _t298*_t370;
  const double _t828 = _t298*_t358;
  const double _t829 = _t257*_t271;
  const double _t830 = _t253*_t346;
  const double _t831 = _t226*_t298;
  const double _t832 = _t274*_t297;
  const double _t833 = _t298*_t808;
  const double _t834 = _t808*_t832;
  const double _t835 = _t283*_t411;
  const double _t836 = _t49*_t588;
  const double _t837 = _t675*_t676;
  const double _t838 = _t296*_t837;
  const double _t839 = _t34*_t838;
  const double _t840 = _t492*_t615;
  const double _t841 = _t34*_t695;
  const double _t842 = 0.3e1*_t253;
  const double _t843 = 0.16e2*_t268;
  const double _t844 = _t420*_t87;
  const double _t845 = _hc0[7]*_t53;
  const double _t846 = _t69*_t845;
  const double _t847 = 0.026689820241259689*_t198;
  const double _t848 = 0.8e1*_t202;
  const double _t849 = 0.4e1*_t217;
  const double _t850 = 0.4e1*_t277;
  const double _t851 = _t283*_t287;
  const double _t852 = _t283*_t54;
  const double _t853 = _t286*_t852;
  const double _t854 = 0.4e1*_t853;
  const double _t855 = _t12*_t310;
  const double _t856 = 1.43268*_t310;
  const double _t857 = _hc0[4]*_hc0[7];
  const double _t858 = _t83*_t857;
  const double _t859 = (0.1e1 / (_t22));
  const double _t860 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
  const double _t861 = _t163*_t845;
  const double _t862 = 5.7307199999999998*_t106;
  const double _t863 = _t514*_t53;
  const double _t864 = _t44*_t863;
  const double _t865 = _t83*_t860*_t95;
  const double _t866 = _t215*_t514;
  const double _t867 = _t13*_t866;
  const double _t868 = 5.7307199999999998*_t27;
  const double _t869 = 1.43268*_t226;
  const double _t870 = _t46*_t869;
  const double _t871 = _t13*_t503;
  const double _t872 = 1.43268*_t871;
  const double _t873 = 0.50946100800000005*_t431;
  const double _t874 = 0.04529108361120001*_t4*_t512;
  const double _t875 = _t274*_t504;
  const double _t876 = 4.2980400000000003*_t875;
  const double _t877 = 1.43268*_t516;
  const double _t878 = 0.50946100800000005*_t460;
  const double _t879 = 5.7307199999999998*_t516;
  const double _t880 = _t27*_t522;
  const double _t881 = 2.8653599999999999*_t524;
  const double _t882 = 0.0047797464579059913*_t199;
  const double _t883 = _t30*_t539;
  const double _t884 = _t45*_t883;
  const double _t885 = 2.8653599999999999*_t202;
  const double _t886 = 1.43268*_t202*_t27;
  const double _t887 = _t45*_t690;
  const double _t888 = 1.43268*_t685;
  const double _t889 = 0.71633999999999998*_t27;
  const double _t890 = _t883*_t889;
  const double _t891 = 1.43268*_t583;
  const double _t892 = 0.71633999999999998*_t226;
  const double _t893 = _t883*_t892;
  const double _t894 = 0.12e2*_hc1[1];
  const double _t895 = _t236*(_hc1[0]*_t894 + 0.035480320199999998*_t232 + _t235*(_t16*(0.0028128797854560001*_t31 + 0.0035146805190119997) + _t31*(0.0028128797854560001*_t16 + 0.0017573402595059998*rs + 0.038291780772647999)))/(_t33 * _t33 * _t33 * _t33);
  const double _t896 = _t536*_t895;
  const double _t897 = _t532*_t896;
  const double _t898 = _t13*_t556;
  const double _t899 = _t690*_t889;
  const double _t900 = _t226*_t690;
  const double _t901 = 0.71633999999999998*_t900;
  const double _t902 = 0.047307093599999996*_t31;
  const double _t903 = _hc1[2]*_t533 + _t235*(_t231*_t560 + _t31*_t534 - 0.00093762659515199995*_t65) + 0.8e1*_t557 - 0.035480320199999998*_t559 + _t561*(-_t16*_t534 - _t31*_t535) - _t565*_t902;
  const double _t904 = _t538*_t903;
  const double _t905 = _t532*_t904;
  const double _t906 = _t537*_t567;
  const double _t907 = _t536*_t906;
  const double _t908 = _t687*_t907;
  const double _t909 = _t583*_t673;
  const double _t910 = 0.066335757600000017*_t208;
  const double _t911 = 0.00022131118073897206*_t211;
  const double _t912 = _t200*_t743;
  const double _t913 = 0.0024894396033630151*_t336;
  const double _t914 = _t200*_t913;
  const double _t915 = 0.18654599999999999*_t2;
  const double _t916 = _t545*_t915;
  const double _t917 = _t30*_t6;
  const double _t918 = _t211*_t65;
  const double _t919 = _t2*_t549;
  const double _t920 = _t209*_t65;
  const double _t921 = _t200*_t746;
  const double _t922 = 0.0012447198016815075*_t336;
  const double _t923 = _hc0[0]*_t760;
  const double _t924 = _hc0[9]*_t207;
  const double _t925 = _t751*_t760;
  const double _t926 = _t1*_t745/(_t4 * _t4 * _t4 * _t4);
  const double _t927 = -_t205*_t917 + _t3*_t910 - _t3*_t911 - _t3*_t914 + _t3*_t916 + _t341*_t924 + 0.016583939400000004*_t421 + 0.033167878800000009*_t546 + _t548*(1.4766889078260245e-6*rs + 8.3053369394039615e-6) + 1.4766889078260245e-6*_t550 + _t552*(0.033167878800000002*rs + 0.18654599999999999) + _t553*_t915 + 0.033167878800000009*_t554 - _t759*_t922 + _t910 - _t911 - 0.00044262236147794412*_t912 - _t914 + _t915*_t925 + _t916 + _t918*(-0.00011065559036948603*rs - 0.00062235990084075377) + 8.3053369394039615e-6*_t919 + 0.18654599999999999*_t920 + 1.6610673878807923e-5*_t921 - _t922*_t923 - 5.5416987488946413e-8*_t926;
  const double _t928 = 0.00043933506487649996*rs + 0.0095729451931619997;
  const double _t929 = _t564*_t609;
  const double _t930 = _t250*_t566;
  const double _t931 = _t231*_t249 + _t31*_t562 + 0.039640000000000002*_t65;
  const double _t932 = _t223*_t931;
  const double _t933 = _t563*_t578;
  const double _t934 = _t580*_t933;
  const double _t935 = _hc1[2]*_t894 + _hc1[3]*_t230 + _t19*_t558*(_t16*(0.0021096598390920001*_t31 + 0.0026360103892589999) + _t31*(0.0021096598390920001*_t16 + 0.0013180051946294999*rs + 0.028718835579485999)) + 0.035480320199999998*_t231*_t565 + _t235*(_t231*(-0.00070321994636399991*_t31 - 0.00087867012975299992) + _t558*(0.00070321994636399991*_t16 + _t928)) + 0.044350400249999998*_t32/pow(rs, 0.7e1 / 0.2e1) + _t561*(_t231*(0.00070321994636400001*_t16 + _t928) + _t31*(-0.001406439892728*_t31 - 0.0017573402595059998) + 0.00070321994636400001*_t65) - _t902*_t929 - _t930*_t932 - _t930*_t934;
  const double _t936 = _t229*_t935;
  const double _t937 = _t532*_t936;
  const double _t938 = _hc1[0]*(0.013632*_t15 - 0.00080661000000000003*_t21 - 0.076080000000000009*_t29 + 0.168624*rs - 0.15023999999999998);
  const double _t939 = _hc1[1]*_t571;
  const double _t940 = _hc1[3]*_t25;
  const double _t941 = _hc1[2]*_t219;
  const double _t942 = _t564*rs;
  const double _t943 = _t29*_t934;
  const double _t944 = _t581*_t931;
  const double _t945 = 0.0049064417999999995*_t15;
  const double _t946 = _t933*(_t231*(0.059459999999999999*_t16 + 0.0371475*rs + 0.80942999999999998) + _t31*_t579 + 0.059459999999999999*_t65);
  const double _t947 = _t563*_t580*(_t16*(-0.15856000000000001*_t31 - 0.19811999999999999) + _t31*(-0.15856000000000001*_t16 - 0.099059999999999995*rs - 2.15848))/pow(_t18, 0.5e1);
  const double _t948 = _t224*(_t231*(-0.00029173702942799994*_t31 - 0.00036452409353099997) + _t558*(0.00029173702942799994*_t16 + 0.00018226204676549999*rs + 0.0039714211861739991)) - _t570 + _t575*(_t231*(-0.001750422176568*_t16 - 0.0010935722805929999*rs - 0.023828527117043998) + _t31*(0.003500844353136*_t31 + 0.0043742891223719996) - 0.001750422176568*_t65) + _t938 + 0.3e1*_t939 + _t940 + 0.3e1*_t941 - 0.088315952399999995*_t942 - 0.044157976199999997*_t943 - 0.009812883599999999*_t944 - _t945*_t946 - _t945*_t947;
  const double _t949 = 0.0095594929158119827*_t258;
  const double _t950 = 0.0047797464579059913*_t585;
  const double _t951 = 1.43268*_t103*_t202;
  const double _t952 = _t217*_t889;
  const double _t953 = _t35*_t588;
  const double _t954 = _t14*_t892;
  const double _t955 = _t14*_t674;
  const double _t956 = _t256*_t589;
  const double _t957 = _t35*_t616;
  const double _t958 = _t297*_t615;
  const double _t959 = _t34*_t859;
  const double _t960 = _hc1[3]*_t49;
  const double _t961 = 0.0016718632292836281*_t31 + 0.0020889855132799721;
  const double _t962 = _t16*_t961;
  const double _t963 = 0.0016718632292836281*_t16 + 0.0010444927566399861*rs;
  const double _t964 = _hc1[2]*_t271;
  const double _t965 = _hc1[2]*_t34;
  const double _t966 = _t203*_t735;
  const double _t967 = _t203*_t27;
  const double _t968 = _t539*_t967;
  const double _t969 = _t539*_t597;
  const double _t970 = 0.6e1*_t253;
  const double _t971 = _t237*_t970;
  const double _t972 = _t568*_t967;
  const double _t973 = _t568*_t597;
  const double _t974 = _t19*rs;
  const double _t975 = 0.0033437264585672562*_t31 + 0.0041779710265599443;
  const double _t976 = 0.0033437264585672562*_t16 + 0.0020889855132799721*rs;
  const double _t977 = _t245*_t536;
  const double _t978 = _hc1[0]*_t539;
  const double _t979 = _t599*_t903;
  const double _t980 = 0.2e1*_t977;
  const double _t981 = _hc1[0]*_t568;
  const double _t982 = _t598*_t612;
  const double _t983 = _t601*_t612;
  const double _t984 = _t602*_t935;
  const double _t985 = _t15*_t946;
  const double _t986 = _t15*_t947;
  const double _t987 = 0.44577*_t16;
  const double _t988 = _hc1[0]*_t987;
  const double _t989 = 0.29718*_t608;
  const double _t990 = _t250*_t611;
  const double _t991 = -0.0371475*_hc1[0]*_t232 + 0.222885*_hc1[0]*_t235*_t250 + 0.19811999999999999*_hc1[0]*_t39*_t929 + 0.89154*_hc1[1]*_t16*_t251 + 0.29718*_hc1[2]*_t251*_t39 + _hc1[3]*_t32*_t40 + _t19*_t611*(_t231*(0.029729999999999999*_t31 + 0.0371475) + _t558*(-0.029729999999999999*_t16 - 0.01857375*rs - 0.40471499999999999)) + _t203*(-0.0363327648*_t15 + 0.0048825734400000003*_t21 - 0.00023112280296*_t22 + 0.12079211615999999*_t29 - 0.21524584319999998*rs) + 0.222885*_t247*_t31 + _t30*(-0.00325504896*_t15 + 0.0001926023358*_t21 + 0.0181663824*_t29 - 0.040264038719999999*rs + 0.035874307199999997) + _t504*(-0.12079211616*_t15 + 0.027249573600000004*_t21 - 0.0029295440640000002*_t22 + 0.00011556140148000002*_t23 + 0.32286876479999999*_t29) + _t565*_t988 + _t565*_t989 + _t607*_t987 + _t610*_t988 + _t610*_t989 + _t859*(-0.14349722879999999*_t15 + 0.040264038719999999*_t21 - 0.0072665529599999995*_t22 + 0.00065100979200000001*_t23 - 2.2011695519999999e-5*_t24) + _t932*_t990 + _t934*_t990;
  const double _t992 = _t42*_t991;
  const double _t993 = _t37*(_hc1[1]*_t971 + _t241*(_t224*(_t231*_t672 - _t31*_t604 + 0.00027864387154727133*_t65) - 1.43268*_t572 - 1.43268*_t573 - 2.8653599999999999*_t574 + _t575*(-_t16*_t975 + _t31*(-_t976 - 0.04551820564006212)) + 0.0070293610380239993*_t582 + 0.042176166228143998*_t974) + _t35*(_t224*(_t231*(-6.966096788681782e-5*_t31 - 8.7041063053332164e-5) + _t558*(6.966096788681782e-5*_t16 + 4.3520531526666082e-5*rs + 0.00094829595083462744)) - _t292 + _t575*(_t231*(-0.00041796580732090703*_t16 - 0.00026112318915999652*rs - 0.0056897757050077659) + _t31*(0.00083593161464181405*_t31 + 0.0010444927566399861) - 0.00041796580732090703*_t65) + 0.23877999999999999*_t938 + 0.71633999999999998*_t939 + 0.23877999999999999*_t940 + 0.71633999999999998*_t941 - 0.021088083114071999*_t942 - 0.010544041557035999*_t943 - 0.0023431203460079998*_t944 - 0.0011715601730039999*_t985 - 0.0011715601730039999*_t986) + _t505*(-0.063264249342216*_t218 + 4.2980400000000003*_t220 + 4.2980400000000003*_t221 + _t224*(_t31*(_t963 + 0.022759102820031064) + _t962)) + _t842*_t965 + _t842*_t978 + _t842*_t981 + _t876 + _t893 + _t895*_t977 + _t897 + _t901 + _t905 + _t906*_t980 + _t908 + _t909 + _t937 + _t959*(0.028117444152095997*_t15*_t19 - 5.7307199999999998*_t26) + _t960 + 0.3e1*_t964 - 2.8653599999999999*_t966 - 1.43268*_t968 + 0.3e1*_t969 - 1.43268*_t972 + 0.3e1*_t973 + _t979 + 0.3e1*_t982 + 0.3e1*_t983 + _t984 + _t992);
  const double _t994 = 0.040034730361889534*_t261;
  const double _t995 = 0.56903112000000011*_t770;
  const double _t996 = _hc0[7]*_t195;
  const double _t997 = 0.36e2*_t366*_t514;
  const double _t998 = 0.72e2*_t144;
  const double _t999 = 0.24e2*_t134;
  const double _t1000 = 2.1336000000000004*_t4;
  const double _t1001 = 0.00026712993919153329*_t276;
  const double _t1002 = 0.080069460723779068*_t312;
  const double _t1003 = _t1002*_t200;
  const double _t1004 = 0.6e1*_t871;
  const double _t1005 = 0.18967704000000002*_t512;
  const double _t1006 = _t1005*_t4;
  const double _t1007 = _t226*_t268;
  const double _t1008 = 0.6e1*_t516;
  const double _t1009 = 0.24e2*_t268;
  const double _t1010 = _t1009*_t59;
  const double _t1011 = _t54*_t995;
  const double _t1012 = _t1000*_t286;
  const double _t1013 = 8.5344000000000015*_t844;
  const double _t1014 = 0.12e2*_t846;
  const double _t1015 = 8.5344000000000015*_t420*_t86;
  const double _t1016 = 0.24e2*_t516;
  const double _t1017 = _t514*_t998;
  const double _t1018 = 0.24e2*_t465;
  const double _t1019 = _t200*_t377;
  const double _t1020 = _t405*_t970;
  const double _t1021 = 0.040034730361889534*_t522;
  const double _t1022 = 0.12e2*_t524;
  const double _t1023 = 0.020017365180944767*_t198;
  const double _t1024 = 0.3e1*_t645;
  const double _t1025 = 0.6e1*_t263;
  const double _t1026 = _t1025*_t276;
  const double _t1027 = 0.3e1*_t635;
  const double _t1028 = 0.6e1*_t201;
  const double _t1029 = _t1028*_t13;
  const double _t1030 = 0.12e2*_t268*_t299*_t59;
  const double _t1031 = _t286*_t811;
  const double _t1032 = _t1009*_t286;
  const double _t1033 = 0.040034730361889534*_t198;
  const double _t1034 = 0.12e2*_t202;
  const double _t1035 = 0.3e1*_t664;
  const double _t1036 = _t1035*_t286;
  const double _t1037 = 0.3e1*_t217;
  const double _t1038 = 0.3e1*_t583;
  const double _t1039 = _t1024*_t852;
  const double _t1040 = 0.3e1*_t649;
  const double _t1041 = _t51*_t853;
  const double _t1042 = 0.3e1*_t652;
  const double _t1043 = 0.3e1*_t898;
  const double _t1044 = _t41*_t907;
  const double _t1045 = _t1036*_t54;
  const double _t1046 = 0.3e1*_t393;
  const double _t1047 = _t1038*_t277;
  const double _t1048 = _t14*_t842;
  const double _t1049 = 0.3e1*_t14;
  const double _t1050 = _t1049*_t612;
  const double _t1051 = 0.13267151520000003*_t208;
  const double _t1052 = 0.00044262236147794412*_t211;
  const double _t1053 = 0.0049788792067260301*_t662;
  const double _t1054 = 0.37309199999999998*_t2;
  const double _t1055 = _t1054*_t545;
  const double _t1056 = _t298*_t54;
  const double _t1057 = _t1049*_t257;
  const double _t1058 = 0.6e1*_t297;
  const double _t1059 = 0.3e1*_t669;
  const double _t1060 = _t1049*_t271;
  const double _t1061 = 0.3e1*_t274*_t277;
  const double _t1062 = _t130*_t256;
  const double _t1063 = -_t692;
  const double _t1064 = 8.7041063053332164e-5*rs;
#endif

  const double f = _t48*_t63;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t63*_t77 + _t96*_t98;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t108*_t63 + _t110*_t96 + _t146*_t98 + _t152*_t155;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0.3e1*_t108*_t166 + 0.3e1*_t109*_t146 + 0.2e1*_t146*_t194 + _t155*_t193 + 0.3e1*_t167*_t168 + _t167*_t197 + _t63*(5.7307199999999998*_hc0[0]*_t10*_t12*_t156*_t27*_t30*_t34*_t4*_t44*_t53 + 11.46144*_t10*_t12*_t143*_t156*_t27*_t30*_t34*_t4*_t44*_t86 + 0.53452144656*_t156*_t27*_t3*_t34*_t44*_t53*_t65*_t69 - 0.17817381552*_t157*_t68 - 0.35634763104*_t158*_t161 - _t162*_t165) + _t98*(_t120*_t159*_t173*(-0.00045531008108929397*_t20 + 0.092798426976000006*_t26) + _t120*_t170*_t87*(0.00056913760136161745*_t15*_t19 - 0.11599803372*_t26) + _t133*_t174*_t176 + _t156*_t172*_t186*_t189 - 0.74618400000000007*_t157*_t169 + _t159*_t186*_t69 - 1.4923679999999999*_t161*_t171 + 14.923680000000001*_t162*_t179*_t87 - _t162*_t183 + 2.2385520000000003*_t163*_t170*_t171 - 5.9694720000000006*_t170*_t56*_t69*_t78*_t84 - 8.9542079999999995*_t173*_t179*_t181 - _t174*_t178 + _t180*_t187*_t188 + 0.48e2*_t181*_t184);
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t260*_t63 + _t302*_t98;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t152*_t305 + _t303*_t96 + _t304*_t77 + _t349*_t63 + _t412*_t98;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t108*_t304 + _t110*_t412 + _t146*_t303 + _t166*_t416 + _t167*_t413 + _t168*_t415 + _t193*_t305 + _t194*_t452 + _t197*_t414 + _t63*(5.7307199999999998*_hc0[0]*_hc0[4]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t99 + 4.7755999999999998*_hc0[1]*_hc0[5]*_t1*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53 + 0.059391271840000003*_hc0[1]*_hc0[5]*_t27*_t3*_t34*_t44*_t52*_t53*_t65 + 0.95511999999999997*_hc0[1]*_t12*_t27*_t30*_t34*_t343*_t4*_t44*_t53*_t69 + 11.46144*_hc0[4]*_t10*_t12*_t143*_t27*_t30*_t34*_t4*_t44*_t86*_t99 + 0.32665199511999998*_hc0[4]*_t27*_t3*_t34*_t44*_t53*_t65*_t69*_t99 + 2.3877999999999999*_t1*_t10*_t12*_t226*_t30*_t34*_t4*_t44*_t53*_t99 + 2.3877999999999999*_t1*_t10*_t12*_t229*_t236*_t27*_t30*_t4*_t44*_t53*_t99 + 2.3877999999999999*_t1*_t10*_t12*_t255*_t27*_t30*_t34*_t4*_t53*_t55*_t99 + 0.015932488193019971*_t1*_t10*_t12*_t27*_t30*_t34*_t44*_t53*_t99 + 2.3877999999999999*_t1*_t12*_t215*_t27*_t30*_t34*_t4*_t44*_t53*_t99 + 0.013199710166440001*_t1*_t12*_t27*_t3*_t34*_t37*_t44*_t65*_t99 + 0.14847817960000001*_t1*_t27*_t3*_t30*_t34*_t37*_t44*_t99 + 0.95511999999999997*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44*_t99 + 3.8204799999999999*_t10*_t12*_t203*_t27*_t34*_t4*_t44*_t52*_t95*_t99 + 0.084910168000000008*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t57*_t99 + 0.33964067200000003*_t10*_t27*_t30*_t34*_t4*_t44*_t52*_t57*_t95*_t99 - _t100*_t324 - _t100*_t433 - _t102*_t330 - _t102*_t331 - _t102*_t348 - 0.42455084000000004*_t103*_t131*_t431 - _t105*_t107*_t445 - 0.012745990554415977*_t106*_t425 - _t107*_t444 - _t107*_t451 - _t114*_t418*_t99 - 4.7755999999999998*_t131*_t14*_t429 - 0.23756508736000001*_t160*_t34*_t419*_t420 - _t165*_t432 - 0.08908690776*_t200*_t68*_t99 + 0.059391271840000003*_t226*_t3*_t34*_t44*_t52*_t53*_t65*_t99 + 0.059391271840000003*_t229*_t236*_t27*_t3*_t44*_t52*_t53*_t65*_t99 + 0.059391271840000003*_t255*_t27*_t3*_t34*_t52*_t53*_t55*_t65*_t99 + 0.00039628559232734714*_t27*_t3*_t34*_t44*_t5*_t52*_t53*_t65*_t99 - 0.059391271840000003*_t307*_t417 - _t311*_t425 - _t322*_t442 - _t417*_t426 - _t417*_t428 - _t419*_t423*_t424 - 0.074239089800000005*_t419*_t448 - 0.00049535699040918393*_t422*_t99 - _t439*_t440 - _t442*_t73 - _t447*_t74) + _t98*(0.24e2*_hc0[0]*_hc0[4]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t99 + 0.20e2*_hc0[1]*_hc0[5]*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t53 + 0.99491200000000002*_hc0[1]*_hc0[5]*_t10*_t116*_t12*_t27*_t3*_t34*_t4*_t55*_t95*rs + 0.72e2*_hc0[1]*_hc0[5]*_t27*_t34*_t51*_t52*_t55*_t57*_t58*_t95 + 0.248728*_hc0[1]*_hc0[5]*_t3*_t34*_t41*_t44*_t52*_t53*rs + 0.8e1*_hc0[1]*_t10*_t27*_t34*_t401*_t51*_t55*_t57*_t86*_t95 + 0.4e1*_hc0[1]*_t12*_t34*_t343*_t4*_t41*_t44*_t53*_t69 + 0.48e2*_hc0[4]*_t10*_t12*_t143*_t34*_t4*_t41*_t44*_t86*_t99 + 9.4516639999999992*_hc0[4]*_t10*_t12*_t27*_t3*_t34*_t4*_t55*_t86*_t95*_t99*rs + 0.030932808992000002*_hc0[4]*_t119*_t172*_t27*_t29*_t34*_t55*_t95*_t99 - 0.030932808992000002*_hc0[4]*_t121*_t27*_t87 + 0.192e3*_hc0[4]*_t172*_t189*_t27*_t34*_t51*_t55*_t57*_t58*_t99 + 0.192e3*_hc0[4]*_t27*_t34*_t51*_t55*_t57*_t58*_t69*_t95*_t99 + 1.368004*_hc0[4]*_t3*_t34*_t41*_t44*_t53*_t69*_t99*rs + 0.10e2*_t1*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53*_t99 + 0.10e2*_t1*_t10*_t12*_t253*_t34*_t4*_t44*_t53*_t99 + 0.10e2*_t1*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55*_t99 + 0.066724550603149224*_t1*_t10*_t12*_t34*_t41*_t44*_t53*_t99 + 0.10e2*_t1*_t12*_t215*_t34*_t4*_t41*_t44*_t53*_t99 + 0.055279798000000012*_t1*_t12*_t3*_t34*_t37*_t41*_t44*_t99*rs + _t1*_t266*_t34*_t51*_t53*_t55*_t58*_t99*(-0.020936768448960003*_t20 + 4.2672000000000008*_t26) + _t1*_t34*_t51*_t53*_t55*_t57*_t58*_t99*(0.17663190479999999*_t19*_t29 - 0.12e2*_t220 - 0.12e2*_t221 - 0.12e2*_t225) + 0.99491200000000002*_t10*_t116*_t12*_t226*_t3*_t34*_t4*_t55*_t95*_t99*rs + 0.99491200000000002*_t10*_t116*_t12*_t229*_t236*_t27*_t3*_t4*_t55*_t95*_t99*rs + 0.99491200000000002*_t10*_t116*_t12*_t263*_t27*_t3*_t34*_t5*_t55*_t95*_t99*rs + 0.99491200000000002*_t10*_t116*_t12*_t27*_t291*_t296*_t3*_t34*_t4*_t95*_t99*rs + 0.36e2*_t10*_t27*_t283*_t34*_t51*_t52*_t55*_t57*_t95*_t99 + 0.39801454560000005*_t10*_t27*_t3*_t34*_t4*_t52*_t53*_t55*_t57*_t99*rs + 0.35560000000000003*_t10*_t34*_t37*_t4*_t41*_t44*_t57*_t99 + 1.4224000000000001*_t10*_t34*_t4*_t41*_t44*_t52*_t57*_t95*_t99 - _t101*_t350 - 0.24e2*_t101*_t392*_t485*_t57 - _t101*_t406 - _t102*_t380 - _t102*_t408 - 0.35379070720000005*_t111*_t128*_t27*_t460 - 0.37309199999999998*_t111*_t200*_t50 + _t116*_t119*_t12*_t29*_t34*_t53*_t55*_t99*(-1.349235540294608e-5*_t20 + 0.0027499267193888005*_t26) + _t116*_t119*_t29*_t34*_t53*_t55*_t99*(0.00011382752027232349*_t19*_t29 - 0.0077332022480000005*_t220 - 0.0077332022480000005*_t221 - 0.0077332022480000005*_t225) + 0.49745600000000001*_t116*_t12*_t27*_t283*_t3*_t34*_t4*_t55*_t95*_t99*rs + _t116*_t143*_t266*_t34*_t51*_t55*_t58*_t99*(-0.041873536897920005*_t20 + 8.5344000000000015*_t26) + _t116*_t143*_t34*_t51*_t55*_t57*_t58*_t99*(0.35326380959999998*_t19*_t29 - 0.24e2*_t220 - 0.24e2*_t221 - 0.24e2*_t225) - _t116*_t275*_t471 - _t116*_t409*_t471 - 1.7780000000000002*_t118*_t133*_t431 - _t118*_t200*_t461 - _t118*_t483*_t484 - 0.044223838400000007*_t12*_t190 - 0.0077332022480000005*_t122*_t210*_t370 - 0.55963800000000008*_t125*_t375 - 1.1192760000000002*_t125*_t381 - _t127*_t184*_t420 - 0.053379640482519379*_t134*_t425 - _t137*_t457 - 0.360e3*_t140*_t27*_t467*_t86 - 5.9694719999999997*_t173*_t466*_t467 - _t183*_t432 + 0.36e2*_t229*_t236*_t27*_t51*_t52*_t55*_t57*_t58*_t95*_t99 + 0.248728*_t229*_t236*_t3*_t41*_t44*_t52*_t53*_t99*rs + 0.248728*_t253*_t3*_t34*_t44*_t52*_t53*_t99*rs + 0.248728*_t255*_t3*_t34*_t41*_t52*_t53*_t55*_t99*rs + 0.36e2*_t263*_t27*_t34*_t52*_t55*_t57*_t58*_t95*_t99 + _t266*_t34*_t51*_t52*_t55*_t58*_t95*_t99*(0.062810305346879994*_t15*_t19 - 12.801600000000001*_t26) + 0.36e2*_t27*_t291*_t296*_t34*_t51*_t52*_t57*_t58*_t95*_t99 - _t272*_t470 + 0.00165962640224201*_t3*_t34*_t41*_t44*_t5*_t52*_t53*_t99*rs + _t34*_t481*_t51*_t52*_t55*_t57*_t58*_t95*_t99 - _t353*_t368*_t99 - _t364*_t442 - _t377*_t470 - _t385*_t472 - _t389*_t439 - _t402*(-_t111*_t396 + _t394*_t435 + _t434*(_t394 + 0.124364) + 0.124364*_t436 + _t438*_t482) - _t407*_t470 - _t410*_t472 - _t417*_t455 - _t417*_t459 - 1.1192760000000002*_t435*_t469*rs - 0.248728*_t437*_t453 - 0.99491200000000002*_t437*_t456 - _t441*_t82 - 0.0020745330028025126*_t454*_t99*rs - _t462*_t463 - _t462*_t464 - 3.482192*_t465*_t466 - _t473*_t474 - _t473*_t491 - _t473*_t494 - _t475*_t74 - _t476*_t477 - _t476*_t478 - _t477*_t495 - _t478*_t495 - _t479*_t480 - _t487*_t489);
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.2e1*_t260*_t304 + _t305*_t500 + _t617*_t63 + _t697*_t98;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t109*_t697 + _t166*_t617 + _t168*_t698 + _t194*_t697 + _t197*_t698 + _t303*_t452 + _t304*_t416 + _t305*(0.71120000000000005*_hc0[0]*_hc0[1]*_t10*_t34*_t37*_t4*_t41*_t44*_t57 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t53 + 0.99491200000000002*_hc0[1]*_hc0[4]*_t10*_t116*_t12*_t27*_t3*_t34*_t4*_t55*_t95*rs + 0.72e2*_hc0[1]*_hc0[4]*_t27*_t34*_t51*_t52*_t55*_t57*_t58*_t95 + 0.248728*_hc0[1]*_hc0[4]*_t3*_t34*_t41*_t44*_t52*_t53*rs + 0.4e1*_hc0[1]*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[1]*_t10*_t12*_t253*_t34*_t4*_t44*_t53*_t69 + 0.4e1*_hc0[1]*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.026689820241259689*_hc0[1]*_t10*_t12*_t34*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[1]*_t10*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.088447676800000014*_hc0[1]*_t10*_t27*_t3*_t34*_t4*_t53*_t55*_t57*_t86*rs + 0.4e1*_hc0[1]*_t12*_t215*_t34*_t4*_t41*_t44*_t53*_t69 + 0.022111919200000003*_hc0[1]*_t12*_t3*_t34*_t37*_t41*_t44*_t69*rs + 0.8e1*_hc0[1]*_t226*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[1]*_t229*_t236*_t27*_t51*_t55*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[1]*_t263*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 2.8448000000000002*_hc0[1]*_t266*_t27*_t34*_t51*_t53*_t55*_t58*_t69 + 0.8e1*_hc0[1]*_t27*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 + 0.4e1*_hc0[5]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[5]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - _t112*_t149*_t306 - _t148*_t328 - _t149*_t381*_t89 - _t169*_t699 - _t179*_t701 - _t272*_t705 - _t272*_t706 - _t306*_t455 - _t314*_t455 - _t356*_t625 - _t360*_t627 - _t369*_t463 - _t369*_t464 - _t371*_t704 - _t375*_t90 - _t377*_t70*_t85 - _t385*_t707 - 0.2e1*_t390 - _t393*_t487 - 0.2e1*_t403 - _t407*_t706 - _t410*_t707 - _t458*_t703 - _t476*_t709 - _t495*_t709 - _t496*_t702 - _t618*_t75 - _t643*_t75 - 0.124364*_t70*_t710 - _t700*_t93 - _t708*_t94) + _t412*_t711 + _t413*_t415 + _t63*(1.9102399999999999*_hc0[0]*_hc0[1]*_t10*_t12*_t203*_t226*_t34*_t37*_t4*_t44 + 1.9102399999999999*_hc0[0]*_hc0[1]*_t10*_t12*_t203*_t229*_t236*_t27*_t37*_t4*_t44 + 1.9102399999999999*_hc0[0]*_hc0[1]*_t10*_t12*_t203*_t255*_t27*_t34*_t37*_t4*_t55 + 0.012745990554415977*_hc0[0]*_hc0[1]*_t10*_t12*_t203*_t27*_t34*_t37*_t44 + 5.7307199999999998*_hc0[0]*_hc0[1]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t514*_t53 + 0.16982033600000002*_hc0[0]*_hc0[1]*_t10*_t226*_t30*_t34*_t37*_t4*_t44*_t57 + 0.16982033600000002*_hc0[0]*_hc0[1]*_t10*_t229*_t236*_t27*_t30*_t37*_t4*_t44*_t57 + 0.16982033600000002*_hc0[0]*_hc0[1]*_t10*_t255*_t27*_t30*_t34*_t37*_t4*_t55*_t57 + 0.0011331185602875805*_hc0[0]*_hc0[1]*_t10*_t27*_t30*_t34*_t37*_t44*_t57 + 1.9102399999999999*_hc0[0]*_hc0[1]*_t12*_t203*_t215*_t27*_t34*_t37*_t4*_t44 + 0.16982033600000002*_hc0[0]*_hc0[1]*_t215*_t27*_t30*_t34*_t37*_t4*_t44*_t57 + 1.9102399999999999*_hc0[0]*_hc0[5]*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44 + 0.16982033600000002*_hc0[0]*_hc0[5]*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t57 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t226*_t30*_t34*_t4*_t44*_t53 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t229*_t236*_t27*_t30*_t4*_t44*_t53 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t255*_t27*_t30*_t34*_t4*_t53*_t55 + 0.031864976386039942*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t27*_t30*_t34*_t44*_t53 + 4.7755999999999998*_hc0[1]*_hc0[4]*_t1*_t12*_t215*_t27*_t30*_t34*_t4*_t44*_t53 + 0.010559768133152*_hc0[1]*_hc0[4]*_t1*_t12*_t27*_t3*_t34*_t37*_t44*_t65 + 0.11878254368000001*_hc0[1]*_hc0[4]*_t1*_t27*_t3*_t30*_t34*_t37*_t44 + 1.9102399999999999*_hc0[1]*_hc0[4]*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44 + 7.6409599999999998*_hc0[1]*_hc0[4]*_t10*_t12*_t203*_t27*_t34*_t4*_t44*_t52*_t95 + 0.16982033600000002*_hc0[1]*_hc0[4]*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t57 + 0.67928134400000006*_hc0[1]*_hc0[4]*_t10*_t27*_t30*_t34*_t4*_t44*_t52*_t57*_t95 + 0.059391271840000003*_hc0[1]*_hc0[4]*_t226*_t3*_t34*_t44*_t52*_t53*_t65 + 0.059391271840000003*_hc0[1]*_hc0[4]*_t229*_t236*_t27*_t3*_t44*_t52*_t53*_t65 + 0.059391271840000003*_hc0[1]*_hc0[4]*_t255*_t27*_t3*_t34*_t52*_t53*_t55*_t65 + 0.00039628559232734714*_hc0[1]*_hc0[4]*_t27*_t3*_t34*_t44*_t5*_t52*_t53*_t65 + 2.3877999999999999*_hc0[1]*_hc0[7]*_t1*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53 + 0.029695635920000001*_hc0[1]*_hc0[7]*_t27*_t3*_t34*_t44*_t52*_t53*_t65 + 11.46144*_hc0[1]*_t10*_t12*_t143*_t27*_t30*_t34*_t4*_t44*_t514*_t86 + 0.95511999999999997*_hc0[1]*_t10*_t12*_t226*_t229*_t236*_t30*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[1]*_t10*_t12*_t226*_t255*_t30*_t34*_t4*_t53*_t55*_t69 + 0.0063729952772079884*_hc0[1]*_t10*_t12*_t226*_t30*_t34*_t44*_t53*_t69 + 0.95511999999999997*_hc0[1]*_t10*_t12*_t229*_t236*_t255*_t27*_t30*_t4*_t53*_t55*_t69 + 0.0063729952772079884*_hc0[1]*_t10*_t12*_t229*_t236*_t27*_t30*_t44*_t53*_t69 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t229*_t27*_t30*_t4*_t44*_t53*_t567*_t69 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t236*_t27*_t30*_t4*_t44*_t53*_t536*_t537*_t69 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t255*_t27*_t291*_t296*_t30*_t34*_t4*_t53*_t69 + 0.0063729952772079884*_hc0[1]*_t10*_t12*_t255*_t27*_t30*_t34*_t53*_t55*_t69 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t27*_t30*_t34*_t4*_t53*_t55*_t614*_t69 + 2.8653599999999999*_hc0[1]*_t10*_t12*_t27*_t34*_t4*_t44*_t504*_t53*_t69 + 0.47755999999999998*_hc0[1]*_t10*_t12*_t30*_t34*_t4*_t44*_t53*_t583*_t69 + 0.33964067200000003*_hc0[1]*_t10*_t203*_t27*_t34*_t4*_t44*_t53*_t57*_t69 + 0.030194055740800006*_hc0[1]*_t10*_t266*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[1]*_t12*_t215*_t226*_t30*_t34*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[1]*_t12*_t215*_t229*_t236*_t27*_t30*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[1]*_t12*_t215*_t255*_t27*_t30*_t34*_t4*_t53*_t55*_t69 + 0.0063729952772079884*_hc0[1]*_t12*_t215*_t27*_t30*_t34*_t44*_t53*_t69 + 0.0052798840665760002*_hc0[1]*_t12*_t226*_t3*_t34*_t37*_t44*_t65*_t69 + 0.0052798840665760002*_hc0[1]*_t12*_t229*_t236*_t27*_t3*_t37*_t44*_t65*_t69 + 0.0052798840665760002*_hc0[1]*_t12*_t255*_t27*_t3*_t34*_t37*_t55*_t65*_t69 + 3.5229789157901165e-5*_hc0[1]*_t12*_t27*_t3*_t34*_t37*_t44*_t5*_t65*_t69 + 0.47755999999999998*_hc0[1]*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t555*_t69 + 0.059391271840000003*_hc0[1]*_t226*_t3*_t30*_t34*_t37*_t44*_t69 + 0.059391271840000003*_hc0[1]*_t229*_t236*_t27*_t3*_t30*_t37*_t44*_t69 + 0.059391271840000003*_hc0[1]*_t255*_t27*_t3*_t30*_t34*_t37*_t55*_t69 + 0.00039628559232734714*_hc0[1]*_t27*_t3*_t30*_t34*_t37*_t44*_t5*_t69 + 0.14847817960000001*_hc0[1]*_t27*_t3*_t34*_t44*_t514*_t53*_t65*_t69 + 4.7755999999999998*_hc0[4]*_hc0[5]*_t1*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53 + 0.95511999999999997*_hc0[4]*_t12*_t27*_t30*_t34*_t343*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[5]*_t10*_t12*_t226*_t30*_t34*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[5]*_t10*_t12*_t229*_t236*_t27*_t30*_t4*_t44*_t53*_t69 + 0.95511999999999997*_hc0[5]*_t10*_t12*_t255*_t27*_t30*_t34*_t4*_t53*_t55*_t69 + 0.0063729952772079884*_hc0[5]*_t10*_t12*_t27*_t30*_t34*_t44*_t53*_t69 + 0.95511999999999997*_hc0[5]*_t12*_t215*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + 0.47755999999999998*_hc0[8]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t69 - _hc0[8]*_t717 + 0.95511999999999997*_t1*_t12*_t203*_t27*_t34*_t343*_t37*_t4*_t44 + 0.084910168000000008*_t1*_t27*_t30*_t34*_t343*_t37*_t4*_t44*_t57 - 0.025491981108831954*_t105*_t306*_t715 - _t114*_t306*_t418 - _t12*_t311*_t344 - 9.5511999999999997*_t14*_t429*_t44*_t720 - 0.11878254368000001*_t158*_t160*_t359*_t514 - _t158*_t588*_t71 - _t163*_t362*_t719 - _t164*_t362*_t521 - _t200*_t447 - 0.95511999999999997*_t226*_t258*_t76 - _t226*_t317*_t517 - _t227*_t730 - _t257*_t274*_t325*_t736 - _t257*_t528*_t76 - 1.9102399999999999*_t27*_t317*_t728 - 0.0011331185602875805*_t286*_t320 - 0.33964067200000003*_t286*_t4*_t509*_t74 - 0.00039628559232734714*_t306*_t422 - _t306*_t423*_t424*_t67 - _t306*_t427*_t728 - 0.059391271840000003*_t306*_t448*_t67 - _t306*_t713 - _t306*_t729 - _t306*_t755 - 0.029695635920000001*_t307*_t712 - 0.0063729952772079884*_t310*_t727*_t74 - _t314*_t713 - _t314*_t729 - _t314*_t755 - _t315*_t712 - _t316*_t682*_t83 - 0.012745990554415977*_t317*_t714 - _t320*_t511*_t645 - 3.8204799999999999*_t321*_t451 - _t321*_t527 - _t321*_t529 - _t322*_t722 - _t323*_t346*_t736 - _t324*_t725 - _t324*_t726 - _t325*_t45*_t735*_t736 - _t326*_t583*_t64 - _t329*_t741 - _t330*_t739 - _t331*_t739 - _t346*_t67*_t726 - _t347*_t45*_t539 - _t347*_t740 - _t347*_t758 - _t348*_t739 - _t424*_t46*_t66*_t70 - _t426*_t718 - _t428*_t718 - 0.84910168000000008*_t431*_t720*_t721 - _t433*_t725 - _t433*_t726 - _t440*_t753 - _t443*_t733 - _t443*_t734 - _t445*_t733 - _t445*_t734 - _t449*_t719*_t93 - _t450*_t521*_t93 - 2.8653599999999999*_t507*_t76 - 0.08908690776*_t508*_t66*_t70 - 0.029695635920000001*_t514*_t68*_t74 - 17.192160000000001*_t516*_t721*_t723 - _t527*_t732 - _t527*_t737 - _t529*_t732 - _t529*_t737 - 0.00093876338703721294*_t57*_t68*_t70 - 0.47755999999999998*_t584*_t76 - _t586*_t737 - _t588*_t757 - _t616*_t757 - _t686*_t738 - _t688*_t738 - _t691*_t738 - 0.030194055740800006*_t716*_t75 - _t730*_t731 - _t730*_t754) + _t98*(0.24e2*_hc0[0]*_hc0[1]*_t10*_t12*_t34*_t4*_t41*_t44*_t514*_t53 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t10*_t229*_t236*_t37*_t4*_t41*_t44*_t57 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t10*_t253*_t34*_t37*_t4*_t44*_t57 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t10*_t255*_t34*_t37*_t4*_t41*_t55*_t57 + 0.0047454500388959732*_hc0[0]*_hc0[1]*_t10*_t34*_t37*_t41*_t44*_t57 + 0.71120000000000005*_hc0[0]*_hc0[1]*_t215*_t34*_t37*_t4*_t41*_t44*_t57 + 0.71120000000000005*_hc0[0]*_hc0[5]*_t10*_t34*_t37*_t4*_t41*_t44*_t57 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t253*_t34*_t4*_t44*_t53 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55 + 0.13344910120629845*_hc0[1]*_hc0[4]*_t1*_t10*_t12*_t34*_t41*_t44*_t53 + 0.20e2*_hc0[1]*_hc0[4]*_t1*_t12*_t215*_t34*_t4*_t41*_t44*_t53 + 0.044223838400000007*_hc0[1]*_hc0[4]*_t1*_t12*_t3*_t34*_t37*_t41*_t44*rs + 8.5344000000000015*_hc0[1]*_hc0[4]*_t1*_t266*_t27*_t34*_t51*_t53*_t55*_t58 + 0.99491200000000002*_hc0[1]*_hc0[4]*_t10*_t116*_t12*_t226*_t3*_t34*_t4*_t55*_t95*rs + 0.99491200000000002*_hc0[1]*_hc0[4]*_t10*_t116*_t12*_t229*_t236*_t27*_t3*_t4*_t55*_t95*rs + 0.99491200000000002*_hc0[1]*_hc0[4]*_t10*_t116*_t12*_t263*_t27*_t3*_t34*_t5*_t55*_t95*rs + 0.99491200000000002*_hc0[1]*_hc0[4]*_t10*_t116*_t12*_t27*_t291*_t296*_t3*_t34*_t4*_t95*rs + 0.72e2*_hc0[1]*_hc0[4]*_t10*_t27*_t283*_t34*_t51*_t52*_t55*_t57*_t95 + 0.35379070720000005*_hc0[1]*_hc0[4]*_t10*_t27*_t3*_t34*_t4*_t52*_t53*_t55*_t57*rs + 0.71120000000000005*_hc0[1]*_hc0[4]*_t10*_t34*_t37*_t4*_t41*_t44*_t57 + 2.8448000000000002*_hc0[1]*_hc0[4]*_t10*_t34*_t4*_t41*_t44*_t52*_t57*_t95 + 0.49745600000000001*_hc0[1]*_hc0[4]*_t116*_t12*_t27*_t283*_t3*_t34*_t4*_t55*_t95*rs + 17.068800000000003*_hc0[1]*_hc0[4]*_t116*_t143*_t266*_t27*_t34*_t51*_t55*_t58 + 0.72e2*_hc0[1]*_hc0[4]*_t226*_t34*_t51*_t52*_t55*_t57*_t58*_t95 + 0.72e2*_hc0[1]*_hc0[4]*_t229*_t236*_t27*_t51*_t52*_t55*_t57*_t58*_t95 + 0.248728*_hc0[1]*_hc0[4]*_t229*_t236*_t3*_t41*_t44*_t52*_t53*rs + 0.248728*_hc0[1]*_hc0[4]*_t253*_t3*_t34*_t44*_t52*_t53*rs + 0.248728*_hc0[1]*_hc0[4]*_t255*_t3*_t34*_t41*_t52*_t53*_t55*rs + 0.72e2*_hc0[1]*_hc0[4]*_t263*_t27*_t34*_t52*_t55*_t57*_t58*_t95 + 0.72e2*_hc0[1]*_hc0[4]*_t27*_t291*_t296*_t34*_t51*_t52*_t57*_t58*_t95 + 0.00165962640224201*_hc0[1]*_hc0[4]*_t3*_t34*_t41*_t44*_t5*_t52*_t53*rs + 0.10e2*_hc0[1]*_hc0[7]*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t53 + 0.49745600000000001*_hc0[1]*_hc0[7]*_t10*_t116*_t12*_t27*_t3*_t34*_t4*_t55*_t95*rs + 0.36e2*_hc0[1]*_hc0[7]*_t27*_t34*_t51*_t52*_t55*_t57*_t58*_t95 + 0.124364*_hc0[1]*_hc0[7]*_t3*_t34*_t41*_t44*_t52*_t53*rs + 0.48e2*_hc0[1]*_t10*_t12*_t143*_t34*_t4*_t41*_t44*_t514*_t86 + 0.4e1*_hc0[1]*_t10*_t12*_t229*_t236*_t253*_t4*_t44*_t53*_t69 + 0.4e1*_hc0[1]*_t10*_t12*_t229*_t236*_t255*_t4*_t41*_t53*_t55*_t69 + 0.026689820241259689*_hc0[1]*_t10*_t12*_t229*_t236*_t41*_t44*_t53*_t69 + 0.2e1*_hc0[1]*_t10*_t12*_t229*_t4*_t41*_t44*_t53*_t567*_t69 + 0.2e1*_hc0[1]*_t10*_t12*_t236*_t4*_t41*_t44*_t53*_t536*_t537*_t69 + 0.4e1*_hc0[1]*_t10*_t12*_t253*_t255*_t34*_t4*_t53*_t55*_t69 + 0.026689820241259689*_hc0[1]*_t10*_t12*_t253*_t34*_t44*_t53*_t69 + 0.2e1*_hc0[1]*_t10*_t12*_t255*_t291*_t296*_t34*_t4*_t41*_t53*_t69 + 0.026689820241259689*_hc0[1]*_t10*_t12*_t255*_t34*_t41*_t53*_t55*_t69 + 4.4771039999999998*_hc0[1]*_t10*_t12*_t27*_t3*_t34*_t4*_t514*_t55*_t86*_t95*rs + 0.2e1*_hc0[1]*_t10*_t12*_t34*_t4*_t41*_t53*_t55*_t614*_t69 + 0.2e1*_hc0[1]*_t10*_t12*_t34*_t4*_t44*_t53*_t612*_t69 + 0.8e1*_hc0[1]*_t10*_t226*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.088447676800000014*_hc0[1]*_t10*_t226*_t3*_t34*_t4*_t53*_t55*_t57*_t86*rs + 0.8e1*_hc0[1]*_t10*_t229*_t236*_t27*_t283*_t51*_t55*_t57*_t86*_t95 + 0.088447676800000014*_hc0[1]*_t10*_t229*_t236*_t27*_t3*_t4*_t53*_t55*_t57*_t86*rs + 0.8e1*_hc0[1]*_t10*_t263*_t27*_t283*_t34*_t55*_t57*_t86*_t95 + 0.088447676800000014*_hc0[1]*_t10*_t263*_t27*_t3*_t34*_t5*_t53*_t55*_t57*_t86*rs + 2.8448000000000002*_hc0[1]*_t10*_t266*_t27*_t283*_t34*_t51*_t53*_t55*_t69 + 0.12645136000000001*_hc0[1]*_t10*_t266*_t34*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[1]*_t10*_t27*_t283*_t291*_t296*_t34*_t51*_t57*_t86*_t95 + 0.088447676800000014*_hc0[1]*_t10*_t27*_t291*_t296*_t3*_t34*_t4*_t53*_t57*_t86*rs + 0.4e1*_hc0[1]*_t10*_t27*_t34*_t51*_t55*_t57*_t664*_t86*_t95 + 0.4e1*_hc0[1]*_t12*_t215*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[1]*_t12*_t215*_t253*_t34*_t4*_t44*_t53*_t69 + 0.4e1*_hc0[1]*_t12*_t215*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.026689820241259689*_hc0[1]*_t12*_t215*_t34*_t41*_t44*_t53*_t69 + 0.022111919200000003*_hc0[1]*_t12*_t229*_t236*_t3*_t37*_t41*_t44*_t69*rs + 0.022111919200000003*_hc0[1]*_t12*_t253*_t3*_t34*_t37*_t44*_t69*rs + 0.022111919200000003*_hc0[1]*_t12*_t255*_t3*_t34*_t37*_t41*_t55*_t69*rs + 0.0001475407871593147*_hc0[1]*_t12*_t3*_t34*_t37*_t41*_t44*_t5*_t69*rs + 0.2e1*_hc0[1]*_t12*_t34*_t4*_t41*_t44*_t53*_t555*_t69 + 0.192e3*_hc0[1]*_t172*_t189*_t27*_t34*_t51*_t514*_t55*_t57*_t58 + 0.4e1*_hc0[1]*_t215*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.8e1*_hc0[1]*_t226*_t229*_t236*_t51*_t55*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[1]*_t226*_t263*_t34*_t55*_t57*_t58*_t86*_t95 + 2.8448000000000002*_hc0[1]*_t226*_t266*_t34*_t51*_t53*_t55*_t58*_t69 + 0.8e1*_hc0[1]*_t226*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[1]*_t229*_t236*_t263*_t27*_t55*_t57*_t58*_t86*_t95 + 2.8448000000000002*_hc0[1]*_t229*_t236*_t266*_t27*_t51*_t53*_t55*_t58*_t69 + 0.8e1*_hc0[1]*_t229*_t236*_t27*_t291*_t296*_t51*_t57*_t58*_t86*_t95 + 0.4e1*_hc0[1]*_t229*_t27*_t51*_t55*_t567*_t57*_t58*_t86*_t95 + 0.4e1*_hc0[1]*_t236*_t27*_t51*_t536*_t537*_t55*_t57*_t58*_t86*_t95 + 2.8448000000000002*_hc0[1]*_t263*_t266*_t27*_t34*_t53*_t55*_t58*_t69 + 0.8e1*_hc0[1]*_t263*_t27*_t291*_t296*_t34*_t57*_t58*_t86*_t95 + 2.8448000000000002*_hc0[1]*_t266*_t27*_t291*_t296*_t34*_t51*_t53*_t58*_t69 + 0.044223838400000007*_hc0[1]*_t27*_t283*_t3*_t34*_t4*_t53*_t55*_t57*_t86*rs + 0.4e1*_hc0[1]*_t27*_t291*_t34*_t51*_t57*_t58*_t694*_t86*_t95 + 0.4e1*_hc0[1]*_t27*_t296*_t34*_t51*_t57*_t58*_t675*_t676*_t86*_t95 + 0.192e3*_hc0[1]*_t27*_t34*_t51*_t514*_t55*_t57*_t58*_t69*_t95 + 0.75870816000000019*_hc0[1]*_t27*_t34*_t51*_t55*_t58*_t626*_t86*_t95 + 0.00035617325225537771*_hc0[1]*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 0.62182000000000004*_hc0[1]*_t3*_t34*_t41*_t44*_t514*_t53*_t69*rs + 0.4e1*_hc0[1]*_t34*_t51*_t55*_t57*_t58*_t583*_t86*_t95 + 0.20e2*_hc0[4]*_hc0[5]*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t53 + 0.72e2*_hc0[4]*_hc0[5]*_t27*_t34*_t51*_t52*_t55*_t57*_t58*_t95 + 0.8e1*_hc0[4]*_t10*_t27*_t34*_t401*_t51*_t55*_t57*_t86*_t95 + 0.4e1*_hc0[4]*_t12*_t34*_t343*_t4*_t41*_t44*_t53*_t69 - _hc0[5]*_t1*_t267*_t461 + 0.4e1*_hc0[5]*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[5]*_t10*_t12*_t253*_t34*_t4*_t44*_t53*_t69 + 0.4e1*_hc0[5]*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.026689820241259689*_hc0[5]*_t10*_t12*_t34*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[5]*_t10*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.4e1*_hc0[5]*_t12*_t215*_t34*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[5]*_t226*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[5]*_t229*_t236*_t27*_t51*_t55*_t57*_t58*_t86*_t95 + 0.8e1*_hc0[5]*_t263*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 2.8448000000000002*_hc0[5]*_t266*_t27*_t34*_t51*_t53*_t55*_t58*_t69 + 0.8e1*_hc0[5]*_t27*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 - _hc0[5]*_t628*_t95 - _hc0[5]*_t765*_t766 + 0.2e1*_hc0[8]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[8]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - _hc0[8]*_t629 - _hc0[8]*_t762 + 0.35560000000000003*_t1*_t34*_t343*_t37*_t4*_t41*_t44*_t57 + 0.71120000000000005*_t10*_t266*_t27*_t34*_t401*_t51*_t52*_t53*_t55 - 25.603200000000001*_t104*_t306*_t358*_t56 - _t115*_t12*_t306*_t660 - _t12*_t373*_t778 - 0.49745600000000001*_t124*_t306*_t375*_t78 - 0.35379070720000005*_t128*_t179*_t306*_t460 - _t13*_t275*_t283*_t384 - _t13*_t376*_t818 - 3.5560000000000005*_t133*_t431*_t720 - 0.72e2*_t133*_t516*_t723 - 2.9847359999999998*_t173*_t759*_t773*_t83 - _t177*_t368*_t712 - _t177*_t464*_t718 - 0.023588995402560008*_t179*_t4*_t767*_t89 - 0.49745600000000001*_t184*_t359*_t759 - 0.360e3*_t188*_t514*_t773 - _t200*_t475 - _t226*_t263*_t312*_t704 - 2.8448000000000002*_t226*_t360*_t786 - _t226*_t401*_t651 - _t226*_t701*_t78 - _t27*_t34*_t384*_t83*_t838 - _t27*_t514*_t74*_t772*_t92 - _t271*_t316*_t766 - _t272*_t774 - _t272*_t775 - _t272*_t777 - _t272*_t780 - _t272*_t781 - _t272*_t800 - _t275*_t790 - _t298*_t375*_t384 - 0.48e2*_t306*_t393*_t485 - 0.00165962640224201*_t306*_t454*rs - _t306*_t619 - _t306*_t776 - _t306*_t798 - 0.10675928096503876*_t312*_t703 - _t313*_t797 - _t314*_t619 - _t314*_t776 - _t314*_t798 - _t316*_t490*_t766 - _t328*_t618 - _t328*_t643 - 0.99491200000000002*_t342*_t469*_t78 - _t343*_t815 - _t344*_t350 - _t344*_t406 - _t351*_t712 - 0.00035617325225537771*_t352*_t93 - _t353*_t768 - _t353*_t769 - _t355*_t625*_t645 - 0.0047454500388959732*_t356 - _t364*_t722 - _t365*_t366*_t712 - 1.1073782585871949e-5*_t372*_t714*_t78 - _t374*_t656 - _t374*_t666 - _t374*_t799 - _t374*_t836 - _t374*_t840 - _t377*_t774 - _t377*_t775 - _t380*_t739 - _t389*_t753 - _t391*_t392*_t645 - _t391*_t820 - _t402*(_t3*_t821 - _t3*_t822 + _t3*_t823 + _t3*_t824 - _t306*_t336*_t663 - 0.00165962640224201*_t336*_t748 + _t339*_t660 + _t342*_t660 + _t395*_t65 + _t482*_t752 - 0.00029508157431862942*_t744 + 1.1073782585871949e-5*_t747 + _t749*_t825 + _t750*_t825 + _t821 - _t822 + _t823 + _t824) - _t407*_t777 - _t407*_t780 - _t407*_t781 - _t407*_t800 - _t408*_t739 - _t409*_t790 - 0.124364*_t453*_t760 - _t455*_t718 - 0.49745600000000001*_t456*_t760 - _t459*_t718 - _t474*_t791 - _t476*_t768 - _t476*_t769 - _t476*_t787 - _t479*_t638*_t640 - _t479*_t814 - _t480*_t650 - 1.4923679999999999*_t486*_t759*_t84 - 0.75870816000000019*_t486*_t771 - _t489*_t641 - _t491*_t791 - _t493*_t766*_t93 - _t494*_t791 - _t495*_t768 - _t495*_t769 - _t495*_t787 - 0.0039314992337600007*_t50*_t57*_t70*_t78 - 0.124364*_t50*_t74*_t759 - _t583*_t83*_t90 - 0.4e1*_t583*_t94 - _t634*_t816 - _t637*_t768 - _t637*_t769 - _t637*_t787 - _t656*_t803 - _t668*_t816 - _t699*_t710 - _t700*_t702 - 0.16e2*_t703*_t728 - _t705*_t801 - _t705*_t829 - _t705*_t830 - _t706*_t829 - _t706*_t830 - _t709*_t809 - _t709*_t834 - 0.248728*_t710*_t724 - 0.24e2*_t720*_t796 - _t741*_t82 - 0.12645136000000001*_t75*_t761 - _t76*_t817 - _t763*_t764 - _t764*_t794 - _t778*_t793 - _t782*_t783 - _t783*_t833 - _t784*_t785 - _t784*_t792 - _t785*_t827 - _t787*_t795 - _t788*_t789 - _t789*_t828 - _t792*_t827 - _t793*_t811 - _t799*_t803 - _t802*_t826 - _t803*_t836 - _t803*_t840 - _t804*_t805 - _t805*_t831 - _t805*_t832 - _t806*_t807 - _t806*_t810 - _t807*_t819 - _t807*_t841 - _t810*_t819 - _t810*_t839 - _t810*_t841 - _t812*_t813 - _t813*_t835);
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = _t196*_t698*(0.6e1*_hc0[4]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.12e2*_hc0[4]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.5334000000000001*_t1*_t10*_t34*_t37*_t4*_t41*_t44*_t57 - _t195*_t201 - 0.020017365180944767*_t262 - 0.3e1*_t265 + _t266*_t34*_t51*_t52*_t53*_t55*_t58*(-0.0052341921122400006*_t20 + 1.0668000000000002*_t26) - _t268*_t365 - 0.3e1*_t270 - 0.3e1*_t273 - 0.3e1*_t278 - 0.3e1*_t288 - 0.3e1*_t290 - 0.3e1*_t301 + _t34*_t51*_t52*_t53*_t55*_t57*_t58*(0.044157976199999997*_t19*_t29 - 0.3e1*_t220 - 0.3e1*_t221 - 0.3e1*_t225) - _t499*_t842) + 0.3e1*_t303*_t697 + 0.3e1*_t304*_t617 + _t305*(1.4224000000000001*_hc0[0]*_hc0[4]*_t10*_t34*_t37*_t4*_t41*_t44*_t57 + 0.8e1*_hc0[4]*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[4]*_t10*_t12*_t253*_t34*_t4*_t44*_t53*_t69 + 0.8e1*_hc0[4]*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.053379640482519379*_hc0[4]*_t10*_t12*_t34*_t41*_t44*_t53*_t69 + 0.16e2*_hc0[4]*_t10*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.8e1*_hc0[4]*_t12*_t215*_t34*_t4*_t41*_t44*_t53*_t69 + 0.16e2*_hc0[4]*_t226*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.16e2*_hc0[4]*_t229*_t236*_t27*_t51*_t55*_t57*_t58*_t86*_t95 + 0.16e2*_hc0[4]*_t263*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 5.6896000000000004*_hc0[4]*_t266*_t27*_t34*_t51*_t53*_t55*_t58*_t69 + 0.16e2*_hc0[4]*_t27*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 + 0.4e1*_hc0[7]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.8e1*_hc0[7]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.20e2*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t514*_t53 + 0.71120000000000005*_t1*_t10*_t229*_t236*_t37*_t4*_t41*_t44*_t57 + 0.71120000000000005*_t1*_t10*_t253*_t34*_t37*_t4*_t44*_t57 + 0.71120000000000005*_t1*_t10*_t255*_t34*_t37*_t4*_t41*_t55*_t57 + 0.0047454500388959732*_t1*_t10*_t34*_t37*_t41*_t44*_t57 + _t1*_t142*_t34*_t51*_t514*_t53*_t55*_t57*_t58 + 0.71120000000000005*_t1*_t215*_t34*_t37*_t4*_t41*_t44*_t57 + 1.4224000000000001*_t10*_t266*_t27*_t283*_t34*_t51*_t52*_t53*_t55 + _t116*_t143*_t192*_t34*_t51*_t514*_t55*_t57*_t58 - _t14*_t817 - 0.4e1*_t14*_t829 - _t148*_t503 - _t148*_t515 + _t191*_t34*_t51*_t514*_t52*_t55*_t57*_t58*_t95 - _t198*_t797 - 0.053379640482519379*_t201*_t261 - _t216*_t618 - _t217*_t642 + 1.4224000000000001*_t229*_t236*_t266*_t27*_t51*_t52*_t53*_t55*_t58 + 1.4224000000000001*_t263*_t266*_t27*_t34*_t52*_t53*_t55*_t58 - 0.4e1*_t263*_t639 + 1.4224000000000001*_t266*_t27*_t291*_t296*_t34*_t51*_t52*_t53*_t58 + _t266*_t34*_t51*_t52*_t53*_t55*_t58*(-0.020936768448959999*_t218 + 1.4224000000000001*_t220 + 1.4224000000000001*_t221 + 1.4224000000000001*_t225) - _t272*_t847 - _t272*_t848 - _t272*_t849 - 0.4e1*_t276*_t784 - _t277*_t298*_t386 - 0.4e1*_t289*_t346 - 0.4e1*_t298*_t635 + _t34*_t51*_t52*_t53*_t55*_t57*_t58*(0.009812883599999999*_t15*_t563*_t578*_t580 + 0.058877301599999994*_t19*rs - 0.2e1*_t572 - 0.2e1*_t573 - 0.4e1*_t574 - 0.2e1*_t576 - 0.2e1*_t577) + _t34*_t51*_t52*_t53*_t55*_t58*_t626*(0.0018612787151125443*_t15*_t19 - 0.37935408000000009*_t26) + _t34*_t52*_t53*_t55*_t57*_t58*(8.7377166645386466e-7*_t15*_t19 - 0.00017808662612768886*_t26) - _t353*_t843 - 5.6896000000000004*_t358*_t844 - _t377*_t848 - _t386*_t851 - _t387*_t854 - 0.16e2*_t393*_t465 - 1.4224000000000001*_t4*_t624 - _t407*_t847 - _t407*_t848 - _t407*_t849 - _t411*_t854 - _t476*_t843 - _t495*_t843 - _t496*_t846 - 0.8e1*_t523*_t81 - 0.12645136000000001*_t621 - 0.16e2*_t631 - 0.4e1*_t633 - _t637*_t843 - 0.2e1*_t646 - 0.2e1*_t647 - 0.2e1*_t648 - 0.2e1*_t655 - 0.2e1*_t657 - 0.2e1*_t658 - 0.2e1*_t665 - 0.2e1*_t667 - 0.2e1*_t670 - 0.2e1*_t679 - 0.2e1*_t681 - 0.2e1*_t696 - _t804*_t850 - _t832*_t850) + 0.3e1*_t413*_t698 + _t63*(5.7307199999999998*_hc0[0]*_hc0[4]*_t10*_t12*_t203*_t226*_t34*_t37*_t4*_t44 + 5.7307199999999998*_hc0[0]*_hc0[4]*_t10*_t12*_t203*_t229*_t236*_t27*_t37*_t4*_t44 + 5.7307199999999998*_hc0[0]*_hc0[4]*_t10*_t12*_t203*_t255*_t27*_t34*_t37*_t4*_t55 + 0.038237971663247931*_hc0[0]*_hc0[4]*_t10*_t12*_t203*_t27*_t34*_t37*_t44 + 0.50946100800000005*_hc0[0]*_hc0[4]*_t10*_t226*_t30*_t34*_t37*_t4*_t44*_t57 + 0.50946100800000005*_hc0[0]*_hc0[4]*_t10*_t229*_t236*_t27*_t30*_t37*_t4*_t44*_t57 + 0.50946100800000005*_hc0[0]*_hc0[4]*_t10*_t255*_t27*_t30*_t34*_t37*_t4*_t55*_t57 + 0.0033993556808627414*_hc0[0]*_hc0[4]*_t10*_t27*_t30*_t34*_t37*_t44*_t57 + 5.7307199999999998*_hc0[0]*_hc0[4]*_t12*_t203*_t215*_t27*_t34*_t37*_t4*_t44 + 0.50946100800000005*_hc0[0]*_hc0[4]*_t215*_t27*_t30*_t34*_t37*_t4*_t44*_t57 + 2.8653599999999999*_hc0[0]*_hc0[7]*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44 + 0.25473050400000002*_hc0[0]*_hc0[7]*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t57 - 0.0095594929158119827*_hc0[0]*_hc0[7]*_t310*_t312 - _hc0[0]*_hc0[7]*_t728*_t856 + 5.7307199999999998*_hc0[0]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t860 + 7.1634000000000002*_hc0[4]*_hc0[7]*_t1*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53 + 2.8653599999999999*_hc0[4]*_t10*_t12*_t226*_t229*_t236*_t30*_t4*_t44*_t53*_t69 + 2.8653599999999999*_hc0[4]*_t10*_t12*_t226*_t255*_t30*_t34*_t4*_t53*_t55*_t69 + 0.019118985831623965*_hc0[4]*_t10*_t12*_t226*_t30*_t34*_t44*_t53*_t69 + 2.8653599999999999*_hc0[4]*_t10*_t12*_t229*_t236*_t255*_t27*_t30*_t4*_t53*_t55*_t69 + 0.019118985831623965*_hc0[4]*_t10*_t12*_t229*_t236*_t27*_t30*_t44*_t53*_t69 + 1.43268*_hc0[4]*_t10*_t12*_t229*_t27*_t30*_t4*_t44*_t53*_t567*_t69 + 1.43268*_hc0[4]*_t10*_t12*_t236*_t27*_t30*_t4*_t44*_t53*_t536*_t537*_t69 + 1.43268*_hc0[4]*_t10*_t12*_t255*_t27*_t291*_t296*_t30*_t34*_t4*_t53*_t69 + 0.019118985831623965*_hc0[4]*_t10*_t12*_t255*_t27*_t30*_t34*_t53*_t55*_t69 + 1.43268*_hc0[4]*_t10*_t12*_t27*_t30*_t34*_t4*_t53*_t55*_t614*_t69 + 8.5960800000000006*_hc0[4]*_t10*_t12*_t27*_t34*_t4*_t44*_t504*_t53*_t69 + 1.43268*_hc0[4]*_t10*_t12*_t30*_t34*_t4*_t44*_t53*_t583*_t69 + 1.0189220160000001*_hc0[4]*_t10*_t203*_t27*_t34*_t4*_t44*_t53*_t57*_t69 + 0.09058216722240002*_hc0[4]*_t10*_t266*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + 2.8653599999999999*_hc0[4]*_t12*_t215*_t226*_t30*_t34*_t4*_t44*_t53*_t69 + 2.8653599999999999*_hc0[4]*_t12*_t215*_t229*_t236*_t27*_t30*_t4*_t44*_t53*_t69 + 2.8653599999999999*_hc0[4]*_t12*_t215*_t255*_t27*_t30*_t34*_t4*_t53*_t55*_t69 + 0.019118985831623965*_hc0[4]*_t12*_t215*_t27*_t30*_t34*_t44*_t53*_t69 + 1.43268*_hc0[4]*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t555*_t69 + 1.43268*_hc0[7]*_t10*_t12*_t226*_t30*_t34*_t4*_t44*_t53*_t69 + 1.43268*_hc0[7]*_t10*_t12*_t229*_t236*_t27*_t30*_t4*_t44*_t53*_t69 + 1.43268*_hc0[7]*_t10*_t12*_t255*_t27*_t30*_t34*_t4*_t53*_t55*_t69 + 0.0095594929158119827*_hc0[7]*_t10*_t12*_t27*_t30*_t34*_t44*_t53*_t69 + 1.43268*_hc0[7]*_t12*_t215*_t27*_t30*_t34*_t4*_t44*_t53*_t69 + 0.47755999999999998*_hc0[9]*_t10*_t12*_t27*_t30*_t34*_t4*_t44*_t53*_t69 - _hc0[9]*_t717 + _hc1[3] + 2.8653599999999999*_t1*_t10*_t12*_t203*_t226*_t229*_t236*_t37*_t4*_t44 + 2.8653599999999999*_t1*_t10*_t12*_t203*_t226*_t255*_t34*_t37*_t4*_t55 + 0.019118985831623965*_t1*_t10*_t12*_t203*_t226*_t34*_t37*_t44 + 2.8653599999999999*_t1*_t10*_t12*_t203*_t229*_t236*_t255*_t27*_t37*_t4*_t55 + 0.019118985831623965*_t1*_t10*_t12*_t203*_t229*_t236*_t27*_t37*_t44 + 1.43268*_t1*_t10*_t12*_t203*_t229*_t27*_t37*_t4*_t44*_t567 + 1.43268*_t1*_t10*_t12*_t203*_t236*_t27*_t37*_t4*_t44*_t536*_t537 + 1.43268*_t1*_t10*_t12*_t203*_t255*_t27*_t291*_t296*_t34*_t37*_t4 + 0.019118985831623965*_t1*_t10*_t12*_t203*_t255*_t27*_t34*_t37*_t55 + 1.43268*_t1*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t55*_t614 + 1.43268*_t1*_t10*_t12*_t203*_t34*_t37*_t4*_t44*_t583 + 7.1633999999999993*_t1*_t10*_t12*_t226*_t30*_t34*_t4*_t44*_t514*_t53 + 7.1633999999999993*_t1*_t10*_t12*_t229*_t236*_t27*_t30*_t4*_t44*_t514*_t53 + 7.1633999999999993*_t1*_t10*_t12*_t255*_t27*_t30*_t34*_t4*_t514*_t53*_t55 + 0.047797464579059913*_t1*_t10*_t12*_t27*_t30*_t34*_t44*_t514*_t53 + 5.7307199999999998*_t1*_t10*_t12*_t27*_t34*_t37*_t4*_t44*_t859 + 0.09058216722240002*_t1*_t10*_t203*_t266*_t27*_t34*_t37*_t4*_t44 + 0.25473050400000002*_t1*_t10*_t226*_t229*_t236*_t30*_t37*_t4*_t44*_t57 + 0.25473050400000002*_t1*_t10*_t226*_t255*_t30*_t34*_t37*_t4*_t55*_t57 + 0.0016996778404313707*_t1*_t10*_t226*_t30*_t34*_t37*_t44*_t57 + 0.25473050400000002*_t1*_t10*_t229*_t236*_t255*_t27*_t30*_t37*_t4*_t55*_t57 + 0.0016996778404313707*_t1*_t10*_t229*_t236*_t27*_t30*_t37*_t44*_t57 + 0.12736525200000001*_t1*_t10*_t229*_t27*_t30*_t37*_t4*_t44*_t567*_t57 + 0.12736525200000001*_t1*_t10*_t236*_t27*_t30*_t37*_t4*_t44*_t536*_t537*_t57 + 0.12736525200000001*_t1*_t10*_t255*_t27*_t291*_t296*_t30*_t34*_t37*_t4*_t57 + 0.0016996778404313707*_t1*_t10*_t255*_t27*_t30*_t34*_t37*_t55*_t57 + 0.0080527546660713635*_t1*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t626 + 0.12736525200000001*_t1*_t10*_t27*_t30*_t34*_t37*_t4*_t55*_t57*_t614 + 0.76419151200000002*_t1*_t10*_t27*_t34*_t37*_t4*_t44*_t504*_t57 + 0.12736525200000001*_t1*_t10*_t30*_t34*_t37*_t4*_t44*_t57*_t583 + 2.8653599999999999*_t1*_t12*_t203*_t215*_t226*_t34*_t37*_t4*_t44 + 2.8653599999999999*_t1*_t12*_t203*_t215*_t229*_t236*_t27*_t37*_t4*_t44 + 2.8653599999999999*_t1*_t12*_t203*_t215*_t255*_t27*_t34*_t37*_t4*_t55 + 0.019118985831623965*_t1*_t12*_t203*_t215*_t27*_t34*_t37*_t44 + 1.43268*_t1*_t12*_t203*_t27*_t34*_t37*_t4*_t44*_t555 + 7.1633999999999993*_t1*_t12*_t215*_t27*_t30*_t34*_t4*_t44*_t514*_t53 + 0.25473050400000002*_t1*_t215*_t226*_t30*_t34*_t37*_t4*_t44*_t57 + 0.25473050400000002*_t1*_t215*_t229*_t236*_t27*_t30*_t37*_t4*_t44*_t57 + 0.25473050400000002*_t1*_t215*_t255*_t27*_t30*_t34*_t37*_t4*_t55*_t57 + 0.0016996778404313707*_t1*_t215*_t27*_t30*_t34*_t37*_t44*_t57 + 0.12736525200000001*_t1*_t27*_t30*_t34*_t37*_t4*_t44*_t555*_t57 + 11.46144*_t10*_t12*_t143*_t27*_t30*_t34*_t4*_t44*_t86*_t860 + 2.8653599999999999*_t10*_t12*_t203*_t27*_t34*_t37*_t4*_t44*_t514 + 11.46144*_t10*_t12*_t203*_t27*_t34*_t4*_t44*_t514*_t52*_t95 + 0.25473050400000002*_t10*_t27*_t30*_t34*_t37*_t4*_t44*_t514*_t57 + 1.0189220160000001*_t10*_t27*_t30*_t34*_t4*_t44*_t514*_t52*_t57*_t95 - 1.2736525200000002*_t103*_t431*_t864 - 0.25473050400000002*_t103*_t460*_t861 - _t105*_t238*_t516*_t868 - 0.038237971663247931*_t106*_t12*_t515 - 1.43268*_t13*_t502*_t555 - 4.2980400000000003*_t14*_t226*_t506 - 0.71633999999999998*_t14*_t258*_t583 - 14.3268*_t14*_t429*_t864 - _t14*_t756*_t958 - _t165*_t865 - 0.0095594929158119827*_t198*_t45*_t685 - 0.0047797464579059913*_t198*_t584 - 0.0095594929158119827*_t199*_t238*_t257 - 0.028678478747435948*_t199*_t506 - 0.019118985831623965*_t200*_t227*_t312 - 0.019118985831623965*_t200*_t257*_t715 - 1.0189220160000001*_t200*_t460*_t509 - 0.019118985831623965*_t200*_t526*_t714 - 0.09058216722240002*_t201*_t716 - _t202*_t46*_t891 - 8.5960800000000006*_t202*_t507 - 0.50946100800000005*_t216*_t4*_t509*_t57 - 0.04529108361120001*_t216*_t716 - 1.43268*_t217*_t257*_t445 - _t217*_t258*_t869 - 4.2980400000000003*_t217*_t507 - 0.71633999999999998*_t217*_t584 - _t226*_t508*_t873 - 0.0095594929158119827*_t227*_t522 - _t227*_t874 - _t227*_t881 - _t228*_t46*_t948 - _t240*_t876 - _t240*_t893 - _t240*_t897 - _t240*_t901 - _t240*_t905 - _t240*_t908 - _t240*_t909 - _t240*_t937 - _t241*_t257*_t27*_t873 - _t241*_t268*_t449*_t83*_t868 - _t257*_t443*_t885 - _t257*_t445*_t885 - _t258*_t889*_t898 - _t268*_t450*_t878 - 4.2980400000000003*_t27*_t505*_t587 - 0.0033993556808627414*_t286*_t520 - 5.7307199999999998*_t381*_t519 - 0.50946100800000005*_t4*_t520*_t645 - 2.8653599999999999*_t429*_t83*_t861 - _t440*_t927 - _t443*_t518*_t878 - _t444*_t879 - _t445*_t518*_t878 - _t45*_t596*_t873 - _t45*_t674*_t898 - _t45*_t685*_t885 - _t451*_t879 - _t46*_t892*_t898 - 0.019118985831623965*_t502*_t727 - 0.0033993556808627414*_t510 - 0.00030220272002869774*_t513 - 0.0095594929158119827*_t515*_t855 - _t516*_t870 - 5.7307199999999998*_t518*_t596*_t83 - 0.038237971663247931*_t519*_t714 - _t519*_t728*_t868 - _t525*_t949 - 0.0095594929158119827*_t526*_t880 - _t530*_t888 - _t530*_t890 - _t530*_t899 - _t55*_t589*_t993 - 0.0047797464579059913*_t556*_t855 - _t587*_t888 - _t587*_t890 - _t587*_t899 - _t588*_t950 - _t588*_t951 - _t588*_t955 - _t616*_t950 - _t616*_t951 - _t616*_t955 - _t695*_t956 - _t731*_t872 - _t731*_t874 - _t731*_t877 - _t731*_t881 - _t754*_t872 - _t754*_t874 - _t754*_t877 - _t754*_t881 - _t838*_t956 - _t856*_t858 - _t856*_t867 - _t858*_t862 - _t862*_t867 - _t870*_t871 - _t880*_t949 - _t882*_t884 - _t882*_t887 - _t884*_t886 - _t886*_t887 - _t952*_t953 - _t952*_t957 - _t953*_t954 - _t954*_t957) + 0.2e1*_t697*_t711 + _t98*(2.1336000000000004*_hc0[0]*_hc0[4]*_t10*_t229*_t236*_t37*_t4*_t41*_t44*_t57 + 2.1336000000000004*_hc0[0]*_hc0[4]*_t10*_t253*_t34*_t37*_t4*_t44*_t57 + 2.1336000000000004*_hc0[0]*_hc0[4]*_t10*_t255*_t34*_t37*_t4*_t41*_t55*_t57 + 0.014236350116687919*_hc0[0]*_hc0[4]*_t10*_t34*_t37*_t41*_t44*_t57 + 2.1336000000000004*_hc0[0]*_hc0[4]*_t215*_t34*_t37*_t4*_t41*_t44*_t57 + 1.0668000000000002*_hc0[0]*_hc0[7]*_t10*_t34*_t37*_t4*_t41*_t44*_t57 + 0.24e2*_hc0[0]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t860 - _hc0[0]*_t215*_t996 + 0.30e2*_hc0[4]*_hc0[7]*_t1*_t10*_t12*_t34*_t4*_t41*_t44*_t53 + 0.108e3*_hc0[4]*_hc0[7]*_t27*_t34*_t51*_t52*_t55*_t57*_t58*_t95 + 0.12e2*_hc0[4]*_t10*_t12*_t229*_t236*_t253*_t4*_t44*_t53*_t69 + 0.12e2*_hc0[4]*_t10*_t12*_t229*_t236*_t255*_t4*_t41*_t53*_t55*_t69 + 0.080069460723779068*_hc0[4]*_t10*_t12*_t229*_t236*_t41*_t44*_t53*_t69 + 0.6e1*_hc0[4]*_t10*_t12*_t229*_t4*_t41*_t44*_t53*_t567*_t69 + 0.6e1*_hc0[4]*_t10*_t12*_t236*_t4*_t41*_t44*_t53*_t536*_t537*_t69 + 0.12e2*_hc0[4]*_t10*_t12*_t253*_t255*_t34*_t4*_t53*_t55*_t69 + 0.080069460723779068*_hc0[4]*_t10*_t12*_t253*_t34*_t44*_t53*_t69 + 0.6e1*_hc0[4]*_t10*_t12*_t255*_t291*_t296*_t34*_t4*_t41*_t53*_t69 + 0.080069460723779068*_hc0[4]*_t10*_t12*_t255*_t34*_t41*_t53*_t55*_t69 + 0.6e1*_hc0[4]*_t10*_t12*_t34*_t4*_t41*_t53*_t55*_t614*_t69 + 0.6e1*_hc0[4]*_t10*_t12*_t34*_t4*_t44*_t53*_t612*_t69 + 0.24e2*_hc0[4]*_t10*_t226*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.24e2*_hc0[4]*_t10*_t229*_t236*_t27*_t283*_t51*_t55*_t57*_t86*_t95 + 0.24e2*_hc0[4]*_t10*_t263*_t27*_t283*_t34*_t55*_t57*_t86*_t95 + 8.5344000000000015*_hc0[4]*_t10*_t266*_t27*_t283*_t34*_t51*_t53*_t55*_t69 + 0.37935408000000004*_hc0[4]*_t10*_t266*_t34*_t4*_t41*_t44*_t53*_t69 + 0.24e2*_hc0[4]*_t10*_t27*_t283*_t291*_t296*_t34*_t51*_t57*_t86*_t95 + 0.12e2*_hc0[4]*_t10*_t27*_t34*_t51*_t55*_t57*_t664*_t86*_t95 - _hc0[4]*_t10*_t996 + 0.12e2*_hc0[4]*_t12*_t215*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.12e2*_hc0[4]*_t12*_t215*_t253*_t34*_t4*_t44*_t53*_t69 + 0.12e2*_hc0[4]*_t12*_t215*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.080069460723779068*_hc0[4]*_t12*_t215*_t34*_t41*_t44*_t53*_t69 + 0.6e1*_hc0[4]*_t12*_t34*_t4*_t41*_t44*_t53*_t555*_t69 + 0.12e2*_hc0[4]*_t215*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.24e2*_hc0[4]*_t226*_t229*_t236*_t51*_t55*_t57*_t58*_t86*_t95 + 0.24e2*_hc0[4]*_t226*_t263*_t34*_t55*_t57*_t58*_t86*_t95 + 8.5344000000000015*_hc0[4]*_t226*_t266*_t34*_t51*_t53*_t55*_t58*_t69 + 0.24e2*_hc0[4]*_t226*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 + 0.24e2*_hc0[4]*_t229*_t236*_t263*_t27*_t55*_t57*_t58*_t86*_t95 + 8.5344000000000015*_hc0[4]*_t229*_t236*_t266*_t27*_t51*_t53*_t55*_t58*_t69 + 0.24e2*_hc0[4]*_t229*_t236*_t27*_t291*_t296*_t51*_t57*_t58*_t86*_t95 + 0.12e2*_hc0[4]*_t229*_t27*_t51*_t55*_t567*_t57*_t58*_t86*_t95 + 0.12e2*_hc0[4]*_t236*_t27*_t51*_t536*_t537*_t55*_t57*_t58*_t86*_t95 + 8.5344000000000015*_hc0[4]*_t263*_t266*_t27*_t34*_t53*_t55*_t58*_t69 + 0.24e2*_hc0[4]*_t263*_t27*_t291*_t296*_t34*_t57*_t58*_t86*_t95 + 8.5344000000000015*_hc0[4]*_t266*_t27*_t291*_t296*_t34*_t51*_t53*_t58*_t69 + 0.12e2*_hc0[4]*_t27*_t291*_t34*_t51*_t57*_t58*_t694*_t86*_t95 + 0.12e2*_hc0[4]*_t27*_t296*_t34*_t51*_t57*_t58*_t675*_t676*_t86*_t95 + 2.2761244800000004*_hc0[4]*_t27*_t34*_t51*_t55*_t58*_t626*_t86*_t95 + 0.0010685197567661331*_hc0[4]*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 0.12e2*_hc0[4]*_t34*_t51*_t55*_t57*_t58*_t583*_t86*_t95 - 0.36e2*_hc0[7]*_t1*_t177*_t267 + 0.6e1*_hc0[7]*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t53*_t69 + 0.6e1*_hc0[7]*_t10*_t12*_t253*_t34*_t4*_t44*_t53*_t69 + 0.6e1*_hc0[7]*_t10*_t12*_t255*_t34*_t4*_t41*_t53*_t55*_t69 + 0.040034730361889534*_hc0[7]*_t10*_t12*_t34*_t41*_t44*_t53*_t69 + 0.12e2*_hc0[7]*_t10*_t27*_t283*_t34*_t51*_t55*_t57*_t86*_t95 + 0.6e1*_hc0[7]*_t12*_t215*_t34*_t4*_t41*_t44*_t53*_t69 + 0.12e2*_hc0[7]*_t226*_t34*_t51*_t55*_t57*_t58*_t86*_t95 + 0.12e2*_hc0[7]*_t229*_t236*_t27*_t51*_t55*_t57*_t58*_t86*_t95 + 0.12e2*_hc0[7]*_t263*_t27*_t34*_t55*_t57*_t58*_t86*_t95 + 4.2672000000000008*_hc0[7]*_t266*_t27*_t34*_t51*_t53*_t55*_t58*_t69 + 0.12e2*_hc0[7]*_t27*_t291*_t296*_t34*_t51*_t57*_t58*_t86*_t95 - 1.0668000000000002*_hc0[7]*_t286*_t4*_t765 - 4.2672000000000008*_hc0[7]*_t358*_t87*_t95 + 0.2e1*_hc0[9]*_t10*_t12*_t34*_t4*_t41*_t44*_t53*_t69 + 0.4e1*_hc0[9]*_t27*_t34*_t51*_t55*_t57*_t58*_t86*_t95 - _hc0[9]*_t629 - _hc0[9]*_t762 + 0.30e2*_t1*_t10*_t12*_t229*_t236*_t4*_t41*_t44*_t514*_t53 + 0.30e2*_t1*_t10*_t12*_t253*_t34*_t4*_t44*_t514*_t53 + 0.30e2*_t1*_t10*_t12*_t255*_t34*_t4*_t41*_t514*_t53*_t55 + 0.20017365180944767*_t1*_t10*_t12*_t34*_t41*_t44*_t514*_t53 + 1.0668000000000002*_t1*_t10*_t229*_t236*_t253*_t37*_t4*_t44*_t57 + 1.0668000000000002*_t1*_t10*_t229*_t236*_t255*_t37*_t4*_t41*_t55*_t57 + 0.0071181750583439597*_t1*_t10*_t229*_t236*_t37*_t41*_t44*_t57 + 0.5334000000000001*_t1*_t10*_t229*_t37*_t4*_t41*_t44*_t567*_t57 + 0.5334000000000001*_t1*_t10*_t236*_t37*_t4*_t41*_t44*_t536*_t537*_t57 + 1.0668000000000002*_t1*_t10*_t253*_t255*_t34*_t37*_t4*_t55*_t57 + 0.0071181750583439597*_t1*_t10*_t253*_t34*_t37*_t44*_t57 + 0.5334000000000001*_t1*_t10*_t255*_t291*_t296*_t34*_t37*_t4*_t41*_t57 + 0.0071181750583439597*_t1*_t10*_t255*_t34*_t37*_t41*_t55*_t57 + 0.033724577712000006*_t1*_t10*_t34*_t37*_t4*_t41*_t44*_t626 + 0.5334000000000001*_t1*_t10*_t34*_t37*_t4*_t41*_t55*_t57*_t614 + 0.5334000000000001*_t1*_t10*_t34*_t37*_t4*_t44*_t57*_t612 + 0.30e2*_t1*_t12*_t215*_t34*_t4*_t41*_t44*_t514*_t53 + 1.0668000000000002*_t1*_t215*_t229*_t236*_t37*_t4*_t41*_t44*_t57 + 1.0668000000000002*_t1*_t215*_t253*_t34*_t37*_t4*_t44*_t57 + 1.0668000000000002*_t1*_t215*_t255*_t34*_t37*_t4*_t41*_t55*_t57 + 0.0071181750583439597*_t1*_t215*_t34*_t37*_t41*_t44*_t57 + _t1*_t266*_t34*_t51*_t514*_t53*_t55*_t58*(-0.062810305346880008*_t20 + 12.801600000000002*_t26) + 0.5334000000000001*_t1*_t34*_t37*_t4*_t41*_t44*_t555*_t57 - _t1*_t34*_t481*_t51*_t514*_t53*_t55*_t57*_t58 + 0.48e2*_t10*_t12*_t143*_t34*_t4*_t41*_t44*_t86*_t860 + 2.1336000000000004*_t10*_t226*_t266*_t283*_t34*_t51*_t52*_t53*_t55 + 2.1336000000000004*_t10*_t229*_t236*_t266*_t27*_t283*_t51*_t52*_t53*_t55 + 2.1336000000000004*_t10*_t263*_t266*_t27*_t283*_t34*_t52*_t53*_t55 + 2.1336000000000004*_t10*_t266*_t27*_t283*_t291*_t296*_t34*_t51*_t52*_t53 + 1.0668000000000002*_t10*_t266*_t27*_t34*_t51*_t52*_t53*_t55*_t664 + 0.108e3*_t10*_t27*_t283*_t34*_t51*_t514*_t52*_t55*_t57*_t95 + 1.0668000000000002*_t10*_t34*_t37*_t4*_t41*_t44*_t514*_t57 + 4.2672000000000008*_t10*_t34*_t4*_t41*_t44*_t514*_t52*_t57*_t95 - 0.56903112000000011*_t10*_t626*_t644 - _t1000*_t623*_t645 - _t1001*_t275 - _t1001*_t409 - _t1002*_t1019 - _t1003*_t272 - _t1003*_t407 - _t1004*_t272 - _t1004*_t407 - _t1005*_t377*_t4 - _t1006*_t272 - _t1006*_t407 - 0.24e2*_t1007*_t782 - 0.24e2*_t1007*_t833 - _t1008*_t272 - _t1008*_t407 - _t1009*_t809 - _t1009*_t834 - _t1010*_t784 - _t1010*_t827 - _t1011*_t387 - _t1011*_t411 - _t1012*_t163*_t267*_t490 - _t1012*_t268*_t493 - _t1012*_t271*_t518 - _t1013*_t226*_t786 - _t1013*_t794 - _t1014*_t476 - _t1014*_t495 - _t1014*_t637 - _t1014*_t795 - _t1015*_t788 - _t1015*_t828 - _t1016*_t474 - _t1016*_t491 - _t1016*_t494 - _t1017*_t476 - _t1017*_t495 - _t1018*_t1031 - _t1018*_t286*_t778 - 0.12e2*_t1019*_t728 - _t1020*_t503 - _t1020*_t515 - _t1021*_t272 - _t1021*_t377 - _t1021*_t407 - _t1022*_t272 - _t1022*_t407 - _t1023*_t656 - _t1023*_t666 - _t1023*_t799 - _t1023*_t836 - _t1023*_t840 - _t1024*_t124*_t778 - _t1025*_t1056*_t284*_t286 - _t1025*_t275*_t853 - _t1025*_t638*_t650 - _t1026*_t804 - _t1026*_t831 - _t1026*_t832 - _t1027*_t806 - _t1027*_t819 - _t1027*_t839 - _t1027*_t841 - _t1028*_t826 - _t1029*_t656 - _t1029*_t799 - _t1029*_t836 - _t1029*_t840 - _t1030*_t806 - _t1030*_t819 - _t1030*_t839 - _t1030*_t841 - 0.6e1*_t1031*_t1056 - _t1032*_t812 - _t1032*_t835 - _t1033*_t801 - _t1033*_t829 - _t1033*_t830 - _t1034*_t801 - _t1034*_t829 - _t1034*_t830 - _t1035*_t226*_t287 - _t1036*_t468 - _t1037*_t656 - _t1037*_t666 - _t1037*_t799 - _t1037*_t836 - _t1037*_t840 - _t1038*_t264 - _t1038*_t851 - _t1039*_t387 - _t1039*_t411 - _t1040*_t806 - _t1040*_t819 - _t1040*_t839 - _t1040*_t841 - _t1041*_t1058*_t274 - 0.6e1*_t1041*_t804 - _t1042*_t806 - _t1042*_t839 - _t1043*_t272 - _t1043*_t407 - 0.2e1*_t1044*_t240 - _t1045*_t387 - _t1045*_t411 - _t1046*_t54*_t819 - _t1046*_t54*_t841 - _t1047*_t237*_t55 - _t1047*_t298 - _t1048*_t256*_t298 - _t1048*_t740 - _t1048*_t758 - _t1050*_t346 - _t1050*_t654 - _t1057*_t41*_t539 - _t1057*_t41*_t568 - _t1058*_t277*_t735 - _t1059*_t539 - _t1059*_t568 - _t1060*_t588 - _t1060*_t616 - _t1061*_t695 - _t1061*_t838 - _t1062*_t695 - _t1062*_t838 + _t116*_t143*_t266*_t34*_t51*_t514*_t55*_t58*(-0.12562061069376002*_t20 + 25.603200000000005*_t26) + _t116*_t143*_t34*_t51*_t514*_t55*_t57*_t58*(1.0597914287999999*_t19*_t29 - 0.72e2*_t220 - 0.72e2*_t221 - 0.72e2*_t225) - 0.16013892144755814*_t12*_t630 - 0.2e1*_t130*_t958 - 5.3340000000000005*_t133*_t431*_t863 + _t143*_t187*_t34*_t51*_t55*_t57*_t58*_t86*_t860 + _t172*_t185*_t189*_t34*_t51*_t55*_t57*_t58*_t860 - _t177*_t857*_t998 - _t178*_t772*_t860 - _t183*_t865 + _t185*_t34*_t51*_t55*_t57*_t58*_t69*_t860*_t95 - _t195*_t200*_t555 - _t195*_t866 - 0.37935408000000004*_t201*_t761 + 1.0668000000000002*_t215*_t266*_t27*_t283*_t34*_t51*_t52*_t53*_t55 - 0.18967704000000002*_t216*_t761 - _t217*_t346*_t970 - 0.6e1*_t217*_t829 + 2.1336000000000004*_t226*_t229*_t236*_t266*_t51*_t52*_t53*_t55*_t58 + 2.1336000000000004*_t226*_t263*_t266*_t34*_t52*_t53*_t55*_t58 + 2.1336000000000004*_t226*_t266*_t291*_t296*_t34*_t51*_t52*_t53*_t58 + 2.1336000000000004*_t229*_t236*_t263*_t266*_t27*_t52*_t53*_t55*_t58 + 2.1336000000000004*_t229*_t236*_t266*_t27*_t291*_t296*_t51*_t52*_t53*_t58 + 0.108e3*_t229*_t236*_t27*_t51*_t514*_t52*_t55*_t57*_t58*_t95 + 1.0668000000000002*_t229*_t266*_t27*_t51*_t52*_t53*_t55*_t567*_t58 + 1.0668000000000002*_t236*_t266*_t27*_t51*_t52*_t53*_t536*_t537*_t55*_t58 - _t240*_t539*_t842 - 0.080069460723779068*_t261*_t523 - 0.020017365180944767*_t261*_t556 + 2.1336000000000004*_t263*_t266*_t27*_t291*_t296*_t34*_t52*_t53*_t58 + 0.108e3*_t263*_t27*_t34*_t514*_t52*_t55*_t57*_t58*_t95 + 1.0668000000000002*_t266*_t27*_t291*_t34*_t51*_t52*_t53*_t58*_t694 + 1.0668000000000002*_t266*_t27*_t296*_t34*_t51*_t52*_t53*_t58*_t675*_t676 + _t266*_t34*_t51*_t514*_t52*_t55*_t58*_t95*(0.18843091604064*_t15*_t19 - 38.404800000000002*_t26) + _t266*_t34*_t51*_t52*_t53*_t55*_t58*(1.0668000000000002*_t572 + 1.0668000000000002*_t573 + 2.1336000000000004*_t574 + 1.0668000000000002*_t576 + 1.0668000000000002*_t577 - 0.0052341921122400006*_t582 - 0.031405152673440004*_t974) + _t266*_t34*_t52*_t53*_t55*_t58*(-4.6606980688649145e-7*_t20 + 9.4991406376509244e-5*_t26) - 0.0010685197567661331*_t268*_t352 - 0.12e2*_t268*_t583*_t92 + 0.108e3*_t27*_t291*_t296*_t34*_t51*_t514*_t52*_t57*_t58*_t95 - _t291*_t677*(_t1044*_t230 + _t238*_t891 + _t241*(_t224*(_t1063*_t31 + _t231*(_t605 + 0.0075863676066770204) + 0.00055728774309454266*_t65) - 2.8653599999999999*_t572 - 2.8653599999999999*_t573 - 5.7307199999999998*_t574 + _t575*(_t16*(-0.0066874529171345124*_t31 - 0.0083559420531198886) + _t31*(-0.0066874529171345124*_t16 - 0.0041779710265599443*rs - 0.091036411280124241)) + 0.014058722076047999*_t582 + 0.084352332456287996*_t974) + _t30*_t318*_t907 + _t35*(_t224*(_t231*(-0.00013932193577363564*_t31 - 0.00017408212610666433) + _t558*(_t1064 + 0.00013932193577363564*_t16 + 0.0018965919016692549)) + _t575*(_t231*(-0.00083593161464181405*_t16 - 0.00052224637831999304*rs - 0.011379551410015532) + _t31*_t961 - 0.00083593161464181405*_t65) - _t594 + 0.47755999999999998*_t938 + 1.43268*_t939 + 0.47755999999999998*_t940 + 1.43268*_t941 - 0.042176166228143998*_t942 - 0.021088083114071999*_t943 - 0.0046862406920159996*_t944 - 0.0023431203460079998*_t985 - 0.0023431203460079998*_t986) + _t505*(-0.126528498684432*_t218 + 8.5960800000000006*_t220 + 8.5960800000000006*_t221 + _t224*(_t16*_t975 + _t31*(_t976 + 0.045518205640062127))) + _t687*_t896 + _t687*_t904 + _t687*_t936 + _t689*_t894 + _t869*_t883 + 8.5960800000000006*_t875 + _t895*_t980 + 1.43268*_t900 + _t959*(0.056234888304191995*_t15*_t19 - 11.46144*_t26) + 0.2e1*_t960 + 0.6e1*_t964 + _t965*_t970 - 5.7307199999999998*_t966 - 2.8653599999999999*_t968 + 0.6e1*_t969 + _t970*_t978 + _t970*_t981 - 2.8653599999999999*_t972 + 0.6e1*_t973 + 0.2e1*_t979 + 0.6e1*_t982 + 0.6e1*_t983 + 0.2e1*_t984 + 0.2e1*_t992) - _t296*_t675*_t677*(_t230*_t271 + _t241*(0.0093724813840319991*_t15*_t19 - 1.9102399999999999*_t26) + 0.4e1*_t242 + 0.4e1*_t254 + _t35*(_t224*(_t16*_t592 + _t31*_t593) + _t595) + _t528)/pow(_t43, 0.5e1) + _t34*_t51*_t514*_t52*_t55*_t57*_t58*_t95*(-1.5896871431999999*_t218 + 0.108e3*_t220 + 0.108e3*_t221 + 0.108e3*_t225) - _t34*_t51*_t52*_t53*_t55*_t57*_t58*_t948 + _t34*_t51*_t52*_t53*_t55*_t58*_t626*(0.0083757542180064488*_t19*_t29 - 0.56903112000000011*_t220 - 0.56903112000000011*_t221 - 0.56903112000000011*_t225) + _t34*_t52*_t53*_t55*_t57*_t58*(3.931972499042391e-6*_t19*_t29 - 0.00026712993919153329*_t220 - 0.00026712993919153329*_t221 - 0.00026712993919153329*_t225) - _t353*_t514*_t998 - _t353*_t997 - _t389*_t927 - 0.72e2*_t392*_t485*_t515*_t57 - _t402*(_t1051*_t3 + _t1051 - _t1052*_t3 - _t1052 - _t1053*_t3 - _t1053 + _t1054*_t553 + _t1054*_t925 + _t1055*_t3 + _t1055 - _t280*_t917 + 0.033167878800000009*_t421 + 0.066335757600000017*_t546 + _t548*(2.9533778156520489e-6*rs + 1.6610673878807923e-5) + 2.953377815652049e-6*_t550 + _t552*(0.066335757600000003*rs + 0.37309199999999998) + 0.066335757600000017*_t554 - _t759*_t913 + _t825*_t924 - 0.00088524472295588825*_t912 - _t913*_t923 + _t918*(-0.00022131118073897206*rs - 0.0012447198016815075) + 1.6610673878807923e-5*_t919 + 0.37309199999999998*_t920 + 3.3221347757615846e-5*_t921 - 1.1083397497789283e-7*_t926) - _t405*_t556*_t842 - _t457*_t846 - _t465*_t483*_t645 - 2.2761244800000004*_t465*_t771 - 0.12e2*_t465*_t820 - _t468*_t995 - _t476*_t997 - _t495*_t997 - _t497*_t896 - _t497*_t904 - _t497*_t936 - _t498*_t896 - _t498*_t904 - 0.2e1*_t498*_t907 - _t498*_t936 - _t499*_t991 - _t503*_t994 - _t515*_t994 - _t530*_t971 - _t555*_t815 - _t587*_t971 - 0.0012656115253735561*_t620 - 0.014236350116687919*_t624 - 0.00026712993919153329*_t639 - 0.3e1*_t650*_t814 - 0.2e1*_t677*_t694*_t837 - _t678*(_t241*(_t15*_t223*(_t1063*_t16 + _t31*(-_t693 - 0.015172735213354041)) + 0.042176166228143998*_t19*_t29 - 2.8653599999999999*_t220 - 2.8653599999999999*_t221) + _t35*(_t224*(_t231*(-_t1064 - 0.00013932193577363567*_t16 - 0.0018965919016692551) + _t31*_t671 - 0.00013932193577363567*_t65) + 0.71633999999999998*_t572 + 0.71633999999999998*_t573 + 1.43268*_t574 + _t575*(_t31*(_t963 + 0.02275910282003106) + _t962) - 0.0035146805190119997*_t582 - 0.021088083114071999*_t974) + _t505*(-0.021088083114071999*_t20 + 4.2980400000000003*_t26) + 0.3e1*_t591 - 2.8653599999999999*_t596 + 0.3e1*_t600 + _t601*_t970 + 0.3e1*_t603 + 0.3e1*_t613 + 0.6e1*_t683 + 0.6e1*_t684 + _t888 + _t890 + _t899) - _t680*_t993 - 8.5344000000000015*_t763*_t844 - 0.36e2*_t796*_t863 - 0.2e1*_t814*_t818 - _t858*_t999 - _t867*_t999 + _t34*_t51*_t52*_t53*_t55*_t58*(-0.00066187071109402086*_t20 + 0.13489831084800005*_t26)/pow(_t2, 0.5e1));
  out[9] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[10];
  f_gap_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[10];
  f_gap_z0(p, _t1*_t2, _t3*_t4, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-0.4e1 / 0.3e1*_hc0[1]*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.6e1*_hc0[4]*_t2*_t4);
  const double dF_dgaa = _hc0[1]*_t1/_t3;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t8 = (0.4e1 / 0.3e1)*_t7;
  const double _t10 = (0.1e1 / 0.6e1)*_t5;
  const double _t11 = (0.1e1 / (_t4));
  const double _t13 = _t4*_t8;
  const double _t14 = _t10*_t3;
  double _hc0[10];
  f_gap_z0(p, _t2*_t3, _t4*_t5, _hc0);
  const double _t6 = _hc0[1]*_t4;
  const double _t9 = _hc0[4]*_t3;
  const double _t12 = _hc0[1]*_t11;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_t10*_t9 - _t6*_t8);
  const double dF_dgaa = _t12*_t2;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t5*_t9 - 0.8e1 / 0.3e1*_t6*_t7 + na*(-_t13*(-_hc0[2]*_t13 - _hc0[5]*_t14) - _t14*(-_hc0[5]*_t13 - _hc0[7]*_t14) + (0.28e2 / 0.9e1)*_t6/(na * na * na * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t7*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t12*_t5 + na*(-0.2e1 / 0.3e1*_hc0[2]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.12e2*_hc0[5]*_t11*_t3/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.3e1*_t12*_t7);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_hc0[1]*_t1/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[2]/(gaa*(na * POW_1_3(na) * POW_1_3(na)));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t9 = _t6*_t8;
  const double _t10 = (0.4e1 / 0.3e1)*_t9;
  const double _t12 = (0.1e1 / 0.6e1)*_t7;
  const double _t13 = (0.1e1 / (_t6));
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
  const double _t34 = _t17*_t6;
  const double _t35 = _t18*_t5;
  const double _t37 = _t13*_t26;
  const double _t39 = _t13*_t29;
  double _hc0[10];
  f_gap_z0(p, _t2*_t5, _t6*_t7, _hc0);
  const double _t11 = _hc0[4]*_t5;
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = _hc0[1]*_t6;
  const double _t19 = (0.4e1 / 0.3e1)*_hc0[2];
  const double _t21 = -_hc0[5]*_t20 - _t19*_t9;
  const double _t22 = -_hc0[5]*_t10 - _hc0[7]*_t20;
  const double _t27 = _hc0[5]*_t13*_t5;
  const double _t31 = (0.1e1 / 0.4e1)*_hc0[1]*_t30;
  const double _t36 = -_hc0[6]*_t10 - _hc0[8]*_t20;
  const double _t38 = _hc0[6]*_t5;
  const double _t40 = _hc0[2]*_t32;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_hc0[1]*_t10 - _t11*_t12);
  const double dF_dgaa = _t14*_t2;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_hc0[1]*_t9 - 0.1e1 / 0.3e1*_t11*_t7 + na*(-_t10*_t21 + _t11*_t18 + _t15*_t17 - _t20*_t22);
  const double d2F_dna_dgaa = _t14*_t23 + na*(-_hc0[2]*_t25 - _t14*_t26 - _t27*_t29);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_hc0[2]*_t32*_t33 - _t1*_t31;
  const double d3F_dna3 = _t11*_t26 + (0.28e2 / 0.3e1)*_t15*_t16 - 0.4e1*_t21*_t9 - _t22*_t23*_t5 + na*(-_t10*(_hc0[2]*_t34 + _hc0[5]*_t35 - _t10*(-_hc0[3]*_t10 - _hc0[6]*_t20) - _t20*_t36) - 0.14e2 / 0.27e2*_t11*_t16 - 0.280e3 / 0.27e2*_t15/(na * na * na * na * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t16*_t21*_t6 - _t20*(_hc0[5]*_t34 + _hc0[7]*_t35 - _t10*_t36 - _t20*(-_hc0[8]*_t10 - _hc0[9]*_t20)) + (0.4e1 / 0.9e1)*_t22*_t3*_t4*_t8);
  const double d3F_dna2_dgaa = -0.4e1 / 0.3e1*_t14*_t8 - _t19*_t24 - 0.1e1 / 0.6e1*_t27*_t28 + na*((0.14e2 / 0.9e1)*_hc0[2]/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(-_hc0[2]*_t37 - _hc0[3]*_t25 - _t38*_t39) + (0.14e2 / 0.9e1)*_t14*_t16 - _t20*(-_hc0[5]*_t37 - _hc0[6]*_t25 - _hc0[8]*_t39*_t5) - _t21*_t37 + (0.1e1 / 0.9e1)*_t24*_t27);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.4e1)*_t28*_t40 - _t31*_t7 + na*((0.1e1 / 0.3e1)*_hc0[1]*_t30*_t8 - 0.1e1 / 0.3e1*_hc0[3]*_t13/pow(na, 0.5e1) + (0.1e1 / 0.24e2)*_hc0[5]*_t28*_t3*_t30*_t4 - 0.1e1 / 0.3e1*_t24*_t40 - 0.1e1 / 0.24e2*_t32*_t38/(na * na * na * na));
  const double d3F_dgaa3 = (0.3e1 / 0.8e1)*_hc0[1]*_t1/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc0[2]*_t33/(gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[3]*_t30/(na * na * na);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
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
  double _hc0[20];
  f_gap(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);

  const double zk = _hc0[0];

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = _t4/(_t1 * _t1);
  double _hc0[20];
  f_gap(p, (0.1e1 / 0.2e1)*_t2*_t3, _t4*_t5, _t6*_t7, _hc0);
  const double _t9 = (0.4e1 / 0.3e1)*_hc0[1]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + (0.1e1 / 0.6e1)*_hc0[10]*_t3*_t6;
  const double _t10 = _hc0[1]*_t2/_t7;
  const double _t11 = (0.1e1 / 0.2e1)*_t10;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc0[4]*(_t5 - _t8) - _t9);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[4]*(-_t5 - _t8) - _t9);
  const double dF_dgaa = _t11;
  const double dF_dgab = _t10;
  const double dF_dgbb = _t11;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = sqrt(_t7);
  const double _t9 = (0.1e1 / (_t1 * _t1));
  const double _t10 = _t4*_t9;
  const double _t11 = -_t10 + _t5;
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t14 = (0.4e1 / 0.3e1)*_t13;
  const double _t16 = (0.1e1 / 0.6e1)*_t6;
  const double _t18 = -_t10 - _t5;
  const double _t19 = (0.1e1 / (_t8));
  const double _t23 = 0.2e1*_t9;
  const double _t24 = 0.2e1*_t4/(_t1 * _t1 * _t1);
  const double _t25 = _t14*_t8;
  const double _t26 = _t16*_t3;
  const double _t45 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t46 = (0.1e1 / (_t7));
  double _hc0[20];
  f_gap(p, (0.1e1 / 0.2e1)*_t2*_t3, _t4*_t5, _t6*_t8, _hc0);
  const double _t12 = _hc0[1]*_t8;
  const double _t15 = _hc0[10]*_t3;
  const double _t17 = _t12*_t14 + _t15*_t16;
  const double _t20 = _hc0[1]*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*_t21;
  const double _t27 = _hc0[13]*_t26 + _hc0[5]*_t25;
  const double _t28 = _hc0[11]*_t26 + _hc0[2]*_t25;
  const double _t29 = _hc0[11]*_t25 + _hc0[16]*_t26;
  const double _t30 = (0.2e1 / 0.9e1)*_t13*_t15 + (0.28e2 / 0.9e1)*_t12/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t31 = (0.8e1 / 0.3e1)*_t12*_t13;
  const double _t32 = (0.1e1 / 0.3e1)*_t15*_t6;
  const double _t33 = _t31 + _t32;
  const double _t34 = _hc0[7]*_t18 - _t27;
  const double _t35 = -_t25*(_hc0[5]*_t18 - _t28) - _t26*(_hc0[13]*_t18 - _t29) + _t30;
  const double _t36 = _t20*_t6;
  const double _t37 = (0.1e1 / 0.2e1)*_t36;
  const double _t38 = _hc0[2]/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t39 = _hc0[11]*_t19*_t3/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t40 = (0.2e1 / 0.3e1)*_t13*_t20 + (0.2e1 / 0.3e1)*_t38 + (0.1e1 / 0.12e2)*_t39;
  const double _t41 = _t1*((0.1e1 / 0.2e1)*_hc0[5]*_t11*_t19*_t6 - _t40) + _t37;
  const double _t42 = _t14*_t20 + (0.4e1 / 0.3e1)*_t38 + (0.1e1 / 0.6e1)*_t39;
  const double _t43 = _t1*((0.1e1 / 0.2e1)*_hc0[5]*_t18*_t19*_t6 - _t40) + _t37;
  const double _t44 = _hc0[1]*_t2/pow(_t7, 0.3e1 / 0.2e1);
  const double _t47 = (0.1e1 / 0.4e1)*_hc0[2]*_t45*_t46 - 0.1e1 / 0.4e1*_t44;
  const double _t48 = (0.1e1 / 0.2e1)*_hc0[2]*_t45*_t46 - 0.1e1 / 0.2e1*_t44;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc0[4]*_t11 - _t17);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[4]*_t18 - _t17);
  const double dF_dgaa = _t22;
  const double dF_dgab = _t21;
  const double dF_dgbb = _t22;
  const double d2F_dna2 = 0.2e1*_hc0[4]*_t11 + _t1*(_hc0[4]*(-_t23 + _t24) + _t11*(_hc0[7]*_t11 - _t27) - _t25*(_hc0[5]*_t11 - _t28) - _t26*(_hc0[13]*_t11 - _t29) + _t30) - _t33;
  const double d2F_dna_dnb = _hc0[4]*_t11 + _hc0[4]*_t18 + _t1*(_hc0[4]*_t24 + _t11*_t34 + _t35) - _t31 - _t32;
  const double d2F_dnb2 = 0.2e1*_hc0[4]*_t18 + _t1*(_hc0[4]*(_t23 + _t24) + _t18*_t34 + _t35) - _t33;
  const double d2F_dna_dgaa = _t41;
  const double d2F_dna_dgab = _t1*(_hc0[5]*_t11*_t19*_t6 - _t42) + _t36;
  const double d2F_dna_dgbb = _t41;
  const double d2F_dnb_dgaa = _t43;
  const double d2F_dnb_dgab = _t1*(_hc0[5]*_t18*_t19*_t6 - _t42) + _t36;
  const double d2F_dnb_dgbb = _t43;
  const double d2F_dgaa2 = _t47;
  const double d2F_dgaa_dgab = _t48;
  const double d2F_dgaa_dgbb = _t47;
  const double d2F_dgab2 = _hc0[2]*_t45*_t46 - _t44;
  const double d2F_dgab_dgbb = _t48;
  const double d2F_dgbb2 = _t47;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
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
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t7;
  const double _t14 = -_t13 + _t8;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = (0.4e1 / 0.3e1)*_t16;
  const double _t19 = (0.1e1 / 0.6e1)*_t9;
  const double _t21 = -_t13 - _t8;
  const double _t22 = (0.1e1 / (_t11));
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
  double _hc0[20];
  f_gap(p, _t2*_t6, _t7*_t8, _t11*_t9, _hc0);
  const double _t15 = _hc0[1]*_t11;
  const double _t18 = _hc0[10]*_t5;
  const double _t20 = _t15*_t17 + _t18*_t19;
  const double _t23 = _hc0[1]*_t22;
  const double _t24 = _t2*_t23;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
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

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc0[4]*_t14 - _t20);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[4]*_t21 - _t20);
  const double dF_dgaa = _t25;
  const double dF_dgab = _t24;
  const double dF_dgbb = _t25;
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

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif
