/*
  Generated from python/gga_exc/gga_c_gapc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t10*xt*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/(_t6 * _t6);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  const double _t1 = sqrt(rs);
  const double _t2 = _t1*(0.079280000000000003*_t1 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = 0.0049064417999999995*_t3;
  const double _t5 = (rs * rs);
  const double _t6 = (rs * rs * rs);
  const double _t7 = (rs * rs * rs * rs);
  const double _t8 = 0.001268*_t5 - 0.0001136*_t6 + 3.8410000000000002e-6*_t7 - 0.0070260000000000001*rs + 0.02504;
  const double _t9 = -_t8;
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _t10 - _t4;
  const double _t12 = 0.23877999999999999*rs;
  const double _t13 = _t11*_t12;
  const double _t14 = _t12*_t9;
  const double _t15 = (0.1e1 / (_t2));
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = pow(rs, 0.3e1 / 0.2e1);
  const double _t18 = 0.099059999999999995*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = _hc1[0]*(-_t14 + _t19) + _t13;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t23 = my_piecewise3(0.1e1 <= p->zeta_threshold, _t22, 0.1e1);
  const double _t24 = (_t23 * _t23 * _t23);
  const double _t25 = _t21*_t24;
  const double _t26 = ((_hc0[0]) * (_hc0[0]));
  const double _t27 = log(rs);
  const double _t28 = _t27*rs;
  const double _t29 = _t26*_t28;
  const double _t30 = 0.17780000000000001*rs + 0.1e1;
  const double _t31 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t30*_t32;
  const double _t34 = 0.031091000000000001*_t29*_t33 + 0.30e2;
  const double _t35 = (0.1e1 / (_t30));
  const double _t36 = _t31*_t35;
  const double _t37 = _t34*_t36;
  const double _t38 = _t26 + 0.30e2;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t26*_t39;
  const double _t41 = _t37*_t40;
  const double _t42 = _t25*_t41;
  const double _t43 = _hc1[0] + _t13*_t42;
  const double _t44 = _t12*_t8;
  const double _t45 = _t19 + _t44;
  const double _t46 = _t41*_t45;
  const double _t47 = (0.1e1 / (_t1));
  const double _t48 = 0.2e1*((_hc1[0]) * (_hc1[0])) - 0.023653546799999998*_t15*_t47;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = -_t48;
  const double _t51 = _t49*_t50;
  const double _t52 = _t25*_t51;
  const double _t53 = _hc1[0]*_t8 + _t4;
  const double _t54 = (0.1e1 / (_t38 * _t38));
  const double _t55 = _t53*_t54;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (_t34 * _t34);
  const double _t58 = (0.1e1 / (_t30 * _t30));
  const double _t59 = (_t31 * _t31);
  const double _t60 = _t59*_t6;
  const double _t61 = _t58*_t60;
  const double _t62 = _t57*_t61;
  const double _t63 = _t56*_t62;
  const double _t64 = pow(_t23, 0.6e1)*_t55*_t63;
  const double _t65 = (0.1e1 / (_t20 * _t20));
  const double _t66 = (_t50 * _t50)*_t65;
  const double _t67 = _t46*_t52 + _t49*_t64*_t66 + 0.1e1;
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _t1*(0.00179054*_t1 + 0.047198499999999997*rs + 1.4967600000000001) + 0.1e1;
  const double _t70 = (0.1e1 / (_t69 * _t69));
  const double _t71 = 0.0044553968044999991*_t70;
  const double _t72 = 0.00193483*_t5 - 0.000179118*_t6 + 6.1579799999999996e-6*_t7 - 0.0099997799999999998*rs + 0.032409100000000003;
  const double _t73 = -_t72;
  const double _t74 = _hc3[0]*_t73;
  const double _t75 = -_t71 + _t74;
  const double _t76 = _t75*rs;
  const double _t77 = 0.064534999999999995*rs;
  const double _t78 = _t75*_t77;
  const double _t79 = _t73*_t77;
  const double _t80 = (0.1e1 / (_t69));
  const double _t81 = _hc3[0]*_t80;
  const double _t82 = 0.094396999999999995*_t17;
  const double _t83 = _t81*_t82;
  const double _t84 = _hc3[0]*(-_t79 + _t83) + _t78;
  const double _t85 = (0.1e1 / (_t84));
  const double _t86 = _t22 + my_piecewise3(0.2e1 <= p->zeta_threshold, _t22, (POW_1_3(0.2e1) * POW_1_3(0.2e1)));
  const double _t87 = (_t86 * _t86 * _t86);
  const double _t88 = _t85*_t87;
  const double _t89 = ((_hc2[0]) * (_hc2[0]));
  const double _t90 = _t28*_t89;
  const double _t91 = 0.015545*_t33*_t90 + 0.30e2;
  const double _t92 = _t36*_t91;
  const double _t93 = _t89 + 0.30e2;
  const double _t94 = (0.1e1 / (_t93));
  const double _t95 = _t89*_t94;
  const double _t96 = _t92*_t95;
  const double _t97 = _t88*_t96;
  const double _t98 = 0.0080668749999999994*_t97;
  const double _t99 = _hc3[0] + _t76*_t98;
  const double _t100 = _t72*_t77 + _t83;
  const double _t101 = 0.8e1*_t100;
  const double _t102 = 0.2e1*((_hc3[0]) * (_hc3[0])) - 0.0060919103949999996*_t47*_t80;
  const double _t103 = -_t102;
  const double _t104 = (0.1e1 / (_t102));
  const double _t105 = _t103*_t104;
  const double _t106 = (0.1e1 / (_t84 * _t84));
  const double _t107 = _hc3[0]*_t72 + _t71;
  const double _t108 = (_t91 * _t91);
  const double _t109 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t110 = (0.1e1 / (_t93 * _t93));
  const double _t111 = _t109*_t110;
  const double _t112 = _t107*_t108*_t111*_t61*pow(_t86, 0.6e1);
  const double _t113 = _t101*_t105*_t97 + (_t103 * _t103)*_t104*_t106*_t112 + 0.64e2;
  const double _t114 = 0.64e2/_t113;
  const double _t115 = _t12*_t53;
  const double _t116 = _t115*_t51;
  const double _t117 = (0.1e1 / 0.2e1)/(0.1e1 - M_CBRT2);
  const double _t118 = _t117*(_hc4[0] + _hc5[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = _t11*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = 0.47755999999999998*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = _t25*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t122 = _hc0[0]*_t121;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = _hc0[1]*_t122;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = _t123*_t68*(-_t120 + 0.47755999999999998*_t26*_t31*_t34*_t35*_t39 - 0.014847817960000001*_t29);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = _t19 + rs*(0.00030277304*_t5 - 2.7125407999999998e-5*_t6 + 9.1715398000000002e-7*_t7 - 0.00167766828*rs + 0.0059790512000000001);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = _t125*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t127 = 0.062182000000000001*_t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = 0.2e1*_t125;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = _t37*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = _t11*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _t27*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = _t50*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t133 = 0.4e1*_t130;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = _t133*_t50*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _t43/(_t67 * _t67);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = _t123*_t135*(-_t126*_t127 + 0.2e1*_t126*_t129 - _t128*_t37 + 0.124364*_t129*_t130*_t131*_t50*_t56 + _t132*_t133*_t40 - _t134*_t63);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t137 = 0.016133749999999999*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = _t88*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = _hc2[0]*_t138;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t140 = _hc2[1]*_t139;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t141 = _t53*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t142 = _t141*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t143 = _t83 + rs*(0.00012486425404999998*_t5 - 1.155938013e-5*_t6 + 3.9740523929999996e-7*_t7 - 0.0006453358022999999*rs + 0.0020915212684999998);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t144 = _t143*_t89;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t145 = _t75*_t88;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t146 = _t103*_t108;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t147 = _t146*_t61;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t148 = _t145*_t147;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t149 = _t99/(_t113 * _t113);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t150 = -_hc1[0]*_t45 + 0.23877999999999999*_t53*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t151 = _t24/_t150;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t152 = _t115*_t41;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t153 = -_hc3[0]*_t100 + 0.064534999999999995*_t107*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t154 = 0.0015932488193019971*_t34*_t35*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t155 = _hc0[3]*_t120;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t156 = _t122*_t155;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t157 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t158 = 0.0055279798000000008*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t159 = _hc0[0]*_t27;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t160 = _t159*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t161 = _hc0[3]*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t162 = _t28*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t163 = _t162*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t164 = _hc0[0]*_t163;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t165 = _hc0[0]*(_t158 + 0.031091000000000001) + _t127*_t161 + _t158*_t159 + 0.031091000000000001*_t160 - 0.00020745330028025126*_t164;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t166 = _t121*_t157;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t167 = _t166*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t168 = _t165*_t167;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t169 = 0.014719325399999999*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t170 = 0.0063400000000000001*_t5 - 0.00068159999999999998*_t6 + 2.6887000000000002e-5*_t7 - 0.028104000000000001*rs + 0.075119999999999992;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t171 = -_hc1[0]*_t170;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t172 = _hc1[2]*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t173 = _t172*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t174 = rs/(_t2 * _t2 * _t2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t175 = _t174*(_t1*(0.00038898270590399998*_t47 + 0.00048603212470799991) + _t47*(0.00038898270590399998*_t1 + 0.00024301606235399995*rs + 0.0052952282482319991));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t176 = -_t169 + _t171 + _t173 + _t175;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t177 = 0.23877999999999999*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t178 = (0.1e1 / (_t17));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t179 = 0.4e1*_hc1[0]*_hc1[2] + 0.011826773399999999*_t15*_t178 + _t3*_t47*(_t1*(0.00093762659515199995*_t47 + 0.0011715601730039999) + _t47*(0.00093762659515199995*_t1 + 0.00058578008650199995*rs + 0.012763926924215999));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t180 = _t179/_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t181 = _t13*_t180;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t182 = 0.0011715601730039999*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t183 = 0.47755999999999998*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t184 = _t174*(_t1*(9.2881290515757115e-5*_t47 + 0.00011605475073777621) + _t47*(9.2881290515757115e-5*_t1 + 5.8027375368888105e-5*rs + 0.0012643946011128367));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t185 = _hc1[2]*_t125;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t186 = -_hc1[0]*_t18*_t3*(_t1*(0.039640000000000002*_t47 + 0.049529999999999998) + _t47*(0.039640000000000002*_t1 + 0.024764999999999999*rs + 0.53961999999999999)) + _hc1[2]*_t15*_t18 + 0.14859*_t1*_t16 + 0.00090831911999999994*_t5 - 0.00010850163200000001*_t6 + 4.5857699000000007e-6*_t7 - 0.0033553365599999999*rs + 0.0059790511999999983;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t187 = _hc1[0]*_t186;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t188 = _hc1[0]*_t125;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t189 = _t180*_t188;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t190 = _hc1[2]*_t14 + 0.23877999999999999*_t171 + _t181 - _t182 - _t183 + _t184 + _t185 + _t187 + _t189;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t191 = _hc0[0]*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t192 = _t125*_t191;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t193 = _t31*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t194 = 8.9043313063844429e-5*rs + 0.00089043313063844424;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t195 = _t35*_t60;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t196 = _t195*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t197 = 0.011055959600000002*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t198 = _t5*_t59;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t199 = _t122*_t135*_t35*(_hc0[0]*_t125*_t190*_t21*_t31*_t34 + 0.17780000000000001*_hc0[0]*_t125*_t31*_t34*_t35 + 0.4e1*_hc0[3]*_t11*_t21*_t24*_t26*_t35*_t39*_t50*_t57*_t59*_t6 + 0.2e1*_hc0[3]*_t125*_t26*_t31*_t34*_t39 - _hc0[3]*_t128*_t193 - _hc0[3]*_t134*_t196*_t56 + _t11*_t157*_t179*_t21*_t24*_t35*_t39*_t57*_t59*_t6 + _t11*_t157*_t194*_t21*_t24*_t35*_t39*_t50*_t57*_t6 - _t11*_t157*_t196*_t24*_t39*_t50*_t65*(-0.95511999999999997*_t10 + 0.47755999999999998*_t119*_t180 + 0.47755999999999998*_t171 + 0.47755999999999998*_t173 + _t174*(_t1*(0.00018576258103151423*_t47 + 0.00023210950147555242) + _t47*(0.00018576258103151423*_t1 + 0.00011605475073777621*rs + 0.0025287892022256733)) + 0.2e1*_t185 + 0.2e1*_t187 + 0.2e1*_t189 - 0.0023431203460079998*_t3) + _t11*_t21*_t24*_t31*_t34*_t35*_t39*_t50*_t56*_t6*(_hc0[0]*(_t197 + 0.062182000000000001) + _t159*_t197 + 0.062182000000000001*_t160 + 0.124364*_t161*_t28 - 0.00041490660056050251*_t164) - _t126*_t165 - _t132*_t166*(0.35560000000000003*_t10 - 0.0017447307040799999*_t3) + _t167*_t176*_t198*_t50*_t57 - _t180*_t192*_t31 - _t186*_t191*_t31 - 0.0066724550603149224*_t192);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t200 = _t35*_t76;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t201 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t202 = 0.002763901*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t203 = _hc2[0]*_t27;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t204 = _t203*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t205 = _hc2[3]*_t162;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t206 = _hc2[0]*_t163;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t207 = _hc2[0]*(_t202 + 0.015545) + _t202*_t203 + 0.015545*_t204 + 0.03109*_t205 - 0.00010372331391259547*_t206;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t208 = _t138*_t201;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t209 = _hc3[0]*(-0.0096741499999999994*_t5 + 0.001074708*_t6 - 4.3105859999999994e-5*_t7 + 0.039999119999999999*rs - 0.097227300000000016);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t210 = _hc3[2]*_t73*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t211 = rs/(_t69 * _t69 * _t69);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t212 = _t209 + _t210 + _t211*(_t1*(7.9775661943294277e-6*_t47 + 0.00042057609215438637) + _t47*(7.9775661943294277e-6*_t1 + 0.00021028804607719318*rs + 0.0066686597211034187)) - 0.013366190413499998*_t70;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t213 = 0.4e1*_hc3[0]*_hc3[2] + 0.0030459551974999998*_t178*_t80 + _t47*_t70*(_t1*(5.4539046193316493e-6*_t47 + 0.00028752903277840745) + _t47*(5.4539046193316493e-6*_t1 + 0.00014376451638920372*rs + 0.0045590639014100997));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t214 = _t213/_t103;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t215 = _t214*_t76;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t216 = _hc3[2]*_t143;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t217 = -_hc3[0]*_t70*_t82*(_t1*(0.00089526999999999999*_t47 + 0.047198499999999997) + _t47*(0.00089526999999999999*_t1 + 0.023599249999999999*rs + 0.74838000000000005)) + _hc3[2]*_t80*_t82 + 0.14159549999999999*_t1*_t81 + 0.00037459276214999999*_t5 - 4.6237520519999991e-5*_t6 + 1.9870261964999997e-6*_t7 - 0.0012906716045999998*rs + 0.0020915212685000007;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t218 = _hc3[0]*_t217;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t219 = _t143*_t214;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t220 = _hc3[0]*_t219;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t221 = _hc3[2]*_t79 + 0.064534999999999995*_t209 + _t211*(_t1*(5.1483223435104959e-7*_t47 + 2.7141878107183324e-5) + _t47*(5.1483223435104959e-7*_t1 + 1.3570939053591662e-5*rs + 0.00043036195510140908)) + _t214*_t78 + _t216 + _t218 + _t220 - 0.0002875290327784075*_t70 - 0.12906999999999999*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t222 = _t141*_t52;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t223 = _hc1[0]*_t170;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t224 = (0.1e1 / (_t48 * _t48));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t225 = _t179*_t49;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t226 = _t143*_t91;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t227 = 0.8e1*_hc2[0]*_t31*_t91;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t228 = _t146*_t195;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t229 = 0.0055278020000000001*rs;
#endif

  const double f = -_t118*(_t114*_t99 - _t68*(_hc1[0] + _t116*_t42)) + _t43*_t68;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t118*(-_t114*_t140*_t76*(-_t137 + 0.016133749999999999*_t31*_t35*_t89*_t91*_t94 - 0.00025079914374999998*_t90) + _t124*_t142 + _t136 - 0.256e3*_t140*_t149*(0.015545*_t103*_t109*_t131*_t138*_t75*_t92 - _t111*_t148 - 0.062179999999999999*_t143*_t90 - 0.4e1*_t143*_t92 + 0.4e1*_t144*_t92*_t94 + _t148*_t95)) - _t119*_t124 - _t136;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t117*(_hc4[1] - _hc5[1])*(-(_hc1[0] + _t151*_t152)/(_t151*_t46 + 0.1e1 + _t48*_t64/(_t150 * _t150)) + 0.64e2*(_hc3[0] + _t105*_t107*_t98*rs)/(_t101*_t87*_t96/_t153 + _t102*_t112/(_t153 * _t153) + 0.64e2));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t118*(-_t114*(0.016133749999999999*_hc2[3]*_t110*_t201*_t31*_t35*_t75*_t85*_t87*_t91*rs - _hc2[3]*_t137*_t139*_t76 - _hc3[2] + 0.0080668749999999994*_t106*_t221*_t31*_t35*_t75*_t87*_t89*_t91*_t94*rs - 0.0080668749999999994*_t200*_t207*_t208 - 5.3825860914677935e-5*_t200*_t88*_t91*_t95 - _t212*_t98 - _t215*_t98 + 0.016133749999999999*_t31*_t35*_t75*_t85*_t87*_t89*_t91*_t94 + 0.001434290375*_t31*_t58*_t75*_t85*_t87*_t89*_t91*_t94*rs) - 0.64e2*_t139*_t149*_t35*(0.8e1*_hc2[0]*_t143*_t221*_t31*_t85*_t91 + 1.4224000000000001*_hc2[0]*_t143*_t31*_t35*_t91 - 0.053379640482519379*_hc2[0]*_t226 + 0.4e1*_hc2[3]*_t103*_t108*_t35*_t59*_t6*_t75*_t85*_t87*_t89*_t94 - 0.4e1*_hc2[3]*_t111*_t145*_t228 + 0.16e2*_hc2[3]*_t143*_t31*_t89*_t91*_t94 - 0.16e2*_hc2[3]*_t226*_t31 + _t103*_t108*_t194*_t201*_t35*_t6*_t75*_t85*_t87*_t94 + _t103*_t109*_t31*_t35*_t6*_t75*_t85*_t87*_t91*_t94*(_hc2[0]*(_t229 + 0.03109) + _t203*_t229 + 0.03109*_t204 + 0.062179999999999999*_t205 - 0.00020744662782519093*_t206) - _t106*_t201*_t228*_t75*_t87*_t94*(0.12906999999999999*_t209 + 0.12906999999999999*_t210 + _t211*(_t1*(1.0296644687020992e-6*_t47 + 5.4283756214366648e-5) + _t47*(1.0296644687020992e-6*_t1 + 2.7141878107183324e-5*rs + 0.00086072391020281815)) + 0.12906999999999999*_t215 + 0.2e1*_t216 + 0.2e1*_t218 + 0.2e1*_t220 - 0.000575058065556815*_t70 - 0.25813999999999998*_t74) + _t108*_t201*_t213*_t35*_t59*_t6*_t75*_t85*_t87*_t94 - 0.8e1*_t144*_t207 + _t146*_t198*_t208*_t212*_t35 - _t147*_t208*(-0.0015843391036801998*_t70 + 0.35560000000000003*_t74) - _t217*_t227 - _t219*_t227) + _t199 + _t68*(-_hc1[2] + _t115*_t179*_t224*_t42*_t50 - _t116*_t168 + _t120*_t40*_t52*_t53 - _t142*_t156 + _t152*_t224*_t24*_t66*(_hc1[2]*_t44 - _t115*_t225 + _t182 + _t183 - _t184 - _t185 - _t187 + _t188*_t225 + 0.23877999999999999*_t223) - _t154*_t222 + _t155*_t157*_t52*_t55*rs + _t177*_t51*(-_t169 - _t172*_t8 + _t175 - _t223) + 0.042455084000000004*_t193*_t222*_t40*_t58)) - _t199 - _t68*(0.47755999999999998*_hc0[3]*_t11*_t157*_t21*_t24*_t31*_t34*_t35*_t54*rs - _hc1[2] + 0.23877999999999999*_t11*_t190*_t24*_t26*_t31*_t34*_t35*_t39*_t65*rs + 0.47755999999999998*_t11*_t21*_t24*_t26*_t31*_t34*_t35*_t39 + 0.042455084000000004*_t11*_t21*_t24*_t26*_t31*_t34*_t39*_t58*rs - _t119*_t154*_t25 - _t119*_t156 - _t13*_t168 - _t176*_t177 - _t181*_t42);
  out[3] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[4];
  f_gap(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), _hc0);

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
  double _hc0[4];
  f_gap(p, _t1*_t3, 0, _t4/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[1]*_t4/na + _hc0[3]*_t1);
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
  const double dF_dna = _hc0[0] - _t10*(-_t8*(0.1e1 - _t5) + _t9);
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
