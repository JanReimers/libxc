/*
  Generated from python/gga_exc/gga_x_gg99.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_gg99
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void gg99_r_branch1(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = sqrt(0.3e1);
  const double _t3 = (M_PI * M_PI * M_PI);
  const double _t4 = pow(x, 0.6e1);
  const double _t5 = pow(M_PI, 0.6e1);
  const double _t6 = _t4 - 0.48e2*_t5;
  const double _t7 = -_t6;
  const double _t8 = sqrt(_t7);
  const double _t9 = 0.4e1*_t2*_t3 + _t8;
  const double _t10 = (POW_1_3(_t9) * POW_1_3(_t9));
  const double _t11 = _t1 + _t10;
  const double _t12 = sqrt(_t11);
  const double _t13 = pow(_t9, -0.1e1 / 0.6e1);
  const double _t14 = M_SQRT2*pow(0.3e1, 0.1e1 / 0.4e1)/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t15 = (0.1e1 / (_t9));
  const double _t16 = _t15*_t4;
  const double _t17 = (0.1e1 / (_t8));
  const double _t18 = _t12*_t17;
  const double _t19 = (0.1e1 / (_t12));
  const double _t20 = (x * x * x * x);
  const double _t21 = (0.1e1 / (POW_1_3(_t9)));
  const double _t22 = _t17*_t20*_t21;
  const double _t23 = _t22 - 0.1e1;
  const double _t24 = 0.2e1*_t1;
  const double _t25 = _t23*_t24;
  const double _t26 = 0.2e1*_t12 + _t16*_t18 - _t19*_t25;
  const double _t27 = (0.1e1 / (_t3));
  const double _t28 = _t2*_t27;
  const double _t29 = (0.1e1 / 0.8e1)*_t1*_t11*_t21*_t28 + 0.1e1;
  const double _t30 = _t14/sqrt(_t29);
  const double _t31 = _t11*_t17;
  const double _t32 = _t16*_t31;
  const double _t33 = 0.2e1*_t10 + _t24;
  const double _t34 = -_t25 + _t32 + _t33;
  const double _t35 = _t26*_t34;
  const double _t36 = pow(_t9, -0.1e1 / 0.2e1);
  const double _t37 = (0.1e1 / (_t29));
  const double _t38 = _t28*_t36*_t37;
  const double _t39 = (0.1e1 / (_t6));
  const double _t40 = (0.1e1 / (_t9 * _t9));
  const double _t41 = _t39*_t40;
  const double _t42 = pow(x, 0.10e2);
  const double _t43 = _t12*_t42;
  const double _t44 = _t18*_t20;
  const double _t45 = pow(_t7, -0.3e1 / 0.2e1);
  const double _t46 = _t42*_t45;
  const double _t47 = _t12*_t46;
  const double _t48 = 0.8e1*_t23;
  const double _t49 = (_t23 * _t23);
  const double _t50 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t51 = _t1*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = _t16*_t17;
  const double _t54 = (0.1e1 / (_t7));
  const double _t55 = _t42/(_t9 * POW_1_3(_t9));
  const double _t56 = 0.3e1*_t21*_t46 + 0.5e1*_t22 + _t54*_t55 - 0.1e1;
  const double _t57 = _t19*_t56;
  const double _t58 = -0.14e2*_t15*_t44 - 0.6e1*_t15*_t47 + 0.4e1*_t19*_t23*_t53 + _t19*_t48 + 0.7e1*_t41*_t43 + 0.4e1*_t52 + 0.4e1*_t57;
  const double _t59 = _t30*x;
  const double _t60 = pow(_t9, -0.13e2 / 0.6e1);
  const double _t61 = _t39*_t60;
  const double _t62 = _t43*_t61;
  const double _t63 = pow(x, 0.16e2);
  const double _t64 = (0.1e1 / (_t6 * _t6));
  const double _t65 = pow(_t9, -0.7e1 / 0.6e1);
  const double _t66 = pow(_t7, -0.5e1 / 0.2e1);
  const double _t67 = pow(_t9, -0.19e2 / 0.6e1);
  const double _t68 = 0.1536e4*_t13;
  const double _t69 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t70 = (_t23 * _t23 * _t23)*_t69;
  const double _t71 = _t20*_t70;
  const double _t72 = pow(x, 0.12e2);
  const double _t73 = _t19*_t23;
  const double _t74 = _t17*_t65;
  const double _t75 = _t4*_t74;
  const double _t76 = _t73*_t75;
  const double _t77 = _t45*_t72;
  const double _t78 = _t65*_t73;
  const double _t79 = _t77*_t78;
  const double _t80 = _t49*_t50;
  const double _t81 = pow(x, 0.8e1);
  const double _t82 = _t17*_t81;
  const double _t83 = _t65*_t82;
  const double _t84 = _t80*_t83;
  const double _t85 = _t13*_t57;
  const double _t86 = _t57*_t75;
  const double _t87 = _t13*_t51;
  const double _t88 = _t39*_t55;
  const double _t89 = -0.5e1*_t17*_t20*_t21 - 0.3e1*_t21*_t42*_t45 + _t88 + 0.1e1;
  const double _t90 = -_t89;
  const double _t91 = _t23*_t90;
  const double _t92 = _t23*_t56;
  const double _t93 = _t87*_t92;
  const double _t94 = (0.1e1 / (_t7 * _t7));
  const double _t95 = _t15*_t72*_t94;
  const double _t96 = _t16*_t54;
  const double _t97 = _t66*_t72;
  const double _t98 = _t4*_t45;
  const double _t99 = _t40*_t77;
  const double _t100 = 0.20e2*_t17 + 0.27e2*_t97 + 0.45e2*_t98 + 0.4e1*_t99;
  const double _t101 = _t100 + 0.9e1*_t95 + 0.15e2*_t96;
  const double _t102 = _t101*_t36;
  const double _t103 = _t102*_t19;
  const double _t104 = _t103*_t20;
  const double _t105 = (0.1e1 / (_t5));
  const double _t106 = pow(_t9, -0.5e1 / 0.6e1);
  const double _t107 = (0.1e1 / (_t29 * _t29));
  const double _t108 = (_t34 * _t34);
  const double _t109 = _t11*_t15;
  const double _t110 = 0.8e1*_t1*_t23 - 0.3e1*_t109*_t77 + 0.4e1*_t11*_t39*_t40*_t72 + 0.4e1*_t15*_t17*_t23*_t81 - _t24*_t89 - 0.9e1*_t32 - _t33;
  const double _t111 = pow(x, 0.14e2);
  const double _t112 = pow(x, 0.20e2);
  const double _t113 = pow(_t7, -0.7e1 / 0.2e1);
  const double _t114 = _t1*_t13;
  const double _t115 = _t60*_t64;
  const double _t116 = _t63*_t73;
  const double _t117 = _t65*_t66;
  const double _t118 = _t45*_t67;
  const double _t119 = (0.9e1 / 0.4e1)*_t65;
  const double _t120 = _t13*_t50;
  const double _t121 = _t120*_t23;
  const double _t122 = (0.9e1 / 0.4e1)*_t114*_t49*_t69;
  const double _t123 = _t50*_t75;
  const double _t124 = _t100 + 0.9e1*_t15*_t64*_t72 - 0.15e2*_t16*_t39;
  const double _t125 = (0.1e1 / 0.4e1)*_t36;
  const double _t126 = _t20*_t23*_t50;
  const double _t127 = pow(x, 0.18e2);
  const double _t128 = 0.28e2/(_t9 * _t9 * _t9);
  const double _t129 = _t105*_t106*_t107;
  const double _t130 = _t11*_t63;
  const double _t131 = _t12*_t63;
  const double _t132 = 0.24e2*_t13;

  const double f = asinh((0.1e1 / 0.4e1)*_t12*_t13*_t14*x);
  const double df_dx = (0.1e1 / 0.8e1)*_t13*_t26*_t30;
  const double d2f_dx2 = -0.1e1 / 0.128e3*_t59*(0.8e1*_t13*_t58 + _t35*_t38);
  const double d3f_dx3 = (0.1e1 / 0.2048e4)*_t30*(0.9e1*_t1*_t105*_t106*_t107*_t108*_t26 + 0.16e2*_t1*_t2*_t27*_t34*_t36*_t37*_t58 - 0.512e3*_t104 + 0.16e2*_t110*_t2*_t26*_t27*_t36*_t37 + 0.8960e4*_t12*_t17*_t20*_t65 + 0.13824e5*_t12*_t42*_t45*_t65 + 0.5824e4*_t12*_t45*_t63*_t67 + 0.8064e4*_t12*_t60*_t63*_t64 + 0.6912e4*_t12*_t63*_t65*_t66 + 0.2688e4*_t19*_t23*_t39*_t60*_t72 - _t52*_t68 - 0.16128e5*_t62 - _t68*_t71 - 0.5376e4*_t76 - 0.2304e4*_t79 - 0.768e3*_t84 - 0.1536e4*_t85 - 0.768e3*_t86 - 0.512e3*_t87*_t91 - 0.1024e4*_t93);
  const double d4f_dx4 = _t59*(-_t1*_t103 - 0.27e2 / 0.4096e4*_t1*_t108*_t129*_t58 + (0.35e2 / 0.2e1)*_t1*_t12*_t17*_t65 - _t1*_t125*_t19*(0.405e3*_t113*_t127 + _t127*_t128*_t94 + 0.135e3*_t127*_t15/(_t7 * _t7 * _t7) + 0.72e2*_t127*_t40*_t66 + 0.60e2*_t17 + 0.270e3*_t95 + 0.155e3*_t96 + 0.810e3*_t97 + 0.465e3*_t98 + 0.120e3*_t99) - 0.45e2 / 0.32768e5*_t1*_t2*_t26*(_t34 * _t34 * _t34)*_t65/(pow(M_PI, 0.9e1)*(_t29 * _t29 * _t29)) - 0.1e1 / 0.2e1*_t101*_t19*_t82/pow(_t9, 0.3e1 / 0.2e1) - 0.3e1 / 0.4e1*_t102*_t126 - 0.27e2 / 0.2048e4*_t110*_t129*_t35 - 0.3e1 / 0.256e3*_t110*_t38*_t58 + (0.1547e4 / 0.16e2)*_t111*_t12*_t45*_t67 + (0.1071e4 / 0.8e1)*_t111*_t12*_t60*_t64 + (0.459e3 / 0.4e1)*_t111*_t12*_t65*_t66 + (0.405e3 / 0.8e1)*_t112*_t113*_t12*_t65 + (0.1729e4 / 0.64e2)*_t112*_t12*_t64/pow(_t9, 0.25e2 / 0.6e1) + (0.819e3 / 0.16e2)*_t112*_t12*_t66*_t67 - 0.945e3 / 0.16e2*_t112*_t12*_t60/(_t6 * _t6 * _t6) - 0.3e1*_t114*_t70 - 0.63e2 / 0.4e1*_t115*_t116 - 0.27e2 / 0.2e1*_t116*_t117 - 0.91e2 / 0.8e1*_t116*_t118 - _t119*_t46*_t57 - _t119*_t77*_t80 + (0.645e3 / 0.8e1)*_t12*_t45*_t65*_t81 - 0.1505e4 / 0.16e2*_t12*_t61*_t81 - 0.3e1 / 0.4e1*_t120*(_t90 * _t90) - 0.2e1*_t121*_t56 - _t121*_t90 - _t122*_t56 - _t122*_t90 - 0.1e1 / 0.2e1*_t123*_t91 - _t123*_t92 - _t124*_t125*_t126 - 0.35e2 / 0.2e1*_t17*_t20*_t65*_t73 + (0.63e2 / 0.2e1)*_t19*_t23*_t39*_t42*_t60 + (0.21e2 / 0.8e1)*_t19*_t39*_t42*_t56*_t60 + (0.3e1 / 0.512e3)*_t2*_t21*_t27*_t34*_t37*(_t1*_t120*_t48*_t90 + 0.8e1*_t104 - 0.126e3*_t115*_t131 - 0.108e3*_t117*_t131 - 0.91e2*_t118*_t131 + _t132*_t52 + _t132*_t71 - 0.140e3*_t44*_t65 - 0.216e3*_t47*_t65 - 0.42e2*_t61*_t72*_t73 + 0.252e3*_t62 + 0.84e2*_t76 + 0.36e2*_t79 + 0.12e2*_t84 + 0.24e2*_t85 + 0.12e2*_t86 + 0.16e2*_t93) + (0.1e1 / 0.128e3)*_t2*_t26*_t27*_t36*_t37*(-0.63e2*_t109*_t46 - 0.27e2*_t109*_t63*_t66 + 0.84e2*_t11*_t39*_t40*_t42 + 0.2e1*_t124*_t20*_t21 - _t128*_t130*_t45 - 0.36e2*_t130*_t40*_t64 + 0.54e2*_t15*_t17*_t23*_t4 - 0.56e2*_t15*_t20*_t31 + 0.18e2*_t15*_t23*_t45*_t72 + 0.72e2*_t17*_t20*_t21 + 0.36e2*_t21*_t42*_t45 - 0.24e2*_t23*_t41*_t72 - 0.6e1*_t53*_t89 - 0.12e2*_t88 - 0.24e2) - 0.21e2 / 0.4e1*_t20*_t57*_t74 + (0.21e2 / 0.8e1)*_t39*_t49*_t50*_t60*_t72 - 0.27e2*_t46*_t78 - 0.3e1 / 0.2e1*_t70*_t83 - 0.21e2 / 0.4e1*_t75*_t80 - 0.15e2 / 0.4e1*_t13*_t20*(_t23 * _t23 * _t23 * _t23)/pow(_t11, 0.7e1 / 0.2e1));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void gg99_r_branch2(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x * x);
  const double _t2 = pow(M_PI, -0.6e1);
  const double _t3 = _t2*pow(x, 0.6e1);
  const double _t4 = (0.1e1 / 0.48e2)*_t3 - 0.1e1;
  const double _t5 = sqrt(_t4);
  const double _t6 = (0.1e1 / 0.3e1)*atan(_t5);
  const double _t7 = cos(_t6);
  const double _t8 = _t1*_t7;
  const double _t9 = pow(0.3e1, 0.1e1 / 0.4e1)*sqrt(_t8)/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t10 = sin(_t6);
  const double _t11 = _t10/_t5;
  const double _t12 = -_t11 + 0.3e1*_t7;
  const double _t13 = (0.1e1 / (x));
  const double _t14 = (0.1e1 / (_t7));
  const double _t15 = sqrt(0.3e1);
  const double _t16 = _t15/(M_PI * M_PI * M_PI);
  const double _t17 = (0.1e1 / 0.4e1)*_t16*_t8 + 0.1e1;
  const double _t18 = _t14*_t9/sqrt(_t17);
  const double _t19 = (x * x);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t12*_t20;
  const double _t22 = (_t12 * _t12);
  const double _t23 = _t14*_t22;
  const double _t24 = (0.1e1 / (_t17));
  const double _t25 = _t16*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = _t11*_t14;
  const double _t28 = _t3 - 0.48e2;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t29*_t7;
  const double _t31 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t32 = _t10*_t31;
  const double _t33 = _t3*_t32;
  const double _t34 = -0.80e2*_t11 - 0.768e3*_t30 + _t33 + 0.96e2*_t7;
  const double _t35 = (0.1e1 / (_t1));
  const double _t36 = _t12*_t35;
  const double _t37 = _t29*_t36;
  const double _t38 = (_t12 * _t12 * _t12);
  const double _t39 = (0.1e1 / (_t7 * _t7));
  const double _t40 = _t38*_t39;
  const double _t41 = _t2/(_t17 * _t17);
  const double _t42 = _t38*_t41;
  const double _t43 = (_t10 * _t10);
  const double _t44 = _t39*_t43;
  const double _t45 = _t22*_t39;
  const double _t46 = _t11*_t45;
  const double _t47 = _t12*_t2;
  const double _t48 = _t14*_t32;
  const double _t49 = _t14*_t25*_t38;
  const double _t50 = _t34*_t35;
  const double _t51 = _t11*_t23;
  const double _t52 = _t14*_t34;
  const double _t53 = _t12*_t25;
  const double _t54 = _t34*_t53;
  const double _t55 = (0.1e1 / (_t28 * _t28));
  const double _t56 = _t55*_t7;
  const double _t57 = pow(M_PI, -0.12e2);
  const double _t58 = _t10/pow(_t4, 0.5e1 / 0.2e1);
  const double _t59 = _t57*_t58;
  const double _t60 = -0.2816e4*_t11 + 0.110592e6*_t3*_t56 - 0.73728e5*_t30 + 0.256e3*_t32 + 0.192e3*_t33 - 0.3e1*_t59*pow(x, 0.12e2) + 0.1536e4*_t7;
  const double _t61 = (0.1e1 / (x * x * x * x));
  const double _t62 = _t12*_t61;
  const double _t63 = _t29*_t62;
  const double _t64 = _t19*_t47;
  const double _t65 = _t55*_t64;
  const double _t66 = _t23*_t61;
  const double _t67 = (_t12 * _t12 * _t12 * _t12);
  const double _t68 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t69 = _t61*_t68;
  const double _t70 = _t19*_t42;
  const double _t71 = pow(x, 0.5e1);
  const double _t72 = _t15*_t71/pow(M_PI, 0.9e1);
  const double _t73 = _t13*_t26;
  const double _t74 = _t14*_t62;
  const double _t75 = _t29*_t73;
  const double _t76 = _t19*_t2*_t32;
  const double _t77 = _t19*_t41;
  const double _t78 = _t13*_t25;
  const double _t79 = _t34*_t61;
  const double _t80 = _t29*_t79;
  const double _t81 = (_t34 * _t34);
  const double _t82 = _t60*_t61;
  const double _t83 = _t13*_t53;
  const double _t84 = 0.24576e5*_t13;
  const double _t85 = pow(x, 0.11e2);
  const double _t86 = _t2*_t71;

  const double f = asinh((0.1e1 / 0.2e1)*_t9);
  const double df_dx = (0.1e1 / 0.4e1)*_t12*_t13*_t18;
  const double d2f_dx2 = (0.1e1 / 0.64e2)*_t18*(0.8e1*_t20*_t23 + _t20*_t34 + 0.16e2*_t21*_t27 - 0.48e2*_t21 - 0.2e1*_t26*x);
  const double d3f_dx3 = _t18*((0.9e1 / 0.256e3)*_t1*_t42 - 0.1e1 / 0.64e2*_t1*_t47*_t48 - 0.9e1 / 0.8e1*_t23*_t35 - 0.1e1 / 0.16e2*_t25*_t51 + (0.3e1 / 0.16e2)*_t26 - 0.7e1 / 0.4e1*_t27*_t36 + (0.1e1 / 0.32e2)*_t27*_t50 + (0.1e1 / 0.16e2)*_t35*_t40 + (0.3e1 / 0.8e1)*_t35*_t46 + (0.1e1 / 0.1024e4)*_t35*_t60 + (0.3e1 / 0.128e3)*_t36*_t52 + 0.3e1*_t36 + 0.24e2*_t37*_t44 + 0.12e2*_t37 - 0.1e1 / 0.32e2*_t49 - 0.3e1 / 0.32e2*_t50 - 0.3e1 / 0.512e3*_t54);
  const double d4f_dx4 = _t18*((0.3e1 / 0.2e1)*(_t10 * _t10 * _t10)*_t31*_t62*_t68 + (0.7e1 / 0.64e2)*_t11*_t34*_t39*_t62 + (0.3e1 / 0.8e1)*_t11*_t38*_t69 - 0.9e1 / 0.64e2*_t11*_t40*_t78 - 0.9e1 / 0.512e3*_t11*_t52*_t83 + (0.47e2 / 0.4e1)*_t11*_t74 + (0.3e1 / 0.1024e4)*_t12*_t14*_t59*pow(x, 0.8e1) + (0.27e2 / 0.64e2)*_t13*_t49 + (0.27e2 / 0.512e3)*_t13*_t54 + (0.3e1 / 0.2048e4)*_t14*_t61*_t81 + (0.27e2 / 0.512e3)*_t14*_t67*_t77 + 0.66e2*_t22*_t29*_t43*_t69 + (0.27e2 / 0.2048e4)*_t22*_t34*_t77 + (0.3e1 / 0.512e3)*_t23*_t24*_t32*_t72 - 0.3e1 / 0.256e3*_t23*_t34*_t78 + (0.27e2 / 0.256e3)*_t27*_t70 - 0.21e2 / 0.64e2*_t27*_t79 + (0.3e1 / 0.1024e4)*_t27*_t82 + 0.24e2*_t29*_t66 + (0.5e1 / 0.4e1)*_t32*_t74 + (0.1e1 / 0.16384e5)*_t35*(0.15e2*_t10*pow(x, 0.17e2)/(pow(M_PI, 0.18e2)*pow(_t4, 0.7e1 / 0.2e1)) - _t11*_t84 - 0.2162688e7*_t13*_t30 + 0.9437184e7*_t13*_t56 + _t32*_t84 + 0.21248e5*_t32*_t86 + 0.24772608e8*_t56*_t86 - 0.1536e4*_t58*_t86 - 0.1152e4*_t59*_t85 - 0.26542080e8*_t57*_t7*_t85/(_t28 * _t28 * _t28)) - 0.3e1 / 0.128e3*_t39*_t67*_t78 - 0.9e1 / 0.8e1*_t40*_t61 - 0.288e3*_t44*_t63 - 0.216e3*_t44*_t65 - 0.9e1*_t44*_t75 + (0.9e1 / 0.2e1)*_t44*_t80 - 0.1e1 / 0.32e2*_t45*_t76 + (0.3e1 / 0.128e3)*_t45*_t79 - 0.23e2 / 0.4e1*_t46*_t61 + (0.3e1 / 0.32e2)*_t48*_t64 + (0.21e2 / 0.32e2)*_t51*_t78 - 0.21e2 / 0.64e2*_t52*_t62 - 0.3e1 / 0.1024e4*_t52*_t76 + (0.1e1 / 0.512e3)*_t60*_t74 - 0.1e1 / 0.2048e4*_t60*_t83 - 0.15e2*_t62 - 0.144e3*_t63 - 0.108e3*_t65 + (0.75e2 / 0.8e1)*_t66 + (0.1e1 / 0.32e2)*_t67*_t69 - 0.81e2 / 0.256e3*_t70 - 0.9e1 / 0.8e1*_t73 - 0.9e1 / 0.2e1*_t75 - 0.3e1 / 0.8192e4*_t78*_t81 + (0.9e1 / 0.16e2)*_t79 + (0.9e1 / 0.4e1)*_t80 - 0.9e1 / 0.1024e4*_t82 - 0.45e2 / 0.2048e4*_t67*_t72/(_t17 * _t17 * _t17));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void gg99_r(const xc_func_type *p, double x, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t3 = M_PI*_t1*_t2 - 1.0e-10;
  const double _t4 = x > _t3;
  const double _t5 = M_PI*_t1*_t2;
  const double _t6 = _t5 + 1.0e-10;
  const double _t7 = x > _t6;
  const double _t8 = x < _t5;
  const double _t9 = my_piecewise3(_t4, 0, 0.1e1);
  const double _t10 = my_piecewise3(_t7, 0.1e1, 0);
  const double _t11 = my_piecewise3(_t4, 0, 0);
  const double _t13 = (_t9 * _t9);
  const double _t14 = my_piecewise3(_t7, 0, 0);
  const double _t16 = (_t10 * _t10);
  const double _t18 = _t11*_t9;
  const double _t20 = _t10*_t14;
  double _hc0[5];
  gg99_r_branch1(p, my_piecewise3(_t4, _t3, x), _hc0);
  double _hc1[5];
  gg99_r_branch2(p, my_piecewise3(_t7, x, _t6), _hc1);
  const double _t12 = _hc0[1]*_t11;
  const double _t15 = _hc1[1]*_t14;
  const double _t17 = 0.3e1*_hc0[2];
  const double _t19 = 0.3e1*_hc1[2];

  const double f = my_piecewise3(_t8, _hc0[0], _hc1[0]);
  const double df_dx = my_piecewise3(_t8, _hc0[1]*_t9, _hc1[1]*_t10);
  const double d2f_dx2 = my_piecewise3(_t8, _hc0[2]*_t13 + _t12, _hc1[2]*_t16 + _t15);
  const double d3f_dx3 = my_piecewise3(_t8, _hc0[3]*(_t9 * _t9 * _t9) + _t12 + _t17*_t18, _hc1[3]*(_t10 * _t10 * _t10) + _t15 + _t19*_t20);
  const double d4f_dx4 = my_piecewise3(_t8, 0.4e1*_hc0[2]*_t18 + 0.6e1*_hc0[3]*_t11*_t13 + _hc0[4]*(_t9 * _t9 * _t9 * _t9) + (_t11 * _t11)*_t17 + _t12, 0.4e1*_hc1[2]*_t20 + 0.6e1*_hc1[3]*_t14*_t16 + _hc1[4]*(_t10 * _t10 * _t10 * _t10) + (_t14 * _t14)*_t19 + _t15);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void gg99_f0(const xc_func_type *p, double r, double *out) {
  const double _t1 = (0.1e1 / (r));
  const double _t2 = 0.2e1*r;
  const double _t3 = exp(-_t2);
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = log(_t4);
  const double _t6 = 0.12e2*r;
  const double _t7 = -_t5*_t6 + 0.12e2*xc_dilogarithm(-_t3) + (M_PI * M_PI);
  const double _t8 = _t1*_t7;
  const double _t9 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI/(M_PI*M_CBRT3*(POW_1_3(((0.1e1 / ((0.1e1 / 0.2e1)*exp(r) + (0.1e1 / 0.2e1)*exp(-r))))) * POW_1_3(((0.1e1 / ((0.1e1 / 0.2e1)*exp(r) + (0.1e1 / 0.2e1)*exp(-r)))))));
  const double _t10 = _t3/_t4;
  const double _t11 = _t10*r;
  const double _t12 = tanh(r);
  const double _t13 = _t12*_t7;
  const double _t14 = 0.3e1*_t8;
  const double _t15 = (0.1e1 / (r * r * r));
  const double _t16 = (0.1e1 / (r * r));
  const double _t17 = _t10*_t2 + _t5;
  const double _t18 = _t16*_t17;
  const double _t19 = _t10*(0.1e1 - _t10);
  const double _t20 = (_t12 * _t12);
  const double _t21 = _t20 - 0.1e1;
  const double _t22 = (0.1e1 / (r * r * r * r));
  const double _t23 = (0.1e1 / 0.3e1)*_t7;
  const double _t24 = 0.4e1*_t17;
  const double _t25 = (0.2e1 / 0.9e1)*_t13;
  const double _t26 = (0.8e1 / 0.3e1)*_t12;
  const double _t27 = _t16*_t7;
  const double _t28 = (0.2e1 / 0.27e2)*_t20;
  const double _t29 = _t1*_t17;
  const double _t30 = (0.8e1 / 0.9e1)*_t20;
  const double _t31 = (_t12 * _t12 * _t12);
  const double _t32 = (0.4e1 / 0.243e3)*_t31;
  const double _t33 = (0.16e2 / 0.3e1)*_t12*_t19;
  const double _t34 = 0.8e1*_t19;
  const double _t35 = (0.1e1 / 0.9e1)*_t21;
  const double _t36 = (0.4e1 / 0.3e1)*_t21;
  const double _t37 = 0.4e1*r;
  const double _t38 = exp(-_t37)/(_t4 * _t4);
  const double _t39 = 0.6e1*r;
  const double _t40 = -_t10*_t39 + _t10 + _t2 + _t37*_t38 - 0.1e1;
  const double _t41 = (0.8e1 / 0.3e1)*_t10*_t40;
  const double _t42 = _t15*_t7;
  const double _t43 = _t1*_t10;

  const double f = (0.1e1 / 0.9e1)*_t8*_t9;
  const double df_dr = (0.1e1 / 0.27e2)*_t1*_t9*(0.72e2*_t11 + 0.2e1*_t13 - _t14 + 0.36e2*_t5);
  const double d2f_dr2 = (0.2e1 / 0.81e2)*_t9*(0.72e2*_t1*_t12*_t17 + 0.2e1*_t1*_t20*_t7 - 0.6e1*_t13*_t16 - _t14*_t21 + 0.9e1*_t15*_t7 - 0.108e3*_t18 - 0.216e3*_t19);
  const double d3f_dr3 = 0.2e1*_t9*(_t1*_t34 + _t1*_t41 + _t15*_t24 + _t15*_t25 - _t18*_t26 - _t22*_t23 - _t27*_t28 + _t27*_t35 + _t29*_t30 - _t29*_t36 + _t32*_t8 - _t33);
  const double d4f_dr4 = 0.8e1*_t9*(_t1*_t33 + (0.2e1 / 0.729e3)*(_t12 * _t12 * _t12 * _t12)*_t8 + (0.16e2 / 0.9e1)*_t12*_t40*_t43 + _t15*_t17*_t26 - _t16*_t34 - _t16*_t41 - _t18*_t30 + _t18*_t36 - 0.16e2 / 0.9e1*_t19*_t20 + (0.8e1 / 0.3e1)*_t19*_t21 - 0.1e1 / 0.81e2*_t20*_t21*_t8 - _t22*_t24 - _t22*_t25 + _t23/pow(r, 0.5e1) - _t27*_t32 + _t28*_t42 + (0.16e2 / 0.81e2)*_t29*_t31 - _t35*_t42 + (0.8e1 / 0.3e1)*_t43*(-0.3e1*_t10 + 0.7e1*_t11 - _t38*_t6 + 0.2e1*_t38 + _t39*exp(-_t39)/(_t4 * _t4 * _t4) - r + 0.1e1));

  out[0] = f;
  out[1] = df_dr;
  out[2] = d2f_dr2;
  out[3] = d3f_dr3;
  out[4] = d4f_dr4;
}

static inline void gg99_f(const xc_func_type *p, double x, double *out) {
  double _hc0[5];
  gg99_r(p, x, _hc0);
  double _hc1[5];
  gg99_f0(p, _hc0[0], _hc1);
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = 0.3e1*_hc1[2];

  const double f = _hc1[0];
  const double df_dx = _hc0[1]*_hc1[1];
  const double d2f_dx2 = _hc0[2]*_hc1[1] + _hc1[2]*_t1;
  const double d3f_dx3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3] + _hc0[1]*_hc0[2]*_t2 + _hc0[3]*_hc1[1];
  const double d4f_dx4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4] + 0.4e1*_hc0[1]*_hc0[3]*_hc1[2] + ((_hc0[2]) * (_hc0[2]))*_t2 + 0.6e1*_hc0[2]*_hc1[3]*_t1 + _hc0[4]*_hc1[1];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  gg99_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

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

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[5];
  gg99_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(na), _hc1[0], _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc2[0]);
  const double _t8 = _hc0[1]*_hc2[0];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc2[5]*_t5 + 0.8e1*_t4*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t1*_t2*_t8/_t3);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2)*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[5];
  gg99_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t10 = _hc0[0]*_hc2[5]*_t7;
  const double _t11 = _hc0[1]*_t1;
  const double _t12 = _hc2[0]*_t11*_t2/na;
  const double _t13 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_t10 + 0.8e1*_t12));
  const double _t14 = _hc0[1]/_t1;
  const double _t15 = _hc2[0]*_t4;
  const double _t16 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t14*_t15);
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2];
  const double _t19 = M_CBRT3*_hc2[5]*_t6;
  const double _t20 = 0.4e1*_hc2[0];

  const double zk = _t9;
  const double dF_dna = _t13*na + _t9;
  const double dF_dgaa = _t16*na;
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t17*(POW_1_3(0.18e2)*_hc0[0]*_hc2[9]*_t5/(M_CBRTPI * M_CBRTPI) + 0.32e2*_hc2[0]*_t17*_t18*gaa + 0.4e1*_t10 + 0.16e2*_t11*_t19*_t3 + 0.56e2*_t12));
  const double d2F_dna_dgaa = _t16 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t17*(_t14*_t19*_t5 + _t14*_t2*_t20 + _t18*_t20*_t3));
  const double d2F_dgaa2 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t15*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2*_t3/gaa));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2)*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = (0.1e1 / (_t1));
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = M_CBRT3;
  const double _t35 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (0.1e1 / (gaa));
  const double _t39 = (0.1e1 / (na * na * na * na));
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = pow(na, -0.6e1);
  const double _t46 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = pow(na, -0.5e1);
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  gg99_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t10 = _hc0[0]*_hc2[5]*_t7;
  const double _t11 = _hc2[0]*_t2;
  const double _t12 = _hc0[1]*_t1;
  const double _t13 = _t11*_t12;
  const double _t14 = _t13/na;
  const double _t15 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_t10 + 0.8e1*_t14));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _hc2[0]*_t4;
  const double _t19 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t17*_t18);
  const double _t22 = _hc0[2]*_t21;
  const double _t23 = _hc2[0]*_t22;
  const double _t24 = _t23*gaa;
  const double _t25 = _hc2[9]/(M_CBRTPI * M_CBRTPI);
  const double _t26 = POW_1_3(0.18e2)*_hc0[0]*_t25;
  const double _t28 = _hc2[5]*_t6;
  const double _t29 = _t27*_t28;
  const double _t30 = _t12*_t29;
  const double _t31 = my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t20*(0.4e1*_t10 + 0.56e2*_t14 + 0.32e2*_t20*_t24 + _t26*_t5 + 0.16e2*_t3*_t30));
  const double _t32 = 0.4e1*_hc2[0];
  const double _t33 = _t17*_t29;
  const double _t34 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t20*(_t17*_t2*_t32 + _t22*_t3*_t32 + _t33*_t5));
  const double _t38 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t18*(-_hc0[1]*_t36 + _hc0[2]*_t2*_t3*_t37));
  const double _t40 = _hc0[3]*_hc2[0];
  const double _t44 = POW_1_3(0.6e1)*_t28;
  const double _t45 = _hc0[2]*_t44;
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t25;
  const double _t49 = _hc0[2]*_t37;

  const double zk = _t9;
  const double dF_dna = _t15*na + _t9;
  const double dF_dgaa = _t19*na;
  const double d2F_dna2 = 0.2e1*_t15 + _t31*na;
  const double d2F_dna_dgaa = _t19 + _t34*na;
  const double d2F_dgaa2 = _t38*na;
  const double d3F_dna3 = 0.3e1*_t31 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.18e2*_hc0[0]*_hc2[12]*_t39/M_PI - 0.14e2 / 0.27e2*_t10*_t41 - 0.2e1 / 0.9e1*_t12*_t47*_t48 - 0.280e3 / 0.27e2*_t13/(na * na * na * na * POW_1_3(na)) - 0.112e3 / 0.9e1*_t24/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.9e1*_t26*_t42 - 0.44e2 / 0.9e1*_t30*_t46 - 0.128e3 / 0.27e2*_t35*_t40/pow(na, 0.7e1) - 0.16e2 / 0.9e1*_t43*_t45*gaa);
  const double d3F_dna2_dgaa = 0.2e1*_t34 + na*my_piecewise3(_t8, 0, (0.16e2 / 0.9e1)*_t1*_t40*_t43 + (0.14e2 / 0.9e1)*_t11*_t17*_t41 + (0.1e1 / 0.36e2)*_t17*_t39*_t48 + (0.10e2 / 0.3e1)*_t23*_t46 + (0.2e1 / 0.3e1)*_t33*_t42 + (0.4e1 / 0.9e1)*_t45*_t47);
  const double d3F_dna_dgaa2 = _t38 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t2*_t20*_t36 + (0.1e1 / 0.12e2)*_hc0[1]*_hc2[5]*_t27*_t36*_t50*_t6 - 0.2e1 / 0.3e1*_t16*_t40*_t47 - 0.1e1 / 0.12e2*_t21*_t32*_t42*_t49 - 0.1e1 / 0.12e2*_t39*_t44*_t49);
  const double d3F_dgaa3 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.8e1)*_hc2[0]*(0.3e1*_hc0[1]*_t4/pow(gaa, 0.5e1 / 0.2e1) + 0.2e1*_hc0[3]*_t36*_t39 - 0.3e1*_t22*_t50/(gaa * gaa)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t18 = (0.1e1 / (_t1));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = M_CBRT3;
  const double _t37 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / (_t37));
  const double _t40 = (0.1e1 / (gaa));
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t45 = pow(na, -0.7e1);
  const double _t48 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = 0.560e3/(na * na * na * na * POW_1_3(na));
  const double _t53 = pow(na, -0.6e1);
  const double _t54 = POW_1_3(0.6e1);
  const double _t58 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = pow(na, -0.5e1);
  const double _t65 = 0.56e2*_t50;
  const double _t67 = 0.24e2*_t51;
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t78 = 0.3e1*_t77;
  const double _t79 = (gaa * gaa);
  const double _t80 = (0.1e1 / (_t79));
  const double _t82 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t83 = 0.320e3*_t58;
  const double _t85 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t88 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t90 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t92 = 0.24e2*_t59;
  const double _t93 = 0.12e2*_t77;
  double _hc0[5];
  gg99_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t8, _hc1[0], _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc0[0]*_hc2[0]);
  const double _t11 = _hc2[5]*_t8;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _hc2[0]*_t2;
  const double _t14 = _hc0[1]*_t1;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15/na;
  const double _t17 = my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_t12 + 0.8e1*_t16));
  const double _t19 = _hc0[1]*_t18;
  const double _t20 = _hc2[0]*_t4;
  const double _t21 = my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t19*_t20);
  const double _t24 = _hc0[2]*_t23;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _t25*gaa;
  const double _t27 = _hc2[9]/(M_CBRTPI * M_CBRTPI);
  const double _t28 = POW_1_3(0.18e2)*_hc0[0]*_t27;
  const double _t30 = _hc2[5]*_t7;
  const double _t31 = _t29*_t30;
  const double _t32 = _t14*_t31;
  const double _t33 = my_piecewise3(_t9, 0, (0.1e1 / 0.18e2)*_t22*(0.4e1*_t12 + 0.56e2*_t16 + 0.32e2*_t22*_t26 + _t28*_t5 + 0.16e2*_t3*_t32));
  const double _t34 = 0.4e1*_hc2[0];
  const double _t35 = _t19*_t31;
  const double _t36 = my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t22*(_t19*_t2*_t34 + _t24*_t3*_t34 + _t35*_t5));
  const double _t39 = _hc0[1]*_t38;
  const double _t41 = my_piecewise3(_t9, 0, (0.1e1 / 0.4e1)*_t20*(_hc0[2]*_t2*_t3*_t40 - _t39));
  const double _t43 = 0.3e1*_hc0[0];
  const double _t44 = _hc2[12]/M_PI;
  const double _t46 = _hc0[3]*_hc2[0];
  const double _t47 = _t37*_t46;
  const double _t49 = _t25*_t48;
  const double _t55 = _t30*_t54;
  const double _t56 = _hc0[2]*_t55;
  const double _t57 = _t53*_t56;
  const double _t60 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t27;
  const double _t61 = _t14*_t60;
  const double _t62 = my_piecewise3(_t9, 0, -0.14e2 / 0.27e2*_t12*_t50 - 0.1e1 / 0.54e2*_t15*_t52 - 0.2e1 / 0.9e1*_t28*_t51 - 0.44e2 / 0.9e1*_t32*_t58 - 0.1e1 / 0.54e2*_t42*_t43*_t44 - 0.128e3 / 0.27e2*_t45*_t47 - 0.112e3 / 0.9e1*_t49*gaa - 0.16e2 / 0.9e1*_t57*gaa - 0.2e1 / 0.9e1*_t59*_t61);
  const double _t63 = _t1*_t46;
  const double _t64 = _t13*_t19;
  const double _t66 = _t42*_t60;
  const double _t68 = my_piecewise3(_t9, 0, (0.1e1 / 0.36e2)*_t19*_t66 + (0.10e2 / 0.3e1)*_t25*_t58 + (0.1e1 / 0.36e2)*_t35*_t67 + (0.16e2 / 0.9e1)*_t53*_t63 + (0.4e1 / 0.9e1)*_t56*_t59 + (0.1e1 / 0.36e2)*_t64*_t65);
  const double _t69 = _t18*_t46;
  const double _t70 = _hc0[2]*_t40;
  const double _t71 = _t23*_t70;
  const double _t72 = _t55*_t70;
  const double _t74 = my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t2*_t22*_t38 + (0.1e1 / 0.12e2)*_hc0[1]*_hc2[5]*_t29*_t38*_t7*_t73 - 0.1e1 / 0.12e2*_t34*_t51*_t71 - 0.1e1 / 0.12e2*_t42*_t72 - 0.2e1 / 0.3e1*_t59*_t69);
  const double _t75 = _hc0[3]*_t42;
  const double _t76 = _hc0[1]*_t4;
  const double _t81 = my_piecewise3(_t9, 0, (0.1e1 / 0.8e1)*_hc2[0]*(-0.3e1*_t24*_t73*_t80 + 0.2e1*_t38*_t75 + _t76*_t78));
  const double _t84 = _hc0[4]*_hc2[0]*_t2;
  const double _t86 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t27;
  const double _t87 = _hc0[2]*_t86;
  const double _t89 = _hc0[3]*_t11;
  const double _t91 = _t2*_t44;

  const double zk = _t10;
  const double dF_dna = _t10 + _t17*na;
  const double dF_dgaa = _t21*na;
  const double d2F_dna2 = 0.2e1*_t17 + _t33*na;
  const double d2F_dna_dgaa = _t21 + _t36*na;
  const double d2F_dgaa2 = _t41*na;
  const double d3F_dna3 = 0.3e1*_t33 + _t62*na;
  const double d3F_dna2_dgaa = 0.2e1*_t36 + _t68*na;
  const double d3F_dna_dgaa2 = _t41 + _t74*na;
  const double d3F_dgaa3 = _t81*na;
  const double d4F_dna4 = 0.4e1*_t62 + na*my_piecewise3(_t9, 0, (0.4e1 / 0.9e1)*_hc0[0]*_t44*_t59 + (0.1e1 / 0.324e3)*_hc2[14]*_t43*_t6*_t82/(M_PI * M_CBRTPI) + (0.1e1 / 0.324e3)*_t12*_t52 + (0.8e1 / 0.27e2)*_t14*_t90*_t91 + (0.3640e4 / 0.81e2)*_t15*_t82 + (0.6832e4 / 0.81e2)*_t26/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.324e3)*_t28*_t83 + (0.2240e4 / 0.81e2)*_t32*_t48 + (0.256e3 / 0.81e2)*_t37*_t88*_t89 + (0.64e2 / 0.3e1)*_t45*_t56*gaa + (0.1792e4 / 0.27e2)*_t47/pow(na, 0.8e1) + (0.20e2 / 0.9e1)*_t53*_t61 + (0.512e3 / 0.81e2)*_t79*_t84/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.32e2 / 0.27e2)*_t85*_t87*gaa);
  const double d4F_dna3_dgaa = 0.3e1*_t68 + na*my_piecewise3(_t9, 0, -0.8e1 / 0.9e1*_t1*_t85*_t89 - 0.1e1 / 0.108e3*_t19*_t60*_t92 - 0.1e1 / 0.36e2*_t19*_t82*_t91 - 0.1e1 / 0.108e3*_t35*_t83 - 0.176e3 / 0.9e1*_t45*_t63 - 0.476e3 / 0.27e2*_t49 - 0.1e1 / 0.108e3*_t52*_t64 - 0.38e2 / 0.9e1*_t57 - 0.64e2 / 0.27e2*_t84*_t88*gaa - 0.2e1 / 0.9e1*_t87*_t90);
  const double d4F_dna2_dgaa2 = 0.2e1*_t74 + na*my_piecewise3(_t9, 0, (0.7e1 / 0.9e1)*_hc2[0]*_t58*_t71 - 0.1e1 / 0.72e2*_t13*_t39*_t65 + (0.2e1 / 0.9e1)*_t18*_t89*_t90 - 0.1e1 / 0.72e2*_t31*_t39*_t67 - 0.1e1 / 0.72e2*_t39*_t66 + (0.38e2 / 0.9e1)*_t53*_t69 + (0.1e1 / 0.36e2)*_t70*_t82*_t86 + (0.1e1 / 0.72e2)*_t72*_t92 + (0.8e1 / 0.9e1)*_t84*_t85);
  const double d4F_dna_dgaa3 = _t81 + na*my_piecewise3(_t9, 0, -0.1e1 / 0.24e2*_hc0[1]*_t13*_t22*_t93 - 0.1e1 / 0.24e2*_hc0[1]*_t31*_t73*_t78 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[0]*_t23*_t51*_t80 + (0.1e1 / 0.8e1)*_hc0[2]*_hc2[5]*_t42*_t54*_t7*_t80 - 0.1e1 / 0.24e2*_t38*_t82*_t89 - 0.1e1 / 0.3e1*_t40*_t84*_t90);
  const double d4F_dgaa4 = na*my_piecewise3(_t9, 0, (0.1e1 / 0.16e2)*_hc2[0]*(0.15e2*_hc0[2]*_t23*_t73/(gaa * gaa * gaa) + 0.2e1*_hc0[4]*_t2*_t80*_t82 - _t75*_t93 - 0.15e2*_t76/pow(gaa, 0.7e1 / 0.2e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  gg99_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[15];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[5];
  gg99_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  double _hc4[15];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc0[5];
  gg99_f(p, _t1*_t2, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[5];
  gg99_f(p, _t5*_t6, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t4/POW_1_3(nb), _hc1[0], _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc0[1]*_hc2[0];
  const double _t12 = _hc3[1]*_hc4[0];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[5]*_t3 + 0.8e1*_t1*_t11/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[0]*_hc4[5]*_t3 + 0.8e1*_t12*_t5/nb));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_t11*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t12*_t6/_t5);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  double _hc0[5];
  gg99_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t6, _hc1[0], _hc2);
  double _hc3[5];
  gg99_f(p, _t9, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t10*_t6, _hc1[0], _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc2[5]*_t5;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = 0.8e1*_hc2[0];
  const double _t18 = _hc0[1]*_t1/na;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t2*(_t16 + _t17*_t18));
  const double _t20 = _hc4[5]*_t5;
  const double _t21 = _hc3[0]*_t20;
  const double _t22 = 0.8e1*_hc4[0];
  const double _t23 = _hc3[1]*_t7/nb;
  const double _t24 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t8*(_t21 + _t22*_t23));
  const double _t25 = _hc0[1]/_t1;
  const double _t26 = _hc2[0]*_t2;
  const double _t27 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t25*_t26);
  const double _t28 = _hc3[1]/_t7;
  const double _t29 = _hc4[0]*_t8;
  const double _t30 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t28*_t29);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t19*na;
  const double dF_dnb = _t14 + _t24*nb;
  const double dF_dgaa = _t27*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t30*nb;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t31*(_hc0[0]*_hc2[9]*_t32*_t4 + 0.16e2*_hc0[1]*_t15*_t3 + 0.64e2*_hc0[2]*_hc2[0]*_t31*gaa + 0.112e3*_hc2[0]*_t18 + 0.8e1*_t16));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t24 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t33*(_hc3[0]*_hc4[9]*_t10*_t32 + 0.16e2*_hc3[1]*_t20*_t9 + 0.64e2*_hc3[2]*_hc4[0]*_t33*gbb + 0.112e3*_hc4[0]*_t23 + 0.8e1*_t21));
  const double d2F_dna_dgaa = _t27 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t31*(_hc0[2]*_t17*_t2 + _t15*_t25*_t4 + _t17*_t25));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t30 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t33*(_hc3[2]*_t22*_t8 + _t10*_t20*_t28 + _t22*_t28));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t26*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t29*(-_hc3[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[2]*_t8/gbb));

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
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
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = -p->dens_threshold + nb <= 0;
  const double _t29 = (0.1e1 / (_t1));
  const double _t33 = (0.1e1 / (_t9));
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t46 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = (0.1e1 / (gaa));
  const double _t62 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = (0.1e1 / (gbb));
  const double _t66 = (0.1e1 / (na * na * na * na));
  const double _t67 = 0.3e1/M_PI;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t71 = pow(na, -0.6e1);
  const double _t72 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = pow(na, -0.5e1);
  const double _t74 = (0.1e1 / (nb * nb * nb * nb));
  const double _t76 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t77 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t78 = pow(nb, -0.6e1);
  const double _t79 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t80 = pow(nb, -0.5e1);
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[5];
  gg99_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t8, _hc1[0], _hc2);
  double _hc3[5];
  gg99_f(p, _t11, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t12*_t8, _hc1[0], _hc4);
  const double _t14 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]);
  const double _t16 = my_piecewise3(_t15, 0, _hc3[0]*_hc4[0]);
  const double _t17 = _hc2[5]*_t7;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.8e1*_hc2[0];
  const double _t20 = _hc0[1]*_t1;
  const double _t21 = _t20/na;
  const double _t22 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t2*(_t18 + _t19*_t21));
  const double _t23 = _hc4[5]*_t7;
  const double _t24 = _hc3[0]*_t23;
  const double _t25 = 0.8e1*_hc4[0];
  const double _t26 = _hc3[1]*_t9;
  const double _t27 = _t26/nb;
  const double _t28 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_t10*(_t24 + _t25*_t27));
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _hc2[0]*_t2;
  const double _t32 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t34 = _hc3[1]*_t33;
  const double _t35 = _hc4[0]*_t10;
  const double _t36 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_t34*_t35);
  const double _t38 = _hc0[2]*_hc2[0];
  const double _t39 = _t38*gaa;
  const double _t40 = 0.112e3*_hc2[0];
  const double _t42 = _hc2[9]*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = 0.16e2*_t17;
  const double _t45 = my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t37*(_hc0[1]*_t3*_t44 + 0.8e1*_t18 + _t21*_t40 + 0.64e2*_t37*_t39 + _t4*_t43));
  const double _t47 = _hc3[2]*_hc4[0];
  const double _t48 = _t47*gbb;
  const double _t49 = 0.112e3*_hc4[0];
  const double _t50 = _hc4[9]*_t41;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = 0.16e2*_t23;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_t46*(_hc3[1]*_t11*_t52 + _t12*_t51 + 0.8e1*_t24 + _t27*_t49 + 0.64e2*_t46*_t48));
  const double _t54 = _t17*_t30;
  const double _t55 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t37*(_hc0[2]*_t19*_t2 + _t19*_t30 + _t4*_t54));
  const double _t56 = _t23*_t34;
  const double _t57 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t46*(_hc3[2]*_t10*_t25 + _t12*_t56 + _t25*_t34));
  const double _t61 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t31*(-_hc0[1]*_t59 + _hc0[2]*_t2*_t60));
  const double _t65 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t35*(-_hc3[1]*_t63 + _hc3[2]*_t10*_t64));
  const double _t68 = _hc0[3]*_hc2[0];
  const double _t75 = _hc3[3]*_hc4[0];
  const double _t81 = _hc0[2]*_t60;
  const double _t83 = _hc3[2]*_t64;

  const double zk = (_t14*na + _t16*nb)/(na + nb);
  const double dF_dna = _t14 + _t22*na;
  const double dF_dnb = _t16 + _t28*nb;
  const double dF_dgaa = _t32*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t36*nb;
  const double d2F_dna2 = 0.2e1*_t22 + _t45*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t28 + _t53*nb;
  const double d2F_dna_dgaa = _t32 + _t55*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t36 + _t57*nb;
  const double d2F_dgaa2 = _t61*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t65*nb;
  const double d3F_dna3 = 0.3e1*_t45 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.108e3*_hc0[0]*_hc2[12]*_t66*_t67 - 0.8e1 / 0.9e1*_hc0[2]*_t17*_t71*gaa - 0.280e3 / 0.27e2*_hc2[0]*_t20/(na * na * na * na * POW_1_3(na)) - 0.22e2 / 0.9e1*_t17*_t20*_t72 - 0.14e2 / 0.27e2*_t18*_t69 - 0.1e1 / 0.9e1*_t20*_t42*_t73 - 0.112e3 / 0.9e1*_t39/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t43*_t70 - 0.64e2 / 0.27e2*_t58*_t68/pow(na, 0.7e1));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = 0.3e1*_t53 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.108e3*_hc3[0]*_hc4[12]*_t67*_t74 - 0.8e1 / 0.9e1*_hc3[2]*_t23*_t78*gbb - 0.280e3 / 0.27e2*_hc4[0]*_t26/(nb * nb * nb * nb * POW_1_3(nb)) - 0.22e2 / 0.9e1*_t23*_t26*_t79 - 0.14e2 / 0.27e2*_t24*_t76 - 0.1e1 / 0.9e1*_t26*_t50*_t80 - 0.112e3 / 0.9e1*_t48/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.1e1 / 0.9e1*_t51*_t77 - 0.64e2 / 0.27e2*_t62*_t75/pow(nb, 0.7e1));
  const double d3F_dna2_dgaa = 0.2e1*_t55 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.72e2)*_hc0[2]*_t44*_t73 + (0.8e1 / 0.9e1)*_t1*_t68*_t71 + (0.1e1 / 0.72e2)*_t30*_t40*_t69 + (0.1e1 / 0.72e2)*_t30*_t42*_t66 + (0.10e2 / 0.3e1)*_t38*_t72 + (0.1e1 / 0.3e1)*_t54*_t70);
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t57 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.72e2)*_hc3[2]*_t52*_t80 + (0.1e1 / 0.72e2)*_t34*_t49*_t76 + (0.1e1 / 0.72e2)*_t34*_t50*_t74 + (0.10e2 / 0.3e1)*_t47*_t79 + (0.1e1 / 0.3e1)*_t56*_t77 + (0.8e1 / 0.9e1)*_t75*_t78*_t9);
  const double d3F_dna_dgaa2 = _t61 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t37*_t59 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[5]*_t5*_t59*_t6*_t82 - 0.1e1 / 0.24e2*_hc0[3]*_t19*_t29*_t73 - 0.1e1 / 0.24e2*_t17*_t66*_t81 - 0.1e1 / 0.24e2*_t19*_t70*_t81);
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t65 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)*_hc3[1]*_hc4[0]*_t46*_t63 + (0.1e1 / 0.24e2)*_hc3[1]*_hc4[5]*_t5*_t6*_t63*_t84 - 0.1e1 / 0.24e2*_hc3[3]*_t25*_t33*_t80 - 0.1e1 / 0.24e2*_t23*_t74*_t83 - 0.1e1 / 0.24e2*_t25*_t77*_t83);
  const double d3F_dgaa3 = na*my_piecewise3(_t13, 0, (0.1e1 / 0.8e1)*_hc2[0]*(0.3e1*_hc0[1]*_t2/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1*_hc0[2]*_t82/(gaa * gaa) + _hc0[3]*_t59*_t66));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = nb*my_piecewise3(_t15, 0, (0.1e1 / 0.8e1)*_hc4[0]*(0.3e1*_hc3[1]*_t10/pow(gbb, 0.5e1 / 0.2e1) - 0.3e1*_hc3[2]*_t84/(gbb * gbb) + _hc3[3]*_t63*_t74));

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = -p->dens_threshold + nb <= 0;
  const double _t29 = (0.1e1 / (_t1));
  const double _t33 = (0.1e1 / (_t9));
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t46 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t58));
  const double _t61 = (0.1e1 / (gaa));
  const double _t63 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t64 = (0.1e1 / (_t63));
  const double _t66 = (0.1e1 / (gbb));
  const double _t68 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * na));
  const double _t71 = (0.1e1 / (M_PI));
  const double _t72 = 0.3e1*_t71;
  const double _t75 = 0.1120e4/(na * na * na * na * POW_1_3(na));
  const double _t76 = pow(na, -0.7e1);
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = pow(na, -0.6e1);
  const double _t84 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = pow(na, -0.5e1);
  const double _t89 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t91 = (0.1e1 / (nb * nb * nb * nb));
  const double _t94 = 0.1120e4/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t95 = pow(nb, -0.7e1);
  const double _t98 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t99 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t100 = pow(nb, -0.6e1);
  const double _t103 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t105 = pow(nb, -0.5e1);
  const double _t114 = 0.24e2*_t80;
  const double _t122 = 0.24e2*_t99;
  const double _t126 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t134 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t135 = 0.3e1*_t134;
  const double _t136 = (gaa * gaa);
  const double _t137 = (0.1e1 / (_t136));
  const double _t141 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t142 = 0.3e1*_t141;
  const double _t143 = (gbb * gbb);
  const double _t144 = (0.1e1 / (_t143));
  const double _t146 = 0.144e3*_t71;
  const double _t147 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t148 = 0.3e1*_t5/(M_PI * M_CBRTPI);
  const double _t149 = 0.320e3*_t84;
  const double _t150 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t151 = 0.96e2*_t71;
  const double _t152 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t154 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t155 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t156 = 0.320e3*_t103;
  const double _t157 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t158 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t160 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  double _hc0[5];
  gg99_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t8, _hc1[0], _hc2);
  double _hc3[5];
  gg99_f(p, _t11, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t12*_t8, _hc1[0], _hc4);
  const double _t14 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]);
  const double _t16 = my_piecewise3(_t15, 0, _hc3[0]*_hc4[0]);
  const double _t17 = _hc2[5]*_t7;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.8e1*_hc2[0];
  const double _t20 = _hc0[1]*_t1;
  const double _t21 = _t20/na;
  const double _t22 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t2*(_t18 + _t19*_t21));
  const double _t23 = _hc4[5]*_t7;
  const double _t24 = _hc3[0]*_t23;
  const double _t25 = 0.8e1*_hc4[0];
  const double _t26 = _hc3[1]*_t9;
  const double _t27 = _t26/nb;
  const double _t28 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_t10*(_t24 + _t25*_t27));
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _hc2[0]*_t2;
  const double _t32 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t34 = _hc3[1]*_t33;
  const double _t35 = _hc4[0]*_t10;
  const double _t36 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_t34*_t35);
  const double _t38 = _hc0[2]*_hc2[0];
  const double _t39 = _t38*gaa;
  const double _t40 = 0.112e3*_hc2[0];
  const double _t42 = _hc2[9]*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = 0.16e2*_t17;
  const double _t45 = my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t37*(_hc0[1]*_t3*_t44 + 0.8e1*_t18 + _t21*_t40 + 0.64e2*_t37*_t39 + _t4*_t43));
  const double _t47 = _hc3[2]*_hc4[0];
  const double _t48 = _t47*gbb;
  const double _t49 = 0.112e3*_hc4[0];
  const double _t50 = _hc4[9]*_t41;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = 0.16e2*_t23;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_t46*(_hc3[1]*_t11*_t52 + _t12*_t51 + 0.8e1*_t24 + _t27*_t49 + 0.64e2*_t46*_t48));
  const double _t54 = _t17*_t30;
  const double _t55 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t37*(_hc0[2]*_t19*_t2 + _t19*_t30 + _t4*_t54));
  const double _t56 = _t23*_t34;
  const double _t57 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t46*(_hc3[2]*_t10*_t25 + _t12*_t56 + _t25*_t34));
  const double _t60 = _hc0[1]*_t59;
  const double _t62 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t31*(_hc0[2]*_t2*_t61 - _t60));
  const double _t65 = _hc3[1]*_t64;
  const double _t67 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t35*(_hc3[2]*_t10*_t66 - _t65));
  const double _t69 = _t38*_t68;
  const double _t73 = _hc0[0]*_hc2[12];
  const double _t74 = _hc2[0]*_t20;
  const double _t77 = 0.256e3*_hc2[0];
  const double _t78 = _hc0[3]*_t58;
  const double _t82 = _hc0[2]*_t17;
  const double _t83 = _t81*_t82;
  const double _t85 = _t17*_t20;
  const double _t87 = _t20*_t42;
  const double _t88 = my_piecewise3(_t13, 0, -0.14e2 / 0.27e2*_t18*_t79 - 0.1e1 / 0.9e1*_t43*_t80 - 0.112e3 / 0.9e1*_t69*gaa - 0.1e1 / 0.108e3*_t70*_t72*_t73 - 0.1e1 / 0.108e3*_t74*_t75 - 0.1e1 / 0.108e3*_t76*_t77*_t78 - 0.8e1 / 0.9e1*_t83*gaa - 0.22e2 / 0.9e1*_t84*_t85 - 0.1e1 / 0.9e1*_t86*_t87);
  const double _t90 = _t47*_t89;
  const double _t92 = _hc3[0]*_hc4[12];
  const double _t93 = _hc4[0]*_t26;
  const double _t96 = 0.256e3*_hc4[0];
  const double _t97 = _hc3[3]*_t63;
  const double _t101 = _hc3[2]*_t23;
  const double _t102 = _t100*_t101;
  const double _t104 = _t23*_t26;
  const double _t106 = _t26*_t50;
  const double _t107 = my_piecewise3(_t15, 0, -0.8e1 / 0.9e1*_t102*gbb - 0.22e2 / 0.9e1*_t103*_t104 - 0.1e1 / 0.9e1*_t105*_t106 - 0.14e2 / 0.27e2*_t24*_t98 - 0.1e1 / 0.9e1*_t51*_t99 - 0.1e1 / 0.108e3*_t72*_t91*_t92 - 0.112e3 / 0.9e1*_t90*gbb - 0.1e1 / 0.108e3*_t93*_t94 - 0.1e1 / 0.108e3*_t95*_t96*_t97);
  const double _t108 = _t38*_t84;
  const double _t109 = _t40*_t79;
  const double _t110 = 0.64e2*_hc2[0];
  const double _t111 = _hc0[3]*_t1;
  const double _t112 = _t82*_t86;
  const double _t113 = _t42*_t70;
  const double _t115 = my_piecewise3(_t13, 0, (0.10e2 / 0.3e1)*_t108 + (0.1e1 / 0.72e2)*_t109*_t30 + (0.1e1 / 0.72e2)*_t110*_t111*_t81 + (0.2e1 / 0.9e1)*_t112 + (0.1e1 / 0.72e2)*_t113*_t30 + (0.1e1 / 0.72e2)*_t114*_t54);
  const double _t116 = _t103*_t47;
  const double _t117 = _t49*_t98;
  const double _t118 = 0.64e2*_hc4[0];
  const double _t119 = _hc3[3]*_t9;
  const double _t120 = _t101*_t105;
  const double _t121 = _t50*_t91;
  const double _t123 = my_piecewise3(_t15, 0, (0.1e1 / 0.72e2)*_t100*_t118*_t119 + (0.10e2 / 0.3e1)*_t116 + (0.1e1 / 0.72e2)*_t117*_t34 + (0.2e1 / 0.9e1)*_t120 + (0.1e1 / 0.72e2)*_t121*_t34 + (0.1e1 / 0.72e2)*_t122*_t56);
  const double _t124 = _t19*_t61;
  const double _t125 = _hc0[3]*_t29;
  const double _t127 = my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t37*_t59 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[5]*_t126*_t5*_t59*_t6 - 0.1e1 / 0.24e2*_hc0[2]*_t124*_t80 - 0.1e1 / 0.24e2*_t125*_t19*_t86 - 0.1e1 / 0.24e2*_t61*_t70*_t82);
  const double _t128 = _t25*_t66;
  const double _t129 = _hc3[3]*_t33;
  const double _t131 = my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)*_hc3[1]*_hc4[0]*_t46*_t64 + (0.1e1 / 0.24e2)*_hc3[1]*_hc4[5]*_t130*_t5*_t6*_t64 - 0.1e1 / 0.24e2*_hc3[2]*_t128*_t99 - 0.1e1 / 0.24e2*_t101*_t66*_t91 - 0.1e1 / 0.24e2*_t105*_t129*_t25);
  const double _t132 = _hc0[3]*_t70;
  const double _t133 = _hc0[1]*_t2;
  const double _t138 = my_piecewise3(_t13, 0, (0.1e1 / 0.8e1)*_hc2[0]*(-0.3e1*_hc0[2]*_t126*_t137 + _t132*_t59 + _t133*_t135));
  const double _t139 = _hc3[3]*_t91;
  const double _t140 = _hc3[1]*_t10;
  const double _t145 = my_piecewise3(_t15, 0, (0.1e1 / 0.8e1)*_hc4[0]*(-0.3e1*_hc3[2]*_t130*_t144 + _t139*_t64 + _t140*_t142));
  const double _t153 = _hc0[2]*_t42;
  const double _t159 = _hc3[2]*_t50;

  const double zk = (_t14*na + _t16*nb)/(na + nb);
  const double dF_dna = _t14 + _t22*na;
  const double dF_dnb = _t16 + _t28*nb;
  const double dF_dgaa = _t32*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t36*nb;
  const double d2F_dna2 = 0.2e1*_t22 + _t45*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t28 + _t53*nb;
  const double d2F_dna_dgaa = _t32 + _t55*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t36 + _t57*nb;
  const double d2F_dgaa2 = _t62*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t67*nb;
  const double d3F_dna3 = 0.3e1*_t45 + _t88*na;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _t107*nb + 0.3e1*_t53;
  const double d3F_dna2_dgaa = _t115*na + 0.2e1*_t55;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t123*nb + 0.2e1*_t57;
  const double d3F_dna_dgaa2 = _t127*na + _t62;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t131*nb + _t67;
  const double d3F_dgaa3 = _t138*na;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t145*nb;
  const double d4F_dna4 = 0.4e1*_t88 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.648e3)*_hc0[0]*_hc2[14]*_t147*_t148 + (0.256e3 / 0.81e2)*_hc0[4]*_hc2[0]*_t136/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.896e3 / 0.27e2)*_hc2[0]*_t78/pow(na, 0.8e1) + (0.1e1 / 0.648e3)*_hc2[12]*_t150*_t151*_t20 + (0.1e1 / 0.648e3)*_t146*_t73*_t86 + (0.3640e4 / 0.81e2)*_t147*_t74 + (0.1e1 / 0.648e3)*_t149*_t43 + (0.8e1 / 0.27e2)*_t152*_t153*gaa + (0.128e3 / 0.81e2)*_t154*_t17*_t78 + (0.1e1 / 0.648e3)*_t18*_t75 + (0.6832e4 / 0.81e2)*_t39/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1120e4 / 0.81e2)*_t68*_t85 + (0.32e2 / 0.3e1)*_t76*_t82*gaa + (0.10e2 / 0.9e1)*_t81*_t87);
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = 0.4e1*_t107 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.648e3)*_hc3[0]*_hc4[14]*_t148*_t155 + (0.256e3 / 0.81e2)*_hc3[4]*_hc4[0]*_t143/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + (0.896e3 / 0.27e2)*_hc4[0]*_t97/pow(nb, 0.8e1) + (0.1e1 / 0.648e3)*_hc4[12]*_t151*_t157*_t26 + (0.10e2 / 0.9e1)*_t100*_t106 + (0.32e2 / 0.3e1)*_t101*_t95*gbb + (0.1120e4 / 0.81e2)*_t104*_t89 + (0.1e1 / 0.648e3)*_t105*_t146*_t92 + (0.3640e4 / 0.81e2)*_t155*_t93 + (0.1e1 / 0.648e3)*_t156*_t51 + (0.8e1 / 0.27e2)*_t158*_t159*gbb + (0.128e3 / 0.81e2)*_t160*_t23*_t97 + (0.1e1 / 0.648e3)*_t24*_t94 + (0.6832e4 / 0.81e2)*_t48/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double d4F_dna3_dgaa = 0.3e1*_t115 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.216e3*_hc0[4]*_t154*_t77*gaa - 0.88e2 / 0.9e1*_hc2[0]*_t111*_t76 - 0.1e1 / 0.216e3*_hc2[0]*_t30*_t75 - 0.1e1 / 0.216e3*_hc2[12]*_t147*_t30*_t72 - 0.4e1 / 0.9e1*_t111*_t152*_t17 - 0.1e1 / 0.216e3*_t149*_t54 - 0.1e1 / 0.18e2*_t150*_t153 - 0.1e1 / 0.9e1*_t30*_t42*_t86 - 0.476e3 / 0.27e2*_t69 - 0.19e2 / 0.9e1*_t83);
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0;
  const double d4F_dna2_dnb_dgaa = 0;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = 0;
  const double d4F_dna_dnb2_dgaa = 0;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = 0;
  const double d4F_dnb3_dgaa = 0;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = 0.3e1*_t123 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.216e3*_hc3[4]*_t160*_t96*gbb - 0.88e2 / 0.9e1*_hc4[0]*_t119*_t95 - 0.1e1 / 0.216e3*_hc4[0]*_t34*_t94 - 0.1e1 / 0.216e3*_hc4[12]*_t155*_t34*_t72 - 0.19e2 / 0.9e1*_t102 - 0.1e1 / 0.9e1*_t105*_t34*_t50 - 0.4e1 / 0.9e1*_t119*_t158*_t23 - 0.1e1 / 0.216e3*_t156*_t56 - 0.1e1 / 0.18e2*_t157*_t159 - 0.476e3 / 0.27e2*_t90);
  const double d4F_dna2_dgaa2 = 0.2e1*_t127 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.144e3)*_hc0[4]*_t110*_t152 + (0.19e2 / 0.9e1)*_hc2[0]*_t125*_t81 + (0.7e1 / 0.9e1)*_t108*_t61 - 0.1e1 / 0.144e3*_t109*_t60 + (0.1e1 / 0.6e1)*_t112*_t61 - 0.1e1 / 0.144e3*_t113*_t60 - 0.1e1 / 0.144e3*_t114*_t17*_t60 + (0.1e1 / 0.144e3)*_t125*_t150*_t44 + (0.1e1 / 0.144e3)*_t147*_t153*_t61);
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = 0.2e1*_t131 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.144e3)*_hc3[4]*_t118*_t158 + (0.19e2 / 0.9e1)*_hc4[0]*_t100*_t129 + (0.7e1 / 0.9e1)*_t116*_t66 - 0.1e1 / 0.144e3*_t117*_t65 + (0.1e1 / 0.6e1)*_t120*_t66 - 0.1e1 / 0.144e3*_t121*_t65 - 0.1e1 / 0.144e3*_t122*_t23*_t65 + (0.1e1 / 0.144e3)*_t129*_t157*_t52 + (0.1e1 / 0.144e3)*_t155*_t159*_t66);
  const double d4F_dna_dgaa3 = _t138 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.2e1*_hc0[1]*_hc2[0]*_t134*_t37 - 0.1e1 / 0.48e2*_hc0[1]*_t126*_t135*_t17 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[0]*_t137*_t80 + (0.1e1 / 0.16e2)*_hc0[2]*_hc2[5]*_t137*_t5*_t6*_t70 - 0.1e1 / 0.48e2*_hc0[3]*_t147*_t17*_t59 - 0.1e1 / 0.48e2*_hc0[4]*_t124*_t150);
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _t145 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.2e1*_hc3[1]*_hc4[0]*_t141*_t46 - 0.1e1 / 0.48e2*_hc3[1]*_t130*_t142*_t23 + (0.1e1 / 0.2e1)*_hc3[2]*_hc4[0]*_t144*_t99 + (0.1e1 / 0.16e2)*_hc3[2]*_hc4[5]*_t144*_t5*_t6*_t91 - 0.1e1 / 0.48e2*_hc3[3]*_t155*_t23*_t64 - 0.1e1 / 0.48e2*_hc3[4]*_t128*_t157);
  const double d4F_dgaa4 = na*my_piecewise3(_t13, 0, (0.1e1 / 0.16e2)*_hc2[0]*(0.15e2*_hc0[2]*_t126/(gaa * gaa * gaa) + _hc0[4]*_t137*_t147 - 0.6e1*_t132*_t134 - 0.15e2*_t133/pow(gaa, 0.7e1 / 0.2e1)));
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = nb*my_piecewise3(_t15, 0, (0.1e1 / 0.16e2)*_hc4[0]*(0.15e2*_hc3[2]*_t130/(gbb * gbb * gbb) + _hc3[4]*_t144*_t155 - 0.6e1*_t139*_t141 - 0.15e2*_t140/pow(gbb, 0.7e1 / 0.2e1)));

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
