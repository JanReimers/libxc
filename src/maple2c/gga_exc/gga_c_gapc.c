/*
  Generated from python/gga_exc/gga_c_gapc.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_gapc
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

static inline void f_gap(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[4];
  gap_t(p, rs, 0, xt, _hc0);
  double _hc1[3];
  f_pw(p, rs, 0, _hc1);
  double _hc2[4];
  gap_t(p, rs, 0.1e1, xt, _hc2);
  double _hc3[3];
  f_pw(p, rs, 0.1e1, _hc3);
  double _hc4[2];
  opz_pow_n_4_3(p, z, _hc4);
  double _hc5[2];
  opz_pow_n_4_3(p, -z, _hc5);
  const double _t1 = -_hc1[0];
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*(0.079280000000000003*_t2 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = 0.0049064417999999995*_t4;
  const double _t6 = (rs * rs);
  const double _t7 = (rs * rs * rs);
  const double _t8 = (rs * rs * rs * rs);
  const double _t9 = 0.001268*_t6 - 0.0001136*_t7 + 3.8410000000000002e-6*_t8 - 0.0070260000000000001*rs + 0.02504;
  const double _t10 = -_t9;
  const double _t11 = _hc1[0]*_t10;
  const double _t12 = _t11 - _t5;
  const double _t13 = _t12*rs;
  const double _t14 = 0.23877999999999999*_t13;
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t16 = log(rs);
  const double _t17 = _t16*rs;
  const double _t18 = _t15*_t17;
  const double _t19 = 0.17780000000000001*rs + 0.1e1;
  const double _t20 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t19*_t21;
  const double _t23 = 0.031091000000000001*_t18*_t22 + 0.30e2;
  const double _t24 = (0.1e1 / (_t19));
  const double _t25 = _t20*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _t15 + 0.30e2;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t15*_t28;
  const double _t30 = 0.0011715601730039999*_t4;
  const double _t31 = -_t30;
  const double _t32 = 0.23877999999999999*_t11 + _t31;
  const double _t33 = (0.1e1 / (_t3));
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = pow(rs, 0.3e1 / 0.2e1);
  const double _t36 = 0.099059999999999995*_t35;
  const double _t37 = _t34*_t36 + rs*(0.00030277304*_t6 - 2.7125407999999998e-5*_t7 + 9.1715398000000002e-7*_t8 - 0.00167766828*rs + 0.0059790512000000001);
  const double _t38 = _hc1[0]*_t37;
  const double _t39 = _t32*rs + _t38;
  const double _t40 = -_t39;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t43 = my_piecewise3(0.1e1 <= p->zeta_threshold, _t42, 0.1e1);
  const double _t44 = (_t43 * _t43 * _t43);
  const double _t45 = _t41*_t44;
  const double _t46 = _t29*_t45;
  const double _t47 = _t26*_t46;
  const double _t48 = _t1 + _t14*_t47;
  const double _t49 = _t15*_t37;
  const double _t50 = _t26*_t28;
  const double _t51 = _t49*_t50;
  const double _t52 = (0.1e1 / (_t2));
  const double _t53 = 0.2e1*((_hc1[0]) * (_hc1[0])) - 0.023653546799999998*_t33*_t52;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = -_t53;
  const double _t56 = _t44*_t55;
  const double _t57 = _t56/_t39;
  const double _t58 = _t54*_t57;
  const double _t59 = _hc1[0]*_t9 + _t5;
  const double _t60 = _t54*_t59;
  const double _t61 = (0.1e1 / (_t19 * _t19));
  const double _t62 = (_t23 * _t23);
  const double _t63 = (_t20 * _t20);
  const double _t64 = _t63*_t7;
  const double _t65 = _t62*_t64;
  const double _t66 = _t61*_t65;
  const double _t67 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t68 = (0.1e1 / (_t27 * _t27));
  const double _t69 = _t67*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = pow(_t43, 0.6e1)*_t70;
  const double _t72 = (_t55 * _t55)/(_t39 * _t39);
  const double _t73 = _t51*_t58 + _t60*_t71*_t72 + 0.1e1;
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = _t2*(0.00179054*_t2 + 0.047198499999999997*rs + 1.4967600000000001) + 0.1e1;
  const double _t76 = (0.1e1 / (_t75 * _t75));
  const double _t77 = 0.0044553968044999991*_t76;
  const double _t78 = 0.00193483*_t6 - 0.000179118*_t7 + 6.1579799999999996e-6*_t8 - 0.0099997799999999998*rs + 0.032409100000000003;
  const double _t79 = -_t78;
  const double _t80 = _hc3[0]*_t79;
  const double _t81 = -_t77 + _t80;
  const double _t82 = _t81*rs;
  const double _t83 = ((_hc2[0]) * (_hc2[0]));
  const double _t84 = _t83 + 0.30e2;
  const double _t85 = (0.1e1 / (_t84));
  const double _t86 = _t83*_t85;
  const double _t87 = -0.00028752903277840739*_t76 + 0.064534999999999995*_t80;
  const double _t88 = (0.1e1 / (_t75));
  const double _t89 = _hc3[0]*_t88;
  const double _t90 = 0.094396999999999995*_t35;
  const double _t91 = _t89*_t90 + rs*(0.00012486425404999998*_t6 - 1.155938013e-5*_t7 + 3.9740523929999996e-7*_t8 - 0.0006453358022999999*rs + 0.0020915212684999998);
  const double _t92 = _hc3[0]*_t91;
  const double _t93 = _t87*rs + _t92;
  const double _t94 = -_t93;
  const double _t95 = (0.1e1 / (_t94));
  const double _t96 = _t42 + my_piecewise3(0.2e1 <= p->zeta_threshold, _t42, (POW_1_3(0.2e1) * POW_1_3(0.2e1)));
  const double _t97 = (_t96 * _t96 * _t96);
  const double _t98 = _t95*_t97;
  const double _t99 = _t86*_t98;
  const double _t100 = _t17*_t83;
  const double _t101 = 0.015545*_t100*_t22 + 0.30e2;
  const double _t102 = _t101*_t25;
  const double _t103 = 0.0080668749999999994*_t102;
  const double _t104 = _t103*_t99;
  const double _t105 = -_hc3[0] + _t104*_t82;
  const double _t106 = _t83*_t91;
  const double _t107 = 0.8e1*_t106;
  const double _t108 = _t85*_t97;
  const double _t109 = _t102*_t107*_t108;
  const double _t110 = 0.2e1*((_hc3[0]) * (_hc3[0])) - 0.0060919103949999996*_t52*_t88;
  const double _t111 = -_t110;
  const double _t112 = (0.1e1 / (_t110));
  const double _t113 = _t111*_t112/_t93;
  const double _t114 = _hc3[0]*_t78 + _t77;
  const double _t115 = (_t101 * _t101);
  const double _t116 = _t115*_t64;
  const double _t117 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t118 = (0.1e1 / (_t84 * _t84));
  const double _t119 = _t117*_t118;
  const double _t120 = _t114*_t116*_t119*_t61*pow(_t96, 0.6e1);
  const double _t121 = _t109*_t113 + (_t111 * _t111)*_t112*_t120/(_t93 * _t93) + 0.64e2;
  const double _t122 = 0.64e2/_t121;
  const double _t123 = _t26*_t29;
  const double _t124 = 0.23877999999999999*rs;
  const double _t125 = _t124*_t60;
  const double _t126 = _t125*_t57;
  const double _t127 = (0.1e1 / 0.2e1)/(0.1e1 - M_CBRT2);
  const double _t128 = _t127*(_hc4[0] + _hc5[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = 0.47755999999999998*_t26;
  const double _t130 = _t129 - 0.47755999999999998*_t15*_t20*_t23*_t24*_t28 + 0.014847817960000001*_t18;
  const double _t131 = _t28*_t45;
  const double _t132 = _hc0[0]*_hc0[1];
  const double _t133 = _t131*_t132;
  const double _t134 = 0.062182000000000001*_t17;
  const double _t135 = 0.2e1*_t37;
  const double _t136 = 0.2e1*_t49;
  const double _t137 = _t12*_t45;
  const double _t138 = _t137*_t55;
  const double _t139 = _t138*_t50*_t67;
  const double _t140 = _t16*_t8;
  const double _t141 = _t55*_t66;
  const double _t142 = 0.4e1*_t12*_t46;
  const double _t143 = 0.4e1*_t138;
  const double _t144 = _t48/(_t73 * _t73);
  const double _t145 = -_t133*_t144*(_t134*_t49 + _t135*_t26 - _t136*_t50 + 0.124364*_t139*_t140 + _t141*_t142 - _t143*_t70);
  const double _t146 = 0.016133749999999999*_t102;
  const double _t147 = _t146*_t86;
  const double _t148 = _t108*_t95;
  const double _t149 = _hc2[0]*_t148;
  const double _t150 = _hc2[1]*_t149;
  const double _t151 = _t57*_t60;
  const double _t152 = _t151*rs;
  const double _t153 = _t152*_t28;
  const double _t154 = _t102*_t91;
  const double _t155 = _t106*_t85;
  const double _t156 = _t111*_t81;
  const double _t157 = _t102*_t117*_t148*_t156;
  const double _t158 = _t61*_t99;
  const double _t159 = _t116*_t156;
  const double _t160 = _t111*_t116*_t61;
  const double _t161 = _t81*_t98;
  const double _t162 = _t119*_t161;
  const double _t163 = (0.1e1 / (_t121 * _t121));
  const double _t164 = _t32*rs + _t38;
  const double _t165 = _t44/_t164;
  const double _t166 = _t123*_t124*_t59;
  const double _t167 = _t103*_t86*_t97;
  const double _t168 = _t87*rs + _t92;
  const double _t169 = -_hc1[2];
  const double _t170 = _t13*_t46;
  const double _t171 = 0.0015932488193019971*_t23*_t24;
  const double _t172 = _t129*_t29;
  const double _t173 = _hc0[3]*_t129;
  const double _t174 = _t13*_t173;
  const double _t175 = _t20*_t23;
  const double _t176 = 0.042455084000000004*_t175*_t61;
  const double _t177 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t178 = _t177*_t68;
  const double _t179 = 0.0055279798000000008*rs;
  const double _t180 = _hc0[0]*_t16;
  const double _t181 = _t180*_t19;
  const double _t182 = _hc0[3]*_t19;
  const double _t183 = _t17*_t19;
  const double _t184 = _t183*_t21;
  const double _t185 = _hc0[0]*_t184;
  const double _t186 = _hc0[0]*(_t179 + 0.031091000000000001) + _t134*_t182 + _t179*_t180 + 0.031091000000000001*_t181 - 0.00020745330028025126*_t185;
  const double _t187 = _t131*_t24;
  const double _t188 = _t177*_t187;
  const double _t189 = 0.014719325399999999*_t4;
  const double _t190 = 0.0063400000000000001*_t6 - 0.00068159999999999998*_t7 + 2.6887000000000002e-5*_t8 - 0.028104000000000001*rs + 0.075119999999999992;
  const double _t191 = -_hc1[0]*_t190;
  const double _t192 = _hc1[2]*rs;
  const double _t193 = _t10*_t192;
  const double _t194 = rs/(_t3 * _t3 * _t3);
  const double _t195 = _t194*(_t2*(0.00038898270590399998*_t52 + 0.00048603212470799991) + _t52*(0.00038898270590399998*_t2 + 0.00024301606235399995*rs + 0.0052952282482319991));
  const double _t196 = -_t189 + _t191 + _t193 + _t195;
  const double _t197 = (0.1e1 / (_t55));
  const double _t198 = (0.1e1 / (_t35));
  const double _t199 = 0.4e1*_hc1[0]*_hc1[2] + 0.011826773399999999*_t198*_t33 + _t4*_t52*(_t2*(0.00093762659515199995*_t52 + 0.0011715601730039999) + _t52*(0.00093762659515199995*_t2 + 0.00058578008650199995*rs + 0.012763926924215999));
  const double _t200 = _t197*_t199;
  const double _t201 = _t14*_t200;
  const double _t202 = 0.47755999999999998*_t11;
  const double _t203 = _t194*(_t2*(9.2881290515757115e-5*_t52 + 0.00011605475073777621) + _t52*(9.2881290515757115e-5*_t2 + 5.8027375368888105e-5*rs + 0.0012643946011128367));
  const double _t204 = _hc1[2]*_t37;
  const double _t205 = -_hc1[0]*_t36*_t4*(_t2*(0.039640000000000002*_t52 + 0.049529999999999998) + _t52*(0.039640000000000002*_t2 + 0.024764999999999999*rs + 0.53961999999999999)) + _hc1[2]*_t33*_t36 + 0.14859*_t2*_t34 + 0.00090831911999999994*_t6 - 0.00010850163200000001*_t7 + 4.5857699000000007e-6*_t8 - 0.0033553365599999999*rs + 0.0059790511999999983;
  const double _t206 = _hc1[0]*_t205;
  const double _t207 = _t199*_t38;
  const double _t208 = _t197*_t207;
  const double _t209 = 0.23877999999999999*_t191 + 0.23877999999999999*_t193 + _t201 - _t202 + _t203 + _t204 + _t206 + _t208 + _t31;
  const double _t210 = (0.1e1 / (_t40 * _t40));
  const double _t211 = _hc0[0]*_t23;
  const double _t212 = _t211*_t37;
  const double _t213 = _hc0[3]*_t175;
  const double _t214 = _t20*_t212;
  const double _t215 = _t12*_t188;
  const double _t216 = _t55*_t62;
  const double _t217 = _t7*(8.9043313063844429e-5*rs + 0.00089043313063844424);
  const double _t218 = _hc0[3]*_t24*_t65;
  const double _t219 = 0.011055959600000002*rs;
  const double _t220 = _t6*_t63;
  const double _t221 = _t177*_t24*_t28;
  const double _t222 = _hc0[0]*_t144*_t187*(-0.17780000000000001*_hc0[0]*_t26*_t37 + _t12*_t210*_t221*_t56*_t65*(-0.95511999999999997*_t11 + 0.47755999999999998*_t13*_t200 + 0.47755999999999998*_t191 + 0.47755999999999998*_t193 + _t194*(_t2*(0.00018576258103151423*_t52 + 0.00023210950147555242) + _t52*(0.00018576258103151423*_t2 + 0.00011605475073777621*rs + 0.0025287892022256733)) + 0.2e1*_t204 + 0.2e1*_t206 + 0.2e1*_t208 - 0.0023431203460079998*_t4) - _t131*_t141*_t177*(0.35560000000000003*_t11 - 0.0017447307040799999*_t4) + _t135*_t213 - _t136*_t213*_t28 + _t139*_t7*(_hc0[0]*(_t219 + 0.062182000000000001) + 0.124364*_t17*_t182 + _t180*_t219 + 0.062182000000000001*_t181 - 0.00041490660056050251*_t185) + _t142*_t218*_t55 - _t143*_t218*_t69 + _t186*_t49 + _t188*_t196*_t216*_t220 + _t199*_t215*_t65 + _t20*_t205*_t211 + _t200*_t214 + _t209*_t214*_t41 + 0.0066724550603149224*_t212 + _t215*_t216*_t217);
  const double _t223 = _t24*_t82;
  const double _t224 = _hc2[3]*_t146*_t82;
  const double _t225 = _t101*_t20;
  const double _t226 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t227 = 0.002763901*rs;
  const double _t228 = _hc2[0]*_t16;
  const double _t229 = _t19*_t228;
  const double _t230 = _hc2[3]*_t183;
  const double _t231 = _hc2[0]*_t184;
  const double _t232 = _hc2[0]*(_t227 + 0.015545) + _t227*_t228 + 0.015545*_t229 + 0.03109*_t230 - 0.00010372331391259547*_t231;
  const double _t233 = _t148*_t226;
  const double _t234 = _hc3[0]*(-0.0096741499999999994*_t6 + 0.001074708*_t7 - 4.3105859999999994e-5*_t8 + 0.039999119999999999*rs - 0.097227300000000016);
  const double _t235 = _hc3[2]*_t79*rs;
  const double _t236 = rs/(_t75 * _t75 * _t75);
  const double _t237 = _t234 + _t235 + _t236*(_t2*(7.9775661943294277e-6*_t52 + 0.00042057609215438637) + _t52*(7.9775661943294277e-6*_t2 + 0.00021028804607719318*rs + 0.0066686597211034187)) - 0.013366190413499998*_t76;
  const double _t238 = 0.4e1*_hc3[0]*_hc3[2] + 0.0030459551974999998*_t198*_t88 + _t52*_t76*(_t2*(5.4539046193316493e-6*_t52 + 0.00028752903277840745) + _t52*(5.4539046193316493e-6*_t2 + 0.00014376451638920372*rs + 0.0045590639014100997));
  const double _t239 = _t238/_t111;
  const double _t240 = _t239*_t82;
  const double _t241 = _hc3[2]*_t91;
  const double _t242 = -_hc3[0]*_t76*_t90*(_t2*(0.00089526999999999999*_t52 + 0.047198499999999997) + _t52*(0.00089526999999999999*_t2 + 0.023599249999999999*rs + 0.74838000000000005)) + _hc3[2]*_t88*_t90 + 0.14159549999999999*_t2*_t89 + 0.00037459276214999999*_t6 - 4.6237520519999991e-5*_t7 + 1.9870261964999997e-6*_t8 - 0.0012906716045999998*rs + 0.0020915212685000007;
  const double _t243 = _hc3[0]*_t242;
  const double _t244 = _t239*_t92;
  const double _t245 = 0.064534999999999995*_t234 + 0.064534999999999995*_t235 + _t236*(_t2*(5.1483223435104959e-7*_t52 + 2.7141878107183324e-5) + _t52*(5.1483223435104959e-7*_t2 + 1.3570939053591662e-5*rs + 0.00043036195510140908)) + 0.064534999999999995*_t240 + _t241 + _t243 + _t244 - 0.0002875290327784075*_t76 - 0.12906999999999999*_t80;
  const double _t246 = (0.1e1 / (_t94 * _t94));
  const double _t247 = _t152*_t29;
  const double _t248 = _hc1[0]*_t190;
  const double _t249 = _t192*_t9;
  const double _t250 = _t166/(_t53 * _t53);
  const double _t251 = _hc2[0]*_t101;
  const double _t252 = _t251*_t91;
  const double _t253 = 0.16e2*_hc2[3]*_t225;
  const double _t254 = 0.8e1*_t20;
  const double _t255 = _t252*_t254;
  const double _t256 = _t233*_t24;
  const double _t257 = _t115*_t256;
  const double _t258 = _t159*_t24;
  const double _t259 = 0.4e1*_hc2[3];
  const double _t260 = 0.0055278020000000001*rs;
#endif

  const double f = _t128*(_t105*_t122 + _t74*(_hc1[0] + _t123*_t126)) - _t48*_t74;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t128*(0.256e3*_t105*_t150*_t163*(0.062179999999999999*_t100*_t91 - 0.4e1*_t102*_t155 + 0.015545*_t140*_t157 + 0.4e1*_t154 + _t158*_t159 - _t160*_t162) - _t122*_t150*_t82*(0.00025079914374999998*_t100 + _t146 - _t147) - _t130*_t132*_t153*_t74 + _t145) - _t13*_t130*_t133*_t74 - _t145;
  out[1] = df_dxt;
  const double df_dz = -_t127*(_hc4[1] - _hc5[1])*(0.64e2*(_hc3[0] + _t113*_t114*_t167*rs)/(-_t109/_t168 + _t110*_t120/(_t168 * _t168) + 0.64e2) + (_t1 + _t165*_t166)/(-_t165*_t51 + 0.1e1 + _t53*_t59*_t71/(_t164 * _t164)));
  out[2] = df_dz;
  const double df_drs = -_t128*(0.64e2*_hc2[0]*_t105*_t163*_t24*_t85*_t95*_t97*(-1.4224000000000001*_hc2[0]*_t154 + _t107*_t232 + _t108*_t226*_t246*_t258*(0.12906999999999999*_t234 + 0.12906999999999999*_t235 + _t236*(_t2*(1.0296644687020992e-6*_t52 + 5.4283756214366648e-5) + _t52*(1.0296644687020992e-6*_t2 + 2.7141878107183324e-5*rs + 0.00086072391020281815)) + 0.12906999999999999*_t240 + 0.2e1*_t241 + 0.2e1*_t243 + 0.2e1*_t244 - 0.000575058065556815*_t76 - 0.25813999999999998*_t80) - _t111*_t116*_t162*_t24*_t259 + _t111*_t220*_t237*_t257 + _t116*_t238*_t256*_t81 - _t155*_t253 + _t156*_t217*_t257 + _t157*_t7*(_hc2[0]*(_t260 + 0.03109) + _t228*_t260 + 0.03109*_t229 + 0.062179999999999999*_t230 - 0.00020744662782519093*_t231) - _t160*_t233*(-0.0015843391036801998*_t76 + 0.35560000000000003*_t80) + _t239*_t255 + _t242*_t251*_t254 + _t245*_t255*_t95 + 0.053379640482519379*_t252 + _t253*_t91 + _t258*_t259*_t99) - _t122*(-_hc3[2] + 5.3825860914677935e-5*_t101*_t223*_t99 + _t104*_t237 + _t104*_t240 - _t118*_t224*_t226*_t98 - _t147*_t161 + _t149*_t224 - 0.001434290375*_t158*_t225*_t82 + _t167*_t245*_t246*_t82 + 0.0080668749999999994*_t223*_t232*_t233) - _t222 + _t74*(-_hc0[0]*_t153*_t173 + 0.23877999999999999*_t123*_t58*(-_t189 + _t195 - _t248 - _t249) - _t126*_t186*_t221 + _t151*_t172 + _t152*_t173*_t178 + _t169 - _t171*_t247 + _t176*_t247 + _t199*_t250*_t57 + _t250*_t44*_t72*(-_t125*_t199 + _t202 - _t203 - _t204 - _t206 + _t207*_t54 + 0.23877999999999999*_t248 + 0.23877999999999999*_t249 + _t30))) + _t222 - _t74*(_hc0[0]*_t131*_t174 + _t123*_t14*_t209*_t210*_t44 - _t137*_t172 + _t14*_t186*_t188 + _t169 + _t170*_t171 - _t170*_t176 - _t174*_t178*_t45 + 0.23877999999999999*_t196*_t47 + _t201*_t47);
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

  double _hc0[3];
  gap_t_z0(p, rs, xt, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, rs, _hc1);
  const double _t1 = sqrt(rs);
  const double _t2 = _t1*(0.079280000000000003*_t1 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (rs * rs);
  const double _t5 = (rs * rs * rs);
  const double _t6 = (rs * rs * rs * rs);
  const double _t7 = 0.001268*_t4 - 0.0001136*_t5 + 3.8410000000000002e-6*_t6 - 0.0070260000000000001*rs + 0.02504;
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = 0.0049064417999999995*_t3 + _t8;
  const double _t10 = _t9*rs;
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = _t11 + 0.30e2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t1));
  const double _t16 = (0.1e1 / (_t2));
  const double _t17 = 0.2e1*((_hc1[0]) * (_hc1[0])) - 0.023653546799999998*_t15*_t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = 0.0011715601730039999*_t3;
  const double _t20 = -_t7;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = -_t19 + 0.23877999999999999*_t21;
  const double _t23 = _hc1[0]*_t16;
  const double _t24 = pow(rs, 0.3e1 / 0.2e1);
  const double _t25 = 0.099059999999999995*_t24;
  const double _t26 = _t23*_t25 + rs*(0.00030277304*_t4 - 2.7125407999999998e-5*_t5 + 9.1715398000000002e-7*_t6 - 0.00167766828*rs + 0.0059790512000000001);
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = _t22*rs + _t27;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = -_t17;
  const double _t31 = _t29*_t30;
  const double _t32 = _t18*_t31;
  const double _t33 = _t14*_t32;
  const double _t34 = 0.17780000000000001*rs + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = log(rs);
  const double _t37 = _t36*rs;
  const double _t38 = _t11*_t37;
  const double _t39 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t40 = _t34/_t39;
  const double _t41 = 0.031091000000000001*_t38*_t40 + 0.30e2;
  const double _t42 = _t39*_t41;
  const double _t43 = _t35*_t42;
  const double _t44 = 0.23877999999999999*_t43;
  const double _t45 = _t33*_t44;
  const double _t46 = _t22*rs + _t27;
  const double _t47 = _t11*_t26;
  const double _t48 = _t13*_t47;
  const double _t49 = _t43*_t48;
  const double _t50 = (0.1e1 / (_t34 * _t34));
  const double _t51 = (_t41 * _t41);
  const double _t52 = (_t39 * _t39);
  const double _t53 = _t51*_t52;
  const double _t54 = _t50*_t53;
  const double _t55 = (0.1e1 / (_t12 * _t12));
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = _t56*_t9;
  const double _t58 = _t5*_t55*_t57;
  const double _t59 = _t54*_t58;
  const double _t60 = (0.1e1 / ((_t17*_t59/(_t46 * _t46) + 0.1e1 - _t49/_t46)));
  const double _t61 = _t60*(_hc1[0] + _t10*_t45);
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = 0.47755999999999998*_t43;
  const double _t63 = 0.062182000000000001*_t37;
  const double _t64 = _t13*_t31;
  const double _t65 = _t5*_t9;
  const double _t66 = 0.4e1*_t31;
  const double _t67 = _t13*_t18;
  const double _t68 = _t31*_t67;
  const double _t69 = _hc0[0]*_t68;
  const double _t70 = _t10*_t33;
  const double _t71 = _hc0[2]*_t10*_t62;
  const double _t72 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t73 = 0.0055279798000000008*rs;
  const double _t74 = _hc0[0]*_t36;
  const double _t75 = _t34*_t74;
  const double _t76 = _hc0[2]*_t34;
  const double _t77 = _hc0[0]*_t37*_t40;
  const double _t78 = _hc0[0]*(_t73 + 0.031091000000000001) + _t63*_t76 + _t73*_t74 + 0.031091000000000001*_t75 - 0.00020745330028025126*_t77;
  const double _t79 = _t35*_t72;
  const double _t80 = 0.014719325399999999*_t3;
  const double _t81 = 0.0063400000000000001*_t4 - 0.00068159999999999998*_t5 + 2.6887000000000002e-5*_t6 - 0.028104000000000001*rs + 0.075119999999999992;
  const double _t82 = _hc1[0]*_t81;
  const double _t83 = _hc1[1]*rs;
  const double _t84 = _t7*_t83;
  const double _t85 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t86 = _t1*(0.00038898270590399998*_t15 + 0.00048603212470799991) + _t15*(0.00038898270590399998*_t1 + 0.00024301606235399995*rs + 0.0052952282482319991);
  const double _t87 = 0.4e1*_hc1[0]*_hc1[1] + _t15*_t3*(_t1*(0.00093762659515199995*_t15 + 0.0011715601730039999) + _t15*(0.00093762659515199995*_t1 + 0.00058578008650199995*rs + 0.012763926924215999)) + 0.011826773399999999*_t16/_t24;
  const double _t88 = _t10*_t14*_t44/(_t17 * _t17);
  const double _t89 = _t85*rs;
  const double _t90 = _hc1[1]*_t26;
  const double _t91 = -_hc1[0]*_t25*_t3*(_t1*(0.039640000000000002*_t15 + 0.049529999999999998) + _t15*(0.039640000000000002*_t1 + 0.024764999999999999*rs + 0.53961999999999999)) + _hc1[1]*_t16*_t25 + 0.14859*_t1*_t23 + 0.00090831911999999994*_t4 - 0.00010850163200000001*_t5 + 4.5857699000000007e-6*_t6 - 0.0033553365599999999*rs + 0.0059790511999999983;
  const double _t92 = _hc1[0]*_t91;
  const double _t93 = _t18*_t87;
  const double _t94 = _t10*_t93;
  const double _t95 = _t27*_t93;
  const double _t96 = _t19 + 0.47755999999999998*_t21 + 0.23877999999999999*_t82 + 0.23877999999999999*_t84 - _t89*(_t1*(9.2881290515757115e-5*_t15 + 0.00011605475073777621) + _t15*(9.2881290515757115e-5*_t1 + 5.8027375368888105e-5*rs + 0.0012643946011128367)) - _t90 - _t92 - 0.23877999999999999*_t94 + _t95;
  const double _t97 = (_t30 * _t30)/(_t28 * _t28);
  const double _t98 = _hc0[0]*_t26;
  const double _t99 = _t42*_t98;
  const double _t100 = 0.011055959600000002*rs;
  const double _t101 = _t64*_t79;
#endif

  const double f = _t61;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_hc0[1]*_t60*_t69*(_t10*(0.47755999999999998*_t11*_t13*_t35*_t39*_t41 - 0.014847817960000001*_t38 - _t62) + _t61*(_t14*_t54*_t65*_t66 + 0.2e1*_t26*_t43 + 0.124364*_t36*_t43*_t57*_t6*_t64 + _t47*_t63 - 0.2e1*_t49 - _t59*_t66));
  out[1] = df_dxt;
  const double df_drs = -_t60*(-_hc1[1] - 0.23877999999999999*_t10*_t68*_t78*_t79 + _t14*_t32*_t62*_t9 + _t31*_t87*_t88 + _t32*_t55*_t71*_t72 - 0.0015932488193019971*_t35*_t41*_t70 + _t35*_t61*_t69*(0.0066724550603149224*_hc0[0]*_t26*_t41 + _hc0[0]*_t39*_t41*_t91 + 0.4e1*_hc0[2]*_t11*_t13*_t29*_t30*_t35*_t5*_t51*_t52*_t9 + 0.2e1*_hc0[2]*_t26*_t39*_t41 - _hc0[2]*_t35*_t53*_t58*_t66 - 0.2e1*_hc0[2]*_t42*_t48 - _t101*_t4*_t53*(-_hc1[0]*_t81 + _t20*_t83 - _t80 + _t86*_t89) - _t101*_t53*_t65*_t93 + _t11*_t26*_t78 + _t13*_t29*_t30*_t35*_t39*_t41*_t5*_t56*_t9*(_hc0[0]*(_t100 + 0.062182000000000001) + _t100*_t74 + 0.124364*_t37*_t76 + 0.062182000000000001*_t75 - 0.00041490660056050251*_t77) + _t13*_t29*_t30*_t35*_t5*_t51*_t72*_t9*(8.9043313063844429e-5*rs + 0.00089043313063844424) - _t32*_t96*_t99 - 0.17780000000000001*_t43*_t98 - _t5*_t54*_t64*_t72*(0.0017447307040799999*_t3 + 0.35560000000000003*_t8) - _t53*_t65*_t67*_t79*_t97*(0.95511999999999997*_t21 + 0.0023431203460079998*_t3 + 0.47755999999999998*_t82 + 0.47755999999999998*_t84 - _t89*(_t1*(0.00018576258103151423*_t15 + 0.00023210950147555242) + _t15*(0.00018576258103151423*_t1 + 0.00011605475073777621*rs + 0.0025287892022256733)) - 0.2e1*_t90 - 0.2e1*_t92 - 0.47755999999999998*_t94 + 0.2e1*_t95) - _t93*_t99) + 0.042455084000000004*_t42*_t50*_t70 + _t45*(-_t80 - _t82 - _t84 + _t85*_t86*rs) - _t69*_t71 + _t88*_t96*_t97);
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
