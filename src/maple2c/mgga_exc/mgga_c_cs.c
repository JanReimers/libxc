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

GPU_DEVICE_FUNCTION static inline void f_cs(const xc_func_type *p, double rs, double z, double xt2, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {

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
  const double _t28 = 0.0016229400000000002*_t18;
  const double _t29 = _t2*_t28;
  const double _t31 = _t22*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = 0.025967040000000004*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = 0.077901120000000018*_t18;
  const double _t46 = 0.038950560000000009*_t18;
  const double _t47 = _t2*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = (0.1e1 / (_t8 * _t8));
  const double _t52 = _t51*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t14*_t52;
  const double _t56 = 0.0015104161599999999*_t55;
  const double _t58 = _t18*_t6;
  const double _t59 = 0.0010962418720000002*_t58;
  const double _t64 = 0.00018880201999999999*_t55;
  const double _t65 = 0.00013703023400000002*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = 0.0030208323199999998*_t55;
  const double _t80 = 0.0021924837440000003*_t58;
  const double _t82 = _t37*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t37*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = POW_1_3(0.6e1);
  const double _t94 = (M_CBRTPI * M_CBRTPI);
  const double _t95 = _t93*_t94;
  const double _t97 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t98 = _t95*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t14*_t98;
  const double _t101 = 0.0021085409593599998*_t100;
  const double _t103 = _t14*_t51;
  const double _t104 = 0.0015303536533119999*_t103;
  const double _t105 = _t2*_t95;
  const double _t107 = 0.00055535613235520006*_t18;
  const double _t108 = _t37*_t95;
  const double _t112 = 0.00026356761991999997*_t100;
  const double _t113 = 0.00019129420666399999*_t103;
  const double _t114 = 6.9419516544400007e-5*_t18;
  const double _t115 = _t101*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = _t3*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = M_PI*_t2;
  const double _t129 = _t128*_t3;
  const double _t130 = _t129*_t97;
  const double _t134 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t135 = _t128*_t134;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t138 = _t135*_t14;
  const double _t140 = _t138*_t3;
  const double _t141 = 0.004415284768899839*_t140;
  const double _t142 = _t130*_t14;
  const double _t143 = 0.0032045605500353276*_t142;
  const double _t144 = _t103*_t129;
  const double _t145 = 0.0011629157411517886*_t144;
  const double _t146 = _t129*_t18;
  const double _t147 = 0.00028134341665114434*_t146;
  const double _t148 = M_PI*_t3;
  const double _t150 = (M_PI * M_CBRTPI)*_t37*_t4;
#endif
  double _hc1[15];
  opz_pow_n_m1(p, _t1, 0.5e1 / 0.3e1, _hc1);
  double _hc2[35];
  cs_thf(p, z, u0, t0, _hc2);
  double _hc3[35];
  cs_thf(p, _t1, u1, t1, _hc3);
  const double _t11 = _hc1[0] + 0.1e1;
  const double _t13 = _hc2[0] + _hc3[0] + _t12*(_t10*u0 + _t11*u1) - 0.1e1 / 0.8e1*xt2;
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
  const double _t30 = _hc2[15] - _hc3[15] + _t12*(_hc0[5]*u0 - _hc1[5]*u1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = -_hc1[5]*_t12 - _hc3[19];
  const double _t33 = _hc0[5]*_t12 + _hc2[19];
  const double _t35 = _hc2[25] + _hc3[25] + _t12*(_hc0[9]*u0 + _hc1[9]*u1);
  const double _t36 = _t18*_t35;
  const double _t38 = _t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc3[16]*_t34;
  const double _t40 = _hc2[16]*_t34;
  const double _t41 = _hc1[9]*_t12 + _hc3[28];
  const double _t42 = _hc0[9]*_t12 + _hc2[28];
  const double _t43 = _hc2[31] - _hc3[31] + _t12*(_hc0[12]*u0 - _hc1[12]*u1);
  const double _t44 = _t3*_t43;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _t15*_t9;
  const double _t49 = _t48*_t6;
  const double _t50 = 0.0010962418720000002*_t49;
  const double _t53 = _t16*_t52;
  const double _t54 = 0.005721273333333333*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _t20*_t56;
  const double _t60 = _t20*_t59;
  const double _t61 = _hc2[1]*_t37;
  const double _t62 = _t24*_t37;
  const double _t63 = _t26*_t37;
  const double _t66 = _t30*_t55;
  const double _t67 = _t30*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc3[16]*_t37;
  const double _t69 = _hc2[1]*_t3;
  const double _t70 = _hc2[1]*_t2;
  const double _t71 = _hc2[16]*_t37;
  const double _t72 = _t24*_t3;
  const double _t73 = _t2*_t24;
  const double _t74 = _t32*_t37;
  const double _t75 = _t26*_t3;
  const double _t76 = _t2*_t26;
  const double _t77 = _t33*_t37;
  const double _t79 = _t3*_t30;
  const double _t81 = _t2*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _hc3[16]*_t2;
  const double _t84 = _hc2[16]*_t3;
  const double _t85 = _t3*_t32;
  const double _t86 = _t2*_t32;
  const double _t88 = _t3*_t33;
  const double _t89 = _t2*_t33;
  const double _t90 = 0.0045312484799999997*_t35*_t55;
  const double _t91 = 0.0032887256160000003*_t36*_t6;
  const double _t92 = _t2*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _t15*_t51;
  const double _t99 = 0.0079868975733333319*_t16*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t101*_t20;
  const double _t106 = _t105*_t20;
  const double _t109 = _hc2[1]*_t108;
  const double _t110 = _t108*_t24;
  const double _t111 = _t108*_t26;
  const double _t116 = _t108*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t20*_t95;
  const double _t118 = _hc3[1]*_t105;
  const double _t119 = _hc3[16]*_t108;
  const double _t120 = _hc2[1]*_t105;
  const double _t121 = _hc2[16]*_t108;
  const double _t122 = _t105*_t24;
  const double _t123 = _t108*_t32;
  const double _t124 = _t105*_t26;
  const double _t125 = _t108*_t33;
  const double _t127 = _t105*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = 0.0032045605500353276*_t15;
  const double _t132 = 0.0011629157411517886*_t96;
  const double _t133 = 0.00028134341665114434*_t48;
  const double _t136 = 0.016724563518559995*_t16;
  const double _t137 = _t135*_t136;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _t128*_t20;
  const double _t149 = _t131*_t97;
  const double _t151 = _t15*_t150;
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
  const double df_dxt2 = _t29*_t3;
  out[210] = df_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dt1 = 0;
  out[211] = d2f_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt12 = 0;
  out[212] = d3f_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt13 = 0;
  out[213] = d4f_dxt2_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dt0 = 0;
  out[214] = d2f_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt0_dt1 = 0;
  out[215] = d3f_dxt2_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt0_dt12 = 0;
  out[216] = d4f_dxt2_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt02 = 0;
  out[217] = d3f_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt02_dt1 = 0;
  out[218] = d4f_dxt2_dt02_dt1;
  const double d4f_dxt2_dt03 = 0;
  out[219] = d4f_dxt2_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_du1 = 0;
  out[220] = d2f_dxt2_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du1_dt1 = 0;
  out[221] = d3f_dxt2_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du1_dt12 = 0;
  out[222] = d4f_dxt2_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du1_dt0 = 0;
  out[223] = d3f_dxt2_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du1_dt0_dt1 = 0;
  out[224] = d4f_dxt2_du1_dt0_dt1;
  const double d4f_dxt2_du1_dt02 = 0;
  out[225] = d4f_dxt2_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du12 = 0;
  out[226] = d3f_dxt2_du12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du12_dt1 = 0;
  out[227] = d4f_dxt2_du12_dt1;
  const double d4f_dxt2_du12_dt0 = 0;
  out[228] = d4f_dxt2_du12_dt0;
  const double d4f_dxt2_du13 = 0;
  out[229] = d4f_dxt2_du13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_du0 = 0;
  out[230] = d2f_dxt2_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du0_dt1 = 0;
  out[231] = d3f_dxt2_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du0_dt12 = 0;
  out[232] = d4f_dxt2_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du0_dt0 = 0;
  out[233] = d3f_dxt2_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du0_dt0_dt1 = 0;
  out[234] = d4f_dxt2_du0_dt0_dt1;
  const double d4f_dxt2_du0_dt02 = 0;
  out[235] = d4f_dxt2_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du0_du1 = 0;
  out[236] = d3f_dxt2_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du0_du1_dt1 = 0;
  out[237] = d4f_dxt2_du0_du1_dt1;
  const double d4f_dxt2_du0_du1_dt0 = 0;
  out[238] = d4f_dxt2_du0_du1_dt0;
  const double d4f_dxt2_du0_du12 = 0;
  out[239] = d4f_dxt2_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_du02 = 0;
  out[240] = d3f_dxt2_du02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_du02_dt1 = 0;
  out[241] = d4f_dxt2_du02_dt1;
  const double d4f_dxt2_du02_dt0 = 0;
  out[242] = d4f_dxt2_du02_dt0;
  const double d4f_dxt2_du02_du1 = 0;
  out[243] = d4f_dxt2_du02_du1;
  const double d4f_dxt2_du03 = 0;
  out[244] = d4f_dxt2_du03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs1 = 0;
  out[245] = d2f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1_dt1 = 0;
  out[246] = d3f_dxt2_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dt12 = 0;
  out[247] = d4f_dxt2_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1_dt0 = 0;
  out[248] = d3f_dxt2_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dt0_dt1 = 0;
  out[249] = d4f_dxt2_dxs1_dt0_dt1;
  const double d4f_dxt2_dxs1_dt02 = 0;
  out[250] = d4f_dxt2_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1_du1 = 0;
  out[251] = d3f_dxt2_dxs1_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_du1_dt1 = 0;
  out[252] = d4f_dxt2_dxs1_du1_dt1;
  const double d4f_dxt2_dxs1_du1_dt0 = 0;
  out[253] = d4f_dxt2_dxs1_du1_dt0;
  const double d4f_dxt2_dxs1_du12 = 0;
  out[254] = d4f_dxt2_dxs1_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1_du0 = 0;
  out[255] = d3f_dxt2_dxs1_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_du0_dt1 = 0;
  out[256] = d4f_dxt2_dxs1_du0_dt1;
  const double d4f_dxt2_dxs1_du0_dt0 = 0;
  out[257] = d4f_dxt2_dxs1_du0_dt0;
  const double d4f_dxt2_dxs1_du0_du1 = 0;
  out[258] = d4f_dxt2_dxs1_du0_du1;
  const double d4f_dxt2_dxs1_du02 = 0;
  out[259] = d4f_dxt2_dxs1_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs12 = 0;
  out[260] = d3f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12_dt1 = 0;
  out[261] = d4f_dxt2_dxs12_dt1;
  const double d4f_dxt2_dxs12_dt0 = 0;
  out[262] = d4f_dxt2_dxs12_dt0;
  const double d4f_dxt2_dxs12_du1 = 0;
  out[263] = d4f_dxt2_dxs12_du1;
  const double d4f_dxt2_dxs12_du0 = 0;
  out[264] = d4f_dxt2_dxs12_du0;
  const double d4f_dxt2_dxs13 = 0;
  out[265] = d4f_dxt2_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs0 = 0;
  out[266] = d2f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0_dt1 = 0;
  out[267] = d3f_dxt2_dxs0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dt12 = 0;
  out[268] = d4f_dxt2_dxs0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0_dt0 = 0;
  out[269] = d3f_dxt2_dxs0_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dt0_dt1 = 0;
  out[270] = d4f_dxt2_dxs0_dt0_dt1;
  const double d4f_dxt2_dxs0_dt02 = 0;
  out[271] = d4f_dxt2_dxs0_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0_du1 = 0;
  out[272] = d3f_dxt2_dxs0_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_du1_dt1 = 0;
  out[273] = d4f_dxt2_dxs0_du1_dt1;
  const double d4f_dxt2_dxs0_du1_dt0 = 0;
  out[274] = d4f_dxt2_dxs0_du1_dt0;
  const double d4f_dxt2_dxs0_du12 = 0;
  out[275] = d4f_dxt2_dxs0_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0_du0 = 0;
  out[276] = d3f_dxt2_dxs0_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_du0_dt1 = 0;
  out[277] = d4f_dxt2_dxs0_du0_dt1;
  const double d4f_dxt2_dxs0_du0_dt0 = 0;
  out[278] = d4f_dxt2_dxs0_du0_dt0;
  const double d4f_dxt2_dxs0_du0_du1 = 0;
  out[279] = d4f_dxt2_dxs0_du0_du1;
  const double d4f_dxt2_dxs0_du02 = 0;
  out[280] = d4f_dxt2_dxs0_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0_dxs1 = 0;
  out[281] = d3f_dxt2_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1_dt1 = 0;
  out[282] = d4f_dxt2_dxs0_dxs1_dt1;
  const double d4f_dxt2_dxs0_dxs1_dt0 = 0;
  out[283] = d4f_dxt2_dxs0_dxs1_dt0;
  const double d4f_dxt2_dxs0_dxs1_du1 = 0;
  out[284] = d4f_dxt2_dxs0_dxs1_du1;
  const double d4f_dxt2_dxs0_dxs1_du0 = 0;
  out[285] = d4f_dxt2_dxs0_dxs1_du0;
  const double d4f_dxt2_dxs0_dxs12 = 0;
  out[286] = d4f_dxt2_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs02 = 0;
  out[287] = d3f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs02_dt1 = 0;
  out[288] = d4f_dxt2_dxs02_dt1;
  const double d4f_dxt2_dxs02_dt0 = 0;
  out[289] = d4f_dxt2_dxs02_dt0;
  const double d4f_dxt2_dxs02_du1 = 0;
  out[290] = d4f_dxt2_dxs02_du1;
  const double d4f_dxt2_dxs02_du0 = 0;
  out[291] = d4f_dxt2_dxs02_du0;
  const double d4f_dxt2_dxs02_dxs1 = 0;
  out[292] = d4f_dxt2_dxs02_dxs1;
  const double d4f_dxt2_dxs03 = 0;
  out[293] = d4f_dxt2_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt22 = 0;
  out[294] = d2f_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dt1 = 0;
  out[295] = d3f_dxt22_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dt12 = 0;
  out[296] = d4f_dxt22_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dt0 = 0;
  out[297] = d3f_dxt22_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dt0_dt1 = 0;
  out[298] = d4f_dxt22_dt0_dt1;
  const double d4f_dxt22_dt02 = 0;
  out[299] = d4f_dxt22_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_du1 = 0;
  out[300] = d3f_dxt22_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_du1_dt1 = 0;
  out[301] = d4f_dxt22_du1_dt1;
  const double d4f_dxt22_du1_dt0 = 0;
  out[302] = d4f_dxt22_du1_dt0;
  const double d4f_dxt22_du12 = 0;
  out[303] = d4f_dxt22_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_du0 = 0;
  out[304] = d3f_dxt22_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_du0_dt1 = 0;
  out[305] = d4f_dxt22_du0_dt1;
  const double d4f_dxt22_du0_dt0 = 0;
  out[306] = d4f_dxt22_du0_dt0;
  const double d4f_dxt22_du0_du1 = 0;
  out[307] = d4f_dxt22_du0_du1;
  const double d4f_dxt22_du02 = 0;
  out[308] = d4f_dxt22_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dxs1 = 0;
  out[309] = d3f_dxt22_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dxs1_dt1 = 0;
  out[310] = d4f_dxt22_dxs1_dt1;
  const double d4f_dxt22_dxs1_dt0 = 0;
  out[311] = d4f_dxt22_dxs1_dt0;
  const double d4f_dxt22_dxs1_du1 = 0;
  out[312] = d4f_dxt22_dxs1_du1;
  const double d4f_dxt22_dxs1_du0 = 0;
  out[313] = d4f_dxt22_dxs1_du0;
  const double d4f_dxt22_dxs12 = 0;
  out[314] = d4f_dxt22_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dxs0 = 0;
  out[315] = d3f_dxt22_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dxs0_dt1 = 0;
  out[316] = d4f_dxt22_dxs0_dt1;
  const double d4f_dxt22_dxs0_dt0 = 0;
  out[317] = d4f_dxt22_dxs0_dt0;
  const double d4f_dxt22_dxs0_du1 = 0;
  out[318] = d4f_dxt22_dxs0_du1;
  const double d4f_dxt22_dxs0_du0 = 0;
  out[319] = d4f_dxt22_dxs0_du0;
  const double d4f_dxt22_dxs0_dxs1 = 0;
  out[320] = d4f_dxt22_dxs0_dxs1;
  const double d4f_dxt22_dxs02 = 0;
  out[321] = d4f_dxt22_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt23 = 0;
  out[322] = d3f_dxt23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt23_dt1 = 0;
  out[323] = d4f_dxt23_dt1;
  const double d4f_dxt23_dt0 = 0;
  out[324] = d4f_dxt23_dt0;
  const double d4f_dxt23_du1 = 0;
  out[325] = d4f_dxt23_du1;
  const double d4f_dxt23_du0 = 0;
  out[326] = d4f_dxt23_du0;
  const double d4f_dxt23_dxs1 = 0;
  out[327] = d4f_dxt23_dxs1;
  const double d4f_dxt23_dxs0 = 0;
  out[328] = d4f_dxt23_dxs0;
  const double d4f_dxt24 = 0;
  out[329] = d4f_dxt24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.049180000000000001*_t16*_t3*_t9 - _t17*_t2 - _t30*_t31;
  out[330] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = -_hc3[1]*_t22 + _hc3[16]*_t31 + _t21;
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
  const double d2f_dz_dt0 = 0.012983520000000002*_hc2[1]*_t14*_t3*_t9 - _hc2[16]*_t31 - _t23;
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
  const double d2f_dz_du1 = 0.012983520000000002*_t14*_t24*_t3*_t9 - _t25 - _t31*_t32;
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
  const double d2f_dz_du0 = 0.012983520000000002*_t14*_t26*_t3*_t9 - _t27 - _t31*_t33;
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
  const double d2f_dz_dxt2 = -_t28*_t3 + _t29;
  out[414] = d2f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dt1 = 0;
  out[415] = d3f_dz_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dt12 = 0;
  out[416] = d4f_dz_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dt0 = 0;
  out[417] = d3f_dz_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dt0_dt1 = 0;
  out[418] = d4f_dz_dxt2_dt0_dt1;
  const double d4f_dz_dxt2_dt02 = 0;
  out[419] = d4f_dz_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_du1 = 0;
  out[420] = d3f_dz_dxt2_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_du1_dt1 = 0;
  out[421] = d4f_dz_dxt2_du1_dt1;
  const double d4f_dz_dxt2_du1_dt0 = 0;
  out[422] = d4f_dz_dxt2_du1_dt0;
  const double d4f_dz_dxt2_du12 = 0;
  out[423] = d4f_dz_dxt2_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_du0 = 0;
  out[424] = d3f_dz_dxt2_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_du0_dt1 = 0;
  out[425] = d4f_dz_dxt2_du0_dt1;
  const double d4f_dz_dxt2_du0_dt0 = 0;
  out[426] = d4f_dz_dxt2_du0_dt0;
  const double d4f_dz_dxt2_du0_du1 = 0;
  out[427] = d4f_dz_dxt2_du0_du1;
  const double d4f_dz_dxt2_du02 = 0;
  out[428] = d4f_dz_dxt2_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dxs1 = 0;
  out[429] = d3f_dz_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1_dt1 = 0;
  out[430] = d4f_dz_dxt2_dxs1_dt1;
  const double d4f_dz_dxt2_dxs1_dt0 = 0;
  out[431] = d4f_dz_dxt2_dxs1_dt0;
  const double d4f_dz_dxt2_dxs1_du1 = 0;
  out[432] = d4f_dz_dxt2_dxs1_du1;
  const double d4f_dz_dxt2_dxs1_du0 = 0;
  out[433] = d4f_dz_dxt2_dxs1_du0;
  const double d4f_dz_dxt2_dxs12 = 0;
  out[434] = d4f_dz_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dxs0 = 0;
  out[435] = d3f_dz_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs0_dt1 = 0;
  out[436] = d4f_dz_dxt2_dxs0_dt1;
  const double d4f_dz_dxt2_dxs0_dt0 = 0;
  out[437] = d4f_dz_dxt2_dxs0_dt0;
  const double d4f_dz_dxt2_dxs0_du1 = 0;
  out[438] = d4f_dz_dxt2_dxs0_du1;
  const double d4f_dz_dxt2_dxs0_du0 = 0;
  out[439] = d4f_dz_dxt2_dxs0_du0;
  const double d4f_dz_dxt2_dxs0_dxs1 = 0;
  out[440] = d4f_dz_dxt2_dxs0_dxs1;
  const double d4f_dz_dxt2_dxs02 = 0;
  out[441] = d4f_dz_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt22 = 0;
  out[442] = d3f_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt22_dt1 = 0;
  out[443] = d4f_dz_dxt22_dt1;
  const double d4f_dz_dxt22_dt0 = 0;
  out[444] = d4f_dz_dxt22_dt0;
  const double d4f_dz_dxt22_du1 = 0;
  out[445] = d4f_dz_dxt22_du1;
  const double d4f_dz_dxt22_du0 = 0;
  out[446] = d4f_dz_dxt22_du0;
  const double d4f_dz_dxt22_dxs1 = 0;
  out[447] = d4f_dz_dxt22_dxs1;
  const double d4f_dz_dxt22_dxs0 = 0;
  out[448] = d4f_dz_dxt22_dxs0;
  const double d4f_dz_dxt23 = 0;
  out[449] = d4f_dz_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.025967040000000004*_t14*_t3*_t30*_t9 + 0.098360000000000003*_t16*_t9 - _t2*_t30*_t34 - 0.012983520000000002*_t38;
  out[450] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt1 = _hc3[1]*_t34 - _hc3[26]*_t22*_t3 + _t2*_t39 - _t3*_t39;
  out[451] = d3f_dz2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt12 = 0;
  out[452] = d4f_dz2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt0 = _hc2[1]*_t34 - _hc2[26]*_t31 - _t2*_t40 + _t3*_t40;
  out[453] = d3f_dz2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt0_dt1 = 0;
  out[454] = d4f_dz2_dt0_dt1;
  const double d4f_dz2_dt02 = 0;
  out[455] = d4f_dz2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du1 = 0.025967040000000004*_t14*_t24*_t9 + 0.025967040000000004*_t14*_t3*_t32*_t9 - _t2*_t32*_t34 - _t31*_t41;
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
  const double d3f_dz2_du0 = 0.025967040000000004*_t14*_t26*_t9 + 0.025967040000000004*_t14*_t3*_t33*_t9 - _t2*_t33*_t34 - _t31*_t42;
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
  const double d3f_dz2_dxt2 = -0.0032458800000000005*_t18;
  out[478] = d3f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2_dt1 = 0;
  out[479] = d4f_dz2_dxt2_dt1;
  const double d4f_dz2_dxt2_dt0 = 0;
  out[480] = d4f_dz2_dxt2_dt0;
  const double d4f_dz2_dxt2_du1 = 0;
  out[481] = d4f_dz2_dxt2_du1;
  const double d4f_dz2_dxt2_du0 = 0;
  out[482] = d4f_dz2_dxt2_du0;
  const double d4f_dz2_dxt2_dxs1 = 0;
  out[483] = d4f_dz2_dxt2_dxs1;
  const double d4f_dz2_dxt2_dxs0 = 0;
  out[484] = d4f_dz2_dxt2_dxs0;
  const double d4f_dz2_dxt22 = 0;
  out[485] = d4f_dz2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.038950560000000009*_t14*_t3*_t35*_t9 + 0.077901120000000018*_t14*_t30*_t9 - 0.038950560000000009*_t2*_t36 - _t22*_t44;
  out[486] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt1 = -_hc3[16]*_t45 + 0.038950560000000009*_hc3[26]*_t14*_t3*_t9 - _hc3[26]*_t47 + 0.012983520000000002*_hc3[32]*_t14*_t2*_t3*_t9;
  out[487] = d4f_dz3_dt1;
  const double d4f_dz3_dt0 = _hc2[16]*_t45 + _hc2[26]*_t3*_t46 - _hc2[26]*_t47 - _hc2[32]*_t31;
  out[488] = d4f_dz3_dt0;
  const double d4f_dz3_du1 = 0.038950560000000009*_t14*_t3*_t41*_t9 + 0.077901120000000018*_t14*_t32*_t9 - _t31*(-_hc1[12]*_t12 - _hc3[33]) - _t41*_t47;
  out[489] = d4f_dz3_du1;
  const double d4f_dz3_du0 = 0.038950560000000009*_t14*_t3*_t42*_t9 + 0.077901120000000018*_t14*_t33*_t9 - _t31*(_hc0[12]*_t12 + _hc2[33]) - _t42*_t47;
  out[490] = d4f_dz3_du0;
  const double d4f_dz3_dxs1 = 0;
  out[491] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[492] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt2 = 0;
  out[493] = d4f_dz3_dxt2;
  const double d4f_dz4 = 0.051934080000000007*_t14*_t3*_t43*_t9 + 0.15580224000000004*_t14*_t35*_t9 - 0.051934080000000007*_t18*_t2*_t43 - _t31*(_hc2[34] + _hc3[34] + _t12*(_hc0[14]*u0 + _hc1[14]*u1));
  out[494] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t37*_t50 + _t37*_t54;
  out[495] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = _t2*_t57 + _t2*_t60;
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
  const double d2f_drs_dt0 = _t56*_t61 + _t59*_t61;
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
  const double d2f_drs_du1 = _t56*_t62 + _t59*_t62;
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
  const double d2f_drs_du0 = _t56*_t63 + _t59*_t63;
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
  const double d2f_drs_dxt2 = -_t37*_t64 - _t37*_t65;
  out[579] = d2f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dt1 = 0;
  out[580] = d3f_drs_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dt12 = 0;
  out[581] = d4f_drs_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dt0 = 0;
  out[582] = d3f_drs_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dt0_dt1 = 0;
  out[583] = d4f_drs_dxt2_dt0_dt1;
  const double d4f_drs_dxt2_dt02 = 0;
  out[584] = d4f_drs_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_du1 = 0;
  out[585] = d3f_drs_dxt2_du1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_du1_dt1 = 0;
  out[586] = d4f_drs_dxt2_du1_dt1;
  const double d4f_drs_dxt2_du1_dt0 = 0;
  out[587] = d4f_drs_dxt2_du1_dt0;
  const double d4f_drs_dxt2_du12 = 0;
  out[588] = d4f_drs_dxt2_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_du0 = 0;
  out[589] = d3f_drs_dxt2_du0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_du0_dt1 = 0;
  out[590] = d4f_drs_dxt2_du0_dt1;
  const double d4f_drs_dxt2_du0_dt0 = 0;
  out[591] = d4f_drs_dxt2_du0_dt0;
  const double d4f_drs_dxt2_du0_du1 = 0;
  out[592] = d4f_drs_dxt2_du0_du1;
  const double d4f_drs_dxt2_du02 = 0;
  out[593] = d4f_drs_dxt2_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dxs1 = 0;
  out[594] = d3f_drs_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1_dt1 = 0;
  out[595] = d4f_drs_dxt2_dxs1_dt1;
  const double d4f_drs_dxt2_dxs1_dt0 = 0;
  out[596] = d4f_drs_dxt2_dxs1_dt0;
  const double d4f_drs_dxt2_dxs1_du1 = 0;
  out[597] = d4f_drs_dxt2_dxs1_du1;
  const double d4f_drs_dxt2_dxs1_du0 = 0;
  out[598] = d4f_drs_dxt2_dxs1_du0;
  const double d4f_drs_dxt2_dxs12 = 0;
  out[599] = d4f_drs_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dxs0 = 0;
  out[600] = d3f_drs_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs0_dt1 = 0;
  out[601] = d4f_drs_dxt2_dxs0_dt1;
  const double d4f_drs_dxt2_dxs0_dt0 = 0;
  out[602] = d4f_drs_dxt2_dxs0_dt0;
  const double d4f_drs_dxt2_dxs0_du1 = 0;
  out[603] = d4f_drs_dxt2_dxs0_du1;
  const double d4f_drs_dxt2_dxs0_du0 = 0;
  out[604] = d4f_drs_dxt2_dxs0_du0;
  const double d4f_drs_dxt2_dxs0_dxs1 = 0;
  out[605] = d4f_drs_dxt2_dxs0_dxs1;
  const double d4f_drs_dxt2_dxs02 = 0;
  out[606] = d4f_drs_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt22 = 0;
  out[607] = d3f_drs_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt22_dt1 = 0;
  out[608] = d4f_drs_dxt22_dt1;
  const double d4f_drs_dxt22_dt0 = 0;
  out[609] = d4f_drs_dxt22_dt0;
  const double d4f_drs_dxt22_du1 = 0;
  out[610] = d4f_drs_dxt22_du1;
  const double d4f_drs_dxt22_du0 = 0;
  out[611] = d4f_drs_dxt22_du0;
  const double d4f_drs_dxt22_dxs1 = 0;
  out[612] = d4f_drs_dxt22_dxs1;
  const double d4f_drs_dxt22_dxs0 = 0;
  out[613] = d4f_drs_dxt22_dxs0;
  const double d4f_drs_dxt23 = 0;
  out[614] = d4f_drs_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t2*_t50 + _t2*_t54 - _t3*_t50 - _t3*_t54 + 0.0015104161599999999*_t37*_t66 + 0.0010962418720000002*_t37*_t67;
  out[615] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt1 = 0.0015104161599999999*_hc3[1]*_t14*_t2*_t4*_t5*_t51 + 0.0010962418720000002*_hc3[1]*_t14*_t2*_t4*_t5*_t9 - _t56*_t68 - _t57 - _t59*_t68 - _t60;
  out[616] = d3f_drs_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt12 = 0;
  out[617] = d4f_drs_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt0 = -_t56*_t69 + _t56*_t70 + _t56*_t71 - _t59*_t69 + _t59*_t70 + _t59*_t71;
  out[618] = d3f_drs_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt0_dt1 = 0;
  out[619] = d4f_drs_dz_dt0_dt1;
  const double d4f_drs_dz_dt02 = 0;
  out[620] = d4f_drs_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du1 = -_t56*_t72 + _t56*_t73 + _t56*_t74 - _t59*_t72 + _t59*_t73 + _t59*_t74;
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
  const double d3f_drs_dz_du0 = -_t56*_t75 + _t56*_t76 + _t56*_t77 - _t59*_t75 + _t59*_t76 + _t59*_t77;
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
  const double d3f_drs_dz_dxt2 = 0.00018880201999999999*_t14*_t3*_t4*_t5*_t51 + 0.00013703023400000002*_t14*_t3*_t4*_t5*_t9 - _t2*_t64 - _t2*_t65;
  out[643] = d3f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2_dt1 = 0;
  out[644] = d4f_drs_dz_dxt2_dt1;
  const double d4f_drs_dz_dxt2_dt0 = 0;
  out[645] = d4f_drs_dz_dxt2_dt0;
  const double d4f_drs_dz_dxt2_du1 = 0;
  out[646] = d4f_drs_dz_dxt2_du1;
  const double d4f_drs_dz_dxt2_du0 = 0;
  out[647] = d4f_drs_dz_dxt2_du0;
  const double d4f_drs_dz_dxt2_dxs1 = 0;
  out[648] = d4f_drs_dz_dxt2_dxs1;
  const double d4f_drs_dz_dxt2_dxs0 = 0;
  out[649] = d4f_drs_dz_dxt2_dxs0;
  const double d4f_drs_dz_dxt22 = 0;
  out[650] = d4f_drs_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t35*_t82 + 0.0010962418720000002*_t38*_t6 - 0.0021924837440000003*_t49 - 0.011442546666666666*_t53 - _t78*_t79 + _t78*_t81 - _t79*_t80 + _t80*_t81;
  out[651] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt1 = -_hc3[1]*_t78 - _hc3[1]*_t80 + 0.0030208323199999998*_hc3[16]*_t14*_t3*_t4*_t5*_t51 + 0.0021924837440000003*_hc3[16]*_t14*_t3*_t4*_t5*_t9 + 0.0015104161599999999*_hc3[26]*_t14*_t2*_t3*_t4*_t5*_t51 + 0.0010962418720000002*_hc3[26]*_t14*_t2*_t3*_t4*_t5*_t9 - _t78*_t83 - _t80*_t83;
  out[652] = d4f_drs_dz2_dt1;
  const double d4f_drs_dz2_dt0 = -_hc2[1]*_t78 - _hc2[1]*_t80 + 0.0030208323199999998*_hc2[16]*_t14*_t2*_t4*_t5*_t51 + 0.0021924837440000003*_hc2[16]*_t14*_t2*_t4*_t5*_t9 + 0.0015104161599999999*_hc2[26]*_t14*_t2*_t3*_t4*_t5*_t51 + 0.0010962418720000002*_hc2[26]*_t14*_t2*_t3*_t4*_t5*_t9 - _t78*_t84 - _t80*_t84;
  out[653] = d4f_drs_dz2_dt0;
  const double d4f_drs_dz2_du1 = -_t24*_t78 - _t24*_t80 + _t41*_t82 + _t41*_t87 - _t78*_t85 + _t78*_t86 - _t80*_t85 + _t80*_t86;
  out[654] = d4f_drs_dz2_du1;
  const double d4f_drs_dz2_du0 = -_t26*_t78 - _t26*_t80 + _t42*_t82 + _t42*_t87 - _t78*_t88 + _t78*_t89 - _t80*_t88 + _t80*_t89;
  out[655] = d4f_drs_dz2_du0;
  const double d4f_drs_dz2_dxs1 = 0;
  out[656] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[657] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt2 = 0.00037760403999999997*_t55 + 0.00027406046800000004*_t58;
  out[658] = d4f_drs_dz2_dxt2;
  const double d4f_drs_dz3 = _t2*_t90 + _t2*_t91 - _t3*_t90 - _t3*_t91 + _t56*_t92 + _t59*_t92 - 0.0090624969599999994*_t66 - 0.0065774512320000006*_t67;
  out[659] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.00055535613235520006*_t37*_t48*_t95 - 0.0015303536533119999*_t37*_t95*_t96 - _t37*_t99;
  out[660] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt1 = -_t102*_t2 - _t104*_t106 - _t106*_t107;
  out[661] = d3f_drs2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt12 = 0;
  out[662] = d4f_drs2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt0 = -_t101*_t61 - _t104*_t109 - _t107*_t109;
  out[663] = d3f_drs2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt0_dt1 = 0;
  out[664] = d4f_drs2_dt0_dt1;
  const double d4f_drs2_dt02 = 0;
  out[665] = d4f_drs2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du1 = -_t101*_t62 - _t104*_t110 - _t107*_t110;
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
  const double d3f_drs2_du0 = -_t101*_t63 - _t104*_t111 - _t107*_t111;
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
  const double d3f_drs2_dxt2 = _t108*_t113 + _t108*_t114 + _t112*_t37;
  out[688] = d3f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2_dt1 = 0;
  out[689] = d4f_drs2_dxt2_dt1;
  const double d4f_drs2_dxt2_dt0 = 0;
  out[690] = d4f_drs2_dxt2_dt0;
  const double d4f_drs2_dxt2_du1 = 0;
  out[691] = d4f_drs2_dxt2_du1;
  const double d4f_drs2_dxt2_du0 = 0;
  out[692] = d4f_drs2_dxt2_du0;
  const double d4f_drs2_dxt2_dxs1 = 0;
  out[693] = d4f_drs2_dxt2_dxs1;
  const double d4f_drs2_dxt2_dxs0 = 0;
  out[694] = d4f_drs2_dxt2_dxs0;
  const double d4f_drs2_dxt22 = 0;
  out[695] = d4f_drs2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t104*_t116 - 0.00055535613235520006*_t105*_t48 - 0.0015303536533119999*_t105*_t96 - _t107*_t116 - _t115*_t30 + 0.0015303536533119999*_t13*_t14*_t3*_t51*_t93*_t94 + 0.00055535613235520006*_t13*_t14*_t3*_t9*_t93*_t94 + 0.0079868975733333319*_t16*_t3*_t93*_t94*_t97 - _t2*_t99;
  out[696] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt1 = -_hc3[1]*_t101*_t2 + _t101*_t68 + _t102 + _t104*_t117 - _t104*_t118 + _t104*_t119 + _t107*_t117 - _t107*_t118 + _t107*_t119;
  out[697] = d4f_drs2_dz_dt1;
  const double d4f_drs2_dz_dt0 = 0.0015303536533119999*_hc2[1]*_t14*_t3*_t51*_t93*_t94 + 0.00055535613235520006*_hc2[1]*_t14*_t3*_t9*_t93*_t94 + 0.0021085409593599998*_hc2[1]*_t14*_t3*_t93*_t94*_t97 - _t101*_t70 - _t101*_t71 - _t104*_t120 - _t104*_t121 - _t107*_t120 - _t107*_t121;
  out[698] = d4f_drs2_dz_dt0;
  const double d4f_drs2_dz_du1 = -_t101*_t73 - _t101*_t74 - _t104*_t122 - _t104*_t123 - _t107*_t122 - _t107*_t123 + 0.0015303536533119999*_t14*_t24*_t3*_t51*_t93*_t94 + 0.00055535613235520006*_t14*_t24*_t3*_t9*_t93*_t94 + 0.0021085409593599998*_t14*_t24*_t3*_t93*_t94*_t97;
  out[699] = d4f_drs2_dz_du1;
  const double d4f_drs2_dz_du0 = -_t101*_t76 - _t101*_t77 - _t104*_t124 - _t104*_t125 - _t107*_t124 - _t107*_t125 + 0.0015303536533119999*_t14*_t26*_t3*_t51*_t93*_t94 + 0.00055535613235520006*_t14*_t26*_t3*_t9*_t93*_t94 + 0.0021085409593599998*_t14*_t26*_t3*_t93*_t94*_t97;
  out[700] = d4f_drs2_dz_du0;
  const double d4f_drs2_dz_dxs1 = 0;
  out[701] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[702] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt2 = _t105*_t113 + _t105*_t114 + _t112*_t2 - _t112*_t3 - _t113*_t126 - _t114*_t126;
  out[703] = d4f_drs2_dz_dxt2;
  const double d4f_drs2_dz2 = -0.0042170819187199995*_t100*_t81 - 0.0030607073066239998*_t103*_t127 - _t104*_t108*_t35 - _t115*_t35 - 0.0011107122647104001*_t127*_t18 + 0.0030607073066239998*_t13*_t14*_t51*_t93*_t94 + 0.0011107122647104001*_t13*_t14*_t9*_t93*_t94 + 0.0030607073066239998*_t14*_t3*_t30*_t51*_t93*_t94 + 0.0011107122647104001*_t14*_t3*_t30*_t9*_t93*_t94 + 0.0042170819187199995*_t14*_t3*_t30*_t93*_t94*_t97 + 0.015973795146666664*_t16*_t93*_t94*_t97 - 0.00055535613235520006*_t38*_t95;
  out[704] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t129*_t132 + _t129*_t133 + _t130*_t131 + _t137*_t3;
  out[705] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt1 = 0.0011629157411517886*_t103*_t139 + 0.004415284768899839*_t138*_t20 + 0.0032045605500353276*_t139*_t14*_t97 + 0.00028134341665114434*_t139*_t18;
  out[706] = d4f_drs3_dt1;
  const double d4f_drs3_dt0 = _hc2[1]*_t141 + _hc2[1]*_t143 + _hc2[1]*_t145 + _hc2[1]*_t147;
  out[707] = d4f_drs3_dt0;
  const double d4f_drs3_du1 = _t141*_t24 + _t143*_t24 + _t145*_t24 + _t147*_t24;
  out[708] = d4f_drs3_du1;
  const double d4f_drs3_du0 = _t141*_t26 + _t143*_t26 + _t145*_t26 + _t147*_t26;
  out[709] = d4f_drs3_du0;
  const double d4f_drs3_dxs1 = 0;
  out[710] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[711] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt2 = -0.00055191059611247987*_t140 - 0.00040057006875441595*_t142 - 0.00014536446764397358*_t144 - 3.5167927081393042e-5*_t146;
  out[712] = d4f_drs3_dxt2;
  const double d4f_drs3_dz = _t128*_t132 + _t128*_t133 + _t128*_t149 - _t132*_t148 - _t133*_t148 - _t134*_t136*_t148 + _t137 + _t141*_t30 + _t143*_t30 + _t145*_t30 + _t147*_t30 - _t148*_t149;
  out[713] = d4f_drs3_dz;
  const double d4f_drs4 = -0.0014911888426164389*_t134*_t151 - 0.0077824968906365834*_t150*_t16/pow(_t8, 0.5e1) - 2.3754762479244954e-5*_t150*_t48 - 0.0001309184698816658*_t150*_t96 - 0.00054114345821596561*_t151*_t97;
  out[714] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void cs_thf_z0(const xc_func_type *p, double u, double t, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = (0.1e1 / 0.8e1)*_t1;

  const double f = _t2*(t - 0.1e1 / 0.8e1*u);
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
  const double df_du = -0.1e1 / 0.64e2*_t1;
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

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.8e1)*_t1;
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = exp(-0.25329999999999997*_t7);
  const double _t9 = 0.26400000000000001*_t8;
  const double _t11 = 0.34899999999999998*_t7 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.049180000000000001*_t12;
  double _hc0[15];
  cs_thf_z0(p, _t3*la, _t3*ta, _hc0);
  const double _t6 = 0.2e1*_hc0[0] - 0.1e1 / 0.8e1*_t4*gaa + _t5*la;
  const double _t10 = _t6*_t9 + 0.1e1;
  const double _t14 = _t10*_t13;
  const double zk = -_t14;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t15 = (0.1e1 / (_t11 * _t11));
  const double _t16 = _t15*_t7;
  const double _t17 = (0.1e1 / (na * POW_1_3(na)));
  const double _t18 = _t17*_t8;
  const double _t19 = 0.022290399999999998*_t18;
  const double _t20 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t21 = (0.5e1 / 0.24e2)*_t4;
  const double _t22 = (0.10e2 / 0.3e1)*_t4;
  const double _t29 = _t13*na;
  const double _t30 = _t12*_t8;
  const double _t31 = 0.0016229400000000002*_t30;
  const double _t34 = 0.025967040000000004*_t30;
  double _hc1[15];
  cs_thf_z0(p, 0, 0, _hc1);
  const double _t23 = _hc1[1]*_t2;
  const double _t24 = _t23*ta;
  const double _t25 = _hc1[5]*_t2;
  const double _t26 = _t22*_t25;
  const double _t27 = (0.1e1 / 0.3e1)*_t20*gaa - _t21*la - _t22*_t24 - _t26*la;
  const double _t28 = _t19*_t6 + _t27*_t9;
  const double _t32 = 0.2e1*_hc1[5]*_t3 + _t5;
  const double _t33 = 0.012983520000000002*_t30*_t32;
  const double dF_dna = -0.005721273333333333*_t10*_t16 - _t14 - _t28*_t29;
  const double dF_dgaa = _t1*_t31;
  const double dF_dla = -_t33*na;
  const double dF_dta = -_t23*_t34/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t35 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t38 = 0.098360000000000003*_t12;
  const double _t41 = 0.0018820527733333329*_t4;
  const double _t42 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t43 = 0.02972053333333333*_t42;
  const double _t44 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = (0.5e1 / 0.9e1)*_t20;
  const double _t46 = (0.80e2 / 0.9e1)*_t20;
  const double _t49 = 0.044580799999999997*_t18;
  const double _t51 = (0.1e1 / (na * na * na));
  const double _t52 = _t51*_t8;
  const double _t53 = _t15*_t52;
  const double _t54 = (0.1e1 / (na * na * na * na));
  const double _t55 = _t54*_t8;
  const double _t56 = 0.087999999999999995*_t20*_t8 - 0.0027862999999999998*_t55;
  const double _t36 = _t10*_t35;
  const double _t37 = _t10*_t15;
  const double _t39 = 0.011442546666666666*_t28;
  const double _t40 = _t6*_t8;
  const double _t47 = _t25*_t46;
  const double _t48 = _t24*_t46 - 0.11e2 / 0.9e1*_t44*gaa + _t45*la + _t47*la;
  const double _t50 = _t27*_t49 + _t40*_t41 - _t40*_t43 + _t48*_t9;
  const double _t57 = _t32*_t8;
  const double _t58 = -_t21 - _t26;
  const double _t59 = _t19*_t32 + _t58*_t9;
  const double _t60 = _t23*_t8;
  const double _t61 = 0.044580799999999997*_t23*_t52 - 0.88000000000000012*_t4*_t60;
  const double d2F_dna2 = -0.0013311495955555552*_t1*_t36 - _t16*_t39 - 0.0038141822222222221*_t17*_t37 - _t28*_t38 - _t29*_t50;
  const double d2F_dna_dgaa = -_t29*_t56 + _t31*_t4 + 0.00018880201999999999*_t53;
  const double d2F_dna_dla = -0.0015104161599999999*_t16*_t57 - _t29*_t59 - _t33;
  const double d2F_dna_dta = -_hc1[1]*_t3*_t34 - 0.0030208323199999998*_t15*_t60/(na * na) - _t29*_t61;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t62 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t63 = 0.003993448786666666*_t1;
  const double _t64 = _t15*_t17;
  const double _t65 = 0.14754*_t12;
  const double _t66 = 0.01716382*_t16;
  const double _t67 = 0.0001589079891617777*_t55;
  const double _t68 = _t20*_t8;
  const double _t69 = 0.0075282110933333306*_t68;
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t71 = 0.069347911111111105*_t70;
  const double _t72 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = (0.55e2 / 0.27e2)*_t44;
  const double _t74 = (0.880e3 / 0.27e2)*_t44;
  const double _t78 = 0.0056461583199999988*_t4;
  const double _t79 = 0.089161599999999994*_t42;
  const double _t80 = 0.066871199999999992*_t18;
  const double _t82 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t83 = 0.011442546666666666*_t16;
  const double _t84 = _t8/(na * na * na * na * na * POW_1_3(na));
  const double _t85 = pow(na, -0.5e1);
  const double _t86 = _t44*_t8;
  const double _t87 = 0.018575333333333333*_t8*_t85 - 0.00023525659666666661*_t84 - 0.32266666666666671*_t86;
  const double _t88 = _t35*_t8;
  const double _t75 = _t25*_t74;
  const double _t76 = -_t24*_t74 + (0.154e3 / 0.27e2)*_t72*gaa - _t73*la - _t75*la;
  const double _t77 = _t27*_t8;
  const double _t81 = _t40*_t71 + _t48*_t80 + _t6*_t67 - _t6*_t69 + _t76*_t9 + _t77*_t78 - _t77*_t79;
  const double _t89 = _t45 + _t47;
  const double _t90 = _t41*_t57 - _t43*_t57 + _t49*_t58 + _t89*_t9;
  const double _t91 = -0.20804373333333331*_t23*_t55 + 2.3466666666666667*_t23*_t68 + 0.0037641055466666657*_t60*_t82;
  const double d3F_dna3 = 0.0050855762962962962*_t10*_t15*_t42 + 0.0013311495955555554*_t10*_t35*_t4 - 0.00046457120884888875*_t10*_t51*_t62 - _t28*_t35*_t63 - _t29*_t81 - _t39*_t64 - _t50*_t65 - _t50*_t66;
  const double d3F_dna2_dgaa = 0.00012586801333333333*_t15*_t54*_t8 - _t29*_t87 + 4.3927936653333326e-5*_t35*_t8*_t82 - _t38*_t56 - _t56*_t83;
  const double d3F_dna2_dla = -0.00035142349322666661*_t1*_t32*_t88 - 0.0010069441066666667*_t15*_t18*_t32 - _t29*_t90 - _t38*_t59 - _t59*_t83;
  const double d3F_dna2_dta = -0.0020138882133333333*_t23*_t53 - 0.00070284698645333322*_t23*_t70*_t88 - _t29*_t91 - _t38*_t61 - _t61*_t83;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = 0;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double _t92 = _t8*_t85;
  const double _t93 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = _t72*la;
  const double _t96 = _t35*_t63;
  const double _t97 = 0.011442546666666666*_t64;
  const double _t95 = _t48*_t8;
  const double _t98 = _t58*_t8;
  const double _t99 = _t23*_t86;
  const double d4F_dna4 = -0.0079868975733333319*_t1*_t35*_t50 + 0.0018582848353955552*_t10*_t54*_t62 - 0.00021618046918434953*_t10*_t82/pow(_t11, 0.5e1) - 0.19672000000000001*_t12*_t81 + 0.020342305185185185*_t15*_t28*_t42 - 0.022885093333333332*_t16*_t81 - 0.0023664881698765424*_t20*_t36 + 0.0053245983822222216*_t28*_t35*_t4 - 0.001858284835395555*_t28*_t51*_t62 - _t29*(0.089161599999999994*_t18*_t76 + 0.00063563195664711081*_t27*_t55 - 0.030112844373333326*_t27*_t68 + 0.011292316639999998*_t4*_t95 - 0.2311597037037037*_t40*_t82 - 0.17832319999999996*_t42*_t95 + 1.3417131218226094e-5*_t6*_t84 + 0.03345871597037036*_t6*_t86 - 0.0012712639132942216*_t6*_t92 + 0.27739164444444442*_t70*_t77 + _t9*((0.12320e5 / 0.81e2)*_t24*_t72 + (0.12320e5 / 0.81e2)*_t25*_t94 - 0.2618e4 / 0.81e2*_t93*gaa + (0.770e3 / 0.81e2)*_t94)) - 0.011866344691358026*_t37*_t70 - 0.022885093333333328*_t50*_t64;
  const double d4F_dna3_dgaa = -0.00016782401777777777*_t15*_t92 - _t29*(1.5057777777777777*_t72*_t8 - 1.9863498645222213e-5*_t8*_t93 - 0.12012048888888888*_t8/pow(na, 0.6e1) + 0.0028230791599999994*_t8/(na * na * na * na * na * na * POW_1_3(na))) - 4.3927936653333333e-5*_t35*_t84 - _t56*_t96 - _t56*_t97 + 1.5330849892013331e-5*_t62*_t72*_t8 - _t65*_t87 - _t66*_t87;
  const double d4F_dna3_dla = 0.0013425921422222222*_t15*_t32*_t42*_t8 - _t29*(_t32*_t67 - _t32*_t69 + _t57*_t71 + _t78*_t98 - _t79*_t98 + _t80*_t89 + _t9*(-_t73 - _t75)) + 0.00035142349322666666*_t32*_t35*_t4*_t8 - 0.00012264679913610664*_t32*_t52*_t62 - _t59*_t96 - _t59*_t97 - _t65*_t90 - _t66*_t90;
  const double d4F_dna3_dta = 0.0026851842844444443*_hc1[1]*_t15*_t2*_t54*_t8 + 0.00070284698645333332*_hc1[1]*_t2*_t35*_t8*_t82 - _t29*(0.00031781597832355541*_t23*_t72*_t8 - 0.033876949919999996*_t23*_t84 + 1.0303118222222221*_t23*_t92 - 8.6044444444444448*_t99) - _t61*_t96 - _t61*_t97 - 0.00024529359827221329*_t62*_t99 - _t65*_t91 - _t66*_t91;
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dla4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dta4 = 0;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = -_t4;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = _t6*la;
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = _t8*lb;
  const double _t10 = (0.1e1 / (_t2 * _t2));
  const double _t11 = (0.1e1 / (POW_1_3(_t2)));
  const double _t12 = 0.34899999999999998*_t11 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / 0.32e2)*_t18;
  const double _t21 = exp(-0.25329999999999997*_t11);
  const double _t22 = 0.26400000000000001*_t21;
  double _hc0[15];
  opz_pow_n_m1(p, _t4, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, _t5, 0.5e1 / 0.3e1, _hc1);
  double _hc2[35];
  cs_thf(p, _t4, _t7, _t6*ta, _hc2);
  double _hc3[35];
  cs_thf(p, _t5, _t9, _t8*tb, _hc3);
  const double _t16 = _hc0[0] + 0.1e1;
  const double _t17 = _hc1[0] + 0.1e1;
  const double _t20 = _hc2[0] + _hc3[0] - 0.1e1 / 0.8e1*_t14*_t15 + _t19*(_t16*_t7 + _t17*_t9);
  const double _t23 = _t20*_t22 + 0.1e1;
  const double _t24 = _t13*_t23;
  const double _t25 = 0.19672000000000001*_t24;
  const double _t26 = -_t10*_t25*na*nb;
  const double zk = _t26;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t28 = 0.19672000000000001*_t3;
  const double _t29 = _t21/(_t2 * POW_1_3(_t2));
  const double _t30 = 0.022290399999999998*_t29;
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = (0.5e1 / 0.3e1)*_t32;
  const double _t36 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t37 = (0.1e1 / 0.3e1)*_t15*_t36;
  const double _t38 = -_t3;
  const double _t39 = _t1*_t10;
  const double _t40 = _t38 + _t39;
  const double _t41 = -_t40;
  const double _t50 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t51 = (0.1e1 / (_t12 * _t12));
  const double _t57 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t58 = (0.5e1 / 0.3e1)*_t57;
  const double _t61 = _t3 + _t39;
  const double _t62 = -_t61;
  const double _t69 = _t21*_t36;
  const double _t70 = _t13*_t69;
  const double _t71 = 0.0064917600000000009*_t70*na*nb;
  const double _t74 = _t13*_t3;
  const double _t75 = 0.051934080000000007*_t74;
  const double _t77 = na*nb;
  const double _t81 = _t21*_t75;
  const double _t82 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t85 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  double _hc4[35];
  cs_thf(p, _t4, 0, 0, _hc4);
  double _hc5[35];
  cs_thf(p, _t5, 0, 0, _hc5);
  const double _t27 = _t25*_t3;
  const double _t31 = _t20*_t30;
  const double _t34 = _hc4[1]*_t33;
  const double _t35 = _hc4[5]*_t33;
  const double _t42 = _t16*_t33;
  const double _t43 = _hc0[5]*_t7;
  const double _t44 = _hc1[5]*_t9;
  const double _t45 = _hc2[15]*_t41 + _hc3[15]*_t40 + _t19*(_t40*_t44 + _t41*_t43 - _t42*la) - _t34*ta - _t35*la + _t37;
  const double _t46 = _t22*_t45 + _t31;
  const double _t47 = _t13*_t46;
  const double _t48 = _t47*na;
  const double _t49 = _t28*_t48;
  const double _t52 = _t23*_t51;
  const double _t53 = _t50*_t52;
  const double _t54 = 0.022885093333333332*_t53;
  const double _t55 = _t54*na;
  const double _t56 = _t26 + _t55*nb;
  const double _t59 = _hc5[1]*_t58;
  const double _t60 = _hc5[5]*_t58;
  const double _t63 = _t17*_t58;
  const double _t64 = _hc2[15]*_t62 + _hc3[15]*_t61 + _t19*(_t43*_t62 + _t44*_t61 - _t63*lb) + _t37 - _t59*tb - _t60*lb;
  const double _t65 = _t22*_t64 + _t31;
  const double _t66 = _t13*_t65;
  const double _t67 = _t66*nb;
  const double _t68 = _t28*_t67;
  const double _t72 = _hc4[5]*_t6 + _t16*_t19*_t6;
  const double _t73 = _t21*_t72;
  const double _t76 = _t73*_t75;
  const double _t78 = _hc5[5]*_t8 + _t17*_t19*_t8;
  const double _t79 = _t21*_t78;
  const double _t80 = _t75*_t79;
  const double _t83 = _hc4[1]*_t82;
  const double _t84 = _t81*_t83;
  const double _t86 = _hc5[1]*_t85;
  const double _t87 = _t81*_t86;
  const double dF_dna = -_t27*nb - _t49*nb - _t56;
  const double dF_dnb = -_t27*na - _t56 - _t68*na;
  const double dF_dgaa = _t71;
  const double dF_dgab = 0.012983520000000002*_t70*na*nb;
  const double dF_dgbb = _t71;
  const double dF_dla = -_t76*_t77;
  const double dF_dlb = -_t77*_t80;
  const double dF_dta = -_t84*nb;
  const double dF_dtb = -_t87*na;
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
  const double _t88 = 0.39344000000000001*_t3;
  const double _t91 = 0.19672000000000001*_t74;
  const double _t92 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t93 = (0.40e2 / 0.9e1)*_t92;
  const double _t96 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t97 = -0.11e2 / 0.9e1*_t15*_t96;
  const double _t98 = 0.2e1*_t10;
  const double _t99 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t100 = 0.2e1*_t99;
  const double _t101 = _t1*_t100;
  const double _t102 = _t101 - _t98;
  const double _t103 = -_t102;
  const double _t104 = (_t40 * _t40);
  const double _t113 = (_t41 * _t41);
  const double _t117 = 0.044580799999999997*_t29;
  const double _t119 = 0.0018820527733333329*_t14;
  const double _t120 = 0.02972053333333333*_t50;
  const double _t125 = _t50*_t51;
  const double _t132 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t137 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t139 = _t91*nb;
  const double _t151 = _t41*_t62;
  const double _t155 = 0.022885093333333332*_t77;
  const double _t158 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t159 = (0.40e2 / 0.9e1)*_t158;
  const double _t162 = _t101 + _t98;
  const double _t163 = -_t162;
  const double _t164 = (_t62 * _t62);
  const double _t169 = (_t61 * _t61);
  const double _t176 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t177 = _t176*_t21;
  const double _t178 = -0.0027862999999999998*_t177 + 0.087999999999999995*_t21*_t36;
  const double _t179 = _t139*_t178;
  const double _t180 = _t21*_t96;
  const double _t181 = _t13*_t180;
  const double _t182 = 0.0064917600000000009*_t181;
  const double _t183 = _t182*na;
  const double _t184 = pow(_t2, -0.5e1);
  const double _t185 = _t179*na + _t183*nb - 0.00075520807999999995*_t184*_t21*_t51*na*nb;
  const double _t186 = 0.0064917600000000009*_t13*_t21*_t36*nb - _t185;
  const double _t187 = -0.0055725999999999996*_t177 + 0.17599999999999999*_t21*_t36;
  const double _t188 = _t139*_t187;
  const double _t189 = 0.012983520000000002*_t181;
  const double _t190 = _t189*nb;
  const double _t191 = -0.0015104161599999999*_t184*_t21*_t51*na*nb + _t188*na + _t190*na;
  const double _t192 = 0.0064917600000000009*_t13*_t21*_t36*na - _t185;
  const double _t194 = _t41*_t6;
  const double _t198 = 0.0060416646399999996*_t125;
  const double _t214 = _t61*_t8;
  const double _t89 = _t47*_t88;
  const double _t90 = 0.045770186666666664*_t53;
  const double _t94 = _hc4[1]*_t93;
  const double _t95 = _hc4[5]*_t93;
  const double _t105 = _hc4[16]*_t33;
  const double _t106 = _t105*ta;
  const double _t107 = _hc4[19]*_t33;
  const double _t108 = _t107*la;
  const double _t109 = _hc2[25]*_t41 - _t106 - _t108;
  const double _t110 = _t16*_t93;
  const double _t111 = _hc0[5]*_t32;
  const double _t112 = (0.10e2 / 0.3e1)*_t111*_t41;
  const double _t114 = _hc0[9]*_t7;
  const double _t115 = _hc1[9]*_t9;
  const double _t116 = _hc2[15]*_t102 + _hc3[15]*_t103 + _hc3[25]*_t104 - _t106*_t41 - _t108*_t41 + _t109*_t41 + _t19*(_t102*_t43 + _t103*_t44 + _t104*_t115 + _t110*la - _t112*la + _t113*_t114) + _t94*ta + _t95*la + _t97;
  const double _t118 = _t20*_t21;
  const double _t121 = _t118*_t119 - _t118*_t120;
  const double _t122 = _t116*_t22 + _t117*_t45 + _t121;
  const double _t123 = _t122*na;
  const double _t124 = _t123*_t91;
  const double _t126 = _t125*_t46;
  const double _t127 = 0.045770186666666664*_t126;
  const double _t128 = _t127*na;
  const double _t129 = _t24*_t99;
  const double _t130 = 0.39344000000000001*_t129;
  const double _t131 = _t130*na;
  const double _t133 = _t132*_t23;
  const double _t134 = _t133*_t36;
  const double _t135 = 0.0053245983822222207*_t134;
  const double _t136 = _t135*na;
  const double _t138 = _t131*nb + _t136*nb - 0.076283644444444437*_t137*_t23*_t51*na*nb;
  const double _t140 = _hc2[25]*_t41;
  const double _t141 = _hc5[16]*_t58;
  const double _t142 = _t141*tb;
  const double _t143 = _hc5[19]*_t58;
  const double _t144 = _t143*lb;
  const double _t145 = _hc3[25]*_t61 - _t142 - _t144;
  const double _t146 = _hc1[5]*_t58;
  const double _t147 = _t146*_t40;
  const double _t148 = _hc0[5]*_t62;
  const double _t149 = _t148*_t33;
  const double _t150 = _t115*_t40;
  const double _t152 = _hc2[15]*_t101 - _hc3[15]*_t101 - _t106*_t62 - _t108*_t62 + _t140*_t62 + _t145*_t40 + _t19*(_t101*_t43 - _t101*_t44 + _t114*_t151 - _t147*lb - _t149*la + _t150*_t61) + _t97;
  const double _t153 = _t121 + _t152*_t22 + _t30*_t45 + _t30*_t64;
  const double _t154 = _t153*na;
  const double _t156 = _t125*_t65;
  const double _t157 = _t66*_t88;
  const double _t160 = _hc5[1]*_t159;
  const double _t161 = _hc5[5]*_t159;
  const double _t165 = _t159*_t17;
  const double _t166 = _hc1[5]*_t57;
  const double _t167 = (0.10e2 / 0.3e1)*_t166;
  const double _t168 = _t167*_t61;
  const double _t170 = _hc1[9]*_t169;
  const double _t171 = _hc2[15]*_t162 + _hc2[25]*_t164 + _hc3[15]*_t163 - _t142*_t61 - _t144*_t61 + _t145*_t61 + _t160*tb + _t161*lb + _t19*(_t114*_t164 + _t162*_t43 + _t163*_t44 + _t165*lb - _t168*lb + _t170*_t9) + _t97;
  const double _t172 = _t117*_t64 + _t121 + _t171*_t22;
  const double _t173 = _t139*_t172;
  const double _t174 = 0.045770186666666664*_t156;
  const double _t175 = _t174*nb;
  const double _t193 = _t30*_t72;
  const double _t195 = _hc4[19]*_t194 + _t19*(_hc0[5]*_t194 - _t42) - _t35;
  const double _t196 = _t193 + _t195*_t22;
  const double _t197 = _t196*na;
  const double _t199 = _t73*_t77;
  const double _t200 = -0.051934080000000007*_t10*_t13*_t21*_t72*na*nb + _t198*_t199;
  const double _t201 = _t30*_t78;
  const double _t202 = _hc5[19]*_t8;
  const double _t203 = _hc1[5]*_t8;
  const double _t204 = _t19*_t203*_t40 + _t202*_t40;
  const double _t205 = _t201 + _t204*_t22;
  const double _t206 = _t205*na;
  const double _t207 = _t198*_t79;
  const double _t208 = -0.051934080000000007*_t10*_t13*_t21*_t78*na*nb + _t207*_t77;
  const double _t209 = _hc4[19]*_t6;
  const double _t210 = _hc0[5]*_t6;
  const double _t211 = _t19*_t210*_t62 + _t209*_t62;
  const double _t212 = _t193 + _t211*_t22;
  const double _t213 = _t139*_t212;
  const double _t215 = _t19*(_hc1[5]*_t214 - _t63) + _t202*_t61 - _t60;
  const double _t216 = _t201 + _t215*_t22;
  const double _t217 = _t139*_t216;
  const double _t218 = _hc4[1]*_t6;
  const double _t219 = _t218*_t30;
  const double _t220 = _hc4[16]*_t41*_t6 - _t34;
  const double _t221 = _t219 + _t22*_t220;
  const double _t222 = _t221*na;
  const double _t223 = _t21*_t218;
  const double _t224 = _t223*_t75;
  const double _t225 = _t21*_t83;
  const double _t226 = _t198*_t225;
  const double _t227 = -0.051934080000000007*_hc4[1]*_t10*_t13*_t21*_t82*nb + _t226*nb;
  const double _t228 = _hc5[1]*_t8;
  const double _t229 = _t228*_t30;
  const double _t230 = _hc5[16]*_t8;
  const double _t231 = _t230*_t40;
  const double _t232 = _t22*_t231 + _t229;
  const double _t233 = _t232*na;
  const double _t234 = _t21*_t86;
  const double _t235 = _t198*_t234;
  const double _t236 = -0.051934080000000007*_hc5[1]*_t10*_t13*_t21*_t85*na + _t235*na;
  const double _t237 = _hc4[16]*_t6;
  const double _t238 = _t237*_t62;
  const double _t239 = _t219 + _t22*_t238;
  const double _t240 = _t139*_t239;
  const double _t241 = _hc5[16]*_t61*_t8 - _t59;
  const double _t242 = _t22*_t241 + _t229;
  const double _t243 = _t139*_t242;
  const double _t244 = _t21*_t228;
  const double _t245 = _t244*_t75;
  const double d2F_dna2 = 0.39344000000000001*_t10*_t13*_t23*nb + 0.39344000000000001*_t10*_t13*_t46*na*nb - _t124*nb - _t128*nb - _t138 - _t89*nb - _t90*nb;
  const double d2F_dna_dnb = 0.19672000000000001*_t10*_t13*_t23*na + 0.19672000000000001*_t10*_t13*_t23*nb + 0.19672000000000001*_t10*_t13*_t46*na*nb + 0.19672000000000001*_t10*_t13*_t65*na*nb - _t126*_t155 - _t138 - _t139*_t154 - _t155*_t156 - _t27 - _t49 - _t54*nb - _t55 - _t68;
  const double d2F_dnb2 = 0.39344000000000001*_t10*_t13*_t23*na + 0.39344000000000001*_t10*_t13*_t65*na*nb - _t138 - _t157*na - _t173*na - _t175*na - _t90*na;
  const double d2F_dna_dgaa = _t186;
  const double d2F_dna_dgab = 0.012983520000000002*_t13*_t21*_t36*nb - _t191;
  const double d2F_dna_dgbb = _t186;
  const double d2F_dnb_dgaa = _t192;
  const double d2F_dnb_dgab = 0.012983520000000002*_t13*_t21*_t36*na - _t191;
  const double d2F_dnb_dgbb = _t192;
  const double d2F_dna_dla = -_t139*_t197 - _t200 - _t76*nb;
  const double d2F_dna_dlb = -_t139*_t206 - _t208 - _t80*nb;
  const double d2F_dnb_dla = -_t200 - _t213*na - _t76*na;
  const double d2F_dnb_dlb = -_t208 - _t217*na - _t80*na;
  const double d2F_dna_dta = -_t139*_t222 - _t224*nb - _t227;
  const double d2F_dna_dtb = -_t139*_t233 - _t236 - _t87;
  const double d2F_dnb_dta = -_t227 - _t240*na - _t84;
  const double d2F_dnb_dtb = -_t236 - _t243*na - _t245*na;
  const double d2F_dla2 = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dtb2 = 0;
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
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t247 = 0.59016000000000002*_t74;
  const double _t251 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t252 = (0.440e3 / 0.27e2)*_t251;
  const double _t255 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t256 = (0.154e3 / 0.27e2)*_t15*_t255;
  const double _t257 = 0.6e1*_t99;
  const double _t258 = _t1*_t176;
  const double _t259 = 0.6e1*_t258;
  const double _t260 = -_t257 + _t259;
  const double _t261 = -_t260;
  const double _t262 = (_t40 * _t40 * _t40);
  const double _t264 = (0.80e2 / 0.9e1)*_t92;
  const double _t265 = _t264*_t41;
  const double _t267 = 0.4e1*_t10;
  const double _t268 = 0.4e1*_t99;
  const double _t269 = _t1*_t268;
  const double _t270 = -_t267 + _t269;
  const double _t271 = -_t270;
  const double _t279 = 0.2e1*_t102;
  const double _t292 = (0.40e2 / 0.3e1)*_t92;
  const double _t293 = _t292*la;
  const double _t295 = (_t41 * _t41 * _t41);
  const double _t300 = 0.5e1*_t32;
  const double _t305 = 0.066871199999999992*_t29;
  const double _t309 = 0.069347911111111105*_t137;
  const double _t310 = 0.0001589079891617777*_t177;
  const double _t311 = 0.0075282110933333306*_t69;
  const double _t314 = _t139*na;
  const double _t316 = _t132*_t36;
  const double _t319 = 1.18032*_t99;
  const double _t323 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t327 = _t184*nb;
  const double _t328 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t331 = 0.001858284835395555*na;
  const double _t333 = _t13*_t88;
  const double _t337 = _t259 - 0.2e1*_t99;
  const double _t338 = -_t337;
  const double _t351 = (0.20e2 / 0.3e1)*la;
  const double _t354 = _t93*la;
  const double _t356 = _t58*lb;
  const double _t360 = -_t1*_t10;
  const double _t361 = _t360 + _t38;
  const double _t362 = _t113*_t361;
  const double _t364 = (0.10e2 / 0.3e1)*_t32;
  const double _t371 = 0.39344000000000001*_t99;
  const double _t374 = 0.78688000000000002*_t99;
  const double _t379 = 0.022885093333333332*nb;
  const double _t384 = _t3 + _t360;
  const double _t385 = _t164*_t384;
  const double _t389 = _t1*_t99;
  const double _t392 = _t159*lb;
  const double _t394 = _t33*la;
  const double _t397 = _t57*lb;
  const double _t399 = (0.10e2 / 0.3e1)*_t61;
  const double _t401 = _t162*_t41;
  const double _t409 = 0.022885093333333332*na;
  const double _t412 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t413 = (0.440e3 / 0.27e2)*_t412;
  const double _t416 = _t257 + _t259;
  const double _t417 = -_t416;
  const double _t418 = (_t62 * _t62 * _t62);
  const double _t420 = (0.80e2 / 0.9e1)*_t158*_t61;
  const double _t422 = _t267 + _t269;
  const double _t431 = (0.40e2 / 0.3e1)*_t158;
  const double _t432 = _t431*lb;
  const double _t434 = (_t61 * _t61 * _t61);
  const double _t436 = 0.5e1*_t57;
  const double _t438 = 0.5e1*_t163;
  const double _t440 = -_t422;
  const double _t444 = 0.015973795146666664*_t316;
  const double _t448 = _t178*_t333;
  const double _t449 = -0.0015104161599999999*_t184*_t21*_t51*nb + _t190;
  const double _t450 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t451 = _t21*_t450;
  const double _t452 = -0.32266666666666671*_t180 + 0.018575333333333333*_t184*_t21 - 0.00023525659666666661*_t451;
  const double _t453 = _t139*_t452;
  const double _t454 = pow(_t2, -0.6e1);
  const double _t455 = _t21*_t454;
  const double _t456 = _t455*_t51;
  const double _t457 = _t456*nb;
  const double _t458 = 0.0025173602666666663*_t457;
  const double _t459 = _t178*nb;
  const double _t460 = 0.045770186666666664*_t125;
  const double _t461 = _t459*_t460;
  const double _t462 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t463 = -0.39344000000000001*_t10*_t13*_t178*na*nb - 0.012983520000000002*_t13*_t21*_t255*na*nb - 0.0001757117466133333*_t132*_t21*_t462*na*nb + _t453*na + _t458*na + _t461*na;
  const double _t464 = -_t448*nb - _t449 - _t463;
  const double _t465 = _t187*_t333;
  const double _t466 = 0.025967040000000004*_t181;
  const double _t467 = -0.64533333333333343*_t180 + 0.037150666666666665*_t184*_t21 - 0.00047051319333333322*_t451;
  const double _t468 = _t139*_t467;
  const double _t469 = 0.0050347205333333327*_t457;
  const double _t470 = _t187*nb;
  const double _t471 = _t460*_t470;
  const double _t472 = -0.39344000000000001*_t10*_t13*_t187*na*nb - 0.025967040000000004*_t13*_t21*_t255*na*nb - 0.00035142349322666661*_t132*_t21*_t462*na*nb + _t468*na + _t469*na + _t471*na;
  const double _t473 = _t91*na;
  const double _t474 = 0.0064917600000000009*_t13*_t21*_t36 - _t178*_t473 - _t179 - _t182*nb - _t183 + 0.00075520807999999995*_t184*_t21*_t51*na + 0.00075520807999999995*_t184*_t21*_t51*nb - _t463;
  const double _t475 = -0.0015104161599999999*_t184*_t21*_t51*na + _t189*na;
  const double _t476 = -_t448*na - _t463 - _t475;
  const double _t478 = 0.012083329279999999*_t125;
  const double _t487 = _t13*_t77;
  const double _t488 = 0.10386816000000001*_t487*_t99;
  const double _t489 = _t132*_t69;
  const double _t491 = 0.0014056939729066664*_t77;
  const double _t495 = _t104*_t8;
  const double _t509 = _t125*_t409;
  const double _t515 = _t164*_t6;
  const double _t533 = _t13*_t99;
  const double _t534 = 0.10386816000000001*_t533;
  const double _t536 = 0.0014056939729066664*nb;
  const double _t546 = 0.0014056939729066664*na;
  const double _t246 = 0.015973795146666664*_t134;
  const double _t248 = _t122*_t247;
  const double _t249 = 1.18032*_t129;
  const double _t250 = 0.13731056*_t126;
  const double _t253 = _hc4[1]*_t252;
  const double _t254 = _hc4[5]*_t252;
  const double _t263 = _hc4[16]*ta;
  const double _t266 = _hc4[19]*la;
  const double _t272 = _hc3[25]*_t40;
  const double _t273 = _hc4[19]*_t102;
  const double _t274 = _hc4[28]*_t113 + _t273;
  const double _t275 = _t274*_t33;
  const double _t276 = _hc4[16]*_t102;
  const double _t277 = _hc4[26]*_t113 + _t276;
  const double _t278 = _t277*_t33;
  const double _t280 = _hc4[16]*_t93;
  const double _t281 = _t280*ta;
  const double _t282 = _hc4[19]*_t93;
  const double _t283 = _t282*la;
  const double _t284 = _hc2[25]*_t102;
  const double _t285 = _hc4[26]*_t33;
  const double _t286 = _t285*ta;
  const double _t287 = _hc4[28]*_t33;
  const double _t288 = _t287*la;
  const double _t289 = _hc2[31]*_t41 - _t286 - _t288;
  const double _t290 = _t281 + _t283 + _t284 - _t286*_t41 - _t288*_t41 + _t289*_t41;
  const double _t291 = _t16*_t252;
  const double _t294 = _hc0[5]*_t41;
  const double _t296 = _hc0[12]*_t7;
  const double _t297 = 0.5e1*_t111;
  const double _t298 = _t102*_t297;
  const double _t299 = _hc0[9]*_t113;
  const double _t301 = _t299*_t300;
  const double _t302 = _hc1[12]*_t9;
  const double _t303 = _t114*_t41;
  const double _t304 = _hc2[15]*_t261 + _hc3[15]*_t260 + _hc3[31]*_t262 + _t103*_t272 + _t109*_t279 + _t19*(_t102*_t303 + _t103*_t150 + _t150*_t271 + _t260*_t44 + _t261*_t43 + _t262*_t302 + _t270*_t303 - _t291*la + _t293*_t294 + _t295*_t296 - _t298*la - _t301*la) - _t253*ta - _t254*la + _t256 + _t263*_t265 + _t265*_t266 + _t271*_t272 - _t275*la - _t278*ta + _t290*_t41;
  const double _t306 = _t21*_t45;
  const double _t307 = _t14*_t306;
  const double _t308 = _t306*_t50;
  const double _t312 = _t118*_t309 + _t20*_t310 - _t20*_t311;
  const double _t313 = _t116*_t305 + _t22*_t304 + 0.0056461583199999988*_t307 - 0.089161599999999994*_t308 + _t312;
  const double _t315 = _t46*nb;
  const double _t317 = _t315*_t316;
  const double _t318 = _t317*na;
  const double _t320 = _t319*_t48;
  const double _t321 = _t123*_t125;
  const double _t322 = 0.068655279999999999*_t321;
  const double _t324 = _t323*_t52;
  const double _t325 = _t324*nb;
  const double _t326 = 0.30004900148148145*_t325;
  const double _t329 = _t23*_t328;
  const double _t330 = _t327*_t329;
  const double _t332 = -1.18032*_t13*_t176*_t23*na*nb - 0.037272188675555547*_t132*_t23*_t96*na*nb + _t326*na + _t330*_t331;
  const double _t334 = _t153*_t333;
  const double _t335 = 0.78688000000000002*_t129;
  const double _t336 = 0.010649196764444441*_t134;
  const double _t339 = _hc5[26]*_t58;
  const double _t340 = _t339*tb;
  const double _t341 = _hc5[28]*_t58;
  const double _t342 = _t341*lb;
  const double _t343 = _hc3[31]*_t61 - _t340 - _t342;
  const double _t344 = _hc4[19]*_t101 + _hc4[28]*_t151;
  const double _t345 = _t33*_t344;
  const double _t346 = _hc4[16]*_t101 + _hc4[26]*_t151;
  const double _t347 = _t33*_t346;
  const double _t348 = _t286*_t62;
  const double _t349 = _t288*_t62;
  const double _t350 = _hc2[25]*_t101 + _hc2[31]*_t41*_t62 - _t348 - _t349;
  const double _t352 = _t111*_t351;
  const double _t353 = _t352*_t99;
  const double _t355 = _t103*_t146;
  const double _t357 = _hc1[9]*_t104;
  const double _t358 = _t115*_t61;
  const double _t359 = _t104*_t302;
  const double _t363 = _hc0[9]*_t151;
  const double _t365 = _t363*_t364;
  const double _t366 = _t114*_t62;
  const double _t367 = _hc2[15]*_t338 + _hc3[15]*_t337 + _t101*_t109 + _t103*_t145 + _t104*_t343 + _t19*(-_t1*_t353 + _t102*_t366 + _t103*_t358 + _t148*_t354 - _t150*_t269 + _t269*_t303 + _t296*_t362 + _t337*_t44 + _t338*_t43 - _t355*lb - _t356*_t357 + _t359*_t61 - _t365*la) + _t256 - _t269*_t272 + _t281*_t62 + _t283*_t62 + _t284*_t62 - _t345*la - _t347*ta + _t350*_t41;
  const double _t368 = _t21*_t64;
  const double _t369 = _t117*_t152 + _t312;
  const double _t370 = _t116*_t30 + _t119*_t368 - _t120*_t368 + _t22*_t367 + 0.0037641055466666657*_t307 - 0.05944106666666666*_t308 + _t369;
  const double _t372 = _t67*na;
  const double _t373 = _t48*nb;
  const double _t375 = _t65*nb;
  const double _t376 = _t375*na;
  const double _t377 = _t316*_t376;
  const double _t378 = 0.010649196764444441*_t317;
  const double _t380 = _t153*nb;
  const double _t381 = _t125*_t380;
  const double _t382 = -0.39344000000000001*_t10*_t13*_t153*na*nb - 0.39344000000000001*_t10*_t13*_t23 - 0.39344000000000001*_t10*_t13*_t46*na - 0.39344000000000001*_t10*_t13*_t65*nb + _t128 + _t175 + _t332 + 0.045770186666666664*_t381*na + _t90;
  const double _t383 = _hc2[25]*_t62;
  const double _t386 = _hc5[16]*_t159;
  const double _t387 = _hc5[19]*_t159;
  const double _t388 = _hc3[25]*_t163 - _t340*_t61 - _t342*_t61 + _t343*_t61 + _t386*tb + _t387*lb;
  const double _t390 = _t166*lb;
  const double _t391 = (0.20e2 / 0.3e1)*_t390;
  const double _t393 = _hc1[5]*_t40;
  const double _t395 = _hc0[5]*_t162;
  const double _t396 = _hc0[9]*_t164;
  const double _t398 = _hc1[9]*_t40;
  const double _t400 = _t398*_t399;
  const double _t402 = _t169*_t302;
  const double _t403 = -_hc2[15]*_t100 - _hc2[15]*_t259 + _hc2[31]*_t385 + _hc3[15]*_t100 + _hc3[15]*_t259 - _t106*_t162 - _t108*_t162 + _t140*_t162 - _t145*_t269 - _t164*_t286 - _t164*_t288 + _t19*(-_t100*_t43 + _t100*_t44 + _t114*_t401 + _t150*_t163 - _t259*_t43 + _t259*_t44 - _t269*_t358 + _t269*_t366 + _t296*_t385 + _t389*_t391 + _t392*_t393 - _t394*_t395 - _t394*_t396 - _t397*_t400 + _t40*_t402) + _t256 + _t269*_t383 + _t388*_t40;
  const double _t404 = _t14*_t368;
  const double _t405 = _t368*_t50;
  const double _t406 = _t119*_t306 - _t120*_t306 + _t171*_t30 + _t22*_t403 + _t369 + 0.0037641055466666657*_t404 - 0.05944106666666666*_t405;
  const double _t407 = _t172*nb;
  const double _t408 = _t125*_t407;
  const double _t410 = _t172*_t247;
  const double _t411 = 0.13731056*_t156;
  const double _t414 = _hc5[1]*_t413;
  const double _t415 = _hc5[5]*_t413;
  const double _t419 = _hc5[16]*tb;
  const double _t421 = _hc5[19]*lb;
  const double _t423 = _hc5[19]*_t163;
  const double _t424 = _hc5[28]*_t169 + _t423;
  const double _t425 = _t424*_t58;
  const double _t426 = _hc5[16]*_t163;
  const double _t427 = _hc5[26]*_t169 + _t426;
  const double _t428 = _t427*_t58;
  const double _t429 = 0.2e1*_t145;
  const double _t430 = _t17*_t413;
  const double _t433 = _hc1[5]*_t61;
  const double _t435 = _hc1[12]*_t434;
  const double _t437 = _t170*_t436;
  const double _t439 = _t166*_t438;
  const double _t441 = _hc2[15]*_t417 + _hc2[31]*_t418 + _hc3[15]*_t416 + _t162*_t383 + _t163*_t429 + _t19*(_t162*_t366 + _t163*_t358 + _t296*_t418 + _t358*_t440 + _t366*_t422 + _t416*_t44 + _t417*_t43 - _t430*lb + _t432*_t433 + _t435*_t9 - _t437*lb - _t439*lb) + _t256 + _t383*_t422 + _t388*_t61 - _t414*tb - _t415*lb + _t419*_t420 + _t420*_t421 - _t425*lb - _t428*tb;
  const double _t442 = _t171*_t305 + _t22*_t441 + _t312 + 0.0056461583199999988*_t404 - 0.089161599999999994*_t405;
  const double _t443 = _t139*_t442;
  const double _t445 = _t375*_t444;
  const double _t446 = _t319*_t67;
  const double _t447 = 0.068655279999999999*_t408;
  const double _t477 = _t196*_t333;
  const double _t479 = _t478*_t73;
  const double _t480 = _hc4[28]*_t41*_t6 - _t107;
  const double _t481 = _hc0[9]*_t6;
  const double _t482 = -_t107*_t41 + _t19*(_t102*_t210 + _t110 - _t112 + _t113*_t481) + _t273*_t6 + _t41*_t480 + _t95;
  const double _t483 = _t119*_t73 - _t120*_t73;
  const double _t484 = _t117*_t195 + _t22*_t482 + _t483;
  const double _t485 = _t196*nb;
  const double _t486 = _t460*_t485;
  const double _t490 = _t489*_t72;
  const double _t492 = -0.020138882133333331*_t137*_t21*_t51*_t72*na*nb + _t488*_t73 + _t490*_t491;
  const double _t493 = _t205*_t333;
  const double _t494 = _t478*_t79;
  const double _t496 = _hc5[28]*_t495 + _t103*_t202 + _t19*(_hc1[9]*_t495 + _t103*_t203);
  const double _t497 = _t119*_t79 - _t120*_t79;
  const double _t498 = _t117*_t204 + _t22*_t496 + _t497;
  const double _t499 = _t205*nb;
  const double _t500 = _t460*_t499;
  const double _t501 = _t489*_t78;
  const double _t502 = -0.020138882133333331*_t137*_t21*_t51*_t78*na*nb + _t488*_t79 + _t491*_t501;
  const double _t503 = _t73*na;
  const double _t504 = _t73*nb;
  const double _t505 = _hc0[9]*_t194;
  const double _t506 = _hc4[28]*_t194*_t62 + _t101*_t209 - _t107*_t62 + _t19*(_t101*_t210 - _t149 + _t505*_t62);
  const double _t507 = _t195*_t30 + _t211*_t30 + _t22*_t506 + _t483;
  const double _t508 = _t212*nb;
  const double _t510 = _hc5[28]*_t61*_t8 - _t143;
  const double _t511 = -_t101*_t202 + _t19*(_hc1[9]*_t40*_t61*_t8 - _t101*_t203 - _t147) + _t40*_t510;
  const double _t512 = _t204*_t30 + _t215*_t30 + _t22*_t511 + _t497;
  const double _t513 = _t216*nb;
  const double _t514 = _t212*_t333;
  const double _t516 = _hc4[28]*_t515 + _t162*_t209 + _t19*(_t162*_t210 + _t164*_t481);
  const double _t517 = _t117*_t211 + _t22*_t516 + _t483;
  const double _t518 = _t139*_t517;
  const double _t519 = _t460*_t508;
  const double _t520 = _t216*_t333;
  const double _t521 = -_t143*_t61 + _t161 + _t19*(_t163*_t203 + _t165 - _t168 + _t170*_t8) + _t423*_t8 + _t510*_t61;
  const double _t522 = _t117*_t215 + _t22*_t521 + _t497;
  const double _t523 = _t139*_t522;
  const double _t524 = _t460*_t513;
  const double _t525 = _t221*_t333;
  const double _t526 = _hc4[26]*_t41*_t6 - _t105;
  const double _t527 = -_t105*_t41 + _t276*_t6 + _t41*_t526 + _t94;
  const double _t528 = _t119*_t223 - _t120*_t223;
  const double _t529 = _t117*_t220 + _t22*_t527 + _t528;
  const double _t530 = _t221*nb;
  const double _t531 = _t460*_t530;
  const double _t532 = _t223*_t478;
  const double _t535 = _t225*_t534;
  const double _t537 = _t489*_t83;
  const double _t538 = -0.020138882133333331*_hc4[1]*_t137*_t21*_t51*_t82*nb + _t535*nb + _t536*_t537;
  const double _t539 = _t232*_t333;
  const double _t540 = _hc5[26]*_t495 + _t103*_t230;
  const double _t541 = _t119*_t244 - _t120*_t244;
  const double _t542 = _t117*_t231 + _t22*_t540 + _t541;
  const double _t543 = _t232*nb;
  const double _t544 = _t460*_t543;
  const double _t545 = _t234*_t534;
  const double _t547 = _t489*_t86;
  const double _t548 = -0.020138882133333331*_hc5[1]*_t137*_t21*_t51*_t85*na + _t545*na + _t546*_t547;
  const double _t549 = _hc4[26]*_t194*_t62 + _t101*_t237 - _t105*_t62;
  const double _t550 = _t22*_t549 + _t220*_t30 + _t238*_t30 + _t528;
  const double _t551 = _t239*nb;
  const double _t552 = _t223*nb;
  const double _t553 = _hc5[26]*_t61*_t8 - _t141;
  const double _t554 = -_t101*_t230 + _t40*_t553;
  const double _t555 = _t22*_t554 + _t231*_t30 + _t241*_t30 + _t541;
  const double _t556 = _t242*nb;
  const double _t557 = _t244*na;
  const double _t558 = _t239*_t333;
  const double _t559 = _hc4[26]*_t515 + _t162*_t237;
  const double _t560 = _t117*_t238 + _t22*_t559 + _t528;
  const double _t561 = _t139*_t560;
  const double _t562 = _t460*_t551;
  const double _t563 = _t242*_t333;
  const double _t564 = -_t141*_t61 + _t160 + _t426*_t8 + _t553*_t61;
  const double _t565 = _t117*_t241 + _t22*_t564 + _t541;
  const double _t566 = _t139*_t565;
  const double _t567 = _t460*_t556;
  const double _t568 = _t244*_t478;
  const double d3F_dna3 = 0.59016000000000002*_t10*_t122*_t13*na*nb + 1.18032*_t10*_t13*_t46*nb + 0.22885093333333331*_t137*_t23*_t51*nb + 0.22885093333333331*_t137*_t46*_t51*na*nb - _t246*nb - _t248*nb - _t249*nb - _t250*nb - _t313*_t314 - 0.015973795146666664*_t318 - _t320*nb - _t322*nb - _t332;
  const double d3F_dna2_dnb = 0.19672000000000001*_t10*_t122*_t13*na*nb + 0.39344000000000001*_t10*_t13*_t46*nb - _t124 - _t127*nb - _t131 - _t136 + 0.076283644444444437*_t137*_t23*_t51*na + 0.15256728888888887*_t137*_t23*_t51*nb + 0.15256728888888887*_t137*_t46*_t51*na*nb + 0.076283644444444437*_t137*_t51*_t65*na*nb - _t314*_t370 - _t321*_t379 - _t334*nb - _t335*nb - _t336*nb - _t371*_t372 - _t373*_t374 - 0.0053245983822222207*_t377 - _t378*na - _t382 - _t89;
  const double d3F_dna_dnb2 = 0.19672000000000001*_t10*_t13*_t172*na*nb + 0.39344000000000001*_t10*_t13*_t65*na - _t130*nb - _t135*nb + 0.15256728888888887*_t137*_t23*_t51*na + 0.076283644444444437*_t137*_t23*_t51*nb + 0.076283644444444437*_t137*_t46*_t51*na*nb + 0.15256728888888887*_t137*_t51*_t65*na*nb - _t157 - _t173 - _t174*na - _t314*_t406 - 0.0053245983822222207*_t318 - _t334*na - _t335*na - _t336*na - _t371*_t373 - _t372*_t374 - 0.010649196764444441*_t377 - _t382 - _t408*_t409;
  const double d3F_dnb3 = 0.59016000000000002*_t10*_t13*_t172*na*nb + 1.18032*_t10*_t13*_t65*na + 0.22885093333333331*_t137*_t23*_t51*na + 0.22885093333333331*_t137*_t51*_t65*na*nb - _t246*na - _t249*na - _t332 - _t410*na - _t411*na - _t443*na - _t445*na - _t446*na - _t447*na;
  const double d3F_dna2_dgaa = _t464;
  const double d3F_dna2_dgab = 0.0030208323199999998*_t184*_t21*_t51*nb - _t465*nb - _t466*nb - _t472;
  const double d3F_dna2_dgbb = _t464;
  const double d3F_dna_dnb_dgaa = _t474;
  const double d3F_dna_dnb_dgab = 0.012983520000000002*_t13*_t21*_t36 - _t187*_t473 - _t188 - _t449 - _t472 - _t475;
  const double d3F_dna_dnb_dgbb = _t474;
  const double d3F_dnb2_dgaa = _t476;
  const double d3F_dnb2_dgab = 0.0030208323199999998*_t184*_t21*_t51*na - _t465*na - _t466*na - _t472;
  const double d3F_dnb2_dgbb = _t476;
  const double d3F_dna2_dla = 0.39344000000000001*_t10*_t13*_t196*na*nb + 0.10386816000000001*_t10*_t13*_t21*_t72*nb - _t314*_t484 - _t477*nb - _t479*nb - _t486*na - _t492;
  const double d3F_dna2_dlb = 0.39344000000000001*_t10*_t13*_t205*na*nb + 0.10386816000000001*_t10*_t13*_t21*_t78*nb - _t314*_t498 - _t493*nb - _t494*nb - _t500*na - _t502;
  const double d3F_dna_dnb_dla = 0.19672000000000001*_t10*_t13*_t196*na*nb + 0.051934080000000007*_t10*_t13*_t21*_t72*na + 0.051934080000000007*_t10*_t13*_t21*_t72*nb + 0.19672000000000001*_t10*_t13*_t212*na*nb - _t196*_t473 - _t198*_t503 - _t198*_t504 - _t213 - _t314*_t507 - _t485*_t509 - _t492 - _t508*_t509 - _t76;
  const double d3F_dna_dnb_dlb = 0.19672000000000001*_t10*_t13*_t205*na*nb + 0.051934080000000007*_t10*_t13*_t21*_t78*na + 0.051934080000000007*_t10*_t13*_t21*_t78*nb + 0.19672000000000001*_t10*_t13*_t216*na*nb - _t205*_t473 - _t207*na - _t207*nb - _t217 - _t314*_t512 - _t499*_t509 - _t502 - _t509*_t513 - _t80;
  const double d3F_dnb2_dla = 0.10386816000000001*_t10*_t13*_t21*_t72*na + 0.39344000000000001*_t10*_t13*_t212*na*nb - _t479*na - _t492 - _t514*na - _t518*na - _t519*na;
  const double d3F_dnb2_dlb = 0.10386816000000001*_t10*_t13*_t21*_t78*na + 0.39344000000000001*_t10*_t13*_t216*na*nb - _t494*na - _t502 - _t520*na - _t523*na - _t524*na;
  const double d3F_dna2_dta = 0.10386816000000001*_hc4[1]*_t10*_t13*_t21*_t6*nb + 0.39344000000000001*_t10*_t13*_t221*na*nb - _t314*_t529 - _t525*nb - _t531*na - _t532*nb - _t538;
  const double d3F_dna2_dtb = 0.10386816000000001*_hc5[1]*_t10*_t13*_t21*_t85 + 0.39344000000000001*_t10*_t13*_t232*na*nb - _t234*_t478 - _t314*_t542 - _t539*nb - _t544*na - _t548;
  const double d3F_dna_dnb_dta = 0.051934080000000007*_hc4[1]*_t10*_t13*_t21*_t6*nb + 0.051934080000000007*_hc4[1]*_t10*_t13*_t21*_t82 + 0.19672000000000001*_t10*_t13*_t221*na*nb + 0.19672000000000001*_t10*_t13*_t239*na*nb - _t198*_t552 - _t221*_t473 - _t224 - _t226 - _t240 - _t314*_t550 - _t509*_t530 - _t509*_t551 - _t538;
  const double d3F_dna_dnb_dtb = 0.051934080000000007*_hc5[1]*_t10*_t13*_t21*_t8*na + 0.051934080000000007*_hc5[1]*_t10*_t13*_t21*_t85 + 0.19672000000000001*_t10*_t13*_t232*na*nb + 0.19672000000000001*_t10*_t13*_t242*na*nb - _t198*_t557 - _t232*_t473 - _t235 - _t243 - _t245 - _t314*_t555 - _t509*_t543 - _t509*_t556 - _t548;
  const double d3F_dnb2_dta = 0.10386816000000001*_hc4[1]*_t10*_t13*_t21*_t82 + 0.39344000000000001*_t10*_t13*_t239*na*nb - _t225*_t478 - _t538 - _t558*na - _t561*na - _t562*na;
  const double d3F_dnb2_dtb = 0.10386816000000001*_hc5[1]*_t10*_t13*_t21*_t8*na + 0.39344000000000001*_t10*_t13*_t242*na*nb - _t548 - _t563*na - _t566*na - _t567*na - _t568*na;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dtb2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = 0;
  const double d3F_dtb3 = 0;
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
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t569 = 0.78688000000000002*_t74;
  const double _t573 = (0.6160e4 / 0.81e2)/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t574 = _t573*la;
  const double _t575 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t576 = (0.2618e4 / 0.81e2)*_t15*_t575;
  const double _t577 = -_t576;
  const double _t578 = 0.24e2*_t176;
  const double _t579 = 0.24e2*_t1*_t184;
  const double _t580 = -_t578 + _t579;
  const double _t581 = -_t580;
  const double _t582 = (_t40 * _t40 * _t40 * _t40);
  const double _t583 = (_t103 * _t103);
  const double _t584 = (0.440e3 / 0.9e1)*_t251*_t41;
  const double _t585 = 0.12e2*_t99;
  const double _t586 = 0.12e2*_t176;
  const double _t587 = _t1*_t586;
  const double _t588 = -_t585 + _t587;
  const double _t589 = 0.2e1*_t260;
  const double _t590 = _t103*_t271;
  const double _t591 = 0.6e1*_t10;
  const double _t592 = _t1*_t257;
  const double _t593 = _t591 - _t592;
  const double _t597 = 0.2e1*_t41;
  const double _t602 = _t33*ta;
  const double _t607 = _t264*la;
  const double _t614 = _t32*_t351;
  const double _t615 = _t102*la;
  const double _t616 = (0.80e2 / 0.3e1)*_t92;
  const double _t622 = 0.6e1*na - 0.6e1*nb;
  const double _t624 = 0.4e1*na - 0.4e1*nb;
  const double _t625 = 0.2e1*na - 0.2e1*nb;
  const double _t626 = _t625*_t99 - _t98;
  const double _t631 = 0.089161599999999994*_t29;
  const double _t634 = _t184*_t21;
  const double _t639 = 2.3606400000000001*_t99;
  const double _t641 = _t323*_t51;
  const double _t643 = 0.091540373333333327*_t125;
  const double _t644 = _t184*_t328;
  const double _t647 = _t247*nb;
  const double _t650 = _t579 - _t586;
  const double _t651 = -_t650;
  const double _t653 = _t587 - 0.4e1*_t99;
  const double _t654 = _t58*tb;
  const double _t658 = 0.2e1*_t338;
  const double _t669 = _t389*la;
  const double _t670 = _t32*_t669;
  const double _t682 = 0.068655279999999999*_t125;
  const double _t684 = _t327*_t328;
  const double _t689 = _t333*na;
  const double _t690 = _t333*nb;
  const double _t692 = 1.57376*_t99;
  const double _t695 = 0.021298393528888883*_t316;
  const double _t699 = 0.8e1*(_t1 * _t1)*_t454;
  const double _t700 = 0.2e1*_t62;
  const double _t702 = 0.8e1*_t389;
  const double _t703 = _t269*_t62;
  const double _t706 = _t625*_t99 + _t98;
  const double _t709 = 0.2e1*_t61;
  const double _t712 = _t397*_t399;
  const double _t724 = _t247*na;
  const double _t726 = 0.18e2*_t258;
  const double _t731 = 0.2e1*_t163;
  const double _t734 = (0.80e2 / 0.3e1)*_t158*lb;
  const double _t742 = (0.6160e4 / 0.81e2)/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t743 = _t742*lb;
  const double _t744 = _t578 + _t579;
  const double _t745 = -_t744;
  const double _t746 = (_t162 * _t162);
  const double _t747 = (_t62 * _t62 * _t62 * _t62);
  const double _t748 = (0.440e3 / 0.9e1)*_t412*_t61;
  const double _t749 = _t585 + _t587;
  const double _t750 = -_t749;
  const double _t751 = _t267 + _t624*_t99;
  const double _t752 = _t591 + _t622*_t99;
  const double _t755 = (0.20e2 / 0.3e1)*_t397;
  const double _t757 = 0.13731056*_t125;
  const double _t758 = _t21*_t575;
  const double _t759 = -1.5057777777777777*_t21*_t255 + 0.12012048888888888*_t455 + 1.9863498645222213e-5*_t758;
  const double _t760 = _t459*na;
  const double _t761 = _t13*_t319;
  const double _t762 = _t132*_t21*_t77/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t763 = _t487*_t758;
  const double _t764 = pow(_t2, -0.7e1);
  const double _t765 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t766 = -0.59016000000000002*_t10*_t13*_t452*na*nb - 0.22885093333333331*_t137*_t178*_t51*na*nb - 6.1323399568053322e-5*_t21*_t328*_t765*na*nb - 0.0099016170488888874*_t21*_t51*_t764*na*nb + _t444*_t760 + _t452*_t682*_t77 + _t760*_t761 + 0.0012299822262933332*_t762 + 0.038950560000000002*_t763;
  const double _t767 = _t314*(0.0028230791599999994*_t21*_t462 - _t759) + _t766;
  const double _t768 = 1.18032*_t10*_t13*_t178*nb + 0.038950560000000002*_t13*_t21*_t255*nb + 0.00052713523983999994*_t132*_t21*_t462*nb - _t452*_t647 - 0.0075520807999999995*_t457 - _t459*_t757 - _t767;
  const double _t769 = -3.0115555555555553*_t21*_t255 + 0.24024097777777775*_t455 + 3.9726997290444426e-5*_t758;
  const double _t770 = _t470*na;
  const double _t771 = -0.59016000000000002*_t10*_t13*_t467*na*nb - 0.22885093333333331*_t137*_t187*_t51*na*nb - 0.00012264679913610664*_t21*_t328*_t765*na*nb - 0.019803234097777775*_t21*_t51*_t764*na*nb + _t444*_t770 + _t467*_t682*_t77 + _t761*_t770 + 0.0024599644525866663*_t762 + 0.077901120000000004*_t763;
  const double _t772 = _t314*(0.0056461583199999988*_t21*_t462 - _t769) + _t771;
  const double _t773 = _t456*na;
  const double _t774 = _t178*na;
  const double _t775 = -0.025967040000000004*_t13*_t21*_t255*nb - 0.00035142349322666661*_t132*_t21*_t462*nb + _t469;
  const double _t776 = -0.0015104161599999999*_t184*_t21*_t51 + _t189 + _t314*(0.002823079159999999*_t21*_t462 - _t759) + _t448 + _t766;
  const double _t777 = 0.39344000000000001*_t10*_t13*_t178*na + 0.78688000000000002*_t10*_t13*_t178*nb + 0.012983520000000002*_t13*_t21*_t255*na + 0.0001757117466133333*_t132*_t21*_t462*na - _t452*_t473 - _t452*_t690 - _t459*_t643 - _t460*_t774 - 0.0025173602666666663*_t773 - _t775 - _t776;
  const double _t778 = _t187*na;
  const double _t779 = -0.025967040000000004*_t13*_t21*_t255*na - 0.00035142349322666661*_t132*_t21*_t462*na + 0.0050347205333333327*_t773;
  const double _t780 = -0.0030208323199999998*_t184*_t21*_t51 + _t314*(0.0056461583199999979*_t21*_t462 - _t769) + _t465 + _t466 + _t771;
  const double _t781 = 0.78688000000000002*_t10*_t13*_t178*na + 0.39344000000000001*_t10*_t13*_t178*nb + 0.012983520000000002*_t13*_t21*_t255*nb + 0.0001757117466133333*_t132*_t21*_t462*nb - _t452*_t689 - _t453 - _t458 - _t461 - _t643*_t774 - _t776 - _t779;
  const double _t782 = 1.18032*_t10*_t13*_t178*na + 0.038950560000000002*_t13*_t21*_t255*na + 0.00052713523983999994*_t132*_t21*_t462*na - _t452*_t724 - _t757*_t774 - _t767 - 0.0075520807999999995*_t773;
  const double _t785 = 0.0056461583199999988*_t14;
  const double _t786 = 0.089161599999999994*_t50;
  const double _t789 = 0.0042170819187199995*nb;
  const double _t790 = 0.31160448000000002*_t533;
  const double _t791 = 0.0792129363911111*_t641;
  const double _t792 = 0.00049058719654442658*_t328*_t634;
  const double _t794 = _t262*_t8;
  const double _t795 = _t40*_t8;
  const double _t803 = (0.20e2 / 0.3e1)*_t389;
  const double _t806 = 0.0037641055466666657*_t14;
  const double _t807 = 0.05944106666666666*_t50;
  const double _t810 = _t13*_t371;
  const double _t811 = _t13*_t374;
  const double _t812 = 0.0053245983822222207*_t316;
  const double _t813 = 0.010649196764444441*_t316;
  const double _t814 = 0.20773632000000003*_t533;
  const double _t815 = 0.0028113879458133329*nb;
  const double _t816 = _t125*_t155;
  const double _t826 = 0.0028113879458133329*na;
  const double _t829 = _t418*_t6;
  const double _t830 = _t6*_t62;
  const double _t832 = 0.0042170819187199995*na;
  const double _t570 = _t313*nb;
  const double _t571 = _t47*_t99*nb;
  const double _t572 = _t122*_t125*nb;
  const double _t594 = _hc3[31]*_t104;
  const double _t595 = _hc4[19]*_t261;
  const double _t596 = _hc4[28]*_t102;
  const double _t598 = _hc4[33]*_t113 + _t596;
  const double _t599 = _hc4[16]*_t261;
  const double _t600 = _hc4[26]*_t102;
  const double _t601 = _hc4[32]*_t113 + _t600;
  const double _t603 = _t252*_t263;
  const double _t604 = _t252*_t266;
  const double _t605 = _hc2[25]*_t261;
  const double _t606 = _hc4[26]*ta;
  const double _t608 = _t606*_t93;
  const double _t609 = _hc4[28]*_t354;
  const double _t610 = _hc2[31]*_t102;
  const double _t611 = _hc4[32]*_t602;
  const double _t612 = _hc4[33]*_t394;
  const double _t613 = _hc0[14]*_t7;
  const double _t617 = _hc0[5]*_t616;
  const double _t618 = _hc1[14]*_t9;
  const double _t619 = _hc0[9]*_t41;
  const double _t620 = _t614*_t619;
  const double _t621 = _t102*_t114;
  const double _t623 = _t113*_t296;
  const double _t627 = _t137*_t306;
  const double _t628 = _t116*_t21;
  const double _t629 = _t14*_t628;
  const double _t630 = _t177*_t45;
  const double _t632 = _t50*_t628;
  const double _t633 = _t45*_t69;
  const double _t635 = -0.2311597037037037*_t118*_t323 + 0.03345871597037036*_t180*_t20 + 1.3417131218226094e-5*_t20*_t451 - 0.0012712639132942216*_t20*_t634;
  const double _t636 = _t123*nb;
  const double _t637 = _t316*_t636;
  const double _t638 = _t13*_t636;
  const double _t640 = _t315*na;
  const double _t642 = _t640*_t641;
  const double _t645 = _t640*_t644;
  const double _t646 = 0.24374828149728389*_t133*_t255*_t77 - 0.022299418024746661*_t23*_t328*_t454*na*nb - 1.4375228997530862*_t23*_t450*_t51*na*nb + 4.7212800000000001*_t24*_t327*na + 0.00086472187673739811*_t23*_t462*_t77/pow(_t12, 0.5e1);
  const double _t648 = _t324*na;
  const double _t649 = _t184*_t329;
  const double _t652 = _hc3[25]*_t101;
  const double _t655 = _hc5[32]*_t654;
  const double _t656 = _hc5[33]*_t356;
  const double _t657 = _hc3[34]*_t61 - _t655 - _t656;
  const double _t659 = _t343*_t40;
  const double _t660 = _hc4[19]*_t338;
  const double _t661 = _hc4[28]*_t101;
  const double _t662 = _t596*_t62;
  const double _t663 = _hc4[33]*_t151 + _t661;
  const double _t664 = _hc4[16]*_t338;
  const double _t665 = _hc4[26]*_t101;
  const double _t666 = _t600*_t62;
  const double _t667 = _hc4[32]*_t151 + _t665;
  const double _t668 = _hc2[25]*_t338;
  const double _t671 = _t101*_t115;
  const double _t672 = _hc0[12]*la;
  const double _t673 = _t356*_t398;
  const double _t674 = _hc0[9]*_t62;
  const double _t675 = _t302*_t40*_t61;
  const double _t676 = _t151*_t296;
  const double _t677 = _t152*_t21;
  const double _t678 = _t14*_t677;
  const double _t679 = _t50*_t677;
  const double _t680 = _t635 + 0.0056461583199999988*_t678 - 0.089161599999999994*_t679;
  const double _t681 = _t370*_t77;
  const double _t683 = _t376*_t641;
  const double _t685 = _t46*na;
  const double _t686 = _t380*na;
  const double _t687 = _t13*_t686;
  const double _t688 = -0.22885093333333331*_t137*_t153*_t51*na*nb - 0.22885093333333331*_t137*_t23*_t51 - 0.22885093333333331*_t137*_t46*_t51*na - 0.22885093333333331*_t137*_t51*_t65*nb + _t246 + _t249 + _t319*_t687 + _t320 + _t444*_t685 + _t444*_t686 + _t445 + _t446 + _t646;
  const double _t691 = _t66*_t99*na;
  const double _t693 = _t65*na;
  const double _t694 = _t316*_t693;
  const double _t696 = _t125*_t154;
  const double _t697 = _t649*na;
  const double _t698 = _hc3[15]*_t579;
  const double _t701 = _hc2[31]*_t164;
  const double _t704 = _hc5[26]*tb;
  const double _t705 = _hc3[31]*_t163 + _hc5[28]*_t392 + _t159*_t704 - _t61*_t655 - _t61*_t656 + _t61*_t657;
  const double _t707 = _t164*_t296;
  const double _t708 = _t115*_t163;
  const double _t710 = _t115*_t709;
  const double _t711 = _hc1[12]*_t104;
  const double _t713 = _t397*_t398;
  const double _t714 = _t43*_t579 - _t44*_t579;
  const double _t715 = _t137*_t368;
  const double _t716 = _t177*_t64;
  const double _t717 = _t171*_t21;
  const double _t718 = _t64*_t69;
  const double _t719 = _t407*na;
  const double _t720 = _t13*_t719;
  const double _t721 = _t316*_t719;
  const double _t722 = _t406*_t77;
  const double _t723 = _t684*_t693;
  const double _t725 = _t125*_t172*na;
  const double _t727 = _hc5[28]*_t163;
  const double _t728 = _hc5[33]*_t169 + _t727;
  const double _t729 = _hc5[26]*_t163;
  const double _t730 = _hc5[32]*_t169 + _t729;
  const double _t732 = _hc3[25]*_t416 + _hc5[28]*_t420*lb + _t343*_t731 - _t356*_t728 - _t413*_t419 - _t413*_t421 + _t420*_t704 + _t61*_t705 - _t654*_t730;
  const double _t733 = _hc1[12]*_t169;
  const double _t735 = _hc1[5]*_t734;
  const double _t736 = _t394*_t674;
  const double _t737 = _t114*_t162;
  const double _t738 = _hc1[9]*_t61;
  const double _t739 = _t14*_t717;
  const double _t740 = _t50*_t717;
  const double _t741 = _t442*na;
  const double _t753 = _hc5[19]*_t416;
  const double _t754 = _hc5[16]*_t416;
  const double _t756 = _t738*_t755;
  const double _t783 = _hc0[12]*_t6;
  const double _t784 = _t195*_t21;
  const double _t787 = _t309*_t73 + _t310*_t72 - _t311*_t72;
  const double _t788 = _t485*na;
  const double _t793 = -0.31160448000000002*_t13*_t176*_t21*_t72*na*nb - 0.0098398578103466652*_t132*_t21*_t72*_t96*na*nb + _t199*_t791 + _t72*_t77*_t792;
  const double _t796 = _hc5[28]*_t795;
  const double _t797 = _t398*_t8;
  const double _t798 = _t204*_t21;
  const double _t799 = _t309*_t79 + _t310*_t78 - _t311*_t78;
  const double _t800 = _t499*na;
  const double _t801 = _t79*nb;
  const double _t802 = -0.31160448000000002*_t13*_t176*_t21*_t78*na*nb - 0.0098398578103466652*_t132*_t21*_t78*_t96*na*nb + _t77*_t78*_t792 + _t77*_t79*_t791;
  const double _t804 = _t481*_t62;
  const double _t805 = _t21*_t211;
  const double _t808 = _t117*_t506 + _t787;
  const double _t809 = _t508*na;
  const double _t817 = -0.39344000000000001*_t10*_t13*_t196*na - 0.10386816000000001*_t10*_t13*_t21*_t72 - 0.39344000000000001*_t10*_t13*_t212*nb - 0.39344000000000001*_t10*_t13*_t507*na*nb + _t197*_t460 + _t460*_t507*_t77 + _t479 + _t519 + _t793;
  const double _t818 = _hc5[33]*_t61*_t8 - _t341;
  const double _t819 = _hc1[9]*_t214;
  const double _t820 = _t21*_t215;
  const double _t821 = _t117*_t511 + _t799;
  const double _t822 = _t513*na;
  const double _t823 = _t79*na;
  const double _t824 = -0.39344000000000001*_t10*_t13*_t205*na - 0.10386816000000001*_t10*_t13*_t21*_t78 - 0.39344000000000001*_t10*_t13*_t216*nb - 0.39344000000000001*_t10*_t13*_t512*na*nb + _t206*_t460 + _t460*_t512*_t77 + _t494 + _t524 + _t802;
  const double _t825 = _t212*na;
  const double _t827 = _t216*na;
  const double _t828 = -_t341*_t61 + _t387 + _t61*_t818 + _t727*_t8;
  const double _t831 = _hc4[28]*_t830;
  const double _t833 = _t21*_t220;
  const double _t834 = _t218*_t310 - _t218*_t311 + _t223*_t309;
  const double _t835 = _t530*na;
  const double _t836 = _t218*_t489;
  const double _t837 = -0.31160448000000002*_hc4[1]*_t13*_t176*_t21*_t82*nb - 0.0098398578103466652*_hc4[1]*_t132*_t21*_t82*_t96*nb + _t225*_t791*nb + _t792*_t83*nb;
  const double _t838 = _hc5[26]*_t795;
  const double _t839 = _t21*_t231;
  const double _t840 = _t228*_t310 - _t228*_t311 + _t244*_t309;
  const double _t841 = _t543*na;
  const double _t842 = -0.31160448000000002*_hc5[1]*_t13*_t176*_t21*_t85*na - 0.0098398578103466652*_hc5[1]*_t132*_t21*_t85*_t96*na + _t234*_t791*na + _t792*_t86*na;
  const double _t843 = _t21*_t238;
  const double _t844 = _t117*_t549 + _t834;
  const double _t845 = _t551*na;
  const double _t846 = -0.10386816000000001*_hc4[1]*_t10*_t13*_t21*_t6 - 0.39344000000000001*_t10*_t13*_t221*na - 0.39344000000000001*_t10*_t13*_t239*nb - 0.39344000000000001*_t10*_t13*_t550*na*nb + _t222*_t460 + _t460*_t550*_t77 + _t532 + _t562 + _t837;
  const double _t847 = _hc5[32]*_t61*_t8 - _t339;
  const double _t848 = _t21*_t241;
  const double _t849 = _t117*_t554 + _t840;
  const double _t850 = _t556*na;
  const double _t851 = _t228*_t489;
  const double _t852 = -0.10386816000000001*_hc5[1]*_t10*_t13*_t21*_t8 - 0.39344000000000001*_t10*_t13*_t232*na - 0.39344000000000001*_t10*_t13*_t242*nb - 0.39344000000000001*_t10*_t13*_t555*na*nb + _t233*_t460 + _t460*_t555*_t77 + _t567 + _t568 + _t842;
  const double _t853 = _t239*na;
  const double _t854 = _t242*na;
  const double _t855 = -_t339*_t61 + _t386 + _t61*_t847 + _t729*_t8;
  const double _t856 = _hc4[26]*_t830;
  const double d4F_dna4 = 2.3606400000000001*_t10*_t122*_t13*nb + 0.78688000000000002*_t10*_t13*_t313*na*nb + 0.45770186666666662*_t122*_t137*_t51*na*nb + 4.7212800000000001*_t13*_t176*_t23*nb + 4.7212800000000001*_t13*_t176*_t46*na*nb + 0.14908875470222219*_t132*_t23*_t96*nb + 0.14908875470222219*_t132*_t46*_t96*na*nb + 0.91540373333333325*_t137*_t46*_t51*nb - _t314*(_t22*(_hc2[15]*_t580 + _hc3[15]*_t581 + _hc3[25]*_t583 + _hc3[25]*_t590 + _hc3[34]*_t582 + _hc4[1]*_t573*ta + _hc4[5]*_t574 + 0.3e1*_t102*_t290 + _t103*_t594 + 0.3e1*_t109*_t261 + _t19*(-_hc0[12]*_t295*_t614 + (_t102 * _t102)*_t114 - _t102*_t620 + _t103*_t359 + _t114*_t261*_t597 + _t115*_t583 + _t115*_t590 + _t150*_t588 + _t150*_t589 + _t16*_t574 - 0.1760e4 / 0.27e2*_t251*_t294*la - _t261*_t352 - _t270*_t620 + _t270*_t621 + _t271*_t359 + _t299*_t616*la - _t303*_t588 + _t359*_t593 + (_t41 * _t41 * _t41 * _t41)*_t613 + _t43*_t580 + _t44*_t581 + _t582*_t618 + _t615*_t617 + _t623*_t626 + _t623*(-_t267 + _t624*_t99) + _t623*(-_t591 + _t622*_t99)) - _t263*_t584 - _t266*_t584 + _t271*_t594 + _t272*_t588 + _t272*_t589 + _t274*_t293 + _t277*_t292*ta - _t394*(_t41*_t598 + _t595 + _t596*_t597) + _t41*(_hc4[28]*_t41*_t607 + _t265*_t606 + _t279*_t289 - _t394*_t598 + _t41*(-_t41*_t611 - _t41*_t612 + _t41*(_hc2[34]*_t41 - _t611 - _t612) + _t608 + _t609 + _t610) - _t601*_t602 - _t603 - _t604 + _t605) + _t577 + _t593*_t594 - _t602*(_t41*_t601 + _t597*_t600 + _t599)) + _t304*_t631 + 0.27739164444444442*_t627 + 0.011292316639999998*_t629 + 0.00063563195664711081*_t630 - 0.17832319999999996*_t632 - 0.030112844373333326*_t633 + _t635) - 0.063895180586666656*_t317 - 1.2001960059259258*_t325 - 0.00743313934158222*_t330 - _t569*_t570 - _t570*_t643*na - 4.7212800000000001*_t571 - 0.27462112*_t572 - 0.031947590293333328*_t637 - _t638*_t639 - 1.2001960059259258*_t642 - 0.00743313934158222*_t645 - _t646;
  const double d4F_dna3_dnb = 0.59016000000000002*_t10*_t122*_t13*na + 0.59016000000000002*_t10*_t122*_t13*nb + 1.18032*_t10*_t13*_t153*nb + 0.19672000000000001*_t10*_t13*_t313*na*nb + 0.59016000000000002*_t10*_t13*_t370*na*nb + 1.18032*_t10*_t13*_t46 + 0.22885093333333334*_t122*_t137*_t51*na*nb + 1.18032*_t13*_t176*_t23*na + 3.5409600000000001*_t13*_t176*_t23*nb + 3.5409600000000001*_t13*_t176*_t46*na*nb + 1.18032*_t13*_t176*_t65*na*nb + 0.037272188675555547*_t132*_t23*_t96*na + 0.11181656602666665*_t132*_t23*_t96*nb + 0.11181656602666665*_t132*_t46*_t96*na*nb + 0.037272188675555547*_t132*_t65*_t96*na*nb + 0.45770186666666668*_t137*_t46*_t51*nb - _t248 - _t250 - _t313*_t473 - _t314*(_t22*(_hc2[15]*_t650 + _hc3[15]*_t651 + _t101*_t290 - _t103*_t652 + _t103*_t659 + _t109*_t658 + _t145*_t260 + _t19*(-_hc1[12]*_t262*_t356 + _t101*_t114*_t270 + _t101*_t621 + _t102*_t676 - _t103*_t671 - _t103*_t673 + _t103*_t675 - _t146*_t260*lb - _t148*_t252*la + _t150*_t337 + _t150*_t653 + _t260*_t358 + _t261*_t366 + _t262*_t61*_t618 + _t270*_t676 - _t271*_t671 - _t271*_t673 + _t271*_t675 + _t293*_t363 + _t295*_t361*_t613 - _t297*_t338*la - _t300*_t362*_t672 - _t300*_t615*_t674 + _t303*_t338 - _t303*_t653 - _t359*_t592 + _t43*_t650 + _t44*_t651 + _t592*_t623 + _t617*_t669 - 0.20e2*_t619*_t670) + _t262*_t657 + _t264*_t346*ta - _t271*_t652 + _t271*_t659 + _t272*_t337 + _t272*_t653 + _t279*_t350 + _t344*_t607 - _t394*(_t41*_t661 + _t41*_t663 + _t660 + _t662) + _t41*(_t101*_t289 - _t394*_t663 + _t41*(_hc2[31]*_t101 + _hc2[34]*_t41*_t62 - _t611*_t62 - _t612*_t62) - _t602*_t667 + _t608*_t62 + _t609*_t62 + _t610*_t62 + _t668) + _t577 - _t592*_t594 - _t602*(_t41*_t665 + _t41*_t667 + _t664 + _t666) - _t603*_t62 - _t604*_t62 + _t605*_t62) + _t30*_t304 + _t305*_t367 + _t309*_t368 + _t310*_t64 - _t311*_t64 + 0.20804373333333334*_t627 + 0.0056461583199999979*_t629 + 0.00047672396748533314*_t630 - 0.08916159999999998*_t632 - 0.022584633279999995*_t633 + _t680) - 0.031947590293333328*_t317 - _t319*_t638 - _t322 - 0.9001470044444444*_t325 - 0.0055748545061866652*_t330 - _t331*_t649 - _t331*_t65*_t684 - _t370*_t647 - 0.13731056*_t381 - _t444*_t636 - _t509*_t570 - 2.3606400000000001*_t571 - 0.068655279999999985*_t572 - 0.9001470044444444*_t642 - 0.0055748545061866652*_t645 - 0.30004900148148145*_t648 - _t681*_t682 - 0.30004900148148145*_t683 - _t688;
  const double d4F_dna2_dnb2 = 0.39344000000000001*_t10*_t122*_t13*na + 0.78688000000000002*_t10*_t13*_t153*na + 0.78688000000000002*_t10*_t13*_t153*nb + 0.39344000000000001*_t10*_t13*_t172*nb + 0.39344000000000001*_t10*_t13*_t370*na*nb + 0.39344000000000001*_t10*_t13*_t406*na*nb + 0.78688000000000002*_t10*_t13*_t46 + 0.78688000000000002*_t10*_t13*_t65 + 0.076283644444444437*_t122*_t137*_t51*na*nb - 0.091540373333333327*_t126 - 1.57376*_t129 + 2.3606400000000001*_t13*_t176*_t23*na + 2.3606400000000001*_t13*_t176*_t23*nb + 2.3606400000000001*_t13*_t176*_t46*na*nb + 2.3606400000000001*_t13*_t176*_t65*na*nb + 0.074544377351111094*_t132*_t23*_t96*na + 0.074544377351111094*_t132*_t23*_t96*nb + 0.074544377351111094*_t132*_t46*_t96*na*nb + 0.074544377351111094*_t132*_t65*_t96*na*nb - 0.021298393528888883*_t134 + 0.30513457777777775*_t137*_t153*_t51*na*nb + 0.076283644444444437*_t137*_t172*_t51*na*nb + 0.30513457777777775*_t137*_t23*_t51 + 0.30513457777777775*_t137*_t46*_t51*na + 0.15256728888888887*_t137*_t46*_t51*nb + 0.15256728888888887*_t137*_t51*_t65*na + 0.30513457777777775*_t137*_t51*_t65*nb - _t153*_t569 - 0.091540373333333327*_t156 - _t314*(_t117*_t367 + _t117*_t403 + _t119*_t628 + _t119*_t717 - _t120*_t628 - _t120*_t717 + _t22*(_hc2[15]*_t579 + _hc3[25]*_t699 - _t100*_t109 + _t103*_t388 + _t104*_t705 - _t109*_t259 + _t162*_t281 + _t162*_t283 + _t162*_t284 + _t164*_t608 + _t164*_t609 + _t19*(-_hc0[9]*_t364*_t401*la + _hc1[5]*_t103*_t392 - _hc1[9]*_t103*_t712 + _t103*_t402 + _t103*_t708 + _t104*_t169*_t618 + 0.20e2*_t111*_t258*la + _t113*_t164*_t613 + _t114*_t699 + _t115*_t699 + _t150*_t268 + _t150*_t587 + _t162*_t621 + _t163*_t359 - _t167*_t337*lb - _t268*_t303 - _t303*_t587 + _t337*_t710 + _t353 + _t354*_t395 + _t354*_t396 + _t357*_t392 - _t364*_t385*_t672 + _t366*_t658 + (0.40e2 / 0.3e1)*_t389*_t713 + _t623*_t706 + _t626*_t707 - 0.40e2 / 0.3e1*_t670*_t674 - _t675*_t702 + _t676*_t702 - _t711*_t712 + _t714) + _t268*_t272 + _t269*_t350 + _t272*_t587 + _t337*_t429 - _t394*(-_hc4[19]*_t100 - _hc4[19]*_t259 + _hc4[28]*_t401 + _hc4[28]*_t703 + _hc4[33]*_t385) + _t41*(-_hc2[25]*_t100 - _hc2[25]*_t259 + 0.4e1*_hc2[31]*_t1*_t62*_t99 + _hc2[31]*_t162*_t41 + _hc2[34]*_t164*_t384 - _t162*_t286 - _t162*_t288 - _t164*_t611 - _t164*_t612) + _t577 - _t602*(-_hc4[16]*_t100 - _hc4[16]*_t259 + _hc4[26]*_t401 + _hc4[26]*_t703 + _hc4[32]*_t385) + _t626*_t701 - _t659*_t702 + _t668*_t700 - _t698) + 0.13869582222222221*_t627 + 0.00031781597832355541*_t630 - 0.015056422186666661*_t633 + _t635 + 0.0075282110933333314*_t678 - 0.11888213333333332*_t679 + 0.13869582222222221*_t715 + 0.00031781597832355541*_t716 - 0.015056422186666661*_t718) - 0.045770186666666664*_t321 - 0.6000980029629629*_t325 - 0.00371656967079111*_t330 - _t370*_t689 - _t371*_t638 - _t371*_t720 - _t375*_t695 - _t378 - 0.091540373333333327*_t381 - _t406*_t690 - 0.045770186666666664*_t408 - _t460*_t681 - _t460*_t722 - _t48*_t692 - 0.78688000000000002*_t571 - 0.0053245983822222207*_t637 - 0.6000980029629629*_t642 - 0.00371656967079111*_t645 - _t646 - 0.6000980029629629*_t648 - _t67*_t692 - 0.6000980029629629*_t683 - _t685*_t695 - _t686*_t695 - _t687*_t692 - 0.78688000000000002*_t691 - 0.010649196764444441*_t694 - 0.091540373333333327*_t696 - 0.00371656967079111*_t697 - 0.0053245983822222207*_t721 - 0.00371656967079111*_t723;
  const double d4F_dna_dnb3 = 1.18032*_t10*_t13*_t153*na + 0.59016000000000002*_t10*_t13*_t172*na + 0.59016000000000002*_t10*_t13*_t172*nb + 0.59016000000000002*_t10*_t13*_t406*na*nb + 0.19672000000000001*_t10*_t13*_t442*na*nb + 1.18032*_t10*_t13*_t65 - _t125*_t379*_t741 + 3.5409600000000001*_t13*_t176*_t23*na + 1.18032*_t13*_t176*_t23*nb + 1.18032*_t13*_t176*_t46*na*nb + 3.5409600000000001*_t13*_t176*_t65*na*nb + 0.11181656602666665*_t132*_t23*_t96*na + 0.037272188675555547*_t132*_t23*_t96*nb + 0.037272188675555547*_t132*_t46*_t96*na*nb + 0.11181656602666665*_t132*_t65*_t96*na*nb + 0.22885093333333331*_t137*_t172*_t51*na*nb + 0.45770186666666662*_t137*_t51*_t65*na - _t314*(_t22*(0.24e2*_hc2[15]*_t1*_t184 + 0.12e2*_hc2[15]*_t176 + 0.6e1*_hc2[25]*_t1*_t162*_t99 + _hc2[25]*_t41*_t417 + 0.6e1*_hc2[31]*_t1*_t164*_t99 + _hc2[31]*_t162*_t41*_t62 + _hc2[31]*_t41*_t422*_t62 + _hc2[34]*_t384*_t418 - _hc3[15]*_t586 + 0.18e2*_t1*_t145*_t176 - _t106*_t417 - _t108*_t417 + 0.6e1*_t145*_t99 - _t162*_t348 - _t162*_t349 + (0.1e1 / 0.32e2)*_t18*(-_hc0[12]*_t394*_t418 - _hc0[5]*_t394*_t417 + _t150*_t416 + _t162*_t676 - _t162*_t736 + _t163*_t675 + _t257*_t358 - _t257*_t366 - 0.30e2*_t258*_t390 + _t303*_t417 + _t358*_t726 - _t366*_t726 + _t384*_t418*_t613 + 0.20e2*_t389*_t397*_t738 - _t389*_t735 - 0.10e2*_t390*_t99 - _t393*_t413*lb + _t398*_t432*_t61 + _t40*_t434*_t618 - _t40*_t436*_t733*lb - _t402*_t592 + _t422*_t676 - _t422*_t736 + _t43*_t586 - _t438*_t713 - _t44*_t586 + _t440*_t675 + _t592*_t707 - _t592*_t708 + _t592*_t737 + _t714) - _t257*_t383 - _t348*_t422 - _t349*_t422 - _t383*_t726 - _t388*_t592 + _t40*_t732 - _t418*_t611 - _t418*_t612 - _t576 - _t698) + _t30*_t441 + _t305*_t403 + _t306*_t309 + _t310*_t45 - _t311*_t45 + _t680 + 0.20804373333333331*_t715 + 0.00047672396748533314*_t716 - 0.022584633279999992*_t718 + 0.0056461583199999988*_t739 - 0.089161599999999994*_t740) - _t315*_t331*_t644 - _t319*_t720 - _t326 - 0.001858284835395555*_t330 - _t406*_t724 - _t410 - _t411 - _t443 - _t444*_t719 - _t447 - 0.30004900148148145*_t642 - 0.9001470044444444*_t648 - _t682*_t722 - 0.9001470044444444*_t683 - _t688 - 2.3606400000000001*_t691 - 0.031947590293333328*_t694 - 0.13731056*_t696 - 0.0055748545061866652*_t697 - 0.0055748545061866652*_t723 - 0.068655279999999999*_t725;
  const double d4F_dnb4 = 2.3606400000000001*_t10*_t13*_t172*na + 0.78688000000000002*_t10*_t13*_t442*na*nb + 4.7212800000000001*_t13*_t176*_t23*na + 4.7212800000000001*_t13*_t176*_t65*na*nb + 0.14908875470222219*_t132*_t23*_t96*na + 0.14908875470222219*_t132*_t65*_t96*na*nb + 0.45770186666666662*_t137*_t172*_t51*na*nb + 0.91540373333333325*_t137*_t51*_t65*na - _t314*(_t22*(_hc2[15]*_t744 + _hc2[25]*_t162*_t422 + _hc2[25]*_t746 + _hc2[34]*_t747 + _hc3[15]*_t745 + _hc5[1]*_t742*tb + _hc5[5]*_t743 + 0.3e1*_t145*_t416 + 0.3e1*_t163*_t388 + _t19*(_t114*_t417*_t700 + _t114*_t746 + _t115*(_t163 * _t163) + _t163*_t402 + _t163*_t735 - _t163*_t756 + _t17*_t743 + _t170*_t734 + _t358*_t749 + _t366*_t750 - _t391*_t416 + _t402*_t440 + _t402*(-_t591 - _t592) - 0.1760e4 / 0.27e2*_t412*_t433*lb + _t416*_t710 + _t422*_t737 + _t43*_t744 - _t435*_t755 + _t44*_t745 + _t440*_t708 - _t440*_t756 + (_t61 * _t61 * _t61 * _t61)*_t618 + _t613*_t747 + _t706*_t707 + _t707*_t751 + _t707*_t752) - _t356*(_t61*_t728 + _t709*_t727 + _t753) + 0.2e1*_t383*_t417 + _t383*_t750 - _t419*_t748 - _t421*_t748 + _t424*_t432 + _t427*_t431*tb + _t577 + _t61*_t732 - _t654*(_t61*_t730 + _t709*_t729 + _t754) + _t701*_t706 + _t701*_t751 + _t701*_t752) + _t441*_t631 + _t635 + 0.27739164444444442*_t715 + 0.00063563195664711081*_t716 - 0.030112844373333326*_t718 + 0.011292316639999998*_t739 - 0.17832319999999996*_t740) - _t569*_t741 - _t639*_t720 - _t643*_t741*nb - _t646 - 1.2001960059259258*_t648 - 1.2001960059259258*_t683 - 4.7212800000000001*_t691 - 0.063895180586666656*_t694 - 0.00743313934158222*_t697 - 0.031947590293333328*_t721 - 0.00743313934158222*_t723 - 0.27462112*_t725;
  const double d4F_dna3_dgaa = _t768;
  const double d4F_dna3_dgab = 1.18032*_t10*_t13*_t187*nb + 0.077901120000000004*_t13*_t21*_t255*nb + 0.0010542704796799999*_t132*_t21*_t462*nb - 0.015104161599999999*_t457 - _t467*_t647 - _t470*_t757 - _t772;
  const double d4F_dna3_dgbb = _t768;
  const double d4F_dna2_dnb_dgaa = _t777;
  const double d4F_dna2_dnb_dgab = 0.39344000000000001*_t10*_t13*_t187*na + 0.78688000000000002*_t10*_t13*_t187*nb + 0.051934080000000007*_t13*_t21*_t255*nb + 0.00070284698645333322*_t132*_t21*_t462*nb - 0.010069441066666665*_t457 - _t460*_t778 - _t467*_t473 - _t467*_t690 - _t470*_t643 - _t779 - _t780;
  const double d4F_dna2_dnb_dgbb = _t777;
  const double d4F_dna_dnb2_dgaa = _t781;
  const double d4F_dna_dnb2_dgab = 0.78688000000000002*_t10*_t13*_t187*na + 0.39344000000000001*_t10*_t13*_t187*nb + 0.051934080000000007*_t13*_t21*_t255*na + 0.00070284698645333322*_t132*_t21*_t462*na - _t467*_t689 - _t468 - _t471 - _t643*_t778 - 0.010069441066666665*_t773 - _t775 - _t780;
  const double d4F_dna_dnb2_dgbb = _t781;
  const double d4F_dnb3_dgaa = _t782;
  const double d4F_dnb3_dgab = 1.18032*_t10*_t13*_t187*na + 0.077901120000000004*_t13*_t21*_t255*na + 0.0010542704796799999*_t132*_t21*_t462*na - _t467*_t724 - _t757*_t778 - _t772 - 0.015104161599999999*_t773;
  const double d4F_dnb3_dgbb = _t782;
  const double d4F_dna3_dla = 1.18032*_t10*_t13*_t196*nb + 0.59016000000000002*_t10*_t13*_t484*na*nb + 0.22885093333333331*_t137*_t196*_t51*na*nb + 0.060416646399999996*_t137*_t21*_t51*_t72*nb - _t314*(_t22*(_hc4[19]*_t265 + _t19*(_t102*_t505 + _t210*_t261 + _t270*_t505 - _t291 + _t292*_t294 + _t295*_t783 - _t298 - _t301) - _t254 - _t275 + _t279*_t480 + _t41*(_t282 - _t287*_t41 + _t41*(_hc4[33]*_t41*_t6 - _t287) + _t596*_t6) + _t595*_t6) + _t305*_t482 + _t784*_t785 - _t784*_t786 + _t787) - _t444*_t788 - _t484*_t647 - _t484*_t682*_t77 - _t485*_t757 - _t490*_t789 - _t504*_t790 - _t761*_t788 - _t793;
  const double d4F_dna3_dlb = 1.18032*_t10*_t13*_t205*nb + 0.59016000000000002*_t10*_t13*_t498*na*nb + 0.22885093333333331*_t137*_t205*_t51*na*nb + 0.060416646399999996*_t137*_t21*_t51*_t78*nb - _t314*(_t22*(_hc5[33]*_t794 + _t103*_t796 + _t19*(_hc1[12]*_t794 + _t103*_t797 + _t203*_t260 + _t271*_t797) + _t202*_t260 + _t271*_t796) + _t305*_t496 + _t785*_t798 - _t786*_t798 + _t799) - _t444*_t800 - _t498*_t647 - _t498*_t682*_t77 - _t499*_t757 - _t501*_t789 - _t761*_t800 - _t790*_t801 - _t802;
  const double d4F_dna2_dnb_dla = 0.39344000000000001*_t10*_t13*_t196*nb + 0.19672000000000001*_t10*_t13*_t484*na*nb + 0.15256728888888887*_t137*_t196*_t51*na*nb + 0.020138882133333331*_t137*_t21*_t51*_t72*na + 0.040277764266666662*_t137*_t21*_t51*_t72*nb + 0.076283644444444437*_t137*_t212*_t51*na*nb - _t314*(_t119*_t805 - _t120*_t805 + _t22*(_t101*_t480 + _t19*(_t102*_t804 - _t111*_t803 + _t148*_t93 + _t210*_t338 + _t269*_t505 + _t362*_t783 - _t365) + _t282*_t62 - _t345 + _t41*(_hc4[33]*_t194*_t62 - _t287*_t62 + _t6*_t661) + _t6*_t660 + _t6*_t662) + _t30*_t482 + _t784*_t806 - _t784*_t807 + _t808) - _t473*_t484 - _t477 - _t484*_t816 - _t486 - _t490*_t546 - _t490*_t815 - _t503*_t534 - _t504*_t814 - _t507*_t690 - _t788*_t811 - _t788*_t813 - _t809*_t810 - _t809*_t812 - _t817;
  const double d4F_dna2_dnb_dlb = 0.39344000000000001*_t10*_t13*_t205*nb + 0.19672000000000001*_t10*_t13*_t498*na*nb + 0.15256728888888887*_t137*_t205*_t51*na*nb + 0.020138882133333331*_t137*_t21*_t51*_t78*na + 0.040277764266666662*_t137*_t21*_t51*_t78*nb + 0.076283644444444437*_t137*_t216*_t51*na*nb - _t314*(_t119*_t820 - _t120*_t820 + _t22*(_t103*_t510 + _t104*_t818 + _t19*(_t103*_t819 + _t203*_t337 + _t214*_t711 - _t269*_t797 - _t355 - _t357*_t58) + _t202*_t337 - _t269*_t796) + _t30*_t496 + _t798*_t806 - _t798*_t807 + _t821) - _t473*_t498 - _t493 - _t498*_t816 - _t500 - _t501*_t546 - _t501*_t815 - _t512*_t690 - _t534*_t823 - _t800*_t811 - _t800*_t813 - _t801*_t814 - _t810*_t822 - _t812*_t822 - _t824;
  const double d4F_dna_dnb2_dla = 0.39344000000000001*_t10*_t13*_t212*na + 0.19672000000000001*_t10*_t13*_t517*na*nb + 0.076283644444444437*_t137*_t196*_t51*na*nb + 0.040277764266666662*_t137*_t21*_t51*_t72*na + 0.020138882133333331*_t137*_t21*_t51*_t72*nb + 0.15256728888888887*_t137*_t212*_t51*na*nb - _t314*(_t119*_t784 - _t120*_t784 + _t22*(0.4e1*_hc4[28]*_t1*_t6*_t62*_t99 + _hc4[28]*_t162*_t41*_t6 + _hc4[33]*_t164*_t384*_t6 - _t100*_t209 - _t107*_t162 - _t164*_t287 + (0.1e1 / 0.32e2)*_t18*(_hc0[12]*_t164*_t384*_t6 + 0.4e1*_hc0[9]*_t1*_t6*_t62*_t99 + _hc0[9]*_t162*_t41*_t6 - _t100*_t210 - _t210*_t259 - _t33*_t395 - _t33*_t396) - _t209*_t259) + _t30*_t516 + _t805*_t806 - _t805*_t807 + _t808) - _t460*_t825 - _t490*_t536 - _t490*_t826 - _t503*_t814 - _t504*_t534 - _t507*_t689 - _t514 - _t517*_t816 - _t518 - _t788*_t810 - _t788*_t812 - _t809*_t811 - _t809*_t813 - _t817;
  const double d4F_dna_dnb2_dlb = 0.39344000000000001*_t10*_t13*_t216*na + 0.19672000000000001*_t10*_t13*_t522*na*nb + 0.076283644444444437*_t137*_t205*_t51*na*nb + 0.040277764266666662*_t137*_t21*_t51*_t78*na + 0.020138882133333331*_t137*_t21*_t51*_t78*nb + 0.15256728888888887*_t137*_t216*_t51*na*nb - _t314*(_t119*_t798 - _t120*_t798 + _t22*(_t100*_t202 + _t19*(_t100*_t203 + _t159*_t393 + _t163*_t797 + _t166*_t803 + _t203*_t259 - _t269*_t819 - _t400*_t57 + _t733*_t795) + _t202*_t259 - _t269*_t510 + _t40*_t828) + _t30*_t521 + _t806*_t820 - _t807*_t820 + _t821) - _t460*_t827 - _t501*_t536 - _t501*_t826 - _t512*_t689 - _t520 - _t522*_t816 - _t523 - _t534*_t801 - _t800*_t810 - _t800*_t812 - _t811*_t822 - _t813*_t822 - _t814*_t823 - _t824;
  const double d4F_dnb3_dla = 1.18032*_t10*_t13*_t212*na + 0.59016000000000002*_t10*_t13*_t517*na*nb + 0.060416646399999996*_t137*_t21*_t51*_t72*na + 0.22885093333333331*_t137*_t212*_t51*na*nb - _t314*(_t22*(_hc4[33]*_t829 + _t162*_t831 + _t19*(_t162*_t804 + _t210*_t417 + _t418*_t783 + _t422*_t804) + _t209*_t417 + _t422*_t831) + _t305*_t516 + _t785*_t805 - _t786*_t805 + _t787) - _t444*_t809 - _t490*_t832 - _t503*_t790 - _t517*_t682*_t77 - _t517*_t724 - _t757*_t825 - _t761*_t809 - _t793;
  const double d4F_dnb3_dlb = 1.18032*_t10*_t13*_t216*na + 0.59016000000000002*_t10*_t13*_t522*na*nb + 0.060416646399999996*_t137*_t21*_t51*_t78*na + 0.22885093333333331*_t137*_t216*_t51*na*nb - _t314*(_t22*(_hc5[19]*_t420 + _t19*(_t163*_t819 + _t203*_t416 - _t430 + _t431*_t433 + _t435*_t8 - _t437 - _t439 + _t440*_t819) - _t415 - _t425 + _t510*_t731 + _t61*_t828 + _t753*_t8) + _t305*_t521 + _t785*_t820 - _t786*_t820 + _t799) - _t444*_t822 - _t501*_t832 - _t522*_t682*_t77 - _t522*_t724 - _t757*_t827 - _t761*_t822 - _t790*_t823 - _t802;
  const double d4F_dna3_dta = 0.060416646399999996*_hc4[1]*_t137*_t21*_t51*_t6*nb + 1.18032*_t10*_t13*_t221*nb + 0.59016000000000002*_t10*_t13*_t529*na*nb + 0.22885093333333331*_t137*_t221*_t51*na*nb - _t314*(_t22*(_hc4[16]*_t265 - _t253 - _t278 + _t279*_t526 + _t41*(_t280 - _t285*_t41 + _t41*(_hc4[32]*_t41*_t6 - _t285) + _t6*_t600) + _t599*_t6) + _t305*_t527 + _t785*_t833 - _t786*_t833 + _t834) - _t444*_t835 - _t529*_t647 - _t529*_t682*_t77 - _t530*_t757 - _t552*_t790 - _t761*_t835 - _t789*_t836 - _t837;
  const double d4F_dna3_dtb = 0.060416646399999996*_hc5[1]*_t137*_t21*_t51*_t85 + 1.18032*_t10*_t13*_t232*nb + 0.59016000000000002*_t10*_t13*_t542*na*nb + 0.22885093333333331*_t137*_t232*_t51*na*nb - _t234*_t790 - _t314*(_t22*(_hc5[32]*_t794 + _t103*_t838 + _t230*_t260 + _t271*_t838) + _t305*_t540 + _t785*_t839 - _t786*_t839 + _t840) - _t444*_t841 - _t542*_t647 - _t542*_t682*_t77 - _t543*_t757 - 0.0042170819187199995*_t547 - _t761*_t841 - _t842;
  const double d4F_dna2_dnb_dta = 0.040277764266666662*_hc4[1]*_t137*_t21*_t51*_t6*nb + 0.020138882133333331*_hc4[1]*_t137*_t21*_t51*_t82 + 0.39344000000000001*_t10*_t13*_t221*nb + 0.19672000000000001*_t10*_t13*_t529*na*nb + 0.15256728888888887*_t137*_t221*_t51*na*nb + 0.076283644444444437*_t137*_t239*_t51*na*nb - _t314*(_t119*_t843 - _t120*_t843 + _t22*(_t101*_t526 + _t280*_t62 - _t347 + _t41*(_hc4[32]*_t194*_t62 - _t285*_t62 + _t6*_t665) + _t6*_t664 + _t6*_t666) + _t30*_t527 + _t806*_t833 - _t807*_t833 + _t844) - _t473*_t529 - _t525 - _t529*_t816 - _t531 - _t535 - 0.0014056939729066664*_t537 - _t550*_t690 - _t552*_t814 - _t810*_t845 - _t811*_t835 - _t812*_t845 - _t813*_t835 - _t815*_t836 - _t846;
  const double d4F_dna2_dnb_dtb = 0.020138882133333331*_hc5[1]*_t137*_t21*_t51*_t8*na + 0.040277764266666662*_hc5[1]*_t137*_t21*_t51*_t85 + 0.39344000000000001*_t10*_t13*_t232*nb + 0.19672000000000001*_t10*_t13*_t542*na*nb + 0.15256728888888887*_t137*_t232*_t51*na*nb + 0.076283644444444437*_t137*_t242*_t51*na*nb - _t234*_t814 - _t314*(_t119*_t848 - _t120*_t848 + _t22*(_t103*_t553 + _t104*_t847 + _t230*_t337 - _t269*_t838) + _t30*_t540 + _t806*_t839 - _t807*_t839 + _t849) - _t473*_t542 - _t534*_t557 - _t539 - _t542*_t816 - _t544 - _t546*_t851 - 0.0028113879458133329*_t547 - _t555*_t690 - _t810*_t850 - _t811*_t841 - _t812*_t850 - _t813*_t841 - _t852;
  const double d4F_dna_dnb2_dta = 0.020138882133333331*_hc4[1]*_t137*_t21*_t51*_t6*nb + 0.040277764266666662*_hc4[1]*_t137*_t21*_t51*_t82 + 0.39344000000000001*_t10*_t13*_t239*na + 0.19672000000000001*_t10*_t13*_t560*na*nb + 0.076283644444444437*_t137*_t221*_t51*na*nb + 0.15256728888888887*_t137*_t239*_t51*na*nb - _t225*_t814 - _t314*(_t119*_t833 - _t120*_t833 + _t22*(0.4e1*_hc4[26]*_t1*_t6*_t62*_t99 + _hc4[26]*_t162*_t41*_t6 + _hc4[32]*_t164*_t384*_t6 - _t100*_t237 - _t105*_t162 - _t164*_t285 - _t237*_t259) + _t30*_t559 + _t806*_t843 - _t807*_t843 + _t844) - _t460*_t853 - _t534*_t552 - _t536*_t836 - 0.0028113879458133329*_t537 - _t550*_t689 - _t558 - _t560*_t816 - _t561 - _t810*_t835 - _t811*_t845 - _t812*_t835 - _t813*_t845 - _t846;
  const double d4F_dna_dnb2_dtb = 0.040277764266666662*_hc5[1]*_t137*_t21*_t51*_t8*na + 0.020138882133333331*_hc5[1]*_t137*_t21*_t51*_t85 + 0.39344000000000001*_t10*_t13*_t242*na + 0.19672000000000001*_t10*_t13*_t565*na*nb + 0.076283644444444437*_t137*_t232*_t51*na*nb + 0.15256728888888887*_t137*_t242*_t51*na*nb - _t314*(_t119*_t839 - _t120*_t839 + _t22*(_t100*_t230 + _t230*_t259 - _t269*_t553 + _t40*_t855) + _t30*_t564 + _t806*_t848 - _t807*_t848 + _t849) - _t460*_t854 - _t545 - 0.0014056939729066664*_t547 - _t555*_t689 - _t557*_t814 - _t563 - _t565*_t816 - _t566 - _t810*_t841 - _t811*_t850 - _t812*_t841 - _t813*_t850 - _t826*_t851 - _t852;
  const double d4F_dnb3_dta = 0.060416646399999996*_hc4[1]*_t137*_t21*_t51*_t82 + 1.18032*_t10*_t13*_t239*na + 0.59016000000000002*_t10*_t13*_t560*na*nb + 0.22885093333333331*_t137*_t239*_t51*na*nb - _t225*_t790 - _t314*(_t22*(_hc4[32]*_t829 + _t162*_t856 + _t237*_t417 + _t422*_t856) + _t305*_t559 + _t785*_t843 - _t786*_t843 + _t834) - _t444*_t845 - 0.0042170819187199995*_t537 - _t560*_t682*_t77 - _t560*_t724 - _t757*_t853 - _t761*_t845 - _t837;
  const double d4F_dnb3_dtb = 0.060416646399999996*_hc5[1]*_t137*_t21*_t51*_t8*na + 1.18032*_t10*_t13*_t242*na + 0.59016000000000002*_t10*_t13*_t565*na*nb + 0.22885093333333331*_t137*_t242*_t51*na*nb - _t314*(_t22*(_hc5[16]*_t420 - _t414 - _t428 + _t553*_t731 + _t61*_t855 + _t754*_t8) + _t305*_t564 + _t785*_t848 - _t786*_t848 + _t840) - _t444*_t850 - _t557*_t790 - _t565*_t682*_t77 - _t565*_t724 - _t757*_t854 - _t761*_t850 - _t832*_t851 - _t842;
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dlb2 = 0;
  const double d4F_dna_dnb_dla2 = 0;
  const double d4F_dna_dnb_dlb2 = 0;
  const double d4F_dnb2_dla2 = 0;
  const double d4F_dnb2_dlb2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dlb_dtb = 0;
  const double d4F_dna_dnb_dla_dta = 0;
  const double d4F_dna_dnb_dlb_dtb = 0;
  const double d4F_dnb2_dla_dta = 0;
  const double d4F_dnb2_dlb_dtb = 0;
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna2_dtb2 = 0;
  const double d4F_dna_dnb_dta2 = 0;
  const double d4F_dna_dnb_dtb2 = 0;
  const double d4F_dnb2_dta2 = 0;
  const double d4F_dnb2_dtb2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dlb3 = 0;
  const double d4F_dnb_dla3 = 0;
  const double d4F_dnb_dlb3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dlb2_dtb = 0;
  const double d4F_dnb_dla2_dta = 0;
  const double d4F_dnb_dlb2_dtb = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dlb_dtb2 = 0;
  const double d4F_dnb_dla_dta2 = 0;
  const double d4F_dnb_dlb_dtb2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dna_dtb3 = 0;
  const double d4F_dnb_dta3 = 0;
  const double d4F_dnb_dtb3 = 0;
  const double d4F_dla4 = 0;
  const double d4F_dlb4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dlb3_dtb = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dlb2_dtb2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dlb_dtb3 = 0;
  const double d4F_dta4 = 0;
  const double d4F_dtb4 = 0;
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
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 3] += d4F_dna2_dlb_dtb;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 4] += d4F_dna_dnb_dla_dta;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 7] += d4F_dna_dnb_dlb_dtb;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 8] += d4F_dnb2_dla_dta;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 5] += d4F_dna_dlb2_dtb;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 6] += d4F_dnb_dla2_dta;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 5] += d4F_dna_dlb_dtb2;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 6] += d4F_dnb_dla_dta2;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif