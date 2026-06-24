/*
  Generated from python/mgga_exc/mgga_c_cs.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_cs
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void cs_thf(const xc_func_type *p, double z, double u, double t, double *out) {

  const double _t1 = t - 0.1e1 / 0.8e1*u;
  const double _t2 = M_CBRT2;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = _t2*my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t6 = (0.1e1 / 0.8e1)*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t2*my_piecewise3(_t4, 0, (0.8e1 / 0.3e1)*(_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t8 = (0.1e1 / 0.8e1)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t2*my_piecewise3(_t4, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _t2*my_piecewise3(_t4, 0, (0.80e2 / 0.27e2)/POW_1_3(_t3));
  const double _t12 = (0.1e1 / 0.8e1)*_t11;
#endif

  const double f = _t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6;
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
  const double df_du = -0.1e1 / 0.64e2*_t5;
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
  const double df_dz = _t1*_t8;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t8;
  out[16] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[17] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[18] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du = -0.1e1 / 0.64e2*_t7;
  out[19] = d2f_dz_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du_dt = 0;
  out[20] = d3f_dz_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du_dt2 = 0;
  out[21] = d4f_dz_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du2 = 0;
  out[22] = d3f_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du2_dt = 0;
  out[23] = d4f_dz_du2_dt;
  const double d4f_dz_du3 = 0;
  out[24] = d4f_dz_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*_t10;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t10;
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du = -0.1e1 / 0.64e2*_t9;
  out[28] = d3f_dz2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du_dt = 0;
  out[29] = d4f_dz2_du_dt;
  const double d4f_dz2_du2 = 0;
  out[30] = d4f_dz2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t12;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t12;
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_du = -0.1e1 / 0.64e2*_t11;
  out[33] = d4f_dz3_du;
  const double d4f_dz4 = (0.1e1 / 0.8e1)*_t1*_t2*my_piecewise3(_t4, 0, -(0.80e2 / 0.81e2)/(_t3 * POW_1_3(_t3)));
  out[34] = d4f_dz4;
#endif
}

static inline void f_cs(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {

  double _hc0[35];
  cs_thf(p, z, u0, t0, _hc0);
  double _hc1[35];
  cs_thf(p, -z, u1, t1, _hc1);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t4 = M_CBRTPI;
  const double _t5 = _t3*_t4;
  const double _t6 = _t5*rs;
  const double _t7 = 0.11633333333333332*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (0.1e1 / 0.2e1)*z;
  const double _t10 = _t9 + 0.1e1 / 0.2e1;
  const double _t11 = (0.1e1 / 0.8e1)*(_t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t12 = 0.1e1 / 0.2e1 - _t9;
  const double _t13 = (0.1e1 / 0.8e1)*(_t12 * POW_1_3(_t12) * POW_1_3(_t12));
  const double _t14 = _hc0[0] + _hc1[0] + _t11*u0 + _t13*u1 - 0.1e1 / 0.8e1*(xt * xt);
  const double _t15 = exp(-0.084433333333333332*_t6);
  const double _t16 = _t14*_t15;
  const double _t17 = 0.26400000000000001*_t16 + 0.1e1;
  const double _t18 = 0.049180000000000001*_t17*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _t15*_t8;
  const double _t20 = 0.012983520000000002*_t19;
  const double _t21 = _hc1[1]*_t2;
  const double _t22 = _t20*_t21;
  const double _t23 = _t1*_t20;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc1[5] + _t13;
  const double _t26 = _t23*_t25;
  const double _t27 = _hc0[5] + _t11;
  const double _t28 = _t23*_t27;
  const double _t29 = 0.0032458800000000005*_t19;
  const double _t30 = _t1*_t29;
  const double _t31 = _t2*_t30;
  const double _t32 = (0.5e1 / 0.48e2)*(POW_1_3(_t10) * POW_1_3(_t10));
  const double _t33 = (0.5e1 / 0.48e2)*(POW_1_3(_t12) * POW_1_3(_t12));
  const double _t34 = _hc0[15] - _hc1[15] + _t32*u0 - _t33*u1;
  const double _t35 = _t2*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = -_hc1[19] - _t33;
  const double _t37 = _hc0[19] + _t32;
  const double _t38 = _t2*_t29;
  const double _t39 = 0.025967040000000004*_t19;
  const double _t40 = (0.5e1 / 0.144e3)/POW_1_3(_t10);
  const double _t41 = (0.5e1 / 0.144e3)/POW_1_3(_t12);
  const double _t42 = _hc0[25] + _hc1[25] + _t40*u0 + _t41*u1;
  const double _t43 = _t19*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc1[16]*_t39;
  const double _t47 = _hc0[16]*_t39;
  const double _t48 = _hc1[28] + _t41;
  const double _t49 = _hc0[28] + _t40;
  const double _t50 = 0.0064917600000000009*_t19;
  const double _t51 = (0.5e1 / 0.864e3)/(_t10 * POW_1_3(_t10));
  const double _t52 = (0.1e1 / (_t12 * POW_1_3(_t12)));
  const double _t53 = _hc0[31] - _hc1[31] - _t51*u0 + (0.5e1 / 0.864e3)*_t52*u1;
  const double _t54 = _t2*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = 0.077901120000000018*_t19;
  const double _t56 = 0.038950560000000009*_t19;
  const double _t57 = _t1*_t56;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _t16*_t8;
  const double _t59 = _t5*_t58;
  const double _t60 = 0.0010962418720000002*_t59;
  const double _t61 = (0.1e1 / (_t7 * _t7));
  const double _t62 = _t5*_t61;
  const double _t63 = _t17*_t62;
  const double _t64 = 0.005721273333333333*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _t15*_t62;
  const double _t66 = 0.0015104161599999999*_t65;
  const double _t67 = _t21*_t66;
  const double _t68 = _t19*_t5;
  const double _t69 = 0.0010962418720000002*_t68;
  const double _t70 = _t21*_t69;
  const double _t71 = _hc0[1]*_t44;
  const double _t72 = _t25*_t44;
  const double _t73 = _t27*_t44;
  const double _t74 = 0.00037760403999999997*_t65;
  const double _t75 = _t44*_t74;
  const double _t76 = 0.00027406046800000004*_t68;
  const double _t77 = _t44*_t76;
  const double _t78 = _t34*_t65;
  const double _t79 = _t34*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc1[16]*_t44;
  const double _t81 = _hc0[1]*_t2;
  const double _t82 = _hc0[1]*_t1;
  const double _t83 = _hc0[16]*_t44;
  const double _t84 = _t2*_t25;
  const double _t85 = _t1*_t25;
  const double _t86 = _t36*_t44;
  const double _t87 = _t2*_t27;
  const double _t88 = _t1*_t27;
  const double _t89 = _t37*_t44;
  const double _t90 = _t1*_t74;
  const double _t91 = _t1*_t76;
  const double _t92 = 0.0030208323199999998*_t65;
  const double _t93 = _t2*_t34;
  const double _t94 = 0.0021924837440000003*_t68;
  const double _t95 = _t1*_t34;
  const double _t96 = _t44*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc1[16]*_t1;
  const double _t98 = _hc0[16]*_t2;
  const double _t99 = _t2*_t36;
  const double _t100 = _t1*_t36;
  const double _t101 = _t44*_t69;
  const double _t102 = _t2*_t37;
  const double _t103 = _t1*_t37;
  const double _t104 = 0.0045312484799999997*_t42*_t65;
  const double _t105 = 0.0032887256160000003*_t43*_t5;
  const double _t106 = _t1*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = POW_1_3(0.6e1);
  const double _t108 = (M_CBRTPI * M_CBRTPI);
  const double _t109 = _t107*_t108;
  const double _t110 = _t16*_t61;
  const double _t111 = 0.0015303536533119999*_t109*_t110;
  const double _t112 = 0.00055535613235520006*_t109*_t58;
  const double _t113 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t114 = _t109*_t113;
  const double _t115 = 0.0079868975733333319*_t114*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t114*_t15;
  const double _t117 = 0.0021085409593599998*_t116;
  const double _t118 = _t117*_t21;
  const double _t119 = _t109*_t21;
  const double _t120 = _t15*_t61;
  const double _t121 = 0.0015303536533119999*_t120;
  const double _t122 = _t119*_t121;
  const double _t123 = 0.00055535613235520006*_t19;
  const double _t124 = _t119*_t123;
  const double _t125 = _t109*_t44;
  const double _t126 = _hc0[1]*_t125;
  const double _t127 = _t125*_t25;
  const double _t128 = _t125*_t27;
  const double _t129 = 0.00052713523983999994*_t116;
  const double _t130 = _t129*_t44;
  const double _t131 = 0.00038258841332799998*_t120;
  const double _t132 = _t125*_t131;
  const double _t133 = 0.00013883903308880001*_t19;
  const double _t134 = _t125*_t133;
  const double _t135 = _t117*_t44;
  const double _t136 = _t125*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _hc1[1]*_t1;
  const double _t138 = _t109*_t137;
  const double _t139 = _hc1[16]*_t125;
  const double _t140 = _t109*_t82;
  const double _t141 = _hc0[16]*_t125;
  const double _t142 = _t109*_t85;
  const double _t143 = _t125*_t36;
  const double _t144 = _t109*_t88;
  const double _t145 = _t125*_t37;
  const double _t146 = _t2*xt;
  const double _t147 = _t109*_t146;
  const double _t148 = _t1*xt;
  const double _t149 = _t109*_t148;
  const double _t150 = _t109*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = M_PI*_t1;
  const double _t152 = _t113*_t151;
  const double _t153 = 0.0032045605500353276*_t16;
  const double _t154 = _t152*_t153;
  const double _t155 = 0.0011629157411517886*_t110;
  const double _t156 = _t151*_t155;
  const double _t157 = 0.00028134341665114434*_t58;
  const double _t158 = _t151*_t157;
  const double _t159 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t160 = _t151*_t159;
  const double _t161 = 0.016724563518559995*_t17;
  const double _t162 = _t160*_t161;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = _t15*_t21;
  const double _t164 = 0.004415284768899839*_t160;
  const double _t165 = 0.0032045605500353276*_t152;
  const double _t166 = _t151*_t21;
  const double _t167 = 0.0011629157411517886*_t120;
  const double _t168 = 0.00028134341665114434*_t19;
  const double _t169 = _t15*_t81;
  const double _t170 = _t151*_t81;
  const double _t171 = _t15*_t84;
  const double _t172 = _t151*_t84;
  const double _t173 = _t15*_t87;
  const double _t174 = _t151*_t87;
  const double _t175 = _t146*_t15;
  const double _t176 = _t146*_t151;
  const double _t177 = M_PI*_t2;
  const double _t178 = _t15*_t93;
  const double _t179 = _t151*_t93;
  const double _t180 = (M_PI * M_CBRTPI)*_t3*_t44;
  const double _t181 = _t16*_t180;
#endif

  const double f = -_t1*_t18*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = -_t1*_t22;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt12 = 0;
  out[2] = d2f_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt13 = 0;
  out[3] = d3f_dt13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt14 = 0;
  out[4] = d4f_dt14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = -_t2*_t24;
  out[5] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt0_dt1 = 0;
  out[6] = d2f_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt0_dt12 = 0;
  out[7] = d3f_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt0_dt13 = 0;
  out[8] = d4f_dt0_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt02 = 0;
  out[9] = d2f_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt02_dt1 = 0;
  out[10] = d3f_dt02_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt02_dt12 = 0;
  out[11] = d4f_dt02_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt03 = 0;
  out[12] = d3f_dt03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt03_dt1 = 0;
  out[13] = d4f_dt03_dt1;
  const double d4f_dt04 = 0;
  out[14] = d4f_dt04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du1 = -_t2*_t26;
  out[15] = df_du1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du1_dt1 = 0;
  out[16] = d2f_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du1_dt12 = 0;
  out[17] = d3f_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du1_dt13 = 0;
  out[18] = d4f_du1_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du1_dt0 = 0;
  out[19] = d2f_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du1_dt0_dt1 = 0;
  out[20] = d3f_du1_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du1_dt0_dt12 = 0;
  out[21] = d4f_du1_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du1_dt02 = 0;
  out[22] = d3f_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du1_dt02_dt1 = 0;
  out[23] = d4f_du1_dt02_dt1;
  const double d4f_du1_dt03 = 0;
  out[24] = d4f_du1_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du12 = 0;
  out[25] = d2f_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du12_dt1 = 0;
  out[26] = d3f_du12_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du12_dt12 = 0;
  out[27] = d4f_du12_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du12_dt0 = 0;
  out[28] = d3f_du12_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du12_dt0_dt1 = 0;
  out[29] = d4f_du12_dt0_dt1;
  const double d4f_du12_dt02 = 0;
  out[30] = d4f_du12_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du13 = 0;
  out[31] = d3f_du13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du13_dt1 = 0;
  out[32] = d4f_du13_dt1;
  const double d4f_du13_dt0 = 0;
  out[33] = d4f_du13_dt0;
  const double d4f_du14 = 0;
  out[34] = d4f_du14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du0 = -_t2*_t28;
  out[35] = df_du0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du0_dt1 = 0;
  out[36] = d2f_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_dt12 = 0;
  out[37] = d3f_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du0_dt13 = 0;
  out[38] = d4f_du0_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du0_dt0 = 0;
  out[39] = d2f_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_dt0_dt1 = 0;
  out[40] = d3f_du0_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du0_dt0_dt12 = 0;
  out[41] = d4f_du0_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_dt02 = 0;
  out[42] = d3f_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du0_dt02_dt1 = 0;
  out[43] = d4f_du0_dt02_dt1;
  const double d4f_du0_dt03 = 0;
  out[44] = d4f_du0_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du0_du1 = 0;
  out[45] = d2f_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_du1_dt1 = 0;
  out[46] = d3f_du0_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du0_du1_dt12 = 0;
  out[47] = d4f_du0_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_du1_dt0 = 0;
  out[48] = d3f_du0_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du0_du1_dt0_dt1 = 0;
  out[49] = d4f_du0_du1_dt0_dt1;
  const double d4f_du0_du1_dt02 = 0;
  out[50] = d4f_du0_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_du12 = 0;
  out[51] = d3f_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du0_du12_dt1 = 0;
  out[52] = d4f_du0_du12_dt1;
  const double d4f_du0_du12_dt0 = 0;
  out[53] = d4f_du0_du12_dt0;
  const double d4f_du0_du13 = 0;
  out[54] = d4f_du0_du13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du02 = 0;
  out[55] = d2f_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du02_dt1 = 0;
  out[56] = d3f_du02_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du02_dt12 = 0;
  out[57] = d4f_du02_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du02_dt0 = 0;
  out[58] = d3f_du02_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du02_dt0_dt1 = 0;
  out[59] = d4f_du02_dt0_dt1;
  const double d4f_du02_dt02 = 0;
  out[60] = d4f_du02_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du02_du1 = 0;
  out[61] = d3f_du02_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du02_du1_dt1 = 0;
  out[62] = d4f_du02_du1_dt1;
  const double d4f_du02_du1_dt0 = 0;
  out[63] = d4f_du02_du1_dt0;
  const double d4f_du02_du12 = 0;
  out[64] = d4f_du02_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du03 = 0;
  out[65] = d3f_du03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du03_dt1 = 0;
  out[66] = d4f_du03_dt1;
  const double d4f_du03_dt0 = 0;
  out[67] = d4f_du03_dt0;
  const double d4f_du03_du1 = 0;
  out[68] = d4f_du03_du1;
  const double d4f_du04 = 0;
  out[69] = d4f_du04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[70] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt1 = 0;
  out[71] = d2f_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dt12 = 0;
  out[72] = d3f_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dt13 = 0;
  out[73] = d4f_dxs1_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt0 = 0;
  out[74] = d2f_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dt0_dt1 = 0;
  out[75] = d3f_dxs1_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dt0_dt12 = 0;
  out[76] = d4f_dxs1_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dt02 = 0;
  out[77] = d3f_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dt02_dt1 = 0;
  out[78] = d4f_dxs1_dt02_dt1;
  const double d4f_dxs1_dt03 = 0;
  out[79] = d4f_dxs1_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_du1 = 0;
  out[80] = d2f_dxs1_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du1_dt1 = 0;
  out[81] = d3f_dxs1_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_du1_dt12 = 0;
  out[82] = d4f_dxs1_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du1_dt0 = 0;
  out[83] = d3f_dxs1_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_du1_dt0_dt1 = 0;
  out[84] = d4f_dxs1_du1_dt0_dt1;
  const double d4f_dxs1_du1_dt02 = 0;
  out[85] = d4f_dxs1_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du12 = 0;
  out[86] = d3f_dxs1_du12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_du12_dt1 = 0;
  out[87] = d4f_dxs1_du12_dt1;
  const double d4f_dxs1_du12_dt0 = 0;
  out[88] = d4f_dxs1_du12_dt0;
  const double d4f_dxs1_du13 = 0;
  out[89] = d4f_dxs1_du13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_du0 = 0;
  out[90] = d2f_dxs1_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du0_dt1 = 0;
  out[91] = d3f_dxs1_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_du0_dt12 = 0;
  out[92] = d4f_dxs1_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du0_dt0 = 0;
  out[93] = d3f_dxs1_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_du0_dt0_dt1 = 0;
  out[94] = d4f_dxs1_du0_dt0_dt1;
  const double d4f_dxs1_du0_dt02 = 0;
  out[95] = d4f_dxs1_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du0_du1 = 0;
  out[96] = d3f_dxs1_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_du0_du1_dt1 = 0;
  out[97] = d4f_dxs1_du0_du1_dt1;
  const double d4f_dxs1_du0_du1_dt0 = 0;
  out[98] = d4f_dxs1_du0_du1_dt0;
  const double d4f_dxs1_du0_du12 = 0;
  out[99] = d4f_dxs1_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du02 = 0;
  out[100] = d3f_dxs1_du02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_du02_dt1 = 0;
  out[101] = d4f_dxs1_du02_dt1;
  const double d4f_dxs1_du02_dt0 = 0;
  out[102] = d4f_dxs1_du02_dt0;
  const double d4f_dxs1_du02_du1 = 0;
  out[103] = d4f_dxs1_du02_du1;
  const double d4f_dxs1_du03 = 0;
  out[104] = d4f_dxs1_du03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[105] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt1 = 0;
  out[106] = d3f_dxs12_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dt12 = 0;
  out[107] = d4f_dxs12_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt0 = 0;
  out[108] = d3f_dxs12_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dt0_dt1 = 0;
  out[109] = d4f_dxs12_dt0_dt1;
  const double d4f_dxs12_dt02 = 0;
  out[110] = d4f_dxs12_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_du1 = 0;
  out[111] = d3f_dxs12_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_du1_dt1 = 0;
  out[112] = d4f_dxs12_du1_dt1;
  const double d4f_dxs12_du1_dt0 = 0;
  out[113] = d4f_dxs12_du1_dt0;
  const double d4f_dxs12_du12 = 0;
  out[114] = d4f_dxs12_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_du0 = 0;
  out[115] = d3f_dxs12_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_du0_dt1 = 0;
  out[116] = d4f_dxs12_du0_dt1;
  const double d4f_dxs12_du0_dt0 = 0;
  out[117] = d4f_dxs12_du0_dt0;
  const double d4f_dxs12_du0_du1 = 0;
  out[118] = d4f_dxs12_du0_du1;
  const double d4f_dxs12_du02 = 0;
  out[119] = d4f_dxs12_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[120] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dt1 = 0;
  out[121] = d4f_dxs13_dt1;
  const double d4f_dxs13_dt0 = 0;
  out[122] = d4f_dxs13_dt0;
  const double d4f_dxs13_du1 = 0;
  out[123] = d4f_dxs13_du1;
  const double d4f_dxs13_du0 = 0;
  out[124] = d4f_dxs13_du0;
  const double d4f_dxs14 = 0;
  out[125] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[126] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt1 = 0;
  out[127] = d2f_dxs0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dt12 = 0;
  out[128] = d3f_dxs0_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dt13 = 0;
  out[129] = d4f_dxs0_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt0 = 0;
  out[130] = d2f_dxs0_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dt0_dt1 = 0;
  out[131] = d3f_dxs0_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dt0_dt12 = 0;
  out[132] = d4f_dxs0_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dt02 = 0;
  out[133] = d3f_dxs0_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dt02_dt1 = 0;
  out[134] = d4f_dxs0_dt02_dt1;
  const double d4f_dxs0_dt03 = 0;
  out[135] = d4f_dxs0_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_du1 = 0;
  out[136] = d2f_dxs0_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du1_dt1 = 0;
  out[137] = d3f_dxs0_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_du1_dt12 = 0;
  out[138] = d4f_dxs0_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du1_dt0 = 0;
  out[139] = d3f_dxs0_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_du1_dt0_dt1 = 0;
  out[140] = d4f_dxs0_du1_dt0_dt1;
  const double d4f_dxs0_du1_dt02 = 0;
  out[141] = d4f_dxs0_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du12 = 0;
  out[142] = d3f_dxs0_du12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_du12_dt1 = 0;
  out[143] = d4f_dxs0_du12_dt1;
  const double d4f_dxs0_du12_dt0 = 0;
  out[144] = d4f_dxs0_du12_dt0;
  const double d4f_dxs0_du13 = 0;
  out[145] = d4f_dxs0_du13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_du0 = 0;
  out[146] = d2f_dxs0_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du0_dt1 = 0;
  out[147] = d3f_dxs0_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_du0_dt12 = 0;
  out[148] = d4f_dxs0_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du0_dt0 = 0;
  out[149] = d3f_dxs0_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_du0_dt0_dt1 = 0;
  out[150] = d4f_dxs0_du0_dt0_dt1;
  const double d4f_dxs0_du0_dt02 = 0;
  out[151] = d4f_dxs0_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du0_du1 = 0;
  out[152] = d3f_dxs0_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_du0_du1_dt1 = 0;
  out[153] = d4f_dxs0_du0_du1_dt1;
  const double d4f_dxs0_du0_du1_dt0 = 0;
  out[154] = d4f_dxs0_du0_du1_dt0;
  const double d4f_dxs0_du0_du12 = 0;
  out[155] = d4f_dxs0_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du02 = 0;
  out[156] = d3f_dxs0_du02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_du02_dt1 = 0;
  out[157] = d4f_dxs0_du02_dt1;
  const double d4f_dxs0_du02_dt0 = 0;
  out[158] = d4f_dxs0_du02_dt0;
  const double d4f_dxs0_du02_du1 = 0;
  out[159] = d4f_dxs0_du02_du1;
  const double d4f_dxs0_du03 = 0;
  out[160] = d4f_dxs0_du03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[161] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dt1 = 0;
  out[162] = d3f_dxs0_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dt12 = 0;
  out[163] = d4f_dxs0_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dt0 = 0;
  out[164] = d3f_dxs0_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dt0_dt1 = 0;
  out[165] = d4f_dxs0_dxs1_dt0_dt1;
  const double d4f_dxs0_dxs1_dt02 = 0;
  out[166] = d4f_dxs0_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_du1 = 0;
  out[167] = d3f_dxs0_dxs1_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_du1_dt1 = 0;
  out[168] = d4f_dxs0_dxs1_du1_dt1;
  const double d4f_dxs0_dxs1_du1_dt0 = 0;
  out[169] = d4f_dxs0_dxs1_du1_dt0;
  const double d4f_dxs0_dxs1_du12 = 0;
  out[170] = d4f_dxs0_dxs1_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_du0 = 0;
  out[171] = d3f_dxs0_dxs1_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_du0_dt1 = 0;
  out[172] = d4f_dxs0_dxs1_du0_dt1;
  const double d4f_dxs0_dxs1_du0_dt0 = 0;
  out[173] = d4f_dxs0_dxs1_du0_dt0;
  const double d4f_dxs0_dxs1_du0_du1 = 0;
  out[174] = d4f_dxs0_dxs1_du0_du1;
  const double d4f_dxs0_dxs1_du02 = 0;
  out[175] = d4f_dxs0_dxs1_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[176] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dt1 = 0;
  out[177] = d4f_dxs0_dxs12_dt1;
  const double d4f_dxs0_dxs12_dt0 = 0;
  out[178] = d4f_dxs0_dxs12_dt0;
  const double d4f_dxs0_dxs12_du1 = 0;
  out[179] = d4f_dxs0_dxs12_du1;
  const double d4f_dxs0_dxs12_du0 = 0;
  out[180] = d4f_dxs0_dxs12_du0;
  const double d4f_dxs0_dxs13 = 0;
  out[181] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[182] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt1 = 0;
  out[183] = d3f_dxs02_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dt12 = 0;
  out[184] = d4f_dxs02_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt0 = 0;
  out[185] = d3f_dxs02_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dt0_dt1 = 0;
  out[186] = d4f_dxs02_dt0_dt1;
  const double d4f_dxs02_dt02 = 0;
  out[187] = d4f_dxs02_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_du1 = 0;
  out[188] = d3f_dxs02_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_du1_dt1 = 0;
  out[189] = d4f_dxs02_du1_dt1;
  const double d4f_dxs02_du1_dt0 = 0;
  out[190] = d4f_dxs02_du1_dt0;
  const double d4f_dxs02_du12 = 0;
  out[191] = d4f_dxs02_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_du0 = 0;
  out[192] = d3f_dxs02_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_du0_dt1 = 0;
  out[193] = d4f_dxs02_du0_dt1;
  const double d4f_dxs02_du0_dt0 = 0;
  out[194] = d4f_dxs02_du0_dt0;
  const double d4f_dxs02_du0_du1 = 0;
  out[195] = d4f_dxs02_du0_du1;
  const double d4f_dxs02_du02 = 0;
  out[196] = d4f_dxs02_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[197] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dt1 = 0;
  out[198] = d4f_dxs02_dxs1_dt1;
  const double d4f_dxs02_dxs1_dt0 = 0;
  out[199] = d4f_dxs02_dxs1_dt0;
  const double d4f_dxs02_dxs1_du1 = 0;
  out[200] = d4f_dxs02_dxs1_du1;
  const double d4f_dxs02_dxs1_du0 = 0;
  out[201] = d4f_dxs02_dxs1_du0;
  const double d4f_dxs02_dxs12 = 0;
  out[202] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[203] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dt1 = 0;
  out[204] = d4f_dxs03_dt1;
  const double d4f_dxs03_dt0 = 0;
  out[205] = d4f_dxs03_dt0;
  const double d4f_dxs03_du1 = 0;
  out[206] = d4f_dxs03_du1;
  const double d4f_dxs03_du0 = 0;
  out[207] = d4f_dxs03_du0;
  const double d4f_dxs03_dxs1 = 0;
  out[208] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[209] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t31*xt;
  out[210] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt1 = 0;
  out[211] = d2f_dxt_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dt12 = 0;
  out[212] = d3f_dxt_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dt13 = 0;
  out[213] = d4f_dxt_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt0 = 0;
  out[214] = d2f_dxt_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dt0_dt1 = 0;
  out[215] = d3f_dxt_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dt0_dt12 = 0;
  out[216] = d4f_dxt_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dt02 = 0;
  out[217] = d3f_dxt_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dt02_dt1 = 0;
  out[218] = d4f_dxt_dt02_dt1;
  const double d4f_dxt_dt03 = 0;
  out[219] = d4f_dxt_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_du1 = 0;
  out[220] = d2f_dxt_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du1_dt1 = 0;
  out[221] = d3f_dxt_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_du1_dt12 = 0;
  out[222] = d4f_dxt_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du1_dt0 = 0;
  out[223] = d3f_dxt_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_du1_dt0_dt1 = 0;
  out[224] = d4f_dxt_du1_dt0_dt1;
  const double d4f_dxt_du1_dt02 = 0;
  out[225] = d4f_dxt_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du12 = 0;
  out[226] = d3f_dxt_du12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_du12_dt1 = 0;
  out[227] = d4f_dxt_du12_dt1;
  const double d4f_dxt_du12_dt0 = 0;
  out[228] = d4f_dxt_du12_dt0;
  const double d4f_dxt_du13 = 0;
  out[229] = d4f_dxt_du13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_du0 = 0;
  out[230] = d2f_dxt_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du0_dt1 = 0;
  out[231] = d3f_dxt_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_du0_dt12 = 0;
  out[232] = d4f_dxt_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du0_dt0 = 0;
  out[233] = d3f_dxt_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_du0_dt0_dt1 = 0;
  out[234] = d4f_dxt_du0_dt0_dt1;
  const double d4f_dxt_du0_dt02 = 0;
  out[235] = d4f_dxt_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du0_du1 = 0;
  out[236] = d3f_dxt_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_du0_du1_dt1 = 0;
  out[237] = d4f_dxt_du0_du1_dt1;
  const double d4f_dxt_du0_du1_dt0 = 0;
  out[238] = d4f_dxt_du0_du1_dt0;
  const double d4f_dxt_du0_du12 = 0;
  out[239] = d4f_dxt_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du02 = 0;
  out[240] = d3f_dxt_du02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_du02_dt1 = 0;
  out[241] = d4f_dxt_du02_dt1;
  const double d4f_dxt_du02_dt0 = 0;
  out[242] = d4f_dxt_du02_dt0;
  const double d4f_dxt_du02_du1 = 0;
  out[243] = d4f_dxt_du02_du1;
  const double d4f_dxt_du03 = 0;
  out[244] = d4f_dxt_du03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[245] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dt1 = 0;
  out[246] = d3f_dxt_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dt12 = 0;
  out[247] = d4f_dxt_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dt0 = 0;
  out[248] = d3f_dxt_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dt0_dt1 = 0;
  out[249] = d4f_dxt_dxs1_dt0_dt1;
  const double d4f_dxt_dxs1_dt02 = 0;
  out[250] = d4f_dxt_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_du1 = 0;
  out[251] = d3f_dxt_dxs1_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_du1_dt1 = 0;
  out[252] = d4f_dxt_dxs1_du1_dt1;
  const double d4f_dxt_dxs1_du1_dt0 = 0;
  out[253] = d4f_dxt_dxs1_du1_dt0;
  const double d4f_dxt_dxs1_du12 = 0;
  out[254] = d4f_dxt_dxs1_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_du0 = 0;
  out[255] = d3f_dxt_dxs1_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_du0_dt1 = 0;
  out[256] = d4f_dxt_dxs1_du0_dt1;
  const double d4f_dxt_dxs1_du0_dt0 = 0;
  out[257] = d4f_dxt_dxs1_du0_dt0;
  const double d4f_dxt_dxs1_du0_du1 = 0;
  out[258] = d4f_dxt_dxs1_du0_du1;
  const double d4f_dxt_dxs1_du02 = 0;
  out[259] = d4f_dxt_dxs1_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[260] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dt1 = 0;
  out[261] = d4f_dxt_dxs12_dt1;
  const double d4f_dxt_dxs12_dt0 = 0;
  out[262] = d4f_dxt_dxs12_dt0;
  const double d4f_dxt_dxs12_du1 = 0;
  out[263] = d4f_dxt_dxs12_du1;
  const double d4f_dxt_dxs12_du0 = 0;
  out[264] = d4f_dxt_dxs12_du0;
  const double d4f_dxt_dxs13 = 0;
  out[265] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[266] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dt1 = 0;
  out[267] = d3f_dxt_dxs0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dt12 = 0;
  out[268] = d4f_dxt_dxs0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dt0 = 0;
  out[269] = d3f_dxt_dxs0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dt0_dt1 = 0;
  out[270] = d4f_dxt_dxs0_dt0_dt1;
  const double d4f_dxt_dxs0_dt02 = 0;
  out[271] = d4f_dxt_dxs0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_du1 = 0;
  out[272] = d3f_dxt_dxs0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_du1_dt1 = 0;
  out[273] = d4f_dxt_dxs0_du1_dt1;
  const double d4f_dxt_dxs0_du1_dt0 = 0;
  out[274] = d4f_dxt_dxs0_du1_dt0;
  const double d4f_dxt_dxs0_du12 = 0;
  out[275] = d4f_dxt_dxs0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_du0 = 0;
  out[276] = d3f_dxt_dxs0_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_du0_dt1 = 0;
  out[277] = d4f_dxt_dxs0_du0_dt1;
  const double d4f_dxt_dxs0_du0_dt0 = 0;
  out[278] = d4f_dxt_dxs0_du0_dt0;
  const double d4f_dxt_dxs0_du0_du1 = 0;
  out[279] = d4f_dxt_dxs0_du0_du1;
  const double d4f_dxt_dxs0_du02 = 0;
  out[280] = d4f_dxt_dxs0_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[281] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dt1 = 0;
  out[282] = d4f_dxt_dxs0_dxs1_dt1;
  const double d4f_dxt_dxs0_dxs1_dt0 = 0;
  out[283] = d4f_dxt_dxs0_dxs1_dt0;
  const double d4f_dxt_dxs0_dxs1_du1 = 0;
  out[284] = d4f_dxt_dxs0_dxs1_du1;
  const double d4f_dxt_dxs0_dxs1_du0 = 0;
  out[285] = d4f_dxt_dxs0_dxs1_du0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[286] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[287] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dt1 = 0;
  out[288] = d4f_dxt_dxs02_dt1;
  const double d4f_dxt_dxs02_dt0 = 0;
  out[289] = d4f_dxt_dxs02_dt0;
  const double d4f_dxt_dxs02_du1 = 0;
  out[290] = d4f_dxt_dxs02_du1;
  const double d4f_dxt_dxs02_du0 = 0;
  out[291] = d4f_dxt_dxs02_du0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[292] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[293] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t31;
  out[294] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt1 = 0;
  out[295] = d3f_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt12 = 0;
  out[296] = d4f_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt0 = 0;
  out[297] = d3f_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt0_dt1 = 0;
  out[298] = d4f_dxt2_dt0_dt1;
  const double d4f_dxt2_dt02 = 0;
  out[299] = d4f_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du1 = 0;
  out[300] = d3f_dxt2_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du1_dt1 = 0;
  out[301] = d4f_dxt2_du1_dt1;
  const double d4f_dxt2_du1_dt0 = 0;
  out[302] = d4f_dxt2_du1_dt0;
  const double d4f_dxt2_du12 = 0;
  out[303] = d4f_dxt2_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du0 = 0;
  out[304] = d3f_dxt2_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du0_dt1 = 0;
  out[305] = d4f_dxt2_du0_dt1;
  const double d4f_dxt2_du0_dt0 = 0;
  out[306] = d4f_dxt2_du0_dt0;
  const double d4f_dxt2_du0_du1 = 0;
  out[307] = d4f_dxt2_du0_du1;
  const double d4f_dxt2_du02 = 0;
  out[308] = d4f_dxt2_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[309] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dt1 = 0;
  out[310] = d4f_dxt2_dxs1_dt1;
  const double d4f_dxt2_dxs1_dt0 = 0;
  out[311] = d4f_dxt2_dxs1_dt0;
  const double d4f_dxt2_dxs1_du1 = 0;
  out[312] = d4f_dxt2_dxs1_du1;
  const double d4f_dxt2_dxs1_du0 = 0;
  out[313] = d4f_dxt2_dxs1_du0;
  const double d4f_dxt2_dxs12 = 0;
  out[314] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[315] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dt1 = 0;
  out[316] = d4f_dxt2_dxs0_dt1;
  const double d4f_dxt2_dxs0_dt0 = 0;
  out[317] = d4f_dxt2_dxs0_dt0;
  const double d4f_dxt2_dxs0_du1 = 0;
  out[318] = d4f_dxt2_dxs0_du1;
  const double d4f_dxt2_dxs0_du0 = 0;
  out[319] = d4f_dxt2_dxs0_du0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[320] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[321] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[322] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dt1 = 0;
  out[323] = d4f_dxt3_dt1;
  const double d4f_dxt3_dt0 = 0;
  out[324] = d4f_dxt3_dt0;
  const double d4f_dxt3_du1 = 0;
  out[325] = d4f_dxt3_du1;
  const double d4f_dxt3_du0 = 0;
  out[326] = d4f_dxt3_du0;
  const double d4f_dxt3_dxs1 = 0;
  out[327] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[328] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[329] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t18 + 0.049180000000000001*_t17*_t2*_t8 - _t34*_t35;
  out[330] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = -_hc1[1]*_t23 + _hc1[16]*_t35 + _t22;
  out[331] = d2f_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt12 = 0;
  out[332] = d3f_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt13 = 0;
  out[333] = d4f_dz_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt0 = 0.012983520000000002*_hc0[1]*_t15*_t2*_t8 - _hc0[16]*_t35 - _t24;
  out[334] = d2f_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt0_dt1 = 0;
  out[335] = d3f_dz_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt0_dt12 = 0;
  out[336] = d4f_dz_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt02 = 0;
  out[337] = d3f_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt02_dt1 = 0;
  out[338] = d4f_dz_dt02_dt1;
  const double d4f_dz_dt03 = 0;
  out[339] = d4f_dz_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du1 = 0.012983520000000002*_t15*_t2*_t25*_t8 - _t26 - _t35*_t36;
  out[340] = d2f_dz_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du1_dt1 = 0;
  out[341] = d3f_dz_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du1_dt12 = 0;
  out[342] = d4f_dz_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du1_dt0 = 0;
  out[343] = d3f_dz_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du1_dt0_dt1 = 0;
  out[344] = d4f_dz_du1_dt0_dt1;
  const double d4f_dz_du1_dt02 = 0;
  out[345] = d4f_dz_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du12 = 0;
  out[346] = d3f_dz_du12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du12_dt1 = 0;
  out[347] = d4f_dz_du12_dt1;
  const double d4f_dz_du12_dt0 = 0;
  out[348] = d4f_dz_du12_dt0;
  const double d4f_dz_du13 = 0;
  out[349] = d4f_dz_du13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du0 = 0.012983520000000002*_t15*_t2*_t27*_t8 - _t28 - _t35*_t37;
  out[350] = d2f_dz_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du0_dt1 = 0;
  out[351] = d3f_dz_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du0_dt12 = 0;
  out[352] = d4f_dz_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du0_dt0 = 0;
  out[353] = d3f_dz_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du0_dt0_dt1 = 0;
  out[354] = d4f_dz_du0_dt0_dt1;
  const double d4f_dz_du0_dt02 = 0;
  out[355] = d4f_dz_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du0_du1 = 0;
  out[356] = d3f_dz_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du0_du1_dt1 = 0;
  out[357] = d4f_dz_du0_du1_dt1;
  const double d4f_dz_du0_du1_dt0 = 0;
  out[358] = d4f_dz_du0_du1_dt0;
  const double d4f_dz_du0_du12 = 0;
  out[359] = d4f_dz_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du02 = 0;
  out[360] = d3f_dz_du02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du02_dt1 = 0;
  out[361] = d4f_dz_du02_dt1;
  const double d4f_dz_du02_dt0 = 0;
  out[362] = d4f_dz_du02_dt0;
  const double d4f_dz_du02_du1 = 0;
  out[363] = d4f_dz_du02_du1;
  const double d4f_dz_du03 = 0;
  out[364] = d4f_dz_du03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[365] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dt1 = 0;
  out[366] = d3f_dz_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dt12 = 0;
  out[367] = d4f_dz_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dt0 = 0;
  out[368] = d3f_dz_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dt0_dt1 = 0;
  out[369] = d4f_dz_dxs1_dt0_dt1;
  const double d4f_dz_dxs1_dt02 = 0;
  out[370] = d4f_dz_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_du1 = 0;
  out[371] = d3f_dz_dxs1_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_du1_dt1 = 0;
  out[372] = d4f_dz_dxs1_du1_dt1;
  const double d4f_dz_dxs1_du1_dt0 = 0;
  out[373] = d4f_dz_dxs1_du1_dt0;
  const double d4f_dz_dxs1_du12 = 0;
  out[374] = d4f_dz_dxs1_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_du0 = 0;
  out[375] = d3f_dz_dxs1_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_du0_dt1 = 0;
  out[376] = d4f_dz_dxs1_du0_dt1;
  const double d4f_dz_dxs1_du0_dt0 = 0;
  out[377] = d4f_dz_dxs1_du0_dt0;
  const double d4f_dz_dxs1_du0_du1 = 0;
  out[378] = d4f_dz_dxs1_du0_du1;
  const double d4f_dz_dxs1_du02 = 0;
  out[379] = d4f_dz_dxs1_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[380] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dt1 = 0;
  out[381] = d4f_dz_dxs12_dt1;
  const double d4f_dz_dxs12_dt0 = 0;
  out[382] = d4f_dz_dxs12_dt0;
  const double d4f_dz_dxs12_du1 = 0;
  out[383] = d4f_dz_dxs12_du1;
  const double d4f_dz_dxs12_du0 = 0;
  out[384] = d4f_dz_dxs12_du0;
  const double d4f_dz_dxs13 = 0;
  out[385] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[386] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dt1 = 0;
  out[387] = d3f_dz_dxs0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dt12 = 0;
  out[388] = d4f_dz_dxs0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dt0 = 0;
  out[389] = d3f_dz_dxs0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dt0_dt1 = 0;
  out[390] = d4f_dz_dxs0_dt0_dt1;
  const double d4f_dz_dxs0_dt02 = 0;
  out[391] = d4f_dz_dxs0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_du1 = 0;
  out[392] = d3f_dz_dxs0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_du1_dt1 = 0;
  out[393] = d4f_dz_dxs0_du1_dt1;
  const double d4f_dz_dxs0_du1_dt0 = 0;
  out[394] = d4f_dz_dxs0_du1_dt0;
  const double d4f_dz_dxs0_du12 = 0;
  out[395] = d4f_dz_dxs0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_du0 = 0;
  out[396] = d3f_dz_dxs0_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_du0_dt1 = 0;
  out[397] = d4f_dz_dxs0_du0_dt1;
  const double d4f_dz_dxs0_du0_dt0 = 0;
  out[398] = d4f_dz_dxs0_du0_dt0;
  const double d4f_dz_dxs0_du0_du1 = 0;
  out[399] = d4f_dz_dxs0_du0_du1;
  const double d4f_dz_dxs0_du02 = 0;
  out[400] = d4f_dz_dxs0_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[401] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dt1 = 0;
  out[402] = d4f_dz_dxs0_dxs1_dt1;
  const double d4f_dz_dxs0_dxs1_dt0 = 0;
  out[403] = d4f_dz_dxs0_dxs1_dt0;
  const double d4f_dz_dxs0_dxs1_du1 = 0;
  out[404] = d4f_dz_dxs0_dxs1_du1;
  const double d4f_dz_dxs0_dxs1_du0 = 0;
  out[405] = d4f_dz_dxs0_dxs1_du0;
  const double d4f_dz_dxs0_dxs12 = 0;
  out[406] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[407] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dt1 = 0;
  out[408] = d4f_dz_dxs02_dt1;
  const double d4f_dz_dxs02_dt0 = 0;
  out[409] = d4f_dz_dxs02_dt0;
  const double d4f_dz_dxs02_du1 = 0;
  out[410] = d4f_dz_dxs02_du1;
  const double d4f_dz_dxs02_du0 = 0;
  out[411] = d4f_dz_dxs02_du0;
  const double d4f_dz_dxs02_dxs1 = 0;
  out[412] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[413] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t30*xt - _t38*xt;
  out[414] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dt1 = 0;
  out[415] = d3f_dz_dxt_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dt12 = 0;
  out[416] = d4f_dz_dxt_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dt0 = 0;
  out[417] = d3f_dz_dxt_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dt0_dt1 = 0;
  out[418] = d4f_dz_dxt_dt0_dt1;
  const double d4f_dz_dxt_dt02 = 0;
  out[419] = d4f_dz_dxt_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_du1 = 0;
  out[420] = d3f_dz_dxt_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_du1_dt1 = 0;
  out[421] = d4f_dz_dxt_du1_dt1;
  const double d4f_dz_dxt_du1_dt0 = 0;
  out[422] = d4f_dz_dxt_du1_dt0;
  const double d4f_dz_dxt_du12 = 0;
  out[423] = d4f_dz_dxt_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_du0 = 0;
  out[424] = d3f_dz_dxt_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_du0_dt1 = 0;
  out[425] = d4f_dz_dxt_du0_dt1;
  const double d4f_dz_dxt_du0_dt0 = 0;
  out[426] = d4f_dz_dxt_du0_dt0;
  const double d4f_dz_dxt_du0_du1 = 0;
  out[427] = d4f_dz_dxt_du0_du1;
  const double d4f_dz_dxt_du02 = 0;
  out[428] = d4f_dz_dxt_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[429] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dt1 = 0;
  out[430] = d4f_dz_dxt_dxs1_dt1;
  const double d4f_dz_dxt_dxs1_dt0 = 0;
  out[431] = d4f_dz_dxt_dxs1_dt0;
  const double d4f_dz_dxt_dxs1_du1 = 0;
  out[432] = d4f_dz_dxt_dxs1_du1;
  const double d4f_dz_dxt_dxs1_du0 = 0;
  out[433] = d4f_dz_dxt_dxs1_du0;
  const double d4f_dz_dxt_dxs12 = 0;
  out[434] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[435] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dt1 = 0;
  out[436] = d4f_dz_dxt_dxs0_dt1;
  const double d4f_dz_dxt_dxs0_dt0 = 0;
  out[437] = d4f_dz_dxt_dxs0_dt0;
  const double d4f_dz_dxt_dxs0_du1 = 0;
  out[438] = d4f_dz_dxt_dxs0_du1;
  const double d4f_dz_dxt_dxs0_du0 = 0;
  out[439] = d4f_dz_dxt_dxs0_du0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[440] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[441] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t30 - _t38;
  out[442] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dt1 = 0;
  out[443] = d4f_dz_dxt2_dt1;
  const double d4f_dz_dxt2_dt0 = 0;
  out[444] = d4f_dz_dxt2_dt0;
  const double d4f_dz_dxt2_du1 = 0;
  out[445] = d4f_dz_dxt2_du1;
  const double d4f_dz_dxt2_du0 = 0;
  out[446] = d4f_dz_dxt2_du0;
  const double d4f_dz_dxt2_dxs1 = 0;
  out[447] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[448] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[449] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t1*_t34*_t39 + 0.025967040000000004*_t15*_t2*_t34*_t8 + 0.098360000000000003*_t17*_t8 - 0.012983520000000002*_t45;
  out[450] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt1 = _hc1[1]*_t39 - _hc1[26]*_t2*_t23 + _t1*_t46 - _t2*_t46;
  out[451] = d3f_dz2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt12 = 0;
  out[452] = d4f_dz2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt0 = _hc0[1]*_t39 - _hc0[26]*_t35 - _t1*_t47 + _t2*_t47;
  out[453] = d3f_dz2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt0_dt1 = 0;
  out[454] = d4f_dz2_dt0_dt1;
  const double d4f_dz2_dt02 = 0;
  out[455] = d4f_dz2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du1 = -_t1*_t36*_t39 + 0.025967040000000004*_t15*_t2*_t36*_t8 + 0.025967040000000004*_t15*_t25*_t8 - _t35*_t48;
  out[456] = d3f_dz2_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du1_dt1 = 0;
  out[457] = d4f_dz2_du1_dt1;
  const double d4f_dz2_du1_dt0 = 0;
  out[458] = d4f_dz2_du1_dt0;
  const double d4f_dz2_du12 = 0;
  out[459] = d4f_dz2_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du0 = -_t1*_t37*_t39 + 0.025967040000000004*_t15*_t2*_t37*_t8 + 0.025967040000000004*_t15*_t27*_t8 - _t35*_t49;
  out[460] = d3f_dz2_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du0_dt1 = 0;
  out[461] = d4f_dz2_du0_dt1;
  const double d4f_dz2_du0_dt0 = 0;
  out[462] = d4f_dz2_du0_dt0;
  const double d4f_dz2_du0_du1 = 0;
  out[463] = d4f_dz2_du0_du1;
  const double d4f_dz2_du02 = 0;
  out[464] = d4f_dz2_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[465] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dt1 = 0;
  out[466] = d4f_dz2_dxs1_dt1;
  const double d4f_dz2_dxs1_dt0 = 0;
  out[467] = d4f_dz2_dxs1_dt0;
  const double d4f_dz2_dxs1_du1 = 0;
  out[468] = d4f_dz2_dxs1_du1;
  const double d4f_dz2_dxs1_du0 = 0;
  out[469] = d4f_dz2_dxs1_du0;
  const double d4f_dz2_dxs12 = 0;
  out[470] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[471] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dt1 = 0;
  out[472] = d4f_dz2_dxs0_dt1;
  const double d4f_dz2_dxs0_dt0 = 0;
  out[473] = d4f_dz2_dxs0_dt0;
  const double d4f_dz2_dxs0_du1 = 0;
  out[474] = d4f_dz2_dxs0_du1;
  const double d4f_dz2_dxs0_du0 = 0;
  out[475] = d4f_dz2_dxs0_du0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[476] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[477] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t50*xt;
  out[478] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dt1 = 0;
  out[479] = d4f_dz2_dxt_dt1;
  const double d4f_dz2_dxt_dt0 = 0;
  out[480] = d4f_dz2_dxt_dt0;
  const double d4f_dz2_dxt_du1 = 0;
  out[481] = d4f_dz2_dxt_du1;
  const double d4f_dz2_dxt_du0 = 0;
  out[482] = d4f_dz2_dxt_du0;
  const double d4f_dz2_dxt_dxs1 = 0;
  out[483] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[484] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = -_t50;
  out[485] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -0.038950560000000009*_t1*_t43 + 0.038950560000000009*_t15*_t2*_t42*_t8 + 0.077901120000000018*_t15*_t34*_t8 - _t23*_t54;
  out[486] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt1 = -_hc1[16]*_t55 + 0.038950560000000009*_hc1[26]*_t15*_t2*_t8 - _hc1[26]*_t57 + 0.012983520000000002*_hc1[32]*_t1*_t15*_t2*_t8;
  out[487] = d4f_dz3_dt1;
  const double d4f_dz3_dt0 = _hc0[16]*_t55 + _hc0[26]*_t2*_t56 - _hc0[26]*_t57 - _hc0[32]*_t35;
  out[488] = d4f_dz3_dt0;
  const double d4f_dz3_du1 = 0.038950560000000009*_t15*_t2*_t48*_t8 + 0.077901120000000018*_t15*_t36*_t8 - _t35*(-_hc1[33] + (0.5e1 / 0.864e3)*_t52) - _t48*_t57;
  out[489] = d4f_dz3_du1;
  const double d4f_dz3_du0 = 0.038950560000000009*_t15*_t2*_t49*_t8 + 0.077901120000000018*_t15*_t37*_t8 - _t35*(_hc0[33] - _t51) - _t49*_t57;
  out[490] = d4f_dz3_du0;
  const double d4f_dz3_dxs1 = 0;
  out[491] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[492] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[493] = d4f_dz3_dxt;
  const double d4f_dz4 = -0.051934080000000007*_t1*_t19*_t53 + 0.051934080000000007*_t15*_t2*_t53*_t8 + 0.15580224000000004*_t15*_t42*_t8 - _t35*(_hc0[34] + _hc1[34] + (0.5e1 / 0.1296e4)*u1/(_t12 * _t12 * POW_1_3(_t12)) + (0.5e1 / 0.1296e4)*u0/(_t10 * _t10 * POW_1_3(_t10)));
  out[494] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t44*_t60 + _t44*_t64;
  out[495] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = _t1*_t67 + _t1*_t70;
  out[496] = d2f_drs_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt12 = 0;
  out[497] = d3f_drs_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt13 = 0;
  out[498] = d4f_drs_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt0 = _t66*_t71 + _t69*_t71;
  out[499] = d2f_drs_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt0_dt1 = 0;
  out[500] = d3f_drs_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt0_dt12 = 0;
  out[501] = d4f_drs_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt02 = 0;
  out[502] = d3f_drs_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt02_dt1 = 0;
  out[503] = d4f_drs_dt02_dt1;
  const double d4f_drs_dt03 = 0;
  out[504] = d4f_drs_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du1 = _t66*_t72 + _t69*_t72;
  out[505] = d2f_drs_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du1_dt1 = 0;
  out[506] = d3f_drs_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du1_dt12 = 0;
  out[507] = d4f_drs_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du1_dt0 = 0;
  out[508] = d3f_drs_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du1_dt0_dt1 = 0;
  out[509] = d4f_drs_du1_dt0_dt1;
  const double d4f_drs_du1_dt02 = 0;
  out[510] = d4f_drs_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du12 = 0;
  out[511] = d3f_drs_du12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du12_dt1 = 0;
  out[512] = d4f_drs_du12_dt1;
  const double d4f_drs_du12_dt0 = 0;
  out[513] = d4f_drs_du12_dt0;
  const double d4f_drs_du13 = 0;
  out[514] = d4f_drs_du13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du0 = _t66*_t73 + _t69*_t73;
  out[515] = d2f_drs_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du0_dt1 = 0;
  out[516] = d3f_drs_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du0_dt12 = 0;
  out[517] = d4f_drs_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du0_dt0 = 0;
  out[518] = d3f_drs_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du0_dt0_dt1 = 0;
  out[519] = d4f_drs_du0_dt0_dt1;
  const double d4f_drs_du0_dt02 = 0;
  out[520] = d4f_drs_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du0_du1 = 0;
  out[521] = d3f_drs_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du0_du1_dt1 = 0;
  out[522] = d4f_drs_du0_du1_dt1;
  const double d4f_drs_du0_du1_dt0 = 0;
  out[523] = d4f_drs_du0_du1_dt0;
  const double d4f_drs_du0_du12 = 0;
  out[524] = d4f_drs_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du02 = 0;
  out[525] = d3f_drs_du02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du02_dt1 = 0;
  out[526] = d4f_drs_du02_dt1;
  const double d4f_drs_du02_dt0 = 0;
  out[527] = d4f_drs_du02_dt0;
  const double d4f_drs_du02_du1 = 0;
  out[528] = d4f_drs_du02_du1;
  const double d4f_drs_du03 = 0;
  out[529] = d4f_drs_du03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[530] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dt1 = 0;
  out[531] = d3f_drs_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dt12 = 0;
  out[532] = d4f_drs_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dt0 = 0;
  out[533] = d3f_drs_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dt0_dt1 = 0;
  out[534] = d4f_drs_dxs1_dt0_dt1;
  const double d4f_drs_dxs1_dt02 = 0;
  out[535] = d4f_drs_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_du1 = 0;
  out[536] = d3f_drs_dxs1_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_du1_dt1 = 0;
  out[537] = d4f_drs_dxs1_du1_dt1;
  const double d4f_drs_dxs1_du1_dt0 = 0;
  out[538] = d4f_drs_dxs1_du1_dt0;
  const double d4f_drs_dxs1_du12 = 0;
  out[539] = d4f_drs_dxs1_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_du0 = 0;
  out[540] = d3f_drs_dxs1_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_du0_dt1 = 0;
  out[541] = d4f_drs_dxs1_du0_dt1;
  const double d4f_drs_dxs1_du0_dt0 = 0;
  out[542] = d4f_drs_dxs1_du0_dt0;
  const double d4f_drs_dxs1_du0_du1 = 0;
  out[543] = d4f_drs_dxs1_du0_du1;
  const double d4f_drs_dxs1_du02 = 0;
  out[544] = d4f_drs_dxs1_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[545] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dt1 = 0;
  out[546] = d4f_drs_dxs12_dt1;
  const double d4f_drs_dxs12_dt0 = 0;
  out[547] = d4f_drs_dxs12_dt0;
  const double d4f_drs_dxs12_du1 = 0;
  out[548] = d4f_drs_dxs12_du1;
  const double d4f_drs_dxs12_du0 = 0;
  out[549] = d4f_drs_dxs12_du0;
  const double d4f_drs_dxs13 = 0;
  out[550] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[551] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dt1 = 0;
  out[552] = d3f_drs_dxs0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dt12 = 0;
  out[553] = d4f_drs_dxs0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dt0 = 0;
  out[554] = d3f_drs_dxs0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dt0_dt1 = 0;
  out[555] = d4f_drs_dxs0_dt0_dt1;
  const double d4f_drs_dxs0_dt02 = 0;
  out[556] = d4f_drs_dxs0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_du1 = 0;
  out[557] = d3f_drs_dxs0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_du1_dt1 = 0;
  out[558] = d4f_drs_dxs0_du1_dt1;
  const double d4f_drs_dxs0_du1_dt0 = 0;
  out[559] = d4f_drs_dxs0_du1_dt0;
  const double d4f_drs_dxs0_du12 = 0;
  out[560] = d4f_drs_dxs0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_du0 = 0;
  out[561] = d3f_drs_dxs0_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_du0_dt1 = 0;
  out[562] = d4f_drs_dxs0_du0_dt1;
  const double d4f_drs_dxs0_du0_dt0 = 0;
  out[563] = d4f_drs_dxs0_du0_dt0;
  const double d4f_drs_dxs0_du0_du1 = 0;
  out[564] = d4f_drs_dxs0_du0_du1;
  const double d4f_drs_dxs0_du02 = 0;
  out[565] = d4f_drs_dxs0_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[566] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dt1 = 0;
  out[567] = d4f_drs_dxs0_dxs1_dt1;
  const double d4f_drs_dxs0_dxs1_dt0 = 0;
  out[568] = d4f_drs_dxs0_dxs1_dt0;
  const double d4f_drs_dxs0_dxs1_du1 = 0;
  out[569] = d4f_drs_dxs0_dxs1_du1;
  const double d4f_drs_dxs0_dxs1_du0 = 0;
  out[570] = d4f_drs_dxs0_dxs1_du0;
  const double d4f_drs_dxs0_dxs12 = 0;
  out[571] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[572] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dt1 = 0;
  out[573] = d4f_drs_dxs02_dt1;
  const double d4f_drs_dxs02_dt0 = 0;
  out[574] = d4f_drs_dxs02_dt0;
  const double d4f_drs_dxs02_du1 = 0;
  out[575] = d4f_drs_dxs02_du1;
  const double d4f_drs_dxs02_du0 = 0;
  out[576] = d4f_drs_dxs02_du0;
  const double d4f_drs_dxs02_dxs1 = 0;
  out[577] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[578] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t75*xt - _t77*xt;
  out[579] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dt1 = 0;
  out[580] = d3f_drs_dxt_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dt12 = 0;
  out[581] = d4f_drs_dxt_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dt0 = 0;
  out[582] = d3f_drs_dxt_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dt0_dt1 = 0;
  out[583] = d4f_drs_dxt_dt0_dt1;
  const double d4f_drs_dxt_dt02 = 0;
  out[584] = d4f_drs_dxt_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_du1 = 0;
  out[585] = d3f_drs_dxt_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_du1_dt1 = 0;
  out[586] = d4f_drs_dxt_du1_dt1;
  const double d4f_drs_dxt_du1_dt0 = 0;
  out[587] = d4f_drs_dxt_du1_dt0;
  const double d4f_drs_dxt_du12 = 0;
  out[588] = d4f_drs_dxt_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_du0 = 0;
  out[589] = d3f_drs_dxt_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_du0_dt1 = 0;
  out[590] = d4f_drs_dxt_du0_dt1;
  const double d4f_drs_dxt_du0_dt0 = 0;
  out[591] = d4f_drs_dxt_du0_dt0;
  const double d4f_drs_dxt_du0_du1 = 0;
  out[592] = d4f_drs_dxt_du0_du1;
  const double d4f_drs_dxt_du02 = 0;
  out[593] = d4f_drs_dxt_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[594] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dt1 = 0;
  out[595] = d4f_drs_dxt_dxs1_dt1;
  const double d4f_drs_dxt_dxs1_dt0 = 0;
  out[596] = d4f_drs_dxt_dxs1_dt0;
  const double d4f_drs_dxt_dxs1_du1 = 0;
  out[597] = d4f_drs_dxt_dxs1_du1;
  const double d4f_drs_dxt_dxs1_du0 = 0;
  out[598] = d4f_drs_dxt_dxs1_du0;
  const double d4f_drs_dxt_dxs12 = 0;
  out[599] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[600] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dt1 = 0;
  out[601] = d4f_drs_dxt_dxs0_dt1;
  const double d4f_drs_dxt_dxs0_dt0 = 0;
  out[602] = d4f_drs_dxt_dxs0_dt0;
  const double d4f_drs_dxt_dxs0_du1 = 0;
  out[603] = d4f_drs_dxt_dxs0_du1;
  const double d4f_drs_dxt_dxs0_du0 = 0;
  out[604] = d4f_drs_dxt_dxs0_du0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[605] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[606] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t75 - _t77;
  out[607] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dt1 = 0;
  out[608] = d4f_drs_dxt2_dt1;
  const double d4f_drs_dxt2_dt0 = 0;
  out[609] = d4f_drs_dxt2_dt0;
  const double d4f_drs_dxt2_du1 = 0;
  out[610] = d4f_drs_dxt2_du1;
  const double d4f_drs_dxt2_du0 = 0;
  out[611] = d4f_drs_dxt2_du0;
  const double d4f_drs_dxt2_dxs1 = 0;
  out[612] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[613] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = 0;
  out[614] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t1*_t60 + _t1*_t64 - _t2*_t60 - _t2*_t64 + 0.0015104161599999999*_t44*_t78 + 0.0010962418720000002*_t44*_t79;
  out[615] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt1 = 0.0015104161599999999*_hc1[1]*_t1*_t15*_t3*_t4*_t61 + 0.0010962418720000002*_hc1[1]*_t1*_t15*_t3*_t4*_t8 - _t66*_t80 - _t67 - _t69*_t80 - _t70;
  out[616] = d3f_drs_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt12 = 0;
  out[617] = d4f_drs_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt0 = -_t66*_t81 + _t66*_t82 + _t66*_t83 - _t69*_t81 + _t69*_t82 + _t69*_t83;
  out[618] = d3f_drs_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt0_dt1 = 0;
  out[619] = d4f_drs_dz_dt0_dt1;
  const double d4f_drs_dz_dt02 = 0;
  out[620] = d4f_drs_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du1 = -_t66*_t84 + _t66*_t85 + _t66*_t86 - _t69*_t84 + _t69*_t85 + _t69*_t86;
  out[621] = d3f_drs_dz_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_du1_dt1 = 0;
  out[622] = d4f_drs_dz_du1_dt1;
  const double d4f_drs_dz_du1_dt0 = 0;
  out[623] = d4f_drs_dz_du1_dt0;
  const double d4f_drs_dz_du12 = 0;
  out[624] = d4f_drs_dz_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du0 = -_t66*_t87 + _t66*_t88 + _t66*_t89 - _t69*_t87 + _t69*_t88 + _t69*_t89;
  out[625] = d3f_drs_dz_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_du0_dt1 = 0;
  out[626] = d4f_drs_dz_du0_dt1;
  const double d4f_drs_dz_du0_dt0 = 0;
  out[627] = d4f_drs_dz_du0_dt0;
  const double d4f_drs_dz_du0_du1 = 0;
  out[628] = d4f_drs_dz_du0_du1;
  const double d4f_drs_dz_du02 = 0;
  out[629] = d4f_drs_dz_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[630] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dt1 = 0;
  out[631] = d4f_drs_dz_dxs1_dt1;
  const double d4f_drs_dz_dxs1_dt0 = 0;
  out[632] = d4f_drs_dz_dxs1_dt0;
  const double d4f_drs_dz_dxs1_du1 = 0;
  out[633] = d4f_drs_dz_dxs1_du1;
  const double d4f_drs_dz_dxs1_du0 = 0;
  out[634] = d4f_drs_dz_dxs1_du0;
  const double d4f_drs_dz_dxs12 = 0;
  out[635] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[636] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dt1 = 0;
  out[637] = d4f_drs_dz_dxs0_dt1;
  const double d4f_drs_dz_dxs0_dt0 = 0;
  out[638] = d4f_drs_dz_dxs0_dt0;
  const double d4f_drs_dz_dxs0_du1 = 0;
  out[639] = d4f_drs_dz_dxs0_du1;
  const double d4f_drs_dz_dxs0_du0 = 0;
  out[640] = d4f_drs_dz_dxs0_du0;
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[641] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[642] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0.00037760403999999997*_t15*_t2*_t3*_t4*_t61*xt + 0.00027406046800000004*_t15*_t2*_t3*_t4*_t8*xt - _t90*xt - _t91*xt;
  out[643] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dt1 = 0;
  out[644] = d4f_drs_dz_dxt_dt1;
  const double d4f_drs_dz_dxt_dt0 = 0;
  out[645] = d4f_drs_dz_dxt_dt0;
  const double d4f_drs_dz_dxt_du1 = 0;
  out[646] = d4f_drs_dz_dxt_du1;
  const double d4f_drs_dz_dxt_du0 = 0;
  out[647] = d4f_drs_dz_dxt_du0;
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[648] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[649] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = 0.00037760403999999997*_t15*_t2*_t3*_t4*_t61 + 0.00027406046800000004*_t15*_t2*_t3*_t4*_t8 - _t90 - _t91;
  out[650] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t42*_t96 + 0.0010962418720000002*_t45*_t5 - 0.0021924837440000003*_t59 - 0.011442546666666666*_t63 - _t92*_t93 + _t92*_t95 - _t93*_t94 + _t94*_t95;
  out[651] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt1 = -_hc1[1]*_t92 - _hc1[1]*_t94 + 0.0030208323199999998*_hc1[16]*_t15*_t2*_t3*_t4*_t61 + 0.0021924837440000003*_hc1[16]*_t15*_t2*_t3*_t4*_t8 + 0.0015104161599999999*_hc1[26]*_t1*_t15*_t2*_t3*_t4*_t61 + 0.0010962418720000002*_hc1[26]*_t1*_t15*_t2*_t3*_t4*_t8 - _t92*_t97 - _t94*_t97;
  out[652] = d4f_drs_dz2_dt1;
  const double d4f_drs_dz2_dt0 = -_hc0[1]*_t92 - _hc0[1]*_t94 + 0.0030208323199999998*_hc0[16]*_t1*_t15*_t3*_t4*_t61 + 0.0021924837440000003*_hc0[16]*_t1*_t15*_t3*_t4*_t8 + 0.0015104161599999999*_hc0[26]*_t1*_t15*_t2*_t3*_t4*_t61 + 0.0010962418720000002*_hc0[26]*_t1*_t15*_t2*_t3*_t4*_t8 - _t92*_t98 - _t94*_t98;
  out[653] = d4f_drs_dz2_dt0;
  const double d4f_drs_dz2_du1 = _t100*_t92 + _t100*_t94 + _t101*_t48 - _t25*_t92 - _t25*_t94 + _t48*_t96 - _t92*_t99 - _t94*_t99;
  out[654] = d4f_drs_dz2_du1;
  const double d4f_drs_dz2_du0 = _t101*_t49 - _t102*_t92 - _t102*_t94 + _t103*_t92 + _t103*_t94 - _t27*_t92 - _t27*_t94 + _t49*_t96;
  out[655] = d4f_drs_dz2_du0;
  const double d4f_drs_dz2_dxs1 = 0;
  out[656] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[657] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0.00075520807999999995*_t65*xt + 0.00054812093600000009*_t68*xt;
  out[658] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t1*_t104 + _t1*_t105 - _t104*_t2 - _t105*_t2 + _t106*_t66 + _t106*_t69 - 0.0090624969599999994*_t78 - 0.0065774512320000006*_t79;
  out[659] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t111*_t44 - _t112*_t44 - _t115*_t44;
  out[660] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt1 = -_t1*_t118 - _t1*_t122 - _t1*_t124;
  out[661] = d3f_drs2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt12 = 0;
  out[662] = d4f_drs2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt0 = -_t117*_t71 - _t121*_t126 - _t123*_t126;
  out[663] = d3f_drs2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt0_dt1 = 0;
  out[664] = d4f_drs2_dt0_dt1;
  const double d4f_drs2_dt02 = 0;
  out[665] = d4f_drs2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du1 = -_t117*_t72 - _t121*_t127 - _t123*_t127;
  out[666] = d3f_drs2_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du1_dt1 = 0;
  out[667] = d4f_drs2_du1_dt1;
  const double d4f_drs2_du1_dt0 = 0;
  out[668] = d4f_drs2_du1_dt0;
  const double d4f_drs2_du12 = 0;
  out[669] = d4f_drs2_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du0 = -_t117*_t73 - _t121*_t128 - _t123*_t128;
  out[670] = d3f_drs2_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du0_dt1 = 0;
  out[671] = d4f_drs2_du0_dt1;
  const double d4f_drs2_du0_dt0 = 0;
  out[672] = d4f_drs2_du0_dt0;
  const double d4f_drs2_du0_du1 = 0;
  out[673] = d4f_drs2_du0_du1;
  const double d4f_drs2_du02 = 0;
  out[674] = d4f_drs2_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[675] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dt1 = 0;
  out[676] = d4f_drs2_dxs1_dt1;
  const double d4f_drs2_dxs1_dt0 = 0;
  out[677] = d4f_drs2_dxs1_dt0;
  const double d4f_drs2_dxs1_du1 = 0;
  out[678] = d4f_drs2_dxs1_du1;
  const double d4f_drs2_dxs1_du0 = 0;
  out[679] = d4f_drs2_dxs1_du0;
  const double d4f_drs2_dxs12 = 0;
  out[680] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[681] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dt1 = 0;
  out[682] = d4f_drs2_dxs0_dt1;
  const double d4f_drs2_dxs0_dt0 = 0;
  out[683] = d4f_drs2_dxs0_dt0;
  const double d4f_drs2_dxs0_du1 = 0;
  out[684] = d4f_drs2_dxs0_du1;
  const double d4f_drs2_dxs0_du0 = 0;
  out[685] = d4f_drs2_dxs0_du0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[686] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[687] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t130*xt + _t132*xt + _t134*xt;
  out[688] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dt1 = 0;
  out[689] = d4f_drs2_dxt_dt1;
  const double d4f_drs2_dxt_dt0 = 0;
  out[690] = d4f_drs2_dxt_dt0;
  const double d4f_drs2_dxt_du1 = 0;
  out[691] = d4f_drs2_dxt_du1;
  const double d4f_drs2_dxt_du0 = 0;
  out[692] = d4f_drs2_dxt_du0;
  const double d4f_drs2_dxt_dxs1 = 0;
  out[693] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[694] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _t130 + _t132 + _t134;
  out[695] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t1*_t111 - _t1*_t112 - _t1*_t115 + 0.0079868975733333319*_t107*_t108*_t113*_t17*_t2 + 0.0015303536533119999*_t107*_t108*_t14*_t15*_t2*_t61 + 0.00055535613235520006*_t107*_t108*_t14*_t15*_t2*_t8 - _t121*_t136 - _t123*_t136 - _t135*_t34;
  out[696] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt1 = -_t117*_t137 + _t117*_t80 + _t118 - _t121*_t138 + _t121*_t139 + _t122 - _t123*_t138 + _t123*_t139 + _t124;
  out[697] = d4f_drs2_dz_dt1;
  const double d4f_drs2_dz_dt0 = 0.0021085409593599998*_hc0[1]*_t107*_t108*_t113*_t15*_t2 + 0.0015303536533119999*_hc0[1]*_t107*_t108*_t15*_t2*_t61 + 0.00055535613235520006*_hc0[1]*_t107*_t108*_t15*_t2*_t8 - _t117*_t82 - _t117*_t83 - _t121*_t140 - _t121*_t141 - _t123*_t140 - _t123*_t141;
  out[698] = d4f_drs2_dz_dt0;
  const double d4f_drs2_dz_du1 = 0.0021085409593599998*_t107*_t108*_t113*_t15*_t2*_t25 + 0.0015303536533119999*_t107*_t108*_t15*_t2*_t25*_t61 + 0.00055535613235520006*_t107*_t108*_t15*_t2*_t25*_t8 - _t117*_t85 - _t117*_t86 - _t121*_t142 - _t121*_t143 - _t123*_t142 - _t123*_t143;
  out[699] = d4f_drs2_dz_du1;
  const double d4f_drs2_dz_du0 = 0.0021085409593599998*_t107*_t108*_t113*_t15*_t2*_t27 + 0.0015303536533119999*_t107*_t108*_t15*_t2*_t27*_t61 + 0.00055535613235520006*_t107*_t108*_t15*_t2*_t27*_t8 - _t117*_t88 - _t117*_t89 - _t121*_t144 - _t121*_t145 - _t123*_t144 - _t123*_t145;
  out[700] = d4f_drs2_dz_du0;
  const double d4f_drs2_dz_dxs1 = 0;
  out[701] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[702] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = -_t129*_t146 + _t129*_t148 - _t131*_t147 + _t131*_t149 - _t133*_t147 + _t133*_t149;
  out[703] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 0.0042170819187199995*_t107*_t108*_t113*_t15*_t2*_t34 + 0.015973795146666664*_t107*_t108*_t113*_t17 + 0.0030607073066239998*_t107*_t108*_t14*_t15*_t61 + 0.0011107122647104001*_t107*_t108*_t14*_t15*_t8 + 0.0030607073066239998*_t107*_t108*_t15*_t2*_t34*_t61 + 0.0011107122647104001*_t107*_t108*_t15*_t2*_t34*_t8 - 0.00055535613235520006*_t109*_t45 - 0.0042170819187199995*_t116*_t95 - 0.0030607073066239998*_t120*_t150 - _t121*_t125*_t42 - _t135*_t42 - 0.0011107122647104001*_t150*_t19;
  out[704] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t154*_t2 + _t156*_t2 + _t158*_t2 + _t162*_t2;
  out[705] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt1 = _t163*_t164 + _t163*_t165 + _t166*_t167 + _t166*_t168;
  out[706] = d4f_drs3_dt1;
  const double d4f_drs3_dt0 = _t164*_t169 + _t165*_t169 + _t167*_t170 + _t168*_t170;
  out[707] = d4f_drs3_dt0;
  const double d4f_drs3_du1 = _t164*_t171 + _t165*_t171 + _t167*_t172 + _t168*_t172;
  out[708] = d4f_drs3_du1;
  const double d4f_drs3_du0 = _t164*_t173 + _t165*_t173 + _t167*_t174 + _t168*_t174;
  out[709] = d4f_drs3_du0;
  const double d4f_drs3_dxs1 = 0;
  out[710] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[711] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = -0.00029072893528794716*_t120*_t176 - 0.00080114013750883189*_t152*_t175 - 0.0011038211922249597*_t160*_t175 - 7.0335854162786084e-5*_t176*_t19;
  out[712] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t113*_t153*_t177 + _t154 - _t155*_t177 + _t156 - _t157*_t177 + _t158 - _t159*_t161*_t177 + _t162 + _t164*_t178 + _t165*_t178 + _t167*_t179 + _t168*_t179;
  out[713] = d4f_drs3_dz;
  const double d4f_drs4 = -0.0001309184698816658*_t110*_t180 - 0.00054114345821596561*_t113*_t181 - 0.0014911888426164389*_t159*_t181 - 0.0077824968906365834*_t17*_t180/pow(_t7, 0.5e1) - 2.3754762479244954e-5*_t180*_t58;
  out[714] = d4f_drs4;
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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.8e1)*la;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));

  const double zk = -0.049180000000000001*(0.26400000000000001*(_t2*_t3 - 0.1e1 / 0.8e1*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.4e1)*M_CBRT2*(-_t2*_t3*_t4 + _t2*_t4*ta))*exp(-0.25329999999999997*_t1) + 0.1e1)/(0.34899999999999998*_t1 + 0.1e1);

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

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.8e1)*la;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = (0.1e1 / 0.4e1)*M_CBRT2;
  const double _t6 = -0.1e1 / 0.8e1*_t1*gaa + _t2*_t3 + _t5*(-_t2*_t3*_t4 + _t2*_t4*ta);
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = exp(-0.25329999999999997*_t7);
  const double _t9 = 0.26400000000000001*_t8;
  const double _t10 = _t6*_t9 + 0.1e1;
  const double _t11 = 0.34899999999999998*_t7 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.049180000000000001*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = (0.5e1 / 0.24e2)*_t1*la;
  const double _t16 = _t12*_t8;
  const double _t17 = _t16/(POW_1_3(na) * POW_1_3(na));

  const double zk = -_t14;
  const double dF_dna = -0.005721273333333333*_t10*_t7/(_t11 * _t11) - _t13*na*(0.022290399999999998*_t6*_t8/(na * POW_1_3(na)) + _t9*(-_t15 + _t5*(-0.5e1 / 0.3e1*_t1*_t4*ta + _t15*_t4) + (0.1e1 / 0.3e1)*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na)))) - _t14;
  const double dF_dgaa = 0.0016229400000000002*_t16*_t2;
  const double dF_dla = -0.00081147000000000012*_t17;
  const double dF_dta = -0.0064917600000000009*_t17;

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.8e1)*la;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = (0.1e1 / 0.4e1)*M_CBRT2;
  const double _t6 = -0.1e1 / 0.8e1*_t1*gaa + _t2*_t3 + _t5*(-_t2*_t3*_t4 + _t2*_t4*ta);
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = exp(-0.25329999999999997*_t7);
  const double _t9 = 0.26400000000000001*_t8;
  const double _t10 = _t6*_t9 + 0.1e1;
  const double _t11 = 0.34899999999999998*_t7 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.049180000000000001*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = (0.1e1 / (_t11 * _t11));
  const double _t16 = _t15*_t7;
  const double _t17 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.5e1 / 0.24e2)*_t1*la;
  const double _t19 = (0.1e1 / 0.3e1)*_t17*gaa - _t18 + _t5*(-0.5e1 / 0.3e1*_t1*_t4*ta + _t18*_t4);
  const double _t20 = (0.1e1 / (na * POW_1_3(na)));
  const double _t21 = _t20*_t8;
  const double _t22 = _t19*_t9 + 0.022290399999999998*_t21*_t6;
  const double _t23 = _t13*na;
  const double _t24 = _t12*_t8;
  const double _t25 = _t2*_t24;
  const double _t26 = _t24/(POW_1_3(na) * POW_1_3(na));
  const double _t27 = (0.5e1 / 0.9e1)*_t17*la;
  const double _t28 = _t1*_t8;
  const double _t29 = _t8/(na * na * na);
  const double _t30 = _t15*_t8/(na * na);

  const double zk = -_t14;
  const double dF_dna = -0.005721273333333333*_t10*_t16 - _t14 - _t22*_t23;
  const double dF_dgaa = 0.0016229400000000002*_t25;
  const double dF_dla = -0.00081147000000000012*_t26;
  const double dF_dta = -0.0064917600000000009*_t26;
  const double d2F_dna2 = -0.0038141822222222221*_t10*_t15*_t20 - 0.0013311495955555552*_t10*_t2/(_t11 * _t11 * _t11) - 0.098360000000000003*_t12*_t22 - 0.011442546666666666*_t16*_t22 - _t23*(0.044580799999999997*_t19*_t21 + 0.0018820527733333329*_t28*_t6 - 0.02972053333333333*_t6*_t8/(na * na * POW_1_3(na)) + _t9*(_t27 + _t5*((0.40e2 / 0.9e1)*_t17*_t4*ta - _t27*_t4) - 0.11e2 / 0.9e1*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double d2F_dna_dgaa = 0.0016229400000000002*_t12*_t28 + 0.00018880201999999999*_t15*_t29 - _t23*(0.087999999999999995*_t17*_t8 - 0.0027862999999999998*_t8/(na * na * na * na));
  const double d2F_dna_dla = -_t23*(-0.027500000000000004*_t28 + 0.0013931499999999999*_t29) - 0.00081147000000000012*_t25 - 9.4401009999999994e-5*_t30;
  const double d2F_dna_dta = -_t23*(-0.22000000000000003*_t28 + 0.011145199999999999*_t29) - 0.0064917600000000009*_t25 - 0.00075520807999999995*_t30;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.8e1)*la;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = (0.1e1 / 0.4e1)*M_CBRT2;
  const double _t6 = -0.1e1 / 0.8e1*_t1*gaa + _t2*_t3 + _t5*(-_t2*_t3*_t4 + _t2*_t4*ta);
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = exp(-0.25329999999999997*_t7);
  const double _t9 = 0.26400000000000001*_t8;
  const double _t10 = _t6*_t9 + 0.1e1;
  const double _t11 = 0.34899999999999998*_t7 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.049180000000000001*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = (0.1e1 / (_t11 * _t11));
  const double _t16 = _t15*_t7;
  const double _t17 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.5e1 / 0.24e2)*_t1*la;
  const double _t19 = _t4*ta;
  const double _t20 = (0.1e1 / 0.3e1)*_t17*gaa - _t18 + _t5*(-0.5e1 / 0.3e1*_t1*_t19 + _t18*_t4);
  const double _t21 = (0.1e1 / (na * POW_1_3(na)));
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t9 + 0.022290399999999998*_t22*_t6;
  const double _t24 = _t13*na;
  const double _t25 = _t12*_t8;
  const double _t26 = _t2*_t25;
  const double _t27 = _t25/(POW_1_3(na) * POW_1_3(na));
  const double _t28 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t29 = 0.098360000000000003*_t12;
  const double _t30 = 0.011442546666666666*_t23;
  const double _t31 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.5e1 / 0.9e1)*_t17*la;
  const double _t33 = -0.11e2 / 0.9e1*_t31*gaa + _t32 + _t5*((0.40e2 / 0.9e1)*_t17*_t4*ta - _t32*_t4);
  const double _t34 = _t1*_t8;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t36 = _t6*_t8;
  const double _t37 = 0.044580799999999997*_t20*_t22 + _t33*_t9 + 0.0018820527733333329*_t34*_t6 - 0.02972053333333333*_t35*_t36;
  const double _t38 = (0.1e1 / (na * na * na));
  const double _t39 = _t38*_t8;
  const double _t40 = _t15*_t39;
  const double _t41 = (0.1e1 / (na * na * na * na));
  const double _t42 = _t41*_t8;
  const double _t43 = 0.087999999999999995*_t17*_t8 - 0.0027862999999999998*_t42;
  const double _t44 = _t15*_t8/(na * na);
  const double _t45 = -0.027500000000000004*_t34 + 0.0013931499999999999*_t39;
  const double _t46 = -0.22000000000000003*_t34 + 0.011145199999999999*_t39;
  const double _t47 = (0.55e2 / 0.27e2)*_t31*la;
  const double _t48 = _t17*_t8;
  const double _t49 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t50 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t51 = 0.011442546666666666*_t16;
  const double _t52 = _t28*_t49*_t8;
  const double _t53 = _t50*_t8;

  const double zk = -_t14;
  const double dF_dna = -0.005721273333333333*_t10*_t16 - _t14 - _t23*_t24;
  const double dF_dgaa = 0.0016229400000000002*_t26;
  const double dF_dla = -0.00081147000000000012*_t27;
  const double dF_dta = -0.0064917600000000009*_t27;
  const double d2F_dna2 = -0.0038141822222222221*_t10*_t15*_t21 - 0.0013311495955555552*_t10*_t2*_t28 - _t16*_t30 - _t23*_t29 - _t24*_t37;
  const double d2F_dna_dgaa = 0.0016229400000000002*_t12*_t34 - _t24*_t43 + 0.00018880201999999999*_t40;
  const double d2F_dna_dla = -_t24*_t45 - 0.00081147000000000012*_t26 - 9.4401009999999994e-5*_t44;
  const double d2F_dna_dta = -_t24*_t46 - 0.0064917600000000009*_t26 - 0.00075520807999999995*_t44;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;
  const double d3F_dna3 = 0.0013311495955555554*_t1*_t10*_t28 + 0.0050855762962962962*_t10*_t15*_t35 - 0.00046457120884888875*_t10*_t38/(_t11 * _t11 * _t11 * _t11) - 0.14754*_t12*_t37 - _t15*_t21*_t30 - 0.01716382*_t16*_t37 - 0.003993448786666666*_t2*_t23*_t28 - _t24*(0.0056461583199999988*_t20*_t34 - 0.089161599999999994*_t20*_t35*_t8 + 0.066871199999999992*_t22*_t33 + 0.069347911111111105*_t36*_t49 + 0.0001589079891617777*_t42*_t6 - 0.0075282110933333306*_t48*_t6 + _t9*(-_t47 + _t5*(-0.440e3 / 0.27e2*_t19*_t31 + _t4*_t47) + (0.154e3 / 0.27e2)*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double d3F_dna2_dgaa = 0.00012586801333333333*_t15*_t41*_t8 - _t24*(-0.32266666666666671*_t31*_t8 + 0.018575333333333333*_t8/pow(na, 0.5e1) - 0.00023525659666666661*_t8/(na * na * na * na * na * POW_1_3(na))) + 4.3927936653333326e-5*_t28*_t50*_t8 - _t29*_t43 - _t43*_t51;
  const double d3F_dna2_dla = -_t24*(-0.0065013666666666661*_t42 + 0.073333333333333334*_t48 + 0.0001176282983333333*_t53) - _t29*_t45 - 6.2934006666666667e-5*_t40 - _t45*_t51 - 2.1963968326666663e-5*_t52;
  const double d3F_dna2_dta = -_t24*(-0.052010933333333328*_t42 + 0.58666666666666667*_t48 + 0.00094102638666666643*_t53) - _t29*_t46 - 0.00050347205333333334*_t40 - _t46*_t51 - 0.0001757117466133333*_t52;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = 0;
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = 0;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.8e1)*la;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = (0.1e1 / 0.4e1)*M_CBRT2;
  const double _t6 = -0.1e1 / 0.8e1*_t1*gaa + _t2*_t3 + _t5*(-_t2*_t3*_t4 + _t2*_t4*ta);
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = exp(-0.25329999999999997*_t7);
  const double _t9 = 0.26400000000000001*_t8;
  const double _t10 = _t6*_t9 + 0.1e1;
  const double _t11 = 0.34899999999999998*_t7 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.049180000000000001*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = (0.1e1 / (_t11 * _t11));
  const double _t16 = _t15*_t7;
  const double _t17 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.5e1 / 0.24e2)*_t1*la;
  const double _t19 = _t4*ta;
  const double _t20 = (0.1e1 / 0.3e1)*_t17*gaa - _t18 + _t5*(-0.5e1 / 0.3e1*_t1*_t19 + _t18*_t4);
  const double _t21 = (0.1e1 / (na * POW_1_3(na)));
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t9 + 0.022290399999999998*_t22*_t6;
  const double _t24 = _t13*na;
  const double _t25 = _t12*_t8;
  const double _t26 = _t2*_t25;
  const double _t27 = _t25/(POW_1_3(na) * POW_1_3(na));
  const double _t28 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t29 = _t10*_t28;
  const double _t30 = _t10*_t15;
  const double _t31 = 0.098360000000000003*_t12;
  const double _t32 = 0.011442546666666666*_t23;
  const double _t33 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.5e1 / 0.9e1)*_t17*la;
  const double _t35 = -0.11e2 / 0.9e1*_t33*gaa + _t34 + _t5*((0.40e2 / 0.9e1)*_t17*_t4*ta - _t34*_t4);
  const double _t36 = _t1*_t8;
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t38 = _t6*_t8;
  const double _t39 = 0.044580799999999997*_t20*_t22 + _t35*_t9 + 0.0018820527733333329*_t36*_t6 - 0.02972053333333333*_t37*_t38;
  const double _t40 = (0.1e1 / (na * na * na));
  const double _t41 = _t40*_t8;
  const double _t42 = _t15*_t41;
  const double _t43 = (0.1e1 / (na * na * na * na));
  const double _t44 = _t43*_t8;
  const double _t45 = 0.087999999999999995*_t17*_t8 - 0.0027862999999999998*_t44;
  const double _t46 = _t15*_t8/(na * na);
  const double _t47 = -0.027500000000000004*_t36 + 0.0013931499999999999*_t41;
  const double _t48 = -0.22000000000000003*_t36 + 0.011145199999999999*_t41;
  const double _t49 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t50 = 0.003993448786666666*_t2;
  const double _t51 = _t15*_t21;
  const double _t52 = 0.14754*_t12;
  const double _t53 = 0.01716382*_t16;
  const double _t54 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (0.55e2 / 0.27e2)*_t33*la;
  const double _t56 = _t5*(-0.440e3 / 0.27e2*_t19*_t33 + _t4*_t55) + (0.154e3 / 0.27e2)*_t54*gaa - _t55;
  const double _t57 = _t17*_t8;
  const double _t58 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t59 = _t20*_t8;
  const double _t60 = 0.0056461583199999988*_t20*_t36 + 0.066871199999999992*_t22*_t35 - 0.089161599999999994*_t37*_t59 + 0.069347911111111105*_t38*_t58 + 0.0001589079891617777*_t44*_t6 + _t56*_t9 - 0.0075282110933333306*_t57*_t6;
  const double _t61 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t62 = 0.011442546666666666*_t16;
  const double _t63 = _t8/(na * na * na * na * na * POW_1_3(na));
  const double _t64 = pow(na, -0.5e1);
  const double _t65 = _t33*_t8;
  const double _t66 = -0.00023525659666666661*_t63 + 0.018575333333333333*_t64*_t8 - 0.32266666666666671*_t65;
  const double _t67 = _t28*_t58*_t8;
  const double _t68 = _t61*_t8;
  const double _t69 = -0.0065013666666666661*_t44 + 0.073333333333333334*_t57 + 0.0001176282983333333*_t68;
  const double _t70 = -0.052010933333333328*_t44 + 0.58666666666666667*_t57 + 0.00094102638666666643*_t68;
  const double _t71 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t72 = (0.770e3 / 0.81e2)*_t54*la;
  const double _t73 = _t64*_t8;
  const double _t74 = _t28*_t50;
  const double _t75 = 0.011442546666666666*_t51;
  const double _t76 = _t49*_t65;
  const double _t77 = _t54*_t8;

  const double zk = -_t14;
  const double dF_dna = -0.005721273333333333*_t10*_t16 - _t14 - _t23*_t24;
  const double dF_dgaa = 0.0016229400000000002*_t26;
  const double dF_dla = -0.00081147000000000012*_t27;
  const double dF_dta = -0.0064917600000000009*_t27;
  const double d2F_dna2 = -_t16*_t32 - 0.0013311495955555552*_t2*_t29 - 0.0038141822222222221*_t21*_t30 - _t23*_t31 - _t24*_t39;
  const double d2F_dna_dgaa = 0.0016229400000000002*_t12*_t36 - _t24*_t45 + 0.00018880201999999999*_t42;
  const double d2F_dna_dla = -_t24*_t47 - 0.00081147000000000012*_t26 - 9.4401009999999994e-5*_t46;
  const double d2F_dna_dta = -_t24*_t48 - 0.0064917600000000009*_t26 - 0.00075520807999999995*_t46;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;
  const double d3F_dna3 = 0.0013311495955555554*_t1*_t10*_t28 + 0.0050855762962962962*_t10*_t15*_t37 - 0.00046457120884888875*_t10*_t40*_t49 - _t23*_t28*_t50 - _t24*_t60 - _t32*_t51 - _t39*_t52 - _t39*_t53;
  const double d3F_dna2_dgaa = 0.00012586801333333333*_t15*_t43*_t8 - _t24*_t66 + 4.3927936653333326e-5*_t28*_t61*_t8 - _t31*_t45 - _t45*_t62;
  const double d3F_dna2_dla = -_t24*_t69 - _t31*_t47 - 6.2934006666666667e-5*_t42 - _t47*_t62 - 2.1963968326666663e-5*_t67;
  const double d3F_dna2_dta = -_t24*_t70 - _t31*_t48 - 0.00050347205333333334*_t42 - _t48*_t62 - 0.0001757117466133333*_t67;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = 0;
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = 0;
  const double d4F_dna4 = 0.0053245983822222216*_t1*_t23*_t28 + 0.0018582848353955552*_t10*_t43*_t49 - 0.00021618046918434953*_t10*_t61/pow(_t11, 0.5e1) - 0.19672000000000001*_t12*_t60 + 0.020342305185185185*_t15*_t23*_t37 - 0.022885093333333332*_t16*_t60 - 0.0023664881698765424*_t17*_t29 - 0.0079868975733333319*_t2*_t28*_t39 - 0.001858284835395555*_t23*_t40*_t49 - _t24*(0.00063563195664711081*_t20*_t44 - 0.030112844373333326*_t20*_t57 + 0.089161599999999994*_t22*_t56 + 0.011292316639999998*_t35*_t36 - 0.17832319999999996*_t35*_t37*_t8 + 0.27739164444444442*_t58*_t59 + 1.3417131218226094e-5*_t6*_t63 + 0.03345871597037036*_t6*_t65 - 0.2311597037037037*_t6*_t68 - 0.0012712639132942216*_t6*_t73 + _t9*(_t5*((0.6160e4 / 0.81e2)*_t4*_t54*ta - _t4*_t72) - 0.2618e4 / 0.81e2*_t71*gaa + _t72)) - 0.011866344691358026*_t30*_t58 - 0.022885093333333328*_t39*_t51;
  const double d4F_dna3_dgaa = -0.00016782401777777777*_t15*_t73 - _t24*(1.5057777777777777*_t54*_t8 - 1.9863498645222213e-5*_t71*_t8 - 0.12012048888888888*_t8/pow(na, 0.6e1) + 0.0028230791599999994*_t8/(na * na * na * na * na * na * POW_1_3(na))) - 4.3927936653333333e-5*_t28*_t63 - _t45*_t74 - _t45*_t75 + 1.5330849892013331e-5*_t49*_t54*_t8 - _t52*_t66 - _t53*_t66;
  const double d4F_dna3_dla = 8.3912008888888885e-5*_t15*_t43*_t8 - _t24*(-0.0010586546849999999*_t63 - 0.2688888888888889*_t65 + 0.032197244444444439*_t73 + 9.9317493226111064e-6*_t77) + 2.1963968326666666e-5*_t28*_t61*_t8 - _t47*_t74 - _t47*_t75 - _t52*_t69 - _t53*_t69 - 7.6654249460066653e-6*_t76;
  const double d4F_dna3_dta = 0.00067129607111111108*_t15*_t43*_t8 - _t24*(-0.0084692374799999991*_t63 - 2.1511111111111112*_t65 + 0.25757795555555552*_t73 + 7.9453994580888851e-5*_t77) + 0.00017571174661333333*_t28*_t61*_t8 - _t48*_t74 - _t48*_t75 - _t52*_t70 - _t53*_t70 - 6.1323399568053322e-5*_t76;
  const double d4F_dna2_dgaa2 = 0;
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dta = 0;
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna_dgaa3 = 0;
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dta = 0;
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dgaa4 = 0;
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dta = 0;
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dla4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dta4 = 0;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = (0.1e1 / 0.2e1)*_t4*(na - nb);
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / 0.8e1)*_t6*la;
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = (0.1e1 / 0.8e1)*_t8*lb;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = 0.4e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;
  const double _t13 = (0.1e1 / 0.8e1)*M_CBRT2;

  const double zk = -0.19672000000000001*na*nb*(0.26400000000000001*(_t13*(_t6*ta - _t7)*my_piecewise3(_t4*(-_t10 + 0.2e1*na) <= 0, _t11, _t12*(na * na * POW_1_3(na) * POW_1_3(na))) + _t13*(_t8*tb - _t9)*my_piecewise3(_t4*(-_t10 + 0.2e1*nb) <= 0, _t11, _t12*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.1e1 / 0.8e1*_t3*(gaa + 0.2e1*gab + gbb) + _t7*((_t5 + 0.1e1 / 0.2e1) * POW_1_3(_t5 + 0.1e1 / 0.2e1) * POW_1_3(_t5 + 0.1e1 / 0.2e1)) + _t9*((0.1e1 / 0.2e1 - _t5) * POW_1_3(0.1e1 / 0.2e1 - _t5) * POW_1_3(0.1e1 / 0.2e1 - _t5)))*exp(-0.25329999999999997*_t2) + 0.1e1)/((_t1 * _t1)*(0.34899999999999998*_t2 + 0.1e1));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = (0.1e1 / (POW_1_3(_t1)));
  const double _t4 = 0.34899999999999998*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = (0.1e1 / 0.2e1)*_t8*_t9;
  const double _t11 = _t10 + 0.1e1 / 0.2e1;
  const double _t12 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t13 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.8e1)*_t14;
  const double _t16 = _t15*la;
  const double _t17 = 0.1e1 / 0.2e1 - _t10;
  const double _t18 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t19 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / 0.8e1)*_t20;
  const double _t22 = _t21*lb;
  const double _t23 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t24 = _t9*(-_t23 + 0.2e1*na) <= 0;
  const double _t25 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t28 = _t26*_t27;
  const double _t29 = 0.4e1*_t6;
  const double _t30 = my_piecewise3(_t24, _t25, _t28*_t29);
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t33 = _t32*(_t14*ta - _t16);
  const double _t34 = _t9*(-_t23 + 0.2e1*nb) <= 0;
  const double _t35 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = _t26*_t35;
  const double _t37 = my_piecewise3(_t34, _t25, _t29*_t36);
  const double _t38 = _t32*(_t20*tb - _t22);
  const double _t39 = _t12*_t16 + _t18*_t22 + _t30*_t33 + _t37*_t38 - 0.1e1 / 0.8e1*_t6*_t7;
  const double _t40 = exp(-0.25329999999999997*_t3);
  const double _t41 = 0.26400000000000001*_t40;
  const double _t42 = _t39*_t41 + 0.1e1;
  const double _t43 = _t42*nb;
  const double _t44 = _t43*na;
  const double _t45 = -0.19672000000000001*_t2*_t44*_t5;
  const double _t46 = _t5*_t9;
  const double _t47 = 0.19672000000000001*_t46;
  const double _t48 = 0.022290399999999998*_t39*_t40/(_t1 * POW_1_3(_t1));
  const double _t49 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t50 = (0.1e1 / 0.3e1)*_t49*_t7;
  const double _t51 = (0.1e1 / (_t27));
  const double _t52 = (0.5e1 / 0.24e2)*_t51*la;
  const double _t53 = (0.5e1 / 0.6e1)*_t9;
  const double _t54 = -_t53;
  const double _t55 = (0.5e1 / 0.6e1)*_t2*_t8;
  const double _t56 = (POW_1_3(_t11) * POW_1_3(_t11))*_t16;
  const double _t57 = _t2*((0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb);
  const double _t58 = (POW_1_3(_t17) * POW_1_3(_t17))*_t22;
  const double _t59 = (0.32e2 / 0.3e1)*_t49;
  const double _t60 = _t36*_t59;
  const double _t61 = _t28*_t59;
  const double _t62 = _t47*na;
  const double _t63 = _t62*nb;
  const double _t64 = _t45 + 0.022885093333333332*_t44/((_t1 * _t1 * POW_1_3(_t1))*(_t4 * _t4));
  const double _t65 = (0.1e1 / (_t35));
  const double _t66 = (0.5e1 / 0.24e2)*_t65*lb;
  const double _t67 = _t40*na*nb;
  const double _t68 = _t49*_t5*_t67;
  const double _t69 = 0.0064917600000000009*_t68;
  const double _t70 = (0.1e1 / 0.64e2)*_t31;
  const double _t71 = 0.051934080000000007*_t46*_t67;
  const double _t72 = 0.0064917600000000009*_t31*_t40*_t46;

  const double zk = _t45;
  const double dF_dna = -_t43*_t47 - _t63*(_t41*(-_t12*_t52 + _t30*_t32*(-0.5e1 / 0.3e1*_t51*ta + _t52) + _t33*my_piecewise3(_t24, 0, (0.32e2 / 0.3e1)*_t13*_t26*_t6 - _t61) + _t38*my_piecewise3(_t34, 0, -_t60) + _t50 + _t56*(-_t54 - _t55) + _t58*(_t54 + _t57)) + _t48) - _t64;
  const double dF_dnb = -_t42*_t62 - _t63*(_t41*(-_t18*_t66 + _t32*_t37*(-0.5e1 / 0.3e1*_t65*tb + _t66) + _t33*my_piecewise3(_t24, 0, -_t61) + _t38*my_piecewise3(_t34, 0, (0.32e2 / 0.3e1)*_t19*_t26*_t6 - _t60) + _t50 + _t56*(-_t53 - _t55) + _t58*(_t53 + _t57)) + _t48) - _t64;
  const double dF_dgaa = _t69;
  const double dF_dgab = 0.012983520000000002*_t68;
  const double dF_dgbb = _t69;
  const double dF_dla = -_t71*(_t12*_t15 - _t14*_t30*_t70);
  const double dF_dlb = -_t71*(_t18*_t21 - _t20*_t37*_t70);
  const double dF_dta = -_t30*_t72*nb/(POW_1_3(na) * POW_1_3(na));
  const double dF_dtb = -_t37*_t72*na/(POW_1_3(nb) * POW_1_3(nb));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = (0.1e1 / (POW_1_3(_t1)));
  const double _t4 = 0.34899999999999998*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = (0.1e1 / 0.2e1)*_t8*_t9;
  const double _t11 = _t10 + 0.1e1 / 0.2e1;
  const double _t12 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t13 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.8e1)*_t14;
  const double _t16 = _t15*la;
  const double _t17 = 0.1e1 / 0.2e1 - _t10;
  const double _t18 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t19 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / 0.8e1)*_t20;
  const double _t22 = _t21*lb;
  const double _t23 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t24 = _t9*(-_t23 + 0.2e1*na) <= 0;
  const double _t25 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t28 = _t26*_t27;
  const double _t29 = 0.4e1*_t6;
  const double _t30 = my_piecewise3(_t24, _t25, _t28*_t29);
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t33 = _t32*(_t14*ta - _t16);
  const double _t34 = _t9*(-_t23 + 0.2e1*nb) <= 0;
  const double _t35 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = _t26*_t35;
  const double _t37 = my_piecewise3(_t34, _t25, _t29*_t36);
  const double _t38 = _t32*(_t20*tb - _t22);
  const double _t39 = _t12*_t16 + _t18*_t22 + _t30*_t33 + _t37*_t38 - 0.1e1 / 0.8e1*_t6*_t7;
  const double _t40 = exp(-0.25329999999999997*_t3);
  const double _t41 = 0.26400000000000001*_t40;
  const double _t42 = _t39*_t41 + 0.1e1;
  const double _t43 = _t42*_t5;
  const double _t44 = 0.19672000000000001*_t43;
  const double _t45 = -_t2*_t44*na*nb;
  const double _t46 = _t44*_t9;
  const double _t47 = _t40/(_t1 * POW_1_3(_t1));
  const double _t48 = 0.022290399999999998*_t47;
  const double _t49 = _t39*_t48;
  const double _t50 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t51 = (0.1e1 / 0.3e1)*_t50*_t7;
  const double _t52 = (0.1e1 / (_t27));
  const double _t53 = (0.5e1 / 0.24e2)*_t52;
  const double _t54 = _t53*la;
  const double _t55 = (0.5e1 / 0.6e1)*_t9;
  const double _t56 = -_t55;
  const double _t57 = _t2*_t8;
  const double _t58 = (0.5e1 / 0.6e1)*_t57;
  const double _t59 = -_t56 - _t58;
  const double _t60 = (POW_1_3(_t11) * POW_1_3(_t11));
  const double _t61 = _t16*_t60;
  const double _t62 = _t2*((0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb);
  const double _t63 = _t56 + _t62;
  const double _t64 = (POW_1_3(_t17) * POW_1_3(_t17));
  const double _t65 = _t22*_t64;
  const double _t66 = (0.32e2 / 0.3e1)*_t50;
  const double _t67 = _t36*_t66;
  const double _t68 = my_piecewise3(_t34, 0, -_t67);
  const double _t69 = -0.5e1 / 0.3e1*_t52*ta + _t54;
  const double _t70 = _t30*_t32;
  const double _t71 = _t28*_t66;
  const double _t72 = my_piecewise3(_t24, 0, (0.32e2 / 0.3e1)*_t13*_t26*_t6 - _t71);
  const double _t73 = -_t12*_t54 + _t33*_t72 + _t38*_t68 + _t51 + _t59*_t61 + _t63*_t65 + _t69*_t70;
  const double _t74 = _t41*_t73 + _t49;
  const double _t75 = _t5*_t9;
  const double _t76 = _t74*_t75;
  const double _t77 = 0.19672000000000001*na;
  const double _t78 = _t76*_t77;
  const double _t79 = _t42*nb;
  const double _t80 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t81 = (0.1e1 / (_t4 * _t4));
  const double _t82 = _t80*_t81;
  const double _t83 = _t79*_t82;
  const double _t84 = 0.022885093333333332*na;
  const double _t85 = _t45 + _t83*_t84;
  const double _t86 = (0.1e1 / (_t35));
  const double _t87 = (0.5e1 / 0.24e2)*_t86;
  const double _t88 = _t87*lb;
  const double _t89 = -_t55 - _t58;
  const double _t90 = _t55 + _t62;
  const double _t91 = my_piecewise3(_t24, 0, -_t71);
  const double _t92 = -0.5e1 / 0.3e1*_t86*tb + _t88;
  const double _t93 = _t32*_t92;
  const double _t94 = my_piecewise3(_t34, 0, (0.32e2 / 0.3e1)*_t19*_t26*_t6 - _t67);
  const double _t95 = -_t18*_t88 + _t33*_t91 + _t37*_t93 + _t38*_t94 + _t51 + _t61*_t89 + _t65*_t90;
  const double _t96 = _t41*_t95 + _t49;
  const double _t97 = _t75*_t96;
  const double _t98 = _t97*nb;
  const double _t99 = _t40*_t5*_t50;
  const double _t100 = 0.0064917600000000009*nb;
  const double _t101 = _t100*_t99*na;
  const double _t102 = _t40*na;
  const double _t103 = _t102*nb;
  const double _t104 = (0.1e1 / 0.64e2)*_t31;
  const double _t105 = _t104*_t14;
  const double _t106 = -_t105*_t30 + _t12*_t15;
  const double _t107 = 0.051934080000000007*_t75;
  const double _t108 = _t106*_t107;
  const double _t109 = _t104*_t20;
  const double _t110 = -_t109*_t37 + _t18*_t21;
  const double _t111 = _t107*_t110;
  const double _t112 = _t40*_t75;
  const double _t113 = (POW_1_3(na) * POW_1_3(na));
  const double _t114 = (0.1e1 / (_t113));
  const double _t115 = _t30*_t31;
  const double _t116 = _t114*_t115;
  const double _t117 = 0.0064917600000000009*na;
  const double _t118 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t119 = (0.1e1 / (_t118));
  const double _t120 = _t31*_t37;
  const double _t121 = _t119*_t120;
  const double _t122 = 0.39344000000000001*nb;
  const double _t123 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t124 = -0.11e2 / 0.9e1*_t123*_t7;
  const double _t125 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t126 = (0.5e1 / 0.9e1)*_t125*la;
  const double _t127 = _t60*la;
  const double _t128 = (0.5e1 / 0.3e1)*_t2;
  const double _t129 = -_t128;
  const double _t130 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t131 = _t130*_t8;
  const double _t132 = (0.5e1 / 0.3e1)*_t131;
  const double _t133 = _t130*(-0.5e1 / 0.3e1*na + (0.5e1 / 0.3e1)*nb);
  const double _t134 = (0.352e3 / 0.9e1)*_t123;
  const double _t135 = _t134*_t36;
  const double _t136 = (0.1e1 / 0.3e1)*_t9;
  const double _t137 = -_t136;
  const double _t138 = (0.1e1 / 0.3e1)*_t57;
  const double _t139 = _t16/POW_1_3(_t11);
  const double _t140 = _t139*_t59;
  const double _t141 = _t2*((0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb);
  const double _t142 = _t22/POW_1_3(_t17);
  const double _t143 = _t142*_t63;
  const double _t144 = (0.1e1 / 0.4e1)*_t31;
  const double _t145 = (0.160e3 / 0.9e1)*_t26*_t6;
  const double _t146 = _t13*_t26*_t50;
  const double _t147 = _t134*_t28;
  const double _t148 = 0.044580799999999997*_t47;
  const double _t149 = _t39*_t40;
  const double _t150 = 0.0018820527733333329*_t149*_t6 - 0.02972053333333333*_t149*_t80;
  const double _t151 = _t75*_t77*nb;
  const double _t152 = 0.045770186666666664*na;
  const double _t153 = _t82*nb;
  const double _t154 = _t153*_t74;
  const double _t155 = _t122*_t130*_t43*na + 0.0053245983822222207*_t50*_t79*na/(_t4 * _t4 * _t4) - 0.076283644444444437*_t42*_t81*na*nb/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t156 = _t42*_t82;
  const double _t157 = (0.5e1 / 0.24e2)*_t131;
  const double _t158 = _t20*_t64;
  const double _t159 = -_t136 - _t138;
  const double _t160 = _t136 + _t141;
  const double _t161 = _t19*_t26*_t50;
  const double _t162 = _t153*_t96;
  const double _t163 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t164 = (0.5e1 / 0.9e1)*_t163*lb;
  const double _t165 = _t40/(_t1 * _t1 * _t1 * _t1);
  const double _t166 = _t123*_t5;
  const double _t167 = pow(_t1, -0.5e1);
  const double _t168 = _t100*_t102*_t166 + _t151*(-0.0027862999999999998*_t165 + 0.087999999999999995*_t40*_t50) - 0.00075520807999999995*_t167*_t40*_t81*na*nb;
  const double _t169 = -_t168 + 0.0064917600000000009*_t40*_t5*_t50*nb;
  const double _t170 = 0.012983520000000002*_t103*_t166 + _t151*(-0.0055725999999999996*_t165 + 0.17599999999999999*_t40*_t50) - 0.0015104161599999999*_t167*_t40*_t81*na*nb;
  const double _t171 = -_t168 + 0.0064917600000000009*_t40*_t5*_t50*na;
  const double _t172 = _t106*_t48;
  const double _t173 = _t15*_t60;
  const double _t174 = (0.5e1 / 0.192e3)*_t31;
  const double _t175 = _t40*nb;
  const double _t176 = 0.0060416646399999996*_t102*_t153;
  const double _t177 = _t106*_t176 - 0.051934080000000007*_t106*_t2*_t40*_t5*na*nb;
  const double _t178 = _t110*_t48;
  const double _t179 = (0.5e1 / 0.48e2)*_t9;
  const double _t180 = (0.1e1 / 0.8e1)*_t62;
  const double _t181 = _t110*_t176 - 0.051934080000000007*_t110*_t2*_t40*_t5*na*nb;
  const double _t182 = 0.0027862999999999998*_t47;
  const double _t183 = _t115*_t14*_t182;
  const double _t184 = _t14*_t40;
  const double _t185 = -0.0064917600000000009*_t114*_t2*_t30*_t31*_t40*_t5*nb + 0.00075520807999999995*_t116*_t153*_t40;
  const double _t186 = _t20*_t40;
  const double _t187 = 0.033000000000000002*_t31;
  const double _t188 = _t120*_t182*_t20;
  const double _t189 = 0.0064917600000000009*_t112;
  const double _t190 = 0.00075520807999999995*_t102*_t121*_t82 - 0.0064917600000000009*_t119*_t2*_t31*_t37*_t40*_t5*na;

  const double zk = _t45;
  const double dF_dna = -_t46*nb - _t78*nb - _t85;
  const double dF_dnb = -_t46*na - _t77*_t98 - _t85;
  const double dF_dgaa = _t101;
  const double dF_dgab = 0.012983520000000002*_t99*na*nb;
  const double dF_dgbb = _t101;
  const double dF_dla = -_t103*_t108;
  const double dF_dlb = -_t103*_t111;
  const double dF_dta = -_t100*_t112*_t116;
  const double dF_dtb = -_t112*_t117*_t121;
  const double d2F_dna2 = -_t122*_t76 - _t151*(_t148*_t73 + _t150 + _t41*(_t12*_t126 + _t124 - 0.5e1 / 0.12e2*_t127*_t52*_t59 + _t140*(-_t137 - _t138) + _t143*(_t137 + _t141) + _t144*_t69*_t72 + _t33*my_piecewise3(_t24, 0, _t113*_t145 - 0.512e3 / 0.9e1*_t146 + _t147) + _t38*my_piecewise3(_t34, 0, _t135) + _t61*(_t129 + _t132) + _t65*(_t128 + _t133) + _t70*((0.40e2 / 0.9e1)*_t125*ta - _t126))) - _t152*_t154 - _t155 + 0.39344000000000001*_t2*_t42*_t5*nb + 0.39344000000000001*_t2*_t5*_t74*na*nb - 0.045770186666666664*_t83;
  const double d2F_dna_dnb = -_t151*(_t150 + _t41*(_t124 + _t127*_t14*_t157 + _t140*_t159 + _t143*_t160 - _t157*_t158*lb + _t32*_t69*_t91 + _t33*my_piecewise3(_t24, 0, -0.256e3 / 0.9e1*_t146 + _t147) + _t38*my_piecewise3(_t34, 0, _t135 - 0.256e3 / 0.9e1*_t161) - _t54*_t60*_t89 - _t63*_t64*_t88 + _t68*_t93) + _t48*_t73 + _t48*_t95) - _t154*_t84 - _t155 - _t156*_t84 - _t162*_t84 + 0.19672000000000001*_t2*_t42*_t5*na + 0.19672000000000001*_t2*_t42*_t5*nb + 0.19672000000000001*_t2*_t5*_t74*na*nb + 0.19672000000000001*_t2*_t5*_t96*na*nb - _t46 - _t78 - 0.022885093333333332*_t83 - 0.19672000000000001*_t98;
  const double d2F_dnb2 = -_t151*(_t148*_t95 + _t150 + _t41*(_t124 + _t139*_t159*_t89 + _t142*_t160*_t90 + _t144*_t92*_t94 + _t164*_t18 + _t32*_t37*((0.40e2 / 0.9e1)*_t163*tb - _t164) + _t33*my_piecewise3(_t24, 0, _t147) + _t38*my_piecewise3(_t34, 0, _t118*_t145 + _t135 - 0.512e3 / 0.9e1*_t161) + _t61*(_t128 + _t132) - 0.5e1 / 0.12e2*_t64*_t86*_t90*lb + _t65*(_t129 + _t133))) - _t152*_t156 - _t152*_t162 - _t155 + 0.39344000000000001*_t2*_t42*_t5*na + 0.39344000000000001*_t2*_t5*_t96*na*nb - 0.39344000000000001*_t97*na;
  const double d2F_dna_dgaa = _t169;
  const double d2F_dna_dgab = -_t170 + 0.012983520000000002*_t40*_t5*_t50*nb;
  const double d2F_dna_dgbb = _t169;
  const double d2F_dnb_dgaa = _t171;
  const double d2F_dnb_dgab = -_t170 + 0.012983520000000002*_t40*_t5*_t50*na;
  const double d2F_dnb_dgbb = _t171;
  const double d2F_dna_dla = -_t108*_t175 - _t151*(_t172 + _t41*(-_t105*_t72 - _t12*_t53 + _t173*_t59 + _t174*_t30*_t52)) - _t177;
  const double d2F_dna_dlb = -_t111*_t175 - _t151*(_t178 + _t41*(-_t109*_t68 + _t158*(-_t179 + _t180))) - _t181;
  const double d2F_dnb_dla = -_t102*_t108 - _t151*(_t172 + _t41*(-_t105*_t91 + _t173*_t89)) - _t177;
  const double d2F_dnb_dlb = -_t102*_t111 - _t151*(_t178 + _t41*(-_t109*_t94 + _t158*(_t179 + _t180) + _t174*_t37*_t86 - _t18*_t87)) - _t181;
  const double d2F_dna_dta = -_t100*_t115*_t184*_t75 - _t151*(_t183 + _t41*(-_t115*_t53 + _t15*_t31*_t72)) - _t185;
  const double d2F_dna_dtb = -_t121*_t189 - _t151*(_t186*_t187*_t68 + _t188) - _t190;
  const double d2F_dnb_dta = -_t116*_t189 - _t151*(_t183 + _t184*_t187*_t91) - _t185;
  const double d2F_dnb_dtb = -_t117*_t120*_t186*_t75 - _t151*(_t188 + _t41*(-_t120*_t87 + _t21*_t31*_t94)) - _t190;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = (0.1e1 / (POW_1_3(_t1)));
  const double _t4 = 0.34899999999999998*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = (0.1e1 / 0.2e1)*_t8*_t9;
  const double _t11 = _t10 + 0.1e1 / 0.2e1;
  const double _t12 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t13 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.8e1)*_t14;
  const double _t16 = _t15*la;
  const double _t17 = 0.1e1 / 0.2e1 - _t10;
  const double _t18 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t19 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / 0.8e1)*_t20;
  const double _t22 = _t21*lb;
  const double _t23 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t24 = _t9*(-_t23 + 0.2e1*na) <= 0;
  const double _t25 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t28 = _t26*_t27;
  const double _t29 = 0.4e1*_t6;
  const double _t30 = my_piecewise3(_t24, _t25, _t28*_t29);
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t33 = _t32*(_t14*ta - _t16);
  const double _t34 = _t9*(-_t23 + 0.2e1*nb) <= 0;
  const double _t35 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = _t26*_t35;
  const double _t37 = my_piecewise3(_t34, _t25, _t29*_t36);
  const double _t38 = _t32*(_t20*tb - _t22);
  const double _t39 = _t12*_t16 + _t18*_t22 + _t30*_t33 + _t37*_t38 - 0.1e1 / 0.8e1*_t6*_t7;
  const double _t40 = exp(-0.25329999999999997*_t3);
  const double _t41 = 0.26400000000000001*_t40;
  const double _t42 = _t39*_t41 + 0.1e1;
  const double _t43 = _t42*_t5;
  const double _t44 = 0.19672000000000001*_t43;
  const double _t45 = -_t2*_t44*na*nb;
  const double _t46 = _t44*_t9;
  const double _t47 = _t5*_t9;
  const double _t48 = 0.19672000000000001*_t47;
  const double _t49 = _t40/(_t1 * POW_1_3(_t1));
  const double _t50 = 0.022290399999999998*_t49;
  const double _t51 = _t39*_t50;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = (0.1e1 / 0.3e1)*_t52*_t7;
  const double _t54 = (0.1e1 / (_t27));
  const double _t55 = (0.5e1 / 0.24e2)*_t54;
  const double _t56 = _t55*la;
  const double _t57 = (POW_1_3(_t11) * POW_1_3(_t11));
  const double _t58 = (0.5e1 / 0.6e1)*_t9;
  const double _t59 = -_t58;
  const double _t60 = _t2*_t8;
  const double _t61 = (0.5e1 / 0.6e1)*_t60;
  const double _t62 = -_t59 - _t61;
  const double _t63 = _t57*_t62;
  const double _t64 = _t2*((0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb);
  const double _t65 = _t59 + _t64;
  const double _t66 = (POW_1_3(_t17) * POW_1_3(_t17));
  const double _t67 = _t22*_t66;
  const double _t68 = (0.32e2 / 0.3e1)*_t52;
  const double _t69 = _t36*_t68;
  const double _t70 = my_piecewise3(_t34, 0, -_t69);
  const double _t71 = -0.5e1 / 0.3e1*_t54*ta + _t56;
  const double _t72 = _t30*_t32;
  const double _t73 = _t28*_t68;
  const double _t74 = my_piecewise3(_t24, 0, (0.32e2 / 0.3e1)*_t13*_t26*_t6 - _t73);
  const double _t75 = -_t12*_t56 + _t16*_t63 + _t33*_t74 + _t38*_t70 + _t53 + _t65*_t67 + _t71*_t72;
  const double _t76 = _t41*_t75 + _t51;
  const double _t77 = _t76*na;
  const double _t78 = _t48*_t77;
  const double _t79 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t80 = (0.1e1 / (_t4 * _t4));
  const double _t81 = _t42*_t80;
  const double _t82 = _t79*_t81;
  const double _t83 = 0.022885093333333332*_t82;
  const double _t84 = _t83*na;
  const double _t85 = _t45 + _t84*nb;
  const double _t86 = (0.1e1 / (_t35));
  const double _t87 = (0.5e1 / 0.24e2)*_t86;
  const double _t88 = _t87*lb;
  const double _t89 = -_t58 - _t61;
  const double _t90 = _t57*_t89;
  const double _t91 = _t58 + _t64;
  const double _t92 = my_piecewise3(_t24, 0, -_t73);
  const double _t93 = -0.5e1 / 0.3e1*_t86*tb + _t88;
  const double _t94 = _t32*_t93;
  const double _t95 = my_piecewise3(_t34, 0, (0.32e2 / 0.3e1)*_t19*_t26*_t6 - _t69);
  const double _t96 = _t16*_t90 - _t18*_t88 + _t33*_t92 + _t37*_t94 + _t38*_t95 + _t53 + _t67*_t91;
  const double _t97 = _t41*_t96 + _t51;
  const double _t98 = _t97*nb;
  const double _t99 = _t48*_t98;
  const double _t100 = _t40*_t52;
  const double _t101 = _t100*_t5;
  const double _t102 = 0.0064917600000000009*_t101*na*nb;
  const double _t103 = (0.1e1 / 0.64e2)*_t31;
  const double _t104 = _t103*_t14;
  const double _t105 = -_t104*_t30 + _t12*_t15;
  const double _t106 = _t105*_t40;
  const double _t107 = 0.051934080000000007*_t47;
  const double _t108 = _t106*_t107;
  const double _t109 = _t108*nb;
  const double _t110 = _t103*_t20;
  const double _t111 = -_t110*_t37 + _t18*_t21;
  const double _t112 = _t111*_t40;
  const double _t113 = _t107*_t112;
  const double _t114 = _t113*nb;
  const double _t115 = 0.0064917600000000009*_t40*_t47;
  const double _t116 = (POW_1_3(na) * POW_1_3(na));
  const double _t117 = (0.1e1 / (_t116));
  const double _t118 = _t30*_t31;
  const double _t119 = _t117*_t118;
  const double _t120 = _t115*_t119;
  const double _t121 = 0.0064917600000000009*_t47;
  const double _t122 = _t40*na;
  const double _t123 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t124 = (0.1e1 / (_t123));
  const double _t125 = _t31*_t37;
  const double _t126 = _t124*_t125;
  const double _t127 = _t122*_t126;
  const double _t128 = 0.39344000000000001*_t47;
  const double _t129 = _t128*_t76;
  const double _t130 = 0.045770186666666664*_t82;
  const double _t131 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t132 = -0.11e2 / 0.9e1*_t131*_t7;
  const double _t133 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t134 = (0.5e1 / 0.9e1)*_t133;
  const double _t135 = _t134*la;
  const double _t136 = (0.5e1 / 0.12e2)*_t54;
  const double _t137 = _t136*_t63;
  const double _t138 = (0.5e1 / 0.3e1)*_t2;
  const double _t139 = -_t138;
  const double _t140 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t141 = (0.5e1 / 0.3e1)*_t140;
  const double _t142 = _t141*_t8;
  const double _t143 = _t139 + _t142;
  const double _t144 = _t16*_t57;
  const double _t145 = _t140*(-0.5e1 / 0.3e1*na + (0.5e1 / 0.3e1)*nb);
  const double _t146 = _t138 + _t145;
  const double _t147 = (0.352e3 / 0.9e1)*_t131;
  const double _t148 = _t147*_t36;
  const double _t149 = my_piecewise3(_t34, 0, _t148);
  const double _t150 = (0.40e2 / 0.9e1)*_t133*ta - _t135;
  const double _t151 = (0.1e1 / 0.3e1)*_t9;
  const double _t152 = -_t151;
  const double _t153 = (0.1e1 / 0.3e1)*_t60;
  const double _t154 = -_t152 - _t153;
  const double _t155 = _t154*_t62;
  const double _t156 = (0.1e1 / (POW_1_3(_t11)));
  const double _t157 = _t156*_t16;
  const double _t158 = _t2*((0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb);
  const double _t159 = _t152 + _t158;
  const double _t160 = _t159*_t65;
  const double _t161 = (0.1e1 / (POW_1_3(_t17)));
  const double _t162 = _t161*_t22;
  const double _t163 = (0.1e1 / 0.4e1)*_t31;
  const double _t164 = _t163*_t71;
  const double _t165 = _t116*_t26;
  const double _t166 = (0.160e3 / 0.9e1)*_t6;
  const double _t167 = _t13*_t26*_t52;
  const double _t168 = _t147*_t28;
  const double _t169 = my_piecewise3(_t24, 0, _t165*_t166 - 0.512e3 / 0.9e1*_t167 + _t168);
  const double _t170 = _t12*_t135 + _t132 - _t137*la + _t143*_t144 + _t146*_t67 + _t149*_t38 + _t150*_t72 + _t155*_t157 + _t160*_t162 + _t164*_t74 + _t169*_t33;
  const double _t171 = 0.044580799999999997*_t49;
  const double _t172 = _t39*_t40;
  const double _t173 = 0.0018820527733333329*_t6;
  const double _t174 = 0.02972053333333333*_t79;
  const double _t175 = _t172*_t173 - _t172*_t174;
  const double _t176 = _t170*_t41 + _t171*_t75 + _t175;
  const double _t177 = _t176*nb;
  const double _t178 = _t48*na;
  const double _t179 = _t79*_t80;
  const double _t180 = 0.045770186666666664*_t179;
  const double _t181 = _t180*_t77;
  const double _t182 = _t140*_t43;
  const double _t183 = 0.39344000000000001*_t182;
  const double _t184 = _t183*na;
  const double _t185 = _t42*nb;
  const double _t186 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t187 = _t186*_t52;
  const double _t188 = 0.0053245983822222207*_t187;
  const double _t189 = _t185*_t188;
  const double _t190 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t191 = _t184*nb + _t189*na - 0.076283644444444437*_t190*_t42*_t80*na*nb;
  const double _t192 = _t140*_t8;
  const double _t193 = _t57*la;
  const double _t194 = (0.5e1 / 0.24e2)*_t14;
  const double _t195 = _t193*_t194;
  const double _t196 = _t20*_t66;
  const double _t197 = (0.5e1 / 0.24e2)*lb;
  const double _t198 = _t192*_t197;
  const double _t199 = _t66*_t88;
  const double _t200 = _t32*_t92;
  const double _t201 = -_t151 - _t153;
  const double _t202 = _t157*_t201;
  const double _t203 = _t151 + _t158;
  const double _t204 = _t162*_t203;
  const double _t205 = my_piecewise3(_t24, 0, -0.256e3 / 0.9e1*_t167 + _t168);
  const double _t206 = _t19*_t26*_t52;
  const double _t207 = my_piecewise3(_t34, 0, _t148 - 0.256e3 / 0.9e1*_t206);
  const double _t208 = _t132 + _t192*_t195 - _t196*_t198 - _t199*_t65 + _t200*_t71 + _t202*_t62 + _t204*_t65 + _t205*_t33 + _t207*_t38 - _t56*_t90 + _t70*_t94;
  const double _t209 = _t175 + _t208*_t41 + _t50*_t75 + _t50*_t96;
  const double _t210 = _t178*nb;
  const double _t211 = _t77*nb;
  const double _t212 = 0.022885093333333332*_t179;
  const double _t213 = _t98*na;
  const double _t214 = _t128*_t97;
  const double _t215 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t216 = (0.5e1 / 0.9e1)*_t215;
  const double _t217 = _t216*lb;
  const double _t218 = _t138 + _t142;
  const double _t219 = _t66*_t86;
  const double _t220 = _t219*lb;
  const double _t221 = _t139 + _t145;
  const double _t222 = my_piecewise3(_t24, 0, _t168);
  const double _t223 = (0.40e2 / 0.9e1)*_t215*tb - _t217;
  const double _t224 = _t223*_t32;
  const double _t225 = _t163*_t93;
  const double _t226 = _t123*_t26;
  const double _t227 = my_piecewise3(_t34, 0, _t148 + _t166*_t226 - 0.512e3 / 0.9e1*_t206);
  const double _t228 = _t132 + _t144*_t218 + _t18*_t217 + _t202*_t89 + _t204*_t91 - 0.5e1 / 0.12e2*_t220*_t91 + _t221*_t67 + _t222*_t33 + _t224*_t37 + _t225*_t95 + _t227*_t38;
  const double _t229 = _t171*_t96 + _t175 + _t228*_t41;
  const double _t230 = _t180*_t98;
  const double _t231 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t232 = _t231*_t40;
  const double _t233 = -0.0027862999999999998*_t232 + 0.087999999999999995*_t40*_t52;
  const double _t234 = _t178*_t233;
  const double _t235 = _t131*_t40;
  const double _t236 = _t235*_t5;
  const double _t237 = _t236*nb;
  const double _t238 = 0.0064917600000000009*_t237;
  const double _t239 = pow(_t1, -0.5e1);
  const double _t240 = _t234*nb + _t238*na - 0.00075520807999999995*_t239*_t40*_t80*na*nb;
  const double _t241 = -_t240 + 0.0064917600000000009*_t40*_t5*_t52*nb;
  const double _t242 = -0.0055725999999999996*_t232 + 0.17599999999999999*_t40*_t52;
  const double _t243 = _t178*_t242;
  const double _t244 = 0.012983520000000002*nb;
  const double _t245 = _t236*_t244;
  const double _t246 = -0.0015104161599999999*_t239*_t40*_t80*na*nb + _t243*nb + _t245*na;
  const double _t247 = -_t240 + 0.0064917600000000009*_t40*_t5*_t52*na;
  const double _t248 = _t105*_t50;
  const double _t249 = _t15*_t57;
  const double _t250 = (0.5e1 / 0.192e3)*_t31;
  const double _t251 = _t250*_t54;
  const double _t252 = -_t104*_t74 - _t12*_t55 + _t249*_t62 + _t251*_t30;
  const double _t253 = _t248 + _t252*_t41;
  const double _t254 = _t178*_t253;
  const double _t255 = 0.0060416646399999996*_t179;
  const double _t256 = na*nb;
  const double _t257 = _t106*_t256;
  const double _t258 = -0.051934080000000007*_t105*_t2*_t40*_t5*na*nb + _t255*_t257;
  const double _t259 = _t111*_t50;
  const double _t260 = (0.5e1 / 0.48e2)*_t9;
  const double _t261 = (0.1e1 / 0.8e1)*_t64;
  const double _t262 = -_t110*_t70 + _t196*(-_t260 + _t261);
  const double _t263 = _t259 + _t262*_t41;
  const double _t264 = _t178*_t263;
  const double _t265 = _t112*_t256;
  const double _t266 = -0.051934080000000007*_t111*_t2*_t40*_t5*na*nb + _t255*_t265;
  const double _t267 = -_t104*_t92 + _t249*_t89;
  const double _t268 = _t248 + _t267*_t41;
  const double _t269 = _t250*_t86;
  const double _t270 = -_t110*_t95 - _t18*_t87 + _t196*(_t260 + _t261) + _t269*_t37;
  const double _t271 = _t259 + _t270*_t41;
  const double _t272 = 0.0027862999999999998*_t49;
  const double _t273 = _t118*_t14;
  const double _t274 = _t272*_t273;
  const double _t275 = _t31*_t74;
  const double _t276 = -_t118*_t55 + _t15*_t275;
  const double _t277 = _t274 + _t276*_t41;
  const double _t278 = _t178*_t277;
  const double _t279 = _t273*_t40;
  const double _t280 = _t121*_t279;
  const double _t281 = _t119*_t40;
  const double _t282 = 0.00075520807999999995*_t179;
  const double _t283 = _t281*_t282;
  const double _t284 = -0.0064917600000000009*_t117*_t2*_t30*_t31*_t40*_t5*nb + _t283*nb;
  const double _t285 = 0.033000000000000002*_t40;
  const double _t286 = _t31*_t70;
  const double _t287 = _t20*_t286;
  const double _t288 = _t125*_t20;
  const double _t289 = _t272*_t288;
  const double _t290 = _t285*_t287 + _t289;
  const double _t291 = _t178*_t290;
  const double _t292 = -0.0064917600000000009*_t124*_t2*_t31*_t37*_t40*_t5*na + _t127*_t282;
  const double _t293 = _t31*_t92;
  const double _t294 = _t14*_t285;
  const double _t295 = _t274 + _t293*_t294;
  const double _t296 = _t31*_t95;
  const double _t297 = -_t125*_t87 + _t21*_t296;
  const double _t298 = _t289 + _t297*_t41;
  const double _t299 = _t122*_t288;
  const double _t300 = 0.015973795146666664*_t187;
  const double _t301 = 0.59016000000000002*_t47;
  const double _t302 = 1.18032*nb;
  const double _t303 = _t76*nb;
  const double _t304 = 0.13731056*_t179;
  const double _t305 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t306 = (0.154e3 / 0.27e2)*_t305*_t7;
  const double _t307 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t308 = (0.55e2 / 0.27e2)*_t307*la;
  const double _t309 = (0.5e1 / 0.8e1)*_t54;
  const double _t310 = 0.5e1*_t140;
  const double _t311 = _t231*_t8;
  const double _t312 = 0.5e1*_t311;
  const double _t313 = 0.5e1*na - 0.5e1*nb;
  const double _t314 = -_t231*_t313;
  const double _t315 = (0.4928e4 / 0.27e2)*_t305;
  const double _t316 = _t315*_t36;
  const double _t317 = _t156*la;
  const double _t318 = (0.2e1 / 0.3e1)*_t2;
  const double _t319 = -_t318;
  const double _t320 = (0.2e1 / 0.3e1)*_t192;
  const double _t321 = _t157*_t62;
  const double _t322 = _t14*_t317;
  const double _t323 = (0.1e1 / 0.4e1)*_t322;
  const double _t324 = _t159*_t20;
  const double _t325 = _t161*lb;
  const double _t326 = (0.1e1 / 0.4e1)*_t325;
  const double _t327 = _t140*(-0.2e1 / 0.3e1*na + (0.2e1 / 0.3e1)*nb);
  const double _t328 = _t162*_t65;
  const double _t329 = (0.3e1 / 0.8e1)*_t31;
  const double _t330 = (0.1e1 / 0.6e1)*_t9;
  const double _t331 = -_t330;
  const double _t332 = (0.1e1 / 0.6e1)*_t60;
  const double _t333 = _t16/(_t11 * POW_1_3(_t11));
  const double _t334 = _t155*_t333;
  const double _t335 = _t2*(-0.1e1 / 0.6e1*na + (0.1e1 / 0.6e1)*nb);
  const double _t336 = _t22/(_t17 * POW_1_3(_t17));
  const double _t337 = _t160*_t336;
  const double _t338 = _t165*_t52;
  const double _t339 = _t28*_t315;
  const double _t340 = 0.066871199999999992*_t49;
  const double _t341 = _t40*_t75;
  const double _t342 = _t341*_t6;
  const double _t343 = _t341*_t79;
  const double _t344 = -0.0075282110933333306*_t100*_t39 + 0.069347911111111105*_t172*_t190 + 0.0001589079891617777*_t232*_t39;
  const double _t345 = _t140*_t5;
  const double _t346 = _t177*na;
  const double _t347 = 0.068655279999999999*_t179;
  const double _t348 = -0.037272188675555547*_t131*_t186*_t42*na*nb + 0.001858284835395555*_t185*_t239*na/(_t4 * _t4 * _t4 * _t4) - 1.18032*_t231*_t42*_t5*na*nb + 0.30004900148148145*_t256*_t81/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t349 = _t128*_t209;
  const double _t350 = 0.78688000000000002*_t182;
  const double _t351 = _t42*na;
  const double _t352 = 0.010649196764444441*_t187;
  const double _t353 = (0.25e2 / 0.36e2)*_t192;
  const double _t354 = (0.1e1 / 0.12e2)*_t192;
  const double _t355 = _t192*_t194;
  const double _t356 = _t325*_t65;
  const double _t357 = _t201*_t62;
  const double _t358 = _t330 + _t332;
  const double _t359 = _t331 + _t335;
  const double _t360 = _t40*_t96;
  const double _t361 = _t171*_t208 + _t344;
  const double _t362 = 0.39344000000000001*_t345;
  const double _t363 = 0.78688000000000002*_t345;
  const double _t364 = _t130 + _t180*_t209*_t256 + _t181 - 0.39344000000000001*_t2*_t209*_t5*na*nb - 0.39344000000000001*_t2*_t42*_t5 - 0.39344000000000001*_t2*_t5*_t76*na - 0.39344000000000001*_t2*_t5*_t97*nb + _t230 + _t348;
  const double _t365 = _t48*nb;
  const double _t366 = _t97*na;
  const double _t367 = _t140*_t196;
  const double _t368 = (0.5e1 / 0.8e1)*_t311;
  const double _t369 = (0.5e1 / 0.12e2)*_t192;
  const double _t370 = _t20*_t203;
  const double _t371 = _t201*_t89;
  const double _t372 = _t318 + _t320;
  const double _t373 = _t203*_t86;
  const double _t374 = _t319 + _t327;
  const double _t375 = _t226*_t52;
  const double _t376 = _t333*_t358;
  const double _t377 = _t203*_t336*_t359;
  const double _t378 = _t360*_t6;
  const double _t379 = _t360*_t79;
  const double _t380 = _t229*na;
  const double _t381 = _t380*nb;
  const double _t382 = 1.18032*na;
  const double _t383 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t384 = (0.55e2 / 0.27e2)*_t383*lb;
  const double _t385 = _t91*lb;
  const double _t386 = _t128*nb;
  const double _t387 = -0.0015104161599999999*_t239*_t40*_t80*nb + _t245;
  const double _t388 = _t40/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t389 = _t256*_t40*_t80/pow(_t1, 0.6e1);
  const double _t390 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t391 = _t180*_t233*_t256 - 0.0001757117466133333*_t186*_t390*_t40*na*nb - 0.39344000000000001*_t2*_t233*_t5*na*nb + _t210*(-0.32266666666666671*_t235 + 0.018575333333333333*_t239*_t40 - 0.00023525659666666661*_t388) - 0.012983520000000002*_t305*_t40*_t5*na*nb + 0.0025173602666666663*_t389;
  const double _t392 = -_t233*_t386 - _t387 - _t391;
  const double _t393 = _t180*_t242*_t256 - 0.00035142349322666661*_t186*_t390*_t40*na*nb - 0.39344000000000001*_t2*_t242*_t5*na*nb + _t210*(-0.64533333333333343*_t235 + 0.037150666666666665*_t239*_t40 - 0.00047051319333333322*_t388) - 0.025967040000000004*_t305*_t40*_t5*na*nb + 0.0050347205333333327*_t389;
  const double _t394 = _t236*na;
  const double _t395 = -_t233*_t365 - _t234 - _t238 + 0.00075520807999999995*_t239*_t40*_t80*na + 0.00075520807999999995*_t239*_t40*_t80*nb - _t391 - 0.0064917600000000009*_t394 + 0.0064917600000000009*_t40*_t5*_t52;
  const double _t396 = -0.0015104161599999999*_t239*_t40*_t80*na + 0.012983520000000002*_t394;
  const double _t397 = _t128*na;
  const double _t398 = -_t233*_t397 - _t391 - _t396;
  const double _t399 = _t106*nb;
  const double _t400 = 0.012083329279999999*_t179;
  const double _t401 = _t15*_t156;
  const double _t402 = _t106*_t173 - _t106*_t174;
  const double _t403 = _t253*_t256;
  const double _t404 = 0.10386816000000001*_t345;
  const double _t405 = 0.0014056939729066664*_t100*_t186*_t256;
  const double _t406 = -0.020138882133333331*_t105*_t190*_t40*_t80*na*nb + _t105*_t405 + _t257*_t404;
  const double _t407 = _t112*nb;
  const double _t408 = (0.5e1 / 0.24e2)*_t2;
  const double _t409 = (0.1e1 / 0.8e1)*_t145;
  const double _t410 = _t161*_t21;
  const double _t411 = _t112*_t173 - _t112*_t174;
  const double _t412 = _t256*_t263;
  const double _t413 = -0.020138882133333331*_t111*_t190*_t40*_t80*na*nb + _t111*_t405 + _t265*_t404;
  const double _t414 = _t106*na;
  const double _t415 = _t201*_t401;
  const double _t416 = _t256*_t268;
  const double _t417 = _t112*na;
  const double _t418 = _t203*_t410;
  const double _t419 = _t256*_t271;
  const double _t420 = _t296*_t86;
  const double _t421 = _t15*_t31;
  const double _t422 = 0.00023525659666666661*_t6;
  const double _t423 = 0.0037150666666666663*_t79;
  const double _t424 = _t279*_t422 - _t279*_t423;
  const double _t425 = _t256*_t277;
  const double _t426 = 0.0001757117466133333*_t100*_t186;
  const double _t427 = -0.0025173602666666663*_t117*_t190*_t30*_t31*_t40*_t80*nb + _t119*_t426*nb + _t244*_t281*_t345;
  const double _t428 = 0.0055725999999999996*_t49;
  const double _t429 = _t288*_t40;
  const double _t430 = _t422*_t429 - _t423*_t429;
  const double _t431 = _t256*_t290;
  const double _t432 = _t126*_t179*_t40;
  const double _t433 = -0.0025173602666666663*_t124*_t190*_t31*_t37*_t40*_t80*na + _t126*_t426*na + 0.012983520000000002*_t127*_t345;
  const double _t434 = _t14*_t293;
  const double _t435 = _t256*_t295;
  const double _t436 = _t21*_t31;
  const double _t437 = _t256*_t298;
  const double _t438 = 0.0015104161599999999*_t179;

  const double zk = _t45;
  const double dF_dna = -_t46*nb - _t78*nb - _t85;
  const double dF_dnb = -_t46*na - _t85 - _t99*na;
  const double dF_dgaa = _t102;
  const double dF_dgab = 0.012983520000000002*_t101*na*nb;
  const double dF_dgbb = _t102;
  const double dF_dla = -_t109*na;
  const double dF_dlb = -_t114*na;
  const double dF_dta = -_t120*nb;
  const double dF_dtb = -_t121*_t127;
  const double d2F_dna2 = -_t129*nb - _t130*nb - _t177*_t178 - _t181*nb - _t191 + 0.39344000000000001*_t2*_t42*_t5*nb + 0.39344000000000001*_t2*_t5*_t76*na*nb;
  const double d2F_dna_dnb = -_t191 + 0.19672000000000001*_t2*_t42*_t5*na + 0.19672000000000001*_t2*_t42*_t5*nb + 0.19672000000000001*_t2*_t5*_t76*na*nb + 0.19672000000000001*_t2*_t5*_t97*na*nb - _t209*_t210 - _t211*_t212 - _t212*_t213 - _t46 - _t78 - _t83*nb - _t84 - _t99;
  const double d2F_dnb2 = -_t130*na - _t191 + 0.39344000000000001*_t2*_t42*_t5*na + 0.39344000000000001*_t2*_t5*_t97*na*nb - _t210*_t229 - _t214*na - _t230*na;
  const double d2F_dna_dgaa = _t241;
  const double d2F_dna_dgab = -_t246 + 0.012983520000000002*_t40*_t5*_t52*nb;
  const double d2F_dna_dgbb = _t241;
  const double d2F_dnb_dgaa = _t247;
  const double d2F_dnb_dgab = -_t246 + 0.012983520000000002*_t40*_t5*_t52*na;
  const double d2F_dnb_dgbb = _t247;
  const double d2F_dna_dla = -_t109 - _t254*nb - _t258;
  const double d2F_dna_dlb = -_t114 - _t264*nb - _t266;
  const double d2F_dnb_dla = -_t108*na - _t210*_t268 - _t258;
  const double d2F_dnb_dlb = -_t113*na - _t210*_t271 - _t266;
  const double d2F_dna_dta = -_t278*nb - _t280*nb - _t284;
  const double d2F_dna_dtb = -_t115*_t126 - _t291*nb - _t292;
  const double d2F_dnb_dta = -_t120 - _t210*_t295 - _t284;
  const double d2F_dnb_dtb = -_t121*_t299 - _t210*_t298 - _t292;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;
  const double d3F_dna3 = 0.59016000000000002*_t176*_t2*_t5*na*nb - _t177*_t301 - _t182*_t302 - _t185*_t300 + 0.22885093333333331*_t190*_t42*_t80*nb + 0.22885093333333331*_t190*_t76*_t80*na*nb + 1.18032*_t2*_t5*_t76*nb - _t210*(_t170*_t340 + 0.0056461583199999988*_t342 - 0.089161599999999994*_t343 + _t344 + _t41*(-_t12*_t308 + (0.5e1 / 0.3e1)*_t133*_t63*la + _t143*_t154*_t323 - _t143*_t193*_t309 + _t144*(_t310 - _t312) + _t146*_t324*_t326 + (0.3e1 / 0.8e1)*_t150*_t275 - _t155*_t309*_t317 + _t169*_t329*_t71 + _t306 + _t321*(_t319 + _t320) + _t328*(_t318 + _t327) + _t33*my_piecewise3(_t24, 0, (0.2816e4 / 0.9e1)*_t13*_t131*_t26 + (0.320e3 / 0.27e2)*_t26*_t6/POW_1_3(na) - 0.1280e4 / 0.9e1*_t338 - _t339) + _t334*(_t331 + _t332) + _t337*(_t330 + _t335) + _t38*my_piecewise3(_t34, 0, -_t316) + _t67*(-_t310 - _t314) + _t72*(-0.440e3 / 0.27e2*_t307*ta + _t308))) - _t211*_t300 - _t302*_t345*_t77 - _t303*_t304 - _t346*_t347 - _t348;
  const double d3F_dna2_dnb = -_t129 - _t176*_t178 + 0.19672000000000001*_t176*_t2*_t5*na*nb - _t180*_t303 - _t184 - _t185*_t352 - _t188*_t213 - _t188*_t351 + 0.076283644444444437*_t190*_t42*_t80*na + 0.15256728888888887*_t190*_t42*_t80*nb + 0.15256728888888887*_t190*_t76*_t80*na*nb + 0.076283644444444437*_t190*_t80*_t97*na*nb + 0.39344000000000001*_t2*_t5*_t76*nb - _t210*(_t170*_t50 + _t173*_t360 - _t174*_t360 + 0.0037641055466666657*_t342 - 0.05944106666666666*_t343 + _t361 + _t41*(_t135*_t90 - _t136*_t317*_t357 + _t143*_t202 + _t144*(_t141 - _t312) - _t146*_t199 + _t146*_t204 + _t149*_t94 + _t150*_t200 + _t154*_t317*_t355 - _t160*_t161*_t88 - _t161*_t198*_t324 + _t164*_t205 - _t193*_t353*_t54 - _t20*_t354*_t356 + _t306 + _t322*_t354*_t62 + _t33*my_piecewise3(_t24, 0, (0.5632e4 / 0.27e2)*_t13*_t131*_t26 - 0.1280e4 / 0.27e2*_t338 - _t339) + _t334*_t358 + _t337*_t359 + _t38*my_piecewise3(_t34, 0, (0.2816e4 / 0.27e2)*_t131*_t19*_t26 - _t316) + _t67*(-_t141 - _t314))) - _t211*_t352 - _t211*_t363 - _t212*_t346 - _t213*_t362 - _t349*nb - _t350*nb - _t364;
  const double d3F_dna_dnb2 = -_t180*_t366 - _t183*nb - _t188*_t211 - _t189 + 0.15256728888888887*_t190*_t42*_t80*na + 0.076283644444444437*_t190*_t42*_t80*nb + 0.076283644444444437*_t190*_t76*_t80*na*nb + 0.15256728888888887*_t190*_t80*_t97*na*nb + 0.19672000000000001*_t2*_t229*_t5*na*nb + 0.39344000000000001*_t2*_t5*_t97*na - _t210*(_t173*_t341 - _t174*_t341 + _t228*_t50 + _t361 + 0.0037641055466666657*_t378 - 0.05944106666666666*_t379 + _t41*(-_t14*_t193*_t368 - _t140*_t195 - _t156*_t371*_t56 + _t196*_t368*lb + _t197*_t367 + _t201*_t322*_t369 + _t207*_t225 + _t217*_t65*_t66 - _t218*_t56*_t57 + _t220*_t353 + _t222*_t32*_t71 + _t224*_t70 + _t306 + _t321*_t372 - _t325*_t369*_t370 + _t328*_t374 + _t33*my_piecewise3(_t24, 0, (0.2816e4 / 0.27e2)*_t13*_t131*_t26 - _t339) - 0.5e1 / 0.12e2*_t356*_t373 + _t357*_t376 + _t377*_t65 + _t38*my_piecewise3(_t34, 0, (0.5632e4 / 0.27e2)*_t131*_t19*_t26 - _t316 - 0.1280e4 / 0.27e2*_t375))) - _t211*_t362 - _t212*_t381 - _t213*_t352 - _t213*_t363 - _t214 - _t229*_t365 - _t349*na - _t350*na - _t351*_t352 - _t364;
  const double d3F_dnb3 = -_t182*_t382 + 0.22885093333333331*_t190*_t42*_t80*na + 0.22885093333333331*_t190*_t80*_t97*na*nb + 0.59016000000000002*_t2*_t229*_t5*na*nb + 1.18032*_t2*_t5*_t97*na - _t210*(_t228*_t340 + _t344 + 0.0056461583199999988*_t378 - 0.089161599999999994*_t379 + _t41*(_t144*(-_t310 - _t312) + _t157*_t372*_t89 - 0.5e1 / 0.8e1*_t161*_t373*_t385 + _t162*_t374*_t91 - _t18*_t384 + _t201*_t218*_t323 + (0.5e1 / 0.3e1)*_t215*_t385*_t66 - 0.5e1 / 0.8e1*_t220*_t221 + _t221*_t326*_t370 + (0.3e1 / 0.8e1)*_t223*_t296 + _t227*_t329*_t93 + _t306 + _t32*_t37*(-0.440e3 / 0.27e2*_t383*tb + _t384) + _t33*my_piecewise3(_t24, 0, -_t339) + _t371*_t376 + _t377*_t91 + _t38*my_piecewise3(_t34, 0, (0.2816e4 / 0.9e1)*_t131*_t19*_t26 + (0.320e3 / 0.27e2)*_t26*_t6/POW_1_3(nb) - _t316 - 0.1280e4 / 0.9e1*_t375) + _t67*(_t231*_t313 + _t310))) - _t213*_t300 - _t300*_t351 - _t301*_t380 - _t304*_t366 - _t345*_t382*_t98 - _t347*_t381 - _t348;
  const double d3F_dna2_dgaa = _t392;
  const double d3F_dna2_dgab = -0.025967040000000004*_t237 + 0.0030208323199999998*_t239*_t40*_t80*nb - _t242*_t386 - _t393;
  const double d3F_dna2_dgbb = _t392;
  const double d3F_dna_dnb_dgaa = _t395;
  const double d3F_dna_dnb_dgab = -_t242*_t365 - _t243 - _t387 - _t393 - _t396 + 0.012983520000000002*_t40*_t5*_t52;
  const double d3F_dna_dnb_dgbb = _t395;
  const double d3F_dnb2_dgaa = _t398;
  const double d3F_dnb2_dgab = 0.0030208323199999998*_t239*_t40*_t80*na - _t242*_t397 - _t393 - 0.025967040000000004*_t394;
  const double d3F_dnb2_dgbb = _t398;
  const double d3F_dna2_dla = 0.10386816000000001*_t105*_t2*_t40*_t5*nb - _t180*_t403 + 0.39344000000000001*_t2*_t253*_t5*na*nb - _t210*(_t171*_t252 + _t402 + _t41*(-_t104*_t169 - 0.5e1 / 0.72e2*_t118*_t133 + _t12*_t134 - _t137 + _t143*_t249 + _t155*_t401 + (0.5e1 / 0.96e2)*_t275*_t54)) - _t253*_t386 - _t399*_t400 - _t406;
  const double d3F_dna2_dlb = 0.10386816000000001*_t111*_t2*_t40*_t5*nb - _t180*_t412 + 0.39344000000000001*_t2*_t263*_t5*na*nb - _t210*(_t171*_t262 + _t41*(-_t110*_t149 + _t160*_t410 + _t196*(_t408 + _t409)) + _t411) - _t263*_t386 - _t400*_t407 - _t413;
  const double d3F_dna_dnb_dla = 0.051934080000000007*_t105*_t2*_t40*_t5*na + 0.051934080000000007*_t105*_t2*_t40*_t5*nb - _t108 + 0.19672000000000001*_t2*_t253*_t5*na*nb + 0.19672000000000001*_t2*_t268*_t5*na*nb - _t210*(_t252*_t50 + _t267*_t50 + _t402 + _t41*(-_t104*_t205 + _t251*_t92 + _t355*_t57 + _t415*_t62 - _t55*_t90)) - _t212*_t403 - _t212*_t416 - _t254 - _t255*_t399 - _t255*_t414 - _t268*_t365 - _t406;
  const double d3F_dna_dnb_dlb = 0.051934080000000007*_t111*_t2*_t40*_t5*na + 0.051934080000000007*_t111*_t2*_t40*_t5*nb - _t113 + 0.19672000000000001*_t2*_t263*_t5*na*nb + 0.19672000000000001*_t2*_t271*_t5*na*nb - _t210*(_t262*_t50 + _t270*_t50 + _t41*(-_t110*_t207 + _t219*(-0.5e1 / 0.24e2*_t64 + (0.25e2 / 0.144e3)*_t9) + _t269*_t70 + _t367*(-0.5e1 / 0.24e2*na + (0.5e1 / 0.24e2)*nb) + _t418*_t65) + _t411) - _t212*_t412 - _t212*_t419 - _t255*_t407 - _t255*_t417 - _t264 - _t271*_t365 - _t413;
  const double d3F_dnb2_dla = 0.10386816000000001*_t105*_t2*_t40*_t5*na - _t180*_t416 + 0.39344000000000001*_t2*_t268*_t5*na*nb - _t210*(_t171*_t267 + _t402 + _t41*(-_t104*_t222 + _t218*_t249 + _t415*_t89)) - _t268*_t397 - _t400*_t414 - _t406;
  const double d3F_dnb2_dlb = 0.10386816000000001*_t111*_t2*_t40*_t5*na - _t180*_t419 + 0.39344000000000001*_t2*_t271*_t5*na*nb - _t210*(_t171*_t270 + _t41*(-_t110*_t227 - 0.5e1 / 0.72e2*_t125*_t215 + _t18*_t216 + _t196*(-_t408 + _t409) + _t219*(-0.5e1 / 0.12e2*_t64 - 0.25e2 / 0.72e2*_t9) + _t418*_t91 + (0.5e1 / 0.96e2)*_t420) + _t411) - _t271*_t397 - _t400*_t417 - _t413;
  const double d3F_dna2_dta = 0.012983520000000002*_t14*_t2*_t30*_t31*_t40*_t5*nb - 0.0015104161599999999*_t179*_t279*nb - _t180*_t425 + 0.39344000000000001*_t2*_t277*_t5*na*nb - _t210*(_t171*_t276 + _t41*(_t118*_t134 - _t136*_t275 + _t169*_t421) + _t424) - _t277*_t386 - _t427;
  const double d3F_dna2_dtb = 0.012983520000000002*_t124*_t2*_t31*_t37*_t40*_t5 - _t180*_t431 + 0.39344000000000001*_t2*_t290*_t5*na*nb - _t210*(_t149*_t20*_t285*_t31 + _t287*_t428 + _t430) - _t290*_t386 - 0.0015104161599999999*_t432 - _t433;
  const double d3F_dna_dnb_dta = 0.0064917600000000009*_t117*_t2*_t30*_t31*_t40*_t5 + 0.0064917600000000009*_t14*_t2*_t30*_t31*_t40*_t5*nb + 0.19672000000000001*_t2*_t277*_t5*na*nb + 0.19672000000000001*_t2*_t295*_t5*na*nb - _t210*(_t272*_t434 + _t276*_t50 + _t41*(_t205*_t421 - _t293*_t55) + _t424) - _t212*_t425 - _t212*_t435 - _t278 - _t279*_t282*nb - _t280 - _t283 - _t295*_t365 - _t427;
  const double d3F_dna_dnb_dtb = -_t121*_t429 + 0.0064917600000000009*_t124*_t2*_t31*_t37*_t40*_t5 + 0.0064917600000000009*_t2*_t20*_t31*_t37*_t40*_t5*na + 0.19672000000000001*_t2*_t290*_t5*na*nb + 0.19672000000000001*_t2*_t298*_t5*na*nb - _t210*(_t272*_t287 + _t297*_t50 + _t41*(_t207*_t436 - _t286*_t87) + _t430) - _t212*_t431 - _t212*_t437 - _t282*_t299 - _t291 - _t298*_t365 - 0.00075520807999999995*_t432 - _t433;
  const double d3F_dnb2_dta = 0.012983520000000002*_t117*_t2*_t30*_t31*_t40*_t5 - _t180*_t435 + 0.39344000000000001*_t2*_t295*_t5*na*nb - _t210*(_t222*_t294*_t31 + _t424 + _t428*_t434) - _t281*_t438 - _t295*_t397 - _t427;
  const double d3F_dnb2_dtb = -_t180*_t437 + 0.012983520000000002*_t2*_t20*_t31*_t37*_t40*_t5*na + 0.39344000000000001*_t2*_t298*_t5*na*nb - _t210*(_t171*_t297 + _t41*(_t125*_t216 + _t227*_t436 - 0.5e1 / 0.12e2*_t420) + _t430) - _t298*_t397 - _t299*_t438 - _t433;
  const double d3F_dna_dgaa2 = 0;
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
  const double d3F_dnb_dgbb2 = 0;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = 0;
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = 0;
  const double d3F_dnb_dgaa_dta = 0;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = 0;
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = 0;
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = 0;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = 0;
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = 0;
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = 0;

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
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
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = (0.1e1 / (POW_1_3(_t1)));
  const double _t4 = 0.34899999999999998*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = (0.1e1 / 0.2e1)*_t8*_t9;
  const double _t11 = _t10 + 0.1e1 / 0.2e1;
  const double _t12 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t13 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.8e1)*_t14;
  const double _t16 = _t15*la;
  const double _t17 = 0.1e1 / 0.2e1 - _t10;
  const double _t18 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t19 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / 0.8e1)*_t20;
  const double _t22 = _t21*lb;
  const double _t23 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t24 = _t9*(-_t23 + 0.2e1*na) <= 0;
  const double _t25 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t28 = _t26*_t27;
  const double _t29 = 0.4e1*_t6;
  const double _t30 = my_piecewise3(_t24, _t25, _t28*_t29);
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t33 = _t32*(_t14*ta - _t16);
  const double _t34 = -0.2e1*nb;
  const double _t35 = _t9*(-_t23 - _t34) <= 0;
  const double _t36 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = _t26*_t36;
  const double _t38 = my_piecewise3(_t35, _t25, _t29*_t37);
  const double _t39 = _t32*(_t20*tb - _t22);
  const double _t40 = _t12*_t16 + _t18*_t22 + _t30*_t33 + _t38*_t39 - 0.1e1 / 0.8e1*_t6*_t7;
  const double _t41 = exp(-0.25329999999999997*_t3);
  const double _t42 = 0.26400000000000001*_t41;
  const double _t43 = _t40*_t42 + 0.1e1;
  const double _t44 = _t43*_t5;
  const double _t45 = 0.19672000000000001*_t44;
  const double _t46 = -_t2*_t45*na*nb;
  const double _t47 = _t45*_t9;
  const double _t48 = 0.19672000000000001*_t9;
  const double _t49 = _t41/(_t1 * POW_1_3(_t1));
  const double _t50 = 0.022290399999999998*_t49;
  const double _t51 = _t40*_t50;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = (0.1e1 / 0.3e1)*_t52*_t7;
  const double _t54 = (0.1e1 / (_t27));
  const double _t55 = (0.5e1 / 0.24e2)*_t54;
  const double _t56 = _t55*la;
  const double _t57 = (POW_1_3(_t11) * POW_1_3(_t11));
  const double _t58 = (0.5e1 / 0.6e1)*_t9;
  const double _t59 = -_t58;
  const double _t60 = _t2*_t8;
  const double _t61 = (0.5e1 / 0.6e1)*_t60;
  const double _t62 = -_t59 - _t61;
  const double _t63 = _t57*_t62;
  const double _t64 = _t2*((0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb);
  const double _t65 = _t59 + _t64;
  const double _t66 = (POW_1_3(_t17) * POW_1_3(_t17));
  const double _t67 = _t22*_t66;
  const double _t68 = (0.32e2 / 0.3e1)*_t52;
  const double _t69 = _t37*_t68;
  const double _t70 = my_piecewise3(_t35, 0, -_t69);
  const double _t71 = (0.5e1 / 0.3e1)*_t54;
  const double _t72 = _t56 - _t71*ta;
  const double _t73 = _t30*_t32;
  const double _t74 = _t28*_t68;
  const double _t75 = my_piecewise3(_t24, 0, (0.32e2 / 0.3e1)*_t13*_t26*_t6 - _t74);
  const double _t76 = -_t12*_t56 + _t16*_t63 + _t33*_t75 + _t39*_t70 + _t53 + _t65*_t67 + _t72*_t73;
  const double _t77 = _t42*_t76 + _t51;
  const double _t78 = _t5*_t77;
  const double _t79 = _t78*na;
  const double _t80 = _t48*_t79;
  const double _t81 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t82 = (0.1e1 / (_t4 * _t4));
  const double _t83 = _t43*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = 0.022885093333333332*_t84;
  const double _t86 = _t85*na;
  const double _t87 = _t46 + _t86*nb;
  const double _t88 = (0.1e1 / (_t36));
  const double _t89 = (0.5e1 / 0.24e2)*_t88;
  const double _t90 = _t89*lb;
  const double _t91 = -_t58 - _t61;
  const double _t92 = _t57*_t91;
  const double _t93 = _t58 + _t64;
  const double _t94 = my_piecewise3(_t24, 0, -_t74);
  const double _t95 = (0.5e1 / 0.3e1)*_t88;
  const double _t96 = _t90 - _t95*tb;
  const double _t97 = _t32*_t96;
  const double _t98 = my_piecewise3(_t35, 0, (0.32e2 / 0.3e1)*_t19*_t26*_t6 - _t69);
  const double _t99 = _t16*_t92 - _t18*_t90 + _t33*_t94 + _t38*_t97 + _t39*_t98 + _t53 + _t67*_t93;
  const double _t100 = _t42*_t99 + _t51;
  const double _t101 = _t100*_t5;
  const double _t102 = _t101*nb;
  const double _t103 = _t102*_t48;
  const double _t104 = _t41*_t52;
  const double _t105 = _t104*_t5;
  const double _t106 = 0.0064917600000000009*_t105*na*nb;
  const double _t107 = (0.1e1 / 0.64e2)*_t31;
  const double _t108 = _t107*_t14;
  const double _t109 = -_t108*_t30 + _t12*_t15;
  const double _t110 = _t109*_t41;
  const double _t111 = _t5*_t9;
  const double _t112 = 0.051934080000000007*_t111;
  const double _t113 = _t110*_t112;
  const double _t114 = na*nb;
  const double _t115 = _t107*_t20;
  const double _t116 = -_t115*_t38 + _t18*_t21;
  const double _t117 = _t116*_t41;
  const double _t118 = _t112*_t117;
  const double _t119 = 0.0064917600000000009*_t111*_t41;
  const double _t120 = (POW_1_3(na) * POW_1_3(na));
  const double _t121 = (0.1e1 / (_t120));
  const double _t122 = _t30*_t31;
  const double _t123 = _t121*_t122;
  const double _t124 = _t119*_t123;
  const double _t125 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t126 = (0.1e1 / (_t125));
  const double _t127 = _t31*_t38;
  const double _t128 = _t126*_t127;
  const double _t129 = _t119*_t128;
  const double _t130 = 0.39344000000000001*_t9;
  const double _t131 = _t130*_t78;
  const double _t132 = 0.045770186666666664*_t84;
  const double _t133 = 0.19672000000000001*_t111;
  const double _t134 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t135 = -0.11e2 / 0.9e1*_t134*_t7;
  const double _t136 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t137 = (0.5e1 / 0.9e1)*_t136;
  const double _t138 = _t137*la;
  const double _t139 = (0.5e1 / 0.12e2)*_t54;
  const double _t140 = _t139*_t63;
  const double _t141 = (0.5e1 / 0.3e1)*_t2;
  const double _t142 = -_t141;
  const double _t143 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t144 = (0.5e1 / 0.3e1)*_t143;
  const double _t145 = _t144*_t8;
  const double _t146 = _t142 + _t145;
  const double _t147 = _t146*_t57;
  const double _t148 = _t143*(-0.5e1 / 0.3e1*na + (0.5e1 / 0.3e1)*nb);
  const double _t149 = _t141 + _t148;
  const double _t150 = (0.352e3 / 0.9e1)*_t134;
  const double _t151 = _t150*_t37;
  const double _t152 = my_piecewise3(_t35, 0, _t151);
  const double _t153 = (0.40e2 / 0.9e1)*_t136*ta - _t138;
  const double _t154 = (0.1e1 / (POW_1_3(_t11)));
  const double _t155 = (0.1e1 / 0.3e1)*_t9;
  const double _t156 = -_t155;
  const double _t157 = (0.1e1 / 0.3e1)*_t2;
  const double _t158 = _t157*_t8;
  const double _t159 = -_t156 - _t158;
  const double _t160 = _t159*_t62;
  const double _t161 = _t154*_t160;
  const double _t162 = (0.1e1 / (POW_1_3(_t17)));
  const double _t163 = (0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb;
  const double _t164 = _t163*_t2;
  const double _t165 = _t156 + _t164;
  const double _t166 = _t165*_t65;
  const double _t167 = _t162*_t166;
  const double _t168 = (0.1e1 / 0.4e1)*_t31;
  const double _t169 = _t168*_t72;
  const double _t170 = _t120*_t26;
  const double _t171 = (0.160e3 / 0.9e1)*_t6;
  const double _t172 = _t13*_t26;
  const double _t173 = _t172*_t52;
  const double _t174 = _t150*_t28;
  const double _t175 = my_piecewise3(_t24, 0, _t170*_t171 - 0.512e3 / 0.9e1*_t173 + _t174);
  const double _t176 = _t12*_t138 + _t135 - _t140*la + _t147*_t16 + _t149*_t67 + _t152*_t39 + _t153*_t73 + _t16*_t161 + _t167*_t22 + _t169*_t75 + _t175*_t33;
  const double _t177 = 0.044580799999999997*_t49;
  const double _t178 = _t40*_t41;
  const double _t179 = 0.0018820527733333329*_t6;
  const double _t180 = 0.02972053333333333*_t81;
  const double _t181 = _t178*_t179 - _t178*_t180;
  const double _t182 = _t176*_t42 + _t177*_t76 + _t181;
  const double _t183 = _t182*na;
  const double _t184 = _t133*_t183;
  const double _t185 = _t81*_t82;
  const double _t186 = _t185*_t77;
  const double _t187 = 0.045770186666666664*_t186;
  const double _t188 = _t187*na;
  const double _t189 = _t143*_t44;
  const double _t190 = 0.39344000000000001*_t189;
  const double _t191 = _t190*na;
  const double _t192 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t193 = _t192*_t43;
  const double _t194 = _t193*_t52;
  const double _t195 = 0.0053245983822222207*_t194;
  const double _t196 = _t195*na;
  const double _t197 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t198 = _t191*nb + _t196*nb - 0.076283644444444437*_t197*_t43*_t82*na*nb;
  const double _t199 = _t133*nb;
  const double _t200 = (0.5e1 / 0.24e2)*_t143;
  const double _t201 = _t14*_t57;
  const double _t202 = _t200*_t201;
  const double _t203 = _t202*la;
  const double _t204 = _t20*_t66;
  const double _t205 = _t200*_t204;
  const double _t206 = _t205*lb;
  const double _t207 = _t66*_t90;
  const double _t208 = _t32*_t94;
  const double _t209 = -_t155 - _t158;
  const double _t210 = _t154*_t209;
  const double _t211 = _t210*_t62;
  const double _t212 = _t155 + _t164;
  const double _t213 = _t162*_t212;
  const double _t214 = _t213*_t65;
  const double _t215 = my_piecewise3(_t24, 0, -0.256e3 / 0.9e1*_t173 + _t174);
  const double _t216 = _t19*_t26;
  const double _t217 = _t216*_t52;
  const double _t218 = my_piecewise3(_t35, 0, _t151 - 0.256e3 / 0.9e1*_t217);
  const double _t219 = _t135 + _t16*_t211 + _t203*_t8 - _t206*_t8 - _t207*_t65 + _t208*_t72 + _t214*_t22 + _t215*_t33 + _t218*_t39 - _t56*_t92 + _t70*_t97;
  const double _t220 = _t181 + _t219*_t42 + _t50*_t76 + _t50*_t99;
  const double _t221 = _t220*na;
  const double _t222 = 0.022885093333333332*_t114;
  const double _t223 = _t100*_t185;
  const double _t224 = _t101*_t130;
  const double _t225 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t226 = (0.5e1 / 0.9e1)*_t225;
  const double _t227 = _t226*lb;
  const double _t228 = _t141 + _t145;
  const double _t229 = _t228*_t57;
  const double _t230 = _t66*_t88;
  const double _t231 = _t230*lb;
  const double _t232 = (0.5e1 / 0.12e2)*_t231;
  const double _t233 = _t142 + _t148;
  const double _t234 = my_piecewise3(_t24, 0, _t174);
  const double _t235 = (0.40e2 / 0.9e1)*_t225*tb - _t227;
  const double _t236 = _t235*_t32;
  const double _t237 = _t210*_t91;
  const double _t238 = _t213*_t93;
  const double _t239 = _t168*_t96;
  const double _t240 = _t125*_t26;
  const double _t241 = my_piecewise3(_t35, 0, _t151 + _t171*_t240 - 0.512e3 / 0.9e1*_t217);
  const double _t242 = _t135 + _t16*_t229 + _t16*_t237 + _t18*_t227 + _t22*_t238 - _t232*_t93 + _t233*_t67 + _t234*_t33 + _t236*_t38 + _t239*_t98 + _t241*_t39;
  const double _t243 = _t177*_t99 + _t181 + _t242*_t42;
  const double _t244 = _t199*_t243;
  const double _t245 = 0.045770186666666664*_t223;
  const double _t246 = _t245*nb;
  const double _t247 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t248 = _t247*_t41;
  const double _t249 = -0.0027862999999999998*_t248 + 0.087999999999999995*_t41*_t52;
  const double _t250 = _t199*_t249;
  const double _t251 = _t134*_t41;
  const double _t252 = _t251*_t5;
  const double _t253 = 0.0064917600000000009*_t252;
  const double _t254 = _t253*na;
  const double _t255 = pow(_t1, -0.5e1);
  const double _t256 = _t250*na + _t254*nb - 0.00075520807999999995*_t255*_t41*_t82*na*nb;
  const double _t257 = -_t256 + 0.0064917600000000009*_t41*_t5*_t52*nb;
  const double _t258 = -0.0055725999999999996*_t248 + 0.17599999999999999*_t41*_t52;
  const double _t259 = _t199*_t258;
  const double _t260 = 0.012983520000000002*_t252;
  const double _t261 = _t260*nb;
  const double _t262 = -0.0015104161599999999*_t255*_t41*_t82*na*nb + _t259*na + _t261*na;
  const double _t263 = -_t256 + 0.0064917600000000009*_t41*_t5*_t52*na;
  const double _t264 = _t109*_t50;
  const double _t265 = _t15*_t57;
  const double _t266 = (0.5e1 / 0.192e3)*_t31;
  const double _t267 = _t266*_t54;
  const double _t268 = -_t108*_t75 - _t12*_t55 + _t265*_t62 + _t267*_t30;
  const double _t269 = _t264 + _t268*_t42;
  const double _t270 = _t269*na;
  const double _t271 = 0.0060416646399999996*_t185;
  const double _t272 = _t110*_t114;
  const double _t273 = -0.051934080000000007*_t109*_t2*_t41*_t5*na*nb + _t271*_t272;
  const double _t274 = _t116*_t50;
  const double _t275 = (0.5e1 / 0.48e2)*_t9;
  const double _t276 = (0.1e1 / 0.8e1)*_t64;
  const double _t277 = -_t115*_t70 + _t204*(-_t275 + _t276);
  const double _t278 = _t274 + _t277*_t42;
  const double _t279 = _t278*na;
  const double _t280 = _t117*_t271;
  const double _t281 = _t114*_t280 - 0.051934080000000007*_t116*_t2*_t41*_t5*na*nb;
  const double _t282 = -_t108*_t94 + _t265*_t91;
  const double _t283 = _t264 + _t282*_t42;
  const double _t284 = _t199*_t283;
  const double _t285 = _t266*_t88;
  const double _t286 = -_t115*_t98 - _t18*_t89 + _t204*(_t275 + _t276) + _t285*_t38;
  const double _t287 = _t274 + _t286*_t42;
  const double _t288 = _t199*_t287;
  const double _t289 = 0.0027862999999999998*_t49;
  const double _t290 = _t122*_t14;
  const double _t291 = _t289*_t290;
  const double _t292 = _t31*_t75;
  const double _t293 = -_t122*_t55 + _t15*_t292;
  const double _t294 = _t291 + _t293*_t42;
  const double _t295 = _t294*na;
  const double _t296 = _t290*_t41;
  const double _t297 = 0.0064917600000000009*_t111;
  const double _t298 = _t296*_t297;
  const double _t299 = _t123*_t41;
  const double _t300 = 0.00075520807999999995*_t185;
  const double _t301 = _t299*_t300;
  const double _t302 = -0.0064917600000000009*_t121*_t2*_t30*_t31*_t41*_t5*nb + _t301*nb;
  const double _t303 = 0.033000000000000002*_t41;
  const double _t304 = _t31*_t70;
  const double _t305 = _t20*_t304;
  const double _t306 = _t127*_t20;
  const double _t307 = _t289*_t306;
  const double _t308 = _t303*_t305 + _t307;
  const double _t309 = _t308*na;
  const double _t310 = _t128*_t41;
  const double _t311 = _t185*_t310;
  const double _t312 = 0.00075520807999999995*_t311;
  const double _t313 = -0.0064917600000000009*_t126*_t2*_t31*_t38*_t41*_t5*na + _t312*na;
  const double _t314 = _t31*_t94;
  const double _t315 = _t14*_t303;
  const double _t316 = _t291 + _t314*_t315;
  const double _t317 = _t199*_t316;
  const double _t318 = _t31*_t98;
  const double _t319 = -_t127*_t89 + _t21*_t318;
  const double _t320 = _t307 + _t319*_t42;
  const double _t321 = _t199*_t320;
  const double _t322 = _t306*_t41;
  const double _t323 = _t297*_t322;
  const double _t324 = 0.015973795146666664*_t194;
  const double _t325 = 0.59016000000000002*_t111;
  const double _t326 = _t182*_t325;
  const double _t327 = 1.18032*_t189;
  const double _t328 = 0.13731056*_t186;
  const double _t329 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t330 = (0.154e3 / 0.27e2)*_t329*_t7;
  const double _t331 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t332 = (0.55e2 / 0.27e2)*_t331;
  const double _t333 = _t332*la;
  const double _t334 = (0.5e1 / 0.3e1)*_t136;
  const double _t335 = _t334*_t63;
  const double _t336 = (0.5e1 / 0.8e1)*_t54;
  const double _t337 = _t147*_t336;
  const double _t338 = 0.5e1*_t143;
  const double _t339 = _t247*_t8;
  const double _t340 = 0.5e1*_t339;
  const double _t341 = _t338 - _t340;
  const double _t342 = _t16*_t57;
  const double _t343 = 0.5e1*na - 0.5e1*nb;
  const double _t344 = -_t247*_t343;
  const double _t345 = -_t338 - _t344;
  const double _t346 = (0.4928e4 / 0.27e2)*_t329;
  const double _t347 = _t346*_t37;
  const double _t348 = my_piecewise3(_t35, 0, -_t347);
  const double _t349 = -0.440e3 / 0.27e2*_t331*ta + _t333;
  const double _t350 = _t161*_t336;
  const double _t351 = _t154*_t16;
  const double _t352 = (0.2e1 / 0.3e1)*_t2;
  const double _t353 = -_t352;
  const double _t354 = (0.2e1 / 0.3e1)*_t143;
  const double _t355 = _t354*_t8;
  const double _t356 = _t353 + _t355;
  const double _t357 = _t356*_t62;
  const double _t358 = (0.1e1 / 0.4e1)*_t14;
  const double _t359 = _t146*_t154;
  const double _t360 = _t159*_t359;
  const double _t361 = _t358*_t360;
  const double _t362 = (0.1e1 / 0.4e1)*_t20;
  const double _t363 = _t149*_t162;
  const double _t364 = _t165*_t363;
  const double _t365 = _t362*_t364;
  const double _t366 = _t162*_t22;
  const double _t367 = -0.2e1 / 0.3e1*na + (0.2e1 / 0.3e1)*nb;
  const double _t368 = _t143*_t367;
  const double _t369 = _t352 + _t368;
  const double _t370 = _t369*_t65;
  const double _t371 = (0.3e1 / 0.8e1)*_t31;
  const double _t372 = _t371*_t72;
  const double _t373 = (0.1e1 / 0.6e1)*_t9;
  const double _t374 = -_t373;
  const double _t375 = (0.1e1 / 0.6e1)*_t60;
  const double _t376 = _t374 + _t375;
  const double _t377 = _t160*_t376;
  const double _t378 = (0.1e1 / (_t11 * POW_1_3(_t11)));
  const double _t379 = _t16*_t378;
  const double _t380 = _t2*(-0.1e1 / 0.6e1*na + (0.1e1 / 0.6e1)*nb);
  const double _t381 = _t373 + _t380;
  const double _t382 = _t166*_t381;
  const double _t383 = (0.1e1 / (_t17 * POW_1_3(_t17)));
  const double _t384 = _t22*_t383;
  const double _t385 = (0.1e1 / (POW_1_3(na)));
  const double _t386 = _t170*_t52;
  const double _t387 = _t28*_t346;
  const double _t388 = my_piecewise3(_t24, 0, (0.2816e4 / 0.9e1)*_t13*_t134*_t26 + (0.320e3 / 0.27e2)*_t26*_t385*_t6 - 0.1280e4 / 0.9e1*_t386 - _t387);
  const double _t389 = -_t12*_t333 + (0.3e1 / 0.8e1)*_t153*_t292 + _t175*_t372 + _t33*_t388 + _t330 + _t335*la - _t337*la + _t341*_t342 + _t345*_t67 + _t348*_t39 + _t349*_t73 - _t350*la + _t351*_t357 + _t361*la + _t365*lb + _t366*_t370 + _t377*_t379 + _t382*_t384;
  const double _t390 = 0.066871199999999992*_t49;
  const double _t391 = _t41*_t76;
  const double _t392 = _t391*_t6;
  const double _t393 = _t391*_t81;
  const double _t394 = 0.069347911111111105*_t197;
  const double _t395 = 0.0001589079891617777*_t248;
  const double _t396 = 0.0075282110933333306*_t104;
  const double _t397 = _t178*_t394 + _t395*_t40 - _t396*_t40;
  const double _t398 = _t176*_t390 + _t389*_t42 + 0.0056461583199999988*_t392 - 0.089161599999999994*_t393 + _t397;
  const double _t399 = _t199*na;
  const double _t400 = _t77*nb;
  const double _t401 = _t192*_t52;
  const double _t402 = _t400*_t401;
  const double _t403 = _t402*na;
  const double _t404 = 1.18032*_t143;
  const double _t405 = _t404*_t79;
  const double _t406 = _t183*_t185;
  const double _t407 = 0.068655279999999999*_t406;
  const double _t408 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t409 = _t408*_t83;
  const double _t410 = _t409*nb;
  const double _t411 = 0.30004900148148145*_t410;
  const double _t412 = _t255*nb;
  const double _t413 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t414 = _t413*_t43;
  const double _t415 = _t412*_t414;
  const double _t416 = 0.001858284835395555*na;
  const double _t417 = -0.037272188675555547*_t134*_t192*_t43*na*nb - 1.18032*_t247*_t43*_t5*na*nb + _t411*na + _t415*_t416;
  const double _t418 = _t130*_t5;
  const double _t419 = _t220*_t418;
  const double _t420 = 0.78688000000000002*_t189;
  const double _t421 = 0.010649196764444441*_t194;
  const double _t422 = _t143*_t8;
  const double _t423 = _t57*la;
  const double _t424 = _t423*_t54;
  const double _t425 = (0.25e2 / 0.36e2)*_t424;
  const double _t426 = _t144 - _t340;
  const double _t427 = -_t144 - _t344;
  const double _t428 = _t154*la;
  const double _t429 = _t428*_t62;
  const double _t430 = _t14*_t429;
  const double _t431 = (0.1e1 / 0.12e2)*_t422;
  const double _t432 = _t159*_t428;
  const double _t433 = _t14*_t200;
  const double _t434 = _t432*_t433;
  const double _t435 = _t162*lb;
  const double _t436 = _t165*_t435;
  const double _t437 = _t20*_t200;
  const double _t438 = _t436*_t437;
  const double _t439 = _t20*_t435;
  const double _t440 = _t439*_t65;
  const double _t441 = _t139*_t211;
  const double _t442 = _t209*_t359;
  const double _t443 = _t212*_t363;
  const double _t444 = my_piecewise3(_t35, 0, (0.2816e4 / 0.27e2)*_t134*_t19*_t26 - _t347);
  const double _t445 = my_piecewise3(_t24, 0, (0.5632e4 / 0.27e2)*_t13*_t134*_t26 - 0.1280e4 / 0.27e2*_t386 - _t387);
  const double _t446 = _t373 + _t375;
  const double _t447 = _t379*_t446;
  const double _t448 = _t374 + _t380;
  const double _t449 = _t384*_t448;
  const double _t450 = _t138*_t92 - _t149*_t207 + _t152*_t97 + _t153*_t208 + _t16*_t442 + _t160*_t447 + _t166*_t449 - _t167*_t90 + _t169*_t215 + _t22*_t443 + _t33*_t445 + _t330 + _t342*_t426 + _t39*_t444 - _t422*_t425 + _t427*_t67 + _t430*_t431 - _t431*_t440 + _t434*_t8 - _t438*_t8 - _t441*la;
  const double _t451 = _t41*_t99;
  const double _t452 = _t177*_t219 + _t397;
  const double _t453 = _t176*_t50 + _t179*_t451 - _t180*_t451 + 0.0037641055466666657*_t392 - 0.05944106666666666*_t393 + _t42*_t450 + _t452;
  const double _t454 = 0.39344000000000001*_t143;
  const double _t455 = _t102*na;
  const double _t456 = _t79*nb;
  const double _t457 = 0.78688000000000002*_t143;
  const double _t458 = _t100*nb;
  const double _t459 = _t458*na;
  const double _t460 = _t401*_t459;
  const double _t461 = 0.010649196764444441*_t402;
  const double _t462 = 0.022885093333333332*nb;
  const double _t463 = _t220*nb;
  const double _t464 = _t185*_t463;
  const double _t465 = -0.39344000000000001*_t100*_t2*_t5*nb + _t132 + _t188 - 0.39344000000000001*_t2*_t220*_t5*na*nb - 0.39344000000000001*_t2*_t43*_t5 - 0.39344000000000001*_t2*_t5*_t77*na + _t246 + _t417 + 0.045770186666666664*_t464*na;
  const double _t466 = _t201*la;
  const double _t467 = (0.5e1 / 0.8e1)*_t339;
  const double _t468 = (0.25e2 / 0.36e2)*_t422;
  const double _t469 = _t204*lb;
  const double _t470 = _t227*_t66;
  const double _t471 = _t210*la;
  const double _t472 = _t14*_t471;
  const double _t473 = (0.5e1 / 0.12e2)*_t422;
  const double _t474 = _t234*_t32;
  const double _t475 = _t20*_t213;
  const double _t476 = _t475*lb;
  const double _t477 = _t352 + _t355;
  const double _t478 = _t351*_t62;
  const double _t479 = (0.5e1 / 0.12e2)*_t88;
  const double _t480 = _t214*_t479;
  const double _t481 = _t353 + _t368;
  const double _t482 = _t366*_t65;
  const double _t483 = my_piecewise3(_t24, 0, (0.2816e4 / 0.27e2)*_t13*_t134*_t26 - _t387);
  const double _t484 = _t240*_t52;
  const double _t485 = my_piecewise3(_t35, 0, (0.5632e4 / 0.27e2)*_t134*_t19*_t26 - _t347 - 0.1280e4 / 0.27e2*_t484);
  const double _t486 = _t209*_t447;
  const double _t487 = _t212*_t449;
  const double _t488 = -_t203 + _t206 + _t218*_t239 - _t229*_t56 + _t231*_t468 + _t236*_t70 - _t237*_t56 + _t33*_t483 + _t330 + _t39*_t485 - _t466*_t467 + _t467*_t469 + _t470*_t65 + _t472*_t473 - _t473*_t476 + _t474*_t72 + _t477*_t478 - _t480*lb + _t481*_t482 + _t486*_t62 + _t487*_t65;
  const double _t489 = _t451*_t6;
  const double _t490 = _t451*_t81;
  const double _t491 = _t179*_t391 - _t180*_t391 + _t242*_t50 + _t42*_t488 + _t452 + 0.0037641055466666657*_t489 - 0.05944106666666666*_t490;
  const double _t492 = _t243*nb;
  const double _t493 = _t185*_t492;
  const double _t494 = 0.022885093333333332*na;
  const double _t495 = _t243*_t325;
  const double _t496 = 0.13731056*_t223;
  const double _t497 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t498 = (0.55e2 / 0.27e2)*_t497;
  const double _t499 = _t498*lb;
  const double _t500 = -_t338 - _t340;
  const double _t501 = _t225*_t66;
  const double _t502 = _t93*lb;
  const double _t503 = _t247*_t343;
  const double _t504 = _t338 + _t503;
  const double _t505 = my_piecewise3(_t24, 0, -_t387);
  const double _t506 = -0.440e3 / 0.27e2*_t497*tb + _t499;
  const double _t507 = _t32*_t506;
  const double _t508 = _t477*_t91;
  const double _t509 = _t210*_t358;
  const double _t510 = _t228*_t509;
  const double _t511 = (0.5e1 / 0.8e1)*_t88;
  const double _t512 = _t213*_t502;
  const double _t513 = _t233*lb;
  const double _t514 = _t213*_t362;
  const double _t515 = _t481*_t93;
  const double _t516 = _t371*_t96;
  const double _t517 = (0.1e1 / (POW_1_3(nb)));
  const double _t518 = my_piecewise3(_t35, 0, (0.2816e4 / 0.9e1)*_t134*_t19*_t26 + (0.320e3 / 0.27e2)*_t26*_t517*_t6 - _t347 - 0.1280e4 / 0.9e1*_t484);
  const double _t519 = -_t18*_t499 - 0.5e1 / 0.8e1*_t231*_t233 + (0.3e1 / 0.8e1)*_t235*_t318 + _t241*_t516 + _t33*_t505 + _t330 + _t342*_t500 + _t351*_t508 + _t366*_t515 + _t38*_t507 + _t39*_t518 + _t486*_t91 + _t487*_t93 + (0.5e1 / 0.3e1)*_t501*_t502 + _t504*_t67 + _t510*la - _t511*_t512 + _t513*_t514;
  const double _t520 = _t242*_t390 + _t397 + _t42*_t519 + 0.0056461583199999988*_t489 - 0.089161599999999994*_t490;
  const double _t521 = _t199*_t520;
  const double _t522 = 0.015973795146666664*_t401;
  const double _t523 = _t458*_t522;
  const double _t524 = _t102*_t404;
  const double _t525 = 0.068655279999999999*_t493;
  const double _t526 = _t249*_t418;
  const double _t527 = -0.0015104161599999999*_t255*_t41*_t82*nb + _t261;
  const double _t528 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t529 = _t41*_t528;
  const double _t530 = -0.32266666666666671*_t251 + 0.018575333333333333*_t255*_t41 - 0.00023525659666666661*_t529;
  const double _t531 = _t199*_t530;
  const double _t532 = pow(_t1, -0.6e1);
  const double _t533 = _t41*_t532;
  const double _t534 = _t533*_t82;
  const double _t535 = _t534*nb;
  const double _t536 = 0.0025173602666666663*_t535;
  const double _t537 = _t249*nb;
  const double _t538 = 0.045770186666666664*_t185;
  const double _t539 = _t537*_t538;
  const double _t540 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t541 = -0.0001757117466133333*_t192*_t41*_t540*na*nb - 0.39344000000000001*_t2*_t249*_t5*na*nb - 0.012983520000000002*_t329*_t41*_t5*na*nb + _t531*na + _t536*na + _t539*na;
  const double _t542 = -_t526*nb - _t527 - _t541;
  const double _t543 = _t258*_t418;
  const double _t544 = 0.025967040000000004*_t252;
  const double _t545 = -0.64533333333333343*_t251 + 0.037150666666666665*_t255*_t41 - 0.00047051319333333322*_t529;
  const double _t546 = _t199*_t545;
  const double _t547 = 0.0050347205333333327*_t535;
  const double _t548 = _t258*nb;
  const double _t549 = _t538*_t548;
  const double _t550 = -0.00035142349322666661*_t192*_t41*_t540*na*nb - 0.39344000000000001*_t2*_t258*_t5*na*nb - 0.025967040000000004*_t329*_t41*_t5*na*nb + _t546*na + _t547*na + _t549*na;
  const double _t551 = _t133*na;
  const double _t552 = -_t249*_t551 - _t250 - _t253*nb - _t254 + 0.00075520807999999995*_t255*_t41*_t82*na + 0.00075520807999999995*_t255*_t41*_t82*nb + 0.0064917600000000009*_t41*_t5*_t52 - _t541;
  const double _t553 = -0.0015104161599999999*_t255*_t41*_t82*na + _t260*na;
  const double _t554 = -_t526*na - _t541 - _t553;
  const double _t555 = _t269*_t418;
  const double _t556 = 0.012083329279999999*_t185;
  const double _t557 = _t110*_t556;
  const double _t558 = (0.5e1 / 0.72e2)*_t136;
  const double _t559 = (0.5e1 / 0.96e2)*_t54;
  const double _t560 = _t15*_t154;
  const double _t561 = -_t108*_t175 + _t12*_t137 - _t122*_t558 - _t140 + _t146*_t265 + _t160*_t560 + _t292*_t559;
  const double _t562 = _t110*_t179 - _t110*_t180;
  const double _t563 = _t177*_t268 + _t42*_t561 + _t562;
  const double _t564 = _t269*nb;
  const double _t565 = _t538*_t564;
  const double _t566 = _t114*_t5;
  const double _t567 = 0.10386816000000001*_t143*_t566;
  const double _t568 = _t104*_t192;
  const double _t569 = _t109*_t568;
  const double _t570 = 0.0014056939729066664*_t114;
  const double _t571 = -0.020138882133333331*_t109*_t197*_t41*_t82*na*nb + _t110*_t567 + _t569*_t570;
  const double _t572 = _t278*_t418;
  const double _t573 = _t117*_t556;
  const double _t574 = (0.5e1 / 0.24e2)*_t2;
  const double _t575 = (0.1e1 / 0.8e1)*_t148;
  const double _t576 = _t162*_t21;
  const double _t577 = -_t115*_t152 + _t166*_t576 + _t204*(_t574 + _t575);
  const double _t578 = _t117*_t179 - _t117*_t180;
  const double _t579 = _t177*_t277 + _t42*_t577 + _t578;
  const double _t580 = _t278*nb;
  const double _t581 = _t538*_t580;
  const double _t582 = _t116*_t568;
  const double _t583 = -0.020138882133333331*_t116*_t197*_t41*_t82*na*nb + _t117*_t567 + _t570*_t582;
  const double _t584 = _t110*na;
  const double _t585 = _t110*nb;
  const double _t586 = _t209*_t560;
  const double _t587 = -_t108*_t215 + _t202*_t8 + _t267*_t94 - _t55*_t92 + _t586*_t62;
  const double _t588 = _t268*_t50 + _t282*_t50 + _t42*_t587 + _t562;
  const double _t589 = _t283*nb;
  const double _t590 = _t185*_t494;
  const double _t591 = _t212*_t576;
  const double _t592 = -_t115*_t218 + _t143*_t204*(-0.5e1 / 0.24e2*na + (0.5e1 / 0.24e2)*nb) + _t230*(-0.5e1 / 0.24e2*_t64 + (0.25e2 / 0.144e3)*_t9) + _t285*_t70 + _t591*_t65;
  const double _t593 = _t277*_t50 + _t286*_t50 + _t42*_t592 + _t578;
  const double _t594 = _t287*nb;
  const double _t595 = _t283*_t418;
  const double _t596 = -_t108*_t234 + _t228*_t265 + _t586*_t91;
  const double _t597 = _t177*_t282 + _t42*_t596 + _t562;
  const double _t598 = _t199*_t597;
  const double _t599 = _t538*_t589;
  const double _t600 = _t287*_t418;
  const double _t601 = (0.5e1 / 0.72e2)*_t225;
  const double _t602 = _t318*_t88;
  const double _t603 = -_t115*_t241 - _t127*_t601 + _t18*_t226 + _t204*(-_t574 + _t575) + _t230*(-0.5e1 / 0.12e2*_t64 - 0.25e2 / 0.72e2*_t9) + _t591*_t93 + (0.5e1 / 0.96e2)*_t602;
  const double _t604 = _t177*_t286 + _t42*_t603 + _t578;
  const double _t605 = _t199*_t604;
  const double _t606 = _t538*_t594;
  const double _t607 = _t294*_t418;
  const double _t608 = _t15*_t31;
  const double _t609 = _t122*_t137 - _t139*_t292 + _t175*_t608;
  const double _t610 = 0.00023525659666666661*_t6;
  const double _t611 = 0.0037150666666666663*_t81;
  const double _t612 = _t296*_t610 - _t296*_t611;
  const double _t613 = _t177*_t293 + _t42*_t609 + _t612;
  const double _t614 = _t294*nb;
  const double _t615 = _t538*_t614;
  const double _t616 = 0.0015104161599999999*_t185;
  const double _t617 = _t296*_t616;
  const double _t618 = _t143*_t5;
  const double _t619 = _t299*_t618;
  const double _t620 = 0.012983520000000002*_t619;
  const double _t621 = _t123*_t568;
  const double _t622 = 0.0001757117466133333*_t621;
  const double _t623 = -0.0025173602666666663*_t121*_t197*_t30*_t31*_t41*_t82*nb + _t620*nb + _t622*nb;
  const double _t624 = _t308*_t418;
  const double _t625 = _t152*_t31;
  const double _t626 = _t20*_t303;
  const double _t627 = 0.0055725999999999996*_t49;
  const double _t628 = _t322*_t610 - _t322*_t611;
  const double _t629 = _t305*_t627 + _t625*_t626 + _t628;
  const double _t630 = _t308*nb;
  const double _t631 = _t538*_t630;
  const double _t632 = _t310*_t618;
  const double _t633 = 0.012983520000000002*_t632;
  const double _t634 = _t128*_t568;
  const double _t635 = 0.0001757117466133333*_t634;
  const double _t636 = -0.0025173602666666663*_t126*_t197*_t31*_t38*_t41*_t82*na + _t633*na + _t635*na;
  const double _t637 = _t215*_t608 - _t314*_t55;
  const double _t638 = _t14*_t314;
  const double _t639 = _t289*_t638 + _t293*_t50 + _t42*_t637 + _t612;
  const double _t640 = _t316*nb;
  const double _t641 = _t296*nb;
  const double _t642 = _t21*_t31;
  const double _t643 = _t218*_t642 - _t304*_t89;
  const double _t644 = _t289*_t305 + _t319*_t50 + _t42*_t643 + _t628;
  const double _t645 = _t320*nb;
  const double _t646 = _t322*na;
  const double _t647 = _t316*_t418;
  const double _t648 = _t234*_t31;
  const double _t649 = _t315*_t648 + _t612 + _t627*_t638;
  const double _t650 = _t199*_t649;
  const double _t651 = _t538*_t640;
  const double _t652 = _t320*_t418;
  const double _t653 = _t127*_t226 + _t241*_t642 - 0.5e1 / 0.12e2*_t602;
  const double _t654 = _t177*_t319 + _t42*_t653 + _t628;
  const double _t655 = _t199*_t654;
  const double _t656 = _t538*_t645;
  const double _t657 = _t322*_t616;
  const double _t658 = 0.78688000000000002*_t111;
  const double _t659 = _t398*nb;
  const double _t660 = _t143*_t78*nb;
  const double _t661 = _t182*_t185*nb;
  const double _t662 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t663 = -0.2618e4 / 0.81e2*_t662*_t7;
  const double _t664 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t665 = (0.770e3 / 0.81e2)*_t664*la;
  const double _t666 = (0.10e2 / 0.3e1)*_t136*la;
  const double _t667 = 0.20e2*_t247;
  const double _t668 = -_t667;
  const double _t669 = _t255*_t8;
  const double _t670 = 0.20e2*_t669;
  const double _t671 = _t255*(-0.20e2*na + 0.20e2*nb);
  const double _t672 = (0.83776e5 / 0.81e2)*_t662;
  const double _t673 = _t37*_t672;
  const double _t674 = (0.5e1 / 0.6e1)*_t54;
  const double _t675 = (0.3e1 / 0.8e1)*_t14;
  const double _t676 = 0.2e1*_t143;
  const double _t677 = 0.2e1*_t339;
  const double _t678 = _t675*la;
  const double _t679 = (0.3e1 / 0.8e1)*_t20;
  const double _t680 = _t679*lb;
  const double _t681 = _t34 + 0.2e1*na;
  const double _t682 = -_t247*_t681;
  const double _t683 = (0.3e1 / 0.4e1)*_t31;
  const double _t684 = _t378*la;
  const double _t685 = -_t157;
  const double _t686 = (0.1e1 / 0.3e1)*_t422;
  const double _t687 = _t160*_t379;
  const double _t688 = _t358*_t684;
  const double _t689 = _t146*_t159;
  const double _t690 = _t378*_t678;
  const double _t691 = _t381*_t383;
  const double _t692 = _t149*_t165;
  const double _t693 = _t362*lb;
  const double _t694 = _t143*_t163;
  const double _t695 = _t166*_t384;
  const double _t696 = (0.1e1 / 0.2e1)*_t31;
  const double _t697 = (0.2e1 / 0.3e1)*_t9;
  const double _t698 = -_t697;
  const double _t699 = _t352*_t8;
  const double _t700 = _t16/(_t11 * _t11 * POW_1_3(_t11));
  const double _t701 = _t377*_t700;
  const double _t702 = (0.320e3 / 0.81e2)*_t26*_t6;
  const double _t703 = _t26*_t385*_t52;
  const double _t704 = _t172*_t329;
  const double _t705 = _t2*_t367;
  const double _t706 = _t22/(_t17 * _t17 * POW_1_3(_t17));
  const double _t707 = _t382*_t706;
  const double _t708 = _t197*_t391;
  const double _t709 = _t176*_t41;
  const double _t710 = _t6*_t709;
  const double _t711 = _t248*_t76;
  const double _t712 = 0.089161599999999994*_t49;
  const double _t713 = _t709*_t81;
  const double _t714 = _t104*_t76;
  const double _t715 = _t255*_t41;
  const double _t716 = -0.2311597037037037*_t178*_t408 + 0.03345871597037036*_t251*_t40 + 1.3417131218226094e-5*_t40*_t529 - 0.0012712639132942216*_t40*_t715;
  const double _t717 = _t183*nb;
  const double _t718 = _t401*_t717;
  const double _t719 = _t5*_t717;
  const double _t720 = 2.3606400000000001*_t143;
  const double _t721 = _t400*na;
  const double _t722 = _t408*_t82;
  const double _t723 = _t721*_t722;
  const double _t724 = 0.091540373333333327*_t185;
  const double _t725 = _t255*_t413;
  const double _t726 = _t721*_t725;
  const double _t727 = 0.24374828149728389*_t114*_t193*_t329 + 0.00086472187673739811*_t114*_t43*_t540/pow(_t4, 0.5e1) + 4.7212800000000001*_t412*_t44*na - 0.022299418024746661*_t413*_t43*_t532*na*nb - 1.4375228997530862*_t43*_t528*_t82*na*nb;
  const double _t728 = _t325*nb;
  const double _t729 = _t409*na;
  const double _t730 = _t255*_t414;
  const double _t731 = (0.25e2 / 0.9e1)*_t422;
  const double _t732 = 0.10e2*_t247;
  const double _t733 = _t139*_t429;
  const double _t734 = _t422*_t54;
  const double _t735 = _t433*_t8;
  const double _t736 = (0.1e1 / 0.6e1)*_t422;
  const double _t737 = _t20*lb;
  const double _t738 = _t439*_t8;
  const double _t739 = _t336*la;
  const double _t740 = _t479*lb;
  const double _t741 = _t216*_t329;
  const double _t742 = (0.1e1 / 0.24e2)*_t422;
  const double _t743 = _t14*_t62;
  const double _t744 = _t431*_t743;
  const double _t745 = _t376*_t684;
  const double _t746 = _t159*_t735;
  const double _t747 = _t165*_t437*_t8;
  const double _t748 = _t691*lb;
  const double _t749 = _t20*_t65;
  const double _t750 = _t431*_t749;
  const double _t751 = _t378*_t446;
  const double _t752 = _t446*_t688;
  const double _t753 = _t383*_t448;
  const double _t754 = _t693*_t753;
  const double _t755 = _t134*_t170;
  const double _t756 = _t28*_t672;
  const double _t757 = _t697 + _t699;
  const double _t758 = _t698 + _t705;
  const double _t759 = _t219*_t41;
  const double _t760 = _t6*_t759;
  const double _t761 = _t759*_t81;
  const double _t762 = _t716 + 0.0056461583199999988*_t760 - 0.089161599999999994*_t761;
  const double _t763 = _t114*_t453;
  const double _t764 = 0.068655279999999999*_t185;
  const double _t765 = _t459*_t722;
  const double _t766 = _t412*_t413;
  const double _t767 = _t77*na;
  const double _t768 = _t463*na;
  const double _t769 = _t5*_t768;
  const double _t770 = -0.22885093333333331*_t100*_t197*_t82*nb - 0.22885093333333331*_t197*_t220*_t82*na*nb - 0.22885093333333331*_t197*_t43*_t82 - 0.22885093333333331*_t197*_t77*_t82*na + _t324 + _t327 + _t404*_t769 + _t405 + _t522*_t767 + _t522*_t768 + _t523 + _t524 + _t727;
  const double _t771 = _t418*na;
  const double _t772 = _t418*nb;
  const double _t773 = _t101*_t143*na;
  const double _t774 = 1.57376*_t143;
  const double _t775 = _t100*na;
  const double _t776 = _t401*_t775;
  const double _t777 = 0.021298393528888883*_t401;
  const double _t778 = _t185*_t221;
  const double _t779 = _t730*na;
  const double _t780 = _t134*_t240;
  const double _t781 = (0.1e1 / 0.12e2)*_t143;
  const double _t782 = _t14*_t428;
  const double _t783 = (0.5e1 / 0.18e2)*_t532*(_t8 * _t8);
  const double _t784 = _t209*_t62;
  const double _t785 = _t446*_t684;
  const double _t786 = _t435*_t65;
  const double _t787 = -_t157 - _t686;
  const double _t788 = _t157 + _t694;
  const double _t789 = _t422*_t88;
  const double _t790 = _t753*lb;
  const double _t791 = _t446*_t700*_t757;
  const double _t792 = _t448*_t706*_t758;
  const double _t793 = (0.5e1 / 0.2e1)*_t669;
  const double _t794 = _t466*_t793 - _t469*_t793 + _t663;
  const double _t795 = _t197*_t451;
  const double _t796 = _t248*_t99;
  const double _t797 = _t242*_t41;
  const double _t798 = _t104*_t99;
  const double _t799 = _t492*na;
  const double _t800 = _t5*_t799;
  const double _t801 = _t401*_t799;
  const double _t802 = _t114*_t491;
  const double _t803 = _t766*_t775;
  const double _t804 = _t325*na;
  const double _t805 = _t185*_t243*na;
  const double _t806 = _t26*_t517*_t52;
  const double _t807 = _t143*_t230;
  const double _t808 = _t204*_t247;
  const double _t809 = (0.5e1 / 0.8e1)*_t143;
  const double _t810 = -_t676 - _t677;
  const double _t811 = _t247*_t681 + _t676;
  const double _t812 = (0.15e2 / 0.8e1)*_t339;
  const double _t813 = _t212*_t65;
  const double _t814 = _t209*_t91;
  const double _t815 = _t379*_t787;
  const double _t816 = _t384*_t788;
  const double _t817 = _t8*_t809;
  const double _t818 = _t212*_t753;
  const double _t819 = _t6*_t797;
  const double _t820 = _t797*_t81;
  const double _t821 = _t520*na;
  const double _t822 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t823 = (0.770e3 / 0.81e2)*_t822*lb;
  const double _t824 = _t162*_t481;
  const double _t825 = (0.5e1 / 0.6e1)*_t502*_t88;
  const double _t826 = _t513*_t679;
  const double _t827 = _t212*_t93;
  const double _t828 = 0.13731056*_t185;
  const double _t829 = _t41*_t662;
  const double _t830 = -1.5057777777777777*_t329*_t41 + 0.12012048888888888*_t533 + 1.9863498645222213e-5*_t829;
  const double _t831 = _t537*na;
  const double _t832 = _t404*_t5;
  const double _t833 = _t114*_t41/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t834 = _t566*_t829;
  const double _t835 = pow(_t1, -0.7e1);
  const double _t836 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t837 = _t114*_t530*_t764 + 0.0012299822262933332*_t192*_t833 - 0.22885093333333331*_t197*_t249*_t82*na*nb - 0.59016000000000002*_t2*_t5*_t530*na*nb - 6.1323399568053322e-5*_t41*_t413*_t836*na*nb - 0.0099016170488888874*_t41*_t82*_t835*na*nb + _t522*_t831 + _t831*_t832 + 0.038950560000000002*_t834;
  const double _t838 = _t399*(0.0028230791599999994*_t41*_t540 - _t830) + _t837;
  const double _t839 = 0.00052713523983999994*_t192*_t41*_t540*nb + 1.18032*_t2*_t249*_t5*nb + 0.038950560000000002*_t329*_t41*_t5*nb - _t530*_t728 - 0.0075520807999999995*_t534*nb - _t537*_t828 - _t838;
  const double _t840 = -3.0115555555555553*_t329*_t41 + 0.24024097777777775*_t533 + 3.9726997290444426e-5*_t829;
  const double _t841 = _t548*na;
  const double _t842 = _t114*_t545*_t764 + 0.0024599644525866663*_t192*_t833 - 0.22885093333333331*_t197*_t258*_t82*na*nb - 0.59016000000000002*_t2*_t5*_t545*na*nb - 0.00012264679913610664*_t41*_t413*_t836*na*nb - 0.019803234097777775*_t41*_t82*_t835*na*nb + _t522*_t841 + _t832*_t841 + 0.077901120000000004*_t834;
  const double _t843 = _t399*(0.0056461583199999988*_t41*_t540 - _t840) + _t842;
  const double _t844 = _t534*na;
  const double _t845 = _t249*na;
  const double _t846 = -0.00035142349322666661*_t192*_t41*_t540*nb - 0.025967040000000004*_t329*_t41*_t5*nb + _t547;
  const double _t847 = -0.0015104161599999999*_t255*_t41*_t82 + _t260 + _t399*(0.002823079159999999*_t41*_t540 - _t830) + _t526 + _t837;
  const double _t848 = 0.0001757117466133333*_t192*_t41*_t540*na + 0.39344000000000001*_t2*_t249*_t5*na + 0.78688000000000002*_t2*_t249*_t5*nb + 0.012983520000000002*_t329*_t41*_t5*na - _t530*_t551 - _t530*_t772 - _t537*_t724 - _t538*_t845 - 0.0025173602666666663*_t844 - _t846 - _t847;
  const double _t849 = _t258*na;
  const double _t850 = -0.00035142349322666661*_t192*_t41*_t540*na - 0.025967040000000004*_t329*_t41*_t5*na + 0.0050347205333333327*_t844;
  const double _t851 = -0.0030208323199999998*_t255*_t41*_t82 + _t399*(0.0056461583199999979*_t41*_t540 - _t840) + _t543 + _t544 + _t842;
  const double _t852 = 0.0001757117466133333*_t192*_t41*_t540*nb + 0.78688000000000002*_t2*_t249*_t5*na + 0.39344000000000001*_t2*_t249*_t5*nb + 0.012983520000000002*_t329*_t41*_t5*nb - _t530*_t771 - _t531 - _t536 - _t539 - _t724*_t845 - _t847 - _t850;
  const double _t853 = 0.00052713523983999994*_t192*_t41*_t540*na + 1.18032*_t2*_t249*_t5*na + 0.038950560000000002*_t329*_t41*_t5*na - _t530*_t804 - _t828*_t845 - _t838 - 0.0075520807999999995*_t844;
  const double _t854 = _t136*_t292;
  const double _t855 = (0.5e1 / 0.64e2)*_t31;
  const double _t856 = _t15*_t378;
  const double _t857 = _t268*_t41;
  const double _t858 = 0.0056461583199999988*_t6;
  const double _t859 = 0.089161599999999994*_t81;
  const double _t860 = _t109*_t395 - _t109*_t396 + _t110*_t394;
  const double _t861 = _t564*na;
  const double _t862 = 0.0042170819187199995*nb;
  const double _t863 = 0.31160448000000002*_t618;
  const double _t864 = 0.0792129363911111*_t722;
  const double _t865 = 0.00049058719654442658*_t413*_t715;
  const double _t866 = _t109*_t114*_t865 - 0.0098398578103466652*_t109*_t134*_t192*_t41*na*nb - 0.31160448000000002*_t109*_t247*_t41*_t5*na*nb + _t272*_t864;
  const double _t867 = -0.1e1 / 0.8e1*_t247*_t343;
  const double _t868 = _t576*_t65;
  const double _t869 = _t21*_t383;
  const double _t870 = _t277*_t41;
  const double _t871 = _t116*_t395 - _t116*_t396 + _t117*_t394;
  const double _t872 = _t580*na;
  const double _t873 = _t117*nb;
  const double _t874 = _t114*_t116*_t865 + _t114*_t117*_t864 - 0.0098398578103466652*_t116*_t134*_t192*_t41*na*nb - 0.31160448000000002*_t116*_t247*_t41*_t5*na*nb;
  const double _t875 = _t215*_t31;
  const double _t876 = _t446*_t856;
  const double _t877 = _t282*_t41;
  const double _t878 = 0.0037641055466666657*_t6;
  const double _t879 = 0.05944106666666666*_t81;
  const double _t880 = _t177*_t587 + _t860;
  const double _t881 = _t589*na;
  const double _t882 = _t454*_t5;
  const double _t883 = _t457*_t5;
  const double _t884 = 0.0053245983822222207*_t401;
  const double _t885 = 0.010649196764444441*_t401;
  const double _t886 = 0.10386816000000001*_t618;
  const double _t887 = 0.20773632000000003*_t618;
  const double _t888 = 0.0014056939729066664*na;
  const double _t889 = 0.0028113879458133329*nb;
  const double _t890 = _t185*_t222;
  const double _t891 = -0.10386816000000001*_t109*_t2*_t41*_t5 + _t114*_t538*_t588 - 0.39344000000000001*_t2*_t269*_t5*na - 0.39344000000000001*_t2*_t283*_t5*nb - 0.39344000000000001*_t2*_t5*_t588*na*nb + _t270*_t538 + _t557 + _t599 + _t866;
  const double _t892 = _t448*_t869;
  const double _t893 = _t286*_t41;
  const double _t894 = _t177*_t592 + _t871;
  const double _t895 = _t594*na;
  const double _t896 = _t117*na;
  const double _t897 = _t114*_t538*_t593 - 0.10386816000000001*_t116*_t2*_t41*_t5 - 0.39344000000000001*_t2*_t278*_t5*na - 0.39344000000000001*_t2*_t287*_t5*nb - 0.39344000000000001*_t2*_t5*_t593*na*nb + _t279*_t538 + _t573 + _t606 + _t874;
  const double _t898 = _t283*na;
  const double _t899 = 0.0014056939729066664*nb;
  const double _t900 = 0.0028113879458133329*na;
  const double _t901 = _t287*na;
  const double _t902 = _t31*_t88;
  const double _t903 = _t218*_t902;
  const double _t904 = _t212*_t892;
  const double _t905 = 0.0042170819187199995*na;
  const double _t906 = _t225*_t318;
  const double _t907 = _t293*_t41;
  const double _t908 = 0.0086684888888888881*_t197;
  const double _t909 = 1.9863498645222213e-5*_t248;
  const double _t910 = 0.00094102638666666632*_t104;
  const double _t911 = _t290*_t909 - _t290*_t910 + _t296*_t908;
  const double _t912 = _t614*na;
  const double _t913 = 0.00052713523983999994*_t568;
  const double _t914 = _t290*nb;
  const double _t915 = _t618*_t641;
  const double _t916 = 0.0099016170488888874*_t722;
  const double _t917 = 6.1323399568053322e-5*_t413*_t715;
  const double _t918 = -0.0012299822262933332*_t121*_t134*_t192*_t30*_t31*_t41*nb - 0.038950560000000002*_t121*_t247*_t30*_t31*_t41*_t5*nb + _t123*_t917*nb + _t299*_t916*nb;
  const double _t919 = _t20*_t625;
  const double _t920 = 0.008358899999999999*_t49;
  const double _t921 = _t305*_t41;
  const double _t922 = _t6*_t921;
  const double _t923 = _t81*_t921;
  const double _t924 = _t306*_t909 - _t306*_t910 + _t322*_t908;
  const double _t925 = _t630*na;
  const double _t926 = -0.0012299822262933332*_t126*_t134*_t192*_t31*_t38*_t41*na - 0.038950560000000002*_t126*_t247*_t31*_t38*_t41*_t5*na + _t128*_t917*na + _t310*_t916*na;
  const double _t927 = _t41*_t638;
  const double _t928 = _t177*_t637 + _t911;
  const double _t929 = _t640*na;
  const double _t930 = _t568*_t914;
  const double _t931 = _t114*_t538*_t639 - 0.012983520000000002*_t14*_t2*_t30*_t31*_t41*_t5 - 0.39344000000000001*_t2*_t294*_t5*na - 0.39344000000000001*_t2*_t316*_t5*nb - 0.39344000000000001*_t2*_t5*_t639*na*nb + _t295*_t538 + _t617 + _t651 + _t918;
  const double _t932 = _t319*_t41;
  const double _t933 = _t177*_t643 + _t924;
  const double _t934 = _t645*na;
  const double _t935 = _t618*_t646;
  const double _t936 = _t306*na;
  const double _t937 = _t568*_t936;
  const double _t938 = _t114*_t538*_t644 - 0.012983520000000002*_t2*_t20*_t31*_t38*_t41*_t5 - 0.39344000000000001*_t2*_t308*_t5*na - 0.39344000000000001*_t2*_t320*_t5*nb - 0.39344000000000001*_t2*_t5*_t644*na*nb + _t309*_t538 + _t656 + _t657 + _t926;
  const double _t939 = _t316*na;
  const double _t940 = _t14*_t648;
  const double _t941 = _t6*_t927;
  const double _t942 = _t81*_t927;
  const double _t943 = _t320*na;

  const double zk = _t46;
  const double dF_dna = -_t47*nb - _t80*nb - _t87;
  const double dF_dnb = -_t103*na - _t47*na - _t87;
  const double dF_dgaa = _t106;
  const double dF_dgab = 0.012983520000000002*_t105*na*nb;
  const double dF_dgbb = _t106;
  const double dF_dla = -_t113*_t114;
  const double dF_dlb = -_t114*_t118;
  const double dF_dta = -_t124*nb;
  const double dF_dtb = -_t129*na;
  const double d2F_dna2 = -_t131*nb - _t132*nb - _t184*nb - _t188*nb - _t198 + 0.39344000000000001*_t2*_t43*_t5*nb + 0.39344000000000001*_t2*_t5*_t77*na*nb;
  const double d2F_dna_dnb = 0.19672000000000001*_t100*_t2*_t5*na*nb - _t103 - _t186*_t222 - _t198 - _t199*_t221 + 0.19672000000000001*_t2*_t43*_t5*na + 0.19672000000000001*_t2*_t43*_t5*nb + 0.19672000000000001*_t2*_t5*_t77*na*nb - _t222*_t223 - _t47 - _t80 - _t85*nb - _t86;
  const double d2F_dnb2 = 0.39344000000000001*_t100*_t2*_t5*na*nb - _t132*na - _t198 + 0.39344000000000001*_t2*_t43*_t5*na - _t224*na - _t244*na - _t246*na;
  const double d2F_dna_dgaa = _t257;
  const double d2F_dna_dgab = -_t262 + 0.012983520000000002*_t41*_t5*_t52*nb;
  const double d2F_dna_dgbb = _t257;
  const double d2F_dnb_dgaa = _t263;
  const double d2F_dnb_dgab = -_t262 + 0.012983520000000002*_t41*_t5*_t52*na;
  const double d2F_dnb_dgbb = _t263;
  const double d2F_dna_dla = -_t113*nb - _t199*_t270 - _t273;
  const double d2F_dna_dlb = -_t118*nb - _t199*_t279 - _t281;
  const double d2F_dnb_dla = -_t113*na - _t273 - _t284*na;
  const double d2F_dnb_dlb = -_t118*na - _t281 - _t288*na;
  const double d2F_dna_dta = -_t199*_t295 - _t298*nb - _t302;
  const double d2F_dna_dtb = -_t129 - _t199*_t309 - _t313;
  const double d2F_dnb_dta = -_t124 - _t302 - _t317*na;
  const double d2F_dnb_dtb = -_t313 - _t321*na - _t323*na;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;
  const double d3F_dna3 = 0.59016000000000002*_t182*_t2*_t5*na*nb + 0.22885093333333331*_t197*_t43*_t82*nb + 0.22885093333333331*_t197*_t77*_t82*na*nb + 1.18032*_t2*_t5*_t77*nb - _t324*nb - _t326*nb - _t327*nb - _t328*nb - _t398*_t399 - 0.015973795146666664*_t403 - _t405*nb - _t407*nb - _t417;
  const double d3F_dna2_dnb = 0.076283644444444437*_t100*_t197*_t82*na*nb - _t131 + 0.19672000000000001*_t182*_t2*_t5*na*nb - _t184 - _t187*nb - _t191 - _t196 + 0.076283644444444437*_t197*_t43*_t82*na + 0.15256728888888887*_t197*_t43*_t82*nb + 0.15256728888888887*_t197*_t77*_t82*na*nb + 0.39344000000000001*_t2*_t5*_t77*nb - _t399*_t453 - _t406*_t462 - _t419*nb - _t420*nb - _t421*nb - _t454*_t455 - _t456*_t457 - 0.0053245983822222207*_t460 - _t461*na - _t465;
  const double d3F_dna_dnb2 = 0.15256728888888887*_t100*_t197*_t82*na*nb + 0.39344000000000001*_t100*_t2*_t5*na - _t190*nb - _t195*nb + 0.15256728888888887*_t197*_t43*_t82*na + 0.076283644444444437*_t197*_t43*_t82*nb + 0.076283644444444437*_t197*_t77*_t82*na*nb + 0.19672000000000001*_t2*_t243*_t5*na*nb - _t224 - _t244 - _t245*na - _t399*_t491 - 0.0053245983822222207*_t403 - _t419*na - _t420*na - _t421*na - _t454*_t456 - _t455*_t457 - 0.010649196764444441*_t460 - _t465 - _t493*_t494;
  const double d3F_dnb3 = 0.22885093333333331*_t100*_t197*_t82*na*nb + 1.18032*_t100*_t2*_t5*na + 0.22885093333333331*_t197*_t43*_t82*na + 0.59016000000000002*_t2*_t243*_t5*na*nb - _t324*na - _t327*na - _t417 - _t495*na - _t496*na - _t521*na - _t523*na - _t524*na - _t525*na;
  const double d3F_dna2_dgaa = _t542;
  const double d3F_dna2_dgab = 0.0030208323199999998*_t255*_t41*_t82*nb - _t543*nb - _t544*nb - _t550;
  const double d3F_dna2_dgbb = _t542;
  const double d3F_dna_dnb_dgaa = _t552;
  const double d3F_dna_dnb_dgab = -_t258*_t551 - _t259 + 0.012983520000000002*_t41*_t5*_t52 - _t527 - _t550 - _t553;
  const double d3F_dna_dnb_dgbb = _t552;
  const double d3F_dnb2_dgaa = _t554;
  const double d3F_dnb2_dgab = 0.0030208323199999998*_t255*_t41*_t82*na - _t543*na - _t544*na - _t550;
  const double d3F_dnb2_dgbb = _t554;
  const double d3F_dna2_dla = 0.10386816000000001*_t109*_t2*_t41*_t5*nb + 0.39344000000000001*_t2*_t269*_t5*na*nb - _t399*_t563 - _t555*nb - _t557*nb - _t565*na - _t571;
  const double d3F_dna2_dlb = 0.10386816000000001*_t116*_t2*_t41*_t5*nb + 0.39344000000000001*_t2*_t278*_t5*na*nb - _t399*_t579 - _t572*nb - _t573*nb - _t581*na - _t583;
  const double d3F_dna_dnb_dla = 0.051934080000000007*_t109*_t2*_t41*_t5*na + 0.051934080000000007*_t109*_t2*_t41*_t5*nb - _t113 + 0.19672000000000001*_t2*_t269*_t5*na*nb + 0.19672000000000001*_t2*_t283*_t5*na*nb - _t269*_t551 - _t271*_t584 - _t271*_t585 - _t284 - _t399*_t588 - _t564*_t590 - _t571 - _t589*_t590;
  const double d3F_dna_dnb_dlb = 0.051934080000000007*_t116*_t2*_t41*_t5*na + 0.051934080000000007*_t116*_t2*_t41*_t5*nb - _t118 + 0.19672000000000001*_t2*_t278*_t5*na*nb + 0.19672000000000001*_t2*_t287*_t5*na*nb - _t278*_t551 - _t280*na - _t280*nb - _t288 - _t399*_t593 - _t580*_t590 - _t583 - _t590*_t594;
  const double d3F_dnb2_dla = 0.10386816000000001*_t109*_t2*_t41*_t5*na + 0.39344000000000001*_t2*_t283*_t5*na*nb - _t557*na - _t571 - _t595*na - _t598*na - _t599*na;
  const double d3F_dnb2_dlb = 0.10386816000000001*_t116*_t2*_t41*_t5*na + 0.39344000000000001*_t2*_t287*_t5*na*nb - _t573*na - _t583 - _t600*na - _t605*na - _t606*na;
  const double d3F_dna2_dta = 0.012983520000000002*_t14*_t2*_t30*_t31*_t41*_t5*nb + 0.39344000000000001*_t2*_t294*_t5*na*nb - _t399*_t613 - _t607*nb - _t615*na - _t617*nb - _t623;
  const double d3F_dna2_dtb = 0.012983520000000002*_t126*_t2*_t31*_t38*_t41*_t5 + 0.39344000000000001*_t2*_t308*_t5*na*nb - 0.0015104161599999999*_t311 - _t399*_t629 - _t624*nb - _t631*na - _t636;
  const double d3F_dna_dnb_dta = 0.0064917600000000009*_t121*_t2*_t30*_t31*_t41*_t5 + 0.0064917600000000009*_t14*_t2*_t30*_t31*_t41*_t5*nb + 0.19672000000000001*_t2*_t294*_t5*na*nb + 0.19672000000000001*_t2*_t316*_t5*na*nb - _t294*_t551 - _t298 - _t300*_t641 - _t301 - _t317 - _t399*_t639 - _t590*_t614 - _t590*_t640 - _t623;
  const double d3F_dna_dnb_dtb = 0.0064917600000000009*_t126*_t2*_t31*_t38*_t41*_t5 + 0.0064917600000000009*_t2*_t20*_t31*_t38*_t41*_t5*na + 0.19672000000000001*_t2*_t308*_t5*na*nb + 0.19672000000000001*_t2*_t320*_t5*na*nb - _t300*_t646 - _t308*_t551 - _t312 - _t321 - _t323 - _t399*_t644 - _t590*_t630 - _t590*_t645 - _t636;
  const double d3F_dnb2_dta = 0.012983520000000002*_t121*_t2*_t30*_t31*_t41*_t5 + 0.39344000000000001*_t2*_t316*_t5*na*nb - _t299*_t616 - _t623 - _t647*na - _t650*na - _t651*na;
  const double d3F_dnb2_dtb = 0.012983520000000002*_t2*_t20*_t31*_t38*_t41*_t5*na + 0.39344000000000001*_t2*_t320*_t5*na*nb - _t636 - _t652*na - _t655*na - _t656*na - _t657*na;
  const double d3F_dna_dgaa2 = 0;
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
  const double d3F_dnb_dgbb2 = 0;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = 0;
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = 0;
  const double d3F_dnb_dgaa_dta = 0;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = 0;
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = 0;
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = 0;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = 0;
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = 0;
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = 0;
  const double d4F_dna4 = 0.14908875470222219*_t134*_t192*_t43*nb + 0.14908875470222219*_t134*_t192*_t77*na*nb + 0.45770186666666662*_t182*_t197*_t82*na*nb + 2.3606400000000001*_t182*_t2*_t5*nb + 0.91540373333333325*_t197*_t77*_t82*nb + 0.78688000000000002*_t2*_t398*_t5*na*nb + 4.7212800000000001*_t247*_t43*_t5*nb + 4.7212800000000001*_t247*_t5*_t77*na*nb - _t399*(_t389*_t712 + _t42*(_t12*_t665 + _t147*_t666 + _t153*_t175*_t683 + _t161*_t666 + (0.1e1 / 0.2e1)*_t292*_t349 + _t33*my_piecewise3(_t24, 0, (0.28160e5 / 0.27e2)*_t120*_t134*_t26 + (0.83776e5 / 0.81e2)*_t26*_t27*_t662 - _t702/(na * POW_1_3(na)) - 0.10240e5 / 0.81e2*_t703 - 0.157696e6 / 0.81e2*_t704) - 0.220e3 / 0.27e2*_t331*_t63*la - 0.5e1 / 0.6e1*_t341*_t424 + _t341*_t432*_t675 + _t342*(_t668 + _t670) + _t345*_t436*_t679 + _t356*_t359*_t678 + _t357*_t376*_t688 - _t357*_t428*_t674 - _t360*_t71*la + _t363*_t369*_t680 + _t370*_t691*_t693 + _t376*_t689*_t690 - _t377*_t674*_t684 + _t388*_t696*_t72 + _t39*my_piecewise3(_t35, 0, _t673) + _t478*(_t676 - _t677) + _t482*(-_t676 - _t682) + _t663 + _t67*(_t667 + _t671) + _t680*_t691*_t692 + _t687*(-_t685 - _t686) + _t695*(_t685 + _t694) + _t701*(_t698 + _t699) + _t707*(_t697 + _t705) + _t73*((0.6160e4 / 0.81e2)*_t664*ta - _t665)) + 0.27739164444444442*_t708 + 0.011292316639999998*_t710 + 0.00063563195664711081*_t711 - 0.17832319999999996*_t713 - 0.030112844373333326*_t714 + _t716) - 0.063895180586666656*_t402 - 1.2001960059259258*_t410 - 0.00743313934158222*_t415 - _t658*_t659 - _t659*_t724*na - 4.7212800000000001*_t660 - 0.27462112*_t661 - 0.031947590293333328*_t718 - _t719*_t720 - 1.2001960059259258*_t723 - 0.00743313934158222*_t726 - _t727;
  const double d4F_dna3_dnb = 0.037272188675555547*_t100*_t134*_t192*na*nb + 1.18032*_t100*_t247*_t5*na*nb - _t100*_t416*_t766 + 0.037272188675555547*_t134*_t192*_t43*na + 0.11181656602666665*_t134*_t192*_t43*nb + 0.11181656602666665*_t134*_t192*_t77*na*nb + 0.22885093333333334*_t182*_t197*_t82*na*nb + 0.59016000000000002*_t182*_t2*_t5*na + 0.59016000000000002*_t182*_t2*_t5*nb + 0.45770186666666668*_t197*_t77*_t82*nb + 1.18032*_t2*_t220*_t5*nb + 0.19672000000000001*_t2*_t398*_t5*na*nb + 0.59016000000000002*_t2*_t453*_t5*na*nb + 1.18032*_t2*_t5*_t77 + 1.18032*_t247*_t43*_t5*na + 3.5409600000000001*_t247*_t43*_t5*nb + 3.5409600000000001*_t247*_t5*_t77*na*nb - _t326 - _t328 - _t398*_t551 - _t399*(_t389*_t50 + _t390*_t450 + _t394*_t451 + _t395*_t99 - _t396*_t99 + _t42*(_t136*_t423*_t731 - _t14*_t160*_t684*_t742 + _t14*_t359*_t736*la + _t153*_t215*_t371 + _t16*_t210*_t341 - _t160*_t739*_t751 - _t162*_t370*_t90 + _t166*_t383*_t737*_t742 - _t200*_t369*_t738 - _t207*_t345 + _t208*_t349 + _t211*_t334*la + _t213*_t22*_t345 + _t33*my_piecewise3(_t24, 0, -0.2560e4 / 0.81e2*_t703 - 0.39424e5 / 0.27e2*_t704 + (0.14080e5 / 0.27e2)*_t755 + _t756) - _t333*_t92 - _t336*_t423*_t426 + _t342*(_t670 - _t732) + _t348*_t97 + _t356*_t428*_t735 + _t357*_t447 + _t358*_t426*_t432 + _t362*_t427*_t436 - _t363*_t736*_t737 - _t364*_t740 + _t370*_t449 + _t372*_t445 - _t382*_t383*_t90 + _t39*my_piecewise3(_t35, 0, _t673 - 0.39424e5 / 0.81e2*_t741) - _t422*_t733 - 0.25e2 / 0.24e2*_t432*_t734 - _t442*_t739 + _t478*(_t354 - _t677) + _t482*(-_t354 - _t682) + _t663 + _t67*(_t671 + _t732) + _t689*_t752 + _t692*_t754 + _t701*_t757 + _t707*_t758 + _t744*_t745 + _t745*_t746 - _t747*_t748 - _t748*_t750) + 0.20804373333333334*_t708 + 0.0056461583199999979*_t710 + 0.00047672396748533314*_t711 - 0.08916159999999998*_t713 - 0.022584633279999995*_t714 + _t762) - 0.031947590293333328*_t402 - _t404*_t719 - _t407 - 0.9001470044444444*_t410 - 0.0055748545061866652*_t415 - _t416*_t730 - _t453*_t728 - 0.13731056*_t464 - _t522*_t717 - _t590*_t659 - 2.3606400000000001*_t660 - 0.068655279999999985*_t661 - 0.9001470044444444*_t723 - 0.0055748545061866652*_t726 - 0.30004900148148145*_t729 - _t763*_t764 - 0.30004900148148145*_t765 - _t770;
  const double d4F_dna2_dnb2 = 0.074544377351111094*_t100*_t134*_t192*na*nb + 0.15256728888888887*_t100*_t197*_t82*na + 0.30513457777777775*_t100*_t197*_t82*nb + 0.78688000000000002*_t100*_t2*_t5 + 2.3606400000000001*_t100*_t247*_t5*na*nb - _t102*_t774 + 0.074544377351111094*_t134*_t192*_t43*na + 0.074544377351111094*_t134*_t192*_t43*nb + 0.074544377351111094*_t134*_t192*_t77*na*nb + 0.076283644444444437*_t182*_t197*_t82*na*nb + 0.39344000000000001*_t182*_t2*_t5*na - 0.091540373333333327*_t186 - 1.57376*_t189 - 0.021298393528888883*_t194 + 0.30513457777777775*_t197*_t220*_t82*na*nb + 0.076283644444444437*_t197*_t243*_t82*na*nb + 0.30513457777777775*_t197*_t43*_t82 + 0.30513457777777775*_t197*_t77*_t82*na + 0.15256728888888887*_t197*_t77*_t82*nb + 0.78688000000000002*_t2*_t220*_t5*na + 0.78688000000000002*_t2*_t220*_t5*nb + 0.39344000000000001*_t2*_t243*_t5*nb + 0.39344000000000001*_t2*_t453*_t5*na*nb + 0.39344000000000001*_t2*_t491*_t5*na*nb + 0.78688000000000002*_t2*_t5*_t77 - _t220*_t658 - 0.091540373333333327*_t223 + 2.3606400000000001*_t247*_t43*_t5*na + 2.3606400000000001*_t247*_t43*_t5*nb + 2.3606400000000001*_t247*_t5*_t77*na*nb - _t399*(_t177*_t450 + _t177*_t488 + _t179*_t709 + _t179*_t797 - _t180*_t709 - _t180*_t797 + _t42*(_t138*_t229 + _t138*_t237 - _t139*_t784*_t785 + _t14*_t159*_t473*_t785 - _t14*_t432*_t467 + _t143*_t425 + _t146*_t486 + _t149*_t470 + _t149*_t487 + _t152*_t236 + _t153*_t474 + _t16*_t359*_t477 + _t160*_t791 - _t165*_t473*_t737*_t753 - _t166*_t740*_t753 + _t166*_t792 + _t167*_t227 + _t169*_t483 + _t20*_t436*_t467 + _t22*_t363*_t481 - _t232*_t427 + _t239*_t444 + _t33*my_piecewise3(_t24, 0, -0.78848e5 / 0.81e2*_t704 + (0.14080e5 / 0.81e2)*_t755 + _t756) - _t339*_t358*_t429 + _t339*_t362*_t786 + (0.25e2 / 0.12e2)*_t339*_t424 + _t39*my_piecewise3(_t35, 0, _t673 - 0.78848e5 / 0.81e2*_t741 + (0.14080e5 / 0.81e2)*_t780) + _t426*_t509*la + _t427*_t514*lb - _t430*_t781 - _t434 + _t436*_t468*_t88 + _t438 + _t439*_t783 + _t440*_t781 - _t443*_t740 - 0.25e2 / 0.18e2*_t471*_t734 - _t477*_t733 + _t687*_t787 + _t695*_t788 + _t736*_t743*_t785 - _t736*_t749*_t790 + _t782*_t783 + (0.5e1 / 0.18e2)*_t786*_t789 + _t794) + 0.13869582222222221*_t708 + 0.00031781597832355541*_t711 - 0.015056422186666661*_t714 + _t716 + 0.0075282110933333314*_t760 - 0.11888213333333332*_t761 + 0.13869582222222221*_t795 + 0.00031781597832355541*_t796 - 0.015056422186666661*_t798) - 0.045770186666666664*_t406 - 0.6000980029629629*_t410 - 0.00371656967079111*_t415 - _t453*_t771 - _t454*_t719 - _t454*_t800 - _t458*_t777 - _t461 - 0.091540373333333327*_t464 - _t491*_t772 - 0.045770186666666664*_t493 - _t538*_t763 - _t538*_t802 - 0.78688000000000002*_t660 - 0.0053245983822222207*_t718 - 0.6000980029629629*_t723 - 0.00371656967079111*_t726 - _t727 - 0.6000980029629629*_t729 - 0.6000980029629629*_t765 - _t767*_t777 - _t768*_t777 - _t769*_t774 - 0.78688000000000002*_t773 - _t774*_t79 - 0.010649196764444441*_t776 - 0.091540373333333327*_t778 - 0.00371656967079111*_t779 - 0.0053245983822222207*_t801 - 0.00371656967079111*_t803;
  const double d4F_dna_dnb3 = 0.11181656602666665*_t100*_t134*_t192*na*nb + 0.45770186666666662*_t100*_t197*_t82*na + 1.18032*_t100*_t2*_t5 + 3.5409600000000001*_t100*_t247*_t5*na*nb + 0.11181656602666665*_t134*_t192*_t43*na + 0.037272188675555547*_t134*_t192*_t43*nb + 0.037272188675555547*_t134*_t192*_t77*na*nb - _t185*_t462*_t821 + 0.22885093333333331*_t197*_t243*_t82*na*nb + 1.18032*_t2*_t220*_t5*na + 0.59016000000000002*_t2*_t243*_t5*na + 0.59016000000000002*_t2*_t243*_t5*nb + 0.59016000000000002*_t2*_t491*_t5*na*nb + 0.19672000000000001*_t2*_t5*_t520*na*nb + 3.5409600000000001*_t247*_t43*_t5*na + 1.18032*_t247*_t43*_t5*nb + 1.18032*_t247*_t5*_t77*na*nb - _t399*(_t390*_t488 + _t391*_t394 + _t395*_t76 - _t396*_t76 + _t42*(-_t139*_t228*_t471 + _t14*_t209*_t785*_t817 - _t154*_t508*_t56 + (0.25e2 / 0.12e2)*_t213*_t789*lb + (0.5e1 / 0.3e1)*_t214*_t225*lb + _t218*_t235*_t371 - 0.25e2 / 0.8e1*_t231*_t339 + (0.5e1 / 0.4e1)*_t247*_t466 + _t32*_t505*_t72 + _t33*my_piecewise3(_t24, 0, -0.39424e5 / 0.81e2*_t704 + _t756) + _t39*my_piecewise3(_t35, 0, _t673 - 0.39424e5 / 0.27e2*_t741 + (0.14080e5 / 0.27e2)*_t780 - 0.2560e4 / 0.81e2*_t806) - _t472*_t809 - _t472*_t812 + _t476*_t809 + _t476*_t812 + _t477*_t62*_t752 + _t477*_t782*_t817 + _t478*_t810 - _t481*_t511*_t786 + _t481*_t65*_t754 - _t481*_t738*_t809 + _t482*_t811 + _t485*_t516 - _t499*_t65*_t66 - _t500*_t56*_t57 - _t501*_t731*lb + _t507*_t70 - _t511*_t790*_t813 - _t56*_t751*_t814 - _t737*_t817*_t818 + _t784*_t791 + _t784*_t815 + _t792*_t813 + _t794 - 0.25e2 / 0.24e2*_t807*lb - 0.5e1 / 0.4e1*_t808*lb + _t813*_t816) + _t50*_t519 + _t762 + 0.20804373333333331*_t795 + 0.00047672396748533314*_t796 - 0.022584633279999992*_t798 + 0.0056461583199999988*_t819 - 0.089161599999999994*_t820) - _t400*_t416*_t725 - _t404*_t800 - _t411 - 0.001858284835395555*_t415 - _t491*_t804 - _t495 - _t496 - _t521 - _t522*_t799 - _t525 - 0.30004900148148145*_t723 - 0.9001470044444444*_t729 - _t764*_t802 - 0.9001470044444444*_t765 - _t770 - 2.3606400000000001*_t773 - 0.031947590293333328*_t776 - 0.13731056*_t778 - 0.0055748545061866652*_t779 - 0.0055748545061866652*_t803 - 0.068655279999999999*_t805;
  const double d4F_dnb4 = 0.14908875470222219*_t100*_t134*_t192*na*nb + 0.91540373333333325*_t100*_t197*_t82*na + 4.7212800000000001*_t100*_t247*_t5*na*nb + 0.14908875470222219*_t134*_t192*_t43*na + 0.45770186666666662*_t197*_t243*_t82*na*nb + 2.3606400000000001*_t2*_t243*_t5*na + 0.78688000000000002*_t2*_t5*_t520*na*nb + 4.7212800000000001*_t247*_t43*_t5*na - _t399*(_t42*(_t18*_t823 + _t209*_t228*_t446*_t690 + _t210*_t500*_t678 + _t213*_t504*_t680 - _t213*_t513*_t95 + (0.10e2 / 0.3e1)*_t225*_t512 + _t228*_t428*_t477*_t675 - 0.5e1 / 0.6e1*_t231*_t504 + _t235*_t241*_t683 + (0.1e1 / 0.2e1)*_t318*_t506 + _t32*_t38*((0.6160e4 / 0.81e2)*_t822*tb - _t823) + _t33*my_piecewise3(_t24, 0, _t756) + _t342*(_t667 + _t670) + _t351*_t810*_t91 + _t362*_t481*_t502*_t753 + _t366*_t811*_t93 + _t39*my_piecewise3(_t35, 0, (0.28160e5 / 0.27e2)*_t125*_t134*_t26 + (0.83776e5 / 0.81e2)*_t26*_t36*_t662 - _t702/(nb * POW_1_3(nb)) - 0.157696e6 / 0.81e2*_t741 - 0.10240e5 / 0.81e2*_t806) - 0.220e3 / 0.27e2*_t497*_t502*_t66 + (0.10e2 / 0.3e1)*_t501*_t513 + _t508*_t752 + _t518*_t696*_t96 + _t663 + _t67*(_t668 + _t671) + _t791*_t814 + _t792*_t827 + _t814*_t815 + _t816*_t827 - _t818*_t825 + _t818*_t826 - _t824*_t825 + _t824*_t826) + _t519*_t712 + _t716 + 0.27739164444444442*_t795 + 0.00063563195664711081*_t796 - 0.030112844373333326*_t798 + 0.011292316639999998*_t819 - 0.17832319999999996*_t820) - _t658*_t821 - _t720*_t800 - _t724*_t821*nb - _t727 - 1.2001960059259258*_t729 - 1.2001960059259258*_t765 - 4.7212800000000001*_t773 - 0.063895180586666656*_t776 - 0.00743313934158222*_t779 - 0.031947590293333328*_t801 - 0.00743313934158222*_t803 - 0.27462112*_t805;
  const double d4F_dna3_dgaa = _t839;
  const double d4F_dna3_dgab = 0.0010542704796799999*_t192*_t41*_t540*nb + 1.18032*_t2*_t258*_t5*nb + 0.077901120000000004*_t329*_t41*_t5*nb - 0.015104161599999999*_t535 - _t545*_t728 - _t548*_t828 - _t843;
  const double d4F_dna3_dgbb = _t839;
  const double d4F_dna2_dnb_dgaa = _t848;
  const double d4F_dna2_dnb_dgab = 0.00070284698645333322*_t192*_t41*_t540*nb + 0.39344000000000001*_t2*_t258*_t5*na + 0.78688000000000002*_t2*_t258*_t5*nb + 0.051934080000000007*_t329*_t41*_t5*nb - 0.010069441066666665*_t535 - _t538*_t849 - _t545*_t551 - _t545*_t772 - _t548*_t724 - _t850 - _t851;
  const double d4F_dna2_dnb_dgbb = _t848;
  const double d4F_dna_dnb2_dgaa = _t852;
  const double d4F_dna_dnb2_dgab = 0.00070284698645333322*_t192*_t41*_t540*na + 0.78688000000000002*_t2*_t258*_t5*na + 0.39344000000000001*_t2*_t258*_t5*nb + 0.051934080000000007*_t329*_t41*_t5*na - _t545*_t771 - _t546 - _t549 - _t724*_t849 - 0.010069441066666665*_t844 - _t846 - _t851;
  const double d4F_dna_dnb2_dgbb = _t852;
  const double d4F_dnb3_dgaa = _t853;
  const double d4F_dnb3_dgab = 0.0010542704796799999*_t192*_t41*_t540*na + 1.18032*_t2*_t258*_t5*na + 0.077901120000000004*_t329*_t41*_t5*na - _t545*_t804 - _t828*_t849 - _t843 - 0.015104161599999999*_t844;
  const double d4F_dnb3_dgbb = _t853;
  const double d4F_dna3_dla = 0.060416646399999996*_t109*_t197*_t41*_t82*nb - _t114*_t563*_t764 + 0.22885093333333331*_t197*_t269*_t82*na*nb + 1.18032*_t2*_t269*_t5*nb + 0.59016000000000002*_t2*_t5*_t563*na*nb - _t399*(_t390*_t561 + _t42*(-_t108*_t388 - _t12*_t332 + (0.55e2 / 0.216e3)*_t122*_t331 + _t175*_t54*_t855 + _t265*_t341 + _t335 - _t337 - _t350 + _t356*_t560*_t62 + _t361 + _t377*_t856 - 0.5e1 / 0.24e2*_t854) + _t857*_t858 - _t857*_t859 + _t860) - _t522*_t861 - _t563*_t728 - _t564*_t828 - _t569*_t862 - _t585*_t863 - _t832*_t861 - _t866;
  const double d4F_dna3_dlb = -_t114*_t579*_t764 + 0.060416646399999996*_t116*_t197*_t41*_t82*nb + 0.22885093333333331*_t197*_t278*_t82*na*nb + 1.18032*_t2*_t278*_t5*nb + 0.59016000000000002*_t2*_t5*_t579*na*nb - _t399*(_t390*_t577 + _t42*(-_t115*_t348 + _t204*(-_t809 - _t867) + _t365 + _t369*_t868 + _t382*_t869) + _t858*_t870 - _t859*_t870 + _t871) - _t522*_t872 - _t579*_t728 - _t580*_t828 - _t582*_t862 - _t832*_t872 - _t863*_t873 - _t874;
  const double d4F_dna2_dnb_dla = 0.020138882133333331*_t109*_t197*_t41*_t82*na + 0.040277764266666662*_t109*_t197*_t41*_t82*nb + 0.15256728888888887*_t197*_t269*_t82*na*nb + 0.076283644444444437*_t197*_t283*_t82*na*nb + 0.39344000000000001*_t2*_t269*_t5*nb + 0.19672000000000001*_t2*_t5*_t563*na*nb - _t399*(_t179*_t877 - _t180*_t877 + _t42*(-_t108*_t445 + _t137*_t92 + _t146*_t586 + _t154*_t744 + _t154*_t746 + _t160*_t876 + _t265*_t426 - _t314*_t558 - _t441 - _t468*_t54*_t57 + _t559*_t875) + _t50*_t561 + _t857*_t878 - _t857*_t879 + _t880) - _t551*_t563 - _t555 - _t563*_t890 - _t565 - _t569*_t888 - _t569*_t889 - _t584*_t886 - _t585*_t887 - _t588*_t772 - _t861*_t883 - _t861*_t885 - _t881*_t882 - _t881*_t884 - _t891;
  const double d4F_dna2_dnb_dlb = 0.020138882133333331*_t116*_t197*_t41*_t82*na + 0.040277764266666662*_t116*_t197*_t41*_t82*nb + 0.15256728888888887*_t197*_t278*_t82*na*nb + 0.076283644444444437*_t197*_t287*_t82*na*nb + 0.39344000000000001*_t2*_t278*_t5*nb + 0.19672000000000001*_t2*_t5*_t579*na*nb - _t399*(_t179*_t893 - _t180*_t893 + _t42*(-_t115*_t444 + _t149*_t591 + _t152*_t285 - _t162*_t747 - _t162*_t750 + _t166*_t892 - _t167*_t89 + _t204*(-_t200 - _t867) + _t230*(-0.5e1 / 0.24e2*_t148 - 0.25e2 / 0.72e2*_t2)) + _t50*_t577 + _t870*_t878 - _t870*_t879 + _t894) - _t551*_t579 - _t572 - _t579*_t890 - _t581 - _t582*_t888 - _t582*_t889 - _t593*_t772 - _t872*_t883 - _t872*_t885 - _t873*_t887 - _t882*_t895 - _t884*_t895 - _t886*_t896 - _t897;
  const double d4F_dna_dnb2_dla = 0.040277764266666662*_t109*_t197*_t41*_t82*na + 0.020138882133333331*_t109*_t197*_t41*_t82*nb + 0.076283644444444437*_t197*_t269*_t82*na*nb + 0.15256728888888887*_t197*_t283*_t82*na*nb + 0.39344000000000001*_t2*_t283*_t5*na + 0.19672000000000001*_t2*_t5*_t597*na*nb - _t399*(_t179*_t857 - _t180*_t857 + _t42*(-_t108*_t483 + (0.5e1 / 0.12e2)*_t14*_t143*_t154*_t209*_t8 + (0.1e1 / 0.8e1)*_t14*_t154*_t477*_t62 + (0.1e1 / 0.8e1)*_t14*_t209*_t378*_t446*_t62 - _t201*_t467 - _t202 - _t229*_t55 + (0.5e1 / 0.192e3)*_t234*_t31*_t54 - _t237*_t55) + _t50*_t596 + _t877*_t878 - _t877*_t879 + _t880) - _t538*_t898 - _t569*_t899 - _t569*_t900 - _t584*_t887 - _t585*_t886 - _t588*_t771 - _t595 - _t597*_t890 - _t598 - _t861*_t882 - _t861*_t884 - _t881*_t883 - _t881*_t885 - _t891;
  const double d4F_dna_dnb2_dlb = 0.040277764266666662*_t116*_t197*_t41*_t82*na + 0.020138882133333331*_t116*_t197*_t41*_t82*nb + 0.076283644444444437*_t197*_t278*_t82*na*nb + 0.15256728888888887*_t197*_t287*_t82*na*nb + 0.39344000000000001*_t2*_t287*_t5*na + 0.19672000000000001*_t2*_t5*_t604*na*nb - _t399*(_t179*_t870 - _t180*_t870 + _t42*(-_t115*_t485 + _t205 - _t304*_t601 - _t473*_t475 - _t480 + _t481*_t868 + _t501*((0.5e1 / 0.9e1)*_t64 - 0.25e2 / 0.54e2*_t9) + _t65*_t904 + _t807*((0.25e2 / 0.36e2)*na - 0.25e2 / 0.36e2*nb) + _t808*((0.5e1 / 0.8e1)*na - 0.5e1 / 0.8e1*nb) + (0.5e1 / 0.96e2)*_t903) + _t50*_t603 + _t878*_t893 - _t879*_t893 + _t894) - _t538*_t901 - _t582*_t899 - _t582*_t900 - _t593*_t771 - _t600 - _t604*_t890 - _t605 - _t872*_t882 - _t872*_t884 - _t873*_t886 - _t883*_t895 - _t885*_t895 - _t887*_t896 - _t897;
  const double d4F_dnb3_dla = 0.060416646399999996*_t109*_t197*_t41*_t82*na - _t114*_t597*_t764 + 0.22885093333333331*_t197*_t283*_t82*na*nb + 1.18032*_t2*_t283*_t5*na + 0.59016000000000002*_t2*_t5*_t597*na*nb - _t399*(_t390*_t596 + _t42*(-_t108*_t505 + _t209*_t876*_t91 + _t265*_t500 + _t508*_t560 + _t510) + _t858*_t877 - _t859*_t877 + _t860) - _t522*_t881 - _t569*_t905 - _t584*_t863 - _t597*_t804 - _t828*_t898 - _t832*_t881 - _t866;
  const double d4F_dnb3_dlb = -_t114*_t604*_t764 + 0.060416646399999996*_t116*_t197*_t41*_t82*na + 0.22885093333333331*_t197*_t287*_t82*na*nb + 1.18032*_t2*_t287*_t5*na + 0.59016000000000002*_t2*_t5*_t604*na*nb - _t399*(_t390*_t603 + _t42*(-_t115*_t518 + (0.55e2 / 0.216e3)*_t127*_t497 - _t18*_t498 + _t204*((0.1e1 / 0.8e1)*_t503 + _t809) + _t230*(-0.5e1 / 0.8e1*_t148 + (0.25e2 / 0.24e2)*_t2) + _t233*_t514 - _t238*_t511 + _t241*_t855*_t88 + _t501*((0.5e1 / 0.3e1)*_t64 + (0.25e2 / 0.18e2)*_t9) + _t515*_t576 + _t904*_t93 - 0.5e1 / 0.24e2*_t906) + _t858*_t893 - _t859*_t893 + _t871) - _t522*_t895 - _t582*_t905 - _t604*_t804 - _t828*_t901 - _t832*_t895 - _t863*_t896 - _t874;
  const double d4F_dna3_dta = -_t114*_t613*_t764 + 0.0075520807999999995*_t14*_t197*_t30*_t31*_t41*_t82*nb + 0.22885093333333331*_t197*_t294*_t82*na*nb + 1.18032*_t2*_t294*_t5*nb + 0.59016000000000002*_t2*_t5*_t613*na*nb - _t399*(_t390*_t609 + _t42*(-_t122*_t332 - _t175*_t31*_t336 + _t388*_t608 + (0.5e1 / 0.3e1)*_t854) + _t858*_t907 - _t859*_t907 + _t911) - _t522*_t912 - _t613*_t728 - _t614*_t828 - _t832*_t912 - _t913*_t914 - 0.038950560000000002*_t915 - _t918;
  const double d4F_dna3_dtb = -_t114*_t629*_t764 + 0.0075520807999999995*_t126*_t197*_t31*_t38*_t41*_t82 + 0.22885093333333331*_t197*_t308*_t82*na*nb + 1.18032*_t2*_t308*_t5*nb + 0.59016000000000002*_t2*_t5*_t629*na*nb - _t399*(_t31*_t348*_t626 + _t919*_t920 + 0.00070576978999999985*_t922 - 0.011145199999999999*_t923 + _t924) - _t522*_t925 - _t629*_t728 - _t630*_t828 - 0.038950560000000002*_t632 - 0.00052713523983999994*_t634 - _t832*_t925 - _t926;
  const double d4F_dna2_dnb_dta = 0.0025173602666666663*_t121*_t197*_t30*_t31*_t41*_t82 + 0.0050347205333333327*_t14*_t197*_t30*_t31*_t41*_t82*nb + 0.15256728888888887*_t197*_t294*_t82*na*nb + 0.076283644444444437*_t197*_t316*_t82*na*nb + 0.39344000000000001*_t2*_t294*_t5*nb + 0.19672000000000001*_t2*_t5*_t613*na*nb - _t399*(_t42*(_t137*_t314 - _t139*_t875 + _t445*_t608) + _t50*_t609 + _t610*_t927 - _t611*_t927 + _t878*_t907 - _t879*_t907 + _t928) - _t551*_t613 - _t607 - _t613*_t890 - _t615 - _t620 - _t622 - _t639*_t772 - _t882*_t929 - _t883*_t912 - _t884*_t929 - _t885*_t912 - 0.025967040000000004*_t915 - 0.00035142349322666661*_t930 - _t931;
  const double d4F_dna2_dnb_dtb = 0.0050347205333333327*_t126*_t197*_t31*_t38*_t41*_t82 + 0.0025173602666666663*_t197*_t20*_t31*_t38*_t41*_t82*na + 0.15256728888888887*_t197*_t308*_t82*na*nb + 0.076283644444444437*_t197*_t320*_t82*na*nb + 0.39344000000000001*_t2*_t308*_t5*nb + 0.19672000000000001*_t2*_t5*_t629*na*nb - _t399*(_t179*_t932 - _t180*_t932 + _t289*_t919 + _t42*(_t444*_t642 - _t625*_t89) + 0.00047051319333333322*_t922 - 0.0074301333333333325*_t923 + _t933) - _t551*_t629 - _t624 - _t629*_t890 - _t631 - 0.025967040000000004*_t632 - 0.00035142349322666661*_t634 - _t644*_t772 - _t882*_t934 - _t883*_t925 - _t884*_t934 - _t885*_t925 - 0.012983520000000002*_t935 - 0.0001757117466133333*_t937 - _t938;
  const double d4F_dna_dnb2_dta = 0.0050347205333333327*_t121*_t197*_t30*_t31*_t41*_t82 + 0.0025173602666666663*_t14*_t197*_t30*_t31*_t41*_t82*nb + 0.076283644444444437*_t197*_t294*_t82*na*nb + 0.15256728888888887*_t197*_t316*_t82*na*nb + 0.39344000000000001*_t2*_t316*_t5*na + 0.19672000000000001*_t2*_t5*_t649*na*nb - _t399*(_t179*_t907 - _t180*_t907 + _t289*_t940 + _t42*(_t483*_t608 - _t55*_t648) + _t928 + 0.00047051319333333322*_t941 - 0.0074301333333333325*_t942) - _t538*_t939 - 0.025967040000000004*_t619 - 0.00035142349322666661*_t621 - _t639*_t771 - _t647 - _t649*_t890 - _t650 - _t882*_t912 - _t883*_t929 - _t884*_t912 - _t885*_t929 - 0.012983520000000002*_t915 - 0.0001757117466133333*_t930 - _t931;
  const double d4F_dna_dnb2_dtb = 0.0025173602666666663*_t126*_t197*_t31*_t38*_t41*_t82 + 0.0050347205333333327*_t197*_t20*_t31*_t38*_t41*_t82*na + 0.076283644444444437*_t197*_t308*_t82*na*nb + 0.15256728888888887*_t197*_t320*_t82*na*nb + 0.39344000000000001*_t2*_t320*_t5*na + 0.19672000000000001*_t2*_t5*_t654*na*nb - _t399*(_t42*(_t226*_t304 + _t485*_t642 - 0.5e1 / 0.12e2*_t903) + _t50*_t653 + _t610*_t921 - _t611*_t921 + _t878*_t932 - _t879*_t932 + _t933) - _t538*_t943 - _t633 - _t635 - _t644*_t771 - _t652 - _t654*_t890 - _t655 - _t882*_t925 - _t883*_t934 - _t884*_t925 - _t885*_t934 - 0.025967040000000004*_t935 - 0.00035142349322666661*_t937 - _t938;
  const double d4F_dnb3_dta = -_t114*_t649*_t764 + 0.0075520807999999995*_t121*_t197*_t30*_t31*_t41*_t82 + 0.22885093333333331*_t197*_t316*_t82*na*nb + 1.18032*_t2*_t316*_t5*na + 0.59016000000000002*_t2*_t5*_t649*na*nb - _t399*(_t31*_t315*_t505 + _t911 + _t920*_t940 + 0.00070576978999999985*_t941 - 0.011145199999999999*_t942) - _t522*_t929 - 0.038950560000000002*_t619 - 0.00052713523983999994*_t621 - _t649*_t804 - _t828*_t939 - _t832*_t929 - _t918;
  const double d4F_dnb3_dtb = -_t114*_t654*_t764 + 0.0075520807999999995*_t197*_t20*_t31*_t38*_t41*_t82*na + 0.22885093333333331*_t197*_t320*_t82*na*nb + 1.18032*_t2*_t320*_t5*na + 0.59016000000000002*_t2*_t5*_t654*na*nb - _t399*(_t390*_t653 + _t42*(-_t127*_t498 - 0.5e1 / 0.8e1*_t241*_t902 + _t518*_t642 + (0.5e1 / 0.3e1)*_t906) + _t858*_t932 - _t859*_t932 + _t924) - _t522*_t934 - _t654*_t804 - _t828*_t943 - _t832*_t934 - _t913*_t936 - _t926 - 0.038950560000000002*_t935;
  const double d4F_dna2_dgaa2 = 0;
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
  const double d4F_dnb2_dgbb2 = 0;
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dlb = 0;
  const double d4F_dna2_dgab_dla = 0;
  const double d4F_dna2_dgab_dlb = 0;
  const double d4F_dna2_dgbb_dla = 0;
  const double d4F_dna2_dgbb_dlb = 0;
  const double d4F_dna_dnb_dgaa_dla = 0;
  const double d4F_dna_dnb_dgaa_dlb = 0;
  const double d4F_dna_dnb_dgab_dla = 0;
  const double d4F_dna_dnb_dgab_dlb = 0;
  const double d4F_dna_dnb_dgbb_dla = 0;
  const double d4F_dna_dnb_dgbb_dlb = 0;
  const double d4F_dnb2_dgaa_dla = 0;
  const double d4F_dnb2_dgaa_dlb = 0;
  const double d4F_dnb2_dgab_dla = 0;
  const double d4F_dnb2_dgab_dlb = 0;
  const double d4F_dnb2_dgbb_dla = 0;
  const double d4F_dnb2_dgbb_dlb = 0;
  const double d4F_dna2_dgaa_dta = 0;
  const double d4F_dna2_dgaa_dtb = 0;
  const double d4F_dna2_dgab_dta = 0;
  const double d4F_dna2_dgab_dtb = 0;
  const double d4F_dna2_dgbb_dta = 0;
  const double d4F_dna2_dgbb_dtb = 0;
  const double d4F_dna_dnb_dgaa_dta = 0;
  const double d4F_dna_dnb_dgaa_dtb = 0;
  const double d4F_dna_dnb_dgab_dta = 0;
  const double d4F_dna_dnb_dgab_dtb = 0;
  const double d4F_dna_dnb_dgbb_dta = 0;
  const double d4F_dna_dnb_dgbb_dtb = 0;
  const double d4F_dnb2_dgaa_dta = 0;
  const double d4F_dnb2_dgaa_dtb = 0;
  const double d4F_dnb2_dgab_dta = 0;
  const double d4F_dnb2_dgab_dtb = 0;
  const double d4F_dnb2_dgbb_dta = 0;
  const double d4F_dnb2_dgbb_dtb = 0;
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dlb = 0;
  const double d4F_dna2_dlb2 = 0;
  const double d4F_dna_dnb_dla2 = 0;
  const double d4F_dna_dnb_dla_dlb = 0;
  const double d4F_dna_dnb_dlb2 = 0;
  const double d4F_dnb2_dla2 = 0;
  const double d4F_dnb2_dla_dlb = 0;
  const double d4F_dnb2_dlb2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dla_dtb = 0;
  const double d4F_dna2_dlb_dta = 0;
  const double d4F_dna2_dlb_dtb = 0;
  const double d4F_dna_dnb_dla_dta = 0;
  const double d4F_dna_dnb_dla_dtb = 0;
  const double d4F_dna_dnb_dlb_dta = 0;
  const double d4F_dna_dnb_dlb_dtb = 0;
  const double d4F_dnb2_dla_dta = 0;
  const double d4F_dnb2_dla_dtb = 0;
  const double d4F_dnb2_dlb_dta = 0;
  const double d4F_dnb2_dlb_dtb = 0;
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna2_dta_dtb = 0;
  const double d4F_dna2_dtb2 = 0;
  const double d4F_dna_dnb_dta2 = 0;
  const double d4F_dna_dnb_dta_dtb = 0;
  const double d4F_dna_dnb_dtb2 = 0;
  const double d4F_dnb2_dta2 = 0;
  const double d4F_dnb2_dta_dtb = 0;
  const double d4F_dnb2_dtb2 = 0;
  const double d4F_dna_dgaa3 = 0;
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
  const double d4F_dnb_dgbb3 = 0;
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dlb = 0;
  const double d4F_dna_dgaa_dgab_dla = 0;
  const double d4F_dna_dgaa_dgab_dlb = 0;
  const double d4F_dna_dgaa_dgbb_dla = 0;
  const double d4F_dna_dgaa_dgbb_dlb = 0;
  const double d4F_dna_dgab2_dla = 0;
  const double d4F_dna_dgab2_dlb = 0;
  const double d4F_dna_dgab_dgbb_dla = 0;
  const double d4F_dna_dgab_dgbb_dlb = 0;
  const double d4F_dna_dgbb2_dla = 0;
  const double d4F_dna_dgbb2_dlb = 0;
  const double d4F_dnb_dgaa2_dla = 0;
  const double d4F_dnb_dgaa2_dlb = 0;
  const double d4F_dnb_dgaa_dgab_dla = 0;
  const double d4F_dnb_dgaa_dgab_dlb = 0;
  const double d4F_dnb_dgaa_dgbb_dla = 0;
  const double d4F_dnb_dgaa_dgbb_dlb = 0;
  const double d4F_dnb_dgab2_dla = 0;
  const double d4F_dnb_dgab2_dlb = 0;
  const double d4F_dnb_dgab_dgbb_dla = 0;
  const double d4F_dnb_dgab_dgbb_dlb = 0;
  const double d4F_dnb_dgbb2_dla = 0;
  const double d4F_dnb_dgbb2_dlb = 0;
  const double d4F_dna_dgaa2_dta = 0;
  const double d4F_dna_dgaa2_dtb = 0;
  const double d4F_dna_dgaa_dgab_dta = 0;
  const double d4F_dna_dgaa_dgab_dtb = 0;
  const double d4F_dna_dgaa_dgbb_dta = 0;
  const double d4F_dna_dgaa_dgbb_dtb = 0;
  const double d4F_dna_dgab2_dta = 0;
  const double d4F_dna_dgab2_dtb = 0;
  const double d4F_dna_dgab_dgbb_dta = 0;
  const double d4F_dna_dgab_dgbb_dtb = 0;
  const double d4F_dna_dgbb2_dta = 0;
  const double d4F_dna_dgbb2_dtb = 0;
  const double d4F_dnb_dgaa2_dta = 0;
  const double d4F_dnb_dgaa2_dtb = 0;
  const double d4F_dnb_dgaa_dgab_dta = 0;
  const double d4F_dnb_dgaa_dgab_dtb = 0;
  const double d4F_dnb_dgaa_dgbb_dta = 0;
  const double d4F_dnb_dgaa_dgbb_dtb = 0;
  const double d4F_dnb_dgab2_dta = 0;
  const double d4F_dnb_dgab2_dtb = 0;
  const double d4F_dnb_dgab_dgbb_dta = 0;
  const double d4F_dnb_dgab_dgbb_dtb = 0;
  const double d4F_dnb_dgbb2_dta = 0;
  const double d4F_dnb_dgbb2_dtb = 0;
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dlb = 0;
  const double d4F_dna_dgaa_dlb2 = 0;
  const double d4F_dna_dgab_dla2 = 0;
  const double d4F_dna_dgab_dla_dlb = 0;
  const double d4F_dna_dgab_dlb2 = 0;
  const double d4F_dna_dgbb_dla2 = 0;
  const double d4F_dna_dgbb_dla_dlb = 0;
  const double d4F_dna_dgbb_dlb2 = 0;
  const double d4F_dnb_dgaa_dla2 = 0;
  const double d4F_dnb_dgaa_dla_dlb = 0;
  const double d4F_dnb_dgaa_dlb2 = 0;
  const double d4F_dnb_dgab_dla2 = 0;
  const double d4F_dnb_dgab_dla_dlb = 0;
  const double d4F_dnb_dgab_dlb2 = 0;
  const double d4F_dnb_dgbb_dla2 = 0;
  const double d4F_dnb_dgbb_dla_dlb = 0;
  const double d4F_dnb_dgbb_dlb2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dla_dtb = 0;
  const double d4F_dna_dgaa_dlb_dta = 0;
  const double d4F_dna_dgaa_dlb_dtb = 0;
  const double d4F_dna_dgab_dla_dta = 0;
  const double d4F_dna_dgab_dla_dtb = 0;
  const double d4F_dna_dgab_dlb_dta = 0;
  const double d4F_dna_dgab_dlb_dtb = 0;
  const double d4F_dna_dgbb_dla_dta = 0;
  const double d4F_dna_dgbb_dla_dtb = 0;
  const double d4F_dna_dgbb_dlb_dta = 0;
  const double d4F_dna_dgbb_dlb_dtb = 0;
  const double d4F_dnb_dgaa_dla_dta = 0;
  const double d4F_dnb_dgaa_dla_dtb = 0;
  const double d4F_dnb_dgaa_dlb_dta = 0;
  const double d4F_dnb_dgaa_dlb_dtb = 0;
  const double d4F_dnb_dgab_dla_dta = 0;
  const double d4F_dnb_dgab_dla_dtb = 0;
  const double d4F_dnb_dgab_dlb_dta = 0;
  const double d4F_dnb_dgab_dlb_dtb = 0;
  const double d4F_dnb_dgbb_dla_dta = 0;
  const double d4F_dnb_dgbb_dla_dtb = 0;
  const double d4F_dnb_dgbb_dlb_dta = 0;
  const double d4F_dnb_dgbb_dlb_dtb = 0;
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dgaa_dta_dtb = 0;
  const double d4F_dna_dgaa_dtb2 = 0;
  const double d4F_dna_dgab_dta2 = 0;
  const double d4F_dna_dgab_dta_dtb = 0;
  const double d4F_dna_dgab_dtb2 = 0;
  const double d4F_dna_dgbb_dta2 = 0;
  const double d4F_dna_dgbb_dta_dtb = 0;
  const double d4F_dna_dgbb_dtb2 = 0;
  const double d4F_dnb_dgaa_dta2 = 0;
  const double d4F_dnb_dgaa_dta_dtb = 0;
  const double d4F_dnb_dgaa_dtb2 = 0;
  const double d4F_dnb_dgab_dta2 = 0;
  const double d4F_dnb_dgab_dta_dtb = 0;
  const double d4F_dnb_dgab_dtb2 = 0;
  const double d4F_dnb_dgbb_dta2 = 0;
  const double d4F_dnb_dgbb_dta_dtb = 0;
  const double d4F_dnb_dgbb_dtb2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dlb = 0;
  const double d4F_dna_dla_dlb2 = 0;
  const double d4F_dna_dlb3 = 0;
  const double d4F_dnb_dla3 = 0;
  const double d4F_dnb_dla2_dlb = 0;
  const double d4F_dnb_dla_dlb2 = 0;
  const double d4F_dnb_dlb3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla2_dtb = 0;
  const double d4F_dna_dla_dlb_dta = 0;
  const double d4F_dna_dla_dlb_dtb = 0;
  const double d4F_dna_dlb2_dta = 0;
  const double d4F_dna_dlb2_dtb = 0;
  const double d4F_dnb_dla2_dta = 0;
  const double d4F_dnb_dla2_dtb = 0;
  const double d4F_dnb_dla_dlb_dta = 0;
  const double d4F_dnb_dla_dlb_dtb = 0;
  const double d4F_dnb_dlb2_dta = 0;
  const double d4F_dnb_dlb2_dtb = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dla_dta_dtb = 0;
  const double d4F_dna_dla_dtb2 = 0;
  const double d4F_dna_dlb_dta2 = 0;
  const double d4F_dna_dlb_dta_dtb = 0;
  const double d4F_dna_dlb_dtb2 = 0;
  const double d4F_dnb_dla_dta2 = 0;
  const double d4F_dnb_dla_dta_dtb = 0;
  const double d4F_dnb_dla_dtb2 = 0;
  const double d4F_dnb_dlb_dta2 = 0;
  const double d4F_dnb_dlb_dta_dtb = 0;
  const double d4F_dnb_dlb_dtb2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dna_dta2_dtb = 0;
  const double d4F_dna_dta_dtb2 = 0;
  const double d4F_dna_dtb3 = 0;
  const double d4F_dnb_dta3 = 0;
  const double d4F_dnb_dta2_dtb = 0;
  const double d4F_dnb_dta_dtb2 = 0;
  const double d4F_dnb_dtb3 = 0;
  const double d4F_dgaa4 = 0;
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
  const double d4F_dgbb4 = 0;
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dlb = 0;
  const double d4F_dgaa2_dgab_dla = 0;
  const double d4F_dgaa2_dgab_dlb = 0;
  const double d4F_dgaa2_dgbb_dla = 0;
  const double d4F_dgaa2_dgbb_dlb = 0;
  const double d4F_dgaa_dgab2_dla = 0;
  const double d4F_dgaa_dgab2_dlb = 0;
  const double d4F_dgaa_dgab_dgbb_dla = 0;
  const double d4F_dgaa_dgab_dgbb_dlb = 0;
  const double d4F_dgaa_dgbb2_dla = 0;
  const double d4F_dgaa_dgbb2_dlb = 0;
  const double d4F_dgab3_dla = 0;
  const double d4F_dgab3_dlb = 0;
  const double d4F_dgab2_dgbb_dla = 0;
  const double d4F_dgab2_dgbb_dlb = 0;
  const double d4F_dgab_dgbb2_dla = 0;
  const double d4F_dgab_dgbb2_dlb = 0;
  const double d4F_dgbb3_dla = 0;
  const double d4F_dgbb3_dlb = 0;
  const double d4F_dgaa3_dta = 0;
  const double d4F_dgaa3_dtb = 0;
  const double d4F_dgaa2_dgab_dta = 0;
  const double d4F_dgaa2_dgab_dtb = 0;
  const double d4F_dgaa2_dgbb_dta = 0;
  const double d4F_dgaa2_dgbb_dtb = 0;
  const double d4F_dgaa_dgab2_dta = 0;
  const double d4F_dgaa_dgab2_dtb = 0;
  const double d4F_dgaa_dgab_dgbb_dta = 0;
  const double d4F_dgaa_dgab_dgbb_dtb = 0;
  const double d4F_dgaa_dgbb2_dta = 0;
  const double d4F_dgaa_dgbb2_dtb = 0;
  const double d4F_dgab3_dta = 0;
  const double d4F_dgab3_dtb = 0;
  const double d4F_dgab2_dgbb_dta = 0;
  const double d4F_dgab2_dgbb_dtb = 0;
  const double d4F_dgab_dgbb2_dta = 0;
  const double d4F_dgab_dgbb2_dtb = 0;
  const double d4F_dgbb3_dta = 0;
  const double d4F_dgbb3_dtb = 0;
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dlb = 0;
  const double d4F_dgaa2_dlb2 = 0;
  const double d4F_dgaa_dgab_dla2 = 0;
  const double d4F_dgaa_dgab_dla_dlb = 0;
  const double d4F_dgaa_dgab_dlb2 = 0;
  const double d4F_dgaa_dgbb_dla2 = 0;
  const double d4F_dgaa_dgbb_dla_dlb = 0;
  const double d4F_dgaa_dgbb_dlb2 = 0;
  const double d4F_dgab2_dla2 = 0;
  const double d4F_dgab2_dla_dlb = 0;
  const double d4F_dgab2_dlb2 = 0;
  const double d4F_dgab_dgbb_dla2 = 0;
  const double d4F_dgab_dgbb_dla_dlb = 0;
  const double d4F_dgab_dgbb_dlb2 = 0;
  const double d4F_dgbb2_dla2 = 0;
  const double d4F_dgbb2_dla_dlb = 0;
  const double d4F_dgbb2_dlb2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dla_dtb = 0;
  const double d4F_dgaa2_dlb_dta = 0;
  const double d4F_dgaa2_dlb_dtb = 0;
  const double d4F_dgaa_dgab_dla_dta = 0;
  const double d4F_dgaa_dgab_dla_dtb = 0;
  const double d4F_dgaa_dgab_dlb_dta = 0;
  const double d4F_dgaa_dgab_dlb_dtb = 0;
  const double d4F_dgaa_dgbb_dla_dta = 0;
  const double d4F_dgaa_dgbb_dla_dtb = 0;
  const double d4F_dgaa_dgbb_dlb_dta = 0;
  const double d4F_dgaa_dgbb_dlb_dtb = 0;
  const double d4F_dgab2_dla_dta = 0;
  const double d4F_dgab2_dla_dtb = 0;
  const double d4F_dgab2_dlb_dta = 0;
  const double d4F_dgab2_dlb_dtb = 0;
  const double d4F_dgab_dgbb_dla_dta = 0;
  const double d4F_dgab_dgbb_dla_dtb = 0;
  const double d4F_dgab_dgbb_dlb_dta = 0;
  const double d4F_dgab_dgbb_dlb_dtb = 0;
  const double d4F_dgbb2_dla_dta = 0;
  const double d4F_dgbb2_dla_dtb = 0;
  const double d4F_dgbb2_dlb_dta = 0;
  const double d4F_dgbb2_dlb_dtb = 0;
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgaa2_dta_dtb = 0;
  const double d4F_dgaa2_dtb2 = 0;
  const double d4F_dgaa_dgab_dta2 = 0;
  const double d4F_dgaa_dgab_dta_dtb = 0;
  const double d4F_dgaa_dgab_dtb2 = 0;
  const double d4F_dgaa_dgbb_dta2 = 0;
  const double d4F_dgaa_dgbb_dta_dtb = 0;
  const double d4F_dgaa_dgbb_dtb2 = 0;
  const double d4F_dgab2_dta2 = 0;
  const double d4F_dgab2_dta_dtb = 0;
  const double d4F_dgab2_dtb2 = 0;
  const double d4F_dgab_dgbb_dta2 = 0;
  const double d4F_dgab_dgbb_dta_dtb = 0;
  const double d4F_dgab_dgbb_dtb2 = 0;
  const double d4F_dgbb2_dta2 = 0;
  const double d4F_dgbb2_dta_dtb = 0;
  const double d4F_dgbb2_dtb2 = 0;
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dlb = 0;
  const double d4F_dgaa_dla_dlb2 = 0;
  const double d4F_dgaa_dlb3 = 0;
  const double d4F_dgab_dla3 = 0;
  const double d4F_dgab_dla2_dlb = 0;
  const double d4F_dgab_dla_dlb2 = 0;
  const double d4F_dgab_dlb3 = 0;
  const double d4F_dgbb_dla3 = 0;
  const double d4F_dgbb_dla2_dlb = 0;
  const double d4F_dgbb_dla_dlb2 = 0;
  const double d4F_dgbb_dlb3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla2_dtb = 0;
  const double d4F_dgaa_dla_dlb_dta = 0;
  const double d4F_dgaa_dla_dlb_dtb = 0;
  const double d4F_dgaa_dlb2_dta = 0;
  const double d4F_dgaa_dlb2_dtb = 0;
  const double d4F_dgab_dla2_dta = 0;
  const double d4F_dgab_dla2_dtb = 0;
  const double d4F_dgab_dla_dlb_dta = 0;
  const double d4F_dgab_dla_dlb_dtb = 0;
  const double d4F_dgab_dlb2_dta = 0;
  const double d4F_dgab_dlb2_dtb = 0;
  const double d4F_dgbb_dla2_dta = 0;
  const double d4F_dgbb_dla2_dtb = 0;
  const double d4F_dgbb_dla_dlb_dta = 0;
  const double d4F_dgbb_dla_dlb_dtb = 0;
  const double d4F_dgbb_dlb2_dta = 0;
  const double d4F_dgbb_dlb2_dtb = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dla_dta_dtb = 0;
  const double d4F_dgaa_dla_dtb2 = 0;
  const double d4F_dgaa_dlb_dta2 = 0;
  const double d4F_dgaa_dlb_dta_dtb = 0;
  const double d4F_dgaa_dlb_dtb2 = 0;
  const double d4F_dgab_dla_dta2 = 0;
  const double d4F_dgab_dla_dta_dtb = 0;
  const double d4F_dgab_dla_dtb2 = 0;
  const double d4F_dgab_dlb_dta2 = 0;
  const double d4F_dgab_dlb_dta_dtb = 0;
  const double d4F_dgab_dlb_dtb2 = 0;
  const double d4F_dgbb_dla_dta2 = 0;
  const double d4F_dgbb_dla_dta_dtb = 0;
  const double d4F_dgbb_dla_dtb2 = 0;
  const double d4F_dgbb_dlb_dta2 = 0;
  const double d4F_dgbb_dlb_dta_dtb = 0;
  const double d4F_dgbb_dlb_dtb2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dgaa_dta2_dtb = 0;
  const double d4F_dgaa_dta_dtb2 = 0;
  const double d4F_dgaa_dtb3 = 0;
  const double d4F_dgab_dta3 = 0;
  const double d4F_dgab_dta2_dtb = 0;
  const double d4F_dgab_dta_dtb2 = 0;
  const double d4F_dgab_dtb3 = 0;
  const double d4F_dgbb_dta3 = 0;
  const double d4F_dgbb_dta2_dtb = 0;
  const double d4F_dgbb_dta_dtb2 = 0;
  const double d4F_dgbb_dtb3 = 0;
  const double d4F_dla4 = 0;
  const double d4F_dla3_dlb = 0;
  const double d4F_dla2_dlb2 = 0;
  const double d4F_dla_dlb3 = 0;
  const double d4F_dlb4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla3_dtb = 0;
  const double d4F_dla2_dlb_dta = 0;
  const double d4F_dla2_dlb_dtb = 0;
  const double d4F_dla_dlb2_dta = 0;
  const double d4F_dla_dlb2_dtb = 0;
  const double d4F_dlb3_dta = 0;
  const double d4F_dlb3_dtb = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla2_dta_dtb = 0;
  const double d4F_dla2_dtb2 = 0;
  const double d4F_dla_dlb_dta2 = 0;
  const double d4F_dla_dlb_dta_dtb = 0;
  const double d4F_dla_dlb_dtb2 = 0;
  const double d4F_dlb2_dta2 = 0;
  const double d4F_dlb2_dta_dtb = 0;
  const double d4F_dlb2_dtb2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dla_dta2_dtb = 0;
  const double d4F_dla_dta_dtb2 = 0;
  const double d4F_dla_dtb3 = 0;
  const double d4F_dlb_dta3 = 0;
  const double d4F_dlb_dta2_dtb = 0;
  const double d4F_dlb_dta_dtb2 = 0;
  const double d4F_dlb_dtb3 = 0;
  const double d4F_dta4 = 0;
  const double d4F_dta3_dtb = 0;
  const double d4F_dta2_dtb2 = 0;
  const double d4F_dta_dtb3 = 0;
  const double d4F_dtb4 = 0;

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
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
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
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
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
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
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 1] += d4F_dna2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 2] += d4F_dna2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 3] += d4F_dna2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 4] += d4F_dna2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 5] += d4F_dna2_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 6] += d4F_dna_dnb_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 7] += d4F_dna_dnb_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 8] += d4F_dna_dnb_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 9] += d4F_dna_dnb_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 10] += d4F_dna_dnb_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 11] += d4F_dna_dnb_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 12] += d4F_dnb2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 13] += d4F_dnb2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 14] += d4F_dnb2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 15] += d4F_dnb2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 16] += d4F_dnb2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 1] += d4F_dna2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 2] += d4F_dna2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 3] += d4F_dna2_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 4] += d4F_dna_dnb_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 5] += d4F_dna_dnb_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 6] += d4F_dna_dnb_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 7] += d4F_dna_dnb_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 8] += d4F_dnb2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 9] += d4F_dnb2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 10] += d4F_dnb2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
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
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 1] += d4F_dna_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 2] += d4F_dna_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 3] += d4F_dna_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 4] += d4F_dna_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 5] += d4F_dna_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 6] += d4F_dna_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 7] += d4F_dna_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 8] += d4F_dna_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 9] += d4F_dna_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 10] += d4F_dna_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 11] += d4F_dna_dgbb2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 12] += d4F_dnb_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 13] += d4F_dnb_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 14] += d4F_dnb_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 15] += d4F_dnb_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 16] += d4F_dnb_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 17] += d4F_dnb_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 18] += d4F_dnb_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 19] += d4F_dnb_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 20] += d4F_dnb_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 21] += d4F_dnb_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 22] += d4F_dnb_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 1] += d4F_dna_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 2] += d4F_dna_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 3] += d4F_dna_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 4] += d4F_dna_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 5] += d4F_dna_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 6] += d4F_dna_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 7] += d4F_dna_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 8] += d4F_dna_dgbb_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 9] += d4F_dnb_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 10] += d4F_dnb_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 11] += d4F_dnb_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 12] += d4F_dnb_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 13] += d4F_dnb_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 14] += d4F_dnb_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 15] += d4F_dnb_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 16] += d4F_dnb_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 1] += d4F_dna_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 2] += d4F_dna_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 3] += d4F_dna_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 4] += d4F_dna_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 5] += d4F_dna_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 6] += d4F_dna_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 7] += d4F_dna_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 8] += d4F_dna_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 9] += d4F_dna_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 10] += d4F_dna_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 11] += d4F_dna_dgbb_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 12] += d4F_dnb_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 13] += d4F_dnb_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 14] += d4F_dnb_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 15] += d4F_dnb_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 16] += d4F_dnb_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 17] += d4F_dnb_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 18] += d4F_dnb_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 19] += d4F_dnb_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 20] += d4F_dnb_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 21] += d4F_dnb_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 22] += d4F_dnb_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 23] += d4F_dnb_dgbb_dlb_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 1] += d4F_dna_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 2] += d4F_dna_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 3] += d4F_dna_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 4] += d4F_dna_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 5] += d4F_dna_dlb2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 6] += d4F_dnb_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 7] += d4F_dnb_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 8] += d4F_dnb_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 9] += d4F_dnb_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 10] += d4F_dnb_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 1] += d4F_dna_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 2] += d4F_dna_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 3] += d4F_dna_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 4] += d4F_dna_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 5] += d4F_dna_dlb_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 6] += d4F_dnb_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 7] += d4F_dnb_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 8] += d4F_dnb_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 9] += d4F_dnb_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 10] += d4F_dnb_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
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
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 1] += d4F_dgaa3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 2] += d4F_dgaa2_dgab_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 3] += d4F_dgaa2_dgab_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 4] += d4F_dgaa2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 5] += d4F_dgaa2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 6] += d4F_dgaa_dgab2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 7] += d4F_dgaa_dgab2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 8] += d4F_dgaa_dgab_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 9] += d4F_dgaa_dgab_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 10] += d4F_dgaa_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 11] += d4F_dgaa_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 12] += d4F_dgab3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 13] += d4F_dgab3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 14] += d4F_dgab2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 15] += d4F_dgab2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 16] += d4F_dgab_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 17] += d4F_dgab_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 18] += d4F_dgbb3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 1] += d4F_dgaa2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 2] += d4F_dgaa2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 3] += d4F_dgaa_dgab_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 4] += d4F_dgaa_dgab_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 5] += d4F_dgaa_dgab_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 6] += d4F_dgaa_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 7] += d4F_dgaa_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 8] += d4F_dgaa_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 9] += d4F_dgab2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 10] += d4F_dgab2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 11] += d4F_dgab2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 12] += d4F_dgab_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 13] += d4F_dgab_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 14] += d4F_dgab_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 15] += d4F_dgbb2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 16] += d4F_dgbb2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 1] += d4F_dgaa2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 2] += d4F_dgaa2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 3] += d4F_dgaa2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 4] += d4F_dgaa_dgab_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 5] += d4F_dgaa_dgab_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 6] += d4F_dgaa_dgab_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 7] += d4F_dgaa_dgab_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 8] += d4F_dgaa_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 9] += d4F_dgaa_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 10] += d4F_dgaa_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 11] += d4F_dgaa_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 12] += d4F_dgab2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 13] += d4F_dgab2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 14] += d4F_dgab2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 15] += d4F_dgab2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 16] += d4F_dgab_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 17] += d4F_dgab_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 18] += d4F_dgab_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 19] += d4F_dgab_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 20] += d4F_dgbb2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 21] += d4F_dgbb2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 22] += d4F_dgbb2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 23] += d4F_dgbb2_dlb_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 1] += d4F_dgaa_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 2] += d4F_dgaa_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 3] += d4F_dgaa_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 4] += d4F_dgab_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 5] += d4F_dgab_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 6] += d4F_dgab_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 7] += d4F_dgab_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 8] += d4F_dgbb_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 9] += d4F_dgbb_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 10] += d4F_dgbb_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 1] += d4F_dgaa_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 2] += d4F_dgaa_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 3] += d4F_dgaa_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 4] += d4F_dgaa_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 5] += d4F_dgaa_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 6] += d4F_dgab_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 7] += d4F_dgab_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 8] += d4F_dgab_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 9] += d4F_dgab_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 10] += d4F_dgab_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 11] += d4F_dgab_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 12] += d4F_dgbb_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 13] += d4F_dgbb_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 14] += d4F_dgbb_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 15] += d4F_dgbb_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 16] += d4F_dgbb_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 17] += d4F_dgbb_dlb2_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 1] += d4F_dgaa_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 2] += d4F_dgaa_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 3] += d4F_dgaa_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 4] += d4F_dgaa_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 5] += d4F_dgaa_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 6] += d4F_dgab_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 7] += d4F_dgab_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 8] += d4F_dgab_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 9] += d4F_dgab_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 10] += d4F_dgab_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 11] += d4F_dgab_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 12] += d4F_dgbb_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 13] += d4F_dgbb_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 14] += d4F_dgbb_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 15] += d4F_dgbb_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 16] += d4F_dgbb_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 17] += d4F_dgbb_dlb_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 1] += d4F_dla3_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 2] += d4F_dla2_dlb_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 3] += d4F_dla2_dlb_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 4] += d4F_dla_dlb2_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 5] += d4F_dla_dlb2_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 6] += d4F_dlb3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 1] += d4F_dla2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 2] += d4F_dla2_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 3] += d4F_dla_dlb_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 4] += d4F_dla_dlb_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 5] += d4F_dla_dlb_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 6] += d4F_dlb2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 7] += d4F_dlb2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 1] += d4F_dla_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 2] += d4F_dla_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 3] += d4F_dla_dtb3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 4] += d4F_dlb_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 5] += d4F_dlb_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 6] += d4F_dlb_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
