/*
  Generated from python/gga_exc/gga_x_gg99.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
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

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void gg99_r_branch1(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.4e1)*x;
  const double _t2 = (x * x);
  const double _t3 = sqrt(0.3e1);
  const double _t4 = (M_PI * M_PI * M_PI);
  const double _t5 = pow(x, 0.6e1);
  const double _t6 = -_t5 + 0.48e2*pow(M_PI, 0.6e1);
  const double _t7 = sqrt(_t6);
  const double _t8 = 0.4e1*_t3*_t4 + _t7;
  const double _t9 = (POW_1_3(_t8) * POW_1_3(_t8));
  const double _t10 = _t2 + _t9;
  const double _t11 = sqrt(_t10);
  const double _t12 = pow(0.3e1, 0.1e1 / 0.4e1)/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t13 = M_SQRT2*_t12;
  const double _t14 = _t13/pow(_t8, 0.1e1 / 0.6e1);
  const double _t15 = _t11*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (POW_1_3(_t8)));
  const double _t17 = (0.1e1 / (_t4));
  const double _t18 = _t17*_t3;
  const double _t19 = _t16*_t18;
  const double _t20 = _t10*_t19;
  const double _t21 = (0.1e1 / 0.8e1)*_t20;
  const double _t22 = _t2*_t21 + 0.1e1;
  const double _t23 = pow(_t22, -0.1e1 / 0.2e1);
  const double _t24 = _t12*sqrt(0.2e1*_t2 + 0.2e1*_t9);
  const double _t25 = (0.1e1 / (_t7));
  const double _t26 = pow(_t8, -0.7e1 / 0.6e1);
  const double _t27 = _t25*_t26;
  const double _t28 = _t27*_t5;
  const double _t29 = pow(x, 0.5e1);
  const double _t30 = _t16*_t25;
  const double _t31 = _t29*_t30;
  const double _t32 = _t31 - x;
  const double _t33 = -_t32;
  const double _t34 = (0.1e1 / (_t11));
  const double _t35 = _t14*_t34;
  const double _t36 = _t33*_t35;
  const double _t37 = _t1*_t36 + (0.1e1 / 0.4e1)*_t15 + (0.1e1 / 0.8e1)*_t24*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = pow(x, 0.7e1);
  const double _t39 = (0.1e1 / (_t8 * POW_1_3(_t8)));
  const double _t40 = (0.1e1 / 0.16e2)*_t2;
  const double _t41 = _t19*(-0.2e1*_t31 + 0.2e1*x);
  const double _t42 = _t17*_t25*_t3*_t38*_t39*(-_t40 - 0.1e1 / 0.16e2*_t9) - _t21*x - _t40*_t41;
  const double _t43 = pow(_t22, -0.3e1 / 0.2e1);
  const double _t44 = _t37*_t43;
  const double _t45 = _t24*_t27;
  const double _t46 = pow(x, 0.11e2);
  const double _t47 = _t24*_t46;
  const double _t48 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t49 = _t26*_t48;
  const double _t50 = (0.1e1 / (_t6));
  const double _t51 = pow(_t8, -0.13e2 / 0.6e1);
  const double _t52 = _t50*_t51;
  const double _t53 = (0.1e1 / 0.4e1)*_t31 - 0.1e1 / 0.4e1*x;
  const double _t54 = _t13*_t34;
  const double _t55 = _t28*_t54;
  const double _t56 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t57 = _t14*_t56;
  const double _t58 = _t33*_t57;
  const double _t59 = _t32*_t58;
  const double _t60 = pow(x, 0.10e2);
  const double _t61 = _t39*_t50;
  const double _t62 = _t60*_t61;
  const double _t63 = (x * x * x * x);
  const double _t64 = _t30*_t63;
  const double _t65 = _t16*_t48;
  const double _t66 = _t60*_t65;
  const double _t67 = _t62 + 0.5e1*_t64 + 0.3e1*_t66 - 0.1e1;
  const double _t68 = -_t67;
  const double _t69 = _t35*_t68;
  const double _t70 = _t1*_t59 + _t1*_t69 + (0.7e1 / 0.8e1)*_t29*_t45 + (0.1e1 / 0.2e1)*_t36 + (0.3e1 / 0.8e1)*_t47*_t49 + (0.7e1 / 0.16e2)*_t47*_t52 - _t53*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (0.3e1 / 0.8e1)*_t20;
  const double _t72 = (0.3e1 / 0.16e2)*_t2;
  const double _t73 = -_t72 - 0.3e1 / 0.16e2*_t9;
  const double _t74 = _t17*_t25*_t3*_t38*_t39*_t73 - _t41*_t72 - _t71*x;
  const double _t75 = pow(_t22, -0.5e1 / 0.2e1);
  const double _t76 = _t37*_t42*_t75;
  const double _t77 = -0.9e1 / 0.16e2*_t2 - 0.9e1 / 0.16e2*_t9;
  const double _t78 = _t18*_t39;
  const double _t79 = _t25*_t78;
  const double _t80 = _t5*_t79;
  const double _t81 = pow(x, 0.12e2);
  const double _t82 = (0.1e1 / (_t8 * _t8 * POW_1_3(_t8)));
  const double _t83 = _t18*_t82;
  const double _t84 = _t50*_t83;
  const double _t85 = _t81*_t84;
  const double _t86 = _t48*_t78;
  const double _t87 = _t81*_t86;
  const double _t88 = _t38*_t79;
  const double _t89 = _t19*(-0.2e1*_t62 - 0.10e2*_t64 - 0.6e1*_t66 + 0.2e1);
  const double _t90 = -_t1*_t41 - _t21 - _t40*_t89 + _t53*_t88 + _t73*_t87 + _t77*_t80 + _t85*(-0.1e1 / 0.4e1*_t2 - 0.1e1 / 0.4e1*_t9);
  const double _t91 = _t42*_t43;
  const double _t92 = _t24*_t60;
  const double _t93 = pow(x, 0.16e2);
  const double _t94 = _t24*_t93;
  const double _t95 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t96 = _t26*_t95;
  const double _t97 = (0.1e1 / (_t6 * _t6));
  const double _t98 = _t51*_t97;
  const double _t99 = pow(_t8, -0.19e2 / 0.6e1);
  const double _t100 = _t48*_t99;
  const double _t101 = _t27*_t54;
  const double _t102 = _t101*_t29;
  const double _t103 = (0.9e1 / 0.8e1)*_t31 - 0.9e1 / 0.8e1*x;
  const double _t104 = _t46*_t54;
  const double _t105 = _t104*_t49;
  const double _t106 = _t104*_t52;
  const double _t107 = (_t32 * _t32);
  const double _t108 = _t107*_t13*_t56;
  const double _t109 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t110 = 0.3e1*_t31 - 0.3e1*x;
  const double _t111 = _t109*_t110*_t14*_t33;
  const double _t112 = _t111*_t32;
  const double _t113 = (0.3e1 / 0.8e1)*_t62 + (0.15e2 / 0.8e1)*_t64 + (0.9e1 / 0.8e1)*_t66 - 0.3e1 / 0.8e1;
  const double _t114 = _t58*_t67;
  const double _t115 = _t32*_t57;
  const double _t116 = _t115*_t68;
  const double _t117 = (0.1e1 / 0.2e1)*x;
  const double _t118 = (x * x * x);
  const double _t119 = _t118*_t30;
  const double _t120 = pow(x, 0.9e1);
  const double _t121 = _t120*_t65;
  const double _t122 = _t120*_t61;
  const double _t123 = pow(x, 0.15e2);
  const double _t124 = _t16*_t95;
  const double _t125 = _t123*_t124;
  const double _t126 = _t39*_t97;
  const double _t127 = _t123*_t126;
  const double _t128 = _t48*_t82;
  const double _t129 = _t123*_t128;
  const double _t130 = 0.20e2*_t119 + 0.45e2*_t121 + 0.15e2*_t122 + 0.27e2*_t125 + 0.9e1*_t127 + 0.4e1*_t129;
  const double _t131 = -_t130;
  const double _t132 = _t131*_t35;
  const double _t133 = _t1*_t112 + _t1*_t114 + _t1*_t132 + (0.91e2 / 0.32e2)*_t100*_t94 + _t102*(-0.21e2 / 0.8e1*_t31 + (0.21e2 / 0.8e1)*x) - _t103*_t105 + _t106*(-0.21e2 / 0.16e2*_t31 + (0.21e2 / 0.16e2)*x) - 0.3e1 / 0.8e1*_t108*_t28 - _t113*_t55 + _t116*_t117 + (0.35e2 / 0.8e1)*_t45*_t63 + (0.27e2 / 0.4e1)*_t49*_t92 + (0.63e2 / 0.8e1)*_t52*_t92 + (0.3e1 / 0.4e1)*_t59 + (0.3e1 / 0.4e1)*_t69 + (0.27e2 / 0.8e1)*_t94*_t96 + (0.63e2 / 0.16e2)*_t94*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = (0.5e1 / 0.16e2)*_t2;
  const double _t135 = (0.3e1 / 0.4e1)*x;
  const double _t136 = -0.27e2 / 0.16e2*_t2 - 0.27e2 / 0.16e2*_t9;
  const double _t137 = _t74*_t75;
  const double _t138 = 0.3e1*_t70;
  const double _t139 = pow(x, 0.17e2);
  const double _t140 = (0.1e1 / (_t8 * _t8 * _t8 * POW_1_3(_t8)));
  const double _t141 = (0.3e1 / 0.2e1)*_t31 - 0.3e1 / 0.2e1*x;
  const double _t142 = _t120*_t24;
  const double _t143 = _t123*_t24;
  const double _t144 = pow(_t6, -0.7e1 / 0.2e1);
  const double _t145 = _t24*pow(x, 0.21e2);
  const double _t146 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t147 = _t54*_t60;
  const double _t148 = _t54*_t93;
  const double _t149 = _t108*_t46;
  const double _t150 = _t13*_t28;
  const double _t151 = _t1*_t33;
  const double _t152 = _t150*_t56;
  const double _t153 = _t109*_t14*_t32;
  const double _t154 = _t135*_t68;
  const double _t155 = pow(x, 0.8e1);
  const double _t156 = pow(x, 0.14e2);
  const double _t157 = pow(x, 0.20e2);
#endif

  const double f = xc_asinh(_t1*_t15);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t23*_t37;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t23*_t70 + _t42*_t44;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t133*_t23 + _t44*_t90 + 0.2e1*_t70*_t91 + _t74*_t76;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.3e1*_t133*_t91 + _t137*_t138*_t42 + 0.2e1*_t137*_t37*_t90 + _t138*_t43*_t90 + _t23*(_t1*_t130*_t58 + _t1*_t35*(-0.810e3*_t124*_t156 - 0.270e3*_t126*_t156 - 0.120e3*_t128*_t156 - 0.28e2*_t140*_t157*_t97 - 0.405e3*_t144*_t157*_t16 - 0.135e3*_t146*_t157*_t39 - 0.155e3*_t155*_t61 - 0.465e3*_t155*_t65 - 0.72e2*_t157*_t82*_t95 - 0.60e2*_t2*_t30) + (0.1547e4 / 0.16e2)*_t100*_t143 + _t100*_t148*(-0.91e2 / 0.8e1*_t31 + (0.91e2 / 0.8e1)*x) + _t101*_t63*(-0.35e2 / 0.2e1*_t31 + (0.35e2 / 0.2e1)*x) + _t102*(-0.21e2 / 0.4e1*_t62 - 0.105e3 / 0.4e1*_t64 - 0.63e2 / 0.4e1*_t66 + 0.21e2 / 0.4e1) + _t105*(-0.9e1 / 0.4e1*_t62 - 0.45e2 / 0.4e1*_t64 - 0.27e2 / 0.4e1*_t66 + 0.9e1 / 0.4e1) + _t106*(-0.21e2 / 0.8e1*_t62 - 0.105e3 / 0.8e1*_t64 - 0.63e2 / 0.8e1*_t66 + 0.21e2 / 0.8e1) - _t107*_t109*_t141*_t150 - 0.21e2 / 0.4e1*_t108*_t27*_t29 + _t110*_t153*_t154 + _t111*_t117*_t67 + _t112 + _t114 + _t115*_t131*_t135 + 0.2e1*_t116 + (0.35e2 / 0.2e1)*_t118*_t45 + _t132 + (0.645e3 / 0.8e1)*_t142*_t49 + (0.1505e4 / 0.16e2)*_t142*_t52 + (0.459e3 / 0.4e1)*_t143*_t96 + (0.1071e4 / 0.8e1)*_t143*_t98 + (0.405e3 / 0.8e1)*_t144*_t145*_t26 + (0.945e3 / 0.16e2)*_t145*_t146*_t51 + (0.819e3 / 0.16e2)*_t145*_t95*_t99 + (0.1729e4 / 0.64e2)*_t145*_t97/pow(_t8, 0.25e2 / 0.6e1) + _t147*_t49*(-0.27e2*_t31 + 0.27e2*x) + _t147*_t52*(-0.63e2 / 0.2e1*_t31 + (0.63e2 / 0.2e1)*x) + _t148*_t96*(-0.27e2 / 0.2e1*_t31 + (0.27e2 / 0.2e1)*x) + _t148*_t98*(-0.63e2 / 0.4e1*_t31 + (0.63e2 / 0.4e1)*x) - 0.9e1 / 0.4e1*_t149*_t49 - 0.21e2 / 0.8e1*_t149*_t52 + _t151*_t153*(0.3e1*_t62 + 0.15e2*_t64 + 0.9e1*_t66 - 0.3e1) + _t152*_t32*_t68 + (0.1e1 / 0.2e1)*_t152*_t33*_t67 + _t154*_t57*_t67 + _t55*(-0.10e2*_t119 - 0.45e2 / 0.2e1*_t121 - 0.15e2 / 0.2e1*_t122 - 0.27e2 / 0.2e1*_t125 - 0.9e1 / 0.2e1*_t127 - 0.2e1*_t129) + _t110*_t14*_t151*_t32*(0.5e1*_t31 - 0.5e1*x)/pow(_t10, 0.7e1 / 0.2e1)) + _t44*(_t103*_t87 + _t113*_t88 + _t136*_t139*_t78*_t95 + _t139*_t140*_t18*_t48*(-0.7e1 / 0.4e1*_t2 - 0.7e1 / 0.4e1*_t9) + _t139*_t83*_t97*(-0.9e1 / 0.4e1*_t2 - 0.9e1 / 0.4e1*_t9) + _t141*_t85 - _t19*_t40*(-0.40e2*_t119 - 0.90e2*_t121 - 0.30e2*_t122 - 0.54e2*_t125 - 0.18e2*_t127 - 0.8e1*_t129) + _t29*_t79*(-0.7e1 / 0.2e1*_t2 - 0.7e1 / 0.2e1*_t9) - 0.3e1 / 0.8e1*_t41 + _t46*_t84*(-0.21e2 / 0.4e1*_t2 - 0.21e2 / 0.4e1*_t9) + _t46*_t86*(-0.63e2 / 0.16e2*_t2 - 0.63e2 / 0.16e2*_t9) + _t80*((0.27e2 / 0.8e1)*_t31 - 0.27e2 / 0.8e1*x) - 0.3e1 / 0.8e1*_t89*x) + _t76*(-_t135*_t41 + _t136*_t80 - _t71 - _t72*_t89 + _t77*_t87 + _t85*(-0.3e1 / 0.4e1*_t2 - 0.3e1 / 0.4e1*_t9) + _t88*(-_t135 + (0.3e1 / 0.4e1)*_t31)) + _t37*_t42*_t74*(-_t134*_t41 + _t17*_t25*_t3*_t38*_t39*(-_t134 - 0.5e1 / 0.16e2*_t9) - 0.5e1 / 0.8e1*_t20*x)/pow(_t22, 0.7e1 / 0.2e1);
  out[4] = d4f_dx4;
#endif
}

static inline void gg99_r_branch2(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x * x);
  const double _t2 = pow(M_PI, -0.6e1);
  const double _t3 = pow(x, 0.6e1);
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.48e2)*_t4 - 0.1e1;
  const double _t6 = sqrt(_t5);
  const double _t7 = (0.1e1 / 0.3e1)*atan(_t6);
  const double _t8 = cos(_t7);
  const double _t9 = _t1*_t8;
  const double _t10 = pow(0.3e1, 0.1e1 / 0.4e1)*sqrt(_t9);
  const double _t11 = _t10/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (0.1e1 / (_t8));
  const double _t14 = _t13/_t1;
  const double _t15 = (x * x);
  const double _t16 = (0.3e1 / 0.2e1)*_t8;
  const double _t17 = sin(_t7);
  const double _t18 = (0.1e1 / (_t6));
  const double _t19 = _t17*_t18;
  const double _t20 = _t15*_t16 - 0.1e1 / 0.2e1*_t15*_t19;
  const double _t21 = sqrt(0.3e1);
  const double _t22 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / 0.4e1)*_t23*_t9 + 0.1e1;
  const double _t25 = pow(_t24, -0.1e1 / 0.2e1);
  const double _t26 = _t12*_t25;
  const double _t27 = _t20*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / (x * x * x * x));
  const double _t29 = _t20*_t28;
  const double _t30 = _t11*_t25;
  const double _t31 = _t13*_t30;
  const double _t32 = (0.3e1 / 0.2e1)*_t31;
  const double _t33 = (0.1e1 / (_t3));
  const double _t34 = (_t20 * _t20);
  const double _t35 = (0.1e1 / (_t8 * _t8));
  const double _t36 = _t34*_t35;
  const double _t37 = _t33*_t36;
  const double _t38 = _t19*_t35;
  const double _t39 = 0.3e1*_t8;
  const double _t40 = (0.1e1 / (_t5));
  const double _t41 = _t8*x;
  const double _t42 = _t40*_t41;
  const double _t43 = _t19*x;
  const double _t44 = pow(x, 0.7e1);
  const double _t45 = pow(_t5, -0.3e1 / 0.2e1);
  const double _t46 = _t17*_t45;
  const double _t47 = _t2*_t46;
  const double _t48 = _t44*_t47;
  const double _t49 = _t39*x - 0.1e1 / 0.2e1*_t42 - 0.5e1 / 0.2e1*_t43 + (0.1e1 / 0.32e2)*_t48;
  const double _t50 = _t14*_t26;
  const double _t51 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t52 = _t23*_t8;
  const double _t53 = _t15*_t52;
  const double _t54 = (0.1e1 / 0.8e1)*_t15*_t17*_t18*_t21*_t22 - 0.3e1 / 0.8e1*_t53;
  const double _t55 = _t51*_t54;
  const double _t56 = _t14*_t20;
  const double _t57 = _t12*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = pow(x, 0.5e1);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _t20*_t31;
  const double _t61 = 0.6e1*_t60;
  const double _t62 = (_t20 * _t20 * _t20);
  const double _t63 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t64 = _t62*_t63;
  const double _t65 = pow(x, -0.9e1);
  const double _t66 = _t26*_t65;
  const double _t67 = _t30*_t36;
  const double _t68 = (0.1e1 / (_t44));
  const double _t69 = (0.9e1 / 0.2e1)*_t68;
  const double _t70 = _t40*_t59;
  const double _t71 = pow(M_PI, -0.15e2 / 0.2e1);
  const double _t72 = _t10*_t25*_t71;
  const double _t73 = _t20*_t72;
  const double _t74 = _t35*_t46;
  const double _t75 = _t74*x;
  const double _t76 = _t20*_t30;
  const double _t77 = _t38*_t59;
  const double _t78 = (_t17 * _t17);
  const double _t79 = _t63*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = _t19*_t30;
  const double _t82 = _t34*_t63;
  const double _t83 = _t81*_t82;
  const double _t84 = _t31*_t49;
  const double _t85 = 0.3e1*_t28;
  const double _t86 = _t13*_t29;
  const double _t87 = _t11*_t55;
  const double _t88 = 0.3e1*_t87;
  const double _t89 = _t35*_t49;
  const double _t90 = _t81*_t89;
  const double _t91 = _t29*_t38;
  const double _t92 = _t33*_t35;
  const double _t93 = _t27*_t92;
  const double _t94 = 0.6e1*_t8;
  const double _t95 = -_t42 - 0.5e1*_t43 + (0.1e1 / 0.16e2)*_t48 + _t94*x;
  const double _t96 = _t49*_t87;
  const double _t97 = pow(_t24, -0.5e1 / 0.2e1);
  const double _t98 = (0.3e1 / 0.8e1)*_t15*_t17*_t18*_t21*_t22 - 0.9e1 / 0.8e1*_t53;
  const double _t99 = _t97*_t98;
  const double _t100 = _t54*_t57;
  const double _t101 = _t23*_t41;
  const double _t102 = _t21/pow(M_PI, 0.9e1);
  const double _t103 = _t102*_t46;
  const double _t104 = _t103*_t44;
  const double _t105 = -0.3e1 / 0.4e1*_t101 - 0.1e1 / 0.128e3*_t104 + (0.5e1 / 0.8e1)*_t17*_t18*_t21*_t22*x + (0.1e1 / 0.8e1)*_t21*_t22*_t40*_t8*x;
  const double _t106 = _t51*_t57;
  const double _t107 = pow(x, 0.12e2);
  const double _t108 = pow(M_PI, -0.12e2);
  const double _t109 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t110 = _t109*_t17;
  const double _t111 = _t108*_t110;
  const double _t112 = _t107*_t111;
  const double _t113 = (0.1e1 / (_t5 * _t5));
  const double _t114 = _t113*_t8;
  const double _t115 = _t114*_t4;
  const double _t116 = _t4*_t46;
  const double _t117 = -0.3e1 / 0.512e3*_t112 + (0.3e1 / 0.32e2)*_t115 + (0.3e1 / 0.8e1)*_t116 - 0.11e2 / 0.2e1*_t19 - _t39*_t40 + _t39 + (0.1e1 / 0.2e1)*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t119 = _t30/pow(x, 0.10e2);
  const double _t120 = pow(x, -0.8e1);
  const double _t121 = _t120*_t67;
  const double _t122 = _t13*_t20;
  const double _t123 = (0.3e1 / 0.32e2)*_t72;
  const double _t124 = _t33*_t40;
  const double _t125 = (0.3e1 / 0.16e2)*_t73;
  const double _t126 = _t10*_t20;
  const double _t127 = _t76*_t92;
  const double _t128 = 0.3e1*_t118;
  const double _t129 = (0.11e2 / 0.2e1)*_t40;
  const double _t130 = 0.18e2*_t59;
  const double _t131 = _t26*_t92;
  const double _t132 = _t122*_t87;
  const double _t133 = (0.3e1 / 0.2e1)*_t87;
  const double _t134 = _t49*_t70;
  const double _t135 = _t68*_t76;
  const double _t136 = _t135*_t95;
  const double _t137 = _t66*_t82;
  const double _t138 = (0.9e1 / 0.2e1)*_t86;
  const double _t139 = _t11*_t54*_t99;
  const double _t140 = (0.3e1 / 0.2e1)*_t139;
  const double _t141 = _t105*_t11;
  const double _t142 = _t141*_t51;
  const double _t143 = (0.3e1 / 0.2e1)*_t142;
  const double _t144 = _t19*_t63;
  const double _t145 = _t117*_t28;
  const double _t146 = _t20*_t92;
  const double _t147 = _t14*_t49;
  const double _t148 = (0.1e1 / (x));
  const double _t149 = _t148*_t8;
  const double _t150 = 0.3e1*_t148;
  const double _t151 = pow(x, 0.11e2);
  const double _t152 = _t2*_t58;
#endif

  const double f = xc_asinh(_t12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t14*_t27;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t26*_t37 + _t27*_t28*_t38 - _t29*_t32 + _t49*_t50 + _t55*_t57;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t100*_t99 + _t105*_t106 + _t117*_t50 + _t13*_t27*_t70 + _t14*_t96 + _t28*_t90 + _t37*_t87 + _t49*_t93 + _t59*_t61 + _t64*_t66 - _t67*_t69 + (0.3e1 / 0.2e1)*_t68*_t83 + _t70*_t80 - 0.1e1 / 0.32e2*_t73*_t75 - 0.7e1 / 0.2e1*_t76*_t77 - _t84*_t85 - _t86*_t88 + _t87*_t91 + _t93*_t95;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t100*_t97*(-0.9e1 / 0.4e1*_t101 - 0.3e1 / 0.128e3*_t104 + (0.15e2 / 0.8e1)*_t17*_t18*_t21*_t22*x + (0.3e1 / 0.8e1)*_t21*_t22*_t40*_t8*x) + _t100*_t98*((0.5e1 / 0.8e1)*_t15*_t17*_t18*_t21*_t22 - 0.15e2 / 0.8e1*_t53)/pow(_t24, 0.7e1 / 0.2e1) + _t106*(-0.3e1 / 0.128e3*_t102*_t114*_t3 - 0.3e1 / 0.32e2*_t103*_t3 + (0.3e1 / 0.2048e4)*_t107*_t109*_t17*_t21/pow(M_PI, 0.15e2) + (0.11e2 / 0.8e1)*_t17*_t18*_t21*_t22 + (0.3e1 / 0.4e1)*_t21*_t22*_t40*_t8 - 0.1e1 / 0.8e1*_t23*_t46 - 0.3e1 / 0.4e1*_t52) + (0.3e1 / 0.512e3)*_t110*_t126*_t25*_t3*_t35/pow(M_PI, 0.27e2 / 0.2e1) - _t113*_t122*_t123 - _t113*_t125*_t79 + _t117*_t127 + _t117*_t133*_t14 + _t118*_t120*_t129*_t30*_t34*_t78 + _t119*_t128*_t19*_t62 - 0.9e1*_t119*_t64 - 0.23e2*_t120*_t83 + 0.2e1*_t121*_t40 + (0.75e2 / 0.2e1)*_t121 - _t123*_t46*_t89*x - _t124*_t61 - 0.12e2*_t124*_t80 + _t125*_t74 - 0.3e1 / 0.32e2*_t126*_t55*_t71*_t75 + (0.47e2 / 0.2e1)*_t127*_t19 + (0.5e1 / 0.2e1)*_t127*_t46 + _t128*(_t17 * _t17 * _t17)*_t33*_t45*_t76 - 0.9e1*_t13*_t28*_t96 + _t130*_t132 + _t130*_t84 + _t131*(_t49 * _t49) + _t131*_t49*_t95 + (0.3e1 / 0.2e1)*_t132*_t70 + _t133*_t146*_t95 + _t133*_t64*_t65 + 0.3e1*_t134*_t30*_t79 + _t134*_t32 + 0.2e1*_t135*_t144*_t49 - 0.6e1*_t135*_t89 + (0.5e1 / 0.2e1)*_t136*_t144 - 0.15e2 / 0.2e1*_t136*_t35 + _t137*_t49 + _t137*_t95 + _t137*(-_t16*_t40*x + 0.9e1*_t41 - 0.15e2 / 0.2e1*_t43 + (0.3e1 / 0.32e2)*_t48) - _t138*_t139 - _t138*_t142 + _t140*_t147 + _t140*_t37 + _t140*_t91 + _t141*_t56*_t99 + _t143*_t147 + _t143*_t37 + _t143*_t91 - 0.9e1 / 0.2e1*_t145*_t31 + (0.3e1 / 0.2e1)*_t145*_t35*_t81 + (0.3e1 / 0.2e1)*_t146*_t96 + _t19*_t69*_t82*_t87 + _t20*_t70*_t79*_t88 - 0.21e2 / 0.2e1*_t20*_t77*_t87 - 0.30e2*_t33*_t60 - 0.27e2 / 0.2e1*_t36*_t68*_t87 + _t38*_t85*_t96 + _t50*(-0.15e2 / 0.512e3*_t108*_t151*_t8/(_t5 * _t5 * _t5) - 0.3e1 / 0.16e2*_t110*_t152 - 0.9e1 / 0.64e2*_t111*_t151 + (0.1e1 / 0.2e1)*_t113*_t149 + (0.21e2 / 0.16e2)*_t114*_t152 - _t129*_t149 - _t150*_t19 + _t150*_t46 + (0.15e2 / 0.8192e4)*_t17*pow(x, 0.17e2)/(pow(M_PI, 0.18e2)*pow(_t5, 0.7e1 / 0.2e1)) + (0.83e2 / 0.32e2)*_t47*_t58) - 0.21e2 / 0.2e1*_t59*_t90 + _t93*(-0.3e1 / 0.256e3*_t112 + (0.3e1 / 0.16e2)*_t115 + (0.3e1 / 0.4e1)*_t116 - 0.11e2*_t19 - _t40*_t94 + _t46 + _t94) - 0.1e1 / 0.8e1*_t46*_t72*_t82/_t15 + _t118*(_t20 * _t20 * _t20 * _t20)*_t26/_t107;
  out[4] = d4f_dx4;
#endif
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
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = my_piecewise3(_t4, 0, 0.1e1);
  const double _t10 = my_piecewise3(_t7, 0.1e1, 0);
#endif
  double _hc0[5];
  gg99_r_branch1(p, my_piecewise3(_t4, _t3, x), _hc0);
  double _hc1[5];
  gg99_r_branch2(p, my_piecewise3(_t7, x, _t6), _hc1);

  const double f = my_piecewise3(_t8, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t8, _hc0[1]*_t9, _hc1[1]*_t10);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t8, _hc0[2]*(_t9 * _t9), _hc1[2]*(_t10 * _t10));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t8, _hc0[3]*(_t9 * _t9 * _t9), _hc1[3]*(_t10 * _t10 * _t10));
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t8, _hc0[4]*(_t9 * _t9 * _t9 * _t9), _hc1[4]*(_t10 * _t10 * _t10 * _t10));
  out[4] = d4f_dx4;
#endif
}

static inline void gg99_f0_num_orig(const xc_func_type *p, double r, double *out) {

  const double _t1 = exp(-0.2e1*r);
  const double _t2 = 0.12e2*xc_log1p(_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1 + 0.1e1;
  const double _t4 = _t1/_t3;
  const double _t5 = _t4*r;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = exp(-0.4e1*r);
  const double _t7 = (0.1e1 / (_t3 * _t3));
  const double _t8 = 0.48e2*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t6*_t7;
  const double _t10 = exp(-0.6e1*r)/(_t3 * _t3 * _t3);
  const double _t11 = _t10*r;
  const double _t12 = _t9*r;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = 0.192e3*_t4;
#endif

  const double f = -_t2*r + 0.12e2*xc_dilogarithm(-_t1) + (M_PI * M_PI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = _t2 + 0.24e2*_t5;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = 0.48e2*_t6*_t7*r - _t8*r;
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = 0.192e3*_t11 - 0.288e3*_t12 + 0.96e2*_t5 - _t8 + 0.48e2*_t9;
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = 0.384e3*_t10 - 0.2304e4*_t11 + 0.1344e4*_t12 - _t13*r + _t13 - 0.576e3*_t9 + 0.1152e4*r*exp(-0.8e1*r)/(_t3 * _t3 * _t3 * _t3);
  out[4] = d4f_dr4;
#endif
}

static inline void gg99_f0_num_taylor(const xc_func_type *p, double r, double *out) {

  const double _t1 = (r * r * r);
  const double _t2 = pow(r, 0.5e1);
  const double _t3 = pow(r, 0.7e1);
  const double _t4 = pow(r, 0.9e1);
  const double _t5 = pow(r, 0.11e2);
  const double _t6 = pow(r, 0.13e2);
  const double _t7 = xc_log1p(0.1e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (r * r);
  const double _t9 = (r * r * r * r);
  const double _t10 = pow(r, 0.6e1);
  const double _t11 = pow(r, 0.8e1);
  const double _t12 = pow(r, 0.10e2);
  const double _t13 = pow(r, 0.12e2);
#endif

  const double f = -0.2e1*_t1 + (0.3e1 / 0.5e1)*_t2 - 0.4e1 / 0.21e2*_t3 + (0.17e2 / 0.270e3)*_t4 - 0.124e3 / 0.5775e4*_t5 + (0.1382e4 / 0.184275e6)*_t6 + 0.12e2*_t7*r - 0.43688e5 / 0.16372125e8*pow(r, 0.15e2) + 0.12e2*xc_dilogarithm(-0.1e1) + (M_PI * M_PI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -0.4e1 / 0.3e1*_t10 + (0.17e2 / 0.30e2)*_t11 - 0.124e3 / 0.525e3*_t12 + (0.1382e4 / 0.14175e5)*_t13 + 0.12e2*_t7 - 0.6e1*_t8 + 0.3e1*_t9 - 0.43688e5 / 0.1091475e7*pow(r, 0.14e2);
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = 0.12e2*_t1 - 0.8e1*_t2 + (0.68e2 / 0.15e2)*_t3 - 0.248e3 / 0.105e3*_t4 + (0.5528e4 / 0.4725e4)*_t5 - 0.87376e5 / 0.155925e6*_t6 - 0.12e2*r;
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = (0.476e3 / 0.15e2)*_t10 - 0.744e3 / 0.35e2*_t11 + (0.60808e5 / 0.4725e4)*_t12 - 0.1135888e7 / 0.155925e6*_t13 + 0.36e2*_t8 - 0.40e2*_t9 - 0.12e2;
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = -0.160e3*_t1 + (0.952e3 / 0.5e1)*_t2 - 0.5952e4 / 0.35e2*_t3 + (0.121616e6 / 0.945e3)*_t4 - 0.4543552e7 / 0.51975e5*_t5 + 0.72e2*r;
  out[4] = d4f_dr4;
#endif
}

static inline void gg99_f0_num(const xc_func_type *p, double r, double *out) {

  double _hc0[5];
  gg99_f0_num_taylor(p, r, _hc0);
  double _hc1[5];
  gg99_f0_num_orig(p, r, _hc1);
  const double _t1 = r < 0.1e1 / 0.4e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = my_piecewise3(_t1, _hc0[4], _hc1[4]);
  out[4] = d4f_dr4;
#endif
}

static inline void gg99_f0(const xc_func_type *p, double r, double *out) {

  double _hc0[5];
  gg99_f0_num(p, r, _hc0);
  const double _t1 = (0.1e1 / (r));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI/(M_PI*M_CBRT3*(POW_1_3(((0.1e1 / (((0.1e1 / 0.2e1)*exp(r) + (0.1e1 / 0.2e1)*exp(-r)))))) * POW_1_3(((0.1e1 / (((0.1e1 / 0.2e1)*exp(r) + (0.1e1 / 0.2e1)*exp(-r))))))));
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = (0.1e1 / 0.9e1)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (r * r));
  const double _t6 = _hc0[1]*_t2;
  const double _t7 = (0.1e1 / 0.9e1)*_t1;
  const double _t8 = tanh(r);
  const double _t9 = _t3*_t8;
  const double _t10 = (0.2e1 / 0.27e2)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (r * r * r));
  const double _t12 = (0.2e1 / 0.9e1)*_t3;
  const double _t13 = _t5*_t6;
  const double _t14 = _hc0[2]*_t2;
  const double _t15 = (0.4e1 / 0.27e2)*_t5;
  const double _t16 = _t1*_t6;
  const double _t17 = (0.4e1 / 0.27e2)*_t16;
  const double _t18 = (_t8 * _t8);
  const double _t19 = _t18*_t3;
  const double _t20 = (0.4e1 / 0.81e2)*_t1;
  const double _t21 = 0.1e1 - _t18;
  const double _t22 = _t21*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (0.1e1 / (r * r * r * r));
  const double _t24 = _t23*_t3;
  const double _t25 = _t11*_t6;
  const double _t26 = _t14*_t5;
  const double _t27 = _hc0[3]*_t2;
  const double _t28 = _t1*_t14;
  const double _t29 = (_t8 * _t8 * _t8);
  const double _t30 = _t29*_t3;
  const double _t31 = (0.8e1 / 0.243e3)*_t1;
  const double _t32 = _t21*_t5;
  const double _t33 = _t16*_t21;
  const double _t34 = 0.2e1 - 0.2e1*_t18;
  const double _t35 = _t1*_t34;
  const double _t36 = (0.2e1 / 0.81e2)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.16e2 / 0.9e1)*_t8;
  const double _t38 = (0.8e1 / 0.81e2)*_t34;
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = _t10*_t9 - _t4*_t5 + _t6*_t7;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = _t10*_t22 + _t11*_t12 - 0.2e1 / 0.9e1*_t13 + _t14*_t7 - _t15*_t9 + _t17*_t8 + _t19*_t20;
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = (0.4e1 / 0.9e1)*_t11*_t9 - _t12*_t32 - 0.4e1 / 0.9e1*_t13*_t8 - _t15*_t19 + _t17*_t18 + _t20*_t21*_t9 - 0.2e1 / 0.3e1*_t24 + (0.2e1 / 0.3e1)*_t25 - 0.1e1 / 0.3e1*_t26 + _t27*_t7 + (0.2e1 / 0.9e1)*_t28*_t8 + _t30*_t31 + (0.2e1 / 0.9e1)*_t33 - _t36*_t9;
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = _hc0[4]*_t2*_t7 + (0.8e1 / 0.27e2)*_t1*_t27*_t8 + (0.16e2 / 0.729e3)*_t1*_t3*(_t8 * _t8 * _t8 * _t8) + (0.4e1 / 0.3e1)*_t11*_t14 + (0.16e2 / 0.27e2)*_t11*_t19 + (0.8e1 / 0.9e1)*_t11*_t22 - 0.16e2 / 0.27e2*_t13*_t18 - 0.8e1 / 0.9e1*_t13*_t21 + (0.32e2 / 0.243e3)*_t16*_t29 - _t16*_t38*_t8 + _t18*_t22*_t31 + (0.8e1 / 0.27e2)*_t18*_t28 + _t19*_t31*(0.3e1 - 0.3e1*_t18) - 0.4e1 / 0.243e3*_t19*_t35 + _t20*(_t21 * _t21)*_t3 + (0.4e1 / 0.9e1)*_t21*_t28 - _t22*_t36 - 0.8e1 / 0.3e1*_t23*_t6 - _t24*_t37 + _t25*_t37 - 0.8e1 / 0.9e1*_t26*_t8 - 0.4e1 / 0.9e1*_t27*_t5 + (0.8e1 / 0.3e1)*_t3/pow(r, 0.5e1) - 0.32e2 / 0.243e3*_t30*_t5 - 0.16e2 / 0.81e2*_t32*_t9 + (0.16e2 / 0.81e2)*_t33*_t8 + _t38*_t5*_t9;
  out[4] = d4f_dr4;
#endif
}

static inline void gg99_f(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  gg99_r(p, x, _hc0);
  double _hc1[5];
  gg99_f0(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = 0.3e1*_hc1[2];
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2]*_hc1[1] + _hc1[2]*_t1;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3] + _hc0[1]*_hc0[2]*_t2 + _hc0[3]*_hc1[1];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4] + 0.4e1*_hc0[1]*_hc0[3]*_hc1[2] + ((_hc0[2]) * (_hc0[2]))*_t2 + 0.6e1*_hc0[2]*_hc1[3]*_t1 + _hc0[4]*_hc1[1];
  out[4] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = pow(sigma_ss, 0.3e1 / 0.2e1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t15 = (0.1e1 / (sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t18 = (0.3e1 / 0.8e1)*_t17;
  const double _t19 = (sigma_ss * sigma_ss);
  const double _t20 = (0.1e1 / (_t19));
  const double _t23 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t24 = _t13*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t43 = (0.1e1 / 0.6e1)*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = pow(n_s, -0.6e1);
  const double _t56 = (0.8e1 / 0.9e1)*_t55;
  const double _t58 = (0.1e1 / 0.72e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t62 = (0.4e1 / 0.9e1)*_t61;
  const double _t63 = (0.19e2 / 0.9e1)*_t55;
  const double _t64 = (0.1e1 / 0.9e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t69 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t71 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
  double _hc0[5];
  gg99_f(p, _t1*_t2, _hc0);
  double _hc1[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[1]*_hc1[0];
  const double _t10 = _t1*_t9;
  const double _t11 = my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t10*_t8);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = my_piecewise3(_t6, 0, (0.1e1 / 0.4e1)*_hc0[2]*_hc1[0]*_t14*_t15 - 0.1e1 / 0.4e1*_t10*_t13);
  const double _t21 = _hc0[2]*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc0[3]*_hc1[0];
  const double _t25 = my_piecewise3(_t6, 0, _t10*_t18 - 0.3e1 / 0.8e1*_t14*_t20*_t21 + (0.1e1 / 0.8e1)*_t22*_t24);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t27*_t9;
  const double _t29 = _hc1[5]*_t5;
  const double _t30 = _hc0[0]*_t29;
  const double _t31 = my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*_t30 - 0.4e1 / 0.3e1*_t2*_t28);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t21*_t32;
  const double _t34 = _hc0[1]*_t29;
  const double _t35 = _t14*_t34;
  const double _t36 = my_piecewise3(_t6, 0, -0.2e1 / 0.3e1*_t28*_t8 - 0.2e1 / 0.3e1*_t33 - 0.1e1 / 0.12e2*_t35*_t8);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t22*_t8;
  const double _t39 = _hc0[2]*_t29;
  const double _t40 = my_piecewise3(_t6, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t13*_t27 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[5]*_t13*_t14*_t3*_t4 - 0.1e1 / 0.24e2*_t15*_t23*_t39 - 0.1e1 / 0.3e1*_t15*_t33 - 0.1e1 / 0.3e1*_t37*_t38);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[4]*_hc1[0];
  const double _t44 = _hc0[3]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _t21*_t45;
  const double _t48 = _t47*_t9;
  const double _t49 = (0.2e1 / 0.9e1)*_hc0[0];
  const double _t50 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t51 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[9]/(M_CBRTPI * M_CBRTPI);
  const double _t52 = _t32*_t34;
  const double _t53 = my_piecewise3(_t6, 0, _t14*_t50*_t51 + (0.28e2 / 0.9e1)*_t2*_t48 + (0.4e1 / 0.9e1)*_t2*_t52 + _t27*_t29*_t49 + (0.16e2 / 0.9e1)*_t46*sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t2*_t22;
  const double _t57 = _t37*_t39;
  const double _t59 = _hc0[1]*_t51;
  const double _t60 = my_piecewise3(_t6, 0, _t23*_t58*_t59 + (0.10e2 / 0.3e1)*_t46 + (0.14e2 / 0.9e1)*_t48*_t8 + (0.1e1 / 0.3e1)*_t52*_t8 + _t54*_t56 + (0.2e1 / 0.9e1)*_t57);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[2]*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t21*_t66;
  const double _t68 = _hc1[12]/M_PI;
  const double _t70 = _t69*_t9;
  const double _t72 = _t12*_t22;
  const double _t73 = _hc0[0]*_t51;
  const double _t74 = _t39*sigma_ss;
  const double _t75 = _t34*_t45;
  const double _t76 = _t37*_t59;
  const double _t77 = my_piecewise3(_t6, 0, -0.280e3 / 0.27e2*_t2*_t70 - 0.22e2 / 0.9e1*_t2*_t75 - 0.1e1 / 0.9e1*_t2*_t76 - _t23*_t50*_t68 - 0.14e2 / 0.27e2*_t30*_t47 - 0.1e1 / 0.9e1*_t32*_t73 - _t56*_t74 - 0.112e3 / 0.9e1*_t67*sigma_ss - 0.64e2 / 0.27e2*_t71*_t72);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _hc0[1]*_t68;
#endif

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t6, 0, _t11*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t6, 0, _t16*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t6, 0, _t25*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, (0.15e2 / 0.16e2)*_hc0[2]*_hc1[0]*_t14/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[4]*_hc1[0]*_t20*_t26 - 0.15e2 / 0.16e2*_t10/pow(sigma_ss, 0.7e1 / 0.2e1) - _t18*_t22*_t23));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t6, 0, _t31*n_s + _t7);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t6, 0, _t11 + _t36*n_s);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t6, 0, _t16 + _t40*n_s);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t6, 0, _t25 + n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[2]*_hc1[0]*_t20*_t32 + (0.1e1 / 0.16e2)*_hc0[2]*_hc1[5]*_t20*_t23*_t3*_t4 - 0.1e1 / 0.48e2*_t13*_t26*_t44 - 0.1e1 / 0.2e1*_t17*_t28 - 0.1e1 / 0.16e2*_t17*_t35 - _t41*_t42*_t43));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t6, 0, 0.2e1*_t31 + _t53*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t6, 0, 0.2e1*_t36 + _t60*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t6, 0, 0.2e1*_t40 + n_s*my_piecewise3(_t6, 0, -0.7e1 / 0.9e1*_t13*_t48 - 0.1e1 / 0.6e1*_t13*_t52 + (0.1e1 / 0.144e3)*_t15*_t26*_t65 + (0.7e1 / 0.9e1)*_t15*_t46 - 0.1e1 / 0.144e3*_t24*_t59 + _t38*_t63 + _t41*_t44*_t64 + _t42*_t62 + _t43*_t57));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t6, 0, 0.3e1*_t53 + _t77*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t6, 0, 0.3e1*_t60 + n_s*my_piecewise3(_t6, 0, -_t2*_t44*_t62 - _t26*_t58*_t79 - _t39*_t63 - 0.1e1 / 0.18e2*_t41*_t65 - 0.32e2 / 0.27e2*_t42*_t78*sigma_ss - 0.88e2 / 0.9e1*_t54*_t71 - _t64*_t76 - 0.476e3 / 0.27e2*_t67 - 0.140e3 / 0.27e2*_t70*_t8 - 0.40e2 / 0.27e2*_t75*_t8));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t6, 0, 0.4e1*_t77 + n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.216e3)*_hc0[0]*_hc1[14]*_t26*_t3/(M_PI * M_CBRTPI) + (0.128e3 / 0.81e2)*_t12*_t44*_t78 + (0.256e3 / 0.81e2)*_t19*_t42/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.3640e4 / 0.81e2)*_t2*_t26*_t9 + (0.1120e4 / 0.81e2)*_t2*_t34*_t66 + (0.4e1 / 0.27e2)*_t2*_t41*_t79 + (0.10e2 / 0.9e1)*_t2*_t55*_t59 + (0.6832e4 / 0.81e2)*_t21*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.140e3 / 0.81e2)*_t30*_t69 + _t37*_t49*_t68 + (0.40e2 / 0.81e2)*_t45*_t73 + (0.8e1 / 0.27e2)*_t61*_t65*sigma_ss + (0.32e2 / 0.3e1)*_t71*_t74 + (0.896e3 / 0.27e2)*_t72/pow(n_s, 0.8e1)));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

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

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];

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

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];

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

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];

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

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4];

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

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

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

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];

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

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];
  const double d2F_dna2 = _hc0[9];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[2];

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

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];
  const double d2F_dna2 = _hc0[9];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[2];
  const double d3F_dna3 = _hc0[12];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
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
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[3];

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

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];
  const double d2F_dna2 = _hc0[9];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[2];
  const double d3F_dna3 = _hc0[12];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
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
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[3];
  const double d4F_dna4 = _hc0[14];
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = _hc1[14];
  const double d4F_dna3_dgaa = _hc0[13];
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
  const double d4F_dnb3_dgbb = _hc1[13];
  const double d4F_dna2_dgaa2 = _hc0[11];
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
  const double d4F_dnb2_dgbb2 = _hc1[11];
  const double d4F_dna_dgaa3 = _hc0[8];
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
  const double d4F_dnb_dgbb3 = _hc1[8];
  const double d4F_dgaa4 = _hc0[4];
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
  const double d4F_dgbb4 = _hc1[4];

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
