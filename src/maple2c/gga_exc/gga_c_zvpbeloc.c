/*
  Generated from python/gga_exc/gga_c_zvpbeloc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeloc
*/

#ifndef _GGA_C_ZVPBELOC_KERNEL_BODY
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
  const double _t16 = (zeta * zeta * zeta * zeta);
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = -_t17;
  const double _t19 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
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
  const double _t35 = 0.0021973736767207854*_t12;
  const double _t36 = sqrt(rs);
  const double _t37 = (0.1e1 / (_t4));
  const double _t38 = -0.15698627151*_t36 - 0.219483242115*_t37 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t39 = (0.1e1 / (_t19 * _t19));
  const double _t40 = _t20 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = -0.044594587781999998*_t36 - 0.1748976233*_t37 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t43 = (0.1e1 / (_t10 * _t10));
  const double _t44 = _t11 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t7 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t47/(_t6 * _t6);
  const double _t49 = -0.15279835421999999*_t36 - 0.23615562998999998*_t37 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t50 = _t2*_t49;
  const double _t51 = _t48*_t50 - 0.01328816518*_t8;
  const double _t52 = 0.58482236226346462*_t13*_t42*_t43*_t45 + _t18*_t38*_t39*_t41 - 0.0063885170359999997*_t21 - _t35 - _t51;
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
  const double _t59 = 0.026576330360000001*_t48*_t49;
  const double _t60 = 0.0043947473534415708*_t55;
  const double _t61 = (0.1e1 / (_t36));
  const double _t62 = pow(rs, -0.3e1 / 0.2e1);
  const double _t63 = -0.076399177109999994*_t61 + 0.11807781499499999*_t62 - 0.061303398631999996;
  const double _t64 = _t48*_t63;
  const double _t65 = _t2*_t64;
  const double _t66 = -0.022297293890999999*_t61 + 0.08744881165*_t62 - 0.033551568396000001;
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
  const double _t81 = -0.30559670843999998*_t36 - 0.47231125997999995*_t37 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t82 = _t50*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = _t45/(_t10 * _t10 * _t10);
  const double _t85 = -0.089189175563999995*_t36 - 0.3497952466*_t37 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t86 = _t42*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = _t14*_t87;
  const double _t89 = _t39*_t41;
  const double _t90 = -0.078493135754999999*_t61 + 0.1097416210575*_t62 - 0.038873945837999996;
  const double _t91 = _t89*_t90;
  const double _t92 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t93 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t94 = (0.1e1 / (_t40 * _t40));
  const double _t95 = (_t38 * _t38);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = _t2*_t69;
  const double _t99 = _t41/(_t19 * _t19 * _t19);
  const double _t100 = -0.31397254301999999*_t36 - 0.43896648423000001*_t37 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t101 = _t18*_t38;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t99 + _t17*_t97 + _t18*_t91 - 0.012777034071999999*_t38*_t89 + _t59 - _t60 - _t65 + _t68 + _t72*_t98 + _t78*_t92 - _t83 + _t88;
  const double _t104 = _t103*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[0]*_t103;
  const double _t106 = 0.039864495540000003*_t64;
  const double _t107 = 0.0065921210301623562*_t67;
  const double _t108 = (0.1e1 / (_t3));
  const double _t109 = pow(rs, -0.5e1 / 0.2e1);
  const double _t110 = 0.038199588554999997*_t108 - 0.17711672249249999*_t109;
  const double _t111 = _t110*_t48;
  const double _t112 = _t111*_t2;
  const double _t113 = 0.039864495540000003*_t73;
  const double _t114 = 0.011148646945499999*_t108 - 0.13117321747499999*_t109;
  const double _t115 = _t114*_t54;
  const double _t116 = _t115*_t14;
  const double _t117 = 0.0065921210301623562*_t78;
  const double _t118 = 0.026576330360000001*rs + 0.1243628;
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
  const double _t129 = 1.1696447245269292*_t13;
  const double _t130 = _t128*_t129;
  const double _t131 = _t49*_t80;
  const double _t132 = 0.039864495540000003*_t131*_t81;
  const double _t133 = 0.0065921210301623562*_t87;
  const double _t134 = -0.15279835421999999*_t61 + 0.23615562998999998*_t62 - 0.12260679726399999;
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
  const double _t145 = -0.044594587781999998*_t61 + 0.1748976233*_t62 - 0.067103136792000001;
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
  const double _t157 = -0.61119341687999995*_t36 - 0.94462251995999991*_t37 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t158 = pow(_t6, -0.5e1);
  const double _t159 = _t158*_t72;
  const double _t160 = _t159*_t2;
  const double _t161 = _t157*_t160;
  const double _t162 = _t160*_t81;
  const double _t163 = -0.17837835112799999*_t36 - 0.6995904932*_t37 - 0.134206273584*rs - 0.48946341912000002;
  const double _t164 = pow(_t10, -0.5e1);
  const double _t165 = _t164*_t77;
  const double _t166 = _t14*_t165;
  const double _t167 = _t163*_t166;
  const double _t168 = _t166*_t85;
  const double _t169 = -0.45839506265999996*_t36 - 0.70846688996999996*_t37 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t170 = _t169*_t47;
  const double _t171 = _t170*_t69;
  const double _t172 = _t171*_t82;
  const double _t173 = -0.13378376334600001*_t36 - 0.52469286989999997*_t37 - 0.100654705188*rs - 0.36709756434000002;
  const double _t174 = _t173*_t45*_t74;
  const double _t175 = _t174*_t86;
  const double _t176 = _hc0[0]*_t14;
  const double _t177 = 0.039246567877499999*_t108 - 0.16461243158625*_t109;
  const double _t178 = _t177*_t89;
  const double _t179 = (_t38 * _t38 * _t38);
  const double _t180 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t181 = pow(_t19, -0.6e1);
  const double _t182 = _t180*_t181;
  const double _t183 = _t179*_t182;
  const double _t184 = _t38*_t99;
  const double _t185 = -0.15698627151*_t61 + 0.219483242115*_t62 - 0.077747891675999992;
  const double _t186 = _t101*_t185;
  const double _t187 = _t93*_t94;
  const double _t188 = _t187*_t90;
  const double _t189 = _t100*_t99;
  const double _t190 = _t189*_t90;
  const double _t191 = 0.2e1*_t18;
  const double _t192 = -0.62794508603999999*_t36 - 0.87793296846000002*_t37 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t193 = pow(_t19, -0.5e1);
  const double _t194 = _t193*_t96;
  const double _t195 = _t18*_t194;
  const double _t196 = -0.47095881452999999*_t36 - 0.65844972634499999*_t37 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t197 = _t196*_t41*_t93;
  const double _t198 = _t14*_t175;
  const double _t199 = -0.019165551108000001*_t100*_t184 - _t100*_t195 - _t101*_t188 + _t102*_t197 + _t106 - _t107 - _t112 - _t113 + _t116 + _t117 + _t118*_t123 + _t128*(-0.0043947473534415708*rs - 0.039503346997227602) + _t132 - _t133 - _t136 + _t139 + _t140 - _t144 - _t149 - _t151 + _t153 + _t156 + _t161 + _t162 - _t167 - _t168 - _t172 + _t178*_t18 + _t183*(-0.012777034071999999*rs - 0.062181399999999998) - _t186*_t187 + _t186*_t99 + _t190*_t191 - _t192*_t195 + _t198 - 0.019165551108000001*_t91 + 0.019165551108000001*_t97;
  const double _t200 = _t16*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = 0.053152660720000001*_t111;
  const double _t202 = 0.0087894947068831416*_t115;
  const double _t203 = pow(rs, -2.5);
  const double _t204 = pow(rs, -0.7e1 / 0.2e1);
  const double _t205 = _t2*_t48*(-0.057299382832499995*_t203 + 0.44279180623124997*_t204);
  const double _t206 = 0.10630532144*_t123;
  const double _t207 = _t14*_t54*(-0.016722970418250001*_t203 + 0.32793304368749998*_t204);
  const double _t208 = 0.017578989413766283*_t128;
  const double _t209 = (_t63 * _t63)*_t70;
  const double _t210 = _t146*(_t66 * _t66);
  const double _t211 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t212 = (_t49 * _t49 * _t49 * _t49)/((_t46 * _t46 * _t46 * _t46)*pow(_t6, 0.8e1));
  const double _t213 = (_t42 * _t42 * _t42 * _t42)/(pow(_t10, 0.8e1)*(_t44 * _t44 * _t44 * _t44));
  const double _t214 = 0.053152660720000001*_t134;
  const double _t215 = _t137*_t49;
  const double _t216 = _t214*_t215;
  const double _t217 = 0.053152660720000001*_t215*_t63;
  const double _t218 = _t131*_t214;
  const double _t219 = 0.10630532144*_t142;
  const double _t220 = 0.0087894947068831416*_t42;
  const double _t221 = _t145*_t220;
  const double _t222 = _t146*_t221;
  const double _t223 = _t150*_t220;
  const double _t224 = _t221*_t84;
  const double _t225 = 0.017578989413766283*_t155;
  const double _t226 = _t134*_t63;
  const double _t227 = _t226*_t70*_t98;
  const double _t228 = 0.3e1*_t2;
  const double _t229 = _t226*_t228*_t80;
  const double _t230 = _t14*_t145;
  const double _t231 = _t150*_t230;
  const double _t232 = 1.7544670867903939*_t13;
  const double _t233 = _t232*_t66;
  const double _t234 = _t152*_t233;
  const double _t235 = 0.076399177109999994*_t108 - 0.35423344498499998*_t109;
  const double _t236 = _t135*_t235;
  const double _t237 = 0.032486556321720157*_t36 + 0.050209200311905303*_t37 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t238 = 0.016243278160860079*_t36 + 0.025104600155952651*_t37 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t239 = 0.2e1*_t110*_t138;
  const double _t240 = _t138*_t235;
  const double _t241 = _t110*_t141*_t228;
  const double _t242 = _t114*_t129*_t146*_t42;
  const double _t243 = 0.022297293890999999*_t108 - 0.26234643494999998*_t109;
  const double _t244 = _t148*_t243;
  const double _t245 = _t114*_t154*_t232;
  const double _t246 = _t147*_t243*_t84;
  const double _t247 = 0.0087894947068831416*_t165;
  const double _t248 = _hc0[0]*_t163;
  const double _t249 = _hc0[0]*_t85;
  const double _t250 = -0.22919753132999998*_t61 + 0.35423344498499998*_t62 - 0.18391019589599999;
  const double _t251 = _t122*_t143*_t71;
  const double _t252 = _t250*_t251;
  const double _t253 = _t134*_t251;
  const double _t254 = _t251*_t63;
  const double _t255 = _t160*(-0.30559670843999998*_t61 + 0.47231125997999995*_t62 - 0.24521359452799998);
  const double _t256 = 0.2e1*_t134;
  const double _t257 = _t160*_t256;
  const double _t258 = -0.066891881673000003*_t61 + 0.26234643494999998*_t62 - 0.100654705188;
  const double _t259 = _t127*_t76;
  const double _t260 = _t129*_t259;
  const double _t261 = _t258*_t260;
  const double _t262 = _t145*_t260;
  const double _t263 = _t129*_t66;
  const double _t264 = _t259*_t263;
  const double _t265 = _t166*(-0.089189175563999995*_t61 + 0.3497952466*_t62 - 0.134206273584);
  const double _t266 = _t129*_t145;
  const double _t267 = _t165*_t266;
  const double _t268 = _t119*_t120*_t143/pow(_t6, 0.7e1);
  const double _t269 = _t268*(-0.91679012531999993*_t36 - 1.4169337799399999*_t37 - 0.36782039179199999*rs - 1.33849194384);
  const double _t270 = _t157*_t268;
  const double _t271 = _t268*_t81;
  const double _t272 = _t124*_t125*_t129/pow(_t10, 0.7e1);
  const double _t273 = _t272*(-0.26756752669200001*_t36 - 1.0493857397999999*_t37 - 0.201309410376*rs - 0.73419512868000003);
  const double _t274 = _t163*_t272;
  const double _t275 = _t272*_t85;
  const double _t276 = 0.053152660720000001*_t171*_t49*_t81;
  const double _t277 = 0.0087894947068831416*_t175;
  const double _t278 = _t250*_t47*_t69*_t82;
  const double _t279 = _t158*_t70;
  const double _t280 = _t157*_t50;
  const double _t281 = _t256*_t279*_t280;
  const double _t282 = _t134*_t279*_t82;
  const double _t283 = _t279*_t63;
  const double _t284 = _t280*_t283;
  const double _t285 = 0.2e1*_t283*_t82;
  const double _t286 = _t171*_t256*_t50;
  const double _t287 = 0.3e1*_t170*_t63*_t81*_t98;
  const double _t288 = _t266*_t42;
  const double _t289 = _t164*_t75;
  const double _t290 = _t248*_t289;
  const double _t291 = _t289*_t86;
  const double _t292 = _t230*_t291;
  const double _t293 = _t147*_t66;
  const double _t294 = _t263*_t291;
  const double _t295 = _t258*_t74;
  const double _t296 = _t45*_t86;
  const double _t297 = _t176*_t296;
  const double _t298 = _t174*_t288;
  const double _t299 = _t174*_t233;
  const double _t300 = -0.76399177109999994*_t36 - 1.1807781499499999*_t37 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t301 = _t121*_t157*_t2*_t300*_t72;
  const double _t302 = _t121*_t2*_t72*_t81;
  const double _t303 = _t300*_t302;
  const double _t304 = _t169*_t302;
  const double _t305 = -0.22297293890999997*_t36 - 0.87448811650000002*_t37 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t306 = _t126*_t163*_t305*_t77;
  const double _t307 = _t126*_t77*_t85;
  const double _t308 = _t176*_t307;
  const double _t309 = _t157*_t158*_t170*_t82;
  const double _t310 = _t163*_t164*_t173;
  const double _t311 = 0.025554068143999999*_t38;
  const double _t312 = _t18*_t185;
  const double _t313 = _t101*(0.078493135754999999*_t108 - 0.32922486317249999*_t109);
  const double _t314 = 0.3e1*_t18;
  const double _t315 = -0.235479407265*_t61 + 0.32922486317249999*_t62 - 0.11662183751399999;
  const double _t316 = _t182*_t95;
  const double _t317 = _t191*_t316;
  const double _t318 = _t179*_t180*_t191/pow(_t19, 0.7e1);
  const double _t319 = _t100*_t197;
  const double _t320 = _t102*_t41;
  const double _t321 = _t163*_t289;
  const double _t322 = _t14*_t296;
  const double _t323 = _t193*_t94;
  const double _t324 = 0.2e1*_t186;
  const double _t325 = _t323*_t90;
  const double _t326 = _t14*_t307;
  const double _t327 = -0.78493135754999999*_t36 - 1.0974162105750001*_t37 - 0.19436972918999998*rs - 0.96345415695000003;
  const double _t328 = _t18*_t181*_t96;
  const double _t329 = _t100*_t328;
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
  const double d4f_drs4 = 3.5089341735807877*_hc0[0]*_t13*_t213 + _hc0[0]*_t16*(_t100*_t318 - 0.2e1*_t101*_t177*_t187 - _t101*_t192*_t325 - _t102*_t185*_t323 - 0.2e1*_t102*_t325 - _t14*_t306 + _t159*_t237 + _t159*_t238 + _t165*(-0.0015678555730620984*_t36 - 0.0061490469369671664*_t37 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t165*(-0.00078392778653104919*_t36 - 0.0030745234684835832*_t37 - 0.0005898026656485394*rs - 0.0021510680657840824) + _t17*_t187*(_t90 * _t90) - _t173*_t326 + _t177*_t189*_t314 - 0.025554068143999999*_t178 + _t18*_t89*(-0.058869851816249999*_t203 + 0.41153107896562502*_t204) - 0.051108136287999997*_t183 - 0.025554068143999999*_t184*_t185 + _t185*_t187*_t311 - 0.2e1*_t185*_t195 - _t187*_t313 + _t188*_t311 - _t188*_t312 - 0.051108136287999997*_t190 + _t192*_t193*_t196*_t320 + _t192*_t318 - _t192*_t323*_t324 - _t192*_t327*_t328 + _t194*(-0.016046551519356102*_t36 - 0.022434758901891044*_t37 - 0.0039735498438816684*rs - 0.019696138544256298) + _t194*(-0.0080232757596780512*_t36 - 0.011217379450945522*_t37 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t195*(-0.31397254301999999*_t61 + 0.43896648423000001*_t62 - 0.15549578335199998) - _t196*_t329 + _t197*_t324 + _t201 - _t202 - _t205 + _t206 + _t207 - _t208 + _t209*_t98 + _t210*_t92 - _t211*_t212 + _t213*(0.013184242060324712*rs + 0.11851004099168281) - _t216 - _t217 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t227 - _t229 - _t231 + _t234 - _t236 + _t239 + _t240 - _t241 - _t242 - _t244 + _t245 + _t246 - _t252 - _t253 - _t254 + _t255 + _t257 + _t261 + _t262 + _t264 - _t265 - _t267 - _t269 - _t270 - _t271 + _t273 + _t274 + _t275 + _t276 - _t277 - _t278 + _t281 + _t282 + _t284 + _t285 - _t286 - _t287 - _t288*_t321 - _t292 - _t293*_t321 - _t294 + _t295*_t322 + _t298 + _t299*_t85 + _t301 + _t303 + _t304 - _t305*_t326 - _t309 + _t310*_t322 - _t311*_t319 + 0.2e1*_t312*_t316 + 0.3e1*_t312*_t90*_t99 + _t313*_t99 + _t314*_t319*_t90 + _t315*_t317 + _t315*_t320*_t93 + _t317*_t90 + _t318*(-0.94191762905999998*_t36 - 1.31689945269*_t37 - 0.23324367502799997*rs - 1.1561449883400001) - _t327*_t329 + (_t38 * _t38 * _t38 * _t38)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t19, 0.8e1)*(_t40 * _t40 * _t40 * _t40))) + _hc0[0]*_t202 - _hc0[0]*_t207 + _hc0[0]*_t208 - _hc0[0]*_t222 - _hc0[0]*_t223 + _hc0[0]*_t224 + _hc0[0]*_t225 + _hc0[0]*_t231 - _hc0[0]*_t234 + _hc0[0]*_t242 + _hc0[0]*_t244 - _hc0[0]*_t245 - _hc0[0]*_t246 - _hc0[0]*_t261 - _hc0[0]*_t262 - _hc0[0]*_t264 + _hc0[0]*_t265 + _hc0[0]*_t267 - _hc0[0]*_t273 - _hc0[0]*_t274 - _hc0[0]*_t275 + _hc0[0]*_t277 + _hc0[0]*_t292 + _hc0[0]*_t294 - _hc0[0]*_t298 + _t1*_t209*_t69 - _t159*_t237 - _t159*_t238 + _t173*_t308 + _t176*_t210 + _t176*_t306 - _t201 + _t205 - _t206 + _t211*_t212 + _t216 + _t217 - _t218 - _t219 - _t227 + _t229 + _t236 - _t239 - _t240 + _t241 - _t247*_t248 - _t247*_t249 - _t249*_t299 + _t252 + _t253 + _t254 - _t255 - _t257 + _t269 + _t270 + _t271 - _t276 + _t278 - _t281 - _t282 - _t284 - _t285 + _t286 + _t287 + _t288*_t290 + _t290*_t293 - _t295*_t297 - _t297*_t310 - _t301 - _t303 - _t304 + _t305*_t308 + _t309;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = (t * t);
  const double _t2 = (rs * rs);
  const double _t3 = xc_expm1(-_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.16*_t3;
  const double _t5 = _t3 + 0.1e1;
  const double _t6 = _t1*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = 0.32000000000000001*_t5;
  const double _t8 = _t7*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.64000000000000001*_t2*_t5;
  const double _t10 = 0.95999999999999996*_t6;
  const double _t11 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _t5*t;
#endif

  const double f = -0.080000000000000002*_t1*_t3 + 0.037499999999999999;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t4*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t4;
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
  const double df_drs = 0.16*_t6*rs;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t8*t;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t8;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t1*_t2*_t7 + 0.16*_t1*_t5;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.32000000000000001*_t5*t - _t9*t;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.32000000000000001*_t3 - _t9 + 0.32000000000000001;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*rs + 0.64000000000000001*_t11*_t6;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 1.28*_t11*_t12 - 1.9199999999999999*_t12*rs;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 3.8399999999999999*_t1*_t2*_t5 - _t10 - 1.28*_t6*(rs * rs * rs * rs);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t12 = _t11*_t9;
  const double _t13 = -_hc0[5] + _hc1[5];
  const double _t14 = _t1/(_t2 * _t2 * _t2);
  const double _t15 = _t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t19 = _t18*_t9;
  const double _t20 = _t15*_t4;
  const double _t21 = (0.1e1 / 0.4e1)*_t11*_t20;
  const double _t22 = -_hc0[9] - _hc1[9];
  const double _t23 = _t14*_t16;
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t26 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t27 = _t1*_t25*_t26;
  const double _t28 = _t13*_t16;
  const double _t29 = _t27*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t18*xt;
  const double _t31 = _t14*_t22;
  const double _t32 = _t11*xt;
  const double _t33 = (0.3e1 / 0.8e1)*_t32*_t4;
  const double _t34 = _t13*_t27;
  const double _t35 = _t1*_t28*xt;
  const double _t36 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = pow(rs, -0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / 0.16e2)*_t37;
  const double _t39 = _t3*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t38*_t8;
  const double _t41 = _t40*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t11*_t40;
  const double _t43 = _t38*_t7;
  const double _t44 = _t15*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t43*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t47 = _t3*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t46*_t8;
  const double _t49 = _t48*_t7;
  const double _t50 = (0.15e2 / 0.64e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t51 = _t3*_t50;
#endif

  const double f = _t6*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t6;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t19*xt + _t21*xt + _t24*xt + _t29*xt;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t19 + _t21 + _t24 + _t29;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.3e1 / 0.8e1)*_t20*_t30 + (0.1e1 / 0.4e1)*_t22*_t27*_t36*_t4 + _t23*xt*(-_hc0[12] + _hc1[12]) + _t25*_t35*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t31*_t33 + _t33*_t34 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + _t26*_t35*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t2, 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t39*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t39;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t41*xt;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t41;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t42*xt - _t44*xt;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t42 - _t44;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -0.1e1 / 0.8e1*_t15*_t32*_t37 - _t30*_t40 - _t31*_t45 - _t34*_t45;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t47*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t47;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t49*xt;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t49;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t15*_t36*_t46 + _t32*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t51*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t51;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t36*_t50*_t8;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t3*xt/pow(rs, 0.9e1 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  double _hc3[15];
  mbeta(p, rs, t, _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = xc_expm1(-_hc2[0]*_t7);
  const double _t9 = _t6/_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10/(_t8 * _t8);
  const double _t12 = _hc2[1]*_t7;
  const double _t13 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t14 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = _t14*_t6;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = -_t12 - _t17;
  const double _t19 = _hc3[0]*_t6;
  const double _t20 = _t11*_t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t11*_t6;
  const double _t22 = _hc3[1]*_t18;
  const double _t23 = _t21*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc3[2]*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (_t18 * _t18);
  const double _t26 = _t11*_t19;
  const double _t27 = _t25*_t26;
  const double _t28 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t29 = (_t10 * _t10);
  const double _t30 = _hc2[2]*_t7;
  const double _t31 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t32 = _t16*_t31;
  const double _t33 = _hc2[1]*_t15;
  const double _t34 = 0.2e1*_t13;
  const double _t35 = pow(_t1, -0.5e1);
  const double _t36 = _t13*_t35;
  const double _t37 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t38 = _hc2[0]*_t6;
  const double _t39 = _t37*_t38;
  const double _t40 = _t36*_t39;
  const double _t41 = -_t30 - _t32 - _t33*_t34 - _t40;
  const double _t42 = _t26*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc3[1]*_t21;
  const double _t44 = (_t18 * _t18 * _t18);
  const double _t45 = (_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t46 = 0.6e1*_t45;
  const double _t47 = _t19*_t44*_t46;
  const double _t48 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t49 = 0.4e1*_t33;
  const double _t50 = _t35*_t39;
  const double _t51 = -_t13*_t49 - 0.2e1*_t30 - 0.2e1*_t32 - _t34*_t50;
  const double _t52 = _hc2[3]*_t7;
  const double _t53 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t54 = _t16*_t53;
  const double _t55 = _t31*_t33;
  const double _t56 = _hc2[2]*_t15;
  const double _t57 = 0.3e1*_t13;
  const double _t58 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t59 = _t36*_t38;
  const double _t60 = 0.2e1*_t31;
  const double _t61 = _hc2[1]*_t6;
  const double _t62 = _t36*_t37;
  const double _t63 = 0.3e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t66 = _t64*_t65;
  const double _t67 = _t13*_t39;
  const double _t68 = -_t50*_t60 - _t52 - _t54 - 0.3e1*_t55 - _t56*_t57 - _t58*_t59 - _t61*_t63 - _t66*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (_t18 * _t18 * _t18 * _t18);
  const double _t70 = pow(_t8, -0.5e1);
  const double _t71 = (_t10 * _t10 * _t10 * _t10);
  const double _t72 = -0.3e1*_t12 - 0.3e1*_t17;
  const double _t73 = (_t48 * _t48);
  const double _t74 = (_t41 * _t41);
  const double _t75 = 0.6e1*_t13;
  const double _t76 = -0.3e1*_t30 - 0.3e1*_t32 - _t33*_t75 - 0.3e1*_t40;
  const double _t77 = _t19*_t25*_t46;
  const double _t78 = 0.6e1*_t56;
  const double _t79 = _t38*_t58;
  const double _t80 = _t34*_t79;
  const double _t81 = 0.6e1*_t62;
  const double _t82 = _t39*_t66;
  const double _t83 = -_t13*_t78 - 0.4e1*_t31*_t50 - _t34*_t82 - _t35*_t80 - 0.2e1*_t52 - 0.2e1*_t54 - 0.6e1*_t55 - _t61*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t31*_t35;
  const double _t86 = _t37*_t61;
  const double _t87 = _t36*_t58;
  const double _t88 = 0.3e1*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = pow(_t1, -0.7e1);
  const double _t90 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t91 = _t89*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = (M_PI * M_PI * M_PI * M_PI)/(_t4 * _t4);
  const double _t93 = _t2*_t92;
  const double _t94 = _hc3[0]*_t11;
  const double _t95 = _hc2[5]*_t94;
  const double _t96 = _t93*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = _t11*_t93;
  const double _t98 = _hc2[5]*_hc3[1];
  const double _t99 = _t97*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _hc3[2]*_t97;
  const double _t101 = _hc2[5]*_t100;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = _t93*_t94;
  const double _t103 = _hc2[6]*_t102;
  const double _t104 = _t14*_t92;
  const double _t105 = _t104*_t13;
  const double _t106 = _t18*_t21;
  const double _t107 = _hc3[5]*_t106;
  const double _t108 = _t18*_t96;
  const double _t109 = _hc3[0]*_t18;
  const double _t110 = _t28*_t29;
  const double _t111 = 0.2e1*_t110;
  const double _t112 = _hc2[5]*_t93;
  const double _t113 = _t111*_t112;
  const double _t114 = _t109*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _hc3[1]*_t97;
  const double _t116 = _t11*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t117 = _hc2[5]*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _t111*_t22;
  const double _t119 = _t112*_t118;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _hc3[2]*_t11;
  const double _t121 = _hc2[5]*_t105;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = _hc2[7]*_t102;
  const double _t123 = _t104*_t31;
  const double _t124 = _t104*_t94;
  const double _t125 = _hc2[6]*_t34;
  const double _t126 = _t62*_t92;
  const double _t127 = _hc3[5]*_t21;
  const double _t128 = _t111*_t25;
  const double _t129 = _t128*_t6;
  const double _t130 = _hc3[5]*_t129;
  const double _t131 = 0.2e1*_t18;
  const double _t132 = _hc2[6]*_t93;
  const double _t133 = 0.4e1*_t110;
  const double _t134 = _hc3[0]*_t133;
  const double _t135 = _t134*_t18;
  const double _t136 = _hc3[0]*_t112;
  const double _t137 = _t128*_t136;
  const double _t138 = _t25*_t46;
  const double _t139 = _t136*_t138;
  const double _t140 = _t104*_t95;
  const double _t141 = _t140*_t18;
  const double _t142 = _hc2[5]*_t104;
  const double _t143 = _t110*_t142;
  const double _t144 = _t143*_t84;
  const double _t145 = _hc3[0]*_t113;
  const double _t146 = _hc3[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _hc3[6]*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = 0.2e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t149 = _t93*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t142*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t151 = _t11*_t150;
  const double _t152 = _t111*_t41;
  const double _t153 = _hc2[6]*_t124;
  const double _t154 = _t92*_t95;
  const double _t155 = _t154*_t37;
  const double _t156 = _hc3[5]*_t6;
  const double _t157 = _t111*_t156;
  const double _t158 = _t44*_t46;
  const double _t159 = 0.3e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = 0.6e1*_t110;
  const double _t161 = _hc3[0]*_t160;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = _t18*_t93;
  const double _t163 = 0.24e2*_t70*_t71;
  const double _t164 = _t132*_t161;
  const double _t165 = _t25*_t45;
  const double _t166 = 0.18e2*_hc3[0];
  const double _t167 = _t165*_t166;
  const double _t168 = _t140*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = _hc2[5]*_t161;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = 0.12e2*_t110;
  const double _t171 = _t143*_t75;
  const double _t172 = _t109*_t110;
  const double _t173 = _hc2[5]*_t92;
  const double _t174 = _hc3[0]*_t41;
  const double _t175 = _t157*_t18;
  const double _t176 = _t134*_t48;
  const double _t177 = _t109*_t112;
  const double _t178 = _t177*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = _hc2[9]*_t102;
  const double _t180 = 0.2e1*_t117;
  const double _t181 = _hc3[5]*_t180;
  const double _t182 = ((_hc2[5]) * (_hc2[5]));
  const double _t183 = _t182*_t94;
  const double _t184 = pow(M_PI, 0.6e1)/(_t4 * _t4 * _t4);
  const double _t185 = _t184*_t64;
  const double _t186 = _t183*_t185;
  const double _t187 = _t182*_t185;
  const double _t188 = _t111*_t187;
  const double _t189 = _hc3[0]*_t188;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _hc3[6]*_t180;
  const double _t191 = _hc3[1]*_t188;
  const double _t192 = _hc2[10]*_t102;
  const double _t193 = _hc3[5]*_t97;
  const double _t194 = _t148*_t185;
  const double _t195 = _hc2[6]*_t185;
  const double _t196 = _hc2[5]*_t134;
  const double _t197 = _hc2[9]*_t105;
  const double _t198 = _hc3[5]*_t11;
  const double _t199 = _t184*_t91;
  const double _t200 = _t183*_t199;
  const double _t201 = _t182*_t199;
  const double _t202 = _t111*_t201;
  const double _t203 = _hc3[5]*_t18;
  const double _t204 = _t112*_t133;
  const double _t205 = _t203*_t204;
  const double _t206 = _hc2[9]*_t93;
  const double _t207 = _t109*_t111;
  const double _t208 = _t206*_t207;
  const double _t209 = _t18*_t189;
  const double _t210 = _t187*_t46;
  const double _t211 = _t109*_t210;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t212 = _hc3[6]*_t97;
  const double _t213 = _hc2[9]*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = _t11*_t187;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = 0.2e1*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _t185*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = ((_hc2[6]) * (_hc2[6]))*_t185;
  const double _t218 = _hc2[9]*_t94;
  const double _t219 = _t104*_t198;
  const double _t220 = 0.4e1*_t95;
  const double _t221 = _hc2[6]*_t199;
  const double _t222 = _t183*_t184;
  const double _t223 = _t89*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t224 = 0.8e1*_t110;
  const double _t225 = _hc3[0]*_t224;
  const double _t226 = _hc2[5]*_t225;
  const double _t227 = _hc3[0]*_t182;
  const double _t228 = _t111*_t184*_t227;
  const double _t229 = _t90*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t230 = _hc3[9]*_t21;
  const double _t231 = 0.4e1*_t193;
  const double _t232 = _t203*_t224;
  const double _t233 = _hc2[5]*_t195;
  const double _t234 = _t109*_t45;
  const double _t235 = _hc3[5]*_t204;
  const double _t236 = _hc3[0]*_t206;
  const double _t237 = _hc3[0]*_t187;
  const double _t238 = _t11*_t142;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t239 = _hc2[12]*_t102;
  const double _t240 = 0.3e1*_t117;
  const double _t241 = _hc3[9]*_t240;
  const double _t242 = 0.3e1*_hc2[9];
  const double _t243 = _t193*_t242;
  const double _t244 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t245 = pow(M_PI, 0.8e1);
  const double _t246 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t247 = _t245*_t246/pow(_t1, 0.9e1);
  const double _t248 = _t244*_t247;
  const double _t249 = _t248*_t94;
  const double _t250 = _t216*_t242;
  const double _t251 = 0.3e1*_t214;
  const double _t252 = _hc3[5]*_t251;
  const double _t253 = _hc2[9]*_t185;
  const double _t254 = _t169*_t253;
  const double _t255 = _t160*_t187;
  const double _t256 = _hc3[5]*_t255;
  const double _t257 = _hc3[0]*_t248;
  const double _t258 = _t160*_t257;
  const double _t259 = _t257*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t260 = _hc3[1]*_t248;
  const double _t261 = 0.3e1*_hc2[10];
  const double _t262 = 0.3e1*_hc2[6];
  const double _t263 = _t183*_t247;
  const double _t264 = _t110*_t247;
  const double _t265 = _hc2[6]*_t166*_t182;
  const double _t266 = _t244*_t245*_t246*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t267 = _hc3[5]*_t160;
  const double _t268 = 0.18e2*_t45;
  const double _t269 = _hc2[5]*_t253;
  const double _t270 = _t18*_t257;
  const double _t271 = 0.6e1*_hc3[9];
  const double _t272 = ((_hc2[9]) * (_hc2[9]))*_t185;
  const double _t273 = _hc3[5]*_t248;
  const double _t274 = pow(M_PI, 0.10e2)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(_t4, 0.5e1));
  const double _t275 = 0.24e2*_t273;
  const double _t276 = _hc3[0]*_t274;
  const double _t277 = 0.36e2*_t45;
  const double _t278 = _hc2[9]*_t227;
#endif

  const double f = _hc3[0]*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc3[1]*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc3[2]*_t9;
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
  const double df_dz = -_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t23;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t18*_t24;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t25*_t28*_t29*_t3*_t5 - _t27 - _t42;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.2e1*_hc3[1]*_t25*_t28*_t29*_t3*_t5 - _t25*_t43 - _t41*_t43;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.2e1*_hc3[2]*_t25*_t28*_t29*_t3*_t5 - _t24*_t25 - _t24*_t41;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t28*_t29*_t3*_t41*_t5 + 0.2e1*_hc3[0]*_t18*_t28*_t29*_t3*_t5*_t51 + 0.2e1*_hc3[0]*_t25*_t28*_t29*_t3*_t48*_t5 + 0.2e1*_hc3[0]*_t28*_t29*_t3*_t44*_t5 - _t20*_t41 - _t20*_t51 - _t26*_t44 - _t26*_t68 - _t47;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.2e1*_hc3[1]*_t18*_t28*_t29*_t3*_t41*_t5 + 0.2e1*_hc3[1]*_t18*_t28*_t29*_t3*_t5*_t51 + 0.2e1*_hc3[1]*_t25*_t28*_t29*_t3*_t48*_t5 + 0.2e1*_hc3[1]*_t28*_t29*_t3*_t44*_t5 - _hc3[1]*_t44*_t46*_t6 - _t23*_t41 - _t23*_t51 - _t43*_t44 - _t43*_t68;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t18*_t28*_t29*_t3*_t41*_t48*_t5 + 0.4e1*_hc3[0]*_t18*_t28*_t29*_t3*_t48*_t5*_t51 + 0.4e1*_hc3[0]*_t18*_t28*_t29*_t3*_t5*_t68 + 0.2e1*_hc3[0]*_t18*_t28*_t29*_t3*_t5*_t83 + 0.2e1*_hc3[0]*_t25*_t28*_t29*_t3*_t41*_t5 + 0.4e1*_hc3[0]*_t25*_t28*_t29*_t3*_t5*_t51 + 0.2e1*_hc3[0]*_t25*_t28*_t29*_t3*_t5*_t73 + 0.2e1*_hc3[0]*_t25*_t28*_t29*_t3*_t5*_t76 + 0.2e1*_hc3[0]*_t28*_t29*_t3*_t41*_t5*_t51 + 0.2e1*_hc3[0]*_t28*_t29*_t3*_t44*_t48*_t5 + 0.2e1*_hc3[0]*_t28*_t29*_t3*_t5*_t69 + 0.2e1*_hc3[0]*_t28*_t29*_t3*_t5*_t74 + 0.24e2*_hc3[0]*_t3*_t5*_t69*_t70*_t71 - _t19*_t46*_t69 - 0.2e1*_t20*_t68 - _t20*_t83 - _t26*_t69 - _t26*_t74 - _t26*(-_hc2[2]*_t6*_t81 - _hc2[3]*_t15*_t84 - _hc2[4]*_t7 - _t16*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t31*_t78 - _t49*_t53 - 0.3e1*_t50*_t53 - _t59*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t61*_t87 - _t64*_t67*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t65*_t67*_t91 - _t66*_t80 - _t66*_t84*_t86 - 0.3e1*_t79*_t85 - _t82*_t88 - 0.8e1*_t85*_t86) - _t27*_t41 - _t27*_t51 - _t27*_t76 - _t41*_t77 - _t42*_t51 - _t47*_t48 - _t47*_t72 - _t51*_t77 - _t76*_t77;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[5]*_t9 + _t96;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc3[6]*_t9 + _t99;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc3[7]*_t9 + _t101;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t103 + _t105*_t95 - _t107 + _t108 - _t114;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc2[6]*_t115 - _hc3[6]*_t106 + _t105*_t116 + _t117*_t22 - _t119;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc2[6]*_t100 - _hc3[2]*_t113*_t18 - _hc3[7]*_t106 + _t101*_t18 + _t120*_t121;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t103*_t131 - _t109*_t144 - _t114*_t48 + _t122 + _t123*_t95 + _t124*_t125 + _t126*_t95 - _t127*_t25 - _t127*_t41 + _t130 - _t132*_t135 - _t137 + _t139 + _t141*_t34 - _t145*_t41 + _t25*_t96 + _t41*_t96;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc2[7]*_t115 + _hc3[6]*_t129 + _t104*_t125*_t146 + _t116*_t123 + _t116*_t126 - _t119*_t48 - _t128*_t149 - _t132*_t133*_t22 + _t138*_t149 - _t144*_t22 - _t147*_t25 - _t147*_t41 + _t148*_t22*_t97 - _t149*_t152 + _t151*_t22 + _t25*_t99 + _t41*_t99;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[6]*_t105*_t109*_t170 + _hc2[6]*_t63*_t92*_t94 + _hc2[7]*_t124*_t57 - _hc2[7]*_t161*_t162 + _hc2[8]*_t102 - _hc3[0]*_t171*_t25 - _t107*_t41 - _t107*_t51 + _t108*_t41 + _t108*_t51 - _t109*_t171*_t48 - _t112*_t176*_t41 - _t114*_t41 - _t114*_t73 + _t121*_t167 + 0.3e1*_t122*_t18 - _t123*_t169*_t18 - _t127*_t44 - _t127*_t68 + _t13*_t155*_t66 + _t130*_t48 + _t132*_t167 - _t133*_t177*_t51 + _t136*_t158 - _t136*_t163*_t44 - _t137*_t48 + _t139*_t48 + _t139*_t72 + _t140*_t53 + _t141*_t88 - _t145*_t44 - _t145*_t68 + _t153*_t18*_t75 + _t153*_t88 + _t154*_t18*_t63 + _t154*_t87 + _t155*_t35*_t60 - _t156*_t158 + _t157*_t44 + _t159*_t25 + _t159*_t41 - _t164*_t18*_t48 - _t164*_t25 - _t164*_t41 + _t168*_t25 + _t168*_t41 - _t171*_t174 - _t172*_t173*_t81 + _t175*_t41 + _t175*_t51 + _t178*_t41 + _t178*_t51 + _t44*_t96 + _t68*_t96;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[9]*_t9 + _t179 + _t181 - _t186 + _t189;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[9]*_t115 + _hc3[10]*_t9 - _t146*_t187 + _t190 + _t191;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc2[9]*_t100 + _hc3[11]*_t9 + _hc3[2]*_t188 + _hc3[7]*_t180 - _t120*_t187;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc3[0]*_t202 - _hc3[9]*_t106 + _t148*_t193 + _t150*_t198 + _t179*_t18 + _t18*_t181 - _t18*_t186 + _t189*_t48 + _t192 - _t194*_t95 + _t195*_t196 + _t197*_t94 - _t200 - _t205 - _t208 + _t209 - _t211;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc2[10]*_t115 + _hc3[1]*_t202 - _hc3[10]*_t106 + _hc3[6]*_t151 - _hc3[6]*_t18*_t204 - _t116*_t194 + _t118*_t187 - _t118*_t206 + _t133*_t195*_t98 + _t146*_t197 - _t146*_t201 + _t148*_t212 + _t18*_t190 + _t191*_t48 - _t210*_t22 + _t213*_t22 - _t214*_t22;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc2[10]*_t124*_t34 - _hc2[10]*_t135*_t93 + _hc2[11]*_t102 + _hc2[6]*_t18*_t231 + _hc2[6]*_t219*_t84 + _hc2[7]*_t185*_t196 - _hc2[9]*_t104*_t172*_t84 + 0.12e2*_hc3[5]*_t112*_t165 + _hc3[9]*_t129 + _t104*_t18*_t218*_t34 + _t109*_t224*_t233 - _t121*_t232 + _t123*_t218 + _t126*_t218 - _t128*_t236 + _t128*_t237 + _t131*_t192 - _t131*_t200 - _t132*_t232 + _t134*_t217 + _t135*_t201 + _t138*_t236 - _t138*_t237 + _t142*_t198*_t60 - _t152*_t236 + _t163*_t237*_t25 + _t173*_t198*_t34*_t35*_t37 - _t174*_t210 + _t176*_t201 + _t179*_t25 + _t179*_t41 - _t18*_t195*_t220 + _t181*_t25 + _t181*_t41 - _t186*_t25 - _t186*_t41 + _t189*_t41 + _t189*_t51 + _t189*_t73 + _t193*_t215 - 0.12e2*_t201*_t234 + _t203*_t238*_t84 - _t205*_t48 - _t208*_t48 + _t209*_t48 - _t211*_t48 - _t211*_t72 - _t215*_t216 - 0.2e1*_t217*_t94 - _t220*_t221 + _t221*_t226 - _t222*_t223 - _t222*_t229 + _t223*_t228 + _t225*_t233*_t48 + _t228*_t229 - _t230*_t25 - _t230*_t41 - 0.24e2*_t233*_t234 - _t235*_t25 - _t235*_t41;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[12]*_t9 + _t239 + _t241 + _t243 + _t249 - _t250 - _t252 + _t254 + _t256 - _t258 + _t259;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc2[12]*_t115 + _hc3[10]*_t240 + _hc3[13]*_t9 - _hc3[6]*_t251 + _hc3[6]*_t255 - _t116*_t185*_t242 + _t146*_t248 + _t160*_t253*_t98 - _t160*_t260 + _t212*_t242 + _t260*_t46;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc2[10]*_t169*_t185 + _hc2[12]*_t105*_t94 - _hc2[12]*_t207*_t93 + _hc2[13]*_t102 + _hc2[9]*_t161*_t195 - _hc2[9]*_t162*_t267 + _hc2[9]*_t169*_t199 + _hc2[9]*_t219*_t57 + _hc3[0]*_t266*_t46 - _hc3[12]*_t106 + _hc3[5]*_t170*_t233 - _hc3[9]*_t112*_t160*_t18 + _hc3[9]*_t238*_t57 + _hc3[9]*_t262*_t97 - _t109*_t268*_t269 - _t111*_t270 - _t161*_t266 - _t163*_t270 + _t18*_t239 + _t18*_t241 + _t18*_t243 + _t18*_t249 - _t18*_t250 - _t18*_t252 + _t18*_t254 + _t18*_t256 - _t185*_t218*_t262 - _t187*_t203*_t268 + _t193*_t261 - 0.3e1*_t198*_t201 - 0.6e1*_t198*_t233 - _t199*_t242*_t95 + _t201*_t267 - _t216*_t261 + _t247*_t265*_t45 + _t254*_t48 + _t256*_t48 - _t258*_t48 + _t259*_t72 + _t262*_t263 - _t264*_t265 + _t266*_t94 + _t268*_t270;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[12]*_t185*_t226 - 0.4e1*_hc2[12]*_t216 + _hc2[12]*_t231 + _hc2[14]*_t102 + 0.6e1*_hc2[9]*_t263 + 0.4e1*_hc3[12]*_t117 + _hc3[14]*_t9 + 0.24e2*_hc3[5]*_t110*_t269 + _hc3[9]*_t170*_t187 + 0.4e1*_t11*_t273 - _t110*_t275 + 0.14e2*_t110*_t276 + _t161*_t272 + _t163*_t276 - 0.12e2*_t198*_t269 + _t213*_t271 - _t214*_t271 + _t247*_t277*_t278 - 0.36e2*_t264*_t278 - 0.3e1*_t272*_t94 - _t274*_t94 + _t275*_t45 - _t276*_t277;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (t * t * t);
  const double _t4 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = 0.12e2*_t1;
  const double _t6 = 0.8e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_hc0[0];
  const double _t8 = 0.36e2*_t1;
  const double _t9 = 0.12e2*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t10 = 0.24e2*t;
#endif

  const double f = _hc0[0]*_t2 + _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t4 + _hc0[1]*_t2 + 0.2e1*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_t5 + _hc0[1]*_t6 + _hc0[2]*_t2 + 0.2e1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[1]*_t8 + _hc0[2]*_t9 + _hc0[3]*_t2 + _t7*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.96e2*_hc0[1]*t + 0.72e2*_hc0[2]*_t1 + 0.16e2*_hc0[3]*_t3 + _hc0[4]*_t2 + _t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t2;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t4 + _hc0[6]*_t2;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[5]*_t5 + _hc0[6]*_t6 + _hc0[7]*_t2;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t10 + _hc0[6]*_t8 + _hc0[7]*_t9 + _hc0[8]*_t2;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t2;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t2 + _hc0[9]*_t4;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[10]*_t6 + _hc0[11]*_t2 + _hc0[9]*_t5;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t2;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[12]*_t4 + _hc0[13]*_t2;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[14]*_t2;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t4 + _hc0[16]*_t2;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t5 + _hc0[16]*_t6 + _hc0[17]*_t2;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t10 + _hc0[16]*_t8 + _hc0[17]*_t9 + _hc0[18]*_t2;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[19]*_t4 + _hc0[20]*_t2;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[19]*_t5 + _hc0[20]*_t6 + _hc0[21]*_t2;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[22]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[22]*_t4 + _hc0[23]*_t2;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[24]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t2;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t4 + _hc0[26]*_t2;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[25]*_t5 + _hc0[26]*_t6 + _hc0[27]*_t2;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[28]*_t2;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[28]*_t4 + _hc0[29]*_t2;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[30]*_t2;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t2;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[31]*_t4 + _hc0[32]*_t2;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[33]*_t2;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[34]*_t2;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[35];
  f1(p, rs, z, t, _hc1);
  double _hc2[15];
  mbeta(p, rs, t, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t3 = _t2/_t1;
  const double _t4 = _hc1[0]*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc2[0]*_t3;
  const double _t6 = _t2/(_t1 * _t1);
  const double _t7 = _hc1[0]*_t6;
  const double _t8 = _hc0[0]*_hc1[1];
  const double _t9 = _hc0[1]*_hc1[0];
  const double _t10 = -_t8 - _t9;
  const double _t11 = _hc2[0]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = 0.2e1*_hc1[1];
  const double _t13 = _hc2[1]*_t3;
  const double _t14 = _hc2[1]*_t7;
  const double _t15 = 0.2e1*_t14;
  const double _t16 = _t11*_t6;
  const double _t17 = _hc0[0]*_hc1[2];
  const double _t18 = _hc0[2]*_hc1[0];
  const double _t19 = _hc0[1]*_hc1[1];
  const double _t20 = -_t17 - _t18 - 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _hc2[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t2/(_t1 * _t1 * _t1);
  const double _t23 = _hc1[0]*_t22;
  const double _t24 = -0.2e1*_t8 - 0.2e1*_t9;
  const double _t25 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.3e1*_hc1[1];
  const double _t27 = _hc2[2]*_t3;
  const double _t28 = 0.3e1*_t13;
  const double _t29 = _hc2[2]*_t7;
  const double _t30 = 0.3e1*_t29;
  const double _t31 = _hc2[1]*_t6;
  const double _t32 = _hc1[1]*_t31;
  const double _t33 = 0.6e1*_t10;
  const double _t34 = 0.3e1*_t16;
  const double _t35 = 0.3e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _t20*_t36;
  const double _t38 = _hc0[0]*_hc1[3];
  const double _t39 = _hc0[3]*_hc1[0];
  const double _t40 = _hc0[1]*_hc1[2];
  const double _t41 = _hc0[2]*_hc1[1];
  const double _t42 = -_t38 - _t39 - 0.3e1*_t40 - 0.3e1*_t41;
  const double _t43 = _hc2[1]*_t23;
  const double _t44 = _t10*_t24;
  const double _t45 = 0.3e1*_t44;
  const double _t46 = _t22*_t25;
  const double _t47 = -0.2e1*_t17 - 0.2e1*_t18 - 0.4e1*_t19;
  const double _t48 = _t11*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _hc2[0]*_t23;
  const double _t50 = _t24*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = 0.2e1*_t50;
  const double _t52 = -0.3e1*_t8 - 0.3e1*_t9;
  const double _t53 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t54 = _hc1[0]*_t53;
  const double _t55 = _t25*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = 0.6e1*_hc1[2];
  const double _t57 = 0.4e1*_hc1[3];
  const double _t58 = _hc2[2]*_t6;
  const double _t59 = 0.12e2*_t10;
  const double _t60 = _hc1[1]*_t59;
  const double _t61 = _hc1[2]*_t31;
  const double _t62 = 0.4e1*_hc1[1];
  const double _t63 = _hc2[2]*_t23;
  const double _t64 = _t24*_t63;
  const double _t65 = _hc2[1]*_t22;
  const double _t66 = _t24*_t65;
  const double _t67 = 0.4e1*_hc0[1];
  const double _t68 = 0.8e1*_t20;
  const double _t69 = _t24*_t43;
  const double _t70 = _t10*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc2[0]*_t22;
  const double _t72 = _t24*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _hc1[1]*_t72;
  const double _t74 = _t11*_t47;
  const double _t75 = _t22*_t74;
  const double _t76 = -0.2e1*_t38 - 0.2e1*_t39 - 0.6e1*_t40 - 0.6e1*_t41;
  const double _t77 = 0.3e1*_t50;
  const double _t78 = 0.3e1*_t20;
  const double _t79 = _t47*_t49;
  const double _t80 = _hc2[1]*_t54;
  const double _t81 = _t52*_t80;
  const double _t82 = _t52*_t53;
  const double _t83 = _t25*_t82;
  const double _t84 = -0.3e1*_t17 - 0.3e1*_t18 - 0.6e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc2[0]*_t54;
  const double _t86 = _t52*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t24*_t86;
  const double _t88 = _t52*_t54;
  const double _t89 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t90 = _t89*(-0.4e1*_t8 - 0.4e1*_t9);
  const double _t91 = _t52*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = _hc0[0]*_hc1[5];
  const double _t93 = _hc0[5]*_hc1[0];
  const double _t94 = -_t92 - _t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = _hc1[5]*_t3;
  const double _t96 = _t7*_t94;
  const double _t97 = _hc1[1]*_t94;
  const double _t98 = _hc0[0]*_hc1[6];
  const double _t99 = _hc0[1]*_hc1[5];
  const double _t100 = _hc0[5]*_hc1[1];
  const double _t101 = _hc0[6]*_hc1[0];
  const double _t102 = -_t100 - _t101 - _t98 - _t99;
  const double _t103 = _t24*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = _t36*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _t31*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _t10*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _hc1[5]*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t102*_t36;
  const double _t111 = _hc1[5]*_t22;
  const double _t112 = 0.2e1*_t43;
  const double _t113 = _t103*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _t49*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _hc0[0]*_hc1[7];
  const double _t116 = _hc0[2]*_hc1[5];
  const double _t117 = _hc0[5]*_hc1[2];
  const double _t118 = _hc0[7]*_hc1[0];
  const double _t119 = 0.2e1*_hc0[6];
  const double _t120 = -_hc0[1]*_t104 - _hc1[1]*_t119 - _t115 - _t116 - _t117 - _t118;
  const double _t121 = _t103*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = 0.3e1*_hc1[6];
  const double _t123 = _t58*_t94;
  const double _t124 = _hc1[2]*_t94;
  const double _t125 = 0.3e1*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t10*_t58;
  const double _t128 = _t31*_t33;
  const double _t129 = _t20*_t31;
  const double _t130 = 0.6e1*_t32;
  const double _t131 = _hc1[2]*_t36;
  const double _t132 = 0.3e1*_t102;
  const double _t133 = 0.3e1*_t103;
  const double _t134 = 0.6e1*_t66;
  const double _t135 = _t126*_t65;
  const double _t136 = 0.3e1*_t94;
  const double _t137 = _t43*_t47;
  const double _t138 = _t47*_t71;
  const double _t139 = _t138*_t94;
  const double _t140 = _t20*_t72;
  const double _t141 = _t120*_t36;
  const double _t142 = 0.6e1*_t102;
  const double _t143 = _hc2[0]*_t82;
  const double _t144 = _t103*_t143;
  const double _t145 = 0.2e1*_t47;
  const double _t146 = 0.3e1*_hc0[1];
  const double _t147 = 0.3e1*_hc0[6];
  const double _t148 = _hc2[0]*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = _hc0[0]*_hc1[9];
  const double _t150 = _hc0[9]*_hc1[0];
  const double _t151 = 0.2e1*_hc0[5];
  const double _t152 = -_hc1[5]*_t151 - _t149 - _t150;
  const double _t153 = -0.2e1*_t92 - 0.2e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _hc1[9]*_t3;
  const double _t155 = _t152*_t7;
  const double _t156 = _t152*_t36;
  const double _t157 = _t153*_t23;
  const double _t158 = _t157*_t94;
  const double _t159 = _t153*_t71;
  const double _t160 = _t152*_t49;
  const double _t161 = _hc0[0]*_hc1[10];
  const double _t162 = _hc0[1]*_hc1[9];
  const double _t163 = _hc0[10]*_hc1[0];
  const double _t164 = _hc0[9]*_hc1[1];
  const double _t165 = -_hc0[5]*_t104 - _hc1[5]*_t119 - _t161 - _t162 - _t163 - _t164;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t166 = _t153*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = -0.2e1*_t100 - 0.2e1*_t101 - 0.2e1*_t98 - 0.2e1*_t99;
  const double _t168 = _t153*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t169 = 0.2e1*_t13;
  const double _t170 = 0.2e1*_t16;
  const double _t171 = 0.4e1*_hc1[6];
  const double _t172 = 0.2e1*_t105;
  const double _t173 = _hc1[9]*_t31;
  const double _t174 = _t152*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = _t102*_t31;
  const double _t177 = _t12*_t65;
  const double _t178 = _t103*_t65;
  const double _t179 = _t152*_t24;
  const double _t180 = _t152*_t72;
  const double _t181 = _t165*_t36;
  const double _t182 = _t102*_t157;
  const double _t183 = 0.2e1*_hc2[1];
  const double _t184 = _t23*_t94;
  const double _t185 = _t102*_t159;
  const double _t186 = _t167*_t71;
  const double _t187 = _t186*_t94;
  const double _t188 = _t102*_t72;
  const double _t189 = _t168*_t54;
  const double _t190 = _t143*_t168;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = _t168*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t192 = -_hc0[6]*_t62 - _hc1[6]*_t67 - 0.2e1*_t115 - 0.2e1*_t116 - 0.2e1*_t117 - 0.2e1*_t118;
  const double _t193 = _t167*_t49;
  const double _t194 = 0.2e1*_t193;
  const double _t195 = _t153*_t86;
  const double _t196 = 0.2e1*_t195;
  const double _t197 = _t167*_t94;
  const double _t198 = 0.2e1*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = 0.2e1*_hc0[1];
  const double _t200 = 0.3e1*_t105;
  const double _t201 = _hc0[0]*_hc1[12];
  const double _t202 = _hc0[12]*_hc1[0];
  const double _t203 = 0.3e1*_hc0[5];
  const double _t204 = -_hc0[9]*_t126 - _hc1[9]*_t203 - _t201 - _t202;
  const double _t205 = _t159*_t94;
  const double _t206 = -_hc0[5]*_t175 - 0.2e1*_t149 - 0.2e1*_t150;
  const double _t207 = 0.2e1*_t160;
  const double _t208 = -0.3e1*_t92 - 0.3e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t209 = _hc1[1]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = _hc1[9]*_t36;
  const double _t211 = _hc2[1]*_t206;
  const double _t212 = _t206*_t71;
  const double _t213 = _hc2[1]*_t157;
  const double _t214 = 0.2e1*_t213;
  const double _t215 = _t12*_t159;
  const double _t216 = _hc2[1]*_t208;
  const double _t217 = _t153*_t97;
  const double _t218 = _hc2[0]*_t53;
  const double _t219 = _t208*_t218;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = _t206*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = _t206*_t86;
  const double _t222 = _t152*_t153;
  const double _t223 = -_hc0[5]*_t171 - _hc0[6]*_t175 - 0.2e1*_t161 - 0.2e1*_t162 - 0.2e1*_t163 - 0.2e1*_t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = 0.2e1*_t166;
  const double _t225 = _t208*_t85;
  const double _t226 = _t153*_t225;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t227 = -0.3e1*_t100 - 0.3e1*_t101 - 0.3e1*_t98 - 0.3e1*_t99;
  const double _t228 = _hc2[0]*_t208;
  const double _t229 = _t168*_t228;
  const double _t230 = 0.6e1*_hc1[9];
  const double _t231 = 0.4e1*_hc0[5];
  const double _t232 = _hc2[0]*_t111;
  const double _t233 = 0.6e1*_hc1[5];
  const double _t234 = -_hc0[5]*_t230 - _hc0[9]*_t233 - 0.2e1*_t201 - 0.2e1*_t202;
  const double _t235 = 0.3e1*_t166;
  const double _t236 = -_hc0[5]*_t233 - 0.3e1*_t149 - 0.3e1*_t150;
  const double _t237 = 0.2e1*_t206;
  const double _t238 = _t89*(-0.4e1*_t92 - 0.4e1*_t93);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t239 = _hc0[0]*_hc1[15];
  const double _t240 = _hc0[15]*_hc1[0];
  const double _t241 = -_t239 - _t240;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t242 = _hc2[5]*_t3;
  const double _t243 = _hc2[5]*_t7;
  const double _t244 = _hc0[0]*_hc1[16];
  const double _t245 = _hc0[1]*_hc1[15];
  const double _t246 = _hc0[15]*_hc1[1];
  const double _t247 = _hc0[16]*_hc1[0];
  const double _t248 = -_t244 - _t245 - _t246 - _t247;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t249 = _hc2[6]*_t3;
  const double _t250 = 0.2e1*_hc1[16];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t251 = _t241*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = _t10*_t7;
  const double _t253 = 0.2e1*_hc2[6];
  const double _t254 = _t12*_t31;
  const double _t255 = _hc2[5]*_t6;
  const double _t256 = _t10*_t255;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t257 = 0.2e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t258 = _t12*_t36;
  const double _t259 = _hc2[5]*_t23;
  const double _t260 = _t23*_t241;
  const double _t261 = _hc2[1]*_t260;
  const double _t262 = 0.2e1*_t24;
  const double _t263 = _t12*_t241;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t264 = _t241*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t265 = _hc0[0]*_hc1[17];
  const double _t266 = _hc0[15]*_hc1[2];
  const double _t267 = _hc0[17]*_hc1[0];
  const double _t268 = _hc0[2]*_hc1[15];
  const double _t269 = -_hc0[16]*_t12 - _hc1[16]*_t199 - _t265 - _t266 - _t267 - _t268;
  const double _t270 = _t24*_t241;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t271 = _hc2[7]*_t3;
  const double _t272 = 0.3e1*_hc1[16];
  const double _t273 = 0.3e1*_t249;
  const double _t274 = _t241*_t58;
  const double _t275 = _hc2[6]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t276 = 0.3e1*_hc1[15];
  const double _t277 = 0.3e1*_t241;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t278 = 0.3e1*_t256;
  const double _t279 = _hc2[6]*_t7;
  const double _t280 = _t20*_t255;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t281 = _hc1[15]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t282 = 0.3e1*_t248;
  const double _t283 = _hc2[6]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t284 = _hc1[1]*_t241;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t285 = _hc2[5]*_t22;
  const double _t286 = _t285*_t44;
  const double _t287 = _t277*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t259*_t262;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = _t138*_t241;
  const double _t290 = _t269*_t36;
  const double _t291 = 0.6e1*_t248;
  const double _t292 = _hc2[5]*_t52;
  const double _t293 = _t292*_t54;
  const double _t294 = _t24*_t277;
  const double _t295 = _t143*_t270;
  const double _t296 = _t84*_t85;
  const double _t297 = _t241*_t86;
  const double _t298 = 0.3e1*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t299 = _hc0[0]*_hc1[19];
  const double _t300 = _hc0[15]*_hc1[5];
  const double _t301 = _hc0[19]*_hc1[0];
  const double _t302 = _hc0[5]*_hc1[15];
  const double _t303 = -_t299 - _t300 - _t301 - _t302;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t304 = _hc1[15]*_t94;
  const double _t305 = _hc1[5]*_t241;
  const double _t306 = _hc1[5]*_t255;
  const double _t307 = _t157*_t241;
  const double _t308 = _t159*_t241;
  const double _t309 = _t153*_t241;
  const double _t310 = _hc0[0]*_hc1[20];
  const double _t311 = _hc0[1]*_hc1[19];
  const double _t312 = _hc0[15]*_hc1[6];
  const double _t313 = _hc0[16]*_hc1[5];
  const double _t314 = _hc0[19]*_hc1[1];
  const double _t315 = _hc0[20]*_hc1[0];
  const double _t316 = _hc0[5]*_hc1[16];
  const double _t317 = _hc0[6]*_hc1[15];
  const double _t318 = -_t310 - _t311 - _t312 - _t313 - _t314 - _t315 - _t316 - _t317;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t319 = _t275*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t320 = 0.2e1*_hc1[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t321 = _t10*_t275;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t322 = _t241*_t31;
  const double _t323 = _t253*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t324 = _t102*_t255;
  const double _t325 = _t107*_t31;
  const double _t326 = _t104*_t36;
  const double _t327 = _hc1[5]*_t10;
  const double _t328 = _t24*_t285;
  const double _t329 = _t103*_t285;
  const double _t330 = _t107*_t241;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t331 = _t241*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t332 = _hc2[5]*_t184;
  const double _t333 = 0.2e1*_t303;
  const double _t334 = 0.2e1*_t261;
  const double _t335 = _t303*_t72;
  const double _t336 = _t107*_t248;
  const double _t337 = _t143*_t24;
  const double _t338 = _t183*_t88;
  const double _t339 = _t153*_t263;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t340 = _t255*_t94;
  const double _t341 = _t107*_t36;
  const double _t342 = _hc0[0]*_hc1[22];
  const double _t343 = _hc0[15]*_hc1[9];
  const double _t344 = _hc0[22]*_hc1[0];
  const double _t345 = _hc0[9]*_hc1[15];
  const double _t346 = -_hc0[19]*_t107 - _hc1[19]*_t151 - _t342 - _t343 - _t344 - _t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t347 = _t152*_t255;
  const double _t348 = _t153*_t304;
  const double _t349 = _hc1[9]*_t241;
  const double _t350 = _t309*_t65;
  const double _t351 = _t216*_t54;
  const double _t352 = _t219*_t284;
  const double _t353 = _t143*_t309;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t354 = _t225*_t241;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t355 = _t309*_t85;
  const double _t356 = _t228*_t309;
  const double _t357 = _t136*_t255;
  const double _t358 = 0.3e1*_hc1[19];
  const double _t359 = 0.3e1*_t303;
  const double _t360 = _t168*_t285;
  const double _t361 = _t159*_t277;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t362 = 0.2e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _t157*_t362;
  const double _t364 = _t159*_t257;
  const double _t365 = _t212*_t241;
  const double _t366 = _t346*_t36;
  const double _t367 = _t159*_t303;
  const double _t368 = _hc2[5]*_t208;
  const double _t369 = _t219*_t309;
  const double _t370 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t371 = 0.2e1*_t243;
  const double _t372 = _hc0[0]*_hc1[25];
  const double _t373 = _hc0[25]*_hc1[0];
  const double _t374 = 0.2e1*_hc0[15];
  const double _t375 = -_hc1[15]*_t374 - _t372 - _t373;
  const double _t376 = -0.2e1*_t239 - 0.2e1*_t240;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t377 = _hc2[9]*_t3;
  const double _t378 = _hc2[9]*_t7;
  const double _t379 = _t241*_t255;
  const double _t380 = _t248*_t36;
  const double _t381 = _t260*_t376;
  const double _t382 = _t376*_t71;
  const double _t383 = _hc0[0]*_hc1[26];
  const double _t384 = _hc0[1]*_hc1[25];
  const double _t385 = _hc0[25]*_hc1[1];
  const double _t386 = _hc0[26]*_hc1[0];
  const double _t387 = -_hc0[16]*_t257 - _hc1[16]*_t374 - _t383 - _t384 - _t385 - _t386;
  const double _t388 = _t376*_t49;
  const double _t389 = -0.2e1*_t244 - 0.2e1*_t245 - 0.2e1*_t246 - 0.2e1*_t247;
  const double _t390 = _t241*_t376;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t391 = _hc2[10]*_t3;
  const double _t392 = 0.4e1*_hc1[16];
  const double _t393 = 0.2e1*_t242;
  const double _t394 = _t241*_t7;
  const double _t395 = _t241*_t275;
  const double _t396 = _hc2[9]*_t6;
  const double _t397 = _t10*_t396;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t398 = 0.4e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t399 = 0.2e1*_t251;
  const double _t400 = _t31*_t375;
  const double _t401 = 0.4e1*_t248;
  const double _t402 = _t248*_t255;
  const double _t403 = _t248*_t398;
  const double _t404 = _hc2[9]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t405 = _t241*_t382;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t406 = _t376*_t65;
  const double _t407 = _t241*_t328;
  const double _t408 = _t241*_t398;
  const double _t409 = _t24*_t375;
  const double _t410 = _t241*_t259;
  const double _t411 = _t12*_t375;
  const double _t412 = _t248*_t376;
  const double _t413 = _t248*_t382;
  const double _t414 = _t389*_t71;
  const double _t415 = _t248*_t49;
  const double _t416 = 0.2e1*_t389;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t417 = _t257*_t36;
  const double _t418 = _hc0[0]*_hc1[28];
  const double _t419 = _hc0[25]*_hc1[5];
  const double _t420 = _hc0[28]*_hc1[0];
  const double _t421 = _hc0[5]*_hc1[25];
  const double _t422 = -_hc0[19]*_t257 - _hc1[19]*_t374 - _t418 - _t419 - _t420 - _t421;
  const double _t423 = -0.2e1*_t299 - 0.2e1*_t300 - 0.2e1*_t301 - 0.2e1*_t302;
  const double _t424 = _t36*_t375;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t425 = _t255*_t303;
  const double _t426 = _t257*_t303;
  const double _t427 = _t303*_t36;
  const double _t428 = _t159*_t375;
  const double _t429 = _t303*_t376;
  const double _t430 = _t303*_t382;
  const double _t431 = _t284*_t71;
  const double _t432 = _t305*_t71;
  const double _t433 = 0.2e1*_t410;
  const double _t434 = _t305*_t376;
  const double _t435 = _t303*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t436 = _t390*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t437 = _t228*_t390;
  const double _t438 = 0.4e1*_hc1[19];
  const double _t439 = _t396*_t94;
  const double _t440 = _t285*_t309;
  const double _t441 = _hc2[5]*_t157;
  const double _t442 = _t423*_t71;
  const double _t443 = 0.2e1*_t423;
  const double _t444 = 0.2e1*_t225;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t445 = 0.3e1*_t242;
  const double _t446 = 0.6e1*_hc1[15];
  const double _t447 = 0.3e1*_t251;
  const double _t448 = 0.3e1*_t243;
  const double _t449 = _hc0[0]*_hc1[31];
  const double _t450 = _hc0[31]*_hc1[0];
  const double _t451 = 0.3e1*_hc0[15];
  const double _t452 = -_hc0[25]*_t276 - _hc1[25]*_t451 - _t449 - _t450;
  const double _t453 = _t259*_t277;
  const double _t454 = -_hc0[15]*_t398 - 0.2e1*_t372 - 0.2e1*_t373;
  const double _t455 = 0.2e1*_t388;
  const double _t456 = -0.3e1*_t239 - 0.3e1*_t240;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t457 = _hc2[12]*_t3;
  const double _t458 = _t241*_t396;
  const double _t459 = 0.6e1*_t379;
  const double _t460 = 0.3e1*_t375;
  const double _t461 = _t255*_t375;
  const double _t462 = _hc1[25]*_t36;
  const double _t463 = _t277*_t376;
  const double _t464 = _t285*_t390;
  const double _t465 = _t241*_t276;
  const double _t466 = _t375*_t376;
  const double _t467 = _t276*_t36;
  const double _t468 = _t259*_t376;
  const double _t469 = _t390*_t456;
  const double _t470 = _t218*_t456;
  const double _t471 = _t276*_t390;
  const double _t472 = _t375*_t49;
  const double _t473 = _t456*_t85;
  const double _t474 = _t241*_t473;
  const double _t475 = _hc2[0]*_t469;
  const double _t476 = _t375*_t382;
  const double _t477 = 0.6e1*_hc1[25];
  const double _t478 = 0.4e1*_hc1[31];
  const double _t479 = 0.12e2*_hc1[15];
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _hc2[2]*_t4 + _t10*_t15 + _t12*_t13 + _t12*_t16 + _t20*_t21 + _t23*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[2]*_t28 + _hc1[2]*_t34 + _hc1[3]*_t5 + _t10*_t30 + _t20*_t35 + _t20*_t51 + _t21*_t42 + _t26*_t27 + _t26*_t37 + _t26*_t46 + _t32*_t33 + _t43*_t45 + _t47*_t48 + _t52*_t55;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4]*_t5 + _t13*_t57 + 0.4e1*_t14*_t42 + _t16*_t57 + 0.6e1*_t20*_t29 + 0.12e2*_t20*_t32 + _t21*(-_hc0[0]*_hc1[4] - _hc0[2]*_t56 - _hc0[3]*_t62 - _hc0[4]*_hc1[0] - _hc1[3]*_t67) + _t25*_t91 + _t27*_t56 + _t33*_t64 + _t36*_t42*_t62 + _t37*_t56 + _t42*_t77 + 0.4e1*_t43*_t70 + 0.4e1*_t44*_t81 + _t46*_t56 + _t48*_t76 + _t55*_t84 + _t58*_t60 + _t59*_t61 + _t60*_t66 + _t62*_t75 + _t62*_t83 + _t68*_t69 + _t68*_t73 + 0.2e1*_t74*_t88 + _t78*_t79 + _t78*_t87;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5]*_t5 + _t21*_t94;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[5]*_t16 + _hc1[6]*_t5 + _hc2[1]*_t95 + _hc2[1]*_t96 + _t102*_t21 + _t103*_t49 + _t36*_t97;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t105 + _hc1[7]*_t5 + _hc2[2]*_t95 + _hc2[2]*_t96 + _t102*_t15 + _t102*_t51 + _t103*_t112 + _t104*_t13 + _t104*_t16 + _t106*_t12 + _t107*_t108 + _t109*_t20 + _t110*_t12 + _t111*_t25 + _t113*_t12 + _t114*_t47 + _t120*_t21 + _t121*_t52;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[3]*_t105 + _hc1[5]*_t83 + _hc1[6]*_t128 + _hc1[7]*_t28 + _hc1[7]*_t34 + _hc1[8]*_t5 + _t102*_t130 + _t102*_t30 + _t103*_t148 + _t107*_t140 + _t109*_t42 + _t111*_t74 + _t114*_t76 + _t120*_t35 + _t120*_t77 + _t121*_t84 + _t122*_t27 + _t122*_t37 + _t122*_t46 + _t123*_t26 + _t124*_t125 + 0.3e1*_t124*_t72 + _t126*_t127 + _t126*_t129 + _t131*_t132 + _t132*_t79 + _t132*_t87 + _t133*_t63 + _t133*_t81 + _t134*_t97 + _t135*_t44 + _t136*_t137 + _t139*_t26 + _t141*_t26 + _t142*_t69 + _t142*_t73 + _t144*_t26 + _t145*_t86*_t94 + _t21*(-_hc0[0]*_hc1[8] - _hc0[2]*_t122 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t26 - _hc0[8]*_hc1[0] - _hc1[2]*_t147 - _hc1[7]*_t146);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9]*_t5 + _t105*_t107 + _t114*_t153 + _t152*_t21;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[1]*_t156 + _hc1[10]*_t5 + _hc1[9]*_t16 + _hc2[1]*_t154 + _hc2[1]*_t155 + _hc2[1]*_t158 + _t102*_t166 + _t104*_t105 + _t106*_t107 + _t107*_t110 + _t107*_t113 + _t114*_t167 + _t159*_t97 + _t160*_t24 + _t165*_t21 + _t168*_t86;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[10]*_t169 + _hc1[10]*_t170 + _hc1[11]*_t5 + _hc1[2]*_t156 + _hc1[7]*_t172 + _hc1[9]*_t37 + _hc1[9]*_t46 + _hc2[2]*_t154 + _hc2[2]*_t155 + _hc2[2]*_t158 + 0.2e1*_t10*_t173 + _t102*_t194 + _t102*_t196 + _t106*_t171 + _t107*_t123 + _t107*_t139 + _t107*_t141 + _t107*_t144 + _t110*_t171 + _t112*_t179 + _t113*_t171 + _t114*_t192 + _t12*_t174 + _t12*_t180 + _t12*_t181 + _t12*_t185 + _t12*_t187 + _t12*_t190 + _t120*_t166 + _t124*_t159 + _t148*_t168 + _t15*_t165 + _t160*_t47 + _t165*_t51 + _t167*_t183*_t184 + _t168*_t177 + _t175*_t176 + _t175*_t178 + _t175*_t188 + _t179*_t86 + _t182*_t183 + _t183*_t189*_t52 + _t191*_t84 + _t197*_t198 + _t21*(-_hc0[0]*_hc1[11] - _hc0[10]*_t12 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t171 - _hc0[7]*_t107 - _hc0[9]*_hc1[2] - _hc1[10]*_t199 - _hc1[7]*_t151);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12]*_t5 + _hc1[9]*_t200 + _t114*_t206 + _t126*_t156 + _t126*_t205 + _t153*_t207 + _t191*_t208 + _t204*_t21;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[10]*_t200 + _hc1[12]*_t13 + _hc1[12]*_t16 + _hc1[13]*_t5 + 0.3e1*_hc1[9]*_t113 + _t102*_t220 + _t102*_t226 + _t114*_t223 + _t122*_t156 + _t122*_t205 + _t126*_t174 + _t126*_t180 + _t126*_t181 + _t126*_t185 + _t126*_t187 + _t126*_t190 + _t132*_t210 + _t135*_t168 + _t136*_t173 + _t14*_t204 + _t152*_t214 + _t152*_t215 + _t165*_t224 + _t167*_t207 + _t184*_t211 + _t189*_t216 + _t191*_t227 + _t197*_t225 + _t198*_t222 + _t204*_t209 + _t204*_t50 + _t21*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t126 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t122 - _hc1[10]*_t203 - _hc1[9]*_t147) + _t212*_t97 + _t217*_t219 + _t221*_t94 + _t229*_t90;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.4e1*_hc1[12]*_t105 + _hc1[14]*_t5 + _t114*_t234 + 0.3e1*_t152*_t226 + _t156*_t230 + 0.3e1*_t160*_t206 + _t168*_t175*_t219 + _t175*_t204*_t36 + _t175*_t212*_t94 + _t191*_t236 + _t204*_t235 + _t205*_t230 + _t21*(-_hc0[0]*_hc1[14] - _hc0[12]*_t175 - _hc0[14]*_hc1[0] - _hc0[9]*_t230 - _hc1[12]*_t231) + 0.8e1*_t222*_t232 + _t225*_t237*_t94 + _t229*_t238;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15]*_t5 + _hc2[5]*_t4 + _t21*_t241;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t242 + _hc1[15]*_t13 + _hc1[15]*_t16 + _hc1[16]*_t5 + _hc2[6]*_t4 + _t10*_t243 + _t14*_t241 + _t209*_t241 + _t21*_t248 + _t241*_t50;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[15]*_t27 + _hc1[15]*_t37 + _hc1[15]*_t46 + _hc1[17]*_t5 + _hc1[2]*_t242 + _hc1[2]*_t251 + _hc2[7]*_t4 + _t108*_t257 + _t12*_t249 + _t12*_t256 + _t13*_t250 + _t15*_t248 + _t16*_t250 + _t20*_t243 + _t21*_t269 + _t241*_t254 + _t241*_t29 + _t248*_t258 + _t248*_t51 + _t252*_t253 + _t259*_t44 + _t261*_t262 + _t263*_t72 + _t264*_t47 + _t270*_t86;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[1]*_t275*_t33 + _hc1[15]*_t75 + _hc1[15]*_t83 + _hc1[16]*_t128 + _hc1[17]*_t28 + _hc1[17]*_t34 + _hc1[18]*_t5 + _hc1[2]*_t273 + _hc1[2]*_t278 + _hc1[2]*_t287 + _hc1[3]*_t242 + _hc1[3]*_t251 + 0.3e1*_hc2[7]*_t252 + _t127*_t276 + _t129*_t276 + _t130*_t248 + _t131*_t282 + _t134*_t284 + _t137*_t277 + _t140*_t257 + _t145*_t297 + _t148*_t270 + _t20*_t288 + _t21*(-_hc0[0]*_hc1[18] - _hc0[15]*_hc1[3] - _hc0[17]*_t26 - _hc0[18]*_hc1[0] - _hc0[2]*_t272 - _hc0[3]*_hc1[15] - _hc1[17]*_t146 - _hc1[2]*_t298) + _t243*_t42 + _t248*_t30 + _t259*_t70 + _t26*_t271 + _t26*_t274 + _t26*_t280 + _t26*_t286 + _t26*_t289 + _t26*_t290 + _t26*_t295 + _t264*_t76 + _t269*_t35 + _t269*_t77 + _t27*_t272 + _t270*_t296 + _t272*_t37 + _t272*_t46 + _t276*_t44*_t65 + _t277*_t61 + _t277*_t64 + _t279*_t78 + _t281*_t42 + _t282*_t79 + _t282*_t87 + _t283*_t45 + _t291*_t69 + _t291*_t73 + _t293*_t44 + _t294*_t81;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[15]*_t105 + _hc1[19]*_t5 + _hc2[5]*_t95 + _hc2[5]*_t96 + _t109*_t241 + _t166*_t241 + _t21*_t303;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[1]*_t308 + _hc1[16]*_t105 + _hc1[19]*_t13 + _hc1[19]*_t16 + _hc1[20]*_t5 + _hc1[6]*_t242 + _hc1[6]*_t251 + _hc2[1]*_t307 + _hc2[6]*_t95 + _hc2[6]*_t96 + _t10*_t306 + _t102*_t243 + _t102*_t281 + _t103*_t259 + _t109*_t248 + _t14*_t303 + _t166*_t248 + _t167*_t264 + _t209*_t303 + _t21*_t318 + _t255*_t97 + _t303*_t50 + _t304*_t31 + _t304*_t72 + _t305*_t31 + _t305*_t72 + _t309*_t86;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[17]*_t105 + _hc1[19]*_t27 + _hc1[19]*_t37 + _hc1[19]*_t46 + _hc1[2]*_t308 + _hc1[20]*_t169 + _hc1[20]*_t170 + _hc1[21]*_t5 + _hc1[7]*_t242 + _hc1[7]*_t251 + _hc2[2]*_t307 + _hc2[7]*_t95 + _hc2[7]*_t96 + _t102*_t288 + _t102*_t323 + _t103*_t23*_t253 + _t103*_t293 + _t104*_t249 + _t104*_t256 + _t104*_t322 + _t104*_t331 + _t106*_t250 + _t107*_t321 + _t108*_t320 + _t109*_t269 + _t110*_t250 + _t113*_t250 + _t12*_t319 + _t12*_t324 + _t12*_t329 + _t12*_t335 + _t120*_t243 + _t120*_t281 + _t124*_t255 + _t131*_t303 + _t138*_t304 + _t138*_t305 + _t143*_t339 + _t148*_t309 + _t15*_t318 + _t166*_t269 + 0.2e1*_t167*_t297 + _t167*_t334 + _t176*_t257 + _t177*_t309 + _t178*_t257 + _t186*_t263 + _t188*_t257 + _t192*_t264 + _t194*_t248 + _t196*_t248 + _t20*_t306 + _t21*(-_hc0[0]*_hc1[21] - _hc0[15]*_hc1[7] - _hc0[16]*_t104 - _hc0[17]*_hc1[5] - _hc0[19]*_hc1[2] - _hc0[2]*_hc1[19] - _hc0[20]*_t12 - _hc0[21]*_hc1[0] - _hc0[5]*_hc1[17] - _hc0[7]*_hc1[15] - _hc1[16]*_t119 - _hc1[20]*_t199) + _t214*_t248 + _t215*_t248 + _t248*_t325 + _t248*_t326 + _t254*_t303 + _t258*_t318 + _t29*_t303 + _t296*_t309 + _t303*_t79 + _t303*_t87 + _t304*_t337 + _t304*_t58 + _t305*_t337 + _t305*_t58 + _t309*_t338 + _t318*_t51 + _t327*_t328 + _t330*_t66 + _t332*_t47 + _t333*_t69 + _t336*_t72;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[15]*_t156 + _hc1[22]*_t5 + _hc1[9]*_t251 + _hc2[5]*_t154 + _hc2[5]*_t155 + _hc2[5]*_t158 + _t105*_t320 + _t107*_t308 + _t107*_t340 + _t159*_t304 + _t21*_t346 + _t220*_t241 + _t224*_t303 + _t226*_t241 + _t303*_t341;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[1]*_t347 + _hc1[10]*_t242 + _hc1[10]*_t251 + _hc1[15]*_t174 + _hc1[15]*_t180 + _hc1[15]*_t185 + _hc1[16]*_t156 + _hc1[16]*_t205 + _hc1[20]*_t172 + _hc1[22]*_t13 + _hc1[22]*_t16 + _hc1[23]*_t5 + _hc1[9]*_t256 + _hc2[5]*_t182 + _hc2[6]*_t154 + _hc2[6]*_t155 + _hc2[6]*_t158 + _t104*_t308 + _t104*_t340 + _t106*_t320 + _t107*_t319 + _t107*_t324 + _t107*_t329 + _t107*_t335 + _t107*_t350 + _t107*_t353 + _t110*_t320 + _t113*_t320 + _t14*_t346 + _t143*_t348 + _t153*_t352 + _t159*_t336 + _t165*_t243 + _t165*_t281 + _t167*_t332 + _t167*_t354 + _t173*_t241 + _t179*_t259 + _t186*_t304 + _t186*_t330 + _t189*_t292 + _t194*_t303 + _t195*_t333 + _t209*_t346 + _t21*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t104 - _hc0[20]*_t107 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t119 - _hc1[20]*_t151) + _t210*_t248 + _t211*_t260 + _t212*_t284 + _t214*_t303 + _t215*_t303 + _t217*_t285 + _t220*_t248 + _t221*_t241 + _t223*_t264 + _t224*_t318 + _t226*_t248 + _t227*_t355 + _t303*_t325 + _t303*_t326 + _t309*_t351 + _t318*_t341 + _t346*_t50 + _t348*_t65 + _t349*_t72 + _t356*_t90;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc1[12]*_t242 + _hc1[12]*_t251 + _hc1[22]*_t200 + _hc1[24]*_t5 + _hc1[9]*_t357 + _hc1[9]*_t361 + _t126*_t347 + _t126*_t360 + _t126*_t365 + _t126*_t366 + _t126*_t369 + _t152*_t363 + _t152*_t364 + _t156*_t358 + _t189*_t368 + _t204*_t243 + _t204*_t281 + _t205*_t358 + _t206*_t332 + _t21*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[22]*_t126 - _hc0[24]*_hc1[0] - _hc0[9]*_t358 - _hc1[22]*_t203 - _hc1[9]*_t370) + _t210*_t359 + _t212*_t304 + _t219*_t348 + _t220*_t359 + _t226*_t359 + _t233*_t367 + _t234*_t264 + _t235*_t346 + _t236*_t355 + _t237*_t354 + _t238*_t356;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[25]*_t5 + _hc2[9]*_t4 + _t21*_t375 + _t241*_t371 + _t242*_t257 + _t251*_t257 + _t264*_t376;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t377 + _hc1[25]*_t13 + _hc1[25]*_t16 + _hc1[26]*_t5 + _hc2[1]*_t381 + _hc2[10]*_t4 + _t10*_t378 + _t12*_t379 + _t14*_t375 + _t209*_t375 + _t21*_t387 + _t241*_t288 + _t241*_t323 + _t242*_t250 + _t248*_t371 + _t248*_t388 + _t249*_t257 + _t250*_t251 + _t256*_t257 + _t257*_t322 + _t257*_t331 + _t257*_t380 + _t264*_t389 + _t284*_t382 + _t375*_t50 + _t390*_t86;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[17]*_t393 + _hc1[17]*_t399 + _hc1[2]*_t377 + 0.2e1*_hc1[2]*_t379 + _hc1[2]*_t405 + 0.2e1*_hc1[25]*_t108 + _hc1[25]*_t27 + _hc1[25]*_t37 + _hc1[25]*_t46 + _hc1[26]*_t169 + _hc1[26]*_t170 + _hc1[27]*_t5 + 0.2e1*_hc2[10]*_t252 + _hc2[11]*_t4 + _hc2[2]*_t381 + 0.4e1*_hc2[6]*_t24*_t260 + 0.2e1*_hc2[7]*_t394 + _t112*_t409 + _t112*_t412 + _t12*_t391 + _t12*_t397 + _t12*_t400 + _t12*_t413 + _t131*_t375 + _t143*_t263*_t376 + _t145*_t410 + _t148*_t390 + _t15*_t387 + _t198*_t412 + _t20*_t378 + _t21*(-_hc0[0]*_hc1[27] - _hc0[16]*_t392 - _hc0[17]*_t257 - _hc0[2]*_hc1[25] - _hc0[25]*_hc1[2] - _hc0[26]*_t12 - _hc0[27]*_hc1[0] - _hc1[17]*_t374 - _hc1[26]*_t199) + _t24*_t259*_t401 + _t241*_t262*_t293 + _t249*_t392 + _t256*_t392 + _t257*_t271 + _t257*_t274 + _t257*_t280 + _t257*_t286 + _t257*_t289 + _t257*_t290 + _t257*_t295 + _t258*_t387 + _t263*_t406 + _t263*_t414 + _t264*(-_hc0[16]*_t62 - _hc1[16]*_t67 - 0.2e1*_t265 - 0.2e1*_t266 - 0.2e1*_t267 - 0.2e1*_t268) + _t269*_t371 + _t269*_t388 + _t279*_t401 + _t29*_t375 + _t296*_t390 + _t297*_t416 + _t31*_t403 + _t321*_t398 + _t322*_t392 + _t331*_t392 + _t334*_t389 + _t338*_t390 + _t375*_t79 + _t380*_t392 + _t387*_t51 + _t395*_t62 + _t402*_t62 + _t403*_t72 + _t404*_t44 + _t407*_t62 + _t408*_t66 + _t409*_t86 + _t411*_t72 + _t415*_t416;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[25]*_t105 + _hc1[28]*_t5 + _hc2[9]*_t95 + _hc2[9]*_t96 + _t107*_t379 + _t109*_t375 + _t166*_t375 + _t21*_t422 + _t242*_t320 + _t251*_t320 + _t257*_t308 + _t257*_t340 + _t264*_t423 + _t303*_t371 + _t303*_t388 + _t303*_t417 + _t305*_t382 + _t307*_t362 + _t354*_t376;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[1]*_t428 + _hc1[1]*_t430 + _hc1[20]*_t393 + _hc1[20]*_t399 + _hc1[25]*_t106 + _hc1[25]*_t110 + _hc1[25]*_t113 + _hc1[26]*_t105 + _hc1[28]*_t13 + _hc1[28]*_t16 + _hc1[29]*_t5 + _hc1[5]*_t400 + _hc1[6]*_t377 + _hc1[6]*_t405 + _hc1[6]*_t424 + _hc2[10]*_t95 + _hc2[10]*_t96 + _t102*_t378 + _t103*_t404 + _t104*_t379 + _t107*_t395 + _t107*_t402 + _t109*_t387 + _t12*_t425 + _t14*_t422 + _t143*_t434 + _t166*_t387 + _t167*_t433 + _t186*_t241*_t257 + _t193*_t375 + _t195*_t375 + _t209*_t422 + _t21*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[16]*_t320 - _hc0[19]*_t250 - _hc0[20]*_t257 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[20]*_t374) + _t213*_t375 + _t225*_t412 + _t227*_t436 + _t232*_t409 + _t232*_t412 + _t248*_t363 + _t248*_t364 + _t249*_t320 + _t250*_t308 + _t250*_t340 + _t250*_t427 + _t253*_t307 + _t256*_t320 + _t257*_t319 + _t257*_t324 + _t257*_t329 + _t257*_t350 + _t257*_t353 + _t261*_t423 + _t264*(-0.2e1*_t310 - 0.2e1*_t311 - 0.2e1*_t312 - 0.2e1*_t313 - 0.2e1*_t314 - 0.2e1*_t315 - 0.2e1*_t316 - 0.2e1*_t317) + _t285*_t339 + _t288*_t303 + 0.2e1*_t293*_t309 + _t297*_t423 + _t303*_t323 + _t305*_t406 + _t31*_t426 + _t318*_t371 + _t318*_t388 + _t318*_t417 + _t320*_t322 + _t320*_t331 + _t320*_t380 + _t327*_t396 + _t328*_t330 + _t351*_t390 + _t352*_t376 + _t354*_t389 + _t389*_t432 + _t389*_t435 + _t396*_t97 + _t415*_t423 + _t422*_t50 + _t423*_t431 + _t426*_t72 + _t429*_t43 + _t429*_t86 + _t437*_t90;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc1[22]*_t393 + _hc1[22]*_t399 + _hc1[25]*_t156 + _hc1[25]*_t205 + _hc1[28]*_t172 + _hc1[30]*_t5 + _hc2[9]*_t154 + _hc2[9]*_t155 + _hc2[9]*_t158 + _t107*_t428 + _t107*_t430 + _t107*_t439 + _t175*_t425 + _t175*_t440 + _t206*_t433 + _t208*_t309*_t362*_t54 + _t21*(-_hc0[0]*_hc1[30] - _hc0[19]*_t438 - _hc0[22]*_t257 - _hc0[25]*_hc1[9] - _hc0[28]*_t107 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[22]*_t374 - _hc1[28]*_t151) + _t210*_t375 + _t219*_t330*_t376 + _t220*_t375 + _t224*_t422 + _t226*_t375 + _t236*_t436 + _t238*_t437 + 0.2e1*_t255*_t349 + _t257*_t347 + _t257*_t360 + _t257*_t365 + _t257*_t366 + _t257*_t369 + _t264*(-_hc0[19]*_t175 - _hc1[19]*_t231 - 0.2e1*_t342 - 0.2e1*_t343 - 0.2e1*_t344 - 0.2e1*_t345) + 0.4e1*_t303*_t441 + _t308*_t438 + _t330*_t442 + _t340*_t438 + _t341*_t422 + _t346*_t371 + _t346*_t388 + _t349*_t382 + _t354*_t443 + _t367*_t398 + _t427*_t438 + _t429*_t444 + _t435*_t443;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[25]*_t445 + _hc1[25]*_t447 + _hc1[31]*_t5 + _hc2[12]*_t4 + _t21*_t452 + _t264*_t454 + _t276*_t377 + _t276*_t405 + _t276*_t424 + _t277*_t378 + _t375*_t448 + _t375*_t455 + _t376*_t453 + _t379*_t446 + _t436*_t456;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[1]*_t457 + _hc1[16]*_t459 + _hc1[25]*_t125*_t241 + _hc1[25]*_t273 + _hc1[25]*_t278 + _hc1[25]*_t287 + _hc1[26]*_t445 + _hc1[26]*_t447 + _hc1[31]*_t13 + _hc1[31]*_t16 + _hc1[32]*_t5 + _hc2[10]*_t277*_t7 + _hc2[12]*_t252 + _hc2[13]*_t4 + _t112*_t466 + _t14*_t452 + _t143*_t471 + _t198*_t466 + _t209*_t452 + _t21*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[25]*_t272 - _hc0[26]*_t276 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[25]*_t298 - _hc1[26]*_t451) + 0.3e1*_t259*_t409 + _t26*_t458 + _t26*_t461 + _t26*_t464 + _t261*_t454 + _t264*(-_hc0[15]*_t392 - _hc0[16]*_t398 - 0.2e1*_t383 - 0.2e1*_t384 - 0.2e1*_t385 - 0.2e1*_t386) + _t272*_t377 + _t272*_t405 + _t272*_t424 + _t276*_t375*_t72 + _t276*_t391 + _t276*_t397 + _t276*_t400 + _t276*_t413 + _t279*_t460 + _t282*_t378 + _t282*_t462 + _t282*_t468 + _t283*_t463 + _t284*_t376*_t470 + _t293*_t463 + _t294*_t404 + _t297*_t454 + _t382*_t411 + _t387*_t448 + _t387*_t455 + _t387*_t467 + _t389*_t453 + _t389*_t474 + _t395*_t446 + _t402*_t446 + _t406*_t465 + _t407*_t446 + _t412*_t473 + _t414*_t465 + _t415*_t454 + _t416*_t472 + _t431*_t454 + _t436*(-0.3e1*_t244 - 0.3e1*_t245 - 0.3e1*_t246 - 0.3e1*_t247) + _t452*_t50 + _t469*_t80 + _t475*_t90;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc1[19]*_t459 + _hc1[25]*_t357 + _hc1[25]*_t361 + _hc1[28]*_t445 + _hc1[28]*_t447 + _hc1[31]*_t105 + _hc1[33]*_t5 + _hc2[12]*_t95 + _hc2[12]*_t96 + _hc2[9]*_t157*_t277 + _t107*_t476 + _t109*_t452 + _t126*_t458 + _t126*_t461 + _t126*_t464 + _t166*_t452 + _t21*(-_hc0[0]*_hc1[33] - _hc0[25]*_t358 - _hc0[28]*_t276 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[25]*_t370 - _hc1[28]*_t451) + _t219*_t471 + _t238*_t475 + _t264*(-_hc0[15]*_t438 - _hc0[19]*_t398 - 0.2e1*_t418 - 0.2e1*_t419 - 0.2e1*_t420 - 0.2e1*_t421) + _t276*_t428 + _t276*_t430 + _t276*_t439 + _t354*_t454 + _t358*_t377 + _t358*_t405 + _t358*_t424 + _t359*_t378 + _t359*_t462 + _t359*_t468 + _t368*_t463*_t54 + _t422*_t448 + _t422*_t455 + _t422*_t467 + _t423*_t453 + _t423*_t474 + _t425*_t446 + _t429*_t473 + _t432*_t454 + _t434*_t470 + _t435*_t454 + _t436*(-0.3e1*_t299 - 0.3e1*_t300 - 0.3e1*_t301 - 0.3e1*_t302) + _t440*_t446 + _t441*_t460 + _t442*_t465 + _t443*_t472 + _t444*_t466;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.8e1*_hc1[15]*_t476 + 0.12e2*_hc1[25]*_t379 + _hc1[34]*_t5 + 0.4e1*_hc2[12]*_t394 + _hc2[14]*_t4 + 0.4e1*_hc2[5]*_t469*_t54 + 0.6e1*_hc2[9]*_t381 + _t21*(-_hc0[0]*_hc1[34] - _hc0[15]*_t478 - _hc0[25]*_t477 - _hc0[31]*_t398 - _hc0[34]*_hc1[0]) + _t218*_t398*_t469 + _t242*_t478 + 0.4e1*_t243*_t452 + _t251*_t478 + 0.8e1*_t259*_t466 + _t264*(-_hc0[15]*_t477 - _hc0[25]*_t446 - 0.2e1*_t449 - 0.2e1*_t450) + _t36*_t398*_t452 + 0.6e1*_t375*_t378 + _t376*_t460*_t473 + _t377*_t477 + 0.3e1*_t388*_t452 + _t398*_t457 + _t405*_t477 + _t408*_t454*_t71 + 0.4e1*_t410*_t454 + _t424*_t477 + _t436*(-_hc0[15]*_t446 - 0.3e1*_t372 - 0.3e1*_t373) + _t454*_t460*_t49 + 0.2e1*_t454*_t474 + _t458*_t479 + _t461*_t479 + _t464*_t479 + _t475*_t89*(-0.4e1*_t239 - 0.4e1*_t240);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
  f2(p, rs, z, t, _hc2);
  const double _t1 = xc_log1p(_hc2[0]);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = (0.1e1 / (M_PI * M_PI));
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = ((_hc2[1]) * (_hc2[1]));
  const double _t12 = (0.1e1 / (_t8 * _t8));
  const double _t13 = _t12*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.3e1*_t13;
  const double _t15 = _hc2[1]*_t14;
  const double _t16 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t17 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t18 = _t17*_t7;
  const double _t19 = 0.2e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.6e1*_t7/(_t8 * _t8 * _t8 * _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t23 = (_t2 * _t2);
  const double _t24 = _t23*_t6;
  const double _t25 = _t1*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc2[5]*_t13;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc2[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.2e1*_t13;
  const double _t30 = _hc2[1]*_t29;
  const double _t31 = _t11*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t27*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _hc2[6]*_t14;
  const double _t35 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_t27;
  const double _t37 = _hc2[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = ((_hc2[5]) * (_hc2[5]));
  const double _t40 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t41 = _hc0[5] - _hc1[5];
  const double _t42 = _t22*_t41*_t6;
  const double _t43 = _t1*_t2;
  const double _t44 = 0.2e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc2[9]*_t13;
  const double _t46 = 0.2e1*_t26;
  const double _t47 = _t19*_t39;
  const double _t48 = _t24*_t40;
  const double _t49 = _t27*_t37;
  const double _t50 = 0.2e1*_hc2[5];
  const double _t51 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t11*_t21;
  const double _t53 = _hc2[2]*_t12;
  const double _t54 = _t27*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc2[5]*_t14;
  const double _t56 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t57 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t58 = _hc0[9] + _hc1[9];
  const double _t59 = _t43*_t6;
  const double _t60 = _t22*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t62 = _t1*_t42;
  const double _t63 = _t40*_t41;
  const double _t64 = 0.2e1*_t63;
  const double _t65 = _t48*_t9;
  const double _t66 = 0.3e1*_t65;
  const double _t67 = 0.3e1*_t32;
  const double _t68 = _t12*_t39;
  const double _t69 = _t51*_t9;
  const double _t70 = 0.3e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = 0.6e1*_hc2[9];
  const double _t72 = _hc2[5]*_t71;
  const double _t73 = _t21*_t56;
  const double _t74 = 0.6e1*_hc2[6];
  const double _t75 = _t18*_t39;
  const double _t76 = _t24*_t57;
  const double _t77 = _t22*_t58;
  const double _t78 = _t2*_t6;
  const double _t79 = _t28*_t78;
  const double _t80 = _t37*_t48;
  const double _t81 = _t42*_t61;
  const double _t82 = _hc2[5]*_t12*_t27;
  const double _t83 = _t17*_t27;
  const double _t84 = _t39*_t83;
  const double _t85 = 0.3e1*_t69;
  const double _t86 = _t37*_t51;
  const double _t87 = 0.4e1*_hc2[12];
  const double _t88 = 0.12e2*_hc2[9];
  const double _t89 = _t1*_t6*_t61;
  const double _t90 = 0.3e1*_t59;
  const double _t91 = _t76*_t9;
  const double _t92 = 0.4e1*_hc2[5];
  const double _t93 = _t77*_t78;
  const double _t94 = _t9*_t92;
  const double _t95 = 0.6e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc2[16]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc2[15]*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc2[2]*_t13;
  const double _t100 = _hc2[6]*_t29;
  const double _t101 = 0.2e1*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t12*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t21*_t39;
  const double _t104 = 0.2e1*_t102;
  const double _t105 = _t12*_t54;
  const double _t106 = _hc2[19]*_t14;
  const double _t107 = 0.6e1*_hc2[19];
  const double _t108 = _hc2[15]*_t9;
  const double _t109 = _hc2[15]*_t12;
  const double _t110 = _t109*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc2[15]*_t29;
  const double _t113 = _t111*_t19;
  const double _t114 = _t111*_t12;
  const double _t115 = _hc2[15]*_t14;
  const double _t116 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t116*_t21;
#endif

  const double f = _t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t10;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[2]*_t3*_t4*_t5*_t9 - _t11*_t13;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc2[2]*_t15 + _hc2[3]*_t10 + _t16*_t19;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t21 - ((_hc2[2]) * (_hc2[2]))*_t14 + 0.12e2*_hc2[2]*_t11*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[3]*_t20 + _hc2[4]*_t3*_t4*_t5*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5]*_t10 + _t22*_t25;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t26 + _hc2[6]*_t10 + _t27*_t28;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t26 + _hc2[2]*_t32 + _hc2[5]*_t31 - _hc2[6]*_t30 + _hc2[7]*_t10 - _t27*_t33;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[2]*_t34 - _hc2[2]*_t38 + _hc2[3]*_t22*_t23*_t4*_t5*_t9 - _hc2[3]*_t26 - _hc2[5]*_t35 + 0.6e1*_hc2[6]*_t11*_t17*_t3*_t4*_t5 - _hc2[7]*_t15 + _hc2[8]*_t3*_t4*_t5*_t9 + 0.2e1*_t16*_t17*_t22*_t23*_t4*_t5;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[5]*_t44 + _hc2[9]*_t10 - _t13*_t39 + _t25*_t40 + _t42*_t43;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc2[1]*_t45 + _hc2[1]*_t47 + _hc2[10]*_t10 + _hc2[6]*_t44 - _hc2[6]*_t46 + _t28*_t48 + _t28*_t51 - _t49*_t50;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[10]*_t30 + _hc2[11]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[2]*_t17*_t3*_t39*_t4*_t5 + _hc2[2]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[2]*_t23*_t4*_t40*_t5*_t9 - _hc2[2]*_t45 + 0.4e1*_hc2[5]*_t11*_t17*_t22*_t23*_t4*_t5 - ((_hc2[6]) * (_hc2[6]))*_t29 - 0.4e1*_hc2[6]*_t49 + 0.2e1*_hc2[7]*_t22*_t23*_t4*_t5*_t9 - _hc2[7]*_t46 + 0.2e1*_hc2[9]*_t11*_t17*_t3*_t4*_t5 - _t33*_t48 - _t33*_t51 - _t39*_t52 - _t53*_t54;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[12]*_t10 + _hc2[5]*_t66 - _hc2[9]*_t55 + _hc2[9]*_t67 + _t19*_t56 + _t25*_t57 - _t36*_t68 + _t58*_t60 + _t59*_t64 + _t61*_t62 + _t69*_t70;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc2[1]*_t18*_t72 - _hc2[1]*_t73 + 0.6e1*_hc2[1]*_t84 - _hc2[10]*_t55 + _hc2[10]*_t67 - _hc2[12]*_t20 + _hc2[13]*_t10 + _hc2[6]*_t66 + _hc2[6]*_t85 - _hc2[9]*_t34 - _hc2[9]*_t38 + _t28*_t76 + _t28*_t81 + _t64*_t79 - _t70*_t80 - _t70*_t86 + _t74*_t75 - _t74*_t82 + _t77*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc2[14]*_t10 - ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t21 + 0.8e1*_hc2[5]*_t63*_t78*_t9 - ((_hc2[9]) * (_hc2[9]))*_t14 + _t25*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) - _t26*_t87 + _t32*_t87 + _t40*_t58*_t90 + _t41*_t57*_t90 - _t48*_t95 - _t51*_t95 + 0.8e1*_t56*_t83 + _t60*(_hc0[12] - _hc1[12]) + _t62*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.3e1*_t63*_t89 + _t65*_t71 + _t69*_t71 + _t75*_t88 + 0.2e1*_t77*_t89 + _t81*_t94 - _t82*_t88 + _t91*_t92 + _t93*_t94;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15]*_t10;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[15]*_t20 + _hc2[16]*_t3*_t4*_t5*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[15]*_t31 - _hc2[16]*_t30 + _hc2[17]*_t10 - _hc2[2]*_t96;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc2[1]*_hc2[15]*_hc2[2]*_t17*_t3*_t4*_t5 - _hc2[15]*_t35 + 0.6e1*_hc2[16]*_t11*_t17*_t3*_t4*_t5 - _hc2[17]*_t15 + _hc2[18]*_t3*_t4*_t5*_t9 - _hc2[2]*_t97 - _hc2[3]*_t96;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[15]*_t26 + _hc2[15]*_t32 + _hc2[19]*_t10;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t3*_t4*_t5 + _hc2[16]*_t22*_t23*_t4*_t5*_t9 - _hc2[16]*_t26 - _hc2[19]*_t20 + _hc2[20]*_t3*_t4*_t5*_t9 - _hc2[6]*_t96 - _t37*_t98;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[6]*_t17*_t3*_t4*_t5 + 0.4e1*_hc2[1]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[15]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[15]*_hc2[5]*_t52 + 0.2e1*_hc2[15]*_t11*_t17*_t22*_t23*_t4*_t5 - _hc2[16]*_t100 - _hc2[16]*_t101 + _hc2[17]*_t22*_t23*_t4*_t5*_t9 - _hc2[17]*_t26 + 0.2e1*_hc2[19]*_t11*_t17*_t3*_t4*_t5 - _hc2[19]*_t99 - _hc2[20]*_t30 + _hc2[21]*_t3*_t4*_t5*_t9 - _hc2[7]*_t96 - _t53*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[15]*_t45 + _hc2[15]*_t47 + _hc2[15]*_t65 + _hc2[15]*_t69 + _hc2[19]*_t44 - _hc2[19]*_t46 + _hc2[22]*_t10 - _t102*_t50;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[15]*_hc2[9]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[15]*_t103 + 0.4e1*_hc2[1]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[10]*_t96 + 0.4e1*_hc2[15]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[15]*_t80 - _hc2[15]*_t86 - _hc2[16]*_t105 + 0.2e1*_hc2[16]*_t17*_t3*_t39*_t4*_t5 + _hc2[16]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[16]*_t23*_t4*_t40*_t5*_t9 - _hc2[16]*_t45 - _hc2[19]*_t100 - _hc2[19]*_t101 + 0.2e1*_hc2[20]*_t22*_t23*_t4*_t5*_t9 - _hc2[20]*_t46 - _hc2[22]*_t20 + _hc2[23]*_t3*_t4*_t5*_t9 - _hc2[6]*_t104;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[12]*_t96 - _hc2[15]*_hc2[9]*_t12*_t36 + _hc2[15]*_t18*_t72 - _hc2[15]*_t73 + 0.6e1*_hc2[15]*_t84 + _hc2[15]*_t91 + _hc2[19]*_t66 + _hc2[19]*_t85 - _hc2[22]*_t55 + _hc2[22]*_t67 + _hc2[24]*_t10 - _hc2[9]*_t106 + _t107*_t75 - _t107*_t82 + _t108*_t64*_t78 + _t108*_t81 + _t108*_t93 - _t110*_t48 - _t110*_t51;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25]*_t3*_t4*_t5*_t9 - _t111*_t13;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t113 - _hc2[16]*_t112 - _hc2[25]*_t20 + _hc2[26]*_t10;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc2[1]*_hc2[15]*_hc2[16]*_t17*_t3*_t4*_t5 - ((_hc2[16]) * (_hc2[16]))*_t29 - _hc2[17]*_t112 + 0.2e1*_hc2[2]*_t111*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[25]*_t11*_t17*_t3*_t4*_t5 - _hc2[25]*_t99 - _hc2[26]*_t30 + _hc2[27]*_t3*_t4*_t5*_t9 - _t111*_t52;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[19]*_t112 - _hc2[25]*_t26 + _hc2[25]*_t32 + _hc2[28]*_t10 + _hc2[5]*_t113 - _t114*_t27;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[19]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[5]*_t111*_t21 + 0.2e1*_hc2[1]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.4e1*_hc2[15]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[16]*_hc2[19]*_t29 - _hc2[16]*_t104 - _hc2[20]*_t112 - _hc2[25]*_hc2[6]*_t13 - _hc2[25]*_t49 + _hc2[26]*_t22*_t23*_t4*_t5*_t9 - _hc2[26]*_t26 - _hc2[28]*_t20 + _hc2[29]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[6]*_t111*_t17*_t3*_t4*_t5;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc2[15]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - ((_hc2[19]) * (_hc2[19]))*_t29 - 0.4e1*_hc2[19]*_t102 - _hc2[22]*_t112 - _hc2[25]*_t105 + 0.2e1*_hc2[25]*_t17*_t3*_t39*_t4*_t5 + _hc2[25]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[25]*_t23*_t4*_t40*_t5*_t9 - _hc2[25]*_t45 + 0.2e1*_hc2[28]*_t22*_t23*_t4*_t5*_t9 - _hc2[28]*_t46 + _hc2[30]*_t3*_t4*_t5*_t9 + 0.4e1*_hc2[5]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[9]*_t111*_t17*_t3*_t4*_t5 - _t103*_t111 - _t114*_t48 - _t114*_t51;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[25]*_t115 + _hc2[31]*_t10 + _t116*_t19;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc2[1]*_hc2[15]*_hc2[25]*_t17*_t3*_t4*_t5 - _hc2[1]*_t117 + 0.6e1*_hc2[16]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t97 - _hc2[26]*_t115 - _hc2[31]*_t20 + _hc2[32]*_t3*_t4*_t5*_t9;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc2[15]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.6e1*_hc2[19]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t106 - _hc2[25]*_t109*_t36 - _hc2[28]*_t115 + _hc2[31]*_t22*_t23*_t4*_t5*_t9 - _hc2[31]*_t26 + _hc2[33]*_t3*_t4*_t5*_t9 - _hc2[5]*_t117 + 0.2e1*_t116*_t17*_t22*_t23*_t4*_t5;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t21 - ((_hc2[25]) * (_hc2[25]))*_t14 + 0.12e2*_hc2[25]*_t111*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[31]*_t96 + _hc2[34]*_t3*_t4*_t5*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
  const double _t9 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
  const double _t12 = _hc0[9]*_hc1[2];
  const double _t13 = _hc0[1]*_t6 + _t11 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[10]*_hc1[2];
  const double _t15 = _hc1[8]*_t1;
  const double _t16 = _hc0[9]*_hc1[3];
  const double _t17 = 0.2e1*_t13;
  const double _t18 = _t1*_t7 + _t15 + _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t20 = 0.2e1*_t10;
  const double _t21 = _hc1[7] + _t6;
  const double _t22 = _hc0[5]*_t21 + _t12 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc0[12]*_hc1[2];
  const double _t24 = _hc0[1]*_hc1[11];
  const double _t25 = _hc0[1]*_hc1[8];
  const double _t26 = _hc0[5]*_t25 + _hc0[6]*_hc1[7] + _t24;
  const double _t27 = _hc0[1]*_t7 + _t25 + _t8;
  const double _t28 = _hc0[1]*_t16 + _hc0[5]*_t27 + _hc0[6]*_t21 + _t14 + _t26;
  const double _t29 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t30 = 0.3e1*_t10;
  const double _t31 = 0.2e1*_hc0[9];
  const double _t32 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t33 = _hc0[5]*_t32 + _hc0[9]*_hc1[7] + _t29;
  const double _t34 = 0.3e1*_t22;
  const double _t35 = _hc1[8] + _t7;
  const double _t36 = _hc0[5]*_t35 + _t16 + _t32;
  const double _t37 = _hc0[5]*_t36 + _t21*_t31 + _t23 + _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[16]*_hc1[2];
  const double _t40 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[15]*_hc1[4];
  const double _t42 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[19]*_hc1[2];
  const double _t44 = _hc0[5]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc0[20]*_hc1[2];
  const double _t46 = _hc0[6]*_hc1[17];
  const double _t47 = _hc0[19]*_hc1[3];
  const double _t48 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[20] + _t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[22]*_hc1[2];
  const double _t51 = _hc0[1]*_hc1[21];
  const double _t52 = _hc0[9]*_hc1[17];
  const double _t53 = _hc0[1]*_t48 + _t46 + _t51;
  const double _t54 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t55 = _hc1[21] + _t48;
  const double _t56 = _hc0[5]*_t55 + _t52 + _t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc1[16] + _t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[1]*_hc1[17];
  const double _t59 = _hc0[25]*_hc1[2];
  const double _t60 = _hc0[1]*_t40 + _t39 + _t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[26]*_hc1[2];
  const double _t62 = _hc1[18]*_t1;
  const double _t63 = _hc0[25]*_hc1[3];
  const double _t64 = 0.2e1*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc0[15]*_t21 + _t43 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[28]*_hc1[2];
  const double _t67 = _hc0[5]*_hc1[27];
  const double _t68 = _hc1[29] + _t67;
  const double _t69 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t71 = 0.2e1*_t57;
  const double _t72 = _hc1[17] + _t40;
  const double _t73 = _hc0[15]*_t72 + _t59 + _t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[1]*_hc1[27];
  const double _t75 = _hc0[31]*_hc1[2];
  const double _t76 = _hc0[1]*_hc1[18];
  const double _t77 = _hc0[15]*_t76 + _hc0[16]*_hc1[17] + _t74;
  const double _t78 = _hc0[15]*_t55 + _hc0[19]*_hc1[17] + _t68;
  const double _t79 = 0.2e1*_hc0[25];
  const double _t80 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t81 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t82 = _hc0[15]*_t81 + _hc0[25]*_hc1[17] + _t80;
#endif

  const double f = _hc1[0];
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_hc1[1] + _hc1[5];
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
  const double d2f_dz_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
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
  const double d3f_dz_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8]*_t2 + _t2*_t7 + _t8*_t9;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_hc1[6] + _hc0[5]*_t10 + _hc0[9]*_hc1[1] + _hc1[9];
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
  const double d3f_dz2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t12 + _hc0[10]*_hc1[1] + _hc0[5]*_t11 + _hc0[5]*_t13 + _hc0[6]*_hc1[6] + _hc0[6]*_t10;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[5]*_t15 + _hc0[5]*_t18 + 0.2e1*_hc0[6]*_t11 + _hc0[6]*_t17 + _hc1[11]*_t1 + _t1*_t16 + _t14*_t5;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t19 + _hc0[5]*_t22 + _hc0[9]*_hc1[6] + _hc0[9]*_t20 + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t23 + _hc0[10]*_hc1[6] + _hc0[10]*_t20 + _hc0[13]*_hc1[1] + _hc0[5]*_t24 + _hc0[5]*_t26 + _hc0[5]*_t28 + _hc0[6]*_hc1[10] + _hc0[6]*_t19 + _hc0[6]*_t22 + _hc0[9]*_t11 + _hc0[9]*_t17;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[12]*_hc1[6] + _hc0[12]*_t30 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t29 + _hc0[5]*_t33 + _hc0[5]*_t37 + _hc0[9]*_hc1[10] + _hc0[9]*_t34 + _hc1[14] + _t19*_t31;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_hc1[1] + _hc1[15];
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[16] + _hc0[1]*_t38 + _hc0[16]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc1[17]*_t1 + _t1*_t40 + _t39*_t5;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18]*_t2 + _t2*_t41 + _t42*_t9;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t10 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19];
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
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[20] + _hc0[1]*_t43 + _hc0[1]*_t44 + _hc0[15]*_t13 + _hc0[16]*_t10 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_t18 + _hc0[16]*_t17 + _hc1[21]*_t1 + _t1*_t47 + _t1*_t48 + _t45*_t5 + _t46*_t5;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t22 + _hc0[19]*_t20 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t49 + _hc0[9]*_hc1[16] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[1]*_hc1[23] + _hc0[1]*_t50 + _hc0[1]*_t52 + _hc0[10]*_hc1[16] + _hc0[15]*_t28 + _hc0[16]*_t22 + _hc0[19]*_t17 + _hc0[20]*_t20 + _hc0[23]*_hc1[1] + _hc0[5]*_t51 + _hc0[5]*_t53 + _hc0[6]*_hc1[20] + _hc0[6]*_t49;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[12]*_hc1[16] + _hc0[15]*_t37 + _hc0[19]*_t34 + _hc0[22]*_t30 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t54 + _hc0[5]*_t56 + _hc0[9]*_hc1[20] + _hc1[24] + _t31*_t49;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_hc1[16] + _hc0[15]*_t57 + _hc0[25]*_hc1[1] + _hc1[25];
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
  const double d3f_drs2_dxt = _hc0[1]*_hc1[26] + _hc0[1]*_t59 + _hc0[15]*_t58 + _hc0[15]*_t60 + _hc0[16]*_hc1[16] + _hc0[16]*_t57 + _hc0[26]*_hc1[1];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_t62 + _hc0[15]*(_t1*_t41 + _t42*_t5 + _t62) + 0.2e1*_hc0[16]*_t58 + _hc0[16]*_t64 + _hc1[27]*_t1 + _t1*_t63 + _t5*_t61;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t49 + _hc0[15]*_t65 + _hc0[19]*_hc1[16] + _hc0[19]*_t57 + _hc0[25]*_t10 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[29] + _hc0[1]*_t66 + _hc0[1]*_t67 + _hc0[15]*_t53 + _hc0[15]*(_hc0[1]*_t47 + _hc0[15]*_t27 + _hc0[16]*_t21 + _t45 + _t53) + _hc0[16]*_t49 + _hc0[16]*_t65 + _hc0[19]*_t58 + _hc0[19]*_t60 + _hc0[20]*_hc1[16] + _hc0[20]*_t57 + _hc0[25]*_t13 + _hc0[26]*_t10 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[15]*_t56 + _hc0[15]*(_hc0[15]*_t36 + _t21*_t69 + _t50 + _t56) + _hc0[22]*_hc1[16] + _hc0[22]*_t57 + _hc0[25]*_t22 + _hc0[28]*_t20 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t68 + _hc0[9]*_hc1[26] + _hc1[30] + _t49*_t69 + _t65*_t69;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc1[26] + _hc0[15]*_t70 + _hc0[15]*_t73 + _hc0[25]*_hc1[16] + _hc0[25]*_t71 + _hc0[31]*_hc1[1] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[32] + _hc0[1]*_t75 + _hc0[15]*_t74 + _hc0[15]*_t77 + _hc0[15]*(_hc0[1]*_t63 + _hc0[15]*(_hc0[1]*_t41 + _t42 + _t76) + _hc0[16]*_t72 + _t61 + _t77) + _hc0[16]*_hc1[26] + _hc0[16]*_t70 + _hc0[16]*_t73 + _hc0[25]*_t58 + _hc0[25]*_t64 + _hc0[26]*_hc1[16] + _hc0[26]*_t71 + _hc0[32]*_hc1[1];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[15]*_t68 + _hc0[15]*_t78 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t35 + _t47 + _t55) + _hc0[19]*_t72 + _hc0[25]*_t21 + _t66 + _t78) + _hc0[19]*_hc1[26] + _hc0[19]*_t70 + _hc0[19]*_t73 + _hc0[25]*_t49 + _hc0[28]*_hc1[16] + _hc0[28]*_t71 + _hc0[31]*_t10 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _t65*_t79;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[15]*_hc1[32] + _hc0[15]*_t80 + _hc0[15]*_t82 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t41) + _t63 + _t81) + _t72*_t79 + _t75 + _t82) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t73 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t57 + _hc0[34]*_hc1[1] + _hc1[34] + _t70*_t79;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[126];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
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
  const double df_dxt = _hc0[15];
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
  const double d2f_dxt2 = _hc0[25];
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
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc1[1];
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
  const double d2f_dz_dxt = _hc0[45];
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
  const double d3f_dz_dxt2 = _hc0[51];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc1[2];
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
  const double d3f_dz2_dxt = _hc0[61];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc1[3];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + _hc1[4];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc1[5];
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
  const double d2f_drs_dxt = _hc0[80];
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
  const double d3f_drs_dxt2 = _hc0[86];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc1[6];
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
  const double d3f_drs_dz_dxt = _hc0[96];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc1[7];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc1[8];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc1[9];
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
  const double d3f_drs2_dxt = _hc0[111];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc1[10];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc1[11];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc1[12];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc1[13];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + _hc1[14];
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeloc_kv(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.9e1)/M_CBRTPI;

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.3e1*_t2/rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.4e1 / 0.9e1)*_t2/(rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.28e2 / 0.27e2*_t1*_t2;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.280e3 / 0.81e2)*_t2/(rs * rs * rs * rs);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[5];
  zvpbeloc_kv(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t2*_t3*_t5;
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t8*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _t10*_t7;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[2]*_t11;
  const double _t15 = (0.1e1 / 0.2e1)*_t6;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = (0.1e1 / (rs * rs));
  const double _t21 = _t1*_t15*_t20;
  const double _t22 = _hc0[1]*_t10;
  const double _t23 = _t13*_t15*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[3]*_t11;
  const double _t25 = (0.3e1 / 0.2e1)*_t6;
  const double _t26 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t27 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t1*_t25*_t4;
  const double _t30 = _t20*_t22*_t25;
  const double _t31 = _t13*_t18*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _t6*xt;
  const double _t33 = _hc0[3]*_t32;
  const double _t34 = 0.6e1*_t32;
  const double _t35 = _hc0[2]*_t6*xt;
  const double _t36 = _t13*_t34;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t8;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = 0;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t12*xt - _t13*_t9;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t12 - _t13*_t8;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = 0;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 0;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t14*xt + _t19*xt + _t21*xt + _t23*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_t14 + _t19 + _t21 + _t23;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = 0;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 0;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_t16*_t2*_t3*_t5*xt + (0.3e1 / 0.4e1)*_hc0[2]*_t10*_t13*_t2*_t3*_t5*xt - _t24*xt - _t28*xt - _t29*xt - _t30*xt - _t31*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = (0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_t16*_t2*_t3*_t5 + (0.3e1 / 0.4e1)*_hc0[2]*_t10*_t13*_t2*_t3*_t5 - _t24 - _t28 - _t29 - _t30 - _t31;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = 0;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[1]*_hc0[2]*_t16*_t36 + 0.2e1*_hc0[1]*_t16*_t33 + ((_hc0[2]) * (_hc0[2]))*_t16*_t25*xt - _hc0[4]*_t11*xt + _t1*_t34/(rs * rs * rs * rs) + _t10*_t13*_t33 - 0.3e1*_t10*_t20*_t35 - 0.9e1*_t17*_t26*_t35 + _t18*_t20*_t34 + _t22*_t34*_t4 + _t27*_t36 + ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t34/pow(_hc0[0], 0.5e1);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  zvpbeint_nu(p, rs, 0, t, _hc0);
  const double _t1 = (z * z);
  const double _t2 = _t1 > 9.9999999999999995e-21;
  const double _t3 = my_piecewise3(_t2, _t1, 9.9999999999999995e-21);
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = 0.5*_t4;
  const double _t6 = exp(-_t3*_t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[1]*_t3;
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t9 = _t6*_t8;
  const double _t10 = 1.5*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = _t11*_t3;
  const double _t13 = 3.0*_t6;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = _t11*_t15;
  const double _t17 = (_t3 * _t3);
  const double _t18 = _t17*_t6;
  const double _t19 = 2.25*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t21 = _t13*_t20;
  const double _t22 = (_t3 * _t3 * _t3);
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = pow(_hc0[0], 0.6e1);
  const double _t25 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 3.375*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t28 = 45.0*_t17*_t9;
  const double _t29 = _t27*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = pow(_hc0[0], 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = 40.5*_t30;
  const double _t32 = _t22*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = pow(_hc0[0], 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = (_t3 * _t3 * _t3 * _t3);
  const double _t35 = 5.0625*_t33*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = my_piecewise3(_t2, 0.2e1*z, 0);
  const double _t37 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[1]*_t10;
  const double _t39 = _t36*_t6;
  const double _t40 = 0.75*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t11*_t14;
  const double _t42 = _t11*_t36;
  const double _t43 = pow(_hc0[0], 0.7e1);
  const double _t44 = _t18*_t43;
  const double _t45 = 1.125*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 16.875*_t17*_t25;
  const double _t47 = _t36*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = pow(_hc0[0], 0.9e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = my_piecewise3(_t2, 0.2e1, 0);
  const double _t50 = (_t36 * _t36);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t50*_t6;
  const double _t52 = _t51*_t7;
  const double _t53 = 0.375*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = 7.5*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = 6.0*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t3*_t49;
  const double _t57 = _t45*_t49;
  const double _t58 = 5.25*_t43;
  const double _t59 = _t51*_t58;
  const double _t60 = _t11*_t18;
  const double _t61 = 0.5625*pow(_hc0[0], 0.10e2)*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = (_t36 * _t36 * _t36)*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = 1.125*_t33;
  const double _t64 = _t62*_t63;
  const double _t65 = _t36*_t49*_t6;
  const double _t66 = 4.5*_t65;
  const double _t67 = 0.1875*pow(_hc0[0], 0.11e2)*_t62;
  const double _t68 = _t63*_t65;
  const double _t69 = 0.75*_t49;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = _t10*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _hc0[15]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc0[16]*_t7;
  const double _t73 = _hc0[0]*_t55;
  const double _t74 = _hc0[15]*_t13;
  const double _t75 = _t22*_t26;
  const double _t76 = 9.0*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _hc0[16]*_t76;
  const double _t78 = _hc0[15]*_t20;
  const double _t79 = _hc0[15]*_t6;
  const double _t80 = _t22*_t25;
  const double _t81 = _hc0[16]*_t80;
  const double _t82 = 10.125*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = _t10*_t36;
  const double _t84 = _hc0[15]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc0[1]*_t36;
  const double _t86 = _t45*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _hc0[16]*_t73;
  const double _t88 = _t19*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t10*_t49;
  const double _t90 = _t51*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _hc0[1]*_hc0[15];
  const double _t92 = 1.5*_t30*_t51;
  const double _t93 = _hc0[16]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = ((_hc0[15]) * (_hc0[15]));
  const double _t95 = _t14*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc0[25]*_t14;
  const double _t97 = _hc0[0]*_t3;
  const double _t98 = _t55*_t97;
  const double _t99 = _hc0[15]*_hc0[16];
  const double _t100 = _t13*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = 12.0*_t79;
  const double _t102 = ((_hc0[16]) * (_hc0[16]));
  const double _t103 = _t32*_t6;
  const double _t104 = _hc0[15]*_t36;
  const double _t105 = _t15*_t94;
  const double _t106 = _hc0[25]*_t6;
  const double _t107 = _t3*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t109 = _t108*_t13;
  const double _t110 = _t76*_t97;
  const double _t111 = _hc0[15]*_hc0[25];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _hc0[25]*_t80;
  const double _t113 = _hc0[25]*_t104;
  const double _t114 = ((_hc0[25]) * (_hc0[25]));
  const double _t115 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t10*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t12*_t14 + _t16*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 13.5*_t17*_t20*_t4*_t6 - _t21*_t3 - _t23*_t26;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t27*_t28 - _t29*_t32 + _t29*_t35;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t36*_t37;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t30*_t40*_t7 - _t36*_t38;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 6.0*_t11*_t15*_t3*_t36*_t6 - _t36*_t41 - _t42*_t45;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 28.5*_t20*_t3*_t39*_t4 - _t20*_t47 - _t21*_t36 + 1.6875*_t23*_t39*_t48;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.25*_t25*_t50 - _t37*_t49;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.75*_hc0[1]*_t3*_t30*_t49*_t6 + 1.5*_hc0[1]*_t30*_t50*_t6 - _t38*_t49 - _t52*_t53;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t11*_t57 - _t12*_t59 + _t16*_t54 + _t16*_t55*_t56 - _t41*_t49 + _t60*_t61;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.75*_t24*_t36*_t49*_t6 - 0.125*_t48*_t62;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[1]*_t30*_t66 - _hc0[1]*_t64 + _t67*_t7 - _t68*_t7;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.0625*pow(_hc0[0], 0.12e2)*(_t36 * _t36 * _t36 * _t36)*_t6 + 0.75*_t25*(_t49 * _t49) - _t48*_t51*_t69;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[15]*_t70;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 2.25*_hc0[1]*_hc0[15]*_t15*_t17*_t6 - _hc0[16]*_t70 - _t7*_t71;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 4.5*_hc0[1]*_hc0[16]*_t15*_t17*_t6 + 13.5*_hc0[15]*_t11*_t17*_t4*_t6 - _hc0[15]*_t11*_t75 - _t12*_t74 - _t72*_t73;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 40.5*_hc0[16]*_t4*_t60 - _t11*_t82 - _t12*_t77 - _t23*_t31*_t79 + _t28*_t78 + _t35*_t6*_t78;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[15]*_t83 + _t30*_t40*_t84;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 6.0*_hc0[1]*_hc0[15]*_t15*_t3*_t36*_t6 - _hc0[15]*_t86 + 0.75*_hc0[16]*_t3*_t30*_t36*_t6 - _hc0[16]*_t83 - _t71*_t85;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 12.0*_hc0[1]*_hc0[16]*_t15*_t3*_t36*_t6 + 1.6875*_hc0[15]*_t11*_t22*_t36*_t48*_t6 + 28.5*_hc0[15]*_t11*_t3*_t36*_t4*_t6 - _hc0[15]*_t42*_t46 - _hc0[16]*_t85*_t88 - _t42*_t74 - _t85*_t87;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.75*_hc0[15]*_t3*_t30*_t49*_t6 + 1.5*_hc0[15]*_t30*_t50*_t6 - _hc0[15]*_t89 - _t84*_t90;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[15]*_t15*_t49*_t55*_t7 - _hc0[15]*_t52*_t58 - _hc0[16]*_t89 + _hc0[16]*_t92 - _t14*_t49*_t91 + _t15*_t54*_t91 + _t18*_t61*_t91 + _t30*_t6*_t69*_t93 - _t57*_t91 - _t90*_t93;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[15]*_t30*_t66 - _hc0[15]*_t64 + _t67*_t84 - _t68*_t84;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[25]*_t70 + 2.25*_t15*_t17*_t6*_t94 - _t3*_t95;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 2.25*_hc0[1]*_hc0[25]*_t15*_t17*_t6 + 13.5*_hc0[1]*_t17*_t4*_t6*_t94 - _hc0[1]*_t75*_t94 + 4.5*_hc0[15]*_hc0[16]*_t15*_t17*_t6 - _hc0[26]*_t70 - _t100*_t7 - _t7*_t96 - _t98*_t99;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 54.0*_hc0[1]*_hc0[15]*_hc0[16]*_t17*_t4*_t6 + 4.5*_hc0[1]*_hc0[26]*_t15*_t17*_t6 + 13.5*_hc0[25]*_t11*_t17*_t4*_t6 - _hc0[25]*_t11*_t75 - _hc0[25]*_t12*_t13 - _hc0[26]*_t7*_t73 - _t101*_t72 + 4.5*_t102*_t15*_t17*_t6 - _t102*_t98 - _t103*_t11*_t94 + 45.0*_t11*_t17*_t6*_t8*_t94 + 5.0625*_t11*_t33*_t34*_t6*_t94 - 13.5*_t81*_t91;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.75*_hc0[25]*_t3*_t30*_t36*_t6 - _hc0[25]*_t83 + 6.0*_t15*_t3*_t36*_t6*_t94 - _t36*_t45*_t94 - _t36*_t95;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 6.0*_hc0[1]*_hc0[25]*_t15*_t3*_t36*_t6 + 1.6875*_hc0[1]*_t22*_t36*_t48*_t6*_t94 + 28.5*_hc0[1]*_t3*_t36*_t4*_t6*_t94 + 12.0*_hc0[15]*_hc0[16]*_t15*_t3*_t36*_t6 - _hc0[25]*_t86 + 0.75*_hc0[26]*_t3*_t30*_t36*_t6 - _hc0[26]*_t83 - _t100*_t85 - _t104*_t87 - _t36*_t88*_t99 - _t46*_t85*_t94 - _t85*_t96;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_hc0[25]*_t3*_t90 - _hc0[25]*_t89 + _hc0[25]*_t92 + _t105*_t54 + _t105*_t55*_t56 + _t106*_t3*_t30*_t69 - _t107*_t59 + _t18*_t61*_t94 - _t49*_t95 - _t57*_t94;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 6.75*_hc0[15]*_hc0[25]*_t15*_t17*_t6 - _hc0[31]*_t70 + 13.5*_t108*_t17*_t4*_t6 - _t108*_t75 - _t109*_t3 - _t110*_t111;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 40.5*_hc0[1]*_hc0[15]*_hc0[25]*_t17*_t4*_t6 + 2.25*_hc0[1]*_hc0[31]*_t15*_t17*_t6 - _hc0[1]*_t103*_t108 + 45.0*_hc0[1]*_t108*_t17*_t6*_t8 + 5.0625*_hc0[1]*_t108*_t33*_t34*_t6 - _hc0[15]*_hc0[26]*_t110 + 6.75*_hc0[15]*_hc0[26]*_t15*_t17*_t6 + 6.75*_hc0[16]*_hc0[25]*_t15*_t17*_t6 + 40.5*_hc0[16]*_t17*_t4*_t6*_t94 - _hc0[25]*_t77*_t97 - _hc0[31]*_t14*_t7 - _hc0[32]*_t70 - _t107*_t77 - _t111*_t7*_t76 - 10.125*_t112*_t91 - _t82*_t94;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_hc0[0]*_t113*_t76 + 18.0*_hc0[15]*_hc0[25]*_t15*_t3*_t36*_t6 + 0.75*_hc0[31]*_t3*_t30*_t36*_t6 - _hc0[31]*_t83 + 1.6875*_t108*_t22*_t36*_t48*_t6 + 28.5*_t108*_t3*_t36*_t4*_t6 - _t108*_t47 - _t109*_t36 - 3.375*_t113*_t44;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 9.0*_hc0[15]*_hc0[31]*_t15*_t17*_t6 + 81.0*_hc0[25]*_t17*_t4*_t6*_t94 - _hc0[31]*_t101*_t97 - _hc0[34]*_t70 - 18.0*_t106*_t107 - _t110*_t114 - 20.25*_t112*_t94 + 6.75*_t114*_t15*_t17*_t6 + 45.0*_t115*_t17*_t6*_t8 - _t115*_t32*_t6 + 5.0625*_t115*_t33*_t34*_t6;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.16e2)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.32e2)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.15e2 / 0.64e2)*_t1/pow(rs, 0.7e1 / 0.2e1);
#endif

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*xt;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t5*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t5;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t1*xt/pow(rs, 0.9e1 / 0.2e1);
  out[14] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void A_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[15];
  mbeta(p, rs, t, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
  const double _t4 = _t2/_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = _t6/(_t3 * _t3);
  const double _t8 = (M_PI * M_PI * M_PI * M_PI)*_t7/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc0[1]*_t8;
  const double _t10 = _hc0[2]*_t8;
  const double _t11 = 0.2e1*_t9;
  const double _t12 = _hc1[0]*_t7;
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t15 = _t13*_t14;
  const double _t16 = (_t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t17 = _hc1[0]*_t16;
  const double _t18 = 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _t15*_t7;
  const double _t20 = _t16*_t18;
  const double _t21 = _hc0[3]*_t8;
  const double _t22 = 0.3e1*_t9;
  const double _t23 = 0.3e1*_hc1[5];
  const double _t24 = pow(M_PI, 0.8e1)/(_t1 * _t1 * _t1 * _t1);
  const double _t25 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t24;
  const double _t26 = _hc0[2]*_t14;
  const double _t27 = _t26*_t5;
  const double _t28 = 0.3e1*_t7;
  const double _t29 = 0.6e1*_t16;
  const double _t30 = _t15*_t29;
  const double _t31 = 0.6e1*_t25;
  const double _t32 = (_t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3);
  const double _t33 = _hc1[0]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = 0.3e1*_hc1[6];
  const double _t35 = _hc1[1]*_t25;
  const double _t36 = _hc0[1]*_t26;
  const double _t37 = _hc1[1]*_t36;
  const double _t38 = 0.6e1*_hc1[9];
  const double _t39 = _hc1[5]*_t36;
  const double _t40 = 0.4e1*_t7;
  const double _t41 = _hc0[3]*_t14*_t5;
  const double _t42 = ((_hc0[2]) * (_hc0[2]))*_t14;
  const double _t43 = _hc1[5]*_t25;
  const double _t44 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t1, 0.5e1);
  const double _t45 = _hc0[2]*_t13*_t24;
  const double _t46 = 0.24e2*_t43;
  const double _t47 = 0.36e2*_t33;
#endif

  const double f = _hc1[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t4;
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
  const double df_drs = _hc1[5]*_t4 + _t5*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t9 + _hc1[6]*_t4;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t9 + _hc1[7]*_t4;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t10 + _hc1[5]*_t11 + _hc1[9]*_t4 - _t12*_t15 + _t17*_t18;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t10 - _hc1[1]*_t19 + _hc1[1]*_t20 + _hc1[10]*_t4 + _hc1[6]*_t11;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[11]*_t4 + _hc1[2]*_t10 - _hc1[2]*_t19 + _hc1[2]*_t20 + _hc1[7]*_t11;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t21 + _hc1[12]*_t4 + _hc1[5]*_t30 + _hc1[9]*_t22 + _t10*_t23 + _t12*_t25 - _t17*_t31 - _t19*_t23 - _t27*_t28 + _t27*_t29 + _t31*_t33;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[1]*_t21 + _hc1[10]*_t22 + _hc1[13]*_t4 + _hc1[6]*_t30 + _t10*_t34 - _t19*_t34 - _t28*_t37 - _t29*_t35 + _t29*_t37 + 0.6e1*_t32*_t35 + _t35*_t7;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[4]*_hc1[0]*_t8 + 0.24e2*_hc1[0]*_t44*(_t6 * _t6 * _t6 * _t6)/pow(_t3, 0.5e1) + 0.4e1*_hc1[12]*_t9 + _hc1[14]*_t4 + 0.4e1*_hc1[5]*_t21 + 0.12e2*_hc1[9]*_t15*_t16 + _t10*_t38 - 0.3e1*_t12*_t42 - _t12*_t44 + 0.6e1*_t12*_t45 + 0.24e2*_t16*_t39 + 0.8e1*_t16*_t41 - _t16*_t46 + 0.6e1*_t17*_t42 + 0.14e2*_t17*_t44 - 0.36e2*_t17*_t45 - _t19*_t38 + _t32*_t46 - 0.12e2*_t39*_t7 - _t40*_t41 + _t40*_t43 - _t44*_t47 + _t45*_t47;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (t * t * t);
  const double _t4 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = 0.12e2*_t1;
  const double _t6 = 0.8e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_hc0[0];
  const double _t8 = 0.36e2*_t1;
  const double _t9 = 0.12e2*_t3;
#endif

  const double f = _hc0[0]*_t2 + _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t4 + _hc0[1]*_t2 + 0.2e1*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_t5 + _hc0[1]*_t6 + _hc0[2]*_t2 + 0.2e1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[1]*_t8 + _hc0[2]*_t9 + _hc0[3]*_t2 + _t7*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.96e2*_hc0[1]*t + 0.72e2*_hc0[2]*_t1 + 0.16e2*_hc0[3]*_t3 + _hc0[4]*_t2 + _t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t2;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[5]*_t4 + _hc0[6]*_t2;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[5]*_t5 + _hc0[6]*_t6 + _hc0[7]*_t2;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.24e2*_hc0[5]*t + _hc0[6]*_t8 + _hc0[7]*_t9 + _hc0[8]*_t2;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t2;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[10]*_t2 + _hc0[9]*_t4;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[10]*_t6 + _hc0[11]*_t2 + _hc0[9]*_t5;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t2;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[12]*_t4 + _hc0[13]*_t2;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[14]*_t2;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
  double _hc1[15];
  f1_z0(p, rs, t, _hc1);
  double _hc2[15];
  mbeta(p, rs, t, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t3 = _t2/_t1;
  const double _t4 = _hc1[0]*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc2[0]*_t3;
  const double _t6 = _t2/(_t1 * _t1);
  const double _t7 = _hc1[0]*_t6;
  const double _t8 = _hc0[0]*_hc1[1];
  const double _t9 = _hc0[1]*_hc1[0];
  const double _t10 = -_t8 - _t9;
  const double _t11 = _hc2[0]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = 0.2e1*_hc1[1];
  const double _t13 = _hc2[1]*_t3;
  const double _t14 = _hc2[1]*_t7;
  const double _t15 = 0.2e1*_t14;
  const double _t16 = _t11*_t6;
  const double _t17 = _hc0[0]*_hc1[2];
  const double _t18 = _hc0[2]*_hc1[0];
  const double _t19 = _hc0[1]*_hc1[1];
  const double _t20 = -_t17 - _t18 - 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _hc2[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t2/(_t1 * _t1 * _t1);
  const double _t23 = _hc1[0]*_t22;
  const double _t24 = -0.2e1*_t8 - 0.2e1*_t9;
  const double _t25 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.3e1*_hc1[1];
  const double _t27 = _hc2[2]*_t3;
  const double _t28 = 0.3e1*_hc1[2];
  const double _t29 = _t10*_t7;
  const double _t30 = 0.3e1*_hc2[2];
  const double _t31 = 0.6e1*_t10;
  const double _t32 = _hc2[1]*_t6;
  const double _t33 = _hc1[1]*_t32;
  const double _t34 = 0.3e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t20*_t35;
  const double _t37 = _hc0[0]*_hc1[3];
  const double _t38 = _hc0[3]*_hc1[0];
  const double _t39 = _hc0[1]*_hc1[2];
  const double _t40 = _hc0[2]*_hc1[1];
  const double _t41 = -_t37 - _t38 - 0.3e1*_t39 - 0.3e1*_t40;
  const double _t42 = _hc2[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _t23*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = 0.3e1*_t43;
  const double _t45 = _t22*_t25;
  const double _t46 = -0.2e1*_t17 - 0.2e1*_t18 - 0.4e1*_t19;
  const double _t47 = _t11*_t23;
  const double _t48 = _hc2[0]*_t43;
  const double _t49 = 0.2e1*_t20;
  const double _t50 = -0.3e1*_t8 - 0.3e1*_t9;
  const double _t51 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t52 = _hc1[0]*_t51;
  const double _t53 = _t25*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = 0.6e1*_hc1[2];
  const double _t55 = 0.4e1*_hc1[3];
  const double _t56 = _hc2[2]*_t6;
  const double _t57 = 0.12e2*_t10;
  const double _t58 = _hc1[1]*_t57;
  const double _t59 = _t20*_t7;
  const double _t60 = 0.4e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc2[1]*_t61;
  const double _t63 = 0.4e1*_hc0[1];
  const double _t64 = _hc2[1]*_t43;
  const double _t65 = _t23*_t46;
  const double _t66 = 0.4e1*_t42;
  const double _t67 = _hc2[0]*_t20;
  const double _t68 = _t61*_t67;
  const double _t69 = _t11*_t46;
  const double _t70 = _t22*_t60;
  const double _t71 = -0.2e1*_t37 - 0.2e1*_t38 - 0.6e1*_t39 - 0.6e1*_t40;
  const double _t72 = 0.3e1*_t65;
  const double _t73 = _t50*_t52;
  const double _t74 = _t24*_t73;
  const double _t75 = _t25*_t50;
  const double _t76 = _t51*_t75;
  const double _t77 = -0.3e1*_t17 - 0.3e1*_t18 - 0.6e1*_t19;
  const double _t78 = 0.3e1*_t74;
  const double _t79 = 0.2e1*_t73;
  const double _t80 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t81 = _t80*(-0.4e1*_t8 - 0.4e1*_t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = _hc0[0]*_hc1[5];
  const double _t83 = _hc0[5]*_hc1[0];
  const double _t84 = -_t82 - _t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _hc2[5]*_t3;
  const double _t86 = _hc1[5]*_t3;
  const double _t87 = _t7*_t84;
  const double _t88 = _hc2[5]*_t7;
  const double _t89 = _hc1[1]*_t84;
  const double _t90 = _hc0[0]*_hc1[6];
  const double _t91 = _hc0[1]*_hc1[5];
  const double _t92 = _hc0[5]*_hc1[1];
  const double _t93 = _hc0[6]*_hc1[0];
  const double _t94 = -_t90 - _t91 - _t92 - _t93;
  const double _t95 = _hc2[0]*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc2[6]*_t3;
  const double _t97 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = _t35*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = 0.2e1*_hc2[6];
  const double _t100 = _t32*_t84;
  const double _t101 = _hc2[5]*_t10;
  const double _t102 = _t101*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t10*_t32;
  const double _t105 = _hc1[5]*_t35;
  const double _t106 = _t35*_t94;
  const double _t107 = _hc1[5]*_t22;
  const double _t108 = _hc2[1]*_t84;
  const double _t109 = 0.2e1*_t43;
  const double _t110 = _t61*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _t23*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc0[0]*_hc1[7];
  const double _t113 = _hc0[2]*_hc1[5];
  const double _t114 = _hc0[5]*_hc1[2];
  const double _t115 = _hc0[7]*_hc1[0];
  const double _t116 = 0.2e1*_hc0[6];
  const double _t117 = -_hc0[1]*_t97 - _hc1[1]*_t116 - _t112 - _t113 - _t114 - _t115;
  const double _t118 = _hc2[0]*_t94;
  const double _t119 = _t52*_t95;
  const double _t120 = _t119*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _hc2[7]*_t3;
  const double _t122 = 0.3e1*_hc1[6];
  const double _t123 = 0.3e1*_hc1[7];
  const double _t124 = _t56*_t84;
  const double _t125 = _hc2[6]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t10*_t126;
  const double _t128 = 0.3e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = _hc2[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _t129*_t20;
  const double _t131 = _t126*_t32;
  const double _t132 = _t7*_t94;
  const double _t133 = 0.6e1*_t94;
  const double _t134 = _t43*_t84;
  const double _t135 = _t101*_t61;
  const double _t136 = _hc2[5]*_t43;
  const double _t137 = _t22*_t95;
  const double _t138 = _t137*_t46;
  const double _t139 = _t117*_t35;
  const double _t140 = _t50*_t95;
  const double _t141 = _t140*_t24;
  const double _t142 = _t141*_t51;
  const double _t143 = _t119*_t50;
  const double _t144 = 0.2e1*_t143;
  const double _t145 = 0.3e1*_hc0[6];
  const double _t146 = _hc2[0]*_t117;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = 0.2e1*_t87;
  const double _t148 = _hc0[0]*_hc1[9];
  const double _t149 = _hc0[9]*_hc1[0];
  const double _t150 = 0.2e1*_hc0[5];
  const double _t151 = -_hc1[5]*_t150 - _t148 - _t149;
  const double _t152 = -0.2e1*_t82 - 0.2e1*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc2[9]*_t3;
  const double _t154 = _hc1[9]*_t3;
  const double _t155 = _hc2[9]*_t7;
  const double _t156 = _t129*_t84;
  const double _t157 = _t151*_t7;
  const double _t158 = _t151*_t35;
  const double _t159 = 0.2e1*_t88;
  const double _t160 = _t152*_t23;
  const double _t161 = _t160*_t84;
  const double _t162 = _t152*_t22;
  const double _t163 = _hc2[0]*_t89;
  const double _t164 = _hc2[5]*_t84;
  const double _t165 = _hc2[0]*_t151;
  const double _t166 = _hc0[0]*_hc1[10];
  const double _t167 = _hc0[1]*_hc1[9];
  const double _t168 = _hc0[10]*_hc1[0];
  const double _t169 = _hc0[9]*_hc1[1];
  const double _t170 = -_hc0[5]*_t97 - _hc1[5]*_t116 - _t166 - _t167 - _t168 - _t169;
  const double _t171 = -0.2e1*_t90 - 0.2e1*_t91 - 0.2e1*_t92 - 0.2e1*_t93;
  const double _t172 = _t119*_t152;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _hc2[10]*_t3;
  const double _t174 = 0.2e1*_hc1[10];
  const double _t175 = 0.4e1*_hc1[6];
  const double _t176 = 0.2e1*_hc1[7];
  const double _t177 = _t125*_t84;
  const double _t178 = _hc2[9]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t180 = 0.4e1*_hc2[6];
  const double _t181 = _t129*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _t162*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = _t12*_t162;
  const double _t184 = _t179*_t61;
  const double _t185 = 0.2e1*_t151;
  const double _t186 = 0.2e1*_t164;
  const double _t187 = _t12*_t165;
  const double _t188 = _t170*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = 0.2e1*_t160;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = _t171*_t23;
  const double _t191 = 0.2e1*_t190;
  const double _t192 = _t137*_t171;
  const double _t193 = _t152*_t79;
  const double _t194 = _t140*_t152;
  const double _t195 = _t194*_t51;
  const double _t196 = 0.2e1*_t170;
  const double _t197 = 0.2e1*_t118;
  const double _t198 = _t152*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = 0.3e1*_t85;
  const double _t200 = 0.3e1*_t87;
  const double _t201 = 0.6e1*_hc1[5];
  const double _t202 = 0.3e1*_t98;
  const double _t203 = 0.3e1*_t88;
  const double _t204 = _hc0[0]*_hc1[12];
  const double _t205 = _hc0[12]*_hc1[0];
  const double _t206 = 0.3e1*_hc0[5];
  const double _t207 = -_hc0[9]*_t126 - _hc1[9]*_t206 - _t204 - _t205;
  const double _t208 = -_hc0[5]*_t179 - 0.2e1*_t148 - 0.2e1*_t149;
  const double _t209 = -0.3e1*_t82 - 0.3e1*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = _hc2[12]*_t3;
  const double _t211 = _hc2[9]*_t6;
  const double _t212 = _t26*_t84;
  const double _t213 = 0.3e1*_hc1[9];
  const double _t214 = _t129*_t151;
  const double _t215 = _t207*_t35;
  const double _t216 = 0.3e1*_t94;
  const double _t217 = _t126*_t162;
  const double _t218 = _t208*_t23;
  const double _t219 = _t208*_t22;
  const double _t220 = _hc2[5]*_t151;
  const double _t221 = 0.3e1*_t164;
  const double _t222 = _t152*_t209;
  const double _t223 = _t222*_t52;
  const double _t224 = _t222*_t51;
  const double _t225 = _hc2[0]*_t160;
  const double _t226 = _t119*_t209;
  const double _t227 = _t222*_t95;
  const double _t228 = 0.4e1*_hc1[12];
  const double _t229 = 0.6e1*_hc1[9];
  const double _t230 = 0.12e2*_hc1[5];
  const double _t231 = 0.6e1*_hc2[9];
  const double _t232 = _t107*_t152;
  const double _t233 = 0.4e1*_t164;
  const double _t234 = _t179*_t95;
  const double _t235 = 0.3e1*_t165;
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _hc2[2]*_t4 + _t10*_t15 + _t12*_t13 + _t12*_t16 + _t20*_t21 + _t23*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t5 + _t13*_t28 + _t16*_t28 + _t20*_t34 + _t21*_t41 + _t26*_t27 + _t26*_t36 + _t26*_t45 + _t29*_t30 + _t31*_t33 + _t42*_t44 + _t46*_t47 + _t48*_t49 + _t50*_t53;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.8e1*_hc1[1]*_t68 + _hc1[2]*_t32*_t57 + _hc1[4]*_t5 + _hc2[2]*_t31*_t43 + 0.6e1*_hc2[2]*_t59 + _t13*_t55 + 0.4e1*_t14*_t41 + _t16*_t55 + 0.12e2*_t20*_t33 + 0.8e1*_t20*_t64 + _t21*(-_hc0[0]*_hc1[4] - _hc0[2]*_t54 - _hc0[3]*_t60 - _hc0[4]*_hc1[0] - _hc1[3]*_t63) + _t27*_t54 + _t35*_t41*_t60 + _t36*_t54 + 0.3e1*_t41*_t48 + _t45*_t54 + _t47*_t71 + _t53*_t77 + _t56*_t58 + _t58*_t62 + _t60*_t76 + _t65*_t66 + _t66*_t74 + _t67*_t72 + _t67*_t78 + _t69*_t70 + _t69*_t79 + _t75*_t81;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t5 + _hc2[5]*_t4 + _t21*_t84;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t85 + _hc1[5]*_t16 + _hc1[6]*_t5 + _hc2[1]*_t86 + _hc2[1]*_t87 + _hc2[6]*_t4 + _t10*_t88 + _t21*_t94 + _t35*_t89 + _t43*_t95;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t85 + _hc1[2]*_t98 + _hc1[7]*_t5 + _hc2[2]*_t86 + _hc2[2]*_t87 + _hc2[7]*_t4 + _t100*_t12 + _t101*_t43 + _t102*_t12 + _t103*_t104 + _t105*_t20 + _t106*_t12 + _t107*_t25 + _t108*_t109 + _t109*_t118 + _t110*_t12 + _t111*_t46 + _t117*_t21 + _t12*_t96 + _t120*_t50 + _t13*_t97 + _t15*_t94 + _t16*_t97 + _t20*_t88 + _t29*_t99;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[1]*_hc2[0]*_t133*_t61 + _hc1[1]*_t125*_t31 + _hc1[3]*_t85 + _hc1[3]*_t98 + _hc1[5]*_t76 + _hc1[6]*_t31*_t32 + _hc1[8]*_t5 + 0.3e1*_hc2[7]*_t29 + _t10*_t128*_t43 + _t100*_t28 + _t101*_t65 + _t101*_t74 + _t102*_t28 + _t103*_t68 + _t105*_t41 + _t106*_t28 + _t107*_t69 + _t108*_t72 + _t108*_t78 + _t110*_t28 + _t111*_t71 + _t117*_t34 + _t118*_t72 + _t118*_t78 + _t120*_t77 + _t121*_t26 + _t122*_t27 + _t122*_t36 + _t122*_t45 + _t123*_t13 + _t123*_t16 + _t124*_t26 + _t127*_t56 + _t127*_t62 + _t128*_t59 + _t130*_t26 + _t131*_t20 + _t132*_t30 + _t133*_t33 + _t133*_t64 + _t134*_t30 + _t135*_t26 + _t136*_t49 + _t138*_t26 + _t139*_t26 + _t141*_t81 + _t142*_t26 + _t144*_t46 + _t146*_t44 + _t21*(-_hc0[0]*_hc1[8] - _hc0[1]*_t123 - _hc0[2]*_t122 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t26 - _hc0[8]*_hc1[0] - _hc1[2]*_t145) + _t28*_t96 + _t41*_t88 + 0.6e1*_t62*_t89;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[9]*_t5 + _hc2[5]*_t147 + _hc2[9]*_t4 + _t103*_t85 + _t103*_t98 + _t111*_t152 + _t151*_t21;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t153 + _hc1[1]*_t158 + _hc1[10]*_t5 + _hc1[9]*_t16 + _hc2[1]*_t154 + _hc2[1]*_t157 + _hc2[1]*_t161 + _hc2[10]*_t4 + _t10*_t155 + _t100*_t103 + _t102*_t103 + _t103*_t106 + _t103*_t110 + _t103*_t96 + _t109*_t164 + _t111*_t171 + _t118*_t160 + _t12*_t156 + _t159*_t94 + _t162*_t163 + _t165*_t43 + _t170*_t21 + _t172*_t50 + _t85*_t97 + _t87*_t99 + _t97*_t98;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[11]*_t5 + _hc1[2]*_t153 + 0.2e1*_hc1[2]*_t156 + _hc1[2]*_t158 + _hc1[2]*_t182 + 0.2e1*_hc1[9]*_t104 + _hc1[9]*_t36 + _hc1[9]*_t45 + _hc2[1]*_t189*_t94 + 0.2e1*_hc2[10]*_t29 + _hc2[11]*_t4 + _hc2[2]*_t154 + _hc2[2]*_t157 + _hc2[2]*_t161 + _hc2[7]*_t147 + _t10*_t125*_t179 + _t100*_t175 + _t102*_t175 + _t103*_t121 + _t103*_t124 + _t103*_t130 + _t103*_t135 + _t103*_t138 + _t103*_t139 + _t103*_t142 + _t106*_t175 + _t108*_t183 + _t108*_t184 + _t108*_t191 + _t108*_t193 + _t110*_t175 + _t111*(-_hc0[6]*_t60 - _hc1[6]*_t63 - 0.2e1*_t112 - 0.2e1*_t113 - 0.2e1*_t114 - 0.2e1*_t115) + _t117*_t159 + _t118*_t183 + _t118*_t184 + _t12*_t151*_t32 + _t12*_t173 + _t12*_t178*_t6 + _t12*_t188 + _t12*_t192 + _t12*_t195 + _t13*_t174 + _t132*_t180 + _t134*_t180 + 0.4e1*_t136*_t94 + _t144*_t171 + _t146*_t160 + _t15*_t170 + _t155*_t20 + _t16*_t174 + _t164*_t24*_t70 + _t165*_t65 + _t165*_t74 + _t172*_t77 + _t175*_t96 + _t176*_t85 + _t176*_t98 + _t177*_t60 + _t178*_t43 + _t179*_t32*_t94 + _t181*_t60 + _t185*_t64 + _t186*_t65 + _t186*_t74 + _t187*_t61 + _t190*_t197 + _t194*_t81 + _t196*_t48 + _t197*_t198 + _t21*(-_hc0[0]*_hc1[11] - _hc0[1]*_t174 - _hc0[10]*_t12 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t175 - _hc0[7]*_t103 - _hc0[9]*_hc1[2] - _hc1[7]*_t150);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[12]*_t5 + _hc1[9]*_t199 + _hc1[9]*_t202 + _hc2[12]*_t4 + 0.3e1*_hc2[5]*_t161 + _hc2[9]*_t200 + _t111*_t208 + _t126*_t153 + _t126*_t158 + _t126*_t182 + _t151*_t203 + _t156*_t201 + _t165*_t189 + _t172*_t209 + _t207*_t21;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[1]*_t210 + _hc1[1]*_t215 + _hc1[10]*_t199 + _hc1[10]*_t202 + _hc1[12]*_t13 + _hc1[12]*_t16 + _hc1[13]*_t5 + 0.6e1*_hc1[6]*_t156 + _hc2[1]*_t160*_t185 + _hc2[10]*_t200 + _hc2[12]*_t29 + _hc2[13]*_t4 + _hc2[5]*_t160*_t216 + _hc2[5]*_t162*_t212 + _hc2[9]*_t44*_t84 + _t100*_t213 + _t102*_t213 + _t106*_t213 + _t108*_t217 + _t108*_t218 + _t108*_t223 + _t110*_t213 + _t111*(-_hc0[5]*_t175 - _hc0[6]*_t179 - 0.2e1*_t166 - 0.2e1*_t167 - 0.2e1*_t168 - 0.2e1*_t169) + _t118*_t217 + _t118*_t218 + _t118*_t223 + _t122*_t153 + _t122*_t158 + _t122*_t182 + _t126*_t165*_t61 + _t126*_t173 + _t126*_t188 + _t126*_t192 + _t126*_t195 + _t127*_t211 + _t128*_t154 + _t128*_t157 + _t128*_t161 + _t131*_t151 + _t14*_t207 + _t143*_t208 + _t155*_t216 + _t162*_t187 + _t163*_t219 + _t163*_t224 + _t164*_t201*_t61 + _t165*_t191 + _t165*_t193 + _t170*_t203 + _t171*_t226 + _t172*(-0.3e1*_t90 - 0.3e1*_t91 - 0.3e1*_t92 - 0.3e1*_t93) + _t177*_t201 + _t181*_t201 + _t190*_t221 + _t196*_t225 + _t198*_t221 + _t207*_t48 + _t21*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t126 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t122 - _hc1[10]*_t206 - _hc1[9]*_t145) + _t211*_t212 + _t214*_t26 + _t220*_t44 + _t227*_t81;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc1[14]*_t5 + 0.12e2*_hc1[9]*_t156 + 0.4e1*_hc2[12]*_t87 + _hc2[14]*_t4 + _t111*(-_hc0[5]*_t229 - _hc0[9]*_t201 - 0.2e1*_t204 - 0.2e1*_t205) + _t153*_t229 + _t157*_t231 + _t158*_t229 + 0.8e1*_t160*_t220 + _t161*_t231 + 0.12e2*_t164*_t232 + 0.8e1*_t165*_t232 + _t172*(-_hc0[5]*_t201 - 0.3e1*_t148 - 0.3e1*_t149) + _t179*_t210 + _t179*_t215 + _t182*_t229 + 0.3e1*_t207*_t225 + 0.4e1*_t207*_t88 + 0.2e1*_t208*_t226 + _t21*(-_hc0[0]*_hc1[14] - _hc0[12]*_t179 - _hc0[14]*_hc1[0] - _hc0[5]*_t228 - _hc0[9]*_t229) + _t211*_t230*_t84 + _t214*_t230 + _t218*_t233 + _t218*_t235 + _t219*_t234 + _t223*_t233 + _t223*_t235 + _t224*_t234 + _t227*_t80*(-0.4e1*_t82 - 0.4e1*_t83) + _t228*_t85 + _t228*_t98;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  f2_z0(p, rs, t, _hc0);
  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = _t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _t3/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.3e1*_t8;
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t13 = 0.2e1*_t12*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[1]*_t8;
  const double _t15 = 0.6e1*_t3/(_t4 * _t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.2e1*_t8;
  const double _t18 = _hc0[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _hc0[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[9]*_t8;
  const double _t22 = 0.2e1*_t16;
  const double _t23 = _hc0[5]*_t9;
  const double _t24 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t3*xc_log1p(_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t1*_t2*_t5 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t10 + _hc0[3]*_t6 + _t11*_t13;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15 - ((_hc0[2]) * (_hc0[2]))*_t9 + 0.12e2*_hc0[2]*_t1*_t12*_t2*_t7 - 0.4e1*_hc0[3]*_t14 + _hc0[4]*_t1*_t2*_t5;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t16 + _hc0[6]*_t1*_t2*_t5;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t16 + _hc0[5]*_t13*_t7 - _hc0[6]*_t18 + _hc0[7]*_t6;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t12*_t2 - _hc0[2]*_t19 - _hc0[3]*_t16 - _hc0[5]*_t11*_t15 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t7 - _hc0[7]*_t10 + _hc0[8]*_t1*_t2*_t5;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t2*_t5 - _t20*_t8;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t13*_t20 - _hc0[1]*_t21 + _hc0[10]*_t6 - _hc0[6]*_t22;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t12*_t2 - _hc0[10]*_t18 + _hc0[11]*_t1*_t2*_t5 + 0.2e1*_hc0[2]*_t1*_t12*_t2*_t20 - _hc0[2]*_t21 - ((_hc0[6]) * (_hc0[6]))*_t17 - _hc0[7]*_t22 + 0.2e1*_hc0[9]*_t1*_t12*_t2*_t7 - _t15*_t20*_t7;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t6 - _hc0[9]*_t23 + _t13*_t24;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t12*_t2 - _hc0[1]*_t15*_t24 - _hc0[10]*_t23 - _hc0[12]*_t14 + _hc0[13]*_t1*_t2*_t5 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t20 - _hc0[9]*_t19;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t16 + _hc0[14]*_t1*_t2*_t5 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15 - ((_hc0[9]) * (_hc0[9]))*_t9 + 0.12e2*_hc0[9]*_t1*_t12*_t2*_t20;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  tp_z0(p, rs, xt, _hc0);
  double _hc1[15];
  fH_z0(p, rs, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[1]*_hc1[7];
  const double _t11 = _hc0[9]*_hc1[2];
  const double _t12 = _hc0[1]*_t6 + _t10 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = _hc0[10]*_hc1[2];
  const double _t14 = _hc1[8]*_t1;
  const double _t15 = _hc0[9]*_hc1[3];
  const double _t16 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t18 = 0.2e1*_t9;
  const double _t19 = _hc1[7] + _t6;
  const double _t20 = _hc0[5]*_t19 + _t11 + _t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[12]*_hc1[2];
  const double _t22 = _hc0[1]*_hc1[11];
  const double _t23 = _hc0[1]*_hc1[8];
  const double _t24 = _hc0[5]*_t23 + _hc0[6]*_hc1[7] + _t22;
  const double _t25 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t26 = 0.2e1*_hc0[9];
  const double _t27 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t28 = _hc0[5]*_t27 + _hc0[9]*_hc1[7] + _t25;
#endif

  const double f = _hc1[0];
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_hc1[1] + _hc1[5];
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[8]*_t2 + 0.3e1*_t1*_t8 + _t2*_t7;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_hc1[6] + _hc0[5]*_t9 + _hc0[9]*_hc1[1] + _hc1[9];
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
  const double d3f_drs2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t11 + _hc0[10]*_hc1[1] + _hc0[5]*_t10 + _hc0[5]*_t12 + _hc0[6]*_hc1[6] + _hc0[6]*_t9;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[5]*_t14 + _hc0[5]*(_t1*_t7 + _t14 + _t5*_t8) + 0.2e1*_hc0[6]*_t10 + _hc0[6]*_t16 + _hc1[11]*_t1 + _t1*_t15 + _t13*_t5;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t17 + _hc0[5]*_t20 + _hc0[9]*_hc1[6] + _hc0[9]*_t18 + _hc1[12];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t21 + _hc0[10]*_hc1[6] + _hc0[10]*_t18 + _hc0[13]*_hc1[1] + _hc0[5]*_t22 + _hc0[5]*_t24 + _hc0[5]*(_hc0[1]*_t15 + _hc0[5]*(_hc0[1]*_t7 + _t23 + _t8) + _hc0[6]*_t19 + _t13 + _t24) + _hc0[6]*_hc1[10] + _hc0[6]*_t17 + _hc0[6]*_t20 + _hc0[9]*_t10 + _hc0[9]*_t16;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[12]*_hc1[6] + 0.3e1*_hc0[12]*_t9 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t25 + _hc0[5]*_t28 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc1[8] + _t7) + _t15 + _t27) + _t19*_t26 + _t21 + _t28) + _hc0[9]*_hc1[10] + 0.3e1*_hc0[9]*_t20 + _hc1[14] + _t17*_t26;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[70];
  f_pbe_grad_z0(p, rs, xt, 0, 0, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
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
  const double df_dxt = _hc0[15];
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
  const double d2f_dxt2 = _hc0[25];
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
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[1];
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
  const double d2f_drs_dxt = _hc0[45];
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
  const double d3f_drs_dxt2 = _hc0[51];
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[54];
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55] + _hc1[2];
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
  const double d3f_drs2_dxt = _hc0[61];
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[64];
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65] + _hc1[3];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[68];
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[69] + _hc1[4];
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_nu_z0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[5];
  zvpbeloc_kv(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t2*_t3*_t5;
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t8*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _t10*_t7;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[2]*_t11;
  const double _t15 = (0.1e1 / 0.2e1)*_t6;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = (0.1e1 / (rs * rs));
  const double _t21 = _t1*_t15*_t20;
  const double _t22 = _hc0[1]*_t10;
  const double _t23 = _t13*_t15*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[3]*_t11;
  const double _t25 = (0.3e1 / 0.2e1)*_t6;
  const double _t26 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t27 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t1*_t25*_t4;
  const double _t30 = _t20*_t22*_t25;
  const double _t31 = _t13*_t18*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _t6*xt;
  const double _t33 = _hc0[3]*_t32;
  const double _t34 = 0.6e1*_t32;
  const double _t35 = _hc0[2]*_t6*xt;
  const double _t36 = _t13*_t34;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t8;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t12*xt - _t13*_t9;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t12 - _t13*_t8;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t14*xt + _t19*xt + _t21*xt + _t23*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_t14 + _t19 + _t21 + _t23;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_t16*_t2*_t3*_t5*xt + (0.3e1 / 0.4e1)*_hc0[2]*_t10*_t13*_t2*_t3*_t5*xt - _t24*xt - _t28*xt - _t29*xt - _t30*xt - _t31*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = (0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_t16*_t2*_t3*_t5 + (0.3e1 / 0.4e1)*_hc0[2]*_t10*_t13*_t2*_t3*_t5 - _t24 - _t28 - _t29 - _t30 - _t31;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = -_hc0[1]*_hc0[2]*_t16*_t36 + 0.2e1*_hc0[1]*_t16*_t33 + ((_hc0[2]) * (_hc0[2]))*_t16*_t25*xt - _hc0[4]*_t11*xt + _t1*_t34/(rs * rs * rs * rs) + _t10*_t13*_t33 - 0.3e1*_t10*_t20*_t35 - 0.9e1*_t17*_t26*_t35 + _t18*_t20*_t34 + _t22*_t34*_t4 + _t27*_t36 + ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t34/pow(_hc0[0], 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_ff_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  zvpbeint_nu_z0(p, rs, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = exp(-4.9999999999999997e-21*_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = _t2*_t3;
  const double _t5 = 1.4999999999999998e-20*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]));
  const double _t7 = 2.9999999999999997e-20*_t2;
  const double _t8 = _t6*_t7;
  const double _t9 = _t2*_t6;
  const double _t10 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = _t11*_t2;
  const double _t13 = pow(_hc0[0], 0.6e1);
  const double _t14 = 3.3749999999999993e-60*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t16 = 4.4999999999999988e-39*_t4;
  const double _t17 = _t15*_t2;
  const double _t18 = 4.049999999999999e-59*pow(_hc0[0], 0.5e1);
  const double _t19 = pow(_hc0[0], 0.8e1);
  const double _t20 = 5.0624999999999981e-80*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_hc0[5];
  const double _t22 = _hc0[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = 5.9999999999999994e-20*_hc0[0];
  const double _t24 = _hc0[6]*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = 8.9999999999999991e-20*_hc0[6];
  const double _t26 = _hc0[6]*_t9;
  const double _t27 = _hc0[5]*_t12;
  const double _t28 = 1.0124999999999997e-59*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = ((_hc0[5]) * (_hc0[5]));
  const double _t30 = _t29*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t2*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _hc0[10]*_t2;
  const double _t33 = _t21*_t24;
  const double _t34 = ((_hc0[6]) * (_hc0[6]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t36 = _hc0[9]*_t2;
  const double _t37 = 8.9999999999999991e-20*_hc0[0];
  const double _t38 = _hc0[5]*_t37;
  const double _t39 = _t2*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _t21*_t36;
  const double _t41 = ((_hc0[9]) * (_hc0[9]));
  const double _t42 = _hc0[9]*_t31;
  const double _t43 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[0]*_t8 + 2.2499999999999996e-40*_t10*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 1.3499999999999997e-39*_t1*_t11*_t2 - _t11*_t7 - _t12*_t14;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t15*_t16 - _t17*_t18 + _t17*_t20;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t5;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 2.2499999999999996e-40*_hc0[1]*_hc0[5]*_t10*_t2 - _hc0[6]*_t5 - _t21*_t22;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 4.4999999999999993e-40*_hc0[1]*_hc0[6]*_t10*_t2 - _hc0[1]*_t23*_t24 + 1.3499999999999997e-39*_hc0[5]*_t1*_t2*_t6 - _hc0[5]*_t14*_t9 - _hc0[5]*_t8;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[5]*_t11*_t16 + 4.0499999999999994e-39*_t1*_t26 - _t18*_t27 + _t20*_t27 - _t25*_t9 - _t26*_t28;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t30 - _hc0[9]*_t5 + 2.2499999999999996e-40*_t10*_t2*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 2.2499999999999996e-40*_hc0[1]*_hc0[9]*_t10*_t2 - _hc0[1]*_hc0[9]*_t22 + 1.3499999999999997e-39*_hc0[1]*_t1*_t2*_t29 - _hc0[1]*_t14*_t31 - _hc0[1]*_t30 - _hc0[10]*_t5 + 4.4999999999999993e-40*_hc0[5]*_hc0[6]*_t10*_t2 - _hc0[5]*_t23*_t24;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 4.4999999999999993e-40*_hc0[1]*_hc0[10]*_t10*_t2 + 5.3999999999999988e-39*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t2 - _hc0[1]*_t23*_t32 + 1.3499999999999997e-39*_hc0[9]*_t1*_t2*_t6 - _hc0[9]*_t14*_t9 - _hc0[9]*_t8 + 4.4999999999999993e-40*_t10*_t2*_t34 - 1.3499999999999997e-59*_t13*_t33 - _t18*_t29*_t9 + 5.0624999999999981e-80*_t19*_t2*_t29*_t6 - _t2*_t23*_t34 + 4.4999999999999988e-39*_t2*_t29*_t3*_t6 - 1.1999999999999999e-19*_t33;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t5 + 6.7499999999999985e-40*_hc0[5]*_hc0[9]*_t10*_t2 + 1.3499999999999997e-39*_t1*_t2*_t35 - _t14*_t39 - _t35*_t7 - _t36*_t38;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[0]*_t25*_t36 + 2.2499999999999996e-40*_hc0[1]*_hc0[12]*_t10*_t2 - _hc0[1]*_hc0[12]*_t22 + 4.0499999999999988e-39*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t2 - _hc0[1]*_t18*_t39 + 5.0624999999999981e-80*_hc0[1]*_t19*_t2*_t35 + 4.4999999999999988e-39*_hc0[1]*_t2*_t3*_t35 + 6.7499999999999985e-40*_hc0[10]*_hc0[5]*_t10*_t2 - _hc0[13]*_t5 + 6.7499999999999985e-40*_hc0[6]*_hc0[9]*_t10*_t2 + 4.0499999999999988e-39*_hc0[6]*_t1*_t2*_t29 - _hc0[6]*_t28*_t31 - _t25*_t31 - _t28*_t40 - _t32*_t38 - 8.9999999999999991e-20*_t40;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -1.1999999999999999e-19*_hc0[0]*_hc0[12]*_hc0[5]*_t2 + 8.9999999999999985e-40*_hc0[12]*_hc0[5]*_t10*_t2 - _hc0[14]*_t5 + 8.0999999999999989e-39*_hc0[9]*_t1*_t2*_t29 + 6.7499999999999985e-40*_t10*_t2*_t41 - 2.0249999999999995e-59*_t13*_t42 - _t18*_t2*_t43 + 5.0624999999999981e-80*_t19*_t2*_t43 + 4.4999999999999988e-39*_t2*_t3*_t43 - _t2*_t37*_t41 - 1.7999999999999998e-19*_t42;
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_ZVPBELOC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  double _hc0[70];
  f_pbe_z0(p, _t6, _t9, 0, 0, _hc0);
  double _hc1[15];
  zvpbeint_ff_z0(p, _t6, _t9, _hc1);
  const double _t10 = _hc0[0]*_hc1[0];
  const double zk = _t10;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t13 = (0.4e1 / 0.3e1)*_t12;
  const double _t15 = (0.1e1 / 0.6e1)*_t8;
  const double _t18 = _t13*_t7;
  const double _t19 = _t15*_t3;
  const double _t22 = (0.1e1 / (_t7));
  const double _t11 = _hc1[1]*_t7;
  const double _t14 = _hc1[5]*_t3;
  const double _t16 = -_t11*_t13 - _t14*_t15;
  const double _t17 = _hc0[0]*_t16;
  const double _t20 = -_hc0[15]*_t18 - _hc0[35]*_t19;
  const double _t21 = _hc1[0]*_t20;
  const double _t23 = _hc1[1]*_t22;
  const double _t24 = _t23*_t5;
  const double _t25 = _hc0[15]*_t22;
  const double _t26 = _t25*_t5;
  const double dF_dna = _t10 + _t17*na + _t21*na;
  const double dF_dgaa = _hc0[0]*_t24 + _hc1[0]*_t26;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t30 = (0.28e2 / 0.9e1)*_t29;
  const double _t31 = (0.2e1 / 0.9e1)*_t12;
  const double _t36 = _t30*_t7;
  const double _t37 = _t3*_t31;
  const double _t45 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (0.2e1 / 0.3e1)*_t45;
  const double _t47 = (0.2e1 / 0.3e1)*_t12;
  const double _t48 = _t22*_t3;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t51 = (0.1e1 / 0.12e2)*_t50;
  const double _t54 = _t22*_t47;
  const double _t55 = _t48*_t51;
  const double _t58 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / 0.4e1)*_t58;
  const double _t60 = _t4*_t59;
  const double _t61 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = (0.1e1 / (gaa));
  const double _t27 = _t16*na;
  const double _t28 = 0.2e1*_t20;
  const double _t32 = -_hc1[2]*_t18 - _hc1[6]*_t19;
  const double _t33 = -_hc1[6]*_t18 - _hc1[9]*_t19;
  const double _t34 = _t11*_t30 + _t14*_t31 - _t18*_t32 - _t19*_t33;
  const double _t35 = _hc0[0]*na;
  const double _t38 = -_hc0[25]*_t18 - _hc0[45]*_t19;
  const double _t39 = -_hc0[45]*_t18 - _hc0[55]*_t19;
  const double _t40 = _hc0[15]*_t36 + _hc0[35]*_t37 - _t18*_t38 - _t19*_t39;
  const double _t41 = _hc1[0]*na;
  const double _t42 = _t23*_t8;
  const double _t43 = _hc0[15]*_t8;
  const double _t44 = _t22*_t43;
  const double _t49 = _hc1[6]*_t48;
  const double _t52 = -_hc1[2]*_t46 - _t23*_t47 - _t49*_t51;
  const double _t53 = _hc0[25]*_t46;
  const double _t56 = -_hc0[15]*_t54 - _hc0[45]*_t55 - _t53;
  const double _t57 = _hc0[0]*_hc1[1];
  const double _t62 = _hc0[0]*_t61;
  const double _t64 = _hc1[2]*_t63;
  const double _t65 = (0.1e1 / 0.4e1)*_t64;
  const double _t66 = _hc0[15]*_t61;
  const double _t67 = (0.1e1 / 0.2e1)*_hc1[1];
  const double _t68 = _t63*_t67;
  const double _t69 = (0.1e1 / 0.4e1)*_hc0[25]*_t50*_t63 - _t43*_t59;
  const double _t70 = _hc1[0]*_t69;
  const double d2F_dna2 = 0.2e1*_t17 + 0.2e1*_t21 + _t27*_t28 + _t34*_t35 + _t40*_t41;
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_hc0[0]*_t42 + (0.1e1 / 0.2e1)*_hc1[0]*_t44 + _t16*_t26 + _t20*_t24 + _t35*_t52 + _t41*_t56;
  const double d2F_dgaa2 = -_t57*_t60 + _t62*_t65 + _t66*_t68 + _t70*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t75 = 0.3e1*na;
  const double _t77 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t78 = (0.280e3 / 0.27e2)*_t77;
  const double _t79 = (0.14e2 / 0.27e2)*_t29;
  const double _t86 = _t7*_t78;
  const double _t87 = _t3*_t79;
  const double _t98 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = (0.14e2 / 0.9e1)*_t98;
  const double _t100 = (0.14e2 / 0.9e1)*_t29;
  const double _t101 = (0.1e1 / 0.9e1)*_t45;
  const double _t105 = _t101*_t48;
  const double _t111 = _t59*_t8;
  const double _t112 = (0.1e1 / 0.4e1)*_t50;
  const double _t119 = _t45*_t63;
  const double _t121 = pow(na, -0.5e1);
  const double _t122 = _t121*_t22;
  const double _t123 = (0.1e1 / 0.24e2)*_t3;
  const double _t124 = (0.1e1 / (na * na * na * na));
  const double _t125 = _t124*_t63;
  const double _t130 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t131 = (0.3e1 / 0.8e1)*_t130;
  const double _t132 = _t131*_t4;
  const double _t133 = (0.1e1 / (gaa * gaa));
  const double _t135 = (0.1e1 / (na * na * na));
  const double _t137 = (0.1e1 / 0.8e1)*_t58;
  const double _t139 = (0.3e1 / 0.8e1)*_t133;
  const double _t145 = (0.1e1 / 0.2e1)*_t8;
  const double _t71 = 0.6e1*_t20;
  const double _t72 = 0.3e1*_hc0[0];
  const double _t73 = 0.3e1*_hc1[0];
  const double _t74 = _t20*_t34;
  const double _t76 = _t16*_t40;
  const double _t80 = -_hc1[3]*_t18 - _hc1[7]*_t19;
  const double _t81 = -_hc1[10]*_t19 - _hc1[7]*_t18;
  const double _t82 = _hc1[2]*_t36 + _hc1[6]*_t37 - _t18*_t80 - _t19*_t81;
  const double _t83 = -_hc1[10]*_t18 - _hc1[12]*_t19;
  const double _t84 = _hc1[6]*_t36 + _hc1[9]*_t37 - _t18*_t81 - _t19*_t83;
  const double _t85 = (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t33 - _t11*_t78 - _t14*_t79 - _t18*_t82 - _t19*_t84 + (0.56e2 / 0.9e1)*_t29*_t32*_t7;
  const double _t88 = -_hc0[31]*_t18 - _hc0[51]*_t19;
  const double _t89 = -_hc0[51]*_t18 - _hc0[61]*_t19;
  const double _t90 = _hc0[25]*_t36 + _hc0[45]*_t37 - _t18*_t88 - _t19*_t89;
  const double _t91 = -_hc0[61]*_t18 - _hc0[65]*_t19;
  const double _t92 = _hc0[45]*_t36 + _hc0[55]*_t37 - _t18*_t89 - _t19*_t91;
  const double _t93 = -_hc0[15]*_t86 - _hc0[35]*_t87 + (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t39 - _t18*_t90 - _t19*_t92 + (0.56e2 / 0.9e1)*_t29*_t38*_t7;
  const double _t94 = 0.2e1*_hc0[0];
  const double _t95 = 0.2e1*_hc1[0];
  const double _t96 = _t28*na;
  const double _t97 = _t16*_t56;
  const double _t102 = -_hc1[2]*_t54 - _hc1[3]*_t46 - _hc1[7]*_t55;
  const double _t103 = -_hc1[10]*_t55 - _hc1[6]*_t54 - _hc1[7]*_t46;
  const double _t104 = _hc1[2]*_t99 + _t100*_t23 + _t101*_t49 - _t102*_t18 - _t103*_t19 - _t32*_t54;
  const double _t106 = _hc0[31]*_t46;
  const double _t107 = -_hc0[25]*_t54 - _hc0[51]*_t55 - _t106;
  const double _t108 = _hc0[51]*_t46;
  const double _t109 = -_hc0[45]*_t54 - _hc0[61]*_t55 - _t108;
  const double _t110 = _hc0[25]*_t99 + _hc0[45]*_t105 + _t100*_t25 - _t107*_t18 - _t109*_t19 - _t38*_t54;
  const double _t113 = _hc0[15]*_t50;
  const double _t114 = _hc1[1]*_t60;
  const double _t115 = _t61*_t65;
  const double _t116 = _t25*_t4;
  const double _t117 = _t23*_t4;
  const double _t118 = _t16*_t69;
  const double _t120 = (0.1e1 / 0.3e1)*_hc1[3];
  const double _t126 = (0.1e1 / 0.3e1)*_hc1[1]*_t12*_t58 - 0.1e1 / 0.3e1*_hc1[2]*_t119 + (0.1e1 / 0.24e2)*_hc1[6]*_t1*_t2*_t50*_t58 - _hc1[7]*_t123*_t125 - _t120*_t122;
  const double _t127 = -_hc0[25]*_t111 + (0.1e1 / 0.4e1)*_hc0[31]*_t50*_t63;
  const double _t128 = -_hc0[45]*_t111 + (0.1e1 / 0.4e1)*_hc0[51]*_t50*_t63;
  const double _t129 = (0.1e1 / 0.3e1)*_hc0[15]*_t12*_t58 - _t127*_t18 - _t128*_t19 - _t53*_t63;
  const double _t134 = (0.3e1 / 0.8e1)*_hc1[2]*_t133;
  const double _t136 = _hc0[0]*_hc1[3]*_t135;
  const double _t138 = _hc1[1]*_t66;
  const double _t140 = _hc1[2]*_t135;
  const double _t141 = _hc0[15]*_t58;
  const double _t142 = (0.3e1 / 0.8e1)*_t141;
  const double _t143 = (0.3e1 / 0.2e1)*_t69;
  const double _t144 = _t127*_t22;
  const double _t146 = -_hc0[25]*_t112*_t133 + _t131*_t43 + _t144*_t145;
  const double _t147 = _hc1[0]*_t146;
  const double d3F_dna3 = _t16*_t71 + _t34*_t72 + _t35*_t85 + _t40*_t73 + _t41*_t93 + _t74*_t75 + _t75*_t76;
  const double d3F_dna2_dgaa = _t104*_t35 + _t110*_t41 + _t16*_t44 + _t20*_t42 + _t24*_t40 + _t26*_t34 + _t52*_t94 + _t52*_t96 + _t56*_t95 + 0.2e1*_t97*na;
  const double d3F_dna_dgaa2 = _hc0[0]*_hc1[2]*_t112*_t63 - _t111*_t57 + _t113*_t68 - _t114*_t20 + _t115*_t20 + _t116*_t52 + _t117*_t56 + _t118*na + _t126*_t35 + _t129*_t41 + _t70;
  const double d3F_dgaa3 = _t117*_t143 + _t132*_t57 - _t134*_t62 + _t136*_t137 - _t138*_t139 + _t140*_t142 + _t147*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t151 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t152 = (0.3640e4 / 0.81e2)*_t151;
  const double _t153 = (0.140e3 / 0.81e2)*_t77;
  const double _t154 = (0.280e3 / 0.9e1)*_t77;
  const double _t155 = (0.28e2 / 0.3e1)*_t29*_t7;
  const double _t156 = _t3*_t47;
  const double _t164 = (0.140e3 / 0.27e2)/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t165 = (0.140e3 / 0.27e2)*_t77;
  const double _t166 = (0.7e1 / 0.27e2)*_t98;
  const double _t167 = _t100*_t22;
  const double _t171 = (0.7e1 / 0.9e1)*_t29;
  const double _t172 = _t13*_t22;
  const double _t173 = (0.1e1 / 0.3e1)*_t122;
  const double _t174 = _t123*_t125;
  const double _t177 = _t131*_t8;
  const double _t182 = _t12*_t130;
  const double _t183 = _t112*_t133;
  const double _t184 = _t145*_t22;
  const double _t186 = (0.15e2 / 0.16e2)/pow(gaa, 0.7e1 / 0.2e1);
  const double _t187 = (0.1e1 / (gaa * gaa * gaa));
  const double _t188 = _t133*_t77;
  const double _t148 = _t34*na;
  const double _t149 = 0.4e1*_t85;
  const double _t150 = 0.4e1*_t93;
  const double _t157 = -_hc1[11]*_t19 - _hc1[8]*_t18;
  const double _t158 = -_hc1[11]*_t18 - _hc1[13]*_t19;
  const double _t159 = _hc1[10]*_t37 + _hc1[7]*_t36 - _t157*_t18 - _t158*_t19;
  const double _t160 = -_hc0[54]*_t18 - _hc0[64]*_t19;
  const double _t161 = -_hc0[64]*_t18 - _hc0[68]*_t19;
  const double _t162 = _hc0[51]*_t36 + _hc0[61]*_t37 - _t160*_t18 - _t161*_t19;
  const double _t163 = _t52*_t75;
  const double _t168 = -_hc1[11]*_t55 - _hc1[7]*_t54 - _hc1[8]*_t46;
  const double _t169 = -_hc0[51]*_t54 - _hc0[54]*_t46 - _hc0[64]*_t55;
  const double _t170 = _hc1[1]*_t58;
  const double _t175 = -_hc0[31]*_t111 + (0.1e1 / 0.4e1)*_hc0[34]*_t50*_t63;
  const double _t176 = -_hc0[51]*_t111 + (0.1e1 / 0.4e1)*_hc0[54]*_t50*_t63;
  const double _t178 = _hc1[3]*_t137;
  const double _t179 = (0.3e1 / 0.4e1)*_t56;
  const double _t180 = _t170*_t4;
  const double _t181 = _t61*_t64;
  const double _t185 = _hc0[25]*_t177 - _hc0[31]*_t183 + _t175*_t184;
  const double d4F_dna4 = _hc0[0]*_t149 + _hc1[0]*_t150 + 0.6e1*_t148*_t40 + _t149*_t20*na + _t150*_t27 + _t35*(-_t100*_t3*_t33 + _t11*_t152 + _t14*_t153 - _t154*_t32*_t7 + _t155*_t82 + _t156*_t84 - _t18*(-_hc1[2]*_t86 - _hc1[6]*_t87 + (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t81 - _t159*_t19 - _t18*(_hc1[3]*_t36 + _hc1[7]*_t37 - _t157*_t19 - _t18*(-_hc1[4]*_t18 - _hc1[8]*_t19)) + (0.56e2 / 0.9e1)*_t29*_t7*_t80) - _t19*(-_hc1[6]*_t86 - _hc1[9]*_t87 + (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t83 - _t159*_t18 - _t19*(_hc1[10]*_t36 + _hc1[12]*_t37 - _t158*_t18 - _t19*(-_hc1[13]*_t18 - _hc1[14]*_t19)) + (0.56e2 / 0.9e1)*_t29*_t7*_t81)) + _t41*(_hc0[15]*_t152*_t7 + _hc0[35]*_t153*_t3 - _t100*_t3*_t39 - _t154*_t38*_t7 + _t155*_t90 + _t156*_t92 - _t18*(-_hc0[25]*_t86 - _hc0[45]*_t87 + (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t89 - _t162*_t19 - _t18*(_hc0[31]*_t36 + _hc0[51]*_t37 - _t160*_t19 - _t18*(-_hc0[34]*_t18 - _hc0[54]*_t19)) + (0.56e2 / 0.9e1)*_t29*_t7*_t88) - _t19*(-_hc0[45]*_t86 - _hc0[55]*_t87 + (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t91 - _t162*_t18 - _t19*(_hc0[61]*_t36 + _hc0[65]*_t37 - _t161*_t18 - _t19*(-_hc0[68]*_t18 - _hc0[69]*_t19)) + (0.56e2 / 0.9e1)*_t29*_t7*_t89)) + 0.12e2*_t74 + 0.12e2*_t76;
  const double d4F_dna3_dgaa = _t104*_t20*_t75 + _t104*_t72 + 0.3e1*_t110*_t27 + _t110*_t73 + 0.3e1*_t148*_t56 + _t163*_t40 + _t24*_t93 + _t26*_t85 + (0.3e1 / 0.2e1)*_t34*_t44 + _t35*(-_hc1[2]*_t164 + (0.4e1 / 0.9e1)*_t1*_t103*_t12*_t2 + (0.56e2 / 0.9e1)*_t102*_t29*_t7 - _t165*_t23 - _t166*_t49 - _t18*(_hc1[2]*_t167 + _hc1[3]*_t99 + _hc1[7]*_t105 - _t168*_t19 - _t18*(-_hc1[3]*_t54 - _hc1[4]*_t46 - _hc1[8]*_t55) - _t54*_t80) - _t19*(_hc1[10]*_t105 + _hc1[6]*_t167 + _hc1[7]*_t99 - _t168*_t18 - _t19*(-_hc1[10]*_t54 - _hc1[11]*_t46 - _hc1[13]*_t55) - _t54*_t81) + (0.28e2 / 0.9e1)*_t22*_t29*_t32 - _t54*_t82) + (0.3e1 / 0.2e1)*_t40*_t42 + _t41*(-_hc0[25]*_t164 - _hc0[45]*_t166*_t48 + (0.4e1 / 0.9e1)*_t1*_t109*_t12*_t2 + (0.56e2 / 0.9e1)*_t107*_t29*_t7 - _t165*_t25 - _t18*(_hc0[25]*_t167 + _hc0[31]*_t99 + _hc0[51]*_t105 - _t169*_t19 - _t18*(-_hc0[31]*_t54 - _hc0[34]*_t46 - _hc0[54]*_t55) - _t54*_t88) - _t19*(_hc0[45]*_t167 + _hc0[51]*_t99 + _hc0[61]*_t105 - _t169*_t18 - _t19*(-_hc0[61]*_t54 - _hc0[64]*_t46 - _hc0[68]*_t55) - _t54*_t89) + (0.28e2 / 0.9e1)*_t22*_t29*_t38 - _t54*_t90) + _t52*_t71 + 0.6e1*_t97;
  const double d4F_dna2_dgaa2 = _t104*_t116 + _t110*_t117 - _t114*_t40 + _t115*_t40 + 0.2e1*_t118 + _t126*_t94 + _t126*_t96 + 0.2e1*_t129*_t27 + _t129*_t95 - _t145*_t170*_t20 + _t148*_t69 + (0.1e1 / 0.2e1)*_t20*_t50*_t64 + _t35*((0.7e1 / 0.9e1)*_hc1[2]*_t63*_t98 + (0.7e1 / 0.9e1)*_hc1[3]*_t22/pow(na, 0.6e1) - 0.1e1 / 0.18e2*_hc1[6]*_t3*_t45*_t58 + (0.1e1 / 0.18e2)*_hc1[7]*_t1*_t121*_t2*_t63 - _t102*_t172 + (0.1e1 / 0.3e1)*_t12*_t32*_t58 - _t170*_t171 - _t18*((0.1e1 / 0.3e1)*_hc1[2]*_t12*_t58 - _hc1[4]*_t173 + (0.1e1 / 0.24e2)*_hc1[7]*_t1*_t2*_t50*_t58 - _hc1[8]*_t174 - _t119*_t120) - _t19*((0.1e1 / 0.24e2)*_hc1[10]*_t1*_t2*_t50*_t58 - _hc1[11]*_t174 + (0.1e1 / 0.3e1)*_hc1[6]*_t12*_t58 - 0.1e1 / 0.3e1*_hc1[7]*_t119 - _hc1[8]*_t173)) + _t41*((0.14e2 / 0.9e1)*_hc0[25]*_t63*_t98 + (0.2e1 / 0.9e1)*_t1*_t12*_t128*_t2 - _t107*_t172 + (0.1e1 / 0.3e1)*_t12*_t38*_t58 + (0.28e2 / 0.9e1)*_t127*_t29*_t7 - _t141*_t171 - _t18*((0.1e1 / 0.3e1)*_hc0[25]*_t12*_t58 - _t106*_t63 - _t175*_t18 - _t176*_t19) - _t19*((0.1e1 / 0.3e1)*_hc0[45]*_t12*_t58 - _t108*_t63 - _t176*_t18 - _t19*(-_hc0[61]*_t111 + (0.1e1 / 0.4e1)*_hc0[64]*_t50*_t63))) + 0.2e1*_t42*_t56 + 0.2e1*_t44*_t52 + 0.4e1*_t52*_t56*na;
  const double d4F_dna_dgaa3 = _hc0[0]*_t124*_t178 - _hc0[0]*_t134*_t50 - _hc1[1]*_t113*_t139 + _hc1[1]*_t132*_t20 + _hc1[2]*_t124*_t142 + (0.3e1 / 0.2e1)*_t116*_t126 + (0.3e1 / 0.2e1)*_t117*_t129 - _t134*_t20*_t61 + _t135*_t178*_t20 + _t143*_t42 + _t146*_t27 + _t147 + _t163*_t69 + _t177*_t57 - _t179*_t180 + _t179*_t181 + _t35*((0.1e1 / 0.2e1)*_hc1[2]*_t133*_t45 - 0.1e1 / 0.6e1*_hc1[4]*_t63/(na * na * na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.16e2*_hc1[6]*_t130*_t3*_t50 + (0.1e1 / 0.16e2)*_hc1[7]*_t1*_t124*_t133*_t2 - 0.1e1 / 0.48e2*_hc1[8]*_t151*_t3*_t58 - _t182*_t67) + _t41*(-0.1e1 / 0.2e1*_hc0[15]*_t182 + (0.1e1 / 0.2e1)*_hc0[25]*_t133*_t45 - 0.2e1*_t12*_t144 - _t18*_t185 - _t19*(_hc0[45]*_t177 - _hc0[51]*_t183 + _t176*_t184));
  const double d4F_dgaa4 = (0.1e1 / 0.16e2)*_hc0[0]*_hc1[4]*_t188 + (0.1e1 / 0.4e1)*_hc0[15]*_hc1[3]*_t188 - 0.3e1 / 0.4e1*_hc0[15]*_t130*_t140 + (0.15e2 / 0.16e2)*_hc1[2]*_t187*_t62 + 0.2e1*_t117*_t146 - _t131*_t136 + (0.3e1 / 0.4e1)*_t138*_t187 - _t143*_t180 + _t143*_t181 - _t186*_t4*_t57 + _t41*((0.9e1 / 0.16e2)*_hc0[25]*_t187*_t50 - 0.3e1 / 0.4e1*_t127*_t58*_t8 + (0.1e1 / 0.2e1)*_t185*_t22*_t8 - _t186*_t43);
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (POW_1_3(_t4)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  double _hc0[126];
  f_pbe(p, _t7, _t10, _t14, 0, 0, _hc0);
  double _hc1[35];
  zvpbeint_ff(p, _t7, _t10, _t14, _hc1);
  const double _t15 = _hc0[0]*_hc1[0];
  const double zk = _t15;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t16 = (0.1e1 / (_t4 * _t4));
  const double _t17 = _t16*_t8;
  const double _t18 = -_t17 + _t9;
  const double _t20 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t21 = (0.4e1 / 0.3e1)*_t20;
  const double _t23 = (0.1e1 / 0.6e1)*_t11;
  const double _t27 = _t13*_t21;
  const double _t28 = _t23*_t3;
  const double _t32 = -_t17 - _t9;
  const double _t38 = (0.1e1 / (_t13));
  const double _t39 = _t38*_t6;
  const double _t42 = _t38*_t5;
  const double _t19 = _hc1[1]*_t13;
  const double _t22 = _hc1[15]*_t3;
  const double _t24 = _t19*_t21 + _t22*_t23;
  const double _t25 = _hc1[5]*_t18 - _t24;
  const double _t26 = _hc0[0]*_t25;
  const double _t29 = _hc0[15]*_t27 + _hc0[70]*_t28;
  const double _t30 = _hc0[35]*_t18 - _t29;
  const double _t31 = _hc1[0]*_t30;
  const double _t33 = _hc1[5]*_t32 - _t24;
  const double _t34 = _hc0[0]*_t33;
  const double _t35 = _hc0[35]*_t32 - _t29;
  const double _t36 = _hc1[0]*_t35;
  const double _t37 = _hc0[0]*_hc1[1];
  const double _t40 = _hc0[15]*_hc1[0];
  const double _t41 = _t37*_t39 + _t39*_t40;
  const double dF_dna = _t15 + _t26*_t4 + _t31*_t4;
  const double dF_dnb = _t15 + _t34*_t4 + _t36*_t4;
  const double dF_dgaa = _t41;
  const double dF_dgab = _t37*_t42 + _t40*_t42;
  const double dF_dgbb = _t41;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t45 = 0.2e1*_t16;
  const double _t46 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t47 = 0.2e1*_t46;
  const double _t48 = _t47*_t8;
  const double _t49 = -_t45 + _t48;
  const double _t56 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t57 = (0.28e2 / 0.9e1)*_t56;
  const double _t58 = (0.2e1 / 0.9e1)*_t20;
  const double _t68 = _t13*_t57;
  const double _t69 = _t3*_t58;
  const double _t89 = _t45 + _t48;
  const double _t94 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t95 = (0.2e1 / 0.3e1)*_t94;
  const double _t98 = (0.2e1 / 0.3e1)*_t20;
  const double _t99 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t100 = _t3*_t38;
  const double _t101 = _t100*_t99;
  const double _t102 = (0.1e1 / 0.12e2)*_t101;
  const double _t113 = _t11*_t38;
  const double _t118 = (0.4e1 / 0.3e1)*_t94;
  const double _t120 = (0.1e1 / 0.6e1)*_t101;
  const double _t140 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t141 = _t140*_t5;
  const double _t143 = (0.1e1 / (_t12));
  const double _t144 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t145 = _t143*_t144;
  const double _t150 = _t11*_t140;
  const double _t158 = _t140*_t6;
  const double _t43 = _t25*_t30;
  const double _t44 = 0.2e1*_t43;
  const double _t50 = _hc1[19]*_t28 + _hc1[6]*_t27;
  const double _t51 = _hc1[9]*_t18 - _t50;
  const double _t52 = _hc1[16]*_t28 + _hc1[2]*_t27;
  const double _t53 = _hc1[6]*_t18 - _t52;
  const double _t54 = _hc1[16]*_t27 + _hc1[25]*_t28;
  const double _t55 = _hc1[19]*_t18 - _t54;
  const double _t59 = _t19*_t57 + _t22*_t58;
  const double _t60 = _hc1[5]*_t49 + _t18*_t51 - _t27*_t53 - _t28*_t55 + _t59;
  const double _t61 = _hc0[0]*_t60;
  const double _t62 = _hc0[45]*_t27 + _hc0[90]*_t28;
  const double _t63 = _hc0[55]*_t18 - _t62;
  const double _t64 = _hc0[25]*_t27 + _hc0[80]*_t28;
  const double _t65 = _hc0[45]*_t18 - _t64;
  const double _t66 = _hc0[105]*_t28 + _hc0[80]*_t27;
  const double _t67 = _hc0[90]*_t18 - _t66;
  const double _t70 = _hc0[15]*_t68 + _hc0[70]*_t69;
  const double _t71 = _hc0[35]*_t49 + _t18*_t63 - _t27*_t65 - _t28*_t67 + _t70;
  const double _t72 = _hc1[0]*_t71;
  const double _t73 = _t25*_t35;
  const double _t74 = _t30*_t33;
  const double _t75 = _hc1[9]*_t32 - _t50;
  const double _t76 = _hc1[6]*_t32 - _t52;
  const double _t77 = _hc1[19]*_t32 - _t54;
  const double _t78 = -_t27*_t76 - _t28*_t77 + _t59;
  const double _t79 = _hc1[5]*_t48 + _t18*_t75 + _t78;
  const double _t80 = _hc0[0]*_t79;
  const double _t81 = _hc0[55]*_t32 - _t62;
  const double _t82 = _hc0[45]*_t32 - _t64;
  const double _t83 = _hc0[90]*_t32 - _t66;
  const double _t84 = -_t27*_t82 - _t28*_t83 + _t70;
  const double _t85 = _hc0[35]*_t48 + _t18*_t81 + _t84;
  const double _t86 = _hc1[0]*_t85;
  const double _t87 = _t35*_t4;
  const double _t88 = 0.2e1*_t33;
  const double _t90 = _hc1[5]*_t89 + _t32*_t75 + _t78;
  const double _t91 = _hc0[0]*_t90;
  const double _t92 = _hc0[35]*_t89 + _t32*_t81 + _t84;
  const double _t93 = _hc1[0]*_t92;
  const double _t96 = _hc1[2]*_t95;
  const double _t97 = _hc1[1]*_t38;
  const double _t103 = _hc1[16]*_t102 + _t96 + _t97*_t98;
  const double _t104 = (0.1e1 / 0.2e1)*_hc1[6]*_t11*_t18*_t38 - _t103;
  const double _t105 = _hc0[0]*_t104;
  const double _t106 = _hc0[25]*_t95;
  const double _t107 = _hc0[15]*_t38;
  const double _t108 = _hc0[80]*_t102 + _t106 + _t107*_t98;
  const double _t109 = (0.1e1 / 0.2e1)*_hc0[45]*_t11*_t18*_t38 - _t108;
  const double _t110 = _hc1[0]*_t109;
  const double _t111 = _t107*_t6;
  const double _t112 = _t6*_t97;
  const double _t114 = _t113*_t37;
  const double _t115 = _t113*_t40;
  const double _t116 = (0.1e1 / 0.2e1)*_t114 + (0.1e1 / 0.2e1)*_t115;
  const double _t117 = _t105*_t4 + _t110*_t4 + _t111*_t25 + _t112*_t30 + _t116;
  const double _t119 = _hc1[2]*_t118;
  const double _t121 = _hc1[16]*_t120 + _t119 + _t21*_t97;
  const double _t122 = _hc1[6]*_t11*_t18*_t38 - _t121;
  const double _t123 = _hc0[0]*_t122;
  const double _t124 = _hc0[25]*_t118;
  const double _t125 = _hc0[80]*_t120 + _t107*_t21 + _t124;
  const double _t126 = _hc0[45]*_t11*_t18*_t38 - _t125;
  const double _t127 = _hc1[0]*_t126;
  const double _t128 = _hc0[15]*_t42;
  const double _t129 = _hc1[1]*_t42;
  const double _t130 = _t114 + _t115;
  const double _t131 = (0.1e1 / 0.2e1)*_hc1[6]*_t11*_t32*_t38 - _t103;
  const double _t132 = _hc0[0]*_t131;
  const double _t133 = (0.1e1 / 0.2e1)*_hc0[45]*_t11*_t32*_t38 - _t108;
  const double _t134 = _hc1[0]*_t133;
  const double _t135 = _t111*_t33 + _t112*_t35 + _t116 + _t132*_t4 + _t134*_t4;
  const double _t136 = _hc1[6]*_t11*_t32*_t38 - _t121;
  const double _t137 = _hc0[0]*_t136;
  const double _t138 = _hc0[45]*_t11*_t32*_t38 - _t125;
  const double _t139 = _hc1[0]*_t138;
  const double _t142 = _t141*_t37;
  const double _t146 = _hc0[0]*_hc1[2];
  const double _t147 = _t145*_t146;
  const double _t148 = _hc0[15]*_hc1[1];
  const double _t149 = _t145*_t148;
  const double _t151 = _hc0[15]*_t150;
  const double _t152 = (0.1e1 / 0.4e1)*_hc0[25]*_t143*_t99 - 0.1e1 / 0.4e1*_t151;
  const double _t153 = _hc1[0]*_t152;
  const double _t154 = -0.1e1 / 0.4e1*_t142 + (0.1e1 / 0.4e1)*_t147 + (0.1e1 / 0.2e1)*_t149 + _t153*_t4;
  const double _t155 = (0.1e1 / 0.2e1)*_t151;
  const double _t156 = (0.1e1 / 0.2e1)*_hc0[25]*_t143*_t99 - _t155;
  const double _t157 = _hc1[0]*_t156;
  const double _t159 = (0.1e1 / 0.2e1)*_t147 + _t149 - _t158*_t37;
  const double _t160 = _hc0[25]*_t143;
  const double _t161 = _hc1[0]*_t160;
  const double _t162 = _t144*_t161;
  const double d2F_dna2 = 0.2e1*_t26 + 0.2e1*_t31 + _t4*_t44 + _t4*_t61 + _t4*_t72;
  const double d2F_dna_dnb = _t26 + _t31 + _t34 + _t36 + _t4*_t73 + _t4*_t74 + _t4*_t80 + _t4*_t86;
  const double d2F_dnb2 = 0.2e1*_t34 + 0.2e1*_t36 + _t4*_t91 + _t4*_t93 + _t87*_t88;
  const double d2F_dna_dgaa = _t117;
  const double d2F_dna_dgab = _t123*_t4 + _t127*_t4 + _t128*_t25 + _t129*_t30 + _t130;
  const double d2F_dna_dgbb = _t117;
  const double d2F_dnb_dgaa = _t135;
  const double d2F_dnb_dgab = _t128*_t33 + _t129*_t35 + _t130 + _t137*_t4 + _t139*_t4;
  const double d2F_dnb_dgbb = _t135;
  const double d2F_dgaa2 = _t154;
  const double d2F_dgaa_dgab = _t157*_t4 + _t159;
  const double d2F_dgaa_dgbb = _t154;
  const double d2F_dgab2 = -_t141*_t40 - _t142 + _t147 + 0.2e1*_t149 + _t162;
  const double d2F_dgab_dgbb = -_t158*_t40 + _t159 + (0.1e1 / 0.2e1)*_t162;
  const double d2F_dgbb2 = _t154;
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
  const double _t167 = 0.6e1*_t46;
  const double _t168 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t169 = _t168*_t8;
  const double _t170 = 0.6e1*_t169;
  const double _t171 = _t167 - _t170;
  const double _t180 = 0.2e1*_t49;
  const double _t189 = (0.56e2 / 0.9e1)*_t56;
  const double _t195 = (0.4e1 / 0.9e1)*_t20;
  const double _t196 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t197 = (0.280e3 / 0.27e2)*_t196;
  const double _t199 = (0.14e2 / 0.27e2)*_t56;
  const double _t219 = _t13*_t189;
  const double _t224 = _t195*_t3;
  const double _t225 = _t13*_t197;
  const double _t227 = _t199*_t3;
  const double _t232 = -_t170 + 0.2e1*_t46;
  const double _t282 = -_t167 - _t170;
  const double _t283 = 0.2e1*_t89;
  const double _t289 = _t38*_t98;
  const double _t299 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t300 = (0.14e2 / 0.9e1)*_t299;
  const double _t301 = (0.14e2 / 0.9e1)*_t56;
  const double _t302 = _t100*_t94;
  const double _t303 = (0.1e1 / 0.9e1)*_t302;
  const double _t332 = _t21*_t38;
  const double _t341 = (0.28e2 / 0.9e1)*_t299;
  const double _t342 = (0.2e1 / 0.9e1)*_t302;
  const double _t362 = _t196*_t38;
  const double _t403 = (0.1e1 / 0.4e1)*_t150;
  const double _t404 = _t143*_t94;
  const double _t405 = pow(_t4, -0.5e1);
  const double _t406 = _t38*_t405;
  const double _t408 = _t143*_t168;
  const double _t409 = (0.1e1 / 0.24e2)*_t3;
  const double _t426 = (0.1e1 / 0.2e1)*_t99;
  const double _t427 = _t143*_t426;
  const double _t428 = (0.1e1 / 0.4e1)*_t99;
  const double _t429 = _t143*_t428;
  const double _t432 = (0.1e1 / 0.2e1)*_t150;
  const double _t442 = _t143*_t99;
  const double _t447 = (0.1e1 / 0.12e2)*_t3;
  const double _t455 = (0.1e1 / 0.6e1)*_t3;
  const double _t503 = pow(_t12, -0.5e1 / 0.2e1);
  const double _t504 = _t5*_t503;
  const double _t507 = (0.1e1 / (_t12 * _t12));
  const double _t508 = _t144*_t507;
  const double _t517 = _t11*_t503;
  const double _t520 = (0.1e1 / 0.2e1)*_t113;
  const double _t535 = (0.1e1 / 0.2e1)*_t168;
  const double _t543 = (0.1e1 / 0.4e1)*_t168;
  const double _t163 = _t30*_t4;
  const double _t164 = 0.3e1*_t163;
  const double _t165 = _t25*_t4;
  const double _t166 = 0.3e1*_t165;
  const double _t172 = _hc1[10]*_t27 + _hc1[22]*_t28;
  const double _t173 = _hc1[12]*_t18 - _t172;
  const double _t174 = _hc1[20]*_t28 + _hc1[7]*_t27;
  const double _t175 = _hc1[10]*_t18 - _t174;
  const double _t176 = _hc1[20]*_t27 + _hc1[28]*_t28;
  const double _t177 = _hc1[22]*_t18 - _t176;
  const double _t178 = _hc1[19]*_t69 + _hc1[6]*_t68;
  const double _t179 = _hc1[9]*_t49 + _t173*_t18 - _t175*_t27 - _t177*_t28 + _t178;
  const double _t181 = _hc1[6]*_t49;
  const double _t182 = _hc1[17]*_t28 + _hc1[3]*_t27;
  const double _t183 = _hc1[7]*_t18 - _t182;
  const double _t184 = _hc1[17]*_t27 + _hc1[26]*_t28;
  const double _t185 = _hc1[20]*_t18 - _t184;
  const double _t186 = _hc1[16]*_t69 + _hc1[2]*_t68;
  const double _t187 = _t175*_t18 + _t181 - _t183*_t27 - _t185*_t28 + _t186;
  const double _t188 = _t13*_t53;
  const double _t190 = _hc1[26]*_t27 + _hc1[31]*_t28;
  const double _t191 = _hc1[28]*_t18 - _t190;
  const double _t192 = _hc1[16]*_t68 + _hc1[25]*_t69;
  const double _t193 = _hc1[19]*_t49 + _t177*_t18 - _t185*_t27 - _t191*_t28 + _t192;
  const double _t194 = _t3*_t55;
  const double _t198 = _t19*_t197;
  const double _t200 = _t199*_t22;
  const double _t201 = -_t198 - _t200;
  const double _t202 = _hc1[5]*_t171 + _t179*_t18 + _t180*_t51 - _t187*_t27 + _t188*_t189 - _t193*_t28 + _t194*_t195 + _t201;
  const double _t203 = _hc0[0]*_t202;
  const double _t204 = _hc0[100]*_t28 + _hc0[61]*_t27;
  const double _t205 = _hc0[65]*_t18 - _t204;
  const double _t206 = _hc0[51]*_t27 + _hc0[96]*_t28;
  const double _t207 = _hc0[61]*_t18 - _t206;
  const double _t208 = _hc0[115]*_t28 + _hc0[96]*_t27;
  const double _t209 = _hc0[100]*_t18 - _t208;
  const double _t210 = _hc0[45]*_t68 + _hc0[90]*_t69;
  const double _t211 = _hc0[55]*_t49 + _t18*_t205 - _t207*_t27 - _t209*_t28 + _t210;
  const double _t212 = _hc0[45]*_t49;
  const double _t213 = _hc0[31]*_t27 + _hc0[86]*_t28;
  const double _t214 = _hc0[51]*_t18 - _t213;
  const double _t215 = _hc0[111]*_t28 + _hc0[86]*_t27;
  const double _t216 = _hc0[96]*_t18 - _t215;
  const double _t217 = _hc0[25]*_t68 + _hc0[80]*_t69;
  const double _t218 = _t18*_t207 + _t212 - _t214*_t27 - _t216*_t28 + _t217;
  const double _t220 = _hc0[111]*_t27 + _hc0[120]*_t28;
  const double _t221 = _hc0[115]*_t18 - _t220;
  const double _t222 = _hc0[105]*_t69 + _hc0[80]*_t68;
  const double _t223 = _hc0[90]*_t49 + _t18*_t209 - _t216*_t27 - _t221*_t28 + _t222;
  const double _t226 = _hc0[15]*_t225;
  const double _t228 = _hc0[70]*_t227;
  const double _t229 = -_t226 - _t228;
  const double _t230 = _hc0[35]*_t171 + _t18*_t211 + _t180*_t63 - _t218*_t27 + _t219*_t65 - _t223*_t28 + _t224*_t67 + _t229;
  const double _t231 = _hc1[0]*_t230;
  const double _t233 = _hc1[12]*_t32 - _t172;
  const double _t234 = _hc1[10]*_t32 - _t174;
  const double _t235 = _hc1[22]*_t32 - _t176;
  const double _t236 = _t178 - _t234*_t27 - _t235*_t28;
  const double _t237 = _hc1[9]*_t48 + _t18*_t233 + _t236;
  const double _t238 = _hc1[7]*_t32 - _t182;
  const double _t239 = _hc1[20]*_t32 - _t184;
  const double _t240 = _t186 - _t238*_t27 - _t239*_t28;
  const double _t241 = _hc1[6]*_t48 + _t18*_t234 + _t240;
  const double _t242 = _hc1[28]*_t32 - _t190;
  const double _t243 = _t192 - _t239*_t27 - _t242*_t28;
  const double _t244 = _hc1[19]*_t48 + _t18*_t235 + _t243;
  const double _t245 = _hc1[5]*_t232 + _t18*_t237 + _t201 - _t241*_t27 - _t244*_t28 + _t48*_t51 + _t49*_t75 + _t53*_t68 + _t55*_t69 + _t68*_t76 + _t69*_t77;
  const double _t246 = _hc0[0]*_t4;
  const double _t247 = _hc0[65]*_t32 - _t204;
  const double _t248 = _hc0[61]*_t32 - _t206;
  const double _t249 = _hc0[100]*_t32 - _t208;
  const double _t250 = _t210 - _t248*_t27 - _t249*_t28;
  const double _t251 = _hc0[55]*_t48 + _t18*_t247 + _t250;
  const double _t252 = _hc0[51]*_t32 - _t213;
  const double _t253 = _hc0[96]*_t32 - _t215;
  const double _t254 = _t217 - _t252*_t27 - _t253*_t28;
  const double _t255 = _hc0[45]*_t48 + _t18*_t248 + _t254;
  const double _t256 = _hc0[115]*_t32 - _t220;
  const double _t257 = _t222 - _t253*_t27 - _t256*_t28;
  const double _t258 = _hc0[90]*_t48 + _t18*_t249 + _t257;
  const double _t259 = _hc0[35]*_t232 + _t18*_t251 + _t229 - _t255*_t27 - _t258*_t28 + _t48*_t63 + _t49*_t81 + _t65*_t68 + _t67*_t69 + _t68*_t82 + _t69*_t83;
  const double _t260 = _hc1[0]*_t4;
  const double _t261 = _t33*_t4;
  const double _t262 = 0.2e1*_t79;
  const double _t263 = 0.2e1*_t85;
  const double _t264 = 0.2e1*_t73 + 0.2e1*_t74 + 0.2e1*_t80 + 0.2e1*_t86;
  const double _t265 = _t33*_t35;
  const double _t266 = _hc1[19]*_t89 + _t235*_t32 + _t243;
  const double _t267 = _t266*_t28;
  const double _t268 = _hc1[6]*_t89;
  const double _t269 = _t234*_t32 + _t240 + _t268;
  const double _t270 = _t269*_t27;
  const double _t271 = _hc1[9]*_t89 + _t233*_t32 + _t236;
  const double _t272 = -_hc1[5]*_t170 - _hc1[5]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t77 + (0.56e2 / 0.9e1)*_t13*_t56*_t76 + _t18*_t271 - _t198 - _t200 - _t267 - _t270 + 0.4e1*_t46*_t75*_t8;
  const double _t273 = _hc0[90]*_t89 + _t249*_t32 + _t257;
  const double _t274 = _t273*_t28;
  const double _t275 = _hc0[45]*_t89;
  const double _t276 = _t248*_t32 + _t254 + _t275;
  const double _t277 = _t27*_t276;
  const double _t278 = _hc0[55]*_t89 + _t247*_t32 + _t250;
  const double _t279 = -_hc0[35]*_t170 - _hc0[35]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t83 + (0.56e2 / 0.9e1)*_t13*_t56*_t82 + _t18*_t278 - _t226 - _t228 - _t274 - _t277 + 0.4e1*_t46*_t8*_t81;
  const double _t280 = 0.3e1*_t87;
  const double _t281 = 0.3e1*_t261;
  const double _t284 = _hc1[5]*_t282 + _t201 + _t219*_t76 + _t224*_t77 - _t267 - _t270 + _t271*_t32 + _t283*_t75;
  const double _t285 = _hc0[0]*_t284;
  const double _t286 = _hc0[35]*_t282 + _t219*_t82 + _t224*_t83 + _t229 - _t274 - _t277 + _t278*_t32 + _t283*_t81;
  const double _t287 = _hc1[0]*_t286;
  const double _t288 = _hc1[7]*_t95;
  const double _t290 = _hc1[20]*_t102 + _hc1[6]*_t289 + _t288;
  const double _t291 = (0.1e1 / 0.2e1)*_hc1[10]*_t11*_t18*_t38 - _t290;
  const double _t292 = _hc1[3]*_t95;
  const double _t293 = _hc1[17]*_t102 + _hc1[2]*_t289 + _t292;
  const double _t294 = (0.1e1 / 0.2e1)*_hc1[7]*_t11*_t18*_t38 - _t293;
  const double _t295 = _t113*_t181;
  const double _t296 = _hc1[17]*_t95;
  const double _t297 = _hc1[16]*_t289 + _hc1[26]*_t102 + _t296;
  const double _t298 = (0.1e1 / 0.2e1)*_hc1[20]*_t11*_t18*_t38 - _t297;
  const double _t304 = _hc1[16]*_t303 + _hc1[2]*_t300 + _t301*_t97;
  const double _t305 = _t18*_t291 - _t27*_t294 - _t28*_t298 - _t289*_t53 + (0.1e1 / 0.2e1)*_t295 + _t304;
  const double _t306 = _hc0[0]*_t305;
  const double _t307 = _hc0[51]*_t95;
  const double _t308 = _hc0[45]*_t289 + _hc0[96]*_t102 + _t307;
  const double _t309 = (0.1e1 / 0.2e1)*_hc0[61]*_t11*_t18*_t38 - _t308;
  const double _t310 = _hc0[31]*_t95;
  const double _t311 = _hc0[25]*_t289 + _hc0[86]*_t102 + _t310;
  const double _t312 = (0.1e1 / 0.2e1)*_hc0[51]*_t11*_t18*_t38 - _t311;
  const double _t313 = _t113*_t212;
  const double _t314 = _hc0[86]*_t95;
  const double _t315 = _hc0[111]*_t102 + _hc0[80]*_t289 + _t314;
  const double _t316 = (0.1e1 / 0.2e1)*_hc0[96]*_t11*_t18*_t38 - _t315;
  const double _t317 = _hc0[25]*_t300;
  const double _t318 = _hc0[80]*_t303 + _t107*_t301 + _t317;
  const double _t319 = _t18*_t309 - _t27*_t312 - _t28*_t316 - _t289*_t65 + (0.1e1 / 0.2e1)*_t313 + _t318;
  const double _t320 = _hc1[0]*_t319;
  const double _t321 = 0.2e1*_t163;
  const double _t322 = 0.2e1*_t165;
  const double _t323 = _t107*_t11;
  const double _t324 = _t25*_t323;
  const double _t325 = _t11*_t97;
  const double _t326 = _t30*_t325;
  const double _t327 = _t324 + _t326;
  const double _t328 = _t104*_t321 + 0.2e1*_t105 + _t109*_t322 + 0.2e1*_t110 + _t111*_t60 + _t112*_t71 + _t306*_t4 + _t320*_t4 + _t327;
  const double _t329 = 0.2e1*_t25;
  const double _t330 = 0.2e1*_t30;
  const double _t331 = _hc1[7]*_t118;
  const double _t333 = _hc1[20]*_t120 + _hc1[6]*_t332 + _t331;
  const double _t334 = _hc1[10]*_t11*_t18*_t38 - _t333;
  const double _t335 = _hc1[3]*_t118;
  const double _t336 = _hc1[17]*_t120 + _hc1[2]*_t332 + _t335;
  const double _t337 = _hc1[7]*_t11*_t18*_t38 - _t336;
  const double _t338 = _hc1[17]*_t118;
  const double _t339 = _hc1[16]*_t332 + _hc1[26]*_t120 + _t338;
  const double _t340 = _hc1[20]*_t11*_t18*_t38 - _t339;
  const double _t343 = _hc1[16]*_t342 + _hc1[2]*_t341 + _t57*_t97;
  const double _t344 = _t18*_t334 - _t27*_t337 - _t28*_t340 + _t295 - _t332*_t53 + _t343;
  const double _t345 = _hc0[0]*_t344;
  const double _t346 = _hc0[51]*_t118;
  const double _t347 = _hc0[45]*_t332 + _hc0[96]*_t120 + _t346;
  const double _t348 = _hc0[61]*_t11*_t18*_t38 - _t347;
  const double _t349 = _hc0[31]*_t118;
  const double _t350 = _hc0[25]*_t332 + _hc0[86]*_t120 + _t349;
  const double _t351 = _hc0[51]*_t11*_t18*_t38 - _t350;
  const double _t352 = _hc0[86]*_t118;
  const double _t353 = _hc0[111]*_t120 + _hc0[80]*_t332 + _t352;
  const double _t354 = _hc0[96]*_t11*_t18*_t38 - _t353;
  const double _t355 = _hc0[25]*_t341;
  const double _t356 = _hc0[80]*_t342 + _t107*_t57 + _t355;
  const double _t357 = _t18*_t348 - _t27*_t351 - _t28*_t354 + _t313 - _t332*_t65 + _t356;
  const double _t358 = _hc1[0]*_t357;
  const double _t359 = _t323*_t33;
  const double _t360 = _t325*_t35;
  const double _t361 = (0.1e1 / 0.2e1)*_hc1[10]*_t11*_t32*_t38 - _t290;
  const double _t363 = _hc1[6]*_t362;
  const double _t364 = _t363*_t8;
  const double _t365 = (0.1e1 / 0.2e1)*_hc1[7]*_t11*_t32*_t38 - _t293;
  const double _t366 = (0.1e1 / 0.2e1)*_hc1[20]*_t11*_t32*_t38 - _t297;
  const double _t367 = -_t27*_t365 - _t28*_t366 - _t289*_t76 + _t304;
  const double _t368 = _t18*_t361 + _t364 + _t367;
  const double _t369 = (0.1e1 / 0.2e1)*_hc0[61]*_t11*_t32*_t38 - _t308;
  const double _t370 = _hc0[45]*_t362;
  const double _t371 = _t370*_t8;
  const double _t372 = (0.1e1 / 0.2e1)*_hc0[51]*_t11*_t32*_t38 - _t311;
  const double _t373 = (0.1e1 / 0.2e1)*_hc0[96]*_t11*_t32*_t38 - _t315;
  const double _t374 = -_t27*_t372 - _t28*_t373 - _t289*_t82 + _t318;
  const double _t375 = _t18*_t369 + _t371 + _t374;
  const double _t376 = _t104*_t87 + _t105 + _t109*_t261 + _t110 + _t111*_t79 + _t112*_t85 + _t131*_t163 + _t132 + _t133*_t165 + _t134 + _t246*_t368 + _t260*_t375 + (0.1e1 / 0.2e1)*_t324 + (0.1e1 / 0.2e1)*_t326 + (0.1e1 / 0.2e1)*_t359 + (0.1e1 / 0.2e1)*_t360;
  const double _t377 = _hc1[10]*_t11*_t32*_t38 - _t333;
  const double _t378 = _hc1[7]*_t11*_t32*_t38 - _t336;
  const double _t379 = _hc1[20]*_t11*_t32*_t38 - _t339;
  const double _t380 = -_t27*_t378 - _t28*_t379 - _t332*_t76 + _t343;
  const double _t381 = _t18*_t377 + 0.2e1*_t364 + _t380;
  const double _t382 = _hc0[61]*_t11*_t32*_t38 - _t347;
  const double _t383 = _hc0[51]*_t11*_t32*_t38 - _t350;
  const double _t384 = _hc0[96]*_t11*_t32*_t38 - _t353;
  const double _t385 = -_t27*_t383 - _t28*_t384 - _t332*_t82 + _t356;
  const double _t386 = _t18*_t382 + 0.2e1*_t371 + _t385;
  const double _t387 = _t359 + _t360;
  const double _t388 = _t113*_t268;
  const double _t389 = _t32*_t361 + _t367 + (0.1e1 / 0.2e1)*_t388;
  const double _t390 = _hc0[0]*_t389;
  const double _t391 = _t113*_t275;
  const double _t392 = _t32*_t369 + _t374 + (0.1e1 / 0.2e1)*_t391;
  const double _t393 = _hc1[0]*_t392;
  const double _t394 = 0.2e1*_t87;
  const double _t395 = 0.2e1*_t261;
  const double _t396 = _t111*_t90 + _t112*_t92 + _t131*_t394 + 0.2e1*_t132 + _t133*_t395 + 0.2e1*_t134 + _t387 + _t390*_t4 + _t393*_t4;
  const double _t397 = 0.2e1*_t35;
  const double _t398 = _t32*_t377 + _t380 + _t388;
  const double _t399 = _hc0[0]*_t398;
  const double _t400 = _t32*_t382 + _t385 + _t391;
  const double _t401 = _hc1[0]*_t400;
  const double _t402 = _hc1[6]*_t18;
  const double _t407 = (0.1e1 / 0.3e1)*_hc1[3];
  const double _t410 = -0.1e1 / 0.3e1*_hc1[1]*_t140*_t20 - 0.1e1 / 0.24e2*_hc1[16]*_t1*_t140*_t2*_t99 + _hc1[17]*_t408*_t409 + (0.1e1 / 0.3e1)*_hc1[2]*_t404 + _t406*_t407;
  const double _t411 = (0.1e1 / 0.4e1)*_hc1[7]*_t143*_t18*_t99 - _t402*_t403 - _t410;
  const double _t412 = _hc0[0]*_t411;
  const double _t413 = -_hc0[45]*_t403 + (0.1e1 / 0.4e1)*_hc0[51]*_t143*_t99;
  const double _t414 = _t106*_t143;
  const double _t415 = -_hc0[25]*_t403 + (0.1e1 / 0.4e1)*_hc0[31]*_t143*_t99;
  const double _t416 = -_hc0[80]*_t403 + (0.1e1 / 0.4e1)*_hc0[86]*_t143*_t99;
  const double _t417 = -0.1e1 / 0.3e1*_hc0[15]*_t140*_t20 + _t27*_t415 + _t28*_t416 + _t414;
  const double _t418 = _t18*_t413 - _t417;
  const double _t419 = _hc1[0]*_t418;
  const double _t420 = _t152*_t25;
  const double _t421 = _hc1[1]*_t141;
  const double _t422 = _t30*_t421;
  const double _t423 = _hc1[2]*_t145;
  const double _t424 = _t30*_t423;
  const double _t425 = _t104*_t128 + _t109*_t129;
  const double _t430 = _t146*_t429 + _t148*_t427 + _t153 - _t37*_t403;
  const double _t431 = _t4*_t412 + _t4*_t419 + _t4*_t420 - 0.1e1 / 0.4e1*_t422 + (0.1e1 / 0.4e1)*_t424 + _t425 + _t430;
  const double _t433 = -_hc0[45]*_t432 + (0.1e1 / 0.2e1)*_hc0[51]*_t143*_t99;
  const double _t434 = -0.2e1 / 0.3e1*_hc0[15]*_t140*_t20;
  const double _t435 = _t124*_t143;
  const double _t436 = -_hc0[25]*_t432 + (0.1e1 / 0.2e1)*_hc0[31]*_t143*_t99;
  const double _t437 = -_hc0[80]*_t432 + (0.1e1 / 0.2e1)*_hc0[86]*_t143*_t99;
  const double _t438 = _t27*_t436 + _t28*_t437 + _t434 + _t435;
  const double _t439 = _t18*_t433 - _t438;
  const double _t440 = _hc1[0]*_t439;
  const double _t441 = _t156*_t25;
  const double _t443 = _t148*_t442;
  const double _t444 = _t146*_t427 - _t37*_t432 + _t443;
  const double _t445 = _t157 + _t444;
  const double _t446 = _hc1[3]*_t406;
  const double _t448 = _hc1[17]*_t408;
  const double _t449 = -0.2e1 / 0.3e1*_hc1[1]*_t140*_t20 - 0.1e1 / 0.12e2*_hc1[16]*_t1*_t140*_t2*_t99 + _t143*_t96 + (0.2e1 / 0.3e1)*_t446 + _t447*_t448;
  const double _t450 = (0.1e1 / 0.2e1)*_hc1[7]*_t143*_t18*_t99 - _t402*_t432 - _t449;
  const double _t451 = _hc0[0]*_t450;
  const double _t452 = _hc1[1]*_t140;
  const double _t453 = _t452*_t6;
  const double _t454 = _t111*_t122 + _t112*_t126 - _t30*_t453 + _t4*_t451 + (0.1e1 / 0.2e1)*_t424 + _t425;
  const double _t456 = -0.4e1 / 0.3e1*_hc1[1]*_t140*_t20 - 0.1e1 / 0.6e1*_hc1[16]*_t1*_t140*_t2*_t99 + _t119*_t143 + (0.4e1 / 0.3e1)*_t446 + _t448*_t455;
  const double _t457 = _hc1[7]*_t143*_t18*_t99 - _t150*_t402 - _t456;
  const double _t458 = _hc0[0]*_t457;
  const double _t459 = _hc0[45]*_t18;
  const double _t460 = _hc0[31]*_t406;
  const double _t461 = _hc0[86]*_t408;
  const double _t462 = -0.4e1 / 0.3e1*_hc0[15]*_t140*_t20 - 0.1e1 / 0.6e1*_hc0[80]*_t1*_t140*_t2*_t99 + _t435 + _t455*_t461 + (0.4e1 / 0.3e1)*_t460;
  const double _t463 = _hc0[51]*_t143*_t18*_t99 - _t150*_t459 - _t462;
  const double _t464 = _hc1[0]*_t463;
  const double _t465 = _t144*_t160;
  const double _t466 = _t25*_t465;
  const double _t467 = _hc0[15]*_t141;
  const double _t468 = 0.2e1*_t128;
  const double _t469 = 0.2e1*_t129;
  const double _t470 = _t146*_t442 - _t150*_t37 - _t150*_t40 + _t161*_t99 + 0.2e1*_t443;
  const double _t471 = -0.1e1 / 0.12e2*_hc0[80]*_t1*_t140*_t2*_t99 + _t414 + _t434 + _t447*_t461 + (0.2e1 / 0.3e1)*_t460;
  const double _t472 = (0.1e1 / 0.2e1)*_hc0[51]*_t143*_t18*_t99 - _t432*_t459 - _t471;
  const double _t473 = _hc1[0]*_t472;
  const double _t474 = _hc0[15]*_t140;
  const double _t475 = _t474*_t6;
  const double _t476 = _t160*_t426;
  const double _t477 = _hc1[0]*_t476 - _t40*_t432 + _t444;
  const double _t478 = _hc1[6]*_t32;
  const double _t479 = (0.1e1 / 0.4e1)*_hc1[7]*_t143*_t32*_t99 - _t403*_t478 - _t410;
  const double _t480 = _hc0[0]*_t479;
  const double _t481 = _t32*_t413 - _t417;
  const double _t482 = _hc1[0]*_t481;
  const double _t483 = _t152*_t33;
  const double _t484 = _t35*_t421;
  const double _t485 = _t35*_t423;
  const double _t486 = _t128*_t131 + _t129*_t133;
  const double _t487 = _t4*_t480 + _t4*_t482 + _t4*_t483 + _t430 - 0.1e1 / 0.4e1*_t484 + (0.1e1 / 0.4e1)*_t485 + _t486;
  const double _t488 = _t32*_t433 - _t438;
  const double _t489 = _hc1[0]*_t488;
  const double _t490 = _t156*_t33;
  const double _t491 = (0.1e1 / 0.2e1)*_hc1[7]*_t143*_t32*_t99 - _t432*_t478 - _t449;
  const double _t492 = _hc0[0]*_t491;
  const double _t493 = _t111*_t136 + _t112*_t138 - _t35*_t453 + _t4*_t492 + (0.1e1 / 0.2e1)*_t485 + _t486;
  const double _t494 = _hc1[7]*_t143*_t32*_t99 - _t150*_t478 - _t456;
  const double _t495 = _hc0[0]*_t494;
  const double _t496 = _hc0[45]*_t32;
  const double _t497 = _hc0[51]*_t143*_t32*_t99 - _t150*_t496 - _t462;
  const double _t498 = _hc1[0]*_t497;
  const double _t499 = _t33*_t465;
  const double _t500 = 0.2e1*_t138;
  const double _t501 = (0.1e1 / 0.2e1)*_hc0[51]*_t143*_t32*_t99 - _t432*_t496 - _t471;
  const double _t502 = _hc1[0]*_t501;
  const double _t505 = _t37*_t504;
  const double _t506 = (0.3e1 / 0.8e1)*_t146;
  const double _t509 = _hc0[0]*_hc1[3];
  const double _t510 = _t140*_t509;
  const double _t511 = _t46*_t510;
  const double _t512 = _t148*_t507;
  const double _t513 = _t144*_t512;
  const double _t514 = (0.3e1 / 0.8e1)*_hc1[2];
  const double _t515 = _t46*_t474;
  const double _t516 = _t129*_t152;
  const double _t518 = _hc0[15]*_t517;
  const double _t519 = _hc0[25]*_t507;
  const double _t521 = _t415*_t520 - _t428*_t519 + (0.3e1 / 0.8e1)*_t518;
  const double _t522 = _hc1[0]*_t521;
  const double _t523 = _t4*_t522 + (0.3e1 / 0.8e1)*_t505 - _t506*_t508 + (0.1e1 / 0.8e1)*_t511 - 0.3e1 / 0.8e1*_t513 + _t514*_t515 + (0.3e1 / 0.2e1)*_t516;
  const double _t524 = (0.3e1 / 0.4e1)*_t518;
  const double _t525 = _t426*_t519;
  const double _t526 = _t436*_t520 + _t524 - _t525;
  const double _t527 = _hc1[0]*_t526;
  const double _t528 = _t129*_t156;
  const double _t529 = _t146*_t508;
  const double _t530 = _hc1[2]*_t515;
  const double _t531 = (0.3e1 / 0.4e1)*_t505 + (0.1e1 / 0.4e1)*_t511 + _t516 - 0.3e1 / 0.4e1*_t529 + (0.3e1 / 0.4e1)*_t530;
  const double _t532 = _t519*_t99;
  const double _t533 = (0.3e1 / 0.2e1)*_t532;
  const double _t534 = _hc0[31]*_t140;
  const double _t536 = _t534*_t535;
  const double _t537 = (0.3e1 / 0.2e1)*_t518 - _t533 + _t536;
  const double _t538 = _hc1[0]*_t537;
  const double _t539 = _hc0[25]*_t452;
  const double _t540 = _t46*_t539;
  const double _t541 = (0.1e1 / 0.2e1)*_t540;
  const double _t542 = (0.3e1 / 0.2e1)*_t505 + (0.1e1 / 0.2e1)*_t511 - 0.3e1 / 0.2e1*_t529 + (0.3e1 / 0.2e1)*_t530;
  const double _t544 = _t524 - 0.3e1 / 0.4e1*_t532 + _t534*_t543;
  const double _t545 = _hc1[0]*_t544;
  const double _t546 = _hc1[0]*_t534;
  const double _t547 = _t46*_t546;
  const double _t548 = _t40*_t504;
  const double _t549 = 0.3e1*_hc1[0];
  const double _t550 = _t144*_t519;
  const double _t551 = _hc1[0]*_t550;
  const double _t552 = _hc1[0]*_t415;
  const double d3F_dna3 = _t164*_t60 + _t166*_t71 + _t203*_t4 + _t231*_t4 + 0.6e1*_t43 + 0.3e1*_t61 + 0.3e1*_t72;
  const double d3F_dna2_dnb = _t163*_t262 + _t165*_t263 + _t245*_t246 + _t259*_t260 + _t261*_t71 + _t264 + _t44 + _t60*_t87 + _t61 + _t72;
  const double d3F_dna_dnb2 = _t163*_t90 + _t165*_t92 + _t246*_t272 + _t260*_t279 + _t261*_t263 + _t262*_t87 + _t264 + 0.2e1*_t265 + _t91 + _t93;
  const double d3F_dnb3 = 0.6e1*_t265 + _t280*_t90 + _t281*_t92 + _t285*_t4 + _t287*_t4 + 0.3e1*_t91 + 0.3e1*_t93;
  const double d3F_dna2_dgaa = _t328;
  const double d3F_dna2_dgab = _t122*_t321 + 0.2e1*_t123 + _t126*_t322 + 0.2e1*_t127 + _t128*_t60 + _t129*_t71 + _t323*_t329 + _t325*_t330 + _t345*_t4 + _t358*_t4;
  const double d3F_dna2_dgbb = _t328;
  const double d3F_dna_dnb_dgaa = _t376;
  const double d3F_dna_dnb_dgab = _t122*_t87 + _t123 + _t126*_t261 + _t127 + _t128*_t79 + _t129*_t85 + _t136*_t163 + _t137 + _t138*_t165 + _t139 + _t246*_t381 + _t260*_t386 + _t327 + _t387;
  const double d3F_dna_dnb_dgbb = _t376;
  const double d3F_dnb2_dgaa = _t396;
  const double d3F_dnb2_dgab = _t128*_t90 + _t129*_t92 + _t136*_t394 + 0.2e1*_t137 + _t138*_t395 + 0.2e1*_t139 + _t323*_t88 + _t325*_t397 + _t399*_t4 + _t4*_t401;
  const double d3F_dnb2_dgbb = _t396;
  const double d3F_dna_dgaa2 = _t431;
  const double d3F_dna_dgaa_dgab = _t4*_t440 + _t4*_t441 + _t445 + _t454;
  const double d3F_dna_dgaa_dgbb = _t431;
  const double d3F_dna_dgab2 = _t122*_t468 + _t126*_t469 - _t25*_t467 + _t4*_t458 + _t4*_t464 - _t422 + _t424 + _t466 + _t470;
  const double d3F_dna_dgab_dgbb = -_t25*_t475 + _t4*_t473 + _t454 + (0.1e1 / 0.2e1)*_t466 + _t477;
  const double d3F_dna_dgbb2 = _t431;
  const double d3F_dnb_dgaa2 = _t487;
  const double d3F_dnb_dgaa_dgab = _t4*_t489 + _t4*_t490 + _t445 + _t493;
  const double d3F_dnb_dgaa_dgbb = _t487;
  const double d3F_dnb_dgab2 = _t129*_t500 + _t136*_t468 - _t33*_t467 + _t4*_t495 + _t4*_t498 + _t470 - _t484 + _t485 + _t499;
  const double d3F_dnb_dgab_dgbb = -_t33*_t475 + _t4*_t502 + _t477 + _t493 + (0.1e1 / 0.2e1)*_t499;
  const double d3F_dnb_dgbb2 = _t487;
  const double d3F_dgaa3 = _t523;
  const double d3F_dgaa2_dgab = _t4*_t527 - 0.3e1 / 0.4e1*_t513 + _t528 + _t531;
  const double d3F_dgaa2_dgbb = _t523;
  const double d3F_dgaa_dgab2 = _t4*_t538 - 0.2e1*_t513 + 0.2e1*_t528 + _t541 + _t542;
  const double d3F_dgaa_dgab_dgbb = _t112*_t156 + _t4*_t545 - _t513 + _t531 + (0.1e1 / 0.4e1)*_t540;
  const double d3F_dgaa_dgbb2 = _t523;
  const double d3F_dgab3 = 0.3e1*_t505 + _t511 - 0.6e1*_t513 - 0.3e1*_t529 + 0.3e1*_t530 + 0.3e1*_t540 + _t547 + 0.3e1*_t548 - _t549*_t550;
  const double d3F_dgab2_dgbb = -0.3e1*_t513 + (0.3e1 / 0.2e1)*_t540 + _t542 + (0.1e1 / 0.2e1)*_t547 + (0.3e1 / 0.2e1)*_t548 - 0.3e1 / 0.2e1*_t551;
  const double d3F_dgab_dgbb2 = _t42*_t552 - 0.5e1 / 0.4e1*_t513 + _t531 + _t541 + (0.3e1 / 0.4e1)*_t548 - 0.1e1 / 0.2e1*_t551;
  const double d3F_dgbb3 = _t523;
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
  const double _t556 = 0.24e2*_t168;
  const double _t557 = 0.24e2*_t405*_t8;
  const double _t558 = -_t556 + _t557;
  const double _t579 = 0.3e1*_t49;
  const double _t580 = 0.3e1*_t171;
  const double _t581 = (0.280e3 / 0.9e1)*_t196;
  const double _t595 = (0.28e2 / 0.3e1)*_t13*_t56;
  const double _t601 = _t3*_t98;
  const double _t602 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t603 = (0.3640e4 / 0.81e2)*_t602;
  const double _t604 = (0.140e3 / 0.81e2)*_t196;
  const double _t656 = 0.12e2*_t168;
  const double _t657 = _t557 - _t656;
  const double _t669 = 0.2e1*_t232;
  const double _t670 = (0.560e3 / 0.27e2)*_t196;
  const double _t677 = (0.28e2 / 0.27e2)*_t56;
  const double _t713 = 0.4e1*_t46*_t8;
  const double _t714 = _t13*_t670;
  const double _t720 = _t3*_t677;
  const double _t742 = 0.18e2*_t169;
  const double _t743 = _t167*_t8;
  const double _t744 = _t13*_t581;
  const double _t745 = _t3*_t301;
  const double _t749 = _t556 + _t557;
  const double _t750 = 0.3e1*_t282;
  const double _t751 = 0.3e1*_t89;
  const double _t763 = _t301*_t38;
  const double _t771 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t772 = (0.140e3 / 0.27e2)*_t771;
  const double _t774 = (0.140e3 / 0.27e2)*_t362;
  const double _t776 = _t100*_t299;
  const double _t777 = (0.7e1 / 0.27e2)*_t776;
  const double _t802 = _t38*_t57;
  const double _t810 = (0.280e3 / 0.27e2)*_t771;
  const double _t812 = (0.280e3 / 0.27e2)*_t362;
  const double _t814 = (0.14e2 / 0.27e2)*_t776;
  const double _t834 = _t362*_t8;
  const double _t878 = _t38*_t602;
  const double _t879 = 0.3e1*_t878;
  const double _t889 = 0.6e1*_t878;
  const double _t900 = (0.1e1 / 0.3e1)*_t404;
  const double _t901 = (0.1e1 / 0.3e1)*_t406;
  const double _t902 = _t408*_t409;
  const double _t909 = pow(_t4, -0.6e1);
  const double _t910 = (0.7e1 / 0.9e1)*_t56;
  const double _t911 = _t140*_t94;
  const double _t925 = (0.1e1 / 0.3e1)*_t140*_t20;
  const double _t950 = _t140*_t98;
  const double _t956 = (0.2e1 / 0.3e1)*_t406;
  const double _t957 = _t408*_t447;
  const double _t961 = (0.1e1 / 0.9e1)*_t3;
  const double _t972 = (0.4e1 / 0.3e1)*_t406;
  const double _t973 = _t408*_t455;
  const double _t976 = _t20*_t38;
  const double _t977 = (0.8e1 / 0.3e1)*_t976;
  const double _t979 = (0.2e1 / 0.9e1)*_t3;
  const double _t996 = _t140*_t196;
  const double _t1043 = _t507*_t99;
  const double _t1045 = _t20*_t503;
  const double _t1047 = _t143/(_t4 * _t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t1051 = _t140*_t602;
  const double _t1054 = (0.3e1 / 0.8e1)*_t517;
  const double _t1055 = _t428*_t507;
  const double _t1076 = (0.3e1 / 0.4e1)*_t517;
  const double _t1078 = _t426*_t507;
  const double _t1088 = (0.3e1 / 0.4e1)*_t1043;
  const double _t1092 = (0.1e1 / 0.8e1)*_t3;
  const double _t1100 = (0.3e1 / 0.2e1)*_t517;
  const double _t1101 = (0.3e1 / 0.2e1)*_t1043;
  const double _t1102 = _t140*_t535;
  const double _t1118 = _t140*_t543;
  const double _t1125 = 0.3e1*_t1043;
  const double _t1139 = 0.3e1*_t517;
  const double _t1177 = pow(_t12, -0.7e1 / 0.2e1);
  const double _t1178 = (0.15e2 / 0.16e2)*_t1177;
  const double _t1180 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t1184 = _t46*_t503;
  const double _t1187 = _t196*_t507;
  const double _t1190 = _t1180*_t144;
  const double _t553 = _t30*_t60;
  const double _t554 = _t25*_t71;
  const double _t555 = _t4*_t71;
  const double _t559 = _hc1[13]*_t27 + _hc1[24]*_t28;
  const double _t560 = _hc1[11]*_t27 + _hc1[23]*_t28;
  const double _t561 = _hc1[13]*_t18 - _t560;
  const double _t562 = _hc1[23]*_t27 + _hc1[30]*_t28;
  const double _t563 = _hc1[24]*_t18 - _t562;
  const double _t564 = _hc1[10]*_t68 + _hc1[22]*_t69;
  const double _t565 = _hc1[10]*_t49;
  const double _t566 = _hc1[21]*_t28 + _hc1[8]*_t27;
  const double _t567 = _hc1[11]*_t18 - _t566;
  const double _t568 = _hc1[21]*_t27 + _hc1[29]*_t28;
  const double _t569 = _hc1[23]*_t18 - _t568;
  const double _t570 = _hc1[20]*_t69 + _hc1[7]*_t68;
  const double _t571 = _t18*_t561 - _t27*_t567 - _t28*_t569 + _t565 + _t570;
  const double _t572 = _hc1[29]*_t27 + _hc1[33]*_t28;
  const double _t573 = _hc1[30]*_t18 - _t572;
  const double _t574 = _hc1[20]*_t68 + _hc1[28]*_t69;
  const double _t575 = _hc1[22]*_t49 + _t18*_t563 - _t27*_t569 - _t28*_t573 + _t574;
  const double _t576 = _hc1[6]*_t225;
  const double _t577 = _hc1[19]*_t227;
  const double _t578 = -_t576 - _t577;
  const double _t582 = _hc1[7]*_t49;
  const double _t583 = _hc1[18]*_t28 + _hc1[4]*_t27;
  const double _t584 = _hc1[18]*_t27 + _hc1[27]*_t28;
  const double _t585 = _hc1[21]*_t18 - _t584;
  const double _t586 = _hc1[17]*_t69 + _hc1[3]*_t68;
  const double _t587 = _hc1[20]*_t49;
  const double _t588 = _hc1[27]*_t27 + _hc1[32]*_t28;
  const double _t589 = _hc1[29]*_t18 - _t588;
  const double _t590 = _hc1[17]*_t68 + _hc1[26]*_t69;
  const double _t591 = _t18*_t569 - _t27*_t585 - _t28*_t589 + _t587 + _t590;
  const double _t592 = _hc1[2]*_t225;
  const double _t593 = _hc1[16]*_t227;
  const double _t594 = -_t592 - _t593;
  const double _t596 = _hc1[32]*_t27 + _hc1[34]*_t28;
  const double _t597 = _hc1[26]*_t68 + _hc1[31]*_t69;
  const double _t598 = _hc1[16]*_t225;
  const double _t599 = _hc1[25]*_t227;
  const double _t600 = -_t598 - _t599;
  const double _t605 = _t19*_t603 + _t22*_t604;
  const double _t606 = _hc0[104]*_t28 + _hc0[68]*_t27;
  const double _t607 = _hc0[103]*_t28 + _hc0[64]*_t27;
  const double _t608 = _hc0[68]*_t18 - _t607;
  const double _t609 = _hc0[103]*_t27 + _hc0[119]*_t28;
  const double _t610 = _hc0[104]*_t18 - _t609;
  const double _t611 = _hc0[100]*_t69 + _hc0[61]*_t68;
  const double _t612 = _hc0[61]*_t49;
  const double _t613 = _hc0[54]*_t27 + _hc0[99]*_t28;
  const double _t614 = _hc0[64]*_t18 - _t613;
  const double _t615 = _hc0[118]*_t28 + _hc0[99]*_t27;
  const double _t616 = _hc0[103]*_t18 - _t615;
  const double _t617 = _hc0[51]*_t68 + _hc0[96]*_t69;
  const double _t618 = _t18*_t608 - _t27*_t614 - _t28*_t616 + _t612 + _t617;
  const double _t619 = _hc0[118]*_t27 + _hc0[124]*_t28;
  const double _t620 = _hc0[119]*_t18 - _t619;
  const double _t621 = _hc0[115]*_t69 + _hc0[96]*_t68;
  const double _t622 = _hc0[100]*_t49 + _t18*_t610 - _t27*_t616 - _t28*_t620 + _t621;
  const double _t623 = _hc0[45]*_t225;
  const double _t624 = _hc0[90]*_t227;
  const double _t625 = -_t623 - _t624;
  const double _t626 = _t13*_t65;
  const double _t627 = _hc0[51]*_t49;
  const double _t628 = _hc0[34]*_t27 + _hc0[89]*_t28;
  const double _t629 = _hc0[114]*_t28 + _hc0[89]*_t27;
  const double _t630 = _hc0[99]*_t18 - _t629;
  const double _t631 = _hc0[31]*_t68 + _hc0[86]*_t69;
  const double _t632 = _hc0[96]*_t49;
  const double _t633 = _hc0[114]*_t27 + _hc0[123]*_t28;
  const double _t634 = _hc0[118]*_t18 - _t633;
  const double _t635 = _hc0[111]*_t69 + _hc0[86]*_t68;
  const double _t636 = _t18*_t616 - _t27*_t630 - _t28*_t634 + _t632 + _t635;
  const double _t637 = _hc0[25]*_t225;
  const double _t638 = _hc0[80]*_t227;
  const double _t639 = -_t637 - _t638;
  const double _t640 = _t3*_t67;
  const double _t641 = _hc0[123]*_t27 + _hc0[125]*_t28;
  const double _t642 = _hc0[111]*_t68 + _hc0[120]*_t69;
  const double _t643 = _hc0[80]*_t225;
  const double _t644 = _hc0[105]*_t227;
  const double _t645 = -_t643 - _t644;
  const double _t646 = _hc0[15]*_t13*_t603 + _hc0[70]*_t3*_t604;
  const double _t647 = _t30*_t79;
  const double _t648 = _t25*_t85;
  const double _t649 = _t35*_t60;
  const double _t650 = _t33*_t71;
  const double _t651 = 0.3e1*_t79;
  const double _t652 = _t4*_t60;
  const double _t653 = 0.3e1*_t85;
  const double _t654 = _hc0[0]*_t245;
  const double _t655 = _hc1[0]*_t259;
  const double _t658 = _hc1[14]*_t32 - _t559;
  const double _t659 = _hc1[13]*_t32 - _t560;
  const double _t660 = _hc1[24]*_t32 - _t562;
  const double _t661 = -_t27*_t659 - _t28*_t660 + _t564;
  const double _t662 = _hc1[11]*_t32 - _t566;
  const double _t663 = _hc1[23]*_t32 - _t568;
  const double _t664 = -_t27*_t662 - _t28*_t663 + _t570;
  const double _t665 = _hc1[10]*_t48 + _t18*_t659 + _t664;
  const double _t666 = _hc1[30]*_t32 - _t572;
  const double _t667 = -_t27*_t663 - _t28*_t666 + _t574;
  const double _t668 = _hc1[22]*_t48 + _t18*_t660 + _t667;
  const double _t671 = _hc1[6]*_t232;
  const double _t672 = _hc1[21]*_t32 - _t584;
  const double _t673 = -_t27*(_hc1[8]*_t32 - _t583) - _t28*_t672 + _t586;
  const double _t674 = _hc1[29]*_t32 - _t588;
  const double _t675 = -_t27*_t672 - _t28*_t674 + _t590;
  const double _t676 = _hc1[20]*_t48 + _t18*_t663 + _t675;
  const double _t678 = -_t27*_t674 - _t28*(_hc1[33]*_t32 - _t596) + _t597;
  const double _t679 = _t219*_t241 + _t224*_t244 + _t605;
  const double _t680 = _hc0[69]*_t32 - _t606;
  const double _t681 = _hc0[68]*_t32 - _t607;
  const double _t682 = _hc0[104]*_t32 - _t609;
  const double _t683 = -_t27*_t681 - _t28*_t682 + _t611;
  const double _t684 = _hc0[64]*_t32 - _t613;
  const double _t685 = _hc0[103]*_t32 - _t615;
  const double _t686 = -_t27*_t684 - _t28*_t685 + _t617;
  const double _t687 = _hc0[61]*_t48 + _t18*_t681 + _t686;
  const double _t688 = _hc0[119]*_t32 - _t619;
  const double _t689 = -_t27*_t685 - _t28*_t688 + _t621;
  const double _t690 = _hc0[100]*_t48 + _t18*_t682 + _t689;
  const double _t691 = _hc0[45]*_t232;
  const double _t692 = _hc0[99]*_t32 - _t629;
  const double _t693 = -_t27*(_hc0[54]*_t32 - _t628) - _t28*_t692 + _t631;
  const double _t694 = _hc0[118]*_t32 - _t633;
  const double _t695 = -_t27*_t692 - _t28*_t694 + _t635;
  const double _t696 = _hc0[96]*_t48 + _t18*_t685 + _t695;
  const double _t697 = -_t27*_t694 - _t28*(_hc0[124]*_t32 - _t641) + _t642;
  const double _t698 = _t219*_t255 + _t224*_t258 + _t646;
  const double _t699 = _t35*_t79;
  const double _t700 = _t33*_t85;
  const double _t701 = _t30*_t90;
  const double _t702 = _t25*_t92;
  const double _t703 = _t4*_t79;
  const double _t704 = _hc0[0]*_t272;
  const double _t705 = _hc1[0]*_t279;
  const double _t706 = _hc1[5]*_t557;
  const double _t707 = _hc1[22]*_t89 + _t32*_t660 + _t667;
  const double _t708 = _t28*_t707;
  const double _t709 = _hc1[10]*_t89;
  const double _t710 = _t32*_t659 + _t664 + _t709;
  const double _t711 = _t27*_t710;
  const double _t712 = _hc1[12]*_t89 + _t32*_t658 + _t661;
  const double _t715 = _hc1[20]*_t89;
  const double _t716 = _t32*_t663 + _t675 + _t715;
  const double _t717 = _t28*_t716;
  const double _t718 = _hc1[7]*_t89;
  const double _t719 = _t27*(_t32*_t662 + _t673 + _t718);
  const double _t721 = _t28*(_hc1[28]*_t89 + _t32*_t666 + _t678);
  const double _t722 = _t27*_t716;
  const double _t723 = _hc0[35]*_t557;
  const double _t724 = _hc0[100]*_t89 + _t32*_t682 + _t689;
  const double _t725 = _t28*_t724;
  const double _t726 = _hc0[61]*_t89;
  const double _t727 = _t32*_t681 + _t686 + _t726;
  const double _t728 = _t27*_t727;
  const double _t729 = _hc0[65]*_t89 + _t32*_t680 + _t683;
  const double _t730 = _hc0[96]*_t89;
  const double _t731 = _t32*_t685 + _t695 + _t730;
  const double _t732 = _t28*_t731;
  const double _t733 = _hc0[51]*_t89;
  const double _t734 = _t27*(_t32*_t684 + _t693 + _t733);
  const double _t735 = _t28*(_hc0[115]*_t89 + _t32*_t688 + _t697);
  const double _t736 = _t27*_t731;
  const double _t737 = _t35*_t90;
  const double _t738 = _t33*_t92;
  const double _t739 = _t4*_t92;
  const double _t740 = _t4*_t90;
  const double _t741 = _hc1[9]*_t282 + _t219*_t234 + _t224*_t235 + _t233*_t283 + _t32*_t712 + _t578 - _t708 - _t711;
  const double _t746 = _t266*_t601 + _t269*_t595 - _t27*(_hc1[6]*_t282 + _t219*_t238 + _t224*_t239 + _t234*_t283 + _t32*_t710 + _t594 - _t717 - _t719) - _t28*(_hc1[19]*_t282 + _t219*_t239 + _t224*_t242 + _t235*_t283 + _t32*_t707 + _t600 - _t721 - _t722) + _t605 - _t744*_t76 - _t745*_t77;
  const double _t747 = _hc0[55]*_t282 + _t219*_t248 + _t224*_t249 + _t247*_t283 + _t32*_t729 + _t625 - _t725 - _t728;
  const double _t748 = -_t27*(_hc0[45]*_t282 + _t219*_t252 + _t224*_t253 + _t248*_t283 + _t32*_t727 + _t639 - _t732 - _t734) + _t273*_t601 + _t276*_t595 - _t28*(_hc0[90]*_t282 + _t219*_t253 + _t224*_t256 + _t249*_t283 + _t32*_t724 + _t645 - _t735 - _t736) + _t646 - _t744*_t82 - _t745*_t83;
  const double _t752 = 0.6e1*_t30;
  const double _t753 = 0.6e1*_t25;
  const double _t754 = _t323*_t60;
  const double _t755 = _t325*_t71;
  const double _t756 = 0.3e1*_t652;
  const double _t757 = 0.3e1*_t555;
  const double _t758 = _hc1[10]*_t289 + _hc1[11]*_t95 + _hc1[23]*_t102;
  const double _t759 = _hc1[21]*_t102 + _hc1[7]*_t289 + _hc1[8]*_t95;
  const double _t760 = (0.1e1 / 0.2e1)*_hc1[11]*_t11*_t18*_t38 - _t759;
  const double _t761 = _hc1[20]*_t289 + _hc1[21]*_t95 + _hc1[29]*_t102;
  const double _t762 = (0.1e1 / 0.2e1)*_hc1[23]*_t11*_t18*_t38 - _t761;
  const double _t764 = _hc1[20]*_t303 + _hc1[6]*_t763 + _hc1[7]*_t300;
  const double _t765 = _hc1[18]*_t102 + _hc1[3]*_t289 + _hc1[4]*_t95;
  const double _t766 = _hc1[17]*_t289 + _hc1[18]*_t95 + _hc1[27]*_t102;
  const double _t767 = (0.1e1 / 0.2e1)*_hc1[21]*_t11*_t18*_t38 - _t766;
  const double _t768 = _hc1[17]*_t303 + _hc1[2]*_t763 + _hc1[3]*_t300;
  const double _t769 = _hc1[26]*_t289 + _hc1[27]*_t95 + _hc1[32]*_t102;
  const double _t770 = _hc1[16]*_t763 + _hc1[17]*_t300 + _hc1[26]*_t303;
  const double _t773 = _hc1[2]*_t772;
  const double _t775 = _hc1[1]*_t774;
  const double _t778 = _hc1[16]*_t777;
  const double _t779 = _t773 + _t775 + _t778;
  const double _t780 = _hc0[103]*_t102 + _hc0[61]*_t289 + _hc0[64]*_t95;
  const double _t781 = _hc0[51]*_t289 + _hc0[54]*_t95 + _hc0[99]*_t102;
  const double _t782 = (0.1e1 / 0.2e1)*_hc0[64]*_t11*_t18*_t38 - _t781;
  const double _t783 = _hc0[118]*_t102 + _hc0[96]*_t289 + _hc0[99]*_t95;
  const double _t784 = (0.1e1 / 0.2e1)*_hc0[103]*_t11*_t18*_t38 - _t783;
  const double _t785 = _hc0[45]*_t763 + _hc0[51]*_t300 + _hc0[96]*_t303;
  const double _t786 = _hc0[31]*_t289 + _hc0[34]*_t95 + _hc0[89]*_t102;
  const double _t787 = _hc0[114]*_t102 + _hc0[86]*_t289 + _hc0[89]*_t95;
  const double _t788 = (0.1e1 / 0.2e1)*_hc0[99]*_t11*_t18*_t38 - _t787;
  const double _t789 = _hc0[25]*_t763 + _hc0[31]*_t300 + _hc0[86]*_t303;
  const double _t790 = _hc0[111]*_t289 + _hc0[114]*_t95 + _hc0[123]*_t102;
  const double _t791 = _hc0[111]*_t303 + _hc0[80]*_t763 + _hc0[86]*_t300;
  const double _t792 = _hc0[25]*_t772;
  const double _t793 = _hc0[15]*_t774;
  const double _t794 = _hc0[80]*_t777;
  const double _t795 = _t792 + _t793 + _t794;
  const double _t796 = _t104*_t752 + _t104*_t757 + _t109*_t753 + _t109*_t756 + _t111*_t202 + _t112*_t230 + _t164*_t305 + _t166*_t319 + _t246*((0.1e1 / 0.2e1)*_hc1[6]*_t11*_t171*_t38 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t298 + (0.56e2 / 0.9e1)*_t13*_t294*_t56 + _t18*(-_t175*_t289 + _t18*((0.1e1 / 0.2e1)*_hc1[13]*_t11*_t18*_t38 - _t758) - _t27*_t760 - _t28*_t762 + _t520*_t565 + _t764) - _t187*_t289 - _t27*(_t18*_t760 - _t183*_t289 - _t27*((0.1e1 / 0.2e1)*_hc1[8]*_t11*_t18*_t38 - _t765) - _t28*_t767 + _t520*_t582 + _t768) - _t28*(_t18*_t762 - _t185*_t289 - _t27*_t767 - _t28*((0.1e1 / 0.2e1)*_hc1[29]*_t11*_t18*_t38 - _t769) + _t520*_t587 + _t770) + 0.2e1*_t291*_t49 + (0.28e2 / 0.9e1)*_t38*_t53*_t56 - _t779) + _t260*((0.1e1 / 0.2e1)*_hc0[45]*_t11*_t171*_t38 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t316 + (0.56e2 / 0.9e1)*_t13*_t312*_t56 + _t18*(_t18*((0.1e1 / 0.2e1)*_hc0[68]*_t11*_t18*_t38 - _t780) - _t207*_t289 - _t27*_t782 - _t28*_t784 + _t520*_t612 + _t785) - _t218*_t289 - _t27*(_t18*_t782 - _t214*_t289 - _t27*((0.1e1 / 0.2e1)*_hc0[54]*_t11*_t18*_t38 - _t786) - _t28*_t788 + _t520*_t627 + _t789) - _t28*(_t18*_t784 - _t216*_t289 - _t27*_t788 - _t28*((0.1e1 / 0.2e1)*_hc0[118]*_t11*_t18*_t38 - _t790) + _t520*_t632 + _t791) + 0.2e1*_t309*_t49 + (0.28e2 / 0.9e1)*_t38*_t56*_t65 - _t795) + 0.3e1*_t306 + 0.3e1*_t320 + (0.3e1 / 0.2e1)*_t754 + (0.3e1 / 0.2e1)*_t755;
  const double _t797 = _hc1[10]*_t332 + _hc1[11]*_t118 + _hc1[23]*_t120;
  const double _t798 = _hc1[21]*_t120 + _hc1[7]*_t332 + _hc1[8]*_t118;
  const double _t799 = _hc1[11]*_t11*_t18*_t38 - _t798;
  const double _t800 = _hc1[20]*_t332 + _hc1[21]*_t118 + _hc1[29]*_t120;
  const double _t801 = _hc1[23]*_t11*_t18*_t38 - _t800;
  const double _t803 = _hc1[20]*_t342 + _hc1[6]*_t802 + _hc1[7]*_t341;
  const double _t804 = _hc1[18]*_t120 + _hc1[3]*_t332 + _hc1[4]*_t118;
  const double _t805 = _hc1[17]*_t332 + _hc1[18]*_t118 + _hc1[27]*_t120;
  const double _t806 = _hc1[21]*_t11*_t18*_t38 - _t805;
  const double _t807 = _hc1[17]*_t342 + _hc1[2]*_t802 + _hc1[3]*_t341;
  const double _t808 = _hc1[26]*_t332 + _hc1[27]*_t118 + _hc1[32]*_t120;
  const double _t809 = _hc1[16]*_t802 + _hc1[17]*_t341 + _hc1[26]*_t342;
  const double _t811 = _hc1[2]*_t810;
  const double _t813 = _hc1[1]*_t812;
  const double _t815 = _hc1[16]*_t814;
  const double _t816 = _t811 + _t813 + _t815;
  const double _t817 = _hc0[103]*_t120 + _hc0[61]*_t332 + _hc0[64]*_t118;
  const double _t818 = _hc0[51]*_t332 + _hc0[54]*_t118 + _hc0[99]*_t120;
  const double _t819 = _hc0[64]*_t11*_t18*_t38 - _t818;
  const double _t820 = _hc0[118]*_t120 + _hc0[96]*_t332 + _hc0[99]*_t118;
  const double _t821 = _hc0[103]*_t11*_t18*_t38 - _t820;
  const double _t822 = _hc0[45]*_t802 + _hc0[51]*_t341 + _hc0[96]*_t342;
  const double _t823 = _hc0[31]*_t332 + _hc0[34]*_t118 + _hc0[89]*_t120;
  const double _t824 = _hc0[114]*_t120 + _hc0[86]*_t332 + _hc0[89]*_t118;
  const double _t825 = _hc0[99]*_t11*_t18*_t38 - _t824;
  const double _t826 = _hc0[25]*_t802 + _hc0[31]*_t341 + _hc0[86]*_t342;
  const double _t827 = _hc0[111]*_t332 + _hc0[114]*_t118 + _hc0[123]*_t120;
  const double _t828 = _hc0[111]*_t342 + _hc0[80]*_t802 + _hc0[86]*_t341;
  const double _t829 = _hc0[25]*_t810;
  const double _t830 = _hc0[15]*_t812;
  const double _t831 = _hc0[80]*_t814;
  const double _t832 = _t829 + _t830 + _t831;
  const double _t833 = (0.1e1 / 0.2e1)*_hc1[23]*_t11*_t32*_t38 - _t761;
  const double _t835 = _hc1[20]*_t834;
  const double _t836 = (0.1e1 / 0.2e1)*_hc1[21]*_t11*_t32*_t38 - _t766;
  const double _t837 = -_t239*_t289 - _t27*_t836 - _t28*((0.1e1 / 0.2e1)*_hc1[29]*_t11*_t32*_t38 - _t769) + _t770;
  const double _t838 = (0.1e1 / 0.2e1)*_hc1[11]*_t11*_t32*_t38 - _t759;
  const double _t839 = _hc1[7]*_t834;
  const double _t840 = -_t238*_t289 - _t27*((0.1e1 / 0.2e1)*_hc1[8]*_t11*_t32*_t38 - _t765) - _t28*_t836 + _t768;
  const double _t841 = (0.1e1 / 0.2e1)*_hc1[13]*_t11*_t32*_t38 - _t758;
  const double _t842 = _hc1[10]*_t834;
  const double _t843 = -_t234*_t289 - _t27*_t838 - _t28*_t833 + _t764;
  const double _t844 = (0.1e1 / 0.2e1)*_hc0[103]*_t11*_t32*_t38 - _t783;
  const double _t845 = _hc0[96]*_t834;
  const double _t846 = (0.1e1 / 0.2e1)*_hc0[99]*_t11*_t32*_t38 - _t787;
  const double _t847 = -_t253*_t289 - _t27*_t846 - _t28*((0.1e1 / 0.2e1)*_hc0[118]*_t11*_t32*_t38 - _t790) + _t791;
  const double _t848 = (0.1e1 / 0.2e1)*_hc0[64]*_t11*_t32*_t38 - _t781;
  const double _t849 = _hc0[51]*_t834;
  const double _t850 = -_t252*_t289 - _t27*((0.1e1 / 0.2e1)*_hc0[54]*_t11*_t32*_t38 - _t786) - _t28*_t846 + _t789;
  const double _t851 = (0.1e1 / 0.2e1)*_hc0[68]*_t11*_t32*_t38 - _t780;
  const double _t852 = _hc0[61]*_t834;
  const double _t853 = -_t248*_t289 - _t27*_t848 - _t28*_t844 + _t785;
  const double _t854 = 0.2e1*_t703;
  const double _t855 = _t104*_t4;
  const double _t856 = 0.2e1*_hc0[0];
  const double _t857 = 0.2e1*_hc1[0];
  const double _t858 = _t104*_t397 + _t109*_t88 + _t131*_t330 + _t133*_t329 + _t323*_t79 + _t325*_t85 + _t368*_t856 + _t375*_t857;
  const double _t859 = _t104*_t330 + _t109*_t329 + _t109*_t854 + _t111*_t245 + _t112*_t259 + _t131*_t555 + _t133*_t652 + _t246*(_t18*(_t18*_t841 + _t842 + _t843) - _t241*_t289 - _t27*(_t18*_t838 + _t839 + _t840) - _t28*(_t18*_t833 + _t835 + _t837) + _t291*_t48 + _t294*_t68 + _t298*_t69 + _t361*_t49 + _t365*_t68 + _t366*_t69 + _t520*_t671 + _t53*_t763 + _t76*_t763 - _t773 - _t775 - _t778) + _t260*(_t18*(_t18*_t851 + _t852 + _t853) - _t255*_t289 - _t27*(_t18*_t848 + _t849 + _t850) - _t28*(_t18*_t844 + _t845 + _t847) + _t309*_t48 + _t312*_t68 + _t316*_t69 + _t369*_t49 + _t372*_t68 + _t373*_t69 + _t520*_t691 + _t65*_t763 + _t763*_t82 - _t792 - _t793 - _t794) + _t261*_t319 + _t263*_t855 + _t305*_t87 + _t306 + _t320 + _t321*_t368 + _t322*_t375 + (0.1e1 / 0.2e1)*_t754 + (0.1e1 / 0.2e1)*_t755 + _t858;
  const double _t860 = _hc1[23]*_t11*_t32*_t38 - _t800;
  const double _t861 = _hc1[21]*_t11*_t32*_t38 - _t805;
  const double _t862 = -_t239*_t332 - _t27*_t861 - _t28*(_hc1[29]*_t11*_t32*_t38 - _t808) + _t809;
  const double _t863 = _hc1[11]*_t11*_t32*_t38 - _t798;
  const double _t864 = -_t238*_t332 - _t27*(_hc1[8]*_t11*_t32*_t38 - _t804) - _t28*_t861 + _t807;
  const double _t865 = _hc1[13]*_t11*_t32*_t38 - _t797;
  const double _t866 = -_t234*_t332 - _t27*_t863 - _t28*_t860 + _t803;
  const double _t867 = _hc0[103]*_t11*_t32*_t38 - _t820;
  const double _t868 = _hc0[99]*_t11*_t32*_t38 - _t824;
  const double _t869 = -_t253*_t332 - _t27*_t868 - _t28*(_hc0[118]*_t11*_t32*_t38 - _t827) + _t828;
  const double _t870 = _hc0[64]*_t11*_t32*_t38 - _t818;
  const double _t871 = -_t252*_t332 - _t27*(_hc0[54]*_t11*_t32*_t38 - _t823) - _t28*_t868 + _t826;
  const double _t872 = _hc0[68]*_t11*_t32*_t38 - _t817;
  const double _t873 = -_t248*_t332 - _t27*_t870 - _t28*_t867 + _t822;
  const double _t874 = _t122*_t4;
  const double _t875 = _t122*_t397 + _t126*_t88 + _t136*_t330 + _t138*_t329 + _t262*_t323 + _t263*_t325 + _t381*_t856 + _t386*_t857;
  const double _t876 = _t32*_t841 + _t520*_t709 + _t843;
  const double _t877 = _hc1[6]*_t8;
  const double _t880 = -0.4e1 / 0.9e1*_t1*_t2*_t20*_t366 - 0.56e2 / 0.9e1*_t13*_t365*_t56 + _t269*_t289 + _t27*(_t32*_t838 + _t520*_t718 + _t840) + _t28*(_t32*_t833 + _t520*_t715 + _t837) - 0.28e2 / 0.9e1*_t38*_t56*_t76 + _t779;
  const double _t881 = _t32*_t851 + _t520*_t726 + _t853;
  const double _t882 = _hc0[45]*_t8;
  const double _t883 = -0.4e1 / 0.9e1*_t1*_t2*_t20*_t373 - 0.56e2 / 0.9e1*_t13*_t372*_t56 + _t27*(_t32*_t848 + _t520*_t733 + _t850) + _t276*_t289 + _t28*(_t32*_t844 + _t520*_t730 + _t847) - 0.28e2 / 0.9e1*_t38*_t56*_t82 + _t795;
  const double _t884 = _t131*_t4;
  const double _t885 = _t323*_t90;
  const double _t886 = _t325*_t92;
  const double _t887 = _t104*_t739 + _t109*_t740 + _t111*_t272 + _t112*_t279 + _t131*_t397 + _t133*_t854 + _t133*_t88 + _t163*_t389 + _t165*_t392 + _t246*(_t18*_t876 + 0.4e1*_t361*_t46*_t8 - _t363 - _t877*_t879 - _t880) + _t260*(_t18*_t881 + 0.4e1*_t369*_t46*_t8 - _t370 - _t879*_t882 - _t883) + _t263*_t884 + _t368*_t394 + _t375*_t395 + _t390 + _t393 + _t858 + (0.1e1 / 0.2e1)*_t885 + (0.1e1 / 0.2e1)*_t886;
  const double _t888 = _t113*_t709 + _t32*_t865 + _t866;
  const double _t890 = -0.4e1 / 0.9e1*_t1*_t2*_t20*_t379 - 0.56e2 / 0.9e1*_t13*_t378*_t56 + _t269*_t332 + _t27*(_t113*_t718 + _t32*_t863 + _t864) + _t28*(_t113*_t715 + _t32*_t860 + _t862) - 0.56e2 / 0.9e1*_t38*_t56*_t76 + _t816;
  const double _t891 = _t113*_t726 + _t32*_t872 + _t873;
  const double _t892 = -0.4e1 / 0.9e1*_t1*_t2*_t20*_t384 - 0.56e2 / 0.9e1*_t13*_t383*_t56 + _t27*(_t113*_t733 + _t32*_t870 + _t871) + _t276*_t332 + _t28*(_t113*_t730 + _t32*_t867 + _t869) - 0.56e2 / 0.9e1*_t38*_t56*_t82 + _t832;
  const double _t893 = _t136*_t4;
  const double _t894 = 0.6e1*_t35;
  const double _t895 = 0.6e1*_t33;
  const double _t896 = 0.3e1*_t740;
  const double _t897 = 0.3e1*_t739;
  const double _t898 = _t111*_t284 + _t112*_t286 + _t131*_t894 + _t131*_t897 + _t133*_t895 + _t133*_t896 + _t246*((0.1e1 / 0.2e1)*_hc1[6]*_t11*_t282*_t38 + _t32*_t876 + 0.2e1*_t361*_t89 - _t880) + _t260*((0.1e1 / 0.2e1)*_hc0[45]*_t11*_t282*_t38 + _t32*_t881 + 0.2e1*_t369*_t89 - _t883) + _t280*_t389 + _t281*_t392 + 0.3e1*_t390 + 0.3e1*_t393 + (0.3e1 / 0.2e1)*_t885 + (0.3e1 / 0.2e1)*_t886;
  const double _t899 = _hc1[10]*_t18;
  const double _t903 = -0.1e1 / 0.24e2*_hc1[20]*_t1*_t140*_t2*_t99 + _hc1[21]*_t902 - 0.1e1 / 0.3e1*_hc1[6]*_t140*_t20 + _hc1[7]*_t900 + _hc1[8]*_t901;
  const double _t904 = _hc1[7]*_t18;
  const double _t905 = -0.1e1 / 0.24e2*_hc1[17]*_t1*_t140*_t2*_t99 + _hc1[18]*_t902 - 0.1e1 / 0.3e1*_hc1[2]*_t140*_t20 + _hc1[4]*_t901 + _t404*_t407;
  const double _t906 = _t294*_t332;
  const double _t907 = _hc1[20]*_t18;
  const double _t908 = -0.1e1 / 0.3e1*_hc1[16]*_t140*_t20 + _hc1[17]*_t900 + _hc1[18]*_t901 - 0.1e1 / 0.24e2*_hc1[26]*_t1*_t140*_t2*_t99 + _hc1[27]*_t902;
  const double _t912 = _hc1[16]*_t911;
  const double _t913 = -0.1e1 / 0.18e2*_hc1[17]*_t1*_t143*_t2*_t405 - 0.7e1 / 0.9e1*_hc1[2]*_t143*_t299 - 0.7e1 / 0.9e1*_hc1[3]*_t38*_t909 + (0.1e1 / 0.18e2)*_t3*_t912 + _t452*_t910;
  const double _t914 = -_hc0[61]*_t403 + (0.1e1 / 0.4e1)*_hc0[64]*_t143*_t99;
  const double _t915 = _t143*_t307;
  const double _t916 = -_hc0[51]*_t403 + (0.1e1 / 0.4e1)*_hc0[54]*_t143*_t99;
  const double _t917 = -_hc0[96]*_t403 + (0.1e1 / 0.4e1)*_hc0[99]*_t143*_t99;
  const double _t918 = -0.1e1 / 0.3e1*_hc0[45]*_t140*_t20 + _t27*_t916 + _t28*_t917 + _t915;
  const double _t919 = _t143*_t310;
  const double _t920 = -_hc0[31]*_t403 + (0.1e1 / 0.4e1)*_hc0[34]*_t143*_t99;
  const double _t921 = -_hc0[86]*_t403 + (0.1e1 / 0.4e1)*_hc0[89]*_t143*_t99;
  const double _t922 = -0.1e1 / 0.3e1*_hc0[25]*_t140*_t20 + _t27*_t920 + _t28*_t921 + _t919;
  const double _t923 = _t312*_t332;
  const double _t924 = -_t923;
  const double _t926 = _t143*_t314;
  const double _t927 = -0.1e1 / 0.3e1*_hc0[80]*_t140*_t20 + _t27*_t921 + _t28*(-_hc0[111]*_t403 + (0.1e1 / 0.4e1)*_hc0[114]*_t143*_t99) + _t926;
  const double _t928 = _t143*_t317 + _t415*_t68 + _t416*_t69 - _t474*_t910;
  const double _t929 = _t421*_t71;
  const double _t930 = _t423*_t71;
  const double _t931 = _hc1[2]*_t30;
  const double _t932 = _hc1[1]*_t30;
  const double _t933 = _t427*_t931 - _t432*_t932;
  const double _t934 = _t104*_t323;
  const double _t935 = 0.2e1*_t109;
  const double _t936 = _t128*_t305 + _t129*_t319 + _t325*_t935 + 0.2e1*_t934;
  const double _t937 = 0.4e1*_t109*_t855 + _t152*_t652 + _t246*((0.1e1 / 0.4e1)*_hc1[7]*_t143*_t49*_t99 + (0.1e1 / 0.3e1)*_t140*_t20*_t53 + _t18*((0.1e1 / 0.4e1)*_hc1[11]*_t143*_t18*_t99 - _t403*_t899 - _t903) - _t181*_t403 - _t27*((0.1e1 / 0.4e1)*_hc1[8]*_t143*_t18*_t99 - _t403*_t904 - _t905) - _t28*((0.1e1 / 0.4e1)*_hc1[21]*_t143*_t18*_t99 - _t403*_t907 - _t908) - _t906 - _t913) + _t260*(_t18*(_t18*_t914 - _t918) - _t27*(_t18*_t916 - _t922) - _t28*(_t18*_t917 - _t927) + _t413*_t49 + _t65*_t925 + _t924 + _t928) + _t321*_t411 + _t322*_t418 + 0.2e1*_t412 + 0.2e1*_t419 + 0.2e1*_t420 - 0.1e1 / 0.4e1*_t929 + (0.1e1 / 0.4e1)*_t930 + _t933 + _t936;
  const double _t938 = -_hc0[61]*_t432 + (0.1e1 / 0.2e1)*_hc0[64]*_t143*_t99;
  const double _t939 = -0.2e1 / 0.3e1*_hc0[45]*_t140*_t20;
  const double _t940 = _t143*_t346;
  const double _t941 = -_hc0[51]*_t432 + (0.1e1 / 0.2e1)*_hc0[54]*_t143*_t99;
  const double _t942 = -_hc0[96]*_t432 + (0.1e1 / 0.2e1)*_hc0[99]*_t143*_t99;
  const double _t943 = _t27*_t941 + _t28*_t942 + _t939 + _t940;
  const double _t944 = -0.2e1 / 0.3e1*_hc0[25]*_t140*_t20;
  const double _t945 = _t143*_t349;
  const double _t946 = -_hc0[31]*_t432 + (0.1e1 / 0.2e1)*_hc0[34]*_t143*_t99;
  const double _t947 = -_hc0[86]*_t432 + (0.1e1 / 0.2e1)*_hc0[89]*_t143*_t99;
  const double _t948 = _t27*_t946 + _t28*_t947 + _t944 + _t945;
  const double _t949 = _t289*_t351;
  const double _t951 = -0.2e1 / 0.3e1*_hc0[80]*_t140*_t20;
  const double _t952 = _t143*_t352;
  const double _t953 = _t27*_t947 + _t28*(-_hc0[111]*_t432 + (0.1e1 / 0.2e1)*_hc0[114]*_t143*_t99) + _t951 + _t952;
  const double _t954 = _t301*_t474;
  const double _t955 = _t143*_t355 + _t436*_t68 + _t437*_t69 - _t954;
  const double _t958 = -0.1e1 / 0.12e2*_hc1[20]*_t1*_t140*_t2*_t99 + _hc1[21]*_t957 - 0.2e1 / 0.3e1*_hc1[6]*_t140*_t20 + _hc1[8]*_t956 + _t143*_t288;
  const double _t959 = -0.1e1 / 0.12e2*_hc1[17]*_t1*_t140*_t2*_t99 + _hc1[18]*_t957 - 0.2e1 / 0.3e1*_hc1[2]*_t140*_t20 + _hc1[4]*_t956 + _t143*_t292;
  const double _t960 = -0.2e1 / 0.3e1*_hc1[16]*_t140*_t20 + _hc1[18]*_t956 - 0.1e1 / 0.12e2*_hc1[26]*_t1*_t140*_t2*_t99 + _hc1[27]*_t957 + _t143*_t296;
  const double _t962 = -0.1e1 / 0.9e1*_hc1[17]*_t1*_t143*_t2*_t405 - 0.14e2 / 0.9e1*_hc1[2]*_t143*_t299 - 0.14e2 / 0.9e1*_hc1[3]*_t38*_t909 + _t301*_t452 + _t912*_t961;
  const double _t963 = 0.2e1*_t855;
  const double _t964 = _t122*_t323;
  const double _t965 = _t126*_t325;
  const double _t966 = _hc1[2]*_t442;
  const double _t967 = _hc1[1]*_t150;
  const double _t968 = _t30*_t966 - _t30*_t967;
  const double _t969 = _t111*_t344 + _t112*_t357 + _t126*_t963 + _t246*((0.1e1 / 0.2e1)*_hc1[7]*_t143*_t49*_t99 + (0.2e1 / 0.3e1)*_t140*_t20*_t53 + _t18*((0.1e1 / 0.2e1)*_hc1[11]*_t143*_t18*_t99 - _t432*_t899 - _t958) - _t181*_t432 - _t27*((0.1e1 / 0.2e1)*_hc1[8]*_t143*_t18*_t99 - _t432*_t904 - _t959) - _t28*((0.1e1 / 0.2e1)*_hc1[21]*_t143*_t18*_t99 - _t432*_t907 - _t960) - _t289*_t337 - _t906 - _t962) + _t321*_t450 + 0.2e1*_t451 - _t453*_t71 + _t874*_t935 + (0.1e1 / 0.2e1)*_t930 + _t936 + _t964 + _t965 + _t968;
  const double _t970 = _t160*_t99;
  const double _t971 = _t465*_t60;
  const double _t974 = -0.1e1 / 0.6e1*_hc1[20]*_t1*_t140*_t2*_t99 + _hc1[21]*_t973 - 0.4e1 / 0.3e1*_hc1[6]*_t140*_t20 + _hc1[8]*_t972 + _t143*_t331;
  const double _t975 = -0.1e1 / 0.6e1*_hc1[17]*_t1*_t140*_t2*_t99 + _hc1[18]*_t973 - 0.4e1 / 0.3e1*_hc1[2]*_t140*_t20 + _hc1[4]*_t972 + _t143*_t335;
  const double _t978 = -0.4e1 / 0.3e1*_hc1[16]*_t140*_t20 + _hc1[18]*_t972 - 0.1e1 / 0.6e1*_hc1[26]*_t1*_t140*_t2*_t99 + _hc1[27]*_t973 + _t143*_t338;
  const double _t980 = -0.2e1 / 0.9e1*_hc1[17]*_t1*_t143*_t2*_t405 - 0.28e2 / 0.9e1*_hc1[2]*_t143*_t299 - 0.28e2 / 0.9e1*_hc1[3]*_t38*_t909 + _t452*_t57 + _t912*_t979;
  const double _t981 = _hc0[61]*_t18;
  const double _t982 = -0.4e1 / 0.3e1*_hc0[45]*_t140*_t20 + _hc0[54]*_t972 - 0.1e1 / 0.6e1*_hc0[96]*_t1*_t140*_t2*_t99 + _hc0[99]*_t973 + _t940;
  const double _t983 = _hc0[51]*_t18;
  const double _t984 = -0.4e1 / 0.3e1*_hc0[25]*_t140*_t20 + _hc0[34]*_t972 - 0.1e1 / 0.6e1*_hc0[86]*_t1*_t140*_t2*_t99 + _hc0[89]*_t973 + _t945;
  const double _t985 = _hc0[96]*_t18;
  const double _t986 = -0.1e1 / 0.6e1*_hc0[111]*_t1*_t140*_t2*_t99 + _hc0[114]*_t973 - 0.4e1 / 0.3e1*_hc0[80]*_t140*_t20 + _hc0[89]*_t972 + _t952;
  const double _t987 = _hc0[80]*_t911;
  const double _t988 = -0.28e2 / 0.9e1*_hc0[25]*_t143*_t299 - 0.28e2 / 0.9e1*_hc0[31]*_t38*_t909 - 0.2e1 / 0.9e1*_hc0[86]*_t1*_t143*_t2*_t405 + _t474*_t57 + _t979*_t987;
  const double _t989 = _hc0[54]*_t956 - 0.1e1 / 0.12e2*_hc0[96]*_t1*_t140*_t2*_t99 + _hc0[99]*_t957 + _t915 + _t939;
  const double _t990 = _hc0[34]*_t956 - 0.1e1 / 0.12e2*_hc0[86]*_t1*_t140*_t2*_t99 + _hc0[89]*_t957 + _t919 + _t944;
  const double _t991 = -0.1e1 / 0.12e2*_hc0[111]*_t1*_t140*_t2*_t99 + _hc0[114]*_t957 + _hc0[89]*_t956 + _t926 + _t951;
  const double _t992 = -0.14e2 / 0.9e1*_hc0[25]*_t143*_t299 - 0.14e2 / 0.9e1*_hc0[31]*_t38*_t909 - 0.1e1 / 0.9e1*_hc0[86]*_t1*_t143*_t2*_t405 + _t954 + _t961*_t987;
  const double _t993 = -_t151*_t25 + _t25*_t970;
  const double _t994 = _hc1[10]*_t32;
  const double _t995 = (0.1e1 / 0.4e1)*_hc1[11]*_t143*_t32*_t99 - _t403*_t994 - _t903;
  const double _t997 = _t877*_t996;
  const double _t998 = _hc1[7]*_t32;
  const double _t999 = _t332*_t365;
  const double _t1000 = _hc1[20]*_t32;
  const double _t1001 = -0.1e1 / 0.3e1*_t140*_t20*_t76 + _t27*((0.1e1 / 0.4e1)*_hc1[8]*_t143*_t32*_t99 - _t403*_t998 - _t905) + _t28*((0.1e1 / 0.4e1)*_hc1[21]*_t143*_t32*_t99 - _t1000*_t403 - _t908) + _t913 + _t999;
  const double _t1002 = _t32*_t914 - _t918;
  const double _t1003 = _t332*_t372;
  const double _t1004 = -_t1003;
  const double _t1005 = _t1004 - _t27*(_t32*_t916 - _t922) - _t28*(_t32*_t917 - _t927) + _t82*_t925 + _t928;
  const double _t1006 = _hc1[1]*_t35;
  const double _t1007 = _t421*_t85;
  const double _t1008 = _hc1[2]*_t35;
  const double _t1009 = _t423*_t85;
  const double _t1010 = _t131*_t323;
  const double _t1011 = _t133*_t325;
  const double _t1012 = _t1010 + _t1011 + _t109*_t325 + _t128*_t368 + _t129*_t375 + _t934;
  const double _t1013 = -_t1006*_t403 - 0.1e1 / 0.4e1*_t1007 + _t1008*_t429 + (0.1e1 / 0.4e1)*_t1009 + _t1012 + _t133*_t963 + _t152*_t703 + _t163*_t479 + _t165*_t481 + _t246*((0.1e1 / 0.2e1)*_hc1[7]*_t143*_t771*_t8 - _t1001 + _t18*_t995 - 0.1e1 / 0.2e1*_t997) + _t260*(_t1002*_t18 + _t1005 + _t413*_t48) + _t261*_t418 - _t403*_t932 + _t411*_t87 + _t412 + _t419 + _t420 + _t429*_t931 + _t480 + _t482 + _t483 + _t884*_t935;
  const double _t1014 = _t32*_t938 - _t943;
  const double _t1015 = _t289*_t383;
  const double _t1016 = _t1004 - _t1015 - _t27*(_t32*_t941 - _t948) - _t28*(_t32*_t942 - _t953) + _t82*_t950 + _t955;
  const double _t1017 = (0.1e1 / 0.2e1)*_hc1[11]*_t143*_t32*_t99 - _t432*_t994 - _t958;
  const double _t1018 = -0.2e1 / 0.3e1*_t140*_t20*_t76 + _t27*((0.1e1 / 0.2e1)*_hc1[8]*_t143*_t32*_t99 - _t432*_t998 - _t959) + _t28*((0.1e1 / 0.2e1)*_hc1[21]*_t143*_t32*_t99 - _t1000*_t432 - _t960) + _t289*_t378 + _t962 + _t999;
  const double _t1019 = _t136*_t323;
  const double _t1020 = _t138*_t325;
  const double _t1021 = -_t1006*_t432 + _t1008*_t427;
  const double _t1022 = (0.1e1 / 0.2e1)*_t1009 + _t1012 + (0.1e1 / 0.2e1)*_t1019 + (0.1e1 / 0.2e1)*_t1020 + _t1021 + _t109*_t893 + _t111*_t381 + _t112*_t386 + _t126*_t884 + _t133*_t874 + _t138*_t855 + _t163*_t491 + _t246*(_hc1[7]*_t143*_t771*_t8 + _t1017*_t18 - _t1018 - _t997) + _t450*_t87 + _t451 - _t453*_t85 + _t492 + _t933 + (0.1e1 / 0.2e1)*_t964 + (0.1e1 / 0.2e1)*_t965;
  const double _t1023 = _hc1[11]*_t143*_t32*_t99 - _t150*_t994 - _t974;
  const double _t1024 = -0.4e1 / 0.3e1*_t140*_t20*_t76 + _t27*(_hc1[8]*_t143*_t32*_t99 - _t150*_t998 - _t975) + _t28*(_hc1[21]*_t143*_t32*_t99 - _t1000*_t150 - _t978) + _t378*_t977 + _t980;
  const double _t1025 = _hc0[61]*_t32;
  const double _t1026 = _hc0[64]*_t143*_t32*_t99 - _t1025*_t150 - _t982;
  const double _t1027 = _t882*_t996;
  const double _t1028 = _hc0[51]*_t32;
  const double _t1029 = _hc0[96]*_t32;
  const double _t1030 = -0.4e1 / 0.3e1*_t140*_t20*_t82 + _t27*(_hc0[54]*_t143*_t32*_t99 - _t1028*_t150 - _t984) + _t28*(_hc0[99]*_t143*_t32*_t99 - _t1029*_t150 - _t986) + _t383*_t977 + _t988;
  const double _t1031 = 0.2e1*_t893;
  const double _t1032 = _t465*_t79;
  const double _t1033 = _t35*_t966 - _t35*_t967;
  const double _t1034 = -_t151*_t33 + _t33*_t970;
  const double _t1035 = (0.1e1 / 0.2e1)*_hc0[64]*_t143*_t32*_t99 - _t1025*_t432 - _t989;
  const double _t1036 = _t1003 + _t1015 - 0.2e1 / 0.3e1*_t140*_t20*_t82 + _t27*((0.1e1 / 0.2e1)*_hc0[54]*_t143*_t32*_t99 - _t1028*_t432 - _t990) + _t28*((0.1e1 / 0.2e1)*_hc0[99]*_t143*_t32*_t99 - _t1029*_t432 - _t991) + _t992;
  const double _t1037 = _t421*_t92;
  const double _t1038 = _t423*_t92;
  const double _t1039 = 0.2e1*_t1010 + 0.2e1*_t1011 + _t128*_t389 + _t129*_t392;
  const double _t1040 = _t1021 - 0.1e1 / 0.4e1*_t1037 + (0.1e1 / 0.4e1)*_t1038 + _t1039 + 0.4e1*_t133*_t884 + _t152*_t740 + _t246*((0.1e1 / 0.4e1)*_hc1[7]*_t143*_t89*_t99 - _t1001 - _t268*_t403 + _t32*_t995) + _t260*(_t1002*_t32 + _t1005 + _t413*_t89) + _t394*_t479 + _t395*_t481 + 0.2e1*_t480 + 0.2e1*_t482 + 0.2e1*_t483;
  const double _t1041 = _t1019 + _t1020 + _t1031*_t133 + _t1033 + (0.1e1 / 0.2e1)*_t1038 + _t1039 + _t111*_t398 + _t112*_t400 + _t246*((0.1e1 / 0.2e1)*_hc1[7]*_t143*_t89*_t99 + _t1017*_t32 - _t1018 - _t268*_t432) + _t394*_t491 - _t453*_t92 + 0.2e1*_t492 + _t500*_t884;
  const double _t1042 = _t465*_t90;
  const double _t1044 = _t1043*_t904;
  const double _t1046 = _hc1[1]*_t1045;
  const double _t1048 = _hc1[4]*_t1047;
  const double _t1049 = _hc1[16]*_t503;
  const double _t1050 = _t1049*_t99;
  const double _t1052 = _hc1[18]*_t1051;
  const double _t1053 = -0.1e1 / 0.16e2*_hc1[17]*_t1*_t168*_t2*_t507 - 0.1e1 / 0.2e1*_hc1[2]*_t507*_t94 + (0.1e1 / 0.2e1)*_t1046 + (0.1e1 / 0.6e1)*_t1048 + (0.1e1 / 0.16e2)*_t1050*_t3 + (0.1e1 / 0.48e2)*_t1052*_t3;
  const double _t1056 = _hc0[45]*_t1054 - _hc0[51]*_t1055 + _t520*_t916;
  const double _t1057 = _hc0[15]*_t1045;
  const double _t1058 = 0.2e1*_t415;
  const double _t1059 = _hc0[25]*_t1054 - _hc0[31]*_t1055 + _t520*_t920;
  const double _t1060 = -0.1e1 / 0.2e1*_hc0[25]*_t507*_t94 + (0.1e1 / 0.2e1)*_t1057 + _t1058*_t976 + _t1059*_t27 + _t28*(_hc0[80]*_t1054 - _hc0[86]*_t1055 + _t520*_t921);
  const double _t1061 = 0.3e1*_t152;
  const double _t1062 = _t109*_t421;
  const double _t1063 = _t508*_t514;
  const double _t1064 = _hc1[3]*_t140*_t46;
  const double _t1065 = _t1064*_t30;
  const double _t1066 = _t128*_t411;
  const double _t1067 = _t129*_t418;
  const double _t1068 = _t109*_t423;
  const double _t1069 = _t504*_t932;
  const double _t1070 = _t512*_t99;
  const double _t1071 = _t168*_t510;
  const double _t1072 = _t152*_t325;
  const double _t1073 = _t168*_t474;
  const double _t1074 = -_t1043*_t506 + _t1054*_t37 - 0.3e1 / 0.8e1*_t1070 + (0.1e1 / 0.8e1)*_t1071 + (0.3e1 / 0.2e1)*_t1072 + _t1073*_t514 + _t522;
  const double _t1075 = _t1061*_t855 - 0.3e1 / 0.4e1*_t1062 - _t1063*_t30 + (0.1e1 / 0.8e1)*_t1065 + (0.3e1 / 0.2e1)*_t1066 + (0.3e1 / 0.2e1)*_t1067 + (0.3e1 / 0.4e1)*_t1068 + (0.3e1 / 0.8e1)*_t1069 + _t1074 + _t165*_t521 + _t246*((0.3e1 / 0.8e1)*_hc1[6]*_t11*_t18*_t503 + (0.1e1 / 0.8e1)*_hc1[8]*_t140*_t168*_t18 - 0.3e1 / 0.8e1*_t1044 - _t1053) + _t260*(_t1056*_t18 - _t1060);
  const double _t1077 = _hc0[45]*_t1076;
  const double _t1079 = -_hc0[51]*_t1078 + _t1077 + _t520*_t941;
  const double _t1080 = _hc0[25]*_t1076;
  const double _t1081 = -_hc0[31]*_t1078 + _t1080 + _t520*_t946;
  const double _t1082 = _hc0[80]*_t1076;
  const double _t1083 = _t1057 + _t332*_t415;
  const double _t1084 = -_hc0[25]*_t507*_t94 + _t1081*_t27 + _t1083 + _t28*(-_hc0[86]*_t1078 + _t1082 + _t520*_t947) + _t332*_t436;
  const double _t1085 = _t156*_t855;
  const double _t1086 = _t129*_t439;
  const double _t1087 = _t156*_t325;
  const double _t1089 = _hc1[2]*_t1073;
  const double _t1090 = _t1072 + _t1076*_t37 - _t1088*_t146 + (0.3e1 / 0.4e1)*_t1089 + _t510*_t543;
  const double _t1091 = -0.3e1 / 0.4e1*_t1070 + _t1087 + _t1090 + _t527;
  const double _t1093 = -0.1e1 / 0.8e1*_hc1[17]*_t1*_t168*_t2*_t507 - _hc1[2]*_t507*_t94 + _t1046 + (0.1e1 / 0.3e1)*_t1048 + _t1050*_t1092 + _t1052*_t409;
  const double _t1094 = _t128*_t450;
  const double _t1095 = _t508*_t931;
  const double _t1096 = _t126*_t421;
  const double _t1097 = _t126*_t423;
  const double _t1098 = -_t1062 + _t1068;
  const double _t1099 = (0.1e1 / 0.4e1)*_t1065 + _t1066 + _t1067 + (0.3e1 / 0.4e1)*_t1069 + _t1094 - 0.3e1 / 0.4e1*_t1095 - 0.1e1 / 0.4e1*_t1096 + (0.1e1 / 0.4e1)*_t1097 + _t1098 + _t152*_t874 + _t246*((0.3e1 / 0.4e1)*_hc1[6]*_t11*_t18*_t503 + (0.1e1 / 0.4e1)*_hc1[8]*_t140*_t168*_t18 - _t1088*_t904 - _t1093);
  const double _t1103 = _hc0[45]*_t1100 - _hc0[51]*_t1101 + _hc0[54]*_t1102;
  const double _t1104 = 0.2e1*_t1057;
  const double _t1105 = _t405*_t534;
  const double _t1106 = _hc0[25]*_t1100 - _hc0[31]*_t1101 + _hc0[34]*_t1102;
  const double _t1107 = -0.8e1 / 0.3e1*_hc0[25]*_t507*_t94 + _t1104 + (0.2e1 / 0.3e1)*_t1105 + _t1106*_t27 + _t28*(_hc0[80]*_t1100 - _hc0[86]*_t1101 + _hc0[89]*_t1102) + _t436*_t977;
  const double _t1108 = 0.2e1*_t156;
  const double _t1109 = _t104*_t465;
  const double _t1110 = _t535*_t539;
  const double _t1111 = -_t104*_t467;
  const double _t1112 = _t1109 + _t1110 + _t1111;
  const double _t1113 = (0.3e1 / 0.2e1)*_t1089 + _t1100*_t37 - _t1101*_t146 + _t510*_t535;
  const double _t1114 = -0.2e1*_t1070 + 0.2e1*_t1087 + _t1113 + _t538;
  const double _t1115 = _t1049*_t3;
  const double _t1116 = -0.1e1 / 0.4e1*_hc1[17]*_t1*_t168*_t2*_t507 - 0.2e1*_hc1[2]*_t507*_t94 + 0.2e1*_t1046 + (0.2e1 / 0.3e1)*_t1048 + _t1052*_t447 + _t1115*_t428;
  const double _t1117 = (0.1e1 / 0.2e1)*_t1065 + (0.3e1 / 0.2e1)*_t1069 + 0.2e1*_t1094 - 0.3e1 / 0.2e1*_t1095 - _t1096 + _t1097 + _t1098 + _t111*_t457 + _t112*_t463 + _t246*((0.3e1 / 0.2e1)*_hc1[6]*_t11*_t18*_t503 + (0.1e1 / 0.2e1)*_hc1[8]*_t140*_t168*_t18 - _t1101*_t904 - _t1116);
  const double _t1119 = -_hc0[51]*_t1088 + _hc0[54]*_t1118 + _t1077;
  const double _t1120 = -_hc0[31]*_t1088 + _hc0[34]*_t1118 + _t1080;
  const double _t1121 = -0.4e1 / 0.3e1*_hc0[25]*_t507*_t94 + _t1083 + (0.1e1 / 0.3e1)*_t1105 + _t1120*_t27 + _t28*(-_hc0[86]*_t1088 + _hc0[89]*_t1118 + _t1082) + _t289*_t436;
  const double _t1122 = _t1090 + _t1099;
  const double _t1123 = -_t1070 + (0.1e1 / 0.2e1)*_t1087 + _t539*_t543 + _t545;
  const double _t1124 = -0.1e1 / 0.2e1*_hc1[17]*_t1*_t168*_t2*_t507 - 0.4e1*_hc1[2]*_t507*_t94 + 0.4e1*_t1046 + (0.4e1 / 0.3e1)*_t1048 + _t1052*_t455 + _t1115*_t426;
  const double _t1126 = _hc0[34]*_t1047;
  const double _t1127 = _hc0[80]*_t503;
  const double _t1128 = _t1127*_t3;
  const double _t1129 = _hc0[89]*_t1051;
  const double _t1130 = -0.4e1*_hc0[25]*_t507*_t94 - 0.1e1 / 0.2e1*_hc0[86]*_t1*_t168*_t2*_t507 + 0.4e1*_t1057 + (0.4e1 / 0.3e1)*_t1126 + _t1128*_t426 + _t1129*_t455;
  const double _t1131 = _t46*_t534;
  const double _t1132 = _t1131*_t25;
  const double _t1133 = _t122*_t467;
  const double _t1134 = 0.3e1*_t25;
  const double _t1135 = _hc0[15]*_t504;
  const double _t1136 = 0.3e1*_t128;
  const double _t1137 = _t122*_t465;
  const double _t1138 = 0.3e1*_t129;
  const double _t1140 = _t168*_t539;
  const double _t1141 = -0.6e1*_t1070 + _t1071 + 0.3e1*_t1089 - _t1125*_t146 + _t1139*_t37 + _t1139*_t40 + 0.3e1*_t1140 + _t168*_t546 - _t532*_t549;
  const double _t1142 = -0.2e1*_hc0[25]*_t507*_t94 - 0.1e1 / 0.4e1*_hc0[86]*_t1*_t168*_t2*_t507 + _t1104 + (0.2e1 / 0.3e1)*_t1126 + _t1128*_t428 + _t1129*_t447;
  const double _t1143 = _t129*_t472;
  const double _t1144 = (0.3e1 / 0.2e1)*_t25;
  const double _t1145 = -_hc1[0]*_t533 + _hc1[0]*_t536 - 0.3e1*_t1070 + _t1100*_t40 + _t1113 + (0.3e1 / 0.2e1)*_t1140;
  const double _t1146 = -0.2e1 / 0.3e1*_hc0[25]*_t507*_t94 - 0.1e1 / 0.12e2*_hc0[86]*_t1*_t168*_t2*_t507 + _t1083 + _t1092*_t1127*_t99 + _t118*_t920 + _t120*_t921;
  const double _t1147 = _t415*_t42;
  const double _t1148 = (0.1e1 / 0.2e1)*_t550;
  const double _t1149 = (0.3e1 / 0.4e1)*_t1135;
  const double _t1150 = -_hc1[0]*_t525 - 0.5e1 / 0.4e1*_t1070 + _t1076*_t40 + _t113*_t552;
  const double _t1151 = _t133*_t421;
  const double _t1152 = _t1064*_t35;
  const double _t1153 = _t128*_t479;
  const double _t1154 = _t129*_t481;
  const double _t1155 = _t133*_t423;
  const double _t1156 = _t1006*_t504;
  const double _t1157 = _t1061*_t884 - _t1063*_t35 + _t1074 - 0.3e1 / 0.4e1*_t1151 + (0.1e1 / 0.8e1)*_t1152 + (0.3e1 / 0.2e1)*_t1153 + (0.3e1 / 0.2e1)*_t1154 + (0.3e1 / 0.4e1)*_t1155 + (0.3e1 / 0.8e1)*_t1156 + _t246*((0.3e1 / 0.8e1)*_hc1[6]*_t11*_t32*_t503 + (0.1e1 / 0.8e1)*_hc1[8]*_t140*_t168*_t32 - 0.3e1 / 0.8e1*_t1043*_t998 - _t1053) + _t260*(_t1056*_t32 - _t1060) + _t261*_t521;
  const double _t1158 = _t156*_t884;
  const double _t1159 = _t129*_t488;
  const double _t1160 = _t128*_t491;
  const double _t1161 = _t1008*_t508;
  const double _t1162 = _t138*_t421;
  const double _t1163 = _t138*_t423;
  const double _t1164 = -_t1151 + _t1155;
  const double _t1165 = (0.1e1 / 0.4e1)*_t1152 + _t1153 + _t1154 + (0.3e1 / 0.4e1)*_t1156 + _t1160 - 0.3e1 / 0.4e1*_t1161 - 0.1e1 / 0.4e1*_t1162 + (0.1e1 / 0.4e1)*_t1163 + _t1164 + _t152*_t893 + _t246*((0.3e1 / 0.4e1)*_hc1[6]*_t11*_t32*_t503 + (0.1e1 / 0.4e1)*_hc1[8]*_t140*_t168*_t32 - _t1088*_t998 - _t1093);
  const double _t1166 = _t131*_t465;
  const double _t1167 = -_t131*_t467;
  const double _t1168 = _t1110 + _t1166 + _t1167;
  const double _t1169 = _t111*_t494 + _t112*_t497 + (0.1e1 / 0.2e1)*_t1152 + (0.3e1 / 0.2e1)*_t1156 + 0.2e1*_t1160 - 0.3e1 / 0.2e1*_t1161 - _t1162 + _t1163 + _t1164 + _t246*((0.3e1 / 0.2e1)*_hc1[6]*_t11*_t32*_t503 + (0.1e1 / 0.2e1)*_hc1[8]*_t140*_t168*_t32 - _t1101*_t998 - _t1116);
  const double _t1170 = _t1090 + _t1165;
  const double _t1171 = _t1131*_t33;
  const double _t1172 = _t136*_t467;
  const double _t1173 = 0.3e1*_t33;
  const double _t1174 = _t136*_t465;
  const double _t1175 = _t129*_t501;
  const double _t1176 = (0.3e1 / 0.2e1)*_t33;
  const double _t1179 = _hc0[15]*_t11;
  const double _t1181 = _t129*_t521;
  const double _t1182 = _t37*_t5;
  const double _t1183 = (0.3e1 / 0.4e1)*_hc1[2];
  const double _t1185 = _hc0[15]*_t1184;
  const double _t1186 = _t1184*_t509;
  const double _t1188 = _hc0[15]*_hc1[3]*_t1187;
  const double _t1189 = _hc0[0]*_hc1[4]*_t1187;
  const double _t1191 = _t1190*_t148;
  const double _t1192 = _t1190*_t146;
  const double _t1193 = _t152*_t421;
  const double _t1194 = _t152*_t423;
  const double _t1195 = -0.3e1 / 0.2e1*_t1193 + (0.3e1 / 0.2e1)*_t1194;
  const double _t1196 = -_t1178*_t1182 + 0.2e1*_t1181 - _t1183*_t1185 - 0.3e1 / 0.8e1*_t1186 + (0.1e1 / 0.4e1)*_t1188 + (0.1e1 / 0.16e2)*_t1189 + (0.3e1 / 0.4e1)*_t1191 + (0.15e2 / 0.16e2)*_t1192 + _t1195 + _t260*((0.9e1 / 0.16e2)*_hc0[25]*_t1180*_t99 + (0.1e1 / 0.2e1)*_t1059*_t11*_t38 - _t1178*_t1179 - 0.3e1 / 0.4e1*_t150*_t415);
  const double _t1197 = _t150*_t436;
  const double _t1198 = _t1177*_t1179;
  const double _t1199 = (0.15e2 / 0.8e1)*_t1198 + _t415*_t432;
  const double _t1200 = _hc1[2]*_t1185;
  const double _t1201 = _t156*_t421;
  const double _t1202 = _t156*_t423;
  const double _t1203 = _t1177*_t1182;
  const double _t1204 = _t1181 - 0.3e1 / 0.4e1*_t1186 + (0.1e1 / 0.2e1)*_t1188 + (0.1e1 / 0.8e1)*_t1189 + (0.15e2 / 0.8e1)*_t1192 + _t1195 - 0.15e2 / 0.8e1*_t1203;
  const double _t1205 = (0.15e2 / 0.4e1)*_t1198;
  const double _t1206 = _hc0[31]*_t503;
  const double _t1207 = _t129*_t537;
  const double _t1208 = (0.1e1 / 0.4e1)*_hc1[1];
  const double _t1209 = _hc0[25]*_t1184;
  const double _t1210 = _t196*_t519;
  const double _t1211 = _hc1[2]*_t1210;
  const double _t1212 = (0.1e1 / 0.4e1)*_t1211;
  const double _t1213 = -0.3e1 / 0.2e1*_t1186 + _t1188 + (0.1e1 / 0.4e1)*_t1189 + (0.15e2 / 0.4e1)*_t1192 - _t1193 + _t1194 - 0.15e2 / 0.4e1*_t1203;
  const double _t1214 = _t1206*_t168;
  const double _t1215 = _hc1[1]*_t1209;
  const double _t1216 = _t129*_t544;
  const double _t1217 = _t1204 + _t1216;
  const double _t1218 = _hc0[31]*_t1187;
  const double _t1219 = (0.1e1 / 0.2e1)*_hc1[1];
  const double _t1220 = _t1218*_t1219;
  const double _t1221 = -0.3e1*_t1186 + 0.2e1*_t1188 + (0.1e1 / 0.2e1)*_t1189 + (0.15e2 / 0.2e1)*_t1192 - 0.15e2 / 0.2e1*_t1203;
  const double _t1222 = _t145*_t415;
  const double _t1223 = _hc1[0]*_t1187;
  const double _t1224 = _t1177*_t40*_t5;
  const double _t1225 = _hc0[25]*_hc1[0]*_t1180*_t144;
  const double _t1226 = _hc1[0]*_t1206;
  const double _t1227 = _hc1[1]*_t1218;
  const double _t1228 = _t1226*_t46;
  const double _t1229 = _t141*_t552;
  const double d4F_dna4 = 0.4e1*_t163*_t202 + 0.4e1*_t165*_t230 + 0.4e1*_t203 + 0.4e1*_t231 + _t246*(_hc1[5]*_t558 + _t179*_t579 + _t18*(_hc1[9]*_t171 + _t173*_t180 + _t175*_t219 + _t177*_t224 + _t18*(_hc1[12]*_t49 + _t18*(_hc1[14]*_t18 - _t559) - _t27*_t561 - _t28*_t563 + _t564) - _t27*_t571 - _t28*_t575 + _t578) + _t187*_t595 - _t188*_t581 + _t193*_t601 - _t194*_t301 - _t27*(_hc1[6]*_t171 + _t175*_t180 + _t18*_t571 + _t183*_t219 + _t185*_t224 - _t27*(_t18*_t567 - _t27*(_hc1[8]*_t18 - _t583) - _t28*_t585 + _t582 + _t586) - _t28*_t591 + _t594) - _t28*(_hc1[19]*_t171 + _t177*_t180 + _t18*_t575 + _t185*_t219 + _t191*_t224 - _t27*_t591 - _t28*(_hc1[28]*_t49 + _t18*_t573 - _t27*_t589 - _t28*(_hc1[33]*_t18 - _t596) + _t597) + _t600) + _t51*_t580 + _t605) + _t260*(_hc0[35]*_t558 + _t18*(_hc0[55]*_t171 + _t18*(_hc0[65]*_t49 + _t18*(_hc0[69]*_t18 - _t606) - _t27*_t608 - _t28*_t610 + _t611) + _t180*_t205 + _t207*_t219 + _t209*_t224 - _t27*_t618 - _t28*_t622 + _t625) + _t211*_t579 + _t218*_t595 + _t223*_t601 - _t27*(_hc0[45]*_t171 + _t18*_t618 + _t180*_t207 + _t214*_t219 + _t216*_t224 - _t27*(_t18*_t614 - _t27*(_hc0[54]*_t18 - _t628) - _t28*_t630 + _t627 + _t631) - _t28*_t636 + _t639) - _t28*(_hc0[90]*_t171 + _t18*_t622 + _t180*_t209 + _t216*_t219 + _t221*_t224 - _t27*_t636 - _t28*(_hc0[115]*_t49 + _t18*_t620 - _t27*_t634 - _t28*(_hc0[124]*_t18 - _t641) + _t642) + _t645) - _t301*_t640 + _t580*_t63 - _t581*_t626 + _t646) + 0.12e2*_t553 + 0.12e2*_t554 + 0.6e1*_t555*_t60;
  const double d4F_dna3_dnb = _t164*_t245 + _t166*_t259 + _t202*_t87 + _t203 + _t230*_t261 + _t231 + _t246*(_hc1[5]*_t657 + _t171*_t75 + _t179*_t48 + _t18*(_hc1[9]*_t232 + _t173*_t48 + _t175*_t68 + _t177*_t69 + _t18*(_hc1[12]*_t48 + _t18*_t658 + _t661) + _t233*_t49 + _t234*_t68 + _t235*_t69 - _t27*_t665 - _t28*_t668 + _t578) + _t180*_t237 + _t187*_t68 - _t188*_t670 + _t193*_t69 - _t194*_t677 - _t225*_t76 - _t227*_t77 - _t27*(_t175*_t48 + _t18*_t665 + _t183*_t68 + _t185*_t69 + _t234*_t49 + _t238*_t68 + _t239*_t69 - _t27*(_hc1[7]*_t48 + _t18*_t662 + _t673) - _t28*_t676 + _t594 + _t671) - _t28*(_hc1[19]*_t232 + _t177*_t48 + _t18*_t668 + _t185*_t68 + _t191*_t69 + _t235*_t49 + _t239*_t68 + _t242*_t69 - _t27*_t676 - _t28*(_hc1[28]*_t48 + _t18*_t666 + _t678) + _t600) + _t51*_t669 + _t679) + _t260*(_hc0[35]*_t657 + _t171*_t81 + _t18*(_hc0[55]*_t232 + _t18*(_hc0[65]*_t48 + _t18*_t680 + _t683) + _t205*_t48 + _t207*_t68 + _t209*_t69 + _t247*_t49 + _t248*_t68 + _t249*_t69 - _t27*_t687 - _t28*_t690 + _t625) + _t180*_t251 + _t211*_t48 + _t218*_t68 + _t223*_t69 - _t225*_t82 - _t227*_t83 - _t27*(_t18*_t687 + _t207*_t48 + _t214*_t68 + _t216*_t69 + _t248*_t49 + _t252*_t68 + _t253*_t69 - _t27*(_hc0[51]*_t48 + _t18*_t684 + _t693) - _t28*_t696 + _t639 + _t691) - _t28*(_hc0[90]*_t232 + _t18*_t690 + _t209*_t48 + _t216*_t68 + _t221*_t69 + _t249*_t49 + _t253*_t68 + _t256*_t69 - _t27*_t696 - _t28*(_hc0[115]*_t48 + _t18*_t688 + _t697) + _t645) - _t626*_t670 + _t63*_t669 - _t640*_t677 + _t698) + 0.3e1*_t553 + 0.3e1*_t554 + _t555*_t651 + 0.6e1*_t647 + 0.6e1*_t648 + 0.3e1*_t649 + 0.3e1*_t650 + _t652*_t653 + 0.3e1*_t654 + 0.3e1*_t655;
  const double d4F_dna2_dnb2 = _t245*_t394 + _t246*(-_t170*_t51 + _t18*(-_hc1[9]*_t170 - _hc1[9]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t235 + (0.56e2 / 0.9e1)*_t13*_t234*_t56 + _t18*_t712 + 0.4e1*_t233*_t46*_t8 - _t576 - _t577 - _t708 - _t711) - _t188*_t197 - _t194*_t199 + _t237*_t713 + _t266*_t69 + _t269*_t68 - _t27*(-_hc1[6]*_t170 - _hc1[6]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t239 + (0.56e2 / 0.9e1)*_t13*_t238*_t56 + _t18*_t710 + 0.4e1*_t234*_t46*_t8 - _t592 - _t593 - _t717 - _t719) + _t271*_t49 - _t28*(-_hc1[19]*_t170 - _hc1[19]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t242 + (0.56e2 / 0.9e1)*_t13*_t239*_t56 + _t18*_t707 + 0.4e1*_t235*_t46*_t8 - _t598 - _t599 - _t721 - _t722) - _t47*_t51 + _t669*_t75 + _t679 + _t706 - _t714*_t76 - _t720*_t77) + _t259*_t395 + _t260*(-_t170*_t63 + _t18*(-_hc0[55]*_t170 - _hc0[55]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t249 + (0.56e2 / 0.9e1)*_t13*_t248*_t56 + _t18*_t729 + 0.4e1*_t247*_t46*_t8 - _t623 - _t624 - _t725 - _t728) - _t225*_t65 - _t227*_t67 + _t251*_t713 - _t27*(-_hc0[45]*_t170 - _hc0[45]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t253 + (0.56e2 / 0.9e1)*_t13*_t252*_t56 + _t18*_t727 + 0.4e1*_t248*_t46*_t8 - _t637 - _t638 - _t732 - _t734) + _t273*_t69 + _t276*_t68 + _t278*_t49 - _t28*(-_hc0[90]*_t170 - _hc0[90]*_t47 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t256 + (0.56e2 / 0.9e1)*_t13*_t253*_t56 + _t18*_t724 + 0.4e1*_t249*_t46*_t8 - _t643 - _t644 - _t735 - _t736) - _t47*_t63 + _t669*_t81 + _t698 - _t714*_t82 - _t720*_t83 + _t723) + _t272*_t321 + _t279*_t322 + _t555*_t90 + 0.4e1*_t647 + 0.4e1*_t648 + 0.2e1*_t649 + 0.2e1*_t650 + _t652*_t92 + 0.2e1*_t654 + 0.2e1*_t655 + 0.4e1*_t699 + 0.4e1*_t700 + 0.2e1*_t701 + 0.2e1*_t702 + 0.4e1*_t703*_t85 + 0.2e1*_t704 + 0.2e1*_t705;
  const double d4F_dna_dnb3 = _t163*_t284 + _t165*_t286 + _t246*(_hc1[5]*_t656 - _t167*_t75 + _t18*_t741 + _t271*_t743 + _t706 - _t742*_t75 + _t746) + _t260*(_hc0[35]*_t656 - _t167*_t81 + _t18*_t747 + _t278*_t743 + _t723 - _t742*_t81 + _t748) + _t272*_t280 + _t279*_t281 + _t285 + _t287 + _t651*_t739 + _t653*_t740 + 0.6e1*_t699 + 0.6e1*_t700 + 0.3e1*_t701 + 0.3e1*_t702 + 0.3e1*_t704 + 0.3e1*_t705 + 0.3e1*_t737 + 0.3e1*_t738;
  const double d4F_dnb4 = _t246*(_hc1[5]*_t749 + _t271*_t751 + _t32*_t741 + _t746 + _t75*_t750) + _t260*(_hc0[35]*_t749 + _t278*_t751 + _t32*_t747 + _t748 + _t750*_t81) + 0.4e1*_t261*_t286 + 0.4e1*_t284*_t87 + 0.4e1*_t285 + 0.4e1*_t287 + 0.12e2*_t737 + 0.12e2*_t738 + 0.6e1*_t740*_t92;
  const double d4F_dna3_dgaa = _t796;
  const double d4F_dna3_dgab = _t122*_t752 + _t122*_t757 + _t126*_t753 + _t126*_t756 + _t128*_t202 + _t129*_t230 + _t164*_t344 + _t166*_t357 + _t246*(_hc1[6]*_t11*_t171*_t38 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t340 + (0.56e2 / 0.9e1)*_t13*_t337*_t56 + _t18*(_t113*_t565 - _t175*_t332 + _t18*(_hc1[13]*_t11*_t18*_t38 - _t797) - _t27*_t799 - _t28*_t801 + _t803) - _t187*_t332 - _t27*(_t113*_t582 + _t18*_t799 - _t183*_t332 - _t27*(_hc1[8]*_t11*_t18*_t38 - _t804) - _t28*_t806 + _t807) - _t28*(_t113*_t587 + _t18*_t801 - _t185*_t332 - _t27*_t806 - _t28*(_hc1[29]*_t11*_t18*_t38 - _t808) + _t809) + 0.2e1*_t334*_t49 + (0.56e2 / 0.9e1)*_t38*_t53*_t56 - _t816) + _t260*(_hc0[45]*_t11*_t171*_t38 + (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t354 + (0.56e2 / 0.9e1)*_t13*_t351*_t56 + _t18*(_t113*_t612 + _t18*(_hc0[68]*_t11*_t18*_t38 - _t817) - _t207*_t332 - _t27*_t819 - _t28*_t821 + _t822) - _t218*_t332 - _t27*(_t113*_t627 + _t18*_t819 - _t214*_t332 - _t27*(_hc0[54]*_t11*_t18*_t38 - _t823) - _t28*_t825 + _t826) - _t28*(_t113*_t632 + _t18*_t821 - _t216*_t332 - _t27*_t825 - _t28*(_hc0[118]*_t11*_t18*_t38 - _t827) + _t828) + 0.2e1*_t348*_t49 + (0.56e2 / 0.9e1)*_t38*_t56*_t65 - _t832) + 0.3e1*_t345 + 0.3e1*_t358 + 0.3e1*_t754 + 0.3e1*_t755;
  const double d4F_dna3_dgbb = _t796;
  const double d4F_dna2_dnb_dgaa = _t859;
  const double d4F_dna2_dnb_dgab = _t122*_t330 + _t126*_t329 + _t126*_t854 + _t128*_t245 + _t129*_t259 + _t136*_t555 + _t138*_t652 + _t246*(_t113*_t671 + _t18*(_t18*_t865 + 0.2e1*_t842 + _t866) - _t241*_t332 - _t27*(_t18*_t863 + 0.2e1*_t839 + _t864) - _t28*(_t18*_t860 + 0.2e1*_t835 + _t862) + _t334*_t48 + _t337*_t68 + _t340*_t69 + _t377*_t49 + _t378*_t68 + _t379*_t69 + _t53*_t802 + _t76*_t802 - _t811 - _t813 - _t815) + _t260*(_t113*_t691 + _t18*(_t18*_t872 + 0.2e1*_t852 + _t873) - _t255*_t332 - _t27*(_t18*_t870 + 0.2e1*_t849 + _t871) - _t28*(_t18*_t867 + 0.2e1*_t845 + _t869) + _t348*_t48 + _t351*_t68 + _t354*_t69 + _t382*_t49 + _t383*_t68 + _t384*_t69 + _t65*_t802 + _t802*_t82 - _t829 - _t830 - _t831) + _t261*_t357 + _t263*_t874 + _t321*_t381 + _t322*_t386 + _t344*_t87 + _t345 + _t358 + _t754 + _t755 + _t875;
  const double d4F_dna2_dnb_dgbb = _t859;
  const double d4F_dna_dnb2_dgaa = _t887;
  const double d4F_dna_dnb2_dgab = _t122*_t739 + _t126*_t740 + _t128*_t272 + _t129*_t279 + _t136*_t397 + _t138*_t854 + _t138*_t88 + _t163*_t398 + _t165*_t400 + _t246*(_t18*_t888 - 0.2e1*_t363 + 0.4e1*_t377*_t46*_t8 - _t877*_t889 - _t890) + _t260*(_t18*_t891 - 0.2e1*_t370 + 0.4e1*_t382*_t46*_t8 - _t882*_t889 - _t892) + _t263*_t893 + _t381*_t394 + _t386*_t395 + _t399 + _t401 + _t875 + _t885 + _t886;
  const double d4F_dna_dnb2_dgbb = _t887;
  const double d4F_dnb3_dgaa = _t898;
  const double d4F_dnb3_dgab = _t128*_t284 + _t129*_t286 + _t136*_t894 + _t136*_t897 + _t138*_t895 + _t138*_t896 + _t246*(_hc1[6]*_t11*_t282*_t38 + _t32*_t888 + 0.2e1*_t377*_t89 - _t890) + _t260*(_hc0[45]*_t11*_t282*_t38 + _t32*_t891 + 0.2e1*_t382*_t89 - _t892) + _t280*_t398 + _t281*_t400 + 0.3e1*_t399 + 0.3e1*_t401 + 0.3e1*_t885 + 0.3e1*_t886;
  const double d4F_dnb3_dgbb = _t898;
  const double d4F_dna2_dgaa2 = _t937;
  const double d4F_dna2_dgaa_dgab = _t156*_t652 + _t260*(_t18*(_t18*_t938 - _t943) - _t27*(_t18*_t941 - _t948) - _t28*(_t18*_t942 - _t953) + _t433*_t49 + _t65*_t950 + _t924 - _t949 + _t955) + _t322*_t439 + 0.2e1*_t440 + 0.2e1*_t441 + _t969;
  const double d4F_dna2_dgaa_dgbb = _t937;
  const double d4F_dna2_dgab2 = 0.4e1*_t126*_t874 - _t151*_t329 + _t246*(_hc1[7]*_t143*_t49*_t99 + (0.4e1 / 0.3e1)*_t140*_t20*_t53 - _t150*_t181 + _t18*(_hc1[11]*_t143*_t18*_t99 - _t150*_t899 - _t974) - _t27*(_hc1[8]*_t143*_t18*_t99 - _t150*_t904 - _t975) - _t28*(_hc1[21]*_t143*_t18*_t99 - _t150*_t907 - _t978) - _t337*_t977 - _t980) + _t260*(_hc0[51]*_t143*_t49*_t99 + (0.4e1 / 0.3e1)*_t140*_t20*_t65 - _t150*_t212 + _t18*(_hc0[64]*_t143*_t18*_t99 - _t150*_t981 - _t982) - _t27*(_hc0[54]*_t143*_t18*_t99 - _t150*_t983 - _t984) - _t28*(_hc0[99]*_t143*_t18*_t99 - _t150*_t985 - _t986) - _t351*_t977 - _t988) + _t321*_t457 + _t322*_t463 + _t329*_t970 + _t330*_t966 - _t330*_t967 + _t344*_t468 + _t357*_t469 + 0.2e1*_t458 + 0.2e1*_t464 - _t467*_t60 - _t929 + _t930 + 0.4e1*_t964 + 0.4e1*_t965 + _t971;
  const double d4F_dna2_dgab_dgbb = _t260*((0.1e1 / 0.2e1)*_hc0[51]*_t143*_t49*_t99 + (0.2e1 / 0.3e1)*_t140*_t20*_t65 + _t18*((0.1e1 / 0.2e1)*_hc0[64]*_t143*_t18*_t99 - _t432*_t981 - _t989) - _t212*_t432 - _t27*((0.1e1 / 0.2e1)*_hc0[54]*_t143*_t18*_t99 - _t432*_t983 - _t990) - _t28*((0.1e1 / 0.2e1)*_hc0[99]*_t143*_t18*_t99 - _t432*_t985 - _t991) - _t923 - _t949 - _t992) + _t322*_t472 + 0.2e1*_t473 - _t475*_t60 + _t969 + (0.1e1 / 0.2e1)*_t971 + _t993;
  const double d4F_dna2_dgbb2 = _t937;
  const double d4F_dna_dnb_dgaa2 = _t1013;
  const double d4F_dna_dnb_dgaa_dgab = _t1022 + _t156*_t703 + _t165*_t488 + _t260*(_t1014*_t18 + _t1016 + _t433*_t48) + _t261*_t439 + _t440 + _t441 + _t489 + _t490;
  const double d4F_dna_dnb_dgaa_dgbb = _t1013;
  const double d4F_dna_dnb_dgab2 = -_t1007 + _t1009 + 0.2e1*_t1019 + _t1031*_t126 + _t1032 + _t1033 + _t1034 + _t163*_t494 + _t165*_t497 + _t246*(0.2e1*_hc1[7]*_t143*_t771*_t8 + _t1023*_t18 - _t1024 - 0.2e1*_t997) + _t260*(0.2e1*_hc0[51]*_t143*_t771*_t8 + _t1026*_t18 - 0.2e1*_t1027 - _t1030) + _t261*_t463 + _t325*_t500 + _t381*_t468 + _t386*_t469 + _t457*_t87 + _t458 + _t464 - _t467*_t79 + _t495 + _t498 + _t500*_t874 + 0.2e1*_t964 + 0.2e1*_t965 + _t968 + _t993;
  const double d4F_dna_dnb_dgab_dgbb = _t1022 + (0.1e1 / 0.2e1)*_t1032 - _t155*_t25 - _t155*_t33 + _t165*_t501 + _t25*_t476 + _t260*(_hc0[51]*_t143*_t771*_t8 - _t1027 + _t1035*_t18 - _t1036) + _t261*_t472 + _t33*_t476 + _t473 - _t475*_t79 + _t502;
  const double d4F_dna_dnb_dgbb2 = _t1013;
  const double d4F_dnb2_dgaa2 = _t1040;
  const double d4F_dnb2_dgaa_dgab = _t1041 + _t156*_t740 + _t260*(_t1014*_t32 + _t1016 + _t433*_t89) + _t395*_t488 + 0.2e1*_t489 + 0.2e1*_t490;
  const double d4F_dnb2_dgaa_dgbb = _t1040;
  const double d4F_dnb2_dgab2 = 0.4e1*_t1019 + 0.4e1*_t1020 - _t1037 + _t1038 + _t1042 + 0.4e1*_t138*_t893 - _t151*_t88 + _t246*(_hc1[7]*_t143*_t89*_t99 + _t1023*_t32 - _t1024 - _t150*_t268) + _t260*(_hc0[51]*_t143*_t89*_t99 + _t1026*_t32 - _t1030 - _t150*_t275) + _t394*_t494 + _t395*_t497 + _t397*_t966 - _t397*_t967 + _t398*_t468 + _t400*_t469 - _t467*_t90 + 0.2e1*_t495 + 0.2e1*_t498 + _t88*_t970;
  const double d4F_dnb2_dgab_dgbb = _t1034 + _t1041 + (0.1e1 / 0.2e1)*_t1042 + _t260*((0.1e1 / 0.2e1)*_hc0[51]*_t143*_t89*_t99 + _t1035*_t32 - _t1036 - _t275*_t432) + _t395*_t501 - _t475*_t90 + 0.2e1*_t502;
  const double d4F_dnb2_dgbb2 = _t1040;
  const double d4F_dna_dgaa3 = _t1075;
  const double d4F_dna_dgaa2_dgab = 0.2e1*_t1085 + _t1086 + _t1091 + _t1099 + _t165*_t526 + _t260*(_t1079*_t18 - _t1084);
  const double d4F_dna_dgaa2_dgbb = _t1075;
  const double d4F_dna_dgaa_dgab2 = 0.2e1*_t1086 + _t1108*_t874 + _t1112 + _t1114 + _t1117 + _t165*_t537 + _t260*(_t1103*_t18 - _t1107);
  const double d4F_dna_dgaa_dgab_dgbb = -_t104*_t475 + _t1085 + (0.1e1 / 0.2e1)*_t1109 + _t112*_t439 + _t112*_t472 + _t1122 + _t1123 + _t165*_t544 + _t260*(_t1119*_t18 - _t1121);
  const double d4F_dna_dgaa_dgbb2 = _t1075;
  const double d4F_dna_dgab3 = _t1065 + 0.3e1*_t1069 - 0.3e1*_t1095 - 0.3e1*_t1096 + 0.3e1*_t1097 + _t1132 - 0.3e1*_t1133 + _t1134*_t1135 - _t1134*_t550 + _t1136*_t457 + 0.3e1*_t1137 + _t1138*_t463 + _t1141 + _t246*(0.3e1*_hc1[6]*_t11*_t18*_t503 + _hc1[8]*_t140*_t168*_t18 - 0.3e1*_t1044 - _t1124) + _t260*(0.3e1*_hc0[45]*_t11*_t18*_t503 + _hc0[54]*_t140*_t168*_t18 - _t1125*_t983 - _t1130);
  const double d4F_dna_dgab2_dgbb = _t1109 + _t1111 + _t1117 + (0.1e1 / 0.2e1)*_t1132 - _t1133 + _t1135*_t1144 + _t1137 + 0.2e1*_t1143 - _t1144*_t550 + _t1145 + _t260*((0.3e1 / 0.2e1)*_hc0[45]*_t11*_t18*_t503 + (0.1e1 / 0.2e1)*_hc0[54]*_t140*_t168*_t18 - _t1101*_t983 - _t1142);
  const double d4F_dna_dgab_dgbb2 = _t1112 + _t1122 + _t1143 + _t1147*_t25 - _t1148*_t25 + _t1149*_t25 + _t1150 + _t260*((0.3e1 / 0.4e1)*_hc0[45]*_t11*_t18*_t503 - _t1078*_t983 + _t11*_t18*_t38*_t916 - _t1146);
  const double d4F_dna_dgbb3 = _t1075;
  const double d4F_dnb_dgaa3 = _t1157;
  const double d4F_dnb_dgaa2_dgab = _t1091 + 0.2e1*_t1158 + _t1159 + _t1165 + _t260*(_t1079*_t32 - _t1084) + _t261*_t526;
  const double d4F_dnb_dgaa2_dgbb = _t1157;
  const double d4F_dnb_dgaa_dgab2 = _t1031*_t156 + _t1114 + 0.2e1*_t1159 + _t1168 + _t1169 + _t260*(_t1103*_t32 - _t1107) + _t261*_t537;
  const double d4F_dnb_dgaa_dgab_dgbb = _t112*_t488 + _t112*_t501 + _t1123 + _t1158 + (0.1e1 / 0.2e1)*_t1166 + _t1170 - _t131*_t475 + _t260*(_t1119*_t32 - _t1121) + _t261*_t544;
  const double d4F_dnb_dgaa_dgbb2 = _t1157;
  const double d4F_dnb_dgab3 = _t1135*_t1173 + _t1136*_t494 + _t1138*_t497 + _t1141 + _t1152 + 0.3e1*_t1156 - 0.3e1*_t1161 - 0.3e1*_t1162 + 0.3e1*_t1163 + _t1171 - 0.3e1*_t1172 - _t1173*_t550 + 0.3e1*_t1174 + _t246*(0.3e1*_hc1[6]*_t11*_t32*_t503 + _hc1[8]*_t140*_t168*_t32 - _t1124 - _t1125*_t998) + _t260*(0.3e1*_hc0[45]*_t11*_t32*_t503 + _hc0[54]*_t140*_t168*_t32 - _t1028*_t1125 - _t1130);
  const double d4F_dnb_dgab2_dgbb = _t1135*_t1176 + _t1145 + _t1166 + _t1167 + _t1169 + (0.1e1 / 0.2e1)*_t1171 - _t1172 + _t1174 + 0.2e1*_t1175 - _t1176*_t550 + _t260*((0.3e1 / 0.2e1)*_hc0[45]*_t11*_t32*_t503 + (0.1e1 / 0.2e1)*_hc0[54]*_t140*_t168*_t32 - _t1028*_t1101 - _t1142);
  const double d4F_dnb_dgab_dgbb2 = _t1147*_t33 - _t1148*_t33 + _t1149*_t33 + _t1150 + _t1168 + _t1170 + _t1175 + _t260*((0.3e1 / 0.4e1)*_hc0[45]*_t11*_t32*_t503 - _t1028*_t1078 + _t11*_t32*_t38*_t916 - _t1146);
  const double d4F_dnb_dgbb3 = _t1157;
  const double d4F_dgaa4 = _t1196;
  const double d4F_dgaa3_dgab = (0.3e1 / 0.2e1)*_t1191 - 0.3e1 / 0.2e1*_t1200 - 0.3e1 / 0.4e1*_t1201 + (0.3e1 / 0.4e1)*_t1202 + _t1204 + (0.3e1 / 0.2e1)*_t129*_t526 + _t260*((0.9e1 / 0.8e1)*_hc0[25]*_t1180*_t99 + (0.1e1 / 0.2e1)*_t1081*_t11*_t38 - 0.1e1 / 0.2e1*_t1197 - _t1199);
  const double d4F_dgaa3_dgbb = _t1196;
  const double d4F_dgaa2_dgab2 = -_t1108*_t421 + _t1108*_t423 + (0.13e2 / 0.4e1)*_t1191 - 0.13e2 / 0.4e1*_t1200 + _t1207 - _t1208*_t1209 + _t1212 + _t1213 + _t260*((0.5e1 / 0.2e1)*_hc0[25]*_t1180*_t99 + (0.1e1 / 0.2e1)*_t11*_t1106*_t38 - _t1197 - _t1205 - _t1206*_t543) + _t469*_t526;
  const double d4F_dgaa2_dgab_dgbb = _t112*_t526 + (0.13e2 / 0.8e1)*_t1191 - 0.13e2 / 0.8e1*_t1200 + (0.1e1 / 0.2e1)*_t1202 + (0.1e1 / 0.8e1)*_t1211 - 0.1e1 / 0.8e1*_t1215 + _t1217 - _t156*_t453 + _t260*((0.5e1 / 0.4e1)*_hc0[25]*_t1180*_t99 + (0.1e1 / 0.2e1)*_t11*_t1120*_t38 - 0.1e1 / 0.4e1*_t1197 - _t1199 - 0.1e1 / 0.8e1*_t1214);
  const double d4F_dgaa2_dgbb2 = _t1196;
  const double d4F_dgaa_dgab3 = 0.9e1*_t1191 - 0.15e2 / 0.2e1*_t1200 - 0.3e1*_t1201 + 0.3e1*_t1202 + 0.3e1*_t1207 + (0.3e1 / 0.2e1)*_t1211 - 0.3e1*_t1215 + _t1220 + _t1221 + _t260*((0.15e2 / 0.2e1)*_hc0[25]*_t1180*_t99 + (0.1e1 / 0.2e1)*_hc0[34]*_t507*_t602 - 0.15e2 / 0.2e1*_t1198 - 0.3e1*_t1214);
  const double d4F_dgaa_dgab2_dgbb = _t112*_t537 + _t1183*_t1210 + (0.9e1 / 0.2e1)*_t1191 - 0.15e2 / 0.4e1*_t1200 - _t1201 + _t1202 + _t1208*_t1218 + _t1213 - 0.3e1 / 0.2e1*_t1215 + 0.2e1*_t1216 + _t260*((0.15e2 / 0.4e1)*_hc0[25]*_t1180*_t99 + (0.1e1 / 0.4e1)*_hc0[34]*_t507*_t602 - _t1205 - 0.3e1 / 0.2e1*_t1214);
  const double d4F_dgaa_dgab_dgbb2 = (0.17e2 / 0.8e1)*_t1191 - 0.7e1 / 0.4e1*_t1200 - 0.1e1 / 0.4e1*_t1201 + (0.1e1 / 0.4e1)*_t1202 + _t1212 - 0.1e1 / 0.2e1*_t1215 + _t1217 + _t1219*_t1222 + _t260*((0.7e1 / 0.4e1)*_hc0[25]*_t1180*_t99 - _t1199 - _t1206*_t535 + (0.1e1 / 0.2e1)*_t143*_t920*_t99);
  const double d4F_dgaa_dgbb3 = _t1196;
  const double d4F_dgab4 = _hc0[34]*_t1223 + 0.4e1*_t1188 + _t1189 + 0.30e2*_t1191 + 0.15e2*_t1192 - 0.18e2*_t1200 - 0.15e2*_t1203 + 0.6e1*_t1211 - 0.18e2*_t1215 - 0.15e2*_t1224 + 0.15e2*_t1225 - _t1226*_t167 + 0.4e1*_t1227 - _t167*_t503*_t509;
  const double d4F_dgab3_dgbb = (0.1e1 / 0.2e1)*_hc0[34]*_t1223 + 0.15e2*_t1191 - 0.9e1*_t1200 + 0.3e1*_t1211 - 0.9e1*_t1215 + _t1221 - 0.15e2 / 0.2e1*_t1224 + (0.15e2 / 0.2e1)*_t1225 + 0.2e1*_t1227 - 0.3e1*_t1228;
  const double d4F_dgab2_dgbb2 = _hc1[0]*_t145*_t920 + _hc1[1]*_t1058*_t145 + (0.29e2 / 0.4e1)*_t1191 - 0.17e2 / 0.4e1*_t1200 + (0.5e1 / 0.4e1)*_t1211 + _t1213 - 0.15e2 / 0.4e1*_t1215 + _t1220 - 0.15e2 / 0.4e1*_t1224 + (0.7e1 / 0.2e1)*_t1225 - _t1228 - _t1229;
  const double d4F_dgab_dgbb3 = _hc1[0]*_t1059*_t42 + (0.3e1 / 0.2e1)*_hc1[1]*_t1222 + 0.3e1*_t1191 - 0.15e2 / 0.8e1*_t1200 + _t1204 + _t1210*_t514 - 0.9e1 / 0.8e1*_t1215 - 0.15e2 / 0.8e1*_t1224 + (0.9e1 / 0.8e1)*_t1225 - 0.3e1 / 0.2e1*_t1229;
  const double d4F_dgbb4 = _t1196;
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