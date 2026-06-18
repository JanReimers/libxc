/*
  Generated from python/gga_exc/gga_c_gaploc.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_gaploc
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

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
}

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241116987276022*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063883732000000002*rs + 0.03109;
  const double _t18 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482233974552045*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
  const double df_drs = -0.0010986933022051897*_t10*_t16 + _t16*_t22*(0.0021973866044103793*_t10 - _t17*(0.15698273699999998*_t25 + 0.2194783005*_t26 + 0.038873070599999997*rs + 0.19268649300000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063883732000000002*_t20 - 0.58482233974552045*_t27 + _t28) + 0.29241116987276022*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void gap_t(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.6e1);
  const double _t10 = (0.1e1 / 0.4e1)*_t8*_t9;
  const double _t11 = _t10*_t7;

  const double f = _t11*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11;
  out[1] = df_dxt;
  const double df_dz = -_t10*xt*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/(_t6 * _t6);
  out[2] = df_dz;
  const double df_drs = -0.1e1 / 0.8e1*_t7*_t8*_t9*xt/rs;
  out[3] = df_drs;
#endif
}

static inline void gaploc_alpha(const xc_func_type *p, double t, double *out) {

  const double _t1 = (t * t * t);
  const double _t2 = (0.1e1 / ((_t1 + 0.1e1)));
  const double _t3 = _t2*(0.3e1*_t1 + 8.5461299999999998);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.3e1*_t2*(t * t)*(0.3e1 - _t3);
  out[1] = df_dt;
#endif
}

static inline void f_gap(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[2];
  gga_s_total(p, xt, _hc0);
  double _hc1[4];
  gap_t(p, rs, 0, xt, _hc1);
  double _hc2[2];
  gaploc_alpha(p, _hc1[0], _hc2);
  double _hc3[3];
  f_pw(p, rs, 0, _hc3);
  double _hc4[4];
  gap_t(p, rs, 0.1e1, xt, _hc4);
  double _hc5[2];
  gaploc_alpha(p, _hc4[0], _hc5);
  double _hc6[3];
  f_pw(p, rs, 0.1e1, _hc6);
  double _hc7[2];
  opz_pow_n_4_3(p, z, _hc7);
  double _hc8[2];
  opz_pow_n_4_3(p, -z, _hc8);
  const double _t1 = -_hc3[0];
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*(0.079280000000000003*_t2 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = 0.0049064417999999995*_t4;
  const double _t6 = (rs * rs);
  const double _t7 = (rs * rs * rs);
  const double _t8 = (rs * rs * rs * rs);
  const double _t9 = 0.001268*_t6 - 0.0001136*_t7 + 3.8410000000000002e-6*_t8 - 0.0070260000000000001*rs + 0.02504;
  const double _t10 = -_t9;
  const double _t11 = _hc3[0]*_t10 - _t5;
  const double _t12 = pow(_hc0[0], _hc2[0]);
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / (_t2));
  const double _t16 = (0.1e1 / (_t3));
  const double _t17 = 0.2e1*((_hc3[0]) * (_hc3[0])) - 0.023653546799999998*_t15*_t16;
  const double _t18 = -_t17;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t14*_t19;
  const double _t21 = _t11*_t20;
  const double _t22 = ((_hc0[0]) * (_hc0[0])) + 14.709046000000001;
  const double _t23 = _t12*_t22;
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t25 = M_CBRT3;
  const double _t26 = _t24*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = _t21*_t27;
  const double _t29 = (M_CBRTPI * M_CBRTPI);
  const double _t30 = (0.1e1 / (rs));
  const double _t31 = _t29*_t30;
  const double _t32 = 0.089542499999999997*_t31;
  const double _t33 = _t28*_t32;
  const double _t34 = _t1 + _t33;
  const double _t35 = _hc3[0]*_t9;
  const double _t36 = (0.1e1 / (_t17));
  const double _t37 = 0.2e1*_hc2[0];
  const double _t38 = pow(_hc0[0], _t37);
  const double _t39 = (0.1e1 / (_t13 * _t13));
  const double _t40 = _t38*_t39;
  const double _t41 = _t36*_t40;
  const double _t42 = (_t22 * _t22);
  const double _t43 = M_CBRT2;
  const double _t44 = _t30*_t43;
  const double _t45 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t42*_t44;
  const double _t46 = _hc3[0]*_t16;
  const double _t47 = pow(rs, 0.3e1 / 0.2e1);
  const double _t48 = 0.099059999999999995*_t47;
  const double _t49 = _t46*_t48 + rs*(0.00030277304*_t6 - 2.7125407999999998e-5*_t7 + 9.1715398000000002e-7*_t8 - 0.00167766828*rs + 0.0059790512000000001);
  const double _t50 = (0.1e1 / (_t6));
  const double _t51 = _t29*_t50;
  const double _t52 = 0.375*_t51;
  const double _t53 = _t14*_t36;
  const double _t54 = _t27*_t53;
  const double _t55 = _t41*_t45*(0.28125*_t35 + 0.0013799367562499999*_t4) - _t49*_t52*_t54 + 0.1e1;
  const double _t56 = (0.1e1 / (_t55));
  const double _t57 = _t35 + _t5;
  const double _t58 = _t27*_t53*_t57;
  const double _t59 = _t32*_t58;
  const double _t60 = _t1 + _t59;
  const double _t61 = -_hc6[0];
  const double _t62 = pow(_hc0[0], _hc5[0]);
  const double _t63 = _t22*_t62;
  const double _t64 = _t2*(0.00179054*_t2 + 0.047198499999999997*rs + 1.4967600000000001) + 0.1e1;
  const double _t65 = (0.1e1 / (_t64 * _t64));
  const double _t66 = 0.0044553968044999991*_t65;
  const double _t67 = 0.00193483*_t6 - 0.000179118*_t7 + 6.1579799999999996e-6*_t8 - 0.0099997799999999998*rs + 0.032409100000000003;
  const double _t68 = -_t67;
  const double _t69 = _hc6[0]*_t68 - _t66;
  const double _t70 = _t62 + 0.1e1;
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = (0.1e1 / (_t64));
  const double _t73 = 0.2e1*((_hc6[0]) * (_hc6[0])) - 0.0060919103949999996*_t15*_t72;
  const double _t74 = -0.1e1/_t73;
  const double _t75 = _t26*_t69*_t71*_t74;
  const double _t76 = 0.024200624999999996*_t31;
  const double _t77 = _t61 + _t63*_t75*_t76;
  const double _t78 = _hc6[0]*_t67;
  const double _t79 = (0.1e1 / (_t73));
  const double _t80 = 0.2e1*_hc5[0];
  const double _t81 = pow(_hc0[0], _t80);
  const double _t82 = (0.1e1 / (_t70 * _t70));
  const double _t83 = _t81*_t82;
  const double _t84 = _t79*_t83;
  const double _t85 = _hc6[0]*_t72;
  const double _t86 = 0.094396999999999995*_t47;
  const double _t87 = _t85*_t86 + rs*(0.00012486425404999998*_t6 - 1.155938013e-5*_t7 + 3.9740523929999996e-7*_t8 - 0.0006453358022999999*rs + 0.0020915212684999998);
  const double _t88 = _t63*_t71;
  const double _t89 = _t26*_t79;
  const double _t90 = _t88*_t89;
  const double _t91 = _t45*_t84*(0.0012530803512656248*_t65 + 0.28125*_t78) - _t52*_t87*_t90 + 0.1e1;
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = (0.1e1 / 0.2e1)/(0.1e1 - _t43);
  const double _t94 = _t93*(_hc7[0] + _hc8[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = pow(_hc0[0], _hc2[0] + 0.1e1)*_hc0[1];
  const double _t96 = log(_hc0[0]);
  const double _t97 = _hc2[1]*_t96;
  const double _t98 = _hc0[1]/_hc0[0];
  const double _t99 = _hc1[1]*_t97 + _hc2[0]*_t98;
  const double _t100 = 0.089542499999999997*_t99;
  const double _t101 = _t14*_t38;
  const double _t102 = _t101*_t22;
  const double _t103 = -_t100*_t102 + _t100*_t23 + 0.17908499999999999*_t95;
  const double _t104 = 0.75*_t49;
  const double _t105 = 1.125*_hc0[1]*_t22;
  const double _t106 = _t25*_t29;
  const double _t107 = _t106*_t11;
  const double _t108 = 0.375*_t44;
  const double _t109 = _t108*_t49;
  const double _t110 = _t109*_t99;
  const double _t111 = 0.5625*_t42;
  const double _t112 = _t107*_t111*_t99;
  const double _t113 = POW_1_3(0.6e1);
  const double _t114 = _t113*_t34/(_t55 * _t55);
  const double _t115 = _t114*_t20*(-pow(_hc0[0], 0.3e1*_hc2[0])*_t112*_t39 + pow(_hc0[0], _t37 + 0.1e1)*_t105*_t107*_t14 + _t101*_t112 - _t102*_t110 + _t104*_t44*_t95 + _t110*_t23);
  const double _t116 = pow(_hc0[0], _hc5[0] + 0.1e1)*_hc0[1];
  const double _t117 = _hc5[1]*_t96;
  const double _t118 = _hc4[1]*_t117 + _hc5[0]*_t98;
  const double _t119 = 0.024200624999999996*_t118;
  const double _t120 = _t71*_t81;
  const double _t121 = _t120*_t22;
  const double _t122 = (0.1e1 / (_t91 * _t91));
  const double _t123 = 0.75*_t87;
  const double _t124 = _t106*_t69;
  const double _t125 = _t108*_t87;
  const double _t126 = _t118*_t125;
  const double _t127 = _t111*_t118*_t124;
  const double _t128 = _t66 + _t78;
  const double _t129 = _t128*_t88;
  const double _t130 = _t129*_t89;
  const double _t131 = _t130*_t76;
  const double _t132 = 0.35816999999999999*_t51;
  const double _t133 = _hc1[3]*_t97;
  const double _t134 = _t22*_t57;
  const double _t135 = _t26*_t32;
  const double _t136 = _t133*_t135;
  const double _t137 = 0.014719325399999999*_t4;
  const double _t138 = 0.0063400000000000001*_t6 - 0.00068159999999999998*_t7 + 2.6887000000000002e-5*_t8 - 0.028104000000000001*rs + 0.075119999999999992;
  const double _t139 = _hc3[2]*rs;
  const double _t140 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t141 = _t15*(0.00038898270590399998*_t2 + 0.00024301606235399995*rs + 0.0052952282482319991) + _t2*(0.00038898270590399998*_t15 + 0.00048603212470799991);
  const double _t142 = 0.089542499999999997*_t51;
  const double _t143 = _t14*_t23;
  const double _t144 = _t143*_t57;
  const double _t145 = (0.1e1 / (_t47));
  const double _t146 = 0.4e1*_hc3[0]*_hc3[2] + 0.011826773399999999*_t145*_t16 + _t15*_t4*(_t15*(0.00093762659515199995*_t2 + 0.00058578008650199995*rs + 0.012763926924215999) + _t2*(0.00093762659515199995*_t15 + 0.0011715601730039999));
  const double _t147 = _t135*_t146;
  const double _t148 = _t140*rs;
  const double _t149 = _t141*_t148;
  const double _t150 = -_hc3[0]*_t138;
  const double _t151 = _t10*_t139;
  const double _t152 = 0.28125*_t150 + 0.28125*_t151 - 0.0041398102687499995*_t4;
  const double _t153 = _t25*_t31;
  const double _t154 = _t143*_t153;
  const double _t155 = _t43*_t50;
  const double _t156 = _t146*_t36;
  const double _t157 = _t109*_t133;
  const double _t158 = 0.28125*_t106;
  const double _t159 = 0.5625*_t106;
  const double _t160 = _t133*_t159;
  const double _t161 = -_t104*_t155 + _t108*(-_hc3[0]*_t4*_t48*(_t15*(0.039640000000000002*_t2 + 0.024764999999999999*rs + 0.53961999999999999) + _t2*(0.039640000000000002*_t15 + 0.049529999999999998)) + _hc3[2]*_t16*_t48 + 0.14859*_t2*_t46 + 0.00090831911999999994*_t6 - 0.00010850163200000001*_t7 + 4.5857699000000007e-6*_t8 - 0.0033553365599999999*rs + 0.0059790511999999983) - _t109*_t156 - _t12*_t14*_t157 + _t134*_t160*_t40 + _t144*_t156*_t158 - _t144*_t160 + _t154*(1.125*_t35 + 0.0055197470249999997*_t4) + _t157;
  const double _t162 = _t114*_t23*_t31*_t53;
  const double _t163 = _hc4[3]*_t117;
  const double _t164 = _t128*_t22;
  const double _t165 = _t26*_t76;
  const double _t166 = 0.0096741499999999994*_t6 - 0.001074708*_t7 + 4.3105859999999994e-5*_t8 - 0.039999119999999999*rs + 0.097227300000000016;
  const double _t167 = _hc6[2]*rs;
  const double _t168 = (0.1e1 / (_t64 * _t64 * _t64));
  const double _t169 = 0.4e1*_hc6[0]*_hc6[2] + 0.0030459551974999998*_t145*_t72 + _t15*_t65*(_t15*(5.4539046193316493e-6*_t2 + 0.00014376451638920372*rs + 0.0045590639014100997) + _t2*(5.4539046193316493e-6*_t15 + 0.00028752903277840745));
  const double _t170 = _t125*_t163;
  const double _t171 = _t153*_t88;
  const double _t172 = _t159*_t163;
  const double _t173 = _t169*_t79;
#endif

  const double f = -_t34*_t56 - _t94*(_t56*_t60 - _t77*_t92);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t31*(-_t103*_t21*_t26*_t56 + _t115 - _t94*(_t103*_t14*_t24*_t25*_t36*_t56*_t57 + _t113*_t122*_t71*_t74*_t77*(-pow(_hc0[0], 0.3e1*_hc5[0])*_t127*_t82 + pow(_hc0[0], _t80 + 0.1e1)*_t105*_t124*_t71 + _t116*_t123*_t44 + _t120*_t127 - _t121*_t126 + _t126*_t63) - _t115 - _t75*_t92*(0.048401249999999993*_t116 - _t119*_t121 + _t119*_t63)));
  out[1] = df_dxt;
  const double df_dz = -_t93*(_hc7[1] - _hc8[1])*(-(_t131 + _t61)/_t91 + _t60/_t55);
  out[2] = df_dz;
  const double df_drs = -_t162*(_t154*(0.28125*_t149 + _t152) + _t161) + _t56*(_hc3[2] + _t132*_t58 - _t133*_t59 + _t134*_t136*_t41 + _t142*_t54*(-_hc3[0]*_t138 - _t137 - _t139*_t9 + _t140*_t141*rs) + _t144*_t147/(_t17 * _t17)) - _t94*(-_t113*_t122*_t31*_t77*_t79*_t88*(_t108*(-_hc6[0]*_t65*_t86*(_t15*(0.00089526999999999999*_t2 + 0.023599249999999999*rs + 0.74838000000000005) + _t2*(0.00089526999999999999*_t15 + 0.047198499999999997)) + _hc6[2]*_t72*_t86 + 0.14159549999999999*_t2*_t85 + 0.00037459276214999999*_t6 - 4.6237520519999991e-5*_t7 + 1.9870261964999997e-6*_t8 - 0.0012906716045999998*rs + 0.0020915212685000007) - _t123*_t155 - _t125*_t173 + _t129*_t158*_t173 - _t129*_t172 + _t164*_t172*_t83 - _t170*_t62*_t71 + _t170 + _t171*(0.0050123214050624993*_t65 + 1.125*_t78) + _t171*(-0.28125*_hc6[0]*_t166 + 0.28125*_t167*_t68 + _t168*rs*(_t15*(2.2436904921551515e-6*_t2 + 5.9143512959210582e-5*rs + 0.0018755605465603366) + _t2*(2.2436904921551515e-6*_t15 + 0.00011828702591842116)) - 0.0037592410537968745*_t65)) + _t162*(_t154*(_t148*(_t15*(0.0001094013860355*_t2 + 6.8348267537062481e-5*rs + 0.0014892829448152497) + _t2*(0.0001094013860355*_t15 + 0.00013669653507412496)) + _t152) + _t161) - _t56*(_hc3[2] + _t11*_t136*_t19*_t22*_t40 - _t11*_t143*_t147/(_t18 * _t18) + _t132*_t28 - _t133*_t33 - _t142*_t20*_t27*(-_t137 + _t149 + _t150 + _t151)) + _t92*(_hc6[2] + _t129*_t165*_t169/(_t73 * _t73) + 0.096802499999999986*_t130*_t51 - _t131*_t163 + _t163*_t164*_t165*_t84 + 0.024200624999999996*_t51*_t90*(-_hc6[0]*_t166 - _t167*_t67 + _t168*rs*(_t15*(7.9775661943294277e-6*_t2 + 0.00021028804607719318*rs + 0.0066686597211034187) + _t2*(7.9775661943294277e-6*_t15 + 0.00042057609215438637)) - 0.013366190413499998*_t65)));
  out[3] = df_drs;
#endif
}

static inline void gap_t_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
  const double df_drs = -0.1e1 / 0.16e2*_t1*xt/rs;
  out[2] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.4723158174*_t2 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs + 0.1018665524*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279982860000002*sqrt(rs) + 0.061303990160000002*rs + 0.2230841432 + 0.2361579087/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.0132882934*_t5;
  out[1] = df_drs;
#endif
}

static inline void gap_t_z1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _t1*pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.6e1)/(_t1 + (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)));
  const double _t3 = (0.1e1 / 0.4e1)*_t2;

  const double f = _t3*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t3;
  out[1] = df_dxt;
  const double df_drs = -0.1e1 / 0.8e1*_t2*xt/rs;
  out[2] = df_drs;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = M_CBRT2;
  const double _t14 = (0.2e1*_t13 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.1e1 - _t13);
  const double _t15 = 0.29241116987276022*_t14;
  const double _t16 = 0.0063883732000000002*rs + 0.03109;
  const double _t17 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = xc_log1p(_t18);
  const double _t20 = (0.1e1 / 0.2e1)*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = sqrt(rs);
  const double _t22 = (0.1e1 / (_t3));
  const double _t23 = _t11*(0.04459485186*_t21 + 0.17489865899999998*_t22 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t24 = _t1*(0.15279982860000002*_t21 + 0.2361579087*_t22 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t12*_t15 - _t20*(_t1*_t7 - 0.58482233974552045*_t12 - _t16*_t19);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986933022051897*_t10*_t14 + _t15*_t23 + _t20*(0.0021973866044103793*_t10 - _t16*(0.15698273699999998*_t21 + 0.2194783005*_t22 + 0.038873070599999997*rs + 0.19268649300000001)/((_t17 * _t17)*(_t18 + 0.1e1)) + 0.0063883732000000002*_t19 - 0.58482233974552045*_t23 + _t24) + _t24;
  out[1] = df_drs;
#endif
}

static inline void f_gap_z0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[2];
  gga_s_total(p, xt, _hc0);
  double _hc1[3];
  gap_t_z0(p, rs, xt, _hc1);
  double _hc2[2];
  gaploc_alpha(p, _hc1[0], _hc2);
  double _hc3[2];
  f_pw_zeta0(p, rs, _hc3);
  const double _t1 = -_hc3[0];
  const double _t2 = sqrt(rs);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t2*(0.079280000000000003*_t2 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = 0.2e1*((_hc3[0]) * (_hc3[0])) - 0.023653546799999998*_t3*_t5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (0.1e1 / (rs));
  const double _t9 = pow(_hc0[0], _hc2[0]);
  const double _t10 = _t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (M_CBRTPI * M_CBRTPI);
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*_t8;
  const double _t15 = _t14*_t7;
  const double _t16 = ((_hc0[0]) * (_hc0[0])) + 14.709046000000001;
  const double _t17 = _t16*_t9;
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = M_CBRT3;
  const double _t20 = (0.1e1 / (_t4 * _t4));
  const double _t21 = 0.0049064417999999995*_t20;
  const double _t22 = (rs * rs);
  const double _t23 = (rs * rs * rs);
  const double _t24 = (rs * rs * rs * rs);
  const double _t25 = 0.001268*_t22 - 0.0001136*_t23 + 3.8410000000000002e-6*_t24 - 0.0070260000000000001*rs + 0.02504;
  const double _t26 = _hc3[0]*_t25;
  const double _t27 = _t21 + _t26;
  const double _t28 = _t19*_t27;
  const double _t29 = _t18*_t28;
  const double _t30 = _t17*_t29;
  const double _t31 = 0.089542499999999997*_t30;
  const double _t32 = _t15*_t31;
  const double _t33 = (_t16 * _t16);
  const double _t34 = M_CBRT2;
  const double _t35 = _t34*_t8;
  const double _t36 = 0.2e1*_hc2[0];
  const double _t37 = pow(_hc0[0], _t36);
  const double _t38 = (0.1e1 / (_t10 * _t10));
  const double _t39 = _t37*_t38;
  const double _t40 = _t39*_t7;
  const double _t41 = (0.1e1 / (_t22));
  const double _t42 = _hc3[0]*_t5;
  const double _t43 = pow(rs, 0.3e1 / 0.2e1);
  const double _t44 = 0.099059999999999995*_t43;
  const double _t45 = _t42*_t44 + rs*(0.00030277304*_t22 - 2.7125407999999998e-5*_t23 + 9.1715398000000002e-7*_t24 - 0.00167766828*rs + 0.0059790512000000001);
  const double _t46 = -0.375*_t11*_t12*_t16*_t18*_t19*_t41*_t45*_t7*_t9 + (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t33*_t35*_t40*(0.0013799367562499999*_t20 + 0.28125*_t26) + 0.1e1;
  const double _t47 = -0.1e1/_t46;
  const double _t48 = _t47*(_t1 + _t32);
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = pow(_hc0[0], _hc2[0] + 0.1e1)*_hc0[1];
  const double _t50 = _hc2[1]*log(_hc0[0]);
  const double _t51 = _hc1[1]*_t50 + _hc0[1]*_hc2[0]/_hc0[0];
  const double _t52 = 0.089542499999999997*_t51;
  const double _t53 = POW_1_3(0.6e1);
  const double _t54 = 0.75*_t45;
  const double _t55 = 0.375*_t35;
  const double _t56 = _t45*_t55;
  const double _t57 = 0.5625*_t28;
  const double _t58 = _t12*_t57;
  const double _t59 = (0.1e1 / (_t46));
  const double _t60 = _t13*_t41*_t7;
  const double _t61 = _hc1[2]*_t50;
  const double _t62 = _t16*_t61;
  const double _t63 = 0.0063400000000000001*_t22 - 0.00068159999999999998*_t23 + 2.6887000000000002e-5*_t24 - 0.028104000000000001*rs + 0.075119999999999992;
  const double _t64 = _hc3[1]*rs;
  const double _t65 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t66 = _t2*(0.00038898270590399998*_t3 + 0.00048603212470799991) + _t3*(0.00038898270590399998*_t2 + 0.00024301606235399995*rs + 0.0052952282482319991);
  const double _t67 = _t17*_t19;
  const double _t68 = 0.4e1*_hc3[0]*_hc3[1] + _t20*_t3*(_t2*(0.00093762659515199995*_t3 + 0.0011715601730039999) + _t3*(0.00093762659515199995*_t2 + 0.00058578008650199995*rs + 0.012763926924215999)) + 0.011826773399999999*_t5/_t43;
  const double _t69 = -_t25;
  const double _t70 = _t14*_t67;
  const double _t71 = _t56*_t61;
  const double _t72 = _t68*_t7;
#endif

  const double f = _t48;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t15*_t47*(_t29*(-_t11*_t16*_t37*_t52 + _t17*_t52 + 0.17908499999999999*_t49) + _t48*_t53*(-pow(_hc0[0], 0.3e1*_hc2[0])*_t33*_t38*_t51*_t58 + 1.125*pow(_hc0[0], _t36 + 0.1e1)*_hc0[1]*_t11*_t12*_t16*_t19*_t27 + 0.5625*_t11*_t12*_t19*_t27*_t33*_t37*_t51 + 0.375*_t11*_t16*_t34*_t37*_t45*_t51*_t8 - _t17*_t51*_t56 - _t35*_t49*_t54));
  out[1] = df_dxt;
  const double df_drs = _t59*(_hc3[1] + 0.089542499999999997*_t12*_t29*_t40*_t62*_t8 + _t14*_t31*_t68/(_t6 * _t6) - _t15*_t17*_t53*_t59*(_t1 - 0.089542499999999997*_t18*_t70*(_hc3[0]*_t69 - _t21)/_t6)*(-_t11*_t71*_t9 + 0.28125*_t13*_t17*_t28*_t72 - _t13*_t17*_t57*_t61 - _t34*_t41*_t54 + _t39*_t58*_t62 + _t55*(-_hc3[0]*_t20*_t44*(_t2*(0.039640000000000002*_t3 + 0.049529999999999998) + _t3*(0.039640000000000002*_t2 + 0.024764999999999999*rs + 0.53961999999999999)) + _hc3[1]*_t44*_t5 + 0.14859*_t2*_t42 + 0.00090831911999999994*_t22 - 0.00010850163200000001*_t23 + 4.5857699000000007e-6*_t24 - 0.0033553365599999999*rs + 0.0059790511999999983) - _t56*_t72 + _t70*(0.0055197470249999997*_t20 + 1.125*_t26) + _t70*(-0.28125*_hc3[0]*_t63 - 0.0041398102687499995*_t20 + 0.28125*_t64*_t69 + 0.28125*_t65*_t66*rs) + _t71) + 0.089542499999999997*_t18*_t60*_t67*(-_hc3[0]*_t63 - 0.014719325399999999*_t20 - _t25*_t64 + _t65*_t66*rs) + 0.35816999999999999*_t30*_t60 - _t32*_t61);
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  f_gap_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  double _hc0[3];
  f_gap_z0(p, _t1*_t3, _t4/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[1]*_t4/na + _hc0[2]*_t1);
  const double dF_dgaa = _hc0[1]*_t3/_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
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
  double _hc0[4];
  f_gap(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);

  const double zk = _hc0[0];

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t10 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[4];
  f_gap(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _hc0);
  const double _t8 = 0.6e1*_hc0[2]*_t4;
  const double _t9 = 0.8e1*_hc0[1]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[3]*_t3*_t6;
  const double _t11 = _hc0[1]*_t2/_t7;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t10*(_t8*(_t5 - 0.1e1) + _t9);
  const double dF_dnb = _hc0[0] - _t10*(_t8*(_t5 + 0.1e1) + _t9);
  const double dF_dgaa = _t12;
  const double dF_dgab = _t11;
  const double dF_dgbb = _t12;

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
