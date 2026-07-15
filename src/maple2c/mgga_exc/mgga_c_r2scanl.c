/*
  Generated from python/mgga_exc/mgga_c_r2scanl.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_r2scanl
*/

#ifndef _MGGA_C_R2SCANL_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_dz5 = my_piecewise3(_t2, 0, -(0.320e3 / 0.243e3)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[5] = d5f_dz5;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_deorb_reg(const xc_func_type *p, double z, double xt, double xs0, double xs1, double a0, double a1, double eta, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = _t2*eta;
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (M_PI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = (0.3e1 / 0.20e2)*_t6;
  const double _t8 = _t3 + _t7*(_hc0[0] + _hc1[0] + 0.2e1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = -_t2;
  const double _t11 = _hc0[0] + 0.1e1;
  const double _t12 = _t11*a0;
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = _t13*a1;
  const double _t15 = (xs0 * xs0);
  const double _t16 = (xs1 * xs1);
  const double _t17 = M_CBRT2;
  const double _t18 = (0.1e1 / 0.32e2)*_t17;
  const double _t19 = _t10 + _t18*(_t11*_t15 + _t13*_t16) + _t7*(_t12 + _t14);
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / (_t8 * _t8));
  const double _t21 = _t2*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = (xt * xt * xt * xt);
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / 0.32e2)*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t27 = _t19*_t26;
  const double _t28 = pow(xt, 0.6e1);
  const double _t29 = (0.3e1 / 0.256e3)*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = pow(_t8, -0.5e1);
  const double _t31 = _t19*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t13*_t6;
  const double _t34 = _t1*_t20;
  const double _t35 = (0.3e1 / 0.160e3)*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = (0.3e1 / 0.640e3)*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t26*_t28;
  const double _t38 = (0.9e1 / 0.5120e4)*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t11*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = (0.1e1 / 0.16e2)*_t17;
  const double _t42 = _t32*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _t13*_t17;
  const double _t44 = (0.1e1 / 0.128e3)*_t34;
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = (0.1e1 / 0.512e3)*_t24;
  const double _t47 = _t43*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = (0.3e1 / 0.4096e4)*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t43*xs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _t41*_t9;
  const double _t51 = _t11*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = _t11*_t17;
  const double _t53 = _t44*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t46*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t52*xs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = (0.1e1 / 0.4e1)*_t9;
  const double _t57 = (0.1e1 / 0.4e1)*_t20;
  const double _t58 = _t19*_t57;
  const double _t59 = _t58*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = (xt * xt * xt);
  const double _t61 = _t19*_t22;
  const double _t62 = _t61*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = pow(xt, 0.5e1);
  const double _t64 = (0.1e1 / 0.128e3)*_t22;
  const double _t65 = _t27*_t63;
  const double _t66 = (0.3e1 / 0.128e3)*eta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = pow(xt, 0.7e1);
  const double _t68 = (0.3e1 / 0.1024e4)*_t26;
  const double _t69 = _t31*eta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = (0.3e1 / 0.80e2)*_t20;
  const double _t71 = _t33*_t70;
  const double _t72 = eta*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t22*_t60;
  const double _t74 = _t73*eta;
  const double _t75 = (0.3e1 / 0.320e3)*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t26*_t63;
  const double _t77 = (0.9e1 / 0.2560e4)*_t76;
  const double _t78 = _t77*eta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _t6*_t70;
  const double _t80 = _t11*_t79;
  const double _t81 = (0.1e1 / 0.64e2)*_t20;
  const double _t82 = _t43*xt;
  const double _t83 = _t81*_t82;
  const double _t84 = _t83*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = (0.1e1 / 0.256e3)*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _t49*eta;
  const double _t87 = (0.3e1 / 0.2048e4)*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _t52*_t81;
  const double _t89 = _t88*xt;
  const double _t90 = _t89*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t55*eta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = (eta * eta);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _t23*_t27;
  const double _t94 = (0.3e1 / 0.64e2)*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t26*_t29;
  const double _t96 = (0.3e1 / 0.8e1)*_t61;
  const double _t97 = _t28*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t22*_t92;
  const double _t99 = (0.3e1 / 0.160e3)*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _t23*_t26;
  const double _t101 = (0.9e1 / 0.1280e4)*_t100*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t43*_t81;
  const double _t103 = _t102*xs1;
  const double _t104 = _t64*_t92;
  const double _t105 = _t1*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t49*_t92;
  const double _t107 = _t23*_t68;
  const double _t108 = _t1*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t88*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t55*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = (eta * eta * eta);
  const double _t112 = (0.3e1 / 0.32e2)*_t111;
  const double _t113 = _t27*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = (0.3e1 / 0.8e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _t62*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _t111*_t31;
  const double _t117 = _t26*_t60;
  const double _t118 = _t111*_t117;
  const double _t119 = (0.9e1 / 0.640e3)*_t118;
  const double _t120 = (0.3e1 / 0.512e3)*_t118;
  const double _t121 = (0.9e1 / 0.16e2)*_t1;
  const double _t122 = _t23*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = _hc0[5]*a0;
  const double _t124 = _hc1[5]*a1;
  const double _t125 = _hc0[5]*_t15;
  const double _t126 = _hc1[5]*_t16;
  const double _t127 = _t18*(_t125 - _t126) + _t7*(_t123 - _t124);
  const double _t128 = _hc0[5] - _hc1[5];
  const double _t129 = _t128*_t20;
  const double _t130 = _t19*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t131 = _t128*_t6;
  const double _t132 = _t131*_t61;
  const double _t133 = (0.3e1 / 0.80e2)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = (0.9e1 / 0.640e3)*_t131;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = M_CBRT3;
  const double _t136 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t137 = _t135*_t136;
  const double _t138 = _t129*_t137;
  const double _t139 = (0.27e2 / 0.400e3)*_t138;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = _hc1[5]*_t6;
  const double _t141 = _t13*_t137;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = (0.27e2 / 0.1600e4)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = _t128*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t128*_t141;
  const double _t145 = (0.81e2 / 0.12800e5)*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _t11*_t137;
  const double _t148 = _t128*_t147;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = _hc1[5]*_t50;
  const double _t150 = _t129*_t6;
  const double _t151 = (0.3e1 / 0.320e3)*_t150;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = _t17*_t44;
  const double _t153 = _hc1[5]*_t152;
  const double _t154 = _t1*_t22;
  const double _t155 = _t131*_t154;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t17*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _hc1[5]*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = (0.9e1 / 0.10240e5)*_t100*_t131;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _t131*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = _hc0[5]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = _hc0[5]*_t152;
  const double _t162 = _hc0[5]*xs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t163 = _t127*_t57;
  const double _t164 = _t163*xt;
  const double _t165 = (0.3e1 / 0.40e2)*_t131;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = (0.3e1 / 0.320e3)*_t73;
  const double _t167 = _t113*_t131;
  const double _t168 = (0.9e1 / 0.320e3)*eta;
  const double _t169 = _t127*_t22;
  const double _t170 = _t72*_t79;
  const double _t171 = (0.27e2 / 0.800e3)*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = (0.81e2 / 0.6400e4)*_t117;
  const double _t173 = _t172*eta;
  const double _t174 = _t79*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = _t17*_t81;
  const double _t176 = _t175*_t72;
  const double _t177 = (0.3e1 / 0.640e3)*_t159;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = _t17*_t85;
  const double _t179 = (0.9e1 / 0.5120e4)*_t117*_t131;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = (0.3e1 / 0.80e2)*eta;
  const double _t181 = _t131*_t92;
  const double _t182 = _t1*_t27;
  const double _t183 = (0.9e1 / 0.160e3)*_t182;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _t169*eta;
  const double _t185 = _t100*_t127;
  const double _t186 = _t131*eta;
  const double _t187 = _t98*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _t137*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t189 = (0.81e2 / 0.3200e4)*_t1*_t128*_t188*_t92;
  const double _t190 = _t105*_t17;
  const double _t191 = _t1*_t26;
  const double _t192 = (0.9e1 / 0.2560e4)*_t131*_t191;
  const double _t193 = _t159*_t72;
  const double _t194 = _t117*_t127;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t195 = _hc0[9]*a0;
  const double _t196 = _hc1[9]*a1;
  const double _t197 = _hc0[9]*_t15;
  const double _t198 = _hc1[9]*_t16;
  const double _t199 = _t18*(_t197 + _t198) + _t7*(_t195 + _t196);
  const double _t200 = _hc0[9] + _hc1[9];
  const double _t201 = _t20*_t200;
  const double _t202 = _t6*((0.3e1 / 0.20e2)*_t12 + (0.3e1 / 0.20e2)*_t14);
  const double _t203 = _t17*(_t15*((0.1e1 / 0.32e2)*_hc0[0] + 0.1e1 / 0.32e2) + _t16*((0.1e1 / 0.32e2)*_hc1[0] + 0.1e1 / 0.32e2));
  const double _t204 = (_t128 * _t128);
  const double _t205 = _t204*_t22;
  const double _t206 = _t136*_t205;
  const double _t207 = _t135*_t206;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t208 = _t1*_t169;
  const double _t209 = _t200*_t6;
  const double _t210 = _t209*_t61;
  const double _t211 = _t1*_t204;
  const double _t212 = _t188*_t211;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = (0.81e2 / 0.25600e5)*_t1;
  const double _t214 = _t137*_t204;
  const double _t215 = _t214*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = (0.27e2 / 0.200e3)*_t138;
  const double _t217 = _t137*_t201;
  const double _t218 = (0.27e2 / 0.400e3)*_t217;
  const double _t219 = (M_PI * M_PI * M_PI * M_PI);
  const double _t220 = _t205*_t219;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = _t35*_t6;
  const double _t222 = (0.27e2 / 0.800e3)*_t137;
  const double _t223 = _t128*_t154;
  const double _t224 = _t222*_t223;
  const double _t225 = _t200*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _t219*_t26;
  const double _t227 = _hc1[9]*_t50;
  const double _t228 = _t140*_t17;
  const double _t229 = (0.3e1 / 0.160e3)*_t129;
  const double _t230 = _t228*_t229;
  const double _t231 = _t201*_t6;
  const double _t232 = (0.3e1 / 0.320e3)*_t231;
  const double _t233 = POW_1_3(0.6e1);
  const double _t234 = _t206*_t233;
  const double _t235 = _t13*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t236 = _hc1[9]*xs1;
  const double _t237 = _t228*xs1;
  const double _t238 = (0.3e1 / 0.640e3)*_t223;
  const double _t239 = _t136*_t233;
  const double _t240 = _t235*_t239*_t26;
  const double _t241 = _t204*_t213;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t242 = _t146*_t17;
  const double _t243 = _t229*_t242;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t244 = _hc0[9]*xs0;
  const double _t245 = _t242*xs0;
  const double _t246 = _t154*_t209;
  const double _t247 = _t11*_t239*xs0;
  const double _t248 = _t247*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t249 = (0.27e2 / 0.800e3)*_t207;
  const double _t250 = _t199*_t57;
  const double _t251 = _t250*xt;
  const double _t252 = _t10 + _t202 + _t203;
  const double _t253 = _t204*_t252;
  const double _t254 = (0.81e2 / 0.800e3)*_t188*_t253;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t255 = _t128*_t7;
  const double _t256 = (0.81e2 / 0.1600e4)*eta;
  const double _t257 = _t143*_t72;
  const double _t258 = (0.27e2 / 0.400e3)*_t137*_t257;
  const double _t259 = _t204*_t72;
  const double _t260 = (0.729e3 / 0.16000e5)*_t226*_t259;
  const double _t261 = (0.3e1 / 0.320e3)*_t257;
  const double _t262 = (0.81e2 / 0.12800e5)*_t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = _t18*(_hc0[12]*_t15 - _hc1[12]*_t16) + _t7*(_hc0[12]*a0 - _hc1[12]*a1);
  const double _t264 = _t6*((0.3e1 / 0.20e2)*_t123 - 0.3e1 / 0.20e2*_t124);
  const double _t265 = _t17*((0.1e1 / 0.32e2)*_t125 - 0.1e1 / 0.32e2*_t126);
  const double _t266 = _hc0[12] - _hc1[12];
  const double _t267 = _t20*_t266;
  const double _t268 = _t137*_t61;
  const double _t269 = (0.27e2 / 0.200e3)*_t268;
  const double _t270 = _t128*_t269;
  const double _t271 = (_t128 * _t128 * _t128);
  const double _t272 = _t226*_t271;
  const double _t273 = 0.2e1*_hc0[9] + 0.2e1*_hc1[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t274 = _t266*_t6;
  const double _t275 = _t128*_t137;
  const double _t276 = _t200*_t275;
  const double _t277 = (0.81e2 / 0.1600e4)*_t182;
  const double _t278 = _t219*_t271*_t30;
  const double _t279 = _t273*_t275;
  const double _t280 = (0.729e3 / 0.4000e4)*_t220;
  const double _t281 = (0.81e2 / 0.400e3)*_t138;
  const double _t282 = (0.27e2 / 0.400e3)*_t267;
  const double _t283 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t284 = (0.243e3 / 0.4000e4)*_t219;
  const double _t285 = _t143*_t200;
  const double _t286 = _t11*_t285;
  const double _t287 = _t283*_t4;
  const double _t288 = _t143*_t273;
  const double _t289 = (0.81e2 / 0.3200e4)*_t234;
  const double _t290 = (0.9e1 / 0.320e3)*_t150*_t17;
  const double _t291 = (0.729e3 / 0.64000e5)*_t272;
  const double _t292 = _t267*_t6;
  const double _t293 = (0.3e1 / 0.320e3)*_t292;
  const double _t294 = _t222*xt;
  const double _t295 = (0.81e2 / 0.800e3)*_t27*_t72;
  const double _t296 = (0.27e2 / 0.50e2)*_t169;
  const double _t297 = (0.729e3 / 0.4000e4)*_t226*_t253;
#endif

  const double f = _t19*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t19*_t21;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = _t19*_t25;
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_deta3 = -_t27*_t29;
  out[3] = d3f_deta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_deta4 = (0.3e1 / 0.512e3)*_t31*pow(xt, 0.8e1);
  out[4] = d4f_deta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_da1 = _t32*_t7;
  out[5] = df_da1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da1_deta = -_t33*_t35;
  out[6] = d2f_da1_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da1_deta2 = _t33*_t36;
  out[7] = d3f_da1_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da1_deta3 = -_t33*_t38;
  out[8] = d4f_da1_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da12 = 0;
  out[9] = d2f_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da12_deta = 0;
  out[10] = d3f_da12_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da12_deta2 = 0;
  out[11] = d4f_da12_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da13 = 0;
  out[12] = d3f_da13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da13_deta = 0;
  out[13] = d4f_da13_deta;
  const double d4f_da14 = 0;
  out[14] = d4f_da14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_da0 = _t11*_t39;
  out[15] = df_da0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da0_deta = -_t35*_t40;
  out[16] = d2f_da0_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da0_deta2 = _t36*_t40;
  out[17] = d3f_da0_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da0_deta3 = -_t38*_t40;
  out[18] = d4f_da0_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da0_da1 = 0;
  out[19] = d2f_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da0_da1_deta = 0;
  out[20] = d3f_da0_da1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da0_da1_deta2 = 0;
  out[21] = d4f_da0_da1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da0_da12 = 0;
  out[22] = d3f_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da0_da12_deta = 0;
  out[23] = d4f_da0_da12_deta;
  const double d4f_da0_da13 = 0;
  out[24] = d4f_da0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da02 = 0;
  out[25] = d2f_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da02_deta = 0;
  out[26] = d3f_da02_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da02_deta2 = 0;
  out[27] = d4f_da02_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da02_da1 = 0;
  out[28] = d3f_da02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da02_da1_deta = 0;
  out[29] = d4f_da02_da1_deta;
  const double d4f_da02_da12 = 0;
  out[30] = d4f_da02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da03 = 0;
  out[31] = d3f_da03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da03_deta = 0;
  out[32] = d4f_da03_deta;
  const double d4f_da03_da1 = 0;
  out[33] = d4f_da03_da1;
  const double d4f_da04 = 0;
  out[34] = d4f_da04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t42*xs1;
  out[35] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_deta = -_t45*xs1;
  out[36] = d2f_dxs1_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_deta2 = _t47*xs1;
  out[37] = d3f_dxs1_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_deta3 = -_t48*_t49;
  out[38] = d4f_dxs1_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da1 = 0;
  out[39] = d2f_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da1_deta = 0;
  out[40] = d3f_dxs1_da1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da1_deta2 = 0;
  out[41] = d4f_dxs1_da1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da12 = 0;
  out[42] = d3f_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da12_deta = 0;
  out[43] = d4f_dxs1_da12_deta;
  const double d4f_dxs1_da13 = 0;
  out[44] = d4f_dxs1_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da0 = 0;
  out[45] = d2f_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da0_deta = 0;
  out[46] = d3f_dxs1_da0_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da0_deta2 = 0;
  out[47] = d4f_dxs1_da0_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da0_da1 = 0;
  out[48] = d3f_dxs1_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da0_da1_deta = 0;
  out[49] = d4f_dxs1_da0_da1_deta;
  const double d4f_dxs1_da0_da12 = 0;
  out[50] = d4f_dxs1_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da02 = 0;
  out[51] = d3f_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da02_deta = 0;
  out[52] = d4f_dxs1_da02_deta;
  const double d4f_dxs1_da02_da1 = 0;
  out[53] = d4f_dxs1_da02_da1;
  const double d4f_dxs1_da03 = 0;
  out[54] = d4f_dxs1_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t42;
  out[55] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_deta = -_t45;
  out[56] = d3f_dxs12_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_deta2 = _t47;
  out[57] = d4f_dxs12_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da1 = 0;
  out[58] = d3f_dxs12_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da1_deta = 0;
  out[59] = d4f_dxs12_da1_deta;
  const double d4f_dxs12_da12 = 0;
  out[60] = d4f_dxs12_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da0 = 0;
  out[61] = d3f_dxs12_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da0_deta = 0;
  out[62] = d4f_dxs12_da0_deta;
  const double d4f_dxs12_da0_da1 = 0;
  out[63] = d4f_dxs12_da0_da1;
  const double d4f_dxs12_da02 = 0;
  out[64] = d4f_dxs12_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[65] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_deta = 0;
  out[66] = d4f_dxs13_deta;
  const double d4f_dxs13_da1 = 0;
  out[67] = d4f_dxs13_da1;
  const double d4f_dxs13_da0 = 0;
  out[68] = d4f_dxs13_da0;
  const double d4f_dxs14 = 0;
  out[69] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t51*xs0;
  out[70] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_deta = -_t53*xs0;
  out[71] = d2f_dxs0_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_deta2 = _t54*xs0;
  out[72] = d3f_dxs0_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_deta3 = -_t48*_t55;
  out[73] = d4f_dxs0_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da1 = 0;
  out[74] = d2f_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da1_deta = 0;
  out[75] = d3f_dxs0_da1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da1_deta2 = 0;
  out[76] = d4f_dxs0_da1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da12 = 0;
  out[77] = d3f_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da12_deta = 0;
  out[78] = d4f_dxs0_da12_deta;
  const double d4f_dxs0_da13 = 0;
  out[79] = d4f_dxs0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da0 = 0;
  out[80] = d2f_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da0_deta = 0;
  out[81] = d3f_dxs0_da0_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da0_deta2 = 0;
  out[82] = d4f_dxs0_da0_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da0_da1 = 0;
  out[83] = d3f_dxs0_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da0_da1_deta = 0;
  out[84] = d4f_dxs0_da0_da1_deta;
  const double d4f_dxs0_da0_da12 = 0;
  out[85] = d4f_dxs0_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da02 = 0;
  out[86] = d3f_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da02_deta = 0;
  out[87] = d4f_dxs0_da02_deta;
  const double d4f_dxs0_da02_da1 = 0;
  out[88] = d4f_dxs0_da02_da1;
  const double d4f_dxs0_da03 = 0;
  out[89] = d4f_dxs0_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[90] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_deta = 0;
  out[91] = d3f_dxs0_dxs1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_deta2 = 0;
  out[92] = d4f_dxs0_dxs1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da1 = 0;
  out[93] = d3f_dxs0_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da1_deta = 0;
  out[94] = d4f_dxs0_dxs1_da1_deta;
  const double d4f_dxs0_dxs1_da12 = 0;
  out[95] = d4f_dxs0_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da0 = 0;
  out[96] = d3f_dxs0_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da0_deta = 0;
  out[97] = d4f_dxs0_dxs1_da0_deta;
  const double d4f_dxs0_dxs1_da0_da1 = 0;
  out[98] = d4f_dxs0_dxs1_da0_da1;
  const double d4f_dxs0_dxs1_da02 = 0;
  out[99] = d4f_dxs0_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[100] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_deta = 0;
  out[101] = d4f_dxs0_dxs12_deta;
  const double d4f_dxs0_dxs12_da1 = 0;
  out[102] = d4f_dxs0_dxs12_da1;
  const double d4f_dxs0_dxs12_da0 = 0;
  out[103] = d4f_dxs0_dxs12_da0;
  const double d4f_dxs0_dxs13 = 0;
  out[104] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _t51;
  out[105] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_deta = -_t53;
  out[106] = d3f_dxs02_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_deta2 = _t54;
  out[107] = d4f_dxs02_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da1 = 0;
  out[108] = d3f_dxs02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da1_deta = 0;
  out[109] = d4f_dxs02_da1_deta;
  const double d4f_dxs02_da12 = 0;
  out[110] = d4f_dxs02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da0 = 0;
  out[111] = d3f_dxs02_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da0_deta = 0;
  out[112] = d4f_dxs02_da0_deta;
  const double d4f_dxs02_da0_da1 = 0;
  out[113] = d4f_dxs02_da0_da1;
  const double d4f_dxs02_da02 = 0;
  out[114] = d4f_dxs02_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[115] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_deta = 0;
  out[116] = d4f_dxs02_dxs1_deta;
  const double d4f_dxs02_dxs1_da1 = 0;
  out[117] = d4f_dxs02_dxs1_da1;
  const double d4f_dxs02_dxs1_da0 = 0;
  out[118] = d4f_dxs02_dxs1_da0;
  const double d4f_dxs02_dxs12 = 0;
  out[119] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[120] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_deta = 0;
  out[121] = d4f_dxs03_deta;
  const double d4f_dxs03_da1 = 0;
  out[122] = d4f_dxs03_da1;
  const double d4f_dxs03_da0 = 0;
  out[123] = d4f_dxs03_da0;
  const double d4f_dxs03_dxs1 = 0;
  out[124] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[125] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t56*xt - _t59*eta;
  out[126] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = (0.1e1 / 0.32e2)*_t20*_t60 - _t59 + (0.1e1 / 0.16e2)*_t60*_t62;
  out[127] = d2f_dxt_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_deta2 = (0.1e1 / 0.8e1)*_t19*_t22*_t60 - _t63*_t64 - _t65*_t66;
  out[128] = d3f_dxt_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_deta3 = -0.9e1 / 0.128e3*_t65 + _t67*_t68 + (0.3e1 / 0.256e3)*_t67*_t69;
  out[129] = d4f_dxt_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da1 = -_t71*_t72;
  out[130] = d2f_dxt_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da1_deta = _t33*_t75 - _t71*xt;
  out[131] = d3f_dxt_da1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da1_deta2 = (0.3e1 / 0.160e3)*_t13*_t22*_t4*_t5*_t60 - _t33*_t78;
  out[132] = d4f_dxt_da1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da12 = 0;
  out[133] = d3f_dxt_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da12_deta = 0;
  out[134] = d4f_dxt_da12_deta;
  const double d4f_dxt_da13 = 0;
  out[135] = d4f_dxt_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da0 = -_t72*_t80;
  out[136] = d2f_dxt_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da0_deta = _t40*_t75 - _t80*xt;
  out[137] = d3f_dxt_da0_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da0_deta2 = (0.3e1 / 0.160e3)*_t11*_t22*_t4*_t5*_t60 - _t40*_t78;
  out[138] = d4f_dxt_da0_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da0_da1 = 0;
  out[139] = d3f_dxt_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da0_da1_deta = 0;
  out[140] = d4f_dxt_da0_da1_deta;
  const double d4f_dxt_da0_da12 = 0;
  out[141] = d4f_dxt_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da02 = 0;
  out[142] = d3f_dxt_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da02_deta = 0;
  out[143] = d4f_dxt_da02_deta;
  const double d4f_dxt_da02_da1 = 0;
  out[144] = d4f_dxt_da02_da1;
  const double d4f_dxt_da03 = 0;
  out[145] = d4f_dxt_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_t84*eta;
  out[146] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_deta = _t49*_t85 - _t84;
  out[147] = d3f_dxt_dxs1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_deta2 = (0.1e1 / 0.128e3)*_t13*_t17*_t22*_t60*xs1 - _t86*_t87;
  out[148] = d4f_dxt_dxs1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da1 = 0;
  out[149] = d3f_dxt_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da1_deta = 0;
  out[150] = d4f_dxt_dxs1_da1_deta;
  const double d4f_dxt_dxs1_da12 = 0;
  out[151] = d4f_dxt_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da0 = 0;
  out[152] = d3f_dxt_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da0_deta = 0;
  out[153] = d4f_dxt_dxs1_da0_deta;
  const double d4f_dxt_dxs1_da0_da1 = 0;
  out[154] = d4f_dxt_dxs1_da0_da1;
  const double d4f_dxt_dxs1_da02 = 0;
  out[155] = d4f_dxt_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = -_t83*eta;
  out[156] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_deta = _t43*_t85 - _t83;
  out[157] = d4f_dxt_dxs12_deta;
  const double d4f_dxt_dxs12_da1 = 0;
  out[158] = d4f_dxt_dxs12_da1;
  const double d4f_dxt_dxs12_da0 = 0;
  out[159] = d4f_dxt_dxs12_da0;
  const double d4f_dxt_dxs13 = 0;
  out[160] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_t90*eta;
  out[161] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_deta = _t55*_t85 - _t90;
  out[162] = d3f_dxt_dxs0_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_deta2 = (0.1e1 / 0.128e3)*_t11*_t17*_t22*_t60*xs0 - _t87*_t91;
  out[163] = d4f_dxt_dxs0_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da1 = 0;
  out[164] = d3f_dxt_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da1_deta = 0;
  out[165] = d4f_dxt_dxs0_da1_deta;
  const double d4f_dxt_dxs0_da12 = 0;
  out[166] = d4f_dxt_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da0 = 0;
  out[167] = d3f_dxt_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da0_deta = 0;
  out[168] = d4f_dxt_dxs0_da0_deta;
  const double d4f_dxt_dxs0_da0_da1 = 0;
  out[169] = d4f_dxt_dxs0_da0_da1;
  const double d4f_dxt_dxs0_da02 = 0;
  out[170] = d4f_dxt_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[171] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_deta = 0;
  out[172] = d4f_dxt_dxs0_dxs1_deta;
  const double d4f_dxt_dxs0_dxs1_da1 = 0;
  out[173] = d4f_dxt_dxs0_dxs1_da1;
  const double d4f_dxt_dxs0_dxs1_da0 = 0;
  out[174] = d4f_dxt_dxs0_dxs1_da0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[175] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = -_t89*eta;
  out[176] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_deta = _t52*_t85 - _t89;
  out[177] = d4f_dxt_dxs02_deta;
  const double d4f_dxt_dxs02_da1 = 0;
  out[178] = d4f_dxt_dxs02_da1;
  const double d4f_dxt_dxs02_da0 = 0;
  out[179] = d4f_dxt_dxs02_da0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[180] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[181] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t2*_t61*_t92 + _t20*_t3 - _t56 - _t58*eta;
  out[182] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_deta = (0.5e1 / 0.16e2)*_t1*_t19*_t22*eta + (0.5e1 / 0.32e2)*_t1*_t20 - _t25*eta - _t58 - _t93*_t94;
  out[183] = d3f_dxt2_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_deta2 = _t1*_t96 - 0.9e1 / 0.128e3*_t24 + (0.3e1 / 0.128e3)*_t92*_t97 - 0.27e2 / 0.128e3*_t93*eta + _t95*eta;
  out[184] = d4f_dxt2_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da1 = _t33*_t98*_t99 - _t71*eta;
  out[185] = d3f_dxt2_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da1_deta = (0.3e1 / 0.64e2)*_t1*_t13*_t22*_t4*_t5*eta - _t101*_t33 - _t71;
  out[186] = d4f_dxt2_da1_deta;
  const double d4f_dxt2_da12 = 0;
  out[187] = d4f_dxt2_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da0 = _t40*_t98*_t99 - _t80*eta;
  out[188] = d3f_dxt2_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da0_deta = (0.3e1 / 0.64e2)*_t1*_t11*_t22*_t4*_t5*eta - _t101*_t40 - _t80;
  out[189] = d4f_dxt2_da0_deta;
  const double d4f_dxt2_da0_da1 = 0;
  out[190] = d4f_dxt2_da0_da1;
  const double d4f_dxt2_da02 = 0;
  out[191] = d4f_dxt2_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = -_t103*eta + _t105*_t49;
  out[192] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_deta = (0.5e1 / 0.256e3)*_t1*_t13*_t17*_t22*eta*xs1 - _t103 - _t106*_t107;
  out[193] = d4f_dxt2_dxs1_deta;
  const double d4f_dxt2_dxs1_da1 = 0;
  out[194] = d4f_dxt2_dxs1_da1;
  const double d4f_dxt2_dxs1_da0 = 0;
  out[195] = d4f_dxt2_dxs1_da0;
  const double d4f_dxt2_dxs12 = -_t102*eta + _t104*_t108;
  out[196] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _t105*_t55 - _t109*eta;
  out[197] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_deta = (0.5e1 / 0.256e3)*_t1*_t11*_t17*_t22*eta*xs0 - _t107*_t110 - _t109;
  out[198] = d4f_dxt2_dxs0_deta;
  const double d4f_dxt2_dxs0_da1 = 0;
  out[199] = d4f_dxt2_dxs0_da1;
  const double d4f_dxt2_dxs0_da0 = 0;
  out[200] = d4f_dxt2_dxs0_da0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[201] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _t105*_t52 - _t88*eta;
  out[202] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = -_t112*_t113 + (0.3e1 / 0.8e1)*_t19*_t22*_t92*xt + (0.3e1 / 0.8e1)*_t20*eta*xt - 0.3e1 / 0.32e2*_t73*_t92;
  out[203] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_deta = -0.27e2 / 0.64e2*_t113*_t92 + _t114*xt + (0.3e1 / 0.4e1)*_t115 + (0.3e1 / 0.64e2)*_t116*_t63 - 0.9e1 / 0.32e2*_t74 + (0.9e1 / 0.256e3)*_t76*_t92;
  out[204] = d4f_dxt3_deta;
  const double d4f_dxt3_da1 = -_t119*_t33 + (0.9e1 / 0.160e3)*_t13*_t22*_t4*_t5*_t92*xt;
  out[205] = d4f_dxt3_da1;
  const double d4f_dxt3_da0 = (0.9e1 / 0.160e3)*_t11*_t22*_t4*_t5*_t92*xt - _t119*_t40;
  out[206] = d4f_dxt3_da0;
  const double d4f_dxt3_dxs1 = -_t120*_t49 + (0.3e1 / 0.128e3)*_t13*_t17*_t22*_t92*xs1*xt;
  out[207] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = (0.3e1 / 0.128e3)*_t11*_t17*_t22*_t92*xs0*xt - _t120*_t55;
  out[208] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _t100*_t112 - _t111*_t121*_t27 + _t114*eta - _t121*_t98 + (0.3e1 / 0.32e2)*_t122*(eta * eta * eta * eta) + _t92*_t96;
  out[209] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t127*_t9 - _t129*_t130;
  out[210] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_deta = -_t127*_t21 + _t132*_t133;
  out[211] = d2f_dz_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_deta2 = (0.1e1 / 0.32e2)*_t127*_t22*_t23 - _t134*_t93;
  out[212] = d3f_dz_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_deta3 = -_t127*_t95 + (0.9e1 / 0.1280e4)*_t131*_t97;
  out[213] = d4f_dz_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da1 = -_hc1[5]*_t39 - _t13*_t139;
  out[214] = d2f_dz_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da1_deta = _t140*_t35 + _t141*_t142*_t143;
  out[215] = d3f_dz_da1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da1_deta2 = -_t140*_t36 - _t144*_t145;
  out[216] = d4f_dz_da1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da12 = 0;
  out[217] = d3f_dz_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da12_deta = 0;
  out[218] = d4f_dz_da12_deta;
  const double d4f_dz_da13 = 0;
  out[219] = d4f_dz_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da0 = _hc0[5]*_t39 - _t11*_t139;
  out[220] = d2f_dz_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da0_deta = (0.27e2 / 0.1600e4)*_t1*_t11*_t128*_t135*_t136*_t22 - _t146*_t35;
  out[221] = d3f_dz_da0_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da0_deta2 = -_t145*_t148 + _t146*_t36;
  out[222] = d4f_dz_da0_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da0_da1 = 0;
  out[223] = d3f_dz_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da0_da1_deta = 0;
  out[224] = d4f_dz_da0_da1_deta;
  const double d4f_dz_da0_da12 = 0;
  out[225] = d4f_dz_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da02 = 0;
  out[226] = d3f_dz_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da02_deta = 0;
  out[227] = d4f_dz_da02_deta;
  const double d4f_dz_da02_da1 = 0;
  out[228] = d4f_dz_da02_da1;
  const double d4f_dz_da03 = 0;
  out[229] = d4f_dz_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t149*xs1 - _t151*_t49;
  out[230] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_deta = _t153*xs1 + (0.3e1 / 0.1280e4)*_t155*_t49;
  out[231] = d3f_dz_dxs1_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_deta2 = -_t156*_t157 - _t158*_t49;
  out[232] = d4f_dz_dxs1_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_da1 = 0;
  out[233] = d3f_dz_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_da1_deta = 0;
  out[234] = d4f_dz_dxs1_da1_deta;
  const double d4f_dz_dxs1_da12 = 0;
  out[235] = d4f_dz_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_da0 = 0;
  out[236] = d3f_dz_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_da0_deta = 0;
  out[237] = d4f_dz_dxs1_da0_deta;
  const double d4f_dz_dxs1_da0_da1 = 0;
  out[238] = d4f_dz_dxs1_da0_da1;
  const double d4f_dz_dxs1_da02 = 0;
  out[239] = d4f_dz_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_t149 - _t151*_t43;
  out[240] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_deta = (0.3e1 / 0.1280e4)*_t108*_t159 + _t153;
  out[241] = d4f_dz_dxs12_deta;
  const double d4f_dz_dxs12_da1 = 0;
  out[242] = d4f_dz_dxs12_da1;
  const double d4f_dz_dxs12_da0 = 0;
  out[243] = d4f_dz_dxs12_da0;
  const double d4f_dz_dxs13 = 0;
  out[244] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t151*_t55 + _t160*xs0;
  out[245] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_deta = (0.3e1 / 0.1280e4)*_t1*_t11*_t128*_t17*_t22*_t4*_t5*xs0 - _t161*xs0;
  out[246] = d3f_dz_dxs0_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_deta2 = _t156*_t162 - _t158*_t55;
  out[247] = d4f_dz_dxs0_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_da1 = 0;
  out[248] = d3f_dz_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_da1_deta = 0;
  out[249] = d4f_dz_dxs0_da1_deta;
  const double d4f_dz_dxs0_da12 = 0;
  out[250] = d4f_dz_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_da0 = 0;
  out[251] = d3f_dz_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_da0_deta = 0;
  out[252] = d4f_dz_dxs0_da0_deta;
  const double d4f_dz_dxs0_da0_da1 = 0;
  out[253] = d4f_dz_dxs0_da0_da1;
  const double d4f_dz_dxs0_da02 = 0;
  out[254] = d4f_dz_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[255] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_deta = 0;
  out[256] = d4f_dz_dxs0_dxs1_deta;
  const double d4f_dz_dxs0_dxs1_da1 = 0;
  out[257] = d4f_dz_dxs0_dxs1_da1;
  const double d4f_dz_dxs0_dxs1_da0 = 0;
  out[258] = d4f_dz_dxs0_dxs1_da0;
  const double d4f_dz_dxs0_dxs12 = 0;
  out[259] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_t151*_t52 + _t160;
  out[260] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_deta = (0.3e1 / 0.1280e4)*_t1*_t11*_t128*_t17*_t22*_t4*_t5 - _t161;
  out[261] = d4f_dz_dxs02_deta;
  const double d4f_dz_dxs02_da1 = 0;
  out[262] = d4f_dz_dxs02_da1;
  const double d4f_dz_dxs02_da0 = 0;
  out[263] = d4f_dz_dxs02_da0;
  const double d4f_dz_dxs02_dxs1 = 0;
  out[264] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[265] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t115*_t165 + _t128*_t79*xt - _t164*eta;
  out[266] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_deta = (0.1e1 / 0.16e2)*_t127*_t22*_t60*eta + (0.3e1 / 0.40e2)*_t128*_t19*_t22*_t4*_t5*xt - _t131*_t166 - _t164 - _t167*_t168;
  out[267] = d3f_dz_dxt_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_deta2 = -_t127*_t66*_t76 + _t131*_t77 + _t134*_t63*_t69 - 0.9e1 / 0.160e3*_t167 + (0.1e1 / 0.8e1)*_t169*_t60;
  out[268] = d4f_dz_dxt_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da1 = _hc1[5]*_t170 + _t141*_t171*_t72;
  out[269] = d3f_dz_dxt_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da1_deta = (0.3e1 / 0.80e2)*_hc1[5]*_t20*_t4*_t5*xt + (0.27e2 / 0.800e3)*_t128*_t13*_t135*_t136*_t22*xt - _t140*_t75 - _t144*_t173;
  out[270] = d4f_dz_dxt_da1_deta;
  const double d4f_dz_dxt_da12 = 0;
  out[271] = d4f_dz_dxt_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da0 = -_hc0[5]*_t170 + (0.27e2 / 0.800e3)*_t11*_t128*_t135*_t136*_t22*eta*xt;
  out[272] = d3f_dz_dxt_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da0_deta = -_hc0[5]*_t174 + _t146*_t75 + _t147*_t171*xt - _t148*_t173;
  out[273] = d4f_dz_dxt_da0_deta;
  const double d4f_dz_dxt_da0_da1 = 0;
  out[274] = d4f_dz_dxt_da0_da1;
  const double d4f_dz_dxt_da02 = 0;
  out[275] = d4f_dz_dxt_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _t157*_t176 + _t177*_t82*eta*xs1;
  out[276] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_deta = (0.1e1 / 0.64e2)*_hc1[5]*_t17*_t20*xs1*xt + (0.3e1 / 0.640e3)*_t128*_t13*_t17*_t22*_t4*_t5*xs1*xt - _t157*_t178 - _t179*_t86;
  out[277] = d4f_dz_dxt_dxs1_deta;
  const double d4f_dz_dxt_dxs1_da1 = 0;
  out[278] = d4f_dz_dxt_dxs1_da1;
  const double d4f_dz_dxt_dxs1_da0 = 0;
  out[279] = d4f_dz_dxt_dxs1_da0;
  const double d4f_dz_dxt_dxs12 = _hc1[5]*_t176 + _t177*_t82*eta;
  out[280] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = (0.3e1 / 0.640e3)*_t11*_t128*_t17*_t22*_t4*_t5*eta*xs0*xt - _t162*_t176;
  out[281] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_deta = -_t162*_t175*xt + _t162*_t178 + _t177*_t55*xt - _t179*_t91;
  out[282] = d4f_dz_dxt_dxs0_deta;
  const double d4f_dz_dxt_dxs0_da1 = 0;
  out[283] = d4f_dz_dxt_dxs0_da1;
  const double d4f_dz_dxt_dxs0_da0 = 0;
  out[284] = d4f_dz_dxt_dxs0_da0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[285] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = -_hc0[5]*_t176 + (0.3e1 / 0.640e3)*_t11*_t128*_t17*_t22*_t4*_t5*eta*xt;
  out[286] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = (0.1e1 / 0.8e1)*_t1*_t127*_t22*_t92 + (0.3e1 / 0.40e2)*_t128*_t19*_t22*_t4*_t5*eta + (0.3e1 / 0.80e2)*_t128*_t20*_t4*_t5 - _t155*_t180 - _t163*eta - _t181*_t183;
  out[287] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_deta = (0.5e1 / 0.16e2)*_t1*_t184 + _t100*_t134*eta + (0.9e1 / 0.320e3)*_t122*_t181 - 0.3e1 / 0.64e2*_t131*_t154 + (0.3e1 / 0.40e2)*_t132 - _t163 - 0.9e1 / 0.64e2*_t182*_t186 - _t185*_t94;
  out[288] = d4f_dz_dxt2_deta;
  const double d4f_dz_dxt2_da1 = (0.3e1 / 0.80e2)*_hc1[5]*_t20*_t4*_t5*eta + (0.27e2 / 0.800e3)*_t128*_t13*_t135*_t136*_t22*eta - _t13*_t189 - _t140*_t187;
  out[289] = d4f_dz_dxt2_da1;
  const double d4f_dz_dxt2_da0 = -_hc0[5]*_t79*eta - _t11*_t189 + _t146*_t187 + _t147*_t171*eta;
  out[290] = d4f_dz_dxt2_da0;
  const double d4f_dz_dxt2_dxs1 = (0.1e1 / 0.64e2)*_hc1[5]*_t17*_t20*eta*xs1 - _t106*_t192 + (0.3e1 / 0.640e3)*_t128*_t13*_t17*_t22*_t4*_t5*eta*xs1 - _t157*_t190;
  out[291] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = -_t110*_t192 - _t162*_t175*eta + _t162*_t190 + _t177*_t91;
  out[292] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = -_t112*_t194 + (0.9e1 / 0.160e3)*_t116*_t131*_t60 + (0.27e2 / 0.640e3)*_t117*_t181 + (0.3e1 / 0.8e1)*_t127*_t98*xt - 0.27e2 / 0.160e3*_t181*_t27*xt - 0.9e1 / 0.80e2*_t193;
  out[293] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -0.3e1 / 0.10e2*_t127*_t150 - _t130*_t201 + _t199*_t9 + _t207*(-_t142 + (0.27e2 / 0.200e3)*_t202 + (0.27e2 / 0.200e3)*_t203);
  out[294] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_deta = _t133*_t210 + _t165*_t208 - _t199*_t21 + _t212*((0.81e2 / 0.12800e5)*_t1 - 0.81e2 / 0.1600e4*_t202 - 0.81e2 / 0.1600e4*_t203);
  out[295] = d3f_dz2_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_deta2 = -0.9e1 / 0.320e3*_t131*_t185 + _t199*_t25 - 0.9e1 / 0.640e3*_t209*_t93 + _t215*_t23*((0.81e2 / 0.3200e4)*_t202 + (0.81e2 / 0.3200e4)*_t203 - _t213);
  out[296] = d4f_dz2_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da1 = _hc1[5]*_t216 + _hc1[9]*_t39 - _t13*_t218 + _t220*((0.243e3 / 0.4000e4)*_hc1[0] + 0.243e3 / 0.4000e4);
  out[297] = d3f_dz2_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da1_deta = -_hc1[5]*_t224 - _hc1[9]*_t221 + (0.27e2 / 0.1600e4)*_t1*_t13*_t135*_t136*_t200*_t22 + _t1*_t204*_t219*_t26*(-0.729e3 / 0.32000e5*_hc1[0] - 0.729e3 / 0.32000e5);
  out[298] = d4f_dz2_da1_deta;
  const double d4f_dz2_da12 = 0;
  out[299] = d4f_dz2_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da0 = -_hc0[5]*_t216 + (0.3e1 / 0.20e2)*_hc0[9]*_t4*_t5*_t9 - _t11*_t218 + _t204*_t219*_t22*((0.243e3 / 0.4000e4)*_hc0[0] + 0.243e3 / 0.4000e4);
  out[300] = d3f_dz2_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da0_deta = _hc0[5]*_t224 - _hc0[9]*_t221 + _t142*_t147*_t225 + _t211*_t226*(-0.729e3 / 0.32000e5*_hc0[0] - 0.729e3 / 0.32000e5);
  out[301] = d4f_dz2_da0_deta;
  const double d4f_dz2_da0_da1 = 0;
  out[302] = d4f_dz2_da0_da1;
  const double d4f_dz2_da02 = 0;
  out[303] = d4f_dz2_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t227*xs1 + _t230*xs1 - _t232*_t49 + (0.27e2 / 0.3200e4)*_t234*_t235;
  out[304] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_deta = (0.3e1 / 0.1280e4)*_t1*_t13*_t17*_t200*_t22*_t4*_t5*xs1 - _t152*_t236 - _t237*_t238 - _t240*_t241;
  out[305] = d4f_dz2_dxs1_deta;
  const double d4f_dz2_dxs1_da1 = 0;
  out[306] = d4f_dz2_dxs1_da1;
  const double d4f_dz2_dxs1_da0 = 0;
  out[307] = d4f_dz2_dxs1_da0;
  const double d4f_dz2_dxs12 = _t227 + _t230 - _t232*_t43 + _t234*((0.27e2 / 0.3200e4)*_hc1[0] + 0.27e2 / 0.3200e4);
  out[308] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = (0.1e1 / 0.16e2)*_hc0[9]*_t17*_t9*xs0 + (0.27e2 / 0.3200e4)*_t11*_t136*_t204*_t22*_t233*xs0 - _t232*_t55 - _t243*xs0;
  out[309] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_deta = -_t152*_t244 + _t238*_t245 - _t241*_t248 + (0.3e1 / 0.1280e4)*_t246*_t55;
  out[310] = d4f_dz2_dxs0_deta;
  const double d4f_dz2_dxs0_da1 = 0;
  out[311] = d4f_dz2_dxs0_da1;
  const double d4f_dz2_dxs0_da0 = 0;
  out[312] = d4f_dz2_dxs0_da0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[313] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = (0.1e1 / 0.16e2)*_hc0[9]*_t17*_t9 + _t136*_t204*_t22*_t233*((0.27e2 / 0.3200e4)*_hc0[0] + 0.27e2 / 0.3200e4) - _t232*_t52 - _t243;
  out[314] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = (0.3e1 / 0.20e2)*_t127*_t128*_t22*_t4*_t5*eta*xt + (0.3e1 / 0.40e2)*_t19*_t200*_t22*_t4*_t5*eta*xt + (0.3e1 / 0.80e2)*_t20*_t200*_t4*_t5*xt - _t249*xt - _t251*eta - _t254*_t72;
  out[315] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_deta = -_t113*_t168*_t209 - _t166*_t209 + _t169*_t255*xt + _t172*_t214 - 0.9e1 / 0.160e3*_t186*_t194 + (0.1e1 / 0.16e2)*_t199*_t74 + (0.3e1 / 0.40e2)*_t210*xt + _t215*_t252*_t256*_t60 - _t251 - _t254*xt;
  out[316] = d4f_dz2_dxt_deta;
  const double d4f_dz2_dxt_da1 = -_hc1[5]*_t258 - _hc1[9]*_t170 + (0.27e2 / 0.800e3)*_t13*_t135*_t136*_t200*_t22*eta*xt - _t13*_t260;
  out[317] = d4f_dz2_dxt_da1;
  const double d4f_dz2_dxt_da0 = _hc0[5]*_t258 - _hc0[9]*_t170 - _t11*_t260 + (0.27e2 / 0.800e3)*_t147*_t225*_t72;
  out[318] = d4f_dz2_dxt_da0;
  const double d4f_dz2_dxt_dxs1 = (0.3e1 / 0.640e3)*_t13*_t17*_t200*_t22*_t4*_t5*eta*xs1*xt - _t176*_t236 - _t237*_t261 - _t240*_t262;
  out[319] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = -_t176*_t244 + (0.3e1 / 0.640e3)*_t209*_t22*_t55*_t72 + _t245*_t261 - _t248*_t262;
  out[320] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = -0.9e1 / 0.80e2*_t127*_t181*_t191 + _t137*_t211*_t30*_t92*(-0.81e2 / 0.6400e4*_t1 + (0.81e2 / 0.800e3)*_t202 + (0.81e2 / 0.800e3)*_t203) - _t180*_t246 - _t183*_t209*_t92 + _t184*_t255 + _t199*_t2*_t98 + _t200*_t79 + (0.3e1 / 0.40e2)*_t209*_t62 + _t212*_t256 - _t249 - _t250*eta - _t254*eta;
  out[321] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -0.9e1 / 0.20e2*_t127*_t231 - _t130*_t267 - 0.9e1 / 0.20e2*_t150*_t199 + _t200*_t270 + _t207*((0.81e2 / 0.200e3)*_t264 + (0.81e2 / 0.200e3)*_t265) + _t263*_t9 + _t270*_t273 + _t272*((0.729e3 / 0.32000e5)*_t1 - 0.729e3 / 0.4000e4*_t202 - 0.729e3 / 0.4000e4*_t203);
  out[322] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_deta = _t1*_t278*(-0.729e3 / 0.64000e5*_t1 + (0.729e3 / 0.8000e4)*_t202 + (0.729e3 / 0.8000e4)*_t203) + _t133*_t274*_t61 + (0.9e1 / 0.80e2)*_t155*_t199 + (0.9e1 / 0.80e2)*_t208*_t209 - _t21*_t263 + _t212*(-0.243e3 / 0.1600e4*_t264 - 0.243e3 / 0.1600e4*_t265) - _t276*_t277 - _t277*_t279;
  out[323] = d4f_dz3_deta;
  const double d4f_dz3_da1 = -_hc1[12]*_t39 + (0.81e2 / 0.400e3)*_hc1[5]*_t135*_t136*_t20*_t200 - _hc1[5]*_t280 - _hc1[9]*_t281 + (0.243e3 / 0.4000e4)*_t128*_t13*_t200*_t219*_t22 + (0.243e3 / 0.4000e4)*_t128*_t13*_t219*_t22*_t273 - _t141*_t282 + _t26*_t271*_t283*_t4*(-0.2187e4 / 0.80000e5*_hc1[0] - 0.2187e4 / 0.80000e5);
  out[324] = d4f_dz3_da1;
  const double d4f_dz3_da0 = _hc0[12]*_t39 - 0.81e2 / 0.400e3*_hc0[5]*_t217 + _hc0[5]*_t280 - _hc0[9]*_t281 + _t11*_t284*_t288 - _t147*_t282 + _t26*_t271*_t287*(-0.2187e4 / 0.80000e5*_hc0[0] - 0.2187e4 / 0.80000e5) + _t284*_t286;
  out[325] = d4f_dz3_da0;
  const double d4f_dz3_dxs1 = -_hc1[12]*_t50*xs1 + (0.9e1 / 0.320e3)*_hc1[5]*_t17*_t20*_t200*_t4*_t5*xs1 + (0.27e2 / 0.3200e4)*_t128*_t13*_t136*_t200*_t22*_t233*xs1 + (0.27e2 / 0.3200e4)*_t128*_t13*_t136*_t22*_t233*_t273*xs1 - _t157*_t289 - _t236*_t290 - _t291*_t49 - _t293*_t49;
  out[326] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[12]*_t50*xs0 + _t162*_t289 - 0.9e1 / 0.320e3*_t201*_t245 + (0.27e2 / 0.3200e4)*_t239*_t286*xs0 - _t244*_t290 + (0.27e2 / 0.3200e4)*_t247*_t288 - _t291*_t55 - _t293*_t55;
  out[327] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = (0.3e1 / 0.40e2)*_t115*_t274 + _t174*_t266 + (0.9e1 / 0.40e2)*_t184*_t209*xt - 0.243e3 / 0.800e3*_t188*_t259*(_t264 + _t265) + (0.9e1 / 0.40e2)*_t193*_t199 + (0.729e3 / 0.4000e4)*_t252*_t278*_t72 - _t263*_t57*_t72 + (0.729e3 / 0.16000e5)*_t272*xt - _t276*_t295 - _t279*_t295 - _t285*_t294 - _t288*_t294;
  out[328] = d4f_dz3_dxt;
  const double d4f_dz4 = -0.3e1 / 0.5e1*_t127*_t292 + (_t128 * _t128 * _t128 * _t128)*_t287*_t30*(-0.2187e4 / 0.160000e6*_t1 + (0.2187e4 / 0.20000e5)*_t202 + (0.2187e4 / 0.20000e5)*_t203) + (0.27e2 / 0.100e3)*_t128*_t266*_t268 - _t130*_t20*(_hc0[14] + _hc1[14]) - 0.3e1 / 0.5e1*_t150*_t263 - 0.9e1 / 0.10e2*_t199*_t231 + (_t200 * _t200)*_t269 + _t200*_t269*_t273 - _t200*_t297 + _t207*((0.81e2 / 0.100e3)*_t17*((0.1e1 / 0.32e2)*_t197 + (0.1e1 / 0.32e2)*_t198) + (0.81e2 / 0.100e3)*_t6*((0.3e1 / 0.20e2)*_t195 + (0.3e1 / 0.20e2)*_t196)) + _t270*(0.2e1*_hc0[12] - 0.2e1*_hc1[12]) + _t272*(-0.729e3 / 0.1000e4*_t264 - 0.729e3 / 0.1000e4*_t265) - _t273*_t297 + _t276*_t296 + _t279*_t296 - _t297*(0.3e1*_hc0[9] + 0.3e1*_hc1[9]) + _t9*(_t18*(_hc0[14]*_t15 + _hc1[14]*_t16) + _t7*(_hc0[14]*a0 + _hc1[14]*a1));
  out[329] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[6];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[6];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*_t5 + 0.22308199064000001*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729725187999999*_t3 + 0.3497952466*_t4 + 0.016775784198*_t5 + 0.12236585478000001*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.00375733525*rs - 0.0337738;
  const double _t14 = 0.58482236226346462*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t18 = _t16*_t17;
  const double _t19 = (zeta * zeta * zeta * zeta);
  const double _t20 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t21 = -_t20;
  const double _t22 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
  const double _t25 = _t16*(_t15 + _t21*_t24 - _t9);
  const double _t26 = _t19*_t25;
  const double _t27 = _hc0[1] - _hc1[1];
  const double _t28 = _t16*_t27;
  const double _t29 = _t17*_t25;
  const double _t30 = (zeta * zeta * zeta);
  const double _t31 = 0.4e1*_t30;
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t25*_t27;
  const double _t37 = 0.8e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t17;
  const double _t41 = _t25*_t40;
  const double _t42 = _t25*_t30;
  const double _t43 = 0.36e2*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[4] + _hc1[4];
  const double _t45 = _t16*_t44;
  const double _t46 = 0.96e2*zeta;
  const double _t47 = _t25*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc0[5] - _hc1[5];
#endif
  const double _t49 = 0.0021973736767207854*_t12;
  const double _t50 = sqrt(rs);
  const double _t51 = (0.1e1 / (_t4));
  const double _t52 = -0.15698627151*_t50 - 0.219483242115*_t51 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t53 = (0.1e1 / (_t22 * _t22));
  const double _t54 = _t23 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.044594587781999998*_t50 - 0.1748976233*_t51 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t57 = (0.1e1 / (_t10 * _t10));
  const double _t58 = _t11 + 0.1e1;
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = -0.15279835421999999*_t50 - 0.23615562998999998*_t51 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t61 = _t7 + 0.1e1;
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _t62/(_t6 * _t6);
  const double _t64 = _t60*_t63;
  const double _t65 = _t2*_t64 - 0.01328816518*_t8;
  const double _t66 = 0.58482236226346462*_t13*_t56*_t57*_t59 + _t21*_t52*_t53*_t55 - 0.0063885170359999997*_t24 - _t49 - _t65;
  const double _t67 = _t19*_t66;
  const double _t68 = _t57*_t59;
  const double _t69 = _t14*_t68;
  const double _t70 = _t56*_t69;
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _t18*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t28*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t16*_t40;
  const double _t74 = _t66*_t73;
  const double _t75 = _t30*_t66;
  const double _t76 = 0.12e2*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = (0.1e1 / (_t50));
  const double _t78 = pow(rs, -0.3e1 / 0.2e1);
  const double _t79 = -0.076399177109999994*_t77 + 0.11807781499499999*_t78 - 0.061303398631999996;
  const double _t80 = _t63*_t79;
  const double _t81 = _t2*_t80;
  const double _t82 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t83 = (0.1e1 / (_t61 * _t61));
  const double _t84 = (_t60 * _t60);
  const double _t85 = _t83*_t84;
  const double _t86 = _t82*_t85;
  const double _t87 = _t18*_t68;
  const double _t88 = 0.0043947473534415708*_t56;
  const double _t89 = -0.022297293890999999*_t77 + 0.08744881165*_t78 - 0.033551568396000001;
  const double _t90 = _t69*_t89;
  const double _t91 = -0.30559670843999998*_t50 - 0.47231125997999995*_t51 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t92 = _t2*_t91;
  const double _t93 = _t62/(_t6 * _t6 * _t6);
  const double _t94 = _t60*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t97 = (0.1e1 / (_t58 * _t58));
  const double _t98 = (_t56 * _t56);
  const double _t99 = _t97*_t98;
  const double _t100 = _t96*_t99;
  const double _t101 = _t100*_t14;
  const double _t102 = _t59/(_t10 * _t10 * _t10);
  const double _t103 = -0.089189175563999995*_t50 - 0.3497952466*_t51 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t104 = _t103*_t56;
  const double _t105 = _t102*_t104;
  const double _t106 = _t105*_t14;
  const double _t107 = _t53*_t55;
  const double _t108 = -0.078493135754999999*_t77 + 0.1097416210575*_t78 - 0.038873945837999996;
  const double _t109 = _t107*_t21;
  const double _t110 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t111 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t112 = (0.1e1 / (_t54 * _t54));
  const double _t113 = (_t52 * _t52);
  const double _t114 = _t112*_t113;
  const double _t115 = _t111*_t114;
  const double _t116 = _t2*_t82;
  const double _t117 = -0.31397254301999999*_t50 - 0.43896648423000001*_t51 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t118 = _t117*_t21;
  const double _t119 = _t55/(_t22 * _t22 * _t22);
  const double _t120 = _t119*_t52;
  const double _t121 = _t100*_t110 + _t106 + _t107*(0.0020058189399195128*_t50 + 0.0028043448627363804*_t51 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t108*_t109 + _t115*_t20 + _t116*_t85 + _t118*_t120 + _t63*(-0.0040608195402150197*_t50 - 0.0062761500389881628*_t51 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t68*(0.0001959819466327623*_t50 + 0.0007686308671208958*_t51 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t81 + _t90 - _t95;
  const double _t122 = _t121*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t123 = _t68*_t88;
  const double _t124 = _t121*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _t121*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = (0.1e1 / (_t3));
  const double _t127 = pow(rs, -0.5e1 / 0.2e1);
  const double _t128 = 0.038199588554999997*_t126 - 0.17711672249249999*_t127;
  const double _t129 = _t128*_t63;
  const double _t130 = _t129*_t2;
  const double _t131 = 0.039864495540000003*_t86;
  const double _t132 = 0.026576330360000001*rs + 0.1243628;
  const double _t133 = (_t60 * _t60 * _t60);
  const double _t134 = (0.1e1 / (_t61 * _t61 * _t61));
  const double _t135 = pow(_t6, -0.6e1);
  const double _t136 = _t134*_t135;
  const double _t137 = _t133*_t136;
  const double _t138 = 0.0065921210301623562*_t89;
  const double _t139 = 0.039864495540000003*_t91*_t94;
  const double _t140 = -0.15279835421999999*_t77 + 0.23615562998999998*_t78 - 0.12260679726399999;
  const double _t141 = _t140*_t94;
  const double _t142 = _t141*_t2;
  const double _t143 = 0.011148646945499999*_t126 - 0.13117321747499999*_t127;
  const double _t144 = _t143*_t69;
  const double _t145 = _t60*_t83;
  const double _t146 = _t140*_t145;
  const double _t147 = _t116*_t146;
  const double _t148 = _t116*_t79;
  const double _t149 = _t145*_t148;
  const double _t150 = _t79*_t93;
  const double _t151 = 0.2e1*_t92;
  const double _t152 = _t150*_t151;
  const double _t153 = _t100*_t16;
  const double _t154 = -0.61119341687999995*_t50 - 0.94462251995999991*_t51 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t155 = pow(_t6, -0.5e1);
  const double _t156 = _t155*_t85;
  const double _t157 = _t156*_t2;
  const double _t158 = _t154*_t157;
  const double _t159 = _t156*_t92;
  const double _t160 = (_t56 * _t56 * _t56);
  const double _t161 = (0.1e1 / (_t58 * _t58 * _t58));
  const double _t162 = pow(_t10, -0.6e1);
  const double _t163 = _t161*_t162;
  const double _t164 = _t160*_t163;
  const double _t165 = 1.1696447245269292*_t13;
  const double _t166 = _t164*_t165;
  const double _t167 = 0.0065921210301623562*_t105;
  const double _t168 = _t96*_t97;
  const double _t169 = _t168*_t56;
  const double _t170 = -0.044594587781999998*_t77 + 0.1748976233*_t78 - 0.067103136792000001;
  const double _t171 = _t14*_t170;
  const double _t172 = _t169*_t171;
  const double _t173 = _t168*_t89;
  const double _t174 = _t14*_t56;
  const double _t175 = _t173*_t174;
  const double _t176 = _t102*_t56;
  const double _t177 = _t171*_t176;
  const double _t178 = _t102*_t103;
  const double _t179 = _t178*_t89;
  const double _t180 = _t165*_t179;
  const double _t181 = -0.45839506265999996*_t50 - 0.70846688996999996*_t51 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t182 = _t181*_t91;
  const double _t183 = _t60*_t62;
  const double _t184 = _t116*_t183;
  const double _t185 = _t182*_t184;
  const double _t186 = -0.17837835112799999*_t50 - 0.6995904932*_t51 - 0.134206273584*rs - 0.48946341912000002;
  const double _t187 = pow(_t10, -0.5e1);
  const double _t188 = _t187*_t99;
  const double _t189 = _t14*_t188;
  const double _t190 = _t186*_t189;
  const double _t191 = _t103*_t189;
  const double _t192 = _t59*_t96;
  const double _t193 = -0.13378376334600001*_t50 - 0.52469286989999997*_t51 - 0.100654705188*rs - 0.36709756434000002;
  const double _t194 = _t104*_t193;
  const double _t195 = _t192*_t194;
  const double _t196 = _t14*_t195;
  const double _t197 = 0.039246567877499999*_t126 - 0.16461243158625*_t127;
  const double _t198 = (_t52 * _t52 * _t52);
  const double _t199 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t200 = pow(_t22, -0.6e1);
  const double _t201 = _t199*_t200;
  const double _t202 = _t198*_t201;
  const double _t203 = -0.15698627151*_t77 + 0.219483242115*_t78 - 0.077747891675999992;
  const double _t204 = _t203*_t21;
  const double _t205 = _t111*_t112;
  const double _t206 = _t205*_t52;
  const double _t207 = _t108*_t21;
  const double _t208 = _t108*_t119;
  const double _t209 = 0.2e1*_t118;
  const double _t210 = -0.62794508603999999*_t50 - 0.87793296846000002*_t51 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t211 = pow(_t22, -0.5e1);
  const double _t212 = _t114*_t211;
  const double _t213 = _t21*_t212;
  const double _t214 = -0.47095881452999999*_t50 - 0.65844972634499999*_t51 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t215 = _t118*_t214;
  const double _t216 = _t52*_t55;
  const double _t217 = _t111*_t216;
  const double _t218 = 0.0065921210301623562*_t100 + _t107*(0.0015043642049396347*_t77 - 0.0021032586470522852*_t78 + 0.00074504059572781287) + _t109*_t197 + 0.019165551108000001*_t115 - 0.019165551108000001*_t117*_t120 - _t118*_t212 + _t120*_t204 - _t130 - _t131 + _t132*_t137 + _t139 - _t142 + _t144 + _t147 + _t149 - _t152 + _t158 + _t159 + _t164*(-0.0043947473534415708*rs - 0.039503346997227602) - _t167 - _t172 - _t175 + _t177 + _t180 - _t185 - _t190 - _t191 + _t196 + _t202*(-0.012777034071999999*rs - 0.062181399999999998) - _t204*_t206 - _t206*_t207 + _t208*_t209 - _t210*_t213 + _t215*_t217 + _t63*(-0.003045614655161265*_t77 + 0.0047071125292411226*_t78 - 0.0024438290613522061) + _t68*(0.00014698645997457172*_t77 - 0.00057647315034067185*_t78 + 0.00022117599961820228);
  const double _t219 = _t19*_t218;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = _t138*_t68;
  const double _t221 = _t18*_t218;
  const double _t222 = pow(rs, -2.5);
  const double _t223 = pow(rs, -0.7e1 / 0.2e1);
  const double _t224 = -0.057299382832499995*_t222 + 0.44279180623124997*_t223;
  const double _t225 = _t224*_t63;
  const double _t226 = _t2*_t225;
  const double _t227 = 0.10630532144*_t137;
  const double _t228 = (_t79 * _t79);
  const double _t229 = _t228*_t83;
  const double _t230 = _t229*_t82;
  const double _t231 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t232 = (_t60 * _t60 * _t60 * _t60);
  const double _t233 = (0.1e1 / (_t61 * _t61 * _t61 * _t61));
  const double _t234 = pow(_t6, -0.8e1);
  const double _t235 = _t233*_t234;
  const double _t236 = _t232*_t235;
  const double _t237 = 0.053152660720000001*_t82;
  const double _t238 = _t146*_t237;
  const double _t239 = _t145*_t79;
  const double _t240 = _t237*_t239;
  const double _t241 = 0.053152660720000001*_t141;
  const double _t242 = _t91*_t93;
  const double _t243 = 0.10630532144*_t242*_t79;
  const double _t244 = 0.0087894947068831416*_t143;
  const double _t245 = _t140*_t83;
  const double _t246 = _t148*_t245;
  const double _t247 = _t140*_t150;
  const double _t248 = 0.3e1*_t2;
  const double _t249 = _t247*_t248;
  const double _t250 = 0.076399177109999994*_t126 - 0.35423344498499998*_t127;
  const double _t251 = _t250*_t94;
  const double _t252 = _t2*_t251;
  const double _t253 = 0.032486556321720157*_t50 + 0.050209200311905303*_t51 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t254 = 0.016243278160860079*_t50 + 0.025104600155952651*_t51 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t255 = _t128*_t145;
  const double _t256 = 0.2e1*_t116*_t255;
  const double _t257 = _t145*_t250;
  const double _t258 = _t116*_t257;
  const double _t259 = _t128*_t93;
  const double _t260 = 0.3e1*_t92;
  const double _t261 = _t259*_t260;
  const double _t262 = -0.016722970418250001*_t222 + 0.32793304368749998*_t223;
  const double _t263 = _t262*_t69;
  const double _t264 = -0.22919753132999998*_t77 + 0.35423344498499998*_t78 - 0.18391019589599999;
  const double _t265 = _t136*_t84;
  const double _t266 = 0.2e1*_t2;
  const double _t267 = _t265*_t266;
  const double _t268 = _t264*_t267;
  const double _t269 = _t140*_t267;
  const double _t270 = _t267*_t79;
  const double _t271 = -0.30559670843999998*_t77 + 0.47231125997999995*_t78 - 0.24521359452799998;
  const double _t272 = _t157*_t271;
  const double _t273 = 0.2e1*_t140;
  const double _t274 = _t157*_t273;
  const double _t275 = (_t89 * _t89);
  const double _t276 = _t168*_t275;
  const double _t277 = _t14*_t276;
  const double _t278 = _t16*_t164;
  const double _t279 = -0.91679012531999993*_t50 - 1.4169337799399999*_t51 - 0.36782039179199999*rs - 1.33849194384;
  const double _t280 = pow(_t6, -0.7e1);
  const double _t281 = _t134*_t280;
  const double _t282 = _t133*_t281;
  const double _t283 = _t266*_t282;
  const double _t284 = _t279*_t283;
  const double _t285 = _t154*_t283;
  const double _t286 = _t151*_t282;
  const double _t287 = (_t56 * _t56 * _t56 * _t56);
  const double _t288 = (0.1e1 / (_t58 * _t58 * _t58 * _t58));
  const double _t289 = pow(_t10, -0.8e1);
  const double _t290 = _t288*_t289;
  const double _t291 = _t287*_t290;
  const double _t292 = 3.5089341735807877*_t13;
  const double _t293 = _t291*_t292;
  const double _t294 = 0.0087894947068831416*_t56;
  const double _t295 = _t170*_t294;
  const double _t296 = _t168*_t295;
  const double _t297 = _t173*_t294;
  const double _t298 = _t102*_t295;
  const double _t299 = 0.017578989413766283*_t179;
  const double _t300 = _t170*_t173;
  const double _t301 = _t14*_t300;
  const double _t302 = _t102*_t170;
  const double _t303 = 1.7544670867903939*_t13;
  const double _t304 = _t303*_t89;
  const double _t305 = _t302*_t304;
  const double _t306 = _t182*_t183;
  const double _t307 = _t237*_t306;
  const double _t308 = _t264*_t91;
  const double _t309 = _t184*_t308;
  const double _t310 = _t143*_t169;
  const double _t311 = _t165*_t310;
  const double _t312 = 0.022297293890999999*_t126 - 0.26234643494999998*_t127;
  const double _t313 = _t14*_t312;
  const double _t314 = _t169*_t313;
  const double _t315 = _t143*_t178;
  const double _t316 = _t303*_t315;
  const double _t317 = _t176*_t313;
  const double _t318 = _t146*_t155;
  const double _t319 = _t154*_t266;
  const double _t320 = _t318*_t319;
  const double _t321 = _t318*_t92;
  const double _t322 = _t154*_t2;
  const double _t323 = _t155*_t239;
  const double _t324 = _t322*_t323;
  const double _t325 = _t151*_t323;
  const double _t326 = _t181*_t184;
  const double _t327 = _t273*_t326;
  const double _t328 = _t182*_t62;
  const double _t329 = 0.3e1*_t148*_t328;
  const double _t330 = 0.0087894947068831416*_t188;
  const double _t331 = _t186*_t330;
  const double _t332 = _t103*_t18;
  const double _t333 = -0.066891881673000003*_t77 + 0.26234643494999998*_t78 - 0.100654705188;
  const double _t334 = _t163*_t98;
  const double _t335 = _t165*_t334;
  const double _t336 = _t333*_t335;
  const double _t337 = _t170*_t335;
  const double _t338 = _t335*_t89;
  const double _t339 = -0.089189175563999995*_t77 + 0.3497952466*_t78 - 0.134206273584;
  const double _t340 = _t189*_t339;
  const double _t341 = _t165*_t170;
  const double _t342 = _t188*_t341;
  const double _t343 = -0.76399177109999994*_t50 - 1.1807781499499999*_t51 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t344 = _t135*_t85;
  const double _t345 = _t343*_t344;
  const double _t346 = _t322*_t345;
  const double _t347 = _t344*_t92;
  const double _t348 = _t343*_t347;
  const double _t349 = _t181*_t347;
  const double _t350 = -0.26756752669200001*_t50 - 1.0493857397999999*_t51 - 0.201309410376*rs - 0.73419512868000003;
  const double _t351 = pow(_t10, -0.7e1);
  const double _t352 = _t161*_t351;
  const double _t353 = _t160*_t352;
  const double _t354 = _t165*_t353;
  const double _t355 = _t350*_t354;
  const double _t356 = _t186*_t354;
  const double _t357 = _t103*_t354;
  const double _t358 = 0.0087894947068831416*_t195;
  const double _t359 = _t187*_t97;
  const double _t360 = _t359*_t56;
  const double _t361 = _t186*_t341*_t360;
  const double _t362 = _t104*_t359;
  const double _t363 = _t171*_t362;
  const double _t364 = _t186*_t89;
  const double _t365 = _t174*_t359;
  const double _t366 = _t364*_t365;
  const double _t367 = _t104*_t89;
  const double _t368 = _t165*_t367;
  const double _t369 = _t359*_t368;
  const double _t370 = _t192*_t333;
  const double _t371 = _t104*_t370;
  const double _t372 = _t14*_t371;
  const double _t373 = _t192*_t193;
  const double _t374 = _t373*_t56;
  const double _t375 = _t341*_t374;
  const double _t376 = _t103*_t193;
  const double _t377 = _t192*_t376;
  const double _t378 = _t304*_t377;
  const double _t379 = _t181*_t183;
  const double _t380 = _t155*_t92;
  const double _t381 = _t379*_t380;
  const double _t382 = _t154*_t381;
  const double _t383 = -0.22297293890999997*_t50 - 0.87448811650000002*_t51 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t384 = _t186*_t383;
  const double _t385 = _t162*_t99;
  const double _t386 = _t14*_t385;
  const double _t387 = _t384*_t386;
  const double _t388 = _t103*_t383;
  const double _t389 = _t386*_t388;
  const double _t390 = _t376*_t386;
  const double _t391 = _t187*_t59;
  const double _t392 = _t194*_t391;
  const double _t393 = _t186*_t392;
  const double _t394 = _t14*_t393;
  const double _t395 = -0.058869851816249999*_t222 + 0.41153107896562502*_t223;
  const double _t396 = (_t108 * _t108);
  const double _t397 = _t205*_t396;
  const double _t398 = (_t52 * _t52 * _t52 * _t52);
  const double _t399 = (0.1e1 / (_t54 * _t54 * _t54 * _t54));
  const double _t400 = pow(_t22, -0.8e1);
  const double _t401 = _t399*_t400;
  const double _t402 = _t398*_t401;
  const double _t403 = 0.025554068143999999*_t206;
  const double _t404 = _t117*_t119;
  const double _t405 = _t108*_t205;
  const double _t406 = 0.3e1*_t204;
  const double _t407 = 0.078493135754999999*_t126 - 0.32922486317249999*_t127;
  const double _t408 = _t21*_t407;
  const double _t409 = _t197*_t206;
  const double _t410 = 0.2e1*_t21;
  const double _t411 = _t118*_t119;
  const double _t412 = 0.3e1*_t197;
  const double _t413 = -0.235479407265*_t77 + 0.32922486317249999*_t78 - 0.11662183751399999;
  const double _t414 = _t113*_t201;
  const double _t415 = _t410*_t414;
  const double _t416 = 0.2e1*_t204;
  const double _t417 = 0.2e1*_t207;
  const double _t418 = -0.31397254301999999*_t77 + 0.43896648423000001*_t78 - 0.15549578335199998;
  const double _t419 = -0.94191762905999998*_t50 - 1.31689945269*_t51 - 0.23324367502799997*rs - 1.1561449883400001;
  const double _t420 = pow(_t22, -0.7e1);
  const double _t421 = _t199*_t420;
  const double _t422 = _t198*_t421;
  const double _t423 = _t410*_t422;
  const double _t424 = _t117*_t214;
  const double _t425 = _t217*_t413;
  const double _t426 = _t112*_t211;
  const double _t427 = _t426*_t52;
  const double _t428 = _t210*_t427;
  const double _t429 = _t118*_t427;
  const double _t430 = _t108*_t427;
  const double _t431 = _t214*_t217;
  const double _t432 = _t111*_t55;
  const double _t433 = _t108*_t432;
  const double _t434 = 0.3e1*_t215;
  const double _t435 = -0.78493135754999999*_t50 - 1.0974162105750001*_t51 - 0.19436972918999998*rs - 0.96345415695000003;
  const double _t436 = _t114*_t200;
  const double _t437 = _t435*_t436;
  const double _t438 = _t21*_t210;
  const double _t439 = _t210*_t215;
  const double _t440 = _t211*_t216;
  const double _t441 = _t107*(-0.0010029094699597564*_t126 + 0.0042065172941045705*_t127) + _t108*_t403 - 0.051108136287999997*_t108*_t404 + _t109*_t395 + _t110*_t276 + _t116*_t229 + _t118*_t425 - _t118*_t437 - 0.025554068143999999*_t120*_t203 + _t120*_t408 + _t156*_t253 + _t156*_t254 - 0.017578989413766283*_t164 + _t188*(-0.0015678555730620984*_t50 - 0.0061490469369671664*_t51 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t188*(-0.00078392778653104919*_t50 - 0.0030745234684835832*_t51 - 0.0005898026656485394*rs - 0.0021510680657840824) + _t20*_t397 - 0.051108136287999997*_t202 + _t203*_t403 - _t203*_t429 - _t204*_t405 - _t206*_t408 - _t207*_t428 + _t208*_t406 + _t209*_t422 - _t209*_t430 + _t210*_t423 - _t212*_t416 + _t212*(-0.016046551519356102*_t50 - 0.022434758901891044*_t51 - 0.0039735498438816684*rs - 0.019696138544256298) + _t212*(-0.0080232757596780512*_t50 - 0.011217379450945522*_t51 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t213*_t418 - _t215*_t436 - 0.025554068143999999*_t217*_t424 - _t226 + _t227 - _t231*_t236 - _t238 - _t240 + _t241 + _t243 + _t246 - _t249 - _t252 + _t256 + _t258 - _t261 + _t263 - _t268 - _t269 - _t270 + _t272 + _t274 - _t284 - _t285 - _t286 + _t291*(0.013184242060324712*rs + 0.11851004099168281) + _t296 + _t297 - _t298 - _t299 - _t301 + _t305 + _t307 - _t309 - _t311 - _t314 + _t316 + _t317 + _t320 + _t321 + _t324 + _t325 - _t327 - _t329 + _t336 + _t337 + _t338 - _t340 - _t342 + _t346 + _t348 + _t349 + _t355 + _t356 + _t357 - _t358 - _t361 - _t363 - _t366 - _t369 + _t372 + _t375 + _t378 - _t382 - _t387 - _t389 - _t390 + _t394 + _t402*(0.038331102216000001*rs + 0.18654419999999999) - _t409*_t410 + _t411*_t412 + _t413*_t415 + _t414*_t416 + _t414*_t417 - _t416*_t428 + _t416*_t431 + _t419*_t423 + _t433*_t434 - _t437*_t438 + _t439*_t440 + _t63*(0.0020304097701075098*_t126 - 0.0094142250584822451*_t127) + _t68*(-9.7990973316381148e-5*_t126 + 0.0011529463006813436*_t127);
  const double _t442 = _t19*_t441;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t443 = 0.0664408259*_t230;
  const double _t444 = pow(rs, -3.5);
  const double _t445 = pow(rs, -0.9e1 / 0.2e1);
  const double _t446 = _t2*_t63*(0.14324845708125*_t444 - 1.5497713218093749*_t445);
  const double _t447 = 0.3986449554*_t236;
  const double _t448 = 0.31891596432000002*rs + 1.4923535999999999;
  const double _t449 = pow(_t60, 0.5e1)/(pow(_t6, 0.10e2)*pow(_t61, 0.5e1));
  const double _t450 = 0.0664408259*_t82;
  const double _t451 = _t245*_t79;
  const double _t452 = _t450*_t451;
  const double _t453 = 0.1993224777*_t247;
  const double _t454 = 0.1328816518*_t82;
  const double _t455 = _t255*_t454;
  const double _t456 = _t257*_t450;
  const double _t457 = 0.1993224777*_t128*_t242;
  const double _t458 = 0.0664408259*_t251;
  const double _t459 = 0.010152048850537549*_t77 - 0.015690375097470406*_t78 + 0.0081460968711740203;
  const double _t460 = 0.020304097701075097*_t77 - 0.031380750194940812*_t78 + 0.016292193742348041;
  const double _t461 = 0.030456146551612648*_t77 - 0.047071125292411226*_t78 + 0.024438290613522061;
  const double _t462 = _t116*_t128;
  const double _t463 = _t245*_t462;
  const double _t464 = _t148*_t83;
  const double _t465 = 0.2e1*_t128*_t464;
  const double _t466 = 0.3e1*_t250;
  const double _t467 = _t464*_t466;
  const double _t468 = 0.6e1*_t2;
  const double _t469 = _t140*_t468;
  const double _t470 = _t259*_t469;
  const double _t471 = 0.4e1*_t2;
  const double _t472 = _t250*_t471;
  const double _t473 = _t150*_t472;
  const double _t474 = -_t460;
  const double _t475 = -0.11459876566499999*_t222 + 0.88558361246249995*_t223;
  const double _t476 = _t2*_t475*_t94;
  const double _t477 = 0.040608195402150195*_t50 + 0.062761500389881625*_t51 + 0.016292193742348041*rs + 0.059287006806150677;
  const double _t478 = 0.08121639080430039*_t50 + 0.12552300077976325*_t51 + 0.032584387484696081*rs + 0.11857401361230135;
  const double _t479 = 0.12182458620645059*_t50 + 0.1882845011696449*_t51 + 0.048876581227044122*rs + 0.17786102041845203;
  const double _t480 = _t116*_t145;
  const double _t481 = _t475*_t480;
  const double _t482 = 0.3e1*_t224*_t480;
  const double _t483 = 0.4e1*_t92;
  const double _t484 = _t224*_t483*_t93;
  const double _t485 = _t69*(0.041807426045624999*_t444 - 1.1477656529062499*_t445);
  const double _t486 = _t128*_t265*_t468;
  const double _t487 = _t265*_t472;
  const double _t488 = 0.11459876566499999*_t126 - 0.53135016747749997*_t127;
  const double _t489 = _t267*_t488;
  const double _t490 = _t157*_t466;
  const double _t491 = _t157*(0.15279835421999999*_t126 - 0.70846688996999996*_t127);
  const double _t492 = _t133*_t235;
  const double _t493 = _t468*_t492;
  const double _t494 = _t271*_t493;
  const double _t495 = _t264*_t493;
  const double _t496 = _t469*_t492;
  const double _t497 = _t493*_t79;
  const double _t498 = _t283*(-0.45839506265999996*_t77 + 0.70846688996999996*_t78 - 0.36782039179199999);
  const double _t499 = _t271*_t282*_t471;
  const double _t500 = _t282*_t469;
  const double _t501 = (_t140 * _t140);
  const double _t502 = _t136*_t60;
  const double _t503 = _t266*_t502;
  const double _t504 = _t501*_t503;
  const double _t505 = _t228*_t503;
  const double _t506 = _t155*_t248;
  const double _t507 = _t145*_t501*_t506;
  const double _t508 = _t155*_t229;
  const double _t509 = _t319*_t508;
  const double _t510 = _t151*_t508;
  const double _t511 = _t232*_t233/pow(_t6, 0.9e1);
  const double _t512 = _t468*_t511;
  const double _t513 = _t512*(-1.2223868337599999*_t50 - 1.8892450399199998*_t51 - 0.49042718905599997*rs - 1.78465592512);
  const double _t514 = _t279*_t512;
  const double _t515 = 0.6e1*_t511;
  const double _t516 = _t322*_t515;
  const double _t517 = _t515*_t92;
  const double _t518 = pow(_t56, 0.5e1)/(pow(_t10, 0.10e2)*pow(_t58, 0.5e1));
  const double _t519 = 0.010986868383603927*_t300;
  const double _t520 = 0.032960605150811781*_t89;
  const double _t521 = _t302*_t520;
  const double _t522 = 0.1328816518*_t154*_t318;
  const double _t523 = 0.0664408259*_t318*_t91;
  const double _t524 = 0.0664408259*_t154;
  const double _t525 = _t323*_t524;
  const double _t526 = 0.1328816518*_t323*_t91;
  const double _t527 = _t183*_t308*_t450;
  const double _t528 = _t140*_t379;
  const double _t529 = _t454*_t528;
  const double _t530 = 0.1993224777*_t328*_t79*_t82;
  const double _t531 = 0.021973736767207854*_t310;
  const double _t532 = 0.010986868383603927*_t312;
  const double _t533 = _t169*_t532;
  const double _t534 = 0.032960605150811781*_t315;
  const double _t535 = _t176*_t532;
  const double _t536 = _t143*_t168*_t171;
  const double _t537 = _t143*_t165*_t173;
  const double _t538 = _t303*_t312;
  const double _t539 = _t173*_t538;
  const double _t540 = _t143*_t292;
  const double _t541 = _t302*_t540;
  const double _t542 = 2.3392894490538585*_t13;
  const double _t543 = _t312*_t542;
  const double _t544 = _t102*_t543*_t89;
  const double _t545 = _t140*_t264;
  const double _t546 = _t503*_t545;
  const double _t547 = _t140*_t471*_t502*_t79;
  const double _t548 = _t248*_t271*_t318;
  const double _t549 = _t2*_t271*_t323;
  const double _t550 = _t154*_t506;
  const double _t551 = _t451*_t550;
  const double _t552 = _t380*_t451;
  const double _t553 = 0.5e1*_t2*_t318*_t79;
  const double _t554 = 0.3e1*_t184*_t545;
  const double _t555 = _t148*_t62;
  const double _t556 = 0.4e1*_t308*_t555;
  const double _t557 = _t140*_t181;
  const double _t558 = 0.8e1*_t555*_t557;
  const double _t559 = 0.021973736767207854*_t18;
  const double _t560 = _t334*_t559;
  const double _t561 = _t18*_t339;
  const double _t562 = _t184*_t488*_t91;
  const double _t563 = _t255*_t550;
  const double _t564 = 0.5e1*_t255*_t380;
  const double _t565 = _t257*_t550;
  const double _t566 = _t257*_t380;
  const double _t567 = 0.6e1*_t328*_t462;
  const double _t568 = _t326*_t466;
  const double _t569 = _t14*(-0.033445940836500002*_t222 + 0.65586608737499996*_t223);
  const double _t570 = _t169*_t569;
  const double _t571 = _t169*_t262*_t303;
  const double _t572 = _t176*_t569;
  const double _t573 = _t178*_t262*_t542;
  const double _t574 = 0.0664408259*_t345;
  const double _t575 = _t154*_t574;
  const double _t576 = _t574*_t91;
  const double _t577 = 0.0664408259*_t182*_t344;
  const double _t578 = _t353*_t559;
  const double _t579 = _t334*_t540;
  const double _t580 = _t334*_t543;
  const double _t581 = 0.033445940836500002*_t126 - 0.39351965242499998*_t127;
  const double _t582 = _t335*_t581;
  const double _t583 = _t188*_t538;
  const double _t584 = _t189*(0.044594587781999998*_t126 - 0.52469286989999997*_t127);
  const double _t585 = _t281*_t84;
  const double _t586 = _t264*_t585;
  const double _t587 = _t279*_t471*_t586;
  const double _t588 = _t319*_t586;
  const double _t589 = _t151*_t586;
  const double _t590 = _t140*_t585;
  const double _t591 = _t266*_t279;
  const double _t592 = _t590*_t591;
  const double _t593 = 0.4e1*_t322*_t590;
  const double _t594 = _t151*_t590;
  const double _t595 = _t585*_t79;
  const double _t596 = _t591*_t595;
  const double _t597 = _t319*_t595;
  const double _t598 = _t483*_t595;
  const double _t599 = -0.38199588554999997*_t77 + 0.59038907497499993*_t78 - 0.30651699315999997;
  const double _t600 = _t322*_t344*_t599;
  const double _t601 = _t347*_t599;
  const double _t602 = _t266*_t271*_t345;
  const double _t603 = _t151*_t264;
  const double _t604 = _t344*_t603;
  const double _t605 = _t140*_t248*_t345;
  const double _t606 = _t248*_t344*_t557;
  const double _t607 = _t160*_t290;
  const double _t608 = _t292*_t607;
  const double _t609 = _t339*_t608;
  const double _t610 = _t333*_t608;
  const double _t611 = _t170*_t292;
  const double _t612 = _t607*_t611;
  const double _t613 = _t608*_t89;
  const double _t614 = _t354*(-0.13378376334600001*_t77 + 0.52469286989999997*_t78 - 0.201309410376);
  const double _t615 = _t339*_t353*_t542;
  const double _t616 = _t353*_t611;
  const double _t617 = (_t170 * _t170);
  const double _t618 = _t163*_t56;
  const double _t619 = _t165*_t617*_t618;
  const double _t620 = _t165*_t275;
  const double _t621 = _t618*_t620;
  const double _t622 = _t303*_t360;
  const double _t623 = _t617*_t622;
  const double _t624 = _t359*_t620;
  const double _t625 = _t186*_t624;
  const double _t626 = _t103*_t624;
  const double _t627 = _t133*_t134*_t234;
  const double _t628 = _t627*(-1.0695884795399999*_t50 - 1.6530894099299998*_t51 - 0.42912379042399995*rs - 1.5615739344800001);
  const double _t629 = _t591*_t628;
  const double _t630 = _t319*_t628;
  const double _t631 = _t151*_t628;
  const double _t632 = _t319*_t343*_t627;
  const double _t633 = _t151*_t627;
  const double _t634 = _t343*_t633;
  const double _t635 = _t181*_t633;
  const double _t636 = _t287*_t288*_t292/pow(_t10, 0.9e1);
  const double _t637 = _t636*(-0.35675670225599998*_t50 - 1.3991809864*_t51 - 0.268412547168*rs - 0.97892683824000004);
  const double _t638 = _t350*_t636;
  const double _t639 = _t186*_t636;
  const double _t640 = _t103*_t636;
  const double _t641 = 0.021973736767207854*_t359;
  const double _t642 = _t170*_t56;
  const double _t643 = _t186*_t642;
  const double _t644 = _t641*_t643;
  const double _t645 = 0.010986868383603927*_t359;
  const double _t646 = _t104*_t170*_t645;
  const double _t647 = _t364*_t56*_t645;
  const double _t648 = _t367*_t641;
  const double _t649 = 0.010986868383603927*_t371;
  const double _t650 = 0.021973736767207854*_t373*_t642;
  const double _t651 = _t377*_t520;
  const double _t652 = _t333*_t341*_t618;
  const double _t653 = _t542*_t89;
  const double _t654 = _t163*_t642*_t653;
  const double _t655 = _t303*_t642;
  const double _t656 = _t339*_t359*_t655;
  const double _t657 = _t339*_t365*_t89;
  const double _t658 = _t170*_t186;
  const double _t659 = _t304*_t359*_t658;
  const double _t660 = _t171*_t359*_t89;
  const double _t661 = _t13*_t89;
  const double _t662 = 2.9241118113173231*_t359*_t642*_t661;
  const double _t663 = _t370*_t655;
  const double _t664 = _t332*_t653;
  const double _t665 = 4.678578898107717*_t170*_t373*_t661;
  const double _t666 = _t155*_t306*_t524;
  const double _t667 = _t271*_t381;
  const double _t668 = _t186*_t622;
  const double _t669 = _t143*_t668;
  const double _t670 = 2.9241118113173231*_t13*_t143*_t362;
  const double _t671 = _t312*_t668;
  const double _t672 = _t313*_t362;
  const double _t673 = _t377*_t540;
  const double _t674 = _t374*_t538;
  const double _t675 = _t104*_t14*_t192*_t581;
  const double _t676 = _t135*_t146;
  const double _t677 = _t154*_t248*_t343*_t676;
  const double _t678 = _t151*_t343;
  const double _t679 = _t676*_t678;
  const double _t680 = _t181*_t92;
  const double _t681 = _t676*_t680;
  const double _t682 = _t322*_t343;
  const double _t683 = _t135*_t239;
  const double _t684 = _t682*_t683;
  const double _t685 = _t678*_t683;
  const double _t686 = _t181*_t260*_t683;
  const double _t687 = _t154*_t155;
  const double _t688 = _t183*_t603*_t687;
  const double _t689 = _t528*_t550;
  const double _t690 = _t181*_t483*_t62*_t687*_t79;
  const double _t691 = 0.010986868383603927*_t385;
  const double _t692 = _t384*_t691;
  const double _t693 = _t388*_t691;
  const double _t694 = _t376*_t691;
  const double _t695 = _t352*_t98;
  const double _t696 = _t542*_t695;
  const double _t697 = _t333*_t350*_t696;
  const double _t698 = _t165*_t695;
  const double _t699 = _t333*_t698;
  const double _t700 = _t186*_t699;
  const double _t701 = _t341*_t695;
  const double _t702 = _t350*_t701;
  const double _t703 = _t658*_t696;
  const double _t704 = _t350*_t698*_t89;
  const double _t705 = _t364*_t698;
  const double _t706 = _t386*(-0.11148646945499999*_t77 + 0.43724405825000001*_t78 - 0.16775784197999999);
  const double _t707 = _t186*_t706;
  const double _t708 = _t383*_t385;
  const double _t709 = _t165*_t339*_t708;
  const double _t710 = _t333*_t385;
  const double _t711 = _t170*_t303;
  const double _t712 = _t708*_t711;
  const double _t713 = _t193*_t385*_t711;
  const double _t714 = _t280*_t85;
  const double _t715 = _t279*_t714;
  const double _t716 = _t682*_t715;
  const double _t717 = _t343*_t92;
  const double _t718 = _t715*_t717;
  const double _t719 = _t680*_t714;
  const double _t720 = _t279*_t719;
  const double _t721 = _t154*_t719;
  const double _t722 = _t160*_t161*_t289;
  const double _t723 = _t722*(-0.312162114474*_t50 - 1.2242833631000001*_t51 - 0.23486097877200002*rs - 0.85656098346000009);
  const double _t724 = _t165*_t723;
  const double _t725 = _t350*_t724;
  const double _t726 = _t186*_t724;
  const double _t727 = _t165*_t722;
  const double _t728 = _t384*_t727;
  const double _t729 = _t388*_t727;
  const double _t730 = _t376*_t727;
  const double _t731 = 0.010986868383603927*_t393;
  const double _t732 = _t162*_t97;
  const double _t733 = _t384*_t732;
  const double _t734 = _t655*_t733;
  const double _t735 = _t383*_t732;
  const double _t736 = _t104*_t341*_t735;
  const double _t737 = _t194*_t732;
  const double _t738 = _t171*_t737;
  const double _t739 = _t174*_t733*_t89;
  const double _t740 = _t368*_t735;
  const double _t741 = _t304*_t737;
  const double _t742 = _t14*_t392;
  const double _t743 = _t104*_t165*_t186*_t333*_t391;
  const double _t744 = _t193*_t303*_t391*_t643;
  const double _t745 = _t364*_t376*_t391*_t542;
  const double _t746 = _t135*_t154*_t379*_t717;
  const double _t747 = _t14*_t351*_t99;
  const double _t748 = _t350*_t747;
  const double _t749 = _t384*_t748;
  const double _t750 = _t388*_t748;
  const double _t751 = _t376*_t747;
  const double _t752 = _t350*_t751;
  const double _t753 = _t186*_t751;
  const double _t754 = _t14*_t162*_t194*_t384*_t59;
  const double _t755 = 0.031942585179999997*_t203;
  const double _t756 = 0.031942585179999997*_t407;
  const double _t757 = _t197*_t205;
  const double _t758 = 0.3e1*_t407;
  const double _t759 = 0.6e1*_t204;
  const double _t760 = _t21*(-0.1177397036325*_t222 + 0.82306215793125004*_t223);
  const double _t761 = 0.3e1*_t21;
  const double _t762 = 0.6e1*_t21;
  const double _t763 = 0.1177397036325*_t126 - 0.49383729475874999*_t127;
  const double _t764 = 0.6e1*_t198*_t401;
  const double _t765 = _t21*_t764;
  const double _t766 = 0.4e1*_t21;
  const double _t767 = (_t203 * _t203);
  const double _t768 = _t201*_t52;
  const double _t769 = _t410*_t768;
  const double _t770 = _t396*_t426;
  const double _t771 = _t210*_t410;
  const double _t772 = _t398*_t399/pow(_t22, 0.9e1);
  const double _t773 = _t762*_t772;
  const double _t774 = 0.6e1*_t772;
  const double _t775 = 0.063885170359999993*_t203;
  const double _t776 = _t117*_t427;
  const double _t777 = _t103*_t653;
  const double _t778 = 0.4e1*_t204;
  const double _t779 = _t418*_t427;
  const double _t780 = _t108*_t426;
  const double _t781 = _t210*_t406;
  const double _t782 = 0.4e1*_t118;
  const double _t783 = 0.3e1*_t408;
  const double _t784 = 0.031942585179999997*_t437;
  const double _t785 = 0.031942585179999997*_t424;
  const double _t786 = _t103*_t165;
  const double _t787 = _t113*_t421;
  const double _t788 = _t419*_t787;
  const double _t789 = _t209*_t413;
  const double _t790 = _t203*_t209;
  const double _t791 = _t417*_t787;
  const double _t792 = _t436*(-0.39246567877499999*_t77 + 0.54870810528750003*_t78 - 0.19436972918999998);
  const double _t793 = _t214*_t406;
  const double _t794 = _t198*_t199*_t400;
  const double _t795 = _t794*(-1.0989039005699999*_t50 - 1.5363826948050001*_t51 - 0.272117620866*rs - 1.3488358197300001);
  const double _t796 = _t209*_t794;
  const double _t797 = _t210*_t440;
  const double _t798 = _t200*_t435;
  const double _t799 = _t112*_t52;
  const double _t800 = _t798*_t799;
  const double _t801 = _t200*_t799;
  const double _t802 = _t114*_t420;
  const double _t803 = _t419*_t802;
  const double _t804 = _t435*_t803;
#endif

  const double f = -_t15*_t18 + _t17*_t26 + _t9;
  out[0] = f;
  const double df_dzeta = -_t15*_t28 + _t26*_t27 + _t29*_t31;
  out[1] = df_dzeta;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dzeta2 = -_t15*_t33 + _t26*_t32 + _t29*_t35 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dzeta3 = -_t15*_t39 + _t26*_t38 + 0.12e2*_t32*_t42 + _t36*_t43 + _t41*zeta;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dzeta4 = -_t15*_t45 + _t26*_t44 + 0.72e2*_t32*_t47 + _t36*_t46 + 0.16e2*_t38*_t42 + _t41;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_dzeta5 = -_t15*_t16*_t48 + 0.240e3*_t25*_t32*zeta + _t26*_t48 + 0.120e3*_t36 + 0.120e3*_t38*_t47 + 0.20e2*_t42*_t44;
  out[5] = d5f_dzeta5;
#endif
  const double df_drs = _t18*_t49 + _t18*_t67 - _t18*_t70 + _t65;
  out[6] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dzeta = _t28*_t49 + _t28*_t67 - _t28*_t70 + _t31*_t71;
  out[7] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dzeta2 = _t33*_t49 + _t33*_t67 - _t33*_t70 + _t35*_t71 + _t37*_t72;
  out[8] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs_dzeta3 = _t39*_t49 + _t39*_t67 - _t39*_t70 + _t43*_t72 + _t74*zeta + _t75*_t76;
  out[9] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs_dzeta4 = 0.72e2*_t33*_t34*_t66 + 0.16e2*_t39*_t75 + _t45*_t49 + _t45*_t67 - _t45*_t70 + _t46*_t72 + _t74;
  out[10] = d5f_drs_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _t1*_t86 + _t101*_t18 - _t106*_t18 + _t122*_t18 - _t18*_t90 - 0.026576330360000001*_t64 + _t81 + _t87*_t88 + _t95;
  out[11] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dzeta = _t101*_t28 - _t106*_t28 + _t122*_t28 + _t123*_t28 + _t124*_t31 - _t28*_t90;
  out[12] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs2_dzeta2 = _t101*_t33 - _t106*_t33 + _t122*_t33 + _t123*_t33 + _t124*_t35 + _t125*_t37 - _t33*_t90;
  out[13] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs2_dzeta3 = _t101*_t39 - _t106*_t39 + _t121*_t30*_t76 + _t121*_t73*zeta + _t122*_t39 + _t123*_t39 + _t125*_t43 - _t39*_t90;
  out[14] = d5f_drs2_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = _t130 + _t131 - _t132*_t137 + _t138*_t87 - _t139 + _t142 - _t144*_t18 - _t147 - _t149 + _t152 + _t153*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t158 - _t159 - _t166*_t18 + _t167*_t18 + _t172*_t18 + _t175*_t18 - _t177*_t18 - _t18*_t180 + _t18*_t190 + _t18*_t191 - _t18*_t196 + _t18*_t219 + _t185 - 0.039864495540000003*_t80;
  out[15] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs3_dzeta = -_t144*_t28 + _t153*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t166*_t28 + _t167*_t28 + _t172*_t28 + _t175*_t28 - _t177*_t28 - _t180*_t28 + _t190*_t28 + _t191*_t28 - _t196*_t28 + _t219*_t28 + _t220*_t28 + _t221*_t31;
  out[16] = d4f_drs3_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs3_dzeta2 = -_t144*_t33 + _t153*(-0.0065921210301623562*_hc0[2] - 0.0065921210301623562*_hc1[2]) - _t166*_t33 + _t167*_t33 + _t172*_t33 + _t175*_t33 - _t177*_t33 - _t180*_t33 + _t190*_t33 + _t191*_t33 - _t196*_t33 + _t218*_t28*_t37 + _t219*_t33 + _t220*_t33 + _t221*_t35;
  out[17] = d5f_drs3_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs4 = _t1*_t230 - 0.053152660720000001*_t129 - _t156*_t253 - _t156*_t254 - _t18*_t263 + _t18*_t277 + _t18*_t293 - _t18*_t296 - _t18*_t297 + _t18*_t298 + _t18*_t299 + _t18*_t301 - _t18*_t305 + _t18*_t311 + _t18*_t314 - _t18*_t316 - _t18*_t317 - _t18*_t331 - _t18*_t336 - _t18*_t337 - _t18*_t338 + _t18*_t340 + _t18*_t342 - _t18*_t355 - _t18*_t356 - _t18*_t357 + _t18*_t358 + _t18*_t361 + _t18*_t363 + _t18*_t366 + _t18*_t369 - _t18*_t372 - _t18*_t375 - _t18*_t378 + _t18*_t387 + _t18*_t389 + _t18*_t390 - _t18*_t394 + _t18*_t442 + _t226 - _t227 + _t231*_t236 + _t238 + _t240 - _t241 - _t243 + _t244*_t87 - _t246 + _t249 + _t252 - _t256 - _t258 + _t261 + _t268 + _t269 + _t270 - _t272 - _t274 + _t278*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t284 + _t285 + _t286 - _t307 + _t309 - _t320 - _t321 - _t324 - _t325 + _t327 + _t329 - _t330*_t332 - _t346 - _t348 - _t349 + _t382;
  out[18] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs4_dzeta = -_t103*_t28*_t330 + _t18*_t31*_t441 + _t244*_t28*_t68 - _t263*_t28 + _t277*_t28 + _t278*(0.017578989413766283*_hc0[1] - 0.017578989413766283*_hc1[1]) + _t28*_t293 - _t28*_t296 - _t28*_t297 + _t28*_t298 + _t28*_t299 + _t28*_t301 - _t28*_t305 + _t28*_t311 + _t28*_t314 - _t28*_t316 - _t28*_t317 - _t28*_t331 - _t28*_t336 - _t28*_t337 - _t28*_t338 + _t28*_t340 + _t28*_t342 - _t28*_t355 - _t28*_t356 - _t28*_t357 + _t28*_t358 + _t28*_t361 + _t28*_t363 + _t28*_t366 + _t28*_t369 - _t28*_t372 - _t28*_t375 - _t28*_t378 + _t28*_t387 + _t28*_t389 + _t28*_t390 - _t28*_t394 + _t28*_t442;
  out[19] = d5f_drs4_dzeta;
  const double d5f_drs5 = -14.035736694323151*_t13*_t18*_t518 + 0.2e1*_t156*_t474 + _t16*_t276*(-0.010986868383603927*_hc0[0] - 0.010986868383603927*_hc1[0] + 0.021973736767207854) + _t16*_t291*(-0.065921210301623562*_hc0[0] - 0.065921210301623562*_hc1[0] + 0.13184242060324712) + _t165*_t332*_t710 - _t170*_t188*_t559 + _t170*_t560 + _t18*_t19*(-_t103*_t660 + _t103*_t699 + _t103*_t701 - _t103*_t706 + _t107*(0.001880455256174543*_t222 - 0.013145366544076782*_t223) - _t108*_t209*_t800 + 0.4e1*_t108*_t211*_t439*_t55 + 0.031942585179999997*_t108*_t428 - _t108*_t434*_t801 + _t108*_t768*_t778 + 0.063885170359999993*_t108*_t776 + _t108*_t782*_t787 + _t109*(0.14717462954062499*_t444 - 1.4403587763796875*_t445) - 0.031942585179999997*_t117*_t425 + _t117*_t784 - _t118*_t203*_t780 + _t118*_t217*_t763 - _t118*_t774 - _t118*_t792 - _t118*_t804 + _t119*_t197*_t759 + 0.4e1*_t119*_t207*_t407 - _t120*_t756 + _t120*_t760 + _t156*(0.040608195402150195*_t77 - 0.062761500389881625*_t78 + 0.032584387484696081) + _t188*(-0.001959819466327623*_t77 + 0.007686308671208958*_t78 - 0.002949013328242697) + 0.6e1*_t197*_t215*_t432 - 0.095827755540000004*_t197*_t404 + _t197*_t414*_t762 - 0.5e1*_t197*_t429 - 0.095827755540000004*_t203*_t208 - _t203*_t215*_t801 + 0.8e1*_t204*_t214*_t433 - 0.5e1*_t204*_t430 - _t204*_t757 - _t204*_t764 - _t205*_t207*_t758 - _t206*_t395*_t761 + _t206*_t756 - _t206*_t760 - _t207*_t210*_t800 - _t207*_t764 - _t207*_t779 - _t209*_t770 + _t209*_t795 + _t210*_t778*_t787 + _t210*_t784 + _t210*_t791 + _t212*(-0.020058189399195125*_t77 + 0.028043448627363802*_t78 - 0.0099338746097041696) - _t213*_t758 - _t213*(0.15698627151*_t126 - 0.65844972634499999*_t127) + _t214*_t796 + _t215*_t418*_t440 - _t215*_t803 + _t216*_t439*_t798 - _t265*_t459 - _t265*_t461 + _t265*_t474 + 0.010986868383603927*_t276 - _t282*_t477 - _t282*_t478 - _t282*_t479 + 0.065921210301623562*_t291 + _t334*(0.00048995486658190574*_t77 - 0.0019215771678022395*_t78 + 0.00073725333206067425) + _t334*(0.00097990973316381149*_t77 - 0.003843154335604479*_t78 + 0.0014745066641213485) + _t334*(0.0014698645997457174*_t77 - 0.0057647315034067182*_t78 + 0.0022117599961820228) + _t339*_t742 + _t353*(0.001959819466327623*_t50 + 0.007686308671208958*_t51 + 0.0014745066641213485*rs + 0.0053776701644602061) + _t353*(0.0039196389326552459*_t50 + 0.015372617342417916*_t51 + 0.002949013328242697*rs + 0.010755340328920412) + _t353*(0.0058794583989828695*_t50 + 0.023058926013626873*_t51 + 0.0044235199923640455*rs + 0.016133010493380618) + _t370*_t777 + 0.4e1*_t395*_t411 + _t396*_t769 + 0.031942585179999997*_t397 + 0.19165551108000001*_t402 + _t405*_t755 + _t406*_t425 - _t406*_t437 - _t406*_t779 - _t407*_t429 + 0.4e1*_t408*_t414 + 0.063885170359999993*_t409 - _t410*_t418*_t437 + _t410*_t419*_t795 - _t412*_t427*_t438 + _t413*_t416*_t768 + _t413*_t433*_t782 - _t413*_t765 + _t413*_t766*_t788 + _t413*_t771*_t787 + _t414*(0.0050145473497987814*_t77 - 0.0070108621568409505*_t78 + 0.0024834686524260424) + _t414*(0.010029094699597563*_t77 - 0.014021724313681901*_t78 + 0.0049669373048520848) + _t414*(0.015043642049396344*_t77 - 0.021032586470522849*_t78 + 0.0074504059572781276) + _t415*_t763 + _t416*_t788 - _t417*_t757 + _t418*_t422*_t766 - _t418*_t765 - _t419*_t773 + _t419*_t791 + _t422*_t759 + _t422*(0.020058189399195125*_t50 + 0.028043448627363802*_t51 + 0.0049669373048520848*rs + 0.024620173180320368) + _t422*(0.040116378798390251*_t50 + 0.056086897254727604*_t51 + 0.0099338746097041696*rs + 0.049240346360640737) + _t422*(0.060174568197585376*_t50 + 0.084130345882091395*_t51 + 0.014900811914556255*rs + 0.073860519540961109) + _t423*(-0.47095881452999999*_t77 + 0.65844972634499999*_t78 - 0.23324367502799997) - 0.095827755540000004*_t424*_t433 - _t427*_t761*_t767 + _t428*_t775 - _t428*_t783 - _t431*_t775 + _t431*_t783 + _t435*_t771*_t794 + _t435*_t796 + _t436*_t785 - _t436*_t789 - _t436*_t793 - _t438*_t774 - _t438*_t792 - _t438*_t804 - _t439*_t802 - _t443 - _t446 - _t447 + _t448*_t449 - _t452 + _t453 - _t455 - _t456 + _t457 + _t458 + _t463 + _t465 + _t467 - _t470 - _t473 - _t476 + _t481 + _t482 - _t484 + _t485 - _t486 - _t487 - _t489 + _t490 + _t491 + _t494 + _t495 + _t496 + _t497 - _t498 - _t499 - _t500 - _t504 - _t505 + _t507 + _t509 + _t510 + _t513 + _t514 + _t516 + _t517 + _t518*(-0.052736968241298849*rs - 0.47404016396673123) + _t519 - _t521 - _t522 - _t523 - _t525 - _t526 + _t527 + _t529 + _t530 + _t531 + _t533 - _t534 - _t535 - _t536 - _t537 - _t539 + _t541 + _t544 - _t546 - _t547 + _t548 + _t549 + _t551 + _t552 + _t553 - _t554 - _t556 - _t558 - _t562 + _t563 + _t564 + _t565 + _t566 - _t567 - _t568 - _t570 - _t571 + _t572 + _t573 - _t575 - _t576 - _t577 + _t579 + _t580 + _t582 - _t583 - _t584 - _t587 - _t588 - _t589 - _t592 - _t593 - _t594 - _t596 - _t597 - _t598 + _t600 + _t601 + _t602 + _t604 + _t605 + _t606 - _t609 - _t610 - _t612 - _t613 + _t614 + _t615 + _t616 + _t619 + _t621 - _t623 - _t625 - _t626 - _t629 + _t63*(-0.003807018318951581*_t222 + 0.029419453307757016*_t223) - _t630 - _t631 - _t632 - _t634 - _t635 - _t637 - _t638 - _t639 - _t640 + _t644 + _t646 + _t647 + _t648 - _t649 - _t650 - _t651 + _t652 + _t654 - _t656 - _t657 - _t659 - _t662 + _t663 + _t665 + _t666 - _t667 - _t669 - _t670 - _t671 - _t672 + _t673 + _t674 + _t675 + _t677 + _t679 + _t68*(0.00018373307496821467*_t222 - 0.0036029571896291989*_t223) + _t681 + _t684 + _t685 + _t686 - _t688 - _t689 - _t690 + _t692 + _t693 + _t694 + _t695*_t777 + _t697 + _t700 + _t702 + _t703 + _t704 + _t705 - _t707 - _t709 - _t710*_t786 - _t712 - _t713 + _t716 + _t718 + _t720 + _t721 + _t723*_t786 + _t725 + _t726 + _t728 + _t729 + _t730 - _t731 - _t734 - _t736 - _t738 - _t739 - _t740 - _t741 + _t743 + _t744 + _t745 - _t746 - _t749 - _t750 - _t752 - _t753 + _t754 + _t755*_t776 + _t767*_t769 - _t770*_t771 + _t771*_t795 - _t773*(-1.25589017208*_t50 - 1.75586593692*_t51 - 0.31099156670399997*rs - 1.5415266511200001) - _t780*_t781 - _t781*_t800 - _t785*_t797 + _t787*_t789 + _t787*_t790 + _t789*_t797 - _t790*_t800 + _t793*_t797 + pow(_t52, 0.5e1)*(-0.15332440886400001*rs - 0.74617679999999997)/(pow(_t22, 0.10e2)*pow(_t54, 0.5e1))) - _t18*_t485 - _t18*_t519 + _t18*_t521 - _t18*_t531 - _t18*_t533 + _t18*_t534 + _t18*_t535 + _t18*_t536 + _t18*_t537 + _t18*_t539 - _t18*_t541 - _t18*_t544 + _t18*_t570 + _t18*_t571 - _t18*_t572 - _t18*_t573 - _t18*_t579 - _t18*_t580 - _t18*_t582 + _t18*_t583 + _t18*_t584 + _t18*_t609 + _t18*_t610 + _t18*_t612 + _t18*_t613 - _t18*_t614 - _t18*_t615 - _t18*_t616 - _t18*_t619 - _t18*_t621 + _t18*_t623 + _t18*_t625 + _t18*_t626 + _t18*_t637 + _t18*_t638 + _t18*_t639 + _t18*_t640 - _t18*_t644 - _t18*_t646 - _t18*_t647 - _t18*_t648 + _t18*_t649 + _t18*_t650 + _t18*_t651 - _t18*_t652 - _t18*_t654 + _t18*_t656 + _t18*_t657 + _t18*_t659 + _t18*_t662 - _t18*_t663 - _t18*_t665 + _t18*_t669 + _t18*_t670 + _t18*_t671 + _t18*_t672 - _t18*_t673 - _t18*_t674 - _t18*_t675 - _t18*_t692 - _t18*_t693 - _t18*_t694 - _t18*_t697 - _t18*_t700 - _t18*_t702 - _t18*_t703 - _t18*_t704 - _t18*_t705 + _t18*_t707 + _t18*_t709 + _t18*_t712 + _t18*_t713 - _t18*_t725 - _t18*_t726 - _t18*_t728 - _t18*_t729 - _t18*_t730 + _t18*_t731 + _t18*_t734 + _t18*_t736 + _t18*_t738 + _t18*_t739 + _t18*_t740 + _t18*_t741 - _t18*_t743 - _t18*_t744 - _t18*_t745 + _t18*_t749 + _t18*_t750 + _t18*_t752 + _t18*_t753 - _t18*_t754 + _t186*_t578 - 0.010986868383603927*_t188*_t561 - 0.0664408259*_t225 + 0.010986868383603927*_t262*_t87 + _t265*_t459 + _t265*_t460 + _t265*_t461 + _t282*_t477 + _t282*_t478 + _t282*_t479 + 0.021973736767207854*_t332*_t353 + _t332*_t660 - _t332*_t699 - _t332*_t701 + _t332*_t706 - _t332*_t724 + _t333*_t560 + _t350*_t578 - _t370*_t664 + _t443 + _t446 + _t447 - _t448*_t449 + _t452 - _t453 + _t455 + _t456 - _t457 - _t458 - _t463 - _t465 - _t467 + _t470 + _t473 + _t476 - _t481 - _t482 + _t484 + _t486 + _t487 + _t489 - _t490 - _t491 - _t494 - _t495 - _t496 - _t497 + _t498 + _t499 + _t500 + _t504 + _t505 - _t507 - _t509 - _t510 - _t513 - _t514 - _t516 - _t517 + _t522 + _t523 + _t525 + _t526 - _t527 - _t529 - _t530 + _t546 + _t547 - _t548 - _t549 - _t551 - _t552 - _t553 + _t554 + _t556 + _t558 + _t560*_t89 - _t561*_t742 + _t562 - _t563 - _t564 - _t565 - _t566 + _t567 + _t568 + _t575 + _t576 + _t577 + _t587 + _t588 + _t589 + _t592 + _t593 + _t594 + _t596 + _t597 + _t598 - _t600 - _t601 - _t602 - _t604 - _t605 - _t606 + _t629 + _t630 + _t631 + _t632 + _t634 + _t635 - _t664*_t695 - _t666 + _t667 - _t677 - _t679 - _t681 - _t684 - _t685 - _t686 + _t688 + _t689 + _t690 - _t716 - _t718 - _t720 - _t721 + _t746;
  out[20] = d5f_drs5;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeta(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.033724577712000006*_t1*_t6 + 0.0012656115253735561*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.023984919668774408*_t1/pow(_t2, 0.5e1) - 0.00090010291684567324*_t6;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[21];
  f_pw(p, rs, z, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = (M_PI * M_PI)/_t2;
  const double _t4 = _t3/(_t1 * _t1 * _t1);
  const double _t5 = xc_expm1(-_hc2[0]*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t3/(_t1 * _t1 * _t1 * _t1);
  const double _t9 = _hc2[0]*_t8;
  const double _t10 = -_hc2[1]*_t4 - _t7*_t9;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t10 * _t10)*_t6;
  const double _t13 = _hc2[2]*_t4;
  const double _t14 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t15 = _t14*_t9;
  const double _t16 = _hc2[1]*_t8;
  const double _t17 = 0.2e1*_t7;
  const double _t18 = pow(_t1, -0.5e1);
  const double _t19 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t20 = _t18*_t19;
  const double _t21 = _hc2[0]*_t3;
  const double _t22 = _t21*_t7;
  const double _t23 = _t20*_t22;
  const double _t24 = -_t13 - _t15 - _t16*_t17 - _t23;
  const double _t25 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = (_t10 * _t10 * _t10)*_t6;
  const double _t27 = 0.4e1*_t16;
  const double _t28 = _t20*_t21;
  const double _t29 = -0.2e1*_t13 - 0.2e1*_t15 - _t17*_t28 - _t27*_t7;
  const double _t30 = _t11*_t29;
  const double _t31 = _t11*_t24;
  const double _t32 = _hc2[3]*_t4;
  const double _t33 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t34 = _t33*_t9;
  const double _t35 = _t14*_t16;
  const double _t36 = _hc2[2]*_t8;
  const double _t37 = 0.3e1*_t7;
  const double _t38 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t39 = _t18*_t22;
  const double _t40 = 0.2e1*_t14;
  const double _t41 = _t20*_t3;
  const double _t42 = _hc2[1]*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t45 = _t43*_t44;
  const double _t46 = _t19*_t22;
  const double _t47 = -_t28*_t40 - _t32 - _t34 - 0.3e1*_t35 - _t36*_t37 - _t37*_t42 - _t38*_t39 - _t45*_t46;
  const double _t48 = _t47*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.6e1*_t7;
  const double _t50 = 0.6e1*_t36;
  const double _t51 = _t18*_t38;
  const double _t52 = _t21*_t51;
  const double _t53 = _t19*_t45;
  const double _t54 = _t21*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = 0.3e1*_t14;
  const double _t58 = _t3*_t7;
  const double _t59 = _t51*_t58;
  const double _t60 = 0.4e1*_hc2[1];
  const double _t61 = _t53*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = pow(_t1, -0.7e1);
  const double _t63 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t62*_t63;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc2[6]*_t6;
  const double _t67 = _hc2[6]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t66*_t8;
  const double _t69 = _hc2[7]*_t6;
  const double _t70 = _t17*_t8;
  const double _t71 = _t41*_t7;
  const double _t72 = _hc2[7]*_t4;
  const double _t73 = _t55*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _t14*_t8;
  const double _t75 = 0.3e1*_t74;
  const double _t76 = _t37*_t8;
  const double _t77 = _t37*_t41;
  const double _t78 = _t11*_t4;
  const double _t79 = 0.3e1*_t72;
  const double _t80 = _hc2[6]*_t11;
  const double _t81 = _hc2[7]*_t11;
  const double _t82 = _hc2[6]*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = (M_PI * M_PI * M_PI * M_PI);
  const double _t84 = ((_hc2[6]) * (_hc2[6]));
  const double _t85 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc2[11]*_t6;
  const double _t87 = _hc2[11]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t83*_t85;
  const double _t89 = _t43*_t88;
  const double _t90 = _t66*_t89;
  const double _t91 = _t6*_t89;
  const double _t92 = _t6*_t84;
  const double _t93 = _t88*_t92;
  const double _t94 = _t64*_t88;
  const double _t95 = _t84*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = pow(M_PI, 0.6e1);
  const double _t97 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t98 = _t96*_t97/pow(_t1, 0.9e1);
  const double _t99 = ((_hc2[6]) * (_hc2[6]) * (_hc2[6]));
  const double _t100 = _t6*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _t92*_t98;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12 + _t25;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t26 + _t30 + _t31 + _t48;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (_t10 * _t10 * _t10 * _t10)*_t6 + _t11*(-0.4e1*_t14*_t28 - _t17*_t52 - _t17*_t54 - 0.2e1*_t32 - 0.2e1*_t34 - 0.6e1*_t35 - _t42*_t49 - _t50*_t7) + _t12*_t24 + _t12*_t29 + _t12*(-0.3e1*_t13 - 0.3e1*_t15 - _t16*_t49 - 0.3e1*_t23) + (_t24 * _t24)*_t6 + _t25*_t29 + _t47*_t55 + _t6*(-_hc2[2]*_t41*_t49 - 0.4e1*_hc2[3]*_t56 - _hc2[4]*_t4 - 0.8e1*_t14*_t42 - _t14*_t50 - _t17*_t21*_t38*_t45 - _t27*_t33 - 0.3e1*_t28*_t33 - _t39*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - _t43*_t46*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t44*_t46*_t64 - _t52*_t57 - _t54*_t57 - _t59*_t60 - _t60*_t61 - _t9*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc2[6]*_t65;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[7]*_t65 - _t11*_t67 - _t56*_t66;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[6]*_t73 - _hc2[8]*_t65 - _t12*_t67 - _t14*_t68 - _t25*_t67 - _t55*_t72 - _t66*_t71 - _t69*_t70;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_hc2[8]*_t6*_t76 - 0.3e1*_hc2[8]*_t78 - _hc2[9]*_t65 - _t12*_t79 - _t12*_t82 - _t25*_t79 - _t25*_t82 - _t26*_t67 - _t30*_t67 - _t31*_t67 - _t33*_t68 - _t40*_t41*_t66 - _t48*_t67 - 0.6e1*_t56*_t81 - _t59*_t66 - _t61*_t66 - _t69*_t75 - _t69*_t77 - _t75*_t80 - _t77*_t80;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc2[11]*_t65 + _t43*_t6*_t83*_t84*_t85;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[12]*_t65 + 0.2e1*_hc2[6]*_hc2[7]*_t43*_t6*_t83*_t85 + _t10*_t43*_t6*_t83*_t84*_t85 - _t11*_t87 - _t56*_t86 + _t6*_t62*_t63*_t83*_t84*_t85;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc2[11]*_t73 - _hc2[12]*_t4*_t55 - _hc2[12]*_t6*_t70 - _hc2[13]*_t65 + 0.4e1*_hc2[6]*_t81*_t89 + 0.2e1*((_hc2[7]) * (_hc2[7]))*_t91 + 0.4e1*_hc2[7]*_t66*_t94 + 0.2e1*_hc2[8]*_t90 - _t12*_t87 + _t12*_t95 - _t25*_t87 + _t25*_t95 + _t55*_t84*_t94 + _t62*_t93*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]) - _t71*_t86 - _t74*_t86 + _t63*_t93*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.3e1*_hc2[11]*_hc2[6]*_t43*_t6*_t83*_t85 - _hc2[15]*_t65 - _t100*_t98;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.3e1*_hc2[11]*_hc2[6]*_t10*_t43*_t6*_t83*_t85 + 0.3e1*_hc2[11]*_hc2[6]*_t6*_t62*_t63*_t83*_t85 + 0.3e1*_hc2[11]*_hc2[7]*_t43*_t6*_t83*_t85 + 0.3e1*_hc2[12]*_hc2[6]*_t43*_t6*_t83*_t85 - _hc2[15]*_t56*_t6 - _hc2[15]*_t78 - _hc2[16]*_t65 - 0.3e1*_hc2[7]*_t101 - _t11*_t98*_t99 - _t100*_t96*_t97*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.3e1*((_hc2[11]) * (_hc2[11]))*_t91 - 0.6e1*_hc2[11]*_t101 + 0.4e1*_hc2[15]*_t90 - _hc2[18]*_t65 + pow(M_PI, 0.8e1)*((_hc2[6]) * (_hc2[6]) * (_hc2[6]) * (_hc2[6]))*_t6/(pow(_t1, 0.12e2)*(_t2 * _t2 * _t2 * _t2));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_y(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  w1(p, rs, z, _hc0);
  double _hc1[5];
  mbeta(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = _hc1[0]*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_t7;
  const double _t9 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t10 = _hc1[0]*_t5;
  const double _t11 = _t10*_t9;
  const double _t12 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.2e1*_t11;
  const double _t14 = _hc0[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc0[2]*_t13;
  const double _t19 = _t1*_t10;
  const double _t20 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t21 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t22 = _t20*_t21;
  const double _t23 = 0.6e1*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _t13*t;
  const double _t25 = 0.12e2*_t10*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = pow(_hc0[0], -0.5e1);
  const double _t28 = 0.24e2*_t19*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _t1*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = 0.6e1*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _t19*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc1[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = 0.2e1*_t33;
  const double _t35 = _hc0[5]*_t13;
  const double _t36 = _t5*_t9;
  const double _t37 = _hc1[1]*_t36;
  const double _t38 = 0.2e1*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[1]*_t38;
  const double _t40 = _hc0[6]*_t13;
  const double _t41 = _t1*_t37;
  const double _t42 = 0.6e1*_t19;
  const double _t43 = _hc0[5]*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc1[1]*_t5;
  const double _t45 = _t1*_t44;
  const double _t46 = _hc0[5]*_t10*_t12*_t20;
  const double _t47 = 0.18e2*_t46;
  const double _t48 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _hc1[2]*_t6;
  const double _t50 = _t1*_t38;
  const double _t51 = ((_hc0[5]) * (_hc0[5]));
  const double _t52 = 0.2e1*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = 0.2e1*_t49;
  const double _t54 = 0.4e1*_t37;
  const double _t55 = _hc0[5]*_t54;
  const double _t56 = _hc0[9]*_t13;
  const double _t57 = 0.4e1*_t26;
  const double _t58 = _t51*_t57;
  const double _t59 = _hc1[2]*_t36;
  const double _t60 = _t20*_t51;
  const double _t61 = _t1*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _t16*_t44;
  const double _t63 = _hc0[5]*_t1;
  const double _t64 = _hc1[2]*_t16*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = 0.3e1*_t61;
  const double _t66 = 0.3e1*_t41;
  const double _t67 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t68 = _t20*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = 0.6e1*t;
  const double _t70 = _hc1[3]*_t36;
  const double _t71 = _t19*_t60;
#endif

  const double f = _t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t8*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t8;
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
  const double df_dz = -_t11*_t12;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t14*t;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t14;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t15 + 0.2e1*_hc1[0]*_t1*_t16*_t17*_t3*_t4;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc1[0]*_t16*_t17*_t3*_t4*t - _t18*t;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.4e1*_hc1[0]*_t16*_t17*_t3*_t4 - _t18;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[3]*_t15 - _t19*_t23;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_t16*_t3*_t4*t - _hc0[3]*_t24 - _t22*_t25;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t28 + ((_hc0[2]) * (_hc0[2]))*_t30 - 0.36e2*_hc0[2]*_t32 + 0.8e1*_hc0[3]*_t12*_t26 - _hc0[4]*_t15;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t15 + _t1*_t33;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t34*t - _t35*t;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t34 - _t35;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[6]*_t15 - _t12*_t37;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_t16*_t3*_t4*t - _t39*t - _t40*t;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_t16*_t3*_t4 - _t39 - _t40;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_t1*_t16*_t3*_t4 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[2]*_t41 - _hc0[7]*_t15 + 0.2e1*_hc1[1]*_t1*_t16*_t17*_t3*_t4 - _t42*_t43;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.8e1*_hc0[1]*_hc0[6]*_hc1[0]*_t16*_t3*_t4*t + 0.4e1*_hc0[2]*_hc0[5]*_hc1[0]*_t16*_t3*_t4*t - _hc0[2]*_t38*t - _hc0[7]*_t24 + 0.4e1*_hc1[1]*_t16*_t17*_t3*_t4*t - _t25*_t43;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[1]*_t1*_t16*_t3*_t4 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_t1*_t16*_t3*_t4 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[2]*_t47 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[3]*_t41 + 0.24e2*_hc0[5]*_hc1[0]*_t1*_t21*_t27*_t3*_t4 - _hc0[8]*_t15 - _t23*_t45 - _t32*_t48;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[5]*_t50 - _hc0[9]*_t15 + _t1*_t49 + _t51*_t52;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t53*t - _t55*t - _t56*t + _t58*t;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t53 - _t55 - _t56 + _t58;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_t1*_t16*_t3*_t4 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[10]*_t15 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[6]*_t50 - 0.6e1*_t10*_t12*_t60 - _t12*_t59;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.8e1*_hc0[1]*_hc0[5]*_hc1[1]*_t16*_t3*_t4*t + 0.4e1*_hc0[1]*_hc0[9]*_hc1[0]*_t16*_t3*_t4*t - _hc0[1]*_t25*_t60 - 0.2e1*_hc0[1]*_t59*t - _hc0[10]*_t24 + 0.8e1*_hc0[5]*_hc0[6]*_hc1[0]*_t16*_t3*_t4*t - _hc0[6]*_t54*t;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[10]*_t12*_t57 - _hc0[11]*_t15 + _hc0[2]*_hc0[9]*_t52 - _hc0[2]*_t42*_t60 - _hc0[2]*_t61 + 0.4e1*_hc0[2]*_t62*_t63 + _hc0[5]*_hc0[7]*_t1*_t57 + ((_hc0[6]) * (_hc0[6]))*_t1*_t57 + 0.8e1*_hc0[6]*_t12*_t62 - 0.24e2*_hc0[6]*_t46 - _hc0[7]*_t50 - _hc0[9]*_t31*_t42 + 0.2e1*_t1*_t17*_t64 + _t17*_t28*_t51 - 0.12e2*_t43*_t45;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t15 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[5]*_t65 - _hc0[9]*_t66 + 0.6e1*_hc1[1]*_t1*_t16*_t3*_t4*_t51 + _hc1[3]*_t1*_t2*_t3*_t4 - _t42*_t68;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[12]*_t24 + 0.12e2*_hc0[5]*_hc0[9]*_hc1[0]*_t16*_t3*_t4*t - _hc0[5]*_t59*_t69 - _hc0[9]*_t37*_t69 + 0.12e2*_hc1[1]*_t16*_t3*_t4*_t51*t + 0.2e1*_hc1[3]*_t2*_t3*_t4*t - _t25*_t68;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_t1*_t16*_t3*_t4 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[2]*_t1*_t16*_t3*_t4 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[1]*_t1*_t16*_t3*_t4 + 0.24e2*_hc0[1]*_hc1[0]*_t1*_t27*_t3*_t4*_t67 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[10]*_t66 - _hc0[13]*_t15 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[1]*_t1*_t16*_t3*_t4 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_t1*_t16*_t3*_t4 - _hc0[6]*_t65 - _hc0[9]*_t47 - 0.18e2*_t12*_t44*_t60 - _t12*_t70 - _t48*_t71;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.8e1*_hc0[12]*_hc0[5]*_t29 - 0.4e1*_hc0[12]*_t41 - _hc0[14]*_t15 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t28 + ((_hc0[9]) * (_hc0[9]))*_t30 - 0.6e1*_hc0[9]*_t61 + 0.24e2*_hc0[9]*_t62*_t63 - 0.36e2*_hc0[9]*_t71 + _hc1[4]*_t1*_t6 + 0.12e2*_t1*_t51*_t64 - 0.24e2*_t45*_t68 - 0.4e1*_t63*_t70;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_elsda1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[21];
  f_pw(p, rs, z, _hc0);

  const double f = _hc0[0];
  out[0] = f;
  const double df_dz = _hc0[1];
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = _hc0[2];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = _hc0[3];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dz4 = _hc0[4];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_dz5 = _hc0[5];
  out[5] = d5f_dz5;
#endif
  const double df_drs = _hc0[6];
  out[6] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dz = _hc0[7];
  out[7] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dz2 = _hc0[8];
  out[8] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs_dz3 = _hc0[9];
  out[9] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs_dz4 = _hc0[10];
  out[10] = d5f_drs_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _hc0[11];
  out[11] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dz = _hc0[12];
  out[12] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs2_dz2 = _hc0[13];
  out[13] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs2_dz3 = _hc0[14];
  out[14] = d5f_drs2_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = _hc0[15];
  out[15] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs3_dz = _hc0[16];
  out[16] = d4f_drs3_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs3_dz2 = _hc0[17];
  out[17] = d5f_drs3_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs4 = _hc0[18];
  out[18] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs4_dz = _hc0[19];
  out[19] = d5f_drs4_dz;
  const double d5f_drs5 = _hc0[20];
  out[20] = d5f_drs5;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_delsda1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[21];
  r2scan_elsda1(p, rs, z, _hc0);

  const double f = _hc0[6];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[7];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[8];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[9];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[10];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[11];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[12];
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[13];
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[14];
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[16];
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[17];
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[18];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[19];
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[20];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.0012702209800000001*_t7;
  const double _t13 = _t5*_t8;
  const double _t14 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t15 = -0.13335000000000002*_t4 - 0.37662300000000004;
  const double _t16 = _t14*_t15;
  const double _t17 = _t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(rs, -0.7e1 / 0.2e1);
  const double _t19 = (0.1e1 / (rs * rs * rs));
  const double _t20 = _t5*_t7;
  const double _t21 = 0.0025404419600000001*_t20;
  const double _t22 = pow(_t2, -0.5e1);
  const double _t23 = -0.17780000000000001*_t4 - 0.50216400000000005;
  const double _t24 = _t15*_t22*_t23;
  const double _t25 = _t24*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _t14*_t19;
  const double _t27 = _t22*_t9;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = -_t10*_t12 + 0.00095266573499999999*_t11*_t3 - _t12*_t13 - _t17*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs4 = 0.00190533147*_t11*_t5*_t8 + 0.0028579972049999998*_t11*_t8*_t9 - 0.0019053314700000002*_t14*_t20*_t9 - _t16*_t21 - 0.00190533147*_t17*_t7 - 0.0023816643375000001*_t18*_t3 - 8.4691983841500015e-5*_t19*_t8 - _t25*_t6;
  out[4] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs5 = -0.0095266573500000003*_t10*_t18 + 0.0057159944099999995*_t11*_t14*_t15*_t5 + 0.0057159944099999995*_t11*_t14*_t15*_t9 + 0.0028579972050000002*_t11*_t14*_t5*_t9 - 0.0047633286750000002*_t13*_t18 - _t15*_t21*_t27 - 0.00022584529024400002*_t15*_t26 - _t15*_t23*_t6*_t9*(-0.22225*_t4 - 0.62770500000000007)/pow(_t2, 0.6e1) - 0.0038106629400000004*_t20*_t23*_t27 - 0.00381066294*_t20*_t24 - 0.0025404419600000001*_t25*_t7 - 0.00025407595152450002*_t26*_t5 - 0.00016938396768300003*_t26*_t9 + 0.008335825181250001*_t3/pow(rs, 0.9e1 / 0.2e1) + 0.00042345991920750005*_t8/(rs * rs * rs * rs);
  out[5] = d5f_drs5;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[6];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[6];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2;
  const double _t4 = (0.1e1 / ((0.2e1*_t3 - 0.2e1)));
  const double _t5 = 2.363*_t3 - 2.363;
  const double _t6 = _t4*_t5;
  const double _t7 = -_t6*(_hc0[0] + _hc1[0] - 0.2e1) + 0.1e1;
  const double _t8 = (z * z);
  const double _t9 = (z * z * z * z);
  const double _t10 = pow(z, 0.6e1);
  const double _t11 = pow(z, 0.8e1);
  const double _t12 = _t10 + _t11 + _t8 + _t9 + pow(z, 0.10e2) + 0.1e1;
  const double _t13 = _t12*_t7;
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = 0.3e1*_t2;
  const double _t30 = _hc0[3] - _hc1[3];
  const double _t31 = _t16*_t30;
  const double _t32 = _t28*_t7;
  const double _t33 = 0.120e3*_t18 + 0.336e3*_t19 + 0.720e3*_t20 + 0.24e2*z;
  const double _t34 = _t26*_t28;
  const double _t35 = _t1*_t29;
  const double _t36 = _t23*_t6;
  const double _t37 = _t21*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = 0.4e1*_t2;
  const double _t39 = _hc0[4] + _hc1[4];
  const double _t40 = _t16*_t39;
  const double _t41 = _t33*_t7;
  const double _t42 = 0.12e2*_t2;
  const double _t43 = _t26*_t33;
  const double _t44 = _t1*_t38;
  const double _t45 = 0.5040e4*_t10 + 0.360e3*_t8 + 0.1680e4*_t9 + 0.24e2;
  const double _t46 = _t28*_t36;
  const double _t47 = _t30*_t6;
  const double _t48 = _t21*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.20e2*_t2;
  const double _t50 = 0.5e1*_t14;
  const double _t51 = 0.10e2*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t33*_t7 - 0.3e1*_t1*_t32 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t31 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t24*_t29 - 0.6e1*_t25 - _t34*_t35 - _t35*_t37;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dz4 = 0.4e1*_t1*_t12*_t30*_t4*_t5 + 0.12e2*_t1*_t15*_t28*_t4*_t5 + _t1*_t2*_t45*_t7 + 0.12e2*_t1*_t21*_t23*_t4*_t5 - 0.4e1*_t1*_t41 + 0.12e2*_t12*_t23*_t4*_t5 - _t14*_t40 - 0.6e1*_t14*_t46 + 0.24e2*_t15*_t21*_t4*_t5 + 0.4e1*_t2*_t33*_t7 - _t31*_t38 - 0.12e2*_t32 - _t34*_t42 - _t37*_t42 - _t43*_t44 - _t44*_t48;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_dz5 = 0.5e1*_t1*_t12*_t39*_t4*_t5 + 0.20e2*_t1*_t15*_t33*_t4*_t5 + _t1*_t2*_t7*(0.6720e4*_t18 + 0.30240e5*_t19 + 0.720e3*z) + 0.20e2*_t1*_t21*_t30*_t4*_t5 + 0.30e2*_t1*_t23*_t28*_t4*_t5 - 0.5e1*_t1*_t45*_t7 + 0.20e2*_t12*_t30*_t4*_t5 - _t14*_t16*(_hc0[5] - _hc1[5]) + 0.60e2*_t15*_t28*_t4*_t5 - 0.5e1*_t2*_t40 + 0.5e1*_t2*_t45*_t7 - 0.30e2*_t2*_t46 + 0.60e2*_t21*_t23*_t4*_t5 - _t21*_t39*_t50*_t6 - _t26*_t45*_t50 - _t28*_t47*_t51 - _t33*_t36*_t51 - 0.20e2*_t41 - _t43*_t49 - _t48*_t49;
  out[5] = d5f_dz5;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_elsda0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  scan_Gc(p, z, _hc0);
  double _hc1[6];
  scan_eclda0(p, rs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
  const double df_dz = _hc0[1]*_hc1[0];
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = _hc0[2]*_hc1[0];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = _hc0[3]*_hc1[0];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dz4 = _hc0[4]*_hc1[0];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_dz5 = _hc0[5]*_hc1[0];
  out[5] = d5f_dz5;
#endif
  const double df_drs = _hc0[0]*_hc1[1];
  out[6] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dz = _hc0[1]*_hc1[1];
  out[7] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dz2 = _hc0[2]*_hc1[1];
  out[8] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs_dz3 = _hc0[3]*_hc1[1];
  out[9] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs_dz4 = _hc0[4]*_hc1[1];
  out[10] = d5f_drs_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _hc0[0]*_hc1[2];
  out[11] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dz = _hc0[1]*_hc1[2];
  out[12] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs2_dz2 = _hc0[2]*_hc1[2];
  out[13] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs2_dz3 = _hc0[3]*_hc1[2];
  out[14] = d5f_drs2_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = _hc0[0]*_hc1[3];
  out[15] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs3_dz = _hc0[1]*_hc1[3];
  out[16] = d4f_drs3_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs3_dz2 = _hc0[2]*_hc1[3];
  out[17] = d5f_drs3_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs4 = _hc0[0]*_hc1[4];
  out[18] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d5f_drs4_dz = _hc0[1]*_hc1[4];
  out[19] = d5f_drs4_dz;
  const double d5f_drs5 = _hc0[0]*_hc1[5];
  out[20] = d5f_drs5;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_delsda0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[21];
  r2scan_elsda0(p, rs, z, _hc0);

  const double f = _hc0[6];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[7];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[8];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[9];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[10];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[11];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[12];
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[13];
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[14];
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[16];
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[17];
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[18];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[19];
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[20];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_d(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14];
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_dy(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[5];
  r2scan_d(p, z, _hc2);
  double _hc3[15];
  w1(p, rs, z, _hc3);
  double _hc4[21];
  r2scan_elsda1(p, rs, z, _hc4);
  double _hc5[21];
  r2scan_elsda0(p, rs, z, _hc5);
  double _hc6[15];
  r2scan_delsda1(p, rs, z, _hc6);
  double _hc7[15];
  r2scan_delsda0(p, rs, z, _hc7);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (0.1e1 / ((_hc3[0])));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t6 = (s * s * s * s);
  const double _t7 = exp(-58.880459747221551*_t6);
  const double _t8 = _t4*_t5*_t7;
  const double _t9 = _t3*_t8;
  const double _t10 = _t2*_t9;
  const double _t11 = (0.1e1 / ((_hc2[0])));
  const double _t12 = 0.20e2*rs;
  const double _t13 = 0.044999999999999998*_hc4[0] - 0.044999999999999998*_hc5[0] + _t12*(-_hc6[0] + _hc7[0]);
  const double _t14 = _t11*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = (s * s);
  const double _t17 = 0.026348234603296234*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 0.052696469206592468*_t10;
  const double _t19 = _t14*_t18;
  const double _t20 = pow(s, 0.5e1);
  const double _t21 = 6.2055846678789353*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = pow(s, 0.8e1);
  const double _t23 = 1461.5507129800835*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 186.16754003636805*(s * s * s);
  const double _t25 = 21923.260694701254*pow(s, 0.7e1);
  const double _t26 = 344227.11169658706*pow(s, 0.11e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = 0.044999999999999998*_hc4[1] - 0.044999999999999998*_hc5[1] + _t12*(-_hc6[1] + _hc7[1]);
  const double _t28 = _t10*_t11;
  const double _t29 = _t27*_t28;
  const double _t30 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t31 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t32 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t34 = _t33*_t9;
  const double _t35 = _t32*_t34;
  const double _t36 = _t14*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t11*_t18;
  const double _t38 = _t27*_t37;
  const double _t39 = _hc2[1]*_t30;
  const double _t40 = _t13*_t18;
  const double _t41 = 0.052696469206592468*_t14;
  const double _t42 = _t2*_t8;
  const double _t43 = _t31*_t42;
  const double _t44 = _hc3[1]*_t43;
  const double _t45 = _t10*_t39;
  const double _t46 = _t13*_t45;
  const double _t47 = _t14*_t21;
  const double _t48 = _t32*_t41;
  const double _t49 = _t34*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = 43.439092675152544*_t6;
  const double _t51 = _t14*_t50;
  const double _t52 = _t14*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _t14*_t44;
  const double _t54 = _t14*_t25;
  const double _t55 = _t14*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = 0.044999999999999998*_hc4[2] - 0.044999999999999998*_hc5[2] + _t12*(-_hc6[2] + _hc7[2]);
  const double _t57 = _t28*_t56;
  const double _t58 = _t13*_t39;
  const double _t59 = 0.052696469206592468*_t58;
  const double _t60 = _t16*_t59;
  const double _t61 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t62 = ((_hc2[1]) * (_hc2[1]));
  const double _t63 = _t61*_t62;
  const double _t64 = _t16*_t63;
  const double _t65 = ((_hc3[1]) * (_hc3[1]));
  const double _t66 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t67 = _t42*_t66;
  const double _t68 = _t65*_t67;
  const double _t69 = _t16*_t68;
  const double _t70 = 0.052696469206592468*_t11;
  const double _t71 = _t27*_t70;
  const double _t72 = _t16*_t71;
  const double _t73 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t74 = _t34*_t73;
  const double _t75 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t76 = pow(_t1, -0.5e1);
  const double _t77 = _t76*_t9;
  const double _t78 = _t75*_t77;
  const double _t79 = _t32*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _t37*_t56;
  const double _t81 = 0.10539293841318494*_t27;
  const double _t82 = _hc2[2]*_t30;
  const double _t83 = _t11*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _t41*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = 0.10539293841318494*_t58;
  const double _t86 = _t44*_t85;
  const double _t87 = _t10*_t13;
  const double _t88 = 0.10539293841318494*_t63;
  const double _t89 = _t87*_t88;
  const double _t90 = 12.411169335757871*_t20;
  const double _t91 = _t27*_t45;
  const double _t92 = _t82*_t87;
  const double _t93 = 0.10539293841318494*_t14;
  const double _t94 = _t68*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = _t11*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _t44*_t95;
  const double _t97 = _hc3[2]*_t43;
  const double _t98 = _t58*_t90;
  const double _t99 = _t63*_t87;
  const double _t100 = _t14*_t68;
  const double _t101 = _t35*_t83;
  const double _t102 = _t41*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _t33*_t8;
  const double _t104 = _t103*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc3[1]*_t32;
  const double _t106 = _t104*_t105;
  const double _t107 = _t35*_t95;
  const double _t108 = _t106*_t14;
  const double _t109 = _t48*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = 86.878185350305088*_t6;
  const double _t111 = 2923.101425960167*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = 0.044999999999999998*_hc4[3] - 0.044999999999999998*_hc5[3] + _t12*(-_hc6[3] + _hc7[3]);
  const double _t113 = _t112*_t28;
  const double _t114 = 0.15808940761977741*_t16;
  const double _t115 = _t114*_t61*_t87;
  const double _t116 = _hc2[1]*_hc2[2];
  const double _t117 = _t16*_t27;
  const double _t118 = 0.15808940761977741*_t117;
  const double _t119 = _t118*_t39;
  const double _t120 = 0.079044703809888706*_t16;
  const double _t121 = _t120*_t58;
  const double _t122 = _t120*_t44;
  const double _t123 = _t13*_t82;
  const double _t124 = _t114*_t14;
  const double _t125 = _t124*_t67;
  const double _t126 = _hc3[1]*_hc3[2];
  const double _t127 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t128 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t129 = _t10*_t63;
  const double _t130 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t131 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t132 = _t11*_t68;
  const double _t133 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t134 = _t133*_t34;
  const double _t135 = _t11*_t56;
  const double _t136 = _t135*_t35;
  const double _t137 = 0.079044703809888706*_t117;
  const double _t138 = _t11*_t137;
  const double _t139 = _t114*_t58;
  const double _t140 = 0.15808940761977741*_t64;
  const double _t141 = _t13*_t35;
  const double _t142 = _t124*_t65;
  const double _t143 = _t103*_t32;
  const double _t144 = _t143*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t145 = _t16*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t73*_t78;
  const double _t147 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t148 = _t147*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = _t32*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = pow(_t1, -0.6e1);
  const double _t151 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t152 = _t150*_t151*_t9;
  const double _t153 = _t152*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = _t37*s;
  const double _t155 = _t45*_t56;
  const double _t156 = 0.15808940761977741*s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t10*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _t157*_t27;
  const double _t159 = _hc2[3]*_t30;
  const double _t160 = _t135*_t44;
  const double _t161 = _t156*_t95;
  const double _t162 = _t84*s;
  const double _t163 = 0.31617881523955482*s;
  const double _t164 = _t116*_t61;
  const double _t165 = _t164*_t87;
  const double _t166 = _t27*_t39;
  const double _t167 = _t163*_t166;
  const double _t168 = _t156*_t58;
  const double _t169 = _t123*_t44;
  const double _t170 = _t126*_t67;
  const double _t171 = _t14*_t163;
  const double _t172 = _t127*_t128;
  const double _t173 = _t172*_t87;
  const double _t174 = _t129*_t27;
  const double _t175 = 18.616754003636807*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = _t130*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t177 = _t131*_t176;
  const double _t178 = _t14*_t177;
  const double _t179 = _t68*_t95;
  const double _t180 = _t175*_t95;
  const double _t181 = _hc3[3]*_t43;
  const double _t182 = 37.233508007273613*_t20;
  const double _t183 = _t13*_t44;
  const double _t184 = _t163*_t63;
  const double _t185 = _t58*_t68;
  const double _t186 = _t166*_t182;
  const double _t187 = _t175*_t58;
  const double _t188 = _t14*_t182;
  const double _t189 = _t182*_t63;
  const double _t190 = _t41*s;
  const double _t191 = _t123*_t35;
  const double _t192 = _t106*_t95;
  const double _t193 = _hc3[1]*_t73;
  const double _t194 = _t104*_t14;
  const double _t195 = _t156*_t194;
  const double _t196 = _hc3[2]*_t32;
  const double _t197 = _t106*_t58;
  const double _t198 = _t144*_t65;
  const double _t199 = _t175*_t194;
  const double _t200 = _t93*s;
  const double _t201 = _t48*s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _t75*_t76*_t8;
  const double _t203 = _t202*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _t105*_t203;
  const double _t205 = _t14*_t204;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t206 = _t14*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t207 = _t148*_t32;
  const double _t208 = _t153*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t209 = _t17*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = 0.63235763047910964*_t117;
  const double _t211 = _t10*_t164;
  const double _t212 = 0.21078587682636987*_t16;
  const double _t213 = 0.31617881523955482*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = _t16*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = 0.31617881523955482*_t117;
  const double _t216 = _t39*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _t16*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = _t114*_t123;
  const double _t219 = _t11*_t210;
  const double _t220 = _hc3[1]*_t16;
  const double _t221 = _t14*_t67;
  const double _t222 = 0.21078587682636987*_t221;
  const double _t223 = 0.63235763047910964*_t16;
  const double _t224 = _t10*_t64;
  const double _t225 = _t14*_t223;
  const double _t226 = _t225*_t42/pow(_hc3[0], 0.5e1);
  const double _t227 = _t13*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t228 = _t16*_t83;
  const double _t229 = 0.10539293841318494*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _t114*_t135;
  const double _t231 = _t104*_t193;
  const double _t232 = 0.31617881523955482*_t16;
  const double _t233 = _t232*_t58;
  const double _t234 = _t104*_t196;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t235 = _t103*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t236 = _t105*_t235;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = _t13*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t238 = 0.31617881523955482*_t237;
  const double _t239 = _t235*_t73;
  const double _t240 = _t14*_t65;
  const double _t241 = _t232*_t240;
  const double _t242 = _t120*_t14;
  const double _t243 = _t11*_t117;
  const double _t244 = 0.21078587682636987*_t243;
  const double _t245 = _t242*_t73;
  const double _t246 = _t202*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t247 = _t16*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = _t150*_t75;
  const double _t249 = _t149*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t250 = 0.044999999999999998*_hc4[6] - 0.044999999999999998*_hc5[6] - 0.20e2*_hc6[0] + 0.20e2*_hc7[0] + _t12*(-_hc6[5] + _hc7[5]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t251 = _hc3[5]*_t43;
  const double _t252 = _t250*_t37;
  const double _t253 = _t250*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t254 = _t14*_t251;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t255 = _t251*_t95;
  const double _t256 = _t36*_t43;
  const double _t257 = _t251*_t58;
  const double _t258 = _hc3[1]*_hc3[5];
  const double _t259 = _t258*_t67;
  const double _t260 = 0.044999999999999998*_hc4[7] - 0.044999999999999998*_hc5[7] - 0.20e2*_hc6[1] + 0.20e2*_hc7[1] + _t12*(-_hc6[6] + _hc7[6]);
  const double _t261 = _t250*_t45;
  const double _t262 = _t250*_t44;
  const double _t263 = _t11*_t17;
  const double _t264 = _hc3[5]*_t104;
  const double _t265 = _t250*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = _t251*_t71;
  const double _t267 = _hc3[6]*_t84;
  const double _t268 = _t251*_t59;
  const double _t269 = _t67*_t93;
  const double _t270 = _t258*_t269;
  const double _t271 = _hc3[6]*_t43;
  const double _t272 = _t260*_t37;
  const double _t273 = _t18*_t39;
  const double _t274 = _t250*_t273;
  const double _t275 = _t262*_t70;
  const double _t276 = _t260*_t28;
  const double _t277 = _t104*_t48;
  const double _t278 = _hc3[5]*_t277;
  const double _t279 = _t11*_t21;
  const double _t280 = _t264*_t32;
  const double _t281 = _t265*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t282 = _t221*_t258;
  const double _t283 = _t11*_t50;
  const double _t284 = _t11*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = _t135*_t251;
  const double _t286 = 0.052696469206592468*_t251;
  const double _t287 = _t117*_t39;
  const double _t288 = _t123*_t251;
  const double _t289 = _t16*_t269;
  const double _t290 = _hc3[1]*_hc3[6];
  const double _t291 = _hc3[2]*_hc3[5];
  const double _t292 = _t145*_t67;
  const double _t293 = _hc3[5]*_t176;
  const double _t294 = 0.044999999999999998*_hc4[8] - 0.044999999999999998*_hc5[8] - 0.20e2*_hc6[2] + 0.20e2*_hc7[2] + _t12*(-_hc6[7] + _hc7[7]);
  const double _t295 = _t16*_t260;
  const double _t296 = _t157*_t250;
  const double _t297 = _t295*_t70;
  const double _t298 = _t250*_t263;
  const double _t299 = 0.052696469206592468*_t214;
  const double _t300 = _hc3[5]*_t104*_t73;
  const double _t301 = _hc3[6]*_t16;
  const double _t302 = _t18*_t250;
  const double _t303 = _t250*_t70;
  const double _t304 = _t105*_t16*_t93;
  const double _t305 = _hc3[5]*_t235;
  const double _t306 = _t16*_t303;
  const double _t307 = _hc3[5]*_t203;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t308 = _t70*s;
  const double _t309 = _t251*_t56;
  const double _t310 = _t271*s;
  const double _t311 = _t39*s;
  const double _t312 = _t82*s;
  const double _t313 = _t259*_t95;
  const double _t314 = 0.21078587682636987*s;
  const double _t315 = _t222*s;
  const double _t316 = _t269*s;
  const double _t317 = _t90*_t95;
  const double _t318 = _hc3[7]*_t43;
  const double _t319 = _t259*_t58;
  const double _t320 = _t13*_t251;
  const double _t321 = _t251*_t90;
  const double _t322 = _t293*_t65;
  const double _t323 = 24.822338671515741*_t20;
  const double _t324 = _t221*_t323;
  const double _t325 = _t291*_t67;
  const double _t326 = _t260*s;
  const double _t327 = _t229*_t326;
  const double _t328 = _t303*s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t329 = _t21*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t330 = 0.10539293841318494*_t311;
  const double _t331 = _t83*s;
  const double _t332 = _hc3[6]*_t32;
  const double _t333 = _t104*_t332;
  const double _t334 = _t250*s;
  const double _t335 = _t260*_t90;
  const double _t336 = _t229*_t334;
  const double _t337 = _t11*_t335;
  const double _t338 = _t250*_t279;
  const double _t339 = _t85*s;
  const double _t340 = _hc3[5]*_t236;
  const double _t341 = _t14*_t340;
  const double _t342 = _t39*_t90;
  const double _t343 = _t250*_t90;
  const double _t344 = _t11*_t35;
  const double _t345 = _t11*_t343;
  const double _t346 = _t307*_t32;
  const double _t347 = _t120*_t271;
  const double _t348 = _t120*_t39;
  const double _t349 = _t11*_t215;
  const double _t350 = _t290*_t67;
  const double _t351 = _t11*_t118;
  const double _t352 = _hc3[6]*_t125;
  const double _t353 = _t114*_t320;
  const double _t354 = 0.47426822285933223*_t16;
  const double _t355 = _t14*_t354;
  const double _t356 = _t13*_t140;
  const double _t357 = 0.47426822285933223*_t322;
  const double _t358 = 0.47426822285933223*_t301;
  const double _t359 = _t120*_t294;
  const double _t360 = _t120*_t260;
  const double _t361 = _t11*_t360;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t362 = _t114*_t250;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _t114*_t260;
  const double _t364 = _t363*_t39;
  const double _t365 = _t120*_t250;
  const double _t366 = _t120*_t82;
  const double _t367 = _t11*_t362;
  const double _t368 = _t120*_t280;
  const double _t369 = _t120*_t194;
  const double _t370 = 0.15808940761977741*_t260;
  const double _t371 = _t130*_t143;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t372 = _t11*_t120;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t373 = _t250*_t372;
  const double _t374 = _t31*_t8;
  const double _t375 = _hc3[5]*_t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t376 = ((_hc3[5]) * (_hc3[5]));
  const double _t377 = _t376*_t67;
  const double _t378 = 0.044999999999999998*_hc4[11] - 0.044999999999999998*_hc5[11] - 0.40e2*_hc6[5] + 0.40e2*_hc7[5] + _t12*(-_hc6[9] + _hc7[9]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t379 = _t269*_t376;
  const double _t380 = _hc3[9]*_t43;
  const double _t381 = _t14*_t377;
  const double _t382 = _t37*_t378;
  const double _t383 = _t250*_t251;
  const double _t384 = _t11*_t383;
  const double _t385 = _t380*_t95;
  const double _t386 = _t17*_t380;
  const double _t387 = _hc3[1]*_hc3[9];
  const double _t388 = _hc3[5]*_hc3[6];
  const double _t389 = _t176*_t376;
  const double _t390 = _hc3[1]*_t389;
  const double _t391 = 0.044999999999999998*_hc4[12] - 0.044999999999999998*_hc5[12] - 0.40e2*_hc6[6] + 0.40e2*_hc7[6] + _t12*(-_hc6[10] + _hc7[10]);
  const double _t392 = _t378*_t45;
  const double _t393 = _t263*_t378;
  const double _t394 = _t229*_t250;
  const double _t395 = _t16*_t394;
  const double _t396 = _hc3[9]*_t104;
  const double _t397 = _t247*_t376;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t398 = _t380*s;
  const double _t399 = _hc3[10]*_t43;
  const double _t400 = _t387*_t67;
  const double _t401 = _t308*_t378;
  const double _t402 = _t11*_t259;
  const double _t403 = 0.21078587682636987*_t402;
  const double _t404 = _t279*_t378;
  const double _t405 = _t144*_t376;
  const double _t406 = _t32*_t396;
  const double _t407 = _t388*_t67;
  const double _t408 = _t16*_t70;
  const double _t409 = 0.10539293841318494*_t214*_t250;
  const double _t410 = _t11*_t250;
  const double _t411 = _t220*_t410;
  const double _t412 = _hc3[5]*_t212;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _hc3[5]*_hc3[9];
  const double _t414 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]));
  const double _t415 = _t176*_t414;
  const double _t416 = 0.044999999999999998*_hc4[15] - 0.044999999999999998*_hc5[15] - 0.60e2*_hc6[9] + 0.60e2*_hc7[9] + _t12*(-_hc6[12] + _hc7[12]);
  const double _t417 = _t251*_t378;
  const double _t418 = _t250*_t380;
  const double _t419 = _t11*_t377;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = _t413*_t67;
  const double _t421 = _t14*_t415;
  const double _t422 = _hc3[12]*_t43;
  const double _t423 = _t11*_t156;
  const double _t424 = _t250*_t419;
  const double _t425 = _t11*_t175;
  const double _t426 = _t17*_t422;
  const double _t427 = _t263*_t416;
  const double _t428 = _t11*_t378;
#endif

  const double f = -_t15*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t15*_t21 - _t19*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 43.439092675152544*_t11*_t13*_t2*_t3*_t4*_t5*_t6*_t7 - _t15*_t23 - _t19;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t15*_t24 - _t15*_t25 + _t15*_t26;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 558.5026201091041*_t11*_t13*_t16*_t2*_t3*_t4*_t5*_t7 + 8949904.9041112643*_t11*_t13*_t2*_t3*_t4*_t5*_t7*pow(s, 0.10e2) - 81073002.376612917*_t15*pow(s, 0.14e2) - 197309.34625231128*_t15*pow(s, 0.6e1);
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.026348234603296234*_hc2[1]*_t13*_t16*_t2*_t3*_t30*_t4*_t5*_t7 + 0.026348234603296234*_hc3[1]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - _t17*_t29 - _t35*_t36;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _t21*_t29 - _t21*_t46 + _t35*_t47 - _t38*s + _t39*_t40*s + _t41*_t44*s - _t44*_t47 - _t49*s;
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = 1461.5507129800835*_hc2[1]*_t13*_t2*_t22*_t3*_t30*_t4*_t5*_t7 + 0.052696469206592468*_hc2[1]*_t13*_t2*_t3*_t30*_t4*_t5*_t7 + 1461.5507129800835*_hc3[1]*_t11*_t13*_t2*_t22*_t31*_t4*_t5*_t7 + 0.052696469206592468*_hc3[1]*_t11*_t13*_t2*_t31*_t4*_t5*_t7 + 43.439092675152544*_t11*_t13*_t3*_t32*_t33*_t4*_t5*_t6*_t7 + 43.439092675152544*_t11*_t2*_t27*_t3*_t4*_t5*_t6*_t7 - _t23*_t29 - _t35*_t52 - _t38 - _t44*_t51 - _t46*_t50 - _t49;
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _t24*_t29 - _t24*_t46 - _t24*_t53 + _t24*_t55 - _t25*_t29 + _t25*_t46 + _t26*_t29 - _t26*_t46 - _t26*_t53 + _t26*_t55 - _t35*_t54 + _t44*_t54;
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.052696469206592468*_hc2[1]*_t13*_t16*_t3*_t30*_t32*_t33*_t4*_t5*_t7 + 0.052696469206592468*_hc2[1]*_t16*_t2*_t27*_t3*_t30*_t4*_t5*_t7 + 0.026348234603296234*_hc2[2]*_t13*_t16*_t2*_t3*_t30*_t4*_t5*_t7 + 0.052696469206592468*_hc3[1]*_t11*_t13*_t16*_t31*_t32*_t33*_t4*_t5*_t7 + 0.052696469206592468*_hc3[1]*_t11*_t16*_t2*_t27*_t31*_t4*_t5*_t7 + 0.026348234603296234*_hc3[2]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - _t17*_t57 - _t35*_t72 - _t36*_t74 - _t36*_t79 - _t40*_t64 - _t41*_t69 - _t44*_t60;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc3[2]*_t84*s + _t100*_t90 - _t101*s - _t102*s + _t106*_t93*s + _t107*_t90 - _t108*_t90 - _t109*s + _t21*_t57 - _t21*_t92 + _t35*_t85*s - _t35*_t98 + _t40*_t82*s + _t44*_t83*s + _t44*_t98 + _t45*_t81*s + _t47*_t74 + _t47*_t79 - _t47*_t97 - _t80*s - _t86*s - _t89*s - _t90*_t91 - _t90*_t96 + _t90*_t99 - _t94*s;
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = 86.878185350305088*_hc2[1]*_hc3[1]*_t13*_t2*_t30*_t31*_t4*_t5*_t6*_t7 + 2923.101425960167*_hc2[1]*_t13*_t22*_t3*_t30*_t32*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc2[1]*_t13*_t3*_t30*_t32*_t33*_t4*_t5*_t7 + 2923.101425960167*_hc2[1]*_t2*_t22*_t27*_t3*_t30*_t4*_t5*_t7 + 0.10539293841318494*_hc2[1]*_t2*_t27*_t3*_t30*_t4*_t5*_t7 + 1461.5507129800835*_hc2[2]*_t13*_t2*_t22*_t3*_t30*_t4*_t5*_t7 + 0.052696469206592468*_hc2[2]*_t13*_t2*_t3*_t30*_t4*_t5*_t7 + 2923.101425960167*_hc3[1]*_t11*_t13*_t22*_t31*_t32*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc3[1]*_t11*_t13*_t31*_t32*_t33*_t4*_t5*_t7 + 2923.101425960167*_hc3[1]*_t11*_t2*_t22*_t27*_t31*_t4*_t5*_t7 + 0.10539293841318494*_hc3[1]*_t11*_t2*_t27*_t31*_t4*_t5*_t7 + 1461.5507129800835*_hc3[2]*_t11*_t13*_t2*_t22*_t31*_t4*_t5*_t7 + 0.052696469206592468*_hc3[2]*_t11*_t13*_t2*_t31*_t4*_t5*_t7 - _t100*_t111 - _t101 - _t102 - _t107*_t111 - _t108*_t110 - _t109 + 86.878185350305088*_t11*_t13*_t2*_t4*_t5*_t6*_t65*_t66*_t7 + 43.439092675152544*_t11*_t13*_t3*_t32*_t4*_t5*_t6*_t7*_t75*_t76 + 43.439092675152544*_t11*_t13*_t3*_t33*_t4*_t5*_t6*_t7*_t73 + 43.439092675152544*_t11*_t2*_t3*_t4*_t5*_t56*_t6*_t7 + 86.878185350305088*_t11*_t27*_t3*_t32*_t33*_t4*_t5*_t6*_t7 - _t110*_t35*_t58 - _t110*_t91 - _t110*_t96 - _t111*_t44*_t58 - _t111*_t99 + 86.878185350305088*_t13*_t2*_t3*_t4*_t5*_t6*_t61*_t62*_t7 - _t23*_t57 - _t50*_t92 - _t51*_t97 - _t52*_t74 - _t52*_t79 - _t80 - _t86 - _t89 - _t94;
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.15808940761977741*_hc2[1]*_t13*_t16*_t2*_t30*_t4*_t5*_t65*_t66*_t7 + 0.079044703809888706*_hc2[1]*_t13*_t16*_t3*_t30*_t32*_t4*_t5*_t7*_t75*_t76 + 0.079044703809888706*_hc2[1]*_t13*_t16*_t3*_t30*_t33*_t4*_t5*_t7*_t73 + 0.079044703809888706*_hc2[1]*_t16*_t2*_t3*_t30*_t4*_t5*_t56*_t7 + 0.15808940761977741*_hc2[1]*_t16*_t27*_t3*_t30*_t32*_t33*_t4*_t5*_t7 + 0.079044703809888706*_hc2[2]*_t13*_t16*_t3*_t30*_t32*_t33*_t4*_t5*_t7 + 0.079044703809888706*_hc2[2]*_t16*_t2*_t27*_t3*_t30*_t4*_t5*_t7 + 0.026348234603296234*_hc2[3]*_t13*_t16*_t2*_t3*_t30*_t4*_t5*_t7 + 0.079044703809888706*_hc3[1]*_t11*_t13*_t16*_t31*_t32*_t4*_t5*_t7*_t75*_t76 + 0.079044703809888706*_hc3[1]*_t11*_t13*_t16*_t31*_t33*_t4*_t5*_t7*_t73 + 0.079044703809888706*_hc3[1]*_t11*_t16*_t2*_t31*_t4*_t5*_t56*_t7 + 0.15808940761977741*_hc3[1]*_t11*_t16*_t27*_t31*_t32*_t33*_t4*_t5*_t7 + 0.15808940761977741*_hc3[1]*_t13*_t16*_t2*_t31*_t4*_t5*_t61*_t62*_t7 + 0.079044703809888706*_hc3[2]*_t11*_t13*_t16*_t31*_t32*_t33*_t4*_t5*_t7 + 0.079044703809888706*_hc3[2]*_t11*_t16*_t2*_t27*_t31*_t4*_t5*_t7 + 0.026348234603296234*_hc3[3]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - _t106*_t139 + 0.15808940761977741*_t11*_t13*_t130*_t131*_t16*_t2*_t4*_t5*_t7 - _t113*_t17 - _t115*_t116 - _t118*_t129 - _t118*_t132 - _t119*_t44 - _t120*_t136 - _t121*_t97 - _t122*_t123 - _t125*_t126 + 0.15808940761977741*_t127*_t128*_t13*_t16*_t2*_t3*_t4*_t5*_t7 - _t134*_t36 - _t138*_t74 - _t138*_t79 - _t140*_t141 - _t142*_t144 - _t145*_t146 - _t148*_t149 - _t149*_t153;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc3[3]*_t162 - _t112*_t154 + _t113*_t21 - _t134*_t190 + _t134*_t47 - _t136*_t156 + _t136*_t175 - _t141*_t184 + _t141*_t189 - _t146*_t200 + _t146*_t206 - _t148*_t201 - _t153*_t201 + _t155*_t156 - _t155*_t175 + _t156*_t158 + _t156*_t160 - _t156*_t169 + _t156*_t191 + _t156*_t205 - _t158*_t175 - _t159*_t21*_t87 + _t159*_t40*s - _t160*_t175 - _t161*_t74 - _t161*_t79 + _t161*_t97 - _t163*_t165 + _t163*_t173 - _t163*_t174 + _t163*_t178 - _t163*_t179 + _t163*_t185 + _t163*_t192 - _t163*_t197 + _t165*_t182 + _t167*_t35 - _t167*_t44 + _t168*_t74 + _t168*_t79 - _t168*_t97 + _t169*_t175 - _t170*_t171 + _t170*_t188 - _t171*_t198 - _t173*_t182 + _t174*_t182 - _t175*_t191 - _t175*_t205 - _t178*_t182 + _t179*_t182 + _t180*_t74 + _t180*_t79 - _t180*_t97 - _t181*_t47 - _t182*_t185 - _t182*_t192 + _t182*_t197 + _t183*_t184 - _t183*_t189 - _t186*_t35 + _t186*_t44 - _t187*_t74 - _t187*_t79 + _t187*_t97 + _t188*_t198 + _t193*_t195 - _t193*_t199 + _t195*_t196 - _t196*_t199 + _t207*_t47 + _t208*_t47;
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = 0.63235763047910964*_hc2[1]*_hc2[2]*_hc3[1]*_t13*_t16*_t2*_t31*_t4*_t5*_t61*_t7 - _hc2[1]*_hc2[3]*_t212*_t61*_t87 + 0.63235763047910964*_hc2[1]*_hc3[1]*_hc3[2]*_t13*_t16*_t2*_t30*_t4*_t5*_t66*_t7 + 0.10539293841318494*_hc2[1]*_t112*_t16*_t2*_t3*_t30*_t4*_t5*_t7 + 0.10539293841318494*_hc2[1]*_t13*_t133*_t16*_t3*_t30*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc2[1]*_t13*_t147*_t16*_t3*_t30*_t32*_t4*_t5*_t7*_t76 + 0.10539293841318494*_hc2[1]*_t13*_t150*_t151*_t16*_t3*_t30*_t32*_t4*_t5*_t7*_t75 + 0.21078587682636987*_hc2[1]*_t13*_t16*_t3*_t30*_t4*_t5*_t7*_t73*_t75*_t76 + 0.63235763047910964*_hc2[1]*_t13*_t16*_t30*_t32*_t33*_t4*_t5*_t65*_t66*_t7 + 0.63235763047910964*_hc2[1]*_t16*_t2*_t27*_t30*_t4*_t5*_t65*_t66*_t7 + 0.31617881523955482*_hc2[1]*_t16*_t27*_t3*_t30*_t32*_t4*_t5*_t7*_t75*_t76 + 0.31617881523955482*_hc2[1]*_t16*_t27*_t3*_t30*_t33*_t4*_t5*_t7*_t73 + 0.31617881523955482*_hc2[1]*_t16*_t3*_t30*_t32*_t33*_t4*_t5*_t56*_t7 - ((_hc2[2]) * (_hc2[2]))*_t115 + 0.94853644571866447*_hc2[2]*_t127*_t13*_t16*_t2*_t3*_t4*_t5*_t62*_t7 + 0.31617881523955482*_hc2[2]*_t13*_t16*_t2*_t30*_t4*_t5*_t65*_t66*_t7 + 0.15808940761977741*_hc2[2]*_t13*_t16*_t3*_t30*_t32*_t4*_t5*_t7*_t75*_t76 + 0.15808940761977741*_hc2[2]*_t13*_t16*_t3*_t30*_t33*_t4*_t5*_t7*_t73 + 0.15808940761977741*_hc2[2]*_t16*_t2*_t3*_t30*_t4*_t5*_t56*_t7 + 0.31617881523955482*_hc2[2]*_t16*_t27*_t3*_t30*_t32*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc2[3]*_t13*_t16*_t3*_t30*_t32*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc2[3]*_t16*_t2*_t27*_t3*_t30*_t4*_t5*_t7 + 0.026348234603296234*_hc2[4]*_t13*_t16*_t2*_t3*_t30*_t4*_t5*_t7 - ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t226 + 0.10539293841318494*_hc3[1]*_t11*_t112*_t16*_t2*_t31*_t4*_t5*_t7 + 0.10539293841318494*_hc3[1]*_t11*_t13*_t133*_t16*_t31*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc3[1]*_t11*_t13*_t147*_t16*_t31*_t32*_t4*_t5*_t7*_t76 + 0.10539293841318494*_hc3[1]*_t11*_t13*_t150*_t151*_t16*_t31*_t32*_t4*_t5*_t7*_t75 + 0.21078587682636987*_hc3[1]*_t11*_t13*_t16*_t31*_t4*_t5*_t7*_t73*_t75*_t76 + 0.31617881523955482*_hc3[1]*_t11*_t16*_t27*_t31*_t32*_t4*_t5*_t7*_t75*_t76 + 0.31617881523955482*_hc3[1]*_t11*_t16*_t27*_t31*_t33*_t4*_t5*_t7*_t73 + 0.31617881523955482*_hc3[1]*_t11*_t16*_t31*_t32*_t33*_t4*_t5*_t56*_t7 + 0.63235763047910964*_hc3[1]*_t13*_t16*_t31*_t32*_t33*_t4*_t5*_t61*_t62*_t7 + 0.63235763047910964*_hc3[1]*_t16*_t2*_t27*_t31*_t4*_t5*_t61*_t62*_t7 - ((_hc3[2]) * (_hc3[2]))*_t125 + 0.94853644571866447*_hc3[2]*_t11*_t13*_t130*_t16*_t2*_t4*_t5*_t65*_t7 + 0.15808940761977741*_hc3[2]*_t11*_t13*_t16*_t31*_t32*_t4*_t5*_t7*_t75*_t76 + 0.15808940761977741*_hc3[2]*_t11*_t13*_t16*_t31*_t33*_t4*_t5*_t7*_t73 + 0.15808940761977741*_hc3[2]*_t11*_t16*_t2*_t31*_t4*_t5*_t56*_t7 + 0.31617881523955482*_hc3[2]*_t11*_t16*_t27*_t31*_t32*_t33*_t4*_t5*_t7 + 0.31617881523955482*_hc3[2]*_t13*_t16*_t2*_t31*_t4*_t5*_t61*_t62*_t7 - _hc3[2]*_t225*_t236 + 0.10539293841318494*_hc3[3]*_t11*_t13*_t16*_t31*_t32*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc3[3]*_t11*_t16*_t2*_t27*_t31*_t4*_t5*_t7 - _hc3[3]*_t220*_t222 + 0.026348234603296234*_hc3[4]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - _t106*_t123*_t232 - _t106*_t210*_t39 + 0.63235763047910964*_t11*_t13*_t130*_t131*_t16*_t32*_t33*_t4*_t5*_t7 + 0.63235763047910964*_t11*_t130*_t131*_t16*_t2*_t27*_t4*_t5*_t7 - _t112*_t16*_t229*_t35 + 0.63235763047910964*_t127*_t128*_t13*_t16*_t3*_t32*_t33*_t4*_t5*_t7 + 0.63235763047910964*_t127*_t128*_t16*_t2*_t27*_t3*_t4*_t5*_t7 - _t133*_t242*_t78 - _t134*_t228 - 0.31617881523955482*_t135*_t69 - _t141*_t164*_t223 - _t146*_t244 - _t147*_t152*_t247 - _t148*_t245 - _t149*_t77*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - _t153*_t245 - 0.10539293841318494*_t159*_t16*_t183 - _t170*_t219 - _t172*_t183*_t223 - _t177*_t223*_t58 - _t181*_t217 - _t198*_t219 - _t204*_t233 - _t207*_t228 - _t208*_t228 - _t209*(0.044999999999999998*_hc4[4] - 0.044999999999999998*_hc5[4] + _t12*(-_hc6[4] + _hc7[4])) - _t210*_t211 - _t210*_t35*_t63 - _t213*_t214*_t44 - _t213*_t224 - _t215*_t216 - _t215*_t44*_t82 - _t218*_t97 - 0.63235763047910964*_t227*_t69 - _t230*_t74 - _t230*_t79 - _t231*_t233 - _t233*_t234 - _t238*_t74 - _t238*_t79 - _t239*_t241 - _t241*_t246*_t32 - _t248*_t249*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t34*_t36*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t151*_t249*_t75*(-0.3e1*_hc0[5] + 0.3e1*_hc1[5])/pow(_t1, 0.7e1) - ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t223*_t87/pow(_hc2[0], 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.026348234603296234*_hc3[5]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - _t209*_t250;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc3[5]*_t84*s + _t21*_t253 - _t251*_t47 - _t252*s;
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 1461.5507129800835*_hc3[5]*_t11*_t13*_t2*_t22*_t31*_t4*_t5*_t7 + 0.052696469206592468*_hc3[5]*_t11*_t13*_t2*_t31*_t4*_t5*_t7 + 43.439092675152544*_t11*_t2*_t250*_t3*_t4*_t5*_t6*_t7 - _t23*_t253 - _t251*_t51 - _t252;
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _t24*_t253 - _t24*_t254 - _t25*_t253 + _t251*_t54 + _t253*_t26 - _t254*_t26;
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc3[6]*_t256 - _t145*_t259 + _t149*_t264 + _t17*_t255 - _t17*_t257 + _t17*_t261 - _t209*_t260 + _t262*_t263 - _t263*_t265;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _t206*_t259 - _t21*_t255 + _t21*_t257 - _t21*_t261 + _t21*_t276 - _t262*_t279 + _t265*_t279 + _t266*s + _t267*s - _t268*s - _t270*s - _t271*_t47 - _t272*s + _t274*s + _t275*s + _t278*s - _t280*_t47 - _t281*s;
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _t110*_t282 - _t111*_t282 + _t23*_t255 - _t23*_t257 + _t23*_t261 - _t23*_t276 - _t255*_t50 + _t257*_t50 - _t261*_t50 - _t262*_t283 + _t262*_t284 + _t265*_t283 - _t265*_t284 + _t266 + _t267 - _t268 - _t270 - _t271*_t51 + _t271*_t52 - _t272 + _t274 + _t275 + _t276*_t50 + _t278 - _t280*_t51 + _t280*_t52 - _t281;
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc3[7]*_t256 + _t106*_t306 + _t142*_t293 + _t149*_t307 + _t17*_t285 - _t17*_t288 + _t17*_t296 - _t209*_t294 + _t217*_t259 - _t228*_t259 + _t237*_t286 - _t262*_t299 + _t265*_t299 - _t271*_t60 + _t271*_t72 + _t273*_t295 + _t277*_t301 - _t280*_t60 + _t280*_t72 - _t286*_t287 - _t289*_t290 - _t291*_t292 - _t297*_t35 + _t297*_t44 - _t298*_t74 - _t298*_t79 + _t298*_t97 + _t300*_t36 - _t302*_t64 - _t303*_t69 - _t304*_t305;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc3[7]*_t162 - _t10*_t334*_t88 + _t106*_t336 - _t106*_t345 + _t129*_t343 - _t13*_t286*_t312 + _t132*_t343 - _t154*_t294 + _t166*_t321 + _t171*_t322 - _t188*_t322 + _t190*_t300 - _t194*_t332*_t90 + _t200*_t333 + _t201*_t307 + _t206*_t325 - _t21*_t285 + _t21*_t288 - _t21*_t296 - _t227*_t321 - _t251*_t311*_t81 - _t262*_t330 + _t262*_t342 + _t265*_t330 - _t265*_t342 - _t271*_t317 + _t271*_t98 - _t280*_t317 + _t280*_t331 - _t280*_t339 + _t280*_t98 - _t290*_t315 + _t290*_t324 - _t291*_t316 + _t294*_t329 - _t300*_t47 + _t302*_t312 + _t308*_t309 + _t310*_t83 - _t310*_t85 - _t313*_t314 + _t313*_t323 + _t314*_t319 - _t314*_t341 - _t318*_t47 - _t319*_t323 + _t320*_t88*s + _t323*_t341 + 0.10539293841318494*_t326*_t45 - _t327*_t35 + _t327*_t44 - _t328*_t74 - _t328*_t79 + _t328*_t97 + _t335*_t344 - _t335*_t45 - _t336*_t68 - _t337*_t44 + _t338*_t74 + _t338*_t79 - _t338*_t97 - _t346*_t47;
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = -_hc3[1]*_hc3[7]*_t125 + _hc3[2]*_t176*_t258*_t355 - _hc3[2]*_t352 - _hc3[3]*_hc3[5]*_t292 - _hc3[5]*_t105*_t124*_t246 - _hc3[5]*_t131*_t226 + _hc3[5]*_t145*_t203*_t73 + _hc3[5]*_t240*_t354*_t371 - _hc3[6]*_t14*_t232*_t236 + _hc3[6]*_t369*_t73 + _hc3[7]*_t32*_t369 + _hc3[8]*_t256 + _t10*_t159*_t17*_t250 + _t10*_t172*_t362 + _t106*_t11*_t363 - _t106*_t362*_t39 + _t11*_t122*_t294 + _t11*_t177*_t362 - _t11*_t370*_t69 + _t112*_t251*_t263 + _t118*_t251*_t63 - _t119*_t271 - _t119*_t280 - _t121*_t300 - _t121*_t318 - _t121*_t346 - _t123*_t347 - _t123*_t368 - _t124*_t196*_t305 - _t124*_t239*_t258 + _t133*_t264*_t36 - _t134*_t298 + _t135*_t347 + _t135*_t368 - _t137*_t251*_t82 + _t138*_t300 + _t138*_t318 + _t138*_t346 + _t139*_t325 - _t139*_t333 + _t140*_t262 - _t140*_t265 - _t146*_t306 + _t147*_t374*_t375*_t76 + _t151*_t248*_t374*_t375 + _t157*_t360 - _t159*_t17*_t320 - _t16*_t357*_t58 + _t164*_t353 - _t170*_t367 - _t172*_t353 + _t176*_t240*_t358 + _t181*_t298 - _t198*_t367 + _t203*_t242*_t332 + _t204*_t373 - _t207*_t298 - _t208*_t298 - _t209*(0.044999999999999998*_hc4[9] - 0.044999999999999998*_hc5[9] - 0.20e2*_hc6[3] + 0.20e2*_hc7[3] + _t12*(-_hc6[8] + _hc7[8])) - _t211*_t362 + _t215*_t259*_t39 - _t216*_t365 + _t218*_t259 - _t224*_t370 - _t230*_t259 + _t231*_t373 + _t233*_t340 + _t233*_t350 + _t234*_t373 - _t238*_t259 + _t243*_t357 + 0.15808940761977741*_t250*_t39*_t69 - _t262*_t366 + _t265*_t366 + _t271*_t356 + _t280*_t356 - _t309*_t348 - _t325*_t351 + _t333*_t351 - _t340*_t349 - _t344*_t359 - _t349*_t350 + _t35*_t364 + _t359*_t45 - _t361*_t74 - _t361*_t79 + _t361*_t97 - _t364*_t44 + _t365*_t39*_t74 + _t365*_t39*_t79;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.052696469206592468*_hc3[5]*_t11*_t16*_t2*_t250*_t31*_t4*_t5*_t7 + 0.026348234603296234*_hc3[9]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - _t145*_t377 - _t209*_t378;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc3[9]*_t84*s + _t229*_t383*s + _t329*_t378 - _t379*s - _t380*_t47 + _t381*_t90 - _t382*s - _t384*_t90;
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 2923.101425960167*_hc3[5]*_t11*_t2*_t22*_t250*_t31*_t4*_t5*_t7 + 0.10539293841318494*_hc3[5]*_t11*_t2*_t250*_t31*_t4*_t5*_t7 + 1461.5507129800835*_hc3[9]*_t11*_t13*_t2*_t22*_t31*_t4*_t5*_t7 + 0.052696469206592468*_hc3[9]*_t11*_t13*_t2*_t31*_t4*_t5*_t7 + 86.878185350305088*_t11*_t13*_t2*_t376*_t4*_t5*_t6*_t66*_t7 + 43.439092675152544*_t11*_t2*_t3*_t378*_t4*_t5*_t6*_t7 - _t110*_t384 - _t111*_t381 - _t23*_t28*_t378 - _t379 - _t380*_t51 - _t382;
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc3[10]*_t256 + _t124*_t390 + _t149*_t396 + _t17*_t385 + _t17*_t392 - _t209*_t391 - _t235*_t397 + _t251*_t297 - _t259*_t395 + _t271*_t306 + _t280*_t306 - _t289*_t388 - _t292*_t387 - _t299*_t383 - _t35*_t393 + _t377*_t60 - _t377*_t72 - _t386*_t58 + _t393*_t44;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc3[10]*_t162 + _hc3[9]*_t277*s - _t154*_t391 + _t171*_t390 - _t188*_t390 - _t200*_t405 + _t206*_t400 + _t206*_t405 + _t21*_t380*_t58 - _t21*_t385 - _t21*_t392 + _t250*_t323*_t402 + _t251*_t327 - _t251*_t337 - _t271*_t345 + _t273*_t378*s + _t280*_t336 - _t280*_t345 + _t310*_t394 - _t315*_t388 - _t316*_t387 + _t317*_t377 + _t324*_t388 + _t329*_t391 - _t330*_t383 - _t331*_t377 - _t334*_t403 + _t339*_t377 + _t342*_t383 - _t35*_t401 + _t35*_t404 - _t377*_t98 - _t398*_t59 + _t398*_t71 - _t399*_t47 + _t401*_t44 - _t404*_t44 - _t406*_t47;
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = 0.21078587682636987*_hc2[1]*_hc3[1]*_hc3[5]*_t16*_t2*_t250*_t30*_t4*_t5*_t66*_t7 + 0.10539293841318494*_hc2[1]*_hc3[1]*_hc3[9]*_t13*_t16*_t2*_t30*_t4*_t5*_t66*_t7 + 0.21078587682636987*_hc2[1]*_hc3[5]*_hc3[6]*_t13*_t16*_t2*_t30*_t4*_t5*_t66*_t7 + 0.10539293841318494*_hc2[1]*_t13*_t16*_t30*_t32*_t33*_t376*_t4*_t5*_t66*_t7 + 0.10539293841318494*_hc2[1]*_t16*_t2*_t27*_t30*_t376*_t4*_t5*_t66*_t7 + 0.052696469206592468*_hc2[1]*_t16*_t2*_t3*_t30*_t391*_t4*_t5*_t7 + 0.052696469206592468*_hc2[1]*_t16*_t3*_t30*_t32*_t33*_t378*_t4*_t5*_t7 + 0.052696469206592468*_hc2[2]*_t13*_t16*_t2*_t30*_t376*_t4*_t5*_t66*_t7 + 0.026348234603296234*_hc2[2]*_t16*_t2*_t3*_t30*_t378*_t4*_t5*_t7 - _hc3[1]*_hc3[10]*_t289 + 0.63235763047910964*_hc3[1]*_hc3[5]*_hc3[6]*_t11*_t13*_t130*_t16*_t2*_t4*_t5*_t7 + 0.31617881523955482*_hc3[1]*_t11*_t13*_t130*_t16*_t32*_t33*_t376*_t4*_t5*_t7 + 0.31617881523955482*_hc3[1]*_t11*_t130*_t16*_t2*_t27*_t376*_t4*_t5*_t7 + 0.052696469206592468*_hc3[1]*_t11*_t16*_t2*_t31*_t391*_t4*_t5*_t7 + 0.052696469206592468*_hc3[1]*_t11*_t16*_t31*_t32*_t33*_t378*_t4*_t5*_t7 + 0.052696469206592468*_hc3[10]*_t11*_t13*_t16*_t31*_t32*_t33*_t4*_t5*_t7 + 0.052696469206592468*_hc3[10]*_t11*_t16*_t2*_t27*_t31*_t4*_t5*_t7 + 0.026348234603296234*_hc3[11]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - _hc3[2]*_hc3[9]*_t292 + 0.15808940761977741*_hc3[2]*_t11*_t13*_t130*_t16*_t2*_t376*_t4*_t5*_t7 + 0.026348234603296234*_hc3[2]*_t11*_t16*_t2*_t31*_t378*_t4*_t5*_t7 - _hc3[5]*_hc3[7]*_t289 + 0.31617881523955482*_hc3[5]*_t11*_t130*_t16*_t2*_t250*_t4*_t5*_t65*_t7 + 0.052696469206592468*_hc3[5]*_t11*_t16*_t2*_t294*_t31*_t4*_t5*_t7 + 0.052696469206592468*_hc3[5]*_t11*_t16*_t250*_t31*_t32*_t4*_t5*_t7*_t75*_t76 + 0.052696469206592468*_hc3[5]*_t11*_t16*_t250*_t31*_t33*_t4*_t5*_t7*_t73 + 0.10539293841318494*_hc3[5]*_t11*_t16*_t260*_t31*_t32*_t33*_t4*_t5*_t7 + 0.10539293841318494*_hc3[5]*_t16*_t2*_t250*_t31*_t4*_t5*_t61*_t62*_t7 - ((_hc3[6]) * (_hc3[6]))*_t289 + 0.10539293841318494*_hc3[6]*_t11*_t16*_t2*_t260*_t31*_t4*_t5*_t7 + 0.10539293841318494*_hc3[6]*_t11*_t16*_t250*_t31*_t32*_t33*_t4*_t5*_t7 - 0.21078587682636987*_hc3[6]*_t411*_t67 + 0.052696469206592468*_hc3[7]*_t11*_t16*_t2*_t250*_t31*_t4*_t5*_t7 + 0.15808940761977741*_hc3[9]*_t11*_t13*_t130*_t16*_t2*_t4*_t5*_t65*_t7 + 0.026348234603296234*_hc3[9]*_t11*_t13*_t16*_t31*_t32*_t4*_t5*_t7*_t75*_t76 + 0.026348234603296234*_hc3[9]*_t11*_t13*_t16*_t31*_t33*_t4*_t5*_t7*_t73 + 0.026348234603296234*_hc3[9]*_t11*_t16*_t2*_t31*_t4*_t5*_t56*_t7 + 0.052696469206592468*_hc3[9]*_t11*_t16*_t27*_t31*_t32*_t33*_t4*_t5*_t7 + 0.052696469206592468*_hc3[9]*_t13*_t16*_t2*_t31*_t4*_t5*_t61*_t62*_t7 - _hc3[9]*_t235*_t304 - _t123*_t386 - _t13*_t16*_t377*_t88 - _t14*_t144*_t212*_t388 - _t145*_t239*_t376 - 0.052696469206592468*_t16*_t383*_t82 - _t18*_t378*_t64 - _t209*(0.044999999999999998*_hc4[13] - 0.044999999999999998*_hc5[13] - 0.40e2*_hc6[7] + 0.40e2*_hc7[7] + _t12*(-_hc6[11] + _hc7[11])) - _t226*_t376*_t65 - _t228*_t400 - _t228*_t405 - _t233*_t390 - _t236*_t410*_t412 - _t244*_t407 - _t246*_t397 - 0.10539293841318494*_t251*_t295*_t39 - _t271*_t409 - _t280*_t409 - 0.052696469206592468*_t287*_t380 - _t295*_t403 - _t299*_t378*_t44 - _t325*_t395 - _t35*_t391*_t408 - _t377*_t408*_t56 - _t378*_t69*_t70 - _t393*_t74 - _t393*_t79 - _t399*_t60 - _t406*_t60;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[12]*_t256 + _t124*_t415 - _t125*_t413 - _t209*_t416 - _t362*_t419 + _t372*_t417 + _t372*_t418;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc3[12]*_t162 - _t154*_t416 + _t163*_t421 - _t163*_t424 - _t171*_t420 - _t182*_t421 + _t182*_t424 + _t188*_t420 + _t329*_t416 + _t417*_t423 - _t417*_t425 + _t418*_t423 - _t418*_t425 - _t422*_t47;
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = -_hc3[1]*_hc3[12]*_t292 - _hc3[1]*_t226*_t414 - _hc3[10]*_hc3[5]*_t125 + _hc3[12]*_t104*_t149 + _hc3[13]*_t256 + _hc3[9]*_t176*_t258*_t355 - _hc3[9]*_t352 + _t11*_t118*_t415 - _t114*_t259*_t428 - _t124*_t144*_t413 + _t124*_t371*_t414 - _t139*_t415 + _t139*_t420 + _t14*_t358*_t389 + _t17*_t416*_t45 - _t209*(0.044999999999999998*_hc4[16] - 0.044999999999999998*_hc5[16] - 0.60e2*_hc6[10] + 0.60e2*_hc7[10] + _t12*(-_hc6[13] + _hc7[13])) - _t232*_t407*_t410 + _t251*_t372*_t391 + _t280*_t372*_t378 + _t347*_t428 - _t348*_t417 - _t348*_t418 - _t35*_t427 - _t351*_t420 + _t361*_t380 + _t362*_t377*_t39 - _t363*_t419 - _t367*_t400 - _t367*_t405 + _t373*_t399 + _t373*_t406 + 0.47426822285933223*_t389*_t411 - _t426*_t58 + _t426*_t95 + _t427*_t44;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.10539293841318494*_hc3[12]*_t11*_t16*_t2*_t250*_t31*_t4*_t5*_t7 - _hc3[12]*_t221*_t412 + 0.026348234603296234*_hc3[14]*_t11*_t13*_t16*_t2*_t31*_t4*_t5*_t7 - ((_hc3[5]) * (_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_t226 + 0.10539293841318494*_hc3[5]*_t11*_t16*_t2*_t31*_t4*_t416*_t5*_t7 - ((_hc3[9]) * (_hc3[9]))*_t125 + 0.94853644571866447*_hc3[9]*_t11*_t13*_t130*_t16*_t2*_t376*_t4*_t5*_t7 + 0.15808940761977741*_hc3[9]*_t11*_t16*_t2*_t31*_t378*_t4*_t5*_t7 + 0.63235763047910964*_t11*_t130*_t16*_t2*_t250*_t4*_t414*_t5*_t7 - _t11*_t223*_t250*_t420 - _t209*(0.044999999999999998*_hc4[18] - 0.044999999999999998*_hc5[18] - 0.80e2*_hc6[12] + 0.80e2*_hc7[12] + _t12*(-_hc6[14] + _hc7[14])) - _t232*_t378*_t419;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_one_minus_g(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[35];
  r2scan_dy(p, rs, z, s, _hc0);
  double _hc1[35];
  r2scan_y(p, rs, z, t, _hc1);
  const double _t1 = 0.4e1*_hc0[0];
  const double _t2 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(0.4e1*_hc1[0] - _t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.4e1*_hc1[0] - _t1 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2 + 0.1e1;
  const double _t6 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc1[1]) * (_hc1[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = _t5*_t8;
  const double _t10 = 0.5e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.15e2*_t9;
  const double _t12 = _hc1[1]*_t11;
  const double _t13 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = _t14*_t5;
  const double _t16 = 0.45e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t18 = _t17*_t5;
  const double _t19 = 0.585e3*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t16*_t7;
  const double _t22 = _hc1[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = 0.135e3*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[2]*_t10;
  const double _t26 = _t16*_t24;
  const double _t27 = _hc0[1]*_t11;
  const double _t28 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t29 = _hc1[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[2]*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc0[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = 0.4e1*_hc0[5] - 0.4e1*_hc1[5];
  const double _t33 = -_t32;
  const double _t34 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = (0.5e1 / 0.4e1)*_t33;
  const double _t36 = _t35*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.10e2*_t9;
  const double _t38 = _hc1[1]*_t37;
  const double _t39 = _t15*_t7;
  const double _t40 = (0.45e2 / 0.4e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc1[2]*_t11;
  const double _t42 = (0.585e3 / 0.4e1)*_t18;
  const double _t43 = _t33*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[1]*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc1[2]*_t10;
  const double _t46 = 0.90e2*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc1[2]*_t47;
  const double _t49 = _hc0[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc0[6]*_t37;
  const double _t51 = _t15*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc1[1]*_t24;
  const double _t53 = _hc0[2]*_t11;
  const double _t54 = 0.135e3*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = 0.4e1*_hc0[9] - 0.4e1*_hc1[9];
  const double _t56 = -_t55;
  const double _t57 = (_t33 * _t33);
  const double _t58 = -0.1e1 / 0.16e2*_t2 - 0.1e1 / 0.16e2;
  const double _t59 = _t58*_t8;
  const double _t60 = _t32*_t9;
  const double _t61 = (0.1e1 / 0.4e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = (0.5e1 / 0.4e1)*_t56*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = _t33*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.3e1 / 0.2e1)*_t63;
  const double _t65 = _t15*_t57;
  const double _t66 = (0.9e1 / 0.16e2)*_t65;
  const double _t67 = _t22*_t32;
  const double _t68 = (0.9e1 / 0.4e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _hc1[6]*_t33;
  const double _t70 = (0.45e2 / 0.4e1)*_t56;
  const double _t71 = _t17*(-0.117e3 / 0.16e2*_t2 - 0.117e3 / 0.16e2);
  const double _t72 = _t57*_t71;
  const double _t73 = _t32*_t68;
  const double _t74 = _hc1[2]*_t15;
  const double _t75 = _t18*_t33;
  const double _t76 = (0.117e3 / 0.4e1)*_t32;
  const double _t77 = _t75*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _t32*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _hc0[6]*_t33;
  const double _t80 = _hc1[1]*_t18;
  const double _t81 = _t57*_t80;
  const double _t82 = (0.117e3 / 0.16e2)*_hc0[1];
  const double _t83 = _t33*_t80;
  const double _t84 = _hc0[1]*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc0[1]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _hc0[2]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = 0.4e1*_hc0[12] - 0.4e1*_hc1[12];
  const double _t88 = -_t87;
  const double _t89 = (_t33 * _t33 * _t33);
  const double _t90 = (0.1e1 / 0.64e2)*_t2 + 0.1e1 / 0.64e2;
  const double _t91 = _t14*_t90;
  const double _t92 = (_t32 * _t32 * _t32);
  const double _t93 = _t14*_t58;
  const double _t94 = 0.8e1*_hc0[9] - 0.8e1*_hc1[9];
  const double _t95 = -_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = (0.1e1 / 0.16e2)*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _t55*_t9;
  const double _t98 = (0.1e1 / 0.2e1)*_t60;
  const double _t99 = 0.8e1*_hc0[5] - 0.8e1*_hc1[5];
  const double _t100 = (0.1e1 / 0.16e2)*_t65;
  const double _t101 = _t15*_t99;
  const double _t102 = _t101*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = (0.5e1 / 0.4e1)*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = _hc1[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = (0.7e1 / 0.4e1)*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _hc1[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = (0.1e1 / 0.4e1)*_t95;
  const double _t108 = (0.9e1 / 0.4e1)*_t56;
  const double _t109 = (0.13e2 / 0.64e2)*_t89;
  const double _t110 = _t55*_t68;
  const double _t111 = (0.9e1 / 0.2e1)*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t15*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = (0.5e1 / 0.2e1)*_t112;
  const double _t114 = (0.3e1 / 0.2e1)*_t101;
  const double _t115 = (0.13e2 / 0.4e1)*_t99;
  const double _t116 = 0.2e1*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _hc0[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = _hc0[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = (0.9e1 / 0.16e2)*_t33;
  const double _t120 = _t119*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = (0.13e2 / 0.16e2)*_t99;
  const double _t122 = _t118*_t57;
  const double _t123 = _t115*_t32;
  const double _t124 = _t118*_t33;
  const double _t125 = _t17*(-0.1e1 / 0.256e3*_t2 - 0.1e1 / 0.256e3);
  const double _t126 = -_t17*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = (0.1e1 / 0.8e1)*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = (0.3e1 / 0.4e1)*_t60;
  const double _t129 = _t61*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _t56*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t131 = (0.1e1 / 0.16e2)*_t95;
  const double _t132 = (0.3e1 / 0.4e1)*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = (0.1e1 / 0.64e2)*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = (0.1e1 / 0.8e1)*_t55;
  const double _t135 = _t18*_t99;
  const double _t136 = (0.1e1 / 0.64e2)*_t89;
  const double _t137 = _t18*(0.12e2*_hc0[5] - 0.12e2*_hc1[5]);
  const double _t138 = (0.1e1 / 0.16e2)*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = _t112*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t140 = (0.1e1 / 0.8e1)*_t56;
  const double _t141 = _t112*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t101*_t33;
  const double _t143 = (0.1e1 / 0.16e2)*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t33*_t56;
  const double _t145 = (0.1e1 / 0.2e1)*_t55;
  const double _t146 = (0.3e1 / 0.4e1)*_t102;
  const double _t147 = _t137*_t57;
  const double _t148 = (0.1e1 / 0.16e2)*_t99;
  const double _t149 = _t32*_t61;
  const double _t150 = _t137*_t99;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t151 = 0.4e1*_hc0[15] - 0.4e1*_hc1[15];
  const double _t152 = -_t151;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t153 = (0.5e1 / 0.4e1)*_t152;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _t153*_t9;
  const double _t155 = (0.45e2 / 0.4e1)*_t152;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t152*_t42;
  const double _t157 = _hc1[16]*_t15;
  const double _t158 = _hc1[1]*_t157;
  const double _t159 = 0.90e2*_hc0[1];
  const double _t160 = _hc0[16]*_t15;
  const double _t161 = _hc1[1]*_t160;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t162 = 0.4e1*_hc0[19] - 0.4e1*_hc1[19];
  const double _t163 = -_t162;
  const double _t164 = (0.1e1 / 0.4e1)*_t152;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = (0.5e1 / 0.4e1)*_t163;
  const double _t166 = _hc1[16]*_t9;
  const double _t167 = (0.9e1 / 0.4e1)*_t152;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t168 = _hc1[16]*_t37;
  const double _t169 = _t165*_t9;
  const double _t170 = 0.18e2*_t32;
  const double _t171 = _t167*_t32;
  const double _t172 = _t152*_t18;
  const double _t173 = _t172*_t7;
  const double _t174 = (0.117e3 / 0.16e2)*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = _hc0[16]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = (0.45e2 / 0.4e1)*_t163;
  const double _t177 = _hc0[1]*_t157;
  const double _t178 = 0.9e1*_t32;
  const double _t179 = _t152*_t80;
  const double _t180 = _hc0[1]*_t160;
  const double _t181 = _t172*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = 0.4e1*_hc0[22] - 0.4e1*_hc1[22];
  const double _t183 = -_t182;
  const double _t184 = (0.1e1 / 0.16e2)*_t152;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = (0.5e1 / 0.4e1)*_t183;
  const double _t186 = (0.1e1 / 0.4e1)*_t56;
  const double _t187 = (0.1e1 / 0.2e1)*_t63;
  const double _t188 = (0.5e1 / 0.2e1)*_t163;
  const double _t189 = _t167*_t55;
  const double _t190 = (0.9e1 / 0.2e1)*_t163;
  const double _t191 = _t101*_t61;
  const double _t192 = _t112*_t167;
  const double _t193 = _t101*_t153;
  const double _t194 = (0.13e2 / 0.64e2)*_t152;
  const double _t195 = (0.9e1 / 0.16e2)*_t152;
  const double _t196 = _t163*_t47;
  const double _t197 = _t15*_t152;
  const double _t198 = (0.13e2 / 0.16e2)*_t124*_t152;
  const double _t199 = _t118*_t152;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = _t184*_t9;
  const double _t201 = _t164*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t202 = (0.3e1 / 0.16e2)*_t163;
  const double _t203 = _t197*_t33;
  const double _t204 = (0.1e1 / 0.64e2)*_t203;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _t15*_t33;
  const double _t206 = _t184*_t205;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t207 = _t184*_t56;
  const double _t208 = _t101*_t152;
  const double _t209 = (0.1e1 / 0.64e2)*_t152;
  const double _t210 = _t184*_t33;
  const double _t211 = _t210*_t32;
  const double _t212 = _t150*_t164;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t213 = 0.4e1*_hc0[25] - 0.4e1*_hc1[25];
  const double _t214 = -_t213;
  const double _t215 = (_t152 * _t152);
  const double _t216 = _t151*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = (0.5e1 / 0.4e1)*_t214;
  const double _t218 = (0.3e1 / 0.2e1)*_t152;
  const double _t219 = _t15*_t215;
  const double _t220 = (0.9e1 / 0.16e2)*_t219;
  const double _t221 = _t151*_t167;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _t218*_t9;
  const double _t223 = _t217*_t9;
  const double _t224 = 0.27e2*_t152;
  const double _t225 = 0.18e2*_t151;
  const double _t226 = (0.45e2 / 0.4e1)*_t214;
  const double _t227 = _t215*_t71;
  const double _t228 = (0.117e3 / 0.4e1)*_t151;
  const double _t229 = (0.27e2 / 0.2e1)*_t152;
  const double _t230 = 0.9e1*_t151;
  const double _t231 = _t215*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = 0.4e1*_hc0[28] - 0.4e1*_hc1[28];
  const double _t233 = -_t232;
  const double _t234 = 0.8e1*_hc0[19] - 0.8e1*_hc1[19];
  const double _t235 = -_t234;
  const double _t236 = (0.1e1 / 0.4e1)*_t216;
  const double _t237 = (0.1e1 / 0.4e1)*_t214;
  const double _t238 = (0.1e1 / 0.64e2)*_t219;
  const double _t239 = _t101*_t151;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t240 = (0.5e1 / 0.4e1)*_t233;
  const double _t241 = (0.1e1 / 0.4e1)*_t235;
  const double _t242 = _t162*_t167;
  const double _t243 = (0.9e1 / 0.4e1)*_t151;
  const double _t244 = (0.9e1 / 0.4e1)*_t214;
  const double _t245 = _t101*_t218;
  const double _t246 = _t151*_t61;
  const double _t247 = _t15*_t221;
  const double _t248 = (0.13e2 / 0.64e2)*_t33;
  const double _t249 = _t115*_t151;
  const double _t250 = _t152*_t160;
  const double _t251 = _t118*_t215;
  const double _t252 = _t163*_t9;
  const double _t253 = (0.1e1 / 0.16e2)*_t252;
  const double _t254 = (0.1e1 / 0.2e1)*_t162;
  const double _t255 = (0.1e1 / 0.16e2)*_t214;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t256 = (0.1e1 / 0.16e2)*_t219;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t257 = _t15*_t151;
  const double _t258 = _t164*_t257;
  const double _t259 = (0.1e1 / 0.8e1)*_t151;
  const double _t260 = _t205*_t259;
  const double _t261 = (0.1e1 / 0.2e1)*_t239;
  const double _t262 = (0.1e1 / 0.64e2)*_t33;
  const double _t263 = _t137*_t215;
  const double _t264 = _t151*_t210;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t265 = 0.4e1*_hc0[31] - 0.4e1*_hc1[31];
  const double _t266 = -_t265;
  const double _t267 = (_t152 * _t152 * _t152);
  const double _t268 = (_t151 * _t151 * _t151);
  const double _t269 = 0.8e1*_hc0[25] - 0.8e1*_hc1[25];
  const double _t270 = -_t269;
  const double _t271 = (0.1e1 / 0.2e1)*_t216;
  const double _t272 = 0.8e1*_hc0[15] - 0.8e1*_hc1[15];
  const double _t273 = _t151*_t272;
  const double _t274 = _t15*_t164;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t275 = (0.5e1 / 0.4e1)*_t266;
  const double _t276 = (0.1e1 / 0.4e1)*_t270;
  const double _t277 = _t152*_t9;
  const double _t278 = (0.7e1 / 0.4e1)*_t277;
  const double _t279 = (0.13e2 / 0.64e2)*_t267;
  const double _t280 = _t167*_t213;
  const double _t281 = (0.9e1 / 0.2e1)*_t151;
  const double _t282 = (0.5e1 / 0.2e1)*_t151;
  const double _t283 = _t218*_t272;
  const double _t284 = (0.13e2 / 0.4e1)*_t273;
  const double _t285 = _t214*_t47;
  const double _t286 = _t214*_t9;
  const double _t287 = (0.1e1 / 0.64e2)*_t267;
  const double _t288 = (0.1e1 / 0.64e2)*_t75;
  const double _t289 = (0.1e1 / 0.16e2)*_t268;
  const double _t290 = _t184*_t235;
  const double _t291 = _t15*_t272;
  const double _t292 = _t101*_t184;
  const double _t293 = _t15*_t273;
  const double _t294 = (0.1e1 / 0.16e2)*_t272;
  const double _t295 = _t164*_t273;
  const double _t296 = _t18*_t287;
  const double _t297 = 0.12e2*_hc0[15] - 0.12e2*_hc1[15];
  const double _t298 = _t18*_t289;
  const double _t299 = _t197*_t272;
  const double _t300 = _t18*_t297;
#endif

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t4*_t5 - _t10*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc1[2]*_t12 + _t13*_t16;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t19 - ((_hc1[2]) * (_hc1[2]))*_t11 + 0.270e3*_hc1[2]*_t14*_t5*_t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_hc0[1]*_t6;
  out[5] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = _hc1[1]*_t20;
  out[6] = d2f_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds_dt2 = 0.5e1*_hc0[1]*_hc1[2]*_t5*_t8 - _hc0[1]*_t21;
  out[7] = d3f_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds_dt3 = _hc0[1]*_t13*_t19 - _hc1[2]*_t22*_t23;
  out[8] = d4f_ds_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -_hc0[2]*_t6 - _t10*_t24;
  out[9] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds2_dt = _hc1[1]*_t25 + _hc1[1]*_t26;
  out[10] = d3f_ds2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds2_dt2 = 0.5e1*_hc0[2]*_hc1[2]*_t5*_t8 - _hc0[2]*_t21 + 0.45e2*_hc1[2]*_t14*_t24*_t5 - _t19*_t24*_t7;
  out[11] = d4f_ds2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_hc0[2]*_t27 - _hc0[3]*_t6 - _t16*_t28;
  out[12] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds3_dt = _hc0[3]*_t29 + _hc1[1]*_t19*_t28 + _t23*_t30;
  out[13] = d4f_ds3_dt;
  const double d4f_ds4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19 - ((_hc0[2]) * (_hc0[2]))*_t11 - 0.270e3*_hc0[2]*_t15*_t24 - 0.20e2*_hc0[3]*_t31 - _hc0[4]*_t6;
  out[14] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t33*_t34;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc1[1]*_t36 + _hc1[6]*_t4*_t5;
  out[16] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc1[2]*_t36 - _hc1[6]*_t38 + _hc1[7]*_t6 + _t39*_t40;
  out[17] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = (0.135e3 / 0.4e1)*_hc1[1]*_hc1[2]*_t14*_t33*_t5 + 0.135e3*_hc1[6]*_t14*_t5*_t7 - _hc1[6]*_t41 - _hc1[7]*_t12 - _t13*_t43;
  out[18] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = -_hc0[6]*_t6 + _t31*_t35;
  out[19] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds_dt = _hc0[6]*_t29 + _hc1[6]*_t20 - _t40*_t44;
  out[20] = d3f_dz_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds_dt2 = -_hc0[6]*_t21 + _hc0[6]*_t45 - _hc1[6]*_t46 + _hc1[7]*_t20 - _t40*_t48 + _t43*_t49;
  out[21] = d4f_dz_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = -_hc0[1]*_t50 + _hc0[2]*_t36 - _hc0[7]*_t6 + _t40*_t51;
  out[22] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds2_dt = _hc0[6]*_t46 + _hc0[7]*_t29 + _hc1[6]*_t25 + _hc1[6]*_t26 - _t30*_t40 - _t43*_t52;
  out[23] = d4f_dz_ds2_dt;
  const double d4f_dz_ds3 = (0.135e3 / 0.4e1)*_hc0[1]*_hc0[2]*_t14*_t33*_t5 + (0.5e1 / 0.4e1)*_hc0[3]*_t33*_t5*_t8 - _hc0[6]*_t53 - _hc0[6]*_t54 - _hc0[7]*_t27 - _hc0[8]*_t6 + (0.585e3 / 0.4e1)*_t17*_t28*_t33*_t5;
  out[24] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t34*_t56 + _t57*_t59 + _t60*_t61;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc1[1]*_t62 + _hc1[1]*_t66 + _hc1[10]*_t6 + _hc1[6]*_t60 - _hc1[6]*_t64 - _t67*_t68;
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_hc1[10]*_t38 + _hc1[11]*_t6 - _hc1[2]*_t62 + _hc1[2]*_t66 - ((_hc1[6]) * (_hc1[6]))*_t37 - 0.18e2*_hc1[6]*_t67 + _hc1[7]*_t60 - _hc1[7]*_t64 + 0.27e2*_t22*_t69 + _t39*_t70 + _t7*_t72 + _t7*_t77 - _t73*_t74;
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = (0.9e1 / 0.4e1)*_hc0[1]*_t14*_t32*_t33*_t5 + (0.5e1 / 0.4e1)*_hc0[1]*_t5*_t56*_t8 - _hc0[1]*_t66 - _hc0[10]*_t6 + (0.3e1 / 0.2e1)*_hc0[6]*_t33*_t5*_t8 - _hc0[6]*_t60;
  out[28] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds_dt = _hc0[10]*_t29 + 0.9e1*_hc0[6]*_t67 + _hc1[10]*_t20 + _hc1[6]*_t50 + 0.9e1*_hc1[6]*_t78 - 0.27e2 / 0.2e1*_t22*_t79 - _t44*_t70 - 0.27e2 / 0.2e1*_t47*_t69 + _t81*_t82 - _t83*_t84;
  out[29] = d4f_dz2_ds_dt;
  const double d4f_dz2_ds2 = -_hc0[10]*_t85 - _hc0[11]*_t6 + _hc0[2]*_t62 - _hc0[2]*_t66 - ((_hc0[6]) * (_hc0[6]))*_t37 - 0.18e2*_hc0[6]*_t78 - _hc0[7]*_t60 + _hc0[7]*_t64 + _t24*_t72 + _t24*_t77 + 0.27e2*_t47*_t79 + _t51*_t70 + _t73*_t86;
  out[30] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t100*_t99 + _t102*_t61 + _t34*_t88 - _t56*_t96 + _t56*_t98 + _t61*_t97 + _t89*_t91 + _t92*_t93 - _t95*_t96;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t33*_t5*_t56 + (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t33*_t5*_t95 + (0.13e2 / 0.16e2)*_hc1[1]*_t17*_t5*_t57*_t99 + (0.13e2 / 0.16e2)*_hc1[1]*_t17*_t5*_t92 - _hc1[10]*_t105 + 0.2e1*_hc1[10]*_t32*_t5*_t8 + _hc1[13]*_t4*_t5 + _hc1[6]*_t14*_t32*_t5*_t99 + (0.15e2 / 0.16e2)*_hc1[6]*_t14*_t5*_t57 + _hc1[6]*_t5*_t55*_t8 - _t103*_t104 - _t106*_t107 - _t106*_t108 - _t109*_t80 - _t110*_t22 - _t111*_t67 - _t113*_t69 - _t114*_t69 - _t115*_t32*_t83;
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_ds = _hc0[10]*_t105 - _hc0[10]*_t116 - _hc0[13]*_t6 - _hc0[6]*_t102 - 0.15e2 / 0.16e2*_hc0[6]*_t65 - _hc0[6]*_t97 + _t103*_t31 + _t107*_t117 + _t108*_t117 + _t109*_t118 + _t110*_t47 + _t111*_t78 + _t113*_t79 + _t114*_t79 - 0.13e2 / 0.16e2*_t118*_t92 - _t120*_t56 - _t120*_t95 - _t121*_t122 + _t123*_t124;
  out[33] = d4f_dz3_ds;
  const double d4f_dz4 = -_t100*_t94 + _t125*(_t33 * _t33 * _t33 * _t33) + _t126*(_t32 * _t32 * _t32 * _t32) - _t127*_t88 + _t128*_t88 + _t129*_t87 - _t130*_t131 - _t131*_t139 + _t132*_t56 + _t133*_t56 + _t133*_t95 + _t133*(-0.12e2*_hc0[9] + 0.12e2*_hc1[9]) - _t134*_t65 + _t135*_t136 - _t135*_t138 + _t136*_t137 - _t137*_t138 - _t139*_t140 + _t141*_t61 + _t142*_t145 - 0.1e1 / 0.8e1*_t142*_t95 - _t143*_t144 + _t146*_t56 - _t147*_t148 + _t149*_t150 + _t34*(-0.4e1*_hc0[14] + 0.4e1*_hc1[14]) + (_t56 * _t56)*_t59 - _t96*(-0.8e1*_hc0[12] + 0.8e1*_hc1[12]);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t152*_t34;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[16]*_t4*_t5 - _t104*_t153;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc1[16]*_t38 + _hc1[17]*_t6 - _hc1[2]*_t154 + _t155*_t39;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = (0.135e3 / 0.4e1)*_hc1[1]*_hc1[2]*_t14*_t152*_t5 + 0.135e3*_hc1[16]*_t14*_t5*_t7 - _hc1[16]*_t41 - _hc1[17]*_t12 - _t13*_t156;
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc0[16]*_t6 + _t153*_t31;
  out[39] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds_dt = _hc0[16]*_t29 + _hc1[16]*_t20 - _t155*_t44;
  out[40] = d3f_drs_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds_dt2 = -_hc0[16]*_t21 + _hc0[16]*_t45 + _hc1[17]*_t20 - _t155*_t48 + _t156*_t49 - _t158*_t159;
  out[41] = d4f_drs_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -_hc0[16]*_t85 - _hc0[17]*_t6 + _hc0[2]*_t154 + _t155*_t51;
  out[42] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds2_dt = _hc0[17]*_t29 + _hc1[16]*_t25 + _hc1[16]*_t26 - _t155*_t30 - _t156*_t52 + _t159*_t161;
  out[43] = d4f_drs_ds2_dt;
  const double d4f_drs_ds3 = (0.135e3 / 0.4e1)*_hc0[1]*_hc0[2]*_t14*_t152*_t5 - _hc0[16]*_t53 - _hc0[16]*_t54 - _hc0[17]*_t27 - _hc0[18]*_t6 + (0.5e1 / 0.4e1)*_hc0[3]*_t152*_t5*_t8 + (0.585e3 / 0.4e1)*_t152*_t17*_t28*_t5;
  out[44] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t152*_t96 + _t163*_t34 + _t164*_t60;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t152*_t33*_t5 + _hc1[16]*_t32*_t5*_t8 + _hc1[20]*_t4*_t5 - _t104*_t165 - _t106*_t153 - _t166*_t61 - _t167*_t67;
  out[46] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = (0.9e1 / 0.2e1)*_hc1[1]*_hc1[16]*_t14*_t33*_t5 + (0.45e2 / 0.2e1)*_hc1[1]*_hc1[6]*_t14*_t152*_t5 - _hc1[17]*_t129 + _hc1[17]*_t32*_t5*_t8 + (0.9e1 / 0.16e2)*_hc1[2]*_t14*_t152*_t33*_t5 - _hc1[2]*_t169 - _hc1[20]*_t38 + _hc1[21]*_t4*_t5 - _hc1[6]*_t168 - _hc1[7]*_t154 + (0.45e2 / 0.4e1)*_t14*_t163*_t5*_t7 + (0.117e3 / 0.4e1)*_t152*_t17*_t32*_t5*_t7 - _t158*_t170 - _t171*_t74 - _t173*_t174;
  out[47] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = -_hc0[16]*_t60 - _hc0[20]*_t6 + _t117*_t153 - _t120*_t152 + _t165*_t31 + _t167*_t78 + _t175*_t61;
  out[48] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds_dt = _hc0[16]*_hc1[6]*_t10 + _hc0[20]*_t29 + _hc0[6]*_hc1[16]*_t10 - _hc0[6]*_t155*_t22 + _hc1[20]*_t20 - _hc1[6]*_t155*_t47 + _t152*_t82*_t83 + _t161*_t178 - _t161*_t68 - _t176*_t44 + _t177*_t178 - _t177*_t68 - _t179*_t84;
  out[49] = d4f_drs_dz_ds_dt;
  const double d4f_drs_dz_ds2 = -_hc0[16]*_t50 + _hc0[17]*_t129 - _hc0[17]*_t60 + _hc0[2]*_t169 - _hc0[20]*_t85 - _hc0[21]*_t6 + (0.45e2 / 0.2e1)*_hc0[6]*_t152*_t47 + _hc0[7]*_t154 - _t119*_t152*_t86 - _t170*_t180 + _t171*_t86 - _t174*_t181 + _t176*_t51 + (0.9e1 / 0.2e1)*_t180*_t33 + _t181*_t76;
  out[50] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t102*_t164 - _t127*_t163 - _t130*_t184 + _t133*_t152 - _t139*_t184 - _t142*_t184 + _t163*_t98 + _t164*_t97 + _t183*_t34;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t152*_t5*_t56 + (0.9e1 / 0.8e1)*_hc1[1]*_t14*_t163*_t33*_t5 + (0.13e2 / 0.16e2)*_hc1[1]*_t152*_t17*_t32*_t33*_t5 + (0.13e2 / 0.16e2)*_hc1[1]*_t152*_t17*_t33*_t5*_t99 - _hc1[10]*_t154 + _hc1[16]*_t14*_t32*_t5*_t99 + (0.1e1 / 0.16e2)*_hc1[16]*_t14*_t5*_t57 - _hc1[16]*_t191 + _hc1[16]*_t5*_t55*_t8 - _hc1[20]*_t187 + 0.2e1*_hc1[20]*_t32*_t5*_t8 + _hc1[23]*_t4*_t5 + (0.7e1 / 0.8e1)*_hc1[6]*_t14*_t152*_t33*_t5 - _hc1[6]*_t192 - _hc1[6]*_t193 - _t104*_t185 - _t106*_t188 - _t123*_t179 - _t149*_t157 - _t166*_t186 - _t189*_t22 - _t190*_t67 - _t194*_t81;
  out[52] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_ds = _hc0[10]*_t154 - _hc0[16]*_t100 - _hc0[16]*_t102 + _hc0[16]*_t191 - _hc0[16]*_t97 - _hc0[20]*_t116 + _hc0[20]*_t187 - _hc0[23]*_t6 + _hc0[6]*_t192 + _hc0[6]*_t193 + _t117*_t188 - _t121*_t124*_t152 + _t122*_t194 + _t123*_t199 + _t149*_t160 + _t175*_t186 + _t185*_t31 + _t189*_t47 + _t190*_t78 - _t195*_t47*_t56 - 0.9e1 / 0.8e1*_t196*_t33 - 0.7e1 / 0.8e1*_t197*_t79 - _t198*_t32;
  out[53] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = -_t112*_t207 + _t128*_t183 - _t130*_t202 + _t132*_t163 - _t134*_t203 + _t135*_t209*_t57 - _t135*_t211 - _t137*_t211 - _t139*_t202 - _t140*_t208 + _t141*_t164 - _t142*_t202 + (0.1e1 / 0.64e2)*_t144*_t197 + _t145*_t208 + _t146*_t163 + _t147*_t209 - _t150*_t210 + (0.3e1 / 0.64e2)*_t163*_t65 - 0.1e1 / 0.256e3*_t172*_t89 + (0.1e1 / 0.64e2)*_t172*_t92 - 0.3e1 / 0.16e2*_t183*_t63 - _t200*_t88 + _t201*_t87 + _t204*_t95 - _t206*_t94 + _t212*_t32 + _t34*(-0.4e1*_hc0[24] + 0.4e1*_hc1[24]);
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t164*_t216 + _t214*_t34 + _t215*_t59;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t220 + _hc1[16]*_t216 + _hc1[26]*_t6 - _t104*_t217 - _t166*_t218 - _t22*_t221;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -((_hc1[16]) * (_hc1[16]))*_t37 + _hc1[17]*_t216 - _hc1[17]*_t222 + _hc1[2]*_t220 - _hc1[2]*_t223 - _hc1[26]*_t38 + _hc1[27]*_t6 + _t158*_t224 - _t158*_t225 + _t173*_t228 - _t221*_t74 + _t226*_t39 + _t227*_t7;
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = (0.9e1 / 0.4e1)*_hc0[1]*_t14*_t151*_t152*_t5 + (0.5e1 / 0.4e1)*_hc0[1]*_t214*_t5*_t8 - _hc0[1]*_t220 + (0.3e1 / 0.2e1)*_hc0[16]*_t152*_t5*_t8 - _hc0[16]*_t216 - _hc0[26]*_t6;
  out[58] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds_dt = -_hc0[1]*_t179*_t228 + _hc0[16]*_t168 + _hc0[26]*_t29 + _hc1[26]*_t20 - _t161*_t229 + _t161*_t230 - _t177*_t229 + _t177*_t230 - _t226*_t44 + _t231*_t82;
  out[59] = d4f_drs2_ds_dt;
  const double d4f_drs2_ds2 = -((_hc0[16]) * (_hc0[16]))*_t37 - _hc0[17]*_t216 + _hc0[17]*_t222 - _hc0[2]*_t220 + _hc0[2]*_t223 - _hc0[26]*_t85 - _hc0[27]*_t6 + _t180*_t224 - _t180*_t225 + _t181*_t228 + _t221*_t86 + _t226*_t51 + _t227*_t24;
  out[60] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t143*_t215 - _t151*_t206 + _t162*_t201 + _t163*_t236 + _t164*_t239 - _t200*_t235 - _t214*_t96 + _t233*_t34 + _t237*_t60 + _t238*_t33;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t152*_t235*_t5 + (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t214*_t33*_t5 + (0.13e2 / 0.16e2)*_hc1[1]*_t151*_t152*_t17*_t33*_t5 + (0.13e2 / 0.16e2)*_hc1[1]*_t17*_t215*_t5*_t99 + _hc1[16]*_t14*_t151*_t5*_t99 + (0.3e1 / 0.8e1)*_hc1[16]*_t14*_t152*_t33*_t5 + _hc1[16]*_t162*_t5*_t8 - _hc1[16]*_t245 + _hc1[20]*_t151*_t5*_t8 - _hc1[20]*_t222 - _hc1[26]*_t129 + _hc1[26]*_t32*_t5*_t8 + _hc1[29]*_t4*_t5 + (0.9e1 / 0.16e2)*_hc1[6]*_t14*_t215*_t5 - _hc1[6]*_t247 - _t104*_t240 - _t106*_t217 - _t157*_t246 - _t163*_t166 - _t163*_t22*_t243 - _t166*_t241 - _t179*_t249 - _t22*_t242 - _t231*_t248 - _t244*_t67;
  out[62] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_ds = -_hc0[16]*_t239 + _hc0[16]*_t245 - _hc0[20]*_t216 + _hc0[20]*_t222 + _hc0[26]*_t129 - _hc0[26]*_t60 - _hc0[29]*_t6 - _hc0[6]*_t220 + _hc0[6]*_t247 + _t117*_t217 - _t120*_t214 - _t121*_t251 - _t151*_t198 + _t160*_t246 - _t162*_t175 + _t163*_t175 + _t175*_t241 - _t195*_t235*_t47 + _t196*_t243 + _t199*_t249 + _t240*_t31 + _t242*_t47 + _t244*_t78 + _t248*_t251 - 0.3e1 / 0.8e1*_t250*_t33;
  out[63] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _t102*_t237 + _t125*_t215*_t57 + _t126*(_t151 * _t151)*_t57 - _t127*_t233 - _t130*_t255 + _t133*_t214 + _t135*_t215*_t262 - _t135*_t264 - _t137*_t264 - _t139*_t255 - _t143*_t214*_t33 - _t148*_t263 + _t151*_t212 - 0.1e1 / 0.8e1*_t162*_t203 - _t163*_t260 + _t163*_t261 + _t182*_t201 + _t183*_t236 - _t200*(-0.8e1*_hc0[22] + 0.8e1*_hc1[22]) + (0.1e1 / 0.32e2)*_t203*_t235 - _t207*_t257 - 0.1e1 / 0.8e1*_t208*_t235 + _t208*_t254 + _t233*_t98 - _t235*_t253 + _t237*_t97 + _t238*_t56 + _t252*_t254 - _t256*_t94 + _t258*_t94 + _t262*_t263 + _t34*(-0.4e1*_hc0[30] + 0.4e1*_hc1[30]);
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t200*_t214 - _t200*_t270 + _t201*_t213 + _t214*_t271 - _t256*_t272 + _t266*_t34 + _t267*_t91 + _t268*_t93 + _t273*_t274;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t152*_t214*_t5 + (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t152*_t270*_t5 + (0.13e2 / 0.16e2)*_hc1[1]*_t17*_t215*_t272*_t5 + (0.13e2 / 0.16e2)*_hc1[1]*_t17*_t268*_t5 + _hc1[16]*_t14*_t151*_t272*_t5 + (0.15e2 / 0.16e2)*_hc1[16]*_t14*_t215*_t5 + _hc1[16]*_t213*_t5*_t8 + 0.2e1*_hc1[26]*_t151*_t5*_t8 - _hc1[26]*_t278 + _hc1[32]*_t4*_t5 - _t104*_t275 - _t152*_t157*_t282 - _t157*_t283 - _t166*_t244 - _t166*_t276 - _t179*_t284 - _t214*_t22*_t281 - _t22*_t280 - _t279*_t80;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_ds = -0.15e2 / 0.16e2*_hc0[16]*_t219 - 0.2e1*_hc0[26]*_t216 + _hc0[26]*_t278 - _hc0[32]*_t6 - 0.13e2 / 0.16e2*_t118*_t268 + _t118*_t279 - _t160*_t273 + _t160*_t283 - _t175*_t213 + _t175*_t244 + _t175*_t276 - _t195*_t270*_t47 - _t195*_t285 + _t199*_t284 + _t250*_t282 - 0.13e2 / 0.16e2*_t251*_t272 + _t275*_t31 + _t280*_t47 + _t281*_t285;
  out[67] = d4f_drs3_ds;
  const double d4f_drs3_dz = _t101*_t164*_t213 + _t137*_t287 - _t137*_t289 + _t137*_t295 - _t162*_t256 + _t162*_t272*_t274 + (0.1e1 / 0.4e1)*_t163*_t293 - _t184*_t273*_t75 - _t200*_t233 - _t200*(-0.8e1*_hc0[28] + 0.8e1*_hc1[28]) + _t201*_t232 + _t204*_t214 + _t204*_t270 - _t206*_t213 + (0.1e1 / 0.4e1)*_t213*_t252 - _t214*_t253 - _t214*_t260 + _t214*_t261 - _t214*_t292 + _t215*_t272*_t288 + _t233*_t271 - _t234*_t256 + _t234*_t258 + _t238*(-0.12e2*_hc0[19] + 0.12e2*_hc1[19]) - _t253*_t270 + _t254*_t286 - _t257*_t290 - _t263*_t294 + (0.1e1 / 0.4e1)*_t266*_t60 - _t266*_t96 - 0.1e1 / 0.256e3*_t267*_t75 + _t268*_t288 - _t270*_t292 - _t290*_t291 + _t34*(-0.4e1*_hc0[33] + 0.4e1*_hc1[33]);
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _t125*(_t152 * _t152 * _t152 * _t152) + _t126*(_t151 * _t151 * _t151 * _t151) - _t184*_t214*_t291 - _t184*_t257*_t270 - _t197*_t214*_t259 - _t200*(-0.8e1*_hc0[31] + 0.8e1*_hc1[31]) + _t201*_t265 - 0.1e1 / 0.8e1*_t213*_t219 + (0.3e1 / 0.4e1)*_t213*_t286 + (0.1e1 / 0.2e1)*_t213*_t299 + (_t214 * _t214)*_t59 + _t214*_t238 + (0.3e1 / 0.4e1)*_t214*_t293 - _t215*_t294*_t300 + (0.3e1 / 0.4e1)*_t216*_t266 + _t238*_t270 + _t238*(-0.12e2*_hc0[25] + 0.12e2*_hc1[25]) - _t255*_t270*_t9 - _t256*_t269 + _t258*_t269 - 0.1e1 / 0.8e1*_t266*_t277 - 0.1e1 / 0.8e1*_t270*_t299 + _t272*_t296 - _t272*_t298 + _t295*_t300 + _t296*_t297 - _t297*_t298 + _t34*(-0.4e1*_hc0[34] + 0.4e1*_hc1[34]);
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[70];
  r2scan_one_minus_g(p, rs, z, s, t, _hc2);
  double _hc3[15];
  w1(p, rs, z, _hc3);
  const double _t1 = _hc2[0]*_hc3[0];
  const double _t2 = xc_log1p(_t1);
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = (0.1e1 / (M_PI * M_PI));
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t1 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _hc3[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / (_t9 * _t9));
  const double _t14 = _t13*_t8;
  const double _t15 = ((_hc2[1]) * (_hc2[1]));
  const double _t16 = ((_hc3[0]) * (_hc3[0]));
  const double _t17 = _t15*_t16;
  const double _t18 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t18;
  const double _t20 = _hc2[1]*_t19;
  const double _t21 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t22 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t23 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t24 = _t23*_t8;
  const double _t25 = 0.2e1*_t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc2[1]*_t18;
  const double _t27 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t28 = _t27*_t8;
  const double _t29 = 0.6e1*_t28;
  const double _t30 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc2[5]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.2e1*_t18;
  const double _t33 = _hc2[1]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _hc2[6]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = ((_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc2[9]*_t18;
  const double _t37 = 0.2e1*_t31;
  const double _t38 = _hc2[5]*_t19;
  const double _t39 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t41 = (_t3 * _t3);
  const double _t42 = _t41*_t7;
  const double _t43 = _t2*_t42;
  const double _t44 = _hc2[0]*_hc3[1];
  const double _t45 = _hc2[15]*_hc3[0];
  const double _t46 = _t44 + _t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _hc2[1]*_hc3[1];
  const double _t48 = _hc2[16]*_hc3[0];
  const double _t49 = _t47 + _t48;
  const double _t50 = _t10*_t42;
  const double _t51 = _t40*_t50;
  const double _t52 = _hc2[1]*_hc3[0];
  const double _t53 = _t14*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc2[17]*_hc3[0] + _hc2[2]*_hc3[1];
  const double _t55 = _hc2[2]*_hc3[0];
  const double _t56 = _t14*_t49;
  const double _t57 = 0.2e1*_t56;
  const double _t58 = _t13*_t42;
  const double _t59 = _t40*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = _hc2[3]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t14*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = 0.3e1*_t61;
  const double _t63 = 0.3e1*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t16*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc2[2]*_t64;
  const double _t66 = _t16*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t17*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t21*_t22;
  const double _t69 = _t23*_t42;
  const double _t70 = _t40*_t69;
  const double _t71 = 0.2e1*_t70;
  const double _t72 = _t29*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc2[19]*_hc3[0];
  const double _t74 = _hc2[5]*_hc3[1];
  const double _t75 = _t73 + _t74;
  const double _t76 = _hc2[5]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _hc2[20]*_hc3[0] + _hc2[6]*_hc3[1];
  const double _t78 = _t14*_t75;
  const double _t79 = _hc2[6]*_hc3[0];
  const double _t80 = _hc2[1]*_hc2[5];
  const double _t81 = _t14*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _hc2[7]*_hc3[0];
  const double _t83 = 0.2e1*_t77;
  const double _t84 = _hc2[1]*_t64;
  const double _t85 = 0.2e1*_hc2[6];
  const double _t86 = _t22*_t72;
  const double _t87 = _hc2[5]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc2[22]*_hc3[0] + _hc2[9]*_hc3[1];
  const double _t89 = _hc2[9]*_hc3[0];
  const double _t90 = 0.2e1*_t78;
  const double _t91 = _t16*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _hc2[10]*_hc3[0];
  const double _t93 = _hc2[5]*_t64;
  const double _t94 = _hc2[1]*_t35;
  const double _t95 = _hc2[12]*_hc3[0];
  const double _t96 = 0.3e1*_t81;
  const double _t97 = 0.3e1*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t24*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t22*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t100 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t101 = _t2*_t40*_t7;
  const double _t102 = _hc0[5] - _hc1[5];
  const double _t103 = _t102*_t3;
  const double _t104 = _hc2[0]*_hc3[2];
  const double _t105 = _hc2[25]*_hc3[0];
  const double _t106 = 0.2e1*_hc3[1];
  const double _t107 = _hc2[15]*_t106 + _t104 + _t105;
  const double _t108 = 0.2e1*_t51;
  const double _t109 = -_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t100*_t50;
  const double _t111 = _hc2[1]*_hc3[2] + _hc2[16]*_t106 + _hc2[26]*_hc3[0];
  const double _t112 = _t103*_t7;
  const double _t113 = _t10*_t112;
  const double _t114 = _t113*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _t109*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = -_t49;
  const double _t117 = 0.2e1*_t46;
  const double _t118 = _t52*_t59;
  const double _t119 = _t109*_t24;
  const double _t120 = _t119*_t46;
  const double _t121 = 0.2e1*_t120;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = 0.2e1*_t61;
  const double _t123 = _t100*_t58;
  const double _t124 = _t107*_t14;
  const double _t125 = -_t54;
  const double _t126 = 0.2e1*_t116;
  const double _t127 = _t112*_t13;
  const double _t128 = _t127*_t40;
  const double _t129 = _t117*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = 0.2e1*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t131 = 0.4e1*_t52;
  const double _t132 = _t119*_t49;
  const double _t133 = _t116*_t46;
  const double _t134 = _t131*_t24;
  const double _t135 = 0.4e1*_t46;
  const double _t136 = _t135*_t70;
  const double _t137 = _t109*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc2[19]*_t106 + _hc2[28]*_hc3[0] + _hc2[5]*_hc3[2];
  const double _t139 = -_t75;
  const double _t140 = _t59*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _t16*_t80;
  const double _t142 = -_t77;
  const double _t143 = 0.2e1*_t75;
  const double _t144 = 0.2e1*_t140;
  const double _t145 = _t119*_t52;
  const double _t146 = _t24*_t46;
  const double _t147 = 0.2e1*_t139;
  const double _t148 = _t147*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = 0.2e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _t126*_t76;
  const double _t151 = 0.2e1*_t81;
  const double _t152 = -_t88;
  const double _t153 = 0.4e1*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = 0.2e1*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t155 = _t119*_t76;
  const double _t156 = _t24*_t76;
  const double _t157 = _t139*_t156;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t159 = _hc0[9] + _hc1[9];
  const double _t160 = _t101*_t3;
  const double _t161 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t162 = _t101*_t102;
  const double _t163 = _t100*_t2;
  const double _t164 = 0.2e1*_t112;
  const double _t165 = 0.3e1*_hc3[2];
  const double _t166 = 0.3e1*_hc3[1];
  const double _t167 = _hc2[0]*_hc3[3] + _hc2[15]*_t165 + _hc2[25]*_t166 + _hc2[31]*_hc3[0];
  const double _t168 = 0.3e1*_t110;
  const double _t169 = 0.3e1*_t112;
  const double _t170 = _t10*_t169*_t40;
  const double _t171 = 0.3e1*_t51;
  const double _t172 = -_t107;
  const double _t173 = 0.2e1*_t115;
  const double _t174 = 0.3e1*_t59;
  const double _t175 = _t109*_t46;
  const double _t176 = -0.2e1*_t44 - 0.2e1*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t177 = _t158*_t50;
  const double _t178 = _t159*_t3;
  const double _t179 = _t10*_t7;
  const double _t180 = _t179*_t40;
  const double _t181 = _t180*_t52;
  const double _t182 = _t102*_t161;
  const double _t183 = _t10*_t100*_t164;
  const double _t184 = 0.3e1*_t52;
  const double _t185 = _t123*_t46;
  const double _t186 = -_t111;
  const double _t187 = _t13*_t169;
  const double _t188 = _t187*_t40*_t46;
  const double _t189 = _t107*_t174;
  const double _t190 = _t119*_t131;
  const double _t191 = _t117*_t172;
  const double _t192 = _t24*_t52;
  const double _t193 = _t109*_t174;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _t119*_t176;
  const double _t195 = _t176*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = -0.2e1*_t47 - 0.2e1*_t48;
  const double _t197 = 0.6e1*_t175;
  const double _t198 = _t197*_t70;
  const double _t199 = _t176*_t28;
  const double _t200 = _t175*_t199;
  const double _t201 = _t180*_t76;
  const double _t202 = 0.3e1*_t76;
  const double _t203 = -_t138;
  const double _t204 = 0.4e1*_t155;
  const double _t205 = _t139*_t195;
  const double _t206 = -0.2e1*_t73 - 0.2e1*_t74;
  const double _t207 = 0.3e1*_t163*_t7;
  const double _t208 = _t135*_t180;
  const double _t209 = 0.4e1*_hc2[15];
  const double _t210 = 0.6e1*_t107;
  const double _t211 = -_t167;
  const double _t212 = 0.3e1*_t115;
  const double _t213 = 0.3e1*_t172;
  const double _t214 = _t109*_t59;
  const double _t215 = -_hc3[1]*_t209 - 0.2e1*_t104 - 0.2e1*_t105;
  const double _t216 = 0.3e1*_t194;
  const double _t217 = _t28*(-0.3e1*_t44 - 0.3e1*_t45);
  const double _t218 = _t176*_t217;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t219 = _hc2[0]*_hc3[5];
  const double _t220 = _hc2[35]*_hc3[0];
  const double _t221 = _t219 + _t220;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t222 = _hc2[1]*_hc3[5];
  const double _t223 = _hc2[36]*_hc3[0];
  const double _t224 = _t222 + _t223;
  const double _t225 = _t14*_t221;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _hc2[2]*_hc3[5] + _hc2[37]*_hc3[0];
  const double _t227 = _t14*_t224;
  const double _t228 = 0.2e1*_t227;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _t221*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t230 = _hc2[39]*_hc3[0];
  const double _t231 = _hc2[5]*_hc3[5];
  const double _t232 = _t230 + _t231;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t233 = _hc2[40]*_hc3[0] + _hc2[6]*_hc3[5];
  const double _t234 = _t14*_t232;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t235 = _t22*_t229;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t236 = _hc2[42]*_hc3[0] + _hc2[9]*_hc3[5];
  const double _t237 = 0.2e1*_t234;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t238 = _hc2[0]*_hc3[6];
  const double _t239 = _hc2[15]*_hc3[5];
  const double _t240 = _hc2[35]*_hc3[1];
  const double _t241 = _hc2[45]*_hc3[0];
  const double _t242 = _t238 + _t239 + _t240 + _t241;
  const double _t243 = _t221*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t244 = _hc2[1]*_hc3[6] + _hc2[16]*_hc3[5] + _hc2[36]*_hc3[1] + _hc2[46]*_hc3[0];
  const double _t245 = _t14*_t242;
  const double _t246 = _t243*_t58;
  const double _t247 = _t119*_t221;
  const double _t248 = 0.2e1*_t247;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t249 = 0.2e1*_t118;
  const double _t250 = _t134*_t221;
  const double _t251 = _t243*_t69;
  const double _t252 = 0.2e1*_t251;
  const double _t253 = _t109*_t229;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t254 = _hc2[19]*_hc3[5] + _hc2[39]*_hc3[1] + _hc2[48]*_hc3[0] + _hc2[5]*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t255 = 0.2e1*_t145;
  const double _t256 = _t221*_t24;
  const double _t257 = _t119*_t149;
  const double _t258 = 0.4e1*_t221;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t259 = 0.2e1*_hc3[6];
  const double _t260 = _hc2[0]*_hc3[7] + _hc2[15]*_t259 + _hc2[25]*_hc3[5] + _hc2[35]*_hc3[2] + _hc2[45]*_t106 + _hc2[51]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t261 = _t123*_t221;
  const double _t262 = _t127*_t243;
  const double _t263 = 0.2e1*_t172;
  const double _t264 = _t221*_t263;
  const double _t265 = 0.2e1*_t214;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = _t195*_t221;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _t109*_t251;
  const double _t268 = 0.3e1*_t109;
  const double _t269 = _t176*_t268;
  const double _t270 = _t221*_t269*_t28;
  const double _t271 = _t179*_t243;
  const double _t272 = 0.3e1*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t273 = _hc2[0]*_hc3[9];
  const double _t274 = _hc2[55]*_hc3[0];
  const double _t275 = 0.2e1*_hc3[5];
  const double _t276 = _hc2[35]*_t275 + _t273 + _t274;
  const double _t277 = -_t221;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t278 = _hc2[1]*_hc3[9] + _hc2[36]*_t275 + _hc2[56]*_hc3[0];
  const double _t279 = _t14*_t276;
  const double _t280 = -_t224;
  const double _t281 = _t221*_t277;
  const double _t282 = _t24*_t281;
  const double _t283 = 0.2e1*_t282;
  const double _t284 = _t14*_t277;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t285 = 0.2e1*_t280;
  const double _t286 = _t224*_t277;
  const double _t287 = _t281*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _hc2[39]*_t275 + _hc2[5]*_hc3[9] + _hc2[58]*_hc3[0];
  const double _t289 = -_t232;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t290 = _t232*_t277;
  const double _t291 = 0.2e1*_t289;
  const double _t292 = _t192*_t221;
  const double _t293 = _t156*_t221;
  const double _t294 = 0.4e1*_t156;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t295 = _hc2[0]*_hc3[10] + _hc2[15]*_hc3[9] + _hc2[35]*_t259 + _hc2[45]*_t275 + _hc2[55]*_hc3[1] + _hc2[61]*_hc3[0];
  const double _t296 = -_t242;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = _t242*_t277;
  const double _t298 = 0.2e1*_t297;
  const double _t299 = _t243*_t277;
  const double _t300 = _t299*_t69;
  const double _t301 = 0.2e1*_t300;
  const double _t302 = 0.2e1*_t296;
  const double _t303 = _t199*_t281;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t304 = 0.3e1*_hc3[9];
  const double _t305 = 0.3e1*_hc3[5];
  const double _t306 = _hc2[0]*_hc3[12] + _hc2[35]*_t304 + _hc2[55]*_t305 + _hc2[65]*_hc3[0];
  const double _t307 = -_t276;
  const double _t308 = 0.2e1*_t284;
  const double _t309 = -0.2e1*_t219 - 0.2e1*_t220;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t310 = _t276*_t277;
  const double _t311 = 0.2e1*_t307;
  const double _t312 = _t24*_t309;
  const double _t313 = _t221*_t312;
  const double _t314 = _t281*_t309;
  const double _t315 = _t28*_t314;
  const double _t316 = 0.2e1*_t310;
  const double _t317 = 0.4e1*_hc2[35];
#endif

  const double f = _t2*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[2]*_hc3[0]*_t10*_t4*_t5*_t6 - _t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc2[2]*_t20 + _hc2[3]*_t12 + _t21*_t25;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t30 - ((_hc2[2]) * (_hc2[2]))*_t19 + 0.12e2*_hc2[2]*_t15*_t22*_t23*_t4*_t5*_t6 - 0.4e1*_hc2[3]*_t26 + _hc2[4]*_hc3[0]*_t10*_t4*_t5*_t6;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc2[5]*_t12;
  out[5] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = -_hc2[1]*_t31 + _hc2[6]*_hc3[0]*_t10*_t4*_t5*_t6;
  out[6] = d2f_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds_dt2 = -_hc2[2]*_t31 + _hc2[5]*_t15*_t25 - _hc2[6]*_t33 + _hc2[7]*_t12;
  out[7] = d3f_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_t22*_t23*_t4*_t5*_t6 - _hc2[2]*_t34 - _hc2[3]*_t31 - _hc2[5]*_t21*_t30 + 0.6e1*_hc2[6]*_t15*_t22*_t23*_t4*_t5*_t6 - _hc2[7]*_t20 + _hc2[8]*_hc3[0]*_t10*_t4*_t5*_t6;
  out[8] = d4f_ds_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc2[9]*_hc3[0]*_t10*_t4*_t5*_t6 - _t18*_t35;
  out[9] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds2_dt = _hc2[1]*_t25*_t35 - _hc2[1]*_t36 + _hc2[10]*_t12 - _hc2[6]*_t37;
  out[10] = d3f_ds2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds2_dt2 = 0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_t22*_t23*_t4*_t5*_t6 - _hc2[10]*_t33 + _hc2[11]*_hc3[0]*_t10*_t4*_t5*_t6 + 0.2e1*_hc2[2]*_t22*_t23*_t35*_t4*_t5*_t6 - _hc2[2]*_t36 - ((_hc2[6]) * (_hc2[6]))*_t32 - _hc2[7]*_t37 + 0.2e1*_hc2[9]*_t15*_t22*_t23*_t4*_t5*_t6 - _t15*_t30*_t35;
  out[11] = d4f_ds2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc2[12]*_t12 - _hc2[9]*_t38 + _t25*_t39;
  out[12] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds3_dt = 0.6e1*_hc2[1]*_hc2[5]*_hc2[9]*_t22*_t23*_t4*_t5*_t6 - _hc2[1]*_t30*_t39 - _hc2[10]*_t38 - _hc2[12]*_t26 + _hc2[13]*_hc3[0]*_t10*_t4*_t5*_t6 + 0.6e1*_hc2[6]*_t22*_t23*_t35*_t4*_t5*_t6 - _hc2[9]*_t34;
  out[13] = d4f_ds3_dt;
  const double d4f_ds4 = -0.4e1*_hc2[12]*_t31 + _hc2[14]*_hc3[0]*_t10*_t4*_t5*_t6 - ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t30 - ((_hc2[9]) * (_hc2[9]))*_t19 + 0.12e2*_hc2[9]*_t22*_t23*_t35*_t4*_t5*_t6;
  out[14] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t46 + _t40*_t43;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t11*_t49 + _t51*_t52 - _t52*_t53;
  out[16] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc2[2]*_hc3[0]*_t10*_t40*_t41*_t5*_t6 + _t10*_t4*_t5*_t54*_t6 + 0.2e1*_t15*_t16*_t23*_t4*_t46*_t5*_t6 - _t17*_t59 - _t52*_t57 - _t53*_t55;
  out[17] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_t46*_t66 - 0.3e1*_hc2[1]*_t65 + _t11*(_hc2[18]*_hc3[0] + _hc2[3]*_hc3[1]) + 0.6e1*_t49*_t67 + _t51*_t60 - _t53*_t60 - _t54*_t62 - _t56*_t63 + _t68*_t71 - _t68*_t72;
  out[18] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _t11*_t75 + _t51*_t76 - _t53*_t76;
  out[19] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds_dt = 0.2e1*_hc2[1]*_hc2[5]*_t16*_t23*_t4*_t46*_t5*_t6 + _hc2[6]*_hc3[0]*_t10*_t40*_t41*_t5*_t6 + _t10*_t4*_t5*_t6*_t77 - _t52*_t78 - _t53*_t79 - _t56*_t76 - _t64*_t80;
  out[20] = d3f_dz_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds_dt2 = 0.4e1*_hc2[1]*_hc2[5]*_t16*_t23*_t4*_t49*_t5*_t6 + 0.4e1*_hc2[1]*_hc2[6]*_t16*_t23*_t4*_t46*_t5*_t6 + 0.2e1*_hc2[2]*_hc2[5]*_t16*_t23*_t4*_t46*_t5*_t6 + 0.2e1*_hc2[5]*_t15*_t22*_t23*_t40*_t41*_t5*_t6 - _hc2[5]*_t65 + _hc2[7]*_hc3[0]*_t10*_t40*_t41*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[21]*_hc3[0] + _hc2[7]*_hc3[1]) + 0.2e1*_t15*_t16*_t23*_t4*_t5*_t6*_t75 - _t53*_t82 - _t54*_t81 - _t55*_t78 - _t57*_t79 - _t61*_t83 - _t84*_t85 - _t86*_t87;
  out[21] = d4f_dz_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc2[9]*_hc3[0]*_t10*_t40*_t41*_t5*_t6 + _t10*_t4*_t5*_t6*_t88 + 0.2e1*_t16*_t23*_t35*_t4*_t46*_t5*_t6 - _t53*_t89 - _t59*_t91 - _t76*_t90;
  out[22] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds2_dt = 0.4e1*_hc2[1]*_hc2[5]*_t16*_t23*_t4*_t5*_t6*_t75 + 0.2e1*_hc2[1]*_hc2[9]*_t16*_t23*_t4*_t46*_t5*_t6 + 0.2e1*_hc2[1]*_t22*_t23*_t35*_t40*_t41*_t5*_t6 + _hc2[10]*_hc3[0]*_t10*_t40*_t41*_t5*_t6 + 0.4e1*_hc2[5]*_hc2[6]*_t16*_t23*_t4*_t46*_t5*_t6 - _hc2[9]*_t84 + _t10*_t4*_t5*_t6*(_hc2[10]*_hc3[1] + _hc2[23]*_hc3[0]) + 0.2e1*_t16*_t23*_t35*_t4*_t49*_t5*_t6 - _t53*_t92 - _t56*_t89 - _t61*_t88 - _t79*_t90 - _t81*_t83 - _t85*_t93 - _t86*_t94;
  out[23] = d4f_dz_ds2_dt;
  const double d4f_dz_ds3 = 0.6e1*_hc2[5]*_hc2[9]*_t46*_t66 - 0.3e1*_hc2[9]*_t93 + _t11*(_hc2[12]*_hc3[1] + _hc2[24]*_hc3[0]) + _t51*_t95 - _t53*_t95 + _t71*_t99 - _t72*_t99 + 0.6e1*_t75*_t98 - _t78*_t97 - _t88*_t96;
  out[24] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t100*_t43 + _t101*_t103 + _t107*_t11 + _t108*_t46 + _t109*_t53;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_t107*_t61 + _t108*_t49 + _t11*_t111 + _t110*_t52 + _t114*_t52 + _t115*_t49 + _t116*_t53 - _t117*_t118 - _t121*_t52;
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t107*_t130 + _t108*_t54 + _t11*(_hc2[17]*_t106 + _hc2[2]*_hc3[2] + _hc2[27]*_hc3[0]) + _t110*_t55 - _t111*_t122 + _t114*_t55 + _t115*_t54 - 0.4e1*_t118*_t49 - _t121*_t55 - _t123*_t17 - _t124*_t55 + _t125*_t53 + _t126*_t56 - _t128*_t17 - _t129*_t55 - _t131*_t132 - _t133*_t134 + _t136*_t17 + _t137*_t17;
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = -_t107*_t81 + _t108*_t75 + _t11*_t138 + _t110*_t76 + _t114*_t76 + _t115*_t75 - _t117*_t140 - _t121*_t76 + _t139*_t53;
  out[28] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds_dt = 0.2e1*_hc2[1]*_hc2[5]*_t107*_t16*_t23*_t4*_t5*_t6 + 0.6e1*_hc2[1]*_hc2[5]*_t109*_t16*_t27*_t4*_t46*_t5*_t6 + 0.4e1*_hc2[1]*_hc2[5]*_t16*_t23*_t40*_t41*_t46*_t5*_t6 + _hc2[6]*_hc3[0]*_t10*_t100*_t41*_t5*_t6 + _hc2[6]*_hc3[0]*_t10*_t102*_t3*_t40*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[20]*_t106 + _hc2[29]*_hc3[0] + _hc2[6]*_hc3[2]) + 0.2e1*_t10*_t40*_t41*_t5*_t6*_t77 + _t109*_t13*_t4*_t5*_t6*_t77 - _t111*_t81 + _t116*_t13*_t4*_t5*_t6*_t75 - _t118*_t143 - _t121*_t79 - _t123*_t141 - _t124*_t79 - _t128*_t141 - _t129*_t79 + _t13*_t139*_t4*_t49*_t5*_t6 + _t13*_t142*_t4*_t46*_t5*_t6 - _t132*_t149 - _t138*_t61 - _t143*_t145 - _t144*_t49 - _t146*_t148 - _t146*_t150;
  out[29] = d4f_dz2_ds_dt;
  const double d4f_dz2_ds2 = _t107*_t154 + _t108*_t88 + _t11*(_hc2[22]*_t106 + _hc2[30]*_hc3[0] + _hc2[9]*_hc3[2]) + _t110*_t89 + _t114*_t89 + _t115*_t88 - _t121*_t89 - _t123*_t91 - _t124*_t89 - _t128*_t91 - _t129*_t89 - _t135*_t157 + _t136*_t91 + _t137*_t91 - _t138*_t151 - _t140*_t153 + _t147*_t78 + _t152*_t53 - _t153*_t155;
  out[30] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t107*_t171 + _t107*_t173 + _t11*_t167 + _t120*_t176 + _t158*_t43 + _t159*_t160 + _t161*_t162 + _t163*_t164 + _t168*_t46 + _t170*_t46 + _t172*_t53 + _t174*_t175;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_t107*_t190 + _t11*(_hc2[1]*_hc3[3] + _hc2[16]*_t165 + _hc2[26]*_t166 + _hc2[32]*_hc3[0]) + _t111*_t171 + _t111*_t173 + _t120*_t196 + _t124*_t126 + _t133*_t174 + _t133*_t195 - _t167*_t61 + _t168*_t49 + _t170*_t49 + _t172*_t56 + _t177*_t52 + _t178*_t181 + _t181*_t182 + _t183*_t52 - _t184*_t185 - _t184*_t200 + _t186*_t53 - _t188*_t52 - _t189*_t52 - _t191*_t192 + _t193*_t49 + _t194*_t49 - _t198*_t52;
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_ds = -_t107*_t204 + _t11*(_hc2[19]*_t165 + _hc2[28]*_t166 + _hc2[33]*_hc3[0] + _hc2[5]*_hc3[3]) + _t120*_t206 + _t124*_t147 + _t138*_t171 + _t138*_t173 + _t139*_t174*_t46 - _t156*_t191 - _t167*_t81 + _t168*_t75 + _t170*_t75 + _t172*_t78 + _t177*_t76 + _t178*_t201 + _t182*_t201 + _t183*_t76 - _t185*_t202 - _t188*_t76 - _t189*_t76 + _t193*_t75 + _t194*_t75 - _t198*_t76 - _t200*_t202 + _t203*_t53 + _t205*_t46;
  out[33] = d4f_dz3_ds;
  const double d4f_dz4 = 0.8e1*_t100*_t113*_t46 + 0.2e1*_t101*_t159*_t161 + 0.8e1*_t107*_t214 + _t107*_t216 + _t109*_t136*_t176 + _t11*(_hc2[0]*_hc3[4] + 0.6e1*_hc2[25]*_hc3[2] + 0.4e1*_hc2[31]*_hc3[1] + _hc2[34]*_hc3[0] + _hc3[3]*_t209) + _t110*_t210 + _t114*_t210 + _t120*_t215 + _t123*_t197 + _t124*_t213 + _t128*_t197 + _t135*_t172*_t59 + _t135*_t177 + _t158*_t169*_t2 + _t160*(_hc0[12] - _hc1[12]) + _t162*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t167*_t212 + 0.4e1*_t167*_t51 + _t175*_t218 + _t178*_t207 + _t178*_t208 + _t182*_t207 + _t182*_t208 + _t191*_t195 + _t211*_t53 + _t43*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t221;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t10*_t224*_t4*_t5*_t6 - _t225*_t52;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t11*_t226 + _t130*_t221 - _t225*_t55 - _t228*_t52;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_t16*_t221*_t23*_t4*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[3]*_hc3[5] + _hc2[38]*_hc3[0]) + 0.6e1*_t15*_t16*_t224*_t23*_t4*_t5*_t6 - _t225*_t60 - _t226*_t62 - _t227*_t63 - _t229*_t68;
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t10*_t232*_t4*_t5*_t6 - _t225*_t76;
  out[39] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds_dt = 0.2e1*_hc2[1]*_hc2[5]*_t16*_t221*_t23*_t4*_t5*_t6 + _t10*_t233*_t4*_t5*_t6 - _t225*_t79 - _t227*_t76 - _t234*_t52;
  out[40] = d3f_drs_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds_dt2 = 0.4e1*_hc2[1]*_hc2[5]*_t16*_t224*_t23*_t4*_t5*_t6 + 0.4e1*_hc2[1]*_hc2[6]*_t16*_t221*_t23*_t4*_t5*_t6 + 0.2e1*_hc2[2]*_hc2[5]*_t16*_t221*_t23*_t4*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[41]*_hc3[0] + _hc2[7]*_hc3[5]) - _t122*_t233 + 0.2e1*_t15*_t16*_t23*_t232*_t4*_t5*_t6 - _t225*_t82 - _t226*_t81 - _t228*_t79 - _t234*_t55 - _t235*_t87;
  out[41] = d4f_drs_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _t11*_t236 + _t154*_t221 - _t225*_t89 - _t237*_t76;
  out[42] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds2_dt = 0.4e1*_hc2[1]*_hc2[5]*_t16*_t23*_t232*_t4*_t5*_t6 + 0.2e1*_hc2[1]*_hc2[9]*_t16*_t221*_t23*_t4*_t5*_t6 + 0.4e1*_hc2[5]*_hc2[6]*_t16*_t221*_t23*_t4*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[10]*_hc3[5] + _hc2[43]*_hc3[0]) - _t151*_t233 + 0.2e1*_t16*_t224*_t23*_t35*_t4*_t5*_t6 - _t225*_t92 - _t227*_t89 - _t235*_t94 - _t236*_t61 - _t237*_t79;
  out[43] = d4f_drs_ds2_dt;
  const double d4f_drs_ds3 = 0.6e1*_hc2[5]*_hc2[9]*_t16*_t221*_t23*_t4*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[12]*_hc3[5] + _hc2[44]*_hc3[0]) + 0.6e1*_t16*_t23*_t232*_t35*_t4*_t5*_t6 - _t225*_t95 - _t229*_t99 - _t234*_t97 - _t236*_t96;
  out[44] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t11*_t242 + _t115*_t221 + _t243*_t50;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t11*_t244 + _t115*_t224 + _t116*_t225 + _t224*_t51 - _t245*_t52 - _t246*_t52 - _t248*_t52;
  out[46] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _t11*(_hc2[17]*_hc3[5] + _hc2[2]*_hc3[6] + _hc2[37]*_hc3[1] + _hc2[47]*_hc3[0]) + _t115*_t226 - _t116*_t250 - _t122*_t244 + _t125*_t225 + _t126*_t227 + _t130*_t242 + _t17*_t252 + _t17*_t253 - _t190*_t224 - _t224*_t249 + _t226*_t51 - _t245*_t55 - _t246*_t55 - _t248*_t55;
  out[47] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _t11*_t254 + _t115*_t232 + _t139*_t225 - _t149*_t247 + _t232*_t51 - _t245*_t76 - _t246*_t76;
  out[48] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds_dt = 0.6e1*_hc2[1]*_hc2[5]*_t109*_t16*_t221*_t27*_t4*_t5*_t6 + 0.2e1*_hc2[1]*_hc2[5]*_t16*_t221*_t23*_t40*_t41*_t5*_t6 + 0.2e1*_hc2[1]*_hc2[5]*_t16*_t23*_t242*_t4*_t5*_t6 + _t10*_t233*_t40*_t41*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[20]*_hc3[5] + _hc2[40]*_hc3[1] + _hc2[49]*_hc3[0] + _hc2[6]*_hc3[6]) + _t109*_t13*_t233*_t4*_t5*_t6 + _t116*_t13*_t232*_t4*_t5*_t6 - _t118*_t232 + _t13*_t139*_t224*_t4*_t5*_t6 + _t13*_t142*_t221*_t4*_t5*_t6 - _t140*_t224 - _t148*_t256 - _t150*_t256 - _t224*_t257 - _t232*_t255 - _t244*_t81 - _t245*_t79 - _t246*_t79 - _t248*_t79 - _t254*_t61;
  out[49] = d4f_drs_dz_ds_dt;
  const double d4f_drs_dz_ds2 = _t11*(_hc2[22]*_hc3[5] + _hc2[42]*_hc3[1] + _hc2[50]*_hc3[0] + _hc2[9]*_hc3[6]) + _t115*_t236 - _t144*_t232 + _t147*_t234 - _t151*_t254 + _t152*_t225 + _t154*_t242 - _t157*_t258 - _t204*_t232 + _t236*_t51 - _t245*_t89 - _t246*_t89 - _t248*_t89 + _t252*_t91 + _t253*_t91;
  out[50] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t108*_t242 + 0.2e1*_t109*_t246 + _t11*_t260 + _t110*_t221 + _t113*_t243 + _t172*_t225 + _t173*_t242 + _t194*_t221;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t108*_t244 + _t11*(_hc2[1]*_hc3[7] + _hc2[16]*_t259 + _hc2[26]*_hc3[5] + _hc2[36]*_hc3[2] + _hc2[46]*_t106 + _hc2[52]*_hc3[0]) + _t110*_t224 + _t114*_t224 + _t116*_t266 + _t126*_t245 + _t126*_t246 - _t131*_t267 + _t172*_t227 + _t173*_t244 + _t186*_t225 - _t190*_t242 - _t192*_t264 + _t194*_t224 + _t196*_t247 + _t224*_t265 - _t242*_t249 - _t260*_t61 - _t261*_t52 - _t262*_t52 - _t270*_t52;
  out[52] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_ds = _t108*_t254 + _t11*(_hc2[19]*_t259 + _hc2[28]*_hc3[5] + _hc2[39]*_hc3[2] + _hc2[48]*_t106 + _hc2[5]*_hc3[7] + _hc2[53]*_hc3[0]) + _t110*_t232 + _t114*_t232 - _t144*_t242 + _t147*_t245 + _t147*_t246 - _t156*_t264 + _t172*_t234 + _t173*_t254 + _t194*_t232 + _t203*_t225 - _t204*_t242 + _t205*_t221 + _t206*_t247 + _t232*_t265 - _t260*_t81 - _t261*_t76 - _t262*_t76 - 0.4e1*_t267*_t76 - _t270*_t76;
  out[53] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _t109*_t187*_t243 + _t109*_t218*_t221 + _t11*(_hc2[0]*_hc3[8] + 0.3e1*_hc2[15]*_hc3[7] + _hc2[25]*_t272 + _hc2[31]*_hc3[5] + _hc2[35]*_hc3[3] + _hc2[45]*_t165 + _hc2[51]*_t166 + _hc2[54]*_hc3[0]) + _t168*_t242 + _t170*_t242 + _t171*_t260 + _t177*_t221 + _t178*_t271 + _t182*_t271 + _t183*_t221 + _t211*_t225 + _t212*_t260 + _t213*_t245 + _t213*_t246 + 0.6e1*_t214*_t242 + _t215*_t247 + _t216*_t242 + _t251*_t269 + _t261*_t268 + _t263*_t266;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t11*_t276 + _t225*_t277;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t11*_t278 + _t225*_t280 + _t227*_t277 - _t279*_t52 - _t283*_t52;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t11*(_hc2[2]*_hc3[9] + _hc2[37]*_t275 + _hc2[57]*_hc3[0]) - _t122*_t278 + _t130*_t276 - _t134*_t286 + _t17*_t287 - _t225*_t226 + _t226*_t284 + _t227*_t285 - _t250*_t280 - _t279*_t55 - _t283*_t55;
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _t11*_t288 - _t149*_t282 + _t225*_t289 + _t234*_t277 - _t279*_t76;
  out[58] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds_dt = 0.6e1*_hc2[1]*_hc2[5]*_t16*_t221*_t27*_t277*_t4*_t5*_t6 + 0.2e1*_hc2[1]*_hc2[5]*_t16*_t23*_t276*_t4*_t5*_t6 + _t10*_t4*_t5*_t6*(_hc2[40]*_t275 + _hc2[59]*_hc3[0] + _hc2[6]*_hc3[9]) - _t13*_t221*_t233*_t4*_t5*_t6 + _t13*_t224*_t289*_t4*_t5*_t6 + _t13*_t232*_t280*_t4*_t5*_t6 + _t13*_t233*_t277*_t4*_t5*_t6 - _t149*_t24*_t286 - 0.2e1*_t192*_t290 - _t278*_t81 - _t279*_t79 - _t283*_t79 - _t285*_t293 - _t288*_t61 - _t291*_t292;
  out[59] = d4f_drs2_ds_dt;
  const double d4f_drs2_ds2 = _t11*(_hc2[42]*_t275 + _hc2[60]*_hc3[0] + _hc2[9]*_hc3[9]) - _t151*_t288 + _t154*_t276 - _t156*_t258*_t289 - _t225*_t236 + _t234*_t291 + _t236*_t284 - _t279*_t89 - _t283*_t89 + _t287*_t91 - _t290*_t294;
  out[60] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t11*_t295 + _t115*_t276 + _t225*_t296 + _t242*_t284 + _t246*_t277 + _t266*_t277 + _t276*_t51;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _t11*(_hc2[1]*_hc3[10] + _hc2[16]*_hc3[9] + _hc2[36]*_t259 + _hc2[46]*_t275 + _hc2[56]*_hc3[1] + _hc2[62]*_hc3[0]) + _t115*_t278 + _t116*_t279 - _t118*_t276 - _t184*_t303 - _t192*_t298 + _t195*_t286 + _t196*_t282 - _t225*_t244 + _t227*_t296 + _t244*_t284 + _t245*_t280 + _t246*_t280 - _t255*_t276 + _t266*_t280 + _t278*_t51 + _t286*_t59 - _t292*_t302 - _t295*_t61 - _t301*_t52;
  out[62] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_ds = _t11*(_hc2[19]*_hc3[9] + _hc2[39]*_t259 + _hc2[48]*_t275 + _hc2[5]*_hc3[10] + _hc2[58]*_hc3[1] + _hc2[63]*_hc3[0]) + _t115*_t288 + _t139*_t279 - _t140*_t276 - _t149*_t300 - _t156*_t298 + _t195*_t290 - _t202*_t303 + _t206*_t282 - _t225*_t254 + _t234*_t296 + _t245*_t289 + _t246*_t289 + _t254*_t284 - _t257*_t276 + _t266*_t289 + _t288*_t51 + _t290*_t59 - _t293*_t302 - _t295*_t81;
  out[63] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _t108*_t295 + _t11*(_hc2[0]*_hc3[11] + 0.2e1*_hc2[15]*_hc3[10] + _hc2[25]*_hc3[9] + 0.2e1*_hc2[35]*_hc3[7] + 0.4e1*_hc2[45]*_hc3[6] + _hc2[51]*_t275 + _hc2[55]*_hc3[2] + _hc2[61]*_t106 + _hc2[64]*_hc3[0]) + _t110*_t276 + _t114*_t276 + _t123*_t281 + _t127*_t299 + _t172*_t279 + _t173*_t295 + _t176*_t301 + _t194*_t276 + _t195*_t298 + _t215*_t282 + _t218*_t281 - _t225*_t260 + _t245*_t302 + _t246*_t302 + _t260*_t284 + _t265*_t276 + _t266*_t302 + _t298*_t59;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t11*_t306 + _t225*_t307 + _t276*_t308 + _t282*_t309;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t11*(_hc2[1]*_hc3[12] + _hc2[36]*_t304 + _hc2[56]*_t305 + _hc2[66]*_hc3[0]) - _t134*_t310 - _t184*_t315 - _t225*_t278 + _t227*_t307 + _t278*_t308 + _t279*_t285 + _t280*_t313 + _t282*(-0.2e1*_t222 - 0.2e1*_t223) + _t286*_t312 - _t292*_t311 - _t306*_t61;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_ds = _t11*(_hc2[39]*_t304 + _hc2[5]*_hc3[12] + _hc2[58]*_t305 + _hc2[67]*_hc3[0]) - _t202*_t315 - _t225*_t288 + _t234*_t307 + _t279*_t291 + _t282*(-0.2e1*_t230 - 0.2e1*_t231) + _t288*_t308 + _t289*_t313 + _t290*_t312 - _t293*_t311 - _t294*_t310 - _t306*_t81;
  out[67] = d4f_drs3_ds;
  const double d4f_drs3_dz = _t11*(_hc2[0]*_hc3[13] + _hc2[15]*_hc3[12] + 0.3e1*_hc2[35]*_hc3[10] + _hc2[45]*_t304 + _hc2[55]*_t272 + _hc2[61]*_t305 + _hc2[65]*_hc3[1] + _hc2[68]*_hc3[0]) + _t115*_t306 + _t195*_t316 + _t217*_t314 - _t225*_t295 + _t245*_t307 + _t246*_t307 + _t266*_t307 + _t279*_t302 + _t282*(-0.2e1*_t238 - 0.2e1*_t239 - 0.2e1*_t240 - 0.2e1*_t241) + _t295*_t308 + _t296*_t313 + _t297*_t312 + _t300*_t309 + _t306*_t51 + _t316*_t59;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _t11*(_hc2[0]*_hc3[14] + 0.6e1*_hc2[55]*_hc3[9] + 0.4e1*_hc2[65]*_hc3[5] + _hc2[69]*_hc3[0] + _hc3[12]*_t317) - _t225*_t306 + 0.3e1*_t279*_t307 + _t282*(-_hc3[5]*_t317 - 0.2e1*_t273 - 0.2e1*_t274) + 0.3e1*_t284*_t306 + 0.3e1*_t310*_t312 + _t311*_t313 + _t315*(-0.3e1*_t219 - 0.3e1*_t220);
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t6/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.98343713644082225*_t7;
  const double _t9 = (0.1e1 / (_t4 * _t4 * _t4));
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*_t5*_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.32781237881360742*_t1*_t7 + 0.2560517052525163*_t5*_t6;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.75543226738297223*_t6*_t9*(s * s * s) - _t8*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 4.5325936042978334*_t1*_t6*_t9 - _t8 - 2.5145863634604036*_t6*(s * s * s * s)/(_t4 * _t4 * _t4 * _t4);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[6];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.028576399999999998*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (_t1 * _t1);
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.085729199999999992*_t10;
  const double _t12 = _hc0[1]*_hc0[2];
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[0]*_hc1[1];
  const double _t18 = _t1 + 0.1e1;
  const double _t19 = 0.99999999999999989*_t18;
  const double _t20 = _t19*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t19*_t5;
  const double _t22 = _hc0[1]*_t2;
  const double _t23 = _t19*_t22;
  const double _t24 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[1]*_t20;
  const double _t26 = _t14*_t9;
  const double _t27 = 1.9999999999999998*_t18*_t26*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[1]*_t18;
  const double _t29 = _t28*_t8;
  const double _t30 = 5.9999999999999991*_t12;
  const double _t31 = 5.9999999999999991*_t13;
  const double _t32 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[2]*_t20;
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = 34.993911059475643*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = (_t18 * _t18);
  const double _t38 = _t37*_t8;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t18*_t5;
  const double _t41 = 69.987822118951286*_t34;
  const double _t42 = _t38*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = _t18*_t8;
  const double _t45 = _t22*_t44;
  const double _t46 = _t1*_t41;
  const double _t47 = _t14*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 209.96346635685387*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[0]*_t20;
  const double _t50 = _hc0[0]*_t18*_t4;
  const double _t51 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t52 = 1224.573811238492*_t51;
  const double _t53 = 104.98173317842694*_hc1[2];
  const double _t54 = _hc1[1]*_t53;
  const double _t55 = _t14*_t51;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (_t18 * _t18 * _t18);
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[1]*_hc1[2];
  const double _t60 = 7347.442867430952*_hc0[1];
  const double _t61 = _t51*_t60;
  const double _t62 = _t36*_t55*_t60;
  const double _t63 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t64 = ((_hc1[2]) * (_hc1[2]));
  const double _t65 = _hc1[2]*_t34;
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.028576399999999998*_hc0[2]*_t1*_t4 - 0.028576399999999998*_t10*_t7;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_t4*_t6 - _t11*_t12 + 0.057152799999999997*_t13*_t14*_t15;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.17145839999999998*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1 * _t1)*_t16 - 0.11430559999999999*_hc0[1]*_hc0[3]*_t10 - ((_hc0[2]) * (_hc0[2]))*_t11 + 0.34291679999999997*_hc0[2]*_t14*_t15*_t7 + 0.028576399999999998*_hc0[4]*_t1*_t4;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t17*_t20;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc1[1]*_t21 + _t23*_t24;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t18*_t8 - _hc0[2]*_t25 + 1.9999999999999998*_hc1[1]*_t1*_t18*_t7*_t8 - _t17*_t27;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[3]*_t19*_t2*_t24 - _hc0[3]*_t25 + _t1*_t29*_t30 + _t15*_t16*_t31*_t32 - _t26*_t28*_t31 - _t26*_t30*_t32;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t18*_t34*_t4 - _hc0[0]*_t33 - _t35*_t39;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[1]*_t36*_t46*_t47 - _hc0[1]*_t43 - _hc1[2]*_t21 + _hc1[2]*_t23*_t8 + _t35*_t40 - _t35*_t45;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[2]*_t1*_t18*_t8 - _hc0[0]*_hc1[2]*_t27 + 279.95128847580514*_hc0[0]*_t1*_t14*_t34*_t37*_t7 + 69.987822118951286*_hc0[0]*_t14*_t18*_t34*_t7*_t9 + 69.987822118951286*_hc0[2]*_t1*_t14*_t34*_t36*_t37 + 34.993911059475643*_hc0[2]*_t18*_t34*_t4 - _hc0[2]*_t2*_t35*_t44 - _hc0[2]*_t33 - _hc0[2]*_t43 + 1.9999999999999998*_hc1[2]*_t1*_t18*_t7*_t8 - _t16*_t34*_t37*_t48*_t7*_t9 - _t42*_t7 - _t44*_t46*_t7;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t18*_t4 - _hc1[3]*_t49 + 3673.721433715476*_t36*_t37*_t51*_t8 - _t39*_t54 - _t50*_t52 - 2449.147622476984*_t55*_t58;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[0]*_t38*_t61 + _hc1[1]*_t1*_t47*_t48*_t59 - _hc1[3]*_t21 + _hc1[3]*_t23*_t8 + _t1*_t16*_t58*_t61 - _t1*_t37*_t62 - 209.96346635685387*_t17*_t38*_t59 - _t22*_t29*_t53 - _t40*_t52 + _t40*_t54 + _t45*_t52 - _t57*_t62;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = -257115.76221745746*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t16*(_t18 * _t18 * _t18 * _t18)*_t63 + 139.97564423790257*_hc0[0]*_hc1[1]*_hc1[3]*_t18*_t4 + 42852.627036242913*_hc0[0]*_t18*_t4*_t63 + 104.98173317842694*_hc0[0]*_t18*_t4*_t64 - 139.97564423790257*_hc1[1]*_hc1[3]*_t39 + 22042.328602292855*_hc1[2]*_t34*_t36*_t37*_t8 - _hc1[4]*_t49 + 514231.52443491493*_t14*_t56*_t57*_t63 - 14694.885734861904*_t14*_t58*_t65 - 299968.38925370038*_t39*_t63 - 104.98173317842694*_t39*_t64 - 7347.442867430952*_t50*_t65;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  scan_H0(p, rs, s, _hc0);
  double _hc1[6];
  scan_eclda0(p, rs, _hc1);
  double _hc2[6];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[5] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[9] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[12] + _hc1[3];
#endif

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_hc2[0];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4]*_hc2[0];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _hc0[3]*_hc2[1];
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc0[2]*_hc2[2];
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[3]*_t1;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc0[1]*_hc2[3];
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc2[4]*_t1;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6]*_hc2[0];
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7]*_hc2[0];
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8]*_hc2[0];
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[6]*_hc2[1];
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _hc0[7]*_hc2[1];
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc0[6]*_hc2[2];
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc2[3]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10]*_hc2[0];
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11]*_hc2[0];
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc0[10]*_hc2[1];
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc2[2]*_t3;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[0]*_t4;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13]*_hc2[0];
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc2[1]*_t4;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[0]*(_hc0[14] + _hc1[4]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _t2/pow(_t1, 0.6e1);
  const double _t5 = _t2/pow(_t1, 0.5e1);
#endif

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -1.5749999999999997*_t3 - 2.0999999999999996*_t2/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -6.2999999999999989*_t3 - 2.3624999999999998*_t4 - 9.4499999999999993*_t5;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -56.700000000000003*_t4 - 25.199999999999996*_t5 - 28.349999999999998*_t2/pow(_t1, 0.7e1) - 3.5437499999999997*_t2/pow(_t1, 0.8e1);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = 0.64000000000000001/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = -_t2 - 0.64000000000000001*_t4*a;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t8 = _t7*a;
  const double _t9 = -1.28*_t4 - 1.28*_t8;
  const double _t10 = _t3*_t9;
  const double _t11 = _t3*(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 3.8399999999999999*_t7;
  const double _t13 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t14 = _t13*a;
  const double _t15 = -_t12 - 3.8399999999999999*_t14;
  const double _t16 = -2.5600000000000001*_t4 - 2.5600000000000001*_t8;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t10 + _t11;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t15*_t3 + _t16*_t6 + _t3*(_t5 * _t5 * _t5) + _t6*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t10*_t16 + _t11*_t16 + _t11*_t9 + _t11*(-_t12*a - 3.8399999999999999*_t4) + 0.2e1*_t15*_t6 + _t3*(_t5 * _t5 * _t5 * _t5) + _t3*(_t9 * _t9) + _t3*(-15.359999999999999*_t13 - 15.359999999999999*a/pow(_t1, 0.5e1)) + _t6*(-7.6799999999999997*_t14 - 7.6799999999999997*_t7);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_ec1(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[70];
  fH(p, rs, z, s, t, _hc0);
  double _hc1[21];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[5];
  out[5] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = _hc0[6];
  out[6] = d2f_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds_dt2 = _hc0[7];
  out[7] = d3f_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds_dt3 = _hc0[8];
  out[8] = d4f_ds_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[9];
  out[9] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds2_dt = _hc0[10];
  out[10] = d3f_ds2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds2_dt2 = _hc0[11];
  out[11] = d4f_ds2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[12];
  out[12] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds3_dt = _hc0[13];
  out[13] = d4f_ds3_dt;
  const double d4f_ds4 = _hc0[14];
  out[14] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[15] + _hc1[1];
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[16];
  out[16] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[17];
  out[17] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[18];
  out[18] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[19];
  out[19] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds_dt = _hc0[20];
  out[20] = d3f_dz_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds_dt2 = _hc0[21];
  out[21] = d4f_dz_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[22];
  out[22] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds2_dt = _hc0[23];
  out[23] = d4f_dz_ds2_dt;
  const double d4f_dz_ds3 = _hc0[24];
  out[24] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[25] + _hc1[2];
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[26];
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[27];
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[28];
  out[28] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds_dt = _hc0[29];
  out[29] = d4f_dz2_ds_dt;
  const double d4f_dz2_ds2 = _hc0[30];
  out[30] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[31] + _hc1[3];
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[32];
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_ds = _hc0[33];
  out[33] = d4f_dz3_ds;
  const double d4f_dz4 = _hc0[34] + _hc1[4];
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[6];
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[36];
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[37];
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[38];
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[39];
  out[39] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds_dt = _hc0[40];
  out[40] = d3f_drs_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds_dt2 = _hc0[41];
  out[41] = d4f_drs_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[42];
  out[42] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds2_dt = _hc0[43];
  out[43] = d4f_drs_ds2_dt;
  const double d4f_drs_ds3 = _hc0[44];
  out[44] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc1[7];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[46];
  out[46] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[47];
  out[47] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[48];
  out[48] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds_dt = _hc0[49];
  out[49] = d4f_drs_dz_ds_dt;
  const double d4f_drs_dz_ds2 = _hc0[50];
  out[50] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[51] + _hc1[8];
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[52];
  out[52] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_ds = _hc0[53];
  out[53] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc0[54] + _hc1[9];
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55] + _hc1[11];
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[56];
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[57];
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[58];
  out[58] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds_dt = _hc0[59];
  out[59] = d4f_drs2_ds_dt;
  const double d4f_drs2_ds2 = _hc0[60];
  out[60] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[61] + _hc1[12];
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[62];
  out[62] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_ds = _hc0[63];
  out[63] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc0[64] + _hc1[13];
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65] + _hc1[15];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[66];
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_ds = _hc0[67];
  out[67] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc0[68] + _hc1[16];
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[69] + _hc1[18];
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_ec0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[35];
  scan_e0(p, rs, z, s, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[6];
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[7];
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _hc0[8];
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[10];
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc0[11];
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc0[13];
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc0[14];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[16];
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[17];
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[18];
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[20];
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _hc0[21];
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[22];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc0[23];
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc0[24];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[26];
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[27];
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[28];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc0[29];
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc0[30];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[32];
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc0[33];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[34];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_c_f_a(const xc_func_type *p, double rs, double z, double xt, double a, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (0.1e1 / 0.6e1)*_t1*_t2;
  const double _t4 = _t3*xt;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / 0.8e1)*_t8;
  const double _t10 = pow(rs, -0.1e1 / 0.2e1);
  const double _t11 = _t10*xt;
  const double _t12 = a > 0;
  const double _t13 = a > 2.5;
  const double _t15 = a <= 0;
  const double _t16 = a <= 2.5;
  const double _t17 = my_piecewise3(_t13, 2.5, a);
  const double _t18 = (_t17 * _t17);
  const double _t19 = (_t17 * _t17 * _t17);
  const double _t20 = (_t17 * _t17 * _t17 * _t17);
  const double _t21 = pow(_t17, 0.5e1);
  const double _t22 = pow(_t17, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t12, 0, 0.1e1);
  const double _t25 = my_piecewise3(_t13, 0, 0.1e1);
  const double _t26 = my_piecewise3(_t13, 0.1e1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (_t25 * _t25);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = (_t25 * _t25 * _t25);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = (_t25 * _t25 * _t25 * _t25);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _t10*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = M_CBRT3;
  const double _t37 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (0.1e1 / (M_PI * M_PI));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = (0.1e1 / (_t6 * _t6));
  const double _t55 = _t5*_t54;
  const double _t56 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t59 = (0.1e1 / 0.8e1)*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _t10*_t55;
  const double _t63 = (0.1e1 / 0.8e1)*_t62;
  const double _t65 = (0.1e1 / 0.8e1)*_t56;
  const double _t66 = _t11*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t56*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t55*_t66;
  const double _t79 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t81 = _t55*_t59;
  const double _t83 = -_hc0[5] + _hc1[5];
  const double _t84 = _t5/(_t6 * _t6 * _t6);
  const double _t85 = _t83*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t56*_t63;
  const double _t91 = _t10*_t85;
  const double _t95 = _t66*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = (0.1e1 / 0.4e1)*_t70;
  const double _t100 = _t62*_t79;
  const double _t101 = _t56*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _t79*_t81;
  const double _t106 = _t11*_t55;
  const double _t107 = _t106*_t79;
  const double _t108 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t114 = _t11*_t85;
  const double _t115 = _t114*_t56;
  const double _t116 = -_hc0[9] - _hc1[9];
  const double _t117 = _t116*_t84;
  const double _t119 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t120 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t121 = _t119*_t120*_t5;
  const double _t122 = _t121*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _t63*_t79;
  const double _t126 = (0.1e1 / 0.4e1)*_t107;
  const double _t128 = _t65*_t91;
  const double _t132 = (0.1e1 / 0.4e1)*_t115;
  const double _t133 = _t114*_t79;
  const double _t134 = _t117*_t66;
  const double _t135 = _t122*_t66;
  const double _t137 = _t108*_t81;
  const double _t143 = (0.1e1 / 0.4e1)*_t133;
  const double _t145 = (0.3e1 / 0.8e1)*_t108;
  const double _t148 = (0.3e1 / 0.8e1)*_t11;
  const double _t149 = _t117*_t148;
  const double _t152 = _t122*_t148;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t154 = pow(rs, -0.3e1 / 0.2e1);
  const double _t155 = _t154*_t8;
  const double _t156 = (0.1e1 / 0.16e2)*_t155;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t162 = _t156*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _t154*_t9;
  const double _t171 = (0.1e1 / 0.12e2)*_t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t180 = _t154*_t55;
  const double _t181 = (0.1e1 / 0.16e2)*_t180;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = _t181*_t56;
  const double _t192 = _t191*xt;
  const double _t200 = _t180*_t65;
  const double _t211 = (0.1e1 / 0.16e2)*_t154;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _t200*xt;
  const double _t223 = _t181*xt;
  const double _t224 = _t223*_t79;
  const double _t226 = _t85*xt;
  const double _t227 = _t211*_t226;
  const double _t228 = _t227*_t56;
  const double _t230 = (0.3e1 / 0.16e2)*xt;
  const double _t231 = _t180*_t230;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t238 = pow(rs, -0.5e1 / 0.2e1);
  const double _t239 = _t238*_t8;
  const double _t240 = (0.3e1 / 0.32e2)*_t239;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = _t240*xt;
  const double _t259 = (0.3e1 / 0.16e2)*_t239;
  const double _t268 = (0.3e1 / 0.32e2)*_t238;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = _t268*xt;
  const double _t290 = _t289*_t56;
  const double _t299 = _t238*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t316 = pow(rs, -0.7e1 / 0.2e1);
  const double _t317 = (0.15e2 / 0.64e2)*_t316;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t321 = _t259*xt;
  const double _t323 = _t8*xt;
  const double _t324 = _t317*_t323;
  const double _t328 = _t290*_t55;
#endif
  double _hc2[70];
  r2scan_ec1(p, rs, z, _t4, _t11*_t9, _hc2);
  double _hc3[35];
  r2scan_ec0(p, rs, z, _t4, _hc3);
  double _hc4[5];
  r2scan_f_alpha_neg(p, my_piecewise3(_t12, 0, a), _hc4);
  double _hc5[5];
  rscan_f_alpha_large(p, my_piecewise3(_t13, a, 2.5), _hc5);
  const double _t14 = -_hc2[0] + _hc3[0];
  const double _t23 = my_piecewise5(_t15, _hc4[0], _t16, -0.051848879792000001*pow(_t17, 0.7e1) - 0.64000000000000001*_t17 - 0.43519999999999998*_t18 - 1.5356856045489999*_t19 + 3.0615602521750001*_t20 - 1.9157102362059999*_t21 + 0.51688446837199997*_t22 + 0.1e1, _hc5[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = my_piecewise5(_t15, _hc4[1]*_t24, _t16, -0.87039999999999995*_t17*_t25 - 4.6070568136469996*_t18*_t25 + 12.2462410087*_t19*_t25 - 9.578551181029999*_t20*_t25 + 3.1013068102319998*_t21*_t25 - 0.36294215854400003*_t22*_t25 - 0.64000000000000001*_t25, _hc5[1]*_t26);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = my_piecewise5(_t15, _hc4[2]*(_t24 * _t24), _t16, -9.2141136272939992*_t17*_t28 + 36.738723026100004*_t18*_t28 - 38.314204724119996*_t19*_t28 + 15.506534051159999*_t20*_t28 - 2.1776529512640002*_t21*_t28 - 0.87039999999999995*_t28, _hc5[2]*(_t26 * _t26));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = my_piecewise5(_t15, _hc4[3]*(_t24 * _t24 * _t24), _t16, 73.477446052200008*_t17*_t30 - 114.94261417235998*_t18*_t30 + 62.026136204639997*_t19*_t30 - 10.888264756320002*_t20*_t30 - 9.2141136272939992*_t30, _hc5[3]*(_t26 * _t26 * _t26));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc2[1]*_t33 + _hc2[5]*_t3;
  const double _t35 = (0.1e1 / 0.6e1)*_hc3[1]*_t1*_t2 - _t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[2]*_t33 + _hc2[6]*_t3;
  const double _t39 = _t3*(_hc2[6]*_t33 + _hc2[9]*_t3) + _t33*_t38;
  const double _t40 = (0.1e1 / 0.12e2)*_hc3[2]*_t36*_t37 - _t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc2[10]*_t3 + _hc2[7]*_t33;
  const double _t43 = _hc2[3]*_t33 + _hc2[7]*_t3;
  const double _t44 = _t3*_t42 + _t33*_t43;
  const double _t45 = _t3*(_t3*(_hc2[10]*_t33 + _hc2[12]*_t3) + _t33*_t42) + _t33*_t44;
  const double _t46 = (0.1e1 / 0.24e2)*_hc3[3]*_t41 - _t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _hc2[11]*_t33 + _hc2[13]*_t3;
  const double _t48 = _hc2[11]*_t3 + _hc2[8]*_t33;
  const double _t49 = _t3*_t47 + _t33*_t48;
  const double _t50 = _hc2[4]*_t33 + _hc2[8]*_t3;
  const double _t51 = _t3*_t48 + _t33*_t50;
  const double _t52 = _t3*_t49 + _t33*_t51;
  const double _t53 = _t3*(_t3*(_t3*(_hc2[13]*_t33 + _hc2[14]*_t3) + _t33*_t47) + _t33*_t49) + _t33*_t52;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _hc2[1]*_t56;
  const double _t58 = _t55*_t57;
  const double _t60 = _hc2[15] + _t58*_t59;
  const double _t61 = _hc3[5] - _t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _t38*_t55;
  const double _t67 = _hc2[16]*_t33 + _hc2[19]*_t3 + _t57*_t63 + _t64*_t66;
  const double _t68 = (0.1e1 / 0.6e1)*_hc3[6]*_t1*_t2 - _t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _hc2[17]*_t33 + _hc2[20]*_t3;
  const double _t71 = (0.1e1 / 0.4e1)*_t38;
  const double _t73 = _t3*(_hc2[20]*_t33 + _hc2[22]*_t3) + _t33*_t69 + _t44*_t72 + _t70*_t71;
  const double _t74 = (0.1e1 / 0.12e2)*_hc3[7]*_t36*_t37 - _t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _hc2[21]*_t33 + _hc2[23]*_t3;
  const double _t76 = _hc2[18]*_t33 + _hc2[21]*_t3;
  const double _t77 = _t3*_t75 + _t33*_t76;
  const double _t78 = _t3*(_t3*(_hc2[23]*_t33 + _hc2[24]*_t3) + _t33*_t75) + _t33*_t77 + (0.3e1 / 0.8e1)*_t44*_t70 + _t52*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _hc2[1]*_t79;
  const double _t82 = _hc2[16] + _hc2[2]*_t72;
  const double _t86 = _t57*_t85;
  const double _t87 = _hc2[16]*_t72 + _hc2[25] + _t59*_t86 + _t72*_t82 + _t80*_t81;
  const double _t88 = _hc3[9] - _t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _hc2[1]*_t63;
  const double _t92 = (0.1e1 / 0.8e1)*_t57;
  const double _t93 = _hc2[2]*_t90 + _t43*_t72 + _t69;
  const double _t94 = _t59*_t64;
  const double _t96 = _hc2[16]*_t90 + _hc2[26]*_t33 + _hc2[28]*_t3 + _t38*_t95 + _t69*_t72 + _t72*_t93 + _t79*_t89 + _t79*_t94 + _t82*_t90 + _t91*_t92;
  const double _t97 = (0.1e1 / 0.6e1)*_hc3[10]*_t1*_t2 - _t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _hc2[27]*_t33 + _hc2[29]*_t3;
  const double _t102 = _t43*_t99 + _t51*_t72 + _t77;
  const double _t104 = _t100*_t71 + _t101*_t71 + _t102*_t72 + _t103*_t44 + _t3*(_hc2[29]*_t33 + _hc2[30]*_t3) + _t33*_t98 + _t44*_t95 + _t69*_t99 + _t72*_t77 + _t93*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = (0.1e1 / 0.4e1)*_t82;
  const double _t109 = _hc2[1]*_t81;
  const double _t110 = _hc2[17]*_t72 + _hc2[26];
  const double _t111 = _hc2[17] + _hc2[3]*_t72;
  const double _t112 = _hc2[2]*_t103 + _hc2[2]*_t95 + _t110 + _t111*_t72;
  const double _t113 = (0.1e1 / 0.4e1)*_t80;
  const double _t118 = _t57*_t59;
  const double _t123 = _hc2[16]*_t103 + _hc2[16]*_t95 + _hc2[26]*_t72 + _hc2[31] + _t105*_t107 + _t105*_t115 + _t108*_t109 + _t110*_t72 + _t112*_t72 + _t113*_t114 + _t117*_t118 + _t118*_t122;
  const double _t124 = _hc3[12] - _t123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t10*_t92;
  const double _t129 = _hc2[17]*_t90 + _t72*_t76 + _t98;
  const double _t130 = _hc2[3]*_t90 + _t50*_t72 + _t76;
  const double _t131 = _hc2[2]*_t125 + _hc2[2]*_t128 + _t103*_t43 + _t111*_t90 + _t129 + _t130*_t72 + _t43*_t95;
  const double _t136 = _hc2[16]*_t125 + _hc2[16]*_t128 + _hc2[26]*_t90 + _hc2[32]*_t33 + _hc2[33]*_t3 + _t100*_t105 + _t101*_t105 + _t103*_t69 + _t108*_t89 + _t108*_t94 + _t110*_t90 + _t112*_t90 + _t113*_t91 + _t117*_t127 + _t122*_t127 + _t126*_t93 + _t129*_t72 + _t131*_t72 + _t132*_t93 + _t133*_t71 + _t134*_t38 + _t135*_t38 + _t69*_t95 + _t72*_t98;
  const double _t138 = _hc2[27]*_t72 + _hc2[32];
  const double _t139 = _hc2[18]*_t72 + _hc2[27];
  const double _t140 = _hc2[17]*_t103 + _hc2[17]*_t95 + _t138 + _t139*_t72;
  const double _t141 = _hc2[18] + _hc2[4]*_t72;
  const double _t142 = _hc2[3]*_t103 + _hc2[3]*_t95 + _t139 + _t141*_t72;
  const double _t144 = _hc2[2]*_t134 + _hc2[2]*_t135 + _hc2[2]*_t137 + _hc2[2]*_t143 + _t111*_t126 + _t111*_t132 + _t140 + _t142*_t72;
  const double _t146 = (0.3e1 / 0.8e1)*_t112;
  const double _t147 = _t79*_t82;
  const double _t150 = _t56*_t82;
  const double _t151 = _t118*_t5*_t83;
  const double _t153 = _hc2[1]*_t114*_t145 + _hc2[16]*_t134 + _hc2[16]*_t135 + _hc2[16]*_t137 + _hc2[16]*_t143 + _hc2[26]*_t103 + _hc2[26]*_t95 + _hc2[32]*_t72 + _hc2[34] + _t106*_t145*_t82 + _t107*_t146 + _t109*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + (0.1e1 / 0.4e1)*_t11*_t116*_t121*_t57 + _t110*_t126 + _t110*_t132 + (0.3e1 / 0.4e1)*_t114*_t147 + _t115*_t146 + _t118*_t84*(-_hc0[12] + _hc1[12]) + _t119*_t151*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t120*_t151*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t6, 0.5e1) + _t138*_t72 + _t140*_t72 + _t144*_t72 + _t149*_t150 + _t149*_t80 + _t150*_t152 + _t152*_t80;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t157 = _hc2[1]*_t156;
  const double _t158 = _t157*xt;
  const double _t159 = -_hc2[35] + _hc3[15] + _t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = _hc2[39]*_t3;
  const double _t161 = _hc2[36]*_t33;
  const double _t163 = _t162*_t38;
  const double _t164 = _hc3[16]*_t3 + _t157 - _t160 - _t161 + _t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = _t3*(_hc2[40]*_t33 + _hc2[42]*_t3);
  const double _t167 = _t166*_t38;
  const double _t168 = _hc2[37]*_t33 + _hc2[40]*_t3;
  const double _t169 = _t168*_t33;
  const double _t170 = _t162*_t44;
  const double _t172 = _hc3[17]*_t171 - _t165 + _t167 - _t169 + _t170;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _hc2[41]*_t33 + _hc2[43]*_t3;
  const double _t174 = _t3*(_t173*_t33 + _t3*(_hc2[43]*_t33 + _hc2[44]*_t3));
  const double _t175 = (0.3e1 / 0.16e2)*_t155*_t44;
  const double _t176 = _hc2[38]*_t33 + _hc2[41]*_t3;
  const double _t177 = _t173*_t3 + _t176*_t33;
  const double _t178 = _t177*_t33;
  const double _t179 = _t162*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t182 = _t181*_t57;
  const double _t183 = _t182*xt;
  const double _t184 = _hc2[36]*_t72;
  const double _t185 = _t156*_t82;
  const double _t186 = _t185*xt;
  const double _t187 = -_hc2[45] + _hc3[19] + _t183 - _t184 + _t186;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _hc2[48]*_t3;
  const double _t189 = _hc2[46]*_t33;
  const double _t190 = _hc2[36]*_t90;
  const double _t193 = _t192*_t38;
  const double _t194 = _t168*_t72;
  const double _t195 = _t162*_t93;
  const double _t196 = _hc3[20]*_t3 + _t182 + _t185 - _t188 - _t189 - _t190 + _t193 - _t194 + _t195;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _t3*(_hc2[49]*_t33 + _hc2[50]*_t3);
  const double _t198 = _hc2[47]*_t33 + _hc2[49]*_t3;
  const double _t199 = _t198*_t33;
  const double _t201 = _t200*_t38;
  const double _t202 = _t168*_t99;
  const double _t203 = _t192*_t44;
  const double _t204 = _t177*_t72;
  const double _t205 = _t166*_t93;
  const double _t206 = _t102*_t162;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t181*_t80;
  const double _t208 = _t207*xt;
  const double _t209 = _hc2[36]*_t103;
  const double _t210 = _hc2[46]*_t72;
  const double _t212 = _t211*_t86;
  const double _t213 = _t212*xt;
  const double _t214 = _hc2[36]*_t95;
  const double _t215 = _t200*_t82;
  const double _t216 = _t215*xt;
  const double _t217 = _hc2[37]*_t72 + _hc2[46];
  const double _t218 = _t217*_t72;
  const double _t219 = _t112*_t156;
  const double _t220 = _t219*xt;
  const double _t221 = -_hc2[51] + _hc3[22] + _t208 - _t209 - _t210 + _t213 - _t214 + _t216 - _t218 + _t220;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = _hc2[37]*_t90 + _t176*_t72 + _t198;
  const double _t229 = _hc2[36]*_t125 + _hc2[36]*_t128 + _hc2[46]*_t90 + _hc2[52]*_t33 + _hc2[53]*_t3 + _t103*_t168 - _t131*_t162 + _t168*_t95 + _t198*_t72 - _t207 - _t212 - _t215 + _t217*_t90 - _t219 - _t222*_t93 - _t224*_t38 + _t225*_t72 - _t228*_t38;
  const double _t232 = _hc2[47]*_t72 + _hc2[52];
  const double _t233 = _hc2[38]*_t72 + _hc2[47];
  const double _t234 = _hc2[37]*_t103 + _hc2[37]*_t95 + _t232 + _t233*_t72;
  const double _t235 = _t150*_t230;
  const double _t236 = _t211*_t57*xt;
  const double _t237 = -_hc2[1]*_t108*_t223 + _hc2[36]*_t134 + _hc2[36]*_t135 + _hc2[36]*_t137 + _hc2[36]*_t143 + _hc2[46]*_t103 + _hc2[46]*_t95 + _hc2[52]*_t72 + _hc2[54] - _t112*_t231*_t56 - _t117*_t236 - _t122*_t236 + _t126*_t217 + _t132*_t217 - _t144*_t162 - _t147*_t231 - 0.1e1 / 0.8e1*_t154*_t226*_t80 - _t154*_t235*_t85 + _t232*_t72 + _t234*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t241 = _hc2[1]*_t240;
  const double _t242 = _t241*xt;
  const double _t243 = _hc2[36]*_t156;
  const double _t244 = _t243*xt;
  const double _t245 = _hc2[2]*_t156;
  const double _t246 = _hc2[36] - _t245*xt;
  const double _t247 = _t156*_t246;
  const double _t248 = _t247*xt;
  const double _t249 = -_hc2[55] + _hc3[25] - _t242 + _t244 + _t248;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _hc2[58]*_t3;
  const double _t251 = _hc2[56]*_t33;
  const double _t253 = _t252*_t38;
  const double _t254 = _t162*_t168;
  const double _t255 = (0.1e1 / 0.8e1)*_hc2[37]*_t10*_t5*_t7 + (0.1e1 / 0.6e1)*_hc2[40]*_t1*_t2 - _t162*_t43 - _t245;
  const double _t256 = _t162*_t255;
  const double _t257 = _hc3[26]*_t3 - _t241 + _t243 + _t247 - _t250 - _t251 - _t253 + _t254 + _t256;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t258 = _t3*(_hc2[59]*_t33 + _hc2[60]*_t3);
  const double _t260 = _t259*_t38;
  const double _t261 = _t166*_t168;
  const double _t262 = _hc2[57]*_t33 + _hc2[59]*_t3;
  const double _t263 = _t262*_t33;
  const double _t264 = _t252*_t44;
  const double _t265 = _t162*_t177;
  const double _t266 = _t166*_t255;
  const double _t267 = _t162*(-_t162*_t51 - _t166*_t43 + _t177);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t269 = _t268*_t58;
  const double _t270 = _t269*xt;
  const double _t271 = _hc2[36]*_t191;
  const double _t272 = _t271*xt;
  const double _t273 = _hc2[56]*_t72;
  const double _t274 = _t240*_t82;
  const double _t275 = _t274*xt;
  const double _t276 = _t156*_t217;
  const double _t277 = _t276*xt;
  const double _t278 = _t191*_t246;
  const double _t279 = _t278*xt;
  const double _t280 = _hc2[2]*_t191;
  const double _t281 = _t111*_t156;
  const double _t282 = (0.1e1 / 0.8e1)*_hc2[37]*_t10*_t5*_t54*_t56*xt + _hc2[46] - _t280*xt - _t281*xt;
  const double _t283 = _t156*_t282;
  const double _t284 = _t283*xt;
  const double _t285 = -_hc2[61] + _hc3[28] - _t270 + _t272 - _t273 - _t275 + _t277 + _t279 + _t284;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t286 = _hc2[63]*_t3;
  const double _t287 = _hc2[62]*_t33;
  const double _t288 = _hc2[56]*_t90;
  const double _t291 = _t290*_t64;
  const double _t292 = _t168*_t192;
  const double _t293 = _t262*_t72;
  const double _t294 = _t192*_t255;
  const double _t295 = _t252*_t93;
  const double _t296 = _t162*_t225;
  const double _t297 = _t162*((0.1e1 / 0.8e1)*_hc2[37]*_t10*_t5*_t54*_t56 + (0.1e1 / 0.8e1)*_hc2[47]*_t10*_t5*_t7 + (0.1e1 / 0.6e1)*_hc2[49]*_t1*_t2 + (0.1e1 / 0.8e1)*_t10*_t176*_t5*_t54*_t56*xt - _t130*_t162 - _t192*_t43 - _t280 - _t281);
  const double _t298 = _hc2[57]*_t72 + _hc2[62];
  const double _t300 = _t246*_t56;
  const double _t301 = -_hc2[36]*_t224 - _hc2[36]*_t228 + _hc2[56]*_t103 + _hc2[56]*_t95 + _hc2[62]*_t72 + _hc2[64] + _t112*_t252 - _t162*_t234 - _t162*(-_hc2[2]*_t224 - _hc2[2]*_t228 - _t111*_t222 - _t142*_t162 + _t234) - _t217*_t222 - _t222*_t282 - _t224*_t246 - _t227*_t300 + _t235*_t299 + _t289*_t55*_t80 + _t289*_t86 + _t298*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t302 = _t246*_t259;
  const double _t303 = _hc2[36]*_t240;
  const double _t304 = _hc2[56]*_t156;
  const double _t305 = _hc2[37]*_t156;
  const double _t306 = _t305*xt;
  const double _t307 = _hc2[56] - _t306;
  const double _t308 = _t156*_t307;
  const double _t309 = _hc2[2]*_t240;
  const double _t310 = _hc2[3]*_t156;
  const double _t311 = _hc2[37] - _t310*xt;
  const double _t312 = _t156*_t311;
  const double _t313 = _hc2[56] - _t306 + _t309*xt - _t312*xt;
  const double _t314 = _t156*_t313;
  const double _t315 = _hc2[1]*_t8;
  const double _t318 = _t315*_t317;
  const double _t319 = -_hc2[65] - _t302*xt - _t303*xt + _t304*xt + _t308*xt + _t314*xt + _t318*xt;
  const double _t320 = _hc3[31] + _t319;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t322 = _t162*_t176;
  const double _t325 = -_hc2[66]*_t33 - _hc2[67]*_t3 + _t162*_t262 + _t162*((0.1e1 / 0.8e1)*_hc2[57]*_t10*_t5*_t7 + (0.1e1 / 0.6e1)*_hc2[59]*_t1*_t2 - _t305 - _t322) + _t162*(-_t162*((0.1e1 / 0.8e1)*_hc2[38]*_t10*_t5*_t7 + (0.1e1 / 0.6e1)*_hc2[41]*_t1*_t2 - _t162*_t50 - _t310) + _t252*_t43 + _t262 - _t305 + _t309 - _t312 - _t322) - _t168*_t252 - _t255*_t321 - _t302 - _t303 + _t304 + _t308 + _t314 + _t318 + _t324*_t38;
  const double _t326 = _hc2[37]*_t192;
  const double _t327 = _t162*_t233;
  const double _t329 = _t313*xt;
  const double _t330 = -_hc2[36]*_t328 + _hc2[56]*_t192 - _hc2[66]*_t72 - _hc2[68] + _t162*_t298 + _t162*((0.1e1 / 0.8e1)*_hc2[57]*_t10*_t5*_t54*_t56*xt + _hc2[62] - _t326 - _t327) + _t162*(_hc2[2]*_t328 + _t111*_t252 - _t162*(-_hc2[3]*_t192 + (0.1e1 / 0.8e1)*_hc2[38]*_t10*_t5*_t54*_t56*xt + _hc2[47] - _t141*_t162) - _t192*_t311 + _t298 - _t326 - _t327) + _t191*_t329 + _t192*_t307 - _t217*_t252 - _t230*_t299*_t300 - _t282*_t321 + _t317*_t58*xt + _t324*_t82;
  const double _t331 = (0.105e3 / 0.128e3)*_t315*xt/pow(rs, 0.9e1 / 0.2e1);
  const double _t332 = _hc2[36]*_t324;
  const double _t333 = _hc2[56]*_t252;
  const double _t334 = _hc2[66]*_t162;
  const double _t335 = (0.45e2 / 0.64e2)*_t246*_t316*_t323;
  const double _t336 = _t307*_t321;
  const double _t337 = _hc2[57]*_t162;
  const double _t338 = -_hc2[66] + _t337;
  const double _t339 = -_t162*_t338;
  const double _t340 = (0.9e1 / 0.32e2)*_t239*_t329;
  const double _t341 = _hc2[38]*_t162;
  const double _t342 = _t162*(_hc2[57] - _t341);
  const double _t343 = _t162*(_hc2[37]*_t252 + _hc2[66] - _t337 - _t342);
  const double _t344 = _t162*(-_hc2[2]*_t324 + (0.3e1 / 0.32e2)*_hc2[37]*_t238*_t5*_t7*xt - _t162*(_hc2[3]*_t252 + _hc2[57] - _t162*(_hc2[38] - _hc2[4]*_t162) - _t341) + (0.3e1 / 0.16e2)*_t238*_t311*_t5*_t7*xt - _t338 - _t342);
#endif

  const double f = _hc2[0] + _t14*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t14*_t27;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t14*_t29;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t14*_t31;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t14*my_piecewise5(_t15, _hc4[4]*(_t24 * _t24 * _t24 * _t24), _t16, -229.88522834471996*_t17*_t32 + 186.07840861391998*_t18*_t32 - 43.553059025280007*_t19*_t32 + 73.477446052200008*_t32, _hc5[4]*(_t26 * _t26 * _t26 * _t26));
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t23*_t35 + _t34;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = _t27*_t35;
  out[6] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = _t29*_t35;
  out[7] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da3 = _t31*_t35;
  out[8] = d4f_dxt_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t23*_t40 + _t39;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = _t27*_t40;
  out[10] = d3f_dxt2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da2 = _t29*_t40;
  out[11] = d4f_dxt2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t23*_t46 + _t45;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da = _t27*_t46;
  out[13] = d4f_dxt3_da;
  const double d4f_dxt4 = _t23*((0.1e1 / 0.144e3)*_hc3[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI) - _t53) + _t53;
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t23*_t61 + _t60;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da = _t27*_t61;
  out[16] = d2f_dz_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da2 = _t29*_t61;
  out[17] = d3f_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da3 = _t31*_t61;
  out[18] = d4f_dz_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t23*_t68 + _t67;
  out[19] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da = _t27*_t68;
  out[20] = d3f_dz_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da2 = _t29*_t68;
  out[21] = d4f_dz_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t23*_t74 + _t73;
  out[22] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_da = _t27*_t74;
  out[23] = d4f_dz_dxt2_da;
  const double d4f_dz_dxt3 = _t23*((0.1e1 / 0.24e2)*_hc3[8]*_t41 - _t78) + _t78;
  out[24] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t23*_t88 + _t87;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da = _t27*_t88;
  out[26] = d3f_dz2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da2 = _t29*_t88;
  out[27] = d4f_dz2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t23*_t97 + _t96;
  out[28] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_da = _t27*_t97;
  out[29] = d4f_dz2_dxt_da;
  const double d4f_dz2_dxt2 = _t104 + _t23*((0.1e1 / 0.12e2)*_hc3[11]*_t36*_t37 - _t104);
  out[30] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t123 + _t124*_t23;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_da = _t124*_t27;
  out[32] = d4f_dz3_da;
  const double d4f_dz3_dxt = _t136 + _t23*((0.1e1 / 0.6e1)*_hc3[13]*_t1*_t2 - _t136);
  out[33] = d4f_dz3_dxt;
  const double d4f_dz4 = _t153 + _t23*(_hc3[14] - _t153);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[35] - _t158 + _t159*_t23;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = _t159*_t27;
  out[36] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = _t159*_t29;
  out[37] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = _t159*_t31;
  out[38] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t157 + _t160 + _t161 - _t163 + _t164*_t23;
  out[39] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = _t164*_t27;
  out[40] = d3f_drs_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_da2 = _t164*_t29;
  out[41] = d4f_drs_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t165 - _t167 + _t169 - _t170 + _t172*_t23;
  out[42] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_da = _t172*_t27;
  out[43] = d4f_drs_dxt2_da;
  const double d4f_drs_dxt3 = _t174 - _t175 + _t178 - _t179 + _t23*((0.1e1 / 0.24e2)*_hc3[18]*_t41 - _t174 + _t175 - _t178 + _t179);
  out[44] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[45] - _t183 + _t184 - _t186 + _t187*_t23;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_da = _t187*_t27;
  out[46] = d3f_drs_dz_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_da2 = _t187*_t29;
  out[47] = d4f_drs_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t182 - _t185 + _t188 + _t189 + _t190 - _t193 + _t194 - _t195 + _t196*_t23;
  out[48] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_da = _t196*_t27;
  out[49] = d4f_drs_dz_dxt_da;
  const double d4f_drs_dz_dxt2 = _t197 + _t199 - _t201 + _t202 - _t203 + _t204 - _t205 - _t206 + _t23*(_hc3[21]*_t171 - _t197 - _t199 + _t201 - _t202 + _t203 - _t204 + _t205 + _t206);
  out[50] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[51] - _t208 + _t209 + _t210 - _t213 + _t214 - _t216 + _t218 - _t220 + _t221*_t23;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_da = _t221*_t27;
  out[52] = d4f_drs_dz2_da;
  const double d4f_drs_dz2_dxt = _t229 + _t23*((0.1e1 / 0.6e1)*_hc3[23]*_t1*_t2 - _t229);
  out[53] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t23*(_hc3[24] - _t237) + _t237;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[55] + _t23*_t249 + _t242 - _t244 - _t248;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = _t249*_t27;
  out[56] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = _t249*_t29;
  out[57] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t23*_t257 + _t241 - _t243 - _t247 + _t250 + _t251 + _t253 - _t254 - _t256;
  out[58] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_da = _t257*_t27;
  out[59] = d4f_drs2_dxt_da;
  const double d4f_drs2_dxt2 = _t23*(_hc3[27]*_t171 - _t258 - _t260 + _t261 - _t263 - _t264 + _t265 + _t266 + _t267) + _t258 + _t260 - _t261 + _t263 + _t264 - _t265 - _t266 - _t267;
  out[60] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[61] + _t23*_t285 + _t270 - _t272 + _t273 + _t275 - _t277 - _t279 - _t284;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_da = _t27*_t285;
  out[62] = d4f_drs2_dz_da;
  const double d4f_drs2_dz_dxt = _t23*(_hc3[29]*_t3 - _t269 + _t271 - _t274 + _t276 + _t278 + _t283 - _t286 - _t287 - _t288 - _t291 + _t292 - _t293 + _t294 - _t295 + _t296 + _t297) + _t269 - _t271 + _t274 - _t276 - _t278 - _t283 + _t286 + _t287 + _t288 + _t291 - _t292 + _t293 - _t294 + _t295 - _t296 - _t297;
  out[63] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t23*(_hc3[30] - _t301) + _t301;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t23*_t320 - _t319;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = _t27*_t320;
  out[66] = d4f_drs3_da;
  const double d4f_drs3_dxt = _t23*(_hc3[32]*_t3 + _t325) - _t325;
  out[67] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _t23*(_hc3[33] + _t330) - _t330;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[69] + _t23*(-_hc2[69] + _hc3[34] - _t331 + _t332 - _t333 + _t334 + _t335 - _t336 + _t339 - _t340 + _t343 + _t344) + _t331 - _t332 + _t333 - _t334 - _t335 + _t336 - _t339 + _t340 - _t343 - _t344;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_fab0(const xc_func_type *p, double z, double *out) {
  const mgga_c_r2scanl_params *params = (const mgga_c_r2scanl_params *)(p->params);

  const double _t1 = (0.1e1 / (z));
  const double _t2 = _t1*params->pc07_a;
  const double _t3 = exp(-_t2);
  const double _t4 = params->pc07_a - z;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*params->pc07_a;
  const double _t7 = exp(-_t6);
  const double _t8 = _t3 + _t7;
  const double _t9 = pow(_t8, -params->pc07_b);
  const double _t10 = _t7 + 0.1e1;
  const double _t11 = pow(_t10, params->pc07_b);
  const double _t12 = exp(-_t2*params->pc07_b);
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (z * z));
  const double _t16 = (0.1e1 / (_t4 * _t4));
  const double _t17 = _t7*params->pc07_a;
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / (_t10));
  const double _t20 = _t14*params->pc07_b;
  const double _t21 = _t19*_t20;
  const double _t22 = -_t15*_t3*params->pc07_a + _t18;
  const double _t23 = -_t22;
  const double _t24 = (0.1e1 / (_t8));
  const double _t25 = _t20*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (z * z * z));
  const double _t27 = _t20*params->pc07_a;
  const double _t28 = ((params->pc07_a) * (params->pc07_a));
  const double _t29 = ((params->pc07_b) * (params->pc07_b));
  const double _t30 = (0.1e1 / (z * z * z * z));
  const double _t31 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t32 = _t17*_t31;
  const double _t33 = 0.2e1*_t32;
  const double _t34 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t35 = (0.1e1 / (_t10 * _t10));
  const double _t36 = exp(-0.2e1*_t6);
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t20*_t28;
  const double _t40 = pow(_t8, -params->pc07_b - 0.2e1);
  const double _t41 = (_t23 * _t23);
  const double _t42 = _t15*_t16;
  const double _t43 = _t28*_t7;
  const double _t44 = _t14*_t29;
  const double _t45 = _t19*_t44;
  const double _t46 = _t43*_t45;
  const double _t47 = _t23*_t44;
  const double _t48 = _t15*params->pc07_a;
  const double _t49 = _t24*_t48;
  const double _t50 = (0.1e1 / (_t8 * _t8));
  const double _t51 = _t20*_t50;
  const double _t52 = _t22*_t23;
  const double _t53 = _t3*params->pc07_a;
  const double _t54 = _t26*_t53;
  const double _t55 = _t28*_t3;
  const double _t56 = _t30*_t55;
  const double _t57 = _t34*_t43;
  const double _t58 = -_t33 - 0.2e1*_t54 + _t56 + _t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = pow(z, -0.5e1);
  const double _t60 = _t28*_t44;
  const double _t61 = 0.6e1*_t60;
  const double _t62 = ((params->pc07_a) * (params->pc07_a) * (params->pc07_a));
  const double _t63 = ((params->pc07_b) * (params->pc07_b) * (params->pc07_b));
  const double _t64 = pow(z, -0.6e1);
  const double _t65 = _t17*_t34;
  const double _t66 = 0.6e1*_t65;
  const double _t67 = pow(_t4, -0.6e1);
  const double _t68 = _t62*_t7;
  const double _t69 = _t67*_t68;
  const double _t70 = pow(_t4, -0.5e1);
  const double _t71 = _t62*_t67;
  const double _t72 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t73 = exp(-0.3e1*_t6);
  const double _t74 = _t72*_t73;
  const double _t75 = _t20*_t74;
  const double _t76 = _t14*_t63;
  const double _t77 = _t62*_t76;
  const double _t78 = _t67*_t77;
  const double _t79 = _t74*_t78;
  const double _t80 = _t37*_t44;
  const double _t81 = _t13*_t63;
  const double _t82 = pow(_t8, -params->pc07_b - 0.3e1);
  const double _t83 = (_t23 * _t23 * _t23);
  const double _t84 = _t82*_t83;
  const double _t85 = (_t22 * _t22 * _t22);
  const double _t86 = _t15*_t31;
  const double _t87 = _t38*_t62;
  const double _t88 = 0.3e1*_t76;
  const double _t89 = _t19*_t68;
  const double _t90 = _t30*_t89;
  const double _t91 = _t16*_t90;
  const double _t92 = _t40*_t41;
  const double _t93 = pow(_t10, params->pc07_b - 0.1e1);
  const double _t94 = _t1*params->pc07_b;
  const double _t95 = exp(-params->pc07_a*(_t5 + _t94));
  const double _t96 = _t16*_t93*_t95*params->pc07_a;
  const double _t97 = _t63*_t96;
  const double _t98 = _t28*_t30;
  const double _t99 = _t23*_t24;
  const double _t100 = _t88*_t99;
  const double _t101 = -0.2e1*_t15*_t53 + 0.2e1*_t18;
  const double _t102 = 0.3e1*_t57;
  const double _t103 = _t24*_t47;
  const double _t104 = _t103*_t19;
  const double _t105 = _t28*_t38;
  const double _t106 = _t44*_t50;
  const double _t107 = _t106*_t52;
  const double _t108 = 0.3e1*_t58;
  const double _t109 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t110 = _t109*_t52;
  const double _t111 = _t110*_t20;
  const double _t112 = _t22*_t51;
  const double _t113 = 0.2e1*_t58;
  const double _t114 = -_t58;
  const double _t115 = _t23*_t51;
  const double _t116 = _t55*_t59;
  const double _t117 = 0.6e1*_t116 - 0.6e1*_t28*_t7*_t70 - 0.6e1*_t3*_t30*params->pc07_a - _t3*_t62*_t64 + _t66 + _t69;
  const double _t118 = -_t117;
  const double _t119 = -0.4e1*_t32 - 0.4e1*_t54 + 0.2e1*_t56 + 0.2e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = 0.24e2*_t59;
  const double _t121 = ((params->pc07_a) * (params->pc07_a) * (params->pc07_a) * (params->pc07_a));
  const double _t122 = _t121/pow(z, 0.8e1);
  const double _t123 = ((params->pc07_b) * (params->pc07_b) * (params->pc07_b) * (params->pc07_b));
  const double _t124 = _t123*_t14;
  const double _t125 = 0.36e2*_t64;
  const double _t126 = 0.12e2/pow(z, 0.7e1);
  const double _t127 = 0.24e2*_t70;
  const double _t128 = _t127*_t17;
  const double _t129 = _t121/pow(_t4, 0.8e1);
  const double _t130 = _t129*_t7;
  const double _t131 = 0.36e2*_t67;
  const double _t132 = _t131*_t37;
  const double _t133 = _t131*_t43;
  const double _t134 = pow(_t4, -0.7e1);
  const double _t135 = _t134*_t62;
  const double _t136 = _t20*_t37;
  const double _t137 = 0.36e2*_t135;
  const double _t138 = 0.12e2*_t134;
  const double _t139 = _t138*_t68;
  const double _t140 = _t129*exp(-0.4e1*_t6)/(_t10 * _t10 * _t10 * _t10);
  const double _t141 = 0.7e1*_t129;
  const double _t142 = _t44*_t74;
  const double _t143 = 0.6e1*_t76;
  const double _t144 = pow(_t8, -params->pc07_b - 0.4e1);
  const double _t145 = _t144*_t81;
  const double _t146 = _t123*_t13;
  const double _t147 = 0.24e2*_t30;
  const double _t148 = _t15*_t45;
  const double _t149 = 0.12e2*_t44;
  const double _t150 = _t149*_t26;
  const double _t151 = _t34*_t89;
  const double _t152 = _t15*_t80;
  const double _t153 = _t120*_t76;
  const double _t154 = 0.12e2*_t76;
  const double _t155 = 0.12e2*_t38*_t77;
  const double _t156 = _t15*_t37;
  const double _t157 = _t121*_t67;
  const double _t158 = _t15*_t157;
  const double _t159 = 0.6e1*_t30;
  const double _t160 = _t121*_t159*_t76;
  const double _t161 = _t19*_t7;
  const double _t162 = _t154*_t157;
  const double _t163 = 0.4e1*_t124;
  const double _t164 = _t163*_t64;
  const double _t165 = _t124*_t38;
  const double _t166 = _t163*_t74;
  const double _t167 = _t26*params->pc07_a;
  const double _t168 = 0.12e2*_t92;
  const double _t169 = _t81*_t82;
  const double _t170 = 0.4e1*_t48;
  const double _t171 = 0.6e1*_t92;
  const double _t172 = _t63*_t93*_t95;
  const double _t173 = 0.4e1*_t82*_t97;
  const double _t174 = _t171*_t28*_t34;
  const double _t175 = pow(_t10, params->pc07_b - 0.2e1)*_t174*exp(-params->pc07_a*(0.2e1*_t5 + _t94));
  const double _t176 = _t28*_t99;
  const double _t177 = _t62*_t99;
  const double _t178 = _t13*_t29;
  const double _t179 = _t144*_t178*_t85;
  const double _t180 = -0.3e1*_t15*_t3*params->pc07_a + 0.3e1*_t18;
  const double _t181 = _t145*_t83;
  const double _t182 = _t169*_t41;
  const double _t183 = _t101*_t170;
  const double _t184 = 0.24e2*_t104;
  const double _t185 = _t127*_t37;
  const double _t186 = _t103*_t71;
  const double _t187 = 0.12e2*_t99;
  const double _t188 = _t101*_t41;
  const double _t189 = 0.12e2*_t107;
  const double _t190 = 0.24e2*_t19*_t43*_t76*_t99;
  const double _t191 = _t15*_t99;
  const double _t192 = _t143*_t98;
  const double _t193 = _t50*_t52;
  const double _t194 = _t24*_t58;
  const double _t195 = _t149*_t194;
  const double _t196 = -_t119;
  const double _t197 = _t19*_t32;
  const double _t198 = 0.6e1*_t57;
  const double _t199 = _t105*_t143;
  const double _t200 = _t110*_t44;
  const double _t201 = _t154*_t19*_t42*_t43;
  const double _t202 = _t106*_t58;
  const double _t203 = 0.8e1*_t202*_t22;
  const double _t204 = _t23*_t50*_t76;
  const double _t205 = _t170*_t204;
  const double _t206 = _t106*_t23;
  const double _t207 = _t114*_t206;
  const double _t208 = _t118*_t24*_t44;
  const double _t209 = _t18*_t19;
  const double _t210 = 0.4e1*_t209;
  const double _t211 = _t101*_t109;
  const double _t212 = _t20*_t211;
  const double _t213 = _t211*_t47;
  const double _t214 = _t204*_t210;
#endif

  const double f = _t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t12*_t15*_t9*params->pc07_a*params->pc07_b - _t18*_t21 - _t23*_t25;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t11*_t12*_t16*_t19*_t23*_t24*_t29*_t7*_t9*params->pc07_a + _t11*_t12*_t19*_t28*_t34*_t7*_t9*params->pc07_b + _t11*_t12*_t28*_t29*_t30*_t9 + _t11*_t12*_t28*_t29*_t34*_t35*_t36*_t9 + _t11*_t12*_t29*_t40*_t41 - _t21*_t33 - _t25*_t58 - 0.2e1*_t26*_t27 - _t38*_t39 - 0.2e1*_t42*_t46 - 0.2e1*_t47*_t49 - _t51*_t52;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t100*_t105 - _t100*_t98 + _t101*_t11*_t12*_t29*_t41*_t82 - _t101*_t111 - _t102*_t104 - 0.3e1*_t107*_t48 - _t108*_t44*_t49 + _t11*_t119*_t12*_t23*_t29*_t50*_t9 + 0.6e1*_t11*_t12*_t15*_t16*_t19*_t23*_t24*_t28*_t63*_t7*_t9 + 0.3e1*_t11*_t12*_t15*_t19*_t29*_t34*_t62*_t7*_t9 + 0.3e1*_t11*_t12*_t15*_t34*_t35*_t36*_t62*_t63*_t9 + 0.3e1*_t11*_t12*_t15*_t40*_t41*_t63*params->pc07_a + 0.3e1*_t11*_t12*_t16*_t19*_t22*_t23*_t29*_t50*_t7*_t9*params->pc07_a + 0.3e1*_t11*_t12*_t16*_t19*_t24*_t29*_t58*_t7*_t9*params->pc07_a + 0.6e1*_t11*_t12*_t16*_t19*_t26*_t28*_t29*_t7*_t9 + 0.6e1*_t11*_t12*_t19*_t23*_t24*_t29*_t31*_t7*_t9*params->pc07_a + 0.6e1*_t11*_t12*_t19*_t28*_t7*_t70*_t9*params->pc07_b + 0.6e1*_t11*_t12*_t23*_t24*_t26*_t29*_t9*params->pc07_a + 0.3e1*_t11*_t12*_t23*_t24*_t28*_t29*_t34*_t35*_t36*_t9 + _t11*_t12*_t23*_t29*_t50*_t58*_t9 + 0.6e1*_t11*_t12*_t28*_t29*_t35*_t36*_t70*_t9 + 0.3e1*_t11*_t12*_t29*_t62*_t67*_t72*_t73*_t9 + _t11*_t12*_t29*_t82*_t85 + 0.6e1*_t11*_t12*_t30*_t9*params->pc07_a*params->pc07_b + 0.3e1*_t11*_t12*_t35*_t36*_t62*_t67*_t9*params->pc07_b + _t11*_t12*_t62*_t63*_t64*_t9 - _t112*_t113 - _t114*_t115 - _t118*_t25 - 0.3e1*_t15*_t44*_t87 - _t21*_t66 - _t21*_t69 - 0.6e1*_t37*_t39*_t70 - 0.6e1*_t46*_t86 - _t59*_t61 - 0.2e1*_t71*_t75 - 0.3e1*_t71*_t80 - _t79 - _t81*_t84 - _t88*_t91 - 0.3e1*_t92*_t97;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t101*_t179 - _t101*_t180*_t20*_t52/(_t8 * _t8 * _t8 * _t8) - _t101*_t181 + _t101*_t200*_t210 - _t103*_t147*params->pc07_a + 0.4e1*_t104*_t69 + 0.6e1*_t105*_t107 + _t106*(_t58 * _t58) - _t107*_t19*_t198 - _t108*_t114*_t51 - _t108*_t212*_t22 - _t111*_t196 - 0.3e1*_t112*_t118 + _t113*_t200 + _t114*_t182 - 0.2e1*_t114*_t212*_t23 - _t115*_t117 + 0.2e1*_t118*_t206 + _t119*_t200 + _t119*_t202 + _t119*_t205 + 0.2e1*_t119*_t213 - _t119*_t214 - _t120*_t27 + _t121*_t159*_t165 - _t121*_t16*_t161*_t164 + _t122*_t124 - _t123*_t168*_t28*_t42*_t93*_t95 + _t123*_t175 + 0.4e1*_t123*_t84*_t96 + _t124*_t140 + _t124*_t187*_t91 + _t125*_t60 - _t126*_t77 + _t127*_t15*_t45*_t68 - _t127*_t152*_t62 + _t127*_t156*_t77 - _t128*_t21 - 0.18e2*_t129*_t142 + _t129*_t143*_t74 + 0.12e2*_t129*_t75 + _t130*_t21 - _t132*_t39 + _t132*_t60 + _t133*_t21 - 0.24e2*_t135*_t75 + _t136*_t137 - _t136*_t141 + _t137*_t142 - _t137*_t80 - _t138*_t74*_t77 - _t139*_t21 - _t140*_t143 - 0.6e1*_t140*_t20 + 0.11e2*_t140*_t44 + _t141*_t80 - 0.8e1*_t142*_t158 + _t144*_t146*(_t23 * _t23 * _t23 * _t23) + _t144*_t178*_t180*_t188 + _t145*(_t22 * _t22 * _t22 * _t22) - _t146*_t170*_t84 + _t146*_t171*_t98 - _t147*_t16*_t46 - 0.4e1*_t148*_t157*_t7 - 0.24e2*_t148*_t57 + _t15*_t162*_t74 - 0.12e2*_t15*_t165*_t177 - _t150*_t151 + _t150*_t87 - _t151*_t154*_t191 + 0.12e2*_t152*_t157 + _t153*_t16*_t89 + _t153*_t176 - _t154*_t31*_t90 + _t155*_t191 - _t155*_t26 - _t156*_t162 - _t158*_t166 - _t16*_t190*_t26 + _t160*_t161*_t34 - _t160*_t38 - _t164*_t177 + _t166*_t71*_t99 - _t167*_t168*_t81 + _t167*_t189 + _t167*_t195 - _t168*_t172*_t31*params->pc07_a + _t169*_t170*_t85 - _t170*_t207 - _t170*_t208 + _t172*_t174 - _t173*_t188 - _t173*_t85 - _t175*_t63 - _t176*_t185*_t76 + 0.2e1*_t178*_t196*_t41*_t82 + _t179*_t180 - _t180*_t181 + _t182*_t183 + _t182*_t196 + _t182*(-_t102 + 0.6e1*_t26*_t3*params->pc07_a + 0.6e1*_t31*_t7*params->pc07_a - 0.3e1*_t56) - _t183*_t200 - _t184*_t43*_t70 + _t184*_t65 + _t185*_t60*_t99 - 0.12e2*_t186*_t37 + 0.8e1*_t186*_t74 + _t187*_t37*_t78 - _t187*_t79 + _t189*_t197 + _t190*_t86 - _t192*_t193 - _t192*_t194 - _t193*_t199 + _t193*_t201 - _t194*_t198*_t45 - _t194*_t199 + _t194*_t201 + _t194*_t38*_t61 + _t195*_t197 + _t203*_t209 - _t203*_t48 + _t205*_t58 + _t206*(-0.12e2*_t116 + 0.12e2*_t28*_t7*_t70 + 0.12e2*_t3*_t30*params->pc07_a + 0.2e1*_t3*_t62*_t64 - 0.12e2*_t65 - 0.2e1*_t69) + _t207*_t210 + _t208*_t210 + _t213*_t58 - _t214*_t58 - _t25*(-_t120*_t53 + _t122*_t3 + _t125*_t55 - _t126*_t3*_t62 - _t128 + _t130 + _t133 - _t139) + 0.24e2*_t26*_t31*_t46;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_fab(const xc_func_type *p, double z, double *out) {
  const mgga_c_r2scanl_params *params = (const mgga_c_r2scanl_params *)(p->params);

  const double _t1 = (0.39e2 / 0.40e2)*params->pc07_a;
  const double _t2 = (0.1e1 / 0.40e2)*params->pc07_a;
  const double _t3 = _t2 > z;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = _t1 > _t4;
  const double _t6 = z <= _t2;
  const double _t7 = z >= _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = my_piecewise3(_t5, my_piecewise3(_t3, 0, 0.1e1), 0);
#endif
  double _hc0[5];
  pc07_fab0(p, my_piecewise3(_t5, _t4, _t1), _hc0);

  const double f = my_piecewise5(_t6, 0, _t7, 0.1e1, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t6, 0, _t7, 0, _hc0[1]*_t8);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t6, 0, _t7, 0, _hc0[2]*(_t8 * _t8));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise5(_t6, 0, _t7, 0, _hc0[3]*(_t8 * _t8 * _t8));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise5(_t6, 0, _t7, 0, _hc0[4]*(_t8 * _t8 * _t8 * _t8));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_Delta(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (x * x);
  const double _t5 = (0.1e1 / 0.5184e4)*_t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / 0.2916e4)*_t3;
  const double _t7 = (0.1e1 / 0.2592e4)*_t3;
  const double _t8 = _t7*x;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.1e1 / 0.729e3)*_t3;
#endif

  const double f = (0.1e1 / 0.5832e4)*_t3*(u * u) + (0.1e1 / 0.17496e5)*_t3*(x * x * x * x) - _t5*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_t5 + _t6*u;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _t6;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4374e4)*_t1*_t2*(x * x * x) - _t8*u;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_t8;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.1458e4)*_t1*_t2*_t4 - _t7*u;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_t7;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t9*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _t9;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_f_W(const xc_func_type *p, double x, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = (0.5e1 / 0.72e2)*_t1*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_GE4(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_Delta(p, x, u, _hc0);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.324e3)*_t1;
#endif

  const double f = _hc0[0] + (0.5e1 / 0.648e3)*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1] + _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2];
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5] + _t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[6];
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9] + _t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _hc0[10];
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14];
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_S(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[5];
  pc07_f_W(p, x, _hc0);
  double _hc1[15];
  pc07_Delta(p, x, u, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = sqrt(_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc1[1]) * (_hc1[1]));
  const double _t10 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t11 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t12 = _t10*_t11;
  const double _t13 = _t1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[1]*_hc1[2];
  const double _t15 = 0.3e1*_t12;
  const double _t16 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t17 = 0.3e1*_t13;
  const double _t18 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t19 = 0.3e1*_t18;
  const double _t20 = pow(_t2, -0.6e1);
  const double _t21 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t22 = _t16*_t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t24 = ((_hc1[2]) * (_hc1[2]));
  const double _t25 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t26 = 0.15e2*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = _t1*_t27;
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = -_hc1[0]*_hc1[5]*_t3 + _t29;
  const double _t31 = -_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[0]*_t3;
  const double _t33 = _t10*_t31;
  const double _t34 = _t32*_t33;
  const double _t35 = _hc1[6]*_t32;
  const double _t36 = _hc1[5]*_t3;
  const double _t37 = _hc1[1]*_t36;
  const double _t38 = _hc0[1]*_t27;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = 0.2e1*_hc1[1];
  const double _t41 = _t35 + _t37 - _t39*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t3*_t9;
  const double _t43 = _t10*_t41;
  const double _t44 = _t32*_t43;
  const double _t45 = 0.2e1*_hc1[2];
  const double _t46 = 0.2e1*_t9;
  const double _t47 = -0.2e1*_hc1[1]*_hc1[6]*_t3 - _hc1[2]*_hc1[5]*_t3 + _t38*_t46 + _t39*_t45;
  const double _t48 = -_t47;
  const double _t49 = 0.6e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = 0.3e1*_hc1[2];
  const double _t51 = 0.3e1*_t3;
  const double _t52 = _t51*_t9;
  const double _t53 = _t10*_t32;
  const double _t54 = _hc1[1]*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t10*_t30;
  const double _t56 = _hc1[9]*_t32;
  const double _t57 = ((_hc1[5]) * (_hc1[5]));
  const double _t58 = _t3*_t57;
  const double _t59 = 0.4e1*_t39;
  const double _t60 = ((_hc0[1]) * (_hc0[1]));
  const double _t61 = _t11*_t60;
  const double _t62 = _t1*_t61;
  const double _t63 = -_hc0[2]*_t28 - _hc1[5]*_t59 + _t56 + _t58 + 0.3e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t18*_t31;
  const double _t65 = _t30*_t64;
  const double _t66 = _hc1[1]*_t32;
  const double _t67 = -_t41;
  const double _t68 = _t10*_t63;
  const double _t69 = _t32*_t68;
  const double _t70 = _hc1[9]*_t3;
  const double _t71 = _hc1[1]*_t38;
  const double _t72 = 0.4e1*_hc1[5];
  const double _t73 = _hc0[2]*_t27;
  const double _t74 = _hc1[0]*_t73;
  const double _t75 = 0.6e1*_t61;
  const double _t76 = _hc1[0]*_t75;
  const double _t77 = _hc1[1]*_t70 + _hc1[1]*_t76 + _hc1[10]*_t32 + 0.2e1*_hc1[6]*_t36 - _hc1[6]*_t59 - _t40*_t74 - _t71*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _t18*_t41;
  const double _t79 = 0.6e1*_t66;
  const double _t80 = _t30*_t79;
  const double _t81 = 0.2e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc1[5]*_t32;
  const double _t83 = 0.3e1*_t29 - 0.3e1*_t82;
  const double _t84 = -_t63;
  const double _t85 = 0.2e1*_t55;
  const double _t86 = _hc1[0]*_t49;
  const double _t87 = 0.6e1*_t74;
  const double _t88 = pow(_t2, -0.5e1);
  const double _t89 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t88;
  const double _t90 = -0.9e1*_hc0[1]*_hc0[2]*_t1*_t11 - _hc1[0]*_hc1[12]*_t3 - 0.18e2*_hc1[0]*_hc1[5]*_t11*_t60 - 0.3e1*_hc1[5]*_hc1[9]*_t3 + _hc1[5]*_t87 + _hc1[9]*_t86 + 0.12e2*_t1*_t89 + _t49*_t57;
  const double _t91 = -_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t30*_t83;
  const double _t93 = _t25*_t31*_t92;
  const double _t94 = _t64*_t83;
  const double _t95 = 0.3e1*_t84;
  const double _t96 = _hc1[5]*_t38;
  const double _t97 = 0.12e2*_t73;
  const double _t98 = _hc1[0]*_hc1[9];
  const double _t99 = _hc1[0]*_hc1[5];
  const double _t100 = 0.36e2*_t61;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*_t8;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc1[2]*_t8 - _t13*_t9 + _t7*_t9;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -_hc1[0]*_t15*_t16 - _t14*_t17 + 0.3e1*_t14*_t7 + _t19*_t22;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = -((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t23*_t26/pow(_t2, 0.8e1) - 0.18e2*_hc1[0]*_hc1[2]*_t12*_t9 + 0.18e2*_hc1[2]*_t18*_t20*_t21*_t9 + 0.18e2*_t1*_t18*_t20*_t23 - _t15*_t23 - _t17*_t24 + 0.3e1*_t24*_t3*_t6;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t31*_t6;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_hc1[1]*_t34 + _t41*_t6;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = -_hc1[2]*_t34 + 0.3e1*_t1*_t11*_t18*_t31*_t9 - _t33*_t42 - _t40*_t44 + _t48*_t6;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0.9e1*_hc1[0]*_t11*_t16*_t18*_t31 + 0.9e1*_hc1[1]*_hc1[2]*_t1*_t11*_t18*_t31 - _hc1[1]*_t3*_t33*_t50 + 0.9e1*_t1*_t11*_t18*_t41*_t9 - _t22*_t26*_t31 - _t43*_t52 - _t44*_t50 - 0.3e1*_t48*_t54 + _t6*(0.3e1*_hc1[2]*_hc1[6]*_t3 - _t14*_t49);
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t31*_t55 + _t6*_t63;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_hc1[1]*_t69 + _t33*_t67 + _t41*_t55 + _t6*_t77 - 0.3e1*_t65*_t66;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = -_hc1[2]*_t69 + 0.3e1*_t1*_t11*_t18*_t63*_t9 + 0.15e2*_t1*_t11*_t25*_t30*_t31*_t9 + _t10*_t30*_t48 + _t10*_t31*_t47 + 0.2e1*_t10*_t41*_t67 - _t32*_t50*_t65 - _t40*_t53*_t77 - _t42*_t68 - _t52*_t65 + _t6*(_hc1[1]*_hc1[10]*_t81 - _hc1[2]*_t38*_t72 + _hc1[2]*_t70 + _hc1[2]*_t76 + ((_hc1[6]) * (_hc1[6]))*_t81 - 0.8e1*_hc1[6]*_t71 - _t45*_t74 - _t46*_t73 + _t75*_t9) - _t64*_t67*_t79 - _t78*_t80;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t33*_t84 + _t6*_t91 + _t63*_t85 + _t65*_t83;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = -_t18*_t63*_t80 - _t33*_t77 + _t43*_t84 - _t54*_t91 + _t6*(0.18e2*_hc0[1]*_hc0[2]*_hc1[0]*_hc1[1]*_t11 - 0.24e2*_hc1[0]*_hc1[1]*_t89 + 0.18e2*_hc1[0]*_hc1[6]*_t11*_t60 + _hc1[1]*_hc1[12]*_t3 + 0.18e2*_hc1[1]*_hc1[5]*_t11*_t60 - 0.6e1*_hc1[1]*_hc1[5]*_t73 - _hc1[1]*_hc1[9]*_t49 + 0.3e1*_hc1[10]*_hc1[5]*_t3 - _hc1[10]*_t86 + 0.3e1*_hc1[6]*_hc1[9]*_t3 - _hc1[6]*_t87 - 0.12e2*_hc1[6]*_t96) - _t64*_t66*_t95 + _t65*(0.6e1*_hc0[1]*_hc1[0]*_hc1[1]*_t27 - 0.3e1*_t35 - 0.3e1*_t37) - 0.5e1*_t66*_t93 + 0.2e1*_t67*_t68 + _t67*_t94 + _t77*_t85 + _t78*_t92;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _t19*_t63*_t92 + _t33*_t90 + 0.3e1*_t55*_t91 + _t6*(0.60e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t1*_t20 + 0.72e2*_hc0[1]*_hc0[2]*_t11*_t99 + 0.9e1*((_hc0[2]) * (_hc0[2]))*_t1*_t11 - 0.72e2*_hc0[2]*_t1*_t60*_t88 + 0.4e1*_hc1[12]*_t36 - 0.8e1*_hc1[12]*_t39 + _hc1[14]*_t32 + ((_hc1[9]) * (_hc1[9]))*_t51 - 0.24e2*_hc1[9]*_t96 + _t100*_t57 + _t100*_t98 - _t57*_t97 - 0.96e2*_t89*_t99 - _t97*_t98) + _t65*(0.12e2*_hc0[1]*_hc1[0]*_hc1[5]*_t27 + 0.3e1*_hc0[2]*_t1*_t27 - 0.3e1*_t56 - 0.3e1*_t58 - 0.9e1*_t62) + _t68*_t95 + 0.2e1*_t84*_t94 + _t93*(0.5e1*_t29 - 0.5e1*_t82);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_B(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.10e2 / 0.81e2)*_t1;
#endif

  const double f = -0.5e1 / 0.81e2*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_z(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_S(p, x, u, _hc0);
  double _hc1[5];
  pc07_f_W(p, x, _hc1);
  double _hc2[15];
  pc07_GE4(p, x, u, _hc2);
  double _hc3[15];
  pc07_B(p, x, u, _hc3);
  double _hc4[15];
  pc07_Delta(p, x, u, _hc4);
  const double _t1 = 0.2e1*_hc3[0];
  const double _t2 = _hc3[0] + _hc4[0];
  const double _t3 = 0.2e1*_hc1[0];
  const double _t4 = ((_hc4[0]) * (_hc4[0]));
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = ((_hc3[0]) * (_hc3[0])) + _hc4[0]*_t1 + _t2*_t3 + _t4*_t8;
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _hc0[0]*_hc1[0] + _hc2[0];
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t15 = _t12*_t14;
  const double _t16 = _hc0[1]*_t9;
  const double _t17 = 0.2e1*_hc4[0];
  const double _t18 = _hc3[1] + _hc4[1];
  const double _t19 = _t17*_t8;
  const double _t20 = _hc3[1]*_t1 + _hc3[1]*_t17 + _hc4[1]*_t1 + _hc4[1]*_t19 + _t18*_t3;
  const double _t21 = (0.1e1 / (_t11 * _t11));
  const double _t22 = _t10*_t21;
  const double _t23 = _hc0[1]*_hc1[0];
  const double _t24 = -_hc2[1] - _t23;
  const double _t25 = _t24*_t9;
  const double _t26 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _t12*_t9;
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t29 = ((_hc0[1]) * (_hc0[1]));
  const double _t30 = _t28*_t29;
  const double _t31 = 0.2e1*_t30;
  const double _t32 = _hc0[1]*_t15;
  const double _t33 = 0.2e1*_t20;
  const double _t34 = _hc0[2]*_hc1[0];
  const double _t35 = -_hc2[2] - _t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t14*_t21;
  const double _t38 = _t25*_t37;
  const double _t39 = 0.2e1*_hc0[1];
  const double _t40 = _t22*_t24;
  const double _t41 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t42 = _t10*_t41;
  const double _t43 = -_hc0[1]*_t3 - 0.2e1*_hc2[1];
  const double _t44 = _t25*_t43;
  const double _t45 = 0.4e1*_hc3[1];
  const double _t46 = ((_hc4[1]) * (_hc4[1]));
  const double _t47 = 0.2e1*_t8;
  const double _t48 = 0.2e1*((_hc3[1]) * (_hc3[1])) + _hc4[1]*_t45 + _hc4[2]*_t1 + _hc4[2]*_t19 + _hc4[2]*_t3 + _t46*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = 0.6e1*_hc4[2];
  const double _t50 = _t49*_t8;
  const double _t51 = _hc3[1]*_t49 + _hc4[1]*_t50;
  const double _t52 = _hc0[2]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = 0.6e1*_t53;
  const double _t55 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t56 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t57 = _t55*_t56;
  const double _t58 = 0.6e1*_t27;
  const double _t59 = _t15*_t20;
  const double _t60 = 0.3e1*_hc0[2];
  const double _t61 = -_hc0[3]*_hc1[0] - _hc2[3];
  const double _t62 = _t12*_t20;
  const double _t63 = 0.6e1*_t30;
  const double _t64 = 0.3e1*_t35;
  const double _t65 = _t16*_t37;
  const double _t66 = _t21*_t25;
  const double _t67 = _t20*_t22;
  const double _t68 = _t20*_t24;
  const double _t69 = _hc0[1]*_t37;
  const double _t70 = 0.6e1*_t69;
  const double _t71 = -_hc0[2]*_t3 - 0.2e1*_hc2[2];
  const double _t72 = _t25*_t42;
  const double _t73 = _t35*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t42*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.2e1*_t74;
  const double _t76 = _t14*_t41;
  const double _t77 = _t44*_t76;
  const double _t78 = 0.3e1*_t48;
  const double _t79 = _t24*_t74;
  const double _t80 = 0.3e1*_t20;
  const double _t81 = -0.3e1*_hc2[1] - 0.3e1*_t23;
  const double _t82 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t83 = _t10*_t82;
  const double _t84 = _t44*_t83;
  const double _t85 = 0.6e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = 0.4e1*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _t28*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.24e2/pow(_hc0[0], 0.5e1);
  const double _t89 = _t27*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t28*_t58;
  const double _t91 = _t29*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t27*_t91;
  const double _t93 = 0.4e1*_hc0[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[1]*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = 0.24e2*_t52;
  const double _t96 = 0.24e2*_t57;
  const double _t97 = 0.4e1*_t61;
  const double _t98 = _hc0[2]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc0[1]*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.12e2*_t30;
  const double _t101 = _t21*_t73;
  const double _t102 = 0.12e2*_t69;
  const double _t103 = _t20*_t35;
  const double _t104 = 0.12e2*_t68;
  const double _t105 = -_hc0[3]*_t3 - 0.2e1*_hc2[3];
  const double _t106 = _t21*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t74*_t9;
  const double _t108 = _t42*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t64*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t43*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t110*_t16;
  const double _t112 = _t25*_t71;
  const double _t113 = 0.4e1*_hc0[1];
  const double _t114 = _t41*_t44;
  const double _t115 = 0.6e1*_t48;
  const double _t116 = 0.4e1*_t68;
  const double _t117 = _t12*_t48;
  const double _t118 = _hc0[1]*_t110;
  const double _t119 = -0.3e1*_hc2[2] - 0.3e1*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t43*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _t120*_t83;
  const double _t122 = 0.2e1*_t81;
  const double _t123 = _t44*_t81;
  const double _t124 = _t14*_t82;
  const double _t125 = _t123*_t124;
  const double _t126 = _t10/pow(_t11, 0.5e1);
  const double _t127 = _t126*(-0.4e1*_hc2[1] - 0.4e1*_t23);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = _hc0[0]*_hc1[1];
  const double _t129 = _hc0[5]*_hc1[0];
  const double _t130 = -_hc2[5] - _t128 - _t129;
  const double _t131 = _hc3[5] + _hc4[5];
  const double _t132 = 0.2e1*_hc1[1];
  const double _t133 = _t4*_t6;
  const double _t134 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t135 = _t134*_t4;
  const double _t136 = _t135*_t7;
  const double _t137 = _hc3[5]*_t1 + _hc3[5]*_t17 + _hc4[5]*_t1 + _hc4[5]*_t19 + _t131*_t3 + _t132*_t133 - _t132*_t136 + _t132*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t138 = 0.2e1*_hc0[5];
  const double _t139 = _hc0[5]*_t15;
  const double _t140 = _hc0[5]*_t37;
  const double _t141 = _hc0[1]*_hc1[1];
  const double _t142 = _hc0[6]*_hc1[0];
  const double _t143 = -_hc2[6] - _t141 - _t142;
  const double _t144 = _t130*_t16;
  const double _t145 = _t130*_t22;
  const double _t146 = _t130*_t9;
  const double _t147 = _t137*_t15;
  const double _t148 = _t137*_t22;
  const double _t149 = 0.2e1*_hc3[1];
  const double _t150 = 0.2e1*_hc3[5];
  const double _t151 = _hc4[1]*_t6;
  const double _t152 = 0.4e1*_hc1[1];
  const double _t153 = _hc4[0]*_t152;
  const double _t154 = _hc4[5]*_t47;
  const double _t155 = _t134*_t7;
  const double _t156 = _t153*_t155;
  const double _t157 = _hc3[5]*_t149 + _hc4[1]*_t150 + _hc4[1]*_t154 - _hc4[1]*_t156 + _hc4[5]*_t149 + _hc4[6]*_t1 + _hc4[6]*_t19 + _hc4[6]*_t3 + _t132*_t18 + _t151*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = 0.4e1*_hc0[6];
  const double _t159 = _t27*_t28;
  const double _t160 = _t138*_t159;
  const double _t161 = _hc0[5]*_t91;
  const double _t162 = 0.2e1*_hc0[6];
  const double _t163 = _hc0[5]*_t28;
  const double _t164 = 0.4e1*_t163;
  const double _t165 = _t140*_t9;
  const double _t166 = _hc0[2]*_hc1[1];
  const double _t167 = -_hc0[7]*_hc1[0] - _hc2[7] - _t166;
  const double _t168 = 0.2e1*_t143;
  const double _t169 = _t146*_t37;
  const double _t170 = _t140*_t24;
  const double _t171 = _t146*_t21;
  const double _t172 = _hc0[5]*_t76;
  const double _t173 = _t130*_t33;
  const double _t174 = _t144*_t76;
  const double _t175 = 0.2e1*_t174;
  const double _t176 = _t146*_t83;
  const double _t177 = _t12*_t137;
  const double _t178 = _t137*_t24;
  const double _t179 = _t178*_t37;
  const double _t180 = 0.2e1*_t157;
  const double _t181 = _hc4[2]*_t6;
  const double _t182 = _t46*_t6;
  const double _t183 = 0.4e1*_t8;
  const double _t184 = _hc4[6]*_t183;
  const double _t185 = _t46*_t7;
  const double _t186 = _t134*_t185;
  const double _t187 = _hc4[1]*_t184 + _hc4[2]*_t132 + _hc4[2]*_t150 + _hc4[2]*_t154 - _hc4[2]*_t156 + _hc4[6]*_t45 + _t152*_t182 - _t152*_t186 + _t153*_t181;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _hc0[6]*_t90;
  const double _t189 = _hc0[5]*_t53*_t55;
  const double _t190 = 0.18e2*_t189;
  const double _t191 = 0.18e2*_hc0[6];
  const double _t192 = 0.3e1*_hc0[7];
  const double _t193 = 0.12e2*_t94;
  const double _t194 = _hc0[6]*_t28;
  const double _t195 = 0.6e1*_t62;
  const double _t196 = _hc0[5]*_t52;
  const double _t197 = 0.18e2*_t161;
  const double _t198 = _hc0[6]*_t37;
  const double _t199 = 0.6e1*_t21;
  const double _t200 = _t16*_t163;
  const double _t201 = 0.12e2*_t99;
  const double _t202 = 0.6e1*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = 0.12e2*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _hc4[2]*_t203;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _hc4[1]*_t155;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = 0.3e1*_t167;
  const double _t207 = _t143*_t9;
  const double _t208 = _t37*_t60;
  const double _t209 = _t140*_t20;
  const double _t210 = 0.6e1*_t198;
  const double _t211 = _t21*_t63;
  const double _t212 = _hc0[1]*_t163;
  const double _t213 = _t21*_t212;
  const double _t214 = _t110*_t138;
  const double _t215 = 0.3e1*_hc0[6];
  const double _t216 = _t143*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _t130*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = 0.6e1*_t212;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t219 = _t146*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = 0.3e1*_t143;
  const double _t221 = _t220*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = _t110*_t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t172*_t43;
  const double _t224 = _t146*_t41;
  const double _t225 = _t224*_t43;
  const double _t226 = 0.3e1*_t217;
  const double _t227 = _t119*_t176;
  const double _t228 = _t176*_t81;
  const double _t229 = 0.2e1*_t228;
  const double _t230 = _t124*_t144;
  const double _t231 = _t130*_t78;
  const double _t232 = _t127*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t233 = 0.6e1*_t177;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t234 = _hc0[1]*_t233;
  const double _t235 = _t137*_t69;
  const double _t236 = _t15*_t157;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = _t137*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t238 = _t12*_t157;
  const double _t239 = 0.3e1*_t178;
  const double _t240 = _t157*_t22;
  const double _t241 = 0.3e1*_t187;
  const double _t242 = 0.3e1*_t157;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t243 = ((_hc0[5]) * (_hc0[5]));
  const double _t244 = _t243*_t28;
  const double _t245 = 0.2e1*_t244;
  const double _t246 = 0.2e1*_t140;
  const double _t247 = _hc0[0]*_hc1[2];
  const double _t248 = _hc0[9]*_hc1[0];
  const double _t249 = -_hc0[5]*_t132 - _hc2[9] - _t247 - _t248;
  const double _t250 = -_hc0[5]*_t3 - 0.2e1*_hc2[5] - 0.2e1*_t128;
  const double _t251 = 0.2e1*_t147;
  const double _t252 = 0.2e1*_t148;
  const double _t253 = 0.4e1*_hc3[5];
  const double _t254 = _hc3[9] + _hc4[9];
  const double _t255 = 0.2e1*_hc1[2];
  const double _t256 = 0.8e1*_hc1[1];
  const double _t257 = _hc4[0]*_hc4[5];
  const double _t258 = _t257*_t6;
  const double _t259 = ((_hc1[1]) * (_hc1[1]));
  const double _t260 = _t134*_t259;
  const double _t261 = ((_hc4[5]) * (_hc4[5]));
  const double _t262 = _t155*_t256;
  const double _t263 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t264 = _t263*_t4;
  const double _t265 = _t264*_t7;
  const double _t266 = 0.2e1*((_hc3[5]) * (_hc3[5])) + _hc3[9]*_t1 + _hc3[9]*_t17 + _hc4[5]*_t253 + _hc4[9]*_t1 + _hc4[9]*_t19 + _t131*_t152 + _t133*_t255 - _t136*_t255 + _t2*_t255 + _t254*_t3 + _t256*_t258 - _t257*_t262 + 0.6e1*_t259*_t265 - 0.8e1*_t260*_t4 + _t261*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t267 = 0.2e1*_hc0[9];
  const double _t268 = _hc0[5]*_t159;
  const double _t269 = _t243*_t55;
  const double _t270 = _hc0[9]*_t15;
  const double _t271 = _t12*_t244;
  const double _t272 = _hc0[9]*_t37;
  const double _t273 = _t144*_t21;
  const double _t274 = _hc0[1]*_hc1[2];
  const double _t275 = -_hc0[10]*_hc1[0] - _hc0[6]*_t132 - _hc2[10] - _t274;
  const double _t276 = _t22*_t249;
  const double _t277 = _t249*_t9;
  const double _t278 = _t250*_t42;
  const double _t279 = _t278*_t9;
  const double _t280 = -_hc0[6]*_t3 - 0.2e1*_hc2[6] - 0.2e1*_t141;
  const double _t281 = _t250*_t76;
  const double _t282 = _t176*_t250;
  const double _t283 = _hc0[1]*_t177;
  const double _t284 = _t37*_t39;
  const double _t285 = _t130*_t137;
  const double _t286 = _t15*_t266;
  const double _t287 = _t22*_t266;
  const double _t288 = 0.2e1*_hc3[9];
  const double _t289 = _hc4[0]*_t6;
  const double _t290 = _hc4[6]*_t289;
  const double _t291 = _hc4[5]*_t256;
  const double _t292 = 0.4e1*_hc1[2];
  const double _t293 = _hc4[0]*_t292;
  const double _t294 = 0.16e2*_t260;
  const double _t295 = _hc4[0]*_t294;
  const double _t296 = _hc4[9]*_t47;
  const double _t297 = _hc4[0]*_hc4[6];
  const double _t298 = _hc4[0]*_hc4[1];
  const double _t299 = _t259*_t263;
  const double _t300 = 0.12e2*_t299;
  const double _t301 = _t300*_t7;
  const double _t302 = _hc3[9]*_t149 + _hc4[1]*_t288 - _hc4[1]*_t295 + _hc4[1]*_t296 + _hc4[10]*_t1 + _hc4[10]*_t19 + _hc4[10]*_t3 + _hc4[5]*_t184 + _hc4[6]*_t152 + _hc4[6]*_t253 + _hc4[9]*_t149 + _t151*_t291 + _t151*_t293 + _t18*_t255 - _t205*_t291 - _t205*_t293 + _t256*_t290 - _t262*_t297 + _t298*_t301;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t303 = 0.4e1*_t159;
  const double _t304 = 0.2e1*_hc0[10];
  const double _t305 = _hc0[9]*_t28;
  const double _t306 = 0.4e1*_t305;
  const double _t307 = _hc0[6]*_t163;
  const double _t308 = 0.8e1*_t307;
  const double _t309 = _t158*_t37;
  const double _t310 = _t200*_t21;
  const double _t311 = 0.8e1*_t194;
  const double _t312 = 0.4e1*_t196;
  const double _t313 = _t21*_t244;
  const double _t314 = 0.12e2*_t171;
  const double _t315 = 0.2e1*_t275;
  const double _t316 = 0.4e1*_t143;
  const double _t317 = _t21*_t277;
  const double _t318 = 0.8e1*_t212;
  const double _t319 = _t21*_t318;
  const double _t320 = _t138*_t146;
  const double _t321 = _t249*_t33;
  const double _t322 = _t144*_t163*_t41;
  const double _t323 = _t280*_t42;
  const double _t324 = _t168*_t9;
  const double _t325 = 0.2e1*_t249;
  const double _t326 = _t16*_t281;
  const double _t327 = _t146*_t281;
  const double _t328 = _t224*_t250;
  const double _t329 = _hc0[1]*_t281;
  const double _t330 = _t130*_t48;
  const double _t331 = _t250*_t83;
  const double _t332 = _t331*_t81;
  const double _t333 = _t232*_t250;
  const double _t334 = 0.12e2*_t177;
  const double _t335 = 0.2e1*_t285;
  const double _t336 = 0.4e1*_t285;
  const double _t337 = _t137*_t74;
  const double _t338 = 0.4e1*_t157;
  const double _t339 = _t130*_t69;
  const double _t340 = 0.2e1*_t187;
  const double _t341 = _t130*_t74;
  const double _t342 = _t12*_t266;
  const double _t343 = 0.2e1*_t302;
  const double _t344 = _hc1[1]*_t151;
  const double _t345 = 0.16e2*_hc4[6];
  const double _t346 = _hc1[1]*_t205;
  const double _t347 = _hc4[2]*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t348 = _hc0[5]*_t90;
  const double _t349 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t350 = _t349*_t55;
  const double _t351 = 0.3e1*_t169;
  const double _t352 = 0.3e1*_hc1[2];
  const double _t353 = 0.3e1*_hc1[1];
  const double _t354 = -_hc0[12]*_hc1[0] - _hc0[5]*_t352 - _hc0[9]*_t353 - _hc2[12];
  const double _t355 = 0.6e1*_t244;
  const double _t356 = 0.3e1*_t249;
  const double _t357 = _t172*_t250;
  const double _t358 = 0.3e1*_t146;
  const double _t359 = -_hc0[5]*_t152 - _hc0[9]*_t3 - 0.2e1*_hc2[9] - 0.2e1*_t247;
  const double _t360 = 0.2e1*_t277;
  const double _t361 = -0.3e1*_hc2[5] - 0.3e1*_t128 - 0.3e1*_t129;
  const double _t362 = 0.3e1*_t147;
  const double _t363 = 0.6e1*_t140;
  const double _t364 = 0.3e1*_t148;
  const double _t365 = 0.3e1*_t285;
  const double _t366 = 0.3e1*_t266;
  const double _t367 = 0.6e1*_hc3[5];
  const double _t368 = 0.6e1*_hc3[9];
  const double _t369 = 0.6e1*_hc1[1];
  const double _t370 = 0.6e1*_hc1[2];
  const double _t371 = 0.12e2*_hc4[9];
  const double _t372 = _hc1[1]*_t289;
  const double _t373 = 0.12e2*_hc1[2];
  const double _t374 = _t261*_t6;
  const double _t375 = 0.24e2*_t135;
  const double _t376 = _hc1[1]*_hc1[2];
  const double _t377 = 0.48e2*_t260;
  const double _t378 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t379 = _hc4[5]*_t85;
  const double _t380 = _hc4[0]*_t155;
  const double _t381 = _hc1[1]*_t380;
  const double _t382 = _t155*_t373;
  const double _t383 = _t261*_t7;
  const double _t384 = _t134*_t383;
  const double _t385 = 0.18e2*_t265;
  const double _t386 = 0.36e2*_t7;
  const double _t387 = _t299*_t386;
  const double _t388 = pow(_t5, -0.5e1);
  const double _t389 = _t388*_t4;
  const double _t390 = _t378*_t7;
  const double _t391 = _hc3[9]*_t367 + _hc4[12]*_t1 + _hc4[12]*_t19 + _hc4[12]*_t3 + _hc4[5]*_t368 + _hc4[9]*_t367 + _hc4[9]*_t379 + _t131*_t370 + _t203*_t374 - _t203*_t384 + _t254*_t369 - _t257*_t377 - _t257*_t382 + _t257*_t387 + _t258*_t373 + 0.36e2*_t264*_t378 + _t371*_t372 - _t371*_t381 - _t375*_t376 + _t376*_t385 - 0.24e2*_t389*_t390;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t392 = _t269*_t27;
  const double _t393 = _hc0[9]*_t163;
  const double _t394 = 0.6e1*_hc0[9];
  const double _t395 = _t21*_t355;
  const double _t396 = 0.18e2*_t269;
  const double _t397 = 0.6e1*_t249;
  const double _t398 = _t140*_t249;
  const double _t399 = 0.3e1*_t277;
  const double _t400 = _t359*_t42;
  const double _t401 = _hc0[5]*_t124;
  const double _t402 = _t331*_t361;
  const double _t403 = _t176*_t361;
  const double _t404 = _t250*_t361;
  const double _t405 = 0.12e2*_t285;
  const double _t406 = _t137*_t278;
  const double _t407 = _t130*_t278;
  const double _t408 = 0.3e1*_t302;
  const double _t409 = _hc4[10]*_t203;
  const double _t410 = _hc1[1]*_hc4[5];
  const double _t411 = _t410*_t6;
  const double _t412 = 0.24e2*_hc4[6];
  const double _t413 = 0.48e2*_t298;
  const double _t414 = _t134*_t376;
  const double _t415 = _hc4[1]*_hc4[5];
  const double _t416 = _t263*_t378;
  const double _t417 = _t155*_t410;
  const double _t418 = _t263*_t376;
  const double _t419 = _t388*_t390;
  const double _t420 = 0.4e1*_hc0[12];
  const double _t421 = 0.24e2*_t393;
  const double _t422 = 0.24e2*_t350;
  const double _t423 = 0.4e1*_t354;
  const double _t424 = 0.12e2*_t244;
  const double _t425 = 0.4e1*_t146;
  const double _t426 = 0.12e2*_t266;
  const double _t427 = 0.4e1*_t391;
  const double _t428 = 0.8e1*_hc4[12];
  const double _t429 = 0.16e2*_hc4[12];
  const double _t430 = 0.48e2*_hc4[9];
  const double _t431 = 0.24e2*_hc1[2];
  const double _t432 = 0.192e3*_t257;
  const double _t433 = 0.96e2*_t260;
  const double _t434 = _hc4[0]*_hc4[9];
  const double _t435 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t436 = ((_hc1[2]) * (_hc1[2]));
  const double _t437 = _hc1[2]*_t259;
  const double _t438 = 0.144e3*_t7;
  const double _t439 = 0.72e2*_t299;
#endif

  const double f = _t13*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t13*_t20 - _t15*_t16 + _t22*_t25;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = -_hc0[2]*_t26 + _t13*_t48 + _t27*_t31 - _t32*_t33 + _t33*_t40 + _t35*_t36 - _t38*_t39 + _t42*_t44;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -0.3e1*_hc0[1]*_t77 - _hc0[3]*_t26 + _t13*_t51 - _t32*_t78 + _t36*_t61 - _t38*_t60 + _t40*_t78 + _t52*_t54 - _t57*_t58 - _t59*_t60 + _t62*_t63 + _t63*_t66 - _t64*_t65 + _t64*_t67 - _t68*_t70 + _t71*_t72 + _t73*_t75 + _t79*_t80 + _t81*_t84;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t89 + ((_hc0[2]) * (_hc0[2]))*_t90 - _hc0[2]*_t115*_t15 - 0.6e1*_hc0[2]*_t77 - 0.36e2*_hc0[2]*_t92 + 0.8e1*_hc0[3]*_t87 - _hc0[4]*_t26 + ((_hc4[2]) * (_hc4[2]))*_t13*_t85 + _t100*_t101 + _t100*_t114 + _t100*_t117 - _t102*_t103 - _t102*_t24*_t48 + 0.8e1*_t103*_t74 - _t104*_t118 - _t104*_t98 + _t105*_t72 + 0.24e2*_t106*_t68 + 0.3e1*_t107*_t61 + _t108*_t109 + _t108*_t116 + _t109*_t121 - 0.8e1*_t111*_t35 - _t112*_t113*_t76 + _t112*_t122*_t83 - _t113*_t125 + _t115*_t22*_t35 + _t115*_t79 + _t116*_t121 + _t119*_t84 + _t123*_t127 - _t32*_t86 + _t36*(-_hc0[4]*_hc1[0] - _hc2[4]) - _t38*_t93 + _t40*_t86 - _t59*_t93 - _t62*_t96 - _t65*_t97 - _t66*_t96 + _t67*_t97 - 0.6e1*_t73*_t98 + _t94*_t95 + _t95*_t99;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t26 + _t13*_t137 + _t130*_t36;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_hc0[1]*_t147 - _hc0[6]*_t26 + _t13*_t157 + _t138*_t87 - _t139*_t20 - _t140*_t25 + _t143*_t36 - _t144*_t37 + _t145*_t20 + _t146*_t74 + _t148*_t24;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = -_hc0[2]*_t147 + _hc0[2]*_t160 - _hc0[2]*_t169 - _hc0[7]*_t26 + _t107*_t168 + _t108*_t146 + _t120*_t176 + _t13*_t187 - _t139*_t48 + _t145*_t48 + _t148*_t35 + _t158*_t87 - _t161*_t58 - _t162*_t38 - _t162*_t59 + _t164*_t94 + _t164*_t99 - _t165*_t35 + _t167*_t36 - _t168*_t65 + _t168*_t67 - _t170*_t33 + _t171*_t31 - _t172*_t44 - _t173*_t69 + _t173*_t74 - _t175*_t43 + _t177*_t31 + _t178*_t74 - _t179*_t39 - _t180*_t32 + _t180*_t40;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc0[2]*_t188 - _hc0[2]*_t190 - _hc0[3]*_t147 + _hc0[3]*_t160 - _hc0[3]*_t169 - _hc0[5]*_t125 + _hc0[5]*_t56*_t89 - _hc0[6]*_t15*_t78 + _hc0[7]*_t28*_t54 - _hc0[8]*_t26 + _t104*_t213 + _t105*_t219 + _t107*_t206 + _t108*_t178 + _t108*_t221 + _t108*_t226 - _t109*_t198 - 0.6e1*_t111*_t143 - _t112*_t172 + _t114*_t218 + _t115*_t12*_t212 - 0.6e1*_t118*_t217 - _t118*_t239 - 0.3e1*_t120*_t230 + _t120*_t232 + _t121*_t178 + _t121*_t221 + _t121*_t226 + _t13*(_hc4[6]*_t50 + _t151*_t204 - _t204*_t205) - _t139*_t51 + _t143*_t22*_t78 + _t144*_t199*_t52 + _t145*_t51 + _t148*_t61 - _t157*_t24*_t70 - _t165*_t61 - _t170*_t78 - 0.6e1*_t171*_t57 - 0.3e1*_t174*_t71 + _t178*_t211 - _t179*_t60 - _t191*_t92 - _t192*_t38 - _t192*_t59 + _t193*_t194 + _t194*_t201 + _t195*_t196 + _t196*_t202 - _t197*_t62 - _t197*_t66 + _t199*_t200*_t35 - _t206*_t65 + _t206*_t67 - _t207*_t208 + _t207*_t211 - _t208*_t217 - _t209*_t64 - _t210*_t68 + _t211*_t217 - _t214*_t73 - _t215*_t77 - _t216*_t70 + 0.6e1*_t216*_t74 - _t222*_t60 - 0.3e1*_t223*_t68 + _t225*_t63 + _t227*_t43 + _t229*_t71 - _t231*_t69 + _t231*_t74 - _t233*_t57 + _t234*_t52 - _t235*_t64 - _t236*_t60 + _t237*_t35 + _t238*_t63 + _t240*_t64 - _t241*_t32 + _t241*_t40 + _t242*_t79 + _t36*(-_hc0[3]*_hc1[1] - _hc0[8]*_hc1[0] - _hc2[8]);
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[5]*_t251 - _hc0[9]*_t26 + _t13*_t266 + _t130*_t252 - _t146*_t246 + _t219*_t250 + _t245*_t27 + _t249*_t36;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_hc0[1]*_t286 - _hc0[10]*_t26 + _t13*_t302 + _t130*_t237 - _t138*_t222 - _t139*_t180 - _t140*_t173 + _t143*_t279 - _t144*_t281 + _t145*_t180 - _t147*_t162 + _t148*_t168 + _t158*_t268 - _t162*_t169 + _t164*_t273 + _t164*_t283 - _t165*_t168 - _t178*_t246 - _t20*_t270 + _t20*_t276 + _t217*_t278 + _t219*_t280 + _t24*_t287 + _t245*_t66 - _t249*_t65 - _t25*_t272 + _t267*_t87 - _t269*_t54 + _t271*_t33 + _t275*_t36 + _t277*_t74 + _t282*_t81 - _t284*_t285;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0.4e1*_hc0[10]*_t87 - _hc0[11]*_t26 + _hc0[2]*_t159*_t267 - _hc0[2]*_t269*_t58 - _hc0[2]*_t286 - _hc0[2]*_t327 + _hc0[5]*_hc0[7]*_t303 + ((_hc0[6]) * (_hc0[6]))*_t303 - 0.24e2*_hc0[6]*_t189 - 0.2e1*_hc0[7]*_t169 - _hc0[7]*_t251 - _hc0[9]*_t58*_t91 - _hc0[9]*_t77 + _t101*_t245 + _t106*_t336 + _t107*_t315 + _t108*_t277 + _t108*_t335 - _t111*_t325 + _t114*_t245 + _t116*_t313 + _t117*_t245 - _t118*_t336 - _t120*_t124*_t320 + _t121*_t277 + _t121*_t335 - _t122*_t230*_t250 + _t13*(_hc4[0]*_hc4[2]*_t301 + _hc4[1]*_hc4[10]*_t183 + _hc4[10]*_t45 + _hc4[2]*_t255 + _hc4[2]*_t288 - _hc4[2]*_t295 + _hc4[2]*_t296 + ((_hc4[6]) * (_hc4[6]))*_t183 + _t181*_t291 + _t181*_t293 + _t182*_t292 + _t185*_t300 - _t186*_t292 - _t291*_t347 - _t293*_t347 - _t294*_t46 + _t344*_t345 - _t345*_t346) - _t137*_t246*_t35 - _t139*_t340 + _t143*_t278*_t33 + 0.8e1*_t143*_t310 + _t145*_t340 - _t158*_t179 - _t158*_t222 - _t158*_t236 - _t161*_t314 - _t161*_t334 - 0.2e1*_t165*_t167 + _t167*_t252 + _t167*_t279 - _t168*_t326 - _t170*_t338 + _t171*_t312 + _t173*_t323 - _t173*_t329 + _t173*_t332 - _t175*_t280 + _t177*_t312 - _t178*_t214 + _t178*_t319 - _t193*_t269 - _t201*_t269 - _t207*_t309 - _t209*_t316 - 0.4e1*_t217*_t223 - _t217*_t309 + _t217*_t319 + _t219*(-_hc0[7]*_t3 - 0.2e1*_hc2[7] - 0.2e1*_t166) - _t223*_t316*_t9 + _t227*_t250 + _t229*_t280 - _t235*_t316 + _t238*_t318 - _t24*_t266*_t284 - _t24*_t272*_t33 + _t240*_t316 + _t243*_t29*_t89 - _t246*_t330 + _t266*_t79 - _t270*_t48 - _t272*_t73 + _t273*_t311 + _t276*_t48 - _t277*_t98 + _t278*_t330 + _t283*_t311 + _t287*_t35 - _t304*_t38 - _t304*_t59 + _t306*_t94 + _t306*_t99 + _t308*_t62 + _t308*_t66 + _t31*_t317 + _t31*_t328 + _t31*_t342 - _t315*_t65 + _t315*_t67 + _t316*_t337 - _t32*_t343 - _t320*_t71*_t76 - _t321*_t69 + _t321*_t74 + 0.8e1*_t322*_t43 + _t323*_t324 + _t324*_t332 + _t333*_t81 - _t335*_t98 - _t338*_t339 + _t338*_t341 + _t343*_t40 + _t36*(-_hc0[11]*_hc1[0] - _hc0[2]*_hc1[2] - _hc0[7]*_t132 - _hc2[11]);
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t26 + _hc0[9]*_t348 - _hc0[9]*_t351 - _hc0[9]*_t362 + _t13*_t391 - _t139*_t366 + _t145*_t366 - _t165*_t356 + _t171*_t355 + _t219*_t359 + _t233*_t244 + _t249*_t364 + _t278*_t360 + _t278*_t365 + _t282*_t361 - _t285*_t363 - _t350*_t58 + _t354*_t36 - _t357*_t358;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _hc0[10]*_t348 - _hc0[10]*_t351 - _hc0[10]*_t362 - _hc0[12]*_t38 - _hc0[12]*_t59 + 0.2e1*_hc0[12]*_t87 - _hc0[13]*_t26 + _hc0[9]*_t188 - _hc0[9]*_t190 - 0.3e1*_hc0[9]*_t222 + _t107*_t354 + _t13*(_hc4[1]*_hc4[12]*_t47 + _hc4[10]*_t367 + _hc4[10]*_t369 + _hc4[10]*_t379 + _hc4[12]*_t149 + _hc4[5]*_t151*_t373 + _hc4[6]*_hc4[9]*_t85 + _hc4[6]*_t368 + _hc4[6]*_t370 + _t289*_t409 + _t290*_t373 - _t297*_t377 - _t297*_t382 + _t297*_t387 + _t298*_t386*_t418 + 0.72e2*_t298*_t416 + _t344*_t371 - _t346*_t371 - _t377*_t415 - _t380*_t409 - _t382*_t415 + _t387*_t415 + _t411*_t412 - _t412*_t417 - _t413*_t414 - _t413*_t419) - _t130*_t157*_t363 - _t137*_t143*_t363 - _t139*_t408 + _t145*_t408 + _t163*_t394*_t66 - 0.3e1*_t165*_t275 - _t170*_t366 - _t172*_t280*_t358 - _t174*_t359 + _t178*_t395 - _t191*_t392 - _t195*_t350 + _t195*_t393 - _t202*_t350 + _t207*_t395 + _t207*_t400 + _t207*_t402 - _t210*_t285 + _t213*_t405 - _t215*_t277*_t37 - _t215*_t286 - _t215*_t327 + _t217*_t395 + _t217*_t400 + _t217*_t402 + _t218*_t342 + _t219*(-_hc0[10]*_t3 - _hc0[6]*_t152 - 0.2e1*_hc2[10] - 0.2e1*_t274) + _t220*_t287 + _t220*_t406 - _t221*_t272 - _t221*_t357 - 0.6e1*_t223*_t285 - _t223*_t399 + _t225*_t355 - _t226*_t272 - _t226*_t357 + _t228*_t359 - _t230*_t404 + _t234*_t305 - _t235*_t356 + _t238*_t355 - _t239*_t272 - _t242*_t270 + _t242*_t276 + _t242*_t407 + 0.6e1*_t250*_t322 - _t250*_t358*_t401*_t81 + _t273*_t28*_t394 - _t273*_t396 + _t275*_t364 + _t278*_t321 + _t279*_t315 + _t280*_t403 + _t282*(-0.3e1*_hc2[6] - 0.3e1*_t141 - 0.3e1*_t142) - _t283*_t396 + _t307*_t314 + _t307*_t334 + _t310*_t397 - _t32*_t391 + _t323*_t360 + _t323*_t365 - _t325*_t326 - _t329*_t365 + _t332*_t360 + _t332*_t365 + _t333*_t361 + _t337*_t356 - _t339*_t366 + _t341*_t366 + _t349*_t53*_t88 - _t354*_t65 + _t354*_t67 + _t36*(-_hc0[10]*_t353 - _hc0[13]*_hc1[0] - _hc0[6]*_t352 - _hc2[13]) + _t391*_t40 - _t398*_t80;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = 0.8e1*_hc0[12]*_t268 - _hc0[14]*_t26 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t89 + ((_hc0[9]) * (_hc0[9]))*_t90 - 0.36e2*_hc0[9]*_t392 + _t126*_t146*_t404*(-0.4e1*_hc2[5] - 0.4e1*_t128 - 0.4e1*_t129) + _t13*(_hc1[1]*_t428 + _hc3[5]*_t428 + 0.6e1*((_hc3[9]) * (_hc3[9])) + _hc3[9]*_t371 + _hc4[14]*_t1 + _hc4[14]*_t19 + _hc4[14]*_t3 + _hc4[5]*_t428*_t8 + ((_hc4[9]) * (_hc4[9]))*_t85 + _hc4[9]*_t289*_t431 - _t155*_t431*_t434 + _t254*_t373 + 0.288e3*_t257*_t416 + _t257*_t418*_t438 - _t261*_t433 + 0.216e3*_t264*_t437 + _t372*_t429 + _t374*_t431 - _t375*_t436 - _t381*_t429 + _t383*_t439 - _t384*_t431 + _t385*_t436 - 0.192e3*_t389*_t435 - _t389*_t437*_t438 + 0.120e3*_t4*_t435*_t7/pow(_t5, 0.6e1) + _t411*_t430 - _t414*_t432 - _t417*_t430 - _t419*_t432 - _t433*_t434 + _t434*_t439*_t7) - _t130*_t140*_t426 - 0.12e2*_t137*_t398 - _t139*_t427 + _t145*_t427 - _t147*_t420 + _t148*_t423 - _t165*_t423 - _t169*_t420 + _t171*_t421 - _t171*_t422 - _t172*_t359*_t425 + _t177*_t421 - _t177*_t422 + _t219*(-_hc0[12]*_t3 - _hc0[5]*_t370 - _hc0[9]*_t369 - 0.2e1*_hc2[12]) + 0.8e1*_t249*_t406 + 0.6e1*_t266*_t407 + _t271*_t426 - 0.6e1*_t272*_t277 - _t272*_t405 - 0.8e1*_t277*_t357 + 0.3e1*_t279*_t354 + _t282*(-_hc0[5]*_t369 - 0.3e1*_hc2[9] - 0.3e1*_t247 - 0.3e1*_t248) + 0.24e2*_t285*_t313 - _t286*_t394 + _t287*_t397 + _t317*_t424 - _t327*_t394 + _t328*_t424 + _t336*_t400 + _t336*_t402 - _t357*_t405 + 0.2e1*_t359*_t403 + _t36*(-_hc0[12]*_t152 - _hc0[14]*_hc1[0] - _hc0[9]*_t370 - _hc2[14]) + _t399*_t400 + _t399*_t402 - _t401*_t404*_t425;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_alpha(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_z(p, x, u, _hc0);
  double _hc1[5];
  pc07_fab(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = 0.2e1*_hc1[1];
  const double _t4 = _hc0[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = 0.6e1*_hc1[1];
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = 0.3e1*_hc1[2];
  const double _t9 = _hc0[0]*_hc1[3];
  const double _t10 = 0.3e1*_t4;
  const double _t11 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = 0.8e1*_hc1[1];
  const double _t13 = _hc0[1]*_hc0[3];
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t15 = 0.4e1*_hc1[3];
  const double _t16 = ((_hc0[2]) * (_hc0[2]));
  const double _t17 = _hc0[0]*_hc1[4];
  const double _t18 = 0.4e1*_t4;
  const double _t19 = _hc1[2]*_t2;
  const double _t20 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = 0.4e1*_hc1[1];
  const double _t23 = _hc0[6]*_t22;
  const double _t24 = _hc0[2]*_hc0[5];
  const double _t25 = 0.2e1*_t4;
  const double _t26 = _hc0[6]*_t25;
  const double _t27 = _hc0[5]*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc0[6]*_t5;
  const double _t29 = _hc0[3]*_hc0[5];
  const double _t30 = _hc0[6]*_t10;
  const double _t31 = _hc1[2]*_t21;
  const double _t32 = 0.9e1*_t31;
  const double _t33 = 0.9e1*_hc0[6];
  const double _t34 = _hc0[5]*_t7;
  const double _t35 = _t21*_t9;
  const double _t36 = 0.3e1*_t35;
  const double _t37 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[1]*_hc0[9];
  const double _t40 = _hc0[1]*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_hc0[10];
  const double _t42 = _hc0[2]*_hc0[9];
  const double _t43 = _hc0[5]*_hc0[7];
  const double _t44 = ((_hc0[6]) * (_hc0[6]));
  const double _t45 = _hc0[9]*_t2;
  const double _t46 = _hc0[2]*_t38;
  const double _t47 = _t2*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[5]*_t5;
  const double _t49 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t50 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc0[1]*_hc0[12];
  const double _t52 = _hc0[1]*_t49;
  const double _t53 = _hc1[2]*_t38;
  const double _t54 = _t38*_t9;
  const double _t55 = _hc0[12]*_hc0[5];
  const double _t56 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t57 = ((_hc0[9]) * (_hc0[9]));
#endif

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1]*_hc1[0] + _hc0[1]*_t1;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2]*_hc1[0] + _hc0[2]*_t1 + _t2*_t3 + _t2*_t4;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = _hc0[2]*_t11 + _hc0[2]*_t6 + _hc0[3]*_hc1[0] + _hc0[3]*_t1 + _t7*_t8 + _t7*_t9;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0.18e2*_hc0[2]*_t19 + 0.6e1*_hc0[2]*_t20 + _hc0[4]*_hc1[0] + _hc0[4]*_t1 + _t10*_t16 + _t12*_t13 + _t13*_t18 + _t14*_t15 + _t14*_t17 + _t16*_t5;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5]*_hc1[0] + _hc0[5]*_t1;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[6]*_hc1[0] + _hc0[6]*_t1 + _t21*_t3 + _t21*_t4;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = _hc0[1]*_t23 + _hc0[1]*_t26 + _hc0[7]*_hc1[0] + _hc0[7]*_t1 + _t24*_t3 + _t24*_t4 + _t27*_t8 + _t27*_t9;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc0[2]*_t28 + _hc0[2]*_t30 + _hc0[2]*_t32 + _hc0[2]*_t36 + _hc0[7]*_t11 + _hc0[7]*_t6 + _hc0[8]*_hc1[0] + _hc0[8]*_t1 + _t15*_t34 + _t17*_t34 + _t19*_t33 + _t20*_t37 + _t29*_t3 + _t29*_t4;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9]*_hc1[0] + _hc0[9]*_t1 + _t3*_t38 + _t38*_t4;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _hc0[10]*_hc1[0] + _hc0[10]*_t1 + _hc0[5]*_t23 + _hc0[5]*_t26 + _t3*_t39 + _t39*_t4 + _t40*_t8 + _t40*_t9;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = _hc0[11]*_hc1[0] + _hc0[11]*_t1 + 0.12e2*_hc0[6]*_t31 + 0.4e1*_hc0[6]*_t35 + _t15*_t47 + _t17*_t47 + _t22*_t41 + _t22*_t43 + _t22*_t44 + _t25*_t41 + _t25*_t43 + _t25*_t44 + _t3*_t42 + _t4*_t42 + _t45*_t8 + _t45*_t9 + _t46*_t8 + _t46*_t9;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12]*_hc1[0] + _hc0[12]*_t1 + _hc0[9]*_t48 + _hc0[9]*_t50 + _t49*_t8 + _t49*_t9;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _hc0[10]*_t48 + _hc0[10]*_t50 + _hc0[13]*_hc1[0] + _hc0[13]*_t1 + _hc0[9]*_t28 + _hc0[9]*_t30 + _hc0[9]*_t32 + _hc0[9]*_t36 + _t15*_t52 + _t17*_t52 + _t3*_t51 + _t33*_t53 + _t37*_t54 + _t4*_t51;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14]*_hc1[0] + _hc0[14]*_t1 + 0.18e2*_hc0[9]*_t53 + 0.6e1*_hc0[9]*_t54 + _t10*_t57 + _t12*_t55 + _t15*_t56 + _t17*_t56 + _t18*_t55 + _t5*_t57;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scanl_c_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double us0, double us1, double *out) {

  double _hc0[15];
  pc07_alpha(p, xs0, us0, _hc0);
  double _hc1[15];
  pc07_alpha(p, xs1, us1, _hc1);
  double _hc2[330];
  mgga_alpha_total_deorb_reg(p, z, xt, xs0, xs1, _hc0[0], _hc1[0], 0.001, _hc2);
  double _hc3[70];
  r2scan_c_f_a(p, rs, z, xt, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc2[5]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc1[1]) * (_hc1[1]));
  const double _t3 = ((_hc2[5]) * (_hc2[5]));
  const double _t4 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t6 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t7 = _t5*_t6;
  const double _t8 = 0.3e1*_hc3[2];
  const double _t9 = _t3*_t8;
  const double _t10 = _hc1[1]*_t9;
  const double _t11 = _hc3[2]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[1]*_t11;
  const double _t13 = 0.6e1*_hc3[3];
  const double _t14 = _t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc2[15]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc1[1]*_hc2[5];
  const double _t17 = _hc0[1]*_hc2[15];
  const double _t18 = _hc3[2]*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc1[2]*_hc2[5];
  const double _t20 = _hc3[3]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc1[3]*_hc2[5];
  const double _t22 = 0.3e1*_hc3[3];
  const double _t23 = _hc1[1]*_t3;
  const double _t24 = _hc1[2]*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = ((_hc0[1]) * (_hc0[1]));
  const double _t26 = ((_hc2[15]) * (_hc2[15]));
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[2]*_hc2[15];
  const double _t29 = _hc3[2]*_t28;
  const double _t30 = _hc3[3]*_t27;
  const double _t31 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t32 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
  const double _t33 = _t31*_t32;
  const double _t34 = _t26*_t8;
  const double _t35 = _hc0[1]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _hc0[3]*_hc2[15];
  const double _t37 = _hc3[2]*_t16;
  const double _t38 = _hc0[1]*_t26;
  const double _t39 = _hc0[2]*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc3[2]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t25*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc1[5]*_hc2[5] + _hc2[35];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc3[2]*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.2e1*_t11;
  const double _t46 = _hc1[1]*_t45;
  const double _t47 = _hc3[3]*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc3[4]*_t43;
  const double _t49 = 0.3e1*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc1[6]*_hc2[5];
  const double _t51 = _hc3[2]*_t50;
  const double _t52 = _t16*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc1[7]*_hc2[5];
  const double _t54 = _hc1[6]*_t23;
  const double _t55 = 0.2e1*_hc3[3];
  const double _t56 = _t17*_t47;
  const double _t57 = _t17*_t4;
  const double _t58 = _t16*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _hc1[9]*_hc2[5];
  const double _t60 = _hc2[55] + _t59;
  const double _t61 = (_t43 * _t43);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc3[2]*_t60;
  const double _t63 = 0.2e1*_t44;
  const double _t64 = _hc3[3]*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc3[3]*_t60;
  const double _t66 = _hc3[4]*_t61;
  const double _t67 = _hc1[10]*_hc2[5];
  const double _t68 = _t16*_t17;
  const double _t69 = 0.2e1*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = (_t43 * _t43 * _t43);
  const double _t71 = 0.2e1*_hc2[55] + 0.2e1*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _hc3[4]*_t70;
  const double _t73 = _hc1[12]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = _hc0[5]*_hc2[15] + _hc2[70];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = _hc3[2]*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc3[3]*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _hc3[4]*_t74;
  const double _t78 = 0.3e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc0[6]*_hc2[15];
  const double _t80 = _hc3[2]*_t79;
  const double _t81 = _t16*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _t17*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = 0.2e1*_t40;
  const double _t84 = _hc0[1]*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc2[15]*_t37;
  const double _t86 = _hc0[6]*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _t43*_t74;
  const double _t88 = _hc3[3]*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc2[5]*_t75;
  const double _t90 = 0.2e1*_t54;
  const double _t91 = _t48*_t74;
  const double _t92 = _hc2[15]*_t44;
  const double _t93 = 0.2e1*_t47;
  const double _t94 = _t16*_t74;
  const double _t95 = _t17*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _hc0[9]*_hc2[15];
  const double _t97 = _hc2[105] + _t96;
  const double _t98 = (_t74 * _t74);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc3[2]*_t97;
  const double _t100 = _hc3[3]*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _hc3[3]*_t97;
  const double _t102 = _hc3[4]*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = 0.2e1*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = 0.2e1*_t79;
  const double _t105 = _t48*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = (_t74 * _t74 * _t74);
  const double _t107 = 0.2e1*_hc2[105] + 0.2e1*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc3[4]*_t106;
  const double _t109 = _hc2[15]*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = _hc2[130]*_hc3[1];
  const double _t111 = _hc2[5]*_hc3[6];
  const double _t112 = _hc2[126]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.2e1*_hc3[2];
  const double _t114 = _hc2[5]*_t2;
  const double _t115 = _hc2[130]*_t114;
  const double _t116 = _hc2[126]*_hc3[3];
  const double _t117 = _hc1[1]*_hc2[130];
  const double _t118 = _hc3[2]*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = 0.3e1*_hc3[7];
  const double _t120 = _hc2[126]*_hc3[4];
  const double _t121 = 0.3e1*_t116;
  const double _t122 = _t22*_t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t123 = _hc2[136]*_hc3[1];
  const double _t124 = _hc2[15]*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc0[1]*_hc2[136];
  const double _t126 = _hc3[2]*_t125;
  const double _t127 = _hc3[7]*_t16;
  const double _t128 = _t116*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _hc1[2]*_hc2[130];
  const double _t130 = _hc3[2]*_t129;
  const double _t131 = _hc3[7]*_t19;
  const double _t132 = _t116*_t19;
  const double _t133 = _hc3[3]*_t125;
  const double _t134 = _hc3[8]*_t4;
  const double _t135 = _t115*_t55;
  const double _t136 = _t120*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = _hc2[15]*_t25;
  const double _t138 = _hc2[136]*_t137;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc0[2]*_hc2[136];
  const double _t140 = _hc3[2]*_t139;
  const double _t141 = _hc3[3]*_t117;
  const double _t142 = _hc3[8]*_t27;
  const double _t143 = _t138*_t55;
  const double _t144 = _t120*_t27;
  const double _t145 = _t22*_t26*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t146 = _hc1[5]*_hc2[130] + _hc2[146];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _hc3[2]*_t146;
  const double _t148 = _hc3[7]*_t43;
  const double _t149 = _t116*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _hc2[5]*_t112;
  const double _t151 = 0.2e1*_hc3[7];
  const double _t152 = _hc3[3]*_t146;
  const double _t153 = _hc3[8]*_t43;
  const double _t154 = _t120*_t43;
  const double _t155 = _hc1[6]*_hc2[130];
  const double _t156 = _hc3[2]*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _hc3[7]*_t17;
  const double _t158 = _t116*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = _t141*_t43;
  const double _t160 = _t133*_t43;
  const double _t161 = _t152*_t16;
  const double _t162 = _t153*_t16;
  const double _t163 = _t154*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = _hc1[9]*_hc2[130] + _hc2[156];
  const double _t165 = 0.2e1*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _hc3[2]*_t164;
  const double _t167 = _hc3[7]*_t60;
  const double _t168 = 0.2e1*_t148;
  const double _t169 = _t116*_t60;
  const double _t170 = _hc3[8]*_t61;
  const double _t171 = _t120*_t61;
  const double _t172 = _t152*_t17;
  const double _t173 = 0.3e1*_t60;
  const double _t174 = 0.3e1*_t43;
  const double _t175 = 0.3e1*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = _hc0[5]*_hc2[136] + _hc2[161];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _hc3[2]*_t176;
  const double _t178 = _hc3[7]*_t74;
  const double _t179 = _t116*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t180 = _hc3[3]*_t176;
  const double _t181 = _hc3[8]*_t74;
  const double _t182 = 0.2e1*_t76;
  const double _t183 = _t120*_t74;
  const double _t184 = _hc0[6]*_hc2[136];
  const double _t185 = _hc3[2]*_t184;
  const double _t186 = _t141*_t74;
  const double _t187 = _t133*_t74;
  const double _t188 = _t16*_t180;
  const double _t189 = _t16*_t181;
  const double _t190 = _t16*_t183;
  const double _t191 = _hc2[15]*_t112;
  const double _t192 = 0.2e1*_t86;
  const double _t193 = _t180*_t43;
  const double _t194 = _t152*_t74;
  const double _t195 = _t153*_t74;
  const double _t196 = _t154*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _hc0[9]*_hc2[136] + _hc2[176];
  const double _t198 = 0.2e1*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = _hc3[2]*_t197;
  const double _t200 = _hc3[7]*_t97;
  const double _t201 = _t116*_t97;
  const double _t202 = _hc3[8]*_t98;
  const double _t203 = _t120*_t98;
  const double _t204 = 0.2e1*_t178;
  const double _t205 = _t17*_t180;
  const double _t206 = 0.3e1*_t97;
  const double _t207 = 0.3e1*_t74;
  const double _t208 = 0.3e1*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t209 = _hc3[6] + _t112;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = _hc2[185]*_hc3[1];
  const double _t211 = _hc2[126]*_hc3[7];
  const double _t212 = _hc2[182]*_hc3[2];
  const double _t213 = _t118 + _t127 + _t128;
  const double _t214 = _t113*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = _hc2[126]*_hc3[8];
  const double _t216 = _hc2[182]*_hc3[3];
  const double _t217 = 0.2e1*_t213;
  const double _t218 = _t130 + _t131 + _t132 + _t134 + _t135 + _t136;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t219 = _hc2[188]*_hc3[1];
  const double _t220 = _t126 + _t157 + _t158;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = _hc1[1]*_hc2[185];
  const double _t222 = _hc3[2]*_t221;
  const double _t223 = _hc3[11]*_t16;
  const double _t224 = _hc0[1]*_hc2[188];
  const double _t225 = _hc3[2]*_t224;
  const double _t226 = _t16*_t215;
  const double _t227 = _t16*_t216;
  const double _t228 = _hc3[8]*_t16;
  const double _t229 = _t120*_t16;
  const double _t230 = _t133*_t16 + _t141*_t17 + _t17*_t228 + _t17*_t229;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = _t113*_t137;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t232 = 0.2e1*_t220;
  const double _t233 = _hc3[7]*_t28 + _t116*_t28 + _t140 + _t142 + _t143 + _t144;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t234 = _hc1[5]*_hc2[185] + _hc2[192];
  const double _t235 = _t147 + _t148 + _t149;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t236 = _hc3[11]*_t43;
  const double _t237 = _hc3[2]*_t234;
  const double _t238 = _hc3[7]*_t146;
  const double _t239 = _hc2[126]*_t153;
  const double _t240 = _t216*_t43;
  const double _t241 = _hc3[7]*_t50 + _t116*_t50 + _t156 + _t159 + _t161 + _t162 + _t163;
  const double _t242 = _t153*_t17 + _t154*_t17 + _t160 + _t172;
  const double _t243 = 0.2e1*_t235;
  const double _t244 = _t152*_t165 + _t166 + _t167 + _t169 + _t170 + _t171;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = _hc0[5]*_hc2[188] + _hc2[197];
  const double _t246 = _t177 + _t178 + _t179;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t247 = _hc3[11]*_t74;
  const double _t248 = _hc3[2]*_t245;
  const double _t249 = _hc3[7]*_t176;
  const double _t250 = _hc2[126]*_t181;
  const double _t251 = _t216*_t74;
  const double _t252 = _t186 + _t188 + _t189 + _t190;
  const double _t253 = _hc3[7]*_t79 + _t116*_t79 + _t17*_t181 + _t17*_t183 + _t185 + _t187 + _t205;
  const double _t254 = _t193 + _t194 + _t195 + _t196;
  const double _t255 = 0.2e1*_t246;
  const double _t256 = _t180*_t198 + _t199 + _t200 + _t201 + _t202 + _t203;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = _hc3[10] + _t211;
  const double _t258 = 0.2e1*_hc2[182];
  const double _t259 = _hc3[7] + _t116;
  const double _t260 = _hc2[126]*_t259 + _t212 + _t257;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t261 = _hc1[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t262 = _hc2[126]*_hc3[11];
  const double _t263 = _hc2[182]*_hc3[7];
  const double _t264 = _hc2[203]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t265 = 0.2e1*_t209;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t266 = _hc3[7]*_t117 + _t223 + _t226;
  const double _t267 = _t141 + _t228 + _t229;
  const double _t268 = _hc2[126]*_t267 + _t117*_t259 + _t222 + _t227 + _t266;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t269 = _hc0[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t270 = _hc3[11]*_t17 + _hc3[7]*_t125 + _t17*_t215;
  const double _t271 = _hc3[8]*_t17 + _t120*_t17 + _t133;
  const double _t272 = _hc2[126]*_t271 + _t125*_t259 + _t17*_t216 + _t225 + _t270;
  const double _t273 = _t236 + _t238 + _t239;
  const double _t274 = _t152 + _t153 + _t154;
  const double _t275 = _hc2[126]*_t274 + _t146*_t259 + _t237 + _t240 + _t273;
  const double _t276 = _t247 + _t249 + _t250;
  const double _t277 = _t180 + _t181 + _t183;
  const double _t278 = _hc2[126]*_t277 + _t176*_t259 + _t248 + _t251 + _t276;
  const double _t279 = _hc3[13] + _t262;
  const double _t280 = 0.3e1*_t209;
  const double _t281 = _hc3[11] + _t215;
  const double _t282 = _hc2[126]*_t281 + _t263 + _t279;
  const double _t283 = 0.3e1*_t260;
  const double _t284 = _hc3[8] + _t120;
  const double _t285 = _hc2[126]*_t284 + _t216 + _t281;
  const double _t286 = _hc2[126]*_t285 + _t258*_t259 + _t264 + _t282;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t287 = _hc2[210]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _hc2[214]*_hc3[1];
  const double _t289 = _hc2[210]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t290 = _hc2[5]*_hc3[16];
  const double _t291 = _hc1[2]*_hc2[214];
  const double _t292 = _hc3[2]*_t291;
  const double _t293 = 0.3e1*_hc3[17];
  const double _t294 = _hc2[210]*_hc3[4];
  const double _t295 = 0.3e1*_t289;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t296 = _hc1[1]*_hc2[214];
  const double _t297 = _hc3[2]*_t296;
  const double _t298 = _hc3[17]*_t16;
  const double _t299 = _hc0[1]*_hc2[220];
  const double _t300 = _hc3[2]*_t299;
  const double _t301 = _t16*_t289;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t302 = _hc3[17]*_t19;
  const double _t303 = _t19*_t289;
  const double _t304 = _hc3[18]*_t4;
  const double _t305 = _hc3[3]*_t299;
  const double _t306 = _hc2[214]*_t114;
  const double _t307 = _t306*_t55;
  const double _t308 = _t294*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t309 = _hc2[220]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t310 = _hc0[2]*_hc2[220];
  const double _t311 = _hc3[2]*_t310;
  const double _t312 = _hc3[3]*_t296;
  const double _t313 = _hc3[18]*_t27;
  const double _t314 = _hc2[220]*_t137;
  const double _t315 = _t314*_t55;
  const double _t316 = _t27*_t294;
  const double _t317 = _hc2[15]*_hc3[16];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t318 = _hc1[5]*_hc2[214] + _hc2[230];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t319 = _hc3[17]*_t43;
  const double _t320 = _hc3[2]*_t318;
  const double _t321 = _t289*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t322 = _hc2[5]*_t287;
  const double _t323 = _hc1[6]*_hc2[214];
  const double _t324 = _hc3[2]*_t323;
  const double _t325 = 0.2e1*_hc3[17];
  const double _t326 = _hc3[18]*_t43;
  const double _t327 = _hc3[3]*_t318;
  const double _t328 = _t294*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t329 = _hc3[17]*_t17;
  const double _t330 = _t17*_t289;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t331 = _t312*_t43;
  const double _t332 = _t16*_t326;
  const double _t333 = _t16*_t327;
  const double _t334 = _t305*_t43;
  const double _t335 = _t16*_t328;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t336 = _hc1[9]*_hc2[214] + _hc2[240];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t337 = _hc3[17]*_t60;
  const double _t338 = _hc3[2]*_t336;
  const double _t339 = 0.2e1*_t319;
  const double _t340 = _t289*_t60;
  const double _t341 = _hc3[18]*_t61;
  const double _t342 = _t294*_t61;
  const double _t343 = _t17*_t327;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t344 = _hc0[5]*_hc2[220] + _hc2[245];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t345 = _hc3[17]*_t74;
  const double _t346 = _hc3[2]*_t344;
  const double _t347 = _t289*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t348 = _hc3[18]*_t74;
  const double _t349 = _hc3[3]*_t344;
  const double _t350 = _t294*_t74;
  const double _t351 = _hc0[6]*_hc2[220];
  const double _t352 = _hc3[2]*_t351;
  const double _t353 = _t312*_t74;
  const double _t354 = _t16*_t348;
  const double _t355 = _t16*_t349;
  const double _t356 = _t305*_t74;
  const double _t357 = _t16*_t350;
  const double _t358 = _hc2[15]*_t287;
  const double _t359 = _t326*_t74;
  const double _t360 = _t327*_t74;
  const double _t361 = _t349*_t43;
  const double _t362 = _t328*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t363 = _hc0[9]*_hc2[220] + _hc2[260];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t364 = _hc3[17]*_t97;
  const double _t365 = _hc3[2]*_t363;
  const double _t366 = _t289*_t97;
  const double _t367 = _hc3[18]*_t98;
  const double _t368 = _t294*_t98;
  const double _t369 = 0.2e1*_t345;
  const double _t370 = _t17*_t349;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t371 = _hc2[126]*_hc3[17];
  const double _t372 = _hc2[266]*_hc3[2];
  const double _t373 = _hc2[214]*_t209;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t374 = _hc2[269]*_hc3[1];
  const double _t375 = _hc2[126]*_hc3[18];
  const double _t376 = _hc2[266]*_hc3[3];
  const double _t377 = _hc3[17]*_t117;
  const double _t378 = _hc3[17]*_t125;
  const double _t379 = _hc1[1]*_hc2[269];
  const double _t380 = _hc3[2]*_t379;
  const double _t381 = _hc3[21]*_t16;
  const double _t382 = _hc0[1]*_hc2[272];
  const double _t383 = _hc3[2]*_t382;
  const double _t384 = _t16*_t375;
  const double _t385 = _t16*_t376;
  const double _t386 = _hc2[272]*_hc3[1];
  const double _t387 = _hc2[220]*_t209;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t388 = _hc1[5]*_hc2[269] + _hc2[276];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t389 = _hc3[17]*_t146;
  const double _t390 = _hc3[2]*_t388;
  const double _t391 = _hc3[21]*_t43;
  const double _t392 = _t375*_t43;
  const double _t393 = _t376*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t394 = _hc0[5]*_hc2[272] + _hc2[281];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t395 = _hc3[17]*_t176;
  const double _t396 = _hc3[2]*_t394;
  const double _t397 = _hc3[21]*_t74;
  const double _t398 = _t375*_t74;
  const double _t399 = _t376*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t400 = _hc3[20] + _t371;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t401 = _hc2[126]*_hc3[21];
  const double _t402 = _hc2[182]*_hc3[17];
  const double _t403 = _hc2[287]*_hc3[2];
  const double _t404 = _t377 + _t381 + _t384;
  const double _t405 = 0.2e1*_hc2[266];
  const double _t406 = _hc3[21]*_t17 + _t17*_t375 + _t378;
  const double _t407 = _t389 + _t391 + _t392;
  const double _t408 = _t395 + _t397 + _t398;
  const double _t409 = _hc3[23] + _t401;
  const double _t410 = _hc3[21] + _t375;
  const double _t411 = _hc2[126]*_t410 + _t402 + _t409;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t412 = _hc3[16] + _t287;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _hc2[210]*_hc3[17];
  const double _t414 = _hc2[294]*_hc3[2];
  const double _t415 = _t297 + _t298 + _t301;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t416 = _hc2[297]*_hc3[1];
  const double _t417 = _hc2[210]*_hc3[18];
  const double _t418 = _hc2[294]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t419 = _t300 + _t329 + _t330;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = _hc1[1]*_hc2[297];
  const double _t421 = _hc3[2]*_t420;
  const double _t422 = _hc3[27]*_t16;
  const double _t423 = _hc0[1]*_hc2[300];
  const double _t424 = _hc3[2]*_t423;
  const double _t425 = _t16*_t417;
  const double _t426 = _t16*_t418;
  const double _t427 = _hc3[18]*_t16;
  const double _t428 = _t16*_t294;
  const double _t429 = _hc2[300]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t430 = _hc1[5]*_hc2[297] + _hc2[304];
  const double _t431 = _t319 + _t320 + _t321;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t432 = _hc3[17]*_t318;
  const double _t433 = _hc3[2]*_t430;
  const double _t434 = _hc3[27]*_t43;
  const double _t435 = _hc2[210]*_t326;
  const double _t436 = _t418*_t43;
  const double _t437 = 0.2e1*_t431;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t438 = _hc0[5]*_hc2[300] + _hc2[309];
  const double _t439 = _t345 + _t346 + _t347;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t440 = _hc3[17]*_t344;
  const double _t441 = _hc3[2]*_t438;
  const double _t442 = _hc3[27]*_t74;
  const double _t443 = _hc2[210]*_t348;
  const double _t444 = _t418*_t74;
  const double _t445 = 0.2e1*_t439;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t446 = _hc2[210]*_t259 + _t372 + _t400;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t447 = _hc2[126]*_hc3[27];
  const double _t448 = _hc2[266]*_hc3[17];
  const double _t449 = _hc2[315]*_hc3[2];
  const double _t450 = _hc3[29] + _t447;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t451 = _hc3[26] + _t413;
  const double _t452 = 0.2e1*_hc2[294];
  const double _t453 = _hc3[17] + _t289;
  const double _t454 = _hc2[210]*_t453 + _t414 + _t451;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t455 = _hc2[210]*_hc3[27];
  const double _t456 = _hc2[294]*_hc3[17];
  const double _t457 = _hc2[322]*_hc3[2];
  const double _t458 = 0.2e1*_t412;
  const double _t459 = _hc3[17]*_t296 + _t422 + _t425;
  const double _t460 = _hc3[17]*_t299 + _hc3[27]*_t17 + _t17*_t417;
  const double _t461 = _t432 + _t434 + _t435;
  const double _t462 = _t440 + _t442 + _t443;
  const double _t463 = _hc2[210]*_t410 + _t448 + _t450;
  const double _t464 = _hc3[32] + _t455;
  const double _t465 = _hc3[27] + _t417;
  const double _t466 = _hc2[210]*_t465 + _t456 + _t464;
  const double _t467 = _hc2[5]*_hc3[36];
  const double _t468 = 0.3e1*_hc3[37];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t469 = _hc3[37]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t470 = _hc3[37]*_t16;
  const double _t471 = _hc2[15]*_hc3[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t472 = _hc3[37]*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t473 = 0.2e1*_hc3[37];
  const double _t474 = _hc3[38]*_t43;
  const double _t475 = _hc3[37]*_t60;
  const double _t476 = _hc3[38]*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t477 = _hc3[37]*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t478 = _hc3[38]*_t74;
  const double _t479 = _hc3[37]*_t97;
  const double _t480 = _hc3[38]*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t481 = _hc2[126]*_hc3[37];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t482 = _hc2[126]*_hc3[38];
  const double _t483 = _hc3[37]*_t117;
  const double _t484 = _hc3[37]*_t125;
  const double _t485 = _hc3[41]*_t16;
  const double _t486 = _t16*_t482;
  const double _t487 = _hc3[37]*_t146;
  const double _t488 = _hc3[41]*_t43;
  const double _t489 = _t43*_t482;
  const double _t490 = _hc3[37]*_t176;
  const double _t491 = _hc3[41]*_t74;
  const double _t492 = _t482*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t493 = _hc3[40] + _t481;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t494 = _hc2[126]*_hc3[41];
  const double _t495 = _hc2[182]*_hc3[37];
  const double _t496 = _t483 + _t485 + _t486;
  const double _t497 = _hc3[41]*_t17 + _t17*_t482 + _t484;
  const double _t498 = _t487 + _t488 + _t489;
  const double _t499 = _t490 + _t491 + _t492;
  const double _t500 = _hc3[43] + _t494;
  const double _t501 = _hc3[41] + _t482;
  const double _t502 = _hc2[126]*_t501 + _t495 + _t500;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t503 = _hc2[210]*_hc3[37];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t504 = _hc2[210]*_hc3[38];
  const double _t505 = _hc3[37]*_t296;
  const double _t506 = _hc3[47]*_t16;
  const double _t507 = _hc3[37]*_t299;
  const double _t508 = _t16*_t504;
  const double _t509 = _hc3[37]*_t318;
  const double _t510 = _hc3[47]*_t43;
  const double _t511 = _t43*_t504;
  const double _t512 = _hc3[37]*_t344;
  const double _t513 = _hc3[47]*_t74;
  const double _t514 = _t504*_t74;
  const double _t515 = _hc2[126]*_hc3[47];
  const double _t516 = _hc2[266]*_hc3[37];
  const double _t517 = _hc3[49] + _t515;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t518 = _hc3[46] + _t503;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t519 = _hc2[210]*_hc3[47];
  const double _t520 = _hc2[294]*_hc3[37];
  const double _t521 = _hc3[52] + _t519;
  const double _t522 = _hc3[57]*_t43;
  const double _t523 = _hc3[57]*_t74;
  const double _t524 = _hc2[126]*_hc3[57];
  const double _t525 = _hc3[59] + _t524;
  const double _t526 = _hc2[210]*_hc3[57];
#endif

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _hc1[1]*_t1;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = _hc1[2]*_t1 + _hc3[2]*_t4;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus13 = _hc1[2]*_t10 + _hc1[3]*_t1 + _hc3[3]*_t7;
  out[3] = d3f_dus13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus14 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_hc3[4] + ((_hc1[2]) * (_hc1[2]))*_t9 + _hc1[2]*_t13*_t14 + 0.4e1*_hc1[3]*_t12 + _hc1[4]*_t1;
  out[4] = d4f_dus14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _hc0[1]*_t15;
  out[5] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = _t16*_t18;
  out[6] = d2f_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus0_dus12 = _t17*_t20 + _t18*_t19;
  out[7] = d3f_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus0_dus13 = _hc3[4]*_t17*_t7 + _t17*_t22*_t24 + _t18*_t21;
  out[8] = d4f_dus0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus02 = _hc0[2]*_t15 + _hc3[2]*_t27;
  out[9] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus02_dus1 = _t16*_t29 + _t16*_t30;
  out[10] = d3f_dus02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus02_dus12 = _hc3[4]*_t27*_t4 + _t19*_t29 + _t19*_t30 + _t20*_t28;
  out[11] = d4f_dus02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus03 = _hc0[2]*_t35 + _hc0[3]*_t15 + _hc3[3]*_t33;
  out[12] = d3f_dus03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus03_dus1 = _hc3[4]*_t16*_t33 + _t16*_t22*_t39 + _t36*_t37;
  out[13] = d4f_dus03_dus1;
  const double d4f_dus04 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_hc3[4] + ((_hc0[2]) * (_hc0[2]))*_t34 + _hc0[2]*_t13*_t42 + 0.4e1*_hc0[3]*_t41 + _hc0[4]*_t15;
  out[14] = d4f_dus04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_t43;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dus1 = _hc1[6]*_t1 + _t16*_t44;
  out[16] = d2f_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus12 = _hc1[6]*_t46 + _hc1[7]*_t1 + _t19*_t44 + _t4*_t47;
  out[17] = d3f_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus13 = _hc1[2]*_hc1[6]*_t9 + _hc1[6]*_t14*_t22 + _hc1[7]*_t10 + _hc1[8]*_t1 + _t21*_t44 + _t24*_t49 + _t48*_t7;
  out[18] = d4f_dxs1_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dus0 = _t17*_t44;
  out[19] = d2f_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus0_dus1 = _t17*_t51 + _t17*_t52;
  out[20] = d3f_dxs1_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus0_dus12 = _t17*_t54*_t55 + _t18*_t53 + _t19*_t56 + _t48*_t57;
  out[21] = d4f_dxs1_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus02 = _t27*_t47 + _t28*_t44;
  out[22] = d3f_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus02_dus1 = _t28*_t51 + _t28*_t52 + _t30*_t50 + _t48*_t58;
  out[23] = d4f_dxs1_dus02_dus1;
  const double d4f_dxs1_dus03 = _t33*_t48 + _t36*_t44 + _t39*_t49;
  out[24] = d4f_dxs1_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc3[1]*_t60 + _hc3[2]*_t61;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dus1 = _hc1[10]*_t1 + _t16*_t62 + _t16*_t64 + _t50*_t63;
  out[26] = d3f_dxs12_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dus12 = _hc1[10]*_t46 + _hc1[11]*_t1 + ((_hc1[6]) * (_hc1[6]))*_t45 + _t19*_t62 + _t19*_t64 + _t4*_t65 + _t4*_t66 + 0.4e1*_t47*_t54 + _t53*_t63;
  out[27] = d4f_dxs12_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dus0 = _t17*_t62 + _t17*_t64;
  out[28] = d3f_dxs12_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dus0_dus1 = _t18*_t67 + _t56*_t69 + _t65*_t68 + _t66*_t68;
  out[29] = d4f_dxs12_dus0_dus1;
  const double d4f_dxs12_dus02 = _t27*_t65 + _t27*_t66 + _t28*_t62 + _t28*_t64;
  out[30] = d4f_dxs12_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc1[12]*_t1 + _hc3[3]*_t70 + _t44*_t60 + _t44*_t71;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dus1 = _hc1[12]*_t12 + _hc1[13]*_t1 + _t16*_t72 + 0.3e1*_t44*_t67 + _t50*_t62 + 0.3e1*_t50*_t64 + _t51*_t71 + _t52*_t60 + _t52*_t71;
  out[32] = d4f_dxs13_dus1;
  const double d4f_dxs13_dus0 = _t17*_t72 + _t18*_t73 + _t56*_t60 + _t56*_t71;
  out[33] = d4f_dxs13_dus0;
  const double d4f_dxs14 = _hc1[14]*_t1 + _hc3[2]*(_t60 * _t60) + _hc3[4]*(_t43 * _t43 * _t43 * _t43) + 0.4e1*_t44*_t73 + _t60*_t64 + _t62*_t71 + _t64*_t71 + _t64*(0.3e1*_hc2[55] + 0.3e1*_t59);
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc3[1]*_t74;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dus1 = _t16*_t75;
  out[36] = d2f_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus12 = _t19*_t75 + _t4*_t76;
  out[37] = d3f_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus13 = _t21*_t75 + _t24*_t78 + _t7*_t77;
  out[38] = d4f_dxs0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dus0 = _hc0[6]*_t15 + _t17*_t75;
  out[39] = d2f_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus0_dus1 = _t16*_t80 + _t17*_t81;
  out[40] = d3f_dxs0_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus0_dus12 = _t19*_t80 + _t19*_t82 + _t20*_t79 + _t57*_t77;
  out[41] = d4f_dxs0_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus02 = _hc0[6]*_t84 + _hc0[7]*_t15 + _t27*_t76 + _t28*_t75;
  out[42] = d3f_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus02_dus1 = _hc0[7]*_t85 + _t16*_t55*_t86 + _t28*_t81 + _t58*_t77;
  out[43] = d4f_dxs0_dus02_dus1;
  const double d4f_dxs0_dus03 = _hc0[2]*_hc0[6]*_t34 + _hc0[6]*_t22*_t42 + _hc0[7]*_t35 + _hc0[8]*_t15 + _t33*_t77 + _t36*_t75 + _t39*_t78;
  out[44] = d4f_dxs0_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _t44*_t74;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dus1 = _t16*_t88 + _t50*_t75;
  out[46] = d3f_dxs0_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dus12 = _hc1[7]*_t89 + _t19*_t88 + _t4*_t91 + _t76*_t90;
  out[47] = d4f_dxs0_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dus0 = _t17*_t88 + _t44*_t79;
  out[48] = d3f_dxs0_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dus0_dus1 = _t50*_t82 + _t51*_t79 + _t52*_t79 + _t68*_t91;
  out[49] = d4f_dxs0_dxs1_dus0_dus1;
  const double d4f_dxs0_dxs1_dus02 = _hc0[7]*_t92 + _t27*_t91 + _t28*_t88 + _t86*_t93;
  out[50] = d4f_dxs0_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _t62*_t74 + _t64*_t74;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dus1 = _hc1[10]*_t89 + _t65*_t94 + _t66*_t94 + _t69*_t88;
  out[52] = d4f_dxs0_dxs12_dus1;
  const double d4f_dxs0_dxs12_dus0 = _t62*_t79 + _t64*_t79 + _t65*_t95 + _t66*_t95;
  out[53] = d4f_dxs0_dxs12_dus0;
  const double d4f_dxs0_dxs13 = _hc1[12]*_t89 + _t65*_t87 + _t71*_t88 + _t72*_t74;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc3[1]*_t97 + _hc3[2]*_t98;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dus1 = _t100*_t16 + _t16*_t99;
  out[56] = d3f_dxs02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dus12 = _t100*_t19 + _t101*_t4 + _t102*_t4 + _t19*_t99;
  out[57] = d4f_dxs02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dus0 = _hc0[10]*_t15 + _t100*_t17 + _t103*_t79 + _t17*_t99;
  out[58] = d3f_dxs02_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dus0_dus1 = _hc0[10]*_t85 + _t101*_t68 + _t102*_t68 + _t104*_t81;
  out[59] = d4f_dxs02_dus0_dus1;
  const double d4f_dxs02_dus02 = _hc0[10]*_t84 + _hc0[11]*_t15 + ((_hc0[6]) * (_hc0[6]))*_t83 + _hc0[7]*_hc2[15]*_t103 + _t100*_t28 + _t101*_t27 + _t102*_t27 + _t28*_t99 + 0.4e1*_t76*_t86;
  out[60] = d4f_dxs02_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _t100*_t43 + _t44*_t97;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dus1 = _t100*_t50 + _t105*_t16 + _t50*_t99 + _t52*_t97;
  out[62] = d4f_dxs02_dxs1_dus1;
  const double d4f_dxs02_dxs1_dus0 = _hc0[10]*_t92 + _t104*_t88 + _t105*_t17 + _t56*_t97;
  out[63] = d4f_dxs02_dxs1_dus0;
  const double d4f_dxs02_dxs12 = _t100*_t60 + _t62*_t97 + _t64*_t97 + _t66*_t98;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t15 + _hc3[3]*_t106 + _t107*_t75 + _t75*_t97;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dus1 = _hc0[12]*_t85 + _t107*_t81 + _t108*_t16 + _t81*_t97;
  out[66] = d4f_dxs03_dus1;
  const double d4f_dxs03_dus0 = 0.3e1*_hc0[10]*_t109 + _hc0[12]*_t41 + _hc0[13]*_t15 + 0.3e1*_t100*_t79 + _t107*_t80 + _t107*_t82 + _t108*_t17 + _t79*_t99 + _t82*_t97;
  out[67] = d4f_dxs03_dus0;
  const double d4f_dxs03_dxs1 = _hc0[12]*_t92 + _t106*_t48 + _t107*_t88 + _t88*_t97;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0.4e1*_hc0[12]*_t109 + _hc0[14]*_t15 + _hc3[2]*(_t97 * _t97) + _hc3[4]*(_t74 * _t74 * _t74 * _t74) + _t100*_t107 + _t100*_t97 + _t100*(0.3e1*_hc2[105] + 0.3e1*_t96) + _t107*_t99;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[126]*_hc3[1] + _hc3[5];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus1 = _hc1[1]*_t110 + _hc1[1]*_t111 + _t112*_t16;
  out[71] = d2f_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus12 = _hc1[2]*_t110 + _hc1[2]*_t111 + _hc3[7]*_t4 + _t112*_t19 + _t113*_t115 + _t116*_t4;
  out[72] = d3f_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus13 = _hc1[3]*_t110 + _hc1[3]*_t111 + _hc2[130]*_t122 + _hc3[8]*_t7 + _t112*_t21 + 0.6e1*_t118*_t19 + _t119*_t24 + _t120*_t7 + _t121*_t24;
  out[73] = d4f_dxt_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus0 = _hc0[1]*_t123 + _hc0[1]*_t124 + _t112*_t17;
  out[74] = d2f_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus0_dus1 = _t118*_t17 + _t126*_t16 + _t127*_t17 + _t128*_t17;
  out[75] = d3f_dxt_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus0_dus12 = _t126*_t19 + _t130*_t17 + _t131*_t17 + _t132*_t17 + _t133*_t4 + _t134*_t17 + _t135*_t17 + _t136*_t17;
  out[76] = d4f_dxt_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus02 = _hc0[2]*_t123 + _hc0[2]*_t124 + _hc3[7]*_t27 + _t112*_t28 + _t113*_t138 + _t116*_t27;
  out[77] = d3f_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus02_dus1 = _t118*_t28 + _t127*_t28 + _t128*_t28 + _t140*_t16 + _t141*_t27 + _t142*_t16 + _t143*_t16 + _t144*_t16;
  out[78] = d4f_dxt_dus02_dus1;
  const double d4f_dxt_dus03 = _hc0[3]*_t123 + _hc0[3]*_t124 + _hc2[136]*_t145 + _hc3[8]*_t33 + _t112*_t36 + _t119*_t39 + _t120*_t33 + _t121*_t39 + 0.6e1*_t126*_t28;
  out[79] = d4f_dxt_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc3[1]*_t146 + _hc3[6]*_t43 + _t112*_t43;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dus1 = _hc1[6]*_t110 + _hc1[6]*_t111 + _t112*_t50 + _t117*_t44 + _t147*_t16 + _t148*_t16 + _t149*_t16;
  out[81] = d3f_dxt_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dus12 = _hc1[7]*_t110 + _hc1[7]*_t111 + _hc1[7]*_t150 + _t115*_t93 + _t116*_t90 + 0.4e1*_t118*_t50 + _t129*_t44 + _t147*_t19 + _t148*_t19 + _t149*_t19 + _t151*_t54 + _t152*_t4 + _t153*_t4 + _t154*_t4;
  out[82] = d4f_dxt_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dus0 = _t125*_t44 + _t147*_t17 + _t148*_t17 + _t149*_t17;
  out[83] = d3f_dxt_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dus0_dus1 = _t126*_t50 + _t156*_t17 + _t157*_t50 + _t158*_t50 + _t159*_t17 + _t16*_t160 + _t161*_t17 + _t162*_t17 + _t163*_t17;
  out[84] = d4f_dxt_dxs1_dus0_dus1;
  const double d4f_dxt_dxs1_dus02 = _t138*_t93 + _t139*_t44 + _t147*_t28 + _t148*_t28 + _t149*_t28 + _t152*_t27 + _t153*_t27 + _t154*_t27;
  out[85] = d4f_dxt_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc3[1]*_t164 + _hc3[6]*_t60 + _hc3[7]*_t61 + _t112*_t60 + _t116*_t61 + _t147*_t165;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dus1 = _hc1[10]*_t110 + _hc1[10]*_t111 + _hc1[10]*_t150 + _t117*_t62 + _t117*_t64 + _t147*_t69 + _t149*_t69 + _t155*_t63 + _t16*_t166 + _t16*_t167 + _t16*_t169 + _t16*_t170 + _t16*_t171 + _t161*_t165 + _t168*_t50;
  out[87] = d4f_dxt_dxs12_dus1;
  const double d4f_dxt_dxs12_dus0 = _t125*_t62 + _t125*_t64 + _t165*_t172 + _t166*_t17 + _t167*_t17 + _t169*_t17 + _t17*_t170 + _t17*_t171;
  out[88] = d4f_dxt_dxs12_dus0;
  const double d4f_dxt_dxs13 = _hc1[12]*_t110 + _hc1[12]*_t111 + _hc1[12]*_t150 + _hc3[8]*_t70 + _t120*_t70 + _t147*_t173 + _t148*_t60 + _t148*_t71 + _t149*_t60 + _t149*_t71 + _t152*_t175 + _t166*_t174;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc3[1]*_t176 + _hc3[6]*_t74 + _t112*_t74;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dus1 = _t117*_t75 + _t16*_t177 + _t16*_t178 + _t16*_t179;
  out[91] = d3f_dxt_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dus12 = _t115*_t182 + _t129*_t75 + _t177*_t19 + _t178*_t19 + _t179*_t19 + _t180*_t4 + _t181*_t4 + _t183*_t4;
  out[92] = d4f_dxt_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dus0 = _hc0[6]*_t123 + _hc0[6]*_t124 + _t112*_t79 + _t125*_t75 + _t17*_t177 + _t17*_t178 + _t17*_t179;
  out[93] = d3f_dxt_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dus0_dus1 = _t118*_t79 + _t127*_t79 + _t128*_t79 + _t16*_t185 + _t16*_t187 + _t17*_t186 + _t17*_t188 + _t17*_t189 + _t17*_t190;
  out[94] = d4f_dxt_dxs0_dus0_dus1;
  const double d4f_dxt_dxs0_dus02 = _hc0[7]*_t123 + _hc0[7]*_t124 + _hc0[7]*_t191 + _t116*_t192 + 0.4e1*_t126*_t79 + _t138*_t182 + _t139*_t75 + _t151*_t86 + _t177*_t28 + _t178*_t28 + _t179*_t28 + _t180*_t27 + _t181*_t27 + _t183*_t27;
  out[95] = d4f_dxt_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _t147*_t74 + _t148*_t74 + _t149*_t74 + _t177*_t43;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dus1 = _t141*_t87 + _t155*_t75 + _t16*_t193 + _t16*_t194 + _t16*_t195 + _t16*_t196 + _t177*_t50 + _t178*_t50 + _t179*_t50;
  out[97] = d4f_dxt_dxs0_dxs1_dus1;
  const double d4f_dxt_dxs0_dxs1_dus0 = _t133*_t87 + _t147*_t79 + _t148*_t79 + _t149*_t79 + _t17*_t193 + _t17*_t194 + _t17*_t195 + _t17*_t196 + _t184*_t44;
  out[98] = d4f_dxt_dxs0_dxs1_dus0;
  const double d4f_dxt_dxs0_dxs12 = _t165*_t194 + _t166*_t74 + _t167*_t74 + _t169*_t74 + _t170*_t74 + _t171*_t74 + _t177*_t60 + _t180*_t61;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc3[1]*_t197 + _hc3[6]*_t97 + _hc3[7]*_t98 + _t112*_t97 + _t116*_t98 + _t177*_t198;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dus1 = _t100*_t117 + _t117*_t99 + _t16*_t199 + _t16*_t200 + _t16*_t201 + _t16*_t202 + _t16*_t203 + _t188*_t198;
  out[101] = d4f_dxt_dxs02_dus1;
  const double d4f_dxt_dxs02_dus0 = _hc0[10]*_t123 + _hc0[10]*_t124 + _hc0[10]*_t191 + _t100*_t125 + _t103*_t184 + _t104*_t177 + _t104*_t179 + _t125*_t99 + _t17*_t199 + _t17*_t200 + _t17*_t201 + _t17*_t202 + _t17*_t203 + _t198*_t205 + _t204*_t79;
  out[102] = d4f_dxt_dxs02_dus0;
  const double d4f_dxt_dxs02_dxs1 = _t147*_t97 + _t148*_t97 + _t149*_t97 + _t152*_t98 + _t193*_t198 + _t199*_t43 + _t202*_t43 + _t203*_t43;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc0[12]*_t123 + _hc0[12]*_t124 + _hc0[12]*_t191 + _hc3[8]*_t106 + _t106*_t120 + _t107*_t178 + _t107*_t179 + _t177*_t206 + _t178*_t97 + _t179*_t97 + _t180*_t208 + _t199*_t207;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[126]*_hc3[6] + _hc2[126]*_t209 + _hc2[182]*_hc3[1] + _hc3[9];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus1 = _hc1[1]*_t210 + _hc2[126]*_t213 + _hc3[10]*_t16 + _hc3[6]*_t117 + _t117*_t209 + _t16*_t211 + _t16*_t212;
  out[106] = d3f_dxt2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus12 = _hc1[2]*_t210 + _hc2[126]*_t218 + _hc2[185]*_t214 + _hc3[10]*_t19 + _hc3[11]*_t4 + _hc3[6]*_t129 + _t115*_t151 + _t117*_t217 + _t129*_t209 + _t19*_t211 + _t19*_t212 + _t215*_t4 + _t216*_t4;
  out[107] = d4f_dxt2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus0 = _hc0[1]*_t219 + _hc2[126]*_t220 + _hc3[10]*_t17 + _hc3[6]*_t125 + _t125*_t209 + _t17*_t211 + _t17*_t212;
  out[108] = d3f_dxt2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus0_dus1 = _hc2[126]*_t230 + _t117*_t157 + _t117*_t220 + _t125*_t127 + _t125*_t213 + _t16*_t225 + _t17*_t222 + _t17*_t223 + _t17*_t226 + _t17*_t227;
  out[109] = d4f_dxt2_dus0_dus1;
  const double d4f_dxt2_dus02 = _hc0[2]*_t219 + _hc2[126]*_t233 + _hc2[188]*_t231 + _hc3[10]*_t28 + _hc3[11]*_t27 + _hc3[6]*_t139 + _t125*_t232 + _t138*_t151 + _t139*_t209 + _t211*_t28 + _t212*_t28 + _t215*_t27 + _t216*_t27;
  out[110] = d4f_dxt2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc2[126]*_t148 + _hc2[126]*_t235 + _hc3[1]*_t234 + _hc3[10]*_t43 + _hc3[6]*_t146 + _t146*_t209 + _t212*_t43;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dus1 = _hc1[6]*_t210 + _hc2[126]*_t241 + _hc3[10]*_t50 + _hc3[6]*_t155 + _t117*_t148 + _t117*_t235 + _t146*_t213 + _t155*_t209 + _t16*_t236 + _t16*_t237 + _t16*_t238 + _t16*_t239 + _t16*_t240 + _t211*_t50 + _t212*_t50 + _t221*_t44;
  out[112] = d4f_dxt2_dxs1_dus1;
  const double d4f_dxt2_dxs1_dus0 = _hc2[126]*_t242 + _t125*_t148 + _t125*_t235 + _t146*_t220 + _t17*_t236 + _t17*_t237 + _t17*_t238 + _t17*_t239 + _t17*_t240 + _t224*_t44;
  out[113] = d4f_dxt2_dxs1_dus0;
  const double d4f_dxt2_dxs12 = _hc2[126]*_t167 + _hc2[126]*_t170 + _hc2[126]*_t244 + _hc3[1]*(_hc1[9]*_hc2[185] + _hc2[196]) + _hc3[10]*_t60 + _hc3[11]*_t61 + _hc3[6]*_t164 + _t146*_t168 + _t146*_t243 + _t164*_t209 + _t165*_t237 + _t212*_t60 + _t216*_t61;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc2[126]*_t178 + _hc2[126]*_t246 + _hc3[1]*_t245 + _hc3[10]*_t74 + _hc3[6]*_t176 + _t176*_t209 + _t212*_t74;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dus1 = _hc2[126]*_t252 + _t117*_t178 + _t117*_t246 + _t16*_t247 + _t16*_t248 + _t16*_t249 + _t16*_t250 + _t16*_t251 + _t176*_t213 + _t221*_t75;
  out[116] = d4f_dxt2_dxs0_dus1;
  const double d4f_dxt2_dxs0_dus0 = _hc0[6]*_t219 + _hc2[126]*_t253 + _hc3[10]*_t79 + _hc3[6]*_t184 + _t125*_t178 + _t125*_t246 + _t17*_t247 + _t17*_t248 + _t17*_t249 + _t17*_t250 + _t17*_t251 + _t176*_t220 + _t184*_t209 + _t211*_t79 + _t212*_t79 + _t224*_t75;
  out[117] = d4f_dxt2_dxs0_dus0;
  const double d4f_dxt2_dxs0_dxs1 = _hc2[126]*_t195 + _hc2[126]*_t254 + _t146*_t178 + _t146*_t246 + _t148*_t176 + _t176*_t235 + _t236*_t74 + _t237*_t74 + _t240*_t74 + _t248*_t43;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc2[126]*_t200 + _hc2[126]*_t202 + _hc2[126]*_t256 + _hc3[1]*(_hc0[9]*_hc2[188] + _hc2[202]) + _hc3[10]*_t97 + _hc3[11]*_t98 + _hc3[6]*_t197 + _t176*_t204 + _t176*_t255 + _t197*_t209 + _t198*_t248 + _t212*_t97 + _t216*_t98;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[126]*_hc3[10] + _hc2[126]*_t257 + _hc2[126]*_t260 + _hc2[182]*_hc3[6] + _hc2[203]*_hc3[1] + _hc3[12] + _t209*_t258;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dus1 = _hc2[126]*_t266 + _hc2[126]*_t268 + _hc2[205]*_t261 + _hc3[10]*_t117 + _hc3[13]*_t16 + _hc3[6]*_t221 + _t117*_t257 + _t117*_t260 + _t16*_t262 + _t16*_t263 + _t16*_t264 + _t213*_t258 + _t221*_t265;
  out[121] = d4f_dxt3_dus1;
  const double d4f_dxt3_dus0 = _hc2[126]*_t270 + _hc2[126]*_t272 + _hc2[206]*_t269 + _hc3[10]*_t125 + _hc3[13]*_t17 + _hc3[6]*_t224 + _t125*_t257 + _t125*_t260 + _t17*_t262 + _t17*_t263 + _t17*_t264 + _t220*_t258 + _t224*_t265;
  out[122] = d4f_dxt3_dus0;
  const double d4f_dxt3_dxs1 = _hc2[126]*_t236 + _hc2[126]*_t273 + _hc2[126]*_t275 + _hc2[182]*_t148 + _hc2[182]*_t243 + _hc3[1]*(_hc1[5]*_hc2[205] + _hc2[207]) + _hc3[10]*_t146 + _hc3[13]*_t43 + _hc3[6]*_t234 + _t146*_t257 + _t146*_t260 + _t234*_t265 + _t264*_t43;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc2[126]*_t247 + _hc2[126]*_t276 + _hc2[126]*_t278 + _hc2[182]*_t178 + _hc2[182]*_t255 + _hc3[1]*(_hc0[5]*_hc2[206] + _hc2[208]) + _hc3[10]*_t176 + _hc3[13]*_t74 + _hc3[6]*_t245 + _t176*_t257 + _t176*_t260 + _t245*_t265 + _t264*_t74;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc2[126]*_hc3[13] + _hc2[126]*_t279 + _hc2[126]*_t282 + _hc2[126]*_t286 + _hc2[182]*_hc3[10] + _hc2[182]*_t283 + _hc2[203]*_hc3[6] + _hc2[203]*_t280 + _hc2[209]*_hc3[1] + _hc3[14] + _t257*_t258;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[210]*_hc3[1] + _hc3[15];
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = _hc2[214]*_t261 + _hc3[16]*_t16 + _t16*_t287;
  out[127] = d2f_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus12 = _hc1[2]*_t288 + _hc2[214]*_t214 + _hc3[16]*_t19 + _hc3[17]*_t4 + _t19*_t287 + _t289*_t4;
  out[128] = d3f_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus13 = _hc1[3]*_t288 + _hc1[3]*_t290 + _hc2[214]*_t122 + _hc3[18]*_t7 + 0.6e1*_t16*_t292 + _t21*_t287 + _t24*_t293 + _t24*_t295 + _t294*_t7;
  out[129] = d4f_dz_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus0 = _hc2[220]*_t269 + _hc3[16]*_t17 + _t17*_t287;
  out[130] = d2f_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus0_dus1 = _t16*_t300 + _t17*_t297 + _t17*_t298 + _t17*_t301;
  out[131] = d3f_dz_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus0_dus12 = _t17*_t292 + _t17*_t302 + _t17*_t303 + _t17*_t304 + _t17*_t307 + _t17*_t308 + _t19*_t300 + _t305*_t4;
  out[132] = d4f_dz_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus02 = _hc0[2]*_t309 + _hc2[220]*_t231 + _hc3[16]*_t28 + _hc3[17]*_t27 + _t27*_t289 + _t28*_t287;
  out[133] = d3f_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus02_dus1 = _t16*_t311 + _t16*_t313 + _t16*_t315 + _t16*_t316 + _t27*_t312 + _t28*_t297 + _t28*_t298 + _t28*_t301;
  out[134] = d4f_dz_dus02_dus1;
  const double d4f_dz_dus03 = _hc0[3]*_t309 + _hc0[3]*_t317 + _hc2[220]*_t145 + _hc3[18]*_t33 + 0.6e1*_t17*_t311 + _t287*_t36 + _t293*_t39 + _t294*_t33 + _t295*_t39;
  out[135] = d4f_dz_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc3[1]*_t318 + _hc3[16]*_t43 + _t287*_t43;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dus1 = _hc1[6]*_t288 + _hc3[16]*_t50 + _t16*_t319 + _t16*_t320 + _t16*_t321 + _t287*_t50 + _t296*_t44;
  out[137] = d3f_dz_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dus12 = _hc1[7]*_t288 + _hc1[7]*_t290 + _hc1[7]*_t322 + 0.4e1*_t16*_t324 + _t19*_t319 + _t19*_t320 + _t19*_t321 + _t289*_t90 + _t291*_t44 + _t306*_t93 + _t325*_t54 + _t326*_t4 + _t327*_t4 + _t328*_t4;
  out[138] = d4f_dz_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dus0 = _t17*_t319 + _t17*_t320 + _t17*_t321 + _t299*_t44;
  out[139] = d3f_dz_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dus0_dus1 = _t16*_t334 + _t17*_t324 + _t17*_t331 + _t17*_t332 + _t17*_t333 + _t17*_t335 + _t300*_t50 + _t329*_t50 + _t330*_t50;
  out[140] = d4f_dz_dxs1_dus0_dus1;
  const double d4f_dz_dxs1_dus02 = _t27*_t326 + _t27*_t327 + _t27*_t328 + _t28*_t319 + _t28*_t320 + _t28*_t321 + _t310*_t44 + _t314*_t93;
  out[141] = d4f_dz_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc3[1]*_t336 + _hc3[16]*_t60 + _hc3[17]*_t61 + _t165*_t320 + _t287*_t60 + _t289*_t61;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dus1 = _hc1[10]*_t288 + _hc1[10]*_t290 + _hc1[10]*_t322 + _t16*_t337 + _t16*_t338 + _t16*_t340 + _t16*_t341 + _t16*_t342 + _t165*_t333 + _t296*_t62 + _t296*_t64 + _t320*_t69 + _t321*_t69 + _t323*_t63 + _t339*_t50;
  out[143] = d4f_dz_dxs12_dus1;
  const double d4f_dz_dxs12_dus0 = _t165*_t343 + _t17*_t337 + _t17*_t338 + _t17*_t340 + _t17*_t341 + _t17*_t342 + _t299*_t62 + _t299*_t64;
  out[144] = d4f_dz_dxs12_dus0;
  const double d4f_dz_dxs13 = _hc1[12]*_t288 + _hc1[12]*_t290 + _hc1[12]*_t322 + _hc3[18]*_t70 + _t173*_t320 + _t174*_t338 + _t175*_t327 + _t294*_t70 + _t319*_t60 + _t319*_t71 + _t321*_t60 + _t321*_t71;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc3[1]*_t344 + _hc3[16]*_t74 + _t287*_t74;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dus1 = _t16*_t345 + _t16*_t346 + _t16*_t347 + _t296*_t75;
  out[147] = d3f_dz_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dus12 = _t182*_t306 + _t19*_t345 + _t19*_t346 + _t19*_t347 + _t291*_t75 + _t348*_t4 + _t349*_t4 + _t350*_t4;
  out[148] = d4f_dz_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dus0 = _hc0[6]*_t309 + _hc3[16]*_t79 + _t17*_t345 + _t17*_t346 + _t17*_t347 + _t287*_t79 + _t299*_t75;
  out[149] = d3f_dz_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dus0_dus1 = _t16*_t352 + _t16*_t356 + _t17*_t353 + _t17*_t354 + _t17*_t355 + _t17*_t357 + _t297*_t79 + _t298*_t79 + _t301*_t79;
  out[150] = d4f_dz_dxs0_dus0_dus1;
  const double d4f_dz_dxs0_dus02 = _hc0[7]*_t309 + _hc0[7]*_t317 + _hc0[7]*_t358 + 0.4e1*_t17*_t352 + _t182*_t314 + _t192*_t289 + _t27*_t348 + _t27*_t349 + _t27*_t350 + _t28*_t345 + _t28*_t346 + _t28*_t347 + _t310*_t75 + _t325*_t86;
  out[151] = d4f_dz_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _t319*_t74 + _t320*_t74 + _t321*_t74 + _t346*_t43;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dus1 = _t16*_t359 + _t16*_t360 + _t16*_t361 + _t16*_t362 + _t312*_t87 + _t323*_t75 + _t345*_t50 + _t346*_t50 + _t347*_t50;
  out[153] = d4f_dz_dxs0_dxs1_dus1;
  const double d4f_dz_dxs0_dxs1_dus0 = _t17*_t359 + _t17*_t360 + _t17*_t361 + _t17*_t362 + _t305*_t87 + _t319*_t79 + _t320*_t79 + _t321*_t79 + _t351*_t44;
  out[154] = d4f_dz_dxs0_dxs1_dus0;
  const double d4f_dz_dxs0_dxs12 = _t165*_t360 + _t337*_t74 + _t338*_t74 + _t340*_t74 + _t341*_t74 + _t342*_t74 + _t346*_t60 + _t349*_t61;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc3[1]*_t363 + _hc3[16]*_t97 + _hc3[17]*_t98 + _t198*_t346 + _t287*_t97 + _t289*_t98;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dus1 = _t100*_t296 + _t16*_t364 + _t16*_t365 + _t16*_t366 + _t16*_t367 + _t16*_t368 + _t198*_t355 + _t296*_t99;
  out[157] = d4f_dz_dxs02_dus1;
  const double d4f_dz_dxs02_dus0 = _hc0[10]*_t309 + _hc0[10]*_t317 + _hc0[10]*_t358 + _t100*_t299 + _t103*_t351 + _t104*_t346 + _t104*_t347 + _t17*_t364 + _t17*_t365 + _t17*_t366 + _t17*_t367 + _t17*_t368 + _t198*_t370 + _t299*_t99 + _t369*_t79;
  out[158] = d4f_dz_dxs02_dus0;
  const double d4f_dz_dxs02_dxs1 = _t198*_t361 + _t319*_t97 + _t320*_t97 + _t321*_t97 + _t327*_t98 + _t365*_t43 + _t367*_t43 + _t368*_t43;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[12]*_t309 + _hc0[12]*_t317 + _hc0[12]*_t358 + _hc3[18]*_t106 + _t106*_t294 + _t107*_t345 + _t107*_t347 + _t206*_t346 + _t207*_t365 + _t208*_t349 + _t345*_t97 + _t347*_t97;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[126]*_hc3[16] + _hc2[210]*_t209 + _hc2[266]*_hc3[1] + _hc3[19];
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dus1 = _hc1[1]*_t373 + _hc2[210]*_t213 + _hc2[269]*_t261 + _hc3[16]*_t117 + _hc3[20]*_t16 + _t16*_t371 + _t16*_t372;
  out[162] = d3f_dz_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dus12 = _hc1[2]*_t373 + _hc1[2]*_t374 + _hc2[210]*_t218 + _hc2[269]*_t214 + _hc3[16]*_t129 + _hc3[20]*_t19 + _hc3[21]*_t4 + _t115*_t325 + _t19*_t371 + _t19*_t372 + _t217*_t296 + _t375*_t4 + _t376*_t4;
  out[163] = d4f_dz_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dus0 = _hc2[210]*_t220 + _hc2[272]*_t269 + _hc3[16]*_t125 + _hc3[20]*_t17 + _t17*_t371 + _t17*_t372 + _t209*_t299;
  out[164] = d3f_dz_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dus0_dus1 = _hc2[210]*_t230 + _t16*_t378 + _t16*_t383 + _t17*_t377 + _t17*_t380 + _t17*_t381 + _t17*_t384 + _t17*_t385 + _t213*_t299 + _t220*_t296;
  out[165] = d4f_dz_dxt_dus0_dus1;
  const double d4f_dz_dxt_dus02 = _hc0[2]*_t386 + _hc0[2]*_t387 + _hc2[210]*_t233 + _hc2[272]*_t231 + _hc3[16]*_t139 + _hc3[20]*_t28 + _hc3[21]*_t27 + _t138*_t325 + _t232*_t299 + _t27*_t375 + _t27*_t376 + _t28*_t371 + _t28*_t372;
  out[166] = d4f_dz_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc2[210]*_t235 + _hc3[1]*_t388 + _hc3[16]*_t146 + _hc3[20]*_t43 + _t209*_t318 + _t371*_t43 + _t372*_t43;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dus1 = _hc1[6]*_t373 + _hc1[6]*_t374 + _hc2[210]*_t241 + _hc3[16]*_t155 + _hc3[20]*_t50 + _t117*_t319 + _t16*_t389 + _t16*_t390 + _t16*_t391 + _t16*_t392 + _t16*_t393 + _t213*_t318 + _t235*_t296 + _t371*_t50 + _t372*_t50 + _t379*_t44;
  out[168] = d4f_dz_dxt_dxs1_dus1;
  const double d4f_dz_dxt_dxs1_dus0 = _hc2[210]*_t242 + _t125*_t319 + _t17*_t389 + _t17*_t390 + _t17*_t391 + _t17*_t392 + _t17*_t393 + _t220*_t318 + _t235*_t299 + _t382*_t44;
  out[169] = d4f_dz_dxt_dxs1_dus0;
  const double d4f_dz_dxt_dxs12 = _hc2[210]*_t244 + _hc3[1]*(_hc1[9]*_hc2[269] + _hc2[280]) + _hc3[16]*_t164 + _hc3[20]*_t60 + _hc3[21]*_t61 + _t165*_t389 + _t165*_t390 + _t209*_t336 + _t243*_t318 + _t371*_t60 + _t372*_t60 + _t375*_t61 + _t376*_t61;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = _hc2[210]*_t246 + _hc3[1]*_t394 + _hc3[16]*_t176 + _hc3[20]*_t74 + _t209*_t344 + _t371*_t74 + _t372*_t74;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dus1 = _hc2[210]*_t252 + _t117*_t345 + _t16*_t395 + _t16*_t396 + _t16*_t397 + _t16*_t398 + _t16*_t399 + _t213*_t344 + _t246*_t296 + _t379*_t75;
  out[172] = d4f_dz_dxt_dxs0_dus1;
  const double d4f_dz_dxt_dxs0_dus0 = _hc0[6]*_t386 + _hc0[6]*_t387 + _hc2[210]*_t253 + _hc3[16]*_t184 + _hc3[20]*_t79 + _t125*_t345 + _t17*_t395 + _t17*_t396 + _t17*_t397 + _t17*_t398 + _t17*_t399 + _t220*_t344 + _t246*_t299 + _t371*_t79 + _t372*_t79 + _t382*_t75;
  out[173] = d4f_dz_dxt_dxs0_dus0;
  const double d4f_dz_dxt_dxs0_dxs1 = _hc2[210]*_t254 + _t235*_t344 + _t246*_t318 + _t389*_t74 + _t390*_t74 + _t391*_t74 + _t392*_t74 + _t393*_t74 + _t395*_t43 + _t396*_t43;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = _hc2[210]*_t256 + _hc3[1]*(_hc0[9]*_hc2[272] + _hc2[286]) + _hc3[16]*_t197 + _hc3[20]*_t97 + _hc3[21]*_t98 + _t198*_t395 + _t198*_t396 + _t209*_t363 + _t255*_t344 + _t371*_t97 + _t372*_t97 + _t375*_t98 + _t376*_t98;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[126]*_hc3[20] + _hc2[126]*_t400 + _hc2[182]*_hc3[16] + _hc2[210]*_t260 + _hc2[266]*_t265 + _hc2[287]*_hc3[1] + _hc3[22];
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dus1 = _hc2[126]*_t404 + _hc2[210]*_t268 + _hc2[289]*_t261 + _hc3[16]*_t221 + _hc3[20]*_t117 + _hc3[23]*_t16 + _t117*_t400 + _t16*_t401 + _t16*_t402 + _t16*_t403 + _t213*_t405 + _t260*_t296 + _t265*_t379;
  out[177] = d4f_dz_dxt2_dus1;
  const double d4f_dz_dxt2_dus0 = _hc2[126]*_t406 + _hc2[210]*_t272 + _hc2[290]*_t269 + _hc3[16]*_t224 + _hc3[20]*_t125 + _hc3[23]*_t17 + _t125*_t400 + _t17*_t401 + _t17*_t402 + _t17*_t403 + _t220*_t405 + _t260*_t299 + _t265*_t382;
  out[178] = d4f_dz_dxt2_dus0;
  const double d4f_dz_dxt2_dxs1 = _hc2[126]*_t391 + _hc2[126]*_t407 + _hc2[210]*_t275 + _hc2[266]*_t243 + _hc3[1]*(_hc1[5]*_hc2[289] + _hc2[291]) + _hc3[16]*_t234 + _hc3[20]*_t146 + _hc3[23]*_t43 + _t146*_t400 + _t260*_t318 + _t265*_t388 + _t402*_t43 + _t403*_t43;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = _hc2[126]*_t397 + _hc2[126]*_t408 + _hc2[210]*_t278 + _hc2[266]*_t255 + _hc3[1]*(_hc0[5]*_hc2[290] + _hc2[292]) + _hc3[16]*_t245 + _hc3[20]*_t176 + _hc3[23]*_t74 + _t176*_t400 + _t260*_t344 + _t265*_t394 + _t402*_t74 + _t403*_t74;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc2[126]*_hc3[23] + _hc2[126]*_t409 + _hc2[126]*_t411 + _hc2[182]*_hc3[20] + _hc2[203]*_hc3[16] + _hc2[210]*_t286 + _hc2[266]*_t283 + _hc2[287]*_t280 + _hc2[293]*_hc3[1] + _hc3[24] + _t258*_t400;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[210]*_hc3[16] + _hc2[210]*_t412 + _hc2[294]*_hc3[1] + _hc3[25];
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus1 = _hc2[210]*_t415 + _hc2[297]*_t261 + _hc3[16]*_t296 + _hc3[26]*_t16 + _t16*_t413 + _t16*_t414 + _t296*_t412;
  out[183] = d3f_dz2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus12 = _hc1[2]*_t416 + _hc2[210]*(_t292 + _t302 + _t303 + _t304 + _t307 + _t308) + _hc2[297]*_t214 + _hc3[16]*_t291 + _hc3[26]*_t19 + _hc3[27]*_t4 + _t19*_t413 + _t19*_t414 + _t291*_t412 + 0.2e1*_t296*_t415 + _t306*_t325 + _t4*_t417 + _t4*_t418;
  out[184] = d4f_dz2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus0 = _hc2[210]*_t419 + _hc2[300]*_t269 + _hc3[16]*_t299 + _hc3[26]*_t17 + _t17*_t413 + _t17*_t414 + _t299*_t412;
  out[185] = d3f_dz2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus0_dus1 = _hc2[210]*(_t16*_t305 + _t17*_t312 + _t17*_t427 + _t17*_t428) + _t16*_t424 + _t17*_t421 + _t17*_t422 + _t17*_t425 + _t17*_t426 + _t296*_t329 + _t296*_t419 + _t298*_t299 + _t299*_t415;
  out[186] = d4f_dz2_dus0_dus1;
  const double d4f_dz2_dus02 = _hc0[2]*_t429 + _hc2[210]*(_hc3[17]*_t28 + _t28*_t289 + _t311 + _t313 + _t315 + _t316) + _hc2[300]*_t231 + _hc3[16]*_t310 + _hc3[26]*_t28 + _hc3[27]*_t27 + _t27*_t417 + _t27*_t418 + _t28*_t413 + _t28*_t414 + 0.2e1*_t299*_t419 + _t310*_t412 + _t314*_t325;
  out[187] = d4f_dz2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc2[210]*_t319 + _hc2[210]*_t431 + _hc3[1]*_t430 + _hc3[16]*_t318 + _hc3[26]*_t43 + _t318*_t412 + _t414*_t43;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dus1 = _hc1[6]*_t416 + _hc2[210]*(_hc3[17]*_t50 + _t289*_t50 + _t324 + _t331 + _t332 + _t333 + _t335) + _hc3[16]*_t323 + _hc3[26]*_t50 + _t16*_t432 + _t16*_t433 + _t16*_t434 + _t16*_t435 + _t16*_t436 + _t296*_t319 + _t296*_t431 + _t318*_t415 + _t323*_t412 + _t413*_t50 + _t414*_t50 + _t420*_t44;
  out[189] = d4f_dz2_dxs1_dus1;
  const double d4f_dz2_dxs1_dus0 = _hc2[210]*(_t17*_t326 + _t17*_t328 + _t334 + _t343) + _t17*_t432 + _t17*_t433 + _t17*_t434 + _t17*_t435 + _t17*_t436 + _t299*_t319 + _t299*_t431 + _t318*_t419 + _t423*_t44;
  out[190] = d4f_dz2_dxs1_dus0;
  const double d4f_dz2_dxs12 = _hc2[210]*_t337 + _hc2[210]*_t341 + _hc2[210]*(_t165*_t327 + _t337 + _t338 + _t340 + _t341 + _t342) + _hc3[1]*(_hc1[9]*_hc2[297] + _hc2[308]) + _hc3[16]*_t336 + _hc3[26]*_t60 + _hc3[27]*_t61 + _t165*_t433 + _t318*_t339 + _t318*_t437 + _t336*_t412 + _t414*_t60 + _t418*_t61;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc2[210]*_t345 + _hc2[210]*_t439 + _hc3[1]*_t438 + _hc3[16]*_t344 + _hc3[26]*_t74 + _t344*_t412 + _t414*_t74;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dus1 = _hc2[210]*(_t353 + _t354 + _t355 + _t357) + _t16*_t440 + _t16*_t441 + _t16*_t442 + _t16*_t443 + _t16*_t444 + _t296*_t345 + _t296*_t439 + _t344*_t415 + _t420*_t75;
  out[193] = d4f_dz2_dxs0_dus1;
  const double d4f_dz2_dxs0_dus0 = _hc0[6]*_t429 + _hc2[210]*(_hc3[17]*_t79 + _t17*_t348 + _t17*_t350 + _t289*_t79 + _t352 + _t356 + _t370) + _hc3[16]*_t351 + _hc3[26]*_t79 + _t17*_t440 + _t17*_t441 + _t17*_t442 + _t17*_t443 + _t17*_t444 + _t299*_t345 + _t299*_t439 + _t344*_t419 + _t351*_t412 + _t413*_t79 + _t414*_t79 + _t423*_t75;
  out[194] = d4f_dz2_dxs0_dus0;
  const double d4f_dz2_dxs0_dxs1 = _hc2[210]*_t359 + _hc2[210]*(_t359 + _t360 + _t361 + _t362) + _t318*_t345 + _t318*_t439 + _t319*_t344 + _t344*_t431 + _t43*_t441 + _t433*_t74 + _t434*_t74 + _t436*_t74;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc2[210]*_t364 + _hc2[210]*_t367 + _hc2[210]*(_t198*_t349 + _t364 + _t365 + _t366 + _t367 + _t368) + _hc3[1]*(_hc0[9]*_hc2[300] + _hc2[314]) + _hc3[16]*_t363 + _hc3[26]*_t97 + _hc3[27]*_t98 + _t198*_t441 + _t344*_t369 + _t344*_t445 + _t363*_t412 + _t414*_t97 + _t418*_t98;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[126]*_hc3[26] + _hc2[210]*_t400 + _hc2[210]*_t446 + _hc2[266]*_hc3[16] + _hc2[266]*_t412 + _hc2[294]*_t209 + _hc2[315]*_hc3[1] + _hc3[28];
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dus1 = _hc2[210]*_t404 + _hc2[210]*(_hc2[210]*_t267 + _t259*_t296 + _t380 + _t385 + _t404) + _hc2[266]*_t415 + _hc2[294]*_t213 + _hc2[317]*_t261 + _hc3[16]*_t379 + _hc3[26]*_t117 + _hc3[29]*_t16 + _t16*_t447 + _t16*_t448 + _t16*_t449 + _t209*_t420 + _t296*_t400 + _t296*_t446 + _t379*_t412;
  out[198] = d4f_dz2_dxt_dus1;
  const double d4f_dz2_dxt_dus0 = _hc2[210]*_t406 + _hc2[210]*(_hc2[210]*_t271 + _t17*_t376 + _t259*_t299 + _t383 + _t406) + _hc2[266]*_t419 + _hc2[294]*_t220 + _hc2[318]*_t269 + _hc3[16]*_t382 + _hc3[26]*_t125 + _hc3[29]*_t17 + _t17*_t447 + _t17*_t448 + _t17*_t449 + _t209*_t423 + _t299*_t400 + _t299*_t446 + _t382*_t412;
  out[199] = d4f_dz2_dxt_dus0;
  const double d4f_dz2_dxt_dxs1 = _hc2[210]*_t407 + _hc2[210]*(_hc2[210]*_t274 + _t259*_t318 + _t390 + _t393 + _t407) + _hc2[266]*_t319 + _hc2[266]*_t431 + _hc2[294]*_t235 + _hc3[1]*(_hc1[5]*_hc2[317] + _hc2[319]) + _hc3[16]*_t388 + _hc3[26]*_t146 + _hc3[29]*_t43 + _t209*_t430 + _t318*_t400 + _t318*_t446 + _t388*_t412 + _t43*_t447 + _t43*_t449;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = _hc2[210]*_t408 + _hc2[210]*(_hc2[210]*_t277 + _t259*_t344 + _t396 + _t399 + _t408) + _hc2[266]*_t345 + _hc2[266]*_t439 + _hc2[294]*_t246 + _hc3[1]*(_hc0[5]*_hc2[318] + _hc2[320]) + _hc3[16]*_t394 + _hc3[26]*_t176 + _hc3[29]*_t74 + _t209*_t438 + _t344*_t400 + _t344*_t446 + _t394*_t412 + _t447*_t74 + _t449*_t74;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc2[126]*_hc3[29] + _hc2[126]*_t450 + _hc2[182]*_hc3[26] + _hc2[210]*_t411 + _hc2[210]*(_hc2[210]*_t285 + _t259*_t405 + _t403 + _t411) + _hc2[287]*_hc3[16] + _hc2[287]*_t412 + _hc2[294]*_t260 + _hc2[315]*_t265 + _hc2[321]*_hc3[1] + _hc3[30] + _t400*_t405 + _t405*_t446;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[210]*_hc3[26] + _hc2[210]*_t451 + _hc2[210]*_t454 + _hc2[294]*_hc3[16] + _hc2[322]*_hc3[1] + _hc3[31] + _t412*_t452;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dus1 = _hc2[210]*_t459 + _hc2[210]*(_hc2[210]*(_t312 + _t427 + _t428) + _t296*_t453 + _t421 + _t426 + _t459) + _hc2[324]*_t261 + _hc3[16]*_t420 + _hc3[26]*_t296 + _hc3[32]*_t16 + _t16*_t455 + _t16*_t456 + _t16*_t457 + _t296*_t451 + _t296*_t454 + _t415*_t452 + _t420*_t458;
  out[204] = d4f_dz3_dus1;
  const double d4f_dz3_dus0 = _hc2[210]*_t460 + _hc2[210]*(_hc2[210]*(_hc3[18]*_t17 + _t17*_t294 + _t305) + _t17*_t418 + _t299*_t453 + _t424 + _t460) + _hc2[325]*_t269 + _hc3[16]*_t423 + _hc3[26]*_t299 + _hc3[32]*_t17 + _t17*_t455 + _t17*_t456 + _t17*_t457 + _t299*_t451 + _t299*_t454 + _t419*_t452 + _t423*_t458;
  out[205] = d4f_dz3_dus0;
  const double d4f_dz3_dxs1 = _hc2[210]*_t434 + _hc2[210]*_t461 + _hc2[210]*(_hc2[210]*(_t326 + _t327 + _t328) + _t318*_t453 + _t433 + _t436 + _t461) + _hc2[294]*_t319 + _hc2[294]*_t437 + _hc3[1]*(_hc1[5]*_hc2[324] + _hc2[326]) + _hc3[16]*_t430 + _hc3[26]*_t318 + _hc3[32]*_t43 + _t318*_t451 + _t318*_t454 + _t43*_t457 + _t430*_t458;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc2[210]*_t442 + _hc2[210]*_t462 + _hc2[210]*(_hc2[210]*(_t348 + _t349 + _t350) + _t344*_t453 + _t441 + _t444 + _t462) + _hc2[294]*_t345 + _hc2[294]*_t445 + _hc3[1]*(_hc0[5]*_hc2[325] + _hc2[327]) + _hc3[16]*_t438 + _hc3[26]*_t344 + _hc3[32]*_t74 + _t344*_t451 + _t344*_t454 + _t438*_t458 + _t457*_t74;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc2[126]*_hc3[32] + _hc2[210]*_t450 + _hc2[210]*_t463 + _hc2[210]*(_hc2[210]*(_hc2[210]*_t284 + _t376 + _t410) + _hc2[266]*_t453 + _hc2[294]*_t259 + _t449 + _t463) + _hc2[266]*_hc3[26] + _hc2[266]*_t451 + _hc2[266]*_t454 + _hc2[294]*_t400 + _hc2[315]*_hc3[16] + _hc2[315]*_t458 + _hc2[322]*_t209 + _hc2[328]*_hc3[1] + _hc3[33] + _t446*_t452;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc2[210]*_hc3[32] + _hc2[210]*_t464 + _hc2[210]*_t466 + _hc2[210]*(_hc2[210]*(_hc2[210]*(_hc3[18] + _t294) + _t418 + _t465) + _t452*_t453 + _t457 + _t466) + _hc2[294]*_hc3[26] + 0.3e1*_hc2[294]*_t454 + _hc2[322]*_hc3[16] + 0.3e1*_hc2[322]*_t412 + _hc2[329]*_hc3[1] + _hc3[34] + _t451*_t452;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[35];
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _hc3[36]*_t16;
  out[211] = d2f_drs_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus12 = _hc3[36]*_t19 + _hc3[37]*_t4;
  out[212] = d3f_drs_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus13 = _hc1[3]*_t467 + _hc3[38]*_t7 + _t24*_t468;
  out[213] = d4f_drs_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus0 = _hc3[36]*_t17;
  out[214] = d2f_drs_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus0_dus1 = _t16*_t469;
  out[215] = d3f_drs_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus0_dus12 = _hc3[38]*_t57 + _t19*_t469;
  out[216] = d4f_drs_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus02 = _hc3[36]*_t28 + _hc3[37]*_t27;
  out[217] = d3f_drs_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus02_dus1 = _hc3[38]*_t58 + _t28*_t470;
  out[218] = d4f_drs_dus02_dus1;
  const double d4f_drs_dus03 = _hc0[3]*_t471 + _hc3[38]*_t33 + _t39*_t468;
  out[219] = d4f_drs_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc3[36]*_t43;
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dus1 = _hc3[36]*_t50 + _t16*_t472;
  out[221] = d3f_drs_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dus12 = _hc1[7]*_t467 + _t19*_t472 + _t4*_t474 + _t473*_t54;
  out[222] = d4f_drs_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dus0 = _t17*_t472;
  out[223] = d3f_drs_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dus0_dus1 = _t469*_t50 + _t474*_t68;
  out[224] = d4f_drs_dxs1_dus0_dus1;
  const double d4f_drs_dxs1_dus02 = _t27*_t474 + _t28*_t472;
  out[225] = d4f_drs_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc3[36]*_t60 + _hc3[37]*_t61;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dus1 = _hc1[10]*_t467 + _t16*_t475 + _t16*_t476 + _t472*_t69;
  out[227] = d4f_drs_dxs12_dus1;
  const double d4f_drs_dxs12_dus0 = _t17*_t475 + _t17*_t476;
  out[228] = d4f_drs_dxs12_dus0;
  const double d4f_drs_dxs13 = _hc1[12]*_t467 + _hc3[38]*_t70 + _t472*_t60 + _t472*_t71;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc3[36]*_t74;
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dus1 = _t16*_t477;
  out[231] = d3f_drs_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dus12 = _t19*_t477 + _t4*_t478;
  out[232] = d4f_drs_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dus0 = _hc3[36]*_t79 + _t17*_t477;
  out[233] = d3f_drs_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dus0_dus1 = _t470*_t79 + _t478*_t68;
  out[234] = d4f_drs_dxs0_dus0_dus1;
  const double d4f_drs_dxs0_dus02 = _hc0[7]*_t471 + _t27*_t478 + _t28*_t477 + _t473*_t86;
  out[235] = d4f_drs_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _t472*_t74;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dus1 = _t474*_t94 + _t477*_t50;
  out[237] = d4f_drs_dxs0_dxs1_dus1;
  const double d4f_drs_dxs0_dxs1_dus0 = _t472*_t79 + _t474*_t95;
  out[238] = d4f_drs_dxs0_dxs1_dus0;
  const double d4f_drs_dxs0_dxs12 = _t476*_t74 + _t477*_t60;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc3[36]*_t97 + _hc3[37]*_t98;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dus1 = _t16*_t479 + _t16*_t480;
  out[241] = d4f_drs_dxs02_dus1;
  const double d4f_drs_dxs02_dus0 = _hc0[10]*_t471 + _t104*_t477 + _t17*_t479 + _t17*_t480;
  out[242] = d4f_drs_dxs02_dus0;
  const double d4f_drs_dxs02_dxs1 = _t472*_t97 + _t474*_t98;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[12]*_t471 + _hc3[38]*_t106 + _t107*_t477 + _t477*_t97;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[126]*_hc3[36] + _hc3[39];
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus1 = _hc3[36]*_t117 + _hc3[40]*_t16 + _t16*_t481;
  out[246] = d3f_drs_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus12 = _hc3[36]*_t129 + _hc3[40]*_t19 + _hc3[41]*_t4 + _t115*_t473 + _t19*_t481 + _t4*_t482;
  out[247] = d4f_drs_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus0 = _hc3[36]*_t125 + _hc3[40]*_t17 + _t17*_t481;
  out[248] = d3f_drs_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus0_dus1 = _t16*_t484 + _t17*_t483 + _t17*_t485 + _t17*_t486;
  out[249] = d4f_drs_dxt_dus0_dus1;
  const double d4f_drs_dxt_dus02 = _hc3[36]*_t139 + _hc3[40]*_t28 + _hc3[41]*_t27 + _t138*_t473 + _t27*_t482 + _t28*_t481;
  out[250] = d4f_drs_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = _hc3[36]*_t146 + _hc3[40]*_t43 + _t43*_t481;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dus1 = _hc3[36]*_t155 + _hc3[40]*_t50 + _t117*_t472 + _t16*_t487 + _t16*_t488 + _t16*_t489 + _t481*_t50;
  out[252] = d4f_drs_dxt_dxs1_dus1;
  const double d4f_drs_dxt_dxs1_dus0 = _t125*_t472 + _t17*_t487 + _t17*_t488 + _t17*_t489;
  out[253] = d4f_drs_dxt_dxs1_dus0;
  const double d4f_drs_dxt_dxs12 = _hc3[36]*_t164 + _hc3[40]*_t60 + _hc3[41]*_t61 + _t165*_t487 + _t481*_t60 + _t482*_t61;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc3[36]*_t176 + _hc3[40]*_t74 + _t481*_t74;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dus1 = _t117*_t477 + _t16*_t490 + _t16*_t491 + _t16*_t492;
  out[256] = d4f_drs_dxt_dxs0_dus1;
  const double d4f_drs_dxt_dxs0_dus0 = _hc3[36]*_t184 + _hc3[40]*_t79 + _t125*_t477 + _t17*_t490 + _t17*_t491 + _t17*_t492 + _t481*_t79;
  out[257] = d4f_drs_dxt_dxs0_dus0;
  const double d4f_drs_dxt_dxs0_dxs1 = _t43*_t490 + _t487*_t74 + _t488*_t74 + _t489*_t74;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc3[36]*_t197 + _hc3[40]*_t97 + _hc3[41]*_t98 + _t198*_t490 + _t481*_t97 + _t482*_t98;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc2[126]*_hc3[40] + _hc2[126]*_t493 + _hc2[182]*_hc3[36] + _hc3[42];
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dus1 = _hc2[126]*_t496 + _hc3[36]*_t221 + _hc3[40]*_t117 + _hc3[43]*_t16 + _t117*_t493 + _t16*_t494 + _t16*_t495;
  out[261] = d4f_drs_dxt2_dus1;
  const double d4f_drs_dxt2_dus0 = _hc2[126]*_t497 + _hc3[36]*_t224 + _hc3[40]*_t125 + _hc3[43]*_t17 + _t125*_t493 + _t17*_t494 + _t17*_t495;
  out[262] = d4f_drs_dxt2_dus0;
  const double d4f_drs_dxt2_dxs1 = _hc2[126]*_t488 + _hc2[126]*_t498 + _hc3[36]*_t234 + _hc3[40]*_t146 + _hc3[43]*_t43 + _t146*_t493 + _t43*_t495;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc2[126]*_t491 + _hc2[126]*_t499 + _hc3[36]*_t245 + _hc3[40]*_t176 + _hc3[43]*_t74 + _t176*_t493 + _t495*_t74;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc2[126]*_hc3[43] + _hc2[126]*_t500 + _hc2[126]*_t502 + _hc2[182]*_hc3[40] + _hc2[203]*_hc3[36] + _hc3[44] + _t258*_t493;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[210]*_hc3[36] + _hc3[45];
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus1 = _hc3[36]*_t296 + _hc3[46]*_t16 + _t16*_t503;
  out[267] = d3f_drs_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus12 = _hc3[36]*_t291 + _hc3[46]*_t19 + _hc3[47]*_t4 + _t19*_t503 + _t306*_t473 + _t4*_t504;
  out[268] = d4f_drs_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus0 = _hc3[36]*_t299 + _hc3[46]*_t17 + _t17*_t503;
  out[269] = d3f_drs_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus0_dus1 = _t16*_t507 + _t17*_t505 + _t17*_t506 + _t17*_t508;
  out[270] = d4f_drs_dz_dus0_dus1;
  const double d4f_drs_dz_dus02 = _hc3[36]*_t310 + _hc3[46]*_t28 + _hc3[47]*_t27 + _t27*_t504 + _t28*_t503 + _t314*_t473;
  out[271] = d4f_drs_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc3[36]*_t318 + _hc3[46]*_t43 + _t43*_t503;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dus1 = _hc3[36]*_t323 + _hc3[46]*_t50 + _t16*_t509 + _t16*_t510 + _t16*_t511 + _t296*_t472 + _t50*_t503;
  out[273] = d4f_drs_dz_dxs1_dus1;
  const double d4f_drs_dz_dxs1_dus0 = _t17*_t509 + _t17*_t510 + _t17*_t511 + _t299*_t472;
  out[274] = d4f_drs_dz_dxs1_dus0;
  const double d4f_drs_dz_dxs12 = _hc3[36]*_t336 + _hc3[46]*_t60 + _hc3[47]*_t61 + _t165*_t509 + _t503*_t60 + _t504*_t61;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc3[36]*_t344 + _hc3[46]*_t74 + _t503*_t74;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dus1 = _t16*_t512 + _t16*_t513 + _t16*_t514 + _t296*_t477;
  out[277] = d4f_drs_dz_dxs0_dus1;
  const double d4f_drs_dz_dxs0_dus0 = _hc3[36]*_t351 + _hc3[46]*_t79 + _t17*_t512 + _t17*_t513 + _t17*_t514 + _t299*_t477 + _t503*_t79;
  out[278] = d4f_drs_dz_dxs0_dus0;
  const double d4f_drs_dz_dxs0_dxs1 = _t43*_t512 + _t509*_t74 + _t510*_t74 + _t511*_t74;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc3[36]*_t363 + _hc3[46]*_t97 + _hc3[47]*_t98 + _t198*_t512 + _t503*_t97 + _t504*_t98;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc2[126]*_hc3[46] + _hc2[210]*_t493 + _hc2[266]*_hc3[36] + _hc3[48];
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dus1 = _hc2[210]*_t496 + _hc3[36]*_t379 + _hc3[46]*_t117 + _hc3[49]*_t16 + _t16*_t515 + _t16*_t516 + _t296*_t493;
  out[282] = d4f_drs_dz_dxt_dus1;
  const double d4f_drs_dz_dxt_dus0 = _hc2[210]*_t497 + _hc3[36]*_t382 + _hc3[46]*_t125 + _hc3[49]*_t17 + _t17*_t515 + _t17*_t516 + _t299*_t493;
  out[283] = d4f_drs_dz_dxt_dus0;
  const double d4f_drs_dz_dxt_dxs1 = _hc2[210]*_t498 + _hc3[36]*_t388 + _hc3[46]*_t146 + _hc3[49]*_t43 + _t318*_t493 + _t43*_t515 + _t43*_t516;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = _hc2[210]*_t499 + _hc3[36]*_t394 + _hc3[46]*_t176 + _hc3[49]*_t74 + _t344*_t493 + _t515*_t74 + _t516*_t74;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc2[126]*_hc3[49] + _hc2[126]*_t517 + _hc2[182]*_hc3[46] + _hc2[210]*_t502 + _hc2[287]*_hc3[36] + _hc3[50] + _t405*_t493;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[210]*_hc3[46] + _hc2[210]*_t518 + _hc2[294]*_hc3[36] + _hc3[51];
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dus1 = _hc2[210]*(_t505 + _t506 + _t508) + _hc3[36]*_t420 + _hc3[46]*_t296 + _hc3[52]*_t16 + _t16*_t519 + _t16*_t520 + _t296*_t518;
  out[288] = d4f_drs_dz2_dus1;
  const double d4f_drs_dz2_dus0 = _hc2[210]*(_hc3[47]*_t17 + _t17*_t504 + _t507) + _hc3[36]*_t423 + _hc3[46]*_t299 + _hc3[52]*_t17 + _t17*_t519 + _t17*_t520 + _t299*_t518;
  out[289] = d4f_drs_dz2_dus0;
  const double d4f_drs_dz2_dxs1 = _hc2[210]*_t510 + _hc2[210]*(_t509 + _t510 + _t511) + _hc3[36]*_t430 + _hc3[46]*_t318 + _hc3[52]*_t43 + _t318*_t518 + _t43*_t520;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc2[210]*_t513 + _hc2[210]*(_t512 + _t513 + _t514) + _hc3[36]*_t438 + _hc3[46]*_t344 + _hc3[52]*_t74 + _t344*_t518 + _t520*_t74;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc2[126]*_hc3[52] + _hc2[210]*_t517 + _hc2[210]*(_hc2[210]*_t501 + _t516 + _t517) + _hc2[266]*_hc3[46] + _hc2[266]*_t518 + _hc2[294]*_t493 + _hc2[315]*_hc3[36] + _hc3[53];
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc2[210]*_hc3[52] + _hc2[210]*_t521 + _hc2[210]*(_hc2[210]*(_hc3[47] + _t504) + _t520 + _t521) + _hc2[294]*_hc3[46] + _hc2[322]*_hc3[36] + _hc3[54] + _t452*_t518;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[55];
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = _hc3[56]*_t16;
  out[295] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = _hc3[56]*_t19 + _hc3[57]*_t4;
  out[296] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = _hc3[56]*_t17;
  out[297] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = _hc3[57]*_t68;
  out[298] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = _hc3[56]*_t28 + _hc3[57]*_t27;
  out[299] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc3[56]*_t43;
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dus1 = _hc3[56]*_t50 + _t16*_t522;
  out[301] = d4f_drs2_dxs1_dus1;
  const double d4f_drs2_dxs1_dus0 = _t17*_t522;
  out[302] = d4f_drs2_dxs1_dus0;
  const double d4f_drs2_dxs12 = _hc3[56]*_t60 + _hc3[57]*_t61;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc3[56]*_t74;
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dus1 = _t16*_t523;
  out[305] = d4f_drs2_dxs0_dus1;
  const double d4f_drs2_dxs0_dus0 = _hc3[56]*_t79 + _t17*_t523;
  out[306] = d4f_drs2_dxs0_dus0;
  const double d4f_drs2_dxs0_dxs1 = _hc3[57]*_t87;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc3[56]*_t97 + _hc3[57]*_t98;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc2[126]*_hc3[56] + _hc3[58];
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dus1 = _hc3[56]*_t117 + _hc3[59]*_t16 + _t16*_t524;
  out[310] = d4f_drs2_dxt_dus1;
  const double d4f_drs2_dxt_dus0 = _hc3[56]*_t125 + _hc3[59]*_t17 + _t17*_t524;
  out[311] = d4f_drs2_dxt_dus0;
  const double d4f_drs2_dxt_dxs1 = _hc3[56]*_t146 + _hc3[59]*_t43 + _t43*_t524;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc3[56]*_t176 + _hc3[59]*_t74 + _t524*_t74;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc2[126]*_hc3[59] + _hc2[126]*_t525 + _hc2[182]*_hc3[56] + _hc3[60];
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[210]*_hc3[56] + _hc3[61];
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dus1 = _hc3[56]*_t296 + _hc3[62]*_t16 + _t16*_t526;
  out[316] = d4f_drs2_dz_dus1;
  const double d4f_drs2_dz_dus0 = _hc3[56]*_t299 + _hc3[62]*_t17 + _t17*_t526;
  out[317] = d4f_drs2_dz_dus0;
  const double d4f_drs2_dz_dxs1 = _hc3[56]*_t318 + _hc3[62]*_t43 + _t43*_t526;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc3[56]*_t344 + _hc3[62]*_t74 + _t526*_t74;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc2[126]*_hc3[62] + _hc2[210]*_t525 + _hc2[266]*_hc3[56] + _hc3[63];
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc2[210]*_hc3[62] + _hc2[210]*(_hc3[62] + _t526) + _hc2[294]*_hc3[56] + _hc3[64];
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[65];
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _hc3[66]*_t16;
  out[323] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _hc3[66]*_t17;
  out[324] = d4f_drs3_dus0;
  const double d4f_drs3_dxs1 = _hc3[66]*_t43;
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc3[66]*_t74;
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc2[126]*_hc3[66] + _hc3[67];
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc2[210]*_hc3[66] + _hc3[68];
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc3[69];
  out[329] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_deorb_reg_z0_eta0p00100000000000000(const xc_func_type *p, double xt, double xs0, double xs1, double a0, double a1, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = 0.000125*_t1;
  const double _t3 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0));
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (M_PI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = (0.3e1 / 0.20e2)*_t6;
  const double _t8 = _t2 + _t7*(0.2e1*_t3 + 0.2e1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t3 + 0.1e1;
  const double _t11 = M_CBRT2;
  const double _t12 = -0.1e1 / 0.8e1*_t1 + (0.1e1 / 0.32e2)*_t11*(_t10*(xs0 * xs0) + _t10*(xs1 * xs1)) + _t7*(_t10*a0 + _t10*a1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t10*_t7*_t9;
  const double _t14 = _t10*_t11;
  const double _t15 = (0.1e1 / 0.16e2)*_t14*_t9;
  const double _t16 = (0.1e1 / 0.4e1)*_t9;
  const double _t17 = (0.1e1 / (_t8 * _t8));
  const double _t18 = 0.00025000000000000001*_t12*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t10*_t6;
  const double _t20 = 3.7499999999999997e-5*_t17*_t19;
  const double _t21 = -_t20*xt;
  const double _t22 = 1.5625e-5*_t14*_t17;
  const double _t23 = _t22*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = -_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t26 = _t12*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t1*_t25;
  const double _t28 = 1.8749999999999999e-8*_t19*_t27 - _t20;
  const double _t29 = 7.8124999999999996e-9*_t14*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = -_t22 + _t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = (xt * xt * xt);
  const double _t32 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t33 = _t12*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _t31*_t32;
  const double _t35 = 5.6249999999999997e-8*_t10*_t25*_t4*_t5*xt - 1.40625e-11*_t19*_t34;
  const double _t36 = 5.859375e-12*_t34;
  const double _t37 = (xt * xt * xt * xt);
#endif

  const double f = _t12*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da1 = _t13;
  out[1] = df_da1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da12 = 0;
  out[2] = d2f_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da13 = 0;
  out[3] = d3f_da13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da14 = 0;
  out[4] = d4f_da14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_da0 = _t13;
  out[5] = df_da0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da0_da1 = 0;
  out[6] = d2f_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da0_da12 = 0;
  out[7] = d3f_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da0_da13 = 0;
  out[8] = d4f_da0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da02 = 0;
  out[9] = d2f_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da02_da1 = 0;
  out[10] = d3f_da02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da02_da12 = 0;
  out[11] = d4f_da02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da03 = 0;
  out[12] = d3f_da03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da03_da1 = 0;
  out[13] = d4f_da03_da1;
  const double d4f_da04 = 0;
  out[14] = d4f_da04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t15*xs1;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da1 = 0;
  out[16] = d2f_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da12 = 0;
  out[17] = d3f_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da13 = 0;
  out[18] = d4f_dxs1_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da0 = 0;
  out[19] = d2f_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da0_da1 = 0;
  out[20] = d3f_dxs1_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da0_da12 = 0;
  out[21] = d4f_dxs1_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da02 = 0;
  out[22] = d3f_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da02_da1 = 0;
  out[23] = d4f_dxs1_da02_da1;
  const double d4f_dxs1_da03 = 0;
  out[24] = d4f_dxs1_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t15;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da1 = 0;
  out[26] = d3f_dxs12_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da12 = 0;
  out[27] = d4f_dxs12_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da0 = 0;
  out[28] = d3f_dxs12_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da0_da1 = 0;
  out[29] = d4f_dxs12_da0_da1;
  const double d4f_dxs12_da02 = 0;
  out[30] = d4f_dxs12_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_da1 = 0;
  out[32] = d4f_dxs13_da1;
  const double d4f_dxs13_da0 = 0;
  out[33] = d4f_dxs13_da0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t15*xs0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da1 = 0;
  out[36] = d2f_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da12 = 0;
  out[37] = d3f_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da13 = 0;
  out[38] = d4f_dxs0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da0 = 0;
  out[39] = d2f_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da0_da1 = 0;
  out[40] = d3f_dxs0_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da0_da12 = 0;
  out[41] = d4f_dxs0_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da02 = 0;
  out[42] = d3f_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da02_da1 = 0;
  out[43] = d4f_dxs0_da02_da1;
  const double d4f_dxs0_da03 = 0;
  out[44] = d4f_dxs0_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da1 = 0;
  out[46] = d3f_dxs0_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da12 = 0;
  out[47] = d4f_dxs0_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da0 = 0;
  out[48] = d3f_dxs0_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da0_da1 = 0;
  out[49] = d4f_dxs0_dxs1_da0_da1;
  const double d4f_dxs0_dxs1_da02 = 0;
  out[50] = d4f_dxs0_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_da1 = 0;
  out[52] = d4f_dxs0_dxs12_da1;
  const double d4f_dxs0_dxs12_da0 = 0;
  out[53] = d4f_dxs0_dxs12_da0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _t15;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da1 = 0;
  out[56] = d3f_dxs02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da12 = 0;
  out[57] = d4f_dxs02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da0 = 0;
  out[58] = d3f_dxs02_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da0_da1 = 0;
  out[59] = d4f_dxs02_da0_da1;
  const double d4f_dxs02_da02 = 0;
  out[60] = d4f_dxs02_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_da1 = 0;
  out[62] = d4f_dxs02_dxs1_da1;
  const double d4f_dxs02_dxs1_da0 = 0;
  out[63] = d4f_dxs02_dxs1_da0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_da1 = 0;
  out[66] = d4f_dxs03_da1;
  const double d4f_dxs03_da0 = 0;
  out[67] = d4f_dxs03_da0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t16*xt - _t18*xt;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da1 = _t21;
  out[71] = d2f_dxt_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da12 = 0;
  out[72] = d3f_dxt_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da13 = 0;
  out[73] = d4f_dxt_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da0 = _t21;
  out[74] = d2f_dxt_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da0_da1 = 0;
  out[75] = d3f_dxt_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da0_da12 = 0;
  out[76] = d4f_dxt_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da02 = 0;
  out[77] = d3f_dxt_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da02_da1 = 0;
  out[78] = d4f_dxt_da02_da1;
  const double d4f_dxt_da03 = 0;
  out[79] = d4f_dxt_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_t23*xs1;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da1 = 0;
  out[81] = d3f_dxt_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da12 = 0;
  out[82] = d4f_dxt_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da0 = 0;
  out[83] = d3f_dxt_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da0_da1 = 0;
  out[84] = d4f_dxt_dxs1_da0_da1;
  const double d4f_dxt_dxs1_da02 = 0;
  out[85] = d4f_dxt_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _t24;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_da1 = 0;
  out[87] = d4f_dxt_dxs12_da1;
  const double d4f_dxt_dxs12_da0 = 0;
  out[88] = d4f_dxt_dxs12_da0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_t23*xs0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da1 = 0;
  out[91] = d3f_dxt_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da12 = 0;
  out[92] = d4f_dxt_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da0 = 0;
  out[93] = d3f_dxt_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da0_da1 = 0;
  out[94] = d4f_dxt_dxs0_da0_da1;
  const double d4f_dxt_dxs0_da02 = 0;
  out[95] = d4f_dxt_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_da1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_da1;
  const double d4f_dxt_dxs0_dxs1_da0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_da0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _t24;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_da1 = 0;
  out[101] = d4f_dxt_dxs02_da1;
  const double d4f_dxt_dxs02_da0 = 0;
  out[102] = d4f_dxt_dxs02_da0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 1.2499999999999999e-7*_t1*_t26 - _t16 + _t17*_t2 - _t18;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da1 = _t28;
  out[106] = d3f_dxt2_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da12 = 0;
  out[107] = d4f_dxt2_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da0 = _t28;
  out[108] = d3f_dxt2_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da0_da1 = 0;
  out[109] = d4f_dxt2_da0_da1;
  const double d4f_dxt2_da02 = 0;
  out[110] = d4f_dxt2_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = -_t22*xs1 + _t29*xs1;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_da1 = 0;
  out[112] = d4f_dxt2_dxs1_da1;
  const double d4f_dxt2_dxs1_da0 = 0;
  out[113] = d4f_dxt2_dxs1_da0;
  const double d4f_dxt2_dxs12 = _t30;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = -_t22*xs0 + _t29*xs0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_da1 = 0;
  out[116] = d4f_dxt2_dxs0_da1;
  const double d4f_dxt2_dxs0_da0 = 0;
  out[117] = d4f_dxt2_dxs0_da0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _t30;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 3.7500000000000001e-7*_t12*_t25*xt + 0.00037500000000000001*_t17*xt - 9.3750000000000002e-8*_t25*_t31 - 9.3749999999999999e-11*_t31*_t33;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da1 = _t35;
  out[121] = d4f_dxt3_da1;
  const double d4f_dxt3_da0 = _t35;
  out[122] = d4f_dxt3_da0;
  const double d4f_dxt3_dxs1 = 2.3437500000000001e-8*_t10*_t11*_t25*xs1*xt - _t14*_t36*xs1;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 2.3437500000000001e-8*_t10*_t11*_t25*xs0*xt - _t14*_t36*xs0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = -5.6250000000000007e-10*_t1*_t33 + 9.3750000000000004e-14*_t12*_t37/pow(_t8, 0.5e1) + 0.00037500000000000001*_t17 + 3.7500000000000001e-7*_t26 - 5.6250000000000001e-7*_t27 + 9.3750000000000012e-11*_t32*_t37;
  out[125] = d4f_dxt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279835421999999*_t8 - 0.23615562998999998*_t9 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.076399177109999994*_t15 + 0.11807781499499999*_t16 - 0.061303398631999996;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199588554999997*_t28 - 0.17711672249249999*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053152660720000001*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.076399177109999994*_t28 - 0.35423344498499998*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919753132999998*_t15 + 0.35423344498499998*_t16 - 0.18391019589599999;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = -0.76399177109999994*_t8 - 1.1807781499499999*_t9 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t65 = _t2*_t22*_t25*_t34;
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864495540000003*_t18 + _t2*_t31 + 0.039864495540000003*_t23 + _t24*_t39 - 0.039864495540000003*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.026576330360000001*rs - 0.1243628) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079728991080000006*rs + 0.37308839999999999)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299382832499995*pow(rs, -2.5) + 0.44279180623124997/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t34*_t45*_t64 + _t24*_t53 + _t25*_t58 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053152660720000001*_t31 - 0.10630532144*_t36 - 0.053152660720000001*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.10630532144*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 + _t47*(-0.032486556321720157*_t8 - 0.050209200311905303*_t9 - 0.013033754993878433*rs - 0.047429605444920545) + _t47*(-0.016243278160860079*_t8 - 0.025104600155952651*_t9 - 0.0065168774969392163*rs - 0.023714802722460272) - _t48*(-0.30559670843999998*_t15 + 0.47231125997999995*_t16 - 0.24521359452799998) - _t49*_t65 + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679012531999993*_t8 - 1.4169337799399999*_t9 - 0.36782039179199999*rs - 1.33849194384) - _t64*_t65;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t3 = (M_PI * M_PI)/(_t1*(_t2 * _t2 * _t2));
  const double _t4 = xc_expm1(-_hc0[0]*_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]))*_t5;
  const double _t8 = (M_PI * M_PI * M_PI * M_PI);
  const double _t9 = (0.1e1 / (_t1 * _t1));
  const double _t10 = pow(_t2, -0.6e1);
  const double _t11 = _t10*_t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = pow(M_PI, 0.6e1)/((_t1 * _t1 * _t1)*pow(_t2, 0.9e1));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = _t11*_t5;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t6 + _t11*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t12*_t5 + 0.3e1*_hc0[1]*_hc0[2]*_t10*_t5*_t8*_t9 - _hc0[3]*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t5/((_t1 * _t1 * _t1 * _t1)*pow(_t2, 0.12e2)) + 0.4e1*_hc0[1]*_hc0[3]*_t13 + 0.3e1*((_hc0[2]) * (_hc0[2]))*_t13 - 0.6e1*_hc0[2]*_t12*_t7 - _hc0[4]*_t6;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_elsda1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_elsda0_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[6];
  scan_eclda0(p, rs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_delsda1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[21];
  r2scan_elsda1(p, rs, 0, _hc0);

  const double f = _hc0[6];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[11];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[18];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[20];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_delsda0_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[21];
  r2scan_elsda0(p, rs, 0, _hc0);

  const double f = _hc0[6];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[11];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[18];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[20];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_dy_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  w1_z0(p, rs, _hc0);
  double _hc1[5];
  r2scan_elsda1_z0(p, rs, _hc1);
  double _hc2[5];
  r2scan_elsda0_z0(p, rs, _hc2);
  double _hc3[5];
  r2scan_delsda1_z0(p, rs, _hc3);
  double _hc4[5];
  r2scan_delsda0_z0(p, rs, _hc4);
  const double _t1 = (s * s);
  const double _t2 = 0.20e2*rs;
  const double _t3 = 0.044999999999999998*_hc1[0] - 0.044999999999999998*_hc2[0] + _t2*(-_hc3[0] + _hc4[0]);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = (M_PI * M_PI);
  const double _t6 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t7 = xc_log1p(0);
  const double _t8 = (0.1e1 / ((xc_expm1((0.2e1 / 0.3e1)*_t7) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*_t7) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*_t7) + 0.1e1)));
  const double _t9 = (0.1e1 / ((xc_expm1((0.5e1 / 0.3e1)*_t7) + 0.1e1)));
  const double _t10 = (s * s * s * s);
  const double _t11 = exp(-58.880459747221551*_t10);
  const double _t12 = _t11*_t5*_t6*_t8*_t9;
  const double _t13 = _t12*_t4;
  const double _t14 = _t13*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = 0.052696469206592468*_t13;
  const double _t16 = _t15*_t3;
  const double _t17 = pow(s, 0.5e1);
  const double _t18 = 6.2055846678789353*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = pow(s, 0.8e1);
  const double _t20 = 1461.5507129800835*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 186.16754003636805*(s * s * s);
  const double _t22 = 21923.260694701254*pow(s, 0.7e1);
  const double _t23 = 344227.11169658706*pow(s, 0.11e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t25 = 0.044999999999999998*_hc1[1] - 0.044999999999999998*_hc2[1] - 0.20e2*_hc3[0] + 0.20e2*_hc4[0] + _t2*(-_hc3[1] + _hc4[1]);
  const double _t26 = _t13*_t25;
  const double _t27 = 0.026348234603296234*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc0[1]*_t24;
  const double _t29 = _t12*_t3;
  const double _t30 = 0.052696469206592468*_t29;
  const double _t31 = _t28*_t29;
  const double _t32 = _t15*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 43.439092675152544*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t35 = ((_hc0[1]) * (_hc0[1]));
  const double _t36 = _t34*_t35;
  const double _t37 = _t1*_t36;
  const double _t38 = 0.044999999999999998*_hc1[2] - 0.044999999999999998*_hc2[2] - 0.40e2*_hc3[1] + 0.40e2*_hc4[1] + _t2*(-_hc3[2] + _hc4[2]);
  const double _t39 = _t13*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[2]*_t24;
  const double _t41 = _t29*_t36;
  const double _t42 = 0.10539293841318494*_t41;
  const double _t43 = _t29*_t40;
  const double _t44 = 12.411169335757871*_t17;
  const double _t45 = _t15*_t38;
  const double _t46 = _t12*_t28;
  const double _t47 = _t25*_t46;
  const double _t48 = _hc0[3]*_t24;
  const double _t49 = _t29*_t48;
  const double _t50 = 0.15808940761977741*_t1;
  const double _t51 = _t29*_t34;
  const double _t52 = _t50*_t51;
  const double _t53 = _hc0[1]*_hc0[2];
  const double _t54 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t55 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t56 = _t29*_t54*_t55;
  const double _t57 = 0.044999999999999998*_hc1[3] - 0.044999999999999998*_hc2[3] - 0.60e2*_hc3[2] + 0.60e2*_hc4[2] + _t2*(-_hc3[3] + _hc4[3]);
  const double _t58 = _t13*_t57;
  const double _t59 = 0.079044703809888706*_t1;
  const double _t60 = _t38*_t46;
  const double _t61 = _t12*_t25;
  const double _t62 = _t40*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = 0.31617881523955482*s;
  const double _t64 = _t51*_t53;
  const double _t65 = 37.233508007273613*_t17;
  const double _t66 = 0.15808940761977741*s;
  const double _t67 = _t36*_t61;
  const double _t68 = 18.616754003636807*_t17;
#endif

  const double f = -0.026348234603296234*_t1*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t14*_t18 - _t16*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 43.439092675152544*_t10*_t11*_t3*_t4*_t5*_t6*_t8*_t9 - _t14*_t20 - _t16;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t14*_t21 - _t14*_t22 + _t14*_t23;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 558.5026201091041*_t1*_t11*_t3*_t4*_t5*_t6*_t8*_t9 + 8949904.9041112643*_t11*_t3*_t4*_t5*_t6*_t8*_t9*pow(s, 0.10e2) - 81073002.376612917*_t14*pow(s, 0.14e2) - 197309.34625231128*_t14*pow(s, 0.6e1);
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.026348234603296234*_hc0[1]*_t1*_t11*_t24*_t3*_t5*_t6*_t8*_t9 - _t26*_t27;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t18*_t26 - _t18*_t31 + _t28*_t30*s - _t32*s;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 1461.5507129800835*_hc0[1]*_t11*_t19*_t24*_t3*_t5*_t6*_t8*_t9 + 0.052696469206592468*_hc0[1]*_t11*_t24*_t3*_t5*_t6*_t8*_t9 + 43.439092675152544*_t10*_t11*_t25*_t4*_t5*_t6*_t8*_t9 - _t20*_t26 - _t31*_t33 - _t32;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _t21*_t26 - _t21*_t31 - _t22*_t26 + _t22*_t31 + _t23*_t26 - _t23*_t31;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.052696469206592468*_hc0[1]*_t1*_t11*_t24*_t25*_t5*_t6*_t8*_t9 + 0.026348234603296234*_hc0[2]*_t1*_t11*_t24*_t3*_t5*_t6*_t8*_t9 - _t27*_t39 - _t30*_t37;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _t18*_t39 - _t18*_t43 + _t30*_t40*s + _t41*_t44 - _t42*s - _t44*_t47 - _t45*s + 0.10539293841318494*_t47*s;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 2923.101425960167*_hc0[1]*_t11*_t19*_t24*_t25*_t5*_t6*_t8*_t9 + 0.10539293841318494*_hc0[1]*_t11*_t24*_t25*_t5*_t6*_t8*_t9 + 1461.5507129800835*_hc0[2]*_t11*_t19*_t24*_t3*_t5*_t6*_t8*_t9 + 0.052696469206592468*_hc0[2]*_t11*_t24*_t3*_t5*_t6*_t8*_t9 + 86.878185350305088*_t10*_t11*_t3*_t34*_t35*_t5*_t6*_t8*_t9 + 43.439092675152544*_t10*_t11*_t38*_t4*_t5*_t6*_t8*_t9 - 86.878185350305088*_t10*_t47 - 2923.101425960167*_t19*_t41 - _t20*_t39 - _t33*_t43 - _t42 - _t45;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t27*_t49 - _t27*_t58 - 0.15808940761977741*_t37*_t61 + _t50*_t56 - _t52*_t53 + _t59*_t60 + _t59*_t62;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -_t15*_t57*s - _t18*_t49 + _t18*_t58 + _t30*_t48*s + _t56*_t63 - _t56*_t65 + _t60*_t66 - _t60*_t68 + _t62*_t66 - _t62*_t68 - _t63*_t64 - _t63*_t67 + _t64*_t65 + _t65*_t67;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = -0.21078587682636987*_hc0[1]*_hc0[3]*_t1*_t51 + 0.10539293841318494*_hc0[1]*_t1*_t11*_t24*_t5*_t57*_t6*_t8*_t9 - ((_hc0[2]) * (_hc0[2]))*_t52 + 0.15808940761977741*_hc0[2]*_t1*_t11*_t24*_t38*_t5*_t6*_t8*_t9 + 0.94853644571866447*_hc0[2]*_t1*_t11*_t3*_t35*_t5*_t54*_t6*_t8*_t9 + 0.10539293841318494*_hc0[3]*_t1*_t11*_t24*_t25*_t5*_t6*_t8*_t9 + 0.026348234603296234*_hc0[4]*_t1*_t11*_t24*_t3*_t5*_t6*_t8*_t9 + 0.63235763047910964*_t1*_t11*_t25*_t5*_t54*_t55*_t6*_t8*_t9 - 0.63235763047910964*_t1*_t34*_t53*_t61 - 0.31617881523955482*_t12*_t37*_t38 - _t13*_t27*(0.044999999999999998*_hc1[4] - 0.044999999999999998*_hc2[4] - 0.80e2*_hc3[3] + 0.80e2*_hc4[3] + _t2*(-_hc3[4] + _hc4[4])) - 0.63235763047910964*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t1*_t29/pow(_hc0[0], 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_y_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  w1_z0(p, rs, _hc0);
  double _hc1[5];
  mbeta(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = _hc1[0]*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_t7;
  const double _t9 = _hc1[1]*_t6;
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = _hc1[0]*_t5;
  const double _t13 = _t1*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = 0.2e1*_t9;
  const double _t15 = 0.2e1*_t12;
  const double _t16 = _t11*_t15;
  const double _t17 = _hc1[2]*_t6;
  const double _t18 = _t11*_t5;
  const double _t19 = _hc1[1]*_t18;
  const double _t20 = _hc0[2]*_t10;
  const double _t21 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t23 = _t21*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_t17;
  const double _t25 = 0.4e1*_t19;
  const double _t26 = _t15*_t20;
  const double _t27 = 0.4e1*_t12*_t23;
  const double _t28 = _t10*_t13;
  const double _t29 = 0.3e1*_t1;
  const double _t30 = _hc1[2]*_t18;
  const double _t31 = _hc1[1]*_t5;
  const double _t32 = _t20*_t31;
  const double _t33 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t34 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t33;
  const double _t35 = 0.6e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = 0.6e1*t;
  const double _t37 = _hc0[3]*_t10;
  const double _t38 = _hc1[2]*_t5;
  const double _t39 = _t1*_t31;
  const double _t40 = 0.24e2*_t39;
#endif

  const double f = _t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t8*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t8;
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
  const double df_drs = _t1*_t9 - _t11*_t13;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t14*t - _t16*t;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t14 - _t16;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t17 - 0.2e1*_t1*_t19 - _t13*_t20 + 0.2e1*_t13*_t23;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t24*t - _t25*t - _t26*t + _t27*t;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t24 - _t25 - _t26 + _t27;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t1*_t21*_t3*_t4 - _hc0[3]*_t28 + 0.6e1*_hc1[1]*_t1*_t21*_t22*_t3*_t4 + _hc1[3]*_t1*_t2*_t3*_t4 - _t29*_t30 - _t29*_t32 - _t34*_t35;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_t21*_t3*_t4*t + 0.12e2*_hc1[1]*_t21*_t22*_t3*_t4*t + 0.2e1*_hc1[3]*_t2*_t3*_t4*t - 0.12e2*_t12*_t34*t - _t15*_t37*t - _t30*_t36 - _t32*_t36;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[1]*_hc0[2]*_t21*_t40 + 0.8e1*_hc0[1]*_hc0[3]*_t13*_t21 + ((_hc0[2]) * (_hc0[2]))*_t21*_t35 - 0.36e2*_hc0[2]*_t13*_t22*_t33 - _hc0[4]*_t28 - 0.4e1*_hc1[3]*_t1*_t18 + _hc1[4]*_t1*_t6 - 0.6e1*_t1*_t20*_t38 + 0.12e2*_t1*_t23*_t38 - _t34*_t40 - 0.4e1*_t37*_t39 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t13/pow(_hc0[0], 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_one_minus_g_z0(const xc_func_type *p, double rs, double s, double t, double *out) {

  double _hc0[15];
  r2scan_dy_z0(p, rs, s, _hc0);
  double _hc1[15];
  r2scan_y_z0(p, rs, t, _hc1);
  const double _t1 = 0.4e1*_hc0[0];
  const double _t2 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(0.4e1*_hc1[0] - _t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.4e1*_hc1[0] - _t1 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2 + 0.1e1;
  const double _t6 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc1[1]) * (_hc1[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = _t5*_t8;
  const double _t10 = 0.5e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.15e2*_t9;
  const double _t12 = _hc1[1]*_t11;
  const double _t13 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = _t14*_t5;
  const double _t16 = 0.45e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t18 = _t17*_t5;
  const double _t19 = 0.585e3*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _hc1[2]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[1]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.135e3*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _hc0[2]*_t10;
  const double _t27 = _t16*_t25;
  const double _t28 = _hc0[1]*_t11;
  const double _t29 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t30 = _hc1[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _hc0[2]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = 0.4e1*_hc0[5] - 0.4e1*_hc1[5];
  const double _t34 = -_t33;
  const double _t35 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = (0.5e1 / 0.4e1)*_t34;
  const double _t37 = _t36*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = 0.10e2*_t9;
  const double _t39 = _hc1[1]*_t38;
  const double _t40 = _t15*_t7;
  const double _t41 = (0.45e2 / 0.4e1)*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t18*_t34;
  const double _t43 = (0.585e3 / 0.4e1)*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t15*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc1[6]*_t15;
  const double _t46 = 0.90e2*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc0[6]*_t38;
  const double _t48 = _t15*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _hc0[6]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = 0.4e1*_hc0[9] - 0.4e1*_hc1[9];
  const double _t51 = -_t50;
  const double _t52 = (_t34 * _t34);
  const double _t53 = -0.1e1 / 0.16e2*_t2 - 0.1e1 / 0.16e2;
  const double _t54 = _t53*_t8;
  const double _t55 = _t33*_t9;
  const double _t56 = (0.1e1 / 0.4e1)*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = (0.5e1 / 0.4e1)*_t51*_t9;
  const double _t58 = _t34*_t9;
  const double _t59 = (0.3e1 / 0.2e1)*_t58;
  const double _t60 = _t15*_t52;
  const double _t61 = (0.9e1 / 0.16e2)*_t60;
  const double _t62 = _hc1[1]*_t33;
  const double _t63 = _t15*_t34;
  const double _t64 = (0.9e1 / 0.4e1)*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _t34*_t45;
  const double _t66 = (0.45e2 / 0.4e1)*_t51;
  const double _t67 = _t17*_t52*(-0.117e3 / 0.16e2*_t2 - 0.117e3 / 0.16e2);
  const double _t68 = _t33*_t34;
  const double _t69 = (0.9e1 / 0.4e1)*_t68;
  const double _t70 = (0.117e3 / 0.4e1)*_t33*_t42;
  const double _t71 = _hc0[1]*_t33;
  const double _t72 = _t34*_t49;
  const double _t73 = _hc1[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.4e1*_hc0[12] - 0.4e1*_hc1[12];
  const double _t75 = -_t74;
  const double _t76 = (_t34 * _t34 * _t34);
  const double _t77 = (0.1e1 / 0.64e2)*_t2 + 0.1e1 / 0.64e2;
  const double _t78 = (_t33 * _t33 * _t33);
  const double _t79 = 0.8e1*_hc0[9] - 0.8e1*_hc1[9];
  const double _t80 = -_t79;
  const double _t81 = (0.1e1 / 0.16e2)*_t58;
  const double _t82 = _t50*_t9;
  const double _t83 = 0.8e1*_hc0[5] - 0.8e1*_hc1[5];
  const double _t84 = (0.1e1 / 0.16e2)*_t60;
  const double _t85 = _t33*_t83;
  const double _t86 = _t15*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = (0.5e1 / 0.4e1)*_t75;
  const double _t88 = (0.7e1 / 0.4e1)*_t58;
  const double _t89 = _hc1[6]*_t9;
  const double _t90 = (0.1e1 / 0.4e1)*_t80;
  const double _t91 = (0.9e1 / 0.4e1)*_t51;
  const double _t92 = (0.13e2 / 0.64e2)*_t76;
  const double _t93 = _t50*_t64;
  const double _t94 = (0.9e1 / 0.2e1)*_t15*_t51;
  const double _t95 = (0.3e1 / 0.2e1)*_t83;
  const double _t96 = _t42*_t85;
  const double _t97 = (0.13e2 / 0.4e1)*_t96;
  const double _t98 = _hc0[6]*_t9;
  const double _t99 = _hc0[1]*_t18;
  const double _t100 = (0.9e1 / 0.16e2)*_hc0[1]*_t63;
  const double _t101 = (0.1e1 / 0.16e2)*_t80;
  const double _t102 = (0.3e1 / 0.4e1)*_t51;
  const double _t103 = (0.1e1 / 0.64e2)*_t60;
  const double _t104 = _t18*_t83;
  const double _t105 = (0.1e1 / 0.64e2)*_t76;
  const double _t106 = 0.12e2*_hc0[5] - 0.12e2*_hc1[5];
  const double _t107 = _t106*_t18;
  const double _t108 = (0.1e1 / 0.16e2)*_t78;
  const double _t109 = _t33*_t63;
  const double _t110 = _t63*_t83;
#endif

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t4*_t5 - _t10*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc1[2]*_t12 + _t13*_t16;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t19 - ((_hc1[2]) * (_hc1[2]))*_t11 + 0.270e3*_hc1[2]*_t14*_t5*_t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_hc0[1]*_t6;
  out[5] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = _hc1[1]*_t20;
  out[6] = d2f_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds_dt2 = 0.5e1*_hc0[1]*_hc1[2]*_t5*_t8 - _hc0[1]*_t21;
  out[7] = d3f_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds_dt3 = _hc0[1]*_t13*_t19 - _t22*_t24;
  out[8] = d4f_ds_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -_hc0[2]*_t6 - _t10*_t25;
  out[9] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds2_dt = _hc1[1]*_t26 + _hc1[1]*_t27;
  out[10] = d3f_ds2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds2_dt2 = 0.5e1*_hc0[2]*_hc1[2]*_t5*_t8 - _hc0[2]*_t21 + 0.45e2*_hc1[2]*_t14*_t25*_t5 - _t19*_t25*_t7;
  out[11] = d4f_ds2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_hc0[2]*_t28 - _hc0[3]*_t6 - _t16*_t29;
  out[12] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds3_dt = _hc0[3]*_t30 + _hc1[1]*_t19*_t29 + _t24*_t31;
  out[13] = d4f_ds3_dt;
  const double d4f_ds4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19 - ((_hc0[2]) * (_hc0[2]))*_t11 - 0.270e3*_hc0[2]*_t15*_t25 - 0.20e2*_hc0[3]*_t32 - _hc0[4]*_t6;
  out[14] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t34*_t35;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc1[1]*_t37 + _hc1[6]*_t4*_t5;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc1[2]*_t37 - _hc1[6]*_t39 + _hc1[7]*_t6 + _t40*_t41;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = (0.135e3 / 0.4e1)*_hc1[1]*_hc1[2]*_t14*_t34*_t5 - _hc1[2]*_hc1[6]*_t11 + 0.135e3*_hc1[6]*_t14*_t5*_t7 - _hc1[7]*_t12 - _t13*_t43;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc0[6]*_t6 + _t32*_t36;
  out[19] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds_dt = _hc0[6]*_t30 + _hc1[6]*_t20 - _t41*_t44;
  out[20] = d3f_drs_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds_dt2 = -_hc0[1]*_t22*_t41 + _hc0[1]*_t43*_t7 + _hc0[6]*_hc1[2]*_t10 - _hc0[6]*_t21 + _hc1[7]*_t20 - _t45*_t46;
  out[21] = d4f_drs_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -_hc0[1]*_t47 + _hc0[2]*_t37 - _hc0[7]*_t6 + _t41*_t48;
  out[22] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds2_dt = _hc0[7]*_t30 - _hc1[1]*_t25*_t43 - _hc1[1]*_t31*_t41 + _hc1[6]*_t26 + _hc1[6]*_t27 + _t46*_t49;
  out[23] = d4f_drs_ds2_dt;
  const double d4f_drs_ds3 = (0.135e3 / 0.4e1)*_hc0[1]*_hc0[2]*_t14*_t34*_t5 - _hc0[2]*_hc0[6]*_t11 + (0.5e1 / 0.4e1)*_hc0[3]*_t34*_t5*_t8 - 0.135e3*_hc0[6]*_t48 - _hc0[7]*_t28 - _hc0[8]*_t6 + (0.585e3 / 0.4e1)*_t17*_t29*_t34*_t5;
  out[24] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t35*_t51 + _t52*_t54 + _t55*_t56;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc1[1]*_t57 + _hc1[1]*_t61 + _hc1[10]*_t6 + _hc1[6]*_t55 - _hc1[6]*_t59 - _t62*_t64;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.27e2*_hc1[1]*_t65 - _hc1[10]*_t39 + _hc1[11]*_t6 - _hc1[2]*_t57 + _hc1[2]*_t61 - ((_hc1[6]) * (_hc1[6]))*_t38 + _hc1[7]*_t55 - _hc1[7]*_t59 - _t22*_t69 + _t40*_t66 - 0.18e2*_t45*_t62 + _t67*_t7 + _t7*_t70;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = (0.9e1 / 0.4e1)*_hc0[1]*_t14*_t33*_t34*_t5 + (0.5e1 / 0.4e1)*_hc0[1]*_t5*_t51*_t8 - _hc0[1]*_t61 - _hc0[10]*_t6 + (0.3e1 / 0.2e1)*_hc0[6]*_t34*_t5*_t8 - _hc0[6]*_t55;
  out[28] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds_dt = (0.117e3 / 0.16e2)*_hc0[1]*_t52*_t73 - 0.27e2 / 0.2e1*_hc0[1]*_t65 + _hc0[10]*_t30 - 0.27e2 / 0.2e1*_hc1[1]*_t72 + _hc1[10]*_t20 + _hc1[6]*_t47 - _t23*_t70 - _t44*_t66 + 0.9e1*_t45*_t71 + 0.9e1*_t49*_t62;
  out[29] = d4f_drs2_ds_dt;
  const double d4f_drs2_ds2 = -_hc0[1]*_hc0[10]*_t38 + 0.27e2*_hc0[1]*_t72 - _hc0[11]*_t6 + _hc0[2]*_t57 - _hc0[2]*_t61 - ((_hc0[6]) * (_hc0[6]))*_t38 - _hc0[7]*_t55 + _hc0[7]*_t59 + _t25*_t67 + _t25*_t70 + _t31*_t69 + _t48*_t66 - 0.18e2*_t49*_t71;
  out[30] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t14*_t53*_t78 + _t14*_t76*_t77 + _t35*_t75 + (0.1e1 / 0.2e1)*_t51*_t55 - _t51*_t81 + _t56*_t82 - _t80*_t81 - _t83*_t84 + _t85*_t86;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t34*_t5*_t51 + (0.9e1 / 0.16e2)*_hc1[1]*_t14*_t34*_t5*_t80 + (0.13e2 / 0.16e2)*_hc1[1]*_t17*_t5*_t52*_t83 + (0.13e2 / 0.16e2)*_hc1[1]*_t17*_t5*_t78 - _hc1[1]*_t87*_t9 - _hc1[1]*_t93 - _hc1[1]*_t97 + 0.2e1*_hc1[10]*_t33*_t5*_t8 - _hc1[10]*_t88 + _hc1[13]*_t4*_t5 + _hc1[6]*_t14*_t33*_t5*_t83 + (0.15e2 / 0.16e2)*_hc1[6]*_t14*_t5*_t52 + _hc1[6]*_t5*_t50*_t8 - 0.5e1 / 0.2e1*_t33*_t65 - _t62*_t94 - _t65*_t95 - _t73*_t92 - _t89*_t90 - _t89*_t91;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_ds = _hc0[1]*_t93 + _hc0[1]*_t97 - 0.2e1*_hc0[10]*_t55 + _hc0[10]*_t88 - _hc0[13]*_t6 - 0.15e2 / 0.16e2*_hc0[6]*_t60 - _hc0[6]*_t82 - _t100*_t51 - _t100*_t80 + _t32*_t87 + (0.5e1 / 0.2e1)*_t49*_t68 - _t49*_t85 - 0.13e2 / 0.16e2*_t52*_t83*_t99 + _t71*_t94 + _t72*_t95 - 0.13e2 / 0.16e2*_t78*_t99 + _t90*_t98 + _t91*_t98 + _t92*_t99;
  out[33] = d4f_drs3_ds;
  const double d4f_drs4 = -_t101*_t109 - _t101*_t51*_t9 + _t102*_t15*_t85 + _t102*_t82 + _t103*_t51 + _t103*_t80 + _t103*(-0.12e2*_hc0[9] + 0.12e2*_hc1[9]) + _t104*_t105 - _t104*_t108 + _t105*_t107 + (0.1e1 / 0.4e1)*_t106*_t96 - _t107*_t108 - 0.1e1 / 0.16e2*_t107*_t52*_t83 - 0.1e1 / 0.8e1*_t109*_t51 + (0.1e1 / 0.2e1)*_t110*_t50 - 0.1e1 / 0.16e2*_t110*_t51 - 0.1e1 / 0.8e1*_t110*_t80 - _t17*(_t33 * _t33 * _t33 * _t33)*_t77 + _t17*(_t34 * _t34 * _t34 * _t34)*(-0.1e1 / 0.256e3*_t2 - 0.1e1 / 0.256e3) + _t33*_t79*_t86 + _t35*(-0.4e1*_hc0[14] + 0.4e1*_hc1[14]) - 0.1e1 / 0.8e1*_t50*_t60 + (_t51 * _t51)*_t54 + (0.3e1 / 0.4e1)*_t55*_t75 + _t56*_t74*_t9 - 0.1e1 / 0.8e1*_t58*_t75 - _t79*_t84 - _t81*(-0.8e1*_hc0[12] + 0.8e1*_hc1[12]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_z0(const xc_func_type *p, double rs, double s, double t, double *out) {

  double _hc0[35];
  r2scan_one_minus_g_z0(p, rs, s, t, _hc0);
  double _hc1[5];
  w1_z0(p, rs, _hc1);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = (0.1e1 / (M_PI * M_PI));
  const double _t3 = ((xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1));
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = _t2*_t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t1 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = _hc1[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc0[1]) * (_hc0[1]));
  const double _t11 = ((_hc1[0]) * (_hc1[0]));
  const double _t12 = (0.1e1 / (_t6 * _t6));
  const double _t13 = _t12*_t5;
  const double _t14 = _t11*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.3e1*_t14;
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t18 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t19 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t20 = _t19*_t5;
  const double _t21 = 0.2e1*_t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _hc0[1]*_t14;
  const double _t23 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t24 = _t23*_t5;
  const double _t25 = 0.6e1*_t24;
  const double _t26 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc0[5]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t14;
  const double _t29 = _hc0[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[6]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _hc0[9]*_t14;
  const double _t33 = 0.2e1*_t27;
  const double _t34 = _hc0[5]*_t15;
  const double _t35 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _hc0[0]*_hc1[1];
  const double _t37 = _hc0[15]*_hc1[0];
  const double _t38 = _t36 + _t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc0[1]*_hc1[1];
  const double _t40 = _hc0[16]*_hc1[0];
  const double _t41 = _t39 + _t40;
  const double _t42 = _t13*_t38;
  const double _t43 = _hc1[0]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[17]*_hc1[0] + _hc0[2]*_hc1[1];
  const double _t45 = _t13*_t41;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = 0.2e1*_t46;
  const double _t48 = _t10*_t11;
  const double _t49 = _t20*_t38;
  const double _t50 = 0.2e1*_t49;
  const double _t51 = _hc1[0]*_t13;
  const double _t52 = _hc0[1]*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _t25*_t38;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc0[19]*_hc1[0];
  const double _t56 = _hc0[5]*_hc1[1];
  const double _t57 = _t55 + _t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[20]*_hc1[0] + _hc0[6]*_hc1[1];
  const double _t59 = _t13*_t57;
  const double _t60 = _hc1[0]*_t59;
  const double _t61 = _hc0[5]*_hc1[0];
  const double _t62 = _t13*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = 0.2e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc0[22]*_hc1[0] + _hc0[9]*_hc1[1];
  const double _t65 = 0.2e1*_t60;
  const double _t66 = _t11*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _hc0[0]*_hc1[2];
  const double _t68 = _hc0[25]*_hc1[0];
  const double _t69 = 0.2e1*_hc1[1];
  const double _t70 = _hc0[15]*_t69 + _t67 + _t68;
  const double _t71 = -_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc0[1]*_hc1[2] + _hc0[16]*_t69 + _hc0[26]*_hc1[0];
  const double _t73 = _t13*_t71;
  const double _t74 = -_t41;
  const double _t75 = _hc0[1]*_hc1[0];
  const double _t76 = _t49*_t71;
  const double _t77 = 0.2e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _t51*_t70;
  const double _t79 = 0.2e1*_t74;
  const double _t80 = _t20*_t70;
  const double _t81 = 0.4e1*_t75;
  const double _t82 = _t20*_t41;
  const double _t83 = _t71*_t82;
  const double _t84 = _hc1[0]*_t77;
  const double _t85 = _t53*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc0[19]*_t69 + _hc0[28]*_hc1[0] + _hc0[5]*_hc1[2];
  const double _t87 = -_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t20*_t57;
  const double _t89 = _t71*_t88;
  const double _t90 = 0.2e1*_t87;
  const double _t91 = _t49*_t61;
  const double _t92 = 0.4e1*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = 0.3e1*_hc1[2];
  const double _t94 = 0.3e1*_hc1[1];
  const double _t95 = _hc0[0]*_hc1[3] + _hc0[15]*_t93 + _hc0[25]*_t94 + _hc0[31]*_hc1[0];
  const double _t96 = -_t70;
  const double _t97 = 0.2e1*_t73;
  const double _t98 = -0.2e1*_t36 - 0.2e1*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t13*_t70;
  const double _t100 = _t71*_t80;
  const double _t101 = _t50*_t96;
  const double _t102 = _t71*_t98;
  const double _t103 = _t49*_t98;
  const double _t104 = 0.3e1*_t102;
  const double _t105 = _t24*_t38;
  const double _t106 = _t104*_t105;
  const double _t107 = 0.4e1*_hc0[15];
#endif

  const double f = _t5*xc_log1p(_t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_hc1[0]*_t2*_t3*_t4*_t7 - _t10*_t14;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t16 + _hc0[3]*_t9 + _t17*_t21;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t26 - ((_hc0[2]) * (_hc0[2]))*_t15 + 0.12e2*_hc0[2]*_t10*_t18*_t19*_t2*_t3*_t4 - 0.4e1*_hc0[3]*_t22 + _hc0[4]*_hc1[0]*_t2*_t3*_t4*_t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[5]*_t9;
  out[5] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = -_hc0[1]*_t27 + _hc0[6]*_hc1[0]*_t2*_t3*_t4*_t7;
  out[6] = d2f_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds_dt2 = -_hc0[2]*_t27 + _hc0[5]*_t10*_t21 - _hc0[6]*_t29 + _hc0[7]*_t9;
  out[7] = d3f_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t18*_t19*_t2*_t3*_t4 - _hc0[2]*_t30 - _hc0[3]*_t27 - _hc0[5]*_t17*_t26 + 0.6e1*_hc0[6]*_t10*_t18*_t19*_t2*_t3*_t4 - _hc0[7]*_t16 + _hc0[8]*_hc1[0]*_t2*_t3*_t4*_t7;
  out[8] = d4f_ds_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[9]*_hc1[0]*_t2*_t3*_t4*_t7 - _t14*_t31;
  out[9] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds2_dt = _hc0[1]*_t21*_t31 - _hc0[1]*_t32 + _hc0[10]*_t9 - _hc0[6]*_t33;
  out[10] = d3f_ds2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t18*_t19*_t2*_t3*_t4 - _hc0[10]*_t29 + _hc0[11]*_hc1[0]*_t2*_t3*_t4*_t7 + 0.2e1*_hc0[2]*_t18*_t19*_t2*_t3*_t31*_t4 - _hc0[2]*_t32 - ((_hc0[6]) * (_hc0[6]))*_t28 - _hc0[7]*_t33 + 0.2e1*_hc0[9]*_t10*_t18*_t19*_t2*_t3*_t4 - _t10*_t26*_t31;
  out[11] = d4f_ds2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[12]*_t9 - _hc0[9]*_t34 + _t21*_t35;
  out[12] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds3_dt = 0.6e1*_hc0[1]*_hc0[5]*_hc0[9]*_t18*_t19*_t2*_t3*_t4 - _hc0[1]*_t26*_t35 - _hc0[10]*_t34 - _hc0[12]*_t22 + _hc0[13]*_hc1[0]*_t2*_t3*_t4*_t7 + 0.6e1*_hc0[6]*_t18*_t19*_t2*_t3*_t31*_t4 - _hc0[9]*_t30;
  out[13] = d4f_ds3_dt;
  const double d4f_ds4 = -0.4e1*_hc0[12]*_t27 + _hc0[14]*_hc1[0]*_t2*_t3*_t4*_t7 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t26 - ((_hc0[9]) * (_hc0[9]))*_t15 + 0.12e2*_hc0[9]*_t18*_t19*_t2*_t3*_t31*_t4;
  out[14] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t38*_t8;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t43 + _t2*_t3*_t4*_t41*_t7;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[1]*_t47 - _hc0[2]*_t43 + _t44*_t8 + _t48*_t50;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_t11*_t19*_t2*_t3*_t38*_t4 - 0.3e1*_hc0[2]*_t46 - _hc0[3]*_t43 + 0.6e1*_t10*_t11*_t19*_t2*_t3*_t4*_t41 - _t17*_t54 + _t2*_t3*_t4*_t7*(_hc0[18]*_hc1[0] + _hc0[3]*_hc1[1]) - 0.3e1*_t44*_t52;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc0[5]*_t43 + _t2*_t3*_t4*_t57*_t7;
  out[19] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds_dt = 0.2e1*_hc0[1]*_hc0[5]*_t11*_t19*_t2*_t3*_t38*_t4 - _hc0[1]*_t60 - _hc0[6]*_t43 + _t2*_t3*_t4*_t58*_t7 - _t45*_t61;
  out[20] = d3f_drs_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_t11*_t19*_t2*_t3*_t4*_t41 + 0.4e1*_hc0[1]*_hc0[6]*_t11*_t19*_t2*_t3*_t38*_t4 + 0.2e1*_hc0[2]*_hc0[5]*_t11*_t19*_t2*_t3*_t38*_t4 - _hc0[2]*_t60 - _hc0[5]*_t10*_t54 - _hc0[6]*_t47 - _hc0[7]*_t43 + 0.2e1*_t10*_t11*_t19*_t2*_t3*_t4*_t57 + _t2*_t3*_t4*_t7*(_hc0[21]*_hc1[0] + _hc0[7]*_hc1[1]) - _t44*_t62 - _t52*_t63;
  out[21] = d4f_drs_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -_hc0[5]*_t65 - _hc0[9]*_t43 + _t50*_t66 + _t64*_t8;
  out[22] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds2_dt = 0.4e1*_hc0[1]*_hc0[5]*_t11*_t19*_t2*_t3*_t4*_t57 + 0.2e1*_hc0[1]*_hc0[9]*_t11*_t19*_t2*_t3*_t38*_t4 - _hc0[1]*_t31*_t54 - _hc0[10]*_t43 + 0.4e1*_hc0[5]*_hc0[6]*_t11*_t19*_t2*_t3*_t38*_t4 - _hc0[6]*_t65 - _hc0[9]*_t46 + 0.2e1*_t11*_t19*_t2*_t3*_t31*_t4*_t41 + _t2*_t3*_t4*_t7*(_hc0[10]*_hc1[1] + _hc0[23]*_hc1[0]) - _t52*_t64 - _t62*_t63;
  out[23] = d4f_drs_ds2_dt;
  const double d4f_drs_ds3 = -_hc0[12]*_t43 + 0.6e1*_hc0[5]*_hc0[9]*_t11*_t19*_t2*_t3*_t38*_t4 - 0.3e1*_hc0[9]*_t60 + 0.6e1*_t11*_t19*_t2*_t3*_t31*_t4*_t57 + _t2*_t3*_t4*_t7*(_hc0[12]*_hc1[1] + _hc0[24]*_hc1[0]) - _t35*_t54 - 0.3e1*_t62*_t64;
  out[24] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t42*_t71 + _t70*_t8;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t41*_t73 + _t42*_t74 - _t52*_t70 + _t72*_t8 - _t75*_t77;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_hc0[2]*_t78 - _hc0[2]*_t84 - _t42*_t44 + _t44*_t73 + _t45*_t79 + 0.2e1*_t48*_t80 + _t48*_t85 - _t49*_t74*_t81 - 0.2e1*_t52*_t72 + _t8*(_hc0[17]*_t69 + _hc0[2]*_hc1[2] + _hc0[27]*_hc1[0]) - _t81*_t83;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _t42*_t87 + _t57*_t73 - _t61*_t77 - _t62*_t70 + _t8*_t86;
  out[28] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds_dt = 0.2e1*_hc0[1]*_hc0[5]*_t11*_t19*_t2*_t3*_t4*_t70 + 0.6e1*_hc0[1]*_hc0[5]*_t11*_t2*_t23*_t3*_t38*_t4*_t71 - _hc0[6]*_t78 - _hc0[6]*_t84 - _t12*_t2*_t3*_t38*_t4*_t58 + _t12*_t2*_t3*_t4*_t41*_t87 + _t12*_t2*_t3*_t4*_t57*_t74 + _t12*_t2*_t3*_t4*_t58*_t71 + _t2*_t3*_t4*_t7*(_hc0[20]*_t69 + _hc0[29]*_hc1[0] + _hc0[6]*_hc1[2]) - _t49*_t75*_t90 - _t52*_t86 - 0.2e1*_t61*_t83 - _t62*_t72 - 0.2e1*_t75*_t89 - _t79*_t91;
  out[29] = d4f_drs2_ds_dt;
  const double d4f_drs2_ds2 = -_hc0[9]*_t78 - _hc0[9]*_t84 - _t42*_t64 + _t59*_t90 - 0.2e1*_t62*_t86 + _t64*_t73 + 0.2e1*_t66*_t80 + _t66*_t85 + _t8*(_hc0[22]*_t69 + _hc0[30]*_hc1[0] + _hc0[9]*_hc1[2]) - 0.4e1*_t87*_t91 - _t89*_t92;
  out[30] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t42*_t96 + _t70*_t97 + _t76*_t98 + _t8*_t95;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t100*_t81 - _t101*_t75 + _t102*_t82 + _t103*_t74 - _t106*_t75 - _t42*_t72 + _t45*_t96 - _t52*_t95 + _t72*_t97 + _t76*(-0.2e1*_t39 - 0.2e1*_t40) + _t79*_t99 + _t8*(_hc0[1]*_hc1[3] + _hc0[16]*_t93 + _hc0[26]*_t94 + _hc0[32]*_hc1[0]);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_ds = -_t100*_t92 - _t101*_t61 + _t102*_t88 + _t103*_t87 - _t106*_t61 - _t42*_t86 + _t59*_t96 - _t62*_t95 + _t76*(-0.2e1*_t55 - 0.2e1*_t56) + _t8*(_hc0[19]*_t93 + _hc0[28]*_t94 + _hc0[33]*_hc1[0] + _hc0[5]*_hc1[3]) + _t86*_t97 + _t90*_t99;
  out[33] = d4f_drs3_ds;
  const double d4f_drs4 = _t102*_t105*(-0.3e1*_t36 - 0.3e1*_t37) + 0.2e1*_t103*_t96 + _t104*_t80 - _t42*_t95 + 0.3e1*_t73*_t95 + _t76*(-_hc1[1]*_t107 - 0.2e1*_t67 - 0.2e1*_t68) + _t8*(_hc0[0]*_hc1[4] + 0.6e1*_hc0[25]*_hc1[2] + 0.4e1*_hc0[31]*_hc1[1] + _hc0[34]*_hc1[0] + _hc1[3]*_t107) + 0.3e1*_t96*_t99;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_ec1_z0(const xc_func_type *p, double rs, double s, double t, double *out) {

  double _hc0[35];
  fH_z0(p, rs, s, t, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[5];
  out[5] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = _hc0[6];
  out[6] = d2f_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds_dt2 = _hc0[7];
  out[7] = d3f_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds_dt3 = _hc0[8];
  out[8] = d4f_ds_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[9];
  out[9] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds2_dt = _hc0[10];
  out[10] = d3f_ds2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds2_dt2 = _hc0[11];
  out[11] = d4f_ds2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[12];
  out[12] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds3_dt = _hc0[13];
  out[13] = d4f_ds3_dt;
  const double d4f_ds4 = _hc0[14];
  out[14] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15] + _hc1[1];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[16];
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[17];
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[18];
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[19];
  out[19] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds_dt = _hc0[20];
  out[20] = d3f_drs_ds_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds_dt2 = _hc0[21];
  out[21] = d4f_drs_ds_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[22];
  out[22] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds2_dt = _hc0[23];
  out[23] = d4f_drs_ds2_dt;
  const double d4f_drs_ds3 = _hc0[24];
  out[24] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25] + _hc1[2];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[26];
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[27];
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[28];
  out[28] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds_dt = _hc0[29];
  out[29] = d4f_drs2_ds_dt;
  const double d4f_drs2_ds2 = _hc0[30];
  out[30] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31] + _hc1[3];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[32];
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_ds = _hc0[33];
  out[33] = d4f_drs3_ds;
  const double d4f_drs4 = _hc0[34] + _hc1[4];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[15];
  scan_H0(p, rs, s, _hc0);
  double _hc1[6];
  scan_eclda0(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6];
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7];
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8];
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10];
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11];
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13];
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = _hc0[14] + _hc1[4];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_ec0_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[15];
  scan_e0_z0(p, rs, s, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6];
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7];
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8];
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10];
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11];
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13];
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = _hc0[14];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_c_f_a_z0(const xc_func_type *p, double rs, double xt, double a, double *out) {

  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (0.1e1 / 0.6e1)*_t1*_t2;
  const double _t4 = _t3*xt;
  const double _t5 = pow(rs, -0.1e1 / 0.2e1);
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = (0.1e1 / ((xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1)));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / 0.8e1)*_t8;
  const double _t10 = _t5*_t9;
  const double _t11 = a > 0;
  const double _t12 = 1.0*a - 2.5;
  const double _t13 = _t12 > 0;
  const double _t15 = a <= 0;
  const double _t16 = _t12 <= 0;
  const double _t17 = my_piecewise3(_t13, 2.5, a);
  const double _t18 = (_t17 * _t17);
  const double _t19 = (_t17 * _t17 * _t17);
  const double _t20 = (_t17 * _t17 * _t17 * _t17);
  const double _t21 = pow(_t17, 0.5e1);
  const double _t22 = pow(_t17, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t11, 0, 0.1e1);
  const double _t25 = my_piecewise3(_t13, 0, 0.1e1);
  const double _t26 = my_piecewise3(_t13, 0.1e1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (_t25 * _t25);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = (_t25 * _t25 * _t25);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = (_t25 * _t25 * _t25 * _t25);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = M_CBRT3;
  const double _t36 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (0.1e1 / (M_PI * M_PI));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = pow(rs, -0.3e1 / 0.2e1);
  const double _t54 = _t53*_t8;
  const double _t55 = (0.1e1 / 0.16e2)*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t55*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _t53*_t9;
  const double _t70 = (0.1e1 / 0.12e2)*_t35*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = pow(rs, -0.5e1 / 0.2e1);
  const double _t80 = _t79*_t8;
  const double _t81 = (0.3e1 / 0.32e2)*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _t81*xt;
  const double _t100 = (0.3e1 / 0.16e2)*_t80;
  const double _t122 = pow(rs, -0.7e1 / 0.2e1);
  const double _t123 = (0.15e2 / 0.64e2)*_t122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t100*xt;
  const double _t129 = _t8*xt;
  const double _t130 = _t123*_t129;
#endif
  double _hc0[35];
  r2scan_ec1_z0(p, rs, _t4, _t10*xt, _hc0);
  double _hc1[15];
  r2scan_ec0_z0(p, rs, _t4, _hc1);
  double _hc2[5];
  r2scan_f_alpha_neg(p, my_piecewise3(_t11, 0, a), _hc2);
  double _hc3[5];
  rscan_f_alpha_large(p, my_piecewise3(_t13, a, 2.5), _hc3);
  const double _t14 = -_hc0[0] + _hc1[0];
  const double _t23 = my_piecewise5(_t15, _hc2[0], _t16, -0.051848879792000001*pow(_t17, 0.7e1) - 0.64000000000000001*_t17 - 0.43519999999999998*_t18 - 1.5356856045489999*_t19 + 3.0615602521750001*_t20 - 1.9157102362059999*_t21 + 0.51688446837199997*_t22 + 0.1e1, _hc3[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = my_piecewise5(_t15, _hc2[1]*_t24, _t16, -0.87039999999999995*_t17*_t25 - 4.6070568136469996*_t18*_t25 + 12.2462410087*_t19*_t25 - 9.578551181029999*_t20*_t25 + 3.1013068102319998*_t21*_t25 - 0.36294215854400003*_t22*_t25 - 0.64000000000000001*_t25, _hc3[1]*_t26);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = my_piecewise5(_t15, _hc2[2]*(_t24 * _t24), _t16, -9.2141136272939992*_t17*_t28 + 36.738723026100004*_t18*_t28 - 38.314204724119996*_t19*_t28 + 15.506534051159999*_t20*_t28 - 2.1776529512640002*_t21*_t28 - 0.87039999999999995*_t28, _hc3[2]*(_t26 * _t26));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = my_piecewise5(_t15, _hc2[3]*(_t24 * _t24 * _t24), _t16, 73.477446052200008*_t17*_t30 - 114.94261417235998*_t18*_t30 + 62.026136204639997*_t19*_t30 - 10.888264756320002*_t20*_t30 - 9.2141136272939992*_t30, _hc3[3]*(_t26 * _t26 * _t26));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[1]*_t10 + _hc0[5]*_t3;
  const double _t34 = (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2 - _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc0[2]*_t10 + _hc0[6]*_t3;
  const double _t38 = _t10*_t37 + _t3*(_hc0[6]*_t10 + _hc0[9]*_t3);
  const double _t39 = (0.1e1 / 0.12e2)*_hc1[2]*_t35*_t36 - _t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc0[10]*_t3 + _hc0[7]*_t10;
  const double _t42 = _hc0[3]*_t10 + _hc0[7]*_t3;
  const double _t43 = _t10*_t42 + _t3*_t41;
  const double _t44 = _t10*_t43 + _t3*(_t10*_t41 + _t3*(_hc0[10]*_t10 + _hc0[12]*_t3));
  const double _t45 = (0.1e1 / 0.24e2)*_hc1[3]*_t40 - _t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _hc0[11]*_t10 + _hc0[13]*_t3;
  const double _t47 = _hc0[11]*_t3 + _hc0[8]*_t10;
  const double _t48 = _t10*_t47 + _t3*_t46;
  const double _t49 = _hc0[4]*_t10 + _hc0[8]*_t3;
  const double _t50 = _t10*_t49 + _t3*_t47;
  const double _t51 = _t10*_t50 + _t3*_t48;
  const double _t52 = _t10*_t51 + _t3*(_t10*_t48 + _t3*(_t10*_t46 + _t3*(_hc0[13]*_t10 + _hc0[14]*_t3)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = _t56*xt;
  const double _t58 = -_hc0[15] + _hc1[5] + _t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _hc0[19]*_t3;
  const double _t60 = _hc0[16]*_t10;
  const double _t62 = _t37*_t61;
  const double _t63 = _hc1[6]*_t3 + _t56 - _t59 - _t60 + _t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t3*(_hc0[20]*_t10 + _hc0[22]*_t3);
  const double _t66 = _t37*_t65;
  const double _t67 = _hc0[17]*_t10 + _hc0[20]*_t3;
  const double _t68 = _t10*_t67;
  const double _t69 = _t43*_t61;
  const double _t71 = _hc1[7]*_t70 - _t64 + _t66 - _t68 + _t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _hc0[21]*_t10 + _hc0[23]*_t3;
  const double _t73 = _t3*(_t10*_t72 + _t3*(_hc0[23]*_t10 + _hc0[24]*_t3));
  const double _t74 = (0.3e1 / 0.16e2)*_t43*_t54;
  const double _t75 = _hc0[18]*_t10 + _hc0[21]*_t3;
  const double _t76 = _t10*_t75 + _t3*_t72;
  const double _t77 = _t10*_t76;
  const double _t78 = _t51*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = _hc0[1]*_t81;
  const double _t83 = _t82*xt;
  const double _t84 = _hc0[16]*_t55;
  const double _t85 = _t84*xt;
  const double _t86 = _hc0[2]*_t55;
  const double _t87 = _hc0[16] - _t86*xt;
  const double _t88 = _t55*_t87;
  const double _t89 = _t88*xt;
  const double _t90 = -_hc0[25] + _hc1[9] - _t83 + _t85 + _t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _hc0[28]*_t3;
  const double _t92 = _hc0[26]*_t10;
  const double _t94 = _t37*_t93;
  const double _t95 = _t61*_t67;
  const double _t96 = -_t42*_t61 + _t67 - _t86;
  const double _t97 = _t61*_t96;
  const double _t98 = _hc1[10]*_t3 - _t82 + _t84 + _t88 - _t91 - _t92 - _t94 + _t95 + _t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t3*(_hc0[29]*_t10 + _hc0[30]*_t3);
  const double _t101 = _t100*_t37;
  const double _t102 = _t65*_t67;
  const double _t103 = _hc0[27]*_t10 + _hc0[29]*_t3;
  const double _t104 = _t10*_t103;
  const double _t105 = _t43*_t93;
  const double _t106 = _t61*_t76;
  const double _t107 = _t65*_t96;
  const double _t108 = _t61*(-_t42*_t65 - _t50*_t61 + _t76);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t100*_t87;
  const double _t110 = _hc0[16]*_t81;
  const double _t111 = _hc0[26]*_t55;
  const double _t112 = _hc0[17]*_t55;
  const double _t113 = -_hc0[26] + _t112*xt;
  const double _t114 = -_t113;
  const double _t115 = _t114*_t55;
  const double _t116 = _hc0[3]*_t55;
  const double _t117 = _hc0[17] - _t116*xt;
  const double _t118 = _t117*_t55;
  const double _t119 = (0.3e1 / 0.32e2)*_hc0[2]*_t6*_t7*_t79*xt - _t113 - _t118*xt;
  const double _t120 = _t119*_t55;
  const double _t121 = _hc0[1]*_t8;
  const double _t124 = _t121*_t123;
  const double _t125 = -_hc0[31] - _t109*xt - _t110*xt + _t111*xt + _t115*xt + _t120*xt + _t124*xt;
  const double _t126 = _hc1[12] + _t125;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = -0.1e1 / 0.8e1*_hc0[27]*_t5*_t6*_t7 - 0.1e1 / 0.6e1*_hc0[29]*_t1*_t2 + _t112 + _t61*_t75;
  const double _t131 = -_hc0[32]*_t10 - _hc0[33]*_t3 + _t103*_t61 - _t109 - _t110 + _t111 + _t115 + _t120 + _t124 - _t127*_t96 - _t128*_t61 + _t130*_t37 + _t61*((0.3e1 / 0.32e2)*_hc0[2]*_t6*_t7*_t79 - _t118 - _t128 + (0.3e1 / 0.32e2)*_t42*_t6*_t7*_t79*xt - _t61*(-_t116 - _t49*_t61 + _t75)) - _t67*_t93;
  const double _t132 = (0.105e3 / 0.128e3)*_t121*xt/pow(rs, 0.9e1 / 0.2e1);
  const double _t133 = _hc0[16]*_t130;
  const double _t134 = _hc0[26]*_t93;
  const double _t135 = _hc0[32]*_t61;
  const double _t136 = (0.45e2 / 0.64e2)*_t122*_t129*_t87;
  const double _t137 = _t114*_t127;
  const double _t138 = _hc0[27]*_t61;
  const double _t139 = -_hc0[32] + _t138;
  const double _t140 = -_t139*_t61;
  const double _t141 = (0.9e1 / 0.32e2)*_t119*_t80*xt;
  const double _t142 = _hc0[18]*_t61 - _hc0[27];
  const double _t143 = -_t142*_t61;
  const double _t144 = _t61*(_hc0[17]*_t93 + _hc0[32] - _t138 - _t143);
  const double _t145 = _t61*((0.3e1 / 0.32e2)*_hc0[17]*_t6*_t7*_t79*xt - _hc0[2]*_t130 + (0.3e1 / 0.16e2)*_t117*_t6*_t7*_t79*xt - _t139 - _t143 - _t61*((0.3e1 / 0.32e2)*_hc0[3]*_t6*_t7*_t79*xt - _t142 - _t61*(_hc0[18] - _hc0[4]*_t61)));
#endif

  const double f = _hc0[0] + _t14*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t14*_t27;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t14*_t29;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t14*_t31;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t14*my_piecewise5(_t15, _hc2[4]*(_t24 * _t24 * _t24 * _t24), _t16, -229.88522834471996*_t17*_t32 + 186.07840861391998*_t18*_t32 - 43.553059025280007*_t19*_t32 + 73.477446052200008*_t32, _hc3[4]*(_t26 * _t26 * _t26 * _t26));
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t23*_t34 + _t33;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = _t27*_t34;
  out[6] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = _t29*_t34;
  out[7] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da3 = _t31*_t34;
  out[8] = d4f_dxt_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t23*_t39 + _t38;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = _t27*_t39;
  out[10] = d3f_dxt2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da2 = _t29*_t39;
  out[11] = d4f_dxt2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t23*_t45 + _t44;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da = _t27*_t45;
  out[13] = d4f_dxt3_da;
  const double d4f_dxt4 = _t23*((0.1e1 / 0.144e3)*_hc1[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI) - _t52) + _t52;
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15] + _t23*_t58 - _t57;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = _t27*_t58;
  out[16] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = _t29*_t58;
  out[17] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = _t31*_t58;
  out[18] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t23*_t63 - _t56 + _t59 + _t60 - _t62;
  out[19] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = _t27*_t63;
  out[20] = d3f_drs_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_da2 = _t29*_t63;
  out[21] = d4f_drs_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t23*_t71 + _t64 - _t66 + _t68 - _t69;
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_da = _t27*_t71;
  out[23] = d4f_drs_dxt2_da;
  const double d4f_drs_dxt3 = _t23*((0.1e1 / 0.24e2)*_hc1[8]*_t40 - _t73 + _t74 - _t77 + _t78) + _t73 - _t74 + _t77 - _t78;
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25] + _t23*_t90 + _t83 - _t85 - _t89;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = _t27*_t90;
  out[26] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = _t29*_t90;
  out[27] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t23*_t98 + _t82 - _t84 - _t88 + _t91 + _t92 + _t94 - _t95 - _t97;
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_da = _t27*_t98;
  out[29] = d4f_drs2_dxt_da;
  const double d4f_drs2_dxt2 = _t101 - _t102 + _t104 + _t105 - _t106 - _t107 - _t108 + _t23*(_hc1[11]*_t70 - _t101 + _t102 - _t104 - _t105 + _t106 + _t107 + _t108 - _t99) + _t99;
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t125 + _t126*_t23;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = _t126*_t27;
  out[32] = d4f_drs3_da;
  const double d4f_drs3_dxt = -_t131 + _t23*(_hc1[13]*_t3 + _t131);
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[34] + _t132 - _t133 + _t134 - _t135 - _t136 + _t137 - _t140 + _t141 - _t144 - _t145 + _t23*(-_hc0[34] + _hc1[14] - _t132 + _t133 - _t134 + _t135 + _t136 - _t137 + _t140 - _t141 + _t144 + _t145);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scanl_c_f_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double us0, double us1, double *out) {

  double _hc0[15];
  pc07_alpha(p, xs0, us0, _hc0);
  double _hc1[15];
  pc07_alpha(p, xs1, us1, _hc1);
  double _hc2[126];
  mgga_alpha_total_deorb_reg_z0_eta0p00100000000000000(p, xt, xs0, xs1, _hc0[0], _hc1[0], _hc2);
  double _hc3[35];
  r2scan_c_f_a_z0(p, rs, xt, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc2[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc1[1]) * (_hc1[1]));
  const double _t3 = ((_hc2[1]) * (_hc2[1]));
  const double _t4 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t6 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t7 = _t5*_t6;
  const double _t8 = 0.3e1*_hc3[2];
  const double _t9 = _t3*_t8;
  const double _t10 = _hc1[1]*_t9;
  const double _t11 = _hc3[2]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[1]*_t11;
  const double _t13 = 0.6e1*_hc3[3];
  const double _t14 = _t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc2[5]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc1[1]*_hc2[1];
  const double _t17 = _hc0[1]*_hc2[5];
  const double _t18 = _hc3[2]*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc1[2]*_hc2[1];
  const double _t20 = _hc3[3]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc1[3]*_hc2[1];
  const double _t22 = 0.3e1*_hc3[3];
  const double _t23 = _hc1[1]*_t3;
  const double _t24 = _hc1[2]*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = ((_hc0[1]) * (_hc0[1]));
  const double _t26 = ((_hc2[5]) * (_hc2[5]));
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[2]*_hc2[5];
  const double _t29 = _hc3[2]*_t28;
  const double _t30 = _hc3[3]*_t27;
  const double _t31 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t32 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t33 = _t31*_t32;
  const double _t34 = _t26*_t8;
  const double _t35 = _hc0[1]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _hc0[3]*_hc2[5];
  const double _t37 = _hc3[2]*_t16;
  const double _t38 = _hc0[1]*_t26;
  const double _t39 = _hc0[2]*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc3[2]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t25*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc1[5]*_hc2[1] + _hc2[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc3[2]*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.2e1*_t11;
  const double _t46 = _hc1[1]*_t45;
  const double _t47 = _hc3[3]*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc3[4]*_t43;
  const double _t49 = 0.3e1*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc1[6]*_hc2[1];
  const double _t51 = _hc3[2]*_t50;
  const double _t52 = _t16*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc1[7]*_hc2[1];
  const double _t54 = _hc1[6]*_t23;
  const double _t55 = 0.2e1*_hc3[3];
  const double _t56 = _t17*_t47;
  const double _t57 = _t17*_t4;
  const double _t58 = _t16*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _hc1[9]*_hc2[1];
  const double _t60 = _hc2[25] + _t59;
  const double _t61 = (_t43 * _t43);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc3[2]*_t60;
  const double _t63 = 0.2e1*_t44;
  const double _t64 = _hc3[3]*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc3[3]*_t60;
  const double _t66 = _hc3[4]*_t61;
  const double _t67 = _hc1[10]*_hc2[1];
  const double _t68 = _t16*_t17;
  const double _t69 = 0.2e1*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = (_t43 * _t43 * _t43);
  const double _t71 = 0.2e1*_hc2[25] + 0.2e1*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _hc3[4]*_t70;
  const double _t73 = _hc1[12]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = _hc0[5]*_hc2[5] + _hc2[35];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = _hc3[2]*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc3[3]*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _hc3[4]*_t74;
  const double _t78 = 0.3e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc0[6]*_hc2[5];
  const double _t80 = _hc3[2]*_t79;
  const double _t81 = _t16*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _t17*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = 0.2e1*_t40;
  const double _t84 = _hc0[1]*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc2[5]*_t37;
  const double _t86 = _hc0[6]*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _t43*_t74;
  const double _t88 = _hc3[3]*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc2[1]*_t75;
  const double _t90 = 0.2e1*_t54;
  const double _t91 = _t48*_t74;
  const double _t92 = _hc2[5]*_t44;
  const double _t93 = 0.2e1*_t47;
  const double _t94 = _t16*_t74;
  const double _t95 = _t17*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _hc0[9]*_hc2[5];
  const double _t97 = _hc2[55] + _t96;
  const double _t98 = (_t74 * _t74);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc3[2]*_t97;
  const double _t100 = _hc3[3]*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _hc3[3]*_t97;
  const double _t102 = _hc3[4]*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = 0.2e1*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = 0.2e1*_t79;
  const double _t105 = _t48*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = (_t74 * _t74 * _t74);
  const double _t107 = 0.2e1*_hc2[55] + 0.2e1*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc3[4]*_t106;
  const double _t109 = _hc2[5]*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = _hc2[1]*_hc3[6];
  const double _t111 = _hc2[71]*_hc3[1];
  const double _t112 = _hc2[70]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.2e1*_hc3[2];
  const double _t114 = _hc2[1]*_hc2[71]*_t2;
  const double _t115 = _hc2[70]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc1[2]*_hc2[71];
  const double _t117 = _hc3[2]*_t116;
  const double _t118 = 0.3e1*_hc3[7];
  const double _t119 = _hc2[70]*_hc3[4];
  const double _t120 = 0.3e1*_t115;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = _hc2[5]*_hc3[6];
  const double _t122 = _hc2[74]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _hc3[7]*_t16;
  const double _t124 = _hc0[1]*_hc2[74];
  const double _t125 = _hc3[2]*_t124;
  const double _t126 = _hc1[1]*_hc2[71];
  const double _t127 = _hc3[2]*_t126;
  const double _t128 = _t115*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _hc3[7]*_t19;
  const double _t130 = _t115*_t19;
  const double _t131 = _hc3[8]*_t4;
  const double _t132 = _hc3[3]*_t124;
  const double _t133 = _t114*_t55;
  const double _t134 = _t119*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _hc2[5]*_hc2[74]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = _hc0[2]*_hc2[74];
  const double _t137 = _hc3[2]*_t136;
  const double _t138 = _hc3[8]*_t27;
  const double _t139 = _hc3[3]*_t126;
  const double _t140 = _t135*_t55;
  const double _t141 = _t119*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = _hc1[5]*_hc2[71] + _hc2[80];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = _hc3[2]*_t142;
  const double _t144 = _hc3[7]*_t43;
  const double _t145 = _t115*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _hc2[1]*_t112;
  const double _t147 = _hc1[6]*_hc2[71];
  const double _t148 = _hc3[2]*_t147;
  const double _t149 = 0.2e1*_hc3[7];
  const double _t150 = _hc3[3]*_t142;
  const double _t151 = _hc3[8]*_t43;
  const double _t152 = _t119*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc3[7]*_t17;
  const double _t154 = _t115*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t155 = _t150*_t16;
  const double _t156 = _t151*_t16;
  const double _t157 = _t132*_t43;
  const double _t158 = _t139*_t43;
  const double _t159 = _t152*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = _hc1[9]*_hc2[71] + _hc2[86];
  const double _t161 = 0.2e1*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = _hc3[2]*_t160;
  const double _t163 = _hc3[7]*_t60;
  const double _t164 = 0.2e1*_t144;
  const double _t165 = _t115*_t60;
  const double _t166 = _hc3[8]*_t61;
  const double _t167 = _t119*_t61;
  const double _t168 = _t150*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t169 = _hc0[5]*_hc2[74] + _hc2[90];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = _hc3[2]*_t169;
  const double _t171 = _hc3[7]*_t74;
  const double _t172 = _t115*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _hc3[3]*_t169;
  const double _t174 = _hc3[8]*_t74;
  const double _t175 = 0.2e1*_t76;
  const double _t176 = _t119*_t74;
  const double _t177 = _hc0[6]*_hc2[74];
  const double _t178 = _hc3[2]*_t177;
  const double _t179 = _t16*_t173;
  const double _t180 = _t16*_t174;
  const double _t181 = _t132*_t74;
  const double _t182 = _t139*_t74;
  const double _t183 = _t16*_t176;
  const double _t184 = _hc2[5]*_t112;
  const double _t185 = _t150*_t74;
  const double _t186 = _t173*_t43;
  const double _t187 = _t151*_t74;
  const double _t188 = _t152*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = _hc0[9]*_hc2[74] + _hc2[100];
  const double _t190 = 0.2e1*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc3[2]*_t189;
  const double _t192 = _hc3[7]*_t97;
  const double _t193 = _t115*_t97;
  const double _t194 = _hc3[8]*_t98;
  const double _t195 = _t119*_t98;
  const double _t196 = 0.2e1*_t171;
  const double _t197 = _t17*_t173;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t198 = _hc3[6] + _t112;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = _hc2[106]*_hc3[1];
  const double _t200 = _hc2[105]*_hc3[2];
  const double _t201 = _hc2[70]*_hc3[7];
  const double _t202 = _t123 + _t127 + _t128;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _hc2[105]*_hc3[3];
  const double _t204 = _hc2[70]*_hc3[8];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _hc2[108]*_hc3[1];
  const double _t206 = _t125 + _t153 + _t154;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t207 = _hc0[1]*_hc2[108];
  const double _t208 = _hc3[2]*_t207;
  const double _t209 = _hc3[11]*_t16;
  const double _t210 = _hc1[1]*_hc2[106];
  const double _t211 = _hc3[2]*_t210;
  const double _t212 = _t16*_t203;
  const double _t213 = _t16*_t204;
  const double _t214 = _hc3[8]*_t16;
  const double _t215 = _t119*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _hc1[5]*_hc2[106] + _hc2[111];
  const double _t217 = _t143 + _t144 + _t145;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = _hc3[11]*_t43;
  const double _t219 = _hc3[2]*_t216;
  const double _t220 = _hc3[7]*_t142;
  const double _t221 = _t203*_t43;
  const double _t222 = _hc2[70]*_t151;
  const double _t223 = 0.2e1*_t217;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = _hc0[5]*_hc2[108] + _hc2[115];
  const double _t225 = _t170 + _t171 + _t172;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _hc3[11]*_t74;
  const double _t227 = _hc3[2]*_t224;
  const double _t228 = _hc3[7]*_t169;
  const double _t229 = _t203*_t74;
  const double _t230 = _hc2[70]*_t174;
  const double _t231 = 0.2e1*_t225;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _hc3[10] + _t201;
  const double _t233 = 0.2e1*_hc2[105];
  const double _t234 = _hc3[7] + _t115;
  const double _t235 = _hc2[70]*_t234 + _t200 + _t232;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t236 = _hc2[105]*_hc3[7];
  const double _t237 = _hc2[120]*_hc3[2];
  const double _t238 = _hc2[70]*_hc3[11];
  const double _t239 = 0.2e1*_t198;
  const double _t240 = _hc3[7]*_t126 + _t209 + _t213;
  const double _t241 = _hc3[11]*_t17 + _hc3[7]*_t124 + _t17*_t204;
  const double _t242 = _t218 + _t220 + _t222;
  const double _t243 = _t226 + _t228 + _t230;
  const double _t244 = _hc3[13] + _t238;
  const double _t245 = _hc3[11] + _t204;
  const double _t246 = _hc2[70]*_t245 + _t236 + _t244;
  const double _t247 = _hc2[1]*_hc3[16];
  const double _t248 = 0.3e1*_hc3[17];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t249 = _hc3[17]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t250 = _hc3[17]*_t16;
  const double _t251 = _hc2[5]*_hc3[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = _hc3[17]*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t253 = 0.2e1*_hc3[17];
  const double _t254 = _hc3[18]*_t43;
  const double _t255 = _hc3[17]*_t60;
  const double _t256 = _hc3[18]*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = _hc3[17]*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t258 = _hc3[18]*_t74;
  const double _t259 = _hc3[17]*_t97;
  const double _t260 = _hc3[18]*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t261 = _hc2[70]*_hc3[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t262 = _hc2[70]*_hc3[18];
  const double _t263 = _hc3[21]*_t16;
  const double _t264 = _hc3[17]*_t124;
  const double _t265 = _hc3[17]*_t126;
  const double _t266 = _t16*_t262;
  const double _t267 = _hc3[17]*_t142;
  const double _t268 = _hc3[21]*_t43;
  const double _t269 = _t262*_t43;
  const double _t270 = _hc3[17]*_t169;
  const double _t271 = _hc3[21]*_t74;
  const double _t272 = _t262*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t273 = _hc3[20] + _t261;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t274 = _hc2[105]*_hc3[17];
  const double _t275 = _hc2[70]*_hc3[21];
  const double _t276 = _hc3[23] + _t275;
  const double _t277 = _hc3[27]*_t43;
  const double _t278 = _hc3[27]*_t74;
  const double _t279 = _hc2[70]*_hc3[27];
#endif

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _hc1[1]*_t1;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = _hc1[2]*_t1 + _hc3[2]*_t4;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus13 = _hc1[2]*_t10 + _hc1[3]*_t1 + _hc3[3]*_t7;
  out[3] = d3f_dus13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus14 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4] + ((_hc1[2]) * (_hc1[2]))*_t9 + _hc1[2]*_t13*_t14 + 0.4e1*_hc1[3]*_t12 + _hc1[4]*_t1;
  out[4] = d4f_dus14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _hc0[1]*_t15;
  out[5] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = _t16*_t18;
  out[6] = d2f_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus0_dus12 = _t17*_t20 + _t18*_t19;
  out[7] = d3f_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus0_dus13 = _hc3[4]*_t17*_t7 + _t17*_t22*_t24 + _t18*_t21;
  out[8] = d4f_dus0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus02 = _hc0[2]*_t15 + _hc3[2]*_t27;
  out[9] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus02_dus1 = _t16*_t29 + _t16*_t30;
  out[10] = d3f_dus02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus02_dus12 = _hc3[4]*_t27*_t4 + _t19*_t29 + _t19*_t30 + _t20*_t28;
  out[11] = d4f_dus02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus03 = _hc0[2]*_t35 + _hc0[3]*_t15 + _hc3[3]*_t33;
  out[12] = d3f_dus03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus03_dus1 = _hc3[4]*_t16*_t33 + _t16*_t22*_t39 + _t36*_t37;
  out[13] = d4f_dus03_dus1;
  const double d4f_dus04 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_hc3[4] + ((_hc0[2]) * (_hc0[2]))*_t34 + _hc0[2]*_t13*_t42 + 0.4e1*_hc0[3]*_t41 + _hc0[4]*_t15;
  out[14] = d4f_dus04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_t43;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dus1 = _hc1[6]*_t1 + _t16*_t44;
  out[16] = d2f_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus12 = _hc1[6]*_t46 + _hc1[7]*_t1 + _t19*_t44 + _t4*_t47;
  out[17] = d3f_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus13 = _hc1[2]*_hc1[6]*_t9 + _hc1[6]*_t14*_t22 + _hc1[7]*_t10 + _hc1[8]*_t1 + _t21*_t44 + _t24*_t49 + _t48*_t7;
  out[18] = d4f_dxs1_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dus0 = _t17*_t44;
  out[19] = d2f_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus0_dus1 = _t17*_t51 + _t17*_t52;
  out[20] = d3f_dxs1_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus0_dus12 = _t17*_t54*_t55 + _t18*_t53 + _t19*_t56 + _t48*_t57;
  out[21] = d4f_dxs1_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus02 = _t27*_t47 + _t28*_t44;
  out[22] = d3f_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus02_dus1 = _t28*_t51 + _t28*_t52 + _t30*_t50 + _t48*_t58;
  out[23] = d4f_dxs1_dus02_dus1;
  const double d4f_dxs1_dus03 = _t33*_t48 + _t36*_t44 + _t39*_t49;
  out[24] = d4f_dxs1_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc3[1]*_t60 + _hc3[2]*_t61;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dus1 = _hc1[10]*_t1 + _t16*_t62 + _t16*_t64 + _t50*_t63;
  out[26] = d3f_dxs12_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dus12 = _hc1[10]*_t46 + _hc1[11]*_t1 + ((_hc1[6]) * (_hc1[6]))*_t45 + _t19*_t62 + _t19*_t64 + _t4*_t65 + _t4*_t66 + 0.4e1*_t47*_t54 + _t53*_t63;
  out[27] = d4f_dxs12_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dus0 = _t17*_t62 + _t17*_t64;
  out[28] = d3f_dxs12_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dus0_dus1 = _t18*_t67 + _t56*_t69 + _t65*_t68 + _t66*_t68;
  out[29] = d4f_dxs12_dus0_dus1;
  const double d4f_dxs12_dus02 = _t27*_t65 + _t27*_t66 + _t28*_t62 + _t28*_t64;
  out[30] = d4f_dxs12_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc1[12]*_t1 + _hc3[3]*_t70 + _t44*_t60 + _t44*_t71;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dus1 = _hc1[12]*_t12 + _hc1[13]*_t1 + _t16*_t72 + 0.3e1*_t44*_t67 + _t50*_t62 + 0.3e1*_t50*_t64 + _t51*_t71 + _t52*_t60 + _t52*_t71;
  out[32] = d4f_dxs13_dus1;
  const double d4f_dxs13_dus0 = _t17*_t72 + _t18*_t73 + _t56*_t60 + _t56*_t71;
  out[33] = d4f_dxs13_dus0;
  const double d4f_dxs14 = _hc1[14]*_t1 + _hc3[2]*(_t60 * _t60) + _hc3[4]*(_t43 * _t43 * _t43 * _t43) + 0.4e1*_t44*_t73 + _t60*_t64 + _t62*_t71 + _t64*_t71 + _t64*(0.3e1*_hc2[25] + 0.3e1*_t59);
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc3[1]*_t74;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dus1 = _t16*_t75;
  out[36] = d2f_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus12 = _t19*_t75 + _t4*_t76;
  out[37] = d3f_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus13 = _t21*_t75 + _t24*_t78 + _t7*_t77;
  out[38] = d4f_dxs0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dus0 = _hc0[6]*_t15 + _t17*_t75;
  out[39] = d2f_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus0_dus1 = _t16*_t80 + _t17*_t81;
  out[40] = d3f_dxs0_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus0_dus12 = _t19*_t80 + _t19*_t82 + _t20*_t79 + _t57*_t77;
  out[41] = d4f_dxs0_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus02 = _hc0[6]*_t84 + _hc0[7]*_t15 + _t27*_t76 + _t28*_t75;
  out[42] = d3f_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus02_dus1 = _hc0[7]*_t85 + _t16*_t55*_t86 + _t28*_t81 + _t58*_t77;
  out[43] = d4f_dxs0_dus02_dus1;
  const double d4f_dxs0_dus03 = _hc0[2]*_hc0[6]*_t34 + _hc0[6]*_t22*_t42 + _hc0[7]*_t35 + _hc0[8]*_t15 + _t33*_t77 + _t36*_t75 + _t39*_t78;
  out[44] = d4f_dxs0_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _t44*_t74;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dus1 = _t16*_t88 + _t50*_t75;
  out[46] = d3f_dxs0_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dus12 = _hc1[7]*_t89 + _t19*_t88 + _t4*_t91 + _t76*_t90;
  out[47] = d4f_dxs0_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dus0 = _t17*_t88 + _t44*_t79;
  out[48] = d3f_dxs0_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dus0_dus1 = _t50*_t82 + _t51*_t79 + _t52*_t79 + _t68*_t91;
  out[49] = d4f_dxs0_dxs1_dus0_dus1;
  const double d4f_dxs0_dxs1_dus02 = _hc0[7]*_t92 + _t27*_t91 + _t28*_t88 + _t86*_t93;
  out[50] = d4f_dxs0_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _t62*_t74 + _t64*_t74;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dus1 = _hc1[10]*_t89 + _t65*_t94 + _t66*_t94 + _t69*_t88;
  out[52] = d4f_dxs0_dxs12_dus1;
  const double d4f_dxs0_dxs12_dus0 = _t62*_t79 + _t64*_t79 + _t65*_t95 + _t66*_t95;
  out[53] = d4f_dxs0_dxs12_dus0;
  const double d4f_dxs0_dxs13 = _hc1[12]*_t89 + _t65*_t87 + _t71*_t88 + _t72*_t74;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc3[1]*_t97 + _hc3[2]*_t98;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dus1 = _t100*_t16 + _t16*_t99;
  out[56] = d3f_dxs02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dus12 = _t100*_t19 + _t101*_t4 + _t102*_t4 + _t19*_t99;
  out[57] = d4f_dxs02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dus0 = _hc0[10]*_t15 + _t100*_t17 + _t103*_t79 + _t17*_t99;
  out[58] = d3f_dxs02_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dus0_dus1 = _hc0[10]*_t85 + _t101*_t68 + _t102*_t68 + _t104*_t81;
  out[59] = d4f_dxs02_dus0_dus1;
  const double d4f_dxs02_dus02 = _hc0[10]*_t84 + _hc0[11]*_t15 + ((_hc0[6]) * (_hc0[6]))*_t83 + _hc0[7]*_hc2[5]*_t103 + _t100*_t28 + _t101*_t27 + _t102*_t27 + _t28*_t99 + 0.4e1*_t76*_t86;
  out[60] = d4f_dxs02_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _t100*_t43 + _t44*_t97;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dus1 = _t100*_t50 + _t105*_t16 + _t50*_t99 + _t52*_t97;
  out[62] = d4f_dxs02_dxs1_dus1;
  const double d4f_dxs02_dxs1_dus0 = _hc0[10]*_t92 + _t104*_t88 + _t105*_t17 + _t56*_t97;
  out[63] = d4f_dxs02_dxs1_dus0;
  const double d4f_dxs02_dxs12 = _t100*_t60 + _t62*_t97 + _t64*_t97 + _t66*_t98;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t15 + _hc3[3]*_t106 + _t107*_t75 + _t75*_t97;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dus1 = _hc0[12]*_t85 + _t107*_t81 + _t108*_t16 + _t81*_t97;
  out[66] = d4f_dxs03_dus1;
  const double d4f_dxs03_dus0 = 0.3e1*_hc0[10]*_t109 + _hc0[12]*_t41 + _hc0[13]*_t15 + 0.3e1*_t100*_t79 + _t107*_t80 + _t107*_t82 + _t108*_t17 + _t79*_t99 + _t82*_t97;
  out[67] = d4f_dxs03_dus0;
  const double d4f_dxs03_dxs1 = _hc0[12]*_t92 + _t106*_t48 + _t107*_t88 + _t88*_t97;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0.4e1*_hc0[12]*_t109 + _hc0[14]*_t15 + _hc3[2]*(_t97 * _t97) + _hc3[4]*(_t74 * _t74 * _t74 * _t74) + _t100*_t107 + _t100*_t97 + _t100*(0.3e1*_hc2[55] + 0.3e1*_t96) + _t107*_t99;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[70]*_hc3[1] + _hc3[5];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus1 = _hc1[1]*_t110 + _hc1[1]*_t111 + _t112*_t16;
  out[71] = d2f_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus12 = _hc1[2]*_t110 + _hc1[2]*_t111 + _hc3[7]*_t4 + _t112*_t19 + _t113*_t114 + _t115*_t4;
  out[72] = d3f_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus13 = _hc1[3]*_t110 + _hc1[3]*_t111 + _hc2[71]*_t22*_t3*_t5 + _hc3[8]*_t7 + _t112*_t21 + 0.6e1*_t117*_t16 + _t118*_t24 + _t119*_t7 + _t120*_t24;
  out[73] = d4f_dxt_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus0 = _hc0[1]*_t121 + _hc0[1]*_t122 + _t112*_t17;
  out[74] = d2f_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus0_dus1 = _t123*_t17 + _t125*_t16 + _t127*_t17 + _t128*_t17;
  out[75] = d3f_dxt_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus0_dus12 = _t117*_t17 + _t125*_t19 + _t129*_t17 + _t130*_t17 + _t131*_t17 + _t132*_t4 + _t133*_t17 + _t134*_t17;
  out[76] = d4f_dxt_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus02 = _hc0[2]*_t121 + _hc0[2]*_t122 + _hc3[7]*_t27 + _t112*_t28 + _t113*_t135 + _t115*_t27;
  out[77] = d3f_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus02_dus1 = _t123*_t28 + _t127*_t28 + _t128*_t28 + _t137*_t16 + _t138*_t16 + _t139*_t27 + _t140*_t16 + _t141*_t16;
  out[78] = d4f_dxt_dus02_dus1;
  const double d4f_dxt_dus03 = _hc0[3]*_t121 + _hc0[3]*_t122 + _hc2[74]*_t22*_t26*_t31 + _hc3[8]*_t33 + _t112*_t36 + _t118*_t39 + _t119*_t33 + _t120*_t39 + 0.6e1*_t137*_t17;
  out[79] = d4f_dxt_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc3[1]*_t142 + _hc3[6]*_t43 + _t112*_t43;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dus1 = _hc1[6]*_t110 + _hc1[6]*_t111 + _t112*_t50 + _t126*_t44 + _t143*_t16 + _t144*_t16 + _t145*_t16;
  out[81] = d3f_dxt_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dus12 = _hc1[7]*_t110 + _hc1[7]*_t111 + _hc1[7]*_t146 + _t114*_t93 + _t115*_t90 + _t116*_t44 + _t143*_t19 + _t144*_t19 + _t145*_t19 + 0.4e1*_t148*_t16 + _t149*_t54 + _t150*_t4 + _t151*_t4 + _t152*_t4;
  out[82] = d4f_dxt_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dus0 = _t124*_t44 + _t143*_t17 + _t144*_t17 + _t145*_t17;
  out[83] = d3f_dxt_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dus0_dus1 = _t125*_t50 + _t148*_t17 + _t153*_t50 + _t154*_t50 + _t155*_t17 + _t156*_t17 + _t157*_t16 + _t158*_t17 + _t159*_t17;
  out[84] = d4f_dxt_dxs1_dus0_dus1;
  const double d4f_dxt_dxs1_dus02 = _t135*_t93 + _t136*_t44 + _t143*_t28 + _t144*_t28 + _t145*_t28 + _t150*_t27 + _t151*_t27 + _t152*_t27;
  out[85] = d4f_dxt_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc3[1]*_t160 + _hc3[6]*_t60 + _hc3[7]*_t61 + _t112*_t60 + _t115*_t61 + _t143*_t161;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dus1 = _hc1[10]*_t110 + _hc1[10]*_t111 + _hc1[10]*_t146 + _t126*_t62 + _t126*_t64 + _t143*_t69 + _t145*_t69 + _t147*_t63 + _t155*_t161 + _t16*_t162 + _t16*_t163 + _t16*_t165 + _t16*_t166 + _t16*_t167 + _t164*_t50;
  out[87] = d4f_dxt_dxs12_dus1;
  const double d4f_dxt_dxs12_dus0 = _t124*_t62 + _t124*_t64 + _t161*_t168 + _t162*_t17 + _t163*_t17 + _t165*_t17 + _t166*_t17 + _t167*_t17;
  out[88] = d4f_dxt_dxs12_dus0;
  const double d4f_dxt_dxs13 = _hc1[12]*_t110 + _hc1[12]*_t111 + _hc1[12]*_t146 + _hc3[8]*_t70 + _t119*_t70 + 0.3e1*_t143*_t60 + _t144*_t60 + _t144*_t71 + _t145*_t60 + _t145*_t71 + 0.3e1*_t150*_t61 + 0.3e1*_t162*_t43;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc3[1]*_t169 + _hc3[6]*_t74 + _t112*_t74;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dus1 = _t126*_t75 + _t16*_t170 + _t16*_t171 + _t16*_t172;
  out[91] = d3f_dxt_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dus12 = _t114*_t175 + _t116*_t75 + _t170*_t19 + _t171*_t19 + _t172*_t19 + _t173*_t4 + _t174*_t4 + _t176*_t4;
  out[92] = d4f_dxt_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dus0 = _hc0[6]*_t121 + _hc0[6]*_t122 + _t112*_t79 + _t124*_t75 + _t17*_t170 + _t17*_t171 + _t17*_t172;
  out[93] = d3f_dxt_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dus0_dus1 = _t123*_t79 + _t127*_t79 + _t128*_t79 + _t16*_t178 + _t16*_t181 + _t17*_t179 + _t17*_t180 + _t17*_t182 + _t17*_t183;
  out[94] = d4f_dxt_dxs0_dus0_dus1;
  const double d4f_dxt_dxs0_dus02 = _hc0[7]*_t121 + _hc0[7]*_t122 + _hc0[7]*_t184 + 0.2e1*_t115*_t86 + _t135*_t175 + _t136*_t75 + _t149*_t86 + 0.4e1*_t17*_t178 + _t170*_t28 + _t171*_t28 + _t172*_t28 + _t173*_t27 + _t174*_t27 + _t176*_t27;
  out[95] = d4f_dxt_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _t143*_t74 + _t144*_t74 + _t145*_t74 + _t170*_t43;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dus1 = _t139*_t87 + _t147*_t75 + _t16*_t185 + _t16*_t186 + _t16*_t187 + _t16*_t188 + _t170*_t50 + _t171*_t50 + _t172*_t50;
  out[97] = d4f_dxt_dxs0_dxs1_dus1;
  const double d4f_dxt_dxs0_dxs1_dus0 = _t132*_t87 + _t143*_t79 + _t144*_t79 + _t145*_t79 + _t17*_t185 + _t17*_t186 + _t17*_t187 + _t17*_t188 + _t177*_t44;
  out[98] = d4f_dxt_dxs0_dxs1_dus0;
  const double d4f_dxt_dxs0_dxs12 = _t161*_t185 + _t162*_t74 + _t163*_t74 + _t165*_t74 + _t166*_t74 + _t167*_t74 + _t170*_t60 + _t173*_t61;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc3[1]*_t189 + _hc3[6]*_t97 + _hc3[7]*_t98 + _t112*_t97 + _t115*_t98 + _t170*_t190;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dus1 = _t100*_t126 + _t126*_t99 + _t16*_t191 + _t16*_t192 + _t16*_t193 + _t16*_t194 + _t16*_t195 + _t179*_t190;
  out[101] = d4f_dxt_dxs02_dus1;
  const double d4f_dxt_dxs02_dus0 = _hc0[10]*_t121 + _hc0[10]*_t122 + _hc0[10]*_t184 + _t100*_t124 + _t103*_t177 + _t104*_t170 + _t104*_t172 + _t124*_t99 + _t17*_t191 + _t17*_t192 + _t17*_t193 + _t17*_t194 + _t17*_t195 + _t190*_t197 + _t196*_t79;
  out[102] = d4f_dxt_dxs02_dus0;
  const double d4f_dxt_dxs02_dxs1 = _t143*_t97 + _t144*_t97 + _t145*_t97 + _t150*_t98 + _t186*_t190 + _t191*_t43 + _t194*_t43 + _t195*_t43;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc0[12]*_t121 + _hc0[12]*_t122 + _hc0[12]*_t184 + _hc3[8]*_t106 + _t106*_t119 + _t107*_t171 + _t107*_t172 + 0.3e1*_t170*_t97 + _t171*_t97 + _t172*_t97 + 0.3e1*_t173*_t98 + 0.3e1*_t191*_t74;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[105]*_hc3[1] + _hc2[70]*_hc3[6] + _hc2[70]*_t198 + _hc3[9];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus1 = _hc1[1]*_t199 + _hc2[70]*_t202 + _hc3[10]*_t16 + _hc3[6]*_t126 + _t126*_t198 + _t16*_t200 + _t16*_t201;
  out[106] = d3f_dxt2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus12 = _hc1[2]*_t199 + _hc2[1]*_hc2[106]*_t113*_t2 + _hc2[70]*(_t117 + _t129 + _t130 + _t131 + _t133 + _t134) + _hc3[10]*_t19 + _hc3[11]*_t4 + _hc3[6]*_t116 + _t114*_t149 + _t116*_t198 + 0.2e1*_t126*_t202 + _t19*_t200 + _t19*_t201 + _t203*_t4 + _t204*_t4;
  out[107] = d4f_dxt2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus0 = _hc0[1]*_t205 + _hc2[70]*_t206 + _hc3[10]*_t17 + _hc3[6]*_t124 + _t124*_t198 + _t17*_t200 + _t17*_t201;
  out[108] = d3f_dxt2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus0_dus1 = _hc2[70]*(_t132*_t16 + _t139*_t17 + _t17*_t214 + _t17*_t215) + _t123*_t124 + _t124*_t202 + _t126*_t153 + _t126*_t206 + _t16*_t208 + _t17*_t209 + _t17*_t211 + _t17*_t212 + _t17*_t213;
  out[109] = d4f_dxt2_dus0_dus1;
  const double d4f_dxt2_dus02 = _hc0[2]*_t205 + _hc2[108]*_hc2[5]*_t113*_t25 + _hc2[70]*(_hc3[7]*_t28 + _t115*_t28 + _t137 + _t138 + _t140 + _t141) + _hc3[10]*_t28 + _hc3[11]*_t27 + _hc3[6]*_t136 + 0.2e1*_t124*_t206 + _t135*_t149 + _t136*_t198 + _t200*_t28 + _t201*_t28 + _t203*_t27 + _t204*_t27;
  out[110] = d4f_dxt2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc2[70]*_t144 + _hc2[70]*_t217 + _hc3[1]*_t216 + _hc3[10]*_t43 + _hc3[6]*_t142 + _t142*_t198 + _t200*_t43;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dus1 = _hc1[6]*_t199 + _hc2[70]*(_hc3[7]*_t50 + _t115*_t50 + _t148 + _t155 + _t156 + _t158 + _t159) + _hc3[10]*_t50 + _hc3[6]*_t147 + _t126*_t144 + _t126*_t217 + _t142*_t202 + _t147*_t198 + _t16*_t218 + _t16*_t219 + _t16*_t220 + _t16*_t221 + _t16*_t222 + _t200*_t50 + _t201*_t50 + _t210*_t44;
  out[112] = d4f_dxt2_dxs1_dus1;
  const double d4f_dxt2_dxs1_dus0 = _hc2[70]*(_t151*_t17 + _t152*_t17 + _t157 + _t168) + _t124*_t144 + _t124*_t217 + _t142*_t206 + _t17*_t218 + _t17*_t219 + _t17*_t220 + _t17*_t221 + _t17*_t222 + _t207*_t44;
  out[113] = d4f_dxt2_dxs1_dus0;
  const double d4f_dxt2_dxs12 = _hc2[70]*_t163 + _hc2[70]*_t166 + _hc2[70]*(_t150*_t161 + _t162 + _t163 + _t165 + _t166 + _t167) + _hc3[1]*(_hc1[9]*_hc2[106] + _hc2[114]) + _hc3[10]*_t60 + _hc3[11]*_t61 + _hc3[6]*_t160 + _t142*_t164 + _t142*_t223 + _t160*_t198 + _t161*_t219 + _t200*_t60 + _t203*_t61;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc2[70]*_t171 + _hc2[70]*_t225 + _hc3[1]*_t224 + _hc3[10]*_t74 + _hc3[6]*_t169 + _t169*_t198 + _t200*_t74;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dus1 = _hc2[70]*(_t179 + _t180 + _t182 + _t183) + _t126*_t171 + _t126*_t225 + _t16*_t226 + _t16*_t227 + _t16*_t228 + _t16*_t229 + _t16*_t230 + _t169*_t202 + _t210*_t75;
  out[116] = d4f_dxt2_dxs0_dus1;
  const double d4f_dxt2_dxs0_dus0 = _hc0[6]*_t205 + _hc2[70]*(_hc3[7]*_t79 + _t115*_t79 + _t17*_t174 + _t17*_t176 + _t178 + _t181 + _t197) + _hc3[10]*_t79 + _hc3[6]*_t177 + _t124*_t171 + _t124*_t225 + _t169*_t206 + _t17*_t226 + _t17*_t227 + _t17*_t228 + _t17*_t229 + _t17*_t230 + _t177*_t198 + _t200*_t79 + _t201*_t79 + _t207*_t75;
  out[117] = d4f_dxt2_dxs0_dus0;
  const double d4f_dxt2_dxs0_dxs1 = _hc2[70]*_t187 + _hc2[70]*(_t185 + _t186 + _t187 + _t188) + _t142*_t171 + _t142*_t225 + _t144*_t169 + _t169*_t217 + _t218*_t74 + _t219*_t74 + _t221*_t74 + _t227*_t43;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc2[70]*_t192 + _hc2[70]*_t194 + _hc2[70]*(_t173*_t190 + _t191 + _t192 + _t193 + _t194 + _t195) + _hc3[1]*(_hc0[9]*_hc2[108] + _hc2[119]) + _hc3[10]*_t97 + _hc3[11]*_t98 + _hc3[6]*_t189 + _t169*_t196 + _t169*_t231 + _t189*_t198 + _t190*_t227 + _t200*_t97 + _t203*_t98;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[105]*_hc3[6] + _hc2[120]*_hc3[1] + _hc2[70]*_hc3[10] + _hc2[70]*_t232 + _hc2[70]*_t235 + _hc3[12] + _t198*_t233;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dus1 = _hc1[1]*_hc2[121]*_hc3[1] + _hc2[70]*_t240 + _hc2[70]*(_hc2[70]*(_t139 + _t214 + _t215) + _t126*_t234 + _t211 + _t212 + _t240) + _hc3[10]*_t126 + _hc3[13]*_t16 + _hc3[6]*_t210 + _t126*_t232 + _t126*_t235 + _t16*_t236 + _t16*_t237 + _t16*_t238 + _t202*_t233 + _t210*_t239;
  out[121] = d4f_dxt3_dus1;
  const double d4f_dxt3_dus0 = _hc0[1]*_hc2[122]*_hc3[1] + _hc2[70]*_t241 + _hc2[70]*(_hc2[70]*(_hc3[8]*_t17 + _t119*_t17 + _t132) + _t124*_t234 + _t17*_t203 + _t208 + _t241) + _hc3[10]*_t124 + _hc3[13]*_t17 + _hc3[6]*_t207 + _t124*_t232 + _t124*_t235 + _t17*_t236 + _t17*_t237 + _t17*_t238 + _t206*_t233 + _t207*_t239;
  out[122] = d4f_dxt3_dus0;
  const double d4f_dxt3_dxs1 = _hc2[105]*_t144 + _hc2[105]*_t223 + _hc2[70]*_t218 + _hc2[70]*_t242 + _hc2[70]*(_hc2[70]*(_t150 + _t151 + _t152) + _t142*_t234 + _t219 + _t221 + _t242) + _hc3[1]*(_hc1[5]*_hc2[121] + _hc2[123]) + _hc3[10]*_t142 + _hc3[13]*_t43 + _hc3[6]*_t216 + _t142*_t232 + _t142*_t235 + _t216*_t239 + _t237*_t43;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc2[105]*_t171 + _hc2[105]*_t231 + _hc2[70]*_t226 + _hc2[70]*_t243 + _hc2[70]*(_hc2[70]*(_t173 + _t174 + _t176) + _t169*_t234 + _t227 + _t229 + _t243) + _hc3[1]*(_hc0[5]*_hc2[122] + _hc2[124]) + _hc3[10]*_t169 + _hc3[13]*_t74 + _hc3[6]*_t224 + _t169*_t232 + _t169*_t235 + _t224*_t239 + _t237*_t74;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc2[105]*_hc3[10] + 0.3e1*_hc2[105]*_t235 + _hc2[120]*_hc3[6] + 0.3e1*_hc2[120]*_t198 + _hc2[125]*_hc3[1] + _hc2[70]*_hc3[13] + _hc2[70]*_t244 + _hc2[70]*_t246 + _hc2[70]*(_hc2[70]*(_hc2[70]*(_hc3[8] + _t119) + _t203 + _t245) + _t233*_t234 + _t237 + _t246) + _hc3[14] + _t232*_t233;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[15];
  out[126] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _hc3[16]*_t16;
  out[127] = d2f_drs_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus12 = _hc3[16]*_t19 + _hc3[17]*_t4;
  out[128] = d3f_drs_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus13 = _hc1[3]*_t247 + _hc3[18]*_t7 + _t24*_t248;
  out[129] = d4f_drs_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus0 = _hc3[16]*_t17;
  out[130] = d2f_drs_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus0_dus1 = _t16*_t249;
  out[131] = d3f_drs_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus0_dus12 = _hc3[18]*_t57 + _t19*_t249;
  out[132] = d4f_drs_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus02 = _hc3[16]*_t28 + _hc3[17]*_t27;
  out[133] = d3f_drs_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus02_dus1 = _hc3[18]*_t58 + _t250*_t28;
  out[134] = d4f_drs_dus02_dus1;
  const double d4f_drs_dus03 = _hc0[3]*_t251 + _hc3[18]*_t33 + _t248*_t39;
  out[135] = d4f_drs_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc3[16]*_t43;
  out[136] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dus1 = _hc3[16]*_t50 + _t16*_t252;
  out[137] = d3f_drs_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dus12 = _hc1[7]*_t247 + _t19*_t252 + _t253*_t54 + _t254*_t4;
  out[138] = d4f_drs_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dus0 = _t17*_t252;
  out[139] = d3f_drs_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dus0_dus1 = _t249*_t50 + _t254*_t68;
  out[140] = d4f_drs_dxs1_dus0_dus1;
  const double d4f_drs_dxs1_dus02 = _t252*_t28 + _t254*_t27;
  out[141] = d4f_drs_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc3[16]*_t60 + _hc3[17]*_t61;
  out[142] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dus1 = _hc1[10]*_t247 + _t16*_t255 + _t16*_t256 + _t252*_t69;
  out[143] = d4f_drs_dxs12_dus1;
  const double d4f_drs_dxs12_dus0 = _t17*_t255 + _t17*_t256;
  out[144] = d4f_drs_dxs12_dus0;
  const double d4f_drs_dxs13 = _hc1[12]*_t247 + _hc3[18]*_t70 + _t252*_t60 + _t252*_t71;
  out[145] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc3[16]*_t74;
  out[146] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dus1 = _t16*_t257;
  out[147] = d3f_drs_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dus12 = _t19*_t257 + _t258*_t4;
  out[148] = d4f_drs_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dus0 = _hc3[16]*_t79 + _t17*_t257;
  out[149] = d3f_drs_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dus0_dus1 = _t250*_t79 + _t258*_t68;
  out[150] = d4f_drs_dxs0_dus0_dus1;
  const double d4f_drs_dxs0_dus02 = _hc0[7]*_t251 + _t253*_t86 + _t257*_t28 + _t258*_t27;
  out[151] = d4f_drs_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _t252*_t74;
  out[152] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dus1 = _t254*_t94 + _t257*_t50;
  out[153] = d4f_drs_dxs0_dxs1_dus1;
  const double d4f_drs_dxs0_dxs1_dus0 = _t252*_t79 + _t254*_t95;
  out[154] = d4f_drs_dxs0_dxs1_dus0;
  const double d4f_drs_dxs0_dxs12 = _t256*_t74 + _t257*_t60;
  out[155] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc3[16]*_t97 + _hc3[17]*_t98;
  out[156] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dus1 = _t16*_t259 + _t16*_t260;
  out[157] = d4f_drs_dxs02_dus1;
  const double d4f_drs_dxs02_dus0 = _hc0[10]*_t251 + _t104*_t257 + _t17*_t259 + _t17*_t260;
  out[158] = d4f_drs_dxs02_dus0;
  const double d4f_drs_dxs02_dxs1 = _t252*_t97 + _t254*_t98;
  out[159] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[12]*_t251 + _hc3[18]*_t106 + _t107*_t257 + _t257*_t97;
  out[160] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[70]*_hc3[16] + _hc3[19];
  out[161] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus1 = _hc3[16]*_t126 + _hc3[20]*_t16 + _t16*_t261;
  out[162] = d3f_drs_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus12 = _hc3[16]*_t116 + _hc3[20]*_t19 + _hc3[21]*_t4 + _t114*_t253 + _t19*_t261 + _t262*_t4;
  out[163] = d4f_drs_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus0 = _hc3[16]*_t124 + _hc3[20]*_t17 + _t17*_t261;
  out[164] = d3f_drs_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus0_dus1 = _t16*_t264 + _t17*_t263 + _t17*_t265 + _t17*_t266;
  out[165] = d4f_drs_dxt_dus0_dus1;
  const double d4f_drs_dxt_dus02 = _hc3[16]*_t136 + _hc3[20]*_t28 + _hc3[21]*_t27 + _t135*_t253 + _t261*_t28 + _t262*_t27;
  out[166] = d4f_drs_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = _hc3[16]*_t142 + _hc3[20]*_t43 + _t261*_t43;
  out[167] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dus1 = _hc3[16]*_t147 + _hc3[20]*_t50 + _t126*_t252 + _t16*_t267 + _t16*_t268 + _t16*_t269 + _t261*_t50;
  out[168] = d4f_drs_dxt_dxs1_dus1;
  const double d4f_drs_dxt_dxs1_dus0 = _t124*_t252 + _t17*_t267 + _t17*_t268 + _t17*_t269;
  out[169] = d4f_drs_dxt_dxs1_dus0;
  const double d4f_drs_dxt_dxs12 = _hc3[16]*_t160 + _hc3[20]*_t60 + _hc3[21]*_t61 + _t161*_t267 + _t261*_t60 + _t262*_t61;
  out[170] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc3[16]*_t169 + _hc3[20]*_t74 + _t261*_t74;
  out[171] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dus1 = _t126*_t257 + _t16*_t270 + _t16*_t271 + _t16*_t272;
  out[172] = d4f_drs_dxt_dxs0_dus1;
  const double d4f_drs_dxt_dxs0_dus0 = _hc3[16]*_t177 + _hc3[20]*_t79 + _t124*_t257 + _t17*_t270 + _t17*_t271 + _t17*_t272 + _t261*_t79;
  out[173] = d4f_drs_dxt_dxs0_dus0;
  const double d4f_drs_dxt_dxs0_dxs1 = _t267*_t74 + _t268*_t74 + _t269*_t74 + _t270*_t43;
  out[174] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc3[16]*_t189 + _hc3[20]*_t97 + _hc3[21]*_t98 + _t190*_t270 + _t261*_t97 + _t262*_t98;
  out[175] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc2[105]*_hc3[16] + _hc2[70]*_hc3[20] + _hc2[70]*_t273 + _hc3[22];
  out[176] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dus1 = _hc2[70]*(_t263 + _t265 + _t266) + _hc3[16]*_t210 + _hc3[20]*_t126 + _hc3[23]*_t16 + _t126*_t273 + _t16*_t274 + _t16*_t275;
  out[177] = d4f_drs_dxt2_dus1;
  const double d4f_drs_dxt2_dus0 = _hc2[70]*(_hc3[21]*_t17 + _t17*_t262 + _t264) + _hc3[16]*_t207 + _hc3[20]*_t124 + _hc3[23]*_t17 + _t124*_t273 + _t17*_t274 + _t17*_t275;
  out[178] = d4f_drs_dxt2_dus0;
  const double d4f_drs_dxt2_dxs1 = _hc2[70]*_t268 + _hc2[70]*(_t267 + _t268 + _t269) + _hc3[16]*_t216 + _hc3[20]*_t142 + _hc3[23]*_t43 + _t142*_t273 + _t274*_t43;
  out[179] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc2[70]*_t271 + _hc2[70]*(_t270 + _t271 + _t272) + _hc3[16]*_t224 + _hc3[20]*_t169 + _hc3[23]*_t74 + _t169*_t273 + _t274*_t74;
  out[180] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc2[105]*_hc3[20] + _hc2[120]*_hc3[16] + _hc2[70]*_hc3[23] + _hc2[70]*_t276 + _hc2[70]*(_hc2[70]*(_hc3[21] + _t262) + _t274 + _t276) + _hc3[24] + _t233*_t273;
  out[181] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[25];
  out[182] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = _hc3[26]*_t16;
  out[183] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = _hc3[26]*_t19 + _hc3[27]*_t4;
  out[184] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = _hc3[26]*_t17;
  out[185] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = _hc3[27]*_t68;
  out[186] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = _hc3[26]*_t28 + _hc3[27]*_t27;
  out[187] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc3[26]*_t43;
  out[188] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dus1 = _hc3[26]*_t50 + _t16*_t277;
  out[189] = d4f_drs2_dxs1_dus1;
  const double d4f_drs2_dxs1_dus0 = _t17*_t277;
  out[190] = d4f_drs2_dxs1_dus0;
  const double d4f_drs2_dxs12 = _hc3[26]*_t60 + _hc3[27]*_t61;
  out[191] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc3[26]*_t74;
  out[192] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dus1 = _t16*_t278;
  out[193] = d4f_drs2_dxs0_dus1;
  const double d4f_drs2_dxs0_dus0 = _hc3[26]*_t79 + _t17*_t278;
  out[194] = d4f_drs2_dxs0_dus0;
  const double d4f_drs2_dxs0_dxs1 = _hc3[27]*_t87;
  out[195] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc3[26]*_t97 + _hc3[27]*_t98;
  out[196] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc2[70]*_hc3[26] + _hc3[28];
  out[197] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dus1 = _hc3[26]*_t126 + _hc3[29]*_t16 + _t16*_t279;
  out[198] = d4f_drs2_dxt_dus1;
  const double d4f_drs2_dxt_dus0 = _hc3[26]*_t124 + _hc3[29]*_t17 + _t17*_t279;
  out[199] = d4f_drs2_dxt_dus0;
  const double d4f_drs2_dxt_dxs1 = _hc3[26]*_t142 + _hc3[29]*_t43 + _t279*_t43;
  out[200] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc3[26]*_t169 + _hc3[29]*_t74 + _t279*_t74;
  out[201] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc2[105]*_hc3[26] + _hc2[70]*_hc3[29] + _hc2[70]*(_hc3[29] + _t279) + _hc3[30];
  out[202] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[31];
  out[203] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _hc3[32]*_t16;
  out[204] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _hc3[32]*_t17;
  out[205] = d4f_drs3_dus0;
  const double d4f_drs3_dxs1 = _hc3[32]*_t43;
  out[206] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc3[32]*_t74;
  out[207] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc2[70]*_hc3[32] + _hc3[33];
  out[208] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc3[34];
  out[209] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_R2SCANL_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_r2scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scanl_params *params = (const mgga_c_r2scanl_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*la;
  double _hc0[210];
  r2scanl_c_f_z0(p, _t4/POW_1_3(na), _t7, _t9, _t9, _t12, _t12, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (0.4e1 / 0.3e1)*_t14;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.5e1 / 0.3e1)*_t17;
  const double _t20 = _t10*_t18;
  const double _t22 = _t15*_t5;
  const double _t23 = _t22*_t8;
  const double _t25 = (0.1e1 / 0.6e1)*_t6;
  const double _t26 = (0.1e1 / (_t5));
  const double _t28 = (0.1e1 / 0.2e1)*_t6;
  const double _t29 = _t26*_t28;
  const double _t30 = _t29*_t8;
  const double _t13 = _hc0[70]*_t5;
  const double _t16 = _hc0[1]*_t10;
  const double _t19 = _t16*_t18;
  const double _t21 = _hc0[5]*_t20;
  const double _t24 = _hc0[126]*_t3;
  const double _t27 = _hc0[70]*_t26;
  const double _t31 = _hc0[15]*_t30 + _hc0[35]*_t30 + _t27*_t28;
  const double _t32 = _hc0[1]*_t11 + _hc0[5]*_t11;
  const double dF_dna = _hc0[0] + na*(-_hc0[15]*_t23 - _hc0[35]*_t23 - _t13*_t15 - _t19*la - _t21*la - _t24*_t25);
  const double dF_dgaa = _t31*na;
  const double dF_dla = _t32*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  const double _t33 = (0.8e1 / 0.3e1)*_t14;
  const double _t34 = (0.10e2 / 0.3e1)*_t17;
  const double _t38 = _t33*_t5;
  const double _t39 = _t38*_t8;
  const double _t40 = (0.1e1 / 0.3e1)*_t6;
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t42 = (0.28e2 / 0.9e1)*_t41;
  const double _t43 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t44 = (0.40e2 / 0.9e1)*_t43;
  const double _t47 = _t42*_t5;
  const double _t48 = _t47*_t8;
  const double _t49 = (0.2e1 / 0.9e1)*_t14;
  const double _t54 = _t25*_t3;
  const double _t74 = (0.2e1 / 0.3e1)*_t14;
  const double _t75 = _t26*_t74;
  const double _t76 = _t75*_t8;
  const double _t95 = _t20*la;
  const double _t100 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t102 = (0.1e1 / 0.4e1)*_t6;
  const double _t104 = _t100*_t102;
  const double _t105 = _t104*_t8;
  const double _t35 = _t16*_t34;
  const double _t36 = _hc0[5]*_t10;
  const double _t37 = _t34*_t36;
  const double _t45 = _t16*_t44;
  const double _t46 = _t36*_t44;
  const double _t50 = _hc0[71]*_t20;
  const double _t51 = _hc0[74]*_t20;
  const double _t52 = _hc0[80]*_t22;
  const double _t53 = _hc0[90]*_t22;
  const double _t55 = -_hc0[105]*_t22 - _hc0[161]*_t54 - _t50*la - _t51*la - _t52*_t8 - _t53*_t8;
  const double _t56 = _hc0[2]*_t20;
  const double _t57 = _hc0[6]*_t20;
  const double _t58 = _t57*la;
  const double _t59 = -_hc0[127]*_t54 - _hc0[16]*_t23 - _hc0[36]*_t23 - _hc0[71]*_t22 - _t56*la - _t58;
  const double _t60 = _t20*_t59;
  const double _t61 = _hc0[9]*_t20;
  const double _t62 = -_hc0[130]*_t54 - _hc0[19]*_t23 - _hc0[39]*_t23 - _hc0[74]*_t22 - _t58 - _t61*la;
  const double _t63 = _t20*_t62;
  const double _t64 = _hc0[16]*_t20;
  const double _t65 = _hc0[19]*_t20;
  const double _t66 = _hc0[45]*_t23;
  const double _t67 = -_hc0[136]*_t54 - _hc0[25]*_t23 - _t52 - _t64*la - _t65*la - _t66;
  const double _t68 = _hc0[36]*_t20;
  const double _t69 = _hc0[39]*_t20;
  const double _t70 = -_hc0[146]*_t54 - _hc0[55]*_t23 - _t53 - _t66 - _t68*la - _t69*la;
  const double _t71 = _hc0[127]*_t20;
  const double _t72 = _hc0[130]*_t20;
  const double _t73 = -_hc0[136]*_t23 - _hc0[146]*_t23 - _hc0[161]*_t22 - _hc0[182]*_t54 - _t71*la - _t72*la;
  const double _t77 = _hc0[80]*_t29;
  const double _t78 = _hc0[90]*_t29;
  const double _t79 = _hc0[105]*_t29 + _t77*_t8 + _t78*_t8;
  const double _t80 = _t14*_t79;
  const double _t81 = _t5*_t80;
  const double _t82 = _hc0[16]*_t30 + _hc0[36]*_t30 + _hc0[71]*_t29;
  const double _t83 = _t20*_t82;
  const double _t84 = _hc0[19]*_t30 + _hc0[39]*_t30 + _hc0[74]*_t29;
  const double _t85 = _t20*_t84;
  const double _t86 = _hc0[45]*_t30;
  const double _t87 = _hc0[25]*_t30 + _t77 + _t86;
  const double _t88 = _t8*_t87;
  const double _t89 = _hc0[55]*_t30 + _t78 + _t86;
  const double _t90 = _t8*_t89;
  const double _t91 = _hc0[136]*_t30 + _hc0[146]*_t30 + _hc0[161]*_t29;
  const double _t92 = _hc0[71]*_t11 + _hc0[74]*_t11;
  const double _t93 = _hc0[6]*_t11;
  const double _t94 = _hc0[2]*_t11 + _t93;
  const double _t96 = _hc0[9]*_t11 + _t93;
  const double _t97 = _hc0[16]*_t11 + _hc0[19]*_t11;
  const double _t98 = _hc0[36]*_t11 + _hc0[39]*_t11;
  const double _t99 = _hc0[127]*_t11 + _hc0[130]*_t11;
  const double _t101 = _hc0[70]*_t100;
  const double _t103 = _t101*_t102;
  const double _t106 = _hc0[15]*_t105;
  const double _t107 = _hc0[35]*_t105;
  const double _t108 = _t29*_t92 + _t30*_t97 + _t30*_t98;
  const double _t109 = _t11*_t94 + _t11*_t96;
  const double d2F_dna2 = -_hc0[15]*_t39 - _hc0[35]*_t39 - _t13*_t33 - _t24*_t40 - _t35*la - _t37*la + na*(_hc0[15]*_t48 + _hc0[35]*_t48 + _t13*_t42 - _t22*_t55 - _t23*_t67 - _t23*_t70 + _t24*_t49 + _t45*la + _t46*la - _t54*_t73 - _t60*la - _t63*la);
  const double d2F_dna_dgaa = _t31 + na*(-_hc0[15]*_t76 - _hc0[35]*_t76 - _t22*_t88 - _t22*_t90 - _t27*_t74 - _t54*_t91 - 0.4e1 / 0.3e1*_t81 - _t83*la - _t85*la);
  const double d2F_dna_dla = _t32 + na*(-_t19 - _t21 - _t22*_t92 - _t23*_t97 - _t23*_t98 - _t54*_t99 - _t94*_t95 - _t95*_t96);
  const double d2F_dgaa2 = na*(-_t103 - _t106 - _t107 + (0.1e1 / 0.2e1)*_t26*_t6*_t79 + (0.1e1 / 0.2e1)*_t26*_t6*_t8*_t87 + (0.1e1 / 0.2e1)*_t26*_t6*_t8*_t89);
  const double d2F_dgaa_dla = _t108*na;
  const double d2F_dla2 = _t109*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
#endif
#if _KMAX >= 3
  const double _t110 = (0.28e2 / 0.3e1)*_t41;
  const double _t111 = (0.40e2 / 0.3e1)*_t43;
  const double _t114 = _t110*_t5;
  const double _t115 = _t114*_t8;
  const double _t117 = 0.4e1*_t14;
  const double _t119 = 0.5e1*_t17;
  const double _t123 = _t117*_t5;
  const double _t124 = _t123*_t8;
  const double _t125 = _t4*_t6;
  const double _t126 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t127 = (0.280e3 / 0.27e2)*_t126;
  const double _t128 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t129 = (0.440e3 / 0.27e2)*_t128;
  const double _t132 = _t127*_t5;
  const double _t133 = _t132*_t8;
  const double _t134 = (0.14e2 / 0.27e2)*_t41;
  const double _t135 = _t10*_t44;
  const double _t140 = _t3*_t49;
  const double _t253 = _t15*_t26;
  const double _t254 = _t253*_t8;
  const double _t255 = _t10*_t34;
  const double _t258 = _t3*_t40;
  const double _t259 = (0.14e2 / 0.9e1)*_t41;
  const double _t260 = _t259*_t26;
  const double _t261 = _t260*_t8;
  const double _t328 = _t135*la;
  const double _t394 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t396 = (0.3e1 / 0.8e1)*_t6;
  const double _t397 = _t394*_t396;
  const double _t398 = _t397*_t8;
  const double _t399 = _t100*_t28;
  const double _t112 = _t111*_t16;
  const double _t113 = _t111*_t36;
  const double _t116 = _t5*_t55;
  const double _t118 = _t10*_t59;
  const double _t120 = _t118*_t119;
  const double _t121 = _t10*_t62;
  const double _t122 = _t119*_t121;
  const double _t130 = _t129*_t16;
  const double _t131 = _t129*_t36;
  const double _t136 = _hc0[71]*_t135;
  const double _t137 = _hc0[74]*_t135;
  const double _t138 = _hc0[80]*_t47;
  const double _t139 = _hc0[90]*_t47;
  const double _t141 = _hc0[106]*_t20;
  const double _t142 = _hc0[108]*_t20;
  const double _t143 = _hc0[111]*_t22;
  const double _t144 = _hc0[115]*_t22;
  const double _t145 = -_hc0[120]*_t22 - _hc0[176]*_t54 - _t141*la - _t142*la - _t143*_t8 - _t144*_t8;
  const double _t146 = _hc0[72]*_t20;
  const double _t147 = _hc0[75]*_t20;
  const double _t148 = _t147*la;
  const double _t149 = _hc0[81]*_t22;
  const double _t150 = _hc0[91]*_t22;
  const double _t151 = -_hc0[106]*_t22 - _hc0[162]*_t54 - _t146*la - _t148 - _t149*_t8 - _t150*_t8;
  const double _t152 = _t151*_t20;
  const double _t153 = _hc0[77]*_t20;
  const double _t154 = _hc0[83]*_t22;
  const double _t155 = _hc0[93]*_t22;
  const double _t156 = -_hc0[108]*_t22 - _hc0[164]*_t54 - _t148 - _t153*la - _t154*_t8 - _t155*_t8;
  const double _t157 = _t156*_t20;
  const double _t158 = _hc0[81]*_t20;
  const double _t159 = _hc0[83]*_t20;
  const double _t160 = _hc0[86]*_t22;
  const double _t161 = _hc0[96]*_t22;
  const double _t162 = _t161*_t8;
  const double _t163 = -_hc0[167]*_t54 - _t143 - _t158*la - _t159*la - _t160*_t8 - _t162;
  const double _t164 = _t163*_t22;
  const double _t165 = _hc0[91]*_t20;
  const double _t166 = _hc0[93]*_t20;
  const double _t167 = _hc0[100]*_t22;
  const double _t168 = -_hc0[171]*_t54 - _t144 - _t162 - _t165*la - _t166*la - _t167*_t8;
  const double _t169 = _t168*_t22;
  const double _t170 = _hc0[162]*_t20;
  const double _t171 = _hc0[164]*_t20;
  const double _t172 = _hc0[167]*_t22;
  const double _t173 = _hc0[171]*_t22;
  const double _t174 = -_hc0[176]*_t22 - _hc0[197]*_t54 - _t170*la - _t171*la - _t172*_t8 - _t173*_t8;
  const double _t175 = _hc0[105]*_t47 + _hc0[161]*_t140 + _t136*la + _t137*la + _t138*_t8 + _t139*_t8 - _t145*_t22 - _t152*la - _t157*la - _t164*_t8 - _t169*_t8 - _t174*_t54;
  const double _t176 = _hc0[3]*_t20;
  const double _t177 = _hc0[7]*_t20;
  const double _t178 = _t177*la;
  const double _t179 = -_hc0[128]*_t54 - _hc0[17]*_t23 - _hc0[37]*_t23 - _hc0[72]*_t22 - _t176*la - _t178;
  const double _t180 = _t179*_t20;
  const double _t181 = _hc0[17]*_t20;
  const double _t182 = _hc0[20]*_t20;
  const double _t183 = _t182*la;
  const double _t184 = _hc0[46]*_t23;
  const double _t185 = -_hc0[137]*_t54 - _hc0[26]*_t23 - _t149 - _t181*la - _t183 - _t184;
  const double _t186 = _hc0[37]*_t20;
  const double _t187 = _hc0[40]*_t20;
  const double _t188 = _t187*la;
  const double _t189 = -_hc0[147]*_t54 - _hc0[56]*_t23 - _t150 - _t184 - _t186*la - _t188;
  const double _t190 = _hc0[128]*_t20;
  const double _t191 = _hc0[131]*_t20;
  const double _t192 = _t191*la;
  const double _t193 = -_hc0[137]*_t23 - _hc0[147]*_t23 - _hc0[162]*_t22 - _hc0[183]*_t54 - _t190*la - _t192;
  const double _t194 = _hc0[2]*_t135;
  const double _t195 = _hc0[10]*_t20;
  const double _t196 = _t195*la;
  const double _t197 = -_hc0[131]*_t54 - _hc0[20]*_t23 - _hc0[40]*_t23 - _hc0[75]*_t22 - _t178 - _t196;
  const double _t198 = _t197*_t20;
  const double _t199 = _hc0[6]*_t135;
  const double _t200 = -_t198*la + _t199*la;
  const double _t201 = _hc0[127]*_t140 + _hc0[16]*_t48 + _hc0[36]*_t48 + _hc0[71]*_t47 - _t151*_t22 - _t180*la - _t185*_t23 - _t189*_t23 - _t193*_t54 + _t194*la + _t200;
  const double _t202 = _t20*_t201;
  const double _t203 = _hc0[12]*_t20;
  const double _t204 = -_hc0[133]*_t54 - _hc0[22]*_t23 - _hc0[42]*_t23 - _hc0[77]*_t22 - _t196 - _t203*la;
  const double _t205 = _t20*_t204;
  const double _t206 = _hc0[22]*_t20;
  const double _t207 = _hc0[48]*_t23;
  const double _t208 = -_hc0[139]*_t54 - _hc0[28]*_t23 - _t154 - _t183 - _t206*la - _t207;
  const double _t209 = _hc0[42]*_t20;
  const double _t210 = -_hc0[149]*_t54 - _hc0[58]*_t23 - _t155 - _t188 - _t207 - _t209*la;
  const double _t211 = _hc0[133]*_t20;
  const double _t212 = -_hc0[139]*_t23 - _hc0[149]*_t23 - _hc0[164]*_t22 - _hc0[185]*_t54 - _t192 - _t211*la;
  const double _t213 = _hc0[9]*_t135;
  const double _t214 = _hc0[130]*_t140 + _hc0[19]*_t48 + _hc0[39]*_t48 + _hc0[74]*_t47 - _t156*_t22 + _t200 - _t205*la - _t208*_t23 - _t210*_t23 - _t212*_t54 + _t213*la;
  const double _t215 = _t20*_t214;
  const double _t216 = _t185*_t20;
  const double _t217 = _t20*_t208;
  const double _t218 = _hc0[26]*_t20;
  const double _t219 = _hc0[28]*_t20;
  const double _t220 = _hc0[51]*_t23;
  const double _t221 = -_hc0[142]*_t54 - _hc0[31]*_t23 - _t160 - _t218*la - _t219*la - _t220;
  const double _t222 = _hc0[137]*_t20;
  const double _t223 = _hc0[139]*_t20;
  const double _t224 = _hc0[152]*_t23;
  const double _t225 = -_hc0[142]*_t23 - _hc0[188]*_t54 - _t172 - _t222*la - _t223*la - _t224;
  const double _t226 = _hc0[16]*_t135;
  const double _t227 = _hc0[19]*_t135;
  const double _t228 = _hc0[46]*_t20;
  const double _t229 = _hc0[48]*_t20;
  const double _t230 = _hc0[61]*_t23;
  const double _t231 = -_hc0[152]*_t54 - _t161 - _t220 - _t228*la - _t229*la - _t230;
  const double _t232 = _hc0[45]*_t48 - _t23*_t231;
  const double _t233 = _hc0[136]*_t140 + _hc0[25]*_t48 + _t138 - _t164 - _t216*la - _t217*la - _t221*_t23 - _t225*_t54 + _t226*la + _t227*la + _t232;
  const double _t234 = _t189*_t20;
  const double _t235 = _t20*_t210;
  const double _t236 = _hc0[56]*_t20;
  const double _t237 = _hc0[58]*_t20;
  const double _t238 = -_hc0[156]*_t54 - _hc0[65]*_t23 - _t167 - _t230 - _t236*la - _t237*la;
  const double _t239 = _hc0[147]*_t20;
  const double _t240 = _hc0[149]*_t20;
  const double _t241 = -_hc0[156]*_t23 - _hc0[192]*_t54 - _t173 - _t224 - _t239*la - _t240*la;
  const double _t242 = _hc0[36]*_t135;
  const double _t243 = _hc0[39]*_t135;
  const double _t244 = _hc0[146]*_t140 + _hc0[55]*_t48 + _t139 - _t169 - _t23*_t238 + _t232 - _t234*la - _t235*la - _t241*_t54 + _t242*la + _t243*la;
  const double _t245 = _hc0[127]*_t135;
  const double _t246 = _hc0[130]*_t135;
  const double _t247 = _t193*_t20;
  const double _t248 = _t20*_t212;
  const double _t249 = _hc0[183]*_t20;
  const double _t250 = _hc0[185]*_t20;
  const double _t251 = -_hc0[188]*_t23 - _hc0[192]*_t23 - _hc0[197]*_t22 - _hc0[203]*_t54 - _t249*la - _t250*la;
  const double _t252 = _hc0[136]*_t48 + _hc0[146]*_t48 + _hc0[161]*_t47 + _hc0[182]*_t140 - _t174*_t22 - _t225*_t23 - _t23*_t241 + _t245*la + _t246*la - _t247*la - _t248*la - _t251*_t54;
  const double _t256 = _t255*_t82;
  const double _t257 = _t255*_t84;
  const double _t262 = _hc0[80]*_t75;
  const double _t263 = _hc0[90]*_t75;
  const double _t264 = _hc0[111]*_t29;
  const double _t265 = _hc0[115]*_t29;
  const double _t266 = _hc0[120]*_t29 + _t264*_t8 + _t265*_t8;
  const double _t267 = _hc0[81]*_t29;
  const double _t268 = _hc0[91]*_t29;
  const double _t269 = _hc0[106]*_t29 + _t267*_t8 + _t268*_t8;
  const double _t270 = _t20*_t269;
  const double _t271 = _hc0[83]*_t29;
  const double _t272 = _hc0[93]*_t29;
  const double _t273 = _hc0[108]*_t29 + _t271*_t8 + _t272*_t8;
  const double _t274 = _t20*_t273;
  const double _t275 = _hc0[86]*_t29;
  const double _t276 = _hc0[96]*_t29;
  const double _t277 = _t276*_t8;
  const double _t278 = _t264 + _t275*_t8 + _t277;
  const double _t279 = _t22*_t278;
  const double _t280 = _hc0[100]*_t29;
  const double _t281 = _t265 + _t277 + _t280*_t8;
  const double _t282 = _t22*_t281;
  const double _t283 = _hc0[167]*_t29;
  const double _t284 = _hc0[171]*_t29;
  const double _t285 = _hc0[176]*_t29 + _t283*_t8 + _t284*_t8;
  const double _t286 = -_hc0[105]*_t75 - _t22*_t266 - _t262*_t8 - _t263*_t8 - _t270*la - _t274*la - _t279*_t8 - _t282*_t8 - _t285*_t54;
  const double _t287 = _hc0[17]*_t30 + _hc0[37]*_t30 + _hc0[72]*_t29;
  const double _t288 = _t20*_t287;
  const double _t289 = _hc0[20]*_t30 + _hc0[40]*_t30 + _hc0[75]*_t29;
  const double _t290 = _t20*_t289;
  const double _t291 = _t290*la;
  const double _t292 = _hc0[46]*_t30;
  const double _t293 = _hc0[26]*_t30 + _t267 + _t292;
  const double _t294 = _hc0[56]*_t30 + _t268 + _t292;
  const double _t295 = _hc0[137]*_t30 + _hc0[147]*_t30 + _hc0[162]*_t29;
  const double _t296 = -_hc0[16]*_t76 - _hc0[36]*_t76 - _hc0[71]*_t75 - _t22*_t269 - _t23*_t293 - _t23*_t294 - _t288*la - _t291 - _t295*_t54;
  const double _t297 = _t20*_t296;
  const double _t298 = _hc0[22]*_t30 + _hc0[42]*_t30 + _hc0[77]*_t29;
  const double _t299 = _t20*_t298;
  const double _t300 = _hc0[48]*_t30;
  const double _t301 = _hc0[28]*_t30 + _t271 + _t300;
  const double _t302 = _hc0[58]*_t30 + _t272 + _t300;
  const double _t303 = _hc0[139]*_t30 + _hc0[149]*_t30 + _hc0[164]*_t29;
  const double _t304 = -_hc0[19]*_t76 - _hc0[39]*_t76 - _hc0[74]*_t75 - _t22*_t273 - _t23*_t301 - _t23*_t302 - _t291 - _t299*la - _t303*_t54;
  const double _t305 = _t20*_t304;
  const double _t306 = _hc0[152]*_t30;
  const double _t307 = _hc0[142]*_t30 + _t283 + _t306;
  const double _t308 = _hc0[51]*_t30;
  const double _t309 = _hc0[31]*_t30 + _t275 + _t308;
  const double _t310 = _t20*_t293;
  const double _t311 = _t20*_t301;
  const double _t312 = _hc0[61]*_t30;
  const double _t313 = _t276 + _t308 + _t312;
  const double _t314 = _hc0[45]*_t76 + _t23*_t313;
  const double _t315 = -_hc0[25]*_t76 - _t23*_t309 - _t262 - _t279 - _t307*_t54 - _t310*la - _t311*la - _t314;
  const double _t316 = _hc0[156]*_t30 + _t284 + _t306;
  const double _t317 = _hc0[65]*_t30 + _t280 + _t312;
  const double _t318 = _t20*_t294;
  const double _t319 = _t20*_t302;
  const double _t320 = -_hc0[55]*_t76 - _t23*_t317 - _t263 - _t282 - _t314 - _t316*_t54 - _t318*la - _t319*la;
  const double _t321 = _t20*_t295;
  const double _t322 = _t20*_t303;
  const double _t323 = _hc0[188]*_t30 + _hc0[192]*_t30 + _hc0[197]*_t29;
  const double _t324 = -_hc0[136]*_t76 - _hc0[146]*_t76 - _hc0[161]*_t75 - _t22*_t285 - _t23*_t307 - _t23*_t316 - _t321*la - _t322*la - _t323*_t54;
  const double _t325 = _t5*_t92;
  const double _t326 = _t255*_t94;
  const double _t327 = _t255*_t96;
  const double _t329 = _hc0[106]*_t11 + _hc0[108]*_t11;
  const double _t330 = _hc0[75]*_t11;
  const double _t331 = _hc0[72]*_t11 + _t330;
  const double _t332 = _hc0[77]*_t11 + _t330;
  const double _t333 = _hc0[81]*_t11 + _hc0[83]*_t11;
  const double _t334 = _t22*_t333;
  const double _t335 = _hc0[91]*_t11 + _hc0[93]*_t11;
  const double _t336 = _t22*_t335;
  const double _t337 = _hc0[162]*_t11 + _hc0[164]*_t11;
  const double _t338 = -_t22*_t329 - _t331*_t95 - _t332*_t95 - _t334*_t8 - _t336*_t8 - _t337*_t54 - _t50 - _t51;
  const double _t339 = _hc0[131]*_t11;
  const double _t340 = _hc0[128]*_t11 + _t339;
  const double _t341 = _hc0[20]*_t11;
  const double _t342 = _hc0[17]*_t11 + _t341;
  const double _t343 = _hc0[40]*_t11;
  const double _t344 = _hc0[37]*_t11 + _t343;
  const double _t345 = _hc0[7]*_t11;
  const double _t346 = _hc0[3]*_t11 + _t345;
  const double _t347 = _hc0[10]*_t11;
  const double _t348 = _t345 + _t347;
  const double _t349 = _t348*_t95 + _t57;
  const double _t350 = -_t22*_t331 - _t23*_t342 - _t23*_t344 - _t340*_t54 - _t346*_t95 - _t349 - _t56;
  const double _t351 = _hc0[133]*_t11 + _t339;
  const double _t352 = _hc0[22]*_t11 + _t341;
  const double _t353 = _hc0[42]*_t11 + _t343;
  const double _t354 = _hc0[12]*_t11 + _t347;
  const double _t355 = -_t22*_t332 - _t23*_t352 - _t23*_t353 - _t349 - _t351*_t54 - _t354*_t95 - _t61;
  const double _t356 = _hc0[26]*_t11 + _hc0[28]*_t11;
  const double _t357 = _hc0[46]*_t11 + _hc0[48]*_t11;
  const double _t358 = _t23*_t357;
  const double _t359 = _hc0[137]*_t11 + _hc0[139]*_t11;
  const double _t360 = -_t23*_t356 - _t334 - _t342*_t95 - _t352*_t95 - _t358 - _t359*_t54 - _t64 - _t65;
  const double _t361 = _hc0[56]*_t11 + _hc0[58]*_t11;
  const double _t362 = _hc0[147]*_t11 + _hc0[149]*_t11;
  const double _t363 = -_t23*_t361 - _t336 - _t344*_t95 - _t353*_t95 - _t358 - _t362*_t54 - _t68 - _t69;
  const double _t364 = _hc0[183]*_t11 + _hc0[185]*_t11;
  const double _t365 = -_t22*_t337 - _t23*_t359 - _t23*_t362 - _t340*_t95 - _t351*_t95 - _t364*_t54 - _t71 - _t72;
  const double _t366 = _t26*_t80;
  const double _t367 = _hc0[80]*_t104;
  const double _t368 = _hc0[90]*_t104;
  const double _t369 = -_hc0[105]*_t104 + (0.1e1 / 0.2e1)*_t26*_t266*_t6 + (0.1e1 / 0.2e1)*_t26*_t278*_t6*_t8 + (0.1e1 / 0.2e1)*_t26*_t281*_t6*_t8 - _t367*_t8 - _t368*_t8;
  const double _t370 = -_hc0[16]*_t105 - _hc0[36]*_t105 - _hc0[71]*_t104 + (0.1e1 / 0.2e1)*_t26*_t269*_t6 + (0.1e1 / 0.2e1)*_t26*_t293*_t6*_t8 + (0.1e1 / 0.2e1)*_t26*_t294*_t6*_t8;
  const double _t371 = _t20*_t370;
  const double _t372 = -_hc0[19]*_t105 - _hc0[39]*_t105 - _hc0[74]*_t104 + (0.1e1 / 0.2e1)*_t26*_t273*_t6 + (0.1e1 / 0.2e1)*_t26*_t301*_t6*_t8 + (0.1e1 / 0.2e1)*_t26*_t302*_t6*_t8;
  const double _t373 = _t20*_t372;
  const double _t374 = _hc0[45]*_t105 - 0.1e1 / 0.2e1*_t26*_t313*_t6*_t8;
  const double _t375 = -_hc0[25]*_t105 + (0.1e1 / 0.2e1)*_t26*_t278*_t6 + (0.1e1 / 0.2e1)*_t26*_t309*_t6*_t8 - _t367 - _t374;
  const double _t376 = -_hc0[55]*_t105 + (0.1e1 / 0.2e1)*_t26*_t281*_t6 + (0.1e1 / 0.2e1)*_t26*_t317*_t6*_t8 - _t368 - _t374;
  const double _t377 = -_hc0[136]*_t105 - _hc0[146]*_t105 - _hc0[161]*_t104 + (0.1e1 / 0.2e1)*_t26*_t285*_t6 + (0.1e1 / 0.2e1)*_t26*_t307*_t6*_t8 + (0.1e1 / 0.2e1)*_t26*_t316*_t6*_t8;
  const double _t378 = _t29*_t333;
  const double _t379 = _t29*_t335;
  const double _t380 = _t29*_t329 + _t378*_t8 + _t379*_t8;
  const double _t381 = _t29*_t331 + _t30*_t342 + _t30*_t344;
  const double _t382 = _t29*_t332 + _t30*_t352 + _t30*_t353;
  const double _t383 = _t30*_t357;
  const double _t384 = _t30*_t356 + _t378 + _t383;
  const double _t385 = _t30*_t361 + _t379 + _t383;
  const double _t386 = _t29*_t337 + _t30*_t359 + _t30*_t362;
  const double _t387 = _t11*_t331 + _t11*_t332;
  const double _t388 = _t11*_t348;
  const double _t389 = _t11*_t354 + _t388;
  const double _t390 = _t11*_t346 + _t388;
  const double _t391 = _t11*_t342 + _t11*_t352;
  const double _t392 = _t11*_t344 + _t11*_t353;
  const double _t393 = _t11*_t340 + _t11*_t351;
  const double _t395 = _hc0[70]*_t394;
  const double _t400 = _hc0[15]*_t398 + _hc0[35]*_t398 + _t29*_t369 + _t30*_t375 + _t30*_t376 + _t395*_t396 - _t399*_t79 - _t399*_t88 - _t399*_t90;
  const double _t401 = -_t104*_t92 - _t105*_t97 - _t105*_t98 + _t29*_t380 + _t30*_t384 + _t30*_t385;
  const double _t402 = _t29*_t387 + _t30*_t391 + _t30*_t392;
  const double _t403 = _t11*_t389 + _t11*_t390;
  const double d3F_dna3 = _hc0[15]*_t115 + _hc0[35]*_t115 + _t110*_t13 + _t112*la + _t113*la - _t116*_t117 - _t120*la - _t122*la - _t124*_t67 - _t124*_t70 - _t125*_t73 + _t24*_t74 + na*(-_hc0[15]*_t133 - _hc0[35]*_t133 + (0.4e1 / 0.9e1)*_t1*_t14*_t2*_t73 + (0.80e2 / 0.9e1)*_t10*_t43*_t59*la + (0.80e2 / 0.9e1)*_t10*_t43*_t62*la - _t127*_t13 - _t130*la - _t131*la - _t134*_t24 - _t175*_t22 - _t202*la - _t215*la - _t23*_t233 - _t23*_t244 - _t252*_t54 + (0.56e2 / 0.9e1)*_t41*_t5*_t55 + (0.56e2 / 0.9e1)*_t41*_t5*_t67*_t8 + (0.56e2 / 0.9e1)*_t41*_t5*_t70*_t8);
  const double d3F_dna2_dgaa = -_hc0[15]*_t254 - _hc0[35]*_t254 - _t15*_t27 - _t256*la - _t257*la - _t258*_t91 - _t38*_t88 - _t38*_t90 - 0.8e1 / 0.3e1*_t81 + na*(_hc0[15]*_t261 + _hc0[35]*_t261 + _t135*_t82*la + _t135*_t84*la + _t140*_t91 - _t22*_t286 - _t23*_t315 - _t23*_t320 + _t259*_t27 - _t297*la - _t305*la - _t324*_t54 + _t47*_t79 + _t47*_t88 + _t47*_t90 - _t55*_t75 - _t67*_t76 - _t70*_t76);
  const double d3F_dna2_dla = -_t258*_t99 - _t325*_t33 - _t326*la - _t327*la - _t35 - _t37 - _t39*_t97 - _t39*_t98 + na*(_t140*_t99 - _t22*_t338 - _t23*_t360 - _t23*_t363 + _t328*_t94 + _t328*_t96 - _t350*_t95 - _t355*_t95 - _t365*_t54 + _t45 + _t46 + _t47*_t92 + _t48*_t97 + _t48*_t98 - _t60 - _t63);
  const double d3F_dna_dgaa2 = -_t103 - _t106 - _t107 + _t29*_t79 + _t29*_t88 + _t29*_t90 + na*((0.1e1 / 0.3e1)*_hc0[15]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[35]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[70]*_t100*_t14 - _t22*_t369 - _t23*_t375 - _t23*_t376 - _t253*_t88 - _t253*_t90 - 0.4e1 / 0.3e1*_t366 - _t371*la - _t373*la - _t377*_t54);
  const double d3F_dna_dgaa_dla = _t108 + na*(-_t22*_t380 - _t23*_t384 - _t23*_t385 - _t381*_t95 - _t382*_t95 - _t386*_t54 - _t75*_t92 - _t76*_t97 - _t76*_t98 - _t83 - _t85);
  const double d3F_dna_dla2 = _t109 + na*(-_t22*_t387 - _t23*_t391 - _t23*_t392 - _t326 - _t327 - _t389*_t95 - _t390*_t95 - _t393*_t54);
  const double d3F_dgaa3 = _t400*na;
  const double d3F_dgaa2_dla = _t401*na;
  const double d3F_dgaa_dla2 = _t402*na;
  const double d3F_dla3 = _t403*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
#endif
#if _KMAX >= 4
  const double _t404 = (0.1120e4 / 0.27e2)*_t126;
  const double _t405 = _t128*la;
  const double _t406 = (0.1760e4 / 0.27e2)*_t405;
  const double _t407 = _t5*_t8;
  const double _t408 = _t404*_t407;
  const double _t410 = (0.16e2 / 0.3e1)*_t14;
  const double _t411 = (0.20e2 / 0.3e1)*_t17;
  const double _t412 = _t10*_t411;
  const double _t413 = _t412*la;
  const double _t414 = _t407*_t410;
  const double _t416 = (0.3640e4 / 0.81e2)/(na * na * na * na * na * POW_1_3(na));
  const double _t417 = (0.6160e4 / 0.81e2)*la/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t418 = _t407*_t416;
  const double _t419 = (0.280e3 / 0.9e1)*_t126;
  const double _t420 = (0.440e3 / 0.9e1)*_t405;
  const double _t421 = _t407*_t419;
  const double _t422 = _t10*la;
  const double _t423 = _t111*_t422;
  const double _t424 = _t129*_t422;
  const double _t427 = _t134*_t3;
  const double _t596 = (0.14e2 / 0.3e1)*_t41;
  const double _t597 = _t26*_t8;
  const double _t598 = _t596*_t597;
  const double _t599 = _t3*_t74;
  const double _t600 = 0.2e1*_t14;
  const double _t601 = _t26*_t600;
  const double _t602 = _t601*_t8;
  const double _t603 = _t10*_t119;
  const double _t604 = _t603*la;
  const double _t605 = (0.140e3 / 0.27e2)*_t126;
  const double _t606 = _t597*_t605;
  const double _t888 = _t26*_t33;
  const double _t889 = _t255*la;
  const double _t890 = (0.7e1 / 0.9e1)*_t41;
  const double _t891 = _t100*_t8*_t890;
  const double _t1004 = (0.1e1 / 0.2e1)*_t14;
  const double _t1006 = _t1004*_t394;
  const double _t1015 = _t399*_t8;
  const double _t1039 = (0.15e2 / 0.16e2)*_t6/pow(gaa, 0.7e1 / 0.2e1);
  const double _t1040 = (0.3e1 / 0.4e1)*_t100*_t6;
  const double _t1041 = _t1040*_t8;
  const double _t409 = _t175*_t5;
  const double _t415 = _t252*_t3;
  const double _t425 = _hc0[80]*_t132;
  const double _t426 = _hc0[90]*_t132;
  const double _t428 = _hc0[111]*_t47;
  const double _t429 = _hc0[115]*_t47;
  const double _t430 = _hc0[123]*_t22;
  const double _t431 = _hc0[124]*_t22;
  const double _t432 = _hc0[109]*_t95;
  const double _t433 = _hc0[112]*_t22;
  const double _t434 = _hc0[116]*_t22;
  const double _t435 = -_hc0[107]*_t95 - _hc0[121]*_t22 - _hc0[177]*_t54 - _t432 - _t433*_t8 - _t434*_t8;
  const double _t436 = _hc0[113]*_t22;
  const double _t437 = _hc0[117]*_t22;
  const double _t438 = -_hc0[110]*_t95 - _hc0[122]*_t22 - _hc0[178]*_t54 - _t432 - _t436*_t8 - _t437*_t8;
  const double _t439 = _hc0[114]*_t22;
  const double _t440 = _hc0[118]*_t22;
  const double _t441 = _t440*_t8;
  const double _t442 = _t22*(-_hc0[112]*_t95 - _hc0[113]*_t95 - _hc0[179]*_t54 - _t430 - _t439*_t8 - _t441);
  const double _t443 = _hc0[119]*_t22;
  const double _t444 = _t22*(-_hc0[116]*_t95 - _hc0[117]*_t95 - _hc0[180]*_t54 - _t431 - _t441 - _t443*_t8);
  const double _t445 = _hc0[179]*_t22;
  const double _t446 = _hc0[180]*_t22;
  const double _t447 = -_hc0[177]*_t95 - _hc0[178]*_t95 - _hc0[181]*_t22 - _hc0[202]*_t54 - _t445*_t8 - _t446*_t8;
  const double _t448 = _hc0[76]*_t95;
  const double _t449 = _hc0[82]*_t22;
  const double _t450 = _hc0[92]*_t22;
  const double _t451 = -_hc0[107]*_t22 - _hc0[163]*_t54 - _hc0[73]*_t95 - _t448 - _t449*_t8 - _t450*_t8;
  const double _t452 = _hc0[84]*_t95;
  const double _t453 = _hc0[87]*_t22;
  const double _t454 = _hc0[97]*_t22;
  const double _t455 = _t454*_t8;
  const double _t456 = -_hc0[168]*_t54 - _hc0[82]*_t95 - _t433 - _t452 - _t453*_t8 - _t455;
  const double _t457 = _t22*_t456;
  const double _t458 = _hc0[94]*_t95;
  const double _t459 = _hc0[101]*_t22;
  const double _t460 = -_hc0[172]*_t54 - _hc0[92]*_t95 - _t434 - _t455 - _t458 - _t459*_t8;
  const double _t461 = _t22*_t460;
  const double _t462 = _hc0[165]*_t95;
  const double _t463 = _hc0[168]*_t22;
  const double _t464 = _hc0[172]*_t22;
  const double _t465 = -_hc0[163]*_t95 - _hc0[177]*_t22 - _hc0[198]*_t54 - _t462 - _t463*_t8 - _t464*_t8;
  const double _t466 = _hc0[81]*_t47;
  const double _t467 = _hc0[91]*_t47;
  const double _t468 = _hc0[78]*_t95;
  const double _t469 = _hc0[84]*_t22;
  const double _t470 = _hc0[94]*_t22;
  const double _t471 = -_hc0[109]*_t22 - _hc0[165]*_t54 - _t448 - _t468 - _t469*_t8 - _t470*_t8;
  const double _t472 = _hc0[75]*_t328 - _t471*_t95;
  const double _t473 = _hc0[106]*_t47 + _hc0[162]*_t140 + _hc0[72]*_t328 - _t22*_t435 - _t451*_t95 - _t457*_t8 - _t461*_t8 - _t465*_t54 + _t466*_t8 + _t467*_t8 + _t472;
  const double _t474 = _hc0[85]*_t22;
  const double _t475 = _hc0[95]*_t22;
  const double _t476 = -_hc0[110]*_t22 - _hc0[166]*_t54 - _hc0[79]*_t95 - _t468 - _t474*_t8 - _t475*_t8;
  const double _t477 = _hc0[88]*_t22;
  const double _t478 = _hc0[98]*_t22;
  const double _t479 = _t478*_t8;
  const double _t480 = -_hc0[169]*_t54 - _hc0[85]*_t95 - _t436 - _t452 - _t477*_t8 - _t479;
  const double _t481 = _t22*_t480;
  const double _t482 = _hc0[102]*_t22;
  const double _t483 = -_hc0[173]*_t54 - _hc0[95]*_t95 - _t437 - _t458 - _t479 - _t482*_t8;
  const double _t484 = _t22*_t483;
  const double _t485 = _hc0[169]*_t22;
  const double _t486 = _hc0[173]*_t22;
  const double _t487 = -_hc0[166]*_t95 - _hc0[178]*_t22 - _hc0[199]*_t54 - _t462 - _t485*_t8 - _t486*_t8;
  const double _t488 = _hc0[83]*_t47;
  const double _t489 = _hc0[93]*_t47;
  const double _t490 = _hc0[108]*_t47 + _hc0[164]*_t140 + _hc0[77]*_t328 - _t22*_t438 + _t472 - _t476*_t95 - _t481*_t8 - _t484*_t8 - _t487*_t54 + _t488*_t8 + _t489*_t8;
  const double _t491 = _hc0[89]*_t22;
  const double _t492 = _hc0[99]*_t22;
  const double _t493 = _t492*_t8;
  const double _t494 = _t22*(-_hc0[170]*_t54 - _hc0[87]*_t95 - _hc0[88]*_t95 - _t439 - _t491*_t8 - _t493);
  const double _t495 = _hc0[170]*_t22;
  const double _t496 = _hc0[174]*_t22;
  const double _t497 = _t496*_t8;
  const double _t498 = -_hc0[168]*_t95 - _hc0[169]*_t95 - _hc0[200]*_t54 - _t445 - _t495*_t8 - _t497;
  const double _t499 = _hc0[86]*_t47;
  const double _t500 = _hc0[103]*_t22;
  const double _t501 = _t500*_t8;
  const double _t502 = _t22*(-_hc0[174]*_t54 - _hc0[97]*_t95 - _hc0[98]*_t95 - _t440 - _t493 - _t501);
  const double _t503 = _hc0[96]*_t47;
  const double _t504 = -_t502*_t8 + _t503*_t8;
  const double _t505 = _t22*(_hc0[167]*_t140 + _hc0[81]*_t328 + _hc0[83]*_t328 + _t428 - _t442 - _t456*_t95 - _t480*_t95 - _t494*_t8 - _t498*_t54 + _t499*_t8 + _t504);
  const double _t506 = _hc0[104]*_t22;
  const double _t507 = _t22*(-_hc0[101]*_t95 - _hc0[102]*_t95 - _hc0[175]*_t54 - _t443 - _t501 - _t506*_t8);
  const double _t508 = _hc0[175]*_t22;
  const double _t509 = -_hc0[172]*_t95 - _hc0[173]*_t95 - _hc0[201]*_t54 - _t446 - _t497 - _t508*_t8;
  const double _t510 = _hc0[100]*_t47;
  const double _t511 = _t22*(_hc0[171]*_t140 + _hc0[91]*_t328 + _hc0[93]*_t328 + _t429 - _t444 - _t460*_t95 - _t483*_t95 + _t504 - _t507*_t8 - _t509*_t54 + _t510*_t8);
  const double _t512 = _hc0[167]*_t47;
  const double _t513 = _hc0[171]*_t47;
  const double _t514 = _t22*_t498;
  const double _t515 = _t22*_t509;
  const double _t516 = _hc0[200]*_t22;
  const double _t517 = _hc0[201]*_t22;
  const double _t518 = -_hc0[198]*_t95 - _hc0[199]*_t95 - _hc0[202]*_t22 - _hc0[208]*_t54 - _t516*_t8 - _t517*_t8;
  const double _t519 = _hc0[162]*_t328 + _hc0[164]*_t328 + _hc0[176]*_t47 + _hc0[197]*_t140 - _t22*_t447 - _t465*_t95 - _t487*_t95 + _t512*_t8 + _t513*_t8 - _t514*_t8 - _t515*_t8 - _t518*_t54;
  const double _t520 = _hc0[132]*_t95;
  const double _t521 = -_hc0[129]*_t95 - _hc0[138]*_t23 - _hc0[148]*_t23 - _hc0[163]*_t22 - _hc0[184]*_t54 - _t520;
  const double _t522 = _hc0[140]*_t95;
  const double _t523 = _hc0[153]*_t23;
  const double _t524 = -_hc0[138]*_t95 - _hc0[143]*_t23 - _hc0[189]*_t54 - _t463 - _t522 - _t523;
  const double _t525 = _hc0[150]*_t95;
  const double _t526 = -_hc0[148]*_t95 - _hc0[157]*_t23 - _hc0[193]*_t54 - _t464 - _t523 - _t525;
  const double _t527 = _hc0[186]*_t95;
  const double _t528 = -_hc0[184]*_t95 - _hc0[189]*_t23 - _hc0[193]*_t23 - _hc0[198]*_t22 - _hc0[204]*_t54 - _t527;
  const double _t529 = _hc0[134]*_t95;
  const double _t530 = -_hc0[140]*_t23 - _hc0[150]*_t23 - _hc0[165]*_t22 - _hc0[186]*_t54 - _t520 - _t529;
  const double _t531 = _hc0[131]*_t328 - _t530*_t95;
  const double _t532 = _hc0[128]*_t328 + _hc0[137]*_t48 + _hc0[147]*_t48 + _hc0[162]*_t47 + _hc0[183]*_t140 - _t22*_t465 - _t23*_t524 - _t23*_t526 - _t521*_t95 - _t528*_t54 + _t531;
  const double _t533 = _hc0[21]*_t95;
  const double _t534 = _hc0[47]*_t23;
  const double _t535 = -_hc0[138]*_t54 - _hc0[18]*_t95 - _hc0[27]*_t23 - _t449 - _t533 - _t534;
  const double _t536 = _hc0[29]*_t95;
  const double _t537 = _hc0[52]*_t23;
  const double _t538 = -_hc0[143]*_t54 - _hc0[27]*_t95 - _hc0[32]*_t23 - _t453 - _t536 - _t537;
  const double _t539 = _hc0[49]*_t95;
  const double _t540 = _hc0[62]*_t23;
  const double _t541 = -_hc0[153]*_t54 - _hc0[47]*_t95 - _t454 - _t537 - _t539 - _t540;
  const double _t542 = _hc0[46]*_t48 - _t23*_t541;
  const double _t543 = _hc0[23]*_t95;
  const double _t544 = _hc0[49]*_t23;
  const double _t545 = -_hc0[140]*_t54 - _hc0[29]*_t23 - _t469 - _t533 - _t543 - _t544;
  const double _t546 = _hc0[20]*_t328 - _t545*_t95;
  const double _t547 = _hc0[137]*_t140 + _hc0[17]*_t328 + _hc0[26]*_t48 - _t23*_t538 - _t457 + _t466 - _t524*_t54 - _t535*_t95 + _t542 + _t546;
  const double _t548 = _hc0[41]*_t95;
  const double _t549 = -_hc0[148]*_t54 - _hc0[38]*_t95 - _hc0[57]*_t23 - _t450 - _t534 - _t548;
  const double _t550 = _hc0[59]*_t95;
  const double _t551 = -_hc0[157]*_t54 - _hc0[57]*_t95 - _hc0[66]*_t23 - _t459 - _t540 - _t550;
  const double _t552 = _hc0[43]*_t95;
  const double _t553 = -_hc0[150]*_t54 - _hc0[59]*_t23 - _t470 - _t544 - _t548 - _t552;
  const double _t554 = _hc0[40]*_t328 - _t553*_t95;
  const double _t555 = _hc0[147]*_t140 + _hc0[37]*_t328 + _hc0[56]*_t48 - _t23*_t551 - _t461 + _t467 - _t526*_t54 + _t542 - _t549*_t95 + _t554;
  const double _t556 = _hc0[8]*_t95;
  const double _t557 = _hc0[11]*_t95;
  const double _t558 = _hc0[7]*_t328 - _t95*(-_hc0[132]*_t54 - _hc0[21]*_t23 - _hc0[41]*_t23 - _hc0[76]*_t22 - _t556 - _t557);
  const double _t559 = _hc0[13]*_t95;
  const double _t560 = _hc0[10]*_t328 - _t95*(-_hc0[134]*_t54 - _hc0[23]*_t23 - _hc0[43]*_t23 - _hc0[78]*_t22 - _t557 - _t559);
  const double _t561 = _hc0[6]*_t424 - 0.80e2 / 0.9e1*_t10*_t197*_t43*la + _t95*(_hc0[131]*_t140 + _hc0[20]*_t48 + _hc0[40]*_t48 + _hc0[75]*_t47 - _t22*_t471 - _t23*_t545 - _t23*_t553 - _t530*_t54 + _t558 + _t560);
  const double _t562 = -_hc0[135]*_t95 - _hc0[141]*_t23 - _hc0[151]*_t23 - _hc0[166]*_t22 - _hc0[187]*_t54 - _t529;
  const double _t563 = _hc0[154]*_t23;
  const double _t564 = -_hc0[141]*_t95 - _hc0[144]*_t23 - _hc0[190]*_t54 - _t485 - _t522 - _t563;
  const double _t565 = -_hc0[151]*_t95 - _hc0[158]*_t23 - _hc0[194]*_t54 - _t486 - _t525 - _t563;
  const double _t566 = -_hc0[187]*_t95 - _hc0[190]*_t23 - _hc0[194]*_t23 - _hc0[199]*_t22 - _hc0[205]*_t54 - _t527;
  const double _t567 = _hc0[133]*_t328 + _hc0[139]*_t48 + _hc0[149]*_t48 + _hc0[164]*_t47 + _hc0[185]*_t140 - _t22*_t487 - _t23*_t564 - _t23*_t565 + _t531 - _t54*_t566 - _t562*_t95;
  const double _t568 = _hc0[50]*_t23;
  const double _t569 = -_hc0[141]*_t54 - _hc0[24]*_t95 - _hc0[30]*_t23 - _t474 - _t543 - _t568;
  const double _t570 = _hc0[53]*_t23;
  const double _t571 = -_hc0[144]*_t54 - _hc0[30]*_t95 - _hc0[33]*_t23 - _t477 - _t536 - _t570;
  const double _t572 = _hc0[63]*_t23;
  const double _t573 = -_hc0[154]*_t54 - _hc0[50]*_t95 - _t478 - _t539 - _t570 - _t572;
  const double _t574 = _hc0[48]*_t48 - _t23*_t573;
  const double _t575 = _hc0[139]*_t140 + _hc0[22]*_t328 + _hc0[28]*_t48 - _t23*_t571 - _t481 + _t488 - _t54*_t564 + _t546 - _t569*_t95 + _t574;
  const double _t576 = -_hc0[151]*_t54 - _hc0[44]*_t95 - _hc0[60]*_t23 - _t475 - _t552 - _t568;
  const double _t577 = -_hc0[158]*_t54 - _hc0[60]*_t95 - _hc0[67]*_t23 - _t482 - _t550 - _t572;
  const double _t578 = _hc0[149]*_t140 + _hc0[42]*_t328 + _hc0[58]*_t48 - _t23*_t577 - _t484 + _t489 - _t54*_t565 + _t554 + _t574 - _t576*_t95;
  const double _t579 = _hc0[155]*_t23;
  const double _t580 = -_hc0[143]*_t95 - _hc0[144]*_t95 - _hc0[145]*_t23 - _hc0[191]*_t54 - _t495 - _t579;
  const double _t581 = _hc0[195]*_t23;
  const double _t582 = -_hc0[189]*_t95 - _hc0[190]*_t95 - _hc0[191]*_t23 - _hc0[206]*_t54 - _t516 - _t581;
  const double _t583 = _hc0[159]*_t23;
  const double _t584 = -_hc0[153]*_t95 - _hc0[154]*_t95 - _hc0[195]*_t54 - _t496 - _t579 - _t583;
  const double _t585 = _hc0[152]*_t48 - _t23*_t584;
  const double _t586 = _hc0[137]*_t328 + _hc0[139]*_t328 + _hc0[142]*_t48 + _hc0[188]*_t140 - _t23*_t580 + _t512 - _t514 - _t524*_t95 - _t54*_t582 - _t564*_t95 + _t585;
  const double _t587 = _hc0[54]*_t23;
  const double _t588 = _hc0[64]*_t23;
  const double _t589 = _hc0[51]*_t48 - _t23*(-_hc0[155]*_t54 - _hc0[52]*_t95 - _hc0[53]*_t95 - _t492 - _t587 - _t588);
  const double _t590 = _hc0[68]*_t23;
  const double _t591 = _hc0[61]*_t48 - _t23*(-_hc0[159]*_t54 - _hc0[62]*_t95 - _hc0[63]*_t95 - _t500 - _t588 - _t590);
  const double _t592 = _hc0[45]*_t133 + _t23*(_hc0[152]*_t140 + _hc0[46]*_t328 + _hc0[48]*_t328 - _t502 + _t503 - _t54*_t584 - _t541*_t95 - _t573*_t95 + _t589 + _t591) - 0.56e2 / 0.9e1*_t231*_t41*_t5*_t8;
  const double _t593 = -_hc0[157]*_t95 - _hc0[158]*_t95 - _hc0[160]*_t23 - _hc0[196]*_t54 - _t508 - _t583;
  const double _t594 = -_hc0[193]*_t95 - _hc0[194]*_t95 - _hc0[196]*_t23 - _hc0[207]*_t54 - _t517 - _t581;
  const double _t595 = _hc0[147]*_t328 + _hc0[149]*_t328 + _hc0[156]*_t48 + _hc0[192]*_t140 - _t23*_t593 + _t513 - _t515 - _t526*_t95 - _t54*_t594 - _t565*_t95 + _t585;
  const double _t607 = _hc0[80]*_t260;
  const double _t608 = _hc0[90]*_t260;
  const double _t609 = _t278*_t47;
  const double _t610 = _t281*_t47;
  const double _t611 = _t163*_t75;
  const double _t612 = _t168*_t75;
  const double _t613 = _hc0[111]*_t75;
  const double _t614 = _hc0[115]*_t75;
  const double _t615 = _hc0[123]*_t29;
  const double _t616 = _hc0[124]*_t29;
  const double _t617 = _hc0[125]*_t29 + _t615*_t8 + _t616*_t8;
  const double _t618 = _hc0[112]*_t29;
  const double _t619 = _hc0[116]*_t29;
  const double _t620 = _hc0[121]*_t29 + _t618*_t8 + _t619*_t8;
  const double _t621 = _hc0[113]*_t29;
  const double _t622 = _hc0[117]*_t29;
  const double _t623 = _hc0[122]*_t29 + _t621*_t8 + _t622*_t8;
  const double _t624 = _hc0[114]*_t29;
  const double _t625 = _hc0[118]*_t29;
  const double _t626 = _t625*_t8;
  const double _t627 = _t615 + _t624*_t8 + _t626;
  const double _t628 = _t22*_t627;
  const double _t629 = _hc0[119]*_t29;
  const double _t630 = _t616 + _t626 + _t629*_t8;
  const double _t631 = _t22*_t630;
  const double _t632 = _hc0[179]*_t29;
  const double _t633 = _hc0[180]*_t29;
  const double _t634 = _hc0[181]*_t29 + _t632*_t8 + _t633*_t8;
  const double _t635 = _hc0[81]*_t75;
  const double _t636 = _hc0[91]*_t75;
  const double _t637 = _hc0[82]*_t29;
  const double _t638 = _hc0[92]*_t29;
  const double _t639 = _hc0[107]*_t29 + _t637*_t8 + _t638*_t8;
  const double _t640 = _hc0[84]*_t29;
  const double _t641 = _hc0[94]*_t29;
  const double _t642 = _hc0[109]*_t29 + _t640*_t8 + _t641*_t8;
  const double _t643 = _t642*_t95;
  const double _t644 = _hc0[87]*_t29;
  const double _t645 = _hc0[97]*_t29;
  const double _t646 = _t645*_t8;
  const double _t647 = _t618 + _t644*_t8 + _t646;
  const double _t648 = _t22*_t647;
  const double _t649 = _hc0[101]*_t29;
  const double _t650 = _t619 + _t646 + _t649*_t8;
  const double _t651 = _t22*_t650;
  const double _t652 = _hc0[168]*_t29;
  const double _t653 = _hc0[172]*_t29;
  const double _t654 = _hc0[177]*_t29 + _t652*_t8 + _t653*_t8;
  const double _t655 = -_hc0[106]*_t75 - _t22*_t620 - _t54*_t654 - _t635*_t8 - _t636*_t8 - _t639*_t95 - _t643 - _t648*_t8 - _t651*_t8;
  const double _t656 = _hc0[83]*_t75;
  const double _t657 = _hc0[93]*_t75;
  const double _t658 = _hc0[85]*_t29;
  const double _t659 = _hc0[95]*_t29;
  const double _t660 = _hc0[110]*_t29 + _t658*_t8 + _t659*_t8;
  const double _t661 = _hc0[88]*_t29;
  const double _t662 = _hc0[98]*_t29;
  const double _t663 = _t662*_t8;
  const double _t664 = _t621 + _t661*_t8 + _t663;
  const double _t665 = _t22*_t664;
  const double _t666 = _hc0[102]*_t29;
  const double _t667 = _t622 + _t663 + _t666*_t8;
  const double _t668 = _t22*_t667;
  const double _t669 = _hc0[169]*_t29;
  const double _t670 = _hc0[173]*_t29;
  const double _t671 = _hc0[178]*_t29 + _t669*_t8 + _t670*_t8;
  const double _t672 = -_hc0[108]*_t75 - _t22*_t623 - _t54*_t671 - _t643 - _t656*_t8 - _t657*_t8 - _t660*_t95 - _t665*_t8 - _t668*_t8;
  const double _t673 = _hc0[170]*_t29;
  const double _t674 = _hc0[174]*_t29;
  const double _t675 = _t674*_t8;
  const double _t676 = _t632 + _t673*_t8 + _t675;
  const double _t677 = _hc0[86]*_t75;
  const double _t678 = _hc0[89]*_t29;
  const double _t679 = _hc0[99]*_t29;
  const double _t680 = _t679*_t8;
  const double _t681 = _t624 + _t678*_t8 + _t680;
  const double _t682 = _t22*_t681;
  const double _t683 = _hc0[96]*_t75;
  const double _t684 = _hc0[103]*_t29;
  const double _t685 = _t684*_t8;
  const double _t686 = _t625 + _t680 + _t685;
  const double _t687 = _t22*_t686;
  const double _t688 = _t683*_t8 + _t687*_t8;
  const double _t689 = _t22*(-_t54*_t676 - _t613 - _t628 - _t647*_t95 - _t664*_t95 - _t677*_t8 - _t682*_t8 - _t688);
  const double _t690 = _hc0[175]*_t29;
  const double _t691 = _t633 + _t675 + _t690*_t8;
  const double _t692 = _hc0[100]*_t75;
  const double _t693 = _hc0[104]*_t29;
  const double _t694 = _t629 + _t685 + _t693*_t8;
  const double _t695 = _t22*_t694;
  const double _t696 = _t22*(-_t54*_t691 - _t614 - _t631 - _t650*_t95 - _t667*_t95 - _t688 - _t692*_t8 - _t695*_t8);
  const double _t697 = _hc0[167]*_t75;
  const double _t698 = _hc0[171]*_t75;
  const double _t699 = _t22*_t676;
  const double _t700 = _t22*_t691;
  const double _t701 = _hc0[200]*_t29;
  const double _t702 = _hc0[201]*_t29;
  const double _t703 = _hc0[202]*_t29 + _t701*_t8 + _t702*_t8;
  const double _t704 = -_hc0[176]*_t75 - _t22*_t634 - _t54*_t703 - _t654*_t95 - _t671*_t95 - _t697*_t8 - _t698*_t8 - _t699*_t8 - _t700*_t8;
  const double _t705 = _t95*(_hc0[21]*_t30 + _hc0[41]*_t30 + _hc0[76]*_t29);
  const double _t706 = _hc0[47]*_t30;
  const double _t707 = _hc0[27]*_t30 + _t637 + _t706;
  const double _t708 = _hc0[57]*_t30 + _t638 + _t706;
  const double _t709 = _hc0[138]*_t30 + _hc0[148]*_t30 + _hc0[163]*_t29;
  const double _t710 = _hc0[153]*_t30;
  const double _t711 = _hc0[143]*_t30 + _t652 + _t710;
  const double _t712 = _hc0[52]*_t30;
  const double _t713 = _hc0[32]*_t30 + _t644 + _t712;
  const double _t714 = _hc0[49]*_t30;
  const double _t715 = _hc0[29]*_t30 + _t640 + _t714;
  const double _t716 = _t715*_t95;
  const double _t717 = _hc0[62]*_t30;
  const double _t718 = _t645 + _t712 + _t717;
  const double _t719 = _hc0[46]*_t76 + _t23*_t718;
  const double _t720 = -_hc0[26]*_t76 - _t23*_t713 - _t54*_t711 - _t635 - _t648 - _t707*_t95 - _t716 - _t719;
  const double _t721 = _hc0[157]*_t30 + _t653 + _t710;
  const double _t722 = _hc0[66]*_t30 + _t649 + _t717;
  const double _t723 = _hc0[59]*_t30 + _t641 + _t714;
  const double _t724 = _t723*_t95;
  const double _t725 = -_hc0[56]*_t76 - _t23*_t722 - _t54*_t721 - _t636 - _t651 - _t708*_t95 - _t719 - _t724;
  const double _t726 = _hc0[140]*_t30 + _hc0[150]*_t30 + _hc0[165]*_t29;
  const double _t727 = _t726*_t95;
  const double _t728 = _hc0[189]*_t30 + _hc0[193]*_t30 + _hc0[198]*_t29;
  const double _t729 = -_hc0[137]*_t76 - _hc0[147]*_t76 - _hc0[162]*_t75 - _t22*_t654 - _t23*_t711 - _t23*_t721 - _t54*_t728 - _t709*_t95 - _t727;
  const double _t730 = _t95*(_hc0[23]*_t30 + _hc0[43]*_t30 + _hc0[78]*_t29);
  const double _t731 = _t289*_t328 - _t95*(-_hc0[20]*_t76 - _hc0[40]*_t76 - _hc0[75]*_t75 - _t22*_t642 - _t23*_t715 - _t23*_t723 - _t54*_t726 - _t705 - _t730);
  const double _t732 = _hc0[50]*_t30;
  const double _t733 = _hc0[30]*_t30 + _t658 + _t732;
  const double _t734 = _hc0[60]*_t30 + _t659 + _t732;
  const double _t735 = _hc0[141]*_t30 + _hc0[151]*_t30 + _hc0[166]*_t29;
  const double _t736 = _hc0[154]*_t30;
  const double _t737 = _hc0[144]*_t30 + _t669 + _t736;
  const double _t738 = _hc0[53]*_t30;
  const double _t739 = _hc0[33]*_t30 + _t661 + _t738;
  const double _t740 = _hc0[63]*_t30;
  const double _t741 = _t662 + _t738 + _t740;
  const double _t742 = _hc0[48]*_t76 + _t23*_t741;
  const double _t743 = -_hc0[28]*_t76 - _t23*_t739 - _t54*_t737 - _t656 - _t665 - _t716 - _t733*_t95 - _t742;
  const double _t744 = _hc0[158]*_t30 + _t670 + _t736;
  const double _t745 = _hc0[67]*_t30 + _t666 + _t740;
  const double _t746 = -_hc0[58]*_t76 - _t23*_t745 - _t54*_t744 - _t657 - _t668 - _t724 - _t734*_t95 - _t742;
  const double _t747 = _hc0[190]*_t30 + _hc0[194]*_t30 + _hc0[199]*_t29;
  const double _t748 = -_hc0[139]*_t76 - _hc0[149]*_t76 - _hc0[164]*_t75 - _t22*_t671 - _t23*_t737 - _t23*_t744 - _t54*_t747 - _t727 - _t735*_t95;
  const double _t749 = _hc0[155]*_t30;
  const double _t750 = _hc0[145]*_t30 + _t673 + _t749;
  const double _t751 = _hc0[54]*_t30;
  const double _t752 = _hc0[34]*_t30 + _t678 + _t751;
  const double _t753 = _hc0[64]*_t30;
  const double _t754 = _t679 + _t751 + _t753;
  const double _t755 = _hc0[51]*_t76 + _t23*_t754;
  const double _t756 = _hc0[195]*_t30;
  const double _t757 = _hc0[191]*_t30 + _t701 + _t756;
  const double _t758 = _hc0[159]*_t30;
  const double _t759 = _t674 + _t749 + _t758;
  const double _t760 = _hc0[152]*_t76 + _t23*_t759;
  const double _t761 = -_hc0[142]*_t76 - _t23*_t750 - _t54*_t757 - _t697 - _t699 - _t711*_t95 - _t737*_t95 - _t760;
  const double _t762 = _hc0[68]*_t30;
  const double _t763 = _t684 + _t753 + _t762;
  const double _t764 = _hc0[61]*_t76 + _t23*_t763;
  const double _t765 = _hc0[45]*_t261 - _t23*(-_t54*_t759 - _t683 - _t687 - _t718*_t95 - _t741*_t95 - _t755 - _t764) - _t231*_t76 + _t313*_t48;
  const double _t766 = _hc0[160]*_t30 + _t690 + _t758;
  const double _t767 = _hc0[69]*_t30 + _t693 + _t762;
  const double _t768 = _hc0[196]*_t30 + _t702 + _t756;
  const double _t769 = -_hc0[156]*_t76 - _t23*_t766 - _t54*_t768 - _t698 - _t700 - _t721*_t95 - _t744*_t95 - _t760;
  const double _t770 = _t10*_t94;
  const double _t771 = _t770*la;
  const double _t772 = _t333*_t47;
  const double _t773 = _t335*_t47;
  const double _t774 = _hc0[121]*_t11 + _hc0[122]*_t11;
  const double _t775 = _hc0[109]*_t11;
  const double _t776 = _hc0[107]*_t11 + _t775;
  const double _t777 = _hc0[110]*_t11 + _t775;
  const double _t778 = _hc0[112]*_t11 + _hc0[113]*_t11;
  const double _t779 = _t22*_t778;
  const double _t780 = _hc0[116]*_t11 + _hc0[117]*_t11;
  const double _t781 = _t22*_t780;
  const double _t782 = _hc0[177]*_t11 + _hc0[178]*_t11;
  const double _t783 = _hc0[165]*_t11;
  const double _t784 = _hc0[163]*_t11 + _t783;
  const double _t785 = _hc0[84]*_t11;
  const double _t786 = _hc0[82]*_t11 + _t785;
  const double _t787 = _t22*_t786;
  const double _t788 = _hc0[94]*_t11;
  const double _t789 = _hc0[92]*_t11 + _t788;
  const double _t790 = _t22*_t789;
  const double _t791 = _hc0[76]*_t11;
  const double _t792 = _hc0[73]*_t11 + _t791;
  const double _t793 = _hc0[78]*_t11;
  const double _t794 = _t791 + _t793;
  const double _t795 = _t147 + _t794*_t95;
  const double _t796 = -_t146 - _t22*_t776 - _t54*_t784 - _t787*_t8 - _t790*_t8 - _t792*_t95 - _t795;
  const double _t797 = _hc0[166]*_t11 + _t783;
  const double _t798 = _hc0[85]*_t11 + _t785;
  const double _t799 = _t22*_t798;
  const double _t800 = _hc0[95]*_t11 + _t788;
  const double _t801 = _t22*_t800;
  const double _t802 = _hc0[79]*_t11 + _t793;
  const double _t803 = -_t153 - _t22*_t777 - _t54*_t797 - _t795 - _t799*_t8 - _t8*_t801 - _t802*_t95;
  const double _t804 = _hc0[87]*_t11 + _hc0[88]*_t11;
  const double _t805 = _t22*_t804;
  const double _t806 = _hc0[97]*_t11 + _hc0[98]*_t11;
  const double _t807 = _t22*_t806;
  const double _t808 = _t8*_t807;
  const double _t809 = _hc0[168]*_t11 + _hc0[169]*_t11;
  const double _t810 = _t22*(-_t158 - _t159 - _t54*_t809 - _t779 - _t786*_t95 - _t798*_t95 - _t8*_t805 - _t808);
  const double _t811 = _hc0[101]*_t11 + _hc0[102]*_t11;
  const double _t812 = _t22*_t811;
  const double _t813 = _hc0[172]*_t11 + _hc0[173]*_t11;
  const double _t814 = _t22*(-_t165 - _t166 - _t54*_t813 - _t781 - _t789*_t95 - _t8*_t812 - _t800*_t95 - _t808);
  const double _t815 = _t22*_t809;
  const double _t816 = _t22*_t813;
  const double _t817 = _hc0[198]*_t11 + _hc0[199]*_t11;
  const double _t818 = -_t170 - _t171 - _t22*_t782 - _t54*_t817 - _t784*_t95 - _t797*_t95 - _t8*_t815 - _t8*_t816;
  const double _t819 = _hc0[132]*_t11;
  const double _t820 = _hc0[129]*_t11 + _t819;
  const double _t821 = _hc0[21]*_t11;
  const double _t822 = _hc0[18]*_t11 + _t821;
  const double _t823 = _hc0[41]*_t11;
  const double _t824 = _hc0[38]*_t11 + _t823;
  const double _t825 = _hc0[8]*_t11;
  const double _t826 = _hc0[4]*_t11 + _t825;
  const double _t827 = _hc0[11]*_t11;
  const double _t828 = _t825 + _t827;
  const double _t829 = _t177 + _t828*_t95;
  const double _t830 = _hc0[140]*_t11;
  const double _t831 = _hc0[138]*_t11 + _t830;
  const double _t832 = _hc0[29]*_t11;
  const double _t833 = _hc0[27]*_t11 + _t832;
  const double _t834 = _hc0[49]*_t11;
  const double _t835 = _hc0[47]*_t11 + _t834;
  const double _t836 = _t23*_t835;
  const double _t837 = _hc0[23]*_t11;
  const double _t838 = _t821 + _t837;
  const double _t839 = _t182 + _t838*_t95;
  const double _t840 = -_t181 - _t23*_t833 - _t54*_t831 - _t787 - _t822*_t95 - _t836 - _t839;
  const double _t841 = _hc0[150]*_t11;
  const double _t842 = _hc0[148]*_t11 + _t841;
  const double _t843 = _hc0[59]*_t11;
  const double _t844 = _hc0[57]*_t11 + _t843;
  const double _t845 = _hc0[43]*_t11;
  const double _t846 = _t823 + _t845;
  const double _t847 = _t187 + _t846*_t95;
  const double _t848 = -_t186 - _t23*_t844 - _t54*_t842 - _t790 - _t824*_t95 - _t836 - _t847;
  const double _t849 = _hc0[186]*_t11;
  const double _t850 = _hc0[184]*_t11 + _t849;
  const double _t851 = _hc0[134]*_t11;
  const double _t852 = _t819 + _t851;
  const double _t853 = _t191 + _t852*_t95;
  const double _t854 = -_t190 - _t22*_t784 - _t23*_t831 - _t23*_t842 - _t54*_t850 - _t820*_t95 - _t853;
  const double _t855 = _hc0[13]*_t11;
  const double _t856 = _t827 + _t855;
  const double _t857 = _t195 + _t856*_t95;
  const double _t858 = -_t198 + _t199 + _t328*_t348 - _t95*(-_t22*_t794 - _t23*_t838 - _t23*_t846 - _t54*_t852 - _t829 - _t857);
  const double _t859 = _hc0[135]*_t11 + _t851;
  const double _t860 = _hc0[24]*_t11 + _t837;
  const double _t861 = _hc0[44]*_t11 + _t845;
  const double _t862 = _hc0[14]*_t11 + _t855;
  const double _t863 = _hc0[141]*_t11 + _t830;
  const double _t864 = _hc0[30]*_t11 + _t832;
  const double _t865 = _hc0[50]*_t11 + _t834;
  const double _t866 = _t23*_t865;
  const double _t867 = -_t206 - _t23*_t864 - _t54*_t863 - _t799 - _t839 - _t860*_t95 - _t866;
  const double _t868 = _hc0[151]*_t11 + _t841;
  const double _t869 = _hc0[60]*_t11 + _t843;
  const double _t870 = -_t209 - _t23*_t869 - _t54*_t868 - _t801 - _t847 - _t861*_t95 - _t866;
  const double _t871 = _hc0[187]*_t11 + _t849;
  const double _t872 = -_t211 - _t22*_t797 - _t23*_t863 - _t23*_t868 - _t54*_t871 - _t853 - _t859*_t95;
  const double _t873 = _hc0[32]*_t11 + _hc0[33]*_t11;
  const double _t874 = _hc0[52]*_t11 + _hc0[53]*_t11;
  const double _t875 = _t23*_t874;
  const double _t876 = _hc0[143]*_t11 + _hc0[144]*_t11;
  const double _t877 = _hc0[153]*_t11 + _hc0[154]*_t11;
  const double _t878 = _t23*_t877;
  const double _t879 = _hc0[189]*_t11 + _hc0[190]*_t11;
  const double _t880 = -_t222 - _t223 - _t23*_t876 - _t54*_t879 - _t815 - _t831*_t95 - _t863*_t95 - _t878;
  const double _t881 = _hc0[62]*_t11 + _hc0[63]*_t11;
  const double _t882 = _t23*_t881;
  const double _t883 = -_t23*(-_t228 - _t229 - _t54*_t877 - _t807 - _t835*_t95 - _t865*_t95 - _t875 - _t882) + _t357*_t48;
  const double _t884 = _hc0[66]*_t11 + _hc0[67]*_t11;
  const double _t885 = _hc0[157]*_t11 + _hc0[158]*_t11;
  const double _t886 = _hc0[193]*_t11 + _hc0[194]*_t11;
  const double _t887 = -_t23*_t885 - _t239 - _t240 - _t54*_t886 - _t816 - _t842*_t95 - _t868*_t95 - _t878;
  const double _t892 = _t253*_t278;
  const double _t893 = _t253*_t281;
  const double _t894 = _hc0[111]*_t104;
  const double _t895 = _hc0[115]*_t104;
  const double _t896 = -_hc0[120]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t617 + (0.1e1 / 0.2e1)*_t26*_t6*_t627*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t630*_t8 - _t8*_t894 - _t8*_t895;
  const double _t897 = _hc0[81]*_t104;
  const double _t898 = _hc0[91]*_t104;
  const double _t899 = -_hc0[106]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t620 + (0.1e1 / 0.2e1)*_t26*_t6*_t647*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t650*_t8 - _t8*_t897 - _t8*_t898;
  const double _t900 = _hc0[83]*_t104;
  const double _t901 = _hc0[93]*_t104;
  const double _t902 = -_hc0[108]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t623 + (0.1e1 / 0.2e1)*_t26*_t6*_t664*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t667*_t8 - _t8*_t900 - _t8*_t901;
  const double _t903 = _hc0[86]*_t104;
  const double _t904 = _hc0[96]*_t104;
  const double _t905 = -0.1e1 / 0.2e1*_t26*_t6*_t686*_t8 + _t8*_t904;
  const double _t906 = (0.1e1 / 0.2e1)*_t26*_t6*_t627 + (0.1e1 / 0.2e1)*_t26*_t6*_t681*_t8 - _t8*_t903 - _t894 - _t905;
  const double _t907 = _t22*_t906;
  const double _t908 = _hc0[100]*_t104;
  const double _t909 = (0.1e1 / 0.2e1)*_t26*_t6*_t630 + (0.1e1 / 0.2e1)*_t26*_t6*_t694*_t8 - _t8*_t908 - _t895 - _t905;
  const double _t910 = _t22*_t909;
  const double _t911 = _hc0[167]*_t104;
  const double _t912 = _hc0[171]*_t104;
  const double _t913 = -_hc0[176]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t634 + (0.1e1 / 0.2e1)*_t26*_t6*_t676*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t691*_t8 - _t8*_t911 - _t8*_t912;
  const double _t914 = _t95*(-_hc0[20]*_t105 - _hc0[40]*_t105 - _hc0[75]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t642 + (0.1e1 / 0.2e1)*_t26*_t6*_t715*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t723*_t8);
  const double _t915 = _hc0[46]*_t105 - 0.1e1 / 0.2e1*_t26*_t6*_t718*_t8;
  const double _t916 = -_hc0[26]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t647 + (0.1e1 / 0.2e1)*_t26*_t6*_t713*_t8 - _t897 - _t915;
  const double _t917 = -_hc0[56]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t650 + (0.1e1 / 0.2e1)*_t26*_t6*_t722*_t8 - _t898 - _t915;
  const double _t918 = -_hc0[137]*_t105 - _hc0[147]*_t105 - _hc0[162]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t654 + (0.1e1 / 0.2e1)*_t26*_t6*_t711*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t721*_t8;
  const double _t919 = _hc0[48]*_t105 - 0.1e1 / 0.2e1*_t26*_t6*_t741*_t8;
  const double _t920 = -_hc0[28]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t664 + (0.1e1 / 0.2e1)*_t26*_t6*_t739*_t8 - _t900 - _t919;
  const double _t921 = -_hc0[58]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t667 + (0.1e1 / 0.2e1)*_t26*_t6*_t745*_t8 - _t901 - _t919;
  const double _t922 = -_hc0[139]*_t105 - _hc0[149]*_t105 - _hc0[164]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t671 + (0.1e1 / 0.2e1)*_t26*_t6*_t737*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t744*_t8;
  const double _t923 = _hc0[152]*_t105 - 0.1e1 / 0.2e1*_t26*_t6*_t759*_t8;
  const double _t924 = -_hc0[142]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t676 + (0.1e1 / 0.2e1)*_t26*_t6*_t750*_t8 - _t911 - _t923;
  const double _t925 = _hc0[51]*_t105 - 0.1e1 / 0.2e1*_t26*_t6*_t754*_t8;
  const double _t926 = -_hc0[31]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t681 + (0.1e1 / 0.2e1)*_t26*_t6*_t752*_t8 - _t903 - _t925;
  const double _t927 = _hc0[61]*_t105 - 0.1e1 / 0.2e1*_t26*_t6*_t763*_t8;
  const double _t928 = (0.1e1 / 0.2e1)*_t26*_t6*_t686 - _t904 - _t925 - _t927;
  const double _t929 = -0.1e1 / 0.3e1*_hc0[45]*_t100*_t14*_t8 + _t23*_t928 + _t254*_t313;
  const double _t930 = -_hc0[156]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t691 + (0.1e1 / 0.2e1)*_t26*_t6*_t766*_t8 - _t912 - _t923;
  const double _t931 = -_hc0[65]*_t105 + (0.1e1 / 0.2e1)*_t26*_t6*_t694 + (0.1e1 / 0.2e1)*_t26*_t6*_t767*_t8 - _t908 - _t927;
  const double _t932 = _t255*_t381;
  const double _t933 = _t255*_t382;
  const double _t934 = _t333*_t75;
  const double _t935 = _t335*_t75;
  const double _t936 = _t29*_t778;
  const double _t937 = _t29*_t780;
  const double _t938 = _t29*_t774 + _t8*_t936 + _t8*_t937;
  const double _t939 = _t29*_t786;
  const double _t940 = _t29*_t789;
  const double _t941 = _t29*_t776 + _t8*_t939 + _t8*_t940;
  const double _t942 = _t29*_t798;
  const double _t943 = _t29*_t800;
  const double _t944 = _t29*_t777 + _t8*_t942 + _t8*_t943;
  const double _t945 = _t29*_t804;
  const double _t946 = _t29*_t806;
  const double _t947 = _t8*_t946;
  const double _t948 = _t8*_t945 + _t936 + _t947;
  const double _t949 = _t22*_t948;
  const double _t950 = _t29*_t811;
  const double _t951 = _t8*_t950 + _t937 + _t947;
  const double _t952 = _t22*_t951;
  const double _t953 = _t29*_t809;
  const double _t954 = _t29*_t813;
  const double _t955 = _t29*_t782 + _t8*_t953 + _t8*_t954;
  const double _t956 = _t29*_t784 + _t30*_t831 + _t30*_t842;
  const double _t957 = _t30*_t835;
  const double _t958 = _t30*_t833 + _t939 + _t957;
  const double _t959 = _t30*_t844 + _t940 + _t957;
  const double _t960 = _t290 + _t95*(_t29*_t794 + _t30*_t838 + _t30*_t846);
  const double _t961 = _t29*_t797 + _t30*_t863 + _t30*_t868;
  const double _t962 = _t30*_t865;
  const double _t963 = _t30*_t864 + _t942 + _t962;
  const double _t964 = _t30*_t869 + _t943 + _t962;
  const double _t965 = _t30*_t877;
  const double _t966 = _t30*_t876 + _t953 + _t965;
  const double _t967 = _t30*_t874;
  const double _t968 = _t30*_t873 + _t945 + _t967;
  const double _t969 = _t30*_t881;
  const double _t970 = _t946 + _t967 + _t969;
  const double _t971 = _t23*_t970 + _t357*_t76;
  const double _t972 = _t30*_t885 + _t954 + _t965;
  const double _t973 = _t30*_t884 + _t950 + _t969;
  const double _t974 = _t11*_t776 + _t11*_t777;
  const double _t975 = _t11*_t794;
  const double _t976 = _t11*_t792 + _t975;
  const double _t977 = _t11*_t802 + _t975;
  const double _t978 = _t11*_t786 + _t11*_t798;
  const double _t979 = _t22*_t978;
  const double _t980 = _t11*_t789 + _t11*_t800;
  const double _t981 = _t22*_t980;
  const double _t982 = _t11*_t784 + _t11*_t797;
  const double _t983 = _t11*_t852;
  const double _t984 = _t11*_t820 + _t983;
  const double _t985 = _t11*_t838;
  const double _t986 = _t11*_t822 + _t985;
  const double _t987 = _t11*_t846;
  const double _t988 = _t11*_t824 + _t987;
  const double _t989 = _t11*_t828;
  const double _t990 = _t11*_t826 + _t989;
  const double _t991 = _t11*_t856;
  const double _t992 = _t989 + _t991;
  const double _t993 = _t255*_t348 + _t95*_t992;
  const double _t994 = _t11*_t859 + _t983;
  const double _t995 = _t11*_t860 + _t985;
  const double _t996 = _t11*_t861 + _t987;
  const double _t997 = _t11*_t862 + _t991;
  const double _t998 = _t11*_t833 + _t11*_t864;
  const double _t999 = _t11*_t835 + _t11*_t865;
  const double _t1000 = _t23*_t999;
  const double _t1001 = _t11*_t831 + _t11*_t863;
  const double _t1002 = _t11*_t844 + _t11*_t869;
  const double _t1003 = _t11*_t842 + _t11*_t868;
  const double _t1005 = _hc0[15]*_t8;
  const double _t1007 = _hc0[35]*_t8;
  const double _t1008 = _hc0[80]*_t397;
  const double _t1009 = _hc0[90]*_t397;
  const double _t1010 = _t278*_t399;
  const double _t1011 = _t281*_t399;
  const double _t1012 = _t29*_t906;
  const double _t1013 = _t29*_t909;
  const double _t1014 = _hc0[105]*_t397 + _t1008*_t8 + _t1009*_t8 - _t1010*_t8 - _t1011*_t8 + _t1012*_t8 + _t1013*_t8 - _t266*_t399 + _t29*_t896;
  const double _t1016 = _hc0[45]*_t398 - _t1015*_t313 + _t30*_t928;
  const double _t1017 = _hc0[25]*_t398 + _t1008 - _t1010 + _t1012 - _t1015*_t309 + _t1016 + _t30*_t926;
  const double _t1018 = _hc0[55]*_t398 + _t1009 - _t1011 + _t1013 - _t1015*_t317 + _t1016 + _t30*_t931;
  const double _t1019 = _t104*_t333;
  const double _t1020 = _t104*_t335;
  const double _t1021 = _t29*_t948;
  const double _t1022 = _t29*_t951;
  const double _t1023 = -_t1019*_t8 - _t1020*_t8 + _t1021*_t8 + _t1022*_t8 - _t104*_t329 + _t29*_t938;
  const double _t1024 = -_t105*_t357 + _t30*_t970;
  const double _t1025 = -_t1019 + _t1021 + _t1024 - _t105*_t356 + _t30*_t968;
  const double _t1026 = -_t1020 + _t1022 + _t1024 - _t105*_t361 + _t30*_t973;
  const double _t1027 = _t29*_t978;
  const double _t1028 = _t29*_t980;
  const double _t1029 = _t1027*_t8 + _t1028*_t8 + _t29*_t974;
  const double _t1030 = _t30*_t999;
  const double _t1031 = _t1027 + _t1030 + _t30*_t998;
  const double _t1032 = _t1002*_t30 + _t1028 + _t1030;
  const double _t1033 = _t11*_t976 + _t11*_t977;
  const double _t1034 = _t11*_t992;
  const double _t1035 = _t1034 + _t11*_t997;
  const double _t1036 = _t1034 + _t11*_t990;
  const double _t1037 = _t11*_t986 + _t11*_t995;
  const double _t1038 = _t11*_t988 + _t11*_t996;
  const double d4F_dna4 = -_hc0[15]*_t408 - _hc0[35]*_t408 + (0.16e2 / 0.9e1)*_t1*_t14*_t2*_t73 + (0.320e3 / 0.9e1)*_t10*_t43*_t59*la + (0.320e3 / 0.9e1)*_t10*_t43*_t62*la - _t13*_t404 - _t16*_t406 - _t201*_t413 - _t214*_t413 - _t233*_t414 - 0.56e2 / 0.27e2*_t24*_t41 - _t244*_t414 - _t36*_t406 - _t409*_t410 + (0.224e3 / 0.9e1)*_t41*_t5*_t55 + (0.224e3 / 0.9e1)*_t41*_t5*_t67*_t8 + (0.224e3 / 0.9e1)*_t41*_t5*_t70*_t8 - 0.2e1 / 0.3e1*_t415*_t6 + na*(_hc0[15]*_t418 + _hc0[35]*_t418 + _t110*_t409 + _t115*_t233 + _t115*_t244 - _t116*_t419 - _t118*_t420 - _t121*_t420 + (0.140e3 / 0.81e2)*_t126*_t24 + _t13*_t416 + _t16*_t417 + _t201*_t423 + _t214*_t423 - _t22*(-_hc0[105]*_t132 - _hc0[161]*_t427 - _hc0[71]*_t424 - _hc0[74]*_t424 + (0.4e1 / 0.9e1)*_t1*_t14*_t174*_t2 + (0.80e2 / 0.9e1)*_t10*_t151*_t43*la + (0.80e2 / 0.9e1)*_t10*_t156*_t43*la + (0.56e2 / 0.9e1)*_t145*_t41*_t5 + (0.56e2 / 0.9e1)*_t163*_t41*_t5*_t8 + (0.56e2 / 0.9e1)*_t168*_t41*_t5*_t8 - _t22*(_hc0[106]*_t328 + _hc0[108]*_t328 + _hc0[120]*_t47 + _hc0[176]*_t140 - _t22*(-_hc0[121]*_t95 - _hc0[122]*_t95 - _hc0[125]*_t22 - _hc0[181]*_t54 - _t430*_t8 - _t431*_t8) + _t428*_t8 + _t429*_t8 - _t435*_t95 - _t438*_t95 - _t442*_t8 - _t444*_t8 - _t447*_t54) - _t425*_t8 - _t426*_t8 - _t473*_t95 - _t490*_t95 - _t505*_t8 - _t511*_t8 - _t519*_t54) - _t23*(-_hc0[136]*_t427 - _hc0[16]*_t424 - _hc0[19]*_t424 - _hc0[25]*_t133 + (0.4e1 / 0.9e1)*_t1*_t14*_t2*_t225 + (0.80e2 / 0.9e1)*_t10*_t185*_t43*la + (0.80e2 / 0.9e1)*_t10*_t208*_t43*la + (0.56e2 / 0.9e1)*_t163*_t41*_t5 + (0.56e2 / 0.9e1)*_t221*_t41*_t5*_t8 - _t23*(_hc0[142]*_t140 + _hc0[26]*_t328 + _hc0[28]*_t328 + _hc0[31]*_t48 - _t23*(-_hc0[145]*_t54 - _hc0[32]*_t95 - _hc0[33]*_t95 - _hc0[34]*_t23 - _t491 - _t587) - _t494 + _t499 - _t538*_t95 - _t54*_t580 - _t571*_t95 + _t589) - _t425 - _t505 - _t54*_t586 - _t547*_t95 - _t575*_t95 - _t592) - _t23*(-_hc0[146]*_t427 - _hc0[36]*_t424 - _hc0[39]*_t424 - _hc0[55]*_t133 + (0.4e1 / 0.9e1)*_t1*_t14*_t2*_t241 + (0.80e2 / 0.9e1)*_t10*_t189*_t43*la + (0.80e2 / 0.9e1)*_t10*_t210*_t43*la + (0.56e2 / 0.9e1)*_t168*_t41*_t5 - _t23*(_hc0[156]*_t140 + _hc0[56]*_t328 + _hc0[58]*_t328 + _hc0[65]*_t48 - _t23*(-_hc0[160]*_t54 - _hc0[66]*_t95 - _hc0[67]*_t95 - _hc0[69]*_t23 - _t506 - _t590) - _t507 + _t510 - _t54*_t593 - _t551*_t95 - _t577*_t95 + _t591) + (0.56e2 / 0.9e1)*_t238*_t41*_t5*_t8 - _t426 - _t511 - _t54*_t595 - _t555*_t95 - _t578*_t95 - _t592) - _t259*_t3*_t73 + _t36*_t417 + _t415*_t74 - _t421*_t67 - _t421*_t70 - _t54*(-_hc0[127]*_t424 - _hc0[130]*_t424 - _hc0[136]*_t133 - _hc0[146]*_t133 - _hc0[161]*_t132 - _hc0[182]*_t427 + (0.4e1 / 0.9e1)*_t1*_t14*_t2*_t251 + (0.80e2 / 0.9e1)*_t10*_t193*_t43*la + (0.80e2 / 0.9e1)*_t10*_t212*_t43*la + (0.56e2 / 0.9e1)*_t174*_t41*_t5 - _t22*_t519 + (0.56e2 / 0.9e1)*_t225*_t41*_t5*_t8 - _t23*_t586 - _t23*_t595 + (0.56e2 / 0.9e1)*_t241*_t41*_t5*_t8 - _t532*_t95 - _t54*(_hc0[183]*_t328 + _hc0[185]*_t328 + _hc0[188]*_t48 + _hc0[192]*_t48 + _hc0[197]*_t47 + _hc0[203]*_t140 - _t22*_t518 - _t23*_t582 - _t23*_t594 - _t528*_t95 - _t54*(-_hc0[204]*_t95 - _hc0[205]*_t95 - _hc0[206]*_t23 - _hc0[207]*_t23 - _hc0[208]*_t22 - _hc0[209]*_t54) - _t566*_t95) - _t567*_t95) - _t95*(-_hc0[127]*_t427 - _hc0[16]*_t133 - _hc0[2]*_t424 - _hc0[36]*_t133 - _hc0[71]*_t132 + (0.4e1 / 0.9e1)*_t1*_t14*_t193*_t2 + (0.80e2 / 0.9e1)*_t10*_t179*_t43*la + (0.56e2 / 0.9e1)*_t151*_t41*_t5 + (0.56e2 / 0.9e1)*_t185*_t41*_t5*_t8 + (0.56e2 / 0.9e1)*_t189*_t41*_t5*_t8 - _t22*_t473 - _t23*_t547 - _t23*_t555 - _t532*_t54 - _t561 - _t95*(_hc0[128]*_t140 + _hc0[17]*_t48 + _hc0[3]*_t328 + _hc0[37]*_t48 + _hc0[72]*_t47 - _t22*_t451 - _t23*_t535 - _t23*_t549 - _t521*_t54 + _t558 - _t95*(-_hc0[129]*_t54 - _hc0[18]*_t23 - _hc0[38]*_t23 - _hc0[4]*_t95 - _hc0[73]*_t22 - _t556))) - _t95*(-_hc0[130]*_t427 - _hc0[19]*_t133 - _hc0[39]*_t133 - _hc0[74]*_t132 - _hc0[9]*_t424 + (0.4e1 / 0.9e1)*_t1*_t14*_t2*_t212 + (0.80e2 / 0.9e1)*_t10*_t204*_t43*la + (0.56e2 / 0.9e1)*_t156*_t41*_t5 + (0.56e2 / 0.9e1)*_t208*_t41*_t5*_t8 + (0.56e2 / 0.9e1)*_t210*_t41*_t5*_t8 - _t22*_t490 - _t23*_t575 - _t23*_t578 - _t54*_t567 - _t561 - _t95*(_hc0[12]*_t328 + _hc0[133]*_t140 + _hc0[22]*_t48 + _hc0[42]*_t48 + _hc0[77]*_t47 - _t22*_t476 - _t23*_t569 - _t23*_t576 - _t54*_t562 + _t560 - _t95*(-_hc0[135]*_t54 - _hc0[14]*_t95 - _hc0[24]*_t23 - _hc0[44]*_t23 - _hc0[79]*_t22 - _t559))));
  const double d4F_dna3_dgaa = _hc0[15]*_t598 + _hc0[35]*_t598 + _t114*_t79 + _t114*_t88 + _t114*_t90 - _t123*_t286 - _t124*_t315 - _t124*_t320 - _t125*_t324 - _t26*_t55*_t600 + _t27*_t596 - _t296*_t604 - _t304*_t604 + _t423*_t82 + _t423*_t84 + _t599*_t91 - _t602*_t67 - _t602*_t70 + na*(-_hc0[15]*_t606 - _hc0[35]*_t606 + (0.4e1 / 0.9e1)*_t1*_t14*_t2*_t324 + (0.80e2 / 0.9e1)*_t10*_t296*_t43*la + (0.80e2 / 0.9e1)*_t10*_t304*_t43*la - _t132*_t79 - _t132*_t88 - _t132*_t90 - _t175*_t75 - _t22*(_hc0[105]*_t260 + _t140*_t285 - _t145*_t75 - _t22*(-_hc0[120]*_t75 - _t22*_t617 - _t54*_t634 - _t613*_t8 - _t614*_t8 - _t620*_t95 - _t623*_t95 - _t628*_t8 - _t631*_t8) + _t266*_t47 + _t269*_t328 + _t273*_t328 - _t54*_t704 + _t607*_t8 + _t608*_t8 + _t609*_t8 + _t610*_t8 - _t611*_t8 - _t612*_t8 - _t655*_t95 - _t672*_t95 - _t689*_t8 - _t696*_t8) - _t23*(_hc0[25]*_t261 + _t140*_t307 - _t221*_t76 - _t23*(-_hc0[31]*_t76 - _t23*_t752 - _t54*_t750 - _t677 - _t682 - _t713*_t95 - _t739*_t95 - _t755) + _t293*_t328 + _t301*_t328 + _t309*_t48 - _t54*_t761 + _t607 + _t609 - _t611 - _t689 - _t720*_t95 - _t743*_t95 + _t765) - _t23*(_hc0[55]*_t261 + _t140*_t316 - _t23*(-_hc0[65]*_t76 - _t23*_t767 - _t54*_t766 - _t692 - _t695 - _t722*_t95 - _t745*_t95 - _t764) - _t238*_t76 + _t294*_t328 + _t302*_t328 + _t317*_t48 - _t54*_t769 + _t608 + _t610 - _t612 - _t696 - _t725*_t95 - _t746*_t95 + _t765) - _t233*_t76 - _t244*_t76 + (0.28e2 / 0.9e1)*_t26*_t41*_t55 + (0.28e2 / 0.9e1)*_t26*_t41*_t67*_t8 + (0.28e2 / 0.9e1)*_t26*_t41*_t70*_t8 - _t27*_t605 + (0.56e2 / 0.9e1)*_t286*_t41*_t5 + (0.56e2 / 0.9e1)*_t315*_t41*_t5*_t8 + (0.56e2 / 0.9e1)*_t320*_t41*_t5*_t8 - _t424*_t82 - _t424*_t84 - _t427*_t91 - _t54*(_hc0[136]*_t261 + _hc0[146]*_t261 + _hc0[161]*_t260 + _t140*_t323 - _t174*_t75 - _t22*_t704 - _t225*_t76 - _t23*_t761 - _t23*_t769 - _t241*_t76 + _t285*_t47 + _t295*_t328 + _t303*_t328 + _t307*_t48 + _t316*_t48 - _t54*(-_hc0[188]*_t76 - _hc0[192]*_t76 - _hc0[197]*_t75 - _t22*_t703 - _t23*_t757 - _t23*_t768 - _t54*(_hc0[206]*_t30 + _hc0[207]*_t30 + _hc0[208]*_t29) - _t728*_t95 - _t747*_t95) - _t729*_t95 - _t748*_t95) - _t95*(_hc0[16]*_t261 + _hc0[36]*_t261 + _hc0[71]*_t260 + _t140*_t295 - _t151*_t75 - _t185*_t76 - _t189*_t76 - _t22*_t655 - _t23*_t720 - _t23*_t725 + _t269*_t47 + _t287*_t328 + _t293*_t48 + _t294*_t48 - _t54*_t729 + _t731 - _t95*(-_hc0[17]*_t76 - _hc0[37]*_t76 - _hc0[72]*_t75 - _t22*_t639 - _t23*_t707 - _t23*_t708 - _t54*_t709 - _t705 - _t95*(_hc0[18]*_t30 + _hc0[38]*_t30 + _hc0[73]*_t29))) - _t95*(_hc0[19]*_t261 + _hc0[39]*_t261 + _hc0[74]*_t260 + _t140*_t303 - _t156*_t75 - _t208*_t76 - _t210*_t76 - _t22*_t672 - _t23*_t743 - _t23*_t746 + _t273*_t47 + _t298*_t328 + _t301*_t48 + _t302*_t48 - _t54*_t748 + _t731 - _t95*(-_hc0[22]*_t76 - _hc0[42]*_t76 - _hc0[77]*_t75 - _t22*_t660 - _t23*_t733 - _t23*_t734 - _t54*_t735 - _t730 - _t95*(_hc0[24]*_t30 + _hc0[44]*_t30 + _hc0[79]*_t29))));
  const double d4F_dna3_dla = _t110*_t325 + _t111*_t771 + _t112 + _t113 + _t115*_t97 + _t115*_t98 - _t120 - _t122 - _t123*_t338 - _t124*_t360 - _t124*_t363 - _t125*_t365 - _t350*_t604 - _t355*_t604 + _t423*_t96 + _t599*_t99 + na*((0.4e1 / 0.9e1)*_t1*_t14*_t2*_t365 + (0.80e2 / 0.9e1)*_t10*_t350*_t43*la + (0.80e2 / 0.9e1)*_t10*_t355*_t43*la + (0.80e2 / 0.9e1)*_t10*_t43*_t59 + (0.80e2 / 0.9e1)*_t10*_t43*_t62 - _t127*_t325 - _t129*_t771 - _t130 - _t131 - _t133*_t97 - _t133*_t98 - _t202 - _t215 - _t22*(_t136 + _t137 + _t140*_t337 - _t152 - _t157 - _t22*(-_t141 - _t142 - _t22*_t774 - _t54*_t782 - _t776*_t95 - _t777*_t95 - _t779*_t8 - _t781*_t8) + _t328*_t331 + _t328*_t332 + _t329*_t47 - _t54*_t818 + _t772*_t8 + _t773*_t8 - _t796*_t95 - _t8*_t810 - _t8*_t814 - _t803*_t95) - _t23*(_t140*_t359 - _t216 - _t217 + _t226 + _t227 - _t23*(-_t218 - _t219 - _t23*_t873 - _t54*_t876 - _t805 - _t833*_t95 - _t864*_t95 - _t875) + _t328*_t342 + _t328*_t352 + _t356*_t48 - _t54*_t880 + _t772 - _t810 - _t840*_t95 - _t867*_t95 + _t883) - _t23*(_t140*_t362 - _t23*(-_t23*_t884 - _t236 - _t237 - _t54*_t885 - _t812 - _t844*_t95 - _t869*_t95 - _t882) - _t234 - _t235 + _t242 + _t243 + _t328*_t344 + _t328*_t353 + _t361*_t48 - _t54*_t887 + _t773 - _t814 - _t848*_t95 - _t870*_t95 + _t883) + (0.56e2 / 0.9e1)*_t338*_t41*_t5 + (0.56e2 / 0.9e1)*_t360*_t41*_t5*_t8 + (0.56e2 / 0.9e1)*_t363*_t41*_t5*_t8 - _t424*_t96 - _t427*_t99 - _t54*(_t140*_t364 - _t22*_t818 - _t23*_t880 - _t23*_t887 + _t245 + _t246 - _t247 - _t248 + _t328*_t340 + _t328*_t351 + _t337*_t47 + _t359*_t48 + _t362*_t48 - _t54*(-_t22*_t817 - _t23*_t879 - _t23*_t886 - _t249 - _t250 - _t54*(_hc0[204]*_t11 + _hc0[205]*_t11) - _t850*_t95 - _t871*_t95) - _t854*_t95 - _t872*_t95) - _t95*(_t140*_t340 - _t180 + _t194 - _t22*_t796 - _t23*_t840 - _t23*_t848 + _t328*_t346 + _t331*_t47 + _t342*_t48 + _t344*_t48 - _t54*_t854 + _t858 - _t95*(-_t176 - _t22*_t792 - _t23*_t822 - _t23*_t824 - _t54*_t820 - _t826*_t95 - _t829)) - _t95*(_t140*_t351 - _t205 + _t213 - _t22*_t803 - _t23*_t867 - _t23*_t870 + _t328*_t354 + _t332*_t47 + _t352*_t48 + _t353*_t48 - _t54*_t872 + _t858 - _t95*(-_t203 - _t22*_t802 - _t23*_t860 - _t23*_t861 - _t54*_t859 - _t857 - _t862*_t95)));
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc0[15]*_t100*_t14*_t8 + (0.2e1 / 0.3e1)*_hc0[35]*_t100*_t14*_t8 + (0.2e1 / 0.3e1)*_hc0[70]*_t100*_t14 - _t258*_t377 - 0.8e1 / 0.3e1*_t366 - _t369*_t38 - _t370*_t889 - _t372*_t889 - _t375*_t39 - _t376*_t39 - _t88*_t888 - _t888*_t90 + na*(-_hc0[15]*_t891 - _hc0[35]*_t891 + (0.2e1 / 0.9e1)*_t1*_t14*_t2*_t377 + (0.40e2 / 0.9e1)*_t10*_t370*_t43*la + (0.40e2 / 0.9e1)*_t10*_t372*_t43*la + (0.1e1 / 0.3e1)*_t100*_t14*_t55 + (0.1e1 / 0.3e1)*_t100*_t14*_t67*_t8 + (0.1e1 / 0.3e1)*_t100*_t14*_t70*_t8 - _t101*_t890 - _t22*((0.1e1 / 0.3e1)*_hc0[105]*_t100*_t14 + (0.1e1 / 0.3e1)*_hc0[80]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[90]*_t100*_t14*_t8 - _t22*_t896 - _t253*_t266 - _t54*_t913 - _t8*_t892 - _t8*_t893 - _t8*_t907 - _t8*_t910 - _t899*_t95 - _t902*_t95) - _t23*((0.1e1 / 0.3e1)*_hc0[25]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[80]*_t100*_t14 - _t23*_t926 - _t254*_t309 - _t54*_t924 - _t892 - _t907 - _t916*_t95 - _t920*_t95 - _t929) - _t23*((0.1e1 / 0.3e1)*_hc0[55]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[90]*_t100*_t14 - _t23*_t931 - _t254*_t317 - _t54*_t930 - _t893 - _t910 - _t917*_t95 - _t921*_t95 - _t929) - _t253*_t286 - _t254*_t315 - _t254*_t320 + (0.28e2 / 0.9e1)*_t26*_t41*_t79 + (0.28e2 / 0.9e1)*_t26*_t41*_t8*_t87 + (0.28e2 / 0.9e1)*_t26*_t41*_t8*_t89 + (0.28e2 / 0.9e1)*_t369*_t41*_t5 + (0.28e2 / 0.9e1)*_t375*_t41*_t5*_t8 + (0.28e2 / 0.9e1)*_t376*_t41*_t5*_t8 - _t54*((0.1e1 / 0.3e1)*_hc0[136]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[146]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[161]*_t100*_t14 - _t22*_t913 - _t23*_t924 - _t23*_t930 - _t253*_t285 - _t254*_t307 - _t254*_t316 - _t54*(-_hc0[188]*_t105 - _hc0[192]*_t105 - _hc0[197]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t703 + (0.1e1 / 0.2e1)*_t26*_t6*_t757*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t768*_t8) - _t918*_t95 - _t922*_t95) - _t95*((0.1e1 / 0.3e1)*_hc0[16]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[36]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[71]*_t100*_t14 - _t22*_t899 - _t23*_t916 - _t23*_t917 - _t253*_t269 - _t254*_t293 - _t254*_t294 - _t54*_t918 - _t914 - _t95*(-_hc0[17]*_t105 - _hc0[37]*_t105 - _hc0[72]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t639 + (0.1e1 / 0.2e1)*_t26*_t6*_t707*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t708*_t8)) - _t95*((0.1e1 / 0.3e1)*_hc0[19]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[39]*_t100*_t14*_t8 + (0.1e1 / 0.3e1)*_hc0[74]*_t100*_t14 - _t22*_t902 - _t23*_t920 - _t23*_t921 - _t253*_t273 - _t254*_t301 - _t254*_t302 - _t54*_t922 - _t914 - _t95*(-_hc0[22]*_t105 - _hc0[42]*_t105 - _hc0[77]*_t104 + (0.1e1 / 0.2e1)*_t26*_t6*_t660 + (0.1e1 / 0.2e1)*_t26*_t6*_t733*_t8 + (0.1e1 / 0.2e1)*_t26*_t6*_t734*_t8)));
  const double d4F_dna2_dgaa_dla = -_t253*_t92 - _t254*_t97 - _t254*_t98 - _t256 - _t257 - _t258*_t386 - _t38*_t380 - _t384*_t39 - _t385*_t39 - _t932*la - _t933*la + na*((0.2e1 / 0.9e1)*_t1*_t14*_t2*_t386 + (0.40e2 / 0.9e1)*_t10*_t381*_t43*la + (0.40e2 / 0.9e1)*_t10*_t382*_t43*la + (0.40e2 / 0.9e1)*_t10*_t43*_t82 + (0.40e2 / 0.9e1)*_t10*_t43*_t84 - _t22*(-_t22*_t938 - _t270 - _t274 - _t329*_t75 - _t54*_t955 - _t8*_t934 - _t8*_t935 - _t8*_t949 - _t8*_t952 - _t941*_t95 - _t944*_t95) - _t23*(-_t23*_t968 - _t310 - _t311 - _t356*_t76 - _t54*_t966 - _t934 - _t949 - _t95*_t958 - _t95*_t963 - _t971) - _t23*(-_t23*_t973 - _t318 - _t319 - _t361*_t76 - _t54*_t972 - _t935 - _t95*_t959 - _t95*_t964 - _t952 - _t971) + (0.14e2 / 0.9e1)*_t26*_t41*_t8*_t97 + (0.14e2 / 0.9e1)*_t26*_t41*_t8*_t98 + (0.14e2 / 0.9e1)*_t26*_t41*_t92 - _t297 - _t305 - _t338*_t75 - _t360*_t76 - _t363*_t76 + (0.28e2 / 0.9e1)*_t380*_t41*_t5 + (0.28e2 / 0.9e1)*_t384*_t41*_t5*_t8 + (0.28e2 / 0.9e1)*_t385*_t41*_t5*_t8 - _t54*(-_t22*_t955 - _t23*_t966 - _t23*_t972 - _t321 - _t322 - _t337*_t75 - _t359*_t76 - _t362*_t76 - _t54*(_t29*_t817 + _t30*_t879 + _t30*_t886) - _t95*_t956 - _t95*_t961) - _t95*(-_t22*_t941 - _t23*_t958 - _t23*_t959 - _t288 - _t331*_t75 - _t342*_t76 - _t344*_t76 - _t54*_t956 - _t95*(_t29*_t792 + _t30*_t822 + _t30*_t824) - _t960) - _t95*(-_t22*_t944 - _t23*_t963 - _t23*_t964 - _t299 - _t332*_t75 - _t352*_t76 - _t353*_t76 - _t54*_t961 - _t95*(_t29*_t802 + _t30*_t860 + _t30*_t861) - _t960));
  const double d4F_dna2_dla2 = -_t258*_t393 - _t38*_t387 - _t389*_t889 - _t39*_t391 - _t39*_t392 - _t390*_t889 - _t411*_t770 - _t412*_t96 + na*((0.2e1 / 0.9e1)*_t1*_t14*_t2*_t393 + (0.40e2 / 0.9e1)*_t10*_t389*_t43*la + (0.40e2 / 0.9e1)*_t10*_t390*_t43*la + (0.80e2 / 0.9e1)*_t10*_t43*_t94 + (0.80e2 / 0.9e1)*_t10*_t43*_t96 - _t22*(-_t22*_t974 - _t255*_t331 - _t255*_t332 - _t54*_t982 - _t8*_t979 - _t8*_t981 - _t95*_t976 - _t95*_t977) - _t23*(-_t1000 - _t1001*_t54 - _t23*_t998 - _t255*_t342 - _t255*_t352 - _t95*_t986 - _t95*_t995 - _t979) - _t23*(-_t1000 - _t1002*_t23 - _t1003*_t54 - _t255*_t344 - _t255*_t353 - _t95*_t988 - _t95*_t996 - _t981) - _t255*_t350 - _t255*_t355 + (0.28e2 / 0.9e1)*_t387*_t41*_t5 + (0.28e2 / 0.9e1)*_t391*_t41*_t5*_t8 + (0.28e2 / 0.9e1)*_t392*_t41*_t5*_t8 - _t54*(-_t1001*_t23 - _t1003*_t23 - _t22*_t982 - _t255*_t340 - _t255*_t351 - _t54*(_t11*_t850 + _t11*_t871) - _t95*_t984 - _t95*_t994) - _t95*(-_t22*_t976 - _t23*_t986 - _t23*_t988 - _t255*_t346 - _t54*_t984 - _t95*_t990 - _t993) - _t95*(-_t22*_t977 - _t23*_t995 - _t23*_t996 - _t255*_t354 - _t54*_t994 - _t95*_t997 - _t993));
  const double d4F_dna_dgaa3 = _t400 + na*(_t100*_t14*_t79 + _t100*_t14*_t8*_t87 + _t100*_t14*_t8*_t89 - _t1004*_t395 - _t1005*_t1006 - _t1006*_t1007 - _t1014*_t22 - _t1017*_t23 - _t1018*_t23 - _t369*_t601 - _t375*_t602 - _t376*_t602 - _t54*(_hc0[136]*_t398 + _hc0[146]*_t398 + _hc0[161]*_t397 - _t1015*_t307 - _t1015*_t316 - _t285*_t399 + _t29*_t913 + _t30*_t924 + _t30*_t930) - _t95*(_hc0[16]*_t398 + _hc0[36]*_t398 + _hc0[71]*_t397 - _t1015*_t293 - _t1015*_t294 - _t269*_t399 + _t29*_t899 + _t30*_t916 + _t30*_t917) - _t95*(_hc0[19]*_t398 + _hc0[39]*_t398 + _hc0[74]*_t397 - _t1015*_t301 - _t1015*_t302 - _t273*_t399 + _t29*_t902 + _t30*_t920 + _t30*_t921));
  const double d4F_dna_dgaa2_dla = _t401 + na*((0.1e1 / 0.3e1)*_t100*_t14*_t8*_t97 + (0.1e1 / 0.3e1)*_t100*_t14*_t8*_t98 + (0.1e1 / 0.3e1)*_t100*_t14*_t92 - _t1023*_t22 - _t1025*_t23 - _t1026*_t23 - _t253*_t380 - _t254*_t384 - _t254*_t385 - _t371 - _t373 - _t54*(-_t104*_t337 - _t105*_t359 - _t105*_t362 + _t29*_t955 + _t30*_t966 + _t30*_t972) - _t95*(-_t104*_t331 - _t105*_t342 - _t105*_t344 + _t29*_t941 + _t30*_t958 + _t30*_t959) - _t95*(-_t104*_t332 - _t105*_t352 - _t105*_t353 + _t29*_t944 + _t30*_t963 + _t30*_t964));
  const double d4F_dna_dgaa_dla2 = _t402 + na*(-_t1029*_t22 - _t1031*_t23 - _t1032*_t23 - _t387*_t75 - _t391*_t76 - _t392*_t76 - _t54*(_t1001*_t30 + _t1003*_t30 + _t29*_t982) - _t932 - _t933 - _t95*(_t29*_t976 + _t30*_t986 + _t30*_t988) - _t95*(_t29*_t977 + _t30*_t995 + _t30*_t996));
  const double d4F_dna_dla3 = _t403 + na*(-_t1033*_t22 - _t1035*_t95 - _t1036*_t95 - _t1037*_t23 - _t1038*_t23 - _t389*_t603 - _t390*_t603 - _t54*(_t11*_t984 + _t11*_t994));
  const double d4F_dgaa4 = na*(-_hc0[70]*_t1039 - _t1005*_t1039 - _t1007*_t1039 + (0.1e1 / 0.2e1)*_t1014*_t26*_t6 + (0.1e1 / 0.2e1)*_t1017*_t26*_t6*_t8 + (0.1e1 / 0.2e1)*_t1018*_t26*_t6*_t8 - _t1040*_t369 - _t1041*_t375 - _t1041*_t376 + (0.9e1 / 0.8e1)*_t394*_t6*_t79 + (0.9e1 / 0.8e1)*_t394*_t6*_t8*_t87 + (0.9e1 / 0.8e1)*_t394*_t6*_t8*_t89);
  const double d4F_dgaa3_dla = na*(-_t1015*_t384 - _t1015*_t385 + _t1023*_t29 + _t1025*_t30 + _t1026*_t30 - _t380*_t399 + _t397*_t92 + _t398*_t97 + _t398*_t98);
  const double d4F_dgaa2_dla2 = na*(_t1029*_t29 + _t1031*_t30 + _t1032*_t30 - _t104*_t387 - _t105*_t391 - _t105*_t392);
  const double d4F_dgaa_dla3 = na*(_t1033*_t29 + _t1037*_t30 + _t1038*_t30);
  const double d4F_dla4 = na*(_t1035*_t11 + _t1036*_t11);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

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
  const double _t12 = sqrt(gaa);
  const double _t13 = (0.1e1 / (na * POW_1_3(na)));
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[330];
  r2scanl_c_f(p, _t2*_t6, _t7*_t8, _t11*_t9, _t12*_t13, _t14*_t15, _t16*la, _t17*lb, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t18 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t20 = (0.4e1 / 0.3e1)*_t11;
  const double _t22 = (0.1e1 / 0.6e1)*_t9;
  const double _t24 = (0.1e1 / (_t1 * _t1));
  const double _t25 = _t24*_t7;
  const double _t26 = -_t25 + _t8;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = (0.4e1 / 0.3e1)*_t28;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.5e1 / 0.3e1)*_t30;
  const double _t34 = -_t25 - _t8;
  const double _t36 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t37 = (0.4e1 / 0.3e1)*_t36;
  const double _t38 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t39 = (0.5e1 / 0.3e1)*_t38;
  const double _t42 = (0.1e1 / (_t12));
  const double _t44 = (0.1e1 / 0.2e1)*_t13;
  const double _t45 = (0.1e1 / (_t11));
  const double _t50 = (0.1e1 / (_t14));
  const double _t52 = (0.1e1 / 0.2e1)*_t15;
  const double _t19 = _hc0[70]*_t18;
  const double _t21 = _hc0[210]*_t5;
  const double _t23 = _t19*_t20 + _t21*_t22;
  const double _t27 = _hc0[35]*_t12;
  const double _t32 = _hc0[5]*_t31;
  const double _t33 = -_hc0[126]*_t26 + _t27*_t29 + _t32*la;
  const double _t35 = _hc0[15]*_t14;
  const double _t40 = _hc0[1]*_t39;
  const double _t41 = -_hc0[126]*_t34 + _t35*_t37 + _t40*lb;
  const double _t43 = _hc0[35]*_t42;
  const double _t46 = _hc0[70]*_t45;
  const double _t47 = _t46*_t9;
  const double _t48 = (0.1e1 / 0.2e1)*_t47;
  const double _t49 = _t43*_t44 + _t48;
  const double _t51 = _hc0[15]*_t50;
  const double _t53 = _t48 + _t51*_t52;
  const double _t54 = _hc0[5]*_t16;
  const double _t55 = _hc0[1]*_t17;
  const double dF_dna = _hc0[0] + _t1*(-_t23 - _t33);
  const double dF_dnb = _hc0[0] + _t1*(-_t23 - _t41);
  const double dF_dgaa = _t1*_t49;
  const double dF_dgab = _t2*_t46;
  const double dF_dgbb = _t1*_t53;
  const double dF_dla = _t1*_t54;
  const double dF_dlb = _t1*_t55;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  const double _t57 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t58 = (0.28e2 / 0.9e1)*_t57;
  const double _t59 = (0.2e1 / 0.9e1)*_t18;
  const double _t61 = 0.2e1*_t24;
  const double _t62 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t63 = 0.2e1*_t62;
  const double _t64 = _t63*_t7;
  const double _t65 = -_t61 + _t64;
  const double _t67 = _t12*_t29;
  const double _t69 = _t18*_t20;
  const double _t70 = _t22*_t5;
  const double _t88 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t89 = (0.28e2 / 0.9e1)*_t88;
  const double _t90 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = (0.40e2 / 0.9e1)*_t90;
  const double _t97 = (0.8e1 / 0.3e1)*_t28;
  const double _t98 = (0.10e2 / 0.3e1)*_t30;
  const double _t100 = (0.8e1 / 0.3e1)*_t11;
  const double _t101 = (0.1e1 / 0.3e1)*_t9;
  const double _t103 = _t14*_t37;
  const double _t121 = _t61 + _t64;
  const double _t131 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t132 = (0.28e2 / 0.9e1)*_t131;
  const double _t133 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t134 = (0.40e2 / 0.9e1)*_t133;
  const double _t137 = (0.8e1 / 0.3e1)*_t36;
  const double _t138 = (0.10e2 / 0.3e1)*_t38;
  const double _t142 = _t42*_t44;
  const double _t144 = _t45*_t9;
  const double _t145 = (0.1e1 / 0.2e1)*_t144;
  const double _t154 = (0.2e1 / 0.3e1)*_t28;
  const double _t158 = (0.4e1 / 0.3e1)*_t12;
  const double _t163 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t164 = (0.4e1 / 0.3e1)*_t163;
  const double _t167 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t169 = (0.1e1 / 0.6e1)*_t5;
  const double _t170 = _t169*_t45;
  const double _t173 = _t50*_t52;
  const double _t191 = (0.2e1 / 0.3e1)*_t36;
  const double _t194 = (0.4e1 / 0.3e1)*_t14;
  const double _t199 = (0.1e1 / (na * na * na * na));
  const double _t200 = _t158*_t199;
  const double _t201 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t203 = (0.5e1 / 0.3e1)*la;
  const double _t206 = _t17*_t67;
  const double _t208 = _t31*la;
  const double _t211 = (0.1e1 / (nb * nb * nb * nb));
  const double _t212 = _t194*_t211;
  const double _t213 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t215 = (0.5e1 / 0.3e1)*lb;
  const double _t217 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t219 = (0.1e1 / 0.4e1)*_t13;
  const double _t221 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t225 = (0.1e1 / (_t10));
  const double _t235 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t237 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t239 = (0.1e1 / 0.4e1)*_t15;
  const double _t242 = (0.1e1 / (na * na * na));
  const double _t243 = (0.1e1 / 0.2e1)*_t242;
  const double _t248 = _t2*_t45;
  const double _t253 = (0.1e1 / (nb * nb * nb));
  const double _t254 = (0.1e1 / 0.2e1)*_t253;
  const double _t56 = _hc0[70]*_t11;
  const double _t60 = _t21*_t59 + _t56*_t58;
  const double _t66 = _hc0[126]*_t65;
  const double _t68 = _hc0[130]*_t31;
  const double _t71 = _hc0[161]*_t69 + _hc0[266]*_t70;
  const double _t72 = -_hc0[146]*_t67 + _hc0[182]*_t26 - _t68*la - _t71;
  const double _t73 = _t26*_t72;
  const double _t74 = _hc0[9]*_t31;
  const double _t75 = _hc0[74]*_t69;
  const double _t76 = _hc0[214]*_t70;
  const double _t77 = _t75 + _t76;
  const double _t78 = _hc0[130]*_t26 - _hc0[39]*_t67 - _t74*la - _t77;
  const double _t79 = _t31*_t78;
  const double _t80 = _hc0[39]*_t31;
  const double _t81 = _hc0[230]*_t70 + _hc0[90]*_t69;
  const double _t82 = _hc0[146]*_t26 - _hc0[55]*_t67 - _t80*la - _t81;
  const double _t83 = _hc0[90]*_t67;
  const double _t84 = _hc0[74]*_t31;
  const double _t85 = _t84*la;
  const double _t86 = _hc0[105]*_t69 + _hc0[245]*_t70;
  const double _t87 = _hc0[161]*_t26 - _t83 - _t85 - _t86;
  const double _t92 = _hc0[5]*_t91;
  const double _t93 = _hc0[214]*_t31;
  const double _t94 = _hc0[245]*_t69 + _hc0[294]*_t70;
  const double _t95 = -_hc0[230]*_t67 + _hc0[266]*_t26 - _t93*la - _t94;
  const double _t96 = _t27*_t89 + _t66 - _t67*_t82 - _t69*_t87 - _t70*_t95 + _t73 - _t79*la + _t92*la;
  const double _t99 = _hc0[5]*_t98;
  const double _t102 = _t100*_t19 + _t101*_t21;
  const double _t104 = _hc0[127]*_t39;
  const double _t105 = -_hc0[136]*_t103 + _hc0[182]*_t34 - _t104*lb - _t71;
  const double _t106 = _t105*_t26;
  const double _t107 = _hc0[19]*_t103;
  const double _t108 = _hc0[6]*_t39;
  const double _t109 = _t108*lb;
  const double _t110 = _hc0[130]*_t34 - _t107 - _t109 - _t77;
  const double _t111 = _t110*_t31;
  const double _t112 = _hc0[36]*_t39;
  const double _t113 = _hc0[146]*_t34 - _hc0[45]*_t103 - _t112*lb - _t81;
  const double _t114 = _hc0[80]*_t103;
  const double _t115 = _hc0[71]*_t39;
  const double _t116 = _t115*lb;
  const double _t117 = _hc0[161]*_t34 - _t114 - _t116 - _t86;
  const double _t118 = _hc0[211]*_t39;
  const double _t119 = -_hc0[220]*_t103 + _hc0[266]*_t34 - _t118*lb - _t94;
  const double _t120 = -_t117*_t69 - _t119*_t70 + _t60;
  const double _t122 = _hc0[126]*_t121;
  const double _t123 = _t105*_t34;
  const double _t124 = _hc0[2]*_t39;
  const double _t125 = _hc0[211]*_t70;
  const double _t126 = _hc0[71]*_t69;
  const double _t127 = _hc0[127]*_t34 - _hc0[16]*_t103 - _t124*lb - _t125 - _t126;
  const double _t128 = _t127*_t39;
  const double _t129 = _hc0[16]*_t39;
  const double _t130 = _hc0[136]*_t34 - _hc0[220]*_t70 - _hc0[25]*_t103 - _hc0[80]*_t69 - _t129*lb;
  const double _t135 = _hc0[1]*_t134;
  const double _t136 = -_t103*_t130 + _t122 + _t123 - _t128*lb + _t132*_t35 + _t135*lb;
  const double _t139 = _hc0[1]*_t138;
  const double _t140 = _t18*_t46;
  const double _t141 = (0.2e1 / 0.3e1)*_t140;
  const double _t143 = _hc0[90]*_t142;
  const double _t146 = _hc0[105]*_t145;
  const double _t147 = _t143 + _t146;
  const double _t148 = _t147*_t18;
  const double _t149 = _hc0[245]*_t145;
  const double _t150 = _hc0[230]*_t142 + _t149;
  const double _t151 = _t141 + _t148*_t20 + _t150*_t70;
  const double _t152 = _hc0[161]*_t145;
  const double _t153 = _hc0[146]*_t142 + _t152;
  const double _t155 = _hc0[90]*_t145;
  const double _t156 = _hc0[55]*_t142 + _t155;
  const double _t157 = _t156*_t28;
  const double _t159 = _hc0[74]*_t145;
  const double _t160 = _hc0[39]*_t142 + _t159;
  const double _t161 = _t160*_t31;
  const double _t162 = -_t153*_t26 + _t154*_t43 + _t157*_t158 + _t161*la;
  const double _t165 = _hc0[105]*_t164;
  const double _t166 = (0.4e1 / 0.3e1)*_t140;
  const double _t168 = _hc0[245]*_t167;
  const double _t171 = _t165 + _t166 + _t168*_t170;
  const double _t172 = -_hc0[161]*_t26*_t45*_t9 + _t144*_t83 + _t144*_t85;
  const double _t174 = _hc0[80]*_t173 + _t146;
  const double _t175 = _hc0[220]*_t173 + _t149;
  const double _t176 = _t141 + _t174*_t69 + _t175*_t70;
  const double _t177 = _hc0[136]*_t173 + _t152;
  const double _t178 = _hc0[45]*_t173 + _t155;
  const double _t179 = _hc0[19]*_t173;
  const double _t180 = _t159 + _t179;
  const double _t181 = _t180*_t31;
  const double _t182 = -_t177*_t26 + _t178*_t67 + _t181*la;
  const double _t183 = _hc0[80]*_t145;
  const double _t184 = _hc0[45]*_t142 + _t183;
  const double _t185 = _hc0[36]*_t142;
  const double _t186 = _hc0[71]*_t145;
  const double _t187 = _t185 + _t186;
  const double _t188 = _t187*_t39;
  const double _t189 = _t103*_t184 - _t153*_t34 + _t188*lb;
  const double _t190 = -_hc0[161]*_t34*_t45*_t9 + _t114*_t144 + _t116*_t144;
  const double _t192 = _hc0[25]*_t173 + _t183;
  const double _t193 = _t192*_t36;
  const double _t195 = _hc0[16]*_t173 + _t186;
  const double _t196 = _t195*_t39;
  const double _t197 = -_t177*_t34 + _t191*_t51 + _t193*_t194 + _t196*lb;
  const double _t198 = _t16*_t75 + _t16*_t76;
  const double _t202 = _hc0[9]*_t201;
  const double _t204 = -_hc0[130]*_t16*_t26 + _hc0[39]*_t200 + _t202*_t203 + _t32;
  const double _t205 = _t125*_t17 + _t126*_t17;
  const double _t207 = _hc0[6]*_t17;
  const double _t209 = -_hc0[127]*_t17*_t26 + _hc0[36]*_t206 + _t207*_t208;
  const double _t210 = -_hc0[130]*_t16*_t34 + _t107*_t16 + _t109*_t16;
  const double _t214 = _hc0[2]*_t213;
  const double _t216 = -_hc0[127]*_t17*_t34 + _hc0[16]*_t212 + _t214*_t215 + _t40;
  const double _t218 = _hc0[35]*_t217;
  const double _t220 = _t218*_t219;
  const double _t222 = _hc0[70]*_t221;
  const double _t223 = _t222*_t9;
  const double _t224 = (0.1e1 / 0.4e1)*_t223;
  const double _t226 = _hc0[105]*_t225;
  const double _t227 = _t167*_t226;
  const double _t228 = -0.1e1 / 0.2e1*_t223;
  const double _t229 = _t143*_t144 + (0.1e1 / 0.2e1)*_t227 + _t228;
  const double _t230 = _t174*_t45;
  const double _t231 = _t230*_t9;
  const double _t232 = -_t224;
  const double _t233 = (0.1e1 / 0.2e1)*_t231 + _t232;
  const double _t234 = _t142*_t178 + _t233;
  const double _t236 = _t2*_t222;
  const double _t238 = _hc0[15]*_t237;
  const double _t240 = _t238*_t239;
  const double _t241 = _hc0[39]*_t42;
  const double _t244 = _t159*_t16;
  const double _t245 = _t241*_t243 + _t244;
  const double _t246 = _t17*_t186;
  const double _t247 = _t17*_t185 + _t246;
  const double _t249 = _hc0[74]*_t16;
  const double _t250 = _hc0[71]*_t17;
  const double _t251 = _t16*_t179 + _t244;
  const double _t252 = _hc0[16]*_t50;
  const double _t255 = _t246 + _t252*_t254;
  const double _t256 = _hc0[9]*_t88;
  const double _t257 = _t16*_t207;
  const double _t258 = _hc0[2]*_t131;
  const double d2F_dna2 = 0.2e1*_hc0[126]*_t26 + _t1*(_t60 + _t96) - _t102 - _t27*_t97 - _t99*la;
  const double d2F_dna_dnb = _t1*(_hc0[126]*_t64 + _t106 - _t111*la - _t113*_t67 + _t120) - _t102 - _t33 - _t41;
  const double d2F_dnb2 = 0.2e1*_hc0[126]*_t34 + _t1*(_t120 + _t136) - _t102 - _t137*_t35 - _t139*lb;
  const double d2F_dna_dgaa = _t1*(-_t151 - _t162) + _t49;
  const double d2F_dna_dgab = _t1*(-_t171 - _t172) + _t47;
  const double d2F_dna_dgbb = _t1*(-_t176 - _t182) + _t53;
  const double d2F_dnb_dgaa = _t1*(-_t151 - _t189) + _t49;
  const double d2F_dnb_dgab = _t1*(-_t171 - _t190) + _t47;
  const double d2F_dnb_dgbb = _t1*(-_t176 - _t197) + _t53;
  const double d2F_dna_dla = _t1*(-_t198 - _t204) + _t54;
  const double d2F_dna_dlb = _t1*(-_t205 - _t209) + _t55;
  const double d2F_dnb_dla = _t1*(-_t198 - _t210) + _t54;
  const double d2F_dnb_dlb = _t1*(-_t205 - _t216) + _t55;
  const double d2F_dgaa2 = _t1*((0.1e1 / 0.2e1)*_t13*_t156*_t42 + (0.1e1 / 0.2e1)*_t147*_t45*_t9 - _t220 - _t224);
  const double d2F_dgaa_dgab = _t1*_t229;
  const double d2F_dgaa_dgbb = _t1*_t234;
  const double d2F_dgab2 = _t226*_t235 - _t236;
  const double d2F_dgab_dgbb = _t174*_t2*_t45 - 0.1e1 / 0.2e1*_t236;
  const double d2F_dgbb2 = _t1*((0.1e1 / 0.2e1)*_t15*_t192*_t50 + (0.1e1 / 0.2e1)*_t174*_t45*_t9 - _t224 - _t240);
  const double d2F_dgaa_dla = _t1*_t245;
  const double d2F_dgaa_dlb = _t1*_t247;
  const double d2F_dgab_dla = _t248*_t249;
  const double d2F_dgab_dlb = _t248*_t250;
  const double d2F_dgbb_dla = _t1*_t251;
  const double d2F_dgbb_dlb = _t1*_t255;
  const double d2F_dla2 = _t1*_t256;
  const double d2F_dla_dlb = _t1*_t257;
  const double d2F_dlb2 = _t1*_t258;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
#endif
#if _KMAX >= 3
  const double _t259 = 0.6e1*_t62;
  const double _t260 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t261 = _t260*_t7;
  const double _t262 = 0.6e1*_t261;
  const double _t263 = _t259 - _t262;
  const double _t281 = _t12*_t89;
  const double _t286 = _t11*_t58;
  const double _t287 = _t5*_t59;
  const double _t354 = (0.280e3 / 0.27e2)*_t201;
  const double _t356 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t357 = (0.440e3 / 0.27e2)*_t356;
  const double _t368 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t369 = (0.280e3 / 0.27e2)*_t368;
  const double _t371 = (0.14e2 / 0.27e2)*_t57;
  const double _t374 = 0.5e1*_t30;
  const double _t377 = 0.4e1*_t28;
  const double _t379 = 0.4e1*_t18;
  const double _t380 = (0.28e2 / 0.3e1)*_t88;
  const double _t381 = (0.40e2 / 0.3e1)*_t90;
  const double _t383 = _t6*_t9;
  const double _t384 = (0.28e2 / 0.3e1)*_t57;
  const double _t385 = (0.2e1 / 0.3e1)*_t18;
  const double _t387 = -_t262 + 0.2e1*_t62;
  const double _t456 = _t100*_t18;
  const double _t458 = 0.4e1*_t62;
  const double _t461 = _t12*_t97;
  const double _t470 = _t132*_t14;
  const double _t529 = -_t259 - _t262;
  const double _t549 = (0.280e3 / 0.27e2)*_t213;
  const double _t550 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t551 = (0.440e3 / 0.27e2)*_t550;
  const double _t554 = 0.5e1*_t38;
  const double _t557 = 0.4e1*_t36;
  const double _t558 = (0.28e2 / 0.3e1)*_t131;
  const double _t559 = (0.40e2 / 0.3e1)*_t133;
  const double _t563 = _t154*_t42;
  const double _t569 = _t18*_t45;
  const double _t570 = (0.2e1 / 0.3e1)*_t569;
  const double _t621 = (0.14e2 / 0.9e1)*_t88;
  const double _t630 = (0.14e2 / 0.9e1)*_t57;
  const double _t636 = (0.8e1 / 0.3e1)*_t12;
  const double _t638 = _t101*_t5;
  const double _t640 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t641 = (0.28e2 / 0.9e1)*_t640;
  const double _t642 = _t45*_t5;
  const double _t644 = (0.2e1 / 0.9e1)*_t163;
  const double _t647 = (0.4e1 / 0.3e1)*_t569;
  const double _t648 = _t167*_t170;
  const double _t669 = _t98*la;
  const double _t671 = (0.8e1 / 0.3e1)*_t163;
  const double _t764 = 0.2e1*_t45;
  const double _t771 = _t191*_t50;
  const double _t832 = _t137*_t14;
  const double _t834 = _t138*lb;
  const double _t846 = (0.14e2 / 0.9e1)*_t131;
  const double _t849 = (0.8e1 / 0.3e1)*_t14;
  const double _t852 = _t201*_t203;
  const double _t866 = pow(na, -0.5e1);
  const double _t867 = (0.28e2 / 0.9e1)*_t866;
  const double _t868 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t870 = (0.40e2 / 0.9e1)*la;
  const double _t874 = (0.10e2 / 0.3e1)*_t201;
  const double _t879 = _t17*_t208;
  const double _t883 = _t17*_t65;
  const double _t899 = _t91*la;
  const double _t912 = _t213*_t215;
  const double _t937 = _t39*lb;
  const double _t940 = pow(nb, -0.5e1);
  const double _t941 = (0.28e2 / 0.9e1)*_t940;
  const double _t942 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t944 = (0.40e2 / 0.9e1)*lb;
  const double _t946 = (0.10e2 / 0.3e1)*_t213;
  const double _t949 = _t217*_t219;
  const double _t951 = _t221*_t9;
  const double _t952 = (0.1e1 / 0.4e1)*_t951;
  const double _t970 = (0.2e1 / 0.3e1)*_t163;
  const double _t971 = (0.1e1 / 0.2e1)*_t951;
  const double _t972 = _t167*_t225;
  const double _t973 = (0.1e1 / 0.2e1)*_t972;
  const double _t997 = pow(_t1, -0.5e1);
  const double _t998 = (0.4e1 / 0.3e1)*_t997;
  const double _t1001 = _t225*_t260;
  const double _t1015 = _t237*_t239;
  const double _t1052 = _t243*_t42;
  const double _t1062 = (0.2e1 / 0.3e1)*_t199;
  const double _t1100 = _t254*_t50;
  const double _t1128 = (0.2e1 / 0.3e1)*_t211;
  const double _t1133 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1134 = _t1133*_t158;
  const double _t1135 = pow(na, -0.6e1);
  const double _t1138 = _t16*_t17;
  const double _t1143 = _t131*_t67;
  const double _t1148 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1149 = _t1148*_t194;
  const double _t1150 = pow(nb, -0.6e1);
  const double _t1153 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1155 = (0.3e1 / 0.8e1)*_t13;
  const double _t1156 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t1160 = _t217*_t44;
  const double _t1164 = (0.1e1 / (_t10 * _t10));
  const double _t1179 = _t219*_t42;
  const double _t1189 = _t237*_t52;
  const double _t1190 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1192 = (0.3e1 / 0.8e1)*_t15;
  const double _t1194 = (0.1e1 / 0.4e1)*_t242;
  const double _t1200 = _t242*_t42;
  const double _t1212 = _t225*_t235;
  const double _t1214 = _t2*_t221;
  const double _t1219 = (0.1e1 / 0.4e1)*_t253;
  const double _t1222 = (0.1e1 / 0.2e1)*_t356;
  const double _t1231 = _t16*_t248;
  const double _t1236 = (0.1e1 / 0.2e1)*_t550;
  const double _t264 = _hc0[185]*_t31;
  const double _t265 = _hc0[197]*_t69 + _hc0[287]*_t70;
  const double _t266 = -_hc0[192]*_t67 + _hc0[203]*_t26 - _t264*la - _t265;
  const double _t267 = _hc0[133]*_t31;
  const double _t268 = _hc0[164]*_t69;
  const double _t269 = _hc0[269]*_t70;
  const double _t270 = _t268 + _t269;
  const double _t271 = -_hc0[149]*_t67 + _hc0[185]*_t26 - _t267*la - _t270;
  const double _t272 = _t271*_t31;
  const double _t273 = _hc0[149]*_t31;
  const double _t274 = _hc0[171]*_t69 + _hc0[276]*_t70;
  const double _t275 = -_hc0[156]*_t67 + _hc0[192]*_t26 - _t273*la - _t274;
  const double _t276 = _hc0[171]*_t67;
  const double _t277 = _hc0[164]*_t31;
  const double _t278 = _t277*la;
  const double _t279 = _hc0[176]*_t69 + _hc0[281]*_t70;
  const double _t280 = _hc0[197]*_t26 - _t276 - _t278 - _t279;
  const double _t282 = _hc0[130]*_t91;
  const double _t283 = _hc0[269]*_t31;
  const double _t284 = _hc0[281]*_t69 + _hc0[315]*_t70;
  const double _t285 = -_hc0[276]*_t67 + _hc0[287]*_t26 - _t283*la - _t284;
  const double _t288 = _hc0[161]*_t286 + _hc0[266]*_t287;
  const double _t289 = _hc0[146]*_t281 + _hc0[182]*_t65 + _t26*_t266 - _t272*la - _t275*_t67 - _t280*_t69 + _t282*la - _t285*_t70 + _t288;
  const double _t290 = _hc0[42]*_t31;
  const double _t291 = _hc0[93]*_t69;
  const double _t292 = _hc0[233]*_t70;
  const double _t293 = _t291 + _t292;
  const double _t294 = _hc0[149]*_t26 - _hc0[58]*_t67 - _t290*la - _t293;
  const double _t295 = _t294*_t31;
  const double _t296 = _hc0[58]*_t31;
  const double _t297 = _hc0[100]*_t69 + _hc0[240]*_t70;
  const double _t298 = _hc0[156]*_t26 - _hc0[65]*_t67 - _t296*la - _t297;
  const double _t299 = _hc0[100]*_t67;
  const double _t300 = _hc0[93]*_t31;
  const double _t301 = _t300*la;
  const double _t302 = _hc0[115]*_t69 + _hc0[255]*_t70;
  const double _t303 = _hc0[171]*_t26 - _t299 - _t301 - _t302;
  const double _t304 = _hc0[39]*_t91;
  const double _t305 = _hc0[233]*_t31;
  const double _t306 = _hc0[255]*_t69 + _hc0[304]*_t70;
  const double _t307 = -_hc0[240]*_t67 + _hc0[276]*_t26 - _t305*la - _t306;
  const double _t308 = _hc0[230]*_t287 + _hc0[90]*_t286;
  const double _t309 = _hc0[146]*_t65 + _hc0[55]*_t281 + _t26*_t275 - _t295*la - _t298*_t67 - _t303*_t69 + _t304*la - _t307*_t70 + _t308;
  const double _t310 = _t309*_t67;
  const double _t311 = _hc0[161]*_t65;
  const double _t312 = _hc0[93]*_t67;
  const double _t313 = _hc0[77]*_t31;
  const double _t314 = _t313*la;
  const double _t315 = _hc0[108]*_t69;
  const double _t316 = _hc0[248]*_t70;
  const double _t317 = _t315 + _t316;
  const double _t318 = _hc0[164]*_t26 - _t312 - _t314 - _t317;
  const double _t319 = _t31*_t318;
  const double _t320 = _hc0[115]*_t67;
  const double _t321 = _hc0[108]*_t31;
  const double _t322 = _t321*la;
  const double _t323 = _hc0[120]*_t69 + _hc0[260]*_t70;
  const double _t324 = _hc0[176]*_t26 - _t320 - _t322 - _t323;
  const double _t325 = _hc0[90]*_t281;
  const double _t326 = _hc0[74]*_t91;
  const double _t327 = _t326*la;
  const double _t328 = _hc0[255]*_t67;
  const double _t329 = _hc0[248]*_t31;
  const double _t330 = _t329*la;
  const double _t331 = _hc0[260]*_t69 + _hc0[309]*_t70;
  const double _t332 = _hc0[281]*_t26 - _t328 - _t330 - _t331;
  const double _t333 = _hc0[105]*_t286 + _hc0[245]*_t287;
  const double _t334 = _t26*_t280 - _t303*_t67 + _t311 - _t319*la - _t324*_t69 + _t325 + _t327 - _t332*_t70 + _t333;
  const double _t335 = _t334*_t69;
  const double _t336 = _hc0[130]*_t65;
  const double _t337 = _hc0[12]*_t31;
  const double _t338 = _hc0[77]*_t69;
  const double _t339 = _hc0[217]*_t70;
  const double _t340 = _t338 + _t339;
  const double _t341 = _hc0[133]*_t26 - _hc0[42]*_t67 - _t337*la - _t340;
  const double _t342 = _t31*_t341;
  const double _t343 = _hc0[9]*_t91;
  const double _t344 = _hc0[217]*_t31;
  const double _t345 = _hc0[248]*_t69;
  const double _t346 = _hc0[297]*_t70;
  const double _t347 = _t345 + _t346;
  const double _t348 = -_hc0[233]*_t67 + _hc0[269]*_t26 - _t344*la - _t347;
  const double _t349 = _hc0[214]*_t287;
  const double _t350 = _hc0[74]*_t286 + _t349;
  const double _t351 = _hc0[39]*_t281 + _t26*_t271 - _t294*_t67 - _t318*_t69 + _t336 - _t342*la + _t343*la - _t348*_t70 + _t350;
  const double _t352 = _t31*_t351;
  const double _t353 = _t352*la;
  const double _t355 = _t27*_t354;
  const double _t358 = _hc0[5]*_t357;
  const double _t359 = _t358*la;
  const double _t360 = _t31*_t348;
  const double _t361 = _hc0[214]*_t91;
  const double _t362 = _hc0[297]*_t31;
  const double _t363 = _hc0[309]*_t69 + _hc0[322]*_t70;
  const double _t364 = -_hc0[304]*_t67 + _hc0[315]*_t26 - _t362*la - _t363;
  const double _t365 = _hc0[245]*_t286 + _hc0[294]*_t287;
  const double _t366 = _hc0[230]*_t281 + _hc0[266]*_t65 + _t26*_t285 - _t307*_t67 - _t332*_t69 - _t360*la + _t361*la - _t364*_t70 + _t365;
  const double _t367 = _t366*_t70;
  const double _t370 = _t369*_t56;
  const double _t372 = _t21*_t371;
  const double _t373 = _t370 + _t372;
  const double _t375 = _t374*_t78;
  const double _t376 = _t12*_t82;
  const double _t378 = _t11*_t87;
  const double _t382 = _hc0[5]*_t381;
  const double _t386 = _t21*_t385 + _t384*_t56;
  const double _t388 = _hc0[126]*_t387;
  const double _t389 = _t110*_t91;
  const double _t390 = _t105*_t65;
  const double _t391 = _hc0[139]*_t103;
  const double _t392 = _hc0[131]*_t39;
  const double _t393 = _t392*lb;
  const double _t394 = _hc0[185]*_t34 - _t270 - _t391 - _t393;
  const double _t395 = _hc0[22]*_t103;
  const double _t396 = _hc0[10]*_t39;
  const double _t397 = _t396*lb;
  const double _t398 = _hc0[133]*_t34 - _t340 - _t395 - _t397;
  const double _t399 = _t31*_t398;
  const double _t400 = _hc0[48]*_t103;
  const double _t401 = _hc0[40]*_t39;
  const double _t402 = _t401*lb;
  const double _t403 = _hc0[149]*_t34 - _t293 - _t400 - _t402;
  const double _t404 = _hc0[83]*_t103;
  const double _t405 = _hc0[75]*_t39;
  const double _t406 = _t405*lb;
  const double _t407 = _hc0[164]*_t34 - _t317 - _t404 - _t406;
  const double _t408 = _hc0[223]*_t103;
  const double _t409 = _hc0[215]*_t39;
  const double _t410 = _t409*lb;
  const double _t411 = _hc0[269]*_t34 - _t347 - _t408 - _t410;
  const double _t412 = _t350 - _t407*_t69 - _t411*_t70;
  const double _t413 = _hc0[130]*_t64 + _t26*_t394 - _t399*la - _t403*_t67 + _t412;
  const double _t414 = _t31*_t413;
  const double _t415 = _hc0[147]*_t39;
  const double _t416 = -_hc0[152]*_t103 + _hc0[192]*_t34 - _t274 - _t415*lb;
  const double _t417 = _t31*_t403;
  const double _t418 = _hc0[56]*_t39;
  const double _t419 = _hc0[156]*_t34 - _hc0[61]*_t103 - _t297 - _t418*lb;
  const double _t420 = _hc0[96]*_t103;
  const double _t421 = _hc0[91]*_t39;
  const double _t422 = _t421*lb;
  const double _t423 = _hc0[171]*_t34 - _t302 - _t420 - _t422;
  const double _t424 = _hc0[231]*_t39;
  const double _t425 = -_hc0[236]*_t103 + _hc0[276]*_t34 - _t306 - _t424*lb;
  const double _t426 = _t308 - _t423*_t69 - _t425*_t70;
  const double _t427 = _hc0[146]*_t64 + _t26*_t416 - _t417*la - _t419*_t67 + _t426;
  const double _t428 = _hc0[267]*_t39;
  const double _t429 = -_hc0[272]*_t103 + _hc0[287]*_t34 - _t284 - _t428*lb;
  const double _t430 = _t31*_t411;
  const double _t431 = _hc0[251]*_t103;
  const double _t432 = _hc0[246]*_t39;
  const double _t433 = _t432*lb;
  const double _t434 = _hc0[281]*_t34 - _t331 - _t431 - _t433;
  const double _t435 = _hc0[295]*_t39;
  const double _t436 = -_hc0[300]*_t103 + _hc0[315]*_t34 - _t363 - _t435*lb;
  const double _t437 = _t365 - _t434*_t69 - _t436*_t70;
  const double _t438 = _hc0[266]*_t64 + _t26*_t429 - _t425*_t67 - _t430*la + _t437;
  const double _t439 = _hc0[167]*_t103;
  const double _t440 = _hc0[162]*_t39;
  const double _t441 = _t440*lb;
  const double _t442 = _hc0[197]*_t34 - _t279 - _t439 - _t441;
  const double _t443 = _t31*_t407;
  const double _t444 = _hc0[111]*_t103;
  const double _t445 = _hc0[106]*_t39;
  const double _t446 = _t445*lb;
  const double _t447 = _hc0[176]*_t34 - _t323 - _t444 - _t446;
  const double _t448 = _t333 - _t434*_t70 - _t447*_t69;
  const double _t449 = _hc0[161]*_t64 + _t26*_t442 - _t423*_t67 - _t443*la + _t448;
  const double _t450 = _hc0[183]*_t39;
  const double _t451 = -_hc0[188]*_t103 + _hc0[203]*_t34 - _t265 - _t450*lb;
  const double _t452 = _t31*_t394;
  const double _t453 = _t288 - _t429*_t70 - _t442*_t69;
  const double _t454 = _hc0[182]*_t64 + _t26*_t451 - _t416*_t67 - _t452*la + _t453;
  const double _t455 = _t26*_t454;
  const double _t457 = _t119*_t5;
  const double _t459 = _hc0[126]*_t458;
  const double _t460 = _t110*_t98;
  const double _t462 = 0.2e1*_t106 - _t113*_t461 + _t459*_t7 - _t460*la;
  const double _t463 = _hc0[128]*_t39;
  const double _t464 = _hc0[267]*_t70;
  const double _t465 = _hc0[162]*_t69;
  const double _t466 = -_hc0[137]*_t103 + _hc0[183]*_t34 - _t463*lb - _t464 - _t465;
  const double _t467 = _t39*_t466;
  const double _t468 = _hc0[137]*_t39;
  const double _t469 = -_hc0[142]*_t103 - _hc0[167]*_t69 + _hc0[188]*_t34 - _hc0[272]*_t70 - _t468*lb;
  const double _t471 = _hc0[127]*_t134;
  const double _t472 = _hc0[136]*_t470 + _hc0[182]*_t121 - _t103*_t469 + _t34*_t451 + _t453 - _t467*lb + _t471*lb;
  const double _t473 = _hc0[37]*_t39;
  const double _t474 = _hc0[231]*_t70;
  const double _t475 = _hc0[91]*_t69;
  const double _t476 = _hc0[147]*_t34 - _hc0[46]*_t103 - _t473*lb - _t474 - _t475;
  const double _t477 = _t39*_t476;
  const double _t478 = _hc0[46]*_t39;
  const double _t479 = _hc0[152]*_t34 - _hc0[236]*_t70 - _hc0[51]*_t103 - _hc0[96]*_t69 - _t478*lb;
  const double _t480 = _hc0[36]*_t134;
  const double _t481 = _hc0[146]*_t121 + _hc0[45]*_t470 - _t103*_t479 + _t34*_t416 + _t426 - _t477*lb + _t480*lb;
  const double _t482 = _hc0[130]*_t121;
  const double _t483 = _hc0[7]*_t39;
  const double _t484 = _t483*lb;
  const double _t485 = _hc0[20]*_t103;
  const double _t486 = _hc0[215]*_t70;
  const double _t487 = _hc0[75]*_t69;
  const double _t488 = _hc0[131]*_t34 - _t484 - _t485 - _t486 - _t487;
  const double _t489 = _t39*_t488;
  const double _t490 = _hc0[20]*_t39;
  const double _t491 = _t490*lb;
  const double _t492 = _hc0[28]*_t103;
  const double _t493 = _hc0[223]*_t70;
  const double _t494 = _hc0[83]*_t69;
  const double _t495 = _hc0[139]*_t34 - _t491 - _t492 - _t493 - _t494;
  const double _t496 = _hc0[19]*_t470;
  const double _t497 = _hc0[6]*_t134;
  const double _t498 = _t497*lb;
  const double _t499 = -_t103*_t495 + _t34*_t394 + _t412 + _t482 - _t489*lb + _t496 + _t498;
  const double _t500 = _t31*_t499;
  const double _t501 = _hc0[161]*_t121;
  const double _t502 = _hc0[72]*_t39;
  const double _t503 = _t502*lb;
  const double _t504 = _hc0[81]*_t103;
  const double _t505 = _hc0[246]*_t70;
  const double _t506 = _hc0[106]*_t69;
  const double _t507 = _hc0[162]*_t34 - _t503 - _t504 - _t505 - _t506;
  const double _t508 = _t39*_t507;
  const double _t509 = _hc0[81]*_t39;
  const double _t510 = _t509*lb;
  const double _t511 = _hc0[86]*_t103;
  const double _t512 = -_hc0[111]*_t69 + _hc0[167]*_t34 - _hc0[251]*_t70 - _t510 - _t511;
  const double _t513 = _hc0[80]*_t470;
  const double _t514 = _hc0[71]*_t134;
  const double _t515 = _t514*lb;
  const double _t516 = -_t103*_t512 + _t34*_t442 + _t448 + _t501 - _t508*lb + _t513 + _t515;
  const double _t517 = _hc0[212]*_t39;
  const double _t518 = _hc0[295]*_t70;
  const double _t519 = _hc0[246]*_t69;
  const double _t520 = -_hc0[221]*_t103 + _hc0[267]*_t34 - _t517*lb - _t518 - _t519;
  const double _t521 = _t39*_t520;
  const double _t522 = _hc0[221]*_t39;
  const double _t523 = -_hc0[226]*_t103 - _hc0[251]*_t69 + _hc0[272]*_t34 - _hc0[300]*_t70 - _t522*lb;
  const double _t524 = _hc0[211]*_t134;
  const double _t525 = _hc0[220]*_t470 + _hc0[266]*_t121 - _t103*_t523 + _t34*_t429 + _t437 - _t521*lb + _t524*lb;
  const double _t526 = -0.56e2 / 0.9e1*_t11*_t117*_t57 - 0.4e1 / 0.9e1*_t119*_t18*_t3*_t4 + _t373 + _t516*_t69 + _t525*_t70;
  const double _t527 = _t11*_t117;
  const double _t528 = -_t119*_t383 - _t379*_t527 + _t386;
  const double _t530 = _hc0[16]*_t134;
  const double _t531 = _hc0[17]*_t39;
  const double _t532 = _hc0[221]*_t70;
  const double _t533 = _hc0[81]*_t69;
  const double _t534 = _hc0[137]*_t34 - _hc0[26]*_t103 - _t531*lb - _t532 - _t533;
  const double _t535 = _t39*_t534;
  const double _t536 = _hc0[26]*_t39;
  const double _t537 = _hc0[142]*_t34 - _hc0[226]*_t70 - _hc0[31]*_t103 - _hc0[86]*_t69 - _t536*lb;
  const double _t538 = _hc0[136]*_t121 + _hc0[220]*_t287 + _hc0[25]*_t470 + _hc0[80]*_t286 - _t103*_t537 + _t34*_t469 - _t512*_t69 - _t523*_t70 + _t530*lb - _t535*lb;
  const double _t539 = _hc0[2]*_t134;
  const double _t540 = _hc0[211]*_t287;
  const double _t541 = _hc0[127]*_t121;
  const double _t542 = _hc0[3]*_t39;
  const double _t543 = _hc0[212]*_t70;
  const double _t544 = _hc0[72]*_t69;
  const double _t545 = _hc0[128]*_t34 - _hc0[17]*_t103 - _t542*lb - _t543 - _t544;
  const double _t546 = _t39*_t545;
  const double _t547 = _hc0[16]*_t470 + _hc0[71]*_t286 - _t103*_t534 + _t34*_t466 - _t507*_t69 - _t520*_t70 + _t539*lb + _t540 + _t541 - _t546*lb;
  const double _t548 = _t39*_t547;
  const double _t552 = _hc0[1]*_t551;
  const double _t553 = -_hc0[126]*_t529 + _t103*_t538 - 0.2e1*_t105*_t121 - 0.80e2 / 0.9e1*_t127*_t133*lb - 0.56e2 / 0.9e1*_t130*_t131*_t14 - _t34*_t472 + _t35*_t549 + _t548*lb + _t552*lb;
  const double _t555 = _t127*_t554;
  const double _t556 = _t130*_t14;
  const double _t560 = _hc0[1]*_t559;
  const double _t561 = _hc0[197]*_t145;
  const double _t562 = _hc0[192]*_t142 + _t561;
  const double _t564 = _hc0[171]*_t145;
  const double _t565 = _hc0[156]*_t142 + _t564;
  const double _t566 = _hc0[164]*_t145;
  const double _t567 = _hc0[149]*_t142 + _t566;
  const double _t568 = _t31*_t567;
  const double _t571 = _hc0[161]*_t570;
  const double _t572 = _hc0[171]*_t142;
  const double _t573 = _hc0[176]*_t145;
  const double _t574 = _t572 + _t573;
  const double _t575 = _hc0[281]*_t145;
  const double _t576 = _hc0[276]*_t142 + _t575;
  const double _t577 = _t571 + _t574*_t69 + _t576*_t70;
  const double _t578 = -_hc0[146]*_t563 + _t26*_t562 - _t565*_t67 - _t568*la - _t577;
  const double _t579 = _t26*_t578;
  const double _t580 = _t153*_t65;
  const double _t581 = _hc0[93]*_t145;
  const double _t582 = _hc0[58]*_t142 + _t581;
  const double _t583 = _hc0[77]*_t145;
  const double _t584 = _hc0[42]*_t142 + _t583;
  const double _t585 = _t31*_t584;
  const double _t586 = _hc0[74]*_t570;
  const double _t587 = _hc0[93]*_t142;
  const double _t588 = _hc0[108]*_t145;
  const double _t589 = _t587 + _t588;
  const double _t590 = _hc0[248]*_t145;
  const double _t591 = _hc0[233]*_t142 + _t590;
  const double _t592 = _t586 + _t589*_t69 + _t591*_t70;
  const double _t593 = -_t154*_t241 + _t26*_t567 - _t582*_t67 - _t585*la - _t592;
  const double _t594 = _t31*_t593;
  const double _t595 = _t594*la;
  const double _t596 = _hc0[100]*_t145;
  const double _t597 = _hc0[65]*_t142 + _t596;
  const double _t598 = _t31*_t582;
  const double _t599 = _hc0[90]*_t570;
  const double _t600 = _hc0[100]*_t142;
  const double _t601 = _hc0[115]*_t145;
  const double _t602 = _t600 + _t601;
  const double _t603 = _hc0[255]*_t145;
  const double _t604 = _hc0[240]*_t142 + _t603;
  const double _t605 = _t599 + _t602*_t69 + _t604*_t70;
  const double _t606 = -_hc0[55]*_t563 + _t26*_t565 - _t597*_t67 - _t598*la - _t605;
  const double _t607 = _t606*_t67;
  const double _t608 = _hc0[90]*_t563;
  const double _t609 = _t31*_t589;
  const double _t610 = _hc0[105]*_t570;
  const double _t611 = _hc0[115]*_t142;
  const double _t612 = _hc0[120]*_t145;
  const double _t613 = _t611 + _t612;
  const double _t614 = _hc0[255]*_t142;
  const double _t615 = _hc0[260]*_t145;
  const double _t616 = _t614 + _t615;
  const double _t617 = _t610 + _t613*_t69 + _t616*_t70;
  const double _t618 = _t26*_t574 - _t602*_t67 - _t608 - _t609*la - _t617;
  const double _t619 = _t618*_t69;
  const double _t620 = _t563*_t82;
  const double _t622 = _t160*_t91;
  const double _t623 = _t31*_t591;
  const double _t624 = _hc0[245]*_t570;
  const double _t625 = _hc0[309]*_t145;
  const double _t626 = _hc0[304]*_t142 + _t625;
  const double _t627 = _t616*_t69 + _t624 + _t626*_t70;
  const double _t628 = -_hc0[230]*_t563 + _t26*_t576 - _t604*_t67 - _t623*la - _t627;
  const double _t629 = _t628*_t70;
  const double _t631 = _t46*_t630;
  const double _t632 = _t570*_t87;
  const double _t633 = -_t632;
  const double _t634 = _t631 + _t633;
  const double _t635 = _t147*_t286 + _t150*_t287;
  const double _t637 = _t160*_t98;
  const double _t639 = _t100*_t148 + _t150*_t638 + _t166;
  const double _t643 = _hc0[245]*_t642;
  const double _t645 = _hc0[105]*_t641 + _t46*_t58 + _t643*_t644;
  const double _t646 = _hc0[176]*_t164;
  const double _t649 = _hc0[161]*_t647 + _hc0[281]*_t648 + _t646;
  const double _t650 = _hc0[197]*_t26*_t45*_t9 - _t144*_t276 - _t144*_t278 - _t649;
  const double _t651 = _t26*_t650;
  const double _t652 = _hc0[108]*_t164;
  const double _t653 = _hc0[248]*_t648;
  const double _t654 = _hc0[74]*_t647 + _t652 + _t653;
  const double _t655 = _hc0[164]*_t26*_t45*_t9 - _t144*_t312 - _t144*_t314 - _t654;
  const double _t656 = _t31*_t655;
  const double _t657 = _hc0[115]*_t164;
  const double _t658 = _hc0[255]*_t648 + _hc0[90]*_t647 + _t657;
  const double _t659 = _hc0[171]*_t26*_t45*_t9 - _t144*_t299 - _t144*_t301 - _t658;
  const double _t660 = _hc0[120]*_t164;
  const double _t661 = _hc0[105]*_t647 + _hc0[260]*_t648 + _t660;
  const double _t662 = _hc0[176]*_t26*_t45*_t9 - _t144*_t320 - _t144*_t322 - _t661;
  const double _t663 = _t144*_t311;
  const double _t664 = _hc0[260]*_t164;
  const double _t665 = _hc0[245]*_t647 + _hc0[309]*_t648 + _t664;
  const double _t666 = _hc0[281]*_t26*_t45*_t9 - _t144*_t328 - _t144*_t330 - _t665;
  const double _t667 = _t144*_t325 + _t144*_t327 - _t647*_t87 + _t651 - _t656*la - _t659*_t67 - _t662*_t69 + _t663 - _t666*_t70;
  const double _t668 = _hc0[90]*_t144;
  const double _t670 = _hc0[74]*_t144;
  const double _t672 = _hc0[105]*_t671 + (0.8e1 / 0.3e1)*_t140 + (0.1e1 / 0.3e1)*_t168*_t642;
  const double _t673 = _t174*_t286 + _t175*_t287;
  const double _t674 = _hc0[188]*_t173 + _t561;
  const double _t675 = _hc0[152]*_t173 + _t564;
  const double _t676 = _hc0[139]*_t173;
  const double _t677 = _t566 + _t676;
  const double _t678 = _t31*_t677;
  const double _t679 = _hc0[167]*_t173 + _t573;
  const double _t680 = _hc0[272]*_t173 + _t575;
  const double _t681 = _t571 + _t679*_t69 + _t680*_t70;
  const double _t682 = _t26*_t674 - _t67*_t675 - _t678*la - _t681;
  const double _t683 = _t26*_t682;
  const double _t684 = _t177*_t65;
  const double _t685 = _hc0[48]*_t173;
  const double _t686 = _t581 + _t685;
  const double _t687 = _hc0[22]*_t173;
  const double _t688 = _t583 + _t687;
  const double _t689 = _t31*_t688;
  const double _t690 = _hc0[83]*_t173;
  const double _t691 = _t588 + _t690;
  const double _t692 = _hc0[223]*_t173;
  const double _t693 = _t590 + _t692;
  const double _t694 = _t586 + _t69*_t691 + _t693*_t70;
  const double _t695 = _t26*_t677 - _t67*_t686 - _t689*la - _t694;
  const double _t696 = _t31*_t695;
  const double _t697 = _hc0[61]*_t173 + _t596;
  const double _t698 = _t31*_t686;
  const double _t699 = _hc0[96]*_t173 + _t601;
  const double _t700 = _hc0[236]*_t173 + _t603;
  const double _t701 = _t599 + _t69*_t699 + _t70*_t700;
  const double _t702 = _t26*_t675 - _t67*_t697 - _t698*la - _t701;
  const double _t703 = _t67*_t699;
  const double _t704 = _t31*_t691;
  const double _t705 = _t704*la;
  const double _t706 = _hc0[111]*_t173 + _t612;
  const double _t707 = _hc0[251]*_t173 + _t615;
  const double _t708 = _t610 + _t69*_t706 + _t70*_t707;
  const double _t709 = _t26*_t679 - _t703 - _t705 - _t708;
  const double _t710 = _t180*_t91;
  const double _t711 = _t31*_t693;
  const double _t712 = _hc0[300]*_t173 + _t625;
  const double _t713 = _t624 + _t69*_t707 + _t70*_t712;
  const double _t714 = _t26*_t680 - _t67*_t700 - _t711*la - _t713;
  const double _t715 = _t178*_t281 - _t67*_t702 + _t683 + _t684 - _t69*_t709 - _t696*la - _t70*_t714 + _t710*la;
  const double _t716 = _t180*_t98;
  const double _t717 = _t166 + _t174*_t456 + _t175*_t638;
  const double _t718 = _t117*_t570;
  const double _t719 = _hc0[83]*_t145;
  const double _t720 = _hc0[48]*_t142 + _t719;
  const double _t721 = _hc0[40]*_t142;
  const double _t722 = _hc0[75]*_t145;
  const double _t723 = _t721 + _t722;
  const double _t724 = _t39*_t723;
  const double _t725 = -_t103*_t720 + _t34*_t567 - _t592 - _t724*lb;
  const double _t726 = _t31*_t725;
  const double _t727 = _hc0[96]*_t145;
  const double _t728 = _hc0[61]*_t142 + _t727;
  const double _t729 = _hc0[56]*_t142;
  const double _t730 = _hc0[91]*_t145;
  const double _t731 = _t729 + _t730;
  const double _t732 = _t39*_t731;
  const double _t733 = -_t103*_t728 + _t34*_t565 - _t605 - _t732*lb;
  const double _t734 = _hc0[251]*_t145;
  const double _t735 = _hc0[236]*_t142 + _t734;
  const double _t736 = _hc0[231]*_t142;
  const double _t737 = _hc0[246]*_t145;
  const double _t738 = _t736 + _t737;
  const double _t739 = _t39*_t738;
  const double _t740 = -_t103*_t735 + _t34*_t576 - _t627 - _t739*lb;
  const double _t741 = _t70*_t740;
  const double _t742 = _hc0[96]*_t142;
  const double _t743 = _hc0[111]*_t145;
  const double _t744 = _t742 + _t743;
  const double _t745 = _hc0[91]*_t142;
  const double _t746 = _hc0[106]*_t145;
  const double _t747 = _t745 + _t746;
  const double _t748 = _t39*_t747;
  const double _t749 = -_t103*_t744 + _t34*_t574 - _t617 - _t748*lb;
  const double _t750 = _t69*_t749;
  const double _t751 = _hc0[167]*_t145;
  const double _t752 = _hc0[152]*_t142 + _t751;
  const double _t753 = _hc0[147]*_t142;
  const double _t754 = _hc0[162]*_t145;
  const double _t755 = _t753 + _t754;
  const double _t756 = _t39*_t755;
  const double _t757 = -_t103*_t752 + _t34*_t562 - _t577 - _t756*lb;
  const double _t758 = _hc0[197]*_t34*_t45*_t9 - _t144*_t439 - _t144*_t441 - _t649;
  const double _t759 = _t26*_t758;
  const double _t760 = _hc0[164]*_t34*_t45*_t9 - _t144*_t404 - _t144*_t406 - _t654;
  const double _t761 = _t31*_t760;
  const double _t762 = _hc0[171]*_t34*_t45*_t9 - _t144*_t420 - _t144*_t422 - _t658;
  const double _t763 = _hc0[161]*_t368;
  const double _t765 = _t763*_t764;
  const double _t766 = _hc0[176]*_t34*_t45*_t9 - _t144*_t444 - _t144*_t446 - _t661;
  const double _t767 = _t117*_t647;
  const double _t768 = -_t767;
  const double _t769 = _hc0[281]*_t34*_t45*_t9 - _t144*_t431 - _t144*_t433 - _t665;
  const double _t770 = _t645 - _t69*_t766 - _t70*_t769 + _t768;
  const double _t772 = _hc0[142]*_t173 + _t751;
  const double _t773 = _hc0[137]*_t173 + _t754;
  const double _t774 = _t39*_t773;
  const double _t775 = -_hc0[136]*_t771 - _t103*_t772 + _t34*_t674 - _t681 - _t774*lb;
  const double _t776 = _t26*_t775;
  const double _t777 = _hc0[19]*_t771;
  const double _t778 = _hc0[28]*_t173;
  const double _t779 = _t719 + _t778;
  const double _t780 = _hc0[20]*_t173;
  const double _t781 = _t722 + _t780;
  const double _t782 = _t39*_t781;
  const double _t783 = -_t103*_t779 + _t34*_t677 - _t694 - _t777 - _t782*lb;
  const double _t784 = _t31*_t783;
  const double _t785 = _hc0[51]*_t173 + _t727;
  const double _t786 = _hc0[46]*_t173 + _t730;
  const double _t787 = _t39*_t786;
  const double _t788 = -_hc0[45]*_t771 - _t103*_t785 + _t34*_t675 - _t701 - _t787*lb;
  const double _t789 = _hc0[80]*_t771;
  const double _t790 = _hc0[86]*_t173 + _t743;
  const double _t791 = _t103*_t790;
  const double _t792 = _hc0[81]*_t173 + _t746;
  const double _t793 = _t39*_t792;
  const double _t794 = _t793*lb;
  const double _t795 = _t34*_t679 - _t708 - _t789 - _t791 - _t794;
  const double _t796 = _hc0[226]*_t173 + _t734;
  const double _t797 = _hc0[221]*_t173 + _t737;
  const double _t798 = _t39*_t797;
  const double _t799 = -_hc0[220]*_t771 - _t103*_t796 + _t34*_t680 - _t713 - _t798*lb;
  const double _t800 = _t631 - _t718;
  const double _t801 = _t673 - _t69*_t795 - _t70*_t799 + _t800;
  const double _t802 = _t34*_t757;
  const double _t803 = _t121*_t153;
  const double _t804 = _hc0[71]*_t570;
  const double _t805 = _hc0[37]*_t142;
  const double _t806 = _hc0[72]*_t145;
  const double _t807 = _t805 + _t806;
  const double _t808 = _t39*_t807;
  const double _t809 = _hc0[46]*_t142;
  const double _t810 = _hc0[81]*_t145;
  const double _t811 = _t809 + _t810;
  const double _t812 = -_t103*_t811 + _t34*_t755 - _t69*_t747 - _t70*_t738 - _t804 - _t808*lb;
  const double _t813 = _t39*_t812;
  const double _t814 = _hc0[80]*_t570;
  const double _t815 = _t39*_t811;
  const double _t816 = _hc0[86]*_t145;
  const double _t817 = _hc0[51]*_t142 + _t816;
  const double _t818 = -_t103*_t817 + _t34*_t752 - _t69*_t744 - _t70*_t735 - _t814 - _t815*lb;
  const double _t819 = _t134*_t187;
  const double _t820 = -_t103*_t818 + _t184*_t470 + _t802 + _t803 - _t813*lb + _t819*lb;
  const double _t821 = _t14*_t184;
  const double _t822 = _t138*_t187;
  const double _t823 = _t34*_t758;
  const double _t824 = _hc0[106]*_t164;
  const double _t825 = _hc0[246]*_t648;
  const double _t826 = _hc0[162]*_t34*_t45*_t9 - _hc0[71]*_t647 - _t144*_t503 - _t144*_t504 - _t824 - _t825;
  const double _t827 = _t39*_t826;
  const double _t828 = _hc0[111]*_t164;
  const double _t829 = _hc0[167]*_t34*_t45*_t9 - _hc0[251]*_t648 - _hc0[80]*_t647 - _t144*_t510 - _t144*_t511 - _t828;
  const double _t830 = _t144*_t501;
  const double _t831 = -_t103*_t829 + _t144*_t513 + _t144*_t515 + _t823 - _t827*lb + _t830;
  const double _t833 = _hc0[80]*_t144;
  const double _t835 = _hc0[71]*_t144;
  const double _t836 = _t34*_t775;
  const double _t837 = _t121*_t177;
  const double _t838 = _hc0[17]*_t173 + _t806;
  const double _t839 = _t39*_t838;
  const double _t840 = _hc0[26]*_t173 + _t810;
  const double _t841 = -_t103*_t840 - _t191*_t252 + _t34*_t773 - _t69*_t792 - _t70*_t797 - _t804 - _t839*lb;
  const double _t842 = _t39*_t841;
  const double _t843 = _t39*_t840;
  const double _t844 = _hc0[31]*_t173 + _t816;
  const double _t845 = -_hc0[25]*_t771 - _t103*_t844 + _t34*_t772 - _t69*_t790 - _t70*_t796 - _t814 - _t843*lb;
  const double _t847 = _t134*_t195;
  const double _t848 = -_t103*_t845 - _t130*_t771 + _t192*_t470 + _t51*_t846 + _t836 + _t837 - _t842*lb + _t847*lb;
  const double _t850 = _t138*_t195;
  const double _t851 = _t16*_t349 + _t249*_t286;
  const double _t853 = _t16*_t268 + _t16*_t269;
  const double _t854 = -_hc0[133]*_t852 - _hc0[149]*_t200 + _hc0[185]*_t16*_t26 - _t68 - _t853;
  const double _t855 = _t26*_t854;
  const double _t856 = _t16*_t336;
  const double _t857 = _t16*_t338 + _t16*_t339;
  const double _t858 = -_hc0[12]*_t852 + _hc0[133]*_t16*_t26 - _hc0[42]*_t200 - _t74 - _t857;
  const double _t859 = _t16*_t291 + _t16*_t292;
  const double _t860 = _hc0[149]*_t16*_t26 - _hc0[42]*_t852 - _hc0[58]*_t200 - _t80 - _t859;
  const double _t861 = _hc0[93]*_t200;
  const double _t862 = _hc0[77]*_t852;
  const double _t863 = _t16*_t315 + _t16*_t316;
  const double _t864 = _hc0[164]*_t16*_t26 - _t84 - _t861 - _t862 - _t863;
  const double _t865 = _hc0[39]*_t12;
  const double _t869 = _hc0[9]*_t868;
  const double _t871 = _t16*_t345 + _t16*_t346;
  const double _t872 = -_hc0[217]*_t852 - _hc0[233]*_t200 + _hc0[269]*_t16*_t26 - _t871 - _t93;
  const double _t873 = -_t208*_t858 - _t67*_t860 - _t69*_t864 - _t70*_t872 - _t79 + _t855 + _t856 + _t865*_t867 + _t869*_t870 + _t92;
  const double _t875 = _hc0[9]*_t874;
  const double _t876 = _hc0[214]*_t16;
  const double _t877 = _t249*_t456 + _t638*_t876;
  const double _t878 = _t17*_t540 + _t250*_t286;
  const double _t880 = _t17*_t464 + _t17*_t465;
  const double _t881 = -_hc0[131]*_t879 - _hc0[147]*_t206 + _hc0[183]*_t17*_t26 - _t880;
  const double _t882 = _t26*_t881;
  const double _t884 = _hc0[127]*_t883;
  const double _t885 = _hc0[10]*_t17;
  const double _t886 = _t17*_t487;
  const double _t887 = _t17*_t486 + _t886;
  const double _t888 = _hc0[131]*_t17*_t26 - _hc0[40]*_t206 - _t208*_t885 - _t887;
  const double _t889 = _t31*_t888;
  const double _t890 = _t17*_t474 + _t17*_t475;
  const double _t891 = _hc0[147]*_t17*_t26 - _hc0[40]*_t879 - _hc0[56]*_t206 - _t890;
  const double _t892 = _hc0[91]*_t206;
  const double _t893 = _hc0[75]*_t879;
  const double _t894 = _t17*_t505 + _t17*_t506;
  const double _t895 = _hc0[162]*_t17*_t26 - _t892 - _t893 - _t894;
  const double _t896 = _t17*_t518 + _t17*_t519;
  const double _t897 = -_hc0[215]*_t879 - _hc0[231]*_t206 + _hc0[267]*_t17*_t26 - _t896;
  const double _t898 = _hc0[36]*_t17;
  const double _t900 = _t207*_t899 + _t281*_t898 - _t67*_t891 - _t69*_t895 - _t70*_t897 + _t882 + _t884 - _t889*la;
  const double _t901 = _hc0[211]*_t17;
  const double _t902 = _t250*_t456 + _t638*_t901;
  const double _t903 = _hc0[133]*_t16*_t34 - _t16*_t395 - _t16*_t397 - _t857;
  const double _t904 = _hc0[149]*_t16*_t34 - _t16*_t400 - _t16*_t402 - _t859;
  const double _t905 = _hc0[269]*_t16*_t34 - _t16*_t408 - _t16*_t410 - _t871;
  const double _t906 = _t70*_t905;
  const double _t907 = _t16*_t404;
  const double _t908 = _t16*_t406;
  const double _t909 = _hc0[164]*_t16*_t34 - _t863 - _t907 - _t908;
  const double _t910 = _t69*_t909;
  const double _t911 = _hc0[185]*_t16*_t34 - _t16*_t391 - _t16*_t393 - _t853;
  const double _t913 = -_hc0[128]*_t912 - _hc0[137]*_t212 + _hc0[183]*_t17*_t34 - _t104 - _t880;
  const double _t914 = _t26*_t913;
  const double _t915 = _hc0[20]*_t212;
  const double _t916 = _hc0[7]*_t912;
  const double _t917 = _hc0[131]*_t17*_t34 - _t108 - _t887 - _t915 - _t916;
  const double _t918 = _t31*_t917;
  const double _t919 = _hc0[147]*_t17*_t34 - _hc0[37]*_t912 - _hc0[46]*_t212 - _t112 - _t890;
  const double _t920 = _hc0[127]*_t17;
  const double _t921 = _hc0[81]*_t212;
  const double _t922 = _hc0[72]*_t912;
  const double _t923 = _hc0[162]*_t17*_t34 - _t115 - _t894 - _t921 - _t922;
  const double _t924 = -_hc0[212]*_t912 - _hc0[221]*_t212 + _hc0[267]*_t17*_t34 - _t118 - _t896;
  const double _t925 = -_t69*_t923 - _t70*_t924 + _t878;
  const double _t926 = _t34*_t911;
  const double _t927 = _t16*_t482;
  const double _t928 = _hc0[131]*_t16*_t34 - _t16*_t484 - _t16*_t485 - _t16*_t486 - _t16*_t487;
  const double _t929 = _t39*_t928;
  const double _t930 = _hc0[139]*_t16*_t34 - _t16*_t491 - _t16*_t492 - _t16*_t493 - _t16*_t494;
  const double _t931 = -_t103*_t930 + _t16*_t496 + _t16*_t498 + _t926 + _t927 - _t929*lb;
  const double _t932 = _hc0[19]*_t16;
  const double _t933 = _hc0[6]*_t16;
  const double _t934 = _t34*_t913;
  const double _t935 = _t17*_t541;
  const double _t936 = _hc0[128]*_t17*_t34 - _hc0[17]*_t212 - _hc0[3]*_t912 - _t124 - _t17*_t543 - _t17*_t544;
  const double _t938 = _hc0[137]*_t17*_t34 - _hc0[17]*_t912 - _hc0[26]*_t212 - _t129 - _t17*_t532 - _t17*_t533;
  const double _t939 = _hc0[16]*_t14;
  const double _t943 = _hc0[2]*_t942;
  const double _t945 = -_t103*_t938 - _t128 + _t135 + _t934 + _t935 - _t936*_t937 + _t939*_t941 + _t943*_t944;
  const double _t947 = _hc0[2]*_t946;
  const double _t948 = -0.1e1 / 0.3e1*_hc0[70]*_t18*_t221;
  const double _t950 = _hc0[90]*_t949;
  const double _t953 = _hc0[105]*_t952;
  const double _t954 = (0.1e1 / 0.2e1)*_t13*_t42*_t602 + (0.1e1 / 0.2e1)*_t45*_t613*_t9 - _t950 - _t953;
  const double _t955 = _t148*_t45;
  const double _t956 = (0.4e1 / 0.3e1)*_t955;
  const double _t957 = _hc0[245]*_t952;
  const double _t958 = -_hc0[230]*_t949 + (0.1e1 / 0.2e1)*_t13*_t42*_t604 + (0.1e1 / 0.2e1)*_t45*_t616*_t9 - _t957;
  const double _t959 = _t69*_t954 + _t70*_t958 + _t948 + _t956;
  const double _t960 = _hc0[161]*_t952;
  const double _t961 = -_hc0[146]*_t949 + (0.1e1 / 0.2e1)*_t13*_t42*_t565 + (0.1e1 / 0.2e1)*_t45*_t574*_t9 - _t960;
  const double _t962 = _hc0[90]*_t952;
  const double _t963 = -_hc0[55]*_t949 + (0.1e1 / 0.2e1)*_t13*_t42*_t597 + (0.1e1 / 0.2e1)*_t45*_t602*_t9 - _t962;
  const double _t964 = _t157*_t42;
  const double _t965 = _hc0[74]*_t952;
  const double _t966 = -_hc0[39]*_t949 + (0.1e1 / 0.2e1)*_t13*_t42*_t582 + (0.1e1 / 0.2e1)*_t45*_t589*_t9 - _t965;
  const double _t967 = _t31*_t966;
  const double _t968 = -0.1e1 / 0.3e1*_hc0[35]*_t217*_t28 - _t26*_t961 + _t67*_t963 + (0.4e1 / 0.3e1)*_t964 + _t967*la;
  const double _t969 = _t142*_t156 + _t145*_t147 - _t220 + _t232;
  const double _t974 = -_hc0[105]*_t971 + _hc0[120]*_t973 + _t144*_t611;
  const double _t975 = -_hc0[245]*_t971 + _hc0[260]*_t973 + _t144*_t614;
  const double _t976 = -0.2e1 / 0.3e1*_hc0[70]*_t18*_t221;
  const double _t977 = _t956 + _t976;
  const double _t978 = _t226*_t970 + _t69*_t974 + _t70*_t975 + _t977;
  const double _t979 = (0.1e1 / 0.2e1)*_hc0[176];
  const double _t980 = -_hc0[161]*_t971 + _t144*_t572 + _t972*_t979;
  const double _t981 = _hc0[115]*_t973 - _hc0[90]*_t971 + _t144*_t600;
  const double _t982 = _hc0[108]*_t973;
  const double _t983 = -_hc0[74]*_t971 + _t144*_t587 + _t982;
  const double _t984 = _t31*_t983;
  const double _t985 = _t144*_t608 - _t26*_t980 + _t67*_t981 + _t984*la;
  const double _t986 = _t142*_t675 + _t145*_t679 - _t960;
  const double _t987 = _t142*_t697 + _t145*_t699 - _t962;
  const double _t988 = _t142*_t686 + _t145*_t691 - _t965;
  const double _t989 = _t31*_t988;
  const double _t990 = _t178*_t563 - _t26*_t986 + _t67*_t987 + _t989*la;
  const double _t991 = _t18*_t230;
  const double _t992 = _t142*_t699;
  const double _t993 = _t145*_t706 - _t953 + _t992;
  const double _t994 = _t142*_t700 + _t145*_t707 - _t957;
  const double _t995 = _t69*_t993 + _t70*_t994 + _t948 + (0.2e1 / 0.3e1)*_t955 + (0.2e1 / 0.3e1)*_t991;
  const double _t996 = _hc0[120]*_t45;
  const double _t999 = -0.1e1 / 0.6e1*_hc0[245]*_t167*_t221*_t3*_t4;
  const double _t1000 = _hc0[260]*_t169;
  const double _t1002 = -0.4e1 / 0.3e1*_hc0[70]*_t18*_t221;
  const double _t1003 = _t1002 + _t165*_t225;
  const double _t1004 = _t1000*_t1001 + _t1003 + _t996*_t998 + _t999;
  const double _t1005 = _hc0[161]*_t26;
  const double _t1006 = _t1005*_t951;
  const double _t1007 = -0.5e1 / 0.3e1*_hc0[74]*_t221*_t30*_t9*la - 0.4e1 / 0.3e1*_hc0[90]*_t12*_t221*_t28*_t9 + _t1006;
  const double _t1008 = -_hc0[176]*_t167*_t225*_t26 + _t1007 + _t320*_t972 + _t322*_t972;
  const double _t1009 = -_t223 + _t227;
  const double _t1010 = (0.4e1 / 0.3e1)*_t991;
  const double _t1011 = _t164*_t706;
  const double _t1012 = -0.1e1 / 0.12e2*_hc0[245]*_t167*_t221*_t3*_t4 + _t1010 + _t1011 + _t648*_t707 + _t976;
  const double _t1013 = -0.5e1 / 0.6e1*_hc0[74]*_t221*_t30*_t9*la - 0.2e1 / 0.3e1*_hc0[90]*_t12*_t221*_t28*_t9 + _t1005*_t971 + _t144*_t703 + _t144*_t705 - _t26*_t45*_t679*_t9;
  const double _t1014 = _t228 + _t231;
  const double _t1016 = -_hc0[136]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t50*_t772 + (0.1e1 / 0.2e1)*_t45*_t679*_t9 - _t960;
  const double _t1017 = -_hc0[45]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t50*_t785 + (0.1e1 / 0.2e1)*_t45*_t699*_t9 - _t962;
  const double _t1018 = _hc0[19]*_t1015;
  const double _t1019 = -_t1018 + (0.1e1 / 0.2e1)*_t15*_t50*_t779 + (0.1e1 / 0.2e1)*_t45*_t691*_t9 - _t965;
  const double _t1020 = _t1019*_t31;
  const double _t1021 = -_t1016*_t26 + _t1017*_t67 + _t1020*la;
  const double _t1022 = -_hc0[80]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t50*_t790 + (0.1e1 / 0.2e1)*_t45*_t706*_t9 - _t953;
  const double _t1023 = -_hc0[220]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t50*_t796 + (0.1e1 / 0.2e1)*_t45*_t707*_t9 - _t957;
  const double _t1024 = _t1010 + _t1022*_t69 + _t1023*_t70 + _t948;
  const double _t1025 = _t173*_t192 + _t233 - _t240;
  const double _t1026 = _hc0[80]*_t952;
  const double _t1027 = -_hc0[45]*_t949 - _t1026 + (0.1e1 / 0.2e1)*_t13*_t42*_t728 + (0.1e1 / 0.2e1)*_t45*_t744*_t9;
  const double _t1028 = _hc0[36]*_t949;
  const double _t1029 = _hc0[71]*_t952;
  const double _t1030 = -_t1028 - _t1029 + (0.1e1 / 0.2e1)*_t13*_t42*_t731 + (0.1e1 / 0.2e1)*_t45*_t747*_t9;
  const double _t1031 = _t1030*_t39;
  const double _t1032 = _t1027*_t103 + _t1031*lb - _t34*_t961;
  const double _t1033 = _hc0[111]*_t973 - _hc0[80]*_t971 + _t144*_t742;
  const double _t1034 = _hc0[106]*_t973;
  const double _t1035 = -_hc0[71]*_t971 + _t1034 + _t144*_t745;
  const double _t1036 = _t1035*_t39;
  const double _t1037 = _t103*_t1033 + _t1036*lb - _t34*_t980;
  const double _t1038 = -_t1026 + _t142*_t785 + _t145*_t790;
  const double _t1039 = -_t1029 + _t142*_t786 + _t145*_t792;
  const double _t1040 = _t1039*_t39;
  const double _t1041 = _t103*_t1038 + _t1040*lb + _t184*_t771 - _t34*_t986;
  const double _t1042 = _hc0[161]*_t34;
  const double _t1043 = _t1042*_t951;
  const double _t1044 = -0.5e1 / 0.3e1*_hc0[71]*_t221*_t38*_t9*lb - 0.4e1 / 0.3e1*_hc0[80]*_t14*_t221*_t36*_t9 + _t1043;
  const double _t1045 = -_hc0[176]*_t167*_t225*_t34 + _t1044 + _t444*_t972 + _t446*_t972;
  const double _t1046 = -0.5e1 / 0.6e1*_hc0[71]*_t221*_t38*_t9*lb - 0.2e1 / 0.3e1*_hc0[80]*_t14*_t221*_t36*_t9 + _t1042*_t971 + _t144*_t789 + _t144*_t791 + _t144*_t794 - _t34*_t45*_t679*_t9;
  const double _t1047 = -_hc0[25]*_t1015 - _t1026 + (0.1e1 / 0.2e1)*_t15*_t50*_t844 + (0.1e1 / 0.2e1)*_t45*_t790*_t9;
  const double _t1048 = _t193*_t50;
  const double _t1049 = -_hc0[16]*_t1015 - _t1029 + (0.1e1 / 0.2e1)*_t15*_t50*_t840 + (0.1e1 / 0.2e1)*_t45*_t792*_t9;
  const double _t1050 = _t1049*_t39;
  const double _t1051 = -0.1e1 / 0.3e1*_hc0[15]*_t237*_t36 - _t1016*_t34 + _t103*_t1047 + (0.4e1 / 0.3e1)*_t1048 + _t1050*lb;
  const double _t1053 = _hc0[93]*_t1052;
  const double _t1054 = _t16*_t588;
  const double _t1055 = _t1053 + _t1054;
  const double _t1056 = _t16*_t590;
  const double _t1057 = _hc0[233]*_t1052 + _t1056;
  const double _t1058 = _t249*_t570;
  const double _t1059 = _t1055*_t69 + _t1057*_t70 + _t1058;
  const double _t1060 = _t16*_t566;
  const double _t1061 = _hc0[149]*_t1052 + _t1060;
  const double _t1063 = _t16*_t581;
  const double _t1064 = _hc0[58]*_t1052 + _t1063;
  const double _t1065 = _t16*_t583;
  const double _t1066 = _hc0[42]*_t1052 + _t1065;
  const double _t1067 = -_t1061*_t26 + _t1062*_t241 + _t1064*_t67 + _t1066*_t208 + _t161;
  const double _t1068 = _t250*_t570;
  const double _t1069 = _t17*_t745;
  const double _t1070 = _t17*_t746;
  const double _t1071 = _t1069 + _t1070;
  const double _t1072 = _t17*_t737;
  const double _t1073 = _t1072 + _t17*_t736;
  const double _t1074 = _t1068 + _t1071*_t69 + _t1073*_t70;
  const double _t1075 = _t17*_t754;
  const double _t1076 = _t1075 + _t17*_t753;
  const double _t1077 = _t17*_t730;
  const double _t1078 = _t1077 + _t17*_t729;
  const double _t1079 = _t17*_t722;
  const double _t1080 = _t1079 + _t17*_t721;
  const double _t1081 = _t1080*_t31;
  const double _t1082 = -_t1076*_t26 + _t1078*_t67 + _t1081*la + _t563*_t898;
  const double _t1083 = _t144*_t249;
  const double _t1084 = _t16*_t652;
  const double _t1085 = _t249*_t647;
  const double _t1086 = _t1084 + _t1085 + _t16*_t653;
  const double _t1087 = -_hc0[164]*_t16*_t26*_t45*_t9 + _t144*_t84 + _t144*_t861 + _t144*_t862;
  const double _t1088 = _t144*_t250;
  const double _t1089 = _t17*_t824;
  const double _t1090 = _t250*_t647;
  const double _t1091 = _t1089 + _t1090 + _t17*_t825;
  const double _t1092 = -_hc0[162]*_t17*_t26*_t45*_t9 + _t144*_t892 + _t144*_t893;
  const double _t1093 = _t1054 + _t16*_t690;
  const double _t1094 = _t1056 + _t16*_t692;
  const double _t1095 = _t1058 + _t1093*_t69 + _t1094*_t70;
  const double _t1096 = _t1060 + _t16*_t676;
  const double _t1097 = _t1063 + _t16*_t685;
  const double _t1098 = _t1065 + _t16*_t687;
  const double _t1099 = -_t1096*_t26 + _t1097*_t67 + _t1098*_t208 + _t181;
  const double _t1101 = _hc0[81]*_t1100 + _t1070;
  const double _t1102 = _hc0[221]*_t1100 + _t1072;
  const double _t1103 = _t1068 + _t1101*_t69 + _t1102*_t70;
  const double _t1104 = _hc0[137]*_t1100 + _t1075;
  const double _t1105 = _hc0[46]*_t1100 + _t1077;
  const double _t1106 = _hc0[20]*_t1100;
  const double _t1107 = _t1079 + _t1106;
  const double _t1108 = _t1107*_t31;
  const double _t1109 = -_t1104*_t26 + _t1105*_t67 + _t1108*la;
  const double _t1110 = _t16*_t719;
  const double _t1111 = _hc0[48]*_t1052 + _t1110;
  const double _t1112 = _hc0[40]*_t1052;
  const double _t1113 = _t16*_t722;
  const double _t1114 = _t1112 + _t1113;
  const double _t1115 = _t1114*_t39;
  const double _t1116 = _t103*_t1111 - _t1061*_t34 + _t1115*lb;
  const double _t1117 = _t17*_t810;
  const double _t1118 = _t1117 + _t17*_t809;
  const double _t1119 = _t17*_t806;
  const double _t1120 = _t1119 + _t17*_t805;
  const double _t1121 = _t103*_t1118 - _t1076*_t34 + _t1120*_t937 + _t188;
  const double _t1122 = -_hc0[164]*_t16*_t34*_t45*_t9 + _t144*_t907 + _t144*_t908;
  const double _t1123 = -_hc0[162]*_t17*_t34*_t45*_t9 + _t115*_t144 + _t144*_t921 + _t144*_t922;
  const double _t1124 = _t1110 + _t16*_t778;
  const double _t1125 = _t1113 + _t16*_t780;
  const double _t1126 = _t1125*_t39;
  const double _t1127 = _t103*_t1124 - _t1096*_t34 + _t1126*lb + _t16*_t777;
  const double _t1129 = _hc0[26]*_t1100 + _t1117;
  const double _t1130 = _hc0[17]*_t1100 + _t1119;
  const double _t1131 = _t103*_t1129 - _t1104*_t34 + _t1128*_t252 + _t1130*_t937 + _t196;
  const double _t1132 = _t338*_t88 + _t339*_t88;
  const double _t1136 = _hc0[12]*_t1135;
  const double _t1137 = -_hc0[133]*_t26*_t88 + _hc0[42]*_t1134 + _t1136*_t203 + _t875;
  const double _t1139 = _t1138*_t486 + _t16*_t886;
  const double _t1140 = _hc0[40]*_t17;
  const double _t1141 = -_hc0[131]*_t16*_t17*_t26 + _t1140*_t200 + _t207*_t31 + _t852*_t885;
  const double _t1142 = _t131*_t543 + _t131*_t544;
  const double _t1144 = _hc0[7]*_t131;
  const double _t1145 = -_hc0[128]*_t131*_t26 + _hc0[37]*_t1143 + _t1144*_t208;
  const double _t1146 = -_hc0[133]*_t34*_t88 + _t395*_t88 + _t397*_t88;
  const double _t1147 = -_hc0[131]*_t16*_t17*_t34 + _t108*_t16 + _t16*_t915 + _t16*_t916;
  const double _t1151 = _hc0[3]*_t1150;
  const double _t1152 = -_hc0[128]*_t131*_t34 + _hc0[17]*_t1149 + _t1151*_t215 + _t947;
  const double _t1154 = _hc0[35]*_t1153;
  const double _t1157 = _hc0[70]*_t1156;
  const double _t1158 = _t1157*_t9;
  const double _t1159 = (0.3e1 / 0.8e1)*_t1158;
  const double _t1161 = _t147*_t971;
  const double _t1162 = -_t1161;
  const double _t1163 = _t1154*_t1155 + _t1159 - _t1160*_t156 + _t1162 + _t142*_t963 + _t145*_t954;
  const double _t1165 = _hc0[105]*_t1164;
  const double _t1166 = _t1165*_t167;
  const double _t1167 = (0.1e1 / 0.4e1)*_t1166;
  const double _t1168 = -0.3e1 / 0.4e1*_hc0[70]*_t1156*_t9;
  const double _t1169 = _t144*_t950;
  const double _t1170 = _t174*_t221;
  const double _t1171 = _t1170*_t9;
  const double _t1172 = _t1159 - 0.1e1 / 0.4e1*_t1171 + _t142*_t987 + _t145*_t993 - _t147*_t952 - _t178*_t949;
  const double _t1173 = _hc0[120]*_t221;
  const double _t1174 = _t1173*_t260;
  const double _t1175 = (0.3e1 / 0.2e1)*_t1158;
  const double _t1176 = -0.3e1 / 0.2e1*_t1166 + (0.1e1 / 0.2e1)*_t1174 + _t1175 - _t143*_t951 + _t611*_t972;
  const double _t1177 = (0.1e1 / 0.2e1)*_t1166;
  const double _t1178 = _hc0[90]*_t951;
  const double _t1180 = _t1178*_t1179;
  const double _t1181 = (0.1e1 / 0.2e1)*_t1171;
  const double _t1182 = _t1022*_t144;
  const double _t1183 = -_t1181;
  const double _t1184 = _t1159 + (0.1e1 / 0.2e1)*_t1182 + _t1183;
  const double _t1185 = _t1017*_t142 + _t1184;
  const double _t1186 = _t1165*_t235;
  const double _t1187 = _t1157*_t2;
  const double _t1188 = _t1170*_t2;
  const double _t1191 = _hc0[15]*_t1190;
  const double _t1193 = _t1047*_t173 + _t1184 - _t1189*_t192 + _t1191*_t1192;
  const double _t1195 = _hc0[39]*_t1194*_t217;
  const double _t1196 = _t249*_t952;
  const double _t1197 = _t1028*_t17;
  const double _t1198 = _t250*_t952;
  const double _t1199 = -_t249*_t971;
  const double _t1201 = _t1199 + _t1200*_t581 + _t16*_t982;
  const double _t1202 = -_t250*_t971;
  const double _t1203 = _t1034*_t17 + _t1069*_t144 + _t1202;
  const double _t1204 = _t1093*_t144;
  const double _t1205 = -_t1196;
  const double _t1206 = (0.1e1 / 0.2e1)*_t1204 + _t1205;
  const double _t1207 = _t1097*_t142 + _t1206;
  const double _t1208 = _t1101*_t144;
  const double _t1209 = -_t1198;
  const double _t1210 = (0.1e1 / 0.2e1)*_t1208 + _t1209;
  const double _t1211 = _t1105*_t142 + _t1210;
  const double _t1213 = _hc0[108]*_t16;
  const double _t1215 = _t1214*_t249;
  const double _t1216 = _hc0[106]*_t17;
  const double _t1217 = _t1214*_t250;
  const double _t1218 = _t1018*_t16;
  const double _t1220 = _hc0[16]*_t1219*_t237;
  const double _t1221 = _hc0[42]*_t42;
  const double _t1223 = _t583*_t88;
  const double _t1224 = _t1221*_t1222 + _t1223;
  const double _t1225 = _t1079*_t16;
  const double _t1226 = _t1112*_t17 + _t1225;
  const double _t1227 = _t131*_t806;
  const double _t1228 = _t1227 + _t131*_t805;
  const double _t1229 = _hc0[77]*_t88;
  const double _t1230 = _hc0[75]*_t17;
  const double _t1232 = _hc0[72]*_t131;
  const double _t1233 = _t1223 + _t687*_t88;
  const double _t1234 = _t1106*_t16 + _t1225;
  const double _t1235 = _hc0[17]*_t50;
  const double _t1237 = _t1227 + _t1235*_t1236;
  const double _t1238 = _hc0[12]*_t866;
  const double _t1239 = _t88*_t885;
  const double _t1240 = _t1144*_t16;
  const double _t1241 = _hc0[3]*_t940;
  const double d3F_dna3 = _t1*(_hc0[126]*_t263 + (0.56e2 / 0.9e1)*_t11*_t57*_t87 + (0.56e2 / 0.9e1)*_t12*_t82*_t88 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t95 + _t26*_t289 - _t310 - _t335 - _t353 - _t355 - _t359 - _t367 - _t373 + 0.2e1*_t65*_t72 + (0.80e2 / 0.9e1)*_t78*_t90*la) + _t27*_t380 - _t375*la - _t376*_t377 - _t378*_t379 + _t382*la - _t383*_t95 + _t386 + 0.3e1*_t66 + 0.3e1*_t73;
  const double d3F_dna2_dnb = _t1*(_t113*_t281 + _t117*_t286 + _t119*_t287 + _t286*_t87 + _t287*_t95 - _t370 - _t372 + _t388 + _t389*la + _t390 - _t414*la - _t427*_t67 - _t438*_t70 - _t449*_t69 + _t455 + _t64*_t72) - _t101*_t457 - _t117*_t456 + _t386 + _t462 + _t96;
  const double d3F_dna_dnb2 = _t1*(-_hc0[126]*_t262 - _hc0[126]*_t63 + 0.4e1*_t105*_t62*_t7 + _t26*_t472 - _t481*_t67 - _t500*la - _t526) + _t136 + _t462 + _t528;
  const double d3F_dnb3 = _t1*(-_t526 - _t553) + 0.3e1*_t122 + 0.3e1*_t123 + _t35*_t558 + _t528 - _t555*lb - _t556*_t557 + _t560*lb;
  const double d3F_dna2_dgaa = _t1*(_t156*_t281 + _t43*_t621 + _t579 + _t580 - _t595 - _t607 - _t619 - _t620 + _t622*la - _t629 + _t634 + _t635) + 0.2e1*_t153*_t26 - _t157*_t636 - _t29*_t43 - _t637*la - _t639;
  const double d3F_dna2_dgab = 0.2e1*_hc0[161]*_t26*_t45*_t9 + _t1*(_t645 + _t667) - _t461*_t668 - _t669*_t670 - _t672;
  const double d3F_dna2_dgbb = _t1*(_t634 + _t673 + _t715) + 0.2e1*_t177*_t26 - _t178*_t461 - _t716*la - _t717;
  const double d3F_dna_dnb_dgaa = _t1*((0.14e2 / 0.9e1)*_hc0[70]*_t45*_t57 + (0.28e2 / 0.9e1)*_t11*_t147*_t57 - _t113*_t563 + (0.2e1 / 0.9e1)*_t150*_t18*_t3*_t4 + 0.2e1*_t153*_t62*_t7 + _t26*_t757 - _t67*_t733 - _t718 - _t726*la - _t741 - _t750) - _t162 - _t189 - _t639;
  const double d3F_dna_dnb_dgab = _t1*(-_t67*_t762 + _t7*_t765 + _t759 - _t761*la + _t770) - _t172 - _t190 - _t672;
  const double d3F_dna_dnb_dgbb = _t1*(_t177*_t64 - _t67*_t788 + _t776 - _t784*la + _t801) - _t182 - _t197 - _t717;
  const double d3F_dnb2_dgaa = _t1*(_t635 - _t741 - _t750 + _t800 + _t820) - _t137*_t821 + 0.2e1*_t153*_t34 - _t639 - _t822*lb;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[161]*_t34*_t45*_t9 + _t1*(_t770 + _t831) - _t672 - _t832*_t833 - _t834*_t835;
  const double d3F_dnb2_dgbb = _t1*(_t801 + _t848) + 0.2e1*_t177*_t34 - _t193*_t849 - _t37*_t51 - _t717 - _t850*lb;
  const double d3F_dna2_dla = 0.2e1*_hc0[130]*_t16*_t26 - _hc0[39]*_t199*_t636 + _t1*(_t851 + _t873) - _t875*la - _t877 - _t99;
  const double d3F_dna2_dlb = 0.2e1*_hc0[127]*_t17*_t26 + _t1*(_t878 + _t900) - _t207*_t669 - _t461*_t898 - _t902;
  const double d3F_dna_dnb_dla = _t1*(0.2e1*_hc0[130]*_t16*_t62*_t7 + (0.2e1 / 0.9e1)*_hc0[214]*_t16*_t18*_t3*_t4 + (0.28e2 / 0.9e1)*_hc0[74]*_t11*_t16*_t57 - _t111 - _t208*_t903 + _t26*_t911 - _t67*_t904 - _t906 - _t910) - _t204 - _t210 - _t877;
  const double d3F_dna_dnb_dlb = _t1*(_t64*_t920 - _t67*_t919 + _t914 - _t918*la + _t925) - _t209 - _t216 - _t902;
  const double d3F_dnb2_dla = 0.2e1*_hc0[130]*_t16*_t34 + _t1*(_t851 - _t906 - _t910 + _t931) - _t832*_t932 - _t834*_t933 - _t877;
  const double d3F_dnb2_dlb = 0.2e1*_hc0[127]*_t17*_t34 - _hc0[16]*_t211*_t849 + _t1*(_t925 + _t945) - _t139 - _t902 - _t947*lb;
  const double d3F_dna_dgaa2 = _t1*(-_t959 - _t968) + _t969;
  const double d3F_dna_dgaa_dgab = _t1*(-_t978 - _t985) + _t229;
  const double d3F_dna_dgaa_dgbb = _t1*(-_t990 - _t995) + _t234;
  const double d3F_dna_dgab2 = _t1*(-_t1004 - _t1008) + _t1009;
  const double d3F_dna_dgab_dgbb = _t1*(-_t1012 - _t1013) + _t1014;
  const double d3F_dna_dgbb2 = _t1*(-_t1021 - _t1024) + _t1025;
  const double d3F_dnb_dgaa2 = _t1*(-_t1032 - _t959) + _t969;
  const double d3F_dnb_dgaa_dgab = _t1*(-_t1037 - _t978) + _t229;
  const double d3F_dnb_dgaa_dgbb = _t1*(-_t1041 - _t995) + _t234;
  const double d3F_dnb_dgab2 = _t1*(-_t1004 - _t1045) + _t1009;
  const double d3F_dnb_dgab_dgbb = _t1*(-_t1012 - _t1046) + _t1014;
  const double d3F_dnb_dgbb2 = _t1*(-_t1024 - _t1051) + _t1025;
  const double d3F_dna_dgaa_dla = _t1*(-_t1059 - _t1067) + _t245;
  const double d3F_dna_dgaa_dlb = _t1*(-_t1074 - _t1082) + _t247;
  const double d3F_dna_dgab_dla = _t1*(-_t1086 - _t1087) + _t1083;
  const double d3F_dna_dgab_dlb = _t1*(-_t1091 - _t1092) + _t1088;
  const double d3F_dna_dgbb_dla = _t1*(-_t1095 - _t1099) + _t251;
  const double d3F_dna_dgbb_dlb = _t1*(-_t1103 - _t1109) + _t255;
  const double d3F_dnb_dgaa_dla = _t1*(-_t1059 - _t1116) + _t245;
  const double d3F_dnb_dgaa_dlb = _t1*(-_t1074 - _t1121) + _t247;
  const double d3F_dnb_dgab_dla = _t1*(-_t1086 - _t1122) + _t1083;
  const double d3F_dnb_dgab_dlb = _t1*(-_t1091 - _t1123) + _t1088;
  const double d3F_dnb_dgbb_dla = _t1*(-_t1095 - _t1127) + _t251;
  const double d3F_dnb_dgbb_dlb = _t1*(-_t1103 - _t1131) + _t255;
  const double d3F_dna_dla2 = _t1*(-_t1132 - _t1137) + _t256;
  const double d3F_dna_dla_dlb = _t1*(-_t1139 - _t1141) + _t257;
  const double d3F_dna_dlb2 = _t1*(-_t1142 - _t1145) + _t258;
  const double d3F_dnb_dla2 = _t1*(-_t1132 - _t1146) + _t256;
  const double d3F_dnb_dla_dlb = _t1*(-_t1139 - _t1147) + _t257;
  const double d3F_dnb_dlb2 = _t1*(-_t1142 - _t1152) + _t258;
  const double d3F_dgaa3 = _t1*_t1163;
  const double d3F_dgaa2_dgab = _t1*(-_t1161 - _t1167 - _t1168 - _t1169 + (0.1e1 / 0.2e1)*_t13*_t42*_t981 + (0.1e1 / 0.2e1)*_t45*_t9*_t974);
  const double d3F_dgaa2_dgbb = _t1*_t1172;
  const double d3F_dgaa_dgab2 = _t1*_t1176;
  const double d3F_dgaa_dgab_dgbb = _t1*(-_t1168 - _t1177 - _t1180 - _t1181 + (0.1e1 / 0.2e1)*_t13*_t42*_t45*_t699*_t9 + (0.1e1 / 0.2e1)*_t167*_t225*_t706);
  const double d3F_dgaa_dgbb2 = _t1*_t1185;
  const double d3F_dgab3 = _t1173*_t62 - 0.3e1*_t1186 + 0.3e1*_t1187;
  const double d3F_dgab2_dgbb = (0.3e1 / 0.2e1)*_hc0[70]*_t1156*_t2 - _t1186 - _t1188 + _t225*_t235*_t706;
  const double d3F_dgab_dgbb2 = _t1022*_t248 + (0.3e1 / 0.4e1)*_t1187 - _t1188;
  const double d3F_dgbb3 = _t1*_t1193;
  const double d3F_dgaa2_dla = _t1*((0.1e1 / 0.2e1)*_t1055*_t45*_t9 + (0.1e1 / 0.2e1)*_t1064*_t13*_t42 - _t1195 - _t1196);
  const double d3F_dgaa2_dlb = _t1*((0.1e1 / 0.2e1)*_t1071*_t45*_t9 + (0.1e1 / 0.2e1)*_t1078*_t13*_t42 - _t1197 - _t1198);
  const double d3F_dgaa_dgab_dla = _t1*_t1201;
  const double d3F_dgaa_dgab_dlb = _t1*_t1203;
  const double d3F_dgaa_dgbb_dla = _t1*_t1207;
  const double d3F_dgaa_dgbb_dlb = _t1*_t1211;
  const double d3F_dgab2_dla = _t1212*_t1213 - _t1215;
  const double d3F_dgab2_dlb = _t1212*_t1216 - _t1217;
  const double d3F_dgab_dgbb_dla = _t1093*_t2*_t45 - 0.1e1 / 0.2e1*_t1215;
  const double d3F_dgab_dgbb_dlb = _t1101*_t2*_t45 - 0.1e1 / 0.2e1*_t1217;
  const double d3F_dgbb2_dla = _t1*((0.1e1 / 0.2e1)*_t1093*_t45*_t9 + (0.1e1 / 0.2e1)*_t1124*_t15*_t50 - _t1196 - _t1218);
  const double d3F_dgbb2_dlb = _t1*((0.1e1 / 0.2e1)*_t1101*_t45*_t9 + (0.1e1 / 0.2e1)*_t1129*_t15*_t50 - _t1198 - _t1220);
  const double d3F_dgaa_dla2 = _t1*_t1224;
  const double d3F_dgaa_dla_dlb = _t1*_t1226;
  const double d3F_dgaa_dlb2 = _t1*_t1228;
  const double d3F_dgab_dla2 = _t1229*_t248;
  const double d3F_dgab_dla_dlb = _t1230*_t1231;
  const double d3F_dgab_dlb2 = _t1232*_t248;
  const double d3F_dgbb_dla2 = _t1*_t1233;
  const double d3F_dgbb_dla_dlb = _t1*_t1234;
  const double d3F_dgbb_dlb2 = _t1*_t1237;
  const double d3F_dla3 = _t1*_t1238;
  const double d3F_dla2_dlb = _t1*_t1239;
  const double d3F_dla_dlb2 = _t1*_t1240;
  const double d3F_dlb3 = _t1*_t1241;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
#endif
#if _KMAX >= 4
  const double _t1242 = 0.24e2*_t260;
  const double _t1243 = 0.24e2*_t7*_t997;
  const double _t1304 = _t12*_t354;
  const double _t1305 = _t357*la;
  const double _t1310 = _t11*_t369;
  const double _t1312 = _t371*_t5;
  const double _t1315 = _t356*la;
  const double _t1451 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1455 = (0.16e2 / 0.3e1)*_t18;
  const double _t1457 = _t90*la;
  const double _t1458 = (0.2e1 / 0.3e1)*_t9;
  const double _t1463 = 0.12e2*_t260;
  const double _t1506 = 0.2e1*_t65;
  const double _t1572 = (0.56e2 / 0.9e1)*_t88;
  const double _t1573 = _t12*_t1572;
  const double _t1574 = (0.80e2 / 0.9e1)*_t90;
  const double _t1575 = _t1574*la;
  const double _t1576 = (0.28e2 / 0.27e2)*_t57;
  const double _t1578 = (0.56e2 / 0.9e1)*_t57;
  const double _t1579 = (0.4e1 / 0.9e1)*_t18;
  const double _t1582 = _t12*_t377;
  const double _t1583 = _t11*_t379;
  const double _t1584 = _t259*_t7;
  const double _t1585 = _t12*_t380;
  const double _t1586 = _t381*la;
  const double _t1591 = _t134*lb;
  const double _t1630 = _t458*_t7;
  const double _t1750 = _t14*_t549;
  const double _t1751 = _t551*lb;
  const double _t1753 = 0.18e2*_t261;
  const double _t1827 = _t550*lb;
  const double _t1891 = _t42*_t621;
  const double _t1897 = _t45*_t630;
  const double _t1997 = _t374*la;
  const double _t1998 = 0.2e1*_t28;
  const double _t1999 = 0.2e1*_t569;
  const double _t2002 = _t11*_t384;
  const double _t2003 = _t385*_t5;
  const double _t2017 = _t45*_t58;
  const double _t2018 = _t642*_t644;
  const double _t2053 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t2151 = _t29*_t42;
  const double _t2262 = _t368*_t7*_t764;
  const double _t2277 = (0.8e1 / 0.3e1)*_t569;
  const double _t2451 = _t50*_t846;
  const double _t2497 = _t554*lb;
  const double _t2498 = _t14*_t557;
  const double _t2499 = _t559*lb;
  const double _t2509 = _t14*_t558;
  const double _t2514 = 0.2e1*_t36;
  const double _t2524 = _t12*_t867;
  const double _t2525 = _t868*_t870;
  const double _t2558 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t2577 = _t17*_t281;
  const double _t2578 = _t17*_t899;
  const double _t2663 = _t17*_t64;
  const double _t2709 = _t14*_t941;
  const double _t2710 = _t942*_t944;
  const double _t2738 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2790 = _t18*_t221;
  const double _t2791 = (0.1e1 / 0.3e1)*_t2790;
  const double _t2804 = _t225*_t970;
  const double _t2830 = (0.2e1 / 0.3e1)*_t2790;
  const double _t2861 = _t45*_t998;
  const double _t2862 = _t1001*_t169;
  const double _t2891 = _t144*_t461;
  const double _t2892 = _t144*_t669;
  const double _t2894 = (0.1e1 / 0.3e1)*_t167*_t642;
  const double _t3003 = _t37*_t50;
  const double _t3047 = _t144*_t832;
  const double _t3048 = _t144*_t834;
  const double _t3053 = _t1062*_t42;
  const double _t3103 = _t17*_t563;
  const double _t3152 = _t199*_t636;
  const double _t3288 = _t1128*_t50;
  const double _t3323 = _t211*_t849;
  const double _t3331 = _t1135*_t203;
  const double _t3338 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3342 = _t17*_t31;
  const double _t3343 = _t17*_t200;
  const double _t3344 = _t17*_t852;
  const double _t3357 = _t131*_t208;
  const double _t3381 = _t1150*_t215;
  const double _t3390 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3391 = _t1153*_t1155;
  const double _t3392 = _t1156*_t9;
  const double _t3393 = (0.3e1 / 0.8e1)*_t3392;
  const double _t3411 = (0.3e1 / 0.4e1)*_t3392;
  const double _t3413 = _t1164*_t167;
  const double _t3414 = (0.1e1 / 0.4e1)*_t3413;
  const double _t3434 = (0.3e1 / 0.2e1)*_t3392;
  const double _t3435 = (0.3e1 / 0.2e1)*_t3413;
  const double _t3436 = _t221*_t260;
  const double _t3437 = (0.1e1 / 0.2e1)*_t3436;
  const double _t3447 = _t1179*_t951;
  const double _t3450 = (0.1e1 / 0.2e1)*_t3413;
  const double _t3479 = (0.5e1 / 0.2e1)*_t3392;
  const double _t3485 = (0.5e1 / 0.4e1)*_t3392;
  const double _t3488 = _t1190*_t1192;
  const double _t3512 = _t1194*_t217;
  const double _t3576 = _t1219*_t237;
  const double _t3592 = _t1222*_t42;
  const double _t3638 = _t1236*_t50;
  const double _t3655 = _t17*_t88;
  const double _t3663 = _t13*_t217;
  const double _t3664 = (0.3e1 / 0.4e1)*_t951;
  const double _t3678 = _t13*_t42;
  const double _t3684 = _t1164*_t235;
  const double _t3686 = _t1156*_t2;
  const double _t3699 = _t221*_t62;
  const double _t3701 = 0.3e1*_t3686;
  const double _t3705 = (0.3e1 / 0.4e1)*_t3686;
  const double _t1244 = _hc0[208]*_t69 + _hc0[293]*_t70;
  const double _t1245 = _hc0[199]*_t69;
  const double _t1246 = _hc0[289]*_t70;
  const double _t1247 = _t1245 + _t1246;
  const double _t1248 = -_hc0[187]*_t208 - _hc0[194]*_t67 + _hc0[205]*_t26 - _t1247;
  const double _t1249 = _hc0[201]*_t69 + _hc0[291]*_t70;
  const double _t1250 = -_hc0[194]*_t208 - _hc0[196]*_t67 + _hc0[207]*_t26 - _t1249;
  const double _t1251 = _hc0[201]*_t67;
  const double _t1252 = _hc0[199]*_t208;
  const double _t1253 = _hc0[202]*_t69 + _hc0[292]*_t70;
  const double _t1254 = _hc0[208]*_t26 - _t1251 - _t1252 - _t1253;
  const double _t1255 = _hc0[292]*_t69 + _hc0[321]*_t70;
  const double _t1256 = -_hc0[289]*_t208 - _hc0[291]*_t67 + _hc0[293]*_t26 - _t1255;
  const double _t1257 = _hc0[197]*_t286 + _hc0[287]*_t287;
  const double _t1258 = _hc0[173]*_t69;
  const double _t1259 = _hc0[278]*_t70;
  const double _t1260 = _t1258 + _t1259;
  const double _t1261 = -_hc0[151]*_t208 - _hc0[158]*_t67 + _hc0[194]*_t26 - _t1260;
  const double _t1262 = _hc0[175]*_t69 + _hc0[280]*_t70;
  const double _t1263 = -_hc0[158]*_t208 - _hc0[160]*_t67 + _hc0[196]*_t26 - _t1262;
  const double _t1264 = _hc0[175]*_t67;
  const double _t1265 = _hc0[173]*_t208;
  const double _t1266 = _hc0[180]*_t69 + _hc0[285]*_t70;
  const double _t1267 = _hc0[201]*_t26 - _t1264 - _t1265 - _t1266;
  const double _t1268 = _hc0[285]*_t69 + _hc0[319]*_t70;
  const double _t1269 = -_hc0[278]*_t208 - _hc0[280]*_t67 + _hc0[291]*_t26 - _t1268;
  const double _t1270 = _hc0[171]*_t286 + _hc0[276]*_t287;
  const double _t1271 = _hc0[149]*_t899 + _hc0[156]*_t281 + _hc0[192]*_t65 + _t1250*_t26 - _t1261*_t208 - _t1263*_t67 - _t1267*_t69 - _t1269*_t70 + _t1270;
  const double _t1272 = _hc0[197]*_t65;
  const double _t1273 = _hc0[173]*_t67;
  const double _t1274 = _hc0[166]*_t208;
  const double _t1275 = _hc0[178]*_t69;
  const double _t1276 = _hc0[283]*_t70;
  const double _t1277 = _t1275 + _t1276;
  const double _t1278 = _hc0[199]*_t26 - _t1273 - _t1274 - _t1277;
  const double _t1279 = _hc0[180]*_t67;
  const double _t1280 = _hc0[178]*_t208;
  const double _t1281 = _hc0[181]*_t69 + _hc0[286]*_t70;
  const double _t1282 = _hc0[202]*_t26 - _t1279 - _t1280 - _t1281;
  const double _t1283 = _hc0[171]*_t281;
  const double _t1284 = _hc0[164]*_t899;
  const double _t1285 = _hc0[285]*_t67;
  const double _t1286 = _hc0[283]*_t208;
  const double _t1287 = _hc0[286]*_t69 + _hc0[320]*_t70;
  const double _t1288 = _hc0[292]*_t26 - _t1285 - _t1286 - _t1287;
  const double _t1289 = _hc0[176]*_t286 + _hc0[281]*_t287;
  const double _t1290 = _t1254*_t26 - _t1267*_t67 + _t1272 - _t1278*_t208 - _t1282*_t69 + _t1283 + _t1284 - _t1288*_t70 + _t1289;
  const double _t1291 = _hc0[185]*_t65;
  const double _t1292 = _hc0[166]*_t69;
  const double _t1293 = _hc0[271]*_t70;
  const double _t1294 = _t1292 + _t1293;
  const double _t1295 = -_hc0[135]*_t208 - _hc0[151]*_t67 + _hc0[187]*_t26 - _t1294;
  const double _t1296 = _hc0[283]*_t69;
  const double _t1297 = _hc0[317]*_t70;
  const double _t1298 = _t1296 + _t1297;
  const double _t1299 = -_hc0[271]*_t208 - _hc0[278]*_t67 + _hc0[289]*_t26 - _t1298;
  const double _t1300 = _hc0[164]*_t286;
  const double _t1301 = _hc0[269]*_t287;
  const double _t1302 = _t1300 + _t1301;
  const double _t1303 = _hc0[133]*_t899 + _hc0[149]*_t281 + _t1248*_t26 - _t1261*_t67 - _t1278*_t69 + _t1291 - _t1295*_t208 - _t1299*_t70 + _t1302;
  const double _t1306 = _hc0[320]*_t69 + _hc0[328]*_t70;
  const double _t1307 = -_hc0[317]*_t208 - _hc0[319]*_t67 + _hc0[321]*_t26 - _t1306;
  const double _t1308 = _hc0[281]*_t286 + _hc0[315]*_t287;
  const double _t1309 = _hc0[269]*_t899 + _hc0[276]*_t281 + _hc0[287]*_t65 + _t1256*_t26 - _t1269*_t67 - _t1288*_t69 - _t1299*_t208 - _t1307*_t70 + _t1308;
  const double _t1311 = _hc0[161]*_t1310;
  const double _t1313 = _hc0[266]*_t1312;
  const double _t1314 = _t1311 + _t1313;
  const double _t1316 = _t368*_t378;
  const double _t1317 = _hc0[149]*_t65;
  const double _t1318 = _hc0[95]*_t69;
  const double _t1319 = _hc0[235]*_t70;
  const double _t1320 = _t1318 + _t1319;
  const double _t1321 = _hc0[151]*_t26 - _hc0[44]*_t208 - _hc0[60]*_t67 - _t1320;
  const double _t1322 = _hc0[102]*_t69;
  const double _t1323 = _hc0[242]*_t70;
  const double _t1324 = _t1322 + _t1323;
  const double _t1325 = _hc0[158]*_t26 - _hc0[60]*_t208 - _hc0[67]*_t67 - _t1324;
  const double _t1326 = _hc0[102]*_t67;
  const double _t1327 = _hc0[95]*_t208;
  const double _t1328 = _hc0[117]*_t69;
  const double _t1329 = _hc0[257]*_t70;
  const double _t1330 = _t1328 + _t1329;
  const double _t1331 = _hc0[173]*_t26 - _t1326 - _t1327 - _t1330;
  const double _t1332 = _hc0[257]*_t69;
  const double _t1333 = _hc0[306]*_t70;
  const double _t1334 = _t1332 + _t1333;
  const double _t1335 = -_hc0[235]*_t208 - _hc0[242]*_t67 + _hc0[278]*_t26 - _t1334;
  const double _t1336 = _hc0[93]*_t286;
  const double _t1337 = _hc0[233]*_t287;
  const double _t1338 = _t1336 + _t1337;
  const double _t1339 = _hc0[42]*_t899 + _hc0[58]*_t281 + _t1261*_t26 + _t1317 - _t1321*_t208 - _t1325*_t67 - _t1331*_t69 - _t1335*_t70 + _t1338;
  const double _t1340 = _hc0[164]*_t65;
  const double _t1341 = _hc0[95]*_t67;
  const double _t1342 = _hc0[79]*_t208;
  const double _t1343 = _hc0[110]*_t69;
  const double _t1344 = _hc0[250]*_t70;
  const double _t1345 = _t1343 + _t1344;
  const double _t1346 = _hc0[166]*_t26 - _t1341 - _t1342 - _t1345;
  const double _t1347 = _hc0[117]*_t67;
  const double _t1348 = _hc0[110]*_t208;
  const double _t1349 = _hc0[122]*_t69;
  const double _t1350 = _hc0[262]*_t70;
  const double _t1351 = _t1349 + _t1350;
  const double _t1352 = _hc0[178]*_t26 - _t1347 - _t1348 - _t1351;
  const double _t1353 = _hc0[93]*_t281;
  const double _t1354 = _hc0[77]*_t899;
  const double _t1355 = _hc0[257]*_t67;
  const double _t1356 = _hc0[250]*_t208;
  const double _t1357 = _hc0[262]*_t69;
  const double _t1358 = _hc0[311]*_t70;
  const double _t1359 = _t1357 + _t1358;
  const double _t1360 = _hc0[283]*_t26 - _t1355 - _t1356 - _t1359;
  const double _t1361 = _hc0[248]*_t287;
  const double _t1362 = _hc0[108]*_t286 + _t1361;
  const double _t1363 = _t1278*_t26 - _t1331*_t67 + _t1340 - _t1346*_t208 - _t1352*_t69 + _t1353 + _t1354 - _t1360*_t70 + _t1362;
  const double _t1364 = _hc0[133]*_t65;
  const double _t1365 = _hc0[79]*_t69;
  const double _t1366 = _hc0[219]*_t70;
  const double _t1367 = _t1365 + _t1366;
  const double _t1368 = _hc0[250]*_t69;
  const double _t1369 = _hc0[299]*_t70;
  const double _t1370 = _t1368 + _t1369;
  const double _t1371 = -_hc0[219]*_t208 - _hc0[235]*_t67 + _hc0[271]*_t26 - _t1370;
  const double _t1372 = _hc0[77]*_t286;
  const double _t1373 = _hc0[217]*_t287;
  const double _t1374 = _t1372 + _t1373;
  const double _t1375 = _hc0[269]*_t65;
  const double _t1376 = _hc0[311]*_t69;
  const double _t1377 = _hc0[324]*_t70;
  const double _t1378 = _t1376 + _t1377;
  const double _t1379 = -_hc0[299]*_t208 - _hc0[306]*_t67 + _hc0[317]*_t26 - _t1378;
  const double _t1380 = _hc0[248]*_t286;
  const double _t1381 = _hc0[297]*_t287;
  const double _t1382 = _t1380 + _t1381;
  const double _t1383 = _hc0[217]*_t899 + _hc0[233]*_t281 + _t1299*_t26 - _t1335*_t67 - _t1360*_t69 - _t1371*_t208 + _t1375 - _t1379*_t70 + _t1382;
  const double _t1384 = _hc0[74]*_t1310;
  const double _t1385 = _hc0[214]*_t1312;
  const double _t1386 = _t1384 + _t1385;
  const double _t1387 = _hc0[104]*_t69 + _hc0[244]*_t70;
  const double _t1388 = _hc0[104]*_t67;
  const double _t1389 = _hc0[102]*_t208;
  const double _t1390 = _hc0[119]*_t69 + _hc0[259]*_t70;
  const double _t1391 = _hc0[175]*_t26 - _t1388 - _t1389 - _t1390;
  const double _t1392 = _hc0[259]*_t69 + _hc0[308]*_t70;
  const double _t1393 = -_hc0[242]*_t208 - _hc0[244]*_t67 + _hc0[280]*_t26 - _t1392;
  const double _t1394 = _hc0[100]*_t286 + _hc0[240]*_t287;
  const double _t1395 = _hc0[171]*_t65;
  const double _t1396 = _hc0[119]*_t67;
  const double _t1397 = _hc0[117]*_t208;
  const double _t1398 = _hc0[124]*_t69 + _hc0[264]*_t70;
  const double _t1399 = _hc0[180]*_t26 - _t1396 - _t1397 - _t1398;
  const double _t1400 = _hc0[100]*_t281;
  const double _t1401 = _hc0[93]*_t899;
  const double _t1402 = _hc0[259]*_t67;
  const double _t1403 = _hc0[257]*_t208;
  const double _t1404 = _hc0[264]*_t69 + _hc0[313]*_t70;
  const double _t1405 = _hc0[285]*_t26 - _t1402 - _t1403 - _t1404;
  const double _t1406 = _hc0[115]*_t286 + _hc0[255]*_t287;
  const double _t1407 = _t1267*_t26 - _t1331*_t208 - _t1391*_t67 + _t1395 - _t1399*_t69 + _t1400 + _t1401 - _t1405*_t70 + _t1406;
  const double _t1408 = _hc0[313]*_t69 + _hc0[326]*_t70;
  const double _t1409 = -_hc0[306]*_t208 - _hc0[308]*_t67 + _hc0[319]*_t26 - _t1408;
  const double _t1410 = _hc0[255]*_t286 + _hc0[304]*_t287;
  const double _t1411 = _hc0[233]*_t899 + _hc0[240]*_t281 + _hc0[276]*_t65 + _t1269*_t26 - _t1335*_t208 - _t1393*_t67 - _t1405*_t69 - _t1409*_t70 + _t1410;
  const double _t1412 = _hc0[90]*_t1310;
  const double _t1413 = _hc0[230]*_t1312;
  const double _t1414 = _t1412 + _t1413;
  const double _t1415 = _hc0[176]*_t65;
  const double _t1416 = _hc0[124]*_t67;
  const double _t1417 = _hc0[122]*_t208;
  const double _t1418 = _hc0[125]*_t69 + _hc0[265]*_t70;
  const double _t1419 = _hc0[115]*_t281;
  const double _t1420 = _hc0[108]*_t899;
  const double _t1421 = _hc0[264]*_t67;
  const double _t1422 = _hc0[262]*_t208;
  const double _t1423 = _hc0[265]*_t69 + _hc0[314]*_t70;
  const double _t1424 = _hc0[286]*_t26 - _t1421 - _t1422 - _t1423;
  const double _t1425 = _hc0[120]*_t286 + _hc0[260]*_t287;
  const double _t1426 = _hc0[90]*_t1304;
  const double _t1427 = _hc0[74]*_t1305;
  const double _t1428 = _hc0[281]*_t65;
  const double _t1429 = _hc0[255]*_t281;
  const double _t1430 = _hc0[248]*_t899;
  const double _t1431 = _hc0[313]*_t67;
  const double _t1432 = _hc0[311]*_t208;
  const double _t1433 = _hc0[314]*_t69 + _hc0[327]*_t70;
  const double _t1434 = _hc0[320]*_t26 - _t1431 - _t1432 - _t1433;
  const double _t1435 = _hc0[260]*_t286 + _hc0[309]*_t287;
  const double _t1436 = _t1288*_t26 - _t1360*_t208 - _t1405*_t67 - _t1424*_t69 + _t1428 + _t1429 + _t1430 - _t1434*_t70 + _t1435;
  const double _t1437 = (0.280e3 / 0.27e2)*_hc0[105];
  const double _t1438 = _t11*_t1437*_t368;
  const double _t1439 = _hc0[245]*_t1312;
  const double _t1440 = _t1438 + _t1439;
  const double _t1441 = _t12*_t309;
  const double _t1442 = _t11*_t334;
  const double _t1443 = _t351*la;
  const double _t1444 = _t5*_t95;
  const double _t1445 = _hc0[327]*_t69 + _hc0[329]*_t70;
  const double _t1446 = _hc0[309]*_t286 + _hc0[322]*_t287;
  const double _t1447 = _hc0[245]*_t1310;
  const double _t1448 = _hc0[294]*_t1312;
  const double _t1449 = _t1447 + _t1448;
  const double _t1450 = _t366*_t5;
  const double _t1452 = (0.3640e4 / 0.81e2)*_t1451*_t56 + (0.140e3 / 0.81e2)*_t21*_t368;
  const double _t1453 = _hc0[126]*_t263;
  const double _t1454 = _t26*_t289;
  const double _t1456 = _t378*_t57;
  const double _t1459 = _t1444*_t18;
  const double _t1460 = (0.1120e4 / 0.27e2)*_t368*_t56;
  const double _t1461 = (0.56e2 / 0.27e2)*_t21*_t57;
  const double _t1462 = -_t1460 - _t1461;
  const double _t1464 = _hc0[190]*_t103;
  const double _t1465 = _hc0[186]*_t937;
  const double _t1466 = _hc0[205]*_t34 - _t1247 - _t1464 - _t1465;
  const double _t1467 = _hc0[141]*_t103;
  const double _t1468 = _hc0[134]*_t937;
  const double _t1469 = _hc0[187]*_t34 - _t1294 - _t1467 - _t1468;
  const double _t1470 = _hc0[154]*_t103;
  const double _t1471 = _hc0[150]*_t937;
  const double _t1472 = _hc0[194]*_t34 - _t1260 - _t1470 - _t1471;
  const double _t1473 = _hc0[169]*_t103;
  const double _t1474 = _hc0[165]*_t937;
  const double _t1475 = _hc0[199]*_t34 - _t1277 - _t1473 - _t1474;
  const double _t1476 = _hc0[274]*_t103;
  const double _t1477 = _hc0[270]*_t937;
  const double _t1478 = _hc0[289]*_t34 - _t1298 - _t1476 - _t1477;
  const double _t1479 = _t1302 - _t1475*_t69 - _t1478*_t70;
  const double _t1480 = _hc0[185]*_t64 + _t1466*_t26 - _t1469*_t208 - _t1472*_t67 + _t1479;
  const double _t1481 = -_hc0[193]*_t937 - _hc0[195]*_t103 + _hc0[207]*_t34 - _t1249;
  const double _t1482 = -_hc0[157]*_t937 - _hc0[159]*_t103 + _hc0[196]*_t34 - _t1262;
  const double _t1483 = _hc0[174]*_t103;
  const double _t1484 = _hc0[172]*_t937;
  const double _t1485 = _hc0[201]*_t34 - _t1266 - _t1483 - _t1484;
  const double _t1486 = -_hc0[277]*_t937 - _hc0[279]*_t103 + _hc0[291]*_t34 - _t1268;
  const double _t1487 = _t1270 - _t1485*_t69 - _t1486*_t70;
  const double _t1488 = _hc0[192]*_t64 - _t1472*_t208 + _t1481*_t26 - _t1482*_t67 + _t1487;
  const double _t1489 = -_hc0[288]*_t937 - _hc0[290]*_t103 + _hc0[293]*_t34 - _t1255;
  const double _t1490 = _hc0[284]*_t103;
  const double _t1491 = _hc0[282]*_t937;
  const double _t1492 = _hc0[292]*_t34 - _t1287 - _t1490 - _t1491;
  const double _t1493 = -_hc0[316]*_t937 - _hc0[318]*_t103 + _hc0[321]*_t34 - _t1306;
  const double _t1494 = _t1308 - _t1492*_t69 - _t1493*_t70;
  const double _t1495 = _hc0[287]*_t64 - _t1478*_t208 - _t1486*_t67 + _t1489*_t26 + _t1494;
  const double _t1496 = _hc0[200]*_t103;
  const double _t1497 = _hc0[198]*_t937;
  const double _t1498 = _hc0[208]*_t34 - _t1253 - _t1496 - _t1497;
  const double _t1499 = _hc0[179]*_t103;
  const double _t1500 = _hc0[177]*_t937;
  const double _t1501 = _hc0[202]*_t34 - _t1281 - _t1499 - _t1500;
  const double _t1502 = _t1289 - _t1492*_t70 - _t1501*_t69;
  const double _t1503 = _hc0[197]*_t64 - _t1475*_t208 - _t1485*_t67 + _t1498*_t26 + _t1502;
  const double _t1504 = -_hc0[204]*_t937 - _hc0[206]*_t103 + _hc0[209]*_t34 - _t1244;
  const double _t1505 = _t1257 - _t1489*_t70 - _t1498*_t69;
  const double _t1507 = _hc0[130]*_t387;
  const double _t1508 = _hc0[24]*_t103;
  const double _t1509 = _hc0[13]*_t937;
  const double _t1510 = _hc0[50]*_t103;
  const double _t1511 = _hc0[43]*_t937;
  const double _t1512 = _hc0[151]*_t34 - _t1320 - _t1510 - _t1511;
  const double _t1513 = _hc0[85]*_t103;
  const double _t1514 = _hc0[78]*_t937;
  const double _t1515 = _hc0[166]*_t34 - _t1345 - _t1513 - _t1514;
  const double _t1516 = _hc0[225]*_t103;
  const double _t1517 = _hc0[218]*_t937;
  const double _t1518 = _hc0[271]*_t34 - _t1370 - _t1516 - _t1517;
  const double _t1519 = _t1374 - _t1515*_t69 - _t1518*_t70;
  const double _t1520 = _hc0[63]*_t103;
  const double _t1521 = _hc0[59]*_t937;
  const double _t1522 = _hc0[158]*_t34 - _t1324 - _t1520 - _t1521;
  const double _t1523 = _hc0[98]*_t103;
  const double _t1524 = _hc0[94]*_t937;
  const double _t1525 = _hc0[173]*_t34 - _t1330 - _t1523 - _t1524;
  const double _t1526 = _hc0[238]*_t103;
  const double _t1527 = _hc0[234]*_t937;
  const double _t1528 = _hc0[278]*_t34 - _t1334 - _t1526 - _t1527;
  const double _t1529 = _t1338 - _t1525*_t69 - _t1528*_t70;
  const double _t1530 = _hc0[149]*_t64 + _t1472*_t26 - _t1512*_t208 - _t1522*_t67 + _t1529;
  const double _t1531 = _hc0[253]*_t103;
  const double _t1532 = _hc0[249]*_t937;
  const double _t1533 = _hc0[283]*_t34 - _t1359 - _t1531 - _t1532;
  const double _t1534 = _hc0[302]*_t103;
  const double _t1535 = _hc0[298]*_t937;
  const double _t1536 = _hc0[317]*_t34 - _t1378 - _t1534 - _t1535;
  const double _t1537 = _t1382 - _t1533*_t69 - _t1536*_t70;
  const double _t1538 = _hc0[269]*_t64 + _t1478*_t26 - _t1518*_t208 - _t1528*_t67 + _t1537;
  const double _t1539 = _hc0[113]*_t103;
  const double _t1540 = _hc0[109]*_t937;
  const double _t1541 = _hc0[178]*_t34 - _t1351 - _t1539 - _t1540;
  const double _t1542 = _t1362 - _t1533*_t70 - _t1541*_t69;
  const double _t1543 = _hc0[164]*_t64 + _t1475*_t26 - _t1515*_t208 - _t1525*_t67 + _t1542;
  const double _t1544 = _hc0[103]*_t103;
  const double _t1545 = _hc0[101]*_t937;
  const double _t1546 = _hc0[175]*_t34 - _t1390 - _t1544 - _t1545;
  const double _t1547 = -_hc0[241]*_t937 - _hc0[243]*_t103 + _hc0[280]*_t34 - _t1392;
  const double _t1548 = _t1394 - _t1546*_t69 - _t1547*_t70;
  const double _t1549 = _hc0[258]*_t103;
  const double _t1550 = _hc0[256]*_t937;
  const double _t1551 = _hc0[285]*_t34 - _t1404 - _t1549 - _t1550;
  const double _t1552 = -_hc0[305]*_t937 - _hc0[307]*_t103 + _hc0[319]*_t34 - _t1408;
  const double _t1553 = _t1410 - _t1551*_t69 - _t1552*_t70;
  const double _t1554 = _hc0[276]*_t64 + _t1486*_t26 - _t1528*_t208 - _t1547*_t67 + _t1553;
  const double _t1555 = _hc0[118]*_t103;
  const double _t1556 = _hc0[116]*_t937;
  const double _t1557 = _hc0[180]*_t34 - _t1398 - _t1555 - _t1556;
  const double _t1558 = _t1406 - _t1551*_t70 - _t1557*_t69;
  const double _t1559 = _hc0[171]*_t64 + _t1485*_t26 - _t1525*_t208 - _t1546*_t67 + _t1558;
  const double _t1560 = _hc0[161]*_t387;
  const double _t1561 = _hc0[263]*_t103;
  const double _t1562 = _hc0[261]*_t937;
  const double _t1563 = _hc0[286]*_t34 - _t1423 - _t1561 - _t1562;
  const double _t1564 = _hc0[312]*_t103;
  const double _t1565 = _hc0[310]*_t937;
  const double _t1566 = _hc0[320]*_t34 - _t1433 - _t1564 - _t1565;
  const double _t1567 = _t1435 - _t1563*_t69 - _t1566*_t70;
  const double _t1568 = _hc0[281]*_t64 + _t1492*_t26 - _t1533*_t208 - _t1551*_t67 + _t1567;
  const double _t1569 = _hc0[123]*_t103;
  const double _t1570 = _hc0[121]*_t937;
  const double _t1571 = _t1425 - _t1563*_t70 - _t69*(_hc0[181]*_t34 - _t1418 - _t1569 - _t1570);
  const double _t1577 = _t1446 - _t1566*_t69 - _t70*(-_hc0[323]*_t937 - _hc0[325]*_t103 + _hc0[328]*_t34 - _t1445);
  const double _t1580 = _t11*_t1578*_t449 + _t1579*_t438*_t5;
  const double _t1581 = _t413*la;
  const double _t1587 = _hc0[288]*_t70;
  const double _t1588 = _hc0[198]*_t69;
  const double _t1589 = -_hc0[184]*_t937 - _hc0[189]*_t103 + _hc0[204]*_t34 - _t1587 - _t1588;
  const double _t1590 = -_hc0[189]*_t937 - _hc0[191]*_t103 - _hc0[200]*_t69 + _hc0[206]*_t34 - _hc0[290]*_t70;
  const double _t1592 = _hc0[183]*_t1591 + _hc0[188]*_t470 + _hc0[203]*_t121 - _t103*_t1590 + _t1504*_t34 + _t1505 - _t1589*_t937;
  const double _t1593 = _hc0[277]*_t70;
  const double _t1594 = _hc0[172]*_t69;
  const double _t1595 = -_hc0[148]*_t937 - _hc0[153]*_t103 + _hc0[193]*_t34 - _t1593 - _t1594;
  const double _t1596 = -_hc0[153]*_t937 - _hc0[155]*_t103 - _hc0[174]*_t69 + _hc0[195]*_t34 - _hc0[279]*_t70;
  const double _t1597 = _hc0[147]*_t1591 + _hc0[152]*_t470 + _hc0[192]*_t121 - _t103*_t1596 + _t1481*_t34 + _t1487 - _t1595*_t937;
  const double _t1598 = _hc0[185]*_t121;
  const double _t1599 = _hc0[132]*_t937;
  const double _t1600 = _hc0[140]*_t103;
  const double _t1601 = _hc0[270]*_t70;
  const double _t1602 = _hc0[165]*_t69;
  const double _t1603 = _hc0[186]*_t34 - _t1599 - _t1600 - _t1601 - _t1602;
  const double _t1604 = _hc0[140]*_t937;
  const double _t1605 = _hc0[144]*_t103;
  const double _t1606 = _hc0[274]*_t70;
  const double _t1607 = _hc0[169]*_t69;
  const double _t1608 = _hc0[190]*_t34 - _t1604 - _t1605 - _t1606 - _t1607;
  const double _t1609 = _hc0[139]*_t470;
  const double _t1610 = _hc0[131]*_t1591;
  const double _t1611 = -_t103*_t1608 + _t1466*_t34 + _t1479 + _t1598 - _t1603*_t937 + _t1609 + _t1610;
  const double _t1612 = _hc0[197]*_t121;
  const double _t1613 = _hc0[163]*_t937;
  const double _t1614 = _hc0[168]*_t103;
  const double _t1615 = _hc0[282]*_t70;
  const double _t1616 = _hc0[177]*_t69;
  const double _t1617 = _hc0[198]*_t34 - _t1613 - _t1614 - _t1615 - _t1616;
  const double _t1618 = _hc0[168]*_t937;
  const double _t1619 = _hc0[170]*_t103;
  const double _t1620 = -_hc0[179]*_t69 + _hc0[200]*_t34 - _hc0[284]*_t70 - _t1618 - _t1619;
  const double _t1621 = _hc0[167]*_t470;
  const double _t1622 = _hc0[162]*_t1591;
  const double _t1623 = -_t103*_t1620 + _t1498*_t34 + _t1502 + _t1612 - _t1617*_t937 + _t1621 + _t1622;
  const double _t1624 = _hc0[316]*_t70;
  const double _t1625 = _hc0[282]*_t69;
  const double _t1626 = -_hc0[268]*_t937 - _hc0[273]*_t103 + _hc0[288]*_t34 - _t1624 - _t1625;
  const double _t1627 = -_hc0[273]*_t937 - _hc0[275]*_t103 - _hc0[284]*_t69 + _hc0[290]*_t34 - _hc0[318]*_t70;
  const double _t1628 = _hc0[267]*_t1591 + _hc0[272]*_t470 + _hc0[287]*_t121 - _t103*_t1627 + _t1489*_t34 + _t1494 - _t1626*_t937;
  const double _t1629 = -0.56e2 / 0.9e1*_t11*_t442*_t57 + _t1314 + _t1623*_t69 + _t1628*_t70 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t429;
  const double _t1631 = _t368*_t527;
  const double _t1632 = _hc0[130]*_t63;
  const double _t1633 = _hc0[130]*_t262;
  const double _t1634 = _hc0[149]*_t121;
  const double _t1635 = _hc0[41]*_t937;
  const double _t1636 = _hc0[49]*_t103;
  const double _t1637 = _hc0[234]*_t70;
  const double _t1638 = _hc0[94]*_t69;
  const double _t1639 = _hc0[49]*_t937;
  const double _t1640 = _hc0[53]*_t103;
  const double _t1641 = _hc0[238]*_t70;
  const double _t1642 = _hc0[98]*_t69;
  const double _t1643 = _hc0[48]*_t470;
  const double _t1644 = _hc0[40]*_t1591;
  const double _t1645 = -_t103*(_hc0[154]*_t34 - _t1639 - _t1640 - _t1641 - _t1642) + _t1472*_t34 + _t1529 + _t1634 + _t1643 + _t1644 - _t937*(_hc0[150]*_t34 - _t1635 - _t1636 - _t1637 - _t1638);
  const double _t1646 = _hc0[133]*_t121;
  const double _t1647 = _hc0[11]*_t937;
  const double _t1648 = _hc0[23]*_t103;
  const double _t1649 = _hc0[218]*_t70;
  const double _t1650 = _hc0[78]*_t69;
  const double _t1651 = _hc0[23]*_t937;
  const double _t1652 = _hc0[30]*_t103;
  const double _t1653 = _hc0[225]*_t70;
  const double _t1654 = _hc0[85]*_t69;
  const double _t1655 = _hc0[22]*_t470;
  const double _t1656 = _hc0[10]*_t1591;
  const double _t1657 = _hc0[164]*_t121;
  const double _t1658 = _hc0[76]*_t937;
  const double _t1659 = _hc0[84]*_t103;
  const double _t1660 = _hc0[249]*_t70;
  const double _t1661 = _hc0[109]*_t69;
  const double _t1662 = _hc0[165]*_t34 - _t1658 - _t1659 - _t1660 - _t1661;
  const double _t1663 = _hc0[84]*_t937;
  const double _t1664 = _hc0[88]*_t103;
  const double _t1665 = _hc0[253]*_t70;
  const double _t1666 = _hc0[113]*_t69;
  const double _t1667 = _hc0[169]*_t34 - _t1663 - _t1664 - _t1665 - _t1666;
  const double _t1668 = _hc0[83]*_t470;
  const double _t1669 = _hc0[75]*_t1591;
  const double _t1670 = -_t103*_t1667 + _t1475*_t34 + _t1542 + _t1657 - _t1662*_t937 + _t1668 + _t1669;
  const double _t1671 = _hc0[269]*_t121;
  const double _t1672 = _hc0[216]*_t937;
  const double _t1673 = _hc0[224]*_t103;
  const double _t1674 = _hc0[298]*_t70;
  const double _t1675 = _hc0[249]*_t69;
  const double _t1676 = _hc0[270]*_t34 - _t1672 - _t1673 - _t1674 - _t1675;
  const double _t1677 = _hc0[224]*_t937;
  const double _t1678 = _hc0[228]*_t103;
  const double _t1679 = _hc0[302]*_t70;
  const double _t1680 = _hc0[253]*_t69;
  const double _t1681 = _hc0[274]*_t34 - _t1677 - _t1678 - _t1679 - _t1680;
  const double _t1682 = _hc0[223]*_t470;
  const double _t1683 = _hc0[215]*_t1591;
  const double _t1684 = -_t103*_t1681 + _t1478*_t34 + _t1537 + _t1671 - _t1676*_t937 + _t1682 + _t1683;
  const double _t1685 = -0.56e2 / 0.9e1*_t11*_t407*_t57 + _t1386 + _t1670*_t69 + _t1684*_t70 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t411;
  const double _t1686 = _hc0[241]*_t70;
  const double _t1687 = _hc0[101]*_t69;
  const double _t1688 = _hc0[171]*_t121;
  const double _t1689 = _hc0[92]*_t937;
  const double _t1690 = _hc0[97]*_t103;
  const double _t1691 = _hc0[256]*_t70;
  const double _t1692 = _hc0[116]*_t69;
  const double _t1693 = _hc0[172]*_t34 - _t1689 - _t1690 - _t1691 - _t1692;
  const double _t1694 = _hc0[97]*_t937;
  const double _t1695 = _hc0[99]*_t103;
  const double _t1696 = -_hc0[118]*_t69 + _hc0[174]*_t34 - _hc0[258]*_t70 - _t1694 - _t1695;
  const double _t1697 = _hc0[96]*_t470;
  const double _t1698 = _hc0[91]*_t1591;
  const double _t1699 = -_t103*_t1696 + _t1485*_t34 + _t1558 + _t1688 - _t1693*_t937 + _t1697 + _t1698;
  const double _t1700 = _hc0[305]*_t70;
  const double _t1701 = _hc0[256]*_t69;
  const double _t1702 = -_hc0[232]*_t937 - _hc0[237]*_t103 + _hc0[277]*_t34 - _t1700 - _t1701;
  const double _t1703 = -_hc0[237]*_t937 - _hc0[239]*_t103 - _hc0[258]*_t69 + _hc0[279]*_t34 - _hc0[307]*_t70;
  const double _t1704 = _hc0[231]*_t1591 + _hc0[236]*_t470 + _hc0[276]*_t121 - _t103*_t1703 + _t1486*_t34 + _t1553 - _t1702*_t937;
  const double _t1705 = -0.56e2 / 0.9e1*_t11*_t423*_t57 + _t1414 + _t1699*_t69 + _t1704*_t70 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t425;
  const double _t1706 = _hc0[176]*_t121;
  const double _t1707 = _hc0[107]*_t937;
  const double _t1708 = _hc0[112]*_t103;
  const double _t1709 = _hc0[261]*_t70;
  const double _t1710 = _hc0[121]*_t69;
  const double _t1711 = _hc0[177]*_t34 - _t1707 - _t1708 - _t1709 - _t1710;
  const double _t1712 = _hc0[112]*_t937;
  const double _t1713 = _hc0[114]*_t103;
  const double _t1714 = -_hc0[123]*_t69 + _hc0[179]*_t34 - _hc0[263]*_t70 - _t1712 - _t1713;
  const double _t1715 = _hc0[111]*_t470;
  const double _t1716 = _hc0[106]*_t1591;
  const double _t1717 = _hc0[281]*_t121;
  const double _t1718 = _hc0[247]*_t937;
  const double _t1719 = _hc0[252]*_t103;
  const double _t1720 = _hc0[310]*_t70;
  const double _t1721 = _hc0[261]*_t69;
  const double _t1722 = _hc0[282]*_t34 - _t1718 - _t1719 - _t1720 - _t1721;
  const double _t1723 = _hc0[252]*_t937;
  const double _t1724 = _hc0[254]*_t103;
  const double _t1725 = -_hc0[263]*_t69 + _hc0[284]*_t34 - _hc0[312]*_t70 - _t1723 - _t1724;
  const double _t1726 = _hc0[251]*_t470;
  const double _t1727 = _hc0[246]*_t1591;
  const double _t1728 = -_t103*_t1725 + _t1492*_t34 + _t1567 + _t1717 - _t1722*_t937 + _t1726 + _t1727;
  const double _t1729 = -0.56e2 / 0.9e1*_t11*_t447*_t57 + _t1440 + _t1728*_t70 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t434 + _t69*(-_t103*_t1714 + _t1501*_t34 + _t1571 + _t1706 - _t1711*_t937 + _t1715 + _t1716);
  const double _t1730 = _hc0[323]*_t70;
  const double _t1731 = _hc0[310]*_t69;
  const double _t1732 = -_hc0[296]*_t937 - _hc0[301]*_t103 + _hc0[316]*_t34 - _t1730 - _t1731;
  const double _t1733 = -_hc0[301]*_t937 - _hc0[303]*_t103 - _hc0[312]*_t69 + _hc0[318]*_t34 - _hc0[325]*_t70;
  const double _t1734 = -0.56e2 / 0.9e1*_t11*_t434*_t57 + _t1449 + _t1728*_t69 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t436 + _t70*(_hc0[295]*_t1591 + _hc0[300]*_t470 + _hc0[315]*_t121 - _t103*_t1733 + _t1493*_t34 + _t1577 - _t1732*_t937);
  const double _t1735 = _hc0[126]*_t1243 + _t1452;
  const double _t1736 = _hc0[126]*_t1463;
  const double _t1737 = _t499*la;
  const double _t1738 = _hc0[273]*_t70;
  const double _t1739 = _hc0[168]*_t69;
  const double _t1740 = -_hc0[138]*_t937 - _hc0[143]*_t103 + _hc0[189]*_t34 - _t1738 - _t1739;
  const double _t1741 = -_hc0[143]*_t937 - _hc0[145]*_t103 - _hc0[170]*_t69 + _hc0[191]*_t34 - _hc0[275]*_t70;
  const double _t1742 = _hc0[137]*_t1591 + _hc0[142]*_t470 + _hc0[167]*_t286 + _hc0[188]*_t121 + _hc0[272]*_t287 - _t103*_t1741 + _t1590*_t34 - _t1620*_t69 - _t1627*_t70 - _t1740*_t937;
  const double _t1743 = _hc0[267]*_t287;
  const double _t1744 = _hc0[162]*_t286;
  const double _t1745 = _hc0[183]*_t121;
  const double _t1746 = _hc0[268]*_t70;
  const double _t1747 = _hc0[163]*_t69;
  const double _t1748 = -_hc0[129]*_t937 - _hc0[138]*_t103 + _hc0[184]*_t34 - _t1746 - _t1747;
  const double _t1749 = _hc0[128]*_t1591 + _hc0[137]*_t470 - _t103*_t1740 + _t1589*_t34 - _t1617*_t69 - _t1626*_t70 + _t1743 + _t1744 + _t1745 - _t1748*_t937;
  const double _t1752 = -_hc0[127]*_t1751 - _hc0[136]*_t1750 + _hc0[182]*_t529 - _t103*_t1742 + 0.2e1*_t121*_t451 + (0.56e2 / 0.9e1)*_t131*_t14*_t469 + (0.80e2 / 0.9e1)*_t133*_t466*lb + _t1592*_t34 - _t1629 - _t1749*_t937;
  const double _t1754 = _hc0[20]*_t1591;
  const double _t1755 = _hc0[28]*_t470;
  const double _t1756 = _hc0[223]*_t287;
  const double _t1757 = _hc0[83]*_t286;
  const double _t1758 = _hc0[139]*_t121;
  const double _t1759 = _hc0[21]*_t937;
  const double _t1760 = _hc0[29]*_t103;
  const double _t1761 = _hc0[224]*_t70;
  const double _t1762 = _hc0[84]*_t69;
  const double _t1763 = _hc0[140]*_t34 - _t1759 - _t1760 - _t1761 - _t1762;
  const double _t1764 = _hc0[29]*_t937;
  const double _t1765 = _hc0[33]*_t103;
  const double _t1766 = _hc0[228]*_t70;
  const double _t1767 = _hc0[88]*_t69;
  const double _t1768 = _hc0[7]*_t1591;
  const double _t1769 = _hc0[20]*_t470;
  const double _t1770 = _hc0[215]*_t287;
  const double _t1771 = _hc0[75]*_t286;
  const double _t1772 = _hc0[131]*_t121;
  const double _t1773 = _hc0[8]*_t937;
  const double _t1774 = _hc0[21]*_t103;
  const double _t1775 = _hc0[216]*_t70;
  const double _t1776 = _hc0[76]*_t69;
  const double _t1777 = _hc0[19]*_t1750;
  const double _t1778 = _hc0[6]*_t1751;
  const double _t1779 = _hc0[237]*_t70;
  const double _t1780 = _hc0[97]*_t69;
  const double _t1781 = _hc0[153]*_t34 - _hc0[47]*_t937 - _hc0[52]*_t103 - _t1779 - _t1780;
  const double _t1782 = _hc0[231]*_t287;
  const double _t1783 = _hc0[91]*_t286;
  const double _t1784 = _hc0[147]*_t121;
  const double _t1785 = _hc0[232]*_t70;
  const double _t1786 = _hc0[92]*_t69;
  const double _t1787 = _hc0[81]*_t1591;
  const double _t1788 = _hc0[86]*_t470;
  const double _t1789 = _hc0[167]*_t121;
  const double _t1790 = _hc0[82]*_t937;
  const double _t1791 = _hc0[87]*_t103;
  const double _t1792 = _hc0[252]*_t70;
  const double _t1793 = _hc0[112]*_t69;
  const double _t1794 = _hc0[168]*_t34 - _t1790 - _t1791 - _t1792 - _t1793;
  const double _t1795 = _hc0[87]*_t937;
  const double _t1796 = _hc0[89]*_t103;
  const double _t1797 = -_hc0[114]*_t69 + _hc0[170]*_t34 - _hc0[254]*_t70 - _t1795 - _t1796;
  const double _t1798 = _hc0[111]*_t286 + _hc0[251]*_t287 - _t103*_t1797 + _t1620*_t34 - _t1714*_t69 - _t1725*_t70 + _t1787 + _t1788 + _t1789 - _t1794*_t937;
  const double _t1799 = _hc0[72]*_t1591;
  const double _t1800 = _hc0[81]*_t470;
  const double _t1801 = _hc0[246]*_t287;
  const double _t1802 = _hc0[162]*_t121;
  const double _t1803 = _hc0[73]*_t937;
  const double _t1804 = _hc0[82]*_t103;
  const double _t1805 = _hc0[247]*_t70;
  const double _t1806 = _hc0[107]*_t69;
  const double _t1807 = _hc0[163]*_t34 - _t1803 - _t1804 - _t1805 - _t1806;
  const double _t1808 = _hc0[106]*_t286 - _t103*_t1794 + _t1617*_t34 - _t1711*_t69 - _t1722*_t70 + _t1799 + _t1800 + _t1801 + _t1802 - _t1807*_t937;
  const double _t1809 = _hc0[80]*_t1750;
  const double _t1810 = _hc0[71]*_t1751;
  const double _t1811 = _t11*_t516;
  const double _t1812 = _hc0[301]*_t70;
  const double _t1813 = _hc0[252]*_t69;
  const double _t1814 = -_hc0[222]*_t937 - _hc0[227]*_t103 + _hc0[273]*_t34 - _t1812 - _t1813;
  const double _t1815 = -_hc0[227]*_t937 - _hc0[229]*_t103 - _hc0[254]*_t69 + _hc0[275]*_t34 - _hc0[303]*_t70;
  const double _t1816 = _hc0[221]*_t1591 + _hc0[226]*_t470 + _hc0[251]*_t286 + _hc0[272]*_t121 + _hc0[300]*_t287 - _t103*_t1815 + _t1627*_t34 - _t1725*_t69 - _t1733*_t70 - _t1814*_t937;
  const double _t1817 = _hc0[295]*_t287;
  const double _t1818 = _hc0[246]*_t286;
  const double _t1819 = _hc0[267]*_t121;
  const double _t1820 = _hc0[296]*_t70;
  const double _t1821 = _hc0[247]*_t69;
  const double _t1822 = -_hc0[213]*_t937 - _hc0[222]*_t103 + _hc0[268]*_t34 - _t1820 - _t1821;
  const double _t1823 = _hc0[212]*_t1591 + _hc0[221]*_t470 - _t103*_t1814 + _t1626*_t34 - _t1722*_t69 - _t1732*_t70 + _t1817 + _t1818 + _t1819 - _t1822*_t937;
  const double _t1824 = _t5*_t525;
  const double _t1825 = -0.280e3 / 0.9e1*_t1631 + _t1811*_t384 + _t1824*_t385 - _t457*_t630 - _t69*(_hc0[161]*_t529 - _t103*_t1798 + 0.2e1*_t121*_t442 + (0.56e2 / 0.9e1)*_t131*_t14*_t512 + (0.80e2 / 0.9e1)*_t133*_t507*lb + _t1623*_t34 - _t1729 - _t1808*_t937 - _t1809 - _t1810) - _t70*(-_hc0[211]*_t1751 - _hc0[220]*_t1750 + _hc0[266]*_t529 - _t103*_t1816 + 0.2e1*_t121*_t429 + (0.56e2 / 0.9e1)*_t131*_t14*_t523 + (0.80e2 / 0.9e1)*_t133*_t520*lb + _t1628*_t34 - _t1734 - _t1823*_t937);
  const double _t1826 = -0.224e3 / 0.9e1*_t11*_t117*_t57 - 0.16e2 / 0.9e1*_t119*_t18*_t3*_t4 + _t1455*_t1811 + _t1458*_t1824 + _t1460 + _t1461;
  const double _t1828 = _hc0[211]*_t1312;
  const double _t1829 = _hc0[212]*_t287;
  const double _t1830 = _hc0[72]*_t286;
  const double _t1831 = _hc0[128]*_t121;
  const double _t1832 = _hc0[213]*_t70;
  const double _t1833 = _hc0[73]*_t69;
  const double _t1834 = _hc0[222]*_t70;
  const double _t1835 = _hc0[82]*_t69;
  const double _t1836 = _hc0[138]*_t34 - _hc0[18]*_t937 - _hc0[27]*_t103 - _t1834 - _t1835;
  const double _t1837 = _hc0[221]*_t287;
  const double _t1838 = _hc0[81]*_t286;
  const double _t1839 = _hc0[137]*_t121;
  const double _t1840 = _hc0[227]*_t70;
  const double _t1841 = _hc0[87]*_t69;
  const double _t1842 = _hc0[143]*_t34 - _hc0[27]*_t937 - _hc0[32]*_t103 - _t1840 - _t1841;
  const double _t1843 = _hc0[17]*_t1591 + _hc0[26]*_t470 - _t103*_t1842 + _t1740*_t34 - _t1794*_t69 - _t1814*_t70 - _t1836*_t937 + _t1837 + _t1838 + _t1839;
  const double _t1844 = _t14*_t538;
  const double _t1845 = _t547*lb;
  const double _t1846 = _hc0[208]*_t145;
  const double _t1847 = _hc0[207]*_t142 + _t1846;
  const double _t1848 = _hc0[201]*_t145;
  const double _t1849 = _hc0[196]*_t142 + _t1848;
  const double _t1850 = _hc0[199]*_t145;
  const double _t1851 = _hc0[194]*_t142 + _t1850;
  const double _t1852 = _hc0[197]*_t570;
  const double _t1853 = _hc0[201]*_t142;
  const double _t1854 = _hc0[202]*_t145;
  const double _t1855 = _t1853 + _t1854;
  const double _t1856 = _hc0[292]*_t145;
  const double _t1857 = _hc0[291]*_t142 + _t1856;
  const double _t1858 = _t1852 + _t1855*_t69 + _t1857*_t70;
  const double _t1859 = _hc0[173]*_t145;
  const double _t1860 = _hc0[158]*_t142 + _t1859;
  const double _t1861 = _hc0[166]*_t145;
  const double _t1862 = _hc0[151]*_t142 + _t1861;
  const double _t1863 = _hc0[164]*_t570;
  const double _t1864 = _hc0[173]*_t142;
  const double _t1865 = _hc0[178]*_t145;
  const double _t1866 = _t1864 + _t1865;
  const double _t1867 = _hc0[283]*_t145;
  const double _t1868 = _hc0[278]*_t142 + _t1867;
  const double _t1869 = _t1863 + _t1866*_t69 + _t1868*_t70;
  const double _t1870 = -_hc0[149]*_t563 + _t1851*_t26 - _t1860*_t67 - _t1862*_t208 - _t1869;
  const double _t1871 = _hc0[175]*_t145;
  const double _t1872 = _hc0[160]*_t142 + _t1871;
  const double _t1873 = _hc0[171]*_t570;
  const double _t1874 = _hc0[175]*_t142;
  const double _t1875 = _hc0[180]*_t145;
  const double _t1876 = _t1874 + _t1875;
  const double _t1877 = _hc0[285]*_t145;
  const double _t1878 = _hc0[280]*_t142 + _t1877;
  const double _t1879 = _t1873 + _t1876*_t69 + _t1878*_t70;
  const double _t1880 = -_hc0[156]*_t563 + _t1849*_t26 - _t1860*_t208 - _t1872*_t67 - _t1879;
  const double _t1881 = _hc0[171]*_t563;
  const double _t1882 = _hc0[176]*_t570;
  const double _t1883 = _hc0[180]*_t142;
  const double _t1884 = _hc0[181]*_t145;
  const double _t1885 = _t1883 + _t1884;
  const double _t1886 = _hc0[285]*_t142;
  const double _t1887 = _hc0[286]*_t145;
  const double _t1888 = _t1886 + _t1887;
  const double _t1889 = _t1882 + _t1885*_t69 + _t1888*_t70;
  const double _t1890 = _t1855*_t26 - _t1866*_t208 - _t1876*_t67 - _t1881 - _t1889;
  const double _t1892 = _hc0[281]*_t570;
  const double _t1893 = _hc0[320]*_t145;
  const double _t1894 = _hc0[319]*_t142 + _t1893;
  const double _t1895 = _t1888*_t69 + _t1892 + _t1894*_t70;
  const double _t1896 = -_hc0[276]*_t563 + _t1857*_t26 - _t1868*_t208 - _t1878*_t67 - _t1895;
  const double _t1898 = _hc0[161]*_t1897;
  const double _t1899 = _t1898 - _t280*_t570;
  const double _t1900 = _t286*_t574 + _t287*_t576;
  const double _t1901 = _hc0[102]*_t145;
  const double _t1902 = _hc0[67]*_t142 + _t1901;
  const double _t1903 = _hc0[95]*_t145;
  const double _t1904 = _hc0[60]*_t142 + _t1903;
  const double _t1905 = _hc0[93]*_t570;
  const double _t1906 = _hc0[102]*_t142;
  const double _t1907 = _hc0[117]*_t145;
  const double _t1908 = _t1906 + _t1907;
  const double _t1909 = _hc0[257]*_t145;
  const double _t1910 = _hc0[242]*_t142 + _t1909;
  const double _t1911 = _t1905 + _t1908*_t69 + _t1910*_t70;
  const double _t1912 = -_hc0[58]*_t563 + _t1860*_t26 - _t1902*_t67 - _t1904*_t208 - _t1911;
  const double _t1913 = _hc0[104]*_t145;
  const double _t1914 = _hc0[69]*_t142 + _t1913;
  const double _t1915 = _hc0[100]*_t570;
  const double _t1916 = _hc0[104]*_t142;
  const double _t1917 = _hc0[119]*_t145;
  const double _t1918 = _t1916 + _t1917;
  const double _t1919 = _hc0[259]*_t145;
  const double _t1920 = _hc0[244]*_t142 + _t1919;
  const double _t1921 = _t1915 + _t1918*_t69 + _t1920*_t70;
  const double _t1922 = _hc0[100]*_t563;
  const double _t1923 = _hc0[115]*_t570;
  const double _t1924 = _hc0[119]*_t142;
  const double _t1925 = _hc0[124]*_t145;
  const double _t1926 = _t1924 + _t1925;
  const double _t1927 = _hc0[259]*_t142;
  const double _t1928 = _hc0[264]*_t145;
  const double _t1929 = _t1927 + _t1928;
  const double _t1930 = _t1923 + _t1926*_t69 + _t1929*_t70;
  const double _t1931 = _t1876*_t26 - _t1908*_t208 - _t1918*_t67 - _t1922 - _t1930;
  const double _t1932 = _hc0[255]*_t570;
  const double _t1933 = _hc0[313]*_t145;
  const double _t1934 = _hc0[308]*_t142 + _t1933;
  const double _t1935 = _t1929*_t69 + _t1932 + _t1934*_t70;
  const double _t1936 = -_hc0[240]*_t563 + _t1878*_t26 - _t1910*_t208 - _t1920*_t67 - _t1935;
  const double _t1937 = _hc0[90]*_t1897;
  const double _t1938 = _t1937 - _t303*_t570;
  const double _t1939 = _t286*_t602 + _t287*_t604;
  const double _t1940 = _hc0[93]*_t563;
  const double _t1941 = _hc0[95]*_t142;
  const double _t1942 = _hc0[110]*_t145;
  const double _t1943 = _t1941 + _t1942;
  const double _t1944 = _hc0[108]*_t570;
  const double _t1945 = _hc0[117]*_t142;
  const double _t1946 = _hc0[122]*_t145;
  const double _t1947 = _t1945 + _t1946;
  const double _t1948 = _hc0[257]*_t142;
  const double _t1949 = _hc0[262]*_t145;
  const double _t1950 = _t1948 + _t1949;
  const double _t1951 = _t1944 + _t1947*_t69 + _t1950*_t70;
  const double _t1952 = _t1866*_t26 - _t1908*_t67 - _t1940 - _t1943*_t208 - _t1951;
  const double _t1953 = _hc0[115]*_t563;
  const double _t1954 = _hc0[120]*_t570;
  const double _t1955 = _hc0[124]*_t142;
  const double _t1956 = _hc0[125]*_t145;
  const double _t1957 = _t1955 + _t1956;
  const double _t1958 = _hc0[264]*_t142;
  const double _t1959 = _hc0[265]*_t145;
  const double _t1960 = _t1958 + _t1959;
  const double _t1961 = _t1954 + _t1957*_t69 + _t1960*_t70;
  const double _t1962 = _hc0[90]*_t1891;
  const double _t1963 = _hc0[255]*_t563;
  const double _t1964 = _hc0[260]*_t570;
  const double _t1965 = _hc0[313]*_t142;
  const double _t1966 = _hc0[314]*_t145;
  const double _t1967 = _t1965 + _t1966;
  const double _t1968 = _t1960*_t69 + _t1964 + _t1967*_t70;
  const double _t1969 = _t1888*_t26 - _t1929*_t67 - _t1950*_t208 - _t1963 - _t1968;
  const double _t1970 = _hc0[105]*_t1897;
  const double _t1971 = _t1970 - _t324*_t570;
  const double _t1972 = _t286*_t613 + _t287*_t616;
  const double _t1973 = _hc0[79]*_t145;
  const double _t1974 = _hc0[77]*_t570;
  const double _t1975 = _hc0[250]*_t145;
  const double _t1976 = _hc0[235]*_t142 + _t1975;
  const double _t1977 = _t1943*_t69 + _t1974 + _t1976*_t70;
  const double _t1978 = _hc0[248]*_t570;
  const double _t1979 = _hc0[311]*_t145;
  const double _t1980 = _hc0[306]*_t142 + _t1979;
  const double _t1981 = _t1950*_t69 + _t1978 + _t1980*_t70;
  const double _t1982 = -_hc0[233]*_t563 + _t1868*_t26 - _t1910*_t67 - _t1976*_t208 - _t1981;
  const double _t1983 = _hc0[74]*_t1897;
  const double _t1984 = _t1983 - _t318*_t570;
  const double _t1985 = _t286*_t589 + _t287*_t591;
  const double _t1986 = _hc0[309]*_t570;
  const double _t1987 = _hc0[327]*_t145;
  const double _t1988 = _t1967*_t69 + _t1986 + _t70*(_hc0[326]*_t142 + _t1987);
  const double _t1989 = _hc0[245]*_t1897;
  const double _t1990 = _t1989 - _t332*_t570;
  const double _t1991 = _t286*_t616 + _t287*_t626;
  const double _t1992 = _t1310*_t147;
  const double _t1993 = _t1312*_t150;
  const double _t1994 = _t1992 + _t1993;
  const double _t1995 = (0.140e3 / 0.27e2)*_t368*_t46;
  const double _t1996 = _t1995 + _t334*_t570 - 0.28e2 / 0.9e1*_t45*_t57*_t87;
  const double _t2000 = (0.14e2 / 0.3e1)*_t46*_t57;
  const double _t2001 = -_t1999*_t87 + _t2000;
  const double _t2004 = _t147*_t2002 + _t150*_t2003;
  const double _t2005 = _hc0[197]*_t647 + _hc0[202]*_t164 + _hc0[292]*_t648;
  const double _t2006 = _hc0[178]*_t164;
  const double _t2007 = _hc0[164]*_t647;
  const double _t2008 = _hc0[283]*_t648;
  const double _t2009 = _t2006 + _t2007 + _t2008;
  const double _t2010 = _hc0[199]*_t26*_t45*_t9 - _t1273*_t144 - _t1274*_t144 - _t2009;
  const double _t2011 = _hc0[171]*_t647 + _hc0[180]*_t164 + _hc0[285]*_t648;
  const double _t2012 = _hc0[201]*_t26*_t45*_t9 - _t1264*_t144 - _t1265*_t144 - _t2011;
  const double _t2013 = _hc0[176]*_t647 + _hc0[181]*_t164 + _hc0[286]*_t648;
  const double _t2014 = _hc0[202]*_t26*_t45*_t9 - _t1279*_t144 - _t1280*_t144 - _t2013;
  const double _t2015 = _hc0[281]*_t647 + _hc0[286]*_t164 + _hc0[320]*_t648;
  const double _t2016 = _hc0[292]*_t26*_t45*_t9 - _t1285*_t144 - _t1286*_t144 - _t2015;
  const double _t2019 = _hc0[161]*_t2017 + _hc0[176]*_t641 + _hc0[281]*_t2018;
  const double _t2020 = _hc0[117]*_t164;
  const double _t2021 = _hc0[93]*_t647;
  const double _t2022 = _hc0[257]*_t648;
  const double _t2023 = _t2020 + _t2021 + _t2022;
  const double _t2024 = _hc0[173]*_t26*_t45*_t9 - _t1326*_t144 - _t1327*_t144 - _t2023;
  const double _t2025 = _hc0[100]*_t647 + _hc0[119]*_t164 + _hc0[259]*_t648;
  const double _t2026 = _hc0[115]*_t647 + _hc0[124]*_t164 + _hc0[264]*_t648;
  const double _t2027 = _hc0[180]*_t26*_t45*_t9 - _t1396*_t144 - _t1397*_t144 - _t2026;
  const double _t2028 = _hc0[255]*_t647 + _hc0[264]*_t164 + _hc0[313]*_t648;
  const double _t2029 = _hc0[285]*_t26*_t45*_t9 - _t1402*_t144 - _t1403*_t144 - _t2028;
  const double _t2030 = _hc0[115]*_t641 + _hc0[255]*_t2018 + _hc0[90]*_t2017;
  const double _t2031 = _hc0[122]*_t164;
  const double _t2032 = _hc0[262]*_t648;
  const double _t2033 = _hc0[108]*_t647 + _t2031 + _t2032;
  const double _t2034 = _hc0[178]*_t26*_t45*_t9 - _t1347*_t144 - _t1348*_t144 - _t2033;
  const double _t2035 = _hc0[120]*_t647 + _hc0[125]*_t164 + _hc0[265]*_t648;
  const double _t2036 = _hc0[260]*_t647 + _hc0[265]*_t164 + _hc0[314]*_t648;
  const double _t2037 = _hc0[286]*_t26*_t45*_t9 - _t1421*_t144 - _t1422*_t144 - _t2036;
  const double _t2038 = _hc0[105]*_t2017 + _hc0[120]*_t641 + _hc0[260]*_t2018;
  const double _t2039 = _hc0[110]*_t164;
  const double _t2040 = _hc0[77]*_t647;
  const double _t2041 = _hc0[250]*_t648;
  const double _t2042 = _t2039 + _t2040 + _t2041;
  const double _t2043 = _hc0[262]*_t164;
  const double _t2044 = _hc0[248]*_t647;
  const double _t2045 = _hc0[311]*_t648;
  const double _t2046 = _t2043 + _t2044 + _t2045;
  const double _t2047 = _hc0[283]*_t26*_t45*_t9 - _t1355*_t144 - _t1356*_t144 - _t2046;
  const double _t2048 = _hc0[108]*_t641;
  const double _t2049 = _hc0[248]*_t2018;
  const double _t2050 = _hc0[74]*_t2017 + _t2048 + _t2049;
  const double _t2051 = _hc0[309]*_t647 + _hc0[314]*_t164 + _hc0[327]*_t648;
  const double _t2052 = _hc0[245]*_t2017 + _hc0[260]*_t641 + _hc0[309]*_t2018;
  const double _t2054 = _t1437*_t2053;
  const double _t2055 = _t369*_t46;
  const double _t2056 = (0.14e2 / 0.27e2)*_t640*_t643;
  const double _t2057 = _t2054 + _t2055 + _t2056;
  const double _t2058 = (0.28e2 / 0.3e1)*_hc0[105]*_t640 + _t384*_t46 + _t643*_t970;
  const double _t2059 = _hc0[206]*_t173 + _t1846;
  const double _t2060 = _hc0[195]*_t173 + _t1848;
  const double _t2061 = _hc0[190]*_t173;
  const double _t2062 = _t1850 + _t2061;
  const double _t2063 = _hc0[200]*_t173 + _t1854;
  const double _t2064 = _hc0[290]*_t173 + _t1856;
  const double _t2065 = _t1852 + _t2063*_t69 + _t2064*_t70;
  const double _t2066 = _hc0[154]*_t173;
  const double _t2067 = _t1859 + _t2066;
  const double _t2068 = _hc0[141]*_t173;
  const double _t2069 = _t1861 + _t2068;
  const double _t2070 = _hc0[169]*_t173;
  const double _t2071 = _t1865 + _t2070;
  const double _t2072 = _hc0[274]*_t173;
  const double _t2073 = _t1867 + _t2072;
  const double _t2074 = _t1863 + _t2071*_t69 + _t2073*_t70;
  const double _t2075 = _t2062*_t26 - _t2067*_t67 - _t2069*_t208 - _t2074;
  const double _t2076 = _hc0[159]*_t173 + _t1871;
  const double _t2077 = _hc0[174]*_t173 + _t1875;
  const double _t2078 = _hc0[279]*_t173 + _t1877;
  const double _t2079 = _t1873 + _t2077*_t69 + _t2078*_t70;
  const double _t2080 = _t2060*_t26 - _t2067*_t208 - _t2076*_t67 - _t2079;
  const double _t2081 = _t2077*_t67;
  const double _t2082 = _t2071*_t208;
  const double _t2083 = _hc0[179]*_t173 + _t1884;
  const double _t2084 = _hc0[284]*_t173 + _t1887;
  const double _t2085 = _t1882 + _t2083*_t69 + _t2084*_t70;
  const double _t2086 = _t2063*_t26 - _t2081 - _t2082 - _t2085;
  const double _t2087 = _hc0[318]*_t173 + _t1893;
  const double _t2088 = _t1892 + _t2084*_t69 + _t2087*_t70;
  const double _t2089 = _t2064*_t26 - _t2073*_t208 - _t2078*_t67 - _t2088;
  const double _t2090 = _t286*_t679 + _t287*_t680;
  const double _t2091 = _hc0[63]*_t173;
  const double _t2092 = _t1901 + _t2091;
  const double _t2093 = _hc0[50]*_t173;
  const double _t2094 = _t1903 + _t2093;
  const double _t2095 = _hc0[98]*_t173;
  const double _t2096 = _t1907 + _t2095;
  const double _t2097 = _hc0[238]*_t173;
  const double _t2098 = _t1909 + _t2097;
  const double _t2099 = _t1905 + _t2096*_t69 + _t2098*_t70;
  const double _t2100 = _t2067*_t26 - _t208*_t2094 - _t2092*_t67 - _t2099;
  const double _t2101 = _hc0[68]*_t173 + _t1913;
  const double _t2102 = _hc0[103]*_t173 + _t1917;
  const double _t2103 = _hc0[243]*_t173 + _t1919;
  const double _t2104 = _t1915 + _t2102*_t69 + _t2103*_t70;
  const double _t2105 = _t2102*_t67;
  const double _t2106 = _t208*_t2096;
  const double _t2107 = _hc0[118]*_t173 + _t1925;
  const double _t2108 = _hc0[258]*_t173 + _t1928;
  const double _t2109 = _t1923 + _t2107*_t69 + _t2108*_t70;
  const double _t2110 = _t2077*_t26 - _t2105 - _t2106 - _t2109;
  const double _t2111 = _hc0[307]*_t173 + _t1933;
  const double _t2112 = _t1932 + _t2108*_t69 + _t2111*_t70;
  const double _t2113 = _t2078*_t26 - _t208*_t2098 - _t2103*_t67 - _t2112;
  const double _t2114 = _t286*_t699 + _t287*_t700;
  const double _t2115 = _t2096*_t67;
  const double _t2116 = _hc0[85]*_t173;
  const double _t2117 = _t1942 + _t2116;
  const double _t2118 = _t208*_t2117;
  const double _t2119 = _hc0[113]*_t173;
  const double _t2120 = _t1946 + _t2119;
  const double _t2121 = _hc0[253]*_t173;
  const double _t2122 = _t1949 + _t2121;
  const double _t2123 = _t1944 + _t2120*_t69 + _t2122*_t70;
  const double _t2124 = _t2071*_t26 - _t2115 - _t2118 - _t2123;
  const double _t2125 = _t2107*_t67;
  const double _t2126 = _t208*_t2120;
  const double _t2127 = _hc0[123]*_t173 + _t1956;
  const double _t2128 = _hc0[263]*_t173 + _t1959;
  const double _t2129 = _t1954 + _t2127*_t69 + _t2128*_t70;
  const double _t2130 = _t2108*_t67;
  const double _t2131 = _t208*_t2122;
  const double _t2132 = _hc0[312]*_t173 + _t1966;
  const double _t2133 = _t1964 + _t2128*_t69 + _t2132*_t70;
  const double _t2134 = _t2084*_t26 - _t2130 - _t2131 - _t2133;
  const double _t2135 = _t286*_t706 + _t287*_t707;
  const double _t2136 = _hc0[24]*_t173;
  const double _t2137 = _hc0[225]*_t173;
  const double _t2138 = _t1975 + _t2137;
  const double _t2139 = _t1974 + _t2117*_t69 + _t2138*_t70;
  const double _t2140 = _hc0[302]*_t173;
  const double _t2141 = _t1979 + _t2140;
  const double _t2142 = _t1978 + _t2122*_t69 + _t2141*_t70;
  const double _t2143 = _t2073*_t26 - _t208*_t2138 - _t2098*_t67 - _t2142;
  const double _t2144 = _t286*_t691 + _t287*_t693;
  const double _t2145 = _t1986 + _t2132*_t69 + _t70*(_hc0[325]*_t173 + _t1987);
  const double _t2146 = _t286*_t707 + _t287*_t712;
  const double _t2147 = _t1310*_t174;
  const double _t2148 = _t1312*_t175;
  const double _t2149 = _t2147 + _t2148;
  const double _t2150 = _t174*_t2002 + _t175*_t2003;
  const double _t2152 = _t113*_t2151;
  const double _t2153 = _t669*_t725;
  const double _t2154 = _t461*_t733;
  const double _t2155 = _t442*_t570;
  const double _t2156 = _hc0[169]*_t145;
  const double _t2157 = _hc0[154]*_t142 + _t2156;
  const double _t2158 = _hc0[150]*_t142;
  const double _t2159 = _hc0[165]*_t145;
  const double _t2160 = _t2158 + _t2159;
  const double _t2161 = -_t103*_t2157 + _t1851*_t34 - _t1869 - _t2160*_t937;
  const double _t2162 = _hc0[174]*_t145;
  const double _t2163 = _hc0[159]*_t142 + _t2162;
  const double _t2164 = _hc0[157]*_t142;
  const double _t2165 = _hc0[172]*_t145;
  const double _t2166 = _t2164 + _t2165;
  const double _t2167 = -_t103*_t2163 + _t1849*_t34 - _t1879 - _t2166*_t937;
  const double _t2168 = _hc0[284]*_t145;
  const double _t2169 = _hc0[279]*_t142 + _t2168;
  const double _t2170 = _hc0[277]*_t142;
  const double _t2171 = _hc0[282]*_t145;
  const double _t2172 = _t2170 + _t2171;
  const double _t2173 = -_t103*_t2169 + _t1857*_t34 - _t1895 - _t2172*_t937;
  const double _t2174 = _t2173*_t70;
  const double _t2175 = _hc0[174]*_t142;
  const double _t2176 = _hc0[179]*_t145;
  const double _t2177 = _t2175 + _t2176;
  const double _t2178 = _hc0[172]*_t142;
  const double _t2179 = _hc0[177]*_t145;
  const double _t2180 = _t2178 + _t2179;
  const double _t2181 = -_t103*_t2177 + _t1855*_t34 - _t1889 - _t2180*_t937;
  const double _t2182 = _t2181*_t69;
  const double _t2183 = _hc0[200]*_t145;
  const double _t2184 = _hc0[195]*_t142 + _t2183;
  const double _t2185 = _hc0[193]*_t142;
  const double _t2186 = _hc0[198]*_t145;
  const double _t2187 = _t2185 + _t2186;
  const double _t2188 = -_t103*_t2184 + _t1847*_t34 - _t1858 - _t2187*_t937;
  const double _t2189 = _t407*_t570;
  const double _t2190 = _hc0[85]*_t145;
  const double _t2191 = _hc0[43]*_t142;
  const double _t2192 = _hc0[78]*_t145;
  const double _t2193 = _hc0[98]*_t145;
  const double _t2194 = _hc0[63]*_t142 + _t2193;
  const double _t2195 = _hc0[59]*_t142;
  const double _t2196 = _hc0[94]*_t145;
  const double _t2197 = _t2195 + _t2196;
  const double _t2198 = -_t103*_t2194 + _t1860*_t34 - _t1911 - _t2197*_t937;
  const double _t2199 = _hc0[253]*_t145;
  const double _t2200 = _hc0[238]*_t142 + _t2199;
  const double _t2201 = _hc0[234]*_t142;
  const double _t2202 = _hc0[249]*_t145;
  const double _t2203 = _t2201 + _t2202;
  const double _t2204 = -_t103*_t2200 + _t1868*_t34 - _t1981 - _t2203*_t937;
  const double _t2205 = _t2204*_t70;
  const double _t2206 = _hc0[98]*_t142;
  const double _t2207 = _hc0[113]*_t145;
  const double _t2208 = _t2206 + _t2207;
  const double _t2209 = _hc0[94]*_t142;
  const double _t2210 = _hc0[109]*_t145;
  const double _t2211 = _t2209 + _t2210;
  const double _t2212 = -_t103*_t2208 + _t1866*_t34 - _t1951 - _t2211*_t937;
  const double _t2213 = _t2212*_t69;
  const double _t2214 = _t423*_t570;
  const double _t2215 = _hc0[103]*_t145;
  const double _t2216 = _hc0[68]*_t142 + _t2215;
  const double _t2217 = _hc0[66]*_t142;
  const double _t2218 = _hc0[101]*_t145;
  const double _t2219 = _t2217 + _t2218;
  const double _t2220 = _hc0[258]*_t145;
  const double _t2221 = _hc0[243]*_t142 + _t2220;
  const double _t2222 = _hc0[241]*_t142;
  const double _t2223 = _hc0[256]*_t145;
  const double _t2224 = _t2222 + _t2223;
  const double _t2225 = -_t103*_t2221 + _t1878*_t34 - _t1935 - _t2224*_t937;
  const double _t2226 = _t2225*_t70;
  const double _t2227 = _hc0[103]*_t142;
  const double _t2228 = _hc0[118]*_t145;
  const double _t2229 = _t2227 + _t2228;
  const double _t2230 = _hc0[101]*_t142;
  const double _t2231 = _hc0[116]*_t145;
  const double _t2232 = _t2230 + _t2231;
  const double _t2233 = -_t103*_t2229 + _t1876*_t34 - _t1930 - _t2232*_t937;
  const double _t2234 = _t2233*_t69;
  const double _t2235 = _t447*_t570;
  const double _t2236 = _hc0[258]*_t142;
  const double _t2237 = _hc0[263]*_t145;
  const double _t2238 = _t2236 + _t2237;
  const double _t2239 = _hc0[256]*_t142;
  const double _t2240 = _hc0[261]*_t145;
  const double _t2241 = _t2239 + _t2240;
  const double _t2242 = -_t103*_t2238 + _t1888*_t34 - _t1968 - _t2241*_t937;
  const double _t2243 = _t2242*_t70;
  const double _t2244 = _hc0[118]*_t142;
  const double _t2245 = _hc0[123]*_t145;
  const double _t2246 = _t2244 + _t2245;
  const double _t2247 = _hc0[116]*_t142;
  const double _t2248 = _hc0[121]*_t145;
  const double _t2249 = _t2247 + _t2248;
  const double _t2250 = _t69*(-_t103*_t2246 + _t1885*_t34 - _t1961 - _t2249*_t937);
  const double _t2251 = _t434*_t570;
  const double _t2252 = _hc0[312]*_t145;
  const double _t2253 = _hc0[307]*_t142 + _t2252;
  const double _t2254 = _hc0[305]*_t142;
  const double _t2255 = _hc0[310]*_t145;
  const double _t2256 = _t2254 + _t2255;
  const double _t2257 = _t70*(-_t103*_t2253 + _t1894*_t34 - _t1988 - _t2256*_t937);
  const double _t2258 = _t2242*_t69;
  const double _t2259 = _t117*_t1897 + _t1897*_t87 - _t1995 - _t449*_t570;
  const double _t2260 = _hc0[199]*_t34*_t45*_t9 - _t144*_t1473 - _t144*_t1474 - _t2009;
  const double _t2261 = _hc0[173]*_t34*_t45*_t9 - _t144*_t1523 - _t144*_t1524 - _t2023;
  const double _t2263 = _hc0[178]*_t34*_t45*_t9 - _t144*_t1539 - _t144*_t1540 - _t2033;
  const double _t2264 = _hc0[283]*_t34*_t45*_t9 - _t144*_t1531 - _t144*_t1532 - _t2046;
  const double _t2265 = _t2050 - _t2263*_t69 - _t2264*_t70 - _t407*_t647;
  const double _t2266 = _hc0[201]*_t34*_t45*_t9 - _t144*_t1483 - _t144*_t1484 - _t2011;
  const double _t2267 = _hc0[180]*_t34*_t45*_t9 - _t144*_t1555 - _t144*_t1556 - _t2026;
  const double _t2268 = _hc0[285]*_t34*_t45*_t9 - _t144*_t1549 - _t144*_t1550 - _t2028;
  const double _t2269 = _t2030 - _t2267*_t69 - _t2268*_t70 - _t423*_t647;
  const double _t2270 = _hc0[292]*_t34*_t45*_t9 - _t144*_t1490 - _t144*_t1491 - _t2015;
  const double _t2271 = _hc0[286]*_t34*_t45*_t9 - _t144*_t1561 - _t144*_t1562 - _t2036;
  const double _t2272 = _t2052 - _t2271*_t69 - _t434*_t647 - _t70*(_hc0[320]*_t34*_t45*_t9 - _t144*_t1564 - _t144*_t1565 - _t2051);
  const double _t2273 = _hc0[202]*_t34*_t45*_t9 - _t144*_t1499 - _t144*_t1500 - _t2013;
  const double _t2274 = _t2038 - _t2271*_t70 - _t447*_t647 - _t69*(_hc0[181]*_t34*_t45*_t9 - _t144*_t1569 - _t144*_t1570 - _t2035);
  const double _t2275 = _hc0[208]*_t34*_t45*_t9 - _t144*_t1496 - _t144*_t1497 - _t2005;
  const double _t2276 = _t2019 - _t2270*_t70 - _t2273*_t69 - _t442*_t647;
  const double _t2278 = _t7*_t763;
  const double _t2279 = 0.4e1*_t2278*_t45 - _t461*_t762 - _t669*_t760 + 0.2e1*_t759;
  const double _t2280 = _hc0[191]*_t173 + _t2183;
  const double _t2281 = _hc0[189]*_t173 + _t2186;
  const double _t2282 = -_hc0[188]*_t771 - _t103*_t2280 + _t2059*_t34 - _t2065 - _t2281*_t937;
  const double _t2283 = _hc0[139]*_t771;
  const double _t2284 = _hc0[144]*_t173;
  const double _t2285 = _t2156 + _t2284;
  const double _t2286 = _hc0[140]*_t173;
  const double _t2287 = _t2159 + _t2286;
  const double _t2288 = -_t103*_t2285 + _t2062*_t34 - _t2074 - _t2283 - _t2287*_t937;
  const double _t2289 = _hc0[155]*_t173 + _t2162;
  const double _t2290 = _hc0[153]*_t173 + _t2165;
  const double _t2291 = -_hc0[152]*_t771 - _t103*_t2289 + _t2060*_t34 - _t2079 - _t2290*_t937;
  const double _t2292 = _hc0[167]*_t771;
  const double _t2293 = _hc0[170]*_t173 + _t2176;
  const double _t2294 = _t103*_t2293;
  const double _t2295 = _hc0[168]*_t173 + _t2179;
  const double _t2296 = _t2295*_t937;
  const double _t2297 = _t2063*_t34 - _t2085 - _t2292 - _t2294 - _t2296;
  const double _t2298 = _hc0[275]*_t173 + _t2168;
  const double _t2299 = _hc0[273]*_t173 + _t2171;
  const double _t2300 = -_hc0[272]*_t771 - _t103*_t2298 + _t2064*_t34 - _t2088 - _t2299*_t937;
  const double _t2301 = _t1898 - _t2155;
  const double _t2302 = _t2090 - _t2297*_t69 - _t2300*_t70 + _t2301;
  const double _t2303 = _hc0[22]*_t771;
  const double _t2304 = _hc0[30]*_t173;
  const double _t2305 = _t2190 + _t2304;
  const double _t2306 = _hc0[23]*_t173;
  const double _t2307 = _hc0[48]*_t771;
  const double _t2308 = _hc0[53]*_t173;
  const double _t2309 = _t2193 + _t2308;
  const double _t2310 = _hc0[49]*_t173;
  const double _t2311 = _t2196 + _t2310;
  const double _t2312 = -_t103*_t2309 + _t2067*_t34 - _t2099 - _t2307 - _t2311*_t937;
  const double _t2313 = _hc0[83]*_t771;
  const double _t2314 = _hc0[88]*_t173;
  const double _t2315 = _t2207 + _t2314;
  const double _t2316 = _t103*_t2315;
  const double _t2317 = _hc0[84]*_t173;
  const double _t2318 = _t2210 + _t2317;
  const double _t2319 = _t2318*_t937;
  const double _t2320 = _t2071*_t34 - _t2123 - _t2313 - _t2316 - _t2319;
  const double _t2321 = _hc0[223]*_t771;
  const double _t2322 = _hc0[228]*_t173;
  const double _t2323 = _t2199 + _t2322;
  const double _t2324 = _hc0[224]*_t173;
  const double _t2325 = _t2202 + _t2324;
  const double _t2326 = -_t103*_t2323 + _t2073*_t34 - _t2142 - _t2321 - _t2325*_t937;
  const double _t2327 = _t1983 - _t2189;
  const double _t2328 = _t2144 - _t2320*_t69 - _t2326*_t70 + _t2327;
  const double _t2329 = _hc0[64]*_t173 + _t2215;
  const double _t2330 = _hc0[62]*_t173 + _t2218;
  const double _t2331 = _hc0[96]*_t771;
  const double _t2332 = _hc0[99]*_t173 + _t2228;
  const double _t2333 = _t103*_t2332;
  const double _t2334 = _hc0[97]*_t173 + _t2231;
  const double _t2335 = _t2334*_t937;
  const double _t2336 = _t2077*_t34 - _t2109 - _t2331 - _t2333 - _t2335;
  const double _t2337 = _hc0[239]*_t173 + _t2220;
  const double _t2338 = _hc0[237]*_t173 + _t2223;
  const double _t2339 = -_hc0[236]*_t771 - _t103*_t2337 + _t2078*_t34 - _t2112 - _t2338*_t937;
  const double _t2340 = _t1937 - _t2214;
  const double _t2341 = _t2114 - _t2336*_t69 - _t2339*_t70 + _t2340;
  const double _t2342 = _hc0[111]*_t771;
  const double _t2343 = _hc0[114]*_t173 + _t2245;
  const double _t2344 = _t103*_t2343;
  const double _t2345 = _hc0[112]*_t173 + _t2248;
  const double _t2346 = _t2345*_t937;
  const double _t2347 = _hc0[251]*_t771;
  const double _t2348 = _hc0[254]*_t173 + _t2237;
  const double _t2349 = _t103*_t2348;
  const double _t2350 = _hc0[252]*_t173 + _t2240;
  const double _t2351 = _t2350*_t937;
  const double _t2352 = _t2084*_t34 - _t2133 - _t2347 - _t2349 - _t2351;
  const double _t2353 = _t1970 - _t2235;
  const double _t2354 = _t2135 - _t2352*_t70 + _t2353 - _t69*(_t2083*_t34 - _t2129 - _t2342 - _t2344 - _t2346);
  const double _t2355 = _hc0[303]*_t173 + _t2252;
  const double _t2356 = _hc0[301]*_t173 + _t2255;
  const double _t2357 = _t1989 - _t2251;
  const double _t2358 = _t2146 - _t2352*_t69 + _t2357 - _t70*(-_hc0[300]*_t771 - _t103*_t2355 + _t2087*_t34 - _t2145 - _t2356*_t937);
  const double _t2359 = _t1630*_t177 - _t461*_t788 - _t669*_t783 + 0.2e1*_t776;
  const double _t2360 = _hc0[162]*_t570;
  const double _t2361 = _hc0[148]*_t142;
  const double _t2362 = _hc0[163]*_t145;
  const double _t2363 = _t2361 + _t2362;
  const double _t2364 = _hc0[153]*_t142;
  const double _t2365 = _hc0[168]*_t145;
  const double _t2366 = _t2364 + _t2365;
  const double _t2367 = -_t103*_t2366 - _t2172*_t70 - _t2180*_t69 + _t2187*_t34 - _t2360 - _t2363*_t937;
  const double _t2368 = _hc0[167]*_t570;
  const double _t2369 = _hc0[170]*_t145;
  const double _t2370 = _hc0[155]*_t142 + _t2369;
  const double _t2371 = -_t103*_t2370 - _t2169*_t70 - _t2177*_t69 + _t2184*_t34 - _t2366*_t937 - _t2368;
  const double _t2372 = -_t103*_t2371 + _t121*_t562 + _t1591*_t755 + _t1900 - _t2174 - _t2182 + _t2188*_t34 + _t2301 - _t2367*_t937 + _t470*_t752;
  const double _t2373 = _hc0[91]*_t570;
  const double _t2374 = _hc0[57]*_t142;
  const double _t2375 = _hc0[92]*_t145;
  const double _t2376 = _t2374 + _t2375;
  const double _t2377 = _hc0[62]*_t142;
  const double _t2378 = _hc0[97]*_t145;
  const double _t2379 = _t2377 + _t2378;
  const double _t2380 = _hc0[96]*_t570;
  const double _t2381 = _hc0[99]*_t145;
  const double _t2382 = _hc0[64]*_t142 + _t2381;
  const double _t2383 = _hc0[75]*_t570;
  const double _t2384 = _hc0[41]*_t142;
  const double _t2385 = _hc0[76]*_t145;
  const double _t2386 = _hc0[49]*_t142;
  const double _t2387 = _hc0[84]*_t145;
  const double _t2388 = _t2386 + _t2387;
  const double _t2389 = _hc0[83]*_t570;
  const double _t2390 = _hc0[88]*_t145;
  const double _t2391 = _hc0[106]*_t570;
  const double _t2392 = _hc0[92]*_t142;
  const double _t2393 = _hc0[107]*_t145;
  const double _t2394 = _t2392 + _t2393;
  const double _t2395 = _hc0[97]*_t142;
  const double _t2396 = _hc0[112]*_t145;
  const double _t2397 = _t2395 + _t2396;
  const double _t2398 = -_t103*_t2397 + _t2180*_t34 - _t2241*_t70 - _t2249*_t69 - _t2391 - _t2394*_t937;
  const double _t2399 = _hc0[111]*_t570;
  const double _t2400 = _hc0[99]*_t142;
  const double _t2401 = _hc0[114]*_t145;
  const double _t2402 = _t2400 + _t2401;
  const double _t2403 = -_t103*_t2402 + _t2177*_t34 - _t2238*_t70 - _t2246*_t69 - _t2397*_t937 - _t2399;
  const double _t2404 = _hc0[246]*_t570;
  const double _t2405 = _hc0[232]*_t142;
  const double _t2406 = _hc0[247]*_t145;
  const double _t2407 = _t2405 + _t2406;
  const double _t2408 = _hc0[237]*_t142;
  const double _t2409 = _hc0[252]*_t145;
  const double _t2410 = _t2408 + _t2409;
  const double _t2411 = -_t103*_t2410 + _t2172*_t34 - _t2241*_t69 - _t2256*_t70 - _t2404 - _t2407*_t937;
  const double _t2412 = _hc0[251]*_t570;
  const double _t2413 = _hc0[254]*_t145;
  const double _t2414 = _hc0[239]*_t142 + _t2413;
  const double _t2415 = -_t103*_t2414 + _t2169*_t34 - _t2238*_t69 - _t2253*_t70 - _t2410*_t937 - _t2412;
  const double _t2416 = -0.28e2 / 0.9e1*_t117*_t45*_t57 + _t1995 + _t516*_t570;
  const double _t2417 = -0.56e2 / 0.9e1*_t11*_t57*_t749 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t740 + _t1994 + _t2416 + _t69*(-_t103*_t2403 + _t121*_t574 + _t1591*_t747 + _t1972 + _t2181*_t34 - _t2243 - _t2250 + _t2353 - _t2398*_t937 + _t470*_t744) + _t70*(-_t103*_t2415 + _t121*_t576 + _t1591*_t738 + _t1991 + _t2173*_t34 - _t2257 - _t2258 + _t2357 - _t2411*_t937 + _t470*_t735);
  const double _t2418 = -_t117*_t1999 + _t2000;
  const double _t2419 = -_t1583*_t749 + _t2004 + _t2418 - _t383*_t740;
  const double _t2420 = _hc0[177]*_t164;
  const double _t2421 = _hc0[162]*_t647;
  const double _t2422 = _hc0[282]*_t648;
  const double _t2423 = _hc0[198]*_t34*_t45*_t9 - _t144*_t1613 - _t144*_t1614 - _t2420 - _t2421 - _t2422;
  const double _t2424 = -_hc0[167]*_t647 - _hc0[179]*_t164 + _hc0[200]*_t34*_t45*_t9 - _hc0[284]*_t648 - _t144*_t1618 - _t144*_t1619;
  const double _t2425 = -_t103*_t2424 + _t144*_t1612 + _t144*_t1621 + _t144*_t1622 + _t2275*_t34 + _t2276 - _t2423*_t937;
  const double _t2426 = _hc0[116]*_t164;
  const double _t2427 = _hc0[91]*_t647;
  const double _t2428 = _hc0[256]*_t648;
  const double _t2429 = _hc0[109]*_t164;
  const double _t2430 = _hc0[75]*_t647;
  const double _t2431 = _hc0[249]*_t648;
  const double _t2432 = _hc0[113]*_t164;
  const double _t2433 = _hc0[83]*_t647;
  const double _t2434 = _hc0[253]*_t648;
  const double _t2435 = _hc0[121]*_t164;
  const double _t2436 = _hc0[261]*_t648;
  const double _t2437 = -_hc0[106]*_t647 + _hc0[177]*_t34*_t45*_t9 - _t144*_t1707 - _t144*_t1708 - _t2435 - _t2436;
  const double _t2438 = -_hc0[111]*_t647 - _hc0[123]*_t164 + _hc0[179]*_t34*_t45*_t9 - _hc0[263]*_t648 - _t144*_t1712 - _t144*_t1713;
  const double _t2439 = _hc0[261]*_t164;
  const double _t2440 = _hc0[246]*_t647;
  const double _t2441 = _hc0[310]*_t648;
  const double _t2442 = _hc0[282]*_t34*_t45*_t9 - _t144*_t1718 - _t144*_t1719 - _t2439 - _t2440 - _t2441;
  const double _t2443 = -_hc0[251]*_t647 - _hc0[263]*_t164 + _hc0[284]*_t34*_t45*_t9 - _hc0[312]*_t648 - _t144*_t1723 - _t144*_t1724;
  const double _t2444 = -0.56e2 / 0.9e1*_t11*_t57*_t766 - 0.56e2 / 0.9e1*_t117*_t45*_t57 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t769 + _t2057 + _t516*_t647 + _t69*(-_t103*_t2438 + _t144*_t1706 + _t144*_t1715 + _t144*_t1716 + _t2273*_t34 + _t2274 - _t2437*_t937) + _t70*(-_t103*_t2443 + _t144*_t1717 + _t144*_t1726 + _t144*_t1727 + _t2270*_t34 + _t2272 - _t2442*_t937);
  const double _t2445 = -_t117*_t379*_t45 - _t1583*_t766 + _t2058 - _t383*_t769;
  const double _t2446 = _hc0[138]*_t173 + _t2362;
  const double _t2447 = _hc0[143]*_t173 + _t2365;
  const double _t2448 = -_hc0[137]*_t771 - _t103*_t2447 + _t2281*_t34 - _t2295*_t69 - _t2299*_t70 - _t2360 - _t2446*_t937;
  const double _t2449 = _hc0[145]*_t173 + _t2369;
  const double _t2450 = -_hc0[142]*_t771 - _t103*_t2449 + _t2280*_t34 - _t2293*_t69 - _t2298*_t70 - _t2368 - _t2447*_t937;
  const double _t2452 = _hc0[136]*_t2451 - _t103*_t2450 + _t121*_t674 + _t1591*_t773 + _t2282*_t34 + _t2302 - _t2448*_t937 - _t469*_t771 + _t470*_t772;
  const double _t2453 = _hc0[47]*_t173 + _t2375;
  const double _t2454 = _hc0[52]*_t173 + _t2378;
  const double _t2455 = _hc0[54]*_t173 + _t2381;
  const double _t2456 = _hc0[20]*_t771;
  const double _t2457 = _hc0[21]*_t173;
  const double _t2458 = _hc0[29]*_t173;
  const double _t2459 = _t2387 + _t2458;
  const double _t2460 = _hc0[28]*_t771;
  const double _t2461 = _hc0[33]*_t173;
  const double _t2462 = _t2390 + _t2461;
  const double _t2463 = _hc0[19]*_t2451;
  const double _t2464 = _hc0[81]*_t771;
  const double _t2465 = _hc0[82]*_t173 + _t2393;
  const double _t2466 = _t2465*_t937;
  const double _t2467 = _hc0[87]*_t173 + _t2396;
  const double _t2468 = _t103*_t2467;
  const double _t2469 = _t2295*_t34 - _t2345*_t69 - _t2350*_t70 - _t2391 - _t2464 - _t2466 - _t2468;
  const double _t2470 = _hc0[86]*_t771;
  const double _t2471 = _t2467*_t937;
  const double _t2472 = _hc0[89]*_t173 + _t2401;
  const double _t2473 = _t103*_t2472;
  const double _t2474 = _t2293*_t34 - _t2343*_t69 - _t2348*_t70 - _t2399 - _t2470 - _t2471 - _t2473;
  const double _t2475 = _hc0[222]*_t173 + _t2406;
  const double _t2476 = _hc0[227]*_t173 + _t2409;
  const double _t2477 = -_hc0[221]*_t771 - _t103*_t2476 + _t2299*_t34 - _t2350*_t69 - _t2356*_t70 - _t2404 - _t2475*_t937;
  const double _t2478 = _hc0[229]*_t173 + _t2413;
  const double _t2479 = -_hc0[226]*_t771 - _t103*_t2478 + _t2298*_t34 - _t2348*_t69 - _t2355*_t70 - _t2412 - _t2476*_t937;
  const double _t2480 = -0.56e2 / 0.9e1*_t11*_t57*_t795 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t799 + _t2149 + _t2416 + _t69*(_hc0[80]*_t2451 - _t103*_t2474 + _t121*_t679 + _t1591*_t792 + _t2297*_t34 + _t2354 - _t2469*_t937 + _t470*_t790 - _t512*_t771) + _t70*(_hc0[220]*_t2451 - _t103*_t2479 + _t121*_t680 + _t1591*_t797 + _t2300*_t34 + _t2358 - _t2477*_t937 + _t470*_t796 - _t523*_t771);
  const double _t2481 = -_t1583*_t795 + _t2150 + _t2418 - _t383*_t799;
  const double _t2482 = _hc0[81]*_t570;
  const double _t2483 = _hc0[47]*_t142;
  const double _t2484 = _hc0[82]*_t145;
  const double _t2485 = _t2483 + _t2484;
  const double _t2486 = _hc0[52]*_t142;
  const double _t2487 = _hc0[87]*_t145;
  const double _t2488 = _t2486 + _t2487;
  const double _t2489 = -_t103*_t2488 + _t2366*_t34 - _t2397*_t69 - _t2410*_t70 - _t2482 - _t2485*_t937;
  const double _t2490 = _hc0[86]*_t570;
  const double _t2491 = _hc0[89]*_t145;
  const double _t2492 = _hc0[80]*_t1897 - _t512*_t570;
  const double _t2493 = _hc0[72]*_t570;
  const double _t2494 = _hc0[38]*_t142;
  const double _t2495 = _hc0[73]*_t145;
  const double _t2496 = _hc0[71]*_t1897 - _t507*_t570;
  const double _t2500 = _hc0[112]*_t164;
  const double _t2501 = _hc0[81]*_t647;
  const double _t2502 = _hc0[252]*_t648;
  const double _t2503 = _hc0[168]*_t34*_t45*_t9 - _t144*_t1790 - _t144*_t1791 - _t2500 - _t2501 - _t2502;
  const double _t2504 = _hc0[106]*_t641;
  const double _t2505 = _hc0[246]*_t2018;
  const double _t2506 = _hc0[107]*_t164;
  const double _t2507 = _hc0[72]*_t647;
  const double _t2508 = _hc0[247]*_t648;
  const double _t2510 = _hc0[27]*_t173 + _t2484;
  const double _t2511 = _hc0[32]*_t173 + _t2487;
  const double _t2512 = -_hc0[26]*_t771 - _t103*_t2511 + _t2447*_t34 - _t2467*_t69 - _t2476*_t70 - _t2482 - _t2510*_t937;
  const double _t2513 = _hc0[34]*_t173 + _t2491;
  const double _t2515 = _t1245*_t16 + _t1246*_t16;
  const double _t2516 = _t1292*_t16 + _t1293*_t16;
  const double _t2517 = -_hc0[135]*_t852 - _hc0[151]*_t200 + _hc0[187]*_t16*_t26 - _t2516 - _t267;
  const double _t2518 = _t1258*_t16 + _t1259*_t16;
  const double _t2519 = -_hc0[151]*_t852 - _hc0[158]*_t200 + _hc0[194]*_t16*_t26 - _t2518 - _t273;
  const double _t2520 = _hc0[173]*_t200;
  const double _t2521 = _hc0[166]*_t852;
  const double _t2522 = _t1275*_t16 + _t1276*_t16;
  const double _t2523 = _hc0[199]*_t16*_t26 - _t2520 - _t2521 - _t2522 - _t277;
  const double _t2526 = _t1296*_t16 + _t1297*_t16;
  const double _t2527 = -_hc0[271]*_t852 - _hc0[278]*_t200 + _hc0[289]*_t16*_t26 - _t2526 - _t283;
  const double _t2528 = _t1300*_t16 + _t1301*_t16;
  const double _t2529 = _t1318*_t16 + _t1319*_t16;
  const double _t2530 = _hc0[151]*_t16*_t26 - _hc0[44]*_t852 - _hc0[60]*_t200 - _t2529 - _t290;
  const double _t2531 = _t1322*_t16 + _t1323*_t16;
  const double _t2532 = _hc0[102]*_t200;
  const double _t2533 = _hc0[95]*_t852;
  const double _t2534 = _t1328*_t16 + _t1329*_t16;
  const double _t2535 = _hc0[173]*_t16*_t26 - _t2532 - _t2533 - _t2534 - _t300;
  const double _t2536 = _t1332*_t16 + _t1333*_t16;
  const double _t2537 = -_hc0[235]*_t852 - _hc0[242]*_t200 + _hc0[278]*_t16*_t26 - _t2536 - _t305;
  const double _t2538 = _t1336*_t16 + _t1337*_t16;
  const double _t2539 = _t1340*_t16;
  const double _t2540 = _hc0[95]*_t200;
  const double _t2541 = _hc0[79]*_t852;
  const double _t2542 = _t1343*_t16 + _t1344*_t16;
  const double _t2543 = _hc0[166]*_t16*_t26 - _t2540 - _t2541 - _t2542 - _t313;
  const double _t2544 = _hc0[117]*_t200;
  const double _t2545 = _hc0[110]*_t852;
  const double _t2546 = _t1349*_t16 + _t1350*_t16;
  const double _t2547 = _hc0[93]*_t2524;
  const double _t2548 = _hc0[77]*_t2525;
  const double _t2549 = _hc0[257]*_t200;
  const double _t2550 = _hc0[250]*_t852;
  const double _t2551 = _t1357*_t16 + _t1358*_t16;
  const double _t2552 = _hc0[283]*_t16*_t26 - _t2549 - _t2550 - _t2551 - _t329;
  const double _t2553 = _t1213*_t286 + _t1361*_t16;
  const double _t2554 = _t1365*_t16 + _t1366*_t16;
  const double _t2555 = _t1368*_t16 + _t1369*_t16;
  const double _t2556 = -_hc0[219]*_t852 - _hc0[235]*_t200 + _hc0[271]*_t16*_t26 - _t2555 - _t344;
  const double _t2557 = _t1372*_t16 + _t1373*_t16;
  const double _t2559 = _t1376*_t16 + _t1377*_t16;
  const double _t2560 = _t1380*_t16 + _t1381*_t16;
  const double _t2561 = _t1310*_t249;
  const double _t2562 = _t1385*_t16;
  const double _t2563 = _t2561 + _t2562;
  const double _t2564 = _t2002*_t249 + _t2003*_t876;
  const double _t2565 = _t1587*_t17 + _t1588*_t17;
  const double _t2566 = _t1602*_t17;
  const double _t2567 = _t1601*_t17 + _t2566;
  const double _t2568 = -_hc0[134]*_t879 - _hc0[150]*_t206 + _hc0[186]*_t17*_t26 - _t2567;
  const double _t2569 = _t1593*_t17 + _t1594*_t17;
  const double _t2570 = -_hc0[150]*_t879 - _hc0[157]*_t206 + _hc0[193]*_t17*_t26 - _t2569;
  const double _t2571 = _hc0[172]*_t206;
  const double _t2572 = _hc0[165]*_t879;
  const double _t2573 = _t1615*_t17 + _t1616*_t17;
  const double _t2574 = _hc0[198]*_t17*_t26 - _t2571 - _t2572 - _t2573;
  const double _t2575 = _t1624*_t17 + _t1625*_t17;
  const double _t2576 = -_hc0[270]*_t879 - _hc0[277]*_t206 + _hc0[288]*_t17*_t26 - _t2575;
  const double _t2579 = _t17*_t1743 + _t17*_t1744;
  const double _t2580 = _t1638*_t17;
  const double _t2581 = _t1637*_t17 + _t2580;
  const double _t2582 = _hc0[150]*_t17*_t26 - _hc0[43]*_t879 - _hc0[59]*_t206 - _t2581;
  const double _t2583 = _t1686*_t17 + _t1687*_t17;
  const double _t2584 = _hc0[101]*_t206;
  const double _t2585 = _hc0[94]*_t879;
  const double _t2586 = _t1691*_t17 + _t1692*_t17;
  const double _t2587 = _hc0[172]*_t17*_t26 - _t2584 - _t2585 - _t2586;
  const double _t2588 = _t17*_t1700 + _t17*_t1701;
  const double _t2589 = -_hc0[234]*_t879 - _hc0[241]*_t206 + _hc0[277]*_t17*_t26 - _t2588;
  const double _t2590 = _t17*_t1782 + _t17*_t1783;
  const double _t2591 = _hc0[162]*_t883;
  const double _t2592 = _hc0[94]*_t206;
  const double _t2593 = _hc0[78]*_t879;
  const double _t2594 = _t1661*_t17;
  const double _t2595 = _t1660*_t17 + _t2594;
  const double _t2596 = _hc0[165]*_t17*_t26 - _t2592 - _t2593 - _t2595;
  const double _t2597 = _hc0[116]*_t206;
  const double _t2598 = _hc0[109]*_t879;
  const double _t2599 = _t17*_t1709 + _t17*_t1710;
  const double _t2600 = _hc0[256]*_t206;
  const double _t2601 = _hc0[249]*_t879;
  const double _t2602 = _t17*_t1720 + _t17*_t1721;
  const double _t2603 = _hc0[282]*_t17*_t26 - _t2600 - _t2601 - _t2602;
  const double _t2604 = _hc0[91]*_t2577;
  const double _t2605 = _t1230*_t899;
  const double _t2606 = _t1216*_t286 + _t17*_t1801;
  const double _t2607 = _hc0[131]*_t883;
  const double _t2608 = _hc0[13]*_t17;
  const double _t2609 = _t1650*_t17;
  const double _t2610 = _t1649*_t17 + _t2609;
  const double _t2611 = _t1675*_t17;
  const double _t2612 = _t1674*_t17 + _t2611;
  const double _t2613 = -_hc0[218]*_t879 - _hc0[234]*_t206 + _hc0[270]*_t17*_t26 - _t2612;
  const double _t2614 = _t17*_t1771;
  const double _t2615 = _t17*_t1770 + _t2614;
  const double _t2616 = _t17*_t1730 + _t17*_t1731;
  const double _t2617 = _t17*_t1817 + _t17*_t1818;
  const double _t2618 = _t1310*_t250;
  const double _t2619 = _t17*_t1828;
  const double _t2620 = _t2618 + _t2619;
  const double _t2621 = _t2002*_t250 + _t2003*_t901;
  const double _t2622 = _hc0[151]*_t16*_t34 - _t1510*_t16 - _t1511*_t16 - _t2529;
  const double _t2623 = _hc0[271]*_t16*_t34 - _t1516*_t16 - _t1517*_t16 - _t2555;
  const double _t2624 = _t2623*_t70;
  const double _t2625 = _t1513*_t16;
  const double _t2626 = _t1514*_t16;
  const double _t2627 = _hc0[166]*_t16*_t34 - _t2542 - _t2625 - _t2626;
  const double _t2628 = _t2627*_t69;
  const double _t2629 = _hc0[187]*_t16*_t34 - _t1467*_t16 - _t1468*_t16 - _t2516;
  const double _t2630 = _hc0[278]*_t16*_t34 - _t1526*_t16 - _t1527*_t16 - _t2536;
  const double _t2631 = _t2630*_t70;
  const double _t2632 = _t1523*_t16;
  const double _t2633 = _t1524*_t16;
  const double _t2634 = _hc0[173]*_t16*_t34 - _t2534 - _t2632 - _t2633;
  const double _t2635 = _t2634*_t69;
  const double _t2636 = _hc0[194]*_t16*_t34 - _t1470*_t16 - _t1471*_t16 - _t2518;
  const double _t2637 = _t70*(_hc0[317]*_t16*_t34 - _t1534*_t16 - _t1535*_t16 - _t2559);
  const double _t2638 = _t1531*_t16;
  const double _t2639 = _t1532*_t16;
  const double _t2640 = _hc0[283]*_t16*_t34 - _t2551 - _t2638 - _t2639;
  const double _t2641 = _t2640*_t69;
  const double _t2642 = _hc0[289]*_t16*_t34 - _t1476*_t16 - _t1477*_t16 - _t2526;
  const double _t2643 = _t2640*_t70;
  const double _t2644 = _t1539*_t16;
  const double _t2645 = _t1540*_t16;
  const double _t2646 = _t69*(_hc0[178]*_t16*_t34 - _t2546 - _t2644 - _t2645);
  const double _t2647 = _t1473*_t16;
  const double _t2648 = _t1474*_t16;
  const double _t2649 = _hc0[199]*_t16*_t34 - _t2522 - _t2647 - _t2648;
  const double _t2650 = _t2642*_t70;
  const double _t2651 = _t2649*_t69;
  const double _t2652 = _hc0[205]*_t16*_t34 - _t1464*_t16 - _t1465*_t16 - _t2515;
  const double _t2653 = _t903*_t98;
  const double _t2654 = _hc0[130]*_t16*_t1630 + 0.2e1*_t26*_t911 - _t2653*la - _t460 - _t461*_t904;
  const double _t2655 = _hc0[140]*_t212;
  const double _t2656 = _hc0[132]*_t912;
  const double _t2657 = _hc0[186]*_t17*_t34 - _t2567 - _t2655 - _t2656 - _t392;
  const double _t2658 = _hc0[23]*_t212;
  const double _t2659 = _hc0[11]*_t912;
  const double _t2660 = _hc0[49]*_t212;
  const double _t2661 = _hc0[41]*_t912;
  const double _t2662 = _hc0[150]*_t17*_t34 - _t2581 - _t2660 - _t2661 - _t401;
  const double _t2664 = _hc0[84]*_t212;
  const double _t2665 = _hc0[76]*_t912;
  const double _t2666 = _hc0[165]*_t17*_t34 - _t2595 - _t2664 - _t2665 - _t405;
  const double _t2667 = _hc0[224]*_t212;
  const double _t2668 = _hc0[216]*_t912;
  const double _t2669 = _hc0[270]*_t17*_t34 - _t2612 - _t2667 - _t2668 - _t409;
  const double _t2670 = _t2615 - _t2666*_t69 - _t2669*_t70;
  const double _t2671 = -_hc0[148]*_t912 - _hc0[153]*_t212 + _hc0[193]*_t17*_t34 - _t2569 - _t415;
  const double _t2672 = _hc0[97]*_t212;
  const double _t2673 = _hc0[92]*_t912;
  const double _t2674 = _hc0[172]*_t17*_t34 - _t2586 - _t2672 - _t2673 - _t421;
  const double _t2675 = -_hc0[232]*_t912 - _hc0[237]*_t212 + _hc0[277]*_t17*_t34 - _t2588 - _t424;
  const double _t2676 = _t2590 - _t2674*_t69 - _t2675*_t70;
  const double _t2677 = -_hc0[268]*_t912 - _hc0[273]*_t212 + _hc0[288]*_t17*_t34 - _t2575 - _t428;
  const double _t2678 = _hc0[252]*_t212;
  const double _t2679 = _hc0[247]*_t912;
  const double _t2680 = _hc0[282]*_t17*_t34 - _t2602 - _t2678 - _t2679 - _t432;
  const double _t2681 = _t2617 - _t2680*_t69 - _t70*(-_hc0[296]*_t912 - _hc0[301]*_t212 + _hc0[316]*_t17*_t34 - _t2616 - _t435);
  const double _t2682 = _hc0[168]*_t212;
  const double _t2683 = _hc0[163]*_t912;
  const double _t2684 = _hc0[198]*_t17*_t34 - _t2573 - _t2682 - _t2683 - _t440;
  const double _t2685 = _hc0[112]*_t212;
  const double _t2686 = _hc0[107]*_t912;
  const double _t2687 = _t2606 - _t2680*_t70 - _t69*(_hc0[177]*_t17*_t34 - _t2599 - _t2685 - _t2686 - _t445);
  const double _t2688 = -_hc0[184]*_t912 - _hc0[189]*_t212 + _hc0[204]*_t17*_t34 - _t2565 - _t450;
  const double _t2689 = _t2579 - _t2677*_t70 - _t2684*_t69;
  const double _t2690 = _t1630*_t920 - _t461*_t919 - _t669*_t917 + 0.2e1*_t914;
  const double _t2691 = _hc0[186]*_t16*_t34 - _t1599*_t16 - _t16*_t1600 - _t16*_t1601 - _t16*_t1602;
  const double _t2692 = _hc0[190]*_t16*_t34 - _t16*_t1604 - _t16*_t1605 - _t16*_t1606 - _t16*_t1607;
  const double _t2693 = -_t103*_t2692 + _t1598*_t16 + _t16*_t1609 + _t16*_t1610 + _t2528 - _t2650 - _t2651 + _t2652*_t34 - _t2691*_t937;
  const double _t2694 = _t16*_t1657;
  const double _t2695 = _t16*_t1658;
  const double _t2696 = _t16*_t1659;
  const double _t2697 = _hc0[165]*_t16*_t34 - _t16*_t1660 - _t16*_t1661 - _t2695 - _t2696;
  const double _t2698 = _t16*_t1663;
  const double _t2699 = _t16*_t1664;
  const double _t2700 = _hc0[169]*_t16*_t34 - _t16*_t1665 - _t16*_t1666 - _t2698 - _t2699;
  const double _t2701 = _t16*_t1668;
  const double _t2702 = _t16*_t1669;
  const double _t2703 = _hc0[270]*_t16*_t34 - _t16*_t1672 - _t16*_t1673 - _t16*_t1674 - _t16*_t1675;
  const double _t2704 = _hc0[274]*_t16*_t34 - _t16*_t1677 - _t16*_t1678 - _t16*_t1679 - _t16*_t1680;
  const double _t2705 = -0.56e2 / 0.9e1*_t11*_t57*_t909 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t905 + _t2563 + _t69*(-_t103*_t2700 + _t2553 - _t2643 - _t2646 + _t2649*_t34 + _t2694 - _t2697*_t937 + _t2701 + _t2702) + _t70*(-_t103*_t2704 + _t16*_t1671 + _t16*_t1682 + _t16*_t1683 + _t2560 - _t2637 - _t2641 + _t2642*_t34 - _t2703*_t937);
  const double _t2706 = -_t1583*_t909 + _t2564 - _t383*_t905;
  const double _t2707 = -_hc0[129]*_t912 - _hc0[138]*_t212 + _hc0[184]*_t17*_t34 - _t17*_t1746 - _t17*_t1747 - _t463;
  const double _t2708 = -_hc0[138]*_t912 - _hc0[143]*_t212 + _hc0[189]*_t17*_t34 - _t17*_t1738 - _t17*_t1739 - _t468;
  const double _t2711 = _hc0[128]*_t2710 + _hc0[137]*_t2709 - _t103*_t2708 + _t17*_t1745 + _t2688*_t34 + _t2689 - _t2707*_t937 - _t467 + _t471;
  const double _t2712 = _t17*_t1772;
  const double _t2713 = _hc0[8]*_t912;
  const double _t2714 = _hc0[21]*_t212;
  const double _t2715 = _t17*_t1776;
  const double _t2716 = _hc0[21]*_t912;
  const double _t2717 = _hc0[29]*_t212;
  const double _t2718 = _t17*_t1762;
  const double _t2719 = _hc0[20]*_t2709;
  const double _t2720 = _hc0[7]*_t2710;
  const double _t2721 = _t17*_t1802;
  const double _t2722 = _hc0[73]*_t912;
  const double _t2723 = _hc0[82]*_t212;
  const double _t2724 = _hc0[163]*_t17*_t34 - _t17*_t1805 - _t17*_t1806 - _t2722 - _t2723 - _t502;
  const double _t2725 = _hc0[82]*_t912;
  const double _t2726 = _hc0[87]*_t212;
  const double _t2727 = _hc0[168]*_t17*_t34 - _t17*_t1792 - _t17*_t1793 - _t2725 - _t2726 - _t509;
  const double _t2728 = _hc0[81]*_t2709;
  const double _t2729 = _hc0[72]*_t2710;
  const double _t2730 = -_hc0[213]*_t912 - _hc0[222]*_t212 + _hc0[268]*_t17*_t34 - _t17*_t1820 - _t17*_t1821 - _t517;
  const double _t2731 = -_hc0[222]*_t912 - _hc0[227]*_t212 + _hc0[273]*_t17*_t34 - _t17*_t1812 - _t17*_t1813 - _t522;
  const double _t2732 = -0.56e2 / 0.9e1*_t11*_t57*_t923 - 0.4e1 / 0.9e1*_t18*_t3*_t4*_t924 + _t2620 + _t69*(-_t103*_t2727 + _t2684*_t34 + _t2687 + _t2721 - _t2724*_t937 + _t2728 + _t2729 - _t508 + _t514) + _t70*(_hc0[212]*_t2710 + _hc0[221]*_t2709 - _t103*_t2731 + _t17*_t1819 + _t2677*_t34 + _t2681 - _t2730*_t937 - _t521 + _t524);
  const double _t2733 = -_t1583*_t923 + _t2621 - _t383*_t924;
  const double _t2734 = _hc0[140]*_t16*_t34 - _t16*_t1759 - _t16*_t1760 - _t16*_t1761 - _t16*_t1762;
  const double _t2735 = _t16*_t1775;
  const double _t2736 = _t16*_t1776;
  const double _t2737 = _hc0[138]*_t17*_t34 - _hc0[18]*_t912 - _hc0[27]*_t212 - _t17*_t1834 - _t17*_t1835 - _t531;
  const double _t2739 = _hc0[197]*_t952;
  const double _t2740 = -_hc0[192]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1849*_t42 + (0.1e1 / 0.2e1)*_t1855*_t45*_t9 - _t2739;
  const double _t2741 = _hc0[171]*_t952;
  const double _t2742 = -_hc0[156]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1872*_t42 + (0.1e1 / 0.2e1)*_t1876*_t45*_t9 - _t2741;
  const double _t2743 = _hc0[164]*_t952;
  const double _t2744 = -_hc0[149]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1860*_t42 + (0.1e1 / 0.2e1)*_t1866*_t45*_t9 - _t2743;
  const double _t2745 = -0.1e1 / 0.3e1*_hc0[161]*_t18*_t221;
  const double _t2746 = _hc0[171]*_t949;
  const double _t2747 = _hc0[176]*_t952;
  const double _t2748 = (0.1e1 / 0.2e1)*_t13*_t1876*_t42 + (0.1e1 / 0.2e1)*_t1885*_t45*_t9 - _t2746 - _t2747;
  const double _t2749 = _t574*_t647;
  const double _t2750 = _hc0[281]*_t952;
  const double _t2751 = -_hc0[276]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1878*_t42 + (0.1e1 / 0.2e1)*_t1888*_t45*_t9 - _t2750;
  const double _t2752 = _t2745 + _t2748*_t69 + _t2749 + _t2751*_t70;
  const double _t2753 = _hc0[93]*_t952;
  const double _t2754 = -_hc0[58]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1902*_t42 + (0.1e1 / 0.2e1)*_t1908*_t45*_t9 - _t2753;
  const double _t2755 = _hc0[77]*_t952;
  const double _t2756 = -0.1e1 / 0.3e1*_hc0[74]*_t18*_t221;
  const double _t2757 = _hc0[93]*_t949;
  const double _t2758 = _hc0[108]*_t952;
  const double _t2759 = (0.1e1 / 0.2e1)*_t13*_t1908*_t42 + (0.1e1 / 0.2e1)*_t1947*_t45*_t9 - _t2757 - _t2758;
  const double _t2760 = _t589*_t647;
  const double _t2761 = _hc0[248]*_t952;
  const double _t2762 = -_hc0[233]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1910*_t42 + (0.1e1 / 0.2e1)*_t1950*_t45*_t9 - _t2761;
  const double _t2763 = _t2756 + _t2759*_t69 + _t2760 + _t2762*_t70;
  const double _t2764 = _hc0[100]*_t952;
  const double _t2765 = -_hc0[65]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1914*_t42 + (0.1e1 / 0.2e1)*_t1918*_t45*_t9 - _t2764;
  const double _t2766 = -0.1e1 / 0.3e1*_hc0[90]*_t18*_t221;
  const double _t2767 = _hc0[100]*_t949;
  const double _t2768 = _hc0[115]*_t952;
  const double _t2769 = (0.1e1 / 0.2e1)*_t13*_t1918*_t42 + (0.1e1 / 0.2e1)*_t1926*_t45*_t9 - _t2767 - _t2768;
  const double _t2770 = _t602*_t647;
  const double _t2771 = _hc0[255]*_t952;
  const double _t2772 = -_hc0[240]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1920*_t42 + (0.1e1 / 0.2e1)*_t1929*_t45*_t9 - _t2771;
  const double _t2773 = _t2766 + _t2769*_t69 + _t2770 + _t2772*_t70;
  const double _t2774 = -0.1e1 / 0.3e1*_hc0[105]*_t18*_t221;
  const double _t2775 = _hc0[115]*_t949;
  const double _t2776 = _t1173*_t9;
  const double _t2777 = (0.1e1 / 0.4e1)*_t2776;
  const double _t2778 = (0.1e1 / 0.2e1)*_t13*_t1926*_t42 + (0.1e1 / 0.2e1)*_t1957*_t45*_t9 - _t2775 - _t2777;
  const double _t2779 = _t613*_t647;
  const double _t2780 = _hc0[255]*_t949;
  const double _t2781 = _hc0[260]*_t952;
  const double _t2782 = (0.1e1 / 0.2e1)*_t13*_t1929*_t42 + (0.1e1 / 0.2e1)*_t1960*_t45*_t9 - _t2780 - _t2781;
  const double _t2783 = _t2774 + _t2778*_t69 + _t2779 + _t2782*_t70;
  const double _t2784 = -0.1e1 / 0.3e1*_hc0[245]*_t18*_t221;
  const double _t2785 = _t616*_t647;
  const double _t2786 = _hc0[309]*_t952;
  const double _t2787 = _t2782*_t69 + _t2784 + _t2785 + _t70*(-_hc0[304]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1934*_t42 + (0.1e1 / 0.2e1)*_t1967*_t45*_t9 - _t2786);
  const double _t2788 = (0.7e1 / 0.9e1)*_t222*_t57;
  const double _t2789 = -_t2788;
  const double _t2792 = _t2789 + _t2791*_t87;
  const double _t2793 = _t286*_t954 + _t287*_t958;
  const double _t2794 = _t147*_t2017;
  const double _t2795 = _t2794 - _t618*_t647;
  const double _t2796 = (0.8e1 / 0.3e1)*_t955;
  const double _t2797 = _t2796 + _t456*_t954 + _t638*_t958 + _t976;
  const double _t2798 = -_hc0[197]*_t971 + _hc0[202]*_t973 + _t144*_t1853;
  const double _t2799 = -_hc0[171]*_t971 + _hc0[180]*_t973 + _t144*_t1874;
  const double _t2800 = _hc0[164]*_t971;
  const double _t2801 = _hc0[178]*_t973;
  const double _t2802 = _t144*_t1864 - _t2800 + _t2801;
  const double _t2803 = -0.2e1 / 0.3e1*_hc0[161]*_t18*_t221;
  const double _t2805 = _hc0[181]*_t973 + _t144*_t1883 - _t951*_t979;
  const double _t2806 = -_hc0[281]*_t971 + _hc0[286]*_t973 + _t144*_t1886;
  const double _t2807 = _hc0[176]*_t2804 + _t2749 + _t2803 + _t2805*_t69 + _t2806*_t70;
  const double _t2808 = _hc0[117]*_t973;
  const double _t2809 = _hc0[93]*_t971;
  const double _t2810 = _t144*_t1906 + _t2808 - _t2809;
  const double _t2811 = _hc0[110]*_t973;
  const double _t2812 = _hc0[77]*_t971;
  const double _t2813 = -0.2e1 / 0.3e1*_hc0[74]*_t18*_t221;
  const double _t2814 = _hc0[122]*_t973;
  const double _t2815 = -_hc0[108]*_t971 + _t144*_t1945 + _t2814;
  const double _t2816 = _hc0[248]*_t971;
  const double _t2817 = _hc0[262]*_t973;
  const double _t2818 = _t144*_t1948 - _t2816 + _t2817;
  const double _t2819 = _hc0[108]*_t2804 + _t2760 + _t2813 + _t2815*_t69 + _t2818*_t70;
  const double _t2820 = -_hc0[100]*_t971 + _hc0[119]*_t973 + _t144*_t1916;
  const double _t2821 = -0.2e1 / 0.3e1*_hc0[90]*_t18*_t221;
  const double _t2822 = -_hc0[115]*_t971 + _hc0[124]*_t973 + _t144*_t1924;
  const double _t2823 = -_hc0[255]*_t971 + _hc0[264]*_t973 + _t144*_t1927;
  const double _t2824 = _hc0[115]*_t2804 + _t2770 + _t2821 + _t2822*_t69 + _t2823*_t70;
  const double _t2825 = -0.2e1 / 0.3e1*_hc0[105]*_t18*_t221;
  const double _t2826 = _hc0[125]*_t973 + _t144*_t1955 - 0.1e1 / 0.2e1*_t2776;
  const double _t2827 = -_hc0[260]*_t971 + _hc0[265]*_t973 + _t144*_t1958;
  const double _t2828 = _hc0[120]*_t2804 + _t2779 + _t2825 + _t2826*_t69 + _t2827*_t70;
  const double _t2829 = _t570*_t662;
  const double _t2831 = -0.2e1 / 0.3e1*_hc0[245]*_t18*_t221;
  const double _t2832 = _hc0[260]*_t2804 + _t2785 + _t2827*_t69 + _t2831 + _t70*(-_hc0[309]*_t971 + _hc0[314]*_t973 + _t144*_t1965);
  const double _t2833 = _t222*_t630;
  const double _t2834 = (0.14e2 / 0.9e1)*_t226*_t640 - _t2833 + _t286*_t974 + _t287*_t975;
  const double _t2835 = _t1003 + _t2796 + _t456*_t974 + _t638*_t975;
  const double _t2836 = _t142*_t2060 + _t145*_t2063 - _t2739;
  const double _t2837 = _t142*_t2076 + _t145*_t2077 - _t2741;
  const double _t2838 = _t142*_t2067 + _t145*_t2071 - _t2743;
  const double _t2839 = _t142*_t2077;
  const double _t2840 = _t145*_t2083 - _t2747 + _t2839;
  const double _t2841 = _t142*_t2078 + _t145*_t2084 - _t2750;
  const double _t2842 = _t2745 + _t2840*_t69 + _t2841*_t70 + _t570*_t574 + _t570*_t679;
  const double _t2843 = _t142*_t2092 + _t145*_t2096 - _t2753;
  const double _t2844 = _t142*_t2096 + _t145*_t2120 - _t2758;
  const double _t2845 = _t142*_t2098 + _t145*_t2122 - _t2761;
  const double _t2846 = _t2756 + _t2844*_t69 + _t2845*_t70 + _t570*_t589 + _t570*_t691;
  const double _t2847 = _t142*_t2101 + _t145*_t2102 - _t2764;
  const double _t2848 = _t142*_t2102 + _t145*_t2107 - _t2768;
  const double _t2849 = _t142*_t2103 + _t145*_t2108 - _t2771;
  const double _t2850 = _t2766 + _t2848*_t69 + _t2849*_t70 + _t570*_t602 + _t570*_t699;
  const double _t2851 = _t563*_t699;
  const double _t2852 = _t142*_t2107;
  const double _t2853 = _t145*_t2127 - _t2777 + _t2852;
  const double _t2854 = _t142*_t2108;
  const double _t2855 = _t145*_t2128 - _t2781 + _t2854;
  const double _t2856 = _t2774 + _t2853*_t69 + _t2855*_t70 + _t570*_t613 + _t570*_t706;
  const double _t2857 = _t2784 + _t2855*_t69 + _t570*_t616 + _t570*_t707 + _t70*(_t142*_t2111 + _t145*_t2132 - _t2786);
  const double _t2858 = _t147*_t1897 + _t230*_t630 + _t286*_t993 + _t287*_t994;
  const double _t2859 = _t1010 + _t456*_t993 + _t638*_t994 + _t977;
  const double _t2860 = _hc0[197]*_t26;
  const double _t2863 = -0.4e1 / 0.3e1*_hc0[161]*_t18*_t221 + _hc0[181]*_t2861 - 0.1e1 / 0.6e1*_hc0[281]*_t167*_t221*_t3*_t4 + _hc0[286]*_t2862 + _t225*_t646;
  const double _t2864 = _hc0[171]*_t26;
  const double _t2865 = _hc0[124]*_t2861 - 0.1e1 / 0.6e1*_hc0[255]*_t167*_t221*_t3*_t4 + _hc0[264]*_t2862 - 0.4e1 / 0.3e1*_hc0[90]*_t18*_t221 + _t225*_t657;
  const double _t2866 = _hc0[176]*_t26;
  const double _t2867 = -0.4e1 / 0.3e1*_hc0[105]*_t18*_t221 + _hc0[125]*_t2861 - 0.1e1 / 0.6e1*_hc0[260]*_t167*_t221*_t3*_t4 + _hc0[265]*_t2862 + _t225*_t660;
  const double _t2868 = _hc0[164]*_t26;
  const double _t2869 = _hc0[122]*_t2861;
  const double _t2870 = _hc0[262]*_t2862;
  const double _t2871 = -0.1e1 / 0.6e1*_hc0[248]*_t167*_t221*_t3*_t4 - 0.4e1 / 0.3e1*_hc0[74]*_t18*_t221 + _t225*_t652 + _t2869 + _t2870;
  const double _t2872 = _hc0[281]*_t26;
  const double _t2873 = -0.4e1 / 0.3e1*_hc0[245]*_t18*_t221 + _hc0[265]*_t2861 - 0.1e1 / 0.6e1*_hc0[309]*_t167*_t221*_t3*_t4 + _hc0[314]*_t2862 + _t225*_t664;
  const double _t2874 = _hc0[245]*_t221*_t5;
  const double _t2875 = -0.28e2 / 0.9e1*_hc0[105]*_t225*_t640 - 0.28e2 / 0.9e1*_hc0[120]*_t45/pow(_t1, 0.6e1) - 0.2e1 / 0.9e1*_hc0[260]*_t225*_t3*_t4*_t997 + _t222*_t58 + _t2874*_t644;
  const double _t2876 = -0.1e1 / 0.3e1*_hc0[245]*_t167*_t221*_t3*_t4 + (0.1e1 / 0.3e1)*_hc0[260]*_t1001*_t5 - 0.8e1 / 0.3e1*_hc0[70]*_t18*_t221 + _t226*_t671 + (0.8e1 / 0.3e1)*_t996*_t997;
  const double _t2877 = -0.28e2 / 0.9e1*_t174*_t45*_t57;
  const double _t2878 = _t647*_t679;
  const double _t2879 = -0.1e1 / 0.12e2*_hc0[281]*_t167*_t221*_t3*_t4 + _t164*_t2083 + _t2084*_t648 + _t2803 + _t2878;
  const double _t2880 = _t647*_t699;
  const double _t2881 = -0.1e1 / 0.12e2*_hc0[255]*_t167*_t221*_t3*_t4 + _t164*_t2107 + _t2108*_t648 + _t2821 + _t2880;
  const double _t2882 = _t647*_t706;
  const double _t2883 = -0.1e1 / 0.12e2*_hc0[260]*_t167*_t221*_t3*_t4 + _t164*_t2127 + _t2128*_t648 + _t2825 + _t2882;
  const double _t2884 = _t647*_t709;
  const double _t2885 = _t647*_t691;
  const double _t2886 = -0.1e1 / 0.12e2*_hc0[248]*_t167*_t221*_t3*_t4 + _t164*_t2120 + _t2122*_t648 + _t2813 + _t2885;
  const double _t2887 = _t647*_t707;
  const double _t2888 = -0.1e1 / 0.12e2*_hc0[309]*_t167*_t221*_t3*_t4 + _t164*_t2128 + _t2132*_t648 + _t2831 + _t2887;
  const double _t2889 = _hc0[90]*_t12;
  const double _t2890 = (0.1e1 / 0.9e1)*_t163*_t2874 - 0.2e1 / 0.9e1*_t163*_t3*_t4*_t45*_t707 - 0.28e2 / 0.9e1*_t640*_t706;
  const double _t2893 = (0.8e1 / 0.3e1)*_t991;
  const double _t2895 = _t1002 + _t2893 + _t2894*_t707 + _t671*_t706 + _t999;
  const double _t2896 = -_hc0[188]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2280*_t50 + (0.1e1 / 0.2e1)*_t2063*_t45*_t9 - _t2739;
  const double _t2897 = -_hc0[152]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2289*_t50 + (0.1e1 / 0.2e1)*_t2077*_t45*_t9 - _t2741;
  const double _t2898 = _hc0[139]*_t1015;
  const double _t2899 = (0.1e1 / 0.2e1)*_t15*_t2285*_t50 + (0.1e1 / 0.2e1)*_t2071*_t45*_t9 - _t2743 - _t2898;
  const double _t2900 = -_hc0[167]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2293*_t50 + (0.1e1 / 0.2e1)*_t2083*_t45*_t9 - _t2747;
  const double _t2901 = -_hc0[272]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2298*_t50 + (0.1e1 / 0.2e1)*_t2084*_t45*_t9 - _t2750;
  const double _t2902 = _t2745 + _t2878 + _t2900*_t69 + _t2901*_t70;
  const double _t2903 = _hc0[48]*_t1015;
  const double _t2904 = (0.1e1 / 0.2e1)*_t15*_t2309*_t50 + (0.1e1 / 0.2e1)*_t2096*_t45*_t9 - _t2753 - _t2903;
  const double _t2905 = _hc0[22]*_t1015;
  const double _t2906 = _hc0[83]*_t1015;
  const double _t2907 = (0.1e1 / 0.2e1)*_t15*_t2315*_t50 + (0.1e1 / 0.2e1)*_t2120*_t45*_t9 - _t2758 - _t2906;
  const double _t2908 = _hc0[223]*_t1015;
  const double _t2909 = (0.1e1 / 0.2e1)*_t15*_t2323*_t50 + (0.1e1 / 0.2e1)*_t2122*_t45*_t9 - _t2761 - _t2908;
  const double _t2910 = _t2756 + _t2885 + _t2907*_t69 + _t2909*_t70;
  const double _t2911 = -_hc0[61]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2329*_t50 + (0.1e1 / 0.2e1)*_t2102*_t45*_t9 - _t2764;
  const double _t2912 = -_hc0[96]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2332*_t50 + (0.1e1 / 0.2e1)*_t2107*_t45*_t9 - _t2768;
  const double _t2913 = -_hc0[236]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2337*_t50 + (0.1e1 / 0.2e1)*_t2108*_t45*_t9 - _t2771;
  const double _t2914 = _t2766 + _t2880 + _t2912*_t69 + _t2913*_t70;
  const double _t2915 = _t2912*_t67;
  const double _t2916 = _t208*_t2907;
  const double _t2917 = -_hc0[111]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2343*_t50 + (0.1e1 / 0.2e1)*_t2127*_t45*_t9 - _t2777;
  const double _t2918 = -_hc0[251]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2348*_t50 + (0.1e1 / 0.2e1)*_t2128*_t45*_t9 - _t2781;
  const double _t2919 = _t2774 + _t2882 + _t2917*_t69 + _t2918*_t70;
  const double _t2920 = _t2784 + _t2887 + _t2918*_t69 + _t70*(-_hc0[300]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2355*_t50 + (0.1e1 / 0.2e1)*_t2132*_t45*_t9 - _t2786);
  const double _t2921 = _t1022*_t286 + _t1023*_t287 + _t230*_t58;
  const double _t2922 = _t1022*_t456 + _t1023*_t638 + _t2893 + _t976;
  const double _t2923 = _hc0[167]*_t952;
  const double _t2924 = -_hc0[152]*_t949 + (0.1e1 / 0.2e1)*_t13*_t2163*_t42 + (0.1e1 / 0.2e1)*_t2177*_t45*_t9 - _t2923;
  const double _t2925 = _hc0[147]*_t949;
  const double _t2926 = _hc0[162]*_t952;
  const double _t2927 = (0.1e1 / 0.2e1)*_t13*_t2166*_t42 + (0.1e1 / 0.2e1)*_t2180*_t45*_t9 - _t2925 - _t2926;
  const double _t2928 = -_t103*_t2924 + _t2740*_t34 - _t2752 - _t2927*_t937;
  const double _t2929 = _hc0[96]*_t952;
  const double _t2930 = -_hc0[61]*_t949 + (0.1e1 / 0.2e1)*_t13*_t2216*_t42 + (0.1e1 / 0.2e1)*_t2229*_t45*_t9 - _t2929;
  const double _t2931 = _hc0[56]*_t949;
  const double _t2932 = _hc0[91]*_t952;
  const double _t2933 = (0.1e1 / 0.2e1)*_t13*_t2219*_t42 + (0.1e1 / 0.2e1)*_t2232*_t45*_t9 - _t2931 - _t2932;
  const double _t2934 = _hc0[96]*_t949;
  const double _t2935 = _hc0[111]*_t952;
  const double _t2936 = (0.1e1 / 0.2e1)*_t13*_t2229*_t42 + (0.1e1 / 0.2e1)*_t2246*_t45*_t9 - _t2934 - _t2935;
  const double _t2937 = _hc0[91]*_t949;
  const double _t2938 = _hc0[106]*_t952;
  const double _t2939 = (0.1e1 / 0.2e1)*_t13*_t2232*_t42 + (0.1e1 / 0.2e1)*_t2249*_t45*_t9 - _t2937 - _t2938;
  const double _t2940 = _t69*(-_t103*_t2936 + _t2748*_t34 - _t2783 - _t2939*_t937);
  const double _t2941 = _hc0[83]*_t952;
  const double _t2942 = _hc0[40]*_t949;
  const double _t2943 = _hc0[75]*_t952;
  const double _t2944 = _hc0[251]*_t952;
  const double _t2945 = -_hc0[236]*_t949 + (0.1e1 / 0.2e1)*_t13*_t2221*_t42 + (0.1e1 / 0.2e1)*_t2238*_t45*_t9 - _t2944;
  const double _t2946 = _hc0[231]*_t949;
  const double _t2947 = _hc0[246]*_t952;
  const double _t2948 = (0.1e1 / 0.2e1)*_t13*_t2224*_t42 + (0.1e1 / 0.2e1)*_t2241*_t45*_t9 - _t2946 - _t2947;
  const double _t2949 = _t70*(-_t103*_t2945 + _t2751*_t34 - _t2787 - _t2948*_t937);
  const double _t2950 = -0.1e1 / 0.3e1*_t117*_t18*_t221 + _t2788;
  const double _t2951 = _t647*_t749;
  const double _t2952 = -0.28e2 / 0.9e1*_t147*_t45*_t57 + _t2951;
  const double _t2953 = -_hc0[167]*_t971 + _hc0[179]*_t973 + _t144*_t2175;
  const double _t2954 = _hc0[162]*_t971;
  const double _t2955 = _hc0[177]*_t973;
  const double _t2956 = _t144*_t2178 - _t2954 + _t2955;
  const double _t2957 = -_t103*_t2953 + _t2798*_t34 - _t2807 - _t2956*_t937;
  const double _t2958 = _hc0[118]*_t973 - _hc0[96]*_t971 + _t144*_t2227;
  const double _t2959 = _hc0[116]*_t973;
  const double _t2960 = _hc0[91]*_t971;
  const double _t2961 = _t144*_t2230 + _t2959 - _t2960;
  const double _t2962 = -_hc0[111]*_t971 + _hc0[123]*_t973 + _t144*_t2244;
  const double _t2963 = _hc0[121]*_t973;
  const double _t2964 = -_hc0[106]*_t971 + _t144*_t2247 + _t2963;
  const double _t2965 = _t69*(-_t103*_t2962 + _t2805*_t34 - _t2828 - _t2964*_t937);
  const double _t2966 = _hc0[113]*_t973;
  const double _t2967 = _hc0[83]*_t971;
  const double _t2968 = _hc0[109]*_t973;
  const double _t2969 = _hc0[75]*_t971;
  const double _t2970 = -_hc0[251]*_t971 + _hc0[263]*_t973 + _t144*_t2236;
  const double _t2971 = _hc0[246]*_t971;
  const double _t2972 = _hc0[261]*_t973;
  const double _t2973 = _t144*_t2239 - _t2971 + _t2972;
  const double _t2974 = _t70*(-_t103*_t2970 + _t2806*_t34 - _t2832 - _t2973*_t937);
  const double _t2975 = _t570*_t766;
  const double _t2976 = -0.2e1 / 0.3e1*_t117*_t18*_t221 + _t2833 + _t2975;
  const double _t2977 = _t142*_t2289 + _t145*_t2293 - _t2923;
  const double _t2978 = _t142*_t2290 + _t145*_t2295 - _t2926;
  const double _t2979 = -_t103*_t2977 + _t2836*_t34 - _t2842 - _t2978*_t937 - _t752*_t771;
  const double _t2980 = _t570*_t749;
  const double _t2981 = _t570*_t795;
  const double _t2982 = _t142*_t2329 + _t145*_t2332 - _t2929;
  const double _t2983 = _t142*_t2330 + _t145*_t2334 - _t2932;
  const double _t2984 = _t142*_t2332 + _t145*_t2343 - _t2935;
  const double _t2985 = _t142*_t2334 + _t145*_t2345 - _t2938;
  const double _t2986 = _t69*(-_t103*_t2984 + _t2840*_t34 - _t2856 - _t2985*_t937 - _t744*_t771);
  const double _t2987 = _t142*_t2337 + _t145*_t2348 - _t2944;
  const double _t2988 = _t142*_t2338 + _t145*_t2350 - _t2947;
  const double _t2989 = _t70*(-_t103*_t2987 + _t2841*_t34 - _t2857 - _t2988*_t937 - _t735*_t771);
  const double _t2990 = _hc0[197]*_t34;
  const double _t2991 = (0.5e1 / 0.3e1)*_hc0[162]*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[167]*_t14*_t221*_t36*_t9 + _hc0[202]*_t167*_t225*_t34 - _t1499*_t972 - _t1500*_t972 - _t2863 - _t2990*_t951;
  const double _t2992 = _hc0[171]*_t34;
  const double _t2993 = _hc0[164]*_t34;
  const double _t2994 = _t221*_t2278;
  const double _t2995 = _hc0[176]*_t34;
  const double _t2996 = _hc0[281]*_t34;
  const double _t2997 = -0.4e1 / 0.3e1*_t117*_t18*_t221 + _t2277*_t766 + _t2875 + _t69*((0.5e1 / 0.3e1)*_hc0[106]*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[111]*_t14*_t221*_t36*_t9 + _hc0[181]*_t167*_t225*_t34 - _t1569*_t972 - _t1570*_t972 - _t2867 - _t2995*_t951) + _t70*((0.5e1 / 0.3e1)*_hc0[246]*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[251]*_t14*_t221*_t36*_t9 + _hc0[286]*_t167*_t225*_t34 - _t1561*_t972 - _t1562*_t972 - _t2873 - _t2996*_t951);
  const double _t2998 = (0.5e1 / 0.6e1)*_hc0[162]*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[167]*_t14*_t221*_t36*_t9 - _t144*_t2292 - _t144*_t2294 - _t144*_t2296 + _t2063*_t34*_t45*_t9 - _t2879 - _t2990*_t971;
  const double _t2999 = _t647*_t795;
  const double _t3000 = _t2877 + _t2999;
  const double _t3001 = _t2890 + _t2976 + _t3000 + _t69*((0.5e1 / 0.6e1)*_hc0[106]*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[111]*_t14*_t221*_t36*_t9 - _t144*_t2342 - _t144*_t2344 - _t144*_t2346 + _t2083*_t34*_t45*_t9 - _t2883 - _t2995*_t971) + _t70*((0.5e1 / 0.6e1)*_hc0[246]*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[251]*_t14*_t221*_t36*_t9 - _t144*_t2347 - _t144*_t2349 - _t144*_t2351 + _t2084*_t34*_t45*_t9 - _t2888 - _t2996*_t971);
  const double _t3002 = -_hc0[142]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2449*_t50 + (0.1e1 / 0.2e1)*_t2293*_t45*_t9 - _t2923;
  const double _t3004 = -_hc0[137]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2447*_t50 + (0.1e1 / 0.2e1)*_t2295*_t45*_t9 - _t2926;
  const double _t3005 = (0.1e1 / 0.3e1)*_hc0[136]*_t237*_t36 - _t103*_t3002 + _t2896*_t34 - _t2902 - _t3003*_t772 - _t3004*_t937;
  const double _t3006 = -_hc0[51]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2455*_t50 + (0.1e1 / 0.2e1)*_t2332*_t45*_t9 - _t2929;
  const double _t3007 = -_hc0[46]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2454*_t50 + (0.1e1 / 0.2e1)*_t2334*_t45*_t9 - _t2932;
  const double _t3008 = -_hc0[86]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2472*_t50 + (0.1e1 / 0.2e1)*_t2343*_t45*_t9 - _t2935;
  const double _t3009 = _t103*_t3008;
  const double _t3010 = _t3003*_t790;
  const double _t3011 = -_hc0[81]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2467*_t50 + (0.1e1 / 0.2e1)*_t2345*_t45*_t9 - _t2938;
  const double _t3012 = _t3011*_t937;
  const double _t3013 = _t69*((0.1e1 / 0.3e1)*_hc0[80]*_t237*_t36 + _t2900*_t34 - _t2919 - _t3009 - _t3010 - _t3012);
  const double _t3014 = _hc0[28]*_t1015;
  const double _t3015 = (0.1e1 / 0.2e1)*_t15*_t2462*_t50 + (0.1e1 / 0.2e1)*_t2315*_t45*_t9 - _t2941 - _t3014;
  const double _t3016 = _hc0[20]*_t1015;
  const double _t3017 = -_hc0[226]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2478*_t50 + (0.1e1 / 0.2e1)*_t2348*_t45*_t9 - _t2944;
  const double _t3018 = -_hc0[221]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2476*_t50 + (0.1e1 / 0.2e1)*_t2350*_t45*_t9 - _t2947;
  const double _t3019 = _t70*((0.1e1 / 0.3e1)*_hc0[220]*_t237*_t36 - _t103*_t3017 + _t2901*_t34 - _t2920 - _t3003*_t796 - _t3018*_t937);
  const double _t3020 = -0.1e1 / 0.3e1*_hc0[71]*_t18*_t221;
  const double _t3021 = _t647*_t747;
  const double _t3022 = _hc0[37]*_t949;
  const double _t3023 = _hc0[72]*_t952;
  const double _t3024 = _hc0[46]*_t949;
  const double _t3025 = _hc0[81]*_t952;
  const double _t3026 = (0.1e1 / 0.2e1)*_t13*_t2379*_t42 + (0.1e1 / 0.2e1)*_t2397*_t45*_t9 - _t3024 - _t3025;
  const double _t3027 = -0.1e1 / 0.3e1*_hc0[80]*_t18*_t221;
  const double _t3028 = _t647*_t744;
  const double _t3029 = _hc0[86]*_t952;
  const double _t3030 = _t2794 - _t2951;
  const double _t3031 = _t117*_t2791 + _t2789;
  const double _t3032 = -0.2e1 / 0.3e1*_hc0[71]*_t18*_t221;
  const double _t3033 = _hc0[107]*_t973;
  const double _t3034 = _hc0[72]*_t971;
  const double _t3035 = _hc0[112]*_t973;
  const double _t3036 = _hc0[81]*_t971;
  const double _t3037 = _t144*_t2395 + _t3035 - _t3036;
  const double _t3038 = -0.2e1 / 0.3e1*_hc0[80]*_t18*_t221;
  const double _t3039 = _t142*_t2454 + _t145*_t2467 - _t3025;
  const double _t3040 = _hc0[167]*_t34;
  const double _t3041 = _hc0[121]*_t2861;
  const double _t3042 = _hc0[261]*_t2862;
  const double _t3043 = _hc0[162]*_t34;
  const double _t3044 = _t647*_t790;
  const double _t3045 = _t647*_t792;
  const double _t3046 = _hc0[80]*_t14;
  const double _t3049 = -_hc0[26]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2511*_t50 + (0.1e1 / 0.2e1)*_t2467*_t45*_t9 - _t3025;
  const double _t3050 = -_hc0[31]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2513*_t50 + (0.1e1 / 0.2e1)*_t2472*_t45*_t9 - _t3029;
  const double _t3051 = _t16*_t1850;
  const double _t3052 = _hc0[194]*_t1052 + _t3051;
  const double _t3054 = _t16*_t1859;
  const double _t3055 = _hc0[158]*_t1052 + _t3054;
  const double _t3056 = _t16*_t1861;
  const double _t3057 = _hc0[151]*_t1052 + _t3056;
  const double _t3058 = _t16*_t1865;
  const double _t3059 = _hc0[173]*_t1052 + _t3058;
  const double _t3060 = _t16*_t1867;
  const double _t3061 = _hc0[278]*_t1052 + _t3060;
  const double _t3062 = _t16*_t1863;
  const double _t3063 = _t3059*_t69 + _t3061*_t70 + _t3062;
  const double _t3064 = _t16*_t1903;
  const double _t3065 = _hc0[60]*_t1052 + _t3064;
  const double _t3066 = _t16*_t1973;
  const double _t3067 = _t16*_t1942;
  const double _t3068 = _hc0[95]*_t1052 + _t3067;
  const double _t3069 = _t16*_t1975;
  const double _t3070 = _hc0[235]*_t1052 + _t3069;
  const double _t3071 = _t16*_t1974;
  const double _t3072 = _t3068*_t69 + _t3070*_t70 + _t3071;
  const double _t3073 = _t16*_t1901;
  const double _t3074 = _hc0[67]*_t1052 + _t3073;
  const double _t3075 = _t16*_t1907;
  const double _t3076 = _hc0[102]*_t1052 + _t3075;
  const double _t3077 = _t16*_t1909;
  const double _t3078 = _hc0[242]*_t1052 + _t3077;
  const double _t3079 = _t16*_t1905;
  const double _t3080 = _t3076*_t69 + _t3078*_t70 + _t3079;
  const double _t3081 = _hc0[93]*_t3053;
  const double _t3082 = _hc0[117]*_t1052;
  const double _t3083 = _t16*_t1946;
  const double _t3084 = _t3082 + _t3083;
  const double _t3085 = _t16*_t1949;
  const double _t3086 = _hc0[257]*_t1052 + _t3085;
  const double _t3087 = _t1213*_t570;
  const double _t3088 = _t3084*_t69 + _t3086*_t70 + _t3087;
  const double _t3089 = _t16*_t1979;
  const double _t3090 = _t16*_t1978;
  const double _t3091 = _t3086*_t69 + _t3090 + _t70*(_hc0[306]*_t1052 + _t3089);
  const double _t3092 = _t1055*_t286 + _t1057*_t287;
  const double _t3093 = _t1897*_t249;
  const double _t3094 = _t3093 - _t570*_t864;
  const double _t3095 = _t1066*_t98;
  const double _t3096 = _t1055*_t456 + _t1057*_t638 + _t1085;
  const double _t3097 = _t17*_t2186;
  const double _t3098 = _t17*_t2185 + _t3097;
  const double _t3099 = _t17*_t2165;
  const double _t3100 = _t17*_t2164 + _t3099;
  const double _t3101 = _t17*_t2159;
  const double _t3102 = _t17*_t2158 + _t3101;
  const double _t3104 = _t17*_t2360;
  const double _t3105 = _t17*_t2178;
  const double _t3106 = _t17*_t2179;
  const double _t3107 = _t3105 + _t3106;
  const double _t3108 = _t17*_t2171;
  const double _t3109 = _t17*_t2170 + _t3108;
  const double _t3110 = _t3104 + _t3107*_t69 + _t3109*_t70;
  const double _t3111 = _t17*_t2196;
  const double _t3112 = _t17*_t2195 + _t3111;
  const double _t3113 = _t17*_t2192;
  const double _t3114 = _t17*_t2383;
  const double _t3115 = _t17*_t2209;
  const double _t3116 = _t17*_t2210;
  const double _t3117 = _t3115 + _t3116;
  const double _t3118 = _t17*_t2202;
  const double _t3119 = _t17*_t2201 + _t3118;
  const double _t3120 = _t3114 + _t3117*_t69 + _t3119*_t70;
  const double _t3121 = _t17*_t2218;
  const double _t3122 = _t17*_t2217 + _t3121;
  const double _t3123 = _t17*_t2373;
  const double _t3124 = _t17*_t2230;
  const double _t3125 = _t17*_t2231;
  const double _t3126 = _t3124 + _t3125;
  const double _t3127 = _t17*_t2223;
  const double _t3128 = _t17*_t2222 + _t3127;
  const double _t3129 = _t3123 + _t3126*_t69 + _t3128*_t70;
  const double _t3130 = _hc0[91]*_t3103;
  const double _t3131 = _t1216*_t570;
  const double _t3132 = _t17*_t2247;
  const double _t3133 = _t17*_t2248;
  const double _t3134 = _t3132 + _t3133;
  const double _t3135 = _t17*_t2239;
  const double _t3136 = _t17*_t2240;
  const double _t3137 = _t3135 + _t3136;
  const double _t3138 = _t3131 + _t3134*_t69 + _t3137*_t70;
  const double _t3139 = _t17*_t2404;
  const double _t3140 = _t17*_t2255;
  const double _t3141 = _t3137*_t69 + _t3139 + _t70*(_t17*_t2254 + _t3140);
  const double _t3142 = _t1897*_t250;
  const double _t3143 = _t3142 - _t570*_t895;
  const double _t3144 = _t1071*_t286 + _t1073*_t287;
  const double _t3145 = _t1071*_t456 + _t1073*_t638 + _t1090;
  const double _t3146 = _t16*_t2006 + _t16*_t2007 + _t16*_t2008;
  const double _t3147 = _t16*_t2039 + _t16*_t2040 + _t16*_t2041;
  const double _t3148 = _t16*_t2020 + _t16*_t2021 + _t16*_t2022;
  const double _t3149 = _t1213*_t647 + _t16*_t2031 + _t16*_t2032;
  const double _t3150 = _t16*_t2043 + _t16*_t2044 + _t16*_t2045;
  const double _t3151 = _t16*_t2048 + _t16*_t2049 + _t2017*_t249;
  const double _t3153 = _hc0[77]*_t874;
  const double _t3154 = _t144*_t3153;
  const double _t3155 = _hc0[248]*_t16*_t2894 + _t1213*_t671 + _t2277*_t249;
  const double _t3156 = _t17*_t2420 + _t17*_t2421 + _t17*_t2422;
  const double _t3157 = _t17*_t2429;
  const double _t3158 = _t17*_t2430;
  const double _t3159 = _t17*_t2431 + _t3157 + _t3158;
  const double _t3160 = _t17*_t2426 + _t17*_t2427 + _t17*_t2428;
  const double _t3161 = _t1216*_t647 + _t17*_t2435 + _t17*_t2436;
  const double _t3162 = _t17*_t2439 + _t17*_t2440 + _t17*_t2441;
  const double _t3163 = _t17*_t2504 + _t17*_t2505 + _t2017*_t250;
  const double _t3164 = _hc0[246]*_t17*_t2894 + _t1216*_t671 + _t2277*_t250;
  const double _t3165 = _t16*_t2061 + _t3051;
  const double _t3166 = _t16*_t2066 + _t3054;
  const double _t3167 = _t16*_t2068 + _t3056;
  const double _t3168 = _t16*_t2070 + _t3058;
  const double _t3169 = _t16*_t2072 + _t3060;
  const double _t3170 = _t3062 + _t3168*_t69 + _t3169*_t70;
  const double _t3171 = _t16*_t2093 + _t3064;
  const double _t3172 = _t16*_t2116 + _t3067;
  const double _t3173 = _t16*_t2137 + _t3069;
  const double _t3174 = _t3071 + _t3172*_t69 + _t3173*_t70;
  const double _t3175 = _t16*_t2091 + _t3073;
  const double _t3176 = _t16*_t2095 + _t3075;
  const double _t3177 = _t16*_t2097 + _t3077;
  const double _t3178 = _t3079 + _t3176*_t69 + _t3177*_t70;
  const double _t3179 = _t3176*_t67;
  const double _t3180 = _t208*_t3172;
  const double _t3181 = _t16*_t2119 + _t3083;
  const double _t3182 = _t16*_t2121 + _t3085;
  const double _t3183 = _t3087 + _t3181*_t69 + _t3182*_t70;
  const double _t3184 = _t3090 + _t3182*_t69 + _t70*(_t16*_t2140 + _t3089);
  const double _t3185 = _t1093*_t286 + _t1094*_t287;
  const double _t3186 = _t1098*_t98;
  const double _t3187 = _t1085 + _t1093*_t456 + _t1094*_t638;
  const double _t3188 = _hc0[189]*_t1100 + _t3097;
  const double _t3189 = _hc0[153]*_t1100 + _t3099;
  const double _t3190 = _hc0[140]*_t1100;
  const double _t3191 = _t3101 + _t3190;
  const double _t3192 = _hc0[168]*_t1100 + _t3106;
  const double _t3193 = _hc0[273]*_t1100 + _t3108;
  const double _t3194 = _t3104 + _t3192*_t69 + _t3193*_t70;
  const double _t3195 = _hc0[49]*_t1100;
  const double _t3196 = _t3111 + _t3195;
  const double _t3197 = _hc0[23]*_t1100;
  const double _t3198 = _hc0[84]*_t1100;
  const double _t3199 = _t3116 + _t3198;
  const double _t3200 = _hc0[224]*_t1100;
  const double _t3201 = _t3118 + _t3200;
  const double _t3202 = _t3114 + _t3199*_t69 + _t3201*_t70;
  const double _t3203 = _hc0[62]*_t1100 + _t3121;
  const double _t3204 = _hc0[97]*_t1100 + _t3125;
  const double _t3205 = _hc0[237]*_t1100 + _t3127;
  const double _t3206 = _t3123 + _t3204*_t69 + _t3205*_t70;
  const double _t3207 = _t3204*_t67;
  const double _t3208 = _t208*_t3199;
  const double _t3209 = _hc0[112]*_t1100 + _t3133;
  const double _t3210 = _hc0[252]*_t1100 + _t3136;
  const double _t3211 = _t3131 + _t3209*_t69 + _t3210*_t70;
  const double _t3212 = _t3139 + _t3210*_t69 + _t70*(_hc0[301]*_t1100 + _t3140);
  const double _t3213 = _t1101*_t286 + _t1102*_t287;
  const double _t3214 = _t1090 + _t1101*_t456 + _t1102*_t638;
  const double _t3215 = _t16*_t2156;
  const double _t3216 = _hc0[154]*_t1052 + _t3215;
  const double _t3217 = _hc0[150]*_t1052;
  const double _t3218 = _t16*_t2159;
  const double _t3219 = _t3217 + _t3218;
  const double _t3220 = -_t103*_t3216 + _t3052*_t34 - _t3063 - _t3219*_t937;
  const double _t3221 = _t16*_t2193;
  const double _t3222 = _hc0[63]*_t1052 + _t3221;
  const double _t3223 = _hc0[59]*_t1052;
  const double _t3224 = _t16*_t2196;
  const double _t3225 = _t3223 + _t3224;
  const double _t3226 = _t16*_t2207;
  const double _t3227 = _hc0[98]*_t1052 + _t3226;
  const double _t3228 = _hc0[94]*_t1052;
  const double _t3229 = _t16*_t2210;
  const double _t3230 = _t3228 + _t3229;
  const double _t3231 = _t69*(-_t103*_t3227 + _t3059*_t34 - _t3088 - _t3230*_t937);
  const double _t3232 = _t16*_t2190;
  const double _t3233 = _hc0[43]*_t1052;
  const double _t3234 = _t16*_t2192;
  const double _t3235 = _t16*_t2199;
  const double _t3236 = _hc0[238]*_t1052 + _t3235;
  const double _t3237 = _hc0[234]*_t1052;
  const double _t3238 = _t16*_t2202;
  const double _t3239 = _t3237 + _t3238;
  const double _t3240 = _t70*(-_t103*_t3236 + _t3061*_t34 - _t3091 - _t3239*_t937);
  const double _t3241 = _t570*_t909;
  const double _t3242 = -0.14e2 / 0.9e1*_hc0[74]*_t16*_t45*_t57 + _t3241;
  const double _t3243 = _t570*_t923;
  const double _t3244 = _t17*_t2387;
  const double _t3245 = _t17*_t2385;
  const double _t3246 = _t17*_t2378;
  const double _t3247 = _t17*_t2377 + _t3246;
  const double _t3248 = _t17*_t2375;
  const double _t3249 = _t17*_t2374 + _t3248;
  const double _t3250 = _t17*_t2409;
  const double _t3251 = _t17*_t2408 + _t3250;
  const double _t3252 = _t17*_t2406;
  const double _t3253 = _t17*_t2405 + _t3252;
  const double _t3254 = _t70*(-_t103*_t3251 + _t3109*_t34 - _t3141 - _t3253*_t937 - _t739);
  const double _t3255 = _t17*_t2395;
  const double _t3256 = _t17*_t2396;
  const double _t3257 = _t3255 + _t3256;
  const double _t3258 = _t17*_t2392;
  const double _t3259 = _t17*_t2393;
  const double _t3260 = _t3258 + _t3259;
  const double _t3261 = _t69*(-_t103*_t3257 + _t3107*_t34 - _t3138 - _t3260*_t937 - _t748);
  const double _t3262 = _t17*_t2365;
  const double _t3263 = _t17*_t2364 + _t3262;
  const double _t3264 = _t17*_t2362;
  const double _t3265 = _t17*_t2361 + _t3264;
  const double _t3266 = -_t103*_t3263 + _t3098*_t34 - _t3110 - _t3265*_t937 - _t756;
  const double _t3267 = _t647*_t909;
  const double _t3268 = _t70*(_hc0[283]*_t16*_t34*_t45*_t9 - _t144*_t2638 - _t144*_t2639 - _t3150);
  const double _t3269 = _t69*(_hc0[178]*_t16*_t34*_t45*_t9 - _t144*_t2644 - _t144*_t2645 - _t3149);
  const double _t3270 = _hc0[199]*_t16*_t34*_t45*_t9 - _t144*_t2647 - _t144*_t2648 - _t3146;
  const double _t3271 = _hc0[198]*_t17*_t34*_t45*_t9 - _t144*_t2682 - _t144*_t2683 - _t144*_t440 - _t3156;
  const double _t3272 = _t3163 - _t647*_t923 - _t69*(_hc0[177]*_t17*_t34*_t45*_t9 - _t144*_t2685 - _t144*_t2686 - _t144*_t445 - _t3161) - _t70*(_hc0[282]*_t17*_t34*_t45*_t9 - _t144*_t2678 - _t144*_t2679 - _t144*_t432 - _t3162);
  const double _t3273 = _t16*_t2284 + _t3215;
  const double _t3274 = _t16*_t2286 + _t3218;
  const double _t3275 = -_t103*_t3273 - _t16*_t2283 + _t3165*_t34 - _t3170 - _t3274*_t937;
  const double _t3276 = _t16*_t2308 + _t3221;
  const double _t3277 = _t16*_t2310 + _t3224;
  const double _t3278 = _t16*_t2314 + _t3226;
  const double _t3279 = _t103*_t3278;
  const double _t3280 = _t16*_t2317 + _t3229;
  const double _t3281 = _t3280*_t937;
  const double _t3282 = _t16*_t2313;
  const double _t3283 = _t69*(_t3168*_t34 - _t3183 - _t3279 - _t3281 - _t3282);
  const double _t3284 = _t16*_t2304 + _t3232;
  const double _t3285 = _t16*_t2322 + _t3235;
  const double _t3286 = _t16*_t2324 + _t3238;
  const double _t3287 = _t70*(-_t103*_t3285 - _t16*_t2321 + _t3169*_t34 - _t3184 - _t3286*_t937);
  const double _t3289 = _hc0[143]*_t1100 + _t3262;
  const double _t3290 = _hc0[138]*_t1100 + _t3264;
  const double _t3291 = -_hc0[137]*_t3288 - _t103*_t3289 + _t3188*_t34 - _t3194 - _t3290*_t937 - _t774;
  const double _t3292 = _hc0[20]*_t3288;
  const double _t3293 = _hc0[29]*_t1100;
  const double _t3294 = _t3244 + _t3293;
  const double _t3295 = _hc0[21]*_t1100;
  const double _t3296 = _hc0[52]*_t1100 + _t3246;
  const double _t3297 = _hc0[47]*_t1100 + _t3248;
  const double _t3298 = _hc0[81]*_t3288;
  const double _t3299 = _hc0[87]*_t1100 + _t3256;
  const double _t3300 = _t103*_t3299;
  const double _t3301 = _hc0[82]*_t1100 + _t3259;
  const double _t3302 = _t3301*_t937;
  const double _t3303 = _hc0[227]*_t1100 + _t3250;
  const double _t3304 = _hc0[222]*_t1100 + _t3252;
  const double _t3305 = _t3142 - _t3243;
  const double _t3306 = _t3213 + _t3305 - _t69*(_t3192*_t34 - _t3211 - _t3298 - _t3300 - _t3302 - _t793) - _t70*(-_hc0[221]*_t3288 - _t103*_t3303 + _t3193*_t34 - _t3212 - _t3304*_t937 - _t798);
  const double _t3307 = _t16*_t2383;
  const double _t3308 = _hc0[41]*_t1052;
  const double _t3309 = _t16*_t2385;
  const double _t3310 = _hc0[49]*_t1052;
  const double _t3311 = _t16*_t2387;
  const double _t3312 = _t3310 + _t3311;
  const double _t3313 = _t16*_t2389;
  const double _t3314 = _t16*_t2390;
  const double _t3315 = _t3093 - _t3241;
  const double _t3316 = _t17*_t2493;
  const double _t3317 = _t17*_t2495;
  const double _t3318 = _t17*_t2484;
  const double _t3319 = _t17*_t2483 + _t3318;
  const double _t3320 = _t17*_t2482;
  const double _t3321 = _t17*_t2487;
  const double _t3322 = _t1120*_t138;
  const double _t3324 = _hc0[72]*_t946;
  const double _t3325 = _t144*_t3324;
  const double _t3326 = _t16*_t2458 + _t3311;
  const double _t3327 = _t16*_t2461 + _t3314;
  const double _t3328 = _hc0[27]*_t1100 + _t3318;
  const double _t3329 = _hc0[32]*_t1100 + _t3321;
  const double _t3330 = _t1130*_t138;
  const double _t3332 = _t1292*_t88 + _t1293*_t88;
  const double _t3333 = _t1365*_t88 + _t1366*_t88;
  const double _t3334 = _t1318*_t88 + _t1319*_t88;
  const double _t3335 = _hc0[95]*_t1134;
  const double _t3336 = _hc0[79]*_t3331;
  const double _t3337 = _t1343*_t88 + _t1344*_t88;
  const double _t3339 = _t1368*_t88 + _t1369*_t88;
  const double _t3340 = _hc0[77]*_t11*_t57*_t89 + _t1373*_t88;
  const double _t3341 = _hc0[217]*_t638*_t88 + _t1229*_t456;
  const double _t3345 = _t1138*_t1601 + _t16*_t2566;
  const double _t3346 = _t1138*_t1649 + _t16*_t2609;
  const double _t3347 = _t1138*_t1637 + _t16*_t2580;
  const double _t3348 = _hc0[75]*_t3342;
  const double _t3349 = _hc0[94]*_t3343;
  const double _t3350 = _hc0[78]*_t3344;
  const double _t3351 = _t1138*_t1660 + _t16*_t2594;
  const double _t3352 = _t1138*_t1674 + _t16*_t2611;
  const double _t3353 = _t1138*_t1770 + _t16*_t2614;
  const double _t3354 = _t874*_t885;
  const double _t3355 = _t1230*_t16;
  const double _t3356 = _hc0[215]*_t1138*_t638 + _t3355*_t456;
  const double _t3358 = _t131*_t1746 + _t131*_t1747;
  const double _t3359 = _hc0[128]*_t131;
  const double _t3360 = _hc0[11]*_t131;
  const double _t3361 = _t131*_t1775 + _t131*_t1776;
  const double _t3362 = _t131*_t1785 + _t131*_t1786;
  const double _t3363 = _hc0[92]*_t1143;
  const double _t3364 = _hc0[76]*_t3357;
  const double _t3365 = _t131*_t1805 + _t131*_t1806;
  const double _t3366 = _t131*_t1820 + _t131*_t1821;
  const double _t3367 = _hc0[37]*_t131;
  const double _t3368 = _t1232*_t286 + _t131*_t1829;
  const double _t3369 = _hc0[212]*_t131*_t638 + _t1232*_t456;
  const double _t3370 = _t70*(_hc0[271]*_t34*_t88 - _t1516*_t88 - _t1517*_t88 - _t3339);
  const double _t3371 = _t1513*_t88;
  const double _t3372 = _t1514*_t88;
  const double _t3373 = _t69*(_hc0[166]*_t34*_t88 - _t3337 - _t3371 - _t3372);
  const double _t3374 = _hc0[187]*_t34*_t88 - _t1467*_t88 - _t1468*_t88 - _t3332;
  const double _t3375 = _t70*(_hc0[270]*_t16*_t17*_t34 - _t16*_t2667 - _t16*_t2668 - _t16*_t409 - _t3352);
  const double _t3376 = _t16*_t405;
  const double _t3377 = _t16*_t2664;
  const double _t3378 = _t16*_t2665;
  const double _t3379 = _t69*(_hc0[165]*_t16*_t17*_t34 - _t3351 - _t3376 - _t3377 - _t3378);
  const double _t3380 = _hc0[186]*_t16*_t17*_t34 - _t16*_t2655 - _t16*_t2656 - _t16*_t392 - _t3345;
  const double _t3382 = -_hc0[128]*_t946 - _hc0[129]*_t3381 - _hc0[138]*_t1149 + _hc0[184]*_t131*_t34 - _t3358;
  const double _t3383 = _hc0[7]*_t946;
  const double _t3384 = _hc0[21]*_t1149;
  const double _t3385 = _hc0[8]*_t3381;
  const double _t3386 = _hc0[82]*_t1149;
  const double _t3387 = _hc0[73]*_t3381;
  const double _t3388 = _t3368 - _t69*(_hc0[163]*_t131*_t34 - _t3324 - _t3365 - _t3386 - _t3387) - _t70*(-_hc0[212]*_t946 - _hc0[213]*_t3381 - _hc0[222]*_t1149 + _hc0[268]*_t131*_t34 - _t3366);
  const double _t3389 = _t16*_t3383;
  const double _t3394 = _hc0[161]*_t3393;
  const double _t3395 = -_t574*_t971;
  const double _t3396 = _hc0[146]*_t3391 - _t1160*_t565 + _t142*_t2742 + _t145*_t2748 + _t3394 + _t3395;
  const double _t3397 = _hc0[90]*_t3393;
  const double _t3398 = _t602*_t971;
  const double _t3399 = _hc0[55]*_t3391 - _t1160*_t597 + _t142*_t2765 + _t145*_t2769 + _t3397 - _t3398;
  const double _t3400 = _hc0[74]*_t3393;
  const double _t3401 = _t589*_t971;
  const double _t3402 = _t1156*_t19;
  const double _t3403 = (0.1e1 / 0.2e1)*_t3402;
  const double _t3404 = _hc0[90]*_t3391;
  const double _t3405 = _hc0[105]*_t3393;
  const double _t3406 = -_t613*_t971;
  const double _t3407 = -_t1160*_t602 + _t142*_t2769 + _t145*_t2778 + _t3404 + _t3405 + _t3406;
  const double _t3408 = _hc0[245]*_t3393;
  const double _t3409 = -_t616*_t971;
  const double _t3410 = -_t147*_t18*_t221 + _t1999*_t954 + _t3403 + _t3407*_t69 + _t70*(_hc0[230]*_t3391 - _t1160*_t604 + _t142*_t2772 + _t145*_t2782 + _t3408 + _t3409);
  const double _t3412 = _hc0[161]*_t3411;
  const double _t3415 = -_hc0[176]*_t3414 + _t142*_t2799 - _t144*_t2746 + _t145*_t2805 + _t3395 + _t3412;
  const double _t3416 = -0.3e1 / 0.4e1*_hc0[90]*_t1156*_t9;
  const double _t3417 = -_hc0[115]*_t3414 + (0.1e1 / 0.2e1)*_t13*_t2820*_t42 - _t144*_t2767 + (0.1e1 / 0.2e1)*_t2822*_t45*_t9 - _t3398 - _t3416;
  const double _t3418 = -0.3e1 / 0.4e1*_hc0[74]*_t1156*_t9;
  const double _t3419 = -0.4e1 / 0.3e1*_t147*_t18*_t221;
  const double _t3420 = _hc0[105]*_t3411;
  const double _t3421 = -_hc0[120]*_t3414 + _t142*_t2822 - _t144*_t2775 + _t145*_t2826 + _t3406 + _t3420;
  const double _t3422 = _hc0[245]*_t3411;
  const double _t3423 = -0.1e1 / 0.3e1*_hc0[105]*_t1164*_t163 + _t3402 + _t3419 + _t3421*_t69 + _t647*_t954 + _t647*_t974 + _t70*(-_hc0[260]*_t3414 + _t142*_t2823 - _t144*_t2780 + _t145*_t2827 + _t3409 + _t3422);
  const double _t3424 = (0.3e1 / 0.4e1)*_t1158;
  const double _t3425 = _t1162 - _t1167 - _t1169 + _t142*_t981 + _t145*_t974 + _t3424;
  const double _t3426 = _t142*_t2837 + _t145*_t2840 + _t3394 - _t574*_t952 - _t675*_t949 - _t679*_t952;
  const double _t3427 = _t142*_t2847 + _t145*_t2848 + _t3397 - _t602*_t952 - _t697*_t949 - _t699*_t952;
  const double _t3428 = -0.2e1 / 0.3e1*_t147*_t18*_t221;
  const double _t3429 = _t699*_t949;
  const double _t3430 = _t142*_t2848 + _t145*_t2853 + _t3405 - _t3429 - _t613*_t952 - _t706*_t952;
  const double _t3431 = _t647*_t993;
  const double _t3432 = _t3403 + _t3431;
  const double _t3433 = -0.1e1 / 0.3e1*_t174*_t18*_t221 + _t3428 + _t3430*_t69 + _t3432 + _t570*_t954 + _t70*(_t142*_t2849 + _t145*_t2855 + _t3408 - _t616*_t952 - _t700*_t949 - _t707*_t952);
  const double _t3438 = _hc0[161]*_t3434 - _hc0[176]*_t3435 + _hc0[181]*_t3437 + _t1883*_t972 - _t572*_t951;
  const double _t3439 = _hc0[115]*_t3435;
  const double _t3440 = _hc0[90]*_t3434;
  const double _t3441 = _hc0[124]*_t3437 + _t1924*_t972 - _t3439 + _t3440 - _t600*_t951;
  const double _t3442 = _hc0[122]*_t3437;
  const double _t3443 = 0.2e1*_t3402;
  const double _t3444 = (0.2e1 / 0.3e1)*_t1173*_t997;
  const double _t3445 = _hc0[105]*_t3434 - _hc0[120]*_t3435 + _hc0[125]*_t3437 + _t1955*_t972 - _t611*_t951;
  const double _t3446 = -0.2e1*_hc0[105]*_t1164*_t163 + _t2277*_t974 + _t3419 + _t3443 + _t3444 + _t3445*_t69 + _t70*(_hc0[245]*_t3434 - _hc0[260]*_t3435 + _hc0[265]*_t3437 + _t1958*_t972 - _t614*_t951);
  const double _t3448 = -_t679*_t971;
  const double _t3449 = -_hc0[171]*_t3447 + _t144*_t2839 + _t2083*_t973 + _t3412 - _t3413*_t979 + _t3448;
  const double _t3451 = _t699*_t971;
  const double _t3452 = -_hc0[100]*_t3447 - _hc0[115]*_t3450 + (0.1e1 / 0.2e1)*_t13*_t2102*_t42*_t45*_t9 + (0.1e1 / 0.2e1)*_t167*_t2107*_t225 - _t3416 - _t3451;
  const double _t3453 = _t691*_t971;
  const double _t3454 = -0.2e1 / 0.3e1*_t174*_t18*_t221;
  const double _t3455 = _t225*_t706;
  const double _t3456 = -_t706*_t971;
  const double _t3457 = -_hc0[115]*_t3447 - _hc0[120]*_t3450 + _t144*_t2852 + _t2127*_t973 + _t3420 + _t3456;
  const double _t3458 = -_t707*_t971;
  const double _t3459 = -0.2e1 / 0.3e1*_hc0[105]*_t1164*_t163 + _t3402 + _t3428 + _t3431 + _t3454 + _t3455*_t970 + _t3457*_t69 + _t570*_t974 + _t70*(-_hc0[255]*_t3447 - _hc0[260]*_t3450 + _t144*_t2854 + _t2128*_t973 + _t3422 + _t3458);
  const double _t3460 = _t167*_t3455;
  const double _t3461 = -_t1177 - _t1180 + _t1183 + _t144*_t992 + _t3424 + (0.1e1 / 0.2e1)*_t3460;
  const double _t3462 = _t145*_t2900 + _t3394 + _t3448;
  const double _t3463 = _t142*_t2897 + _t3462;
  const double _t3464 = _t145*_t2912 + _t3397 - _t3451;
  const double _t3465 = _t142*_t2911 + _t3464;
  const double _t3466 = _t145*_t2907 + _t3400 - _t3453;
  const double _t3467 = _t142*_t2912;
  const double _t3468 = _t145*_t2917 + _t3405 + _t3456;
  const double _t3469 = _t3467 + _t3468;
  const double _t3470 = _t145*_t2918 + _t3408 + _t3458;
  const double _t3471 = _t1022*_t570 - 0.1e1 / 0.3e1*_t147*_t18*_t221 + _t3432 + _t3454 + _t3469*_t69 + _t70*(_t142*_t2913 + _t3470);
  const double _t3472 = _t2866*_t3413;
  const double _t3473 = _hc0[90]*_t3392;
  const double _t3474 = _t1156*_t168;
  const double _t3475 = -0.4e1*_hc0[105]*_t1164*_t163 + (0.4e1 / 0.3e1)*_hc0[125]*_t225/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 0.1e1 / 0.2e1*_hc0[260]*_t1164*_t260*_t3*_t4 + _hc0[265]*_t1451*_t169*_t221 + 0.4e1*_t3402 + _t3474*_t6;
  const double _t3476 = 0.3e1*_t1158 - 0.3e1*_t1166 + _t1174;
  const double _t3477 = _t26*_t679*_t951;
  const double _t3478 = _t2889*_t3392;
  const double _t3480 = _hc0[74]*_t30*la;
  const double _t3481 = _t3474*_t5;
  const double _t3482 = _t1000*_t1164*_t260 - _t1011*_t225 + _t1164*_t165 + (0.4e1 / 0.3e1)*_t1170*_t18 + _t167*_t169*_t221*_t707 - _t2127*_t2861 - _t2128*_t2862 - _t3443 + _t3444 - 0.1e1 / 0.4e1*_t3481;
  const double _t3483 = -_t1171;
  const double _t3484 = -_t1166 + _t1175 + _t3460 + _t3483;
  const double _t3486 = _t1022*_t647 + _t164*_t2917 - 0.1e1 / 0.6e1*_t167*_t221*_t3*_t4*_t707 - 0.4e1 / 0.3e1*_t174*_t18*_t221 + _t2918*_t648 + _t3402 + (0.1e1 / 0.8e1)*_t3481;
  const double _t3487 = _t1182 + _t3424 + _t3483;
  const double _t3489 = _hc0[136]*_t3488 - _t1189*_t772 + _t173*_t3002 + _t3462;
  const double _t3490 = _hc0[45]*_t3488 - _t1189*_t785 + _t173*_t3006 + _t3464;
  const double _t3491 = _hc0[19]*_t3488;
  const double _t3492 = _hc0[80]*_t3488 - _t1189*_t790 + _t173*_t3008 + _t3468;
  const double _t3493 = _t1022*_t1999 - _t174*_t18*_t221 + _t3403 + _t3492*_t69 + _t70*(_hc0[220]*_t3488 - _t1189*_t796 + _t173*_t3017 + _t3470);
  const double _t3494 = _hc0[80]*_t3393;
  const double _t3495 = _t744*_t971;
  const double _t3496 = _hc0[36]*_t3391;
  const double _t3497 = _hc0[71]*_t3393;
  const double _t3498 = _t747*_t971;
  const double _t3499 = -0.3e1 / 0.4e1*_hc0[80]*_t1156*_t9;
  const double _t3500 = -0.3e1 / 0.4e1*_hc0[71]*_t1156*_t9;
  const double _t3501 = _hc0[121]*_t3437;
  const double _t3502 = _t790*_t971;
  const double _t3503 = _hc0[91]*_t3447;
  const double _t3504 = _t792*_t971;
  const double _t3505 = _t145*_t3008 + _t3494 - _t3502;
  const double _t3506 = _t145*_t3011 + _t3497 - _t3504;
  const double _t3507 = _t2995*_t3413;
  const double _t3508 = _t34*_t679*_t951;
  const double _t3509 = _t3046*_t3392;
  const double _t3510 = _hc0[71]*_t38*lb;
  const double _t3511 = _hc0[25]*_t3488 - _t1189*_t844 + _t173*_t3050 + _t3505;
  const double _t3513 = _t16*_t2743;
  const double _t3514 = -_hc0[149]*_t3512 + (0.1e1 / 0.2e1)*_t13*_t3055*_t42 + (0.1e1 / 0.2e1)*_t3059*_t45*_t9 - _t3513;
  const double _t3515 = _t16*_t2753;
  const double _t3516 = -_hc0[58]*_t3512 + (0.1e1 / 0.2e1)*_t13*_t3074*_t42 + (0.1e1 / 0.2e1)*_t3076*_t45*_t9 - _t3515;
  const double _t3517 = _t16*_t2755;
  const double _t3518 = _hc0[93]*_t3512;
  const double _t3519 = _t1213*_t952;
  const double _t3520 = (0.1e1 / 0.2e1)*_t13*_t3076*_t42 + (0.1e1 / 0.2e1)*_t3084*_t45*_t9 - _t3518 - _t3519;
  const double _t3521 = _t1055*_t647;
  const double _t3522 = -0.1e1 / 0.3e1*_hc0[74]*_t16*_t18*_t221;
  const double _t3523 = _t16*_t2761;
  const double _t3524 = _t3520*_t69 + _t3521 + _t3522 + _t70*(-_hc0[233]*_t3512 + (0.1e1 / 0.2e1)*_t13*_t3078*_t42 + (0.1e1 / 0.2e1)*_t3086*_t45*_t9 - _t3523);
  const double _t3525 = _t1055*_t145 + _t1064*_t142 - _t1195 + _t1205;
  const double _t3526 = _t17*_t2926;
  const double _t3527 = (0.1e1 / 0.2e1)*_t13*_t3100*_t42 - _t17*_t2925 + (0.1e1 / 0.2e1)*_t3107*_t45*_t9 - _t3526;
  const double _t3528 = _t17*_t2932;
  const double _t3529 = (0.1e1 / 0.2e1)*_t13*_t3122*_t42 - _t17*_t2931 + (0.1e1 / 0.2e1)*_t3126*_t45*_t9 - _t3528;
  const double _t3530 = _t17*_t2943;
  const double _t3531 = -0.1e1 / 0.3e1*_hc0[71]*_t17*_t18*_t221;
  const double _t3532 = _t17*_t2937;
  const double _t3533 = _t1216*_t952;
  const double _t3534 = (0.1e1 / 0.2e1)*_t13*_t3126*_t42 + (0.1e1 / 0.2e1)*_t3134*_t45*_t9 - _t3532 - _t3533;
  const double _t3535 = _t1071*_t647;
  const double _t3536 = _t17*_t2947;
  const double _t3537 = _t3531 + _t3534*_t69 + _t3535 + _t70*((0.1e1 / 0.2e1)*_t13*_t3128*_t42 - _t17*_t2946 + (0.1e1 / 0.2e1)*_t3137*_t45*_t9 - _t3536);
  const double _t3538 = _t1071*_t145 + _t1078*_t142 - _t1197 + _t1209;
  const double _t3539 = _t1200*_t1859 - _t16*_t2800 + _t16*_t2801;
  const double _t3540 = _t1200*_t1901 + _t16*_t2808 - _t16*_t2809;
  const double _t3541 = _t1200*_t1907 - _t1213*_t971 + _t16*_t2814;
  const double _t3542 = -0.2e1 / 0.3e1*_hc0[74]*_t16*_t18*_t221;
  const double _t3543 = _t1213*_t2804 + _t3521 + _t3541*_t69 + _t3542 + _t70*(_t1200*_t1909 - _t16*_t2816 + _t16*_t2817);
  const double _t3544 = _t144*_t3105 - _t17*_t2954 + _t17*_t2955;
  const double _t3545 = _t144*_t3124 + _t17*_t2959 - _t17*_t2960;
  const double _t3546 = _t17*_t2968;
  const double _t3547 = _t17*_t2969;
  const double _t3548 = -_t1216*_t971 + _t144*_t3132 + _t17*_t2963;
  const double _t3549 = -0.2e1 / 0.3e1*_hc0[71]*_t17*_t18*_t221;
  const double _t3550 = _t1216*_t2804 + _t3535 + _t3548*_t69 + _t3549 + _t70*(_t144*_t3135 - _t17*_t2971 + _t17*_t2972);
  const double _t3551 = _t142*_t3166 + _t145*_t3168 - _t3513;
  const double _t3552 = _t142*_t3175 + _t145*_t3176 - _t3515;
  const double _t3553 = _t142*_t3176 + _t145*_t3181 - _t3519;
  const double _t3554 = _t1055*_t570 + _t1093*_t570 + _t3522 + _t3553*_t69 + _t70*(_t142*_t3177 + _t145*_t3182 - _t3523);
  const double _t3555 = _t142*_t3189 + _t145*_t3192 - _t3526;
  const double _t3556 = _t142*_t3203 + _t145*_t3204 - _t3528;
  const double _t3557 = _t142*_t3204 + _t145*_t3209 - _t3533;
  const double _t3558 = _t1071*_t570 + _t1101*_t570 + _t3531 + _t3557*_t69 + _t70*(_t142*_t3205 + _t145*_t3210 - _t3536);
  const double _t3559 = _t16*_t2868;
  const double _t3560 = -0.1e1 / 0.6e1*_hc0[248]*_t16*_t167*_t221*_t3*_t4 - 0.4e1 / 0.3e1*_hc0[74]*_t16*_t18*_t221 + _t1084*_t225 + _t16*_t2869 + _t16*_t2870;
  const double _t3561 = _t1213*_t972 - _t249*_t951;
  const double _t3562 = _hc0[162]*_t17*_t26;
  const double _t3563 = -0.1e1 / 0.6e1*_hc0[246]*_t167*_t17*_t221*_t3*_t4 - 0.4e1 / 0.3e1*_hc0[71]*_t17*_t18*_t221 + _t1089*_t225 + _t17*_t3041 + _t17*_t3042;
  const double _t3564 = _t1216*_t972 - _t250*_t951;
  const double _t3565 = _t1093*_t647;
  const double _t3566 = -0.1e1 / 0.12e2*_hc0[248]*_t16*_t167*_t221*_t3*_t4 + _t164*_t3181 + _t3182*_t648 + _t3542 + _t3565;
  const double _t3567 = _t1199 + _t1204;
  const double _t3568 = _t1101*_t647;
  const double _t3569 = -0.1e1 / 0.12e2*_hc0[246]*_t167*_t17*_t221*_t3*_t4 + _t164*_t3209 + _t3210*_t648 + _t3549 + _t3568;
  const double _t3570 = _t1202 + _t1208;
  const double _t3571 = (0.1e1 / 0.2e1)*_t15*_t3273*_t50 - _t16*_t2898 + (0.1e1 / 0.2e1)*_t3168*_t45*_t9 - _t3513;
  const double _t3572 = (0.1e1 / 0.2e1)*_t15*_t3276*_t50 - _t16*_t2903 + (0.1e1 / 0.2e1)*_t3176*_t45*_t9 - _t3515;
  const double _t3573 = (0.1e1 / 0.2e1)*_t15*_t3278*_t50 - _t16*_t2906 + (0.1e1 / 0.2e1)*_t3181*_t45*_t9 - _t3519;
  const double _t3574 = _t3522 + _t3565 + _t3573*_t69 + _t70*((0.1e1 / 0.2e1)*_t15*_t3285*_t50 - _t16*_t2908 + (0.1e1 / 0.2e1)*_t3182*_t45*_t9 - _t3523);
  const double _t3575 = _t1124*_t173 + _t1206 - _t1218;
  const double _t3577 = -_hc0[137]*_t3576 + (0.1e1 / 0.2e1)*_t15*_t3289*_t50 + (0.1e1 / 0.2e1)*_t3192*_t45*_t9 - _t3526;
  const double _t3578 = -_hc0[46]*_t3576 + (0.1e1 / 0.2e1)*_t15*_t3296*_t50 + (0.1e1 / 0.2e1)*_t3204*_t45*_t9 - _t3528;
  const double _t3579 = _hc0[20]*_t3576;
  const double _t3580 = -_hc0[81]*_t3576 + (0.1e1 / 0.2e1)*_t15*_t3299*_t50 + (0.1e1 / 0.2e1)*_t3209*_t45*_t9 - _t3533;
  const double _t3581 = _t3531 + _t3568 + _t3580*_t69 + _t70*(-_hc0[221]*_t3576 + (0.1e1 / 0.2e1)*_t15*_t3303*_t50 + (0.1e1 / 0.2e1)*_t3210*_t45*_t9 - _t3536);
  const double _t3582 = _t1129*_t173 + _t1210 - _t1220;
  const double _t3583 = _t16*_t2941;
  const double _t3584 = _hc0[40]*_t3512;
  const double _t3585 = _t16*_t2943;
  const double _t3586 = _t17*_t3025;
  const double _t3587 = _t17*_t3023;
  const double _t3588 = _t16*_t2993;
  const double _t3589 = _t17*_t3043;
  const double _t3590 = (0.1e1 / 0.2e1)*_t15*_t3327*_t50 - _t16*_t3014 + (0.1e1 / 0.2e1)*_t3278*_t45*_t9 - _t3583;
  const double _t3591 = -_hc0[26]*_t3576 + (0.1e1 / 0.2e1)*_t15*_t3329*_t50 + (0.1e1 / 0.2e1)*_t3299*_t45*_t9 - _t3586;
  const double _t3593 = _t1861*_t88;
  const double _t3594 = _hc0[151]*_t3592 + _t3593;
  const double _t3595 = _t1903*_t88;
  const double _t3596 = _hc0[60]*_t3592 + _t3595;
  const double _t3597 = _t1973*_t88;
  const double _t3598 = _t1942*_t88;
  const double _t3599 = _hc0[95]*_t3592 + _t3598;
  const double _t3600 = _t1975*_t88;
  const double _t3601 = _t1229*_t570;
  const double _t3602 = _t3599*_t69 + _t3601 + _t70*(_hc0[235]*_t3592 + _t3600);
  const double _t3603 = _t16*_t3101;
  const double _t3604 = _t17*_t3217 + _t3603;
  const double _t3605 = _t16*_t3111;
  const double _t3606 = _t17*_t3223 + _t3605;
  const double _t3607 = _t16*_t3113;
  const double _t3608 = _t16*_t3114;
  const double _t3609 = _t16*_t3116;
  const double _t3610 = _t17*_t3228 + _t3609;
  const double _t3611 = _t16*_t3118;
  const double _t3612 = _t3608 + _t3610*_t69 + _t70*(_t17*_t3237 + _t3611);
  const double _t3613 = _t131*_t2362;
  const double _t3614 = _t131*_t2361 + _t3613;
  const double _t3615 = _t131*_t2375;
  const double _t3616 = _t131*_t2374 + _t3615;
  const double _t3617 = _t131*_t2385;
  const double _t3618 = _t1232*_t570;
  const double _t3619 = _t131*_t2392;
  const double _t3620 = _t131*_t2393;
  const double _t3621 = _t3619 + _t3620;
  const double _t3622 = _t131*_t2406;
  const double _t3623 = _t3618 + _t3621*_t69 + _t70*(_t131*_t2405 + _t3622);
  const double _t3624 = _t1229*_t144;
  const double _t3625 = _t1229*_t647 + _t2039*_t88 + _t2041*_t88;
  const double _t3626 = _t144*_t3355;
  const double _t3627 = _t1138*_t2431 + _t16*_t3157 + _t16*_t3158;
  const double _t3628 = _t1232*_t144;
  const double _t3629 = _t1232*_t647 + _t131*_t2506 + _t131*_t2508;
  const double _t3630 = _t2068*_t88 + _t3593;
  const double _t3631 = _t2093*_t88 + _t3595;
  const double _t3632 = _t2116*_t88 + _t3598;
  const double _t3633 = _t3601 + _t3632*_t69 + _t70*(_t2137*_t88 + _t3600);
  const double _t3634 = _t16*_t3190 + _t3603;
  const double _t3635 = _t16*_t3195 + _t3605;
  const double _t3636 = _t16*_t3198 + _t3609;
  const double _t3637 = _t3608 + _t3636*_t69 + _t70*(_t16*_t3200 + _t3611);
  const double _t3639 = _hc0[138]*_t3638 + _t3613;
  const double _t3640 = _hc0[47]*_t3638 + _t3615;
  const double _t3641 = _hc0[21]*_t3638;
  const double _t3642 = _hc0[82]*_t3638 + _t3620;
  const double _t3643 = _t3618 + _t3642*_t69 + _t70*(_hc0[222]*_t3638 + _t3622);
  const double _t3644 = _t2190*_t88;
  const double _t3645 = _hc0[43]*_t3592;
  const double _t3646 = _t2192*_t88;
  const double _t3647 = _t16*_t3244;
  const double _t3648 = _t16*_t3245;
  const double _t3649 = _t131*_t2484;
  const double _t3650 = _t131*_t2495;
  const double _t3651 = _t2304*_t88 + _t3644;
  const double _t3652 = _t16*_t3293 + _t3647;
  const double _t3653 = _hc0[27]*_t3638 + _t3649;
  const double _t3654 = _t1365*_t866 + _t1366*_t866;
  const double _t3656 = _t1649*_t3655 + _t2609*_t88;
  const double _t3657 = _t131*_t2735 + _t131*_t2736;
  const double _t3658 = _hc0[8]*_t940;
  const double _t3659 = _t1832*_t940 + _t1833*_t940;
  const double _t3660 = _hc0[70]/pow(_t10, 0.7e1 / 0.2e1);
  const double _t3661 = _t3660*_t9;
  const double _t3662 = (0.15e2 / 0.16e2)*_t3661;
  const double _t3665 = _hc0[105]/(_t10 * _t10 * _t10);
  const double _t3666 = _t167*_t3665;
  const double _t3667 = -0.15e2 / 0.8e1*_t3661;
  const double _t3668 = _t147*_t3434;
  const double _t3669 = _t951*_t974;
  const double _t3670 = -_t3662;
  const double _t3671 = _t971*_t993;
  const double _t3672 = _t147*_t3411 - _t3671;
  const double _t3673 = _hc0[120]*_t1156;
  const double _t3674 = _t260*_t3673;
  const double _t3675 = -0.15e2 / 0.4e1*_t3661;
  const double _t3676 = _t3413*_t706;
  const double _t3677 = _hc0[125]*_t1164;
  const double _t3679 = _t2127*_t221;
  const double _t3680 = _t174*_t3434 - _t951*_t992;
  const double _t3681 = _t1022*_t3664;
  const double _t3682 = _t235*_t3665;
  const double _t3683 = _t2*_t3660;
  const double _t3685 = _t3684*_t706;
  const double _t3687 = 0.3e1*_t174*_t3686;
  const double _t3688 = _t1022*_t1214;
  const double _t3689 = _t249*_t3393;
  const double _t3690 = _t1055*_t971;
  const double _t3691 = _t250*_t3393;
  const double _t3692 = _t1071*_t971;
  const double _t3693 = -0.3e1 / 0.4e1*_hc0[74]*_t1156*_t16*_t9;
  const double _t3694 = -0.3e1 / 0.4e1*_hc0[71]*_t1156*_t17*_t9;
  const double _t3695 = _t1093*_t971;
  const double _t3696 = _t1101*_t971;
  const double _t3697 = _t145*_t3573 + _t3689 - _t3695;
  const double _t3698 = _t145*_t3580 + _t3691 - _t3696;
  const double _t3700 = _t1213*_t3684;
  const double _t3702 = _t1216*_t3684;
  const double _t3703 = _t1093*_t1214;
  const double _t3704 = _t1101*_t1214;
  const double _t3706 = _t1229*_t952;
  const double _t3707 = _t16*_t3530;
  const double _t3708 = _t1232*_t952;
  const double _t3709 = _t1214*_t1229;
  const double _t3710 = _t1214*_t3355;
  const double _t3711 = _t1214*_t1232;
  const double _t3712 = _t1973*_t866;
  const double _t3713 = _t3113*_t88;
  const double _t3714 = _t131*_t3309;
  const double _t3715 = _t2495*_t940;
  const double d4F_dna4 = -0.1760e4 / 0.27e2*_hc0[5]*_t1315 + _t1*(_hc0[126]*(-_t1242 + _t1243) + (0.6160e4 / 0.81e2)*_hc0[5]*_t1133*la - 0.440e3 / 0.9e1*_t1315*_t78 - 0.280e3 / 0.9e1*_t1316 + _t1441*_t380 + _t1442*_t384 + _t1443*_t381 - _t1444*_t630 + _t1450*_t385 + _t1452 - 0.280e3 / 0.9e1*_t201*_t376 - _t208*(_hc0[130]*_t263 - _hc0[9]*_t1305 + (0.56e2 / 0.9e1)*_t11*_t318*_t57 + (0.56e2 / 0.9e1)*_t12*_t294*_t88 + _t1303*_t26 - _t1339*_t67 - _t1363*_t69 - _t1383*_t70 - _t1386 + (0.4e1 / 0.9e1)*_t18*_t3*_t348*_t4 - _t208*(_hc0[12]*_t899 + _hc0[42]*_t281 + _t1295*_t26 - _t1321*_t67 - _t1346*_t69 + _t1364 - _t1371*_t70 + _t1374 - _t208*(_hc0[135]*_t26 - _hc0[14]*_t208 - _hc0[44]*_t67 - _t1367)) + 0.2e1*_t271*_t65 + (0.80e2 / 0.9e1)*_t341*_t90*la - _t354*_t865) + _t26*(-_hc0[130]*_t1305 - _hc0[146]*_t1304 + _hc0[182]*_t263 + (0.56e2 / 0.9e1)*_t11*_t280*_t57 + (0.56e2 / 0.9e1)*_t12*_t275*_t88 - _t1271*_t67 - _t1290*_t69 - _t1303*_t208 - _t1309*_t70 - _t1314 + (0.4e1 / 0.9e1)*_t18*_t285*_t3*_t4 + _t26*(_hc0[185]*_t899 + _hc0[192]*_t281 + _hc0[203]*_t65 - _t1248*_t208 - _t1250*_t67 - _t1254*_t69 - _t1256*_t70 + _t1257 + _t26*(-_hc0[205]*_t208 - _hc0[207]*_t67 + _hc0[209]*_t26 - _t1244)) + 0.2e1*_t266*_t65 + (0.80e2 / 0.9e1)*_t271*_t90*la) + 0.3e1*_t263*_t72 + (0.3640e4 / 0.81e2)*_t27*_t868 + 0.3e1*_t289*_t65 - _t67*(_hc0[146]*_t263 - _hc0[39]*_t1305 - _hc0[55]*_t1304 + (0.56e2 / 0.9e1)*_t11*_t303*_t57 + (0.56e2 / 0.9e1)*_t12*_t298*_t88 + _t1271*_t26 - _t1339*_t208 - _t1407*_t69 - _t1411*_t70 - _t1414 + (0.4e1 / 0.9e1)*_t18*_t3*_t307*_t4 + 0.2e1*_t275*_t65 + (0.80e2 / 0.9e1)*_t294*_t90*la - _t67*(_hc0[156]*_t65 + _hc0[58]*_t899 + _hc0[65]*_t281 + _t1263*_t26 - _t1325*_t208 - _t1391*_t69 - _t1393*_t70 + _t1394 - _t67*(_hc0[160]*_t26 - _hc0[67]*_t208 - _hc0[69]*_t67 - _t1387))) - _t69*(_hc0[161]*_t263 + (0.56e2 / 0.9e1)*_t11*_t324*_t57 + (0.56e2 / 0.9e1)*_t12*_t303*_t88 + _t1290*_t26 - _t1363*_t208 - _t1407*_t67 - _t1426 - _t1427 - _t1436*_t70 - _t1440 + (0.4e1 / 0.9e1)*_t18*_t3*_t332*_t4 + 0.2e1*_t280*_t65 + (0.80e2 / 0.9e1)*_t318*_t90*la - _t69*(_t1282*_t26 - _t1352*_t208 - _t1399*_t67 + _t1415 + _t1419 + _t1420 - _t1424*_t70 + _t1425 - _t69*(_hc0[181]*_t26 - _t1416 - _t1417 - _t1418))) - _t70*(-_hc0[214]*_t1305 - _hc0[230]*_t1304 + _hc0[266]*_t263 + (0.56e2 / 0.9e1)*_t11*_t332*_t57 + (0.56e2 / 0.9e1)*_t12*_t307*_t88 + _t1309*_t26 - _t1383*_t208 - _t1411*_t67 - _t1436*_t69 - _t1449 + (0.4e1 / 0.9e1)*_t18*_t3*_t364*_t4 + 0.2e1*_t285*_t65 + (0.80e2 / 0.9e1)*_t348*_t90*la - _t70*(_hc0[297]*_t899 + _hc0[304]*_t281 + _hc0[315]*_t65 + _t1307*_t26 - _t1379*_t208 - _t1409*_t67 - _t1434*_t69 + _t1446 - _t70*(-_hc0[324]*_t208 - _hc0[326]*_t67 + _hc0[328]*_t26 - _t1445)))) - 0.16e2 / 0.3e1*_t1441*_t28 - _t1442*_t1455 - 0.20e2 / 0.3e1*_t1443*_t30 - _t1450*_t1458 + 0.4e1*_t1453 + 0.4e1*_t1454 + (0.224e3 / 0.9e1)*_t1456 + (0.320e3 / 0.9e1)*_t1457*_t78 + (0.16e2 / 0.9e1)*_t1459 + _t1462 - 0.1120e4 / 0.27e2*_t201*_t27 + (0.224e3 / 0.9e1)*_t376*_t88 + 0.8e1*_t65*_t72;
  const double d4F_dna3_dnb = _t1*(_hc0[126]*(_t1243 - _t1463) + _t105*_t263 - _t110*_t1305 - _t113*_t1304 - 0.560e3 / 0.27e2*_t1316 - _t1444*_t1576 + _t1452 + _t1506*_t454 + _t1573*_t427 + _t1575*_t413 + _t1580 - _t208*(-_t1384 - _t1385 + _t1480*_t26 + _t1507 - _t1530*_t67 - _t1538*_t70 - _t1543*_t69 - _t208*(_hc0[133]*_t64 + _t1469*_t26 - _t1512*_t67 + _t1519 - _t208*(_hc0[135]*_t34 - _t1367 - _t1508 - _t1509)) + _t271*_t64 + _t281*_t403 + _t286*_t318 + _t286*_t407 + _t287*_t348 + _t287*_t411 + _t394*_t65 + _t398*_t899) + _t26*(_hc0[182]*_t387 - _t1311 - _t1313 - _t1480*_t208 - _t1488*_t67 - _t1495*_t70 - _t1503*_t69 + _t26*(_hc0[203]*_t64 - _t1466*_t208 - _t1481*_t67 + _t1504*_t26 + _t1505) + _t266*_t64 + _t280*_t286 + _t281*_t416 + _t285*_t287 + _t286*_t442 + _t287*_t429 + _t394*_t899 + _t451*_t65) + _t286*_t334 + _t287*_t366 + _t289*_t64 - _t369*_t527 - _t371*_t457 + 0.2e1*_t387*_t72 - _t67*(_hc0[146]*_t387 - _t1412 - _t1413 + _t1488*_t26 - _t1530*_t208 - _t1554*_t70 - _t1559*_t69 + _t275*_t64 + _t281*_t419 + _t286*_t303 + _t286*_t423 + _t287*_t307 + _t287*_t425 + _t403*_t899 + _t416*_t65 - _t67*(_hc0[156]*_t64 + _t1482*_t26 - _t1522*_t208 + _t1548 - _t67*(_hc0[160]*_t34 - _hc0[66]*_t937 - _hc0[68]*_t103 - _t1387))) - _t69*(-_t1438 - _t1439 + _t1503*_t26 - _t1543*_t208 - _t1559*_t67 + _t1560 - _t1568*_t70 + _t280*_t64 + _t281*_t423 + _t286*_t324 + _t286*_t447 + _t287*_t332 + _t287*_t434 + _t407*_t899 + _t442*_t65 - _t69*(_hc0[176]*_t64 + _t1501*_t26 - _t1541*_t208 - _t1557*_t67 + _t1571)) - _t70*(_hc0[266]*_t387 - _t1447 - _t1448 + _t1495*_t26 - _t1538*_t208 - _t1554*_t67 - _t1568*_t69 + _t281*_t425 + _t285*_t64 + _t286*_t332 + _t286*_t434 + _t287*_t364 + _t287*_t436 + _t411*_t899 + _t429*_t65 - _t70*(_hc0[315]*_t64 + _t1493*_t26 - _t1536*_t208 - _t1552*_t67 + _t1577))) + _t110*_t1586 + _t113*_t1585 + _t1453 + _t1454 + (0.140e3 / 0.9e1)*_t1456 + (0.10e2 / 0.9e1)*_t1459 + _t1462 + _t1506*_t72 + _t1572*_t376 + _t1574*_t78*la - _t1581*_t374 - _t1582*_t427 - _t1583*_t449 + _t1584*_t72 - _t310 - _t335 - _t353 - _t355 - _t359 - _t367 - _t383*_t438 + _t384*_t527 + _t385*_t457 + 0.3e1*_t388 + 0.3e1*_t390 + 0.3e1*_t455;
  const double d4F_dna2_dnb2 = _t1*(0.2e1*_t105*_t387 - _t1444*_t371 - _t1576*_t457 + _t1580 + _t1630*_t454 - 0.560e3 / 0.27e2*_t1631 + _t1735 - _t208*(_t1611*_t26 - _t1632 - _t1633 - _t1645*_t67 - _t1685 - _t208*(-_t103*(_hc0[141]*_t34 - _t1651 - _t1652 - _t1653 - _t1654) + _t1469*_t34 + _t1519 + _t1646 + _t1655 + _t1656 - _t937*(_hc0[134]*_t34 - _t1647 - _t1648 - _t1649 - _t1650)) + 0.4e1*_t394*_t62*_t7) + _t26*(-_hc0[182]*_t262 - _hc0[182]*_t63 + _t1592*_t26 - _t1597*_t67 - _t1611*_t208 - _t1629 + 0.4e1*_t451*_t62*_t7) - _t262*_t72 + _t281*_t481 + _t286*_t516 + _t287*_t525 - _t369*_t378 + _t472*_t65 + _t499*_t899 - _t63*_t72 - _t67*(-_hc0[146]*_t262 - _hc0[146]*_t63 + _t1597*_t26 - _t1645*_t208 - _t1705 + 0.4e1*_t416*_t62*_t7 - _t67*(_hc0[156]*_t121 + _hc0[56]*_t1591 + _hc0[61]*_t470 - _t103*(-_hc0[103]*_t69 + _hc0[159]*_t34 - _hc0[243]*_t70 - _hc0[62]*_t937 - _hc0[64]*_t103) + _t1482*_t34 + _t1548 - _t937*(_hc0[157]*_t34 - _hc0[57]*_t937 - _hc0[62]*_t103 - _t1686 - _t1687))) - _t69*(-_hc0[161]*_t262 - _hc0[161]*_t63 + _t1623*_t26 - _t1670*_t208 - _t1699*_t67 - _t1729 + 0.4e1*_t442*_t62*_t7) - _t70*(-_hc0[266]*_t262 - _hc0[266]*_t63 + _t1628*_t26 - _t1684*_t208 - _t1704*_t67 - _t1734 + 0.4e1*_t429*_t62*_t7)) + 0.8e1*_t105*_t62*_t7 + _t110*_t1575 + _t113*_t1573 + _t1444*_t1579 + _t1462 + _t1578*_t378 - _t1581*_t98 + _t1630*_t72 - _t1736*_t7 - _t1737*_t98 + (0.4e1 / 0.3e1)*_t18*_t457 + 0.2e1*_t26*_t472 + 0.2e1*_t388 + 0.2e1*_t390 - _t427*_t461 - _t438*_t638 - _t449*_t456 + 0.2e1*_t455 - _t456*_t516 - _t459 - _t461*_t481 - _t525*_t638 + (0.56e2 / 0.3e1)*_t527*_t57;
  const double d4F_dna_dnb3 = -_hc0[126]*_t1753 - _hc0[126]*_t259 + _t1*(-_t105*_t1753 - _t105*_t259 + _t1584*_t472 + _t1735 + _t1736 + _t1752*_t26 + _t1825 - _t208*(_hc0[130]*_t529 - _t103*(-_t103*(_hc0[144]*_t34 - _t1764 - _t1765 - _t1766 - _t1767) + _t1608*_t34 - _t1667*_t69 - _t1681*_t70 + _t1754 + _t1755 + _t1756 + _t1757 + _t1758 - _t1763*_t937) + 0.2e1*_t121*_t394 + (0.56e2 / 0.9e1)*_t131*_t14*_t495 + (0.80e2 / 0.9e1)*_t133*_t488*lb + _t1611*_t34 - _t1685 - _t1777 - _t1778 - _t937*(-_t103*_t1763 + _t1603*_t34 - _t1662*_t69 - _t1676*_t70 + _t1768 + _t1769 + _t1770 + _t1771 + _t1772 - _t937*(_hc0[132]*_t34 - _t1773 - _t1774 - _t1775 - _t1776))) - _t67*(_hc0[146]*_t529 - _hc0[36]*_t1751 - _hc0[45]*_t1750 - _t103*(_hc0[152]*_t121 + _hc0[236]*_t287 + _hc0[46]*_t1591 + _hc0[51]*_t470 + _hc0[96]*_t286 - _t103*(_hc0[155]*_t34 - _hc0[239]*_t70 - _hc0[52]*_t937 - _hc0[54]*_t103 - _hc0[99]*_t69) + _t1596*_t34 - _t1696*_t69 - _t1703*_t70 - _t1781*_t937) + 0.2e1*_t121*_t416 + (0.56e2 / 0.9e1)*_t131*_t14*_t479 + (0.80e2 / 0.9e1)*_t133*_t476*lb + _t1597*_t34 - _t1705 - _t937*(_hc0[37]*_t1591 + _hc0[46]*_t470 - _t103*_t1781 + _t1595*_t34 - _t1693*_t69 - _t1702*_t70 + _t1782 + _t1783 + _t1784 - _t937*(_hc0[148]*_t34 - _hc0[38]*_t937 - _hc0[47]*_t103 - _t1785 - _t1786)))) + 0.12e2*_t105*_t62*_t7 - _t1582*_t481 - _t1737*_t374 - _t1826 + 0.3e1*_t26*_t472 - _t553;
  const double d4F_dnb4 = -0.1760e4 / 0.27e2*_hc0[1]*_t1827 + 0.4e1*_hc0[126]*_t529 + _t1*((0.6160e4 / 0.81e2)*_hc0[1]*_t1148*lb + _hc0[126]*(_t1242 + _t1243) - _t103*(_hc0[136]*_t529 - _hc0[16]*_t1751 - _hc0[220]*_t1312 - _hc0[25]*_t1750 - _hc0[80]*_t1310 - _t103*(_hc0[142]*_t121 + _hc0[226]*_t287 + _hc0[26]*_t1591 + _hc0[31]*_t470 + _hc0[86]*_t286 - _t103*(_hc0[145]*_t34 - _hc0[229]*_t70 - _hc0[32]*_t937 - _hc0[34]*_t103 - _hc0[89]*_t69) + _t1741*_t34 - _t1797*_t69 - _t1815*_t70 - _t1842*_t937) + (0.56e2 / 0.9e1)*_t11*_t512*_t57 + 0.2e1*_t121*_t469 + (0.56e2 / 0.9e1)*_t131*_t14*_t537 + (0.80e2 / 0.9e1)*_t133*_t534*lb + _t1742*_t34 - _t1798*_t69 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t523 - _t1816*_t70 - _t1843*_t937) + 0.3e1*_t105*_t529 + 0.3e1*_t121*_t472 - 0.440e3 / 0.9e1*_t127*_t1827 + _t1452 + _t1752*_t34 + _t1825 + _t1844*_t558 + _t1845*_t559 - 0.280e3 / 0.9e1*_t213*_t556 + (0.3640e4 / 0.81e2)*_t35*_t942 - _t937*(_hc0[127]*_t529 - _hc0[2]*_t1751 - _hc0[71]*_t1310 - _t103*_t1843 + (0.56e2 / 0.9e1)*_t11*_t507*_t57 + 0.2e1*_t121*_t466 + (0.56e2 / 0.9e1)*_t131*_t14*_t534 + (0.80e2 / 0.9e1)*_t133*_t545*lb + _t1749*_t34 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t520 - _t1808*_t69 - _t1823*_t70 - _t1828 - _t549*_t939 - _t937*(_hc0[17]*_t470 + _hc0[3]*_t1591 - _t103*_t1836 + _t1748*_t34 - _t1807*_t69 - _t1822*_t70 + _t1829 + _t1830 + _t1831 - _t937*(_hc0[129]*_t34 - _hc0[18]*_t103 - _hc0[4]*_t937 - _t1832 - _t1833)))) + 0.8e1*_t105*_t121 + (0.320e3 / 0.9e1)*_t127*_t133*lb + (0.224e3 / 0.9e1)*_t130*_t131*_t14 - _t1826 - 0.16e2 / 0.3e1*_t1844*_t36 - 0.20e2 / 0.3e1*_t1845*_t38 - 0.1120e4 / 0.27e2*_t213*_t35 + 0.4e1*_t34*_t472;
  const double d4F_dna3_dgaa = _t1*((0.56e2 / 0.9e1)*_t11*_t57*_t618 + (0.56e2 / 0.9e1)*_t12*_t606*_t88 - _t1304*_t156 - _t1305*_t160 + _t153*_t263 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t628 - _t1994 - _t1996 - 0.140e3 / 0.27e2*_t201*_t43 - _t208*(_t1870*_t26 - _t1912*_t67 - _t1952*_t69 - _t1982*_t70 + _t1984 + _t1985 - _t208*(-_hc0[42]*_t563 + _t1862*_t26 - _t1904*_t67 - _t1977 - _t208*(_hc0[44]*_t142 + _t1973)) + _t241*_t621 + _t281*_t582 - _t294*_t563 + _t567*_t65 + _t584*_t899) + _t26*(_hc0[146]*_t1891 - _t1870*_t208 - _t1880*_t67 - _t1890*_t69 - _t1896*_t70 + _t1899 + _t1900 + _t26*(-_hc0[192]*_t563 + _t1847*_t26 - _t1849*_t67 - _t1851*_t208 - _t1858) - _t275*_t563 + _t281*_t565 + _t562*_t65 + _t567*_t899) - _t309*_t563 + (0.28e2 / 0.9e1)*_t42*_t82*_t88 + 0.2e1*_t578*_t65 + (0.80e2 / 0.9e1)*_t593*_t90*la - _t67*(_hc0[55]*_t1891 + _t1880*_t26 - _t1912*_t208 - _t1931*_t69 - _t1936*_t70 + _t1938 + _t1939 + _t281*_t597 - _t298*_t563 + _t565*_t65 + _t582*_t899 - _t67*(-_hc0[65]*_t563 + _t1872*_t26 - _t1902*_t208 - _t1914*_t67 - _t1921)) - _t69*(_t1890*_t26 - _t1931*_t67 - _t1952*_t208 + _t1962 - _t1969*_t70 + _t1971 + _t1972 + _t281*_t602 - _t303*_t563 + _t574*_t65 + _t589*_t899 - _t69*(_t1885*_t26 - _t1926*_t67 - _t1947*_t208 - _t1953 - _t1961)) - _t70*(_hc0[230]*_t1891 + _t1896*_t26 - _t1936*_t67 - _t1969*_t69 - _t1982*_t208 + _t1990 + _t1991 + _t281*_t604 - _t307*_t563 + _t576*_t65 + _t591*_t899 - _t70*(-_hc0[304]*_t563 + _t1894*_t26 - _t1934*_t67 - _t1980*_t208 - _t1988))) + _t156*_t1585 - _t1582*_t606 - _t1583*_t618 + _t1586*_t160 - _t1997*_t593 - _t1998*_t42*_t82 + _t2001 + _t2004 - _t383*_t628 + (0.14e2 / 0.3e1)*_t43*_t88 + 0.3e1*_t579 + 0.3e1*_t580;
  const double d4F_dna3_dgab = _t1*(_hc0[161]*_t263*_t45*_t9 + (0.56e2 / 0.9e1)*_t11*_t57*_t662 + (0.56e2 / 0.9e1)*_t12*_t659*_t88 - _t1426*_t144 - _t1427*_t144 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t666 - _t2057 - _t208*(_t1340*_t144 + _t1353*_t144 + _t1354*_t144 + _t2010*_t26 - _t2024*_t67 - _t2034*_t69 - _t2047*_t70 + _t2050 - _t208*(_hc0[166]*_t26*_t45*_t9 - _t1341*_t144 - _t1342*_t144 - _t2042) - _t318*_t647) + _t26*(_t1272*_t144 + _t1283*_t144 + _t1284*_t144 - _t2010*_t208 - _t2012*_t67 - _t2014*_t69 - _t2016*_t70 + _t2019 + _t26*(_hc0[208]*_t26*_t45*_t9 - _t1251*_t144 - _t1252*_t144 - _t2005) - _t280*_t647) - _t334*_t647 + (0.56e2 / 0.9e1)*_t45*_t57*_t87 + 0.2e1*_t65*_t650 + (0.80e2 / 0.9e1)*_t655*_t90*la - _t67*(_t1395*_t144 + _t1400*_t144 + _t1401*_t144 + _t2012*_t26 - _t2024*_t208 - _t2027*_t69 - _t2029*_t70 + _t2030 - _t303*_t647 - _t67*(_hc0[175]*_t26*_t45*_t9 - _t1388*_t144 - _t1389*_t144 - _t2025)) - _t69*(_t1415*_t144 + _t1419*_t144 + _t1420*_t144 + _t2014*_t26 - _t2027*_t67 - _t2034*_t208 - _t2037*_t70 + _t2038 - _t324*_t647 - _t69*(_hc0[181]*_t26*_t45*_t9 - _t1416*_t144 - _t1417*_t144 - _t2035)) - _t70*(_t1428*_t144 + _t1429*_t144 + _t1430*_t144 + _t2016*_t26 - _t2029*_t67 - _t2037*_t69 - _t2047*_t208 + _t2052 - _t332*_t647 - _t70*(_hc0[320]*_t26*_t45*_t9 - _t1431*_t144 - _t1432*_t144 - _t2051))) - _t1582*_t659 - _t1583*_t662 + _t1585*_t668 + _t1586*_t670 - _t1997*_t655 + _t2058 - _t379*_t45*_t87 - _t383*_t666 + 0.3e1*_t651 + 0.3e1*_t663;
  const double d4F_dna3_dgbb = _t1*((0.56e2 / 0.9e1)*_t11*_t57*_t709 + (0.56e2 / 0.9e1)*_t12*_t702*_t88 - _t1304*_t178 - _t1305*_t180 + _t177*_t263 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t714 - _t1996 - _t208*(_t1984 + _t2075*_t26 - _t208*(_t2069*_t26 - _t208*(_t1973 + _t2136) - _t2094*_t67 - _t2139) - _t2100*_t67 - _t2124*_t69 - _t2143*_t70 + _t2144 + _t281*_t686 + _t65*_t677 + _t688*_t899) - _t2149 + _t26*(_t1899 - _t2075*_t208 - _t2080*_t67 - _t2086*_t69 - _t2089*_t70 + _t2090 + _t26*(_t2059*_t26 - _t2060*_t67 - _t2062*_t208 - _t2065) + _t281*_t675 + _t65*_t674 + _t677*_t899) + 0.2e1*_t65*_t682 - _t67*(_t1938 - _t208*_t2100 + _t2080*_t26 - _t2110*_t69 - _t2113*_t70 + _t2114 + _t281*_t697 + _t65*_t675 - _t67*(_t2076*_t26 - _t208*_t2092 - _t2101*_t67 - _t2104) + _t686*_t899) - _t69*(_t1971 - _t208*_t2124 + _t2086*_t26 - _t2110*_t67 - _t2134*_t70 + _t2135 + _t281*_t699 + _t65*_t679 - _t69*(_t2083*_t26 - _t2125 - _t2126 - _t2129) + _t691*_t899) + (0.80e2 / 0.9e1)*_t695*_t90*la - _t70*(_t1990 - _t208*_t2143 + _t2089*_t26 - _t2113*_t67 - _t2134*_t69 + _t2146 + _t281*_t700 + _t65*_t680 + _t693*_t899 - _t70*(-_t208*_t2141 + _t2087*_t26 - _t2111*_t67 - _t2145))) - _t1582*_t702 - _t1583*_t709 + _t1585*_t178 + _t1586*_t180 - _t1997*_t695 + _t2001 + _t2150 - _t383*_t714 + 0.3e1*_t683 + 0.3e1*_t684;
  const double d4F_dna2_dnb_dgaa = (0.14e2 / 0.9e1)*_hc0[35]*_t42*_t88 + (0.14e2 / 0.3e1)*_hc0[70]*_t45*_t57 + _t1*(_t113*_t1891 + _t153*_t387 - _t1992 - _t1993 - _t208*((0.14e2 / 0.9e1)*_hc0[74]*_t45*_t57 + (0.28e2 / 0.9e1)*_t11*_t57*_t589 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t591 - _t208*(-_t103*(_hc0[50]*_t142 + _t2190) + _t1862*_t34 - _t1977 - _t937*(_t2191 + _t2192)) + _t2161*_t26 - _t2189 - _t2198*_t67 - _t2205 - _t2213 - _t403*_t563 + 0.2e1*_t567*_t62*_t7) + _t2259 + _t26*((0.14e2 / 0.9e1)*_hc0[161]*_t45*_t57 + (0.28e2 / 0.9e1)*_t11*_t57*_t574 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t576 - _t208*_t2161 - _t2155 - _t2167*_t67 - _t2174 - _t2182 + _t2188*_t26 - _t416*_t563 + 0.2e1*_t562*_t62*_t7) + _t281*_t733 + _t286*_t618 + _t286*_t749 + _t287*_t628 + _t287*_t740 - _t427*_t563 + _t578*_t64 + _t65*_t757 - _t67*((0.14e2 / 0.9e1)*_hc0[90]*_t45*_t57 + (0.28e2 / 0.9e1)*_t11*_t57*_t602 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t604 - _t208*_t2198 + _t2167*_t26 - _t2214 - _t2226 - _t2234 - _t419*_t563 + 0.2e1*_t565*_t62*_t7 - _t67*(-_t103*_t2216 + _t1872*_t34 - _t1921 - _t2219*_t937)) - _t69*((0.14e2 / 0.9e1)*_hc0[105]*_t45*_t57 + (0.28e2 / 0.9e1)*_t11*_t57*_t613 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t616 - _t208*_t2212 + _t2181*_t26 - _t2233*_t67 - _t2235 - _t2243 - _t2250 - _t423*_t563 + 0.2e1*_t574*_t62*_t7) - _t70*((0.14e2 / 0.9e1)*_hc0[245]*_t45*_t57 + (0.28e2 / 0.9e1)*_t11*_t57*_t616 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t626 - _t208*_t2204 + _t2173*_t26 - _t2225*_t67 - _t2251 - _t2257 - _t2258 - _t425*_t563 + 0.2e1*_t576*_t62*_t7) + _t725*_t899) + (0.28e2 / 0.3e1)*_t11*_t147*_t57 + (0.28e2 / 0.9e1)*_t12*_t156*_t88 + (0.2e1 / 0.3e1)*_t150*_t18*_t3*_t4 + 0.4e1*_t153*_t62*_t7 + _t153*_t65 + (0.40e2 / 0.9e1)*_t160*_t90*la - _t2152 - _t2153 - _t2154 + _t26*_t578 + 0.2e1*_t26*_t757 - _t456*_t749 - _t595 - _t607 - _t619 - _t620 - _t629 - _t632 - _t638*_t740 - _t767;
  const double d4F_dna2_dnb_dgab = _t1*(_t117*_t2017 + _t144*_t1560 + _t2017*_t87 - _t2054 - _t2055 - _t2056 - _t208*(_hc0[164]*_t2262 - _t208*(_hc0[166]*_t34*_t45*_t9 - _t144*_t1513 - _t144*_t1514 - _t2042) + _t2260*_t26 - _t2261*_t67 + _t2265) + _t26*(_hc0[197]*_t2262 - _t208*_t2260 - _t2266*_t67 + _t2275*_t26 + _t2276) + _t281*_t762 + _t286*_t662 + _t286*_t766 + _t287*_t666 + _t287*_t769 - _t449*_t647 + _t64*_t650 + _t65*_t758 - _t67*(_hc0[171]*_t2262 - _t208*_t2261 + _t2266*_t26 + _t2269 - _t67*(_hc0[175]*_t34*_t45*_t9 - _t144*_t1544 - _t144*_t1545 - _t2025)) - _t69*(_hc0[176]*_t2262 - _t208*_t2263 - _t2267*_t67 + _t2273*_t26 + _t2274) - _t70*(_hc0[281]*_t2262 - _t208*_t2264 - _t2268*_t67 + _t2270*_t26 + _t2272) + _t760*_t899) - _t117*_t2277 + _t2058 + _t2279 - _t456*_t766 - _t638*_t769 + _t667;
  const double d4F_dna2_dnb_dgbb = _t1*(_t177*_t387 - _t208*(-_t208*(-_t103*_t2305 + _t2069*_t34 - _t2139 - _t2303 - _t937*(_t2192 + _t2306)) + _t2288*_t26 - _t2312*_t67 + _t2328 + _t64*_t677) - _t2147 - _t2148 + _t2259 + _t26*(-_t208*_t2288 + _t2282*_t26 - _t2291*_t67 + _t2302 + _t64*_t674) + _t281*_t788 + _t286*_t709 + _t286*_t795 + _t287*_t714 + _t287*_t799 + _t64*_t682 + _t65*_t775 - _t67*(-_t208*_t2312 + _t2291*_t26 + _t2341 + _t64*_t675 - _t67*(-_hc0[61]*_t771 - _t103*_t2329 + _t2076*_t34 - _t2104 - _t2330*_t937)) - _t69*(-_t208*_t2320 + _t2297*_t26 - _t2336*_t67 + _t2354 + _t64*_t679) - _t70*(-_t208*_t2326 + _t2300*_t26 - _t2339*_t67 + _t2358 + _t64*_t680) + _t783*_t899) + _t2000 + _t2150 + _t2359 - _t456*_t795 + _t633 - _t638*_t799 + _t715 + _t768;
  const double d4F_dna_dnb2_dgaa = _t1*(-_t153*_t262 - _t153*_t63 - _t208*(-_t103*(-_t103*(_hc0[53]*_t142 + _t2390) + _t2157*_t34 - _t2200*_t70 - _t2208*_t69 - _t2388*_t937 - _t2389) + _t121*_t567 + _t1591*_t723 + _t1985 + _t2161*_t34 - _t2205 - _t2213 + _t2327 + _t470*_t720 - _t937*(-_t103*_t2388 + _t2160*_t34 - _t2203*_t70 - _t2211*_t69 - _t2383 - _t937*(_t2384 + _t2385))) + _t2372*_t26 - _t2417 - _t481*_t563 + 0.4e1*_t62*_t7*_t757 - _t67*(-_t103*(-_t103*_t2382 + _t2163*_t34 - _t2221*_t70 - _t2229*_t69 - _t2379*_t937 - _t2380) + _t121*_t565 + _t1591*_t731 + _t1939 + _t2167*_t34 - _t2226 - _t2234 + _t2340 + _t470*_t728 - _t937*(-_t103*_t2379 + _t2166*_t34 - _t2224*_t70 - _t2232*_t69 - _t2373 - _t2376*_t937))) + _t153*_t1630 - _t2152 - _t2153 - _t2154 + _t2419 + 0.2e1*_t26*_t757 + _t820;
  const double d4F_dna_dnb2_dgab = _t1*(-0.6e1*_hc0[161]*_t1451*_t45*_t7 - _t208*(-_t103*(_hc0[169]*_t34*_t45*_t9 - _t144*_t1663 - _t144*_t1664 - _t2432 - _t2433 - _t2434) + _t144*_t1657 + _t144*_t1668 + _t144*_t1669 + _t2260*_t34 + _t2265 - _t937*(_hc0[165]*_t34*_t45*_t9 - _t144*_t1658 - _t144*_t1659 - _t2429 - _t2430 - _t2431)) + _t2425*_t26 - _t2444 + 0.4e1*_t62*_t7*_t758 - _t67*(-_t103*(-_hc0[118]*_t164 + _hc0[174]*_t34*_t45*_t9 - _hc0[258]*_t648 - _hc0[96]*_t647 - _t144*_t1694 - _t144*_t1695) + _t144*_t1688 + _t144*_t1697 + _t144*_t1698 + _t2266*_t34 + _t2269 - _t937*(_hc0[172]*_t34*_t45*_t9 - _t144*_t1689 - _t144*_t1690 - _t2426 - _t2427 - _t2428)) - _t765) + _t2279 + _t2445 + _t831;
  const double d4F_dna_dnb2_dgbb = _t1*(-_t177*_t262 - _t177*_t63 - _t208*(-_t103*(-_t103*_t2462 + _t2285*_t34 - _t2315*_t69 - _t2323*_t70 - _t2389 - _t2459*_t937 - _t2460) + _t121*_t677 + _t1591*_t781 + _t2288*_t34 + _t2328 + _t2463 + _t470*_t779 - _t495*_t771 - _t937*(-_t103*_t2459 + _t2287*_t34 - _t2318*_t69 - _t2325*_t70 - _t2383 - _t2456 - _t937*(_t2385 + _t2457))) + _t2452*_t26 - _t2480 + 0.4e1*_t62*_t7*_t775 - _t67*(_hc0[45]*_t2451 - _t103*(-_hc0[51]*_t771 - _t103*_t2455 + _t2289*_t34 - _t2332*_t69 - _t2337*_t70 - _t2380 - _t2454*_t937) + _t121*_t675 + _t1591*_t786 + _t2291*_t34 + _t2341 + _t470*_t785 - _t479*_t771 - _t937*(-_hc0[46]*_t771 - _t103*_t2454 + _t2290*_t34 - _t2334*_t69 - _t2338*_t70 - _t2373 - _t2453*_t937))) + _t2359 + _t2481 + _t848;
  const double d4F_dnb3_dgaa = _t1*(-_t103*(-_t103*(-_t103*(_hc0[54]*_t142 + _t2491) + _t2370*_t34 - _t2402*_t69 - _t2414*_t70 - _t2488*_t937 - _t2490) + _t121*_t752 + _t1591*_t811 + _t2371*_t34 - _t2403*_t69 - _t2415*_t70 - _t2489*_t937 + _t2492 + _t286*_t744 + _t287*_t735 + _t470*_t817) + 0.2e1*_t121*_t757 + (0.56e2 / 0.9e1)*_t131*_t14*_t818 + (0.80e2 / 0.9e1)*_t133*_t812*lb + _t153*_t529 - _t1751*_t187 + _t2372*_t34 - _t2417 - _t549*_t821 - _t937*(-_t103*_t2489 + _t121*_t755 + _t1591*_t807 + _t2367*_t34 - _t2398*_t69 - _t2411*_t70 + _t2496 + _t286*_t747 + _t287*_t738 + _t470*_t811 - _t937*(-_t103*_t2485 + _t2363*_t34 - _t2394*_t69 - _t2407*_t70 - _t2493 - _t937*(_t2494 + _t2495)))) + _t187*_t2499 + _t2419 - _t2497*_t812 - _t2498*_t818 + _t558*_t821 + 0.3e1*_t802 + 0.3e1*_t803;
  const double d4F_dnb3_dgab = _t1*(_hc0[161]*_t45*_t529*_t9 - _t103*(_hc0[111]*_t641 + _hc0[251]*_t2018 + _hc0[80]*_t2017 - _t103*(-_hc0[114]*_t164 + _hc0[170]*_t34*_t45*_t9 - _hc0[254]*_t648 - _hc0[86]*_t647 - _t144*_t1795 - _t144*_t1796) + _t144*_t1787 + _t144*_t1788 + _t144*_t1789 + _t2424*_t34 - _t2438*_t69 - _t2443*_t70 - _t2503*_t937 - _t512*_t647) + 0.2e1*_t121*_t758 + (0.56e2 / 0.9e1)*_t131*_t14*_t829 + (0.80e2 / 0.9e1)*_t133*_t826*lb - _t144*_t1809 - _t144*_t1810 + _t2425*_t34 - _t2444 - _t937*(_hc0[71]*_t2017 - _t103*_t2503 + _t144*_t1799 + _t144*_t1800 + _t144*_t1802 + _t2423*_t34 - _t2437*_t69 - _t2442*_t70 + _t2504 + _t2505 - _t507*_t647 - _t937*(_hc0[163]*_t34*_t45*_t9 - _t144*_t1803 - _t144*_t1804 - _t2506 - _t2507 - _t2508))) + _t2445 - _t2497*_t826 - _t2498*_t829 + _t2499*_t835 + _t2509*_t833 + 0.3e1*_t823 + 0.3e1*_t830;
  const double d4F_dnb3_dgbb = _t1*(-_t103*(_hc0[25]*_t2451 - _t103*(-_hc0[31]*_t771 - _t103*_t2513 + _t2449*_t34 - _t2472*_t69 - _t2478*_t70 - _t2490 - _t2511*_t937) + _t121*_t772 + _t1591*_t840 + _t2450*_t34 - _t2474*_t69 - _t2479*_t70 + _t2492 - _t2512*_t937 + _t286*_t790 + _t287*_t796 + _t470*_t844 - _t537*_t771) + 0.2e1*_t121*_t775 + (0.28e2 / 0.9e1)*_t130*_t131*_t50 + (0.56e2 / 0.9e1)*_t131*_t14*_t845 + (0.80e2 / 0.9e1)*_t133*_t841*lb - _t1750*_t192 - _t1751*_t195 + _t177*_t529 - 0.140e3 / 0.27e2*_t213*_t51 + _t2452*_t34 - _t2480 - _t538*_t771 - _t937*(-_t103*_t2512 + _t121*_t773 + _t1591*_t838 + _t2448*_t34 - _t2469*_t69 - _t2477*_t70 + _t2496 + _t252*_t846 + _t286*_t792 + _t287*_t797 + _t470*_t840 - _t534*_t771 - _t937*(-_hc0[17]*_t771 - _t103*_t2510 + _t2446*_t34 - _t2465*_t69 - _t2475*_t70 - _t2493 - _t937*(_hc0[18]*_t173 + _t2495)))) - _t130*_t2514*_t50 + (0.14e2 / 0.3e1)*_t131*_t51 + _t192*_t2509 + _t195*_t2499 + _t2481 - _t2497*_t841 - _t2498*_t845 + 0.3e1*_t836 + 0.3e1*_t837;
  const double d4F_dna3_dla = _t1*(_hc0[130]*_t16*_t263 - 0.440e3 / 0.27e2*_hc0[9]*_t2558*la + (0.56e2 / 0.9e1)*_t11*_t57*_t864 - 0.280e3 / 0.27e2*_t1135*_t865 + (0.56e2 / 0.9e1)*_t12*_t860*_t88 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t872 - _t208*(_hc0[12]*_t2525 + _hc0[42]*_t2524 + _t1364*_t16 - _t208*(_hc0[135]*_t16*_t26 - _hc0[14]*_t852 - _hc0[44]*_t200 - _t2554 - _t337) + _t2517*_t26 - _t2530*_t67 - _t2543*_t69 - _t2556*_t70 + _t2557 - _t342 + _t343) - _t2563 + _t26*(_hc0[133]*_t2525 + _hc0[149]*_t2524 + _t1291*_t16 - _t208*_t2517 - _t2519*_t67 - _t2523*_t69 - _t2527*_t70 + _t2528 + _t26*(-_hc0[187]*_t852 - _hc0[194]*_t200 + _hc0[205]*_t16*_t26 - _t2515 - _t264) - _t272 + _t282) - _t352 - _t358 + 0.2e1*_t65*_t854 - _t67*(_hc0[42]*_t2525 + _hc0[58]*_t2524 + _t1317*_t16 - _t208*_t2530 + _t2519*_t26 - _t2535*_t69 - _t2537*_t70 + _t2538 - _t295 + _t304 - _t67*(_hc0[158]*_t16*_t26 - _hc0[60]*_t852 - _hc0[67]*_t200 - _t2531 - _t296)) - _t69*(-_t208*_t2543 + _t2523*_t26 - _t2535*_t67 + _t2539 + _t2547 + _t2548 - _t2552*_t70 + _t2553 - _t319 + _t326 - _t69*(_hc0[178]*_t16*_t26 - _t2544 - _t2545 - _t2546 - _t321)) - _t70*(_hc0[217]*_t2525 + _hc0[233]*_t2524 + _t1375*_t16 - _t208*_t2556 + _t2527*_t26 - _t2537*_t67 - _t2552*_t69 + _t2560 - _t360 + _t361 - _t70*(-_hc0[299]*_t852 - _hc0[306]*_t200 + _hc0[317]*_t16*_t26 - _t2559 - _t362)) + (0.80e2 / 0.9e1)*_t78*_t90 + (0.80e2 / 0.9e1)*_t858*_t90*la) - _t1582*_t860 - _t1583*_t864 - _t1997*_t858 + _t2564 - _t375 + _t382 - _t383*_t872 + 0.3e1*_t855 + 0.3e1*_t856 + (0.28e2 / 0.3e1)*_t865*_t866 + (0.40e2 / 0.3e1)*_t869*la;
  const double d4F_dna3_dlb = _t1*(_hc0[127]*_t17*_t263 + (0.56e2 / 0.9e1)*_t11*_t57*_t895 + (0.56e2 / 0.9e1)*_t12*_t88*_t891 - _t1304*_t898 - _t1305*_t207 + (0.4e1 / 0.9e1)*_t18*_t3*_t4*_t897 - _t208*(_t1140*_t281 - _t208*(_hc0[134]*_t17*_t26 - _hc0[43]*_t206 - _t208*_t2608 - _t2610) + _t2568*_t26 - _t2582*_t67 - _t2596*_t69 + _t2607 - _t2613*_t70 + _t2615 + _t885*_t899) + _t26*(_hc0[131]*_t2578 + _hc0[147]*_t2577 + _hc0[183]*_t883 - _t208*_t2568 - _t2570*_t67 - _t2574*_t69 - _t2576*_t70 + _t2579 + _t26*(-_hc0[186]*_t879 - _hc0[193]*_t206 + _hc0[204]*_t17*_t26 - _t2565)) - _t2620 + 0.2e1*_t65*_t881 - _t67*(_hc0[147]*_t883 + _hc0[56]*_t2577 + _t1140*_t899 - _t208*_t2582 + _t2570*_t26 - _t2587*_t69 - _t2589*_t70 + _t2590 - _t67*(_hc0[157]*_t17*_t26 - _hc0[59]*_t879 - _hc0[66]*_t206 - _t2583)) - _t69*(-_t208*_t2596 + _t2574*_t26 - _t2587*_t67 + _t2591 - _t2603*_t70 + _t2604 + _t2605 + _t2606 - _t69*(_hc0[177]*_t17*_t26 - _t2597 - _t2598 - _t2599)) - _t70*(_hc0[215]*_t2578 + _hc0[231]*_t2577 + _hc0[267]*_t883 - _t208*_t2613 + _t2576*_t26 - _t2589*_t67 - _t2603*_t69 + _t2617 - _t70*(-_hc0[298]*_t879 - _hc0[305]*_t206 + _hc0[316]*_t17*_t26 - _t2616)) + (0.80e2 / 0.9e1)*_t888*_t90*la) - _t1582*_t891 - _t1583*_t895 + _t1585*_t898 + _t1586*_t207 - _t1997*_t888 + _t2621 - _t383*_t897 + 0.3e1*_t882 + 0.3e1*_t884;
  const double d4F_dna2_dnb_dla = _t1*(_t1507*_t16 - _t208*(0.2e1*_hc0[133]*_t16*_t62*_t7 + (0.2e1 / 0.9e1)*_hc0[217]*_t16*_t18*_t3*_t4 + (0.28e2 / 0.9e1)*_hc0[77]*_t11*_t16*_t57 - _t208*(_hc0[135]*_t16*_t34 - _t1508*_t16 - _t1509*_t16 - _t2554) + _t26*_t2629 - _t2622*_t67 - _t2624 - _t2628 - _t399) - _t2561 - _t2562 + _t26*((0.28e2 / 0.9e1)*_hc0[164]*_t11*_t16*_t57 + 0.2e1*_hc0[185]*_t16*_t62*_t7 + (0.2e1 / 0.9e1)*_hc0[269]*_t16*_t18*_t3*_t4 - _t208*_t2629 + _t26*_t2652 - _t2636*_t67 - _t2650 - _t2651 - _t452) + _t281*_t904 + _t286*_t864 + _t286*_t909 + _t287*_t872 + _t287*_t905 + _t389 - _t414 + _t64*_t854 + _t65*_t911 - _t67*(0.2e1*_hc0[149]*_t16*_t62*_t7 + (0.2e1 / 0.9e1)*_hc0[233]*_t16*_t18*_t3*_t4 + (0.28e2 / 0.9e1)*_hc0[93]*_t11*_t16*_t57 - _t208*_t2622 + _t26*_t2636 - _t2631 - _t2635 - _t417 - _t67*(_hc0[158]*_t16*_t34 - _t1520*_t16 - _t1521*_t16 - _t2531)) - _t69*((0.28e2 / 0.9e1)*_hc0[108]*_t11*_t16*_t57 + 0.2e1*_hc0[164]*_t16*_t62*_t7 + (0.2e1 / 0.9e1)*_hc0[248]*_t16*_t18*_t3*_t4 - _t208*_t2627 + _t26*_t2649 - _t2634*_t67 - _t2643 - _t2646 - _t443) - _t70*((0.28e2 / 0.9e1)*_hc0[248]*_t11*_t16*_t57 + 0.2e1*_hc0[269]*_t16*_t62*_t7 + (0.2e1 / 0.9e1)*_hc0[297]*_t16*_t18*_t3*_t4 - _t208*_t2623 + _t26*_t2642 - _t2630*_t67 - _t2637 - _t2641 - _t430) + _t899*_t903) + _t2564 + _t2654 - _t456*_t909 - _t638*_t905 + _t873;
  const double d4F_dna2_dnb_dlb = _t1*(-_t208*(_hc0[131]*_t2663 - _t208*(_hc0[134]*_t17*_t34 - _t2610 - _t2658 - _t2659 - _t396) + _t26*_t2657 - _t2662*_t67 + _t2670) + _t26*(_hc0[183]*_t2663 - _t208*_t2657 + _t26*_t2688 - _t2671*_t67 + _t2689) - _t2618 - _t2619 + _t281*_t919 + _t286*_t895 + _t286*_t923 + _t287*_t897 + _t287*_t924 + _t387*_t920 + _t64*_t881 + _t65*_t913 - _t67*(_hc0[147]*_t2663 - _t208*_t2662 + _t26*_t2671 + _t2676 - _t67*(_hc0[157]*_t17*_t34 - _hc0[57]*_t912 - _hc0[62]*_t212 - _t2583 - _t418)) - _t69*(_hc0[162]*_t2663 - _t208*_t2666 + _t26*_t2684 - _t2674*_t67 + _t2687) - _t70*(_hc0[267]*_t2663 - _t208*_t2669 + _t26*_t2677 - _t2675*_t67 + _t2681) + _t899*_t917) + _t2621 + _t2690 - _t456*_t923 - _t638*_t924 + _t900;
  const double d4F_dna_dnb2_dla = _t1*(-_t16*_t1632 - _t16*_t1633 - _t208*(-_t103*(_hc0[141]*_t16*_t34 - _t16*_t1651 - _t16*_t1652 - _t16*_t1653 - _t16*_t1654) + _t16*_t1646 + _t16*_t1655 + _t16*_t1656 + _t2557 - _t2624 - _t2628 + _t2629*_t34 - _t937*(_hc0[134]*_t16*_t34 - _t16*_t1647 - _t16*_t1648 - _t16*_t1649 - _t16*_t1650)) + _t26*_t2693 - _t2705 - _t500 + 0.4e1*_t62*_t7*_t911 - _t67*(-_t103*(_hc0[154]*_t16*_t34 - _t16*_t1639 - _t16*_t1640 - _t16*_t1641 - _t16*_t1642) + _t16*_t1634 + _t16*_t1643 + _t16*_t1644 + _t2538 - _t2631 - _t2635 + _t2636*_t34 - _t937*(_hc0[150]*_t16*_t34 - _t16*_t1635 - _t16*_t1636 - _t16*_t1637 - _t16*_t1638))) + _t2654 + _t2706 + _t931;
  const double d4F_dna_dnb2_dlb = _t1*(-_t208*(-_t103*(_hc0[140]*_t17*_t34 - _t17*_t1761 - _t2716 - _t2717 - _t2718 - _t490) + _t2657*_t34 + _t2670 + _t2712 + _t2719 + _t2720 - _t489 + _t497 - _t937*(_hc0[132]*_t17*_t34 - _t17*_t1775 - _t2713 - _t2714 - _t2715 - _t483)) + _t26*_t2711 - _t262*_t920 - _t2732 + 0.4e1*_t62*_t7*_t913 - _t63*_t920 - _t67*(_hc0[37]*_t2710 + _hc0[46]*_t2709 - _t103*(_hc0[153]*_t17*_t34 - _hc0[47]*_t912 - _hc0[52]*_t212 - _t17*_t1779 - _t17*_t1780 - _t478) + _t17*_t1784 + _t2671*_t34 + _t2676 - _t477 + _t480 - _t937*(_hc0[148]*_t17*_t34 - _hc0[38]*_t912 - _hc0[47]*_t212 - _t17*_t1785 - _t17*_t1786 - _t473))) + _t2690 + _t2733 + _t945;
  const double d4F_dnb3_dla = _t1*(_hc0[130]*_t16*_t529 - _t103*(-_t103*(_hc0[144]*_t16*_t34 - _t16*_t1764 - _t16*_t1765 - _t16*_t1766 - _t16*_t1767) + _t16*_t1754 + _t16*_t1755 + _t16*_t1756 + _t16*_t1757 + _t16*_t1758 + _t2692*_t34 - _t2700*_t69 - _t2704*_t70 - _t2734*_t937) + 0.2e1*_t121*_t911 + (0.56e2 / 0.9e1)*_t131*_t14*_t930 + (0.80e2 / 0.9e1)*_t133*_t928*lb - _t16*_t1777 - _t16*_t1778 + _t2693*_t34 - _t2705 - _t937*(-_t103*_t2734 + _t16*_t1768 + _t16*_t1769 + _t16*_t1770 + _t16*_t1771 + _t16*_t1772 + _t2691*_t34 - _t2697*_t69 - _t2703*_t70 - _t937*(_hc0[132]*_t16*_t34 - _t16*_t1773 - _t16*_t1774 - _t2735 - _t2736))) - _t2497*_t928 - _t2498*_t930 + _t2499*_t933 + _t2509*_t932 + _t2706 + 0.3e1*_t926 + 0.3e1*_t927;
  const double d4F_dnb3_dlb = _t1*(_hc0[127]*_t17*_t529 - 0.440e3 / 0.27e2*_hc0[2]*_t2738*lb - _t103*(_hc0[17]*_t2710 + _hc0[26]*_t2709 - _t103*(_hc0[143]*_t17*_t34 - _hc0[27]*_t912 - _hc0[32]*_t212 - _t17*_t1840 - _t17*_t1841 - _t536) + _t17*_t1837 + _t17*_t1838 + _t17*_t1839 + _t2708*_t34 - _t2727*_t69 - _t2731*_t70 - _t2737*_t937 + _t530 - _t535) - 0.280e3 / 0.27e2*_t1150*_t939 + 0.2e1*_t121*_t913 + (0.80e2 / 0.9e1)*_t127*_t133 + (0.56e2 / 0.9e1)*_t131*_t14*_t938 + (0.80e2 / 0.9e1)*_t133*_t936*lb + _t2711*_t34 - _t2732 - _t548 - _t552 - _t937*(_hc0[17]*_t2709 + _hc0[3]*_t2710 - _t103*_t2737 + _t17*_t1829 + _t17*_t1830 + _t17*_t1831 + _t2707*_t34 - _t2724*_t69 - _t2730*_t70 + _t539 - _t546 - _t937*(_hc0[129]*_t17*_t34 - _hc0[18]*_t212 - _hc0[4]*_t912 - _t17*_t1832 - _t17*_t1833 - _t542))) - _t2497*_t936 - _t2498*_t938 + _t2733 - _t555 + _t560 + 0.3e1*_t934 + 0.3e1*_t935 + (0.28e2 / 0.3e1)*_t939*_t940 + (0.40e2 / 0.3e1)*_t943*lb;
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc0[35]*_t217*_t28 + _t1*(_t156*_t42*_t89 - _t208*((0.1e1 / 0.3e1)*_hc0[39]*_t217*_t28 - _t208*(-_hc0[42]*_t949 + (0.1e1 / 0.2e1)*_t13*_t1904*_t42 + (0.1e1 / 0.2e1)*_t1943*_t45*_t9 - _t2755) - _t2151*_t582 + _t26*_t2744 - _t2754*_t67 - _t2763) - _t2151*_t606 + (0.1e1 / 0.3e1)*_t217*_t28*_t82 - 0.7e1 / 0.9e1*_t218*_t88 + _t26*((0.1e1 / 0.3e1)*_hc0[146]*_t217*_t28 - _t208*_t2744 - _t2151*_t565 + _t26*_t2740 - _t2742*_t67 - _t2752) + _t2792 + _t2793 + _t2795 + _t281*_t963 + _t65*_t961 - _t67*((0.1e1 / 0.3e1)*_hc0[55]*_t217*_t28 - _t208*_t2754 - _t2151*_t597 + _t26*_t2742 - _t2765*_t67 - _t2773) - _t69*((0.1e1 / 0.3e1)*_hc0[90]*_t217*_t28 - _t208*_t2759 - _t2151*_t602 + _t26*_t2748 - _t2769*_t67 - _t2783) - _t70*((0.1e1 / 0.3e1)*_hc0[230]*_t217*_t28 - _t208*_t2762 - _t2151*_t604 + _t26*_t2751 - _t2772*_t67 - _t2787) + _t899*_t966) + 0.2e1*_t26*_t961 - _t2797 - _t461*_t963 - _t669*_t966 - 0.8e1 / 0.3e1*_t964;
  const double d4F_dna2_dgaa_dgab = _t1*(_t144*_t1962 - _t208*(-_t144*_t1940 - _t208*(_t144*_t1941 + _t2811 - _t2812) + _t26*_t2802 - _t2810*_t67 - _t2819) + _t26*(-_t144*_t1881 - _t208*_t2802 + _t26*_t2798 - _t2799*_t67 - _t2807) + _t2795 + _t281*_t981 - _t2829 + _t2830*_t87 + _t2834 - _t563*_t659 + _t65*_t980 - _t67*(-_t144*_t1922 - _t208*_t2810 + _t26*_t2799 - _t2820*_t67 - _t2824) - _t69*(-_t144*_t1953 - _t208*_t2815 + _t26*_t2805 - _t2822*_t67 - _t2828) - _t70*(-_t144*_t1963 - _t208*_t2818 + _t26*_t2806 - _t2823*_t67 - _t2832) + _t899*_t983) - _t2151*_t668 + 0.2e1*_t26*_t980 - _t2835 - _t461*_t981 - _t669*_t983;
  const double d4F_dna2_dgaa_dgbb = _t1*(_t178*_t1891 - _t208*(-_t208*(_t142*_t2094 + _t145*_t2117 - _t2755) + _t26*_t2838 - _t2843*_t67 - _t2846 - _t563*_t686) + _t26*(-_t208*_t2838 + _t26*_t2836 - _t2837*_t67 - _t2842 - _t563*_t675) + _t2792 + _t281*_t987 + _t2858 - _t563*_t702 - _t570*_t618 - _t570*_t709 + _t65*_t986 - _t67*(-_t208*_t2843 + _t26*_t2837 - _t2847*_t67 - _t2850 - _t563*_t697) - _t69*(-_t208*_t2844 + _t26*_t2840 - _t2848*_t67 - _t2851 - _t2856) - _t70*(-_t208*_t2845 + _t26*_t2841 - _t2849*_t67 - _t2857 - _t563*_t700) + _t899*_t988) - _t178*_t2151 + 0.2e1*_t26*_t986 - _t2859 - _t461*_t987 - _t669*_t988;
  const double d4F_dna2_dgab2 = -_hc0[108]*_t669*_t972 - _hc0[115]*_t461*_t972 + 0.2e1*_hc0[176]*_t167*_t225*_t26 + (0.10e2 / 0.3e1)*_hc0[74]*_t221*_t30*_t9*la + (0.8e1 / 0.3e1)*_hc0[90]*_t12*_t221*_t28*_t9 + _t1*((0.40e2 / 0.9e1)*_hc0[108]*_t167*_t225*_t90*la + (0.28e2 / 0.9e1)*_hc0[115]*_t12*_t167*_t225*_t88 + _hc0[176]*_t167*_t225*_t65 + (0.4e1 / 0.3e1)*_t18*_t221*_t87 - _t208*(_hc0[178]*_t167*_t225*_t26 + (0.5e1 / 0.3e1)*_hc0[77]*_t221*_t30*_t9*la + (0.4e1 / 0.3e1)*_hc0[93]*_t12*_t221*_t28*_t9 - _t1347*_t972 - _t1348*_t972 - _t2868*_t951 - _t2871) - _t2277*_t662 + _t26*((0.5e1 / 0.3e1)*_hc0[164]*_t221*_t30*_t9*la + (0.4e1 / 0.3e1)*_hc0[171]*_t12*_t221*_t28*_t9 + _hc0[202]*_t167*_t225*_t26 - _t1279*_t972 - _t1280*_t972 - _t2860*_t951 - _t2863) - _t2875 - _t311*_t951 - _t325*_t951 - _t327*_t951 - _t67*((0.4e1 / 0.3e1)*_hc0[100]*_t12*_t221*_t28*_t9 + _hc0[180]*_t167*_t225*_t26 + (0.5e1 / 0.3e1)*_hc0[93]*_t221*_t30*_t9*la - _t1396*_t972 - _t1397*_t972 - _t2864*_t951 - _t2865) - _t69*((0.5e1 / 0.3e1)*_hc0[108]*_t221*_t30*_t9*la + (0.4e1 / 0.3e1)*_hc0[115]*_t12*_t221*_t28*_t9 + _hc0[181]*_t167*_t225*_t26 - _t1416*_t972 - _t1417*_t972 - _t2866*_t951 - _t2867) - _t70*((0.5e1 / 0.3e1)*_hc0[248]*_t221*_t30*_t9*la + (0.4e1 / 0.3e1)*_hc0[255]*_t12*_t221*_t28*_t9 + _hc0[286]*_t167*_t225*_t26 - _t1421*_t972 - _t1422*_t972 - _t2872*_t951 - _t2873)) - 0.2e1*_t1006 - _t2876;
  const double d4F_dna2_dgab_dgbb = _t1*(-0.20e2 / 0.9e1*_hc0[74]*_t1457*_t951 + (0.28e2 / 0.9e1)*_t12*_t45*_t699*_t88*_t9 + (0.2e1 / 0.3e1)*_t18*_t221*_t87 - _t208*((0.5e1 / 0.6e1)*_hc0[77]*_t221*_t30*_t9*la + (0.2e1 / 0.3e1)*_hc0[93]*_t12*_t221*_t28*_t9 - _t144*_t2115 - _t144*_t2118 + _t2071*_t26*_t45*_t9 - _t2868*_t971 - _t2886) + _t26*((0.5e1 / 0.6e1)*_hc0[164]*_t221*_t30*_t9*la + (0.2e1 / 0.3e1)*_hc0[171]*_t12*_t221*_t28*_t9 - _t144*_t2081 - _t144*_t2082 + _t2063*_t26*_t45*_t9 - _t2860*_t971 - _t2879) - _t2829 - _t2833 - _t2877 - _t2884 - _t2889*_t621*_t951 - _t2890 - _t311*_t971 + _t45*_t65*_t679*_t9 + (0.40e2 / 0.9e1)*_t45*_t691*_t9*_t90*la - _t67*((0.2e1 / 0.3e1)*_hc0[100]*_t12*_t221*_t28*_t9 + (0.5e1 / 0.6e1)*_hc0[93]*_t221*_t30*_t9*la - _t144*_t2105 - _t144*_t2106 + _t2077*_t26*_t45*_t9 - _t2864*_t971 - _t2881) - _t69*((0.5e1 / 0.6e1)*_hc0[108]*_t221*_t30*_t9*la + (0.2e1 / 0.3e1)*_hc0[115]*_t12*_t221*_t28*_t9 - _t144*_t2125 - _t144*_t2126 + _t2083*_t26*_t45*_t9 - _t2866*_t971 - _t2883) - _t70*((0.5e1 / 0.6e1)*_hc0[248]*_t221*_t30*_t9*la + (0.2e1 / 0.3e1)*_hc0[255]*_t12*_t221*_t28*_t9 - _t144*_t2130 - _t144*_t2131 + _t2084*_t26*_t45*_t9 - _t2872*_t971 - _t2888)) - _t1007 + 0.2e1*_t26*_t45*_t679*_t9 - _t2891*_t699 - _t2892*_t691 - _t2895;
  const double d4F_dna2_dgbb2 = _t1*(_t1016*_t65 + _t1017*_t281 + _t1019*_t899 - _t208*(-_t208*((0.1e1 / 0.2e1)*_t15*_t2305*_t50 + (0.1e1 / 0.2e1)*_t2117*_t45*_t9 - _t2755 - _t2905) + _t26*_t2899 - _t2904*_t67 - _t2910) + _t26*(-_t208*_t2899 + _t26*_t2896 - _t2897*_t67 - _t2902) + _t2792 - _t2884 + _t2921 - _t67*(-_t208*_t2904 + _t26*_t2897 - _t2911*_t67 - _t2914) - _t69*(_t26*_t2900 - _t2915 - _t2916 - _t2919) - _t70*(-_t208*_t2909 + _t26*_t2901 - _t2913*_t67 - _t2920)) + 0.2e1*_t1016*_t26 - _t1017*_t461 - _t1019*_t669 - _t2922;
  const double d4F_dna_dnb_dgaa2 = _t1*((0.28e2 / 0.9e1)*_t11*_t57*_t954 + (0.1e1 / 0.3e1)*_t113*_t217*_t28 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t958 - _t208*(-_t103*(-_hc0[48]*_t949 + (0.1e1 / 0.2e1)*_t13*_t2194*_t42 + (0.1e1 / 0.2e1)*_t2208*_t45*_t9 - _t2941) + _t2744*_t34 - _t2763 - _t937*((0.1e1 / 0.2e1)*_t13*_t2197*_t42 + (0.1e1 / 0.2e1)*_t2211*_t45*_t9 - _t2942 - _t2943)) - _t2151*_t733 + _t26*_t2928 - _t2940 - _t2949 - _t2950 - _t2952 + 0.2e1*_t62*_t7*_t961 - _t67*(-_t103*_t2930 + _t2742*_t34 - _t2773 - _t2933*_t937)) - _t1032 - _t2797 - _t968;
  const double d4F_dna_dnb_dgaa_dgab = _t1*((0.14e2 / 0.9e1)*_hc0[105]*_t225*_t640 + (0.28e2 / 0.9e1)*_t11*_t57*_t974 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t975 - _t208*(-_t103*(_t144*_t2206 + _t2966 - _t2967) + _t2802*_t34 - _t2819 - _t937*(_t144*_t2209 + _t2968 - _t2969)) + _t26*_t2957 - _t2952 - _t2965 - _t2974 - _t2976 - _t563*_t762 + 0.2e1*_t62*_t7*_t980 - _t67*(-_t103*_t2958 + _t2799*_t34 - _t2824 - _t2961*_t937)) - _t1037 - _t2835 - _t985;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*((0.28e2 / 0.9e1)*_t11*_t57*_t993 + (0.14e2 / 0.9e1)*_t147*_t45*_t57 + (0.14e2 / 0.9e1)*_t174*_t45*_t57 + (0.2e1 / 0.9e1)*_t18*_t3*_t4*_t994 - _t208*(-_t103*(_t142*_t2309 + _t145*_t2315 - _t2941) + _t2838*_t34 - _t2846 - _t720*_t771 - _t937*(_t142*_t2311 + _t145*_t2318 - _t2943)) + _t26*_t2979 - _t2950 - _t2980 - _t2981 - _t2986 - _t2989 - _t563*_t788 + 0.2e1*_t62*_t7*_t986 - _t67*(-_t103*_t2982 + _t2837*_t34 - _t2850 - _t2983*_t937 - _t728*_t771)) - _t1041 - _t2859 - _t990;
  const double d4F_dna_dnb_dgab2 = _t1*(0.2e1*_hc0[176]*_t2053*_t225*_t7 - _t208*(_hc0[178]*_t167*_t225*_t34 + (0.5e1 / 0.3e1)*_hc0[75]*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[83]*_t14*_t221*_t36*_t9 - _t1539*_t972 - _t1540*_t972 - _t2871 - _t2993*_t951) + _t26*_t2991 - 0.2e1*_t2994 - _t2997 - _t67*(_hc0[180]*_t167*_t225*_t34 + (0.5e1 / 0.3e1)*_hc0[91]*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[96]*_t14*_t221*_t36*_t9 - _t1555*_t972 - _t1556*_t972 - _t2865 - _t2992*_t951)) - _t1008 - _t1045 - _t2876;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(-_t208*((0.5e1 / 0.6e1)*_hc0[75]*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[83]*_t14*_t221*_t36*_t9 - _t144*_t2313 - _t144*_t2316 - _t144*_t2319 + _t2071*_t34*_t45*_t9 - _t2886 - _t2993*_t971) + _t26*_t2998 - _t2994 - _t3001 + 0.2e1*_t368*_t45*_t679*_t7 - _t67*((0.5e1 / 0.6e1)*_hc0[91]*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[96]*_t14*_t221*_t36*_t9 - _t144*_t2331 - _t144*_t2333 - _t144*_t2335 + _t2077*_t34*_t45*_t9 - _t2881 - _t2992*_t971)) - _t1013 - _t1046 - _t2895;
  const double d4F_dna_dnb_dgbb2 = _t1*(0.2e1*_t1016*_t62*_t7 + (0.28e2 / 0.9e1)*_t1022*_t11*_t57 + (0.2e1 / 0.9e1)*_t1023*_t18*_t3*_t4 - _t208*((0.1e1 / 0.3e1)*_hc0[19]*_t237*_t36 - _t103*_t3015 + _t2899*_t34 - _t2910 - _t3003*_t779 - _t937*((0.1e1 / 0.2e1)*_t15*_t2459*_t50 + (0.1e1 / 0.2e1)*_t2318*_t45*_t9 - _t2943 - _t3016)) + _t26*_t3005 - _t2950 - _t3000 - _t3013 - _t3019 - _t67*((0.1e1 / 0.3e1)*_hc0[45]*_t237*_t36 - _t103*_t3006 + _t2897*_t34 - _t2914 - _t3003*_t785 - _t3007*_t937)) - _t1021 - _t1051 - _t2922;
  const double d4F_dnb2_dgaa2 = _t1*(_t1027*_t470 - _t103*(-_t103*(-_hc0[51]*_t949 + (0.1e1 / 0.2e1)*_t13*_t2382*_t42 + (0.1e1 / 0.2e1)*_t2402*_t45*_t9 - _t3029) + _t2924*_t34 - _t2936*_t69 - _t2945*_t70 - _t3026*_t937 - _t3027 - _t3028) + _t1030*_t1591 + _t121*_t961 + _t2793 + _t2928*_t34 - _t2940 - _t2949 + _t3030 + _t3031 - _t937*(-_t103*_t3026 + _t2927*_t34 - _t2939*_t69 - _t2948*_t70 - _t3020 - _t3021 - _t937*((0.1e1 / 0.2e1)*_t13*_t2376*_t42 + (0.1e1 / 0.2e1)*_t2394*_t45*_t9 - _t3022 - _t3023))) - _t1027*_t832 - _t1030*_t834 - _t2797 + 0.2e1*_t34*_t961;
  const double d4F_dnb2_dgaa_dgab = _t1*(-_t103*(-_hc0[111]*_t2804 - _t103*(_hc0[114]*_t973 - _hc0[86]*_t971 + _t144*_t2400) + _t2953*_t34 - _t2962*_t69 - _t2970*_t70 - _t3028 - _t3037*_t937 - _t3038) + _t1033*_t470 + _t1035*_t1591 + _t117*_t2830 + _t121*_t980 + _t2834 + _t2957*_t34 - _t2965 - _t2974 - _t2975 + _t3030 - _t937*(-_hc0[106]*_t2804 - _t103*_t3037 + _t2956*_t34 - _t2964*_t69 - _t2973*_t70 - _t3021 - _t3032 - _t937*(_t144*_t2392 + _t3033 - _t3034))) - _t1033*_t832 - _t1035*_t834 - _t2835 + 0.2e1*_t34*_t980;
  const double d4F_dnb2_dgaa_dgbb = _t1*(-_t103*(-_t103*(_t142*_t2455 + _t145*_t2472 - _t3029) + _t2977*_t34 - _t2984*_t69 - _t2987*_t70 - _t3027 - _t3039*_t937 - _t570*_t744 - _t570*_t790 - _t771*_t817) + _t1038*_t470 + _t1039*_t1591 + _t121*_t986 + _t184*_t2451 + _t2858 + _t2979*_t34 - _t2980 - _t2981 - _t2986 - _t2989 + _t3031 - _t771*_t818 - _t937*(-_t103*_t3039 + _t2978*_t34 - _t2985*_t69 - _t2988*_t70 - _t3020 - _t570*_t747 - _t570*_t792 - _t771*_t811 - _t937*(_t142*_t2453 + _t145*_t2465 - _t3023))) - _t1038*_t832 - _t1039*_t834 - _t184*_t3003 - _t2859 + 0.2e1*_t34*_t986;
  const double d4F_dnb2_dgab2 = -_hc0[106]*_t834*_t972 - _hc0[111]*_t832*_t972 + 0.2e1*_hc0[176]*_t167*_t225*_t34 + (0.10e2 / 0.3e1)*_hc0[71]*_t221*_t38*_t9*lb + (0.8e1 / 0.3e1)*_hc0[80]*_t14*_t221*_t36*_t9 + _t1*((0.40e2 / 0.9e1)*_hc0[106]*_t133*_t167*_t225*lb + (0.28e2 / 0.9e1)*_hc0[111]*_t131*_t14*_t167*_t225 + _hc0[176]*_t121*_t167*_t225 - _t103*(-_hc0[123]*_t2861 + _hc0[179]*_t167*_t225*_t34 + (0.1e1 / 0.6e1)*_hc0[251]*_t167*_t221*_t3*_t4 - _hc0[263]*_t2862 + (0.4e1 / 0.3e1)*_hc0[80]*_t18*_t221 + (0.5e1 / 0.3e1)*_hc0[81]*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[86]*_t14*_t221*_t36*_t9 - _t1712*_t972 - _t1713*_t972 - _t225*_t828 - _t3040*_t951) + _t2991*_t34 - _t2997 - _t501*_t951 - _t513*_t951 - _t515*_t951 - _t937*(_hc0[177]*_t167*_t225*_t34 + (0.1e1 / 0.6e1)*_hc0[246]*_t167*_t221*_t3*_t4 + (0.4e1 / 0.3e1)*_hc0[71]*_t18*_t221 + (0.5e1 / 0.3e1)*_hc0[72]*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[81]*_t14*_t221*_t36*_t9 - _t1707*_t972 - _t1708*_t972 - _t225*_t824 - _t3041 - _t3042 - _t3043*_t951)) - 0.2e1*_t1043 - _t2876;
  const double d4F_dnb2_dgab_dgbb = _t1*(-0.20e2 / 0.9e1*_hc0[71]*_t133*_t951*lb + (0.14e2 / 0.9e1)*_hc0[80]*_t131*_t45*_t50*_t9 - _t103*((0.1e1 / 0.12e2)*_hc0[251]*_t167*_t221*_t3*_t4 + (0.5e1 / 0.6e1)*_hc0[81]*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[86]*_t14*_t221*_t36*_t9 - _t144*_t2470 - _t144*_t2471 - _t144*_t2473 - _t164*_t2343 + _t2293*_t34*_t45*_t9 - _t2348*_t648 - _t3038 - _t3040*_t971 - _t3044) + _t121*_t45*_t679*_t9 + (0.28e2 / 0.9e1)*_t131*_t14*_t45*_t790*_t9 + (0.40e2 / 0.9e1)*_t133*_t45*_t792*_t9*lb + _t2998*_t34 - _t3001 - _t3046*_t846*_t951 - _t501*_t971 - _t771*_t829 - _t937*((0.1e1 / 0.12e2)*_hc0[246]*_t167*_t221*_t3*_t4 + (0.5e1 / 0.6e1)*_hc0[72]*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[81]*_t14*_t221*_t36*_t9 - _t144*_t2464 - _t144*_t2466 - _t144*_t2468 - _t164*_t2345 + _t2295*_t34*_t45*_t9 - _t2350*_t648 - _t3032 - _t3043*_t971 - _t3045)) - _t1044 - _t2895 - _t3003*_t833 - _t3047*_t790 - _t3048*_t792 + 0.2e1*_t34*_t45*_t679*_t9;
  const double d4F_dnb2_dgbb2 = (0.2e1 / 0.3e1)*_hc0[15]*_t237*_t36 + _t1*(_t1016*_t121 - _t103*((0.1e1 / 0.3e1)*_hc0[25]*_t237*_t36 - _t103*_t3050 + _t3002*_t34 - _t3003*_t844 - _t3008*_t69 - _t3017*_t70 - _t3027 - _t3044 - _t3049*_t937) + _t1047*_t470 + _t1049*_t1591 + (0.1e1 / 0.3e1)*_t130*_t237*_t36 - 0.7e1 / 0.9e1*_t131*_t238 + _t132*_t192*_t50 + _t2921 - _t2999 - _t3003*_t845 + _t3005*_t34 - _t3013 - _t3019 + _t3031 - _t937*((0.1e1 / 0.3e1)*_hc0[16]*_t237*_t36 - _t103*_t3049 - _t3003*_t840 + _t3004*_t34 - _t3011*_t69 - _t3018*_t70 - _t3020 - _t3045 - _t937*(-_hc0[17]*_t1015 + (0.1e1 / 0.2e1)*_t15*_t2510*_t50 + (0.1e1 / 0.2e1)*_t2465*_t45*_t9 - _t3023))) + 0.2e1*_t1016*_t34 - _t1047*_t832 - 0.8e1 / 0.3e1*_t1048 - _t1049*_t834 - _t2922;
  const double d4F_dna2_dgaa_dla = _t1*(_t1061*_t65 + _t1064*_t281 + _t1066*_t899 - _t208*(-_t1062*_t1221 - _t208*(_hc0[44]*_t1052 + _t3066) + _t26*_t3057 - _t3065*_t67 - _t3072 - _t585) + (0.14e2 / 0.9e1)*_t241*_t866 + _t26*(-_hc0[149]*_t3053 - _t208*_t3057 + _t26*_t3052 - _t3055*_t67 - _t3063 - _t568) + _t3092 + _t3094 - _t563*_t860 - _t594 + _t622 - _t67*(-_hc0[58]*_t3053 - _t208*_t3065 + _t26*_t3055 - _t3074*_t67 - _t3080 - _t598) - _t69*(-_t208*_t3068 + _t26*_t3059 - _t3076*_t67 - _t3081 - _t3088 - _t609) - _t70*(-_hc0[233]*_t3053 - _t208*_t3070 + _t26*_t3061 - _t3078*_t67 - _t3091 - _t623)) + 0.2e1*_t1061*_t26 - _t1064*_t461 - 0.4e1 / 0.3e1*_t199*_t241 - _t3095*la - _t3096 - _t637;
  const double d4F_dna2_dgaa_dlb = _t1*(_t1076*_t65 + _t1078*_t281 + _t1080*_t899 + _t1891*_t898 - _t208*(-_t1140*_t563 - _t208*(_t17*_t2191 + _t3113) + _t26*_t3102 - _t3112*_t67 - _t3120) + _t26*(-_hc0[147]*_t3103 - _t208*_t3102 + _t26*_t3098 - _t3100*_t67 - _t3110) + _t3143 + _t3144 - _t563*_t891 - _t67*(-_hc0[56]*_t3103 - _t208*_t3112 + _t26*_t3100 - _t3122*_t67 - _t3129) - _t69*(-_t208*_t3117 + _t26*_t3107 - _t3126*_t67 - _t3130 - _t3138) - _t70*(-_hc0[231]*_t3103 - _t208*_t3119 + _t26*_t3109 - _t3128*_t67 - _t3141)) + 0.2e1*_t1076*_t26 - _t1078*_t461 - _t1080*_t669 - _t2151*_t898 - _t3145;
  const double d4F_dna2_dgab_dla = 0.2e1*_hc0[164]*_t16*_t26*_t45*_t9 - _hc0[93]*_t144*_t3152 + _t1*(_t144*_t2539 + _t144*_t2547 + _t144*_t2548 + _t144*_t326 - _t208*(_hc0[166]*_t16*_t26*_t45*_t9 - _t144*_t2540 - _t144*_t2541 - _t144*_t313 - _t3147) + _t26*(_hc0[199]*_t16*_t26*_t45*_t9 - _t144*_t2520 - _t144*_t2521 - _t144*_t277 - _t3146) + _t3151 - _t647*_t864 - _t656 - _t67*(_hc0[173]*_t16*_t26*_t45*_t9 - _t144*_t2532 - _t144*_t2533 - _t144*_t300 - _t3148) - _t69*(_hc0[178]*_t16*_t26*_t45*_t9 - _t144*_t2544 - _t144*_t2545 - _t144*_t321 - _t3149) - _t70*(_hc0[283]*_t16*_t26*_t45*_t9 - _t144*_t2549 - _t144*_t2550 - _t144*_t329 - _t3150)) - _t3154*la - _t3155 - _t670*_t98;
  const double d4F_dna2_dgab_dlb = 0.2e1*_hc0[162]*_t17*_t26*_t45*_t9 - _hc0[91]*_t17*_t2891 + _t1*(_t144*_t2591 + _t144*_t2604 + _t144*_t2605 - _t208*(_hc0[165]*_t17*_t26*_t45*_t9 - _t144*_t2592 - _t144*_t2593 - _t3159) + _t26*(_hc0[198]*_t17*_t26*_t45*_t9 - _t144*_t2571 - _t144*_t2572 - _t3156) + _t3163 - _t647*_t895 - _t67*(_hc0[172]*_t17*_t26*_t45*_t9 - _t144*_t2584 - _t144*_t2585 - _t3160) - _t69*(_hc0[177]*_t17*_t26*_t45*_t9 - _t144*_t2597 - _t144*_t2598 - _t3161) - _t70*(_hc0[282]*_t17*_t26*_t45*_t9 - _t144*_t2600 - _t144*_t2601 - _t3162)) - _t1230*_t2892 - _t3164;
  const double d4F_dna2_dgbb_dla = _t1*(_t1096*_t65 + _t1097*_t281 + _t1098*_t899 - _t208*(-_t208*(_t16*_t2136 + _t3066) + _t26*_t3167 - _t3171*_t67 - _t3174 - _t689) + _t26*(-_t208*_t3167 + _t26*_t3165 - _t3166*_t67 - _t3170 - _t678) + _t3094 + _t3185 - _t67*(-_t208*_t3171 + _t26*_t3166 - _t3175*_t67 - _t3178 - _t698) - _t69*(_t26*_t3168 - _t3179 - _t3180 - _t3183 - _t704) - _t696 - _t70*(-_t208*_t3173 + _t26*_t3169 - _t3177*_t67 - _t3184 - _t711) + _t710) + 0.2e1*_t1096*_t26 - _t1097*_t461 - _t3186*la - _t3187 - _t716;
  const double d4F_dna2_dgbb_dlb = _t1*(_t1104*_t65 + _t1105*_t281 + _t1107*_t899 - _t208*(-_t208*(_t3113 + _t3197) + _t26*_t3191 - _t3196*_t67 - _t3202) + _t26*(-_t208*_t3191 + _t26*_t3188 - _t3189*_t67 - _t3194) + _t3143 + _t3213 - _t67*(-_t208*_t3196 + _t26*_t3189 - _t3203*_t67 - _t3206) - _t69*(_t26*_t3192 - _t3207 - _t3208 - _t3211) - _t70*(-_t208*_t3201 + _t26*_t3193 - _t3205*_t67 - _t3212)) + 0.2e1*_t1104*_t26 - _t1105*_t461 - _t1107*_t669 - _t3214;
  const double d4F_dna_dnb_dgaa_dla = _t1*((0.28e2 / 0.9e1)*_t1055*_t11*_t57 + (0.2e1 / 0.9e1)*_t1057*_t18*_t3*_t4 + 0.2e1*_t1061*_t62*_t7 - _t208*(-_t103*(_hc0[50]*_t1052 + _t3232) + _t3057*_t34 - _t3072 - _t937*(_t3233 + _t3234)) + _t26*_t3220 - _t3231 - _t3240 - _t3242 - _t563*_t904 - _t67*(-_t103*_t3222 + _t3055*_t34 - _t3080 - _t3225*_t937) - _t726) - _t1067 - _t1116 - _t3096;
  const double d4F_dna_dnb_dgaa_dlb = _t1*((0.14e2 / 0.9e1)*_hc0[71]*_t17*_t45*_t57 + (0.28e2 / 0.9e1)*_t1071*_t11*_t57 + (0.2e1 / 0.9e1)*_t1073*_t18*_t3*_t4 + 0.2e1*_t1076*_t62*_t7 - _t208*(-_t103*(_t17*_t2386 + _t3244) + _t3102*_t34 - _t3120 - _t724 - _t937*(_t17*_t2384 + _t3245)) + _t26*_t3266 - _t3243 - _t3254 - _t3261 - _t563*_t919 - _t67*(-_t103*_t3247 + _t3100*_t34 - _t3129 - _t3249*_t937 - _t732)) - _t1082 - _t1121 - _t3145;
  const double d4F_dna_dnb_dgab_dla = _t1*((0.28e2 / 0.9e1)*_hc0[108]*_t16*_t640 + 0.2e1*_hc0[164]*_t16*_t368*_t45*_t7 + (0.2e1 / 0.9e1)*_hc0[248]*_t16*_t163*_t3*_t4*_t45 + (0.28e2 / 0.9e1)*_hc0[74]*_t16*_t45*_t57 - _t208*(_hc0[166]*_t16*_t34*_t45*_t9 - _t144*_t2625 - _t144*_t2626 - _t3147) + _t26*_t3270 - _t3267 - _t3268 - _t3269 - _t67*(_hc0[173]*_t16*_t34*_t45*_t9 - _t144*_t2632 - _t144*_t2633 - _t3148) - _t761) - _t1087 - _t1122 - _t3155;
  const double d4F_dna_dnb_dgab_dlb = _t1*(_hc0[162]*_t17*_t2262 - _t208*(_hc0[165]*_t17*_t34*_t45*_t9 - _t144*_t2664 - _t144*_t2665 - _t144*_t405 - _t3159) + _t26*_t3271 + _t3272 - _t67*(_hc0[172]*_t17*_t34*_t45*_t9 - _t144*_t2672 - _t144*_t2673 - _t144*_t421 - _t3160)) - _t1092 - _t1123 - _t3164;
  const double d4F_dna_dnb_dgbb_dla = _t1*((0.28e2 / 0.9e1)*_t1093*_t11*_t57 + (0.2e1 / 0.9e1)*_t1094*_t18*_t3*_t4 + 0.2e1*_t1096*_t62*_t7 - _t208*(-_t103*_t3284 - _t16*_t2303 + _t3167*_t34 - _t3174 - _t937*(_t16*_t2306 + _t3234)) + _t26*_t3275 - _t3242 - _t3283 - _t3287 - _t67*(-_t103*_t3276 - _t16*_t2307 + _t3166*_t34 - _t3178 - _t3277*_t937) - _t784) - _t1099 - _t1127 - _t3187;
  const double d4F_dna_dnb_dgbb_dlb = _t1*(_t1104*_t64 - _t208*(-_t103*_t3294 + _t3191*_t34 - _t3202 - _t3292 - _t782 - _t937*(_t3245 + _t3295)) + _t26*_t3291 + _t3306 - _t67*(-_hc0[46]*_t3288 - _t103*_t3296 + _t3189*_t34 - _t3206 - _t3297*_t937 - _t787)) - _t1109 - _t1131 - _t3214;
  const double d4F_dnb2_dgaa_dla = _t1*(-_t103*(-_t103*(_hc0[53]*_t1052 + _t3314) + _t3216*_t34 - _t3227*_t69 - _t3236*_t70 - _t3312*_t937 - _t3313) + _t1061*_t121 + _t1111*_t470 + _t1114*_t1591 + _t3092 + _t3220*_t34 - _t3231 - _t3240 + _t3315 - _t937*(-_t103*_t3312 + _t3219*_t34 - _t3230*_t69 - _t3239*_t70 - _t3307 - _t937*(_t3308 + _t3309))) + 0.2e1*_t1061*_t34 - _t1111*_t832 - _t1114*_t834 - _t3096;
  const double d4F_dnb2_dgaa_dlb = _t1*(-_t103*(-_t103*(_t17*_t2486 + _t3321) - _t3251*_t70 - _t3257*_t69 + _t3263*_t34 - _t3319*_t937 - _t3320 - _t815) + _t1076*_t121 + _t1118*_t470 + _t1120*_t1591 + _t3144 - _t3254 - _t3261 + _t3266*_t34 + _t3305 - _t813 + _t819 - _t937*(-_t103*_t3319 - _t3253*_t70 - _t3260*_t69 + _t3265*_t34 - _t3316 - _t808 - _t937*(_t17*_t2494 + _t3317))) + 0.2e1*_t1076*_t34 - _t1118*_t832 - _t3145 - _t3322*lb - _t822;
  const double d4F_dnb2_dgab_dla = 0.2e1*_hc0[164]*_t16*_t34*_t45*_t9 - _hc0[75]*_t16*_t3048 - _hc0[83]*_t16*_t3047 + _t1*(-_t103*(_hc0[169]*_t16*_t34*_t45*_t9 - _t144*_t2698 - _t144*_t2699 - _t16*_t2432 - _t16*_t2433 - _t16*_t2434) + _t144*_t2694 + _t144*_t2701 + _t144*_t2702 + _t3151 - _t3267 - _t3268 - _t3269 + _t3270*_t34 - _t937*(_hc0[165]*_t16*_t34*_t45*_t9 - _t144*_t2695 - _t144*_t2696 - _t16*_t2429 - _t16*_t2430 - _t16*_t2431)) - _t3155;
  const double d4F_dnb2_dgab_dlb = 0.2e1*_hc0[162]*_t17*_t34*_t45*_t9 - _hc0[81]*_t144*_t3323 + _t1*(-_t103*(_hc0[168]*_t17*_t34*_t45*_t9 - _t144*_t2725 - _t144*_t2726 - _t144*_t509 - _t17*_t2500 - _t17*_t2501 - _t17*_t2502) + _t144*_t2721 + _t144*_t2728 + _t144*_t2729 + _t144*_t514 + _t3271*_t34 + _t3272 - _t827 - _t937*(_hc0[163]*_t17*_t34*_t45*_t9 - _t144*_t2722 - _t144*_t2723 - _t144*_t502 - _t17*_t2506 - _t17*_t2507 - _t17*_t2508)) - _t138*_t835 - _t3164 - _t3325*lb;
  const double d4F_dnb2_dgbb_dla = _t1*(-_t103*(-_t103*_t3327 - _t16*_t2460 + _t3273*_t34 - _t3278*_t69 - _t3285*_t70 - _t3313 - _t3326*_t937) + _t1096*_t121 + _t1124*_t470 + _t1125*_t1591 + _t16*_t2463 + _t3185 + _t3275*_t34 - _t3283 - _t3287 + _t3315 - _t771*_t930 - _t937*(-_t103*_t3326 - _t16*_t2456 + _t3274*_t34 - _t3280*_t69 - _t3286*_t70 - _t3307 - _t937*(_t16*_t2457 + _t3309))) + 0.2e1*_t1096*_t34 - _t1124*_t832 - _t1125*_t834 - _t3003*_t932 - _t3187;
  const double d4F_dnb2_dgbb_dlb = _t1*(-_t103*(-_hc0[26]*_t3288 - _t103*_t3329 + _t3289*_t34 - _t3299*_t69 - _t3303*_t70 - _t3320 - _t3328*_t937 - _t843) + _t1104*_t121 + _t1129*_t470 + _t1130*_t1591 + (0.14e2 / 0.9e1)*_t252*_t940 + _t3291*_t34 + _t3306 - _t771*_t938 - _t842 + _t847 - _t937*(-_t103*_t3328 - _t1128*_t1235 + _t3290*_t34 - _t3301*_t69 - _t3304*_t70 - _t3316 - _t839 - _t937*(_hc0[18]*_t1100 + _t3317))) + 0.2e1*_t1104*_t34 - _t1129*_t832 - 0.4e1 / 0.3e1*_t211*_t252 - _t3214 - _t3330*lb - _t850;
  const double d4F_dna2_dla2 = 0.2e1*_hc0[133]*_t26*_t88 - _hc0[42]*_t1133*_t636 + _t1*(_hc0[12]*_t870/pow(na, 0.7e1) + (0.28e2 / 0.9e1)*_hc0[42]*_t12*_t3338 + _t1364*_t88 - _t208*(-_hc0[12]*_t874 + _hc0[135]*_t26*_t88 - _hc0[14]*_t3331 - _hc0[44]*_t1134 - _t3333) + _t26*(-_hc0[133]*_t874 - _hc0[135]*_t3331 - _hc0[151]*_t1134 + _hc0[187]*_t26*_t88 - _t3332) + _t3340 - _t67*(_hc0[151]*_t26*_t88 - _hc0[42]*_t874 - _hc0[44]*_t3331 - _hc0[60]*_t1134 - _t3334) - _t69*(_hc0[166]*_t26*_t88 - _t3153 - _t3335 - _t3336 - _t3337) - _t70*(-_hc0[217]*_t874 - _hc0[219]*_t3331 - _hc0[235]*_t1134 + _hc0[271]*_t26*_t88 - _t3339) - _t858*_t98 + (0.80e2 / 0.9e1)*_t869) - 0.10e2 / 0.3e1*_t1136*la - 0.20e2 / 0.3e1*_t202 - _t3341;
  const double d4F_dna2_dla_dlb = 0.2e1*_hc0[131]*_t16*_t17*_t26 + _t1*(_t1140*_t2524 + _t16*_t2607 + _t207*_t91 - _t208*(_hc0[134]*_t16*_t17*_t26 - _hc0[43]*_t3343 - _t2608*_t852 - _t31*_t885 - _t3346) + _t2525*_t885 + _t26*(-_hc0[131]*_t3342 - _hc0[134]*_t3344 - _hc0[150]*_t3343 + _hc0[186]*_t16*_t17*_t26 - _t3345) + _t3353 - _t67*(_hc0[150]*_t16*_t17*_t26 - _hc0[40]*_t3342 - _hc0[43]*_t3344 - _hc0[59]*_t3343 - _t3347) - _t69*(_hc0[165]*_t16*_t17*_t26 - _t3348 - _t3349 - _t3350 - _t3351) - _t70*(-_hc0[215]*_t3342 - _hc0[218]*_t3344 - _hc0[234]*_t3343 + _hc0[270]*_t16*_t17*_t26 - _t3352) - _t889) - _t1140*_t3152 - _t207*_t98 - _t3354*la - _t3356;
  const double d4F_dna2_dlb2 = 0.2e1*_hc0[128]*_t131*_t26 + _t1*(_t1144*_t899 - _t208*(_hc0[132]*_t131*_t26 - _hc0[41]*_t1143 - _t208*_t3360 - _t3361) + _t26*(-_hc0[132]*_t3357 - _hc0[148]*_t1143 + _hc0[184]*_t131*_t26 - _t3358) + _t281*_t3367 + _t3359*_t65 + _t3368 - _t67*(_hc0[148]*_t131*_t26 - _hc0[41]*_t3357 - _hc0[57]*_t1143 - _t3362) - _t69*(_hc0[163]*_t131*_t26 - _t3363 - _t3364 - _t3365) - _t70*(-_hc0[216]*_t3357 - _hc0[232]*_t1143 + _hc0[268]*_t131*_t26 - _t3366)) - _t1144*_t669 - _t3367*_t461 - _t3369;
  const double d4F_dna_dnb_dla2 = _t1*(0.2e1*_hc0[133]*_t62*_t7*_t88 + (0.2e1 / 0.9e1)*_hc0[217]*_t18*_t3*_t4*_t88 + (0.28e2 / 0.9e1)*_hc0[77]*_t11*_t57*_t88 - _t208*(_hc0[135]*_t34*_t88 - _t1508*_t88 - _t1509*_t88 - _t3333) + _t26*_t3374 - _t2653 - _t3370 - _t3373 - _t67*(_hc0[151]*_t34*_t88 - _t1510*_t88 - _t1511*_t88 - _t3334)) - _t1137 - _t1146 - _t3341;
  const double d4F_dna_dnb_dla_dlb = _t1*(0.2e1*_hc0[131]*_t16*_t17*_t62*_t7 + (0.2e1 / 0.9e1)*_hc0[215]*_t16*_t17*_t18*_t3*_t4 + (0.28e2 / 0.9e1)*_hc0[75]*_t11*_t16*_t17*_t57 - _t208*(_hc0[134]*_t16*_t17*_t34 - _t16*_t2658 - _t16*_t2659 - _t16*_t396 - _t3346) + _t26*_t3380 - _t3375 - _t3379 - _t67*(_hc0[150]*_t16*_t17*_t34 - _t16*_t2660 - _t16*_t2661 - _t16*_t401 - _t3347) - _t918) - _t1141 - _t1147 - _t3356;
  const double d4F_dna_dnb_dlb2 = _t1*(-_t208*(_hc0[132]*_t131*_t34 - _t3361 - _t3383 - _t3384 - _t3385) + _t26*_t3382 + _t3359*_t64 + _t3388 - _t67*(_hc0[148]*_t131*_t34 - _hc0[37]*_t946 - _hc0[38]*_t3381 - _hc0[47]*_t1149 - _t3362)) - _t1145 - _t1152 - _t3369;
  const double d4F_dnb2_dla2 = -_hc0[10]*_t834*_t88 + 0.2e1*_hc0[133]*_t34*_t88 - _hc0[22]*_t832*_t88 + _t1*(_hc0[22]*_t131*_t14*_t89 - _t103*(_hc0[141]*_t34*_t88 - _t1651*_t88 - _t1652*_t88 - _t1653*_t88 - _t1654*_t88) + _t1646*_t88 + _t1656*_t88 + _t3340 - _t3370 - _t3373 + _t3374*_t34 - _t937*(_hc0[134]*_t34*_t88 - _t1647*_t88 - _t1648*_t88 - _t1649*_t88 - _t1650*_t88)) - _t3341;
  const double d4F_dnb2_dla_dlb = 0.2e1*_hc0[131]*_t16*_t17*_t34 - _hc0[20]*_t16*_t3323 + _t1*(-_t103*(_hc0[140]*_t16*_t17*_t34 - _t1138*_t1761 - _t16*_t2716 - _t16*_t2717 - _t16*_t2718 - _t16*_t490) + _t16*_t2712 + _t16*_t2719 + _t16*_t2720 + _t16*_t497 + _t3353 - _t3375 - _t3379 + _t3380*_t34 - _t929 - _t937*(_hc0[132]*_t16*_t17*_t34 - _t1138*_t1775 - _t16*_t2713 - _t16*_t2714 - _t16*_t2715 - _t16*_t483)) - _t138*_t933 - _t3356 - _t3389*lb;
  const double d4F_dnb2_dlb2 = 0.2e1*_hc0[128]*_t131*_t34 - _hc0[17]*_t1148*_t849 + _t1*((0.28e2 / 0.9e1)*_hc0[17]*_t14*_t3390 + _hc0[3]*_t944/pow(nb, 0.7e1) - _t103*(_hc0[138]*_t131*_t34 - _hc0[17]*_t946 - _hc0[18]*_t3381 - _hc0[27]*_t1149 - _t131*_t1834 - _t131*_t1835) + _t131*_t1831 - _t138*_t936 + _t3382*_t34 + _t3388 - _t937*(_hc0[129]*_t131*_t34 - _hc0[18]*_t1149 - _hc0[3]*_t946 - _hc0[4]*_t3381 - _t131*_t1832 - _t131*_t1833) + (0.80e2 / 0.9e1)*_t943) - 0.10e2 / 0.3e1*_t1151*lb - 0.20e2 / 0.3e1*_t214 - _t3369;
  const double d4F_dna_dgaa3 = _t1*(-0.1e1 / 0.2e1*_t1154*_t28 + _t156*_t217*_t28 - _t1998*_t42*_t963 - _t208*(_hc0[39]*_t3391 - _t1160*_t582 + _t142*_t2754 + _t145*_t2759 + _t3400 - _t3401) + _t26*_t3396 - _t3399*_t67 - _t3410) + _t1163;
  const double d4F_dna_dgaa2_dgab = _t1*((0.1e1 / 0.3e1)*_hc0[90]*_t217*_t28*_t45*_t9 - _t208*(-_hc0[108]*_t3414 + (0.1e1 / 0.2e1)*_t13*_t2810*_t42 - _t144*_t2757 + (0.1e1 / 0.2e1)*_t2815*_t45*_t9 - _t3401 - _t3418) - _t2151*_t981 + _t26*_t3415 - _t3417*_t67 - _t3423) + _t3425;
  const double d4F_dna_dgaa2_dgbb = _t1*((0.1e1 / 0.3e1)*_t178*_t217*_t28 - _t208*(_t142*_t2843 + _t145*_t2844 + _t3400 - _t589*_t952 - _t686*_t949 - _t691*_t952) - _t2151*_t987 + _t26*_t3426 - _t3427*_t67 - _t3433) + _t1172;
  const double d4F_dna_dgaa_dgab2 = _t1*((0.2e1 / 0.3e1)*_hc0[90]*_t221*_t28*_t42*_t9 - _t1953*_t972 - _t208*(-_hc0[108]*_t3435 + _hc0[74]*_t3434 + _t1945*_t972 + _t3442 - _t587*_t951) + _t26*_t3438 - _t3441*_t67 - _t3446) + _t1176;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*((0.1e1 / 0.3e1)*_hc0[90]*_t221*_t28*_t42*_t9 - _t144*_t2851 - _t208*(-_hc0[108]*_t3450 - _hc0[93]*_t3447 + (0.1e1 / 0.2e1)*_t13*_t2096*_t42*_t45*_t9 + (0.1e1 / 0.2e1)*_t167*_t2120*_t225 - _t3418 - _t3453) + _t26*_t3449 - _t3452*_t67 - _t3459) + _t3461;
  const double d4F_dna_dgaa_dgbb2 = _t1*(-_t1017*_t563 - _t208*(_t142*_t2904 + _t3466) + _t26*_t3463 - _t3465*_t67 - _t3471) + _t1185;
  const double d4F_dna_dgab3 = _t1*(0.5e1*_hc0[108]*_t1164*_t167*_t30*la + 0.4e1*_hc0[115]*_t1164*_t12*_t167*_t28 + 0.3e1*_hc0[161]*_t1156*_t26*_t9 + _hc0[181]*_t221*_t26*_t260 - _hc0[74]*_t1997*_t3392 - _t1416*_t3436 - _t1417*_t3436 - _t1582*_t3473 - 0.3e1*_t3472 - _t3475) + _t3476;
  const double d4F_dna_dgab2_dgbb = _t1*(_t1005*_t3434 - _t1998*_t3478 + _t2083*_t26*_t972 - _t2125*_t972 - _t2126*_t972 + _t320*_t3413 + _t322*_t3413 - _t3472 - _t3477 - _t3479*_t3480 + _t3482 + _t703*_t951 + _t705*_t951) + _t3484;
  const double d4F_dna_dgab_dgbb2 = _t1*((0.3e1 / 0.4e1)*_hc0[161]*_t1156*_t26*_t9 + (0.4e1 / 0.3e1)*_t12*_t221*_t28*_t699*_t9 - _t144*_t2915 - _t144*_t2916 + (0.5e1 / 0.3e1)*_t221*_t30*_t691*_t9*la + _t26*_t2900*_t45*_t9 - _t28*_t3478 - _t3477 - _t3480*_t3485 - _t3486) + _t3487;
  const double d4F_dna_dgbb3 = _t1*(-_t208*(-_t1189*_t779 + _t173*_t3015 + _t3466 + _t3491) + _t26*_t3489 - _t3490*_t67 - _t3493) + _t1193;
  const double d4F_dnb_dgaa3 = _t1*(-_t103*(_hc0[45]*_t3391 - _t1160*_t728 + _t142*_t2930 + _t145*_t2936 + _t3494 - _t3495) + _t3396*_t34 - _t3410 - _t937*(-_t1160*_t731 + _t142*_t2933 + _t145*_t2939 + _t3496 + _t3497 - _t3498)) + _t1163;
  const double d4F_dnb_dgaa2_dgab = _t1*(-_t103*(-_hc0[111]*_t3414 + (0.1e1 / 0.2e1)*_t13*_t2958*_t42 - _t144*_t2934 + (0.1e1 / 0.2e1)*_t2962*_t45*_t9 - _t3495 - _t3499) + _t34*_t3415 - _t3423 - _t937*(-_hc0[106]*_t3414 + (0.1e1 / 0.2e1)*_t13*_t2961*_t42 - _t144*_t2937 + (0.1e1 / 0.2e1)*_t2964*_t45*_t9 - _t3498 - _t3500)) + _t3425;
  const double d4F_dnb_dgaa2_dgbb = _t1*(-_t1027*_t771 - _t103*(_t142*_t2982 + _t145*_t2984 + _t3494 - _t744*_t952 - _t785*_t949 - _t790*_t952) + _t34*_t3426 - _t3433 - _t937*(_t142*_t2983 + _t145*_t2985 + _t3497 - _t747*_t952 - _t786*_t949 - _t792*_t952)) + _t1172;
  const double d4F_dnb_dgaa_dgab2 = _t1*(-_t103*(-_hc0[111]*_t3435 + _hc0[123]*_t3437 + _hc0[80]*_t3434 + _t2244*_t972 - _t742*_t951) + _t34*_t3438 - _t3446 - _t937*(-_hc0[106]*_t3435 + _hc0[71]*_t3434 + _t2247*_t972 + _t3501 - _t745*_t951)) + _t1176;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(-_t103*(-_hc0[111]*_t3450 - _hc0[96]*_t3447 + (0.1e1 / 0.2e1)*_t13*_t2332*_t42*_t45*_t9 + (0.1e1 / 0.2e1)*_t167*_t225*_t2343 - _t3499 - _t3502) - _t1033*_t771 + _t34*_t3449 - _t3459 - _t937*(-_hc0[106]*_t3450 + (0.1e1 / 0.2e1)*_t13*_t2334*_t42*_t45*_t9 + (0.1e1 / 0.2e1)*_t167*_t225*_t2345 - _t3500 - _t3503 - _t3504)) + _t3461;
  const double d4F_dnb_dgaa_dgbb2 = _t1*(-_t103*(_t142*_t3006 + _t3505) - _t1038*_t3003 + (0.1e1 / 0.3e1)*_t184*_t237*_t36 + _t34*_t3463 - _t3471 - _t937*(_t142*_t3007 + _t3506)) + _t1185;
  const double d4F_dnb_dgab3 = _t1*(0.5e1*_hc0[106]*_t1164*_t167*_t38*lb + 0.4e1*_hc0[111]*_t1164*_t14*_t167*_t36 + 0.3e1*_hc0[161]*_t1156*_t34*_t9 + _hc0[181]*_t221*_t260*_t34 - _hc0[71]*_t2497*_t3392 - _hc0[80]*_t2498*_t3392 - _t1569*_t3436 - _t1570*_t3436 - _t3475 - 0.3e1*_t3507) + _t3476;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t1042*_t3434 + _t2083*_t34*_t972 - _t2342*_t972 - _t2344*_t972 - _t2346*_t972 - _t2514*_t3509 + _t3413*_t444 + _t3413*_t446 - _t3479*_t3510 + _t3482 - _t3507 - _t3508 + _t789*_t951 + _t791*_t951 + _t794*_t951) + _t3484;
  const double d4F_dnb_dgab_dgbb2 = _t1*((0.3e1 / 0.4e1)*_hc0[161]*_t1156*_t34*_t9 + (0.2e1 / 0.3e1)*_hc0[80]*_t221*_t36*_t50*_t9 + (0.1e1 / 0.3e1)*_hc0[80]*_t237*_t36*_t45*_t9 + (0.4e1 / 0.3e1)*_t14*_t221*_t36*_t790*_t9 - _t144*_t3009 - _t144*_t3010 - _t144*_t3012 + (0.5e1 / 0.3e1)*_t221*_t38*_t792*_t9*lb + _t2900*_t34*_t45*_t9 - _t3485*_t3510 - _t3486 - _t3508 - _t3509*_t36) + _t3487;
  const double d4F_dnb_dgbb3 = _t1*(-_t103*_t3511 - _t1047*_t2514*_t50 - 0.1e1 / 0.2e1*_t1191*_t36 + _t192*_t237*_t36 + _t34*_t3489 - _t3493 - _t937*(_hc0[16]*_t3488 - _t1189*_t840 + _t173*_t3049 + _t3506)) + _t1193;
  const double d4F_dna_dgaa2_dla = _t1*((0.1e1 / 0.3e1)*_hc0[39]*_t199*_t217 - _t1064*_t2151 - _t208*(-_hc0[42]*_t3512 + (0.1e1 / 0.2e1)*_t13*_t3065*_t42 + (0.1e1 / 0.2e1)*_t3068*_t45*_t9 - _t3517) + _t26*_t3514 - _t3516*_t67 - _t3524 - _t967) + _t3525;
  const double d4F_dna_dgaa2_dlb = _t1*((0.1e1 / 0.3e1)*_hc0[36]*_t17*_t217*_t28 - _t1078*_t2151 - _t208*((0.1e1 / 0.2e1)*_t13*_t3112*_t42 - _t17*_t2942 + (0.1e1 / 0.2e1)*_t3117*_t45*_t9 - _t3530) + _t26*_t3527 - _t3529*_t67 - _t3537) + _t3538;
  const double d4F_dna_dgaa_dgab_dla = _t1*(-_t144*_t3081 - _t208*(_t1200*_t1903 + _t16*_t2811 - _t16*_t2812) + _t26*_t3539 - _t3540*_t67 - _t3543 - _t984) + _t1201;
  const double d4F_dna_dgaa_dgab_dlb = _t1*(-_t144*_t3130 - _t208*(_t144*_t3115 + _t3546 - _t3547) + _t26*_t3544 - _t3545*_t67 - _t3550) + _t1203;
  const double d4F_dna_dgaa_dgbb_dla = _t1*(-_t1097*_t563 - _t208*(_t142*_t3171 + _t145*_t3172 - _t3517) + _t26*_t3551 - _t3552*_t67 - _t3554 - _t989) + _t1207;
  const double d4F_dna_dgaa_dgbb_dlb = _t1*(-_t1105*_t563 - _t208*(_t142*_t3196 + _t145*_t3199 - _t3530) + _t26*_t3555 - _t3556*_t67 - _t3558) + _t1211;
  const double d4F_dna_dgab2_dla = _t1*(_hc0[178]*_t16*_t167*_t225*_t26 + (0.5e1 / 0.3e1)*_hc0[74]*_t221*_t30*_t9 + (0.5e1 / 0.3e1)*_hc0[77]*_t201*_t221*_t9*la + (0.4e1 / 0.3e1)*_hc0[93]*_t12*_t199*_t221*_t9 - _t2544*_t972 - _t2545*_t972 - _t321*_t972 - _t3559*_t951 - _t3560) + _t3561;
  const double d4F_dna_dgab2_dlb = _t1*(_hc0[177]*_t167*_t17*_t225*_t26 + (0.5e1 / 0.3e1)*_hc0[75]*_t17*_t221*_t30*_t9*la + (0.4e1 / 0.3e1)*_hc0[91]*_t12*_t17*_t221*_t28*_t9 - _t2597*_t972 - _t2598*_t972 - _t3562*_t951 - _t3563) + _t3564;
  const double d4F_dna_dgab_dgbb_dla = _t1*((0.5e1 / 0.6e1)*_hc0[74]*_t221*_t30*_t9 + (0.5e1 / 0.6e1)*_hc0[77]*_t201*_t221*_t9*la + (0.2e1 / 0.3e1)*_hc0[93]*_t12*_t199*_t221*_t9 - _t144*_t3179 - _t144*_t3180 - _t144*_t704 + _t26*_t3168*_t45*_t9 - _t3559*_t971 - _t3566) + _t3567;
  const double d4F_dna_dgab_dgbb_dlb = _t1*((0.5e1 / 0.6e1)*_hc0[75]*_t17*_t221*_t30*_t9*la + (0.2e1 / 0.3e1)*_hc0[91]*_t12*_t17*_t221*_t28*_t9 - _t144*_t3207 - _t144*_t3208 + _t26*_t3192*_t45*_t9 - _t3562*_t971 - _t3569) + _t3570;
  const double d4F_dna_dgbb2_dla = _t1*(-_t1020 - _t208*((0.1e1 / 0.2e1)*_t15*_t3284*_t50 - _t16*_t2905 + (0.1e1 / 0.2e1)*_t3172*_t45*_t9 - _t3517) + _t26*_t3571 - _t3572*_t67 - _t3574) + _t3575;
  const double d4F_dna_dgbb2_dlb = _t1*(-_t208*((0.1e1 / 0.2e1)*_t15*_t3294*_t50 + (0.1e1 / 0.2e1)*_t3199*_t45*_t9 - _t3530 - _t3579) + _t26*_t3577 - _t3578*_t67 - _t3581) + _t3582;
  const double d4F_dnb_dgaa2_dla = _t1*(-_t103*(-_hc0[48]*_t3512 + (0.1e1 / 0.2e1)*_t13*_t3222*_t42 + (0.1e1 / 0.2e1)*_t3227*_t45*_t9 - _t3583) + _t34*_t3514 - _t3524 - _t937*((0.1e1 / 0.2e1)*_t13*_t3225*_t42 + (0.1e1 / 0.2e1)*_t3230*_t45*_t9 - _t3584 - _t3585)) + _t3525;
  const double d4F_dnb_dgaa2_dlb = _t1*(-_t103*((0.1e1 / 0.2e1)*_t13*_t3247*_t42 - _t17*_t3024 + (0.1e1 / 0.2e1)*_t3257*_t45*_t9 - _t3586) - _t1031 + _t34*_t3527 - _t3537 - _t937*((0.1e1 / 0.2e1)*_t13*_t3249*_t42 - _t17*_t3022 + (0.1e1 / 0.2e1)*_t3260*_t45*_t9 - _t3587)) + _t3538;
  const double d4F_dnb_dgaa_dgab_dla = _t1*(-_t103*(_t1200*_t2193 + _t16*_t2966 - _t16*_t2967) + _t34*_t3539 - _t3543 - _t937*(_t1200*_t2196 + _t16*_t2968 - _t16*_t2969)) + _t1201;
  const double d4F_dnb_dgaa_dgab_dlb = _t1*(-_t103*(_t144*_t3255 + _t17*_t3035 - _t17*_t3036) - _t1036 + _t34*_t3544 - _t3550 - _t937*(_t144*_t3258 + _t17*_t3033 - _t17*_t3034)) + _t1203;
  const double d4F_dnb_dgaa_dgbb_dla = _t1*(-_t103*(_t142*_t3276 + _t145*_t3278 - _t3583) - _t1111*_t771 + _t34*_t3551 - _t3554 - _t937*(_t142*_t3277 + _t145*_t3280 - _t3585)) + _t1207;
  const double d4F_dnb_dgaa_dgbb_dlb = _t1*(-_t103*(_t142*_t3296 + _t145*_t3299 - _t3586) - _t1040 - _t1118*_t771 + _t34*_t3555 - _t3558 - _t937*(_t142*_t3297 + _t145*_t3301 - _t3587)) + _t1211;
  const double d4F_dnb_dgab2_dla = _t1*(_hc0[178]*_t16*_t167*_t225*_t34 + (0.5e1 / 0.3e1)*_hc0[75]*_t16*_t221*_t38*_t9*lb + (0.4e1 / 0.3e1)*_hc0[83]*_t14*_t16*_t221*_t36*_t9 - _t2644*_t972 - _t2645*_t972 - _t3560 - _t3588*_t951) + _t3561;
  const double d4F_dnb_dgab2_dlb = _t1*(_hc0[177]*_t167*_t17*_t225*_t34 + (0.5e1 / 0.3e1)*_hc0[71]*_t221*_t38*_t9 + (0.5e1 / 0.3e1)*_hc0[72]*_t213*_t221*_t9*lb + (0.4e1 / 0.3e1)*_hc0[81]*_t14*_t211*_t221*_t9 - _t2685*_t972 - _t2686*_t972 - _t3563 - _t3589*_t951 - _t445*_t972) + _t3564;
  const double d4F_dnb_dgab_dgbb_dla = _t1*((0.5e1 / 0.6e1)*_hc0[75]*_t16*_t221*_t38*_t9*lb + (0.2e1 / 0.3e1)*_hc0[83]*_t14*_t16*_t221*_t36*_t9 - _t144*_t3279 - _t144*_t3281 - _t144*_t3282 + _t3168*_t34*_t45*_t9 - _t3566 - _t3588*_t971) + _t3567;
  const double d4F_dnb_dgab_dgbb_dlb = _t1*((0.5e1 / 0.6e1)*_hc0[71]*_t221*_t38*_t9 + (0.5e1 / 0.6e1)*_hc0[72]*_t213*_t221*_t9*lb + (0.2e1 / 0.3e1)*_hc0[81]*_t14*_t211*_t221*_t9 - _t144*_t3298 - _t144*_t3300 - _t144*_t3302 - _t144*_t793 + _t3192*_t34*_t45*_t9 - _t3569 - _t3589*_t971) + _t3570;
  const double d4F_dnb_dgbb2_dla = _t1*((0.1e1 / 0.3e1)*_hc0[19]*_t16*_t237*_t36 - _t103*_t3590 - _t1124*_t3003 + _t34*_t3571 - _t3574 - _t937*((0.1e1 / 0.2e1)*_t15*_t3326*_t50 - _t16*_t3016 + (0.1e1 / 0.2e1)*_t3280*_t45*_t9 - _t3585)) + _t3575;
  const double d4F_dnb_dgbb2_dlb = _t1*((0.1e1 / 0.3e1)*_hc0[16]*_t211*_t237 - _t103*_t3591 - _t1050 - _t1129*_t3003 + _t34*_t3577 - _t3581 - _t937*(-_hc0[17]*_t3576 + (0.1e1 / 0.2e1)*_t15*_t3328*_t50 + (0.1e1 / 0.2e1)*_t3301*_t45*_t9 - _t3587)) + _t3582;
  const double d4F_dna_dgaa_dla2 = _t1*(-0.2e1 / 0.3e1*_t1133*_t1221 - _t208*(_hc0[44]*_t3592 + _t3597) + _t26*_t3594 - _t3095 - _t3596*_t67 - _t3602) + _t1224;
  const double d4F_dna_dgaa_dla_dlb = _t1*(-_t1081 - _t1140*_t3053 - _t208*(_t17*_t3233 + _t3607) + _t26*_t3604 - _t3606*_t67 - _t3612) + _t1226;
  const double d4F_dna_dgaa_dlb2 = _t1*(-_t208*(_t131*_t2384 + _t3617) + _t26*_t3614 - _t3367*_t563 - _t3616*_t67 - _t3623) + _t1228;
  const double d4F_dna_dgab_dla2 = _t1*(_hc0[166]*_t26*_t45*_t88*_t9 - _t144*_t3335 - _t144*_t3336 - _t3154 - _t3625) + _t3624;
  const double d4F_dna_dgab_dla_dlb = _t1*(_hc0[165]*_t16*_t17*_t26*_t45*_t9 - _t144*_t3348 - _t144*_t3349 - _t144*_t3350 - _t3627) + _t3626;
  const double d4F_dna_dgab_dlb2 = _t1*(_hc0[163]*_t131*_t26*_t45*_t9 - _t144*_t3363 - _t144*_t3364 - _t3629) + _t3628;
  const double d4F_dna_dgbb_dla2 = _t1*(-_t208*(_t2136*_t88 + _t3597) + _t26*_t3630 - _t3186 - _t3631*_t67 - _t3633) + _t1233;
  const double d4F_dna_dgbb_dla_dlb = _t1*(-_t1108 - _t208*(_t16*_t3197 + _t3607) + _t26*_t3634 - _t3635*_t67 - _t3637) + _t1234;
  const double d4F_dna_dgbb_dlb2 = _t1*(-_t208*(_t3617 + _t3641) + _t26*_t3639 - _t3640*_t67 - _t3643) + _t1237;
  const double d4F_dnb_dgaa_dla2 = _t1*(-_t103*(_hc0[50]*_t3592 + _t3644) + _t34*_t3594 - _t3602 - _t937*(_t3645 + _t3646)) + _t1224;
  const double d4F_dnb_dgaa_dla_dlb = _t1*(-_t103*(_t17*_t3310 + _t3647) - _t1115 + _t34*_t3604 - _t3612 - _t937*(_t17*_t3308 + _t3648)) + _t1226;
  const double d4F_dnb_dgaa_dlb2 = _t1*(-_t103*(_t131*_t2483 + _t3649) - _t3322 + _t34*_t3614 - _t3623 - _t937*(_t131*_t2494 + _t3650)) + _t1228;
  const double d4F_dnb_dgab_dla2 = _t1*(_hc0[166]*_t34*_t45*_t88*_t9 - _t144*_t3371 - _t144*_t3372 - _t3625) + _t3624;
  const double d4F_dnb_dgab_dla_dlb = _t1*(_hc0[165]*_t16*_t17*_t34*_t45*_t9 - _t144*_t3376 - _t144*_t3377 - _t144*_t3378 - _t3627) + _t3626;
  const double d4F_dnb_dgab_dlb2 = _t1*(_hc0[163]*_t131*_t34*_t45*_t9 - _t144*_t3386 - _t144*_t3387 - _t3325 - _t3629) + _t3628;
  const double d4F_dnb_dgbb_dla2 = _t1*(-_t103*_t3651 - _t2303*_t88 + _t34*_t3630 - _t3633 - _t937*(_t2306*_t88 + _t3646)) + _t1233;
  const double d4F_dnb_dgbb_dla_dlb = _t1*(-_t103*_t3652 - _t1126 - _t16*_t3292 + _t34*_t3634 - _t3637 - _t937*(_t16*_t3295 + _t3648)) + _t1234;
  const double d4F_dnb_dgbb_dlb2 = _t1*(-_t103*_t3653 - 0.2e1 / 0.3e1*_t1148*_t1235 - _t3330 + _t34*_t3639 - _t3643 - _t937*(_hc0[18]*_t3638 + _t3650)) + _t1237;
  const double d4F_dna_dla3 = _t1*(_hc0[135]*_t26*_t866 - _hc0[14]*_t203/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _hc0[44]*_t158/(na * na * na * na * na * na * na * POW_1_3(na)) - 0.5e1*_t1136 - _t3654) + _t1238;
  const double d4F_dna_dla2_dlb = _t1*(_hc0[134]*_t17*_t26*_t88 - _hc0[43]*_t1134*_t17 - _t2608*_t3331 - _t3354 - _t3656) + _t1239;
  const double d4F_dna_dla_dlb2 = _t1*(_hc0[132]*_t131*_t16*_t26 - _hc0[41]*_t131*_t200 - _t1144*_t31 - _t3360*_t852 - _t3657) + _t1240;
  const double d4F_dna_dlb3 = _t1*(_hc0[129]*_t26*_t940 - _hc0[38]*_t67*_t940 - _t208*_t3658 - _t3659) + _t1241;
  const double d4F_dnb_dla3 = _t1*(_hc0[135]*_t34*_t866 - _t1508*_t866 - _t1509*_t866 - _t3654) + _t1238;
  const double d4F_dnb_dla2_dlb = _t1*(_hc0[134]*_t17*_t34*_t88 - _t2658*_t88 - _t2659*_t88 - _t3656 - _t396*_t88) + _t1239;
  const double d4F_dnb_dla_dlb2 = _t1*(_hc0[132]*_t131*_t16*_t34 - _t16*_t3384 - _t16*_t3385 - _t3389 - _t3657) + _t1240;
  const double d4F_dnb_dlb3 = _t1*(_hc0[129]*_t34*_t940 - _hc0[18]*_t194/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _hc0[4]*_t215/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.5e1*_t1151 - _t3659) + _t1241;
  const double d4F_dgaa4 = _t1*(-0.15e2 / 0.16e2*_hc0[35]*_t13/pow(gaa, 0.7e1 / 0.2e1) + (0.9e1 / 0.8e1)*_t1153*_t13*_t156 + (0.9e1 / 0.8e1)*_t1156*_t147*_t9 + (0.1e1 / 0.2e1)*_t13*_t3399*_t42 + (0.1e1 / 0.2e1)*_t3407*_t45*_t9 - _t3662 - 0.3e1 / 0.4e1*_t3663*_t963 - _t3664*_t954);
  const double d4F_dgaa3_dgab = _t1*(-_t1160*_t981 + _t142*_t3417 + _t144*_t3404 + _t145*_t3421 + (0.3e1 / 0.8e1)*_t3666 + _t3667 + _t3668 - 0.1e1 / 0.2e1*_t3669 - _t954*_t971);
  const double d4F_dgaa3_dgbb = _t1*(-_t1160*_t987 + _t142*_t3427 + _t145*_t3430 + _t174*_t3393 + _t178*_t3391 + _t3670 + _t3672 - _t952*_t954);
  const double d4F_dgaa2_dgab2 = _t1*(_t142*_t3441 + _t145*_t3445 - _t2775*_t972 + (0.7e1 / 0.4e1)*_t3666 + _t3668 - _t3669 - 0.1e1 / 0.4e1*_t3674 + _t3675 + _t950*_t951);
  const double d4F_dgaa2_dgab_dgbb = _t1*((0.1e1 / 0.8e1)*_t1178*_t3663 + _t142*_t3452 - _t144*_t3429 + _t145*_t3457 + _t174*_t3411 + (0.1e1 / 0.2e1)*_t3666 + _t3667 - 0.1e1 / 0.4e1*_t3669 + _t3672 - 0.1e1 / 0.4e1*_t3676);
  const double d4F_dgaa2_dgbb2 = _t1*(-_t1017*_t949 - _t1022*_t952 + (0.3e1 / 0.8e1)*_t1156*_t147*_t9 + (0.3e1 / 0.4e1)*_t1156*_t174*_t9 + (0.1e1 / 0.2e1)*_t13*_t3465*_t42 + (0.1e1 / 0.2e1)*_t3469*_t45*_t9 - _t3662 - _t3671);
  const double d4F_dgaa_dgab3 = _t1*((0.1e1 / 0.2e1)*_t1451*_t3677 + _t1955*_t3436 - _t3439*_t3678 + _t3440*_t3678 - 0.15e2 / 0.2e1*_t3661 + (0.15e2 / 0.2e1)*_t3666 - 0.3e1*_t3674);
  const double d4F_dgaa_dgab2_dgbb = _t1*(_hc0[90]*_t3411*_t3678 + (0.1e1 / 0.2e1)*_t260*_t3679 + _t2852*_t972 - _t3413*_t611 + 0.3e1*_t3666 - 0.3e1 / 0.4e1*_t3674 + _t3675 - 0.3e1 / 0.2e1*_t3676 + _t3680);
  const double d4F_dgaa_dgab_dgbb2 = _t1*(-_t1022*_t971 + _t1155*_t3473*_t42 + _t144*_t3467 + _t2917*_t973 + _t3666 + _t3667 - _t3676 + _t3680);
  const double d4F_dgaa_dgbb3 = _t1*(_t142*_t3490 + _t145*_t3492 + (0.9e1 / 0.8e1)*_t174*_t3392 + _t3670 - _t3681);
  const double d4F_dgab4 = -_t259*_t3673 + _t3677*_t368 + 0.15e2*_t3682 - 0.15e2*_t3683;
  const double d4F_dgab3_dgbb = -0.3e1 / 0.2e1*_t3673*_t62 + _t3679*_t62 + 0.6e1*_t3682 - 0.15e2 / 0.2e1*_t3683 - 0.3e1*_t3685 + _t3687;
  const double d4F_dgab2_dgbb2 = _t1212*_t2917 + 0.2e1*_t3682 - 0.15e2 / 0.4e1*_t3683 - 0.2e1*_t3685 + _t3687 - _t3688;
  const double d4F_dgab_dgbb3 = (0.9e1 / 0.4e1)*_t1156*_t174*_t2 + _t2*_t3492*_t45 - 0.15e2 / 0.8e1*_t3683 - 0.3e1 / 0.2e1*_t3688;
  const double d4F_dgbb4 = _t1*(-0.15e2 / 0.16e2*_hc0[15]*_t15/pow(gbb, 0.7e1 / 0.2e1) - 0.3e1 / 0.4e1*_t1047*_t15*_t237 + (0.9e1 / 0.8e1)*_t1156*_t174*_t9 + (0.9e1 / 0.8e1)*_t1190*_t15*_t192 + (0.1e1 / 0.2e1)*_t15*_t3511*_t50 + (0.1e1 / 0.2e1)*_t3492*_t45*_t9 - _t3662 - _t3681);
  const double d4F_dgaa3_dla = _t1*((0.3e1 / 0.8e1)*_hc0[39]*_t1153*_t242 - _t1064*_t1160 + _t142*_t3516 + _t145*_t3520 + _t3689 - _t3690);
  const double d4F_dgaa3_dlb = _t1*(-_t1078*_t1160 + _t142*_t3529 + _t145*_t3534 + _t17*_t3496 + _t3691 - _t3692);
  const double d4F_dgaa2_dgab_dla = _t1*(-_t1213*_t3414 + (0.1e1 / 0.2e1)*_t13*_t3540*_t42 - _t144*_t3518 + (0.1e1 / 0.2e1)*_t3541*_t45*_t9 - _t3690 - _t3693);
  const double d4F_dgaa2_dgab_dlb = _t1*(-_t1216*_t3414 + (0.1e1 / 0.2e1)*_t13*_t3545*_t42 - _t144*_t3532 + (0.1e1 / 0.2e1)*_t3548*_t45*_t9 - _t3692 - _t3694);
  const double d4F_dgaa2_dgbb_dla = _t1*(-_t1055*_t952 - _t1093*_t952 - _t1097*_t949 + _t142*_t3552 + _t145*_t3553 + _t3689);
  const double d4F_dgaa2_dgbb_dlb = _t1*(-_t1071*_t952 - _t1101*_t952 - _t1105*_t949 + _t142*_t3556 + _t145*_t3557 + _t3691);
  const double d4F_dgaa_dgab2_dla = _t1*(-_t1053*_t951 - _t1213*_t3435 + _t16*_t3442 + _t249*_t3434 + _t3082*_t972);
  const double d4F_dgaa_dgab2_dlb = _t1*(-_t1069*_t951 - _t1216*_t3435 + _t17*_t3501 + _t250*_t3434 + _t3132*_t972);
  const double d4F_dgaa_dgab_dgbb_dla = _t1*(-_t1200*_t2753 - _t1213*_t3450 + (0.1e1 / 0.2e1)*_t13*_t3176*_t42*_t45*_t9 + (0.1e1 / 0.2e1)*_t167*_t225*_t3181 - _t3693 - _t3695);
  const double d4F_dgaa_dgab_dgbb_dlb = _t1*(-_t1216*_t3450 + (0.1e1 / 0.2e1)*_t13*_t3204*_t42*_t45*_t9 + (0.1e1 / 0.2e1)*_t167*_t225*_t3209 - _t17*_t3503 - _t3694 - _t3696);
  const double d4F_dgaa_dgbb2_dla = _t1*(_t142*_t3572 + _t3697);
  const double d4F_dgaa_dgbb2_dlb = _t1*(_t142*_t3578 + _t3698);
  const double d4F_dgab3_dla = _hc0[122]*_t16*_t3699 + _t249*_t3701 - 0.3e1*_t3700;
  const double d4F_dgab3_dlb = _hc0[121]*_t17*_t3699 + _t250*_t3701 - 0.3e1*_t3702;
  const double d4F_dgab2_dgbb_dla = (0.3e1 / 0.2e1)*_hc0[74]*_t1156*_t16*_t2 + _t225*_t235*_t3181 - _t3700 - _t3703;
  const double d4F_dgab2_dgbb_dlb = (0.3e1 / 0.2e1)*_hc0[71]*_t1156*_t17*_t2 + _t225*_t235*_t3209 - _t3702 - _t3704;
  const double d4F_dgab_dgbb2_dla = _t248*_t3573 + _t249*_t3705 - _t3703;
  const double d4F_dgab_dgbb2_dlb = _t248*_t3580 + _t250*_t3705 - _t3704;
  const double d4F_dgbb3_dla = _t1*(-_t1124*_t1189 + _t16*_t3491 + _t173*_t3590 + _t3697);
  const double d4F_dgbb3_dlb = _t1*((0.3e1 / 0.8e1)*_hc0[16]*_t1190*_t253 - _t1129*_t1189 + _t173*_t3591 + _t3698);
  const double d4F_dgaa2_dla2 = _t1*(-0.1e1 / 0.4e1*_hc0[42]*_t217*_t356 + (0.1e1 / 0.2e1)*_t13*_t3596*_t42 + (0.1e1 / 0.2e1)*_t3599*_t45*_t9 - _t3706);
  const double d4F_dgaa2_dla_dlb = _t1*((0.1e1 / 0.2e1)*_t13*_t3606*_t42 - _t17*_t3584 + (0.1e1 / 0.2e1)*_t3610*_t45*_t9 - _t3707);
  const double d4F_dgaa2_dlb2 = _t1*((0.1e1 / 0.2e1)*_t13*_t3616*_t42 - _t131*_t3022 + (0.1e1 / 0.2e1)*_t3621*_t45*_t9 - _t3708);
  const double d4F_dgaa_dgab_dla2 = _t1*(-_t1229*_t971 + _t1903*_t356*_t42 + _t2811*_t88);
  const double d4F_dgaa_dgab_dla_dlb = _t1*(_t1200*_t3111 + _t16*_t3546 - _t16*_t3547);
  const double d4F_dgaa_dgab_dlb2 = _t1*(-_t1232*_t971 + _t131*_t3033 + _t144*_t3619);
  const double d4F_dgaa_dgbb_dla2 = _t1*(_t142*_t3631 + _t145*_t3632 - _t3706);
  const double d4F_dgaa_dgbb_dla_dlb = _t1*(_t142*_t3635 + _t145*_t3636 - _t3707);
  const double d4F_dgaa_dgbb_dlb2 = _t1*(_t142*_t3640 + _t145*_t3642 - _t3708);
  const double d4F_dgab2_dla2 = _hc0[110]*_t1212*_t88 - _t3709;
  const double d4F_dgab2_dla_dlb = _hc0[109]*_t1138*_t1212 - _t3710;
  const double d4F_dgab2_dlb2 = _hc0[107]*_t1212*_t131 - _t3711;
  const double d4F_dgab_dgbb_dla2 = _t2*_t3632*_t45 - 0.1e1 / 0.2e1*_t3709;
  const double d4F_dgab_dgbb_dla_dlb = _t2*_t3636*_t45 - 0.1e1 / 0.2e1*_t3710;
  const double d4F_dgab_dgbb_dlb2 = _t2*_t3642*_t45 - 0.1e1 / 0.2e1*_t3711;
  const double d4F_dgbb2_dla2 = _t1*((0.1e1 / 0.2e1)*_t15*_t3651*_t50 - _t2905*_t88 + (0.1e1 / 0.2e1)*_t3632*_t45*_t9 - _t3706);
  const double d4F_dgbb2_dla_dlb = _t1*((0.1e1 / 0.2e1)*_t15*_t3652*_t50 - _t16*_t3579 + (0.1e1 / 0.2e1)*_t3636*_t45*_t9 - _t3707);
  const double d4F_dgbb2_dlb2 = _t1*(-0.1e1 / 0.4e1*_hc0[17]*_t237*_t550 + (0.1e1 / 0.2e1)*_t15*_t3653*_t50 + (0.1e1 / 0.2e1)*_t3642*_t45*_t9 - _t3708);
  const double d4F_dgaa_dla3 = _t1*((0.1e1 / 0.2e1)*_hc0[44]*_t2558*_t42 + _t3712);
  const double d4F_dgaa_dla2_dlb = _t1*(_t17*_t3645 + _t3713);
  const double d4F_dgaa_dla_dlb2 = _t1*(_t131*_t3308 + _t3714);
  const double d4F_dgaa_dlb3 = _t1*(_t2494*_t940 + _t3715);
  const double d4F_dgab_dla3 = _hc0[79]*_t248*_t866;
  const double d4F_dgab_dla2_dlb = _hc0[78]*_t248*_t3655;
  const double d4F_dgab_dla_dlb2 = _hc0[76]*_t1231*_t131;
  const double d4F_dgab_dlb3 = _hc0[73]*_t248*_t940;
  const double d4F_dgbb_dla3 = _t1*(_t2136*_t866 + _t3712);
  const double d4F_dgbb_dla2_dlb = _t1*(_t3197*_t88 + _t3713);
  const double d4F_dgbb_dla_dlb2 = _t1*(_t16*_t3641 + _t3714);
  const double d4F_dgbb_dlb3 = _t1*((0.1e1 / 0.2e1)*_hc0[18]*_t2738*_t50 + _t3715);
  const double d4F_dla4 = _hc0[14]*_t1*_t3338;
  const double d4F_dla3_dlb = _t1*_t2608*_t866;
  const double d4F_dla2_dlb2 = _t1*_t3360*_t88;
  const double d4F_dla_dlb3 = _t1*_t16*_t3658;
  const double d4F_dlb4 = _hc0[4]*_t1*_t3390;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 1] += d4F_dna2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 2] += d4F_dna2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 3] += d4F_dna2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 4] += d4F_dna2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 5] += d4F_dna2_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 6] += d4F_dna_dnb_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 7] += d4F_dna_dnb_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 8] += d4F_dna_dnb_dgab_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 9] += d4F_dna_dnb_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 10] += d4F_dna_dnb_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 11] += d4F_dna_dnb_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 12] += d4F_dnb2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 13] += d4F_dnb2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 14] += d4F_dnb2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 15] += d4F_dnb2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 16] += d4F_dnb2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 1] += d4F_dna_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 2] += d4F_dna_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 3] += d4F_dna_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 4] += d4F_dna_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 5] += d4F_dna_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 6] += d4F_dna_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 7] += d4F_dna_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 8] += d4F_dna_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 9] += d4F_dna_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 10] += d4F_dna_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 11] += d4F_dna_dgbb2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 12] += d4F_dnb_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 13] += d4F_dnb_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 14] += d4F_dnb_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 15] += d4F_dnb_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 16] += d4F_dnb_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 17] += d4F_dnb_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 18] += d4F_dnb_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 19] += d4F_dnb_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 20] += d4F_dnb_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 21] += d4F_dnb_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 22] += d4F_dnb_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 1] += d4F_dna_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 2] += d4F_dna_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 3] += d4F_dna_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 4] += d4F_dna_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 5] += d4F_dna_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 6] += d4F_dna_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 7] += d4F_dna_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 8] += d4F_dna_dgbb_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 9] += d4F_dnb_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 10] += d4F_dnb_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 11] += d4F_dnb_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 12] += d4F_dnb_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 13] += d4F_dnb_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 14] += d4F_dnb_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 15] += d4F_dnb_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 16] += d4F_dnb_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 1] += d4F_dgaa3_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 2] += d4F_dgaa2_dgab_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 3] += d4F_dgaa2_dgab_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 4] += d4F_dgaa2_dgbb_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 5] += d4F_dgaa2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 6] += d4F_dgaa_dgab2_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 7] += d4F_dgaa_dgab2_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 8] += d4F_dgaa_dgab_dgbb_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 9] += d4F_dgaa_dgab_dgbb_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 10] += d4F_dgaa_dgbb2_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 11] += d4F_dgaa_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 12] += d4F_dgab3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 13] += d4F_dgab3_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 14] += d4F_dgab2_dgbb_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 15] += d4F_dgab2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 16] += d4F_dgab_dgbb2_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 17] += d4F_dgab_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 18] += d4F_dgbb3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 1] += d4F_dgaa2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 2] += d4F_dgaa2_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 3] += d4F_dgaa_dgab_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 4] += d4F_dgaa_dgab_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 5] += d4F_dgaa_dgab_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 6] += d4F_dgaa_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 7] += d4F_dgaa_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 8] += d4F_dgaa_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 9] += d4F_dgab2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 10] += d4F_dgab2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 11] += d4F_dgab2_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 12] += d4F_dgab_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 13] += d4F_dgab_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 14] += d4F_dgab_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 15] += d4F_dgbb2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 16] += d4F_dgbb2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 1] += d4F_dgaa_dla2_dlb;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 2] += d4F_dgaa_dla_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 3] += d4F_dgaa_dlb3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 4] += d4F_dgab_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 5] += d4F_dgab_dla2_dlb;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 6] += d4F_dgab_dla_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 7] += d4F_dgab_dlb3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 8] += d4F_dgbb_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 9] += d4F_dgbb_dla2_dlb;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 10] += d4F_dgbb_dla_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
#endif
#endif
}
#endif