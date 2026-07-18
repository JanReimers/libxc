/*
  Generated from python/mgga_exc/mgga_x_regtm.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_regtm
*/

#ifndef _MGGA_X_REGTM_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void regtm_f(const xc_func_type *p, double a, double p_, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = (_t1 * _t1 * _t1);
  const double _t3 = (a * a);
  const double _t4 = 2.1756250000000001*_t3 + 0.1e1;
  const double _t5 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t6 = exp(-0.3e1*p_);
  const double _t7 = _t5*_t6;
  const double _t8 = _t2*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (_t1 * _t1);
  const double _t10 = _t7*_t9;
  const double _t11 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t12 = _t11*_t6;
  const double _t13 = _t12*_t2;
  const double _t14 = 6.5268750000000004*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 58.741875000000007*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 176.22562500000004*a;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = 0.2e1*a - 0.2e1;
  const double _t18 = _t17*_t7;
  const double _t19 = _t12*_t9;
  const double _t20 = _t19*a;
  const double _t21 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t22 = _t2*_t6;
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 213.00048632812502*_t23;
  const double _t26 = _t6*_t9;
  const double _t27 = _t21*_t3;
  const double _t28 = _t26*_t27;
  const double _t29 = pow(_t4, -0.9e1 / 0.2e1);
  const double _t30 = _t29*(a * a * a);
  const double _t31 = _t22*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _t12*_t17;
