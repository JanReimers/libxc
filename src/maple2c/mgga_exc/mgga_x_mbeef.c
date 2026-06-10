/*
  Generated from python/mgga_exc/mgga_x_mbeef.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mbeef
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

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = (0.5e1 / 0.72e2)*_t1*(0.8e1*t - (x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.5e1 / 0.9e1)*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.5e1 / 0.36e2*_t1*x;
  out[2] = df_dx;
#endif
}

static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = (0.1e1 / ((p_ + 6.5124000000000004)));
  const double _t2 = _t1*p_;

  const double f = 0.2e1*_t2 - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t1*(0.1e1 - _t2);
  out[1] = df_dp_;
#endif
}

static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = a + 0.1e1;
  const double _t3 = (a * a * a);
  const double _t4 = (0.1e1 / ((_t3*(_t3 + 0.1e1) + 0.1e1)));

  const double f = (_t1 * _t1 * _t1)*(_t2 * _t2 * _t2)*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.3e1*(_t1 * _t1)*(_t2 * _t2)*_t4*(-_t1*_t2*_t4*(a * a)*(0.2e1*_t3 + 0.1e1) + 0.2e1*a);
  out[1] = df_da;
#endif
}

static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  double _hc0[2];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, -_t4 + 0.1e1 - 0.3e1/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, 0.3e1*_t4*(0.2e1 + (0.1e1 / (_t3)))*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void mbeef_expansion(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[2];
  mbeef_xj(p, _hc0[0], _hc1);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = ((_hc1[0]) * (_hc1[0]));
  const double _t5 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t6 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t7 = pow(_hc1[0], 0.5e1);
  const double _t8 = pow(_hc1[0], 0.6e1);
  const double _t16 = 0.3e1*_t4 - 0.1e1;
  const double _t18 = 0.5e1*_t4;
  const double _t19 = _t18 - 0.3e1;
  const double _t23 = -0.30e2*_t4;
  const double _t24 = _t23 + 0.35e2*_t6 + 0.3e1;
  const double _t26 = (0.1e1 / 0.2e1)*_t16;
  const double _t27 = -0.70e2*_t4 + 0.63e2*_t6 + 0.15e2;
  const double _t33 = (0.1e1 / 0.2e1)*_t19;
  const double _t36 = 0.105e3*_t4 - 0.315e3*_t6 + 0.231e3*_t8 - 0.5e1;
  const double _t39 = 0.429e3*_t8;
  const double _t40 = _t39 + 0.315e3*_t4 - 0.693e3*_t6 - 0.35e2;
  const double _t46 = (0.1e1 / 0.8e1)*_t27;
  const double _t47 = _hc1[0]*_t46;
  const double _t54 = (0.1e1 / 0.8e1)*_t24;
  const double _t58 = _hc1[0]*_t33;
  const double _t63 = (0.1e1 / 0.16e2)*_t40;
  const double _t64 = _hc1[0]*_t63;
  const double _t66 = (0.1e1 / 0.16e2)*_t36;
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = 0.0047294155178156253*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = 0.00048005288013375008*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = 0.3e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = _t18 - 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = 0.7e1*_t4 - 0.3e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = -0.14e2*_t4 + 0.21e2*_t6 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = (0.3e1 / 0.2e1)*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = _t23 + 0.33e2*_t6 + 0.5e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = (0.5e1 / 0.2e1)*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _hc1[0]*_t102;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = _t39 + 0.135e3*_t4 - 0.495e3*_t6 - 0.5e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = (0.15e2 / 0.8e1)*_t97;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = (0.21e2 / 0.8e1)*_t100;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = _hc1[0]*_t114;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = (0.7e1 / 0.16e2)*_t108;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = _hc0[2]*_hc1[1];
#endif
  double _hc2[2];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t3*(x * x), _hc2);
  const double _t9 = ((_hc2[0]) * (_hc2[0]));
  const double _t10 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t11 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t12 = pow(_hc2[0], 0.5e1);
  const double _t13 = pow(_hc2[0], 0.6e1);
  const double _t14 = 0.065196519000000008*_t9 - 0.021732173;
  const double _t15 = _hc2[0]*(0.045544488500000001*_t9 - 0.0273266931);
  const double _t17 = _hc2[0]*_t16;
  const double _t20 = _hc1[0]*_hc2[0];
  const double _t21 = 0.071154376562499996*_t11 - 0.060989465624999996*_t9 + 0.0060989465624999998;
  const double _t22 = _hc2[0]*(0.069626676420000005*_t11 - 0.077362973799999998*_t9 + 0.016577780100000002);
  const double _t25 = 0.0225155454*_t9 - 0.0075051817999999999;
  const double _t28 = 0.0043987956150000002*_t9 - 0.0014662652050000001;
  const double _t29 = 0.070169717999999992*_t9 - 0.042101830799999997;
  const double _t30 = 0.13822715329500002*_t13;
  const double _t31 = -0.188491572675*_t11 + _t30 + 0.062830524225000003*_t9 - 0.0029919297250000001;
  const double _t32 = 0.021137702575*_t9 - 0.012682621545000002;
  const double _t34 = _t20*_t33;
  const double _t35 = -0.40743018291937505*_t11 + 0.25221868466437503*_t13 + 0.18519553769062502*_t9 - 0.020577281965625003;
  const double _t37 = 0.080023689812500007*_t11 - 0.068591734124999998*_t9 + 0.0068591734125000008;
  const double _t38 = 0.0027435908550000002*_t9 - 0.00091453028500000004;
  const double _t41 = _t20*_t40;
  const double _t42 = 0.027645258725*_t11 - 0.023695936049999998*_t9 + 0.0023695936049999999;
  const double _t43 = 0.148439892825*_t11 - 0.16493321424999999*_t9 + 0.035342831625000001;
  const double _t44 = _hc2[0]*_t26;
  const double _t45 = 0.00052656154500000003*_t9 - 0.000175520515;
  const double _t48 = 0.0084827242999999993*_t9 - 0.0050896345800000003;
  const double _t49 = 0.070620748065000002*_t11 - 0.078467497849999998*_t9 + 0.016814463825000001;
  const double _t50 = 0.0022418486649999998*_t9 - 0.001345109199;
  const double _t51 = 1.1143513171874998e-6*_t9;
  const double _t52 = -3.3430539515624999e-6*_t11 + 2.4515728978124996e-6*_t13 + _t51 - 5.3064348437499998e-8;
  const double _t53 = 3.4598012181250004e-7*_t11 - 2.9655439012500002e-7*_t9 + 2.9655439012500004e-8;
  const double _t55 = 1.0034703284999999e-8*_t9 - 3.3449010949999999e-9;
  const double _t56 = 1.739814864375e-7*_t9;
  const double _t57 = -5.2194445931250005e-7*_t11 + 3.8275927016250001e-7*_t13 + _t56 - 8.2848326874999996e-9;
  const double _t59 = -1.19769752025e-5*_t11 + 7.414317982499999e-6*_t13 + 5.4440796374999991e-6*_t9 - 6.0489773749999992e-7;
  const double _t60 = 9.1701693562500003e-8*_t11 - 7.8601451625000001e-8*_t9 + 7.8601451625000007e-9;
  const double _t61 = 1.2776300853749999e-6*_t11 - 1.4195889837499999e-6*_t9 + 3.0419763937499996e-7;
  const double _t62 = 3.345219855e-9*_t9 - 1.115073285e-9;
  const double _t65 = 5.4215142000000005e-8*_t9 - 3.25290852e-8;
  const double _t67 = _hc2[0]*_t66;
  const double _t68 = -2.1912692787562499e-6*_t11 + 1.35650002970625e-6*_t13 + 9.9603149034375007e-7*_t9 - 1.1067016559375001e-7;
  const double _t69 = 2.9665358021249999e-7*_t11 - 3.2961508912499997e-7*_t9 + 7.0631804812499994e-8;
  const double _t70 = _t20*_t46;
  const double _t71 = 1.6872752975e-8*_t9 - 1.0123651784999999e-8;
  const double _t72 = 2.7325797581250001e-7*_t9;
  const double _t73 = -8.1977392743750008e-7*_t11 + 6.0116754678750005e-7*_t13 + _t72 - 1.3012284562500001e-8;
  const double _t74 = 3.990978910625e-8*_t11 - 3.42083906625e-8*_t9 + 3.42083906625e-9;
  const double _t75 = 1.5513186346875001e-7*_t9;
  const double _t76 = -4.6539559040625004e-7*_t11 + 3.4129009963125003e-7*_t13 + _t75 - 7.3872315937499999e-9;
  const double _t77 = -2.4020624931187498e-6*_t11 + 1.4869910671687499e-6*_t13 + 1.09184658778125e-6*_t9 - 1.2131628753124999e-7;
  const double _t78 = 2.1604815968750001e-8*_t11 - 1.8518413687499999e-8*_t9 + 1.85184136875e-9;
  const double _t79 = 1.09046852775e-7*_t11 - 1.2116316974999999e-7*_t9 + 2.5963536374999999e-8;
  const double _t80 = -1.4645177142750001e-6*_t11 + 9.0660620407500009e-7*_t13 + 6.6568987012500007e-7*_t9 - 7.3965541125000005e-8;
  const double _t81 = 6.6958950869999996e-8*_t11 - 7.4398834299999995e-8*_t9 + 1.5942607349999999e-8;
  const double _t82 = -1.367262390375e-7*_t11 + 1.002659086275e-7*_t13 + 4.5575413012500001e-8*_t9 - 2.1702577625000002e-9;
  const double _t83 = 4.5385788262499996e-8*_t9;
  const double _t84 = -1.3615736478749999e-7*_t11 + 9.98487341775e-8*_t13 + _t83 - 2.1612280125e-9;
  const double _t85 = -3.3533618666625004e-7*_t11 + 2.0758906793625003e-7*_t13 + 1.5242553939375e-7*_t9 - 1.6936171043750001e-8;
  const double _t86 = -3.8484261888187503e-7*_t11 + 2.3823590692687501e-7*_t13 + 1.7492846312812501e-7*_t9 - 1.9436495903125003e-8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = 0.02637272316*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = _t25*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = 0.0045502071149999997*_hc2[0]*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = _hc2[0]*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = _t37*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = _t43*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = 0.00013497872744999998*_t100*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = _hc2[0]*_t99;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = _t104*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _t102*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _t59*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = 4.1140380881250001e-6*_hc2[0]*_t108;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _t110*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = _t103*_t53;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = _t104*_t49;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t116 = _hc2[0]*_t110;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = _t114*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = _t117*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = _t57*_t99;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = _t120*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t122 = _t103*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = _t116*_t69;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = _hc2[0]*_t120;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = _t117*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = _t120*_t78;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t127 = _t116*_t80;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = _t117*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = _t120*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _hc2[1]*_t3*x;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = _t131*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t133 = _hc1[0]*_t131;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = _t131*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _t131*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = _hc2[0]*_t131*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t137 = _t131*_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = _t131*_t47;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = _t131*_t20*_t63;
#endif

  const double f = 1.9735677658124998e-5*pow(_hc1[0], 0.7e1) + (0.1e1 / 0.2e1)*_hc1[0]*_hc2[0]*_t19*_t68 + (0.1e1 / 0.8e1)*_hc1[0]*_hc2[0]*_t27*_t50 + 0.00010276748700000001*_hc1[0]*_hc2[0]*_t27 + _hc1[0]*_hc2[0]*_t35 + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[0]*_t40*_t71 + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[0]*_t40*_t81 + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[0]*_t40*_t86 + 0.100339208*_hc1[0]*_hc2[0] - _hc1[0]*_t14 - _hc1[0]*_t15 + (0.1e1 / 0.2e1)*_hc1[0]*_t19*_t28 + (0.1e1 / 0.2e1)*_hc1[0]*_t19*_t42 + _hc1[0]*_t21 - _hc1[0]*_t22 + (0.1e1 / 0.8e1)*_hc1[0]*_t27*_t60 + (0.1e1 / 0.8e1)*_hc1[0]*_t27*_t76 - _hc1[0]*_t31 - 0.0043736526393718745*_hc1[0] + 0.106025815520625*pow(_hc2[0], 0.7e1) + (0.1e1 / 0.2e1)*_hc2[0]*_t16*_t29 + (0.1e1 / 0.8e1)*_hc2[0]*_t24*_t48 + (0.1e1 / 0.8e1)*_hc2[0]*_t24*_t61 + (0.1e1 / 0.8e1)*_hc2[0]*_t24*_t77 + 0.0001489131825*_hc2[0]*_t24 - 3.213779225e-6*_hc2[0]*_t36 - 0.156266500271875*_hc2[0] + 0.49794463840937503*_t10 - 0.138056183978125*_t11 - 0.39506119958812502*_t12 + 0.080024660533125*_t13 + (0.1e1 / 0.2e1)*_t16*_t52 - 0.0043954538599999997*_t17 - 0.001516735705*_t19*_t20 + (0.1e1 / 0.8e1)*_t24*_t38 - _t25*_t26 - _t26*_t37 - _t32*_t34 - _t34*_t49 + (0.1e1 / 0.16e2)*_t36*_t55 + (0.1e1 / 0.16e2)*_t36*_t74 + (0.1e1 / 0.16e2)*_t36*_t82 + 0.0070318268775656249*_t4 - 5.8771972687500005e-7*_t41 - _t43*_t44 - _t44*_t59 - _t45*_t47 + 0.0046461028218468753*_t5 - _t53*_t54 - _t54*_t73 - _t57*_t58 + 0.0030207156698031255*_t6 - _t62*_t64 - _t64*_t78 - _t64*_t84 - _t65*_t67 - _t67*_t79 - _t67*_t85 - _t69*_t70 - 0.00094588310356312499*_t7 - _t70*_t80 - 8.0008813355625009e-5*_t8 - 0.092294814328124974*_t9 + 1.2243007249471218;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc1[1]*(0.01406365375513125*_hc1[0] + _hc2[0]*_t35 + 0.0015415123050000002*_hc2[0]*_t97 + 0.100339208*_hc2[0] - _t101 + _t103*_t38 + _t104*_t68 - _t105 + _t106*_t48 + _t106*_t61 + _t106*_t77 - _t107 - _t109 + 0.25964594923750001*_t11 + _t110*_t60 + _t110*_t76 - _t111 - _t112 - _t113 + _t115*_t55 + _t115*_t74 + _t115*_t82 + _t116*_t50 - _t118 - _t119 - _t121 - _t122 - _t123 + _t124*_t71 + _t124*_t81 + _t124*_t86 - _t125 - _t126 - _t127 - _t128 - _t129 - _t15 + 0.0029782636500000001*_t20*_t95 - _t22 + _t28*_t99 + _t29*_t94 - _t30 + 0.013938308465540627*_t4 + _t42*_t99 + 0.012082862679212502*_t5 + _t52*_t90 + 0.00013814974360687498*_t8 - _t87 - _t88 - _t89 - 0.18901650884999999*_t9 - _t91 - _t93 - _t96 - _t98 + 0.026449396648128128);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.3e1*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t29 + (0.5e1 / 0.2e1)*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t48*_t95 + (0.5e1 / 0.2e1)*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t61*_t95 + (0.5e1 / 0.2e1)*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t77*_t95 + 0.0029782636500000001*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t95 + (0.21e2 / 0.8e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t100*_t55 + (0.21e2 / 0.8e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t100*_t74 + (0.21e2 / 0.8e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t100*_t82 + (0.5e1 / 0.2e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t38*_t95 + 0.3e1*_hc0[2]*_hc1[0]*_hc1[1]*_t52 + 0.01406365375513125*_hc0[2]*_hc1[0]*_hc1[1] + (0.7e1 / 0.16e2)*_hc0[2]*_hc1[1]*_hc2[0]*_t108*_t71 + (0.7e1 / 0.16e2)*_hc0[2]*_hc1[1]*_hc2[0]*_t108*_t81 + (0.7e1 / 0.16e2)*_hc0[2]*_hc1[1]*_hc2[0]*_t108*_t86 + _hc0[2]*_hc1[1]*_hc2[0]*_t35 + (0.15e2 / 0.8e1)*_hc0[2]*_hc1[1]*_hc2[0]*_t50*_t97 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[1]*_hc2[0]*_t68*_t92 + 0.0015415123050000002*_hc0[2]*_hc1[1]*_hc2[0]*_t97 + 0.100339208*_hc0[2]*_hc1[1]*_hc2[0] + _hc0[2]*_hc1[1]*_t21 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[1]*_t28*_t92 + 0.013938308465540627*_hc0[2]*_hc1[1]*_t4 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[1]*_t42*_t92 + 0.012082862679212502*_hc0[2]*_hc1[1]*_t5 + (0.15e2 / 0.8e1)*_hc0[2]*_hc1[1]*_t60*_t97 + (0.15e2 / 0.8e1)*_hc0[2]*_hc1[1]*_t76*_t97 + 0.00013814974360687498*_hc0[2]*_hc1[1]*_t8 + (0.1e1 / 0.2e1)*_hc1[0]*_hc2[0]*_hc2[1]*_t1*_t19*_t2*x*(0.0092150862416666666*_t9 - 0.0039493226749999994) + 0.00036656630125000002*_hc1[0]*_hc2[0]*_hc2[1]*_t1*_t19*_t2*x + (0.1e1 / 0.8e1)*_hc1[0]*_hc2[0]*_hc2[1]*_t1*_t2*_t27*x*(3.0567231187499997e-8*_t9 - 1.3100241937499999e-8) + (0.1e1 / 0.8e1)*_hc1[0]*_hc2[0]*_hc2[1]*_t1*_t2*_t27*x*(1.7064504981562501e-7*_t11 - _t75 + 2.5855310578125002e-8) + _hc1[0]*_hc2[0]*_hc2[1]*_t1*_t2*x*(0.023718125520833331*_t9 - 0.010164910937499999) + (0.1e1 / 0.2e1)*_hc1[0]*_hc2[1]*_t1*_t19*_t2*x*(-9.1302886614843753e-7*_t11 + 7.9129168399531258e-7*_t13 + 2.4900787258593752e-7*_t9 - 9.2225137994791672e-9) + (0.1e1 / 0.8e1)*_hc1[0]*_hc2[1]*_t1*_t2*_t27*x*(0.00056046216624999995*_t9 - 0.00011209243325) + 8.5639572499999994e-6*_hc1[0]*_hc2[1]*_t1*_t2*_t27*x + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[1]*_t1*_t2*_t40*x*(4.21818824375e-9*_t9 - 8.4363764874999989e-10) + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[1]*_t1*_t2*_t40*x*(2.7899562862499998e-8*_t11 - 1.8599708574999999e-8*_t9 + 1.3285506124999999e-9) + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[1]*_t1*_t2*_t40*x*(-1.6035109120078126e-7*_t11 + 1.3897094570734376e-7*_t13 + 4.3732115782031253e-8*_t9 - 1.6197079919270834e-9) + _hc1[0]*_hc2[1]*_t1*_t2*x*(-0.16976257621640628*_t11 + 0.14712756605421878*_t13 + 0.046298884422656256*_t9 - 0.0017147734971354168) + 0.0083616006666666666*_hc1[0]*_hc2[1]*_t1*_t2*x + (0.1e1 / 0.2e1)*_hc2[0]*_hc2[1]*_t1*_t16*_t2*x*(1.2257864489062498e-6*_t11 - _t51 + 1.8572521953124996e-7) + 5.7158142812500003e-5*_hc2[0]*_hc2[1]*_t1*_t2*_t24*x + (0.1e1 / 0.16e2)*_hc2[0]*_hc2[1]*_t1*_t2*_t36*x*(1.3303263035416666e-8*_t9 - 5.70139844375e-9) + (0.1e1 / 0.16e2)*_hc2[0]*_hc2[1]*_t1*_t2*_t36*x*(5.0132954313749998e-8*_t11 - 4.5575413012499995e-8*_t9 + 7.5959021687499991e-9) + 1.0452815921874998e-10*_hc2[0]*_hc2[1]*_t1*_t2*_t36*x - 0.015382469054687495*_hc2[0]*_t131 + 0.0400123302665625*_hc2[1]*_t1*_t12*_t2*x + 0.061848392387031249*_hc2[1]*_t1*_t13*_t2*x + (0.1e1 / 0.2e1)*_hc2[1]*_t1*_t16*_t2*x*(0.017542429499999998*_t9 - 0.0035084858999999994) + (0.1e1 / 0.8e1)*_hc2[1]*_t1*_t2*_t24*x*(0.0021206810749999998*_t9 - 0.00042413621499999999) + (0.1e1 / 0.8e1)*_hc2[1]*_t1*_t2*_t24*x*(5.3234586890624999e-7*_t11 - 3.5489724593749998e-7*_t9 + 2.5349803281249996e-8) + (0.1e1 / 0.8e1)*_hc2[1]*_t1*_t2*_t24*x*(-1.0008593721328125e-6*_t11 + 8.6741145584843753e-7*_t13 + 2.729616469453125e-7*_t9 - 1.0109690627604165e-8) + 1.2409431875e-5*_hc2[1]*_t1*_t2*_t24*x + 0.12448615960234376*_hc2[1]*_t1*_t2*_t9*x - 0.046018727992708328*_t10*_t131 - _t101*_t130 - _t105*_t130 - _t107*_t130 - _t109*_t130 - 0.16460883316171876*_t11*_t131 - _t111*_t130 - _t112*_t130 - _t113*_t130 - _t118*_t130 - _t119*_t130 - _t121*_t130 - _t122*_t130 - _t123*_t130 - _t125*_t130 - _t126*_t130 - _t127*_t130 - _t128*_t130 - _t129*_t130 - _t130*_t14 - _t130*_t15 - _t130*_t22 - _t130*_t31 - _t130*_t87 - _t130*_t88 - _t130*_t89 - _t130*_t91 - _t130*_t93 - _t130*_t96 - _t130*_t98 - 0.0043736526393718745*_t130 - 0.00036628782166666664*_t131*_t16 - 0.00187629545*_t131*_t17 - 1.09700321875e-5*_t131*_t20*_t27 - _t131*_t34*(1.9137963508125e-7*_t11 - _t56 + 2.8996914406249999e-8) - 2.6781493541666665e-7*_t131*_t36 - 3.484604015625e-11*_t131*_t41 - _t131*_t44*(0.026674563270833333*_t9 - 0.011431955687499998) - 0.013022208355989582*_t131 - _t132*(0.069113576647500008*_t11 - 0.06283052422499999*_t9 + 0.010471754037499999) - 0.0108660865*_t132 - 0.00012639464208333333*_t133*_t19 - 4.8976643906250004e-8*_t133*_t40 - _t133*(0.011386122125*_t9 - 0.002277224425) - _t133*(0.029011115175000005*_t11 - 0.01934074345*_t9 + 0.0013814816750000001) - _t134*(0.0052844256437500001*_t9 - 0.0010568851287500001) - _t134*(0.029425311693750001*_t11 - 0.0196168744625*_t9 + 0.0014012053187499999) - _t135*(0.061849955343750006*_t11 - 0.041233303562499997*_t9 + 0.00294523596875) - _t135*(-4.9904063343750001e-6*_t11 + 4.3250188231249995e-6*_t13 + 1.3610199093749998e-6*_t9 - 5.0408144791666655e-8) - _t136*(1.1532670727083334e-7*_t9 - 4.9425731687500001e-8) - _t136*(3.0058377339375003e-7*_t11 - _t72 + 4.5542995968750002e-8) - _t137*(1.3553785500000001e-8*_t9 - 2.7107570999999998e-9) - _t137*(4.5436188656250003e-8*_t11 - 3.0290792437499998e-8*_t9 + 2.1636280312499998e-9) - _t137*(-1.3972341111093751e-7*_t11 + 1.2109362296281252e-7*_t13 + 3.81063848484375e-8*_t9 - 1.4113475869791667e-9) - _t138*(1.2360565842187501e-7*_t11 - 8.2403772281249992e-8*_t9 + 5.8859837343749995e-9) - _t138*(-6.1021571428125002e-7*_t11 + 5.2885361904375012e-7*_t13 + 1.6642246753125002e-7*_t9 - 6.1637950937500001e-9) - _t139*(7.2016053229166671e-9*_t9 - 3.0864022812499996e-9) - _t139*(4.992436708875e-8*_t11 - _t83 + 7.5642980437499993e-9);
  out[2] = df_dx;
#endif
}

static inline void mbeef_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  mbeef_expansion(p, x, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2];
  out[3] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[4];
  mbeef_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[4];
  mbeef_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[3]*_t3)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  mbeef_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
  mbeef_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc1[3];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[4];
  mbeef_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[4];
  mbeef_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[3]*_t4)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[3]*_t8)/nb + _hc3[2]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[3]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
