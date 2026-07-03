/*
  Generated from python/mgga_exc/mgga_c_cs.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_cs
*/

#ifndef _MGGA_C_CS_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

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

GPU_DEVICE_FUNCTION static inline void cs_thf(const xc_func_type *p, double z, double u, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.8e1 / 0.3e1, _hc0);
  const double _t1 = t - 0.1e1 / 0.8e1*u;
  const double _t2 = M_CBRT2;
  const double _t3 = _t2*(_hc0[0] + 0.1e1);
  const double _t4 = (0.1e1 / 0.8e1)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[5]*_t2;
  const double _t6 = (0.1e1 / 0.8e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc0[9]*_t2;
  const double _t8 = (0.1e1 / 0.8e1)*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _hc0[12]*_t2;
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4;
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
  const double df_du = -0.1e1 / 0.64e2*_t3;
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
  const double df_dz = _t1*_t6;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t6;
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
  const double d2f_dz_du = -0.1e1 / 0.64e2*_t5;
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
  const double d2f_dz2 = _t1*_t8;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t8;
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du = -0.1e1 / 0.64e2*_t7;
  out[28] = d3f_dz2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du_dt = 0;
  out[29] = d4f_dz2_du_dt;
  const double d4f_dz2_du2 = 0;
  out[30] = d4f_dz2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t10;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t10;
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_du = -0.1e1 / 0.64e2*_t9;
  out[33] = d4f_dz3_du;
  const double d4f_dz4 = (0.1e1 / 0.8e1)*_hc0[14]*_t1*_t2;
  out[34] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_cs(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  const double _t1 = -z;
  const double _t2 = 0.1e1 - z;
  const double _t3 = z + 0.1e1;
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4*_t5;
  const double _t7 = _t6*rs;
  const double _t8 = 0.11633333333333332*_t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t12 = (0.1e1 / 0.32e2)*M_CBRT2;
  const double _t14 = exp(-0.084433333333333332*_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t14*_t9;
  const double _t19 = 0.012983520000000002*_t18;
  const double _t22 = _t19*_t2;
  const double _t28 = 0.0032458800000000005*_t18;
  const double _t29 = _t2*_t28;
  const double _t30 = _t29*_t3;
  const double _t32 = _t22*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t28*_t3;
  const double _t36 = 0.025967040000000004*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.0064917600000000009*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.077901120000000018*_t18;
  const double _t49 = 0.038950560000000009*_t18;
  const double _t50 = _t2*_t49;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = (0.1e1 / (_t8 * _t8));
  const double _t55 = _t54*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t14*_t55;
  const double _t59 = 0.0015104161599999999*_t58;
  const double _t61 = _t18*_t6;
  const double _t62 = 0.0010962418720000002*_t61;
  const double _t67 = 0.00037760403999999997*_t58;
  const double _t68 = _t39*_t67;
  const double _t69 = 0.00027406046800000004*_t61;
  const double _t70 = _t39*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t2*_t67;
  const double _t84 = _t2*_t69;
  const double _t85 = 0.0030208323199999998*_t58;
  const double _t87 = 0.0021924837440000003*_t61;
  const double _t89 = _t39*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _t39*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t100 = POW_1_3(0.6e1);
  const double _t101 = (M_CBRTPI * M_CBRTPI);
  const double _t102 = _t100*_t101;
  const double _t106 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t107 = _t102*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t107*_t14;
  const double _t110 = 0.0021085409593599998*_t109;
  const double _t113 = _t14*_t54;
  const double _t114 = 0.0015303536533119999*_t113;
  const double _t116 = 0.00055535613235520006*_t18;
  const double _t118 = _t102*_t39;
  const double _t122 = 0.00052713523983999994*_t109;
  const double _t123 = _t122*_t39;
  const double _t124 = 0.00038258841332799998*_t113;
  const double _t125 = _t118*_t124;
  const double _t126 = 0.00013883903308880001*_t18;
  const double _t127 = _t118*_t126;
  const double _t128 = _t110*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _t3*xt;
  const double _t140 = _t102*_t139;
  const double _t141 = _t2*xt;
  const double _t142 = _t102*_t141;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = M_PI*_t2;
  const double _t145 = _t106*_t144;
  const double _t152 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t153 = _t144*_t152;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t157 = 0.004415284768899839*_t153;
  const double _t158 = 0.0032045605500353276*_t145;
  const double _t160 = 0.0011629157411517886*_t113;
  const double _t161 = 0.00028134341665114434*_t18;
  const double _t168 = _t139*_t14;
  const double _t169 = _t139*_t144;
  const double _t172 = M_PI*_t3;
  const double _t173 = (M_PI * M_CBRTPI)*_t39*_t4;
#endif
  double _hc1[15];
  opz_pow_n_m1(p, _t1, 0.5e1 / 0.3e1, _hc1);
  double _hc2[35];
  cs_thf(p, z, u0, t0, _hc2);
  double _hc3[35];
  cs_thf(p, _t1, u1, t1, _hc3);
  const double _t11 = _hc1[0] + 0.1e1;
  const double _t13 = _hc2[0] + _hc3[0] + _t12*(_t10*u0 + _t11*u1) - 0.1e1 / 0.8e1*(xt * xt);
  const double _t15 = _t13*_t14;
  const double _t16 = 0.26400000000000001*_t15 + 0.1e1;
  const double _t17 = 0.049180000000000001*_t16*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc3[1]*_t3;
  const double _t21 = _t19*_t20;
  const double _t23 = _hc2[1]*_t22;
  const double _t24 = _hc3[5] + _t11*_t12;
  const double _t25 = _t22*_t24;
  const double _t26 = _hc2[5] + _t10*_t12;
  const double _t27 = _t22*_t26;
  const double _t31 = _hc2[15] - _hc3[15] + _t12*(_hc0[5]*u0 - _hc1[5]*u1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = -_hc1[5]*_t12 - _hc3[19];
  const double _t34 = _hc0[5]*_t12 + _hc2[19];
  const double _t37 = _hc2[25] + _hc3[25] + _t12*(_hc0[9]*u0 + _hc1[9]*u1);
  const double _t38 = _t18*_t37;
  const double _t40 = _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc3[16]*_t36;
  const double _t42 = _hc2[16]*_t36;
  const double _t43 = _hc1[9]*_t12 + _hc3[28];
  const double _t44 = _hc0[9]*_t12 + _hc2[28];
  const double _t46 = _hc2[31] - _hc3[31] + _t12*(_hc0[12]*u0 - _hc1[12]*u1);
  const double _t47 = _t3*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _t15*_t9;
  const double _t52 = _t51*_t6;
  const double _t53 = 0.0010962418720000002*_t52;
  const double _t56 = _t16*_t55;
  const double _t57 = 0.005721273333333333*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t20*_t59;
  const double _t63 = _t20*_t62;
  const double _t64 = _hc2[1]*_t39;
  const double _t65 = _t24*_t39;
  const double _t66 = _t26*_t39;
  const double _t71 = _t31*_t58;
  const double _t72 = _t31*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _hc3[16]*_t39;
  const double _t74 = _hc2[1]*_t3;
  const double _t75 = _hc2[1]*_t2;
  const double _t76 = _hc2[16]*_t39;
  const double _t77 = _t24*_t3;
  const double _t78 = _t2*_t24;
  const double _t79 = _t33*_t39;
  const double _t80 = _t26*_t3;
  const double _t81 = _t2*_t26;
  const double _t82 = _t34*_t39;
  const double _t86 = _t3*_t31;
  const double _t88 = _t2*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc3[16]*_t2;
  const double _t91 = _hc2[16]*_t3;
  const double _t92 = _t3*_t33;
  const double _t93 = _t2*_t33;
  const double _t95 = _t3*_t34;
  const double _t96 = _t2*_t34;
  const double _t97 = 0.0045312484799999997*_t37*_t58;
  const double _t98 = 0.0032887256160000003*_t38*_t6;
  const double _t99 = _t2*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _t15*_t54;
  const double _t104 = 0.0015303536533119999*_t102*_t103;
  const double _t105 = 0.00055535613235520006*_t102*_t51;
  const double _t108 = 0.0079868975733333319*_t107*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t110*_t20;
  const double _t112 = _t102*_t20;
  const double _t115 = _t112*_t114;
  const double _t117 = _t112*_t116;
  const double _t119 = _hc2[1]*_t118;
  const double _t120 = _t118*_t24;
  const double _t121 = _t118*_t26;
  const double _t129 = _t118*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc3[1]*_t2;
  const double _t131 = _t102*_t130;
  const double _t132 = _hc3[16]*_t118;
  const double _t133 = _t102*_t75;
  const double _t134 = _hc2[16]*_t118;
  const double _t135 = _t102*_t78;
  const double _t136 = _t118*_t33;
  const double _t137 = _t102*_t81;
  const double _t138 = _t118*_t34;
  const double _t143 = _t102*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = 0.0032045605500353276*_t15;
  const double _t147 = _t145*_t146;
  const double _t148 = 0.0011629157411517886*_t103;
  const double _t149 = _t144*_t148;
  const double _t150 = 0.00028134341665114434*_t51;
  const double _t151 = _t144*_t150;
  const double _t154 = 0.016724563518559995*_t16;
  const double _t155 = _t153*_t154;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t14*_t20;
  const double _t159 = _t144*_t20;
  const double _t162 = _t14*_t74;
  const double _t163 = _t144*_t74;
  const double _t164 = _t14*_t77;
  const double _t165 = _t144*_t77;
  const double _t166 = _t14*_t80;
  const double _t167 = _t144*_t80;
  const double _t170 = _t14*_t86;
  const double _t171 = _t144*_t86;
  const double _t174 = _t15*_t173;
#endif

  const double f = -_t17*_t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = -_t2*_t21;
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
  const double df_dt0 = -_t23*_t3;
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
  const double df_du1 = -_t25*_t3;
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
  const double df_du0 = -_t27*_t3;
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
  const double df_dxt = _t30*xt;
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
  const double d2f_dxt2 = _t30;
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
  const double df_dz = 0.049180000000000001*_t16*_t3*_t9 - _t17*_t2 - _t31*_t32;
  out[330] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = -_hc3[1]*_t22 + _hc3[16]*_t32 + _t21;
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
  const double d2f_dz_dt0 = 0.012983520000000002*_hc2[1]*_t14*_t3*_t9 - _hc2[16]*_t32 - _t23;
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
  const double d2f_dz_du1 = 0.012983520000000002*_t14*_t24*_t3*_t9 - _t25 - _t32*_t33;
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
  const double d2f_dz_du0 = 0.012983520000000002*_t14*_t26*_t3*_t9 - _t27 - _t32*_t34;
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
  const double d2f_dz_dxt = _t29*xt - _t35*xt;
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
  const double d3f_dz_dxt2 = _t29 - _t35;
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
  const double d2f_dz2 = 0.025967040000000004*_t14*_t3*_t31*_t9 + 0.098360000000000003*_t16*_t9 - _t2*_t31*_t36 - 0.012983520000000002*_t40;
  out[450] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt1 = _hc3[1]*_t36 - _hc3[26]*_t22*_t3 + _t2*_t41 - _t3*_t41;
  out[451] = d3f_dz2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt12 = 0;
  out[452] = d4f_dz2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt0 = _hc2[1]*_t36 - _hc2[26]*_t32 - _t2*_t42 + _t3*_t42;
  out[453] = d3f_dz2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt0_dt1 = 0;
  out[454] = d4f_dz2_dt0_dt1;
  const double d4f_dz2_dt02 = 0;
  out[455] = d4f_dz2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du1 = 0.025967040000000004*_t14*_t24*_t9 + 0.025967040000000004*_t14*_t3*_t33*_t9 - _t2*_t33*_t36 - _t32*_t43;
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
  const double d3f_dz2_du0 = 0.025967040000000004*_t14*_t26*_t9 + 0.025967040000000004*_t14*_t3*_t34*_t9 - _t2*_t34*_t36 - _t32*_t44;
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
  const double d3f_dz2_dxt = -_t45*xt;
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
  const double d4f_dz2_dxt2 = -_t45;
  out[485] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.038950560000000009*_t14*_t3*_t37*_t9 + 0.077901120000000018*_t14*_t31*_t9 - 0.038950560000000009*_t2*_t38 - _t22*_t47;
  out[486] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt1 = -_hc3[16]*_t48 + 0.038950560000000009*_hc3[26]*_t14*_t3*_t9 - _hc3[26]*_t50 + 0.012983520000000002*_hc3[32]*_t14*_t2*_t3*_t9;
  out[487] = d4f_dz3_dt1;
  const double d4f_dz3_dt0 = _hc2[16]*_t48 + _hc2[26]*_t3*_t49 - _hc2[26]*_t50 - _hc2[32]*_t32;
  out[488] = d4f_dz3_dt0;
  const double d4f_dz3_du1 = 0.038950560000000009*_t14*_t3*_t43*_t9 + 0.077901120000000018*_t14*_t33*_t9 - _t32*(-_hc1[12]*_t12 - _hc3[33]) - _t43*_t50;
  out[489] = d4f_dz3_du1;
  const double d4f_dz3_du0 = 0.038950560000000009*_t14*_t3*_t44*_t9 + 0.077901120000000018*_t14*_t34*_t9 - _t32*(_hc0[12]*_t12 + _hc2[33]) - _t44*_t50;
  out[490] = d4f_dz3_du0;
  const double d4f_dz3_dxs1 = 0;
  out[491] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[492] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[493] = d4f_dz3_dxt;
  const double d4f_dz4 = 0.051934080000000007*_t14*_t3*_t46*_t9 + 0.15580224000000004*_t14*_t37*_t9 - 0.051934080000000007*_t18*_t2*_t46 - _t32*(_hc2[34] + _hc3[34] + _t12*(_hc0[14]*u0 + _hc1[14]*u1));
  out[494] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t39*_t53 + _t39*_t57;
  out[495] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = _t2*_t60 + _t2*_t63;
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
  const double d2f_drs_dt0 = _t59*_t64 + _t62*_t64;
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
  const double d2f_drs_du1 = _t59*_t65 + _t62*_t65;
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
  const double d2f_drs_du0 = _t59*_t66 + _t62*_t66;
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
  const double d2f_drs_dxt = -_t68*xt - _t70*xt;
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
  const double d3f_drs_dxt2 = -_t68 - _t70;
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
  const double d2f_drs_dz = _t2*_t53 + _t2*_t57 - _t3*_t53 - _t3*_t57 + 0.0015104161599999999*_t39*_t71 + 0.0010962418720000002*_t39*_t72;
  out[615] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt1 = 0.0015104161599999999*_hc3[1]*_t14*_t2*_t4*_t5*_t54 + 0.0010962418720000002*_hc3[1]*_t14*_t2*_t4*_t5*_t9 - _t59*_t73 - _t60 - _t62*_t73 - _t63;
  out[616] = d3f_drs_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt12 = 0;
  out[617] = d4f_drs_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt0 = -_t59*_t74 + _t59*_t75 + _t59*_t76 - _t62*_t74 + _t62*_t75 + _t62*_t76;
  out[618] = d3f_drs_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt0_dt1 = 0;
  out[619] = d4f_drs_dz_dt0_dt1;
  const double d4f_drs_dz_dt02 = 0;
  out[620] = d4f_drs_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du1 = -_t59*_t77 + _t59*_t78 + _t59*_t79 - _t62*_t77 + _t62*_t78 + _t62*_t79;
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
  const double d3f_drs_dz_du0 = -_t59*_t80 + _t59*_t81 + _t59*_t82 - _t62*_t80 + _t62*_t81 + _t62*_t82;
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
  const double d3f_drs_dz_dxt = 0.00037760403999999997*_t14*_t3*_t4*_t5*_t54*xt + 0.00027406046800000004*_t14*_t3*_t4*_t5*_t9*xt - _t83*xt - _t84*xt;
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
  const double d4f_drs_dz_dxt2 = 0.00037760403999999997*_t14*_t3*_t4*_t5*_t54 + 0.00027406046800000004*_t14*_t3*_t4*_t5*_t9 - _t83 - _t84;
  out[650] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t37*_t89 + 0.0010962418720000002*_t40*_t6 - 0.0021924837440000003*_t52 - 0.011442546666666666*_t56 - _t85*_t86 + _t85*_t88 - _t86*_t87 + _t87*_t88;
  out[651] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt1 = -_hc3[1]*_t85 - _hc3[1]*_t87 + 0.0030208323199999998*_hc3[16]*_t14*_t3*_t4*_t5*_t54 + 0.0021924837440000003*_hc3[16]*_t14*_t3*_t4*_t5*_t9 + 0.0015104161599999999*_hc3[26]*_t14*_t2*_t3*_t4*_t5*_t54 + 0.0010962418720000002*_hc3[26]*_t14*_t2*_t3*_t4*_t5*_t9 - _t85*_t90 - _t87*_t90;
  out[652] = d4f_drs_dz2_dt1;
  const double d4f_drs_dz2_dt0 = -_hc2[1]*_t85 - _hc2[1]*_t87 + 0.0030208323199999998*_hc2[16]*_t14*_t2*_t4*_t5*_t54 + 0.0021924837440000003*_hc2[16]*_t14*_t2*_t4*_t5*_t9 + 0.0015104161599999999*_hc2[26]*_t14*_t2*_t3*_t4*_t5*_t54 + 0.0010962418720000002*_hc2[26]*_t14*_t2*_t3*_t4*_t5*_t9 - _t85*_t91 - _t87*_t91;
  out[653] = d4f_drs_dz2_dt0;
  const double d4f_drs_dz2_du1 = -_t24*_t85 - _t24*_t87 + _t43*_t89 + _t43*_t94 - _t85*_t92 + _t85*_t93 - _t87*_t92 + _t87*_t93;
  out[654] = d4f_drs_dz2_du1;
  const double d4f_drs_dz2_du0 = -_t26*_t85 - _t26*_t87 + _t44*_t89 + _t44*_t94 - _t85*_t95 + _t85*_t96 - _t87*_t95 + _t87*_t96;
  out[655] = d4f_drs_dz2_du0;
  const double d4f_drs_dz2_dxs1 = 0;
  out[656] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[657] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0.00075520807999999995*_t58*xt + 0.00054812093600000009*_t61*xt;
  out[658] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t2*_t97 + _t2*_t98 - _t3*_t97 - _t3*_t98 + _t59*_t99 + _t62*_t99 - 0.0090624969599999994*_t71 - 0.0065774512320000006*_t72;
  out[659] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t104*_t39 - _t105*_t39 - _t108*_t39;
  out[660] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt1 = -_t111*_t2 - _t115*_t2 - _t117*_t2;
  out[661] = d3f_drs2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt12 = 0;
  out[662] = d4f_drs2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt0 = -_t110*_t64 - _t114*_t119 - _t116*_t119;
  out[663] = d3f_drs2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt0_dt1 = 0;
  out[664] = d4f_drs2_dt0_dt1;
  const double d4f_drs2_dt02 = 0;
  out[665] = d4f_drs2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du1 = -_t110*_t65 - _t114*_t120 - _t116*_t120;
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
  const double d3f_drs2_du0 = -_t110*_t66 - _t114*_t121 - _t116*_t121;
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
  const double d3f_drs2_dxt = _t123*xt + _t125*xt + _t127*xt;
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
  const double d4f_drs2_dxt2 = _t123 + _t125 + _t127;
  out[695] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.0079868975733333319*_t100*_t101*_t106*_t16*_t3 + 0.0015303536533119999*_t100*_t101*_t13*_t14*_t3*_t54 + 0.00055535613235520006*_t100*_t101*_t13*_t14*_t3*_t9 - _t104*_t2 - _t105*_t2 - _t108*_t2 - _t114*_t129 - _t116*_t129 - _t128*_t31;
  out[696] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt1 = -_t110*_t130 + _t110*_t73 + _t111 - _t114*_t131 + _t114*_t132 + _t115 - _t116*_t131 + _t116*_t132 + _t117;
  out[697] = d4f_drs2_dz_dt1;
  const double d4f_drs2_dz_dt0 = 0.0021085409593599998*_hc2[1]*_t100*_t101*_t106*_t14*_t3 + 0.0015303536533119999*_hc2[1]*_t100*_t101*_t14*_t3*_t54 + 0.00055535613235520006*_hc2[1]*_t100*_t101*_t14*_t3*_t9 - _t110*_t75 - _t110*_t76 - _t114*_t133 - _t114*_t134 - _t116*_t133 - _t116*_t134;
  out[698] = d4f_drs2_dz_dt0;
  const double d4f_drs2_dz_du1 = 0.0021085409593599998*_t100*_t101*_t106*_t14*_t24*_t3 + 0.0015303536533119999*_t100*_t101*_t14*_t24*_t3*_t54 + 0.00055535613235520006*_t100*_t101*_t14*_t24*_t3*_t9 - _t110*_t78 - _t110*_t79 - _t114*_t135 - _t114*_t136 - _t116*_t135 - _t116*_t136;
  out[699] = d4f_drs2_dz_du1;
  const double d4f_drs2_dz_du0 = 0.0021085409593599998*_t100*_t101*_t106*_t14*_t26*_t3 + 0.0015303536533119999*_t100*_t101*_t14*_t26*_t3*_t54 + 0.00055535613235520006*_t100*_t101*_t14*_t26*_t3*_t9 - _t110*_t81 - _t110*_t82 - _t114*_t137 - _t114*_t138 - _t116*_t137 - _t116*_t138;
  out[700] = d4f_drs2_dz_du0;
  const double d4f_drs2_dz_dxs1 = 0;
  out[701] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[702] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = -_t122*_t139 + _t122*_t141 - _t124*_t140 + _t124*_t142 - _t126*_t140 + _t126*_t142;
  out[703] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 0.0042170819187199995*_t100*_t101*_t106*_t14*_t3*_t31 + 0.015973795146666664*_t100*_t101*_t106*_t16 + 0.0030607073066239998*_t100*_t101*_t13*_t14*_t54 + 0.0011107122647104001*_t100*_t101*_t13*_t14*_t9 + 0.0030607073066239998*_t100*_t101*_t14*_t3*_t31*_t54 + 0.0011107122647104001*_t100*_t101*_t14*_t3*_t31*_t9 - 0.00055535613235520006*_t102*_t40 - 0.0042170819187199995*_t109*_t88 - 0.0030607073066239998*_t113*_t143 - _t114*_t118*_t37 - _t128*_t37 - 0.0011107122647104001*_t143*_t18;
  out[704] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t147*_t3 + _t149*_t3 + _t151*_t3 + _t155*_t3;
  out[705] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt1 = _t156*_t157 + _t156*_t158 + _t159*_t160 + _t159*_t161;
  out[706] = d4f_drs3_dt1;
  const double d4f_drs3_dt0 = _t157*_t162 + _t158*_t162 + _t160*_t163 + _t161*_t163;
  out[707] = d4f_drs3_dt0;
  const double d4f_drs3_du1 = _t157*_t164 + _t158*_t164 + _t160*_t165 + _t161*_t165;
  out[708] = d4f_drs3_du1;
  const double d4f_drs3_du0 = _t157*_t166 + _t158*_t166 + _t160*_t167 + _t161*_t167;
  out[709] = d4f_drs3_du0;
  const double d4f_drs3_dxs1 = 0;
  out[710] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[711] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = -0.00029072893528794716*_t113*_t169 - 0.00080114013750883189*_t145*_t168 - 0.0011038211922249597*_t153*_t168 - 7.0335854162786084e-5*_t169*_t18;
  out[712] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t106*_t146*_t172 + _t147 - _t148*_t172 + _t149 - _t150*_t172 + _t151 - _t152*_t154*_t172 + _t155 + _t157*_t170 + _t158*_t170 + _t160*_t171 + _t161*_t171;
  out[713] = d4f_drs3_dz;
  const double d4f_drs4 = -0.0001309184698816658*_t103*_t173 - 0.00054114345821596561*_t106*_t174 - 0.0014911888426164389*_t152*_t174 - 0.0077824968906365834*_t16*_t173/pow(_t8, 0.5e1) - 2.3754762479244954e-5*_t173*_t51;
  out[714] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_CS_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_cs.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_cs.c"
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

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = xc_log1p(0);
  const double _t4 = xc_expm1((0.5e1 / 0.3e1)*_t3) + 0.1e1;
  const double _t5 = (0.1e1 / 0.8e1)*_t2*_t4;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = xc_expm1((0.8e1 / 0.3e1)*_t3) + 0.1e1;
  const double _t8 = (0.1e1 / 0.4e1)*M_CBRT2*_t7;
  const double _t9 = -0.1e1 / 0.8e1*_t1*gaa + _t5*la + _t8*(-0.1e1 / 0.8e1*_t2*_t6*la + _t2*_t6*ta);
  const double _t10 = (0.1e1 / (POW_1_3(na)));
  const double _t11 = exp(-0.25329999999999997*_t10);
  const double _t12 = 0.26400000000000001*_t11;
  const double _t13 = _t12*_t9 + 0.1e1;
  const double _t14 = 0.34899999999999998*_t10 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = 0.049180000000000001*_t15;
  const double _t17 = _t13*_t16;
  const double zk = -_t17;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t18 = (0.1e1 / (_t14 * _t14));
  const double _t19 = _t10*_t18;
  const double _t20 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t21 = (0.5e1 / 0.24e2)*_t1;
  const double _t22 = _t21*_t4;
  const double _t23 = _t6*la;
  const double _t24 = _t6*ta;
  const double _t25 = (0.1e1 / 0.3e1)*_t20*gaa - _t22*la + _t8*(-0.5e1 / 0.3e1*_t1*_t24 + _t21*_t23);
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t27 = _t11*_t26;
  const double _t28 = 0.022290399999999998*_t27;
  const double _t29 = _t12*_t25 + _t28*_t9;
  const double _t30 = _t16*na;
  const double _t31 = _t11*_t15;
  const double _t32 = 0.0016229400000000002*_t31;
  const double _t33 = _t2*_t7;
  const double _t34 = -0.1e1 / 0.16e2*_t33 + _t5;
  const double _t35 = 0.012983520000000002*_t31*_t34;
  const double _t36 = 0.0064917600000000009*_t31;
  const double dF_dna = -0.005721273333333333*_t13*_t19 - _t17 - _t29*_t30;
  const double dF_dgaa = _t2*_t32;
  const double dF_dla = -_t35*na;
  const double dF_dta = -_t36*_t7/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t37 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t38 = _t13*_t37;
  const double _t39 = _t13*_t18;
  const double _t40 = 0.098360000000000003*_t15;
  const double _t41 = 0.011442546666666666*_t29;
  const double _t42 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = (0.5e1 / 0.9e1)*_t20;
  const double _t44 = _t4*_t43;
  const double _t45 = -0.11e2 / 0.9e1*_t42*gaa + _t44*la + _t8*((0.40e2 / 0.9e1)*_t20*_t6*ta - _t23*_t43);
  const double _t46 = _t11*_t9;
  const double _t47 = 0.0018820527733333329*_t1;
  const double _t48 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t49 = 0.02972053333333333*_t48;
  const double _t50 = 0.044580799999999997*_t27;
  const double _t51 = _t12*_t45 + _t25*_t50 + _t46*_t47 - _t46*_t49;
  const double _t52 = (0.1e1 / (na * na * na));
  const double _t53 = _t11*_t52;
  const double _t54 = _t18*_t53;
  const double _t55 = (0.1e1 / (na * na * na * na));
  const double _t56 = _t11*_t55;
  const double _t57 = 0.087999999999999995*_t11*_t20 - 0.0027862999999999998*_t56;
  const double _t58 = _t11*_t34;
  const double _t59 = (0.5e1 / 0.48e2)*_t1*_t7 - _t22;
  const double _t60 = _t12*_t59 + _t28*_t34;
  const double _t61 = _t11*_t7;
  const double _t62 = -0.22000000000000003*_t1*_t11*_t7 + 0.011145199999999999*_t53*_t7;
  const double d2F_dna2 = -_t19*_t41 - 0.0013311495955555552*_t2*_t38 - 0.0038141822222222221*_t26*_t39 - _t29*_t40 - _t30*_t51;
  const double d2F_dna_dgaa = _t1*_t32 - _t30*_t57 + 0.00018880201999999999*_t54;
  const double d2F_dna_dla = -0.0015104161599999999*_t19*_t58 - _t30*_t60 - _t35;
  const double d2F_dna_dta = -0.00075520807999999995*_t18*_t61/(na * na) - _t30*_t62 - _t33*_t36;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
#endif
#if _KMAX >= 3
  const double _t63 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t64 = 0.003993448786666666*_t2;
  const double _t65 = _t18*_t26;
  const double _t66 = 0.14754*_t15;
  const double _t67 = 0.01716382*_t19;
  const double _t68 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t69 = (0.55e2 / 0.27e2)*_t42;
  const double _t70 = _t4*_t69;
  const double _t71 = (0.154e3 / 0.27e2)*_t68*gaa - _t70*la + _t8*(_t23*_t69 - 0.440e3 / 0.27e2*_t24*_t42);
  const double _t72 = 0.0001589079891617777*_t56;
  const double _t73 = _t11*_t20;
  const double _t74 = 0.0075282110933333306*_t73;
  const double _t75 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t76 = 0.069347911111111105*_t75;
  const double _t77 = _t11*_t25;
  const double _t78 = 0.0056461583199999988*_t1;
  const double _t79 = 0.089161599999999994*_t48;
  const double _t80 = 0.066871199999999992*_t27;
  const double _t81 = _t12*_t71 + _t45*_t80 + _t46*_t76 + _t72*_t9 - _t74*_t9 + _t77*_t78 - _t77*_t79;
  const double _t82 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t83 = 0.011442546666666666*_t19;
  const double _t84 = _t11/(na * na * na * na * na * POW_1_3(na));
  const double _t85 = pow(na, -0.5e1);
  const double _t86 = _t11*_t42;
  const double _t87 = 0.018575333333333333*_t11*_t85 - 0.00023525659666666661*_t84 - 0.32266666666666671*_t86;
  const double _t88 = _t2*_t37;
  const double _t89 = -0.5e1 / 0.18e2*_t20*_t7 + _t44;
  const double _t90 = _t12*_t89 + _t47*_t58 - _t49*_t58 + _t50*_t59;
  const double _t91 = 0.00094102638666666643*_t11*_t7*_t82 - 0.052010933333333328*_t56*_t7 + 0.58666666666666667*_t7*_t73;
  const double d3F_dna3 = 0.0013311495955555554*_t1*_t13*_t37 + 0.0050855762962962962*_t13*_t18*_t48 - 0.00046457120884888875*_t13*_t52*_t63 - _t29*_t37*_t64 - _t30*_t81 - _t41*_t65 - _t51*_t66 - _t51*_t67;
  const double d3F_dna2_dgaa = 0.00012586801333333333*_t11*_t18*_t55 + 4.3927936653333326e-5*_t11*_t37*_t82 - _t30*_t87 - _t40*_t57 - _t57*_t83;
  const double d3F_dna2_dla = -0.0010069441066666667*_t18*_t27*_t34 - _t30*_t90 - _t40*_t60 - 0.00035142349322666661*_t58*_t88 - _t60*_t83;
  const double d3F_dna2_dta = -_t30*_t91 - 0.0001757117466133333*_t37*_t61*_t75 - _t40*_t62 - 0.00050347205333333334*_t54*_t7 - _t62*_t83;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
#endif
#if _KMAX >= 4
  const double _t92 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t93 = (0.770e3 / 0.81e2)*_t68;
  const double _t94 = _t11*_t85;
  const double _t95 = _t11*_t45;
  const double _t96 = _t37*_t64;
  const double _t97 = 0.011442546666666666*_t65;
  const double _t98 = _t11*_t59;
  const double _t99 = _t7*_t86;
  const double d4F_dna4 = 0.0053245983822222216*_t1*_t29*_t37 + 0.0018582848353955552*_t13*_t55*_t63 - 0.00021618046918434953*_t13*_t82/pow(_t14, 0.5e1) - 0.19672000000000001*_t15*_t81 + 0.020342305185185185*_t18*_t29*_t48 - 0.022885093333333332*_t19*_t81 - 0.0023664881698765424*_t20*_t38 - 0.001858284835395555*_t29*_t52*_t63 - _t30*(0.011292316639999998*_t1*_t95 + _t12*(_t4*_t93*la + _t8*(-_t23*_t93 + (0.6160e4 / 0.81e2)*_t6*_t68*ta) - 0.2618e4 / 0.81e2*_t92*gaa) + 0.00063563195664711081*_t25*_t56 - 0.030112844373333326*_t25*_t73 + 0.089161599999999994*_t27*_t71 - 0.2311597037037037*_t46*_t82 - 0.17832319999999996*_t48*_t95 + 0.27739164444444442*_t75*_t77 + 1.3417131218226094e-5*_t84*_t9 + 0.03345871597037036*_t86*_t9 - 0.0012712639132942216*_t9*_t94) - 0.011866344691358026*_t39*_t75 - 0.022885093333333328*_t51*_t65 - 0.0079868975733333319*_t51*_t88;
  const double d4F_dna3_dgaa = 1.5330849892013331e-5*_t11*_t63*_t68 - 0.00016782401777777777*_t18*_t94 - _t30*(1.5057777777777777*_t11*_t68 - 1.9863498645222213e-5*_t11*_t92 - 0.12012048888888888*_t11/pow(na, 0.6e1) + 0.0028230791599999994*_t11/(na * na * na * na * na * na * POW_1_3(na))) - 4.3927936653333333e-5*_t37*_t84 - _t57*_t96 - _t57*_t97 - _t66*_t87 - _t67*_t87;
  const double d4F_dna3_dla = 0.00035142349322666666*_t1*_t11*_t34*_t37 + 0.0013425921422222222*_t11*_t18*_t34*_t48 - _t30*(_t12*((0.55e2 / 0.54e2)*_t42*_t7 - _t70) + _t34*_t72 - _t34*_t74 + _t58*_t76 + _t78*_t98 - _t79*_t98 + _t80*_t89) - 0.00012264679913610664*_t34*_t53*_t63 - _t60*_t96 - _t60*_t97 - _t66*_t90 - _t67*_t90;
  const double d4F_dna3_dta = 0.00067129607111111108*_t11*_t18*_t55*_t7 + 0.00017571174661333333*_t11*_t37*_t7*_t82 - _t30*(7.9453994580888851e-5*_t11*_t68*_t7 - 0.0084692374799999991*_t7*_t84 + 0.25757795555555552*_t7*_t94 - 2.1511111111111112*_t99) - _t62*_t96 - _t62*_t97 - 6.1323399568053322e-5*_t63*_t99 - _t66*_t91 - _t67*_t91;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
#endif
#else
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
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = _t8*la;
  const double _t10 = _t8*ta - 0.1e1 / 0.8e1*_t9;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t11*(-_t12 + 0.2e1*na);
  const double _t14 = _t13 <= 0;
  const double _t15 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t16 = _t13 > 0;
  const double _t17 = na - nb;
  const double _t18 = _t11*_t17;
  const double _t19 = p->zeta_threshold - 0.1e1;
  const double _t20 = my_piecewise3(_t16, _t18, _t19);
  const double _t21 = xc_log1p(_t20);
  const double _t22 = xc_expm1((0.8e1 / 0.3e1)*_t21);
  const double _t23 = my_piecewise3(_t14, _t15, _t22) + 0.1e1;
  const double _t24 = M_CBRT2;
  const double _t25 = (0.1e1 / 0.8e1)*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _t11*(-_t12 + 0.2e1*nb);
  const double _t28 = _t27 <= 0;
  const double _t29 = _t27 > 0;
  const double _t30 = my_piecewise3(_t29, -_t18, _t19);
  const double _t31 = xc_log1p(_t30);
  const double _t32 = xc_expm1((0.8e1 / 0.3e1)*_t31);
  const double _t33 = my_piecewise3(_t28, _t15, _t32) + 0.1e1;
  const double _t34 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = _t34*lb;
  const double _t36 = _t25*(_t34*tb - 0.1e1 / 0.8e1*_t35);
  const double _t37 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t38 = xc_expm1((0.5e1 / 0.3e1)*_t21);
  const double _t39 = my_piecewise3(_t14, _t37, _t38) + 0.1e1;
  const double _t40 = xc_expm1((0.5e1 / 0.3e1)*_t31);
  const double _t41 = my_piecewise3(_t28, _t37, _t40) + 0.1e1;
  const double _t42 = (0.1e1 / 0.32e2)*_t24;
  const double _t43 = _t10*_t26 + _t33*_t36 + _t42*(_t35*_t41 + _t39*_t9) - 0.1e1 / 0.8e1*_t6*_t7;
  const double _t44 = exp(-0.25329999999999997*_t3);
  const double _t45 = 0.26400000000000001*_t44;
  const double _t46 = _t43*_t45 + 0.1e1;
  const double _t47 = _t46*_t5;
  const double _t48 = 0.19672000000000001*_t47;
  const double _t49 = -_t2*_t48*na*nb;
  const double zk = _t49;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t50 = _t11*_t48;
  const double _t51 = 0.19672000000000001*_t11;
  const double _t52 = _t44/(_t1 * POW_1_3(_t1));
  const double _t53 = 0.022290399999999998*_t52;
  const double _t54 = _t43*_t53;
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t56 = (0.1e1 / 0.3e1)*_t55*_t7;
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = _t57*la;
  const double _t59 = (0.5e1 / 0.3e1)*_t57;
  const double _t60 = (0.5e1 / 0.24e2)*_t58 - _t59*ta;
  const double _t61 = _t20 + 0.1e1;
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _t17*_t2;
  const double _t64 = -_t11 + _t63;
  const double _t65 = my_piecewise3(_t16, -_t64, 0);
  const double _t66 = _t62*_t65;
  const double _t67 = _t22 + 0.1e1;
  const double _t68 = (0.8e1 / 0.3e1)*_t67;
  const double _t69 = my_piecewise3(_t14, 0, _t66*_t68);
  const double _t70 = _t10*_t25;
  const double _t71 = _t30 + 0.1e1;
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = my_piecewise3(_t29, _t64, 0);
  const double _t74 = _t72*_t73;
  const double _t75 = _t32 + 0.1e1;
  const double _t76 = (0.8e1 / 0.3e1)*_t75;
  const double _t77 = my_piecewise3(_t28, 0, _t74*_t76);
  const double _t78 = _t39*_t59;
  const double _t79 = _t38 + 0.1e1;
  const double _t80 = (0.5e1 / 0.3e1)*_t79;
  const double _t81 = my_piecewise3(_t14, 0, _t66*_t80);
  const double _t82 = _t8*_t81;
  const double _t83 = _t40 + 0.1e1;
  const double _t84 = (0.5e1 / 0.3e1)*_t83;
  const double _t85 = my_piecewise3(_t28, 0, _t74*_t84);
  const double _t86 = _t26*_t60 + _t36*_t77 + _t42*(_t35*_t85 - _t78*la + _t82*la) + _t56 + _t69*_t70;
  const double _t87 = _t45*_t86 + _t54;
  const double _t88 = _t5*_t87;
  const double _t89 = _t88*na;
  const double _t90 = _t51*_t89;
  const double _t91 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t92 = (0.1e1 / (_t4 * _t4));
  const double _t93 = _t46*_t92;
  const double _t94 = _t91*_t93;
  const double _t95 = 0.022885093333333332*_t94;
  const double _t96 = _t95*na;
  const double _t97 = _t49 + _t96*nb;
  const double _t98 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t99 = _t98*lb;
  const double _t100 = (0.5e1 / 0.3e1)*_t98;
  const double _t101 = -_t100*tb + (0.5e1 / 0.24e2)*_t99;
  const double _t102 = _t101*_t25;
  const double _t103 = _t11 + _t63;
  const double _t104 = my_piecewise3(_t29, _t103, 0);
  const double _t105 = _t104*_t72;
  const double _t106 = my_piecewise3(_t28, 0, _t105*_t76);
  const double _t107 = my_piecewise3(_t16, -_t103, 0);
  const double _t108 = _t107*_t62;
  const double _t109 = my_piecewise3(_t14, 0, _t108*_t68);
  const double _t110 = _t100*_t41;
  const double _t111 = my_piecewise3(_t28, 0, _t105*_t84);
  const double _t112 = _t111*_t34;
  const double _t113 = my_piecewise3(_t14, 0, _t108*_t80);
  const double _t114 = _t102*_t33 + _t106*_t36 + _t109*_t70 + _t42*(-_t110*lb + _t112*lb + _t113*_t9) + _t56;
  const double _t115 = _t114*_t45 + _t54;
  const double _t116 = _t115*_t5;
  const double _t117 = _t116*nb;
  const double _t118 = _t117*_t51;
  const double _t119 = _t44*_t55;
  const double _t120 = _t119*_t5;
  const double _t121 = 0.0064917600000000009*_t120*na*nb;
  const double _t122 = _t42*_t8;
  const double _t123 = (0.1e1 / 0.64e2)*_t24;
  const double _t124 = _t123*_t8;
  const double _t125 = _t122*_t39 - _t124*_t23;
  const double _t126 = _t125*_t44;
  const double _t127 = _t11*_t5;
  const double _t128 = 0.051934080000000007*_t127;
  const double _t129 = _t126*_t128;
  const double _t130 = na*nb;
  const double _t131 = _t34*_t42;
  const double _t132 = _t123*_t34;
  const double _t133 = _t131*_t41 - _t132*_t33;
  const double _t134 = _t133*_t44;
  const double _t135 = _t128*_t134;
  const double _t136 = _t24*_t44;
  const double _t137 = 0.0064917600000000009*_t127;
  const double _t138 = _t136*_t137;
  const double _t139 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t140 = _t139*_t23;
  const double _t141 = _t138*_t140;
  const double _t142 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t143 = _t142*_t33;
  const double _t144 = _t138*_t143;
  const double dF_dna = -_t50*nb - _t90*nb - _t97;
  const double dF_dnb = -_t118*na - _t50*na - _t97;
  const double dF_dgaa = _t121;
  const double dF_dgab = 0.012983520000000002*_t120*na*nb;
  const double dF_dgbb = _t121;
  const double dF_dla = -_t129*_t130;
  const double dF_dlb = -_t130*_t135;
  const double dF_dta = -_t141*nb;
  const double dF_dtb = -_t144*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t145 = 0.39344000000000001*_t11;
  const double _t146 = _t145*_t88;
  const double _t147 = 0.045770186666666664*_t94;
  const double _t148 = 0.19672000000000001*_t127;
  const double _t149 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t150 = -0.11e2 / 0.9e1*_t149*_t7;
  const double _t151 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t152 = _t151*la;
  const double _t153 = (0.40e2 / 0.9e1)*_t151*ta - 0.5e1 / 0.9e1*_t152;
  const double _t154 = (0.1e1 / 0.4e1)*_t24;
  const double _t155 = _t154*_t60;
  const double _t156 = (0.1e1 / (_t61 * _t61));
  const double _t157 = (_t65 * _t65);
  const double _t158 = _t156*_t157;
  const double _t159 = (0.40e2 / 0.9e1)*_t67;
  const double _t160 = 0.2e1*_t2;
  const double _t161 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t162 = 0.2e1*_t161;
  const double _t163 = _t162*_t17;
  const double _t164 = -_t160 + _t163;
  const double _t165 = my_piecewise3(_t16, _t164, 0);
  const double _t166 = _t165*_t62;
  const double _t167 = my_piecewise3(_t14, 0, _t158*_t159 + _t166*_t68);
  const double _t168 = my_piecewise3(_t29, -_t164, 0);
  const double _t169 = _t168*_t72;
  const double _t170 = (0.1e1 / (_t71 * _t71));
  const double _t171 = (_t73 * _t73);
  const double _t172 = _t170*_t171;
  const double _t173 = (0.40e2 / 0.9e1)*_t75;
  const double _t174 = my_piecewise3(_t28, 0, _t169*_t76 + _t172*_t173);
  const double _t175 = (0.40e2 / 0.9e1)*_t152;
  const double _t176 = (0.10e2 / 0.3e1)*_t58;
  const double _t177 = (0.10e2 / 0.9e1)*_t79;
  const double _t178 = my_piecewise3(_t14, 0, _t158*_t177 + _t166*_t80);
  const double _t179 = _t178*_t8;
  const double _t180 = (0.10e2 / 0.9e1)*_t83;
  const double _t181 = my_piecewise3(_t28, 0, _t169*_t84 + _t172*_t180);
  const double _t182 = _t150 + _t153*_t26 + _t155*_t69 + _t167*_t70 + _t174*_t36 + _t42*(_t175*_t39 - _t176*_t81 + _t179*la + _t181*_t35);
  const double _t183 = 0.044580799999999997*_t52;
  const double _t184 = _t43*_t44;
  const double _t185 = 0.0018820527733333329*_t6;
  const double _t186 = 0.02972053333333333*_t91;
  const double _t187 = _t184*_t185 - _t184*_t186;
  const double _t188 = _t182*_t45 + _t183*_t86 + _t187;
  const double _t189 = _t188*na;
  const double _t190 = _t148*_t189;
  const double _t191 = _t91*_t92;
  const double _t192 = _t191*_t87;
  const double _t193 = 0.045770186666666664*_t192;
  const double _t194 = _t193*na;
  const double _t195 = _t161*_t47;
  const double _t196 = 0.39344000000000001*_t195;
  const double _t197 = _t196*na;
  const double _t198 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t199 = _t198*_t46;
  const double _t200 = _t199*_t55;
  const double _t201 = 0.0053245983822222207*_t200;
  const double _t202 = _t201*na;
  const double _t203 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t204 = _t197*nb + _t202*nb - 0.076283644444444437*_t203*_t46*_t92*na*nb;
  const double _t205 = _t148*nb;
  const double _t206 = _t109*_t25;
  const double _t207 = my_piecewise3(_t16, _t163, 0);
  const double _t208 = _t207*_t62;
  const double _t209 = _t156*_t65;
  const double _t210 = _t107*_t209;
  const double _t211 = my_piecewise3(_t14, 0, _t159*_t210 + _t208*_t68);
  const double _t212 = my_piecewise3(_t29, -_t163, 0);
  const double _t213 = _t212*_t72;
  const double _t214 = _t170*_t73;
  const double _t215 = _t104*_t214;
  const double _t216 = my_piecewise3(_t28, 0, _t173*_t215 + _t213*_t76);
  const double _t217 = _t113*_t59;
  const double _t218 = _t100*_t85;
  const double _t219 = my_piecewise3(_t14, 0, _t177*_t210 + _t208*_t80);
  const double _t220 = _t219*_t8;
  const double _t221 = my_piecewise3(_t28, 0, _t180*_t215 + _t213*_t84);
  const double _t222 = _t221*_t34;
  const double _t223 = _t102*_t77 + _t150 + _t206*_t60 + _t211*_t70 + _t216*_t36 + _t42*(-_t217*la - _t218*lb + _t220*la + _t222*lb);
  const double _t224 = _t114*_t53 + _t187 + _t223*_t45 + _t53*_t86;
  const double _t225 = _t224*na;
  const double _t226 = 0.022885093333333332*_t130;
  const double _t227 = _t115*_t191;
  const double _t228 = _t116*_t145;
  const double _t229 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t230 = _t229*lb;
  const double _t231 = (0.40e2 / 0.9e1)*_t229*tb - 0.5e1 / 0.9e1*_t230;
  const double _t232 = _t231*_t25;
  const double _t233 = _t101*_t154;
  const double _t234 = _t160 + _t163;
  const double _t235 = my_piecewise3(_t16, _t234, 0);
  const double _t236 = _t235*_t62;
  const double _t237 = (_t107 * _t107);
  const double _t238 = _t156*_t237;
  const double _t239 = my_piecewise3(_t14, 0, _t159*_t238 + _t236*_t68);
  const double _t240 = (_t104 * _t104);
  const double _t241 = _t170*_t240;
  const double _t242 = my_piecewise3(_t29, -_t234, 0);
  const double _t243 = _t242*_t72;
  const double _t244 = my_piecewise3(_t28, 0, _t173*_t241 + _t243*_t76);
  const double _t245 = (0.40e2 / 0.9e1)*_t230;
  const double _t246 = (0.10e2 / 0.3e1)*_t99;
  const double _t247 = my_piecewise3(_t14, 0, _t177*_t238 + _t236*_t80);
  const double _t248 = my_piecewise3(_t28, 0, _t180*_t241 + _t243*_t84);
  const double _t249 = _t248*_t34;
  const double _t250 = _t106*_t233 + _t150 + _t232*_t33 + _t239*_t70 + _t244*_t36 + _t42*(-_t111*_t246 + _t245*_t41 + _t247*_t9 + _t249*lb);
  const double _t251 = _t114*_t183 + _t187 + _t250*_t45;
  const double _t252 = _t205*_t251;
  const double _t253 = 0.045770186666666664*_t227;
  const double _t254 = _t253*nb;
  const double _t255 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t256 = _t255*_t44;
  const double _t257 = -0.0027862999999999998*_t256 + 0.087999999999999995*_t44*_t55;
  const double _t258 = _t205*_t257;
  const double _t259 = _t149*_t44;
  const double _t260 = _t259*_t5;
  const double _t261 = 0.0064917600000000009*_t260;
  const double _t262 = _t261*na;
  const double _t263 = pow(_t1, -0.5e1);
  const double _t264 = _t258*na + _t262*nb - 0.00075520807999999995*_t263*_t44*_t92*na*nb;
  const double _t265 = -_t264 + 0.0064917600000000009*_t44*_t5*_t55*nb;
  const double _t266 = -0.0055725999999999996*_t256 + 0.17599999999999999*_t44*_t55;
  const double _t267 = _t205*_t266;
  const double _t268 = 0.012983520000000002*_t260;
  const double _t269 = _t268*nb;
  const double _t270 = -0.0015104161599999999*_t263*_t44*_t92*na*nb + _t267*na + _t269*na;
  const double _t271 = -_t264 + 0.0064917600000000009*_t44*_t5*_t55*na;
  const double _t272 = _t125*_t53;
  const double _t273 = (0.5e1 / 0.192e3)*_t24;
  const double _t274 = _t23*_t57;
  const double _t275 = -_t124*_t69 + _t273*_t274 + _t42*(-_t78 + _t82);
  const double _t276 = _t272 + _t275*_t45;
  const double _t277 = _t276*na;
  const double _t278 = 0.0060416646399999996*_t191;
  const double _t279 = _t126*_t130;
  const double _t280 = -0.051934080000000007*_t125*_t2*_t44*_t5*na*nb + _t278*_t279;
  const double _t281 = _t133*_t53;
  const double _t282 = _t131*_t85 - _t132*_t77;
  const double _t283 = _t281 + _t282*_t45;
  const double _t284 = _t283*na;
  const double _t285 = _t134*_t278;
  const double _t286 = _t130*_t285 - 0.051934080000000007*_t133*_t2*_t44*_t5*na*nb;
  const double _t287 = -_t109*_t124 + _t113*_t122;
  const double _t288 = _t272 + _t287*_t45;
  const double _t289 = _t205*_t288;
  const double _t290 = _t33*_t98;
  const double _t291 = -_t106*_t132 + _t273*_t290 + _t42*(-_t110 + _t112);
  const double _t292 = _t281 + _t291*_t45;
  const double _t293 = _t205*_t292;
  const double _t294 = 0.0027862999999999998*_t52;
  const double _t295 = _t24*_t8;
  const double _t296 = _t23*_t295;
  const double _t297 = _t294*_t296;
  const double _t298 = (0.5e1 / 0.24e2)*_t24;
  const double _t299 = _t25*_t8;
  const double _t300 = -_t274*_t298 + _t299*_t69;
  const double _t301 = _t297 + _t300*_t45;
  const double _t302 = _t301*na;
  const double _t303 = _t296*_t44;
  const double _t304 = _t137*_t303;
  const double _t305 = _t136*_t140;
  const double _t306 = _t191*_t305;
  const double _t307 = 0.00075520807999999995*_t306;
  const double _t308 = -0.0064917600000000009*_t139*_t2*_t23*_t24*_t44*_t5*nb + _t307*nb;
  const double _t309 = _t24*_t34;
  const double _t310 = _t309*_t33;
  const double _t311 = _t294*_t310;
  const double _t312 = 0.033000000000000002*_t44;
  const double _t313 = _t309*_t77;
  const double _t314 = _t311 + _t312*_t313;
  const double _t315 = _t314*na;
  const double _t316 = _t136*_t143;
  const double _t317 = _t191*_t316;
  const double _t318 = 0.00075520807999999995*_t317;
  const double _t319 = -0.0064917600000000009*_t142*_t2*_t24*_t33*_t44*_t5*na + _t318*na;
  const double _t320 = _t295*_t312;
  const double _t321 = _t109*_t320 + _t297;
  const double _t322 = _t205*_t321;
  const double _t323 = _t25*_t34;
  const double _t324 = _t106*_t323 - _t290*_t298;
  const double _t325 = _t311 + _t324*_t45;
  const double _t326 = _t205*_t325;
  const double _t327 = _t310*_t44;
  const double _t328 = _t137*_t327;
  const double d2F_dna2 = -_t146*nb - _t147*nb - _t190*nb - _t194*nb + 0.39344000000000001*_t2*_t46*_t5*nb + 0.39344000000000001*_t2*_t5*_t87*na*nb - _t204;
  const double d2F_dna_dnb = 0.19672000000000001*_t115*_t2*_t5*na*nb - _t118 - _t192*_t226 + 0.19672000000000001*_t2*_t46*_t5*na + 0.19672000000000001*_t2*_t46*_t5*nb + 0.19672000000000001*_t2*_t5*_t87*na*nb - _t204 - _t205*_t225 - _t226*_t227 - _t50 - _t90 - _t95*nb - _t96;
  const double d2F_dnb2 = 0.39344000000000001*_t115*_t2*_t5*na*nb - _t147*na + 0.39344000000000001*_t2*_t46*_t5*na - _t204 - _t228*na - _t252*na - _t254*na;
  const double d2F_dna_dgaa = _t265;
  const double d2F_dna_dgab = -_t270 + 0.012983520000000002*_t44*_t5*_t55*nb;
  const double d2F_dna_dgbb = _t265;
  const double d2F_dnb_dgaa = _t271;
  const double d2F_dnb_dgab = -_t270 + 0.012983520000000002*_t44*_t5*_t55*na;
  const double d2F_dnb_dgbb = _t271;
  const double d2F_dna_dla = -_t129*nb - _t205*_t277 - _t280;
  const double d2F_dna_dlb = -_t135*nb - _t205*_t284 - _t286;
  const double d2F_dnb_dla = -_t129*na - _t280 - _t289*na;
  const double d2F_dnb_dlb = -_t135*na - _t286 - _t293*na;
  const double d2F_dna_dta = -_t205*_t302 - _t304*nb - _t308;
  const double d2F_dna_dtb = -_t144 - _t205*_t315 - _t319;
  const double d2F_dnb_dta = -_t141 - _t308 - _t322*na;
  const double d2F_dnb_dtb = -_t319 - _t326*na - _t328*na;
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
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
#endif
#if _KMAX >= 3
  const double _t329 = 0.015973795146666664*_t200;
  const double _t330 = 0.59016000000000002*_t127;
  const double _t331 = _t188*_t330;
  const double _t332 = 1.18032*_t195;
  const double _t333 = 0.13731056*_t192;
  const double _t334 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t335 = (0.154e3 / 0.27e2)*_t334*_t7;
  const double _t336 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t337 = _t336*la;
  const double _t338 = (0.440e3 / 0.27e2)*_t336;
  const double _t339 = (0.55e2 / 0.27e2)*_t337 - _t338*ta;
  const double _t340 = (0.3e1 / 0.8e1)*_t24;
  const double _t341 = _t153*_t340;
  const double _t342 = _t340*_t60;
  const double _t343 = (0.1e1 / (_t61 * _t61 * _t61));
  const double _t344 = (_t65 * _t65 * _t65);
  const double _t345 = _t343*_t344;
  const double _t346 = (0.80e2 / 0.27e2)*_t67;
  const double _t347 = 0.6e1*_t161;
  const double _t348 = 0.6e1*_t17*_t255;
  const double _t349 = -_t347 + _t348;
  const double _t350 = my_piecewise3(_t16, -_t349, 0);
  const double _t351 = _t350*_t62;
  const double _t352 = (0.40e2 / 0.3e1)*_t67;
  const double _t353 = _t165*_t209;
  const double _t354 = my_piecewise3(_t14, 0, _t345*_t346 + _t351*_t68 + _t352*_t353);
  const double _t355 = my_piecewise3(_t29, _t349, 0);
  const double _t356 = _t355*_t72;
  const double _t357 = (0.1e1 / (_t71 * _t71 * _t71));
  const double _t358 = (_t73 * _t73 * _t73);
  const double _t359 = _t357*_t358;
  const double _t360 = (0.80e2 / 0.27e2)*_t75;
  const double _t361 = (0.40e2 / 0.3e1)*_t75;
  const double _t362 = _t168*_t214;
  const double _t363 = my_piecewise3(_t28, 0, _t356*_t76 + _t359*_t360 + _t361*_t362);
  const double _t364 = _t338*_t39;
  const double _t365 = (0.40e2 / 0.3e1)*_t81;
  const double _t366 = 0.5e1*_t178;
  const double _t367 = (0.10e2 / 0.27e2)*_t79;
  const double _t368 = (0.10e2 / 0.3e1)*_t79;
  const double _t369 = my_piecewise3(_t14, 0, -_t345*_t367 + _t351*_t80 + _t353*_t368);
  const double _t370 = _t369*_t8;
  const double _t371 = (0.10e2 / 0.27e2)*_t83;
  const double _t372 = (0.10e2 / 0.3e1)*_t83;
  const double _t373 = my_piecewise3(_t28, 0, _t356*_t84 - _t359*_t371 + _t362*_t372);
  const double _t374 = _t167*_t342 + _t26*_t339 + _t335 + _t341*_t69 + _t354*_t70 + _t36*_t363 + _t42*(_t152*_t365 + _t35*_t373 - _t364*la - _t366*_t58 + _t370*la);
  const double _t375 = 0.066871199999999992*_t52;
  const double _t376 = _t44*_t86;
  const double _t377 = _t376*_t6;
  const double _t378 = _t376*_t91;
  const double _t379 = 0.069347911111111105*_t203;
  const double _t380 = 0.0001589079891617777*_t256;
  const double _t381 = 0.0075282110933333306*_t119;
  const double _t382 = _t184*_t379 + _t380*_t43 - _t381*_t43;
  const double _t383 = _t182*_t375 + _t374*_t45 + 0.0056461583199999988*_t377 - 0.089161599999999994*_t378 + _t382;
  const double _t384 = _t205*na;
  const double _t385 = _t87*nb;
  const double _t386 = _t198*_t55;
  const double _t387 = _t385*_t386;
  const double _t388 = _t387*na;
  const double _t389 = 1.18032*_t161;
  const double _t390 = _t389*_t89;
  const double _t391 = _t189*_t191;
  const double _t392 = 0.068655279999999999*_t391;
  const double _t393 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t394 = _t393*_t93;
  const double _t395 = _t394*nb;
  const double _t396 = 0.30004900148148145*_t395;
  const double _t397 = _t263*nb;
  const double _t398 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t399 = _t398*_t46;
  const double _t400 = _t397*_t399;
  const double _t401 = 0.001858284835395555*na;
  const double _t402 = -0.037272188675555547*_t149*_t198*_t46*na*nb - 1.18032*_t255*_t46*_t5*na*nb + _t396*na + _t400*_t401;
  const double _t403 = _t145*_t5;
  const double _t404 = _t224*_t403;
  const double _t405 = 0.78688000000000002*_t195;
  const double _t406 = 0.010649196764444441*_t200;
  const double _t407 = -_t162 + _t348;
  const double _t408 = my_piecewise3(_t16, -_t407, 0);
  const double _t409 = _t408*_t62;
  const double _t410 = (0.80e2 / 0.9e1)*_t67;
  const double _t411 = _t207*_t209;
  const double _t412 = _t107*_t157;
  const double _t413 = _t343*_t346;
  const double _t414 = _t107*_t156;
  const double _t415 = _t165*_t414;
  const double _t416 = my_piecewise3(_t14, 0, _t159*_t415 + _t409*_t68 + _t410*_t411 + _t412*_t413);
  const double _t417 = my_piecewise3(_t29, _t407, 0);
  const double _t418 = _t417*_t72;
  const double _t419 = (0.80e2 / 0.9e1)*_t75;
  const double _t420 = _t212*_t214;
  const double _t421 = _t104*_t170;
  const double _t422 = _t168*_t421;
  const double _t423 = _t104*_t171;
  const double _t424 = _t357*_t360;
  const double _t425 = my_piecewise3(_t28, 0, _t173*_t422 + _t418*_t76 + _t419*_t420 + _t423*_t424);
  const double _t426 = _t100*_t181;
  const double _t427 = (0.20e2 / 0.9e1)*_t79;
  const double _t428 = _t343*_t367;
  const double _t429 = my_piecewise3(_t14, 0, _t177*_t415 + _t409*_t80 + _t411*_t427 - _t412*_t428);
  const double _t430 = _t429*_t8;
  const double _t431 = (0.20e2 / 0.9e1)*_t83;
  const double _t432 = _t357*_t371;
  const double _t433 = my_piecewise3(_t28, 0, _t180*_t422 + _t418*_t84 + _t420*_t431 - _t423*_t432);
  const double _t434 = _t34*_t433;
  const double _t435 = _t102*_t174 + _t153*_t206 + _t155*_t211 + _t335 + _t36*_t425 + _t416*_t70 + _t42*(_t113*_t175 - _t176*_t219 - _t426*lb + _t430*la + _t434*lb);
  const double _t436 = _t114*_t44;
  const double _t437 = _t183*_t223 + _t382;
  const double _t438 = _t182*_t53 + _t185*_t436 - _t186*_t436 + 0.0037641055466666657*_t377 - 0.05944106666666666*_t378 + _t435*_t45 + _t437;
  const double _t439 = 0.39344000000000001*_t161;
  const double _t440 = _t117*na;
  const double _t441 = _t89*nb;
  const double _t442 = 0.78688000000000002*_t161;
  const double _t443 = _t115*nb;
  const double _t444 = _t443*na;
  const double _t445 = _t386*_t444;
  const double _t446 = 0.010649196764444441*_t387;
  const double _t447 = 0.022885093333333332*nb;
  const double _t448 = _t224*nb;
  const double _t449 = _t191*_t448;
  const double _t450 = -0.39344000000000001*_t115*_t2*_t5*nb + _t147 + _t194 - 0.39344000000000001*_t2*_t224*_t5*na*nb - 0.39344000000000001*_t2*_t46*_t5 - 0.39344000000000001*_t2*_t5*_t87*na + _t254 + _t402 + 0.045770186666666664*_t449*na;
  const double _t451 = _t239*_t25;
  const double _t452 = _t162 + _t348;
  const double _t453 = my_piecewise3(_t16, -_t452, 0);
  const double _t454 = _t453*_t62;
  const double _t455 = _t207*_t414;
  const double _t456 = _t209*_t235;
  const double _t457 = _t237*_t65;
  const double _t458 = my_piecewise3(_t14, 0, _t159*_t456 + _t410*_t455 + _t413*_t457 + _t454*_t68);
  const double _t459 = my_piecewise3(_t29, _t452, 0);
  const double _t460 = _t459*_t72;
  const double _t461 = _t212*_t421;
  const double _t462 = _t240*_t73;
  const double _t463 = _t214*_t242;
  const double _t464 = my_piecewise3(_t28, 0, _t173*_t463 + _t419*_t461 + _t424*_t462 + _t460*_t76);
  const double _t465 = _t247*_t59;
  const double _t466 = my_piecewise3(_t14, 0, _t177*_t456 + _t427*_t455 - _t428*_t457 + _t454*_t80);
  const double _t467 = _t466*_t8;
  const double _t468 = my_piecewise3(_t28, 0, _t180*_t463 + _t431*_t461 - _t432*_t462 + _t460*_t84);
  const double _t469 = _t34*_t468;
  const double _t470 = _t216*_t233 + _t232*_t77 + _t335 + _t36*_t464 + _t42*(-_t221*_t246 + _t245*_t85 - _t465*la + _t467*la + _t469*lb) + _t451*_t60 + _t458*_t70;
  const double _t471 = _t436*_t6;
  const double _t472 = _t436*_t91;
  const double _t473 = _t185*_t376 - _t186*_t376 + _t250*_t53 + _t437 + _t45*_t470 + 0.0037641055466666657*_t471 - 0.05944106666666666*_t472;
  const double _t474 = _t251*nb;
  const double _t475 = _t191*_t474;
  const double _t476 = 0.022885093333333332*na;
  const double _t477 = _t251*_t330;
  const double _t478 = 0.13731056*_t227;
  const double _t479 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t480 = _t479*lb;
  const double _t481 = (0.440e3 / 0.27e2)*_t479;
  const double _t482 = (0.55e2 / 0.27e2)*_t480 - _t481*tb;
  const double _t483 = _t25*_t482;
  const double _t484 = _t231*_t340;
  const double _t485 = _t101*_t340;
  const double _t486 = _t347 + _t348;
  const double _t487 = my_piecewise3(_t16, -_t486, 0);
  const double _t488 = _t487*_t62;
  const double _t489 = (_t107 * _t107 * _t107);
  const double _t490 = _t343*_t489;
  const double _t491 = _t235*_t414;
  const double _t492 = my_piecewise3(_t14, 0, _t346*_t490 + _t352*_t491 + _t488*_t68);
  const double _t493 = (_t104 * _t104 * _t104);
  const double _t494 = _t357*_t493;
  const double _t495 = my_piecewise3(_t29, _t486, 0);
  const double _t496 = _t495*_t72;
  const double _t497 = _t242*_t421;
  const double _t498 = my_piecewise3(_t28, 0, _t360*_t494 + _t361*_t497 + _t496*_t76);
  const double _t499 = _t41*_t481;
  const double _t500 = (0.40e2 / 0.3e1)*_t111;
  const double _t501 = 0.5e1*_t248;
  const double _t502 = my_piecewise3(_t14, 0, -_t367*_t490 + _t368*_t491 + _t488*_t80);
  const double _t503 = my_piecewise3(_t28, 0, -_t371*_t494 + _t372*_t497 + _t496*_t84);
  const double _t504 = _t34*_t503;
  const double _t505 = _t106*_t484 + _t244*_t485 + _t33*_t483 + _t335 + _t36*_t498 + _t42*(_t230*_t500 - _t499*lb - _t501*_t99 + _t502*_t9 + _t504*lb) + _t492*_t70;
  const double _t506 = _t250*_t375 + _t382 + _t45*_t505 + 0.0056461583199999988*_t471 - 0.089161599999999994*_t472;
  const double _t507 = _t205*_t506;
  const double _t508 = 0.015973795146666664*_t386;
  const double _t509 = _t443*_t508;
  const double _t510 = _t117*_t389;
  const double _t511 = 0.068655279999999999*_t475;
  const double _t512 = _t257*_t403;
  const double _t513 = -0.0015104161599999999*_t263*_t44*_t92*nb + _t269;
  const double _t514 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t515 = _t44*_t514;
  const double _t516 = -0.32266666666666671*_t259 + 0.018575333333333333*_t263*_t44 - 0.00023525659666666661*_t515;
  const double _t517 = _t205*_t516;
  const double _t518 = pow(_t1, -0.6e1);
  const double _t519 = _t44*_t518;
  const double _t520 = _t519*_t92;
  const double _t521 = _t520*nb;
  const double _t522 = 0.0025173602666666663*_t521;
  const double _t523 = _t257*nb;
  const double _t524 = 0.045770186666666664*_t191;
  const double _t525 = _t523*_t524;
  const double _t526 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t527 = -0.0001757117466133333*_t198*_t44*_t526*na*nb - 0.39344000000000001*_t2*_t257*_t5*na*nb - 0.012983520000000002*_t334*_t44*_t5*na*nb + _t517*na + _t522*na + _t525*na;
  const double _t528 = -_t512*nb - _t513 - _t527;
  const double _t529 = _t266*_t403;
  const double _t530 = 0.025967040000000004*_t260;
  const double _t531 = -0.64533333333333343*_t259 + 0.037150666666666665*_t263*_t44 - 0.00047051319333333322*_t515;
  const double _t532 = _t205*_t531;
  const double _t533 = 0.0050347205333333327*_t521;
  const double _t534 = _t266*nb;
  const double _t535 = _t524*_t534;
  const double _t536 = -0.00035142349322666661*_t198*_t44*_t526*na*nb - 0.39344000000000001*_t2*_t266*_t5*na*nb - 0.025967040000000004*_t334*_t44*_t5*na*nb + _t532*na + _t533*na + _t535*na;
  const double _t537 = _t148*na;
  const double _t538 = -_t257*_t537 - _t258 - _t261*nb - _t262 + 0.00075520807999999995*_t263*_t44*_t92*na + 0.00075520807999999995*_t263*_t44*_t92*nb + 0.0064917600000000009*_t44*_t5*_t55 - _t527;
  const double _t539 = -0.0015104161599999999*_t263*_t44*_t92*na + _t268*na;
  const double _t540 = -_t512*na - _t527 - _t539;
  const double _t541 = _t276*_t403;
  const double _t542 = 0.012083329279999999*_t191;
  const double _t543 = _t126*_t542;
  const double _t544 = (0.5e1 / 0.72e2)*_t24;
  const double _t545 = _t151*_t23;
  const double _t546 = (0.5e1 / 0.96e2)*_t24;
  const double _t547 = _t57*_t69;
  const double _t548 = (0.40e2 / 0.9e1)*_t151;
  const double _t549 = (0.10e2 / 0.3e1)*_t57;
  const double _t550 = -_t124*_t167 + _t42*(_t179 + _t39*_t548 - _t549*_t81) - _t544*_t545 + _t546*_t547;
  const double _t551 = _t126*_t185 - _t126*_t186;
  const double _t552 = _t183*_t275 + _t45*_t550 + _t551;
  const double _t553 = _t276*nb;
  const double _t554 = _t524*_t553;
  const double _t555 = _t130*_t5;
  const double _t556 = 0.10386816000000001*_t161*_t555;
  const double _t557 = _t119*_t198;
  const double _t558 = _t125*_t557;
  const double _t559 = 0.0014056939729066664*_t130;
  const double _t560 = -0.020138882133333331*_t125*_t203*_t44*_t92*na*nb + _t126*_t556 + _t558*_t559;
  const double _t561 = _t283*_t403;
  const double _t562 = _t134*_t542;
  const double _t563 = _t131*_t181 - _t132*_t174;
  const double _t564 = _t134*_t185 - _t134*_t186;
  const double _t565 = _t183*_t282 + _t45*_t563 + _t564;
  const double _t566 = _t283*nb;
  const double _t567 = _t524*_t566;
  const double _t568 = _t133*_t557;
  const double _t569 = -0.020138882133333331*_t133*_t203*_t44*_t92*na*nb + _t134*_t556 + _t559*_t568;
  const double _t570 = _t126*na;
  const double _t571 = _t126*nb;
  const double _t572 = _t109*_t57;
  const double _t573 = -_t124*_t211 + _t273*_t572 + _t42*(-_t217 + _t220);
  const double _t574 = _t275*_t53 + _t287*_t53 + _t45*_t573 + _t551;
  const double _t575 = _t288*nb;
  const double _t576 = _t191*_t476;
  const double _t577 = _t77*_t98;
  const double _t578 = -_t132*_t216 + _t273*_t577 + _t42*(-_t218 + _t222);
  const double _t579 = _t282*_t53 + _t291*_t53 + _t45*_t578 + _t564;
  const double _t580 = _t292*nb;
  const double _t581 = _t288*_t403;
  const double _t582 = _t122*_t247 - _t124*_t239;
  const double _t583 = _t183*_t287 + _t45*_t582 + _t551;
  const double _t584 = _t205*_t583;
  const double _t585 = _t524*_t575;
  const double _t586 = _t292*_t403;
  const double _t587 = _t229*_t33;
  const double _t588 = _t106*_t98;
  const double _t589 = (0.40e2 / 0.9e1)*_t229;
  const double _t590 = (0.10e2 / 0.3e1)*_t98;
  const double _t591 = -_t132*_t244 + _t42*(-_t111*_t590 + _t249 + _t41*_t589) - _t544*_t587 + _t546*_t588;
  const double _t592 = _t183*_t291 + _t45*_t591 + _t564;
  const double _t593 = _t205*_t592;
  const double _t594 = _t524*_t580;
  const double _t595 = _t301*_t403;
  const double _t596 = (0.5e1 / 0.9e1)*_t24;
  const double _t597 = (0.5e1 / 0.12e2)*_t24;
  const double _t598 = _t167*_t299 + _t545*_t596 - _t547*_t597;
  const double _t599 = 0.00023525659666666661*_t6;
  const double _t600 = 0.0037150666666666663*_t91;
  const double _t601 = _t303*_t599 - _t303*_t600;
  const double _t602 = _t183*_t300 + _t45*_t598 + _t601;
  const double _t603 = _t301*nb;
  const double _t604 = _t524*_t603;
  const double _t605 = 0.0015104161599999999*_t191;
  const double _t606 = _t303*_t605;
  const double _t607 = _t161*_t5;
  const double _t608 = _t305*_t607;
  const double _t609 = 0.012983520000000002*_t608;
  const double _t610 = _t24*_t557;
  const double _t611 = _t140*_t610;
  const double _t612 = 0.0001757117466133333*_t611;
  const double _t613 = -0.0025173602666666663*_t139*_t203*_t23*_t24*_t44*_t92*nb + _t609*nb + _t612*nb;
  const double _t614 = _t314*_t403;
  const double _t615 = _t309*_t312;
  const double _t616 = 0.0055725999999999996*_t52;
  const double _t617 = _t327*_t599 - _t327*_t600;
  const double _t618 = _t174*_t615 + _t313*_t616 + _t617;
  const double _t619 = _t314*nb;
  const double _t620 = _t524*_t619;
  const double _t621 = _t316*_t607;
  const double _t622 = 0.012983520000000002*_t621;
  const double _t623 = _t143*_t610;
  const double _t624 = 0.0001757117466133333*_t623;
  const double _t625 = -0.0025173602666666663*_t142*_t203*_t24*_t33*_t44*_t92*na + _t622*na + _t624*na;
  const double _t626 = _t211*_t299 - _t298*_t572;
  const double _t627 = _t109*_t295;
  const double _t628 = _t294*_t627 + _t300*_t53 + _t45*_t626 + _t601;
  const double _t629 = _t321*nb;
  const double _t630 = _t303*nb;
  const double _t631 = 0.00075520807999999995*_t191;
  const double _t632 = _t216*_t323 - _t298*_t577;
  const double _t633 = _t294*_t313 + _t324*_t53 + _t45*_t632 + _t617;
  const double _t634 = _t325*nb;
  const double _t635 = _t327*na;
  const double _t636 = _t321*_t403;
  const double _t637 = _t239*_t320 + _t601 + _t616*_t627;
  const double _t638 = _t205*_t637;
  const double _t639 = _t524*_t629;
  const double _t640 = _t325*_t403;
  const double _t641 = _t244*_t323 + _t587*_t596 - _t588*_t597;
  const double _t642 = _t183*_t324 + _t45*_t641 + _t617;
  const double _t643 = _t205*_t642;
  const double _t644 = _t524*_t634;
  const double _t645 = _t327*_t605;
  const double d3F_dna3 = 0.59016000000000002*_t188*_t2*_t5*na*nb + 1.18032*_t2*_t5*_t87*nb + 0.22885093333333331*_t203*_t46*_t92*nb + 0.22885093333333331*_t203*_t87*_t92*na*nb - _t329*nb - _t331*nb - _t332*nb - _t333*nb - _t383*_t384 - 0.015973795146666664*_t388 - _t390*nb - _t392*nb - _t402;
  const double d3F_dna2_dnb = 0.076283644444444437*_t115*_t203*_t92*na*nb - _t146 + 0.19672000000000001*_t188*_t2*_t5*na*nb - _t190 - _t193*nb - _t197 + 0.39344000000000001*_t2*_t5*_t87*nb - _t202 + 0.076283644444444437*_t203*_t46*_t92*na + 0.15256728888888887*_t203*_t46*_t92*nb + 0.15256728888888887*_t203*_t87*_t92*na*nb - _t384*_t438 - _t391*_t447 - _t404*nb - _t405*nb - _t406*nb - _t439*_t440 - _t441*_t442 - 0.0053245983822222207*_t445 - _t446*na - _t450;
  const double d3F_dna_dnb2 = 0.39344000000000001*_t115*_t2*_t5*na + 0.15256728888888887*_t115*_t203*_t92*na*nb - _t196*nb + 0.19672000000000001*_t2*_t251*_t5*na*nb - _t201*nb + 0.15256728888888887*_t203*_t46*_t92*na + 0.076283644444444437*_t203*_t46*_t92*nb + 0.076283644444444437*_t203*_t87*_t92*na*nb - _t228 - _t252 - _t253*na - _t384*_t473 - 0.0053245983822222207*_t388 - _t404*na - _t405*na - _t406*na - _t439*_t441 - _t440*_t442 - 0.010649196764444441*_t445 - _t450 - _t475*_t476;
  const double d3F_dnb3 = 1.18032*_t115*_t2*_t5*na + 0.22885093333333331*_t115*_t203*_t92*na*nb + 0.59016000000000002*_t2*_t251*_t5*na*nb + 0.22885093333333331*_t203*_t46*_t92*na - _t329*na - _t332*na - _t402 - _t477*na - _t478*na - _t507*na - _t509*na - _t510*na - _t511*na;
  const double d3F_dna2_dgaa = _t528;
  const double d3F_dna2_dgab = 0.0030208323199999998*_t263*_t44*_t92*nb - _t529*nb - _t530*nb - _t536;
  const double d3F_dna2_dgbb = _t528;
  const double d3F_dna_dnb_dgaa = _t538;
  const double d3F_dna_dnb_dgab = -_t266*_t537 - _t267 + 0.012983520000000002*_t44*_t5*_t55 - _t513 - _t536 - _t539;
  const double d3F_dna_dnb_dgbb = _t538;
  const double d3F_dnb2_dgaa = _t540;
  const double d3F_dnb2_dgab = 0.0030208323199999998*_t263*_t44*_t92*na - _t529*na - _t530*na - _t536;
  const double d3F_dnb2_dgbb = _t540;
  const double d3F_dna2_dla = 0.10386816000000001*_t125*_t2*_t44*_t5*nb + 0.39344000000000001*_t2*_t276*_t5*na*nb - _t384*_t552 - _t541*nb - _t543*nb - _t554*na - _t560;
  const double d3F_dna2_dlb = 0.10386816000000001*_t133*_t2*_t44*_t5*nb + 0.39344000000000001*_t2*_t283*_t5*na*nb - _t384*_t565 - _t561*nb - _t562*nb - _t567*na - _t569;
  const double d3F_dna_dnb_dla = 0.051934080000000007*_t125*_t2*_t44*_t5*na + 0.051934080000000007*_t125*_t2*_t44*_t5*nb - _t129 + 0.19672000000000001*_t2*_t276*_t5*na*nb + 0.19672000000000001*_t2*_t288*_t5*na*nb - _t276*_t537 - _t278*_t570 - _t278*_t571 - _t289 - _t384*_t574 - _t553*_t576 - _t560 - _t575*_t576;
  const double d3F_dna_dnb_dlb = 0.051934080000000007*_t133*_t2*_t44*_t5*na + 0.051934080000000007*_t133*_t2*_t44*_t5*nb - _t135 + 0.19672000000000001*_t2*_t283*_t5*na*nb + 0.19672000000000001*_t2*_t292*_t5*na*nb - _t283*_t537 - _t285*na - _t285*nb - _t293 - _t384*_t579 - _t566*_t576 - _t569 - _t576*_t580;
  const double d3F_dnb2_dla = 0.10386816000000001*_t125*_t2*_t44*_t5*na + 0.39344000000000001*_t2*_t288*_t5*na*nb - _t543*na - _t560 - _t581*na - _t584*na - _t585*na;
  const double d3F_dnb2_dlb = 0.10386816000000001*_t133*_t2*_t44*_t5*na + 0.39344000000000001*_t2*_t292*_t5*na*nb - _t562*na - _t569 - _t586*na - _t593*na - _t594*na;
  const double d3F_dna2_dta = 0.012983520000000002*_t2*_t23*_t24*_t44*_t5*_t8*nb + 0.39344000000000001*_t2*_t301*_t5*na*nb - _t384*_t602 - _t595*nb - _t604*na - _t606*nb - _t613;
  const double d3F_dna2_dtb = 0.012983520000000002*_t142*_t2*_t24*_t33*_t44*_t5 + 0.39344000000000001*_t2*_t314*_t5*na*nb - 0.0015104161599999999*_t317 - _t384*_t618 - _t614*nb - _t620*na - _t625;
  const double d3F_dna_dnb_dta = 0.0064917600000000009*_t139*_t2*_t23*_t24*_t44*_t5 + 0.0064917600000000009*_t2*_t23*_t24*_t44*_t5*_t8*nb + 0.19672000000000001*_t2*_t301*_t5*na*nb + 0.19672000000000001*_t2*_t321*_t5*na*nb - _t301*_t537 - _t304 - _t307 - _t322 - _t384*_t628 - _t576*_t603 - _t576*_t629 - _t613 - _t630*_t631;
  const double d3F_dna_dnb_dtb = 0.0064917600000000009*_t142*_t2*_t24*_t33*_t44*_t5 + 0.0064917600000000009*_t2*_t24*_t33*_t34*_t44*_t5*na + 0.19672000000000001*_t2*_t314*_t5*na*nb + 0.19672000000000001*_t2*_t325*_t5*na*nb - _t314*_t537 - _t318 - _t326 - _t328 - _t384*_t633 - _t576*_t619 - _t576*_t634 - _t625 - _t631*_t635;
  const double d3F_dnb2_dta = 0.012983520000000002*_t139*_t2*_t23*_t24*_t44*_t5 + 0.39344000000000001*_t2*_t321*_t5*na*nb - 0.0015104161599999999*_t306 - _t613 - _t636*na - _t638*na - _t639*na;
  const double d3F_dnb2_dtb = 0.012983520000000002*_t2*_t24*_t33*_t34*_t44*_t5*na + 0.39344000000000001*_t2*_t325*_t5*na*nb - _t625 - _t640*na - _t643*na - _t644*na - _t645*na;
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
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
#endif
#if _KMAX >= 4
  const double _t646 = 0.78688000000000002*_t127;
  const double _t647 = _t383*nb;
  const double _t648 = _t161*_t88*nb;
  const double _t649 = _t188*_t191*nb;
  const double _t650 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t651 = -0.2618e4 / 0.81e2*_t650*_t7;
  const double _t652 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t653 = _t652*la;
  const double _t654 = (0.1e1 / 0.2e1)*_t24;
  const double _t655 = (0.3e1 / 0.4e1)*_t24;
  const double _t656 = (0.1e1 / (_t61 * _t61 * _t61 * _t61));
  const double _t657 = (_t65 * _t65 * _t65 * _t65)*_t656;
  const double _t658 = (0.80e2 / 0.81e2)*_t67;
  const double _t659 = 0.24e2*_t255;
  const double _t660 = 0.24e2*_t17*_t263;
  const double _t661 = -_t659 + _t660;
  const double _t662 = _t62*my_piecewise3(_t16, _t661, 0);
  const double _t663 = _t156*(_t165 * _t165);
  const double _t664 = _t209*_t350;
  const double _t665 = (0.160e3 / 0.9e1)*_t67;
  const double _t666 = _t157*_t343;
  const double _t667 = _t165*_t666;
  const double _t668 = _t72*my_piecewise3(_t29, -_t661, 0);
  const double _t669 = (0.1e1 / (_t71 * _t71 * _t71 * _t71));
  const double _t670 = _t669*(_t73 * _t73 * _t73 * _t73);
  const double _t671 = (0.80e2 / 0.81e2)*_t75;
  const double _t672 = (_t168 * _t168)*_t170;
  const double _t673 = _t214*_t355;
  const double _t674 = (0.160e3 / 0.9e1)*_t75;
  const double _t675 = _t171*_t357;
  const double _t676 = _t168*_t675;
  const double _t677 = (0.40e2 / 0.81e2)*_t79;
  const double _t678 = (0.40e2 / 0.9e1)*_t79;
  const double _t679 = (0.40e2 / 0.81e2)*_t83;
  const double _t680 = (0.40e2 / 0.9e1)*_t83;
  const double _t681 = _t203*_t376;
  const double _t682 = _t182*_t44;
  const double _t683 = _t6*_t682;
  const double _t684 = _t256*_t86;
  const double _t685 = 0.089161599999999994*_t52;
  const double _t686 = _t682*_t91;
  const double _t687 = _t119*_t86;
  const double _t688 = _t263*_t44;
  const double _t689 = -0.2311597037037037*_t184*_t393 + 0.03345871597037036*_t259*_t43 + 1.3417131218226094e-5*_t43*_t515 - 0.0012712639132942216*_t43*_t688;
  const double _t690 = _t189*nb;
  const double _t691 = _t386*_t690;
  const double _t692 = _t5*_t690;
  const double _t693 = 2.3606400000000001*_t161;
  const double _t694 = _t385*na;
  const double _t695 = _t393*_t92;
  const double _t696 = _t694*_t695;
  const double _t697 = 0.091540373333333327*_t191;
  const double _t698 = _t263*_t398;
  const double _t699 = _t694*_t698;
  const double _t700 = 0.24374828149728389*_t130*_t199*_t334 + 0.00086472187673739811*_t130*_t46*_t526/pow(_t4, 0.5e1) + 4.7212800000000001*_t397*_t47*na - 0.022299418024746661*_t398*_t46*_t518*na*nb - 1.4375228997530862*_t46*_t514*_t92*na*nb;
  const double _t701 = _t330*nb;
  const double _t702 = _t394*na;
  const double _t703 = _t263*_t399;
  const double _t704 = 0.12e2*_t255;
  const double _t705 = _t660 - _t704;
  const double _t706 = _t62*my_piecewise3(_t16, _t705, 0);
  const double _t707 = _t207*_t666;
  const double _t708 = _t156*_t165;
  const double _t709 = _t207*_t708;
  const double _t710 = _t209*_t408;
  const double _t711 = _t107*_t344;
  const double _t712 = _t656*_t658;
  const double _t713 = _t350*_t414;
  const double _t714 = _t107*_t343*_t65;
  const double _t715 = _t165*_t714;
  const double _t716 = _t72*my_piecewise3(_t29, -_t705, 0);
  const double _t717 = _t168*_t170;
  const double _t718 = _t212*_t717;
  const double _t719 = _t212*_t675;
  const double _t720 = _t355*_t421;
  const double _t721 = _t104*_t358;
  const double _t722 = _t669*_t671;
  const double _t723 = _t214*_t417;
  const double _t724 = _t104*_t357*_t73;
  const double _t725 = _t168*_t724;
  const double _t726 = _t656*_t677;
  const double _t727 = _t669*_t679;
  const double _t728 = _t223*_t44;
  const double _t729 = _t6*_t728;
  const double _t730 = _t728*_t91;
  const double _t731 = _t689 + 0.0056461583199999988*_t729 - 0.089161599999999994*_t730;
  const double _t732 = _t130*_t438;
  const double _t733 = 0.068655279999999999*_t191;
  const double _t734 = _t444*_t695;
  const double _t735 = _t397*_t398;
  const double _t736 = _t87*na;
  const double _t737 = _t448*na;
  const double _t738 = _t5*_t737;
  const double _t739 = -0.22885093333333331*_t115*_t203*_t92*nb - 0.22885093333333331*_t203*_t224*_t92*na*nb - 0.22885093333333331*_t203*_t46*_t92 - 0.22885093333333331*_t203*_t87*_t92*na + _t329 + _t332 + _t389*_t738 + _t390 + _t508*_t736 + _t508*_t737 + _t509 + _t510 + _t700;
  const double _t740 = _t403*na;
  const double _t741 = _t403*nb;
  const double _t742 = _t116*_t161*na;
  const double _t743 = 1.57376*_t161;
  const double _t744 = _t115*na;
  const double _t745 = _t386*_t744;
  const double _t746 = 0.021298393528888883*_t386;
  const double _t747 = _t191*_t225;
  const double _t748 = _t703*na;
  const double _t749 = _t62*my_piecewise3(_t16, _t660, 0);
  const double _t750 = _t156*(_t207 * _t207);
  const double _t751 = _t209*_t453;
  const double _t752 = _t157*_t235;
  const double _t753 = _t408*_t414;
  const double _t754 = _t235*_t708;
  const double _t755 = _t157*_t237;
  const double _t756 = _t165*_t237;
  const double _t757 = _t207*_t714;
  const double _t758 = _t72*my_piecewise3(_t29, -_t660, 0);
  const double _t759 = _t170*(_t212 * _t212);
  const double _t760 = _t417*_t421;
  const double _t761 = _t168*_t240;
  const double _t762 = _t214*_t459;
  const double _t763 = _t171*_t240;
  const double _t764 = _t242*_t717;
  const double _t765 = _t171*_t242;
  const double _t766 = _t212*_t724;
  const double _t767 = _t203*_t436;
  const double _t768 = _t114*_t256;
  const double _t769 = _t250*_t44;
  const double _t770 = _t114*_t119;
  const double _t771 = _t474*na;
  const double _t772 = _t5*_t771;
  const double _t773 = _t386*_t771;
  const double _t774 = _t130*_t473;
  const double _t775 = _t735*_t744;
  const double _t776 = _t330*na;
  const double _t777 = _t191*_t251*na;
  const double _t778 = _t660 + _t704;
  const double _t779 = _t62*my_piecewise3(_t16, _t778, 0);
  const double _t780 = _t156*_t207*_t235;
  const double _t781 = _t237*_t343;
  const double _t782 = _t207*_t781;
  const double _t783 = _t209*_t487;
  const double _t784 = _t489*_t65;
  const double _t785 = _t414*_t453;
  const double _t786 = _t235*_t714;
  const double _t787 = _t72*my_piecewise3(_t29, -_t778, 0);
  const double _t788 = _t240*_t357;
  const double _t789 = _t212*_t788;
  const double _t790 = _t170*_t212*_t242;
  const double _t791 = _t421*_t459;
  const double _t792 = _t493*_t73;
  const double _t793 = _t214*_t495;
  const double _t794 = _t242*_t724;
  const double _t795 = _t6*_t769;
  const double _t796 = _t769*_t91;
  const double _t797 = _t506*na;
  const double _t798 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t799 = _t798*lb;
  const double _t800 = _t659 + _t660;
  const double _t801 = _t62*my_piecewise3(_t16, _t800, 0);
  const double _t802 = (_t107 * _t107 * _t107 * _t107)*_t656;
  const double _t803 = _t156*(_t235 * _t235);
  const double _t804 = _t414*_t487;
  const double _t805 = _t235*_t781;
  const double _t806 = (_t104 * _t104 * _t104 * _t104)*_t669;
  const double _t807 = _t72*my_piecewise3(_t29, -_t800, 0);
  const double _t808 = _t170*(_t242 * _t242);
  const double _t809 = _t421*_t495;
  const double _t810 = _t242*_t788;
  const double _t811 = 0.13731056*_t191;
  const double _t812 = _t44*_t650;
  const double _t813 = -1.5057777777777777*_t334*_t44 + 0.12012048888888888*_t519 + 1.9863498645222213e-5*_t812;
  const double _t814 = _t523*na;
  const double _t815 = _t389*_t5;
  const double _t816 = _t130*_t44/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t817 = _t555*_t812;
  const double _t818 = pow(_t1, -0.7e1);
  const double _t819 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t820 = _t130*_t516*_t733 + 0.0012299822262933332*_t198*_t816 - 0.59016000000000002*_t2*_t5*_t516*na*nb - 0.22885093333333331*_t203*_t257*_t92*na*nb - 6.1323399568053322e-5*_t398*_t44*_t819*na*nb - 0.0099016170488888874*_t44*_t818*_t92*na*nb + _t508*_t814 + _t814*_t815 + 0.038950560000000002*_t817;
  const double _t821 = _t384*(0.0028230791599999994*_t44*_t526 - _t813) + _t820;
  const double _t822 = 0.00052713523983999994*_t198*_t44*_t526*nb + 1.18032*_t2*_t257*_t5*nb + 0.038950560000000002*_t334*_t44*_t5*nb - _t516*_t701 - 0.0075520807999999995*_t520*nb - _t523*_t811 - _t821;
  const double _t823 = -3.0115555555555553*_t334*_t44 + 0.24024097777777775*_t519 + 3.9726997290444426e-5*_t812;
  const double _t824 = _t534*na;
  const double _t825 = _t130*_t531*_t733 + 0.0024599644525866663*_t198*_t816 - 0.59016000000000002*_t2*_t5*_t531*na*nb - 0.22885093333333331*_t203*_t266*_t92*na*nb - 0.00012264679913610664*_t398*_t44*_t819*na*nb - 0.019803234097777775*_t44*_t818*_t92*na*nb + _t508*_t824 + _t815*_t824 + 0.077901120000000004*_t817;
  const double _t826 = _t384*(0.0056461583199999988*_t44*_t526 - _t823) + _t825;
  const double _t827 = _t520*na;
  const double _t828 = _t257*na;
  const double _t829 = -0.00035142349322666661*_t198*_t44*_t526*nb - 0.025967040000000004*_t334*_t44*_t5*nb + _t533;
  const double _t830 = -0.0015104161599999999*_t263*_t44*_t92 + _t268 + _t384*(0.002823079159999999*_t44*_t526 - _t813) + _t512 + _t820;
  const double _t831 = 0.0001757117466133333*_t198*_t44*_t526*na + 0.39344000000000001*_t2*_t257*_t5*na + 0.78688000000000002*_t2*_t257*_t5*nb + 0.012983520000000002*_t334*_t44*_t5*na - _t516*_t537 - _t516*_t741 - _t523*_t697 - _t524*_t828 - 0.0025173602666666663*_t827 - _t829 - _t830;
  const double _t832 = _t266*na;
  const double _t833 = -0.00035142349322666661*_t198*_t44*_t526*na - 0.025967040000000004*_t334*_t44*_t5*na + 0.0050347205333333327*_t827;
  const double _t834 = -0.0030208323199999998*_t263*_t44*_t92 + _t384*(0.0056461583199999979*_t44*_t526 - _t823) + _t529 + _t530 + _t825;
  const double _t835 = 0.0001757117466133333*_t198*_t44*_t526*nb + 0.78688000000000002*_t2*_t257*_t5*na + 0.39344000000000001*_t2*_t257*_t5*nb + 0.012983520000000002*_t334*_t44*_t5*nb - _t516*_t740 - _t517 - _t522 - _t525 - _t697*_t828 - _t830 - _t833;
  const double _t836 = 0.00052713523983999994*_t198*_t44*_t526*na + 1.18032*_t2*_t257*_t5*na + 0.038950560000000002*_t334*_t44*_t5*na - _t516*_t776 - _t811*_t828 - _t821 - 0.0075520807999999995*_t827;
  const double _t837 = (0.55e2 / 0.216e3)*_t24;
  const double _t838 = _t23*_t336;
  const double _t839 = _t151*_t69;
  const double _t840 = (0.5e1 / 0.64e2)*_t24;
  const double _t841 = _t167*_t57;
  const double _t842 = _t275*_t44;
  const double _t843 = 0.0056461583199999988*_t6;
  const double _t844 = 0.089161599999999994*_t91;
  const double _t845 = _t125*_t380 - _t125*_t381 + _t126*_t379;
  const double _t846 = _t553*na;
  const double _t847 = 0.0042170819187199995*nb;
  const double _t848 = 0.31160448000000002*_t607;
  const double _t849 = 0.0792129363911111*_t695;
  const double _t850 = 0.00049058719654442658*_t398*_t688;
  const double _t851 = _t125*_t130*_t850 - 0.0098398578103466652*_t125*_t149*_t198*_t44*na*nb - 0.31160448000000002*_t125*_t255*_t44*_t5*na*nb + _t279*_t849;
  const double _t852 = _t282*_t44;
  const double _t853 = _t133*_t380 - _t133*_t381 + _t134*_t379;
  const double _t854 = _t566*na;
  const double _t855 = _t134*nb;
  const double _t856 = _t130*_t133*_t850 + _t130*_t134*_t849 - 0.0098398578103466652*_t133*_t149*_t198*_t44*na*nb - 0.31160448000000002*_t133*_t255*_t44*_t5*na*nb;
  const double _t857 = _t109*_t151;
  const double _t858 = _t211*_t57;
  const double _t859 = _t287*_t44;
  const double _t860 = 0.0037641055466666657*_t6;
  const double _t861 = 0.05944106666666666*_t91;
  const double _t862 = _t183*_t573 + _t845;
  const double _t863 = _t575*na;
  const double _t864 = _t439*_t5;
  const double _t865 = _t442*_t5;
  const double _t866 = 0.0053245983822222207*_t386;
  const double _t867 = 0.010649196764444441*_t386;
  const double _t868 = 0.10386816000000001*_t607;
  const double _t869 = 0.20773632000000003*_t607;
  const double _t870 = 0.0014056939729066664*na;
  const double _t871 = 0.0028113879458133329*nb;
  const double _t872 = _t191*_t226;
  const double _t873 = -0.10386816000000001*_t125*_t2*_t44*_t5 + _t130*_t524*_t574 - 0.39344000000000001*_t2*_t276*_t5*na - 0.39344000000000001*_t2*_t288*_t5*nb - 0.39344000000000001*_t2*_t5*_t574*na*nb + _t277*_t524 + _t543 + _t585 + _t851;
  const double _t874 = _t174*_t98;
  const double _t875 = _t291*_t44;
  const double _t876 = _t183*_t578 + _t853;
  const double _t877 = _t580*na;
  const double _t878 = _t134*na;
  const double _t879 = _t130*_t524*_t579 - 0.10386816000000001*_t133*_t2*_t44*_t5 - 0.39344000000000001*_t2*_t283*_t5*na - 0.39344000000000001*_t2*_t292*_t5*nb - 0.39344000000000001*_t2*_t5*_t579*na*nb + _t284*_t524 + _t562 + _t594 + _t856;
  const double _t880 = _t288*na;
  const double _t881 = _t239*_t57;
  const double _t882 = 0.0014056939729066664*nb;
  const double _t883 = 0.0028113879458133329*na;
  const double _t884 = _t292*na;
  const double _t885 = _t229*_t77;
  const double _t886 = _t216*_t98;
  const double _t887 = 0.0042170819187199995*na;
  const double _t888 = _t33*_t479;
  const double _t889 = _t106*_t229;
  const double _t890 = _t244*_t98;
  const double _t891 = (0.55e2 / 0.27e2)*_t24;
  const double _t892 = (0.5e1 / 0.3e1)*_t24;
  const double _t893 = (0.5e1 / 0.8e1)*_t24;
  const double _t894 = _t300*_t44;
  const double _t895 = 0.0086684888888888881*_t203;
  const double _t896 = 1.9863498645222213e-5*_t256;
  const double _t897 = 0.00094102638666666632*_t119;
  const double _t898 = _t296*_t896 - _t296*_t897 + _t303*_t895;
  const double _t899 = _t603*na;
  const double _t900 = 0.00052713523983999994*_t557;
  const double _t901 = _t296*nb;
  const double _t902 = _t607*_t630;
  const double _t903 = 0.0099016170488888874*_t695;
  const double _t904 = 6.1323399568053322e-5*_t398*_t688;
  const double _t905 = -0.0012299822262933332*_t139*_t149*_t198*_t23*_t24*_t44*nb - 0.038950560000000002*_t139*_t23*_t24*_t255*_t44*_t5*nb + _t140*_t24*_t904*nb + _t305*_t903*nb;
  const double _t906 = _t174*_t309;
  const double _t907 = 0.008358899999999999*_t52;
  const double _t908 = _t313*_t44;
  const double _t909 = _t6*_t908;
  const double _t910 = _t908*_t91;
  const double _t911 = _t310*_t896 - _t310*_t897 + _t327*_t895;
  const double _t912 = _t619*na;
  const double _t913 = -0.0012299822262933332*_t142*_t149*_t198*_t24*_t33*_t44*na - 0.038950560000000002*_t142*_t24*_t255*_t33*_t44*_t5*na + _t143*_t24*_t904*na + _t316*_t903*na;
  const double _t914 = _t44*_t627;
  const double _t915 = _t183*_t626 + _t898;
  const double _t916 = _t629*na;
  const double _t917 = _t557*_t901;
  const double _t918 = _t130*_t524*_t628 - 0.012983520000000002*_t2*_t23*_t24*_t44*_t5*_t8 - 0.39344000000000001*_t2*_t301*_t5*na - 0.39344000000000001*_t2*_t321*_t5*nb - 0.39344000000000001*_t2*_t5*_t628*na*nb + _t302*_t524 + _t606 + _t639 + _t905;
  const double _t919 = _t324*_t44;
  const double _t920 = _t183*_t632 + _t911;
  const double _t921 = _t634*na;
  const double _t922 = _t607*_t635;
  const double _t923 = _t310*na;
  const double _t924 = _t557*_t923;
  const double _t925 = _t130*_t524*_t633 - 0.012983520000000002*_t2*_t24*_t33*_t34*_t44*_t5 - 0.39344000000000001*_t2*_t314*_t5*na - 0.39344000000000001*_t2*_t325*_t5*nb - 0.39344000000000001*_t2*_t5*_t633*na*nb + _t315*_t524 + _t644 + _t645 + _t913;
  const double _t926 = _t321*na;
  const double _t927 = _t239*_t295;
  const double _t928 = _t6*_t914;
  const double _t929 = _t91*_t914;
  const double _t930 = _t325*na;
  const double d4F_dna4 = 0.14908875470222219*_t149*_t198*_t46*nb + 0.14908875470222219*_t149*_t198*_t87*na*nb + 2.3606400000000001*_t188*_t2*_t5*nb + 0.45770186666666662*_t188*_t203*_t92*na*nb + 0.78688000000000002*_t2*_t383*_t5*na*nb + 0.91540373333333325*_t203*_t87*_t92*nb + 4.7212800000000001*_t255*_t46*_t5*nb + 4.7212800000000001*_t255*_t5*_t87*na*nb - _t384*(_t374*_t685 + _t45*(_t153*_t167*_t655 + _t26*((0.6160e4 / 0.81e2)*_t652*ta - 0.770e3 / 0.81e2*_t653) + _t339*_t654*_t69 + _t354*_t60*_t654 + _t36*my_piecewise3(_t28, 0, _t361*_t672 + _t668*_t76 - _t670*_t671 + _t673*_t674 + _t674*_t676) + _t42*((0.80e2 / 0.3e1)*_t152*_t178 - 0.1760e4 / 0.27e2*_t337*_t81 + _t35*my_piecewise3(_t28, 0, _t372*_t672 - _t431*_t676 + _t668*_t84 + _t670*_t679 + _t673*_t680) - 0.20e2 / 0.3e1*_t369*_t58 + (0.6160e4 / 0.81e2)*_t39*_t653 + _t9*my_piecewise3(_t14, 0, _t368*_t663 - _t427*_t667 + _t657*_t677 + _t662*_t80 + _t664*_t678)) + _t651 + _t70*my_piecewise3(_t14, 0, _t352*_t663 - _t657*_t658 + _t662*_t68 + _t664*_t665 + _t665*_t667)) + 0.27739164444444442*_t681 + 0.011292316639999998*_t683 + 0.00063563195664711081*_t684 - 0.17832319999999996*_t686 - 0.030112844373333326*_t687 + _t689) - 0.063895180586666656*_t387 - 1.2001960059259258*_t395 - 0.00743313934158222*_t400 - _t646*_t647 - _t647*_t697*na - 4.7212800000000001*_t648 - 0.27462112*_t649 - 0.031947590293333328*_t691 - _t692*_t693 - 1.2001960059259258*_t696 - 0.00743313934158222*_t699 - _t700;
  const double d4F_dna3_dnb = 0.037272188675555547*_t115*_t149*_t198*na*nb + 1.18032*_t115*_t255*_t5*na*nb - _t115*_t401*_t735 + 0.037272188675555547*_t149*_t198*_t46*na + 0.11181656602666665*_t149*_t198*_t46*nb + 0.11181656602666665*_t149*_t198*_t87*na*nb + 0.59016000000000002*_t188*_t2*_t5*na + 0.59016000000000002*_t188*_t2*_t5*nb + 0.22885093333333334*_t188*_t203*_t92*na*nb + 1.18032*_t2*_t224*_t5*nb + 0.19672000000000001*_t2*_t383*_t5*na*nb + 0.59016000000000002*_t2*_t438*_t5*na*nb + 1.18032*_t2*_t5*_t87 + 0.45770186666666668*_t203*_t87*_t92*nb + 1.18032*_t255*_t46*_t5*na + 3.5409600000000001*_t255*_t46*_t5*nb + 3.5409600000000001*_t255*_t5*_t87*na*nb - _t331 - _t333 - _t383*_t537 - _t384*(_t114*_t380 - _t114*_t381 + _t374*_t53 + _t375*_t435 + _t379*_t436 + _t45*(_t102*_t363 + _t206*_t339 + _t211*_t341 + _t342*_t416 + _t36*my_piecewise3(_t28, 0, _t173*_t720 + _t361*_t718 + _t361*_t723 + _t419*_t719 + _t419*_t725 + _t716*_t76 - _t721*_t722) + _t42*(-_t100*_t373*lb - _t113*_t338*la + (0.40e2 / 0.3e1)*_t152*_t219 + _t35*my_piecewise3(_t28, 0, -_t180*_t719 + _t180*_t720 - _t180*_t725 + _t372*_t718 + _t372*_t723 + _t716*_t84 + _t721*_t727) - 0.5e1*_t429*_t58 + _t9*my_piecewise3(_t14, 0, -_t177*_t707 + _t177*_t713 - _t177*_t715 + _t368*_t709 + _t368*_t710 + _t706*_t80 + _t711*_t726)) + _t651 + _t70*my_piecewise3(_t14, 0, _t159*_t713 + _t352*_t709 + _t352*_t710 + _t410*_t707 + _t410*_t715 + _t68*_t706 - _t711*_t712)) + 0.20804373333333334*_t681 + 0.0056461583199999979*_t683 + 0.00047672396748533314*_t684 - 0.08916159999999998*_t686 - 0.022584633279999995*_t687 + _t731) - 0.031947590293333328*_t387 - _t389*_t692 - _t392 - 0.9001470044444444*_t395 - 0.0055748545061866652*_t400 - _t401*_t703 - _t438*_t701 - 0.13731056*_t449 - _t508*_t690 - _t576*_t647 - 2.3606400000000001*_t648 - 0.068655279999999985*_t649 - 0.9001470044444444*_t696 - 0.0055748545061866652*_t699 - 0.30004900148148145*_t702 - _t732*_t733 - 0.30004900148148145*_t734 - _t739;
  const double d4F_dna2_dnb2 = 0.074544377351111094*_t115*_t149*_t198*na*nb + 0.78688000000000002*_t115*_t2*_t5 + 0.15256728888888887*_t115*_t203*_t92*na + 0.30513457777777775*_t115*_t203*_t92*nb + 2.3606400000000001*_t115*_t255*_t5*na*nb - _t117*_t743 + 0.074544377351111094*_t149*_t198*_t46*na + 0.074544377351111094*_t149*_t198*_t46*nb + 0.074544377351111094*_t149*_t198*_t87*na*nb + 0.39344000000000001*_t188*_t2*_t5*na + 0.076283644444444437*_t188*_t203*_t92*na*nb - 0.091540373333333327*_t192 - 1.57376*_t195 + 0.78688000000000002*_t2*_t224*_t5*na + 0.78688000000000002*_t2*_t224*_t5*nb + 0.39344000000000001*_t2*_t251*_t5*nb + 0.39344000000000001*_t2*_t438*_t5*na*nb + 0.39344000000000001*_t2*_t473*_t5*na*nb + 0.78688000000000002*_t2*_t5*_t87 - 0.021298393528888883*_t200 + 0.30513457777777775*_t203*_t224*_t92*na*nb + 0.076283644444444437*_t203*_t251*_t92*na*nb + 0.30513457777777775*_t203*_t46*_t92 + 0.30513457777777775*_t203*_t87*_t92*na + 0.15256728888888887*_t203*_t87*_t92*nb - _t224*_t646 - 0.091540373333333327*_t227 + 2.3606400000000001*_t255*_t46*_t5*na + 2.3606400000000001*_t255*_t46*_t5*nb + 2.3606400000000001*_t255*_t5*_t87*na*nb - _t384*(_t183*_t435 + _t183*_t470 + _t185*_t682 + _t185*_t769 - _t186*_t682 - _t186*_t769 + _t45*(_t153*_t451 + _t155*_t458 + _t174*_t232 + _t233*_t425 + _t36*my_piecewise3(_t28, 0, _t173*_t764 + _t419*_t759 + _t419*_t760 + _t419*_t762 + _t424*_t761 + _t424*_t765 - _t722*_t763 + (0.320e3 / 0.27e2)*_t75*_t766 + _t758*_t76) + _t42*(_t175*_t247 - _t176*_t466 + _t181*_t245 - _t246*_t433 + _t35*my_piecewise3(_t28, 0, _t180*_t764 + _t431*_t759 + _t431*_t760 + _t431*_t762 - _t432*_t761 - _t432*_t765 + _t727*_t763 + _t758*_t84 - 0.40e2 / 0.27e2*_t766*_t83) + _t9*my_piecewise3(_t14, 0, _t177*_t754 + _t427*_t750 + _t427*_t751 + _t427*_t753 - _t428*_t752 - _t428*_t756 + _t726*_t755 + _t749*_t80 - 0.40e2 / 0.27e2*_t757*_t79)) + _t651 + _t70*my_piecewise3(_t14, 0, _t159*_t754 + _t410*_t750 + _t410*_t751 + _t410*_t753 + _t413*_t752 + _t413*_t756 + (0.320e3 / 0.27e2)*_t67*_t757 + _t68*_t749 - _t712*_t755)) + 0.13869582222222221*_t681 + 0.00031781597832355541*_t684 - 0.015056422186666661*_t687 + _t689 + 0.0075282110933333314*_t729 - 0.11888213333333332*_t730 + 0.13869582222222221*_t767 + 0.00031781597832355541*_t768 - 0.015056422186666661*_t770) - 0.045770186666666664*_t391 - 0.6000980029629629*_t395 - 0.00371656967079111*_t400 - _t438*_t740 - _t439*_t692 - _t439*_t772 - _t443*_t746 - _t446 - 0.091540373333333327*_t449 - _t473*_t741 - 0.045770186666666664*_t475 - _t524*_t732 - _t524*_t774 - 0.78688000000000002*_t648 - 0.0053245983822222207*_t691 - 0.6000980029629629*_t696 - 0.00371656967079111*_t699 - _t700 - 0.6000980029629629*_t702 - 0.6000980029629629*_t734 - _t736*_t746 - _t737*_t746 - _t738*_t743 - 0.78688000000000002*_t742 - _t743*_t89 - 0.010649196764444441*_t745 - 0.091540373333333327*_t747 - 0.00371656967079111*_t748 - 0.0053245983822222207*_t773 - 0.00371656967079111*_t775;
  const double d4F_dna_dnb3 = 0.11181656602666665*_t115*_t149*_t198*na*nb + 1.18032*_t115*_t2*_t5 + 0.45770186666666662*_t115*_t203*_t92*na + 3.5409600000000001*_t115*_t255*_t5*na*nb + 0.11181656602666665*_t149*_t198*_t46*na + 0.037272188675555547*_t149*_t198*_t46*nb + 0.037272188675555547*_t149*_t198*_t87*na*nb - _t191*_t447*_t797 + 1.18032*_t2*_t224*_t5*na + 0.59016000000000002*_t2*_t251*_t5*na + 0.59016000000000002*_t2*_t251*_t5*nb + 0.59016000000000002*_t2*_t473*_t5*na*nb + 0.19672000000000001*_t2*_t5*_t506*na*nb + 0.22885093333333331*_t203*_t251*_t92*na*nb + 3.5409600000000001*_t255*_t46*_t5*na + 1.18032*_t255*_t46*_t5*nb + 1.18032*_t255*_t5*_t87*na*nb - _t384*(_t375*_t470 + _t376*_t379 + _t380*_t86 - _t381*_t86 + _t45*(_t216*_t484 + _t25*_t492*_t60 + _t36*my_piecewise3(_t28, 0, _t173*_t793 + _t361*_t790 + _t361*_t791 + _t419*_t789 + _t419*_t794 - _t722*_t792 + _t76*_t787) + _t42*((0.40e2 / 0.3e1)*_t221*_t230 + _t35*my_piecewise3(_t28, 0, -_t180*_t789 + _t180*_t793 - _t180*_t794 + _t372*_t790 + _t372*_t791 + _t727*_t792 + _t787*_t84) - 0.5e1*_t468*_t99 - _t481*_t85*lb - _t502*_t59*la + _t9*my_piecewise3(_t14, 0, -_t177*_t782 + _t177*_t783 - _t177*_t786 + _t368*_t780 + _t368*_t785 + _t726*_t784 + _t779*_t80)) + _t464*_t485 + _t483*_t77 + _t651 + _t70*my_piecewise3(_t14, 0, _t159*_t783 + _t352*_t780 + _t352*_t785 + _t410*_t782 + _t410*_t786 + _t68*_t779 - _t712*_t784)) + _t505*_t53 + _t731 + 0.20804373333333331*_t767 + 0.00047672396748533314*_t768 - 0.022584633279999992*_t770 + 0.0056461583199999988*_t795 - 0.089161599999999994*_t796) - _t385*_t401*_t698 - _t389*_t772 - _t396 - 0.001858284835395555*_t400 - _t473*_t776 - _t477 - _t478 - _t507 - _t508*_t771 - _t511 - 0.30004900148148145*_t696 - 0.9001470044444444*_t702 - _t733*_t774 - 0.9001470044444444*_t734 - _t739 - 2.3606400000000001*_t742 - 0.031947590293333328*_t745 - 0.13731056*_t747 - 0.0055748545061866652*_t748 - 0.0055748545061866652*_t775 - 0.068655279999999999*_t777;
  const double d4F_dnb4 = 0.14908875470222219*_t115*_t149*_t198*na*nb + 0.91540373333333325*_t115*_t203*_t92*na + 4.7212800000000001*_t115*_t255*_t5*na*nb + 0.14908875470222219*_t149*_t198*_t46*na + 2.3606400000000001*_t2*_t251*_t5*na + 0.78688000000000002*_t2*_t5*_t506*na*nb + 0.45770186666666662*_t203*_t251*_t92*na*nb + 4.7212800000000001*_t255*_t46*_t5*na - _t384*(_t45*(_t101*_t498*_t654 + _t106*_t482*_t654 + _t231*_t244*_t655 + _t25*_t33*((0.6160e4 / 0.81e2)*_t798*tb - 0.770e3 / 0.81e2*_t799) + _t36*my_piecewise3(_t28, 0, _t361*_t808 - _t671*_t806 + _t674*_t809 + _t674*_t810 + _t76*_t807) + _t42*(-0.1760e4 / 0.27e2*_t111*_t480 + (0.80e2 / 0.3e1)*_t230*_t248 + _t35*my_piecewise3(_t28, 0, _t372*_t808 - _t431*_t810 + _t679*_t806 + _t680*_t809 + _t807*_t84) + (0.6160e4 / 0.81e2)*_t41*_t799 - 0.20e2 / 0.3e1*_t503*_t99 + _t9*my_piecewise3(_t14, 0, _t368*_t803 - _t427*_t805 + _t677*_t802 + _t678*_t804 + _t80*_t801)) + _t651 + _t70*my_piecewise3(_t14, 0, _t352*_t803 - _t658*_t802 + _t665*_t804 + _t665*_t805 + _t68*_t801)) + _t505*_t685 + _t689 + 0.27739164444444442*_t767 + 0.00063563195664711081*_t768 - 0.030112844373333326*_t770 + 0.011292316639999998*_t795 - 0.17832319999999996*_t796) - _t646*_t797 - _t693*_t772 - _t697*_t797*nb - _t700 - 1.2001960059259258*_t702 - 1.2001960059259258*_t734 - 4.7212800000000001*_t742 - 0.063895180586666656*_t745 - 0.00743313934158222*_t748 - 0.031947590293333328*_t773 - 0.00743313934158222*_t775 - 0.27462112*_t777;
  const double d4F_dna3_dgaa = _t822;
  const double d4F_dna3_dgab = 0.0010542704796799999*_t198*_t44*_t526*nb + 1.18032*_t2*_t266*_t5*nb + 0.077901120000000004*_t334*_t44*_t5*nb - 0.015104161599999999*_t521 - _t531*_t701 - _t534*_t811 - _t826;
  const double d4F_dna3_dgbb = _t822;
  const double d4F_dna2_dnb_dgaa = _t831;
  const double d4F_dna2_dnb_dgab = 0.00070284698645333322*_t198*_t44*_t526*nb + 0.39344000000000001*_t2*_t266*_t5*na + 0.78688000000000002*_t2*_t266*_t5*nb + 0.051934080000000007*_t334*_t44*_t5*nb - 0.010069441066666665*_t521 - _t524*_t832 - _t531*_t537 - _t531*_t741 - _t534*_t697 - _t833 - _t834;
  const double d4F_dna2_dnb_dgbb = _t831;
  const double d4F_dna_dnb2_dgaa = _t835;
  const double d4F_dna_dnb2_dgab = 0.00070284698645333322*_t198*_t44*_t526*na + 0.78688000000000002*_t2*_t266*_t5*na + 0.39344000000000001*_t2*_t266*_t5*nb + 0.051934080000000007*_t334*_t44*_t5*na - _t531*_t740 - _t532 - _t535 - _t697*_t832 - 0.010069441066666665*_t827 - _t829 - _t834;
  const double d4F_dna_dnb2_dgbb = _t835;
  const double d4F_dnb3_dgaa = _t836;
  const double d4F_dnb3_dgab = 0.0010542704796799999*_t198*_t44*_t526*na + 1.18032*_t2*_t266*_t5*na + 0.077901120000000004*_t334*_t44*_t5*na - _t531*_t776 - _t811*_t832 - _t826 - 0.015104161599999999*_t827;
  const double d4F_dnb3_dgbb = _t836;
  const double d4F_dna3_dla = 0.060416646399999996*_t125*_t203*_t44*_t92*nb - _t130*_t552*_t733 + 1.18032*_t2*_t276*_t5*nb + 0.59016000000000002*_t2*_t5*_t552*na*nb + 0.22885093333333331*_t203*_t276*_t92*na*nb - _t384*(_t375*_t550 + _t45*(-_t124*_t354 - _t298*_t839 + _t42*(_t151*_t365 - _t364 - _t366*_t57 + _t370) + _t837*_t838 + _t840*_t841) + _t842*_t843 - _t842*_t844 + _t845) - _t508*_t846 - _t552*_t701 - _t553*_t811 - _t558*_t847 - _t571*_t848 - _t815*_t846 - _t851;
  const double d4F_dna3_dlb = -_t130*_t565*_t733 + 0.060416646399999996*_t133*_t203*_t44*_t92*nb + 1.18032*_t2*_t283*_t5*nb + 0.59016000000000002*_t2*_t5*_t565*na*nb + 0.22885093333333331*_t203*_t283*_t92*na*nb - _t384*(_t375*_t563 + _t45*(_t131*_t373 - _t132*_t363) + _t843*_t852 - _t844*_t852 + _t853) - _t508*_t854 - _t565*_t701 - _t566*_t811 - _t568*_t847 - _t815*_t854 - _t848*_t855 - _t856;
  const double d4F_dna2_dnb_dla = 0.020138882133333331*_t125*_t203*_t44*_t92*na + 0.040277764266666662*_t125*_t203*_t44*_t92*nb + 0.39344000000000001*_t2*_t276*_t5*nb + 0.19672000000000001*_t2*_t5*_t552*na*nb + 0.15256728888888887*_t203*_t276*_t92*na*nb + 0.076283644444444437*_t203*_t288*_t92*na*nb - _t384*(_t185*_t859 - _t186*_t859 + _t45*(-_t124*_t416 + _t42*(_t113*_t548 - _t219*_t549 + _t430) - _t544*_t857 + _t546*_t858) + _t53*_t550 + _t842*_t860 - _t842*_t861 + _t862) - _t537*_t552 - _t541 - _t552*_t872 - _t554 - _t558*_t870 - _t558*_t871 - _t570*_t868 - _t571*_t869 - _t574*_t741 - _t846*_t865 - _t846*_t867 - _t863*_t864 - _t863*_t866 - _t873;
  const double d4F_dna2_dnb_dlb = 0.020138882133333331*_t133*_t203*_t44*_t92*na + 0.040277764266666662*_t133*_t203*_t44*_t92*nb + 0.39344000000000001*_t2*_t283*_t5*nb + 0.19672000000000001*_t2*_t5*_t565*na*nb + 0.15256728888888887*_t203*_t283*_t92*na*nb + 0.076283644444444437*_t203*_t292*_t92*na*nb - _t384*(_t185*_t875 - _t186*_t875 + _t45*(-_t132*_t425 + _t273*_t874 + _t42*(-_t426 + _t434)) + _t53*_t563 + _t852*_t860 - _t852*_t861 + _t876) - _t537*_t565 - _t561 - _t565*_t872 - _t567 - _t568*_t870 - _t568*_t871 - _t579*_t741 - _t854*_t865 - _t854*_t867 - _t855*_t869 - _t864*_t877 - _t866*_t877 - _t868*_t878 - _t879;
  const double d4F_dna_dnb2_dla = 0.040277764266666662*_t125*_t203*_t44*_t92*na + 0.020138882133333331*_t125*_t203*_t44*_t92*nb + 0.39344000000000001*_t2*_t288*_t5*na + 0.19672000000000001*_t2*_t5*_t583*na*nb + 0.076283644444444437*_t203*_t276*_t92*na*nb + 0.15256728888888887*_t203*_t288*_t92*na*nb - _t384*(_t185*_t842 - _t186*_t842 + _t45*(-_t124*_t458 + _t273*_t881 + _t42*(-_t465 + _t467)) + _t53*_t582 + _t859*_t860 - _t859*_t861 + _t862) - _t524*_t880 - _t558*_t882 - _t558*_t883 - _t570*_t869 - _t571*_t868 - _t574*_t740 - _t581 - _t583*_t872 - _t584 - _t846*_t864 - _t846*_t866 - _t863*_t865 - _t863*_t867 - _t873;
  const double d4F_dna_dnb2_dlb = 0.040277764266666662*_t133*_t203*_t44*_t92*na + 0.020138882133333331*_t133*_t203*_t44*_t92*nb + 0.39344000000000001*_t2*_t292*_t5*na + 0.19672000000000001*_t2*_t5*_t592*na*nb + 0.076283644444444437*_t203*_t283*_t92*na*nb + 0.15256728888888887*_t203*_t292*_t92*na*nb - _t384*(_t185*_t852 - _t186*_t852 + _t45*(-_t132*_t464 + _t42*(-_t221*_t590 + _t469 + _t589*_t85) - _t544*_t885 + _t546*_t886) + _t53*_t591 + _t860*_t875 - _t861*_t875 + _t876) - _t524*_t884 - _t568*_t882 - _t568*_t883 - _t579*_t740 - _t586 - _t592*_t872 - _t593 - _t854*_t864 - _t854*_t866 - _t855*_t868 - _t865*_t877 - _t867*_t877 - _t869*_t878 - _t879;
  const double d4F_dnb3_dla = 0.060416646399999996*_t125*_t203*_t44*_t92*na - _t130*_t583*_t733 + 1.18032*_t2*_t288*_t5*na + 0.59016000000000002*_t2*_t5*_t583*na*nb + 0.22885093333333331*_t203*_t288*_t92*na*nb - _t384*(_t375*_t582 + _t45*(_t122*_t502 - _t124*_t492) + _t843*_t859 - _t844*_t859 + _t845) - _t508*_t863 - _t558*_t887 - _t570*_t848 - _t583*_t776 - _t811*_t880 - _t815*_t863 - _t851;
  const double d4F_dnb3_dlb = -_t130*_t592*_t733 + 0.060416646399999996*_t133*_t203*_t44*_t92*na + 1.18032*_t2*_t292*_t5*na + 0.59016000000000002*_t2*_t5*_t592*na*nb + 0.22885093333333331*_t203*_t292*_t92*na*nb - _t384*(_t375*_t591 + _t45*(-_t132*_t498 - _t298*_t889 + _t42*(_t229*_t500 - _t499 - _t501*_t98 + _t504) + _t837*_t888 + _t840*_t890) + _t843*_t875 - _t844*_t875 + _t853) - _t508*_t877 - _t568*_t887 - _t592*_t776 - _t811*_t884 - _t815*_t877 - _t848*_t878 - _t856;
  const double d4F_dna3_dta = -_t130*_t602*_t733 + 1.18032*_t2*_t301*_t5*nb + 0.59016000000000002*_t2*_t5*_t602*na*nb + 0.0075520807999999995*_t203*_t23*_t24*_t44*_t8*_t92*nb + 0.22885093333333331*_t203*_t301*_t92*na*nb - _t384*(_t375*_t598 + _t45*(_t299*_t354 - _t838*_t891 + _t839*_t892 - _t841*_t893) + _t843*_t894 - _t844*_t894 + _t898) - _t508*_t899 - _t602*_t701 - _t603*_t811 - _t815*_t899 - _t900*_t901 - 0.038950560000000002*_t902 - _t905;
  const double d4F_dna3_dtb = -_t130*_t618*_t733 + 0.0075520807999999995*_t142*_t203*_t24*_t33*_t44*_t92 + 1.18032*_t2*_t314*_t5*nb + 0.59016000000000002*_t2*_t5*_t618*na*nb + 0.22885093333333331*_t203*_t314*_t92*na*nb - _t384*(_t363*_t615 + _t906*_t907 + 0.00070576978999999985*_t909 - 0.011145199999999999*_t910 + _t911) - _t508*_t912 - _t618*_t701 - _t619*_t811 - 0.038950560000000002*_t621 - 0.00052713523983999994*_t623 - _t815*_t912 - _t913;
  const double d4F_dna2_dnb_dta = 0.0025173602666666663*_t139*_t203*_t23*_t24*_t44*_t92 + 0.39344000000000001*_t2*_t301*_t5*nb + 0.19672000000000001*_t2*_t5*_t602*na*nb + 0.0050347205333333327*_t203*_t23*_t24*_t44*_t8*_t92*nb + 0.15256728888888887*_t203*_t301*_t92*na*nb + 0.076283644444444437*_t203*_t321*_t92*na*nb - _t384*(_t45*(_t299*_t416 + _t596*_t857 - _t597*_t858) + _t53*_t598 + _t599*_t914 - _t600*_t914 + _t860*_t894 - _t861*_t894 + _t915) - _t537*_t602 - _t595 - _t602*_t872 - _t604 - _t609 - _t612 - _t628*_t741 - _t864*_t916 - _t865*_t899 - _t866*_t916 - _t867*_t899 - 0.025967040000000004*_t902 - 0.00035142349322666661*_t917 - _t918;
  const double d4F_dna2_dnb_dtb = 0.0050347205333333327*_t142*_t203*_t24*_t33*_t44*_t92 + 0.39344000000000001*_t2*_t314*_t5*nb + 0.19672000000000001*_t2*_t5*_t618*na*nb + 0.0025173602666666663*_t203*_t24*_t33*_t34*_t44*_t92*na + 0.15256728888888887*_t203*_t314*_t92*na*nb + 0.076283644444444437*_t203*_t325*_t92*na*nb - _t384*(_t185*_t919 - _t186*_t919 + _t294*_t906 + _t45*(-_t298*_t874 + _t323*_t425) + 0.00047051319333333322*_t909 - 0.0074301333333333325*_t910 + _t920) - _t537*_t618 - _t614 - _t618*_t872 - _t620 - 0.025967040000000004*_t621 - 0.00035142349322666661*_t623 - _t633*_t741 - _t864*_t921 - _t865*_t912 - _t866*_t921 - _t867*_t912 - 0.012983520000000002*_t922 - 0.0001757117466133333*_t924 - _t925;
  const double d4F_dna_dnb2_dta = 0.0050347205333333327*_t139*_t203*_t23*_t24*_t44*_t92 + 0.39344000000000001*_t2*_t321*_t5*na + 0.19672000000000001*_t2*_t5*_t637*na*nb + 0.0025173602666666663*_t203*_t23*_t24*_t44*_t8*_t92*nb + 0.076283644444444437*_t203*_t301*_t92*na*nb + 0.15256728888888887*_t203*_t321*_t92*na*nb - _t384*(_t185*_t894 - _t186*_t894 + _t294*_t927 + _t45*(-_t298*_t881 + _t299*_t458) + _t915 + 0.00047051319333333322*_t928 - 0.0074301333333333325*_t929) - _t524*_t926 - 0.025967040000000004*_t608 - 0.00035142349322666661*_t611 - _t628*_t740 - _t636 - _t637*_t872 - _t638 - _t864*_t899 - _t865*_t916 - _t866*_t899 - _t867*_t916 - 0.012983520000000002*_t902 - 0.0001757117466133333*_t917 - _t918;
  const double d4F_dna_dnb2_dtb = 0.0025173602666666663*_t142*_t203*_t24*_t33*_t44*_t92 + 0.39344000000000001*_t2*_t325*_t5*na + 0.19672000000000001*_t2*_t5*_t642*na*nb + 0.0050347205333333327*_t203*_t24*_t33*_t34*_t44*_t92*na + 0.076283644444444437*_t203*_t314*_t92*na*nb + 0.15256728888888887*_t203*_t325*_t92*na*nb - _t384*(_t45*(_t323*_t464 + _t596*_t885 - _t597*_t886) + _t53*_t641 + _t599*_t908 - _t600*_t908 + _t860*_t919 - _t861*_t919 + _t920) - _t524*_t930 - _t622 - _t624 - _t633*_t740 - _t640 - _t642*_t872 - _t643 - _t864*_t912 - _t865*_t921 - _t866*_t912 - _t867*_t921 - 0.025967040000000004*_t922 - 0.00035142349322666661*_t924 - _t925;
  const double d4F_dnb3_dta = -_t130*_t637*_t733 + 0.0075520807999999995*_t139*_t203*_t23*_t24*_t44*_t92 + 1.18032*_t2*_t321*_t5*na + 0.59016000000000002*_t2*_t5*_t637*na*nb + 0.22885093333333331*_t203*_t321*_t92*na*nb - _t384*(_t320*_t492 + _t898 + _t907*_t927 + 0.00070576978999999985*_t928 - 0.011145199999999999*_t929) - _t508*_t916 - 0.038950560000000002*_t608 - 0.00052713523983999994*_t611 - _t637*_t776 - _t811*_t926 - _t815*_t916 - _t905;
  const double d4F_dnb3_dtb = -_t130*_t642*_t733 + 1.18032*_t2*_t325*_t5*na + 0.59016000000000002*_t2*_t5*_t642*na*nb + 0.0075520807999999995*_t203*_t24*_t33*_t34*_t44*_t92*na + 0.22885093333333331*_t203*_t325*_t92*na*nb - _t384*(_t375*_t641 + _t45*(_t323*_t498 - _t888*_t891 + _t889*_t892 - _t890*_t893) + _t843*_t919 - _t844*_t919 + _t911) - _t508*_t921 - _t642*_t776 - _t811*_t930 - _t815*_t921 - _t900*_t923 - _t913 - 0.038950560000000002*_t922;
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
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
#endif
#endif
}
#endif