/*
  Generated from python/gga_exc/gga_c_zvpbeint.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeint
*/

#ifndef _GGA_C_ZVPBEINT_KERNEL_BODY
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
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);


  const double f = params->beta;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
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
  const double df_drs = 0;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0;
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
  mbeta(p, 0, 0, _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = xc_expm1(-_hc2[0]*_t7);
  const double _t9 = _hc3[0]*_t6;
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
  const double _t19 = _t11*_t18*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t18 * _t18);
  const double _t21 = _t11*_t9;
  const double _t22 = _t20*_t21;
  const double _t23 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t24 = (_t10 * _t10);
  const double _t25 = _hc2[2]*_t7;
  const double _t26 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t27 = _t16*_t26;
  const double _t28 = _hc2[1]*_t15;
  const double _t29 = 0.2e1*_t13;
  const double _t30 = pow(_t1, -0.5e1);
  const double _t31 = _t13*_t30;
  const double _t32 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t33 = _hc2[0]*_t6;
  const double _t34 = _t32*_t33;
  const double _t35 = _t31*_t34;
  const double _t36 = -_t25 - _t27 - _t28*_t29 - _t35;
  const double _t37 = _t21*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = (_t18 * _t18 * _t18);
  const double _t39 = (_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t40 = 0.6e1*_t39;
  const double _t41 = _t38*_t40*_t9;
  const double _t42 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t43 = 0.4e1*_t28;
  const double _t44 = _t30*_t34;
  const double _t45 = -_t13*_t43 - 0.2e1*_t25 - 0.2e1*_t27 - _t29*_t44;
  const double _t46 = _hc2[3]*_t7;
  const double _t47 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t48 = _t16*_t47;
  const double _t49 = _t26*_t28;
  const double _t50 = _hc2[2]*_t15;
  const double _t51 = 0.3e1*_t13;
  const double _t52 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t53 = _t31*_t33;
  const double _t54 = _t26*_t44;
  const double _t55 = _hc2[1]*_t6;
  const double _t56 = _t31*_t32;
  const double _t57 = 0.3e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t60 = _t58*_t59;
  const double _t61 = _t13*_t34;
  const double _t62 = -_t46 - _t48 - 0.3e1*_t49 - _t50*_t51 - _t52*_t53 - 0.2e1*_t54 - _t55*_t57 - _t60*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = (_t18 * _t18 * _t18 * _t18);
  const double _t64 = pow(_t8, -0.5e1);
  const double _t65 = (_t10 * _t10 * _t10 * _t10);
  const double _t66 = -0.3e1*_t12 - 0.3e1*_t17;
  const double _t67 = (_t42 * _t42);
  const double _t68 = (_t36 * _t36);
  const double _t69 = 0.6e1*_t13;
  const double _t70 = -0.3e1*_t25 - 0.3e1*_t27 - _t28*_t69 - 0.3e1*_t35;
  const double _t71 = _t20*_t40*_t9;
  const double _t72 = 0.6e1*_t50;
  const double _t73 = _t33*_t52;
  const double _t74 = _t29*_t73;
  const double _t75 = 0.6e1*_t56;
  const double _t76 = _t34*_t60;
  const double _t77 = -_t13*_t72 - _t29*_t76 - _t30*_t74 - 0.2e1*_t46 - 0.2e1*_t48 - 0.6e1*_t49 - 0.4e1*_t54 - _t55*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t26*_t30;
  const double _t80 = _t32*_t55;
  const double _t81 = _t31*_t52;
  const double _t82 = 0.3e1*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = pow(_t1, -0.7e1);
  const double _t84 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t85 = _t83*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = _hc3[0]*_t11;
  const double _t87 = _hc2[5]*_t86;
  const double _t88 = (M_PI * M_PI * M_PI * M_PI)/(_t4 * _t4);
  const double _t89 = _t2*_t88;
  const double _t90 = _t87*_t89;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t91 = _t86*_t89;
  const double _t92 = _hc2[6]*_t91;
  const double _t93 = _t14*_t88;
  const double _t94 = _t87*_t93;
  const double _t95 = _t18*_t90;
  const double _t96 = _t23*_t24;
  const double _t97 = 0.2e1*_t96;
  const double _t98 = _t18*_t97;
  const double _t99 = _hc3[0]*_t89;
  const double _t100 = _hc2[5]*_t99;
  const double _t101 = _t100*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc2[7]*_t91;
  const double _t103 = _t86*_t93;
  const double _t104 = _hc2[6]*_t103;
  const double _t105 = _t87*_t88;
  const double _t106 = 0.2e1*_t18;
  const double _t107 = _hc2[6]*_t99;
  const double _t108 = 0.4e1*_t96;
  const double _t109 = _t108*_t18;
  const double _t110 = _t100*_t97;
  const double _t111 = _t110*_t20;
  const double _t112 = _t100*_t40;
  const double _t113 = _t112*_t20;
  const double _t114 = _t18*_t94;
  const double _t115 = _hc2[5]*_t96;
  const double _t116 = _hc3[0]*_t93;
  const double _t117 = _t116*_t18;
  const double _t118 = _t117*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _t105*_t32;
  const double _t120 = _t86*_t88;
  const double _t121 = 0.3e1*_t18;
  const double _t122 = 0.3e1*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = 0.6e1*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t123*_t18;
  const double _t125 = 0.24e2*_t64*_t65;
  const double _t126 = _t107*_t123;
  const double _t127 = 0.18e2*_t39;
  const double _t128 = _t127*_t20;
  const double _t129 = _t51*_t94;
  const double _t130 = _hc2[5]*_t116;
  const double _t131 = _t115*_t69;
  const double _t132 = _t116*_t131;
  const double _t133 = _t108*_t42;
  const double _t134 = _t112*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc2[9]*_t91;
  const double _t136 = ((_hc2[5]) * (_hc2[5]));
  const double _t137 = _t136*_t86;
  const double _t138 = pow(M_PI, 0.6e1)/(_t4 * _t4 * _t4);
  const double _t139 = _t138*_t58;
  const double _t140 = _t137*_t139;
  const double _t141 = _hc3[0]*_t139;
  const double _t142 = _t136*_t141;
  const double _t143 = _t142*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _hc2[10]*_t91;
  const double _t145 = _t139*_t87;
  const double _t146 = 0.2e1*_t145;
  const double _t147 = _t108*_t141;
  const double _t148 = _hc2[5]*_t147;
  const double _t149 = _hc2[9]*_t103;
  const double _t150 = _t137*_t138;
  const double _t151 = _t150*_t85;
  const double _t152 = _t138*_t85;
  const double _t153 = _hc3[0]*_t136;
  const double _t154 = _t153*_t97;
  const double _t155 = _hc2[9]*_t99;
  const double _t156 = _t155*_t98;
  const double _t157 = _t143*_t18;
  const double _t158 = _t142*_t40;
  const double _t159 = _t158*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = ((_hc2[6]) * (_hc2[6]));
  const double _t161 = _t139*_t86;
  const double _t162 = _hc2[6]*_t152;
  const double _t163 = _t83*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t164 = 0.8e1*_t115;
  const double _t165 = _t138*_t154;
  const double _t166 = _t84*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t167 = 0.4e1*_t145;
  const double _t168 = _hc2[6]*_t18;
  const double _t169 = _t141*_t164;
  const double _t170 = _t18*_t39;
  const double _t171 = _hc2[5]*_t141;
  const double _t172 = _t155*_t97;
  const double _t173 = _t152*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = _hc2[12]*_t91;
  const double _t175 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t176 = pow(M_PI, 0.8e1);
  const double _t177 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t178 = _t176*_t177/pow(_t1, 0.9e1);
  const double _t179 = _t175*_t178;
  const double _t180 = _t179*_t86;
  const double _t181 = 0.3e1*_t145;
  const double _t182 = _t123*_t141;
  const double _t183 = _hc2[5]*_t182;
  const double _t184 = _hc2[9]*_t183;
  const double _t185 = _hc3[0]*_t179;
  const double _t186 = _t123*_t185;
  const double _t187 = _t185*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = 0.3e1*_t161;
  const double _t189 = _hc2[6]*_hc2[9];
  const double _t190 = _hc2[6]*_t178;
  const double _t191 = _t153*_t190;
  const double _t192 = _t175*_t176*_t177*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t193 = _hc2[9]*_t152;
  const double _t194 = _hc3[0]*_t192;
  const double _t195 = _t18*_t185;
  const double _t196 = ((_hc2[9]) * (_hc2[9]));
  const double _t197 = pow(M_PI, 0.10e2)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(_t4, 0.5e1));
  const double _t198 = _hc2[9]*_t178;
  const double _t199 = _hc3[0]*_t197;
  const double _t200 = 0.36e2*_t39;
  const double _t201 = _t153*_t198;
#endif

  const double f = _t9/_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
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
  const double df_dz = -_t19;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t20*_t23*_t24*_t3*_t5 - _t22 - _t37;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t36*_t5 + 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t45*_t5 + 0.2e1*_hc3[0]*_t20*_t23*_t24*_t3*_t42*_t5 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t38*_t5 - _t19*_t36 - _t19*_t45 - _t21*_t38 - _t21*_t62 - _t41;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t36*_t42*_t5 + 0.4e1*_hc3[0]*_t18*_t23*_t24*_t3*_t42*_t45*_t5 + 0.4e1*_hc3[0]*_t18*_t23*_t24*_t3*_t5*_t62 + 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t5*_t77 + 0.2e1*_hc3[0]*_t20*_t23*_t24*_t3*_t36*_t5 + 0.4e1*_hc3[0]*_t20*_t23*_t24*_t3*_t45*_t5 + 0.2e1*_hc3[0]*_t20*_t23*_t24*_t3*_t5*_t67 + 0.2e1*_hc3[0]*_t20*_t23*_t24*_t3*_t5*_t70 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t36*_t45*_t5 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t38*_t42*_t5 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t5*_t63 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t5*_t68 + 0.24e2*_hc3[0]*_t3*_t5*_t63*_t64*_t65 - 0.2e1*_t19*_t62 - _t19*_t77 - _t21*_t63 - _t21*_t68 - _t21*(-_hc2[2]*_t6*_t75 - _hc2[3]*_t15*_t78 - _hc2[4]*_t7 - _t16*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t26*_t72 - _t43*_t47 - 0.3e1*_t44*_t47 - _t53*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t55*_t81 - _t58*_t61*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t59*_t61*_t85 - _t60*_t74 - _t60*_t78*_t80 - 0.3e1*_t73*_t79 - _t76*_t82 - 0.8e1*_t79*_t80) - _t22*_t36 - _t22*_t45 - _t22*_t70 - _t36*_t71 - _t37*_t45 - _t40*_t63*_t9 - _t41*_t42 - _t41*_t66 - _t45*_t71 - _t70*_t71;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t90;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t101 + _t13*_t94 + _t92 + _t95;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t101*_t42 + _t102 + _t104*_t29 + _t105*_t56 + _t106*_t92 - _t107*_t109 - _t110*_t36 - _t111 + _t113 + _t114*_t29 - _t115*_t118 + _t20*_t90 + _t26*_t94 + _t36*_t90;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -0.12e2*_hc2[6]*_t117*_t13*_t96 + _hc2[6]*_t120*_t57 + _hc2[7]*_t103*_t51 - _hc2[7]*_t124*_t99 + _hc2[8]*_t91 - _hc3[0]*_t115*_t18*_t75*_t88 - _t100*_t108*_t18*_t45 - _t100*_t125*_t38 - _t100*_t133*_t36 - _t101*_t36 - _t101*_t67 + _t102*_t121 + _t104*_t18*_t69 + _t104*_t82 + _t105*_t18*_t57 + _t105*_t81 + _t107*_t128 - _t110*_t38 - _t110*_t62 - _t111*_t42 + _t112*_t38 + _t113*_t42 + _t113*_t66 + _t114*_t82 - _t117*_t131*_t42 + _t119*_t13*_t60 + 0.2e1*_t119*_t79 + _t122*_t20 + _t122*_t36 - _t124*_t130*_t26 - _t126*_t18*_t42 - _t126*_t20 - _t126*_t36 + _t128*_t13*_t130 + _t129*_t20 + _t129*_t36 - _t132*_t20 - _t132*_t36 + _t134*_t36 + _t134*_t45 + _t36*_t95 + _t38*_t90 + _t45*_t95 + _t47*_t94 + _t62*_t90;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t135 - _t140 + _t143;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[6]*_t146 + _hc2[6]*_t148 + _t13*_t149 + _t135*_t18 - _t140*_t18 + _t143*_t42 + _t144 - _t151 + _t152*_t154 - _t156 + _t157 - _t159;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc2[10]*_t103*_t29 - _hc2[10]*_t109*_t99 + _hc2[11]*_t91 + _hc2[6]*_t169*_t42 - 0.24e2*_hc2[6]*_t170*_t171 - _hc2[7]*_t146 + _hc2[7]*_t148 - _hc2[9]*_t118*_t96 + _hc2[9]*_t120*_t56 + _hc3[0]*_t162*_t164 + _t106*_t144 - _t106*_t151 + _t109*_t173 + _t125*_t142*_t20 + _t133*_t173 + _t135*_t20 + _t135*_t36 - _t140*_t20 - _t140*_t36 + _t143*_t20 + _t143*_t36 + _t143*_t45 + _t143*_t67 + _t147*_t160 + _t149*_t18*_t29 + _t149*_t26 - _t150*_t163 - _t150*_t166 + _t155*_t20*_t40 - _t156*_t42 + _t157*_t42 - _t158*_t20 - _t158*_t36 - _t159*_t42 - _t159*_t66 - 0.2e1*_t160*_t161 - 0.4e1*_t162*_t87 + _t163*_t165 + _t165*_t166 - _t167*_t168 + _t168*_t169 - 0.12e2*_t170*_t173 - _t172*_t20 - _t172*_t36;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[9]*_t181 + _t174 + _t180 + _t184 - _t186 + _t187;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_hc2[10]*_t181 + _hc2[10]*_t183 + _hc2[12]*_t103*_t13 - _hc2[12]*_t98*_t99 + _hc2[13]*_t91 + _hc2[5]*_hc3[0]*_t123*_t193 - _hc2[9]*_t121*_t145 - _hc2[9]*_t127*_t171*_t18 - _t123*_t194 - _t125*_t195 + _t127*_t191 + _t127*_t195 + 0.3e1*_t137*_t190 + _t174*_t18 + _t18*_t180 + _t18*_t184 + _t182*_t189 + _t184*_t42 - _t185*_t98 - _t186*_t42 + _t187*_t66 - _t188*_t189 - 0.18e2*_t191*_t96 + _t192*_t86 - 0.3e1*_t193*_t87 + _t194*_t40;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc2[12]*_t167 + _hc2[12]*_t169 + _hc2[14]*_t91 + _t125*_t199 + 0.6e1*_t137*_t198 + _t182*_t196 - _t188*_t196 - _t197*_t86 - _t199*_t200 + 0.14e2*_t199*_t96 + _t200*_t201 - 0.36e2*_t201*_t96;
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
  mbeta(p, 0, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (M_PI * M_PI)*_hc2[0]/(0.1e1 - M_LN2);
  const double _t3 = _t2/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0]*_hc1[1];
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = -_t4 - _t5;
  const double _t7 = _t2/(_t1 * _t1);
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = _t6*_t7;
  const double _t11 = _hc0[0]*_hc1[2];
  const double _t12 = _hc0[2]*_hc1[0];
  const double _t13 = _hc0[1]*_hc1[1];
  const double _t14 = -_t11 - _t12 - 0.2e1*_t13;
  const double _t15 = _t2/(_t1 * _t1 * _t1);
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = -0.2e1*_t4 - 0.2e1*_t5;
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t10;
  const double _t20 = 0.3e1*_hc1[1];
  const double _t21 = _t14*_t7;
  const double _t22 = _hc0[0]*_hc1[3];
  const double _t23 = _hc0[3]*_hc1[0];
  const double _t24 = _hc0[1]*_hc1[2];
  const double _t25 = _hc0[2]*_hc1[1];
  const double _t26 = -_t22 - _t23 - 0.3e1*_t24 - 0.3e1*_t25;
  const double _t27 = _t15*_t18;
  const double _t28 = -0.2e1*_t11 - 0.2e1*_t12 - 0.4e1*_t13;
  const double _t29 = _t16*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t16*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.2e1*_t30;
  const double _t32 = -0.3e1*_t4 - 0.3e1*_t5;
  const double _t33 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _t18*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = 0.6e1*_hc1[2];
  const double _t37 = 0.4e1*_hc1[1];
  const double _t38 = 0.4e1*_hc0[1];
  const double _t39 = _hc1[1]*_t15;
  const double _t40 = _t14*_t17;
  const double _t41 = _t28*_t6;
  const double _t42 = -0.2e1*_t22 - 0.2e1*_t23 - 0.6e1*_t24 - 0.6e1*_t25;
  const double _t43 = 0.3e1*_t30;
  const double _t44 = _t16*_t28;
  const double _t45 = 0.3e1*_t14;
  const double _t46 = _t18*_t32;
  const double _t47 = _t33*_t46;
  const double _t48 = -0.3e1*_t11 - 0.3e1*_t12 - 0.6e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t17*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _t34*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t32*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = 0.2e1*_t51;
  const double _t53 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t54 = _t53*(-0.4e1*_t4 - 0.4e1*_t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _hc0[0]*_hc1[5];
  const double _t56 = _hc0[5]*_hc1[0];
  const double _t57 = -_t55 - _t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t57*_t7;
  const double _t59 = _hc1[5]*_t7;
  const double _t60 = _hc0[0]*_hc1[6];
  const double _t61 = _hc0[1]*_hc1[5];
  const double _t62 = _hc0[5]*_hc1[1];
  const double _t63 = _hc0[6]*_hc1[0];
  const double _t64 = -_t60 - _t61 - _t62 - _t63;
  const double _t65 = _t16*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = 0.2e1*_hc1[6];
  const double _t67 = _t64*_t7;
  const double _t68 = _hc1[5]*_t15;
  const double _t69 = _t15*_t57;
  const double _t70 = _t17*_t69;
  const double _t71 = _hc0[0]*_hc1[7];
  const double _t72 = _hc0[2]*_hc1[5];
  const double _t73 = _hc0[5]*_hc1[2];
  const double _t74 = _hc0[7]*_hc1[0];
  const double _t75 = 0.2e1*_hc0[6];
  const double _t76 = -_hc0[1]*_t66 - _hc1[1]*_t75 - _t71 - _t72 - _t73 - _t74;
  const double _t77 = _t34*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = 0.3e1*_hc1[6];
  const double _t79 = _hc1[2]*_t7;
  const double _t80 = 0.3e1*_t64;
  const double _t81 = 0.3e1*_t70;
  const double _t82 = _t28*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t15*_t40;
  const double _t85 = _t7*_t76;
  const double _t86 = _t17*_t64;
  const double _t87 = 0.6e1*_t39;
  const double _t88 = _hc1[5]*_t33;
  const double _t89 = _t33*_t57;
  const double _t90 = _t49*_t89;
  const double _t91 = _t48*_t77;
  const double _t92 = _t32*_t77;
  const double _t93 = 0.2e1*_t92;
  const double _t94 = 0.3e1*_hc0[1];
  const double _t95 = 0.3e1*_hc0[6];
  const double _t96 = _t54*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = _hc0[0]*_hc1[9];
  const double _t98 = _hc0[9]*_hc1[0];
  const double _t99 = 0.2e1*_hc0[5];
  const double _t100 = -_hc1[5]*_t99 - _t97 - _t98;
  const double _t101 = -0.2e1*_t55 - 0.2e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc1[9]*_t7;
  const double _t103 = _t100*_t7;
  const double _t104 = _hc1[1]*_t101;
  const double _t105 = _t100*_t16;
  const double _t106 = _hc0[0]*_hc1[10];
  const double _t107 = _hc0[1]*_hc1[9];
  const double _t108 = _hc0[10]*_hc1[0];
  const double _t109 = _hc0[9]*_hc1[1];
  const double _t110 = -_hc0[5]*_t66 - _hc1[5]*_t75 - _t106 - _t107 - _t108 - _t109;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _t101*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = -0.2e1*_t60 - 0.2e1*_t61 - 0.2e1*_t62 - 0.2e1*_t63;
  const double _t113 = _t101*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = 0.2e1*_t10;
  const double _t115 = 0.2e1*_t58;
  const double _t116 = 0.4e1*_hc1[6];
  const double _t117 = _hc1[2]*_t101;
  const double _t118 = _t100*_t17;
  const double _t119 = _t15*_t9;
  const double _t120 = _t110*_t7;
  const double _t121 = _t101*_t64;
  const double _t122 = _t112*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t15*_t86;
  const double _t125 = _t101*_t32;
  const double _t126 = _t125*_t89;
  const double _t127 = -_hc0[6]*_t37 - _hc1[6]*_t38 - 0.2e1*_t71 - 0.2e1*_t72 - 0.2e1*_t73 - 0.2e1*_t74;
  const double _t128 = _t112*_t16;
  const double _t129 = 0.2e1*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = 0.2e1*_hc0[1];
  const double _t131 = 0.3e1*_t58;
  const double _t132 = 0.3e1*_hc1[5];
  const double _t133 = _hc0[0]*_hc1[12];
  const double _t134 = _hc0[12]*_hc1[0];
  const double _t135 = 0.3e1*_hc0[5];
  const double _t136 = -_hc0[9]*_t132 - _hc1[9]*_t135 - _t133 - _t134;
  const double _t137 = _t101*_t69;
  const double _t138 = -_hc0[5]*_t123 - 0.2e1*_t97 - 0.2e1*_t98;
  const double _t139 = 0.2e1*_t105;
  const double _t140 = -0.3e1*_t55 - 0.3e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t141 = _hc1[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _hc1[1]*_t138;
  const double _t143 = _t100*_t101;
  const double _t144 = _t132*_t15;
  const double _t145 = _t104*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t138*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = -_hc0[5]*_t116 - _hc0[6]*_t123 - 0.2e1*_t106 - 0.2e1*_t107 - 0.2e1*_t108 - 0.2e1*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = 0.2e1*_t111;
  const double _t149 = _t140*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _t112*_t140;
  const double _t151 = -0.3e1*_t60 - 0.3e1*_t61 - 0.3e1*_t62 - 0.3e1*_t63;
  const double _t152 = _t101*_t140;
  const double _t153 = 0.6e1*_hc1[9];
  const double _t154 = 0.4e1*_hc0[5];
  const double _t155 = 0.6e1*_hc1[5];
  const double _t156 = -_hc0[5]*_t153 - _hc0[9]*_t155 - 0.2e1*_t133 - 0.2e1*_t134;
  const double _t157 = 0.3e1*_t111;
  const double _t158 = -_hc0[5]*_t155 - 0.3e1*_t97 - 0.3e1*_t98;
  const double _t159 = 0.2e1*_t138;
  const double _t160 = _t53*(-0.4e1*_t55 - 0.4e1*_t56);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t161 = _hc0[0]*_hc1[15];
  const double _t162 = _hc0[15]*_hc1[0];
  const double _t163 = -_t161 - _t162;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t164 = _hc0[0]*_hc1[16];
  const double _t165 = _hc0[1]*_hc1[15];
  const double _t166 = _hc0[15]*_hc1[1];
  const double _t167 = _hc0[16]*_hc1[0];
  const double _t168 = -_t164 - _t165 - _t166 - _t167;
  const double _t169 = _t163*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = 0.2e1*_hc1[16];
  const double _t171 = _hc1[15]*_t7;
  const double _t172 = _t7*_t9;
  const double _t173 = _t15*_t163;
  const double _t174 = _t17*_t173;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t175 = _t16*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = _hc0[0]*_hc1[17];
  const double _t177 = _hc0[15]*_hc1[2];
  const double _t178 = _hc0[17]*_hc1[0];
  const double _t179 = _hc0[2]*_hc1[15];
  const double _t180 = -_hc0[16]*_t9 - _hc1[16]*_t130 - _t176 - _t177 - _t178 - _t179;
  const double _t181 = _t163*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = 0.3e1*_hc1[16];
  const double _t183 = 0.3e1*_t168;
  const double _t184 = 0.3e1*_t174;
  const double _t185 = _hc1[15]*_t15;
  const double _t186 = _t173*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t187 = 0.2e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _t180*_t7;
  const double _t189 = _t168*_t17;
  const double _t190 = _t163*_t33;
  const double _t191 = _t190*_t49;
  const double _t192 = _t181*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _t163*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = 0.2e1*_t193;
  const double _t195 = 0.3e1*_hc0[16];
  const double _t196 = _t163*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = _hc0[0]*_hc1[19];
  const double _t198 = _hc0[15]*_hc1[5];
  const double _t199 = _hc0[19]*_hc1[0];
  const double _t200 = _hc0[5]*_hc1[15];
  const double _t201 = -_t197 - _t198 - _t199 - _t200;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _hc1[15]*_t69;
  const double _t203 = _t163*_t68;
  const double _t204 = _t101*_t163;
  const double _t205 = _hc0[0]*_hc1[20];
  const double _t206 = _hc0[1]*_hc1[19];
  const double _t207 = _hc0[15]*_hc1[6];
  const double _t208 = _hc0[16]*_hc1[5];
  const double _t209 = _hc0[19]*_hc1[1];
  const double _t210 = _hc0[20]*_hc1[0];
  const double _t211 = _hc0[5]*_hc1[16];
  const double _t212 = _hc0[6]*_hc1[15];
  const double _t213 = -_t205 - _t206 - _t207 - _t208 - _t209 - _t210 - _t211 - _t212;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t214 = _t66*_t7;
  const double _t215 = _t119*_t201;
  const double _t216 = _t112*_t173;
  const double _t217 = _t101*_t168;
  const double _t218 = _t15*_t83;
  const double _t219 = _hc1[15]*_t89;
  const double _t220 = _t163*_t88;
  const double _t221 = _t204*_t32;
  const double _t222 = _t221*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = 0.2e1*_hc1[19];
  const double _t224 = _t7*_t83;
  const double _t225 = _t101*_t173;
  const double _t226 = _hc0[0]*_hc1[22];
  const double _t227 = _hc0[15]*_hc1[9];
  const double _t228 = _hc0[22]*_hc1[0];
  const double _t229 = _hc0[9]*_hc1[15];
  const double _t230 = -_hc0[19]*_t83 - _hc1[19]*_t99 - _t226 - _t227 - _t228 - _t229;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t231 = _hc1[9]*_t173;
  const double _t232 = _t17*_t201;
  const double _t233 = _t101*_t219;
  const double _t234 = _t101*_t181;
  const double _t235 = _t101*_t201;
  const double _t236 = _t140*_t204;
  const double _t237 = 0.3e1*_hc1[19];
  const double _t238 = 0.3e1*_t201;
  const double _t239 = _t15*_t187;
  const double _t240 = _t138*_t173;
  const double _t241 = _t230*_t7;
  const double _t242 = _t15*_t235;
  const double _t243 = _t236*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t244 = _t149*_t163;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t245 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t246 = _hc0[0]*_hc1[25];
  const double _t247 = _hc0[25]*_hc1[0];
  const double _t248 = 0.2e1*_hc0[15];
  const double _t249 = -_hc1[15]*_t248 - _t246 - _t247;
  const double _t250 = -0.2e1*_t161 - 0.2e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t251 = _t168*_t7;
  const double _t252 = _t173*_t250;
  const double _t253 = _hc0[0]*_hc1[26];
  const double _t254 = _hc0[1]*_hc1[25];
  const double _t255 = _hc0[25]*_hc1[1];
  const double _t256 = _hc0[26]*_hc1[0];
  const double _t257 = -_hc0[16]*_t187 - _hc1[16]*_t248 - _t253 - _t254 - _t255 - _t256;
  const double _t258 = _t16*_t250;
  const double _t259 = -0.2e1*_t164 - 0.2e1*_t165 - 0.2e1*_t166 - 0.2e1*_t167;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t260 = 0.2e1*_t169;
  const double _t261 = 0.4e1*_hc1[16];
  const double _t262 = _t15*_t249;
  const double _t263 = _t262*_t9;
  const double _t264 = _t168*_t250;
  const double _t265 = _t173*_t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = 0.4e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _t190*_t250;
  const double _t268 = _t267*_t32;
  const double _t269 = _t17*_t249;
  const double _t270 = _t16*_t168;
  const double _t271 = 0.2e1*_t259;
  const double _t272 = _t196*_t250;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t273 = _t187*_t7;
  const double _t274 = _hc0[0]*_hc1[28];
  const double _t275 = _hc0[25]*_hc1[5];
  const double _t276 = _hc0[28]*_hc1[0];
  const double _t277 = _hc0[5]*_hc1[25];
  const double _t278 = -_hc0[19]*_t187 - _hc1[19]*_t248 - _t274 - _t275 - _t276 - _t277;
  const double _t279 = -0.2e1*_t197 - 0.2e1*_t198 - 0.2e1*_t199 - 0.2e1*_t200;
  const double _t280 = _t249*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _t201*_t7;
  const double _t282 = _t201*_t250;
  const double _t283 = _hc1[1]*_t173;
  const double _t284 = _hc1[1]*_t267;
  const double _t285 = _t220*_t250;
  const double _t286 = _t101*_t249;
  const double _t287 = _t16*_t201;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t181*_t250;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = 0.4e1*_hc1[19];
  const double _t290 = _t262*_t83;
  const double _t291 = _t173*_t279;
  const double _t292 = _t140*_t267;
  const double _t293 = 0.2e1*_t279;
  const double _t294 = 0.2e1*_t149;
  const double _t295 = _t163*_t250;
  const double _t296 = _t160*_t295;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = 0.3e1*_t169;
  const double _t298 = 0.3e1*_hc1[15];
  const double _t299 = _hc0[0]*_hc1[31];
  const double _t300 = _hc0[31]*_hc1[0];
  const double _t301 = 0.3e1*_hc0[15];
  const double _t302 = -_hc0[25]*_t298 - _hc1[25]*_t301 - _t299 - _t300;
  const double _t303 = -_hc0[15]*_t266 - 0.2e1*_t246 - 0.2e1*_t247;
  const double _t304 = 0.2e1*_t258;
  const double _t305 = -0.3e1*_t161 - 0.3e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _hc1[25]*_t7;
  const double _t307 = _t262*_t298;
  const double _t308 = _t298*_t7;
  const double _t309 = _t15*_t298;
  const double _t310 = _t16*_t249;
  const double _t311 = _t249*_t250;
  const double _t312 = _t305*_t34;
  const double _t313 = _t181*_t305;
  const double _t314 = 0.4e1*_hc1[31];
  const double _t315 = 0.6e1*_hc1[25];
  const double _t316 = 0.6e1*_hc1[15];
#endif

  const double f = _hc1[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t3 + _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t3 + _t10*_t9 + _t14*_t8 + _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[2]*_t19 + _hc1[3]*_t3 + _t14*_t31 + _t20*_t21 + _t20*_t27 + _t26*_t8 + _t28*_t29 + _t32*_t35;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.4e1*_hc1[3]*_t10 + _hc1[4]*_t3 + _t15*_t37*_t41 + _t21*_t36 + _t26*_t37*_t7 + _t26*_t43 + _t27*_t36 + _t29*_t42 + _t35*_t48 + _t37*_t47 + 0.8e1*_t39*_t40 + _t41*_t52 + _t44*_t45 + _t45*_t50 + _t46*_t54 + _t8*(-_hc0[0]*_hc1[4] - _hc0[2]*_t36 - _hc0[3]*_t37 - _hc0[4]*_hc1[0] - _hc1[3]*_t38);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5]*_t3 + _t57*_t8;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t58 + _hc1[6]*_t3 + _t17*_t65 + _t59*_t6 + _t64*_t8;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t58 + _hc1[7]*_t3 + _t10*_t66 + _t14*_t59 + _t18*_t68 + _t28*_t65 + _t31*_t64 + _t49*_t77 + _t67*_t9 + _t70*_t9 + _t76*_t8;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[2]*_t81 + _hc1[3]*_t58 + _hc1[7]*_t19 + _hc1[8]*_t3 + _t17*_t91 + _t20*_t82 + _t20*_t85 + _t20*_t90 + _t21*_t78 + _t26*_t59 + _t27*_t78 + _t28*_t93 + _t41*_t68 + _t42*_t65 + _t43*_t76 + _t44*_t80 + _t46*_t88 + _t49*_t96 + _t50*_t80 + _t79*_t80 + _t8*(-_hc0[0]*_hc1[8] - _hc0[2]*_t78 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t20 - _hc0[8]*_hc1[0] - _hc1[2]*_t95 - _hc1[7]*_t94) + _t83*_t84 + _t86*_t87;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9]*_t3 + _t100*_t8 + _t101*_t65 + _t58*_t83;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[1]*_t103 + _hc1[10]*_t3 + _t102*_t6 + _t104*_t69 + _t105*_t17 + _t110*_t8 + _t111*_t64 + _t112*_t65 + _t113*_t32 + _t58*_t66 + _t67*_t83 + _t70*_t83;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[10]*_t114 + _hc1[11]*_t3 + _hc1[2]*_t103 + _hc1[7]*_t115 + _hc1[9]*_t27 + _t101*_t91 + _t102*_t14 + _t105*_t28 + _t110*_t31 + _t111*_t76 + _t112*_t93 + _t116*_t67 + _t116*_t70 + _t117*_t69 + _t118*_t119 + _t118*_t51 + _t119*_t121 + _t120*_t9 + _t121*_t52 + _t122*_t9 + _t123*_t124 + _t125*_t96 + _t126*_t9 + _t127*_t65 + _t129*_t64 + _t8*(-_hc0[0]*_hc1[11] - _hc0[10]*_t9 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t116 - _hc0[7]*_t83 - _hc0[9]*_hc1[2] - _hc1[10]*_t130 - _hc1[7]*_t99) + _t82*_t83 + _t83*_t85 + _t83*_t90;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12]*_t3 + _hc1[9]*_t131 + _t101*_t139 + _t103*_t132 + _t113*_t140 + _t132*_t137 + _t136*_t8 + _t138*_t65;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[10]*_t131 + _hc1[12]*_t10 + _hc1[13]*_t3 + _hc1[9]*_t81 + _t102*_t80 + _t103*_t78 + _t110*_t148 + _t112*_t139 + _t113*_t151 + _t118*_t144 + _t119*_t143 + _t120*_t132 + _t121*_t144 + _t121*_t149 + _t122*_t132 + _t126*_t132 + _t136*_t141 + _t136*_t30 + _t137*_t78 + _t138*_t92 + _t142*_t69 + _t143*_t52 + _t145*_t89 + _t146*_t64 + _t147*_t65 + _t150*_t77 + _t152*_t96 + _t8*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t132 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t78 - _hc1[10]*_t135 - _hc1[9]*_t95);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.4e1*_hc1[12]*_t58 + _hc1[14]*_t3 + _t103*_t153 + 0.3e1*_t105*_t138 + _t113*_t158 + _t123*_t136*_t7 + _t123*_t138*_t69 + _t123*_t152*_t89 + _t136*_t157 + _t137*_t153 + _t140*_t159*_t77 + 0.3e1*_t143*_t149 + 0.8e1*_t143*_t68 + _t152*_t160*_t57 + _t156*_t65 + _t8*(-_hc0[0]*_hc1[14] - _hc0[12]*_t123 - _hc0[14]*_hc1[0] - _hc0[9]*_t153 - _hc1[12]*_t154);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15]*_t3 + _t163*_t8;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[15]*_t10 + _hc1[16]*_t3 + _t141*_t163 + _t163*_t30 + _t168*_t8;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[15]*_t27 + _hc1[17]*_t3 + _hc1[2]*_t169 + _t10*_t170 + _t14*_t171 + _t168*_t172 + _t168*_t31 + _t174*_t9 + _t175*_t28 + _t180*_t8 + _t181*_t49;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[15]*_t47 + _hc1[17]*_t19 + _hc1[18]*_t3 + _hc1[2]*_t184 + _hc1[3]*_t169 + _t17*_t192 + _t171*_t26 + _t175*_t42 + _t180*_t43 + _t182*_t21 + _t182*_t27 + _t183*_t44 + _t183*_t50 + _t183*_t79 + _t185*_t41 + _t186*_t20 + _t187*_t84 + _t188*_t20 + _t189*_t87 + _t191*_t20 + _t194*_t28 + _t196*_t49 + _t8*(-_hc0[0]*_hc1[18] - _hc0[15]*_hc1[3] - _hc0[17]*_t20 - _hc0[18]*_hc1[0] - _hc0[2]*_t182 - _hc0[3]*_hc1[15] - _hc1[17]*_t94 - _hc1[2]*_t195);
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[15]*_t58 + _hc1[19]*_t3 + _t111*_t163 + _t163*_t59 + _t201*_t8;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[16]*_t58 + _hc1[19]*_t10 + _hc1[20]*_t3 + _hc1[6]*_t169 + _t104*_t173 + _t111*_t168 + _t112*_t175 + _t141*_t201 + _t168*_t59 + _t17*_t202 + _t17*_t203 + _t171*_t64 + _t201*_t30 + _t204*_t51 + _t213*_t8;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[17]*_t58 + _hc1[19]*_t21 + _hc1[19]*_t27 + _hc1[20]*_t114 + _hc1[21]*_t3 + _hc1[7]*_t169 + _t101*_t192 + _t111*_t180 + _t112*_t194 + _t117*_t173 + _t119*_t217 + _t124*_t187 + _t127*_t175 + _t129*_t168 + _t168*_t214 + _t17*_t215 + _t170*_t67 + _t170*_t70 + _t171*_t76 + _t172*_t213 + _t174*_t66 + _t180*_t59 + _t189*_t218 + _t201*_t44 + _t201*_t50 + _t201*_t79 + _t202*_t28 + _t203*_t28 + _t213*_t31 + _t216*_t9 + _t217*_t52 + _t219*_t49 + _t220*_t49 + _t221*_t54 + _t222*_t9 + _t8*(-_hc0[0]*_hc1[21] - _hc0[15]*_hc1[7] - _hc0[16]*_t66 - _hc0[17]*_hc1[5] - _hc0[19]*_hc1[2] - _hc0[2]*_hc1[19] - _hc0[20]*_t9 - _hc0[21]*_hc1[0] - _hc0[5]*_hc1[17] - _hc0[7]*_hc1[15] - _hc1[16]*_t75 - _hc1[20]*_t130);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[15]*_t103 + _hc1[22]*_t3 + _t101*_t202 + _t102*_t163 + _t146*_t163 + _t148*_t201 + _t149*_t204 + _t201*_t224 + _t223*_t58 + _t225*_t83 + _t230*_t8;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[10]*_t169 + _hc1[16]*_t103 + _hc1[16]*_t137 + _hc1[20]*_t115 + _hc1[22]*_t10 + _hc1[23]*_t3 + _t101*_t215 + _t102*_t168 + _t110*_t171 + _t112*_t202 + _t118*_t185 + _t121*_t185 + _t129*_t201 + _t138*_t193 + _t141*_t230 + _t142*_t173 + _t145*_t190 + _t146*_t168 + _t147*_t175 + _t148*_t213 + _t149*_t217 + _t150*_t181 + _t151*_t234 + _t17*_t231 + _t201*_t214 + _t213*_t224 + _t216*_t83 + _t217*_t218 + _t218*_t232 + _t222*_t83 + _t223*_t67 + _t223*_t70 + _t225*_t66 + _t230*_t30 + _t233*_t32 + _t235*_t52 + _t236*_t54 + _t8*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t66 - _hc0[20]*_t83 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t75 - _hc1[20]*_t99);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc1[12]*_t169 + _hc1[22]*_t131 + _hc1[24]*_t3 + _t101*_t149*_t238 + 0.3e1*_t101*_t231 + _t102*_t238 + _t103*_t237 + _t132*_t240 + _t132*_t241 + _t132*_t243 + _t136*_t171 + _t137*_t237 + _t138*_t202 + _t140*_t233 + _t143*_t239 + _t146*_t238 + _t155*_t242 + _t156*_t175 + _t157*_t230 + _t158*_t234 + _t159*_t244 + _t160*_t236 + _t8*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[22]*_t132 - _hc0[24]*_hc1[0] - _hc0[9]*_t237 - _hc1[22]*_t135 - _hc1[9]*_t245);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[25]*_t3 + _t169*_t187 + _t175*_t250 + _t249*_t8;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t252 + _hc1[25]*_t10 + _hc1[26]*_t3 + _t141*_t249 + _t168*_t258 + _t169*_t170 + _t174*_t187 + _t175*_t259 + _t187*_t251 + _t193*_t250 + _t249*_t30 + _t257*_t8;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[17]*_t260 + _hc1[2]*_t252 + _hc1[25]*_t21 + _hc1[25]*_t27 + _hc1[26]*_t114 + _hc1[27]*_t3 + _t119*_t264 + _t15*_t189*_t266 + _t17*_t263 + _t172*_t257 + _t174*_t261 + _t175*(-_hc0[16]*_t37 - _hc1[16]*_t38 - 0.2e1*_t176 - 0.2e1*_t177 - 0.2e1*_t178 - 0.2e1*_t179) + _t180*_t258 + _t186*_t187 + _t187*_t188 + _t187*_t191 + _t192*_t250 + _t193*_t271 + _t249*_t44 + _t249*_t79 + _t251*_t261 + _t257*_t31 + _t264*_t52 + _t265*_t9 + _t268*_t9 + _t269*_t51 + _t270*_t271 + _t272*_t32 + _t8*(-_hc0[0]*_hc1[27] - _hc0[16]*_t261 - _hc0[17]*_t187 - _hc0[2]*_hc1[25] - _hc0[25]*_hc1[2] - _hc0[26]*_t9 - _hc0[27]*_hc1[0] - _hc1[17]*_t248 - _hc1[26]*_t130);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[25]*_t58 + _hc1[28]*_t3 + _t111*_t249 + _t169*_t223 + _t175*_t279 + _t187*_t225 + _t201*_t258 + _t201*_t273 + _t203*_t250 + _t244*_t250 + _t249*_t59 + _t278*_t8;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[20]*_t260 + _hc1[25]*_t67 + _hc1[25]*_t70 + _hc1[26]*_t58 + _hc1[28]*_t10 + _hc1[29]*_t3 + _hc1[6]*_t252 + _hc1[6]*_t280 + _t104*_t262 + _t111*_t257 + _t128*_t249 + _t140*_t272 + _t140*_t284 + _t141*_t278 + _t149*_t264 + _t151*_t288 + _t170*_t225 + _t170*_t281 + _t174*_t223 + _t175*(-0.2e1*_t205 - 0.2e1*_t206 - 0.2e1*_t207 - 0.2e1*_t208 - 0.2e1*_t209 - 0.2e1*_t210 - 0.2e1*_t211 - 0.2e1*_t212) + _t187*_t216 + _t187*_t222 + _t193*_t279 + _t203*_t259 + _t213*_t258 + _t213*_t273 + _t217*_t239 + _t223*_t251 + _t232*_t239 + _t244*_t259 + _t257*_t59 + _t259*_t287 + _t264*_t68 + _t269*_t68 + _t270*_t279 + _t278*_t30 + _t279*_t283 + _t282*_t39 + _t282*_t51 + _t285*_t32 + _t286*_t51 + _t8*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[16]*_t223 - _hc0[19]*_t170 - _hc0[20]*_t187 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[20]*_t248);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc1[22]*_t260 + _hc1[25]*_t103 + _hc1[25]*_t137 + _hc1[28]*_t115 + _hc1[30]*_t3 + _t101*_t290 + _t102*_t249 + _t140*_t296 + _t146*_t249 + _t148*_t278 + _t149*_t286 + _t158*_t288 + _t175*(-_hc0[19]*_t123 - _hc1[19]*_t154 - 0.2e1*_t226 - 0.2e1*_t227 - 0.2e1*_t228 - 0.2e1*_t229) + _t187*_t240 + _t187*_t241 + _t187*_t243 + _t218*_t282 + _t224*_t278 + _t225*_t289 + _t230*_t258 + _t231*_t250 + _t242*_t266 + _t244*_t293 + _t281*_t289 + _t282*_t294 + _t287*_t293 + _t291*_t83 + _t292*_t83 + _t8*(-_hc0[0]*_hc1[30] - _hc0[19]*_t289 - _hc0[22]*_t187 - _hc0[25]*_hc1[9] - _hc0[28]*_t83 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[22]*_t248 - _hc1[28]*_t99);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[25]*_t297 + _hc1[31]*_t3 + _t175*_t303 + _t249*_t304 + _t252*_t298 + _t280*_t298 + _t288*_t305 + _t302*_t8;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[25]*_t184 + _hc1[26]*_t297 + _hc1[31]*_t10 + _hc1[32]*_t3 + _t141*_t302 + _t17*_t307 + _t175*(-_hc0[15]*_t261 - _hc0[16]*_t266 - 0.2e1*_t253 - 0.2e1*_t254 - 0.2e1*_t255 - 0.2e1*_t256) + _t182*_t252 + _t182*_t280 + _t183*_t306 + _t193*_t303 + _t250*_t263 + _t257*_t304 + _t257*_t308 + _t259*_t313 + _t264*_t309 + _t264*_t312 + _t265*_t298 + _t268*_t298 + _t270*_t303 + _t271*_t310 + _t272*_t305 + _t283*_t303 + _t284*_t305 + _t288*(-0.3e1*_t164 - 0.3e1*_t165 - 0.3e1*_t166 - 0.3e1*_t167) + _t30*_t302 + _t311*_t52 + _t8*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[25]*_t182 - _hc0[26]*_t298 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[25]*_t195 - _hc1[26]*_t301);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.3e1*_hc1[25]*_t225 + _hc1[28]*_t297 + _hc1[31]*_t58 + _hc1[33]*_t3 + _t101*_t307 + _t111*_t302 + _t175*(-_hc0[15]*_t289 - _hc0[19]*_t266 - 0.2e1*_t274 - 0.2e1*_t275 - 0.2e1*_t276 - 0.2e1*_t277) + _t203*_t303 + _t237*_t252 + _t237*_t280 + _t238*_t306 + _t244*_t303 + _t250*_t290 + _t278*_t304 + _t278*_t308 + _t279*_t313 + _t282*_t309 + _t282*_t312 + _t285*_t305 + _t287*_t303 + _t288*(-0.3e1*_t197 - 0.3e1*_t198 - 0.3e1*_t199 - 0.3e1*_t200) + _t291*_t298 + _t292*_t298 + _t293*_t310 + _t294*_t311 + _t296*_t305 + _t302*_t59 + _t8*(-_hc0[0]*_hc1[33] - _hc0[25]*_t237 - _hc0[28]*_t298 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[25]*_t245 - _hc1[28]*_t301);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[34]*_t3 + _t169*_t314 + _t173*_t266*_t303 + _t175*(-_hc0[15]*_t315 - _hc0[25]*_t316 - 0.2e1*_t299 - 0.2e1*_t300) + 0.8e1*_t185*_t311 + _t252*_t315 + 0.3e1*_t258*_t302 + _t266*_t267*_t305 + _t266*_t302*_t7 + _t280*_t315 + _t288*(-_hc0[15]*_t316 - 0.3e1*_t246 - 0.3e1*_t247) + _t295*_t305*_t53*(-0.4e1*_t161 - 0.4e1*_t162) + 0.3e1*_t303*_t310 + 0.2e1*_t303*_t313 + 0.3e1*_t311*_t312 + _t8*(-_hc0[0]*_hc1[34] - _hc0[15]*_t314 - _hc0[25]*_t315 - _hc0[31]*_t266 - _hc0[34]*_hc1[0]);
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

GPU_DEVICE_FUNCTION static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.6e1);
  const double _t3 = _t2*((0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1);
  const double _t4 = _t3*t;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t2*((0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5]);
  const double _t6 = _t5*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t2*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]);
  const double _t8 = _t7*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t2*((0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12]);
  const double _t10 = _t9*t;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.6e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (0.7e1 / 0.36e2)/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (0.91e2 / 0.216e3)/(rs * rs * rs);
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t3;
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
  const double df_dz = _t6;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t5;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t8;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t7;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t10;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t9;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t2*t*((0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*_t4;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t11*_t3;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t11*_t6;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_t11*_t5;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t11*_t8;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_t11*_t7;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_t10*_t11;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t4;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t12*_t3;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t12*_t6;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _t12*_t5;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t12*_t8;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t13*_t4;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t13*_t3;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_t13*_t6;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.1729e4 / 0.1296e4)*_t4/(rs * rs * rs * rs);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

  double _hc0[35];
  zvpbeint_nu(p, rs, z, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (z * z);
  const double _t3 = _t2 > 9.9999999999999995e-21;
  const double _t4 = my_piecewise3(_t3, _t2, 9.9999999999999995e-21);
  const double _t5 = (0.1e1 / 0.2e1)*params->omega;
  const double _t6 = pow(_t4, _t5);
  const double _t7 = _t6*params->alpha;
  const double _t8 = _t1*_t7;
  const double _t9 = exp(-_t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = 0.3e1*_t10;
  const double _t12 = _t11*_t7;
  const double _t13 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]));
  const double _t15 = 0.6e1*_t7;
  const double _t16 = _t14*_t15;
  const double _t17 = _t16*_t9;
  const double _t18 = _t14*_t9;
  const double _t19 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t20 = ((params->alpha) * (params->alpha));
  const double _t21 = pow(_t4, params->omega);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = 0.9e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t26 = _t25*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (0.3e1 / 0.2e1)*params->omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = pow(_t4, _t27)*((params->alpha) * (params->alpha) * (params->alpha));
  const double _t29 = _t26*_t28;
  const double _t30 = pow(_hc0[0], 0.6e1);
  const double _t31 = 0.27e2*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t9;
  const double _t33 = 0.180e3*_t10*_t22;
  const double _t34 = pow(_hc0[0], 0.5e1);
  const double _t35 = 0.324e3*_t34;
  const double _t36 = _t28*_t35;
  const double _t37 = pow(_hc0[0], 0.8e1);
  const double _t38 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
  const double _t39 = 0.2e1*params->omega;
  const double _t40 = pow(_t4, _t39);
  const double _t41 = 0.81e2*_t37*_t38*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _hc0[5]*_t7;
  const double _t43 = _t11*_t42;
  const double _t44 = my_piecewise3(_t3, 0.2e1*z, 0);
  const double _t45 = (0.1e1 / (_t4));
  const double _t46 = _t45*_t8;
  const double _t47 = _t46*_t5;
  const double _t48 = -_t43 - _t44*_t47;
  const double _t49 = _t48*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _hc0[1]*_t12;
  const double _t51 = _hc0[0]*_hc0[1];
  const double _t52 = _t15*_t51;
  const double _t53 = _hc0[5]*_t52;
  const double _t54 = _hc0[6]*_t7;
  const double _t55 = _t11*_t54;
  const double _t56 = _t45*_t7;
  const double _t57 = _hc0[1]*_t10;
  const double _t58 = _t27*_t56*_t57;
  const double _t59 = -_t44*_t58 - _t53 - _t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _hc0[0]*_t16;
  const double _t61 = _t51*_t54;
  const double _t62 = 0.12e2*_t61;
  const double _t63 = _hc0[5]*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _t44*params->omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = 0.3e1*_t56;
  const double _t66 = _t64*_t65;
  const double _t67 = _hc0[0]*_t14;
  const double _t68 = _t9*(-_t62 - _t63 - _t66*_t67);
  const double _t69 = _t14*_t24;
  const double _t70 = _t59*_t9;
  const double _t71 = _t10*_t15;
  const double _t72 = _hc0[1]*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = 0.18e2*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _t15*_t49;
  const double _t75 = _t28*_t31;
  const double _t76 = 0.18e2*_hc0[0];
  const double _t77 = _t7*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = 0.9e1*_t10;
  const double _t79 = _t7*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = (_t48 * _t48);
  const double _t81 = _t80*_t9;
  const double _t82 = my_piecewise3(_t3, 0.2e1, 0);
  const double _t83 = (0.1e1 / (_t4 * _t4));
  const double _t84 = (_t44 * _t44);
  const double _t85 = ((params->omega) * (params->omega));
  const double _t86 = _t8*_t83;
  const double _t87 = _t84*_t85*_t86;
  const double _t88 = _t45*_t64;
  const double _t89 = ((_hc0[5]) * (_hc0[5]));
  const double _t90 = _t15*_t89;
  const double _t91 = _hc0[0]*_t90 + _hc0[9]*_t12;
  const double _t92 = (0.1e1 / 0.2e1)*_t1*_t6*_t83*_t84*params->alpha*params->omega - _t43*_t88 - _t47*_t82 - 0.1e1 / 0.4e1*_t87 - _t91;
  const double _t93 = _t9*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = 0.12e2*_t42;
  const double _t95 = _t51*_t94;
  const double _t96 = _hc0[6]*_t71;
  const double _t97 = -_t50*_t88 - _t95 - _t96;
  const double _t98 = _hc0[0]*_hc0[6];
  const double _t99 = (0.3e1 / 0.4e1)*_t85;
  const double _t100 = _t7*_t83;
  const double _t101 = _t100*_t84;
  const double _t102 = _t101*_t57;
  const double _t103 = (0.3e1 / 0.2e1)*_hc0[1]*_t10*_t6*_t83*_t84*params->alpha*params->omega - _hc0[1]*_t90 - _hc0[10]*_t12 - _hc0[9]*_t52 - _t102*_t99 - _t53*_t88 - _t55*_t88 - _t58*_t82 - _t94*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _t49*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = 0.12e2*_t7;
  const double _t106 = _hc0[0]*_t105;
  const double _t107 = _hc0[1]*_t106;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc0[1]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t82*params->omega;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t109*_t65;
  const double _t111 = (0.3e1 / 0.2e1)*_t85;
  const double _t112 = _t101*_t111;
  const double _t113 = _t103*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t114 = (_t48 * _t48 * _t48)*_t9;
  const double _t115 = _hc0[9]*_t71 + _t106*_t89;
  const double _t116 = -_hc0[5]*_t71*_t88 + _t1*_t6*_t83*_t84*params->alpha*params->omega - _t109*_t46 - _t115 - 0.1e1 / 0.2e1*_t87;
  const double _t117 = _t116*_t49;
  const double _t118 = _t49*_t92;
  const double _t119 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t7;
  const double _t120 = _t42*_t76;
  const double _t121 = _t109*_t45;
  const double _t122 = (0.9e1 / 0.2e1)*_t10;
  const double _t123 = _t122*_t42;
  const double _t124 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t125 = (_t44 * _t44 * _t44);
  const double _t126 = _t124*_t125;
  const double _t127 = _t7*_t89;
  const double _t128 = 0.9e1*_t88;
  const double _t129 = _t127*_t128;
  const double _t130 = _hc0[9]*_t122;
  const double _t131 = _t56*_t64;
  const double _t132 = ((params->omega) * (params->omega) * (params->omega));
  const double _t133 = _t126*_t8;
  const double _t134 = _t132*_t133;
  const double _t135 = _t10*_t42;
  const double _t136 = (0.9e1 / 0.4e1)*_t85;
  const double _t137 = _t83*_t84;
  const double _t138 = _t136*_t137;
  const double _t139 = _t44*_t82*_t86;
  const double _t140 = -_hc0[0]*_t129 - _hc0[12]*_t12 + (0.9e1 / 0.2e1)*_hc0[5]*_t10*_t6*_t83*_t84*params->alpha*params->omega - _hc0[9]*_t120 + (0.3e1 / 0.4e1)*_t1*_t124*_t125*_t6*_t85*params->alpha + (0.3e1 / 0.2e1)*_t1*_t44*_t6*_t82*_t83*params->alpha*params->omega - 0.6e1*_t119 - _t121*_t123 - _t126*_t8*params->omega - _t130*_t131 - 0.1e1 / 0.8e1*_t134 - _t135*_t138 - _t139*_t99;
  const double _t141 = _t140*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = pow(_t4, _t5 - 0.1e1);
  const double _t143 = _t142*_t64*params->alpha;
  const double _t144 = 0.24e2*_t42;
  const double _t145 = _hc0[1]*_t105;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _hc0[0]*_hc0[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = 0.18e2*_hc0[9];
  const double _t148 = 0.9e1*_t51;
  const double _t149 = _t120*_t88;
  const double _t150 = _t122*_t131;
  const double _t151 = _t126*params->omega;
  const double _t152 = _t137*_t85;
  const double _t153 = (0.9e1 / 0.2e1)*_t152;
  const double _t154 = _t126*_t132;
  const double _t155 = (0.3e1 / 0.8e1)*_t154;
  const double _t156 = _t100*_t136*_t44*_t82;
  const double _t157 = _t1*params->alpha;
  const double _t158 = _t142*_t157;
  const double _t159 = pow(_t4, _t5 - 0.2e1);
  const double _t160 = _t157*_t159*_t84;
  const double _t161 = _t160*_t85;
  const double _t162 = _hc0[5]*_t143;
  const double _t163 = _t127*_t76;
  const double _t164 = _hc0[9]*_t79;
  const double _t165 = _t158*_t82;
  const double _t166 = 0.12e2*_t119;
  const double _t167 = 0.36e2*_hc0[9];
  const double _t168 = _hc0[0]*_t42;
  const double _t169 = _t167*_t168;
  const double _t170 = _hc0[12]*_t71;
  const double _t171 = _t42*_t78;
  const double _t172 = _hc0[0]*_hc0[12];
  const double _t173 = (_t82 * _t82);
  const double _t174 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t175 = (_t44 * _t44 * _t44 * _t44);
  const double _t176 = _t174*_t175*_t8;
  const double _t177 = _t84*params->omega;
  const double _t178 = _t124*_t8*_t82;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t179 = _hc0[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t180 = _t15*_t9;
  const double _t181 = _hc0[15]*_t180;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _t107*_t9;
  const double _t183 = _hc0[15]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = 0.18e2*_t7;
  const double _t185 = _hc0[16]*_t18;
  const double _t186 = _hc0[15]*_t26;
  const double _t187 = _t28*_t30;
  const double _t188 = 0.81e2*_t187;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = _hc0[0]*_hc0[5];
  const double _t190 = _t181*_t189;
  const double _t191 = _hc0[19]*_t13;
  const double _t192 = _hc0[15]*_t9;
  const double _t193 = _t10*_t192;
  const double _t194 = _t193*_t27;
  const double _t195 = _t44*_t56;
  const double _t196 = _hc0[15]*_t12;
  const double _t197 = _t196*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t198 = _t180*_t51;
  const double _t199 = _hc0[19]*_t198;
  const double _t200 = _t181*_t98;
  const double _t201 = _hc0[16]*_t180;
  const double _t202 = _t189*_t201;
  const double _t203 = _hc0[1]*_t181;
  const double _t204 = _hc0[5]*_t203;
  const double _t205 = _hc0[20]*_t13;
  const double _t206 = _t192*_t51;
  const double _t207 = _t10*_t9;
  const double _t208 = _hc0[16]*_t207;
  const double _t209 = _t208*_t27;
  const double _t210 = _hc0[15]*_t49;
  const double _t211 = _t210*_t52;
  const double _t212 = _hc0[16]*_t12;
  const double _t213 = _t212*_t49;
  const double _t214 = _t196*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = 0.12e2*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _hc0[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = _t215*_t216;
  const double _t218 = _hc0[1]*_t9;
  const double _t219 = _hc0[15]*_t218;
  const double _t220 = _t218*_t94;
  const double _t221 = _t28*_t34;
  const double _t222 = _hc0[16]*_t88;
  const double _t223 = _t187*_t88;
  const double _t224 = _hc0[15]*_t70;
  const double _t225 = _t70*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _t216*_t94;
  const double _t227 = _t9*_t90;
  const double _t228 = _t56*_t82;
  const double _t229 = _t101*_t99;
  const double _t230 = _hc0[0]*_t94;
  const double _t231 = _t49*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t232 = _hc0[0]*_t181;
  const double _t233 = _t192*_t94;
  const double _t234 = _t177*_t83;
  const double _t235 = _hc0[19]*_t49;
  const double _t236 = _hc0[0]*_t210;
  const double _t237 = _t49*_t94;
  const double _t238 = _hc0[0]*_t237;
  const double _t239 = _hc0[15]*_t52;
  const double _t240 = _t77*_t9;
  const double _t241 = _hc0[19]*_t240;
  const double _t242 = _hc0[22]*_t9;
  const double _t243 = 0.18e2*_t9;
  const double _t244 = 0.9e1*_t192;
  const double _t245 = _hc0[19]*_t9;
  const double _t246 = _t109*_t56;
  const double _t247 = _t101*_t136;
  const double _t248 = _t210*_t77;
  const double _t249 = _hc0[15]*_t81;
  const double _t250 = _hc0[19]*_t79;
  const double _t251 = _hc0[15]*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t252 = ((_hc0[15]) * (_hc0[15]));
  const double _t253 = _t180*_t252;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t254 = _t106*_t9;
  const double _t255 = _t252*_t9;
  const double _t256 = _hc0[1]*_t255;
  const double _t257 = _t256*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t258 = 0.24e2*_t7;
  const double _t259 = _hc0[16]*_t219;
  const double _t260 = ((_hc0[16]) * (_hc0[16]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t261 = _hc0[15]*_t254;
  const double _t262 = _hc0[19]*_t261;
  const double _t263 = _hc0[25]*_t180;
  const double _t264 = _t189*_t263;
  const double _t265 = _hc0[28]*_t13;
  const double _t266 = _hc0[5]*_t253;
  const double _t267 = _hc0[0]*_t255;
  const double _t268 = _hc0[25]*_t7;
  const double _t269 = _t207*_t27;
  const double _t270 = _t268*_t269*_t45;
  const double _t271 = _hc0[0]*_t252;
  const double _t272 = _t271*_t74;
  const double _t273 = _hc0[25]*_t12;
  const double _t274 = _t273*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t275 = _t180*_t189;
  const double _t276 = _hc0[19]*_t192;
  const double _t277 = _t195*_t269;
  const double _t278 = _t12*_t49;
  const double _t279 = _hc0[1]*_t252;
  const double _t280 = _t15*_t271;
  const double _t281 = ((_hc0[19]) * (_hc0[19]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t282 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t283 = _t282*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t284 = _hc0[25]*_t219;
  const double _t285 = _t184*_t255;
  const double _t286 = _hc0[15]*_t216;
  const double _t287 = ((_hc0[25]) * (_hc0[25]));
  const double _t288 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[0]*_t17 + _t18*_t24;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.54e2*_t1*_t20*_t21*_t25*_t9 - _t15*_t26 - _t29*_t31;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t32*_t33 - _t32*_t36 + _t32*_t41;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t49;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t49*_t50 + _t59*_t9;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t49*_t60 + _t49*_t69 + _t68 - _t70*_t72;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = -_hc0[1]*_t68*_t79 + 0.54e2*_t1*_t20*_t21*_t25*_t48*_t9 + 0.27e2*_t14*_t19*_t20*_t21*_t59*_t9 - _t14*_t70*_t77 - _t25*_t49*_t75 - _t25*_t74 + _t9*(-_t14*_t73 - _t25*_t66);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t81 + _t93;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t103*_t9 + _t48*_t9*_t97 - _t50*_t81 - _t50*_t93;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t104*_t72 - _t113*_t72 + _t49*(-_t14*_t94 - _t60*_t88 - 0.24e2*_t61) - _t60*_t81 - _t60*_t93 + _t69*_t81 + _t69*_t93 + _t70*_t97 + _t9*(0.3e1*_hc0[0]*_t14*_t6*_t83*_t84*params->alpha*params->omega - _hc0[10]*_t107 - ((_hc0[6]) * (_hc0[6]))*_t106 - 0.24e2*_hc0[6]*_t108 - _hc0[9]*_t16 - _t110*_t67 - _t112*_t67 - _t62*_t88 - _t63*_t88);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t114 + _t117 + _t118 + _t141;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t103*_t49 - _t114*_t50 + _t116*_t70 - _t117*_t50 - _t118*_t50 - _t141*_t50 + _t49*(0.3e1*_hc0[1]*_t10*_t6*_t83*_t84*params->alpha*params->omega - _hc0[10]*_t71 - _hc0[9]*_t107 - _t102*_t111 - _t121*_t50 - _t144*_t98 - _t145*_t89 - _t88*_t95 - _t88*_t96) + _t70*_t92 + _t81*(-_t108*_t76 - 0.9e1 / 0.2e1*_t143*_t57 - _t54*_t78) + _t9*(0.9e1*_hc0[0]*_hc0[1]*_hc0[5]*_t6*_t83*_t84*params->alpha*params->omega + (0.9e1 / 0.4e1)*_hc0[1]*_t10*_t124*_t125*_t6*_t85*params->alpha + (0.9e1 / 0.2e1)*_hc0[1]*_t10*_t44*_t6*_t82*_t83*params->alpha*params->omega - _hc0[1]*_t129 - _hc0[10]*_t120 - _hc0[10]*_t150 - _hc0[12]*_t52 - _hc0[13]*_t12 + (0.9e1 / 0.2e1)*_hc0[6]*_t10*_t6*_t83*_t84*params->alpha*params->omega - _hc0[6]*_t149 - _hc0[9]*_t131*_t148 - _t10*_t138*_t54 - _t108*_t147 - _t121*_t122*_t54 - _t121*_t148*_t42 - _t146*_t73 - _t151*_t50 - _t153*_t42*_t51 - _t155*_t57*_t7 - _t156*_t57 - _t73*_t89);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t116*_t93 + 0.2e1*_t140*_t49 + (_t48 * _t48 * _t48 * _t48)*_t9 + _t49*(0.9e1*_hc0[5]*_t10*_t6*_t83*_t84*params->alpha*params->omega + (0.3e1 / 0.2e1)*_t1*_t124*_t125*_t6*_t85*params->alpha + 0.3e1*_t1*_t44*_t6*_t82*_t83*params->alpha*params->omega - _t111*_t139 - _t121*_t171 - _t123*_t152 - _t133*_t39 - 0.1e1 / 0.4e1*_t134 - _t163*_t88 - _t164*_t88 - _t166 - _t169 - _t170) + _t81*((0.1e1 / 0.2e1)*_t1*_t159*_t84*params->alpha*params->omega - _t11*_t162 - 0.1e1 / 0.4e1*_t161 - _t165*_t5 - _t91) + _t81*(_t1*_t159*_t84*params->alpha*params->omega - 0.6e1*_t10*_t162 - _t109*_t158 - _t115 - 0.1e1 / 0.2e1*_t161) + _t81*((0.3e1 / 0.2e1)*_t1*_t159*_t84*params->alpha*params->omega - _t160*_t99 - _t162*_t78 - _t163 - _t164 - _t165*_t27) + _t9*(_t92 * _t92) + _t9*(-0.9e1*_hc0[0]*_t127*_t152 + 0.18e2*_hc0[0]*_t6*_t83*_t84*_t89*params->alpha*params->omega - _hc0[14]*_t12 + 0.9e1*_hc0[5]*_t10*_t124*_t125*_t6*_t85*params->alpha + 0.18e2*_hc0[5]*_t10*_t44*_t6*_t82*_t83*params->alpha*params->omega - ((_hc0[9]) * (_hc0[9]))*_t77 + 0.9e1*_hc0[9]*_t10*_t6*_t83*_t84*params->alpha*params->omega + (0.9e1 / 0.2e1)*_t1*_t124*_t6*_t82*_t84*_t85*params->alpha + (0.3e1 / 0.4e1)*_t1*_t132*_t174*_t175*_t6*params->alpha + (0.3e1 / 0.2e1)*_t1*_t173*_t6*_t83*params->alpha*params->omega + 0.3e1*_t1*_t174*_t175*_t6*params->alpha*params->omega - _t10*_t151*_t94 - _t101*_t130*_t85 - _t121*_t163 - _t121*_t164 - _t127*_t167 - 0.3e1 / 0.4e1*_t132*_t178*_t84 - 0.3e1 / 0.2e1*_t135*_t154 - _t144*_t172 - _t166*_t88 - _t169*_t88 - _t170*_t88 - _t171*_t44*_t82*_t83*_t85 - _t173*_t86*_t99 - 0.11e2 / 0.4e1*_t176*_t85 - 0.1e1 / 0.16e2*_t176*((params->omega) * (params->omega) * (params->omega) * (params->omega)) - 0.6e1*_t177*_t178);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t179;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.9e1*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t9 - _hc0[16]*_t13 - _t181*_t51;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.18e2*_hc0[1]*_hc0[16]*_t19*_t20*_t21*_t9 + 0.54e2*_hc0[15]*_t1*_t14*_t20*_t21*_t9 - _hc0[15]*_t17 - _hc0[16]*_t182 - _t183*_t75;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_hc0[15]*_t29*_t35 + 0.162e3*_t1*_t185*_t22 - _t184*_t185 - _t185*_t188 + _t186*_t33 + _t186*_t41;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t190 - _t191 - _t194*_t195 - _t197;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.18e2*_hc0[1]*_hc0[15]*_hc0[5]*_t1*_t20*_t21*_t9 + (0.9e1 / 0.2e1)*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t44*_t45*_t9*params->omega + 0.9e1*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t48*_t9 + 0.9e1*_hc0[1]*_hc0[19]*_t19*_t20*_t21*_t9 - _t195*_t209 - _t199 - _t200 - _t202 - _t204 - _t205 - _t206*_t66 - _t211 - _t213 - _t214;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.36e2*_hc0[1]*_hc0[15]*_hc0[6]*_t1*_t20*_t21*_t9 + 0.18e2*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t59*_t9 + 0.36e2*_hc0[1]*_hc0[16]*_hc0[5]*_t1*_t20*_t21*_t9 + 0.9e1*_hc0[1]*_hc0[16]*_t19*_t20*_t21*_t44*_t45*_t9*params->omega + 0.18e2*_hc0[1]*_hc0[16]*_t19*_t20*_t21*_t48*_t9 + 0.18e2*_hc0[1]*_hc0[20]*_t19*_t20*_t21*_t9 + 0.72e2*_hc0[15]*_hc0[5]*_t10*_t14*_t20*_t21*_t9 + 0.27e2*_hc0[15]*_t1*_t14*_t20*_t21*_t44*_t45*_t9*params->omega + 0.54e2*_hc0[15]*_t1*_t14*_t20*_t21*_t48*_t9 - _hc0[16]*_t107*_t49 - _hc0[16]*_t217 - _hc0[16]*_t220 - _hc0[16]*_t225 + 0.54e2*_hc0[19]*_t1*_t14*_t20*_t21*_t9 - _hc0[19]*_t17 - _hc0[19]*_t18*_t75 - _hc0[20]*_t182 - 0.54e2*_hc0[5]*_t183*_t221 - _t107*_t224 - _t14*_t210*_t75 - _t16*_t210 - 0.27e2 / 0.2e1*_t183*_t223 - _t183*_t66 - _t196*_t68 - _t198*_t222 - _t215*_t219;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.3e1 / 0.2e1)*_hc0[15]*_t10*_t6*_t83*_t84*_t9*params->alpha*params->omega - _hc0[15]*_t227 - _hc0[19]*_t226 - _hc0[19]*_t231 - _hc0[22]*_t13 - _t146*_t181 - _t190*_t88 - _t191*_t88 - _t193*_t229 - _t194*_t228 - _t196*_t81 - _t196*_t93 - _t197*_t88 - _t210*_t230;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.3e1*_hc0[0]*_hc0[1]*_hc0[15]*_t6*_t83*_t84*_t9*params->alpha*params->omega + 0.18e2*_hc0[1]*_hc0[15]*_hc0[5]*_t1*_t20*_t21*_t44*_t45*_t9*params->omega + 0.36e2*_hc0[1]*_hc0[15]*_hc0[5]*_t1*_t20*_t21*_t48*_t9 + 0.18e2*_hc0[1]*_hc0[15]*_hc0[9]*_t1*_t20*_t21*_t9 + 0.18e2*_hc0[1]*_hc0[15]*_t10*_t20*_t21*_t89*_t9 + 0.9e1*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t44*_t45*_t48*_t9*params->omega + (0.9e1 / 0.2e1)*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t45*_t82*_t9*params->omega + 0.9e1*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t80*_t9 + (0.9e1 / 0.4e1)*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t83*_t84*_t85*_t9 + 0.9e1*_hc0[1]*_hc0[15]*_t19*_t20*_t21*_t9*_t92 + 0.36e2*_hc0[1]*_hc0[19]*_hc0[5]*_t1*_t20*_t21*_t9 + 0.9e1*_hc0[1]*_hc0[19]*_t19*_t20*_t21*_t44*_t45*_t9*params->omega + 0.18e2*_hc0[1]*_hc0[19]*_t19*_t20*_t21*_t48*_t9 + 0.9e1*_hc0[1]*_hc0[22]*_t19*_t20*_t21*_t9 - _hc0[1]*_t210*_t94 - _hc0[10]*_t232 + (0.3e1 / 0.2e1)*_hc0[16]*_t10*_t6*_t83*_t84*_t9*params->alpha*params->omega - _hc0[16]*_t227 - _hc0[16]*_t238 - _hc0[19]*_t217 - _hc0[19]*_t220 - _hc0[19]*_t225 - _hc0[20]*_t226 - _hc0[20]*_t231 - _hc0[22]*_t198 - _hc0[23]*_t13 - _hc0[6]*_t233 - _hc0[9]*_t203 - _t104*_t196 - _t107*_t235 - _t110*_t206 - _t112*_t206 - _t113*_t196 - _t146*_t201 - _t199*_t88 - _t200*_t88 - _t202*_t88 - _t204*_t88 - _t205*_t88 - _t208*_t229 - _t209*_t228 - _t211*_t88 - _t212*_t81 - _t212*_t93 - _t213*_t88 - _t214*_t88 - _t215*_t236 - 0.9e1 / 0.2e1*_t219*_t23*_t234 - _t224*_t230 - _t239*_t81 - _t239*_t93;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.9e1*_hc0[0]*_hc0[15]*_hc0[5]*_t6*_t83*_t84*_t9*params->alpha*params->omega + (0.9e1 / 0.4e1)*_hc0[15]*_t10*_t124*_t125*_t6*_t85*_t9*params->alpha + (0.9e1 / 0.2e1)*_hc0[15]*_t10*_t44*_t6*_t82*_t83*_t9*params->alpha*params->omega + (0.9e1 / 0.2e1)*_hc0[15]*_t10*_t48*_t6*_t83*_t84*_t9*params->alpha*params->omega + (0.9e1 / 0.2e1)*_hc0[19]*_t10*_t6*_t83*_t84*_t9*params->alpha*params->omega - _hc0[19]*_t127*_t243 - _hc0[19]*_t207*_t247 - _hc0[22]*_t49*_t79 - _hc0[24]*_t13 - _hc0[9]*_t241 - _hc0[9]*_t248 - _t10*_t210*_t247 - _t114*_t196 - _t117*_t196 - _t118*_t196 - _t120*_t242 - _t120*_t249 - _t120*_t251 - _t121*_t168*_t244 - _t122*_t143*_t249 - _t122*_t210*_t246 - _t122*_t245*_t246 - 0.18e2*_t127*_t210 - _t129*_t192 - _t131*_t146*_t244 - _t141*_t196 - _t147*_t192*_t42 - _t149*_t210 - _t149*_t245 - _t150*_t242 - _t150*_t251 - _t151*_t179 - _t153*_t168*_t192 - _t155*_t193*_t7 - _t156*_t193 - 0.36e2*_t168*_t235 - _t172*_t181 - _t250*_t49*_t88 - _t250*_t81 - _t250*_t93;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t253 - _hc0[25]*_t13 + 0.9e1*_t19*_t20*_t21*_t252*_t9;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.9e1*_hc0[1]*_hc0[25]*_t19*_t20*_t21*_t9 + 0.54e2*_hc0[1]*_t1*_t20*_t21*_t252*_t9 - _hc0[1]*_t253 + 0.18e2*_hc0[15]*_hc0[16]*_t19*_t20*_t21*_t9 - _hc0[15]*_hc0[16]*_t254 - _hc0[25]*_t198 - _hc0[26]*_t13 - _t257;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.216e3*_hc0[1]*_hc0[15]*_hc0[16]*_t1*_t20*_t21*_t9 + 0.18e2*_hc0[1]*_hc0[26]*_t19*_t20*_t21*_t9 + 0.54e2*_hc0[25]*_t1*_t14*_t20*_t21*_t9 - _hc0[25]*_t17 - _hc0[25]*_t18*_t75 - _hc0[26]*_t182 + 0.180e3*_t10*_t14*_t20*_t21*_t252*_t9 + 0.81e2*_t14*_t252*_t37*_t38*_t40*_t9 - _t18*_t252*_t36 - 0.108e3*_t187*_t259 + 0.18e2*_t19*_t20*_t21*_t260*_t9 - _t254*_t260 - _t258*_t259;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.18e2*_hc0[15]*_hc0[19]*_t19*_t20*_t21*_t9 + 0.36e2*_hc0[5]*_t1*_t20*_t21*_t252*_t9 + 0.9e1*_t19*_t20*_t21*_t252*_t44*_t45*_t9*params->omega + 0.9e1*_t19*_t20*_t21*_t252*_t48*_t9 - _t262 - _t264 - _t265 - _t266 - _t267*_t66 - _t270*_t44 - _t272 - _t274;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.108e3*_hc0[1]*_hc0[15]*_hc0[19]*_t1*_t20*_t21*_t9 + 0.18e2*_hc0[1]*_hc0[25]*_hc0[5]*_t1*_t20*_t21*_t9 + (0.9e1 / 0.2e1)*_hc0[1]*_hc0[25]*_t19*_t20*_t21*_t44*_t45*_t9*params->omega + 0.9e1*_hc0[1]*_hc0[25]*_t19*_t20*_t21*_t48*_t9 + 0.9e1*_hc0[1]*_hc0[28]*_t19*_t20*_t21*_t9 + 0.126e3*_hc0[1]*_hc0[5]*_t10*_t20*_t21*_t252*_t9 - _hc0[1]*_hc0[5]*_t263 + 0.45e2*_hc0[1]*_t1*_t20*_t21*_t252*_t44*_t45*_t9*params->omega + 0.54e2*_hc0[1]*_t1*_t20*_t21*_t252*_t48*_t9 + 0.72e2*_hc0[15]*_hc0[16]*_hc0[5]*_t1*_t20*_t21*_t9 + 0.18e2*_hc0[15]*_hc0[16]*_t19*_t20*_t21*_t44*_t45*_t9*params->omega + 0.18e2*_hc0[15]*_hc0[16]*_t19*_t20*_t21*_t48*_t9 + 0.18e2*_hc0[15]*_hc0[20]*_t19*_t20*_t21*_t9 + 0.18e2*_hc0[16]*_hc0[19]*_t19*_t20*_t21*_t9 - _hc0[16]*_hc0[19]*_t254 - _hc0[16]*_t106*_t210 - _hc0[16]*_t233 - 0.54e2*_hc0[19]*_t187*_t219 - _hc0[20]*_t261 - _hc0[25]*_t49*_t52 - _hc0[26]*_t275 - _hc0[26]*_t277 - _hc0[26]*_t278 - _hc0[28]*_t198 - _hc0[29]*_t13 - 0.108e3*_hc0[5]*_t221*_t256 + 0.36e2*_hc0[6]*_t1*_t20*_t21*_t252*_t9 - _hc0[6]*_t253 - _t145*_t276 + 0.9e1*_t19*_t20*_t21*_t252*_t59*_t9 - _t222*_t232 - _t256*_t66 - _t257*_t88 - _t263*_t98 - 0.3e1*_t268*_t51*_t88*_t9 - _t273*_t70 - _t279*_t49*_t75 - _t279*_t74 - _t280*_t70;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.3e1*_hc0[0]*_t252*_t6*_t83*_t84*_t9*params->alpha*params->omega + 0.144e3*_hc0[15]*_hc0[19]*_hc0[5]*_t1*_t20*_t21*_t9 + 0.36e2*_hc0[15]*_hc0[19]*_t19*_t20*_t21*_t44*_t45*_t9*params->omega + 0.36e2*_hc0[15]*_hc0[19]*_t19*_t20*_t21*_t48*_t9 + 0.18e2*_hc0[15]*_hc0[22]*_t19*_t20*_t21*_t9 - _hc0[19]*_t236*_t258 - _hc0[22]*_t261 + (0.3e1 / 0.2e1)*_hc0[25]*_t10*_t6*_t83*_t84*_t9*params->alpha*params->omega - _hc0[25]*_t227 - _hc0[25]*_t238 - _hc0[28]*_t226 - _hc0[28]*_t231 - _hc0[30]*_t13 + 0.72e2*_hc0[5]*_t1*_t20*_t21*_t252*_t44*_t45*_t9*params->omega + 0.72e2*_hc0[5]*_t1*_t20*_t21*_t252*_t48*_t9 + 0.36e2*_hc0[9]*_t1*_t20*_t21*_t252*_t9 - _hc0[9]*_t253 + 0.108e3*_t10*_t20*_t21*_t252*_t89*_t9 - _t110*_t267 - _t112*_t267 - _t137*_t207*_t268*_t99 - _t144*_t276 - _t146*_t263 + 0.18e2*_t19*_t20*_t21*_t252*_t44*_t45*_t48*_t9*params->omega + 0.9e1*_t19*_t20*_t21*_t252*_t45*_t82*_t9*params->omega + 0.9e1*_t19*_t20*_t21*_t252*_t80*_t9 + 0.9e1*_t19*_t20*_t21*_t252*_t83*_t84*_t85*_t9 + 0.9e1*_t19*_t20*_t21*_t252*_t9*_t92 + 0.18e2*_t19*_t20*_t21*_t281*_t9 - _t234*_t24*_t255 - _t237*_t252 - _t254*_t281 - _t262*_t88 - _t264*_t88 - _t265*_t88 - _t266*_t88 - _t270*_t82 - _t272*_t88 - _t273*_t81 - _t273*_t93 - _t274*_t88 - _t280*_t81 - _t280*_t93;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.27e2*_hc0[15]*_hc0[25]*_t19*_t20*_t21*_t9 - _hc0[25]*_t192*_t77 - _hc0[31]*_t13 + 0.54e2*_t1*_t20*_t21*_t282*_t9 - _t180*_t282 - _t283*_t75;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.162e3*_hc0[1]*_hc0[15]*_hc0[25]*_t1*_t20*_t21*_t9 + 0.9e1*_hc0[1]*_hc0[31]*_t19*_t20*_t21*_t9 + 0.180e3*_hc0[1]*_t10*_t20*_t21*_t282*_t9 + 0.81e2*_hc0[1]*_t282*_t37*_t38*_t40*_t9 - _hc0[1]*_t283*_t36 + 0.27e2*_hc0[15]*_hc0[26]*_t19*_t20*_t21*_t9 + 0.27e2*_hc0[16]*_hc0[25]*_t19*_t20*_t21*_t9 - _hc0[16]*_hc0[25]*_t240 + 0.162e3*_hc0[16]*_t1*_t20*_t21*_t252*_t9 - _hc0[16]*_t188*_t255 - _hc0[16]*_t285 - _hc0[26]*_t192*_t77 - _hc0[31]*_t198 - _hc0[32]*_t13 - _t184*_t284 - _t188*_t284;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.108e3*_hc0[15]*_hc0[25]*_hc0[5]*_t1*_t20*_t21*_t9 + 0.27e2*_hc0[15]*_hc0[25]*_t19*_t20*_t21*_t44*_t45*_t9*params->omega + 0.27e2*_hc0[15]*_hc0[25]*_t19*_t20*_t21*_t48*_t9 - _hc0[15]*_hc0[25]*_t243*_t42 + 0.27e2*_hc0[15]*_hc0[28]*_t19*_t20*_t21*_t9 + 0.27e2*_hc0[19]*_hc0[25]*_t19*_t20*_t21*_t9 + 0.162e3*_hc0[19]*_t1*_t20*_t21*_t252*_t9 - _hc0[19]*_t188*_t255 - _hc0[19]*_t285 - _hc0[25]*_t241 - _hc0[25]*_t248 - _hc0[28]*_t192*_t77 - _hc0[31]*_t275 - _hc0[31]*_t277 - _hc0[31]*_t278 - _hc0[33]*_t13 + 0.162e3*_hc0[5]*_t10*_t20*_t21*_t282*_t9 - 0.162e3*_hc0[5]*_t221*_t283 + 0.54e2*_t1*_t20*_t21*_t282*_t44*_t45*_t9*params->omega + 0.54e2*_t1*_t20*_t21*_t282*_t48*_t9 - _t128*_t268*_t286 - 0.81e2 / 0.2e1*_t223*_t283 - _t282*_t49*_t75 - _t282*_t74 - _t283*_t66;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.36e2*_hc0[15]*_hc0[31]*_t19*_t20*_t21*_t9 + 0.324e3*_hc0[25]*_t1*_t20*_t21*_t252*_t9 - 0.162e3*_hc0[25]*_t187*_t255 - _hc0[31]*_t258*_t286 - _hc0[34]*_t13 + 0.180e3*_t10*_t20*_t21*_t288*_t9 + 0.27e2*_t19*_t20*_t21*_t287*_t9 - 0.36e2*_t255*_t268 - _t287*_t77*_t9 - _t288*_t36*_t9 + 0.81e2*_t288*_t37*_t38*_t40*_t9;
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
  mbeta(p, 0, 0, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[1]*_hc1[0];
  const double _t5 = _t3 + 0.1e1;
  const double _t6 = _t5/(_t3 * _t3);
  const double _t7 = _t4*_t6;
  const double _t8 = (M_PI * M_PI * M_PI * M_PI)/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[0]*_t6;
  const double _t10 = _t8*_t9;
  const double _t11 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  const double _t13 = _t12*_t9;
  const double _t14 = _hc1[0]*_t12;
  const double _t15 = (_t5 * _t5)/(_t3 * _t3 * _t3);
  const double _t16 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = pow(M_PI, 0.8e1)/(_t1 * _t1 * _t1 * _t1);
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17;
  const double _t19 = 0.3e1*_t11;
  const double _t20 = 0.6e1*_hc0[2];
  const double _t21 = _t16*_t4;
  const double _t22 = 0.6e1*_hc1[0];
  const double _t23 = _t18*_t22;
  const double _t24 = (_t5 * _t5 * _t5)/(_t3 * _t3 * _t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = ((_hc0[2]) * (_hc0[2]));
  const double _t26 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t1, 0.5e1);
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = 0.36e2*_t24;
  const double _t29 = _hc0[2]*_t14*_t17;
#endif

  const double f = _hc1[0]*_t2/_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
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
  const double df_drs = _t7*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t10 - _t11*_t13 + 0.2e1*_t14*_t16;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[2]*_t19*_t7 + _hc0[3]*_t10 - _t15*_t23 + _t18*_t9 + _t20*_t21 + _t23*_t24;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[3]*_t11*_t7 + 0.8e1*_hc0[3]*_t21 + _hc0[4]*_t10 + _t13*_t17*_t20 + 0.14e2*_t15*_t27 - 0.36e2*_t15*_t29 + _t16*_t22*_t25 - _t19*_t25*_t9 - _t26*_t9 - _t27*_t28 + 0.24e2*_t27*(_t5 * _t5 * _t5 * _t5)/pow(_t3, 0.5e1) + _t28*_t29;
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
  mbeta(p, 0, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (M_PI * M_PI)*_hc2[0]/(0.1e1 - M_LN2);
  const double _t3 = _t2/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0]*_hc1[1];
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = -_t4 - _t5;
  const double _t7 = _t2/(_t1 * _t1);
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = _t6*_t7;
  const double _t11 = _hc0[0]*_hc1[2];
  const double _t12 = _hc0[2]*_hc1[0];
  const double _t13 = _hc0[1]*_hc1[1];
  const double _t14 = -_t11 - _t12 - 0.2e1*_t13;
  const double _t15 = _t2/(_t1 * _t1 * _t1);
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = -0.2e1*_t4 - 0.2e1*_t5;
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_hc1[2];
  const double _t20 = 0.3e1*_hc1[1];
  const double _t21 = _t14*_t7;
  const double _t22 = _hc0[0]*_hc1[3];
  const double _t23 = _hc0[3]*_hc1[0];
  const double _t24 = _hc0[1]*_hc1[2];
  const double _t25 = _hc0[2]*_hc1[1];
  const double _t26 = -_t22 - _t23 - 0.3e1*_t24 - 0.3e1*_t25;
  const double _t27 = _t15*_t18;
  const double _t28 = -0.2e1*_t11 - 0.2e1*_t12 - 0.4e1*_t13;
  const double _t29 = _t16*_t6;
  const double _t30 = _t16*_t17;
  const double _t31 = 0.2e1*_t30;
  const double _t32 = -0.3e1*_t4 - 0.3e1*_t5;
  const double _t33 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _t18*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = 0.6e1*_hc1[2];
  const double _t37 = 0.4e1*_hc1[1];
  const double _t38 = 0.4e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc1[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _t14*_t17;
  const double _t41 = _t28*_t6;
  const double _t42 = -0.2e1*_t22 - 0.2e1*_t23 - 0.6e1*_t24 - 0.6e1*_t25;
  const double _t43 = 0.3e1*_t30;
  const double _t44 = _t16*_t28;
  const double _t45 = 0.3e1*_t14;
  const double _t46 = _t18*_t32;
  const double _t47 = _t33*_t46;
  const double _t48 = -0.3e1*_t11 - 0.3e1*_t12 - 0.6e1*_t13;
  const double _t49 = _t32*_t34;
  const double _t50 = _t17*_t49;
  const double _t51 = 0.2e1*_t49;
  const double _t52 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t53 = _t52*(-0.4e1*_t4 - 0.4e1*_t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = _hc0[0]*_hc1[5];
  const double _t55 = _hc0[5]*_hc1[0];
  const double _t56 = -_t54 - _t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _t56*_t7;
  const double _t58 = _hc1[5]*_t7;
  const double _t59 = _hc0[0]*_hc1[6];
  const double _t60 = _hc0[1]*_hc1[5];
  const double _t61 = _hc0[5]*_hc1[1];
  const double _t62 = _hc0[6]*_hc1[0];
  const double _t63 = -_t59 - _t60 - _t61 - _t62;
  const double _t64 = _t16*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = 0.2e1*_hc1[6];
  const double _t66 = _t63*_t7;
  const double _t67 = _hc1[5]*_t15;
  const double _t68 = _t17*_t56;
  const double _t69 = _t15*_t9;
  const double _t70 = _hc0[0]*_hc1[7];
  const double _t71 = _hc0[2]*_hc1[5];
  const double _t72 = _hc0[5]*_hc1[2];
  const double _t73 = _hc0[7]*_hc1[0];
  const double _t74 = 0.2e1*_hc0[6];
  const double _t75 = -_hc0[1]*_t65 - _hc1[1]*_t74 - _t70 - _t71 - _t72 - _t73;
  const double _t76 = _t34*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.3e1*_hc1[7];
  const double _t78 = 0.3e1*_hc1[6];
  const double _t79 = _t15*_t68;
  const double _t80 = _t28*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t15*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _t7*_t75;
  const double _t84 = _t17*_t63;
  const double _t85 = _t32*_t68;
  const double _t86 = _t33*_t85;
  const double _t87 = 0.3e1*_t63;
  const double _t88 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _hc0[0]*_hc1[9];
  const double _t90 = _hc0[9]*_hc1[0];
  const double _t91 = 0.2e1*_hc0[5];
  const double _t92 = -_hc1[5]*_t91 - _t89 - _t90;
  const double _t93 = -0.2e1*_t54 - 0.2e1*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc1[9]*_t7;
  const double _t95 = _t7*_t92;
  const double _t96 = _t56*_t93;
  const double _t97 = _t16*_t92;
  const double _t98 = _hc0[0]*_hc1[10];
  const double _t99 = _hc0[1]*_hc1[9];
  const double _t100 = _hc0[10]*_hc1[0];
  const double _t101 = _hc0[9]*_hc1[1];
  const double _t102 = -_hc0[5]*_t65 - _hc1[5]*_t74 - _t100 - _t101 - _t98 - _t99;
  const double _t103 = _t16*_t93;
  const double _t104 = -0.2e1*_t59 - 0.2e1*_t60 - 0.2e1*_t61 - 0.2e1*_t62;
  const double _t105 = _t34*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = 0.2e1*_hc1[10];
  const double _t107 = 0.4e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _t15*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t17*_t92;
  const double _t110 = _t102*_t7;
  const double _t111 = _t69*_t93;
  const double _t112 = _t104*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t113*_t15;
  const double _t115 = _t33*_t96;
  const double _t116 = _t115*_t32;
  const double _t117 = _t16*_t63;
  const double _t118 = 0.2e1*_t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = 0.2e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _t119*_t49;
  const double _t121 = _t53*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = 0.3e1*_t57;
  const double _t123 = 0.3e1*_hc1[5];
  const double _t124 = _hc0[0]*_hc1[12];
  const double _t125 = _hc0[12]*_hc1[0];
  const double _t126 = 0.3e1*_hc0[5];
  const double _t127 = -_hc0[9]*_t123 - _hc1[9]*_t126 - _t124 - _t125;
  const double _t128 = -_hc0[5]*_t113 - 0.2e1*_t89 - 0.2e1*_t90;
  const double _t129 = -0.3e1*_t54 - 0.3e1*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _t127*_t7;
  const double _t131 = _t128*_t56;
  const double _t132 = _t123*_t15;
  const double _t133 = _t63*_t93;
  const double _t134 = _t115*_t129;
  const double _t135 = _t129*_t34;
  const double _t136 = 0.4e1*_hc1[12];
  const double _t137 = 0.6e1*_hc1[9];
  const double _t138 = _t92*_t93;
  const double _t139 = 0.6e1*_hc1[5];
#endif

  const double f = _hc1[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t3 + _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t3 + _t10*_t9 + _t14*_t8 + _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t3 + _t10*_t19 + _t14*_t31 + _t20*_t21 + _t20*_t27 + _t26*_t8 + _t28*_t29 + _t32*_t35;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.4e1*_hc1[3]*_t10 + _hc1[4]*_t3 + _t15*_t37*_t41 + _t21*_t36 + _t26*_t37*_t7 + _t26*_t43 + _t27*_t36 + _t29*_t42 + _t35*_t48 + _t37*_t47 + 0.8e1*_t39*_t40 + _t41*_t51 + _t44*_t45 + _t45*_t50 + _t46*_t53 + _t8*(-_hc0[0]*_hc1[4] - _hc0[2]*_t36 - _hc0[3]*_t37 - _hc0[4]*_hc1[0] - _hc1[3]*_t38);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t3 + _t56*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t57 + _hc1[6]*_t3 + _t17*_t64 + _t58*_t6 + _t63*_t8;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t57 + _hc1[7]*_t3 + _t10*_t65 + _t14*_t58 + _t18*_t67 + _t28*_t64 + _t31*_t63 + _t32*_t76 + _t66*_t9 + _t68*_t69 + _t75*_t8;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[3]*_t57 + _hc1[5]*_t47 + _hc1[8]*_t3 + _t10*_t77 + _t15*_t20*_t80 + _t19*_t66 + _t19*_t79 + _t20*_t83 + _t20*_t86 + _t21*_t78 + _t26*_t58 + _t27*_t78 + 0.6e1*_t39*_t84 + _t40*_t82 + _t41*_t67 + _t42*_t64 + _t43*_t75 + _t44*_t87 + _t48*_t76 + _t50*_t87 + _t51*_t80 + _t53*_t85 + _t8*(-_hc0[0]*_hc1[8] - _hc0[1]*_t77 - _hc0[2]*_t78 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t20 - _hc0[8]*_hc1[0] - _hc1[2]*_t88);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[9]*_t3 + _t57*_t81 + _t64*_t93 + _t8*_t92;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t95 + _hc1[10]*_t3 + _t102*_t8 + _t103*_t63 + _t104*_t64 + _t105*_t32 + _t17*_t97 + _t39*_t96 + _t57*_t65 + _t6*_t94 + _t66*_t81 + _t68*_t82;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[11]*_t3 + _hc1[2]*_t108 + _hc1[2]*_t95 + 0.2e1*_hc1[7]*_t57 + _hc1[9]*_t27 + _t10*_t106 + _t102*_t31 + _t103*_t75 + _t105*_t48 + _t107*_t66 + _t107*_t79 + _t109*_t49 + _t109*_t69 + _t110*_t9 + _t111*_t63 + _t112*_t69 + _t114*_t84 + _t116*_t9 + _t117*_t118 + _t118*_t49*_t56 + _t120*_t63 + _t121*_t32 + _t14*_t94 + _t28*_t97 + _t64*(-_hc0[6]*_t37 - _hc1[6]*_t38 - 0.2e1*_t70 - 0.2e1*_t71 - 0.2e1*_t72 - 0.2e1*_t73) + _t8*(-_hc0[0]*_hc1[11] - _hc0[1]*_t106 - _hc0[10]*_t9 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t107 - _hc0[7]*_t81 - _hc0[9]*_hc1[2] - _hc1[7]*_t91) + _t80*_t82 + _t81*_t83 + _t81*_t86;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[12]*_t3 + _hc1[9]*_t122 + _t105*_t129 + _t108*_t123 + _t119*_t97 + _t123*_t95 + _t127*_t8 + _t128*_t64;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[1]*_t130 + _hc1[1]*_t134 + _hc1[10]*_t122 + _hc1[12]*_t10 + _hc1[13]*_t3 + 0.3e1*_hc1[9]*_t79 + 0.2e1*_t102*_t103 + _t105*(-0.3e1*_t59 - 0.3e1*_t60 - 0.3e1*_t61 - 0.3e1*_t62) + _t108*_t78 + _t109*_t132 + _t110*_t123 + _t111*_t92 + _t112*_t132 + _t112*_t135 + _t116*_t123 + _t117*_t128 + _t118*_t97 + _t120*_t92 + _t121*_t129 + _t127*_t30 + _t131*_t39 + _t131*_t49 + _t132*_t133 + _t133*_t135 + _t64*(-_hc0[5]*_t107 - _hc0[6]*_t113 - 0.2e1*_t100 - 0.2e1*_t101 - 0.2e1*_t98 - 0.2e1*_t99) + _t78*_t95 + _t8*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t123 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t78 - _hc1[10]*_t126 - _hc1[9]*_t88) + _t87*_t94;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc1[14]*_t3 + 0.3e1*_t103*_t127 + _t105*(-_hc0[5]*_t139 - 0.3e1*_t89 - 0.3e1*_t90) + _t108*_t137 + _t113*_t130 + _t113*_t134 + _t114*_t131 + 0.3e1*_t128*_t97 + _t129*_t52*_t96*(-0.4e1*_t54 - 0.4e1*_t55) + 0.2e1*_t131*_t135 + 0.3e1*_t135*_t138 + _t136*_t57 + _t137*_t95 + 0.8e1*_t138*_t67 + _t64*(-_hc0[5]*_t137 - _hc0[9]*_t139 - 0.2e1*_t124 - 0.2e1*_t125) + _t8*(-_hc0[0]*_hc1[14] - _hc0[12]*_t113 - _hc0[14]*_hc1[0] - _hc0[5]*_t136 - _hc0[9]*_t137);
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

GPU_DEVICE_FUNCTION static inline void zvpbeint_nu_z0(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = (0.1e1 / (rs));
  const double _t2 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.6e1);
  const double _t3 = _t2*t;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.6e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.7e1 / 0.36e2)/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.91e2 / 0.216e3)/(rs * rs * rs);
#endif

  const double f = _t3;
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
  const double df_drs = -_t3*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t2*_t4;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t3*_t5;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t2*_t5;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t3*_t6;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t2*_t6;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = (0.1729e4 / 0.1296e4)*_t3/(rs * rs * rs * rs);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_ff_z0(const xc_func_type *p, double rs, double t, double *out) {
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

  double _hc0[15];
  zvpbeint_nu_z0(p, rs, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*params->alpha;
  const double _t3 = exp(-_t1*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2*_t3;
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.3e1*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.6e1*_t4;
  const double _t10 = _t8*_t9;
  const double _t11 = pow(9.9999999999999995e-21, params->omega);
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = ((params->alpha) * (params->alpha));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t15 = _t14*_t3;
  const double _t16 = pow(9.9999999999999995e-21, (0.3e1 / 0.2e1)*params->omega)*((params->alpha) * (params->alpha) * (params->alpha));
  const double _t17 = pow(_hc0[0], 0.6e1)*_t16;
  const double _t18 = 0.27e2*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t3;
  const double _t20 = 0.324e3*pow(_hc0[0], 0.5e1)*_t16;
  const double _t21 = pow(9.9999999999999995e-21, 0.2e1*params->omega);
  const double _t22 = pow(_hc0[0], 0.8e1);
  const double _t23 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _t4*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc0[1]*_hc0[5];
  const double _t26 = _hc0[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = 0.12e2*_hc0[0];
  const double _t28 = _hc0[6]*_t5;
  const double _t29 = _t3*_t8;
  const double _t30 = 0.18e2*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _hc0[6]*_t30;
  const double _t32 = 0.81e2*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = ((_hc0[5]) * (_hc0[5]));
  const double _t34 = _t33*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t27*_t4;
  const double _t36 = _t3*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = 0.24e2*_hc0[5];
  const double _t38 = ((_hc0[6]) * (_hc0[6]));
  const double _t39 = _t25*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t41 = _hc0[0]*_t30;
  const double _t42 = _hc0[5]*_hc0[9];
  const double _t43 = _t3*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = ((_hc0[9]) * (_hc0[9]));
  const double _t45 = _hc0[9]*_t33;
  const double _t46 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t5*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[0]*_t10 + 0.9e1*_t11*_t12*_t13*_t3*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.54e2*_t1*_t11*_t13*_t14*_t3 - _t14*_t9 - _t15*_t18;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.180e3*_t11*_t13*_t19*_t6 - _t19*_t20 + 0.81e2*_t19*_t21*_t22*_t23;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t24;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.9e1*_hc0[1]*_hc0[5]*_t11*_t12*_t13*_t3 - _hc0[6]*_t24 - _t25*_t26;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.18e2*_hc0[1]*_hc0[6]*_t11*_t12*_t13*_t3 + 0.54e2*_hc0[5]*_t1*_t11*_t13*_t3*_t8 - _hc0[5]*_t10 - _hc0[5]*_t18*_t29 - _t27*_t28;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.180e3*_hc0[5]*_t11*_t13*_t14*_t3*_t6 + 0.81e2*_hc0[5]*_t14*_t21*_t22*_t23*_t3 - _hc0[5]*_t15*_t20 + 0.162e3*_hc0[6]*_t1*_t11*_t13*_t3*_t8 - _hc0[6]*_t29*_t32 - _t31*_t8;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t34 - _hc0[9]*_t24 + 0.9e1*_t11*_t12*_t13*_t3*_t33;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.9e1*_hc0[1]*_hc0[9]*_t11*_t12*_t13*_t3 - _hc0[1]*_hc0[9]*_t26 + 0.54e2*_hc0[1]*_t1*_t11*_t13*_t3*_t33 - _hc0[1]*_t18*_t36 - _hc0[1]*_t34 - _hc0[10]*_t24 + 0.18e2*_hc0[5]*_hc0[6]*_t11*_t12*_t13*_t3 - _hc0[5]*_hc0[6]*_t35;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.18e2*_hc0[1]*_hc0[10]*_t11*_t12*_t13*_t3 + 0.216e3*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t11*_t13*_t3 - _hc0[10]*_t27*_t5 - 0.108e3*_hc0[6]*_t17*_t39 + 0.54e2*_hc0[9]*_t1*_t11*_t13*_t3*_t8 - _hc0[9]*_t10 - _hc0[9]*_t18*_t29 + 0.18e2*_t11*_t12*_t13*_t3*_t38 + 0.180e3*_t11*_t13*_t3*_t33*_t6*_t8 - _t20*_t29*_t33 + 0.81e2*_t21*_t22*_t23*_t3*_t33*_t8 - _t28*_t37 - _t35*_t38;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t24 + 0.27e2*_hc0[5]*_hc0[9]*_t11*_t12*_t13*_t3 + 0.54e2*_t1*_t11*_t13*_t3*_t40 - _t18*_t43 - _t40*_t9 - _t41*_t42;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[0]*_hc0[9]*_t31 + 0.9e1*_hc0[1]*_hc0[12]*_t11*_t12*_t13*_t3 - _hc0[1]*_hc0[12]*_t26 + 0.162e3*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t11*_t13*_t3 + 0.180e3*_hc0[1]*_t11*_t13*_t3*_t40*_t6 - _hc0[1]*_t20*_t43 + 0.81e2*_hc0[1]*_t21*_t22*_t23*_t3*_t40 + 0.27e2*_hc0[10]*_hc0[5]*_t11*_t12*_t13*_t3 - _hc0[10]*_hc0[5]*_t41 - _hc0[13]*_t24 + 0.27e2*_hc0[6]*_hc0[9]*_t11*_t12*_t13*_t3 + 0.162e3*_hc0[6]*_t1*_t11*_t13*_t3*_t33 - _hc0[6]*_t32*_t36 - _hc0[9]*_t32*_t39 - _t31*_t33 - 0.18e2*_t42*_t5;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -_hc0[0]*_hc0[12]*_t37*_t4 + 0.36e2*_hc0[12]*_hc0[5]*_t11*_t12*_t13*_t3 - _hc0[14]*_t24 + 0.324e3*_hc0[9]*_t1*_t11*_t13*_t3*_t33 + 0.27e2*_t11*_t12*_t13*_t3*_t44 + 0.180e3*_t11*_t13*_t3*_t46*_t6 - 0.162e3*_t17*_t3*_t45 - _t20*_t3*_t46 + 0.81e2*_t21*_t22*_t23*_t3*_t46 - 0.36e2*_t4*_t45 - _t41*_t44;
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_ZVPBEINT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[15];
  tp_z0(p, _t4, _t5*_t6, _hc0);
  double _hc1[15];
  fH_z0(p, _t4, _hc0[0], _hc1);
  double _hc2[15];
  zvpbeint_ff_z0(p, _t4, _hc0[0], _hc2);
  double _hc3[5];
  f_pw_zeta0(p, _t4, _hc3);
  const double _t7 = _hc1[0]*_hc2[0] + _hc3[0];
  const double zk = _t7;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t8 = (0.1e1 / 0.6e1)*_t6;
  const double _t9 = _t3*_t8;
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t12 = (0.4e1 / 0.3e1)*_t11;
  const double _t19 = (0.1e1 / (_t5));
  double _hc4[15];
  tp_z0(p, _t4, 0, _hc4);
  const double _t10 = _hc4[1]*_t5;
  const double _t13 = _hc0[5]*_t3;
  const double _t14 = -_t10*_t12 - _t13*_t8;
  const double _t15 = _hc2[1]*_t14 - _hc2[5]*_t9;
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = _hc1[1]*_t14 - _hc1[5]*_t9;
  const double _t18 = _hc2[0]*_t17;
  const double _t20 = _hc4[1]*_t19;
  const double _t21 = _t20*_t6;
  const double _t22 = _hc2[1]*_t21;
  const double _t23 = (0.1e1 / 0.2e1)*_t22;
  const double _t24 = _hc1[1]*_t21;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double _t26 = _hc1[0]*_t23 + _hc2[0]*_t25;
  const double dF_dna = _t7 + na*(-_hc3[1]*_t9 + _t16 + _t18);
  const double dF_dgaa = _t26*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t28 = (0.2e1 / 0.9e1)*_t11;
  const double _t29 = _t28*_t3;
  const double _t30 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = (0.1e1 / 0.36e2)*_t32;
  const double _t38 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t39 = (0.28e2 / 0.9e1)*_t38;
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = (0.2e1 / 0.9e1)*_t42;
  const double _t44 = _t12*_t5;
  const double _t56 = (0.1e1 / 0.12e2)*_t32;
  const double _t57 = _t3*_t56;
  const double _t59 = (0.2e1 / 0.3e1)*_t11;
  const double _t68 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t74 = (0.1e1 / (gaa));
  const double _t27 = _hc3[1]*_t3;
  const double _t31 = _hc3[2]*_t30;
  const double _t34 = _t15*_t17;
  const double _t35 = _hc2[6]*_t14 - _hc2[9]*_t9;
  const double _t36 = _hc2[2]*_t14;
  const double _t37 = -_hc2[6]*_t9 + _t36;
  const double _t40 = _hc4[6]*_t5;
  const double _t41 = _t3*_t40;
  const double _t45 = -_hc0[9]*_t9 - _hc4[6]*_t44;
  const double _t46 = _t10*_t39 + _t13*_t28 + _t41*_t43 - _t45*_t9;
  const double _t47 = _hc2[1]*_t46 + _hc2[5]*_t29 + _t14*_t37 - _t35*_t9;
  const double _t48 = _hc1[0]*_t47;
  const double _t49 = _hc1[6]*_t14 - _hc1[9]*_t9;
  const double _t50 = _hc1[2]*_t14;
  const double _t51 = -_hc1[6]*_t9 + _t50;
  const double _t52 = _hc1[1]*_t46 + _hc1[5]*_t29 + _t14*_t51 - _t49*_t9;
  const double _t53 = _hc2[0]*_t52;
  const double _t54 = _t15*_t24;
  const double _t55 = _t17*_t22;
  const double _t58 = _t20*_t57;
  const double _t60 = _hc4[6]*_t19;
  const double _t61 = -_t20*_t59 - _t57*_t60;
  const double _t62 = (0.1e1 / 0.2e1)*_t21;
  const double _t63 = _hc2[1]*_t61 - _hc2[6]*_t58 + _t36*_t62;
  const double _t64 = _hc1[0]*_t63;
  const double _t65 = _hc1[1]*_t61 - _hc1[6]*_t58 + _t50*_t62;
  const double _t66 = _hc2[0]*_t65;
  const double _t67 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t69 = _hc4[1]*_t68;
  const double _t70 = _t6*_t69;
  const double _t71 = _hc2[1]*_t70;
  const double _t72 = (0.1e1 / 0.4e1)*_hc2[0];
  const double _t73 = _hc1[1]*_t70;
  const double _t75 = ((_hc4[1]) * (_hc4[1]));
  const double _t76 = _t32*_t75;
  const double _t77 = _t74*_t76;
  const double _t78 = _hc2[2]*_t77;
  const double _t79 = (0.1e1 / 0.2e1)*_hc1[1];
  const double _t80 = _hc1[2]*_t77;
  const double _t81 = _hc2[1]*_t77*_t79 - _t67*_t71 + _t67*_t78 - _t72*_t73 + _t72*_t80;
  const double d2F_dna2 = 0.2e1*_t16 + 0.2e1*_t18 - 0.1e1 / 0.3e1*_t27*_t6 + na*(_hc3[1]*_t29 + _t31*_t33 + 0.2e1*_t34 + _t48 + _t53);
  const double d2F_dna_dgaa = _t26 + na*((0.1e1 / 0.2e1)*_t54 + (0.1e1 / 0.2e1)*_t55 + _t64 + _t66);
  const double d2F_dgaa2 = _t81*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t82 = (0.1e1 / (na * na * na * na));
  const double _t85 = (0.14e2 / 0.27e2)*_t38;
  const double _t89 = _t3*_t85;
  const double _t90 = (0.4e1 / 0.9e1)*_t11*_t3;
  const double _t92 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t93 = (0.280e3 / 0.27e2)*_t92;
  const double _t94 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = (0.28e2 / 0.27e2)*_t94;
  const double _t99 = _t3*_t43;
  const double _t124 = (0.1e1 / 0.9e1)*_t42;
  const double _t125 = _t124*_t3;
  const double _t126 = (0.14e2 / 0.9e1)*_t38;
  const double _t127 = _t19*_t59;
  const double _t128 = _t19*_t57;
  const double _t148 = (0.1e1 / 0.24e2)*_t32;
  const double _t149 = _t148*_t3;
  const double _t153 = _t3*_t74;
  const double _t154 = (0.1e1 / 0.24e2)*_t153;
  const double _t155 = (0.1e1 / 0.3e1)*_t11;
  const double _t167 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t173 = (0.1e1 / (gaa * gaa));
  const double _t83 = _hc3[3]/M_PI;
  const double _t84 = _t82*_t83;
  const double _t86 = _t31*_t42;
  const double _t87 = _t17*_t47;
  const double _t88 = _t15*_t52;
  const double _t91 = 0.2e1*_t46;
  const double _t96 = _hc4[10]*_t30;
  const double _t97 = _hc4[6]*_t29 + _t33*_t96;
  const double _t98 = _hc4[10]*_t5;
  const double _t100 = -_hc0[12]*_t9 - _hc4[10]*_t44;
  const double _t101 = _hc0[9]*_t29 - _t100*_t9 + _t39*_t40 + _t98*_t99;
  const double _t102 = (0.4e1 / 0.9e1)*_t1*_t11*_t2*_t45 - _t10*_t93 - _t101*_t9 - _t13*_t85 - _t41*_t95 - _t44*_t97;
  const double _t103 = _hc2[10]*_t14 - _hc2[12]*_t9;
  const double _t104 = -_hc2[10]*_t9 + _hc2[7]*_t14;
  const double _t105 = _hc2[6]*_t46 + _hc2[9]*_t29 - _t103*_t9 + _t104*_t14;
  const double _t106 = _hc2[3]*_t14;
  const double _t107 = -_hc2[7]*_t9 + _t106;
  const double _t108 = _hc2[2]*_t46;
  const double _t109 = _hc2[6]*_t29 - _t104*_t9 + _t107*_t14 + _t108;
  const double _t110 = _hc2[1]*_t102 - _hc2[5]*_t89 - _t105*_t9 + _t109*_t14 + _t35*_t90 + _t37*_t91;
  const double _t111 = _hc1[0]*_t110;
  const double _t112 = _hc1[10]*_t14 - _hc1[12]*_t9;
  const double _t113 = -_hc1[10]*_t9 + _hc1[7]*_t14;
  const double _t114 = _hc1[6]*_t46 + _hc1[9]*_t29 - _t112*_t9 + _t113*_t14;
  const double _t115 = _hc1[3]*_t14;
  const double _t116 = -_hc1[7]*_t9 + _t115;
  const double _t117 = _hc1[2]*_t46;
  const double _t118 = _hc1[6]*_t29 - _t113*_t9 + _t116*_t14 + _t117;
  const double _t119 = _hc1[1]*_t102 - _hc1[5]*_t89 - _t114*_t9 + _t118*_t14 + _t49*_t90 + _t51*_t91;
  const double _t120 = _hc2[0]*_t119;
  const double _t121 = _t17*_t63;
  const double _t122 = _t15*_t65;
  const double _t123 = _hc2[6]*_t20;
  const double _t129 = -_hc4[10]*_t128 - _hc4[6]*_t127;
  const double _t130 = _t126*_t20 - _t129*_t9 + _t60*_t99;
  const double _t131 = _hc2[7]*_t14;
  const double _t132 = -_hc2[10]*_t58 + _hc2[6]*_t61 + _t131*_t62;
  const double _t133 = _hc2[2]*_t61;
  const double _t134 = -_hc2[7]*_t58 + _t106*_t62 + _t133;
  const double _t135 = _hc2[1]*_t130 + _t108*_t62 + _t123*_t125 - _t132*_t9 + _t134*_t14 + _t37*_t61;
  const double _t136 = _hc1[0]*_t135;
  const double _t137 = _t125*_t20;
  const double _t138 = _hc1[7]*_t14;
  const double _t139 = -_hc1[10]*_t58 + _hc1[6]*_t61 + _t138*_t62;
  const double _t140 = _hc1[2]*_t61;
  const double _t141 = -_hc1[7]*_t58 + _t115*_t62 + _t140;
  const double _t142 = _hc1[1]*_t130 + _hc1[6]*_t137 + _t117*_t62 - _t139*_t9 + _t14*_t141 + _t51*_t61;
  const double _t143 = _hc2[0]*_t142;
  const double _t144 = (0.1e1 / 0.4e1)*_t15;
  const double _t145 = (0.1e1 / 0.4e1)*_t17;
  const double _t146 = _t24*_t63;
  const double _t147 = _t22*_t65;
  const double _t150 = _t149*_t69;
  const double _t151 = _t75*_t82;
  const double _t152 = _hc2[7]*_t151;
  const double _t156 = _hc4[6]*_t68;
  const double _t157 = _t156*_t3;
  const double _t158 = _t148*_t157 + _t155*_t69;
  const double _t159 = (0.1e1 / 0.4e1)*_t70;
  const double _t160 = (0.1e1 / 0.4e1)*_t77;
  const double _t161 = _hc2[1]*_t158 + _hc2[6]*_t150 + _t106*_t160 + _t133*_t21 - _t152*_t154 - _t159*_t36;
  const double _t162 = _hc1[0]*_t161;
  const double _t163 = _t151*_t154;
  const double _t164 = _hc1[1]*_t158 + _hc1[6]*_t150 - _hc1[7]*_t163 + _t115*_t160 + _t140*_t21 - _t159*_t50;
  const double _t165 = _hc2[0]*_t164;
  const double _t166 = (0.3e1 / 0.8e1)*_hc2[1];
  const double _t168 = _hc4[1]*_t167;
  const double _t169 = _t168*_t6;
  const double _t170 = _t166*_t169;
  const double _t171 = (0.3e1 / 0.8e1)*_hc1[1];
  const double _t172 = _t169*_t171;
  const double _t174 = _t173*_t76;
  const double _t175 = (0.3e1 / 0.8e1)*_t174;
  const double _t176 = _hc1[0]*_hc2[2];
  const double _t177 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t178 = _t177*_t82;
  const double _t179 = _t178*_t68;
  const double _t180 = (0.1e1 / 0.8e1)*_t179;
  const double _t181 = _hc1[0]*_hc2[3];
  const double _t182 = _hc1[1]*_hc2[1];
  const double _t183 = _hc1[2]*_t175;
  const double _t184 = _hc1[3]*_t180;
  const double _t185 = _hc1[0]*_t170 + _hc1[2]*_t166*_t179 + _hc2[0]*_t172 - _hc2[0]*_t183 + _hc2[0]*_t184 + _hc2[2]*_t171*_t179 - 0.3e1 / 0.4e1*_t174*_t182 - _t175*_t176 + _t180*_t181;
  const double d3F_dna3 = _t27*_t59 + _t31*_t56 + 0.6e1*_t34 + 0.3e1*_t48 + 0.3e1*_t53 + na*(_t111 + _t120 - _t27*_t85 - 0.1e1 / 0.36e2*_t84 - 0.1e1 / 0.9e1*_t86 + 0.3e1*_t87 + 0.3e1*_t88);
  const double d3F_dna2_dgaa = _t54 + _t55 + 0.2e1*_t64 + 0.2e1*_t66 + na*(0.2e1*_t121 + 0.2e1*_t122 + _t136 + _t143 + _t23*_t52 + _t25*_t47);
  const double d3F_dna_dgaa2 = _t81 + na*(-_t144*_t73 + _t144*_t80 - _t145*_t71 + _t145*_t78 + _t146 + _t147 + _t162 + _t165);
  const double d3F_dgaa3 = _t185*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t186 = pow(na, -0.5e1);
  const double _t187 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t188 = (0.140e3 / 0.81e2)*_t92;
  const double _t189 = _t188*_t3;
  const double _t190 = _t126*_t3;
  const double _t191 = _t3*_t59;
  const double _t214 = _t3*_t94;
  const double _t215 = (0.7e1 / 0.27e2)*_t214;
  const double _t239 = (0.1e1 / 0.16e2)*_t3;
  const double _t240 = _t239*_t32;
  const double _t242 = _t173*_t239;
  const double _t192 = 0.3e1*_t102;
  const double _t193 = 0.3e1*_t46;
  const double _t194 = _hc4[10]*_t29 + _hc4[13]*_t30*_t33;
  const double _t195 = (0.3640e4 / 0.81e2)*_t10*_t187 + _t101*_t191 - _t126*_t3*_t45 + _t13*_t188 + (0.28e2 / 0.3e1)*_t38*_t5*_t97 + (0.140e3 / 0.27e2)*_t41/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t44*(-_hc4[6]*_t89 - _t194*_t9 - 0.2e1 / 0.27e2*_t42*_t96) - _t9*(-_hc0[9]*_t89 + (0.4e1 / 0.9e1)*_t1*_t100*_t11*_t2 - _t194*_t44 - _t3*_t95*_t98 - _t40*_t93 - _t9*(_hc0[12]*_t29 + _hc4[13]*_t5*_t99 + _t39*_t98 - _t9*(-_hc0[14]*_t9 - _hc4[13]*_t44)));
  const double _t196 = _hc2[11]*_t14;
  const double _t197 = -_hc2[13]*_t9 + _t196;
  const double _t198 = -_hc2[11]*_t9 + _hc2[8]*_t14;
  const double _t199 = _hc2[7]*_t46;
  const double _t200 = _hc2[10]*_t29 + _t14*_t198 - _t197*_t9 + _t199;
  const double _t201 = _hc2[2]*_t102;
  const double _t202 = _hc2[4]*_t14;
  const double _t203 = _hc2[3]*_t46;
  const double _t204 = _hc1[11]*_t14;
  const double _t205 = -_hc1[13]*_t9 + _t204;
  const double _t206 = -_hc1[11]*_t9 + _hc1[8]*_t14;
  const double _t207 = _hc1[7]*_t46;
  const double _t208 = _hc1[10]*_t29 + _t14*_t206 - _t205*_t9 + _t207;
  const double _t209 = _hc1[2]*_t102;
  const double _t210 = _hc1[4]*_t14;
  const double _t211 = _hc1[3]*_t46;
  const double _t212 = (0.3e1 / 0.2e1)*_t24;
  const double _t213 = (0.3e1 / 0.2e1)*_t22;
  const double _t216 = 0.2e1*_t130;
  const double _t217 = (0.4e1 / 0.9e1)*_t1*_t11*_t129*_t2 - _t127*_t97 - 0.140e3 / 0.27e2*_t20*_t92 - 0.7e1 / 0.9e1*_t214*_t60 - _t9*(_hc4[10]*_t19*_t99 + _t126*_t60 - _t9*(-_hc4[10]*_t127 - _hc4[13]*_t128));
  const double _t218 = _hc2[7]*_t61;
  const double _t219 = _hc2[8]*_t14;
  const double _t220 = -_hc2[11]*_t58 + _t218 + _t219*_t62;
  const double _t221 = _hc2[2]*_t130;
  const double _t222 = _hc2[3]*_t61;
  const double _t223 = _hc1[7]*_t61;
  const double _t224 = _hc1[8]*_t14;
  const double _t225 = -_hc1[11]*_t58 + _t223 + _t224*_t62;
  const double _t226 = _hc1[2]*_t130;
  const double _t227 = _hc1[3]*_t61;
  const double _t228 = (0.1e1 / 0.2e1)*_t17;
  const double _t229 = (0.1e1 / 0.4e1)*_t47;
  const double _t230 = (0.1e1 / 0.4e1)*_t52;
  const double _t231 = (0.1e1 / 0.18e2)*_t3*_t42*_t69;
  const double _t232 = (0.1e1 / 0.18e2)*_t153*_t186*_t75;
  const double _t233 = -_t124*_t157 - 0.7e1 / 0.9e1*_t38*_t69 - _t9*(_hc4[10]*_t149*_t68 + _t155*_t156);
  const double _t234 = 0.2e1*_t61;
  const double _t235 = _hc2[2]*_t158;
  const double _t236 = _hc1[2]*_t158;
  const double _t237 = (0.3e1 / 0.4e1)*_t63;
  const double _t238 = (0.3e1 / 0.4e1)*_t65;
  const double _t241 = _t168*_t240;
  const double _t243 = (0.1e1 / 0.48e2)*_t177*_t187*_t3*_t68;
  const double _t244 = -_hc4[6]*_t167*_t240 - 0.1e1 / 0.2e1*_t11*_t168;
  const double _t245 = (0.3e1 / 0.8e1)*_t169;
  const double _t246 = (0.3e1 / 0.4e1)*_t70;
  const double _t247 = (0.3e1 / 0.2e1)*_t21;
  const double _t248 = (0.3e1 / 0.4e1)*_t77;
  const double _t249 = (0.15e2 / 0.16e2)*_hc4[1]*_t6/pow(gaa, 0.7e1 / 0.2e1);
  const double _t250 = _t76/(gaa * gaa * gaa);
  const double _t251 = (0.15e2 / 0.16e2)*_t250;
  const double _t252 = _t167*_t178;
  const double _t253 = (0.3e1 / 0.8e1)*_t252;
  const double _t254 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t173*_t187;
  const double _t255 = (0.1e1 / 0.16e2)*_t254;
  const double _t256 = (0.9e1 / 0.8e1)*_t252;
  const double _t257 = (0.1e1 / 0.4e1)*_t254;
  const double d4F_dna4 = 0.4e1*_t111 + 0.4e1*_t120 - 0.56e2 / 0.27e2*_t27*_t38 - 0.1e1 / 0.9e1*_t84 - 0.4e1 / 0.9e1*_t86 + 0.12e2*_t87 + 0.12e2*_t88 + na*(_hc1[0]*(_hc2[1]*_t195 + _hc2[5]*_t189 + _t105*_t191 + _t109*_t193 + _t14*(-_hc2[6]*_t89 + _t104*_t90 + _t107*_t91 + _t14*(_hc2[7]*_t29 + _t14*(-_hc2[8]*_t9 + _t202) - _t198*_t9 + _t203) - _t200*_t9 + _t201) - _t190*_t35 + _t192*_t37 - _t9*(_hc2[6]*_t102 - _hc2[9]*_t89 + _t103*_t90 + _t104*_t91 + _t14*_t200 - _t9*(_hc2[10]*_t46 + _hc2[12]*_t29 + _t14*_t197 - _t9*(_hc2[13]*_t14 - _hc2[14]*_t9)))) + _hc2[0]*(_hc1[1]*_t195 + _hc1[5]*_t189 + _t114*_t191 + _t118*_t193 + _t14*(-_hc1[6]*_t89 + _t113*_t90 + _t116*_t91 + _t14*(_hc1[7]*_t29 + _t14*(-_hc1[8]*_t9 + _t210) - _t206*_t9 + _t211) - _t208*_t9 + _t209) - _t190*_t49 + _t192*_t51 - _t9*(_hc1[6]*_t102 - _hc1[9]*_t89 + _t112*_t90 + _t113*_t91 + _t14*_t208 - _t9*(_hc1[10]*_t46 + _hc1[12]*_t29 + _t14*_t205 - _t9*(_hc1[13]*_t14 - _hc1[14]*_t9)))) + (0.1e1 / 0.216e3)*_hc3[4]*_t1*_t187/(M_PI * M_CBRTPI) + 0.4e1*_t110*_t17 + 0.4e1*_t119*_t15 + (0.2e1 / 0.9e1)*_t186*_t83 + _t188*_t27 + (0.40e2 / 0.81e2)*_t31*_t94 + 0.6e1*_t47*_t52);
  const double d4F_dna3_dgaa = 0.6e1*_t121 + 0.6e1*_t122 + 0.3e1*_t136 + 0.3e1*_t143 + _t212*_t47 + _t213*_t52 + na*(_hc1[0]*(_hc2[1]*_t217 + _t109*_t61 - _t123*_t215 + _t132*_t90 + _t134*_t91 + _t14*(_hc2[7]*_t137 + _t107*_t61 + _t14*(-_hc2[8]*_t58 + _t202*_t62 + _t222) + _t203*_t62 - _t220*_t9 + _t221) + _t201*_t62 + _t216*_t37 - _t9*(_hc2[10]*_t137 + _hc2[6]*_t130 + _t104*_t61 + _t14*_t220 + _t199*_t62 - _t9*(_hc2[10]*_t61 - _hc2[13]*_t58 + _t196*_t62))) + _hc2[0]*(_hc1[1]*_t217 - _hc1[6]*_t20*_t215 + _t118*_t61 + _t139*_t90 + _t14*(_hc1[7]*_t137 + _t116*_t61 + _t14*(-_hc1[8]*_t58 + _t210*_t62 + _t227) + _t211*_t62 - _t225*_t9 + _t226) + _t141*_t91 + _t209*_t62 + _t216*_t51 - _t9*(_hc1[10]*_t137 + _hc1[6]*_t130 + _t113*_t61 + _t14*_t225 + _t207*_t62 - _t9*(_hc1[10]*_t61 - _hc1[13]*_t58 + _t204*_t62))) + _t110*_t25 + _t119*_t23 + 0.3e1*_t135*_t17 + 0.3e1*_t142*_t15 + 0.3e1*_t47*_t65 + 0.3e1*_t52*_t63);
  const double d4F_dna2_dgaa2 = 0.2e1*_t146 + 0.2e1*_t147 - _t15*_t70*_t79 + (0.1e1 / 0.2e1)*_t15*_t80 + 0.2e1*_t162 + 0.2e1*_t165 - _t228*_t71 + _t228*_t78 + na*(_hc1[0]*(_hc2[1]*_t233 - _hc2[6]*_t231 + _hc2[7]*_t232 - _t108*_t159 + _t134*_t234 + _t14*(_hc2[7]*_t150 - _hc2[8]*_t163 - _t106*_t159 + _t160*_t202 + _t21*_t222 + _t235) + _t158*_t37 + _t160*_t203 + _t21*_t221 - _t9*(_hc2[10]*_t150 - _hc2[11]*_t163 + _hc2[6]*_t158 - _t131*_t159 + _t160*_t219 + _t21*_t218)) + _hc2[0]*(_hc1[1]*_t233 - _hc1[6]*_t231 + _hc1[7]*_t232 - _t117*_t159 + _t14*(_hc1[7]*_t150 - _hc1[8]*_t163 - _t115*_t159 + _t160*_t210 + _t21*_t227 + _t236) + _t141*_t234 + _t158*_t51 + _t160*_t211 + _t21*_t226 - _t9*(_hc1[10]*_t150 - _hc1[11]*_t163 + _hc1[6]*_t158 - _t138*_t159 + _t160*_t224 + _t21*_t223)) + _t135*_t24 + _t142*_t22 + 0.2e1*_t15*_t164 + 0.2e1*_t161*_t17 - _t229*_t73 + _t229*_t80 - _t230*_t71 + _t230*_t78 + 0.4e1*_t63*_t65);
  const double d4F_dna_dgaa3 = _t185 + na*(_hc1[0]*(_hc2[1]*_t244 - _hc2[6]*_t241 - _hc2[8]*_t243 - _t106*_t175 - _t133*_t246 + _t152*_t242 + _t180*_t202 + _t222*_t248 + _t235*_t247 + _t245*_t36) + _hc2[0]*(_hc1[1]*_t244 - _hc1[6]*_t241 + _hc1[7]*_t151*_t242 - _hc1[8]*_t243 - _t115*_t175 - _t140*_t246 + _t180*_t210 + _t227*_t248 + _t236*_t247 + _t245*_t50) - _hc2[2]*_t17*_t175 + _hc2[3]*_t17*_t180 + _t15*_t172 - _t15*_t183 + _t15*_t184 + _t161*_t212 + _t164*_t213 + _t17*_t170 - _t237*_t73 + _t237*_t80 - _t238*_t71 + _t238*_t78);
  const double d4F_dgaa4 = na*(-_hc1[0]*_hc2[1]*_t249 + _hc1[0]*_hc2[4]*_t255 - _hc1[1]*_hc2[0]*_t249 - _hc1[1]*_hc2[2]*_t256 + _hc1[1]*_hc2[3]*_t257 + _hc1[2]*_hc2[0]*_t251 - _hc1[2]*_hc2[1]*_t256 + (0.3e1 / 0.8e1)*_hc1[2]*_hc2[2]*_t254 - _hc1[3]*_hc2[0]*_t253 + _hc1[3]*_hc2[1]*_t257 + _hc1[4]*_hc2[0]*_t255 + _t176*_t251 - _t181*_t253 + (0.15e2 / 0.8e1)*_t182*_t250);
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
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  double _hc0[35];
  tp(p, _t6, _t9, _t10*_t12, _hc0);
  double _hc1[35];
  fH(p, _t6, _t9, _hc0[0], _hc1);
  double _hc2[35];
  zvpbeint_ff(p, _t6, _t9, _hc0[0], _hc2);
  double _hc3[15];
  f_pw(p, _t6, _t9, _hc3);
  const double _t13 = _hc1[0]*_hc2[0] + _hc3[0];
  const double zk = _t13;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t14 = (0.1e1 / 0.6e1)*_t10;
  const double _t15 = _t14*_t4;
  const double _t18 = (0.1e1 / (_t1 * _t1));
  const double _t19 = _t18*_t7;
  const double _t20 = -_t19 + _t8;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t23 = (0.4e1 / 0.3e1)*_t12;
  const double _t34 = -_t19 - _t8;
  const double _t42 = (0.1e1 / (_t12));
  const double _t43 = _t10*_t42;
  double _hc4[35];
  tp(p, _t6, _t9, 0, _hc4);
  const double _t16 = -_hc3[5]*_t15;
  const double _t17 = -_hc2[15]*_t15;
  const double _t22 = _hc4[1]*_t21;
  const double _t24 = _hc0[15]*_t4;
  const double _t25 = _t14*_t24 + _t22*_t23;
  const double _t26 = _hc0[5]*_t20 - _t25;
  const double _t27 = _hc2[1]*_t26 + _hc2[5]*_t20 + _t17;
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = -_hc1[15]*_t15;
  const double _t30 = _hc1[1]*_t26 + _hc1[5]*_t20 + _t29;
  const double _t31 = _hc2[0]*_t30;
  const double _t32 = _hc3[1]*_t20;
  const double _t33 = _t28 + _t31 + _t32;
  const double _t35 = _hc0[5]*_t34 - _t25;
  const double _t36 = _hc2[1]*_t35 + _hc2[5]*_t34 + _t17;
  const double _t37 = _hc1[0]*_t36;
  const double _t38 = _hc1[1]*_t35 + _hc1[5]*_t34 + _t29;
  const double _t39 = _hc2[0]*_t38;
  const double _t40 = _hc3[1]*_t34;
  const double _t41 = _t37 + _t39 + _t40;
  const double _t44 = _hc4[1]*_t43;
  const double _t45 = _hc2[1]*_t44;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _hc1[1]*_t44;
  const double _t48 = _hc2[0]*_t47;
  const double _t49 = (0.1e1 / 0.2e1)*_t46 + (0.1e1 / 0.2e1)*_t48;
  const double _t50 = _t1*_t49;
  const double _t51 = _t46 + _t48;
  const double dF_dna = _t1*(_t16 + _t33) + _t13;
  const double dF_dnb = _t1*(_t16 + _t41) + _t13;
  const double dF_dgaa = _t50;
  const double dF_dgab = _t1*_t51;
  const double dF_dgbb = _t50;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t53 = (0.1e1 / 0.3e1)*_t10;
  const double _t55 = (0.2e1 / 0.9e1)*_t21;
  const double _t56 = _t4*_t55;
  const double _t59 = 0.2e1*_t18;
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t61 = 0.2e1*_t60;
  const double _t62 = _t61*_t7;
  const double _t63 = -_t59 + _t62;
  const double _t72 = _t21*_t23;
  const double _t80 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t81 = (0.28e2 / 0.9e1)*_t80;
  const double _t132 = _t59 + _t62;
  const double _t145 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t146 = _t145*_t4;
  const double _t198 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t199 = _t10*_t198;
  const double _t52 = _hc3[5]*_t4;
  const double _t54 = -_t52*_t53;
  const double _t57 = _hc3[5]*_t56;
  const double _t58 = _hc2[15]*_t56;
  const double _t64 = -_hc2[25]*_t15;
  const double _t65 = _hc2[16]*_t26 + _hc2[19]*_t20 + _t64;
  const double _t66 = -_hc2[19]*_t15;
  const double _t67 = _hc2[6]*_t26 + _hc2[9]*_t20 + _t66;
  const double _t68 = -_hc2[16]*_t15;
  const double _t69 = _hc2[6]*_t20;
  const double _t70 = _hc2[2]*_t26;
  const double _t71 = _t68 + _t69 + _t70;
  const double _t73 = _hc0[19]*_t15 + _hc4[6]*_t72;
  const double _t74 = _hc0[9]*_t20 - _t73;
  const double _t75 = _hc4[16]*_t15;
  const double _t76 = _hc4[6]*_t20 - _t75;
  const double _t77 = _hc0[25]*_t15 + _hc4[16]*_t72;
  const double _t78 = _hc0[19]*_t20 - _t77;
  const double _t79 = _hc4[1]*_t12;
  const double _t82 = _t24*_t55 + _t79*_t81;
  const double _t83 = _hc0[5]*_t63 - _t15*_t78 + _t20*_t74 - _t72*_t76 + _t82;
  const double _t84 = _hc2[1]*_t83 + _hc2[5]*_t63 - _t15*_t65 + _t20*_t67 + _t26*_t71 + _t58;
  const double _t85 = _hc1[0]*_t84;
  const double _t86 = _hc1[15]*_t56;
  const double _t87 = -_hc1[25]*_t15;
  const double _t88 = _hc1[16]*_t26 + _hc1[19]*_t20 + _t87;
  const double _t89 = -_hc1[19]*_t15;
  const double _t90 = _hc1[6]*_t26 + _hc1[9]*_t20 + _t89;
  const double _t91 = -_hc1[16]*_t15;
  const double _t92 = _hc1[6]*_t20;
  const double _t93 = _hc1[2]*_t26;
  const double _t94 = _t91 + _t92 + _t93;
  const double _t95 = _hc1[1]*_t83 + _hc1[5]*_t63 - _t15*_t88 + _t20*_t90 + _t26*_t94 + _t86;
  const double _t96 = _hc2[0]*_t95;
  const double _t97 = _hc3[1]*_t63;
  const double _t98 = -_hc3[6]*_t15;
  const double _t99 = _hc3[2]*_t20 + _t98;
  const double _t100 = _t20*_t99;
  const double _t101 = _t27*_t30;
  const double _t102 = -_hc3[9]*_t15;
  const double _t103 = _hc3[6]*_t20 + _t102;
  const double _t104 = _t100 + 0.2e1*_t101 - _t103*_t15 + _t85 + _t96 + _t97;
  const double _t105 = _hc0[9]*_t34 - _t73;
  const double _t106 = _hc4[6]*_t34 - _t75;
  const double _t107 = _hc0[19]*_t34 - _t77;
  const double _t108 = -_t106*_t72 - _t107*_t15 + _t82;
  const double _t109 = _hc0[5]*_t62 + _t105*_t20 + _t108;
  const double _t110 = _hc2[6]*_t35 + _hc2[9]*_t34 + _t66;
  const double _t111 = _hc2[6]*_t34;
  const double _t112 = _hc2[2]*_t35;
  const double _t113 = _t111 + _t112 + _t68;
  const double _t114 = _hc2[16]*_t35 + _hc2[19]*_t34 + _t64;
  const double _t115 = -_t114*_t15 + _t58;
  const double _t116 = _hc2[1]*_t109 + _hc2[5]*_t62 + _t110*_t20 + _t113*_t26 + _t115;
  const double _t117 = _hc1[0]*_t116;
  const double _t118 = _hc1[6]*_t35 + _hc1[9]*_t34 + _t89;
  const double _t119 = _hc1[6]*_t34;
  const double _t120 = _hc1[2]*_t35;
  const double _t121 = _t119 + _t120 + _t91;
  const double _t122 = _hc1[16]*_t35 + _hc1[19]*_t34 + _t87;
  const double _t123 = -_t122*_t15 + _t86;
  const double _t124 = _hc1[1]*_t109 + _hc1[5]*_t62 + _t118*_t20 + _t121*_t26 + _t123;
  const double _t125 = _hc2[0]*_t124;
  const double _t126 = _hc3[2]*_t34 + _t98;
  const double _t127 = _t126*_t20;
  const double _t128 = _t30*_t36;
  const double _t129 = _t27*_t38;
  const double _t130 = _hc3[6]*_t34 + _t102;
  const double _t131 = -_t130*_t15 + _t57;
  const double _t133 = _hc0[5]*_t132 + _t105*_t34 + _t108;
  const double _t134 = _hc2[1]*_t133 + _hc2[5]*_t132 + _t110*_t34 + _t113*_t35 + _t115;
  const double _t135 = _hc1[0]*_t134;
  const double _t136 = _hc1[1]*_t133 + _hc1[5]*_t132 + _t118*_t34 + _t121*_t35 + _t123;
  const double _t137 = _hc2[0]*_t136;
  const double _t138 = _hc3[1]*_t132;
  const double _t139 = _t126*_t34;
  const double _t140 = 0.2e1*_t38;
  const double _t141 = _t135 + _t137 + _t138 + _t139 + _t140*_t36;
  const double _t142 = _t27*_t47;
  const double _t143 = _t30*_t45;
  const double _t144 = _hc4[1]*_t42;
  const double _t147 = _t144*_t146;
  const double _t148 = (0.1e1 / 0.12e2)*_t147;
  const double _t149 = -_hc2[16]*_t148;
  const double _t150 = _t44*_t69;
  const double _t151 = _t44*_t70;
  const double _t152 = _t22*_t42;
  const double _t153 = _hc4[16]*_t42;
  const double _t154 = _t153*_t4;
  const double _t155 = _t145*_t154;
  const double _t156 = (0.2e1 / 0.3e1)*_t152 + (0.1e1 / 0.12e2)*_t155;
  const double _t157 = (0.1e1 / 0.2e1)*_hc4[6]*_t10*_t20*_t42 - _t156;
  const double _t158 = _hc2[1]*_t157 + _t149 + (0.1e1 / 0.2e1)*_t150 + (0.1e1 / 0.2e1)*_t151;
  const double _t159 = _hc1[0]*_t158;
  const double _t160 = -_hc1[16]*_t148;
  const double _t161 = _t44*_t92;
  const double _t162 = _t44*_t93;
  const double _t163 = _hc1[1]*_t157 + _t160 + (0.1e1 / 0.2e1)*_t161 + (0.1e1 / 0.2e1)*_t162;
  const double _t164 = _hc2[0]*_t163;
  const double _t165 = (0.1e1 / 0.2e1)*_t142 + (0.1e1 / 0.2e1)*_t143 + _t159 + _t164;
  const double _t166 = _t1*_t165 + _t49;
  const double _t167 = (0.1e1 / 0.6e1)*_t147;
  const double _t168 = -_hc2[16]*_t167;
  const double _t169 = (0.4e1 / 0.3e1)*_t152 + (0.1e1 / 0.6e1)*_t155;
  const double _t170 = _hc4[6]*_t10*_t20*_t42 - _t169;
  const double _t171 = _hc2[1]*_t170 + _t150 + _t151 + _t168;
  const double _t172 = _hc1[0]*_t171;
  const double _t173 = -_hc1[16]*_t167;
  const double _t174 = _hc1[1]*_t170 + _t161 + _t162 + _t173;
  const double _t175 = _hc2[0]*_t174;
  const double _t176 = _t142 + _t143;
  const double _t177 = _t172 + _t175 + _t176;
  const double _t178 = _t36*_t47;
  const double _t179 = _t38*_t45;
  const double _t180 = _t111*_t44;
  const double _t181 = _t112*_t44;
  const double _t182 = (0.1e1 / 0.2e1)*_hc4[6]*_t10*_t34*_t42 - _t156;
  const double _t183 = _hc2[1]*_t182 + _t149 + (0.1e1 / 0.2e1)*_t180 + (0.1e1 / 0.2e1)*_t181;
  const double _t184 = _hc1[0]*_t183;
  const double _t185 = _t119*_t44;
  const double _t186 = _t120*_t44;
  const double _t187 = _hc1[1]*_t182 + _t160 + (0.1e1 / 0.2e1)*_t185 + (0.1e1 / 0.2e1)*_t186;
  const double _t188 = _hc2[0]*_t187;
  const double _t189 = (0.1e1 / 0.2e1)*_t178 + (0.1e1 / 0.2e1)*_t179 + _t184 + _t188;
  const double _t190 = _t1*_t189 + _t49;
  const double _t191 = _hc4[6]*_t10*_t34*_t42 - _t169;
  const double _t192 = _hc2[1]*_t191 + _t168 + _t180 + _t181;
  const double _t193 = _hc1[0]*_t192;
  const double _t194 = _hc1[1]*_t191 + _t173 + _t185 + _t186;
  const double _t195 = _hc2[0]*_t194;
  const double _t196 = _t178 + _t179;
  const double _t197 = _t193 + _t195 + _t196;
  const double _t200 = _hc4[1]*_t199;
  const double _t201 = _hc2[1]*_t200;
  const double _t202 = _hc1[0]*_t201;
  const double _t203 = _hc1[1]*_t200;
  const double _t204 = _hc2[0]*_t203;
  const double _t205 = ((_hc4[1]) * (_hc4[1]));
  const double _t206 = _t205/_t11;
  const double _t207 = _t145*_t206;
  const double _t208 = _hc2[2]*_t207;
  const double _t209 = _hc1[0]*_t208;
  const double _t210 = _hc1[1]*_hc2[1];
  const double _t211 = _t207*_t210;
  const double _t212 = _hc1[2]*_t207;
  const double _t213 = _hc2[0]*_t212;
  const double _t214 = -0.1e1 / 0.4e1*_t202 - 0.1e1 / 0.4e1*_t204 + (0.1e1 / 0.4e1)*_t209 + (0.1e1 / 0.2e1)*_t211 + (0.1e1 / 0.4e1)*_t213;
  const double _t215 = _t1*_t214;
  const double _t216 = -0.1e1 / 0.2e1*_t202 - 0.1e1 / 0.2e1*_t204 + (0.1e1 / 0.2e1)*_t209 + _t211 + (0.1e1 / 0.2e1)*_t213;
  const double _t217 = _t1*_t216;
  const double _t218 = -_t202 - _t204 + _t209 + 0.2e1*_t211 + _t213;
  const double d2F_dna2 = _t1*(_t104 + _t57) + 0.2e1*_t28 + 0.2e1*_t31 + 0.2e1*_t32 + _t54;
  const double d2F_dna_dnb = _t1*(_hc3[1]*_t62 + _t117 + _t125 + _t127 + _t128 + _t129 + _t131) + _t33 + _t41 + _t54;
  const double d2F_dnb2 = _t1*(_t131 + _t141) + 0.2e1*_t37 + 0.2e1*_t39 + 0.2e1*_t40 + _t54;
  const double d2F_dna_dgaa = _t166;
  const double d2F_dna_dgab = _t1*_t177 + _t51;
  const double d2F_dna_dgbb = _t166;
  const double d2F_dnb_dgaa = _t190;
  const double d2F_dnb_dgab = _t1*_t197 + _t51;
  const double d2F_dnb_dgbb = _t190;
  const double d2F_dgaa2 = _t215;
  const double d2F_dgaa_dgab = _t217;
  const double d2F_dgaa_dgbb = _t215;
  const double d2F_dgab2 = _t1*_t218;
  const double d2F_dgab_dgbb = _t217;
  const double d2F_dgbb2 = _t215;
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
  const double _t219 = (0.2e1 / 0.3e1)*_t21;
  const double _t221 = _t10*_t5;
  const double _t222 = (0.14e2 / 0.27e2)*_t80;
  const double _t224 = (0.4e1 / 0.9e1)*_t21;
  const double _t225 = _t224*_t4;
  const double _t227 = _t222*_t4;
  const double _t229 = 0.6e1*_t60;
  const double _t230 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t231 = _t230*_t7;
  const double _t232 = 0.6e1*_t231;
  const double _t233 = _t229 - _t232;
  const double _t234 = 0.2e1*_t63;
  const double _t269 = _t12*_t81;
  const double _t279 = (0.56e2 / 0.9e1)*_t80;
  const double _t285 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t286 = (0.280e3 / 0.27e2)*_t285;
  const double _t337 = -_t232 + 0.2e1*_t60;
  const double _t409 = 0.4e1*_t60;
  const double _t424 = _t409*_t7;
  const double _t444 = -_t229 - _t232;
  const double _t445 = 0.2e1*_t132;
  const double _t446 = _t12*_t279;
  const double _t462 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t463 = _t4*_t462;
  const double _t483 = _t146*_t42;
  const double _t484 = (0.1e1 / 0.12e2)*_t483;
  const double _t487 = _t219*_t42;
  const double _t491 = (0.14e2 / 0.9e1)*_t80;
  const double _t526 = (0.4e1 / 0.3e1)*_t21;
  const double _t527 = (0.1e1 / 0.6e1)*_t483;
  const double _t530 = _t42*_t526;
  const double _t641 = (0.1e1 / 0.24e2)*_t146;
  const double _t749 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t754 = (0.1e1 / (_t11 * _t11));
  const double _t220 = _t219*_t52;
  const double _t223 = -_t222*_t52;
  const double _t226 = _t103*_t225;
  const double _t228 = -_hc2[15]*_t227;
  const double _t235 = 0.2e1*_t83;
  const double _t236 = _hc2[25]*_t56;
  const double _t237 = -_hc2[31]*_t15;
  const double _t238 = _hc2[26]*_t26 + _hc2[28]*_t20 + _t237;
  const double _t239 = -_hc2[28]*_t15;
  const double _t240 = _hc2[20]*_t26 + _hc2[22]*_t20 + _t239;
  const double _t241 = -_hc2[26]*_t15;
  const double _t242 = _hc2[20]*_t20;
  const double _t243 = _hc2[17]*_t26;
  const double _t244 = _t241 + _t242 + _t243;
  const double _t245 = _hc2[16]*_t83 + _hc2[19]*_t63 - _t15*_t238 + _t20*_t240 + _t236 + _t244*_t26;
  const double _t246 = _hc2[19]*_t56;
  const double _t247 = -_hc2[22]*_t15;
  const double _t248 = _hc2[10]*_t26 + _hc2[12]*_t20 + _t247;
  const double _t249 = -_hc2[20]*_t15;
  const double _t250 = _hc2[10]*_t20;
  const double _t251 = _hc2[7]*_t26;
  const double _t252 = _t249 + _t250 + _t251;
  const double _t253 = _hc2[6]*_t83 + _hc2[9]*_t63 - _t15*_t240 + _t20*_t248 + _t246 + _t252*_t26;
  const double _t254 = _hc2[16]*_t56;
  const double _t255 = _hc2[6]*_t63;
  const double _t256 = -_hc2[17]*_t15;
  const double _t257 = _hc2[7]*_t20;
  const double _t258 = _hc2[3]*_t26;
  const double _t259 = _t256 + _t257 + _t258;
  const double _t260 = _hc2[2]*_t83;
  const double _t261 = -_t15*_t244 + _t20*_t252 + _t254 + _t255 + _t259*_t26 + _t260;
  const double _t262 = _hc0[22]*_t15 + _hc4[10]*_t72;
  const double _t263 = _hc0[12]*_t20 - _t262;
  const double _t264 = -_hc4[20]*_t15;
  const double _t265 = _hc4[10]*_t20;
  const double _t266 = _t264 + _t265;
  const double _t267 = _hc0[28]*_t15 + _hc4[20]*_t72;
  const double _t268 = _hc0[22]*_t20 - _t267;
  const double _t270 = _hc0[19]*_t56 + _hc4[6]*_t269;
  const double _t271 = _hc0[9]*_t63 - _t15*_t268 + _t20*_t263 - _t266*_t72 + _t270;
  const double _t272 = _hc4[16]*_t56;
  const double _t273 = _hc4[6]*_t63;
  const double _t274 = -_hc4[26]*_t15;
  const double _t275 = _hc4[20]*_t20;
  const double _t276 = _t274 + _t275;
  const double _t277 = -_t15*_t276 + _t20*_t266 + _t272 + _t273;
  const double _t278 = _t12*_t76;
  const double _t280 = _hc0[31]*_t15 + _hc4[26]*_t72;
  const double _t281 = _hc0[28]*_t20 - _t280;
  const double _t282 = _hc0[25]*_t56 + _hc4[16]*_t269;
  const double _t283 = _hc0[19]*_t63 - _t15*_t281 + _t20*_t268 - _t276*_t72 + _t282;
  const double _t284 = _t4*_t78;
  const double _t287 = _t286*_t79;
  const double _t288 = _t222*_t24;
  const double _t289 = -_t287 - _t288;
  const double _t290 = _hc0[5]*_t233 - _t15*_t283 + _t20*_t271 + _t224*_t284 + _t234*_t74 - _t277*_t72 + _t278*_t279 + _t289;
  const double _t291 = _hc2[1]*_t290 + _hc2[5]*_t233 - _t15*_t245 + _t20*_t253 + _t225*_t65 + _t228 + _t234*_t67 + _t235*_t71 + _t26*_t261;
  const double _t292 = _hc1[0]*_t291;
  const double _t293 = -_hc1[15]*_t227;
  const double _t294 = _hc1[25]*_t56;
  const double _t295 = -_hc1[31]*_t15;
  const double _t296 = _hc1[26]*_t26 + _hc1[28]*_t20 + _t295;
  const double _t297 = -_hc1[28]*_t15;
  const double _t298 = _hc1[20]*_t26 + _hc1[22]*_t20 + _t297;
  const double _t299 = -_hc1[26]*_t15;
  const double _t300 = _hc1[20]*_t20;
  const double _t301 = _hc1[17]*_t26;
  const double _t302 = _t299 + _t300 + _t301;
  const double _t303 = _hc1[16]*_t83 + _hc1[19]*_t63 - _t15*_t296 + _t20*_t298 + _t26*_t302 + _t294;
  const double _t304 = _hc1[19]*_t56;
  const double _t305 = -_hc1[22]*_t15;
  const double _t306 = _hc1[10]*_t26 + _hc1[12]*_t20 + _t305;
  const double _t307 = -_hc1[20]*_t15;
  const double _t308 = _hc1[10]*_t20;
  const double _t309 = _hc1[7]*_t26;
  const double _t310 = _t307 + _t308 + _t309;
  const double _t311 = _hc1[6]*_t83 + _hc1[9]*_t63 - _t15*_t298 + _t20*_t306 + _t26*_t310 + _t304;
  const double _t312 = _hc1[16]*_t56;
  const double _t313 = _hc1[6]*_t63;
  const double _t314 = -_hc1[17]*_t15;
  const double _t315 = _hc1[7]*_t20;
  const double _t316 = _hc1[3]*_t26;
  const double _t317 = _t314 + _t315 + _t316;
  const double _t318 = _hc1[2]*_t83;
  const double _t319 = -_t15*_t302 + _t20*_t310 + _t26*_t317 + _t312 + _t313 + _t318;
  const double _t320 = _hc1[1]*_t290 + _hc1[5]*_t233 - _t15*_t303 + _t20*_t311 + _t225*_t88 + _t234*_t90 + _t235*_t94 + _t26*_t319 + _t293;
  const double _t321 = _hc2[0]*_t320;
  const double _t322 = _hc3[1]*_t233;
  const double _t323 = _hc3[6]*_t56;
  const double _t324 = _hc3[10]*_t15;
  const double _t325 = _hc3[7]*_t20 - _t324;
  const double _t326 = -_hc3[7]*_t15;
  const double _t327 = _hc3[3]*_t20 + _t326;
  const double _t328 = _hc3[2]*_t63 - _t15*_t325 + _t20*_t327 + _t323;
  const double _t329 = _t20*_t328;
  const double _t330 = _t30*_t84;
  const double _t331 = _t27*_t95;
  const double _t332 = _hc3[9]*_t56;
  const double _t333 = -_hc3[12]*_t15;
  const double _t334 = _hc3[10]*_t20 + _t333;
  const double _t335 = _hc3[6]*_t63 - _t15*_t334 + _t20*_t325 + _t332;
  const double _t336 = -_t15*_t335 + _t234*_t99 + _t292 + _t321 + _t322 + _t329 + 0.3e1*_t330 + 0.3e1*_t331;
  const double _t338 = _hc3[1]*_t337;
  const double _t339 = _t126*_t63;
  const double _t340 = _hc3[7]*_t34 - _t324;
  const double _t341 = _hc3[10]*_t34 + _t333;
  const double _t342 = -_t15*_t341 + _t332;
  const double _t343 = _hc3[6]*_t62 + _t20*_t340 + _t342;
  const double _t344 = _hc3[3]*_t34 + _t326;
  const double _t345 = -_t15*_t340 + _t323;
  const double _t346 = _hc3[2]*_t62 + _t20*_t344 + _t345;
  const double _t347 = _t20*_t346;
  const double _t348 = 0.2e1*_t30;
  const double _t349 = 0.2e1*_t124;
  const double _t350 = _t38*_t84;
  const double _t351 = _t36*_t95;
  const double _t352 = _hc2[20]*_t35 + _hc2[22]*_t34 + _t239;
  const double _t353 = _hc2[20]*_t34;
  const double _t354 = _hc2[17]*_t35;
  const double _t355 = _t241 + _t353 + _t354;
  const double _t356 = _hc2[26]*_t35 + _hc2[28]*_t34 + _t237;
  const double _t357 = -_t15*_t356 + _t236;
  const double _t358 = _hc2[16]*_t109 + _hc2[19]*_t62 + _t20*_t352 + _t26*_t355 + _t357;
  const double _t359 = _hc2[10]*_t35 + _hc2[12]*_t34 + _t247;
  const double _t360 = _hc2[10]*_t34;
  const double _t361 = _hc2[7]*_t35;
  const double _t362 = _t249 + _t360 + _t361;
  const double _t363 = -_t15*_t352 + _t246;
  const double _t364 = _hc2[6]*_t109 + _hc2[9]*_t62 + _t20*_t359 + _t26*_t362 + _t363;
  const double _t365 = _hc2[2]*_t109;
  const double _t366 = _hc2[7]*_t34;
  const double _t367 = _hc2[3]*_t35;
  const double _t368 = _t256 + _t366 + _t367;
  const double _t369 = -_t15*_t355 + _t254;
  const double _t370 = _hc2[6]*_t62 + _t20*_t362 + _t26*_t368 + _t365 + _t369;
  const double _t371 = _hc0[12]*_t34 - _t262;
  const double _t372 = _hc4[10]*_t34;
  const double _t373 = _t264 + _t372;
  const double _t374 = _hc0[22]*_t34 - _t267;
  const double _t375 = -_t15*_t374 + _t270 - _t373*_t72;
  const double _t376 = _hc0[9]*_t62 + _t20*_t371 + _t375;
  const double _t377 = _hc4[20]*_t34;
  const double _t378 = _t274 + _t377;
  const double _t379 = -_t15*_t378 + _t272;
  const double _t380 = _hc4[6]*_t62 + _t20*_t373 + _t379;
  const double _t381 = _hc0[28]*_t34 - _t280;
  const double _t382 = -_t15*_t381 + _t282 - _t378*_t72;
  const double _t383 = _hc0[19]*_t62 + _t20*_t374 + _t382;
  const double _t384 = _hc0[5]*_t337 + _t105*_t63 + _t106*_t269 + _t107*_t56 - _t15*_t383 + _t20*_t376 + _t269*_t76 + _t289 - _t380*_t72 + _t56*_t78 + _t62*_t74;
  const double _t385 = _hc2[1]*_t384 + _hc2[5]*_t337 + _t109*_t71 + _t110*_t63 + _t113*_t83 + _t114*_t56 - _t15*_t358 + _t20*_t364 + _t228 + _t26*_t370 + _t56*_t65 + _t62*_t67;
  const double _t386 = _hc1[0]*_t385;
  const double _t387 = _hc1[20]*_t35 + _hc1[22]*_t34 + _t297;
  const double _t388 = _hc1[20]*_t34;
  const double _t389 = _hc1[17]*_t35;
  const double _t390 = _t299 + _t388 + _t389;
  const double _t391 = _hc1[26]*_t35 + _hc1[28]*_t34 + _t295;
  const double _t392 = -_t15*_t391 + _t294;
  const double _t393 = _hc1[16]*_t109 + _hc1[19]*_t62 + _t20*_t387 + _t26*_t390 + _t392;
  const double _t394 = _hc1[10]*_t35 + _hc1[12]*_t34 + _t305;
  const double _t395 = _hc1[10]*_t34;
  const double _t396 = _hc1[7]*_t35;
  const double _t397 = _t307 + _t395 + _t396;
  const double _t398 = -_t15*_t387 + _t304;
  const double _t399 = _hc1[6]*_t109 + _hc1[9]*_t62 + _t20*_t394 + _t26*_t397 + _t398;
  const double _t400 = _hc1[2]*_t109;
  const double _t401 = _hc1[7]*_t34;
  const double _t402 = _hc1[3]*_t35;
  const double _t403 = _t314 + _t401 + _t402;
  const double _t404 = -_t15*_t390 + _t312;
  const double _t405 = _hc1[6]*_t62 + _t20*_t397 + _t26*_t403 + _t400 + _t404;
  const double _t406 = _hc1[1]*_t384 + _hc1[5]*_t337 + _t109*_t94 + _t118*_t63 + _t121*_t83 + _t122*_t56 - _t15*_t393 + _t20*_t399 + _t26*_t405 + _t293 + _t56*_t88 + _t62*_t90;
  const double _t407 = _hc2[0]*_t406;
  const double _t408 = _t130*_t4;
  const double _t410 = _hc3[1]*_t409;
  const double _t411 = 0.2e1*_t117 + 0.2e1*_t125 + 0.2e1*_t127 + 0.2e1*_t128 + 0.2e1*_t129 + _t410*_t7;
  const double _t412 = _hc4[6]*_t132;
  const double _t413 = _t34*_t373 + _t379 + _t412;
  const double _t414 = _t413*_t72;
  const double _t415 = _hc0[19]*_t132 + _t34*_t374 + _t382;
  const double _t416 = _t15*_t415;
  const double _t417 = _hc0[9]*_t132 + _t34*_t371 + _t375;
  const double _t418 = -_hc0[5]*_t232 - _hc0[5]*_t61 + 0.4e1*_t105*_t60*_t7 + (0.56e2 / 0.9e1)*_t106*_t12*_t80 + (0.4e1 / 0.9e1)*_t107*_t2*_t21*_t3 + _t20*_t417 - _t287 - _t288 - _t414 - _t416;
  const double _t419 = _hc2[6]*_t133 + _hc2[9]*_t132 + _t34*_t359 + _t35*_t362 + _t363;
  const double _t420 = _hc2[2]*_t133;
  const double _t421 = _hc2[6]*_t132;
  const double _t422 = _t34*_t362 + _t35*_t368 + _t369 + _t420 + _t421;
  const double _t423 = 0.2e1*_t109;
  const double _t425 = _hc2[16]*_t133 + _hc2[19]*_t132 + _t34*_t352 + _t35*_t355 + _t357;
  const double _t426 = _t114*_t225 - _t15*_t425 + _t228;
  const double _t427 = _hc2[1]*_t418 - _hc2[5]*_t232 - _hc2[5]*_t61 + _t110*_t424 + _t113*_t423 + _t20*_t419 + _t26*_t422 + _t426;
  const double _t428 = _hc1[0]*_t427;
  const double _t429 = _hc1[6]*_t133 + _hc1[9]*_t132 + _t34*_t394 + _t35*_t397 + _t398;
  const double _t430 = _hc1[2]*_t133;
  const double _t431 = _hc1[6]*_t132;
  const double _t432 = _t34*_t397 + _t35*_t403 + _t404 + _t430 + _t431;
  const double _t433 = _hc1[16]*_t133 + _hc1[19]*_t132 + _t34*_t387 + _t35*_t390 + _t392;
  const double _t434 = _t122*_t225 - _t15*_t433 + _t293;
  const double _t435 = _hc1[1]*_t418 - _hc1[5]*_t232 - _hc1[5]*_t61 + _t118*_t424 + _t121*_t423 + _t20*_t429 + _t26*_t432 + _t434;
  const double _t436 = _hc2[0]*_t435;
  const double _t437 = _hc3[2]*_t132 + _t34*_t344 + _t345;
  const double _t438 = _t20*_t437;
  const double _t439 = _t134*_t30;
  const double _t440 = _t136*_t27;
  const double _t441 = _hc3[6]*_t132 + _t34*_t340 + _t342;
  const double _t442 = _t130*_t225 - _t15*_t441 + _t223;
  const double _t443 = -_t130*_t221 + _t220;
  const double _t447 = _hc0[5]*_t444 + _t105*_t445 + _t106*_t446 + _t107*_t225 + _t289 + _t34*_t417 - _t414 - _t416;
  const double _t448 = 0.2e1*_t133;
  const double _t449 = _hc2[1]*_t447 + _hc2[5]*_t444 + _t110*_t445 + _t113*_t448 + _t34*_t419 + _t35*_t422 + _t426;
  const double _t450 = _hc1[0]*_t449;
  const double _t451 = _hc1[1]*_t447 + _hc1[5]*_t444 + _t118*_t445 + _t121*_t448 + _t34*_t429 + _t35*_t432 + _t434;
  const double _t452 = _hc2[0]*_t451;
  const double _t453 = _hc3[1]*_t444;
  const double _t454 = _t34*_t437;
  const double _t455 = 0.3e1*_t38;
  const double _t456 = 0.3e1*_t36;
  const double _t457 = _t126*_t445 + _t134*_t455 + _t136*_t456 + _t450 + _t452 + _t453 + _t454;
  const double _t458 = 0.6e1*_t38;
  const double _t459 = 0.2e1*_t27;
  const double _t460 = _t47*_t84;
  const double _t461 = _t45*_t95;
  const double _t464 = _t144*_t463;
  const double _t465 = (0.1e1 / 0.9e1)*_t464;
  const double _t466 = _hc2[16]*_t465;
  const double _t467 = _t255*_t44;
  const double _t468 = -_hc2[26]*_t148;
  const double _t469 = _t242*_t44;
  const double _t470 = _t243*_t44;
  const double _t471 = _hc2[16]*_t157 + _t468 + (0.1e1 / 0.2e1)*_t469 + (0.1e1 / 0.2e1)*_t470;
  const double _t472 = -_hc2[20]*_t148;
  const double _t473 = _t250*_t44;
  const double _t474 = _t251*_t44;
  const double _t475 = _hc2[6]*_t157 + _t472 + (0.1e1 / 0.2e1)*_t473 + (0.1e1 / 0.2e1)*_t474;
  const double _t476 = -_hc2[17]*_t148;
  const double _t477 = _t257*_t44;
  const double _t478 = _t258*_t44;
  const double _t479 = _hc2[2]*_t157;
  const double _t480 = _t476 + (0.1e1 / 0.2e1)*_t477 + (0.1e1 / 0.2e1)*_t478 + _t479;
  const double _t481 = _t260*_t44;
  const double _t482 = _hc4[6]*_t42;
  const double _t485 = _hc4[20]*_t484 + _t219*_t482;
  const double _t486 = (0.1e1 / 0.2e1)*_hc4[10]*_t10*_t20*_t42 - _t485;
  const double _t488 = _t273*_t43;
  const double _t489 = _hc4[16]*_t487 + _hc4[26]*_t484;
  const double _t490 = (0.1e1 / 0.2e1)*_hc4[20]*_t10*_t20*_t42 - _t489;
  const double _t492 = _t154*_t462;
  const double _t493 = _t144*_t491 + (0.1e1 / 0.9e1)*_t492;
  const double _t494 = -_t15*_t490 + _t20*_t486 - _t487*_t76 + (0.1e1 / 0.2e1)*_t488 + _t493;
  const double _t495 = _hc2[1]*_t494 - _t15*_t471 + _t157*_t71 + _t20*_t475 + _t26*_t480 + _t466 + (0.1e1 / 0.2e1)*_t467 + (0.1e1 / 0.2e1)*_t481;
  const double _t496 = _hc1[0]*_t495;
  const double _t497 = _hc1[16]*_t465;
  const double _t498 = _t313*_t44;
  const double _t499 = -_hc1[26]*_t148;
  const double _t500 = _t300*_t44;
  const double _t501 = _t301*_t44;
  const double _t502 = _hc1[16]*_t157 + _t499 + (0.1e1 / 0.2e1)*_t500 + (0.1e1 / 0.2e1)*_t501;
  const double _t503 = -_hc1[20]*_t148;
  const double _t504 = _t308*_t44;
  const double _t505 = _t309*_t44;
  const double _t506 = _hc1[6]*_t157 + _t503 + (0.1e1 / 0.2e1)*_t504 + (0.1e1 / 0.2e1)*_t505;
  const double _t507 = -_hc1[17]*_t148;
  const double _t508 = _t315*_t44;
  const double _t509 = _t316*_t44;
  const double _t510 = _hc1[2]*_t157;
  const double _t511 = _t507 + (0.1e1 / 0.2e1)*_t508 + (0.1e1 / 0.2e1)*_t509 + _t510;
  const double _t512 = _t318*_t44;
  const double _t513 = _hc1[1]*_t494 - _t15*_t502 + _t157*_t94 + _t20*_t506 + _t26*_t511 + _t497 + (0.1e1 / 0.2e1)*_t498 + (0.1e1 / 0.2e1)*_t512;
  const double _t514 = _hc2[0]*_t513;
  const double _t515 = _t158*_t348 + _t163*_t459 + (0.1e1 / 0.2e1)*_t460 + (0.1e1 / 0.2e1)*_t461 + _t496 + _t514;
  const double _t516 = _t1*_t515 + 0.2e1*_t159 + 0.2e1*_t164 + _t176;
  const double _t517 = (0.2e1 / 0.9e1)*_t464;
  const double _t518 = _hc2[16]*_t517;
  const double _t519 = -_hc2[26]*_t167;
  const double _t520 = _hc2[16]*_t170 + _t469 + _t470 + _t519;
  const double _t521 = -_hc2[20]*_t167;
  const double _t522 = _hc2[6]*_t170 + _t473 + _t474 + _t521;
  const double _t523 = -_hc2[17]*_t167;
  const double _t524 = _hc2[2]*_t170;
  const double _t525 = _t477 + _t478 + _t523 + _t524;
  const double _t528 = _hc4[20]*_t527 + _t482*_t526;
  const double _t529 = _hc4[10]*_t10*_t20*_t42 - _t528;
  const double _t531 = _hc4[16]*_t530 + _hc4[26]*_t527;
  const double _t532 = _hc4[20]*_t10*_t20*_t42 - _t531;
  const double _t533 = _t144*_t81 + (0.2e1 / 0.9e1)*_t492;
  const double _t534 = -_t15*_t532 + _t20*_t529 + _t488 - _t530*_t76 + _t533;
  const double _t535 = _hc2[1]*_t534 - _t15*_t520 + _t170*_t71 + _t20*_t522 + _t26*_t525 + _t467 + _t481 + _t518;
  const double _t536 = _hc1[0]*_t535;
  const double _t537 = _hc1[16]*_t517;
  const double _t538 = -_hc1[26]*_t167;
  const double _t539 = _hc1[16]*_t170 + _t500 + _t501 + _t538;
  const double _t540 = -_hc1[20]*_t167;
  const double _t541 = _hc1[6]*_t170 + _t504 + _t505 + _t540;
  const double _t542 = -_hc1[17]*_t167;
  const double _t543 = _hc1[2]*_t170;
  const double _t544 = _t508 + _t509 + _t542 + _t543;
  const double _t545 = _hc1[1]*_t534 - _t15*_t539 + _t170*_t94 + _t20*_t541 + _t26*_t544 + _t498 + _t512 + _t537;
  const double _t546 = _hc2[0]*_t545;
  const double _t547 = _t171*_t348 + _t174*_t459 + _t460 + _t461 + _t536 + _t546;
  const double _t548 = _t158*_t38;
  const double _t549 = _t163*_t36;
  const double _t550 = _t183*_t30;
  const double _t551 = _t187*_t27;
  const double _t552 = _t116*_t47;
  const double _t553 = _t124*_t45;
  const double _t554 = (0.1e1 / 0.2e1)*_hc4[10]*_t10*_t34*_t42 - _t485;
  const double _t555 = _t285*_t482;
  const double _t556 = _t555*_t7;
  const double _t557 = (0.1e1 / 0.2e1)*_hc4[20]*_t10*_t34*_t42 - _t489;
  const double _t558 = -_t106*_t487 - _t15*_t557 + _t493;
  const double _t559 = _t20*_t554 + _t556 + _t558;
  const double _t560 = _t360*_t44;
  const double _t561 = _t361*_t44;
  const double _t562 = _hc2[6]*_t182 + _t472 + (0.1e1 / 0.2e1)*_t560 + (0.1e1 / 0.2e1)*_t561;
  const double _t563 = _t366*_t44;
  const double _t564 = _t367*_t44;
  const double _t565 = _hc2[2]*_t182;
  const double _t566 = _t476 + (0.1e1 / 0.2e1)*_t563 + (0.1e1 / 0.2e1)*_t564 + _t565;
  const double _t567 = _t144*_t285;
  const double _t568 = _hc2[6]*_t567;
  const double _t569 = _t568*_t7;
  const double _t570 = _t365*_t44;
  const double _t571 = _t353*_t44;
  const double _t572 = _t354*_t44;
  const double _t573 = _hc2[16]*_t182 + _t468 + (0.1e1 / 0.2e1)*_t571 + (0.1e1 / 0.2e1)*_t572;
  const double _t574 = -_t15*_t573 + _t466;
  const double _t575 = _hc2[1]*_t559 + _t113*_t157 + _t20*_t562 + _t26*_t566 + _t569 + (0.1e1 / 0.2e1)*_t570 + _t574;
  const double _t576 = _hc1[0]*_t575;
  const double _t577 = _t395*_t44;
  const double _t578 = _t396*_t44;
  const double _t579 = _hc1[6]*_t182 + _t503 + (0.1e1 / 0.2e1)*_t577 + (0.1e1 / 0.2e1)*_t578;
  const double _t580 = _t401*_t44;
  const double _t581 = _t402*_t44;
  const double _t582 = _hc1[2]*_t182;
  const double _t583 = _t507 + (0.1e1 / 0.2e1)*_t580 + (0.1e1 / 0.2e1)*_t581 + _t582;
  const double _t584 = _hc1[6]*_t567;
  const double _t585 = _t584*_t7;
  const double _t586 = _t400*_t44;
  const double _t587 = _t388*_t44;
  const double _t588 = _t389*_t44;
  const double _t589 = _hc1[16]*_t182 + _t499 + (0.1e1 / 0.2e1)*_t587 + (0.1e1 / 0.2e1)*_t588;
  const double _t590 = -_t15*_t589 + _t497;
  const double _t591 = _hc1[1]*_t559 + _t121*_t157 + _t20*_t579 + _t26*_t583 + _t585 + (0.1e1 / 0.2e1)*_t586 + _t590;
  const double _t592 = _hc2[0]*_t591;
  const double _t593 = _t1*(_t548 + _t549 + _t550 + _t551 + (0.1e1 / 0.2e1)*_t552 + (0.1e1 / 0.2e1)*_t553 + _t576 + _t592) + _t165 + _t189;
  const double _t594 = _hc4[10]*_t10*_t34*_t42 - _t528;
  const double _t595 = _hc4[20]*_t10*_t34*_t42 - _t531;
  const double _t596 = -_t106*_t530 - _t15*_t595 + _t533;
  const double _t597 = _t20*_t594 + 0.2e1*_t556 + _t596;
  const double _t598 = _hc2[6]*_t191 + _t521 + _t560 + _t561;
  const double _t599 = _hc2[2]*_t191;
  const double _t600 = _t523 + _t563 + _t564 + _t599;
  const double _t601 = _hc2[16]*_t191 + _t519 + _t571 + _t572;
  const double _t602 = -_t15*_t601 + _t518;
  const double _t603 = _hc2[1]*_t597 + _t113*_t170 + _t20*_t598 + _t26*_t600 + 0.2e1*_t569 + _t570 + _t602;
  const double _t604 = _hc1[0]*_t603;
  const double _t605 = _hc1[6]*_t191 + _t540 + _t577 + _t578;
  const double _t606 = _hc1[2]*_t191;
  const double _t607 = _t542 + _t580 + _t581 + _t606;
  const double _t608 = _hc1[16]*_t191 + _t538 + _t587 + _t588;
  const double _t609 = -_t15*_t608 + _t537;
  const double _t610 = _hc1[1]*_t597 + _t121*_t170 + _t20*_t605 + _t26*_t607 + 0.2e1*_t585 + _t586 + _t609;
  const double _t611 = _hc2[0]*_t610;
  const double _t612 = _t192*_t30;
  const double _t613 = _t171*_t38;
  const double _t614 = _t194*_t27;
  const double _t615 = _t174*_t36;
  const double _t616 = _t552 + _t553;
  const double _t617 = 0.2e1*_t36;
  const double _t618 = _t134*_t47;
  const double _t619 = _t136*_t45;
  const double _t620 = _t412*_t43;
  const double _t621 = _t34*_t554 + _t558 + (0.1e1 / 0.2e1)*_t620;
  const double _t622 = _t420*_t44;
  const double _t623 = _t421*_t44;
  const double _t624 = _hc2[1]*_t621 + _t113*_t182 + _t34*_t562 + _t35*_t566 + _t574 + (0.1e1 / 0.2e1)*_t622 + (0.1e1 / 0.2e1)*_t623;
  const double _t625 = _hc1[0]*_t624;
  const double _t626 = _t430*_t44;
  const double _t627 = _t431*_t44;
  const double _t628 = _hc1[1]*_t621 + _t121*_t182 + _t34*_t579 + _t35*_t583 + _t590 + (0.1e1 / 0.2e1)*_t626 + (0.1e1 / 0.2e1)*_t627;
  const double _t629 = _hc2[0]*_t628;
  const double _t630 = _t140*_t183 + _t187*_t617 + (0.1e1 / 0.2e1)*_t618 + (0.1e1 / 0.2e1)*_t619 + _t625 + _t629;
  const double _t631 = _t1*_t630 + 0.2e1*_t184 + 0.2e1*_t188 + _t196;
  const double _t632 = _t34*_t594 + _t596 + _t620;
  const double _t633 = _hc2[1]*_t632 + _t113*_t191 + _t34*_t598 + _t35*_t600 + _t602 + _t622 + _t623;
  const double _t634 = _hc1[0]*_t633;
  const double _t635 = _hc1[1]*_t632 + _t121*_t191 + _t34*_t605 + _t35*_t607 + _t609 + _t626 + _t627;
  const double _t636 = _hc2[0]*_t635;
  const double _t637 = _t140*_t192 + _t194*_t617 + _t618 + _t619 + _t634 + _t636;
  const double _t638 = _hc4[6]*_t199*_t20;
  const double _t639 = _t198*_t22;
  const double _t640 = _hc4[16]*_t198;
  const double _t642 = (0.1e1 / 0.3e1)*_t639 + _t640*_t641;
  const double _t643 = -0.1e1 / 0.4e1*_t638 + _t642;
  const double _t644 = _t44*_t479;
  const double _t645 = _t200*_t70;
  const double _t646 = _t200*_t69;
  const double _t647 = _t207*_t258;
  const double _t648 = _t207*_t257;
  const double _t649 = _hc2[17]*_t230;
  const double _t650 = _t206*_t4;
  const double _t651 = (0.1e1 / 0.24e2)*_t650;
  const double _t652 = _hc4[1]*_t198;
  const double _t653 = _t641*_t652;
  const double _t654 = _hc2[16]*_t653 - _t649*_t651;
  const double _t655 = _hc2[1]*_t643 + _t644 - 0.1e1 / 0.4e1*_t645 - 0.1e1 / 0.4e1*_t646 + (0.1e1 / 0.4e1)*_t647 + (0.1e1 / 0.4e1)*_t648 + _t654;
  const double _t656 = _hc1[0]*_t655;
  const double _t657 = _t44*_t510;
  const double _t658 = _t200*_t93;
  const double _t659 = _t200*_t92;
  const double _t660 = _t207*_t316;
  const double _t661 = _t207*_t315;
  const double _t662 = _hc1[17]*_t230;
  const double _t663 = _hc1[16]*_t653 - _t651*_t662;
  const double _t664 = _hc1[1]*_t643 + _t657 - 0.1e1 / 0.4e1*_t658 - 0.1e1 / 0.4e1*_t659 + (0.1e1 / 0.4e1)*_t660 + (0.1e1 / 0.4e1)*_t661 + _t663;
  const double _t665 = _hc2[0]*_t664;
  const double _t666 = _t203*_t27;
  const double _t667 = _t201*_t30;
  const double _t668 = _t212*_t27;
  const double _t669 = _t208*_t30;
  const double _t670 = _t158*_t47 + _t163*_t45;
  const double _t671 = _t656 + _t665 - 0.1e1 / 0.4e1*_t666 - 0.1e1 / 0.4e1*_t667 + (0.1e1 / 0.4e1)*_t668 + (0.1e1 / 0.4e1)*_t669 + _t670;
  const double _t672 = _t1*_t671 + _t214;
  const double _t673 = _t146*_t640;
  const double _t674 = (0.2e1 / 0.3e1)*_t639 + (0.1e1 / 0.12e2)*_t673;
  const double _t675 = -0.1e1 / 0.2e1*_t638 + _t674;
  const double _t676 = (0.1e1 / 0.2e1)*_t44;
  const double _t677 = (0.1e1 / 0.12e2)*_t650;
  const double _t678 = _t146*_t652;
  const double _t679 = (0.1e1 / 0.12e2)*_t678;
  const double _t680 = _hc2[16]*_t679 - _t649*_t677;
  const double _t681 = _hc2[1]*_t675 + _t524*_t676 + _t644 - 0.1e1 / 0.2e1*_t645 - 0.1e1 / 0.2e1*_t646 + (0.1e1 / 0.2e1)*_t647 + (0.1e1 / 0.2e1)*_t648 + _t680;
  const double _t682 = _hc1[0]*_t681;
  const double _t683 = _hc1[16]*_t679 - _t662*_t677;
  const double _t684 = _hc1[1]*_t675 + _t543*_t676 + _t657 - 0.1e1 / 0.2e1*_t658 - 0.1e1 / 0.2e1*_t659 + (0.1e1 / 0.2e1)*_t660 + (0.1e1 / 0.2e1)*_t661 + _t683;
  const double _t685 = _hc2[0]*_t684;
  const double _t686 = _t171*_t47;
  const double _t687 = _t174*_t45;
  const double _t688 = -0.1e1 / 0.2e1*_t666 - 0.1e1 / 0.2e1*_t667 + (0.1e1 / 0.2e1)*_t668 + (0.1e1 / 0.2e1)*_t669;
  const double _t689 = _t670 + _t682 + _t685 + (0.1e1 / 0.2e1)*_t686 + (0.1e1 / 0.2e1)*_t687 + _t688;
  const double _t690 = _t1*_t689 + _t216;
  const double _t691 = (0.4e1 / 0.3e1)*_t639 + (0.1e1 / 0.6e1)*_t673;
  const double _t692 = -_t638 + _t691;
  const double _t693 = 0.2e1*_t44;
  const double _t694 = (0.1e1 / 0.6e1)*_t650;
  const double _t695 = (0.1e1 / 0.6e1)*_t678;
  const double _t696 = _hc2[16]*_t695 - _t649*_t694;
  const double _t697 = _hc2[1]*_t692 + _t524*_t693 - _t645 - _t646 + _t647 + _t648 + _t696;
  const double _t698 = _hc1[0]*_t697;
  const double _t699 = _hc1[16]*_t695 - _t662*_t694;
  const double _t700 = _hc1[1]*_t692 + _t543*_t693 - _t658 - _t659 + _t660 + _t661 + _t699;
  const double _t701 = _hc2[0]*_t700;
  const double _t702 = -_t666 - _t667 + _t668 + _t669;
  const double _t703 = 0.2e1*_t686 + 0.2e1*_t687 + _t698 + _t701 + _t702;
  const double _t704 = _hc4[6]*_t199*_t34;
  const double _t705 = _t642 - 0.1e1 / 0.4e1*_t704;
  const double _t706 = _t44*_t565;
  const double _t707 = _t112*_t200;
  const double _t708 = _t111*_t200;
  const double _t709 = _t207*_t367;
  const double _t710 = _t207*_t366;
  const double _t711 = _hc2[1]*_t705 + _t654 + _t706 - 0.1e1 / 0.4e1*_t707 - 0.1e1 / 0.4e1*_t708 + (0.1e1 / 0.4e1)*_t709 + (0.1e1 / 0.4e1)*_t710;
  const double _t712 = _hc1[0]*_t711;
  const double _t713 = _t44*_t582;
  const double _t714 = _t120*_t200;
  const double _t715 = _t119*_t200;
  const double _t716 = _t207*_t402;
  const double _t717 = _t207*_t401;
  const double _t718 = _hc1[1]*_t705 + _t663 + _t713 - 0.1e1 / 0.4e1*_t714 - 0.1e1 / 0.4e1*_t715 + (0.1e1 / 0.4e1)*_t716 + (0.1e1 / 0.4e1)*_t717;
  const double _t719 = _hc2[0]*_t718;
  const double _t720 = _t203*_t36;
  const double _t721 = _t201*_t38;
  const double _t722 = _t212*_t36;
  const double _t723 = _t208*_t38;
  const double _t724 = _t183*_t47;
  const double _t725 = _t187*_t45;
  const double _t726 = _t724 + _t725;
  const double _t727 = _t712 + _t719 - 0.1e1 / 0.4e1*_t720 - 0.1e1 / 0.4e1*_t721 + (0.1e1 / 0.4e1)*_t722 + (0.1e1 / 0.4e1)*_t723 + _t726;
  const double _t728 = _t1*_t727 + _t214;
  const double _t729 = _t674 - 0.1e1 / 0.2e1*_t704;
  const double _t730 = _hc2[1]*_t729 + _t599*_t676 + _t680 + _t706 - 0.1e1 / 0.2e1*_t707 - 0.1e1 / 0.2e1*_t708 + (0.1e1 / 0.2e1)*_t709 + (0.1e1 / 0.2e1)*_t710;
  const double _t731 = _hc1[0]*_t730;
  const double _t732 = _hc1[1]*_t729 + _t606*_t676 + _t683 + _t713 - 0.1e1 / 0.2e1*_t714 - 0.1e1 / 0.2e1*_t715 + (0.1e1 / 0.2e1)*_t716 + (0.1e1 / 0.2e1)*_t717;
  const double _t733 = _hc2[0]*_t732;
  const double _t734 = _t192*_t47;
  const double _t735 = _t194*_t45;
  const double _t736 = -0.1e1 / 0.2e1*_t720 - 0.1e1 / 0.2e1*_t721 + (0.1e1 / 0.2e1)*_t722 + (0.1e1 / 0.2e1)*_t723;
  const double _t737 = _t726 + _t731 + _t733 + (0.1e1 / 0.2e1)*_t734 + (0.1e1 / 0.2e1)*_t735 + _t736;
  const double _t738 = _t1*_t737 + _t216;
  const double _t739 = _t691 - _t704;
  const double _t740 = _hc2[1]*_t739 + _t599*_t693 + _t696 - _t707 - _t708 + _t709 + _t710;
  const double _t741 = _hc1[0]*_t740;
  const double _t742 = _hc1[1]*_t739 + _t606*_t693 + _t699 - _t714 - _t715 + _t716 + _t717;
  const double _t743 = _hc2[0]*_t742;
  const double _t744 = 0.2e1*_t192;
  const double _t745 = 0.2e1*_t194;
  const double _t746 = -_t720 - _t721 + _t722 + _t723;
  const double _t747 = _t45*_t745 + _t47*_t744 + _t741 + _t743 + _t746;
  const double _t748 = (0.3e1 / 0.8e1)*_hc2[1];
  const double _t750 = _hc4[1]*_t10*_t749;
  const double _t751 = _hc1[0]*_t750;
  const double _t752 = (0.3e1 / 0.8e1)*_hc1[1];
  const double _t753 = _hc2[0]*_t750;
  const double _t755 = _t145*_t205;
  const double _t756 = _t754*_t755;
  const double _t757 = (0.3e1 / 0.8e1)*_t756;
  const double _t758 = _hc1[0]*_hc2[2];
  const double _t759 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t760 = _t230*_t759;
  const double _t761 = _t198*_t760;
  const double _t762 = _hc2[3]*_t761;
  const double _t763 = _hc1[0]*_t762;
  const double _t764 = _t210*_t756;
  const double _t765 = _hc2[2]*_t761;
  const double _t766 = _hc1[2]*_hc2[0];
  const double _t767 = _hc1[2]*_t761;
  const double _t768 = _hc1[3]*_t761;
  const double _t769 = _hc2[0]*_t768;
  const double _t770 = _t748*_t751 + _t748*_t767 + _t752*_t753 + _t752*_t765 - _t757*_t758 - _t757*_t766 + (0.1e1 / 0.8e1)*_t763 - 0.3e1 / 0.4e1*_t764 + (0.1e1 / 0.8e1)*_t769;
  const double _t771 = _t1*_t770;
  const double _t772 = (0.3e1 / 0.4e1)*_hc2[1];
  const double _t773 = (0.3e1 / 0.4e1)*_hc1[1];
  const double _t774 = (0.3e1 / 0.4e1)*_t756;
  const double _t775 = _t751*_t772 + _t753*_t773 - _t758*_t774 + (0.1e1 / 0.4e1)*_t763 - 0.3e1 / 0.2e1*_t764 + _t765*_t773 - _t766*_t774 + _t767*_t772 + (0.1e1 / 0.4e1)*_t769;
  const double _t776 = _t1*_t775;
  const double _t777 = (0.3e1 / 0.2e1)*_hc2[1];
  const double _t778 = (0.3e1 / 0.2e1)*_hc1[1];
  const double _t779 = (0.3e1 / 0.2e1)*_t756;
  const double _t780 = _t751*_t777 + _t753*_t778 - _t758*_t779 + (0.1e1 / 0.2e1)*_t763 - 0.3e1*_t764 + _t765*_t778 - _t766*_t779 + _t767*_t777 + (0.1e1 / 0.2e1)*_t769;
  const double _t781 = _t1*_t780;
  const double _t782 = 0.3e1*_hc2[1];
  const double _t783 = 0.3e1*_hc1[1];
  const double _t784 = 0.3e1*_t756;
  const double _t785 = _t751*_t782 + _t753*_t783 - _t758*_t784 + _t763 - 0.6e1*_t764 + _t765*_t783 - _t766*_t784 + _t767*_t782 + _t769;
  const double d3F_dna3 = _t1*(_t223 + _t226 + _t336) + 0.3e1*_t100 + 0.6e1*_t101 - _t103*_t221 + _t220 + 0.3e1*_t85 + 0.3e1*_t96 + 0.3e1*_t97;
  const double d3F_dna2_dnb = _t1*(_t103*_t56 + _t116*_t348 + _t130*_t56 - _t15*_t343 + _t223 + _t27*_t349 + _t338 + _t339 + _t347 + _t350 + _t351 + _t386 + _t407 + _t62*_t99) + _t104 + _t220 - _t408*_t53 + _t411;
  const double d3F_dna_dnb2 = _t1*(-_hc3[1]*_t232 - _hc3[1]*_t61 + _t116*_t140 + _t126*_t424 + _t349*_t36 + _t428 + _t436 + _t438 + _t439 + _t440 + _t442) + _t141 + _t411 + _t443;
  const double d3F_dnb3 = _t1*(_t442 + _t457) + 0.3e1*_t135 + 0.3e1*_t137 + 0.3e1*_t138 + 0.3e1*_t139 + _t36*_t458 + _t443;
  const double d3F_dna2_dgaa = _t516;
  const double d3F_dna2_dgab = _t1*_t547 + 0.2e1*_t172 + 0.2e1*_t175 + _t348*_t45 + _t459*_t47;
  const double d3F_dna2_dgbb = _t516;
  const double d3F_dna_dnb_dgaa = _t593;
  const double d3F_dna_dnb_dgab = _t1*(_t604 + _t611 + _t612 + _t613 + _t614 + _t615 + _t616) + _t177 + _t197;
  const double d3F_dna_dnb_dgbb = _t593;
  const double d3F_dnb2_dgaa = _t631;
  const double d3F_dnb2_dgab = _t1*_t637 + _t140*_t45 + 0.2e1*_t193 + 0.2e1*_t195 + _t47*_t617;
  const double d3F_dnb2_dgbb = _t631;
  const double d3F_dna_dgaa2 = _t672;
  const double d3F_dna_dgaa_dgab = _t690;
  const double d3F_dna_dgaa_dgbb = _t672;
  const double d3F_dna_dgab2 = _t1*_t703 + _t218;
  const double d3F_dna_dgab_dgbb = _t690;
  const double d3F_dna_dgbb2 = _t672;
  const double d3F_dnb_dgaa2 = _t728;
  const double d3F_dnb_dgaa_dgab = _t738;
  const double d3F_dnb_dgaa_dgbb = _t728;
  const double d3F_dnb_dgab2 = _t1*_t747 + _t218;
  const double d3F_dnb_dgab_dgbb = _t738;
  const double d3F_dnb_dgbb2 = _t728;
  const double d3F_dgaa3 = _t771;
  const double d3F_dgaa2_dgab = _t776;
  const double d3F_dgaa2_dgbb = _t771;
  const double d3F_dgaa_dgab2 = _t781;
  const double d3F_dgaa_dgab_dgbb = _t776;
  const double d3F_dgaa_dgbb2 = _t771;
  const double d3F_dgab3 = _t1*_t785;
  const double d3F_dgab2_dgbb = _t781;
  const double d3F_dgab_dgbb2 = _t776;
  const double d3F_dgbb3 = _t771;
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
  const double _t788 = (0.16e2 / 0.9e1)*_t21;
  const double _t789 = (0.2e1 / 0.3e1)*_t10*_t4;
  const double _t790 = (0.140e3 / 0.81e2)*_t285;
  const double _t792 = 0.24e2*_t230;
  const double _t793 = pow(_t1, -0.5e1);
  const double _t794 = 0.24e2*_t7*_t793;
  const double _t795 = -_t792 + _t794;
  const double _t796 = _t4*_t491;
  const double _t797 = 0.3e1*_t233;
  const double _t798 = _t219*_t4;
  const double _t799 = 0.3e1*_t63;
  const double _t816 = _t4*_t790;
  const double _t835 = _t12*_t286;
  const double _t848 = (0.28e2 / 0.3e1)*_t12*_t80;
  const double _t854 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t956 = 0.12e2*_t230;
  const double _t957 = _t794 - _t956;
  const double _t968 = 0.2e1*_t337;
  const double _t973 = (0.28e2 / 0.27e2)*_t80;
  const double _t1012 = _t4*_t973;
  const double _t1065 = _t229*_t7;
  const double _t1068 = _t60*_t7;
  const double _t1069 = _t4*_t53;
  const double _t1124 = 0.18e2*_t231;
  const double _t1143 = _t792 + _t794;
  const double _t1144 = 0.3e1*_t444;
  const double _t1145 = 0.3e1*_t132;
  const double _t1154 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1165 = _t42*_t463;
  const double _t1166 = (0.1e1 / 0.9e1)*_t1165;
  const double _t1257 = (0.2e1 / 0.9e1)*_t1165;
  const double _t1304 = _t285*_t7;
  const double _t1305 = _t1304*_t42;
  const double _t1412 = _t7*_t854;
  const double _t1477 = (0.1e1 / 0.3e1)*_t21;
  const double _t1478 = _t198*_t641;
  const double _t1551 = _t146*_t198;
  const double _t1552 = (0.1e1 / 0.12e2)*_t1551;
  const double _t1574 = (0.1e1 / 0.6e1)*_t1551;
  const double _t1785 = _t145*_t5;
  const double _t786 = -0.56e2 / 0.27e2*_t52*_t80;
  const double _t787 = _t103*_t4;
  const double _t791 = _t52*_t790;
  const double _t800 = _hc3[9]*_t227;
  const double _t801 = -_t800;
  const double _t802 = _hc3[12]*_t56;
  const double _t803 = -_hc3[14]*_t15;
  const double _t804 = -_hc3[13]*_t15;
  const double _t805 = _hc3[11]*_t20 + _t804;
  const double _t806 = _hc3[10]*_t56;
  const double _t807 = _hc3[11]*_t15;
  const double _t808 = _hc3[8]*_t20 - _t807;
  const double _t809 = _hc3[7]*_t63 - _t15*_t805 + _t20*_t808 + _t806;
  const double _t810 = _hc3[6]*_t227;
  const double _t811 = -_t810;
  const double _t812 = _hc3[7]*_t56;
  const double _t813 = -_hc3[8]*_t15;
  const double _t814 = 0.4e1*_t30;
  const double _t815 = 0.4e1*_t27;
  const double _t817 = _hc2[15]*_t816;
  const double _t818 = 0.3e1*_t83;
  const double _t819 = 0.3e1*_t290;
  const double _t820 = _hc0[24]*_t15 + _hc4[13]*_t72;
  const double _t821 = -_hc4[23]*_t15;
  const double _t822 = _hc4[13]*_t20 + _t821;
  const double _t823 = _hc0[30]*_t15 + _hc4[23]*_t72;
  const double _t824 = _hc0[24]*_t20 - _t823;
  const double _t825 = _hc0[22]*_t56 + _hc4[10]*_t269;
  const double _t826 = _hc4[20]*_t56;
  const double _t827 = _hc4[10]*_t63;
  const double _t828 = -_hc4[29]*_t15;
  const double _t829 = _hc4[23]*_t20 + _t828;
  const double _t830 = -_t15*_t829 + _t20*_t822 + _t826 + _t827;
  const double _t831 = _hc0[33]*_t15 + _hc4[29]*_t72;
  const double _t832 = _hc0[30]*_t20 - _t831;
  const double _t833 = _hc0[28]*_t56 + _hc4[20]*_t269;
  const double _t834 = _hc0[22]*_t63 - _t15*_t832 + _t20*_t824 - _t72*_t829 + _t833;
  const double _t836 = _hc4[6]*_t835;
  const double _t837 = _hc0[19]*_t227;
  const double _t838 = -_t836 - _t837;
  const double _t839 = _t278*_t285;
  const double _t840 = _hc4[16]*_t227;
  const double _t841 = -_t840;
  const double _t842 = _hc4[6]*_t233;
  const double _t843 = _hc4[26]*_t56;
  const double _t844 = _hc4[20]*_t63;
  const double _t845 = -_hc4[32]*_t15;
  const double _t846 = _hc4[29]*_t20 + _t845;
  const double _t847 = -_t15*_t846 + _t20*_t829 + _t843 + _t844;
  const double _t849 = _hc0[34]*_t15 + _hc4[32]*_t72;
  const double _t850 = _hc0[31]*_t56 + _hc4[26]*_t269;
  const double _t851 = _hc4[16]*_t835;
  const double _t852 = _hc0[25]*_t227;
  const double _t853 = -_t851 - _t852;
  const double _t855 = _t24*_t790 + (0.3640e4 / 0.81e2)*_t79*_t854;
  const double _t856 = _hc0[5]*_t795 - _t15*(_hc0[19]*_t233 - _t15*(_hc0[28]*_t63 - _t15*(_hc0[33]*_t20 - _t849) + _t20*_t832 - _t72*_t846 + _t850) + _t20*_t834 + _t225*_t281 + _t234*_t268 + _t276*_t446 - _t72*_t847 + _t853) + _t20*(_hc0[9]*_t233 - _t15*_t834 + _t20*(_hc0[12]*_t63 - _t15*_t824 + _t20*(_hc0[14]*_t20 - _t820) - _t72*_t822 + _t825) + _t225*_t268 + _t234*_t263 + _t266*_t446 - _t72*_t830 + _t838) + _t271*_t799 + _t277*_t848 + _t283*_t798 - _t284*_t491 - _t72*(-_t15*_t847 + _t20*_t830 + _t225*_t276 + _t234*_t266 + _t841 + _t842) + _t74*_t797 - 0.280e3 / 0.9e1*_t839 + _t855;
  const double _t857 = -_hc2[25]*_t227;
  const double _t858 = _hc2[31]*_t56;
  const double _t859 = -_hc2[34]*_t15;
  const double _t860 = -_hc2[33]*_t15;
  const double _t861 = _hc2[29]*_t26 + _hc2[30]*_t20 + _t860;
  const double _t862 = -_hc2[32]*_t15;
  const double _t863 = _hc2[29]*_t20;
  const double _t864 = _hc2[27]*_t26;
  const double _t865 = _t862 + _t863 + _t864;
  const double _t866 = _hc2[28]*_t56;
  const double _t867 = -_hc2[30]*_t15;
  const double _t868 = _hc2[23]*_t26 + _hc2[24]*_t20 + _t867;
  const double _t869 = -_hc2[29]*_t15;
  const double _t870 = _hc2[23]*_t20;
  const double _t871 = _hc2[21]*_t26;
  const double _t872 = _t869 + _t870 + _t871;
  const double _t873 = _hc2[20]*_t83 + _hc2[22]*_t63 - _t15*_t861 + _t20*_t868 + _t26*_t872 + _t866;
  const double _t874 = _hc2[26]*_t56;
  const double _t875 = _hc2[20]*_t63;
  const double _t876 = -_hc2[27]*_t15;
  const double _t877 = _hc2[21]*_t20;
  const double _t878 = _hc2[18]*_t26;
  const double _t879 = _t876 + _t877 + _t878;
  const double _t880 = _hc2[17]*_t83;
  const double _t881 = -_t15*_t865 + _t20*_t872 + _t26*_t879 + _t874 + _t875 + _t880;
  const double _t882 = -_hc2[19]*_t227;
  const double _t883 = _hc2[22]*_t56;
  const double _t884 = -_hc2[24]*_t15;
  const double _t885 = -_hc2[23]*_t15;
  const double _t886 = _hc2[13]*_t20;
  const double _t887 = _hc2[11]*_t26;
  const double _t888 = _t885 + _t886 + _t887;
  const double _t889 = _hc2[20]*_t56;
  const double _t890 = _hc2[10]*_t63;
  const double _t891 = -_hc2[21]*_t15;
  const double _t892 = _hc2[11]*_t20;
  const double _t893 = _hc2[8]*_t26;
  const double _t894 = _t891 + _t892 + _t893;
  const double _t895 = _hc2[7]*_t83;
  const double _t896 = -_t15*_t872 + _t20*_t888 + _t26*_t894 + _t889 + _t890 + _t895;
  const double _t897 = -_hc2[16]*_t227;
  const double _t898 = _hc2[6]*_t233;
  const double _t899 = _hc2[17]*_t56;
  const double _t900 = _hc2[7]*_t63;
  const double _t901 = -_hc2[18]*_t15;
  const double _t902 = _hc2[8]*_t20;
  const double _t903 = _hc2[4]*_t26;
  const double _t904 = _hc2[3]*_t83;
  const double _t905 = _hc2[2]*_t290;
  const double _t906 = _hc1[15]*_t816;
  const double _t907 = -_hc1[25]*_t227;
  const double _t908 = _hc1[31]*_t56;
  const double _t909 = -_hc1[34]*_t15;
  const double _t910 = -_hc1[33]*_t15;
  const double _t911 = _hc1[29]*_t26 + _hc1[30]*_t20 + _t910;
  const double _t912 = -_hc1[32]*_t15;
  const double _t913 = _hc1[29]*_t20;
  const double _t914 = _hc1[27]*_t26;
  const double _t915 = _t912 + _t913 + _t914;
  const double _t916 = _hc1[28]*_t56;
  const double _t917 = -_hc1[30]*_t15;
  const double _t918 = _hc1[23]*_t26 + _hc1[24]*_t20 + _t917;
  const double _t919 = -_hc1[29]*_t15;
  const double _t920 = _hc1[23]*_t20;
  const double _t921 = _hc1[21]*_t26;
  const double _t922 = _t919 + _t920 + _t921;
  const double _t923 = _hc1[20]*_t83 + _hc1[22]*_t63 - _t15*_t911 + _t20*_t918 + _t26*_t922 + _t916;
  const double _t924 = _hc1[26]*_t56;
  const double _t925 = _hc1[20]*_t63;
  const double _t926 = -_hc1[27]*_t15;
  const double _t927 = _hc1[21]*_t20;
  const double _t928 = _hc1[18]*_t26;
  const double _t929 = _t926 + _t927 + _t928;
  const double _t930 = _hc1[17]*_t83;
  const double _t931 = -_t15*_t915 + _t20*_t922 + _t26*_t929 + _t924 + _t925 + _t930;
  const double _t932 = -_hc1[19]*_t227;
  const double _t933 = _hc1[22]*_t56;
  const double _t934 = -_hc1[24]*_t15;
  const double _t935 = -_hc1[23]*_t15;
  const double _t936 = _hc1[13]*_t20;
  const double _t937 = _hc1[11]*_t26;
  const double _t938 = _t935 + _t936 + _t937;
  const double _t939 = _hc1[20]*_t56;
  const double _t940 = _hc1[10]*_t63;
  const double _t941 = -_hc1[21]*_t15;
  const double _t942 = _hc1[11]*_t20;
  const double _t943 = _hc1[8]*_t26;
  const double _t944 = _t941 + _t942 + _t943;
  const double _t945 = _hc1[7]*_t83;
  const double _t946 = -_t15*_t922 + _t20*_t938 + _t26*_t944 + _t939 + _t940 + _t945;
  const double _t947 = -_hc1[16]*_t227;
  const double _t948 = _hc1[6]*_t233;
  const double _t949 = _hc1[17]*_t56;
  const double _t950 = _hc1[7]*_t63;
  const double _t951 = -_hc1[18]*_t15;
  const double _t952 = _hc1[8]*_t20;
  const double _t953 = _hc1[4]*_t26;
  const double _t954 = _hc1[3]*_t83;
  const double _t955 = _hc1[2]*_t290;
  const double _t958 = _hc0[14]*_t34 - _t820;
  const double _t959 = _hc4[13]*_t34 + _t821;
  const double _t960 = _hc0[24]*_t34 - _t823;
  const double _t961 = -_t15*_t960 - _t72*_t959 + _t825;
  const double _t962 = _hc4[23]*_t34 + _t828;
  const double _t963 = -_t15*_t962 + _t826;
  const double _t964 = _hc4[10]*_t62 + _t20*_t959 + _t963;
  const double _t965 = _hc0[30]*_t34 - _t831;
  const double _t966 = -_t15*_t965 - _t72*_t962 + _t833;
  const double _t967 = _hc0[22]*_t62 + _t20*_t960 + _t966;
  const double _t969 = _hc4[6]*_t337;
  const double _t970 = _hc4[29]*_t34 + _t845;
  const double _t971 = -_t15*_t970 + _t843;
  const double _t972 = _hc4[20]*_t62 + _t20*_t962 + _t971;
  const double _t974 = -_t15*(_hc0[33]*_t34 - _t849) - _t72*_t970 + _t850;
  const double _t975 = _t225*_t383 + _t380*_t446 + _t855;
  const double _t976 = _hc0[5]*_t957 + _t105*_t233 - _t106*_t835 - _t107*_t227 - _t15*(_hc0[19]*_t337 - _t15*(_hc0[28]*_t62 + _t20*_t965 + _t974) + _t20*_t967 + _t268*_t62 + _t269*_t276 + _t269*_t378 + _t281*_t56 + _t374*_t63 + _t381*_t56 - _t72*_t972 + _t853) + _t20*(_hc0[9]*_t337 - _t15*_t967 + _t20*(_hc0[12]*_t62 + _t20*_t958 + _t961) + _t263*_t62 + _t266*_t269 + _t268*_t56 + _t269*_t373 + _t371*_t63 + _t374*_t56 - _t72*_t964 + _t838) + _t234*_t376 + _t269*_t277 + _t271*_t62 + _t283*_t56 - _t284*_t973 - _t72*(-_t15*_t972 + _t20*_t964 + _t266*_t62 + _t276*_t56 + _t373*_t63 + _t378*_t56 + _t841 + _t969) + _t74*_t968 - 0.560e3 / 0.27e2*_t839 + _t975;
  const double _t977 = _hc2[23]*_t35 + _hc2[24]*_t34 + _t867;
  const double _t978 = _hc2[23]*_t34;
  const double _t979 = _hc2[21]*_t35;
  const double _t980 = _t869 + _t978 + _t979;
  const double _t981 = _hc2[29]*_t35 + _hc2[30]*_t34 + _t860;
  const double _t982 = -_t15*_t981 + _t866;
  const double _t983 = _hc2[20]*_t109 + _hc2[22]*_t62 + _t20*_t977 + _t26*_t980 + _t982;
  const double _t984 = _hc2[13]*_t35 + _hc2[14]*_t34 + _t884;
  const double _t985 = _hc2[13]*_t34;
  const double _t986 = _hc2[11]*_t35;
  const double _t987 = _t885 + _t985 + _t986;
  const double _t988 = -_t15*_t977 + _t883;
  const double _t989 = _hc2[7]*_t109;
  const double _t990 = _hc2[11]*_t34;
  const double _t991 = _hc2[8]*_t35;
  const double _t992 = _t891 + _t990 + _t991;
  const double _t993 = -_t15*_t980 + _t889;
  const double _t994 = _hc2[10]*_t62 + _t20*_t987 + _t26*_t992 + _t989 + _t993;
  const double _t995 = _hc2[6]*_t337;
  const double _t996 = _hc2[17]*_t109;
  const double _t997 = _hc2[21]*_t34;
  const double _t998 = _hc2[18]*_t35;
  const double _t999 = _t876 + _t997 + _t998;
  const double _t1000 = _hc2[29]*_t34;
  const double _t1001 = _hc2[27]*_t35;
  const double _t1002 = _t1000 + _t1001 + _t862;
  const double _t1003 = -_t1002*_t15 + _t874;
  const double _t1004 = _hc2[20]*_t62 + _t1003 + _t20*_t980 + _t26*_t999 + _t996;
  const double _t1005 = _hc2[3]*_t109;
  const double _t1006 = _hc2[8]*_t34;
  const double _t1007 = _hc2[4]*_t35;
  const double _t1008 = _t1006 + _t1007 + _t901;
  const double _t1009 = -_t15*_t999 + _t899;
  const double _t1010 = _hc2[2]*_t384;
  const double _t1011 = 0.2e1*_t384;
  const double _t1013 = -_t15*(_hc2[32]*_t35 + _hc2[33]*_t34 + _t859) + _t858;
  const double _t1014 = _t225*_t358 + _t817;
  const double _t1015 = _hc1[23]*_t35 + _hc1[24]*_t34 + _t917;
  const double _t1016 = _hc1[23]*_t34;
  const double _t1017 = _hc1[21]*_t35;
  const double _t1018 = _t1016 + _t1017 + _t919;
  const double _t1019 = _hc1[29]*_t35 + _hc1[30]*_t34 + _t910;
  const double _t1020 = -_t1019*_t15 + _t916;
  const double _t1021 = _hc1[20]*_t109 + _hc1[22]*_t62 + _t1015*_t20 + _t1018*_t26 + _t1020;
  const double _t1022 = _hc1[13]*_t35 + _hc1[14]*_t34 + _t934;
  const double _t1023 = _hc1[13]*_t34;
  const double _t1024 = _hc1[11]*_t35;
  const double _t1025 = _t1023 + _t1024 + _t935;
  const double _t1026 = -_t1015*_t15 + _t933;
  const double _t1027 = _hc1[7]*_t109;
  const double _t1028 = _hc1[11]*_t34;
  const double _t1029 = _hc1[8]*_t35;
  const double _t1030 = _t1028 + _t1029 + _t941;
  const double _t1031 = -_t1018*_t15 + _t939;
  const double _t1032 = _hc1[10]*_t62 + _t1025*_t20 + _t1027 + _t1030*_t26 + _t1031;
  const double _t1033 = _hc1[6]*_t337;
  const double _t1034 = _hc1[17]*_t109;
  const double _t1035 = _hc1[21]*_t34;
  const double _t1036 = _hc1[18]*_t35;
  const double _t1037 = _t1035 + _t1036 + _t926;
  const double _t1038 = _hc1[29]*_t34;
  const double _t1039 = _hc1[27]*_t35;
  const double _t1040 = _t1038 + _t1039 + _t912;
  const double _t1041 = -_t1040*_t15 + _t924;
  const double _t1042 = _hc1[20]*_t62 + _t1018*_t20 + _t1034 + _t1037*_t26 + _t1041;
  const double _t1043 = _hc1[3]*_t109;
  const double _t1044 = _hc1[8]*_t34;
  const double _t1045 = _hc1[4]*_t35;
  const double _t1046 = _t1044 + _t1045 + _t951;
  const double _t1047 = -_t1037*_t15 + _t949;
  const double _t1048 = _hc1[2]*_t384;
  const double _t1049 = -_t15*(_hc1[32]*_t35 + _hc1[33]*_t34 + _t909) + _t908;
  const double _t1050 = _t225*_t393 + _t906;
  const double _t1051 = _hc3[8]*_t34 - _t807;
  const double _t1052 = _hc3[11]*_t34 + _t804;
  const double _t1053 = -_t1052*_t15 + _t806;
  const double _t1054 = _hc3[7]*_t62 + _t1051*_t20 + _t1053;
  const double _t1055 = _hc3[4]*_t34 + _t813;
  const double _t1056 = -_t1051*_t15 + _t812;
  const double _t1057 = 0.3e1*_t30;
  const double _t1058 = 0.3e1*_t27;
  const double _t1059 = 0.3e1*_t116;
  const double _t1060 = 0.3e1*_t124;
  const double _t1061 = -_t15*(_hc3[13]*_t34 + _t803) + _t802;
  const double _t1062 = _t225*_t343 + _t791;
  const double _t1063 = 0.6e1*_t30;
  const double _t1064 = 0.6e1*_t124;
  const double _t1066 = _hc3[1]*_t956;
  const double _t1067 = 0.8e1*_t126;
  const double _t1070 = 0.4e1*_t116;
  const double _t1071 = 0.4e1*_t36;
  const double _t1072 = _hc3[1]*_t794;
  const double _t1073 = _hc2[5]*_t794;
  const double _t1074 = _hc0[5]*_t794;
  const double _t1075 = _hc4[10]*_t132;
  const double _t1076 = _t1075 + _t34*_t959 + _t963;
  const double _t1077 = _t1076*_t72;
  const double _t1078 = _hc0[22]*_t132 + _t34*_t960 + _t966;
  const double _t1079 = _t1078*_t15;
  const double _t1080 = _hc0[12]*_t132 + _t34*_t958 + _t961;
  const double _t1081 = _t106*_t12*_t285;
  const double _t1082 = _hc4[20]*_t132;
  const double _t1083 = _t1082 + _t34*_t962 + _t971;
  const double _t1084 = _t1083*_t15;
  const double _t1085 = _t1083*_t72;
  const double _t1086 = _t15*(_hc0[28]*_t132 + _t34*_t965 + _t974);
  const double _t1087 = -_t1012*_t107 + _t105*_t968 + _t1074 - 0.560e3 / 0.27e2*_t1081 - _t15*(-_hc0[19]*_t232 - _hc0[19]*_t61 + _t1078*_t20 - _t1085 - _t1086 + (0.56e2 / 0.9e1)*_t12*_t378*_t80 + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t381 + 0.4e1*_t374*_t60*_t7 - _t851 - _t852) + _t20*(-_hc0[9]*_t232 - _hc0[9]*_t61 - _t1077 - _t1079 + _t1080*_t20 + (0.56e2 / 0.9e1)*_t12*_t373*_t80 + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t374 + 0.4e1*_t371*_t60*_t7 - _t836 - _t837) - _t222*_t284 - _t232*_t74 + _t269*_t413 - _t278*_t286 + _t376*_t424 + _t415*_t56 + _t417*_t63 - _t61*_t74 - _t72*(-_hc4[6]*_t232 - _hc4[6]*_t61 + _t1076*_t20 - _t1084 + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t378 + 0.4e1*_t373*_t60*_t7 - _t840) + _t975;
  const double _t1088 = _hc2[10]*_t133 + _hc2[12]*_t132 + _t34*_t984 + _t35*_t987 + _t988;
  const double _t1089 = _hc2[10]*_t132;
  const double _t1090 = _hc2[7]*_t133;
  const double _t1091 = _t1089 + _t1090 + _t34*_t987 + _t35*_t992 + _t993;
  const double _t1092 = _hc2[20]*_t133 + _hc2[22]*_t132 + _t34*_t977 + _t35*_t980 + _t982;
  const double _t1093 = -_t1092*_t15 + _t225*_t352 + _t882;
  const double _t1094 = _hc2[2]*_t418;
  const double _t1095 = _hc2[3]*_t133;
  const double _t1096 = _hc2[7]*_t132;
  const double _t1097 = _t1008*_t35 + _t1009 + _t1095 + _t1096 + _t34*_t992;
  const double _t1098 = _hc2[17]*_t133;
  const double _t1099 = _hc2[20]*_t132;
  const double _t1100 = _t1003 + _t1098 + _t1099 + _t34*_t980 + _t35*_t999;
  const double _t1101 = -_t1100*_t15 + _t225*_t355 + _t897;
  const double _t1102 = -_t15*(_hc2[26]*_t133 + _hc2[28]*_t132 + _t1002*_t35 + _t1013 + _t34*_t981) + _t225*_t356 + _t857;
  const double _t1103 = _hc1[5]*_t794;
  const double _t1104 = _hc1[10]*_t133 + _hc1[12]*_t132 + _t1022*_t34 + _t1025*_t35 + _t1026;
  const double _t1105 = _hc1[10]*_t132;
  const double _t1106 = _hc1[7]*_t133;
  const double _t1107 = _t1025*_t34 + _t1030*_t35 + _t1031 + _t1105 + _t1106;
  const double _t1108 = _hc1[20]*_t133 + _hc1[22]*_t132 + _t1015*_t34 + _t1018*_t35 + _t1020;
  const double _t1109 = -_t1108*_t15 + _t225*_t387 + _t932;
  const double _t1110 = _hc1[2]*_t418;
  const double _t1111 = _hc1[3]*_t133;
  const double _t1112 = _hc1[7]*_t132;
  const double _t1113 = _t1030*_t34 + _t1046*_t35 + _t1047 + _t1111 + _t1112;
  const double _t1114 = _hc1[17]*_t133;
  const double _t1115 = _hc1[20]*_t132;
  const double _t1116 = _t1018*_t34 + _t1037*_t35 + _t1041 + _t1114 + _t1115;
  const double _t1117 = -_t1116*_t15 + _t225*_t390 + _t947;
  const double _t1118 = -_t15*(_hc1[26]*_t133 + _hc1[28]*_t132 + _t1019*_t34 + _t1040*_t35 + _t1049) + _t225*_t391 + _t907;
  const double _t1119 = _hc3[7]*_t132 + _t1051*_t34 + _t1053;
  const double _t1120 = _t1119*_t15;
  const double _t1121 = _hc3[3]*_t132 + _t1055*_t34 + _t1056;
  const double _t1122 = _t15*(_hc3[10]*_t132 + _t1052*_t34 + _t1061);
  const double _t1123 = _hc0[9]*_t444 - _t1077 - _t1079 + _t1080*_t34 + _t225*_t374 + _t371*_t445 + _t373*_t446 + _t838;
  const double _t1125 = _hc4[6]*_t444;
  const double _t1126 = -_t107*_t796 - 0.280e3 / 0.9e1*_t1081 - _t15*(_hc0[19]*_t444 + _t1078*_t34 - _t1085 - _t1086 + _t225*_t381 + _t374*_t445 + _t378*_t446 + _t853) + _t413*_t848 + _t415*_t798 - _t72*(_t1076*_t34 - _t1084 + _t1125 + _t225*_t378 + _t373*_t445 + _t841) + _t855;
  const double _t1127 = _hc0[5]*_t956 - _t105*_t1124 - _t105*_t229 + _t1065*_t417 + _t1074 + _t1123*_t20 + _t1126;
  const double _t1128 = _hc2[6]*_t447 + _hc2[9]*_t444 + _t1088*_t34 + _t1091*_t35 + _t1093 + _t359*_t445 + _t362*_t448;
  const double _t1129 = _hc2[2]*_t447;
  const double _t1130 = _hc2[6]*_t444;
  const double _t1131 = _t1091*_t34 + _t1097*_t35 + _t1101 + _t1129 + _t1130 + _t362*_t445 + _t368*_t448;
  const double _t1132 = 0.3e1*_t418;
  const double _t1133 = 0.3e1*_t109;
  const double _t1134 = -_t114*_t796 - _t15*(_hc2[16]*_t447 + _hc2[19]*_t444 + _t1092*_t34 + _t1100*_t35 + _t1102 + _t352*_t445 + _t355*_t448) + _t425*_t798 + _t817;
  const double _t1135 = _hc1[6]*_t447 + _hc1[9]*_t444 + _t1104*_t34 + _t1107*_t35 + _t1109 + _t394*_t445 + _t397*_t448;
  const double _t1136 = _hc1[2]*_t447;
  const double _t1137 = _hc1[6]*_t444;
  const double _t1138 = _t1107*_t34 + _t1113*_t35 + _t1117 + _t1136 + _t1137 + _t397*_t445 + _t403*_t448;
  const double _t1139 = -_t122*_t796 - _t15*(_hc1[16]*_t447 + _hc1[19]*_t444 + _t1108*_t34 + _t1116*_t35 + _t1118 + _t387*_t445 + _t390*_t448) + _t433*_t798 + _t906;
  const double _t1140 = _hc3[2]*_t444 - _t1120 + _t1121*_t34 + _t225*_t340 + _t344*_t445 + _t811;
  const double _t1141 = -_t15*(_hc3[6]*_t444 + _t1119*_t34 - _t1122 + _t225*_t341 + _t340*_t445 + _t801) - _t408*_t491 + _t441*_t798 + _t791;
  const double _t1142 = _t408*_t788 - _t441*_t789 + _t786;
  const double _t1146 = _hc0[5]*_t1143 + _t105*_t1144 + _t1123*_t34 + _t1126 + _t1145*_t417;
  const double _t1147 = 0.3e1*_t447;
  const double _t1148 = 0.3e1*_t133;
  const double _t1149 = 0.6e1*_t27;
  const double _t1150 = 0.3e1*_t84;
  const double _t1151 = 0.3e1*_t95;
  const double _t1152 = _t291*_t47;
  const double _t1153 = _t320*_t45;
  const double _t1155 = _t1154*_t144*_t4;
  const double _t1156 = (0.7e1 / 0.27e2)*_t1155;
  const double _t1157 = -_hc2[16]*_t1156;
  const double _t1158 = _t44*_t898;
  const double _t1159 = 0.2e1*_t494;
  const double _t1160 = _t44*_t905;
  const double _t1161 = _hc4[10]*_t487 + _hc4[23]*_t484;
  const double _t1162 = _t43*_t827;
  const double _t1163 = _hc4[20]*_t487 + _hc4[29]*_t484;
  const double _t1164 = (0.1e1 / 0.2e1)*_hc4[23]*_t10*_t20*_t42 - _t1163;
  const double _t1167 = _hc4[20]*_t1166 + _t482*_t491;
  const double _t1168 = _t42*_t76;
  const double _t1169 = _t1168*_t81;
  const double _t1170 = _t43*_t842;
  const double _t1171 = _t43*_t844;
  const double _t1172 = _hc4[26]*_t487 + _hc4[32]*_t484;
  const double _t1173 = _hc4[26]*_t1166 + _t153*_t491;
  const double _t1174 = (0.140e3 / 0.27e2)*_t567;
  const double _t1175 = _t1154*_t154;
  const double _t1176 = (0.7e1 / 0.27e2)*_t1175;
  const double _t1177 = -_t1174 - _t1176;
  const double _t1178 = _t1169 + (0.1e1 / 0.2e1)*_t1170 + _t1177 - _t15*(_t1164*_t20 + (0.1e1 / 0.2e1)*_t1171 + _t1173 - _t15*((0.1e1 / 0.2e1)*_hc4[29]*_t10*_t20*_t42 - _t1172) - _t276*_t487) + _t20*((0.1e1 / 0.2e1)*_t1162 - _t1164*_t15 + _t1167 + _t20*((0.1e1 / 0.2e1)*_hc4[13]*_t10*_t20*_t42 - _t1161) - _t266*_t487) + _t225*_t490 + _t234*_t486 - _t277*_t487;
  const double _t1179 = _hc2[26]*_t465;
  const double _t1180 = _t44*_t875;
  const double _t1181 = -_hc2[32]*_t148;
  const double _t1182 = _t44*_t863;
  const double _t1183 = _t44*_t864;
  const double _t1184 = -_hc2[29]*_t148;
  const double _t1185 = _t44*_t870;
  const double _t1186 = _t44*_t871;
  const double _t1187 = _hc2[20]*_t157 + _t1184 + (0.1e1 / 0.2e1)*_t1185 + (0.1e1 / 0.2e1)*_t1186;
  const double _t1188 = -_hc2[27]*_t148;
  const double _t1189 = _t44*_t877;
  const double _t1190 = _t44*_t878;
  const double _t1191 = _hc2[17]*_t157;
  const double _t1192 = _t1188 + (0.1e1 / 0.2e1)*_t1189 + (0.1e1 / 0.2e1)*_t1190 + _t1191;
  const double _t1193 = _t44*_t880;
  const double _t1194 = _hc2[20]*_t465;
  const double _t1195 = _t44*_t890;
  const double _t1196 = -_hc2[23]*_t148;
  const double _t1197 = _t44*_t886;
  const double _t1198 = _t44*_t887;
  const double _t1199 = -_hc2[21]*_t148;
  const double _t1200 = _t44*_t892;
  const double _t1201 = _t44*_t893;
  const double _t1202 = _hc2[7]*_t157;
  const double _t1203 = _t1199 + (0.1e1 / 0.2e1)*_t1200 + (0.1e1 / 0.2e1)*_t1201 + _t1202;
  const double _t1204 = _t44*_t895;
  const double _t1205 = _hc2[17]*_t465;
  const double _t1206 = _t44*_t900;
  const double _t1207 = -_hc2[18]*_t148;
  const double _t1208 = _t44*_t902;
  const double _t1209 = _t44*_t903;
  const double _t1210 = _hc2[3]*_t157;
  const double _t1211 = _t44*_t904;
  const double _t1212 = _hc2[2]*_t494;
  const double _t1213 = -_hc1[16]*_t1156;
  const double _t1214 = _t44*_t948;
  const double _t1215 = _t44*_t955;
  const double _t1216 = _hc1[26]*_t465;
  const double _t1217 = _t44*_t925;
  const double _t1218 = -_hc1[32]*_t148;
  const double _t1219 = _t44*_t913;
  const double _t1220 = _t44*_t914;
  const double _t1221 = -_hc1[29]*_t148;
  const double _t1222 = _t44*_t920;
  const double _t1223 = _t44*_t921;
  const double _t1224 = _hc1[20]*_t157 + _t1221 + (0.1e1 / 0.2e1)*_t1222 + (0.1e1 / 0.2e1)*_t1223;
  const double _t1225 = -_hc1[27]*_t148;
  const double _t1226 = _t44*_t927;
  const double _t1227 = _t44*_t928;
  const double _t1228 = _hc1[17]*_t157;
  const double _t1229 = _t1225 + (0.1e1 / 0.2e1)*_t1226 + (0.1e1 / 0.2e1)*_t1227 + _t1228;
  const double _t1230 = _t44*_t930;
  const double _t1231 = _hc1[20]*_t465;
  const double _t1232 = _t44*_t940;
  const double _t1233 = -_hc1[23]*_t148;
  const double _t1234 = _t44*_t936;
  const double _t1235 = _t44*_t937;
  const double _t1236 = -_hc1[21]*_t148;
  const double _t1237 = _t44*_t942;
  const double _t1238 = _t44*_t943;
  const double _t1239 = _hc1[7]*_t157;
  const double _t1240 = _t1236 + (0.1e1 / 0.2e1)*_t1237 + (0.1e1 / 0.2e1)*_t1238 + _t1239;
  const double _t1241 = _t44*_t945;
  const double _t1242 = _hc1[17]*_t465;
  const double _t1243 = _t44*_t950;
  const double _t1244 = -_hc1[18]*_t148;
  const double _t1245 = _t44*_t952;
  const double _t1246 = _t44*_t953;
  const double _t1247 = _hc1[3]*_t157;
  const double _t1248 = _t44*_t954;
  const double _t1249 = _hc1[2]*_t494;
  const double _t1250 = _t1*(_hc1[0]*(_hc2[1]*_t1178 + _t1157 + (0.1e1 / 0.2e1)*_t1158 + _t1159*_t71 + (0.1e1 / 0.2e1)*_t1160 - _t15*(_hc2[16]*_t494 + _t1179 + (0.1e1 / 0.2e1)*_t1180 + _t1187*_t20 + _t1192*_t26 + (0.1e1 / 0.2e1)*_t1193 - _t15*(_hc2[26]*_t157 + _t1181 + (0.1e1 / 0.2e1)*_t1182 + (0.1e1 / 0.2e1)*_t1183) + _t157*_t244) + _t157*_t261 + _t20*(_hc2[6]*_t494 - _t1187*_t15 + _t1194 + (0.1e1 / 0.2e1)*_t1195 + _t1203*_t26 + (0.1e1 / 0.2e1)*_t1204 + _t157*_t252 + _t20*(_hc2[10]*_t157 + _t1196 + (0.1e1 / 0.2e1)*_t1197 + (0.1e1 / 0.2e1)*_t1198)) + _t225*_t471 + _t234*_t475 + _t235*_t480 + _t26*(-_t1192*_t15 + _t1203*_t20 + _t1205 + (0.1e1 / 0.2e1)*_t1206 + (0.1e1 / 0.2e1)*_t1211 + _t1212 + _t157*_t259 + _t26*(_t1207 + (0.1e1 / 0.2e1)*_t1208 + (0.1e1 / 0.2e1)*_t1209 + _t1210))) + _hc2[0]*(_hc1[1]*_t1178 + _t1159*_t94 + _t1213 + (0.1e1 / 0.2e1)*_t1214 + (0.1e1 / 0.2e1)*_t1215 - _t15*(_hc1[16]*_t494 + _t1216 + (0.1e1 / 0.2e1)*_t1217 + _t1224*_t20 + _t1229*_t26 + (0.1e1 / 0.2e1)*_t1230 - _t15*(_hc1[26]*_t157 + _t1218 + (0.1e1 / 0.2e1)*_t1219 + (0.1e1 / 0.2e1)*_t1220) + _t157*_t302) + _t157*_t319 + _t20*(_hc1[6]*_t494 - _t1224*_t15 + _t1231 + (0.1e1 / 0.2e1)*_t1232 + _t1240*_t26 + (0.1e1 / 0.2e1)*_t1241 + _t157*_t310 + _t20*(_hc1[10]*_t157 + _t1233 + (0.1e1 / 0.2e1)*_t1234 + (0.1e1 / 0.2e1)*_t1235)) + _t225*_t502 + _t234*_t506 + _t235*_t511 + _t26*(-_t1229*_t15 + _t1240*_t20 + _t1242 + (0.1e1 / 0.2e1)*_t1243 + (0.1e1 / 0.2e1)*_t1248 + _t1249 + _t157*_t317 + _t26*(_t1244 + (0.1e1 / 0.2e1)*_t1245 + (0.1e1 / 0.2e1)*_t1246 + _t1247))) + _t1057*_t495 + _t1058*_t513 + _t1150*_t163 + _t1151*_t158 + (0.1e1 / 0.2e1)*_t1152 + (0.1e1 / 0.2e1)*_t1153) + _t1063*_t158 + _t1149*_t163 + (0.3e1 / 0.2e1)*_t460 + (0.3e1 / 0.2e1)*_t461 + 0.3e1*_t496 + 0.3e1*_t514;
  const double _t1251 = (0.14e2 / 0.27e2)*_t1155;
  const double _t1252 = -_hc2[16]*_t1251;
  const double _t1253 = 0.2e1*_t534;
  const double _t1254 = _hc4[10]*_t530 + _hc4[23]*_t527;
  const double _t1255 = _hc4[20]*_t530 + _hc4[29]*_t527;
  const double _t1256 = _hc4[23]*_t10*_t20*_t42 - _t1255;
  const double _t1258 = _hc4[20]*_t1257 + _t482*_t81;
  const double _t1259 = _hc4[26]*_t530 + _hc4[32]*_t527;
  const double _t1260 = _hc4[26]*_t1257 + _t153*_t81;
  const double _t1261 = _t144*_t286;
  const double _t1262 = (0.14e2 / 0.27e2)*_t1175;
  const double _t1263 = -_t1261 - _t1262;
  const double _t1264 = _t1168*_t279 + _t1170 + _t1263 - _t15*(_t1171 + _t1256*_t20 + _t1260 - _t15*(_hc4[29]*_t10*_t20*_t42 - _t1259) - _t276*_t530) + _t20*(_t1162 - _t1256*_t15 + _t1258 + _t20*(_hc4[13]*_t10*_t20*_t42 - _t1254) - _t266*_t530) + _t225*_t532 + _t234*_t529 - _t277*_t530;
  const double _t1265 = _hc2[26]*_t517;
  const double _t1266 = -_hc2[32]*_t167;
  const double _t1267 = -_hc2[29]*_t167;
  const double _t1268 = _hc2[20]*_t170 + _t1185 + _t1186 + _t1267;
  const double _t1269 = -_hc2[27]*_t167;
  const double _t1270 = _hc2[17]*_t170;
  const double _t1271 = _t1189 + _t1190 + _t1269 + _t1270;
  const double _t1272 = _hc2[20]*_t517;
  const double _t1273 = -_hc2[23]*_t167;
  const double _t1274 = -_hc2[21]*_t167;
  const double _t1275 = _hc2[7]*_t170;
  const double _t1276 = _t1200 + _t1201 + _t1274 + _t1275;
  const double _t1277 = _hc2[17]*_t517;
  const double _t1278 = -_hc2[18]*_t167;
  const double _t1279 = _hc2[3]*_t170;
  const double _t1280 = _hc2[2]*_t534;
  const double _t1281 = -_hc1[16]*_t1251;
  const double _t1282 = _hc1[26]*_t517;
  const double _t1283 = -_hc1[32]*_t167;
  const double _t1284 = -_hc1[29]*_t167;
  const double _t1285 = _hc1[20]*_t170 + _t1222 + _t1223 + _t1284;
  const double _t1286 = -_hc1[27]*_t167;
  const double _t1287 = _hc1[17]*_t170;
  const double _t1288 = _t1226 + _t1227 + _t1286 + _t1287;
  const double _t1289 = _hc1[20]*_t517;
  const double _t1290 = -_hc1[23]*_t167;
  const double _t1291 = -_hc1[21]*_t167;
  const double _t1292 = _hc1[7]*_t170;
  const double _t1293 = _t1237 + _t1238 + _t1291 + _t1292;
  const double _t1294 = _hc1[17]*_t517;
  const double _t1295 = -_hc1[18]*_t167;
  const double _t1296 = _hc1[3]*_t170;
  const double _t1297 = _hc1[2]*_t534;
  const double _t1298 = 0.2e1*_t116;
  const double _t1299 = _t385*_t47;
  const double _t1300 = _t406*_t45;
  const double _t1301 = _t44*_t995;
  const double _t1302 = _t1010*_t44;
  const double _t1303 = (0.1e1 / 0.2e1)*_hc4[13]*_t10*_t34*_t42 - _t1161;
  const double _t1306 = _hc4[10]*_t1305;
  const double _t1307 = (0.1e1 / 0.2e1)*_hc4[23]*_t10*_t34*_t42 - _t1163;
  const double _t1308 = _t1167 - _t1307*_t15 - _t373*_t487;
  const double _t1309 = _t106*_t42;
  const double _t1310 = _t43*_t969;
  const double _t1311 = _hc4[20]*_t1305;
  const double _t1312 = _t1173 - _t15*((0.1e1 / 0.2e1)*_hc4[29]*_t10*_t34*_t42 - _t1172) - _t378*_t487;
  const double _t1313 = _t1168*_t491 + _t1177 + _t1309*_t491 + (0.1e1 / 0.2e1)*_t1310 - _t15*(_t1307*_t20 + _t1311 + _t1312) + _t20*(_t1303*_t20 + _t1306 + _t1308) - _t380*_t487 + _t486*_t62 + _t490*_t56 + _t554*_t63 + _t557*_t56;
  const double _t1314 = _t44*_t978;
  const double _t1315 = _t44*_t979;
  const double _t1316 = _hc2[20]*_t182 + _t1184 + (0.1e1 / 0.2e1)*_t1314 + (0.1e1 / 0.2e1)*_t1315;
  const double _t1317 = _t44*_t997;
  const double _t1318 = _t44*_t998;
  const double _t1319 = _hc2[17]*_t182;
  const double _t1320 = _t1188 + (0.1e1 / 0.2e1)*_t1317 + (0.1e1 / 0.2e1)*_t1318 + _t1319;
  const double _t1321 = _t567*_t7;
  const double _t1322 = _hc2[20]*_t1321;
  const double _t1323 = _t44*_t996;
  const double _t1324 = _t1000*_t44;
  const double _t1325 = _t1001*_t44;
  const double _t1326 = _t1179 - _t15*(_hc2[26]*_t182 + _t1181 + (0.1e1 / 0.2e1)*_t1324 + (0.1e1 / 0.2e1)*_t1325);
  const double _t1327 = _t44*_t985;
  const double _t1328 = _t44*_t986;
  const double _t1329 = _hc2[10]*_t182 + _t1196 + (0.1e1 / 0.2e1)*_t1327 + (0.1e1 / 0.2e1)*_t1328;
  const double _t1330 = _t44*_t990;
  const double _t1331 = _t44*_t991;
  const double _t1332 = _hc2[7]*_t182;
  const double _t1333 = _t1199 + (0.1e1 / 0.2e1)*_t1330 + (0.1e1 / 0.2e1)*_t1331 + _t1332;
  const double _t1334 = _hc2[10]*_t1321;
  const double _t1335 = _t44*_t989;
  const double _t1336 = _t1194 - _t1316*_t15;
  const double _t1337 = _hc2[2]*_t559;
  const double _t1338 = _t1006*_t44;
  const double _t1339 = _t1007*_t44;
  const double _t1340 = _hc2[3]*_t182;
  const double _t1341 = _t1207 + (0.1e1 / 0.2e1)*_t1338 + (0.1e1 / 0.2e1)*_t1339 + _t1340;
  const double _t1342 = _hc2[7]*_t1321;
  const double _t1343 = _t1005*_t44;
  const double _t1344 = _t1205 - _t1320*_t15;
  const double _t1345 = _t1033*_t44;
  const double _t1346 = _t1048*_t44;
  const double _t1347 = _t1016*_t44;
  const double _t1348 = _t1017*_t44;
  const double _t1349 = _hc1[20]*_t182 + _t1221 + (0.1e1 / 0.2e1)*_t1347 + (0.1e1 / 0.2e1)*_t1348;
  const double _t1350 = _t1035*_t44;
  const double _t1351 = _t1036*_t44;
  const double _t1352 = _hc1[17]*_t182;
  const double _t1353 = _t1225 + (0.1e1 / 0.2e1)*_t1350 + (0.1e1 / 0.2e1)*_t1351 + _t1352;
  const double _t1354 = _hc1[20]*_t1321;
  const double _t1355 = _t1034*_t44;
  const double _t1356 = _t1038*_t44;
  const double _t1357 = _t1039*_t44;
  const double _t1358 = _t1216 - _t15*(_hc1[26]*_t182 + _t1218 + (0.1e1 / 0.2e1)*_t1356 + (0.1e1 / 0.2e1)*_t1357);
  const double _t1359 = _t1023*_t44;
  const double _t1360 = _t1024*_t44;
  const double _t1361 = _hc1[10]*_t182 + _t1233 + (0.1e1 / 0.2e1)*_t1359 + (0.1e1 / 0.2e1)*_t1360;
  const double _t1362 = _t1028*_t44;
  const double _t1363 = _t1029*_t44;
  const double _t1364 = _hc1[7]*_t182;
  const double _t1365 = _t1236 + (0.1e1 / 0.2e1)*_t1362 + (0.1e1 / 0.2e1)*_t1363 + _t1364;
  const double _t1366 = _hc1[10]*_t1321;
  const double _t1367 = _t1027*_t44;
  const double _t1368 = _t1231 - _t1349*_t15;
  const double _t1369 = _hc1[2]*_t559;
  const double _t1370 = _t1044*_t44;
  const double _t1371 = _t1045*_t44;
  const double _t1372 = _hc1[3]*_t182;
  const double _t1373 = _t1244 + (0.1e1 / 0.2e1)*_t1370 + (0.1e1 / 0.2e1)*_t1371 + _t1372;
  const double _t1374 = _hc1[7]*_t1321;
  const double _t1375 = _t1043*_t44;
  const double _t1376 = _t1242 - _t1353*_t15;
  const double _t1377 = 0.2e1*_t548 + 0.2e1*_t549 + 0.2e1*_t550 + 0.2e1*_t551 + 0.2e1*_t576 + 0.2e1*_t592 + _t616;
  const double _t1378 = _t1*(_hc1[0]*(_hc2[1]*_t1313 + _t109*_t480 + _t113*_t494 + _t1157 + (0.1e1 / 0.2e1)*_t1301 + (0.1e1 / 0.2e1)*_t1302 - _t15*(_hc2[16]*_t559 + _t1316*_t20 + _t1320*_t26 + _t1322 + (0.1e1 / 0.2e1)*_t1323 + _t1326 + _t157*_t355) + _t157*_t370 + _t20*(_hc2[6]*_t559 + _t1329*_t20 + _t1333*_t26 + _t1334 + (0.1e1 / 0.2e1)*_t1335 + _t1336 + _t157*_t362) + _t26*(_t1333*_t20 + _t1337 + _t1341*_t26 + _t1342 + (0.1e1 / 0.2e1)*_t1343 + _t1344 + _t157*_t368) + _t471*_t56 + _t475*_t62 + _t559*_t71 + _t56*_t573 + _t562*_t63 + _t566*_t83) + _hc2[0]*(_hc1[1]*_t1313 + _t109*_t511 + _t121*_t494 + _t1213 + (0.1e1 / 0.2e1)*_t1345 + (0.1e1 / 0.2e1)*_t1346 - _t15*(_hc1[16]*_t559 + _t1349*_t20 + _t1353*_t26 + _t1354 + (0.1e1 / 0.2e1)*_t1355 + _t1358 + _t157*_t390) + _t157*_t405 + _t20*(_hc1[6]*_t559 + _t1361*_t20 + _t1365*_t26 + _t1366 + (0.1e1 / 0.2e1)*_t1367 + _t1368 + _t157*_t397) + _t26*(_t1365*_t20 + _t1369 + _t1373*_t26 + _t1374 + (0.1e1 / 0.2e1)*_t1375 + _t1376 + _t157*_t403) + _t502*_t56 + _t506*_t62 + _t559*_t94 + _t56*_t589 + _t579*_t63 + _t583*_t83) + _t1298*_t163 + (0.1e1 / 0.2e1)*_t1299 + (0.1e1 / 0.2e1)*_t1300 + _t158*_t349 + _t183*_t95 + _t187*_t84 + _t348*_t575 + _t36*_t513 + _t38*_t495 + _t459*_t591) + _t1377 + _t515;
  const double _t1379 = _t1309*_t81;
  const double _t1380 = _hc4[13]*_t10*_t34*_t42 - _t1254;
  const double _t1381 = _hc4[23]*_t10*_t34*_t42 - _t1255;
  const double _t1382 = _t1258 - _t1381*_t15 - _t373*_t530;
  const double _t1383 = _t1260 - _t15*(_hc4[29]*_t10*_t34*_t42 - _t1259) - _t378*_t530;
  const double _t1384 = _t1169 + _t1263 + _t1310 + _t1379 - _t15*(0.2e1*_t1311 + _t1381*_t20 + _t1383) + _t20*(0.2e1*_t1306 + _t1380*_t20 + _t1382) - _t380*_t530 + _t529*_t62 + _t532*_t56 + _t56*_t595 + _t594*_t63;
  const double _t1385 = _hc2[20]*_t191 + _t1267 + _t1314 + _t1315;
  const double _t1386 = _hc2[17]*_t191;
  const double _t1387 = _t1269 + _t1317 + _t1318 + _t1386;
  const double _t1388 = _t1265 - _t15*(_hc2[26]*_t191 + _t1266 + _t1324 + _t1325);
  const double _t1389 = _hc2[10]*_t191 + _t1273 + _t1327 + _t1328;
  const double _t1390 = _hc2[7]*_t191;
  const double _t1391 = _t1274 + _t1330 + _t1331 + _t1390;
  const double _t1392 = _t1272 - _t1385*_t15;
  const double _t1393 = _hc2[2]*_t597;
  const double _t1394 = _hc2[3]*_t191;
  const double _t1395 = _t1278 + _t1338 + _t1339 + _t1394;
  const double _t1396 = _t1277 - _t1387*_t15;
  const double _t1397 = _hc1[20]*_t191 + _t1284 + _t1347 + _t1348;
  const double _t1398 = _hc1[17]*_t191;
  const double _t1399 = _t1286 + _t1350 + _t1351 + _t1398;
  const double _t1400 = _t1282 - _t15*(_hc1[26]*_t191 + _t1283 + _t1356 + _t1357);
  const double _t1401 = _hc1[10]*_t191 + _t1290 + _t1359 + _t1360;
  const double _t1402 = _hc1[7]*_t191;
  const double _t1403 = _t1291 + _t1362 + _t1363 + _t1402;
  const double _t1404 = _t1289 - _t1397*_t15;
  const double _t1405 = _hc1[2]*_t597;
  const double _t1406 = _hc1[3]*_t191;
  const double _t1407 = _t1295 + _t1370 + _t1371 + _t1406;
  const double _t1408 = _t1294 - _t1399*_t15;
  const double _t1409 = _t1298*_t47 + _t349*_t45 + 0.2e1*_t604 + 0.2e1*_t611 + 0.2e1*_t612 + 0.2e1*_t613 + 0.2e1*_t614 + 0.2e1*_t615;
  const double _t1410 = _t427*_t47;
  const double _t1411 = _t435*_t45;
  const double _t1413 = _t1412*_t482;
  const double _t1414 = _t413*_t487;
  const double _t1415 = _t1082*_t43;
  const double _t1416 = _t15*(_t1307*_t34 + _t1312 + (0.1e1 / 0.2e1)*_t1415);
  const double _t1417 = _t1075*_t43;
  const double _t1418 = _t1303*_t34 + _t1308 + (0.1e1 / 0.2e1)*_t1417;
  const double _t1419 = (0.28e2 / 0.9e1)*_t106*_t42*_t80 - _t1174 - _t1176 - 0.3e1*_t1413 - _t1414 - _t1416 + _t1418*_t20 + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t557 + 0.4e1*_t554*_t60*_t7 - _t555;
  const double _t1420 = _t1089*_t44;
  const double _t1421 = _t1090*_t44;
  const double _t1422 = _hc2[6]*_t621 + _t1329*_t34 + _t1333*_t35 + _t1336 + (0.1e1 / 0.2e1)*_t1420 + (0.1e1 / 0.2e1)*_t1421 + _t182*_t362;
  const double _t1423 = _hc2[2]*_t621;
  const double _t1424 = _t1095*_t44;
  const double _t1425 = _t1096*_t44;
  const double _t1426 = _t1333*_t34 + _t1341*_t35 + _t1344 + _t1423 + (0.1e1 / 0.2e1)*_t1424 + (0.1e1 / 0.2e1)*_t1425 + _t182*_t368;
  const double _t1427 = 0.2e1*_t559;
  const double _t1428 = _t1094*_t44;
  const double _t1429 = _t1412*_t144;
  const double _t1430 = 0.3e1*_t1429;
  const double _t1431 = _t1098*_t44;
  const double _t1432 = _t1099*_t44;
  const double _t1433 = _t1157 - _t15*(_hc2[16]*_t621 + _t1316*_t34 + _t1320*_t35 + _t1326 + (0.1e1 / 0.2e1)*_t1431 + (0.1e1 / 0.2e1)*_t1432 + _t182*_t355) + _t225*_t573;
  const double _t1434 = _t1105*_t44;
  const double _t1435 = _t1106*_t44;
  const double _t1436 = _hc1[6]*_t621 + _t1361*_t34 + _t1365*_t35 + _t1368 + (0.1e1 / 0.2e1)*_t1434 + (0.1e1 / 0.2e1)*_t1435 + _t182*_t397;
  const double _t1437 = _hc1[2]*_t621;
  const double _t1438 = _t1111*_t44;
  const double _t1439 = _t1112*_t44;
  const double _t1440 = _t1365*_t34 + _t1373*_t35 + _t1376 + _t1437 + (0.1e1 / 0.2e1)*_t1438 + (0.1e1 / 0.2e1)*_t1439 + _t182*_t403;
  const double _t1441 = _t1110*_t44;
  const double _t1442 = _t1114*_t44;
  const double _t1443 = _t1115*_t44;
  const double _t1444 = _t1213 - _t15*(_hc1[16]*_t621 + _t1349*_t34 + _t1353*_t35 + _t1358 + (0.1e1 / 0.2e1)*_t1442 + (0.1e1 / 0.2e1)*_t1443 + _t182*_t390) + _t225*_t589;
  const double _t1445 = _t1*(_hc1[0]*(_hc2[1]*_t1419 - _hc2[6]*_t1430 + _t113*_t1427 + _t1422*_t20 + _t1426*_t26 + (0.1e1 / 0.2e1)*_t1428 + _t1433 + _t157*_t422 + _t423*_t566 + _t424*_t562 - _t568) + _hc2[0]*(_hc1[1]*_t1419 - _hc1[6]*_t1430 + _t121*_t1427 + _t1436*_t20 + _t1440*_t26 + (0.1e1 / 0.2e1)*_t1441 + _t1444 + _t157*_t432 + _t423*_t583 + _t424*_t579 - _t584) + _t1298*_t187 + _t134*_t163 + _t136*_t158 + _t140*_t575 + (0.1e1 / 0.2e1)*_t1410 + (0.1e1 / 0.2e1)*_t1411 + _t183*_t349 + _t27*_t628 + _t30*_t624 + _t591*_t617) + _t1377 + _t630;
  const double _t1446 = _t413*_t530;
  const double _t1447 = _t15*(_t1381*_t34 + _t1383 + _t1415);
  const double _t1448 = _t1380*_t34 + _t1382 + _t1417;
  const double _t1449 = (0.56e2 / 0.9e1)*_t106*_t42*_t80 - _t1261 - _t1262 - 0.6e1*_t1413 - _t1446 - _t1447 + _t1448*_t20 + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t595 - 0.2e1*_t555 + 0.4e1*_t594*_t60*_t7;
  const double _t1450 = _hc2[6]*_t632 + _t1389*_t34 + _t1391*_t35 + _t1392 + _t1420 + _t1421 + _t191*_t362;
  const double _t1451 = _hc2[2]*_t632;
  const double _t1452 = _t1391*_t34 + _t1395*_t35 + _t1396 + _t1424 + _t1425 + _t1451 + _t191*_t368;
  const double _t1453 = 0.2e1*_t597;
  const double _t1454 = 0.6e1*_t1429;
  const double _t1455 = _t1252 - _t15*(_hc2[16]*_t632 + _t1385*_t34 + _t1387*_t35 + _t1388 + _t1431 + _t1432 + _t191*_t355) + _t225*_t601;
  const double _t1456 = _hc1[6]*_t632 + _t1401*_t34 + _t1403*_t35 + _t1404 + _t1434 + _t1435 + _t191*_t397;
  const double _t1457 = _hc1[2]*_t632;
  const double _t1458 = _t1403*_t34 + _t1407*_t35 + _t1408 + _t1438 + _t1439 + _t1457 + _t191*_t403;
  const double _t1459 = _t1281 - _t15*(_hc1[16]*_t632 + _t1397*_t34 + _t1399*_t35 + _t1400 + _t1442 + _t1443 + _t191*_t390) + _t225*_t608;
  const double _t1460 = 0.6e1*_t36;
  const double _t1461 = 0.3e1*_t134;
  const double _t1462 = 0.3e1*_t136;
  const double _t1463 = _t449*_t47;
  const double _t1464 = _t45*_t451;
  const double _t1465 = _t1125*_t43;
  const double _t1466 = _t1177 + _t1379 - _t1414 - _t1416 + _t1418*_t34 + (0.1e1 / 0.2e1)*_t1465 + _t225*_t557 + _t445*_t554;
  const double _t1467 = 0.2e1*_t621;
  const double _t1468 = _t1129*_t44;
  const double _t1469 = _t1130*_t44;
  const double _t1470 = _t1136*_t44;
  const double _t1471 = _t1137*_t44;
  const double _t1472 = _t1*(_hc1[0]*(_hc2[1]*_t1466 + _t113*_t1467 + _t1422*_t34 + _t1426*_t35 + _t1433 + (0.1e1 / 0.2e1)*_t1468 + (0.1e1 / 0.2e1)*_t1469 + _t182*_t422 + _t445*_t562 + _t448*_t566) + _hc2[0]*(_hc1[1]*_t1466 + _t121*_t1467 + _t1436*_t34 + _t1440*_t35 + _t1444 + (0.1e1 / 0.2e1)*_t1470 + (0.1e1 / 0.2e1)*_t1471 + _t182*_t432 + _t445*_t579 + _t448*_t583) + _t1461*_t187 + _t1462*_t183 + (0.1e1 / 0.2e1)*_t1463 + (0.1e1 / 0.2e1)*_t1464 + _t455*_t624 + _t456*_t628) + _t1460*_t187 + _t183*_t458 + (0.3e1 / 0.2e1)*_t618 + (0.3e1 / 0.2e1)*_t619 + 0.3e1*_t625 + 0.3e1*_t629;
  const double _t1473 = _t1263 + _t1309*_t279 - _t1446 - _t1447 + _t1448*_t34 + _t1465 + _t225*_t595 + _t445*_t594;
  const double _t1474 = 0.2e1*_t632;
  const double _t1475 = _t199*_t265;
  const double _t1476 = _hc4[6]*_t198;
  const double _t1479 = _hc4[20]*_t1478 + _t1476*_t1477;
  const double _t1480 = _t199*_t273;
  const double _t1481 = _t199*_t275;
  const double _t1482 = _hc4[16]*_t1477*_t198 + _hc4[26]*_t1478;
  const double _t1483 = _t463*_t640;
  const double _t1484 = (0.1e1 / 0.18e2)*_t1483 + (0.7e1 / 0.9e1)*_t652*_t80;
  const double _t1485 = -0.1e1 / 0.4e1*_t1480 - _t1484 - _t15*(-0.1e1 / 0.4e1*_t1481 + _t1482) + (0.1e1 / 0.3e1)*_t198*_t21*_t76 + _t20*(-0.1e1 / 0.4e1*_t1475 + _t1479);
  const double _t1486 = _t1202*_t44;
  const double _t1487 = _t200*_t250;
  const double _t1488 = _t200*_t251;
  const double _t1489 = _t207*_t892;
  const double _t1490 = _t207*_t893;
  const double _t1491 = _t230*_t651;
  const double _t1492 = _hc2[20]*_t653 - _hc2[21]*_t1491;
  const double _t1493 = _hc2[2]*_t643;
  const double _t1494 = _t1210*_t44;
  const double _t1495 = _t200*_t258;
  const double _t1496 = _t200*_t257;
  const double _t1497 = _t207*_t903;
  const double _t1498 = _t207*_t902;
  const double _t1499 = _hc2[17]*_t653 - _hc2[18]*_t1491;
  const double _t1500 = 0.2e1*_t157;
  const double _t1501 = _t1191*_t44;
  const double _t1502 = _t200*_t243;
  const double _t1503 = _t200*_t242;
  const double _t1504 = _t207*_t878;
  const double _t1505 = _t207*_t877;
  const double _t1506 = _hc2[26]*_t653 - _hc2[27]*_t1491;
  const double _t1507 = _t1212*_t44;
  const double _t1508 = _t200*_t260;
  const double _t1509 = _t200*_t255;
  const double _t1510 = _t207*_t904;
  const double _t1511 = _t207*_t900;
  const double _t1512 = _t463*_t652;
  const double _t1513 = (0.1e1 / 0.18e2)*_t1512;
  const double _t1514 = _t650*_t793;
  const double _t1515 = (0.1e1 / 0.18e2)*_t1514;
  const double _t1516 = -_hc2[16]*_t1513 + _hc2[17]*_t1515;
  const double _t1517 = _t1239*_t44;
  const double _t1518 = _t200*_t308;
  const double _t1519 = _t200*_t309;
  const double _t1520 = _t207*_t942;
  const double _t1521 = _t207*_t943;
  const double _t1522 = _hc1[20]*_t653 - _hc1[21]*_t1491;
  const double _t1523 = _hc1[2]*_t643;
  const double _t1524 = _t1247*_t44;
  const double _t1525 = _t200*_t316;
  const double _t1526 = _t200*_t315;
  const double _t1527 = _t207*_t953;
  const double _t1528 = _t207*_t952;
  const double _t1529 = _hc1[17]*_t653 - _hc1[18]*_t1491;
  const double _t1530 = _t1228*_t44;
  const double _t1531 = _t200*_t301;
  const double _t1532 = _t200*_t300;
  const double _t1533 = _t207*_t928;
  const double _t1534 = _t207*_t927;
  const double _t1535 = _hc1[26]*_t653 - _hc1[27]*_t1491;
  const double _t1536 = _t1249*_t44;
  const double _t1537 = _t200*_t318;
  const double _t1538 = _t200*_t313;
  const double _t1539 = _t207*_t954;
  const double _t1540 = _t207*_t950;
  const double _t1541 = -_hc1[16]*_t1513 + _hc1[17]*_t1515;
  const double _t1542 = _t203*_t84;
  const double _t1543 = _t201*_t95;
  const double _t1544 = _t212*_t84;
  const double _t1545 = _t208*_t95;
  const double _t1546 = _t45*_t513 + _t47*_t495;
  const double _t1547 = 0.2e1*_t158;
  const double _t1548 = 0.2e1*_t163;
  const double _t1549 = _t1547*_t47 + _t1548*_t45;
  const double _t1550 = _t1*(_hc1[0]*(_hc2[1]*_t1485 - _t15*(_hc2[16]*_t643 + _t1501 - 0.1e1 / 0.4e1*_t1502 - 0.1e1 / 0.4e1*_t1503 + (0.1e1 / 0.4e1)*_t1504 + (0.1e1 / 0.4e1)*_t1505 + _t1506) + _t1500*_t480 + _t1507 - 0.1e1 / 0.4e1*_t1508 - 0.1e1 / 0.4e1*_t1509 + (0.1e1 / 0.4e1)*_t1510 + (0.1e1 / 0.4e1)*_t1511 + _t1516 + _t20*(_hc2[6]*_t643 + _t1486 - 0.1e1 / 0.4e1*_t1487 - 0.1e1 / 0.4e1*_t1488 + (0.1e1 / 0.4e1)*_t1489 + (0.1e1 / 0.4e1)*_t1490 + _t1492) + _t26*(_t1493 + _t1494 - 0.1e1 / 0.4e1*_t1495 - 0.1e1 / 0.4e1*_t1496 + (0.1e1 / 0.4e1)*_t1497 + (0.1e1 / 0.4e1)*_t1498 + _t1499) + _t643*_t71) + _hc2[0]*(_hc1[1]*_t1485 - _t15*(_hc1[16]*_t643 + _t1530 - 0.1e1 / 0.4e1*_t1531 - 0.1e1 / 0.4e1*_t1532 + (0.1e1 / 0.4e1)*_t1533 + (0.1e1 / 0.4e1)*_t1534 + _t1535) + _t1500*_t511 + _t1536 - 0.1e1 / 0.4e1*_t1537 - 0.1e1 / 0.4e1*_t1538 + (0.1e1 / 0.4e1)*_t1539 + (0.1e1 / 0.4e1)*_t1540 + _t1541 + _t20*(_hc1[6]*_t643 + _t1517 - 0.1e1 / 0.4e1*_t1518 - 0.1e1 / 0.4e1*_t1519 + (0.1e1 / 0.4e1)*_t1520 + (0.1e1 / 0.4e1)*_t1521 + _t1522) + _t26*(_t1523 + _t1524 - 0.1e1 / 0.4e1*_t1525 - 0.1e1 / 0.4e1*_t1526 + (0.1e1 / 0.4e1)*_t1527 + (0.1e1 / 0.4e1)*_t1528 + _t1529) + _t643*_t94) - 0.1e1 / 0.4e1*_t1542 - 0.1e1 / 0.4e1*_t1543 + (0.1e1 / 0.4e1)*_t1544 + (0.1e1 / 0.4e1)*_t1545 + _t1546 + 0.4e1*_t158*_t163 + _t348*_t655 + _t459*_t664) + _t1549 + 0.2e1*_t656 + 0.2e1*_t665 + _t688;
  const double _t1553 = _hc4[20]*_t1552 + _t1476*_t219;
  const double _t1554 = _hc4[16]*_t198*_t219 + _hc4[26]*_t1552;
  const double _t1555 = (0.1e1 / 0.9e1)*_t1483 + _t491*_t652;
  const double _t1556 = -0.1e1 / 0.2e1*_t1480 - _t15*(-0.1e1 / 0.2e1*_t1481 + _t1554) - _t1555 + (0.2e1 / 0.3e1)*_t198*_t21*_t76 + _t20*(-0.1e1 / 0.2e1*_t1475 + _t1553);
  const double _t1557 = _t230*_t677;
  const double _t1558 = _hc2[20]*_t679 - _hc2[21]*_t1557;
  const double _t1559 = _hc2[2]*_t675;
  const double _t1560 = _hc2[17]*_t679 - _hc2[18]*_t1557;
  const double _t1561 = _hc2[26]*_t679 - _hc2[27]*_t1557;
  const double _t1562 = (0.1e1 / 0.9e1)*_t1512;
  const double _t1563 = (0.1e1 / 0.9e1)*_t1514;
  const double _t1564 = -_hc2[16]*_t1562 + _hc2[17]*_t1563;
  const double _t1565 = _hc1[20]*_t679 - _hc1[21]*_t1557;
  const double _t1566 = _hc1[2]*_t675;
  const double _t1567 = _hc1[17]*_t679 - _hc1[18]*_t1557;
  const double _t1568 = _hc1[26]*_t679 - _hc1[27]*_t1557;
  const double _t1569 = -_hc1[16]*_t1562 + _hc1[17]*_t1563;
  const double _t1570 = _t47*_t535;
  const double _t1571 = _t45*_t545;
  const double _t1572 = _t1*(_hc1[0]*(_hc2[1]*_t1556 + _t1280*_t676 - _t15*(_hc2[16]*_t675 + _t1270*_t676 + _t1501 - 0.1e1 / 0.2e1*_t1502 - 0.1e1 / 0.2e1*_t1503 + (0.1e1 / 0.2e1)*_t1504 + (0.1e1 / 0.2e1)*_t1505 + _t1561) + _t1507 - 0.1e1 / 0.2e1*_t1508 - 0.1e1 / 0.2e1*_t1509 + (0.1e1 / 0.2e1)*_t1510 + (0.1e1 / 0.2e1)*_t1511 + _t1564 + _t157*_t525 + _t170*_t480 + _t20*(_hc2[6]*_t675 + _t1275*_t676 + _t1486 - 0.1e1 / 0.2e1*_t1487 - 0.1e1 / 0.2e1*_t1488 + (0.1e1 / 0.2e1)*_t1489 + (0.1e1 / 0.2e1)*_t1490 + _t1558) + _t26*(_t1279*_t676 + _t1494 - 0.1e1 / 0.2e1*_t1495 - 0.1e1 / 0.2e1*_t1496 + (0.1e1 / 0.2e1)*_t1497 + (0.1e1 / 0.2e1)*_t1498 + _t1559 + _t1560) + _t675*_t71) + _hc2[0]*(_hc1[1]*_t1556 + _t1297*_t676 - _t15*(_hc1[16]*_t675 + _t1287*_t676 + _t1530 - 0.1e1 / 0.2e1*_t1531 - 0.1e1 / 0.2e1*_t1532 + (0.1e1 / 0.2e1)*_t1533 + (0.1e1 / 0.2e1)*_t1534 + _t1568) + _t1536 - 0.1e1 / 0.2e1*_t1537 - 0.1e1 / 0.2e1*_t1538 + (0.1e1 / 0.2e1)*_t1539 + (0.1e1 / 0.2e1)*_t1540 + _t1569 + _t157*_t544 + _t170*_t511 + _t20*(_hc1[6]*_t675 + _t1292*_t676 + _t1517 - 0.1e1 / 0.2e1*_t1518 - 0.1e1 / 0.2e1*_t1519 + (0.1e1 / 0.2e1)*_t1520 + (0.1e1 / 0.2e1)*_t1521 + _t1565) + _t26*(_t1296*_t676 + _t1524 - 0.1e1 / 0.2e1*_t1525 - 0.1e1 / 0.2e1*_t1526 + (0.1e1 / 0.2e1)*_t1527 + (0.1e1 / 0.2e1)*_t1528 + _t1566 + _t1567) + _t675*_t94) - 0.1e1 / 0.2e1*_t1542 - 0.1e1 / 0.2e1*_t1543 + (0.1e1 / 0.2e1)*_t1544 + (0.1e1 / 0.2e1)*_t1545 + _t1546 + _t1547*_t174 + _t1548*_t171 + (0.1e1 / 0.2e1)*_t1570 + (0.1e1 / 0.2e1)*_t1571 + _t348*_t681 + _t459*_t684) + _t1549 + 0.2e1*_t682 + 0.2e1*_t685 + _t686 + _t687 + _t702;
  const double _t1573 = 0.4e1*_t171;
  const double _t1575 = _hc4[20]*_t1574 + _t1476*_t526;
  const double _t1576 = _hc4[16]*_t198*_t526 + _hc4[26]*_t1574;
  const double _t1577 = (0.2e1 / 0.9e1)*_t1483 + _t652*_t81;
  const double _t1578 = -_t1480 - _t15*(-_t1481 + _t1576) - _t1577 + (0.4e1 / 0.3e1)*_t198*_t21*_t76 + _t20*(-_t1475 + _t1575);
  const double _t1579 = _t230*_t694;
  const double _t1580 = _hc2[20]*_t695 - _hc2[21]*_t1579;
  const double _t1581 = _hc2[2]*_t692;
  const double _t1582 = _hc2[17]*_t695 - _hc2[18]*_t1579;
  const double _t1583 = 0.2e1*_t170;
  const double _t1584 = _hc2[26]*_t695 - _hc2[27]*_t1579;
  const double _t1585 = (0.2e1 / 0.9e1)*_t1512;
  const double _t1586 = (0.2e1 / 0.9e1)*_t1514;
  const double _t1587 = -_hc2[16]*_t1585 + _hc2[17]*_t1586;
  const double _t1588 = _hc1[20]*_t695 - _hc1[21]*_t1579;
  const double _t1589 = _hc1[2]*_t692;
  const double _t1590 = _hc1[17]*_t695 - _hc1[18]*_t1579;
  const double _t1591 = _hc1[26]*_t695 - _hc1[27]*_t1579;
  const double _t1592 = -_hc1[16]*_t1585 + _hc1[17]*_t1586;
  const double _t1593 = _t199*_t372;
  const double _t1594 = _t1479 - 0.1e1 / 0.4e1*_t1593;
  const double _t1595 = _t1304*_t1476;
  const double _t1596 = _t199*_t377;
  const double _t1597 = -0.1e1 / 0.3e1*_t106*_t198*_t21 + _t1484 + _t15*(_t1482 - 0.1e1 / 0.4e1*_t1596);
  const double _t1598 = _t1594*_t20 - 0.1e1 / 0.2e1*_t1595 - _t1597;
  const double _t1599 = _t1332*_t44;
  const double _t1600 = _t200*_t360;
  const double _t1601 = _t200*_t361;
  const double _t1602 = _t207*_t990;
  const double _t1603 = _t207*_t991;
  const double _t1604 = _hc2[6]*_t705 + _t1492 + _t1599 - 0.1e1 / 0.4e1*_t1600 - 0.1e1 / 0.4e1*_t1601 + (0.1e1 / 0.4e1)*_t1602 + (0.1e1 / 0.4e1)*_t1603;
  const double _t1605 = _hc2[2]*_t705;
  const double _t1606 = _t1340*_t44;
  const double _t1607 = _t200*_t367;
  const double _t1608 = _t200*_t366;
  const double _t1609 = _t1007*_t207;
  const double _t1610 = _t1006*_t207;
  const double _t1611 = _t1499 + _t1605 + _t1606 - 0.1e1 / 0.4e1*_t1607 - 0.1e1 / 0.4e1*_t1608 + (0.1e1 / 0.4e1)*_t1609 + (0.1e1 / 0.4e1)*_t1610;
  const double _t1612 = _t1337*_t44;
  const double _t1613 = _t206*_t7/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1614 = _hc2[7]*_t1613;
  const double _t1615 = _t1304*_t652;
  const double _t1616 = _hc2[6]*_t1615;
  const double _t1617 = _t200*_t365;
  const double _t1618 = _t1005*_t207;
  const double _t1619 = _t1319*_t44;
  const double _t1620 = _t200*_t354;
  const double _t1621 = _t200*_t353;
  const double _t1622 = _t207*_t998;
  const double _t1623 = _t207*_t997;
  const double _t1624 = -_t15*(_hc2[16]*_t705 + _t1506 + _t1619 - 0.1e1 / 0.4e1*_t1620 - 0.1e1 / 0.4e1*_t1621 + (0.1e1 / 0.4e1)*_t1622 + (0.1e1 / 0.4e1)*_t1623) + _t1516;
  const double _t1625 = _t1364*_t44;
  const double _t1626 = _t200*_t395;
  const double _t1627 = _t200*_t396;
  const double _t1628 = _t1028*_t207;
  const double _t1629 = _t1029*_t207;
  const double _t1630 = _hc1[6]*_t705 + _t1522 + _t1625 - 0.1e1 / 0.4e1*_t1626 - 0.1e1 / 0.4e1*_t1627 + (0.1e1 / 0.4e1)*_t1628 + (0.1e1 / 0.4e1)*_t1629;
  const double _t1631 = _hc1[2]*_t705;
  const double _t1632 = _t1372*_t44;
  const double _t1633 = _t200*_t402;
  const double _t1634 = _t200*_t401;
  const double _t1635 = _t1045*_t207;
  const double _t1636 = _t1044*_t207;
  const double _t1637 = _t1529 + _t1631 + _t1632 - 0.1e1 / 0.4e1*_t1633 - 0.1e1 / 0.4e1*_t1634 + (0.1e1 / 0.4e1)*_t1635 + (0.1e1 / 0.4e1)*_t1636;
  const double _t1638 = _t1369*_t44;
  const double _t1639 = _hc1[7]*_t1613;
  const double _t1640 = _hc1[6]*_t1615;
  const double _t1641 = _t200*_t400;
  const double _t1642 = _t1043*_t207;
  const double _t1643 = _t1352*_t44;
  const double _t1644 = _t200*_t389;
  const double _t1645 = _t200*_t388;
  const double _t1646 = _t1036*_t207;
  const double _t1647 = _t1035*_t207;
  const double _t1648 = -_t15*(_hc1[16]*_t705 + _t1535 + _t1643 - 0.1e1 / 0.4e1*_t1644 - 0.1e1 / 0.4e1*_t1645 + (0.1e1 / 0.4e1)*_t1646 + (0.1e1 / 0.4e1)*_t1647) + _t1541;
  const double _t1649 = _t116*_t203;
  const double _t1650 = _t124*_t201;
  const double _t1651 = _t116*_t212;
  const double _t1652 = _t124*_t208;
  const double _t1653 = _t45*_t591 + _t47*_t575;
  const double _t1654 = _t1*(_hc1[0]*(_hc2[1]*_t1598 + _t113*_t643 + _t1500*_t566 + _t1604*_t20 + _t1611*_t26 + _t1612 + (0.1e1 / 0.2e1)*_t1614 - 0.1e1 / 0.2e1*_t1616 - 0.1e1 / 0.4e1*_t1617 + (0.1e1 / 0.4e1)*_t1618 + _t1624) + _hc2[0]*(_hc1[1]*_t1598 + _t121*_t643 + _t1500*_t583 + _t1630*_t20 + _t1637*_t26 + _t1638 + (0.1e1 / 0.2e1)*_t1639 - 0.1e1 / 0.2e1*_t1640 - 0.1e1 / 0.4e1*_t1641 + (0.1e1 / 0.4e1)*_t1642 + _t1648) + _t1547*_t187 + _t1548*_t183 - 0.1e1 / 0.4e1*_t1649 - 0.1e1 / 0.4e1*_t1650 + (0.1e1 / 0.4e1)*_t1651 + (0.1e1 / 0.4e1)*_t1652 + _t1653 + _t27*_t718 + _t30*_t711 + _t36*_t664 + _t38*_t655) + _t671 + _t727;
  const double _t1655 = _t1553 - 0.1e1 / 0.2e1*_t1593;
  const double _t1656 = -0.2e1 / 0.3e1*_t106*_t198*_t21 + _t15*(_t1554 - 0.1e1 / 0.2e1*_t1596) + _t1555;
  const double _t1657 = -_t1595 + _t1655*_t20 - _t1656;
  const double _t1658 = _hc2[6]*_t729 + _t1390*_t676 + _t1558 + _t1599 - 0.1e1 / 0.2e1*_t1600 - 0.1e1 / 0.2e1*_t1601 + (0.1e1 / 0.2e1)*_t1602 + (0.1e1 / 0.2e1)*_t1603;
  const double _t1659 = _hc2[2]*_t729;
  const double _t1660 = _t1394*_t676 + _t1560 + _t1606 - 0.1e1 / 0.2e1*_t1607 - 0.1e1 / 0.2e1*_t1608 + (0.1e1 / 0.2e1)*_t1609 + (0.1e1 / 0.2e1)*_t1610 + _t1659;
  const double _t1661 = -_t15*(_hc2[16]*_t729 + _t1386*_t676 + _t1561 + _t1619 - 0.1e1 / 0.2e1*_t1620 - 0.1e1 / 0.2e1*_t1621 + (0.1e1 / 0.2e1)*_t1622 + (0.1e1 / 0.2e1)*_t1623) + _t1564;
  const double _t1662 = _hc1[6]*_t729 + _t1402*_t676 + _t1565 + _t1625 - 0.1e1 / 0.2e1*_t1626 - 0.1e1 / 0.2e1*_t1627 + (0.1e1 / 0.2e1)*_t1628 + (0.1e1 / 0.2e1)*_t1629;
  const double _t1663 = _hc1[2]*_t729;
  const double _t1664 = _t1406*_t676 + _t1567 + _t1632 - 0.1e1 / 0.2e1*_t1633 - 0.1e1 / 0.2e1*_t1634 + (0.1e1 / 0.2e1)*_t1635 + (0.1e1 / 0.2e1)*_t1636 + _t1663;
  const double _t1665 = -_t15*(_hc1[16]*_t729 + _t1398*_t676 + _t1568 + _t1643 - 0.1e1 / 0.2e1*_t1644 - 0.1e1 / 0.2e1*_t1645 + (0.1e1 / 0.2e1)*_t1646 + (0.1e1 / 0.2e1)*_t1647) + _t1569;
  const double _t1666 = _t47*_t603;
  const double _t1667 = _t45*_t610;
  const double _t1668 = _t1*(_hc1[0]*(_hc2[1]*_t1657 + _t113*_t675 + _t1393*_t676 + _t157*_t600 + _t1612 + _t1614 - _t1616 - 0.1e1 / 0.2e1*_t1617 + (0.1e1 / 0.2e1)*_t1618 + _t1658*_t20 + _t1660*_t26 + _t1661 + _t170*_t566) + _hc2[0]*(_hc1[1]*_t1657 + _t121*_t675 + _t1405*_t676 + _t157*_t607 + _t1638 + _t1639 - _t1640 - 0.1e1 / 0.2e1*_t1641 + (0.1e1 / 0.2e1)*_t1642 + _t1662*_t20 + _t1664*_t26 + _t1665 + _t170*_t583) + _t158*_t194 + _t163*_t192 - 0.1e1 / 0.2e1*_t1649 - 0.1e1 / 0.2e1*_t1650 + (0.1e1 / 0.2e1)*_t1651 + (0.1e1 / 0.2e1)*_t1652 + _t1653 + (0.1e1 / 0.2e1)*_t1666 + (0.1e1 / 0.2e1)*_t1667 + _t171*_t187 + _t174*_t183 + _t27*_t732 + _t30*_t730 + _t36*_t684 + _t38*_t681) + _t689 + _t737;
  const double _t1669 = _t1575 - _t1593;
  const double _t1670 = -0.4e1 / 0.3e1*_t106*_t198*_t21 + _t15*(_t1576 - _t1596) + _t1577;
  const double _t1671 = -0.2e1*_t1595 + _t1669*_t20 - _t1670;
  const double _t1672 = _hc2[6]*_t739 + _t1390*_t693 + _t1580 - _t1600 - _t1601 + _t1602 + _t1603;
  const double _t1673 = _hc2[2]*_t739;
  const double _t1674 = _t1394*_t693 + _t1582 - _t1607 - _t1608 + _t1609 + _t1610 + _t1673;
  const double _t1675 = -_t15*(_hc2[16]*_t739 + _t1386*_t693 + _t1584 - _t1620 - _t1621 + _t1622 + _t1623) + _t1587;
  const double _t1676 = _hc1[6]*_t739 + _t1402*_t693 + _t1588 - _t1626 - _t1627 + _t1628 + _t1629;
  const double _t1677 = _hc1[2]*_t739;
  const double _t1678 = _t1406*_t693 + _t1590 - _t1633 - _t1634 + _t1635 + _t1636 + _t1677;
  const double _t1679 = -_t15*(_hc1[16]*_t739 + _t1398*_t693 + _t1591 - _t1644 - _t1645 + _t1646 + _t1647) + _t1592;
  const double _t1680 = _t199*_t412;
  const double _t1681 = _t1594*_t34 - _t1597 - 0.1e1 / 0.4e1*_t1680;
  const double _t1682 = 0.2e1*_t182;
  const double _t1683 = _t1423*_t44;
  const double _t1684 = _t200*_t420;
  const double _t1685 = _t200*_t421;
  const double _t1686 = _t1095*_t207;
  const double _t1687 = _t1096*_t207;
  const double _t1688 = _t1437*_t44;
  const double _t1689 = _t200*_t430;
  const double _t1690 = _t200*_t431;
  const double _t1691 = _t1111*_t207;
  const double _t1692 = _t1112*_t207;
  const double _t1693 = _t134*_t203;
  const double _t1694 = _t136*_t201;
  const double _t1695 = _t134*_t212;
  const double _t1696 = _t136*_t208;
  const double _t1697 = _t45*_t628 + _t47*_t624;
  const double _t1698 = 0.2e1*_t724 + 0.2e1*_t725;
  const double _t1699 = _t1*(_hc1[0]*(_hc2[1]*_t1681 + _t113*_t705 + _t1604*_t34 + _t1611*_t35 + _t1624 + _t1682*_t566 + _t1683 - 0.1e1 / 0.4e1*_t1684 - 0.1e1 / 0.4e1*_t1685 + (0.1e1 / 0.4e1)*_t1686 + (0.1e1 / 0.4e1)*_t1687) + _hc2[0]*(_hc1[1]*_t1681 + _t121*_t705 + _t1630*_t34 + _t1637*_t35 + _t1648 + _t1682*_t583 + _t1688 - 0.1e1 / 0.4e1*_t1689 - 0.1e1 / 0.4e1*_t1690 + (0.1e1 / 0.4e1)*_t1691 + (0.1e1 / 0.4e1)*_t1692) + _t140*_t711 - 0.1e1 / 0.4e1*_t1693 - 0.1e1 / 0.4e1*_t1694 + (0.1e1 / 0.4e1)*_t1695 + (0.1e1 / 0.4e1)*_t1696 + _t1697 + 0.4e1*_t183*_t187 + _t617*_t718) + _t1698 + 0.2e1*_t712 + 0.2e1*_t719 + _t736;
  const double _t1700 = _t1655*_t34 - _t1656 - 0.1e1 / 0.2e1*_t1680;
  const double _t1701 = _t47*_t633;
  const double _t1702 = _t45*_t635;
  const double _t1703 = _t1*(_hc1[0]*(_hc2[1]*_t1700 + _t113*_t729 + _t1451*_t676 + _t1658*_t34 + _t1660*_t35 + _t1661 + _t1683 - 0.1e1 / 0.2e1*_t1684 - 0.1e1 / 0.2e1*_t1685 + (0.1e1 / 0.2e1)*_t1686 + (0.1e1 / 0.2e1)*_t1687 + _t182*_t600 + _t191*_t566) + _hc2[0]*(_hc1[1]*_t1700 + _t121*_t729 + _t1457*_t676 + _t1662*_t34 + _t1664*_t35 + _t1665 + _t1688 - 0.1e1 / 0.2e1*_t1689 - 0.1e1 / 0.2e1*_t1690 + (0.1e1 / 0.2e1)*_t1691 + (0.1e1 / 0.2e1)*_t1692 + _t182*_t607 + _t191*_t583) + _t140*_t730 - 0.1e1 / 0.2e1*_t1693 - 0.1e1 / 0.2e1*_t1694 + (0.1e1 / 0.2e1)*_t1695 + (0.1e1 / 0.2e1)*_t1696 + _t1697 + (0.1e1 / 0.2e1)*_t1701 + (0.1e1 / 0.2e1)*_t1702 + _t183*_t745 + _t187*_t744 + _t617*_t732) + _t1698 + 0.2e1*_t731 + 0.2e1*_t733 + _t734 + _t735 + _t746;
  const double _t1704 = 0.4e1*_t192;
  const double _t1705 = _t1669*_t34 - _t1670 - _t1680;
  const double _t1706 = 0.2e1*_t191;
  const double _t1707 = _t27*_t750;
  const double _t1708 = _t30*_t750;
  const double _t1709 = _hc1[2]*_t27;
  const double _t1710 = _t27*_t768;
  const double _t1711 = _hc2[2]*_t30;
  const double _t1712 = _t30*_t762;
  const double _t1713 = _t158*_t203;
  const double _t1714 = _t163*_t201;
  const double _t1715 = _t158*_t212;
  const double _t1716 = _t163*_t208;
  const double _t1717 = _t47*_t655;
  const double _t1718 = _t45*_t664;
  const double _t1719 = _t22*_t749;
  const double _t1720 = _hc4[16]*_t749;
  const double _t1721 = _t146*_t1720;
  const double _t1722 = (0.1e1 / 0.2e1)*_t1719 + (0.1e1 / 0.16e2)*_t1721;
  const double _t1723 = (0.3e1 / 0.8e1)*_hc4[6]*_t10*_t20*_t749 - _t1722;
  const double _t1724 = _t200*_t479;
  const double _t1725 = _t761*_t903;
  const double _t1726 = _t761*_t902;
  const double _t1727 = _t1493*_t44;
  const double _t1728 = _t1210*_t207;
  const double _t1729 = (0.3e1 / 0.8e1)*_t750;
  const double _t1730 = _hc4[1]*_t749;
  const double _t1731 = _t146*_t1730;
  const double _t1732 = (0.1e1 / 0.16e2)*_t1731;
  const double _t1733 = _t198*_t4*_t759*_t854;
  const double _t1734 = (0.1e1 / 0.48e2)*_t1733;
  const double _t1735 = _t205*_t754;
  const double _t1736 = _t1735*_t4;
  const double _t1737 = (0.1e1 / 0.16e2)*_t1736;
  const double _t1738 = -_hc2[16]*_t1732 - _hc2[18]*_t1734 + _t1737*_t649;
  const double _t1739 = _t200*_t510;
  const double _t1740 = _t761*_t953;
  const double _t1741 = _t761*_t952;
  const double _t1742 = _t1523*_t44;
  const double _t1743 = _t1247*_t207;
  const double _t1744 = -_hc1[16]*_t1732 - _hc1[18]*_t1734 + _t1737*_t662;
  const double _t1745 = _t1*(_hc1[0]*(_hc2[1]*_t1723 - 0.3e1 / 0.4e1*_t1724 + (0.1e1 / 0.8e1)*_t1725 + (0.1e1 / 0.8e1)*_t1726 + (0.3e1 / 0.2e1)*_t1727 + (0.3e1 / 0.4e1)*_t1728 + _t1729*_t69 + _t1729*_t70 + _t1738 - _t257*_t757 - _t258*_t757) + _hc2[0]*(_hc1[1]*_t1723 + _t1729*_t92 + _t1729*_t93 - 0.3e1 / 0.4e1*_t1739 + (0.1e1 / 0.8e1)*_t1740 + (0.1e1 / 0.8e1)*_t1741 + (0.3e1 / 0.2e1)*_t1742 + (0.3e1 / 0.4e1)*_t1743 + _t1744 - _t315*_t757 - _t316*_t757) + _t1707*_t752 + _t1708*_t748 - _t1709*_t757 + (0.1e1 / 0.8e1)*_t1710 - _t1711*_t757 + (0.1e1 / 0.8e1)*_t1712 - 0.3e1 / 0.4e1*_t1713 - 0.3e1 / 0.4e1*_t1714 + (0.3e1 / 0.4e1)*_t1715 + (0.3e1 / 0.4e1)*_t1716 + (0.3e1 / 0.2e1)*_t1717 + (0.3e1 / 0.2e1)*_t1718) + _t770;
  const double _t1746 = _t1719 + (0.1e1 / 0.8e1)*_t1721;
  const double _t1747 = (0.3e1 / 0.4e1)*_hc4[6]*_t10*_t20*_t749 - _t1746;
  const double _t1748 = _t1559*_t44;
  const double _t1749 = _t200*_t524;
  const double _t1750 = _t1279*_t207;
  const double _t1751 = (0.3e1 / 0.4e1)*_t750;
  const double _t1752 = -_t1724 + _t1728;
  const double _t1753 = (0.1e1 / 0.8e1)*_t1731;
  const double _t1754 = (0.1e1 / 0.24e2)*_t1733;
  const double _t1755 = (0.1e1 / 0.8e1)*_t1736;
  const double _t1756 = -_hc2[16]*_t1753 - _hc2[18]*_t1754 + _t1755*_t649;
  const double _t1757 = _t1566*_t44;
  const double _t1758 = _t200*_t543;
  const double _t1759 = _t1296*_t207;
  const double _t1760 = -_t1739 + _t1743;
  const double _t1761 = -_hc1[16]*_t1753 - _hc1[18]*_t1754 + _t1755*_t662;
  const double _t1762 = _t47*_t681;
  const double _t1763 = _t45*_t684;
  const double _t1764 = _t171*_t203;
  const double _t1765 = _t174*_t201;
  const double _t1766 = _t171*_t212;
  const double _t1767 = _t174*_t208;
  const double _t1768 = -_t1713 - _t1714 + _t1715 + _t1716;
  const double _t1769 = _t1*(_hc1[0]*(_hc2[1]*_t1747 + (0.1e1 / 0.4e1)*_t1725 + (0.1e1 / 0.4e1)*_t1726 + _t1727 + _t1748 - 0.1e1 / 0.4e1*_t1749 + (0.1e1 / 0.4e1)*_t1750 + _t1751*_t69 + _t1751*_t70 + _t1752 + _t1756 - _t257*_t774 - _t258*_t774) + _hc2[0]*(_hc1[1]*_t1747 + (0.1e1 / 0.4e1)*_t1740 + (0.1e1 / 0.4e1)*_t1741 + _t1742 + _t1751*_t92 + _t1751*_t93 + _t1757 - 0.1e1 / 0.4e1*_t1758 + (0.1e1 / 0.4e1)*_t1759 + _t1760 + _t1761 - _t315*_t774 - _t316*_t774) + _t1707*_t773 + _t1708*_t772 - _t1709*_t774 + (0.1e1 / 0.4e1)*_t1710 - _t1711*_t774 + (0.1e1 / 0.4e1)*_t1712 + _t1717 + _t1718 + _t1762 + _t1763 - 0.1e1 / 0.4e1*_t1764 - 0.1e1 / 0.4e1*_t1765 + (0.1e1 / 0.4e1)*_t1766 + (0.1e1 / 0.4e1)*_t1767 + _t1768) + _t775;
  const double _t1770 = 0.2e1*_t1719 + (0.1e1 / 0.4e1)*_t1721;
  const double _t1771 = (0.3e1 / 0.2e1)*_hc4[6]*_t10*_t20*_t749 - _t1770;
  const double _t1772 = (0.3e1 / 0.2e1)*_t750;
  const double _t1773 = (0.1e1 / 0.4e1)*_t1731;
  const double _t1774 = (0.1e1 / 0.12e2)*_t1733;
  const double _t1775 = (0.1e1 / 0.4e1)*_t1736;
  const double _t1776 = -_hc2[16]*_t1773 - _hc2[18]*_t1774 + _t1775*_t649;
  const double _t1777 = -_hc1[16]*_t1773 - _hc1[18]*_t1774 + _t1775*_t662;
  const double _t1778 = _t47*_t697;
  const double _t1779 = _t45*_t700;
  const double _t1780 = _t1*(_hc1[0]*(_hc2[1]*_t1771 + _t1581*_t676 + (0.1e1 / 0.2e1)*_t1725 + (0.1e1 / 0.2e1)*_t1726 + 0.2e1*_t1748 - _t1749 + _t1750 + _t1752 + _t1772*_t69 + _t1772*_t70 + _t1776 - _t257*_t779 - _t258*_t779) + _hc2[0]*(_hc1[1]*_t1771 + _t1589*_t676 + (0.1e1 / 0.2e1)*_t1740 + (0.1e1 / 0.2e1)*_t1741 + 0.2e1*_t1757 - _t1758 + _t1759 + _t1760 + _t1772*_t92 + _t1772*_t93 + _t1777 - _t315*_t779 - _t316*_t779) + _t1707*_t778 + _t1708*_t777 - _t1709*_t779 + (0.1e1 / 0.2e1)*_t1710 - _t1711*_t779 + (0.1e1 / 0.2e1)*_t1712 + 0.2e1*_t1762 + 0.2e1*_t1763 - _t1764 - _t1765 + _t1766 + _t1767 + _t1768 + (0.1e1 / 0.2e1)*_t1778 + (0.1e1 / 0.2e1)*_t1779) + _t780;
  const double _t1781 = _hc1[1]*_t750;
  const double _t1782 = _hc2[1]*_t750;
  const double _t1783 = _hc1[2]*_t756;
  const double _t1784 = _hc2[2]*_t756;
  const double _t1786 = 0.4e1*_t1719 + _t1720*_t1785;
  const double _t1787 = 0.3e1*_hc4[6]*_t10*_t20*_t749 - _t1786;
  const double _t1788 = 0.3e1*_t750;
  const double _t1789 = 0.3e1*_t44;
  const double _t1790 = _t1735*_t5;
  const double _t1791 = _t1730*_t1785;
  const double _t1792 = (0.1e1 / 0.6e1)*_t1733;
  const double _t1793 = -_hc2[16]*_t1791 - _hc2[18]*_t1792 + _t1790*_t649;
  const double _t1794 = -_hc1[16]*_t1791 - _hc1[18]*_t1792 + _t1790*_t662;
  const double _t1795 = _t36*_t750;
  const double _t1796 = _t38*_t750;
  const double _t1797 = _hc1[2]*_t36;
  const double _t1798 = _t36*_t768;
  const double _t1799 = _hc2[2]*_t38;
  const double _t1800 = _t38*_t762;
  const double _t1801 = _t183*_t203;
  const double _t1802 = _t187*_t201;
  const double _t1803 = _t183*_t212;
  const double _t1804 = _t187*_t208;
  const double _t1805 = _t47*_t711;
  const double _t1806 = _t45*_t718;
  const double _t1807 = (0.3e1 / 0.8e1)*_hc4[6]*_t10*_t34*_t749 - _t1722;
  const double _t1808 = _t200*_t565;
  const double _t1809 = _t1007*_t761;
  const double _t1810 = _t1006*_t761;
  const double _t1811 = _t1605*_t44;
  const double _t1812 = _t1340*_t207;
  const double _t1813 = _t200*_t582;
  const double _t1814 = _t1045*_t761;
  const double _t1815 = _t1044*_t761;
  const double _t1816 = _t1631*_t44;
  const double _t1817 = _t1372*_t207;
  const double _t1818 = _t1*(_hc1[0]*(_hc2[1]*_t1807 + _t111*_t1729 + _t112*_t1729 + _t1738 - 0.3e1 / 0.4e1*_t1808 + (0.1e1 / 0.8e1)*_t1809 + (0.1e1 / 0.8e1)*_t1810 + (0.3e1 / 0.2e1)*_t1811 + (0.3e1 / 0.4e1)*_t1812 - _t366*_t757 - _t367*_t757) + _hc2[0]*(_hc1[1]*_t1807 + _t119*_t1729 + _t120*_t1729 + _t1744 - 0.3e1 / 0.4e1*_t1813 + (0.1e1 / 0.8e1)*_t1814 + (0.1e1 / 0.8e1)*_t1815 + (0.3e1 / 0.2e1)*_t1816 + (0.3e1 / 0.4e1)*_t1817 - _t401*_t757 - _t402*_t757) + _t1795*_t752 + _t1796*_t748 - _t1797*_t757 + (0.1e1 / 0.8e1)*_t1798 - _t1799*_t757 + (0.1e1 / 0.8e1)*_t1800 - 0.3e1 / 0.4e1*_t1801 - 0.3e1 / 0.4e1*_t1802 + (0.3e1 / 0.4e1)*_t1803 + (0.3e1 / 0.4e1)*_t1804 + (0.3e1 / 0.2e1)*_t1805 + (0.3e1 / 0.2e1)*_t1806) + _t770;
  const double _t1819 = (0.3e1 / 0.4e1)*_hc4[6]*_t10*_t34*_t749 - _t1746;
  const double _t1820 = _t1659*_t44;
  const double _t1821 = _t200*_t599;
  const double _t1822 = _t1394*_t207;
  const double _t1823 = -_t1808 + _t1812;
  const double _t1824 = _t1663*_t44;
  const double _t1825 = _t200*_t606;
  const double _t1826 = _t1406*_t207;
  const double _t1827 = -_t1813 + _t1817;
  const double _t1828 = _t47*_t730;
  const double _t1829 = _t45*_t732;
  const double _t1830 = _t192*_t203;
  const double _t1831 = _t194*_t201;
  const double _t1832 = _t192*_t212;
  const double _t1833 = _t194*_t208;
  const double _t1834 = -_t1801 - _t1802 + _t1803 + _t1804;
  const double _t1835 = _t1*(_hc1[0]*(_hc2[1]*_t1819 + _t111*_t1751 + _t112*_t1751 + _t1756 + (0.1e1 / 0.4e1)*_t1809 + (0.1e1 / 0.4e1)*_t1810 + _t1811 + _t1820 - 0.1e1 / 0.4e1*_t1821 + (0.1e1 / 0.4e1)*_t1822 + _t1823 - _t366*_t774 - _t367*_t774) + _hc2[0]*(_hc1[1]*_t1819 + _t119*_t1751 + _t120*_t1751 + _t1761 + (0.1e1 / 0.4e1)*_t1814 + (0.1e1 / 0.4e1)*_t1815 + _t1816 + _t1824 - 0.1e1 / 0.4e1*_t1825 + (0.1e1 / 0.4e1)*_t1826 + _t1827 - _t401*_t774 - _t402*_t774) + _t1795*_t773 + _t1796*_t772 - _t1797*_t774 + (0.1e1 / 0.4e1)*_t1798 - _t1799*_t774 + (0.1e1 / 0.4e1)*_t1800 + _t1805 + _t1806 + _t1828 + _t1829 - 0.1e1 / 0.4e1*_t1830 - 0.1e1 / 0.4e1*_t1831 + (0.1e1 / 0.4e1)*_t1832 + (0.1e1 / 0.4e1)*_t1833 + _t1834) + _t775;
  const double _t1836 = (0.3e1 / 0.2e1)*_hc4[6]*_t10*_t34*_t749 - _t1770;
  const double _t1837 = _t47*_t740;
  const double _t1838 = _t45*_t742;
  const double _t1839 = _t1*(_hc1[0]*(_hc2[1]*_t1836 + _t111*_t1772 + _t112*_t1772 + _t1673*_t676 + _t1776 + (0.1e1 / 0.2e1)*_t1809 + (0.1e1 / 0.2e1)*_t1810 + 0.2e1*_t1820 - _t1821 + _t1822 + _t1823 - _t366*_t779 - _t367*_t779) + _hc2[0]*(_hc1[1]*_t1836 + _t119*_t1772 + _t120*_t1772 + _t1677*_t676 + _t1777 + (0.1e1 / 0.2e1)*_t1814 + (0.1e1 / 0.2e1)*_t1815 + 0.2e1*_t1824 - _t1825 + _t1826 + _t1827 - _t401*_t779 - _t402*_t779) + _t1795*_t778 + _t1796*_t777 - _t1797*_t779 + (0.1e1 / 0.2e1)*_t1798 - _t1799*_t779 + (0.1e1 / 0.2e1)*_t1800 + 0.2e1*_t1828 + 0.2e1*_t1829 - _t1830 - _t1831 + _t1832 + _t1833 + _t1834 + (0.1e1 / 0.2e1)*_t1837 + (0.1e1 / 0.2e1)*_t1838) + _t780;
  const double _t1840 = 0.3e1*_hc4[6]*_t10*_t34*_t749 - _t1786;
  const double _t1841 = _hc4[1]*_t10/pow(_t11, 0.7e1 / 0.2e1);
  const double _t1842 = (0.15e2 / 0.16e2)*_t1841;
  const double _t1843 = _hc1[0]*_hc2[1];
  const double _t1844 = _hc1[1]*_hc2[0];
  const double _t1845 = _t755/(_t11 * _t11 * _t11);
  const double _t1846 = (0.15e2 / 0.16e2)*_t1845;
  const double _t1847 = _t749*_t760;
  const double _t1848 = (0.3e1 / 0.8e1)*_t1847;
  const double _t1849 = _hc1[0]*_hc2[3];
  const double _t1850 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t754*_t854;
  const double _t1851 = _hc1[0]*_hc2[4]*_t1850;
  const double _t1852 = _t1845*_t210;
  const double _t1853 = (0.9e1 / 0.8e1)*_t1847;
  const double _t1854 = _hc1[1]*_hc2[2];
  const double _t1855 = _hc1[1]*_hc2[3]*_t1850;
  const double _t1856 = _hc1[2]*_hc2[1];
  const double _t1857 = _hc1[2]*_hc2[2]*_t1850;
  const double _t1858 = _hc1[3]*_hc2[0];
  const double _t1859 = _hc1[3]*_hc2[1]*_t1850;
  const double _t1860 = _hc1[4]*_hc2[0]*_t1850;
  const double _t1861 = _t1*(-_t1842*_t1843 - _t1842*_t1844 + _t1846*_t758 + _t1846*_t766 - _t1848*_t1849 - _t1848*_t1858 + (0.1e1 / 0.16e2)*_t1851 + (0.15e2 / 0.8e1)*_t1852 - _t1853*_t1854 - _t1853*_t1856 + (0.1e1 / 0.4e1)*_t1855 + (0.3e1 / 0.8e1)*_t1857 + (0.1e1 / 0.4e1)*_t1859 + (0.1e1 / 0.16e2)*_t1860);
  const double _t1862 = (0.15e2 / 0.8e1)*_t1841;
  const double _t1863 = (0.15e2 / 0.8e1)*_t1845;
  const double _t1864 = (0.3e1 / 0.4e1)*_t1847;
  const double _t1865 = (0.9e1 / 0.4e1)*_t1847;
  const double _t1866 = _t1*(-_t1843*_t1862 - _t1844*_t1862 - _t1849*_t1864 + (0.1e1 / 0.8e1)*_t1851 + (0.15e2 / 0.4e1)*_t1852 - _t1854*_t1865 + (0.1e1 / 0.2e1)*_t1855 - _t1856*_t1865 + (0.3e1 / 0.4e1)*_t1857 - _t1858*_t1864 + (0.1e1 / 0.2e1)*_t1859 + (0.1e1 / 0.8e1)*_t1860 + _t1863*_t758 + _t1863*_t766);
  const double _t1867 = (0.15e2 / 0.4e1)*_t1841;
  const double _t1868 = (0.15e2 / 0.4e1)*_t1845;
  const double _t1869 = (0.3e1 / 0.2e1)*_t1847;
  const double _t1870 = (0.9e1 / 0.2e1)*_t1847;
  const double _t1871 = _t1*(-_t1843*_t1867 - _t1844*_t1867 - _t1849*_t1869 + (0.1e1 / 0.4e1)*_t1851 + (0.15e2 / 0.2e1)*_t1852 - _t1854*_t1870 + _t1855 - _t1856*_t1870 + (0.3e1 / 0.2e1)*_t1857 - _t1858*_t1869 + _t1859 + (0.1e1 / 0.4e1)*_t1860 + _t1868*_t758 + _t1868*_t766);
  const double _t1872 = (0.15e2 / 0.2e1)*_t1841;
  const double _t1873 = (0.15e2 / 0.2e1)*_t1845;
  const double _t1874 = 0.3e1*_t1847;
  const double _t1875 = 0.9e1*_t1847;
  const double _t1876 = _t1*(-_t1843*_t1872 - _t1844*_t1872 - _t1849*_t1874 + (0.1e1 / 0.2e1)*_t1851 + 0.15e2*_t1852 - _t1854*_t1875 + 0.2e1*_t1855 - _t1856*_t1875 + 0.3e1*_t1857 - _t1858*_t1874 + 0.2e1*_t1859 + (0.1e1 / 0.2e1)*_t1860 + _t1873*_t758 + _t1873*_t766);
  const double _t1877 = 0.15e2*_t1841;
  const double _t1878 = 0.15e2*_t1845;
  const double _t1879 = 0.6e1*_t1847;
  const double _t1880 = 0.18e2*_t1847;
  const double d4F_dna4 = _t1*(_hc1[0]*(_hc2[1]*_t856 + _hc2[5]*_t795 - _t15*(_hc2[16]*_t290 + _hc2[19]*_t233 - _t15*(_hc2[26]*_t83 + _hc2[28]*_t63 - _t15*(_hc2[32]*_t26 + _hc2[33]*_t20 + _t859) + _t20*_t861 + _t26*_t865 + _t858) + _t20*_t873 + _t225*_t238 + _t234*_t240 + _t235*_t244 + _t26*_t881 + _t857) + _t20*(_hc2[6]*_t290 + _hc2[9]*_t233 - _t15*_t873 + _t20*(_hc2[10]*_t83 + _hc2[12]*_t63 - _t15*_t868 + _t20*(_hc2[13]*_t26 + _hc2[14]*_t20 + _t884) + _t26*_t888 + _t883) + _t225*_t240 + _t234*_t248 + _t235*_t252 + _t26*_t896 + _t882) + _t245*_t798 + _t253*_t799 + _t26*(-_t15*_t881 + _t20*_t896 + _t225*_t244 + _t234*_t252 + _t235*_t259 + _t26*(-_t15*_t879 + _t20*_t894 + _t26*(_t901 + _t902 + _t903) + _t899 + _t900 + _t904) + _t897 + _t898 + _t905) + _t261*_t818 - _t65*_t796 + _t67*_t797 + _t71*_t819 + _t817) + _hc2[0]*(_hc1[1]*_t856 + _hc1[5]*_t795 - _t15*(_hc1[16]*_t290 + _hc1[19]*_t233 - _t15*(_hc1[26]*_t83 + _hc1[28]*_t63 - _t15*(_hc1[32]*_t26 + _hc1[33]*_t20 + _t909) + _t20*_t911 + _t26*_t915 + _t908) + _t20*_t923 + _t225*_t296 + _t234*_t298 + _t235*_t302 + _t26*_t931 + _t907) + _t20*(_hc1[6]*_t290 + _hc1[9]*_t233 - _t15*_t923 + _t20*(_hc1[10]*_t83 + _hc1[12]*_t63 - _t15*_t918 + _t20*(_hc1[13]*_t26 + _hc1[14]*_t20 + _t934) + _t26*_t938 + _t933) + _t225*_t298 + _t234*_t306 + _t235*_t310 + _t26*_t946 + _t932) + _t26*(-_t15*_t931 + _t20*_t946 + _t225*_t302 + _t234*_t310 + _t235*_t317 + _t26*(-_t15*_t929 + _t20*_t944 + _t26*(_t951 + _t952 + _t953) + _t949 + _t950 + _t954) + _t947 + _t948 + _t955) + _t303*_t798 + _t311*_t799 + _t319*_t818 - _t796*_t88 + _t797*_t90 + _t819*_t94 + _t906) + _hc3[1]*_t795 - _t103*_t796 - _t15*(_hc3[6]*_t233 - _t15*(_hc3[10]*_t63 - _t15*(_hc3[13]*_t20 + _t803) + _t20*_t805 + _t802) + _t20*_t809 + _t225*_t334 + _t234*_t325 + _t801) + _t20*(_hc3[2]*_t233 - _t15*_t809 + _t20*(_hc3[3]*_t63 - _t15*_t808 + _t20*(_hc3[4]*_t20 + _t813) + _t812) + _t225*_t325 + _t234*_t327 + _t811) + _t291*_t814 + _t320*_t815 + _t328*_t799 + _t335*_t798 + _t791 + _t797*_t99 + 0.6e1*_t84*_t95) + 0.4e1*_t292 + 0.4e1*_t321 + 0.4e1*_t322 + 0.4e1*_t329 + 0.12e2*_t330 + 0.12e2*_t331 - _t335*_t789 + 0.8e1*_t63*_t99 + _t786 + _t787*_t788;
  const double d4F_dna3_dnb = _t1*(_hc1[0]*(_hc2[1]*_t976 + _hc2[5]*_t957 + _t1011*_t71 - _t1012*_t65 + _t1014 + _t109*_t261 + _t110*_t233 + _t113*_t290 - _t114*_t227 - _t15*(_hc2[16]*_t384 + _hc2[19]*_t337 + _t1004*_t26 + _t109*_t244 - _t15*(_hc2[26]*_t109 + _hc2[28]*_t62 + _t1002*_t26 + _t1013 + _t20*_t981) + _t20*_t983 + _t238*_t56 + _t240*_t62 + _t352*_t63 + _t355*_t83 + _t356*_t56 + _t857) + _t20*(_hc2[6]*_t384 + _hc2[9]*_t337 + _t109*_t252 - _t15*_t983 + _t20*(_hc2[10]*_t109 + _hc2[12]*_t62 + _t20*_t984 + _t26*_t987 + _t988) + _t240*_t56 + _t248*_t62 + _t26*_t994 + _t352*_t56 + _t359*_t63 + _t362*_t83 + _t882) + _t234*_t364 + _t235*_t370 + _t245*_t56 + _t253*_t62 + _t26*(-_t1004*_t15 + _t1010 + _t109*_t259 + _t20*_t994 + _t244*_t56 + _t252*_t62 + _t26*(_hc2[7]*_t62 + _t1005 + _t1008*_t26 + _t1009 + _t20*_t992) + _t355*_t56 + _t362*_t63 + _t368*_t83 + _t897 + _t995) + _t67*_t968) + _hc2[0]*(_hc1[1]*_t976 + _hc1[5]*_t957 + _t1011*_t94 - _t1012*_t88 + _t1050 + _t109*_t319 + _t118*_t233 + _t121*_t290 - _t122*_t227 - _t15*(_hc1[16]*_t384 + _hc1[19]*_t337 + _t1021*_t20 + _t1042*_t26 + _t109*_t302 - _t15*(_hc1[26]*_t109 + _hc1[28]*_t62 + _t1019*_t20 + _t1040*_t26 + _t1049) + _t296*_t56 + _t298*_t62 + _t387*_t63 + _t390*_t83 + _t391*_t56 + _t907) + _t20*(_hc1[6]*_t384 + _hc1[9]*_t337 - _t1021*_t15 + _t1032*_t26 + _t109*_t310 + _t20*(_hc1[10]*_t109 + _hc1[12]*_t62 + _t1022*_t20 + _t1025*_t26 + _t1026) + _t298*_t56 + _t306*_t62 + _t387*_t56 + _t394*_t63 + _t397*_t83 + _t932) + _t234*_t399 + _t235*_t405 + _t26*(_t1032*_t20 + _t1033 - _t1042*_t15 + _t1048 + _t109*_t317 + _t26*(_hc1[7]*_t62 + _t1030*_t20 + _t1043 + _t1046*_t26 + _t1047) + _t302*_t56 + _t310*_t62 + _t390*_t56 + _t397*_t63 + _t403*_t83 + _t947) + _t303*_t56 + _t311*_t62 + _t90*_t968) + _hc3[1]*_t957 + _t1057*_t385 + _t1058*_t406 + _t1059*_t95 + _t1060*_t84 + _t1062 + _t126*_t233 - _t130*_t227 - _t15*(_hc3[6]*_t337 + _t1054*_t20 - _t15*(_hc3[10]*_t62 + _t1052*_t20 + _t1061) + _t325*_t62 + _t334*_t56 + _t340*_t63 + _t341*_t56 + _t801) + _t20*(_hc3[2]*_t337 - _t1054*_t15 + _t20*(_hc3[3]*_t62 + _t1055*_t20 + _t1056) + _t325*_t56 + _t327*_t62 + _t340*_t56 + _t344*_t63 + _t811) + _t234*_t346 + _t291*_t38 + _t320*_t36 + _t328*_t62 + _t335*_t56 - _t787*_t973 + _t968*_t99) + _t1063*_t116 + _t1064*_t27 + _t1065*_t99 + (0.10e2 / 0.9e1)*_t21*_t787 + _t219*_t408 - _t221*_t343 + _t336 + 0.3e1*_t338 + 0.3e1*_t339 + 0.3e1*_t347 + 0.3e1*_t350 + 0.3e1*_t351 + 0.3e1*_t386 + 0.3e1*_t407 + _t786;
  const double d4F_dna2_dnb2 = _t1*(_hc1[0]*(_hc2[1]*_t1087 + _t1011*_t113 - _t1012*_t114 + _t1014 + _t1073 + _t110*_t968 - _t15*(_hc2[16]*_t418 - _hc2[19]*_t232 - _hc2[19]*_t61 + _t1092*_t20 + _t1100*_t26 + _t1102 + _t352*_t424 + _t355*_t423) + _t20*(_hc2[6]*_t418 - _hc2[9]*_t232 - _hc2[9]*_t61 + _t1088*_t20 + _t1091*_t26 + _t1093 + _t359*_t424 + _t362*_t423) - _t227*_t65 - _t232*_t67 + _t26*(-_hc2[6]*_t232 - _hc2[6]*_t61 + _t1091*_t20 + _t1094 + _t1097*_t26 + _t1101 + _t362*_t424 + _t368*_t423) + _t364*_t424 + _t370*_t423 + _t418*_t71 + _t419*_t63 + _t422*_t83 + _t425*_t56 - _t61*_t67) + _hc2[0]*(_hc1[1]*_t1087 + _t1011*_t121 - _t1012*_t122 + _t1050 + _t1103 + _t118*_t968 - _t15*(_hc1[16]*_t418 - _hc1[19]*_t232 - _hc1[19]*_t61 + _t1108*_t20 + _t1116*_t26 + _t1118 + _t387*_t424 + _t390*_t423) + _t20*(_hc1[6]*_t418 - _hc1[9]*_t232 - _hc1[9]*_t61 + _t1104*_t20 + _t1107*_t26 + _t1109 + _t394*_t424 + _t397*_t423) - _t227*_t88 - _t232*_t90 + _t26*(-_hc1[6]*_t232 - _hc1[6]*_t61 + _t1107*_t20 + _t1110 + _t1113*_t26 + _t1117 + _t397*_t424 + _t403*_t423) + _t399*_t424 + _t405*_t423 + _t418*_t94 + _t429*_t63 + _t432*_t83 + _t433*_t56 - _t61*_t90) - _t103*_t227 + _t1062 + _t1070*_t124 + _t1072 + _t126*_t968 + _t134*_t95 + _t136*_t84 + _t140*_t385 - _t15*(-_hc3[6]*_t232 - _hc3[6]*_t61 + _t1119*_t20 - _t1122 + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t341 + 0.4e1*_t340*_t60*_t7 - _t800) + _t20*(-_hc3[2]*_t232 - _hc3[2]*_t61 - _t1120 + _t1121*_t20 + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t340 + 0.4e1*_t344*_t60*_t7 - _t810) - _t232*_t99 + _t346*_t424 + _t348*_t427 + _t406*_t617 - _t408*_t973 + _t435*_t459 + _t437*_t63 + _t441*_t56 - _t61*_t99) - _t1066*_t7 + _t1067*_t1068 - _t1069*_t343 - _t1069*_t441 + _t1070*_t38 + _t1071*_t124 + _t116*_t814 + _t124*_t815 + _t226 + 0.2e1*_t338 + 0.2e1*_t339 + 0.2e1*_t347 + 0.2e1*_t350 + 0.2e1*_t351 + 0.2e1*_t386 + 0.2e1*_t407 + _t408*_t526 - _t410 + _t424*_t99 + 0.2e1*_t428 + 0.2e1*_t436 + 0.2e1*_t438 + 0.2e1*_t439 + 0.2e1*_t440 + _t786;
  const double d4F_dna_dnb3 = -_hc3[1]*_t1124 - _hc3[1]*_t229 + _t1*(_hc1[0]*(_hc2[1]*_t1127 + _hc2[5]*_t956 + _t1065*_t419 + _t1073 - _t110*_t1124 - _t110*_t229 + _t1128*_t20 + _t113*_t1132 + _t1131*_t26 + _t1133*_t422 + _t1134) + _hc2[0]*(_hc1[1]*_t1127 + _hc1[5]*_t956 + _t1065*_t429 + _t1103 - _t1124*_t118 + _t1132*_t121 + _t1133*_t432 + _t1135*_t20 + _t1138*_t26 + _t1139 - _t118*_t229) + _t1059*_t136 + _t1060*_t134 + _t1065*_t437 + _t1066 + _t1072 - _t1124*_t126 + _t1140*_t20 + _t1141 - _t126*_t229 + _t27*_t451 + _t30*_t449 + _t427*_t455 + _t435*_t456) + _t1064*_t36 + 0.12e2*_t1068*_t126 + _t1142 + _t116*_t458 + 0.3e1*_t428 + 0.3e1*_t436 + 0.3e1*_t438 + 0.3e1*_t439 + 0.3e1*_t440 + _t457;
  const double d4F_dnb4 = _t1*(_hc1[0]*(_hc2[1]*_t1146 + _hc2[5]*_t1143 + _t110*_t1144 + _t1128*_t34 + _t113*_t1147 + _t1131*_t35 + _t1134 + _t1145*_t419 + _t1148*_t422) + _hc2[0]*(_hc1[1]*_t1146 + _hc1[5]*_t1143 + _t1135*_t34 + _t1138*_t35 + _t1139 + _t1144*_t118 + _t1145*_t429 + _t1147*_t121 + _t1148*_t432) + _hc3[1]*_t1143 + _t1071*_t451 + _t1140*_t34 + _t1141 + _t1144*_t126 + _t1145*_t437 + 0.6e1*_t134*_t136 + 0.4e1*_t38*_t449) + _t1067*_t132 + _t1142 + 0.12e2*_t134*_t38 + 0.12e2*_t136*_t36 + 0.4e1*_t450 + 0.4e1*_t452 + 0.4e1*_t453 + 0.4e1*_t454;
  const double d4F_dna3_dgaa = _t1250;
  const double d4F_dna3_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1264 + _t1158 + _t1160 + _t1252 + _t1253*_t71 - _t15*(_hc2[16]*_t534 + _t1180 + _t1193 + _t1265 + _t1268*_t20 + _t1271*_t26 - _t15*(_hc2[26]*_t170 + _t1182 + _t1183 + _t1266) + _t170*_t244) + _t170*_t261 + _t20*(_hc2[6]*_t534 + _t1195 + _t1204 - _t1268*_t15 + _t1272 + _t1276*_t26 + _t170*_t252 + _t20*(_hc2[10]*_t170 + _t1197 + _t1198 + _t1273)) + _t225*_t520 + _t234*_t522 + _t235*_t525 + _t26*(_t1206 + _t1211 - _t1271*_t15 + _t1276*_t20 + _t1277 + _t1280 + _t170*_t259 + _t26*(_t1208 + _t1209 + _t1278 + _t1279))) + _hc2[0]*(_hc1[1]*_t1264 + _t1214 + _t1215 + _t1253*_t94 + _t1281 - _t15*(_hc1[16]*_t534 + _t1217 + _t1230 + _t1282 + _t1285*_t20 + _t1288*_t26 - _t15*(_hc1[26]*_t170 + _t1219 + _t1220 + _t1283) + _t170*_t302) + _t170*_t319 + _t20*(_hc1[6]*_t534 + _t1232 + _t1241 - _t1285*_t15 + _t1289 + _t1293*_t26 + _t170*_t310 + _t20*(_hc1[10]*_t170 + _t1234 + _t1235 + _t1290)) + _t225*_t539 + _t234*_t541 + _t235*_t544 + _t26*(_t1243 + _t1248 - _t1288*_t15 + _t1293*_t20 + _t1294 + _t1297 + _t170*_t317 + _t26*(_t1245 + _t1246 + _t1295 + _t1296))) + _t1057*_t535 + _t1058*_t545 + _t1150*_t174 + _t1151*_t171 + _t1152 + _t1153) + _t1063*_t171 + _t1149*_t174 + _t1150*_t47 + _t1151*_t45 + 0.3e1*_t536 + 0.3e1*_t546;
  const double d4F_dna3_dgbb = _t1250;
  const double d4F_dna2_dnb_dgaa = _t1378;
  const double d4F_dna2_dnb_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1384 + _t109*_t525 + _t113*_t534 + _t1252 + _t1301 + _t1302 - _t15*(_hc2[16]*_t597 + 0.2e1*_t1322 + _t1323 + _t1385*_t20 + _t1387*_t26 + _t1388 + _t170*_t355) + _t170*_t370 + _t20*(_hc2[6]*_t597 + 0.2e1*_t1334 + _t1335 + _t1389*_t20 + _t1391*_t26 + _t1392 + _t170*_t362) + _t26*(0.2e1*_t1342 + _t1343 + _t1391*_t20 + _t1393 + _t1395*_t26 + _t1396 + _t170*_t368) + _t520*_t56 + _t522*_t62 + _t56*_t601 + _t597*_t71 + _t598*_t63 + _t600*_t83) + _hc2[0]*(_hc1[1]*_t1384 + _t109*_t544 + _t121*_t534 + _t1281 + _t1345 + _t1346 - _t15*(_hc1[16]*_t597 + 0.2e1*_t1354 + _t1355 + _t1397*_t20 + _t1399*_t26 + _t1400 + _t170*_t390) + _t170*_t405 + _t20*(_hc1[6]*_t597 + 0.2e1*_t1366 + _t1367 + _t1401*_t20 + _t1403*_t26 + _t1404 + _t170*_t397) + _t26*(0.2e1*_t1374 + _t1375 + _t1403*_t20 + _t1405 + _t1407*_t26 + _t1408 + _t170*_t403) + _t539*_t56 + _t541*_t62 + _t56*_t608 + _t597*_t94 + _t605*_t63 + _t607*_t83) + _t1298*_t174 + _t1299 + _t1300 + _t171*_t349 + _t192*_t95 + _t194*_t84 + _t348*_t603 + _t36*_t545 + _t38*_t535 + _t459*_t610) + _t1409 + _t547;
  const double d4F_dna2_dnb_dgbb = _t1378;
  const double d4F_dna_dnb2_dgaa = _t1445;
  const double d4F_dna_dnb2_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1449 - _hc2[6]*_t1454 + _t113*_t1453 + _t1428 + _t1450*_t20 + _t1452*_t26 + _t1455 + _t170*_t422 + _t423*_t600 + _t424*_t598 - 0.2e1*_t568) + _hc2[0]*(_hc1[1]*_t1449 - _hc1[6]*_t1454 + _t121*_t1453 + _t1441 + _t1456*_t20 + _t1458*_t26 + _t1459 + _t170*_t432 + _t423*_t607 + _t424*_t605 - 0.2e1*_t584) + _t1298*_t194 + _t134*_t174 + _t136*_t171 + _t140*_t603 + _t1410 + _t1411 + _t192*_t349 + _t27*_t635 + _t30*_t633 + _t610*_t617) + _t1409 + _t637;
  const double d4F_dna_dnb2_dgbb = _t1445;
  const double d4F_dnb3_dgaa = _t1472;
  const double d4F_dnb3_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1473 + _t113*_t1474 + _t1450*_t34 + _t1452*_t35 + _t1455 + _t1468 + _t1469 + _t191*_t422 + _t445*_t598 + _t448*_t600) + _hc2[0]*(_hc1[1]*_t1473 + _t121*_t1474 + _t1456*_t34 + _t1458*_t35 + _t1459 + _t1470 + _t1471 + _t191*_t432 + _t445*_t605 + _t448*_t607) + _t1461*_t194 + _t1462*_t192 + _t1463 + _t1464 + _t455*_t633 + _t456*_t635) + _t1460*_t194 + _t1461*_t47 + _t1462*_t45 + _t192*_t458 + 0.3e1*_t634 + 0.3e1*_t636;
  const double d4F_dnb3_dgbb = _t1472;
  const double d4F_dna2_dgaa2 = _t1550;
  const double d4F_dna2_dgaa_dgab = _t1572;
  const double d4F_dna2_dgaa_dgbb = _t1550;
  const double d4F_dna2_dgab2 = _t1*(_hc1[0]*(_hc2[1]*_t1578 + _t1280*_t693 - _t15*(_hc2[16]*_t692 + _t1270*_t693 - _t1502 - _t1503 + _t1504 + _t1505 + _t1584) - _t1508 - _t1509 + _t1510 + _t1511 + _t1583*_t525 + _t1587 + _t20*(_hc2[6]*_t692 + _t1275*_t693 - _t1487 - _t1488 + _t1489 + _t1490 + _t1580) + _t26*(_t1279*_t693 - _t1495 - _t1496 + _t1497 + _t1498 + _t1581 + _t1582) + _t692*_t71) + _hc2[0]*(_hc1[1]*_t1578 + _t1297*_t693 - _t15*(_hc1[16]*_t692 + _t1287*_t693 - _t1531 - _t1532 + _t1533 + _t1534 + _t1591) - _t1537 - _t1538 + _t1539 + _t1540 + _t1583*_t544 + _t1592 + _t20*(_hc1[6]*_t692 + _t1292*_t693 - _t1518 - _t1519 + _t1520 + _t1521 + _t1588) + _t26*(_t1296*_t693 - _t1525 - _t1526 + _t1527 + _t1528 + _t1589 + _t1590) + _t692*_t94) - _t1542 - _t1543 + _t1544 + _t1545 + 0.2e1*_t1570 + 0.2e1*_t1571 + _t1573*_t174 + _t348*_t697 + _t459*_t700) + _t1573*_t47 - _t201*_t348 - _t203*_t459 + _t208*_t348 + _t212*_t459 + 0.4e1*_t687 + 0.2e1*_t698 + 0.2e1*_t701;
  const double d4F_dna2_dgab_dgbb = _t1572;
  const double d4F_dna2_dgbb2 = _t1550;
  const double d4F_dna_dnb_dgaa2 = _t1654;
  const double d4F_dna_dnb_dgaa_dgab = _t1668;
  const double d4F_dna_dnb_dgaa_dgbb = _t1654;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc1[0]*(_hc2[1]*_t1671 + _t113*_t692 + _t1393*_t693 + _t1583*_t600 + 0.2e1*_t1614 - 0.2e1*_t1616 - _t1617 + _t1618 + _t1672*_t20 + _t1674*_t26 + _t1675) + _hc2[0]*(_hc1[1]*_t1671 + _t121*_t692 + _t1405*_t693 + _t1583*_t607 + 0.2e1*_t1639 - 0.2e1*_t1640 - _t1641 + _t1642 + _t1676*_t20 + _t1678*_t26 + _t1679) - _t1649 - _t1650 + _t1651 + _t1652 + 0.2e1*_t1666 + 0.2e1*_t1667 + _t171*_t745 + _t174*_t744 + _t27*_t742 + _t30*_t740 + _t36*_t700 + _t38*_t697) + _t703 + _t747;
  const double d4F_dna_dnb_dgab_dgbb = _t1668;
  const double d4F_dna_dnb_dgbb2 = _t1654;
  const double d4F_dnb2_dgaa2 = _t1699;
  const double d4F_dnb2_dgaa_dgab = _t1703;
  const double d4F_dnb2_dgaa_dgbb = _t1699;
  const double d4F_dnb2_dgab2 = _t1*(_hc1[0]*(_hc2[1]*_t1705 + _t113*_t739 + _t1451*_t693 + _t1672*_t34 + _t1674*_t35 + _t1675 - _t1684 - _t1685 + _t1686 + _t1687 + _t1706*_t600) + _hc2[0]*(_hc1[1]*_t1705 + _t121*_t739 + _t1457*_t693 + _t1676*_t34 + _t1678*_t35 + _t1679 - _t1689 - _t1690 + _t1691 + _t1692 + _t1706*_t607) + _t140*_t740 - _t1693 - _t1694 + _t1695 + _t1696 + 0.2e1*_t1701 + 0.2e1*_t1702 + _t1704*_t194 + _t617*_t742) - _t140*_t201 + _t140*_t208 + _t1704*_t47 - _t203*_t617 + _t212*_t617 + 0.4e1*_t735 + 0.2e1*_t741 + 0.2e1*_t743;
  const double d4F_dnb2_dgab_dgbb = _t1703;
  const double d4F_dnb2_dgbb2 = _t1699;
  const double d4F_dna_dgaa3 = _t1745;
  const double d4F_dna_dgaa2_dgab = _t1769;
  const double d4F_dna_dgaa2_dgbb = _t1745;
  const double d4F_dna_dgaa_dgab2 = _t1780;
  const double d4F_dna_dgaa_dgab_dgbb = _t1769;
  const double d4F_dna_dgaa_dgbb2 = _t1745;
  const double d4F_dna_dgab3 = _t1*(_hc1[0]*(_hc2[1]*_t1787 + _t1581*_t1789 + _t1725 + _t1726 - 0.3e1*_t1749 + 0.3e1*_t1750 + _t1788*_t69 + _t1788*_t70 + _t1793 - _t257*_t784 - _t258*_t784) + _hc2[0]*(_hc1[1]*_t1787 + _t1589*_t1789 + _t1740 + _t1741 - 0.3e1*_t1758 + 0.3e1*_t1759 + _t1788*_t92 + _t1788*_t93 + _t1794 - _t315*_t784 - _t316*_t784) + _t1057*_t1782 - _t1057*_t1784 + _t1058*_t1781 - _t1058*_t1783 + _t1710 + _t1712 - 0.3e1*_t1764 - 0.3e1*_t1765 + 0.3e1*_t1766 + 0.3e1*_t1767 + 0.3e1*_t1778 + 0.3e1*_t1779) + _t785;
  const double d4F_dna_dgab2_dgbb = _t1780;
  const double d4F_dna_dgab_dgbb2 = _t1769;
  const double d4F_dna_dgbb3 = _t1745;
  const double d4F_dnb_dgaa3 = _t1818;
  const double d4F_dnb_dgaa2_dgab = _t1835;
  const double d4F_dnb_dgaa2_dgbb = _t1818;
  const double d4F_dnb_dgaa_dgab2 = _t1839;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1835;
  const double d4F_dnb_dgaa_dgbb2 = _t1818;
  const double d4F_dnb_dgab3 = _t1*(_hc1[0]*(_hc2[1]*_t1840 + _t111*_t1788 + _t112*_t1788 + _t1673*_t1789 + _t1793 + _t1809 + _t1810 - 0.3e1*_t1821 + 0.3e1*_t1822 - _t366*_t784 - _t367*_t784) + _hc2[0]*(_hc1[1]*_t1840 + _t119*_t1788 + _t120*_t1788 + _t1677*_t1789 + _t1794 + _t1814 + _t1815 - 0.3e1*_t1825 + 0.3e1*_t1826 - _t401*_t784 - _t402*_t784) + _t1781*_t456 + _t1782*_t455 - _t1783*_t456 - _t1784*_t455 + _t1798 + _t1800 - 0.3e1*_t1830 - 0.3e1*_t1831 + 0.3e1*_t1832 + 0.3e1*_t1833 + 0.3e1*_t1837 + 0.3e1*_t1838) + _t785;
  const double d4F_dnb_dgab2_dgbb = _t1839;
  const double d4F_dnb_dgab_dgbb2 = _t1835;
  const double d4F_dnb_dgbb3 = _t1818;
  const double d4F_dgaa4 = _t1861;
  const double d4F_dgaa3_dgab = _t1866;
  const double d4F_dgaa3_dgbb = _t1861;
  const double d4F_dgaa2_dgab2 = _t1871;
  const double d4F_dgaa2_dgab_dgbb = _t1866;
  const double d4F_dgaa2_dgbb2 = _t1861;
  const double d4F_dgaa_dgab3 = _t1876;
  const double d4F_dgaa_dgab2_dgbb = _t1871;
  const double d4F_dgaa_dgab_dgbb2 = _t1866;
  const double d4F_dgaa_dgbb3 = _t1861;
  const double d4F_dgab4 = _t1*(-_t1843*_t1877 - _t1844*_t1877 - _t1849*_t1879 + _t1851 + 0.30e2*_t1852 - _t1854*_t1880 + 0.4e1*_t1855 - _t1856*_t1880 + 0.6e1*_t1857 - _t1858*_t1879 + 0.4e1*_t1859 + _t1860 + _t1878*_t758 + _t1878*_t766);
  const double d4F_dgab3_dgbb = _t1876;
  const double d4F_dgab2_dgbb2 = _t1871;
  const double d4F_dgab_dgbb3 = _t1866;
  const double d4F_dgbb4 = _t1861;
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