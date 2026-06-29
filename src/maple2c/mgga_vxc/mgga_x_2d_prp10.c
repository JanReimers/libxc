/*
  Generated from python/mgga_vxc/mgga_x_2d_prp10.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_prp10
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void prhg07_C(const xc_func_type *p, double x, double u, double t, double *out) {


  const double f = -t + (0.1e1 / 0.4e1)*u + (0.1e1 / 0.8e1)*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.1e1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0.1e1 / 0.4e1;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*x;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.1e1 / 0.4e1;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = 0;
  out[34] = d4f_dx4;
#endif
}

static inline void prhg07_y(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (M_PI));
  const double _t2 = _t1*x;
  const double _t3 = _t2 > -0.99999999989999999;
  const double _t4 = my_piecewise3(_t3, _t2, -0.99999999989999999);
  const double _t5 = LambertW(_t4*exp(-0.1e1));
  const double _t6 = _t5 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t3, _t1, 0);
  const double _t8 = _t5/_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (_t7 * _t7);
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (_t6 * _t6));
  const double _t13 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t14 = (_t5 * _t5);
  const double _t15 = _t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = (_t7 * _t7 * _t7)/(_t4 * _t4 * _t4);
  const double _t17 = _t13*_t5;
  const double _t18 = 0.3e1*_t16;
  const double _t19 = pow(_t6, -0.5e1);
  const double _t20 = (_t5 * _t5 * _t5);
  const double _t21 = _t19*_t20;
  const double _t22 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = (_t7 * _t7 * _t7 * _t7);
  const double _t24 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t25 = _t23*_t24;
  const double _t26 = 0.6e1*_t25;
  const double _t27 = 0.11e2*_t25;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t7*_t8/_t4;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t10*_t12*_t5*_t9 - _t11*_t15 - _t11*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_t12*_t18*_t5 - 0.4e1*_t14*_t16*_t22 + _t15*_t18 + _t16*_t17 + 0.2e1*_t16*_t8 + _t18*_t21;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.11e2*_t12*_t23*_t24*_t5 - _t14*_t19*_t27 + 0.24e2*_t14*_t22*_t23*_t24 - _t15*_t27 - _t17*_t26 + 0.25e2*_t20*_t23*_t24/pow(_t6, 0.6e1) - 0.18e2*_t21*_t25 + _t22*_t23*_t24*_t5 - 0.15e2*_t25*(_t5 * _t5 * _t5 * _t5)/pow(_t6, 0.7e1) - _t26*_t8;
  out[4] = d4f_dx4;
#endif
}

static inline void prhg07_v(const xc_func_type *p, double y, double *out) {

  const double _t1 = pow(M_PI, 0.3e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.2e1)*y;
  const double _t3 = xc_bessel_I0(_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = xc_bessel_I1(_t2);
  const double _t5 = (0.3e1 / 0.16e2)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.1e1 / (y));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t3 - _t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.1e1 / (y * y));
  const double _t10 = _t4*_t9 + (0.1e1 / 0.4e1)*_t4 - _t6*_t8;
#endif

  const double f = (0.3e1 / 0.8e1)*_t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t4*_t5;
  out[1] = df_dy;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dy2 = _t5*_t8;
  out[2] = d2f_dy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dy3 = _t10*_t5;
  out[3] = d3f_dy3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dy4 = _t5*(-_t10*_t6 + (0.1e1 / 0.8e1)*_t3 - 0.2e1*_t4/(y * y * y) - 0.1e1 / 0.4e1*_t7 + 0.2e1*_t8*_t9);
  out[4] = d4f_dy4;
#endif
}

static inline void prp10_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[35];
  prhg07_C(p, x, u, t, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = (0.8e1 / 0.3e1)*_t1;
  const double _t3 = (0.1e1 / (M_PI));
  const double _t4 = t - 0.1e1 / 0.8e1*(x * x);
  const double _t5 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t6 = _t4 > _t5;
  const double _t7 = my_piecewise3(_t6, _t4, _t5);
  const double _t8 = sqrt(_t7);
  const double _t9 = -_hc2[0]*_t2 + (0.4e1 / 0.3e1)*_t3*_t8;
  const double _t10 = (0.1e1 / (rs * rs));
  const double _t11 = z + 0.1e1;
  const double _t12 = M_SQRT2*sqrt(_t10*_t11);
  const double _t13 = _t1*_t12;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = _t14*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc2[1]*_t2;
  const double _t17 = _hc0[1]*_hc1[1];
  const double _t18 = my_piecewise3(_t6, 0.1e1, 0);
  const double _t19 = (0.1e1 / (_t8));
  const double _t20 = -_t16*_t17 + (0.2e1 / 0.3e1)*_t18*_t19*_t3;
  const double _t21 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t23 = _hc1[2]*_t16;
  const double _t24 = ((_hc1[1]) * (_hc1[1]));
  const double _t25 = _hc2[2]*_t24;
  const double _t26 = _t2*_t22;
  const double _t27 = (_t18 * _t18);
  const double _t28 = _t3/pow(_t7, 0.3e1 / 0.2e1);
  const double _t29 = (0.1e1 / 0.3e1)*_t28;
  const double _t30 = -_t22*_t23 - _t25*_t26 - _t27*_t29;
  const double _t31 = _t14*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t33 = _hc1[3]*_t16;
  const double _t34 = _hc1[2]*_t32;
  const double _t35 = 0.8e1*_t1;
  const double _t36 = _hc1[1]*_hc2[2];
  const double _t37 = _t35*_t36;
  const double _t38 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3];
  const double _t39 = _t2*_t32;
  const double _t40 = (_t18 * _t18 * _t18);
  const double _t41 = pow(_t7, -0.5e1 / 0.2e1);
  const double _t42 = (0.1e1 / 0.2e1)*_t3*_t40*_t41 - _t32*_t33 - _t34*_t37 - _t38*_t39;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t45 = _hc1[4]*_t16;
  const double _t46 = _t1*_t44;
  const double _t47 = (0.32e2 / 0.3e1)*_hc1[3];
  const double _t48 = _t36*_t47;
  const double _t49 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[4];
  const double _t50 = _t2*_t49;
  const double _t51 = ((_hc1[2]) * (_hc1[2]))*_hc2[2];
  const double _t52 = _t35*_t51;
  const double _t53 = _hc2[3]*_t24;
  const double _t54 = _hc1[2]*_t53;
  const double _t55 = 0.16e2*_t54;
  const double _t56 = (0.5e1 / 0.4e1)/pow(_t7, 0.7e1 / 0.2e1);
  const double _t57 = _t3*_t56;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = (0.4e1 / 0.3e1)*_t12*_t3;
  const double _t59 = _hc2[1]*_t58;
  const double _t60 = _hc0[5]*_t59;
  const double _t61 = _hc1[1]*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc1[2]*_hc2[1];
  const double _t63 = _hc0[5]*_t58;
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = _t62*_t64;
  const double _t66 = _t25*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc1[3]*_hc2[1];
  const double _t68 = _t22*_t63;
  const double _t69 = _t67*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _t12*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = 0.4e1*_t70;
  const double _t72 = _hc1[2]*_t36;
  const double _t73 = _t71*_t72;
  const double _t74 = _hc0[5]*_t22*_t73;
  const double _t75 = _t38*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _hc0[5]*_t32;
  const double _t77 = (0.16e2 / 0.3e1)*_hc1[3];
  const double _t78 = _t36*_t77;
  const double _t79 = _t70*_t78;
  const double _t80 = _t49*_t58;
  const double _t81 = _t51*_t71;
  const double _t82 = _t34*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = _hc0[5]*_t70;
  const double _t84 = ((_hc0[5]) * (_hc0[5]));
  const double _t85 = _t58*_t84;
  const double _t86 = _t62*_t85;
  const double _t87 = _t25*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[1]*_t85;
  const double _t89 = _t67*_t88;
  const double _t90 = _hc2[2]*_t17;
  const double _t91 = _hc1[2]*_t90;
  const double _t92 = _t71*_t84*_t91;
  const double _t93 = _t38*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _hc1[4]*_t59;
  const double _t95 = _t22*_t84;
  const double _t96 = 0.8e1*_t54;
  const double _t97 = _t70*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t99 = _t58*_t98;
  const double _t100 = _t67*_t99;
  const double _t101 = _t73*_t98;
  const double _t102 = _t38*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _hc0[1]*_t98;
  const double _t104 = _t70*_t98;
  const double _t105 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t106 = _t105*_t70;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _hc1[1]*_t16;
  const double _t108 = my_piecewise3(_t6, -0.1e1 / 0.4e1*x, 0);
  const double _t109 = -_hc0[15]*_t107 + (0.2e1 / 0.3e1)*_t108*_t19*_t3;
  const double _t110 = _t109*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _hc0[1]*_hc0[15];
  const double _t112 = _t2*_t25;
  const double _t113 = _t18*_t29;
  const double _t114 = -_t108*_t113 - _t111*_t112 - _t111*_t23;
  const double _t115 = _t114*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _hc0[15]*_t33;
  const double _t117 = _hc1[2]*_t37;
  const double _t118 = _hc0[15]*_t117;
  const double _t119 = _t26*_t38;
  const double _t120 = -_hc0[15]*_t119 + (0.1e1 / 0.2e1)*_t108*_t27*_t3*_t41 - _t116*_t22 - _t118*_t22;
  const double _t121 = _t120*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _hc0[15]*_t32;
  const double _t123 = _t1*_t48;
  const double _t124 = _hc0[15]*_t49;
  const double _t125 = 0.16e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _hc0[15]*_hc0[5];
  const double _t127 = -_t112*_t126 - _t126*_t23;
  const double _t128 = _t127*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = _hc0[5]*_t111;
  const double _t130 = _t35*_t91;
  const double _t131 = _t2*_t38;
  const double _t132 = -_t126*_t130 - _t129*_t131 - _t129*_t33;
  const double _t133 = _t132*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _t126*_t22;
  const double _t135 = _t1*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _t131*_t84;
  const double _t137 = -_hc0[15]*_t136 - _t116*_t84 - _t118*_t84;
  const double _t138 = _t137*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _t111*_t84;
  const double _t140 = _t1*_t47*_t90;
  const double _t141 = _hc0[15]*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = ((_hc0[15]) * (_hc0[15]));
  const double _t143 = my_piecewise3(_t6, -0.1e1 / 0.4e1, 0);
  const double _t144 = (_t108 * _t108);
  const double _t145 = -_hc0[25]*_t107 - _t112*_t142 - _t142*_t23 + (0.2e1 / 0.3e1)*_t143*_t19*_t3 - _t144*_t29;
  const double _t146 = _t14*_t145;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _hc0[1]*_hc0[25];
  const double _t148 = _hc0[1]*_t142;
  const double _t149 = -_t112*_t147 - _t113*_t143 - _t130*_t142 - _t131*_t148 + (0.1e1 / 0.2e1)*_t144*_t18*_t3*_t41 - _t147*_t23 - _t148*_t33;
  const double _t150 = _t14*_t149;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t151 = _hc0[25]*_t33;
  const double _t152 = _hc0[25]*_t117;
  const double _t153 = _t142*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _hc0[25]*_hc0[5];
  const double _t155 = _hc0[5]*_t142;
  const double _t156 = -_t112*_t154 - _t117*_t155 - _t131*_t155 - _t154*_t23 - _t155*_t33;
  const double _t157 = _t14*_t156;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _hc0[5]*_t147;
  const double _t159 = _hc0[5]*_t148;
  const double _t160 = _t142*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = _hc0[25]*_t35;
  const double _t162 = _hc0[15]*_t161;
  const double _t163 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t164 = (_t108 * _t108 * _t108);
  const double _t165 = -_t108*_t143*_t28 - _t117*_t163 - _t131*_t163 - _t162*_t25 - _t162*_t62 - _t163*_t33 + (0.1e1 / 0.2e1)*_t164*_t3*_t41;
  const double _t166 = _t14*_t165;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t167 = _t111*_t161;
  const double _t168 = _hc0[1]*_t163;
  const double _t169 = 0.24e2*_hc0[25];
  const double _t170 = _t126*_t161;
  const double _t171 = _hc0[5]*_t163;
  const double _t172 = _t1*_t72;
  const double _t173 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t174 = ((_hc0[25]) * (_hc0[25]))*_t35;
  const double _t175 = _hc0[25]*_t142;
  const double _t176 = _t125*_t175;
  const double _t177 = _t1*_t173;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t178 = _t13*_t9;
  const double _t179 = (0.1e1 / (_t11));
  const double _t180 = (0.1e1 / 0.4e1)*_t179;
  const double _t181 = _t178*_t180;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t182 = _t13*_t180;
  const double _t183 = _t182*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = _t182*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t185 = (0.2e1 / 0.3e1)*_t179;
  const double _t186 = _hc1[1]*_hc2[1]*_t83;
  const double _t187 = _t185*_t186;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _t185*_t83;
  const double _t189 = _hc0[1]*_t188;
  const double _t190 = _t189*_t62;
  const double _t191 = _t189*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t192 = _t188*_t22;
  const double _t193 = 0.2e1*_t179;
  const double _t194 = _t193*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _t185*_t70;
  const double _t196 = _t195*_t84;
  const double _t197 = _t196*_t62;
  const double _t198 = _t196*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = _hc0[1]*_t196;
  const double _t200 = _t70*_t84;
  const double _t201 = _t195*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t202 = _t109*_t182;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _t114*_t182;
  const double _t204 = _t127*_t182;
  const double _t205 = _t145*_t182;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t206 = (0.1e1 / (_t11 * _t11));
  const double _t207 = (0.1e1 / 0.8e1)*_t206;
  const double _t208 = _t178*_t207;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t209 = _t13*_t207;
  const double _t210 = _t20*_t209;
  const double _t211 = (0.1e1 / 0.3e1)*_t206;
  const double _t212 = _t186*_t211;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = _t211*_t62;
  const double _t214 = _hc0[1]*_t83;
  const double _t215 = _t214*_t25;
  const double _t216 = _t200*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _t109*_t209;
  const double _t218 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t219 = (0.3e1 / 0.16e2)*_t218;
  const double _t220 = _t178*_t219;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = _t13*_t219;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t222 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t223 = _t10*_t13;
  const double _t224 = _t223*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t225 = (0.8e1 / 0.3e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _t225*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t227 = _t10*_t179;
  const double _t228 = (0.1e1 / (rs * rs * rs));
  const double _t229 = 0.3e1*_t228;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _t13*_t229;
#endif

  const double f = _t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t21;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t31;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t43;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(-(_t18 * _t18 * _t18 * _t18)*_t57 - _t44*_t45 - _t44*_t50 - _t44*_t52 - _t46*_t48 - _t46*_t55);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_t61;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = -_t65 - _t66;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = -_t69 - _t74 - _t75;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = -_hc1[4]*_t32*_t60 - _t76*_t79 - _t76*_t80 - _t76*_t81 - 0.8e1*_t82*_t83;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = -_t86 - _t87;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = -_t89 - _t92 - _t93;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = -_t22*_t49*_t85 - _t79*_t95 - _t81*_t95 - _t94*_t95 - _t95*_t97;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -_t100 - _t101 - _t102;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = -_hc0[1]*_t49*_t99 - _t103*_t81 - _t103*_t94 - _t103*_t97 - _t104*_t77*_t90;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = -_t105*_t80 - _t105*_t81 - _t105*_t94 - _t106*_t78 - _t106*_t96;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t110;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t115;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t121;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t14*(-_hc0[15]*_t125*_t82 - _t108*_t3*_t40*_t56 - _t122*_t123 - _t122*_t45 - _t122*_t52 - _t124*_t39);
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _t128;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = _t133;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = _t14*(-_hc0[5]*_t124*_t26 - _t123*_t134 - _t134*_t135 - _t134*_t45 - _t134*_t52);
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = _t138;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = _t14*(-_hc0[15]*_t140*_t84 - _t135*_t139 - _t139*_t45 - _t139*_t50 - _t139*_t52);
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = _t14*(-_t123*_t141 - _t135*_t141 - _t141*_t45 - _t141*_t50 - _t141*_t52);
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t146;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t150;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t14*(-_hc0[25]*_t119 - _t123*_t153 - _t135*_t153 - _t142*_t26*_t49 + (0.1e1 / 0.2e1)*_t143*_t27*_t3*_t41 - _t144*_t27*_t57 - _t151*_t22 - _t152*_t22 - _t153*_t45 - _t153*_t52);
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _t157;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = _t14*(-_t130*_t154 - _t131*_t158 - _t135*_t159 - _t140*_t155 - _t158*_t33 - _t159*_t45 - _t159*_t50 - _t159*_t52);
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = _t14*(-_hc0[25]*_t136 - _t123*_t160 - _t135*_t160 - _t151*_t84 - _t152*_t84 - _t160*_t45 - _t160*_t50 - _t160*_t52);
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t166;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _t14*(-_hc0[15]*_t1*_t169*_t91 + (0.3e1 / 0.2e1)*_t108*_t143*_t18*_t3*_t41 - _t135*_t168 - _t140*_t163 - _t164*_t18*_t3*_t56 - _t167*_t38 - _t167*_t67 - _t168*_t45 - _t168*_t50 - _t168*_t52);
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = _t14*(-_t123*_t171 - _t126*_t169*_t172 - _t135*_t171 - _t170*_t38 - _t170*_t67 - _t171*_t45 - _t171*_t50 - _t171*_t52);
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _t14*(-(_t108 * _t108 * _t108 * _t108)*_t57 - (_t143 * _t143)*_t28 + 0.3e1*_t143*_t144*_t3*_t41 - 0.48e2*_t172*_t175 - _t173*_t45 - _t173*_t50 - _t173*_t52 - _t174*_t25 - _t174*_t62 - _t176*_t38 - _t176*_t67 - _t177*_t48 - _t177*_t55);
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t181;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t183;
  out[36] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t184;
  out[37] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t182*_t42;
  out[38] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du = -_t187;
  out[39] = d2f_dz_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du_dt = -_t190 - _t191;
  out[40] = d3f_dz_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du_dt2 = -_t192*_t38 - _t192*_t67 - _t194*_t22*_t83;
  out[41] = d4f_dz_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du2 = -_t197 - _t198;
  out[42] = d3f_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du2_dt = -_t193*_t200*_t91 - _t199*_t38 - _t199*_t67;
  out[43] = d4f_dz_du2_dt;
  const double d4f_dz_du3 = -_t104*_t194 - _t201*_t38 - _t201*_t67;
  out[44] = d4f_dz_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = _t202;
  out[45] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = _t203;
  out[46] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = _t120*_t182;
  out[47] = d4f_dz_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_du = _t204;
  out[48] = d3f_dz_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_du_dt = _t132*_t182;
  out[49] = d4f_dz_dx_du_dt;
  const double d4f_dz_dx_du2 = _t137*_t182;
  out[50] = d4f_dz_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = _t205;
  out[51] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = _t149*_t182;
  out[52] = d4f_dz_dx2_dt;
  const double d4f_dz_dx2_du = _t156*_t182;
  out[53] = d4f_dz_dx2_du;
  const double d4f_dz_dx3 = _t165*_t182;
  out[54] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t208;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_t210;
  out[56] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t209*_t30;
  out[57] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du = _t212;
  out[58] = d3f_dz2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du_dt = _t211*_t215 + _t213*_t214;
  out[59] = d4f_dz2_du_dt;
  const double d4f_dz2_du2 = _t200*_t213 + _t211*_t216;
  out[60] = d4f_dz2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = -_t217;
  out[61] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = -_t114*_t209;
  out[62] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx_du = -_t127*_t209;
  out[63] = d4f_dz2_dx_du;
  const double d4f_dz2_dx2 = -_t145*_t209;
  out[64] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t220;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t20*_t221;
  out[66] = d4f_dz3_dt;
  const double d4f_dz3_du = -0.1e1 / 0.2e1*_t186*_t218;
  out[67] = d4f_dz3_du;
  const double d4f_dz3_dx = _t109*_t221;
  out[68] = d4f_dz3_dx;
  const double d4f_dz4 = -0.15e2 / 0.32e2*_t178/(_t11 * _t11 * _t11 * _t11);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t15*_t222;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t21*_t222;
  out[71] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t222*_t31;
  out[72] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_t222*_t43;
  out[73] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du = _t222*_t61;
  out[74] = d2f_drs_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du_dt = _t222*_t65 + _t222*_t66;
  out[75] = d3f_drs_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du_dt2 = _t222*_t69 + _t222*_t74 + _t222*_t75;
  out[76] = d4f_drs_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du2 = _t222*_t86 + _t222*_t87;
  out[77] = d3f_drs_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du2_dt = _t222*_t89 + _t222*_t92 + _t222*_t93;
  out[78] = d4f_drs_du2_dt;
  const double d4f_drs_du3 = _t100*_t222 + _t101*_t222 + _t102*_t222;
  out[79] = d4f_drs_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = -_t110*_t222;
  out[80] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = -_t115*_t222;
  out[81] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = -_t121*_t222;
  out[82] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_du = -_t128*_t222;
  out[83] = d3f_drs_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_du_dt = -_t133*_t222;
  out[84] = d4f_drs_dx_du_dt;
  const double d4f_drs_dx_du2 = -_t138*_t222;
  out[85] = d4f_drs_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = -_t146*_t222;
  out[86] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = -_t150*_t222;
  out[87] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = -_t157*_t222;
  out[88] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = -_t166*_t222;
  out[89] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t181*_t222;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_t183*_t222;
  out[91] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t184*_t222;
  out[92] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du = _t187*_t222;
  out[93] = d3f_drs_dz_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_du_dt = _t190*_t222 + _t191*_t222;
  out[94] = d4f_drs_dz_du_dt;
  const double d4f_drs_dz_du2 = _t197*_t222 + _t198*_t222;
  out[95] = d4f_drs_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = -_t202*_t222;
  out[96] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = -_t203*_t222;
  out[97] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx_du = -_t204*_t222;
  out[98] = d4f_drs_dz_dx_du;
  const double d4f_drs_dz_dx2 = -_t205*_t222;
  out[99] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t208*_t222;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t210*_t222;
  out[101] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_du = -_t212*_t222;
  out[102] = d4f_drs_dz2_du;
  const double d4f_drs_dz2_dx = _t217*_t222;
  out[103] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = -_t220*_t222;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t224;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t20*_t223;
  out[106] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t223*_t30;
  out[107] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du = -_t186*_t225;
  out[108] = d3f_drs2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du_dt = -_t214*_t226 - _t215*_t225;
  out[109] = d4f_drs2_du_dt;
  const double d4f_drs2_du2 = -_t200*_t226 - _t216*_t225;
  out[110] = d4f_drs2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _t109*_t223;
  out[111] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _t114*_t223;
  out[112] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = _t127*_t223;
  out[113] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = _t145*_t223;
  out[114] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t15*_t227;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _t21*_t227;
  out[116] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_du = -_t227*_t61;
  out[117] = d4f_drs2_dz_du;
  const double d4f_drs2_dz_dx = _t110*_t227;
  out[118] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = -0.1e1 / 0.4e1*_t206*_t224;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t178*_t229;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t20*_t230;
  out[121] = d4f_drs3_dt;
  const double d4f_drs3_du = 0.8e1*_t186*_t228;
  out[122] = d4f_drs3_du;
  const double d4f_drs3_dx = -_t109*_t230;
  out[123] = d4f_drs3_dx;
  const double d4f_drs3_dz = -0.3e1 / 0.2e1*_t178*_t179*_t228;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = 0.12e2*_t178/(rs * rs * rs * rs);
  out[125] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (na * na));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t5 = (na * na * na);
  const double _t6 = (0.1e1 / 0.4e1)/_t5;
  double _hc0[35];
  prhg07_C(p, _t1*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t3*la, _t3*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);

  const double vrho_0 = (0.1e1 / 0.2e1)*_t1*sqrt(na)*(-0.8e1 / 0.3e1*_hc2[0]/sqrt(M_PI) + (0.4e1 / 0.3e1)*sqrt(my_piecewise3(_t6*(-0.4e1*_t4*_t5 - gaa + 0.8e1*na*ta) > 0, 0.2e1*_t2*ta - _t6*gaa, _t4))/M_PI);

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na * na));
  const double _t7 = 0.2e1*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = (0.8e1 / 0.3e1)*_t8;
  const double _t10 = (0.1e1 / (M_PI));
  const double _t11 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t12 = (na * na * na);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / 0.4e1)*_t13;
  const double _t15 = _t14*(-0.4e1*_t11*_t12 - gaa + 0.8e1*na*ta) > 0;
  const double _t16 = sqrt(my_piecewise3(_t15, -_t14*gaa + 0.2e1*_t6*ta, _t11));
  const double _t18 = sqrt(na);
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t20 = 0.4e1*_t13;
  const double _t21 = _t20*ta;
  const double _t24 = (0.1e1 / (_t16));
  const double _t25 = _t19*_t2;
  const double _t27 = _t1*_t2;
  double _hc0[35];
  prhg07_C(p, _t5, _t7*la, _t7*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[35];
  prhg07_C(p, 0, 0, 0, _hc3);
  double _hc4[35];
  prhg07_C(p, _t5, 0, 0, _hc4);
  const double _t17 = _t2*(-_hc2[0]*_t9 + (0.4e1 / 0.3e1)*_t10*_t16);
  const double _t22 = _hc1[1]*_hc2[1];
  const double _t23 = _t22*_t9;
  const double _t26 = _t22*_t8;

  const double vrho_0 = _t17*_t19;
  const double v2rho2_0 = (0.1e1 / 0.4e1)*_t17/_t18 + _t25*((0.2e1 / 0.3e1)*_t10*_t24*my_piecewise3(_t15, -_t21 + (0.3e1 / 0.4e1)*gaa/(na * na * na * na), 0) - _t23*(-_hc3[1]*_t21 - _hc3[5]*_t20*la - 0.3e1 / 0.2e1*_hc4[15]*_t4/pow(na, 0.5e1 / 0.2e1)));
  const double v2rhosigma_0 = _t25*(-0.4e1 / 0.3e1*_hc4[15]*_t26*_t27/_t3 + (0.2e1 / 0.3e1)*_t10*_t24*my_piecewise3(_t15, -_t14, 0));
  const double v2rholapl_0 = -_hc3[5]*_t23*_t27;
  const double v2rhotau_0 = _t25*(-0.16e2 / 0.3e1*_hc3[1]*_t26*_t6 + (0.2e1 / 0.3e1)*_t10*_t24*my_piecewise3(_t15, _t7, 0));

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_SQRT2;
  const double _t3 = pow(na, -0.3e1 / 0.2e1);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na * na));
  const double _t7 = 0.2e1*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = (0.8e1 / 0.3e1)*_t8;
  const double _t10 = (0.1e1 / (M_PI));
  const double _t11 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t12 = (na * na * na);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / 0.4e1)*_t13;
  const double _t15 = _t14*(-0.4e1*_t11*_t12 - gaa + 0.8e1*na*ta) > 0;
  const double _t16 = my_piecewise3(_t15, -_t14*gaa + 0.2e1*_t6*ta, _t11);
  const double _t17 = sqrt(_t16);
  const double _t20 = sqrt(na);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = (0.1e1 / (_t20));
  const double _t23 = (0.1e1 / 0.4e1)*_t22;
  const double _t24 = 0.4e1*_t13;
  const double _t25 = _t24*ta;
  const double _t27 = _t2/pow(na, 0.5e1 / 0.2e1);
  const double _t32 = (0.1e1 / (na * na * na * na));
  const double _t33 = (0.3e1 / 0.4e1)*_t32;
  const double _t34 = my_piecewise3(_t15, -_t25 + _t33*gaa, 0);
  const double _t35 = (0.1e1 / (_t17));
  const double _t37 = _t2*_t21;
  const double _t43 = my_piecewise3(_t15, -_t14, 0);
  const double _t45 = (0.16e2 / 0.3e1)*_t6;
  const double _t46 = my_piecewise3(_t15, _t7, 0);
  const double _t52 = 0.12e2*_t32;
  const double _t53 = gaa/pow(na, 0.5e1);
  const double _t54 = _t2/pow(na, 0.7e1 / 0.2e1);
  const double _t55 = (0.1e1 / 0.3e1)/pow(_t16, 0.3e1 / 0.2e1);
  const double _t56 = _t10*_t55;
  const double _t57 = _t2*_t23;
  const double _t63 = _t10*_t34*_t55;
  const double _t67 = _t13/gaa;
  const double _t72 = (0.16e2 / 0.3e1)*_t54;
  double _hc0[35];
  prhg07_C(p, _t5, _t7*la, _t7*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[35];
  prhg07_C(p, 0, 0, 0, _hc3);
  double _hc4[35];
  prhg07_C(p, _t5, 0, 0, _hc4);
  const double _t18 = -_hc2[0]*_t9 + (0.4e1 / 0.3e1)*_t10*_t17;
  const double _t19 = _t18*_t2;
  const double _t26 = _hc3[5]*la;
  const double _t28 = _hc4[15]*_t1;
  const double _t29 = -_hc3[1]*_t25 - _t24*_t26 - 0.3e1 / 0.2e1*_t27*_t28;
  const double _t30 = _hc2[1]*_t9;
  const double _t31 = _hc1[1]*_t30;
  const double _t36 = (0.2e1 / 0.3e1)*_t10*_t34*_t35 - _t29*_t31;
  const double _t38 = _hc2[1]*_t8;
  const double _t39 = _hc1[1]*_t38;
  const double _t40 = (0.4e1 / 0.3e1)*_t39;
  const double _t41 = _hc4[15]/_t1;
  const double _t42 = _t4*_t41;
  const double _t44 = (0.2e1 / 0.3e1)*_t10*_t35*_t43 - _t40*_t42;
  const double _t47 = -_hc3[1]*_t39*_t45 + (0.2e1 / 0.3e1)*_t10*_t35*_t46;
  const double _t48 = (_t29 * _t29);
  const double _t49 = _hc1[2]*_t30;
  const double _t50 = ((_hc1[1]) * (_hc1[1]))*_hc2[2];
  const double _t51 = _t50*_t9;
  const double _t58 = _hc1[2]*_t38;
  const double _t59 = (0.4e1 / 0.3e1)*_t58;
  const double _t60 = _t29*_t42;
  const double _t61 = _t50*_t8;
  const double _t62 = (0.4e1 / 0.3e1)*_t61;
  const double _t64 = _t29*_t45;
  const double _t65 = _hc3[5]*_t58;
  const double _t66 = _t61*_t64;
  const double _t68 = ((_hc4[15]) * (_hc4[15]))*_t67;
  const double _t69 = _t41*_t54;
  const double _t70 = _hc3[5]*_t69;
  const double _t71 = _hc3[1]*_t69;
  const double _t73 = ((_hc3[5]) * (_hc3[5]))*_t72;
  const double _t74 = _hc3[1]*_t72;
  const double _t75 = (0.32e2 / 0.3e1)*((_hc3[1]) * (_hc3[1]))*_t32;

  const double vrho_0 = _t19*_t21;
  const double v2rho2_0 = _t19*_t23 + _t36*_t37;
  const double v2rhosigma_0 = _t37*_t44;
  const double v2rholapl_0 = -_hc3[5]*_t31*_t4;
  const double v2rhotau_0 = _t37*_t47;
  const double v3rho3_0 = -0.1e1 / 0.8e1*_t18*_t4 + (0.1e1 / 0.2e1)*_t2*_t22*_t36 + _t37*((0.2e1 / 0.3e1)*_t10*_t35*my_piecewise3(_t15, 0.12e2*_t32*ta - 0.3e1*_t53, 0) - _t31*(_hc3[1]*_t52*ta + (0.9e1 / 0.2e1)*_hc3[25]*_t53 + _t26*_t52 + (0.15e2 / 0.4e1)*_t28*_t54) - (_t34 * _t34)*_t56 - _t48*_t49 - _t48*_t51);
  const double v3rho2sigma_0 = _t37*((0.2e1 / 0.3e1)*_t10*_t35*my_piecewise3(_t15, _t33, 0) - _t31*(-0.3e1 / 0.2e1*_hc3[25]*_t32 - 0.3e1 / 0.4e1*_t27*_t41) - _t43*_t63 - _t59*_t60 - _t60*_t62) + _t44*_t57;
  const double v3rho2lapl_0 = -0.4e1 / 0.3e1*_hc3[5]*_t27*_t39 + (0.1e1 / 0.2e1)*_t2*_t20*((0.32e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc3[5]*_t13*_t8 - _hc3[5]*_t66 - _t64*_t65);
  const double v3rho2tau_0 = _t37*((0.32e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc3[1]*_t13*_t8 - _hc3[1]*_t58*_t64 - _hc3[1]*_t66 + (0.2e1 / 0.3e1)*_t10*_t35*my_piecewise3(_t15, -_t24, 0) - _t46*_t63) + _t47*_t57;
  const double v3rhosigma2_0 = _t37*((0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_hc4[15]*_t2*_t3*_t8/pow(gaa, 0.3e1 / 0.2e1) - _hc3[25]*_t40*_t67 - (_t43 * _t43)*_t56 - _t59*_t68 - _t62*_t68);
  const double v3rhosigmalapl_0 = _t37*(-_t49*_t70 - _t51*_t70);
  const double v3rhosigmatau_0 = _t37*(-_t43*_t46*_t56 - _t49*_t71 - _t51*_t71);
  const double v3rholapl2_0 = -_t58*_t73 - _t61*_t73;
  const double v3rholapltau_0 = -_hc3[5]*_t61*_t74 - _t65*_t74;
  const double v3rhotau2_0 = _t37*(-(_t46 * _t46)*_t56 - _t58*_t75 - _t61*_t75);

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += v3rho2lapl_0;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += v3rho2tau_0;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += v3rhosigmalapl_0;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += v3rhosigmatau_0;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += v3rholapl2_0;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += v3rholapltau_0;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += v3rhotau2_0;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_SQRT2;
  const double _t3 = pow(na, -0.3e1 / 0.2e1);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na * na));
  const double _t7 = 0.2e1*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = (0.8e1 / 0.3e1)*_t8;
  const double _t10 = (0.1e1 / (M_PI));
  const double _t11 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t12 = (na * na * na);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / 0.4e1)*_t13;
  const double _t15 = _t14*(-0.4e1*_t11*_t12 - gaa + 0.8e1*na*ta) > 0;
  const double _t16 = my_piecewise3(_t15, -_t14*gaa + 0.2e1*_t6*ta, _t11);
  const double _t17 = sqrt(_t16);
  const double _t20 = sqrt(na);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = (0.1e1 / (_t20));
  const double _t23 = (0.1e1 / 0.4e1)*_t22;
  const double _t25 = 0.4e1*_t13;
  const double _t26 = _t25*ta;
  const double _t30 = pow(na, -0.5e1 / 0.2e1);
  const double _t31 = (0.3e1 / 0.2e1)*_t30;
  const double _t34 = (0.1e1 / (na * na * na * na));
  const double _t35 = (0.3e1 / 0.4e1)*_t34;
  const double _t36 = my_piecewise3(_t15, -_t26 + _t35*gaa, 0);
  const double _t37 = (0.1e1 / (_t17));
  const double _t39 = _t2*_t21;
  const double _t44 = (0.1e1 / (_t1));
  const double _t45 = (0.4e1 / 0.3e1)*_t44;
  const double _t46 = my_piecewise3(_t15, -_t14, 0);
  const double _t49 = (0.16e2 / 0.3e1)*_t6;
  const double _t51 = my_piecewise3(_t15, _t7, 0);
  const double _t53 = (0.1e1 / 0.8e1)*_t4;
  const double _t54 = _t2*_t22;
  const double _t55 = (0.1e1 / 0.2e1)*_t54;
  const double _t61 = 0.12e2*_t34;
  const double _t62 = pow(na, -0.5e1);
  const double _t65 = pow(na, -0.7e1 / 0.2e1);
  const double _t68 = 0.3e1*_t62;
  const double _t69 = my_piecewise3(_t15, 0.12e2*_t34*ta - _t68*gaa, 0);
  const double _t70 = pow(_t16, -0.3e1 / 0.2e1);
  const double _t71 = (0.1e1 / 0.3e1)*_t70;
  const double _t72 = (_t36 * _t36);
  const double _t74 = _t2*_t23;
  const double _t82 = my_piecewise3(_t15, _t35, 0);
  const double _t83 = _t10*_t36;
  const double _t84 = _t71*_t83;
  const double _t93 = my_piecewise3(_t15, -_t25, 0);
  const double _t95 = (0.1e1 / (gaa));
  const double _t97 = (0.4e1 / 0.3e1)*_t13;
  const double _t100 = _t95*_t97;
  const double _t101 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t102 = (_t46 * _t46);
  const double _t103 = _t10*_t71;
  const double _t109 = _t103*_t46;
  const double _t112 = (0.16e2 / 0.3e1)*_t2*_t65;
  const double _t116 = (0.32e2 / 0.3e1)*_t34;
  const double _t118 = (_t51 * _t51);
  const double _t127 = 0.48e2*_t62;
  const double _t128 = _t127*ta;
  const double _t129 = pow(na, -0.6e1);
  const double _t130 = _t129*gaa;
  const double _t131 = pow(na, -0.9e1 / 0.2e1);
  const double _t133 = 0.24e2*_t34;
  const double _t136 = pow(_t16, -0.5e1 / 0.2e1);
  const double _t137 = _t70*_t83;
  const double _t144 = (0.2e1 / 0.3e1)*_t137;
  const double _t145 = 0.32e2*_t34;
  const double _t156 = _t103*_t51;
  const double _t163 = (0.2e1 / 0.3e1)*_t10*_t70;
  const double _t169 = _t131*_t2;
  const double _t174 = (0.1e1 / (gaa * gaa));
  const double _t185 = pow(na, -0.11e2 / 0.2e1);
  const double _t197 = 0.32e2*_t185;
  const double _t198 = (0.32e2 / 0.3e1)*_t2;
  const double _t199 = _t197*_t2;
  double _hc0[35];
  prhg07_C(p, _t5, _t7*la, _t7*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[35];
  prhg07_C(p, 0, 0, 0, _hc3);
  double _hc4[35];
  prhg07_C(p, _t5, 0, 0, _hc4);
  const double _t18 = -_hc2[0]*_t9 + (0.4e1 / 0.3e1)*_t10*_t17;
  const double _t19 = _t18*_t2;
  const double _t24 = _hc2[1]*_t9;
  const double _t27 = _hc3[5]*la;
  const double _t28 = _hc4[15]*_t2;
  const double _t29 = _t1*_t28;
  const double _t32 = -_hc3[1]*_t26 - _t25*_t27 - _t29*_t31;
  const double _t33 = _hc1[1]*_t32;
  const double _t38 = (0.2e1 / 0.3e1)*_t10*_t36*_t37 - _t24*_t33;
  const double _t40 = _hc2[1]*_t8;
  const double _t41 = _hc1[1]*_t40;
  const double _t42 = _hc4[15]*_t4;
  const double _t43 = _t41*_t42;
  const double _t47 = (0.2e1 / 0.3e1)*_t10*_t37*_t46 - _t43*_t45;
  const double _t48 = _hc1[1]*_t24;
  const double _t50 = _hc3[1]*_t41;
  const double _t52 = (0.2e1 / 0.3e1)*_t10*_t37*_t51 - _t49*_t50;
  const double _t56 = (_t32 * _t32);
  const double _t57 = _hc1[2]*_t24;
  const double _t58 = ((_hc1[1]) * (_hc1[1]));
  const double _t59 = _hc2[2]*_t58;
  const double _t60 = _t59*_t9;
  const double _t63 = _hc3[25]*_t62;
  const double _t64 = _t63*gaa;
  const double _t66 = _t29*_t65;
  const double _t67 = _hc3[1]*_t61*ta + _t27*_t61 + (0.9e1 / 0.2e1)*_t64 + (0.15e2 / 0.4e1)*_t66;
  const double _t73 = (0.2e1 / 0.3e1)*_t10*_t37*_t69 - _t10*_t71*_t72 - _t48*_t67 - _t56*_t57 - _t56*_t60;
  const double _t75 = _hc3[25]*_t34;
  const double _t76 = _t28*_t44;
  const double _t77 = -0.3e1 / 0.4e1*_t30*_t76 - 0.3e1 / 0.2e1*_t75;
  const double _t78 = _hc1[2]*_t40;
  const double _t79 = _t42*_t45;
  const double _t80 = _t32*_t79;
  const double _t81 = _t59*_t8;
  const double _t85 = (0.2e1 / 0.3e1)*_t10*_t37*_t82 - _t46*_t84 - _t48*_t77 - _t78*_t80 - _t80*_t81;
  const double _t86 = _hc3[5]*_t41;
  const double _t87 = _t2*_t86;
  const double _t88 = _t32*_t49;
  const double _t89 = _hc3[5]*_t78;
  const double _t90 = _t81*_t88;
  const double _t91 = (0.32e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc3[5]*_t13*_t8 - _hc3[5]*_t90 - _t88*_t89;
  const double _t92 = _hc3[1]*_t78;
  const double _t94 = (0.32e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc3[1]*_t13*_t8 - _hc3[1]*_t90 + (0.2e1 / 0.3e1)*_t10*_t37*_t93 - _t51*_t84 - _t88*_t92;
  const double _t96 = _hc3[25]*_t95;
  const double _t98 = _t96*_t97;
  const double _t99 = ((_hc4[15]) * (_hc4[15]));
  const double _t104 = (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_hc4[15]*_t101*_t2*_t3*_t8 - _t100*_t78*_t99 - _t100*_t81*_t99 - _t102*_t103 - _t41*_t98;
  const double _t105 = _t65*_t76;
  const double _t106 = _hc3[5]*_t105;
  const double _t107 = -_t106*_t57 - _t106*_t60;
  const double _t108 = _hc3[1]*_t105;
  const double _t110 = -_t108*_t57 - _t108*_t60 - _t109*_t51;
  const double _t111 = ((_hc3[5]) * (_hc3[5]));
  const double _t113 = _t112*_t81;
  const double _t114 = _hc3[1]*_hc3[5];
  const double _t115 = ((_hc3[1]) * (_hc3[1]));
  const double _t117 = _t115*_t116;
  const double _t119 = -_t103*_t118 - _t117*_t78 - _t117*_t81;
  const double _t120 = (_t32 * _t32 * _t32);
  const double _t121 = _hc1[3]*_t24;
  const double _t122 = _hc1[2]*_hc2[2]*_t8;
  const double _t123 = _hc1[1]*_t122;
  const double _t124 = 0.8e1*_t123;
  const double _t125 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3];
  const double _t126 = _t125*_t9;
  const double _t132 = _t32*_t57;
  const double _t134 = _hc3[1]*_t133*ta + _t133*_t27 + 0.9e1*_t64 + (0.15e2 / 0.2e1)*_t66;
  const double _t135 = _t32*_t60;
  const double _t138 = _hc1[3]*_t40;
  const double _t139 = _t56*_t79;
  const double _t140 = _t42*_t44;
  const double _t141 = _t125*_t8;
  const double _t142 = _t67*_t79;
  const double _t143 = -_t31*_t76 - 0.3e1*_t75;
  const double _t146 = _t49*_t56;
  const double _t147 = _hc3[5]*_t138;
  const double _t148 = _hc3[5]*_t123;
  const double _t149 = 0.16e2*_t56*_t6;
  const double _t150 = _t141*_t146;
  const double _t151 = _t49*_t67;
  const double _t152 = _hc3[5]*_t81;
  const double _t153 = _hc3[1]*_t138;
  const double _t154 = _hc3[1]*_t123;
  const double _t155 = _hc3[1]*_t81;
  const double _t157 = _t140*_t77;
  const double _t158 = _t32*_t98;
  const double _t159 = _t138*_t32;
  const double _t160 = _t100*_t99;
  const double _t161 = _t122*_t33;
  const double _t162 = _t141*_t32;
  const double _t164 = _t49*_t77;
  const double _t165 = _t106*_t32;
  const double _t166 = 0.8e1*_t161;
  const double _t167 = _hc3[1]*_t32;
  const double _t168 = _t105*_t167;
  const double _t170 = _t111*_t169;
  const double _t171 = _t111*_t116;
  const double _t172 = _t145*_t161;
  const double _t173 = _t114*_t169;
  const double _t175 = 0.2e1*_hc3[25]*_t101*_t131*_t28;
  const double _t176 = ((_hc4[15]) * (_hc4[15]) * (_hc4[15]))*_t169;
  const double _t177 = (0.2e1 / 0.3e1)*_t101*_t176;
  const double _t178 = _hc3[5]*_t95;
  const double _t179 = _t178*_t63;
  const double _t180 = _t62*_t99;
  const double _t181 = _t178*_t180;
  const double _t182 = _hc3[1]*_t95;
  const double _t183 = _t182*_t63;
  const double _t184 = _t180*_t182;
  const double _t186 = _t138*_t185;
  const double _t187 = (0.16e2 / 0.3e1)*_t76;
  const double _t188 = _t111*_t187;
  const double _t189 = _t111*_t185;
  const double _t190 = 0.16e2*_t123*_t76;
  const double _t191 = _t141*_t185;
  const double _t192 = _t147*_t185;
  const double _t193 = _t185*_t190;
  const double _t194 = _t115*_t187;
  const double _t195 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_t2;
  const double _t196 = (0.32e2 / 0.3e1)*_t195;
  const double _t200 = _t191*_t198;
  const double _t201 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t129;
  const double _t202 = (0.64e2 / 0.3e1)*_t201;

  const double vrho_0 = _t19*_t21;
  const double v2rho2_0 = _t19*_t23 + _t38*_t39;
  const double v2rhosigma_0 = _t39*_t47;
  const double v2rholapl_0 = -_hc3[5]*_t4*_t48;
  const double v2rhotau_0 = _t39*_t52;
  const double v3rho3_0 = -_t18*_t53 + _t38*_t55 + _t39*_t73;
  const double v3rho2sigma_0 = _t39*_t85 + _t47*_t74;
  const double v3rho2lapl_0 = (0.1e1 / 0.2e1)*_t2*_t20*_t91 - 0.4e1 / 0.3e1*_t30*_t87;
  const double v3rho2tau_0 = _t39*_t94 + _t52*_t74;
  const double v3rhosigma2_0 = _t104*_t39;
  const double v3rhosigmalapl_0 = _t107*_t39;
  const double v3rhosigmatau_0 = _t110*_t39;
  const double v3rholapl2_0 = -_t111*_t112*_t78 - _t111*_t113;
  const double v3rholapltau_0 = -_hc3[1]*_t112*_t89 - _t113*_t114;
  const double v3rhotau2_0 = _t119*_t39;
  const double v4rho4_0 = (0.3e1 / 0.16e2)*_t19*_t30 - 0.3e1 / 0.8e1*_t38*_t4 + _t39*((0.1e1 / 0.2e1)*_t10*_t136*(_t36 * _t36 * _t36) + (0.2e1 / 0.3e1)*_t10*_t37*my_piecewise3(_t15, -_t128 + 0.15e2*_t130, 0) - _t120*_t121 - _t120*_t124 - _t120*_t126 - _t132*_t134 - _t132*_t67 - _t134*_t135 - _t135*_t67 - _t137*_t69 - _t48*(-_hc3[1]*_t128 - 0.135e3 / 0.4e1*_hc3[25]*_t130 - _t127*_t27 - 0.105e3 / 0.8e1*_t131*_t29)) + (0.3e1 / 0.4e1)*_t54*_t73;
  const double v4rho3sigma_0 = _t39*((0.1e1 / 0.2e1)*_t10*_t136*_t46*_t72 + (0.2e1 / 0.3e1)*_t10*_t37*my_piecewise3(_t15, -_t68, 0) - _t109*_t69 - 0.4e1*_t123*_t140*_t56 - _t132*_t143 - _t135*_t143 - _t138*_t139 - _t139*_t141 - _t142*_t78 - _t142*_t81 - _t144*_t82 - _t48*((0.15e2 / 0.8e1)*_t105 + (0.33e2 / 0.4e1)*_t63)) - _t47*_t53 + _t55*_t85;
  const double v4rho3lapl_0 = _t39*((0.64e2 / 0.3e1)*_hc1[2]*_hc2[1]*_hc3[5]*_t13*_t32*_t8 + (0.64e2 / 0.3e1)*_hc2[2]*_hc3[5]*_t13*_t32*_t58*_t8 - _hc3[5]*_t150 - _t145*_t86 - _t146*_t147 - _t148*_t149 - _t151*_t152 - _t151*_t89) + _t55*_t91 + (0.2e1 / 0.3e1)*_t65*_t87;
  const double v4rho3tau_0 = _t39*((0.64e2 / 0.3e1)*_hc1[2]*_hc2[1]*_hc3[1]*_t13*_t32*_t8 + (0.64e2 / 0.3e1)*_hc2[2]*_hc3[1]*_t13*_t32*_t58*_t8 - _hc3[1]*_t150 + (0.1e1 / 0.2e1)*_t10*_t136*_t51*_t72 + (0.2e1 / 0.3e1)*_t10*_t37*my_piecewise3(_t15, _t61, 0) - _t144*_t93 - _t145*_t50 - _t146*_t153 - _t149*_t154 - _t151*_t155 - _t151*_t92 - _t156*_t69) - _t52*_t53 + _t55*_t94;
  const double v4rho2sigma2_0 = _t104*_t74 + _t39*((0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc4[15]*_t101*_t2*_t3*_t32*_t8 + (0.2e1 / 0.3e1)*_hc2[2]*_hc4[15]*_t101*_t2*_t3*_t32*_t58*_t8 + (0.1e1 / 0.2e1)*_t10*_t102*_t136*_t36 - _t157*_t57 - _t157*_t60 - _t158*_t78 - _t158*_t81 - _t159*_t160 - _t160*_t162 - _t161*_t25*_t95*_t99 - _t163*_t46*_t82 - _t48*((0.3e1 / 0.8e1)*_hc4[15]*_t101*_t2*_t30 - _t35*_t96));
  const double v4rho2sigmalapl_0 = _t107*_t74 + _t39*((0.16e2 / 0.3e1)*_hc1[2]*_hc2[1]*_hc3[5]*_hc4[15]*_t131*_t2*_t44*_t8 + (0.16e2 / 0.3e1)*_hc2[2]*_hc3[5]*_hc4[15]*_t131*_t2*_t44*_t58*_t8 - _t106*_t166 - _t121*_t165 - _t126*_t165 - _t152*_t164 - _t164*_t89);
  const double v4rho2sigmatau_0 = _t110*_t74 + _t39*((0.16e2 / 0.3e1)*_hc1[2]*_hc2[1]*_hc3[1]*_hc4[15]*_t131*_t2*_t44*_t8 + (0.16e2 / 0.3e1)*_hc2[2]*_hc3[1]*_hc4[15]*_t131*_t2*_t44*_t58*_t8 + (0.1e1 / 0.2e1)*_t10*_t136*_t36*_t46*_t51 - _t108*_t166 - _t109*_t93 - _t121*_t168 - _t126*_t168 - _t155*_t164 - _t156*_t82 - _t164*_t92);
  const double v4rho2lapl2_0 = -_t170*_t57 - _t170*_t60 + (0.1e1 / 0.2e1)*_t2*_t20*((0.128e3 / 0.3e1)*_hc1[2]*_hc2[1]*_t111*_t62*_t8 + (0.128e3 / 0.3e1)*_hc2[2]*_t111*_t58*_t62*_t8 - _t111*_t172 - _t159*_t171 - _t162*_t171);
  const double v4rho2lapltau_0 = -_t173*_t57 - _t173*_t60 + (0.1e1 / 0.2e1)*_t2*_t20*((0.128e3 / 0.3e1)*_hc1[2]*_hc2[1]*_hc3[1]*_hc3[5]*_t62*_t8 + (0.128e3 / 0.3e1)*_hc2[2]*_hc3[1]*_hc3[5]*_t58*_t62*_t8 - _t114*_t116*_t162 - _t114*_t172 - _t116*_t147*_t167);
  const double v4rho2tau2_0 = _t119*_t74 + _t39*((0.128e3 / 0.3e1)*_hc1[2]*_hc2[1]*_t115*_t62*_t8 + (0.128e3 / 0.3e1)*_hc2[2]*_t115*_t58*_t62*_t8 + (0.1e1 / 0.2e1)*_t10*_t118*_t136*_t36 - _t115*_t172 - _t117*_t159 - _t117*_t162 - _t163*_t51*_t93);
  const double v4rhosigma3_0 = _t39*(0.2e1*_hc1[1]*_hc2[1]*_hc3[25]*_t13*_t174*_t8 + 0.2e1*_hc1[2]*_hc2[1]*_t13*_t174*_t8*_t99 + 0.2e1*_hc2[2]*_t13*_t174*_t58*_t8*_t99 + (0.1e1 / 0.2e1)*_t10*_t136*(_t46 * _t46 * _t46) - 0.2e1*_t101*_t123*_t176 - _t138*_t177 - _t141*_t177 - _t175*_t78 - _t175*_t81 - _t43/pow(gaa, 0.5e1 / 0.2e1));
  const double v4rhosigma2lapl_0 = _t39*((0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc3[5]*_hc4[15]*_t101*_t2*_t65*_t8 + (0.4e1 / 0.3e1)*_hc2[2]*_hc3[5]*_hc4[15]*_t101*_t2*_t58*_t65*_t8 - _t121*_t181 - _t124*_t181 - _t126*_t181 - _t179*_t57 - _t179*_t60);
  const double v4rhosigma2tau_0 = _t39*((0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc3[1]*_hc4[15]*_t101*_t2*_t65*_t8 + (0.4e1 / 0.3e1)*_hc2[2]*_hc3[1]*_hc4[15]*_t101*_t2*_t58*_t65*_t8 + (0.1e1 / 0.2e1)*_t10*_t102*_t136*_t51 - _t121*_t184 - _t124*_t184 - _t126*_t184 - _t183*_t57 - _t183*_t60);
  const double v4rhosigmalapl2_0 = _t39*(-_t186*_t188 - _t188*_t191 - _t189*_t190);
  const double v4rhosigmalapltau_0 = _t39*(-_hc3[1]*_t187*_t192 - _t114*_t187*_t191 - _t114*_t193);
  const double v4rhosigmatau2_0 = _t39*((0.1e1 / 0.2e1)*_t10*_t118*_t136*_t46 - _t115*_t193 - _t186*_t194 - _t191*_t194);
  const double v4rholapl3_0 = -_t123*_t195*_t197 - _t186*_t196 - _t191*_t196;
  const double v4rholapl2tau_0 = -_hc3[1]*_t111*_t200 - _t111*_t154*_t199 - _t153*_t189*_t198;
  const double v4rholapltau2_0 = -_hc3[5]*_t115*_t200 - _t115*_t148*_t199 - _t115*_t192*_t198;
  const double v4rhotau3_0 = _t39*((0.1e1 / 0.2e1)*_t10*_t136*(_t51 * _t51 * _t51) - 0.64e2*_t123*_t201 - _t138*_t202 - _t141*_t202);

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += v3rho2lapl_0;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += v3rho2tau_0;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += v3rhosigmalapl_0;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += v3rhosigmatau_0;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += v3rholapl2_0;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += v3rholapltau_0;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += v3rhotau2_0;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += v4rho3sigma_0;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += v4rho3lapl_0;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += v4rho3tau_0;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += v4rho2sigma2_0;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += v4rho2sigmalapl_0;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += v4rho2sigmatau_0;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += v4rho2lapl2_0;
  out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += v4rho2lapltau_0;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += v4rho2tau2_0;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += v4rhosigma3_0;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += v4rhosigma2lapl_0;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += v4rhosigma2tau_0;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += v4rhosigmalapl2_0;
  out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += v4rhosigmalapltau_0;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += v4rhosigmatau2_0;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += v4rholapl3_0;
  out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += v4rholapl2tau_0;
  out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += v4rholapltau2_0;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += v4rhotau3_0;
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
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * na));
  const double _t2 = (0.1e1 / (nb * nb));
  const double _t3 = (0.8e1 / 0.3e1)/sqrt(M_PI);
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = (na * na * na);
  const double _t6 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t7 = 0.8e1*_t6;
  const double _t8 = (0.1e1 / 0.8e1)/_t5;
  const double _t9 = (nb * nb * nb);
  const double _t10 = (0.1e1 / 0.8e1)/_t9;
  double _hc0[35];
  prhg07_C(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t1*la, _t1*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[35];
  prhg07_C(p, sqrt(gbb)/pow(nb, 0.3e1 / 0.2e1), _t2*lb, _t2*tb, _hc3);
  double _hc4[5];
  prhg07_y(p, _hc3[0], _hc4);
  double _hc5[5];
  prhg07_v(p, _hc4[0], _hc5);

  const double vrho_0 = sqrt(na)*(-_hc2[0]*_t3 + (0.4e1 / 0.3e1)*_t4*sqrt(my_piecewise3(_t8*(-_t5*_t7 - gaa + 0.8e1*na*ta) > 0, _t1*ta - _t8*gaa, _t6)));
  const double vrho_1 = sqrt(nb)*(-_hc5[0]*_t3 + (0.4e1 / 0.3e1)*_t4*sqrt(my_piecewise3(_t10*(-_t7*_t9 - gbb + 0.8e1*nb*tb) > 0, -_t10*gbb + _t2*tb, _t6)));

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * na));
  const double _t5 = sqrt(gbb);
  const double _t6 = pow(nb, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (nb * nb));
  const double _t9 = sqrt(na);
  const double _t10 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t11 = (0.8e1 / 0.3e1)*_t10;
  const double _t12 = (0.1e1 / (M_PI));
  const double _t13 = (na * na * na);
  const double _t14 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t15 = 0.8e1*_t14;
  const double _t16 = (0.1e1 / (_t13));
  const double _t17 = (0.1e1 / 0.8e1)*_t16;
  const double _t18 = _t17*(-_t13*_t15 - gaa + 0.8e1*na*ta) > 0;
  const double _t19 = sqrt(my_piecewise3(_t18, -_t17*gaa + _t4*ta, _t14));
  const double _t21 = sqrt(nb);
  const double _t22 = (nb * nb * nb);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (0.1e1 / 0.8e1)*_t23;
  const double _t25 = _t24*(-_t15*_t22 - gbb + 0.8e1*nb*tb) > 0;
  const double _t26 = sqrt(my_piecewise3(_t25, -_t24*gbb + _t8*tb, _t14));
  const double _t28 = 0.2e1*_t16;
  const double _t29 = _t28*ta;
  const double _t32 = (0.1e1 / (_t19));
  const double _t33 = 0.2e1*_t23;
  const double _t34 = _t33*tb;
  const double _t37 = (0.1e1 / (_t26));
  const double _t38 = (0.4e1 / 0.3e1)*_t10;
  double _hc0[35];
  prhg07_C(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[35];
  prhg07_C(p, _t7, _t8*lb, _t8*tb, _hc3);
  double _hc4[5];
  prhg07_y(p, _hc3[0], _hc4);
  double _hc5[5];
  prhg07_v(p, _hc4[0], _hc5);
  double _hc6[35];
  prhg07_C(p, 0, 0, 0, _hc6);
  double _hc7[35];
  prhg07_C(p, _t3, 0, 0, _hc7);
  double _hc8[35];
  prhg07_C(p, _t7, 0, 0, _hc8);
  const double _t20 = -_hc2[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t19;
  const double _t27 = -_hc5[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t26;
  const double _t30 = _hc1[1]*_hc2[1];
  const double _t31 = _t11*_t30;
  const double _t35 = _hc4[1]*_hc5[1];
  const double _t36 = _t11*_t35;

  const double vrho_0 = _t20*_t9;
  const double vrho_1 = _t21*_t27;
  const double v2rho2_0 = (0.1e1 / 0.2e1)*_t20/_t9 + _t9*((0.2e1 / 0.3e1)*_t12*_t32*my_piecewise3(_t18, -_t29 + (0.3e1 / 0.8e1)*gaa/(na * na * na * na), 0) - _t31*(-_hc6[1]*_t29 - _hc6[5]*_t28*la - 0.3e1 / 0.2e1*_hc7[15]*_t1/pow(na, 0.5e1 / 0.2e1)));
  const double v2rho2_2 = _t21*((0.2e1 / 0.3e1)*_t12*_t37*my_piecewise3(_t25, -_t34 + (0.3e1 / 0.8e1)*gbb/(nb * nb * nb * nb), 0) - _t36*(-_hc6[1]*_t34 - _hc6[5]*_t33*lb - 0.3e1 / 0.2e1*_hc8[15]*_t5/pow(nb, 0.5e1 / 0.2e1))) + (0.1e1 / 0.2e1)*_t27/_t21;
  const double v2rhosigma_0 = _t9*(-_hc7[15]*_t2*_t30*_t38/_t1 + (0.2e1 / 0.3e1)*_t12*_t32*my_piecewise3(_t18, -_t17, 0));
  const double v2rhosigma_5 = _t21*(-_hc8[15]*_t35*_t38*_t6/_t5 + (0.2e1 / 0.3e1)*_t12*_t37*my_piecewise3(_t25, -_t24, 0));
  const double v2rholapl_0 = -_hc6[5]*_t2*_t31;
  const double v2rholapl_3 = -_hc6[5]*_t36*_t6;
  const double v2rhotau_0 = _t9*(-_hc6[1]*_t31*_t4 + (0.2e1 / 0.3e1)*_t12*_t32*my_piecewise3(_t18, _t4, 0));
  const double v2rhotau_3 = _t21*(-_hc6[1]*_t36*_t8 + (0.2e1 / 0.3e1)*_t12*_t37*my_piecewise3(_t25, _t8, 0));

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += v2rholapl_3;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += v2rhotau_3;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * na));
  const double _t5 = sqrt(gbb);
  const double _t6 = pow(nb, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (nb * nb));
  const double _t9 = sqrt(na);
  const double _t10 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t11 = (0.8e1 / 0.3e1)*_t10;
  const double _t12 = (0.1e1 / (M_PI));
  const double _t13 = (na * na * na);
  const double _t14 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t15 = 0.8e1*_t14;
  const double _t16 = (0.1e1 / (_t13));
  const double _t17 = (0.1e1 / 0.8e1)*_t16;
  const double _t18 = _t17*(-_t13*_t15 - gaa + 0.8e1*na*ta) > 0;
  const double _t19 = my_piecewise3(_t18, -_t17*gaa + _t4*ta, _t14);
  const double _t20 = sqrt(_t19);
  const double _t22 = sqrt(nb);
  const double _t23 = (nb * nb * nb);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / 0.8e1)*_t24;
  const double _t26 = _t25*(-_t15*_t23 - gbb + 0.8e1*nb*tb) > 0;
  const double _t27 = my_piecewise3(_t26, -_t25*gbb + _t8*tb, _t14);
  const double _t28 = sqrt(_t27);
  const double _t30 = (0.1e1 / (_t9));
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t32 = 0.2e1*_t16;
  const double _t33 = _t32*ta;
  const double _t35 = pow(na, -0.5e1 / 0.2e1);
  const double _t40 = (0.1e1 / (na * na * na * na));
  const double _t41 = (0.3e1 / 0.8e1)*_t40;
  const double _t42 = my_piecewise3(_t18, -_t33 + _t41*gaa, 0);
  const double _t43 = (0.1e1 / (_t20));
  const double _t45 = (0.1e1 / (_t22));
  const double _t46 = (0.1e1 / 0.2e1)*_t45;
  const double _t47 = 0.2e1*_t24;
  const double _t48 = _t47*tb;
  const double _t50 = pow(nb, -0.5e1 / 0.2e1);
  const double _t55 = (0.1e1 / (nb * nb * nb * nb));
  const double _t56 = (0.3e1 / 0.8e1)*_t55;
  const double _t57 = my_piecewise3(_t26, -_t48 + _t56*gbb, 0);
  const double _t58 = (0.1e1 / (_t28));
  const double _t62 = (0.4e1 / 0.3e1)*_t10;
  const double _t64 = my_piecewise3(_t18, -_t17, 0);
  const double _t69 = my_piecewise3(_t26, -_t25, 0);
  const double _t72 = my_piecewise3(_t18, _t4, 0);
  const double _t75 = my_piecewise3(_t26, _t8, 0);
  const double _t81 = 0.6e1*_t40;
  const double _t82 = gaa/pow(na, 0.5e1);
  const double _t84 = pow(na, -0.7e1 / 0.2e1);
  const double _t85 = (0.1e1 / 0.3e1)*_t12;
  const double _t86 = _t85/pow(_t19, 0.3e1 / 0.2e1);
  const double _t91 = 0.6e1*_t55;
  const double _t92 = gbb/pow(nb, 0.5e1);
  const double _t93 = pow(nb, -0.7e1 / 0.2e1);
  const double _t94 = _t85/pow(_t27, 0.3e1 / 0.2e1);
  const double _t100 = _t42*_t86;
  const double _t105 = _t57*_t94;
  const double _t113 = (0.2e1 / 0.3e1)/gaa;
  const double _t115 = (0.1e1 / (gbb));
  double _hc0[35];
  prhg07_C(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[35];
  prhg07_C(p, _t7, _t8*lb, _t8*tb, _hc3);
  double _hc4[5];
  prhg07_y(p, _hc3[0], _hc4);
  double _hc5[5];
  prhg07_v(p, _hc4[0], _hc5);
  double _hc6[35];
  prhg07_C(p, 0, 0, 0, _hc6);
  double _hc7[35];
  prhg07_C(p, _t3, 0, 0, _hc7);
  double _hc8[35];
  prhg07_C(p, _t7, 0, 0, _hc8);
  const double _t21 = -_hc2[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t20;
  const double _t29 = -_hc5[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t28;
  const double _t34 = _hc6[5]*la;
  const double _t36 = _hc7[15]*_t1;
  const double _t37 = -_hc6[1]*_t33 - _t32*_t34 - 0.3e1 / 0.2e1*_t35*_t36;
  const double _t38 = _hc2[1]*_t11;
  const double _t39 = _hc1[1]*_t38;
  const double _t44 = (0.2e1 / 0.3e1)*_t12*_t42*_t43 - _t37*_t39;
  const double _t49 = _hc6[5]*lb;
  const double _t51 = _hc8[15]*_t5;
  const double _t52 = -_hc6[1]*_t48 - _t47*_t49 - 0.3e1 / 0.2e1*_t50*_t51;
  const double _t53 = _hc5[1]*_t11;
  const double _t54 = _hc4[1]*_t53;
  const double _t59 = (0.2e1 / 0.3e1)*_t12*_t57*_t58 - _t52*_t54;
  const double _t60 = _hc1[1]*_hc2[1];
  const double _t61 = _hc7[15]/_t1;
  const double _t63 = _t61*_t62;
  const double _t65 = (0.2e1 / 0.3e1)*_t12*_t43*_t64 - _t2*_t60*_t63;
  const double _t66 = _hc4[1]*_hc5[1];
  const double _t67 = _hc8[15]/_t5;
  const double _t68 = _t62*_t67;
  const double _t70 = (0.2e1 / 0.3e1)*_t12*_t58*_t69 - _t6*_t66*_t68;
  const double _t71 = _hc6[1]*_t4;
  const double _t73 = (0.2e1 / 0.3e1)*_t12*_t43*_t72 - _t39*_t71;
  const double _t74 = _hc6[1]*_t8;
  const double _t76 = (0.2e1 / 0.3e1)*_t12*_t58*_t75 - _t54*_t74;
  const double _t77 = (_t37 * _t37);
  const double _t78 = _hc1[2]*_t38;
  const double _t79 = ((_hc1[1]) * (_hc1[1]))*_hc2[2];
  const double _t80 = _t11*_t79;
  const double _t83 = (0.9e1 / 0.4e1)*_hc6[25];
  const double _t87 = (_t52 * _t52);
  const double _t88 = _hc4[2]*_t53;
  const double _t89 = ((_hc4[1]) * (_hc4[1]))*_hc5[2];
  const double _t90 = _t11*_t89;
  const double _t95 = (0.3e1 / 0.4e1)*_hc6[25];
  const double _t96 = _hc1[2]*_hc2[1];
  const double _t97 = _t63*_t96;
  const double _t98 = _t2*_t37;
  const double _t99 = _t63*_t79;
  const double _t101 = _hc4[2]*_hc5[1];
  const double _t102 = _t101*_t68;
  const double _t103 = _t52*_t6;
  const double _t104 = _t68*_t89;
  const double _t106 = (0.4e1 / 0.3e1)*_hc6[5]*_t10;
  const double _t107 = _t37*_t78;
  const double _t108 = _hc6[5]*_t4;
  const double _t109 = _t37*_t80;
  const double _t110 = _t52*_t88;
  const double _t111 = _hc6[5]*_t8;
  const double _t112 = _t52*_t90;
  const double _t114 = ((_hc7[15]) * (_hc7[15]))*_t10*_t113*_t16;
  const double _t116 = (0.2e1 / 0.3e1)*((_hc8[15]) * (_hc8[15]))*_t10*_t115*_t24;
  const double _t117 = _t106*_t61*_t84;
  const double _t118 = _t106*_t67*_t93;
  const double _t119 = _hc6[1]*_t84;
  const double _t120 = _hc6[1]*_t93;
  const double _t121 = ((_hc6[5]) * (_hc6[5]));
  const double _t122 = _t121*_t84;
  const double _t123 = _t121*_t93;
  const double _t124 = _hc6[1]*_hc6[5];
  const double _t125 = _t124*_t84;
  const double _t126 = _t124*_t93;
  const double _t127 = ((_hc6[1]) * (_hc6[1]));
  const double _t128 = _t127*_t40;
  const double _t129 = _t127*_t55;

  const double vrho_0 = _t21*_t9;
  const double vrho_1 = _t22*_t29;
  const double v2rho2_0 = _t21*_t31 + _t44*_t9;
  const double v2rho2_2 = _t22*_t59 + _t29*_t46;
  const double v2rhosigma_0 = _t65*_t9;
  const double v2rhosigma_5 = _t22*_t70;
  const double v2rholapl_0 = -_hc6[5]*_t2*_t39;
  const double v2rholapl_3 = -_hc6[5]*_t54*_t6;
  const double v2rhotau_0 = _t73*_t9;
  const double v2rhotau_3 = _t22*_t76;
  const double v3rho3_0 = -0.1e1 / 0.4e1*_t2*_t21 + _t30*_t44 + _t9*((0.2e1 / 0.3e1)*_t12*_t43*my_piecewise3(_t18, 0.6e1*_t40*ta - 0.3e1 / 0.2e1*_t82, 0) - _t39*(_hc6[1]*_t81*ta + _t34*_t81 + (0.15e2 / 0.4e1)*_t36*_t84 + _t82*_t83) - (_t42 * _t42)*_t86 - _t77*_t78 - _t77*_t80);
  const double v3rho3_3 = _t22*((0.2e1 / 0.3e1)*_t12*_t58*my_piecewise3(_t26, 0.6e1*_t55*tb - 0.3e1 / 0.2e1*_t92, 0) - _t54*(_hc6[1]*_t91*tb + _t49*_t91 + (0.15e2 / 0.4e1)*_t51*_t93 + _t83*_t92) - (_t57 * _t57)*_t94 - _t87*_t88 - _t87*_t90) - 0.1e1 / 0.4e1*_t29*_t6 + _t45*_t59;
  const double v3rho2sigma_0 = _t31*_t65 + _t9*(-_t100*_t64 + (0.2e1 / 0.3e1)*_t12*_t43*my_piecewise3(_t18, _t41, 0) - _t39*(-0.3e1 / 0.4e1*_t35*_t61 - _t40*_t95) - _t97*_t98 - _t98*_t99);
  const double v3rho2sigma_8 = _t22*(-_t102*_t103 - _t103*_t104 - _t105*_t69 + (0.2e1 / 0.3e1)*_t12*_t58*my_piecewise3(_t26, _t56, 0) - _t54*(-0.3e1 / 0.4e1*_t50*_t67 - _t55*_t95)) + _t46*_t70;
  const double v3rho2lapl_0 = -_t106*_t35*_t60 + _t9*((0.16e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc6[5]*_t10*_t16 - _t107*_t108 - _t108*_t109);
  const double v3rho2lapl_5 = -_t106*_t50*_t66 + _t22*((0.16e2 / 0.3e1)*_hc4[1]*_hc5[1]*_hc6[5]*_t10*_t24 - _t110*_t111 - _t111*_t112);
  const double v3rho2tau_0 = _t31*_t73 + _t9*((0.16e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc6[1]*_t10*_t16 - _t100*_t72 - _t107*_t71 - _t109*_t71 + (0.2e1 / 0.3e1)*_t12*_t43*my_piecewise3(_t18, -_t32, 0));
  const double v3rho2tau_5 = _t22*((0.16e2 / 0.3e1)*_hc4[1]*_hc5[1]*_hc6[1]*_t10*_t24 - _t105*_t75 - _t110*_t74 - _t112*_t74 + (0.2e1 / 0.3e1)*_t12*_t58*my_piecewise3(_t26, -_t47, 0)) + _t46*_t76;
  const double v3rhosigma2_0 = _t9*((0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_hc7[15]*_t10*_t2/pow(gaa, 0.3e1 / 0.2e1) - _hc6[25]*_t10*_t113*_t16*_t60 - _t114*_t79 - _t114*_t96 - (_t64 * _t64)*_t86);
  const double v3rhosigma2_11 = _t22*((0.2e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc8[15]*_t10*_t6/pow(gbb, 0.3e1 / 0.2e1) - 0.2e1 / 0.3e1*_hc6[25]*_t10*_t115*_t24*_t66 - _t101*_t116 - _t116*_t89 - (_t69 * _t69)*_t94);
  const double v3rhosigmalapl_0 = _t9*(-_t117*_t79 - _t117*_t96);
  const double v3rhosigmalapl_11 = _t22*(-_t101*_t118 - _t118*_t89);
  const double v3rhosigmatau_0 = _t9*(-_t119*_t97 - _t119*_t99 - _t64*_t72*_t86);
  const double v3rhosigmatau_11 = _t22*(-_t102*_t120 - _t104*_t120 - _t69*_t75*_t94);
  const double v3rholapl2_0 = -_t122*_t78 - _t122*_t80;
  const double v3rholapl2_5 = -_t123*_t88 - _t123*_t90;
  const double v3rholapltau_0 = -_t125*_t78 - _t125*_t80;
  const double v3rholapltau_7 = -_t126*_t88 - _t126*_t90;
  const double v3rhotau2_0 = _t9*(-_t128*_t78 - _t128*_t80 - (_t72 * _t72)*_t86);
  const double v3rhotau2_5 = _t22*(-_t129*_t88 - _t129*_t90 - (_t75 * _t75)*_t94);

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += v2rholapl_3;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += v2rhotau_3;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += v3rho2sigma_8;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += v3rho2lapl_0;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += v3rho2lapl_5;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += v3rho2tau_0;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += v3rho2tau_5;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += v3rhosigma2_11;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += v3rhosigmalapl_0;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += v3rhosigmalapl_11;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += v3rhosigmatau_0;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += v3rhosigmatau_11;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += v3rholapl2_0;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += v3rholapl2_5;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += v3rholapltau_0;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += v3rholapltau_7;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += v3rhotau2_0;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += v3rhotau2_5;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * na));
  const double _t5 = sqrt(gbb);
  const double _t6 = pow(nb, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (nb * nb));
  const double _t9 = sqrt(na);
  const double _t10 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t11 = (0.8e1 / 0.3e1)*_t10;
  const double _t12 = (0.1e1 / (M_PI));
  const double _t13 = (na * na * na);
  const double _t14 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t15 = 0.8e1*_t14;
  const double _t16 = (0.1e1 / (_t13));
  const double _t17 = (0.1e1 / 0.8e1)*_t16;
  const double _t18 = _t17*(-_t13*_t15 - gaa + 0.8e1*na*ta) > 0;
  const double _t19 = my_piecewise3(_t18, -_t17*gaa + _t4*ta, _t14);
  const double _t20 = sqrt(_t19);
  const double _t22 = sqrt(nb);
  const double _t23 = (nb * nb * nb);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / 0.8e1)*_t24;
  const double _t26 = _t25*(-_t15*_t23 - gbb + 0.8e1*nb*tb) > 0;
  const double _t27 = my_piecewise3(_t26, -_t25*gbb + _t8*tb, _t14);
  const double _t28 = sqrt(_t27);
  const double _t30 = (0.1e1 / (_t9));
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t33 = 0.2e1*_t16;
  const double _t34 = _t33*ta;
  const double _t37 = pow(na, -0.5e1 / 0.2e1);
  const double _t38 = (0.3e1 / 0.2e1)*_t37;
  const double _t41 = (0.1e1 / (na * na * na * na));
  const double _t42 = (0.3e1 / 0.8e1)*_t41;
  const double _t43 = my_piecewise3(_t18, -_t34 + _t42*gaa, 0);
  const double _t44 = (0.1e1 / (_t20));
  const double _t46 = (0.1e1 / (_t22));
  const double _t47 = (0.1e1 / 0.2e1)*_t46;
  const double _t49 = 0.2e1*_t24;
  const double _t50 = _t49*tb;
  const double _t53 = pow(nb, -0.5e1 / 0.2e1);
  const double _t54 = (0.3e1 / 0.2e1)*_t53;
  const double _t57 = (0.1e1 / (nb * nb * nb * nb));
  const double _t58 = (0.3e1 / 0.8e1)*_t57;
  const double _t59 = my_piecewise3(_t26, -_t50 + _t58*gbb, 0);
  const double _t60 = (0.1e1 / (_t28));
  const double _t63 = _t10*_t2;
  const double _t65 = (0.1e1 / (_t1));
  const double _t68 = my_piecewise3(_t18, -_t17, 0);
  const double _t71 = _t10*_t6;
  const double _t73 = (0.1e1 / (_t5));
  const double _t76 = my_piecewise3(_t26, -_t25, 0);
  const double _t81 = my_piecewise3(_t18, _t4, 0);
  const double _t84 = my_piecewise3(_t26, _t8, 0);
  const double _t86 = (0.1e1 / 0.4e1)*_t2;
  const double _t92 = 0.6e1*_t41;
  const double _t94 = pow(na, -0.5e1);
  const double _t95 = _t94*gaa;
  const double _t96 = pow(na, -0.7e1 / 0.2e1);
  const double _t99 = (0.3e1 / 0.2e1)*_t94;
  const double _t100 = my_piecewise3(_t18, 0.6e1*_t41*ta - _t99*gaa, 0);
  const double _t101 = (_t43 * _t43);
  const double _t102 = pow(_t19, -0.3e1 / 0.2e1);
  const double _t103 = (0.1e1 / 0.3e1)*_t12;
  const double _t104 = _t102*_t103;
  const double _t106 = (0.1e1 / 0.4e1)*_t6;
  const double _t112 = 0.6e1*_t57;
  const double _t113 = pow(nb, -0.5e1);
  const double _t114 = _t113*gbb;
  const double _t115 = pow(nb, -0.7e1 / 0.2e1);
  const double _t118 = (0.3e1 / 0.2e1)*_t113;
  const double _t119 = my_piecewise3(_t26, -_t118*gbb + 0.6e1*_t57*tb, 0);
  const double _t120 = (_t59 * _t59);
  const double _t121 = pow(_t27, -0.3e1 / 0.2e1);
  const double _t122 = _t103*_t121;
  const double _t130 = my_piecewise3(_t18, _t42, 0);
  const double _t131 = _t104*_t43;
  const double _t137 = my_piecewise3(_t26, _t58, 0);
  const double _t138 = _t122*_t59;
  const double _t152 = my_piecewise3(_t18, -_t33, 0);
  const double _t154 = my_piecewise3(_t26, -_t49, 0);
  const double _t156 = (0.1e1 / (gaa));
  const double _t158 = (0.2e1 / 0.3e1)*_t10;
  const double _t160 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t163 = (_t68 * _t68);
  const double _t165 = (0.1e1 / (gbb));
  const double _t168 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t171 = (_t76 * _t76);
  const double _t182 = _t104*_t68;
  const double _t185 = _t122*_t76;
  const double _t195 = (_t81 * _t81);
  const double _t198 = (_t84 * _t84);
  const double _t202 = 0.8e1*_t10;
  const double _t208 = 0.24e2*_t94;
  const double _t209 = _t208*ta;
  const double _t210 = pow(na, -0.6e1);
  const double _t211 = _t210*gaa;
  const double _t213 = pow(na, -0.9e1 / 0.2e1);
  const double _t214 = 0.12e2*_t41;
  const double _t217 = pow(_t19, -0.5e1 / 0.2e1);
  const double _t218 = _t102*_t43;
  const double _t226 = 0.24e2*_t113;
  const double _t227 = _t226*tb;
  const double _t228 = pow(nb, -0.6e1);
  const double _t229 = _t228*gbb;
  const double _t230 = pow(nb, -0.9e1 / 0.2e1);
  const double _t231 = 0.12e2*_t57;
  const double _t233 = pow(_t27, -0.5e1 / 0.2e1);
  const double _t234 = _t121*_t59;
  const double _t243 = (0.2e1 / 0.3e1)*_t12;
  const double _t244 = _t218*_t243;
  const double _t250 = _t234*_t243;
  const double _t252 = 0.16e2*_t41;
  const double _t258 = 0.16e2*_t57;
  const double _t264 = _t104*_t81;
  const double _t266 = _t122*_t84;
  const double _t271 = _t102*_t243;
  const double _t277 = _t121*_t243;
  const double _t309 = (0.1e1 / (gaa * gaa));
  const double _t312 = (0.1e1 / 0.3e1)*_t10;
  const double _t315 = (0.1e1 / (gbb * gbb));
  const double _t320 = (0.2e1 / 0.3e1)*_t94;
  const double _t326 = (0.2e1 / 0.3e1)*_t113;
  const double _t337 = pow(na, -0.11e2 / 0.2e1);
  const double _t343 = pow(nb, -0.11e2 / 0.2e1);
  double _hc0[35];
  prhg07_C(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[35];
  prhg07_C(p, _t7, _t8*lb, _t8*tb, _hc3);
  double _hc4[5];
  prhg07_y(p, _hc3[0], _hc4);
  double _hc5[5];
  prhg07_v(p, _hc4[0], _hc5);
  double _hc6[35];
  prhg07_C(p, 0, 0, 0, _hc6);
  double _hc7[35];
  prhg07_C(p, _t3, 0, 0, _hc7);
  double _hc8[35];
  prhg07_C(p, _t7, 0, 0, _hc8);
  const double _t21 = -_hc2[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t20;
  const double _t29 = -_hc5[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t28;
  const double _t32 = _hc2[1]*_t11;
  const double _t35 = _hc6[5]*la;
  const double _t36 = _hc7[15]*_t1;
  const double _t39 = -_hc6[1]*_t34 - _t33*_t35 - _t36*_t38;
  const double _t40 = _hc1[1]*_t39;
  const double _t45 = (0.2e1 / 0.3e1)*_t12*_t43*_t44 - _t32*_t40;
  const double _t48 = _hc5[1]*_t11;
  const double _t51 = _hc6[5]*lb;
  const double _t52 = _hc8[15]*_t5;
  const double _t55 = -_hc6[1]*_t50 - _t49*_t51 - _t52*_t54;
  const double _t56 = _hc4[1]*_t55;
  const double _t61 = (0.2e1 / 0.3e1)*_t12*_t59*_t60 - _t48*_t56;
  const double _t62 = _hc1[1]*_hc2[1];
  const double _t64 = _t62*_t63;
  const double _t66 = _hc7[15]*_t65;
  const double _t67 = (0.4e1 / 0.3e1)*_t66;
  const double _t69 = (0.2e1 / 0.3e1)*_t12*_t44*_t68 - _t64*_t67;
  const double _t70 = _hc4[1]*_hc5[1];
  const double _t72 = _t70*_t71;
  const double _t74 = _hc8[15]*_t73;
  const double _t75 = (0.4e1 / 0.3e1)*_t74;
  const double _t77 = (0.2e1 / 0.3e1)*_t12*_t60*_t76 - _t72*_t75;
  const double _t78 = _hc1[1]*_t32;
  const double _t79 = _hc4[1]*_t48;
  const double _t80 = _hc6[1]*_t4;
  const double _t82 = (0.2e1 / 0.3e1)*_t12*_t44*_t81 - _t78*_t80;
  const double _t83 = _hc6[1]*_t8;
  const double _t85 = (0.2e1 / 0.3e1)*_t12*_t60*_t84 - _t79*_t83;
  const double _t87 = (_t39 * _t39);
  const double _t88 = _hc1[2]*_t32;
  const double _t89 = ((_hc1[1]) * (_hc1[1]));
  const double _t90 = _hc2[2]*_t89;
  const double _t91 = _t11*_t87;
  const double _t93 = (0.9e1 / 0.4e1)*_hc6[25];
  const double _t97 = _t36*_t96;
  const double _t98 = _hc6[1]*_t92*ta + _t35*_t92 + _t93*_t95 + (0.15e2 / 0.4e1)*_t97;
  const double _t105 = (0.2e1 / 0.3e1)*_t100*_t12*_t44 - _t101*_t104 - _t78*_t98 - _t87*_t88 - _t90*_t91;
  const double _t107 = (_t55 * _t55);
  const double _t108 = _hc4[2]*_t48;
  const double _t109 = ((_hc4[1]) * (_hc4[1]));
  const double _t110 = _hc5[2]*_t109;
  const double _t111 = _t107*_t11;
  const double _t116 = _t115*_t52;
  const double _t117 = _hc6[1]*_t112*tb + _t112*_t51 + _t114*_t93 + (0.15e2 / 0.4e1)*_t116;
  const double _t123 = -_t107*_t108 - _t110*_t111 - _t117*_t79 + (0.2e1 / 0.3e1)*_t119*_t12*_t60 - _t120*_t122;
  const double _t124 = (0.3e1 / 0.4e1)*_hc6[25];
  const double _t125 = -_t124*_t41 - 0.3e1 / 0.4e1*_t37*_t66;
  const double _t126 = _hc1[2]*_hc2[1];
  const double _t127 = _t126*_t39;
  const double _t128 = _t63*_t67;
  const double _t129 = _t39*_t90;
  const double _t132 = (0.2e1 / 0.3e1)*_t12*_t130*_t44 - _t125*_t78 - _t127*_t128 - _t128*_t129 - _t131*_t68;
  const double _t133 = -_t124*_t57 - 0.3e1 / 0.4e1*_t53*_t74;
  const double _t134 = _hc4[2]*_hc5[1];
  const double _t135 = _t71*_t75;
  const double _t136 = _t135*_t55;
  const double _t139 = -_t110*_t136 + (0.2e1 / 0.3e1)*_t12*_t137*_t60 - _t133*_t79 - _t134*_t136 - _t138*_t76;
  const double _t140 = _hc6[5]*_t10;
  const double _t141 = (0.4e1 / 0.3e1)*_t140;
  const double _t142 = _t39*_t88;
  const double _t143 = _hc6[5]*_t4;
  const double _t144 = _t11*_t90;
  const double _t145 = _t144*_t39;
  const double _t146 = (0.16e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc6[5]*_t10*_t16 - _t142*_t143 - _t143*_t145;
  const double _t147 = _t108*_t55;
  const double _t148 = _hc6[5]*_t8;
  const double _t149 = _t11*_t110;
  const double _t150 = _t149*_t55;
  const double _t151 = (0.16e2 / 0.3e1)*_hc4[1]*_hc5[1]*_hc6[5]*_t10*_t24 - _t147*_t148 - _t148*_t150;
  const double _t153 = (0.16e2 / 0.3e1)*_hc1[1]*_hc2[1]*_hc6[1]*_t10*_t16 + (0.2e1 / 0.3e1)*_t12*_t152*_t44 - _t131*_t81 - _t142*_t80 - _t145*_t80;
  const double _t155 = (0.16e2 / 0.3e1)*_hc4[1]*_hc5[1]*_hc6[1]*_t10*_t24 + (0.2e1 / 0.3e1)*_t12*_t154*_t60 - _t138*_t84 - _t147*_t83 - _t150*_t83;
  const double _t157 = _hc6[25]*_t156;
  const double _t159 = _t157*_t158;
  const double _t161 = ((_hc7[15]) * (_hc7[15]));
  const double _t162 = _t156*_t158*_t16*_t161;
  const double _t164 = (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_hc7[15]*_t10*_t160*_t2 - _t104*_t163 - _t126*_t162 - _t159*_t16*_t62 - _t162*_t90;
  const double _t166 = _hc6[25]*_t165;
  const double _t167 = _t158*_t166;
  const double _t169 = ((_hc8[15]) * (_hc8[15]));
  const double _t170 = _t158*_t165*_t169*_t24;
  const double _t172 = (0.2e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc8[15]*_t10*_t168*_t6 - _t110*_t170 - _t122*_t171 - _t134*_t170 - _t167*_t24*_t70;
  const double _t173 = _t66*_t96;
  const double _t174 = _t141*_t173;
  const double _t175 = -_t126*_t174 - _t174*_t90;
  const double _t176 = _t115*_t74;
  const double _t177 = _t141*_t176;
  const double _t178 = -_t110*_t177 - _t134*_t177;
  const double _t179 = _hc6[1]*_t10;
  const double _t180 = (0.4e1 / 0.3e1)*_t179;
  const double _t181 = _t173*_t180;
  const double _t183 = -_t126*_t181 - _t181*_t90 - _t182*_t81;
  const double _t184 = _t176*_t180;
  const double _t186 = -_t110*_t184 - _t134*_t184 - _t185*_t84;
  const double _t187 = ((_hc6[5]) * (_hc6[5]));
  const double _t188 = _t187*_t96;
  const double _t189 = _t115*_t187;
  const double _t190 = _hc6[1]*_hc6[5];
  const double _t191 = _t190*_t96;
  const double _t192 = _t115*_t190;
  const double _t193 = ((_hc6[1]) * (_hc6[1]));
  const double _t194 = _t193*_t41;
  const double _t196 = -_t104*_t195 - _t144*_t194 - _t194*_t88;
  const double _t197 = _t193*_t57;
  const double _t199 = -_t108*_t197 - _t122*_t198 - _t149*_t197;
  const double _t200 = (_t39 * _t39 * _t39);
  const double _t201 = _hc1[3]*_t32;
  const double _t203 = _hc1[2]*_hc2[2];
  const double _t204 = _hc1[1]*_t203;
  const double _t205 = _t202*_t204;
  const double _t206 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3];
  const double _t207 = _t11*_t206;
  const double _t212 = (0.135e3 / 0.8e1)*_hc6[25];
  const double _t215 = (0.9e1 / 0.2e1)*_hc6[25];
  const double _t216 = _hc6[1]*_t214*ta + _t214*_t35 + _t215*_t95 + (0.15e2 / 0.2e1)*_t97;
  const double _t219 = (_t55 * _t55 * _t55);
  const double _t220 = _hc4[3]*_t48;
  const double _t221 = _hc4[2]*_hc5[2];
  const double _t222 = _hc4[1]*_t221;
  const double _t223 = _t202*_t222;
  const double _t224 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_hc5[3];
  const double _t225 = _t11*_t224;
  const double _t232 = _hc6[1]*_t231*tb + _t114*_t215 + (0.15e2 / 0.2e1)*_t116 + _t231*_t51;
  const double _t235 = (0.33e2 / 0.8e1)*_hc6[25];
  const double _t236 = _hc1[3]*_hc2[1];
  const double _t237 = _t128*_t87;
  const double _t238 = _t204*_t87;
  const double _t239 = 0.4e1*_t66;
  const double _t240 = _t128*_t98;
  const double _t241 = (0.3e1 / 0.2e1)*_hc6[25];
  const double _t242 = -_t241*_t41 - _t38*_t66;
  const double _t245 = _hc4[3]*_hc5[1];
  const double _t246 = _t107*_t135;
  const double _t247 = 0.4e1*_t74;
  const double _t248 = _t117*_t135;
  const double _t249 = -_t241*_t57 - _t54*_t74;
  const double _t251 = _t140*_t62;
  const double _t253 = _t201*_t87;
  const double _t254 = 0.8e1*_t140;
  const double _t255 = _t206*_t91;
  const double _t256 = _t143*_t98;
  const double _t257 = _t140*_t70;
  const double _t259 = _t107*_t220;
  const double _t260 = _t222*_t254;
  const double _t261 = _t111*_t224;
  const double _t262 = _t117*_t148;
  const double _t263 = _t80*_t98;
  const double _t265 = _t117*_t83;
  const double _t267 = _t125*_t2;
  const double _t268 = _t162*_t39;
  const double _t269 = _t203*_t40;
  const double _t270 = _t156*_t161;
  const double _t272 = _t133*_t6;
  const double _t273 = _t167*_t24*_t55;
  const double _t274 = _t170*_t55;
  const double _t275 = _t221*_t56;
  const double _t276 = _t165*_t169;
  const double _t278 = _t125*_t143;
  const double _t279 = _t174*_t39;
  const double _t280 = 0.4e1*_t140;
  const double _t281 = _t173*_t269;
  const double _t282 = _t133*_t148;
  const double _t283 = _t177*_t55;
  const double _t284 = _t176*_t275;
  const double _t285 = _t125*_t80;
  const double _t286 = _t181*_t39;
  const double _t287 = 0.4e1*_t179;
  const double _t288 = _t133*_t83;
  const double _t289 = _t184*_t55;
  const double _t290 = _t10*_t187;
  const double _t291 = (0.4e1 / 0.3e1)*_t290;
  const double _t292 = _t126*_t213;
  const double _t293 = _t213*_t90;
  const double _t294 = _t201*_t39;
  const double _t295 = _t187*_t41;
  const double _t296 = _t202*_t269;
  const double _t297 = _t207*_t39;
  const double _t298 = _t230*_t291;
  const double _t299 = _t220*_t55;
  const double _t300 = _t187*_t57;
  const double _t301 = _t202*_t275;
  const double _t302 = _t225*_t55;
  const double _t303 = _hc6[1]*_t141;
  const double _t304 = _t190*_t41;
  const double _t305 = _hc6[1]*_t140;
  const double _t306 = 0.8e1*_t305;
  const double _t307 = _t230*_t303;
  const double _t308 = _t190*_t57;
  const double _t310 = _hc6[25]*_t10;
  const double _t311 = _hc7[15]*_t160*_t310;
  const double _t313 = ((_hc7[15]) * (_hc7[15]) * (_hc7[15]))*_t160*_t213;
  const double _t314 = _t312*_t313;
  const double _t316 = _hc8[15]*_t168;
  const double _t317 = _t230*_t310;
  const double _t318 = ((_hc8[15]) * (_hc8[15]) * (_hc8[15]))*_t168*_t230;
  const double _t319 = _t312*_t318;
  const double _t321 = _t157*_t320;
  const double _t322 = _t270*_t320;
  const double _t323 = _t140*_t322;
  const double _t324 = 0.2e1*_t140;
  const double _t325 = _t204*_t270*_t94;
  const double _t327 = _t140*_t326;
  const double _t328 = _t166*_t327;
  const double _t329 = _t276*_t327;
  const double _t330 = _t113*_t222*_t276;
  const double _t331 = _t179*_t321;
  const double _t332 = _t179*_t322;
  const double _t333 = 0.2e1*_t179;
  const double _t334 = _t179*_t326;
  const double _t335 = _t166*_t334;
  const double _t336 = _t276*_t334;
  const double _t338 = _t236*_t337;
  const double _t339 = _t291*_t66;
  const double _t340 = _t204*_t337;
  const double _t341 = _t239*_t340;
  const double _t342 = _t206*_t337;
  const double _t344 = _t245*_t343;
  const double _t345 = _t291*_t74;
  const double _t346 = _t222*_t343;
  const double _t347 = _t247*_t346;
  const double _t348 = _t224*_t343;
  const double _t349 = _t303*_t66;
  const double _t350 = _t303*_t74;
  const double _t351 = _t10*_t193;
  const double _t352 = _t351*_t67;
  const double _t353 = _t351*_t75;
  const double _t354 = ((_hc6[5]) * (_hc6[5]) * (_hc6[5]));
  const double _t355 = _t337*_t354;
  const double _t356 = _t343*_t354;
  const double _t357 = _hc6[1]*_t187;
  const double _t358 = _t201*_t337;
  const double _t359 = 0.8e1*_t179*_t187;
  const double _t360 = _t207*_t337;
  const double _t361 = _t343*_t357;
  const double _t362 = _hc6[5]*_t193;
  const double _t363 = _t343*_t362;
  const double _t364 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t365 = _t210*_t364;
  const double _t366 = _t228*_t364;

  const double vrho_0 = _t21*_t9;
  const double vrho_1 = _t22*_t29;
  const double v2rho2_0 = _t21*_t31 + _t45*_t9;
  const double v2rho2_2 = _t22*_t61 + _t29*_t47;
  const double v2rhosigma_0 = _t69*_t9;
  const double v2rhosigma_5 = _t22*_t77;
  const double v2rholapl_0 = -_hc6[5]*_t2*_t78;
  const double v2rholapl_3 = -_hc6[5]*_t6*_t79;
  const double v2rhotau_0 = _t82*_t9;
  const double v2rhotau_3 = _t22*_t85;
  const double v3rho3_0 = _t105*_t9 - _t21*_t86 + _t30*_t45;
  const double v3rho3_3 = -_t106*_t29 + _t123*_t22 + _t46*_t61;
  const double v3rho2sigma_0 = _t132*_t9 + _t31*_t69;
  const double v3rho2sigma_8 = _t139*_t22 + _t47*_t77;
  const double v3rho2lapl_0 = -_t141*_t37*_t62 + _t146*_t9;
  const double v3rho2lapl_5 = -_t141*_t53*_t70 + _t151*_t22;
  const double v3rho2tau_0 = _t153*_t9 + _t31*_t82;
  const double v3rho2tau_5 = _t155*_t22 + _t47*_t85;
  const double v3rhosigma2_0 = _t164*_t9;
  const double v3rhosigma2_11 = _t172*_t22;
  const double v3rhosigmalapl_0 = _t175*_t9;
  const double v3rhosigmalapl_11 = _t178*_t22;
  const double v3rhosigmatau_0 = _t183*_t9;
  const double v3rhosigmatau_11 = _t186*_t22;
  const double v3rholapl2_0 = -_t144*_t188 - _t188*_t88;
  const double v3rholapl2_5 = -_t108*_t189 - _t149*_t189;
  const double v3rholapltau_0 = -_t144*_t191 - _t191*_t88;
  const double v3rholapltau_7 = -_t108*_t192 - _t149*_t192;
  const double v3rhotau2_0 = _t196*_t9;
  const double v3rhotau2_5 = _t199*_t22;
  const double v4rho4_0 = (0.3e1 / 0.2e1)*_t105*_t30 - 0.3e1 / 0.4e1*_t2*_t45 + (0.3e1 / 0.8e1)*_t21*_t37 + _t9*(-_t100*_t12*_t218 + (0.1e1 / 0.2e1)*_t12*_t217*(_t43 * _t43 * _t43) + (0.2e1 / 0.3e1)*_t12*_t44*my_piecewise3(_t18, -_t209 + (0.15e2 / 0.2e1)*_t211, 0) - _t142*_t216 - _t142*_t98 - _t145*_t216 - _t145*_t98 - _t200*_t201 - _t200*_t205 - _t200*_t207 - _t78*(-_hc6[1]*_t209 - _t208*_t35 - _t211*_t212 - 0.105e3 / 0.8e1*_t213*_t36));
  const double v4rho4_4 = (0.3e1 / 0.2e1)*_t123*_t46 + _t22*(-_t117*_t147 - _t117*_t150 - _t119*_t12*_t234 + (0.1e1 / 0.2e1)*_t12*_t233*(_t59 * _t59 * _t59) + (0.2e1 / 0.3e1)*_t12*_t60*my_piecewise3(_t26, -_t227 + (0.15e2 / 0.2e1)*_t229, 0) - _t147*_t232 - _t150*_t232 - _t219*_t220 - _t219*_t223 - _t219*_t225 - _t79*(-_hc6[1]*_t227 - _t212*_t229 - _t226*_t51 - 0.105e3 / 0.8e1*_t230*_t52)) + (0.3e1 / 0.8e1)*_t29*_t53 - 0.3e1 / 0.4e1*_t6*_t61;
  const double v4rho3sigma_0 = _t132*_t30 - _t69*_t86 + _t9*(-_t100*_t182 + (0.1e1 / 0.2e1)*_t101*_t12*_t217*_t68 + (0.2e1 / 0.3e1)*_t12*_t44*my_piecewise3(_t18, -_t99, 0) - _t126*_t240 - _t130*_t244 - _t142*_t242 - _t145*_t242 - _t206*_t237 - _t236*_t237 - _t238*_t239*_t63 - _t240*_t90 - _t78*((0.15e2 / 0.8e1)*_t173 + _t235*_t94));
  const double v4rho3sigma_11 = -_t106*_t77 + _t139*_t46 + _t22*(-_t107*_t222*_t247*_t71 - _t110*_t248 - _t119*_t185 + (0.1e1 / 0.2e1)*_t12*_t120*_t233*_t76 + (0.2e1 / 0.3e1)*_t12*_t60*my_piecewise3(_t26, -_t118, 0) - _t134*_t248 - _t137*_t250 - _t147*_t249 - _t150*_t249 - _t224*_t246 - _t245*_t246 - _t79*(_t113*_t235 + (0.15e2 / 0.8e1)*_t176));
  const double v4rho3lapl_0 = _t146*_t30 + (0.2e1 / 0.3e1)*_t251*_t96 + _t9*((0.32e2 / 0.3e1)*_hc1[2]*_hc2[1]*_hc6[5]*_t10*_t16*_t39 + (0.32e2 / 0.3e1)*_hc2[2]*_hc6[5]*_t10*_t16*_t39*_t89 - _t143*_t253 - _t143*_t255 - _t144*_t256 - _t238*_t254*_t4 - _t251*_t252 - _t256*_t88);
  const double v4rho3lapl_7 = (0.2e1 / 0.3e1)*_t115*_t257 + _t151*_t46 + _t22*((0.32e2 / 0.3e1)*_hc4[2]*_hc5[1]*_hc6[5]*_t10*_t24*_t55 + (0.32e2 / 0.3e1)*_hc5[2]*_hc6[5]*_t10*_t109*_t24*_t55 - _t107*_t260*_t8 - _t108*_t262 - _t148*_t259 - _t148*_t261 - _t149*_t262 - _t257*_t258);
  const double v4rho3tau_0 = _t153*_t30 - _t82*_t86 + _t9*((0.32e2 / 0.3e1)*_hc1[2]*_hc2[1]*_hc6[1]*_t10*_t16*_t39 + (0.32e2 / 0.3e1)*_hc2[2]*_hc6[1]*_t10*_t16*_t39*_t89 - _t100*_t264 + (0.1e1 / 0.2e1)*_t101*_t12*_t217*_t81 + (0.2e1 / 0.3e1)*_t12*_t44*my_piecewise3(_t18, _t92, 0) - _t144*_t263 - _t152*_t244 - _t179*_t252*_t62 - _t205*_t80*_t87 - _t253*_t80 - _t255*_t80 - _t263*_t88);
  const double v4rho3tau_7 = -_t106*_t85 + _t155*_t46 + _t22*((0.32e2 / 0.3e1)*_hc4[2]*_hc5[1]*_hc6[1]*_t10*_t24*_t55 + (0.32e2 / 0.3e1)*_hc5[2]*_hc6[1]*_t10*_t109*_t24*_t55 - _t107*_t223*_t83 - _t108*_t265 - _t119*_t266 + (0.1e1 / 0.2e1)*_t12*_t120*_t233*_t84 + (0.2e1 / 0.3e1)*_t12*_t60*my_piecewise3(_t26, _t112, 0) - _t149*_t265 - _t154*_t250 - _t179*_t258*_t70 - _t259*_t83 - _t261*_t83);
  const double v4rho2sigma2_0 = _t164*_t31 + _t9*((0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc7[15]*_t10*_t160*_t2*_t39 + (0.2e1 / 0.3e1)*_hc2[2]*_hc7[15]*_t10*_t160*_t2*_t39*_t89 - _t10*_t269*_t270*_t33 + (0.1e1 / 0.2e1)*_t12*_t163*_t217*_t43 - _t127*_t159*_t16 - _t129*_t159*_t16 - _t130*_t271*_t68 - _t144*_t267*_t66 - _t206*_t268 - _t236*_t268 - _t267*_t66*_t88 - _t78*((0.3e1 / 0.8e1)*_hc7[15]*_t160*_t37 - _t157*_t42));
  const double v4rho2sigma2_17 = _t172*_t47 + _t22*((0.2e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc8[15]*_t10*_t168*_t55*_t6 + (0.2e1 / 0.3e1)*_hc5[2]*_hc8[15]*_t10*_t109*_t168*_t55*_t6 - _t10*_t275*_t276*_t49 - _t108*_t272*_t74 - _t110*_t273 + (0.1e1 / 0.2e1)*_t12*_t171*_t233*_t59 - _t134*_t273 - _t137*_t277*_t76 - _t149*_t272*_t74 - _t224*_t274 - _t245*_t274 - _t79*((0.3e1 / 0.8e1)*_hc8[15]*_t168*_t53 - _t166*_t58));
  const double v4rho2sigmalapl_0 = _t175*_t31 + _t9*((0.8e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc6[5]*_hc7[15]*_t10*_t213*_t65 + (0.8e1 / 0.3e1)*_hc2[2]*_hc6[5]*_hc7[15]*_t10*_t213*_t65*_t89 - _t144*_t278 - _t206*_t279 - _t236*_t279 - _t278*_t88 - _t280*_t281);
  const double v4rho2sigmalapl_17 = _t178*_t47 + _t22*((0.8e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc6[5]*_hc8[15]*_t10*_t230*_t73 + (0.8e1 / 0.3e1)*_hc5[2]*_hc6[5]*_hc8[15]*_t10*_t109*_t230*_t73 - _t108*_t282 - _t149*_t282 - _t224*_t283 - _t245*_t283 - _t280*_t284);
  const double v4rho2sigmatau_0 = _t183*_t31 + _t9*((0.8e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc6[1]*_hc7[15]*_t10*_t213*_t65 + (0.8e1 / 0.3e1)*_hc2[2]*_hc6[1]*_hc7[15]*_t10*_t213*_t65*_t89 + (0.1e1 / 0.2e1)*_t12*_t217*_t43*_t68*_t81 - _t130*_t264 - _t144*_t285 - _t152*_t182 - _t206*_t286 - _t236*_t286 - _t281*_t287 - _t285*_t88);
  const double v4rho2sigmatau_17 = _t186*_t47 + _t22*((0.8e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc6[1]*_hc8[15]*_t10*_t230*_t73 + (0.8e1 / 0.3e1)*_hc5[2]*_hc6[1]*_hc8[15]*_t10*_t109*_t230*_t73 - _t108*_t288 + (0.1e1 / 0.2e1)*_t12*_t233*_t59*_t76*_t84 - _t137*_t266 - _t149*_t288 - _t154*_t185 - _t224*_t289 - _t245*_t289 - _t284*_t287);
  const double v4rho2lapl2_0 = -_t291*_t292 - _t291*_t293 + _t9*((0.32e2 / 0.3e1)*_hc1[2]*_hc2[1]*_t10*_t187*_t94 + (0.32e2 / 0.3e1)*_hc2[2]*_t10*_t187*_t89*_t94 - _t294*_t295 - _t295*_t296 - _t295*_t297);
  const double v4rho2lapl2_8 = -_t110*_t298 - _t134*_t298 + _t22*((0.32e2 / 0.3e1)*_hc4[2]*_hc5[1]*_t10*_t113*_t187 + (0.32e2 / 0.3e1)*_hc5[2]*_t10*_t109*_t113*_t187 - _t299*_t300 - _t300*_t301 - _t300*_t302);
  const double v4rho2lapltau_0 = -_t292*_t303 - _t293*_t303 + _t9*((0.32e2 / 0.3e1)*_hc1[2]*_hc2[1]*_hc6[1]*_hc6[5]*_t10*_t94 + (0.32e2 / 0.3e1)*_hc2[2]*_hc6[1]*_hc6[5]*_t10*_t89*_t94 - _t269*_t306*_t41 - _t294*_t304 - _t297*_t304);
  const double v4rho2lapltau_11 = -_t110*_t307 - _t134*_t307 + _t22*((0.32e2 / 0.3e1)*_hc4[2]*_hc5[1]*_hc6[1]*_hc6[5]*_t10*_t113 + (0.32e2 / 0.3e1)*_hc5[2]*_hc6[1]*_hc6[5]*_t10*_t109*_t113 - _t275*_t306*_t57 - _t299*_t308 - _t302*_t308);
  const double v4rho2tau2_0 = _t196*_t31 + _t9*((0.32e2 / 0.3e1)*_hc1[2]*_hc2[1]*_t10*_t193*_t94 + (0.32e2 / 0.3e1)*_hc2[2]*_t10*_t193*_t89*_t94 + (0.1e1 / 0.2e1)*_t12*_t195*_t217*_t43 - _t152*_t271*_t81 - _t194*_t294 - _t194*_t296 - _t194*_t297);
  const double v4rho2tau2_8 = _t199*_t47 + _t22*((0.32e2 / 0.3e1)*_hc4[2]*_hc5[1]*_t10*_t113*_t193 + (0.32e2 / 0.3e1)*_hc5[2]*_t10*_t109*_t113*_t193 + (0.1e1 / 0.2e1)*_t12*_t198*_t233*_t59 - _t154*_t277*_t84 - _t197*_t299 - _t197*_t301 - _t197*_t302);
  const double v4rhosigma3_0 = _t9*(_hc1[1]*_hc2[1]*_hc6[25]*_t10*_t16*_t309 + _hc1[2]*_hc2[1]*_t10*_t16*_t161*_t309 + _hc2[2]*_t10*_t16*_t161*_t309*_t89 - _hc7[15]*_t64/pow(gaa, 0.5e1 / 0.2e1) - _t10*_t204*_t313 + (0.1e1 / 0.2e1)*_t12*_t217*(_t68 * _t68 * _t68) - _t206*_t314 - _t236*_t314 - _t292*_t311 - _t293*_t311);
  const double v4rhosigma3_19 = _t22*(_hc4[1]*_hc5[1]*_hc6[25]*_t10*_t24*_t315 + _hc4[2]*_hc5[1]*_t10*_t169*_t24*_t315 + _hc5[2]*_t10*_t109*_t169*_t24*_t315 - _hc8[15]*_t72/pow(gbb, 0.5e1 / 0.2e1) - _t10*_t222*_t318 - _t110*_t316*_t317 + (0.1e1 / 0.2e1)*_t12*_t233*(_t76 * _t76 * _t76) - _t134*_t316*_t317 - _t224*_t319 - _t245*_t319);
  const double v4rhosigma2lapl_0 = _t9*((0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc6[5]*_hc7[15]*_t10*_t160*_t96 + (0.2e1 / 0.3e1)*_hc2[2]*_hc6[5]*_hc7[15]*_t10*_t160*_t89*_t96 - _t126*_t140*_t321 - _t140*_t321*_t90 - _t206*_t323 - _t236*_t323 - _t324*_t325);
  const double v4rhosigma2lapl_23 = _t22*((0.2e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc6[5]*_hc8[15]*_t10*_t115*_t168 + (0.2e1 / 0.3e1)*_hc5[2]*_hc6[5]*_hc8[15]*_t10*_t109*_t115*_t168 - _t110*_t328 - _t134*_t328 - _t224*_t329 - _t245*_t329 - _t324*_t330);
  const double v4rhosigma2tau_0 = _t9*((0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_hc6[1]*_hc7[15]*_t10*_t160*_t96 + (0.2e1 / 0.3e1)*_hc2[2]*_hc6[1]*_hc7[15]*_t10*_t160*_t89*_t96 + (0.1e1 / 0.2e1)*_t12*_t163*_t217*_t81 - _t126*_t331 - _t206*_t332 - _t236*_t332 - _t325*_t333 - _t331*_t90);
  const double v4rhosigma2tau_23 = _t22*((0.2e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc6[1]*_hc8[15]*_t10*_t115*_t168 + (0.2e1 / 0.3e1)*_hc5[2]*_hc6[1]*_hc8[15]*_t10*_t109*_t115*_t168 - _t110*_t335 + (0.1e1 / 0.2e1)*_t12*_t171*_t233*_t84 - _t134*_t335 - _t224*_t336 - _t245*_t336 - _t330*_t333);
  const double v4rhosigmalapl2_0 = _t9*(-_t290*_t341 - _t338*_t339 - _t339*_t342);
  const double v4rhosigmalapl2_17 = _t22*(-_t290*_t347 - _t344*_t345 - _t345*_t348);
  const double v4rhosigmalapltau_0 = _t9*(-_t305*_t341 - _t338*_t349 - _t342*_t349);
  const double v4rhosigmalapltau_23 = _t22*(-_t305*_t347 - _t344*_t350 - _t348*_t350);
  const double v4rhosigmatau2_0 = _t9*((0.1e1 / 0.2e1)*_t12*_t195*_t217*_t68 - _t338*_t352 - _t341*_t351 - _t342*_t352);
  const double v4rhosigmatau2_17 = _t22*((0.1e1 / 0.2e1)*_t12*_t198*_t233*_t76 - _t344*_t353 - _t347*_t351 - _t348*_t353);
  const double v4rholapl3_0 = -_t201*_t355 - _t205*_t355 - _t207*_t355;
  const double v4rholapl3_7 = -_t220*_t356 - _t223*_t356 - _t225*_t356;
  const double v4rholapl2tau_0 = -_t340*_t359 - _t357*_t358 - _t357*_t360;
  const double v4rholapl2tau_11 = -_t220*_t361 - _t225*_t361 - _t346*_t359;
  const double v4rholapltau2_0 = -_t193*_t254*_t340 - _t358*_t362 - _t360*_t362;
  const double v4rholapltau2_11 = -_t193*_t260*_t343 - _t220*_t363 - _t225*_t363;
  const double v4rhotau3_0 = _t9*((0.1e1 / 0.2e1)*_t12*_t217*(_t81 * _t81 * _t81) - _t201*_t365 - _t205*_t365 - _t207*_t365);
  const double v4rhotau3_7 = _t22*((0.1e1 / 0.2e1)*_t12*_t233*(_t84 * _t84 * _t84) - _t220*_t366 - _t223*_t366 - _t225*_t366);

  out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += v2rholapl_3;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += v2rhotau_3;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += v3rho2sigma_8;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += v3rho2lapl_0;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += v3rho2lapl_5;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += v3rho2tau_0;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += v3rho2tau_5;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += v3rhosigma2_11;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += v3rhosigmalapl_0;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += v3rhosigmalapl_11;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += v3rhosigmatau_0;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += v3rhosigmatau_11;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += v3rholapl2_0;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += v3rholapl2_5;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += v3rholapltau_0;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += v3rholapltau_7;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += v3rhotau2_0;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += v3rhotau2_5;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += v4rho4_4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += v4rho3sigma_0;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += v4rho3sigma_11;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += v4rho3lapl_0;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += v4rho3lapl_7;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += v4rho3tau_0;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += v4rho3tau_7;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += v4rho2sigma2_0;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += v4rho2sigma2_17;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += v4rho2sigmalapl_0;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += v4rho2sigmalapl_17;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += v4rho2sigmatau_0;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += v4rho2sigmatau_17;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += v4rho2lapl2_0;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += v4rho2lapl2_8;
  out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += v4rho2lapltau_0;
  out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += v4rho2lapltau_11;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += v4rho2tau2_0;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += v4rho2tau2_8;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += v4rhosigma3_0;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += v4rhosigma3_19;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += v4rhosigma2lapl_0;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += v4rhosigma2lapl_23;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += v4rhosigma2tau_0;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += v4rhosigma2tau_23;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += v4rhosigmalapl2_0;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += v4rhosigmalapl2_17;
  out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += v4rhosigmalapltau_0;
  out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 23] += v4rhosigmalapltau_23;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += v4rhosigmatau2_0;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += v4rhosigmatau2_17;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += v4rholapl3_0;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += v4rholapl3_7;
  out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += v4rholapl2tau_0;
  out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += v4rholapl2tau_11;
  out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += v4rholapltau2_0;
  out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += v4rholapltau2_11;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += v4rhotau3_0;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += v4rhotau3_7;
}
#endif
