/*
  Generated from python/gga_exc/gga_c_gaploc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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

static inline void gaploc_alpha(const xc_func_type *p, double t, double *out) {

  const double _t1 = (t * t * t);
  const double _t2 = (0.1e1 / ((_t1 + 0.1e1)));

  const double f = _t2*(0.3e1*_t1 + 8.5461299999999998);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2*(t * t)*(-_t2*(0.9e1*_t1 + 25.638390000000001) + 0.9e1);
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
  const double _t2 = pow(_hc0[0], _hc2[0]);
  const double _t3 = ((_hc0[0]) * (_hc0[0])) + 14.709046000000001;
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(rs);
  const double _t6 = _t5*(0.079280000000000003*_t5 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t7 = (0.1e1 / (_t6 * _t6));
  const double _t8 = 0.0049064417999999995*_t7;
  const double _t9 = (rs * rs);
  const double _t10 = (rs * rs * rs);
  const double _t11 = (rs * rs * rs * rs);
  const double _t12 = -0.0001136*_t10 + 3.8410000000000002e-6*_t11 + 0.001268*_t9 - 0.0070260000000000001*rs + 0.02504;
  const double _t13 = -_t12;
  const double _t14 = _hc3[0]*_t13 - _t8;
  const double _t15 = _t2 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = (0.1e1 / (_t5));
  const double _t18 = (0.1e1 / (_t6));
  const double _t19 = 0.2e1*((_hc3[0]) * (_hc3[0])) - 0.023653546799999998*_t17*_t18;
  const double _t20 = -_t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t16*_t21;
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = M_CBRT3;
  const double _t25 = _t23*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = _t14*_t26;
  const double _t28 = _t27*_t4;
  const double _t29 = (M_CBRTPI * M_CBRTPI);
  const double _t30 = (0.1e1 / (rs));
  const double _t31 = _t29*_t30;
  const double _t32 = 0.089542499999999997*_t31;
  const double _t33 = _t28*_t32;
  const double _t34 = _t1 + _t33;
  const double _t35 = (0.1e1 / (_t19));
  const double _t36 = _hc3[0]*_t12;
  const double _t37 = _t36 + _t8;
  const double _t38 = _t35*_t37;
  const double _t39 = 0.2e1*_hc2[0];
  const double _t40 = pow(_hc0[0], _t39);
  const double _t41 = (0.1e1 / (_t15 * _t15));
  const double _t42 = _t40*_t41;
  const double _t43 = _t38*_t42;
  const double _t44 = (_t3 * _t3);
  const double _t45 = M_CBRT2;
  const double _t46 = _t30*_t45;
  const double _t47 = 0.28125*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t44*_t46;
  const double _t48 = _t12*rs;
  const double _t49 = _hc3[0]*_t18;
  const double _t50 = pow(rs, 0.3e1 / 0.2e1);
  const double _t51 = 0.099059999999999995*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = (0.1e1 / (_t9));
  const double _t54 = _t29*_t53;
  const double _t55 = 0.375*_t54;
  const double _t56 = _t16*_t25;
  const double _t57 = _t4*_t56;
  const double _t58 = _t35*_t57;
  const double _t59 = _t43*_t47 - _t55*_t58*(0.23877999999999999*_t48 + _t52) + 0.1e1;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t38*_t4*_t56;
  const double _t62 = _t32*_t61;
  const double _t63 = _t1 + _t62;
  const double _t64 = -_hc6[0];
  const double _t65 = pow(_hc0[0], _hc5[0]);
  const double _t66 = _t3*_t65;
  const double _t67 = _t5*(0.00179054*_t5 + 0.047198499999999997*rs + 1.4967600000000001) + 0.1e1;
  const double _t68 = (0.1e1 / (_t67 * _t67));
  const double _t69 = 0.0044553968044999991*_t68;
  const double _t70 = -0.000179118*_t10 + 6.1579799999999996e-6*_t11 + 0.00193483*_t9 - 0.0099997799999999998*rs + 0.032409100000000003;
  const double _t71 = -_t70;
  const double _t72 = _hc6[0]*_t71 - _t69;
  const double _t73 = _t65 + 0.1e1;
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = (0.1e1 / (_t67));
  const double _t76 = 0.2e1*((_hc6[0]) * (_hc6[0])) - 0.0060919103949999996*_t17*_t75;
  const double _t77 = -0.1e1/_t76;
  const double _t78 = _t25*_t72*_t74*_t77;
  const double _t79 = 0.024200624999999996*_t31;
  const double _t80 = _t64 + _t66*_t78*_t79;
  const double _t81 = (0.1e1 / (_t76));
  const double _t82 = 0.2e1*_hc5[0];
  const double _t83 = pow(_hc0[0], _t82);
  const double _t84 = (0.1e1 / (_t73 * _t73));
  const double _t85 = _hc6[0]*_t70;
  const double _t86 = _t69 + _t85;
  const double _t87 = _t83*_t84*_t86;
  const double _t88 = _t81*_t87;
  const double _t89 = _t70*rs;
  const double _t90 = _hc6[0]*_t75;
  const double _t91 = 0.094396999999999995*_t50;
  const double _t92 = _t90*_t91;
  const double _t93 = _t66*_t74;
  const double _t94 = _t25*_t81;
  const double _t95 = _t93*_t94;
  const double _t96 = _t47*_t88 - _t55*_t95*(0.064534999999999995*_t89 + _t92) + 0.1e1;
  const double _t97 = (0.1e1 / (_t96));
  const double _t98 = (0.1e1 / 0.2e1)/(0.1e1 - _t45);
  const double _t99 = _t98*(_hc7[0] + _hc8[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = pow(_hc0[0], _hc2[0] + 0.1e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = log(_hc0[0]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = _hc2[1]*_t101;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _hc0[1]/_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = _hc1[1]*_t102 + _hc2[0]*_t103;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = 0.089542499999999997*_t104;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _t16*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _t106*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = 0.17908499999999999*_t100 - _t105*_t107 + _t105*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = _t52 + rs*(-2.7125407999999998e-5*_t10 + 9.1715398000000002e-7*_t11 + 0.00030277304*_t9 - 0.00167766828*rs + 0.0059790512000000001);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = 0.75*_t109;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = 1.125*_hc0[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = _t24*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = _t112*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = 0.375*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = _t109*_t114;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t116 = _t104*_t115;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = 0.5625*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = _t104*_t113*_t117;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = POW_1_3(0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = _t119*_t34/(_t59 * _t59);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = _t120*_t22*(-pow(_hc0[0], 0.3e1*_hc2[0])*_t118*_t41 + pow(_hc0[0], _t39 + 0.1e1)*_t111*_t113*_t16 + _t100*_t110*_t46 + _t106*_t118 - _t107*_t116 + _t116*_t4);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t122 = pow(_hc0[0], _hc5[0] + 0.1e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = _hc5[1]*_t101;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = _hc4[1]*_t123 + _hc5[0]*_t103;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = 0.024200624999999996*_t124;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = _t74*_t83;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t127 = _t126*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = (0.1e1 / (_t96 * _t96));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = _t92 + rs*(-1.155938013e-5*_t10 + 3.9740523929999996e-7*_t11 + 0.00012486425404999998*_t9 - 0.0006453358022999999*rs + 0.0020915212684999998);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = 0.75*_t129;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _t112*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = _t114*_t129;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t133 = _t124*_t132;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = _t117*_t124*_t131;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _t86*_t93;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = _t135*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t137 = _t136*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = 0.35816999999999999*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = _hc1[3]*_t102;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t140 = _t139*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t141 = _t25*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t142 = 0.014719325399999999*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t143 = -0.00068159999999999998*_t10 + 2.6887000000000002e-5*_t11 + 0.0063400000000000001*_t9 - 0.028104000000000001*rs + 0.075119999999999992;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t144 = (0.1e1 / (_t6 * _t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t145 = _t17*(0.00038898270590399998*_t5 + 0.00024301606235399995*rs + 0.0052952282482319991) + _t5*(0.00038898270590399998*_t17 + 0.00048603212470799991);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t146 = 0.089542499999999997*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t147 = (0.1e1 / (_t50));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t148 = 0.4e1*_hc3[0]*_hc3[2] + 0.011826773399999999*_t147*_t18 + _t17*_t7*(_t17*(0.00093762659515199995*_t5 + 0.00058578008650199995*rs + 0.012763926924215999) + _t5*(0.00093762659515199995*_t17 + 0.0011715601730039999));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t149 = _t148*_t32*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t150 = _t144*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t151 = _t145*_t150;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t152 = -_hc3[0]*_t143;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t153 = _hc3[2]*_t13*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t154 = 0.28125*_t152 + 0.28125*_t153 - 0.0041398102687499995*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t155 = _t24*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t156 = _t16*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t157 = _t155*_t156;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t158 = _t45*_t53;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t159 = _t148*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t160 = _t115*_t139;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t161 = 0.28125*_t112;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t162 = _t156*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t163 = 0.5625*_t112;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t164 = _t140*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t165 = -_t110*_t158 + _t114*(-_hc3[0]*_t51*_t7*(_t17*(0.039640000000000002*_t5 + 0.024764999999999999*rs + 0.53961999999999999) + _t5*(0.039640000000000002*_t17 + 0.049529999999999998)) + _hc3[2]*_t18*_t51 - 0.00010850163200000001*_t10 + 4.5857699000000007e-6*_t11 + 0.14859*_t49*_t5 + 0.00090831911999999994*_t9 - 0.0033553365599999999*rs + 0.0059790511999999983) - _t115*_t159 - _t139*_t162*_t163 + _t157*(1.125*_t36 + 0.0055197470249999997*_t7) + _t159*_t161*_t162 - _t16*_t160*_t2 + _t160 + _t163*_t164*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t166 = _t120*_t156*_t31*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t167 = _hc4[3]*_t123;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t168 = _t25*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t169 = -0.001074708*_t10 + 4.3105859999999994e-5*_t11 + 0.0096741499999999994*_t9 - 0.039999119999999999*rs + 0.097227300000000016;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t170 = (0.1e1 / (_t67 * _t67 * _t67));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t171 = 0.4e1*_hc6[0]*_hc6[2] + 0.0030459551974999998*_t147*_t75 + _t17*_t68*(_t17*(5.4539046193316493e-6*_t5 + 0.00014376451638920372*rs + 0.0045590639014100997) + _t5*(5.4539046193316493e-6*_t17 + 0.00028752903277840745));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t172 = _t132*_t167;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t173 = _t155*_t93;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t174 = _t163*_t167;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t175 = _t171*_t81;
#endif

  const double f = -_t34*_t60 - _t99*(_t60*_t63 - _t80*_t97);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t31*(-_t108*_t27*_t60 + _t121 - _t99*(_t108*_t16*_t23*_t24*_t35*_t37*_t60 + _t119*_t128*_t74*_t77*_t80*(-pow(_hc0[0], 0.3e1*_hc5[0])*_t134*_t84 + pow(_hc0[0], _t82 + 0.1e1)*_t111*_t131*_t74 + _t122*_t130*_t46 + _t126*_t134 - _t127*_t133 + _t133*_t66) - _t121 - _t78*_t97*(0.048401249999999993*_t122 - _t125*_t127 + _t125*_t66)));
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t98*(_hc7[1] - _hc8[1])*(-(_t137 + _t64)/_t96 + _t63/_t59);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t166*(_t157*(0.28125*_t151 + _t154) + _t165) + _t60*(_hc3[2] + _t138*_t61 - _t139*_t62 + _t140*_t141*_t43 + _t146*_t58*(-_hc3[0]*_t143 - _hc3[2]*_t48 - _t142 + _t144*_t145*rs) + _t149*_t37/(_t19 * _t19)) - _t99*(-_t119*_t128*_t31*_t80*_t81*_t93*(_t114*(-_hc6[0]*_t68*_t91*(_t17*(0.00089526999999999999*_t5 + 0.023599249999999999*rs + 0.74838000000000005) + _t5*(0.00089526999999999999*_t17 + 0.047198499999999997)) + _hc6[2]*_t75*_t91 - 4.6237520519999991e-5*_t10 + 1.9870261964999997e-6*_t11 + 0.14159549999999999*_t5*_t90 + 0.00037459276214999999*_t9 - 0.0012906716045999998*rs + 0.0020915212685000007) - _t130*_t158 - _t132*_t175 + _t135*_t161*_t175 - _t135*_t174 - _t172*_t65*_t74 + _t172 + _t173*(0.0050123214050624993*_t68 + 1.125*_t85) + _t173*(-0.28125*_hc6[0]*_t169 + 0.28125*_hc6[2]*_t71*rs + _t170*rs*(_t17*(2.2436904921551515e-6*_t5 + 5.9143512959210582e-5*rs + 0.0018755605465603366) + _t5*(2.2436904921551515e-6*_t17 + 0.00011828702591842116)) - 0.0037592410537968745*_t68) + _t174*_t3*_t87) + _t166*(_t157*(_t150*(_t17*(0.0001094013860355*_t5 + 6.8348267537062481e-5*rs + 0.0014892829448152497) + _t5*(0.0001094013860355*_t17 + 0.00013669653507412496)) + _t154) + _t165) - _t60*(_hc3[2] + _t138*_t28 - _t139*_t33 + _t14*_t141*_t164*_t21 - _t14*_t149/(_t20 * _t20) - _t146*_t26*_t4*(-_t142 + _t151 + _t152 + _t153)) + _t97*(_hc6[2] + _t135*_t168*_t171/(_t76 * _t76) + 0.096802499999999986*_t136*_t54 - _t137*_t167 + _t167*_t168*_t3*_t88 + 0.024200624999999996*_t54*_t95*(-_hc6[0]*_t169 - _hc6[2]*_t89 + _t170*rs*(_t17*(7.9775661943294277e-6*_t5 + 0.00021028804607719318*rs + 0.0066686597211034187) + _t5*(7.9775661943294277e-6*_t17 + 0.00042057609215438637)) - 0.013366190413499998*_t68)));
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
