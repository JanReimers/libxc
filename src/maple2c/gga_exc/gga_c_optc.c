/*
  Generated from python/gga_exc/gga_c_optc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_optc
*/

#ifndef _GGA_C_OPTC_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void f_zeta(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t2 = z + 0.1e1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t4 = p->zeta_threshold - 0.1e1;
  const double _t5 = z > _t4;
  const double _t6 = my_piecewise3(_t5, z, _t4);
  const double _t7 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t6));
  const double _t8 = 0.1e1 - z <= p->zeta_threshold;
  const double _t9 = -z;
  const double _t10 = _t9 > _t4;
  const double _t11 = my_piecewise3(_t10, _t9, _t4);
  const double _t12 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t11));
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t5, 0.1e1, 0);
  const double _t14 = _t6 + 0.1e1;
  const double _t15 = _t7 + 0.1e1;
  const double _t16 = my_piecewise3(_t10, -0.1e1, 0);
  const double _t17 = _t11 + 0.1e1;
  const double _t18 = _t12 + 0.1e1;
#endif

  const double f = _t1*(my_piecewise3(_t2, _t3, _t7) + my_piecewise3(_t8, _t3, _t12));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*_t13*_t15/_t14) + my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_t16*_t18/_t17));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)*(_t13 * _t13)*_t15/(_t14 * _t14)) + my_piecewise3(_t8, 0, (0.4e1 / 0.9e1)*(_t16 * _t16)*_t18/(_t17 * _t17)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*(my_piecewise3(_t2, 0, -0.8e1 / 0.27e2*(_t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, -0.8e1 / 0.27e2*(_t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t1*(my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)*(_t13 * _t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, (0.40e2 / 0.81e2)*(_t16 * _t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17 * _t17)));
  out[4] = d4f_dz4;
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
  f_zeta(p, zeta, _hc0);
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
  const double _t16 = (zeta * zeta * zeta * zeta);
  const double _t17 = 0.0063883732000000002*rs + 0.03109;
  const double _t18 = -_t17;
  const double _t19 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = xc_log1p(_t20);
  const double _t22 = _t15 + _t18*_t21 - _t9;
  const double _t23 = _t16*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[0]*_t22;
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.4e1*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (zeta * zeta);
  const double _t28 = 0.12e2*_t27;
  const double _t29 = _t22*_t25;
  const double _t30 = 0.8e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.24e2*_t24;
  const double _t32 = _t22*_t27;
  const double _t33 = 0.36e2*_hc0[1];
  const double _t34 = 0.12e2*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = 0.0021973866044103793*_t12;
  const double _t36 = sqrt(rs);
  const double _t37 = (0.1e1 / (_t4));
  const double _t38 = -0.15698273699999998*_t36 - 0.2194783005*_t37 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t39 = (0.1e1 / (_t19 * _t19));
  const double _t40 = _t20 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = -0.04459485186*_t36 - 0.17489865899999998*_t37 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t43 = (0.1e1 / (_t10 * _t10));
  const double _t44 = _t11 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t7 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t47/(_t6 * _t6);
  const double _t49 = -0.15279982860000002*_t36 - 0.2361579087*_t37 - 0.061303990160000002*rs - 0.2230841432;
  const double _t50 = _t2*_t49;
  const double _t51 = _t48*_t50 - 0.0132882934*_t8;
  const double _t52 = 0.58482233974552045*_t13*_t42*_t43*_t45 + _t18*_t38*_t39*_t41 - 0.0063883732000000002*_t21 - _t35 - _t51;
  const double _t53 = _t16*_t52;
  const double _t54 = _t43*_t45;
  const double _t55 = _t42*_t54;
  const double _t56 = _t14*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc0[0]*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t25*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = 0.0265765868*_t48*_t49;
  const double _t60 = 0.0043947732088207587*_t55;
  const double _t61 = (0.1e1 / (_t36));
  const double _t62 = pow(rs, -0.3e1 / 0.2e1);
  const double _t63 = -0.07639991430000001*_t61 + 0.11807895435*_t62 - 0.061303990160000002;
  const double _t64 = _t48*_t63;
  const double _t65 = _t2*_t64;
  const double _t66 = -0.02229742593*_t61 + 0.087449329499999992*_t62 - 0.033551767079999996;
  const double _t67 = _t54*_t66;
  const double _t68 = _t14*_t67;
  const double _t69 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t70 = (0.1e1 / (_t46 * _t46));
  const double _t71 = (_t49 * _t49);
  const double _t72 = _t70*_t71;
  const double _t73 = _t69*_t72;
  const double _t74 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t75 = (0.1e1 / (_t44 * _t44));
  const double _t76 = (_t42 * _t42);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t14*_t78;
  const double _t80 = _t47/(_t6 * _t6 * _t6);
  const double _t81 = -0.30559965720000004*_t36 - 0.4723158174*_t37 - 0.12260798032*rs - 0.4461682864;
  const double _t82 = _t50*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = _t45/(_t10 * _t10 * _t10);
  const double _t85 = -0.089189703719999999*_t36 - 0.34979731799999997*_t37 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t86 = _t42*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = _t14*_t87;
  const double _t89 = _t39*_t41;
  const double _t90 = -0.078491368499999992*_t61 + 0.10973915025*_t62 - 0.038873070599999997;
  const double _t91 = _t89*_t90;
  const double _t92 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t93 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t94 = (0.1e1 / (_t40 * _t40));
  const double _t95 = (_t38 * _t38);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = _t2*_t69;
  const double _t99 = _t41/(_t19 * _t19 * _t19);
  const double _t100 = -0.31396547399999997*_t36 - 0.438956601*_t37 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t101 = _t18*_t38;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t99 + _t17*_t97 + _t18*_t91 - 0.0127767464*_t38*_t89 + _t59 - _t60 - _t65 + _t68 + _t72*_t98 + _t78*_t92 - _t83 + _t88;
  const double _t104 = _t103*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[0]*_t103;
  const double _t106 = 0.039864880200000001*_t64;
  const double _t107 = 0.006592159813231138*_t67;
  const double _t108 = (0.1e1 / (_t3));
  const double _t109 = pow(rs, -0.5e1 / 0.2e1);
  const double _t110 = 0.038199957150000005*_t108 - 0.17711843152500001*_t109;
  const double _t111 = _t110*_t48;
  const double _t112 = _t111*_t2;
  const double _t113 = 0.039864880200000001*_t73;
  const double _t114 = 0.011148712965*_t108 - 0.13117399424999998*_t109;
  const double _t115 = _t114*_t54;
  const double _t116 = _t115*_t14;
  const double _t117 = 0.006592159813231138*_t78;
  const double _t118 = 0.0265765868*rs + 0.124364;
  const double _t119 = (_t49 * _t49 * _t49);
  const double _t120 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t121 = pow(_t6, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = (_t42 * _t42 * _t42);
  const double _t125 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t126 = pow(_t10, -0.6e1);
  const double _t127 = _t125*_t126;
  const double _t128 = _t124*_t127;
  const double _t129 = 1.1696446794910409*_t13;
  const double _t130 = _t128*_t129;
  const double _t131 = _t49*_t80;
  const double _t132 = 0.039864880200000001*_t131*_t81;
  const double _t133 = 0.006592159813231138*_t87;
  const double _t134 = -0.15279982860000002*_t61 + 0.2361579087*_t62 - 0.12260798032;
  const double _t135 = _t50*_t80;
  const double _t136 = _t134*_t135;
  const double _t137 = _t69*_t70;
  const double _t138 = _t137*_t50;
  const double _t139 = _t134*_t138;
  const double _t140 = _t138*_t63;
  const double _t141 = _t80*_t81;
  const double _t142 = _t141*_t63;
  const double _t143 = 0.2e1*_t2;
  const double _t144 = _t142*_t143;
  const double _t145 = -0.04459485186*_t61 + 0.17489865899999998*_t62 - 0.067103534159999992;
  const double _t146 = _t74*_t75;
  const double _t147 = _t14*_t42;
  const double _t148 = _t146*_t147;
  const double _t149 = _t145*_t148;
  const double _t150 = _t146*_t66;
  const double _t151 = _t147*_t150;
  const double _t152 = _t145*_t84;
  const double _t153 = _t147*_t152;
  const double _t154 = _t84*_t85;
  const double _t155 = _t154*_t66;
  const double _t156 = _t129*_t155;
  const double _t157 = -0.61119931440000008*_t36 - 0.94463163480000001*_t37 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t158 = pow(_t6, -0.5e1);
  const double _t159 = _t158*_t72;
  const double _t160 = _t159*_t2;
  const double _t161 = _t157*_t160;
  const double _t162 = _t160*_t81;
  const double _t163 = -0.17837940744*_t36 - 0.69959463599999994*_t37 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t164 = pow(_t10, -0.5e1);
  const double _t165 = _t164*_t77;
  const double _t166 = _t14*_t165;
  const double _t167 = _t163*_t166;
  const double _t168 = _t166*_t85;
  const double _t169 = -0.45839948580000006*_t36 - 0.70847372610000003*_t37 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t170 = _t169*_t47;
  const double _t171 = _t170*_t69;
  const double _t172 = _t171*_t82;
  const double _t173 = -0.13378455557999999*_t36 - 0.52469597699999992*_t37 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t174 = _t173*_t45*_t74;
  const double _t175 = _t174*_t86;
  const double _t176 = _hc0[0]*_t14;
  const double _t177 = 0.039245684249999996*_t108 - 0.16460872537499999*_t109;
  const double _t178 = _t177*_t89;
  const double _t179 = (_t38 * _t38 * _t38);
  const double _t180 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t181 = pow(_t19, -0.6e1);
  const double _t182 = _t180*_t181;
  const double _t183 = _t179*_t182;
  const double _t184 = _t38*_t99;
  const double _t185 = -0.15698273699999998*_t61 + 0.2194783005*_t62 - 0.077746141199999994;
  const double _t186 = _t101*_t185;
  const double _t187 = _t93*_t94;
  const double _t188 = _t187*_t90;
  const double _t189 = _t100*_t99;
  const double _t190 = _t189*_t90;
  const double _t191 = 0.2e1*_t18;
  const double _t192 = -0.62793094799999993*_t36 - 0.877913202*_t37 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t193 = pow(_t19, -0.5e1);
  const double _t194 = _t193*_t96;
  const double _t195 = _t18*_t194;
  const double _t196 = -0.47094821099999995*_t36 - 0.65843490149999995*_t37 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t197 = _t196*_t41*_t93;
  const double _t198 = _t14*_t175;
  const double _t199 = -0.019165119600000002*_t100*_t184 - _t100*_t195 - _t101*_t188 + _t102*_t197 + _t106 - _t107 - _t112 - _t113 + _t116 + _t117 + _t118*_t123 + _t128*(-0.0043947732088207587*rs - 0.039503579405130412) + _t132 - _t133 - _t136 + _t139 + _t140 - _t144 - _t149 - _t151 + _t153 + _t156 + _t161 + _t162 - _t167 - _t168 - _t172 + _t178*_t18 + _t183*(-0.0127767464*rs - 0.062179999999999999) - _t186*_t187 + _t186*_t99 + _t190*_t191 - _t192*_t195 + _t198 - 0.019165119600000002*_t91 + 0.019165119600000002*_t97;
  const double _t200 = _t16*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = 0.053153173599999999*_t111;
  const double _t202 = 0.0087895464176415174*_t115;
  const double _t203 = pow(rs, -2.5);
  const double _t204 = pow(rs, -0.7e1 / 0.2e1);
  const double _t205 = _t2*_t48*(-0.057299935725000008*_t203 + 0.44279607881250005*_t204);
  const double _t206 = 0.1063063472*_t123;
  const double _t207 = _t14*_t54*(-0.016723069447499999*_t203 + 0.32793498562499995*_t204);
  const double _t208 = 0.017579092835283035*_t128;
  const double _t209 = (_t63 * _t63)*_t70;
  const double _t210 = _t146*(_t66 * _t66);
  const double _t211 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t212 = (_t49 * _t49 * _t49 * _t49)/((_t46 * _t46 * _t46 * _t46)*pow(_t6, 0.8e1));
  const double _t213 = (_t42 * _t42 * _t42 * _t42)/(pow(_t10, 0.8e1)*(_t44 * _t44 * _t44 * _t44));
  const double _t214 = 0.053153173599999999*_t134;
  const double _t215 = _t137*_t49;
  const double _t216 = _t214*_t215;
  const double _t217 = 0.053153173599999999*_t215*_t63;
  const double _t218 = _t131*_t214;
  const double _t219 = 0.1063063472*_t142;
  const double _t220 = 0.0087895464176415174*_t42;
  const double _t221 = _t145*_t220;
  const double _t222 = _t146*_t221;
  const double _t223 = _t150*_t220;
  const double _t224 = _t221*_t84;
  const double _t225 = 0.017579092835283035*_t155;
  const double _t226 = _t134*_t63;
  const double _t227 = _t226*_t70*_t98;
  const double _t228 = 0.3e1*_t2;
  const double _t229 = _t226*_t228*_t80;
  const double _t230 = _t14*_t145;
  const double _t231 = _t150*_t230;
  const double _t232 = 1.7544670192365612*_t13;
  const double _t233 = _t232*_t66;
  const double _t234 = _t152*_t233;
  const double _t235 = 0.07639991430000001*_t108 - 0.35423686305000002*_t109;
  const double _t236 = _t135*_t235;
  const double _t237 = 0.032487183262504181*_t36 + 0.050210169272576204*_t37 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t238 = 0.01624359163125209*_t36 + 0.025105084636288102*_t37 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t239 = 0.2e1*_t110*_t138;
  const double _t240 = _t138*_t235;
  const double _t241 = _t110*_t141*_t228;
  const double _t242 = _t114*_t129*_t146*_t42;
  const double _t243 = 0.02229742593*_t108 - 0.26234798849999996*_t109;
  const double _t244 = _t148*_t243;
  const double _t245 = _t114*_t154*_t232;
  const double _t246 = _t147*_t243*_t84;
  const double _t247 = 0.0087895464176415174*_t165;
  const double _t248 = _hc0[0]*_t163;
  const double _t249 = _hc0[0]*_t85;
  const double _t250 = -0.22919974290000003*_t61 + 0.35423686305000002*_t62 - 0.18391197048000002;
  const double _t251 = _t122*_t143*_t71;
  const double _t252 = _t250*_t251;
  const double _t253 = _t134*_t251;
  const double _t254 = _t251*_t63;
  const double _t255 = _t160*(-0.30559965720000004*_t61 + 0.4723158174*_t62 - 0.24521596064000001);
  const double _t256 = 0.2e1*_t134;
  const double _t257 = _t160*_t256;
  const double _t258 = -0.066892277789999996*_t61 + 0.26234798849999996*_t62 - 0.10065530123999999;
  const double _t259 = _t127*_t129*_t76;
  const double _t260 = _t258*_t259;
  const double _t261 = _t145*_t259;
  const double _t262 = _t259*_t66;
  const double _t263 = _t166*(-0.089189703719999999*_t61 + 0.34979731799999997*_t62 - 0.13420706831999998);
  const double _t264 = _t129*_t145;
  const double _t265 = _t165*_t264;
  const double _t266 = _t119*_t120*_t143/pow(_t6, 0.7e1);
  const double _t267 = _t266*(-0.91679897160000012*_t36 - 1.4169474522000001*_t37 - 0.36782394096000004*rs - 1.3385048592);
  const double _t268 = _t157*_t266;
  const double _t269 = _t266*_t81;
  const double _t270 = _t124*_t125*_t129/pow(_t10, 0.7e1);
  const double _t271 = _t270*(-0.26756911115999998*_t36 - 1.0493919539999998*_t37 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t272 = _t163*_t270;
  const double _t273 = _t270*_t85;
  const double _t274 = 0.053153173599999999*_t171*_t49*_t81;
  const double _t275 = 0.0087895464176415174*_t175;
  const double _t276 = _t250*_t47*_t69*_t82;
  const double _t277 = _t158*_t70;
  const double _t278 = _t157*_t50;
  const double _t279 = _t256*_t277*_t278;
  const double _t280 = _t134*_t277*_t82;
  const double _t281 = _t277*_t63;
  const double _t282 = _t278*_t281;
  const double _t283 = 0.2e1*_t281*_t82;
  const double _t284 = _t171*_t256*_t50;
  const double _t285 = 0.3e1*_t170*_t63*_t81*_t98;
  const double _t286 = _t264*_t42;
  const double _t287 = _t164*_t75;
  const double _t288 = _t286*_t287;
  const double _t289 = _t230*_t287*_t86;
  const double _t290 = _t287*_t66;
  const double _t291 = _t147*_t290;
  const double _t292 = _t129*_t290*_t86;
  const double _t293 = _t258*_t74;
  const double _t294 = _t45*_t86;
  const double _t295 = _t176*_t294;
  const double _t296 = _t174*_t286;
  const double _t297 = _t174*_t233;
  const double _t298 = _t121*_t2*_t72*(-0.76399914300000016*_t36 - 1.1807895435*_t37 - 0.3065199508*rs - 1.115420716);
  const double _t299 = _t157*_t298;
  const double _t300 = _t298*_t81;
  const double _t301 = _t121*_t169*_t2*_t72*_t81;
  const double _t302 = _t126*_t77*(-0.22297425930000001*_t36 - 0.87449329499999995*_t37 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t303 = _t176*_t302;
  const double _t304 = _t126*_t173*_t77*_t85;
  const double _t305 = _t157*_t158*_t170*_t82;
  const double _t306 = _t163*_t164*_t173;
  const double _t307 = 0.025553492800000001*_t38;
  const double _t308 = _t18*_t185;
  const double _t309 = _t101*(0.078491368499999992*_t108 - 0.32921745074999997*_t109);
  const double _t310 = 0.3e1*_t18;
  const double _t311 = -0.23547410549999997*_t61 + 0.32921745074999997*_t62 - 0.11661921179999998;
  const double _t312 = _t182*_t95;
  const double _t313 = _t191*_t312;
  const double _t314 = _t179*_t180*_t191/pow(_t19, 0.7e1);
  const double _t315 = _t100*_t197;
  const double _t316 = _t102*_t41;
  const double _t317 = _t14*_t294;
  const double _t318 = _t193*_t94;
  const double _t319 = 0.2e1*_t186;
  const double _t320 = _t318*_t90;
  const double _t321 = _t14*_t302;
  const double _t322 = -0.78491368499999992*_t36 - 1.0973915025000001*_t37 - 0.19436535299999999*rs - 0.96343246500000013;
  const double _t323 = _t18*_t181*_t96;
  const double _t324 = _t100*_t323;
#endif

  const double f = -_hc0[0]*_t15 + _hc0[0]*_t23 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_hc0[1]*_t15 + _hc0[1]*_t23 + _t24*_t26;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_hc0[2]*_t15 + _hc0[2]*_t23 + _t24*_t28 + _t29*_t30;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_hc0[3]*_t15 + _hc0[3]*_t23 + _t29*_t34 + _t31*zeta + _t32*_t33;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = 0.96e2*_hc0[1]*_t22*zeta + 0.72e2*_hc0[2]*_t32 + 0.16e2*_hc0[3]*_t29 - _hc0[4]*_t15 + _hc0[4]*_t23 + _t31;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t35 + _hc0[0]*_t53 - _hc0[0]*_t56 + _t51;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _hc0[1]*_t35 + _hc0[1]*_t53 - _hc0[1]*_t56 + _t26*_t57;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _hc0[2]*_t35 + _hc0[2]*_t53 - _hc0[2]*_t56 + _t28*_t57 + _t30*_t58;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _hc0[3]*_t35 + _hc0[3]*_t53 - _hc0[3]*_t56 + _t27*_t33*_t52 + _t34*_t58 + 0.24e2*_t57*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t104 + _hc0[0]*_t60 - _hc0[0]*_t68 + _hc0[0]*_t79 - _hc0[0]*_t88 + _t1*_t73 - _t59 + _t65 + _t83;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _hc0[1]*_t104 + _hc0[1]*_t60 - _hc0[1]*_t68 + _hc0[1]*_t79 - _hc0[1]*_t88 + _t105*_t26;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _hc0[2]*_t104 + _hc0[2]*_t60 - _hc0[2]*_t68 + _hc0[2]*_t79 - _hc0[2]*_t88 + _t103*_t25*_t30 + _t105*_t28;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t107 - _hc0[0]*_t116 - _hc0[0]*_t117 - _hc0[0]*_t130 + _hc0[0]*_t133 + _hc0[0]*_t149 + _hc0[0]*_t151 - _hc0[0]*_t153 - _hc0[0]*_t156 + _hc0[0]*_t167 + _hc0[0]*_t168 + _hc0[0]*_t200 - _t106 + _t112 + _t113 - _t118*_t123 - _t132 + _t136 - _t139 - _t140 + _t144 - _t161 - _t162 + _t172 - _t175*_t176;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _hc0[0]*_t199*_t26 + _hc0[1]*_t107 - _hc0[1]*_t116 - _hc0[1]*_t117 - _hc0[1]*_t130 + _hc0[1]*_t133 + _hc0[1]*_t149 + _hc0[1]*_t151 - _hc0[1]*_t153 - _hc0[1]*_t156 + _hc0[1]*_t167 + _hc0[1]*_t168 - _hc0[1]*_t198 + _hc0[1]*_t200;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = 3.5089340384731225*_hc0[0]*_t13*_t213 + _hc0[0]*_t16*(_t100*_t314 - 0.2e1*_t101*_t177*_t187 - _t101*_t192*_t320 - _t102*_t185*_t318 - 0.2e1*_t102*_t320 - _t14*_t304 + _t159*_t237 + _t159*_t238 - _t163*_t288 - _t163*_t291 - _t163*_t321 + _t165*(-0.0015678740816452686*_t36 - 0.0061491195266550206*_t37 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t165*(-0.00078393704082263429*_t36 - 0.0030745597633275103*_t37 - 0.00058980962828711315*rs - 0.0021510934592086327) + _t17*_t187*(_t90 * _t90) + _t177*_t189*_t310 - 0.025553492800000001*_t178 + _t18*_t89*(-0.058868526374999994*_t203 + 0.41152181343749994*_t204) - 0.051106985600000002*_t183 - 0.025553492800000001*_t184*_t185 + _t185*_t187*_t307 - 0.2e1*_t185*_t195 - _t187*_t309 + _t188*_t307 - _t188*_t308 - 0.051106985600000002*_t190 + _t192*_t193*_t196*_t316 + _t192*_t314 - _t192*_t318*_t319 - _t192*_t322*_t323 + _t194*(-0.016045828958615175*_t36 - 0.022433748686331946*_t37 - 0.0039733709187639663*rs - 0.019695251646131003) + _t194*(-0.0080229144793075875*_t36 - 0.011216874343165973*_t37 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t195*(-0.31396547399999997*_t61 + 0.438956601*_t62 - 0.15549228239999999) - _t196*_t324 + _t197*_t319 + _t201 - _t202 - _t205 + _t206 + _t207 - _t208 + _t209*_t98 + _t210*_t92 - _t211*_t212 + _t213*(0.013184319626462274*rs + 0.11851073821539124) - _t216 - _t217 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t227 - _t229 - _t231 + _t234 - _t236 + _t239 + _t240 - _t241 - _t242 - _t244 + _t245 + _t246 - _t252 - _t253 - _t254 + _t255 + _t257 + _t260 + _t261 + _t262 - _t263 - _t265 - _t267 - _t268 - _t269 + _t271 + _t272 + _t273 + _t274 - _t275 - _t276 + _t279 + _t280 + _t282 + _t283 - _t284 - _t285 - _t289 - _t292 + _t293*_t317 + _t296 + _t297*_t85 + _t299 + _t300 + _t301 - _t305 + _t306*_t317 - _t307*_t315 + 0.2e1*_t308*_t312 + 0.3e1*_t308*_t90*_t99 + _t309*_t99 + _t310*_t315*_t90 + _t311*_t313 + _t311*_t316*_t93 + _t313*_t90 + _t314*(-0.9418964219999999*_t36 - 1.3168698029999999*_t37 - 0.23323842359999997*rs - 1.156118958) - _t321*_t85 - _t322*_t324 + (_t38 * _t38 * _t38 * _t38)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t19, 0.8e1)*(_t40 * _t40 * _t40 * _t40))) + _hc0[0]*_t202 - _hc0[0]*_t207 + _hc0[0]*_t208 - _hc0[0]*_t222 - _hc0[0]*_t223 + _hc0[0]*_t224 + _hc0[0]*_t225 + _hc0[0]*_t231 - _hc0[0]*_t234 + _hc0[0]*_t242 + _hc0[0]*_t244 - _hc0[0]*_t245 - _hc0[0]*_t246 - _hc0[0]*_t260 - _hc0[0]*_t261 - _hc0[0]*_t262 + _hc0[0]*_t263 + _hc0[0]*_t265 - _hc0[0]*_t271 - _hc0[0]*_t272 - _hc0[0]*_t273 + _hc0[0]*_t275 + _hc0[0]*_t289 + _hc0[0]*_t292 - _hc0[0]*_t296 + _t1*_t209*_t69 - _t159*_t237 - _t159*_t238 + _t163*_t303 + _t176*_t210 + _t176*_t304 - _t201 + _t205 - _t206 + _t211*_t212 + _t216 + _t217 - _t218 - _t219 - _t227 + _t229 + _t236 - _t239 - _t240 + _t241 - _t247*_t248 - _t247*_t249 + _t248*_t288 + _t248*_t291 - _t249*_t297 + _t252 + _t253 + _t254 - _t255 - _t257 + _t267 + _t268 + _t269 - _t274 + _t276 - _t279 - _t280 - _t282 - _t283 + _t284 + _t285 - _t293*_t295 - _t295*_t306 - _t299 - _t300 - _t301 + _t303*_t85 + _t305;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = M_CBRT3;
  const double _t4 = (M_CBRTPI * M_CBRTPI)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = 13.067859477648035*_t5;
  const double _t7 = xc_expm1(-_hc2[0]*_t6);
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = M_CBRTPI*_t8;
  const double _t10 = 0.88547815820543074*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t12 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t13 = _t12*_t4;
  const double _t14 = _t11*_t13;
  const double _t15 = 13.067859477648035*_hc2[0];
  const double _t16 = -_hc2[1]*_t6 - _t14*_t15;
  const double _t17 = (0.1e1 / (_t7 * _t7));
  const double _t18 = _t7 + 0.1e1;
  const double _t19 = _t17*_t18;
  const double _t20 = _t10*_t19;
  const double _t21 = _t16*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (_t16 * _t16);
  const double _t23 = _t22*_t9;
  const double _t24 = _t17*(-0.88547815820543074*_t7 - 0.88547815820543074);
  const double _t25 = (_t18 * _t18)/(_t7 * _t7 * _t7);
  const double _t26 = 1.7709563164108615*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t29 = _t13*_t15;
  const double _t30 = _hc2[1]*_t14;
  const double _t31 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t32 = _t11*_t31;
  const double _t33 = pow(_t1, -0.5e1);
  const double _t34 = _t33*_t4;
  const double _t35 = _t15*_t34;
  const double _t36 = -_hc2[2]*_t6 - _t28*_t29 - 26.13571895529607*_t30 - _t32*_t35;
  const double _t37 = _t20*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = (_t16 * _t16 * _t16);
  const double _t39 = _t24*_t9;
  const double _t40 = _t38*_t9;
  const double _t41 = (_t18 * _t18 * _t18)/(_t7 * _t7 * _t7 * _t7);
  const double _t42 = 5.312868949232584*_t41;
  const double _t43 = _hc2[1]*_t5;
  const double _t44 = _hc2[0]*_t14;
  const double _t45 = -46.285216567820655*_t43 - 46.285216567820655*_t44;
  const double _t46 = _t23*_t25;
  const double _t47 = _hc2[2]*_t5;
  const double _t48 = _t13*_t28;
  const double _t49 = _hc2[0]*_t48;
  const double _t50 = 26.13571895529607*_hc2[0];
  const double _t51 = _t34*_t50;
  const double _t52 = -52.271437910592141*_t30 - _t32*_t51 - 26.13571895529607*_t47 - 26.13571895529607*_t49;
  const double _t53 = _t26*_t9;
  const double _t54 = _t16*_t53;
  const double _t55 = _t36*_t54;
  const double _t56 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t57 = 39.203578432944106*_hc2[1];
  const double _t58 = _hc2[2]*_t14;
  const double _t59 = _t28*_t31;
  const double _t60 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t61 = _t11*_t35;
  const double _t62 = _t32*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t65 = _t4*_t63*_t64;
  const double _t66 = _t15*_t32;
  const double _t67 = -_hc2[3]*_t6 - _t29*_t56 - _t48*_t57 - _t51*_t59 - _t57*_t62 - 39.203578432944106*_t58 - _t60*_t61 - _t65*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = (_t16 * _t16 * _t16 * _t16);
  const double _t69 = _t68*_t9;
  const double _t70 = (_t18 * _t18 * _t18 * _t18)/pow(_t7, 0.5e1);
  const double _t71 = _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = -26.13571895529607*_t43 - 26.13571895529607*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = (_t72 * _t72);
  const double _t74 = (_t36 * _t36);
  const double _t75 = 39.203578432944106*_hc2[0];
  const double _t76 = _t20*_t22;
  const double _t77 = _hc2[0]*_t62;
  const double _t78 = _t23*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 3.541912632821723*_t79;
  const double _t81 = _t13*_t56;
  const double _t82 = 78.407156865888211*_t48;
  const double _t83 = _t34*_t59;
  const double _t84 = _t11*_t60;
  const double _t85 = 78.407156865888211*_t62;
  const double _t86 = _t50*_t65;
  const double _t87 = -52.271437910592141*_hc2[0]*_t83 - _hc2[1]*_t82 - _hc2[1]*_t85 - 26.13571895529607*_hc2[3]*_t5 - _t32*_t86 - _t50*_t81 - _t51*_t84 - 78.407156865888211*_t58;
  const double _t88 = _t67*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t16*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = 52.271437910592141*_hc2[1];
  const double _t91 = _t34*_t60;
  const double _t92 = _t4*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = pow(_t1, -0.7e1);
  const double _t94 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = _hc2[5]*_t2;
  const double _t96 = M_PI*_t19;
  const double _t97 = 34.713912425865487*_t96;
  const double _t98 = _t95*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _t2*_t97;
  const double _t100 = _t11*_t12;
  const double _t101 = _hc2[5]*_t97;
  const double _t102 = _t16*_t98;
  const double _t103 = M_PI*_t95;
  const double _t104 = 69.427824851730975*_t103;
  const double _t105 = _t104*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _t101*_t12;
  const double _t107 = _hc2[6]*_t96;
  const double _t108 = 69.427824851730975*_t107;
  const double _t109 = _t101*_t33;
  const double _t110 = _t16*_t2;
  const double _t111 = 138.85564970346195*_t79;
  const double _t112 = M_PI*_t2;
  const double _t113 = _hc2[6]*_t112;
  const double _t114 = _t104*_t25;
  const double _t115 = _t114*_t22;
  const double _t116 = _t22*_t41;
  const double _t117 = 208.28347455519292*_t103;
  const double _t118 = _t116*_t117;
  const double _t119 = 69.427824851730975*_hc2[5];
  const double _t120 = _t100*_t96;
  const double _t121 = _t120*_t16;
  const double _t122 = M_PI*_hc2[5];
  const double _t123 = _t100*_t122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = 104.14173727759646*_t107;
  const double _t125 = _t12*_t28;
  const double _t126 = 104.14173727759646*_hc2[7];
  const double _t127 = _t33*_t96;
  const double _t128 = _t32*_t33;
  const double _t129 = _t110*_t96;
  const double _t130 = _t124*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = _t112*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = _t117*_t41;
  const double _t133 = _t22*_t25;
  const double _t134 = 208.28347455519292*_t113;
  const double _t135 = 624.85042366557877*_t116;
  const double _t136 = 104.14173727759646*_hc2[5];
  const double _t137 = _t136*_t16;
  const double _t138 = _t120*_t136;
  const double _t139 = 208.28347455519292*_t122*_t79;
  const double _t140 = M_PI*_t100;
  const double _t141 = _hc2[6]*_t79;
  const double _t142 = 208.28347455519292*_t123;
  const double _t143 = _t72*_t79;
  const double _t144 = -39.203578432944106*_t43 - 39.203578432944106*_t44;
  const double _t145 = _t25*_t36;
  const double _t146 = _t132*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = _hc2[9]*_t99;
  const double _t148 = ((_hc2[5]) * (_hc2[5]));
  const double _t149 = (M_PI * M_CBRTPI * M_CBRTPI)*_t3;
  const double _t150 = _t149*_t63;
  const double _t151 = _t148*_t150;
  const double _t152 = 453.6365295005902*_t19;
  const double _t153 = _t151*_t152;
  const double _t154 = _t148*_t25;
  const double _t155 = 907.2730590011804*_t150;
  const double _t156 = _t154*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t155*_t19;
  const double _t158 = _hc2[5]*_hc2[6];
  const double _t159 = _hc2[9]*_t97;
  const double _t160 = _t150*_t25;
  const double _t161 = 1814.5461180023608*_t160;
  const double _t162 = _t149*_t93;
  const double _t163 = _t162*_t94;
  const double _t164 = _t148*_t152;
  const double _t165 = 907.2730590011804*_t154;
  const double _t166 = 69.427824851730975*_hc2[9];
  const double _t167 = _t131*_t166;
  const double _t168 = _t148*_t155;
  const double _t169 = 2721.819177003541*_t151;
  const double _t170 = _t16*_t41;
  const double _t171 = _t169*_t170;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = _hc2[5]*_hc2[7];
  const double _t173 = ((_hc2[6]) * (_hc2[6]));
  const double _t174 = 69.427824851730975*_hc2[10];
  const double _t175 = 1814.5461180023608*_t163;
  const double _t176 = _t162*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t177 = _t163*_t25;
  const double _t178 = _t149*_t94*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t179 = _t112*_t166;
  const double _t180 = _t150*_t158;
  const double _t181 = 3629.0922360047216*_t160;
  const double _t182 = _t151*_t22;
  const double _t183 = _t148*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = _hc2[12]*_t99;
  const double _t185 = _t150*_t19;
  const double _t186 = 1360.9095885017705*_t185;
  const double _t187 = _hc2[5]*_hc2[9];
  const double _t188 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t189 = (M_PI * M_PI * M_CBRTPI);
  const double _t190 = _t189*_t8/pow(_t1, 0.9e1);
  const double _t191 = _t188*_t190;
  const double _t192 = 5928.0584214416504*_t19;
  const double _t193 = 2721.819177003541*_t160;
  const double _t194 = _t187*_t193;
  const double _t195 = 35568.350528649898*_t191;
  const double _t196 = _t195*_t25;
  const double _t197 = _t195*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t198 = _hc2[10]*_hc2[5];
  const double _t199 = _hc2[6]*_hc2[9];
  const double _t200 = _hc2[6]*_t190;
  const double _t201 = _t148*_t200;
  const double _t202 = 1360.9095885017705*_t187;
  const double _t203 = _t188*_t189*_t8*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t204 = 2721.819177003541*_t187;
  const double _t205 = 35568.350528649898*_t203;
  const double _t206 = (M_PI * M_PI * M_PI)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/pow(_t1, 0.12e2);
  const double _t207 = _hc2[12]*_hc2[5];
  const double _t208 = ((_hc2[9]) * (_hc2[9]));
  const double _t209 = _hc2[9]*_t190;
  const double _t210 = _t148*_t209;
#endif

  const double f = _t10/_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t21;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t23*_t24 + _t27 - _t37;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t20*_t67 - _t21*_t36 - _t21*_t52 + _t26*_t40 + _t38*_t39 - _t40*_t42 + _t45*_t46 + _t52*_t54 + _t55;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_t20*(-104.54287582118428*_hc2[1]*_t83 - _hc2[2]*_t82 - _hc2[2]*_t85 - 52.271437910592141*_hc2[3]*_t14 - _hc2[4]*_t6 - _t11*_t90*_t91 - _t28*_t75*_t91 - _t29*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t31*_t34*_t56*_t75 - _t32*_t65*_t90 - _t59*_t65*_t75 - _t61*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - _t63*_t92*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t64*_t92*_t93*_t94 - _t81*_t90 - _t84*_t86) - _t21*_t87 - _t22*_t37 + _t25*_t40*_t45 + _t26*_t69 + _t27*_t73 + _t36*_t52*_t53 - _t37*_t52 + _t39*_t68 + _t39*_t74 - _t42*_t69 + _t46*(-185.14086627128262*_t30 - 92.570433135641309*_t47 - 92.570433135641309*_t49 - 92.570433135641309*_t77) + _t46*(-138.85564970346198*_t30 - 69.427824851730989*_t47 - 69.427824851730989*_t49 - 69.427824851730989*_t77) + _t46*(-46.285216567820655*_t30 - 23.142608283910327*_t47 - 23.142608283910327*_t49 - 23.142608283910327*_t77) + _t52*_t72*_t80*_t9 - _t52*_t76 + _t53*_t74 + _t54*_t87 + _t55*_t72 + 21.251475796930336*_t69*_t70 + _t71*(138.85564970346195*_t43 + 138.85564970346195*_t44) + _t71*(208.28347455519295*_t43 + 208.28347455519295*_t44) - _t76*(-78.407156865888211*_t30 - 39.203578432944106*_t47 - 39.203578432944106*_t49 - _t62*_t75) + _t78*(138.85564970346195*_t30 + 69.427824851730975*_t47 + 69.427824851730975*_t49 + 69.427824851730975*_t77) + _t78*(277.7112994069239*_t30 + 138.85564970346195*_t47 + 138.85564970346195*_t49 + 138.85564970346195*_t77) + _t78*(416.56694911038591*_t30 + 208.28347455519295*_t47 + 208.28347455519295*_t49 + 208.28347455519295*_t77) + _t80*_t88 - 1.7709563164108615*_t88*_t89;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t98;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[6]*_t99 + _t100*_t101 + _t102 - _t105;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[7]*_t99 + _t100*_t108 - _t105*_t72 + _t106*_t28 + _t108*_t110 + _t109*_t32 - _t111*_t113 - _t111*_t123 - _t114*_t36 - _t115 + _t118 + _t119*_t121 + _t22*_t98 + _t36*_t98;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -208.28347455519292*_hc2[7]*_t131 + _hc2[8]*_t99 + 208.28347455519292*_t100*_t107*_t16 + _t101*_t32*_t63*_t64 + _t102*_t36 + _t102*_t52 - _t103*_t111*_t52 - 138.85564970346195*_t103*_t145*_t72 - 833.1338982207717*_t103*_t38*_t70 - _t105*_t36 - _t105*_t73 + _t106*_t56 + _t109*_t84 + _t113*_t135 - _t114*_t38 - _t114*_t67 - _t115*_t72 + _t118*_t144 + _t118*_t72 + _t119*_t127*_t59 + _t120*_t126 + _t123*_t135 + _t124*_t125 + _t124*_t128 + _t125*_t137*_t96 - _t125*_t139 + _t126*_t129 + _t127*_t137*_t32 - _t128*_t139 + _t130*_t22 + _t130*_t36 + _t132*_t38 - _t133*_t134 - _t133*_t142 - _t134*_t143 - _t134*_t145 + _t138*_t22 + _t138*_t36 - 416.56694911038585*_t140*_t141 - _t142*_t143 - _t142*_t145 + _t146*_t36 + _t146*_t52 + _t38*_t98 + _t67*_t98;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t147 - _t153 + _t156;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[10]*_t99 + _t100*_t159 + _t147*_t16 - 453.6365295005902*_t151*_t89 + _t156*_t72 - _t157*_t158 + _t158*_t161 - _t163*_t164 + _t163*_t165 - _t167 + _t168*_t79 - _t171;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc2[10]*_t111*_t112 + _hc2[11]*_t99 + 3629.0922360047216*_hc2[5]*_t141*_t150 - _hc2[9]*_t111*_t140 + 208.28347455519292*_hc2[9]*_t112*_t116 - _t116*_t169 + _t120*_t174 + _t121*_t166 + _t125*_t159 + _t128*_t159 + _t129*_t174 + _t133*_t168 - _t133*_t179 + _t143*_t168 - _t144*_t171 + _t145*_t168 - _t145*_t179 + _t147*_t22 + _t147*_t36 + _t148*_t175*_t79 - _t153*_t36 + _t154*_t175*_t72 + _t156*_t52 + _t156*_t73 - _t157*_t172 - _t157*_t173 - _t158*_t175*_t19 + 3629.0922360047216*_t158*_t177 + _t158*_t181*_t72 + _t161*_t172 + _t161*_t173 - _t164*_t176 - _t164*_t178 + _t165*_t176 + _t165*_t178 - _t167*_t72 - _t169*_t36*_t41 + _t17*_t182*(-453.6365295005902*_t7 - 453.6365295005902) - 10887.276708014164*_t170*_t180 - 5443.6383540070819*_t170*_t183 - _t171*_t72 - 1814.5461180023608*_t180*_t89 + 10887.276708014164*_t182*_t70 - 907.2730590011804*_t183*_t89;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t184 - _t186*_t187 + _t191*_t192 + _t194 - _t196 + _t197;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc2[12]*_t100*_t97 - 69.427824851730975*_hc2[12]*_t131 + _hc2[13]*_t99 + _t144*_t197 - 8165.4575310106229*_t150*_t170*_t187 - _t150*_t202*_t89 + _t150*_t204*_t79 - 106705.0515859497*_t154*_t200 + _t16*_t184 - 142273.40211459959*_t16*_t191*_t70 - _t163*_t19*_t202 + 106705.0515859497*_t170*_t191 + _t177*_t204 - _t186*_t198 - _t186*_t199 + 17784.175264324949*_t19*_t201 - 11856.116842883301*_t191*_t79 + 5928.0584214416504*_t191*_t89 + _t192*_t203 + _t193*_t198 + _t193*_t199 + _t194*_t72 - _t196*_t72 + 106705.0515859497*_t201*_t41 - _t205*_t25 + _t205*_t41;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t99 - 213410.10317189939*_t154*_t209 + _t181*_t207 - 1814.5461180023608*_t185*_t207 - _t186*_t208 - 232401.10328006255*_t19*_t206 + 35568.350528649898*_t19*_t210 + _t193*_t208 + 3253615.4459208758*_t206*_t25 - 8366439.718082252*_t206*_t41 + 5577626.4787215013*_t206*_t70 + 213410.10317189939*_t210*_t41;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H0(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  A(p, rs, z, _hc2);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = _t1 + _t3;
  const double _t5 = _hc2[0]*_t1;
  const double _t6 = ((_hc2[0]) * (_hc2[0]));
  const double _t7 = _t2*_t6 + _t5 + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = M_CBRTPI*_t8;
  const double _t10 = _t9/_t7;
  const double _t11 = 0.88547815820543074*_t10;
  const double _t12 = _t11*_t4;
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t15 = _t8/(M_CBRTPI * M_CBRTPI);
  const double _t16 = (_t14 * _t14 * _t14)*_t15;
  const double _t17 = 0.025507875555555552*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 0.2e1*t;
  const double _t19 = (t * t * t);
  const double _t20 = 0.4e1*_hc2[0];
  const double _t21 = _t18 + _t19*_t20;
  const double _t22 = _t19*_t6;
  const double _t23 = -_hc2[0]*_t18 - 0.4e1*_t22;
  const double _t24 = _t9/(_t7 * _t7);
  const double _t25 = _t23*_t24;
  const double _t26 = 0.88547815820543074*_t4;
  const double _t27 = _t11*_t21 + _t25*_t26;
  const double _t28 = _t12 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / (_t28 * _t28));
  const double _t32 = -_t27;
  const double _t33 = _t31*_t32;
  const double _t34 = _t17*_t27;
  const double _t35 = 0.12e2*_t5 + 0.2e1;
  const double _t36 = _t1*_t6;
  const double _t37 = -0.2e1*_hc2[0] - 0.12e2*_t36;
  const double _t38 = _t24*_t37;
  const double _t39 = 1.7709563164108615*_t25;
  const double _t40 = -_t20*t - 0.8e1*_t22;
  const double _t41 = _t9/(_t7 * _t7 * _t7);
  const double _t42 = _t40*_t41;
  const double _t43 = _t23*_t42;
  const double _t44 = _t11*_t35 + _t21*_t39 + _t26*_t38 + _t26*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t46 = 1.7709563164108615*_t10;
  const double _t47 = -_t21*_t46 - _t39*_t4;
  const double _t48 = _t45*_t47;
  const double _t49 = _t32*_t48;
  const double _t50 = _t16*_t33;
  const double _t51 = 0.051015751111111104*_t50;
  const double _t52 = -_t44;
  const double _t53 = _t31*_t52;
  const double _t54 = 21.251475796930336*_t10;
  const double _t55 = _hc2[0]*_t54;
  const double _t56 = _t24*_t4;
  const double _t57 = 21.251475796930336*_t6;
  const double _t58 = _t56*_t57;
  const double _t59 = 2.656434474616292*_t25;
  const double _t60 = 2.656434474616292*_t21;
  const double _t61 = -_t20 - 0.24e2*_t36;
  const double _t62 = _t41*_t61;
  const double _t63 = _t23*_t26;
  const double _t64 = 1.7709563164108615*_t4;
  const double _t65 = _t37*_t42;
  const double _t66 = 0.6e1*_hc2[0];
  const double _t67 = -0.12e2*_t22 - _t66*t;
  const double _t68 = _t9/(_t7 * _t7 * _t7 * _t7);
  const double _t69 = _t67*_t68;
  const double _t70 = _t40*_t69;
  const double _t71 = _t35*_t59 + _t38*_t60 + _t43*_t60 + _t55*t - _t58*t + _t62*_t63 + _t63*_t70 + _t64*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _t32*_t34;
  const double _t73 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t74 = _t73*(-_t10*_t60 - _t4*_t59);
  const double _t75 = _t47*_t74;
  const double _t76 = 0.07652362666666665*_t16;
  const double _t77 = _t49*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = 0.051015751111111104*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t48*_t52*_t78;
  const double _t80 = 3.541912632821723*_t21;
  const double _t81 = _t45*(-_t25*_t80 - _t35*_t46 - _t38*_t64 - _t43*_t64);
  const double _t82 = _t53*_t76;
  const double _t83 = 0.07652362666666665*_t50;
  const double _t84 = -_t31*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _t21*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = 85.005903187721344*t;
  const double _t87 = 5.312868949232584*_t35;
  const double _t88 = _t4*_t6*t;
  const double _t89 = 42.502951593860672*_t41*_t88;
  const double _t90 = 2.656434474616292*_t4;
  const double _t91 = _t62*_t90;
  const double _t92 = _t23*_t80;
  const double _t93 = _t68*(-0.36e2*_t36 - _t66);
  const double _t94 = _t40*_t63;
  const double _t95 = _t64*_t69;
  const double _t96 = _t61*_t95;
  const double _t97 = _t70*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = 0.8e1*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t9/pow(_t7, 0.5e1);
  const double _t100 = _t99*(-0.16e2*_t22 - _t98*t);
  const double _t101 = _t100*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t103 = (_t14 * _t14)*_t15;
  const double _t104 = _t102*_t103;
  const double _t105 = 0.025507875555555552*_t13;
  const double _t106 = _t11*_t2;
  const double _t107 = _hc2[1]*_t1;
  const double _t108 = 0.2e1*_hc2[1];
  const double _t109 = -_t107 - _t108*_t3;
  const double _t110 = _t24*_t26;
  const double _t111 = _hc2[1]*_t106 + _t109*_t110;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = _t104*_t29;
  const double _t113 = 0.025507875555555552*_t27;
  const double _t114 = _t111*_t17;
  const double _t115 = _hc2[1]*_t19;
  const double _t116 = 3.541912632821723*_t10;
  const double _t117 = _hc2[1]*_t2;
  const double _t118 = 0.88547815820543074*_t117;
  const double _t119 = _t19*_t98;
  const double _t120 = -_hc2[1]*_t119 - _hc2[1]*_t18;
  const double _t121 = 0.88547815820543074*_t109;
  const double _t122 = _t109*_t26;
  const double _t123 = _t110*_t120 + _t115*_t116 + _t118*_t25 + _t121*_t85 + _t122*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _t104*_t113;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t125 = 0.025507875555555552*_t112;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = 10.625737898465168*_t10;
  const double _t127 = 7.0838252656434459*_t115;
  const double _t128 = 0.24e2*_t5;
  const double _t129 = -_hc2[1]*_t128 - _t108;
  const double _t130 = _t24*_t35;
  const double _t131 = 1.7709563164108615*_t85;
  const double _t132 = _t120*_t42;
  const double _t133 = _t109*_t42;
  const double _t134 = 1.7709563164108615*_t21;
  const double _t135 = _t107*_t126 + _t110*_t129 + _t118*_t38 + _t118*_t43 + _t120*_t131 + _t121*_t130 + _t122*_t62 + _t122*_t70 + _t127*_t25 + _t132*_t64 + _t133*_t134;
  const double _t136 = 0.051015751111111104*_t104;
  const double _t137 = _t136*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t138 = _t32*_t75;
  const double _t139 = _t114*_t81;
  const double _t140 = _t54*t;
  const double _t141 = _t24*_t57*pow(t, 0.5e1);
  const double _t142 = _hc2[0]*t;
  const double _t143 = 42.502951593860672*_t142*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = _t109*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = 21.251475796930336*_t144;
  const double _t146 = 10.625737898465168*_t115;
  const double _t147 = 31.877213695395504*_t25;
  const double _t148 = 2.656434474616292*_t130;
  const double _t149 = _t24*_t60;
  const double _t150 = _t23*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t151 = 1.7709563164108615*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = _t42*_t90;
  const double _t153 = 2.656434474616292*_t35;
  const double _t154 = 5.312868949232584*_t21;
  const double _t155 = _t60*_t62;
  const double _t156 = _t23*_t70;
  const double _t157 = _t122*_t93;
  const double _t158 = _t60*_t70;
  const double _t159 = _t101*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t161 = _t103*_t105;
  const double _t162 = _t15*(_hc0[5] - _hc1[5]);
  const double _t163 = _t14*_t162;
  const double _t164 = _t102*_t105;
  const double _t165 = 0.051015751111111104*_t112;
  const double _t166 = -_t111;
  const double _t167 = _t114*_t31;
  const double _t168 = _hc2[2]*_t1;
  const double _t169 = 0.2e1*_hc2[2];
  const double _t170 = ((_hc2[1]) * (_hc2[1]));
  const double _t171 = _t170*_t2;
  const double _t172 = -_t168 - _t169*_t3 - 0.2e1*_t171;
  const double _t173 = 0.4e1*_hc2[1];
  const double _t174 = -0.2e1*_t107 - _t173*_t3;
  const double _t175 = _t122*_t41;
  const double _t176 = _hc2[2]*_t106 + _t110*_t172 + _t144*_t151 + _t174*_t175;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _t103*_t29;
  const double _t178 = _t160*_t177;
  const double _t179 = _t102*_t29;
  const double _t180 = _t163*_t179;
  const double _t181 = _t114*_t166;
  const double _t182 = _t17*_t176;
  const double _t183 = _t123*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t184 = _t166*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t185 = -_t123;
  const double _t186 = _hc2[2]*_t19;
  const double _t187 = _t151*_t24;
  const double _t188 = _hc2[2]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = 0.88547815820543074*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _t170*_t19;
  const double _t191 = -_hc2[2]*_t119 - _hc2[2]*_t18 - 0.8e1*_t190;
  const double _t192 = 0.88547815820543074*_t172;
  const double _t193 = 0.16e2*_hc2[0];
  const double _t194 = -_t115*_t193 - _t173*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t195 = _t174*_t41;
  const double _t196 = _t195*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _t121*_t195;
  const double _t198 = _t172*_t26;
  const double _t199 = _t174*_t69;
  const double _t200 = _t110*_t191 + _t116*_t186 + _t120*_t187 + _t120*_t196 + _t122*_t199 + _t127*_t144 + _t133*_t151 + _t175*_t194 + _t188*_t189 + _t192*_t85 + _t197*_t21 + _t198*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t103*_t160;
  const double _t202 = _t113*_t33;
  const double _t203 = _t102*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = 0.025507875555555552*_t178;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = 0.025507875555555552*_t180;
  const double _t206 = _t111*_t136;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t104*_t33;
  const double _t208 = _t166*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = _t208*_t48;
  const double _t210 = _t185*_t78;
  const double _t211 = _t210*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t212 = _t184*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = -_t135;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = _t120*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = 14.167650531286892*_t115;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = 0.88547815820543074*_t38;
  const double _t217 = 7.0838252656434459*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = 0.24e2*_t1;
  const double _t219 = 3.541912632821723*_t117;
  const double _t220 = _t109*_t151;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = 0.88547815820543074*_t188;
  const double _t222 = _t194*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t120*_t64;
  const double _t224 = 0.48e2*_t5;
  const double _t225 = -_hc2[1]*_t224 - _t173;
  const double _t226 = _t134*_t222;
  const double _t227 = _t134*_t195;
  const double _t228 = _t191*_t64;
  const double _t229 = _t134*_t172;
  const double _t230 = _t194*_t95;
  const double _t231 = _t109*_t199;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _t122*_t174;
  const double _t233 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t234 = _t15*(_hc0[9] + _hc1[9]);
  const double _t235 = _t14*_t234;
  const double _t236 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t237 = _t162*_t236;
  const double _t238 = _t13*_t160;
  const double _t239 = 0.051015751111111104*_t163;
  const double _t240 = 0.07652362666666665*_t178;
  const double _t241 = 0.07652362666666665*_t163;
  const double _t242 = _t179*_t241;
  const double _t243 = 0.07652362666666665*_t111;
  const double _t244 = _t104*_t31;
  const double _t245 = _t243*_t244;
  const double _t246 = 0.07652362666666665*_t112;
  const double _t247 = _t2*_t46;
  const double _t248 = 1.7709563164108615*_t56;
  const double _t249 = -_hc2[1]*_t247 - _t109*_t248;
  const double _t250 = _t181*_t45;
  const double _t251 = _t176*_t31;
  const double _t252 = -_t176;
  const double _t253 = _hc2[3]*_t2;
  const double _t254 = 2.656434474616292*_t188;
  const double _t255 = _t172*_t24;
  const double _t256 = 2.656434474616292*_t117;
  const double _t257 = _hc2[3]*_t1;
  const double _t258 = 0.2e1*_t3;
  const double _t259 = 0.6e1*_t2;
  const double _t260 = _hc2[1]*_hc2[2];
  const double _t261 = -_hc2[3]*_t258 - _t257 - _t259*_t260;
  const double _t262 = _t109*_t256;
  const double _t263 = _t172*_t64;
  const double _t264 = 0.4e1*_t3;
  const double _t265 = -_hc2[2]*_t264 - 0.2e1*_t168 - 0.4e1*_t171;
  const double _t266 = 0.6e1*_t3;
  const double _t267 = -_hc2[1]*_t266 - 0.3e1*_t107;
  const double _t268 = _t267*_t68;
  const double _t269 = _t11*_t253 + _t110*_t261 + _t144*_t254 + _t175*_t265 + _t195*_t262 + _t195*_t263 + _t232*_t268 + _t255*_t256;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t270 = _t177*_t233;
  const double _t271 = _t113*_t179;
  const double _t272 = _t160*_t29;
  const double _t273 = _t239*_t272;
  const double _t274 = _t201*_t33;
  const double _t275 = _t102*_t241;
  const double _t276 = _t104*_t166;
  const double _t277 = 0.07652362666666665*_t276;
  const double _t278 = _t181*_t249;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t279 = _t249*_t45;
  const double _t280 = _t184*_t279;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _t185*_t279;
  const double _t282 = 7.0838252656434459*_t10;
  const double _t283 = -_t109*_t131 - _t115*_t282 - _t117*_t39 - _t120*_t248 - _t133*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t284 = _t17*_t252;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t285 = _t17*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t286 = _t208*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t287 = -_t200;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t116*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = 10.625737898465168*_t144;
  const double _t290 = _t191*_t24;
  const double _t291 = 0.24e2*_t115;
  const double _t292 = _t120*_t195;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t293 = 0.88547815820543074*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = _t109*_t195;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t295 = _t26*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t296 = _t265*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = _t120*_t26;
  const double _t298 = 0.4e1*t;
  const double _t299 = -_hc2[2]*_t298 - _t186*_t193 - 0.16e2*_t190;
  const double _t300 = _t21*_t296;
  const double _t301 = 0.6e1*t;
  const double _t302 = -_hc2[0]*_t291 - _hc2[1]*_t301;
  const double _t303 = _t232*_t68;
  const double _t304 = _t194*_t268;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t305 = _t174*_t268;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _t121*_t305;
  const double _t307 = _t265*_t69;
  const double _t308 = _t232*_t267;
  const double _t309 = 0.07652362666666665*_t238;
  const double _t310 = 0.10203150222222221*_t111;
  const double _t311 = _t179*_t310;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = _t166*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t313 = _t201*_t312;
  const double _t314 = 0.1530472533333333*_t111;
  const double _t315 = 0.1530472533333333*_t176;
  const double _t316 = _t244*_t252;
  const double _t317 = 2.656434474616292*_t10;
  const double _t318 = 2.656434474616292*_t56;
  const double _t319 = _t73*(-_t109*_t318 - _t117*_t317);
  const double _t320 = _t166*_t279*_t76;
  const double _t321 = _t252*_t279*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t322 = _t195*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t323 = -_hc2[2]*_t247 - _t109*_t322 - _t144*_t219 - _t172*_t248;
  const double _t324 = _t31*_t76;
  const double _t325 = _t166*_t324;
  const double _t326 = -_t269;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t327 = 3.541912632821723*_t144;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t328 = _t24*_t261;
  const double _t329 = 5.312868949232584*_t188;
  const double _t330 = 0.8e1*_hc2[1];
  const double _t331 = _t117*_t195;
  const double _t332 = _t109*_t219;
  const double _t333 = _t195*_t90;
  const double _t334 = 0.12e2*_t2;
  const double _t335 = -_hc2[3]*_t264 - 0.2e1*_t257 - _t260*_t334;
  const double _t336 = _t296*_t90;
  const double _t337 = _t305*_t90;
  const double _t338 = _t268*_t64;
  const double _t339 = _t265*_t338;
  const double _t340 = -_hc2[2]*_t266 - 0.3e1*_t168 - 0.6e1*_t171;
  const double _t341 = _t99*(-0.4e1*_t107 - _t3*_t330);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t342 = _hc2[5]*_t2;
  const double _t343 = _hc2[5]*_t1;
  const double _t344 = 0.2e1*_hc2[5];
  const double _t345 = -_t3*_t344 - _t343;
  const double _t346 = _t11*_t342 + _t110*_t345;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t347 = _hc2[5]*_t19;
  const double _t348 = -_hc2[5]*_t119 - _hc2[5]*_t18;
  const double _t349 = _t110*_t348 + _t116*_t347 + _t189*_t342 + _t293*_t345 + _t295*_t345;
  const double _t350 = _t17*_t346;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t351 = -_hc2[5]*_t128 - _t344;
  const double _t352 = 0.88547815820543074*_t130;
  const double _t353 = 0.88547815820543074*_t342;
  const double _t354 = _t348*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t355 = _t26*_t345;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t356 = _t345*_t42;
  const double _t357 = _t110*_t351 + _t126*_t343 + _t131*_t348 + _t134*_t356 + _t216*_t342 + _t217*_t347 + _t345*_t352 + _t353*_t43 + _t354*_t64 + _t355*_t62 + _t355*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t358 = _t350*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t359 = _t24*_t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t360 = 21.251475796930336*_t359;
  const double _t361 = 10.625737898465168*_t347;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t362 = 1.7709563164108615*_t342;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _t355*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t364 = _hc2[6]*_t2;
  const double _t365 = _t24*_t342;
  const double _t366 = _hc2[6]*_t1;
  const double _t367 = 0.2e1*_hc2[6];
  const double _t368 = -_t108*_t342 - _t3*_t367 - _t366;
  const double _t369 = _t11*_t364 + _t110*_t368 + _t118*_t359 + _t121*_t365 + _t196*_t345;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t370 = 0.025507875555555552*_t346;
  const double _t371 = _t184*_t346;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t372 = _t31*_t350;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t373 = _t118*_t24;
  const double _t374 = 3.541912632821723*_t359;
  const double _t375 = 0.8e1*_hc2[5];
  const double _t376 = -_hc2[6]*_t119 - _hc2[6]*_t18 - _t115*_t375;
  const double _t377 = _t121*_t342;
  const double _t378 = 0.88547815820543074*_t345;
  const double _t379 = _t195*_t378;
  const double _t380 = _hc2[6]*_t288 + _t110*_t376 + _t115*_t374 + _t118*_t356 + _t189*_t364 + _t196*_t348 + _t199*_t355 + _t21*_t379 + _t214*_t353 + _t222*_t355 + _t293*_t368 + _t295*_t368 + _t327*_t347 + _t348*_t373 + _t377*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t381 = _t104*_t370;
  const double _t382 = _t17*_t49;
  const double _t383 = _t17*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t384 = _t31*_t349;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t385 = _t24*_t348;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t386 = 7.0838252656434459*_t347;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t387 = _hc2[6]*_t19;
  const double _t388 = 10.625737898465168*_t359;
  const double _t389 = 0.24e2*_hc2[5];
  const double _t390 = _t345*_t62;
  const double _t391 = _t222*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t392 = _t355*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t393 = _t42*_t64;
  const double _t394 = _t26*_t62;
  const double _t395 = _t134*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t396 = _t118*_t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t397 = _t348*_t64;
  const double _t398 = _t134*_t345;
  const double _t399 = _t26*_t368;
  const double _t400 = _t174*_t355;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t401 = _t136*_t346;
  const double _t402 = _t284*_t31;
  const double _t403 = 1.7709563164108615*_t364;
  const double _t404 = _t151*_t345;
  const double _t405 = _hc2[7]*_t1;
  const double _t406 = -_hc2[7]*_t258 - _t169*_t342 - _t173*_t364 - _t405;
  const double _t407 = _hc2[7]*_t106 + _t110*_t406 + _t144*_t403 + _t187*_t368 + _t192*_t365 + _t195*_t404 + _t197*_t342 + _t221*_t359 + _t296*_t355 + _t305*_t355 + _t322*_t368;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t408 = _t136*_t166;
  const double _t409 = _t31*_t401;
  const double _t410 = _t249*_t371;
  const double _t411 = _t346*_t48;
  const double _t412 = _t371*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _t31*_t369;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t414 = _hc2[7]*_t2;
  const double _t415 = 7.0838252656434459*_t387;
  const double _t416 = _t24*_t368;
  const double _t417 = 3.541912632821723*_t347;
  const double _t418 = _t195*_t348;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t419 = _t195*_t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = 0.16e2*_hc2[6];
  const double _t421 = _t368*_t42;
  const double _t422 = _t342*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t423 = _t26*_t348;
  const double _t424 = _t355*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t425 = _t174*_t424;
  const double _t426 = _t21*_t378;
  const double _t427 = _t267*_t400;
  const double _t428 = _t179*_t370;
  const double _t429 = 0.07652362666666665*_t346;
  const double _t430 = _t279*_t346;
  const double _t431 = 2.656434474616292*_t364;
  const double _t432 = _t296*_t345;
  const double _t433 = _hc2[1]*_t259;
  const double _t434 = _hc2[6]*_t259;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t435 = -_t346;
  const double _t436 = _hc2[9]*_t2;
  const double _t437 = 1.7709563164108615*_t359;
  const double _t438 = _hc2[9]*_t1;
  const double _t439 = 0.2e1*_hc2[9];
  const double _t440 = ((_hc2[5]) * (_hc2[5]));
  const double _t441 = _t2*_t440;
  const double _t442 = -_t3*_t439 - _t438 - 0.2e1*_t441;
  const double _t443 = 0.4e1*_hc2[5];
  const double _t444 = -_t3*_t443 - 0.2e1*_t343;
  const double _t445 = _t11*_t436 + _t110*_t442 + _t342*_t437 + _t392*_t444;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t446 = _t350*_t435;
  const double _t447 = _t17*_t435;
  const double _t448 = -_t349;
  const double _t449 = 1.7709563164108615*_t365;
  const double _t450 = _t19*_t440;
  const double _t451 = -_hc2[9]*_t119 - _hc2[9]*_t18 - 0.8e1*_t450;
  const double _t452 = -_t193*_t347 - _t443*t;
  const double _t453 = _t41*_t444;
  const double _t454 = _t378*_t453;
  const double _t455 = _t444*_t69;
  const double _t456 = _hc2[9]*_t288 + _t110*_t451 + _t189*_t436 + _t21*_t454 + _t293*_t442 + _t295*_t442 + _t348*_t449 + _t355*_t455 + _t356*_t362 + _t359*_t386 + _t392*_t452 + _t423*_t453;
  const double _t457 = _t435*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t458 = _t457*_t48;
  const double _t459 = _t448*_t78;
  const double _t460 = _t31*_t447;
  const double _t461 = 14.167650531286892*_t347;
  const double _t462 = _hc2[9]*_t19;
  const double _t463 = 3.541912632821723*_t342;
  const double _t464 = 0.88547815820543074*_t436;
  const double _t465 = _t41*_t452;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t466 = _t26*_t453;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t467 = _t134*_t453;
  const double _t468 = _t345*_t362;
  const double _t469 = _t26*_t442;
  const double _t470 = _t355*_t444;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t471 = _t244*_t370;
  const double _t472 = -_t369;
  const double _t473 = _hc2[10]*_t2;
  const double _t474 = _t24*_t436;
  const double _t475 = _hc2[10]*_t1;
  const double _t476 = -_hc2[10]*_t258 - _t108*_t436 - _t364*_t443 - _t475;
  const double _t477 = -_hc2[6]*_t264 - _t173*_t342 - 0.2e1*_t366;
  const double _t478 = _t268*_t355;
  const double _t479 = _t11*_t473 + _t110*_t476 + _t121*_t474 + _t196*_t442 + _t359*_t403 + _t362*_t419 + _t368*_t449 + _t368*_t466 + _t373*_t442 + _t392*_t477 + _t396*_t453 + _t444*_t478;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t480 = _t249*_t446;
  const double _t481 = _t349*_t447;
  const double _t482 = _t350*_t448;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t483 = _t446*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t484 = _t369*_t447;
  const double _t485 = _t350*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t486 = _t31*_t445;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t487 = _t17*_t384;
  const double _t488 = _t17*_t413;
  const double _t489 = _t24*_t442;
  const double _t490 = 3.541912632821723*_t115;
  const double _t491 = _t348*_t453;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t492 = _t345*_t453;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t493 = _t41*_t477;
  const double _t494 = _t19*_t193;
  const double _t495 = 0.88547815820543074*_t21;
  const double _t496 = _t368*_t453;
  const double _t497 = _t195*_t442;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t498 = _t424*_t444;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t499 = _t268*_t444;
  const double _t500 = _t355*_t69;
  const double _t501 = _t267*_t470;
  const double _t502 = _t31*_t370*_t435;
  const double _t503 = _t136*_t435;
  const double _t504 = _t279*_t457;
  const double _t505 = _t472*_t78;
  const double _t506 = 1.7709563164108615*_t144;
  const double _t507 = 3.541912632821723*_t364;
  const double _t508 = _t2*_t443;
  const double _t509 = _t493*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t510 = -_t248*_t345 - _t342*_t46;
  const double _t511 = -_t445;
  const double _t512 = _hc2[12]*_t2;
  const double _t513 = 2.656434474616292*_t436;
  const double _t514 = 2.656434474616292*_t365;
  const double _t515 = _hc2[12]*_t1;
  const double _t516 = _hc2[5]*_t259;
  const double _t517 = -_hc2[12]*_t258 - _hc2[9]*_t516 - _t515;
  const double _t518 = 2.656434474616292*_t342;
  const double _t519 = _t442*_t64;
  const double _t520 = -_hc2[9]*_t264 - 0.2e1*_t438 - 0.4e1*_t441;
  const double _t521 = -_hc2[5]*_t266 - 0.3e1*_t343;
  const double _t522 = _t11*_t512 + _t110*_t517 + _t359*_t513 + _t392*_t520 + _t442*_t514 + _t453*_t519 + _t492*_t518 + _t498*_t521;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t523 = _t446*_t510;
  const double _t524 = _t45*_t510;
  const double _t525 = _t31*_t457;
  const double _t526 = _t19*_t389;
  const double _t527 = _t345*_t518;
  const double _t528 = _t41*_t520;
  const double _t529 = _t453*_t64;
  const double _t530 = _t424*_t521;
  const double _t531 = _t521*_t68;
  const double _t532 = _t444*_t531;
  const double _t533 = _t470*_t521;
  const double _t534 = _t435*_t524;
  const double _t535 = _t442*_t453;
  const double _t536 = 0.8e1*_t342;
  const double _t537 = _t345*_t463;
  const double _t538 = _t442*_t90;
#endif

  const double f = _t13*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t27*_t30;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t30*_t44 + _t33*_t34;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t30*_t71 + _t34*_t49 + _t34*_t53 + _t44*_t51;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t27*_t79 + _t30*(_hc2[0]*_t25*_t86 + _t101*_t94 + 7.0838252656434459*_t21*_t65 - _t23*_t89 + _t23*_t96 + _t37*_t91 + _t37*_t97 + _t38*_t87 - 63.754427390791008*_t42*_t88 + _t43*_t87 + _t55 - _t58 - _t6*_t85*_t86 + _t62*_t92 + _t70*_t92 + _t93*_t94) + _t34*_t84 + _t44*_t77 + _t44*_t82 + _t71*_t83 + _t72*_t75 + _t72*_t81;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t104*_t105 + _t111*_t30;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t112*_t113 + _t114*_t33 + _t123*_t30;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t114*_t49 + _t114*_t53 + _t123*_t51 + _t124*_t33 + _t125*_t44 + _t135*_t30;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t111*_t79 + _t114*_t138 + _t114*_t84 + _t123*_t77 + _t123*_t82 + _t124*_t49 + _t124*_t53 + _t125*_t71 + _t135*_t83 + _t137*_t44 + _t139*_t32 + _t30*(_hc2[1]*_t140 - _hc2[1]*_t141 - _hc2[1]*_t143 + _t107*_t147 + _t109*_t155 + _t109*_t158 - _t109*_t89 + _t109*_t96 + _t118*_t150 + _t118*_t156 + _t120*_t148 + _t120*_t91 + _t120*_t97 + _t122*_t159 + _t129*_t149 + _t129*_t152 + _t132*_t154 + _t133*_t153 + _t142*_t145 + _t146*_t38 + _t146*_t43 + _t151*_t65 + _t157*_t40);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t111*_t165 + _t160*_t161 + _t163*_t164 + _t166*_t167 + _t176*_t30;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t111*_t137 + _t113*_t178 + _t113*_t180 + _t123*_t165 + _t167*_t185 + _t181*_t48 + _t182*_t33 + _t183*_t184 + _t200*_t30;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t111*_t211 + 0.10203150222222221*_t123*_t207 + _t123*_t209 + _t135*_t165 + _t135*_t212 + _t139*_t166 + _t167*_t213 + _t181*_t75 + _t182*_t49 + _t182*_t53 + _t183*_t210 + _t200*_t51 + _t201*_t202 + _t202*_t203 + _t204*_t44 + _t205*_t44 + _t206*_t49 + _t206*_t53 + _t30*(_t101*_t232 + _t107*_t145 + _t109*_t226 + _t109*_t230 + _t110*(-_hc2[2]*_t128 - _t169 - _t170*_t218) + _t120*_t227 + _t126*_t168 + _t129*_t187 + _t129*_t196 + _t130*_t192 + _t131*_t191 + _t132*_t219 + _t133*_t215 + _t134*_t231 + _t157*_t174 + _t175*_t225 + _t186*_t217 + _t188*_t216 + _t197*_t35 + _t198*_t62 + _t198*_t70 + _t199*_t223 + _t214*_t215 + _t220*_t62 + _t220*_t70 + _t221*_t43 + _t222*_t223 + _t228*_t42 + _t229*_t42);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t111*_t240 + _t111*_t242 + _t161*_t233 + _t164*_t235 + _t164*_t237 + _t166*_t245 + _t167*_t252 + _t176*_t246 + _t208*_t251 + _t238*_t239 + _t249*_t250 + _t269*_t30;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t111*_t275*_t33 + _t113*_t270 + _t114*_t252*_t48 + _t114*_t281 + _t123*_t240 + _t123*_t242 + _t123*_t280 + _t167*_t287 + 0.07652362666666665*_t176*_t207 + _t176*_t209 + _t183*_t277 + _t183*_t284 + _t185*_t245 + _t200*_t246 + _t200*_t286 + _t210*_t251 + _t235*_t271 + _t237*_t271 + _t243*_t274 + _t243*_t276*_t48 + _t250*_t283 + _t269*_t285 + _t27*_t273 + _t278*_t74 + _t30*(_hc2[3]*_t288 + _t100*_t308 + _t110*(-_hc2[2]*_t291 - _hc2[3]*_t119 - _hc2[3]*_t18) + _t121*_t300 + _t122*_t304 + _t122*_t307 + _t133*_t254 + _t146*_t255 + _t146*_t294 + _t172*_t256*_t42 + _t175*_t299 + _t186*_t289 + _t189*_t253 + _t195*_t228 + _t195*_t229 + _t199*_t263 + _t21*_t306 + _t214*_t254 + _t222*_t262 + _t222*_t263 + _t231*_t256 + _t256*_t290 + _t256*_t292 + _t261*_t293 + _t261*_t295 + _t296*_t297 + _t297*_t305 + _t302*_t303);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.051015751111111104*_t102*_t13*_t234*_t236 + 0.20406300444444439*_t111*_t163*_t272 + _t111*_t321 + 0.10203150222222221*_t112*_t269 + _t13*_t233*_t241 + _t14*_t15*_t164*(_hc0[12] - _hc1[12]) + _t161*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) + _t162*_t164*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t167*_t326 + _t176*_t320 + _t178*_t315 + _t180*_t315 + _t203*_t312*_t314 + _t235*_t309 + _t235*_t311 + _t237*_t309 + _t237*_t311 + _t250*_t323 + _t251*_t252*_t76 + 0.20406300444444439*_t251*_t276 + _t269*_t325 + _t270*_t310 + _t276*_t279*_t310 + _t278*_t319 + _t30*(_hc2[4]*_t106 + _t109*_t339 + _t110*(-((_hc2[2]) * (_hc2[2]))*_t259 - _hc2[4]*_t1 - _hc2[4]*_t258 - _t253*_t330) + 7.0838252656434459*_t172*_t331 + _t172*_t336 + _t172*_t337 + _t175*_t335 + _t219*_t328 + _t253*_t327 + _t255*_t329 + _t261*_t333 + _t294*_t329 + _t296*_t332 + _t303*_t340 + _t305*_t332 + _t308*_t341) + _t310*_t316 + _t313*_t314;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t30*_t346;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t285*_t346 + _t30*_t349;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t30*_t357 + _t349*_t51 + _t350*_t49 + _t350*_t53;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t138*_t350 + _t30*(_hc2[5]*_t140 - _hc2[5]*_t141 - _hc2[5]*_t143 + _t142*_t360 + _t147*_t343 + _t148*_t348 + _t149*_t351 + _t150*_t353 + _t152*_t351 + _t153*_t356 + _t154*_t354 + _t155*_t345 + _t156*_t353 + _t158*_t345 + _t159*_t355 - _t345*_t89 + _t345*_t96 + _t348*_t91 + _t348*_t97 + _t361*_t38 + _t361*_t43 + _t362*_t65 + _t363*_t40) + _t32*_t358 + _t346*_t79 + _t349*_t77 + _t349*_t82 + _t350*_t84 + _t357*_t83;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t125*_t346 + _t212*_t346 + _t30*_t369;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t125*_t349 + _t185*_t372 + _t207*_t370 + _t212*_t349 + _t285*_t369 + _t30*_t380 + _t371*_t48;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _t125*_t357 + _t137*_t349 + _t209*_t349 + _t210*_t384 + _t211*_t346 + _t212*_t357 + _t213*_t372 + _t30*(_t101*_t400 + _t107*_t388 + _t110*(-_hc2[6]*_t128 - _t107*_t389 - _t367) + _t118*_t390 + _t126*_t366 + _t127*_t356 + _t127*_t385 + 0.88547815820543074*_t129*_t365 + _t131*_t376 + _t132*_t362 + _t133*_t386 + _t151*_t354 + _t174*_t363 + _t196*_t351 + _t199*_t397 + _t199*_t398 + _t214*_t386 + _t216*_t364 + _t217*_t387 + _t225*_t392 + _t226*_t345 + _t227*_t348 + _t230*_t345 + _t289*_t343 + _t348*_t391 + _t35*_t379 + _t351*_t373 + _t352*_t368 + 0.88547815820543074*_t364*_t43 + _t368*_t394 + _t368*_t395 + _t376*_t393 + _t377*_t62 + _t377*_t70 + _t396*_t70 + _t399*_t70) + _t369*_t382 + _t369*_t383 + _t371*_t75 + _t371*_t81 + _t380*_t51 + _t381*_t49 + _t381*_t53;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t165*_t369 + _t180*_t370 + _t204*_t346 + _t280*_t346 + _t286*_t369 + _t30*_t407 + _t312*_t401 + _t346*_t402;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t137*_t369 + _t165*_t380 + _t166*_t401*_t48 + _t185*_t409 + _t203*_t33*_t370 + _t204*_t349 + _t205*_t349 + _t209*_t369 + _t210*_t413 + _t274*_t370 + _t280*_t349 + _t281*_t350 + _t283*_t412 + _t284*_t384 + _t284*_t411 + _t285*_t407 + _t286*_t380 + _t287*_t372 + _t30*(_hc2[7]*_t288 + _t100*_t427 + _t110*(-_hc2[7]*_t119 - _hc2[7]*_t18 - _t115*_t420 - _t186*_t375) + _t127*_t416 + _t127*_t419 + _t133*_t403 + _t144*_t415 + _t151*_t418 + _t151*_t421 + _t174*_t368*_t95 + _t186*_t374 + _t187*_t376 + _t189*_t414 + _t192*_t422 + _t199*_t377 + _t199*_t404 + _t214*_t403 + _t221*_t356 + _t221*_t385 + _t222*_t377 + _t222*_t404 + _t227*_t368 + _t255*_t417 + _t290*_t353 + _t292*_t353 + _t293*_t406 + _t294*_t417 + _t295*_t406 + _t296*_t423 + _t299*_t392 + _t300*_t378 + _t302*_t425 + _t304*_t355 + _t305*_t423 + _t305*_t426 + _t307*_t355 + _t322*_t376 + _t368*_t391) + _t384*_t408 + _t410*_t74;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t235*_t428 + _t237*_t428 + _t240*_t369 + _t242*_t369 + _t246*_t407 + _t252*_t324*_t369 + _t270*_t370 + _t273*_t346 + _t275*_t312*_t346 + 0.1530472533333333*_t276*_t413 + _t277*_t430 + _t30*(_hc2[8]*_t106 + _t110*(-_hc2[2]*_t434 - _hc2[7]*_t433 - _hc2[8]*_t1 - _hc2[8]*_t258 - _t253*_t344) + 2.656434474616292*_t144*_t414 + _t172*_t195*_t362 + _t24*_t256*_t406 + 0.88547815820543074*_t253*_t359 + _t254*_t416 + _t254*_t419 + _t255*_t431 + _t256*_t305*_t345 + _t256*_t432 + _t294*_t431 + _t296*_t377 + _t306*_t342 + _t328*_t353 + 5.312868949232584*_t331*_t368 + _t333*_t406 + _t335*_t392 + _t336*_t368 + _t337*_t368 + _t339*_t345 + _t340*_t425 + _t341*_t427) + _t313*_t429 + _t316*_t429 + _t319*_t410 + _t320*_t369 + _t321*_t346 + _t323*_t412 + _t325*_t407 + _t326*_t372;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t30*_t445 + _t372*_t435;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t285*_t445 + _t30*_t456 + _t372*_t448 + _t384*_t447 + _t446*_t48;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t30*(_t101*_t470 + _t110*(-_hc2[9]*_t128 - _t218*_t440 - _t439) + _t126*_t438 + _t131*_t451 + _t216*_t436 + _t217*_t462 + _t343*_t360 + _t345*_t452*_t95 + _t348*_t467 + _t35*_t454 + _t351*_t449 + _t351*_t466 + _t352*_t442 + _t354*_t463 + _t356*_t461 + _t362*_t390 + _t363*_t444 + _t385*_t461 + _t392*(-_hc2[5]*_t224 - _t443) + _t393*_t451 + _t394*_t442 + _t395*_t442 + _t397*_t455 + _t397*_t465 + _t398*_t455 + _t398*_t465 + _t43*_t464 + _t468*_t70 + _t469*_t70) + _t349*_t458 - _t357*_t372 + _t357*_t460 + _t358*_t435 + _t382*_t445 + _t383*_t445 + _t384*_t459 + _t411*_t459 + _t446*_t75 + _t456*_t51;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t125*_t445 + _t212*_t445 + _t279*_t446 + _t30*_t479 + _t372*_t472 + _t413*_t447 + _t435*_t471;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.025507875555555552*_t104*_t384*_t435 + _t125*_t456 + _t17*_t185*_t486 + _t184*_t445*_t48 + 0.025507875555555552*_t207*_t445 + _t212*_t456 + _t279*_t481 + _t279*_t482 + _t283*_t483 + _t285*_t479 + _t30*(_hc2[10]*_t288 + _t100*_t501 + _t110*(-_hc2[10]*_t119 - _hc2[10]*_t18 - 0.8e1*_hc2[9]*_t115 - _t347*_t420) + _t118*_t42*_t442 + _t118*_t491 + _t121*_t42*_t436 + _t189*_t473 + _t196*_t451 + _t199*_t468 + _t199*_t469 + _t214*_t464 + _t222*_t468 + _t222*_t469 + _t293*_t476 + _t295*_t476 + _t302*_t498 + _t327*_t462 + _t356*_t403 + _t359*_t415 + _t362*_t418 + _t362*_t421 + _t373*_t451 + _t376*_t449 + _t376*_t466 + _t385*_t403 + _t386*_t416 + _t386*_t419 + _t392*(-0.16e2*_hc2[5]*_t115 - _hc2[6]*_t298 - _hc2[6]*_t494) + _t396*_t455 + _t396*_t465 + _t399*_t455 + _t399*_t465 + _t423*_t493 + _t423*_t499 + _t426*_t493 + _t426*_t499 + _t452*_t478 + _t477*_t500 + _t489*_t490 + _t490*_t492 + _t495*_t496 + _t495*_t497) - _t372*_t380 + _t380*_t460 + _t381*_t435*_t48 + _t448*_t471 + _t448*_t488 + _t472*_t485 + _t472*_t487 + _t48*_t484 + _t480*_t74;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t165*_t479 + _t201*_t502 + _t203*_t502 + _t204*_t445 + _t205*_t445 + _t279*_t401*_t435 + _t280*_t445 + _t286*_t479 + _t30*(_hc2[11]*_t106 + _t110*(-_hc2[11]*_t1 - _hc2[11]*_t258 - 0.4e1*((_hc2[6]) * (_hc2[6]))*_t2 - _hc2[7]*_t508 - _t169*_t436 - _t173*_t473) + _t151*_t496 + _t151*_t497 + _t187*_t476 + _t188*_t454 + _t192*_t474 + _t195*_t368*_t463 + _t197*_t436 + _t221*_t489 + _t296*_t469 + _t305*_t468 + _t305*_t469 + _t322*_t476 + _t338*_t345*_t477 + _t338*_t368*_t444 + _t340*_t498 + _t341*_t501 + _t362*_t432 + _t368*_t509 + _t392*(-_hc2[2]*_t508 - _hc2[7]*_t264 - _t330*_t364 - 0.2e1*_t405) + _t404*_t493 + _t404*_t499 + _t406*_t449 + _t406*_t466 + _t414*_t437 + _t416*_t507 + _t419*_t507 + _t473*_t506) + _t319*_t480 + _t323*_t483 + _t369*_t504 - _t372*_t407 + _t402*_t445 + _t407*_t460 + _t408*_t486 + _t409*_t472 + _t413*_t503 + _t413*_t505 + _t430*_t505;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t30*_t522 + _t372*_t511 + _t457*_t486 + _t483*_t510;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t285*_t522 + _t30*(_hc2[12]*_t288 + _t100*_t533 + _t110*(-_hc2[12]*_t119 - _hc2[12]*_t18 - _hc2[9]*_t526) + _t189*_t512 + _t293*_t517 + _t295*_t517 + _t356*_t513 + _t361*_t489 + _t361*_t492 + _t385*_t513 + _t388*_t462 + _t392*(-_hc2[9]*_t298 - _hc2[9]*_t494 - 0.16e2*_t450) + 2.656434474616292*_t422*_t442 + _t423*_t528 + _t423*_t532 + _t426*_t528 + _t426*_t532 + _t442*_t467 + _t451*_t514 + _t451*_t529 + _t452*_t530 + _t455*_t519 + _t455*_t527 + _t465*_t519 + _t465*_t527 + _t491*_t518 + _t498*(-_hc2[0]*_t526 - _hc2[5]*_t301) + _t500*_t520) - _t372*_t456 + _t445*_t458 + _t456*_t525 + _t459*_t486 + _t481*_t524 + _t482*_t524 + _t483*(-_t131*_t345 - _t248*_t348 - _t282*_t347 - _t342*_t39 - _t356*_t64) + _t485*_t511 + _t487*_t511 + _t523*_t74;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t125*_t522 + _t212*_t522 + _t279*_t350*_t511 + _t30*(_hc2[13]*_t106 + _t110*(-_hc2[10]*_t516 - _hc2[13]*_t1 - _hc2[13]*_t258 - _hc2[9]*_t434 - _t108*_t512) + _t121*_t24*_t512 + _t151*_t535 + _t196*_t517 + _t341*_t533 + 2.656434474616292*_t359*_t473 + _t373*_t517 + _t392*(-_hc2[10]*_t264 - _hc2[6]*_t536 - _t173*_t436 - 0.2e1*_t475) + _t396*_t528 + _t396*_t532 + _t399*_t528 + _t399*_t532 + _t416*_t513 + _t419*_t513 + _t431*_t489 + _t431*_t492 + _t442*_t509 + _t476*_t514 + _t476*_t529 + _t477*_t530 + _t478*_t520 + _t493*_t527 + _t496*_t518 + _t497*_t518 + _t498*(-_hc2[5]*_t433 - _hc2[6]*_t266 - 0.3e1*_t366) + _t499*_t519 + _t499*_t527) + _t319*_t523 + _t350*_t472*_t524 - _t372*_t479 + _t381*_t534 + _t445*_t504 + _t471*_t511 + _t479*_t525 + _t483*(-_t187*_t345 - _t248*_t368 - _t322*_t345 - _t342*_t506 - _t364*_t46) + _t484*_t524 + _t486*_t503 + _t486*_t505 + _t488*_t511;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t30*(_hc2[14]*_t106 + _t110*(-_hc2[12]*_t536 - _hc2[14]*_t1 - _hc2[14]*_t258 - ((_hc2[9]) * (_hc2[9]))*_t259) + 7.0838252656434459*_t342*_t535 + _t345*_t520*_t531*_t64 + 3.541912632821723*_t365*_t517 + _t374*_t512 + _t392*(-_hc2[12]*_t264 - _hc2[5]*_hc2[9]*_t334 - 0.2e1*_t515) + 5.312868949232584*_t436*_t492 + 5.312868949232584*_t442*_t474 + _t453*_t517*_t90 + _t498*(-_hc2[9]*_t266 - _t259*_t440 - 0.3e1*_t438) + _t528*_t537 + _t528*_t538 + _t532*_t537 + _t532*_t538 + _t533*_t99*(-_t3*_t375 - 0.4e1*_t343)) + _t324*_t435*_t522 + _t324*_t445*_t511 + _t346*_t511*_t524*_t78 - _t372*_t522 + _t445*_t534*_t76 + _t483*(-_t248*_t442 - _t342*_t374 - _t345*_t529 - _t436*_t46) + _t523*_t73*(-_t317*_t342 - _t318*_t345);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void RG_C_xc(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = 0.0073889999999999997*_t1 + 23.265999999999998*rs + 2.5680000000000001;
  const double _t3 = 472.0*_t1 + 8723.0*rs + 0.1000e4;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.014777999999999999*rs + 23.265999999999998;
  const double _t6 = -944.0*rs - 8723.0;
  const double _t7 = (0.1e1 / (_t3 * _t3));
  const double _t8 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t6*_t7;
  const double _t10 = -1888.0*rs - 17446.0;
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t12 = _t11*_t2;
  const double _t13 = _t12*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t11*_t6;
  const double _t15 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t16 = -2832.0*rs - 26169.0;
  const double _t17 = _t15*_t16*_t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 7552.0*_t5;
  const double _t19 = 2832.0*_t2;
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*_t5 + _t6*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t13 + 0.014777999999999999*_t4 + 0.2e1*_t5*_t9 - 944.0*_t8;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -1888.0*_t10*_t12 + 0.3e1*_t10*_t14*_t5 + _t10*_t17 - 1888.0*_t13 - 2832.0*_t5*_t7 + 0.044333999999999998*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_t10*_t11*_t18 + 0.088667999999999997*_t10*_t11*_t6 - _t10*_t15*_t16*_t19 + 0.4e1*_t10*_t15*_t16*_t5*_t6 - _t10*_t15*_t19*_t6 + _t10*_t16*_t2*_t6*(-3776.0*rs - 34892.0)/pow(_t3, 0.5e1) + 5346816.0*_t11*_t2 - _t14*_t18 - 3776.0*_t17 - 83.702591999999996*_t7;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[5];
  RG_C_xc(p, rs, _hc2);
  const double _t1 = M_CBRT3;
  const double _t2 = _hc2[0] - 0.0018535714285714284;
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t4 = (_t3 * _t3 * _t3 * _t3);
  const double _t5 = (t * t);
  const double _t6 = _t5*rs;
  const double _t7 = exp(-0.400e3 / 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*_t4*_t6/(M_PI * M_CBRTPI));
  const double _t8 = _t2*_t7;
  const double _t9 = _t1*_t8;
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = (_t3 * _t3 * _t3);
  const double _t12 = _t10*_t11;
  const double _t13 = 0.16e2*_t5;
  const double _t14 = _t12*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = _t15*_t8;
  const double _t17 = _t16*rs;
  const double _t18 = (t * t * t);
  const double _t19 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t20 = pow(_t3, 0.7e1);
  const double _t21 = _t19*_t20;
  const double _t22 = (0.12800e5 / 0.3e1)*_t21;
  const double _t23 = _t18*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = 0.32e2*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.64000e5 / 0.3e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = pow(_t3, 0.11e2);
  const double _t29 = M_CBRT2;
  const double _t30 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t31 = _t29*_t30;
  const double _t32 = _t28*_t31;
  const double _t33 = _t32*_t8;
  const double _t34 = _t27*_t33;
  const double _t35 = (rs * rs);
  const double _t36 = (0.20480000e8 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.51200e5*_t21;
  const double _t38 = _t17*_t37;
  const double _t39 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t40 = pow(_t3, 0.15e2);
  const double _t41 = _t40*_t9;
  const double _t42 = _t39*_t41;
  const double _t43 = (0.32768000000e11 / 0.9e1)*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (rs * rs * rs);
  const double _t46 = _t44*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = pow(_t3, 0.19e2);
  const double _t49 = _t16*_t48;
  const double _t50 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t51 = (rs * rs * rs * rs);
  const double _t52 = _t50*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t54 = (_t3 * _t3);
  const double _t55 = _t19*pow(_t3, 0.6e1);
  const double _t56 = _t17*_t55;
  const double _t57 = 0.2e1*_hc0[5] - 0.2e1*_hc1[5];
  const double _t58 = (0.6400e4 / 0.3e1)*_t27;
  const double _t59 = _t57*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t53*_t9;
  const double _t61 = _t10*_t54;
  const double _t62 = 0.32e2*_t61;
  const double _t63 = _t53*_t56;
  const double _t64 = (0.12800e5 / 0.3e1)*_t18;
  const double _t65 = (0.25600e5 / 0.3e1)*_t18;
  const double _t66 = _t56*_t57;
  const double _t67 = (0.10240000e8 / 0.3e1)*_t44;
  const double _t68 = _t31*_t35;
  const double _t69 = pow(_t3, 0.10e2);
  const double _t70 = _t69*_t8;
  const double _t71 = _t68*_t70;
  const double _t72 = _t16*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t26*_t72;
  const double _t74 = 0.25600e5*_t6*_t72;
  const double _t75 = pow(_t3, 0.14e2);
  const double _t76 = _t75*_t9;
  const double _t77 = _t57*_t76;
  const double _t78 = (0.16384000000e11 / 0.9e1)*_t47;
  const double _t79 = _t45*_t78;
  const double _t80 = _t39*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = 0.51200e5*t;
  const double _t82 = _t39*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = pow(t, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = pow(_t3, 0.18e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t86 = _t85*_t9;
  const double _t87 = _t13*_t61;
  const double _t88 = 0.2e1*_hc0[9] + 0.2e1*_hc1[9];
  const double _t89 = _t56*_t88;
  const double _t90 = _hc0[5] - _hc1[5];
  const double _t91 = _t10*_t90;
  const double _t92 = _t60*_t91;
  const double _t93 = _t3*_t92;
  const double _t94 = (_t57 * _t57);
  const double _t95 = _t47*_t94;
  const double _t96 = pow(_t3, 0.9e1);
  const double _t97 = _t68*_t96;
  const double _t98 = _t7*_t97;
  const double _t99 = _t19*pow(_t3, 0.5e1);
  const double _t100 = _t17*_t99;
  const double _t101 = _t100*_t53;
  const double _t102 = 0.3e1*_hc0[5] - 0.3e1*_hc1[5];
  const double _t103 = _t102*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t62*_t86;
  const double _t105 = 0.32e2*_t93;
  const double _t106 = _t56*_t64;
  const double _t107 = _t71*_t88;
  const double _t108 = _t44*_t94;
  const double _t109 = pow(_t3, 0.13e2);
  const double _t110 = _t109*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t111*_t45;
  const double _t113 = _t39*_t83;
  const double _t114 = _t112*_t113;
  const double _t115 = _t101*_t64;
  const double _t116 = _t57*_t65;
  const double _t117 = _t100*_t102;
  const double _t118 = _t8*_t97;
  const double _t119 = _t118*_t67;
  const double _t120 = _t53*_t57;
  const double _t121 = _t102*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t27*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _t31*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = 0.30720000e8*_t27;
  const double _t125 = _t76*_t88;
  const double _t126 = _t27*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = _t94*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t109*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _t15*_t7;
  const double _t131 = _t130*_t52;
  const double _t132 = pow(_t3, 0.17e2);
  const double _t133 = _t132*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t16*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t134*_t53;
  const double _t136 = _t8*_t96;
  const double _t137 = _t136*_t31;
  const double _t138 = 0.25600e5*_t57*_t6;
  const double _t139 = _t102*_t134;
  const double _t140 = _t118*_t124;
  const double _t141 = _t128*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t143 = _t142*_t9;
  const double _t144 = _t13*_t3;
  const double _t145 = _hc0[9] + _hc1[9];
  const double _t146 = _t10*_t145*_t60;
  const double _t147 = 0.2e1*_hc0[12] - 0.2e1*_hc1[12];
  const double _t148 = _t147*_t56;
  const double _t149 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t150 = _t149*_t92;
  const double _t151 = 0.32e2*_t3;
  const double _t152 = _t86*_t91;
  const double _t153 = _t152*_t5;
  const double _t154 = (_t57 * _t57 * _t57);
  const double _t155 = pow(_t3, 0.12e2);
  const double _t156 = _t154*_t155;
  const double _t157 = _t129*_t39;
  const double _t158 = _t157*(843580.95238095231 - 0.4096000000e10 / 0.9e1*_hc2[0]);
  const double _t159 = _t101*_t88;
  const double _t160 = _t100*_t85;
  const double _t161 = (0.12800e5 / 0.3e1)*_t27;
  const double _t162 = _t161*_t57;
  const double _t163 = 0.3e1*_hc0[9] + 0.3e1*_hc1[9];
  const double _t164 = _t100*_t163;
  const double _t165 = _t117*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t166 = (0.5120000e7 / 0.3e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = _t166*_t8;
  const double _t168 = _t167*_t97;
  const double _t169 = _t168*_t57;
  const double _t170 = 0.4e1*_hc0[9] + 0.4e1*_hc1[9];
  const double _t171 = pow(_t3, 0.8e1);
  const double _t172 = _t171*_t68;
  const double _t173 = _t167*_t172;
  const double _t174 = _t173*_t94;
  const double _t175 = _t102*_t94;
  const double _t176 = (0.9e1 / 0.2e1)*_hc0[5] - 0.9e1 / 0.2e1*_hc1[5];
  const double _t177 = _t17*_t53;
  const double _t178 = _t177*_t59;
  const double _t179 = _t19*_t4;
  const double _t180 = _t179*_t90;
  const double _t181 = (0.5e1 / 0.2e1)*_hc0[5] - 0.5e1 / 0.2e1*_hc1[5];
  const double _t182 = _t179*_t181;
  const double _t183 = _t17*_t182;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _t62*t;
  const double _t185 = _t151*t;
  const double _t186 = 6748647.6190476185 - 0.32768000000e11 / 0.9e1*_hc2[0];
  const double _t187 = pow(t, 0.9e1);
  const double _t188 = _t187*((0.3276800000000e13 / 0.27e2)*_hc2[0] - 224954920.63492063);
  const double _t189 = pow(_t3, 0.16e2);
  const double _t190 = (0.51200e5 / 0.3e1)*_t18;
  const double _t191 = _t53*_t88;
  const double _t192 = _t137*_t36*_t44;
  const double _t193 = _t57*_t85;
  const double _t194 = _t57*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = 0.10240000e8*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = _t118*_t195;
  const double _t197 = _t170*_t57;
  const double _t198 = _t102*_t88;
  const double _t199 = _t109*_t194;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = (0.8192000000e10 / 0.9e1)*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t45*_t9;
  const double _t202 = _t200*_t201;
  const double _t203 = _t109*_t197;
  const double _t204 = 0.10240000e8*_t108;
  const double _t205 = _t172*_t8;
  const double _t206 = _t204*_t205;
  const double _t207 = _t155*_t200;
  const double _t208 = _t45*_t60;
  const double _t209 = _t201*_t207;
  const double _t210 = _t176*_t94;
  const double _t211 = _t116*_t177;
  const double _t212 = _t67*_t68;
  const double _t213 = _t171*_t212*_t57*_t8;
  const double _t214 = _t213*_t53;
  const double _t215 = _t102*_t116;
  const double _t216 = 0.48e2*_t3;
  const double _t217 = (0.1638400000000e13 / 0.27e2)*_hc2[0] - 112477460.31746031;
  const double _t218 = pow(t, 0.10e2);
  const double _t219 = _t218*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = 0.6400e4*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = _t220*_t88;
  const double _t222 = _t17*_t179;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = 0.5120000e7*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t224 = (0.10240000e8 / 0.3e1)*_t205;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t225 = (0.4096000000e10 / 0.9e1)*_t157;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _t154*_t28;
  const double _t227 = _t201*_t225;
  const double _t228 = _t155*_t94;
  const double _t229 = _t227*_t228;
  const double _t230 = _t226*_t227;
  const double _t231 = _t191*_t58;
  const double _t232 = _t17*_t180;
  const double _t233 = _t193*_t220;
  const double _t234 = _t53*_t94;
  const double _t235 = _t234*_t90;
  const double _t236 = _t11*_t19;
  const double _t237 = _t17*_t236*_t58;
  const double _t238 = (0.5e1 / 0.2e1)*_hc0[9] + (0.5e1 / 0.2e1)*_hc1[9];
  const double _t239 = _t167*_t20*_t68;
  const double _t240 = _t170*_t173;
  const double _t241 = _t224*_t47;
  const double _t242 = _t181*_t237;
  const double _t243 = _t181*_t239;
  const double _t244 = _t239*(0.4e1*_hc0[5] - 0.4e1*_hc1[5]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t245 = _hc2[1]*_t111;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t246 = _hc2[1]*_t7;
  const double _t247 = _t15*_t246;
  const double _t248 = _t22*_t247;
  const double _t249 = _t18*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t111*_t24;
  const double _t251 = _t247*_t26;
  const double _t252 = 0.25600e5*_t5;
  const double _t253 = _t246*_t32;
  const double _t254 = _t253*_t27;
  const double _t255 = _t35*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t256 = _t37*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t257 = _t247*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t258 = _t245*_t40;
  const double _t259 = (0.32768000000e11 / 0.9e1)*_t258;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t260 = _t257*_t55;
  const double _t261 = (0.7e1 / 0.2e1)*_hc0[5] - 0.7e1 / 0.2e1*_hc1[5];
  const double _t262 = _t261*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = _t245*_t53;
  const double _t264 = _t247*_t55;
  const double _t265 = (0.12800e5 / 0.3e1)*_t249*_t264;
  const double _t266 = _t260*_t65;
  const double _t267 = _t57*rs;
  const double _t268 = (0.10240000e8 / 0.3e1)*rs;
  const double _t269 = _t268*_t44;
  const double _t270 = _t246*_t69;
  const double _t271 = _t270*_t57;
  const double _t272 = _t200*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t273 = _t53*_t55;
  const double _t274 = _t245*_t75;
  const double _t275 = _t274*_t57;
  const double _t276 = (0.106496000000e12 / 0.9e1)*_t47;
  const double _t277 = _t35*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t278 = _t245*_t85;
  const double _t279 = _t260*_t58;
  const double _t280 = (0.7e1 / 0.2e1)*_hc0[9] + (0.7e1 / 0.2e1)*_hc1[9];
  const double _t281 = _t280*_t72;
  const double _t282 = _t88*rs;
  const double _t283 = _t263*_t91;
  const double _t284 = _t110*_t35;
  const double _t285 = _t111*_t284;
  const double _t286 = _t257*_t99;
  const double _t287 = _t286*_t53;
  const double _t288 = _t102*_t261;
  const double _t289 = _t134*_t288;
  const double _t290 = _t167*_t96;
  const double _t291 = _t267*_t31;
  const double _t292 = _t261*_t291;
  const double _t293 = 0.5e1*_hc0[5] - 0.5e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = _t246*_t97;
  const double _t295 = _t245*_t45;
  const double _t296 = (0.12800e5 / 0.3e1)*_t249;
  const double _t297 = _t53*_t99;
  const double _t298 = _t136*_t195;
  const double _t299 = _t294*_t67;
  const double _t300 = _t109*_t272*_t57;
  const double _t301 = _t261*_t9;
  const double _t302 = _t293*_t9;
  const double _t303 = _t225*_t35;
  const double _t304 = _t303*_t9;
  const double _t305 = _t257*_t53*_t59;
  const double _t306 = _t228*_t303;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t307 = _t111*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t308 = _hc2[2]*_t250;
  const double _t309 = _t18*_t21;
  const double _t310 = (0.51200e5 / 0.3e1)*_t247;
  const double _t311 = _hc2[2]*_t7;
  const double _t312 = _t15*_t311;
  const double _t313 = _t23*rs;
  const double _t314 = _t42*rs;
  const double _t315 = _t21*_t312;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t316 = _t311*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t317 = _t261*_t55;
  const double _t318 = _t161*_t247;
  const double _t319 = _t312*_t55;
  const double _t320 = _t59*rs;
  const double _t321 = (0.11e2 / 0.2e1)*_hc0[5] - 0.11e2 / 0.2e1*_hc1[5];
  const double _t322 = _t225*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t323 = _t113*rs;
  const double _t324 = _t312*_t320;
  const double _t325 = _t109*_t225*_t267*_t9;
  const double _t326 = _hc2[3]*_t15;
  const double _t327 = _t326*_t7;
#endif

  const double f = _t14*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.32e2*_t1*_t10*_t11*_t2*_t7*t - _t17*_t23;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t24*_t9 - _t25*_t26 + _t34*_t36;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.61440000e8*_t18*_t2*_t28*_t29*_t30*_t35*_t7 - _t38*t - _t43*_t46;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.458752000000e12 / 0.9e1*_t27*_t42*_t45 + 0.266240000e9*_t33*_t35*_t5 - _t38 + (0.26214400000000e14 / 0.27e2)*_t47*_t49*_t52;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.16e2*_t1*_t10*_t2*_t5*_t53*_t54*_t7 - _t56*_t59;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t57*_t67*_t71 + _t60*_t62*t - _t63*_t64 - _t65*_t66;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.32e2*_t1*_t10*_t2*_t53*_t54*_t7 + (0.20480000e8 / 0.3e1)*_t2*_t27*_t29*_t30*_t35*_t53*_t69*_t7 + 0.30720000e8*_t2*_t27*_t29*_t30*_t35*_t57*_t69*_t7 - _t53*_t73 - _t57*_t74 - _t77*_t80;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = (0.13107200000000e14 / 0.27e2)*_t15*_t2*_t50*_t51*_t57*_t7*_t83*_t84 + 0.61440000e8*_t18*_t2*_t29*_t30*_t35*_t53*_t69*_t7 + 0.163840000e9*_t18*_t2*_t29*_t30*_t35*_t57*_t69*_t7 - 0.32768000000e11 / 0.9e1*_t60*_t75*_t82 - _t63*_t81 - _t66*_t81 - 0.81920000000e11 / 0.3e1*_t77*_t82;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t100*_t103 - _t101*_t59 + _t13*_t93 - _t58*_t89 + _t86*_t87 + _t95*_t98*((0.5120000e7 / 0.3e1)*_hc2[0] - 3163.4285714285711);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_t101*_t116 + _t104*t + _t105*t - _t106*_t85 + _t107*_t67 + _t108*_t98*(0.10240000e8*_hc2[0] - 18980.571428571428) + _t110*_t114*(1687161.9047619046 - 0.8192000000e10 / 0.9e1*_hc2[0]) - _t115*_t90 - _t116*_t117 + _t119*_t120 + _t119*_t121 - _t65*_t89;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t104 + _t105 + _t107*_t124 + _t112*_t128*_t95*(21933104.761904761 - 0.106496000000e12 / 0.9e1*_hc2[0]) + _t120*_t140 + _t121*_t140 - _t121*_t141*_t9 + _t122*_t123*_t85 + _t122*_t137*_t53*_t90 - _t125*_t80 + _t126*_t127*(0.51200000e8*_hc2[0] - 94902.85714285713) + _t129*_t131*_t133*((0.6553600000000e13 / 0.27e2)*_hc2[0] - 449909841.26984125) - _t135*_t138 - _t135*_t26*_t90 - _t138*_t139 - _t141*_t57*_t60 - _t73*_t85 - _t74*_t88;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t103*_t183 + _t112*_t156*_t158 + _t13*_t150 + _t143*_t87 + _t144*_t146 - _t148*_t58 + _t151*_t153 - _t159*_t58 - _t160*_t162 - _t161*_t165 - _t164*_t59 + _t169*_t170 + _t169*_t88 + _t173*_t175 + _t174*_t176 + _t174*_t53 - _t178*_t180 - _t178*_t182;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t102*_t181*_t213 + _t102*_t206 - _t106*_t142 + _t114*_t156*_t186 - _t115*_t145 - _t116*_t164 + _t119*_t163*_t57 + _t119*_t191 + _t131*_t154*_t188*_t189 + _t143*_t184 + _t146*_t185 + _t147*_t67*_t71 - _t148*_t65 - _t149*_t177*_t180*_t64 + 0.32e2*_t150*t + 0.64e2*_t152*_t3*t - _t159*_t65 - _t160*_t190*_t57 - _t160*_t65*_t90 - _t165*_t190 - _t175*_t209 + _t176*_t206 - _t180*_t211 + _t181*_t214 - _t182*_t211 - _t183*_t215 + _t192*_t193 + _t192*_t198 + _t194*_t196 + _t196*_t197 - _t199*_t202 - _t202*_t203 + _t206*_t53 - _t207*_t208*_t94 - _t209*_t210 + _t214*_t90;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t10*_t144*_t60*(_hc0[12] - _hc1[12]) + _t10*_t145*_t216*_t5*_t86 - _t100*_t142*_t220*_t57 - _t100*_t59*(0.3e1*_hc0[12] - 0.3e1*_hc1[12]) - _t101*_t147*_t58 - _t102*_t230 - _t103*_t222*_t238 - _t117*_t147*_t220 + (0.10240000e8 / 0.3e1)*_t118*_t147*_t47*_t57 - _t120*_t145*_t161*_t222 + _t120*_t173*_t88 + _t120*_t240 + _t121*_t240 + _t121*_t241*_t88 + _t13*_t92*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t130*_t217*_t219*_t40*_t51*(_t57 * _t57 * _t57 * _t57) + _t143*_t216*_t5*_t91 + 0.32e2*_t146*_t149*_t5 + 0.48e2*_t149*_t153 - _t149*_t178*_t236*_t90 - _t160*_t221 - _t161*_t183*_t191 - _t162*_t163*_t183 + _t163*_t224*_t95 - _t164*_t221 + _t168*_t170*_t88 + _t168*(_t88 * _t88) + _t169*(0.4e1*_hc0[12] - 0.4e1*_hc1[12]) - _t170*_t229 + _t173*_t176*_t194 + _t174*((0.9e1 / 0.2e1)*_hc0[9] + (0.9e1 / 0.2e1)*_hc1[9]) - _t175*_t242 + _t175*_t243 + _t175*_t244 + _t176*_t197*_t241 - _t176*_t230 - _t178*_t179*_t238 - _t183*_t198*_t220 - _t183*_t233 + _t205*_t223*_t85*_t94 - _t208*_t225*_t226 + _t210*_t244 - _t229*_t88 - _t229*(0.6e1*_hc0[9] + 0.6e1*_hc1[9]) - _t230*(0.6e1*_hc0[5] - 0.6e1*_hc1[5]) - _t231*_t232 - _t232*_t233 - _t234*_t242 + _t234*_t243 + _t234*_t244 - _t235*_t237 + _t235*_t239 - _t56*_t58*(0.2e1*_hc0[14] + 0.2e1*_hc1[14]) + _t87*_t9*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*_t245 - _t25*_t58;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.32e2*_hc2[1]*_t1*_t10*_t11*_t7*t + (0.10240000e8 / 0.3e1)*_t2*_t28*_t29*_t30*_t44*_t7*rs - _t248*_t249 - _t25*_t65;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[1]*_t250 - _t21*_t251 - _t25*_t252 + _t254*_t36 - _t255*_t78 + 0.30720000e8*_t34*rs;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.61440000e8*_hc2[1]*_t18*_t28*_t29*_t30*_t35*_t7 + (0.13107200000000e14 / 0.27e2)*_t15*_t2*_t45*_t48*_t50*_t7*_t83 - _t16*_t256 + 0.163840000e9*_t18*_t2*_t28*_t29*_t30*_t7*rs - 0.81920000000e11 / 0.3e1*_t255*_t44 - _t256*_t257 - _t259*_t82;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.16e2*_hc2[1]*_t1*_t10*_t5*_t53*_t54*_t7 + (0.5120000e7 / 0.3e1)*_t2*_t29*_t30*_t47*_t57*_t69*_t7*rs - _t260*_t59 - _t262*_t58;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t123*_t195*_t267 + _t123*_t261*_t269 - _t262*_t65 + _t263*_t62*t - _t265*_t53 - _t266*_t57 + _t271*_t67*_t68 - _t272*_t77;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.32e2*_hc2[1]*_t1*_t10*_t53*_t54*_t7 + (0.20480000e8 / 0.3e1)*_hc2[1]*_t27*_t29*_t30*_t35*_t53*_t69*_t7 + 0.30720000e8*_hc2[1]*_t27*_t29*_t30*_t35*_t57*_t69*_t7 + (0.6553600000000e13 / 0.27e2)*_t129*_t15*_t2*_t45*_t50*_t57*_t7*_t84 - _t138*_t264 + 0.30720000e8*_t2*_t261*_t27*_t29*_t30*_t69*_t7*rs + 0.51200000e8*_t2*_t27*_t29*_t30*_t57*_t69*_t7*rs - _t251*_t273 - _t252*_t262 - _t261*_t277*_t76*_t78 - _t275*_t80 - _t276*_t277*_t77;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t103*_t286 + _t123*_t166*_t282 + _t127*_t166*_t246 + _t144*_t283 + _t158*_t285 + _t278*_t87 - _t279*_t88 - _t281*_t58 - _t287*_t59 - _t289*_t58 + _t290*_t291*_t293 + _t290*_t292;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_t110*_t200*_t295 + _t113*_t186*_t285 - _t116*_t287 + _t120*_t299 + _t121*_t299 + _t123*_t195*_t282 + _t123*_t269*_t280 - _t125*_t272 + _t130*_t133*_t188*_t45*_t50 + _t137*_t269*_t288 + _t184*_t278 + _t185*_t283 + _t204*_t294 + _t212*_t270*_t88 - _t215*_t286 - _t247*_t296*_t297*_t90 - _t265*_t85 - _t266*_t88 - _t281*_t65 - _t289*_t65 + _t291*_t293*_t298 + _t292*_t298 - _t300*_t301 - _t300*_t302;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.16e2*_hc2[1]*_t1*_t10*_t142*_t5*_t54*_t7 + 0.16e2*_hc2[1]*_t1*_t10*_t145*_t3*_t5*_t53*_t7 + 0.16e2*_hc2[1]*_t1*_t10*_t149*_t5*_t53*_t7*_t90 + 0.32e2*_hc2[1]*_t1*_t10*_t3*_t5*_t7*_t85*_t90 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t102*_t171*_t29*_t30*_t35*_t47*_t7*_t94 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t170*_t29*_t30*_t35*_t47*_t57*_t7*_t96 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t171*_t176*_t29*_t30*_t35*_t47*_t7*_t94 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t171*_t29*_t30*_t35*_t47*_t53*_t7*_t94 + (0.5120000e7 / 0.3e1)*_hc2[1]*_t29*_t30*_t35*_t47*_t57*_t7*_t88*_t96 + (0.5120000e7 / 0.3e1)*_t102*_t171*_t2*_t261*_t29*_t30*_t47*_t57*_t7*rs - _t103*_t182*_t257 - _t134*_t163*_t261*_t58 - _t139*_t161*_t280 + (0.5120000e7 / 0.3e1)*_t147*_t2*_t29*_t30*_t47*_t69*_t7*rs - _t147*_t279 + _t15*_t154*_t189*_t217*_t218*_t45*_t50*_t7 - _t156*_t225*_t295 - _t16*_t182*_t288*_t58 - _t161*_t198*_t286 - _t162*_t286*_t85 - _t163*_t286*_t59 + (0.5120000e7 / 0.3e1)*_t171*_t176*_t2*_t261*_t29*_t30*_t47*_t57*_t7*rs + (0.5120000e7 / 0.3e1)*_t171*_t176*_t2*_t29*_t293*_t30*_t47*_t57*_t7*rs - _t180*_t305 - _t182*_t305 - _t199*_t304 + (0.5120000e7 / 0.3e1)*_t2*_t261*_t29*_t30*_t47*_t7*_t88*_t96*rs + (0.10240000e8 / 0.3e1)*_t2*_t280*_t29*_t30*_t47*_t57*_t7*_t96*rs + (0.10240000e8 / 0.3e1)*_t2*_t29*_t293*_t30*_t47*_t7*_t88*_t96*rs + (0.5120000e7 / 0.3e1)*_t2*_t29*_t30*_t47*_t57*_t7*_t96*rs*(0.5e1*_hc0[9] + 0.5e1*_hc1[9]) - _t203*_t304 - _t231*_t286 - _t301*_t306 - _t302*_t306 - _t306*_t9*((0.13e2 / 0.2e1)*_hc0[5] - 0.13e2 / 0.2e1*_hc1[5]) - _t58*_t72*((0.7e1 / 0.2e1)*_hc0[12] - 0.7e1 / 0.2e1*_hc1[12]);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[2]*_t307 + _t166*_t33 - _t248*_t27;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = (0.20480000e8 / 0.3e1)*_t253*_t44*rs + _t308*t - _t309*_t310 - _t312*_t313 - 0.8192000000e10 / 0.9e1*_t314*_t83 + 0.10240000e8*_t33*_t44;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t122*_t316 + (0.6553600000000e13 / 0.27e2)*_t129*_t35*_t49*_t50 - _t247*_t37*_t5 + 0.61440000e8*_t254*rs - _t259*_t277*_t47 - _t26*_t315 - _t276*_t314 + _t308 + 0.51200000e8*_t34;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[2]*_t111*_t53*_t87 + _t166*_t31*_t321*_t70 - _t267*_t322 + _t268*_t271*_t31*_t47 - _t317*_t318 - _t319*_t320;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = (0.20480000e8 / 0.3e1)*_hc2[1]*_t261*_t29*_t30*_t44*_t69*_t7*rs + 0.20480000e8*_hc2[1]*_t29*_t30*_t44*_t57*_t69*_t7*rs + 0.32e2*_hc2[2]*_t1*_t10*_t53*_t54*_t7*t + (0.10240000e8 / 0.3e1)*_hc2[2]*_t29*_t30*_t35*_t44*_t57*_t69*_t7 - 0.16384000000e11 / 0.9e1*_t113*_t275*_t35 + (0.3276800000000e13 / 0.27e2)*_t15*_t187*_t2*_t35*_t50*_t57*_t7*_t84 - _t18*_t310*_t317 + 0.10240000e8*_t2*_t29*_t30*_t321*_t44*_t69*_t7 - _t267*_t319*_t65 - _t273*_t296*_t312 - 0.8192000000e10 / 0.9e1*_t321*_t323*_t76 - 0.32768000000e11 / 0.9e1*_t323*_t77;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = (0.10240000e8 / 0.3e1)*_hc2[1]*_t261*_t29*_t30*_t47*_t57*_t7*_t96*rs + (0.10240000e8 / 0.3e1)*_hc2[1]*_t29*_t293*_t30*_t47*_t57*_t7*_t96*rs + (0.10240000e8 / 0.3e1)*_hc2[1]*_t29*_t30*_t47*_t69*_t7*_t88*rs + 0.16e2*_hc2[2]*_t1*_t10*_t3*_t5*_t53*_t7*_t90 + 0.16e2*_hc2[2]*_t1*_t10*_t5*_t54*_t7*_t85 + (0.5120000e7 / 0.3e1)*_hc2[2]*_t29*_t30*_t35*_t47*_t7*_t94*_t96 - _t102*_t324*_t99 + _t132*_t15*_t217*_t218*_t35*_t50*_t7*_t94 - 0.8192000000e10 / 0.9e1*_t157*_t245*_t284 + (0.5120000e7 / 0.3e1)*_t2*_t29*_t293*_t30*_t321*_t47*_t7*_t96 + (0.5120000e7 / 0.3e1)*_t2*_t29*_t30*_t47*_t69*_t7*((0.11e2 / 0.2e1)*_hc0[9] + (0.11e2 / 0.2e1)*_hc1[9]) - _t280*_t318*_t55 - _t282*_t319*_t58 - _t282*_t322 - _t288*_t318*_t99 - _t297*_t324 - _t321*_t325 - _t325*(0.7e1*_hc0[5] - 0.7e1*_hc1[5]);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[3]*_t307 - _t220*_t315 + _t223*_t253 - _t225*_t41;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.30720000e8*_hc2[1]*_t28*_t29*_t30*_t44*_t7 + 0.10240000e8*_hc2[2]*_t28*_t29*_t30*_t44*_t7*rs + 0.32e2*_hc2[3]*_t1*_t10*_t11*_t7*t + (0.3276800000000e13 / 0.27e2)*_t15*_t187*_t2*_t48*_t50*_t7*rs - 0.8192000000e10 / 0.3e1*_t258*_t323 - 0.25600e5*_t309*_t312 - _t313*_t327 - _t43*_t83;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.5120000e7*_hc2[1]*_t29*_t30*_t321*_t47*_t69*_t7 + 0.5120000e7*_hc2[2]*_t29*_t30*_t47*_t57*_t69*_t7*rs + 0.16e2*_hc2[3]*_t1*_t10*_t5*_t53*_t54*_t7 + (0.1638400000000e13 / 0.27e2)*_t15*_t2*_t218*_t50*_t57*_t7*_t84*rs - 0.4096000000e10 / 0.3e1*_t157*_t267*_t274 - _t220*_t312*_t317 - _t320*_t327*_t55 - _t322*((0.15e2 / 0.2e1)*_hc0[5] - 0.15e2 / 0.2e1*_hc1[5]);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t307 - 0.25600e5 / 0.3e1*_t126*_t21*_t326 - 0.16384000000e11 / 0.9e1*_t157*_t258 + (0.1638400000000e13 / 0.27e2)*_t219*_t49 + 0.10240000e8*_t316*_t47;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw91(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = pow(rs, -0.1e1 / 0.2e1);
  const double _t7 = _t6*xt;
  const double _t8 = _t5*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = M_CBRT2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.32e2)*_t12;
  const double _t14 = (0.1e1 / (rs));
  const double _t16 = _t13*_t14;
  const double _t17 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / 0.128e3)*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = (0.1e1 / 0.1024e4)*_t25;
  const double _t28 = _t1*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _t1*_t11;
  const double _t30 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t33 = (0.1e1 / 0.8e1)*_t7;
  const double _t34 = _t29*_t30;
  const double _t35 = (0.1e1 / 0.8e1)*_t34;
  const double _t36 = _t35*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t29*_t6;
  const double _t38 = (0.1e1 / 0.8e1)*_t37;
  const double _t39 = _t30*_t38;
  const double _t40 = _t17*_t30;
  const double _t41 = (0.1e1 / 0.32e2)*_t10;
  const double _t42 = _t41*xt;
  const double _t45 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t20*xt;
  const double _t47 = _t22*_t30;
  const double _t49 = _t46*_t47;
  const double _t50 = (0.1e1 / 0.16e2)*_t10;
  const double _t52 = _t14*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = (0.3e1 / 0.128e3)*_t47;
  const double _t56 = pow(_t2, -0.5e1);
  const double _t57 = _t30*_t56;
  const double _t58 = _t28*_t57*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t61 = _t29*_t33;
  const double _t62 = _t59*_t61;
  const double _t64 = -_hc0[5] + _hc1[5];
  const double _t65 = _t1*_t64;
  const double _t66 = _t33*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t38*_t59;
  const double _t72 = _t17*_t59;
  const double _t73 = _t40*_t45;
  const double _t75 = _t6*_t65;
  const double _t76 = (0.1e1 / 0.8e1)*_t75;
  const double _t77 = _t40*_t76;
  const double _t78 = _t47*_t64;
  const double _t80 = _t14*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t22*_t59;
  const double _t93 = _t40*_t52;
  const double _t94 = _t57*_t64;
  const double _t95 = _t30*_t46;
  const double _t96 = _t30*_t52;
  const double _t99 = (0.1e1 / 0.4e1)*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t101 = _t100*_t61;
  const double _t103 = _t65*_t7;
  const double _t104 = (0.1e1 / 0.4e1)*_t103;
  const double _t105 = _t40*_t66;
  const double _t107 = -_hc0[9] - _hc1[9];
  const double _t108 = _t1*_t107;
  const double _t111 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t112 = _t111*_t47;
  const double _t113 = _t112*_t66;
  const double _t117 = _t29*_t7;
  const double _t118 = _t117*_t59;
  const double _t119 = (0.1e1 / 0.4e1)*_t118;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t100*_t38;
  const double _t128 = _t100*_t17;
  const double _t129 = _t45*_t72;
  const double _t131 = (0.1e1 / 0.4e1)*_t75;
  const double _t132 = _t64*_t91*xt;
  const double _t133 = _t45*_t78;
  const double _t134 = (0.1e1 / 0.8e1)*_t6;
  const double _t135 = _t107*_t47;
  const double _t136 = _t112*_t76;
  const double _t137 = _t111*_t94;
  const double _t138 = _t59*_t99;
  const double _t141 = _t104*_t40;
  const double _t143 = _t45*_t64;
  const double _t148 = _t61*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]);
  const double _t149 = _t1*_t33*(-_hc0[12] + _hc1[12]);
  const double _t150 = (0.3e1 / 0.8e1)*_t103;
  const double _t151 = _t128*_t150;
  const double _t152 = _t104*_t72;
  const double _t153 = _t108*_t7;
  const double _t154 = (0.3e1 / 0.8e1)*_t153;
  const double _t155 = _t108*_t33;
  const double _t156 = _t155*_t40;
  const double _t157 = _t111*_t150*_t91;
  const double _t158 = _t47*_t66*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]);
  const double _t160 = (0.1e1 / 0.4e1)*_t153;
  const double _t162 = _t111*_t66*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5]);
  const double _t164 = _t100*_t117;
  const double _t168 = (0.3e1 / 0.4e1)*_t103*_t72;
  const double _t169 = _t103*_t112;
  const double _t174 = (0.3e1 / 0.8e1)*_t118;
  const double _t175 = _t150*_t40;
  const double _t177 = _t30*_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t185 = (0.1e1 / 0.16e2)*_t19;
  const double _t187 = _t185*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t190 = (0.1e1 / 0.64e2)*_t25;
  const double _t192 = _t190*xt;
  const double _t193 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = (0.1e1 / 0.256e3)*_t193;
  const double _t195 = _t194*xt;
  const double _t196 = _t13*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = (0.3e1 / 0.256e3)*_t193;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t198 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = (0.1e1 / 0.2048e4)*_t198*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t200 = _t185*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t206 = _t10*_t192;
  const double _t207 = _t187*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _t25*_t41;
  const double _t209 = _t19*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = _t185*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _t29*xt;
  const double _t223 = _t19*_t222;
  const double _t224 = (0.1e1 / 0.8e1)*_t223;
  const double _t227 = _t100*xt;
  const double _t228 = _t19*xt;
  const double _t229 = (0.1e1 / 0.8e1)*_t228*_t65;
  const double _t230 = _t185*xt;
  const double _t231 = _t212*xt;
  const double _t232 = (0.3e1 / 0.16e2)*_t59;
  const double _t235 = _t40*xt;
  const double _t236 = _t235*_t65;
  const double _t237 = (0.3e1 / 0.16e2)*_t228;
  const double _t238 = _t237*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t243 = (0.3e1 / 0.32e2)*_t193;
  const double _t245 = _t243*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t253 = _t12*_t192;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t256 = _t17*_t195;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = pow(rs, -0.7e1 / 0.2e1);
  const double _t258 = _t200*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t274 = _t206*_t40;
  const double _t275 = _t258*xt;
  const double _t276 = _t10*_t190;
  const double _t277 = _t200*_t59;
  const double _t278 = _t277*xt;
  const double _t279 = _t212*_t235;
  const double _t280 = _t34*xt;
  const double _t281 = (0.3e1 / 0.16e2)*_t193*_t280;
  const double _t282 = _t228*_t35;
  const double _t285 = _t245*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t286 = (0.15e2 / 0.64e2)*_t257;
  const double _t289 = _t286*_t4;
  const double _t300 = (0.1e1 / 0.16e2)*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t311 = (0.15e2 / 0.256e3)/(rs * rs * rs * rs);
  const double _t314 = _t289*xt;
  const double _t317 = (0.1e1 / 0.16e2)*_t280;
  const double _t318 = pow(rs, -0.9e1 / 0.2e1);
  const double _t319 = (0.45e2 / 0.64e2)*_t257*xt;
#endif
  double _hc2[35];
  H0(p, rs, z, _t8, _hc2);
  double _hc3[35];
  H1(p, rs, z, _t8, _hc3);
  double _hc4[15];
  f_pw(p, rs, z, _hc4);
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc2[2]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc2[3]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc2[4]*_t22;
  const double _t24 = _t1*_t23;
  const double _t27 = _hc3[4]*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc2[1]*_t30;
  const double _t32 = _t29*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _t15*_t42;
  const double _t44 = _hc3[2]*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc2[3]*_t47;
  const double _t51 = _t15*_t50;
  const double _t53 = _hc2[3]*_t19;
  const double _t55 = _hc3[3]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _hc2[1]*_t59;
  const double _t63 = _t17*_t31;
  const double _t67 = _hc3[1]*_t40;
  const double _t68 = _hc2[2]*_t36 + _hc2[6];
  const double _t69 = _hc3[2]*_t36 + _hc3[6];
  const double _t70 = _t35*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc3[2]*_t72;
  const double _t79 = _hc3[2]*_t78;
  const double _t81 = _t18*xt;
  const double _t82 = _t30*_t81;
  const double _t83 = _hc2[2]*_t39 + _hc2[7]*_t9 + _t80*_t82;
  const double _t84 = _t30*_t83;
  const double _t85 = _hc3[3]*_t17;
  const double _t86 = _t85*xt;
  const double _t87 = _t80*_t86;
  const double _t88 = _hc3[2]*_t39 + _hc3[7]*_t9 + _t30*_t87;
  const double _t89 = _t30*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc2[3]*_t46;
  const double _t92 = _hc3[3]*_t46;
  const double _t97 = _hc2[8]*_t16 + _t18*_t96 + _t23*_t95;
  const double _t98 = _hc3[8]*_t16 + _t27*_t95 + _t85*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc2[1]*_t72;
  const double _t106 = _hc3[1]*_t72;
  const double _t109 = _t108*_t63;
  const double _t110 = _t108*_t67;
  const double _t114 = _hc2[10] + _hc2[7]*_t36;
  const double _t115 = _hc3[10] + _hc3[7]*_t36;
  const double _t116 = (0.1e1 / 0.4e1)*_t68;
  const double _t120 = _t116*_t40;
  const double _t121 = _t40*_t69;
  const double _t122 = _hc2[3]*_t36 + _hc2[7];
  const double _t123 = _hc2[2]*_t40;
  const double _t124 = _hc2[2]*_t62 + _t114 + _t122*_t36 + _t123*_t66;
  const double _t125 = _hc3[3]*_t36 + _hc3[7];
  const double _t126 = _hc3[2]*_t62 + _t115 + _t125*_t36 + _t44*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc3[2]*_t45;
  const double _t139 = _hc2[11]*_t9 + _hc2[7]*_t39 + _hc2[8]*_t73;
  const double _t140 = _hc3[11]*_t9 + _hc3[7]*_t39 + _hc3[8]*_t73;
  const double _t142 = _hc2[3]*_t39 + _hc2[4]*_t73 + _hc2[8]*_t9;
  const double _t144 = _hc2[2]*_t71 + _t122*_t39 + _t123*_t76 + _t139 + _t142*_t36 + _t143*_t48 + _t59*_t80*_t81;
  const double _t145 = _hc3[3]*_t39 + _hc3[4]*_t73 + _hc3[8]*_t9;
  const double _t146 = _hc3[3]*_t47;
  const double _t147 = _hc3[2]*_t71 + _t125*_t39 + _t140 + _t143*_t146 + _t145*_t36 + _t44*_t76 + _t59*_t87;
  const double _t159 = _hc2[1]*_t112;
  const double _t161 = _hc3[1]*_t112;
  const double _t163 = (0.3e1 / 0.8e1)*_t68;
  const double _t165 = (0.3e1 / 0.8e1)*_t69;
  const double _t166 = _hc2[11]*_t36 + _hc2[13];
  const double _t167 = _hc3[11]*_t36 + _hc3[13];
  const double _t170 = _hc2[11] + _hc2[8]*_t36;
  const double _t171 = _hc2[7]*_t105 + _hc2[7]*_t62 + _t166 + _t170*_t36;
  const double _t172 = _hc3[11] + _hc3[8]*_t36;
  const double _t173 = _hc3[7]*_t105 + _hc3[7]*_t62 + _t167 + _t172*_t36;
  const double _t176 = _hc2[4]*_t36 + _hc2[8];
  const double _t178 = _hc2[3]*_t62 + _t170 + _t176*_t36 + _t177*_t18;
  const double _t179 = _hc2[2]*_t72;
  const double _t180 = _hc2[2]*_t101 + _hc2[2]*_t113 + _t104*_t179 + _t119*_t122 + _t122*_t141 + _t123*_t155 + _t171 + _t178*_t36;
  const double _t181 = _hc3[4]*_t36 + _hc3[8];
  const double _t182 = _hc3[3]*_t62 + _t172 + _t177*_t85 + _t181*_t36;
  const double _t183 = _hc3[2]*_t101 + _hc3[2]*_t113 + _t104*_t74 + _t119*_t125 + _t125*_t141 + _t155*_t44 + _t173 + _t182*_t36;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t184 = _hc2[1]*_t4;
  const double _t186 = _t184*_t185;
  const double _t188 = _hc3[1]*_t187;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = _hc2[2]*_t12*xt;
  const double _t191 = _hc3[2]*_t12;
  const double _t201 = _t200*_t31;
  const double _t202 = _hc3[1]*_t200;
  const double _t203 = _t202*_t30;
  const double _t204 = _t187*_t68;
  const double _t205 = _t187*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = _t200*_t60;
  const double _t211 = _t202*_t59;
  const double _t213 = _t212*_t63;
  const double _t214 = _t212*_t67;
  const double _t215 = _t19*_t68;
  const double _t216 = _t215*_t35;
  const double _t217 = _t19*_t70;
  const double _t218 = _hc2[17]*_t36 + _hc2[20];
  const double _t219 = _hc3[17]*_t36 + _hc3[20];
  const double _t220 = _t124*_t187;
  const double _t221 = _t126*_t187;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = _hc2[17]*_t39 + _hc2[18]*_t73 + _hc2[21]*_t9;
  const double _t226 = _hc3[17]*_t39 + _hc3[18]*_t73 + _hc3[21]*_t9;
  const double _t233 = _hc2[21]*_t36 + _hc2[23];
  const double _t234 = _hc3[21]*_t36 + _hc3[23];
  const double _t239 = _hc2[18]*_t36 + _hc2[21];
  const double _t240 = _hc2[17]*_t105 + _hc2[17]*_t62 + _t233 + _t239*_t36;
  const double _t241 = _hc3[18]*_t36 + _hc3[21];
  const double _t242 = _hc3[17]*_t105 + _hc3[17]*_t62 + _t234 + _t241*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t244 = _hc2[16]*_t187;
  const double _t246 = _hc3[16]*_t187;
  const double _t247 = _hc2[2]*_t187;
  const double _t248 = _hc2[16] - _t247*xt;
  const double _t249 = _t187*_t248;
  const double _t250 = _hc3[2]*_t187;
  const double _t251 = _hc3[16] - _t250*xt;
  const double _t252 = _t187*_t251;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t254 = (0.1e1 / 0.8e1)*_hc2[17]*_t1*_t3*_t6 - _hc2[3]*_t253 - _t247;
  const double _t255 = (0.1e1 / 0.8e1)*_hc3[17]*_t1*_t3*_t6 - _hc3[3]*_t253 - _t250;
  const double _t259 = _hc2[16]*_t258;
  const double _t260 = _hc3[1]*_t243;
  const double _t261 = _hc3[16]*_t258;
  const double _t262 = _t187*_t218;
  const double _t263 = _t187*_t219;
  const double _t264 = _t248*_t258;
  const double _t265 = _t251*_t258;
  const double _t266 = _t122*_t187;
  const double _t267 = _hc2[2]*_t258;
  const double _t268 = _t218 - _t266*xt - _t267*xt;
  const double _t269 = _t187*_t268;
  const double _t270 = _t125*_t187;
  const double _t271 = _hc3[2]*_t258;
  const double _t272 = _t219 - _t270*xt - _t271*xt;
  const double _t273 = _t187*_t272;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t283 = _hc2[27]*_t36 + _hc2[29];
  const double _t284 = _hc3[27]*_t36 + _hc3[29];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t287 = _t184*_t286;
  const double _t288 = _hc2[26]*_t187;
  const double _t290 = _hc3[1]*_t289;
  const double _t291 = _hc3[26]*_t187;
  const double _t292 = _hc2[17]*_t187;
  const double _t293 = -_hc2[26] + _t292*xt;
  const double _t294 = -_t293;
  const double _t295 = _t187*_t294;
  const double _t296 = _hc3[17]*_t187;
  const double _t297 = -_hc3[26] + _t296*xt;
  const double _t298 = -_t297;
  const double _t299 = _t187*_t298;
  const double _t301 = _t300*_t53;
  const double _t302 = _hc2[17] - _t301*xt;
  const double _t303 = _t187*_t302;
  const double _t304 = (0.3e1 / 0.32e2)*_hc2[2]*_t1*_t193*_t3*xt - _t293 - _t303*xt;
  const double _t305 = _t187*_t304;
  const double _t306 = _t300*_t55;
  const double _t307 = _hc3[17] - _t306*xt;
  const double _t308 = _t187*_t307;
  const double _t309 = (0.3e1 / 0.32e2)*_hc3[2]*_t1*_t193*_t3*xt - _t297 - _t308*xt;
  const double _t310 = _t187*_t309;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t312 = _hc2[18]*_t253 - 0.1e1 / 0.8e1*_hc2[27]*_t1*_t3*_t6 + _t292;
  const double _t313 = _hc3[18]*_t253 - 0.1e1 / 0.8e1*_hc3[27]*_t1*_t3*_t6 + _t296;
  const double _t315 = _hc2[17]*_t275 - 0.1e1 / 0.8e1*_hc2[27]*_t1*_t11*_t30*_t6*xt - _hc2[29] + _t207*_t239;
  const double _t316 = _hc3[17]*_t275 - 0.1e1 / 0.8e1*_hc3[27]*_t1*_t11*_t30*_t6*xt - _hc3[29] + _t207*_t241;
  const double _t320 = _hc2[27]*_t207;
  const double _t321 = -_hc2[32] + _t320;
  const double _t322 = _hc3[27]*_t207;
  const double _t323 = -_hc3[32] + _t322;
  const double _t324 = _hc2[18]*_t207 - _hc2[27];
  const double _t325 = -_t207*_t324;
  const double _t326 = _hc3[18]*_t207 - _hc3[27];
  const double _t327 = -_t207*_t326;
#endif

  const double f = _hc2[0] + _hc3[0] + _hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[1]*_t9 + _hc3[1]*_t9;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc3[2]*_t16 + _t13*_t15;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc3[3]*_t21 + _t18*_t20;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _t24*_t26 + _t27*_t28;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5] + _hc3[1]*_t36 + _hc3[5] + _hc4[1] + _t32*_t33;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[6]*_t9 + _hc3[1]*_t39 + _hc3[6]*_t9 + _t31*_t38 + _t40*_t43 + _t44*_t45;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[7]*_t16 + _hc3[3]*_t49 + _hc3[7]*_t16 + _t40*_t51 + _t44*_t52 + _t46*_t48;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc2[4]*_t58 + _hc2[8]*_t21 + _hc3[4]*_t58 + _hc3[8]*_t21 + _t53*_t54 + _t54*_t55;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[6]*_t36 + _hc2[9] + _hc3[1]*_t62 + _hc3[6]*_t36 + _hc3[9] + _hc4[2] + _t36*_t68 + _t60*_t61 + _t63*_t66 + _t66*_t67 + _t7*_t70;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[1]*_t71 + _hc2[10]*_t9 + _hc2[6]*_t39 + _hc2[7]*_t73 + _hc3[1]*_t71 + _hc3[1]*_t77 + _hc3[10]*_t9 + _hc3[6]*_t39 + _hc3[7]*_t73 + _t39*_t68 + _t39*_t69 + _t43*_t72 + _t43*_t78 + _t45*_t74 + _t45*_t79 + _t61*_t84 + _t61*_t89 + _t63*_t76;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc2[11]*_t16 + _hc2[7]*_t93 + _hc2[8]*_t49 + _hc3[11]*_t16 + _hc3[7]*_t93 + _hc3[8]*_t49 + _t36*_t97 + _t36*_t98 + _t51*_t72 + _t51*_t78 + _t52*_t74 + _t52*_t79 + _t84*_t99 + _t89*_t99 + _t90*_t91 + _t90*_t94 + _t91*_t92 + _t92*_t94;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[1]*_t101 + _hc2[1]*_t113 + _hc2[10]*_t36 + _hc2[12] + _hc2[6]*_t105 + _hc2[6]*_t62 + _hc3[1]*_t101 + _hc3[1]*_t113 + _hc3[10]*_t36 + _hc3[12] + _hc3[6]*_t105 + _hc3[6]*_t62 + _hc4[3] + _t102*_t104 + _t103*_t120 + _t104*_t106 + _t104*_t121 + _t109*_t33 + _t110*_t33 + _t114*_t36 + _t115*_t36 + _t116*_t118 + _t119*_t69 + _t124*_t36 + _t126*_t36;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc2[1]*_t127 + _hc2[1]*_t136 + _hc2[10]*_t39 + _hc2[11]*_t73 + _hc2[13]*_t9 + _hc2[6]*_t71 + _hc2[6]*_t77 + _hc2[7]*_t129 + _hc2[7]*_t133 + _hc3[1]*_t127 + _hc3[1]*_t136 + _hc3[10]*_t39 + _hc3[11]*_t73 + _hc3[13]*_t9 + _hc3[2]*_t132*_t52 + _hc3[6]*_t71 + _hc3[6]*_t77 + _hc3[7]*_t129 + _hc3[7]*_t133 + _t102*_t131 + _t106*_t131 + _t109*_t134 + _t110*_t134 + _t114*_t39 + _t115*_t39 + _t119*_t83 + _t119*_t88 + _t120*_t75 + _t121*_t131 + _t124*_t39 + _t126*_t39 + _t128*_t130 + _t128*_t43 + _t130*_t135 + _t130*_t137 + _t132*_t51 + _t135*_t43 + _t137*_t43 + _t138*_t68 + _t138*_t69 + _t139*_t36 + _t140*_t36 + _t141*_t83 + _t141*_t88 + _t144*_t36 + _t147*_t36;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc2[1]*_t148 + _hc2[1]*_t151 + _hc2[1]*_t157 + _hc2[1]*_t158 + _hc2[10]*_t105 + _hc2[10]*_t62 + _hc2[13]*_t36 + _hc2[14] + _hc2[6]*_t101 + _hc2[6]*_t113 + _hc2[6]*_t152 + _hc2[6]*_t156 + _hc3[1]*_t148 + _hc3[1]*_t151 + _hc3[1]*_t157 + _hc3[1]*_t158 + _hc3[1]*_t162*_t57 + _hc3[10]*_t105 + _hc3[10]*_t62 + _hc3[13]*_t36 + _hc3[14] + _hc3[6]*_t101 + _hc3[6]*_t113 + _hc3[6]*_t152 + _hc3[6]*_t156 + _hc4[4] + _t102*_t154 + _t106*_t154 + _t114*_t119 + _t114*_t141 + _t115*_t119 + _t115*_t141 + _t121*_t154 + _t124*_t174 + _t124*_t175 + _t126*_t174 + _t126*_t175 + _t149*_t63 + _t149*_t67 + _t153*_t163*_t40 + _t159*_t160 + _t160*_t161 + _t162*_t31*_t56 + _t163*_t164 + _t163*_t169 + _t164*_t165 + _t165*_t169 + _t166*_t36 + _t167*_t36 + _t168*_t68 + _t168*_t69 + _t171*_t36 + _t173*_t36 + _t180*_t36 + _t183*_t36;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15] + _hc3[15] + _hc4[5] - _t186*xt - _t188*xt;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = (0.1e1 / 0.8e1)*_hc2[16]*_t1*_t3*_t6 + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t3*_t6 - _t186 - _t188 - _t189*_t190 - _t191*_t192;
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = (0.1e1 / 0.32e2)*_hc2[17]*_t10*_t11*_t14 - _hc2[2]*_t196 + (0.1e1 / 0.32e2)*_hc3[17]*_t10*_t11*_t14 - _hc3[2]*_t196 - _t194*_t81 - _t195*_t85;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = (0.1e1 / 0.128e3)*_hc2[18]*_t17*_t19 + (0.1e1 / 0.128e3)*_hc3[18]*_t17*_t19 - _t1*_t199*_t27 - _t18*_t197 - _t197*_t85 - _t199*_t24;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[16]*_t36 + _hc2[19] + _hc3[16]*_t36 + _hc3[19] + _hc4[6] - _t201*xt - _t203*xt - _t204*xt - _t205*xt;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = (0.1e1 / 0.8e1)*_hc2[16]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc2[17]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc2[20]*_t1*_t3*_t6 + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc3[17]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc3[20]*_t1*_t3*_t6 - _t123*_t206 - _t201 - _t203 - _t204 - _t205 - _t206*_t44 - _t207*_t83 - _t207*_t88;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = (0.1e1 / 0.16e2)*_hc2[17]*_t10*_t14*_t17*_t30 + (0.1e1 / 0.128e3)*_hc2[18]*_t19*_t22*_t30*xt + (0.1e1 / 0.32e2)*_hc2[21]*_t10*_t11*_t14 + (0.1e1 / 0.16e2)*_hc3[17]*_t10*_t14*_t17*_t30 + (0.1e1 / 0.128e3)*_hc3[18]*_t19*_t22*_t30*xt + (0.1e1 / 0.32e2)*_hc3[21]*_t10*_t11*_t14 - _t123*_t208 - _t146*_t195 - _t195*_t48 - _t207*_t97 - _t207*_t98 - _t208*_t44 - _t209*_t83 - _t209*_t88;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[16]*_t105 + _hc2[16]*_t62 + _hc2[20]*_t36 + _hc2[22] + _hc3[16]*_t105 + _hc3[16]*_t62 + _hc3[20]*_t36 + _hc3[22] + _hc4[7] - _t210*xt - _t211*xt - _t213*xt - _t214*xt - _t216*xt - _t217*xt + _t218*_t36 + _t219*_t36 - _t220*xt - _t221*xt;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc2[16]*_t71 + _hc2[16]*_t77 + _hc2[17]*_t129 + _hc2[17]*_t133 - _hc2[2]*_t206*_t78 + _hc2[20]*_t39 + _hc2[21]*_t73 + _hc2[23]*_t9 + _hc3[16]*_t71 + _hc3[16]*_t77 + _hc3[17]*_t129 + _hc3[17]*_t133 + _hc3[20]*_t39 + _hc3[21]*_t73 + _hc3[23]*_t9 - _t144*_t207 - _t147*_t207 - _t179*_t206 - _t206*_t74 - _t206*_t79 - _t210 - _t211 - _t213 - _t214 - _t216 - _t217 + _t218*_t39 + _t219*_t39 - _t220 - _t221 - _t224*_t84 - _t224*_t89 + _t225*_t36 + _t226*_t36;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -_hc2[1]*_t200*_t227 + _hc2[16]*_t101 + _hc2[16]*_t113 + _hc2[16]*_t152 + _hc2[16]*_t156 + _hc2[20]*_t105 + _hc2[20]*_t62 + _hc2[23]*_t36 + _hc2[24] + _hc3[16]*_t101 + _hc3[16]*_t113 + _hc3[16]*_t152 + _hc3[16]*_t156 + _hc3[20]*_t105 + _hc3[20]*_t62 + _hc3[23]*_t36 + _hc3[24] + _hc4[8] - _t102*_t229 - _t106*_t229 - _t109*_t230 - _t110*_t230 + _t119*_t218 + _t119*_t219 - _t121*_t237*_t65 - _t124*_t238 - _t126*_t238 + _t141*_t218 + _t141*_t219 - _t159*_t231 - _t161*_t231 - _t180*_t207 - _t183*_t207 - _t202*_t227 - _t215*_t222*_t232 - 0.3e1 / 0.16e2*_t215*_t236 - _t223*_t232*_t69 + _t233*_t36 + _t234*_t36 + _t240*_t36 + _t242*_t36;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25] + _hc3[1]*_t245*xt + _hc3[25] + _hc4[9] + _t184*_t243*xt - _t244*xt - _t246*xt - _t249*xt - _t252*xt;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = (0.3e1 / 0.32e2)*_hc2[1]*_t1*_t193*_t3 - _hc2[17]*_t253 + (0.3e1 / 0.128e3)*_hc2[2]*_t10*_t11*_t198*xt + (0.1e1 / 0.8e1)*_hc2[26]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t193*_t3 - _hc3[17]*_t253 + (0.3e1 / 0.128e3)*_hc3[2]*_t10*_t11*_t198*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t3*_t6 - _t207*_t254 - _t207*_t255 - _t244 - _t246 - _t249 - _t252;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = -_hc2[17]*_t196 - _hc2[18]*_t256 + (0.3e1 / 0.64e2)*_hc2[2]*_t10*_t11*_t198 + (0.1e1 / 0.32e2)*_hc2[27]*_t10*_t11*_t14 + (0.3e1 / 0.512e3)*_hc2[3]*_t17*_t257*xt - _hc3[17]*_t196 - _hc3[18]*_t256 + (0.3e1 / 0.64e2)*_hc3[2]*_t10*_t11*_t198 + (0.1e1 / 0.32e2)*_hc3[27]*_t10*_t11*_t14 + (0.3e1 / 0.512e3)*_hc3[3]*_t17*_t257*xt - _t207*((0.1e1 / 0.32e2)*_hc2[18]*_t10*_t11*_t14 - _hc2[3]*_t196 - _hc2[4]*_t256) - _t207*((0.1e1 / 0.32e2)*_hc3[18]*_t10*_t11*_t14 - _hc3[3]*_t196 - _hc3[4]*_t256) - _t209*_t254 - _t209*_t255;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[26]*_t36 + _hc2[28] + _hc3[26]*_t36 + _hc3[28] + _hc4[10] + _t243*_t32*xt + _t245*_t68*xt + _t245*_t69*xt - _t259*xt + _t260*_t34*xt - _t261*xt - _t262*xt - _t263*xt - _t264*xt - _t265*xt - _t269*xt - _t273*xt;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = (0.3e1 / 0.32e2)*_hc2[1]*_t1*_t11*_t193*_t30 - _hc2[17]*_t274 + (0.3e1 / 0.128e3)*_hc2[2]*_t10*_t17*_t198*_t30*xt + (0.1e1 / 0.8e1)*_hc2[26]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc2[27]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc2[29]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t11*_t193*_t30 - _hc3[17]*_t274 + (0.3e1 / 0.128e3)*_hc3[2]*_t10*_t17*_t198*_t30*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc3[27]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc3[29]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t68 + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t69 + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t83*xt + (0.3e1 / 0.32e2)*_t1*_t193*_t3*_t88*xt - _t207*_t225 - _t207*_t226 - _t207*((0.1e1 / 0.8e1)*_hc2[17]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc2[18]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc2[21]*_t1*_t3*_t6 - _t142*_t207 - _t266 - _t267 - _t276*_t82) - _t207*((0.1e1 / 0.8e1)*_hc3[17]*_t1*_t11*_t30*_t6 + (0.1e1 / 0.32e2)*_hc3[18]*_t10*_t14*_t17*_t30*xt + (0.1e1 / 0.8e1)*_hc3[21]*_t1*_t3*_t6 - _t145*_t207 - _t270 - _t271 - _t276*_t30*_t86) - _t254*_t275 - _t255*_t275 - _t259 - _t261 - _t262 - _t263 - _t264 - _t265 - _t269 - _t273;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -_hc2[16]*_t278 - _hc2[16]*_t279 + _hc2[26]*_t105 + _hc2[26]*_t62 + _hc2[29]*_t36 + _hc2[30] - _hc3[16]*_t278 - _hc3[16]*_t279 + _hc3[26]*_t105 + _hc3[26]*_t62 + _hc3[29]*_t36 + _hc3[30] + _hc4[11] + _t124*_t285 + _t126*_t285 - _t207*_t240 - _t207*_t242 - _t207*(-_hc3[2]*_t278 - _t125*_t282 - _t182*_t207 - _t231*_t44 + _t242) - _t207*(-_hc2[2]*_t277*xt - _t122*_t282 - _t123*_t231 - _t178*_t207 + _t240) - _t218*_t282 - _t219*_t282 + _t222*_t243*_t60 + _t222*_t260*_t59 + _t236*_t260 + _t243*_t63*_t65*xt - _t248*_t278 - _t248*_t279 - _t251*_t278 - _t251*_t279 - _t268*_t282 - _t272*_t282 + _t281*_t68 + _t281*_t69 + _t283*_t36 + _t284*_t36;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.32e2)*_hc2[16]*_t1*_t193*_t3*xt + _hc2[31] + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t193*_t3*xt + _hc3[31] + _hc4[12] + (0.3e1 / 0.16e2)*_t1*_t193*_t248*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t251*_t3*xt - _t287*xt - _t288*xt - _t290*xt - _t291*xt - _t295*xt - _t299*xt - _t305*xt - _t310*xt;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = (0.3e1 / 0.32e2)*_hc2[16]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc2[17]*_t10*_t11*_t198*xt - _hc2[27]*_t253 + (0.1e1 / 0.8e1)*_hc2[32]*_t1*_t3*_t6 + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc3[17]*_t10*_t11*_t198*xt - _hc3[27]*_t253 + (0.1e1 / 0.8e1)*_hc3[32]*_t1*_t3*_t6 + (0.3e1 / 0.16e2)*_t1*_t193*_t248*_t3 + (0.3e1 / 0.16e2)*_t1*_t193*_t251*_t3 + (0.3e1 / 0.16e2)*_t1*_t193*_t254*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t255*_t3*xt - _t189*_t311 - _t191*_t311*xt + _t207*_t312 + _t207*_t313 - _t207*((0.3e1 / 0.32e2)*_hc2[2]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc2[3]*_t10*_t11*_t198*xt - _t207*((0.1e1 / 0.8e1)*_hc2[18]*_t1*_t3*_t6 - _hc2[4]*_t253 - _t301) - _t303 - _t312) - _t207*((0.3e1 / 0.32e2)*_hc3[2]*_t1*_t193*_t3 + (0.3e1 / 0.128e3)*_hc3[3]*_t10*_t11*_t198*xt - _t207*((0.1e1 / 0.8e1)*_hc3[18]*_t1*_t3*_t6 - _hc3[4]*_t253 - _t306) - _t308 - _t313) - _t287 - _t288 - _t290 - _t291 - _t295 - _t299 - _t305 - _t310;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = (0.3e1 / 0.32e2)*_hc2[16]*_t1*_t11*_t193*_t30*xt - _hc2[26]*_t275 + (0.1e1 / 0.8e1)*_hc2[32]*_t1*_t11*_t30*_t6*xt + _hc2[33] - _hc3[1]*_t280*_t286 + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t11*_t193*_t30*xt - _hc3[26]*_t275 + (0.1e1 / 0.8e1)*_hc3[32]*_t1*_t11*_t30*_t6*xt + _hc3[33] + _hc4[13] + (0.3e1 / 0.16e2)*_t1*_t11*_t193*_t248*_t30*xt + (0.3e1 / 0.16e2)*_t1*_t11*_t193*_t251*_t30*xt + (0.3e1 / 0.32e2)*_t1*_t193*_t218*_t3*xt + (0.3e1 / 0.32e2)*_t1*_t193*_t219*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t268*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t272*_t3*xt - _t207*_t283 - _t207*_t284 + _t207*_t315 + _t207*_t316 - _t207*((0.3e1 / 0.32e2)*_hc2[2]*_t1*_t11*_t193*_t30*xt + (0.3e1 / 0.32e2)*_t1*_t122*_t193*_t3*xt - _t207*(-_t176*_t207 + _t239 - _t317*_t53) - _t275*_t302 - _t315) - _t207*((0.3e1 / 0.32e2)*_hc3[2]*_t1*_t11*_t193*_t30*xt + (0.3e1 / 0.32e2)*_t1*_t125*_t193*_t3*xt - _t207*(-_t181*_t207 + _t241 - _t317*_t55) - _t275*_t307 - _t316) - _t275*_t294 - _t275*_t298 - _t275*_t304 - _t275*_t309 - _t286*_t32*xt - _t314*_t68 - _t314*_t69;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_hc2[1]*_t1*_t3*_t318*xt - _hc2[16]*_t314 + (0.3e1 / 0.32e2)*_hc2[26]*_t1*_t193*_t3*xt - _hc2[32]*_t207 + _hc2[34] + (0.105e3 / 0.128e3)*_hc3[1]*_t1*_t3*_t318*xt - _hc3[16]*_t314 + (0.3e1 / 0.32e2)*_hc3[26]*_t1*_t193*_t3*xt - _hc3[32]*_t207 + _hc3[34] + _hc4[14] + (0.3e1 / 0.16e2)*_t1*_t193*_t294*_t3*xt + (0.3e1 / 0.16e2)*_t1*_t193*_t298*_t3*xt + (0.9e1 / 0.32e2)*_t1*_t193*_t3*_t304*xt + (0.9e1 / 0.32e2)*_t1*_t193*_t3*_t309*xt + _t207*_t321 + _t207*_t323 - _t207*(_hc2[17]*_t285 + _hc2[32] - _t320 - _t325) - _t207*(_hc3[17]*_t285 + _hc3[32] - _t322 - _t327) - _t207*((0.3e1 / 0.32e2)*_hc2[17]*_t1*_t193*_t3*xt - _hc2[2]*_t314 + (0.3e1 / 0.16e2)*_t1*_t193*_t3*_t302*xt - _t207*((0.3e1 / 0.32e2)*_hc2[3]*_t1*_t193*_t3*xt - _t207*(_hc2[18] - _hc2[4]*_t207) - _t324) - _t321 - _t325) - _t207*((0.3e1 / 0.32e2)*_hc3[17]*_t1*_t193*_t3*xt - _hc3[2]*_t314 + (0.3e1 / 0.16e2)*_t1*_t193*_t3*_t307*xt - _t207*((0.3e1 / 0.32e2)*_hc3[3]*_t1*_t193*_t3*xt - _t207*(_hc3[18] - _hc3[4]*_t207) - _t326) - _t323 - _t327) - _t248*_t319*_t4 - _t251*_t319*_t4;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void optc_f2(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1, _hc0);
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
  const double _t11 = _hc0[0] + 0.1e1;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[5];
  const double _t17 = _t11*_t2;
  const double _t18 = (0.1e1 / 0.6e1)*_t17;
  const double _t19 = _t18*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / 0.2e1)*_hc0[9];
  const double _t24 = (0.1e1 / 0.3e1)*_t2;
  const double _t25 = _hc0[5]*_t24;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = (0.2e1 / 0.9e1)*_t27;
  const double _t29 = _t11*_t28;
  const double _t30 = (0.1e1 / 0.3e1)*_t8;
  const double _t33 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t34 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t35 = _t33*_t34;
  const double _t37 = _t11*_t27;
  const double _t39 = (rs * rs);
  const double _t40 = (0.1e1 / 0.18e2)*_t39;
  const double _t41 = (0.1e1 / (_t7 * _t7));
  const double _t42 = (0.2e1 / 0.9e1)*_t41;
  const double _t44 = _t33*(POW_1_3(_t8) * POW_1_3(_t8));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t37*_t40;
  const double _t58 = (0.1e1 / 0.2e1)*_hc0[12];
  const double _t60 = (rs * rs * rs);
  const double _t61 = (0.1e1 / 0.27e2)*_t60;
  const double _t62 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t66 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t67 = _t61*_t66;
  const double _t68 = (0.2e1 / 0.3e1)*_t27;
  const double _t69 = _t2*_t22;
  const double _t70 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t71 = (0.14e2 / 0.27e2)*_t70;
  const double _t72 = _t11*_t71;
  const double _t75 = (0.1e1 / 0.6e1)*_t39;
  const double _t76 = (0.2e1 / 0.3e1)*_t41;
  const double _t79 = (0.2e1 / 0.9e1)*_t39;
  const double _t82 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t83 = (0.14e2 / 0.27e2)*_t82;
  const double _t88 = _t79*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t61*_t62;
  const double _t96 = (0.4e1 / 0.27e2)*_t60;
  const double _t97 = pow(_t1, -0.5e1);
  const double _t98 = (0.8e1 / 0.27e2)*_t60;
  const double _t100 = pow(_t7, -0.5e1);
  const double _t101 = (0.2e1 / 0.3e1)*_t2;
  const double _t102 = _hc0[9]*_t27;
  const double _t103 = (0.8e1 / 0.9e1)*_t39;
  const double _t104 = (0.1e1 / 0.3e1)*_t39;
  const double _t105 = (0.1e1 / 0.81e2)*(rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = (0.2e1 / 0.3e1)*_t8;
  const double _t110 = (0.80e2 / 0.81e2)*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _t4*_t9;
  const double _t113 = _t106*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t117 = _t18*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = _t106*_t17;
  const double _t123 = (0.1e1 / 0.6e1)*_t122;
  const double _t124 = _t106*_t22;
  const double _t126 = (0.1e1 / 0.9e1)*_t39;
  const double _t130 = _t126*_t82;
  const double _t132 = (0.1e1 / 0.3e1)*rs;
  const double _t133 = _t132*_t2;
  const double _t135 = _t132*_t27;
  const double _t137 = _t132*_t8;
  const double _t139 = _t132*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _t126*_t70;
  const double _t143 = (0.5e1 / 0.9e1)*_t39;
  const double _t145 = (0.26e2 / 0.27e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = _t12*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = (0.1e1 / 0.3e1)*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = (0.2e1 / 0.3e1)*rs;
  const double _t155 = (0.8e1 / 0.9e1)*rs;
#endif
  double _hc1[126];
  f_pw91(p, _t6, 0.1e1, xs0, 0, 0, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.1e1, _hc2);
  double _hc3[126];
  f_pw91(p, _t10, -0.1e1, xs1, 0, 0, _hc3);
  const double _t13 = _hc2[0] + 0.1e1;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / 0.2e1)*_hc2[5];
  const double _t20 = _t13*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = (0.1e1 / 0.2e1)*_hc2[9];
  const double _t26 = _hc1[70]*_t6;
  const double _t31 = _hc2[5]*_t30;
  const double _t32 = _hc3[70]*_t10;
  const double _t36 = _hc1[105]*_t35;
  const double _t38 = _t36*_t37;
  const double _t43 = _t13*_t42;
  const double _t45 = _hc3[105]*_t44;
  const double _t46 = _t13*_t41;
  const double _t47 = _t45*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc3[80]*_t10;
  const double _t49 = _hc3[111]*_t44;
  const double _t50 = _t40*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc3[86]*_t10;
  const double _t52 = _hc3[114]*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _hc1[80]*_t6;
  const double _t54 = _hc1[111]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _hc1[86]*_t6;
  const double _t57 = _hc1[114]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.1e1 / 0.2e1)*_hc2[12];
  const double _t63 = _hc1[120]*_t11;
  const double _t64 = _t62*_t63;
  const double _t65 = _hc3[120]*_t13;
  const double _t73 = _hc0[5]*_t36;
  const double _t74 = _t27*_t73;
  const double _t77 = _hc2[5]*_t76;
  const double _t78 = _t23*_t8;
  const double _t80 = _t11*_t36;
  const double _t81 = _t70*_t80;
  const double _t84 = _t13*_t83;
  const double _t85 = _hc2[5]*_t45;
  const double _t86 = _t41*_t85;
  const double _t87 = _t13*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc3[123]*_t13;
  const double _t90 = _hc2[5]*_t49;
  const double _t91 = _t13*_t49;
  const double _t92 = _hc1[123]*_t11;
  const double _t94 = _t11*_t54;
  const double _t95 = _hc0[5]*_hc1[120];
  const double _t99 = _hc2[5]*_hc3[120];
  const double _t107 = _hc1[125]*_t106*_t11;
  const double _t109 = _hc2[9]*_t41;
  const double _t112 = _hc3[125]*_t111*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = _t111*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _t111*_t16;
  const double _t116 = _hc1[70]*_t106;
  const double _t118 = _hc3[70]*_t111;
  const double _t119 = _t21*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t111*_t20;
  const double _t121 = (0.1e1 / 0.6e1)*_t120;
  const double _t125 = _hc1[70]*_t124;
  const double _t127 = _t63*_t70;
  const double _t128 = _t111*_t23;
  const double _t129 = _hc3[70]*_t128;
  const double _t131 = _hc0[5]*_t116;
  const double _t134 = _t11*_t116;
  const double _t136 = _hc2[5]*_t118;
  const double _t138 = _t118*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t140 = _hc3[80]*_t111;
  const double _t142 = _hc1[80]*_t106;
  const double _t144 = _t22*_t36;
  const double _t146 = _t23*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = _t14*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _t27*_t63;
  const double _t150 = _t41*_t65;
  const double _t151 = _t16*_t44;
  const double _t153 = (0.1e1 / 0.3e1)*_t20;
#endif

  const double f = _hc1[0]*_t12 + _hc3[0]*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[15]*_t14;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc3[25]*_t14;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc3[31]*_t14;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc3[34]*_t14;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[15]*_t12;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc1[25]*_t12;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc1[31]*_t12;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc1[34]*_t12;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[0]*_t15 - _hc1[70]*_t19 - _hc3[0]*_t16 + _hc3[70]*_t10*_t21;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc3[15]*_t16 + (0.1e1 / 0.6e1)*_hc3[80]*_t13*_t4*_t8*_t9*rs;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc3[25]*_t16 + (0.1e1 / 0.6e1)*_hc3[86]*_t13*_t4*_t8*_t9*rs;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = -_hc3[31]*_t16 + (0.1e1 / 0.6e1)*_hc3[89]*_t13*_t4*_t8*_t9*rs;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc1[15]*_t15 - _hc1[80]*_t19;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc1[25]*_t15 - _hc1[86]*_t19;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc1[31]*_t15 - _hc1[89]*_t19;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[0]*_t22 + _hc3[0]*_t23 - _t25*_t26 + _t26*_t29 - _t31*_t32 + _t32*_t43 + _t38*_t40 + _t40*_t47;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc3[15]*_t23 - _t31*_t48 + _t43*_t48 + _t49*_t50;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _hc3[25]*_t23 - _t31*_t51 + _t43*_t51 + _t50*_t52;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc1[15]*_t22 - _t25*_t53 + _t29*_t53 + _t54*_t55;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc1[25]*_t22 - _t25*_t56 + _t29*_t56 + _t55*_t57;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[5]*_t26*_t68 + _hc1[0]*_t58 - _hc3[0]*_t59 - _t26*_t69 - _t26*_t72 - _t32*_t77 + _t32*_t78 + _t32*_t84 - _t61*_t64 + _t65*_t67 + _t74*_t75 - _t75*_t86 - _t79*_t81 + _t87*_t88;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc3[15]*_t59 - _t41*_t75*_t90 - _t48*_t77 + _t48*_t78 + _t48*_t84 + _t67*_t89 + _t88*_t91;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = (0.1e1 / 0.2e1)*_hc0[12]*_hc1[15] + (0.1e1 / 0.6e1)*_hc0[5]*_hc1[111]*_t27*_t33*_t34*_t39 + (0.2e1 / 0.3e1)*_hc0[5]*_hc1[80]*_t27*_t3*_t4*rs - _t53*_t69 - _t53*_t72 - _t70*_t79*_t94 - _t92*_t93;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = -_hc0[12]*_t101*_t26 + (0.1e1 / 0.2e1)*_hc0[14]*_hc1[0] - 0.56e2 / 0.27e2*_hc0[5]*_t26*_t70 - _hc2[12]*_t108*_t32 + (0.1e1 / 0.2e1)*_hc2[14]*_hc3[0] - 0.56e2 / 0.27e2*_hc2[5]*_t32*_t82 + _t100*_t105*_t112 + _t100*_t65*_t98 + _t102*_t104*_t36 + (0.4e1 / 0.3e1)*_t102*_t26 - _t103*_t70*_t73 - _t103*_t82*_t85 + _t104*_t109*_t45 + _t105*_t107*_t97 + (0.4e1 / 0.3e1)*_t109*_t32 + (0.140e3 / 0.81e2)*_t11*_t26*_t62 + _t110*_t62*_t80 + _t110*_t66*_t87 + (0.140e3 / 0.81e2)*_t13*_t32*_t66 - _t62*_t95*_t96 + _t63*_t97*_t98 - _t66*_t96*_t99;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[70]*_t113 + _hc3[70]*_t114;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc3[80]*_t114;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc3[86]*_t114;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc3[89]*_t114;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc1[80]*_t113;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc1[86]*_t113;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc1[89]*_t113;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = 0;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[70]*_t106*_t15 - _hc3[70]*_t115 - _t116*_t18 - _t117*_t36 + _t118*_t21 + _t119*_t45;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc3[80]*_t115 + _hc3[80]*_t121 + _t119*_t49;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = -_hc3[86]*_t115 + _hc3[86]*_t121 + _t119*_t52;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = (0.1e1 / 0.2e1)*_hc0[5]*_hc1[80]*_t3*_t4 - _hc1[80]*_t123 - _t117*_t54;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = (0.1e1 / 0.2e1)*_hc0[5]*_hc1[86]*_t3*_t4 - _hc1[86]*_t123 - _t117*_t57;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = 0;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t125 + _t126*_t127 + _t129 + _t130*_t65 - _t131*_t24 - _t133*_t73 + _t134*_t28 + _t135*_t80 - _t136*_t30 - _t137*_t85 + _t138*_t42 + _t139*_t87;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc3[80]*_t128 + _t130*_t89 - _t137*_t90 + _t139*_t91 - _t140*_t31 + _t140*_t43;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_hc0[5]*_t133*_t54 + _hc1[80]*_t124 + _t135*_t94 + _t141*_t92 - _t142*_t25 + _t142*_t29;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t104*_t70*_t95 - _t104*_t82*_t99 - _t107*_t93 + _t112*_t67 + _t116*_t58 - _t118*_t59 - _t125*_t2 + _t129*_t8 + _t131*_t68 - _t134*_t71 - _t136*_t76 + _t138*_t83 - _t143*_t64 + _t143*_t65*_t66 - _t144*_t2*rs - _t145*_t81 + _t145*_t82*_t87 + _t146*_t8*rs + _t74*rs - _t86*rs;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[105]*_t147 + _hc3[105]*_t148;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc3[111]*_t148;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc3[114]*_t148;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc1[111]*_t147;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc1[114]*_t147;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = 0;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[105]*_t15*_t35 - _hc3[105]*_t151 - _t132*_t149 + _t132*_t150 - _t152*_t36 + _t153*_t45;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = -_hc3[111]*_t151 + _t139*_t89 + _t153*_t49;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = (0.1e1 / 0.2e1)*_hc0[5]*_hc1[111]*_t33*_t34 - _t135*_t92 - _t152*_t54;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -_t101*_t73 + _t107*_t141 - _t108*_t85 + _t112*_t130 + _t127*_t155 + _t144 + _t146 - _t154*_t27*_t95 - _t154*_t41*_t99 + _t155*_t65*_t82 + (0.5e1 / 0.9e1)*_t38 + (0.5e1 / 0.9e1)*_t47;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[120]*_t17 + _hc3[120]*_t20;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc3[123]*_t20;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc1[123]*_t17;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = 0;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -0.1e1 / 0.3e1*_hc1[125]*_t37*_t6 + (0.1e1 / 0.3e1)*_hc3[125]*_t10*_t46 - _t149 + _t150 + _t2*_t95 - _t8*_t99;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[125]*_t122 + _hc3[125]*_t120;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(0.1e1));
  const double _t19 = _t16*(_t17 + _t18 - 0.1e1);
  const double _t20 = 0.0063883732000000002*rs + 0.03109;
  const double _t21 = -_t20;
  const double _t22 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973866044103793*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698273699999998*_t26 - 0.2194783005*_t27 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.04459485186*_t26 - 0.17489865899999998*_t27 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279982860000002*_t26 - 0.2361579087*_t27 - 0.061303990160000002*rs - 0.2230841432;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.0132882934*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.07639991430000001*_t44 + 0.11807895435*_t45 - 0.061303990160000002;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559965720000004*_t26 - 0.4723158174*_t27 - 0.12260798032*rs - 0.4461682864;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.02229742593*_t44 + 0.087449329499999992*_t45 - 0.033551767079999996;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189703719999999*_t26 - 0.34979731799999997*_t27 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078491368499999992*_t44 + 0.10973915025*_t45 - 0.038873070599999997;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31396547399999997*_t26 - 0.438956601*_t27 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199957150000005*_t87 - 0.17711843152500001*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864880200000001*_t52;
  const double _t92 = 0.0265765868*rs + 0.124364;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864880200000001*_t53*_t57;
  const double _t99 = -0.15279982860000002*_t44 + 0.2361579087*_t45 - 0.12260798032;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119931440000008*_t26 - 0.94463163480000001*_t27 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148712965*_t87 - 0.13117399424999998*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696446794910409*_t13;
  const double _t125 = _t124*_t19;
  const double _t126 = -0.45839948580000006*_t26 - 0.70847372610000003*_t27 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t127 = _t126*_t53;
  const double _t128 = _t127*_t56;
  const double _t129 = _t128*_t82;
  const double _t130 = 0.006592159813231138*_t71;
  const double _t131 = -0.04459485186*_t44 + 0.17489865899999998*_t45 - 0.067103534159999992;
  const double _t132 = _t62*_t63;
  const double _t133 = _t14*_t32;
  const double _t134 = _t132*_t133;
  const double _t135 = _t131*_t134;
  const double _t136 = _t132*_t60;
  const double _t137 = _t133*_t136;
  const double _t138 = _t131*_t68;
  const double _t139 = _t133*_t138;
  const double _t140 = _t68*_t69;
  const double _t141 = _t140*_t60;
  const double _t142 = _t124*_t141;
  const double _t143 = -0.17837940744*_t26 - 0.69959463599999994*_t27 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t144 = pow(_t10, -0.5e1);
  const double _t145 = _t144*_t65;
  const double _t146 = _t14*_t145;
  const double _t147 = _t143*_t146;
  const double _t148 = _t146*_t69;
  const double _t149 = -0.13378455557999999*_t26 - 0.52469597699999992*_t27 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t150 = _t149*_t35*_t62;
  const double _t151 = _t150*_t70;
  const double _t152 = 0.039245684249999996*_t87 - 0.16460872537499999*_t88;
  const double _t153 = (_t28 * _t28 * _t28);
  const double _t154 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t155 = pow(_t22, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = -0.15698273699999998*_t44 + 0.2194783005*_t45 - 0.077746141199999994;
  const double _t159 = _t158*_t21;
  const double _t160 = _t77*_t78;
  const double _t161 = _t160*_t28;
  const double _t162 = _t21*_t74;
  const double _t163 = _t31*_t85;
  const double _t164 = _t163*_t74;
  const double _t165 = 0.2e1*_t84;
  const double _t166 = -0.62793094799999993*_t26 - 0.877913202*_t27 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t167 = pow(_t22, -0.5e1);
  const double _t168 = _t167*_t80;
  const double _t169 = _t168*_t21;
  const double _t170 = -0.47094821099999995*_t26 - 0.65843490149999995*_t27 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t171 = _t170*_t84;
  const double _t172 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = pow(rs, -2.5);
  const double _t174 = pow(rs, -0.7e1 / 0.2e1);
  const double _t175 = _t40*(-0.057299935725000008*_t173 + 0.44279607881250005*_t174);
  const double _t176 = 0.1063063472*_t97;
  const double _t177 = (_t46 * _t46)*_t49;
  const double _t178 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t179 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t180 = 0.053153173599999999*_t48;
  const double _t181 = _t103*_t180;
  const double _t182 = _t102*_t46;
  const double _t183 = _t180*_t182;
  const double _t184 = 0.053153173599999999*_t100;
  const double _t185 = 0.1063063472*_t108*_t53;
  const double _t186 = _t105*_t49*_t99;
  const double _t187 = _t2*_t99;
  const double _t188 = 0.3e1*_t108*_t187;
  const double _t189 = 0.07639991430000001*_t87 - 0.35423686305000002*_t88;
  const double _t190 = _t189*_t2*_t57;
  const double _t191 = 0.032487183262504181*_t26 + 0.050210169272576204*_t27 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t192 = 0.01624359163125209*_t26 + 0.025105084636288102*_t27 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t193 = _t102*_t82;
  const double _t194 = 0.2e1*_t193*_t89;
  const double _t195 = _t189*_t193;
  const double _t196 = 0.3e1*_t107*_t54*_t89;
  const double _t197 = -0.22919974290000003*_t44 + 0.35423686305000002*_t45 - 0.18391197048000002;
  const double _t198 = 0.2e1*_t2;
  const double _t199 = _t50*_t96;
  const double _t200 = _t198*_t199;
  const double _t201 = _t197*_t200;
  const double _t202 = 0.2e1*_t187*_t199;
  const double _t203 = _t200*_t46;
  const double _t204 = _t114*(-0.30559965720000004*_t44 + 0.4723158174*_t45 - 0.24521596064000001);
  const double _t205 = 0.2e1*_t99;
  const double _t206 = _t114*_t205;
  const double _t207 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t208 = _t198*_t207;
  const double _t209 = _t208*(-0.91679897160000012*_t26 - 1.4169474522000001*_t27 - 0.36782394096000004*rs - 1.3385048592);
  const double _t210 = _t111*_t208;
  const double _t211 = _t109*_t207;
  const double _t212 = _t43*(-0.016723069447499999*_t173 + 0.32793498562499995*_t174);
  const double _t213 = _t132*(_t60 * _t60);
  const double _t214 = _t128*_t180;
  const double _t215 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t216 = _t56*_t82;
  const double _t217 = _t197*_t216*_t53;
  const double _t218 = _t103*_t112;
  const double _t219 = _t111*_t198*_t218;
  const double _t220 = _t218*_t54;
  const double _t221 = _t111*_t2;
  const double _t222 = _t112*_t182;
  const double _t223 = _t221*_t222;
  const double _t224 = _t109*_t222;
  const double _t225 = _t126*_t205*_t216;
  const double _t226 = 0.3e1*_t105*_t127*_t38;
  const double _t227 = 0.0087895464176415174*_t32;
  const double _t228 = _t131*_t227;
  const double _t229 = _t132*_t228;
  const double _t230 = _t136*_t227;
  const double _t231 = _t228*_t68;
  const double _t232 = 0.017579092835283035*_t141;
  const double _t233 = _t131*_t14;
  const double _t234 = _t136*_t233;
  const double _t235 = 1.7544670192365612*_t13;
  const double _t236 = _t235*_t60;
  const double _t237 = _t138*_t236;
  const double _t238 = _t51*_t95*(-0.76399914300000016*_t26 - 1.1807895435*_t27 - 0.3065199508*rs - 1.115420716);
  const double _t239 = _t221*_t238;
  const double _t240 = _t238*_t54;
  const double _t241 = _t126*_t54;
  const double _t242 = _t241*_t51*_t95;
  const double _t243 = _t117*_t124*_t132*_t32;
  const double _t244 = 0.02229742593*_t87 - 0.26234798849999996*_t88;
  const double _t245 = _t134*_t244;
  const double _t246 = _t117*_t140*_t235;
  const double _t247 = _t133*_t244*_t68;
  const double _t248 = 0.0087895464176415174*_t145*_t19;
  const double _t249 = -0.066892277789999996*_t44 + 0.26234798849999996*_t45 - 0.10065530123999999;
  const double _t250 = _t122*_t124*_t64;
  const double _t251 = _t249*_t250;
  const double _t252 = _t131*_t250;
  const double _t253 = _t250*_t60;
  const double _t254 = _t146*(-0.089189703719999999*_t44 + 0.34979731799999997*_t45 - 0.13420706831999998);
  const double _t255 = _t124*_t131;
  const double _t256 = _t145*_t255;
  const double _t257 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t258 = _t257*(-0.26756911115999998*_t26 - 1.0493919539999998*_t27 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t259 = _t143*_t257;
  const double _t260 = _t257*_t69;
  const double _t261 = _t111*_t112*_t241*_t56;
  const double _t262 = 0.0087895464176415174*_t151;
  const double _t263 = _t255*_t32;
  const double _t264 = _t144*_t63;
  const double _t265 = _t143*_t263*_t264;
  const double _t266 = _t233*_t264*_t70;
  const double _t267 = _t264*_t60;
  const double _t268 = _t133*_t143*_t267;
  const double _t269 = _t267*_t70;
  const double _t270 = _t249*_t62;
  const double _t271 = _t35*_t70;
  const double _t272 = _t271*_t67;
  const double _t273 = _t150*_t263;
  const double _t274 = _t150*_t236*_t69;
  const double _t275 = _t121*_t65*(-0.22297425930000001*_t26 - 0.87449329499999995*_t27 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t276 = _t275*_t67;
  const double _t277 = _t121*_t149*_t65*_t69;
  const double _t278 = _t143*_t144*_t149;
  const double _t279 = 0.025553492800000001*_t161;
  const double _t280 = _t21*(0.078491368499999992*_t87 - 0.32921745074999997*_t88);
  const double _t281 = 0.2e1*_t21;
  const double _t282 = -0.23547410549999997*_t44 + 0.32921745074999997*_t45 - 0.11661921179999998;
  const double _t283 = _t156*_t79;
  const double _t284 = 0.2e1*_t159;
  const double _t285 = _t153*_t154/pow(_t22, 0.7e1);
  const double _t286 = _t281*_t285;
  const double _t287 = _t170*_t172;
  const double _t288 = _t14*_t271;
  const double _t289 = _t167*_t28*_t78;
  const double _t290 = _t166*_t289;
  const double _t291 = _t171*_t31;
  const double _t292 = _t14*_t275;
  const double _t293 = _t155*_t80;
  const double _t294 = _t293*(-0.78491368499999992*_t26 - 1.0973915025000001*_t27 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482233974552045*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063883732000000002*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608979078130226*_t26 - 0.0062762711590720255*_t27 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t42*(0.00019598426020565857*_t26 + 0.00076863994083187757*_t27 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020057286198268969*_t26 + 0.0028042185857914933*_t27 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t74*_t75 + _t84*_t86) + 0.0043947732088207587*_t32*_t59 - 0.0265765868*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t125 + _t129 + _t130*_t19 + _t135*_t19 + _t137*_t19 - _t139*_t19 - _t142*_t19 + _t147*_t19 + _t148*_t19 - _t151*_t67 + _t16*_t66*(-0.006592159813231138*_t17 - 0.006592159813231138*_t18 + 0.006592159813231138) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947732088207587*rs - 0.039503579405130412) - _t129 - _t130 - _t135 - _t137 + _t139 + _t14*_t151 + _t142 - _t147 - _t148 + _t152*_t75 + _t157*(-0.0127767464*rs - 0.062179999999999999) - _t159*_t161 + _t159*_t86 - _t161*_t162 + _t164*_t165 - _t166*_t169 - _t168*_t84 + _t171*_t172 + _t39*(-0.0030456734308597672*_t44 + 0.0047072033693040189*_t45 - 0.0024438762235103788) + _t42*(0.00014698819515424394*_t44 - 0.00057647995562390821*_t45 + 0.00022117861060766742) + 0.006592159813231138*_t66 + _t73*(0.0015042964648701725*_t44 - 0.0021031639393436202*_t45 + 0.00074500704726824379) + 0.019165119600000002*_t81 - 0.019165119600000002*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864880200000001*_t39*_t46 + 0.006592159813231138*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t177*_t48 - _t113*_t191 - _t113*_t192 + 0.0087895464176415174*_t117*_t59 + _t123*_t16*(0.017579092835283035*_t17 + 0.017579092835283035*_t18 - 0.017579092835283035) + _t125*_t269 + 3.5089340384731225*_t13*_t19*_t215 - _t143*_t248 + _t143*_t276 + _t175 - _t176 + _t178*_t179 + _t181 + _t183 - _t184 - _t185 - _t186 + _t188 - _t19*_t212 - _t19*_t229 - _t19*_t230 + _t19*_t231 + _t19*_t232 + _t19*_t234 - _t19*_t237 + _t19*_t243 + _t19*_t245 - _t19*_t246 - _t19*_t247 - _t19*_t251 - _t19*_t252 - _t19*_t253 + _t19*_t254 + _t19*_t256 - _t19*_t258 - _t19*_t259 - _t19*_t260 + _t19*_t262 + _t19*_t265 + _t19*_t266 + _t19*_t268 - _t19*_t273 - _t19*_t274 + _t19*(_t113*_t191 + _t113*_t192 - 0.017579092835283035*_t123 - _t124*_t269 - _t14*_t277 - _t143*_t292 + _t145*(-0.0015678740816452686*_t26 - 0.0061491195266550206*_t27 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t145*(-0.00078393704082263429*_t26 - 0.0030745597633275103*_t27 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t152*_t161*_t281 + 0.3e1*_t152*_t163*_t84 - 0.051106985600000002*_t157 + _t158*_t279 - _t158*_t289*_t84 - 0.025553492800000001*_t158*_t86 - _t159*_t160*_t74 + 0.3e1*_t159*_t164 + _t160*_t20*(_t74 * _t74) - _t161*_t280 + 0.2e1*_t162*_t283 - _t162*_t290 - 0.051106985600000002*_t164*_t83 + _t165*_t285 - _t165*_t289*_t74 + _t166*_t167*_t28*_t291 - _t166*_t21*_t294 + _t166*_t286 - _t168*_t284 + _t168*(-0.016045828958615175*_t26 - 0.022433748686331946*_t27 - 0.0039733709187639663*rs - 0.019695251646131003) + _t168*(-0.0080229144793075875*_t26 - 0.011216874343165973*_t27 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t169*(-0.31396547399999997*_t44 + 0.438956601*_t45 - 0.15549228239999999) - _t171*_t293 + _t172*_t282*_t84 - _t175 + _t176 + _t177*_t82 - _t178*_t179 - _t181 - _t183 + _t184 + _t185 + _t186 - _t188 - _t190 + _t194 + _t195 - _t196 - _t201 - _t202 - _t203 + _t204 + _t206 - _t209 - _t210 - _t211 + _t212 + _t213*_t76 + _t214 + _t215*(0.013184319626462274*rs + 0.11851073821539124) - _t217 + _t219 + _t220 + _t223 + _t224 - _t225 - _t226 + _t229 + _t230 - _t231 - _t232 - _t234 + _t237 + _t239 + _t240 + _t242 - _t243 - _t245 + _t246 + _t247 + _t251 + _t252 + _t253 - _t254 - _t256 + _t258 + _t259 + _t260 - _t261 - _t262 - _t265 - _t266 - _t268 + _t270*_t288 + _t273 + _t274 + _t278*_t288 + _t279*_t74 + _t280*_t86 + _t281*_t282*_t283 + _t283*_t284 + _t284*_t287 - _t284*_t290 + _t286*(-0.9418964219999999*_t26 - 1.3168698029999999*_t27 - 0.23323842359999997*rs - 1.156118958) - 0.025553492800000001*_t287*_t83 + 0.3e1*_t291*_t74*_t77 - _t292*_t69 - _t294*_t84 + _t39*(0.0020304489539065113*_t87 - 0.0094144067386080377*_t88) + _t42*(-9.7992130102829287e-5*_t87 + 0.0011529599112478164*_t88) + _t73*(-0.0010028643099134484*_t87 + 0.0042063278786872394*_t88) + _t75*(-0.058868526374999994*_t173 + 0.41152181343749994*_t174) + (_t28 * _t28 * _t28 * _t28)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) + _t190 - _t194 - _t195 + _t196 + _t201 + _t202 + _t203 - _t204 - _t206 + _t209 + _t210 + _t211 + _t213*_t67 - _t214 + _t217 - _t219 - _t220 - _t223 - _t224 + _t225 + _t226 - _t239 - _t240 - _t242 - _t248*_t69 + _t261 - _t270*_t272 - _t272*_t278 + _t276*_t69 + _t277*_t67 - 0.053153173599999999*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A_z1(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zeta1(p, rs, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = M_CBRT3;
  const double _t3 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t5 = xc_expm1(-13.067859477648035*(M_CBRTPI * M_CBRTPI)*_hc0[0]*_t2*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = _t6/(_t5 * _t5);
  const double _t8 = _hc0[1]*_t7;
  const double _t9 = 34.713912425865487*M_PI*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t7*_t9;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = (M_PI * M_CBRTPI * M_CBRTPI)*_t2/pow(_t3, 0.6e1);
  const double _t13 = _t12*_t7;
  const double _t14 = (_t6 * _t6)/(_t5 * _t5 * _t5);
  const double _t15 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t12*_t8;
  const double _t17 = (M_PI * M_PI * M_CBRTPI)*_t1/pow(_t3, 0.9e1);
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17;
  const double _t19 = _t12*_t14;
  const double _t20 = 2721.819177003541*_t19;
  const double _t21 = 35568.350528649898*_t18;
  const double _t22 = (_t6 * _t6 * _t6)/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = (M_PI * M_PI * M_PI)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t3, 0.12e2);
  const double _t24 = ((_hc0[2]) * (_hc0[2]));
  const double _t25 = _hc0[2]*_t17;
  const double _t26 = _t11*_t25;
#endif

  const double f = 0.88547815820543074*M_CBRTPI*_t1/_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t8*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t10 - 453.6365295005902*_t11*_t13 + 907.2730590011804*_t12*_t15;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[1]*_hc0[2]*_t20 - 1360.9095885017705*_hc0[2]*_t16 + _hc0[3]*_t10 - _t14*_t21 + 5928.0584214416504*_t18*_t7 + _t21*_t22;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 3629.0922360047216*_hc0[1]*_hc0[3]*_t19 - 1814.5461180023608*_hc0[3]*_t16 + _hc0[4]*_t10 - 1360.9095885017705*_t13*_t24 + 3253615.4459208758*_t14*_t23 - 213410.10317189939*_t15*_t25 + _t20*_t24 - 8366439.718082252*_t22*_t23 + 213410.10317189939*_t22*_t26 - 232401.10328006255*_t23*_t7 + 5577626.4787215013*_t23*(_t6 * _t6 * _t6 * _t6)/pow(_t5, 0.5e1) + 35568.350528649898*_t26*_t7;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H0_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  A_z1(p, rs, _hc0);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = _t1 + _t3;
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = _t2*_t6 + _t5 + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = M_CBRTPI*_t8;
  const double _t10 = _t9/_t7;
  const double _t11 = 0.88547815820543074*_t10;
  const double _t12 = _t11*_t4;
  const double _t13 = _t8*(((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1))/(M_CBRTPI * M_CBRTPI);
  const double _t14 = 0.025507875555555552*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = 0.2e1*t;
  const double _t16 = (t * t * t);
  const double _t17 = 0.4e1*_hc0[0];
  const double _t18 = _t15 + _t16*_t17;
  const double _t19 = _t16*_t6;
  const double _t20 = -_hc0[0]*_t15 - 0.4e1*_t19;
  const double _t21 = _t9/(_t7 * _t7);
  const double _t22 = _t20*_t21;
  const double _t23 = 0.88547815820543074*_t4;
  const double _t24 = _t11*_t18 + _t22*_t23;
  const double _t25 = _t12 + 0.1e1;
  const double _t26 = _t14/_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (0.1e1 / (_t25 * _t25));
  const double _t28 = -_t24;
  const double _t29 = _t27*_t28;
  const double _t30 = _t14*_t24;
  const double _t31 = 0.12e2*_t5 + 0.2e1;
  const double _t32 = _t1*_t6;
  const double _t33 = -0.2e1*_hc0[0] - 0.12e2*_t32;
  const double _t34 = _t21*_t33;
  const double _t35 = 1.7709563164108615*_t22;
  const double _t36 = -_t17*t - 0.8e1*_t19;
  const double _t37 = _t9/(_t7 * _t7 * _t7);
  const double _t38 = _t36*_t37;
  const double _t39 = _t20*_t38;
  const double _t40 = _t11*_t31 + _t18*_t35 + _t23*_t34 + _t23*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t42 = 1.7709563164108615*_t10;
  const double _t43 = -_t18*_t42 - _t35*_t4;
  const double _t44 = _t41*_t43;
  const double _t45 = _t28*_t44;
  const double _t46 = _t13*_t29;
  const double _t47 = 0.051015751111111104*_t46;
  const double _t48 = -_t40;
  const double _t49 = _t27*_t48;
  const double _t50 = 21.251475796930336*_t10;
  const double _t51 = _hc0[0]*_t50;
  const double _t52 = _t21*_t4;
  const double _t53 = 21.251475796930336*_t6;
  const double _t54 = _t52*_t53;
  const double _t55 = 2.656434474616292*_t22;
  const double _t56 = 2.656434474616292*_t18;
  const double _t57 = -_t17 - 0.24e2*_t32;
  const double _t58 = _t37*_t57;
  const double _t59 = _t20*_t23;
  const double _t60 = 1.7709563164108615*_t4;
  const double _t61 = _t33*_t38;
  const double _t62 = 0.6e1*_hc0[0];
  const double _t63 = -0.12e2*_t19 - _t62*t;
  const double _t64 = _t9/(_t7 * _t7 * _t7 * _t7);
  const double _t65 = _t63*_t64;
  const double _t66 = _t36*_t65;
  const double _t67 = _t31*_t55 + _t34*_t56 + _t39*_t56 + _t51*t - _t54*t + _t58*_t59 + _t59*_t66 + _t60*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t28*_t30;
  const double _t69 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t70 = _t69*(-_t10*_t56 - _t4*_t55);
  const double _t71 = _t43*_t70;
  const double _t72 = 0.07652362666666665*_t13;
  const double _t73 = _t45*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.051015751111111104*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t44*_t48*_t74;
  const double _t76 = 3.541912632821723*_t18;
  const double _t77 = _t41*(-_t22*_t76 - _t31*_t42 - _t34*_t60 - _t39*_t60);
  const double _t78 = _t49*_t72;
  const double _t79 = 0.07652362666666665*_t46;
  const double _t80 = -_t27*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = 85.005903187721344*t;
  const double _t83 = 5.312868949232584*_t31;
  const double _t84 = _t4*_t6*t;
  const double _t85 = 42.502951593860672*_t37*_t84;
  const double _t86 = _t4*_t58;
  const double _t87 = 2.656434474616292*_t33;
  const double _t88 = _t20*_t76;
  const double _t89 = _t64*(-0.36e2*_t32 - _t62);
  const double _t90 = _t36*_t59;
  const double _t91 = _t57*_t65;
  const double _t92 = _t4*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = 0.8e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _t9/pow(_t7, 0.5e1);
  const double _t95 = _t94*(-0.16e2*_t19 - _t93*t);
  const double _t96 = _t63*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _hc0[1]*_t2;
  const double _t98 = _hc0[1]*_t1;
  const double _t99 = 0.2e1*_hc0[1];
  const double _t100 = -_t3*_t99 - _t98;
  const double _t101 = _t21*_t23;
  const double _t102 = _t100*_t101 + _t11*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _t102*_t14;
  const double _t104 = _hc0[1]*_t16;
  const double _t105 = 3.541912632821723*_t10;
  const double _t106 = 0.88547815820543074*_t97;
  const double _t107 = _t16*_t93;
  const double _t108 = -_hc0[1]*_t107 - _hc0[1]*_t15;
  const double _t109 = 0.88547815820543074*_t100;
  const double _t110 = _t100*_t23;
  const double _t111 = _t101*_t108 + _t104*_t105 + _t106*_t22 + _t109*_t81 + _t110*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = 10.625737898465168*_t10;
  const double _t113 = 7.0838252656434459*_t104;
  const double _t114 = 0.24e2*_t5;
  const double _t115 = -_hc0[1]*_t114 - _t99;
  const double _t116 = _t21*_t31;
  const double _t117 = 1.7709563164108615*_t81;
  const double _t118 = _t108*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = 1.7709563164108615*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t119*_t18;
  const double _t121 = _t101*_t115 + _t106*_t34 + _t106*_t39 + _t108*_t117 + _t109*_t116 + _t110*_t58 + _t110*_t66 + _t112*_t98 + _t113*_t22 + _t118*_t60 + _t120*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t103*_t77;
  const double _t123 = _hc0[1]*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _t100*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = 21.251475796930336*_t124;
  const double _t126 = 10.625737898465168*_t104;
  const double _t127 = 2.656434474616292*_t108;
  const double _t128 = _t115*_t21;
  const double _t129 = _t106*_t20;
  const double _t130 = 1.7709563164108615*_t97;
  const double _t131 = 2.656434474616292*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = 2.656434474616292*_t100;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = _t132*_t38;
  const double _t134 = _t100*_t56;
  const double _t135 = _t110*_t89;
  const double _t136 = _t100*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = -_t102;
  const double _t138 = _t103*_t27;
  const double _t139 = _hc0[2]*_t2;
  const double _t140 = _t21*_t97;
  const double _t141 = _hc0[2]*_t1;
  const double _t142 = 0.2e1*_hc0[2];
  const double _t143 = ((_hc0[1]) * (_hc0[1]));
  const double _t144 = _t143*_t2;
  const double _t145 = -_t141 - _t142*_t3 - 0.2e1*_t144;
  const double _t146 = 0.4e1*_hc0[1];
  const double _t147 = -_t146*_t3 - 0.2e1*_t98;
  const double _t148 = _t110*_t37;
  const double _t149 = _t101*_t145 + _t11*_t139 + _t119*_t140 + _t147*_t148;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t103*_t137;
  const double _t151 = _t14*_t149;
  const double _t152 = _t111*_t27;
  const double _t153 = _t137*_t14;
  const double _t154 = -_t111;
  const double _t155 = _hc0[2]*_t16;
  const double _t156 = 1.7709563164108615*_t108;
  const double _t157 = 0.88547815820543074*_t139;
  const double _t158 = _t143*_t16;
  const double _t159 = -_hc0[2]*_t107 - _hc0[2]*_t15 - 0.8e1*_t158;
  const double _t160 = _t119*_t97;
  const double _t161 = 0.88547815820543074*_t145;
  const double _t162 = 0.16e2*_hc0[0];
  const double _t163 = -_t104*_t162 - _t146*t;
  const double _t164 = _t147*_t37;
  const double _t165 = _t164*_t23;
  const double _t166 = _t109*_t164;
  const double _t167 = _t145*_t23;
  const double _t168 = _t147*_t65;
  const double _t169 = _t101*_t159 + _t105*_t155 + _t108*_t165 + _t110*_t168 + _t113*_t124 + _t140*_t156 + _t148*_t163 + _t157*_t22 + _t160*_t38 + _t161*_t81 + _t166*_t18 + _t167*_t38;
  const double _t170 = _t137*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _t170*_t44;
  const double _t172 = _t154*_t74;
  const double _t173 = 14.167650531286892*_t104;
  const double _t174 = 3.541912632821723*_t97;
  const double _t175 = _t163*_t37;
  const double _t176 = _t108*_t60;
  const double _t177 = _t159*_t60;
  const double _t178 = _t145*_t38;
  const double _t179 = 1.7709563164108615*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _t110*_t147;
  const double _t181 = 1.7709563164108615*_t52;
  const double _t182 = -_t100*_t181 - _t42*_t97;
  const double _t183 = _t150*_t41;
  const double _t184 = _t149*_t27;
  const double _t185 = -_t149;
  const double _t186 = _hc0[3]*_t2;
  const double _t187 = _t139*_t21;
  const double _t188 = 2.656434474616292*_t97;
  const double _t189 = _t188*_t21;
  const double _t190 = _hc0[3]*_t1;
  const double _t191 = 0.2e1*_t3;
  const double _t192 = 0.6e1*_hc0[1];
  const double _t193 = -_hc0[3]*_t191 - _t139*_t192 - _t190;
  const double _t194 = _t100*_t188;
  const double _t195 = _t145*_t60;
  const double _t196 = 0.4e1*_hc0[2];
  const double _t197 = -0.2e1*_t141 - 0.4e1*_t144 - _t196*_t3;
  const double _t198 = -_t192*_t3 - 0.3e1*_t98;
  const double _t199 = _t198*_t64;
  const double _t200 = _t101*_t193 + _t11*_t186 + _t132*_t187 + _t145*_t189 + _t148*_t197 + _t164*_t194 + _t164*_t195 + _t180*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t150*_t182;
  const double _t202 = _t182*_t41;
  const double _t203 = 0.24e2*_t104;
  const double _t204 = _t100*_t164;
  const double _t205 = _t197*_t37;
  const double _t206 = _t108*_t23;
  const double _t207 = _t145*_t164;
  const double _t208 = _t109*_t18;
  const double _t209 = _t180*_t64;
  const double _t210 = _t147*_t199;
  const double _t211 = _t180*_t198;
  const double _t212 = _t137*_t72;
  const double _t213 = 3.541912632821723*_t124;
  const double _t214 = 0.8e1*_hc0[1];
  const double _t215 = _t100*_t174;
  const double _t216 = _t131*_t145;
#endif

  const double f = _t14*xc_log1p(_t12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t24*_t26;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t26*_t40 + _t29*_t30;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t26*_t67 + _t30*_t45 + _t30*_t49 + _t40*_t47;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t24*_t75 + _t26*(_hc0[0]*_t22*_t82 + 7.0838252656434459*_t18*_t61 + _t20*_t60*_t91 - _t20*_t85 + _t34*_t83 - 63.754427390791008*_t38*_t84 + _t39*_t83 + _t51 - _t54 + _t58*_t88 - _t6*_t81*_t82 + _t66*_t88 + _t86*_t87 + _t87*_t92 + _t89*_t90 + _t90*_t96) + _t30*_t80 + _t40*_t73 + _t40*_t78 + _t67*_t79 + _t68*_t71 + _t68*_t77;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t102*_t26;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t103*_t29 + _t111*_t26;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t103*_t45 + _t103*_t49 + _t111*_t47 + _t121*_t26;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t102*_t75 + _t103*_t28*_t71 + _t103*_t80 + _t111*_t73 + _t111*_t78 + _t121*_t79 + _t122*_t28 + _t26*(-42.502951593860672*_hc0[0]*_t123*_t52 + _hc0[0]*_t125*t - _hc0[1]*_t21*_t53*pow(t, 0.5e1) - _t100*_t85 + _t110*_t36*_t96 + _t115*_t131*_t38 + _t116*_t127 + 5.312868949232584*_t118*_t18 + _t123*_t50 + _t126*_t34 + _t126*_t39 + _t127*_t86 + _t127*_t92 + _t128*_t56 + _t129*_t58 + _t129*_t66 + _t130*_t61 + _t133*_t31 + _t134*_t58 + _t134*_t66 + _t135*_t36 + _t136*_t91 + 31.877213695395504*_t22*_t98);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t137*_t138 + _t149*_t26;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t138*_t154 + _t150*_t44 + _t151*_t29 + _t152*_t153 + _t169*_t26;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t102*_t172*_t44 + _t111*_t171 - _t121*_t138 + _t121*_t153*_t27 + _t122*_t137 + _t150*_t71 + _t151*_t45 + _t151*_t49 + _t152*_t172 + _t169*_t47 + _t26*(_t100*_t173*_t38 + _t101*(-_hc0[2]*_t114 - 0.24e2*_t1*_t143 - _t142) + _t108*_t173*_t21 + _t112*_t141 + _t115*_t165 + _t116*_t161 + _t117*_t159 + _t118*_t174 + _t120*_t168 + _t120*_t175 + _t125*_t98 + _t128*_t130 + _t135*_t147 + _t136*_t163*_t65 + _t148*(-0.48e2*_hc0[1]*_t5 - _t146) + 7.0838252656434459*_t155*_t22 + _t156*_t164*_t18 + _t157*_t34 + _t157*_t39 + _t160*_t58 + _t160*_t66 + _t166*_t31 + _t167*_t58 + _t167*_t66 + _t168*_t176 + _t175*_t176 + _t177*_t38 + _t178*_t179 + _t180*_t96);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t138*_t185 + _t170*_t184 + _t182*_t183 + _t200*_t26;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t103*_t154*_t202 + _t103*_t185*_t44 + _t111*_t153*_t202 - _t138*_t169 + _t14*_t152*_t185 + _t14*_t200*_t29 + _t149*_t171 + _t169*_t170*_t27 + _t172*_t184 + _t183*(-_t10*_t113 - _t100*_t117 - _t108*_t181 - _t136*_t38 - _t35*_t97) + _t201*_t70 + _t26*(_hc0[3]*_t105*_t16 + _t101*(-_hc0[2]*_t203 - _hc0[3]*_t107 - _hc0[3]*_t15) + _t110*_t163*_t199 + _t110*_t197*_t65 + 10.625737898465168*_t124*_t155 + _t126*_t145*_t21 + _t126*_t204 + _t127*_t164*_t97 + _t127*_t187 + _t133*_t139 + _t148*(-_t155*_t162 - 0.16e2*_t158 - _t196*t) + _t159*_t189 + _t164*_t177 + _t168*_t194 + _t168*_t195 + _t175*_t194 + _t175*_t195 + _t178*_t188 + _t179*_t207 + 0.88547815820543074*_t186*_t22 + _t193*_t23*_t38 + 0.88547815820543074*_t193*_t81 + _t205*_t206 + _t205*_t208 + _t206*_t210 + _t208*_t210 + _t209*(-_hc0[0]*_t203 - _t192*t) + _t211*_t95);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _t102*_t185*_t202*_t74 - _t138*_t200 + _t149*_t202*_t212 + _t183*(-_t136*_t164 - _t139*_t42 - _t145*_t181 - _t213*_t97) + _t184*_t185*_t72 + _t200*_t212*_t27 + _t201*_t69*(-_t10*_t188 - _t132*_t52) + _t26*(_hc0[4]*_t11*_t2 + _t101*(-0.6e1*((_hc0[2]) * (_hc0[2]))*_t2 - _hc0[4]*_t1 - _hc0[4]*_t191 - _t186*_t214) + _t131*_t164*_t193 + _t136*_t197*_t199 + 5.312868949232584*_t139*_t204 + 3.541912632821723*_t140*_t193 + 5.312868949232584*_t145*_t187 + _t148*(-0.12e2*_hc0[1]*_t139 - 0.4e1*_hc0[3]*_t3 - 0.2e1*_t190) + _t186*_t213 + _t205*_t215 + _t205*_t216 + 7.0838252656434459*_t207*_t97 + _t209*(-0.6e1*_hc0[2]*_t3 - 0.3e1*_t141 - 0.6e1*_t144) + _t210*_t215 + _t210*_t216 + _t211*_t94*(-_t214*_t3 - 0.4e1*_t98));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H1_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  RG_C_xc(p, rs, _hc0);
  const double _t1 = M_CBRT3;
  const double _t2 = _hc0[0] - 0.0018535714285714284;
  const double _t3 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t4 = (t * t);
  const double _t5 = _t4*rs;
  const double _t6 = exp(-0.400e3 / 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*(_t3 * _t3 * _t3 * _t3)*_t5/(M_PI * M_CBRTPI));
  const double _t7 = _t2*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = (_t3 * _t3 * _t3);
  const double _t11 = _t10*_t9;
  const double _t12 = 0.16e2*_t11*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t14 = _t13*_t7;
  const double _t15 = _t14*rs;
  const double _t16 = (t * t * t);
  const double _t17 = pow(_t3, 0.7e1)/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t18 = (0.12800e5 / 0.3e1)*_t17;
  const double _t19 = _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = 0.32e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _t14*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.64000e5 / 0.3e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = M_CBRT2;
  const double _t25 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t26 = pow(_t3, 0.11e2);
  const double _t27 = _t24*_t25*_t26;
  const double _t28 = _t27*_t7;
  const double _t29 = _t23*_t28;
  const double _t30 = (rs * rs);
  const double _t31 = (0.20480000e8 / 0.3e1)*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.51200e5*_t17;
  const double _t33 = _t15*_t32;
  const double _t34 = pow(_t3, 0.15e2)/(M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t35 = _t34*_t8;
  const double _t36 = (0.32768000000e11 / 0.9e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = (rs * rs * rs);
  const double _t39 = _t37*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t42 = pow(_t3, 0.19e2);
  const double _t43 = _t14*_t41*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t1*_t6;
  const double _t45 = _t12*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc0[1]*_t6;
  const double _t47 = _t13*_t46;
  const double _t48 = _t18*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t20*_t44;
  const double _t50 = _t17*_t22;
  const double _t51 = _t27*_t46;
  const double _t52 = _t23*_t51;
  const double _t53 = _t30*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _t32*t;
  const double _t55 = _hc0[1]*_t34*_t44;
  const double _t56 = (0.32768000000e11 / 0.9e1)*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = pow(t, 0.7e1);
  const double _t58 = _hc0[2]*_t49;
  const double _t59 = _t16*_t17;
  const double _t60 = _hc0[2]*_t6;
  const double _t61 = _t13*_t60;
  const double _t62 = _t19*rs;
  const double _t63 = _t35*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t27*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = pow(t, 0.8e1);
  const double _t66 = _t17*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc0[3]*_t13*_t6;
#endif

  const double f = _t12*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.32e2*_t1*_t10*_t2*_t6*_t9*t - _t15*_t19;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t20*_t8 - _t21*_t22 + _t29*_t31;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.61440000e8*_t16*_t2*_t24*_t25*_t26*_t30*_t6 - _t33*t - _t36*_t39;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.458752000000e12 / 0.9e1*_t23*_t35*_t38 + 0.266240000e9*_t28*_t30*_t4 - _t33 + (0.26214400000000e14 / 0.27e2)*_t40*_t43*(rs * rs * rs * rs);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t45 - 0.6400e4 / 0.3e1*_t21*_t23;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.32e2*_hc0[1]*_t1*_t10*_t6*_t9*t - 0.25600e5 / 0.3e1*_t16*_t21 - _t16*_t48*rs + (0.10240000e8 / 0.3e1)*_t2*_t24*_t25*_t26*_t37*_t6*rs;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[1]*_t49 - 0.25600e5*_t21*_t4 + 0.30720000e8*_t29*rs + _t31*_t52 - 0.16384000000e11 / 0.9e1*_t40*_t53 - _t47*_t50;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.61440000e8*_hc0[1]*_t16*_t24*_t25*_t26*_t30*_t6 + (0.13107200000000e14 / 0.27e2)*_t13*_t2*_t38*_t41*_t42*_t57*_t6 - _t14*_t54 + 0.163840000e9*_t16*_t2*_t24*_t25*_t26*_t6*rs - 0.81920000000e11 / 0.3e1*_t37*_t53 - _t39*_t56 - _t47*_t54*rs;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t45 - _t23*_t48 + (0.5120000e7 / 0.3e1)*_t28*_t40;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.10240000e8*_t28*_t37 + (0.20480000e8 / 0.3e1)*_t37*_t51*rs - 0.51200e5 / 0.3e1*_t47*_t59 - 0.8192000000e10 / 0.9e1*_t57*_t63 + _t58*t - _t61*_t62;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t23*_t31*_t64 + 0.51200000e8*_t29 - _t30*_t40*_t56 + (0.6553600000000e13 / 0.27e2)*_t30*_t43*_t65 - _t32*_t4*_t47 - 0.106496000000e12 / 0.9e1*_t40*_t63 - _t50*_t61 + 0.61440000e8*_t52*rs + _t58;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t45 - 0.4096000000e10 / 0.9e1*_t35*_t65 + 0.5120000e7*_t40*_t51 - 0.6400e4*_t61*_t66;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.30720000e8*_hc0[1]*_t24*_t25*_t26*_t37*_t6 + 0.10240000e8*_hc0[2]*_t24*_t25*_t26*_t37*_t6*rs + 0.32e2*_hc0[3]*_t1*_t10*_t6*_t9*t + (0.3276800000000e13 / 0.27e2)*_t13*_t2*_t41*_t42*_t6*rs*pow(t, 0.9e1) - _t36*_t57 - 0.8192000000e10 / 0.3e1*_t55*_t57*rs - 0.25600e5*_t59*_t61 - _t62*_t67;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[4]*_t45 + 0.10240000e8*_t40*_t64 + (0.1638400000000e13 / 0.27e2)*_t43*pow(t, 0.10e2) - 0.16384000000e11 / 0.9e1*_t55*_t65 - 0.25600e5 / 0.3e1*_t66*_t67;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw91_z1_xs10(const xc_func_type *p, double rs, double xt, double xs0, double *out) {

  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.8e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = _t7*xt;
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.1e1 / (rs));
  const double _t10 = M_CBRT2;
  const double _t11 = (0.1e1 / (_t3 * _t3));
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.32e2)*_t12;
  const double _t14 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = (0.1e1 / 0.128e3)*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _t2/(_t3 * _t3 * _t3 * _t3);
  const double _t23 = (0.1e1 / 0.1024e4)*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / 0.16e2)*_t17;
  const double _t28 = _t26*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / 0.64e2)*_t20;
  const double _t33 = _t31*xt;
  const double _t34 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (0.1e1 / 0.256e3)*_t34;
  const double _t36 = _t35*xt;
  const double _t37 = _t13*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = (0.3e1 / 0.256e3)*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = (0.1e1 / 0.2048e4)*_t22*_t39*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = (0.3e1 / 0.32e2)*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t12*_t33;
  const double _t53 = _t28*xt;
  const double _t55 = pow(rs, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t15*_t36;
  const double _t57 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.15e2 / 0.64e2)*_t55;
  const double _t72 = _t41*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = (0.15e2 / 0.256e3)/(rs * rs * rs * rs);
  const double _t83 = (0.1e1 / 0.64e2)*_t12*xt;
  const double _t84 = pow(rs, -0.9e1 / 0.2e1);
  const double _t85 = _t5*_t58*xt;
  const double _t86 = (0.45e2 / 0.64e2)*_t55*xt;
  const double _t93 = _t72*xt;
#endif
  double _hc0[15];
  H0_z1(p, rs, _t8, _hc0);
  double _hc1[15];
  H1_z1(p, rs, _t8, _hc1);
  double _hc2[5];
  f_pw_zeta1(p, rs, _hc2);
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _hc0[3]*_t15;
  const double _t19 = _hc1[3]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[4]*_t20;
  const double _t24 = _hc1[4]*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc0[1]*_t5;
  const double _t27 = _t25*_t26;
  const double _t29 = _hc1[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc0[2]*_t12*xt;
  const double _t32 = _hc1[2]*_t12;
  const double _t42 = _hc0[6]*_t28;
  const double _t43 = _hc1[1]*_t5;
  const double _t44 = _hc1[6]*_t28;
  const double _t45 = _hc0[2]*_t28;
  const double _t46 = _hc0[6] - _t45*xt;
  const double _t47 = _t28*_t46;
  const double _t48 = _hc1[2]*_t28;
  const double _t49 = _hc1[6] - _t48*xt;
  const double _t50 = _t28*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = -_hc0[3]*_t51 + (0.1e1 / 0.8e1)*_hc0[7]*_t1*_t2*_t4 - _t45;
  const double _t54 = -_hc1[3]*_t51 + (0.1e1 / 0.8e1)*_hc1[7]*_t1*_t2*_t4 - _t48;
  const double _t59 = _t25*_t58;
  const double _t60 = _hc0[10]*_t28;
  const double _t61 = _t43*_t58;
  const double _t62 = _hc1[10]*_t28;
  const double _t63 = _hc0[7]*_t28;
  const double _t64 = _hc0[10] - _t63*xt;
  const double _t65 = _t28*_t64;
  const double _t66 = _hc1[7]*_t28;
  const double _t67 = _hc1[10] - _t66*xt;
  const double _t68 = _t28*_t67;
  const double _t69 = _hc0[3]*_t28;
  const double _t70 = _hc0[7] - _t69*xt;
  const double _t71 = _t28*_t70;
  const double _t73 = _hc0[2]*_t72*xt + _t64 - _t71*xt;
  const double _t74 = _t28*_t73;
  const double _t75 = _hc1[3]*_t28;
  const double _t76 = _hc1[7] - _t75*xt;
  const double _t77 = _t28*_t76;
  const double _t78 = _hc1[2]*_t72*xt + _t67 - _t77*xt;
  const double _t79 = _t28*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = -0.1e1 / 0.8e1*_hc0[11]*_t1*_t2*_t4 + _hc0[8]*_t51 + _t63;
  const double _t82 = -0.1e1 / 0.8e1*_hc1[11]*_t1*_t2*_t4 + _hc1[8]*_t51 + _t66;
  const double _t87 = _hc0[11]*_t53 - _hc0[13];
  const double _t88 = _hc1[11]*_t53 - _hc1[13];
  const double _t89 = _hc0[11] - _hc0[8]*_t53;
  const double _t90 = -0.3e1 / 0.32e2*_hc0[7]*_t2*_t34*_t4*xt + _t53*_t89 + _t87;
  const double _t91 = _hc1[11] - _hc1[8]*_t53;
  const double _t92 = -0.3e1 / 0.32e2*_hc1[7]*_t2*_t34*_t4*xt + _t53*_t91 + _t88;
#endif

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[1] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[2] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[3] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs04 = 0;
  out[4] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t7 + _hc1[1]*_t7;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[6] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[7] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs03 = 0;
  out[8] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2]*_t14 + _hc1[2]*_t14;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[10] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs02 = 0;
  out[11] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t16*_t18 + _t18*_t19;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs0 = 0;
  out[13] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _t21*_t23 + _t23*_t24;
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[5] + _hc2[1] - _t27*xt - _t29*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[16] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[17] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs03 = 0;
  out[18] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = (0.1e1 / 0.8e1)*_hc0[6]*_t1*_t2*_t4 + (0.1e1 / 0.8e1)*_hc1[6]*_t1*_t2*_t4 - _t27 - _t29 - _t30*_t31 - _t32*_t33;
  out[19] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[20] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs02 = 0;
  out[21] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_hc0[2]*_t37 + (0.1e1 / 0.32e2)*_hc0[7]*_t10*_t11*_t9 - _hc1[2]*_t37 + (0.1e1 / 0.32e2)*_hc1[7]*_t10*_t11*_t9 - _t16*_t35*xt - _t19*_t36;
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs0 = 0;
  out[23] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = -_hc0[4]*_t40 + (0.1e1 / 0.128e3)*_hc0[8]*_t15*_t17 - _hc1[4]*_t40 + (0.1e1 / 0.128e3)*_hc1[8]*_t15*_t17 - _t16*_t38 - _t19*_t38;
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[9] + _hc2[2] + _t25*_t41*xt + _t41*_t43*xt - _t42*xt - _t44*xt - _t47*xt - _t50*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[26] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs02 = 0;
  out[27] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = (0.3e1 / 0.32e2)*_hc0[1]*_t2*_t34*_t4 + (0.1e1 / 0.8e1)*_hc0[10]*_t1*_t2*_t4 + (0.3e1 / 0.128e3)*_hc0[2]*_t10*_t11*_t39*xt - _hc0[7]*_t51 + (0.3e1 / 0.32e2)*_hc1[1]*_t2*_t34*_t4 + (0.1e1 / 0.8e1)*_hc1[10]*_t1*_t2*_t4 + (0.3e1 / 0.128e3)*_hc1[2]*_t10*_t11*_t39*xt - _hc1[7]*_t51 - _t42 - _t44 - _t47 - _t50 - _t52*_t53 - _t53*_t54;
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs0 = 0;
  out[29] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = (0.1e1 / 0.32e2)*_hc0[11]*_t10*_t11*_t9 + (0.3e1 / 0.64e2)*_hc0[2]*_t10*_t11*_t39 + (0.3e1 / 0.512e3)*_hc0[3]*_t15*_t55*xt - _hc0[7]*_t37 - _hc0[8]*_t56 + (0.1e1 / 0.32e2)*_hc1[11]*_t10*_t11*_t9 + (0.3e1 / 0.64e2)*_hc1[2]*_t10*_t11*_t39 + (0.3e1 / 0.512e3)*_hc1[3]*_t15*_t55*xt - _hc1[7]*_t37 - _hc1[8]*_t56 - _t52*_t57 - _t53*(-_hc0[3]*_t37 - _hc0[4]*_t56 + (0.1e1 / 0.32e2)*_hc0[8]*_t10*_t11*_t9) - _t53*(-_hc1[3]*_t37 - _hc1[4]*_t56 + (0.1e1 / 0.32e2)*_hc1[8]*_t10*_t11*_t9) - _t54*_t57;
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + (0.3e1 / 0.32e2)*_hc0[6]*_t2*_t34*_t4*xt + _hc1[12] + (0.3e1 / 0.32e2)*_hc1[6]*_t2*_t34*_t4*xt + _hc2[3] + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t46*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t49*xt - _t59*xt - _t60*xt - _t61*xt - _t62*xt - _t65*xt - _t68*xt - _t74*xt - _t79*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs0 = 0;
  out[32] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = -_hc0[11]*_t51 + (0.1e1 / 0.8e1)*_hc0[13]*_t1*_t2*_t4 + (0.3e1 / 0.32e2)*_hc0[6]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc0[7]*_t10*_t11*_t39*xt - _hc1[11]*_t51 + (0.1e1 / 0.8e1)*_hc1[13]*_t1*_t2*_t4 + (0.3e1 / 0.32e2)*_hc1[6]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc1[7]*_t10*_t11*_t39*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t46 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t49 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t52*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t54*xt - _t30*_t80 - _t32*_t80*xt + _t53*_t81 + _t53*_t82 - _t53*((0.3e1 / 0.32e2)*_hc0[2]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc0[3]*_t10*_t11*_t39*xt - _t53*((0.1e1 / 0.8e1)*_hc0[8]*_t1*_t2*_t4 - _t21*_t83 - _t69) - _t71 - _t81) - _t53*((0.3e1 / 0.32e2)*_hc1[2]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc1[3]*_t10*_t11*_t39*xt - _t53*((0.1e1 / 0.8e1)*_hc1[8]*_t1*_t2*_t4 - _t24*_t83 - _t75) - _t77 - _t82) - _t59 - _t60 - _t61 - _t62 - _t65 - _t68 - _t74 - _t79;
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_hc0[1]*_t2*_t4*_t84*xt + (0.3e1 / 0.32e2)*_hc0[10]*_t2*_t34*_t4*xt - _hc0[13]*_t53 + _hc0[14] - _hc0[6]*_t85 + (0.105e3 / 0.128e3)*_hc1[1]*_t2*_t4*_t84*xt + (0.3e1 / 0.32e2)*_hc1[10]*_t2*_t34*_t4*xt - _hc1[13]*_t53 + _hc1[14] - _hc1[6]*_t85 + _hc2[4] + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t64*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t67*xt + (0.9e1 / 0.32e2)*_t2*_t34*_t4*_t73*xt + (0.9e1 / 0.32e2)*_t2*_t34*_t4*_t78*xt - _t46*_t5*_t86 - _t49*_t5*_t86 + _t53*_t87 + _t53*_t88 + _t53*_t90 + _t53*_t92 - _t53*(-_hc0[2]*_t85 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t70*xt - _t53*(_hc0[3]*_t93 - _t53*(-_hc0[4]*_t53 + _hc0[8]) + _t89) - _t90) - _t53*(-_hc1[2]*_t85 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t76*xt - _t53*(_hc1[3]*_t93 - _t53*(-_hc1[4]*_t53 + _hc1[8]) + _t91) - _t92);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zetam1(const xc_func_type *p, double rs, double *out) {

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
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(0.1e1));
  const double _t19 = _t16*(_t17 + _t18 - 0.1e1);
  const double _t20 = 0.0063883732000000002*rs + 0.03109;
  const double _t21 = -_t20;
  const double _t22 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973866044103793*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698273699999998*_t26 - 0.2194783005*_t27 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.04459485186*_t26 - 0.17489865899999998*_t27 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279982860000002*_t26 - 0.2361579087*_t27 - 0.061303990160000002*rs - 0.2230841432;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.0132882934*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.07639991430000001*_t44 + 0.11807895435*_t45 - 0.061303990160000002;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559965720000004*_t26 - 0.4723158174*_t27 - 0.12260798032*rs - 0.4461682864;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.02229742593*_t44 + 0.087449329499999992*_t45 - 0.033551767079999996;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189703719999999*_t26 - 0.34979731799999997*_t27 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078491368499999992*_t44 + 0.10973915025*_t45 - 0.038873070599999997;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31396547399999997*_t26 - 0.438956601*_t27 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199957150000005*_t87 - 0.17711843152500001*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864880200000001*_t52;
  const double _t92 = 0.0265765868*rs + 0.124364;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864880200000001*_t53*_t57;
  const double _t99 = -0.15279982860000002*_t44 + 0.2361579087*_t45 - 0.12260798032;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119931440000008*_t26 - 0.94463163480000001*_t27 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148712965*_t87 - 0.13117399424999998*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696446794910409*_t13;
  const double _t125 = _t124*_t19;
  const double _t126 = -0.45839948580000006*_t26 - 0.70847372610000003*_t27 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t127 = _t126*_t53;
  const double _t128 = _t127*_t56;
  const double _t129 = _t128*_t82;
  const double _t130 = 0.006592159813231138*_t71;
  const double _t131 = -0.04459485186*_t44 + 0.17489865899999998*_t45 - 0.067103534159999992;
  const double _t132 = _t62*_t63;
  const double _t133 = _t14*_t32;
  const double _t134 = _t132*_t133;
  const double _t135 = _t131*_t134;
  const double _t136 = _t132*_t60;
  const double _t137 = _t133*_t136;
  const double _t138 = _t131*_t68;
  const double _t139 = _t133*_t138;
  const double _t140 = _t68*_t69;
  const double _t141 = _t140*_t60;
  const double _t142 = _t124*_t141;
  const double _t143 = -0.17837940744*_t26 - 0.69959463599999994*_t27 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t144 = pow(_t10, -0.5e1);
  const double _t145 = _t144*_t65;
  const double _t146 = _t14*_t145;
  const double _t147 = _t143*_t146;
  const double _t148 = _t146*_t69;
  const double _t149 = -0.13378455557999999*_t26 - 0.52469597699999992*_t27 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t150 = _t149*_t35*_t62;
  const double _t151 = _t150*_t70;
  const double _t152 = 0.039245684249999996*_t87 - 0.16460872537499999*_t88;
  const double _t153 = (_t28 * _t28 * _t28);
  const double _t154 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t155 = pow(_t22, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = -0.15698273699999998*_t44 + 0.2194783005*_t45 - 0.077746141199999994;
  const double _t159 = _t158*_t21;
  const double _t160 = _t77*_t78;
  const double _t161 = _t160*_t28;
  const double _t162 = _t21*_t74;
  const double _t163 = _t31*_t85;
  const double _t164 = _t163*_t74;
  const double _t165 = 0.2e1*_t84;
  const double _t166 = -0.62793094799999993*_t26 - 0.877913202*_t27 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t167 = pow(_t22, -0.5e1);
  const double _t168 = _t167*_t80;
  const double _t169 = _t168*_t21;
  const double _t170 = -0.47094821099999995*_t26 - 0.65843490149999995*_t27 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t171 = _t170*_t84;
  const double _t172 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = pow(rs, -2.5);
  const double _t174 = pow(rs, -0.7e1 / 0.2e1);
  const double _t175 = _t40*(-0.057299935725000008*_t173 + 0.44279607881250005*_t174);
  const double _t176 = 0.1063063472*_t97;
  const double _t177 = (_t46 * _t46)*_t49;
  const double _t178 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t179 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t180 = 0.053153173599999999*_t48;
  const double _t181 = _t103*_t180;
  const double _t182 = _t102*_t46;
  const double _t183 = _t180*_t182;
  const double _t184 = 0.053153173599999999*_t100;
  const double _t185 = 0.1063063472*_t108*_t53;
  const double _t186 = _t105*_t49*_t99;
  const double _t187 = _t2*_t99;
  const double _t188 = 0.3e1*_t108*_t187;
  const double _t189 = 0.07639991430000001*_t87 - 0.35423686305000002*_t88;
  const double _t190 = _t189*_t2*_t57;
  const double _t191 = 0.032487183262504181*_t26 + 0.050210169272576204*_t27 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t192 = 0.01624359163125209*_t26 + 0.025105084636288102*_t27 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t193 = _t102*_t82;
  const double _t194 = 0.2e1*_t193*_t89;
  const double _t195 = _t189*_t193;
  const double _t196 = 0.3e1*_t107*_t54*_t89;
  const double _t197 = -0.22919974290000003*_t44 + 0.35423686305000002*_t45 - 0.18391197048000002;
  const double _t198 = 0.2e1*_t2;
  const double _t199 = _t50*_t96;
  const double _t200 = _t198*_t199;
  const double _t201 = _t197*_t200;
  const double _t202 = 0.2e1*_t187*_t199;
  const double _t203 = _t200*_t46;
  const double _t204 = _t114*(-0.30559965720000004*_t44 + 0.4723158174*_t45 - 0.24521596064000001);
  const double _t205 = 0.2e1*_t99;
  const double _t206 = _t114*_t205;
  const double _t207 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t208 = _t198*_t207;
  const double _t209 = _t208*(-0.91679897160000012*_t26 - 1.4169474522000001*_t27 - 0.36782394096000004*rs - 1.3385048592);
  const double _t210 = _t111*_t208;
  const double _t211 = _t109*_t207;
  const double _t212 = _t43*(-0.016723069447499999*_t173 + 0.32793498562499995*_t174);
  const double _t213 = _t132*(_t60 * _t60);
  const double _t214 = _t128*_t180;
  const double _t215 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t216 = _t56*_t82;
  const double _t217 = _t197*_t216*_t53;
  const double _t218 = _t103*_t112;
  const double _t219 = _t111*_t198*_t218;
  const double _t220 = _t218*_t54;
  const double _t221 = _t111*_t2;
  const double _t222 = _t112*_t182;
  const double _t223 = _t221*_t222;
  const double _t224 = _t109*_t222;
  const double _t225 = _t126*_t205*_t216;
  const double _t226 = 0.3e1*_t105*_t127*_t38;
  const double _t227 = 0.0087895464176415174*_t32;
  const double _t228 = _t131*_t227;
  const double _t229 = _t132*_t228;
  const double _t230 = _t136*_t227;
  const double _t231 = _t228*_t68;
  const double _t232 = 0.017579092835283035*_t141;
  const double _t233 = _t131*_t14;
  const double _t234 = _t136*_t233;
  const double _t235 = 1.7544670192365612*_t13;
  const double _t236 = _t235*_t60;
  const double _t237 = _t138*_t236;
  const double _t238 = _t51*_t95*(-0.76399914300000016*_t26 - 1.1807895435*_t27 - 0.3065199508*rs - 1.115420716);
  const double _t239 = _t221*_t238;
  const double _t240 = _t238*_t54;
  const double _t241 = _t126*_t54;
  const double _t242 = _t241*_t51*_t95;
  const double _t243 = _t117*_t124*_t132*_t32;
  const double _t244 = 0.02229742593*_t87 - 0.26234798849999996*_t88;
  const double _t245 = _t134*_t244;
  const double _t246 = _t117*_t140*_t235;
  const double _t247 = _t133*_t244*_t68;
  const double _t248 = 0.0087895464176415174*_t145*_t19;
  const double _t249 = -0.066892277789999996*_t44 + 0.26234798849999996*_t45 - 0.10065530123999999;
  const double _t250 = _t122*_t124*_t64;
  const double _t251 = _t249*_t250;
  const double _t252 = _t131*_t250;
  const double _t253 = _t250*_t60;
  const double _t254 = _t146*(-0.089189703719999999*_t44 + 0.34979731799999997*_t45 - 0.13420706831999998);
  const double _t255 = _t124*_t131;
  const double _t256 = _t145*_t255;
  const double _t257 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t258 = _t257*(-0.26756911115999998*_t26 - 1.0493919539999998*_t27 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t259 = _t143*_t257;
  const double _t260 = _t257*_t69;
  const double _t261 = _t111*_t112*_t241*_t56;
  const double _t262 = 0.0087895464176415174*_t151;
  const double _t263 = _t255*_t32;
  const double _t264 = _t144*_t63;
  const double _t265 = _t143*_t263*_t264;
  const double _t266 = _t233*_t264*_t70;
  const double _t267 = _t264*_t60;
  const double _t268 = _t133*_t143*_t267;
  const double _t269 = _t267*_t70;
  const double _t270 = _t249*_t62;
  const double _t271 = _t35*_t70;
  const double _t272 = _t271*_t67;
  const double _t273 = _t150*_t263;
  const double _t274 = _t150*_t236*_t69;
  const double _t275 = _t121*_t65*(-0.22297425930000001*_t26 - 0.87449329499999995*_t27 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t276 = _t275*_t67;
  const double _t277 = _t121*_t149*_t65*_t69;
  const double _t278 = _t143*_t144*_t149;
  const double _t279 = 0.025553492800000001*_t161;
  const double _t280 = _t21*(0.078491368499999992*_t87 - 0.32921745074999997*_t88);
  const double _t281 = 0.2e1*_t21;
  const double _t282 = -0.23547410549999997*_t44 + 0.32921745074999997*_t45 - 0.11661921179999998;
  const double _t283 = _t156*_t79;
  const double _t284 = 0.2e1*_t159;
  const double _t285 = _t153*_t154/pow(_t22, 0.7e1);
  const double _t286 = _t281*_t285;
  const double _t287 = _t170*_t172;
  const double _t288 = _t14*_t271;
  const double _t289 = _t167*_t28*_t78;
  const double _t290 = _t166*_t289;
  const double _t291 = _t171*_t31;
  const double _t292 = _t14*_t275;
  const double _t293 = _t155*_t80;
  const double _t294 = _t293*(-0.78491368499999992*_t26 - 1.0973915025000001*_t27 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482233974552045*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063883732000000002*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608979078130226*_t26 - 0.0062762711590720255*_t27 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t42*(0.00019598426020565857*_t26 + 0.00076863994083187757*_t27 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020057286198268969*_t26 + 0.0028042185857914933*_t27 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t74*_t75 + _t84*_t86) + 0.0043947732088207587*_t32*_t59 - 0.0265765868*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t125 + _t129 + _t130*_t19 + _t135*_t19 + _t137*_t19 - _t139*_t19 - _t142*_t19 + _t147*_t19 + _t148*_t19 - _t151*_t67 + _t16*_t66*(-0.006592159813231138*_t17 - 0.006592159813231138*_t18 + 0.006592159813231138) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947732088207587*rs - 0.039503579405130412) - _t129 - _t130 - _t135 - _t137 + _t139 + _t14*_t151 + _t142 - _t147 - _t148 + _t152*_t75 + _t157*(-0.0127767464*rs - 0.062179999999999999) - _t159*_t161 + _t159*_t86 - _t161*_t162 + _t164*_t165 - _t166*_t169 - _t168*_t84 + _t171*_t172 + _t39*(-0.0030456734308597672*_t44 + 0.0047072033693040189*_t45 - 0.0024438762235103788) + _t42*(0.00014698819515424394*_t44 - 0.00057647995562390821*_t45 + 0.00022117861060766742) + 0.006592159813231138*_t66 + _t73*(0.0015042964648701725*_t44 - 0.0021031639393436202*_t45 + 0.00074500704726824379) + 0.019165119600000002*_t81 - 0.019165119600000002*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864880200000001*_t39*_t46 + 0.006592159813231138*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t177*_t48 - _t113*_t191 - _t113*_t192 + 0.0087895464176415174*_t117*_t59 + _t123*_t16*(0.017579092835283035*_t17 + 0.017579092835283035*_t18 - 0.017579092835283035) + _t125*_t269 + 3.5089340384731225*_t13*_t19*_t215 - _t143*_t248 + _t143*_t276 + _t175 - _t176 + _t178*_t179 + _t181 + _t183 - _t184 - _t185 - _t186 + _t188 - _t19*_t212 - _t19*_t229 - _t19*_t230 + _t19*_t231 + _t19*_t232 + _t19*_t234 - _t19*_t237 + _t19*_t243 + _t19*_t245 - _t19*_t246 - _t19*_t247 - _t19*_t251 - _t19*_t252 - _t19*_t253 + _t19*_t254 + _t19*_t256 - _t19*_t258 - _t19*_t259 - _t19*_t260 + _t19*_t262 + _t19*_t265 + _t19*_t266 + _t19*_t268 - _t19*_t273 - _t19*_t274 + _t19*(_t113*_t191 + _t113*_t192 - 0.017579092835283035*_t123 - _t124*_t269 - _t14*_t277 - _t143*_t292 + _t145*(-0.0015678740816452686*_t26 - 0.0061491195266550206*_t27 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t145*(-0.00078393704082263429*_t26 - 0.0030745597633275103*_t27 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t152*_t161*_t281 + 0.3e1*_t152*_t163*_t84 - 0.051106985600000002*_t157 + _t158*_t279 - _t158*_t289*_t84 - 0.025553492800000001*_t158*_t86 - _t159*_t160*_t74 + 0.3e1*_t159*_t164 + _t160*_t20*(_t74 * _t74) - _t161*_t280 + 0.2e1*_t162*_t283 - _t162*_t290 - 0.051106985600000002*_t164*_t83 + _t165*_t285 - _t165*_t289*_t74 + _t166*_t167*_t28*_t291 - _t166*_t21*_t294 + _t166*_t286 - _t168*_t284 + _t168*(-0.016045828958615175*_t26 - 0.022433748686331946*_t27 - 0.0039733709187639663*rs - 0.019695251646131003) + _t168*(-0.0080229144793075875*_t26 - 0.011216874343165973*_t27 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t169*(-0.31396547399999997*_t44 + 0.438956601*_t45 - 0.15549228239999999) - _t171*_t293 + _t172*_t282*_t84 - _t175 + _t176 + _t177*_t82 - _t178*_t179 - _t181 - _t183 + _t184 + _t185 + _t186 - _t188 - _t190 + _t194 + _t195 - _t196 - _t201 - _t202 - _t203 + _t204 + _t206 - _t209 - _t210 - _t211 + _t212 + _t213*_t76 + _t214 + _t215*(0.013184319626462274*rs + 0.11851073821539124) - _t217 + _t219 + _t220 + _t223 + _t224 - _t225 - _t226 + _t229 + _t230 - _t231 - _t232 - _t234 + _t237 + _t239 + _t240 + _t242 - _t243 - _t245 + _t246 + _t247 + _t251 + _t252 + _t253 - _t254 - _t256 + _t258 + _t259 + _t260 - _t261 - _t262 - _t265 - _t266 - _t268 + _t270*_t288 + _t273 + _t274 + _t278*_t288 + _t279*_t74 + _t280*_t86 + _t281*_t282*_t283 + _t283*_t284 + _t284*_t287 - _t284*_t290 + _t286*(-0.9418964219999999*_t26 - 1.3168698029999999*_t27 - 0.23323842359999997*rs - 1.156118958) - 0.025553492800000001*_t287*_t83 + 0.3e1*_t291*_t74*_t77 - _t292*_t69 - _t294*_t84 + _t39*(0.0020304489539065113*_t87 - 0.0094144067386080377*_t88) + _t42*(-9.7992130102829287e-5*_t87 + 0.0011529599112478164*_t88) + _t73*(-0.0010028643099134484*_t87 + 0.0042063278786872394*_t88) + _t75*(-0.058868526374999994*_t173 + 0.41152181343749994*_t174) + (_t28 * _t28 * _t28 * _t28)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) + _t190 - _t194 - _t195 + _t196 + _t201 + _t202 + _t203 - _t204 - _t206 + _t209 + _t210 + _t211 + _t213*_t67 - _t214 + _t217 - _t219 - _t220 - _t223 - _t224 + _t225 + _t226 - _t239 - _t240 - _t242 - _t248*_t69 + _t261 - _t270*_t272 - _t272*_t278 + _t276*_t69 + _t277*_t67 - 0.053153173599999999*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A_zm1(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zetam1(p, rs, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = M_CBRT3;
  const double _t3 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t5 = xc_expm1(-13.067859477648035*(M_CBRTPI * M_CBRTPI)*_hc0[0]*_t2*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = _t6/(_t5 * _t5);
  const double _t8 = _hc0[1]*_t7;
  const double _t9 = 34.713912425865487*M_PI*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t7*_t9;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = (M_PI * M_CBRTPI * M_CBRTPI)*_t2/pow(_t3, 0.6e1);
  const double _t13 = _t12*_t7;
  const double _t14 = (_t6 * _t6)/(_t5 * _t5 * _t5);
  const double _t15 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t12*_t8;
  const double _t17 = (M_PI * M_PI * M_CBRTPI)*_t1/pow(_t3, 0.9e1);
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17;
  const double _t19 = _t12*_t14;
  const double _t20 = 2721.819177003541*_t19;
  const double _t21 = 35568.350528649898*_t18;
  const double _t22 = (_t6 * _t6 * _t6)/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = (M_PI * M_PI * M_PI)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t3, 0.12e2);
  const double _t24 = ((_hc0[2]) * (_hc0[2]));
  const double _t25 = _hc0[2]*_t17;
  const double _t26 = _t11*_t25;
#endif

  const double f = 0.88547815820543074*M_CBRTPI*_t1/_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t8*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t10 - 453.6365295005902*_t11*_t13 + 907.2730590011804*_t12*_t15;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[1]*_hc0[2]*_t20 - 1360.9095885017705*_hc0[2]*_t16 + _hc0[3]*_t10 - _t14*_t21 + 5928.0584214416504*_t18*_t7 + _t21*_t22;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 3629.0922360047216*_hc0[1]*_hc0[3]*_t19 - 1814.5461180023608*_hc0[3]*_t16 + _hc0[4]*_t10 - 1360.9095885017705*_t13*_t24 + 3253615.4459208758*_t14*_t23 - 213410.10317189939*_t15*_t25 + _t20*_t24 - 8366439.718082252*_t22*_t23 + 213410.10317189939*_t22*_t26 - 232401.10328006255*_t23*_t7 + 5577626.4787215013*_t23*(_t6 * _t6 * _t6 * _t6)/pow(_t5, 0.5e1) + 35568.350528649898*_t26*_t7;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H0_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  A_zm1(p, rs, _hc0);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = _t1 + _t3;
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = _t2*_t6 + _t5 + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = M_CBRTPI*_t8;
  const double _t10 = _t9/_t7;
  const double _t11 = 0.88547815820543074*_t10;
  const double _t12 = _t11*_t4;
  const double _t13 = _t8*(((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1))/(M_CBRTPI * M_CBRTPI);
  const double _t14 = 0.025507875555555552*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = 0.2e1*t;
  const double _t16 = (t * t * t);
  const double _t17 = 0.4e1*_hc0[0];
  const double _t18 = _t15 + _t16*_t17;
  const double _t19 = _t16*_t6;
  const double _t20 = -_hc0[0]*_t15 - 0.4e1*_t19;
  const double _t21 = _t9/(_t7 * _t7);
  const double _t22 = _t20*_t21;
  const double _t23 = 0.88547815820543074*_t4;
  const double _t24 = _t11*_t18 + _t22*_t23;
  const double _t25 = _t12 + 0.1e1;
  const double _t26 = _t14/_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (0.1e1 / (_t25 * _t25));
  const double _t28 = -_t24;
  const double _t29 = _t27*_t28;
  const double _t30 = _t14*_t24;
  const double _t31 = 0.12e2*_t5 + 0.2e1;
  const double _t32 = _t1*_t6;
  const double _t33 = -0.2e1*_hc0[0] - 0.12e2*_t32;
  const double _t34 = _t21*_t33;
  const double _t35 = 1.7709563164108615*_t22;
  const double _t36 = -_t17*t - 0.8e1*_t19;
  const double _t37 = _t9/(_t7 * _t7 * _t7);
  const double _t38 = _t36*_t37;
  const double _t39 = _t20*_t38;
  const double _t40 = _t11*_t31 + _t18*_t35 + _t23*_t34 + _t23*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t42 = 1.7709563164108615*_t10;
  const double _t43 = -_t18*_t42 - _t35*_t4;
  const double _t44 = _t41*_t43;
  const double _t45 = _t28*_t44;
  const double _t46 = _t13*_t29;
  const double _t47 = 0.051015751111111104*_t46;
  const double _t48 = -_t40;
  const double _t49 = _t27*_t48;
  const double _t50 = 21.251475796930336*_t10;
  const double _t51 = _hc0[0]*_t50;
  const double _t52 = _t21*_t4;
  const double _t53 = 21.251475796930336*_t6;
  const double _t54 = _t52*_t53;
  const double _t55 = 2.656434474616292*_t22;
  const double _t56 = 2.656434474616292*_t18;
  const double _t57 = -_t17 - 0.24e2*_t32;
  const double _t58 = _t37*_t57;
  const double _t59 = _t20*_t23;
  const double _t60 = 1.7709563164108615*_t4;
  const double _t61 = _t33*_t38;
  const double _t62 = 0.6e1*_hc0[0];
  const double _t63 = -0.12e2*_t19 - _t62*t;
  const double _t64 = _t9/(_t7 * _t7 * _t7 * _t7);
  const double _t65 = _t63*_t64;
  const double _t66 = _t36*_t65;
  const double _t67 = _t31*_t55 + _t34*_t56 + _t39*_t56 + _t51*t - _t54*t + _t58*_t59 + _t59*_t66 + _t60*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t28*_t30;
  const double _t69 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t70 = _t69*(-_t10*_t56 - _t4*_t55);
  const double _t71 = _t43*_t70;
  const double _t72 = 0.07652362666666665*_t13;
  const double _t73 = _t45*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.051015751111111104*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t44*_t48*_t74;
  const double _t76 = 3.541912632821723*_t18;
  const double _t77 = _t41*(-_t22*_t76 - _t31*_t42 - _t34*_t60 - _t39*_t60);
  const double _t78 = _t49*_t72;
  const double _t79 = 0.07652362666666665*_t46;
  const double _t80 = -_t27*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = 85.005903187721344*t;
  const double _t83 = 5.312868949232584*_t31;
  const double _t84 = _t4*_t6*t;
  const double _t85 = 42.502951593860672*_t37*_t84;
  const double _t86 = _t4*_t58;
  const double _t87 = 2.656434474616292*_t33;
  const double _t88 = _t20*_t76;
  const double _t89 = _t64*(-0.36e2*_t32 - _t62);
  const double _t90 = _t36*_t59;
  const double _t91 = _t57*_t65;
  const double _t92 = _t4*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = 0.8e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _t9/pow(_t7, 0.5e1);
  const double _t95 = _t94*(-0.16e2*_t19 - _t93*t);
  const double _t96 = _t63*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _hc0[1]*_t2;
  const double _t98 = _hc0[1]*_t1;
  const double _t99 = 0.2e1*_hc0[1];
  const double _t100 = -_t3*_t99 - _t98;
  const double _t101 = _t21*_t23;
  const double _t102 = _t100*_t101 + _t11*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _t102*_t14;
  const double _t104 = _hc0[1]*_t16;
  const double _t105 = 3.541912632821723*_t10;
  const double _t106 = 0.88547815820543074*_t97;
  const double _t107 = _t16*_t93;
  const double _t108 = -_hc0[1]*_t107 - _hc0[1]*_t15;
  const double _t109 = 0.88547815820543074*_t100;
  const double _t110 = _t100*_t23;
  const double _t111 = _t101*_t108 + _t104*_t105 + _t106*_t22 + _t109*_t81 + _t110*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = 10.625737898465168*_t10;
  const double _t113 = 7.0838252656434459*_t104;
  const double _t114 = 0.24e2*_t5;
  const double _t115 = -_hc0[1]*_t114 - _t99;
  const double _t116 = _t21*_t31;
  const double _t117 = 1.7709563164108615*_t81;
  const double _t118 = _t108*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = 1.7709563164108615*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t119*_t18;
  const double _t121 = _t101*_t115 + _t106*_t34 + _t106*_t39 + _t108*_t117 + _t109*_t116 + _t110*_t58 + _t110*_t66 + _t112*_t98 + _t113*_t22 + _t118*_t60 + _t120*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t103*_t77;
  const double _t123 = _hc0[1]*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _t100*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = 21.251475796930336*_t124;
  const double _t126 = 10.625737898465168*_t104;
  const double _t127 = 2.656434474616292*_t108;
  const double _t128 = _t115*_t21;
  const double _t129 = _t106*_t20;
  const double _t130 = 1.7709563164108615*_t97;
  const double _t131 = 2.656434474616292*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = 2.656434474616292*_t100;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = _t132*_t38;
  const double _t134 = _t100*_t56;
  const double _t135 = _t110*_t89;
  const double _t136 = _t100*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = -_t102;
  const double _t138 = _t103*_t27;
  const double _t139 = _hc0[2]*_t2;
  const double _t140 = _t21*_t97;
  const double _t141 = _hc0[2]*_t1;
  const double _t142 = 0.2e1*_hc0[2];
  const double _t143 = ((_hc0[1]) * (_hc0[1]));
  const double _t144 = _t143*_t2;
  const double _t145 = -_t141 - _t142*_t3 - 0.2e1*_t144;
  const double _t146 = 0.4e1*_hc0[1];
  const double _t147 = -_t146*_t3 - 0.2e1*_t98;
  const double _t148 = _t110*_t37;
  const double _t149 = _t101*_t145 + _t11*_t139 + _t119*_t140 + _t147*_t148;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t103*_t137;
  const double _t151 = _t14*_t149;
  const double _t152 = _t111*_t27;
  const double _t153 = _t137*_t14;
  const double _t154 = -_t111;
  const double _t155 = _hc0[2]*_t16;
  const double _t156 = 1.7709563164108615*_t108;
  const double _t157 = 0.88547815820543074*_t139;
  const double _t158 = _t143*_t16;
  const double _t159 = -_hc0[2]*_t107 - _hc0[2]*_t15 - 0.8e1*_t158;
  const double _t160 = _t119*_t97;
  const double _t161 = 0.88547815820543074*_t145;
  const double _t162 = 0.16e2*_hc0[0];
  const double _t163 = -_t104*_t162 - _t146*t;
  const double _t164 = _t147*_t37;
  const double _t165 = _t164*_t23;
  const double _t166 = _t109*_t164;
  const double _t167 = _t145*_t23;
  const double _t168 = _t147*_t65;
  const double _t169 = _t101*_t159 + _t105*_t155 + _t108*_t165 + _t110*_t168 + _t113*_t124 + _t140*_t156 + _t148*_t163 + _t157*_t22 + _t160*_t38 + _t161*_t81 + _t166*_t18 + _t167*_t38;
  const double _t170 = _t137*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _t170*_t44;
  const double _t172 = _t154*_t74;
  const double _t173 = 14.167650531286892*_t104;
  const double _t174 = 3.541912632821723*_t97;
  const double _t175 = _t163*_t37;
  const double _t176 = _t108*_t60;
  const double _t177 = _t159*_t60;
  const double _t178 = _t145*_t38;
  const double _t179 = 1.7709563164108615*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _t110*_t147;
  const double _t181 = 1.7709563164108615*_t52;
  const double _t182 = -_t100*_t181 - _t42*_t97;
  const double _t183 = _t150*_t41;
  const double _t184 = _t149*_t27;
  const double _t185 = -_t149;
  const double _t186 = _hc0[3]*_t2;
  const double _t187 = _t139*_t21;
  const double _t188 = 2.656434474616292*_t97;
  const double _t189 = _t188*_t21;
  const double _t190 = _hc0[3]*_t1;
  const double _t191 = 0.2e1*_t3;
  const double _t192 = 0.6e1*_hc0[1];
  const double _t193 = -_hc0[3]*_t191 - _t139*_t192 - _t190;
  const double _t194 = _t100*_t188;
  const double _t195 = _t145*_t60;
  const double _t196 = 0.4e1*_hc0[2];
  const double _t197 = -0.2e1*_t141 - 0.4e1*_t144 - _t196*_t3;
  const double _t198 = -_t192*_t3 - 0.3e1*_t98;
  const double _t199 = _t198*_t64;
  const double _t200 = _t101*_t193 + _t11*_t186 + _t132*_t187 + _t145*_t189 + _t148*_t197 + _t164*_t194 + _t164*_t195 + _t180*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t150*_t182;
  const double _t202 = _t182*_t41;
  const double _t203 = 0.24e2*_t104;
  const double _t204 = _t100*_t164;
  const double _t205 = _t197*_t37;
  const double _t206 = _t108*_t23;
  const double _t207 = _t145*_t164;
  const double _t208 = _t109*_t18;
  const double _t209 = _t180*_t64;
  const double _t210 = _t147*_t199;
  const double _t211 = _t180*_t198;
  const double _t212 = _t137*_t72;
  const double _t213 = 3.541912632821723*_t124;
  const double _t214 = 0.8e1*_hc0[1];
  const double _t215 = _t100*_t174;
  const double _t216 = _t131*_t145;
#endif

  const double f = _t14*xc_log1p(_t12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t24*_t26;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t26*_t40 + _t29*_t30;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t26*_t67 + _t30*_t45 + _t30*_t49 + _t40*_t47;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t24*_t75 + _t26*(_hc0[0]*_t22*_t82 + 7.0838252656434459*_t18*_t61 + _t20*_t60*_t91 - _t20*_t85 + _t34*_t83 - 63.754427390791008*_t38*_t84 + _t39*_t83 + _t51 - _t54 + _t58*_t88 - _t6*_t81*_t82 + _t66*_t88 + _t86*_t87 + _t87*_t92 + _t89*_t90 + _t90*_t96) + _t30*_t80 + _t40*_t73 + _t40*_t78 + _t67*_t79 + _t68*_t71 + _t68*_t77;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t102*_t26;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t103*_t29 + _t111*_t26;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t103*_t45 + _t103*_t49 + _t111*_t47 + _t121*_t26;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t102*_t75 + _t103*_t28*_t71 + _t103*_t80 + _t111*_t73 + _t111*_t78 + _t121*_t79 + _t122*_t28 + _t26*(-42.502951593860672*_hc0[0]*_t123*_t52 + _hc0[0]*_t125*t - _hc0[1]*_t21*_t53*pow(t, 0.5e1) - _t100*_t85 + _t110*_t36*_t96 + _t115*_t131*_t38 + _t116*_t127 + 5.312868949232584*_t118*_t18 + _t123*_t50 + _t126*_t34 + _t126*_t39 + _t127*_t86 + _t127*_t92 + _t128*_t56 + _t129*_t58 + _t129*_t66 + _t130*_t61 + _t133*_t31 + _t134*_t58 + _t134*_t66 + _t135*_t36 + _t136*_t91 + 31.877213695395504*_t22*_t98);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t137*_t138 + _t149*_t26;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t138*_t154 + _t150*_t44 + _t151*_t29 + _t152*_t153 + _t169*_t26;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t102*_t172*_t44 + _t111*_t171 - _t121*_t138 + _t121*_t153*_t27 + _t122*_t137 + _t150*_t71 + _t151*_t45 + _t151*_t49 + _t152*_t172 + _t169*_t47 + _t26*(_t100*_t173*_t38 + _t101*(-_hc0[2]*_t114 - 0.24e2*_t1*_t143 - _t142) + _t108*_t173*_t21 + _t112*_t141 + _t115*_t165 + _t116*_t161 + _t117*_t159 + _t118*_t174 + _t120*_t168 + _t120*_t175 + _t125*_t98 + _t128*_t130 + _t135*_t147 + _t136*_t163*_t65 + _t148*(-0.48e2*_hc0[1]*_t5 - _t146) + 7.0838252656434459*_t155*_t22 + _t156*_t164*_t18 + _t157*_t34 + _t157*_t39 + _t160*_t58 + _t160*_t66 + _t166*_t31 + _t167*_t58 + _t167*_t66 + _t168*_t176 + _t175*_t176 + _t177*_t38 + _t178*_t179 + _t180*_t96);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t138*_t185 + _t170*_t184 + _t182*_t183 + _t200*_t26;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t103*_t154*_t202 + _t103*_t185*_t44 + _t111*_t153*_t202 - _t138*_t169 + _t14*_t152*_t185 + _t14*_t200*_t29 + _t149*_t171 + _t169*_t170*_t27 + _t172*_t184 + _t183*(-_t10*_t113 - _t100*_t117 - _t108*_t181 - _t136*_t38 - _t35*_t97) + _t201*_t70 + _t26*(_hc0[3]*_t105*_t16 + _t101*(-_hc0[2]*_t203 - _hc0[3]*_t107 - _hc0[3]*_t15) + _t110*_t163*_t199 + _t110*_t197*_t65 + 10.625737898465168*_t124*_t155 + _t126*_t145*_t21 + _t126*_t204 + _t127*_t164*_t97 + _t127*_t187 + _t133*_t139 + _t148*(-_t155*_t162 - 0.16e2*_t158 - _t196*t) + _t159*_t189 + _t164*_t177 + _t168*_t194 + _t168*_t195 + _t175*_t194 + _t175*_t195 + _t178*_t188 + _t179*_t207 + 0.88547815820543074*_t186*_t22 + _t193*_t23*_t38 + 0.88547815820543074*_t193*_t81 + _t205*_t206 + _t205*_t208 + _t206*_t210 + _t208*_t210 + _t209*(-_hc0[0]*_t203 - _t192*t) + _t211*_t95);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _t102*_t185*_t202*_t74 - _t138*_t200 + _t149*_t202*_t212 + _t183*(-_t136*_t164 - _t139*_t42 - _t145*_t181 - _t213*_t97) + _t184*_t185*_t72 + _t200*_t212*_t27 + _t201*_t69*(-_t10*_t188 - _t132*_t52) + _t26*(_hc0[4]*_t11*_t2 + _t101*(-0.6e1*((_hc0[2]) * (_hc0[2]))*_t2 - _hc0[4]*_t1 - _hc0[4]*_t191 - _t186*_t214) + _t131*_t164*_t193 + _t136*_t197*_t199 + 5.312868949232584*_t139*_t204 + 3.541912632821723*_t140*_t193 + 5.312868949232584*_t145*_t187 + _t148*(-0.12e2*_hc0[1]*_t139 - 0.4e1*_hc0[3]*_t3 - 0.2e1*_t190) + _t186*_t213 + _t205*_t215 + _t205*_t216 + 7.0838252656434459*_t207*_t97 + _t209*(-0.6e1*_hc0[2]*_t3 - 0.3e1*_t141 - 0.6e1*_t144) + _t210*_t215 + _t210*_t216 + _t211*_t94*(-_t214*_t3 - 0.4e1*_t98));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H1_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  RG_C_xc(p, rs, _hc0);
  const double _t1 = M_CBRT3;
  const double _t2 = _hc0[0] - 0.0018535714285714284;
  const double _t3 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t4 = (t * t);
  const double _t5 = _t4*rs;
  const double _t6 = exp(-0.400e3 / 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*(_t3 * _t3 * _t3 * _t3)*_t5/(M_PI * M_CBRTPI));
  const double _t7 = _t2*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = (_t3 * _t3 * _t3);
  const double _t11 = _t10*_t9;
  const double _t12 = 0.16e2*_t11*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t14 = _t13*_t7;
  const double _t15 = _t14*rs;
  const double _t16 = (t * t * t);
  const double _t17 = pow(_t3, 0.7e1)/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t18 = (0.12800e5 / 0.3e1)*_t17;
  const double _t19 = _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = 0.32e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _t14*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.64000e5 / 0.3e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = M_CBRT2;
  const double _t25 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t26 = pow(_t3, 0.11e2);
  const double _t27 = _t24*_t25*_t26;
  const double _t28 = _t27*_t7;
  const double _t29 = _t23*_t28;
  const double _t30 = (rs * rs);
  const double _t31 = (0.20480000e8 / 0.3e1)*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.51200e5*_t17;
  const double _t33 = _t15*_t32;
  const double _t34 = pow(_t3, 0.15e2)/(M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t35 = _t34*_t8;
  const double _t36 = (0.32768000000e11 / 0.9e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = (rs * rs * rs);
  const double _t39 = _t37*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t42 = pow(_t3, 0.19e2);
  const double _t43 = _t14*_t41*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t1*_t6;
  const double _t45 = _t12*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc0[1]*_t6;
  const double _t47 = _t13*_t46;
  const double _t48 = _t18*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t20*_t44;
  const double _t50 = _t17*_t22;
  const double _t51 = _t27*_t46;
  const double _t52 = _t23*_t51;
  const double _t53 = _t30*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _t32*t;
  const double _t55 = _hc0[1]*_t34*_t44;
  const double _t56 = (0.32768000000e11 / 0.9e1)*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = pow(t, 0.7e1);
  const double _t58 = _hc0[2]*_t49;
  const double _t59 = _t16*_t17;
  const double _t60 = _hc0[2]*_t6;
  const double _t61 = _t13*_t60;
  const double _t62 = _t19*rs;
  const double _t63 = _t35*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t27*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = pow(t, 0.8e1);
  const double _t66 = _t17*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc0[3]*_t13*_t6;
#endif

  const double f = _t12*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.32e2*_t1*_t10*_t2*_t6*_t9*t - _t15*_t19;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t20*_t8 - _t21*_t22 + _t29*_t31;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.61440000e8*_t16*_t2*_t24*_t25*_t26*_t30*_t6 - _t33*t - _t36*_t39;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.458752000000e12 / 0.9e1*_t23*_t35*_t38 + 0.266240000e9*_t28*_t30*_t4 - _t33 + (0.26214400000000e14 / 0.27e2)*_t40*_t43*(rs * rs * rs * rs);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t45 - 0.6400e4 / 0.3e1*_t21*_t23;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.32e2*_hc0[1]*_t1*_t10*_t6*_t9*t - 0.25600e5 / 0.3e1*_t16*_t21 - _t16*_t48*rs + (0.10240000e8 / 0.3e1)*_t2*_t24*_t25*_t26*_t37*_t6*rs;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[1]*_t49 - 0.25600e5*_t21*_t4 + 0.30720000e8*_t29*rs + _t31*_t52 - 0.16384000000e11 / 0.9e1*_t40*_t53 - _t47*_t50;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.61440000e8*_hc0[1]*_t16*_t24*_t25*_t26*_t30*_t6 + (0.13107200000000e14 / 0.27e2)*_t13*_t2*_t38*_t41*_t42*_t57*_t6 - _t14*_t54 + 0.163840000e9*_t16*_t2*_t24*_t25*_t26*_t6*rs - 0.81920000000e11 / 0.3e1*_t37*_t53 - _t39*_t56 - _t47*_t54*rs;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t45 - _t23*_t48 + (0.5120000e7 / 0.3e1)*_t28*_t40;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.10240000e8*_t28*_t37 + (0.20480000e8 / 0.3e1)*_t37*_t51*rs - 0.51200e5 / 0.3e1*_t47*_t59 - 0.8192000000e10 / 0.9e1*_t57*_t63 + _t58*t - _t61*_t62;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t23*_t31*_t64 + 0.51200000e8*_t29 - _t30*_t40*_t56 + (0.6553600000000e13 / 0.27e2)*_t30*_t43*_t65 - _t32*_t4*_t47 - 0.106496000000e12 / 0.9e1*_t40*_t63 - _t50*_t61 + 0.61440000e8*_t52*rs + _t58;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t45 - 0.4096000000e10 / 0.9e1*_t35*_t65 + 0.5120000e7*_t40*_t51 - 0.6400e4*_t61*_t66;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.30720000e8*_hc0[1]*_t24*_t25*_t26*_t37*_t6 + 0.10240000e8*_hc0[2]*_t24*_t25*_t26*_t37*_t6*rs + 0.32e2*_hc0[3]*_t1*_t10*_t6*_t9*t + (0.3276800000000e13 / 0.27e2)*_t13*_t2*_t41*_t42*_t6*rs*pow(t, 0.9e1) - _t36*_t57 - 0.8192000000e10 / 0.3e1*_t55*_t57*rs - 0.25600e5*_t59*_t61 - _t62*_t67;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[4]*_t45 + 0.10240000e8*_t40*_t64 + (0.1638400000000e13 / 0.27e2)*_t43*pow(t, 0.10e2) - 0.16384000000e11 / 0.9e1*_t55*_t65 - 0.25600e5 / 0.3e1*_t66*_t67;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw91_zm1_xs00(const xc_func_type *p, double rs, double xt, double xs1, double *out) {

  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.8e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = _t7*xt;
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.1e1 / (rs));
  const double _t10 = M_CBRT2;
  const double _t11 = (0.1e1 / (_t3 * _t3));
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.32e2)*_t12;
  const double _t14 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = (0.1e1 / 0.128e3)*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _t2/(_t3 * _t3 * _t3 * _t3);
  const double _t23 = (0.1e1 / 0.1024e4)*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / 0.16e2)*_t17;
  const double _t28 = _t26*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / 0.64e2)*_t20;
  const double _t33 = _t31*xt;
  const double _t34 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (0.1e1 / 0.256e3)*_t34;
  const double _t36 = _t35*xt;
  const double _t37 = _t13*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = (0.3e1 / 0.256e3)*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = (0.1e1 / 0.2048e4)*_t22*_t39*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = (0.3e1 / 0.32e2)*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t12*_t33;
  const double _t53 = _t28*xt;
  const double _t55 = pow(rs, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t15*_t36;
  const double _t57 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.15e2 / 0.64e2)*_t55;
  const double _t72 = _t41*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = (0.15e2 / 0.256e3)/(rs * rs * rs * rs);
  const double _t83 = (0.1e1 / 0.64e2)*_t12*xt;
  const double _t84 = pow(rs, -0.9e1 / 0.2e1);
  const double _t85 = _t5*_t58*xt;
  const double _t86 = (0.45e2 / 0.64e2)*_t55*xt;
  const double _t93 = _t72*xt;
#endif
  double _hc0[15];
  H0_zm1(p, rs, _t8, _hc0);
  double _hc1[15];
  H1_zm1(p, rs, _t8, _hc1);
  double _hc2[5];
  f_pw_zetam1(p, rs, _hc2);
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _hc0[3]*_t15;
  const double _t19 = _hc1[3]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[4]*_t20;
  const double _t24 = _hc1[4]*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc0[1]*_t5;
  const double _t27 = _t25*_t26;
  const double _t29 = _hc1[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc0[2]*_t12*xt;
  const double _t32 = _hc1[2]*_t12;
  const double _t42 = _hc0[6]*_t28;
  const double _t43 = _hc1[1]*_t5;
  const double _t44 = _hc1[6]*_t28;
  const double _t45 = _hc0[2]*_t28;
  const double _t46 = _hc0[6] - _t45*xt;
  const double _t47 = _t28*_t46;
  const double _t48 = _hc1[2]*_t28;
  const double _t49 = _hc1[6] - _t48*xt;
  const double _t50 = _t28*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = -_hc0[3]*_t51 + (0.1e1 / 0.8e1)*_hc0[7]*_t1*_t2*_t4 - _t45;
  const double _t54 = -_hc1[3]*_t51 + (0.1e1 / 0.8e1)*_hc1[7]*_t1*_t2*_t4 - _t48;
  const double _t59 = _t25*_t58;
  const double _t60 = _hc0[10]*_t28;
  const double _t61 = _t43*_t58;
  const double _t62 = _hc1[10]*_t28;
  const double _t63 = _hc0[7]*_t28;
  const double _t64 = _hc0[10] - _t63*xt;
  const double _t65 = _t28*_t64;
  const double _t66 = _hc1[7]*_t28;
  const double _t67 = _hc1[10] - _t66*xt;
  const double _t68 = _t28*_t67;
  const double _t69 = _hc0[3]*_t28;
  const double _t70 = _hc0[7] - _t69*xt;
  const double _t71 = _t28*_t70;
  const double _t73 = _hc0[2]*_t72*xt + _t64 - _t71*xt;
  const double _t74 = _t28*_t73;
  const double _t75 = _hc1[3]*_t28;
  const double _t76 = _hc1[7] - _t75*xt;
  const double _t77 = _t28*_t76;
  const double _t78 = _hc1[2]*_t72*xt + _t67 - _t77*xt;
  const double _t79 = _t28*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = -0.1e1 / 0.8e1*_hc0[11]*_t1*_t2*_t4 + _hc0[8]*_t51 + _t63;
  const double _t82 = -0.1e1 / 0.8e1*_hc1[11]*_t1*_t2*_t4 + _hc1[8]*_t51 + _t66;
  const double _t87 = _hc0[11]*_t53 - _hc0[13];
  const double _t88 = _hc1[11]*_t53 - _hc1[13];
  const double _t89 = _hc0[11] - _hc0[8]*_t53;
  const double _t90 = -0.3e1 / 0.32e2*_hc0[7]*_t2*_t34*_t4*xt + _t53*_t89 + _t87;
  const double _t91 = _hc1[11] - _hc1[8]*_t53;
  const double _t92 = -0.3e1 / 0.32e2*_hc1[7]*_t2*_t34*_t4*xt + _t53*_t91 + _t88;
#endif

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t7 + _hc1[1]*_t7;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[6] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[7] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[8] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2]*_t14 + _hc1[2]*_t14;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[10] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[11] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t16*_t18 + _t18*_t19;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[13] = d4f_dxt3_dxs1;
  const double d4f_dxt4 = _t21*_t23 + _t23*_t24;
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[5] + _hc2[1] - _t27*xt - _t29*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = (0.1e1 / 0.8e1)*_hc0[6]*_t1*_t2*_t4 + (0.1e1 / 0.8e1)*_hc1[6]*_t1*_t2*_t4 - _t27 - _t29 - _t30*_t31 - _t32*_t33;
  out[19] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[20] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[21] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_hc0[2]*_t37 + (0.1e1 / 0.32e2)*_hc0[7]*_t10*_t11*_t9 - _hc1[2]*_t37 + (0.1e1 / 0.32e2)*_hc1[7]*_t10*_t11*_t9 - _t16*_t35*xt - _t19*_t36;
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[23] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt3 = -_hc0[4]*_t40 + (0.1e1 / 0.128e3)*_hc0[8]*_t15*_t17 - _hc1[4]*_t40 + (0.1e1 / 0.128e3)*_hc1[8]*_t15*_t17 - _t16*_t38 - _t19*_t38;
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[9] + _hc2[2] + _t25*_t41*xt + _t41*_t43*xt - _t42*xt - _t44*xt - _t47*xt - _t50*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = (0.3e1 / 0.32e2)*_hc0[1]*_t2*_t34*_t4 + (0.1e1 / 0.8e1)*_hc0[10]*_t1*_t2*_t4 + (0.3e1 / 0.128e3)*_hc0[2]*_t10*_t11*_t39*xt - _hc0[7]*_t51 + (0.3e1 / 0.32e2)*_hc1[1]*_t2*_t34*_t4 + (0.1e1 / 0.8e1)*_hc1[10]*_t1*_t2*_t4 + (0.3e1 / 0.128e3)*_hc1[2]*_t10*_t11*_t39*xt - _hc1[7]*_t51 - _t42 - _t44 - _t47 - _t50 - _t52*_t53 - _t53*_t54;
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[29] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt2 = (0.1e1 / 0.32e2)*_hc0[11]*_t10*_t11*_t9 + (0.3e1 / 0.64e2)*_hc0[2]*_t10*_t11*_t39 + (0.3e1 / 0.512e3)*_hc0[3]*_t15*_t55*xt - _hc0[7]*_t37 - _hc0[8]*_t56 + (0.1e1 / 0.32e2)*_hc1[11]*_t10*_t11*_t9 + (0.3e1 / 0.64e2)*_hc1[2]*_t10*_t11*_t39 + (0.3e1 / 0.512e3)*_hc1[3]*_t15*_t55*xt - _hc1[7]*_t37 - _hc1[8]*_t56 - _t52*_t57 - _t53*(-_hc0[3]*_t37 - _hc0[4]*_t56 + (0.1e1 / 0.32e2)*_hc0[8]*_t10*_t11*_t9) - _t53*(-_hc1[3]*_t37 - _hc1[4]*_t56 + (0.1e1 / 0.32e2)*_hc1[8]*_t10*_t11*_t9) - _t54*_t57;
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + (0.3e1 / 0.32e2)*_hc0[6]*_t2*_t34*_t4*xt + _hc1[12] + (0.3e1 / 0.32e2)*_hc1[6]*_t2*_t34*_t4*xt + _hc2[3] + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t46*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t49*xt - _t59*xt - _t60*xt - _t61*xt - _t62*xt - _t65*xt - _t68*xt - _t74*xt - _t79*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxt = -_hc0[11]*_t51 + (0.1e1 / 0.8e1)*_hc0[13]*_t1*_t2*_t4 + (0.3e1 / 0.32e2)*_hc0[6]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc0[7]*_t10*_t11*_t39*xt - _hc1[11]*_t51 + (0.1e1 / 0.8e1)*_hc1[13]*_t1*_t2*_t4 + (0.3e1 / 0.32e2)*_hc1[6]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc1[7]*_t10*_t11*_t39*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t46 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t49 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t52*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t54*xt - _t30*_t80 - _t32*_t80*xt + _t53*_t81 + _t53*_t82 - _t53*((0.3e1 / 0.32e2)*_hc0[2]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc0[3]*_t10*_t11*_t39*xt - _t53*((0.1e1 / 0.8e1)*_hc0[8]*_t1*_t2*_t4 - _t21*_t83 - _t69) - _t71 - _t81) - _t53*((0.3e1 / 0.32e2)*_hc1[2]*_t2*_t34*_t4 + (0.3e1 / 0.128e3)*_hc1[3]*_t10*_t11*_t39*xt - _t53*((0.1e1 / 0.8e1)*_hc1[8]*_t1*_t2*_t4 - _t24*_t83 - _t75) - _t77 - _t82) - _t59 - _t60 - _t61 - _t62 - _t65 - _t68 - _t74 - _t79;
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_hc0[1]*_t2*_t4*_t84*xt + (0.3e1 / 0.32e2)*_hc0[10]*_t2*_t34*_t4*xt - _hc0[13]*_t53 + _hc0[14] - _hc0[6]*_t85 + (0.105e3 / 0.128e3)*_hc1[1]*_t2*_t4*_t84*xt + (0.3e1 / 0.32e2)*_hc1[10]*_t2*_t34*_t4*xt - _hc1[13]*_t53 + _hc1[14] - _hc1[6]*_t85 + _hc2[4] + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t64*xt + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t67*xt + (0.9e1 / 0.32e2)*_t2*_t34*_t4*_t73*xt + (0.9e1 / 0.32e2)*_t2*_t34*_t4*_t78*xt - _t46*_t5*_t86 - _t49*_t5*_t86 + _t53*_t87 + _t53*_t88 + _t53*_t90 + _t53*_t92 - _t53*(-_hc0[2]*_t85 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t70*xt - _t53*(_hc0[3]*_t93 - _t53*(-_hc0[4]*_t53 + _hc0[8]) + _t89) - _t90) - _t53*(-_hc1[2]*_t85 + (0.3e1 / 0.16e2)*_t2*_t34*_t4*_t76*xt - _t53*(_hc1[3]*_t93 - _t53*(-_hc1[4]*_t53 + _hc1[8]) + _t91) - _t92);
  out[34] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void A_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = M_CBRT3;
  const double _t3 = xc_expm1(-13.067859477648035*(M_CBRTPI * M_CBRTPI)*_hc0[0]*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = _t4/(_t3 * _t3);
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = 34.713912425865487*M_PI;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t5*_t7;
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = (M_PI * M_CBRTPI * M_CBRTPI)*_t2;
  const double _t11 = _t10*_t5;
  const double _t12 = (_t4 * _t4)/(_t3 * _t3 * _t3);
  const double _t13 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t10*_t6;
  const double _t15 = (M_PI * M_PI * M_CBRTPI)*_t1;
  const double _t16 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15;
  const double _t17 = _t10*_t12;
  const double _t18 = 2721.819177003541*_t17;
  const double _t19 = 35568.350528649898*_t16;
  const double _t20 = (_t4 * _t4 * _t4)/(_t3 * _t3 * _t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = (M_PI * M_PI * M_PI)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t22 = ((_hc0[2]) * (_hc0[2]));
  const double _t23 = _hc0[2]*_t15;
  const double _t24 = _t23*_t9;
#endif

  const double f = 0.88547815820543074*M_CBRTPI*_t1/_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t6*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t8 + 907.2730590011804*_t10*_t13 - 453.6365295005902*_t11*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[1]*_hc0[2]*_t18 - 1360.9095885017705*_hc0[2]*_t14 + _hc0[3]*_t8 - _t12*_t19 + 5928.0584214416504*_t16*_t5 + _t19*_t20;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 3629.0922360047216*_hc0[1]*_hc0[3]*_t17 - 1814.5461180023608*_hc0[3]*_t14 + _hc0[4]*_t8 - 1360.9095885017705*_t11*_t22 + 3253615.4459208758*_t12*_t21 - 213410.10317189939*_t13*_t23 + _t18*_t22 - 8366439.718082252*_t20*_t21 + 213410.10317189939*_t20*_t24 - 232401.10328006255*_t21*_t5 + 5577626.4787215013*_t21*(_t4 * _t4 * _t4 * _t4)/pow(_t3, 0.5e1) + 35568.350528649898*_t24*_t5;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H0_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  A_z0(p, rs, _hc0);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = _t1 + _t3;
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = _t2*_t6 + _t5 + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = M_CBRTPI*_t8;
  const double _t10 = _t9/_t7;
  const double _t11 = 0.88547815820543074*_t10;
  const double _t12 = _t11*_t4;
  const double _t13 = _t8/(M_CBRTPI * M_CBRTPI);
  const double _t14 = 0.025507875555555552*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = 0.2e1*t;
  const double _t16 = (t * t * t);
  const double _t17 = 0.4e1*_hc0[0];
  const double _t18 = _t15 + _t16*_t17;
  const double _t19 = _t16*_t6;
  const double _t20 = -_hc0[0]*_t15 - 0.4e1*_t19;
  const double _t21 = _t9/(_t7 * _t7);
  const double _t22 = _t20*_t21;
  const double _t23 = 0.88547815820543074*_t4;
  const double _t24 = _t11*_t18 + _t22*_t23;
  const double _t25 = _t12 + 0.1e1;
  const double _t26 = _t14/_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (0.1e1 / (_t25 * _t25));
  const double _t28 = -_t24;
  const double _t29 = _t27*_t28;
  const double _t30 = _t14*_t24;
  const double _t31 = 0.12e2*_t5 + 0.2e1;
  const double _t32 = _t1*_t6;
  const double _t33 = -0.2e1*_hc0[0] - 0.12e2*_t32;
  const double _t34 = _t21*_t33;
  const double _t35 = 1.7709563164108615*_t22;
  const double _t36 = -_t17*t - 0.8e1*_t19;
  const double _t37 = _t9/(_t7 * _t7 * _t7);
  const double _t38 = _t36*_t37;
  const double _t39 = _t20*_t38;
  const double _t40 = _t11*_t31 + _t18*_t35 + _t23*_t34 + _t23*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t42 = 1.7709563164108615*_t10;
  const double _t43 = -_t18*_t42 - _t35*_t4;
  const double _t44 = _t41*_t43;
  const double _t45 = _t28*_t44;
  const double _t46 = _t13*_t29;
  const double _t47 = 0.051015751111111104*_t46;
  const double _t48 = -_t40;
  const double _t49 = _t27*_t48;
  const double _t50 = 21.251475796930336*_t10;
  const double _t51 = _hc0[0]*_t50;
  const double _t52 = _t21*_t4;
  const double _t53 = 21.251475796930336*_t6;
  const double _t54 = _t52*_t53;
  const double _t55 = 2.656434474616292*_t22;
  const double _t56 = 2.656434474616292*_t18;
  const double _t57 = -_t17 - 0.24e2*_t32;
  const double _t58 = _t37*_t57;
  const double _t59 = _t20*_t23;
  const double _t60 = 1.7709563164108615*_t4;
  const double _t61 = _t33*_t38;
  const double _t62 = 0.6e1*_hc0[0];
  const double _t63 = -0.12e2*_t19 - _t62*t;
  const double _t64 = _t9/(_t7 * _t7 * _t7 * _t7);
  const double _t65 = _t63*_t64;
  const double _t66 = _t36*_t65;
  const double _t67 = _t31*_t55 + _t34*_t56 + _t39*_t56 + _t51*t - _t54*t + _t58*_t59 + _t59*_t66 + _t60*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t28*_t30;
  const double _t69 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t70 = _t69*(-_t10*_t56 - _t4*_t55);
  const double _t71 = _t43*_t70;
  const double _t72 = 0.07652362666666665*_t13;
  const double _t73 = _t45*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.051015751111111104*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t44*_t48*_t74;
  const double _t76 = 3.541912632821723*_t18;
  const double _t77 = _t41*(-_t22*_t76 - _t31*_t42 - _t34*_t60 - _t39*_t60);
  const double _t78 = _t49*_t72;
  const double _t79 = 0.07652362666666665*_t46;
  const double _t80 = -_t27*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = 85.005903187721344*t;
  const double _t83 = 5.312868949232584*_t31;
  const double _t84 = _t4*_t6*t;
  const double _t85 = 42.502951593860672*_t37*_t84;
  const double _t86 = _t4*_t58;
  const double _t87 = 2.656434474616292*_t33;
  const double _t88 = _t20*_t76;
  const double _t89 = _t64*(-0.36e2*_t32 - _t62);
  const double _t90 = _t36*_t59;
  const double _t91 = _t57*_t65;
  const double _t92 = _t4*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = 0.8e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _t9/pow(_t7, 0.5e1);
  const double _t95 = _t94*(-0.16e2*_t19 - _t93*t);
  const double _t96 = _t63*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _hc0[1]*_t2;
  const double _t98 = _hc0[1]*_t1;
  const double _t99 = 0.2e1*_hc0[1];
  const double _t100 = -_t3*_t99 - _t98;
  const double _t101 = _t21*_t23;
  const double _t102 = _t100*_t101 + _t11*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _t102*_t14;
  const double _t104 = _hc0[1]*_t16;
  const double _t105 = 3.541912632821723*_t10;
  const double _t106 = 0.88547815820543074*_t97;
  const double _t107 = _t16*_t93;
  const double _t108 = -_hc0[1]*_t107 - _hc0[1]*_t15;
  const double _t109 = 0.88547815820543074*_t100;
  const double _t110 = _t100*_t23;
  const double _t111 = _t101*_t108 + _t104*_t105 + _t106*_t22 + _t109*_t81 + _t110*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = 10.625737898465168*_t10;
  const double _t113 = 7.0838252656434459*_t104;
  const double _t114 = 0.24e2*_t5;
  const double _t115 = -_hc0[1]*_t114 - _t99;
  const double _t116 = _t21*_t31;
  const double _t117 = 1.7709563164108615*_t81;
  const double _t118 = _t108*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = 1.7709563164108615*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t119*_t18;
  const double _t121 = _t101*_t115 + _t106*_t34 + _t106*_t39 + _t108*_t117 + _t109*_t116 + _t110*_t58 + _t110*_t66 + _t112*_t98 + _t113*_t22 + _t118*_t60 + _t120*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t103*_t77;
  const double _t123 = _hc0[1]*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _t100*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = 21.251475796930336*_t124;
  const double _t126 = 10.625737898465168*_t104;
  const double _t127 = 2.656434474616292*_t108;
  const double _t128 = _t115*_t21;
  const double _t129 = _t106*_t20;
  const double _t130 = 1.7709563164108615*_t97;
  const double _t131 = 2.656434474616292*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = 2.656434474616292*_t100;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = _t132*_t38;
  const double _t134 = _t100*_t56;
  const double _t135 = _t110*_t89;
  const double _t136 = _t100*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = -_t102;
  const double _t138 = _t103*_t27;
  const double _t139 = _hc0[2]*_t2;
  const double _t140 = _t21*_t97;
  const double _t141 = _hc0[2]*_t1;
  const double _t142 = 0.2e1*_hc0[2];
  const double _t143 = ((_hc0[1]) * (_hc0[1]));
  const double _t144 = _t143*_t2;
  const double _t145 = -_t141 - _t142*_t3 - 0.2e1*_t144;
  const double _t146 = 0.4e1*_hc0[1];
  const double _t147 = -_t146*_t3 - 0.2e1*_t98;
  const double _t148 = _t110*_t37;
  const double _t149 = _t101*_t145 + _t11*_t139 + _t119*_t140 + _t147*_t148;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t103*_t137;
  const double _t151 = _t14*_t149;
  const double _t152 = _t111*_t27;
  const double _t153 = _t137*_t14;
  const double _t154 = -_t111;
  const double _t155 = _hc0[2]*_t16;
  const double _t156 = 1.7709563164108615*_t108;
  const double _t157 = 0.88547815820543074*_t139;
  const double _t158 = _t143*_t16;
  const double _t159 = -_hc0[2]*_t107 - _hc0[2]*_t15 - 0.8e1*_t158;
  const double _t160 = _t119*_t97;
  const double _t161 = 0.88547815820543074*_t145;
  const double _t162 = 0.16e2*_hc0[0];
  const double _t163 = -_t104*_t162 - _t146*t;
  const double _t164 = _t147*_t37;
  const double _t165 = _t164*_t23;
  const double _t166 = _t109*_t164;
  const double _t167 = _t145*_t23;
  const double _t168 = _t147*_t65;
  const double _t169 = _t101*_t159 + _t105*_t155 + _t108*_t165 + _t110*_t168 + _t113*_t124 + _t140*_t156 + _t148*_t163 + _t157*_t22 + _t160*_t38 + _t161*_t81 + _t166*_t18 + _t167*_t38;
  const double _t170 = _t137*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _t170*_t44;
  const double _t172 = _t154*_t74;
  const double _t173 = 14.167650531286892*_t104;
  const double _t174 = 3.541912632821723*_t97;
  const double _t175 = _t163*_t37;
  const double _t176 = _t108*_t60;
  const double _t177 = _t159*_t60;
  const double _t178 = _t145*_t38;
  const double _t179 = 1.7709563164108615*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _t110*_t147;
  const double _t181 = 1.7709563164108615*_t52;
  const double _t182 = -_t100*_t181 - _t42*_t97;
  const double _t183 = _t150*_t41;
  const double _t184 = _t149*_t27;
  const double _t185 = -_t149;
  const double _t186 = _hc0[3]*_t2;
  const double _t187 = _t139*_t21;
  const double _t188 = 2.656434474616292*_t97;
  const double _t189 = _t188*_t21;
  const double _t190 = _hc0[3]*_t1;
  const double _t191 = 0.2e1*_t3;
  const double _t192 = 0.6e1*_hc0[1];
  const double _t193 = -_hc0[3]*_t191 - _t139*_t192 - _t190;
  const double _t194 = _t100*_t188;
  const double _t195 = _t145*_t60;
  const double _t196 = 0.4e1*_hc0[2];
  const double _t197 = -0.2e1*_t141 - 0.4e1*_t144 - _t196*_t3;
  const double _t198 = -_t192*_t3 - 0.3e1*_t98;
  const double _t199 = _t198*_t64;
  const double _t200 = _t101*_t193 + _t11*_t186 + _t132*_t187 + _t145*_t189 + _t148*_t197 + _t164*_t194 + _t164*_t195 + _t180*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t150*_t182;
  const double _t202 = _t182*_t41;
  const double _t203 = 0.24e2*_t104;
  const double _t204 = _t100*_t164;
  const double _t205 = _t197*_t37;
  const double _t206 = _t108*_t23;
  const double _t207 = _t145*_t164;
  const double _t208 = _t109*_t18;
  const double _t209 = _t180*_t64;
  const double _t210 = _t147*_t199;
  const double _t211 = _t180*_t198;
  const double _t212 = _t137*_t72;
  const double _t213 = 3.541912632821723*_t124;
  const double _t214 = 0.8e1*_hc0[1];
  const double _t215 = _t100*_t174;
  const double _t216 = _t131*_t145;
#endif

  const double f = _t14*xc_log1p(_t12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t24*_t26;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t26*_t40 + _t29*_t30;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t26*_t67 + _t30*_t45 + _t30*_t49 + _t40*_t47;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t24*_t75 + _t26*(_hc0[0]*_t22*_t82 + 7.0838252656434459*_t18*_t61 + _t20*_t60*_t91 - _t20*_t85 + _t34*_t83 - 63.754427390791008*_t38*_t84 + _t39*_t83 + _t51 - _t54 + _t58*_t88 - _t6*_t81*_t82 + _t66*_t88 + _t86*_t87 + _t87*_t92 + _t89*_t90 + _t90*_t96) + _t30*_t80 + _t40*_t73 + _t40*_t78 + _t67*_t79 + _t68*_t71 + _t68*_t77;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t102*_t26;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t103*_t29 + _t111*_t26;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t103*_t45 + _t103*_t49 + _t111*_t47 + _t121*_t26;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t102*_t75 + _t103*_t28*_t71 + _t103*_t80 + _t111*_t73 + _t111*_t78 + _t121*_t79 + _t122*_t28 + _t26*(-42.502951593860672*_hc0[0]*_t123*_t52 + _hc0[0]*_t125*t - _hc0[1]*_t21*_t53*pow(t, 0.5e1) - _t100*_t85 + _t110*_t36*_t96 + _t115*_t131*_t38 + _t116*_t127 + 5.312868949232584*_t118*_t18 + _t123*_t50 + _t126*_t34 + _t126*_t39 + _t127*_t86 + _t127*_t92 + _t128*_t56 + _t129*_t58 + _t129*_t66 + _t130*_t61 + _t133*_t31 + _t134*_t58 + _t134*_t66 + _t135*_t36 + _t136*_t91 + 31.877213695395504*_t22*_t98);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t137*_t138 + _t149*_t26;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t138*_t154 + _t150*_t44 + _t151*_t29 + _t152*_t153 + _t169*_t26;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t102*_t172*_t44 + _t111*_t171 - _t121*_t138 + _t121*_t153*_t27 + _t122*_t137 + _t150*_t71 + _t151*_t45 + _t151*_t49 + _t152*_t172 + _t169*_t47 + _t26*(_t100*_t173*_t38 + _t101*(-_hc0[2]*_t114 - 0.24e2*_t1*_t143 - _t142) + _t108*_t173*_t21 + _t112*_t141 + _t115*_t165 + _t116*_t161 + _t117*_t159 + _t118*_t174 + _t120*_t168 + _t120*_t175 + _t125*_t98 + _t128*_t130 + _t135*_t147 + _t136*_t163*_t65 + _t148*(-0.48e2*_hc0[1]*_t5 - _t146) + 7.0838252656434459*_t155*_t22 + _t156*_t164*_t18 + _t157*_t34 + _t157*_t39 + _t160*_t58 + _t160*_t66 + _t166*_t31 + _t167*_t58 + _t167*_t66 + _t168*_t176 + _t175*_t176 + _t177*_t38 + _t178*_t179 + _t180*_t96);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t138*_t185 + _t170*_t184 + _t182*_t183 + _t200*_t26;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t103*_t154*_t202 + _t103*_t185*_t44 + _t111*_t153*_t202 - _t138*_t169 + _t14*_t152*_t185 + _t14*_t200*_t29 + _t149*_t171 + _t169*_t170*_t27 + _t172*_t184 + _t183*(-_t10*_t113 - _t100*_t117 - _t108*_t181 - _t136*_t38 - _t35*_t97) + _t201*_t70 + _t26*(_hc0[3]*_t105*_t16 + _t101*(-_hc0[2]*_t203 - _hc0[3]*_t107 - _hc0[3]*_t15) + _t110*_t163*_t199 + _t110*_t197*_t65 + 10.625737898465168*_t124*_t155 + _t126*_t145*_t21 + _t126*_t204 + _t127*_t164*_t97 + _t127*_t187 + _t133*_t139 + _t148*(-_t155*_t162 - 0.16e2*_t158 - _t196*t) + _t159*_t189 + _t164*_t177 + _t168*_t194 + _t168*_t195 + _t175*_t194 + _t175*_t195 + _t178*_t188 + _t179*_t207 + 0.88547815820543074*_t186*_t22 + _t193*_t23*_t38 + 0.88547815820543074*_t193*_t81 + _t205*_t206 + _t205*_t208 + _t206*_t210 + _t208*_t210 + _t209*(-_hc0[0]*_t203 - _t192*t) + _t211*_t95);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _t102*_t185*_t202*_t74 - _t138*_t200 + _t149*_t202*_t212 + _t183*(-_t136*_t164 - _t139*_t42 - _t145*_t181 - _t213*_t97) + _t184*_t185*_t72 + _t200*_t212*_t27 + _t201*_t69*(-_t10*_t188 - _t132*_t52) + _t26*(_hc0[4]*_t11*_t2 + _t101*(-0.6e1*((_hc0[2]) * (_hc0[2]))*_t2 - _hc0[4]*_t1 - _hc0[4]*_t191 - _t186*_t214) + _t131*_t164*_t193 + _t136*_t197*_t199 + 5.312868949232584*_t139*_t204 + 3.541912632821723*_t140*_t193 + 5.312868949232584*_t145*_t187 + _t148*(-0.12e2*_hc0[1]*_t139 - 0.4e1*_hc0[3]*_t3 - 0.2e1*_t190) + _t186*_t213 + _t205*_t215 + _t205*_t216 + 7.0838252656434459*_t207*_t97 + _t209*(-0.6e1*_hc0[2]*_t3 - 0.3e1*_t141 - 0.6e1*_t144) + _t210*_t215 + _t210*_t216 + _t211*_t94*(-_t214*_t3 - 0.4e1*_t98));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void H1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  RG_C_xc(p, rs, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0] - 0.0018535714285714284;
  const double _t3 = M_CBRT3;
  const double _t4 = _t1*rs;
  const double _t5 = exp(-0.400e3 / 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3*_t4/(M_PI * M_CBRTPI));
  const double _t6 = _t2*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = _t3*_t8;
  const double _t10 = 0.16e2*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (t * t * t);
  const double _t12 = _t6*rs;
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t14 = _t13/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t15 = (0.12800e5 / 0.3e1)*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = 0.32e2*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (0.64000e5 / 0.3e1)*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = M_CBRT2;
  const double _t21 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t22 = _t20*_t21;
  const double _t23 = _t22*_t6;
  const double _t24 = _t19*_t23;
  const double _t25 = (rs * rs);
  const double _t26 = (0.20480000e8 / 0.3e1)*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = 0.51200e5*_t14;
  const double _t28 = _t12*_t27;
  const double _t29 = _t3/(M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t30 = _t29*_t6;
  const double _t31 = (0.32768000000e11 / 0.9e1)*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = (rs * rs * rs);
  const double _t34 = _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = pow(t, 0.6e1);
  const double _t36 = _t35*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t38 = _t13*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _hc0[1]*_t5;
  const double _t40 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _t14*_t39;
  const double _t42 = (0.12800e5 / 0.3e1)*_t41;
  const double _t43 = _t11*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t16*_t5;
  const double _t45 = 0.25600e5*_t14;
  const double _t46 = _t22*_t39;
  const double _t47 = _t19*_t46;
  const double _t48 = (0.16384000000e11 / 0.9e1)*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t27*t;
  const double _t50 = _t39*rs;
  const double _t51 = (0.32768000000e11 / 0.9e1)*_t29*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(t, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _hc0[2]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc0[2]*_t44;
  const double _t55 = _t11*_t53;
  const double _t56 = _t12*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t22*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = pow(t, 0.8e1);
  const double _t59 = _t58*_t6;
  const double _t60 = _t40*_t5;
  const double _t61 = _t14*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc0[3]*_t5;
#endif

  const double f = _t10*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t11*_t12*_t15 + 0.32e2*_t2*_t3*_t5*_t8*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t16*_t6 - _t17*_t18 + _t24*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.61440000e8*_t11*_t2*_t20*_t21*_t25*_t5 - _t28*t - _t31*_t34;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.458752000000e12 / 0.9e1*_t19*_t30*_t33 + 0.266240000e9*_t22*_t25*_t7 - _t28 + (0.26214400000000e14 / 0.27e2)*_t36*_t38*(rs * rs * rs * rs);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.6400e4 / 0.3e1*_t17*_t19 + _t39*_t40;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.32e2*_hc0[1]*_t3*_t5*_t8*t - 0.25600e5 / 0.3e1*_t11*_t17 + (0.10240000e8 / 0.3e1)*_t2*_t20*_t21*_t32*_t5*rs - _t42*_t43;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[1]*_t44 + 0.30720000e8*_t12*_t19*_t22 - _t18*_t41 - _t25*_t36*_t48 + _t26*_t47 - _t45*_t7;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.61440000e8*_hc0[1]*_t11*_t20*_t21*_t25*_t5 + 0.163840000e9*_t11*_t2*_t20*_t21*_t5*rs + (0.13107200000000e14 / 0.27e2)*_t13*_t2*_t33*_t37*_t5*_t52 - 0.81920000000e11 / 0.3e1*_t25*_t30*_t32 - _t34*_t51 - _t49*_t50 - _t49*_t6;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t19*_t42 + (0.5120000e7 / 0.3e1)*_t22*_t36 + _t40*_t53;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -0.51200e5 / 0.3e1*_t11*_t41 - _t15*_t55*rs + 0.10240000e8*_t23*_t32 + (0.20480000e8 / 0.3e1)*_t32*_t46*rs - 0.8192000000e10 / 0.9e1*_t52*_t56 + _t54*t;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t1*_t27*_t39 - _t14*_t18*_t53 + _t19*_t26*_t57 + 0.51200000e8*_t24 - _t25*_t35*_t51 + (0.6553600000000e13 / 0.27e2)*_t25*_t38*_t59 - 0.106496000000e12 / 0.9e1*_t35*_t56 + 0.61440000e8*_t47*rs + _t54;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t60 - 0.4096000000e10 / 0.9e1*_t29*_t59 + 0.5120000e7*_t35*_t46 - 0.6400e4*_t53*_t61;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.30720000e8*_hc0[1]*_t20*_t21*_t32*_t5 + 0.10240000e8*_hc0[2]*_t20*_t21*_t32*_t5*rs + 0.32e2*_hc0[3]*_t3*_t5*_t8*t + (0.3276800000000e13 / 0.27e2)*_t13*_t2*_t37*_t5*rs*pow(t, 0.9e1) - _t15*_t43*_t62 - 0.8192000000e10 / 0.3e1*_t29*_t50*_t52 - _t31*_t52 - _t45*_t55;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[4]*_t60 + 0.10240000e8*_t35*_t57 + (0.1638400000000e13 / 0.27e2)*_t38*_t6*pow(t, 0.10e2) - _t39*_t48*_t58 - 0.25600e5 / 0.3e1*_t61*_t62;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw91_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = _t4*xt;
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.1e1 / (rs));
  const double _t7 = M_CBRT2;
  const double _t8 = (0.1e1 / 0.32e2)*_t7;
  const double _t9 = _t6*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (0.1e1 / 0.128e3)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (0.1e1 / 0.1024e4)*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.16e2)*_t10;
  const double _t19 = _t17*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / 0.64e2)*_t13;
  const double _t24 = _t21*xt;
  const double _t26 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = (0.1e1 / 0.256e3)*_t26;
  const double _t28 = _t27*xt;
  const double _t29 = _t13*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = (0.3e1 / 0.256e3)*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = (0.1e1 / 0.2048e4)*_t31*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = (0.3e1 / 0.32e2)*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t24*_t7;
  const double _t44 = _t21*_t7;
  const double _t46 = _t19*xt;
  const double _t49 = pow(rs, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _t10*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = (0.15e2 / 0.64e2)*_t49;
  const double _t64 = _t2*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (0.15e2 / 0.256e3)/(rs * rs * rs * rs);
  const double _t74 = pow(rs, -0.9e1 / 0.2e1);
  const double _t75 = _t2*_t51*xt;
  const double _t76 = (0.45e2 / 0.64e2)*_t49*xt;
  const double _t83 = _t17*xt;
#endif
  double _hc0[15];
  H0_z0(p, rs, _t5, _hc0);
  double _hc1[15];
  H1_z0(p, rs, _t5, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, rs, _hc2);
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc0[4]*_t2;
  const double _t15 = _hc1[4]*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc0[1]*_t2;
  const double _t18 = _t16*_t17;
  const double _t20 = _hc1[1]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc0[2]*_t7*xt;
  const double _t23 = _hc1[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[3]*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc0[6]*_t19;
  const double _t35 = _hc1[1]*_t2;
  const double _t36 = _hc1[6]*_t19;
  const double _t37 = _hc0[2]*_t19;
  const double _t38 = _hc0[6] - _t37*xt;
  const double _t39 = _t19*_t38;
  const double _t40 = _hc1[2]*_t19;
  const double _t41 = _hc1[6] - _t40*xt;
  const double _t42 = _t19*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (0.1e1 / 0.8e1)*_hc0[7]*_t1*_t2 - _t25*_t44 - _t37;
  const double _t47 = _hc1[3]*xt;
  const double _t48 = (0.1e1 / 0.8e1)*_hc1[7]*_t1*_t2 - _t40 - _t44*_t47;
  const double _t52 = _t16*_t51;
  const double _t53 = _hc0[10]*_t19;
  const double _t54 = _t35*_t51;
  const double _t55 = _hc1[10]*_t19;
  const double _t56 = _hc0[7]*_t19;
  const double _t57 = _hc0[10] - _t56*xt;
  const double _t58 = _t19*_t57;
  const double _t59 = _hc1[7]*_t19;
  const double _t60 = _hc1[10] - _t59*xt;
  const double _t61 = _t19*_t60;
  const double _t62 = _hc0[7] - _t19*_t25;
  const double _t63 = _t19*_t62;
  const double _t65 = _hc0[2]*_t64*xt + _t57 - _t63*xt;
  const double _t66 = _t19*_t65;
  const double _t67 = _hc1[7] - _t19*_t47;
  const double _t68 = _t19*_t67;
  const double _t69 = _hc1[2]*_t64*xt + _t60 - _t68*xt;
  const double _t70 = _t19*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = -0.1e1 / 0.8e1*_hc0[11]*_t1*_t2 + _hc0[8]*_t43 + _t56;
  const double _t73 = -0.1e1 / 0.8e1*_hc1[11]*_t1*_t2 + _hc1[8]*_t43 + _t59;
  const double _t77 = _hc0[11]*_t46 - _hc0[13];
  const double _t78 = _hc1[11]*_t46 - _hc1[13];
  const double _t79 = _hc0[11] - _hc0[8]*_t46;
  const double _t80 = -0.3e1 / 0.32e2*_hc0[7]*_t2*_t26*xt + _t46*_t79 + _t77;
  const double _t81 = _hc1[11] - _hc1[8]*_t46;
  const double _t82 = -0.3e1 / 0.32e2*_hc1[7]*_t2*_t26*xt + _t46*_t81 + _t78;
#endif

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t4 + _hc1[1]*_t4;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2]*_t9 + _hc1[2]*_t9;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[3]*_t11 + _hc1[3]*_t11;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _t12*_t14 + _t14*_t15;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[5] + _hc2[1] - _t18*xt - _t20*xt;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = (0.1e1 / 0.8e1)*_hc0[6]*_t1*_t2 + (0.1e1 / 0.8e1)*_hc1[6]*_t1*_t2 - _t18 - _t20 - _t21*_t22 - _t23*_t24;
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[46] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[47] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[48] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[50] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_hc0[2]*_t29 + (0.1e1 / 0.32e2)*_hc0[7]*_t6*_t7 - _hc1[2]*_t29 - _hc1[3]*_t28 + (0.1e1 / 0.32e2)*_hc1[7]*_t6*_t7 - _t25*_t27;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = -_hc0[3]*_t30 + (0.1e1 / 0.128e3)*_hc0[8]*_t10 - _hc1[3]*_t30 + (0.1e1 / 0.128e3)*_hc1[8]*_t10 - _t12*_t32 - _t15*_t32;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[9] + _hc2[2] + _t16*_t33*xt + _t33*_t35*xt - _t34*xt - _t36*xt - _t39*xt - _t42*xt;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = (0.3e1 / 0.32e2)*_hc0[1]*_t2*_t26 + (0.1e1 / 0.8e1)*_hc0[10]*_t1*_t2 + (0.3e1 / 0.128e3)*_hc0[2]*_t31*_t7*xt - _hc0[7]*_t43 + (0.3e1 / 0.32e2)*_hc1[1]*_t2*_t26 + (0.1e1 / 0.8e1)*_hc1[10]*_t1*_t2 + (0.3e1 / 0.128e3)*_hc1[2]*_t31*_t7*xt - _hc1[7]*_t43 - _t34 - _t36 - _t39 - _t42 - _t45*_t46 - _t46*_t48;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = (0.1e1 / 0.32e2)*_hc0[11]*_t6*_t7 + (0.3e1 / 0.64e2)*_hc0[2]*_t31*_t7 + (0.3e1 / 0.512e3)*_hc0[3]*_t49*xt - _hc0[7]*_t29 - _hc0[8]*_t28 + (0.1e1 / 0.32e2)*_hc1[11]*_t6*_t7 + (0.3e1 / 0.64e2)*_hc1[2]*_t31*_t7 + (0.3e1 / 0.512e3)*_hc1[3]*_t49*xt - _hc1[7]*_t29 - _hc1[8]*_t28 - _t45*_t50 - _t46*(-_hc0[3]*_t29 - _hc0[4]*_t28 + (0.1e1 / 0.32e2)*_hc0[8]*_t6*_t7) - _t46*(-_hc1[3]*_t29 - _hc1[4]*_t28 + (0.1e1 / 0.32e2)*_hc1[8]*_t6*_t7) - _t48*_t50;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + (0.3e1 / 0.32e2)*_hc0[6]*_t2*_t26*xt + _hc1[12] + (0.3e1 / 0.32e2)*_hc1[6]*_t2*_t26*xt + _hc2[3] + (0.3e1 / 0.16e2)*_t2*_t26*_t38*xt + (0.3e1 / 0.16e2)*_t2*_t26*_t41*xt - _t52*xt - _t53*xt - _t54*xt - _t55*xt - _t58*xt - _t61*xt - _t66*xt - _t70*xt;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = -_hc0[11]*_t43 + (0.1e1 / 0.8e1)*_hc0[13]*_t1*_t2 + (0.3e1 / 0.32e2)*_hc0[6]*_t2*_t26 + (0.3e1 / 0.128e3)*_hc0[7]*_t31*_t7*xt - _hc1[11]*_t43 + (0.1e1 / 0.8e1)*_hc1[13]*_t1*_t2 + (0.3e1 / 0.32e2)*_hc1[6]*_t2*_t26 + (0.3e1 / 0.128e3)*_hc1[7]*_t31*_t7*xt + (0.3e1 / 0.16e2)*_t2*_t26*_t38 + (0.3e1 / 0.16e2)*_t2*_t26*_t41 + (0.3e1 / 0.16e2)*_t2*_t26*_t45*xt + (0.3e1 / 0.16e2)*_t2*_t26*_t48*xt - _t22*_t71 - _t23*_t71*xt + _t46*_t72 + _t46*_t73 - _t46*((0.3e1 / 0.32e2)*_hc0[2]*_t2*_t26 + (0.3e1 / 0.128e3)*_hc0[3]*_t31*_t7*xt - _t46*(-_hc0[3]*_t19 - _hc0[4]*_t43 + (0.1e1 / 0.8e1)*_hc0[8]*_t1*_t2) - _t63 - _t72) - _t46*((0.3e1 / 0.32e2)*_hc1[2]*_t2*_t26 + (0.3e1 / 0.128e3)*_hc1[3]*_t31*_t7*xt - _t46*(-_hc1[3]*_t19 - _hc1[4]*_t43 + (0.1e1 / 0.8e1)*_hc1[8]*_t1*_t2) - _t68 - _t73) - _t52 - _t53 - _t54 - _t55 - _t58 - _t61 - _t66 - _t70;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_hc0[1]*_t2*_t74*xt + (0.3e1 / 0.32e2)*_hc0[10]*_t2*_t26*xt - _hc0[13]*_t46 + _hc0[14] - _hc0[6]*_t75 + (0.105e3 / 0.128e3)*_hc1[1]*_t2*_t74*xt + (0.3e1 / 0.32e2)*_hc1[10]*_t2*_t26*xt - _hc1[13]*_t46 + _hc1[14] - _hc1[6]*_t75 + _hc2[4] + (0.3e1 / 0.16e2)*_t2*_t26*_t57*xt + (0.3e1 / 0.16e2)*_t2*_t26*_t60*xt + (0.9e1 / 0.32e2)*_t2*_t26*_t65*xt + (0.9e1 / 0.32e2)*_t2*_t26*_t69*xt - _t2*_t38*_t76 - _t2*_t41*_t76 + _t46*_t77 + _t46*_t78 + _t46*_t80 + _t46*_t82 - _t46*(-_hc0[2]*_t75 + (0.3e1 / 0.16e2)*_t2*_t26*_t62*xt - _t46*(_t25*_t64 - _t46*(_hc0[8] - _t12*_t83) + _t79) - _t80) - _t46*(-_hc1[2]*_t75 + (0.3e1 / 0.16e2)*_t2*_t26*_t67*xt - _t46*(-_t46*(_hc1[8] - _t15*_t83) + _t47*_t64 + _t81) - _t82);
  out[69] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_OPTC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_optc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_optc_params *params = (const gga_c_optc_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = _t3*_t4;
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = POW_1_3(0.6e1);
  const double _t12 = _t11*_t2;
  const double _t13 = -params->c1 + params->c2;
  double _hc0[35];
  f_pw91_z1_xs10(p, _t5, _t10, 0, _hc0);
  double _hc1[35];
  f_pw91_zm1_xs00(p, _t5, _t10, 0, _hc1);
  double _hc2[70];
  f_pw91_z0(p, _t12*_t4, _t9, 0, 0, _hc2);
  const double _t14 = _hc2[0]*params->c1 + _t13*((0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0]);
  const double zk = _t14;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (0.4e1 / 0.3e1)*_t16;
  const double _t19 = (0.1e1 / 0.6e1)*_t8;
  const double _t21 = _t3*_t8;
  const double _t22 = (0.1e1 / 0.12e2)*_t21;
  const double _t23 = (0.2e1 / 0.3e1)*_t16;
  const double _t24 = _t6*_t7;
  const double _t25 = _t23*_t24;
  const double _t27 = (0.1e1 / (_t7));
  const double _t29 = (0.1e1 / 0.2e1)*_t8;
  const double _t30 = (0.1e1 / 0.4e1)*_t8;
  const double _t31 = _t27*_t6;
  const double _t32 = _t30*_t31;
  const double _t15 = _hc2[15]*_t7;
  const double _t18 = _hc2[35]*_t12;
  const double _t20 = params->c1*(-_t15*_t17 - _t18*_t19);
  const double _t26 = _t13*(-_hc0[15]*_t22 - _hc0[5]*_t25 - _hc1[15]*_t22 - _hc1[5]*_t25);
  const double _t28 = _hc2[15]*_t27;
  const double _t33 = _t13*(_hc0[5]*_t32 + _hc1[5]*_t32) + _t28*_t29*params->c1;
  const double dF_dna = _t14 + na*(_t20 + _t26);
  const double dF_dgaa = _t33*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t35 = (0.28e2 / 0.9e1)*_t34;
  const double _t36 = (0.2e1 / 0.9e1)*_t16;
  const double _t37 = _t17*_t7;
  const double _t38 = _t12*_t19;
  const double _t43 = (0.1e1 / 0.9e1)*_t16;
  const double _t45 = (0.14e2 / 0.9e1)*_t34;
  const double _t46 = _t24*_t45;
  const double _t47 = (0.1e1 / 0.6e1)*_t21;
  const double _t48 = _t37*_t6;
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (0.2e1 / 0.3e1)*_t54;
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = (0.1e1 / 0.12e2)*_t27*_t57;
  const double _t59 = _t12*_t58;
  const double _t61 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t63 = (0.1e1 / 0.3e1)*_t54;
  const double _t67 = (0.1e1 / 0.3e1)*_t16;
  const double _t68 = _t31*_t67;
  const double _t69 = M_CBRT3*_t2;
  const double _t73 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t75 = (0.1e1 / (gaa));
  const double _t77 = _t73*_t8;
  const double _t78 = (0.1e1 / 0.8e1)*_t77;
  const double _t39 = -_hc2[25]*_t37 - _hc2[45]*_t38;
  const double _t40 = -_hc2[45]*_t37 - _hc2[55]*_t38;
  const double _t41 = params->c1*(_t15*_t35 + _t18*_t36 - _t37*_t39 - _t38*_t40);
  const double _t42 = _hc0[15]*_t3;
  const double _t44 = _hc1[15]*_t3;
  const double _t49 = -_hc0[19]*_t48 - _hc0[25]*_t47;
  const double _t50 = -_hc1[19]*_t48 - _hc1[25]*_t47;
  const double _t51 = -_hc0[19]*_t47 - _hc0[9]*_t48;
  const double _t52 = -_hc1[19]*_t47 - _hc1[9]*_t48;
  const double _t53 = _t13*(_hc0[5]*_t46 + _hc1[5]*_t46 - _t22*_t49 - _t22*_t50 - _t25*_t51 - _t25*_t52 + _t42*_t43 + _t43*_t44);
  const double _t56 = _hc2[25]*_t55;
  const double _t60 = params->c1*(-_hc2[45]*_t59 - _t23*_t28 - _t56);
  const double _t62 = _hc0[9]*_t61;
  const double _t64 = _t62*_t63;
  const double _t65 = _hc1[9]*_t61;
  const double _t66 = _t63*_t65;
  const double _t70 = _hc0[19]*_t69;
  const double _t71 = _hc1[19]*_t69;
  const double _t72 = _t13*(-_hc0[5]*_t68 - _hc1[5]*_t68 - _t58*_t70 - _t58*_t71 - _t64 - _t66);
  const double _t74 = _hc2[15]*_t73;
  const double _t76 = _hc0[5]*_t6;
  const double _t79 = _hc1[5]*_t6;
  const double _t80 = _t13*((0.1e1 / 0.8e1)*_hc0[9]*_t57*_t61*_t75 + (0.1e1 / 0.8e1)*_hc1[9]*_t57*_t61*_t75 - _t76*_t78 - _t78*_t79) + params->c1*((0.1e1 / 0.4e1)*_hc2[25]*_t57*_t75 - _t30*_t74);
  const double d2F_dna2 = 0.2e1*_t20 + 0.2e1*_t26 + na*(_t41 + _t53);
  const double d2F_dna_dgaa = _t33 + na*(_t60 + _t72);
  const double d2F_dgaa2 = _t80*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t81 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t82 = (0.280e3 / 0.27e2)*_t81;
  const double _t83 = (0.14e2 / 0.27e2)*_t34;
  const double _t84 = _t35*_t7;
  const double _t85 = _t12*_t36;
  const double _t92 = (0.7e1 / 0.27e2)*_t34;
  const double _t93 = (0.140e3 / 0.27e2)*_t81;
  const double _t94 = _t24*_t93;
  const double _t95 = _t3*_t36;
  const double _t96 = _t6*_t84;
  const double _t108 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t109 = (0.14e2 / 0.9e1)*_t108;
  const double _t110 = (0.1e1 / 0.9e1)*_t54;
  const double _t111 = _t110*_t27;
  const double _t112 = _t111*_t12;
  const double _t113 = _t23*_t27;
  const double _t119 = (0.7e1 / 0.9e1)*_t108;
  const double _t120 = (0.7e1 / 0.9e1)*_t34;
  const double _t121 = _t120*_t31;
  const double _t123 = _t55*_t61;
  const double _t125 = _t113*_t6;
  const double _t126 = _t27*_t69;
  const double _t127 = (0.1e1 / 0.6e1)*_t57;
  const double _t128 = _t126*_t127;
  const double _t138 = _t30*_t73;
  const double _t142 = _t138*_t6;
  const double _t145 = (0.1e1 / 0.4e1)*_t57;
  const double _t146 = _t145*_t61*_t75;
  const double _t150 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t152 = (0.3e1 / 0.8e1)*_t8;
  const double _t153 = (0.1e1 / (gaa * gaa));
  const double _t156 = (0.3e1 / 0.16e2)*_t8;
  const double _t158 = (0.1e1 / 0.8e1)*_t153*_t57;
  const double _t86 = -_hc2[31]*_t37 - _hc2[51]*_t38;
  const double _t87 = -_hc2[51]*_t37 - _hc2[61]*_t38;
  const double _t88 = _hc2[25]*_t84 + _hc2[45]*_t85 - _t37*_t86 - _t38*_t87;
  const double _t89 = -_hc2[61]*_t37 - _hc2[65]*_t38;
  const double _t90 = _hc2[45]*_t84 + _hc2[55]*_t85 - _t37*_t87 - _t38*_t89;
  const double _t91 = params->c1*((0.4e1 / 0.9e1)*_t11*_t16*_t2*_t40 - _t15*_t82 - _t18*_t83 + (0.56e2 / 0.9e1)*_t34*_t39*_t7 - _t37*_t88 - _t38*_t90);
  const double _t97 = -_hc0[28]*_t48 - _hc0[31]*_t47;
  const double _t98 = -_hc0[22]*_t48 - _hc0[28]*_t47;
  const double _t99 = _hc0[19]*_t96 + _hc0[25]*_t95 - _t47*_t97 - _t48*_t98;
  const double _t100 = -_hc1[28]*_t48 - _hc1[31]*_t47;
  const double _t101 = -_hc1[22]*_t48 - _hc1[28]*_t47;
  const double _t102 = _hc1[19]*_t96 + _hc1[25]*_t95 - _t100*_t47 - _t101*_t48;
  const double _t103 = -_hc0[12]*_t48 - _hc0[22]*_t47;
  const double _t104 = _hc0[19]*_t95 + _hc0[9]*_t96 - _t103*_t48 - _t47*_t98;
  const double _t105 = -_hc1[12]*_t48 - _hc1[22]*_t47;
  const double _t106 = _hc1[19]*_t95 + _hc1[9]*_t96 - _t101*_t47 - _t105*_t48;
  const double _t107 = _t13*(-_hc0[5]*_t94 - _hc1[5]*_t94 + (0.2e1 / 0.9e1)*_t1*_t16*_t2*_t49 + (0.2e1 / 0.9e1)*_t1*_t16*_t2*_t50 - _t102*_t22 - _t104*_t25 - _t106*_t25 - _t22*_t99 + (0.28e2 / 0.9e1)*_t34*_t51*_t6*_t7 + (0.28e2 / 0.9e1)*_t34*_t52*_t6*_t7 - _t42*_t92 - _t44*_t92);
  const double _t114 = _hc2[31]*_t55;
  const double _t115 = -_hc2[25]*_t113 - _hc2[51]*_t59 - _t114;
  const double _t116 = _hc2[51]*_t55;
  const double _t117 = -_hc2[45]*_t113 - _hc2[61]*_t59 - _t116;
  const double _t118 = params->c1*(_hc2[25]*_t109 + _hc2[45]*_t112 - _t113*_t39 - _t115*_t37 - _t117*_t38 + _t28*_t45);
  const double _t122 = _t27*_t70;
  const double _t124 = _hc0[22]*_t123;
  const double _t129 = -_hc0[19]*_t125 - _hc0[28]*_t128 - _t124;
  const double _t130 = _hc1[22]*_t123;
  const double _t131 = -_hc1[19]*_t125 - _hc1[28]*_t128 - _t130;
  const double _t132 = _hc0[12]*_t123;
  const double _t133 = _hc0[22]*_t126;
  const double _t134 = -_hc0[9]*_t125 - _t127*_t133 - _t132;
  const double _t135 = _hc1[12]*_t123;
  const double _t136 = -_hc1[22]*_t128 - _hc1[9]*_t125 - _t135;
  const double _t137 = _t13*(_hc0[5]*_t121 + _hc1[5]*_t121 + _t110*_t122 + _t111*_t71 + _t119*_t62 + _t119*_t65 - _t129*_t22 - _t131*_t22 - _t134*_t25 - _t136*_t25 - _t51*_t68 - _t52*_t68);
  const double _t139 = -_hc2[25]*_t138 + (0.1e1 / 0.4e1)*_hc2[31]*_t57*_t75;
  const double _t140 = -_hc2[45]*_t138 + (0.1e1 / 0.4e1)*_hc2[51]*_t57*_t75;
  const double _t141 = params->c1*((0.1e1 / 0.3e1)*_hc2[15]*_t16*_t73 - _t139*_t37 - _t140*_t38 - _t56*_t75);
  const double _t143 = -_hc0[19]*_t142 + (0.1e1 / 0.4e1)*_hc0[22]*_t57*_t61*_t75;
  const double _t144 = -_hc1[19]*_t142 + (0.1e1 / 0.4e1)*_hc1[22]*_t57*_t61*_t75;
  const double _t147 = _hc0[12]*_t146 - _hc0[9]*_t142;
  const double _t148 = _hc1[12]*_t146 - _hc1[9]*_t142;
  const double _t149 = _t13*((0.1e1 / 0.6e1)*_hc0[5]*_t16*_t6*_t73 + (0.1e1 / 0.6e1)*_hc1[5]*_t16*_t6*_t73 - _t143*_t22 - _t144*_t22 - _t147*_t25 - _t148*_t25 - _t64*_t75 - _t66*_t75);
  const double _t151 = _hc2[15]*_t150;
  const double _t154 = _t139*_t27;
  const double _t155 = _t150*_t76;
  const double _t157 = _t150*_t79;
  const double _t159 = _t13*(_t147*_t32 + _t148*_t32 + _t155*_t156 + _t156*_t157 - _t158*_t62 - _t158*_t65) + params->c1*(-_hc2[25]*_t145*_t153 + _t151*_t152 + _t154*_t29);
  const double d3F_dna3 = 0.3e1*_t41 + 0.3e1*_t53 + na*(_t107 + _t91);
  const double d3F_dna2_dgaa = 0.2e1*_t60 + 0.2e1*_t72 + na*(_t118 + _t137);
  const double d3F_dna_dgaa2 = _t80 + na*(_t141 + _t149);
  const double d3F_dgaa3 = _t159*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t160 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t161 = _t34*_t7;
  const double _t162 = _t7*_t82;
  const double _t163 = _t12*_t83;
  const double _t167 = (0.70e2 / 0.81e2)*_t81;
  const double _t168 = (0.1820e4 / 0.81e2)*_t160*_t24;
  const double _t169 = _t120*_t3;
  const double _t170 = (0.140e3 / 0.9e1)*_t24*_t81;
  const double _t171 = _t3*_t67;
  const double _t172 = (0.14e2 / 0.3e1)*_t161*_t6;
  const double _t173 = _t3*_t83;
  const double _t174 = _t162*_t6;
  const double _t181 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t182 = (0.7e1 / 0.27e2)*_t108;
  const double _t183 = _t182*_t27;
  const double _t184 = _t27*_t45;
  const double _t186 = (0.70e2 / 0.27e2)*_t181;
  const double _t187 = (0.70e2 / 0.27e2)*_t31*_t81;
  const double _t188 = _t109*_t61;
  const double _t189 = _t184*_t6;
  const double _t190 = (0.2e1 / 0.9e1)*_t54;
  const double _t191 = _t126*_t190;
  const double _t196 = (0.7e1 / 0.18e2)*_t34;
  const double _t201 = _t150*_t152;
  const double _t202 = _t145*_t153;
  const double _t203 = _t27*_t29;
  const double _t205 = (0.1e1 / 0.4e1)*_t16;
  const double _t206 = _t16*_t31;
  const double _t207 = _t201*_t6;
  const double _t208 = _t202*_t61;
  const double _t209 = _t29*_t31;
  const double _t212 = _t8/pow(gaa, 0.7e1 / 0.2e1);
  const double _t213 = (0.1e1 / (gaa * gaa * gaa));
  const double _t214 = (0.15e2 / 0.32e2)*_t212;
  const double _t215 = _t152*_t6*_t73;
  const double _t164 = -_hc2[54]*_t37 - _hc2[64]*_t38;
  const double _t165 = -_hc2[64]*_t37 - _hc2[68]*_t38;
  const double _t166 = _hc2[51]*_t84 + _hc2[61]*_t85 - _t164*_t37 - _t165*_t38;
  const double _t175 = -_hc0[30]*_t48 - _hc0[33]*_t47;
  const double _t176 = -_hc0[24]*_t48 - _hc0[30]*_t47;
  const double _t177 = _hc0[22]*_t96 + _hc0[28]*_t95 - _t175*_t47 - _t176*_t48;
  const double _t178 = -_hc1[30]*_t48 - _hc1[33]*_t47;
  const double _t179 = -_hc1[24]*_t48 - _hc1[30]*_t47;
  const double _t180 = _hc1[22]*_t96 + _hc1[28]*_t95 - _t178*_t47 - _t179*_t48;
  const double _t185 = -_hc2[51]*_t113 - _hc2[54]*_t55 - _hc2[64]*_t59;
  const double _t192 = -_hc0[22]*_t125 - _hc0[24]*_t123 - _hc0[30]*_t128;
  const double _t193 = -_hc1[22]*_t125 - _hc1[24]*_t123 - _hc1[30]*_t128;
  const double _t194 = -_hc2[31]*_t138 + (0.1e1 / 0.4e1)*_hc2[34]*_t57*_t75;
  const double _t195 = -_hc2[51]*_t138 + (0.1e1 / 0.4e1)*_hc2[54]*_t57*_t75;
  const double _t197 = -_hc0[22]*_t142 + (0.1e1 / 0.4e1)*_hc0[24]*_t57*_t61*_t75;
  const double _t198 = -_hc1[22]*_t142 + (0.1e1 / 0.4e1)*_hc1[24]*_t57*_t61*_t75;
  const double _t199 = -_hc0[12]*_t142 + (0.1e1 / 0.4e1)*_hc0[14]*_t57*_t61*_t75;
  const double _t200 = -_hc1[12]*_t142 + (0.1e1 / 0.4e1)*_hc1[14]*_t57*_t61*_t75;
  const double _t204 = _hc2[25]*_t201 - _hc2[31]*_t202 + _t194*_t203;
  const double _t210 = -_hc0[12]*_t208 + _hc0[9]*_t207 + _t199*_t209;
  const double _t211 = -_hc1[12]*_t208 + _hc1[9]*_t207 + _t200*_t209;
  const double d4F_dna4 = 0.4e1*_t107 + 0.4e1*_t91 + na*(_t13*(_hc0[5]*_t168 + _hc1[5]*_t168 + _t102*_t171 + _t104*_t172 + _t106*_t172 + _t167*_t42 + _t167*_t44 - _t169*_t49 - _t169*_t50 - _t170*_t51 - _t170*_t52 + _t171*_t99 - _t22*(-_hc0[19]*_t174 - _hc0[25]*_t173 + (0.4e1 / 0.9e1)*_t1*_t16*_t2*_t97 - _t177*_t48 + (0.56e2 / 0.9e1)*_t34*_t6*_t7*_t98 - _t47*(_hc0[28]*_t96 + _hc0[31]*_t95 - _t175*_t48 - _t47*(-_hc0[33]*_t48 - _hc0[34]*_t47))) - _t22*(-_hc1[19]*_t174 - _hc1[25]*_t173 + (0.4e1 / 0.9e1)*_t1*_t100*_t16*_t2 + (0.56e2 / 0.9e1)*_t101*_t34*_t6*_t7 - _t180*_t48 - _t47*(_hc1[28]*_t96 + _hc1[31]*_t95 - _t178*_t48 - _t47*(-_hc1[33]*_t48 - _hc1[34]*_t47))) - _t25*(-_hc0[19]*_t173 - _hc0[9]*_t174 + (0.4e1 / 0.9e1)*_t1*_t16*_t2*_t98 + (0.56e2 / 0.9e1)*_t103*_t34*_t6*_t7 - _t177*_t47 - _t48*(_hc0[12]*_t96 + _hc0[22]*_t95 - _t176*_t47 - _t48*(-_hc0[14]*_t48 - _hc0[24]*_t47))) - _t25*(-_hc1[19]*_t173 - _hc1[9]*_t174 + (0.4e1 / 0.9e1)*_t1*_t101*_t16*_t2 + (0.56e2 / 0.9e1)*_t105*_t34*_t6*_t7 - _t180*_t47 - _t48*(_hc1[12]*_t96 + _hc1[22]*_t95 - _t179*_t47 - _t48*(-_hc1[14]*_t48 - _hc1[24]*_t47)))) + params->c1*(_t12*_t23*_t90 - _t12*_t40*_t45 + (0.3640e4 / 0.81e2)*_t15*_t160 + (0.28e2 / 0.3e1)*_t161*_t88 + (0.140e3 / 0.81e2)*_t18*_t81 - _t37*(-_hc2[25]*_t162 - _hc2[45]*_t163 + (0.4e1 / 0.9e1)*_t11*_t16*_t2*_t87 - _t166*_t38 + (0.56e2 / 0.9e1)*_t34*_t7*_t86 - _t37*(_hc2[31]*_t84 + _hc2[51]*_t85 - _t164*_t38 - _t37*(-_hc2[34]*_t37 - _hc2[54]*_t38))) - _t38*(-_hc2[45]*_t162 - _hc2[55]*_t163 + (0.4e1 / 0.9e1)*_t11*_t16*_t2*_t89 - _t166*_t37 + (0.56e2 / 0.9e1)*_t34*_t7*_t87 - _t38*(_hc2[61]*_t84 + _hc2[65]*_t85 - _t165*_t37 - _t38*(-_hc2[68]*_t37 - _hc2[69]*_t38))) - 0.280e3 / 0.9e1*_t39*_t7*_t81));
  const double d4F_dna3_dgaa = 0.3e1*_t118 + 0.3e1*_t137 + na*(_t13*(-_hc0[5]*_t187 - _hc1[5]*_t187 + (0.2e1 / 0.9e1)*_t1*_t129*_t16*_t2 + (0.2e1 / 0.9e1)*_t1*_t131*_t16*_t2 - _t104*_t68 - _t106*_t68 - _t122*_t182 + (0.28e2 / 0.9e1)*_t134*_t34*_t6*_t7 + (0.28e2 / 0.9e1)*_t136*_t34*_t6*_t7 - _t183*_t71 - _t186*_t62 - _t186*_t65 - _t22*(_hc0[19]*_t189 + _hc0[22]*_t188 + _hc0[28]*_t191 - _t125*_t98 - _t192*_t48 - _t47*(-_hc0[28]*_t125 - _hc0[30]*_t123 - _hc0[33]*_t128)) - _t22*(_hc1[19]*_t189 + _hc1[22]*_t188 + _hc1[28]*_t191 - _t101*_t125 - _t193*_t48 - _t47*(-_hc1[28]*_t125 - _hc1[30]*_t123 - _hc1[33]*_t128)) - _t25*(_hc0[12]*_t188 + _hc0[9]*_t189 - _t103*_t125 + _t133*_t190 - _t192*_t47 - _t48*(-_hc0[12]*_t125 - _hc0[14]*_t123 - _hc0[24]*_t128)) - _t25*(_hc1[12]*_t188 + _hc1[22]*_t191 + _hc1[9]*_t189 - _t105*_t125 - _t193*_t47 - _t48*(-_hc1[12]*_t125 - _hc1[14]*_t123 - _hc1[24]*_t128)) + (0.14e2 / 0.9e1)*_t27*_t34*_t51*_t6 + (0.14e2 / 0.9e1)*_t27*_t34*_t52*_t6) + params->c1*(-0.140e3 / 0.27e2*_hc2[25]*_t181 - _hc2[45]*_t12*_t183 + (0.4e1 / 0.9e1)*_t11*_t117*_t16*_t2 - _t113*_t88 + (0.56e2 / 0.9e1)*_t115*_t34*_t7 + (0.28e2 / 0.9e1)*_t27*_t34*_t39 - _t28*_t93 - _t37*(_hc2[25]*_t184 + _hc2[31]*_t109 + _hc2[51]*_t112 - _t113*_t86 - _t185*_t38 - _t37*(-_hc2[31]*_t113 - _hc2[34]*_t55 - _hc2[54]*_t59)) - _t38*(_hc2[45]*_t184 + _hc2[51]*_t109 + _hc2[61]*_t112 - _t113*_t87 - _t185*_t37 - _t38*(-_hc2[61]*_t113 - _hc2[64]*_t55 - _hc2[68]*_t59))));
  const double d4F_dna2_dgaa2 = 0.2e1*_t141 + 0.2e1*_t149 + na*(_t13*((0.7e1 / 0.9e1)*_hc0[9]*_t108*_t61*_t75 + (0.7e1 / 0.9e1)*_hc1[9]*_t108*_t61*_t75 + (0.1e1 / 0.9e1)*_t1*_t143*_t16*_t2 + (0.1e1 / 0.9e1)*_t1*_t144*_t16*_t2 - _t125*_t134 - _t125*_t136 + (0.14e2 / 0.9e1)*_t147*_t34*_t6*_t7 + (0.14e2 / 0.9e1)*_t148*_t34*_t6*_t7 + (0.1e1 / 0.6e1)*_t16*_t51*_t6*_t73 + (0.1e1 / 0.6e1)*_t16*_t52*_t6*_t73 - _t196*_t73*_t76 - _t196*_t73*_t79 - _t22*((0.1e1 / 0.3e1)*_hc0[19]*_t16*_t6*_t73 - _t124*_t75 - _t197*_t48 - _t47*(-_hc0[28]*_t142 + (0.1e1 / 0.4e1)*_hc0[30]*_t57*_t61*_t75)) - _t22*((0.1e1 / 0.3e1)*_hc1[19]*_t16*_t6*_t73 - _t130*_t75 - _t198*_t48 - _t47*(-_hc1[28]*_t142 + (0.1e1 / 0.4e1)*_hc1[30]*_t57*_t61*_t75)) - _t25*((0.1e1 / 0.3e1)*_hc0[9]*_t16*_t6*_t73 - _t132*_t75 - _t197*_t47 - _t199*_t48) - _t25*((0.1e1 / 0.3e1)*_hc1[9]*_t16*_t6*_t73 - _t135*_t75 - _t198*_t47 - _t200*_t48)) + params->c1*((0.14e2 / 0.9e1)*_hc2[25]*_t108*_t75 + (0.2e1 / 0.9e1)*_t11*_t140*_t16*_t2 - _t115*_t17*_t27 - _t120*_t74 + (0.28e2 / 0.9e1)*_t139*_t34*_t7 + (0.1e1 / 0.3e1)*_t16*_t39*_t73 - _t37*((0.1e1 / 0.3e1)*_hc2[25]*_t16*_t73 - _t114*_t75 - _t194*_t37 - _t195*_t38) - _t38*((0.1e1 / 0.3e1)*_hc2[45]*_t16*_t73 - _t116*_t75 - _t195*_t37 - _t38*(-_hc2[61]*_t138 + (0.1e1 / 0.4e1)*_hc2[64]*_t57*_t75))));
  const double d4F_dna_dgaa3 = _t159 + na*(_t13*((0.1e1 / 0.4e1)*_hc0[9]*_t153*_t54*_t61 + (0.1e1 / 0.4e1)*_hc1[9]*_t153*_t54*_t61 - _t147*_t206 - _t148*_t206 - _t155*_t205 - _t157*_t205 - _t210*_t25 - _t211*_t25 - _t22*(_hc0[19]*_t207 - _hc0[22]*_t208 + _t197*_t209) - _t22*(_hc1[19]*_t207 - _hc1[22]*_t208 + _t198*_t209)) + params->c1*((0.1e1 / 0.2e1)*_hc2[25]*_t153*_t54 - 0.1e1 / 0.2e1*_t151*_t16 - 0.2e1*_t154*_t16 - _t204*_t37 - _t38*(_hc2[45]*_t201 - _hc2[51]*_t202 + _t195*_t203)));
  const double d4F_dgaa4 = na*(_t13*((0.9e1 / 0.32e2)*_hc0[9]*_t213*_t57*_t61 + (0.9e1 / 0.32e2)*_hc1[9]*_t213*_t57*_t61 - _t147*_t215 - _t148*_t215 + (0.1e1 / 0.4e1)*_t210*_t27*_t6*_t8 + (0.1e1 / 0.4e1)*_t211*_t27*_t6*_t8 - _t214*_t76 - _t214*_t79) + params->c1*(-0.15e2 / 0.16e2*_hc2[15]*_t212 + (0.9e1 / 0.16e2)*_hc2[25]*_t213*_t57 - 0.3e1 / 0.4e1*_t139*_t77 + (0.1e1 / 0.2e1)*_t204*_t27*_t8));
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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (POW_1_3(_t2)));
  const double _t14 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = sqrt(_t15);
  const double _t17 = -params->c1 + params->c2;
  double _hc0[15];
  opz_pow_n_m1(p, _t4, 0.1e1, _hc0);
  double _hc1[126];
  f_pw91(p, _t8/POW_1_3(na), 0.1e1, _t10*_t9, 0, 0, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -_t4, 0.1e1, _hc2);
  double _hc3[126];
  f_pw91(p, _t8/POW_1_3(nb), -0.1e1, _t11*_t12, 0, 0, _hc3);
  double _hc4[126];
  f_pw91(p, _t13*_t8, _t4, _t14*_t16, 0, 0, _hc4);
  const double _t18 = _hc0[0] + 0.1e1;
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t20 = _hc2[0] + 0.1e1;
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = _hc4[0]*params->c1 + _t17*(_hc1[0]*_t19 + _hc3[0]*_t21);
  const double zk = _t22;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = -_t3;
  const double _t24 = (0.1e1 / (_t2 * _t2));
  const double _t25 = _t1*_t24;
  const double _t26 = _t23 + _t25;
  const double _t27 = -_t26;
  const double _t28 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t30 = (0.4e1 / 0.3e1)*_t16;
  const double _t31 = (0.1e1 / 0.6e1)*_t7;
  const double _t32 = _t14*_t31;
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t40 = _t39*_t9;
  const double _t41 = (0.4e1 / 0.3e1)*_t40;
  const double _t42 = _t10*_t7;
  const double _t43 = (0.1e1 / 0.6e1)*_t42;
  const double _t47 = _t25 + _t3;
  const double _t48 = -_t47;
  const double _t55 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t56 = (0.4e1 / 0.3e1)*_t55;
  const double _t57 = _t12*_t31;
  const double _t61 = (0.1e1 / (_t16));
  const double _t63 = _t14*params->c1;
  const double _t66 = (0.1e1 / (_t9));
  const double _t68 = (0.1e1 / 0.4e1)*_t10;
  const double _t71 = _t13*params->c1;
  const double _t72 = (0.1e1 / (_t11));
  const double _t74 = (0.1e1 / 0.4e1)*_t12;
  const double _t29 = _hc4[15]*_t28;
  const double _t33 = _hc4[70]*_t32 + _t29*_t30;
  const double _t34 = params->c1*(_hc4[35]*_t27 - _t33);
  const double _t35 = _hc0[5]*_t27;
  const double _t36 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t37 = _hc2[5]*_hc3[0];
  const double _t38 = (0.1e1 / 0.2e1)*_t37;
  const double _t44 = -_hc1[15]*_t41 - _hc1[70]*_t43;
  const double _t45 = _t17*(_t19*_t44 + _t26*_t38 + _t35*_t36);
  const double _t46 = _t34 + _t45;
  const double _t49 = params->c1*(_hc4[35]*_t48 - _t33);
  const double _t50 = _hc2[5]*_t47;
  const double _t51 = (0.1e1 / 0.2e1)*_hc3[0];
  const double _t52 = _hc0[5]*_hc1[0];
  const double _t53 = (0.1e1 / 0.2e1)*_t52;
  const double _t54 = _hc3[15]*_t11;
  const double _t58 = -_hc3[70]*_t57 - _t54*_t56;
  const double _t59 = _t17*(_t21*_t58 + _t48*_t53 + _t50*_t51);
  const double _t60 = _t49 + _t59;
  const double _t62 = _hc4[15]*_t61;
  const double _t64 = _t62*_t63;
  const double _t65 = (0.1e1 / 0.2e1)*_t64;
  const double _t67 = _hc1[15]*_t66;
  const double _t69 = _t67*_t68;
  const double _t70 = _t17*_t18*_t69 + _t65;
  const double _t73 = _hc3[15]*_t72;
  const double _t75 = _t73*_t74;
  const double _t76 = _t17*_t20*_t75 + _t65;
  const double dF_dna = _t2*_t46 + _t22;
  const double dF_dnb = _t2*_t60 + _t22;
  const double dF_dgaa = _t2*_t70;
  const double dF_dgab = _t62*_t71;
  const double dF_dgbb = _t2*_t76;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t77 = 0.2e1*_t24;
  const double _t78 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t79 = 0.2e1*_t78;
  const double _t80 = _t1*_t79;
  const double _t81 = -_t77 + _t80;
  const double _t82 = (_t27 * _t27);
  const double _t84 = -_t81;
  const double _t85 = (_t26 * _t26);
  const double _t90 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t91 = (0.28e2 / 0.9e1)*_t90;
  const double _t92 = (0.2e1 / 0.9e1)*_t7;
  const double _t93 = _t39*_t92;
  const double _t97 = _t28*_t30;
  const double _t105 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t106 = (0.28e2 / 0.9e1)*_t105;
  const double _t107 = _t28*_t92;
  const double _t113 = _t26*_t47;
  const double _t114 = _t27*_t48;
  const double _t118 = (0.1e1 / 0.2e1)*_t48;
  const double _t125 = (_t47 * _t47);
  const double _t126 = _t77 + _t80;
  const double _t127 = -_t126;
  const double _t128 = (_t48 * _t48);
  const double _t129 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t130 = (0.28e2 / 0.9e1)*_t129;
  const double _t131 = _t55*_t92;
  const double _t132 = _t11*_t56;
  const double _t139 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t140 = (0.2e1 / 0.3e1)*_t139;
  const double _t142 = (0.2e1 / 0.3e1)*_t39;
  const double _t144 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t145 = (0.1e1 / 0.12e2)*_t7;
  const double _t146 = _t144*_t145;
  const double _t149 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t154 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t155 = _t145*_t154;
  const double _t160 = _t154*_t31;
  const double _t163 = _t17*_t26;
  const double _t166 = _t17*_t48;
  const double _t171 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t172 = (0.2e1 / 0.3e1)*_t171;
  const double _t174 = (0.2e1 / 0.3e1)*_t55;
  const double _t176 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t177 = _t145*_t176;
  const double _t181 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t183 = (0.1e1 / (gaa));
  const double _t186 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t187 = _t14*_t186;
  const double _t189 = (0.1e1 / (_t15));
  const double _t196 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t197 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t199 = (0.1e1 / (gbb));
  const double _t83 = _hc0[9]*_t36;
  const double _t86 = _hc2[9]*_t51;
  const double _t87 = -_hc1[25]*_t41 - _hc1[80]*_t43;
  const double _t88 = -_hc1[105]*_t43 - _hc1[80]*_t41;
  const double _t89 = _hc1[15]*_t9;
  const double _t94 = _hc1[70]*_t93 + _t89*_t91;
  const double _t95 = -_t41*_t87 - _t43*_t88 + _t94;
  const double _t96 = _t17*(_t19*_t95 + _t35*_t44 + _t38*_t84 + _t53*_t81 + _t82*_t83 + _t85*_t86);
  const double _t98 = _hc4[45]*_t97 + _hc4[90]*_t32;
  const double _t99 = _hc4[55]*_t27 - _t98;
  const double _t100 = _hc4[25]*_t97 + _hc4[80]*_t32;
  const double _t101 = _hc4[45]*_t27 - _t100;
  const double _t102 = _hc4[105]*_t32 + _hc4[80]*_t97;
  const double _t103 = _hc4[90]*_t27 - _t102;
  const double _t104 = _hc4[15]*_t16;
  const double _t108 = _hc4[70]*_t107 + _t104*_t106;
  const double _t109 = params->c1*(_hc4[35]*_t81 - _t101*_t97 - _t103*_t32 + _t108 + _t27*_t99);
  const double _t110 = _t109 + _t96;
  const double _t111 = _t52*_t78;
  const double _t112 = _t37*_t78;
  const double _t115 = _hc2[5]*_t58;
  const double _t116 = (0.1e1 / 0.2e1)*_t115;
  const double _t117 = _hc0[5]*_t44;
  const double _t119 = _t17*(_t1*_t111 - _t1*_t112 + _t113*_t86 + _t114*_t83 + _t116*_t26 + _t117*_t118);
  const double _t120 = _hc4[55]*_t48 - _t98;
  const double _t121 = _hc4[45]*_t48 - _t100;
  const double _t122 = _hc4[90]*_t48 - _t102;
  const double _t123 = _t108 - _t121*_t97 - _t122*_t32;
  const double _t124 = params->c1*(_hc4[35]*_t80 + _t120*_t27 + _t123);
  const double _t133 = -_hc3[25]*_t132 - _hc3[80]*_t57;
  const double _t134 = -_hc3[105]*_t57 - _hc3[80]*_t132;
  const double _t135 = _hc3[70]*_t131 + _t130*_t54 - _t132*_t133 - _t134*_t57;
  const double _t136 = _t17*(_t125*_t86 + _t126*_t53 + _t127*_t38 + _t128*_t83 + _t135*_t21 + _t50*_t58);
  const double _t137 = params->c1*(_hc4[35]*_t126 + _t120*_t48 + _t123);
  const double _t138 = _t136 + _t137;
  const double _t141 = _hc1[25]*_t140;
  const double _t143 = _hc1[80]*_t66;
  const double _t147 = -_t141 - _t142*_t67 - _t143*_t146;
  const double _t148 = _t17*(_t147*_t19 + _t35*_t69);
  const double _t150 = _hc4[25]*_t149;
  const double _t151 = (0.2e1 / 0.3e1)*_t150;
  const double _t152 = _t29*_t61;
  const double _t153 = _hc4[80]*_t61;
  const double _t156 = _t151 + (0.2e1 / 0.3e1)*_t152 + _t153*_t155;
  const double _t157 = params->c1*((0.1e1 / 0.2e1)*_hc4[45]*_t14*_t27*_t61 - _t156);
  const double _t158 = _t148 + _t157;
  const double _t159 = (0.4e1 / 0.3e1)*_t150;
  const double _t161 = (0.4e1 / 0.3e1)*_t152 + _t153*_t160 + _t159;
  const double _t162 = params->c1*(_hc4[45]*_t14*_t27*_t61 - _t161);
  const double _t164 = _hc2[5]*_t75;
  const double _t165 = _t157 + _t163*_t164;
  const double _t167 = _hc0[5]*_t69;
  const double _t168 = params->c1*((0.1e1 / 0.2e1)*_hc4[45]*_t14*_t48*_t61 - _t156);
  const double _t169 = _t166*_t167 + _t168;
  const double _t170 = params->c1*(_hc4[45]*_t14*_t48*_t61 - _t161);
  const double _t173 = _hc3[25]*_t172;
  const double _t175 = _hc3[80]*_t72;
  const double _t178 = -_t173 - _t174*_t73 - _t175*_t177;
  const double _t179 = _t17*(_t178*_t21 + _t50*_t75);
  const double _t180 = _t168 + _t179;
  const double _t182 = _hc1[15]*_t181;
  const double _t184 = (0.1e1 / 0.4e1)*_hc1[25]*_t144*_t183 - _t182*_t68;
  const double _t185 = _t17*_t19;
  const double _t188 = _hc4[15]*_t187;
  const double _t190 = params->c1*((0.1e1 / 0.4e1)*_hc4[25]*_t154*_t189 - 0.1e1 / 0.4e1*_t188);
  const double _t191 = _t184*_t185 + _t190;
  const double _t192 = (0.1e1 / 0.2e1)*_t188;
  const double _t193 = params->c1*((0.1e1 / 0.2e1)*_hc4[25]*_t154*_t189 - _t192);
  const double _t194 = _hc4[15]*_t186;
  const double _t195 = _t194*_t71;
  const double _t198 = _hc3[15]*_t197;
  const double _t200 = (0.1e1 / 0.4e1)*_hc3[25]*_t176*_t199 - _t198*_t74;
  const double _t201 = _t17*_t21;
  const double _t202 = _t190 + _t200*_t201;
  const double d2F_dna2 = _t110*_t2 + 0.2e1*_t34 + 0.2e1*_t45;
  const double d2F_dna_dnb = _t2*(_t119 + _t124) + _t46 + _t60;
  const double d2F_dnb2 = _t138*_t2 + 0.2e1*_t49 + 0.2e1*_t59;
  const double d2F_dna_dgaa = _t158*_t2 + _t70;
  const double d2F_dna_dgab = _t162*_t2 + _t64;
  const double d2F_dna_dgbb = _t165*_t2 + _t76;
  const double d2F_dnb_dgaa = _t169*_t2 + _t70;
  const double d2F_dnb_dgab = _t170*_t2 + _t64;
  const double d2F_dnb_dgbb = _t180*_t2 + _t76;
  const double d2F_dgaa2 = _t191*_t2;
  const double d2F_dgaa_dgab = _t193*_t2;
  const double d2F_dgaa_dgbb = _t190*_t2;
  const double d2F_dgab2 = _hc4[25]*_t189*_t196*params->c1 - _t195;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc4[25]*_t189*_t196*params->c1 - 0.1e1 / 0.2e1*_t195;
  const double d2F_dgbb2 = _t2*_t202;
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
  const double _t203 = (_t27 * _t27 * _t27);
  const double _t205 = 0.6e1*_t78;
  const double _t206 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t207 = 0.6e1*_t206;
  const double _t208 = _t1*_t207;
  const double _t209 = -_t205 + _t208;
  const double _t210 = -_t209;
  const double _t211 = (_t26 * _t26 * _t26);
  const double _t214 = 0.4e1*_t24;
  const double _t215 = 0.4e1*_t1*_t78;
  const double _t216 = -_t214 + _t215;
  const double _t217 = -_t216;
  const double _t221 = (0.3e1 / 0.2e1)*_t82;
  const double _t223 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t224 = (0.280e3 / 0.27e2)*_t223;
  const double _t225 = (0.14e2 / 0.27e2)*_t7;
  const double _t226 = _t225*_t90;
  const double _t227 = _t9*_t91;
  const double _t242 = _t106*_t16;
  const double _t245 = 0.2e1*_t81;
  const double _t254 = (0.56e2 / 0.9e1)*_t105;
  const double _t259 = (0.4e1 / 0.9e1)*_t28*_t7;
  const double _t260 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t261 = (0.280e3 / 0.27e2)*_t260;
  const double _t263 = _t105*_t225;
  const double _t268 = _t208 - 0.2e1*_t78;
  const double _t269 = -_t268;
  const double _t275 = _t47*_t85;
  const double _t276 = -_t1*_t24;
  const double _t277 = _t23 + _t276;
  const double _t281 = (0.1e1 / 0.2e1)*_t85;
  const double _t299 = _t1*_t206;
  const double _t300 = 0.3e1*_t299;
  const double _t304 = _t276 + _t3;
  const double _t305 = _t128*_t304;
  const double _t306 = (0.1e1 / 0.2e1)*_t126;
  const double _t307 = (0.1e1 / 0.2e1)*_t128;
  const double _t310 = (0.1e1 / 0.2e1)*_t26;
  const double _t319 = (_t47 * _t47 * _t47);
  const double _t320 = _t205 + _t208;
  const double _t321 = -_t320;
  const double _t322 = (_t48 * _t48 * _t48);
  const double _t323 = _t214 + _t215;
  const double _t324 = -_t323;
  const double _t325 = (0.3e1 / 0.2e1)*_t125;
  const double _t326 = (0.3e1 / 0.2e1)*_t127;
  const double _t328 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t329 = (0.280e3 / 0.27e2)*_t328;
  const double _t330 = _t129*_t225;
  const double _t331 = _t11*_t130;
  const double _t340 = _t16*_t254;
  const double _t346 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t347 = (0.14e2 / 0.9e1)*_t346;
  const double _t348 = (0.14e2 / 0.9e1)*_t90;
  const double _t349 = (0.1e1 / 0.9e1)*_t7;
  const double _t350 = _t139*_t349;
  const double _t351 = _t142*_t66;
  const double _t353 = _t146*_t66;
  const double _t359 = (0.2e1 / 0.3e1)*_t149;
  const double _t362 = (0.2e1 / 0.3e1)*_t28;
  const double _t363 = _t155*_t61;
  const double _t367 = _t362*_t61;
  const double _t370 = _t14*_t61;
  const double _t375 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t378 = (0.14e2 / 0.9e1)*_t105;
  const double _t383 = (0.4e1 / 0.3e1)*_t149;
  const double _t385 = (0.4e1 / 0.3e1)*_t28;
  const double _t386 = _t160*_t61;
  const double _t390 = _t385*_t61;
  const double _t405 = _t1*_t78;
  const double _t406 = (0.1e1 / 0.2e1)*_t10;
  const double _t423 = _t2*params->c1;
  const double _t424 = (0.1e1 / 0.2e1)*_t12;
  const double _t438 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t439 = (0.14e2 / 0.9e1)*_t438;
  const double _t440 = (0.14e2 / 0.9e1)*_t129;
  const double _t441 = _t171*_t349;
  const double _t442 = _t174*_t72;
  const double _t444 = _t177*_t72;
  const double _t452 = _t181*_t68;
  const double _t457 = (0.1e1 / 0.4e1)*_t187;
  const double _t465 = (0.1e1 / 0.2e1)*_t187;
  const double _t474 = pow(_t2, -0.5e1);
  const double _t483 = (0.1e1 / 0.2e1)*_t154;
  const double _t493 = _t197*_t74;
  const double _t499 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t501 = (0.3e1 / 0.8e1)*_t10;
  const double _t502 = (0.1e1 / 0.4e1)*_t144;
  const double _t503 = (0.1e1 / (gaa * gaa));
  const double _t506 = pow(_t15, -0.5e1 / 0.2e1);
  const double _t507 = _t14*_t506;
  const double _t509 = (0.1e1 / 0.4e1)*_t154;
  const double _t510 = (0.1e1 / (_t15 * _t15));
  const double _t512 = (0.1e1 / 0.2e1)*_t370;
  const double _t526 = _t78*params->c1;
  const double _t532 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t534 = (0.3e1 / 0.8e1)*_t12;
  const double _t535 = (0.1e1 / 0.4e1)*_t176;
  const double _t536 = (0.1e1 / (gbb * gbb));
  const double _t204 = _hc0[12]*_t36;
  const double _t212 = _hc2[12]*_t51;
  const double _t213 = _t27*_t83;
  const double _t218 = _t26*_t86;
  const double _t219 = (0.3e1 / 0.2e1)*_t117;
  const double _t220 = _hc0[9]*_t44;
  const double _t222 = (0.3e1 / 0.2e1)*_t35;
  const double _t228 = (0.2e1 / 0.9e1)*_hc1[80];
  const double _t229 = -_hc1[31]*_t41 - _hc1[86]*_t43;
  const double _t230 = -_hc1[111]*_t43 - _hc1[86]*_t41;
  const double _t231 = _hc1[25]*_t227 + _t228*_t39*_t7 - _t229*_t41 - _t230*_t43;
  const double _t232 = -_hc1[111]*_t41 - _hc1[120]*_t43;
  const double _t233 = _hc1[105]*_t93 + _hc1[80]*_t227 - _t230*_t41 - _t232*_t43;
  const double _t234 = -_hc1[70]*_t226 - _t224*_t89 - _t231*_t41 - _t233*_t43 + (0.4e1 / 0.9e1)*_t39*_t5*_t6*_t88 + (0.56e2 / 0.9e1)*_t87*_t9*_t90;
  const double _t235 = _t17*(_t19*_t234 + _t203*_t204 + _t209*_t38 + _t210*_t53 + _t211*_t212 + _t213*_t216 + _t213*_t81 + _t217*_t218 + _t218*_t84 + _t219*_t81 + _t220*_t221 + _t222*_t95);
  const double _t236 = _hc4[100]*_t32 + _hc4[61]*_t97;
  const double _t237 = _hc4[65]*_t27 - _t236;
  const double _t238 = _hc4[51]*_t97 + _hc4[96]*_t32;
  const double _t239 = _hc4[61]*_t27 - _t238;
  const double _t240 = _hc4[115]*_t32 + _hc4[96]*_t97;
  const double _t241 = _hc4[100]*_t27 - _t240;
  const double _t243 = _hc4[45]*_t242 + _hc4[90]*_t107;
  const double _t244 = _hc4[55]*_t81 + _t237*_t27 - _t239*_t97 - _t241*_t32 + _t243;
  const double _t246 = _hc4[45]*_t81;
  const double _t247 = _hc4[31]*_t97 + _hc4[86]*_t32;
  const double _t248 = _hc4[51]*_t27 - _t247;
  const double _t249 = _hc4[111]*_t32 + _hc4[86]*_t97;
  const double _t250 = _hc4[96]*_t27 - _t249;
  const double _t251 = _hc4[25]*_t242 + _hc4[80]*_t107;
  const double _t252 = _t239*_t27 + _t246 - _t248*_t97 - _t250*_t32 + _t251;
  const double _t253 = _t101*_t16;
  const double _t255 = _hc4[111]*_t97 + _hc4[120]*_t32;
  const double _t256 = _hc4[115]*_t27 - _t255;
  const double _t257 = _hc4[105]*_t107 + _hc4[80]*_t242;
  const double _t258 = _hc4[90]*_t81 + _t241*_t27 - _t250*_t97 - _t256*_t32 + _t257;
  const double _t262 = _t104*_t261;
  const double _t264 = _hc4[70]*_t263;
  const double _t265 = -_t262 - _t264;
  const double _t266 = params->c1*(_hc4[35]*_t210 + _t103*_t259 + _t244*_t27 + _t245*_t99 - _t252*_t97 + _t253*_t254 - _t258*_t32 + _t265);
  const double _t267 = _t235 + _t266;
  const double _t270 = _hc0[9]*_hc1[0];
  const double _t271 = _t27*_t270;
  const double _t272 = _hc2[9]*_hc3[0];
  const double _t273 = _t26*_t272;
  const double _t274 = _t47*_t86;
  const double _t278 = _t204*_t82;
  const double _t279 = _t48*_t83;
  const double _t280 = _hc2[9]*_t58;
  const double _t282 = _t220*_t27;
  const double _t283 = _hc0[5]*_t118;
  const double _t284 = _t17*(_t116*_t84 + _t117*_t80 + _t212*_t275 + _t268*_t38 + _t269*_t53 + _t271*_t80 - _t273*_t80 + _t274*_t84 + _t277*_t278 + _t279*_t81 + _t280*_t281 + _t282*_t48 + _t283*_t95);
  const double _t285 = _hc4[65]*_t48 - _t236;
  const double _t286 = _hc4[61]*_t48 - _t238;
  const double _t287 = _hc4[100]*_t48 - _t240;
  const double _t288 = _t243 - _t286*_t97 - _t287*_t32;
  const double _t289 = _hc4[55]*_t80 + _t27*_t285 + _t288;
  const double _t290 = _hc4[51]*_t48 - _t247;
  const double _t291 = _hc4[96]*_t48 - _t249;
  const double _t292 = _t251 - _t290*_t97 - _t291*_t32;
  const double _t293 = _hc4[45]*_t80 + _t27*_t286 + _t292;
  const double _t294 = _hc4[115]*_t48 - _t255;
  const double _t295 = _t257 - _t291*_t97 - _t294*_t32;
  const double _t296 = _hc4[90]*_t80 + _t27*_t287 + _t295;
  const double _t297 = params->c1*(_hc4[35]*_t269 + _t101*_t242 + _t103*_t107 + _t107*_t122 + _t120*_t81 + _t121*_t242 + _t265 + _t27*_t289 - _t293*_t97 - _t296*_t32 + _t80*_t99);
  const double _t298 = 0.2e1*_t119 + 0.2e1*_t124;
  const double _t301 = _t272*_t47;
  const double _t302 = _t270*_t48;
  const double _t303 = _t125*_t212;
  const double _t308 = _t280*_t47;
  const double _t309 = _hc2[5]*_t135;
  const double _t311 = _t17*(-_t111 + _t112 - _t115*_t80 + _t117*_t306 + _t126*_t213 + _t127*_t218 + _t204*_t305 + _t220*_t307 + _t26*_t303 + _t26*_t308 + _t300*_t37 - _t300*_t52 - _t301*_t80 + _t302*_t80 + _t309*_t310);
  const double _t312 = _hc4[90]*_t126 + _t287*_t48 + _t295;
  const double _t313 = _t312*_t32;
  const double _t314 = _hc4[45]*_t126;
  const double _t315 = _t286*_t48 + _t292 + _t314;
  const double _t316 = _t315*_t97;
  const double _t317 = _hc4[55]*_t126 + _t285*_t48 + _t288;
  const double _t318 = params->c1*(-_hc4[35]*_t208 - _hc4[35]*_t79 + 0.4e1*_t1*_t120*_t78 + (0.56e2 / 0.9e1)*_t105*_t121*_t16 + (0.4e1 / 0.9e1)*_t122*_t28*_t5*_t6 - _t262 - _t264 + _t27*_t317 - _t313 - _t316);
  const double _t327 = (0.3e1 / 0.2e1)*_t50;
  const double _t332 = -_hc3[31]*_t132 - _hc3[86]*_t57;
  const double _t333 = -_hc3[111]*_t57 - _hc3[86]*_t132;
  const double _t334 = _hc3[25]*_t331 + _hc3[80]*_t131 - _t132*_t332 - _t333*_t57;
  const double _t335 = -_hc3[111]*_t132 - _hc3[120]*_t57;
  const double _t336 = _hc3[105]*_t131 + _hc3[80]*_t331 - _t132*_t333 - _t335*_t57;
  const double _t337 = -_hc3[70]*_t330 + (0.56e2 / 0.9e1)*_t11*_t129*_t133 - _t132*_t334 + (0.4e1 / 0.9e1)*_t134*_t5*_t55*_t6 - _t329*_t54 - _t336*_t57;
  const double _t338 = _t17*(_t115*_t326 + _t126*_t279 + _t127*_t274 + _t135*_t327 + _t204*_t322 + _t21*_t337 + _t212*_t319 + _t274*_t324 + _t279*_t323 + _t280*_t325 + _t320*_t38 + _t321*_t53);
  const double _t339 = 0.2e1*_t120;
  const double _t341 = params->c1*(_hc4[35]*_t321 + _t121*_t340 + _t122*_t259 + _t126*_t339 + _t265 - _t313 - _t316 + _t317*_t48);
  const double _t342 = _t338 + _t341;
  const double _t343 = 0.2e1*_t157;
  const double _t344 = _hc0[5]*_t81;
  const double _t345 = _hc0[9]*_t82;
  const double _t352 = _hc1[31]*_t140;
  const double _t354 = -_hc1[25]*_t351 - _hc1[86]*_t353 - _t352;
  const double _t355 = _hc1[86]*_t140;
  const double _t356 = -_hc1[111]*_t353 - _hc1[80]*_t351 - _t355;
  const double _t357 = _hc1[25]*_t347 + _t143*_t350 + _t348*_t67 - _t351*_t87 - _t354*_t41 - _t356*_t43;
  const double _t358 = _t17*(_t147*_t35 + _t19*_t357 + _t344*_t69 + _t345*_t69);
  const double _t360 = _hc4[51]*_t359;
  const double _t361 = _hc4[45]*_t61;
  const double _t364 = _hc4[96]*_t363 + _t360 + _t361*_t362;
  const double _t365 = (0.1e1 / 0.2e1)*_hc4[61]*_t14*_t27*_t61 - _t364;
  const double _t366 = _hc4[31]*_t359;
  const double _t368 = _hc4[25]*_t367 + _hc4[86]*_t363 + _t366;
  const double _t369 = (0.1e1 / 0.2e1)*_hc4[51]*_t14*_t27*_t61 - _t368;
  const double _t371 = _t246*_t370;
  const double _t372 = _hc4[86]*_t359;
  const double _t373 = _hc4[111]*_t363 + _hc4[80]*_t367 + _t372;
  const double _t374 = (0.1e1 / 0.2e1)*_hc4[96]*_t14*_t27*_t61 - _t373;
  const double _t376 = _hc4[25]*_t375;
  const double _t377 = (0.14e2 / 0.9e1)*_t376;
  const double _t379 = _t149*_t153;
  const double _t380 = _t349*_t379 + _t377 + _t378*_t62;
  const double _t381 = params->c1*(-_t101*_t367 + _t27*_t365 - _t32*_t374 - _t369*_t97 + (0.1e1 / 0.2e1)*_t371 + _t380);
  const double _t382 = _t358 + _t381;
  const double _t384 = _hc4[51]*_t383;
  const double _t387 = _hc4[96]*_t386 + _t361*_t385 + _t384;
  const double _t388 = _hc4[61]*_t14*_t27*_t61 - _t387;
  const double _t389 = _hc4[31]*_t383;
  const double _t391 = _hc4[25]*_t390 + _hc4[86]*_t386 + _t389;
  const double _t392 = _hc4[51]*_t14*_t27*_t61 - _t391;
  const double _t393 = _hc4[86]*_t383;
  const double _t394 = _hc4[111]*_t386 + _hc4[80]*_t390 + _t393;
  const double _t395 = _hc4[96]*_t14*_t27*_t61 - _t394;
  const double _t396 = (0.28e2 / 0.9e1)*_t376;
  const double _t397 = _t106*_t62 + _t379*_t92 + _t396;
  const double _t398 = params->c1*(-_t101*_t390 + _t27*_t388 - _t32*_t395 + _t371 - _t392*_t97 + _t397);
  const double _t399 = _hc2[5]*_t310;
  const double _t400 = _t17*_t399;
  const double _t401 = _t12*_t73;
  const double _t402 = _hc2[9]*_t75;
  const double _t403 = _t17*(_t164*_t84 + _t402*_t85);
  const double _t404 = _t381 + _t403;
  const double _t407 = _hc0[5]*_t67;
  const double _t408 = _t406*_t407;
  const double _t409 = _hc0[9]*_t114;
  const double _t410 = _t17*(_t147*_t283 + _t405*_t408 + _t409*_t69);
  const double _t411 = (0.1e1 / 0.2e1)*_hc4[61]*_t14*_t48*_t61 - _t364;
  const double _t412 = _t260*_t361;
  const double _t413 = _t1*_t412;
  const double _t414 = (0.1e1 / 0.2e1)*_hc4[51]*_t14*_t48*_t61 - _t368;
  const double _t415 = (0.1e1 / 0.2e1)*_hc4[96]*_t14*_t48*_t61 - _t373;
  const double _t416 = -_t121*_t367 - _t32*_t415 + _t380 - _t414*_t97;
  const double _t417 = params->c1*(_t27*_t411 + _t413 + _t416);
  const double _t418 = _hc4[61]*_t14*_t48*_t61 - _t387;
  const double _t419 = _hc4[51]*_t14*_t48*_t61 - _t391;
  const double _t420 = _hc4[96]*_t14*_t48*_t61 - _t394;
  const double _t421 = -_t121*_t390 - _t32*_t420 + _t397 - _t419*_t97;
  const double _t422 = _t27*_t418 + 0.2e1*_t413 + _t421;
  const double _t425 = _hc2[5]*_t73;
  const double _t426 = _t424*_t425;
  const double _t427 = _t17*(_t113*_t402 + _t178*_t399 - _t405*_t426);
  const double _t428 = _t17*_t283;
  const double _t429 = _t10*_t67;
  const double _t430 = 0.2e1*_t168;
  const double _t431 = _hc0[9]*_t69;
  const double _t432 = _t17*(_t126*_t167 + _t128*_t431);
  const double _t433 = _t314*_t370;
  const double _t434 = params->c1*(_t411*_t48 + _t416 + (0.1e1 / 0.2e1)*_t433);
  const double _t435 = _t432 + _t434;
  const double _t436 = params->c1*(_t418*_t48 + _t421 + _t433);
  const double _t437 = _hc2[9]*_t125;
  const double _t443 = _hc3[31]*_t172;
  const double _t445 = -_hc3[25]*_t442 - _hc3[86]*_t444 - _t443;
  const double _t446 = _hc3[86]*_t172;
  const double _t447 = -_hc3[111]*_t444 - _hc3[80]*_t442 - _t446;
  const double _t448 = _hc3[25]*_t439 - _t132*_t445 - _t133*_t442 + _t175*_t441 + _t440*_t73 - _t447*_t57;
  const double _t449 = _t17*(_t127*_t164 + _t178*_t50 + _t21*_t448 + _t437*_t75);
  const double _t450 = _t434 + _t449;
  const double _t451 = (0.1e1 / 0.2e1)*_t184;
  const double _t453 = -_hc1[25]*_t452 + (0.1e1 / 0.4e1)*_hc1[31]*_t144*_t183;
  const double _t454 = -_hc1[80]*_t452 + (0.1e1 / 0.4e1)*_hc1[86]*_t144*_t183;
  const double _t455 = (0.1e1 / 0.3e1)*_hc1[15]*_t181*_t39 - _t141*_t183 - _t41*_t453 - _t43*_t454;
  const double _t456 = _t17*(_t19*_t455 + _t35*_t451);
  const double _t458 = -_hc4[45]*_t457 + (0.1e1 / 0.4e1)*_hc4[51]*_t154*_t189;
  const double _t459 = _t151*_t189;
  const double _t460 = -_hc4[25]*_t457 + (0.1e1 / 0.4e1)*_hc4[31]*_t154*_t189;
  const double _t461 = -_hc4[80]*_t457 + (0.1e1 / 0.4e1)*_hc4[86]*_t154*_t189;
  const double _t462 = -0.1e1 / 0.3e1*_hc4[15]*_t186*_t28 + _t32*_t461 + _t459 + _t460*_t97;
  const double _t463 = params->c1*(_t27*_t458 - _t462);
  const double _t464 = _t456 + _t463;
  const double _t466 = -_hc4[45]*_t465 + (0.1e1 / 0.2e1)*_hc4[51]*_t154*_t189;
  const double _t467 = -0.2e1 / 0.3e1*_hc4[15]*_t186*_t28;
  const double _t468 = _t159*_t189;
  const double _t469 = -_hc4[25]*_t465 + (0.1e1 / 0.2e1)*_hc4[31]*_t154*_t189;
  const double _t470 = -_hc4[80]*_t465 + (0.1e1 / 0.2e1)*_hc4[86]*_t154*_t189;
  const double _t471 = _t32*_t470 + _t467 + _t468 + _t469*_t97;
  const double _t472 = params->c1*(_t27*_t466 - _t471);
  const double _t473 = _hc4[45]*_t27;
  const double _t475 = _hc4[31]*_t474*_t61;
  const double _t476 = _hc4[86]*_t189*_t206;
  const double _t477 = -0.4e1 / 0.3e1*_hc4[15]*_t186*_t28 - 0.1e1 / 0.6e1*_hc4[80]*_t154*_t186*_t5*_t6 + _t31*_t476 + _t468 + (0.4e1 / 0.3e1)*_t475;
  const double _t478 = params->c1*(_hc4[51]*_t154*_t189*_t27 - _t187*_t473 - _t477);
  const double _t479 = _hc4[25]*_t189;
  const double _t480 = _t154*_t479*params->c1 - _t188*params->c1;
  const double _t481 = -0.1e1 / 0.12e2*_hc4[80]*_t154*_t186*_t5*_t6 + _t145*_t476 + _t459 + _t467 + (0.2e1 / 0.3e1)*_t475;
  const double _t482 = params->c1*((0.1e1 / 0.2e1)*_hc4[51]*_t154*_t189*_t27 - _t465*_t473 - _t481);
  const double _t484 = -_t192*params->c1 + _t479*_t483*params->c1;
  const double _t485 = _t200*_t400 + _t463;
  const double _t486 = params->c1*(_t458*_t48 - _t462);
  const double _t487 = _t184*_t428 + _t486;
  const double _t488 = params->c1*(_t466*_t48 - _t471);
  const double _t489 = _hc4[45]*_t48;
  const double _t490 = params->c1*(_hc4[51]*_t154*_t189*_t48 - _t187*_t489 - _t477);
  const double _t491 = params->c1*((0.1e1 / 0.2e1)*_hc4[51]*_t154*_t189*_t48 - _t465*_t489 - _t481);
  const double _t492 = (0.1e1 / 0.2e1)*_t200;
  const double _t494 = -_hc3[25]*_t493 + (0.1e1 / 0.4e1)*_hc3[31]*_t176*_t199;
  const double _t495 = -_hc3[80]*_t493 + (0.1e1 / 0.4e1)*_hc3[86]*_t176*_t199;
  const double _t496 = (0.1e1 / 0.3e1)*_hc3[15]*_t197*_t55 - _t132*_t494 - _t173*_t199 - _t495*_t57;
  const double _t497 = _t17*(_t21*_t496 + _t492*_t50);
  const double _t498 = _t486 + _t497;
  const double _t500 = _hc1[15]*_t499;
  const double _t504 = _t453*_t66;
  const double _t505 = -_hc1[25]*_t502*_t503 + _t406*_t504 + _t500*_t501;
  const double _t508 = _hc4[15]*_t507;
  const double _t511 = _hc4[25]*_t510;
  const double _t513 = params->c1*(_t460*_t512 + (0.3e1 / 0.8e1)*_t508 - _t509*_t511);
  const double _t514 = _t185*_t505 + _t513;
  const double _t515 = (0.3e1 / 0.4e1)*_t508;
  const double _t516 = _t483*_t511;
  const double _t517 = params->c1*(_t469*_t512 + _t515 - _t516);
  const double _t518 = _t2*_t513;
  const double _t519 = _t154*_t511;
  const double _t520 = (0.3e1 / 0.2e1)*_t519;
  const double _t521 = _hc4[31]*_t186;
  const double _t522 = _t206*_t521;
  const double _t523 = (0.1e1 / 0.2e1)*_t522;
  const double _t524 = params->c1*((0.3e1 / 0.2e1)*_t508 - _t520 + _t523);
  const double _t525 = params->c1*(_t515 - 0.3e1 / 0.4e1*_t519 + (0.1e1 / 0.4e1)*_t522);
  const double _t527 = _t521*_t526;
  const double _t528 = _hc4[15]*_t506;
  const double _t529 = _t528*_t71;
  const double _t530 = _t196*_t511*params->c1;
  const double _t531 = _t460*_t61;
  const double _t533 = _hc3[15]*_t532;
  const double _t537 = _t494*_t72;
  const double _t538 = -_hc3[25]*_t535*_t536 + _t424*_t537 + _t533*_t534;
  const double _t539 = _t201*_t538 + _t513;
  const double d3F_dna3 = 0.3e1*_t109 + _t2*_t267 + 0.3e1*_t96;
  const double d3F_dna2_dnb = _t110 + _t2*(_t284 + _t297) + _t298;
  const double d3F_dna_dnb2 = _t138 + _t2*(_t311 + _t318) + _t298;
  const double d3F_dnb3 = 0.3e1*_t136 + 0.3e1*_t137 + _t2*_t342;
  const double d3F_dna2_dgaa = 0.2e1*_t148 + _t2*_t382 + _t343;
  const double d3F_dna2_dgab = 0.2e1*_t162 + _t2*_t398;
  const double d3F_dna2_dgbb = _t2*_t404 + _t343 + _t400*_t401;
  const double d3F_dna_dnb_dgaa = _t158 + _t169 + _t2*(_t410 + _t417);
  const double d3F_dna_dnb_dgab = _t162 + _t170 + _t422*_t423;
  const double d3F_dna_dnb_dgbb = _t165 + _t180 + _t2*(_t417 + _t427);
  const double d3F_dnb2_dgaa = _t2*_t435 + _t428*_t429 + _t430;
  const double d3F_dnb2_dgab = 0.2e1*_t170 + _t2*_t436;
  const double d3F_dnb2_dgbb = 0.2e1*_t179 + _t2*_t450 + _t430;
  const double d3F_dna_dgaa2 = _t191 + _t2*_t464;
  const double d3F_dna_dgaa_dgab = _t193 + _t2*_t472;
  const double d3F_dna_dgaa_dgbb = _t190 + _t2*_t463;
  const double d3F_dna_dgab2 = _t2*_t478 + _t480;
  const double d3F_dna_dgab_dgbb = _t2*_t482 + _t484;
  const double d3F_dna_dgbb2 = _t2*_t485 + _t202;
  const double d3F_dnb_dgaa2 = _t191 + _t2*_t487;
  const double d3F_dnb_dgaa_dgab = _t193 + _t2*_t488;
  const double d3F_dnb_dgaa_dgbb = _t190 + _t2*_t486;
  const double d3F_dnb_dgab2 = _t2*_t490 + _t480;
  const double d3F_dnb_dgab_dgbb = _t2*_t491 + _t484;
  const double d3F_dnb_dgbb2 = _t2*_t498 + _t202;
  const double d3F_dgaa3 = _t2*_t514;
  const double d3F_dgaa2_dgab = _t2*_t517;
  const double d3F_dgaa2_dgbb = _t518;
  const double d3F_dgaa_dgab2 = _t2*_t524;
  const double d3F_dgaa_dgab_dgbb = _t2*_t525;
  const double d3F_dgaa_dgbb2 = _t518;
  const double d3F_dgab3 = _t527 + 0.3e1*_t529 - 0.3e1*_t530;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t527 + (0.3e1 / 0.2e1)*_t529 - 0.3e1 / 0.2e1*_t530;
  const double d3F_dgab_dgbb2 = (0.3e1 / 0.4e1)*_t529 - 0.1e1 / 0.2e1*_t530 + _t531*_t71;
  const double d3F_dgbb3 = _t2*_t539;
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
  const double _t541 = 0.24e2*_t206;
  const double _t542 = _t1*_t474;
  const double _t543 = 0.24e2*_t542;
  const double _t544 = -_t541 + _t543;
  const double _t546 = 0.12e2*_t78;
  const double _t547 = 0.12e2*_t206;
  const double _t548 = _t1*_t547;
  const double _t549 = -_t546 + _t548;
  const double _t553 = 0.6e1*_t24;
  const double _t554 = 0.6e1*na - 0.6e1*nb;
  const double _t555 = 0.4e1*na - 0.4e1*nb;
  const double _t556 = 0.2e1*na - 0.2e1*nb;
  const double _t557 = _t556*_t78 - _t77;
  const double _t558 = _t1*_t205;
  const double _t561 = 0.3e1*_t82;
  const double _t562 = 0.3e1*_t81;
  const double _t564 = (0.140e3 / 0.81e2)*_t7;
  const double _t565 = _t224*_t9;
  const double _t586 = _t16*_t261;
  const double _t604 = (0.28e2 / 0.3e1)*_t105*_t16;
  const double _t611 = _t362*_t7;
  const double _t612 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t614 = _t543 - _t547;
  const double _t618 = 0.3e1*_t78;
  const double _t619 = _t1*_t618;
  const double _t622 = _t548 - 0.4e1*_t78;
  const double _t627 = (0.3e1 / 0.2e1)*_t81;
  const double _t646 = (0.28e2 / 0.27e2)*_t105;
  const double _t649 = (0.1e1 / 0.2e1)*_t84;
  const double _t651 = _t556*_t78 + _t77;
  const double _t653 = pow(_t2, -0.6e1);
  const double _t654 = 0.4e1*(_t1 * _t1)*_t653;
  const double _t656 = 0.12e2*_t542;
  const double _t675 = 0.9e1*_t299;
  const double _t676 = 0.3e1*_t126;
  const double _t677 = 0.2e1*_t126;
  const double _t680 = _t541 + _t543;
  const double _t681 = _t546 + _t548;
  const double _t683 = _t11*_t329;
  const double _t692 = (0.7e1 / 0.27e2)*_t7;
  const double _t693 = _t348*_t66;
  const double _t694 = _t350*_t66;
  const double _t701 = (0.14e2 / 0.9e1)*_t375;
  const double _t702 = _t149*_t61;
  const double _t703 = _t349*_t702;
  const double _t708 = _t378*_t61;
  const double _t712 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t725 = (0.28e2 / 0.9e1)*_t375;
  const double _t726 = _t702*_t92;
  const double _t731 = _t106*_t61;
  const double _t744 = _t1*_t260;
  const double _t745 = _t61*_t744;
  const double _t771 = (0.3e1 / 0.2e1)*_t299;
  const double _t780 = _t440*_t72;
  const double _t781 = _t441*_t72;
  const double _t797 = (0.1e1 / 0.3e1)*_t186*_t28;
  const double _t814 = _t186*_t362;
  const double _t821 = _t474*_t61;
  const double _t822 = (0.4e1 / 0.3e1)*_t821;
  const double _t823 = _t189*_t206;
  const double _t824 = _t31*_t823;
  const double _t828 = (0.8e1 / 0.3e1)*_t28*_t61;
  const double _t833 = (0.2e1 / 0.3e1)*_t821;
  const double _t834 = _t145*_t823;
  const double _t864 = _t499*_t501;
  const double _t865 = _t502*_t503;
  const double _t866 = _t406*_t66;
  const double _t868 = (0.3e1 / 0.8e1)*_t507;
  const double _t869 = _t509*_t510;
  const double _t875 = (0.3e1 / 0.4e1)*_t507;
  const double _t877 = _t483*_t510;
  const double _t885 = (0.3e1 / 0.2e1)*_t507;
  const double _t886 = _t154*_t510;
  const double _t887 = (0.3e1 / 0.2e1)*_t886;
  const double _t888 = _t186*_t206;
  const double _t889 = (0.1e1 / 0.2e1)*_t888;
  const double _t895 = (0.3e1 / 0.4e1)*_t886;
  const double _t896 = (0.1e1 / 0.4e1)*_t888;
  const double _t900 = 0.3e1*_t886;
  const double _t914 = _t532*_t534;
  const double _t915 = _t535*_t536;
  const double _t916 = _t424*_t72;
  const double _t920 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t540 = _hc0[14]*_t36;
  const double _t545 = _hc2[14]*_t51;
  const double _t550 = _t81*_t83;
  const double _t551 = _t84*_t86;
  const double _t552 = _hc0[12]*_t44;
  const double _t559 = _t212*_t85;
  const double _t560 = _hc0[9]*(_t40*((0.16e2 / 0.9e1)*_hc1[25]*_t40 + _t228*_t42) + _t42*((0.1e1 / 0.36e2)*_hc1[105]*_t42 + _t228*_t40) + _t94);
  const double _t563 = _hc0[5]*_t95;
  const double _t566 = -_hc1[114]*_t43 - _hc1[89]*_t41;
  const double _t567 = -_hc1[114]*_t41 - _hc1[123]*_t43;
  const double _t568 = _hc1[111]*_t93 + _hc1[86]*_t227 - _t41*_t566 - _t43*_t567;
  const double _t569 = _hc4[104]*_t32 + _hc4[68]*_t97;
  const double _t570 = _hc4[103]*_t32 + _hc4[64]*_t97;
  const double _t571 = _hc4[68]*_t27 - _t570;
  const double _t572 = _hc4[103]*_t97 + _hc4[119]*_t32;
  const double _t573 = _hc4[104]*_t27 - _t572;
  const double _t574 = _hc4[100]*_t107 + _hc4[61]*_t242;
  const double _t575 = _hc4[61]*_t81;
  const double _t576 = _hc4[54]*_t97 + _hc4[99]*_t32;
  const double _t577 = _hc4[64]*_t27 - _t576;
  const double _t578 = _hc4[118]*_t32 + _hc4[99]*_t97;
  const double _t579 = _hc4[103]*_t27 - _t578;
  const double _t580 = _hc4[51]*_t242 + _hc4[96]*_t107;
  const double _t581 = _t27*_t571 - _t32*_t579 + _t575 - _t577*_t97 + _t580;
  const double _t582 = _hc4[118]*_t97 + _hc4[124]*_t32;
  const double _t583 = _hc4[119]*_t27 - _t582;
  const double _t584 = _hc4[115]*_t107 + _hc4[96]*_t242;
  const double _t585 = _hc4[100]*_t81 + _t27*_t573 - _t32*_t583 - _t579*_t97 + _t584;
  const double _t587 = _hc4[45]*_t586;
  const double _t588 = _hc4[90]*_t263;
  const double _t589 = -_t587 - _t588;
  const double _t590 = _t253*_t260;
  const double _t591 = _hc4[51]*_t81;
  const double _t592 = _hc4[34]*_t97 + _hc4[89]*_t32;
  const double _t593 = _hc4[114]*_t32 + _hc4[89]*_t97;
  const double _t594 = _hc4[99]*_t27 - _t593;
  const double _t595 = _hc4[31]*_t242 + _hc4[86]*_t107;
  const double _t596 = _hc4[96]*_t81;
  const double _t597 = _hc4[114]*_t97 + _hc4[123]*_t32;
  const double _t598 = _hc4[118]*_t27 - _t597;
  const double _t599 = _hc4[111]*_t107 + _hc4[86]*_t242;
  const double _t600 = _t27*_t579 - _t32*_t598 - _t594*_t97 + _t596 + _t599;
  const double _t601 = _hc4[25]*_t586;
  const double _t602 = _hc4[80]*_t263;
  const double _t603 = -_t601 - _t602;
  const double _t605 = _t103*_t7;
  const double _t606 = _hc4[123]*_t97 + _hc4[125]*_t32;
  const double _t607 = _hc4[111]*_t242 + _hc4[120]*_t107;
  const double _t608 = _hc4[80]*_t586;
  const double _t609 = _hc4[105]*_t263;
  const double _t610 = -_t608 - _t609;
  const double _t613 = _hc4[70]*_t260*_t564 + (0.3640e4 / 0.81e2)*_t104*_t612;
  const double _t615 = _t270*_t405;
  const double _t616 = _hc0[12]*_hc1[0];
  const double _t617 = _t272*_t405;
  const double _t620 = _hc2[12]*_hc3[0];
  const double _t621 = _t619*_t620;
  const double _t623 = _hc2[12]*_t58;
  const double _t624 = _t113*_t212;
  const double _t625 = _t114*_t204;
  const double _t626 = _t280*_t310;
  const double _t628 = _t220*_t48;
  const double _t629 = _hc4[69]*_t48 - _t569;
  const double _t630 = _hc4[68]*_t48 - _t570;
  const double _t631 = _hc4[104]*_t48 - _t572;
  const double _t632 = -_t32*_t631 + _t574 - _t630*_t97;
  const double _t633 = _hc4[64]*_t48 - _t576;
  const double _t634 = _hc4[103]*_t48 - _t578;
  const double _t635 = -_t32*_t634 + _t580 - _t633*_t97;
  const double _t636 = _hc4[61]*_t80 + _t27*_t630 + _t635;
  const double _t637 = _hc4[119]*_t48 - _t582;
  const double _t638 = -_t32*_t637 + _t584 - _t634*_t97;
  const double _t639 = _hc4[100]*_t80 + _t27*_t631 + _t638;
  const double _t640 = _hc4[45]*_t269;
  const double _t641 = _hc4[99]*_t48 - _t593;
  const double _t642 = -_t32*_t641 + _t595 - _t97*(_hc4[54]*_t48 - _t592);
  const double _t643 = _hc4[118]*_t48 - _t597;
  const double _t644 = -_t32*_t643 + _t599 - _t641*_t97;
  const double _t645 = _hc4[96]*_t80 + _t27*_t634 + _t644;
  const double _t647 = -_t32*(_hc4[124]*_t48 - _t606) + _t607 - _t643*_t97;
  const double _t648 = _t259*_t296 + _t293*_t340 + _t613;
  const double _t650 = _hc2[9]*_t135;
  const double _t652 = _t128*_t204;
  const double _t655 = _t26*_t280;
  const double _t657 = -_t37*_t656 + _t52*_t656;
  const double _t658 = _hc4[35]*_t543;
  const double _t659 = _hc4[100]*_t126 + _t48*_t631 + _t638;
  const double _t660 = _t32*_t659;
  const double _t661 = _hc4[61]*_t126;
  const double _t662 = _t48*_t630 + _t635 + _t661;
  const double _t663 = _t662*_t97;
  const double _t664 = _hc4[65]*_t126 + _t48*_t629 + _t632;
  const double _t665 = _t121*_t16*_t260;
  const double _t666 = _hc4[96]*_t126;
  const double _t667 = _t48*_t634 + _t644 + _t666;
  const double _t668 = _t32*_t667;
  const double _t669 = _hc4[51]*_t126;
  const double _t670 = _t97*(_t48*_t633 + _t642 + _t669);
  const double _t671 = _t122*_t7;
  const double _t672 = _t32*(_hc4[115]*_t126 + _t48*_t637 + _t647);
  const double _t673 = _t667*_t97;
  const double _t674 = _t118*_t220;
  const double _t678 = _hc4[55]*_t321 + _t259*_t287 + _t285*_t677 + _t286*_t340 + _t48*_t664 + _t589 - _t660 - _t663;
  const double _t679 = _t312*_t611 + _t315*_t604 - _t32*(_hc4[90]*_t321 + _t259*_t294 + _t287*_t677 + _t291*_t340 + _t48*_t659 + _t610 - _t672 - _t673) - _t378*_t671 + _t613 - 0.280e3 / 0.9e1*_t665 - _t97*(_hc4[45]*_t321 + _t259*_t291 + _t286*_t677 + _t290*_t340 + _t48*_t662 + _t603 - _t668 - _t670);
  const double _t682 = 0.2e1*_t308;
  const double _t684 = -_hc3[114]*_t57 - _hc3[89]*_t132;
  const double _t685 = -_hc3[114]*_t132 - _hc3[123]*_t57;
  const double _t686 = _hc3[111]*_t131 + _hc3[86]*_t331 - _t132*_t684 - _t57*_t685;
  const double _t687 = 0.3e1*_t381;
  const double _t688 = _hc0[12]*_t69;
  const double _t689 = _t27*_t431;
  const double _t690 = _hc0[5]*_t147;
  const double _t691 = _hc0[9]*_t147;
  const double _t695 = -_hc1[114]*_t353 - _hc1[86]*_t351 - _hc1[89]*_t140;
  const double _t696 = _hc4[103]*_t363 + _hc4[61]*_t367 + _hc4[64]*_t359;
  const double _t697 = _hc4[51]*_t367 + _hc4[54]*_t359 + _hc4[99]*_t363;
  const double _t698 = (0.1e1 / 0.2e1)*_hc4[64]*_t14*_t27*_t61 - _t697;
  const double _t699 = _hc4[118]*_t363 + _hc4[96]*_t367 + _hc4[99]*_t359;
  const double _t700 = (0.1e1 / 0.2e1)*_hc4[103]*_t14*_t27*_t61 - _t699;
  const double _t704 = _hc4[51]*_t701 + _hc4[96]*_t703 + _t361*_t378;
  const double _t705 = _hc4[31]*_t367 + _hc4[34]*_t359 + _hc4[89]*_t363;
  const double _t706 = _hc4[114]*_t363 + _hc4[86]*_t367 + _hc4[89]*_t359;
  const double _t707 = (0.1e1 / 0.2e1)*_hc4[99]*_t14*_t27*_t61 - _t706;
  const double _t709 = _hc4[25]*_t708 + _hc4[31]*_t701 + _hc4[86]*_t703;
  const double _t710 = _hc4[111]*_t367 + _hc4[114]*_t359 + _hc4[123]*_t363;
  const double _t711 = _hc4[111]*_t703 + _hc4[80]*_t708 + _hc4[86]*_t701;
  const double _t713 = _hc4[25]*_t712;
  const double _t714 = (0.140e3 / 0.27e2)*_t713;
  const double _t715 = (0.140e3 / 0.27e2)*_t260*_t62;
  const double _t716 = _t153*_t375;
  const double _t717 = _t692*_t716;
  const double _t718 = _t714 + _t715 + _t717;
  const double _t719 = params->c1*((0.1e1 / 0.2e1)*_hc4[45]*_t14*_t210*_t61 + (0.28e2 / 0.9e1)*_t101*_t105*_t61 + (0.56e2 / 0.9e1)*_t105*_t16*_t369 - _t252*_t367 + _t27*(-_t239*_t367 + _t27*((0.1e1 / 0.2e1)*_hc4[68]*_t14*_t27*_t61 - _t696) - _t32*_t700 + _t512*_t575 - _t698*_t97 + _t704) + (0.4e1 / 0.9e1)*_t28*_t374*_t5*_t6 - _t32*(-_t250*_t367 + _t27*_t700 - _t32*((0.1e1 / 0.2e1)*_hc4[118]*_t14*_t27*_t61 - _t710) + _t512*_t596 - _t707*_t97 + _t711) + 0.2e1*_t365*_t81 - _t718 - _t97*(-_t248*_t367 + _t27*_t698 - _t32*_t707 + _t512*_t591 + _t709 - _t97*((0.1e1 / 0.2e1)*_hc4[54]*_t14*_t27*_t61 - _t705)));
  const double _t720 = _hc4[103]*_t386 + _hc4[61]*_t390 + _hc4[64]*_t383;
  const double _t721 = _hc4[51]*_t390 + _hc4[54]*_t383 + _hc4[99]*_t386;
  const double _t722 = _hc4[64]*_t14*_t27*_t61 - _t721;
  const double _t723 = _hc4[118]*_t386 + _hc4[96]*_t390 + _hc4[99]*_t383;
  const double _t724 = _hc4[103]*_t14*_t27*_t61 - _t723;
  const double _t727 = _hc4[51]*_t725 + _hc4[96]*_t726 + _t106*_t361;
  const double _t728 = _hc4[31]*_t390 + _hc4[34]*_t383 + _hc4[89]*_t386;
  const double _t729 = _hc4[114]*_t386 + _hc4[86]*_t390 + _hc4[89]*_t383;
  const double _t730 = _hc4[99]*_t14*_t27*_t61 - _t729;
  const double _t732 = _hc4[25]*_t731 + _hc4[31]*_t725 + _hc4[86]*_t726;
  const double _t733 = _hc4[111]*_t390 + _hc4[114]*_t383 + _hc4[123]*_t386;
  const double _t734 = _hc4[111]*_t726 + _hc4[80]*_t731 + _hc4[86]*_t725;
  const double _t735 = (0.280e3 / 0.27e2)*_t713;
  const double _t736 = _t261*_t62;
  const double _t737 = _t225*_t716;
  const double _t738 = _t735 + _t736 + _t737;
  const double _t739 = _hc2[12]*_t75;
  const double _t740 = _t26*_t402;
  const double _t741 = _hc0[9]*_t405*_t429;
  const double _t742 = _t431*_t48;
  const double _t743 = (0.1e1 / 0.2e1)*_hc4[103]*_t14*_t48*_t61 - _t699;
  const double _t746 = _hc4[96]*_t745;
  const double _t747 = (0.1e1 / 0.2e1)*_hc4[99]*_t14*_t48*_t61 - _t706;
  const double _t748 = -_t291*_t367 - _t32*((0.1e1 / 0.2e1)*_hc4[118]*_t14*_t48*_t61 - _t710) + _t711 - _t747*_t97;
  const double _t749 = (0.1e1 / 0.2e1)*_hc4[64]*_t14*_t48*_t61 - _t697;
  const double _t750 = _hc4[51]*_t745;
  const double _t751 = -_t290*_t367 - _t32*_t747 + _t709 - _t97*((0.1e1 / 0.2e1)*_hc4[54]*_t14*_t48*_t61 - _t705);
  const double _t752 = (0.1e1 / 0.2e1)*_hc4[68]*_t14*_t48*_t61 - _t696;
  const double _t753 = _hc4[61]*_t745;
  const double _t754 = -_t286*_t367 - _t32*_t743 + _t704 - _t749*_t97;
  const double _t755 = params->c1*(_t101*_t708 + _t107*_t374 + _t107*_t415 + _t121*_t708 + _t242*_t369 + _t242*_t414 + _t27*(_t27*_t752 + _t753 + _t754) - _t293*_t367 - _t32*(_t27*_t743 + _t746 + _t748) + _t365*_t80 + _t411*_t81 + _t512*_t640 - _t714 - _t715 - _t717 - _t97*(_t27*_t749 + _t750 + _t751));
  const double _t756 = 0.2e1*_t417;
  const double _t757 = 0.2e1*_t410 + _t756;
  const double _t758 = 0.2e1*_t422*params->c1;
  const double _t759 = _hc4[103]*_t14*_t48*_t61 - _t723;
  const double _t760 = _hc4[99]*_t14*_t48*_t61 - _t729;
  const double _t761 = -_t291*_t390 - _t32*(_hc4[118]*_t14*_t48*_t61 - _t733) + _t734 - _t760*_t97;
  const double _t762 = _hc4[64]*_t14*_t48*_t61 - _t721;
  const double _t763 = -_t290*_t390 - _t32*_t760 + _t732 - _t97*(_hc4[54]*_t14*_t48*_t61 - _t728);
  const double _t764 = _hc4[68]*_t14*_t48*_t61 - _t720;
  const double _t765 = -_t286*_t390 - _t32*_t759 + _t727 - _t762*_t97;
  const double _t766 = _hc2[9]*_t401*_t405;
  const double _t767 = _t402*_t47;
  const double _t768 = _hc2[5]*_t178;
  const double _t769 = _hc2[9]*_t178;
  const double _t770 = 0.2e1*_t427 + _t756;
  const double _t772 = _t48*_t752 + _t512*_t661 + _t754;
  const double _t773 = _t1*_t361*_t612;
  const double _t774 = -0.28e2 / 0.9e1*_t105*_t121*_t61 - 0.56e2 / 0.9e1*_t105*_t16*_t414 - 0.4e1 / 0.9e1*_t28*_t415*_t5*_t6 + _t315*_t367 + _t32*(_t48*_t743 + _t512*_t666 + _t748) + _t718 + _t97*(_t48*_t749 + _t512*_t669 + _t751);
  const double _t775 = params->c1*(0.4e1*_t1*_t411*_t78 + _t27*_t772 - _t412 - 0.3e1*_t773 - _t774);
  const double _t776 = _t370*_t661 + _t48*_t764 + _t765;
  const double _t777 = -0.56e2 / 0.9e1*_t105*_t121*_t61 - 0.56e2 / 0.9e1*_t105*_t16*_t419 - 0.4e1 / 0.9e1*_t28*_t420*_t5*_t6 + _t315*_t390 + _t32*(_t370*_t666 + _t48*_t759 + _t761) + _t738 + _t97*(_t370*_t669 + _t48*_t762 + _t763);
  const double _t778 = 0.3e1*_t434;
  const double _t779 = params->c1*((0.1e1 / 0.2e1)*_hc4[45]*_t14*_t321*_t61 + 0.2e1*_t126*_t411 + _t48*_t772 - _t774);
  const double _t782 = -_hc3[114]*_t444 - _hc3[86]*_t442 - _hc3[89]*_t172;
  const double _t783 = 0.2e1*_t463;
  const double _t784 = -_hc1[31]*_t452 + (0.1e1 / 0.4e1)*_hc1[34]*_t144*_t183;
  const double _t785 = -_hc1[86]*_t452 + (0.1e1 / 0.4e1)*_hc1[89]*_t144*_t183;
  const double _t786 = -_hc4[61]*_t457 + (0.1e1 / 0.4e1)*_hc4[64]*_t154*_t189;
  const double _t787 = _t189*_t360;
  const double _t788 = -_hc4[51]*_t457 + (0.1e1 / 0.4e1)*_hc4[54]*_t154*_t189;
  const double _t789 = -_hc4[96]*_t457 + (0.1e1 / 0.4e1)*_hc4[99]*_t154*_t189;
  const double _t790 = -0.1e1 / 0.3e1*_hc4[45]*_t186*_t28 + _t32*_t789 + _t787 + _t788*_t97;
  const double _t791 = _t189*_t366;
  const double _t792 = -_hc4[31]*_t457 + (0.1e1 / 0.4e1)*_hc4[34]*_t154*_t189;
  const double _t793 = -_hc4[86]*_t457 + (0.1e1 / 0.4e1)*_hc4[89]*_t154*_t189;
  const double _t794 = -0.1e1 / 0.3e1*_hc4[25]*_t186*_t28 + _t32*_t793 + _t791 + _t792*_t97;
  const double _t795 = _t369*_t390;
  const double _t796 = -_t795;
  const double _t798 = _t189*_t372;
  const double _t799 = -0.1e1 / 0.3e1*_hc4[80]*_t186*_t28 + _t32*(-_hc4[111]*_t457 + (0.1e1 / 0.4e1)*_hc4[114]*_t154*_t189) + _t793*_t97 + _t798;
  const double _t800 = -0.7e1 / 0.9e1*_t105*_t194 + _t107*_t461 + _t189*_t377 + _t242*_t460;
  const double _t801 = params->c1*(_t101*_t797 + _t27*(_t27*_t786 - _t790) - _t32*(_t27*_t789 - _t799) + _t458*_t81 + _t796 + _t800 - _t97*(_t27*_t788 - _t794));
  const double _t802 = -_hc4[61]*_t465 + (0.1e1 / 0.2e1)*_hc4[64]*_t154*_t189;
  const double _t803 = -0.2e1 / 0.3e1*_hc4[45]*_t186*_t28;
  const double _t804 = _t189*_t384;
  const double _t805 = -_hc4[51]*_t465 + (0.1e1 / 0.2e1)*_hc4[54]*_t154*_t189;
  const double _t806 = -_hc4[96]*_t465 + (0.1e1 / 0.2e1)*_hc4[99]*_t154*_t189;
  const double _t807 = _t32*_t806 + _t803 + _t804 + _t805*_t97;
  const double _t808 = -0.2e1 / 0.3e1*_hc4[25]*_t186*_t28;
  const double _t809 = _t189*_t389;
  const double _t810 = -_hc4[31]*_t465 + (0.1e1 / 0.2e1)*_hc4[34]*_t154*_t189;
  const double _t811 = -_hc4[86]*_t465 + (0.1e1 / 0.2e1)*_hc4[89]*_t154*_t189;
  const double _t812 = _t32*_t811 + _t808 + _t809 + _t810*_t97;
  const double _t813 = _t367*_t392;
  const double _t815 = -0.2e1 / 0.3e1*_hc4[80]*_t186*_t28;
  const double _t816 = _t189*_t393;
  const double _t817 = _t32*(-_hc4[111]*_t465 + (0.1e1 / 0.2e1)*_hc4[114]*_t154*_t189) + _t811*_t97 + _t815 + _t816;
  const double _t818 = _t194*_t378;
  const double _t819 = _t107*_t470 + _t189*_t396 + _t242*_t469 - _t818;
  const double _t820 = _hc4[61]*_t27;
  const double _t825 = -0.4e1 / 0.3e1*_hc4[45]*_t186*_t28 + _hc4[54]*_t822 - 0.1e1 / 0.6e1*_hc4[96]*_t154*_t186*_t5*_t6 + _hc4[99]*_t824 + _t804;
  const double _t826 = _hc4[51]*_t27;
  const double _t827 = -0.4e1 / 0.3e1*_hc4[25]*_t186*_t28 + _hc4[34]*_t822 - 0.1e1 / 0.6e1*_hc4[86]*_t154*_t186*_t5*_t6 + _hc4[89]*_t824 + _t809;
  const double _t829 = _hc4[96]*_t27;
  const double _t830 = -0.1e1 / 0.6e1*_hc4[111]*_t154*_t186*_t5*_t6 + _hc4[114]*_t824 - 0.4e1 / 0.3e1*_hc4[80]*_t186*_t28 + _hc4[89]*_t822 + _t816;
  const double _t831 = _hc4[80]*_t149*_t186;
  const double _t832 = -0.28e2 / 0.9e1*_hc4[25]*_t189*_t375 - 0.28e2 / 0.9e1*_hc4[31]*_t61*_t653 - 0.2e1 / 0.9e1*_hc4[86]*_t189*_t474*_t5*_t6 + _t106*_t194 + _t831*_t92;
  const double _t835 = _hc4[54]*_t833 - 0.1e1 / 0.12e2*_hc4[96]*_t154*_t186*_t5*_t6 + _hc4[99]*_t834 + _t787 + _t803;
  const double _t836 = _hc4[34]*_t833 - 0.1e1 / 0.12e2*_hc4[86]*_t154*_t186*_t5*_t6 + _hc4[89]*_t834 + _t791 + _t808;
  const double _t837 = -0.1e1 / 0.12e2*_hc4[111]*_t154*_t186*_t5*_t6 + _hc4[114]*_t834 + _hc4[89]*_t833 + _t798 + _t815;
  const double _t838 = -0.14e2 / 0.9e1*_hc4[25]*_t189*_t375 - 0.14e2 / 0.9e1*_hc4[31]*_t61*_t653 - 0.1e1 / 0.9e1*_hc4[86]*_t189*_t474*_t5*_t6 + _t349*_t831 + _t818;
  const double _t839 = _hc2[5]*_t200;
  const double _t840 = _hc2[5]*_t492;
  const double _t841 = _hc2[9]*_t200;
  const double _t842 = _hc0[5]*_t184;
  const double _t843 = _hc0[9]*_t184;
  const double _t844 = _t48*_t786 - _t790;
  const double _t845 = _t390*_t414;
  const double _t846 = -_t845;
  const double _t847 = _t121*_t797 - _t32*(_t48*_t789 - _t799) + _t800 + _t846 - _t97*(_t48*_t788 - _t794);
  const double _t848 = params->c1*(_t27*_t844 + _t458*_t80 + _t847);
  const double _t849 = _t48*_t802 - _t807;
  const double _t850 = _t367*_t419;
  const double _t851 = _t121*_t814 - _t32*(_t48*_t806 - _t817) + _t819 + _t846 - _t850 - _t97*(_t48*_t805 - _t812);
  const double _t852 = _hc4[61]*_t48;
  const double _t853 = _hc4[64]*_t154*_t189*_t48 - _t187*_t852 - _t825;
  const double _t854 = _hc4[45]*_t186*_t744;
  const double _t855 = _hc4[51]*_t48;
  const double _t856 = _hc4[96]*_t48;
  const double _t857 = -0.4e1 / 0.3e1*_t121*_t186*_t28 + _t32*(_hc4[99]*_t154*_t189*_t48 - _t187*_t856 - _t830) + _t419*_t828 + _t832 + _t97*(_hc4[54]*_t154*_t189*_t48 - _t187*_t855 - _t827);
  const double _t858 = (0.1e1 / 0.2e1)*_hc4[64]*_t154*_t189*_t48 - _t465*_t852 - _t835;
  const double _t859 = -0.2e1 / 0.3e1*_t121*_t186*_t28 + _t32*((0.1e1 / 0.2e1)*_hc4[99]*_t154*_t189*_t48 - _t465*_t856 - _t837) + _t838 + _t845 + _t850 + _t97*((0.1e1 / 0.2e1)*_hc4[54]*_t154*_t189*_t48 - _t465*_t855 - _t836);
  const double _t860 = 0.2e1*_t486;
  const double _t861 = params->c1*(_t126*_t458 + _t48*_t844 + _t847);
  const double _t862 = -_hc3[31]*_t493 + (0.1e1 / 0.4e1)*_hc3[34]*_t176*_t199;
  const double _t863 = -_hc3[86]*_t493 + (0.1e1 / 0.4e1)*_hc3[89]*_t176*_t199;
  const double _t867 = _hc1[25]*_t864 - _hc1[31]*_t865 + _t784*_t866;
  const double _t870 = _hc4[45]*_t868 - _hc4[51]*_t869 + _t512*_t788;
  const double _t871 = _t29*_t506;
  const double _t872 = _hc4[25]*_t868 - _hc4[31]*_t869 + _t512*_t792;
  const double _t873 = -0.1e1 / 0.2e1*_hc4[25]*_t149*_t510 + 0.2e1*_t28*_t531 + _t32*(_hc4[80]*_t868 - _hc4[86]*_t869 + _t512*_t793) + (0.1e1 / 0.2e1)*_t871 + _t872*_t97;
  const double _t874 = params->c1*(_t27*_t870 - _t873);
  const double _t876 = _hc4[45]*_t875;
  const double _t878 = -_hc4[51]*_t877 + _t512*_t805 + _t876;
  const double _t879 = _hc4[25]*_t875;
  const double _t880 = -_hc4[31]*_t877 + _t512*_t810 + _t879;
  const double _t881 = _hc4[80]*_t875;
  const double _t882 = _t390*_t460 + _t871;
  const double _t883 = -_hc4[25]*_t149*_t510 + _t32*(-_hc4[86]*_t877 + _t512*_t811 + _t881) + _t390*_t469 + _t880*_t97 + _t882;
  const double _t884 = _t2*_t874 + _t513;
  const double _t890 = _hc4[45]*_t885 - _hc4[51]*_t887 + _hc4[54]*_t889;
  const double _t891 = 0.2e1*_t871;
  const double _t892 = _t474*_t521;
  const double _t893 = _hc4[25]*_t885 - _hc4[31]*_t887 + _hc4[34]*_t889;
  const double _t894 = -0.8e1 / 0.3e1*_hc4[25]*_t149*_t510 + _t32*(_hc4[80]*_t885 - _hc4[86]*_t887 + _hc4[89]*_t889) + _t469*_t828 + _t891 + (0.2e1 / 0.3e1)*_t892 + _t893*_t97;
  const double _t897 = -_hc4[51]*_t895 + _hc4[54]*_t896 + _t876;
  const double _t898 = -_hc4[31]*_t895 + _hc4[34]*_t896 + _t879;
  const double _t899 = -0.4e1 / 0.3e1*_hc4[25]*_t149*_t510 + _t32*(-_hc4[86]*_t895 + _hc4[89]*_t896 + _t881) + _t367*_t469 + _t882 + (0.1e1 / 0.3e1)*_t892 + _t898*_t97;
  const double _t901 = _hc4[34]*_t189/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t902 = _hc4[80]*_t506;
  const double _t903 = _t154*_t902;
  const double _t904 = _hc4[89]*_t186*_t612;
  const double _t905 = -0.4e1*_hc4[25]*_t149*_t510 - 0.1e1 / 0.2e1*_hc4[86]*_t206*_t5*_t510*_t6 + _t31*_t904 + _t8*_t903 + 0.4e1*_t871 + (0.4e1 / 0.3e1)*_t901;
  const double _t906 = _t528*_t63;
  const double _t907 = -0.3e1*_t519*params->c1 + _t522*params->c1 + 0.3e1*_t906;
  const double _t908 = -0.2e1*_hc4[25]*_t149*_t510 - 0.1e1 / 0.4e1*_hc4[86]*_t206*_t5*_t510*_t6 + _t145*_t904 + _t509*_t7*_t902 + _t891 + (0.2e1 / 0.3e1)*_t901;
  const double _t909 = -_t520*params->c1 + _t523*params->c1 + (0.3e1 / 0.2e1)*_t906;
  const double _t910 = -0.2e1 / 0.3e1*_hc4[25]*_t149*_t510 - 0.1e1 / 0.12e2*_hc4[86]*_t206*_t5*_t510*_t6 + _t383*_t792 + _t386*_t793 + (0.1e1 / 0.8e1)*_t7*_t903 + _t882;
  const double _t911 = _t370*_t460*params->c1 - _t516*params->c1 + (0.3e1 / 0.4e1)*_t906;
  const double _t912 = params->c1*(_t48*_t870 - _t873);
  const double _t913 = _t2*_t912 + _t513;
  const double _t917 = _hc3[25]*_t914 - _hc3[31]*_t915 + _t862*_t916;
  const double _t918 = _hc4[15]/pow(_t15, 0.7e1 / 0.2e1);
  const double _t919 = _t14*_t918;
  const double _t921 = params->c1*((0.9e1 / 0.16e2)*_hc4[25]*_t154*_t920 + (0.1e1 / 0.2e1)*_t14*_t61*_t872 - 0.3e1 / 0.4e1*_t187*_t460 - 0.15e2 / 0.16e2*_t919);
  const double _t922 = _t187*_t469;
  const double _t923 = _t460*_t465 + (0.15e2 / 0.8e1)*_t919;
  const double _t924 = _t2*_t921;
  const double _t925 = (0.15e2 / 0.4e1)*_t919;
  const double _t926 = _hc4[31]*_t506;
  const double _t927 = _t206*_t926;
  const double _t928 = _t71*_t918;
  const double _t929 = _t526*_t926;
  const double _t930 = _t186*_t460*_t71;
  const double d4F_dna4 = _t2*(_t17*(0.2e1*_t117*_t210 + _t19*(_hc1[70]*_t223*_t564 + _t142*_t233*_t7 - 0.280e3 / 0.9e1*_t223*_t87*_t9 + (0.28e2 / 0.3e1)*_t231*_t9*_t90 - _t348*_t7*_t88 - _t41*(-_hc1[25]*_t565 - _hc1[80]*_t226 + (0.56e2 / 0.9e1)*_t229*_t9*_t90 + (0.4e1 / 0.9e1)*_t230*_t39*_t5*_t6 - _t41*(_hc1[31]*_t227 + _hc1[86]*_t93 - _t41*(-_hc1[34]*_t41 - _hc1[89]*_t43) - _t43*_t566) - _t43*_t568) - _t43*(-_hc1[105]*_t226 - _hc1[80]*_t565 + (0.56e2 / 0.9e1)*_t230*_t9*_t90 + (0.4e1 / 0.9e1)*_t232*_t39*_t5*_t6 - _t41*_t568 - _t43*(_hc1[111]*_t227 + _hc1[120]*_t93 - _t41*_t567 - _t43*(-_hc1[123]*_t41 - _hc1[125]*_t43))) + (0.3640e4 / 0.81e2)*_t89/(na * na * na * na * na * POW_1_3(na))) + 0.2e1*_t203*_t552 + _t209*_t273 + _t210*_t271 - _t213*_t549 + 0.2e1*_t216*_t282 + _t216*_t550 + _t217*_t551 + _t217*_t559 + _t218*_t549 + 0.2e1*_t234*_t35 + _t245*_t282 + (_t26 * _t26 * _t26 * _t26)*_t545 + (_t27 * _t27 * _t27 * _t27)*_t540 + _t278*_t557 + _t278*(-_t214 + _t555*_t78) + _t278*(-_t553 + _t554*_t78) - _t38*_t544 + _t53*_t544 + _t559*_t84 + _t559*(_t553 - _t558) + _t560*_t561 + _t562*_t563 + (_t81 * _t81)*_t83 + (_t84 * _t84)*_t86) + params->c1*(_hc4[35]*_t544 + 0.3e1*_t210*_t99 + _t244*_t562 + _t252*_t604 + _t258*_t611 + _t27*(_hc4[55]*_t210 + _t237*_t245 + _t239*_t340 + _t241*_t259 + _t27*(_hc4[65]*_t81 + _t27*(_hc4[69]*_t27 - _t569) - _t32*_t573 - _t571*_t97 + _t574) - _t32*_t585 - _t581*_t97 + _t589) - _t32*(_hc4[90]*_t210 + _t241*_t245 + _t250*_t340 + _t256*_t259 + _t27*_t585 - _t32*(_hc4[115]*_t81 + _t27*_t583 - _t32*(_hc4[124]*_t27 - _t606) - _t598*_t97 + _t607) - _t600*_t97 + _t610) - _t378*_t605 - 0.280e3 / 0.9e1*_t590 + _t613 - _t97*(_hc4[45]*_t210 + _t239*_t245 + _t248*_t340 + _t250*_t259 + _t27*_t581 - _t32*_t600 + _t603 - _t97*(_t27*_t577 - _t32*_t594 + _t591 + _t595 - _t97*(_hc4[54]*_t27 - _t592))))) + 0.4e1*_t235 + 0.4e1*_t266;
  const double d4F_dna3_dnb = _t2*(_t17*(_t116*_t209 + _t203*_t277*_t540 + _t209*_t274 + _t210*_t279 + _t211*_t47*_t545 + (0.1e1 / 0.2e1)*_t211*_t623 + _t213*_t269 - _t213*_t622 + _t216*_t615 + _t216*_t625 - _t217*_t617 + _t217*_t624 + _t217*_t626 + _t218*_t268 + _t218*_t622 + _t219*_t269 + _t221*_t277*_t552 + _t234*_t283 + _t282*_t558 - _t38*_t614 + _t405*_t561*_t616 + (0.3e1 / 0.2e1)*_t409*_t95 + _t53*_t614 + _t563*_t619 + _t615*_t81 - _t617*_t84 - _t621*_t85 + _t624*_t84 + _t625*_t81 + _t626*_t84 + _t627*_t628) + params->c1*(_hc4[35]*_t614 + _t107*_t258 + _t120*_t210 - _t121*_t586 - _t122*_t263 + _t242*_t252 + _t244*_t80 + _t245*_t289 + 0.2e1*_t269*_t99 + _t27*(_hc4[55]*_t269 + _t107*_t241 + _t107*_t287 + _t237*_t80 + _t239*_t242 + _t242*_t286 + _t27*(_hc4[65]*_t80 + _t27*_t629 + _t632) + _t285*_t81 - _t32*_t639 + _t589 - _t636*_t97) - _t32*(_hc4[90]*_t269 + _t107*_t256 + _t107*_t294 + _t241*_t80 + _t242*_t250 + _t242*_t291 + _t27*_t639 + _t287*_t81 - _t32*(_hc4[115]*_t80 + _t27*_t637 + _t647) + _t610 - _t645*_t97) - 0.560e3 / 0.27e2*_t590 - _t605*_t646 + _t648 - _t97*(_t107*_t250 + _t107*_t291 + _t239*_t80 + _t242*_t248 + _t242*_t290 + _t27*_t636 + _t286*_t81 - _t32*_t645 + _t603 + _t640 - _t97*(_hc4[51]*_t80 + _t27*_t633 + _t642)))) + _t267 + 0.3e1*_t284 + 0.3e1*_t297;
  const double d4F_dna2_dnb2 = _t2*(_t17*(-_t113*_t215*_t620 + _t114*_t215*_t616 + _t115*_t268 - _t117*_t208 - _t117*_t79 + _t125*_t545*_t85 + _t126*_t282 + _t126*_t550 + _t127*_t551 + _t127*_t559 + _t128*_t540*_t82 - _t208*_t271 + _t208*_t273 + _t215*_t628 - _t215*_t655 + _t268*_t301 + _t269*_t302 + _t270*_t654 - _t271*_t79 + _t272*_t654 + _t273*_t79 + _t275*_t623 + _t278*_t651 + _t281*_t650 + _t303*_t84 + _t305*_t552 + _t306*_t563 + _t307*_t560 + _t308*_t84 + _t309*_t649 + _t557*_t652 + _t657) + params->c1*(-_t103*_t263 + _t107*_t312 - _t208*_t99 + _t215*_t289 + _t242*_t315 - _t253*_t261 + _t269*_t339 + _t27*(-_hc4[55]*_t208 - _hc4[55]*_t79 + 0.4e1*_t1*_t285*_t78 + (0.56e2 / 0.9e1)*_t105*_t16*_t286 + _t27*_t664 + (0.4e1 / 0.9e1)*_t28*_t287*_t5*_t6 - _t587 - _t588 - _t660 - _t663) + _t317*_t81 - _t32*(-_hc4[90]*_t208 - _hc4[90]*_t79 + 0.4e1*_t1*_t287*_t78 + (0.56e2 / 0.9e1)*_t105*_t16*_t291 + _t27*_t659 + (0.4e1 / 0.9e1)*_t28*_t294*_t5*_t6 - _t608 - _t609 - _t672 - _t673) - _t646*_t671 + _t648 + _t658 - 0.560e3 / 0.27e2*_t665 - _t79*_t99 - _t97*(-_hc4[45]*_t208 - _hc4[45]*_t79 + 0.4e1*_t1*_t286*_t78 + (0.56e2 / 0.9e1)*_t105*_t16*_t290 + _t27*_t662 + (0.4e1 / 0.9e1)*_t28*_t291*_t5*_t6 - _t601 - _t602 - _t668 - _t670))) + 0.2e1*_t284 + 0.2e1*_t297 + 0.2e1*_t311 + 0.2e1*_t318;
  const double d4F_dna_dnb3 = _t2*(_t17*((0.3e1 / 0.2e1)*_t113*_t650 + _t115*_t618 + _t115*_t675 + (0.1e1 / 0.2e1)*_t117*_t321 - _t125*_t621 + _t126*_t625 + _t126*_t674 - _t127*_t272*_t619 + _t127*_t624 + _t128*_t616*_t619 - _t207*_t37 + _t207*_t52 + _t213*_t321 + _t218*_t320 + _t26*_t319*_t545 + _t26*_t325*_t623 + _t301*_t618 + _t301*_t675 - _t302*_t618 - _t302*_t675 + _t304*_t322*_t540 - _t308*_t558 - _t309*_t619 + (0.1e1 / 0.2e1)*_t322*_t552 + _t323*_t625 + _t323*_t674 + _t324*_t624 + _t326*_t655 + _t337*_t399 + _t615*_t676 + _t657) + params->c1*(_hc4[35]*_t547 - _t120*_t205 - 0.18e2*_t120*_t299 + _t27*_t678 + _t317*_t558 + _t658 + _t679)) + 0.3e1*_t311 + 0.3e1*_t318 + _t342;
  const double d4F_dnb4 = _t2*(_t17*(0.2e1*_t115*_t320 + 0.3e1*_t125*_t650 + (_t126 * _t126)*_t83 + _t126*_t323*_t83 + (_t127 * _t127)*_t86 + _t127*_t303 + 0.3e1*_t127*_t309 + _t127*_t324*_t86 + _t127*_t682 + _t21*(_hc3[70]*_t328*_t564 + (0.28e2 / 0.3e1)*_t11*_t129*_t334 - 0.280e3 / 0.9e1*_t11*_t133*_t328 - _t132*(-_hc3[25]*_t683 - _hc3[80]*_t330 + (0.56e2 / 0.9e1)*_t11*_t129*_t332 - _t132*(_hc3[31]*_t331 + _hc3[86]*_t131 - _t132*(-_hc3[34]*_t132 - _hc3[89]*_t57) - _t57*_t684) + (0.4e1 / 0.9e1)*_t333*_t5*_t55*_t6 - _t57*_t686) - _t134*_t440*_t7 + _t174*_t336*_t7 + (0.3640e4 / 0.81e2)*_t54/(nb * nb * nb * nb * nb * POW_1_3(nb)) - _t57*(-_hc3[105]*_t330 - _hc3[80]*_t683 + (0.56e2 / 0.9e1)*_t11*_t129*_t333 - _t132*_t686 + (0.4e1 / 0.9e1)*_t335*_t5*_t55*_t6 - _t57*(_hc3[111]*_t331 + _hc3[120]*_t131 - _t132*_t685 - _t57*(-_hc3[123]*_t132 - _hc3[125]*_t57)))) + _t274*_t681 - _t279*_t681 + _t301*_t320 + _t302*_t321 + _t303*_t324 + _t303*(-_t553 - _t558) + 0.2e1*_t319*_t623 + _t324*_t682 + 0.2e1*_t337*_t50 - _t38*_t680 + (_t47 * _t47 * _t47 * _t47)*_t545 + (_t48 * _t48 * _t48 * _t48)*_t540 + _t53*_t680 + _t651*_t652 + _t652*(_t214 + _t555*_t78) + _t652*(_t553 + _t554*_t78)) + params->c1*(_hc4[35]*_t680 + 0.3e1*_t120*_t321 + _t317*_t676 + _t48*_t678 + _t679)) + 0.4e1*_t338 + 0.4e1*_t341;
  const double d4F_dna3_dgaa = _t2*(_t17*(_t167*_t210 + _t19*(-0.140e3 / 0.27e2*_hc1[25]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t143*_t346*_t692 - 0.140e3 / 0.27e2*_t223*_t67 - _t231*_t351 + (0.56e2 / 0.9e1)*_t354*_t9*_t90 + (0.4e1 / 0.9e1)*_t356*_t39*_t5*_t6 - _t41*(_hc1[25]*_t693 + _hc1[31]*_t347 + _hc1[86]*_t694 - _t229*_t351 - _t41*(-_hc1[31]*_t351 - _hc1[34]*_t140 - _hc1[89]*_t353) - _t43*_t695) - _t43*(_hc1[111]*_t694 + _hc1[80]*_t693 + _hc1[86]*_t347 - _t230*_t351 - _t41*_t695 - _t43*(-_hc1[111]*_t351 - _hc1[114]*_t140 - _hc1[123]*_t353)) + (0.28e2 / 0.9e1)*_t66*_t87*_t90) + _t203*_t688 + _t216*_t689 + _t221*_t691 + _t222*_t357 + _t627*_t690 + _t689*_t81) + _t719) + 0.3e1*_t358 + _t687;
  const double d4F_dna3_dgab = 0.3e1*_t398 + _t423*(_hc4[45]*_t14*_t210*_t61 + (0.56e2 / 0.9e1)*_t101*_t105*_t61 + (0.56e2 / 0.9e1)*_t105*_t16*_t392 - _t252*_t390 + _t27*(-_t239*_t390 + _t27*(_hc4[68]*_t14*_t27*_t61 - _t720) - _t32*_t724 + _t370*_t575 - _t722*_t97 + _t727) + (0.4e1 / 0.9e1)*_t28*_t395*_t5*_t6 - _t32*(-_t250*_t390 + _t27*_t724 - _t32*(_hc4[118]*_t14*_t27*_t61 - _t733) + _t370*_t596 - _t730*_t97 + _t734) + 0.2e1*_t388*_t81 - _t738 - _t97*(-_t248*_t390 + _t27*_t722 - _t32*_t730 + _t370*_t591 + _t732 - _t97*(_hc4[54]*_t14*_t27*_t61 - _t728)));
  const double d4F_dna3_dgbb = _t2*(_t17*(_t164*_t209 + _t211*_t739 + _t217*_t740 + _t740*_t84) + _t719) + 0.3e1*_t403 + _t687;
  const double d4F_dna2_dnb_dgaa = _t2*(_t17*(_t114*_t691 + _t167*_t269 + _t27*_t741 + _t277*_t688*_t82 + _t283*_t357 + _t690*_t80 + _t742*_t81) + _t755) + _t382 + _t757;
  const double d4F_dna2_dnb_dgab = _t398 + _t423*(_t101*_t731 + _t107*_t395 + _t107*_t420 + _t121*_t731 + _t242*_t392 + _t242*_t419 + _t27*(_t27*_t764 + 0.2e1*_t753 + _t765) - _t293*_t390 - _t32*(_t27*_t759 + 0.2e1*_t746 + _t761) + _t370*_t640 + _t388*_t80 + _t418*_t81 - _t735 - _t736 - _t737 - _t97*(_t27*_t762 + 0.2e1*_t750 + _t763)) + _t758;
  const double d4F_dna2_dnb_dgbb = _t2*(_t17*(_t164*_t268 - _t26*_t766 + _t275*_t739 + _t281*_t769 + _t649*_t768 + _t767*_t84) + _t755) + _t404 + _t770;
  const double d4F_dna_dnb2_dgaa = _t2*(_t17*(-_t10*_t407*_t771 + _t126*_t689 + _t305*_t688 + _t306*_t690 + _t307*_t691 - _t408*_t78 + _t48*_t741) + _t775) + _t435 + _t757;
  const double d4F_dna_dnb2_dgab = _t423*(0.4e1*_t1*_t418*_t78 + _t27*_t776 - 0.2e1*_t412 - 0.6e1*_t773 - _t777) + _t436 + _t758;
  const double d4F_dna_dnb2_dgbb = _t2*(_t17*(_t113*_t769 + _t12*_t425*_t771 + _t125*_t26*_t739 + _t127*_t740 + _t399*_t448 + _t426*_t78 - _t47*_t766 - _t768*_t80) + _t775) + _t450 + _t770;
  const double d4F_dnb3_dgaa = _t2*(_t17*(_t126*_t742 + _t167*_t321 + _t322*_t688 + _t323*_t742) + _t779) + 0.3e1*_t432 + _t778;
  const double d4F_dnb3_dgab = _t423*(_hc4[45]*_t14*_t321*_t61 + 0.2e1*_t126*_t418 + _t48*_t776 - _t777) + 0.3e1*_t436;
  const double d4F_dnb3_dgbb = _t2*(_t17*(_t127*_t767 + _t164*_t320 + _t21*(-0.140e3 / 0.27e2*_hc3[25]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.56e2 / 0.9e1)*_t11*_t129*_t445 + (0.28e2 / 0.9e1)*_t129*_t133*_t72 - _t132*(_hc3[25]*_t780 + _hc3[31]*_t439 + _hc3[86]*_t781 - _t132*(-_hc3[31]*_t442 - _hc3[34]*_t172 - _hc3[89]*_t444) - _t332*_t442 - _t57*_t782) - _t175*_t438*_t692 - 0.140e3 / 0.27e2*_t328*_t73 - _t334*_t442 + (0.4e1 / 0.9e1)*_t447*_t5*_t55*_t6 - _t57*(_hc3[111]*_t781 + _hc3[80]*_t780 + _hc3[86]*_t439 - _t132*_t782 - _t333*_t442 - _t57*(-_hc3[111]*_t442 - _hc3[114]*_t172 - _hc3[123]*_t444))) + _t319*_t739 + _t324*_t767 + _t325*_t769 + _t326*_t768 + _t327*_t448) + _t779) + 0.3e1*_t449 + _t778;
  const double d4F_dna2_dgaa2 = _t2*(_t17*(_t19*((0.14e2 / 0.9e1)*_hc1[25]*_t183*_t346 + (0.1e1 / 0.3e1)*_t181*_t39*_t87 - 0.7e1 / 0.9e1*_t182*_t90 - 0.4e1 / 0.3e1*_t354*_t39*_t66 + (0.2e1 / 0.9e1)*_t39*_t454*_t5*_t6 - _t41*((0.1e1 / 0.3e1)*_hc1[25]*_t181*_t39 - _t183*_t352 - _t41*_t784 - _t43*_t785) - _t43*((0.1e1 / 0.3e1)*_hc1[80]*_t181*_t39 - _t183*_t355 - _t41*_t785 - _t43*(-_hc1[111]*_t452 + (0.1e1 / 0.4e1)*_hc1[114]*_t144*_t183)) + (0.28e2 / 0.9e1)*_t453*_t9*_t90) + _t344*_t451 + _t345*_t451 + _t35*_t455) + _t801) + 0.2e1*_t456 + _t783;
  const double d4F_dna2_dgaa_dgab = _t423*(_t101*_t814 + _t27*(_t27*_t802 - _t807) - _t32*(_t27*_t806 - _t817) + _t466*_t81 + _t796 - _t813 + _t819 - _t97*(_t27*_t805 - _t812)) + 0.2e1*_t472;
  const double d4F_dna2_dgaa_dgbb = _t2*_t801 + _t783;
  const double d4F_dna2_dgab2 = _t423*(_hc4[51]*_t154*_t189*_t81 + (0.4e1 / 0.3e1)*_t101*_t186*_t28 - _t187*_t246 + _t27*(_hc4[64]*_t154*_t189*_t27 - _t187*_t820 - _t825) - _t32*(_hc4[99]*_t154*_t189*_t27 - _t187*_t829 - _t830) - _t392*_t828 - _t832 - _t97*(_hc4[54]*_t154*_t189*_t27 - _t187*_t826 - _t827)) + 0.2e1*_t478;
  const double d4F_dna2_dgab_dgbb = _t423*((0.1e1 / 0.2e1)*_hc4[51]*_t154*_t189*_t81 + (0.2e1 / 0.3e1)*_t101*_t186*_t28 - _t246*_t465 + _t27*((0.1e1 / 0.2e1)*_hc4[64]*_t154*_t189*_t27 - _t465*_t820 - _t835) - _t32*((0.1e1 / 0.2e1)*_hc4[99]*_t154*_t189*_t27 - _t465*_t829 - _t837) - _t795 - _t813 - _t838 - _t97*((0.1e1 / 0.2e1)*_hc4[54]*_t154*_t189*_t27 - _t465*_t826 - _t836)) + 0.2e1*_t482;
  const double d4F_dna2_dgbb2 = _t163*_t839 + _t2*(_t17*(_t281*_t841 + _t84*_t840) + _t801) + _t783;
  const double d4F_dna_dnb_dgaa2 = _t2*(_t17*(_t118*_t27*_t843 + _t283*_t455 + _t405*_t842) + _t848) + _t464 + _t487;
  const double d4F_dna_dnb_dgaa_dgab = _t423*(_t27*_t849 + _t466*_t80 + _t851) + _t472 + _t488;
  const double d4F_dna_dnb_dgaa_dgbb = _t2*_t848 + _t463 + _t486;
  const double d4F_dna_dnb_dgab2 = _t423*(0.2e1*_hc4[51]*_t1*_t189*_t712 + _t27*_t853 - 0.2e1*_t854 - _t857) + _t478 + _t490;
  const double d4F_dna_dnb_dgab_dgbb = _t423*(_hc4[51]*_t1*_t189*_t712 + _t27*_t858 - _t854 - _t859) + _t482 + _t491;
  const double d4F_dna_dnb_dgbb2 = _t2*(_t17*(_t310*_t47*_t841 + _t399*_t496 - _t405*_t839) + _t848) + _t485 + _t498;
  const double d4F_dnb2_dgaa2 = _t166*_t842 + _t2*(_t17*(_t306*_t842 + _t307*_t843) + _t861) + _t860;
  const double d4F_dnb2_dgaa_dgab = _t423*(_t126*_t466 + _t48*_t849 + _t851) + 0.2e1*_t488;
  const double d4F_dnb2_dgaa_dgbb = _t2*_t861 + _t860;
  const double d4F_dnb2_dgab2 = _t423*(_hc4[51]*_t126*_t154*_t189 - _t187*_t314 + _t48*_t853 - _t857) + 0.2e1*_t490;
  const double d4F_dnb2_dgab_dgbb = _t423*((0.1e1 / 0.2e1)*_hc4[51]*_t126*_t154*_t189 - _t314*_t465 + _t48*_t858 - _t859) + 0.2e1*_t491;
  const double d4F_dnb2_dgbb2 = _t2*(_t17*(_t127*_t840 + _t21*((0.14e2 / 0.9e1)*_hc3[25]*_t199*_t438 + (0.28e2 / 0.9e1)*_t11*_t129*_t494 - 0.7e1 / 0.9e1*_t129*_t198 - _t132*((0.1e1 / 0.3e1)*_hc3[25]*_t197*_t55 - _t132*_t862 - _t199*_t443 - _t57*_t863) + (0.1e1 / 0.3e1)*_t133*_t197*_t55 - _t445*_t56*_t72 + (0.2e1 / 0.9e1)*_t495*_t5*_t55*_t6 - _t57*((0.1e1 / 0.3e1)*_hc3[80]*_t197*_t55 - _t132*_t863 - _t199*_t446 - _t57*(-_hc3[111]*_t493 + (0.1e1 / 0.4e1)*_hc3[114]*_t176*_t199))) + _t437*_t492 + _t496*_t50) + _t861) + 0.2e1*_t497 + _t860;
  const double d4F_dna_dgaa3 = _t2*(_t17*(_t19*((0.1e1 / 0.2e1)*_hc1[25]*_t139*_t503 - 0.1e1 / 0.2e1*_t39*_t500 - 0.2e1*_t39*_t504 - _t41*_t867 - _t43*(_hc1[80]*_t864 - _hc1[86]*_t865 + _t785*_t866)) + (0.1e1 / 0.2e1)*_t35*_t505) + _t874) + _t514;
  const double d4F_dna_dgaa2_dgab = _t423*(_t27*_t878 - _t883) + _t517;
  const double d4F_dna_dgaa2_dgbb = _t884;
  const double d4F_dna_dgaa_dgab2 = _t423*(_t27*_t890 - _t894) + _t524;
  const double d4F_dna_dgaa_dgab_dgbb = _t423*(_t27*_t897 - _t899) + _t525;
  const double d4F_dna_dgaa_dgbb2 = _t884;
  const double d4F_dna_dgab3 = _t423*(0.3e1*_hc4[45]*_t14*_t27*_t506 + _hc4[54]*_t186*_t206*_t27 - _t826*_t900 - _t905) + _t907;
  const double d4F_dna_dgab2_dgbb = _t423*((0.3e1 / 0.2e1)*_hc4[45]*_t14*_t27*_t506 + (0.1e1 / 0.2e1)*_hc4[54]*_t186*_t206*_t27 - _t826*_t887 - _t908) + _t909;
  const double d4F_dna_dgab_dgbb2 = _t423*((0.3e1 / 0.4e1)*_hc4[45]*_t14*_t27*_t506 + _t14*_t27*_t61*_t788 - _t826*_t877 - _t910) + _t911;
  const double d4F_dna_dgbb3 = _t2*(_t400*_t538 + _t874) + _t539;
  const double d4F_dnb_dgaa3 = _t2*(_t428*_t505 + _t912) + _t514;
  const double d4F_dnb_dgaa2_dgab = _t423*(_t48*_t878 - _t883) + _t517;
  const double d4F_dnb_dgaa2_dgbb = _t913;
  const double d4F_dnb_dgaa_dgab2 = _t423*(_t48*_t890 - _t894) + _t524;
  const double d4F_dnb_dgaa_dgab_dgbb = _t423*(_t48*_t897 - _t899) + _t525;
  const double d4F_dnb_dgaa_dgbb2 = _t913;
  const double d4F_dnb_dgab3 = _t423*(0.3e1*_hc4[45]*_t14*_t48*_t506 + _hc4[54]*_t186*_t206*_t48 - _t855*_t900 - _t905) + _t907;
  const double d4F_dnb_dgab2_dgbb = _t423*((0.3e1 / 0.2e1)*_hc4[45]*_t14*_t48*_t506 + (0.1e1 / 0.2e1)*_hc4[54]*_t186*_t206*_t48 - _t855*_t887 - _t908) + _t909;
  const double d4F_dnb_dgab_dgbb2 = _t423*((0.3e1 / 0.4e1)*_hc4[45]*_t14*_t48*_t506 + _t14*_t48*_t61*_t788 - _t855*_t877 - _t910) + _t911;
  const double d4F_dnb_dgbb3 = _t2*(_t17*(_t21*((0.1e1 / 0.2e1)*_hc3[25]*_t171*_t536 - _t132*_t917 - 0.1e1 / 0.2e1*_t533*_t55 - 0.2e1*_t537*_t55 - _t57*(_hc3[80]*_t914 - _hc3[86]*_t915 + _t863*_t916)) + (0.1e1 / 0.2e1)*_t50*_t538) + _t912) + _t539;
  const double d4F_dgaa4 = _t2*(_t185*(-0.15e2 / 0.16e2*_hc1[15]*_t10/pow(gaa, 0.7e1 / 0.2e1) + (0.9e1 / 0.16e2)*_hc1[25]*_t144/(gaa * gaa * gaa) - 0.3e1 / 0.4e1*_t10*_t181*_t453 + (0.1e1 / 0.2e1)*_t10*_t66*_t867) + _t921);
  const double d4F_dgaa3_dgab = _t423*((0.9e1 / 0.8e1)*_hc4[25]*_t154*_t920 + (0.1e1 / 0.2e1)*_t14*_t61*_t880 - 0.1e1 / 0.2e1*_t922 - _t923);
  const double d4F_dgaa3_dgbb = _t924;
  const double d4F_dgaa2_dgab2 = _t423*((0.5e1 / 0.2e1)*_hc4[25]*_t154*_t920 + (0.1e1 / 0.2e1)*_t14*_t61*_t893 - 0.1e1 / 0.4e1*_t206*_t926 - _t922 - _t925);
  const double d4F_dgaa2_dgab_dgbb = _t423*((0.5e1 / 0.4e1)*_hc4[25]*_t154*_t920 + (0.1e1 / 0.2e1)*_t14*_t61*_t898 - 0.1e1 / 0.4e1*_t922 - _t923 - 0.1e1 / 0.8e1*_t927);
  const double d4F_dgaa2_dgbb2 = _t924;
  const double d4F_dgaa_dgab3 = _t423*((0.15e2 / 0.2e1)*_hc4[25]*_t154*_t920 + (0.1e1 / 0.2e1)*_hc4[34]*_t510*_t612 - 0.15e2 / 0.2e1*_t919 - 0.3e1*_t927);
  const double d4F_dgaa_dgab2_dgbb = _t423*((0.15e2 / 0.4e1)*_hc4[25]*_t154*_t920 + (0.1e1 / 0.4e1)*_hc4[34]*_t510*_t612 - _t925 - 0.3e1 / 0.2e1*_t927);
  const double d4F_dgaa_dgab_dgbb2 = _t423*((0.7e1 / 0.4e1)*_hc4[25]*_t154*_t920 + (0.1e1 / 0.2e1)*_t154*_t189*_t792 - _t923 - 0.1e1 / 0.2e1*_t927);
  const double d4F_dgaa_dgbb3 = _t924;
  const double d4F_dgab4 = 0.15e2*_hc4[25]*_t196*_t920*params->c1 + _hc4[34]*_t260*_t510*params->c1 - _t205*_t926*params->c1 - 0.15e2*_t928;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc4[25]*_t196*_t920*params->c1 + (0.1e1 / 0.2e1)*_hc4[34]*_t260*_t510*params->c1 - 0.15e2 / 0.2e1*_t928 - 0.3e1*_t929;
  const double d4F_dgab2_dgbb2 = (0.7e1 / 0.2e1)*_hc4[25]*_t196*_t920*params->c1 + _t189*_t196*_t792*params->c1 - 0.15e2 / 0.4e1*_t928 - _t929 - _t930;
  const double d4F_dgab_dgbb3 = (0.9e1 / 0.8e1)*_hc4[25]*_t196*_t920*params->c1 + _t13*_t61*_t872*params->c1 - 0.15e2 / 0.8e1*_t928 - 0.3e1 / 0.2e1*_t930;
  const double d4F_dgbb4 = _t2*(_t201*(-0.15e2 / 0.16e2*_hc3[15]*_t12/pow(gbb, 0.7e1 / 0.2e1) + (0.9e1 / 0.16e2)*_hc3[25]*_t176/(gbb * gbb * gbb) - 0.3e1 / 0.4e1*_t12*_t197*_t494 + (0.1e1 / 0.2e1)*_t12*_t72*_t917) + _t921);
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