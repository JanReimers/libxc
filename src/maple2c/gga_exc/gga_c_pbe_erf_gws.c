/*
  Generated from python/gga_exc/gga_c_pbe_erf_gws.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_erf_gws
*/

#ifndef _GGA_C_PBE_ERF_GWS_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(p->zeta_threshold);
  const double _t6 = log(_t1);
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t4*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t4*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = _t14*_t4;
  const double _t16 = _t15*n;
  const double _t17 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t14*_t7;
  const double _t19 = _t18*n;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t22 = _t21*_t4;
  const double _t23 = 0.2e1*_t22;
  const double _t24 = (n * n * n);
  const double _t25 = 0.3e1*_t17;
  const double _t26 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = 0.6e1*n;
  const double _t28 = _t21*_t7;
  const double _t29 = _t4/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*_t5, _t7);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t2, _t3*(_t5 * _t5), _t8);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5), _t9);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5 * _t5), _t4*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, _t11*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t2, 0, _t11 + _t12*n);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t12 + _t13*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t2, 0, _t10*_t9*n + 0.3e1*_t13);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, _t15*_t17 - _t16);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t2, 0, -_t15 + 0.2e1*_t16 + _t17*_t18 - _t19);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t15 + _t17*_t20 - 0.2e1*_t18 + 0.4e1*_t19 - _t20*n);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, _t22*_t24 + _t23*n - _t26);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t2, 0, -_t22*_t27 + _t23 + _t24*_t28 - _t25*_t28 + _t26 + 0.2e1*_t28*n);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t2, 0, 0.11e2*_t17*_t29 - 0.6e1*_t24*_t29 - _t27*_t29 + _t29*(n * n * n * n));
  out[14] = d4f_dz4;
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

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063883732000000002*rs + 0.03109;
  const double _t20 = -_t19;
  const double _t21 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.0021973866044103793*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698273699999998*_t46 - 0.2194783005*_t47 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.04459485186*_t46 - 0.17489865899999998*_t47 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279982860000002*_t46 - 0.2361579087*_t47 - 0.061303990160000002*rs - 0.2230841432;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.0132882934*_t8;
  const double _t62 = 0.58482233974552045*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063883732000000002*_t23 - _t45 - _t61;
  const double _t63 = _t18*_t62;
  const double _t64 = _t53*_t55;
  const double _t65 = _t14*_t64;
  const double _t66 = _t52*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (_t46));
  const double _t70 = pow(rs, -0.3e1 / 0.2e1);
  const double _t71 = -0.07639991430000001*_t69 + 0.11807895435*_t70 - 0.061303990160000002;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947732088207587*_t52;
  const double _t81 = -0.02229742593*_t69 + 0.087449329499999992*_t70 - 0.033551767079999996;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559965720000004*_t46 - 0.4723158174*_t47 - 0.12260798032*rs - 0.4461682864;
  const double _t84 = _t2*_t83;
  const double _t85 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t86 = _t56*_t58;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t90 = (0.1e1 / (_t54 * _t54));
  const double _t91 = (_t52 * _t52);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t14*_t93;
  const double _t95 = _t55/(_t10 * _t10 * _t10);
  const double _t96 = -0.089189703719999999*_t46 - 0.34979731799999997*_t47 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078491368499999992*_t69 + 0.10973915025*_t70 - 0.038873070599999997;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31396547399999997*_t46 - 0.438956601*_t47 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020057286198268969*_t46 + 0.0028042185857914933*_t47 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608979078130226*_t46 - 0.0062762711590720255*_t47 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t64*(0.00019598426020565857*_t46 + 0.00076863994083187757*_t47 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199957150000005*_t118 - 0.17711843152500001*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864880200000001*_t78;
  const double _t124 = 0.0265765868*rs + 0.124364;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.006592159813231138*_t81;
  const double _t131 = 0.039864880200000001*_t83*_t87;
  const double _t132 = -0.15279982860000002*_t69 + 0.2361579087*_t70 - 0.12260798032;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148712965*_t118 - 0.13117399424999998*_t119;
  const double _t136 = _t135*_t65;
  const double _t137 = _t56*_t75;
  const double _t138 = _t132*_t137;
  const double _t139 = _t109*_t138;
  const double _t140 = _t109*_t71;
  const double _t141 = _t137*_t140;
  const double _t142 = _t58*_t85;
  const double _t143 = _t142*_t71;
  const double _t144 = 0.2e1*_t84;
  const double _t145 = _t143*_t144;
  const double _t146 = _t16*_t93;
  const double _t147 = -0.61119931440000008*_t46 - 0.94463163480000001*_t47 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t148 = pow(_t6, -0.5e1);
  const double _t149 = _t148*_t77;
  const double _t150 = _t149*_t2;
  const double _t151 = _t147*_t150;
  const double _t152 = _t149*_t84;
  const double _t153 = (_t52 * _t52 * _t52);
  const double _t154 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t155 = pow(_t10, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = 1.1696446794910409*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.006592159813231138*_t98;
  const double _t161 = -0.04459485186*_t69 + 0.17489865899999998*_t70 - 0.067103534159999992;
  const double _t162 = _t89*_t90;
  const double _t163 = _t14*_t52;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t162*_t81;
  const double _t167 = _t163*_t166;
  const double _t168 = _t161*_t95;
  const double _t169 = _t163*_t168;
  const double _t170 = _t95*_t96;
  const double _t171 = _t170*_t81;
  const double _t172 = _t158*_t171;
  const double _t173 = -0.45839948580000006*_t46 - 0.70847372610000003*_t47 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837940744*_t46 - 0.69959463599999994*_t47 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378455557999999*_t46 - 0.52469597699999992*_t47 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039245684249999996*_t118 - 0.16460872537499999*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698273699999998*_t69 + 0.2194783005*_t70 - 0.077746141199999994;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62793094799999993*_t46 - 0.877913202*_t47 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47094821099999995*_t46 - 0.65843490149999995*_t47 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015042964648701725*_t69 - 0.0021031639393436202*_t70 + 0.00074500704726824379) + _t102*_t187 + 0.019165119600000002*_t108 - 0.019165119600000002*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947732088207587*rs - 0.039503579405130412) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.0127767464*rs - 0.062179999999999999) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.0030456734308597672*_t69 + 0.0047072033693040189*_t70 - 0.0024438762235103788) + _t64*(0.00014698819515424394*_t69 - 0.00057647995562390821*_t70 + 0.00022117861060766742) + 0.006592159813231138*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299935725000008*_t210 + 0.44279607881250005*_t211);
  const double _t213 = 0.1063063472*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053153173599999999*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053153173599999999*_t133;
  const double _t222 = 0.1063063472*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.07639991430000001*_t118 - 0.35423686305000002*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032487183262504181*_t46 + 0.050210169272576204*_t47 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t229 = 0.01624359163125209*_t46 + 0.025105084636288102*_t47 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016723069447499999*_t210 + 0.32793498562499995*_t211);
  const double _t235 = -0.22919974290000003*_t69 + 0.35423686305000002*_t70 - 0.18391197048000002;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559965720000004*_t69 + 0.4723158174*_t70 - 0.24521596064000001);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679897160000012*_t46 - 1.4169474522000001*_t47 - 0.36782394096000004*rs - 1.3385048592);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087895464176415174*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017579092835283035*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670192365612*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.02229742593*_t118 - 0.26234798849999996*_t119;
  const double _t268 = _t164*_t267;
  const double _t269 = _t135*_t170*_t260;
  const double _t270 = _t163*_t267*_t95;
  const double _t271 = _t138*_t148;
  const double _t272 = _t147*_t236*_t271;
  const double _t273 = _t271*_t84;
  const double _t274 = _t147*_t2;
  const double _t275 = _t148*_t219;
  const double _t276 = _t274*_t275;
  const double _t277 = _t144*_t275;
  const double _t278 = _t173*_t243*_t264;
  const double _t279 = 0.3e1*_t140*_t174*_t58;
  const double _t280 = 0.0087895464176415174*_t17*_t179;
  const double _t281 = -0.066892277789999996*_t69 + 0.26234798849999996*_t70 - 0.10065530123999999;
  const double _t282 = _t156*_t158*_t91;
  const double _t283 = _t281*_t282;
  const double _t284 = _t161*_t282;
  const double _t285 = _t282*_t81;
  const double _t286 = _t180*(-0.089189703719999999*_t69 + 0.34979731799999997*_t70 - 0.13420706831999998);
  const double _t287 = _t158*_t161;
  const double _t288 = _t179*_t287;
  const double _t289 = _t127*_t77*(-0.76399914300000016*_t46 - 1.1807895435*_t47 - 0.3065199508*rs - 1.115420716);
  const double _t290 = _t274*_t289;
  const double _t291 = _t289*_t84;
  const double _t292 = _t173*_t84;
  const double _t293 = _t127*_t292*_t77;
  const double _t294 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t295 = _t294*(-0.26756911115999998*_t46 - 1.0493919539999998*_t47 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t296 = _t177*_t294;
  const double _t297 = _t294*_t96;
  const double _t298 = 0.0087895464176415174*_t185;
  const double _t299 = _t287*_t52;
  const double _t300 = _t178*_t90;
  const double _t301 = _t177*_t299*_t300;
  const double _t302 = _t258*_t300*_t97;
  const double _t303 = _t300*_t81;
  const double _t304 = _t163*_t177*_t303;
  const double _t305 = _t158*_t303*_t97;
  const double _t306 = _t14*_t55*_t97;
  const double _t307 = _t281*_t306*_t89;
  const double _t308 = _t184*_t299;
  const double _t309 = _t184*_t261*_t96;
  const double _t310 = _t147*_t148*_t292*_t86;
  const double _t311 = _t14*_t155*_t92*(-0.22297425930000001*_t46 - 0.87449329499999995*_t47 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t312 = _t177*_t311;
  const double _t313 = _t311*_t96;
  const double _t314 = _t14*_t155*_t183*_t92*_t96;
  const double _t315 = _t177*_t178*_t183*_t306;
  const double _t316 = 0.025553492800000001*_t196;
  const double _t317 = _t20*(0.078491368499999992*_t118 - 0.32921745074999997*_t119);
  const double _t318 = 0.2e1*_t20;
  const double _t319 = -0.23547410549999997*_t69 + 0.32921745074999997*_t70 - 0.11661921179999998;
  const double _t320 = _t106*_t191;
  const double _t321 = 0.2e1*_t194;
  const double _t322 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t323 = _t318*_t322;
  const double _t324 = _t205*_t207;
  const double _t325 = _t105*_t202*_t48;
  const double _t326 = _t201*_t325;
  const double _t327 = _t206*_t51;
  const double _t328 = _t107*_t190;
  const double _t329 = _t328*(-0.78491368499999992*_t46 - 1.0973915025000001*_t47 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.0265765868*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.006592159813231138*_hc0[0] - 0.006592159813231138*_hc1[0] + 0.013184319626462276) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864880200000001*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.006592159813231138*_hc0[1] + 0.006592159813231138*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053153173599999999*_t121 + 3.5089340384731225*_t13*_t17*_t251 + 0.0087895464176415174*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017579092835283035*_hc0[0] + 0.017579092835283035*_hc1[0] - 0.035158185670566069) + _t17*_t18*(_t100*(-0.0010028643099134484*_t118 + 0.0042063278786872394*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t327 - _t101*_t194*_t195 - _t101*_t200*_t325 + _t101*_t316 + _t102*(-0.058868526374999994*_t210 + 0.41152181343749994*_t211) + _t103*_t245 + _t109*_t214 - 0.051106985600000002*_t110*_t199 - 0.025553492800000001*_t110*_t324 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t325 + _t111*_t207*_t319 - _t111*_t329 - 0.025553492800000001*_t113*_t193 + _t113*_t317 + _t149*_t228 + _t149*_t229 - 0.017579092835283035*_t157 + _t179*(-0.0015678740816452686*_t46 - 0.0061491195266550206*_t47 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t179*(-0.00078393704082263429*_t46 - 0.0030745597633275103*_t47 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t187*_t196*_t318 - 0.051106985600000002*_t192 + _t193*_t316 + 0.3e1*_t194*_t199 - _t196*_t317 + 0.2e1*_t197*_t320 - _t197*_t326 - _t20*_t201*_t329 + _t200*_t322 + _t201*_t202*_t327*_t48 + _t201*_t323 - _t203*_t321 + _t203*(-0.016045828958615175*_t46 - 0.022433748686331946*_t47 - 0.0039733709187639663*rs - 0.019695251646131003) + _t203*(-0.0080229144793075875*_t46 - 0.011216874343165973*_t47 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t204*(-0.31396547399999997*_t69 + 0.438956601*_t70 - 0.15549228239999999) - _t206*_t328 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184319626462274*rs + 0.11851073821539124) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t283 + _t284 + _t285 - _t286 - _t288 + _t290 + _t291 + _t293 + _t295 + _t296 + _t297 - _t298 - _t301 - _t302 - _t304 - _t305 + _t307 + _t308 + _t309 - _t310 - _t312 - _t313 - _t314 + _t315 + _t318*_t319*_t320 + _t320*_t321 + _t321*_t324 - _t321*_t326 + _t323*(-0.9418964219999999*_t46 - 1.3168698029999999*_t47 - 0.23323842359999997*rs - 1.156118958) + _t59*(0.0020304489539065113*_t118 - 0.0094144067386080377*_t119) + _t64*(-9.7992130102829287e-5*_t118 + 0.0011529599112478164*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t283 - _t17*_t284 - _t17*_t285 + _t17*_t286 + _t17*_t288 - _t17*_t295 - _t17*_t296 - _t17*_t297 + _t17*_t298 + _t17*_t301 + _t17*_t302 + _t17*_t304 + _t17*_t305 - _t17*_t307 - _t17*_t308 - _t17*_t309 + _t17*_t312 + _t17*_t313 + _t17*_t314 - _t17*_t315 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t290 - _t291 - _t293 + _t310;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_b0(const xc_func_type *p, double rs, double *out) {


  const double f = 0.78494900000000001*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.78494900000000001;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_Q_num(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI)/(-0.4e1 + 0.4e1*M_LN2);
  const double _t3 = 3.4485100000000002 - _t2;

  const double f = _t1*_t3 + 3.91744*(x * x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 11.752320000000001*_t1 + 0.2e1*_t3*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.2e1*_t2 + 23.504640000000002*x + 6.8970200000000004;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 23.504640000000002;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_Q_den(const xc_func_type *p, double x, double *out) {


  const double f = 3.4485100000000002*(x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 6.8970200000000004*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 6.8970200000000004;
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

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_Q(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  lda_c_pw_erf_Q_den(p, x, _hc0);
  double _hc1[5];
  lda_c_pw_erf_Q_num(p, x, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + _hc1[0];
  const double _t3 = _t1*_t2;
  const double _t4 = (-0.2e1 + 0.2e1*M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = -_hc0[1] + _hc1[1];
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _t2*_t7;
  const double _t9 = -_hc0[1]*_t8 + _t6;
  const double _t10 = _t3 + 0.1e1;
  const double _t11 = _t4/_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = -_t9;
  const double _t13 = _t4/(_t10 * _t10);
  const double _t14 = _t13*_t9;
  const double _t15 = -_hc0[2] + _hc1[2];
  const double _t16 = _t1*_t15;
  const double _t17 = _hc0[1]*_t7;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t19 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = _t18*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = -_hc0[2]*_t8 + _t16 - 0.2e1*_t17*_t5 + 0.2e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = 0.2e1*_hc0[1]*_t2*_t7 - 0.2e1*_t6;
  const double _t24 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t25 = _t12*_t24*_t4*_t9;
  const double _t26 = _hc0[2]*_t7;
  const double _t27 = 0.6e1*_t2;
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t29 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t28;
  const double _t30 = _hc0[1]*_hc0[2]*_t18*_t27 + _hc1[3]*_t1 - 0.3e1*_t15*_t17 + 0.6e1*_t20*_t5 - 0.3e1*_t26*_t5 - _t27*_t29;
  const double _t31 = -_t22;
  const double _t32 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.3e1*_t22;
  const double _t34 = _t23*_t24*_t4;
#endif

  const double f = _t4*xc_log1p(_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t11*_t9;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t11*_t22 + _t12*_t14;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t11*_t30 + _t14*_t31 + 0.2e1*_t22*_t32 + _t23*_t25;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t11*(0.24e2*_hc0[1]*_hc0[2]*_t18*_t5 + 0.6e1*((_hc0[2]) * (_hc0[2]))*_t18*_t2 - 0.36e2*_hc0[2]*_t19*_t2*_t28 - 0.4e1*_hc1[3]*_t17 + 0.12e2*_t15*_t18*_t19 - 0.6e1*_t15*_t26 - 0.24e2*_t29*_t5 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2/pow(_hc0[0], 0.5e1)) + _t12*_t33*_t34 + _t13*_t31*_t33 - _t14*_t30 + _t25*(0.4e1*_hc0[1]*_t5*_t7 + 0.2e1*_hc0[2]*_t2*_t7 - 0.2e1*_t16 - 0.4e1*_t21) + 0.3e1*_t30*_t32 + 0.2e1*_t31*_t34*_t9 + _t12*_t23*_t4*_t9*(0.3e1*_hc0[1]*_t2*_t7 - 0.3e1*_t6)/(_t10 * _t10 * _t10 * _t10);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_phin(const xc_func_type *p, double n, double z, double *out) {

  const double _t1 = (0.1e1 / 0.3e1)*n;
  double _hc0[15];
  opz_pow_n_gen(p, z, _t1, _hc0);
  double _hc1[15];
  opz_pow_n_gen(p, -z, _t1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = (0.1e1 / 0.6e1)*_hc0[1] + (0.1e1 / 0.6e1)*_hc1[1];
  out[5] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_dz = (0.1e1 / 0.6e1)*_hc0[6] - 0.1e1 / 0.6e1*_hc1[6];
  out[6] = d2f_dn_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_dz2 = (0.1e1 / 0.6e1)*_hc0[10] + (0.1e1 / 0.6e1)*_hc1[10];
  out[7] = d3f_dn_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_dz3 = (0.1e1 / 0.6e1)*_hc0[13] - 0.1e1 / 0.6e1*_hc1[13];
  out[8] = d4f_dn_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = (0.1e1 / 0.18e2)*_hc0[2] + (0.1e1 / 0.18e2)*_hc1[2];
  out[9] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn2_dz = (0.1e1 / 0.18e2)*_hc0[7] - 0.1e1 / 0.18e2*_hc1[7];
  out[10] = d3f_dn2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn2_dz2 = (0.1e1 / 0.18e2)*_hc0[11] + (0.1e1 / 0.18e2)*_hc1[11];
  out[11] = d4f_dn2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = (0.1e1 / 0.54e2)*_hc0[3] + (0.1e1 / 0.54e2)*_hc1[3];
  out[12] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn3_dz = (0.1e1 / 0.54e2)*_hc0[8] - 0.1e1 / 0.54e2*_hc1[8];
  out[13] = d4f_dn3_dz;
  const double d4f_dn4 = (0.1e1 / 0.162e3)*_hc0[4] + (0.1e1 / 0.162e3)*_hc1[4];
  out[14] = d4f_dn4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_g1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.040000000000000001*_t1 + 0.43190000000000001*rs + 0.1e1;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (M_CBRTPI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = _t6/_t3;
  const double _t8 = _t2*_t7;
  const double _t9 = 0.1e1 - 0.022669999999999999*rs;
  const double _t10 = (0.3e1 / 0.5e1)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (rs * rs * rs));
  const double _t12 = _t11*_t7;
  const double _t13 = -0.080000000000000002*rs - 0.43190000000000001;
  const double _t14 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t14*_t6;
  const double _t16 = _t15*_t2;
  const double _t17 = (0.1e1 / (rs * rs * rs * rs));
  const double _t18 = _t17*_t7;
  const double _t19 = (0.18e2 / 0.5e1)*_t9;
  const double _t20 = _t11*_t15;
  const double _t21 = _t6/(_t3 * _t3 * _t3);
  const double _t22 = _t2*_t21;
  const double _t23 = -0.16*rs - 0.86380000000000001;
  const double _t24 = _t13*_t23;
  const double _t25 = _t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(rs, -0.5e1);
  const double _t27 = _t26*_t7;
  const double _t28 = _t22*_t9;
  const double _t29 = 0.096000000000000002*_t28;
  const double _t30 = _t11*_t21;
  const double _t31 = _t24*_t30;
  const double _t32 = -0.23999999999999999*rs - 1.2957000000000001;
  const double _t33 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _t15*_t17;
  const double _t35 = 0.0087052799999999993*_t22;
  const double _t36 = 0.76800000000000002*_t30;
  const double _t37 = _t23*_t9;
  const double _t38 = _t13*_t9;
  const double _t39 = _t2*_t33*_t6;
  const double _t40 = _t32*_t39;
  const double _t41 = _t24*_t9;
  const double _t42 = _t32*_t6;
#endif

  const double f = _t10*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.6e1 / 0.5e1*_t12*_t9 + (0.3e1 / 0.5e1)*_t13*_t14*_t2*_t4*_t5*_t9 - 0.013602*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t25 + 0.054407999999999998*_t12 - 0.027203999999999999*_t13*_t16 - 0.12e2 / 0.5e1*_t13*_t20*_t9 - 0.048000000000000001*_t16*_t9 + _t18*_t19;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.16322399999999998*_t11*_t13*_t14*_t4*_t5 + 0.28800000000000003*_t11*_t14*_t4*_t5*_t9 + (0.54e2 / 0.5e1)*_t13*_t14*_t17*_t4*_t5*_t9 + (0.3e1 / 0.5e1)*_t13*_t2*_t23*_t32*_t33*_t4*_t5*_t9 - _t13*_t29 + 0.0032644799999999997*_t14*_t2*_t4*_t5 - 0.244836*_t18 - _t19*_t31 - _t23*_t29 - 0.040805999999999995*_t25 - 0.72e2 / 0.5e1*_t27*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t10*_t2*_t24*_t42*(-0.32000000000000001*rs - 1.7276)/pow(_t3, 0.5e1) - 0.24e2 / 0.5e1*_t11*_t33*_t41*_t42 - 0.97934399999999999*_t13*_t34 + _t13*_t35 - 0.288e3 / 0.5e1*_t15*_t26*_t38 + (0.108e3 / 0.5e1)*_t17*_t21*_t41 - 0.026115840000000001*_t20 + _t23*_t35 - 0.054407999999999998*_t24*_t40 + 1.3057920000000001*_t27 + 0.023040000000000001*_t28 + 0.32644799999999996*_t31 - 1.7280000000000002*_t34*_t9 + _t36*_t37 + _t36*_t38 - 0.14400000000000002*_t37*_t40 - 0.192*_t38*_t40 - 0.14399999999999999*_t39*_t41 + 0.72e2*_t7*_t9/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_g0_poly(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);

  const double f = 0.081930000000000003*_t1 - 0.01277*_t2 + 0.001859*(rs * rs * rs * rs) + 0.0207*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.038309999999999997*_t1 + 0.0074359999999999999*_t2 + 0.16386000000000001*rs + 0.0207;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.022308000000000001*_t1 - 0.076619999999999994*rs + 0.16386000000000001;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.044616000000000003*rs - 0.076619999999999994;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.044616000000000003;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_g0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0_poly(p, rs, _hc0);
  const double _t1 = exp(-0.75239999999999996*rs);
  const double _t2 = _t1*((0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.2e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc0[2]*_t1;
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t3 - 0.75239999999999996*_t2;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t3 + 0.5661057599999999*_t2 - 0.75239999999999996*_t4;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t3 - 0.42593797382399989*_t2 + 0.84915863999999985*_t4 - 1.1286*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.5047999999999999*_hc0[3]*_t1 + _hc0[4]*_t3 + 0.3204757315051775*_t2 - 0.85187594764799979*_t4 + 1.6983172799999999*_t5;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_g0c(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0_poly(p, rs, _hc0);
  const double _t1 = xc_expm1(-0.75239999999999996*rs);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[1];
  const double _t4 = -0.75239999999999996*_t1 - 0.75239999999999996;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[2];
  const double _t6 = 0.5661057599999999*_t1 + 0.5661057599999999;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[3];
  const double _t8 = -0.42593797382399989*_t1 - 0.42593797382399989;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = (0.1e1 / 0.2e1)*_hc0[4];
#endif

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t3 + _t2*_t4 + _t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[1]*_t4 + _t1*_t5 + _t2*_t6 + _t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_t6 + (0.3e1 / 0.2e1)*_hc0[2]*_t4 + _t1*_t7 + _t2*_t8 + _t7;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.2e1*_hc0[1]*_t8 + 0.3e1*_hc0[2]*_t6 + 0.2e1*_hc0[3]*_t4 + _t1*_t9 + _t2*(0.3204757315051775*_t1 + 0.3204757315051775) + _t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_D2(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = 0.67600000000000005*_t1 - 0.38800000000000001*rs;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = exp(-0.54700000000000004*rs);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 1.3520000000000001*rs - 0.38800000000000001;
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = _t4*_t8;
  const double _t10 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t5*_t7;
  const double _t12 = _t7*_t9;
  const double _t13 = (0.1e1 / (rs * rs * rs * rs));
  const double _t14 = _t13*_t4;
  const double _t15 = _t14*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t4/pow(rs, 0.5e1);
  const double _t17 = _t16*_t2;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.2e1*_t10 + _t3*_t4*_t7 - 0.54700000000000004*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 2.1880000000000002*_t10 - 1.0940000000000001*_t11 - 0.4e1*_t12 + 0.6e1*_t15 + 1.3520000000000001*_t5 + 0.29920900000000006*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -1.7952540000000003*_t10 + 0.18e2*_t13*_t4*_t7 - 9.8460000000000001*_t15 - 0.24e2*_t17 + 0.89762700000000017*_t3*_t4*_t7 + 6.5640000000000001*_t4*_t7*_t8 - 2.2186320000000004*_t5 - 0.16366732300000003*_t6 - 8.1120000000000001*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 1.3093385840000002*_t10 - 0.65466929200000012*_t11 - 7.1810160000000014*_t12 - 39.384*_t14*_t7 + 48.671999999999997*_t14 + 10.771524000000003*_t15 - 0.96e2*_t16*_t7 + 52.512*_t17 + 0.120e3*_t2*_t4/pow(rs, 0.6e1) + 2.4271834080000008*_t5 + 0.089526025681000029*_t6 + 17.749056000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_D3(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs) - 4.9500000000000002*rs;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = exp(-0.31*rs);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*rs - 4.9500000000000002;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = _t3*_t7;
  const double _t9 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t4*_t6;
  const double _t11 = _t6*_t8;
  const double _t12 = pow(rs, -0.5e1);
  const double _t13 = _t12*_t3;
  const double _t14 = _t1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _t3/pow(rs, 0.6e1);
  const double _t16 = _t1*_t15;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*_t3*_t6 - 0.31*_t5 - 0.3e1*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.62*_t10 - 0.6e1*_t11 + 0.12e2*_t14 + 0.2e1*_t4 + 0.096100000000000005*_t5 + 1.8599999999999999*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.36e2*_t12*_t3*_t6 - 11.16*_t14 - 0.60e2*_t16 + 0.2883*_t2*_t3*_t6 + 5.5800000000000001*_t3*_t6*_t7 - 1.8599999999999999*_t4 - 0.029791000000000002*_t5 - 0.18e2*_t8 - 0.8649*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.360e3*_t1*_t3/pow(rs, 0.7e1) - 0.11916399999999999*_t10 - 3.4596*_t11 - 44.640000000000001*_t13*_t6 + 0.144e3*_t13 + 6.9192*_t14 - 0.240e3*_t15*_t6 + 74.400000000000006*_t16 + 1.1532*_t4 + 0.0092352100000000006*_t5 + 22.32*_t8 + 0.35749200000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0c(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = (0.3e1 / 0.8e1)*_t2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.3e1 / 0.4e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (rs * rs * rs * rs));
  const double _t9 = _hc0[0]*_t8;
  const double _t10 = (0.9e1 / 0.8e1)*_t9;
  const double _t11 = _t1*_t10;
  const double _t12 = _t1*_t3;
  const double _t13 = _hc0[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t3*_t4;
  const double _t15 = pow(rs, -0.5e1);
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = (0.9e1 / 0.2e1)*_t16*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc0[1]*_t8;
  const double _t19 = pow(rs, -0.6e1);
  const double _t20 = (0.45e2 / 0.2e1)*_t19;
  const double _t21 = _t1*_t20;
  const double _t22 = _t15*_t4;
  const double _t23 = (0.27e2 / 0.2e1)*_hc0[1];
  const double _t24 = _t22*_t23;
  const double _t25 = _hc0[2]*_t1;
  const double _t26 = (0.27e2 / 0.8e1)*_t8;
  const double _t27 = _t25*_t26;
  const double _t28 = _hc0[3]*_t12;
#endif

  const double f = -_t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.8e1)*_hc0[0]*_t1*_t2 - _t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t4 - _t13*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[1]*_t14 + _t10*_t4 - _t11 + _t13;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.3e1 / 0.4e1)*_hc0[1]*_t2 - 0.9e1 / 0.4e1*_t9;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.9e1 / 0.4e1)*_hc0[1]*_t1*_t4*_t8 - _hc0[2]*_t12*_t4 - _t1*_t17;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.9e1 / 0.2e1)*_hc0[0]*_t1*_t15 + (0.9e1 / 0.4e1)*_hc0[1]*_t4*_t8 + (0.3e1 / 0.8e1)*_hc0[2]*_t1*_t2 - _hc0[2]*_t14 - 0.9e1 / 0.4e1*_t1*_t18 - _t17;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[2]*_t7 + 0.9e1*_t16 - 0.9e1 / 0.2e1*_t18;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t1*_t24 + _t21*_t5 + _t27*_t4 - _t28*_t4;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc0[0]*_t21 + _hc0[2]*_t26*_t4 - _hc0[3]*_t14 + _t1*_t15*_t23 + _t20*_t5 - _t24 - _t27 + _t28;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.90e2*_hc0[1]*_t1*_t19*_t4 + (0.9e1 / 0.2e1)*_hc0[3]*_t1*_t4*_t8 - _hc0[4]*_t12*_t4 - 0.135e3*_t1*_t5/pow(rs, 0.7e1) - 0.27e2*_t22*_t25;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0(p, rs, _hc0);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = M_SQRT2;
  const double _t5 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = _t10*_t6;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = (0.3e1 / 0.2e1)*_t12;
  const double _t14 = _t13*_t2;
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[1]*_t7;
  const double _t16 = _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = pow(rs, -0.5e1);
  const double _t18 = _hc0[0]*_t6;
  const double _t19 = _t17*_t18;
  const double _t20 = 0.6e1*_t1*_t19;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = (0.1e1 / 0.2e1)*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[1]*_t11;
  const double _t24 = _t18*_t2;
  const double _t25 = pow(rs, -0.6e1);
  const double _t26 = 0.30e2*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = _t1*_t17*_t6;
  const double _t29 = 0.18e2*_hc0[1];
  const double _t30 = _t28*_t29;
  const double _t31 = _hc0[2]*_t2;
  const double _t32 = (0.9e1 / 0.2e1)*_t11;
  const double _t33 = _t31*_t32;
  const double _t34 = (0.1e1 / 0.2e1)*_t7;
  const double _t35 = _hc0[3]*_t2*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t1*_t34;
#endif

  const double f = -_t1*_t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t2*_t3*_t4*_t5 - _t1*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t14 - _t1*_t16;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t1*_t13 - _t1*_t15 - _t14 + _t16;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[1]*_t3*_t4*_t5 - 0.3e1*_t12;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.3e1*_hc0[1]*_t1*_t10*_t2*_t4*_t5 - _t1*_t2*_t22 - _t2*_t20;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.6e1*_hc0[0]*_t17*_t2*_t4*_t5 + 0.3e1*_hc0[1]*_t1*_t10*_t4*_t5 + (0.1e1 / 0.2e1)*_hc0[2]*_t2*_t3*_t4*_t5 - _t1*_t22 - 0.3e1*_t2*_t23 - _t20;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0.12e2*_t19 + _t21 - 0.6e1*_t23;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t27 + _t1*_t33 - _t1*_t35 - _t2*_t30;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[2]*_t1*_t32 - _hc0[3]*_t36 + _t1*_t18*_t26 + _t17*_t2*_t29*_t6 - _t27 - _t30 - _t33 + _t35;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.120e3*_hc0[1]*_t1*_t2*_t25*_t4*_t5 + 0.6e1*_hc0[3]*_t1*_t10*_t2*_t4*_t5 - _hc0[4]*_t2*_t36 - 0.180e3*_t1*_t24/pow(rs, 0.7e1) - 0.36e2*_t28*_t31;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_c4_l(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*z;
  const double _t12 = _t11 + 0.1e1 / 0.2e1;
  const double _t13 = (_t12 * _t12);
  const double _t14 = _t11 - 0.1e1 / 0.2e1;
  const double _t15 = (_t14 * _t14);
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t17;
  const double _t20 = (rs * rs);
  const double _t21 = (0.3e1 / 0.20e2)/_t20;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t18*_t21;
  const double _t23 = (0.1e1 / 0.3e1)*_t2;
  const double _t26 = (0.1e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = (0.4e1 / 0.9e1)*_t31;
  const double _t38 = (0.1e1 / 0.9e1)*_t20;
  const double _t39 = (0.1e1 / (_t7 * _t7));
  const double _t40 = (0.4e1 / 0.9e1)*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (0.2e1 / 0.27e2)*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t49 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t52 = (0.4e1 / 0.3e1)*_t31;
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t55 = (0.28e2 / 0.27e2)*_t54;
  const double _t57 = (0.1e1 / 0.3e1)*_t20;
  const double _t58 = _t31*_t57;
  const double _t59 = (0.4e1 / 0.3e1)*_t39;
  const double _t61 = (0.4e1 / 0.9e1)*_t20;
  const double _t63 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t64 = (0.28e2 / 0.27e2)*_t63;
  const double _t66 = _t39*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (0.8e1 / 0.27e2)*_t44;
  const double _t70 = pow(_t1, -0.5e1);
  const double _t71 = (0.16e2 / 0.27e2)*_t44;
  const double _t73 = pow(_t7, -0.5e1);
  const double _t74 = (0.16e2 / 0.9e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = (rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = (0.2e1 / 0.81e2)*_t78;
  const double _t80 = (0.160e3 / 0.81e2)*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = _t4*_t9;
  const double _t85 = (0.3e1 / 0.10e2)/_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _t18*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = (0.2e1 / 0.9e1)*_t20;
  const double _t98 = (0.2e1 / 0.3e1)*_t2;
  const double _t99 = (0.2e1 / 0.3e1)*rs;
  const double _t101 = _t31*_t99;
  const double _t102 = (0.2e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = (0.2e1 / 0.3e1)*_t20;
  const double _t105 = (0.10e2 / 0.9e1)*_t20;
  const double _t108 = 0.2e1*rs;
  const double _t109 = (0.52e2 / 0.27e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = (0.9e1 / 0.10e2)/_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t111*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = (0.4e1 / 0.3e1)*rs;
  const double _t115 = (0.16e2 / 0.9e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = (0.18e2 / 0.5e1)/pow(rs, 0.5e1);
  const double _t119 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = 0.2e1*_t2;
#endif
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t6, _hc0);
  double _hc1[5];
  lda_c_pw_erf_g1(p, _t10, _hc1);
  double _hc2[5];
  lda_c_pw_erf_D2(p, rs, _hc2);
  double _hc3[15];
  lda_c_pw_erf_phin(p, 0.8e1, z, _hc3);
  const double _t16 = _hc2[0]*_t7;
  const double _t19 = _hc3[0]*_t18;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1]*_t13;
  const double _t25 = _t24*_t6;
  const double _t27 = _hc1[1]*_t15;
  const double _t28 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _hc0[1]*_t6;
  const double _t30 = _t2*_t29;
  const double _t33 = _hc1[1]*_t10;
  const double _t34 = _t33*_t8;
  const double _t35 = _hc0[2]*_t17*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t36 = _t13*_t35;
  const double _t37 = _t31*_t36;
  const double _t41 = _hc1[2]*_t17*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t42 = _t15*_t41;
  const double _t43 = _t39*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc0[3]*_t13;
  const double _t48 = _t46*_t47;
  const double _t50 = _hc1[3]*_t15;
  const double _t51 = _t49*_t50;
  const double _t53 = _t29*_t52;
  const double _t56 = _t12*_t35;
  const double _t60 = _t33*_t59;
  const double _t62 = _t36*_t54;
  const double _t65 = _t14*_t41;
  const double _t67 = _t42*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _hc0[3]*_t12;
  const double _t72 = _hc1[3]*_t14;
  const double _t76 = _hc0[4]*_t13;
  const double _t77 = _t75*_t76;
  const double _t82 = _hc1[4]*_t15;
  const double _t83 = _t81*_t82;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = _hc2[1]*_t7;
  const double _t86 = _t24*_t75;
  const double _t87 = _t27*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _hc0[1]*_t75;
  const double _t90 = _t12*_t89;
  const double _t91 = _hc1[1]*_t81;
  const double _t92 = _t14*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = (0.1e1 / 0.2e1)*_t89;
  const double _t94 = (0.1e1 / 0.2e1)*_t91;
  const double _t96 = _t47*_t54;
  const double _t97 = _t50*_t63;
  const double _t100 = _t2*_t56;
  const double _t103 = _t65*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = (0.1e1 / 0.2e1)*_t35;
  const double _t107 = (0.1e1 / 0.2e1)*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = _hc2[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t39*_t50;
  const double _t116 = _hc2[3]*_t7;
  const double _t117 = 0.2e1*_t47;
#endif

  const double f = _hc0[0]*_t13 + _hc1[0]*_t15 + _t1*_t16 - _t19*_t21;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_t12 + _hc1[0]*_t14 - _hc2[0]*_t1 - _hc3[1]*_t22 + _t16 - _t23*_t25 + _t26*_t28;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] - 0.2e1*_hc2[0] - _hc3[2]*_t22 - 0.2e1 / 0.3e1*_t12*_t30 + (0.2e1 / 0.3e1)*_t14*_t34 + _t25*_t32 + _t28*_t40 + _t37*_t38 + _t38*_t43;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc3[3]*_t22 + _t12*_t53 + _t14*_t60 - _t25*_t55 + _t28*_t64 - 0.1e1 / 0.2e1*_t30 + (0.1e1 / 0.2e1)*_t34 - _t45*_t48 + _t45*_t51 + _t56*_t58 - _t61*_t62 + _t61*_t67 + _t65*_t66;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc3[4]*_t22 - 0.112e3 / 0.27e2*_t12*_t29*_t54 + (0.112e3 / 0.27e2)*_t14*_t33*_t63 + (0.280e3 / 0.81e2)*_t25*_t46 + (0.280e3 / 0.81e2)*_t28*_t49 + _t35*_t58 + _t36*_t46*_t80 + _t41*_t66 + _t42*_t49*_t80 - _t46*_t68*_t69 + _t47*_t70*_t71 + _t49*_t69*_t72 + _t50*_t71*_t73 + _t53 - _t54*_t56*_t74 + _t60 + _t63*_t65*_t74 + _t70*_t77*_t79 + _t73*_t79*_t83;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t84 + _t19*_t85 + _t86 + _t87;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[1]*_t1 + _hc3[1]*_t88 - _t23*_t36*rs - _t23*_t86 + _t26*_t42*rs + _t26*_t87 + _t84 + _t90 + _t92;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc2[1] + _hc3[2]*_t88 - _t100*_t99 + _t101*_t36 + _t102*_t92 + _t103*_t99 + _t32*_t86 + _t40*_t87 + _t43*_t99 - _t90*_t98 + _t93 + _t94 + _t95*_t96 + _t95*_t97;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc3[3]*_t88 + _t104*_t54*_t68 + _t104*_t63*_t72 - _t105*_t48 + _t105*_t51 - _t106*_t2*rs + _t107*_t8*rs + _t108*_t31*_t56 + _t108*_t39*_t65 - _t109*_t62 + _t109*_t67 - _t2*_t93 - _t45*_t46*_t77 + _t45*_t49*_t83 + _t52*_t90 - _t55*_t86 + _t59*_t92 + _t64*_t87 + _t8*_t94;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t110 - _t111*_t19 + _t36 + _t42;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[2]*_t1 - _hc3[1]*_t112 - _t101*_t47 + _t102*_t42 + _t110 + _t113*_t99 - _t36*_t98 + _t56 + _t65;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -0.2e1*_hc2[2] - _hc3[2]*_t112 - 0.4e1 / 0.3e1*_t100 + (0.4e1 / 0.3e1)*_t103 + _t106 + _t107 - _t114*_t31*_t68 + _t114*_t39*_t72 + _t115*_t96 + _t115*_t97 + (0.10e2 / 0.9e1)*_t37 + (0.10e2 / 0.9e1)*_t43 + _t54*_t77*_t95 + _t63*_t83*_t95;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t116 + _t117*_t2 + _t118*_t19 + _t119*_t50;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc2[3]*_t1 + _hc3[1]*_t118*_t18 + (0.2e1 / 0.3e1)*_t10*_t39*_t82 + 0.2e1*_t113 + _t116 - _t117*_t31 + _t119*_t72 + _t120*_t68 - 0.2e1 / 0.3e1*_t31*_t6*_t76;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t1*_t7 + _t119*_t83 + _t120*_t77 - 0.18e2*_t19/pow(rs, 0.6e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lda_c_pw_erf_c4_l(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
  const double _t3 = (0.27e2 / 0.64e2)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = pow(rs, -0.5e1);
  const double _t5 = (0.27e2 / 0.16e2)*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(rs, -0.6e1);
  const double _t7 = (0.135e3 / 0.16e2)*_t6;
  const double _t8 = (0.81e2 / 0.16e2)*_t4;
  const double _t9 = (0.81e2 / 0.64e2)*_t2;
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t3 - _hc0[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t3 - _hc0[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t3 - _hc0[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t3 - _hc0[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t5 + (0.27e2 / 0.32e2)*_hc0[5]*_t2 - _hc0[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t5 - _hc0[10]*_t1 + (0.27e2 / 0.32e2)*_hc0[6]*_t2;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t1 - _hc0[2]*_t5 + (0.27e2 / 0.32e2)*_hc0[7]*_t2;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t7 - _hc0[12]*_t1 - _hc0[5]*_t8 + _hc0[9]*_t9;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t7 + _hc0[10]*_t9 - _hc0[13]*_t1 - _hc0[6]*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.405e3 / 0.8e1*_hc0[0]/pow(rs, 0.7e1) + (0.27e2 / 0.16e2)*_hc0[12]*_t2 - _hc0[14]*_t1 + (0.135e3 / 0.4e1)*_hc0[5]*_t6 - 0.81e2 / 0.8e1*_hc0[9]*_t4;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_c5_l(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*z;
  const double _t12 = _t11 + 0.1e1 / 0.2e1;
  const double _t13 = (_t12 * _t12);
  const double _t14 = _t11 - 0.1e1 / 0.2e1;
  const double _t15 = (_t14 * _t14);
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.3e1)*_t2;
  const double _t20 = (0.1e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (_t1 * _t1));
  const double _t26 = (0.4e1 / 0.9e1)*_t25;
  const double _t29 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t33 = (rs * rs);
  const double _t34 = (0.1e1 / 0.9e1)*_t33;
  const double _t35 = (0.1e1 / (_t7 * _t7));
  const double _t36 = (0.4e1 / 0.9e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (rs * rs * rs);
  const double _t41 = (0.2e1 / 0.27e2)*_t40;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t45 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t48 = (0.4e1 / 0.3e1)*_t25;
  const double _t50 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t51 = (0.28e2 / 0.27e2)*_t50;
  const double _t53 = (0.1e1 / 0.3e1)*_t33;
  const double _t54 = _t25*_t53;
  const double _t55 = (0.4e1 / 0.3e1)*_t35;
  const double _t57 = (0.4e1 / 0.9e1)*_t33;
  const double _t59 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t60 = (0.28e2 / 0.27e2)*_t59;
  const double _t62 = _t35*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = (0.8e1 / 0.27e2)*_t40;
  const double _t66 = pow(_t1, -0.5e1);
  const double _t67 = (0.16e2 / 0.27e2)*_t40;
  const double _t69 = pow(_t7, -0.5e1);
  const double _t70 = (0.16e2 / 0.9e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = (0.2e1 / 0.81e2)*(rs * rs * rs * rs);
  const double _t75 = (0.160e3 / 0.81e2)*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = (0.2e1 / 0.9e1)*_t33;
  const double _t91 = (0.2e1 / 0.3e1)*_t2;
  const double _t92 = (0.2e1 / 0.3e1)*rs;
  const double _t94 = _t25*_t92;
  const double _t95 = (0.2e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = (0.2e1 / 0.3e1)*_t33;
  const double _t98 = (0.10e2 / 0.9e1)*_t33;
  const double _t101 = 0.2e1*rs;
  const double _t102 = (0.52e2 / 0.27e2)*rs;
  const double _t105 = (0.4e1 / 0.3e1)*rs;
  const double _t106 = (0.16e2 / 0.9e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = 0.2e1*_t2;
#endif
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t6, _hc0);
  double _hc1[5];
  lda_c_pw_erf_g1(p, _t10, _hc1);
  double _hc2[5];
  lda_c_pw_erf_D3(p, rs, _hc2);
  const double _t16 = _hc2[0]*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _hc0[1]*_t13;
  const double _t19 = _t18*_t6;
  const double _t21 = _hc1[1]*_t15;
  const double _t22 = _t10*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc0[1]*_t6;
  const double _t24 = _t2*_t23;
  const double _t27 = _hc1[1]*_t10;
  const double _t28 = _t27*_t8;
  const double _t30 = _hc0[2]*(POW_1_3(_t2) * POW_1_3(_t2))*_t29;
  const double _t31 = _t13*_t30;
  const double _t32 = _t25*_t31;
  const double _t37 = _hc1[2]*_t29*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t38 = _t15*_t37;
  const double _t39 = _t35*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[3]*_t13;
  const double _t44 = _t42*_t43;
  const double _t46 = _hc1[3]*_t15;
  const double _t47 = _t45*_t46;
  const double _t49 = _t23*_t48;
  const double _t52 = _t12*_t30;
  const double _t56 = _t27*_t55;
  const double _t58 = _t31*_t50;
  const double _t61 = _t14*_t37;
  const double _t63 = _t38*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _hc0[3]*_t12;
  const double _t68 = _hc1[3]*_t14;
  const double _t72 = _hc0[4]*_t13;
  const double _t73 = _t71*_t72;
  const double _t77 = _hc1[4]*_t15;
  const double _t78 = _t76*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = _hc2[1]*_t7;
  const double _t80 = _t18*_t71;
  const double _t81 = _t21*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = _hc0[1]*_t71;
  const double _t83 = _t12*_t82;
  const double _t84 = _hc1[1]*_t76;
  const double _t85 = _t14*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = (0.1e1 / 0.2e1)*_t82;
  const double _t87 = (0.1e1 / 0.2e1)*_t84;
  const double _t89 = _t43*_t50;
  const double _t90 = _t46*_t59;
  const double _t93 = _t2*_t52;
  const double _t96 = _t61*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = (0.1e1 / 0.2e1)*_t30;
  const double _t100 = (0.1e1 / 0.2e1)*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _hc2[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t35*_t46;
  const double _t107 = _hc2[3]*_t7;
  const double _t108 = 0.2e1*_t43;
#endif

  const double f = _hc0[0]*_t13 + _hc1[0]*_t15 + _t1*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_t12 + _hc1[0]*_t14 - _hc2[0]*_t1 + _t16 - _t17*_t19 + _t20*_t22;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] - 0.2e1*_hc2[0] - 0.2e1 / 0.3e1*_t12*_t24 + (0.2e1 / 0.3e1)*_t14*_t28 + _t19*_t26 + _t22*_t36 + _t32*_t34 + _t34*_t39;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t12*_t49 + _t14*_t56 - _t19*_t51 + _t22*_t60 - 0.1e1 / 0.2e1*_t24 + (0.1e1 / 0.2e1)*_t28 - _t41*_t44 + _t41*_t47 + _t52*_t54 - _t57*_t58 + _t57*_t63 + _t61*_t62;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -0.112e3 / 0.27e2*_t12*_t23*_t50 + (0.112e3 / 0.27e2)*_t14*_t27*_t59 + (0.280e3 / 0.81e2)*_t19*_t42 + (0.280e3 / 0.81e2)*_t22*_t45 + _t30*_t54 + _t31*_t42*_t75 + _t37*_t62 + _t38*_t45*_t75 - _t42*_t64*_t65 + _t43*_t66*_t67 + _t45*_t65*_t68 + _t46*_t67*_t69 + _t49 - _t50*_t52*_t70 + _t56 + _t59*_t61*_t70 + _t66*_t73*_t74 + _t69*_t74*_t78;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t79 + _t80 + _t81;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[1]*_t1 - _t17*_t31*rs - _t17*_t80 + _t20*_t38*rs + _t20*_t81 + _t79 + _t83 + _t85;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc2[1] + _t26*_t80 + _t31*_t94 + _t36*_t81 + _t39*_t92 - _t83*_t91 + _t85*_t95 + _t86 + _t87 + _t88*_t89 + _t88*_t90 - _t92*_t93 + _t92*_t96;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _t100*_t8*rs + _t101*_t25*_t52 + _t101*_t35*_t61 - _t102*_t58 + _t102*_t63 - _t2*_t86 - _t2*_t99*rs - _t41*_t42*_t73 + _t41*_t45*_t78 - _t44*_t98 + _t47*_t98 + _t48*_t83 + _t50*_t64*_t97 - _t51*_t80 + _t55*_t85 + _t59*_t68*_t97 + _t60*_t81 + _t8*_t87;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t103 + _t31 + _t38;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[2]*_t1 + _t103 + _t104*_t92 - _t31*_t91 + _t38*_t95 - _t43*_t94 + _t52 + _t61;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -0.2e1*_hc2[2] + _t100 - _t105*_t25*_t64 + _t105*_t35*_t68 + _t106*_t89 + _t106*_t90 + (0.10e2 / 0.9e1)*_t32 + (0.10e2 / 0.9e1)*_t39 + _t50*_t73*_t88 + _t59*_t78*_t88 - 0.4e1 / 0.3e1*_t93 + (0.4e1 / 0.3e1)*_t96 + _t99;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t107 + _t108*_t2 + _t109*_t46;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc2[3]*_t1 + (0.2e1 / 0.3e1)*_t10*_t35*_t77 + 0.2e1*_t104 + _t107 - _t108*_t25 + _t109*_t68 + _t110*_t64 - 0.2e1 / 0.3e1*_t25*_t6*_t72;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t1*_t7 + _t109*_t78 + _t110*_t73;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lda_c_pw_erf_c5_l(p, rs, z, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.9e1 / 0.80e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = (0.27e2 / 0.80e2)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t3*_t8;
  const double _t10 = pow(rs, -0.5e1);
  const double _t11 = (0.27e2 / 0.20e2)*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _t11*_t3;
  const double _t13 = pow(rs, -0.6e1);
  const double _t14 = (0.27e2 / 0.4e1)*_t13;
  const double _t15 = (0.81e2 / 0.20e2)*_t10;
  const double _t16 = _hc0[9]*_t3;
  const double _t17 = (0.81e2 / 0.80e2)*_t7;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t6;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t6;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t6;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t6 + _t4*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t9 - _hc0[6]*_t6;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t9 - _hc0[7]*_t6;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t9 - _hc0[8]*_t6;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.27e2 / 0.40e2)*_hc0[5]*_t1*_t2*_t7 - _hc0[9]*_t6 - _t11*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t12 - _hc0[10]*_t6 + (0.27e2 / 0.40e2)*_hc0[6]*_t1*_t2*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t6 - _hc0[2]*_t12 + (0.27e2 / 0.40e2)*_hc0[7]*_t1*_t2*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t6 - _hc0[5]*_t15*_t3 + _t14*_t4 + _t16*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t14*_t3 + _hc0[10]*_t17*_t3 - _hc0[13]*_t6 - _hc0[6]*_t15*_t3;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.27e2 / 0.20e2)*_hc0[12]*_t1*_t2*_t7 - _hc0[14]*_t6 + 0.27e2*_hc0[5]*_t1*_t13*_t2 - 0.81e2 / 0.10e2*_t10*_t16 - 0.81e2 / 0.2e1*_t4/pow(rs, 0.7e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C5(p, rs, z, _hc1);
  double _hc2[15];
  lda_c_pw_erf_C3(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t8 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C4(p, rs, z, _hc1);
  double _hc2[15];
  lda_c_pw_erf_C2(p, rs, z, _hc2);
  double _hc3[15];
  f_pw(p, rs, z, _hc3);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.6e1*_t2;
  const double _t4 = pow(_hc0[0], 0.6e1);
  const double _t5 = 0.4e1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = _t6*_t7;
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = _t7*_t9;
  const double _t11 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t12 = 0.8e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.48e2*_hc0[1];
  const double _t14 = _t13*_t6;
  const double _t15 = _t13*_t9;
  const double _t16 = 0.16e2*_t11;
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t19 = _t17*_t18;
  const double _t20 = 0.72e2*_t19;
  const double _t21 = _t17*_t2;
  const double _t22 = 0.120e3*_t21;
  const double _t23 = _t17*_t4;
  const double _t24 = 0.56e2*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.144e3*_hc3[0];
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = 0.72e2*_hc0[1];
  const double _t29 = _t28*_t6;
  const double _t30 = _t28*_t9;
  const double _t31 = 0.24e2*_t11;
  const double _t32 = 0.216e3*_t19;
  const double _t33 = _t26*_t6;
  const double _t34 = 0.480e3*_t33;
  const double _t35 = 0.360e3*_t21;
  const double _t36 = _t26*_t9;
  const double _t37 = 0.336e3*_t36;
  const double _t38 = 0.168e3*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t40 = 0.96e2*_hc0[1];
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t5 + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t5 + _hc3[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t5 + _hc3[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1 + _hc3[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1 + _hc3[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t12 + _hc1[5]*_t1 + _hc2[0]*_t10 + _hc2[5]*_t5 + _hc3[0]*_t8 + _hc3[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t12 + _hc1[6]*_t1 + _hc2[1]*_t10 + _hc2[6]*_t5 + _hc3[1]*_t8 + _hc3[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t12 + _hc1[7]*_t1 + _hc2[2]*_t10 + _hc2[7]*_t5 + _hc3[2]*_t8 + _hc3[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t12 + _hc1[8]*_t1 + _hc3[3]*_t8 + _hc3[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t24 + _hc1[5]*_t16 + _hc1[9]*_t1 + _hc2[0]*_t22 + _hc2[5]*_t15 + _hc2[9]*_t5 + _hc3[0]*_t20 + _hc3[5]*_t14 + _hc3[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t24 + _hc1[10]*_t1 + _hc1[6]*_t16 + _hc2[1]*_t22 + _hc2[10]*_t5 + _hc2[6]*_t15 + _hc3[1]*_t20 + _hc3[10]*_t3 + _hc3[6]*_t14;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t24 + _hc1[7]*_t16 + _hc2[11]*_t5 + _hc2[2]*_t22 + _hc2[7]*_t15 + _hc3[11]*_t3 + _hc3[2]*_t20 + _hc3[7]*_t14;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t37 + _hc1[12]*_t1 + _hc1[5]*_t38 + _hc1[9]*_t31 + _hc2[0]*_t34 + _hc2[12]*_t5 + _hc2[5]*_t35 + _hc2[9]*_t30 + _hc3[12]*_t3 + _hc3[5]*_t32 + _hc3[9]*_t29 + _t25*_t27;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t37 + _hc1[10]*_t31 + _hc1[13]*_t1 + _hc1[6]*_t38 + _hc2[1]*_t34 + _hc2[10]*_t30 + _hc2[13]*_t5 + _hc2[6]*_t35 + 0.144e3*_hc3[1]*_t27 + _hc3[10]*_t29 + _hc3[13]*_t3 + _hc3[6]*_t32;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*_hc1[0]*_t2*_t39 + 0.32e2*_hc1[12]*_t11 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t36 + 0.336e3*_hc1[9]*_t23 + 0.1440e4*_hc2[0]*_t18*_t39 + _hc2[12]*_t40*_t9 + _hc2[14]*_t5 + 0.1920e4*_hc2[5]*_t33 + 0.720e3*_hc2[9]*_t21 + _hc3[12]*_t40*_t6 + _hc3[14]*_t3 + 0.576e3*_hc3[5]*_t27 + 0.432e3*_hc3[9]*_t19 + _t25*_t39;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C3(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C2(p, rs, z, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc2[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc2[3]*_t6 + _hc2[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t3 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_f(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_a1(p, rs, z, _hc1);
  double _hc2[15];
  lda_c_pw_erf_a2(p, rs, z, _hc2);
  double _hc3[15];
  lda_c_pw_erf_a3(p, rs, z, _hc3);
  double _hc4[15];
  lda_c_pw_erf_a4(p, rs, z, _hc4);
  double _hc5[15];
  lda_c_pw_erf_a5(p, rs, z, _hc5);
  double _hc6[15];
  lda_c_pw_erf_phin(p, 0.2e1, z, _hc6);
  const double _t1 = (0.1e1 / ((_hc6[0])));
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*p->cam_omega;
  const double _t4 = _t1*_t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = ((p->cam_omega) * (p->cam_omega));
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t9 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t10 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t11 = pow(p->cam_omega, 0.5e1);
  const double _t12 = pow(p->cam_omega, 0.6e1);
  const double _t13 = pow(p->cam_omega, 0.8e1);
  const double _t14 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = ((_hc6[0]) * (_hc6[0]));
  const double _t18 = 0.3e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc6[1]) * (_hc6[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t31 = 0.18e2*_hc6[0];
  const double _t33 = _hc6[1]*_hc6[2];
  const double _t34 = 0.3e1*rs;
  const double _t36 = (0.1e1 / (_t17));
  const double _t39 = (0.1e1 / (_t14));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc6[0]*_hc6[3];
  const double _t45 = ((_hc6[2]) * (_hc6[2]));
  const double _t46 = _hc6[2]*_t22;
  const double _t47 = 0.36e2*_t46;
  const double _t48 = _hc6[1]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = (rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = (0.1e1 / (_t2));
  const double _t52 = _t51*p->cam_omega;
  const double _t55 = pow(_t7, -0.5e1);
  const double _t56 = _t55*_t6;
  const double _t57 = 0.8e1*_t56;
  const double _t58 = _hc0[0]*_hc0[1];
  const double _t59 = _t57*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = (0.1e1 / 0.2e1)*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = 0.3e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = ((_hc0[1]) * (_hc0[1]));
  const double _t72 = _t10/pow(_t7, 0.6e1);
  const double _t73 = _t5*_t72;
  const double _t74 = 0.80e2*_t73;
  const double _t75 = _t56*_t58;
  const double _t76 = 0.16e2*_t75;
  const double _t77 = (0.1e1 / (rs));
  const double _t79 = (0.1e1 / (_t40));
  const double _t80 = _t79*p->cam_omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t57*_t70;
  const double _t84 = _t70*_t74;
  const double _t86 = _hc6[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.1e1 / 0.2e1)*_t80;
  const double _t90 = (0.1e1 / 0.4e1)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t93 = 0.240e3*_t72;
  const double _t94 = _hc0[0]*_t93;
  const double _t95 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t96 = pow(_t7, -0.7e1);
  const double _t97 = 0.960e3*_t12*_t95*_t96;
  const double _t98 = 0.24e2*_t56*_t70;
  const double _t99 = _t5*_t70*_t93;
  const double _t100 = 0.24e2*_t75;
  const double _t102 = (0.1e1 / (_t49));
  const double _t103 = pow(rs, -0.5e1 / 0.2e1);
  const double _t104 = (0.3e1 / 0.8e1)*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = (0.3e1 / 0.4e1)*_hc6[1];
  const double _t109 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
  double _hc7[5];
  lda_c_pw_erf_Q(p, _t4, _hc7);
  double _hc8[15];
  f_pw(p, rs, z, _hc8);
  const double _t15 = _hc1[0]*_t9 + _hc2[0]*_t10 + _hc3[0]*_t11 + _hc4[0]*_t12 + _hc5[0]*_t13 + _hc7[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc6[1]*_hc7[0];
  const double _t19 = _hc7[1]*_t3;
  const double _t20 = _hc6[0]*_t19;
  const double _t21 = _hc1[1]*_t9 + _hc2[1]*_t10 + _hc3[1]*_t11 + _hc4[1]*_t12 + _hc5[1]*_t13 - _hc6[1]*_t20 + _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*_hc7[0];
  const double _t24 = _hc7[0]*_t18;
  const double _t25 = _hc7[1]*_t22;
  const double _t26 = _hc7[2]*_t6;
  const double _t27 = _t1*_t26;
  const double _t28 = _t22*_t27;
  const double _t29 = _hc1[2]*_t9 + _hc2[2]*_t10 + _hc3[2]*_t11 + _hc4[2]*_t12 + _hc5[2]*_t13 + _hc6[0]*_t22*_t23 - _hc6[2]*_t20 + _hc6[2]*_t24 - 0.4e1*_t25*_t3 + _t28*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.12e2*_t19;
  const double _t35 = _t27*_t34;
  const double _t37 = _t26*_t36;
  const double _t38 = _hc7[1]*_t4;
  const double _t41 = _hc7[3]*_t9;
  const double _t42 = _t39*_t40*_t41;
  const double _t43 = _hc1[3]*_t9 + _hc2[3]*_t10 + _hc3[3]*_t11 + _hc4[3]*_t12 + _hc5[3]*_t13 + _hc6[2]*_t16*_t31 - _hc6[3]*_t20 + _hc6[3]*_t24 + _t23*_t30 + _t30*_t34*_t37 - 0.6e1*_t30*_t38 - _t30*_t42 - _t32*_t33 + _t33*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc7[4]*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc7[1]*_t52;
  const double _t54 = _hc1[5]*_t9 + _hc2[5]*_t10 + _hc3[5]*_t11 + _hc4[5]*_t12 + _hc5[5]*_t13 + (0.1e1 / 0.2e1)*_t17*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t26*_t60;
  const double _t62 = _hc6[0]*_t53;
  const double _t63 = _hc1[6]*_t9 + _hc2[6]*_t10 + _hc3[6]*_t11 + _hc4[6]*_t12 + _hc5[6]*_t13 + _hc6[1]*_t62 - _t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.1e1 / 0.2e1)*_t26;
  const double _t65 = _hc6[2]*_t64;
  const double _t66 = _t36*_t41;
  const double _t67 = _t2*_t66;
  const double _t68 = _hc1[7]*_t9 + _hc2[7]*_t10 + _hc3[7]*_t11 + _hc4[7]*_t12 + _hc5[7]*_t13 + _hc6[2]*_t62 + (0.1e1 / 0.2e1)*_t22*_t67 + _t25*_t52 - _t28 - _t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _t15*_t70;
  const double _t78 = _hc6[0]*_t26;
  const double _t81 = _hc7[1]*_t17;
  const double _t82 = _hc1[9]*_t9 + _hc2[9]*_t10 + _hc3[9]*_t11 + _hc4[9]*_t12 + _hc5[9]*_t13 + (0.1e1 / 0.4e1)*_t77*_t78 - 0.1e1 / 0.4e1*_t80*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc6[0]*_hc7[1];
  const double _t87 = (0.1e1 / 0.4e1)*_t41*_t51;
  const double _t88 = _hc1[10]*_t9 + _hc2[10]*_t10 + _hc3[10]*_t11 + _hc4[10]*_t12 + _hc5[10]*_t13 - _t60*_t80*_t85 + _t61*_t77 - _t86*_t87;
  const double _t92 = _t15*_t91;
  const double _t101 = _t41*_t79;
  const double _t105 = _t81*p->cam_omega;
  const double _t106 = _hc1[12]*_t9 + _hc2[12]*_t10 + _hc3[12]*_t11 + _hc4[12]*_t12 + _hc5[12]*_t13 + (0.1e1 / 0.8e1)*_t101 - 0.3e1 / 0.8e1*_t102*_t78 + _t104*_t105;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _t21*_t91;
  const double _t110 = _t109*_t15;
#endif

  const double f = _hc8[0] - _t15*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc8[1] - _t21*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc8[2] - _t29*_t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc8[3] - _t43*_t8;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc8[4] - _t8*(_hc1[4]*_t9 + _hc2[4]*_t10 + _hc3[4]*_t11 + _hc4[4]*_t12 + _hc5[4]*_t13 - _hc6[4]*_t20 + _hc6[4]*_t24 + _hc7[0]*_t31*_t45 + _hc7[0]*_t47 + 0.24e2*_t16*_t44 - 0.16e2*_t19*_t48 + 0.4e1*_t27*_t48*rs - _t32*_t45 + _t35*_t45 + 0.18e2*_t37*_t46*rs - _t38*_t47 - 0.6e1*_t42*_t46 + ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t49*_t50/pow(_hc6[0], 0.5e1));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc8[5] + _t15*_t59 - _t54*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc8[6] + _t21*_t59 - _t63*_t8;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc8[7] + _t29*_t59 - _t68*_t8;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc8[8] + _t43*_t59 - _t8*(_hc1[8]*_t9 + _hc2[8]*_t10 + _hc3[8]*_t11 + _hc4[8]*_t12 + _hc5[8]*_t13 - _hc6[3]*_t64 - _t27*_t69 + (0.3e1 / 0.2e1)*_t33*_t67 + _t44*_t53 + _t53*_t69 - 0.1e1 / 0.2e1*_t30*_t50*rs/((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0])));
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc8[9] + _t54*_t76 + _t57*_t71 - _t71*_t74 - _t8*_t82;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc8[10] + _t21*_t83 - _t21*_t84 + _t63*_t76 - _t8*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc8[11] + _t29*_t83 - _t29*_t84 + _t68*_t76 - _t8*(_hc1[11]*_t9 + _hc2[11]*_t10 + _hc3[11]*_t11 + _hc4[11]*_t12 + _hc5[11]*_t13 - _hc6[2]*_t1*_t87 - _hc6[2]*_t85*_t89 + _t1*_t22*_t64*_t77 - _t25*_t89 + _t39*_t50*_t90 - _t51*_t66*_t90 + _t65*_t77);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc8[12] + _t100*_t82 - _t106*_t8 + _t54*_t98 - _t54*_t99 - _t92*_t94 + _t92*_t97;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc8[13] + _t100*_t88 - _t107*_t94 + _t107*_t97 + _t63*_t98 - _t63*_t99 - _t8*(_hc1[13]*_t9 + _hc2[13]*_t10 + _hc3[13]*_t11 + _hc4[13]*_t12 + _hc5[13]*_t13 - 0.1e1 / 0.8e1*_hc6[1]*_t36*_t50*_t77 + (0.3e1 / 0.8e1)*_t101*_t86 - _t102*_t108*_t26 + _t103*_t108*_t85*p->cam_omega);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.13440e5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t110*_t13/pow(_t7, 0.8e1) + 0.32e2*_hc0[0]*_hc0[1]*_t106*_t55*_t6 - 0.960e3*_hc0[0]*_t54*_t72*_t91 + _hc8[14] + 0.5760e4*_t109*_t12*_t15*_t5*_t96 - _t110*_t93 + 0.3840e4*_t12*_t54*_t91*_t95*_t96 + 0.48e2*_t55*_t6*_t70*_t82 - 0.480e3*_t70*_t73*_t82 - _t8*(_hc1[14]*_t9 + _hc2[14]*_t10 + _hc3[14]*_t11 + _hc4[14]*_t12 + _hc5[14]*_t13 + (0.1e1 / 0.16e2)*_t1*_t102*_t50 - _t104*_t41 - 0.15e2 / 0.16e2*_t105/pow(rs, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_t78/(rs * rs * rs));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_c_erf_gws_beta(const xc_func_type *p, double rs, double z, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[15];
  lda_c_pw_erf_f(p, rs, z, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = params->beta*pow(_hc1[0]*_t1, params->a_c);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->a_c/_hc1[0];
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = -_hc0[1]*_t6 + _hc1[1]*_t1;
  const double _t8 = _t2*_t7;
  const double _t9 = _hc0[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t3*_t8;
  const double _t11 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t12 = _t11*params->a_c;
  const double _t13 = _hc1[1]*_t9;
  const double _t14 = _t2*(_t7 * _t7);
  const double _t15 = ((params->a_c) * (params->a_c));
  const double _t16 = _t11*_t15;
  const double _t17 = _t16*_t4;
  const double _t18 = _hc1[2]*_t1;
  const double _t19 = _hc0[1]*_t5;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = _hc0[2]*_t6;
  const double _t22 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = _t23*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _t18 - 0.2e1*_t20 - _t21 + 0.2e1*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t2*_t3;
  const double _t29 = _hc0[0]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t12*_t9;
  const double _t31 = _hc0[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 0.2e1*_t32;
  const double _t34 = _t9*params->a_c;
  const double _t35 = ((_hc1[1]) * (_hc1[1]));
  const double _t36 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t37 = 0.2e1*_t36;
  const double _t38 = _t35*_t37;
  const double _t39 = _t2*(_t7 * _t7 * _t7);
  const double _t40 = ((params->a_c) * (params->a_c) * (params->a_c));
  const double _t41 = _t36*_t40;
  const double _t42 = _t22*_t41;
  const double _t43 = 0.3e1*_t14;
  const double _t44 = _hc0[0]*_t16;
  const double _t45 = _t15*_t4;
  const double _t46 = _hc1[1]*_t36;
  const double _t47 = _t45*_t46;
  const double _t48 = _hc0[1]*_t28;
  const double _t49 = 0.2e1*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _hc0[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t32*_t50;
  const double _t52 = 0.2e1*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t17*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = 0.2e1*_t18 - 0.4e1*_t20 - 0.2e1*_t21 + 0.4e1*_t26;
  const double _t55 = _hc0[3]*_t6;
  const double _t56 = _hc1[2]*_t19;
  const double _t57 = _hc1[1]*_t5;
  const double _t58 = _hc0[2]*_t57;
  const double _t59 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _t60*_t61;
  const double _t63 = 0.6e1*_hc1[0];
  const double _t64 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t23 + 0.6e1*_hc1[1]*_t23*_t24 + _hc1[3]*_t1 - _t55 - 0.3e1*_t56 - 0.3e1*_t58 - _t62*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = 0.3e1*_hc1[2];
  const double _t66 = _t12*_t65;
  const double _t67 = 0.3e1*_hc0[2];
  const double _t68 = 0.6e1*_hc1[2];
  const double _t69 = _t36*params->a_c;
  const double _t70 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t71 = 0.6e1*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t72 = 0.6e1*_t35;
  const double _t73 = _t69*_t72;
  const double _t74 = _t2*_t70;
  const double _t75 = _t59*((params->a_c) * (params->a_c) * (params->a_c) * (params->a_c));
  const double _t76 = _t74*_t75;
  const double _t77 = 0.4e1*_t14;
  const double _t78 = _t16*_t24;
  const double _t79 = _hc0[1]*_t15;
  const double _t80 = 0.14e2*_t79;
  const double _t81 = _t4*_t41;
  const double _t82 = 0.6e1*_hc0[1]*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t36*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _hc1[2]*_t83;
  const double _t85 = 0.6e1*_hc1[1];
  const double _t86 = _t22*_t40;
  const double _t87 = _t70*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = 0.11e2*_t45;
  const double _t90 = _t35*_t70*_t89;
  const double _t91 = _t12*_t27;
  const double _t92 = _hc0[1]*_t2;
  const double _t93 = _t85*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _t17*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc0[1]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _t9*_t95;
  const double _t97 = 0.5e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = 0.4e1*_hc1[1];
  const double _t100 = _t83*_t99;
  const double _t101 = _t47*_t8;
  const double _t102 = 0.3e1*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _t27*_t94;
  const double _t104 = 0.2e1*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = 0.12e2*_hc1[0];
  const double _t106 = 0.4e1*_t19;
  const double _t107 = _hc0[2]*_t5;
  const double _t108 = 0.4e1*_t57;
  const double _t109 = 0.24e2*_hc1[1];
  const double _t110 = _hc0[1]*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _hc1[0]*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = pow(_hc0[0], -0.5e1);
  const double _t113 = 0.24e2*_hc1[0];
  const double _t114 = _t112*_t113;
  const double _t115 = _t23*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t24*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _hc1[0]*_t116;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = -_hc0[5]*_t6 + _hc1[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = _t118*_t28;
  const double _t120 = _t118*_t50;
  const double _t121 = _hc1[5]*_t5;
  const double _t122 = _hc0[1]*_t121;
  const double _t123 = _hc0[5]*_t5;
  const double _t124 = _hc1[1]*_t123;
  const double _t125 = _hc0[6]*_t6;
  const double _t126 = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_t23 + _hc1[6]*_t1 - _t122 - _t124 - _t125;
  const double _t127 = _t12*_t120;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _t118*_t2;
  const double _t129 = _hc0[1]*_t128;
  const double _t130 = _t38*params->a_c;
  const double _t131 = _t118*_t9;
  const double _t132 = 0.3e1*_t131;
  const double _t133 = _t118*_t8;
  const double _t134 = 0.3e1*_t133;
  const double _t135 = _t126*_t50;
  const double _t136 = _hc0[2]*_t121;
  const double _t137 = _hc1[2]*_t123;
  const double _t138 = _hc0[7]*_t6;
  const double _t139 = 0.2e1*_hc1[6];
  const double _t140 = 0.2e1*_hc0[6];
  const double _t141 = _hc0[5]*_t116;
  const double _t142 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_t23 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_t23 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_t23 + 0.2e1*_hc1[5]*_t23*_t24 + _hc1[7]*_t1 - _t136 - _t137 - _t138 - _t139*_t19 - _t140*_t57 - _t141*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _t128*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _t120*params->a_c;
  const double _t145 = _t144*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _hc0[0]*_t118*_t74*params->a_c;
  const double _t147 = _hc0[2]*_t16;
  const double _t148 = _t118*_t13*_t36;
  const double _t149 = _t70*_t75;
  const double _t150 = _t118*_t14;
  const double _t151 = _t126*_t28;
  const double _t152 = _t120*_t27;
  const double _t153 = _t128*_t27;
  const double _t154 = 0.9e1*_t126;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _t42*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t118*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t118*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _t142*_t50;
  const double _t159 = 0.3e1*_hc1[6];
  const double _t160 = _hc0[6]*_t5;
  const double _t161 = 0.6e1*_hc1[5];
  const double _t162 = _hc0[5]*_t60;
  const double _t163 = 0.18e2*_hc1[0]*_t162;
  const double _t164 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t165 = (_t118 * _t118);
  const double _t166 = _hc1[9]*_t1;
  const double _t167 = 0.2e1*_t121;
  const double _t168 = _hc0[9]*_t6;
  const double _t169 = ((_hc0[5]) * (_hc0[5]));
  const double _t170 = 0.2e1*_t169;
  const double _t171 = -_hc0[5]*_t167 + _t111*_t170 + _t166 - _t168;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _hc1[5]*_t12;
  const double _t173 = _t128*_t172;
  const double _t174 = _hc0[5]*_t128;
  const double _t175 = 0.2e1*_t145;
  const double _t176 = 0.2e1*_t50;
  const double _t177 = _t165*_t176;
  const double _t178 = _t165*_t2;
  const double _t179 = 0.2e1*_t178;
  const double _t180 = _t171*_t28;
  const double _t181 = _hc0[5]*_t16;
  const double _t182 = _t171*_t50;
  const double _t183 = _hc1[5]*_t83;
  const double _t184 = _hc0[5]*_t28;
  const double _t185 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_t23 + 0.2e1*_hc1[6]*_t1 - 0.2e1*_t122 - 0.2e1*_t124 - 0.2e1*_t125;
  const double _t186 = _hc1[9]*_t5;
  const double _t187 = _hc0[1]*_t186;
  const double _t188 = _hc0[10]*_t6;
  const double _t189 = _hc0[9]*_t5;
  const double _t190 = _hc1[1]*_t189;
  const double _t191 = _t169*_t60;
  const double _t192 = _hc0[1]*_t191;
  const double _t193 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_t23 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_t23 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_t23 + 0.2e1*_hc1[1]*_t169*_t23 + _hc1[10]*_t1 - _t121*_t140 - _t123*_t139 - _t187 - _t188 - _t190 - _t192*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = _t12*_t139;
  const double _t195 = _hc1[2]*_t12;
  const double _t196 = 0.4e1*_hc1[6];
  const double _t197 = _hc1[5]*_t37;
  const double _t198 = 0.4e1*_hc1[5];
  const double _t199 = _t198*_t46*params->a_c;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t128*_t69;
  const double _t202 = 0.8e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _t165*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _t203*_t36;
  const double _t205 = _t204*_t79;
  const double _t206 = _t165*_t74;
  const double _t207 = _t206*_t45;
  const double _t208 = _t131*_t16;
  const double _t209 = _t171*_t92;
  const double _t210 = _hc1[5]*_t36;
  const double _t211 = _hc0[5]*_t15;
  const double _t212 = _t133*_t83;
  const double _t213 = _hc0[5]*_t81;
  const double _t214 = _t133*_t45*_t70;
  const double _t215 = _hc1[1]*_hc1[5];
  const double _t216 = 0.5e1*_t165;
  const double _t217 = _hc1[5]*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t218 = 0.2e1*_t172;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = _t126*_t200;
  const double _t220 = _t2*_t32;
  const double _t221 = 0.3e1*_t171;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t165*_t222;
  const double _t224 = _t16*_t9;
  const double _t225 = _t120*_t95;
  const double _t226 = _t197*_t45*_t8;
  const double _t227 = _t128*_t185;
  const double _t228 = _t126*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t229 = 0.4e1*_t111;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _hc0[5]*_t23;
  const double _t231 = _hc0[1]*_hc0[6];
  const double _t232 = _hc0[1]*_hc0[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t233 = ((_hc1[5]) * (_hc1[5]));
  const double _t234 = _t233*_t37;
  const double _t235 = (_t118 * _t118 * _t118);
  const double _t236 = 0.3e1*_t181;
  const double _t237 = 0.3e1*_t178;
  const double _t238 = 0.4e1*_t121;
  const double _t239 = -_hc0[5]*_t238 + 0.2e1*_t166 - 0.2e1*_t168 + _t169*_t229;
  const double _t240 = _hc0[12]*_t6;
  const double _t241 = 0.3e1*_t123;
  const double _t242 = 0.3e1*_t121;
  const double _t243 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t244 = _t243*_t60;
  const double _t245 = 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_t23 - _hc0[9]*_t242 + _hc1[12]*_t1 + 0.6e1*_hc1[5]*_t169*_t23 - _hc1[9]*_t241 - _t240 - _t244*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t246 = _hc1[9]*_t12;
  const double _t247 = _t120*_t69;
  const double _t248 = _t234*params->a_c;
  const double _t249 = 0.3e1*_hc0[6];
  const double _t250 = _t16*_t203;
  const double _t251 = _t16*_t237;
  const double _t252 = _t204*_t211;
  const double _t253 = 0.3e1*_t235;
  const double _t254 = _t178*_t83;
  const double _t255 = _t74*_t86;
  const double _t256 = _t171*_t200;
  const double _t257 = 0.3e1*_t165*_t8;
  const double _t258 = 0.2e1*_t171;
  const double _t259 = 0.2e1*_t239;
  const double _t260 = _t128*_t47;
  const double _t261 = _hc1[0]*_t191;
  const double _t262 = 0.3e1*_t246;
  const double _t263 = 0.3e1*_hc0[9];
  const double _t264 = 0.6e1*_hc0[5];
  const double _t265 = _t120*_t181;
  const double _t266 = 0.5e1*_t239;
  const double _t267 = 0.3e1*_t245;
  const double _t268 = 0.6e1*_hc0[9];
  const double _t269 = 0.24e2*_hc1[5];
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[1]*_t10 - _t12*_t13 + _t14*_t17 + _t27*_t29;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[1]*_t43*_t44 + _hc0[2]*_t10 - _hc1[2]*_t30 + _t27*_t49 - _t27*_t52 + _t27*_t53 + _t29*_t64 - _t31*_t33 + _t34*_t38 + _t39*_t42 - _t43*_t47 + _t53*_t54;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[0]*_t14*_t46*_t80 + _hc0[2]*_t44*_t77 + _hc0[3]*_t10 - _hc1[3]*_t30 - _t100*_t27*_t8 - _t101*_t97 + _t102*_t64 + _t103*_t54 + _t104*_t64 + _t13*_t68*_t69 + _t14*_t90 + (_t27 * _t27)*_t94 + _t27*_t28*_t67 + _t27*_t50*_t73 + 0.4e1*_t27*_t96 + _t27*_t98 + _t29*(((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t114 + 0.8e1*_hc0[1]*_hc0[3]*_t111 + ((_hc0[2]) * (_hc0[2]))*_t115 - 0.36e2*_hc0[2]*_t117 - _hc0[3]*_t108 - _hc0[4]*_t6 + 0.12e2*_hc1[2]*_t25 - _hc1[3]*_t106 + _hc1[4]*_t1 - _t107*_t68 + _t109*_t110*_t23 - _t109*_t62) - _t31*_t66 + _t31*_t73 - _t32*_t67*_t8 - _t34*_t70*_t71 + _t39*_t82 - _t39*_t88 + _t43*_t78 - _t50*_t65*_t91 - 0.3e1*_t51*_t64 + _t53*(0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_t23 + 0.12e2*_hc1[1]*_t23*_t24 + 0.2e1*_hc1[3]*_t1 - _t105*_t62 - 0.2e1*_t55 - 0.6e1*_t56 - 0.6e1*_t58) + _t54*_t98 + (_t7 * _t7 * _t7 * _t7)*_t76 - _t77*_t84 - _t91*_t93 + _t96*_t97 + _t98*(0.3e1*_t18 - 0.6e1*_t20 - 0.3e1*_t21 + 0.6e1*_t26);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t118*_t29;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t119 + _t118*_t53 - _t120*_t32 + _t126*_t29;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t119 - _hc1[2]*_t127 + _t103*_t118 + _t104*_t126 + _t118*_t98 + _t120*_t130 + _t126*_t49 - _t129*_t33 + _t132*_t95 - _t134*_t47 - _t135*_t33 + _t142*_t29;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t119 - _hc1[3]*_t127 - _t101*_t154 + _t102*_t142 + 0.3e1*_t103*_t126 + _t118*_t149*_t39 - _t12*_t126*_t93 + _t126*_t42*_t43 - _t129*_t66 + _t129*_t73 + 0.4e1*_t131*_t147 - 0.4e1*_t133*_t84 + _t133*_t90 + _t134*_t78 - _t135*_t66 + _t135*_t73 + 0.3e1*_t142*_t53 - _t143*_t67 + _t145*_t68 - _t146*_t71 - _t148*_t80 + _t150*_t82 - _t150*_t88 + _t151*_t67 + 0.5e1*_t152*_t95 - 0.5e1*_t153*_t47 + _t154*_t96 + _t156*_t27 + _t156*_t54 + _t157*_t64 - 0.3e1*_t158*_t32 + _t29*(0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_t23 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[2]*_t23 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[1]*_t23 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_t23 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[1]*_t23 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_t23 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_t23 - _hc0[3]*_t121 + 0.24e2*_hc0[5]*_hc1[0]*_t112*_t61 - 0.3e1*_hc0[7]*_t57 - _hc0[8]*_t6 - 0.18e2*_hc1[1]*_t141 - _hc1[3]*_t123 + 0.6e1*_hc1[6]*_t23*_t24 - 0.3e1*_hc1[7]*_t19 + _hc1[8]*_t1 - _t107*_t159 - _t110*_t163 - _t117*_t164 - _t160*_t65 - _t161*_t62);
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_t119 - _hc1[5]*_t127 + _t165*_t94 + _t171*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t173 + _hc0[1]*_t180 + _hc0[6]*_t119 + _hc1[5]*_t175 - _hc1[6]*_t127 + _t126*_t184 + _t131*_t181 - _t133*_t183 - _t135*_t172 + _t155*_t165 + _t157*_t185 + _t171*_t53 - _t174*_t32 + _t177*_t95 - _t179*_t47 - _t182*_t32 + _t193*_t29;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t173 + _hc0[2]*_t180 + _hc0[7]*_t119 - _hc1[1]*_t216*_t8*_t87 + _hc1[2]*_t144*_t197 - _hc1[7]*_t127 - _t100*_t227 - _t101*_t221 + _t103*_t171 + _t104*_t193 + _t118*_t181*_t31 - _t126*_t218*_t92 - _t126*_t226 - _t129*_t194 + _t129*_t199 + _t130*_t182 - _t132*_t210*_t79 - _t135*_t194 + _t135*_t199 - _t139*_t212 + _t14*_t149*_t165 - _t140*_t143 + _t140*_t151 + _t140*_t208 + _t142*_t184 + _t145*_t196 - _t146*_t161*_t35 + _t147*_t177 - 0.3e1*_t148*_t211 + _t150*_t213 - _t150*_t217 + _t152*_t181 - _t153*_t183 + 0.2e1*_t156*_t185 + _t157*(0.8e1*_hc0[1]*_hc0[5]*_hc1[1]*_t23 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[0]*_t23 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[0]*_t23 - _hc0[6]*_t108 + 0.4e1*_hc1[5]*_t23*_t24 - _hc1[6]*_t106 + 0.2e1*_hc1[7]*_t1 - _t105*_t141 - 0.2e1*_t136 - 0.2e1*_t137 - 0.2e1*_t138) - _t158*_t172 + _t171*_t98 - _t174*_t195 + _t179*_t78 - _t179*_t84 - _t182*_t195 + 0.4e1*_t185*_t225 + _t185*_t228 + _t193*_t49 - _t193*_t52 + _t200*_t201*_t35 - _t202*_t205 + _t207*_t72 - _t209*_t33 + 0.5e1*_t214*_t215 + _t216*_t31*_t81 - _t219*_t220 + _t219*_t224 + _t221*_t96 + _t223*_t27 + _t29*(_hc0[1]*_hc0[10]*_t229 + 0.8e1*_hc0[1]*_hc1[6]*_t230 - 0.2e1*_hc0[10]*_t57 - _hc0[11]*_t6 + 0.2e1*_hc0[2]*_hc0[9]*_t111 - _hc0[2]*_t186 - _hc0[2]*_t191*_t63 + _hc0[2]*_t198*_t230 + _hc0[5]*_hc0[7]*_t229 + ((_hc0[6]) * (_hc0[6]))*_t229 + _hc0[6]*_t202*_t230 - _hc0[7]*_t167 - _hc0[9]*_t116*_t63 - 0.12e2*_hc1[1]*_t192 - 0.2e1*_hc1[10]*_t19 + _hc1[11]*_t1 + _hc1[2]*_t170*_t23 - _hc1[2]*_t189 - 0.12e2*_hc1[5]*_t141 + 0.8e1*_hc1[5]*_t23*_t231 - 0.2e1*_hc1[7]*_t123 + 0.2e1*_hc1[9]*_t25 - _t113*_t162*_t231 + _t114*_t169*_t24 - _t160*_t196 + _t23*_t232*_t99);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[9]*_t119 - _hc1[9]*_t127 + _t144*_t234 + _t157*_t171 + _t157*_t239 - _t173*_t200 + _t180*_t200 - _t182*_t218 - _t183*_t237 + _t203*_t236 + _t222*_t235 + _t245*_t29;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_hc0[5]*_t251 + _hc0[10]*_t119 - _hc0[9]*_t143 + _hc0[9]*_t151 + _hc0[9]*_t208 - _hc1[1]*_t253*_t255 - _hc1[10]*_t127 + _hc1[5]*_t196*_t247 + _hc1[9]*_t175 - _hc1[9]*_t212 + _t120*_t185*_t236 - _t129*_t246 + _t129*_t248 - _t131*_t15*_t200*_t210 - _t135*_t246 + _t135*_t248 - _t140*_t173 + _t140*_t180 - _t146*_t233*_t85 + _t149*_t235*_t8 + _t156*_t171 + _t156*_t239 + _t157*_t193 + _t157*(0.8e1*_hc0[1]*_hc0[5]*_hc1[5]*_t23 + 0.4e1*_hc0[1]*_hc0[9]*_hc1[0]*_t23 + 0.8e1*_hc0[5]*_hc0[6]*_hc1[0]*_t23 - _hc0[6]*_t238 + 0.4e1*_hc1[1]*_t169*_t23 + 0.2e1*_hc1[10]*_t1 - _t105*_t192 - _t123*_t196 - 0.2e1*_t187 - 0.2e1*_t188 - 0.2e1*_t190) - _t159*_t254 - _t161*_t205 - _t171*_t226 + _t171*_t228 - _t172*_t176*_t193 - _t172*_t2*_t219 - _t174*_t194 + _t174*_t199 - _t182*_t194 + _t182*_t199 - 0.3e1*_t183*_t227 + _t193*_t200*_t28 + 0.9e1*_t207*_t215 - _t209*_t218 + _t213*_t257 + 0.2e1*_t214*_t233 - _t217*_t257 - _t220*_t256 + _t223*(0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_t23 + 0.3e1*_hc1[6]*_t1 - 0.3e1*_t122 - 0.3e1*_t124 - 0.3e1*_t125) + _t224*_t256 + _t225*_t258 + _t225*_t259 + _t228*_t239 + _t245*_t48 - _t245*_t51 + _t245*_t53 + _t249*_t250 - _t252*_t85 + _t253*_t81*_t92 - _t258*_t260 - _t259*_t260 + _t29*(0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_t23 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[9]*_t23 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[5]*_t23 + 0.24e2*_hc0[1]*_hc1[0]*_t112*_t243 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_t23 - _hc0[10]*_t242 - _hc0[12]*_t57 - _hc0[13]*_t6 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[5]*_t23 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[1]*_t23 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_t23 - _hc1[10]*_t241 - _hc1[12]*_t19 + _hc1[13]*_t1 - 0.18e2*_hc1[5]*_t192 + 0.6e1*_hc1[6]*_t169*_t23 - _t159*_t189 - _t163*_t232 - _t164*_t261 - _t186*_t249 - _t244*_t85);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[12]*_t119 - _hc0[5]*_t12*_t161*_t171*_t2 + 0.4e1*_hc0[9]*_t250 - _hc1[12]*_t127 - 0.6e1*((_hc1[5]) * (_hc1[5]) * (_hc1[5]))*_t146 - 0.14e2*_hc1[5]*_t252 + _hc1[9]*_t161*_t247 - 0.4e1*_hc1[9]*_t254 + (_t118 * _t118 * _t118 * _t118)*_t76 - _t128*_t171*_t198*_t83 - _t128*_t183*_t266 + 0.2e1*_t157*_t245 + _t157*(0.12e2*_hc0[5]*_hc0[9]*_hc1[0]*_t23 + 0.2e1*_hc1[12]*_t1 + 0.12e2*_hc1[5]*_t169*_t23 - 0.6e1*_hc1[9]*_t123 - _t105*_t244 - _t121*_t268 - 0.2e1*_t240) - _t161*_t235*_t255 + _t169*_t251 + (_t171 * _t171)*_t94 + _t171*_t223 + _t171*_t239*_t94 + 0.4e1*_t171*_t265 - _t172*_t267*_t50 - _t173*_t263 - _t174*_t262 + _t180*_t263 + 0.6e1*_t182*_t233*_t69 - _t182*_t262 + _t184*_t267 + _t2*_t235*_t264*_t81 + _t201*_t233*_t264 + _t206*_t233*_t89 + _t223*_t239 + _t223*(_t115*_t169 - _t121*_t264 + 0.3e1*_t166 - 0.3e1*_t168) + _t265*_t266 + _t29*(0.8e1*_hc0[12]*_hc0[5]*_t111 - _hc0[12]*_t238 - _hc0[14]*_t6 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t114 + ((_hc0[9]) * (_hc0[9]))*_t115 + _hc0[9]*_t230*_t269 - 0.36e2*_hc0[9]*_t261 - 0.4e1*_hc1[12]*_t123 + _hc1[14]*_t1 + 0.12e2*_hc1[9]*_t169*_t23 - _t186*_t268 - _t244*_t269);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_c_erf_gws_E(const xc_func_type *p, double rs, double z, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  lda_c_pw_erf_f(p, rs, z, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / ((params->gamma)));
  const double _t3 = _t2/(_t1 * _t1 * _t1);
  const double _t4 = xc_expm1(-_hc2[0]*_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t7 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t8 = _hc2[0]*_t7;
  const double _t9 = -_hc2[1]*_t3 - _t6*_t8;
  const double _t10 = _t5*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t5*(_t9 * _t9);
  const double _t12 = _hc2[2]*_t3;
  const double _t13 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t14 = _t13*_t8;
  const double _t15 = _hc2[1]*_t7;
  const double _t16 = 0.2e1*_t6;
  const double _t17 = pow(_t1, -0.5e1);
  const double _t18 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t19 = _t17*_t18;
  const double _t20 = _hc2[0]*_t2;
  const double _t21 = _t20*_t6;
  const double _t22 = _t19*_t21;
  const double _t23 = -_t12 - _t14 - _t15*_t16 - _t22;
  const double _t24 = _t23*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _t5*(_t9 * _t9 * _t9);
  const double _t26 = 0.4e1*_t15;
  const double _t27 = _t19*_t20;
  const double _t28 = -0.2e1*_t12 - 0.2e1*_t14 - _t16*_t27 - _t26*_t6;
  const double _t29 = _t10*_t28;
  const double _t30 = _t10*_t23;
  const double _t31 = _hc2[3]*_t3;
  const double _t32 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t33 = _t32*_t8;
  const double _t34 = _t13*_t15;
  const double _t35 = _hc2[2]*_t7;
  const double _t36 = 0.3e1*_t6;
  const double _t37 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t38 = _t17*_t21;
  const double _t39 = 0.2e1*_t13;
  const double _t40 = _t19*_t2;
  const double _t41 = _hc2[1]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t44 = _t42*_t43;
  const double _t45 = _t18*_t21;
  const double _t46 = -_t27*_t39 - _t31 - _t33 - 0.3e1*_t34 - _t35*_t36 - _t36*_t41 - _t37*_t38 - _t44*_t45;
  const double _t47 = _t46*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.6e1*_t6;
  const double _t49 = 0.6e1*_t35;
  const double _t50 = _t17*_t37;
  const double _t51 = _t20*_t50;
  const double _t52 = _t18*_t44;
  const double _t53 = _t20*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = 0.2e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = 0.3e1*_t13;
  const double _t57 = _t2*_t6;
  const double _t58 = _t50*_t57;
  const double _t59 = 0.4e1*_hc2[1];
  const double _t60 = _t52*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = pow(_t1, -0.7e1);
  const double _t62 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _t61*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _hc2[5]*_t5;
  const double _t66 = _hc2[5]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t65*_t7;
  const double _t68 = _hc2[6]*_t5;
  const double _t69 = _t16*_t7;
  const double _t70 = _t40*_t6;
  const double _t71 = _hc2[6]*_t3;
  const double _t72 = _t54*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t13*_t7;
  const double _t74 = 0.3e1*_t73;
  const double _t75 = _t36*_t7;
  const double _t76 = _t36*_t40;
  const double _t77 = _t10*_t3;
  const double _t78 = 0.3e1*_t71;
  const double _t79 = _hc2[5]*_t10;
  const double _t80 = _hc2[6]*_t10;
  const double _t81 = _hc2[5]*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = ((_hc2[5]) * (_hc2[5]));
  const double _t83 = _t5*_t82;
  const double _t84 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t85 = _t42*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc2[9]*_t5;
  const double _t87 = _hc2[9]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t65*_t85;
  const double _t89 = _t5*_t85;
  const double _t90 = _t83*_t84;
  const double _t91 = _t63*_t84;
  const double _t92 = _t82*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t94 = _t93/pow(_t1, 0.9e1);
  const double _t95 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t96 = _t5*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _t83*_t94;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t11 + _t24;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t25 + _t29 + _t30 + _t47;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t10*(-0.4e1*_t13*_t27 - _t16*_t51 - _t16*_t53 - 0.2e1*_t31 - 0.2e1*_t33 - 0.6e1*_t34 - _t41*_t48 - _t49*_t6) + _t11*_t23 + _t11*_t28 + _t11*(-0.3e1*_t12 - 0.3e1*_t14 - _t15*_t48 - 0.3e1*_t22) + (_t23 * _t23)*_t5 + _t24*_t28 + _t46*_t54 + _t5*(_t9 * _t9 * _t9 * _t9) + _t5*(-_hc2[2]*_t40*_t48 - 0.4e1*_hc2[3]*_t55 - _hc2[4]*_t3 - 0.8e1*_t13*_t41 - _t13*_t49 - _t16*_t20*_t37*_t44 - _t26*_t32 - 0.3e1*_t27*_t32 - _t38*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - _t42*_t45*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t43*_t45*_t63 - _t51*_t56 - _t53*_t56 - _t58*_t59 - _t59*_t60 - _t8*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc2[5]*_t64;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[6]*_t64 - _t10*_t66 - _t55*_t65;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[5]*_t72 - _hc2[7]*_t64 - _t11*_t66 - _t13*_t67 - _t24*_t66 - _t54*_t71 - _t65*_t70 - _t68*_t69;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_hc2[7]*_t5*_t75 - 0.3e1*_hc2[7]*_t77 - _hc2[8]*_t64 - _t11*_t78 - _t11*_t81 - _t24*_t78 - _t24*_t81 - _t25*_t66 - _t29*_t66 - _t30*_t66 - _t32*_t67 - _t39*_t40*_t65 - _t47*_t66 - 0.6e1*_t55*_t80 - _t58*_t65 - _t60*_t65 - _t68*_t74 - _t68*_t76 - _t74*_t79 - _t76*_t79;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc2[9]*_t64 + _t83*_t85;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[10]*_t64 + 0.2e1*_hc2[5]*_hc2[6]*_t42*_t5*_t84 - _t10*_t87 + _t42*_t5*_t82*_t84*_t9 + _t5*_t61*_t62*_t82*_t84 - _t55*_t86;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc2[10]*_t3*_t54 - _hc2[10]*_t5*_t69 - _hc2[11]*_t64 + 0.4e1*_hc2[5]*_t80*_t85 + 0.2e1*((_hc2[6]) * (_hc2[6]))*_t89 + 0.4e1*_hc2[6]*_t65*_t91 + 0.2e1*_hc2[7]*_t88 - _hc2[9]*_t72 - _t11*_t87 + _t11*_t92 - _t24*_t87 + _t24*_t92 + _t54*_t82*_t91 + _t61*_t90*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]) - _t70*_t86 - _t73*_t86 + _t62*_t90*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[12]*_t64 + 0.3e1*_hc2[5]*_hc2[9]*_t42*_t5*_t84 - _t94*_t96;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.3e1*_hc2[10]*_hc2[5]*_t42*_t5*_t84 - _hc2[12]*_t5*_t55 - _hc2[12]*_t77 - _hc2[13]*_t64 + 0.3e1*_hc2[5]*_hc2[9]*_t42*_t5*_t84*_t9 + 0.3e1*_hc2[5]*_hc2[9]*_t5*_t61*_t62*_t84 + 0.3e1*_hc2[6]*_hc2[9]*_t42*_t5*_t84 - 0.3e1*_hc2[6]*_t97 - _t10*_t94*_t95 - _t93*_t96*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.4e1*_hc2[12]*_t88 - _hc2[14]*_t64 + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t5/(pow(_t1, 0.12e2)*((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma))) + 0.3e1*((_hc2[9]) * (_hc2[9]))*_t89 - 0.6e1*_hc2[9]*_t97;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_c_erf_gws_H(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  pbe_c_erf_gws_beta(p, rs, z, _hc2);
  double _hc3[15];
  pbe_c_erf_gws_E(p, rs, z, _hc3);
  const double _t1 = (t * t);
  const double _t2 = _hc2[0]*_t1;
  const double _t3 = _hc3[0]*params->gamma;
  const double _t4 = _t2 + _t3;
  const double _t5 = ((_hc2[0]) * (_hc2[0]));
  const double _t6 = (t * t * t * t);
  const double _t7 = ((params->gamma) * (params->gamma));
  const double _t8 = ((_hc3[0]) * (_hc3[0]))*_t7 + _t2*_t3 + _t5*_t6;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _hc3[0]*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = _t11*_t2;
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t15 = (_t14 * _t14 * _t14)*params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (t * t * t);
  const double _t17 = _t16*_t5;
  const double _t18 = _t10*_t17;
  const double _t19 = 0.2e1*_hc2[0];
  const double _t20 = _t11*_t19;
  const double _t21 = _t2*_t4;
  const double _t22 = _hc2[0]*_t3;
  const double _t23 = 0.2e1*_t22;
  const double _t24 = 0.4e1*_t17;
  const double _t25 = -_t23*t - _t24;
  const double _t26 = (0.1e1 / (_t8 * _t8));
  const double _t27 = _hc3[0]*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t21*_t28;
  const double _t30 = 0.2e1*_t18 + _t20*t + _t29;
  const double _t31 = _t12 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t15*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.1e1 / (_t31 * _t31));
  const double _t35 = _t15*_t34;
  const double _t36 = -_t30;
  const double _t37 = _t30*_t36;
  const double _t38 = _t1*_t5;
  const double _t39 = _t10*_t38;
  const double _t40 = 0.4e1*_hc2[0];
  const double _t41 = _t28*t;
  const double _t42 = _t4*_t41;
  const double _t43 = -_t23 - 0.12e2*_t38;
  const double _t44 = _t27*_t43;
  const double _t45 = _t21*_t44;
  const double _t46 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t47 = _hc3[0]*_t46;
  const double _t48 = 0.4e1*_t22;
  const double _t49 = 0.8e1*_t17;
  const double _t50 = -_t48*t - _t49;
  const double _t51 = _t21*_t25;
  const double _t52 = _t50*_t51;
  const double _t53 = _t47*_t52;
  const double _t54 = _t20 + _t24*_t28 + 0.10e2*_t39 + _t40*_t42 + _t45 + _t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t11*_t40;
  const double _t56 = -_t10*_t24 - 0.2e1*_t29 - _t55*t;
  const double _t57 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t58 = _t15*_t57;
  const double _t59 = _t37*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t35*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = 0.2e1*_t60;
  const double _t62 = -_t54;
  const double _t63 = _t30*_t35;
  const double _t64 = 0.24e2*_t5;
  const double _t65 = _t10*_t64;
  const double _t66 = 0.24e2*_t16;
  const double _t67 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _t27*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _t67*_t68;
  const double _t70 = 0.6e1*_t17;
  const double _t71 = 0.30e2*_t38;
  const double _t72 = _hc2[0]*_t4;
  const double _t73 = 0.6e1*_t28;
  const double _t74 = 0.6e1*t;
  const double _t75 = _t44*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _t47*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _t25*_t76;
  const double _t78 = _t72*_t77;
  const double _t79 = -0.24e2*_t38 - _t48;
  const double _t80 = _t47*_t79;
  const double _t81 = _t21*_t43;
  const double _t82 = 0.2e1*_t81;
  const double _t83 = 0.6e1*_t22;
  const double _t84 = 0.12e2*_t17;
  const double _t85 = -_t83*t - _t84;
  const double _t86 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t87 = _hc3[0]*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = _t28*_t71 + _t44*_t70 + _t51*_t80 + _t52*_t88 + _t65*t - _t66*_t69 + _t70*_t77 + _t72*_t73 + _t74*_t75 + _t74*_t78 + _t76*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _t37*_t56;
  const double _t91 = _hc2[0]*_t74;
  const double _t92 = _t15/(_t31 * _t31 * _t31 * _t31);
  const double _t93 = _t92*(-_t11*_t91 - 0.6e1*_t18 - 0.3e1*_t29);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t36*_t56;
  const double _t95 = _t58*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = 0.3e1*_t95;
  const double _t97 = 0.8e1*t;
  const double _t98 = _t72*_t97;
  const double _t99 = -_t28*_t49 - _t28*_t98 - 0.20e2*_t39 - 0.2e1*_t45 - 0.2e1*_t53 - _t55;
  const double _t100 = 0.2e1*_t56;
  const double _t101 = _t100*_t62;
  const double _t102 = _t35*_t62;
  const double _t103 = 0.3e1*_t102;
  const double _t104 = 0.3e1*_t60;
  const double _t105 = -_t89;
  const double _t106 = 0.60e2*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t4*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _t16*_t67;
  const double _t109 = _t25*_t4;
  const double _t110 = 0.48e2*_t108*_t47;
  const double _t111 = _t25*_t80;
  const double _t112 = 0.16e2*_t17;
  const double _t113 = _t43*_t76;
  const double _t114 = _t72*t;
  const double _t115 = 0.3e1*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t50*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t116*_t25;
  const double _t118 = _t87*(-0.36e2*_t38 - _t83);
  const double _t119 = _t51*_t79;
  const double _t120 = _hc3[0]/pow(_t8, 0.5e1);
  const double _t121 = _t120*(-_t112 - _t22*_t97);
  const double _t122 = _t121*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t124 = (_t14 * _t14)*params->gamma;
  const double _t125 = _t124*_t13;
  const double _t126 = _hc3[1]*params->gamma;
  const double _t127 = _hc2[1]*_t1;
  const double _t128 = _t126 + _t127;
  const double _t129 = _t10*_t128;
  const double _t130 = _t129*_t2;
  const double _t131 = _hc3[1]*_t9;
  const double _t132 = _t131*_t21;
  const double _t133 = _t11*_t127;
  const double _t134 = _hc2[0]*_hc2[1];
  const double _t135 = 0.2e1*_t6;
  const double _t136 = _hc3[0]*_hc3[1];
  const double _t137 = 0.2e1*_t7;
  const double _t138 = _t126*_t2;
  const double _t139 = _t127*_t3;
  const double _t140 = -_t134*_t135 - _t136*_t137 - _t138 - _t139;
  const double _t141 = _t140*_t27;
  const double _t142 = _t141*_t21;
  const double _t143 = _t130 + _t132 + _t133 + _t142;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = _t124*_t32;
  const double _t145 = _t123*_t144;
  const double _t146 = _t143*_t35;
  const double _t147 = _t10*_t134;
  const double _t148 = 0.4e1*_t16;
  const double _t149 = 0.2e1*_t17;
  const double _t150 = _t129*_t19;
  const double _t151 = _t19*_t4;
  const double _t152 = _t131*_t151;
  const double _t153 = 0.2e1*_hc2[1];
  const double _t154 = _t11*_t153;
  const double _t155 = _t128*_t2;
  const double _t156 = _t155*_t28;
  const double _t157 = _hc3[1]*_t26;
  const double _t158 = _t157*_t51;
  const double _t159 = _t127*_t4;
  const double _t160 = _t126*_t19;
  const double _t161 = 0.2e1*_t3;
  const double _t162 = _hc2[1]*_t161;
  const double _t163 = 0.8e1*_t16;
  const double _t164 = _t134*_t163;
  const double _t165 = -_t160*t - _t162*t - _t164;
  const double _t166 = _t165*_t27;
  const double _t167 = _t166*_t21;
  const double _t168 = _t141*_t151;
  const double _t169 = _t140*_t76;
  const double _t170 = _t169*_t21;
  const double _t171 = _t131*_t149 + _t141*_t149 + _t147*_t148 + _t150*t + _t152*t + _t154*t + _t156 + _t158 + _t159*_t28 + _t167 + _t168*t + _t170;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t124*_t34;
  const double _t173 = _t123*_t172;
  const double _t174 = _t143*_t58;
  const double _t175 = 0.20e2*_t10;
  const double _t176 = _t175*_t2;
  const double _t177 = 0.10e2*_t38;
  const double _t178 = _t157*_t25;
  const double _t179 = _t128*_t40;
  const double _t180 = _t40*t;
  const double _t181 = _t178*_t4;
  const double _t182 = _t157*_t43;
  const double _t183 = 0.4e1*_hc2[1];
  const double _t184 = 0.24e2*_t2;
  const double _t185 = -_hc2[1]*_t184 - _t160 - _t162;
  const double _t186 = _t185*_t27;
  const double _t187 = _t165*_t68;
  const double _t188 = _hc3[1]*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = 0.2e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _t165*_t76;
  const double _t191 = _t107*_t140;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t192 = _t140*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _hc2[1]*_t176 + _t116*_t192 + _t131*_t177 + _t141*_t177 + _t150 + _t152 + _t154 + _t155*_t44 + _t155*_t77 + _t159*_t44 + _t159*_t77 + _t164*_t28 + _t166*_t24 + _t168 + _t169*_t24 + _t178*_t24 + _t179*_t41 + _t180*_t181 + _t180*_t187 + _t180*_t191 + _t182*_t21 + _t183*_t42 + _t186*_t21 + _t188*_t52 + _t189*_t190 + _t192*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = _t123*_t124*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _t173*_t36;
  const double _t196 = 0.2e1*_t195;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _t173*_t62;
  const double _t198 = _t143*_t93;
  const double _t199 = _t174*_t99;
  const double _t200 = 0.48e2*t;
  const double _t201 = _t64*t;
  const double _t202 = _t66*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _t128*_t27;
  const double _t204 = _t157*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = 0.72e2*_t17*_t68;
  const double _t206 = 0.12e2*_t16;
  const double _t207 = _t134*_t206;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t208 = _t2*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = 0.60e2*_t208;
  const double _t210 = _hc2[0]*_t73;
  const double _t211 = 0.6e1*_t72;
  const double _t212 = _t4*_t73;
  const double _t213 = _t128*_t44;
  const double _t214 = _t72*_t74;
  const double _t215 = _hc2[1]*_t74;
  const double _t216 = _t4*_t44;
  const double _t217 = _t185*_t68;
  const double _t218 = 0.6e1*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t219 = _t188*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = _t25*_t70;
  const double _t221 = _t76*_t84;
  const double _t222 = _t128*_t77;
  const double _t223 = _t219*_t25;
  const double _t224 = _t4*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t225 = 0.2e1*_t155;
  const double _t226 = 0.2e1*_t127;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t227 = _t226*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t228 = _t110*_t4;
  const double _t229 = 0.12e2*_t114;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t230 = _t21*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t231 = 0.3e1*_t230;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _t21*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = 0.3e1*_t232;
  const double _t234 = _t140*_t70;
  const double _t235 = _t140*_t80;
  const double _t236 = _t85*_t86;
  const double _t237 = _t236*_t52;
  const double _t238 = _t165*_t21;
  const double _t239 = 0.3e1*_t238;
  const double _t240 = _t116*_t140;
  const double _t241 = _t118*_t192;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t242 = 0.2e1*_t192;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t243 = _t242*_t79;
  const double _t244 = _t122*_t192;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t245 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t246 = _hc0[5] - _hc1[5];
  const double _t247 = _t123*_t246*params->gamma;
  const double _t248 = _t13*_t14;
  const double _t249 = 0.2e1*_t145;
  const double _t250 = -_t143;
  const double _t251 = _hc3[2]*params->gamma;
  const double _t252 = _hc2[2]*_t1;
  const double _t253 = _t251 + _t252;
  const double _t254 = _t10*_t253;
  const double _t255 = _t2*_t254;
  const double _t256 = _hc3[2]*_t9;
  const double _t257 = _t21*_t256;
  const double _t258 = _t11*_t252;
  const double _t259 = _t128*_t131;
  const double _t260 = _t2*_t259;
  const double _t261 = _t131*_t4;
  const double _t262 = _t140*_t157;
  const double _t263 = _t140*_t68;
  const double _t264 = _hc2[0]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t265 = _hc3[0]*_t137;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t266 = _t2*_t251;
  const double _t267 = _t252*_t3;
  const double _t268 = ((_hc2[1]) * (_hc2[1]));
  const double _t269 = _t268*_t6;
  const double _t270 = ((_hc3[1]) * (_hc3[1]))*_t7;
  const double _t271 = 0.2e1*_t126;
  const double _t272 = -_hc3[2]*_t265 - _t127*_t271 - _t135*_t264 - _t266 - _t267 - 0.2e1*_t269 - 0.2e1*_t270;
  const double _t273 = _t27*_t272;
  const double _t274 = _t21*_t273;
  const double _t275 = 0.4e1*_t6;
  const double _t276 = 0.4e1*_t7;
  const double _t277 = -_t134*_t275 - _t136*_t276 - 0.2e1*_t138 - 0.2e1*_t139;
  const double _t278 = _t277*_t47;
  const double _t279 = _t192*_t278;
  const double _t280 = _t129*_t226 + _t141*_t225 + _t189*_t262 + _t226*_t261 + _t226*_t263 + _t255 + _t257 + _t258 + 0.2e1*_t260 + _t274 + _t279;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t281 = _t144*_t245;
  const double _t282 = _t247*_t32;
  const double _t283 = _t14*_t282;
  const double _t284 = _t174*_t250;
  const double _t285 = _t280*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t286 = _t250*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t287 = -_t171;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t288 = _t10*_t148;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t289 = _t16*_t268;
  const double _t290 = 0.4e1*_t289;
  const double _t291 = _t19*_t254;
  const double _t292 = _t259*_t40;
  const double _t293 = _t151*_t256;
  const double _t294 = _t129*_t183;
  const double _t295 = _t183*_t261;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t296 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = _hc2[2]*_t296;
  const double _t298 = _t2*_t253;
  const double _t299 = _hc3[2]*_t26;
  const double _t300 = _t252*_t4;
  const double _t301 = _t128*_t28;
  const double _t302 = _t157*_t165;
  const double _t303 = _t141*_t179;
  const double _t304 = _t140*_t204;
  const double _t305 = _t304*_t40;
  const double _t306 = _t183*_t263;
  const double _t307 = _t19*_t251;
  const double _t308 = 0.4e1*_t126;
  const double _t309 = _hc2[1]*_t308;
  const double _t310 = _hc2[2]*_t161;
  const double _t311 = _t163*_t264;
  const double _t312 = 0.8e1*_t289;
  const double _t313 = -_t307*t - _t309*t - _t310*t - _t311 - _t312;
  const double _t314 = _t27*_t313;
  const double _t315 = _hc2[0]*_t308;
  const double _t316 = 0.4e1*_t3;
  const double _t317 = _hc2[1]*_t316;
  const double _t318 = 0.16e2*_t16;
  const double _t319 = _t134*_t318;
  const double _t320 = -_t315*t - _t317*t - _t319;
  const double _t321 = _t320*_t47;
  const double _t322 = _t165*_t278;
  const double _t323 = _t151*_t273;
  const double _t324 = _t140*_t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t325 = _t151*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t326 = _t140*_t278;
  const double _t327 = _t272*_t76;
  const double _t328 = _t277*_t88;
  const double _t329 = _t10*_t290 + _t131*_t164 + _t141*_t164 + _t149*_t256 + _t149*_t273 + _t166*_t225 + _t169*_t225 + _t169*_t227 + _t178*_t225 + _t181*_t226 + _t187*_t226 + _t189*_t302 + _t192*_t321 + _t192*_t328 + _t21*_t314 + _t21*_t322 + _t21*_t327 + _t219*_t242 + _t226*_t301 + _t24*_t262 + _t264*_t288 + _t278*_t324 + _t28*_t298 + _t28*_t300 + _t291*t + _t292*t + _t293*t + _t294*t + _t295*t + _t297*t + _t299*_t51 + _t303*t + _t305*t + _t306*t + _t323*t + _t325*_t326;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t330 = _t172*_t245;
  const double _t331 = _t14*_t247*_t34;
  const double _t332 = 0.2e1*_t143;
  const double _t333 = _t194*_t94;
  const double _t334 = _t198*_t250;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t335 = _t250*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t336 = _t335*_t56;
  const double _t337 = 0.2e1*_t336;
  const double _t338 = _t287*_t35;
  const double _t339 = 0.2e1*_t338;
  const double _t340 = -_t193;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t341 = _t131*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t342 = 0.40e2*_hc2[1];
  const double _t343 = _t1*_t175;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t344 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t345 = _t40*_t41;
  const double _t346 = _hc2[0]*_t97;
  const double _t347 = _t128*_t178;
  const double _t348 = _t25*_t299;
  const double _t349 = _t180*_t4;
  const double _t350 = _hc2[1]*_t97;
  const double _t351 = _hc2[2]*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t352 = _t28*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t353 = 0.4e1*_t352;
  const double _t354 = _t128*_t166;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t355 = _t157*_t21;
  const double _t356 = 0.2e1*_t355;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t357 = _t141*_t2;
  const double _t358 = 0.20e2*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t359 = _t46*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t360 = 0.24e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t361 = _t21*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t362 = _t313*_t68;
  const double _t363 = 0.4e1*_t155;
  const double _t364 = 0.4e1*_t21;
  const double _t365 = 0.4e1*_t127;
  const double _t366 = _t365*_t4;
  const double _t367 = _t140*_t219;
  const double _t368 = _t189*_t321;
  const double _t369 = _t24*_t321;
  const double _t370 = _t128*_t169;
  const double _t371 = 0.48e2*_t2;
  const double _t372 = -_hc2[1]*_t371 - _t315 - _t317;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t373 = _t192*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t374 = _t21*_t278;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t375 = _t140*_t321;
  const double _t376 = _t189*_t313;
  const double _t377 = _t236*_t50;
  const double _t378 = _t320*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t379 = _t107*_t180;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t380 = _t140*_t24;
  const double _t381 = _t140*_t328;
  const double _t382 = _t21*_t272;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t383 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t384 = _hc0[9] + _hc1[9];
  const double _t385 = _t248*params->gamma;
  const double _t386 = _t123*_t385;
  const double _t387 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t388 = _t13*_t247;
  const double _t389 = _t245*_t246;
  const double _t390 = 0.2e1*_t389;
  const double _t391 = 0.3e1*_t281;
  const double _t392 = 0.3e1*_t143;
  const double _t393 = _t173*_t392;
  const double _t394 = -0.2e1*_t130 - 0.2e1*_t132 - 0.2e1*_t133 - 0.2e1*_t142;
  const double _t395 = 0.3e1*_t145;
  const double _t396 = 0.2e1*_t285;
  const double _t397 = -_t280;
  const double _t398 = _hc3[3]*params->gamma;
  const double _t399 = _hc2[3]*_t1;
  const double _t400 = _t398 + _t399;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t401 = _t10*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t402 = _hc3[3]*_t9;
  const double _t403 = 0.3e1*_t341;
  const double _t404 = 0.3e1*_t256;
  const double _t405 = 0.3e1*_t127;
  const double _t406 = 0.6e1*_t127;
  const double _t407 = _t256*_t4;
  const double _t408 = 0.3e1*_t252;
  const double _t409 = 0.3e1*_t298;
  const double _t410 = 0.6e1*_t155;
  const double _t411 = _t21*_t299;
  const double _t412 = 0.3e1*_t411;
  const double _t413 = _t128*_t141;
  const double _t414 = 0.3e1*_t155;
  const double _t415 = _t157*_t272;
  const double _t416 = 0.3e1*_t415;
  const double _t417 = _t272*_t68;
  const double _t418 = _hc2[0]*_hc2[3];
  const double _t419 = 0.6e1*_t6;
  const double _t420 = _hc2[1]*_hc2[2];
  const double _t421 = 0.6e1*_t7;
  const double _t422 = _hc3[1]*_hc3[2];
  const double _t423 = _t2*_t398;
  const double _t424 = _t127*_t251;
  const double _t425 = _t126*_t252;
  const double _t426 = -_hc3[3]*_t265 - _t135*_t418 - _t3*_t399 - _t419*_t420 - _t421*_t422 - _t423 - 0.3e1*_t424 - 0.3e1*_t425;
  const double _t427 = _t188*_t277;
  const double _t428 = 0.3e1*_t192;
  const double _t429 = _t4*_t405;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t430 = _hc3[0]*_t276;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t431 = -_hc3[2]*_t430 - _t127*_t308 - _t161*_t252 - _t264*_t275 - 0.2e1*_t266 - 0.4e1*_t269 - 0.4e1*_t270;
  const double _t432 = _t272*_t278;
  const double _t433 = -_t134*_t419 - _t136*_t421 - 0.3e1*_t138 - 0.3e1*_t139;
  const double _t434 = _t277*_t87;
  const double _t435 = _t433*_t434;
  const double _t436 = _t11*_t399 + _t129*_t408 + _t140*_t412 + _t141*_t409 + _t155*_t404 + _t189*_t432 + _t192*_t435 + _t21*_t402 + _t21*_t416 + _t253*_t403 + _t254*_t405 + _t259*_t406 + _t261*_t408 + _t262*_t410 + _t263*_t408 + _t273*_t414 + _t304*_t406 + _t326*_t414 + _t326*_t429 + _t361*_t426 + _t373*_t431 + _t400*_t401 + _t405*_t407 + _t405*_t417 + _t406*_t413 + _t427*_t428;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t437 = _t144*_t383;
  const double _t438 = _t123*_t384*params->gamma;
  const double _t439 = _t14*_t32;
  const double _t440 = _t30*_t439;
  const double _t441 = _t282*_t387;
  const double _t442 = _t390*params->gamma;
  const double _t443 = _t36*_t392;
  const double _t444 = _t194*_t250;
  const double _t445 = 0.3e1*_t171;
  const double _t446 = 0.3e1*_t280;
  const double _t447 = _t173*_t250;
  const double _t448 = _t397*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t449 = _t335*_t394;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t450 = _t287*_t394;
  const double _t451 = _t183*t;
  const double _t452 = -_t10*_t164 - _t11*_t451 - _t129*_t180 - _t131*_t24 - _t141*_t24 - 0.2e1*_t156 - 0.2e1*_t158 - 0.2e1*_t167 - 0.2e1*_t170 - _t180*_t261 - _t180*_t263 - _t226*_t352;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t453 = _t35*_t397;
  const double _t454 = 0.2e1*_t286;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t455 = -_t329;
  const double _t456 = 0.12e2*_t131;
  const double _t457 = _t10*_t206;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t458 = _t19*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t459 = _t10*_t400;
  const double _t460 = _t131*_t253;
  const double _t461 = _t128*_t256;
  const double _t462 = _hc2[1]*t;
  const double _t463 = 0.12e2*_t259;
  const double _t464 = _hc2[2]*_t74;
  const double _t465 = _t296*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t466 = _t26*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t467 = _t253*_t28;
  const double _t468 = 0.3e1*_t300;
  const double _t469 = _t204*_t406;
  const double _t470 = _t134*_t66;
  const double _t471 = 0.12e2*_t141;
  const double _t472 = _t141*_t253;
  const double _t473 = 0.12e2*_t262;
  const double _t474 = _hc2[0]*t;
  const double _t475 = _t140*_t299;
  const double _t476 = _t128*_t471;
  const double _t477 = 0.12e2*_t304;
  const double _t478 = 0.3e1*_t355;
  const double _t479 = _t126*_t74;
  const double _t480 = _t161*t;
  const double _t481 = _t46*_t50;
  const double _t482 = _t128*_t406;
  const double _t483 = _t4*_t406;
  const double _t484 = _t188*_t320;
  const double _t485 = _t203*_t272;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t486 = _t149*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t487 = _t27*_t426;
  const double _t488 = _t128*_t326;
  const double _t489 = _t140*_t427;
  const double _t490 = _t326*_t4;
  const double _t491 = _t251*t;
  const double _t492 = -_t126*_t350 - _t264*_t318 - 0.16e2*_t289 - _t316*_t351 - _t40*_t491;
  const double _t493 = 0.3e1*_t382;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t494 = _t431*_t47;
  const double _t495 = _t21*_t494;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t496 = _t236*_t277;
  const double _t497 = _hc3[1]*_t496;
  const double _t498 = _t24*_t278;
  const double _t499 = -_hc2[0]*_t479 - _t215*_t3 - _t470;
  const double _t500 = _t192*_t434;
  const double _t501 = _t192*_t433;
  const double _t502 = _t320*_t87;
  const double _t503 = _t140*_t494;
  const double _t504 = _t140*_t435;
  const double _t505 = _t192*_t431;
  const double _t506 = _t189*_t272;
  const double _t507 = _t277*_t501;
  const double _t508 = _t13*_t387;
  const double _t509 = 0.3e1*_t385;
  const double _t510 = _t389*params->gamma;
  const double _t511 = 0.4e1*_t143;
  const double _t512 = _t438*_t439;
  const double _t513 = _t143*_t250;
  const double _t514 = 0.6e1*_t513;
  const double _t515 = 0.6e1*_t280;
  const double _t516 = _t92*(-0.3e1*_t130 - 0.3e1*_t132 - 0.3e1*_t133 - 0.3e1*_t142);
  const double _t517 = _t394*_t516;
  const double _t518 = -_t129*_t365 - _t141*_t363 - 0.2e1*_t255 - 0.2e1*_t257 - 0.2e1*_t258 - 0.4e1*_t260 - _t261*_t365 - _t262*_t364 - _t263*_t365 - 0.2e1*_t274 - 0.2e1*_t279;
  const double _t519 = 0.2e1*_t397;
  const double _t520 = 0.3e1*_t397;
  const double _t521 = 0.3e1*_t286;
  const double _t522 = -_t436;
  const double _t523 = _hc3[4]*params->gamma;
  const double _t524 = _hc2[4]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t525 = _t21*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t526 = 0.4e1*_t400;
  const double _t527 = 0.6e1*_t298;
  const double _t528 = _t127*_t253;
  const double _t529 = 0.12e2*_t127;
  const double _t530 = 0.6e1*_t252;
  const double _t531 = 0.4e1*_t399;
  const double _t532 = 0.12e2*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t533 = _t21*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t534 = _hc3[3]*_t533;
  const double _t535 = 0.4e1*_t140;
  const double _t536 = 0.12e2*_t159;
  const double _t537 = _t277*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t538 = _hc2[0]*_t135;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t539 = 0.8e1*_t6;
  const double _t540 = _hc2[1]*_t539;
  const double _t541 = 0.8e1*_t7;
  const double _t542 = _hc3[1]*_t541;
  const double _t543 = 0.8e1*_t432;
  const double _t544 = 0.12e2*_t6;
  const double _t545 = 0.12e2*_t7;
  const double _t546 = -_hc3[3]*_t430 - _t161*_t399 - _t275*_t418 - _t420*_t544 - _t422*_t545 - 0.2e1*_t423 - 0.6e1*_t424 - 0.6e1*_t425;
  const double _t547 = 0.3e1*_t374;
  const double _t548 = _hc3[1]*_t86;
  const double _t549 = 0.3e1*_t495;
  const double _t550 = _hc3[2]*_t421;
  const double _t551 = -_hc3[0]*_t550 - _t126*_t406 - _t264*_t419 - 0.3e1*_t266 - 0.3e1*_t267 - 0.6e1*_t269 - 0.6e1*_t270;
  const double _t552 = _t433*_t87;
  const double _t553 = _t431*_t552;
  const double _t554 = _t120*(-_t134*_t539 - _t136*_t541 - 0.4e1*_t138 - 0.4e1*_t139);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t555 = _hc3[5]*params->gamma;
  const double _t556 = _hc2[5]*_t1;
  const double _t557 = _t555 + _t556;
  const double _t558 = _t401*_t557;
  const double _t559 = _hc3[5]*_t525;
  const double _t560 = _t11*_t556;
  const double _t561 = _t2*_t555;
  const double _t562 = _t3*_t556;
  const double _t563 = -_hc2[5]*_t538 - _hc3[5]*_t265 - _t561 - _t562;
  const double _t564 = _t361*_t563;
  const double _t565 = _t558 + _t559 + _t560 + _t564;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t566 = _hc2[0]*_hc2[5];
  const double _t567 = _hc3[5]*_t9;
  const double _t568 = _t10*_t557;
  const double _t569 = _t151*_t567;
  const double _t570 = _hc2[5]*_t296;
  const double _t571 = _t2*_t557;
  const double _t572 = _t28*_t571;
  const double _t573 = _hc3[5]*_t466;
  const double _t574 = _t4*_t556;
  const double _t575 = _t28*_t574;
  const double _t576 = _t19*_t555;
  const double _t577 = _hc2[5]*_t161;
  const double _t578 = _hc2[0]*_t163;
  const double _t579 = _hc2[5]*_t578;
  const double _t580 = -_t576*t - _t577*t - _t579;
  const double _t581 = _t361*_t580;
  const double _t582 = _t27*_t563;
  const double _t583 = _t149*_t567 + _t230*_t563 + _t288*_t566 + _t325*_t582 + _t458*_t568 + _t486*_t563 + _t569*t + _t570*t + _t572 + _t573 + _t575 + _t581;
  const double _t584 = _t35*_t565;
  const double _t585 = _hc3[5]*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t586 = _t27*_t580;
  const double _t587 = _t40*_t557;
  const double _t588 = _t4*_t585;
  const double _t589 = _t180*_t588;
  const double _t590 = 0.4e1*_hc2[5];
  const double _t591 = -_hc2[5]*_t184 - _t576 - _t577;
  const double _t592 = _t580*_t68;
  const double _t593 = _t580*_t76;
  const double _t594 = _t563*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t595 = _t21*_t563;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t596 = _hc2[5]*_t176 + _hc3[5]*_t359 + _t116*_t595 + _t151*_t582 + _t177*_t567 + _t177*_t582 + _t180*_t592 + _t189*_t593 + _t19*_t568 + _t232*_t563 + _t24*_t586 + _t24*_t594 + _t25*_t589 + _t28*_t579 + _t344*_t585 + _t361*_t591 + _t379*_t563 + _t41*_t587 + _t42*_t590 + _t44*_t571 + _t44*_t574 + _t569 + _t570 + _t571*_t77 + _t574*_t77 + _t585*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t597 = _t565*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t598 = _t36*_t565;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t599 = _t58*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t600 = _t565*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t601 = _t56*_t600;
  const double _t602 = 0.2e1*_t601;
  const double _t603 = _t27*_t557;
  const double _t604 = _t206*_t566;
  const double _t605 = _t43*_t585;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t606 = _t25*_t585;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t607 = _t27*_t591;
  const double _t608 = _t44*_t557;
  const double _t609 = _hc2[5]*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t610 = _hc3[5]*_t46;
  const double _t611 = _t50*_t610;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t612 = _t557*_t91;
  const double _t613 = _t25*_t611;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t614 = 0.2e1*_t571;
  const double _t615 = 0.2e1*_t574;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t616 = _t563*_t70;
  const double _t617 = _t563*_t80;
  const double _t618 = _t21*_t580;
  const double _t619 = _t116*_t563;
  const double _t620 = _t118*_t595;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t621 = _t189*_t563;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t622 = _t621*_t88;
  const double _t623 = _t122*_t595;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t624 = _hc3[6]*params->gamma;
  const double _t625 = _hc2[6]*_t1;
  const double _t626 = _t624 + _t625;
  const double _t627 = _t401*_t626;
  const double _t628 = _t131*_t557;
  const double _t629 = _t2*_t628;
  const double _t630 = _t128*_t567;
  const double _t631 = _t2*_t630;
  const double _t632 = _hc3[6]*_t525;
  const double _t633 = _t127*_t568;
  const double _t634 = _t4*_t567;
  const double _t635 = _t127*_t634;
  const double _t636 = _t129*_t556;
  const double _t637 = _t261*_t556;
  const double _t638 = _t155*_t582;
  const double _t639 = _t141*_t571;
  const double _t640 = _t157*_t563;
  const double _t641 = _t21*_t640;
  const double _t642 = _t140*_t585;
  const double _t643 = _t21*_t642;
  const double _t644 = _t141*_t574;
  const double _t645 = _hc2[1]*_hc2[5];
  const double _t646 = _hc3[5]*_t137;
  const double _t647 = _t2*_t624;
  const double _t648 = _t127*_t555;
  const double _t649 = _t126*_t556;
  const double _t650 = _t3*_t625;
  const double _t651 = -_hc2[6]*_t538 - _hc3[1]*_t646 - _hc3[6]*_t265 - _t135*_t645 - _t647 - _t648 - _t649 - _t650;
  const double _t652 = _t361*_t651;
  const double _t653 = _t11*_t625 + _t159*_t582 + _t374*_t563 + _t627 + _t629 + _t631 + _t632 + _t633 + _t635 + _t636 + _t637 + _t638 + _t639 + _t641 + _t643 + _t644 + _t652;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t654 = _t335*_t565;
  const double _t655 = _t148*_t567;
  const double _t656 = _t148*_t566;
  const double _t657 = _hc2[6]*_t10;
  const double _t658 = _t16*_t40;
  const double _t659 = _hc3[6]*_t9;
  const double _t660 = _t10*_t626;
  const double _t661 = _t151*_t659;
  const double _t662 = _t153*_t568;
  const double _t663 = _t153*_t634;
  const double _t664 = 0.2e1*_hc2[5];
  const double _t665 = _t129*_t664;
  const double _t666 = _t261*_t664;
  const double _t667 = _hc2[6]*_t296;
  const double _t668 = _t127*_t557;
  const double _t669 = _t128*_t556;
  const double _t670 = _t157*_t580;
  const double _t671 = _t165*_t585;
  const double _t672 = _t134*_t148;
  const double _t673 = _t203*_t563;
  const double _t674 = _t141*_t557;
  const double _t675 = _t563*_t68;
  const double _t676 = _t153*_t675;
  const double _t677 = _t263*_t664;
  const double _t678 = _t19*_t624;
  const double _t679 = _t153*_t555;
  const double _t680 = _hc2[5]*_t271;
  const double _t681 = _hc2[6]*_t161;
  const double _t682 = _hc2[6]*_t578;
  const double _t683 = _t163*_t645;
  const double _t684 = -_t678*t - _t679*t - _t680*t - _t681*t - _t682 - _t683;
  const double _t685 = _t278*_t563;
  const double _t686 = _t27*_t651;
  const double _t687 = _hc3[6]*_t466 + _t131*_t656 + _t134*_t655 + _t141*_t656 + _t149*_t640 + _t149*_t642 + _t149*_t659 + _t149*_t685 + _t155*_t586 + _t155*_t594 + _t155*_t606 + _t159*_t586 + _t159*_t594 + _t159*_t606 + _t166*_t571 + _t166*_t574 + _t169*_t571 + _t169*_t574 + _t178*_t571 + _t178*_t574 + _t192*_t611 + _t208*_t626 + _t21*_t670 + _t21*_t671 + _t219*_t595 + _t230*_t651 + _t28*_t668 + _t28*_t669 + _t288*_t645 + _t321*_t595 + _t325*_t640 + _t325*_t642 + _t325*_t685 + _t325*_t686 + _t328*_t595 + _t352*_t625 + _t361*_t684 + _t374*_t580 + _t458*_t628 + _t458*_t630 + _t458*_t660 + _t458*_t673 + _t458*_t674 + _t486*_t651 + _t582*_t672 + _t657*_t658 + _t661*t + _t662*t + _t663*t + _t665*t + _t666*t + _t667*t + _t676*t + _t677*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t688 = _t250*_t597;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t689 = _t2*_t567;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t690 = 0.20e2*_hc2[1];
  const double _t691 = 0.20e2*_hc2[5];
  const double _t692 = _hc2[5]*_t127;
  const double _t693 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t694 = _hc3[6]*_t26;
  const double _t695 = _t2*_t626;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t696 = _t587*t;
  const double _t697 = _t179*t;
  const double _t698 = _t451*_t588;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t699 = _t590*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t700 = _hc2[6]*t;
  const double _t701 = 0.4e1*_t700;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t702 = _t21*_t585;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t703 = _t180*_t580;
  const double _t704 = _t2*_t582;
  const double _t705 = _t24*_t27;
  const double _t706 = _t189*_t219;
  const double _t707 = _t189*_t611;
  const double _t708 = _t68*_t684;
  const double _t709 = _t24*_t563;
  const double _t710 = _t349*_t563;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t711 = _t188*_t595;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t712 = _t140*_t611;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t713 = _t192*_t610;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t714 = _t107*_t563;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t715 = _t47*_t595;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t716 = _t278*_t580;
  const double _t717 = _t189*_t684;
  const double _t718 = _hc3[1]*_t595;
  const double _t719 = _hc3[5]*_t192;
  const double _t720 = _t189*_t580;
  const double _t721 = _t24*_t651;
  const double _t722 = _t180*_t651;
  const double _t723 = _t21*_t651;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t724 = _t173*_t565;
  const double _t725 = 0.2e1*_t724;
  const double _t726 = _hc3[7]*params->gamma;
  const double _t727 = _hc2[7]*_t1;
  const double _t728 = _t726 + _t727;
  const double _t729 = 0.2e1*_t626;
  const double _t730 = 0.2e1*_t659;
  const double _t731 = _t4*_t659;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t732 = 0.2e1*_t556;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t733 = 0.2e1*_t625;
  const double _t734 = _t299*_t563;
  const double _t735 = 0.2e1*_t695;
  const double _t736 = _t204*_t226;
  const double _t737 = _t226*_t588;
  const double _t738 = _t651*_t68;
  const double _t739 = _hc2[1]*_hc2[6];
  const double _t740 = _hc2[2]*_hc2[5];
  const double _t741 = _hc3[6]*_t276;
  const double _t742 = _t2*_t726;
  const double _t743 = _t252*_t555;
  const double _t744 = _t251*_t556;
  const double _t745 = 0.2e1*_t624;
  const double _t746 = -_hc2[7]*_t538 - _hc3[1]*_t741 - _hc3[2]*_t646 - _hc3[7]*_t265 - _t127*_t745 - _t135*_t740 - _t271*_t625 - _t275*_t739 - _t3*_t727 - _t742 - _t743 - _t744;
  const double _t747 = _t278*_t651;
  const double _t748 = _hc3[7]*_t525 + _t11*_t727 + _t129*_t733 + _t140*_t737 + _t141*_t735 + _t155*_t730 + _t189*_t747 + _t21*_t734 + _t225*_t640 + _t225*_t642 + _t225*_t685 + _t225*_t686 + _t226*_t628 + _t226*_t630 + _t226*_t660 + _t226*_t673 + _t226*_t674 + _t226*_t731 + _t226*_t738 + _t227*_t685 + _t242*_t694 + _t252*_t568 + _t252*_t634 + _t252*_t675 + _t253*_t689 + _t254*_t556 + _t256*_t571 + _t256*_t574 + _t259*_t732 + _t261*_t733 + _t262*_t614 + _t262*_t615 + _t263*_t733 + _t272*_t702 + _t273*_t571 + _t273*_t574 + _t277*_t713 + _t298*_t582 + _t326*_t571 + _t326*_t574 + _t341*_t729 + _t356*_t651 + _t361*_t746 + _t401*_t728 + _t413*_t732 + _t427*_t621 + _t435*_t595 + _t495*_t563 + _t563*_t736;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t749 = _t250*_t565;
  const double _t750 = _t173*_t583;
  const double _t751 = _t10*_t658;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t752 = _t149*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t753 = _t10*_t728;
  const double _t754 = _t131*_t626;
  const double _t755 = _t256*_t557;
  const double _t756 = _t253*_t567;
  const double _t757 = _t659*t;
  const double _t758 = _hc3[7]*_t9;
  const double _t759 = 0.2e1*_t351;
  const double _t760 = _t664*t;
  const double _t761 = _t252*_t557;
  const double _t762 = _t25*_t694;
  const double _t763 = _t28*_t626;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t764 = _t226*_t557;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t765 = _t128*_t606;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t766 = _t189*_t694;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t767 = _t203*_t580;
  const double _t768 = _t24*_t694;
  const double _t769 = _t253*_t582;
  const double _t770 = _t141*_t626;
  const double _t771 = _t140*_t694;
  const double _t772 = _t204*_t563;
  const double _t773 = _t27*_t684;
  const double _t774 = _hc3[2]*_t595;
  const double _t775 = _t225*_t563;
  const double _t776 = _hc3[6]*_t481;
  const double _t777 = _t128*_t594;
  const double _t778 = _t227*_t563;
  const double _t779 = _t272*_t585;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t780 = _t277*_t610;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t781 = _t273*_t557;
  const double _t782 = _t624*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t783 = 0.2e1*_t555;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t784 = _t326*_t557;
  const double _t785 = _t140*_t780;
  const double _t786 = _t4*_t685;
  const double _t787 = _t651*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t788 = _t149*_t563;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t789 = _t434*_t595;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t790 = _t433*_t595;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t791 = _t494*_t563;
  const double _t792 = _t27*_t746;
  const double _t793 = _t325*_t563;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t794 = _t595*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t795 = _t189*_t651;
  const double _t796 = _t277*_t790;
  const double _t797 = 0.3e1*_t749;
  const double _t798 = 0.3e1*_t653;
  const double _t799 = _t394*_t600;
  const double _t800 = _hc3[8]*params->gamma;
  const double _t801 = _hc2[8]*_t1;
  const double _t802 = 0.3e1*_t659;
  const double _t803 = _t128*_t659;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t804 = 0.3e1*_t556;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t805 = 0.3e1*_t625;
  const double _t806 = 0.6e1*_t625;
  const double _t807 = 0.3e1*_t727;
  const double _t808 = 0.6e1*_t262;
  const double _t809 = 0.3e1*_t475;
  const double _t810 = _t140*_t533;
  const double _t811 = _t262*_t557;
  const double _t812 = 0.3e1*_t695;
  const double _t813 = 0.3e1*_t694;
  const double _t814 = _t405*_t588;
  const double _t815 = _t157*_t651;
  const double _t816 = _t203*_t651;
  const double _t817 = _t427*_t563;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t818 = 0.3e1*_t571;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t819 = _t46*_t774;
  const double _t820 = 0.3e1*_t277;
  const double _t821 = _hc3[6]*_t537;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t822 = 0.3e1*_t574;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t823 = _hc3[5]*_t86;
  const double _t824 = _t435*_t563;
  const double _t825 = _hc2[6]*_t419;
  const double _t826 = _hc3[1]*_t421;
  const double _t827 = 0.3e1*_t624;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t828 = -_t565;
  const double _t829 = _hc3[9]*params->gamma;
  const double _t830 = _hc2[9]*_t1;
  const double _t831 = _t829 + _t830;
  const double _t832 = _t401*_t831;
  const double _t833 = _hc3[9]*_t525;
  const double _t834 = 0.2e1*_t702;
  const double _t835 = _t2*_t829;
  const double _t836 = _t3*_t830;
  const double _t837 = ((_hc2[5]) * (_hc2[5]));
  const double _t838 = _t6*_t837;
  const double _t839 = ((_hc3[5]) * (_hc3[5]));
  const double _t840 = _t7*_t839;
  const double _t841 = -_hc2[9]*_t538 - _hc3[9]*_t265 - _t556*_t783 - _t835 - _t836 - 0.2e1*_t838 - 0.2e1*_t840;
  const double _t842 = _t361*_t841;
  const double _t843 = -_hc3[5]*_t430 - _t161*_t556 - _t275*_t566 - 0.2e1*_t561;
  const double _t844 = _t11*_t830 + _t563*_t834 + _t567*_t614 + _t568*_t732 + _t582*_t614 + _t582*_t615 + _t634*_t732 + _t715*_t843 + _t832 + _t833 + _t842;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t845 = _t600*_t828;
  const double _t846 = _t35*_t828;
  const double _t847 = -_t583;
  const double _t848 = _hc2[0]*_hc2[9];
  const double _t849 = _t16*_t837;
  const double _t850 = 0.4e1*_t849;
  const double _t851 = _t10*_t831;
  const double _t852 = _t567*_t587;
  const double _t853 = _hc3[9]*_t9;
  const double _t854 = _t151*_t853;
  const double _t855 = _t568*_t590;
  const double _t856 = _t590*_t634;
  const double _t857 = _hc2[9]*_t296;
  const double _t858 = _t2*_t831;
  const double _t859 = _t28*_t557;
  const double _t860 = _t563*_t585;
  const double _t861 = _t582*_t587;
  const double _t862 = _t563*_t588;
  const double _t863 = _t19*_t829;
  const double _t864 = 0.4e1*_t555;
  const double _t865 = _hc2[5]*_t864;
  const double _t866 = _hc2[9]*_t161;
  const double _t867 = _hc2[9]*_t578;
  const double _t868 = 0.8e1*_t849;
  const double _t869 = -_t863*t - _t865*t - _t866*t - _t867 - _t868;
  const double _t870 = _t563*_t611;
  const double _t871 = _hc2[0]*_t864;
  const double _t872 = _hc2[5]*_t316;
  const double _t873 = _t318*_t566;
  const double _t874 = -_t871*t - _t872*t - _t873;
  const double _t875 = _t47*_t843;
  const double _t876 = _t580*_t875;
  const double _t877 = _t27*_t841;
  const double _t878 = _t563*_t875;
  const double _t879 = _hc3[9]*_t466 + _hc3[9]*_t752 + _t10*_t850 + _t180*_t862 + _t189*_t870 + _t21*_t876 + _t230*_t841 + _t24*_t860 + _t28*_t858 + _t288*_t848 + _t325*_t877 + _t325*_t878 + _t352*_t830 + _t361*_t869 + _t458*_t851 + _t486*_t841 + _t567*_t579 + _t579*_t582 + _t580*_t834 + _t586*_t614 + _t586*_t615 + _t594*_t614 + _t594*_t615 + _t606*_t614 + _t606*_t615 + _t675*_t699 + _t715*_t874 + _t732*_t859 + _t788*_t875 + _t794*_t843 + _t852*t + _t854*t + _t855*t + _t856*t + _t857*t + _t861*t;
  const double _t880 = _t565*_t828;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t881 = _t880*_t93;
  const double _t882 = _t58*_t828;
  const double _t883 = _t583*_t882;
  const double _t884 = 0.2e1*_t847;
  const double _t885 = _t35*_t583;
  const double _t886 = 0.40e2*_hc2[5];
  const double _t887 = _hc3[9]*_t26;
  const double _t888 = _t580*_t585;
  const double _t889 = _t346*_t557;
  const double _t890 = _t25*_t887;
  const double _t891 = _hc2[5]*_t97;
  const double _t892 = _t25*_t588;
  const double _t893 = _hc2[9]*t;
  const double _t894 = _t557*_t732;
  const double _t895 = 0.4e1*_t571;
  const double _t896 = 0.4e1*_t574;
  const double _t897 = _t47*_t874;
  const double _t898 = _t610*_t621;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t899 = _t21*_t875;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t900 = _t563*_t897;
  const double _t901 = _t189*_t869;
  const double _t902 = _hc3[5]*_t621;
  const double _t903 = _t76*_t841;
  const double _t904 = _t843*_t88;
  const double _t905 = _t21*_t841;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t906 = -_t653;
  const double _t907 = _hc3[10]*params->gamma;
  const double _t908 = _hc2[10]*_t1;
  const double _t909 = _t907 + _t908;
  const double _t910 = _t2*_t853;
  const double _t911 = _t4*_t853;
  const double _t912 = _t557*_t567;
  const double _t913 = _hc3[9]*_t533;
  const double _t914 = _hc2[1]*_hc2[9];
  const double _t915 = _hc2[6]*_t275;
  const double _t916 = _hc3[9]*_t137;
  const double _t917 = _t2*_t907;
  const double _t918 = _t127*_t829;
  const double _t919 = -_hc2[10]*_t538 - _hc2[5]*_t915 - _hc3[1]*_t916 - _hc3[10]*_t265 - _hc3[5]*_t741 - _t126*_t830 - _t135*_t914 - _t3*_t908 - _t556*_t745 - _t625*_t783 - _t917 - _t918;
  const double _t920 = _hc3[1]*_t276;
  const double _t921 = -_hc2[0]*_t915 - _hc3[5]*_t920 - _hc3[6]*_t430 - _t161*_t625 - _t275*_t645 - 0.2e1*_t647 - 0.2e1*_t648 - 0.2e1*_t649;
  const double _t922 = _t843*_t87;
  const double _t923 = _hc3[10]*_t525 + _t11*_t908 + _t127*_t851 + _t127*_t911 + _t128*_t910 + _t129*_t830 + _t131*_t858 + _t140*_t913 + _t141*_t858 + _t155*_t877 + _t155*_t878 + _t159*_t877 + _t159*_t878 + _t225*_t860 + _t226*_t862 + _t226*_t912 + _t261*_t830 + _t263*_t830 + _t355*_t841 + _t361*_t919 + _t374*_t841 + _t401*_t909 + _t563*_t766 + _t568*_t733 + _t571*_t730 + _t574*_t730 + _t582*_t735 + _t582*_t764 + _t614*_t640 + _t614*_t642 + _t614*_t685 + _t614*_t686 + _t615*_t640 + _t615*_t642 + _t615*_t685 + _t615*_t686 + _t621*_t780 + _t628*_t732 + _t630*_t732 + _t634*_t733 + _t651*_t834 + _t651*_t899 + _t660*_t732 + _t673*_t732 + _t674*_t732 + _t675*_t733 + _t689*_t729 + _t711*_t843 + _t715*_t921 + _t790*_t922;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t924 = _t194*_t880;
  const double _t925 = _t600*_t847;
  const double _t926 = _t653*_t882;
  const double _t927 = _t35*_t653;
  const double _t928 = _t148*_t848;
  const double _t929 = _t10*_t909;
  const double _t930 = _t131*_t831;
  const double _t931 = _hc3[10]*_t9;
  const double _t932 = _t567*_t626;
  const double _t933 = _t128*_t853;
  const double _t934 = _t153*t;
  const double _t935 = 0.2e1*_t893;
  const double _t936 = _t28*_t831;
  const double _t937 = _t582*_t626;
  const double _t938 = _t141*_t831;
  const double _t939 = _t563*_t694;
  const double _t940 = _t140*_t887;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t941 = _t557*_t582;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t942 = _t140*_t588;
  const double _t943 = _t27*_t869;
  const double _t944 = _hc3[9]*_t192;
  const double _t945 = _t563*_t614;
  const double _t946 = _t563*_t615;
  const double _t947 = _t157*_t841;
  const double _t948 = _t188*_t843;
  const double _t949 = _t203*_t841;
  const double _t950 = _t68*_t841;
  const double _t951 = _t829*t;
  const double _t952 = _hc2[6]*_t318;
  const double _t953 = _t128*_t878;
  const double _t954 = _t4*_t878;
  const double _t955 = _hc2[5]*t;
  const double _t956 = _t563*_t904;
  const double _t957 = _t718*_t843;
  const double _t958 = _t278*_t841;
  const double _t959 = _t47*_t921;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t960 = _t595*_t922;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t961 = _t87*_t874;
  const double _t962 = _t433*_t922;
  const double _t963 = _t651*_t875;
  const double _t964 = _t27*_t919;
  const double _t965 = _t790*_t843;
  const double _t966 = 0.2e1*_t394;
  const double _t967 = 0.2e1*_t844;
  const double _t968 = _t173*_t828;
  const double _t969 = 0.2e1*_t906;
  const double _t970 = _hc3[11]*params->gamma;
  const double _t971 = _hc2[11]*_t1;
  const double _t972 = 0.2e1*_t909;
  const double _t973 = 0.2e1*_t728;
  const double _t974 = 0.4e1*_t695;
  const double _t975 = _t557*_t659;
  const double _t976 = 0.2e1*_t908;
  const double _t977 = 0.2e1*_t761;
  const double _t978 = 0.4e1*_t556;
  const double _t979 = 0.4e1*_t625;
  const double _t980 = 0.2e1*_t727;
  const double _t981 = 0.2e1*_t830;
  const double _t982 = 0.2e1*_t860;
  const double _t983 = _t533*_t563;
  const double _t984 = _t365*_t557;
  const double _t985 = _t128*_t978;
  const double _t986 = _t585*_t651;
  const double _t987 = _t364*_t651;
  const double _t988 = _t603*_t651;
  const double _t989 = _t563*_t780;
  const double _t990 = _t364*_t563;
  const double _t991 = _t189*_t841;
  const double _t992 = _t621*_t921;
  const double _t993 = _t433*_t621;
  const double _t994 = _hc2[7]*_t275;
  const double _t995 = _hc3[5]*_t276;
  const double _t996 = _t189*_t919;
  const double _t997 = _hc2[10]*_t275;
  const double _t998 = 0.4e1*_t624;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t999 = -_t296*_t556 - 0.2e1*_t558 - 0.2e1*_t559 - 0.2e1*_t564;
  const double _t1000 = 0.2e1*_t846;
  const double _t1001 = -_t844;
  const double _t1002 = _hc3[12]*params->gamma;
  const double _t1003 = _hc2[12]*_t1;
  const double _t1004 = _t1002 + _t1003;
  const double _t1005 = 0.3e1*_t689;
  const double _t1006 = 0.3e1*_t853;
  const double _t1007 = 0.6e1*_t556;
  const double _t1008 = 0.3e1*_t830;
  const double _t1009 = 0.3e1*_t858;
  const double _t1010 = 0.6e1*_t860;
  const double _t1011 = 0.3e1*_t913;
  const double _t1012 = 0.3e1*_t877;
  const double _t1013 = 0.3e1*_t702;
  const double _t1014 = _hc2[5]*_hc2[9];
  const double _t1015 = _hc3[5]*_t421;
  const double _t1016 = _t1002*_t2;
  const double _t1017 = 0.3e1*_t555;
  const double _t1018 = -_hc2[12]*_t538 - _hc3[12]*_t265 - _hc3[9]*_t1015 - _t1003*_t3 - _t1014*_t419 - _t1016 - _t1017*_t830 - _t804*_t829;
  const double _t1019 = _t610*_t843;
  const double _t1020 = 0.3e1*_t595;
  const double _t1021 = -_hc3[9]*_t430 - _t161*_t830 - _t275*_t848 - _t556*_t864 - 0.2e1*_t835 - 0.4e1*_t838 - 0.4e1*_t840;
  const double _t1022 = _t841*_t875;
  const double _t1023 = -_hc3[0]*_t1015 - _t419*_t566 - 0.3e1*_t561 - 0.3e1*_t562;
  const double _t1024 = _hc3[12]*_t525 + _t1003*_t11 + _t1004*_t401 + _t1005*_t831 + _t1006*_t571 + _t1006*_t574 + _t1007*_t912 + _t1007*_t941 + _t1008*_t568 + _t1008*_t634 + _t1008*_t675 + _t1009*_t582 + _t1010*_t571 + _t1010*_t574 + _t1011*_t563 + _t1012*_t571 + _t1012*_t574 + _t1013*_t841 + _t1018*_t361 + _t1019*_t1020 + _t1021*_t715 + _t1022*_t189 + _t1023*_t960 + _t804*_t851 + _t818*_t878 + _t822*_t878;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1025 = _t844*_t882;
  const double _t1026 = _t35*_t844;
  const double _t1027 = _hc2[0]*_hc2[12];
  const double _t1028 = 0.12e2*_t567;
  const double _t1029 = _t10*_t1004;
  const double _t1030 = _hc3[12]*_t9;
  const double _t1031 = _t567*_t831;
  const double _t1032 = _t557*_t853;
  const double _t1033 = _t1028*_t557;
  const double _t1034 = _hc2[9]*_t74;
  const double _t1035 = _t1007*_t557;
  const double _t1036 = 0.6e1*_t888;
  const double _t1037 = _t566*_t66;
  const double _t1038 = 0.12e2*_t582;
  const double _t1039 = _t582*_t831;
  const double _t1040 = _t557*_t860;
  const double _t1041 = _t563*_t887;
  const double _t1042 = _t1038*_t557;
  const double _t1043 = 0.12e2*_t862;
  const double _t1044 = _t555*_t74;
  const double _t1045 = 0.6e1*_t571;
  const double _t1046 = _hc3[9]*_t1020;
  const double _t1047 = 0.6e1*_t574;
  const double _t1048 = _t585*_t841;
  const double _t1049 = _t1020*_t610;
  const double _t1050 = 0.3e1*_t1019;
  const double _t1051 = _t603*_t841;
  const double _t1052 = _t1018*_t27;
  const double _t1053 = _t1019*_t563;
  const double _t1054 = 0.3e1*_t905;
  const double _t1055 = _t1021*_t47;
  const double _t1056 = _t1023*_t595;
  const double _t1057 = _t1023*_t922;
  const double _t1058 = _t1055*_t563;
  const double _t1059 = _t1056*_t843;
  const double _t1060 = _t880*_t999;
  const double _t1061 = _t600*_t999;
  const double _t1062 = _hc3[13]*params->gamma;
  const double _t1063 = _hc2[13]*_t1;
  const double _t1064 = 0.3e1*_t931;
  const double _t1065 = 0.3e1*_t908;
  const double _t1066 = _t563*_t818;
  const double _t1067 = _t46*_t843;
  const double _t1068 = _t557*_t878;
  const double _t1069 = _t563*_t822;
  const double _t1070 = _t1057*_t563;
  const double _t1071 = _t1021*_t87;
  const double _t1072 = _hc3[6]*_t421;
  const double _t1073 = _hc2[5]*_t539;
  const double _t1074 = _hc3[5]*_t541;
  const double _t1075 = 0.4e1*_t702;
  const double _t1076 = _hc3[14]*params->gamma;
  const double _t1077 = _hc2[14]*_t1;
  const double _t1078 = 0.4e1*_t1030;
  const double _t1079 = 0.4e1*_t1004;
  const double _t1080 = 0.6e1*_t858;
  const double _t1081 = 0.4e1*_t1003;
  const double _t1082 = _t556*_t831;
  const double _t1083 = 0.12e2*_t556;
  const double _t1084 = 0.6e1*_t830;
  const double _t1085 = 0.12e2*_t571;
  const double _t1086 = 0.12e2*_t574;
  const double _t1087 = 0.6e1*_t829;
  const double _t1088 = 0.8e1*_t1022;
  const double _t1089 = 0.6e1*_t555;
#endif

  const double f = _t13*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t30*_t33;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t33*_t54 + _t35*_t37;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t33*_t89 + _t54*_t61 + _t56*_t59 + _t62*_t63;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t101*_t30*_t58 + _t103*_t54 + _t104*_t89 + _t105*_t63 + _t33*(-0.192e3*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t27*_t6 - 0.216e3*_t1*_t69 + _t106*_t44 + _t106*_t77 - 0.72e2*_t107*_t108 - _t109*_t110 + _t111*_t49 + _t111*_t98 + _t112*_t113 + 0.16e2*_t113*_t114 + _t115*_t116 + _t115*_t80 + _t117*_t49 + _t117*_t98 + _t118*_t52 + 0.2e1*_t119*_t88 + _t122*_t52 + 0.96e2*_t41*_t5 + _t65 + 0.12e2*_t75 + 0.12e2*_t78) + _t54*_t96 + _t59*_t99 + _t90*_t93;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t123*_t125 + _t143*_t33;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t145*_t30 + _t146*_t36 + _t171*_t33;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t145*_t54 + _t146*_t62 + _t171*_t61 + _t173*_t37 + _t174*_t94 + _t193*_t33;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t101*_t174 + _t103*_t171 + _t104*_t193 + _t105*_t146 + _t145*_t89 + _t171*_t96 + _t194*_t90 + _t196*_t54 + _t197*_t30 + _t198*_t94 + _t199*_t36 + _t33*(-_hc2[1]*_t205 + _hc2[1]*_t209 + _hc2[1]*_t212 + _hc3[1]*_t237 + _t111*_t155 + _t111*_t159 + _t113*_t225 + _t113*_t227 + _t116*_t234 + _t116*_t239 + _t117*_t155 + _t117*_t159 + _t119*_t188 + _t128*_t210 + _t131*_t201 - _t140*_t228 + _t141*_t201 + _t147*_t200 + _t165*_t221 + _t165*_t233 + _t166*_t71 + _t169*_t211 + _t169*_t71 + _t178*_t211 + _t178*_t71 + _t182*_t214 + _t182*_t70 + _t185*_t231 + _t186*_t70 + _t187*_t218 + _t190*_t229 - _t202*_t203 - _t202*_t204 + _t207*_t44 + _t207*_t77 + _t213*_t91 + _t214*_t223 + _t214*_t235 + _t214*_t240 + _t215*_t216 + _t215*_t224 + _t217*_t91 + _t219*_t220 + _t219*_t82 + _t222*_t91 + _t234*_t80 + _t241*_t50 + _t243*_t88 + _t244*_t50);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t125*_t245 + _t143*_t249 + _t146*_t250 + _t247*_t248 + _t280*_t33;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t143*_t196 + _t146*_t287 + _t171*_t249 + _t171*_t286 + _t281*_t30 + _t283*_t30 + _t284*_t56 + _t285*_t36 + _t329*_t33;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t100*_t174*_t287 + _t146*_t340 + 0.4e1*_t171*_t195 + _t171*_t337 + _t171*_t339 + _t193*_t249 + _t193*_t286 + _t197*_t332 + _t199*_t250 + _t280*_t95 + _t281*_t54 + _t283*_t54 + _t285*_t62 + _t329*_t61 + _t33*(_hc2[2]*_t176 + _hc3[1]*_t242*_t377 + _hc3[2]*_t359 + _t116*_t382 + _t140*_t369 + _t151*_t326 + _t165*_t189*_t328 + _t165*_t219*_t364 + _t165*_t368 + _t166*_t319 + _t169*_t319 + _t177*_t256 + _t177*_t273 + _t177*_t326 + _t178*_t319 + _t180*_t362 + _t181*_t350 + _t182*_t225 + _t182*_t227 + _t185*_t356 + _t185*_t374 + _t186*_t225 + _t187*_t350 + _t188*_t243 + _t190*_t363 + _t190*_t366 + _t191*_t350 + _t213*_t226 + _t217*_t226 + _t222*_t226 + _t223*_t225 + _t223*_t227 + _t225*_t235 + _t225*_t240 + _t227*_t235 + _t227*_t240 + _t232*_t272 + _t24*_t314 + _t24*_t322 + _t24*_t327 + _t241*_t277 + _t242*_t378 + _t244*_t277 + _t253*_t345 + _t262*_t358 + _t268*_t343 + _t272*_t379 + _t28*_t311 + _t28*_t312 + _t291 + _t292 + _t293 + _t294 + _t295 + _t297 + _t298*_t44 + _t298*_t77 + _t299*_t344 + _t299*_t81 + _t300*_t44 + _t300*_t77 + _t301*_t350 + _t302*_t49 + _t302*_t98 + _t303 + _t305 + _t306 + _t322*_t349 + _t323 + _t328*_t380 + _t341*_t342 + _t342*_t357 + _t346*_t347 + _t346*_t354 + _t346*_t370 + _t348*_t349 + _t349*_t375 + _t349*_t381 + _t351*_t353 + _t361*(-_hc2[2]*_t184 - _t268*_t360 - _t307 - _t309 - _t310) + _t367*_t49 + _t367*_t98 + _t372*_t373 + _t376*_t76) + _t330*_t37 + _t331*_t37 + _t332*_t333 + _t334*_t56;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t125*_t383 + _t143*_t391 + _t146*_t397 + _t250*_t393 + _t250*_t396 + _t280*_t395 + _t283*_t392 + _t284*_t394 + _t33*_t436 + _t384*_t386 + _t385*_t390 + _t387*_t388;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t146*_t455 + _t171*_t391 + _t171*_t449 + _t171*_t453 + _t174*_t448 + _t174*_t450 + _t195*_t446 + _t280*_t337 + _t283*_t445 + _t284*_t452 + _t287*_t393 + _t287*_t396 + _t30*_t437 + _t30*_t441 + _t329*_t395 + _t329*_t454 + _t33*(_hc2[3]*_t465 + _hc3[2]*_t428*_t481 + _hc3[3]*_t466 + _t121*_t507 + _t128*_t473*_t474 + _t129*_t464 + _t141*_t206*_t264 + _t149*_t402 + _t16*_t264*_t456 + _t165*_t412 + _t165*_t469 + _t165*_t495 + _t166*_t409 + _t169*_t409 + _t169*_t468 + _t169*_t482 + _t178*_t409 + _t178*_t468 + _t187*_t408 + _t207*_t256 + _t207*_t273 + _t207*_t326 + _t208*_t400 + _t214*_t415 + _t214*_t475 + _t214*_t489 + _t215*_t254 + _t215*_t407 + _t215*_t417 + _t215*_t490 + _t219*_t493 + _t230*_t426 + _t234*_t299 + _t234*_t427 + _t238*_t435 + _t239*_t427 + _t261*_t464 + _t262*_t470 + _t263*_t464 + _t272*_t368 + _t272*_t498 + _t278*_t376 + _t288*_t418 + _t289*_t456 + _t289*_t471 + _t301*_t408 + _t302*_t410 + _t313*_t478 + _t314*_t414 + _t322*_t414 + _t322*_t429 + _t324*_t435 + _t324*_t494 + _t325*_t402 + _t325*_t487 + _t325*_t503 + _t325*_t504 + _t327*_t414 + _t327*_t429 + _t328*_t506 + _t347*_t406 + _t348*_t414 + _t348*_t429 + _t349*_t432 + _t352*_t399 + _t354*_t406 + _t361*(-_hc2[2]*_t479 - _hc2[3]*_t480 - _t163*_t418 - _t215*_t251 - _t398*_t458 - _t420*_t66) + _t362*_t405 + _t367*_t410 + _t367*_t483 + _t373*_t492 + _t375*_t414 + _t375*_t429 + _t381*_t414 + _t381*_t429 + _t405*_t467 + _t415*_t70 + _t420*_t457 + _t426*_t486 + _t428*_t484 + _t428*_t497 + _t458*_t459 + _t460*_t91 + _t461*_t91 + _t462*_t463 + _t462*_t476 + _t462*_t477 + _t472*_t91 + _t485*_t91 + _t488*_t91 + _t499*_t500 + _t501*_t502 + _t505*_t88) + _t330*_t443 + _t331*_t443 + _t334*_t394 + _t392*_t444*_t56 + _t436*_t60 + _t438*_t440 + _t440*_t442 + _t445*_t447;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t125*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) + 0.8e1*_t143*_t439*_t510 + 0.4e1*_t145*_t436 + _t146*_t522 + _t173*_t397*_t511 + _t174*_t394*_t519 + _t245*_t384*_t509 + _t246*_t383*_t509 + 0.8e1*_t280*_t447 + _t281*_t515 + _t283*_t515 + _t284*_t518 + _t285*_t520 + _t33*(0.6e1*_hc3[2]*_t192*_t537 + _hc3[4]*_t525 + _t11*_t524 + 0.24e2*_t127*_t128*_t262 + _t129*_t531 + _t155*_t543 + _t159*_t543 + 0.4e1*_t188*_t505 + _t242*_t553 + _t252*_t463 + _t252*_t476 + _t252*_t477 + _t254*_t530 + _t256*_t527 + _t261*_t531 + _t263*_t531 + 0.6e1*_t272*_t411 + _t272*_t549 + _t273*_t527 + _t298*_t473 + _t326*_t527 + _t341*_t526 + 0.4e1*_t355*_t426 + _t357*_t526 + _t361*(-((_hc2[2]) * (_hc2[2]))*_t419 - _hc2[3]*_t540 - _hc2[4]*_t538 - ((_hc3[2]) * (_hc3[2]))*_t421 - _hc3[3]*_t542 - _hc3[4]*_t265 - _t2*_t523 - _t251*_t530 - _t3*_t524 - _t308*_t399 - _t365*_t398) + _t363*_t402 + _t363*_t487 + _t363*_t503 + _t363*_t504 + _t365*_t426*_t68 + _t365*_t459 + _t366*_t402 + _t366*_t503 + _t366*_t504 + _t373*_t546 + 0.8e1*_t382*_t427 + _t401*(_t523 + _t524) + _t407*_t530 + _t415*_t532 + _t415*_t536 + _t417*_t530 + _t426*_t547 + _t435*_t493 + _t456*_t528 + _t461*_t529 + _t471*_t528 + _t475*_t532 + _t475*_t536 + _t485*_t529 + _t488*_t529 + _t489*_t532 + _t489*_t536 + _t490*_t530 + _t500*_t551 + 0.4e1*_t507*_t548 + _t507*_t554 + _t534*_t535) + _t330*_t514 + _t331*_t514 + _t386*(_hc0[12] - _hc1[12]) + _t388*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t394*_t444*_t511 + _t436*_t521 + _t437*_t511 + 0.2e1*_t438*_t508 + _t441*_t511 + _t446*_t449 + 0.3e1*_t508*_t510 + _t511*_t512 + _t513*_t517;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t33*_t565;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t33*_t583 + _t565*_t60;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t33*_t596 + _t565*_t95 + _t583*_t61 + _t584*_t62;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t103*_t583 + _t104*_t596 + _t105*_t584 + _t33*(-_hc2[5]*_t205 + _hc2[5]*_t209 + _hc2[5]*_t212 + _hc3[5]*_t237 + _t10*_t200*_t566 + _t111*_t571 + _t111*_t574 + _t113*_t614 + _t113*_t615 + _t116*_t616 + 0.3e1*_t116*_t618 + _t117*_t571 + _t117*_t574 + _t119*_t610 + _t201*_t567 + _t201*_t582 - _t202*_t588 - _t202*_t603 + _t210*_t557 + _t211*_t594 + _t211*_t606 + _t214*_t605 + _t214*_t613 + _t214*_t617 + _t214*_t619 + _t216*_t609 + _t218*_t592 + _t220*_t611 + _t221*_t580 + _t224*_t609 - _t228*_t563 + _t229*_t593 + _t231*_t591 + _t233*_t580 + _t44*_t604 + _t50*_t620 + _t50*_t623 + _t586*_t71 + _t591*_t68*_t91 + _t594*_t71 + _t604*_t77 + _t605*_t70 + _t606*_t71 + _t607*_t70 + _t608*_t91 + _t611*_t82 + _t612*_t77 + _t616*_t80 + _t622*_t79) + _t583*_t96 + _t597*_t94 + _t598*_t599 + _t602*_t62;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t145*_t565 + _t286*_t565 + _t33*_t653;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t145*_t583 + _t173*_t598 + _t286*_t583 + _t287*_t584 + _t33*_t687 + _t56*_t654 + _t60*_t653;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _t102*_t653 + _t145*_t596 + _t196*_t583 + _t197*_t565 + _t286*_t596 + _t287*_t602 + _t33*(_hc2[6]*_t176 + _hc3[6]*_t359 + _t107*_t722 + _t109*_t180*_t694 + _t116*_t723 + _t128*_t41*_t590 + _t151*_t640 + _t151*_t642 + _t151*_t685 + _t151*_t686 + _t155*_t605 + _t155*_t607 + _t155*_t613 + _t155*_t617 + _t155*_t619 + _t159*_t605 + _t159*_t607 + _t159*_t613 + _t159*_t617 + _t159*_t619 + _t164*_t586 + _t164*_t594 + _t164*_t606 + _t165*_t589 + _t165*_t707 + _t166*_t579 + _t166*_t696 + _t169*_t579 + _t169*_t696 + _t175*_t692 + _t177*_t640 + _t177*_t642 + _t177*_t659 + _t177*_t685 + _t177*_t686 + _t178*_t579 + _t178*_t696 + _t180*_t708 + _t181*_t699 + _t182*_t571 + _t182*_t574 + _t183*_t41*_t557 + _t185*_t702 + _t186*_t571 + _t186*_t574 + _t187*_t699 + _t19*_t628 + _t19*_t630 + _t19*_t673 + _t19*_t674 + _t190*_t614 + _t190*_t615 + _t191*_t699 + _t203*_t703 + _t204*_t703 + _t216*_t625 + _t219*_t709 + _t219*_t710 + _t223*_t571 + _t223*_t574 + _t224*_t625 + _t225*_t593 + _t227*_t593 + _t232*_t651 + _t235*_t571 + _t235*_t574 + _t24*_t670 + _t24*_t671 + _t240*_t571 + _t240*_t574 + _t25*_t698 + _t277*_t620 + _t277*_t623 + _t28*_t682 + _t28*_t683 + _t321*_t710 + _t328*_t709 + _t328*_t710 + _t328*_t720 + _t341*_t691 + _t344*_t694 + _t345*_t626 + _t349*_t712 + _t349*_t716 + _t352*_t701 + _t355*_t591 + _t357*_t691 + _t361*(-_hc2[6]*_t184 - _t678 - _t679 - _t680 - _t681 - 0.24e2*_t692) + _t368*_t580 + _t369*_t563 + _t372*_t715 + _t374*_t591 + _t377*_t718 + _t377*_t719 + _t378*_t621 + _t380*_t611 + _t44*_t668 + _t44*_t669 + _t44*_t695 + _t451*_t592 + _t451*_t714 + _t498*_t580 + _t580*_t706 + _t594*_t697 + _t606*_t697 + _t626*_t693 + _t661 + _t662 + _t663 + _t665 + _t666 + _t667 + _t668*_t77 + _t669*_t77 + _t676 + _t677 + _t684*_t705 + _t689*_t690 + _t690*_t704 + _t694*_t81 + _t695*_t77 + _t711*_t79 + _t713*_t79 + _t717*_t76 + _t721*_t76) + _t333*_t565 + _t337*_t583 + _t339*_t583 + _t340*_t584 + _t56*_t688 + _t61*_t687 + _t653*_t95 + _t654*_t99;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t249*_t653 + _t250*_t725 + _t281*_t565 + _t283*_t565 + _t33*_t748 + _t449*_t565 + _t453*_t565 + _t454*_t653;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t100*_t194*_t749 + _t196*_t653 + _t249*_t687 + 0.2e1*_t250*_t750 + _t281*_t583 + _t283*_t583 + _t287*_t725 + _t33*(_hc2[7]*_t465 + _hc2[7]*_t751 + _hc3[7]*_t466 + _hc3[7]*_t752 + _t10*_t163*_t739 + _t121*_t796 + _t129*_t701 + _t131*_t682 + _t131*_t683 + _t140*_t698 + _t140*_t768 + _t141*_t682 + _t141*_t683 + _t148*_t264*_t582 + _t149*_t734 + _t149*_t779 + _t157*_t721 + _t164*_t640 + _t164*_t642 + _t164*_t659 + _t164*_t685 + _t164*_t686 + _t165*_t737 + _t165*_t766 + _t166*_t735 + _t166*_t764 + _t169*_t735 + _t169*_t764 + _t178*_t735 + _t178*_t764 + _t179*_t757 + _t180*_t754 + _t180*_t770 + _t181*_t733 + _t187*_t733 + _t191*_t733 + _t203*_t722 + _t204*_t722 + _t208*_t728 + _t219*_t775 + _t219*_t778 + _t225*_t670 + _t225*_t671 + _t225*_t712 + _t225*_t716 + _t225*_t762 + _t225*_t773 + _t225*_t787 + _t226*_t708 + _t226*_t763 + _t226*_t765 + _t226*_t767 + _t226*_t777 + _t227*_t712 + _t227*_t716 + _t227*_t762 + _t227*_t787 + _t230*_t746 + _t238*_t780 + _t242*_t776 + _t252*_t592 + _t254*_t760 + _t256*_t656 + _t259*_t699 + _t261*_t701 + _t262*_t579 + _t262*_t696 + _t263*_t701 + _t264*_t655 + _t273*_t656 + _t278*_t717 + _t278*_t721 + _t28*_t761 + _t288*_t740 + _t290*_t567 + _t290*_t582 + _t298*_t586 + _t298*_t594 + _t298*_t606 + _t300*_t594 + _t300*_t606 + _t301*_t733 + _t302*_t614 + _t302*_t615 + _t304*_t699 + _t313*_t702 + _t314*_t571 + _t314*_t574 + _t320*_t713 + _t321*_t775 + _t321*_t778 + _t322*_t571 + _t322*_t574 + _t324*_t780 + _t325*_t734 + _t325*_t758 + _t325*_t779 + _t325*_t785 + _t325*_t791 + _t325*_t792 + _t326*_t656 + _t327*_t571 + _t327*_t574 + _t328*_t775 + _t328*_t778 + _t328*_t795 + _t347*_t732 + _t348*_t571 + _t348*_t574 + _t349*_t747 + _t349*_t771 + _t352*_t727 + _t354*_t732 + _t356*_t684 + _t361*(-_hc2[7]*_t480 - _hc2[7]*_t578 - _t163*_t740 - _t183*_t782 - _t308*_t700 - _t318*_t739 - _t351*_t783 - _t458*_t726 - _t491*_t664) + _t367*_t614 + _t367*_t615 + _t368*_t651 + _t370*_t732 + _t375*_t571 + _t375*_t574 + _t381*_t571 + _t381*_t574 + _t382*_t611 + _t407*_t760 + _t411*_t580 + _t413*_t699 + _t417*_t760 + _t427*_t709 + _t427*_t710 + _t427*_t720 + _t431*_t794 + _t435*_t618 + _t435*_t788 + _t435*_t793 + _t451*_t628 + _t451*_t630 + _t451*_t660 + _t451*_t673 + _t451*_t674 + _t451*_t731 + _t451*_t738 + _t451*_t772 + _t451*_t786 + _t458*_t753 + _t458*_t755 + _t458*_t756 + _t458*_t769 + _t458*_t781 + _t458*_t784 + _t467*_t556 + _t481*_t774 + _t484*_t621 + _t486*_t746 + _t490*_t760 + _t492*_t715 + _t494*_t788 + _t495*_t580 + _t496*_t719 + _t497*_t621 + _t499*_t789 + _t502*_t790 + _t568*_t759 + _t580*_t736 + _t634*_t759 + _t640*_t697 + _t642*_t697 + _t651*_t706 + _t675*_t759 + _t685*_t697) + _t330*_t598 + _t331*_t598 + _t337*_t653 + _t339*_t653 + _t394*_t688 + _t448*_t600 + _t449*_t583 + _t450*_t600 + _t452*_t654 + _t453*_t583 + _t454*_t687 + _t455*_t584 + _t60*_t748;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t194*_t394*_t797 + _t283*_t798 + _t33*(0.3e1*_hc3[7]*_t810 + _hc3[8]*_t525 + _t11*_t801 + _t129*_t807 + _t254*_t805 + _t259*_t806 + _t261*_t807 + _t263*_t807 + _t272*_t814 + _t273*_t812 + _t298*_t802 + _t300*_t802 + _t304*_t806 + _t326*_t812 + 0.3e1*_t357*_t728 + _t361*(-_hc2[1]*_hc2[7]*_t419 - _hc2[2]*_t825 - _hc2[3]*_hc2[5]*_t135 - _hc2[8]*_t538 - _hc3[3]*_t646 - _hc3[6]*_t550 - _hc3[7]*_t826 - _hc3[8]*_t265 - _t126*_t807 - _t2*_t800 - _t251*_t805 - _t252*_t827 - _t3*_t801 - _t398*_t556 - _t399*_t555 - _t405*_t726) + _t382*_t813 + _t399*_t568 + _t399*_t634 + _t399*_t675 + _t400*_t689 + _t400*_t704 + _t401*(_t800 + _t801) + _t402*_t571 + _t402*_t574 + _t403*_t728 + _t404*_t695 + _t405*_t68*_t746 + _t405*_t753 + _t405*_t755 + _t405*_t756 + _t405*_t769 + _t405*_t781 + _t405*_t784 + _t406*_t754 + _t406*_t770 + _t406*_t803 + _t406*_t811 + _t406*_t816 + _t407*_t805 + _t408*_t628 + _t408*_t630 + _t408*_t660 + _t408*_t673 + _t408*_t674 + _t408*_t738 + _t408*_t772 + _t409*_t640 + _t409*_t642 + _t409*_t685 + _t409*_t686 + _t410*_t747 + _t410*_t771 + _t410*_t815 + _t410*_t817 + _t412*_t651 + _t413*_t806 + _t414*_t734 + _t414*_t758 + _t414*_t779 + _t414*_t785 + _t414*_t791 + _t414*_t792 + _t414*_t824 + _t416*_t571 + _t416*_t574 + _t417*_t805 + _t426*_t702 + 0.6e1*_t427*_t723 + _t428*_t821 + _t429*_t734 + _t429*_t758 + _t429*_t785 + _t429*_t791 + _t429*_t824 + 0.3e1*_t431*_t711 + _t431*_t713 + _t432*_t614 + _t432*_t615 + _t433*_t718*_t820*_t86 + 0.3e1*_t435*_t723 + _t459*_t556 + _t460*_t804 + _t461*_t804 + _t468*_t642 + _t468*_t685 + _t469*_t651 + _t472*_t804 + _t478*_t746 + _t482*_t640 + _t482*_t642 + _t482*_t685 + _t483*_t747 + _t483*_t771 + _t483*_t817 + _t485*_t804 + _t487*_t571 + _t487*_t574 + _t488*_t804 + _t489*_t818 + _t489*_t822 + _t490*_t805 + _t503*_t571 + _t503*_t574 + _t504*_t571 + _t504*_t574 + _t506*_t780 + _t507*_t823 + _t534*_t563 + _t546*_t715 + _t547*_t746 + _t549*_t651 + _t551*_t789 + _t553*_t621 + _t554*_t796 + _t571*_t809 + _t574*_t809 + _t669*_t808 + _t695*_t808 + _t819*_t820) + _t330*_t797 + _t331*_t797 + _t391*_t653 + _t395*_t748 + _t437*_t565 + _t439*_t442*_t565 + _t441*_t565 + 0.6e1*_t447*_t653 + _t449*_t798 + _t453*_t798 + _t512*_t565 + _t517*_t749 + _t518*_t654 + _t519*_t799 + _t520*_t724 + _t521*_t748 + _t522*_t584;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t33*_t844 + _t584*_t828;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t33*_t879 + _t56*_t845 + _t583*_t846 + _t584*_t847 + _t60*_t844;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t100*_t883 + _t102*_t844 + _t33*(_hc2[9]*_t176 + _hc3[9]*_t359 + _t116*_t905 + _t151*_t877 + _t151*_t878 + _t177*_t853 + _t177*_t877 + _t177*_t878 + _t180*_t68*_t869 + _t216*_t830 + _t224*_t830 + _t232*_t841 + _t24*_t876 + _t24*_t903 + _t28*_t867 + _t28*_t868 + _t343*_t837 + _t344*_t887 + _t345*_t831 + _t349*_t876 + _t349*_t890 + _t349*_t900 + _t353*_t893 + _t358*_t860 + _t361*(-_hc2[9]*_t184 - _t360*_t837 - _t863 - _t865 - _t866) + _t364*_t580*_t611 + _t377*_t902 + _t379*_t841 + _t40*_t862 + _t44*_t858 + _t49*_t870 + _t49*_t888 + _t586*_t873 + _t586*_t889 + _t590*_t675 + _t591*_t834 + _t591*_t899 + _t592*_t891 + _t593*_t895 + _t593*_t896 + _t594*_t873 + _t594*_t889 + _t605*_t614 + _t605*_t615 + _t606*_t873 + _t606*_t889 + _t607*_t614 + _t607*_t615 + _t608*_t732 + _t613*_t614 + _t613*_t615 + _t614*_t617 + _t614*_t619 + _t615*_t617 + _t615*_t619 + _t620*_t843 + _t622*_t874 + _t623*_t843 + _t689*_t886 + _t693*_t831 + _t704*_t886 + _t705*_t869 + _t709*_t897 + _t709*_t904 + _t710*_t904 + _t714*_t891 + _t715*(-_hc2[5]*_t371 - _t871 - _t872) + _t720*_t897 + _t720*_t904 + _t76*_t901 + _t77*_t858 + _t77*_t894 + _t79*_t898 + _t81*_t887 + _t852 + _t854 + _t855 + _t856 + _t857 + _t859*_t891 + _t861 + _t870*_t98 + _t888*_t98 + _t891*_t892) + _t56*_t881 - _t584*_t596 + _t596*_t846 + _t599*_t880 + _t601*_t884 + _t61*_t879 + _t844*_t95 + _t884*_t885;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t145*_t844 + _t173*_t880 + _t286*_t844 + _t33*_t923 + _t394*_t845 + _t584*_t906 + _t653*_t846;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _t145*_t879 + _t195*_t844 + _t286*_t879 + _t33*(_hc2[10]*_t465 + _hc2[10]*_t751 + _hc2[5]*_t163*_t657 + _hc3[10]*_t466 + _hc3[10]*_t752 + _t121*_t965 + _t127*_t936 + _t129*_t935 + _t131*_t850 + _t131*_t928 + _t141*_t850 + _t141*_t928 + _t149*_t947 + _t149*_t958 + _t149*_t963 + _t155*_t876 + _t155*_t890 + _t155*_t900 + _t155*_t903 + _t155*_t943 + _t155*_t956 + _t159*_t876 + _t159*_t890 + _t159*_t900 + _t159*_t903 + _t159*_t943 + _t159*_t956 + _t164*_t860 + _t165*_t913 + _t166*_t858 + _t166*_t894 + _t169*_t858 + _t169*_t894 + _t178*_t858 + _t178*_t894 + _t180*_t932 + _t180*_t937 + _t181*_t830 + _t187*_t830 + _t191*_t830 + _t208*_t909 + _t219*_t905 + _t219*_t945 + _t219*_t946 + _t225*_t870 + _t225*_t888 + _t227*_t870 + _t230*_t919 + _t236*_t957 + _t261*_t935 + _t263*_t935 + _t288*_t914 + _t301*_t830 + _t320*_t898 + _t321*_t905 + _t321*_t945 + _t321*_t946 + _t324*_t887 + _t325*_t931 + _t325*_t940 + _t325*_t947 + _t325*_t958 + _t325*_t963 + _t325*_t964 + _t328*_t905 + _t328*_t945 + _t328*_t946 + _t349*_t939 + _t352*_t908 + _t355*_t869 + _t361*(-_hc2[10]*_t480 - _hc2[10]*_t578 - _hc2[5]*_t952 - _t153*_t951 - _t163*_t914 - _t271*_t893 - _t458*_t907 - _t590*_t782 - _t700*_t864) + _t374*_t869 + _t451*_t862 + _t451*_t912 + _t451*_t941 + _t458*_t929 + _t458*_t930 + _t458*_t933 + _t458*_t938 + _t458*_t949 + _t458*_t953 + _t481*_t944 + _t486*_t919 + _t496*_t902 + _t499*_t960 + _t563*_t768 + _t567*_t682 + _t567*_t683 + _t568*_t701 + _t579*_t640 + _t579*_t642 + _t579*_t659 + _t579*_t685 + _t579*_t686 + _t580*_t737 + _t580*_t766 + _t582*_t682 + _t582*_t683 + _t585*_t721 + _t586*_t735 + _t586*_t764 + _t587*_t757 + _t589*_t651 + _t592*_t733 + _t594*_t735 + _t594*_t764 + _t606*_t735 + _t606*_t764 + _t614*_t670 + _t614*_t671 + _t614*_t712 + _t614*_t716 + _t614*_t762 + _t614*_t773 + _t614*_t787 + _t615*_t670 + _t615*_t671 + _t615*_t712 + _t615*_t716 + _t615*_t762 + _t615*_t773 + _t615*_t787 + _t618*_t948 + _t618*_t959 + _t618*_t962 + _t621*_t776 + _t628*_t699 + _t630*_t699 + _t634*_t701 + _t640*_t696 + _t642*_t696 + _t651*_t707 + _t660*_t699 + _t672*_t853 + _t672*_t877 + _t672*_t878 + _t673*_t699 + _t674*_t699 + _t675*_t701 + _t684*_t834 + _t684*_t899 + _t685*_t696 + _t686*_t696 + _t697*_t860 + _t699*_t731 + _t699*_t738 + _t699*_t772 + _t699*_t786 + _t699*_t942 + _t709*_t780 + _t710*_t780 + _t711*_t874 + _t714*_t733 + _t715*(-_hc2[0]*_t952 - _t308*_t955 - _t316*_t700 - _t318*_t645 - _t40*_t782 - _t462*_t864) + _t720*_t780 + _t723*_t897 + _t723*_t904 + _t732*_t763 + _t732*_t765 + _t732*_t767 + _t732*_t777 + _t733*_t859 + _t733*_t892 + _t788*_t948 + _t788*_t959 + _t788*_t962 + _t790*_t961 + _t793*_t948 + _t793*_t959 + _t793*_t962 + _t794*_t921 + _t851*_t934 + _t911*_t934 + _t934*_t950 + _t934*_t954) + _t336*_t844 + _t338*_t844 + _t394*_t881 + _t394*_t883 + _t394*_t925 + _t452*_t845 + _t56*_t924 + _t56*_t926 - _t584*_t687 + _t60*_t923 + _t601*_t906 + _t687*_t846 + _t724*_t847 + _t750*_t828 + _t847*_t927 + _t885*_t906;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t249*_t923 + _t281*_t844 + _t283*_t844 + _t33*(0.2e1*_hc3[10]*_t810 + _hc3[11]*_t525 + 0.2e1*_hc3[7]*_t983 + _t11*_t971 + _t128*_t365*_t860 + _t129*_t976 + _t188*_t992 + _t225*_t931 + _t225*_t940 + _t225*_t947 + _t225*_t958 + _t225*_t963 + _t225*_t964 + _t226*_t68*_t919 + _t226*_t929 + _t226*_t930 + _t226*_t933 + _t226*_t938 + _t226*_t949 + _t226*_t953 + _t227*_t931 + _t227*_t940 + _t227*_t958 + _t227*_t963 + _t252*_t851 + _t252*_t911 + _t252*_t950 + _t253*_t910 + _t254*_t830 + _t256*_t858 + _t259*_t981 + _t261*_t976 + 0.2e1*_t262*_t858 + _t263*_t976 + _t272*_t913 + _t273*_t858 + _t277*_t823*_t993 + _t278*_t996 + _t298*_t877 + _t298*_t878 + _t298*_t982 + _t300*_t878 + _t300*_t982 + _t304*_t981 + _t326*_t858 + _t326*_t894 + _t341*_t972 + _t356*_t919 + _t357*_t972 + _t361*(-_hc2[1]*_t997 - _hc2[11]*_t538 - _hc2[2]*_hc2[9]*_t135 - _hc2[5]*_t994 - ((_hc2[6]) * (_hc2[6]))*_t275 - _hc3[10]*_t920 - _hc3[11]*_t265 - _hc3[2]*_t916 - ((_hc3[6]) * (_hc3[6]))*_t276 - _hc3[7]*_t995 - _t2*_t970 - _t226*_t907 - _t251*_t830 - _t252*_t829 - _t271*_t908 - _t3*_t971 - _t625*_t998 - _t726*_t732 - _t727*_t783) + _t363*_t939 + _t363*_t986 + _t363*_t989 + _t365*_t932 + _t365*_t937 + _t365*_t975 + _t365*_t988 + _t366*_t939 + _t366*_t986 + _t366*_t989 + _t401*(_t970 + _t971) + _t407*_t830 + _t411*_t841 + _t413*_t981 + _t417*_t830 + _t427*_t991 + _t431*_t898 + _t435*_t905 + _t435*_t945 + _t435*_t946 + _t490*_t830 + _t495*_t841 + _t535*_t574*_t694 + _t537*_t944 + _t548*_t843*_t993 + _t551*_t960 + _t552*_t992 + _t554*_t965 + _t567*_t977 + _t568*_t980 + _t582*_t977 + _t614*_t734 + _t614*_t758 + _t614*_t779 + _t614*_t785 + _t614*_t791 + _t614*_t792 + _t615*_t734 + _t615*_t758 + _t615*_t779 + _t615*_t785 + _t615*_t791 + _t615*_t792 + _t628*_t979 + _t630*_t979 + _t634*_t980 + _t640*_t974 + _t640*_t984 + _t640*_t985 + _t642*_t974 + _t642*_t984 + _t642*_t985 + _t659*_t974 + _t660*_t979 + _t673*_t979 + _t674*_t979 + _t675*_t980 + _t685*_t974 + _t685*_t984 + _t685*_t985 + _t686*_t974 + _t689*_t973 + _t694*_t987 + _t704*_t973 + _t715*(-_hc2[0]*_t994 - _hc2[6]*_t540 - _hc3[2]*_t995 - _hc3[6]*_t542 - _hc3[7]*_t430 - _t161*_t727 - _t275*_t740 - _t308*_t625 - _t365*_t624 - 0.2e1*_t742 - 0.2e1*_t743 - 0.2e1*_t744) + _t731*_t979 + _t732*_t753 + _t732*_t755 + _t732*_t756 + _t732*_t769 + _t732*_t781 + _t736*_t841 + _t738*_t979 + _t746*_t834 + _t746*_t899 + _t747*_t895 + _t747*_t896 + _t754*_t978 + _t770*_t978 + _t771*_t895 + _t772*_t979 + _t775*_t948 + _t775*_t959 + _t775*_t962 + _t778*_t948 + _t778*_t959 + _t778*_t962 + _t780*_t987 + _t786*_t979 + _t795*_t948 + _t795*_t959 + _t795*_t962 + _t803*_t978 + _t811*_t978 + _t815*_t895 + _t815*_t896 + _t816*_t978 + _t817*_t895 + _t817*_t896 + _t819*_t843 + _t821*_t990 + _t942*_t979) + _t330*_t880 + _t331*_t880 + _t447*_t967 + _t449*_t844 + _t453*_t844 + _t454*_t923 + _t517*_t880 + _t518*_t845 - _t584*_t748 + 0.2e1*_t653*_t968 + _t724*_t969 + _t748*_t846 + _t799*_t969 + _t924*_t966 + _t926*_t966 + _t927*_t969;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1000*_t844 + _t1001*_t584 + _t1024*_t33 + _t845*_t999;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t100*_t1025 + _t1000*_t879 + _t1001*_t601 + _t1001*_t885 + _t1024*_t60 + _t1026*_t884 + _t33*(_hc2[12]*_t465 + _hc3[12]*_t466 + _hc3[12]*_t752 + _hc3[5]*_t1020*_t236*_t843 + _t1003*_t352 + _t1004*_t208 + _t1008*_t592 + _t1008*_t714 + _t1008*_t859 + _t1008*_t892 + _t1009*_t586 + _t1009*_t594 + _t1009*_t606 + _t1011*_t580 + _t1013*_t869 + _t1014*_t457 + _t1018*_t230 + _t1018*_t486 + _t1019*_t616 + _t1021*_t794 + _t1022*_t24 + _t1022*_t349 + _t1027*_t288 + _t1028*_t16*_t848 + _t1028*_t849 + _t1029*_t458 + _t1030*_t325 + _t1031*_t91 + _t1032*_t91 + _t1033*_t955 + _t1034*_t568 + _t1034*_t634 + _t1034*_t675 + _t1035*_t586 + _t1035*_t594 + _t1035*_t606 + _t1036*_t571 + _t1036*_t574 + _t1037*_t860 + _t1038*_t849 + _t1039*_t91 + 0.12e2*_t1040*_t474 + _t1041*_t214 + _t1042*_t955 + _t1043*_t955 + _t1045*_t870 + _t1046*_t481 + _t1047*_t870 + _t1048*_t214 + _t1048*_t70 + _t1049*_t874 + _t1050*_t618 + _t1051*_t91 + _t1052*_t325 + _t1053*_t214 + _t1054*_t611 + _t1055*_t618 + _t1055*_t788 + _t1056*_t961 + _t1057*_t618 + _t1057*_t788 + _t1057*_t793 + _t1058*_t325 + _t1059*_t121 + _t206*_t582*_t848 + _t361*(-_hc2[12]*_t480 - _hc2[12]*_t578 - _hc2[9]*_t1044 - _t1002*_t458 - _t1014*_t66 - _t609*_t829) + _t604*_t853 + _t604*_t877 + _t604*_t878 + _t609*_t851 + _t609*_t911 + _t609*_t950 + _t609*_t954 + _t612*_t878 + _t616*_t887 + _t715*(-_t316*_t893 - _t318*_t848 - _t40*_t951 - _t555*_t891 - 0.16e2*_t849) + _t804*_t936 + _t818*_t876 + _t818*_t890 + _t818*_t900 + _t818*_t903 + _t818*_t943 + _t818*_t956 + _t822*_t876 + _t822*_t890 + _t822*_t900 + _t822*_t903 + _t822*_t943 + _t822*_t956 + _t875*_t901 + _t897*_t991 + _t904*_t991 + _t960*(-_hc2[0]*_t1044 - _t1037 - _t3*_t609)) - _t584*_t879 + _t845*(-_t10*_t579 - _t11*_t699 - _t180*_t568 - _t180*_t634 - _t180*_t675 - _t189*_t594 - _t24*_t567 - _t24*_t582 - 0.2e1*_t572 - 0.2e1*_t573 - 0.2e1*_t575 - 0.2e1*_t581) + _t881*_t999 + _t883*_t999 + _t925*_t999;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t1000*_t923 + _t1001*_t724 + _t1001*_t799 + _t1001*_t927 + _t1024*_t145 + _t1024*_t286 + _t1025*_t966 + _t1026*_t969 + _t1060*_t516 + _t1061*_t906 + _t33*(0.3e1*_hc3[10]*_t983 + _hc3[12]*_t810 + _hc3[13]*_t525 + _hc3[6]*_t1020*_t1067 + _t1003*_t129 + _t1003*_t261 + _t1003*_t263 + _t1004*_t341 + _t1004*_t357 + _t1005*_t909 + _t1007*_t932 + _t1007*_t937 + _t1007*_t975 + _t1007*_t988 + _t1008*_t628 + _t1008*_t630 + _t1008*_t660 + _t1008*_t673 + _t1008*_t674 + _t1008*_t731 + _t1008*_t738 + _t1008*_t772 + _t1008*_t786 + _t1008*_t942 + _t1009*_t640 + _t1009*_t642 + _t1009*_t685 + _t1009*_t686 + _t1010*_t669 + _t1010*_t695 + _t1011*_t651 + _t1013*_t919 + _t1018*_t355 + _t1018*_t374 + _t1021*_t711 + _t1022*_t225 + _t1022*_t227 + _t1023*_t86*_t957 + _t1029*_t127 + _t1030*_t155 + _t1030*_t159 + _t1031*_t405 + _t1032*_t405 + _t1035*_t640 + _t1035*_t642 + _t1035*_t685 + _t1039*_t405 + _t1040*_t406 + _t1041*_t414 + _t1041*_t429 + _t1045*_t939 + _t1045*_t986 + _t1045*_t989 + _t1046*_t537 + _t1047*_t939 + _t1047*_t986 + _t1047*_t989 + _t1048*_t414 + _t1049*_t921 + _t1050*_t723 + _t1051*_t405 + _t1052*_t155 + _t1052*_t159 + _t1053*_t414 + _t1053*_t429 + _t1054*_t780 + _t1055*_t723 + _t1056*_t87*_t921 + _t1057*_t723 + _t1058*_t155 + _t1058*_t159 + _t1059*_t554 + _t1063*_t11 + _t1064*_t571 + _t1064*_t574 + _t1065*_t568 + _t1065*_t634 + _t1065*_t675 + _t1066*_t948 + _t1066*_t959 + _t1066*_t962 + _t1068*_t405 + _t1069*_t948 + _t1069*_t959 + _t1069*_t962 + _t1070*_t155 + _t1070*_t159 + _t1071*_t790 + _t361*(-_hc2[1]*_hc2[12]*_t135 - _hc2[10]*_hc2[5]*_t419 - _hc2[13]*_t538 - _hc2[9]*_t825 - _hc3[1]*_hc3[12]*_t137 - _hc3[10]*_t1015 - _hc3[13]*_t265 - _hc3[9]*_t1072 - _t1002*_t127 - _t1003*_t126 - _t1017*_t908 - _t1062*_t2 - _t1063*_t3 - _t804*_t907 - _t805*_t829 - _t827*_t830) + _t401*(_t1062 + _t1063) + 0.3e1*_t626*_t910 + 0.3e1*_t704*_t909 + _t715*(-_hc2[0]*_t997 - _hc2[6]*_t1073 - _hc3[10]*_t430 - _hc3[6]*_t1074 - _hc3[9]*_t920 - _t161*_t908 - _t271*_t830 - _t275*_t914 - _t556*_t998 - _t625*_t864 - 0.2e1*_t917 - 0.2e1*_t918) + _t802*_t858 + _t804*_t929 + _t804*_t930 + _t804*_t933 + _t804*_t938 + _t804*_t949 + _t804*_t953 + _t805*_t851 + _t805*_t911 + _t805*_t950 + _t805*_t954 + _t806*_t862 + _t806*_t912 + _t806*_t941 + _t812*_t877 + _t812*_t878 + _t813*_t905 + _t814*_t841 + _t818*_t940 + _t818*_t947 + _t818*_t958 + _t818*_t963 + _t818*_t964 + _t822*_t940 + _t822*_t947 + _t822*_t958 + _t822*_t963 + _t822*_t964 + 0.3e1*_t823*_t965 + _t875*_t996 + _t948*_t991 + _t959*_t991 + _t960*(-_hc2[0]*_t825 - _hc3[0]*_t1072 - _hc3[5]*_t826 - _t419*_t645 - 0.3e1*_t647 - 0.3e1*_t648 - 0.3e1*_t649 - 0.3e1*_t650) + _t962*_t991) - _t584*_t923 + _t845*(-_t189*_t685 - _t226*_t675 - _t296*_t625 - 0.2e1*_t627 - 0.2e1*_t629 - 0.2e1*_t631 - 0.2e1*_t632 - 0.2e1*_t633 - 0.2e1*_t635 - 0.2e1*_t636 - 0.2e1*_t637 - 0.2e1*_t638 - 0.2e1*_t639 - 0.2e1*_t641 - 0.2e1*_t643 - 0.2e1*_t644 - 0.2e1*_t652) + _t924*_t999 + _t926*_t999 + _t967*_t968;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.3e1*_t1001*_t1026 + 0.2e1*_t1001*_t1061 - _t1024*_t584 + 0.3e1*_t1024*_t846 + 0.3e1*_t1025*_t999 + _t1060*_t92*(-0.3e1*_t558 - 0.3e1*_t559 - 0.3e1*_t560 - 0.3e1*_t564) + _t33*(0.4e1*_hc3[12]*_t983 + _hc3[14]*_t525 + 0.6e1*_hc3[9]*_t1067*_t595 + _t1018*_t1075 + 0.3e1*_t1018*_t899 + 0.8e1*_t1019*_t905 + _t1021*_t610*_t990 + _t1023*_t1071*_t621 + _t1023*_t823*_t843*_t990 + _t1028*_t1082 + _t1029*_t978 + _t1032*_t1083 + _t1033*_t830 + _t1038*_t1082 + 0.24e2*_t1040*_t556 + _t1041*_t1085 + _t1041*_t1086 + _t1042*_t830 + _t1043*_t830 + _t1048*_t1085 + _t1048*_t1086 + _t1051*_t1083 + _t1052*_t895 + _t1052*_t896 + _t1053*_t1085 + _t1053*_t1086 + _t1054*_t1055 + _t1054*_t1057 + _t1058*_t895 + _t1058*_t896 + _t1059*_t120*(-_hc3[0]*_t1074 - _t316*_t556 - _t539*_t566 - 0.4e1*_t561) + _t1068*_t1083 + _t1070*_t895 + _t1070*_t896 + _t1077*_t11 + _t1078*_t571 + _t1078*_t574 + _t1079*_t689 + _t1079*_t704 + _t1080*_t853 + _t1080*_t877 + _t1080*_t878 + _t1081*_t568 + _t1081*_t634 + _t1081*_t675 + _t1084*_t851 + _t1084*_t911 + _t1084*_t950 + _t1084*_t954 + _t1088*_t571 + _t1088*_t574 + _t361*(-_hc2[12]*_t1073 - _hc2[14]*_t538 - ((_hc2[9]) * (_hc2[9]))*_t419 - _hc3[12]*_t1074 - _hc3[14]*_t265 - ((_hc3[9]) * (_hc3[9]))*_t421 - _t1002*_t978 - _t1003*_t864 - _t1076*_t2 - _t1077*_t3 - _t1087*_t830) + _t401*(_t1076 + _t1077) + _t715*(-_hc3[12]*_t430 - _hc3[5]*_hc3[9]*_t545 - _t1003*_t161 - _t1014*_t544 - 0.2e1*_t1016 - _t1027*_t275 - _t1087*_t556 - _t1089*_t830) + 0.6e1*_t841*_t913 + 0.12e2*_t858*_t860 + _t960*(-_hc3[0]*_hc3[9]*_t421 - _t1089*_t556 - _t419*_t837 - _t419*_t848 - _t421*_t839 - 0.3e1*_t835 - 0.3e1*_t836)) + _t845*(-_t1075*_t563 - _t189*_t878 - _t296*_t830 - _t567*_t895 - _t568*_t978 - _t582*_t895 - _t582*_t896 - _t634*_t978 - 0.2e1*_t832 - 0.2e1*_t833 - 0.2e1*_t842);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_c5_l_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_CBRT2;
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t1*rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_D3(p, rs, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t1 + _hc1[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2] + _hc1[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc1[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4]*_t1 + _hc1[4];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_c5_l_z0(p, rs, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.9e1 / 0.80e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (rs * rs * rs * rs));
  const double _t7 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = pow(rs, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = pow(rs, -0.6e1);
  const double _t10 = _hc0[2]*_t3;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t7 + (0.27e2 / 0.80e2)*_t4*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.27e2 / 0.40e2)*_hc0[1]*_t1*_t2*_t6 - _hc0[2]*_t7 - 0.27e2 / 0.20e2*_t4*_t8;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.81e2 / 0.20e2*_hc0[1]*_t3*_t8 - _hc0[3]*_t7 + (0.81e2 / 0.80e2)*_t10*_t6 + (0.27e2 / 0.4e1)*_t4*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.27e2*_hc0[1]*_t1*_t2*_t9 + (0.27e2 / 0.20e2)*_hc0[3]*_t1*_t2*_t6 - _hc0[4]*_t7 - 0.81e2 / 0.10e2*_t10*_t8 - 0.81e2 / 0.2e1*_t4/pow(rs, 0.7e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C3_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0(p, rs, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (rs * rs * rs * rs));
  const double _t7 = _hc0[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = pow(rs, -0.5e1);
  const double _t9 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(rs, -0.6e1);
  const double _t11 = _hc0[2]*_t3;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.2e1)*_t4*_t6 - _t5*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.3e1*_hc0[1]*_t1*_t2*_t6 - _hc0[2]*_t9 - 0.6e1*_t4*_t8;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[3]*_t9 + 0.30e2*_t10*_t4 + (0.9e1 / 0.2e1)*_t11*_t6 - 0.18e2*_t7*_t8;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.120e3*_hc0[1]*_t1*_t10*_t2 + 0.6e1*_hc0[3]*_t1*_t2*_t6 - _hc0[4]*_t9 - 0.36e2*_t11*_t8 - 0.180e3*_t4/pow(rs, 0.7e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C5_z0(p, rs, _hc1);
  double _hc2[5];
  lda_c_pw_erf_C3_z0(p, rs, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _t7*_t8;
  const double _t10 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11;
  const double _t13 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t6 + _hc1[1]*_t1 + 0.24e2*_hc2[0]*_t5 + _hc2[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t10 + 0.16e2*_hc1[1]*_t6 + _hc1[2]*_t1 + 0.120e3*_hc2[0]*_t9 + 0.48e2*_hc2[1]*_t5 + _hc2[2]*_t3;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t13 + 0.168e3*_hc1[1]*_t10 + 0.24e2*_hc1[2]*_t6 + _hc1[3]*_t1 + 0.480e3*_hc2[0]*_t12 + 0.360e3*_hc2[1]*_t9 + 0.72e2*_hc2[2]*_t5 + _hc2[3]*_t3;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t14 + 0.1680e4*_hc1[0]*_t14*_t8 + 0.1344e4*_hc1[1]*_t13 + 0.336e3*_hc1[2]*_t10 + 0.32e2*_hc1[3]*_t6 + _hc1[4]*_t1 + 0.1920e4*_hc2[1]*_t12 + 0.720e3*_hc2[2]*_t9 + 0.96e2*_hc2[3]*_t5 + _hc2[4]*_t3;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_c4_l_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t2;
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t1*rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_D2(p, rs, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _hc1[0] - 0.3e1 / 0.20e2*_t3/(rs * rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t1 + _hc1[1] + (0.3e1 / 0.10e2)*_t3/(rs * rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.2e1)*_hc0[2]*_t2 + _hc1[2] - 0.9e1 / 0.10e2*_t3/(rs * rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc1[3] + (0.18e2 / 0.5e1)*_t3/pow(rs, 0.5e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4]*_t1 + _hc1[4] - 0.18e2*_t3/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C4_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_c4_l_z0(p, rs, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(rs, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(rs, -0.6e1);
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.27e2 / 0.64e2)*_hc0[0]*_t2 - _hc0[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.27e2 / 0.16e2*_hc0[0]*_t3 + (0.27e2 / 0.32e2)*_hc0[1]*_t2 - _hc0[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.135e3 / 0.16e2)*_hc0[0]*_t4 - 0.81e2 / 0.16e2*_hc0[1]*_t3 + (0.81e2 / 0.64e2)*_hc0[2]*_t2 - _hc0[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.405e3 / 0.8e1*_hc0[0]/pow(rs, 0.7e1) + (0.135e3 / 0.4e1)*_hc0[1]*_t4 - 0.81e2 / 0.8e1*_hc0[2]*_t3 + (0.27e2 / 0.16e2)*_hc0[3]*_t2 - _hc0[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_C2_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0c(p, rs, _hc0);
  const double _t1 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(rs, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(rs, -0.6e1);
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.9e1 / 0.8e1)*_hc0[0]*_t2 - _hc0[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.9e1 / 0.2e1*_hc0[0]*_t3 + (0.9e1 / 0.4e1)*_hc0[1]*_t2 - _hc0[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.45e2 / 0.2e1)*_hc0[0]*_t4 - 0.27e2 / 0.2e1*_hc0[1]*_t3 + (0.27e2 / 0.8e1)*_hc0[2]*_t2 - _hc0[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.135e3*_hc0[0]/pow(rs, 0.7e1) + 0.90e2*_hc0[1]*_t4 - 0.27e2*_hc0[2]*_t3 + (0.9e1 / 0.2e1)*_hc0[3]*_t2 - _hc0[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279982860000002*_t8 - 0.2361579087*_t9 - 0.061303990160000002*rs - 0.2230841432;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.07639991430000001*_t15 + 0.11807895435*_t16 - 0.061303990160000002;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559965720000004*_t8 - 0.4723158174*_t9 - 0.12260798032*rs - 0.4461682864;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199957150000005*_t28 - 0.17711843152500001*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279982860000002*_t15 + 0.2361579087*_t16 - 0.12260798032;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119931440000008*_t8 - 0.94463163480000001*_t9 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839948580000006*_t8 - 0.70847372610000003*_t9 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053153173599999999*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.07639991430000001*_t28 - 0.35423686305000002*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919974290000003*_t15 + 0.35423686305000002*_t16 - 0.18391197048000002;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = _t2*_t22*_t34*(-0.76399914300000016*_t8 - 1.1807895435*_t9 - 0.3065199508*rs - 1.115420716);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.0132882934*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.0265765868*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864880200000001*_t18 + _t2*_t31 + 0.039864880200000001*_t23 + _t24*_t39 - 0.039864880200000001*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.0265765868*rs - 0.124364) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079729760400000002*rs + 0.37309199999999998)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299935725000008*pow(rs, -2.5) + 0.44279607881250005/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t25*_t34*_t49 + _t24*_t53 + _t25*_t58 - _t25*_t64 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053153173599999999*_t31 - 0.1063063472*_t36 - 0.053153173599999999*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.1063063472*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 - _t45*_t64 + _t47*(-0.032487183262504181*_t8 - 0.050210169272576204*_t9 - 0.013034006525388686*rs - 0.047430520763667439) + _t47*(-0.01624359163125209*_t8 - 0.025105084636288102*_t9 - 0.0065170032626943432*rs - 0.023715260381833719) - _t48*(-0.30559965720000004*_t15 + 0.4723158174*_t16 - 0.24521596064000001) + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679897160000012*_t8 - 1.4169474522000001*_t9 - 0.36782394096000004*rs - 1.3385048592);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a2_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C4_z0(p, rs, _hc1);
  double _hc2[5];
  lda_c_pw_erf_C2_z0(p, rs, _hc2);
  double _hc3[5];
  f_pw_zeta0(p, rs, _hc3);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.6e1*_t2;
  const double _t4 = pow(_hc0[0], 0.6e1);
  const double _t5 = 0.4e1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = pow(_hc0[0], 0.5e1);
  const double _t9 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.48e2*_hc0[1];
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = _t11*_t2;
  const double _t15 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.144e3*_hc3[0];
  const double _t17 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.72e2*_hc0[1];
  const double _t20 = _t17*_t6;
  const double _t21 = _t17*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t23 = 0.96e2*_hc0[1];
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t5 + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t9 + _hc1[1]*_t1 + _hc2[0]*_t7*_t8 + _hc2[1]*_t5 + _hc3[0]*_t6*_t7 + _hc3[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t15 + 0.16e2*_hc1[1]*_t9 + _hc1[2]*_t1 + 0.120e3*_hc2[0]*_t14 + _hc2[1]*_t10*_t8 + _hc2[2]*_t5 + 0.72e2*_hc3[0]*_t13 + _hc3[1]*_t10*_t6 + _hc3[2]*_t3;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t21 + 0.168e3*_hc1[1]*_t15 + 0.24e2*_hc1[2]*_t9 + _hc1[3]*_t1 + 0.480e3*_hc2[0]*_t20 + 0.360e3*_hc2[1]*_t14 + _hc2[2]*_t19*_t8 + _hc2[3]*_t5 + 0.216e3*_hc3[1]*_t13 + _hc3[2]*_t19*_t6 + _hc3[3]*_t3 + _t16*_t18;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*_hc1[0]*_t2*_t22 + 0.1344e4*_hc1[1]*_t21 + 0.336e3*_hc1[2]*_t15 + 0.32e2*_hc1[3]*_t9 + _hc1[4]*_t1 + 0.1440e4*_hc2[0]*_t12*_t22 + 0.1920e4*_hc2[1]*_t20 + 0.720e3*_hc2[2]*_t14 + _hc2[3]*_t23*_t8 + _hc2[4]*_t5 + 0.576e3*_hc3[1]*_t18 + 0.432e3*_hc3[2]*_t13 + _hc3[3]*_t23*_t6 + _hc3[4]*_t3 + _t16*_t22;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a3_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C3_z0(p, rs, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t2 + _hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t3 + 0.16e2*_hc1[1]*_t2 + _hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t4 + 0.168e3*_hc1[1]*_t3 + 0.24e2*_hc1[2]*_t2 + _hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.1344e4*_hc1[1]*_t4 + 0.336e3*_hc1[2]*_t3 + 0.32e2*_hc1[3]*_t2 + _hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a4_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C2_z0(p, rs, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, rs, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _t7*_t8;
  const double _t10 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11;
  const double _t13 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t6 + _hc1[1]*_t1 + 0.24e2*_hc2[0]*_t5 + _hc2[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t10 + 0.16e2*_hc1[1]*_t6 + _hc1[2]*_t1 + 0.120e3*_hc2[0]*_t9 + 0.48e2*_hc2[1]*_t5 + _hc2[2]*_t3;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t13 + 0.168e3*_hc1[1]*_t10 + 0.24e2*_hc1[2]*_t6 + _hc1[3]*_t1 + 0.480e3*_hc2[0]*_t12 + 0.360e3*_hc2[1]*_t9 + 0.72e2*_hc2[2]*_t5 + _hc2[3]*_t3;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t14 + 0.1680e4*_hc1[0]*_t14*_t8 + 0.1344e4*_hc1[1]*_t13 + 0.336e3*_hc1[2]*_t10 + 0.32e2*_hc1[3]*_t6 + _hc1[4]*_t1 + 0.1920e4*_hc2[1]*_t12 + 0.720e3*_hc2[2]*_t9 + 0.96e2*_hc2[3]*_t5 + _hc2[4]*_t3;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_a5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t2 + _hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t3 + 0.16e2*_hc1[1]*_t2 + _hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t4 + 0.168e3*_hc1[1]*_t3 + 0.24e2*_hc1[2]*_t2 + _hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.1344e4*_hc1[1]*_t4 + 0.336e3*_hc1[2]*_t3 + 0.32e2*_hc1[3]*_t2 + _hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_c_pw_erf_f_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_a1_z0(p, rs, _hc1);
  double _hc2[5];
  lda_c_pw_erf_a2_z0(p, rs, _hc2);
  double _hc3[5];
  lda_c_pw_erf_a3_z0(p, rs, _hc3);
  double _hc4[5];
  lda_c_pw_erf_a4_z0(p, rs, _hc4);
  double _hc5[5];
  lda_c_pw_erf_a5_z0(p, rs, _hc5);
  const double _t1 = sqrt(rs);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((p->cam_omega) * (p->cam_omega));
  const double _t4 = _t2*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t6 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t7 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t8 = pow(p->cam_omega, 0.5e1);
  const double _t9 = pow(p->cam_omega, 0.6e1);
  const double _t10 = pow(p->cam_omega, 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = pow(_t4, -0.5e1);
  const double _t13 = _t12*_t3;
  const double _t14 = 0.8e1*_t13;
  const double _t15 = _hc0[0]*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = _t7/pow(_t4, 0.6e1);
  const double _t21 = _t2*_t20;
  const double _t22 = _t13*_t15;
  const double _t23 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.240e3*_t20;
  const double _t27 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t29 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t30 = pow(_t4, -0.7e1);
  const double _t31 = (0.3e1 / 0.8e1)/pow(rs, 0.5e1 / 0.2e1);
  const double _t32 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
  double _hc6[5];
  lda_c_pw_erf_Q(p, _t1*p->cam_omega, _hc6);
  double _hc7[5];
  f_pw_zeta0(p, rs, _hc7);
  const double _t11 = _hc1[0]*_t6 + _hc2[0]*_t7 + _hc3[0]*_t8 + _hc4[0]*_t9 + _hc5[0]*_t10 + _hc6[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc6[1]*p->cam_omega;
  const double _t17 = _hc1[1]*_t6 + _hc2[1]*_t7 + _hc3[1]*_t8 + _hc4[1]*_t9 + _hc5[1]*_t10 + (0.1e1 / 0.2e1)*_t16/_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t11*_t18;
  const double _t24 = _hc6[2]*_t3;
  const double _t25 = _hc1[2]*_t6 + _hc2[2]*_t7 + _hc3[2]*_t8 + _hc4[2]*_t9 + _hc5[2]*_t10 - 0.1e1 / 0.4e1*_t16*_t23 + (0.1e1 / 0.4e1)*_t24/rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t11*_t27;
  const double _t33 = _hc6[3]*_t6;
  const double _t34 = _hc1[3]*_t6 + _hc2[3]*_t7 + _hc3[3]*_t8 + _hc4[3]*_t9 + _hc5[3]*_t10 + _t16*_t31 + (0.1e1 / 0.8e1)*_t23*_t33 - 0.3e1 / 0.8e1*_t24*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t11*_t35;
#endif

  const double f = _hc7[0] - _t11*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc7[1] + _t11*_t14*_t15 - _t17*_t5;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc7[2] + _t14*_t19 + 0.16e2*_t17*_t22 - 0.80e2*_t19*_t21 - _t25*_t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[0]*_t26*_t28 + _hc7[3] + 0.24e2*_t13*_t17*_t18 - _t17*_t18*_t2*_t26 + 0.24e2*_t22*_t25 + 0.960e3*_t28*_t29*_t30*_t9 - _t34*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.13440e5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t10*_t36/pow(_t4, 0.8e1) + 0.32e2*_hc0[0]*_hc0[1]*_t12*_t3*_t34 - 0.960e3*_hc0[0]*_t17*_t20*_t27 + _hc7[4] + 0.5760e4*_t11*_t2*_t30*_t35*_t9 + 0.48e2*_t12*_t18*_t25*_t3 + 0.3840e4*_t17*_t27*_t29*_t30*_t9 - 0.480e3*_t18*_t21*_t25 - _t26*_t36 - _t5*(_hc1[4]*_t6 + _hc2[4]*_t7 + _hc3[4]*_t8 + _hc4[4]*_t9 + _hc5[4]*_t10 + (0.1e1 / 0.16e2)*_hc6[4]*_t32*_t7 - 0.15e2 / 0.16e2*_t16/pow(rs, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_t24/(rs * rs * rs) - _t31*_t33);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_c_erf_gws_beta_z0(const xc_func_type *p, double rs, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_f_z0(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = params->beta*pow(_hc1[0]*_t1, params->a_c);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->a_c/_hc1[0];
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = -_hc0[1]*_t6 + _hc1[1]*_t1;
  const double _t8 = _t2*_t7;
  const double _t9 = _hc0[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t3*_t8;
  const double _t11 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t12 = _t11*params->a_c;
  const double _t13 = _t12*_t9;
  const double _t14 = _t2*(_t7 * _t7);
  const double _t15 = ((params->a_c) * (params->a_c));
  const double _t16 = _t15*_t4;
  const double _t17 = _t11*_t16;
  const double _t18 = _hc1[2]*_t1;
  const double _t19 = _hc0[1]*_t5;
  const double _t20 = 0.2e1*_hc1[1];
  const double _t21 = _hc0[2]*_t6;
  const double _t22 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = _t23*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _t18 - _t19*_t20 - _t21 + 0.2e1*_t26;
  const double _t28 = _t2*_t3;
  const double _t29 = _hc0[0]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t12*_t20;
  const double _t31 = _hc0[1]*_t8;
  const double _t32 = _t9*params->a_c;
  const double _t33 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = _t33*_t34;
  const double _t36 = _t2*_t33;
  const double _t37 = (_t7 * _t7 * _t7);
  const double _t38 = ((params->a_c) * (params->a_c) * (params->a_c));
  const double _t39 = _t22*_t38;
  const double _t40 = _t37*_t39;
  const double _t41 = _t14*_t15;
  const double _t42 = _t11*_t41;
  const double _t43 = 0.3e1*_t42;
  const double _t44 = _hc0[0]*_hc0[1];
  const double _t45 = 0.3e1*_hc1[1];
  const double _t46 = _t14*_t33;
  const double _t47 = _t16*_t46;
  const double _t48 = _hc0[1]*_t28;
  const double _t49 = _hc0[0]*_t27;
  const double _t50 = _t17*_t8;
  const double _t51 = 0.4e1*_t19;
  const double _t52 = -_hc1[1]*_t51 + 0.2e1*_t18 - 0.2e1*_t21 + 0.4e1*_t26;
  const double _t53 = _hc0[3]*_t6;
  const double _t54 = _hc1[2]*_t19;
  const double _t55 = _hc0[2]*_t5;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t57;
  const double _t59 = 0.6e1*_hc1[0];
  const double _t60 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t23 + 0.6e1*_hc1[1]*_t23*_t24 + _hc1[3]*_t1 - _t45*_t55 - _t53 - 0.3e1*_t54 - _t58*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = 0.6e1*_hc1[1];
  const double _t62 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t63 = _t2*_t62;
  const double _t64 = _hc1[1]*_t33;
  const double _t65 = 0.6e1*_t36;
  const double _t66 = 0.3e1*_t27;
  const double _t67 = _t12*_t2;
  const double _t68 = _hc0[0]*_t67;
  const double _t69 = _hc0[1]*_t27;
  const double _t70 = _t17*_t2;
  const double _t71 = _t11*_t15*_t9;
  const double _t72 = 0.5e1*_t52;
  const double _t73 = _t39*_t46;
  const double _t74 = 0.4e1*_hc1[1];
  const double _t75 = _t16*_t8;
  const double _t76 = 0.24e2*_hc1[1];
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[1]*_t10 - _hc1[1]*_t13 + _t14*_t17 + _t27*_t29;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[2]*_t10 - _hc1[2]*_t13 - _t2*_t30*_t49 + 0.2e1*_t27*_t48 + _t27*_t50 + _t29*_t60 - _t30*_t31 + 0.2e1*_t32*_t35 + _t36*_t40 + _t43*_t44 - _t45*_t47 + _t50*_t52;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.4e1*_hc0[0]*_hc0[2]*_t42 + _hc0[1]*_t37*_t38*_t4*_t65 + _hc0[1]*_t71*_t72 - _hc0[2]*_t12*_t45*_t8 + _hc0[2]*_t28*_t66 + _hc0[3]*_t10 - 0.6e1*((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t32*_t62 - 0.3e1*_hc1[2]*_t12*_t31 + _hc1[2]*_t32*_t33*_t61 - 0.4e1*_hc1[2]*_t47 - _hc1[2]*_t66*_t68 - _hc1[3]*_t13 + 0.11e2*_t14*_t16*_t34*_t62 + _t24*_t43 + (_t27 * _t27)*_t70 - _t27*_t33*_t74*_t75 + _t27*_t52*_t70 + _t27*_t73 + _t29*(_hc0[1]*_hc0[2]*_t23*_t76 + 0.8e1*_hc0[1]*_hc0[3]*_hc1[0]*_t23 + ((_hc0[2]) * (_hc0[2]))*_t23*_t59 - 0.36e2*_hc0[2]*_hc1[0]*_t24*_t57 - _hc0[3]*_t5*_t74 - _hc0[4]*_t6 + 0.12e2*_hc1[2]*_t25 - 0.6e1*_hc1[2]*_t55 - _hc1[3]*_t51 + _hc1[4]*_t1 - _t58*_t76 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]/pow(_hc0[0], 0.5e1)) + 0.6e1*_t31*_t35*params->a_c + _t34*_t49*_t65*params->a_c - _t40*_t61*_t63 - 0.14e2*_t41*_t44*_t64 - _t45*_t60*_t68 + 0.3e1*_t48*_t60 + 0.2e1*_t50*_t60 + _t50*(0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_t23 - 0.12e2*_hc1[0]*_t58 + 0.12e2*_hc1[1]*_t23*_t24 + 0.2e1*_hc1[3]*_t1 - 0.2e1*_t53 - 0.6e1*_t54 - _t55*_t61) + _t52*_t73 + _t56*_t63*(_t7 * _t7 * _t7 * _t7)*((params->a_c) * (params->a_c) * (params->a_c) * (params->a_c)) - _t61*_t67*_t69 - _t64*_t72*_t75 + 0.4e1*_t69*_t71 + _t73*(0.3e1*_t18 - _t19*_t61 - 0.3e1*_t21 + 0.6e1*_t26);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_c_erf_gws_E_z0(const xc_func_type *p, double rs, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[5];
  lda_c_pw_erf_f_z0(p, rs, _hc0);
  const double _t1 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t2 = 0.1e1/((_t1 * _t1 * _t1)*params->gamma);
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]))*_t4;
  const double _t7 = pow(_t1, -0.6e1);
  const double _t8 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t9 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = 0.1e1/(pow(_t1, 0.9e1)*((params->gamma) * (params->gamma) * (params->gamma)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t11 = _t4*_t9;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t5;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t5 + _t6*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t10*_t4 + 0.3e1*_hc0[1]*_hc0[2]*_t4*_t7*_t8 - _hc0[3]*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t4/(pow(_t1, 0.12e2)*((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma))) + 0.4e1*_hc0[1]*_hc0[3]*_t11 + 0.3e1*((_hc0[2]) * (_hc0[2]))*_t11 - 0.6e1*_hc0[2]*_t10*_t6 - _hc0[4]*_t5;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_c_erf_gws_H_z0(const xc_func_type *p, double rs, double t, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[5];
  pbe_c_erf_gws_beta_z0(p, rs, _hc0);
  double _hc1[5];
  pbe_c_erf_gws_E_z0(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = _hc1[0]*params->gamma;
  const double _t4 = _t2 + _t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = (t * t * t * t);
  const double _t7 = ((params->gamma) * (params->gamma));
  const double _t8 = ((_hc1[0]) * (_hc1[0]))*_t7 + _t2*_t3 + _t5*_t6;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = _t11*_t2;
  const double _t13 = params->gamma*((xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (t * t * t);
  const double _t15 = _t14*_t5;
  const double _t16 = _t10*_t15;
  const double _t17 = 0.2e1*_hc0[0];
  const double _t18 = _t11*_t17;
  const double _t19 = _hc0[0]*_t3;
  const double _t20 = 0.2e1*_t19;
  const double _t21 = 0.4e1*_t15;
  const double _t22 = -_t20*t - _t21;
  const double _t23 = (0.1e1 / (_t8 * _t8));
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = _t22*_t24;
  const double _t26 = _t2*_t4;
  const double _t27 = _t25*_t26;
  const double _t28 = 0.2e1*_t16 + _t18*t + _t27;
  const double _t29 = _t12 + 0.1e1;
  const double _t30 = _t13/_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = -_t28;
  const double _t32 = _t13/(_t29 * _t29);
  const double _t33 = _t28*_t32;
  const double _t34 = _t1*_t5;
  const double _t35 = _t10*_t34;
  const double _t36 = 0.4e1*_hc0[0];
  const double _t37 = _t36*t;
  const double _t38 = _t25*_t4;
  const double _t39 = -_t20 - 0.12e2*_t34;
  const double _t40 = _t24*_t39;
  const double _t41 = _t26*_t40;
  const double _t42 = 0.4e1*_t19;
  const double _t43 = 0.8e1*_t15;
  const double _t44 = -_t42*t - _t43;
  const double _t45 = _t22*_t44;
  const double _t46 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t47 = _hc1[0]*_t46;
  const double _t48 = _t26*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _t18 + _t21*_t25 + 0.10e2*_t35 + _t37*_t38 + _t41 + _t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t11*_t36;
  const double _t52 = -_t10*_t21 - 0.2e1*_t27 - _t51*t;
  const double _t53 = _t13/(_t29 * _t29 * _t29);
  const double _t54 = _t31*_t53;
  const double _t55 = _t28*_t54;
  const double _t56 = _t31*_t32;
  const double _t57 = 0.2e1*_t56;
  const double _t58 = -_t50;
  const double _t59 = 0.24e2*_t5;
  const double _t60 = _t10*_t59;
  const double _t61 = 0.24e2*_t14;
  const double _t62 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = _t24*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t62*_t63;
  const double _t65 = 0.6e1*_t15;
  const double _t66 = 0.30e2*_t34;
  const double _t67 = _hc0[0]*_t4;
  const double _t68 = 0.6e1*_t25;
  const double _t69 = 0.6e1*t;
  const double _t70 = _t40*_t67;
  const double _t71 = _t45*_t47;
  const double _t72 = _t67*_t71;
  const double _t73 = -0.24e2*_t34 - _t42;
  const double _t74 = _t22*_t73;
  const double _t75 = _t44*_t48;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = 0.6e1*_t19;
  const double _t78 = 0.12e2*_t15;
  const double _t79 = -_t77*t - _t78;
  const double _t80 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t81 = _hc1[0]*_t80;
  const double _t82 = _t79*_t81;
  const double _t83 = _t45*_t82;
  const double _t84 = _t25*_t66 + _t26*_t83 + _t39*_t76 + _t40*_t65 + _t48*_t74 + _t60*t - _t61*_t64 + _t65*_t71 + _t67*_t68 + _t69*_t70 + _t69*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t28*_t52;
  const double _t86 = _hc0[0]*_t69;
  const double _t87 = _t13/(_t29 * _t29 * _t29 * _t29);
  const double _t88 = _t87*(-_t11*_t86 - 0.6e1*_t16 - 0.3e1*_t27);
  const double _t89 = _t31*_t88;
  const double _t90 = _t52*_t54;
  const double _t91 = 0.3e1*_t90;
  const double _t92 = 0.8e1*t;
  const double _t93 = _t67*_t92;
  const double _t94 = -_t25*_t43 - _t25*_t93 - 0.20e2*_t35 - 0.2e1*_t41 - 0.2e1*_t49 - _t51;
  const double _t95 = 0.2e1*_t58;
  const double _t96 = 0.3e1*_t58;
  const double _t97 = 0.3e1*_t56;
  const double _t98 = -_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t25*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.60e2*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t44*_t47;
  const double _t102 = _t101*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t14*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t4*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = 0.48e2*_t103*_t104;
  const double _t106 = _t47*_t74;
  const double _t107 = 0.16e2*_t15;
  const double _t108 = _t101*_t39;
  const double _t109 = 0.3e1*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t26*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t110*(-0.36e2*_t34 - _t77);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t26*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = 0.2e1*_t112;
  const double _t114 = _t39*_t44;
  const double _t115 = _t45*_t79;
  const double _t116 = _hc1[0]*_t26/pow(_t8, 0.5e1);
  const double _t117 = _t116*(-_t107 - _t19*_t92);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = _hc1[1]*params->gamma;
  const double _t119 = _hc0[1]*_t1;
  const double _t120 = _t118 + _t119;
  const double _t121 = _t10*_t120;
  const double _t122 = _t121*_t2;
  const double _t123 = _t4*_t9;
  const double _t124 = _hc1[1]*_t2;
  const double _t125 = _t123*_t124;
  const double _t126 = _t11*_t119;
  const double _t127 = _hc0[0]*_hc0[1];
  const double _t128 = 0.2e1*_t6;
  const double _t129 = _hc1[0]*_t7;
  const double _t130 = 0.2e1*_hc1[1];
  const double _t131 = _t118*_t2;
  const double _t132 = _t119*_t3;
  const double _t133 = -_t127*_t128 - _t129*_t130 - _t131 - _t132;
  const double _t134 = _t133*_t24;
  const double _t135 = _t134*_t26;
  const double _t136 = _t122 + _t125 + _t126 + _t135;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = _t136*_t32;
  const double _t138 = 0.4e1*_t10;
  const double _t139 = _t138*_t14;
  const double _t140 = _t15*_t9;
  const double _t141 = _t121*_t17;
  const double _t142 = _t123*_t130;
  const double _t143 = _hc0[0]*_t142;
  const double _t144 = 0.2e1*_t11;
  const double _t145 = _hc0[1]*_t144;
  const double _t146 = _t120*_t2;
  const double _t147 = _t146*_t25;
  const double _t148 = _t22*_t23;
  const double _t149 = _t124*_t4;
  const double _t150 = _t119*_t4;
  const double _t151 = _t150*_t25;
  const double _t152 = _t118*_t17;
  const double _t153 = 0.2e1*_t3;
  const double _t154 = _hc0[1]*_t153;
  const double _t155 = 0.8e1*_t14;
  const double _t156 = _t127*_t155;
  const double _t157 = -_t152*t - _t154*t - _t156;
  const double _t158 = _t157*_t24;
  const double _t159 = _t158*_t26;
  const double _t160 = 0.2e1*_t15;
  const double _t161 = _t17*t;
  const double _t162 = _t133*_t63;
  const double _t163 = _t133*_t48;
  const double _t164 = _t163*_t44;
  const double _t165 = _t127*_t139 + _t130*_t140 + _t134*_t160 + _t141*t + _t143*t + _t145*t + _t147 + _t148*_t149 + _t151 + _t159 + _t161*_t162 + _t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _t136*_t54;
  const double _t167 = _hc0[1]*_t2;
  const double _t168 = 0.20e2*_t10;
  const double _t169 = _hc1[1]*_t9;
  const double _t170 = 0.10e2*_t34;
  const double _t171 = _hc1[1]*_t148;
  const double _t172 = _t120*_t36;
  const double _t173 = _t37*_t4;
  const double _t174 = _t23*_t39;
  const double _t175 = 0.4e1*_hc0[1];
  const double _t176 = 0.24e2*_t2;
  const double _t177 = -_hc0[1]*_t176 - _t152 - _t154;
  const double _t178 = _t177*_t24;
  const double _t179 = _t157*_t63;
  const double _t180 = _t17*_t63;
  const double _t181 = _t45*_t46;
  const double _t182 = _t101*_t133;
  const double _t183 = _t102*_t37;
  const double _t184 = _t133*_t44;
  const double _t185 = _t112*_t184 + _t133*_t180 + _t133*_t183 + _t134*_t170 + _t141 + _t143 + _t145 + _t146*_t40 + _t146*_t71 + _t149*_t174 + _t149*_t181 + _t150*_t40 + _t150*_t71 + _t156*_t25 + _t157*_t76 + _t158*_t21 + _t163*_t73 + _t167*_t168 + _t169*_t170 + _t171*_t173 + _t171*_t21 + _t172*_t99 + _t175*_t4*_t99 + _t178*_t26 + _t179*_t37 + _t182*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t186 = _t136*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = _t136*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _t187*_t52;
  const double _t189 = _t165*_t32;
  const double _t190 = _t59*t;
  const double _t191 = _t61*_t62;
  const double _t192 = _t120*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _hc1[1]*_t23;
  const double _t194 = _t193*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = _t127*_t14;
  const double _t196 = 0.12e2*_t195;
  const double _t197 = _hc1[1]*_t174;
  const double _t198 = _hc0[0]*_t120;
  const double _t199 = 0.6e1*_t67;
  const double _t200 = _hc0[1]*_t4;
  const double _t201 = _t120*_t86;
  const double _t202 = _t67*_t69;
  const double _t203 = _hc0[1]*_t69;
  const double _t204 = _t203*_t4;
  const double _t205 = _t177*_t63;
  const double _t206 = _hc1[1]*_t181;
  const double _t207 = _t101*_t157;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t208 = _t149*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t209 = 0.2e1*_t146;
  const double _t210 = _t130*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t211 = _t210*_t46;
  const double _t212 = 0.2e1*_t150;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = 0.12e2*t;
  const double _t214 = _t177*_t48;
  const double _t215 = 0.3e1*_t44;
  const double _t216 = _t157*_t48;
  const double _t217 = _t133*_t65;
  const double _t218 = _t47*_t73;
  const double _t219 = _t133*_t202;
  const double _t220 = _t149*_t80;
  const double _t221 = _t184*_t82;
  const double _t222 = _t133*_t73;
  const double _t223 = _t184*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t224 = -_t136;
  const double _t225 = _hc1[2]*params->gamma;
  const double _t226 = _hc0[2]*_t1;
  const double _t227 = _t225 + _t226;
  const double _t228 = _t10*_t227;
  const double _t229 = _t2*_t228;
  const double _t230 = _hc1[2]*_t123;
  const double _t231 = _t2*_t230;
  const double _t232 = _t146*_t9;
  const double _t233 = 0.2e1*_t119;
  const double _t234 = _t133*_t23;
  const double _t235 = _hc0[0]*_hc0[2];
  const double _t236 = 0.2e1*_t129;
  const double _t237 = _t2*_t225;
  const double _t238 = _t226*_t3;
  const double _t239 = ((_hc0[1]) * (_hc0[1]));
  const double _t240 = _t239*_t6;
  const double _t241 = ((_hc1[1]) * (_hc1[1]))*_t7;
  const double _t242 = _t118*_t119;
  const double _t243 = -_hc1[2]*_t236 - _t128*_t235 - _t237 - _t238 - 0.2e1*_t240 - 0.2e1*_t241 - 0.2e1*_t242;
  const double _t244 = _t24*_t243;
  const double _t245 = _t244*_t26;
  const double _t246 = 0.4e1*_t6;
  const double _t247 = 0.4e1*_t129;
  const double _t248 = -_hc1[1]*_t247 - _t127*_t246 - 0.2e1*_t131 - 0.2e1*_t132;
  const double _t249 = _t163*_t248;
  const double _t250 = _t11*_t226 + _t119*_t142 + _t121*_t233 + _t130*_t232 + _t134*_t209 + _t162*_t233 + _t210*_t234 + _t229 + _t231 + _t245 + _t249;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t251 = _t187*_t224;
  const double _t252 = _t250*_t32;
  const double _t253 = _t224*_t32;
  const double _t254 = -_t165;
  const double _t255 = 0.2e1*_t140;
  const double _t256 = _t14*_t239;
  const double _t257 = _t17*_t228;
  const double _t258 = _t169*_t172;
  const double _t259 = _t17*_t230;
  const double _t260 = _t121*_t175;
  const double _t261 = _hc1[1]*_t123;
  const double _t262 = _t175*_t261;
  const double _t263 = _hc0[2]*_t144;
  const double _t264 = _t2*_t227;
  const double _t265 = _hc1[2]*_t148;
  const double _t266 = _t226*_t4;
  const double _t267 = _t130*_t148;
  const double _t268 = _t120*_t233;
  const double _t269 = _t210*_t23;
  const double _t270 = _t133*_t193;
  const double _t271 = _t134*_t172;
  const double _t272 = _t133*_t194;
  const double _t273 = _t162*_t175;
  const double _t274 = _t17*_t225;
  const double _t275 = 0.4e1*_t118;
  const double _t276 = _hc0[1]*_t275;
  const double _t277 = _hc0[2]*_t153;
  const double _t278 = _t155*_t235;
  const double _t279 = 0.8e1*_t256;
  const double _t280 = -_t274*t - _t276*t - _t277*t - _t278 - _t279;
  const double _t281 = _t24*_t280;
  const double _t282 = _hc0[0]*_t275;
  const double _t283 = _t175*_t3;
  const double _t284 = 0.16e2*_t14;
  const double _t285 = _t127*_t284;
  const double _t286 = -_t282*t - _t283*t - _t285;
  const double _t287 = _t157*_t248;
  const double _t288 = _t243*_t63;
  const double _t289 = _t133*_t248;
  const double _t290 = _t289*_t47;
  const double _t291 = _t104*_t289;
  const double _t292 = _t243*_t48;
  const double _t293 = _hc1[2]*_t255 + _t112*_t289 + _t134*_t156 + _t138*_t256 + _t139*_t235 + _t146*_t267 + _t150*_t267 + _t156*_t169 + _t157*_t269 + _t158*_t209 + _t160*_t244 + _t160*_t290 + _t161*_t288 + _t161*_t291 + _t163*_t286 + _t179*_t233 + _t182*_t209 + _t182*_t212 + _t184*_t211 + _t21*_t270 + _t25*_t264 + _t25*_t266 + _t25*_t268 + _t257*t + _t258*t + _t259*t + _t26*_t265 + _t26*_t281 + _t260*t + _t262*t + _t263*t + _t271*t + _t272*_t37 + _t273*t + _t287*_t48 + _t292*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = _t165*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t295 = 0.2e1*_t224;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t296 = _t295*_t52;
  const double _t297 = 0.2e1*_t254;
  const double _t298 = 0.40e2*_t167;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t299 = _hc1[2]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t300 = _t1*_t239;
  const double _t301 = _t157*_t193;
  const double _t302 = 0.8e1*_hc1[1];
  const double _t303 = _t302*t;
  const double _t304 = _t148*_t303;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t305 = _hc1[2]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _hc0[1]*_t92;
  const double _t307 = _t120*_t25;
  const double _t308 = 0.4e1*_hc0[2]*t;
  const double _t309 = _t130*_t174;
  const double _t310 = _t198*_t92;
  const double _t311 = _t157*_t23;
  const double _t312 = _t303*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t313 = _t24*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t314 = _t130*_t181;
  const double _t315 = _t280*_t63;
  const double _t316 = 0.4e1*_t146;
  const double _t317 = _t208*_t44;
  const double _t318 = 0.4e1*_t119;
  const double _t319 = _hc1[1]*_t46;
  const double _t320 = _t184*_t319;
  const double _t321 = 0.2e1*_t286;
  const double _t322 = _t21*_t47;
  const double _t323 = _t133*_t286;
  const double _t324 = _t184*_t46;
  const double _t325 = _t133*_t218;
  const double _t326 = _t104*_t37;
  const double _t327 = _t21*_t243;
  const double _t328 = _t289*_t82;
  const double _t329 = _t112*_t243;
  const double _t330 = _t289*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t331 = -0.2e1*_t122 - 0.2e1*_t126 - 0.2e1*_t135 - _t142*_t2;
  const double _t332 = -_t250;
  const double _t333 = _hc1[3]*params->gamma;
  const double _t334 = _hc0[3]*_t1;
  const double _t335 = _t333 + _t334;
  const double _t336 = _t10*_t2;
  const double _t337 = _t123*_t2;
  const double _t338 = _t124*_t9;
  const double _t339 = 0.3e1*_t227;
  const double _t340 = 0.3e1*_t146;
  const double _t341 = 0.3e1*_t119;
  const double _t342 = _t119*_t120;
  const double _t343 = 0.6e1*_t342;
  const double _t344 = 0.3e1*_t226;
  const double _t345 = 0.3e1*_t264;
  const double _t346 = _t120*_t124;
  const double _t347 = 0.6e1*_t346;
  const double _t348 = 0.3e1*_t305;
  const double _t349 = 0.6e1*_t150;
  const double _t350 = _t149*_t23;
  const double _t351 = 0.3e1*_t243;
  const double _t352 = _hc0[0]*_hc0[3];
  const double _t353 = 0.6e1*_t6;
  const double _t354 = _hc0[1]*_hc0[2];
  const double _t355 = 0.6e1*_t7;
  const double _t356 = _hc1[1]*_t355;
  const double _t357 = _t2*_t333;
  const double _t358 = _t119*_t225;
  const double _t359 = _t118*_t226;
  const double _t360 = -_hc1[2]*_t356 - _hc1[3]*_t236 - _t128*_t352 - _t3*_t334 - _t353*_t354 - _t357 - 0.3e1*_t358 - 0.3e1*_t359;
  const double _t361 = 0.3e1*_t208;
  const double _t362 = 0.3e1*_t150;
  const double _t363 = -_hc1[2]*_t247 - _t119*_t275 - _t153*_t226 - _t235*_t246 - 0.2e1*_t237 - 0.4e1*_t240 - 0.4e1*_t241;
  const double _t364 = 0.2e1*_t248;
  const double _t365 = -_hc1[0]*_t356 - _t127*_t353 - 0.3e1*_t131 - 0.3e1*_t132;
  const double _t366 = _t289*_t365;
  const double _t367 = _hc1[3]*_t337 + _t11*_t334 + _t110*_t366 + _t121*_t344 + _t134*_t343 + _t134*_t345 + _t162*_t344 + _t163*_t363 + _t169*_t343 + _t228*_t341 + _t230*_t341 + _t234*_t347 + _t234*_t348 + _t244*_t340 + _t261*_t344 + _t270*_t349 + _t288*_t341 + _t289*_t361 + _t290*_t340 + _t290*_t362 + _t292*_t364 + _t299*_t340 + _t313*_t360 + _t335*_t336 + _t338*_t339 + _t350*_t351;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t368 = _t224*_t331;
  const double _t369 = _t136*_t368;
  const double _t370 = _t250*_t53;
  const double _t371 = _t187*_t331;
  const double _t372 = _t148*_t26;
  const double _t373 = 0.12e2*_hc1[2];
  const double _t374 = _t373*_t9;
  const double _t375 = 0.12e2*_t169;
  const double _t376 = _t14*_t235;
  const double _t377 = 0.12e2*_t354;
  const double _t378 = _t227*_t86;
  const double _t379 = _hc1[3]*_t123;
  const double _t380 = _t120*_t375;
  const double _t381 = _hc0[1]*t;
  const double _t382 = _hc0[2]*_t69;
  const double _t383 = _hc0[3]*t;
  const double _t384 = _t2*_t335;
  const double _t385 = 0.3e1*_t266;
  const double _t386 = _t127*_t61;
  const double _t387 = 0.12e2*_t134;
  const double _t388 = _hc1[2]*_t23;
  const double _t389 = _t120*_t387;
  const double _t390 = 0.12e2*_t272;
  const double _t391 = _t118*_t69;
  const double _t392 = _t193*_t243;
  const double _t393 = _t340*_t47;
  const double _t394 = _t362*_t47;
  const double _t395 = _t192*_t243;
  const double _t396 = _t24*_t360;
  const double _t397 = _t360*_t63;
  const double _t398 = _t289*_t319;
  const double _t399 = _t248*_t47;
  const double _t400 = _t133*_t363;
  const double _t401 = _t400*_t47;
  const double _t402 = _t110*_t289;
  const double _t403 = _t110*_t365;
  const double _t404 = _t243*_t248;
  const double _t405 = _t104*_t400;
  const double _t406 = _t366*_t81;
  const double _t407 = _t4*_t406;
  const double _t408 = 0.4e1*_t338;
  const double _t409 = 0.4e1*_t149;
  const double _t410 = _hc1[4]*params->gamma;
  const double _t411 = _hc0[4]*_t1;
  const double _t412 = 0.6e1*_t264;
  const double _t413 = 0.4e1*_hc1[3];
  const double _t414 = _t119*_t227;
  const double _t415 = 0.6e1*_t226;
  const double _t416 = 0.4e1*_t334;
  const double _t417 = _t234*_t373;
  const double _t418 = _t23*_t243;
  const double _t419 = 0.12e2*_t346;
  const double _t420 = 0.6e1*_t305;
  const double _t421 = 0.12e2*_t150;
  const double _t422 = _t289*_t46;
  const double _t423 = 0.8e1*_t6;
  const double _t424 = _hc1[1]*_t7;
  const double _t425 = 0.8e1*_t243*_t399;
#endif

  const double f = _t13*xc_log1p(_t12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t28*_t30;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t30*_t50 + _t31*_t33;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t30*_t84 + _t33*_t58 + _t50*_t57 + _t52*_t55;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t30*(-0.192e3*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t24*_t6 - 0.216e3*_t1*_t64 + _t100*_t40 + _t100*_t71 - 0.72e2*_t102*_t103 - _t105*_t22 + _t106*_t43 + _t106*_t93 + _t107*_t108 + 0.16e2*_t108*_t67*t + _t109*_t39*_t48 + _t111*_t45 + 0.3e1*_t112*_t114 + _t113*_t74 + _t115*_t117 + _t43*_t83 + 0.96e2*_t5*_t99 + _t60 + 0.12e2*_t70 + 0.12e2*_t72 + _t83*_t93) + _t32*_t50*_t96 + _t33*_t98 + _t50*_t91 + _t53*_t85*_t95 + _t55*_t94 + _t84*_t97 + _t85*_t89;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t136*_t30;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t137*_t31 + _t165*_t30;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t137*_t58 + _t165*_t57 + _t166*_t52 + _t185*_t30;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t137*_t98 + _t165*_t91 + _t166*_t94 + _t185*_t97 + _t186*_t89 + _t188*_t95 + _t189*_t96 + _t30*(0.6e1*_hc0[0]*_t179 - 0.72e2*_hc0[1]*_t15*_t63 + 0.48e2*_t10*_t127*t - _t105*_t133 + _t106*_t146 + _t106*_t150 + _t108*_t209 + _t108*_t212 + _t109*_t216 + _t111*_t184 + _t112*_t157*_t215 + _t113*_t222 + _t114*_t211 + _t115*_t220 + _t117*_t223 + _t134*_t190 + _t146*_t83 + _t150*_t83 + _t158*_t66 + 0.60e2*_t167*_t25 + _t169*_t190 + _t171*_t199 + _t171*_t66 + _t178*_t65 + _t182*_t199 + _t182*_t66 - _t191*_t192 - _t191*_t194 + _t196*_t40 + _t196*_t71 + _t197*_t202 + _t197*_t65 + _t198*_t68 + _t200*_t68 + _t201*_t40 + _t201*_t71 + _t202*_t206 + _t202*_t221 + _t204*_t40 + _t204*_t71 + _t205*_t86 + _t206*_t65 + _t207*_t213*_t67 + _t207*_t78 + _t208*_t74 + _t214*_t215 + _t217*_t218 + _t217*_t44*_t82 + _t218*_t219);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t137*_t224 + _t250*_t30;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t137*_t254 + _t165*_t253 + _t251*_t52 + _t252*_t31 + _t293*_t30;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t137*_t185 + _t185*_t253 + _t186*_t224*_t88 + _t188*_t297 + _t189*_t297 + _t250*_t90 + _t251*_t94 + _t252*_t58 + _t293*_t57 + _t294*_t296 + _t30*(_hc0[2]*_t168*_t2 + _t101*_t327 + _t102*_t133*_t306 + _t102*_t157*_t318 + _t111*_t289 + _t113*_t287 + _t113*_t323 + _t117*_t330 + _t134*_t298 + _t146*_t309 + _t146*_t314 + _t150*_t309 + _t150*_t314 + 0.4e1*_t157*_t317 + _t158*_t285 + _t158*_t310 + _t163*(-0.48e2*_t167 - _t282 - _t283) + _t168*_t300 + _t169*_t298 + _t17*_t291 + _t170*_t244 + _t170*_t290 + _t170*_t299 + _t171*_t285 + _t173*_t265 + _t173*_t328 + _t174*_t305 + _t177*_t269 + _t178*_t209 + _t179*_t306 + _t180*_t243 + _t181*_t305 + _t182*_t285 + _t182*_t310 + _t183*_t243 + _t198*_t304 + _t200*_t304 + _t205*_t233 + _t207*_t316 + _t209*_t221 + _t209*_t325 + _t21*_t265 + _t21*_t281 + _t21*_t328 + _t210*_t223*_t80 + _t211*_t222 + _t212*_t221 + _t212*_t325 + _t214*_t248 + _t216*_t321 + _t227*_t25*_t37 + _t25*_t278 + _t25*_t279 + _t257 + _t258 + _t259 + _t260 + _t262 + _t263 + _t264*_t40 + _t264*_t71 + _t266*_t40 + _t266*_t71 + _t268*_t40 + _t268*_t71 + 0.20e2*_t270*_t34 + _t271 + _t272*_t36 + _t273 + _t280*_t76 + _t287*_t322 + _t287*_t326 + _t292*_t73 + _t301*_t43 + _t306*_t307 + _t308*_t38 + _t311*_t312 + _t312*_t324 + _t313*(-_hc0[2]*_t176 - _t274 - _t276 - _t277 - 0.24e2*_t300) + _t315*_t37 + _t320*_t43 + _t322*_t323 + _t323*_t326 + _t329*_t44);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t137*_t332 + _t251*_t331 + _t252*_t295 + _t30*_t367;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t137*_t293 + _t188*_t332 + _t189*_t332 + _t251*(-_t10*_t156 - _t11*_t175*t - _t121*_t37 - _t130*_t372 - _t134*_t21 - 0.2e1*_t147 - 0.2e1*_t151 - 0.2e1*_t159 - _t162*_t37 - 0.2e1*_t164 - _t169*_t21 - _t261*_t37) + _t252*_t297 + 0.2e1*_t253*_t293 + _t254*_t371 + _t294*_t368 + _t296*_t370 + _t30*(_hc1[3]*_t255 + _hc1[3]*_t372 + _t10*_t14*_t377 + _t10*_t161*_t335 + _t101*_t150*_t351 + _t101*_t243*_t340 + _t112*_t400 + _t117*_t366 + _t119*_t25*_t339 + _t121*_t382 + _t124*_t148*_t339 + _t134*_t378 + _t139*_t352 + _t144*_t383 + _t158*_t343 + _t158*_t345 + _t160*_t396 + _t160*_t401 + _t160*_t406 + _t161*_t379 + _t161*_t397 + _t161*_t405 + _t161*_t407 + _t162*_t382 + _t163*(-_t118*_t306 - _t225*_t37 - _t235*_t284 - 0.16e2*_t256 - _t3*_t308) + _t169*_t378 + _t171*_t343 + _t171*_t385 + _t179*_t344 + _t182*_t343 + _t182*_t345 + _t182*_t385 + _t195*_t374 + _t196*_t244 + _t196*_t290 + _t198*_t213*_t270 + _t201*_t290 + _t201*_t299 + _t202*_t392 + _t202*_t398 + _t203*_t228 + _t203*_t230 + _t203*_t288 + _t203*_t291 + _t216*_t363 + _t217*_t248*_t319 + _t217*_t388 + _t219*_t388 + 0.3e1*_t220*_t330 + _t25*_t384 + _t256*_t375 + _t256*_t387 + _t261*_t382 + _t265*_t340 + _t265*_t362 + _t270*_t386 + 0.3e1*_t280*_t350 + _t280*_t364*_t48 + _t281*_t340 + _t287*_t361 + _t287*_t393 + _t287*_t394 + _t287*_t403 + _t292*_t321 + _t301*_t349 + _t307*_t344 + _t311*_t347 + _t311*_t348 + _t313*(-_hc0[2]*_t391 - _t153*_t383 - _t155*_t352 - _t161*_t333 - _t203*_t225 - _t354*_t61) + _t315*_t341 + _t317*_t351 + _t320*_t349 + _t323*_t361 + _t323*_t393 + _t323*_t394 + _t323*_t403 + _t324*_t347 + _t324*_t348 + _t326*_t404 + _t327*_t399 + _t328*_t340 + _t328*_t362 + _t329*_t364 + _t334*_t38 + _t360*_t75 + _t375*_t376 + _t376*_t387 + _t380*_t381 + _t381*_t389 + _t381*_t390 + _t392*_t65 + _t395*_t86 + _t402*(-_hc0[0]*_t391 - _t203*_t3 - _t386)) + _t367*_t56 + _t369*_t88;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -_t137*_t367 + _t251*(-_t120*_t408 - _t121*_t318 - _t134*_t316 - _t144*_t226 - _t162*_t318 - 0.2e1*_t229 - 0.2e1*_t231 - _t234*_t409 - 0.2e1*_t245 - 0.2e1*_t249 - _t261*_t318) + 0.3e1*_t252*_t332 + 0.3e1*_t253*_t367 + _t30*(_hc1[4]*_t337 + _t11*_t411 + _t116*_t366*(-_t127*_t423 - _t129*_t302 - 0.4e1*_t131 - 0.4e1*_t132) + _t119*_t138*_t335 + 0.12e2*_t119*_t395 + _t121*_t416 + 0.12e2*_t124*_t227*_t234 + 0.4e1*_t134*_t384 + _t146*_t417 + _t146*_t425 + _t150*_t417 + _t150*_t425 + _t162*_t416 + _t163*(-_hc1[3]*_t247 - _t153*_t334 - _t246*_t352 - 0.2e1*_t357 - 0.6e1*_t358 - 0.6e1*_t359 - _t373*_t424 - _t377*_t6) + 0.4e1*_t208*_t400 + _t226*_t380 + _t226*_t389 + _t226*_t390 + _t228*_t415 + _t230*_t415 + _t232*_t413 + _t234*_t26*_t413 + _t244*_t412 + _t248*_t351*_t403 + 0.3e1*_t248*_t360*_t48 + _t26*_t302*_t404*_t46 + _t261*_t416 + 0.24e2*_t270*_t342 + _t288*_t415 + 0.12e2*_t290*_t342 + _t290*_t412 + _t291*_t415 + 0.3e1*_t292*_t363 + _t299*_t412 + _t313*(-_hc0[0]*_hc0[4]*_t128 - _hc0[1]*_hc0[3]*_t423 - ((_hc0[2]) * (_hc0[2]))*_t353 - ((_hc1[2]) * (_hc1[2]))*_t355 - 0.8e1*_hc1[3]*_t424 - _hc1[4]*_t236 - _t2*_t410 - _t225*_t415 - _t275*_t334 - _t3*_t411 - _t318*_t333) + _t316*_t396 + _t316*_t401 + _t316*_t406 + _t318*_t379 + _t318*_t397 + _t318*_t405 + _t318*_t407 + _t335*_t408 + _t336*(_t410 + _t411) + _t342*_t374 + 0.4e1*_t350*_t360 + _t366*_t409*_t80 + _t375*_t414 + _t387*_t414 + _t392*_t421 + _t398*_t421 + 0.2e1*_t400*_t403 + _t402*(-_hc1[0]*_hc1[2]*_t355 - _t235*_t353 - 0.3e1*_t237 - 0.3e1*_t238 - 0.6e1*_t240 - 0.6e1*_t241 - 0.6e1*_t242) + _t418*_t419 + _t418*_t420 + _t419*_t422 + _t420*_t422) + 0.2e1*_t332*_t371 + 0.3e1*_t368*_t370 + _t369*_t87*(-0.3e1*_t122 - 0.3e1*_t125 - 0.3e1*_t126 - 0.3e1*_t135);
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_PBE_ERF_GWS_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_pbe_erf_gws.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(na);
  const double _t7 = pow(na, -0.7e1 / 0.6e1);
  const double _t8 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (0.1e1 / 0.12e2)*_t9;
  const double _t11 = sqrt(gaa);
  const double _t12 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t13 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t14 = _t12*_t13;
  const double _t15 = _t11*_t14;
  double _hc0[5];
  lda_c_pw_erf_f_z0(p, _t6, _hc0);
  double _hc1[15];
  pbe_c_erf_gws_H_z0(p, _t6, _t10*_t15*_t7, _hc1);
  const double _t16 = _hc0[0] + _hc1[0];
  const double zk = _t16;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t18 = (0.1e1 / (na * POW_1_3(na)));
  const double _t19 = (0.1e1 / 0.6e1)*_t18;
  const double _t20 = _t19*_t4;
  const double _t23 = pow(na, -0.13e2 / 0.6e1);
  const double _t24 = (0.7e1 / 0.72e2)*_t23;
  const double _t25 = pow(na, -0.1e1 / 0.6e1);
  const double _t26 = (0.1e1 / (_t11));
  const double _t27 = _t14*_t26;
  const double _t17 = _hc0[1]*_t4;
  const double _t21 = _hc1[1]*_t9;
  const double _t22 = _t15*_t21;
  const double _t28 = _t21*_t27;
  const double _t29 = (0.1e1 / 0.24e2)*_t28;
  const double dF_dna = _t16 + na*(-_hc1[5]*_t20 - _t17*_t19 - _t22*_t24);
  const double dF_dgaa = _t25*_t29;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t30 = (0.1e1 / 0.3e1)*_t18;
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = (0.2e1 / 0.9e1)*_t32;
  const double _t34 = (M_CBRTPI * M_CBRTPI);
  const double _t37 = pow(na, -0.19e2 / 0.6e1);
  const double _t38 = (0.91e2 / 0.432e3)*_t37;
  const double _t39 = _t15*_t9;
  const double _t40 = _t24*_t39;
  const double _t43 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t44 = (0.1e1 / (_t8 * _t8));
  const double _t45 = _t2*_t43*_t44;
  const double _t47 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t48 = (0.7e1 / 0.576e3)*_t47;
  const double _t50 = (0.7e1 / 0.144e3)*_t23;
  const double _t52 = M_CBRT2;
  const double _t53 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t54 = (0.1e1 / (_t13));
  const double _t55 = _t26*_t52*_t53*_t54;
  const double _t57 = pow(na, -0.5e1 / 0.2e1);
  const double _t58 = (0.1e1 / 0.48e2)*_t57;
  const double _t59 = (0.1e1 / (gaa));
  const double _t60 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t61 = _t14*_t60;
  const double _t31 = _hc1[5]*_t4;
  const double _t35 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/_t34;
  const double _t36 = _t35/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = -_hc1[6]*_t40 - _hc1[9]*_t20;
  const double _t42 = -_hc1[2]*_t40 - _hc1[6]*_t20;
  const double _t46 = _hc1[2]*_t45;
  const double _t49 = _t46*_t48;
  const double _t51 = _hc1[6]*_t9;
  const double _t56 = _t51*_t55;
  const double _t62 = _t21*_t61;
  const double _t63 = (0.1e1 / 0.48e2)*_t62;
  const double d2F_dna2 = -_t17*_t30 - 0.7e1 / 0.36e2*_t22*_t23 - _t30*_t31 + na*(_t17*_t33 - _t20*_t41 + _t22*_t38 + _t31*_t33 + (0.1e1 / 0.36e2)*_t36 - _t40*_t42);
  const double d2F_dna_dgaa = _t29*_t7 + na*(-_t28*_t50 - _t49 - _t56*_t58);
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_hc1[2]*_t18*_t2*_t43*_t44*_t59 - _t25*_t63;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t64 = (0.2e1 / 0.3e1)*_t32;
  const double _t65 = (0.91e2 / 0.144e3)*_t37;
  const double _t66 = _t18*_t5;
  const double _t68 = (0.7e1 / 0.24e2)*_t23;
  const double _t71 = (0.14e2 / 0.27e2)*_t47;
  const double _t72 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t74 = pow(na, -0.25e2 / 0.6e1);
  const double _t75 = (0.1729e4 / 0.2592e4)*_t74;
  const double _t76 = _t33*_t4;
  const double _t77 = _t38*_t39;
  const double _t84 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t85 = (0.91e2 / 0.3456e4)*_t84;
  const double _t86 = (0.91e2 / 0.864e3)*_t37;
  const double _t87 = pow(na, -0.7e1 / 0.2e1);
  const double _t88 = (0.1e1 / 0.36e2)*_t87;
  const double _t89 = _t27*_t9;
  const double _t90 = _t50*_t89;
  const double _t91 = _t45*_t48;
  const double _t92 = _t55*_t9;
  const double _t93 = _t58*_t92;
  const double _t99 = (0.1e1 / 0.384e3)*_t72;
  const double _t100 = sqrt(0.3e1);
  const double _t101 = sqrt(M_PI);
  const double _t102 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t104 = _t26/pow(na, 0.9e1 / 0.2e1);
  const double _t105 = (0.7e1 / 0.4608e4)*_t104;
  const double _t106 = (0.7e1 / 0.1152e4)*_t59;
  const double _t108 = (0.1e1 / 0.1536e4)*_t60;
  const double _t109 = (0.1e1 / (gaa * gaa));
  const double _t110 = (0.1e1 / 0.128e3)*_t109;
  const double _t111 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t67 = _t39*_t42;
  const double _t69 = _hc0[3]/M_PI;
  const double _t70 = _t69/(na * na * na * na);
  const double _t73 = _t35*_t72;
  const double _t78 = -_hc1[10]*_t40 - _hc1[12]*_t20;
  const double _t79 = -_hc1[10]*_t20 - _hc1[7]*_t40;
  const double _t80 = _hc1[6]*_t77 + _hc1[9]*_t76 - _t20*_t78 - _t40*_t79;
  const double _t81 = -_hc1[3]*_t40 - _hc1[7]*_t20;
  const double _t82 = _hc1[2]*_t77 + _hc1[6]*_t76 - _t20*_t79 - _t40*_t81;
  const double _t83 = _t46*_t47;
  const double _t94 = -_hc1[10]*_t93 - _hc1[6]*_t90 - _hc1[7]*_t91;
  const double _t95 = -_hc1[2]*_t90 - _hc1[3]*_t91 - _hc1[7]*_t93;
  const double _t96 = _t32*_t46;
  const double _t97 = _hc1[7]*_t59;
  const double _t98 = _t44*_t52*_t97;
  const double _t103 = _hc1[3]*_t100*_t101*_t102;
  const double _t107 = _t103*_t57;
  const double _t112 = _t111*_t14*_t21;
  const double _t113 = (0.1e1 / 0.32e2)*_t112;
  const double d3F_dna3 = _t17*_t64 + _t22*_t65 + _t31*_t64 + (0.1e1 / 0.12e2)*_t36 - _t41*_t66 - _t67*_t68 + na*((0.4e1 / 0.9e1)*_t1*_t3*_t32*_t41 + (0.91e2 / 0.216e3)*_t11*_t12*_t13*_t37*_t42*_t9 - _t17*_t71 - _t20*_t80 - _t22*_t75 - _t31*_t71 - _t40*_t82 - 0.1e1 / 0.36e2*_t70 - 0.1e1 / 0.9e1*_t73);
  const double d3F_dna2_dgaa = -_t24*_t28 - 0.1e1 / 0.24e2*_t56*_t57 - 0.7e1 / 0.288e3*_t83 + na*(-_t20*_t94 + _t28*_t86 - _t40*_t95 - _t42*_t90 + _t46*_t85 + _t56*_t88);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.192e3)*_t59*_t96 - _t63*_t7 + na*((0.7e1 / 0.288e3)*_hc1[1]*_t12*_t13*_t23*_t60*_t9 + (0.1e1 / 0.96e2)*_hc1[6]*_t52*_t53*_t54*_t57*_t60*_t9 - _t103*_t105 - _t106*_t83 - _t98*_t99);
  const double d3F_dgaa3 = _t107*_t108 - _t110*_t18*_t46 + _t113*_t25;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t114 = (0.56e2 / 0.27e2)*_t47;
  const double _t117 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t118 = (0.140e3 / 0.81e2)*_t84;
  const double _t119 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t120 = _t4*_t71;
  const double _t121 = _t39*_t75;
  const double _t126 = _t45*_t85;
  const double _t127 = _t86*_t89;
  const double _t128 = _t88*_t92;
  const double _t131 = _t44*_t52*_t59*_t99;
  const double _t133 = _t100*_t101*_t105;
  const double _t134 = _t45*_t47;
  const double _t135 = M_CBRT3;
  const double _t136 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t115 = _t4*_t80;
  const double _t116 = _t39*_t82;
  const double _t122 = -_hc1[11]*_t40 - _hc1[13]*_t20;
  const double _t123 = -_hc1[11]*_t20 - _hc1[8]*_t40;
  const double _t124 = _hc1[10]*_t76 + _hc1[7]*_t77 - _t122*_t20 - _t123*_t40;
  const double _t125 = _t51*_t52*_t53*_t54;
  const double _t129 = -_hc1[11]*_t93 - _hc1[7]*_t90 - _hc1[8]*_t91;
  const double _t130 = _t125*_t60;
  const double _t132 = _hc1[8]*_t102;
  const double d4F_dna4 = (0.16e2 / 0.9e1)*_t1*_t3*_t32*_t41 + (0.91e2 / 0.54e2)*_t11*_t12*_t13*_t37*_t42*_t9 - _t114*_t17 - _t114*_t31 - 0.2e1 / 0.3e1*_t115*_t18 - 0.7e1 / 0.18e2*_t116*_t23 - 0.1729e4 / 0.648e3*_t22*_t74 - 0.1e1 / 0.9e1*_t70 - 0.4e1 / 0.9e1*_t73 + na*((0.1e1 / 0.216e3)*_hc0[4]*_t1*_t117/(M_PI * M_CBRTPI) + _t115*_t64 + _t116*_t65 + _t118*_t17 + _t118*_t31 + (0.40e2 / 0.81e2)*_t119*_t35 - _t20*(-_hc1[6]*_t121 - _hc1[9]*_t120 + (0.4e1 / 0.9e1)*_t1*_t3*_t32*_t78 + (0.91e2 / 0.216e3)*_t11*_t12*_t13*_t37*_t79*_t9 - _t124*_t40 - _t20*(_hc1[10]*_t77 + _hc1[12]*_t76 - _t122*_t40 - _t20*(-_hc1[13]*_t40 - _hc1[14]*_t20))) + (0.43225e5 / 0.15552e5)*_t22/pow(na, 0.31e2 / 0.6e1) - 0.14e2 / 0.9e1*_t4*_t41*_t47 - _t40*(-_hc1[2]*_t121 - _hc1[6]*_t120 + (0.4e1 / 0.9e1)*_t1*_t3*_t32*_t79 + (0.91e2 / 0.216e3)*_t11*_t12*_t13*_t37*_t81*_t9 - _t124*_t20 - _t40*(_hc1[3]*_t77 + _hc1[7]*_t76 - _t123*_t20 - _t40*(-_hc1[4]*_t40 - _hc1[8]*_t20))) - 0.1729e4 / 0.864e3*_t67*_t74 + (0.2e1 / 0.9e1)*_t69/pow(na, 0.5e1));
  const double d4F_dna3_dgaa = _hc1[6]*_t10*_t55*_t87 - 0.7e1 / 0.48e2*_t23*_t42*_t89 + (0.91e2 / 0.288e3)*_t28*_t37 - _t39*_t68*_t95 + (0.91e2 / 0.1152e4)*_t46*_t84 - _t66*_t94 + na*((0.4e1 / 0.9e1)*_t1*_t3*_t32*_t94 - 0.7e1 / 0.108e3*_t104*_t125 + (0.91e2 / 0.216e3)*_t11*_t12*_t13*_t37*_t9*_t95 - 0.1729e4 / 0.20736e5*_t117*_t46 + (0.91e2 / 0.432e3)*_t12*_t13*_t26*_t37*_t42*_t9 - _t20*(_hc1[10]*_t128 + _hc1[6]*_t127 + _hc1[7]*_t126 - _t129*_t40 - _t20*(-_hc1[10]*_t90 - _hc1[11]*_t91 - _hc1[13]*_t93) - _t79*_t90) - 0.1729e4 / 0.5184e4*_t28*_t74 - _t40*(_hc1[2]*_t127 + _hc1[3]*_t126 + _hc1[7]*_t128 - _t129*_t20 - _t40*(-_hc1[3]*_t90 - _hc1[4]*_t91 - _hc1[8]*_t93) - _t81*_t90) - _t82*_t90);
  const double d4F_dna2_dgaa2 = -0.7e1 / 0.2304e4*_t103*_t104 + _t130*_t58 - _t49*_t59 + _t50*_t62 - 0.1e1 / 0.192e3*_t72*_t98 + na*((0.91e2 / 0.6912e4)*_hc1[2]*_t2*_t43*_t44*_t59*_t84 + (0.91e2 / 0.27648e5)*_hc1[3]*_t100*_t101*_t102*_t26/pow(na, 0.11e2 / 0.2e1) + (0.1e1 / 0.288e3)*_hc1[7]*_t119*_t44*_t52*_t59 + (0.7e1 / 0.288e3)*_t12*_t13*_t23*_t42*_t60*_t9 - 0.1e1 / 0.72e2*_t130*_t87 - _t20*((0.1e1 / 0.96e2)*_hc1[10]*_t52*_t53*_t54*_t57*_t60*_t9 - _hc1[11]*_t131 + (0.7e1 / 0.288e3)*_hc1[6]*_t12*_t13*_t23*_t60*_t9 - _t132*_t133 - 0.7e1 / 0.1152e4*_t134*_t97) - _t24*_t89*_t95 - 0.91e2 / 0.1728e4*_t37*_t62 - _t40*((0.7e1 / 0.288e3)*_hc1[2]*_t12*_t13*_t23*_t60*_t9 - _hc1[3]*_t106*_t134 - _hc1[4]*_t102*_t133 + (0.1e1 / 0.96e2)*_hc1[7]*_t52*_t53*_t54*_t57*_t60*_t9 - _hc1[8]*_t131));
  const double d4F_dna_dgaa3 = _t103*_t108*_t87 - _t110*_t96 + _t113*_t7 + na*((0.7e1 / 0.768e3)*_hc1[2]*_t109*_t2*_t43*_t44*_t47 - 0.7e1 / 0.36864e5*_hc1[4]*_t135*_t136*_t34*_t59/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.256e3)*_hc1[7]*_t109*_t44*_t52*_t72 - 0.1e1 / 0.64e2*_t111*_t125*_t57 - 0.7e1 / 0.192e3*_t112*_t23 - 0.1e1 / 0.9216e4*_t132*_t52*_t61/pow(na, 0.29e2 / 0.6e1));
  const double d4F_dgaa4 = (0.5e1 / 0.256e3)*_hc1[2]*_t18*_t2*_t43*_t44/(gaa * gaa * gaa) + (0.1e1 / 0.12288e5)*_hc1[4]*_t109*_t135*_t136*_t34*_t72 - 0.1e1 / 0.512e3*_t107*_t111 - 0.5e1 / 0.64e2*_t14*_t21*_t25/pow(gaa, 0.7e1 / 0.2e1);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t14 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = sqrt(_t15);
  const double _t17 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t18 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t19 = _t17*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = _t14*_t20;
  double _hc0[15];
  lda_c_pw_erf_f(p, _t7, _t10, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, _t10, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -_t10, 0.2e1 / 0.3e1, _hc2);
  const double _t11 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0] + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / 0.12e2)*_t12;
  double _hc3[35];
  pbe_c_erf_gws_H(p, _t7, _t10, _t13*_t21, _hc3);
  const double _t22 = _hc0[0] + _hc3[0];
  const double zk = _t22;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t24 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t25 = (0.1e1 / 0.6e1)*_t24;
  const double _t26 = _t25*_t5;
  const double _t28 = -_t9;
  const double _t29 = (0.1e1 / (_t1 * _t1));
  const double _t30 = _t29*_t8;
  const double _t31 = _t28 + _t30;
  const double _t32 = -_t31;
  const double _t35 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t36 = (0.7e1 / 0.72e2)*_t35;
  const double _t43 = (0.1e1 / 0.12e2)*_t21;
  const double _t48 = _t30 + _t9;
  const double _t49 = -_t48;
  const double _t60 = (0.1e1 / (_t16));
  const double _t65 = _t19*_t60;
  const double _t23 = _hc0[5]*_t5;
  const double _t33 = _hc0[1]*_t32;
  const double _t34 = _t12*_t20;
  const double _t37 = -_t34*_t36;
  const double _t38 = (0.1e1 / (_t11 * _t11));
  const double _t39 = _hc1[5]*_t32;
  const double _t40 = _hc2[5]*_t31;
  const double _t41 = -0.1e1 / 0.2e1*_t39 - 0.1e1 / 0.2e1*_t40;
  const double _t42 = _t38*_t41;
  const double _t44 = _t37 + _t42*_t43;
  const double _t50 = _hc0[1]*_t49;
  const double _t51 = _hc2[5]*_t48;
  const double _t52 = _hc1[5]*_t49;
  const double _t53 = -0.1e1 / 0.2e1*_t51 - 0.1e1 / 0.2e1*_t52;
  const double _t54 = _t38*_t43;
  const double _t55 = _t37 + _t53*_t54;
  const double _t61 = _t12*_t19;
  const double _t62 = _t60*_t61;
  const double _t63 = (0.1e1 / 0.24e2)*_t62;
  const double _t66 = _t13*_t65;
  const double _t27 = -_hc3[15]*_t26 - _t23*_t25;
  const double _t45 = _hc3[1]*_t44;
  const double _t46 = _hc3[5]*_t32;
  const double _t47 = _t33 + _t45 + _t46;
  const double _t56 = _hc3[1]*_t55;
  const double _t57 = _hc3[5]*_t49;
  const double _t58 = _t50 + _t56 + _t57;
  const double _t59 = _hc3[1]/pow(_t1, 0.1e1 / 0.6e1);
  const double _t64 = _t59*_t63;
  const double dF_dna = _t1*(_t27 + _t47) + _t22;
  const double dF_dnb = _t1*(_t27 + _t58) + _t22;
  const double dF_dgaa = _t64;
  const double dF_dgab = _t59*_t66;
  const double dF_dgbb = _t64;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t67 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t68 = (0.2e1 / 0.9e1)*_t67;
  const double _t71 = 0.2e1*_t29;
  const double _t72 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _t73*_t8;
  const double _t75 = -_t71 + _t74;
  const double _t77 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t78 = (0.91e2 / 0.432e3)*_t77;
  const double _t81 = (0.7e1 / 0.36e2)*_t35;
  const double _t87 = (_t32 * _t32);
  const double _t89 = -_t75;
  const double _t91 = (_t31 * _t31);
  const double _t113 = (0.1e1 / 0.3e1)*_t24;
  const double _t116 = _t20*_t36;
  const double _t138 = _t71 + _t74;
  const double _t140 = _t20*_t81;
  const double _t141 = (_t48 * _t48);
  const double _t144 = -_t138;
  const double _t146 = (_t49 * _t49);
  const double _t158 = M_CBRT2;
  const double _t160 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t161 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t162 = (0.1e1 / (_t18));
  const double _t168 = (0.7e1 / 0.144e3)*_t35;
  const double _t170 = _t14*_t65;
  const double _t197 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t198 = (0.1e1 / (_t15));
  const double _t199 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t204 = _t19*_t199;
  const double _t76 = _hc0[1]*_t75;
  const double _t79 = _t34*_t78;
  const double _t80 = _t20*_t42;
  const double _t82 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t83 = _t43*_t82;
  const double _t84 = -_t39 - _t40;
  const double _t85 = _t41*_t84;
  const double _t86 = _hc1[5]*_t75;
  const double _t88 = _hc1[9]*_t87;
  const double _t90 = _hc2[5]*_t89;
  const double _t92 = _hc2[9]*_t91;
  const double _t93 = -0.1e1 / 0.2e1*_t86 - 0.1e1 / 0.2e1*_t88 - 0.1e1 / 0.2e1*_t90 - 0.1e1 / 0.2e1*_t92;
  const double _t94 = _t54*_t93 + _t79 - _t80*_t81 + _t83*_t85;
  const double _t97 = -_hc0[6]*_t26;
  const double _t98 = _hc0[2]*_t32 + _t97;
  const double _t99 = _t32*_t98;
  const double _t108 = -_hc0[9]*_t26;
  const double _t109 = _hc0[6]*_t32 + _t108;
  const double _t115 = _t38*_t53;
  const double _t117 = -_t51 - _t52;
  const double _t118 = _t117*_t83;
  const double _t119 = _hc1[5]*_t72*_t8;
  const double _t120 = _hc2[9]*_t31;
  const double _t121 = _t120*_t48;
  const double _t122 = _hc1[9]*_t32;
  const double _t123 = _t122*_t49;
  const double _t124 = _hc2[5]*_t72*_t8 - _t119 - 0.1e1 / 0.2e1*_t121 - 0.1e1 / 0.2e1*_t123;
  const double _t125 = -_t115*_t116 + _t118*_t41 + _t124*_t54 - _t36*_t80 + _t79;
  const double _t127 = _hc0[2]*_t49 + _t97;
  const double _t128 = _t127*_t32;
  const double _t135 = _hc0[6]*_t49 + _t108;
  const double _t139 = _hc0[1]*_t138;
  const double _t142 = _hc2[9]*_t141;
  const double _t143 = _hc1[5]*_t138;
  const double _t145 = _hc2[5]*_t144;
  const double _t147 = _hc1[9]*_t146;
  const double _t148 = -0.1e1 / 0.2e1*_t142 - 0.1e1 / 0.2e1*_t143 - 0.1e1 / 0.2e1*_t145 - 0.1e1 / 0.2e1*_t147;
  const double _t149 = -_t115*_t140 + _t118*_t53 + _t148*_t54 + _t79;
  const double _t152 = _t127*_t49;
  const double _t163 = _t12*_t161*_t162;
  const double _t164 = _t163*_t60;
  const double _t165 = _t160*_t164;
  const double _t166 = (0.1e1 / 0.48e2)*_t165;
  const double _t169 = -_t168*_t62;
  const double _t171 = _t170*_t42;
  const double _t172 = _t169 + (0.1e1 / 0.24e2)*_t171;
  const double _t174 = _t14*_t63;
  const double _t178 = -_t36*_t62;
  const double _t179 = (0.1e1 / 0.12e2)*_t171 + _t178;
  const double _t181 = (0.1e1 / 0.24e2)*_t165;
  const double _t183 = _t14*_t66;
  const double _t187 = _t115*_t170;
  const double _t188 = _t169 + (0.1e1 / 0.24e2)*_t187;
  const double _t192 = _t178 + (0.1e1 / 0.12e2)*_t187;
  const double _t200 = _t199*_t61;
  const double _t205 = _t13*_t204;
  const double _t69 = _hc3[15]*_t5;
  const double _t70 = _t23*_t68 + _t68*_t69;
  const double _t95 = _hc3[1]*_t94;
  const double _t96 = _hc3[5]*_t75;
  const double _t100 = -_hc3[19]*_t26;
  const double _t101 = _hc3[6]*_t44 + _hc3[9]*_t32 + _t100;
  const double _t102 = _t101*_t32;
  const double _t103 = -_hc3[16]*_t26;
  const double _t104 = _hc3[6]*_t32;
  const double _t105 = _hc3[2]*_t44;
  const double _t106 = _t103 + _t104 + _t105;
  const double _t107 = _t106*_t44;
  const double _t110 = -_hc3[25]*_t26;
  const double _t111 = _hc3[16]*_t44 + _hc3[19]*_t32 + _t110;
  const double _t112 = _t102 + _t107 - _t109*_t26 - _t111*_t26 + _t76 + _t95 + _t96 + _t99;
  const double _t114 = -_t113*_t23 - _t113*_t69;
  const double _t126 = _hc3[1]*_t125;
  const double _t129 = _hc3[6]*_t55 + _hc3[9]*_t49 + _t100;
  const double _t130 = _t129*_t32;
  const double _t131 = _hc3[6]*_t49;
  const double _t132 = _hc3[2]*_t55;
  const double _t133 = _t103 + _t131 + _t132;
  const double _t134 = _t133*_t44;
  const double _t136 = _hc3[16]*_t55 + _hc3[19]*_t49 + _t110;
  const double _t137 = -_t135*_t26 - _t136*_t26 + _t70;
  const double _t150 = _hc3[1]*_t149;
  const double _t151 = _hc3[5]*_t138;
  const double _t153 = _t129*_t49;
  const double _t154 = _t133*_t55;
  const double _t155 = _t139 + _t150 + _t151 + _t152 + _t153 + _t154;
  const double _t156 = _hc3[1]*_t14;
  const double _t157 = _t156*_t63;
  const double _t159 = _hc3[16]*_t158;
  const double _t167 = -_t159*_t166;
  const double _t173 = _hc3[1]*_t172;
  const double _t175 = _t104*_t174 + _t105*_t174 + _t173;
  const double _t176 = _t1*(_t167 + _t175) + _t157;
  const double _t177 = _t156*_t66;
  const double _t180 = _hc3[1]*_t179;
  const double _t182 = -_t159*_t181;
  const double _t184 = _t105*_t183;
  const double _t185 = _t104*_t183;
  const double _t186 = _t182 + _t184 + _t185;
  const double _t189 = _hc3[1]*_t188;
  const double _t190 = _t131*_t174 + _t132*_t174 + _t189;
  const double _t191 = _t1*(_t167 + _t190) + _t157;
  const double _t193 = _hc3[1]*_t192;
  const double _t194 = _t132*_t183;
  const double _t195 = _t131*_t183;
  const double _t196 = _t182 + _t194 + _t195;
  const double _t201 = _t200*_t59;
  const double _t202 = (0.1e1 / 0.192e3)*_hc3[2]*_t197*_t198*_t24*_t3*_t38 - 0.1e1 / 0.48e2*_t201;
  const double _t203 = (0.1e1 / 0.96e2)*_hc3[2]*_t197*_t198*_t24*_t3*_t38 - 0.1e1 / 0.24e2*_t201;
  const double d2F_dna2 = _t1*(_t112 + _t70) + _t114 + 0.2e1*_t33 + 0.2e1*_t45 + 0.2e1*_t46;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t74 + _hc3[5]*_t74 + _t126 + _t128 + _t130 + _t134 + _t137) + _t114 + _t47 + _t58;
  const double d2F_dnb2 = _t1*(_t137 + _t155) + _t114 + 0.2e1*_t50 + 0.2e1*_t56 + 0.2e1*_t57;
  const double d2F_dna_dgaa = _t176;
  const double d2F_dna_dgab = _t1*(_t180 + _t186) + _t177;
  const double d2F_dna_dgbb = _t176;
  const double d2F_dnb_dgaa = _t191;
  const double d2F_dnb_dgab = _t1*(_t193 + _t196) + _t177;
  const double d2F_dnb_dgbb = _t191;
  const double d2F_dgaa2 = _t202;
  const double d2F_dgaa_dgab = _t203;
  const double d2F_dgaa_dgbb = _t202;
  const double d2F_dgab2 = (0.1e1 / 0.48e2)*_hc3[2]*_t197*_t198*_t24*_t3*_t38 - _t205*_t59;
  const double d2F_dgab_dgbb = _t203;
  const double d2F_dgbb2 = _t202;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t206 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t207 = (0.14e2 / 0.27e2)*_t206;
  const double _t210 = (0.4e1 / 0.9e1)*_t67;
  const double _t211 = _t210*_t5;
  const double _t213 = 0.6e1*_t72;
  const double _t214 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t215 = 0.6e1*_t214;
  const double _t216 = _t215*_t8;
  const double _t217 = -_t213 + _t216;
  const double _t218 = -_t217;
  const double _t220 = pow(_t1, -0.25e2 / 0.6e1);
  const double _t221 = (0.1729e4 / 0.2592e4)*_t220;
  const double _t224 = _t20*_t35;
  const double _t225 = (0.7e1 / 0.24e2)*_t224;
  const double _t232 = (0.1e1 / 0.6e1)*_t21;
  const double _t237 = (_t32 * _t32 * _t32);
  const double _t241 = (_t31 * _t31 * _t31);
  const double _t244 = 0.4e1*_t29;
  const double _t245 = 0.4e1*_t72;
  const double _t246 = _t245*_t8;
  const double _t247 = -_t244 + _t246;
  const double _t249 = -_t247;
  const double _t256 = _t5*_t68;
  const double _t288 = 0.2e1*_t75;
  const double _t299 = _t24*_t6;
  const double _t300 = (0.2e1 / 0.3e1)*_t67;
  const double _t302 = _t216 - 0.2e1*_t72;
  const double _t303 = -_t302;
  const double _t311 = -_t29*_t8;
  const double _t312 = _t28 + _t311;
  const double _t362 = _t113*_t5;
  const double _t365 = _t214*_t8;
  const double _t370 = _t311 + _t9;
  const double _t396 = _t213 + _t216;
  const double _t397 = -_t396;
  const double _t401 = (_t48 * _t48 * _t48);
  const double _t405 = (_t49 * _t49 * _t49);
  const double _t407 = _t244 + _t246;
  const double _t408 = -_t407;
  const double _t416 = 0.2e1*_t138;
  const double _t418 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t422 = (0.91e2 / 0.864e3)*_t77;
  const double _t513 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t517 = _t160*_t199;
  const double _t522 = _t14*_t204;
  const double _t529 = _t197*_t3;
  const double _t594 = (0.1e1 / (_t15 * _t15));
  const double _t598 = pow(_t15, -0.5e1 / 0.2e1);
  const double _t209 = _t109*_t5;
  const double _t219 = _hc0[1]*_t218;
  const double _t222 = -_t221*_t34;
  const double _t223 = _t77*_t80;
  const double _t226 = _t82*_t85;
  const double _t227 = _t38*_t93;
  const double _t228 = -0.3e1 / 0.2e1*_t39 - 0.3e1 / 0.2e1*_t40;
  const double _t229 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t230 = _t229*_t43;
  const double _t231 = _t230*_t85;
  const double _t233 = _t82*_t84;
  const double _t234 = _t233*_t93;
  const double _t235 = -_t86 - _t88 - _t90 - _t92;
  const double _t236 = _t41*_t83;
  const double _t238 = _hc1[12]*_t237;
  const double _t239 = _hc1[5]*_t218;
  const double _t240 = _hc2[5]*_t217;
  const double _t242 = _hc2[12]*_t241;
  const double _t243 = _t122*_t75;
  const double _t248 = _t122*_t247;
  const double _t250 = _t120*_t249;
  const double _t251 = _t120*_t89;
  const double _t252 = -0.1e1 / 0.2e1*_t238 - 0.1e1 / 0.2e1*_t239 - 0.1e1 / 0.2e1*_t240 - 0.1e1 / 0.2e1*_t242 - 0.1e1 / 0.2e1*_t243 - 0.1e1 / 0.2e1*_t248 - 0.1e1 / 0.2e1*_t250 - 0.1e1 / 0.2e1*_t251;
  const double _t253 = _t222 + (0.91e2 / 0.144e3)*_t223 - _t225*_t226 - _t225*_t227 + _t228*_t231 + _t232*_t234 + _t235*_t236 + _t252*_t54;
  const double _t257 = _hc0[6]*_t256;
  const double _t258 = _hc0[10]*_t26;
  const double _t259 = _hc0[7]*_t32 - _t258;
  const double _t260 = -_hc0[7]*_t26;
  const double _t261 = _hc0[3]*_t32 + _t260;
  const double _t262 = _hc0[2]*_t75 + _t257 - _t259*_t26 + _t261*_t32;
  const double _t263 = _t262*_t32;
  const double _t289 = 0.2e1*_t94;
  const double _t290 = _hc0[9]*_t256;
  const double _t291 = -_hc0[12]*_t26;
  const double _t292 = _hc0[10]*_t32 + _t291;
  const double _t293 = _hc0[6]*_t75 + _t259*_t32 - _t26*_t292 + _t290;
  const double _t304 = _hc0[1]*_t303;
  const double _t305 = _hc1[5]*_t303;
  const double _t306 = _hc2[5]*_t302;
  const double _t307 = (0.1e1 / 0.2e1)*_hc2[9];
  const double _t308 = _t307*_t48;
  const double _t309 = _hc2[12]*_t91;
  const double _t310 = _t309*_t48;
  const double _t313 = _hc1[12]*_t87;
  const double _t314 = _t312*_t313;
  const double _t315 = (0.1e1 / 0.2e1)*_hc1[9];
  const double _t316 = _t315*_t49;
  const double _t317 = 0.2e1*_hc2[9]*_t31*_t72*_t8 - _t122*_t74 - 0.1e1 / 0.2e1*_t305 - 0.1e1 / 0.2e1*_t306 - _t308*_t89 - 0.1e1 / 0.2e1*_t310 - 0.1e1 / 0.2e1*_t314 - _t316*_t75;
  const double _t318 = _t115*_t20;
  const double _t319 = _t124*_t83;
  const double _t320 = -_hc1[5]*_t74 + 0.2e1*_hc2[5]*_t72*_t8 - _t121 - _t123;
  const double _t321 = -0.3e1 / 0.2e1*_t51 - 0.3e1 / 0.2e1*_t52;
  const double _t322 = _t124*_t38;
  const double _t323 = _t117*_t82;
  const double _t324 = _t323*_t41;
  const double _t325 = -_t140*_t322 - _t140*_t324 + _t222;
  const double _t326 = -_t116*_t226 - _t116*_t227 + _t118*_t93 + (0.91e2 / 0.216e3)*_t223 + _t231*_t321 + _t236*_t320 + _t317*_t54 + _t318*_t78 + _t319*_t84 + _t325;
  const double _t329 = _hc0[3]*_t49 + _t260;
  const double _t330 = _hc0[7]*_t49 - _t258;
  const double _t331 = _t257 - _t26*_t330;
  const double _t332 = _hc0[2]*_t74 + _t32*_t329 + _t331;
  const double _t333 = _t32*_t332;
  const double _t342 = _t127*_t75;
  const double _t356 = _hc0[10]*_t49 + _t291;
  const double _t357 = -_t26*_t356 + _t290;
  const double _t358 = _hc0[6]*_t74 + _t32*_t330 + _t357;
  const double _t364 = _t148*_t38;
  const double _t366 = _hc1[9]*_t49;
  const double _t367 = _t122*_t138;
  const double _t368 = _hc2[12]*_t141;
  const double _t369 = _t31*_t368;
  const double _t371 = _hc1[12]*_t146;
  const double _t372 = _t370*_t371;
  const double _t373 = _t120*_t144;
  const double _t374 = 0.3e1*_hc1[5]*_t214*_t8 + _hc1[5]*_t72 - 0.3e1*_hc2[5]*_t365 - _hc2[5]*_t72 + 0.2e1*_hc2[9]*_t48*_t72*_t8 - _t366*_t74 - 0.1e1 / 0.2e1*_t367 - 0.1e1 / 0.2e1*_t369 - 0.1e1 / 0.2e1*_t372 - 0.1e1 / 0.2e1*_t373;
  const double _t375 = _t318*_t77;
  const double _t376 = _t323*_t53;
  const double _t377 = _t232*_t323;
  const double _t378 = -_t142 - _t143 - _t145 - _t147;
  const double _t379 = _t230*_t41;
  const double _t380 = _t117*_t321;
  const double _t381 = -_t116*_t364 - _t116*_t376 + _t124*_t377 + _t236*_t378 + _t325 + _t374*_t54 + (0.91e2 / 0.216e3)*_t375 + _t379*_t380 + _t78*_t80;
  const double _t383 = _hc0[2]*_t138 + _t329*_t49 + _t331;
  const double _t384 = _t32*_t383;
  const double _t392 = _hc0[6]*_t138 + _t330*_t49 + _t357;
  const double _t398 = _hc0[1]*_t397;
  const double _t399 = _t230*_t380;
  const double _t400 = _t378*_t83;
  const double _t402 = _hc2[12]*_t401;
  const double _t403 = _hc1[5]*_t397;
  const double _t404 = _hc2[5]*_t396;
  const double _t406 = _hc1[12]*_t405;
  const double _t409 = -_t138*_t316 - _t144*_t308 - _t308*_t408 - _t316*_t407 - 0.1e1 / 0.2e1*_t402 - 0.1e1 / 0.2e1*_t403 - 0.1e1 / 0.2e1*_t404 - 0.1e1 / 0.2e1*_t406;
  const double _t410 = _t148*_t377 + _t222 - _t225*_t364 - _t225*_t376 + (0.91e2 / 0.144e3)*_t375 + _t399*_t53 + _t400*_t53 + _t409*_t54;
  const double _t413 = _t383*_t49;
  const double _t423 = _t422*_t62;
  const double _t424 = _t42*_t65;
  const double _t425 = -_t36*_t424;
  const double _t426 = _t170*_t226;
  const double _t427 = _t170*_t227;
  const double _t428 = _t423 + _t425 + (0.1e1 / 0.24e2)*_t426 + (0.1e1 / 0.24e2)*_t427;
  const double _t430 = _t158*_t166;
  const double _t445 = _t13*_t161*_t162;
  const double _t446 = _t445*_t60;
  const double _t448 = (0.1e1 / 0.6e1)*_t62;
  const double _t449 = _t14*_t448;
  const double _t452 = _t62*_t78;
  const double _t453 = -_t424*_t81 + (0.1e1 / 0.12e2)*_t426 + (0.1e1 / 0.12e2)*_t427 + _t452;
  const double _t455 = _t158*_t181;
  const double _t467 = _t115*_t65;
  const double _t468 = _t170*_t324;
  const double _t469 = _t170*_t322;
  const double _t470 = -_t168*_t424 - _t168*_t467 + _t423 + (0.1e1 / 0.24e2)*_t468 + (0.1e1 / 0.24e2)*_t469;
  const double _t478 = _t220*_t66;
  const double _t483 = -_t36*_t467;
  const double _t484 = _t425 + _t452 + (0.1e1 / 0.12e2)*_t468 + (0.1e1 / 0.12e2)*_t469 + _t483;
  const double _t494 = _t220*_t62;
  const double _t495 = (0.1e1 / 0.6e1)*_t494;
  const double _t498 = _t170*_t376;
  const double _t499 = _t170*_t364;
  const double _t500 = _t423 + _t483 + (0.1e1 / 0.24e2)*_t498 + (0.1e1 / 0.24e2)*_t499;
  const double _t507 = _t452 - _t467*_t81 + (0.1e1 / 0.12e2)*_t498 + (0.1e1 / 0.12e2)*_t499;
  const double _t514 = _t198*_t38;
  const double _t521 = -0.7e1 / 0.288e3*_t12*_t17*_t18*_t199*_t35;
  const double _t523 = _t42*_t522;
  const double _t524 = -_t521 - 0.1e1 / 0.48e2*_t523;
  const double _t526 = (0.1e1 / 0.48e2)*_t200;
  const double _t530 = _t514*_t529;
  const double _t531 = _t530*_t67;
  const double _t532 = (0.1e1 / 0.192e3)*_t531;
  const double _t539 = (0.1e1 / 0.24e2)*_t200;
  const double _t542 = (0.1e1 / 0.96e2)*_t531;
  const double _t547 = -0.7e1 / 0.144e3*_t12*_t17*_t18*_t199*_t35;
  const double _t548 = -0.1e1 / 0.24e2*_t523 - _t547;
  const double _t555 = (0.1e1 / 0.48e2)*_t531;
  const double _t560 = -0.7e1 / 0.72e2*_t12*_t17*_t18*_t199*_t35;
  const double _t561 = -0.1e1 / 0.12e2*_t523 - _t560;
  const double _t565 = _t115*_t522;
  const double _t566 = -_t521 - 0.1e1 / 0.48e2*_t565;
  const double _t568 = _t14*_t526;
  const double _t572 = _t14*_t539;
  const double _t578 = -_t547 - 0.1e1 / 0.24e2*_t565;
  const double _t582 = _t14*_t205;
  const double _t588 = -_t560 - 0.1e1 / 0.12e2*_t565;
  const double _t591 = sqrt(0.3e1)*sqrt(M_PI)*_t82;
  const double _t595 = _t38*_t594;
  const double _t599 = _t598*_t61;
  const double _t208 = -_t207*_t23 - _t207*_t69;
  const double _t212 = _t111*_t211 + _t209*_t210;
  const double _t254 = _hc3[1]*_t253;
  const double _t255 = _hc3[5]*_t218;
  const double _t264 = _hc3[19]*_t256;
  const double _t265 = -_hc3[28]*_t26;
  const double _t266 = _hc3[20]*_t44 + _hc3[22]*_t32 + _t265;
  const double _t267 = -_hc3[22]*_t26;
  const double _t268 = _hc3[10]*_t44 + _hc3[12]*_t32 + _t267;
  const double _t269 = -_hc3[20]*_t26;
  const double _t270 = _hc3[10]*_t32;
  const double _t271 = _hc3[7]*_t44;
  const double _t272 = _t269 + _t270 + _t271;
  const double _t273 = _hc3[6]*_t94 + _hc3[9]*_t75 - _t26*_t266 + _t264 + _t268*_t32 + _t272*_t44;
  const double _t274 = _t273*_t32;
  const double _t275 = _hc3[16]*_t256;
  const double _t276 = _hc3[6]*_t75;
  const double _t277 = -_hc3[26]*_t26;
  const double _t278 = _hc3[20]*_t32;
  const double _t279 = _hc3[17]*_t44;
  const double _t280 = _t277 + _t278 + _t279;
  const double _t281 = -_hc3[17]*_t26;
  const double _t282 = _hc3[7]*_t32;
  const double _t283 = _hc3[3]*_t44;
  const double _t284 = _t281 + _t282 + _t283;
  const double _t285 = _hc3[2]*_t94;
  const double _t286 = -_t26*_t280 + _t272*_t32 + _t275 + _t276 + _t284*_t44 + _t285;
  const double _t287 = _t286*_t44;
  const double _t294 = _hc3[25]*_t256;
  const double _t295 = -_hc3[31]*_t26;
  const double _t296 = _hc3[26]*_t44 + _hc3[28]*_t32 + _t295;
  const double _t297 = _hc3[16]*_t94 + _hc3[19]*_t75 - _t26*_t296 + _t266*_t32 + _t280*_t44 + _t294;
  const double _t298 = _t101*_t288 + _t106*_t289 + _t219 + _t254 + _t255 - _t26*_t293 - _t26*_t297 + _t263 + _t274 + _t287 + _t288*_t98;
  const double _t301 = _t23*_t300 + _t300*_t69;
  const double _t327 = _hc3[1]*_t326;
  const double _t328 = _hc3[5]*_t303;
  const double _t334 = _hc3[10]*_t55 + _hc3[12]*_t49 + _t267;
  const double _t335 = _hc3[10]*_t49;
  const double _t336 = _hc3[7]*_t55;
  const double _t337 = _t269 + _t335 + _t336;
  const double _t338 = _hc3[20]*_t55 + _hc3[22]*_t49 + _t265;
  const double _t339 = -_t26*_t338 + _t264;
  const double _t340 = _hc3[6]*_t125 + _hc3[9]*_t74 + _t32*_t334 + _t337*_t44 + _t339;
  const double _t341 = _t32*_t340;
  const double _t343 = _t129*_t75;
  const double _t344 = _hc3[2]*_t125;
  const double _t345 = _hc3[7]*_t49;
  const double _t346 = _hc3[3]*_t55;
  const double _t347 = _t281 + _t345 + _t346;
  const double _t348 = _hc3[20]*_t49;
  const double _t349 = _hc3[17]*_t55;
  const double _t350 = _t277 + _t348 + _t349;
  const double _t351 = -_t26*_t350 + _t275;
  const double _t352 = _hc3[6]*_t74 + _t32*_t337 + _t344 + _t347*_t44 + _t351;
  const double _t353 = _t352*_t44;
  const double _t354 = _t106*_t125;
  const double _t355 = _t133*_t94;
  const double _t359 = _hc3[26]*_t55 + _hc3[28]*_t49 + _t295;
  const double _t360 = -_t26*_t359 + _t294;
  const double _t361 = _hc3[16]*_t125 + _hc3[19]*_t74 + _t32*_t338 + _t350*_t44 + _t360;
  const double _t363 = _hc0[1]*_t246 + _hc3[5]*_t246 + 0.2e1*_t126 + 0.2e1*_t128 + 0.2e1*_t130 + 0.2e1*_t134;
  const double _t382 = _hc3[1]*_t381;
  const double _t385 = _hc3[6]*_t149 + _hc3[9]*_t138 + _t334*_t49 + _t337*_t55 + _t339;
  const double _t386 = _t32*_t385;
  const double _t387 = _hc3[2]*_t149;
  const double _t388 = _hc3[6]*_t138;
  const double _t389 = _t337*_t49 + _t347*_t55 + _t351 + _t387 + _t388;
  const double _t390 = _t389*_t44;
  const double _t391 = 0.2e1*_t133;
  const double _t393 = _hc3[16]*_t149 + _hc3[19]*_t138 + _t338*_t49 + _t350*_t55 + _t360;
  const double _t394 = _t135*_t211 + _t136*_t211 + _t208 - _t26*_t392 - _t26*_t393;
  const double _t395 = -_t135*_t299 - _t136*_t299 + _t301;
  const double _t411 = _hc3[1]*_t410;
  const double _t412 = _hc3[5]*_t397;
  const double _t414 = _t385*_t49;
  const double _t415 = _t389*_t55;
  const double _t417 = _t127*_t416 + _t129*_t416 + _t149*_t391 + _t398 + _t411 + _t412 + _t413 + _t414 + _t415;
  const double _t419 = _t159*_t164;
  const double _t420 = _t418*_t419;
  const double _t421 = (0.1e1 / 0.36e2)*_t420;
  const double _t429 = _hc3[1]*_t428;
  const double _t431 = -_hc3[20]*_t430;
  const double _t432 = _hc3[6]*_t172 + _t174*_t270 + _t174*_t271 + _t431;
  const double _t433 = _t32*_t432;
  const double _t434 = _hc3[17]*_t158;
  const double _t435 = -_t166*_t434;
  const double _t436 = _hc3[2]*_t172;
  const double _t437 = _t174*_t282 + _t174*_t283 + _t435 + _t436;
  const double _t438 = _t437*_t44;
  const double _t439 = _t106*_t172;
  const double _t440 = -_hc3[26]*_t430;
  const double _t441 = _hc3[16]*_t172 + _t174*_t278 + _t174*_t279 + _t440;
  const double _t442 = _t174*_t276 + _t174*_t285 - _t26*_t441 + _t429 + _t433 + _t438 + _t439;
  const double _t443 = _t1*(_t421 + _t442) + 0.2e1*_t173 + _t186;
  const double _t444 = _t159*_t160;
  const double _t447 = -_t444*_t446;
  const double _t450 = _t105*_t14;
  const double _t451 = (0.1e1 / 0.18e2)*_t420;
  const double _t454 = _hc3[1]*_t453;
  const double _t456 = -_hc3[20]*_t455;
  const double _t457 = _hc3[6]*_t179 + _t183*_t270 + _t183*_t271 + _t456;
  const double _t458 = _t32*_t457;
  const double _t459 = -_t181*_t434;
  const double _t460 = _hc3[2]*_t179;
  const double _t461 = _t183*_t282 + _t183*_t283 + _t459 + _t460;
  const double _t462 = _t44*_t461;
  const double _t463 = _t106*_t179;
  const double _t464 = -_hc3[26]*_t455;
  const double _t465 = _hc3[16]*_t179 + _t183*_t278 + _t183*_t279 + _t464;
  const double _t466 = _t183*_t276 + _t183*_t285 - _t26*_t465 + _t454 + _t458 + _t462 + _t463;
  const double _t471 = _hc3[1]*_t470;
  const double _t472 = _hc3[6]*_t188 + _t174*_t335 + _t174*_t336 + _t431;
  const double _t473 = _t32*_t472;
  const double _t474 = _hc3[2]*_t188;
  const double _t475 = _t174*_t345 + _t174*_t346 + _t435 + _t474;
  const double _t476 = _t44*_t475;
  const double _t477 = _t133*_t172;
  const double _t479 = _hc3[6]*_t478;
  const double _t480 = _hc3[16]*_t188 + _t174*_t348 + _t174*_t349 + _t440;
  const double _t481 = -_t26*_t480 + _t421;
  const double _t482 = _t1*(_t174*_t344 + _t471 + _t473 + _t476 + _t477 + _t479*_t8 + _t481) + _t175 + _t182 + _t190;
  const double _t485 = _hc3[1]*_t484;
  const double _t486 = _hc3[6]*_t192 + _t183*_t335 + _t183*_t336 + _t456;
  const double _t487 = _t32*_t486;
  const double _t488 = _hc3[2]*_t192;
  const double _t489 = _t183*_t345 + _t183*_t346 + _t459 + _t488;
  const double _t490 = _t44*_t489;
  const double _t491 = _t133*_t179;
  const double _t492 = _hc3[16]*_t192 + _t183*_t348 + _t183*_t349 + _t464;
  const double _t493 = -_t26*_t492 + _t451;
  const double _t496 = _hc3[6]*_t495;
  const double _t497 = _t183*_t344 + _t496*_t8;
  const double _t501 = _hc3[1]*_t500;
  const double _t502 = _t472*_t49;
  const double _t503 = _t475*_t55;
  const double _t504 = _t133*_t188;
  const double _t505 = _t174*_t387 + _t174*_t388 + _t501 + _t502 + _t503 + _t504;
  const double _t506 = _t1*(_t481 + _t505) + 0.2e1*_t189 + _t196;
  const double _t508 = _hc3[1]*_t507;
  const double _t509 = _t486*_t49;
  const double _t510 = _t489*_t55;
  const double _t511 = _t133*_t192;
  const double _t512 = _t183*_t387 + _t183*_t388 + _t508 + _t509 + _t510 + _t511;
  const double _t515 = _t434*_t514;
  const double _t516 = _t513*_t515;
  const double _t518 = _t159*_t163;
  const double _t519 = _t517*_t518;
  const double _t520 = -0.1e1 / 0.384e3*_t516 + (0.1e1 / 0.96e2)*_t519;
  const double _t525 = _hc3[1]*_t524;
  const double _t527 = _t104*_t14;
  const double _t528 = _t183*_t436;
  const double _t533 = _t282*_t532 + _t283*_t532 - _t450*_t526 + _t525 - _t526*_t527 + _t528;
  const double _t534 = _t156*_t200;
  const double _t535 = _hc3[2]*_t529;
  const double _t536 = _t514*_t535*_t67;
  const double _t537 = -0.1e1 / 0.48e2*_t534 + (0.1e1 / 0.192e3)*_t536;
  const double _t538 = _t1*(_t520 + _t533) + _t537;
  const double _t540 = -_t450*_t539;
  const double _t541 = -_t527*_t539;
  const double _t543 = _t283*_t542;
  const double _t544 = _t282*_t542;
  const double _t545 = -0.1e1 / 0.192e3*_t516 + (0.1e1 / 0.48e2)*_t519;
  const double _t546 = _t540 + _t541 + _t543 + _t544 + _t545;
  const double _t549 = _hc3[1]*_t548;
  const double _t550 = _t174*_t460 + _t528 + _t549;
  const double _t551 = -0.1e1 / 0.24e2*_t534 + (0.1e1 / 0.96e2)*_t536;
  const double _t552 = _t1*(_t546 + _t550) + _t551;
  const double _t553 = -_t205*_t450;
  const double _t554 = -_t205*_t527;
  const double _t556 = _t283*_t555;
  const double _t557 = _t282*_t555;
  const double _t558 = -0.1e1 / 0.96e2*_t516 + (0.1e1 / 0.24e2)*_t519;
  const double _t559 = _t553 + _t554 + _t556 + _t557 + _t558;
  const double _t562 = _hc3[1]*_t561;
  const double _t563 = _t449*_t460 + _t562;
  const double _t564 = -_t156*_t205 + (0.1e1 / 0.48e2)*_t536;
  const double _t567 = _hc3[1]*_t566;
  const double _t569 = _t183*_t474;
  const double _t570 = -_t131*_t568 - _t132*_t568 + _t345*_t532 + _t346*_t532 + _t567 + _t569;
  const double _t571 = _t1*(_t520 + _t570) + _t537;
  const double _t573 = -_t132*_t572;
  const double _t574 = -_t131*_t572;
  const double _t575 = _t346*_t542;
  const double _t576 = _t345*_t542;
  const double _t577 = _t545 + _t573 + _t574 + _t575 + _t576;
  const double _t579 = _hc3[1]*_t578;
  const double _t580 = _t174*_t488 + _t569 + _t579;
  const double _t581 = _t1*(_t577 + _t580) + _t551;
  const double _t583 = -_t132*_t582;
  const double _t584 = -_t131*_t582;
  const double _t585 = _t346*_t555;
  const double _t586 = _t345*_t555;
  const double _t587 = _t558 + _t583 + _t584 + _t585 + _t586;
  const double _t589 = _hc3[1]*_t588;
  const double _t590 = _t449*_t488 + _t589;
  const double _t592 = _hc3[3]*_t591;
  const double _t593 = _t517*_t592;
  const double _t596 = _t535*_t595;
  const double _t597 = _t24*_t596;
  const double _t600 = _t59*_t599;
  const double _t601 = (0.1e1 / 0.1536e4)*_t593 - 0.1e1 / 0.128e3*_t597 + (0.1e1 / 0.32e2)*_t600;
  const double _t602 = (0.1e1 / 0.768e3)*_t593 - 0.1e1 / 0.64e2*_t597 + (0.1e1 / 0.16e2)*_t600;
  const double _t603 = (0.1e1 / 0.384e3)*_t593 - 0.1e1 / 0.32e2*_t597 + (0.1e1 / 0.8e1)*_t600;
  const double d3F_dna3 = _t1*(_t208 + _t212 + _t298) + 0.3e1*_t102 + 0.3e1*_t107 - _t109*_t299 - _t111*_t299 + _t301 + 0.3e1*_t76 + 0.3e1*_t95 + 0.3e1*_t96 + 0.3e1*_t99;
  const double d3F_dna2_dnb = _t1*(_t101*_t74 + _t109*_t256 + _t111*_t256 + _t135*_t256 + _t136*_t256 + _t208 - _t26*_t358 - _t26*_t361 + _t304 + _t327 + _t328 + _t333 + _t341 + _t342 + _t343 + _t353 + _t354 + _t355 + _t74*_t98) + _t112 - _t135*_t362 - _t136*_t362 + _t301 + _t363;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t216 - _hc0[1]*_t73 - _hc3[5]*_t216 - _hc3[5]*_t73 + _t125*_t391 + _t127*_t246 + _t129*_t246 + _t382 + _t384 + _t386 + _t390 + _t394) + _t155 + _t363 + _t395;
  const double d3F_dnb3 = _t1*(_t394 + _t417) + 0.3e1*_t139 + 0.3e1*_t150 + 0.3e1*_t151 + 0.3e1*_t152 + 0.3e1*_t153 + 0.3e1*_t154 + _t395;
  const double d3F_dna2_dgaa = _t443;
  const double d3F_dna2_dgab = _t1*(_t451 + _t466) + _t104*_t449 + 0.2e1*_t180 + _t447 + _t448*_t450;
  const double d3F_dna2_dgbb = _t443;
  const double d3F_dna_dnb_dgaa = _t482;
  const double d3F_dna_dnb_dgab = _t1*(_t485 + _t487 + _t490 + _t491 + _t493 + _t497) + _t180 + _t184 + _t185 + _t193 + _t194 + _t195 + _t447;
  const double d3F_dna_dnb_dgbb = _t482;
  const double d3F_dnb2_dgaa = _t506;
  const double d3F_dnb2_dgab = _t1*(_t493 + _t512) + _t131*_t449 + _t132*_t449 + 0.2e1*_t193 + _t447;
  const double d3F_dnb2_dgbb = _t506;
  const double d3F_dna_dgaa2 = _t538;
  const double d3F_dna_dgaa_dgab = _t552;
  const double d3F_dna_dgaa_dgbb = _t538;
  const double d3F_dna_dgab2 = _t1*(_t559 + _t563) + _t564;
  const double d3F_dna_dgab_dgbb = _t552;
  const double d3F_dna_dgbb2 = _t538;
  const double d3F_dnb_dgaa2 = _t571;
  const double d3F_dnb_dgaa_dgab = _t581;
  const double d3F_dnb_dgaa_dgbb = _t571;
  const double d3F_dnb_dgab2 = _t1*(_t587 + _t590) + _t564;
  const double d3F_dnb_dgab_dgbb = _t581;
  const double d3F_dnb_dgbb2 = _t571;
  const double d3F_dgaa3 = _t601;
  const double d3F_dgaa2_dgab = _t602;
  const double d3F_dgaa2_dgbb = _t601;
  const double d3F_dgaa_dgab2 = _t603;
  const double d3F_dgaa_dgab_dgbb = _t602;
  const double d3F_dgaa_dgbb2 = _t601;
  const double d3F_dgab3 = (0.1e1 / 0.192e3)*_t593 - 0.1e1 / 0.16e2*_t597 + (0.1e1 / 0.4e1)*_t600;
  const double d3F_dgab2_dgbb = _t603;
  const double d3F_dgab_dgbb2 = _t602;
  const double d3F_dgbb3 = _t601;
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
#endif
#if _KMAX >= 4
  const double _t604 = 0.24e2*_t214;
  const double _t605 = pow(_t1, -0.5e1);
  const double _t606 = _t605*_t8;
  const double _t607 = 0.24e2*_t606;
  const double _t608 = -_t604 + _t607;
  const double _t609 = pow(_t1, -0.31e2 / 0.6e1);
  const double _t612 = _t20*_t77;
  const double _t615 = (0.7e1 / 0.18e2)*_t224;
  const double _t618 = (0.7e1 / 0.9e1)*_t224;
  const double _t624 = (0.1e1 / 0.4e1)*_t21;
  const double _t632 = 0.12e2*_t72;
  const double _t633 = 0.12e2*_t214;
  const double _t634 = _t633*_t8;
  const double _t635 = -_t632 + _t634;
  const double _t640 = 0.6e1*_t29;
  const double _t641 = 0.6e1*na - 0.6e1*nb;
  const double _t643 = 0.4e1*na - 0.4e1*nb;
  const double _t644 = 0.2e1*na - 0.2e1*nb;
  const double _t645 = _t644*_t72 - _t71;
  const double _t646 = _t213*_t8;
  const double _t648 = _t207*_t5;
  const double _t705 = 0.3e1*_t75;
  const double _t706 = 0.3e1*_t218;
  const double _t707 = (0.14e2 / 0.9e1)*_t206;
  const double _t716 = _t300*_t5;
  const double _t717 = (0.140e3 / 0.81e2)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t719 = 0.8e1*_t75;
  const double _t720 = (0.2e1 / 0.3e1)*_t24*_t5;
  const double _t721 = (0.16e2 / 0.9e1)*_t67;
  const double _t722 = (0.56e2 / 0.27e2)*_t206;
  const double _t724 = _t607 - _t633;
  const double _t726 = _t72*_t8;
  const double _t728 = 0.3e1*_t726;
  const double _t729 = _t634 - 0.4e1*_t72;
  const double _t787 = 0.2e1*_t303;
  const double _t789 = (0.28e2 / 0.27e2)*_t206;
  const double _t793 = (0.10e2 / 0.9e1)*_t67;
  const double _t795 = _t20*_t78;
  const double _t803 = _t644*_t72 + _t71;
  const double _t806 = 0.4e1*(_t8 * _t8)/pow(_t1, 0.6e1);
  const double _t826 = _t5*_t789;
  const double _t831 = 0.8e1*_t726;
  const double _t833 = (0.4e1 / 0.3e1)*_t67;
  const double _t836 = 0.3e1*_t138;
  const double _t856 = 0.18e2*_t365;
  const double _t858 = _t632*_t8;
  const double _t860 = _t604 + _t607;
  const double _t861 = _t632 + _t634;
  const double _t862 = 0.3e1*_t397;
  const double _t863 = 0.8e1*_t138;
  const double _t875 = (0.1e1 / 0.24e2)*_t170;
  const double _t905 = (0.1e1 / 0.12e2)*_t170;
  const double _t974 = (0.1e1 / 0.6e1)*_t170;
  const double _t1003 = _t199*_t418;
  const double _t1066 = (0.1e1 / 0.32e2)*_t598;
  const double _t1067 = _t14*_t19;
  const double _t1121 = M_CBRT3;
  const double _t1122 = (M_CBRTPI * M_CBRTPI);
  const double _t1125 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t610 = (0.43225e5 / 0.15552e5)*_t34*_t609;
  const double _t611 = _t220*_t80;
  const double _t613 = _t226*_t612;
  const double _t614 = _t227*_t612;
  const double _t616 = _t228*_t229;
  const double _t617 = _t616*_t85;
  const double _t619 = _t235*_t82;
  const double _t620 = _t41*_t619;
  const double _t621 = _t43/pow(_t11, 0.5e1);
  const double _t622 = _t621*_t85;
  const double _t623 = _t228*_t622;
  const double _t625 = _t624*_t93;
  const double _t626 = _t232*_t41;
  const double _t627 = _t252*_t38;
  const double _t628 = (0.1e1 / 0.2e1)*_hc1[14];
  const double _t629 = (0.1e1 / 0.2e1)*_hc1[5];
  const double _t630 = (0.1e1 / 0.2e1)*_hc2[5];
  const double _t631 = (0.1e1 / 0.2e1)*_hc2[14];
  const double _t636 = (0.1e1 / 0.2e1)*_t122;
  const double _t637 = (0.1e1 / 0.2e1)*_t120;
  const double _t638 = _t315*_t75;
  const double _t639 = _t307*_t89;
  const double _t642 = (0.1e1 / 0.2e1)*_t313;
  const double _t647 = (0.1e1 / 0.2e1)*_t309;
  const double _t649 = _hc0[6]*_t648;
  const double _t650 = -_t649;
  const double _t651 = _hc0[10]*_t256;
  const double _t652 = -_hc0[13]*_t26;
  const double _t653 = _hc0[11]*_t32 + _t652;
  const double _t654 = _hc0[11]*_t26;
  const double _t655 = _hc0[8]*_t32 - _t654;
  const double _t656 = _hc0[7]*_t75 - _t26*_t653 + _t32*_t655 + _t651;
  const double _t657 = _hc0[7]*_t256;
  const double _t658 = -_hc0[8]*_t26;
  const double _t709 = _hc0[9]*_t648;
  const double _t710 = -_t709;
  const double _t711 = _hc0[12]*_t256;
  const double _t712 = -_hc0[14]*_t26;
  const double _t725 = _t317*_t38;
  const double _t727 = _hc1[9]*_t726;
  const double _t730 = (0.1e1 / 0.2e1)*_hc2[12]*_t31*_t48;
  const double _t731 = _hc1[12]*_t32*_t49;
  const double _t732 = (0.1e1 / 0.2e1)*_t731;
  const double _t733 = _t124*_t233;
  const double _t734 = _t323*_t93;
  const double _t735 = _t320*_t82;
  const double _t736 = _t225*_t41;
  const double _t737 = _t232*_t735;
  const double _t738 = _hc2[9]*_t48;
  const double _t739 = _t229*_t321;
  const double _t740 = _t739*_t85;
  const double _t741 = _t232*_t739;
  const double _t742 = _t741*_t84;
  const double _t743 = -0.2e1*_t51 - 0.2e1*_t52;
  const double _t744 = _t322*_t612;
  const double _t745 = _t324*_t612;
  const double _t746 = _t610 + (0.91e2 / 0.144e3)*_t744 + (0.91e2 / 0.144e3)*_t745;
  const double _t747 = _hc0[8]*_t49 - _t654;
  const double _t748 = _hc0[11]*_t49 + _t652;
  const double _t749 = -_t26*_t748 + _t651;
  const double _t750 = _hc0[7]*_t74 + _t32*_t747 + _t749;
  const double _t751 = _hc0[4]*_t49 + _t658;
  const double _t752 = -_t26*_t747 + _t657;
  const double _t790 = -_t26*(_hc0[13]*_t49 + _t712) + _t711;
  const double _t794 = _t220*_t318;
  const double _t796 = _t140*_t41;
  const double _t797 = _t229*_t380;
  const double _t798 = _t378*_t82;
  const double _t799 = _t124*_t323;
  const double _t800 = -0.3e1 / 0.2e1*_t142 - 0.3e1 / 0.2e1*_t143 - 0.3e1 / 0.2e1*_t145 - 0.3e1 / 0.2e1*_t147;
  const double _t801 = _t626*_t739;
  const double _t802 = _t374*_t38;
  const double _t804 = (0.1e1 / 0.2e1)*_t371;
  const double _t805 = (0.1e1 / 0.2e1)*_t368;
  const double _t807 = 0.12e2*_hc1[5]*_t606 - 0.12e2*_hc2[5]*_t605*_t8;
  const double _t808 = _hc0[7]*_t138 + _t49*_t747 + _t749;
  const double _t809 = _t26*_t808;
  const double _t810 = _hc0[3]*_t138 + _t49*_t751 + _t752;
  const double _t815 = 0.2e1*_t125;
  const double _t827 = _t26*(_hc0[10]*_t138 + _t49*_t748 + _t790);
  const double _t832 = _t135*_t5;
  const double _t835 = _t38*_t409;
  const double _t837 = _t364*_t612;
  const double _t838 = _t148*_t323;
  const double _t839 = _t53*_t798;
  const double _t840 = _t323*_t624;
  const double _t841 = _t624*_t798;
  const double _t842 = -_t138*_t366 - _t144*_t738 - _t366*_t407 - _t402 - _t403 - _t404 - _t406 - _t408*_t738;
  const double _t843 = _t376*_t612;
  const double _t844 = _t53*_t797;
  const double _t845 = _t624*_t797;
  const double _t846 = _t117*_t800;
  const double _t847 = _t380*_t621*_t743;
  const double _t848 = _hc0[2]*_t397 + _t211*_t330 + _t329*_t416 + _t49*_t810 + _t650 - _t809;
  const double _t849 = 0.2e1*_t149;
  const double _t865 = _t14*_t62;
  const double _t866 = (0.1e1 / 0.8e1)*_t865;
  const double _t869 = -0.1729e4 / 0.5184e4*_t494;
  const double _t870 = _t424*_t77;
  const double _t871 = _t226*_t65;
  const double _t872 = _t35*_t871;
  const double _t873 = _t227*_t65;
  const double _t874 = _t35*_t873;
  const double _t876 = _t170*_t234;
  const double _t877 = _t170*_t620;
  const double _t878 = _t170*_t627;
  const double _t879 = _t164*_t418;
  const double _t880 = (0.1e1 / 0.36e2)*_t879;
  const double _t902 = (0.1e1 / 0.4e1)*_t865;
  const double _t904 = -_t221*_t62;
  const double _t906 = (0.1e1 / 0.18e2)*_t879;
  const double _t923 = _t424*_t78;
  const double _t924 = _t170*_t725;
  const double _t925 = _t41*_t735;
  const double _t926 = _t322*_t65;
  const double _t927 = _t324*_t65;
  const double _t928 = -_t36*_t926 - _t36*_t927 + _t869;
  const double _t932 = _t478*_t8;
  const double _t944 = _t467*_t78;
  const double _t945 = -_t81*_t926 - _t81*_t927 + _t904;
  const double _t949 = _t495*_t8;
  const double _t961 = _t364*_t65;
  const double _t962 = _t170*_t802;
  const double _t963 = _t376*_t65;
  const double _t964 = _t41*_t798;
  const double _t965 = _t41*_t797;
  const double _t973 = _t467*_t77;
  const double _t980 = _t35*_t963;
  const double _t981 = _t35*_t961;
  const double _t982 = _t170*_t835;
  const double _t984 = (0.91e2 / 0.1728e4)*_t200*_t77;
  const double _t985 = -0.7e1 / 0.144e3*_t17*_t18*_t199*_t35*_t38*_t41;
  const double _t986 = _t226*_t522;
  const double _t987 = _t227*_t522;
  const double _t989 = _t513*_t514;
  const double _t990 = (0.1e1 / 0.384e3)*_t989;
  const double _t991 = _t163*_t517;
  const double _t992 = (0.1e1 / 0.96e2)*_t991;
  const double _t996 = _t158*_t990;
  const double _t998 = 0.2e1*_t172;
  const double _t1008 = _t200*_t422;
  const double _t1009 = -0.7e1 / 0.72e2*_t17*_t18*_t199*_t35*_t38*_t41;
  const double _t1010 = (0.1e1 / 0.192e3)*_t989;
  const double _t1011 = (0.1e1 / 0.48e2)*_t991;
  const double _t1014 = _t1010*_t158;
  const double _t1019 = _t200*_t78;
  const double _t1020 = (0.1e1 / 0.96e2)*_t989;
  const double _t1021 = (0.1e1 / 0.24e2)*_t991;
  const double _t1024 = _t1020*_t158;
  const double _t1026 = 0.2e1*_t179;
  const double _t1029 = (0.1e1 / 0.6e1)*_t200;
  const double _t1030 = (0.1e1 / 0.3e1)*_t865;
  const double _t1031 = (0.1e1 / 0.24e2)*_t531;
  const double _t1033 = _t324*_t522;
  const double _t1034 = _t322*_t522;
  const double _t1046 = -0.7e1 / 0.144e3*_t17*_t18*_t199*_t35*_t38*_t53;
  const double _t1052 = -0.7e1 / 0.72e2*_t17*_t18*_t199*_t35*_t38*_t53;
  const double _t1057 = _t376*_t522;
  const double _t1058 = _t364*_t522;
  const double _t1063 = _t1029*_t14;
  const double _t1064 = _t35*_t599;
  const double _t1065 = -0.7e1 / 0.192e3*_t1064;
  const double _t1068 = _t1067*_t42;
  const double _t1069 = _t14*_t200;
  const double _t1070 = (0.1e1 / 0.16e2)*_t1069;
  const double _t1071 = _t529*_t595*_t67;
  const double _t1072 = (0.1e1 / 0.128e3)*_t1071;
  const double _t1073 = (0.1e1 / 0.32e2)*_t599;
  const double _t1074 = (0.1e1 / 0.64e2)*_t531;
  const double _t1075 = _t1003*_t591;
  const double _t1076 = (0.1e1 / 0.1536e4)*_t1075;
  const double _t1087 = -0.7e1 / 0.96e2*_t1064;
  const double _t1088 = _t1068*_t598;
  const double _t1089 = (0.1e1 / 0.64e2)*_t1071;
  const double _t1090 = (0.1e1 / 0.16e2)*_t599;
  const double _t1091 = (0.1e1 / 0.768e3)*_t1075;
  const double _t1096 = -0.7e1 / 0.48e2*_t1064;
  const double _t1097 = (0.1e1 / 0.32e2)*_t1071;
  const double _t1098 = (0.1e1 / 0.8e1)*_t599;
  const double _t1099 = (0.1e1 / 0.384e3)*_t1075;
  const double _t1103 = -0.7e1 / 0.24e2*_t1064;
  const double _t1104 = (0.1e1 / 0.4e1)*_t1069;
  const double _t1105 = (0.1e1 / 0.16e2)*_t1071;
  const double _t1106 = (0.1e1 / 0.4e1)*_t599;
  const double _t1107 = (0.1e1 / 0.16e2)*_t531;
  const double _t1108 = (0.1e1 / 0.192e3)*_t1075;
  const double _t1111 = _t1067*_t115;
  const double _t1112 = _t1073*_t14;
  const double _t1114 = _t1111*_t598;
  const double _t1115 = _t1090*_t14;
  const double _t1118 = _t1098*_t14;
  const double _t1120 = _t1106*_t14;
  const double _t659 = -_hc3[19]*_t648;
  const double _t660 = _hc3[28]*_t256;
  const double _t661 = -_hc3[33]*_t26;
  const double _t662 = _hc3[29]*_t44 + _hc3[30]*_t32 + _t661;
  const double _t663 = -_hc3[30]*_t26;
  const double _t664 = _hc3[23]*_t44 + _hc3[24]*_t32 + _t663;
  const double _t665 = -_hc3[29]*_t26;
  const double _t666 = _hc3[23]*_t32;
  const double _t667 = _hc3[21]*_t44;
  const double _t668 = _t665 + _t666 + _t667;
  const double _t669 = _hc3[20]*_t94 + _hc3[22]*_t75 - _t26*_t662 + _t32*_t664 + _t44*_t668 + _t660;
  const double _t670 = _hc3[22]*_t256;
  const double _t671 = -_hc3[24]*_t26;
  const double _t672 = -_hc3[23]*_t26;
  const double _t673 = _hc3[13]*_t32;
  const double _t674 = _hc3[11]*_t44;
  const double _t675 = _t672 + _t673 + _t674;
  const double _t676 = _hc3[20]*_t256;
  const double _t677 = _hc3[10]*_t75;
  const double _t678 = -_hc3[21]*_t26;
  const double _t679 = _hc3[11]*_t32;
  const double _t680 = _hc3[8]*_t44;
  const double _t681 = _t678 + _t679 + _t680;
  const double _t682 = _hc3[7]*_t94;
  const double _t683 = -_t26*_t668 + _t32*_t675 + _t44*_t681 + _t676 + _t677 + _t682;
  const double _t684 = -_hc3[16]*_t648;
  const double _t685 = _hc3[6]*_t218;
  const double _t686 = _hc3[26]*_t256;
  const double _t687 = _hc3[20]*_t75;
  const double _t688 = -_hc3[32]*_t26;
  const double _t689 = _hc3[29]*_t32;
  const double _t690 = _hc3[27]*_t44;
  const double _t691 = _t688 + _t689 + _t690;
  const double _t692 = -_hc3[27]*_t26;
  const double _t693 = _hc3[21]*_t32;
  const double _t694 = _hc3[18]*_t44;
  const double _t695 = _t692 + _t693 + _t694;
  const double _t696 = _hc3[17]*_t94;
  const double _t697 = -_t26*_t691 + _t32*_t668 + _t44*_t695 + _t686 + _t687 + _t696;
  const double _t698 = _hc3[17]*_t256;
  const double _t699 = _hc3[7]*_t75;
  const double _t700 = -_hc3[18]*_t26;
  const double _t701 = _hc3[8]*_t32;
  const double _t702 = _hc3[4]*_t44;
  const double _t703 = _hc3[3]*_t94;
  const double _t704 = _hc3[2]*_t253;
  const double _t708 = _t111*_t5;
  const double _t713 = -_hc3[25]*_t648;
  const double _t714 = _hc3[31]*_t256;
  const double _t715 = -_hc3[34]*_t26;
  const double _t718 = _t23*_t717 + _t69*_t717;
  const double _t723 = -_t23*_t722 - _t69*_t722;
  const double _t753 = _hc3[23]*_t55 + _hc3[24]*_t49 + _t663;
  const double _t754 = _hc3[23]*_t49;
  const double _t755 = _hc3[21]*_t55;
  const double _t756 = _t665 + _t754 + _t755;
  const double _t757 = _hc3[29]*_t55 + _hc3[30]*_t49 + _t661;
  const double _t758 = -_t26*_t757 + _t660;
  const double _t759 = _hc3[20]*_t125 + _hc3[22]*_t74 + _t32*_t753 + _t44*_t756 + _t758;
  const double _t760 = _hc3[13]*_t55 + _hc3[14]*_t49 + _t671;
  const double _t761 = _hc3[13]*_t49;
  const double _t762 = _hc3[11]*_t55;
  const double _t763 = _t672 + _t761 + _t762;
  const double _t764 = -_t26*_t753 + _t670;
  const double _t765 = _hc3[7]*_t125;
  const double _t766 = _hc3[11]*_t49;
  const double _t767 = _hc3[8]*_t55;
  const double _t768 = _t678 + _t766 + _t767;
  const double _t769 = -_t26*_t756 + _t676;
  const double _t770 = _hc3[10]*_t74 + _t32*_t763 + _t44*_t768 + _t765 + _t769;
  const double _t771 = _hc3[6]*_t303;
  const double _t772 = _hc3[17]*_t125;
  const double _t773 = _hc3[21]*_t49;
  const double _t774 = _hc3[18]*_t55;
  const double _t775 = _t692 + _t773 + _t774;
  const double _t776 = _hc3[29]*_t49;
  const double _t777 = _hc3[27]*_t55;
  const double _t778 = _t688 + _t776 + _t777;
  const double _t779 = -_t26*_t778 + _t686;
  const double _t780 = _hc3[20]*_t74 + _t32*_t756 + _t44*_t775 + _t772 + _t779;
  const double _t781 = _hc3[3]*_t125;
  const double _t782 = _hc3[8]*_t49;
  const double _t783 = _hc3[4]*_t55;
  const double _t784 = _t700 + _t782 + _t783;
  const double _t785 = -_t26*_t775 + _t698;
  const double _t786 = _hc3[2]*_t326;
  const double _t788 = 0.2e1*_t106;
  const double _t791 = -_t26*(_hc3[32]*_t55 + _hc3[33]*_t49 + _t715) + _t714;
  const double _t792 = _t211*_t358 + _t211*_t361 + _t718;
  const double _t811 = _hc3[10]*_t149 + _hc3[12]*_t138 + _t49*_t760 + _t55*_t763 + _t764;
  const double _t812 = _hc3[10]*_t138;
  const double _t813 = _hc3[7]*_t149;
  const double _t814 = _t49*_t763 + _t55*_t768 + _t769 + _t812 + _t813;
  const double _t816 = _hc3[20]*_t149 + _hc3[22]*_t138 + _t49*_t753 + _t55*_t756 + _t758;
  const double _t817 = _t211*_t338 - _t26*_t816 + _t659;
  const double _t818 = _hc3[2]*_t381;
  const double _t819 = _hc3[3]*_t149;
  const double _t820 = _hc3[7]*_t138;
  const double _t821 = _t49*_t768 + _t55*_t784 + _t785 + _t819 + _t820;
  const double _t822 = _hc3[17]*_t149;
  const double _t823 = _hc3[20]*_t138;
  const double _t824 = _t49*_t756 + _t55*_t775 + _t779 + _t822 + _t823;
  const double _t825 = _t211*_t350 - _t26*_t824 + _t684;
  const double _t828 = _t211*_t359 - _t26*(_hc3[26]*_t149 + _hc3[28]*_t138 + _t49*_t757 + _t55*_t778 + _t791) + _t713;
  const double _t829 = _hc0[1]*_t607 + _hc3[5]*_t607;
  const double _t830 = _t125*_t133;
  const double _t834 = _t136*_t5;
  const double _t850 = _hc3[6]*_t410 + _hc3[9]*_t397 + _t334*_t416 + _t337*_t849 + _t49*_t811 + _t55*_t814 + _t817;
  const double _t851 = _hc3[2]*_t410;
  const double _t852 = _hc3[6]*_t397;
  const double _t853 = _t337*_t416 + _t347*_t849 + _t49*_t814 + _t55*_t821 + _t825 + _t851 + _t852;
  const double _t854 = 0.3e1*_t133;
  const double _t855 = 0.3e1*_t389;
  const double _t857 = -_t26*(_hc0[6]*_t397 + _t211*_t356 + _t330*_t416 + _t49*_t808 + _t710 - _t827) - _t26*(_hc3[16]*_t410 + _hc3[19]*_t397 + _t338*_t416 + _t350*_t849 + _t49*_t816 + _t55*_t824 + _t828) + _t392*_t716 + _t393*_t716 - _t707*_t832 - _t707*_t834 + _t718;
  const double _t859 = -_t392*_t720 - _t393*_t720 + _t721*_t832 + _t721*_t834 + _t723;
  const double _t864 = _t159*_t418*_t446;
  const double _t867 = _t419/pow(_t1, 0.9e1 / 0.2e1);
  const double _t868 = -0.7e1 / 0.108e3*_t867;
  const double _t881 = _hc3[26]*_t158;
  const double _t882 = _t880*_t881;
  const double _t883 = -_hc3[32]*_t430;
  const double _t884 = -_hc3[29]*_t430;
  const double _t885 = _hc3[20]*_t172 + _t174*_t666 + _t174*_t667 + _t884;
  const double _t886 = -_hc3[27]*_t430;
  const double _t887 = _hc3[17]*_t172;
  const double _t888 = _t174*_t693 + _t174*_t694 + _t886 + _t887;
  const double _t889 = _hc3[20]*_t158;
  const double _t890 = _t880*_t889;
  const double _t891 = -_hc3[23]*_t430;
  const double _t892 = _hc3[21]*_t158;
  const double _t893 = -_t166*_t892;
  const double _t894 = _hc3[7]*_t172;
  const double _t895 = _t174*_t679 + _t174*_t680 + _t893 + _t894;
  const double _t896 = _t434*_t880;
  const double _t897 = _hc3[2]*_t428;
  const double _t898 = -_hc3[18]*_t430;
  const double _t899 = _hc3[3]*_t172;
  const double _t900 = _t1*(_hc3[1]*(_t617*_t875 + _t869 + (0.91e2 / 0.288e3)*_t870 - 0.7e1 / 0.48e2*_t872 - 0.7e1 / 0.48e2*_t874 + (0.1e1 / 0.12e2)*_t876 + (0.1e1 / 0.24e2)*_t877 + (0.1e1 / 0.24e2)*_t878) + _t172*_t286 + _t174*_t685 + _t174*_t704 + _t211*_t441 - _t26*(_hc3[16]*_t428 + _t172*_t280 + _t174*_t687 + _t174*_t696 - _t26*(_hc3[26]*_t172 + _t174*_t689 + _t174*_t690 + _t883) + _t32*_t885 + _t44*_t888 + _t882) + _t288*_t432 + _t289*_t437 + _t32*(_hc3[6]*_t428 + _t172*_t272 + _t174*_t677 + _t174*_t682 - _t26*_t885 + _t32*(_hc3[10]*_t172 + _t174*_t673 + _t174*_t674 + _t891) + _t44*_t895 + _t890) + _t428*_t788 + _t44*(_t172*_t284 + _t174*_t699 + _t174*_t703 - _t26*_t888 + _t32*_t895 + _t44*(_t174*_t701 + _t174*_t702 + _t898 + _t899) + _t896 + _t897) + _t868) + _t276*_t866 + _t285*_t866 - _t299*_t441 + 0.3e1*_t429 + 0.3e1*_t433 + 0.3e1*_t438 + 0.3e1*_t439 + _t864;
  const double _t901 = (0.1e1 / 0.6e1)*_t420;
  const double _t903 = -0.7e1 / 0.54e2*_t867;
  const double _t907 = _t881*_t906;
  const double _t908 = -_hc3[32]*_t455;
  const double _t909 = -_hc3[29]*_t455;
  const double _t910 = _hc3[20]*_t179 + _t183*_t666 + _t183*_t667 + _t909;
  const double _t911 = -_hc3[27]*_t455;
  const double _t912 = _hc3[17]*_t179;
  const double _t913 = _t183*_t693 + _t183*_t694 + _t911 + _t912;
  const double _t914 = _t889*_t906;
  const double _t915 = -_hc3[23]*_t455;
  const double _t916 = -_t181*_t892;
  const double _t917 = _hc3[7]*_t179;
  const double _t918 = _t183*_t679 + _t183*_t680 + _t916 + _t917;
  const double _t919 = _t434*_t906;
  const double _t920 = _hc3[2]*_t453;
  const double _t921 = -_hc3[18]*_t455;
  const double _t922 = _hc3[3]*_t179;
  const double _t929 = _hc3[20]*_t188 + _t174*_t754 + _t174*_t755 + _t884;
  const double _t930 = _hc3[17]*_t188;
  const double _t931 = _t174*_t773 + _t174*_t774 + _t886 + _t930;
  const double _t933 = -_t26*(_hc3[26]*_t188 + _t174*_t776 + _t174*_t777 + _t883) + _t882;
  const double _t934 = _hc3[10]*_t188 + _t174*_t761 + _t174*_t762 + _t891;
  const double _t935 = _hc3[7]*_t188;
  const double _t936 = _t174*_t766 + _t174*_t767 + _t893 + _t935;
  const double _t937 = -_t26*_t929 + _t890;
  const double _t938 = _hc3[2]*_t470;
  const double _t939 = _hc3[3]*_t188;
  const double _t940 = _t174*_t782 + _t174*_t783 + _t898 + _t939;
  const double _t941 = -_t26*_t931 + _t896;
  const double _t942 = 0.2e1*_t471 + 0.2e1*_t473 + 0.2e1*_t476 + 0.2e1*_t477 + _t497;
  const double _t943 = _t1*(_hc3[1]*(-_t168*_t871 - _t168*_t873 + _t422*_t467 + _t733*_t875 + _t734*_t875 + _t740*_t875 + _t875*_t925 + _t923 + (0.1e1 / 0.24e2)*_t924 + _t928) + _t106*_t470 + _t125*_t437 + _t133*_t428 + _t172*_t352 + _t174*_t771 + _t174*_t786 + _t256*_t441 + _t256*_t480 - _t26*(_hc3[16]*_t470 + _hc3[20]*_t932 + _t172*_t350 + _t174*_t772 + _t32*_t929 + _t44*_t931 + _t933) + _t32*(_hc3[10]*_t932 + _hc3[6]*_t470 + _t172*_t337 + _t174*_t765 + _t32*_t934 + _t44*_t936 + _t937) + _t432*_t74 + _t44*(_hc3[7]*_t932 + _t172*_t347 + _t174*_t781 + _t32*_t936 + _t44*_t940 + _t938 + _t941) + _t472*_t75 + _t475*_t94 + _t868) - _t362*_t480 + _t442 + _t864 + _t942;
  const double _t946 = _hc3[20]*_t192 + _t183*_t754 + _t183*_t755 + _t909;
  const double _t947 = _hc3[17]*_t192;
  const double _t948 = _t183*_t773 + _t183*_t774 + _t911 + _t947;
  const double _t950 = -_t26*(_hc3[26]*_t192 + _t183*_t776 + _t183*_t777 + _t908) + _t907;
  const double _t951 = _hc3[10]*_t192 + _t183*_t761 + _t183*_t762 + _t915;
  const double _t952 = _hc3[7]*_t192;
  const double _t953 = _t183*_t766 + _t183*_t767 + _t916 + _t952;
  const double _t954 = -_t26*_t946 + _t914;
  const double _t955 = _hc3[2]*_t484;
  const double _t956 = _hc3[3]*_t192;
  const double _t957 = _t183*_t782 + _t183*_t783 + _t921 + _t956;
  const double _t958 = -_t26*_t948 + _t919;
  const double _t959 = _hc3[6]*_t8;
  const double _t960 = _t344*_t449 + 0.2e1*_t485 + 0.2e1*_t487 + 0.2e1*_t490 + 0.2e1*_t491 + (0.1e1 / 0.3e1)*_t494*_t959;
  const double _t966 = _hc3[6]*_t500 + _t174*_t812 + _t174*_t813 + _t188*_t337 + _t49*_t934 + _t55*_t936 + _t937;
  const double _t967 = _hc3[2]*_t500;
  const double _t968 = _t174*_t819 + _t174*_t820 + _t188*_t347 + _t49*_t936 + _t55*_t940 + _t941 + _t967;
  const double _t969 = _t609*_t62*_t959;
  const double _t970 = _t211*_t480 - _t26*(_hc3[16]*_t500 + _t174*_t822 + _t174*_t823 + _t188*_t350 + _t49*_t929 + _t55*_t931 + _t933) + _t868;
  const double _t971 = -_t299*_t480 + _t864;
  const double _t972 = _t1*(_hc3[1]*(-_t168*_t961 - _t168*_t963 + _t422*_t424 + _t799*_t905 + _t875*_t964 + _t875*_t965 + _t928 + _t944 + (0.1e1 / 0.24e2)*_t962) + _t172*_t389 + _t174*_t818 + _t246*_t472 + _t32*_t966 + _t391*_t470 + _t44*_t968 + _t475*_t815 - _t479 - 0.1e1 / 0.4e1*_t969 + _t970) + _t505 + _t942 + _t971;
  const double _t975 = _hc3[6]*_t507 + _t183*_t812 + _t183*_t813 + _t192*_t337 + _t49*_t951 + _t55*_t953 + _t954;
  const double _t976 = _hc3[2]*_t507;
  const double _t977 = _t183*_t819 + _t183*_t820 + _t192*_t347 + _t49*_t953 + _t55*_t957 + _t958 + _t976;
  const double _t978 = _t211*_t492 - _t26*(_hc3[16]*_t507 + _t183*_t822 + _t183*_t823 + _t192*_t350 + _t49*_t946 + _t55*_t948 + _t950) + _t903;
  const double _t979 = -_t299*_t492 + _t901;
  const double _t983 = _t1*(_hc3[1]*(_t838*_t905 + _t839*_t875 + _t844*_t875 + _t869 + (0.91e2 / 0.288e3)*_t973 - 0.7e1 / 0.48e2*_t980 - 0.7e1 / 0.48e2*_t981 + (0.1e1 / 0.24e2)*_t982) + _t174*_t851 + _t174*_t852 + _t188*_t389 + _t391*_t500 + _t416*_t472 + _t475*_t849 + _t49*_t966 + _t55*_t968 + _t970) + _t387*_t866 + _t388*_t866 + 0.3e1*_t501 + 0.3e1*_t502 + 0.3e1*_t503 + 0.3e1*_t504 + _t971;
  const double _t988 = _t183*_t894;
  const double _t993 = _t889*_t992 - _t892*_t990;
  const double _t994 = _hc3[2]*_t524;
  const double _t995 = _t183*_t899;
  const double _t997 = -_hc3[18]*_t996 + _t434*_t992;
  const double _t999 = _t183*_t887;
  const double _t1000 = -_hc3[27]*_t996 + _t881*_t992;
  const double _t1001 = _t183*_t897;
  const double _t1002 = _t515/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1004 = _t1003*_t518;
  const double _t1005 = (0.1e1 / 0.288e3)*_t1002 - 0.1e1 / 0.72e2*_t1004;
  const double _t1006 = _t436*_t449;
  const double _t1007 = _t1*(_hc3[1]*(-_t984 - _t985 - 0.1e1 / 0.48e2*_t986 - 0.1e1 / 0.48e2*_t987) + _t1001 + _t1005 + _t106*_t524 - _t26*(_hc3[16]*_t524 + _t1000 - _t278*_t568 - _t279*_t568 + _t532*_t693 + _t532*_t694 + _t999) - _t276*_t568 - _t285*_t568 + _t32*(_hc3[6]*_t524 - _t270*_t568 - _t271*_t568 + _t532*_t679 + _t532*_t680 + _t988 + _t993) + _t437*_t998 + _t44*(-_t282*_t568 - _t283*_t568 + _t532*_t701 + _t532*_t702 + _t994 + _t995 + _t997) + _t532*_t699 + _t532*_t703) + _t1006 + 0.2e1*_t525 + _t546;
  const double _t1012 = -_t1010*_t892 + _t1011*_t889;
  const double _t1013 = _hc3[2]*_t548;
  const double _t1015 = -_hc3[18]*_t1014 + _t1011*_t434;
  const double _t1016 = -_hc3[27]*_t1014 + _t1011*_t881;
  const double _t1017 = (0.1e1 / 0.144e3)*_t1002 - 0.1e1 / 0.36e2*_t1004;
  const double _t1018 = _t1*(_hc3[1]*(-_t1008 - _t1009 - 0.1e1 / 0.24e2*_t986 - 0.1e1 / 0.24e2*_t987) + _t1001 + _t1017 + _t106*_t548 + _t172*_t461 + _t174*_t920 + _t179*_t437 - _t26*(_hc3[16]*_t548 + _t1016 + _t174*_t912 - _t278*_t572 - _t279*_t572 + _t542*_t693 + _t542*_t694 + _t999) - _t276*_t572 - _t285*_t572 + _t32*(_hc3[6]*_t548 + _t1012 + _t174*_t917 - _t270*_t572 - _t271*_t572 + _t542*_t679 + _t542*_t680 + _t988) + _t44*(_t1013 + _t1015 + _t174*_t922 - _t282*_t572 - _t283*_t572 + _t542*_t701 + _t542*_t702 + _t995) + _t542*_t699 + _t542*_t703) + _t1006 + _t183*_t460 + 0.2e1*_t549 + _t559;
  const double _t1022 = -_t1020*_t892 + _t1021*_t889;
  const double _t1023 = _hc3[2]*_t561;
  const double _t1025 = -_hc3[18]*_t1024 + _t1021*_t434;
  const double _t1027 = -_hc3[27]*_t1024 + _t1021*_t881;
  const double _t1028 = (0.1e1 / 0.72e2)*_t1002 - 0.1e1 / 0.18e2*_t1004;
  const double _t1032 = _t159*_t445*_t517 - 0.1e1 / 0.48e2*_t516;
  const double _t1035 = _t183*_t935;
  const double _t1036 = _hc3[6]*_t566 + _t1035 - _t335*_t568 - _t336*_t568 + _t532*_t766 + _t532*_t767 + _t993;
  const double _t1037 = _hc3[2]*_t566;
  const double _t1038 = _t183*_t939;
  const double _t1039 = _t1037 + _t1038 - _t345*_t568 - _t346*_t568 + _t532*_t782 + _t532*_t783 + _t997;
  const double _t1040 = _t220*_t959;
  const double _t1041 = _t183*_t938;
  const double _t1042 = _hc3[7]*_t530*_t8/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1043 = _t183*_t930;
  const double _t1044 = _t1005 - _t26*(_hc3[16]*_t566 + _t1000 + _t1043 - _t348*_t568 - _t349*_t568 + _t532*_t773 + _t532*_t774);
  const double _t1045 = _t1*(_hc3[1]*(-0.1e1 / 0.48e2*_t1033 - 0.1e1 / 0.48e2*_t1034 + (0.7e1 / 0.288e3)*_t17*_t18*_t199*_t35*_t38*_t41 + (0.7e1 / 0.288e3)*_t17*_t18*_t199*_t35*_t38*_t53 - _t984) + _t1036*_t32 + _t1039*_t44 - _t1040*_t539 + _t1041 + (0.1e1 / 0.96e2)*_t1042 + _t1044 + _t133*_t524 - _t344*_t568 + _t475*_t998 + _t532*_t781) + _t533 + _t545 + _t570;
  const double _t1047 = _hc3[6]*_t578 + _t1012 + _t1035 + _t174*_t952 - _t335*_t572 - _t336*_t572 + _t542*_t766 + _t542*_t767;
  const double _t1048 = _hc3[2]*_t578;
  const double _t1049 = _t1015 + _t1038 + _t1048 + _t174*_t956 - _t345*_t572 - _t346*_t572 + _t542*_t782 + _t542*_t783;
  const double _t1050 = _t1017 - _t26*(_hc3[16]*_t578 + _t1016 + _t1043 + _t174*_t947 - _t348*_t572 - _t349*_t572 + _t542*_t773 + _t542*_t774);
  const double _t1051 = _t1*(_hc3[1]*(-_t1008 - 0.1e1 / 0.24e2*_t1033 - 0.1e1 / 0.24e2*_t1034 - _t1046 - _t985) - _t1040*_t205 + _t1041 + (0.1e1 / 0.48e2)*_t1042 + _t1047*_t32 + _t1049*_t44 + _t1050 + _t133*_t548 + _t172*_t489 + _t174*_t955 + _t179*_t475 - _t344*_t572 + _t542*_t781) + _t540 + _t541 + _t543 + _t544 + _t550 + _t558 + _t573 + _t574 + _t575 + _t576 + _t580;
  const double _t1053 = _hc3[6]*_t588 + _t1022 - _t335*_t582 - _t336*_t582 + _t449*_t952 + _t555*_t766 + _t555*_t767;
  const double _t1054 = _hc3[2]*_t588;
  const double _t1055 = _t1025 + _t1054 - _t345*_t582 - _t346*_t582 + _t449*_t956 + _t555*_t782 + _t555*_t783;
  const double _t1056 = _t1028 - _t26*(_hc3[16]*_t588 + _t1027 - _t348*_t582 - _t349*_t582 + _t449*_t947 + _t555*_t773 + _t555*_t774);
  const double _t1059 = _t183*_t967;
  const double _t1060 = _t449*_t474;
  const double _t1061 = _t1*(_hc3[1]*(-_t1046 - 0.1e1 / 0.48e2*_t1057 - 0.1e1 / 0.48e2*_t1058 - _t984) + _t1036*_t49 + _t1039*_t55 + _t1044 + _t1059 + _t133*_t566 + 0.2e1*_t188*_t475 - _t387*_t568 - _t388*_t568 + _t532*_t819 + _t532*_t820) + _t1060 + 0.2e1*_t567 + _t577;
  const double _t1062 = _t1*(_hc3[1]*(-_t1008 - _t1052 - 0.1e1 / 0.24e2*_t1057 - 0.1e1 / 0.24e2*_t1058) + _t1047*_t49 + _t1049*_t55 + _t1050 + _t1059 + _t133*_t578 + _t174*_t976 + _t188*_t489 + _t192*_t475 - _t387*_t572 - _t388*_t572 + _t542*_t819 + _t542*_t820) + _t1060 + _t183*_t488 + 0.2e1*_t579 + _t587;
  const double _t1077 = _t434*_t513*_t595;
  const double _t1078 = _t163*_t444;
  const double _t1079 = _t1078*_t598;
  const double _t1080 = _hc3[18]*_t158*_t204*_t82/pow(_t1, 0.29e2 / 0.6e1);
  const double _t1081 = (0.1e1 / 0.256e3)*_t1077 - 0.1e1 / 0.64e2*_t1079 - 0.1e1 / 0.9216e4*_t1080;
  const double _t1082 = _t596*_t67;
  const double _t1083 = _t156*_t599;
  const double _t1084 = _t1003*_t592;
  const double _t1085 = -0.1e1 / 0.128e3*_t1082 + (0.1e1 / 0.32e2)*_t1083 + (0.1e1 / 0.1536e4)*_t1084;
  const double _t1086 = _t1*(_hc3[1]*(_t1065 + _t1066*_t1068) - _t1070*_t436 - _t1072*_t282 - _t1072*_t283 + _t1073*_t450 + _t1073*_t527 + _t1074*_t899 + _t1076*_t701 + _t1076*_t702 + _t1081 + _t866*_t994) + _t1085;
  const double _t1092 = -_t436*_t582 + _t555*_t899;
  const double _t1093 = -_t1066*_t1078 + (0.1e1 / 0.128e3)*_t1077 - 0.1e1 / 0.4608e4*_t1080;
  const double _t1094 = -0.1e1 / 0.64e2*_t1082 + (0.1e1 / 0.16e2)*_t1083 + (0.1e1 / 0.768e3)*_t1084;
  const double _t1095 = _t1*(_hc3[1]*(_t1087 + (0.1e1 / 0.16e2)*_t1088) + _t1013*_t183 - _t1089*_t282 - _t1089*_t283 + _t1090*_t450 + _t1090*_t527 + _t1091*_t701 + _t1091*_t702 + _t1092 + _t1093 + _t183*_t994 - _t460*_t568 + _t532*_t922) + _t1094;
  const double _t1100 = (0.1e1 / 0.64e2)*_t1077 - 0.1e1 / 0.16e2*_t1079 - 0.1e1 / 0.2304e4*_t1080;
  const double _t1101 = -0.1e1 / 0.32e2*_t1082 + (0.1e1 / 0.8e1)*_t1083 + (0.1e1 / 0.384e3)*_t1084;
  const double _t1102 = _t1*(_hc3[1]*((0.1e1 / 0.8e1)*_t1088 + _t1096) + _t1013*_t449 + _t1023*_t174 + _t1092 - _t1097*_t282 - _t1097*_t283 + _t1098*_t450 + _t1098*_t527 + _t1099*_t701 + _t1099*_t702 + _t1100 - _t460*_t582 + _t555*_t922) + _t1101;
  const double _t1109 = (0.1e1 / 0.32e2)*_t1077 - 0.1e1 / 0.8e1*_t1079 - 0.1e1 / 0.1152e4*_t1080;
  const double _t1110 = -0.1e1 / 0.16e2*_t1082 + (0.1e1 / 0.4e1)*_t1083 + (0.1e1 / 0.192e3)*_t1084;
  const double _t1113 = _t1*(_hc3[1]*(_t1065 + _t1066*_t1111) + _t1037*_t866 - _t1070*_t474 - _t1072*_t345 - _t1072*_t346 + _t1074*_t939 + _t1076*_t782 + _t1076*_t783 + _t1081 + _t1112*_t131 + _t1112*_t132) + _t1085;
  const double _t1116 = -_t474*_t582 + _t555*_t939;
  const double _t1117 = _t1*(_hc3[1]*(_t1087 + (0.1e1 / 0.16e2)*_t1114) + _t1037*_t183 + _t1048*_t183 - _t1089*_t345 - _t1089*_t346 + _t1091*_t782 + _t1091*_t783 + _t1093 + _t1115*_t131 + _t1115*_t132 + _t1116 - _t488*_t568 + _t532*_t956) + _t1094;
  const double _t1119 = _t1*(_hc3[1]*(_t1096 + (0.1e1 / 0.8e1)*_t1114) + _t1048*_t449 + _t1054*_t174 - _t1097*_t345 - _t1097*_t346 + _t1099*_t782 + _t1099*_t783 + _t1100 + _t1116 + _t1118*_t131 + _t1118*_t132 - _t488*_t582 + _t555*_t956) + _t1101;
  const double _t1123 = _t160*_t592;
  const double _t1124 = _t1123*_t598;
  const double _t1126 = _t59*_t61/pow(_t15, 0.7e1 / 0.2e1);
  const double _t1127 = (0.5e1 / 0.256e3)*_hc3[2]*_t1125*_t197*_t24*_t3*_t38 + (0.1e1 / 0.12288e5)*_hc3[4]*_t1121*_t1122*_t229*_t513*_t594 - 0.1e1 / 0.512e3*_t1124 - 0.5e1 / 0.64e2*_t1126;
  const double _t1128 = (0.5e1 / 0.128e3)*_hc3[2]*_t1125*_t197*_t24*_t3*_t38 + (0.1e1 / 0.6144e4)*_hc3[4]*_t1121*_t1122*_t229*_t513*_t594 - 0.1e1 / 0.256e3*_t1124 - 0.5e1 / 0.32e2*_t1126;
  const double _t1129 = (0.5e1 / 0.64e2)*_hc3[2]*_t1125*_t197*_t24*_t3*_t38 + (0.1e1 / 0.3072e4)*_hc3[4]*_t1121*_t1122*_t229*_t513*_t594 - 0.1e1 / 0.128e3*_t1124 - 0.5e1 / 0.16e2*_t1126;
  const double _t1130 = (0.5e1 / 0.32e2)*_hc3[2]*_t1125*_t197*_t24*_t3*_t38 + (0.1e1 / 0.1536e4)*_hc3[4]*_t1121*_t1122*_t229*_t513*_t594 - 0.1e1 / 0.64e2*_t1124 - 0.5e1 / 0.8e1*_t1126;
  const double d4F_dna4 = _t1*(_hc0[1]*_t608 + _hc3[1]*(_t231*(-0.3e1 / 0.2e1*_t86 - 0.3e1 / 0.2e1*_t88 - 0.3e1 / 0.2e1*_t90 - 0.3e1 / 0.2e1*_t92) + _t233*_t252*_t624 - _t234*_t618 + _t235*_t616*_t626 + _t236*(-_t238 - _t239 - _t240 - _t242 - _t243 - _t248 - _t250 - _t251) + _t54*(-_t120*_t217 - _t122*_t218 - _t247*_t638 - _t249*_t639 - _t249*_t647 - _t307*(_t89 * _t89) - (_t31 * _t31 * _t31 * _t31)*_t631 - _t315*(_t75 * _t75) - (_t32 * _t32 * _t32 * _t32)*_t628 - _t608*_t629 + _t608*_t630 + _t635*_t636 - _t635*_t637 - _t642*_t645 - _t642*(-_t244 + _t643*_t72) - _t642*(-_t640 + _t641*_t72) - _t647*_t89 - _t647*(_t640 - _t646)) + _t610 - 0.1729e4 / 0.648e3*_t611 + (0.91e2 / 0.72e2)*_t613 + (0.91e2 / 0.72e2)*_t614 - _t615*_t617 - _t615*_t620 - _t615*_t627 + _t616*_t625*_t84 + _t619*_t625 + _t623*(-0.2e1*_t39 - 0.2e1*_t40)) + _hc3[5]*_t608 + _t101*_t706 + 0.3e1*_t106*_t253 - _t209*_t707 - _t26*(_hc0[6]*_t218 + _t211*_t292 + _t259*_t288 - _t26*(_hc0[10]*_t75 - _t26*(_hc0[13]*_t32 + _t712) + _t32*_t653 + _t711) + _t32*_t656 + _t710) - _t26*(_hc3[16]*_t253 + _hc3[19]*_t218 + _t211*_t296 - _t26*(_hc3[26]*_t94 + _hc3[28]*_t75 - _t26*(_hc3[32]*_t44 + _hc3[33]*_t32 + _t715) + _t32*_t662 + _t44*_t691 + _t714) + _t266*_t288 + _t280*_t289 + _t32*_t669 + _t44*_t697 + _t713) + _t262*_t705 + _t273*_t705 + 0.3e1*_t286*_t94 + _t293*_t716 + _t297*_t716 + _t32*(_hc0[2]*_t218 + _t211*_t259 - _t26*_t656 + _t261*_t288 + _t32*(_hc0[3]*_t75 - _t26*_t655 + _t32*(_hc0[4]*_t32 + _t658) + _t657) + _t650) + _t32*(_hc3[6]*_t253 + _hc3[9]*_t218 + _t211*_t266 - _t26*_t669 + _t268*_t288 + _t272*_t289 + _t32*(_hc3[10]*_t94 + _hc3[12]*_t75 - _t26*_t664 + _t32*(_hc3[13]*_t44 + _hc3[14]*_t32 + _t671) + _t44*_t675 + _t670) + _t44*_t683 + _t659) + _t44*(_t211*_t280 - _t26*_t697 + _t272*_t288 + _t284*_t289 + _t32*_t683 + _t44*(-_t26*_t695 + _t32*_t681 + _t44*(_t700 + _t701 + _t702) + _t698 + _t699 + _t703) + _t684 + _t685 + _t704) + _t706*_t98 - _t707*_t708 + _t718) + _t101*_t719 + 0.8e1*_t106*_t94 + _t209*_t721 + 0.4e1*_t219 + 0.4e1*_t254 + 0.4e1*_t255 + 0.4e1*_t263 + 0.4e1*_t274 + 0.4e1*_t287 - _t293*_t720 - _t297*_t720 + _t708*_t721 + _t719*_t98 + _t723;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*_t724 + _hc3[1]*(-_t116*_t617 - _t116*_t620 - _t116*_t627 + _t118*_t252 + _t124*_t228*_t230*_t84 - _t140*_t234 - _t221*_t318 - _t225*_t725 - _t225*_t733 - _t225*_t734 - _t225*_t740 + _t228*_t320*_t379 + _t231*(0.3e1*_hc2[5]*_t72*_t8 - 0.3e1*_t119 - 0.3e1 / 0.2e1*_t121 - 0.3e1 / 0.2e1*_t123) + _t232*_t233*_t317 + _t235*_t319 + _t235*_t321*_t379 + _t236*(0.4e1*_hc2[9]*_t31*_t72*_t8 - _t122*_t246 - _t305 - _t306 - _t310 - _t314 - _t366*_t75 - _t738*_t89) + _t54*(0.3e1*_hc2[12]*_t72*_t8*_t91 + _hc2[9]*_t249*_t72*_t8 + _hc2[9]*_t72*_t8*_t89 - _t217*_t308 - _t218*_t316 - _t237*_t312*_t628 - _t241*_t48*_t631 - _t247*_t727 - _t247*_t732 - _t249*_t730 - _t302*_t637 - _t303*_t636 - _t313*_t728 - _t629*_t724 + _t630*_t724 + _t636*_t729 - _t637*_t729 - _t727*_t75 - _t730*_t89 - _t732*_t75) - 0.1729e4 / 0.864e3*_t611 + (0.91e2 / 0.144e3)*_t613 + (0.91e2 / 0.144e3)*_t614 + _t623*_t743 - _t735*_t736 + _t737*_t93 + _t742*_t93 + _t746) + _hc3[5]*_t724 + _t101*_t787 + _t125*_t286 + _t127*_t218 + _t129*_t218 + _t133*_t253 - _t135*_t648 - _t136*_t648 - _t209*_t789 + _t256*_t293 + _t256*_t297 - _t26*(_hc0[6]*_t303 + _t256*_t292 + _t256*_t356 + _t259*_t74 - _t26*(_hc0[10]*_t74 + _t32*_t748 + _t790) + _t32*_t750 + _t330*_t75 + _t710) - _t26*(_hc3[16]*_t326 + _hc3[19]*_t303 + _t125*_t280 + _t256*_t296 + _t256*_t359 - _t26*(_hc3[26]*_t125 + _hc3[28]*_t74 + _t32*_t757 + _t44*_t778 + _t791) + _t266*_t74 + _t32*_t759 + _t338*_t75 + _t350*_t94 + _t44*_t780 + _t713) + _t262*_t74 + _t273*_t74 + _t288*_t332 + _t288*_t340 + _t289*_t352 + _t32*(_hc0[2]*_t303 + _t256*_t259 + _t256*_t330 - _t26*_t750 + _t261*_t74 + _t32*(_hc0[3]*_t74 + _t32*_t751 + _t752) + _t329*_t75 + _t650) + _t32*(_hc3[6]*_t326 + _hc3[9]*_t303 + _t125*_t272 + _t256*_t266 + _t256*_t338 - _t26*_t759 + _t268*_t74 + _t32*(_hc3[10]*_t125 + _hc3[12]*_t74 + _t32*_t760 + _t44*_t763 + _t764) + _t334*_t75 + _t337*_t94 + _t44*_t770 + _t659) + _t326*_t788 + _t44*(_t125*_t284 + _t256*_t280 + _t256*_t350 - _t26*_t780 + _t272*_t74 + _t32*_t770 + _t337*_t75 + _t347*_t94 + _t44*(_hc3[7]*_t74 + _t32*_t768 + _t44*_t784 + _t781 + _t785) + _t684 + _t771 + _t786) - _t708*_t789 + _t787*_t98 + _t792) + _t101*_t646 + _t135*_t716 + _t136*_t716 + _t209*_t793 + _t298 - _t299*_t358 - _t299*_t361 + 0.3e1*_t304 + 0.3e1*_t327 + 0.3e1*_t328 + 0.3e1*_t333 + 0.3e1*_t341 + 0.3e1*_t342 + 0.3e1*_t343 + 0.3e1*_t353 + 0.3e1*_t354 + 0.3e1*_t355 + _t646*_t98 + _t708*_t793 + _t723;
  const double d4F_dna2_dnb2 = -_hc0[1]*_t245 - _hc0[1]*_t634 - _hc3[5]*_t245 - _hc3[5]*_t634 + _t1*(_hc3[1]*(_t124*_t737 + _t124*_t742 - _t140*_t725 - _t140*_t733 - _t140*_t734 - _t140*_t740 - _t140*_t802 + _t226*_t795 + _t227*_t795 + _t231*_t800 + _t236*(0.6e1*_hc1[5]*_t214*_t8 + 0.2e1*_hc1[5]*_t72 - _hc2[5]*_t216 - _hc2[5]*_t73 + 0.4e1*_hc2[9]*_t48*_t72*_t8 - _t246*_t366 - _t367 - _t369 - _t372 - _t373) + _t317*_t377 + _t320*_t801 + _t321*_t622*_t743 + _t364*_t795 + _t374*_t83*_t84 + _t376*_t795 + _t399*_t93 + _t400*_t93 + _t54*(0.6e1*_hc1[9]*_t214*_t32*_t8 + 0.2e1*_hc1[9]*_t32*_t72 - _hc1[9]*_t806 + 0.4e1*_hc2[12]*_t31*_t48*_t72*_t8 - _hc2[9]*_t806 - _t120*_t216 - _t120*_t73 - _t138*_t638 - _t141*_t631*_t91 - _t144*_t639 - _t144*_t647 - _t146*_t628*_t87 - _t246*_t731 - _t302*_t738 - _t303*_t366 - _t642*_t803 - _t645*_t804 - _t805*_t89 - _t807) + _t610 - 0.1729e4 / 0.1296e4*_t611 - _t615*_t799 - _t735*_t796 + (0.91e2 / 0.108e3)*_t744 + (0.91e2 / 0.108e3)*_t745 - 0.1729e4 / 0.1296e4*_t794 - _t796*_t797 - _t796*_t798) - _t101*_t216 - _t101*_t73 + _t106*_t381 - _t111*_t648 + _t127*_t787 + _t129*_t787 - _t135*_t826 - _t136*_t826 - _t207*_t209 - _t216*_t98 + _t246*_t332 + _t246*_t340 + _t256*_t392 + _t256*_t393 - _t26*(-_hc0[6]*_t216 - _hc0[6]*_t73 + (0.4e1 / 0.9e1)*_t2*_t356*_t4*_t67 + _t32*_t808 + 0.4e1*_t330*_t72*_t8 - _t709 - _t827) - _t26*(_hc3[16]*_t381 - _hc3[19]*_t216 - _hc3[19]*_t73 + _t246*_t338 + _t32*_t816 + _t350*_t815 + _t44*_t824 + _t828) + _t32*(-_hc0[2]*_t216 - _hc0[2]*_t73 + (0.4e1 / 0.9e1)*_t2*_t330*_t4*_t67 + _t32*_t810 + 0.4e1*_t329*_t72*_t8 - _t649 - _t809) + _t32*(_hc3[6]*_t381 - _hc3[9]*_t216 - _hc3[9]*_t73 + _t246*_t334 + _t32*_t811 + _t337*_t815 + _t44*_t814 + _t817) + _t326*_t391 + _t352*_t815 + _t383*_t75 + _t385*_t75 + _t389*_t94 + _t44*(-_hc3[6]*_t216 - _hc3[6]*_t73 + _t246*_t337 + _t32*_t814 + _t347*_t815 + _t44*_t821 + _t818 + _t825) - _t73*_t98 + _t792 + _t829) + _t101*_t246 + _t127*_t831 + _t129*_t831 + _t212 + _t246*_t98 + 0.2e1*_t304 + 0.2e1*_t327 + 0.2e1*_t328 + 0.2e1*_t333 + 0.2e1*_t341 + 0.2e1*_t342 + 0.2e1*_t343 + 0.2e1*_t353 + 0.2e1*_t354 + 0.2e1*_t355 - _t358*_t362 - _t361*_t362 - _t362*_t392 - _t362*_t393 + 0.2e1*_t382 + 0.2e1*_t384 + 0.2e1*_t386 + 0.2e1*_t390 + _t723 + 0.4e1*_t830 + _t832*_t833 + _t833*_t834;
  const double d4F_dna_dnb3 = -_hc0[1]*_t213 - _hc0[1]*_t856 - _hc3[5]*_t213 - _hc3[5]*_t856 + _t1*(_hc0[1]*_t633 + _hc3[1]*(-_t116*_t835 - _t116*_t839 - _t116*_t844 + _t124*_t841 + _t124*_t845 - _t140*_t838 - _t221*_t80 - 0.7e1 / 0.12e2*_t224*_t799 - _t225*_t802 + _t236*_t842 + _t374*_t840 + _t378*_t801 + _t379*_t846 + _t41*_t847 + _t54*(-_hc1[5]*_t215 + 0.9e1*_hc1[9]*_t214*_t49*_t8 + 0.3e1*_hc1[9]*_t49*_t72 + 0.3e1*_hc2[12]*_t141*_t72*_t8 + 0.6e1*_hc2[5]*_t214 + 0.3e1*_hc2[9]*_t144*_t72*_t8 - _t138*_t732 - _t144*_t730 - _t31*_t401*_t631 - 0.9e1*_t365*_t738 - _t370*_t405*_t628 - _t371*_t728 - _t396*_t637 - _t397*_t636 - _t407*_t732 - _t408*_t730 - 0.3e1*_t72*_t738 - _t727*_t836 - _t807) - _t736*_t797 - _t736*_t798 + _t746 - 0.1729e4 / 0.864e3*_t794 + (0.91e2 / 0.144e3)*_t837 + (0.91e2 / 0.144e3)*_t843) + _hc3[5]*_t633 + _t125*_t855 - _t127*_t213 - _t127*_t856 - _t129*_t213 - _t129*_t856 + _t32*_t848 + _t32*_t850 + _t381*_t854 + _t383*_t646 + _t385*_t646 + _t44*_t853 + _t829 + _t857) + _t127*_t858 + _t129*_t858 + 0.3e1*_t382 + 0.3e1*_t384 + 0.3e1*_t386 + 0.3e1*_t390 + _t417 + 0.6e1*_t830 + _t859;
  const double d4F_dnb4 = _t1*(_hc0[1]*_t860 + _hc3[1]*(_t148*_t841 + _t148*_t845 + _t230*_t53*_t846 + _t378*_t53*_t741 + _t409*_t840 + _t53*_t83*_t842 + _t53*_t847 + _t54*(-(_t138 * _t138)*_t315 - _t138*_t315*_t407 - (_t144 * _t144)*_t307 - _t144*_t307*_t408 - _t144*_t805 - _t308*_t861 + _t316*_t861 - _t366*_t397 - _t396*_t738 - _t408*_t805 - (_t48 * _t48 * _t48 * _t48)*_t631 - (_t49 * _t49 * _t49 * _t49)*_t628 - _t629*_t860 + _t630*_t860 - _t803*_t804 - _t804*(_t244 + _t643*_t72) - _t804*(_t640 + _t641*_t72) - _t805*(-_t640 - _t646)) + _t610 - _t615*_t835 - _t615*_t839 - _t615*_t844 - _t618*_t838 - 0.1729e4 / 0.648e3*_t794 + (0.91e2 / 0.72e2)*_t837 + (0.91e2 / 0.72e2)*_t843) + _hc3[5]*_t860 + _t127*_t862 + _t129*_t862 + _t149*_t855 + _t383*_t836 + _t385*_t836 + _t410*_t854 + _t49*_t848 + _t49*_t850 + _t55*_t853 + _t857) + _t127*_t863 + _t129*_t863 + 0.8e1*_t133*_t149 + 0.4e1*_t398 + 0.4e1*_t411 + 0.4e1*_t412 + 0.4e1*_t413 + 0.4e1*_t414 + 0.4e1*_t415 + _t859;
  const double d4F_dna3_dgaa = _t900;
  const double d4F_dna3_dgab = _t1*(_hc3[1]*(_t617*_t905 + (0.91e2 / 0.144e3)*_t870 - 0.7e1 / 0.24e2*_t872 - 0.7e1 / 0.24e2*_t874 + (0.1e1 / 0.6e1)*_t876 + (0.1e1 / 0.12e2)*_t877 + (0.1e1 / 0.12e2)*_t878 + _t904) + _t179*_t286 + _t183*_t685 + _t183*_t704 + _t211*_t465 - _t26*(_hc3[16]*_t453 + _t179*_t280 + _t183*_t687 + _t183*_t696 - _t26*(_hc3[26]*_t179 + _t183*_t689 + _t183*_t690 + _t908) + _t32*_t910 + _t44*_t913 + _t907) + _t288*_t457 + _t289*_t461 + _t32*(_hc3[6]*_t453 + _t179*_t272 + _t183*_t677 + _t183*_t682 - _t26*_t910 + _t32*(_hc3[10]*_t179 + _t183*_t673 + _t183*_t674 + _t915) + _t44*_t918 + _t914) + _t44*(_t179*_t284 + _t183*_t699 + _t183*_t703 - _t26*_t913 + _t32*_t918 + _t44*(_t183*_t701 + _t183*_t702 + _t921 + _t922) + _t919 + _t920) + _t453*_t788 + _t903) + _t276*_t902 + _t285*_t902 - _t299*_t465 + 0.3e1*_t454 + 0.3e1*_t458 + 0.3e1*_t462 + 0.3e1*_t463 + _t901;
  const double d4F_dna3_dgbb = _t900;
  const double d4F_dna2_dnb_dgaa = _t943;
  const double d4F_dna2_dnb_dgab = _t1*(_hc3[1]*(-_t36*_t871 - _t36*_t873 + _t733*_t905 + _t734*_t905 + _t740*_t905 + (0.91e2 / 0.216e3)*_t870 + _t905*_t925 + (0.1e1 / 0.12e2)*_t924 + _t944 + _t945) + _t106*_t484 + _t125*_t461 + _t133*_t453 + _t179*_t352 + _t183*_t771 + _t183*_t786 + _t256*_t465 + _t256*_t492 - _t26*(_hc3[16]*_t484 + _hc3[20]*_t949 + _t179*_t350 + _t183*_t772 + _t32*_t946 + _t44*_t948 + _t950) + _t32*(_hc3[10]*_t949 + _hc3[6]*_t484 + _t179*_t337 + _t183*_t765 + _t32*_t951 + _t44*_t953 + _t954) + _t44*(_hc3[7]*_t949 + _t179*_t347 + _t183*_t781 + _t32*_t953 + _t44*_t957 + _t955 + _t958) + _t457*_t74 + _t486*_t75 + _t489*_t94 + _t903) - _t362*_t492 + _t466 + _t901 + _t960;
  const double d4F_dna2_dnb_dgbb = _t943;
  const double d4F_dna_dnb2_dgaa = _t972;
  const double d4F_dna_dnb2_dgab = _t1*(_hc3[1]*(-_t36*_t961 - _t36*_t963 + _t799*_t974 + _t905*_t964 + _t905*_t965 + _t923 + _t945 + (0.1e1 / 0.12e2)*_t962 + (0.91e2 / 0.216e3)*_t973) + _t179*_t389 + _t183*_t818 + _t246*_t486 + _t32*_t975 + _t391*_t484 + _t44*_t977 + _t489*_t815 - _t496 - 0.1e1 / 0.2e1*_t969 + _t978) + _t512 + _t960 + _t979;
  const double d4F_dna_dnb2_dgbb = _t972;
  const double d4F_dnb3_dgaa = _t983;
  const double d4F_dnb3_dgab = _t1*(_hc3[1]*(_t838*_t974 + _t839*_t905 + _t844*_t905 + _t904 + (0.91e2 / 0.144e3)*_t973 - 0.7e1 / 0.24e2*_t980 - 0.7e1 / 0.24e2*_t981 + (0.1e1 / 0.12e2)*_t982) + _t183*_t851 + _t183*_t852 + _t192*_t389 + _t391*_t507 + _t416*_t486 + _t489*_t849 + _t49*_t975 + _t55*_t977 + _t978) + _t387*_t902 + _t388*_t902 + 0.3e1*_t508 + 0.3e1*_t509 + 0.3e1*_t510 + 0.3e1*_t511 + _t979;
  const double d4F_dnb3_dgbb = _t983;
  const double d4F_dna2_dgaa2 = _t1007;
  const double d4F_dna2_dgaa_dgab = _t1018;
  const double d4F_dna2_dgaa_dgbb = _t1007;
  const double d4F_dna2_dgab2 = _t1*(_hc3[1]*(-_t1019 + (0.7e1 / 0.36e2)*_t17*_t18*_t199*_t35*_t38*_t41 - 0.1e1 / 0.12e2*_t986 - 0.1e1 / 0.12e2*_t987) + _t1026*_t461 + _t1028 + _t106*_t561 - _t26*(_hc3[16]*_t561 + _t1027 - _t278*_t582 - _t279*_t582 + _t449*_t912 + _t555*_t693 + _t555*_t694) - _t276*_t582 - _t285*_t582 + _t32*(_hc3[6]*_t561 + _t1022 - _t270*_t582 - _t271*_t582 + _t449*_t917 + _t555*_t679 + _t555*_t680) + _t44*(_t1023 + _t1025 - _t282*_t582 - _t283*_t582 + _t449*_t922 + _t555*_t701 + _t555*_t702) + _t449*_t920 + _t555*_t699 + _t555*_t703) - _t1029*_t450 - _t1029*_t527 + _t1030*_t460 + _t1031*_t282 + _t1031*_t283 + _t1032 + 0.2e1*_t562;
  const double d4F_dna2_dgab_dgbb = _t1018;
  const double d4F_dna2_dgbb2 = _t1007;
  const double d4F_dna_dnb_dgaa2 = _t1045;
  const double d4F_dna_dnb_dgaa_dgab = _t1051;
  const double d4F_dna_dnb_dgaa_dgbb = _t1045;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc3[1]*(-_t1009 - _t1019 - 0.1e1 / 0.12e2*_t1033 - 0.1e1 / 0.12e2*_t1034 - _t1052) + _t1026*_t489 - _t1029*_t1040 + (0.1e1 / 0.24e2)*_t1042 + _t1053*_t32 + _t1055*_t44 + _t1056 + _t133*_t561 - _t344*_t582 + _t449*_t955 + _t555*_t781) + _t1032 + _t553 + _t554 + _t556 + _t557 + _t563 + _t583 + _t584 + _t585 + _t586 + _t590;
  const double d4F_dna_dnb_dgab_dgbb = _t1051;
  const double d4F_dna_dnb_dgbb2 = _t1045;
  const double d4F_dnb2_dgaa2 = _t1061;
  const double d4F_dnb2_dgaa_dgab = _t1062;
  const double d4F_dnb2_dgaa_dgbb = _t1061;
  const double d4F_dnb2_dgab2 = _t1*(_hc3[1]*(-_t1019 - 0.1e1 / 0.12e2*_t1057 - 0.1e1 / 0.12e2*_t1058 + (0.7e1 / 0.36e2)*_t17*_t18*_t199*_t35*_t38*_t53) + _t1053*_t49 + _t1055*_t55 + _t1056 + _t133*_t588 + 0.2e1*_t192*_t489 - _t387*_t582 - _t388*_t582 + _t449*_t976 + _t555*_t819 + _t555*_t820) + _t1030*_t488 + _t1031*_t345 + _t1031*_t346 + _t1032 - _t1063*_t131 - _t1063*_t132 + 0.2e1*_t589;
  const double d4F_dnb2_dgab_dgbb = _t1062;
  const double d4F_dnb2_dgbb2 = _t1061;
  const double d4F_dna_dgaa3 = _t1086;
  const double d4F_dna_dgaa2_dgab = _t1095;
  const double d4F_dna_dgaa2_dgbb = _t1086;
  const double d4F_dna_dgaa_dgab2 = _t1102;
  const double d4F_dna_dgaa_dgab_dgbb = _t1095;
  const double d4F_dna_dgaa_dgbb2 = _t1086;
  const double d4F_dna_dgab3 = _t1*(_hc3[1]*((0.1e1 / 0.4e1)*_t1088 + _t1103) + _t1023*_t902 - _t1104*_t460 - _t1105*_t282 - _t1105*_t283 + _t1106*_t450 + _t1106*_t527 + _t1107*_t922 + _t1108*_t701 + _t1108*_t702 + _t1109) + _t1110;
  const double d4F_dna_dgab2_dgbb = _t1102;
  const double d4F_dna_dgab_dgbb2 = _t1095;
  const double d4F_dna_dgbb3 = _t1086;
  const double d4F_dnb_dgaa3 = _t1113;
  const double d4F_dnb_dgaa2_dgab = _t1117;
  const double d4F_dnb_dgaa2_dgbb = _t1113;
  const double d4F_dnb_dgaa_dgab2 = _t1119;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1117;
  const double d4F_dnb_dgaa_dgbb2 = _t1113;
  const double d4F_dnb_dgab3 = _t1*(_hc3[1]*(_t1103 + (0.1e1 / 0.4e1)*_t1114) + _t1054*_t902 - _t1104*_t488 - _t1105*_t345 - _t1105*_t346 + _t1107*_t956 + _t1108*_t782 + _t1108*_t783 + _t1109 + _t1120*_t131 + _t1120*_t132) + _t1110;
  const double d4F_dnb_dgab2_dgbb = _t1119;
  const double d4F_dnb_dgab_dgbb2 = _t1117;
  const double d4F_dnb_dgbb3 = _t1113;
  const double d4F_dgaa4 = _t1127;
  const double d4F_dgaa3_dgab = _t1128;
  const double d4F_dgaa3_dgbb = _t1127;
  const double d4F_dgaa2_dgab2 = _t1129;
  const double d4F_dgaa2_dgab_dgbb = _t1128;
  const double d4F_dgaa2_dgbb2 = _t1127;
  const double d4F_dgaa_dgab3 = _t1130;
  const double d4F_dgaa_dgab2_dgbb = _t1129;
  const double d4F_dgaa_dgab_dgbb2 = _t1128;
  const double d4F_dgaa_dgbb3 = _t1127;
  const double d4F_dgab4 = (0.5e1 / 0.16e2)*_hc3[2]*_t1125*_t197*_t24*_t3*_t38 + (0.1e1 / 0.768e3)*_hc3[4]*_t1121*_t1122*_t229*_t513*_t594 - _t1066*_t1123 - 0.5e1 / 0.4e1*_t1126;
  const double d4F_dgab3_dgbb = _t1130;
  const double d4F_dgab2_dgbb2 = _t1129;
  const double d4F_dgab_dgbb3 = _t1128;
  const double d4F_dgbb4 = _t1127;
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
#endif
#endif
}
#endif