#endif

  const double f = _t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = -0.3e1*_t8;
  out[1] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = 0.9e1*_t8;
  out[2] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = -0.27e2*_t8;
  out[3] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_4 = 0.81e2*_t8;
  out[4] = d4f_dp_4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.3e1*_t10 - _t14*a;
  out[5] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da_dp_ = 0.9e1*_t10 + 19.580625000000001*_t13*a;
  out[6] = d2f_da_dp_;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da_dp_2 = -0.27e2*_t10 - _t15*a;
  out[7] = d3f_da_dp_2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da_dp_3 = 0.81e2*_t10 + _t13*_t16;
  out[8] = d4f_da_dp_3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_t14 - 0.3e1*_t18 + 39.161250000000003*_t20 + 71.000162109375012*_t24;
  out[9] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da2_dp_ = 19.580625000000001*_t11*_t2*_t6 + 0.9e1*_t17*_t5*_t6 - 117.48375000000001*_t20 - _t25*_t3;
  out[10] = d3f_da2_dp_;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da2_dp_2 = -_t15 - 0.27e2*_t18 + 352.45125000000007*_t20 + 639.00145898437506*_t24;
  out[11] = d4f_da2_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 58.741875000000007*_t11*_t17*_t6*a + 58.741875000000007*_t11*_t6*_t9 + 213.00048632812502*_t2*_t21*_t6*a - 639.00145898437506*_t28 - 1081.2880938244632*_t31 - 0.6e1*_t7;
  out[12] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da3_dp_ = -_t16*_t32 - 176.22562500000004*_t19 - 639.00145898437506*_t23*a + 1917.0043769531253*_t28 + 3243.8642814733894*_t31 + 0.18e2*_t7;
  out[13] = d4f_da3_dp_;
  const double d4f_da4 = 156.64500000000001*_t12*a - 1278.0029179687504*_t17*_t27*_t6 - 2556.0058359375007*_t21*_t26*a - 6487.7285629467788*_t22*_t29*_t3 + 21172.29668214163*_t22*(a * a * a * a)/pow(_t4, 0.11e2 / 0.2e1) + _t25 + 12975.457125893558*_t26*_t30 + 117.48375000000001*_t32;
  out[14] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void regtm_zp(const xc_func_type *p, double a, double p_, double *out) {

  double _hc0[15];
  regtm_f(p, a, p_, _hc0);
  const double _t1 = _hc0[0] + p_;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.3e1 / 0.5e1)*_t2;
  const double _t4 = _t3*a + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = -_hc0[1] - 0.1e1;
  const double _t6 = (0.1e1 / (_t1 * _t1));
  const double _t7 = (0.3e1 / 0.5e1)*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = _t9*a;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc0[2]*_t7;
  const double _t12 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t13 = (_t5 * _t5);
  const double _t14 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t15 = (a * a);
  const double _t16 = _t14*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = (0.18e2 / 0.25e2)*_t17;
  const double _t19 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t20 = _t19*_t5;
  const double _t21 = -0.2e1*_hc0[1] - 0.2e1;
  const double _t22 = (0.3e1 / 0.5e1)*_t21;
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[3]*_t7;
  const double _t25 = (0.6e1 / 0.5e1)*_hc0[2];
  const double _t26 = _t19*_t21;
  const double _t27 = _t25*_t26;
  const double _t28 = _t20*_t25;
  const double _t29 = _t12*_t16;
  const double _t30 = (0.54e2 / 0.25e2)*_t29;
  const double _t31 = _hc0[2]*_t5;
  const double _t32 = pow(_t1, -0.6e1);
  const double _t33 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t34 = (a * a * a);
  const double _t35 = (_t5 * _t5 * _t5);
  const double _t36 = _t33*_t34*_t35;
  const double _t37 = pow(_t1, -0.5e1);
  const double _t38 = _t17*_t37;
  const double _t39 = -0.3e1*_hc0[1] - 0.3e1;
  const double _t40 = _t12*_t39;
  const double _t41 = _t22*_t40;
  const double _t42 = _t41*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _t7*a;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = ((_hc0[2]) * (_hc0[2]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (0.18e2 / 0.5e1)*a;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t19*_t45;
  const double _t47 = (0.9e1 / 0.5e1)*_t26;
  const double _t48 = (0.6e1 / 0.5e1)*_hc0[3];
  const double _t49 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _t13*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t32*_t34;
  const double _t52 = (0.9e1 / 0.5e1)*_t21;
  const double _t53 = _t40*_t52;
  const double _t54 = (0.12e2 / 0.5e1)*_t40;
  const double _t55 = _t10*_t31;
  const double _t56 = _t12*_t52;
  const double _t57 = _t36/pow(_t1, 0.7e1);
  const double _t58 = (0.18e2 / 0.5e1)*_hc0[2];
  const double _t59 = -0.4e1*_hc0[1] - 0.4e1;
  const double _t60 = _t37*_t59;
  const double _t61 = _t21*_t37;
  const double _t62 = _t18*_t32;
  const double _t63 = _t62*(-0.5e1*_hc0[1] - 0.5e1);
  const double _t64 = _t37*a;
  const double _t65 = _t39*_t59*_t64;
  const double _t66 = _t22*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _hc0[5]*_t43 - _t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = (0.6e1 / 0.5e1)*_t6;
  const double _t69 = _t5*_t68;
  const double _t70 = _t14*_t67;
  const double _t71 = _t70*a;
  const double _t72 = _hc0[5]*_t19;
  const double _t73 = _t72*a;
  const double _t74 = _hc0[6]*_t43 + _t22*_t73 - _t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc0[2]*_t68;
  const double _t76 = _hc0[5]*_t6;
  const double _t77 = _t76*a;
  const double _t78 = _t12*_t15;
  const double _t79 = _t50*_t78;
  const double _t80 = (0.6e1 / 0.5e1)*_t21;
  const double _t81 = _t20*_t80;
  const double _t82 = _t14*_t74;
  const double _t83 = (0.12e2 / 0.5e1)*_t6;
  const double _t84 = _t5*_t83*a;
  const double _t85 = _hc0[6]*a;
  const double _t86 = (0.6e1 / 0.5e1)*_t26;
  const double _t87 = _hc0[5]*_t41*a + _hc0[7]*_t43 + _t11 - _t23 - _t25*_t73 + _t85*_t86;
  const double _t88 = _t68*a;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.12e2 / 0.5e1)*_t26;
  const double _t90 = _hc0[2]*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _t33*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = (0.54e2 / 0.25e2)*_t13*_t15*_t91;
  const double _t93 = _hc0[2]*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[5]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t94*a;
  const double _t96 = _t45*_t5*_t6;
  const double _t97 = _t19*_t85;
  const double _t98 = _hc0[2]*_hc0[5];
  const double _t99 = _t98*a;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t100 = _hc0[5]*_t68;
  const double _t101 = ((_hc0[5]) * (_hc0[5]));
  const double _t102 = _t101*_t19;
  const double _t103 = _t102*a;
  const double _t104 = _hc0[9]*_t43 + _t100 - 0.6e1 / 0.5e1*_t103;
  const double _t105 = _t100*a - 0.6e1 / 0.5e1*_t2;
  const double _t106 = _t105*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t104*_t14;
  const double _t108 = _t107*a;
  const double _t109 = (0.9e1 / 0.5e1)*_t6;
  const double _t110 = _t109*_t5;
  const double _t111 = _t105*_t91;
  const double _t112 = _t111*a;
  const double _t113 = _hc0[6]*_t68;
  const double _t114 = (0.6e1 / 0.5e1)*_t94;
  const double _t115 = _t113*a + _t114*a - _t69;
  const double _t116 = (0.12e2 / 0.5e1)*_t19;
  const double _t117 = _hc0[5]*_t85;
  const double _t118 = _hc0[9]*a;
  const double _t119 = _t118*_t19;
  const double _t120 = _t101*_t40;
  const double _t121 = _t120*a;
  const double _t122 = _hc0[10]*_t43 + _t113 + _t114 - _t116*_t117 + _t119*_t22 - 0.6e1 / 0.5e1*_t121;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _hc0[9]*_t6;
  const double _t124 = _t49*_t67;
  const double _t125 = _t105*_t33*_t96;
  const double _t126 = 0.2e1*_t115;
  const double _t127 = _hc0[7]*_t68;
  const double _t128 = _t116*_t98;
  const double _t129 = _hc0[5]*_t40;
  const double _t130 = _t129*_t80;
  const double _t131 = _t116*a;
  const double _t132 = _t101*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = (0.12e2 / 0.5e1)*_t76;
  const double _t134 = _hc0[9]*_t88 - 0.12e2 / 0.5e1*_t103 + _t133;
  const double _t135 = 0.2e1*_t106;
  const double _t136 = _hc0[9]*_t109;
  const double _t137 = (0.18e2 / 0.5e1)*_t102;
  const double _t138 = _hc0[9]*_t72;
  const double _t139 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t140 = _t12*_t139;
  const double _t141 = _hc0[12]*_t43 + _t136 - _t137 - _t138*_t45 + _t140*_t45;
  const double _t142 = -0.9e1 / 0.5e1*_t2 + (0.9e1 / 0.5e1)*_t77;
  const double _t143 = _t105*_t142;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t124*_t143;
  const double _t145 = _t142*_t91;
  const double _t146 = _t143*_t33;
  const double _t147 = (0.36e2 / 0.5e1)*_t72;
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = -_t10*_t8;
  out[1] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = _t10*_t11 - _t10*_t23 + _t12*_t18;
  out[2] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = _t10*_t24 + _t10*_t27 + _t10*_t28 - _t10*_t42 - _t30*_t31 - 0.162e3 / 0.125e3*_t32*_t36 + _t38*(-0.72e2 / 0.25e2*_hc0[1] - 0.72e2 / 0.25e2) + _t38*(-0.36e2 / 0.25e2*_hc0[1] - 0.36e2 / 0.25e2);
  out[3] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_4 = _hc0[2]*_t10*_t53 - 0.144e3 / 0.25e2*_hc0[2]*_t38 + (0.972e3 / 0.125e3)*_hc0[2]*_t50*_t51 + _hc0[3]*_t10*_t47 - 0.72e2 / 0.25e2*_hc0[3]*_t29*_t5 + _hc0[4]*_t43*_t9 + _t10*_t20*_t48 - 0.72e2 / 0.25e2*_t16*_t31*_t61 - _t16*_t5*_t58*_t60 + _t21*_t39*_t62 + _t21*_t63 + _t30*_t44 - _t44*_t46*_t9 - _t5*_t66*_t9 + _t54*_t55 + _t55*_t56 + _t57*((0.324e3 / 0.125e3)*_hc0[1] + 0.324e3 / 0.125e3) + _t57*((0.648e3 / 0.125e3)*_hc0[1] + 0.648e3 / 0.125e3) + _t57*((0.972e3 / 0.125e3)*_hc0[1] + 0.972e3 / 0.125e3) + _t59*_t63 + (0.1944e4 / 0.625e3)*_t49*(_t5 * _t5 * _t5 * _t5)*(a * a * a * a)/pow(_t1, 0.8e1);
  out[4] = d4f_dp_4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t67*_t9;
  out[5] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da_dp_ = -_t69*_t71 + _t74*_t9;
  out[6] = d2f_da_dp_;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da_dp_2 = _t71*_t75 - _t71*_t81 + _t79*(-0.162e3 / 0.125e3*_t2 + (0.162e3 / 0.125e3)*_t77) - _t82*_t84 + _t87*_t9;
  out[7] = d3f_da_dp_2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da_dp_3 = _hc0[3]*_t70*_t88 - _t14*_t87*_t96 - _t20*_t21*_t45*_t82 + (0.12e2 / 0.5e1)*_t20*_t90 - 0.162e3 / 0.25e2*_t31*_t78*_t91 + _t35*_t49*_t51*((0.1944e4 / 0.625e3)*_t2 - 0.1944e4 / 0.625e3*_t77) - _t40*_t5*_t71*_t80 + _t6*_t82*_t93 + _t60*_t92 + _t61*_t92 + _t79*((0.486e3 / 0.125e3)*_t6*_t85 + (0.162e3 / 0.25e2)*_t6*((0.3e1 / 0.5e1)*_hc0[1] + 0.3e1 / 0.5e1) + (0.486e3 / 0.125e3)*_t95) + _t89*_t90 + _t9*(_hc0[5]*_t66 + _hc0[7]*_t47*a + _hc0[8]*_t43 + _t24 + _t27 + _t28 - _t42 - _t48*_t73 + _t53*_t85 - _t54*_t99 - _t56*_t99 - _t58*_t97);
  out[8] = d4f_da_dp_3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t104*_t9 + _t106*_t67;
  out[9] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da2_dp_ = _t106*_t74 - _t108*_t69 - _t110*_t112 + _t115*_t70 + _t122*_t9;
  out[10] = d3f_da2_dp_;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da2_dp_2 = _hc0[2]*_t109*_t112 + (0.108e3 / 0.25e2)*_t105*_t124*_t13*_t78 + _t106*_t87 + _t108*_t75 - _t108*_t81 - _t112*_t20*_t52 - _t115*_t91*_t96 - _t122*_t14*_t84 - _t125*_t74 + _t126*_t82 + _t70*(_t127*a - _t128*a + _t130*a + _t75 - _t81 + _t85*_t89) + _t79*(-0.324e3 / 0.125e3*_t103 + (0.162e3 / 0.125e3)*_t123*a + (0.324e3 / 0.125e3)*_t76) + _t9*(_hc0[10]*_t86*a + _hc0[11]*_t43 - _hc0[5]*_hc0[7]*_t131 - ((_hc0[6]) * (_hc0[6]))*_t131 + _hc0[6]*_t89 - 0.6e1 / 0.5e1*_t101*_t65 - 0.24e2 / 0.5e1*_t117*_t40 + _t118*_t41 - _t119*_t25 + _t127 - _t128 + _t130 + _t132*_t93);
  out[11] = d4f_da2_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t104*_t135 + _t134*_t70 + _t141*_t9 + _t143*_t91;
  out[12] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da3_dp_ = -_t104*_t125 + _t107*_t126 - _t110*_t134*_t91*a + _t111*(_t109*_t85 - _t110 + (0.9e1 / 0.5e1)*_t95) + _t115*_t145 + _t122*_t135 + _t134*_t82 - _t14*_t141*_t69*a - _t144*_t84 + _t146*_t74 + _t70*(_hc0[10]*_t88 + _hc0[6]*_t83 + _t118*_t86 - 0.12e2 / 0.5e1*_t121 - 0.24e2 / 0.5e1*_t72*_t85 + (0.12e2 / 0.5e1)*_t94) + _t9*(_hc0[10]*_t109 - _hc0[10]*_t45*_t72 + _hc0[12]*_t19*_t22*a + _hc0[13]*_t43 - _hc0[6]*_t147 - _hc0[9]*_t129*_t45 + _hc0[9]*_t47 - 0.18e2 / 0.5e1*_hc0[9]*_t97 - 0.18e2 / 0.5e1*_t120 + (0.54e2 / 0.5e1)*_t132*_t85 + _t139*_t45*_t60);
  out[13] = d4f_da3_dp_;
  const double d4f_da4 = 0.3e1*_t104*_t146 + 0.3e1*_t106*_t141 + 0.3e1*_t107*_t134 + _t111*(_t136*a - _t137*a + (0.18e2 / 0.5e1)*_t76) + 0.2e1*_t134*_t145 + _t144*(_t133*a - 0.12e2 / 0.5e1*_t2) + _t70*(_hc0[12]*_t88 - 0.36e2 / 0.5e1*_t102 - _t118*_t147 + (0.18e2 / 0.5e1)*_t123 + (0.36e2 / 0.5e1)*_t140*a) + _t9*((0.12e2 / 0.5e1)*_hc0[12]*_t6 - 0.24e2 / 0.5e1*_hc0[12]*_t73 + (0.3e1 / 0.5e1)*_hc0[14]*_t6*a - 0.72e2 / 0.5e1*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t64 - ((_hc0[9]) * (_hc0[9]))*_t46 + (0.108e3 / 0.5e1)*_hc0[9]*_t101*_t12*a + (0.72e2 / 0.5e1)*_t12*_t139 - 0.72e2 / 0.5e1*_t138);
  out[14] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void regtm_w(const xc_func_type *p, double zp, double *out) {

  const double _t1 = (zp * zp * zp);
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (zp * zp);
  const double _t5 = 0.3e1*_t1 + _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.9e1*_t4 + 0.2e1*zp;
  const double _t7 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t8 = _t5*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.18e2*zp + 0.2e1;
  const double _t10 = 0.12e2*_t8;
  const double _t11 = _t4*_t7;
  const double _t12 = (zp * zp * zp * zp);
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t6*_t7;
  const double _t15 = pow(zp, 0.6e1);
  const double _t16 = pow(_t2, -0.5e1);
  const double _t17 = _t16*_t5;
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzp = _t3*_t6 - 0.6e1*_t4*_t8;
  out[1] = df_dzp;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzp2 = -_t10*zp - 0.12e2*_t11*_t6 + 0.54e2*_t12*_t13*_t5 + _t3*_t9;
  out[2] = d2f_dzp2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzp3 = 0.324e3*_t1*_t13*_t5 - _t10 - 0.18e2*_t11*_t9 + 0.162e3*_t12*_t13*_t6 - 0.36e2*_t14*zp - 0.648e3*_t15*_t17 + 0.18e2*_t3;
  out[3] = d3f_dzp3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzp4 = 0.1296e4*_t1*_t13*_t6 - 0.432e3*_t11 + 0.324e3*_t12*_t13*_t9 + 0.1080e4*_t13*_t4*_t5 - 0.48e2*_t14 - 0.2592e4*_t15*_t16*_t6 - 0.7776e4*_t17*pow(zp, 0.5e1) - 0.72e2*_t7*_t9*zp + 0.9720e4*_t5*pow(zp, 0.8e1)/pow(_t2, 0.6e1);
  out[4] = d4f_dzp4;
#endif
}

GPU_DEVICE_FUNCTION static inline void regtm_one_minus_w(const xc_func_type *p, double zp, double *out) {

  const double _t1 = 0.1e1 - zp;
  const double _t2 = (zp * zp * zp);
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = (zp * zp * zp * zp);
  const double _t6 = pow(zp, 0.5e1);
  const double _t7 = -_t2 - _t5 - _t6 + zp + 0.1e1;
  const double _t8 = _t4*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (zp * zp);
  const double _t10 = -0.4e1*_t2 - 0.5e1*_t5 - 0.3e1*_t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t12 = _t11*_t7;
  const double _t13 = _t1*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = 0.12e2*_t9;
  const double _t15 = -_t14 - 0.20e2*_t2 - 0.6e1*zp;
  const double _t16 = _t15*_t4;
  const double _t17 = 0.12e2*_t13;
  const double _t18 = _t10*_t11;
  const double _t19 = _t1*_t18;
  const double _t20 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t21 = _t20*_t7;
  const double _t22 = _t21*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = -0.60e2*_t9 - 0.24e2*zp - 0.6e1;
  const double _t24 = _t11*_t9;
  const double _t25 = _t15*_t24;
  const double _t26 = pow(zp, 0.6e1);
  const double _t27 = pow(_t3, -0.5e1);
  const double _t28 = _t27*_t7;
  const double _t29 = _t26*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t20*_t5;
  const double _t31 = _t1*_t10;
#endif

  const double f = _t1*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzp = _t1*_t10*_t4 - 0.6e1*_t13*_t9 - _t8;
  out[1] = df_dzp;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzp2 = _t1*_t16 + 0.54e2*_t1*_t22 - 0.2e1*_t10*_t4 + _t12*_t14 - _t14*_t19 - _t17*zp;
  out[2] = d2f_dzp2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzp3 = 0.162e3*_t1*_t10*_t20*_t5 + 0.324e3*_t1*_t2*_t20*_t7 + _t1*_t23*_t4 - 0.18e2*_t1*_t25 - 0.648e3*_t1*_t29 + 0.36e2*_t10*_t11*_t9 + 0.36e2*_t11*_t7*zp - 0.3e1*_t16 - _t17 - 0.36e2*_t19*zp - 0.162e3*_t22;
  out[3] = d3f_dzp3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzp4 = -0.72e2*_t1*_t11*_t15*zp + 0.324e3*_t1*_t15*_t30 + 0.1080e4*_t1*_t21*_t9 - 0.24e2*_t1*_t23*_t24 - 0.7776e4*_t1*_t28*_t6 + _t1*_t4*(-0.120e3*zp - 0.24e2) + 0.9720e4*_t1*_t7*pow(zp, 0.8e1)/pow(_t3, 0.6e1) - 0.648e3*_t10*_t30 + 0.48e2*_t12 + 0.144e3*_t18*zp - 0.48e2*_t19 + 0.1296e4*_t2*_t20*_t31 - 0.1296e4*_t2*_t21 - 0.4e1*_t23*_t4 + 0.72e2*_t25 - 0.2592e4*_t26*_t27*_t31 + 0.2592e4*_t29;
  out[4] = d4f_dzp4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_p_pf(const xc_func_type *p, double x2, double *out) {

  const double _t1 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = _t1*x2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t1;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = 0;
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_y_pf(const xc_func_type *p, double x2, double *out) {

  double _hc0[5];
  tm_p_pf(p, x2, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = 0.13927823999999997*_hc0[1];
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = 0;
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_f0_pf(const xc_func_type *p, double x2, double *out) {

  double _hc0[5];
  tm_y_pf(p, x2, _hc0);
  const double _t1 = 79.873000000000005*((_hc0[0]) * (_hc0[0])) + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 15.974600000000002*_hc0[0];
  const double _t3 = _hc0[1]*_t2 + (0.70e2 / 0.27e2)*_hc0[1];
  const double _t4 = pow(_t1, -0.9e1 / 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[1]) * (_hc0[1]));
  const double _t6 = _hc0[2]*_t2 + (0.70e2 / 0.27e2)*_hc0[2] + 15.974600000000002*_t5;
  const double _t7 = 143.7714*_hc0[0];
  const double _t8 = -_hc0[1]*_t7 - 0.70e2 / 0.3e1*_hc0[1];
  const double _t9 = pow(_t1, -0.19e2 / 0.10e2);
  const double _t10 = _t3*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc0[2];
  const double _t12 = _hc0[3]*_t2 + (0.70e2 / 0.27e2)*_hc0[3] + 47.923800000000007*_t11;
  const double _t13 = -_hc0[2]*_t7 - 0.70e2 / 0.3e1*_hc0[2] - 143.7714*_t5;
  const double _t14 = _t8*_t9;
  const double _t15 = 303.51740000000001*_hc0[0];
  const double _t16 = -_hc0[1]*_t15 - 0.1330e4 / 0.27e2*_hc0[1];
  const double _t17 = pow(_t1, -0.29e2 / 0.10e2);
  const double _t18 = _t17*_t3*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.3e1*_t6;
  const double _t20 = _t16*_t17;
#endif

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t3*_t4;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _t10*_t8 + _t4*_t6;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _t10*_t13 + _t12*_t4 + 0.2e1*_t14*_t6 + _t16*_t18;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = _t10*(-_hc0[3]*_t7 - 0.70e2 / 0.3e1*_hc0[3] - 431.31420000000003*_t11) + 0.3e1*_t12*_t14 + _t13*_t19*_t9 + 0.2e1*_t13*_t20*_t3 + _t18*(-_hc0[2]*_t15 - 0.1330e4 / 0.27e2*_hc0[2] - 303.51740000000001*_t5) + _t19*_t20*_t8 + _t4*(63.898400000000009*_hc0[1]*_hc0[3] + 47.923800000000007*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t2 + (0.70e2 / 0.27e2)*_hc0[4]) + _t16*_t3*_t8*(-463.26339999999999*_hc0[0]*_hc0[1] - 0.2030e4 / 0.27e2*_hc0[1])/pow(_t1, 0.39e2 / 0.10e2);
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_R_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[5];
  tm_p_pf(p, x2, _hc0);
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = 0.0065930453703703694*_t2;

  const double f = 1.5346398666666663*_hc0[0] + (0.5e1 / 0.9e1)*_t2*(0.043662396000000027*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.14554132000000009*t) - _t3*x2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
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
  const double df_dx2 = 1.5346398666666663*_hc0[1] - _t3;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = 0;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_fx_DME_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[5];
  tm_f0_pf(p, x2, _hc0);
  double _hc1[15];
  tm_R_pf(p, x2, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.7e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.2e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = pow(_hc0[0], -0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = (0.28e2 / 0.9e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc0[2]*_t4;
  const double _t8 = (0.28e2 / 0.9e1)*_t7;
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = pow(_hc0[0], -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[3]*_t4;
  const double _t12 = (0.28e2 / 0.9e1)*_t11;
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = pow(_hc0[0], -0.7e1);
  const double _t15 = _t13*_t14;
  const double _t16 = (0.280e3 / 0.3e1)*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _hc0[1]*_hc0[3];
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t19 = ((_hc0[2]) * (_hc0[2]));
#endif

  const double f = _hc1[0]*_t2 + (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t2;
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
  const double df_dx2 = -_hc0[1]*_t3 - _hc1[0]*_t6 + (0.7e1 / 0.9e1)*_hc1[5]*_t1;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = -_hc1[1]*_t6;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -_hc0[2]*_t3 + (0.140e3 / 0.9e1)*_hc1[0]*_t10*_t9 - _hc1[0]*_t8 - 0.56e2 / 0.9e1*_hc1[5]*_t5 + (0.7e1 / 0.9e1)*_hc1[9]*_t1 + 0.6e1*_t1*_t9;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = (0.140e3 / 0.9e1)*_hc1[1]*_t10*_t9 - _hc1[1]*_t8;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.140e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t10 + 0.18e2*_hc0[1]*_hc0[2]*_t1 - _hc0[3]*_t3 - _hc1[0]*_t12 - _hc1[0]*_t16 + (0.7e1 / 0.9e1)*_hc1[12]*_t1 + (0.140e3 / 0.3e1)*_hc1[5]*_t10*_t9 - 0.28e2 / 0.3e1*_hc1[5]*_t7 - 0.28e2 / 0.3e1*_hc1[9]*_t5 - 0.24e2*_t13*_t4;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = (0.140e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[1]*_t10 - _hc1[1]*_t12 - _hc1[1]*_t16;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = (0.560e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[5]*_t10 - 0.560e3*_hc0[2]*_hc1[0]*_t14*_t9 - 0.28e2 / 0.9e1*_hc0[4]*_hc1[0]*_t4 - _hc0[4]*_t3 + (0.560e3 / 0.9e1)*_hc1[0]*_t10*_t17 + (0.140e3 / 0.3e1)*_hc1[0]*_t10*_t19 - 0.112e3 / 0.9e1*_hc1[12]*_t5 + _hc1[14]*_t2 - 0.112e3 / 0.9e1*_hc1[5]*_t11 - 0.1120e4 / 0.3e1*_hc1[5]*_t15 + (0.280e3 / 0.3e1)*_hc1[9]*_t10*_t9 - 0.56e2 / 0.3e1*_hc1[9]*_t7 + 0.24e2*_t1*_t17 + 0.18e2*_t1*_t19 + 0.120e3*_t10*_t18 - 0.144e3*_t7*_t9 + (0.1960e4 / 0.3e1)*_hc1[0]*_t18/pow(_hc0[0], 0.8e1);
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_pf(const xc_func_type *p, double x2, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;

  const double f = _t2*(t - 0.1e1 / 0.8e1*x2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2;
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
  const double df_dx2 = -0.5e1 / 0.72e2*_t1;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = 0;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_w_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[15];
  mgga_alpha_pf(p, x2, t, _hc0);
  double _hc1[5];
  tm_p_pf(p, x2, _hc1);
  double _hc2[15];
  regtm_zp(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[5];
  regtm_w(p, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[1]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = _hc2[9]*_t2;
  const double _t4 = ((_hc2[5]) * (_hc2[5]));
  const double _t5 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t7 = _hc2[12]*_t6;
  const double _t8 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t6;
  const double _t9 = 0.3e1*_hc3[2];
  const double _t10 = _hc2[5]*_hc2[9]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc0[5]*_hc2[5] + _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[5]*_hc2[9];
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = _hc1[1]*_hc2[6];
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = _t14 + _t16;
  const double _t18 = _hc3[2]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc3[2]*_t17;
  const double _t20 = 0.2e1*_t1;
  const double _t21 = _hc0[5]*_hc2[12];
  const double _t22 = _t2*_t21;
  const double _t23 = _hc1[1]*_hc2[10];
  const double _t24 = _t2*_t23;
  const double _t25 = _t22 + _t24;
  const double _t26 = _hc3[3]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _hc0[5]*_hc2[14];
  const double _t28 = _hc1[1]*_hc2[13];
  const double _t29 = _hc3[3]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (_t12 * _t12);
  const double _t31 = _hc0[5]*(_t13 + _t15);
  const double _t32 = _hc1[1]*(_hc0[5]*_hc2[6] + _hc1[1]*_hc2[2]);
  const double _t33 = _t31 + _t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc3[3]*_t30;
  const double _t35 = 0.2e1*_t14 + 0.2e1*_t16;
  const double _t36 = _hc3[2]*_t33;
  const double _t37 = _hc0[5]*(_hc0[1]*_t21 + _hc0[1]*_t23);
  const double _t38 = _hc0[5]*_hc2[10];
  const double _t39 = _hc1[1]*_hc2[7];
  const double _t40 = _hc1[1]*(_hc0[1]*_t38 + _hc0[1]*_t39);
  const double _t41 = _t37 + _t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc3[2]*_t1;
  const double _t43 = _hc0[5]*_hc2[13];
  const double _t44 = _hc1[1]*_hc2[11];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (_t12 * _t12 * _t12);
  const double _t46 = 0.2e1*_t31 + 0.2e1*_t32;
  const double _t47 = _t38 + _t39;
  const double _t48 = _hc0[5]*(_hc0[5]*(_t21 + _t23) + _hc1[1]*_t47);
  const double _t49 = _hc1[1]*(_hc0[5]*_t47 + _hc1[1]*(_hc0[5]*_hc2[7] + _hc1[1]*_hc2[3]));
  const double _t50 = _t48 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t1*_t29;
  const double _t52 = _hc0[1]*_t43 + _hc0[1]*_t44;
  const double _t53 = _hc0[5]*_hc2[11];
  const double _t54 = _hc1[1]*_hc2[8];
  const double _t55 = _t43 + _t44;
  const double _t56 = _t53 + _t54;
  const double _t57 = _hc0[5]*_t55 + _hc1[1]*_t56;
#endif

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc3[1]*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc3[1]*_t3 + _hc3[2]*_t5;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc3[1]*_t7 + _hc3[3]*_t8 + _t10*_t9;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.4e1*_hc2[12]*_hc2[5]*_hc3[2]*_t11 + _hc2[14]*_hc3[1]*_t11 + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_hc3[4]*_t11 + ((_hc2[9]) * (_hc2[9]))*_t11*_t9 + 0.6e1*_hc2[9]*_hc3[3]*_t11*_t4;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc3[1]*_t12;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc3[1]*_t17 + _t1*_t18;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc3[1]*_t25 + _t12*_t26 + _t18*_t3 + _t19*_t20;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _hc3[1]*(_t27*_t6 + _t28*_t6) + _hc3[4]*_t12*_t8 + _t1*_t25*_t9 + 0.3e1*_t10*_t29 + 0.3e1*_t17*_t26 + _t18*_t7 + 0.3e1*_t19*_t3;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc3[1]*_t33 + _hc3[2]*_t30;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc3[1]*_t41 + _t1*_t34 + _t1*_t36 + _t18*_t35;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _hc3[1]*(_hc0[5]*(_t2*_t27 + _t2*_t28) + _hc1[1]*(_t2*_t43 + _t2*_t44)) + _hc3[4]*_t30*_t5 + _t18*(0.2e1*_t22 + 0.2e1*_t24) + _t19*_t35 + _t20*_t29*_t35 + _t26*_t33 + _t3*_t34 + _t3*_t36 + 0.2e1*_t41*_t42;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc3[1]*_t50 + _hc3[3]*_t45 + _t18*_t33 + _t18*_t46;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _hc3[1]*(_hc0[5]*(_hc0[5]*(_hc0[1]*_t27 + _hc0[1]*_t28) + _hc1[1]*_t52) + _hc1[1]*(_hc0[5]*_t52 + _hc1[1]*(_hc0[1]*_t53 + _hc0[1]*_t54))) + _hc3[4]*_t1*_t45 + _t18*_t41 + _t18*(0.2e1*_t37 + 0.2e1*_t40) + _t19*_t33 + _t19*_t46 + _t33*_t51 + _t34*(0.3e1*_t14 + 0.3e1*_t16) + _t42*_t50 + _t46*_t51;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = _hc3[1]*(_hc0[5]*(_hc0[5]*(_hc0[5]*(_t27 + _t28) + _hc1[1]*_t55) + _hc1[1]*_t57) + _hc1[1]*(_hc0[5]*_t57 + _hc1[1]*(_hc0[5]*_t56 + _hc1[1]*(_hc0[5]*_hc2[8] + _hc1[1]*_hc2[4])))) + _hc3[2]*(_t33 * _t33) + _hc3[4]*(_t12 * _t12 * _t12 * _t12) + 0.2e1*_t18*_t50 + _t18*(0.2e1*_t48 + 0.2e1*_t49) + _t33*_t34 + _t34*_t46 + _t34*(0.3e1*_t31 + 0.3e1*_t32) + _t36*_t46;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_qtilde_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[5];
  tm_p_pf(p, x2, _hc0);
  double _hc1[15];
  mgga_alpha_pf(p, x2, t, _hc1);

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + (0.9e1 / 0.20e2)*_hc1[0] - 0.9e1 / 0.20e2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.9e1 / 0.20e2)*_hc1[1];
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
  const double df_dx2 = (0.2e1 / 0.3e1)*_hc0[1] + (0.9e1 / 0.20e2)*_hc1[5];
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = 0;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_tratio_pf(const xc_func_type *p, double x2, double t, double *out) {

  const double _t1 = (0.1e1 / 0.8e1)/t;
  const double _t2 = _t1*x2;
  const double _t3 = 1.0 > _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.8e1)/(t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / 0.4e1)/(t * t * t);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.3e1 / 0.4e1)/(t * t * t * t);
#endif

  const double f = my_piecewise3(_t3, _t2, 1.0);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t3, -_t4*x2, 0);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = my_piecewise3(_t3, _t5*x2, 0);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = my_piecewise3(_t3, -_t6*x2, 0);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = my_piecewise3(_t3, 0.3e1*x2/pow(t, 0.5e1), 0);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = my_piecewise3(_t3, _t1, 0);
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = my_piecewise3(_t3, -_t4, 0);
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = my_piecewise3(_t3, _t5, 0);
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = my_piecewise3(_t3, -_t6, 0);
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_fx_SC_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[15];
  tm_qtilde_pf(p, x2, t, _hc0);
  double _hc1[5];
  tm_p_pf(p, x2, _hc1);
  double _hc2[15];
  tm_tratio_pf(p, x2, t, _hc2);
  const double _t1 = (0.50e2 / 0.729e3)*_hc1[0];
  const double _t2 = _t1 + 0.10e2 / 0.81e2;
  const double _t3 = 0.1e1 - _hc2[0];
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.292e3 / 0.405e3)*((_hc0[0]) * (_hc0[0])) + 0.10e2*_hc1[0]*_t2 - 0.146e3 / 0.135e3*_hc2[0]*_t4 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = pow(_t5, -0.9e1 / 0.10e2);
  const double _t7 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t8 = (0.73e2 / 0.675e3)*_hc2[1];
  const double _t9 = _hc0[0]*_hc2[0];
  const double _t10 = _hc0[1]*_t3;
  const double _t11 = (0.73e2 / 0.675e3)*_hc2[0];
  const double _t12 = _hc0[1]*_t7 - _t10*_t11 - _t4*_t8 + _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc0[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.146e3 / 0.675e3)*_hc2[1];
  const double _t16 = _hc0[1]*_hc2[0];
  const double _t17 = ((_hc2[1]) * (_hc2[1]));
  const double _t18 = _hc0[0]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.73e2 / 0.675e3)*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[2]*_t3;
  const double _t21 = _hc0[2]*_t7 + _hc2[2]*_t14 - _hc2[2]*_t19 - _t10*_t15 - _t11*_t20 + (0.292e3 / 0.2025e4)*_t13 + _t15*_t16 + (0.146e3 / 0.675e3)*_t18;
  const double _t22 = (0.292e3 / 0.225e3)*_hc0[0];
  const double _t23 = (0.73e2 / 0.75e2)*_hc2[1];
  const double _t24 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t22 - _t23*_t9;
  const double _t25 = pow(_t5, -0.19e2 / 0.10e2);
  const double _t26 = _t12*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc0[1]*_hc0[2];
  const double _t28 = (0.146e3 / 0.225e3)*_hc0[0];
  const double _t29 = _hc2[1]*_hc2[2];
  const double _t30 = (0.73e2 / 0.225e3)*_hc2[2];
  const double _t31 = (0.73e2 / 0.225e3)*_hc2[1];
  const double _t32 = _hc0[2]*_hc2[0];
  const double _t33 = _hc0[1]*_t17;
  const double _t34 = _hc0[3]*_t3;
  const double _t35 = _hc0[3]*_t7 + _hc2[3]*_t14 - _hc2[3]*_t19 - _t10*_t30 - _t11*_t34 + _t16*_t30 - _t20*_t31 + (0.292e3 / 0.675e3)*_t27 + _t28*_t29 + _t31*_t32 + (0.146e3 / 0.225e3)*_t33;
  const double _t36 = (0.146e3 / 0.75e2)*_hc2[1];
  const double _t37 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[2]*_t3 + (0.146e3 / 0.75e2)*_hc0[1]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[2]*_hc2[0]*_t3 - _hc0[2]*_t22 - 0.73e2 / 0.75e2*_hc2[2]*_t9 - 0.292e3 / 0.225e3*_t13 - _t16*_t36 - 0.146e3 / 0.75e2*_t18;
  const double _t38 = _t24*_t25;
  const double _t39 = 0.2e1*_t38;
  const double _t40 = (0.5548e4 / 0.2025e4)*_hc0[0];
  const double _t41 = (0.1387e4 / 0.675e3)*_hc2[1];
  const double _t42 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t40 - _t41*_t9;
  const double _t43 = pow(_t5, -0.29e2 / 0.10e2);
  const double _t44 = _t24*_t43;
  const double _t45 = _t12*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[3]*_t3 - 0.146e3 / 0.25e2*_hc0[0]*_t29 + (0.73e2 / 0.25e2)*_hc0[1]*_hc2[2]*_t3 + (0.73e2 / 0.25e2)*_hc0[2]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[3]*_hc2[0]*_t3 - _hc0[3]*_t22 - 0.73e2 / 0.25e2*_hc2[1]*_t32 - 0.73e2 / 0.25e2*_hc2[2]*_t16 - 0.73e2 / 0.75e2*_hc2[3]*_t9 - 0.292e3 / 0.75e2*_t27 - 0.146e3 / 0.25e2*_t33;
  const double _t47 = 0.3e1*_t38;
  const double _t48 = _hc0[0]*_hc2[3];
  const double _t49 = (0.584e3 / 0.675e3)*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = (0.292e3 / 0.675e3)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc2[3]*_t50;
  const double _t52 = (0.146e3 / 0.225e3)*_hc2[2];
  const double _t53 = (0.292e3 / 0.675e3)*_hc2[1];
  const double _t54 = (0.292e3 / 0.225e3)*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _t11*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = 0.3e1*_t37;
  const double _t57 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[2]*_t3 + (0.2774e4 / 0.675e3)*_hc0[1]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[2]*_hc2[0]*_t3 - _hc0[2]*_t40 - 0.2774e4 / 0.675e3*_hc2[1]*_t16 - 0.1387e4 / 0.675e3*_hc2[2]*_t9 - 0.5548e4 / 0.2025e4*_t13 - 0.2774e4 / 0.675e3*_t18;
  const double _t58 = _t42*_t44;
  const double _t59 = 0.3e1*_t58;
  const double _t60 = _t12*_t42;
  const double _t61 = 0.2e1*_t37;
  const double _t62 = pow(_t5, -0.39e2 / 0.10e2);
  const double _t63 = (0.8468e4 / 0.2025e4)*_hc0[0];
  const double _t64 = _t62*((0.2117e4 / 0.675e3)*_hc0[0]*_hc2[1]*_t3 + (0.2117e4 / 0.675e3)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t63 - 0.2117e4 / 0.675e3*_hc2[1]*_t9);
  const double _t65 = _t24*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = _hc1[1]*_t2;
  const double _t67 = -_hc0[5]*_t55 + _hc0[5]*_t7 + _hc1[1]*_t1 + _hc2[5]*_t14 - _hc2[5]*_t19 + _t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t69 = _hc0[0]*_hc2[5];
  const double _t70 = _hc2[5]*_t11;
  const double _t71 = _hc0[5]*_t8;
  const double _t72 = (0.73e2 / 0.675e3)*_hc2[5];
  const double _t73 = _hc0[1]*_t68 + _hc0[1]*_t70 - _hc0[6]*_t55 + _hc0[6]*_t7 + _hc2[0]*_t71 + _hc2[6]*_t14 - _hc2[6]*_t19 - _t10*_t72 + _t15*_t69 - _t3*_t71;
  const double _t74 = _t25*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t44*_t67;
  const double _t76 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t77 = (0.292e3 / 0.675e3)*_hc0[0];
  const double _t78 = _hc2[1]*_hc2[6];
  const double _t79 = _hc2[2]*_t69;
  const double _t80 = (0.146e3 / 0.675e3)*_hc2[6];
  const double _t81 = _hc2[1]*_hc2[5];
  const double _t82 = _hc0[5]*_hc2[2];
  const double _t83 = _hc0[6]*_t15;
  const double _t84 = (0.146e3 / 0.675e3)*_t17;
  const double _t85 = (0.73e2 / 0.675e3)*_t3;
  const double _t86 = _hc0[1]*_t76 + _hc0[2]*_t68 + _hc0[2]*_t70 + _hc0[5]*_t84 - _hc0[7]*_t55 + _hc0[7]*_t7 + _hc2[0]*_t83 + _hc2[7]*_t14 - _hc2[7]*_t19 - _t10*_t80 + _t11*_t82 + _t16*_t80 - _t20*_t72 - _t3*_t83 + _t50*_t81 + _t77*_t78 + (0.146e3 / 0.675e3)*_t79 - _t82*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t25*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _t43*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _t42*_t88;
  const double _t90 = _t42*_t67;
  const double _t91 = (0.292e3 / 0.675e3)*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = (0.146e3 / 0.675e3)*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = (0.73e2 / 0.225e3)*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.292e3 / 0.225e3)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _hc0[1]*_hc2[5];
  const double _t96 = (0.73e2 / 0.225e3)*_hc2[6];
  const double _t97 = (0.146e3 / 0.225e3)*_t81;
  const double _t98 = _hc0[5]*_hc2[3];
  const double _t99 = _hc0[6]*_t30;
  const double _t100 = _hc0[7]*_t31;
  const double _t101 = (0.146e3 / 0.225e3)*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = ((_hc0[5]) * (_hc0[5]));
  const double _t103 = ((_hc1[1]) * (_hc1[1]));
  const double _t104 = _hc0[5]*_t92;
  const double _t105 = ((_hc2[5]) * (_hc2[5]));
  const double _t106 = (0.146e3 / 0.675e3)*_t105;
  const double _t107 = _hc0[0]*_t106 - _hc0[9]*_t55 + _hc0[9]*_t7 + _hc2[0]*_t104 + (0.292e3 / 0.2025e4)*_t102 + (0.100e3 / 0.729e3)*_t103 - _t104*_t3;
  const double _t108 = _hc1[0]*_hc1[1];
  const double _t109 = (0.73e2 / 0.75e2)*_hc2[5];
  const double _t110 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t22 - 0.50e2 / 0.81e2*_t108 - _t109*_t9 - 0.9e1*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t107*_t25;
  const double _t112 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t113 = _hc2[5]*_t77;
  const double _t114 = _hc0[5]*_hc2[0];
  const double _t115 = (0.292e3 / 0.675e3)*_hc0[5];
  const double _t116 = _hc0[6]*_t92;
  const double _t117 = _hc0[9]*_t8;
  const double _t118 = _hc0[5]*_t3;
  const double _t119 = _hc0[1]*_t106 + _hc0[1]*_t112 - _hc0[10]*_t55 + _hc0[10]*_t7 + _hc0[5]*_t76 + _hc2[0]*_t116 + _hc2[0]*_t117 + _hc2[6]*_t113 + _t114*_t80 + _t115*_t81 - _t116*_t3 - _t117*_t3 - _t118*_t80;
  const double _t120 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[6]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[1]*_t3 - _hc0[5]*_t94 + (0.73e2 / 0.75e2)*_hc0[6]*_hc2[0]*_t3 - _hc0[6]*_t22 - 0.73e2 / 0.75e2*_hc2[6]*_t9 - _t109*_t16 - _t114*_t23 - _t36*_t69;
  const double _t121 = _t110*_t25;
  const double _t122 = _t110*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = 0.2e1*_t120;
  const double _t124 = _t43*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = 0.2e1*_t110;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = _t125*_t42;
  const double _t127 = _hc0[10]*_t15;
  const double _t128 = (0.146e3 / 0.675e3)*_hc2[7];
  const double _t129 = _hc0[5]*_hc2[6];
  const double _t130 = _hc2[6]*_t91;
  const double _t131 = _hc0[6]*_hc2[5];
  const double _t132 = _hc0[7]*_t92;
  const double _t133 = _hc0[9]*_hc2[2];
  const double _t134 = (0.584e3 / 0.225e3)*_hc0[6];
  const double _t135 = (0.73e2 / 0.75e2)*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = (0.146e3 / 0.75e2)*_hc0[5];
  const double _t137 = (0.73e2 / 0.225e3)*_hc0[9];
  const double _t138 = _hc2[0]*_hc2[5];
  const double _t139 = _hc0[5]*_t105;
  const double _t140 = _hc2[5]*_t3;
  const double _t141 = -_hc0[12]*_t55 + _hc0[12]*_t7 + _hc0[9]*_t115 + _t137*_t138 - _t137*_t140 + (0.146e3 / 0.225e3)*_t139;
  const double _t142 = (0.146e3 / 0.75e2)*_t105;
  const double _t143 = -_hc0[0]*_t142 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t22 - 0.292e3 / 0.225e3*_t102 - 0.100e3 / 0.81e2*_t103 - _t136*_t138;
  const double _t144 = (0.1387e4 / 0.675e3)*_hc2[5];
  const double _t145 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t40 - 0.950e3 / 0.729e3*_t108 - _t144*_t9 - 0.19e2*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = (0.73e2 / 0.225e3)*_hc0[10];
  const double _t147 = _hc0[12]*_t8;
  const double _t148 = _hc0[9]*_t96;
  const double _t149 = _t107*_t43;
  const double _t150 = (0.292e3 / 0.75e2)*_hc0[5];
  const double _t151 = _t145*_t88;
  const double _t152 = (0.2774e4 / 0.675e3)*_hc0[0];
  const double _t153 = _t110*_t145;
  const double _t154 = _t153*_t67;
  const double _t155 = (0.292e3 / 0.675e3)*_hc0[12];
#endif

  const double f = pow(_t5, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t12*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t21*_t6 + _t24*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t21*_t39 + _t26*_t37 + _t35*_t6 + _t42*_t45;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t21*_t25*_t56 + _t21*_t59 + _t26*_t46 + _t35*_t47 + _t43*_t60*_t61 + _t45*_t57 + _t6*((0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.584e3 / 0.225e3)*_hc0[1]*_t29 + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) + _hc0[3]*_hc2[0]*_t53 - _hc0[4]*_t55 + _hc0[4]*_t7 + _hc2[0]*_t51 + ((_hc2[2]) * (_hc2[2]))*_t28 + _hc2[4]*_t14 - _hc2[4]*_t19 + _t17*_t54 - _t20*_t52 - _t3*_t51 + _t32*_t52 - _t34*_t53 + _t48*_t49) + _t60*_t65;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t6*_t67;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _t24*_t74 + _t6*_t73;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _t37*_t74 + _t39*_t73 + _t42*_t75 + _t6*_t86;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _t46*_t74 + _t47*_t86 + _t56*_t87 + _t57*_t75 + _t59*_t73 + _t6*(_hc0[2]*_t91 + _hc0[2]*_t97 + _hc0[3]*_t68 + _hc0[3]*_t70 + (0.146e3 / 0.225e3)*_hc0[5]*_t29 + _hc0[7]*_t50 - _hc0[8]*_t55 + _hc0[8]*_t7 + _hc2[0]*_t100 + _hc2[0]*_t99 + _hc2[1]*_hc2[7]*_t28 + _hc2[2]*_hc2[6]*_t28 + _hc2[8]*_t14 - _hc2[8]*_t19 - _t10*_t93 - _t100*_t3 + _t101*_t17 + _t11*_t98 + _t16*_t93 - _t20*_t96 - _t3*_t99 + _t32*_t96 - _t34*_t72 + _t48*_t92 + _t52*_t95 + _t78*_t94 - _t85*_t98) + _t61*_t89 + _t65*_t90;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _t107*_t6 + _t110*_t74;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _t111*_t24 + _t119*_t6 + _t120*_t74 + _t121*_t73 + _t122*_t42;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _t107*_t58 + _t110*_t64*_t90 + _t111*_t37 + _t119*_t39 + _t121*_t86 + _t122*_t57 + _t123*_t87 + _t123*_t89 + _t124*_t126 + _t6*((0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t55 + _hc0[11]*_t7 + _hc0[2]*_t106 + _hc0[2]*_t112 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) + _hc0[9]*_t84 + _hc2[0]*_t127 + _hc2[0]*_t130 + _hc2[0]*_t132 + _hc2[2]*_hc2[5]*_t115 + ((_hc2[6]) * (_hc2[6]))*_t77 + (0.584e3 / 0.675e3)*_hc2[6]*_t95 + _hc2[7]*_t113 + _t11*_t133 + _t114*_t128 - _t118*_t128 - _t127*_t3 + _t129*_t49 - _t130*_t3 + _t131*_t49 - _t132*_t3 - _t133*_t85) + _t74*((0.73e2 / 0.75e2)*_hc0[0]*_hc2[7]*_t3 - 0.292e3 / 0.75e2*_hc0[0]*_t78 + (0.146e3 / 0.75e2)*_hc0[1]*_hc2[6]*_t3 - _hc0[1]*_t134 - 0.292e3 / 0.75e2*_hc0[1]*_t81 - _hc0[2]*_hc2[5]*_t135 + (0.73e2 / 0.75e2)*_hc0[2]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[2]*_t3 - _hc0[5]*_t54 - _hc0[6]*_hc2[0]*_t36 + (0.146e3 / 0.75e2)*_hc0[6]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[7]*_hc2[0]*_t3 - _hc0[7]*_t22 - 0.146e3 / 0.75e2*_hc2[6]*_t16 - 0.73e2 / 0.75e2*_hc2[7]*_t9 - _t135*_t82 - _t136*_t17 - 0.146e3 / 0.75e2*_t79);
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _t111*_t125 + _t122*_t145 + _t141*_t6 + _t143*_t74;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _t111*_t123 + 0.2e1*_t119*_t121 + _t120*_t151 + _t122*((0.1387e4 / 0.675e3)*_hc0[0]*_hc2[6]*_t3 - 0.5548e4 / 0.2025e4*_hc0[1]*_hc0[5] + (0.1387e4 / 0.675e3)*_hc0[1]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[6]*_hc2[0]*_t3 - _hc0[6]*_t40 - 0.1387e4 / 0.675e3*_hc2[6]*_t9 - _t114*_t41 - _t144*_t16 - _t152*_t81) + _t124*_t153 + _t126*_t149 + _t141*_t38 + _t143*_t87 + _t143*_t89 + _t154*_t64 + _t6*((0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + _hc0[10]*_t115 - _hc0[13]*_t55 + _hc0[13]*_t7 + _hc0[9]*_t91 + _hc0[9]*_t97 + _hc2[0]*_t147 + _hc2[0]*_t148 + (0.292e3 / 0.225e3)*_hc2[5]*_t129 + _t101*_t105 + _t138*_t146 - _t140*_t146 - _t147*_t3 - _t148*_t3) + _t74*(-_hc0[1]*_t142 + (0.73e2 / 0.75e2)*_hc0[10]*_hc2[0]*_t3 - _hc0[10]*_t22 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[6]*_t3 - _hc0[5]*_t134 + (0.146e3 / 0.75e2)*_hc0[6]*_hc2[5]*_t3 - _hc0[9]*_hc2[0]*_t23 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[1]*_t3 - _hc0[9]*_t94 - _hc2[0]*_hc2[6]*_t136 - 0.146e3 / 0.75e2*_hc2[0]*_t131 - 0.292e3 / 0.75e2*_hc2[6]*_t69 - _t150*_t81);
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 0.3e1*_t111*_t143 + 0.3e1*_t121*_t141 + _t122*((0.2774e4 / 0.675e3)*_hc0[5]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t40 - 0.2774e4 / 0.675e3*_hc2[5]*_t114 - 0.5548e4 / 0.2025e4*_t102 - 0.1900e4 / 0.729e3*_t103 - _t105*_t152) + 0.2e1*_t143*_t151 + 0.3e1*_t149*_t153 + _t154*_t62*((0.2117e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.2117e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t63 - 0.2117e4 / 0.675e3*_hc2[5]*_t9 - 0.1450e4 / 0.729e3*_t108 - 0.29e2*_t66) + _t6*((0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t55 + _hc0[14]*_t7 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + (0.292e3 / 0.225e3)*_hc0[9]*_t105 + _t138*_t155 - _t140*_t155) + _t74*((0.73e2 / 0.75e2)*_hc0[12]*_hc2[0]*_t3 - _hc0[12]*_t22 + (0.73e2 / 0.25e2)*_hc0[9]*_hc2[5]*_t3 - 0.73e2 / 0.25e2*_hc0[9]*_t138 - _hc0[9]*_t150 - 0.146e3 / 0.25e2*_t139);
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_one_minus_w_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[15];
  mgga_alpha_pf(p, x2, t, _hc0);
  double _hc1[5];
  tm_p_pf(p, x2, _hc1);
  double _hc2[15];
  regtm_zp(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[5];
  regtm_one_minus_w(p, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[1]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = _hc2[9]*_t2;
  const double _t4 = ((_hc2[5]) * (_hc2[5]));
  const double _t5 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t7 = _hc2[12]*_t6;
  const double _t8 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t6;
  const double _t9 = 0.3e1*_hc3[2];
  const double _t10 = _hc2[5]*_hc2[9]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc0[5]*_hc2[5] + _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[5]*_hc2[9];
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = _hc1[1]*_hc2[6];
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = _t14 + _t16;
  const double _t18 = _hc3[2]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc3[2]*_t17;
  const double _t20 = 0.2e1*_t1;
  const double _t21 = _hc0[5]*_hc2[12];
  const double _t22 = _t2*_t21;
  const double _t23 = _hc1[1]*_hc2[10];
  const double _t24 = _t2*_t23;
  const double _t25 = _t22 + _t24;
  const double _t26 = _hc3[3]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _hc0[5]*_hc2[14];
  const double _t28 = _hc1[1]*_hc2[13];
  const double _t29 = _hc3[3]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (_t12 * _t12);
  const double _t31 = _hc0[5]*(_t13 + _t15);
  const double _t32 = _hc1[1]*(_hc0[5]*_hc2[6] + _hc1[1]*_hc2[2]);
  const double _t33 = _t31 + _t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc3[3]*_t30;
  const double _t35 = 0.2e1*_t14 + 0.2e1*_t16;
  const double _t36 = _hc3[2]*_t33;
  const double _t37 = _hc0[5]*(_hc0[1]*_t21 + _hc0[1]*_t23);
  const double _t38 = _hc0[5]*_hc2[10];
  const double _t39 = _hc1[1]*_hc2[7];
  const double _t40 = _hc1[1]*(_hc0[1]*_t38 + _hc0[1]*_t39);
  const double _t41 = _t37 + _t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc3[2]*_t1;
  const double _t43 = _hc0[5]*_hc2[13];
  const double _t44 = _hc1[1]*_hc2[11];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (_t12 * _t12 * _t12);
  const double _t46 = 0.2e1*_t31 + 0.2e1*_t32;
  const double _t47 = _t38 + _t39;
  const double _t48 = _hc0[5]*(_hc0[5]*(_t21 + _t23) + _hc1[1]*_t47);
  const double _t49 = _hc1[1]*(_hc0[5]*_t47 + _hc1[1]*(_hc0[5]*_hc2[7] + _hc1[1]*_hc2[3]));
  const double _t50 = _t48 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t1*_t29;
  const double _t52 = _hc0[1]*_t43 + _hc0[1]*_t44;
  const double _t53 = _hc0[5]*_hc2[11];
  const double _t54 = _hc1[1]*_hc2[8];
  const double _t55 = _t43 + _t44;
  const double _t56 = _t53 + _t54;
  const double _t57 = _hc0[5]*_t55 + _hc1[1]*_t56;
#endif

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc3[1]*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc3[1]*_t3 + _hc3[2]*_t5;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc3[1]*_t7 + _hc3[3]*_t8 + _t10*_t9;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.4e1*_hc2[12]*_hc2[5]*_hc3[2]*_t11 + _hc2[14]*_hc3[1]*_t11 + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_hc3[4]*_t11 + ((_hc2[9]) * (_hc2[9]))*_t11*_t9 + 0.6e1*_hc2[9]*_hc3[3]*_t11*_t4;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc3[1]*_t12;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc3[1]*_t17 + _t1*_t18;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc3[1]*_t25 + _t12*_t26 + _t18*_t3 + _t19*_t20;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _hc3[1]*(_t27*_t6 + _t28*_t6) + _hc3[4]*_t12*_t8 + _t1*_t25*_t9 + 0.3e1*_t10*_t29 + 0.3e1*_t17*_t26 + _t18*_t7 + 0.3e1*_t19*_t3;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc3[1]*_t33 + _hc3[2]*_t30;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc3[1]*_t41 + _t1*_t34 + _t1*_t36 + _t18*_t35;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _hc3[1]*(_hc0[5]*(_t2*_t27 + _t2*_t28) + _hc1[1]*(_t2*_t43 + _t2*_t44)) + _hc3[4]*_t30*_t5 + _t18*(0.2e1*_t22 + 0.2e1*_t24) + _t19*_t35 + _t20*_t29*_t35 + _t26*_t33 + _t3*_t34 + _t3*_t36 + 0.2e1*_t41*_t42;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc3[1]*_t50 + _hc3[3]*_t45 + _t18*_t33 + _t18*_t46;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _hc3[1]*(_hc0[5]*(_hc0[5]*(_hc0[1]*_t27 + _hc0[1]*_t28) + _hc1[1]*_t52) + _hc1[1]*(_hc0[5]*_t52 + _hc1[1]*(_hc0[1]*_t53 + _hc0[1]*_t54))) + _hc3[4]*_t1*_t45 + _t18*_t41 + _t18*(0.2e1*_t37 + 0.2e1*_t40) + _t19*_t33 + _t19*_t46 + _t33*_t51 + _t34*(0.3e1*_t14 + 0.3e1*_t16) + _t42*_t50 + _t46*_t51;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = _hc3[1]*(_hc0[5]*(_hc0[5]*(_hc0[5]*(_t27 + _t28) + _hc1[1]*_t55) + _hc1[1]*_t57) + _hc1[1]*(_hc0[5]*_t57 + _hc1[1]*(_hc0[5]*_t56 + _hc1[1]*(_hc0[5]*_hc2[8] + _hc1[1]*_hc2[4])))) + _hc3[2]*(_t33 * _t33) + _hc3[4]*(_t12 * _t12 * _t12 * _t12) + 0.2e1*_t18*_t50 + _t18*(0.2e1*_t48 + 0.2e1*_t49) + _t33*_t34 + _t34*_t46 + _t34*(0.3e1*_t31 + 0.3e1*_t32) + _t36*_t46;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[15];
  tm_fx_DME_pf(p, x2, t, _hc0);
  double _hc1[15];
  tm_w_pf(p, x2, t, _hc1);
  double _hc2[15];
  tm_fx_SC_pf(p, x2, t, _hc2);
  double _hc3[15];
  tm_one_minus_w_pf(p, x2, t, _hc3);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = 0.2e1*_hc0[1];
  const double _t2 = 0.2e1*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = 0.3e1*_hc0[1];
  const double _t4 = 0.3e1*_hc0[2];
  const double _t5 = 0.3e1*_hc2[1];
  const double _t6 = 0.3e1*_hc2[2];
  const double _t7 = 0.2e1*_hc0[6];
  const double _t8 = 0.2e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = 0.3e1*_hc0[6];
  const double _t10 = 0.3e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = 0.2e1*_hc0[5];
  const double _t12 = 0.2e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.3e1*_hc0[5];
  const double _t14 = 0.3e1*_hc1[5];
  const double _t15 = 0.3e1*_hc2[5];
  const double _t16 = 0.3e1*_hc3[5];
#endif

  const double f = _hc0[0]*_hc1[0] + _hc2[0]*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc2[0]*_hc3[1] + _hc2[1]*_hc3[0];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc1[1]*_t1 + _hc2[0]*_hc3[2] + _hc2[2]*_hc3[0] + _hc3[1]*_t2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] + _hc1[1]*_t4 + _hc1[2]*_t3 + _hc2[0]*_hc3[3] + _hc2[3]*_hc3[0] + _hc3[1]*_t6 + _hc3[2]*_t5;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[0]*_hc1[4] + 0.4e1*_hc0[1]*_hc1[3] + 0.6e1*_hc0[2]*_hc1[2] + 0.4e1*_hc0[3]*_hc1[1] + _hc0[4]*_hc1[0] + _hc2[0]*_hc3[4] + 0.4e1*_hc2[1]*_hc3[3] + 0.6e1*_hc2[2]*_hc3[2] + 0.4e1*_hc2[3]*_hc3[1] + _hc2[4]*_hc3[0];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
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
  const double df_dx2 = _hc0[0]*_hc1[5] + _hc0[5]*_hc1[0] + _hc2[0]*_hc3[5] + _hc2[5]*_hc3[0];
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[0]*_hc1[6] + _hc0[1]*_hc1[5] + _hc0[5]*_hc1[1] + _hc0[6]*_hc1[0] + _hc2[0]*_hc3[6] + _hc2[1]*_hc3[5] + _hc2[5]*_hc3[1] + _hc2[6]*_hc3[0];
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[0]*_hc1[7] + _hc0[2]*_hc1[5] + _hc0[5]*_hc1[2] + _hc0[7]*_hc1[0] + _hc1[1]*_t7 + _hc1[6]*_t1 + _hc2[0]*_hc3[7] + _hc2[2]*_hc3[5] + _hc2[5]*_hc3[2] + _hc2[7]*_hc3[0] + _hc3[1]*_t8 + _hc3[6]*_t2;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _hc0[0]*_hc1[8] + _hc0[3]*_hc1[5] + _hc0[5]*_hc1[3] + 0.3e1*_hc0[7]*_hc1[1] + _hc0[8]*_hc1[0] + _hc1[2]*_t9 + _hc1[6]*_t4 + _hc1[7]*_t3 + _hc2[0]*_hc3[8] + _hc2[3]*_hc3[5] + _hc2[5]*_hc3[3] + 0.3e1*_hc2[7]*_hc3[1] + _hc2[8]*_hc3[0] + _hc3[2]*_t10 + _hc3[6]*_t6 + _hc3[7]*_t5;
  out[18] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = 0;
  out[19] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du_dt = 0;
  out[20] = d3f_dx2_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt2 = 0;
  out[21] = d4f_dx2_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = 0;
  out[22] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2_dt = 0;
  out[23] = d4f_dx2_du2_dt;
  const double d4f_dx2_du3 = 0;
  out[24] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc0[0]*_hc1[9] + _hc0[9]*_hc1[0] + _hc1[5]*_t11 + _hc2[0]*_hc3[9] + _hc2[9]*_hc3[0] + _hc3[5]*_t12;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[0]*_hc1[10] + _hc0[1]*_hc1[9] + _hc0[10]*_hc1[0] + _hc0[9]*_hc1[1] + _hc1[5]*_t7 + _hc1[6]*_t11 + _hc2[0]*_hc3[10] + _hc2[1]*_hc3[9] + _hc2[10]*_hc3[0] + _hc2[9]*_hc3[1] + _hc3[5]*_t8 + _hc3[6]*_t12;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _hc0[0]*_hc1[11] + 0.2e1*_hc0[10]*_hc1[1] + _hc0[11]*_hc1[0] + _hc0[2]*_hc1[9] + 0.4e1*_hc0[6]*_hc1[6] + 0.2e1*_hc0[7]*_hc1[5] + _hc0[9]*_hc1[2] + _hc1[10]*_t1 + _hc1[7]*_t11 + _hc2[0]*_hc3[11] + 0.2e1*_hc2[10]*_hc3[1] + _hc2[11]*_hc3[0] + _hc2[2]*_hc3[9] + 0.4e1*_hc2[6]*_hc3[6] + 0.2e1*_hc2[7]*_hc3[5] + _hc2[9]*_hc3[2] + _hc3[10]*_t2 + _hc3[7]*_t12;
  out[27] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = 0;
  out[28] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du_dt = 0;
  out[29] = d4f_dx22_du_dt;
  const double d4f_dx22_du2 = 0;
  out[30] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc0[0]*_hc1[12] + _hc0[12]*_hc1[0] + _hc0[9]*_t14 + _hc1[9]*_t13 + _hc2[0]*_hc3[12] + _hc2[12]*_hc3[0] + _hc2[9]*_t16 + _hc3[9]*_t15;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _hc0[0]*_hc1[13] + _hc0[1]*_hc1[12] + _hc0[10]*_t14 + _hc0[12]*_hc1[1] + _hc0[13]*_hc1[0] + 0.3e1*_hc0[9]*_hc1[6] + _hc1[10]*_t13 + _hc1[9]*_t9 + _hc2[0]*_hc3[13] + _hc2[1]*_hc3[12] + _hc2[10]*_t16 + _hc2[12]*_hc3[1] + _hc2[13]*_hc3[0] + 0.3e1*_hc2[9]*_hc3[6] + _hc3[10]*_t15 + _hc3[9]*_t10;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = _hc0[0]*_hc1[14] + 0.4e1*_hc0[12]*_hc1[5] + _hc0[14]*_hc1[0] + 0.4e1*_hc0[5]*_hc1[12] + 0.6e1*_hc0[9]*_hc1[9] + _hc2[0]*_hc3[14] + 0.4e1*_hc2[12]*_hc3[5] + _hc2[14]*_hc3[0] + 0.4e1*_hc2[5]*_hc3[12] + 0.6e1*_hc2[9]*_hc3[9];
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = pow(n_s, -0.5e1);
  const double _t14 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(n_s, -0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t29 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t33 = (0.5e1 / 0.3e1)*_t5;
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t36 = (0.8e1 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = (0.8e1 / 0.3e1)*sigma_ss;
  const double _t42 = (0.5e1 / 0.3e1)*tau_s;
  const double _t43 = _t16*_t42;
  const double _t46 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (0.10e2 / 0.3e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t56 = _t40*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t60 = (0.13e2 / 0.3e1)*_t21;
  const double _t64 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t66 = (0.16e2 / 0.3e1)*_t52;
  const double _t67 = pow(n_s, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t78 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t79 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t83 = (0.1e1 / 0.3e1)*_t30;
  const double _t84 = (0.40e2 / 0.9e1)*_t35;
  const double _t86 = (0.88e2 / 0.9e1)*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = (0.88e2 / 0.9e1)*sigma_ss;
  const double _t104 = (0.40e2 / 0.9e1)*tau_s;
  const double _t105 = _t21*_t40;
  const double _t109 = _t33*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t23*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t36*sigma_ss;
  const double _t117 = _t21*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t26*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.440e3 / 0.27e2)*_t46;
  const double _t133 = (0.1232e4 / 0.27e2)*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = (0.1232e4 / 0.27e2)*sigma_ss;
  const double _t162 = (0.440e3 / 0.27e2)*tau_s;
  const double _t164 = _t102*_t52;
  const double _t168 = _t131*tau_s;
  const double _t169 = _t133*sigma_ss;
  const double _t170 = _t84*tau_s;
  const double _t171 = _t86*sigma_ss;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  tm_f_pf(p, _t5*sigma_ss, 0, _t6*tau_s, _hc1);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[1]*_t6);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[2]*_t10);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[3]*_t12);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[15]*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[16]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[17]*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[25]*_t21);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[26]*_t23);
  const double _t27 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[31]*_t26);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc0[5]*_t3;
  const double _t32 = (0.1e1 / 0.6e1)*_t31;
  const double _t34 = _hc1[1]*_t33;
  const double _t37 = _hc1[15]*_t36;
  const double _t38 = -_t34*tau_s - _t37*sigma_ss;
  const double _t39 = my_piecewise3(_t7, 0, _hc0[0]*_t38 - _hc1[0]*_t30*_t32);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc1[16]*_t21;
  const double _t44 = -_hc1[2]*_t43 - _t34 - _t40*_t41;
  const double _t45 = my_piecewise3(_t7, 0, _hc0[0]*_t44 - _hc1[1]*_t32/(n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc1[17]*_t23;
  const double _t49 = _hc1[3]*_t18;
  const double _t50 = -_hc1[2]*_t47 - _t40*_t48 - _t42*_t49;
  const double _t51 = my_piecewise3(_t7, 0, _hc0[0]*_t50 - _hc1[2]*_t32*_t46);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc1[18]*_t25;
  const double _t54 = _hc1[4]*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = -_hc1[25]*_t56 - _t37 - _t41*_t42;
  const double _t58 = my_piecewise3(_t7, 0, _hc0[0]*_t57 - _hc1[15]*_t32*_t55);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc1[26]*_t26;
  const double _t62 = -_hc1[16]*_t60 - _t40*_t61 - _t42*_t48;
  const double _t63 = my_piecewise3(_t7, 0, _hc0[0]*_t62 - _hc1[16]*_t32*_t59);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc1[27]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc1[31]*_t67;
  const double _t69 = -_hc1[25]*_t66 - _t40*_t68 - _t42*_t61;
  const double _t70 = my_piecewise3(_t7, 0, _hc0[0]*_t69 - _hc1[25]*_t14*_t32);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _hc1[32]*_t29;
  const double _t73 = _hc1[34]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t76 = _t31*_t75;
  const double _t77 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t80 = _hc0[9]*_t78*_t79;
  const double _t81 = _t5*_t80;
  const double _t82 = _t31*_t38;
  const double _t85 = _hc1[1]*_t84;
  const double _t87 = _hc1[15]*_t86;
  const double _t88 = _hc1[16]*_t33;
  const double _t89 = _hc1[25]*_t36;
  const double _t90 = -_t88*tau_s - _t89*sigma_ss;
  const double _t91 = _t36*_t90;
  const double _t92 = _hc1[16]*_t36;
  const double _t93 = _hc1[2]*_t33;
  const double _t94 = -_t92*sigma_ss - _t93*tau_s;
  const double _t95 = _t33*_t94;
  const double _t96 = _t85*tau_s + _t87*sigma_ss - _t91*sigma_ss - _t95*tau_s;
  const double _t97 = my_piecewise3(_t7, 0, _hc0[0]*_t96 + _t74*_t76 + _t77*_t81 - _t82*_t83);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = (0.2e1 / 0.9e1)*_t31;
  const double _t99 = (0.1e1 / 0.36e2)*_t80;
  const double _t100 = _t31*_t83;
  const double _t101 = _hc1[16]*_t52;
  const double _t103 = _hc1[2]*_t21;
  const double _t106 = -_hc1[17]*_t43 - _hc1[26]*_t105 - _t88;
  const double _t107 = _t106*_t36;
  const double _t108 = -_hc1[17]*_t105 - _hc1[3]*_t43 - _t93;
  const double _t110 = _t101*_t102 + _t103*_t104 - _t107*sigma_ss - _t108*_t109 + _t85 - _t95;
  const double _t111 = my_piecewise3(_t7, 0, _hc0[0]*_t110 + _hc1[1]*_t16*_t99 + _hc1[1]*_t55*_t98 - _t100*_t44);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _hc1[3]*_t104;
  const double _t113 = _hc1[18]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _hc1[25]*_t64;
  const double _t118 = -_hc1[26]*_t117 - _hc1[31]*_t56 - _t89;
  const double _t119 = -_hc1[17]*_t117 - _hc1[26]*_t56 - _t92;
  const double _t120 = _t119*_t33;
  const double _t121 = _t101*_t104 + _t102*_t116 - _t115*_t118 - _t120*tau_s + _t87 - _t91;
  const double _t122 = my_piecewise3(_t7, 0, _hc0[0]*_t121 + _hc1[15]*_t12*_t98 + _hc1[15]*_t21*_t99 - _t100*_t57);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _hc1[27]*_t42;
  const double _t125 = _hc1[31]*_t102;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = _hc0[12]/M_PI;
  const double _t127 = _t126*_t55;
  const double _t128 = (0.14e2 / 0.27e2)*_t31;
  const double _t129 = (0.1e1 / 0.9e1)*_t80;
  const double _t130 = _hc0[5]*_t30*_t4;
  const double _t132 = _hc1[1]*_t131;
  const double _t134 = _hc1[15]*_t133;
  const double _t135 = _hc1[16]*_t84;
  const double _t136 = _hc1[25]*_t86;
  const double _t137 = _hc1[26]*_t33;
  const double _t138 = _hc1[31]*_t36;
  const double _t139 = -_t137*tau_s - _t138*sigma_ss;
  const double _t140 = _t139*_t36;
  const double _t141 = _hc1[17]*_t33;
  const double _t142 = _hc1[26]*_t36;
  const double _t143 = -_t141*tau_s - _t142*sigma_ss;
  const double _t144 = _t143*_t33;
  const double _t145 = _t135*tau_s + _t136*sigma_ss - _t140*sigma_ss - _t144*tau_s;
  const double _t146 = _t145*_t36;
  const double _t147 = _hc1[16]*_t86;
  const double _t148 = _hc1[2]*_t84;
  const double _t149 = _t143*_t36;
  const double _t150 = _hc1[17]*_t36;
  const double _t151 = _hc1[3]*_t33;
  const double _t152 = -_t150*sigma_ss - _t151*tau_s;
  const double _t153 = _t152*_t33;
  const double _t154 = _t147*sigma_ss + _t148*tau_s - _t149*sigma_ss - _t153*tau_s;
  const double _t155 = _t154*_t33;
  const double _t156 = -_t132*tau_s - _t134*sigma_ss - _t146*sigma_ss - _t155*tau_s + (0.80e2 / 0.9e1)*_t35*_t94*tau_s + (0.176e3 / 0.9e1)*_t46*_t90*sigma_ss;
  const double _t157 = my_piecewise3(_t7, 0, _hc0[0]*_t156 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t38*_t75 + (0.1e1 / 0.12e2)*_hc0[9]*_t38*_t5*_t78*_t79 - _hc1[0]*_t10*_t128 - _hc1[0]*_t129*_t35 - _t127*_t77 - _t130*_t96);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _hc1[1]*_t59;
  const double _t159 = (0.1e1 / 0.36e2)*_t126;
  const double _t161 = _hc1[16]*_t64;
  const double _t163 = _hc1[17]*_t104;
  const double _t165 = -_hc1[18]*_t43 - _hc1[27]*_t105 - _t141;
  const double _t166 = _hc1[15]*_t14;
  const double _t167 = -_hc1[27]*_t117 - _hc1[32]*_t56 - _t142;
  const double _t172 = -_hc1[27]*_t109 - _hc1[32]*_t115;
  const double _t173 = -_hc1[18]*_t109 - _hc1[27]*_t115;
  const double _t174 = _hc1[17]*_t170 + _hc1[26]*_t171 - _t109*_t173 - _t115*_t172;
#endif

  const double f = my_piecewise3(_t7, 0, _t8*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t7, 0, _t9*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t7, 0, _t11*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t7, 0, _t13*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[4]*_t14));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t7, 0, _t15*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t17*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t19*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[18]*_t20));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t7, 0, _t22*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t24*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[27]*_t25));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t7, 0, _t27*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[32]*_t28));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[34]*_t29));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t7, 0, _t39*n_s + _t8);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t7, 0, _t45*n_s + _t9);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t7, 0, _t11 + _t51*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t7, 0, _t13 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t20*_t54 - _t40*_t53 - 0.5e1*_t49) - _hc1[3]*_t32*_t52));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t7, 0, _t15 + _t58*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t17 + _t63*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t19 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t40*_t65 - _t42*_t53 - 0.6e1*_t48) - _hc1[17]*_t32*_t64));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t7, 0, _t22 + _t70*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t24 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t40*_t72 - _t42*_t65 - 0.7e1*_t61) - _hc1[26]*_t32*_t71));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t7, 0, _t27 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t42*_t72 - 0.8e1*_t68 - _t73/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))) - _hc1[31]*_t32/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t7, 0, 0.2e1*_t39 + _t97*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t7, 0, _t111*n_s + 0.2e1*_t45);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t7, 0, 0.2e1*_t51 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[17]*_t102*_t26 + (0.80e2 / 0.9e1)*_t103 - 0.10e2 / 0.3e1*_t108*_t5 - _t109*(-_hc1[18]*_t114 - _hc1[3]*_t47 - _t18*_t54) + _t112*_t23 - _t115*(-_hc1[17]*_t47 - _hc1[27]*_t114 - _t113*_t18)) + _hc1[2]*_t18*_t99 + _hc1[2]*_t59*_t98 - _t100*_t50));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t7, 0, _t122*n_s + 0.2e1*_t58);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, 0.2e1*_t63 + n_s*my_piecewise3(_t7, 0, _hc0[0]*((0.128e3 / 0.9e1)*_hc1[16]*_t52 + (0.40e2 / 0.9e1)*_hc1[17]*_t26*tau_s + (0.88e2 / 0.9e1)*_hc1[26]*_t67*sigma_ss - _t107 - _t109*(-_hc1[17]*_t60 - _hc1[27]*_t124 - _t113*_t23) - _t115*(-_hc1[26]*_t60 - _hc1[32]*_t124 - _t123*_t23) - _t120) + _hc1[16]*_t14*_t98 + _hc1[16]*_t23*_t99 - _t100*_t62));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t7, 0, 0.2e1*_t70 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[26]*_t104*_t67 - _t109*(-_hc1[26]*_t66 - _hc1[32]*_t40*_t67 - _t123*_t26) - _t115*(-_hc1[31]*_t66 - _hc1[32]*_t26*_t42 - _t67*_t73) + (0.176e3 / 0.9e1)*_t116 - 0.16e2 / 0.3e1*_t118*_t35 + _t125/pow(n_s, 0.10e2)) + _hc1[25]*_t20*_t98 + _hc1[25]*_t26*_t99 - _t100*_t69));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t7, 0, _t157*n_s + 0.3e1*_t97);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t7, 0, 0.3e1*_t111 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[2]*_t162*_t52 + (0.176e3 / 0.9e1)*_t106*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t108*_t35*tau_s - _t109*(_hc1[17]*_t164 - _t109*(-_hc1[18]*_t105 - _hc1[4]*_t43 - _t151) + _t112*_t21 - _t115*_t165 + _t148 - _t153) - _t115*(_hc1[26]*_t164 - _t109*_t165 - _t115*(-_hc1[27]*_t43 - _hc1[32]*_t105 - _t137) + _t135 - _t144 + _t163*_t21) - _t132 - _t155 - _t160*_t161 + (0.80e2 / 0.9e1)*_t35*_t94) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t44*_t75 + (0.1e1 / 0.12e2)*_hc0[9]*_t44*_t5*_t78*_t79 - _hc1[1]*_t12*_t128 - _hc1[1]*_t129*_t21 - _t110*_t130 - _t158*_t159));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t7, 0, 0.3e1*_t122 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[25]*_t160*_t71 - _t109*(_hc1[26]*_t102*_t64 - _t109*(-_hc1[27]*_t56 - _t113*_t21 - _t150) - _t115*_t167 + _t147 - _t149 + _t163*_t52) - _t115*(_hc1[26]*_t104*_t52 - _t109*_t167 - _t115*(-_hc1[32]*_t117 - _hc1[34]*_t56 - _t138) + _t125*_t64 + _t136 - _t140) + (0.176e3 / 0.9e1)*_t118*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t119*_t35*tau_s - _t134 - _t146 - _t161*_t162 + (0.176e3 / 0.9e1)*_t46*_t90) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t57*_t75 + (0.1e1 / 0.12e2)*_hc0[9]*_t5*_t57*_t78*_t79 - _hc1[15]*_t128*_t18 - _hc1[15]*_t129*_t52 - _t121*_t130 - _t159*_t166));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t7, 0, 0.4e1*_t157 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t109*(-_hc1[16]*_t169 - _hc1[2]*_t168 - _t109*(_hc1[17]*_t171 + _hc1[3]*_t170 - _t109*(-_hc1[18]*_t115 - _hc1[4]*_t109) - _t115*_t173) - _t115*_t174 + (0.176e3 / 0.9e1)*_t143*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t152*_t35*tau_s) - _t115*(-_hc1[16]*_t168 - _hc1[25]*_t169 - _t109*_t174 - _t115*(_hc1[26]*_t170 + _hc1[31]*_t171 - _t109*_t172 - _t115*(-_hc1[32]*_t109 - _hc1[34]*_t115)) + (0.176e3 / 0.9e1)*_t139*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t143*_t35*tau_s) + (0.88e2 / 0.3e1)*_t145*_t46*sigma_ss + (0.40e2 / 0.3e1)*_t154*_t35*tau_s + (0.6160e4 / 0.81e2)*_t158*tau_s + (0.20944e5 / 0.81e2)*_t166*sigma_ss - 0.440e3 / 0.9e1*_t46*_t94*tau_s - 0.1232e4 / 0.9e1*_t59*_t90*sigma_ss) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t21/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_hc1[0]*_t16*_t31 + (0.40e2 / 0.81e2)*_hc1[0]*_t46*_t80 - 0.56e2 / 0.27e2*_t10*_t82 + _t12*_t126*_t74 - 0.1e1 / 0.9e1*_t127*_t38 - 0.2e1 / 0.3e1*_t156*_t30*_t31 - 0.4e1 / 0.9e1*_t35*_t38*_t80 + (0.4e1 / 0.3e1)*_t76*_t96 + (0.1e1 / 0.6e1)*_t81*_t96));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_REGTM_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_regtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc1[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc1[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc1[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc2[69];
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dgaa = _hc2[68];
  const double d4F_dnb3_dgbb = _hc3[68];
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dgaa2 = _hc2[64];
  const double d4F_dnb2_dgbb2 = _hc3[64];
  const double d4F_dna2_dgaa_dta = _hc2[62];
  const double d4F_dnb2_dgbb_dtb = _hc3[62];
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif