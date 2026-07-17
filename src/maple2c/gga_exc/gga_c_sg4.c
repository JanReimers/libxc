/*
  Generated from python/gga_exc/gga_c_sg4.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_sg4
*/

#ifndef _GGA_C_SG4_KERNEL_BODY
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

  const double _t1 = (rs * rs);
  const double _t2 = xc_expm1(-_t1);
  const double _t3 = 0.070000000000000007*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = 0.14000000000000001*_t4*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = 0.28000000000000003*_t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.84000000000000008*_t4;
  const double _t8 = _t7*rs;
  const double _t9 = 0.56000000000000005*_t4*(rs * rs * rs);
#endif

  const double f = -_t3*t + 0.78000000000000003/(M_PI * M_PI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3;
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
  const double df_drs = _t5*t;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t5;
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
  const double d2f_drs2 = 0.14000000000000001*_t4*t - _t6*t;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.14000000000000001*_t2 - _t6 + 0.14000000000000001;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t8*t + _t9*t;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t8 + _t9;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 3.3600000000000003*_t1*_t4*t - 1.1200000000000001*_t4*(rs * rs * rs * rs)*t - _t7*t;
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
  const double _t24 = (_t18 * _t18);
  const double _t25 = _t11*_t19;
  const double _t26 = _t24*_t25;
  const double _t27 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t28 = (_t10 * _t10);
  const double _t29 = _hc2[2]*_t7;
  const double _t30 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t31 = _t16*_t30;
  const double _t32 = _hc2[1]*_t15;
  const double _t33 = 0.2e1*_t13;
  const double _t34 = pow(_t1, -0.5e1);
  const double _t35 = _t13*_t34;
  const double _t36 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t37 = _hc2[0]*_t6;
  const double _t38 = _t36*_t37;
  const double _t39 = _t35*_t38;
  const double _t40 = -_t29 - _t31 - _t32*_t33 - _t39;
  const double _t41 = _t25*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc3[1]*_t21;
  const double _t43 = (_t18 * _t18 * _t18);
  const double _t44 = (_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t45 = 0.6e1*_t44;
  const double _t46 = _t19*_t43*_t45;
  const double _t47 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t48 = 0.4e1*_t32;
  const double _t49 = _t34*_t38;
  const double _t50 = -_t13*_t48 - 0.2e1*_t29 - 0.2e1*_t31 - _t33*_t49;
  const double _t51 = _hc2[3]*_t7;
  const double _t52 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t53 = _t16*_t52;
  const double _t54 = _t30*_t32;
  const double _t55 = _hc2[2]*_t15;
  const double _t56 = 0.3e1*_t13;
  const double _t57 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t58 = _t35*_t37;
  const double _t59 = 0.2e1*_t30;
  const double _t60 = _hc2[1]*_t6;
  const double _t61 = _t35*_t36;
  const double _t62 = 0.3e1*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t65 = _t63*_t64;
  const double _t66 = _t13*_t38;
  const double _t67 = -_t49*_t59 - _t51 - _t53 - 0.3e1*_t54 - _t55*_t56 - _t57*_t58 - _t60*_t62 - _t65*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = (_t18 * _t18 * _t18 * _t18);
  const double _t69 = pow(_t8, -0.5e1);
  const double _t70 = (_t10 * _t10 * _t10 * _t10);
  const double _t71 = -0.3e1*_t12 - 0.3e1*_t17;
  const double _t72 = (_t47 * _t47);
  const double _t73 = (_t40 * _t40);
  const double _t74 = 0.6e1*_t13;
  const double _t75 = -0.3e1*_t29 - 0.3e1*_t31 - _t32*_t74 - 0.3e1*_t39;
  const double _t76 = _t19*_t24*_t45;
  const double _t77 = 0.6e1*_t55;
  const double _t78 = _t37*_t57;
  const double _t79 = _t33*_t78;
  const double _t80 = 0.6e1*_t61;
  const double _t81 = _t38*_t65;
  const double _t82 = -_t13*_t77 - 0.4e1*_t30*_t49 - _t33*_t81 - _t34*_t79 - 0.2e1*_t51 - 0.2e1*_t53 - 0.6e1*_t54 - _t60*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t30*_t34;
  const double _t85 = _t36*_t60;
  const double _t86 = _t35*_t57;
  const double _t87 = 0.3e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = pow(_t1, -0.7e1);
  const double _t89 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t90 = _t88*_t89;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = (M_PI * M_PI * M_PI * M_PI)/(_t4 * _t4);
  const double _t92 = _t2*_t91;
  const double _t93 = _hc3[0]*_t11;
  const double _t94 = _hc2[5]*_t93;
  const double _t95 = _t92*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _hc3[1]*_t11;
  const double _t97 = _hc2[5]*_t92;
  const double _t98 = _t96*_t97;
  const double _t99 = _hc2[6]*_t92;
  const double _t100 = _t93*_t99;
  const double _t101 = _t14*_t91;
  const double _t102 = _t101*_t13;
  const double _t103 = _t18*_t21;
  const double _t104 = _hc3[5]*_t103;
  const double _t105 = _t18*_t95;
  const double _t106 = _hc3[0]*_t97;
  const double _t107 = _t27*_t28;
  const double _t108 = 0.2e1*_t107;
  const double _t109 = _t108*_t18;
  const double _t110 = _t106*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _hc2[5]*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = _t11*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t108*_t22;
  const double _t114 = _t113*_t97;
  const double _t115 = _hc2[7]*_t92;
  const double _t116 = _t115*_t93;
  const double _t117 = _t101*_t30;
  const double _t118 = _t101*_t93;
  const double _t119 = _hc2[6]*_t33;
  const double _t120 = _t61*_t91;
  const double _t121 = _hc3[5]*_t21;
  const double _t122 = _t108*_t24;
  const double _t123 = _t122*_t6;
  const double _t124 = _hc3[5]*_t123;
  const double _t125 = 0.2e1*_t18;
  const double _t126 = 0.4e1*_t107;
  const double _t127 = _hc3[0]*_t126;
  const double _t128 = _t18*_t99;
  const double _t129 = _t106*_t122;
  const double _t130 = _t24*_t45;
  const double _t131 = _t106*_t130;
  const double _t132 = _t101*_t94;
  const double _t133 = _t132*_t18;
  const double _t134 = _hc3[0]*_t18;
  const double _t135 = _hc2[5]*_t101;
  const double _t136 = _t107*_t135;
  const double _t137 = _t136*_t83;
  const double _t138 = _t108*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc3[6]*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = 0.2e1*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _t11*_t22;
  const double _t142 = _hc3[1]*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = _hc2[5]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t101*_t143;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t145 = _t92*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _hc2[6]*_t118;
  const double _t147 = _t91*_t94;
  const double _t148 = _t147*_t36;
  const double _t149 = _hc3[5]*_t6;
  const double _t150 = _t108*_t149;
  const double _t151 = _t43*_t45;
  const double _t152 = 0.3e1*_t18;
  const double _t153 = 0.3e1*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = 0.6e1*_t107;
  const double _t155 = _hc3[0]*_t154;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t155*_t18;
  const double _t157 = _t106*_t43;
  const double _t158 = 0.24e2*_t69*_t70;
  const double _t159 = _t155*_t99;
  const double _t160 = _hc3[0]*_t24;
  const double _t161 = 0.18e2*_t44;
  const double _t162 = _t160*_t161;
  const double _t163 = _t132*_t56;
  const double _t164 = 0.12e2*_t107;
  const double _t165 = _t136*_t74;
  const double _t166 = _hc2[5]*_t102;
  const double _t167 = _t107*_t134;
  const double _t168 = _hc3[0]*_t40;
  const double _t169 = _t150*_t18;
  const double _t170 = _t40*_t97;
  const double _t171 = _t127*_t47;
  const double _t172 = _t106*_t18;
  const double _t173 = _t172*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t174 = _hc2[9]*_t145;
  const double _t175 = 0.2e1*_t112;
  const double _t176 = _hc3[5]*_t175;
  const double _t177 = ((_hc2[5]) * (_hc2[5]));
  const double _t178 = _t177*_t93;
  const double _t179 = pow(M_PI, 0.6e1)/(_t4 * _t4 * _t4);
  const double _t180 = _t179*_t63;
  const double _t181 = _t178*_t180;
  const double _t182 = _t177*_t180;
  const double _t183 = _t108*_t182;
  const double _t184 = _hc3[0]*_t183;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t185 = _t92*_t96;
  const double _t186 = _hc3[6]*_t175;
  const double _t187 = _hc3[1]*_t183;
  const double _t188 = _hc2[10]*_t145;
  const double _t189 = _hc3[5]*_t11;
  const double _t190 = _hc2[6]*_t180;
  const double _t191 = 0.2e1*_t190;
  const double _t192 = _hc2[5]*_t190;
  const double _t193 = _hc2[9]*_t102;
  const double _t194 = _t101*_t189;
  const double _t195 = _t179*_t90;
  const double _t196 = _t178*_t195;
  const double _t197 = _t177*_t195;
  const double _t198 = _t108*_t197;
  const double _t199 = _t18*_t97;
  const double _t200 = _t126*_t199;
  const double _t201 = _hc3[5]*_t200;
  const double _t202 = _hc2[9]*_t92;
  const double _t203 = _hc3[0]*_t202;
  const double _t204 = _t109*_t203;
  const double _t205 = _t18*_t184;
  const double _t206 = _t182*_t45;
  const double _t207 = _t134*_t206;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _hc3[6]*_t11;
  const double _t209 = _hc2[7]*_t180;
  const double _t210 = ((_hc2[6]) * (_hc2[6]))*_t180;
  const double _t211 = _hc2[9]*_t93;
  const double _t212 = _hc2[5]*_t194;
  const double _t213 = 0.4e1*_t94;
  const double _t214 = _hc2[6]*_t195;
  const double _t215 = _t178*_t179;
  const double _t216 = _t88*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t217 = 0.8e1*_t107;
  const double _t218 = _hc3[0]*_t217;
  const double _t219 = _hc2[5]*_t218;
  const double _t220 = _hc3[0]*_t177;
  const double _t221 = _t108*_t179*_t220;
  const double _t222 = _t89*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t223 = _hc3[9]*_t21;
  const double _t224 = 0.4e1*_t189;
  const double _t225 = _hc2[10]*_t92;
  const double _t226 = _t127*_t18;
  const double _t227 = _hc3[5]*_t107;
  const double _t228 = 0.8e1*_t227;
  const double _t229 = _t134*_t44;
  const double _t230 = _t24*_t97;
  const double _t231 = _hc3[5]*_t126;
  const double _t232 = _hc3[5]*_t44;
  const double _t233 = _hc3[0]*_t182;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t234 = _hc2[12]*_t145;
  const double _t235 = 0.3e1*_t112;
  const double _t236 = _hc3[9]*_t235;
  const double _t237 = 0.3e1*_t189;
  const double _t238 = _t202*_t237;
  const double _t239 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t240 = pow(M_PI, 0.8e1);
  const double _t241 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t242 = _t240*_t241/pow(_t1, 0.9e1);
  const double _t243 = _t239*_t242;
  const double _t244 = _t243*_t93;
  const double _t245 = _hc2[9]*_t180;
  const double _t246 = 0.3e1*_t245;
  const double _t247 = _t182*_t237;
  const double _t248 = _hc2[5]*_t245;
  const double _t249 = _t155*_t248;
  const double _t250 = _t154*_t182;
  const double _t251 = _hc3[5]*_t250;
  const double _t252 = _hc3[0]*_t243;
  const double _t253 = _t154*_t252;
  const double _t254 = _t252*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t255 = 0.3e1*_t208;
  const double _t256 = _hc3[1]*_t243;
  const double _t257 = _hc3[9]*_t11;
  const double _t258 = _hc2[10]*_t180;
  const double _t259 = 0.3e1*_t94;
  const double _t260 = _hc2[5]*_t155;
  const double _t261 = _hc2[6]*_t242;
  const double _t262 = _t220*_t261;
  const double _t263 = _t239*_t240*_t241*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t264 = _hc2[9]*_t195;
  const double _t265 = _hc3[5]*_t154;
  const double _t266 = _hc2[12]*_t92;
  const double _t267 = _t18*_t252;
  const double _t268 = 0.6e1*_t257;
  const double _t269 = _hc2[12]*_t180;
  const double _t270 = ((_hc2[9]) * (_hc2[9]))*_t180;
  const double _t271 = pow(M_PI, 0.10e2)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(_t4, 0.5e1));
  const double _t272 = _hc2[9]*_t242;
  const double _t273 = 0.24e2*_t243;
  const double _t274 = _hc3[0]*_t271;
  const double _t275 = 0.36e2*_t44;
  const double _t276 = _t220*_t272;
#endif

  const double f = _hc3[0]*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc3[1]*_t9;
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
  const double df_dz = -_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t23;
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
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t24*_t27*_t28*_t3*_t5 - _t26 - _t41;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.2e1*_hc3[1]*_t24*_t27*_t28*_t3*_t5 - _t24*_t42 - _t40*_t42;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t27*_t28*_t3*_t40*_t5 + 0.2e1*_hc3[0]*_t18*_t27*_t28*_t3*_t5*_t50 + 0.2e1*_hc3[0]*_t24*_t27*_t28*_t3*_t47*_t5 + 0.2e1*_hc3[0]*_t27*_t28*_t3*_t43*_t5 - _t20*_t40 - _t20*_t50 - _t25*_t43 - _t25*_t67 - _t46;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.2e1*_hc3[1]*_t18*_t27*_t28*_t3*_t40*_t5 + 0.2e1*_hc3[1]*_t18*_t27*_t28*_t3*_t5*_t50 + 0.2e1*_hc3[1]*_t24*_t27*_t28*_t3*_t47*_t5 + 0.2e1*_hc3[1]*_t27*_t28*_t3*_t43*_t5 - _hc3[1]*_t43*_t45*_t6 - _t23*_t40 - _t23*_t50 - _t42*_t43 - _t42*_t67;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t18*_t27*_t28*_t3*_t40*_t47*_t5 + 0.4e1*_hc3[0]*_t18*_t27*_t28*_t3*_t47*_t5*_t50 + 0.4e1*_hc3[0]*_t18*_t27*_t28*_t3*_t5*_t67 + 0.2e1*_hc3[0]*_t18*_t27*_t28*_t3*_t5*_t82 + 0.2e1*_hc3[0]*_t24*_t27*_t28*_t3*_t40*_t5 + 0.4e1*_hc3[0]*_t24*_t27*_t28*_t3*_t5*_t50 + 0.2e1*_hc3[0]*_t24*_t27*_t28*_t3*_t5*_t72 + 0.2e1*_hc3[0]*_t24*_t27*_t28*_t3*_t5*_t75 + 0.2e1*_hc3[0]*_t27*_t28*_t3*_t40*_t5*_t50 + 0.2e1*_hc3[0]*_t27*_t28*_t3*_t43*_t47*_t5 + 0.2e1*_hc3[0]*_t27*_t28*_t3*_t5*_t68 + 0.2e1*_hc3[0]*_t27*_t28*_t3*_t5*_t73 + 0.24e2*_hc3[0]*_t3*_t5*_t68*_t69*_t70 - _t19*_t45*_t68 - 0.2e1*_t20*_t67 - _t20*_t82 - _t25*_t68 - _t25*_t73 - _t25*(-_hc2[2]*_t6*_t80 - _hc2[3]*_t15*_t83 - _hc2[4]*_t7 - _t16*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t30*_t77 - _t48*_t52 - 0.3e1*_t49*_t52 - _t58*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t60*_t86 - _t63*_t66*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t64*_t66*_t90 - _t65*_t79 - _t65*_t83*_t85 - 0.3e1*_t78*_t84 - _t81*_t87 - 0.8e1*_t84*_t85) - _t26*_t40 - _t26*_t50 - _t26*_t75 - _t40*_t76 - _t41*_t50 - _t46*_t47 - _t46*_t71 - _t50*_t76 - _t75*_t76;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[5]*_t9 + _t95;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc3[6]*_t9 + _t98;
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
  const double d2f_drs_dz = _t100 + _t102*_t94 - _t104 + _t105 - _t110;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_hc3[6]*_t103 + _t102*_t111 + _t112*_t22 - _t114 + _t96*_t99;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t100*_t125 - _t106*_t138 - _t110*_t47 + _t116 + _t117*_t94 + _t118*_t119 + _t120*_t94 - _t121*_t24 - _t121*_t40 + _t124 - _t127*_t128 - _t129 + _t131 + _t133*_t33 - _t134*_t137 + _t24*_t95 + _t40*_t95;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc3[6]*_t123 + _t101*_t119*_t96 + _t111*_t117 + _t111*_t120 - _t114*_t47 + _t115*_t96 - _t122*_t142 - _t126*_t22*_t99 + _t130*_t142 - _t137*_t22 - _t138*_t142 - _t139*_t24 - _t139*_t40 + _t140*_t141 + _t141*_t144 + _t24*_t98 + _t40*_t98;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[5]*_t117*_t156 - _hc2[5]*_t167*_t80*_t91 - _hc2[6]*_t102*_t134*_t164 + _hc2[6]*_t62*_t91*_t93 + _hc2[7]*_t118*_t56 + _hc2[8]*_t145 - _t104*_t40 - _t104*_t50 + _t105*_t40 + _t105*_t50 - _t106*_t108*_t67 + _t106*_t151 - _t108*_t157 - _t110*_t40 - _t110*_t72 - _t115*_t156 + _t116*_t152 - _t121*_t43 - _t121*_t67 + _t124*_t47 - _t126*_t172*_t50 - _t128*_t155*_t47 - _t129*_t47 + _t13*_t148*_t65 + _t131*_t47 + _t131*_t71 + _t132*_t52 + _t133*_t87 - _t134*_t165*_t47 + _t146*_t18*_t74 + _t146*_t87 + _t147*_t18*_t62 + _t147*_t86 + _t148*_t34*_t59 - _t149*_t151 + _t150*_t43 + _t153*_t24 + _t153*_t40 - _t157*_t158 - _t159*_t24 - _t159*_t40 - _t160*_t165 + _t162*_t166 + _t162*_t99 + _t163*_t24 + _t163*_t40 - _t165*_t168 + _t169*_t40 + _t169*_t50 - _t170*_t171 + _t173*_t40 + _t173*_t50 + _t43*_t95 + _t67*_t95;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[9]*_t9 + _t174 + _t176 - _t181 + _t184;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[9]*_t185 + _hc3[10]*_t9 - _t182*_t96 + _t186 + _t187;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc3[0]*_t198 - _hc3[9]*_t103 + _t127*_t192 + _t140*_t189 + _t143*_t194 + _t174*_t18 + _t176*_t18 - _t18*_t181 + _t184*_t47 + _t188 - _t191*_t94 + _t193*_t93 - _t196 - _t201 - _t204 + _t205 - _t207;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc2[10]*_t185 + _hc3[1]*_t126*_t192 + _hc3[1]*_t198 - _hc3[10]*_t103 - _hc3[6]*_t200 - _t111*_t191 + _t113*_t182 - _t113*_t202 + _t140*_t208 - _t141*_t182 + _t141*_t202 + _t144*_t208 + _t18*_t186 + _t187*_t47 + _t193*_t96 - _t197*_t96 - _t206*_t22;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc2[10]*_t118*_t33 + _hc2[11]*_t145 + _hc2[5]*_t127*_t209 + _hc2[6]*_t194*_t83 - _hc2[9]*_t101*_t167*_t83 + _hc3[9]*_t123 + _t101*_t18*_t211*_t33 + 0.2e1*_t115*_t189 + _t117*_t211 + _t120*_t211 - _t122*_t203 + _t122*_t233 + _t125*_t188 - _t125*_t196 + _t127*_t210 + _t128*_t224 - _t128*_t228 + _t130*_t203 - _t130*_t233 + _t134*_t192*_t217 - _t138*_t203 + _t143*_t189*_t34*_t36*_t91 + _t158*_t160*_t182 - _t166*_t18*_t228 - _t168*_t206 - _t170*_t231 + _t171*_t197 + _t174*_t24 + _t174*_t40 + _t176*_t24 + _t176*_t40 - _t18*_t190*_t213 + _t18*_t212*_t83 - _t181*_t24 - _t181*_t40 + _t184*_t40 + _t184*_t50 + _t184*_t72 + _t192*_t218*_t47 - 0.24e2*_t192*_t229 + _t197*_t226 - 0.12e2*_t197*_t229 - _t201*_t47 - _t204*_t47 + _t205*_t47 - _t207*_t47 - _t207*_t71 - 0.2e1*_t209*_t94 - 0.2e1*_t210*_t93 + _t212*_t59 - _t213*_t214 + _t214*_t219 - _t215*_t216 - _t215*_t222 + _t216*_t221 + _t221*_t222 - _t223*_t24 - _t223*_t40 - _t225*_t226 - _t230*_t231 + 0.12e2*_t230*_t232;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[12]*_t9 + _t234 + _t236 + _t238 + _t244 - _t246*_t94 - _t247 + _t249 + _t251 - _t253 + _t254;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc2[12]*_t185 + _hc3[1]*_t154*_t248 + _hc3[10]*_t235 + _hc3[13]*_t9 + _hc3[6]*_t250 - _t111*_t246 - _t154*_t256 - _t182*_t255 + _t202*_t255 + _t243*_t96 + _t256*_t45;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc2[12]*_t102*_t93 + _hc2[13]*_t145 + _hc2[9]*_t155*_t190 + _hc2[9]*_t194*_t56 - _hc3[0]*_t109*_t266 + _hc3[0]*_t263*_t45 - _hc3[12]*_t103 - _hc3[9]*_t154*_t199 - 0.18e2*_t107*_t262 - _t109*_t252 - _t134*_t161*_t248 + _t135*_t257*_t56 - _t152*_t245*_t94 - _t155*_t263 + _t156*_t248 - _t158*_t267 + _t161*_t262 + _t161*_t267 + 0.3e1*_t178*_t261 - 0.18e2*_t18*_t182*_t232 - _t18*_t202*_t265 + _t18*_t234 + _t18*_t236 + _t18*_t238 + _t18*_t244 - _t18*_t247 + _t18*_t251 - 0.6e1*_t189*_t192 - 0.3e1*_t190*_t211 + 0.12e2*_t192*_t227 - _t197*_t237 + _t197*_t265 + _t225*_t237 + _t249*_t47 + _t251*_t47 - _t253*_t47 + _t254*_t71 + 0.3e1*_t257*_t99 - _t258*_t259 + _t258*_t260 - _t259*_t264 + _t260*_t264 + _t263*_t93;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t145 + 0.4e1*_hc3[12]*_t112 + _hc3[14]*_t9 + _hc3[9]*_t164*_t182 + 0.14e2*_t107*_t274 - 0.36e2*_t107*_t276 + _t155*_t270 + _t158*_t274 + 0.6e1*_t178*_t272 - _t182*_t268 - 0.12e2*_t189*_t248 + _t202*_t268 - _t213*_t269 + _t219*_t269 + _t224*_t243 + _t224*_t266 + 0.24e2*_t227*_t248 - _t227*_t273 + _t232*_t273 - 0.3e1*_t270*_t93 - _t271*_t93 - _t274*_t275 + _t275*_t276;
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
  const double _t26 = 0.3e1*_t13;
  const double _t27 = _hc2[1]*_t6;
  const double _t28 = _hc1[1]*_t27;
  const double _t29 = 0.6e1*_t28;
  const double _t30 = 0.3e1*_t16;
  const double _t31 = 0.3e1*_t14;
  const double _t32 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t20*_t33;
  const double _t35 = _hc0[0]*_hc1[3];
  const double _t36 = _hc0[3]*_hc1[0];
  const double _t37 = _hc0[1]*_hc1[2];
  const double _t38 = _hc0[2]*_hc1[1];
  const double _t39 = -_t35 - _t36 - 0.3e1*_t37 - 0.3e1*_t38;
  const double _t40 = _hc2[1]*_t23;
  const double _t41 = _t10*_t24;
  const double _t42 = 0.3e1*_t41;
  const double _t43 = _t22*_t25;
  const double _t44 = -0.2e1*_t17 - 0.2e1*_t18 - 0.4e1*_t19;
  const double _t45 = _t11*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc2[0]*_t23;
  const double _t47 = _t24*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = 0.2e1*_t47;
  const double _t49 = -0.3e1*_t8 - 0.3e1*_t9;
  const double _t50 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t51 = _hc1[0]*_t50;
  const double _t52 = _t25*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = 0.4e1*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = 0.6e1*_hc1[2];
  const double _t56 = 0.4e1*_hc1[1];
  const double _t57 = _hc2[1]*_t22;
  const double _t58 = _t41*_t57;
  const double _t59 = 0.4e1*_hc0[1];
  const double _t60 = _t20*_t24;
  const double _t61 = 0.8e1*_t60;
  const double _t62 = _t10*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _hc2[0]*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t11*_t44;
  const double _t65 = _t22*_t64;
  const double _t66 = -0.2e1*_t35 - 0.2e1*_t36 - 0.6e1*_t37 - 0.6e1*_t38;
  const double _t67 = 0.3e1*_t47;
  const double _t68 = _t44*_t46;
  const double _t69 = 0.3e1*_t20;
  const double _t70 = _t49*_t51;
  const double _t71 = _hc2[1]*_t70;
  const double _t72 = _t49*_t50;
  const double _t73 = _t25*_t72;
  const double _t74 = -0.3e1*_t17 - 0.3e1*_t18 - 0.6e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc2[0]*_t51;
  const double _t76 = _t49*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _t24*_t76;
  const double _t78 = 0.2e1*_t70;
  const double _t79 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t80 = _t79*(-0.4e1*_t8 - 0.4e1*_t9);
  const double _t81 = _t49*_t80;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = _hc0[0]*_hc1[5];
  const double _t83 = _hc0[5]*_hc1[0];
  const double _t84 = -_t82 - _t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _hc1[1]*_t84;
  const double _t86 = _hc0[0]*_hc1[6];
  const double _t87 = _hc0[1]*_hc1[5];
  const double _t88 = _hc0[5]*_hc1[1];
  const double _t89 = _hc0[6]*_hc1[0];
  const double _t90 = -_t86 - _t87 - _t88 - _t89;
  const double _t91 = _t24*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = _t33*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t27*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = 0.2e1*_hc1[5];
  const double _t96 = _hc1[5]*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _t33*_t90;
  const double _t98 = _hc1[5]*_t22;
  const double _t99 = 0.2e1*_t40;
  const double _t100 = _t63*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = _t46*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc0[0]*_hc1[7];
  const double _t103 = _hc0[2]*_hc1[5];
  const double _t104 = _hc0[5]*_hc1[2];
  const double _t105 = _hc0[7]*_hc1[0];
  const double _t106 = 0.2e1*_hc0[6];
  const double _t107 = -_hc0[1]*_t92 - _hc1[1]*_t106 - _t102 - _t103 - _t104 - _t105;
  const double _t108 = _t75*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _hc1[2]*_t84;
  const double _t110 = 0.3e1*_t109;
  const double _t111 = 0.6e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _t20*_t27;
  const double _t114 = 0.3e1*_hc1[6];
  const double _t115 = _hc1[2]*_t33;
  const double _t116 = 0.3e1*_t90;
  const double _t117 = 0.6e1*_t24;
  const double _t118 = _t24*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _t23*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _hc2[1]*_t119;
  const double _t121 = 0.3e1*_t44;
  const double _t122 = _t63*_t84;
  const double _t123 = _t32*_t44;
  const double _t124 = _t63*_t95;
  const double _t125 = _t107*_t33;
  const double _t126 = _t117*_t40;
  const double _t127 = 0.6e1*_hc1[1];
  const double _t128 = _t118*_t90;
  const double _t129 = 0.3e1*_t71;
  const double _t130 = _hc2[0]*_t72;
  const double _t131 = _t130*_t91;
  const double _t132 = _t44*_t84;
  const double _t133 = 0.2e1*_t76;
  const double _t134 = 0.3e1*_hc0[1];
  const double _t135 = 0.3e1*_hc0[6];
  const double _t136 = _hc2[0]*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = _hc0[0]*_hc1[9];
  const double _t138 = _hc0[9]*_hc1[0];
  const double _t139 = 0.2e1*_hc0[5];
  const double _t140 = -_hc1[5]*_t139 - _t137 - _t138;
  const double _t141 = -0.2e1*_t82 - 0.2e1*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t140*_t33;
  const double _t143 = _hc2[1]*_t141;
  const double _t144 = _t141*_t63;
  const double _t145 = _t140*_t46;
  const double _t146 = _hc0[0]*_hc1[10];
  const double _t147 = _hc0[1]*_hc1[9];
  const double _t148 = _hc0[10]*_hc1[0];
  const double _t149 = _hc0[9]*_hc1[1];
  const double _t150 = -_hc0[5]*_t92 - _hc1[5]*_t106 - _t146 - _t147 - _t148 - _t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t151 = _t141*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = -0.2e1*_t86 - 0.2e1*_t87 - 0.2e1*_t88 - 0.2e1*_t89;
  const double _t153 = _t141*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = 0.2e1*_t13;
  const double _t155 = 0.2e1*_t16;
  const double _t156 = 0.4e1*_hc1[6];
  const double _t157 = 0.2e1*_t93;
  const double _t158 = _hc1[9]*_t10;
  const double _t159 = _t140*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t161 = _t27*_t90;
  const double _t162 = _t143*_t22;
  const double _t163 = _t162*_t84;
  const double _t164 = _t57*_t91;
  const double _t165 = _t140*_t24;
  const double _t166 = _t165*_t63;
  const double _t167 = _t150*_t33;
  const double _t168 = _t143*_t23;
  const double _t169 = 0.2e1*_t90;
  const double _t170 = 0.2e1*_t152;
  const double _t171 = _t144*_t90;
  const double _t172 = _t122*_t152;
  const double _t173 = 0.2e1*_t143;
  const double _t174 = _t173*_t70;
  const double _t175 = _t130*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = _t153*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t177 = -_hc0[6]*_t56 - _hc1[6]*_t59 - 0.2e1*_t102 - 0.2e1*_t103 - 0.2e1*_t104 - 0.2e1*_t105;
  const double _t178 = _t152*_t46;
  const double _t179 = _t141*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = 0.2e1*_hc0[1];
  const double _t181 = 0.3e1*_t93;
  const double _t182 = _hc0[0]*_hc1[12];
  const double _t183 = _hc0[12]*_hc1[0];
  const double _t184 = 0.3e1*_hc0[5];
  const double _t185 = -_hc0[9]*_t112 - _hc1[9]*_t184 - _t182 - _t183;
  const double _t186 = _t144*_t84;
  const double _t187 = -_hc0[5]*_t160 - 0.2e1*_t137 - 0.2e1*_t138;
  const double _t188 = 0.2e1*_t141;
  const double _t189 = -0.3e1*_t82 - 0.3e1*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = 0.3e1*_hc1[9];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t191 = _hc1[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t192 = _hc1[9]*_t33;
  const double _t193 = _hc2[1]*_t187;
  const double _t194 = _t187*_t63;
  const double _t195 = 0.2e1*_t168;
  const double _t196 = _t12*_t144;
  const double _t197 = _t189*_t51;
  const double _t198 = _t143*_t197;
  const double _t199 = _t141*_t85;
  const double _t200 = _hc2[0]*_t50;
  const double _t201 = _t189*_t200;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _t187*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _t187*_t76;
  const double _t204 = _t188*_t76;
  const double _t205 = -_hc0[5]*_t156 - _hc0[6]*_t160 - 0.2e1*_t146 - 0.2e1*_t147 - 0.2e1*_t148 - 0.2e1*_t149;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t206 = 0.2e1*_t151;
  const double _t207 = _t189*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _t152*_t207;
  const double _t209 = -0.3e1*_t86 - 0.3e1*_t87 - 0.3e1*_t88 - 0.3e1*_t89;
  const double _t210 = _hc2[0]*_t189;
  const double _t211 = _t153*_t210;
  const double _t212 = 0.6e1*_hc1[9];
  const double _t213 = 0.4e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = _hc2[0]*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = _t140*_t141;
  const double _t216 = 0.6e1*_hc1[5];
  const double _t217 = -_hc0[5]*_t212 - _hc0[9]*_t216 - 0.2e1*_t182 - 0.2e1*_t183;
  const double _t218 = 0.3e1*_t151;
  const double _t219 = -_hc0[5]*_t216 - 0.3e1*_t137 - 0.3e1*_t138;
  const double _t220 = 0.2e1*_t207;
  const double _t221 = _t79*(-0.4e1*_t82 - 0.4e1*_t83);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t222 = _hc0[0]*_hc1[15];
  const double _t223 = _hc0[15]*_hc1[0];
  const double _t224 = -_t222 - _t223;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t225 = _hc2[5]*_t3;
  const double _t226 = _hc2[5]*_t7;
  const double _t227 = _hc0[0]*_hc1[16];
  const double _t228 = _hc0[1]*_hc1[15];
  const double _t229 = _hc0[15]*_hc1[1];
  const double _t230 = _hc0[16]*_hc1[0];
  const double _t231 = -_t227 - _t228 - _t229 - _t230;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _hc2[6]*_t3;
  const double _t233 = 0.2e1*_hc1[16];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t234 = _t224*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t235 = _hc2[6]*_t7;
  const double _t236 = 0.2e1*_t235;
  const double _t237 = _t224*_t27;
  const double _t238 = _hc2[5]*_t6;
  const double _t239 = _t10*_t238;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t240 = 0.2e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t241 = _t12*_t33;
  const double _t242 = _hc2[5]*_t23;
  const double _t243 = _t224*_t23;
  const double _t244 = _hc2[1]*_t243;
  const double _t245 = 0.2e1*_t24;
  const double _t246 = _t224*_t24;
  const double _t247 = _t246*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t248 = _t224*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t249 = _hc0[0]*_hc1[17];
  const double _t250 = _hc0[15]*_hc1[2];
  const double _t251 = _hc0[17]*_hc1[0];
  const double _t252 = _hc0[2]*_hc1[15];
  const double _t253 = -_hc0[16]*_t12 - _hc1[16]*_t180 - _t249 - _t250 - _t251 - _t252;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t254 = 0.3e1*_t232;
  const double _t255 = _hc2[6]*_t6;
  const double _t256 = _t10*_t255;
  const double _t257 = 0.3e1*_hc1[2];
  const double _t258 = 0.3e1*_t235;
  const double _t259 = _t20*_t238;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t260 = 0.3e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t261 = 0.3e1*_hc1[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t262 = _hc1[15]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t263 = 0.3e1*_t231;
  const double _t264 = _hc2[6]*_t23;
  const double _t265 = _t246*_t57;
  const double _t266 = _hc2[5]*_t22;
  const double _t267 = _t266*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t268 = 0.2e1*_t242;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t269 = _t224*_t63;
  const double _t270 = _t240*_t63;
  const double _t271 = _t253*_t33;
  const double _t272 = _t118*_t231;
  const double _t273 = _hc2[5]*_t70;
  const double _t274 = _t130*_t246;
  const double _t275 = _t74*_t75;
  const double _t276 = _t224*_t44;
  const double _t277 = 0.3e1*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t278 = _hc0[0]*_hc1[19];
  const double _t279 = _hc0[15]*_hc1[5];
  const double _t280 = _hc0[19]*_hc1[0];
  const double _t281 = _hc0[5]*_hc1[15];
  const double _t282 = -_t278 - _t279 - _t280 - _t281;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t283 = _hc1[15]*_t84;
  const double _t284 = _hc1[5]*_t238;
  const double _t285 = _t144*_t224;
  const double _t286 = _t283*_t63;
  const double _t287 = _t141*_t224;
  const double _t288 = _hc0[0]*_hc1[20];
  const double _t289 = _hc0[1]*_hc1[19];
  const double _t290 = _hc0[15]*_hc1[6];
  const double _t291 = _hc0[16]*_hc1[5];
  const double _t292 = _hc0[19]*_hc1[1];
  const double _t293 = _hc0[20]*_hc1[0];
  const double _t294 = _hc0[5]*_hc1[16];
  const double _t295 = _hc0[6]*_hc1[15];
  const double _t296 = -_t288 - _t289 - _t290 - _t291 - _t292 - _t293 - _t294 - _t295;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = _t255*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = 0.2e1*_hc1[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t299 = _t27*_t282;
  const double _t300 = _t238*_t90;
  const double _t301 = _t231*_t27;
  const double _t302 = _t33*_t92;
  const double _t303 = _hc1[5]*_t10;
  const double _t304 = _t162*_t224;
  const double _t305 = _t266*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t306 = _hc2[5]*_t119;
  const double _t307 = _t214*_t224;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t308 = _t23*_t282;
  const double _t309 = _t24*_t242;
  const double _t310 = _t118*_t282;
  const double _t311 = _t12*_t269;
  const double _t312 = _t124*_t24;
  const double _t313 = _t130*_t283;
  const double _t314 = _hc1[5]*_t130;
  const double _t315 = _t130*_t287;
  const double _t316 = 0.2e1*_t178;
  const double _t317 = _t282*_t76;
  const double _t318 = _t170*_t224;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t319 = _t238*_t84;
  const double _t320 = _t33*_t95;
  const double _t321 = _hc0[0]*_hc1[22];
  const double _t322 = _hc0[15]*_hc1[9];
  const double _t323 = _hc0[22]*_hc1[0];
  const double _t324 = _hc0[9]*_hc1[15];
  const double _t325 = -_hc0[19]*_t95 - _hc1[19]*_t139 - _t321 - _t322 - _t323 - _t324;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t326 = _t140*_t238;
  const double _t327 = _t119*_t141;
  const double _t328 = _hc1[9]*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t329 = _hc1[1]*_t224;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t330 = _t152*_t224;
  const double _t331 = _t144*_t231;
  const double _t332 = _t141*_t201;
  const double _t333 = _t287*_t75;
  const double _t334 = _t141*_t207;
  const double _t335 = _t210*_t287;
  const double _t336 = 0.3e1*_hc1[19];
  const double _t337 = 0.3e1*_t282;
  const double _t338 = _t153*_t266;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t339 = _t188*_t242;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t340 = _t194*_t224;
  const double _t341 = _t325*_t33;
  const double _t342 = _t144*_t282;
  const double _t343 = _hc2[5]*_t197;
  const double _t344 = _t201*_t287;
  const double _t345 = _t187*_t224;
  const double _t346 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t347 = 0.2e1*_t226;
  const double _t348 = _hc0[0]*_hc1[25];
  const double _t349 = _hc0[25]*_hc1[0];
  const double _t350 = 0.2e1*_hc0[15];
  const double _t351 = -_hc1[15]*_t350 - _t348 - _t349;
  const double _t352 = -0.2e1*_t222 - 0.2e1*_t223;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t353 = _hc2[9]*_t3;
  const double _t354 = _hc2[9]*_t7;
  const double _t355 = _t224*_t238;
  const double _t356 = _t231*_t33;
  const double _t357 = _t352*_t63;
  const double _t358 = _hc0[0]*_hc1[26];
  const double _t359 = _hc0[1]*_hc1[25];
  const double _t360 = _hc0[25]*_hc1[1];
  const double _t361 = _hc0[26]*_hc1[0];
  const double _t362 = -_hc0[16]*_t240 - _hc1[16]*_t350 - _t358 - _t359 - _t360 - _t361;
  const double _t363 = _t352*_t46;
  const double _t364 = -0.2e1*_t227 - 0.2e1*_t228 - 0.2e1*_t229 - 0.2e1*_t230;
  const double _t365 = _t224*_t352;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t366 = _hc2[10]*_t3;
  const double _t367 = 0.4e1*_hc1[16];
  const double _t368 = 0.2e1*_t225;
  const double _t369 = _t10*_t7;
  const double _t370 = _t224*_t255;
  const double _t371 = _hc2[9]*_t6;
  const double _t372 = _t10*_t371;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t373 = 0.4e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t374 = 0.2e1*_t234;
  const double _t375 = 0.2e1*_t355;
  const double _t376 = _t27*_t351;
  const double _t377 = 0.4e1*_t231;
  const double _t378 = _t231*_t238;
  const double _t379 = _hc2[9]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t380 = _t224*_t357;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t381 = _hc2[6]*_t243;
  const double _t382 = _hc2[1]*_t352;
  const double _t383 = _t224*_t382;
  const double _t384 = _t22*_t383;
  const double _t385 = _t246*_t266;
  const double _t386 = _t24*_t351;
  const double _t387 = _t386*_t63;
  const double _t388 = 0.2e1*_t23*_t382;
  const double _t389 = 0.2e1*_t364;
  const double _t390 = _t12*_t357;
  const double _t391 = _t130*_t365;
  const double _t392 = _t231*_t46;
  const double _t393 = _t231*_t352;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t394 = _t240*_t33;
  const double _t395 = _hc0[0]*_hc1[28];
  const double _t396 = _hc0[25]*_hc1[5];
  const double _t397 = _hc0[28]*_hc1[0];
  const double _t398 = _hc0[5]*_hc1[25];
  const double _t399 = -_hc0[19]*_t240 - _hc1[19]*_t350 - _t395 - _t396 - _t397 - _t398;
  const double _t400 = -0.2e1*_t278 - 0.2e1*_t279 - 0.2e1*_t280 - 0.2e1*_t281;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t401 = _hc1[5]*_t3;
  const double _t402 = _t7*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t403 = _t33*_t351;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t404 = _t238*_t282;
  const double _t405 = _t282*_t33;
  const double _t406 = _t266*_t287;
  const double _t407 = _t144*_t351;
  const double _t408 = _t282*_t357;
  const double _t409 = _t329*_t63;
  const double _t410 = _t242*_t282;
  const double _t411 = _t329*_t352;
  const double _t412 = _t188*_t224;
  const double _t413 = _t141*_t351;
  const double _t414 = _t282*_t46;
  const double _t415 = _t224*_t400;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t416 = _t365*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t417 = _t224*_t364;
  const double _t418 = _t210*_t365;
  const double _t419 = 0.4e1*_hc1[19];
  const double _t420 = _t371*_t84;
  const double _t421 = _t201*_t365;
  const double _t422 = 0.2e1*_t400;
  const double _t423 = _t282*_t352;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t424 = 0.3e1*_t225;
  const double _t425 = 0.3e1*_t224;
  const double _t426 = 0.6e1*_hc1[15];
  const double _t427 = 0.3e1*_hc1[25];
  const double _t428 = 0.3e1*_t226;
  const double _t429 = _hc0[0]*_hc1[31];
  const double _t430 = _hc0[31]*_hc1[0];
  const double _t431 = 0.3e1*_hc0[15];
  const double _t432 = -_hc0[25]*_t260 - _hc1[25]*_t431 - _t429 - _t430;
  const double _t433 = 0.3e1*_t242;
  const double _t434 = -_hc0[15]*_t373 - 0.2e1*_t348 - 0.2e1*_t349;
  const double _t435 = 0.2e1*_t363;
  const double _t436 = -0.3e1*_t222 - 0.3e1*_t223;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t437 = _hc2[12]*_t3;
  const double _t438 = _t224*_t371;
  const double _t439 = 0.6e1*_t355;
  const double _t440 = 0.3e1*_t234;
  const double _t441 = _t238*_t351;
  const double _t442 = _hc1[25]*_t33;
  const double _t443 = 0.3e1*_t352;
  const double _t444 = _hc2[9]*_t243;
  const double _t445 = 0.3e1*_t444;
  const double _t446 = _t266*_t365;
  const double _t447 = _t260*_t33;
  const double _t448 = _t242*_t352;
  const double _t449 = _t242*_t425;
  const double _t450 = _t260*_t269;
  const double _t451 = _t436*_t51;
  const double _t452 = _t200*_t436;
  const double _t453 = 0.3e1*_t365;
  const double _t454 = _t351*_t46;
  const double _t455 = _t224*_t434;
  const double _t456 = _t351*_t352;
  const double _t457 = _t436*_t75;
  const double _t458 = _hc2[0]*_t365*_t436;
  const double _t459 = _t351*_t357;
  const double _t460 = _t365*_t452;
  const double _t461 = 0.6e1*_hc1[25];
  const double _t462 = 0.4e1*_hc1[31];
  const double _t463 = 0.4e1*_t224;
  const double _t464 = 0.12e2*_hc1[15];
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _t10*_t15 + _t12*_t13 + _t12*_t16 + _t20*_t21 + _t23*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[2]*_t26 + _hc1[2]*_t30 + _hc1[3]*_t5 + _t10*_t29 + _t20*_t31 + _t20*_t48 + _t21*_t39 + _t32*_t34 + _t32*_t43 + _t40*_t42 + _t44*_t45 + _t49*_t52;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.12e2*_hc1[1]*_t58 + _hc1[1]*_t61*_t63 + 0.12e2*_hc1[2]*_t54 + _hc1[4]*_t5 + _t13*_t53 + 0.4e1*_t14*_t39 + _t16*_t53 + 0.12e2*_t20*_t28 + _t21*(-_hc0[0]*_hc1[4] - _hc0[2]*_t55 - _hc0[3]*_t56 - _hc0[4]*_hc1[0] - _hc1[3]*_t59) + _t25*_t81 + _t33*_t39*_t56 + _t34*_t55 + _t39*_t67 + _t40*_t61 + 0.4e1*_t40*_t62 + 0.4e1*_t41*_t71 + _t43*_t55 + _t45*_t66 + _t52*_t74 + _t56*_t65 + _t56*_t73 + _t64*_t78 + _t68*_t69 + _t69*_t77;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5]*_t5 + _t21*_t84;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[5]*_t13 + _hc1[5]*_t16 + _hc1[6]*_t5 + _t14*_t84 + _t21*_t90 + _t33*_t85 + _t46*_t91;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t93 + _hc1[7]*_t5 + _t100*_t12 + _t101*_t44 + _t107*_t21 + _t108*_t49 + _t12*_t94 + _t12*_t97 + _t13*_t92 + _t15*_t90 + _t16*_t92 + _t20*_t96 + _t25*_t98 + _t48*_t90 + _t54*_t95 + _t91*_t99;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[3]*_t93 + _hc1[5]*_t73 + _hc1[6]*_t111 + _hc1[7]*_t26 + _hc1[7]*_t30 + _hc1[8]*_t5 + _t101*_t66 + _t107*_t31 + _t107*_t67 + _t108*_t74 + _t110*_t118 + _t110*_t27 + _t112*_t113 + _t112*_t58 + _t114*_t34 + _t114*_t43 + _t115*_t116 + _t116*_t68 + _t116*_t77 + _t117*_t57*_t85 + _t120*_t121 + _t122*_t123 + _t124*_t60 + _t125*_t32 + _t126*_t90 + _t127*_t128 + _t129*_t91 + _t131*_t32 + _t132*_t133 + _t136*_t91 + _t21*(-_hc0[0]*_hc1[8] - _hc0[2]*_t114 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t32 - _hc0[8]*_hc1[0] - _hc1[2]*_t135 - _hc1[7]*_t134) + _t29*_t90 + _t39*_t96 + _t64*_t98;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9]*_t5 + _t101*_t141 + _t140*_t21 + _t93*_t95;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[1]*_t142 + _hc1[10]*_t5 + _hc1[9]*_t13 + _hc1[9]*_t16 + _t100*_t95 + _t101*_t152 + _t119*_t143 + _t14*_t140 + _t144*_t85 + _t145*_t24 + _t150*_t21 + _t151*_t90 + _t153*_t76 + _t92*_t93 + _t94*_t95 + _t95*_t97;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[10]*_t154 + _hc1[10]*_t155 + _hc1[11]*_t5 + _hc1[2]*_t142 + _hc1[7]*_t157 + _hc1[9]*_t34 + _hc1[9]*_t43 + _t100*_t156 + _t101*_t177 + _t107*_t151 + _t109*_t144 + _t12*_t159 + _t12*_t163 + _t12*_t166 + _t12*_t167 + _t12*_t171 + _t12*_t172 + _t12*_t175 + _t120*_t170 + _t124*_t132 + _t125*_t95 + _t128*_t160 + _t131*_t95 + _t133*_t179 + _t136*_t153 + _t145*_t44 + _t15*_t150 + _t150*_t48 + _t156*_t94 + _t156*_t97 + 0.2e1*_t158*_t27 + _t160*_t161 + _t160*_t164 + _t165*_t76 + _t165*_t99 + _t168*_t169 + _t169*_t178 + _t170*_t76*_t84 + _t174*_t84 + _t176*_t74 + _t21*(-_hc0[0]*_hc1[11] - _hc0[10]*_t12 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t156 - _hc0[7]*_t95 - _hc0[9]*_hc1[2] - _hc1[10]*_t180 - _hc1[7]*_t139);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12]*_t5 + _hc1[9]*_t181 + _t101*_t187 + _t112*_t142 + _t112*_t186 + _t145*_t188 + _t176*_t189 + _t185*_t21;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[10]*_t181 + _hc1[12]*_t13 + _hc1[12]*_t16 + _hc1[13]*_t5 + _t100*_t190 + _t101*_t205 + _t112*_t159 + _t112*_t163 + _t112*_t166 + _t112*_t167 + _t112*_t171 + _t112*_t172 + _t112*_t175 + _t114*_t142 + _t114*_t186 + _t116*_t192 + _t119*_t193 + _t14*_t185 + _t140*_t195 + _t140*_t196 + _t140*_t204 + _t145*_t170 + _t150*_t206 + _t176*_t209 + _t179*_t207 + _t185*_t191 + _t185*_t47 + _t190*_t94 + _t194*_t85 + _t198*_t84 + _t199*_t201 + _t202*_t90 + _t203*_t84 + _t208*_t84 + _t21*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t112 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t114 - _hc1[10]*_t184 - _hc1[9]*_t135) + _t211*_t80;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.4e1*_hc1[12]*_t93 + _hc1[14]*_t5 + _t101*_t217 + _t142*_t212 + 0.3e1*_t145*_t187 + _t153*_t160*_t201 + _t160*_t185*_t33 + _t160*_t194*_t84 + _t176*_t219 + _t185*_t218 + _t186*_t212 + _t187*_t220*_t84 + 0.3e1*_t207*_t215 + _t21*(-_hc0[0]*_hc1[14] - _hc0[12]*_t160 - _hc0[14]*_hc1[0] - _hc0[9]*_t212 - _hc1[12]*_t213) + _t211*_t221 + 0.8e1*_t214*_t215;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15]*_t5 + _hc2[5]*_t4 + _t21*_t224;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t225 + _hc1[15]*_t13 + _hc1[15]*_t16 + _hc1[16]*_t5 + _hc2[6]*_t4 + _t10*_t226 + _t14*_t224 + _t191*_t224 + _t21*_t231 + _t224*_t47;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[15]*_t34 + _hc1[15]*_t43 + _hc1[17]*_t5 + _hc1[2]*_t225 + _hc1[2]*_t234 + _t10*_t236 + _t12*_t232 + _t12*_t237 + _t12*_t239 + _t12*_t247 + _t13*_t233 + _t15*_t231 + _t16*_t233 + _t20*_t226 + _t21*_t253 + _t231*_t241 + _t231*_t48 + _t240*_t54 + _t242*_t41 + _t244*_t245 + _t246*_t76 + _t248*_t44;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[15]*_t65 + _hc1[15]*_t73 + _hc1[16]*_t111 + _hc1[17]*_t26 + _hc1[17]*_t30 + _hc1[18]*_t5 + _hc1[2]*_t254 + _hc1[3]*_t225 + _hc1[3]*_t234 + _t113*_t260 + _t115*_t263 + _t121*_t244 + _t123*_t269 + _t126*_t231 + _t127*_t256 + _t127*_t265 + _t127*_t272 + _t129*_t246 + _t133*_t276 + _t136*_t246 + _t20*_t258 + _t21*(-_hc0[0]*_hc1[18] - _hc0[15]*_hc1[3] - _hc0[17]*_t32 - _hc0[18]*_hc1[0] - _hc0[2]*_t261 - _hc0[3]*_hc1[15] - _hc1[17]*_t134 - _hc1[2]*_t277) + _t226*_t39 + _t231*_t29 + _t237*_t257 + _t239*_t257 + _t242*_t62 + _t246*_t275 + _t247*_t257 + _t248*_t66 + _t253*_t31 + _t253*_t67 + _t259*_t32 + _t260*_t58 + _t261*_t34 + _t261*_t43 + _t262*_t39 + _t263*_t68 + _t263*_t77 + _t264*_t42 + _t267*_t32 + _t268*_t60 + _t270*_t60 + _t271*_t32 + _t273*_t41 + _t274*_t32;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[15]*_t93 + _hc1[19]*_t5 + _hc1[5]*_t225 + _t151*_t224 + _t21*_t282 + _t224*_t96 + _t226*_t84;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[1]*_t285 + _hc1[16]*_t93 + _hc1[19]*_t13 + _hc1[19]*_t16 + _hc1[20]*_t5 + _hc1[5]*_t232 + _hc1[5]*_t237 + _hc1[6]*_t225 + _hc1[6]*_t234 + _t10*_t284 + _t14*_t282 + _t143*_t243 + _t151*_t231 + _t152*_t248 + _t191*_t282 + _t21*_t296 + _t214*_t246 + _t226*_t90 + _t231*_t96 + _t235*_t84 + _t238*_t85 + _t24*_t286 + _t242*_t91 + _t262*_t90 + _t27*_t283 + _t282*_t47 + _t287*_t76;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[17]*_t93 + _hc1[19]*_t34 + _hc1[19]*_t43 + _hc1[2]*_t285 + _hc1[20]*_t154 + _hc1[20]*_t155 + _hc1[21]*_t5 + _hc1[7]*_t225 + _hc1[7]*_t234 + _hc2[1]*_t245*_t308 + _t100*_t233 + _t107*_t226 + _t107*_t262 + _t109*_t238 + _t115*_t282 + _t12*_t297 + _t12*_t299 + _t12*_t300 + _t12*_t304 + _t12*_t305 + _t12*_t310 + _t12*_t315 + _t128*_t240 + _t136*_t287 + _t15*_t296 + _t151*_t253 + _t152*_t311 + _t161*_t240 + _t164*_t240 + _t169*_t309 + _t170*_t244 + _t174*_t224 + _t177*_t248 + _t195*_t231 + _t196*_t231 + _t20*_t284 + _t204*_t231 + _t21*(-_hc0[0]*_hc1[21] - _hc0[15]*_hc1[7] - _hc0[16]*_t92 - _hc0[17]*_hc1[5] - _hc0[19]*_hc1[2] - _hc0[2]*_hc1[19] - _hc0[20]*_t12 - _hc0[21]*_hc1[0] - _hc0[5]*_hc1[17] - _hc0[7]*_hc1[15] - _hc1[16]*_t106 - _hc1[20]*_t180) + _t231*_t302 + _t231*_t312 + _t231*_t316 + _t232*_t92 + _t233*_t94 + _t233*_t97 + _t236*_t90 + _t237*_t92 + _t239*_t92 + _t24*_t266*_t303 + _t24*_t313 + _t24*_t317 + _t241*_t296 + _t246*_t314 + _t247*_t92 + _t253*_t96 + _t256*_t95 + 0.2e1*_t264*_t91 + _t265*_t95 + _t273*_t91 + _t275*_t287 + _t282*_t68 + _t286*_t44 + _t296*_t48 + _t298*_t54 + _t301*_t95 + _t306*_t44 + _t307*_t44 + _t318*_t76;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[15]*_t142 + _hc1[22]*_t5 + _hc1[9]*_t225 + _hc1[9]*_t234 + _t140*_t226 + _t141*_t306 + _t144*_t283 + _t202*_t224 + _t206*_t282 + _t207*_t287 + _t21*_t325 + _t282*_t320 + _t285*_t95 + _t298*_t93 + _t319*_t95;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[1]*_t326 + _hc1[10]*_t225 + _hc1[10]*_t234 + _hc1[15]*_t159 + _hc1[15]*_t166 + _hc1[15]*_t171 + _hc1[16]*_t142 + _hc1[16]*_t186 + _hc1[20]*_t157 + _hc1[22]*_t13 + _hc1[22]*_t16 + _hc1[23]*_t5 + _hc1[9]*_t232 + _hc1[9]*_t237 + _hc2[6]*_t327 + _t100*_t298 + _t124*_t330 + _t14*_t325 + _t140*_t235 + _t141*_t313 + _t150*_t226 + _t150*_t262 + _t152*_t286 + _t152*_t306 + _t153*_t273 + _t158*_t238 + _t162*_t283 + _t165*_t242 + _t173*_t308 + _t179*_t242 + _t188*_t317 + _t191*_t325 + _t192*_t231 + _t193*_t243 + _t194*_t329 + _t196*_t282 + _t198*_t224 + _t199*_t266 + _t202*_t231 + _t203*_t224 + _t205*_t248 + _t206*_t296 + _t208*_t224 + _t209*_t333 + _t21*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t92 - _hc0[20]*_t95 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t106 - _hc1[20]*_t139) + _t231*_t334 + _t246*_t328 + _t282*_t302 + _t282*_t312 + _t282*_t316 + _t285*_t92 + _t296*_t320 + _t297*_t95 + _t298*_t94 + _t298*_t97 + _t299*_t95 + _t300*_t95 + _t304*_t95 + _t305*_t95 + _t315*_t95 + _t319*_t92 + _t325*_t47 + _t329*_t332 + _t331*_t95 + _t335*_t80;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc1[12]*_t225 + _hc1[12]*_t234 + _hc1[22]*_t181 + _hc1[24]*_t5 + _t112*_t326 + _t112*_t338 + _t112*_t340 + _t112*_t341 + _t112*_t344 + _t140*_t144*_t240 + _t140*_t339 + _t142*_t336 + _t153*_t343 + _t185*_t226 + _t185*_t262 + _t186*_t336 + _t187*_t306 + _t190*_t285 + _t190*_t319 + _t192*_t337 + _t194*_t283 + _t202*_t337 + _t21*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[22]*_t112 - _hc0[24]*_hc1[0] - _hc0[9]*_t336 - _hc1[22]*_t184 - _hc1[9]*_t346) + _t216*_t342 + _t217*_t248 + _t218*_t325 + _t219*_t333 + _t220*_t345 + _t221*_t335 + _t283*_t332 + _t334*_t337;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[25]*_t5 + _hc2[9]*_t4 + _t21*_t351 + _t224*_t347 + _t225*_t240 + _t234*_t240 + _t248*_t352;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t353 + _hc1[25]*_t13 + _hc1[25]*_t16 + _hc1[26]*_t5 + _hc2[10]*_t4 + _t10*_t354 + _t12*_t355 + _t14*_t351 + _t191*_t351 + _t21*_t362 + _t224*_t236 + _t225*_t233 + _t231*_t347 + _t231*_t363 + _t232*_t240 + _t233*_t234 + _t237*_t240 + _t239*_t240 + _t240*_t247 + _t240*_t356 + _t244*_t352 + _t246*_t268 + _t248*_t364 + _t329*_t357 + _t351*_t47 + _t365*_t76;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[17]*_t368 + _hc1[17]*_t374 + _hc1[2]*_t353 + _hc1[2]*_t375 + _hc1[2]*_t380 + _hc1[25]*_t34 + _hc1[25]*_t43 + 0.2e1*_hc1[25]*_t54 + _hc1[26]*_t154 + _hc1[26]*_t155 + _hc1[27]*_t5 + 0.2e1*_hc2[10]*_t369 + _t115*_t351 + _t12*_t366 + _t12*_t372 + _t12*_t376 + _t12*_t384 + _t12*_t387 + _t12*_t391 + _t133*_t393 + _t136*_t365 + _t15*_t362 + _t20*_t354 + _t21*(-_hc0[0]*_hc1[27] - _hc0[16]*_t367 - _hc0[17]*_t240 - _hc0[2]*_hc1[25] - _hc0[25]*_hc1[2] - _hc0[26]*_t12 - _hc0[27]*_hc1[0] - _hc1[17]*_t350 - _hc1[26]*_t180) + _t224*_t389*_t76 + _t231*_t388 + _t231*_t390 + _t232*_t367 + _t235*_t377 + _t237*_t367 + _t239*_t367 + 0.4e1*_t24*_t381 + _t240*_t259 + _t240*_t267 + _t240*_t271 + _t240*_t274 + _t241*_t362 + _t244*_t389 + 0.2e1*_t246*_t273 + _t247*_t367 + _t248*(-_hc0[16]*_t56 - _hc1[16]*_t59 - 0.2e1*_t249 - 0.2e1*_t250 - 0.2e1*_t251 - 0.2e1*_t252) + _t253*_t347 + _t253*_t363 + _t256*_t373 + _t265*_t373 + _t268*_t276 + _t270*_t276 + _t272*_t373 + _t275*_t365 + _t301*_t373 + _t309*_t377 + _t311*_t364 + _t351*_t68 + _t356*_t367 + _t362*_t48 + _t370*_t56 + _t378*_t56 + _t379*_t41 + _t383*_t78 + _t385*_t56 + _t386*_t76 + _t386*_t99 + _t389*_t392;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[25]*_t93 + _hc1[28]*_t5 + _hc1[5]*_t353 + _t151*_t351 + _t207*_t365 + _t21*_t399 + _t224*_t339 + _t225*_t298 + _t234*_t298 + _t240*_t285 + _t240*_t319 + _t248*_t400 + _t282*_t347 + _t282*_t363 + _t282*_t394 + _t307*_t352 + _t351*_t96 + _t354*_t84 + _t355*_t95;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[1]*_t407 + _hc1[1]*_t408 + _hc1[20]*_t368 + _hc1[20]*_t374 + _hc1[25]*_t100 + _hc1[25]*_t94 + _hc1[25]*_t97 + _hc1[26]*_t93 + _hc1[28]*_t13 + _hc1[28]*_t16 + _hc1[29]*_t5 + _hc1[5]*_t376 + _hc1[6]*_t353 + _hc1[6]*_t380 + _hc1[6]*_t403 + _hc2[10]*_t401 + _hc2[10]*_t402 + _t12*_t404 + _t12*_t406 + _t14*_t399 + _t151*_t362 + _t168*_t351 + _t178*_t351 + _t188*_t381 + _t191*_t399 + _t197*_t383 + _t201*_t411 + _t207*_t393 + _t207*_t417 + _t209*_t416 + _t21*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[16]*_t298 - _hc0[19]*_t233 - _hc0[20]*_t240 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[20]*_t350) + _t214*_t386 + _t214*_t393 + _t231*_t339 + _t232*_t298 + _t233*_t285 + _t233*_t319 + _t233*_t405 + _t236*_t282 + _t237*_t298 + _t239*_t298 + _t240*_t297 + _t240*_t299 + _t240*_t300 + _t240*_t304 + _t240*_t305 + _t240*_t310 + _t240*_t315 + _t240*_t331 + _t242*_t318 + _t244*_t400 + _t245*_t410 + _t247*_t298 + _t248*(-0.2e1*_t288 - 0.2e1*_t289 - 0.2e1*_t290 - 0.2e1*_t291 - 0.2e1*_t292 - 0.2e1*_t293 - 0.2e1*_t294 - 0.2e1*_t295) + _t270*_t330 + _t273*_t412 + _t296*_t347 + _t296*_t363 + _t296*_t394 + _t298*_t356 + _t303*_t371 + _t307*_t364 + _t308*_t382 + _t314*_t365 + _t317*_t352 + _t354*_t90 + _t355*_t92 + _t362*_t96 + _t364*_t414 + _t370*_t95 + _t371*_t85 + _t378*_t95 + _t379*_t91 + _t383*_t98 + _t385*_t95 + _t392*_t400 + _t399*_t47 + _t400*_t409 + _t413*_t76 + _t415*_t76 + _t418*_t80;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc1[22]*_t368 + _hc1[22]*_t374 + _hc1[25]*_t142 + _hc1[25]*_t186 + _hc1[28]*_t157 + _hc1[30]*_t5 + _hc1[9]*_t353 + _hc1[9]*_t375 + _hc2[9]*_t327 + _t124*_t415 + _t140*_t354 + 0.4e1*_t141*_t410 + _t160*_t404 + _t160*_t406 + _t192*_t351 + _t202*_t351 + _t206*_t399 + _t21*(-_hc0[0]*_hc1[30] - _hc0[19]*_t419 - _hc0[22]*_t240 - _hc0[25]*_hc1[9] - _hc0[28]*_t95 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[22]*_t350 - _hc1[28]*_t139) + _t219*_t416 + _t220*_t415 + _t220*_t423 + _t221*_t418 + _t240*_t326 + _t240*_t338 + _t240*_t340 + _t240*_t341 + _t240*_t344 + _t248*(-_hc0[19]*_t160 - _hc1[19]*_t213 - 0.2e1*_t321 - 0.2e1*_t322 - 0.2e1*_t323 - 0.2e1*_t324) + _t268*_t345 + _t285*_t419 + _t319*_t419 + _t320*_t399 + _t325*_t347 + _t325*_t363 + _t328*_t365 + _t334*_t351 + _t342*_t373 + _t343*_t412 + _t405*_t419 + _t407*_t95 + _t408*_t95 + _t414*_t422 + _t420*_t95 + _t421*_t95;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[25]*_t424 + _hc1[31]*_t5 + _hc2[12]*_t4 + _t21*_t432 + _t234*_t427 + _t248*_t434 + _t260*_t353 + _t260*_t380 + _t260*_t403 + _t351*_t428 + _t351*_t435 + _t354*_t425 + _t355*_t426 + _t365*_t433 + _t416*_t436;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[1]*_t437 + _hc1[16]*_t439 + _hc1[25]*_t254 + _hc1[26]*_t424 + _hc1[26]*_t440 + _hc1[31]*_t13 + _hc1[31]*_t16 + _hc1[32]*_t5 + _hc2[10]*_t425*_t7 + _hc2[12]*_t369 + _hc2[13]*_t4 + _t133*_t456 + _t14*_t432 + _t191*_t432 + _t21*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[25]*_t261 - _hc0[26]*_t260 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[25]*_t277 - _hc1[26]*_t431) + _t231*_t260*_t357 + _t237*_t427 + _t239*_t427 + _t24*_t445 + _t244*_t434 + _t247*_t427 + _t248*(-_hc0[15]*_t367 - _hc0[16]*_t373 - 0.2e1*_t358 - 0.2e1*_t359 - 0.2e1*_t360 - 0.2e1*_t361) + _t258*_t351 + _t260*_t366 + _t260*_t372 + _t260*_t376 + _t260*_t384 + _t260*_t387 + _t260*_t391 + _t261*_t353 + _t261*_t380 + _t261*_t403 + _t263*_t354 + _t263*_t442 + _t263*_t448 + _t273*_t453 + _t32*_t438 + _t32*_t441 + _t32*_t446 + _t351*_t388 + _t351*_t390 + _t362*_t428 + _t362*_t435 + _t362*_t447 + _t364*_t449 + _t364*_t450 + _t370*_t426 + _t378*_t426 + _t381*_t443 + _t383*_t451 + _t385*_t426 + _t386*_t433 + _t389*_t454 + _t392*_t434 + _t393*_t457 + _t409*_t434 + _t411*_t452 + _t416*(-0.3e1*_t227 - 0.3e1*_t228 - 0.3e1*_t229 - 0.3e1*_t230) + _t417*_t457 + _t432*_t47 + _t455*_t76 + _t458*_t80;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc1[19]*_t439 + _hc1[28]*_t424 + _hc1[28]*_t440 + _hc1[31]*_t93 + _hc1[33]*_t5 + _hc1[5]*_t460 + _hc2[12]*_t401 + _hc2[12]*_t402 + _t112*_t438 + _t112*_t441 + _t112*_t446 + _t141*_t445 + _t151*_t432 + _t207*_t455 + _t21*(-_hc0[0]*_hc1[33] - _hc0[25]*_t336 - _hc0[28]*_t260 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[25]*_t346 - _hc1[28]*_t431) + _t220*_t456 + _t221*_t458 + _t248*(-_hc0[15]*_t419 - _hc0[19]*_t373 - 0.2e1*_t395 - 0.2e1*_t396 - 0.2e1*_t397 - 0.2e1*_t398) + _t260*_t407 + _t260*_t408 + _t260*_t420 + _t260*_t421 + _t285*_t427 + _t307*_t434 + _t319*_t427 + _t336*_t353 + _t336*_t380 + _t336*_t403 + _t337*_t354 + _t337*_t442 + _t337*_t448 + _t343*_t453 + _t399*_t428 + _t399*_t435 + _t399*_t447 + _t400*_t449 + _t400*_t450 + _t404*_t426 + _t406*_t426 + _t413*_t433 + _t414*_t434 + _t415*_t457 + _t416*(-0.3e1*_t278 - 0.3e1*_t279 - 0.3e1*_t280 - 0.3e1*_t281) + _t422*_t454 + _t423*_t457 + _t432*_t96 + _t459*_t95;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.8e1*_hc1[15]*_t459 + 0.12e2*_hc1[25]*_t355 + _hc1[34]*_t5 + _hc2[12]*_t463*_t7 + _hc2[14]*_t4 + 0.4e1*_hc2[5]*_t365*_t451 + _t21*(-_hc0[0]*_hc1[34] - _hc0[15]*_t462 - _hc0[25]*_t461 - _hc0[31]*_t373 - _hc0[34]*_hc1[0]) + _t225*_t462 + 0.4e1*_t226*_t432 + _t234*_t462 + _t242*_t434*_t463 + _t248*(-_hc0[15]*_t461 - _hc0[25]*_t426 - 0.2e1*_t429 - 0.2e1*_t430) + _t269*_t373*_t434 + _t33*_t373*_t432 + 0.6e1*_t351*_t354 + _t351*_t443*_t457 + 0.8e1*_t351*_t448 + 0.6e1*_t352*_t444 + _t353*_t461 + 0.3e1*_t363*_t432 + _t373*_t437 + _t373*_t460 + _t380*_t461 + _t403*_t461 + _t416*(-_hc0[15]*_t426 - 0.3e1*_t348 - 0.3e1*_t349) + 0.3e1*_t434*_t454 + _t438*_t464 + _t441*_t464 + _t446*_t464 + 0.2e1*_t455*_t457 + _t458*_t79*(-0.4e1*_t222 - 0.4e1*_t223);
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

GPU_DEVICE_FUNCTION static inline void ff(const xc_func_type *p, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (t * t * t);
  const double _t3 = 0.80000000000000004*_t2;
  const double _t4 = pow(_t1, _t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(_t1);
  const double _t6 = _t4*_t5;
  const double _t7 = (t * t);
  const double _t8 = 2.4000000000000004*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 4.8000000000000007*_t6;
  const double _t10 = (t * t * t * t);
  const double _t11 = (_t5 * _t5);
  const double _t12 = _t11*_t4;
  const double _t13 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t4*(_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t18 = (0.1e1 / (_t1));
  const double _t19 = _t18*_t4;
  const double _t20 = _t17*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t17*_t18;
  const double _t22 = _t21*_t6;
  const double _t23 = 1.9200000000000004*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 4.8000000000000007*_t20;
  const double _t25 = 15.360000000000003*_t10;
  const double _t26 = _t12*_t21;
  const double _t27 = pow(t, 0.7e1);
  const double _t28 = 4.6080000000000014*_t27;
  const double _t29 = pow(t, 0.9e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (_t17 * _t17);
  const double _t31 = pow(_t1, _t3 - 0.2e1)*_t30;
  const double _t32 = 0.64000000000000012*_t13;
  const double _t33 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  const double _t34 = _t19*_t33;
  const double _t35 = -_t17;
  const double _t36 = (0.1e1 / (_t1 * _t1));
  const double _t37 = _t36*_t4;
  const double _t38 = _t35*_t37;
  const double _t39 = _t17*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 3.8400000000000007*_t15;
  const double _t41 = _t31*_t5;
  const double _t42 = 1.5360000000000005*_t16;
  const double _t43 = _t18*_t33;
  const double _t44 = _t23*_t6;
  const double _t45 = _t17*_t35;
  const double _t46 = _t36*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 4.8000000000000007*t;
  const double _t48 = _t25*_t6;
  const double _t49 = _t12*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = (_t35 * _t35 * _t35);
  const double _t51 = pow(_t1, _t3 - 0.3e1);
  const double _t52 = _t50*_t51;
  const double _t53 = (_t17 * _t17 * _t17);
  const double _t54 = _t51*_t53;
  const double _t55 = 0.51200000000000012*_t29;
  const double _t56 = _t30*_t51;
  const double _t57 = _t13*(-0.64000000000000012*_hc0[5] + 0.64000000000000012*_hc1[5]);
  const double _t58 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  const double _t59 = _t19*_t58;
  const double _t60 = _hc0[9] + _hc1[9];
  const double _t61 = _t32*_t37;
  const double _t62 = _t17*_t61;
  const double _t63 = _t33*_t38;
  const double _t64 = 1.6000000000000001*_t2;
  const double _t65 = -_t33;
  const double _t66 = _t17*_t37;
  const double _t67 = _t65*_t66;
  const double _t68 = -_hc0[5] + _hc1[5];
  const double _t69 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t70 = _t4*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t45*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t42*_t5;
  const double _t74 = _t40*_t66;
  const double _t75 = _t17*_t36;
  const double _t76 = _t42*_t6*_t75;
  const double _t77 = _t45*_t68;
  const double _t78 = pow(_t1, _t3 - 0.4e1);
  const double _t79 = _t50*_t78;
  const double _t80 = _t29*_t53*_t78;
  const double _t81 = _t29*_t56;
  const double _t82 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t83 = _t32*_t68;
  const double _t84 = 2.4000000000000004*_t2;
  const double _t85 = _t33*_t84;
  const double _t86 = 1.2800000000000002*_t13;
  const double _t87 = _t17*_t71;
  const double _t88 = _t45*_t70;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 5.7600000000000016*_t10*_t12 + _t9*t;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 34.560000000000009*_t12*_t2 + 13.824000000000005*_t13*_t14 + _t9;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 115.20000000000005*_t12*_t7 + 165.88800000000006*_t14*_t15 + 33.17760000000002*_t16*_t4*(_t5 * _t5 * _t5 * _t5);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t20*_t3;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t20*_t8 + _t22*_t23;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t22*_t25 + _t24*t + _t26*_t28;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 69.120000000000019*_t13*_t26 + 11.059200000000006*_t14*_t21*_t29 + 72.960000000000008*_t2*_t22 + _t24;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t3*_t34 + _t3*_t39 + _t31*_t32;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t31*_t40 + _t34*_t8 + _t39*_t8 + _t41*_t42 + _t43*_t44 + _t44*_t46;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 19.200000000000003*_t10*_t31 + 3.6864000000000017*_t11*_t31*pow(t, 0.10e2) + 21.504000000000005*_t27*_t41 + _t34*_t47 + _t39*_t47 + _t43*_t48 + _t43*_t49 + _t46*_t48 + _t46*_t49;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t3*_t59 + _t3*_t67 + _t3*_t72 + _t32*_t52 + _t33*_t62 + _t54*_t55 + _t56*_t57 + _t60*_t62 + _t63*_t64;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t15*_t56*(-3.8400000000000007*_hc0[5] + 3.8400000000000007*_hc1[5]) + 4.6080000000000014*_t16*_t54 + _t18*_t44*_t58 + _t33*_t35*_t36*_t40*_t6 + _t33*_t74 + _t33*_t76 + _t40*_t52 + _t44*_t65*_t75 + _t44*_t69*_t77 + 1.2288000000000006*_t5*_t54*pow(t, 0.11e2) + _t52*_t73 + _t56*_t68*_t73 + _t59*_t8 + _t60*_t74 + _t60*_t76 + 4.8000000000000007*_t63*_t7 + _t67*_t8 + _t72*_t8;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_t13*_t56*(-0.64000000000000012*_hc0[9] - 0.64000000000000012*_hc1[9]) + _t13*_t79*(-0.96000000000000019*_hc0[5] + 0.96000000000000019*_hc1[5]) + 0.40960000000000013*(_t17 * _t17 * _t17 * _t17)*_t78*pow(t, 0.12e2) + _t17*_t33*_t70*_t83 + _t19*_t3*((0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14]) - _t3*_t58*_t66 - _t3*_t60*_t88 + _t30*_t78*_t82*_t83 + _t32*_t60*_t88 + (_t33 * _t33)*_t61 + _t33*_t60*_t61 + _t33*_t86*_t88 - (_t35 * _t35 * _t35 * _t35)*_t55*_t78 + _t35*_t71*_t85 + _t37*_t65*_t85 + _t38*_t58*_t84 + _t57*_t79 + _t58*_t66*_t86 + _t60*_t86*_t87 + _t62*(_hc0[12] - _hc1[12]) + _t64*_t65*_t87 + _t80*(-0.76800000000000024*_hc0[5] + 0.76800000000000024*_hc1[5]) + _t80*(-0.51200000000000012*_hc0[5] + 0.51200000000000012*_hc1[5]) + _t81*(0.25600000000000006*_hc0[9] + 0.25600000000000006*_hc1[9]) + _t81*(0.51200000000000012*_hc0[9] + 0.51200000000000012*_hc1[9]) + _t81*(0.76800000000000024*_hc0[9] + 0.76800000000000024*_hc1[9]) + _t3*_t4*_t77*_t82/(_t1 * _t1 * _t1 * _t1);
  out[14] = d4f_dz4;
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
  const double _t9 = _hc1[1]*_t8;
  const double _t10 = _hc1[0]*_t8;
  const double _t11 = _hc0[1]*_t8;
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _hc1[0]*_t7;
  const double _t14 = ((_hc0[1]) * (_hc0[1]));
  const double _t15 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t16 = _t14*_t15;
  const double _t17 = (_t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t18 = _hc1[0]*_t17;
  const double _t19 = 0.2e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc1[1]*_t7;
  const double _t21 = _hc1[1]*_t17;
  const double _t22 = 0.3e1*_t11;
  const double _t23 = 0.3e1*_hc1[5];
  const double _t24 = _hc0[2]*_t8;
  const double _t25 = pow(M_PI, 0.8e1)/(_t1 * _t1 * _t1 * _t1);
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t25;
  const double _t27 = _hc0[2]*_t15;
  const double _t28 = _t27*_t5;
  const double _t29 = _t16*_t7;
  const double _t30 = _hc1[5]*_t17;
  const double _t31 = 0.6e1*_t16;
  const double _t32 = 0.6e1*_t26;
  const double _t33 = (_t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3);
  const double _t34 = _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = 0.3e1*_hc1[6];
  const double _t36 = _hc0[1]*_t27;
  const double _t37 = 0.6e1*_hc1[9];
  const double _t38 = 0.4e1*_hc1[5];
  const double _t39 = _hc0[3]*_t15*_t5;
  const double _t40 = ((_hc0[2]) * (_hc0[2]))*_t15;
  const double _t41 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t1, 0.5e1);
  const double _t42 = _hc0[2]*_t14*_t25;
  const double _t43 = 0.24e2*_t26;
  const double _t44 = _hc1[0]*_t41;
  const double _t45 = 0.36e2*_t33;
#endif

  const double f = _hc1[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t4;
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
  const double df_drs = _hc1[5]*_t4 + _t5*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[1]*_t9 + _hc1[6]*_t4;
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
  const double d2f_drs2 = _hc0[2]*_t10 + _hc1[5]*_t12 + _hc1[9]*_t4 - _t13*_t16 + _t18*_t19;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[2]*_t9 + _hc1[10]*_t4 + _hc1[6]*_t12 - _t16*_t20 + _t19*_t21;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t10 + _hc1[0]*_t34 + _hc1[12]*_t4 + _hc1[9]*_t22 + _t13*_t26 + 0.6e1*_t17*_t28 - _t18*_t32 + _t23*_t24 - _t23*_t29 - 0.3e1*_t28*_t7 + _t30*_t31;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[3]*_t9 + _hc1[1]*_t34 + _hc1[10]*_t22 + _hc1[13]*_t4 + _hc1[6]*_t17*_t31 + _t20*_t26 - 0.3e1*_t20*_t36 - _t21*_t32 + 0.6e1*_t21*_t36 + _t24*_t35 - _t29*_t35;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[3]*_t38*_t8 + _hc0[4]*_t10 + _hc1[0]*_t42*_t45 + 0.4e1*_hc1[12]*_t11 + _hc1[14]*_t4 + _hc1[5]*_t33*_t43 - 0.12e2*_hc1[5]*_t36*_t7 + 0.12e2*_hc1[9]*_t16*_t17 - 0.3e1*_t13*_t40 - _t13*_t41 + 0.6e1*_t13*_t42 + 0.8e1*_t17*_t39 + 0.6e1*_t18*_t40 + 0.14e2*_t18*_t41 - 0.36e2*_t18*_t42 + _t24*_t37 + _t26*_t38*_t7 - _t29*_t37 + 0.24e2*_t30*_t36 - _t30*_t43 - 0.4e1*_t39*_t7 - _t44*_t45 + 0.24e2*_t44*(_t6 * _t6 * _t6 * _t6)/pow(_t3, 0.5e1);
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
  const double _t26 = 0.3e1*_hc1[2];
  const double _t27 = 0.6e1*_hc1[1];
  const double _t28 = _hc2[1]*_t6;
  const double _t29 = _t10*_t28;
  const double _t30 = 0.3e1*_t14;
  const double _t31 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t20*_t32;
  const double _t34 = _hc0[0]*_hc1[3];
  const double _t35 = _hc0[3]*_hc1[0];
  const double _t36 = _hc0[1]*_hc1[2];
  const double _t37 = _hc0[2]*_hc1[1];
  const double _t38 = -_t34 - _t35 - 0.3e1*_t36 - 0.3e1*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t23*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t10*_t39;
  const double _t41 = 0.3e1*_t40;
  const double _t42 = _t22*_t25;
  const double _t43 = -0.2e1*_t17 - 0.2e1*_t18 - 0.4e1*_t19;
  const double _t44 = _t11*_t23;
  const double _t45 = _hc2[0]*_t39;
  const double _t46 = 0.2e1*_t20;
  const double _t47 = -0.3e1*_t8 - 0.3e1*_t9;
  const double _t48 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t49 = _hc1[0]*_t48;
  const double _t50 = _t25*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.4e1*_hc1[3];
  const double _t52 = _t20*_t28;
  const double _t53 = 0.12e2*_hc1[1];
  const double _t54 = 0.6e1*_hc1[2];
  const double _t55 = 0.4e1*_hc1[1];
  const double _t56 = _hc2[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _t56*_t57;
  const double _t59 = 0.4e1*_hc0[1];
  const double _t60 = 0.8e1*_t20;
  const double _t61 = _hc2[1]*_t39;
  const double _t62 = _t23*_t43;
  const double _t63 = 0.4e1*_t56;
  const double _t64 = _hc2[0]*_t57;
  const double _t65 = _t11*_t43;
  const double _t66 = _t22*_t55;
  const double _t67 = -0.2e1*_t34 - 0.2e1*_t35 - 0.6e1*_t36 - 0.6e1*_t37;
  const double _t68 = 0.3e1*_t20;
  const double _t69 = _hc2[0]*_t68;
  const double _t70 = _t47*_t49;
  const double _t71 = _t24*_t70;
  const double _t72 = _t25*_t47;
  const double _t73 = _t48*_t72;
  const double _t74 = -0.3e1*_t17 - 0.3e1*_t18 - 0.6e1*_t19;
  const double _t75 = 0.2e1*_t70;
  const double _t76 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t77 = _t76*(-0.4e1*_t8 - 0.4e1*_t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t78 = _hc0[0]*_hc1[5];
  const double _t79 = _hc0[5]*_hc1[0];
  const double _t80 = -_t78 - _t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _hc2[5]*_t3;
  const double _t82 = _hc2[5]*_t7;
  const double _t83 = _hc1[1]*_t80;
  const double _t84 = _hc0[0]*_hc1[6];
  const double _t85 = _hc0[1]*_hc1[5];
  const double _t86 = _hc0[5]*_hc1[1];
  const double _t87 = _hc0[6]*_hc1[0];
  const double _t88 = -_t84 - _t85 - _t86 - _t87;
  const double _t89 = _hc2[0]*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _hc2[6]*_t3;
  const double _t91 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = _t32*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _t10*_t7;
  const double _t94 = 0.2e1*_hc2[6];
  const double _t95 = _t28*_t80;
  const double _t96 = _hc2[5]*_t10;
  const double _t97 = _t6*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc1[5]*_t32;
  const double _t100 = _t32*_t88;
  const double _t101 = _hc1[5]*_t22;
  const double _t102 = _hc2[1]*_t80;
  const double _t103 = 0.2e1*_t39;
  const double _t104 = _t57*_t89;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = _t23*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _hc0[0]*_hc1[7];
  const double _t107 = _hc0[2]*_hc1[5];
  const double _t108 = _hc0[5]*_hc1[2];
  const double _t109 = _hc0[7]*_hc1[0];
  const double _t110 = 0.2e1*_hc0[6];
  const double _t111 = -_hc0[1]*_t91 - _hc1[1]*_t110 - _t106 - _t107 - _t108 - _t109;
  const double _t112 = _hc2[0]*_t88;
  const double _t113 = _t49*_t89;
  const double _t114 = _t113*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = 0.3e1*_hc1[7];
  const double _t116 = _t10*_t6;
  const double _t117 = _hc2[6]*_t116;
  const double _t118 = 0.6e1*_hc1[6];
  const double _t119 = _hc2[6]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _hc2[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _t120*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = 0.3e1*_hc1[6];
  const double _t124 = _t28*_t88;
  const double _t125 = _t57*_t96;
  const double _t126 = 0.3e1*_t62;
  const double _t127 = _hc2[5]*_t39;
  const double _t128 = _t22*_t89;
  const double _t129 = _t128*_t43;
  const double _t130 = _t111*_t32;
  const double _t131 = _t112*_t57;
  const double _t132 = 0.3e1*_t71;
  const double _t133 = _t47*_t89;
  const double _t134 = _t133*_t24;
  const double _t135 = _t134*_t48;
  const double _t136 = _t113*_t47;
  const double _t137 = 0.2e1*_t136;
  const double _t138 = 0.3e1*_hc0[6];
  const double _t139 = _hc2[0]*_t111;
  const double _t140 = 0.3e1*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t141 = 0.2e1*_t82;
  const double _t142 = _hc0[0]*_hc1[9];
  const double _t143 = _hc0[9]*_hc1[0];
  const double _t144 = 0.2e1*_hc0[5];
  const double _t145 = -_hc1[5]*_t144 - _t142 - _t143;
  const double _t146 = -0.2e1*_t78 - 0.2e1*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _hc2[9]*_t3;
  const double _t148 = _hc2[9]*_t7;
  const double _t149 = _t7*_t80;
  const double _t150 = _t120*_t80;
  const double _t151 = _t145*_t32;
  const double _t152 = _t146*_t23;
  const double _t153 = _t146*_t22;
  const double _t154 = _hc2[0]*_t83;
  const double _t155 = _hc2[5]*_t80;
  const double _t156 = _hc2[0]*_t145;
  const double _t157 = _hc0[0]*_hc1[10];
  const double _t158 = _hc0[1]*_hc1[9];
  const double _t159 = _hc0[10]*_hc1[0];
  const double _t160 = _hc0[9]*_hc1[1];
  const double _t161 = -_hc0[5]*_t91 - _hc1[5]*_t110 - _t157 - _t158 - _t159 - _t160;
  const double _t162 = -0.2e1*_t84 - 0.2e1*_t85 - 0.2e1*_t86 - 0.2e1*_t87;
  const double _t163 = _t113*_t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = _hc2[10]*_t3;
  const double _t165 = 0.2e1*_hc1[10];
  const double _t166 = 0.4e1*_hc1[6];
  const double _t167 = 0.2e1*_hc1[7];
  const double _t168 = _t6*_t80;
  const double _t169 = _hc2[6]*_t168;
  const double _t170 = _hc2[9]*_t116;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t171 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = _t145*_t28;
  const double _t173 = 0.4e1*_t88;
  const double _t174 = _t120*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = _t153*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = _hc2[6]*_t80;
  const double _t177 = _t12*_t153;
  const double _t178 = 0.2e1*_t145;
  const double _t179 = 0.2e1*_t155;
  const double _t180 = _t12*_t156;
  const double _t181 = _t161*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = 0.2e1*_t152;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = _t162*_t23;
  const double _t184 = 0.2e1*_t183;
  const double _t185 = _t128*_t162;
  const double _t186 = _t146*_t75;
  const double _t187 = _t133*_t146;
  const double _t188 = _t187*_t48;
  const double _t189 = 0.2e1*_t161;
  const double _t190 = 0.2e1*_t112;
  const double _t191 = _t146*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = 0.3e1*_t81;
  const double _t193 = 0.3e1*_t148;
  const double _t194 = 0.6e1*_hc1[5];
  const double _t195 = 0.3e1*_hc1[9];
  const double _t196 = 0.3e1*_t82;
  const double _t197 = _hc0[0]*_hc1[12];
  const double _t198 = _hc0[12]*_hc1[0];
  const double _t199 = 0.3e1*_hc0[5];
  const double _t200 = -_hc0[9]*_t122 - _hc1[9]*_t199 - _t197 - _t198;
  const double _t201 = 0.3e1*_t155;
  const double _t202 = -_hc0[5]*_t171 - 0.2e1*_t142 - 0.2e1*_t143;
  const double _t203 = -0.3e1*_t78 - 0.3e1*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _hc2[12]*_t3;
  const double _t205 = _hc2[9]*_t168;
  const double _t206 = 0.3e1*_t145;
  const double _t207 = _t120*_t145;
  const double _t208 = _t200*_t32;
  const double _t209 = 0.3e1*_t152;
  const double _t210 = _hc2[9]*_t80;
  const double _t211 = _t122*_t153;
  const double _t212 = _t202*_t23;
  const double _t213 = _t202*_t22;
  const double _t214 = _t146*_t203;
  const double _t215 = _t214*_t49;
  const double _t216 = _t214*_t48;
  const double _t217 = _hc2[0]*_t152;
  const double _t218 = _t113*_t203;
  const double _t219 = _t214*_t89;
  const double _t220 = 0.4e1*_hc1[12];
  const double _t221 = 0.6e1*_hc1[9];
  const double _t222 = 0.12e2*_hc1[5];
  const double _t223 = _t101*_t146;
  const double _t224 = 0.4e1*_t155;
  const double _t225 = _t171*_t89;
  const double _t226 = 0.3e1*_t156;
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _t10*_t15 + _t12*_t13 + _t12*_t16 + _t20*_t21 + _t23*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t5 + _hc2[1]*_t41 + _t13*_t26 + _t16*_t26 + _t20*_t30 + _t21*_t38 + _t27*_t29 + _t31*_t33 + _t31*_t42 + _t43*_t44 + _t45*_t46 + _t47*_t50;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[1]*_t60*_t64 + 0.12e2*_hc1[2]*_t29 + _hc1[4]*_t5 + _t13*_t51 + 0.4e1*_t14*_t38 + _t16*_t51 + _t21*(-_hc0[0]*_hc1[4] - _hc0[2]*_t54 - _hc0[3]*_t55 - _hc0[4]*_hc1[0] - _hc1[3]*_t59) + _t32*_t38*_t55 + _t33*_t54 + 0.3e1*_t38*_t45 + _t42*_t54 + _t44*_t67 + _t50*_t74 + _t52*_t53 + _t53*_t58 + _t55*_t73 + _t60*_t61 + _t62*_t63 + _t62*_t69 + _t63*_t71 + _t65*_t66 + _t65*_t75 + _t69*_t71 + _t72*_t77;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t5 + _hc2[5]*_t4 + _t21*_t80;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t81 + _hc1[5]*_t13 + _hc1[5]*_t16 + _hc1[6]*_t5 + _hc2[6]*_t4 + _t10*_t82 + _t14*_t80 + _t21*_t88 + _t32*_t83 + _t39*_t89;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t81 + _hc1[2]*_t92 + _hc1[7]*_t5 + _t100*_t12 + _t101*_t25 + _t102*_t103 + _t103*_t112 + _t104*_t12 + _t105*_t43 + _t111*_t21 + _t114*_t47 + _t12*_t90 + _t12*_t95 + _t12*_t97 + _t13*_t91 + _t15*_t88 + _t16*_t91 + _t20*_t82 + _t20*_t99 + _t29*_t98 + _t39*_t96 + _t93*_t94;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[3]*_t81 + _hc1[3]*_t92 + _hc1[5]*_t73 + _hc1[8]*_t5 + 0.6e1*_hc2[1]*_t57*_t83 + _hc2[6]*_t41 + _t100*_t26 + _t101*_t65 + _t102*_t126 + _t102*_t132 + _t104*_t26 + _t105*_t67 + _t111*_t30 + _t112*_t126 + _t112*_t132 + _t114*_t74 + _t115*_t13 + _t115*_t16 + _t117*_t27 + _t118*_t29 + _t119*_t68 + _t121*_t31 + _t122*_t52 + _t122*_t58 + _t123*_t33 + _t123*_t42 + _t124*_t27 + _t125*_t31 + _t127*_t46 + _t129*_t31 + _t130*_t31 + _t131*_t27 + _t134*_t77 + _t135*_t31 + _t137*_t43 + _t139*_t140 + _t20*_t64*_t98 + _t21*(-_hc0[0]*_hc1[8] - _hc0[1]*_t115 - _hc0[2]*_t123 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t31 - _hc0[8]*_hc1[0] - _hc1[2]*_t138) + _t26*_t90 + _t26*_t95 + _t26*_t97 + _t38*_t82 + _t38*_t99 + 0.6e1*_t61*_t88 + _t62*_t96 + _t71*_t96;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[9]*_t5 + _hc2[9]*_t4 + _t105*_t146 + _t141*_t80 + _t145*_t21 + _t81*_t98 + _t92*_t98;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t147 + _hc1[1]*_t151 + _hc1[10]*_t5 + _hc1[9]*_t13 + _hc1[9]*_t16 + _hc2[10]*_t4 + _t10*_t148 + _t100*_t98 + _t102*_t152 + _t103*_t155 + _t104*_t98 + _t105*_t162 + _t112*_t152 + _t12*_t150 + _t14*_t145 + _t141*_t88 + _t149*_t94 + _t153*_t154 + _t156*_t39 + _t161*_t21 + _t163*_t47 + _t81*_t91 + _t90*_t98 + _t91*_t92 + _t95*_t98 + _t97*_t98;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[11]*_t5 + _hc1[2]*_t147 + 0.2e1*_hc1[2]*_t150 + _hc1[2]*_t151 + _hc1[2]*_t175 + 0.2e1*_hc1[9]*_t29 + _hc1[9]*_t33 + _hc1[9]*_t42 + _hc2[1]*_t182*_t88 + 0.2e1*_hc2[10]*_t93 + _hc2[9]*_t40 + _t100*_t166 + _t102*_t171*_t57 + _t102*_t177 + _t102*_t184 + _t102*_t186 + _t104*_t166 + _t105*(-_hc0[6]*_t55 - _hc1[6]*_t59 - 0.2e1*_t106 - 0.2e1*_t107 - 0.2e1*_t108 - 0.2e1*_t109) + _t111*_t141 + _t112*_t177 + _t117*_t171 + _t119*_t173 + _t12*_t164 + _t12*_t170 + _t12*_t172 + _t12*_t181 + _t12*_t185 + _t12*_t188 + _t121*_t98 + _t124*_t171 + _t125*_t98 + _t127*_t173 + _t129*_t98 + _t13*_t165 + _t130*_t98 + _t131*_t171 + _t135*_t98 + _t137*_t162 + _t139*_t152 + _t148*_t20 + _t15*_t161 + _t155*_t24*_t66 + _t156*_t62 + _t156*_t71 + _t16*_t165 + _t163*_t74 + _t166*_t90 + _t166*_t95 + _t166*_t97 + _t167*_t81 + _t167*_t92 + _t169*_t55 + _t174*_t55 + 0.4e1*_t176*_t39 + _t178*_t61 + _t179*_t62 + _t179*_t71 + _t180*_t57 + _t183*_t190 + _t187*_t77 + _t189*_t45 + _t190*_t191 + _t21*(-_hc0[0]*_hc1[11] - _hc0[1]*_t165 - _hc0[10]*_t12 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t166 - _hc0[7]*_t98 - _hc0[9]*_hc1[2] - _hc1[7]*_t144);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[12]*_t5 + _hc1[9]*_t192 + _hc2[12]*_t4 + _t105*_t202 + _t122*_t147 + _t122*_t151 + _t122*_t175 + _t145*_t196 + _t150*_t194 + _t152*_t201 + _t156*_t182 + _t163*_t203 + _t193*_t80 + _t195*_t92 + _t200*_t21;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[1]*_t204 + _hc1[1]*_t208 + _hc1[10]*_t192 + 0.3e1*_hc1[10]*_t92 + _hc1[12]*_t13 + _hc1[12]*_t16 + _hc1[13]*_t5 + _hc2[1]*_t152*_t178 + 0.3e1*_hc2[10]*_t149 + _hc2[12]*_t93 + _hc2[13]*_t4 + _hc2[5]*_t209*_t88 + _t100*_t195 + _t102*_t211 + _t102*_t212 + _t102*_t215 + _t104*_t195 + _t105*(-_hc0[5]*_t166 - _hc0[6]*_t171 - 0.2e1*_t157 - 0.2e1*_t158 - 0.2e1*_t159 - 0.2e1*_t160) + _t112*_t211 + _t112*_t212 + _t112*_t215 + _t118*_t150 + _t119*_t206 + _t122*_t156*_t57 + _t122*_t164 + _t122*_t170 + _t122*_t172 + _t122*_t181 + _t122*_t185 + _t122*_t188 + _t123*_t147 + _t123*_t151 + _t123*_t175 + _t127*_t206 + _t136*_t202 + _t14*_t200 + _t140*_t210 + _t153*_t155*_t31 + _t153*_t180 + _t154*_t213 + _t154*_t216 + _t155*_t194*_t57 + _t156*_t184 + _t156*_t186 + _t161*_t196 + _t162*_t218 + _t163*(-0.3e1*_t84 - 0.3e1*_t85 - 0.3e1*_t86 - 0.3e1*_t87) + _t169*_t194 + _t174*_t194 + _t176*_t209 + _t183*_t201 + _t189*_t217 + _t191*_t201 + _t193*_t88 + _t195*_t90 + _t195*_t95 + _t195*_t97 + _t200*_t45 + _t205*_t31 + _t207*_t31 + _t21*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t122 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t123 - _hc1[10]*_t199 - _hc1[9]*_t138) + _t219*_t77;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc1[14]*_t5 + 0.12e2*_hc1[9]*_t150 + 0.4e1*_hc2[12]*_t149 + _hc2[14]*_t4 + 0.8e1*_hc2[5]*_t145*_t152 + _t105*(-_hc0[5]*_t221 - _hc0[9]*_t194 - 0.2e1*_t197 - 0.2e1*_t198) + 0.6e1*_t145*_t148 + _t147*_t221 + _t151*_t221 + 0.6e1*_t152*_t210 + 0.12e2*_t155*_t223 + 0.8e1*_t156*_t223 + _t163*(-_hc0[5]*_t194 - 0.3e1*_t142 - 0.3e1*_t143) + _t171*_t204 + _t171*_t208 + _t175*_t221 + 0.3e1*_t200*_t217 + 0.4e1*_t200*_t82 + 0.2e1*_t202*_t218 + _t205*_t222 + _t207*_t222 + _t21*(-_hc0[0]*_hc1[14] - _hc0[12]*_t171 - _hc0[14]*_hc1[0] - _hc0[5]*_t220 - _hc0[9]*_t221) + _t212*_t224 + _t212*_t226 + _t213*_t225 + _t215*_t224 + _t215*_t226 + _t216*_t225 + _t219*_t76*(-0.4e1*_t78 - 0.4e1*_t79) + _t220*_t81 + _t220*_t92;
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

GPU_DEVICE_FUNCTION static inline void ff_z0(const xc_func_type *p, double t, double *out) {


  const double f = 0.1e1;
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
}

/* ---- top-level dispatch ---- */

#define _GGA_C_SG4_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_sg4.c"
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
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = _t3*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[15];
  tp_z0(p, _t5, _t6*_t7, _hc0);
  double _hc1[15];
  fH_z0(p, _t5, _hc0[0], _hc1);
  double _hc2[5];
  ff_z0(p, 0, _hc2);
  double _hc3[5];
  f_pw_zeta0(p, _t5, _hc3);
  const double _t8 = _hc1[0]*_hc2[0] + _hc3[0];
  const double zk = _t8;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t9 = (0.1e1 / 0.6e1)*_t7;
  const double _t10 = _t3*_t9;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t13 = (0.4e1 / 0.3e1)*_t12;
  const double _t17 = (0.1e1 / (_t6));
  double _hc4[15];
  tp_z0(p, _t5, 0, _hc4);
  const double _t11 = _hc4[1]*_t6;
  const double _t14 = _hc0[5]*_t3;
  const double _t15 = -_t11*_t13 - _t14*_t9;
  const double _t16 = _hc2[0]*(_hc1[1]*_t15 - _hc1[5]*_t10);
  const double _t18 = _hc4[1]*_t17;
  const double _t19 = _hc1[1]*_hc2[0];
  const double dF_dna = _t8 + na*(-_hc3[1]*_t10 + _t16);
  const double dF_dgaa = _t18*_t19*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t21 = (0.2e1 / 0.9e1)*_t12;
  const double _t22 = _t21*_t3;
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.1e1 / 0.36e2)*_t25;
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t31 = (0.28e2 / 0.9e1)*_t30;
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = (0.2e1 / 0.9e1)*_t34;
  const double _t36 = _t13*_t6;
  const double _t42 = (0.1e1 / 0.12e2)*_t25;
  const double _t43 = _t3*_t42;
  const double _t45 = (0.2e1 / 0.3e1)*_t12;
  const double _t50 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t55 = (0.1e1 / (gaa));
  const double _t20 = _hc3[1]*_t3;
  const double _t24 = _hc3[2]*_t23;
  const double _t27 = _hc1[6]*_t15 - _hc1[9]*_t10;
  const double _t28 = _hc1[2]*_t15;
  const double _t29 = -_hc1[6]*_t10 + _t28;
  const double _t32 = _hc4[6]*_t6;
  const double _t33 = _t3*_t32;
  const double _t37 = -_hc0[9]*_t10 - _hc4[6]*_t36;
  const double _t38 = -_t10*_t37 + _t11*_t31 + _t14*_t21 + _t33*_t35;
  const double _t39 = _hc2[0]*(_hc1[1]*_t38 + _hc1[5]*_t22 - _t10*_t27 + _t15*_t29);
  const double _t40 = _t18*_t7;
  const double _t41 = (0.1e1 / 0.2e1)*_t40;
  const double _t44 = _t18*_t43;
  const double _t46 = _hc4[6]*_t17;
  const double _t47 = -_t18*_t45 - _t43*_t46;
  const double _t48 = _hc2[0]*(_hc1[1]*_t47 - _hc1[6]*_t44 + _t28*_t41);
  const double _t49 = _t19*_t7;
  const double _t51 = _hc4[1]*_t50;
  const double _t52 = (0.1e1 / 0.4e1)*_t51;
  const double _t53 = _t49*_t52;
  const double _t54 = ((_hc4[1]) * (_hc4[1]));
  const double d2F_dna2 = 0.2e1*_t16 - 0.1e1 / 0.3e1*_t20*_t7 + na*(_hc3[1]*_t22 + _t24*_t26 + _t39);
  const double d2F_dna_dgaa = _t19*_t41 + _t48*na;
  const double d2F_dgaa2 = na*((0.1e1 / 0.4e1)*_hc1[2]*_hc2[0]*_t25*_t54*_t55 - _t53);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t56 = (0.1e1 / (na * na * na * na));
  const double _t59 = (0.14e2 / 0.27e2)*_t30;
  const double _t61 = _t3*_t59;
  const double _t62 = (0.4e1 / 0.9e1)*_t12*_t3;
  const double _t64 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t65 = (0.280e3 / 0.27e2)*_t64;
  const double _t66 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = (0.28e2 / 0.27e2)*_t66;
  const double _t71 = _t3*_t35;
  const double _t84 = (0.1e1 / 0.9e1)*_t34;
  const double _t85 = _t3*_t84;
  const double _t86 = (0.14e2 / 0.9e1)*_t30;
  const double _t87 = _t17*_t45;
  const double _t88 = _t17*_t43;
  const double _t101 = (0.1e1 / 0.24e2)*_t25;
  const double _t102 = _t101*_t3;
  const double _t105 = _t3*_t55;
  const double _t106 = (0.1e1 / 0.24e2)*_t105;
  const double _t107 = (0.1e1 / 0.3e1)*_t12;
  const double _t113 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t116 = (0.1e1 / (gaa * gaa));
  const double _t117 = (0.3e1 / 0.8e1)*_t116;
  const double _t57 = _hc3[3]/M_PI;
  const double _t58 = _t56*_t57;
  const double _t60 = _t24*_t34;
  const double _t63 = 0.2e1*_t38;
  const double _t68 = _hc4[10]*_t23;
  const double _t69 = _hc4[6]*_t22 + _t26*_t68;
  const double _t70 = _hc4[10]*_t6;
  const double _t72 = -_hc0[12]*_t10 - _hc4[10]*_t36;
  const double _t73 = _hc0[9]*_t22 - _t10*_t72 + _t31*_t32 + _t70*_t71;
  const double _t74 = (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t37 - _t10*_t73 - _t11*_t65 - _t14*_t59 - _t33*_t67 - _t36*_t69;
  const double _t75 = _hc1[10]*_t15 - _hc1[12]*_t10;
  const double _t76 = -_hc1[10]*_t10 + _hc1[7]*_t15;
  const double _t77 = _hc1[6]*_t38 + _hc1[9]*_t22 - _t10*_t75 + _t15*_t76;
  const double _t78 = _hc1[3]*_t15;
  const double _t79 = -_hc1[7]*_t10 + _t78;
  const double _t80 = _hc1[2]*_t38;
  const double _t81 = _hc1[6]*_t22 - _t10*_t76 + _t15*_t79 + _t80;
  const double _t82 = _hc1[1]*_t74 - _hc1[5]*_t61 - _t10*_t77 + _t15*_t81 + _t27*_t62 + _t29*_t63;
  const double _t83 = _hc1[6]*_t18;
  const double _t89 = -_hc4[10]*_t88 - _hc4[6]*_t87;
  const double _t90 = -_t10*_t89 + _t18*_t86 + _t46*_t71;
  const double _t91 = _hc1[7]*_t15;
  const double _t92 = -_hc1[10]*_t44 + _hc1[6]*_t47 + _t41*_t91;
  const double _t93 = _hc1[2]*_t47;
  const double _t94 = -_hc1[7]*_t44 + _t41*_t78 + _t93;
  const double _t95 = _hc1[1]*_t90 - _t10*_t92 + _t15*_t94 + _t29*_t47 + _t41*_t80 + _t83*_t85;
  const double _t96 = _hc2[0]*na;
  const double _t97 = _t25*_t54;
  const double _t98 = _t55*_t97;
  const double _t99 = (0.1e1 / 0.4e1)*_t98;
  const double _t100 = _hc1[2]*_hc2[0];
  const double _t103 = _t102*_t51;
  const double _t104 = _hc1[7]*_t54*_t56;
  const double _t108 = _hc4[6]*_t50;
  const double _t109 = _t108*_t3;
  const double _t110 = _t101*_t109 + _t107*_t51;
  const double _t111 = _t52*_t7;
  const double _t112 = _hc1[1]*_t110 + _hc1[6]*_t103 - _t104*_t106 - _t111*_t28 + _t40*_t93 + _t78*_t99;
  const double _t114 = _hc4[1]*_t113;
  const double _t115 = (0.3e1 / 0.8e1)*_t114;
  const double _t118 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t119 = _t118*_t50;
  const double _t120 = (0.1e1 / 0.8e1)*_t119*_t56;
  const double _t121 = _hc1[3]*_hc2[0];
  const double _t122 = -_t100*_t117*_t97 + _t115*_t49 + _t120*_t121;
  const double d3F_dna3 = _t20*_t45 + _t24*_t42 + 0.3e1*_t39 + na*(_hc2[0]*_t82 - _t20*_t59 - 0.1e1 / 0.36e2*_t58 - 0.1e1 / 0.9e1*_t60);
  const double d3F_dna2_dgaa = 0.2e1*_t48 + _t95*_t96;
  const double d3F_dna_dgaa2 = _t100*_t99 + _t112*_t96 - _t53;
  const double d3F_dgaa3 = _t122*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t123 = pow(na, -0.5e1);
  const double _t124 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t125 = (0.140e3 / 0.81e2)*_t64;
  const double _t126 = _t3*_t45;
  const double _t136 = _t3*_t66;
  const double _t145 = (0.1e1 / 0.16e2)*_t3;
  const double _t146 = _t145*_t25;
  const double _t127 = _hc4[10]*_t22 + _hc4[13]*_t23*_t26;
  const double _t128 = _hc1[11]*_t15;
  const double _t129 = -_hc1[13]*_t10 + _t128;
  const double _t130 = -_hc1[11]*_t10 + _hc1[8]*_t15;
  const double _t131 = _hc1[7]*_t38;
  const double _t132 = _hc1[10]*_t22 - _t10*_t129 + _t130*_t15 + _t131;
  const double _t133 = _hc1[2]*_t74;
  const double _t134 = _hc1[4]*_t15;
  const double _t135 = _hc1[3]*_t38;
  const double _t137 = _t18*_t85;
  const double _t138 = _hc1[7]*_t47;
  const double _t139 = _hc1[8]*_t15;
  const double _t140 = -_hc1[11]*_t44 + _t138 + _t139*_t41;
  const double _t141 = _hc1[2]*_t90;
  const double _t142 = _hc1[3]*_t47;
  const double _t143 = _t106*_t54*_t56;
  const double _t144 = _hc1[2]*_t110;
  const double d4F_dna4 = 0.4e1*_hc2[0]*_t82 - 0.56e2 / 0.27e2*_t20*_t30 - 0.1e1 / 0.9e1*_t58 - 0.4e1 / 0.9e1*_t60 + na*(_hc2[0]*(_hc1[1]*(-_t10*(-_hc0[9]*_t61 + (0.4e1 / 0.9e1)*_t1*_t12*_t2*_t72 - _t10*(_hc0[12]*_t22 + _hc4[13]*_t6*_t71 - _t10*(-_hc0[14]*_t10 - _hc4[13]*_t36) + _t31*_t70) - _t127*_t36 - _t3*_t67*_t70 - _t32*_t65) + (0.3640e4 / 0.81e2)*_t11*_t124 + _t125*_t14 + _t126*_t73 - _t3*_t37*_t86 + (0.28e2 / 0.3e1)*_t30*_t6*_t69 + (0.140e3 / 0.27e2)*_t33/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t36*(-_hc4[6]*_t61 - _t10*_t127 - 0.2e1 / 0.27e2*_t34*_t68)) + _hc1[5]*_t125*_t3 - _t10*(_hc1[6]*_t74 - _hc1[9]*_t61 - _t10*(_hc1[10]*_t38 + _hc1[12]*_t22 - _t10*(_hc1[13]*_t15 - _hc1[14]*_t10) + _t129*_t15) + _t132*_t15 + _t62*_t75 + _t63*_t76) + _t126*_t77 + _t15*(-_hc1[6]*_t61 - _t10*_t132 + _t133 + _t15*(_hc1[7]*_t22 - _t10*_t130 + _t135 + _t15*(-_hc1[8]*_t10 + _t134)) + _t62*_t76 + _t63*_t79) - _t27*_t3*_t86 + 0.3e1*_t29*_t74 + 0.3e1*_t38*_t81) + (0.1e1 / 0.216e3)*_hc3[4]*_t1*_t124/(M_PI * M_CBRTPI) + (0.2e1 / 0.9e1)*_t123*_t57 + _t125*_t20 + (0.40e2 / 0.81e2)*_t24*_t66);
  const double d4F_dna3_dgaa = 0.3e1*_hc2[0]*_t95 + _t96*(_hc1[1]*((0.4e1 / 0.9e1)*_t1*_t12*_t2*_t89 - _t10*(_hc4[10]*_t17*_t71 - _t10*(-_hc4[10]*_t87 - _hc4[13]*_t88) + _t46*_t86) - 0.7e1 / 0.9e1*_t136*_t46 - 0.140e3 / 0.27e2*_t18*_t64 - _t69*_t87) - _t10*(_hc1[10]*_t137 + _hc1[6]*_t90 - _t10*(_hc1[10]*_t47 - _hc1[13]*_t44 + _t128*_t41) + _t131*_t41 + _t140*_t15 + _t47*_t76) + _t133*_t41 - 0.7e1 / 0.27e2*_t136*_t83 + _t15*(_hc1[7]*_t137 - _t10*_t140 + _t135*_t41 + _t141 + _t15*(-_hc1[8]*_t44 + _t134*_t41 + _t142) + _t47*_t79) + 0.2e1*_t29*_t90 + _t47*_t81 + _t62*_t92 + _t63*_t94);
  const double d4F_dna2_dgaa2 = 0.2e1*_hc2[0]*_t112 + _t96*(_hc1[1]*(-_t10*(_hc4[10]*_t102*_t50 + _t107*_t108) - _t109*_t84 - 0.7e1 / 0.9e1*_t30*_t51) - 0.1e1 / 0.18e2*_hc1[6]*_t3*_t34*_t51 + (0.1e1 / 0.18e2)*_hc1[7]*_t105*_t123*_t54 - _t10*(_hc1[10]*_t103 - _hc1[11]*_t143 + _hc1[6]*_t110 - _t111*_t91 + _t138*_t40 + _t139*_t99) + _t110*_t29 - _t111*_t80 + _t135*_t99 + _t141*_t40 + _t15*(_hc1[7]*_t103 - _hc1[8]*_t143 - _t111*_t78 + _t134*_t99 + _t142*_t40 + _t144) + 0.2e1*_t47*_t94);
  const double d4F_dna_dgaa3 = _t122 + _t96*(_hc1[1]*(-_hc4[6]*_t113*_t146 - 0.1e1 / 0.2e1*_t114*_t12) - _hc1[6]*_t114*_t146 - 0.1e1 / 0.48e2*_hc1[8]*_t119*_t124*_t3 + _t104*_t116*_t145 + _t115*_t28*_t7 - _t117*_t78*_t97 + _t120*_t134 + (0.3e1 / 0.4e1)*_t142*_t98 + (0.3e1 / 0.2e1)*_t144*_t40 - 0.3e1 / 0.4e1*_t51*_t7*_t93);
  const double d4F_dgaa4 = na*((0.15e2 / 0.16e2)*_hc1[2]*_hc2[0]*_t25*_t54/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc1[4]*_hc2[0]*((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t116*_t124 - 0.15e2 / 0.16e2*_hc4[1]*_t49/pow(gaa, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t113*_t118*_t121*_t56);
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
  double _hc2[15];
  ff(p, _t9, _hc0[0], _hc2);
  double _hc3[15];
  f_pw(p, _t6, _t9, _hc3);
  const double _t13 = _hc1[0]*_hc2[0] + _hc3[0];
  const double zk = _t13;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t14 = (0.1e1 / 0.6e1)*_t10;
  const double _t15 = _t14*_t4;
  const double _t17 = (0.1e1 / (_t1 * _t1));
  const double _t18 = _t17*_t7;
  const double _t19 = -_t18 + _t8;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t22 = (0.4e1 / 0.3e1)*_t12;
  const double _t33 = -_t18 - _t8;
  const double _t41 = (0.1e1 / (_t12));
  const double _t42 = _t10*_t41;
  double _hc4[35];
  tp(p, _t6, _t9, 0, _hc4);
  const double _t16 = -_hc3[5]*_t15;
  const double _t21 = _hc4[1]*_t20;
  const double _t23 = _hc0[15]*_t4;
  const double _t24 = _t14*_t23 + _t21*_t22;
  const double _t25 = _hc0[5]*_t19 - _t24;
  const double _t26 = _hc2[1]*_t25 + _hc2[5]*_t19;
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = -_hc1[15]*_t15;
  const double _t29 = _hc1[1]*_t25 + _hc1[5]*_t19 + _t28;
  const double _t30 = _hc2[0]*_t29;
  const double _t31 = _hc3[1]*_t19;
  const double _t32 = _t27 + _t30 + _t31;
  const double _t34 = _hc0[5]*_t33 - _t24;
  const double _t35 = _hc2[1]*_t34 + _hc2[5]*_t33;
  const double _t36 = _hc1[0]*_t35;
  const double _t37 = _hc1[1]*_t34 + _hc1[5]*_t33 + _t28;
  const double _t38 = _hc2[0]*_t37;
  const double _t39 = _hc3[1]*_t33;
  const double _t40 = _t36 + _t38 + _t39;
  const double _t43 = _hc4[1]*_t42;
  const double _t44 = _hc2[1]*_t43;
  const double _t45 = _hc1[0]*_t44;
  const double _t46 = _hc1[1]*_t43;
  const double _t47 = _hc2[0]*_t46;
  const double _t48 = (0.1e1 / 0.2e1)*_t45 + (0.1e1 / 0.2e1)*_t47;
  const double _t49 = _t1*_t48;
  const double _t50 = _t45 + _t47;
  const double dF_dna = _t1*(_t16 + _t32) + _t13;
  const double dF_dnb = _t1*(_t16 + _t40) + _t13;
  const double dF_dgaa = _t49;
  const double dF_dgab = _t1*_t50;
  const double dF_dgbb = _t49;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t52 = (0.1e1 / 0.3e1)*_t10;
  const double _t54 = (0.2e1 / 0.9e1)*_t20;
  const double _t55 = _t4*_t54;
  const double _t57 = 0.2e1*_t17;
  const double _t58 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t59 = 0.2e1*_t58;
  const double _t60 = _t59*_t7;
  const double _t61 = -_t57 + _t60;
  const double _t66 = _t20*_t22;
  const double _t74 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t75 = (0.28e2 / 0.9e1)*_t74;
  const double _t124 = _t57 + _t60;
  const double _t139 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t149 = _t139*_t4;
  const double _t150 = (0.1e1 / 0.12e2)*_t149;
  const double _t162 = (0.1e1 / 0.6e1)*_t149;
  const double _t188 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t189 = _t10*_t188;
  const double _t51 = _hc3[5]*_t4;
  const double _t53 = -_t51*_t52;
  const double _t56 = _hc3[5]*_t55;
  const double _t62 = _hc2[6]*_t25 + _hc2[9]*_t19;
  const double _t63 = _hc2[6]*_t19;
  const double _t64 = _hc2[2]*_t25;
  const double _t65 = _t63 + _t64;
  const double _t67 = _hc0[19]*_t15 + _hc4[6]*_t66;
  const double _t68 = _hc0[9]*_t19 - _t67;
  const double _t69 = _hc4[16]*_t15;
  const double _t70 = _hc4[6]*_t19 - _t69;
  const double _t71 = _hc0[25]*_t15 + _hc4[16]*_t66;
  const double _t72 = _hc0[19]*_t19 - _t71;
  const double _t73 = _hc4[1]*_t12;
  const double _t76 = _t23*_t54 + _t73*_t75;
  const double _t77 = _hc0[5]*_t61 - _t15*_t72 + _t19*_t68 - _t66*_t70 + _t76;
  const double _t78 = _hc2[1]*_t77 + _hc2[5]*_t61 + _t19*_t62 + _t25*_t65;
  const double _t79 = _hc1[0]*_t78;
  const double _t80 = _hc1[15]*_t55;
  const double _t81 = -_hc1[25]*_t15;
  const double _t82 = _hc1[16]*_t25 + _hc1[19]*_t19 + _t81;
  const double _t83 = -_hc1[19]*_t15;
  const double _t84 = _hc1[6]*_t25 + _hc1[9]*_t19 + _t83;
  const double _t85 = -_hc1[16]*_t15;
  const double _t86 = _hc1[6]*_t19;
  const double _t87 = _hc1[2]*_t25;
  const double _t88 = _t85 + _t86 + _t87;
  const double _t89 = _hc1[1]*_t77 + _hc1[5]*_t61 - _t15*_t82 + _t19*_t84 + _t25*_t88 + _t80;
  const double _t90 = _hc2[0]*_t89;
  const double _t91 = _hc3[1]*_t61;
  const double _t92 = -_hc3[6]*_t15;
  const double _t93 = _hc3[2]*_t19 + _t92;
  const double _t94 = _t19*_t93;
  const double _t95 = _t26*_t29;
  const double _t96 = -_hc3[9]*_t15;
  const double _t97 = _hc3[6]*_t19 + _t96;
  const double _t98 = -_t15*_t97 + _t79 + _t90 + _t91 + _t94 + 0.2e1*_t95;
  const double _t99 = _hc2[6]*_t34 + _hc2[9]*_t33;
  const double _t100 = _hc2[6]*_t33;
  const double _t101 = _hc2[2]*_t34;
  const double _t102 = _t100 + _t101;
  const double _t103 = _hc0[9]*_t33 - _t67;
  const double _t104 = _hc4[6]*_t33 - _t69;
  const double _t105 = _hc0[19]*_t33 - _t71;
  const double _t106 = -_t104*_t66 - _t105*_t15 + _t76;
  const double _t107 = _hc0[5]*_t60 + _t103*_t19 + _t106;
  const double _t108 = _hc2[1]*_t107 + _hc2[5]*_t60 + _t102*_t25 + _t19*_t99;
  const double _t109 = _hc1[0]*_t108;
  const double _t110 = _hc1[6]*_t34 + _hc1[9]*_t33 + _t83;
  const double _t111 = _hc1[6]*_t33;
  const double _t112 = _hc1[2]*_t34;
  const double _t113 = _t111 + _t112 + _t85;
  const double _t114 = _hc1[16]*_t34 + _hc1[19]*_t33 + _t81;
  const double _t115 = -_t114*_t15 + _t80;
  const double _t116 = _hc1[1]*_t107 + _hc1[5]*_t60 + _t110*_t19 + _t113*_t25 + _t115;
  const double _t117 = _hc2[0]*_t116;
  const double _t118 = _hc3[2]*_t33 + _t92;
  const double _t119 = _t118*_t19;
  const double _t120 = _t26*_t37;
  const double _t121 = _t29*_t35;
  const double _t122 = _hc3[6]*_t33 + _t96;
  const double _t123 = -_t122*_t15 + _t56;
  const double _t125 = _hc0[5]*_t124 + _t103*_t33 + _t106;
  const double _t126 = _hc2[1]*_t125 + _hc2[5]*_t124 + _t102*_t34 + _t33*_t99;
  const double _t127 = _hc1[0]*_t126;
  const double _t128 = _hc1[1]*_t125 + _hc1[5]*_t124 + _t110*_t33 + _t113*_t34 + _t115;
  const double _t129 = _hc2[0]*_t128;
  const double _t130 = _hc3[1]*_t124;
  const double _t131 = _t118*_t33;
  const double _t132 = 0.2e1*_t35;
  const double _t133 = _t127 + _t129 + _t130 + _t131 + _t132*_t37;
  const double _t134 = _t26*_t46;
  const double _t135 = _t29*_t44;
  const double _t136 = _t43*_t63;
  const double _t137 = _t43*_t64;
  const double _t138 = _t21*_t41;
  const double _t140 = _hc4[16]*_t41;
  const double _t141 = _t140*_t4;
  const double _t142 = _t139*_t141;
  const double _t143 = (0.2e1 / 0.3e1)*_t138 + (0.1e1 / 0.12e2)*_t142;
  const double _t144 = (0.1e1 / 0.2e1)*_hc4[6]*_t10*_t19*_t41 - _t143;
  const double _t145 = _hc2[1]*_t144 + (0.1e1 / 0.2e1)*_t136 + (0.1e1 / 0.2e1)*_t137;
  const double _t146 = _hc1[0]*_t145;
  const double _t147 = _hc4[1]*_t41;
  const double _t148 = _hc1[16]*_t147;
  const double _t151 = -_t148*_t150;
  const double _t152 = _t43*_t86;
  const double _t153 = _t43*_t87;
  const double _t154 = _hc1[1]*_t144 + _t151 + (0.1e1 / 0.2e1)*_t152 + (0.1e1 / 0.2e1)*_t153;
  const double _t155 = _hc2[0]*_t154;
  const double _t156 = (0.1e1 / 0.2e1)*_t134 + (0.1e1 / 0.2e1)*_t135 + _t146 + _t155;
  const double _t157 = _t1*_t156 + _t48;
  const double _t158 = (0.4e1 / 0.3e1)*_t138 + (0.1e1 / 0.6e1)*_t142;
  const double _t159 = _hc4[6]*_t10*_t19*_t41 - _t158;
  const double _t160 = _hc2[1]*_t159 + _t136 + _t137;
  const double _t161 = _hc1[0]*_t160;
  const double _t163 = -_t148*_t162;
  const double _t164 = _hc1[1]*_t159 + _t152 + _t153 + _t163;
  const double _t165 = _hc2[0]*_t164;
  const double _t166 = _t134 + _t135;
  const double _t167 = _t161 + _t165 + _t166;
  const double _t168 = _t35*_t46;
  const double _t169 = _t37*_t44;
  const double _t170 = _t100*_t43;
  const double _t171 = _t101*_t43;
  const double _t172 = (0.1e1 / 0.2e1)*_hc4[6]*_t10*_t33*_t41 - _t143;
  const double _t173 = _hc2[1]*_t172 + (0.1e1 / 0.2e1)*_t170 + (0.1e1 / 0.2e1)*_t171;
  const double _t174 = _hc1[0]*_t173;
  const double _t175 = _t111*_t43;
  const double _t176 = _t112*_t43;
  const double _t177 = _hc1[1]*_t172 + _t151 + (0.1e1 / 0.2e1)*_t175 + (0.1e1 / 0.2e1)*_t176;
  const double _t178 = _hc2[0]*_t177;
  const double _t179 = (0.1e1 / 0.2e1)*_t168 + (0.1e1 / 0.2e1)*_t169 + _t174 + _t178;
  const double _t180 = _t1*_t179 + _t48;
  const double _t181 = _hc4[6]*_t10*_t33*_t41 - _t158;
  const double _t182 = _hc2[1]*_t181 + _t170 + _t171;
  const double _t183 = _hc1[0]*_t182;
  const double _t184 = _hc1[1]*_t181 + _t163 + _t175 + _t176;
  const double _t185 = _hc2[0]*_t184;
  const double _t186 = _t168 + _t169;
  const double _t187 = _t183 + _t185 + _t186;
  const double _t190 = _hc4[1]*_t189;
  const double _t191 = _hc2[1]*_t190;
  const double _t192 = _hc1[0]*_t191;
  const double _t193 = _hc1[1]*_t190;
  const double _t194 = _hc2[0]*_t193;
  const double _t195 = ((_hc4[1]) * (_hc4[1]));
  const double _t196 = _t195/_t11;
  const double _t197 = _t139*_t196;
  const double _t198 = _hc2[2]*_t197;
  const double _t199 = _hc1[0]*_t198;
  const double _t200 = _hc1[1]*_hc2[1];
  const double _t201 = _t197*_t200;
  const double _t202 = _hc1[2]*_t197;
  const double _t203 = _hc2[0]*_t202;
  const double _t204 = -0.1e1 / 0.4e1*_t192 - 0.1e1 / 0.4e1*_t194 + (0.1e1 / 0.4e1)*_t199 + (0.1e1 / 0.2e1)*_t201 + (0.1e1 / 0.4e1)*_t203;
  const double _t205 = _t1*_t204;
  const double _t206 = -0.1e1 / 0.2e1*_t192 - 0.1e1 / 0.2e1*_t194 + (0.1e1 / 0.2e1)*_t199 + _t201 + (0.1e1 / 0.2e1)*_t203;
  const double _t207 = _t1*_t206;
  const double _t208 = -_t192 - _t194 + _t199 + 0.2e1*_t201 + _t203;
  const double d2F_dna2 = _t1*(_t56 + _t98) + 0.2e1*_t27 + 0.2e1*_t30 + 0.2e1*_t31 + _t53;
  const double d2F_dna_dnb = _t1*(_hc3[1]*_t60 + _t109 + _t117 + _t119 + _t120 + _t121 + _t123) + _t32 + _t40 + _t53;
  const double d2F_dnb2 = _t1*(_t123 + _t133) + 0.2e1*_t36 + 0.2e1*_t38 + 0.2e1*_t39 + _t53;
  const double d2F_dna_dgaa = _t157;
  const double d2F_dna_dgab = _t1*_t167 + _t50;
  const double d2F_dna_dgbb = _t157;
  const double d2F_dnb_dgaa = _t180;
  const double d2F_dnb_dgab = _t1*_t187 + _t50;
  const double d2F_dnb_dgbb = _t180;
  const double d2F_dgaa2 = _t205;
  const double d2F_dgaa_dgab = _t207;
  const double d2F_dgaa_dgbb = _t205;
  const double d2F_dgab2 = _t1*_t208;
  const double d2F_dgab_dgbb = _t207;
  const double d2F_dgbb2 = _t205;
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
  const double _t209 = (0.2e1 / 0.3e1)*_t20;
  const double _t211 = _t10*_t5;
  const double _t212 = (0.14e2 / 0.27e2)*_t74;
  const double _t214 = (0.4e1 / 0.9e1)*_t20;
  const double _t215 = _t214*_t4;
  const double _t217 = 0.6e1*_t58;
  const double _t218 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t219 = _t218*_t7;
  const double _t220 = 0.6e1*_t219;
  const double _t221 = _t217 - _t220;
  const double _t222 = 0.2e1*_t61;
  const double _t242 = _t12*_t75;
  const double _t252 = (0.56e2 / 0.9e1)*_t74;
  const double _t258 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t259 = (0.280e3 / 0.27e2)*_t258;
  const double _t266 = _t212*_t4;
  const double _t311 = -_t220 + 0.2e1*_t58;
  const double _t374 = 0.4e1*_t58;
  const double _t377 = _t374*_t7;
  const double _t407 = -_t217 - _t220;
  const double _t408 = 0.2e1*_t124;
  const double _t410 = _t12*_t252;
  const double _t435 = _t149*_t41;
  const double _t436 = (0.1e1 / 0.12e2)*_t435;
  const double _t439 = _t209*_t41;
  const double _t443 = (0.14e2 / 0.9e1)*_t74;
  const double _t444 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t450 = _t4*_t444;
  const double _t476 = (0.4e1 / 0.3e1)*_t20;
  const double _t477 = (0.1e1 / 0.6e1)*_t435;
  const double _t480 = _t41*_t476;
  const double _t590 = (0.1e1 / 0.24e2)*_t149;
  const double _t601 = (0.1e1 / 0.24e2)*_t4;
  const double _t686 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t691 = (0.1e1 / (_t11 * _t11));
  const double _t210 = _t209*_t51;
  const double _t213 = -_t212*_t51;
  const double _t216 = _t215*_t97;
  const double _t223 = 0.2e1*_t77;
  const double _t224 = _hc2[10]*_t25 + _hc2[12]*_t19;
  const double _t225 = _hc2[10]*_t19;
  const double _t226 = _hc2[7]*_t25;
  const double _t227 = _t225 + _t226;
  const double _t228 = _hc2[6]*_t77 + _hc2[9]*_t61 + _t19*_t224 + _t227*_t25;
  const double _t229 = _hc2[6]*_t61;
  const double _t230 = _hc2[7]*_t19;
  const double _t231 = _hc2[3]*_t25;
  const double _t232 = _t230 + _t231;
  const double _t233 = _hc2[2]*_t77;
  const double _t234 = _t19*_t227 + _t229 + _t232*_t25 + _t233;
  const double _t235 = _hc0[22]*_t15 + _hc4[10]*_t66;
  const double _t236 = _hc0[12]*_t19 - _t235;
  const double _t237 = -_hc4[20]*_t15;
  const double _t238 = _hc4[10]*_t19;
  const double _t239 = _t237 + _t238;
  const double _t240 = _hc0[28]*_t15 + _hc4[20]*_t66;
  const double _t241 = _hc0[22]*_t19 - _t240;
  const double _t243 = _hc0[19]*_t55 + _hc4[6]*_t242;
  const double _t244 = _hc0[9]*_t61 - _t15*_t241 + _t19*_t236 - _t239*_t66 + _t243;
  const double _t245 = _hc4[16]*_t55;
  const double _t246 = _hc4[6]*_t61;
  const double _t247 = -_hc4[26]*_t15;
  const double _t248 = _hc4[20]*_t19;
  const double _t249 = _t247 + _t248;
  const double _t250 = -_t15*_t249 + _t19*_t239 + _t245 + _t246;
  const double _t251 = _t12*_t70;
  const double _t253 = _hc0[31]*_t15 + _hc4[26]*_t66;
  const double _t254 = _hc0[28]*_t19 - _t253;
  const double _t255 = _hc0[25]*_t55 + _hc4[16]*_t242;
  const double _t256 = _hc0[19]*_t61 - _t15*_t254 + _t19*_t241 - _t249*_t66 + _t255;
  const double _t257 = _t4*_t72;
  const double _t260 = _t259*_t73;
  const double _t261 = _t212*_t23;
  const double _t262 = -_t260 - _t261;
  const double _t263 = _hc0[5]*_t221 - _t15*_t256 + _t19*_t244 + _t214*_t257 + _t222*_t68 - _t250*_t66 + _t251*_t252 + _t262;
  const double _t264 = _hc2[1]*_t263 + _hc2[5]*_t221 + _t19*_t228 + _t222*_t62 + _t223*_t65 + _t234*_t25;
  const double _t265 = _hc1[0]*_t264;
  const double _t267 = -_hc1[15]*_t266;
  const double _t268 = _hc1[25]*_t55;
  const double _t269 = -_hc1[31]*_t15;
  const double _t270 = _hc1[26]*_t25 + _hc1[28]*_t19 + _t269;
  const double _t271 = -_hc1[28]*_t15;
  const double _t272 = _hc1[20]*_t25 + _hc1[22]*_t19 + _t271;
  const double _t273 = -_hc1[26]*_t15;
  const double _t274 = _hc1[20]*_t19;
  const double _t275 = _hc1[17]*_t25;
  const double _t276 = _t273 + _t274 + _t275;
  const double _t277 = _hc1[16]*_t77 + _hc1[19]*_t61 - _t15*_t270 + _t19*_t272 + _t25*_t276 + _t268;
  const double _t278 = _hc1[19]*_t55;
  const double _t279 = -_hc1[22]*_t15;
  const double _t280 = _hc1[10]*_t25 + _hc1[12]*_t19 + _t279;
  const double _t281 = -_hc1[20]*_t15;
  const double _t282 = _hc1[10]*_t19;
  const double _t283 = _hc1[7]*_t25;
  const double _t284 = _t281 + _t282 + _t283;
  const double _t285 = _hc1[6]*_t77 + _hc1[9]*_t61 - _t15*_t272 + _t19*_t280 + _t25*_t284 + _t278;
  const double _t286 = _hc1[16]*_t55;
  const double _t287 = _hc1[6]*_t61;
  const double _t288 = -_hc1[17]*_t15;
  const double _t289 = _hc1[7]*_t19;
  const double _t290 = _hc1[3]*_t25;
  const double _t291 = _t288 + _t289 + _t290;
  const double _t292 = _hc1[2]*_t77;
  const double _t293 = -_t15*_t276 + _t19*_t284 + _t25*_t291 + _t286 + _t287 + _t292;
  const double _t294 = _hc1[1]*_t263 + _hc1[5]*_t221 - _t15*_t277 + _t19*_t285 + _t215*_t82 + _t222*_t84 + _t223*_t88 + _t25*_t293 + _t267;
  const double _t295 = _hc2[0]*_t294;
  const double _t296 = _hc3[1]*_t221;
  const double _t297 = _hc3[6]*_t55;
  const double _t298 = _hc3[10]*_t15;
  const double _t299 = _hc3[7]*_t19 - _t298;
  const double _t300 = -_hc3[7]*_t15;
  const double _t301 = _hc3[3]*_t19 + _t300;
  const double _t302 = _hc3[2]*_t61 - _t15*_t299 + _t19*_t301 + _t297;
  const double _t303 = _t19*_t302;
  const double _t304 = _t26*_t89;
  const double _t305 = _t29*_t78;
  const double _t306 = _hc3[9]*_t55;
  const double _t307 = -_hc3[12]*_t15;
  const double _t308 = _hc3[10]*_t19 + _t307;
  const double _t309 = _hc3[6]*_t61 - _t15*_t308 + _t19*_t299 + _t306;
  const double _t310 = -_t15*_t309 + _t222*_t93 + _t265 + _t295 + _t296 + _t303 + 0.3e1*_t304 + 0.3e1*_t305;
  const double _t312 = _hc3[1]*_t311;
  const double _t313 = _t118*_t61;
  const double _t314 = _hc3[7]*_t33 - _t298;
  const double _t315 = _hc3[10]*_t33 + _t307;
  const double _t316 = -_t15*_t315 + _t306;
  const double _t317 = _hc3[6]*_t60 + _t19*_t314 + _t316;
  const double _t318 = _hc3[3]*_t33 + _t300;
  const double _t319 = -_t15*_t314 + _t297;
  const double _t320 = _hc3[2]*_t60 + _t19*_t318 + _t319;
  const double _t321 = _t19*_t320;
  const double _t322 = 0.2e1*_t108;
  const double _t323 = _t37*_t78;
  const double _t324 = 0.2e1*_t26;
  const double _t325 = _t35*_t89;
  const double _t326 = _hc2[10]*_t34 + _hc2[12]*_t33;
  const double _t327 = _hc2[10]*_t33;
  const double _t328 = _hc2[7]*_t34;
  const double _t329 = _t327 + _t328;
  const double _t330 = _hc2[6]*_t107 + _hc2[9]*_t60 + _t19*_t326 + _t25*_t329;
  const double _t331 = _hc2[7]*_t33;
  const double _t332 = _hc2[3]*_t34;
  const double _t333 = _t331 + _t332;
  const double _t334 = _hc2[2]*_t107;
  const double _t335 = _hc2[6]*_t60 + _t19*_t329 + _t25*_t333 + _t334;
  const double _t336 = _hc0[12]*_t33 - _t235;
  const double _t337 = _hc4[10]*_t33;
  const double _t338 = _t237 + _t337;
  const double _t339 = _hc0[22]*_t33 - _t240;
  const double _t340 = -_t15*_t339 + _t243 - _t338*_t66;
  const double _t341 = _hc0[9]*_t60 + _t19*_t336 + _t340;
  const double _t342 = _hc4[20]*_t33;
  const double _t343 = _t247 + _t342;
  const double _t344 = -_t15*_t343 + _t245;
  const double _t345 = _hc4[6]*_t60 + _t19*_t338 + _t344;
  const double _t346 = _hc0[28]*_t33 - _t253;
  const double _t347 = -_t15*_t346 + _t255 - _t343*_t66;
  const double _t348 = _hc0[19]*_t60 + _t19*_t339 + _t347;
  const double _t349 = _hc0[5]*_t311 + _t103*_t61 + _t104*_t242 + _t105*_t55 - _t15*_t348 + _t19*_t341 + _t242*_t70 + _t262 - _t345*_t66 + _t55*_t72 + _t60*_t68;
  const double _t350 = _hc2[1]*_t349 + _hc2[5]*_t311 + _t102*_t77 + _t107*_t65 + _t19*_t330 + _t25*_t335 + _t60*_t62 + _t61*_t99;
  const double _t351 = _hc1[0]*_t350;
  const double _t352 = _hc1[20]*_t34 + _hc1[22]*_t33 + _t271;
  const double _t353 = _hc1[20]*_t33;
  const double _t354 = _hc1[17]*_t34;
  const double _t355 = _t273 + _t353 + _t354;
  const double _t356 = _hc1[26]*_t34 + _hc1[28]*_t33 + _t269;
  const double _t357 = -_t15*_t356 + _t268;
  const double _t358 = _hc1[16]*_t107 + _hc1[19]*_t60 + _t19*_t352 + _t25*_t355 + _t357;
  const double _t359 = _hc1[10]*_t34 + _hc1[12]*_t33 + _t279;
  const double _t360 = _hc1[10]*_t33;
  const double _t361 = _hc1[7]*_t34;
  const double _t362 = _t281 + _t360 + _t361;
  const double _t363 = -_t15*_t352 + _t278;
  const double _t364 = _hc1[6]*_t107 + _hc1[9]*_t60 + _t19*_t359 + _t25*_t362 + _t363;
  const double _t365 = _hc1[2]*_t107;
  const double _t366 = _hc1[7]*_t33;
  const double _t367 = _hc1[3]*_t34;
  const double _t368 = _t288 + _t366 + _t367;
  const double _t369 = -_t15*_t355 + _t286;
  const double _t370 = _hc1[6]*_t60 + _t19*_t362 + _t25*_t368 + _t365 + _t369;
  const double _t371 = _hc1[1]*_t349 + _hc1[5]*_t311 + _t107*_t88 + _t110*_t61 + _t113*_t77 + _t114*_t55 - _t15*_t358 + _t19*_t364 + _t25*_t370 + _t267 + _t55*_t82 + _t60*_t84;
  const double _t372 = _hc2[0]*_t371;
  const double _t373 = _t122*_t4;
  const double _t375 = _hc3[1]*_t374;
  const double _t376 = 0.2e1*_t109 + 0.2e1*_t117 + 0.2e1*_t119 + 0.2e1*_t120 + 0.2e1*_t121 + _t375*_t7;
  const double _t378 = 0.2e1*_t107;
  const double _t379 = _hc2[6]*_t125 + _hc2[9]*_t124 + _t326*_t33 + _t329*_t34;
  const double _t380 = _hc2[6]*_t124;
  const double _t381 = _hc2[2]*_t125;
  const double _t382 = _t329*_t33 + _t333*_t34 + _t380 + _t381;
  const double _t383 = _hc4[6]*_t124;
  const double _t384 = _t33*_t338 + _t344 + _t383;
  const double _t385 = _t384*_t66;
  const double _t386 = _hc0[19]*_t124 + _t33*_t339 + _t347;
  const double _t387 = _t15*_t386;
  const double _t388 = _hc0[9]*_t124 + _t33*_t336 + _t340;
  const double _t389 = -_hc0[5]*_t220 - _hc0[5]*_t59 + 0.4e1*_t103*_t58*_t7 + (0.56e2 / 0.9e1)*_t104*_t12*_t74 + (0.4e1 / 0.9e1)*_t105*_t2*_t20*_t3 + _t19*_t388 - _t260 - _t261 - _t385 - _t387;
  const double _t390 = _hc2[1]*_t389 - _hc2[5]*_t220 - _hc2[5]*_t59 + _t102*_t378 + _t19*_t379 + _t25*_t382 + _t377*_t99;
  const double _t391 = _hc1[0]*_t390;
  const double _t392 = _hc1[6]*_t125 + _hc1[9]*_t124 + _t33*_t359 + _t34*_t362 + _t363;
  const double _t393 = _hc1[2]*_t125;
  const double _t394 = _hc1[6]*_t124;
  const double _t395 = _t33*_t362 + _t34*_t368 + _t369 + _t393 + _t394;
  const double _t396 = _hc1[16]*_t125 + _hc1[19]*_t124 + _t33*_t352 + _t34*_t355 + _t357;
  const double _t397 = _t114*_t215 - _t15*_t396 + _t267;
  const double _t398 = _hc1[1]*_t389 - _hc1[5]*_t220 - _hc1[5]*_t59 + _t110*_t377 + _t113*_t378 + _t19*_t392 + _t25*_t395 + _t397;
  const double _t399 = _hc2[0]*_t398;
  const double _t400 = _hc3[2]*_t124 + _t318*_t33 + _t319;
  const double _t401 = _t19*_t400;
  const double _t402 = _t128*_t26;
  const double _t403 = _t126*_t29;
  const double _t404 = _hc3[6]*_t124 + _t314*_t33 + _t316;
  const double _t405 = _t122*_t215 - _t15*_t404 + _t213;
  const double _t406 = -_t122*_t211 + _t210;
  const double _t409 = 0.2e1*_t125;
  const double _t411 = _hc0[5]*_t407 + _t103*_t408 + _t104*_t410 + _t105*_t215 + _t262 + _t33*_t388 - _t385 - _t387;
  const double _t412 = _hc2[1]*_t411 + _hc2[5]*_t407 + _t102*_t409 + _t33*_t379 + _t34*_t382 + _t408*_t99;
  const double _t413 = _hc1[0]*_t412;
  const double _t414 = _hc1[1]*_t411 + _hc1[5]*_t407 + _t110*_t408 + _t113*_t409 + _t33*_t392 + _t34*_t395 + _t397;
  const double _t415 = _hc2[0]*_t414;
  const double _t416 = _hc3[1]*_t407;
  const double _t417 = _t33*_t400;
  const double _t418 = 0.3e1*_t35;
  const double _t419 = 0.3e1*_t37;
  const double _t420 = _t118*_t408 + _t126*_t419 + _t128*_t418 + _t413 + _t415 + _t416 + _t417;
  const double _t421 = 0.6e1*_t35;
  const double _t422 = 0.2e1*_t29;
  const double _t423 = _t46*_t78;
  const double _t424 = _t44*_t89;
  const double _t425 = _t229*_t43;
  const double _t426 = _t225*_t43;
  const double _t427 = _t226*_t43;
  const double _t428 = _hc2[6]*_t144 + (0.1e1 / 0.2e1)*_t426 + (0.1e1 / 0.2e1)*_t427;
  const double _t429 = _t230*_t43;
  const double _t430 = _t231*_t43;
  const double _t431 = _hc2[2]*_t144;
  const double _t432 = (0.1e1 / 0.2e1)*_t429 + (0.1e1 / 0.2e1)*_t430 + _t431;
  const double _t433 = _t233*_t43;
  const double _t434 = _hc4[6]*_t41;
  const double _t437 = _hc4[20]*_t436 + _t209*_t434;
  const double _t438 = (0.1e1 / 0.2e1)*_hc4[10]*_t10*_t19*_t41 - _t437;
  const double _t440 = _t246*_t42;
  const double _t441 = _hc4[16]*_t439 + _hc4[26]*_t436;
  const double _t442 = (0.1e1 / 0.2e1)*_hc4[20]*_t10*_t19*_t41 - _t441;
  const double _t445 = _t141*_t444;
  const double _t446 = _t147*_t443 + (0.1e1 / 0.9e1)*_t445;
  const double _t447 = -_t15*_t442 + _t19*_t438 - _t439*_t70 + (0.1e1 / 0.2e1)*_t440 + _t446;
  const double _t448 = _hc2[1]*_t447 + _t144*_t65 + _t19*_t428 + _t25*_t432 + (0.1e1 / 0.2e1)*_t425 + (0.1e1 / 0.2e1)*_t433;
  const double _t449 = _hc1[0]*_t448;
  const double _t451 = _t148*_t450;
  const double _t452 = (0.1e1 / 0.9e1)*_t451;
  const double _t453 = _t287*_t43;
  const double _t454 = _t147*_t150;
  const double _t455 = -_hc1[26]*_t454;
  const double _t456 = _t274*_t43;
  const double _t457 = _t275*_t43;
  const double _t458 = _hc1[16]*_t144 + _t455 + (0.1e1 / 0.2e1)*_t456 + (0.1e1 / 0.2e1)*_t457;
  const double _t459 = -_hc1[20]*_t454;
  const double _t460 = _t282*_t43;
  const double _t461 = _t283*_t43;
  const double _t462 = _hc1[6]*_t144 + _t459 + (0.1e1 / 0.2e1)*_t460 + (0.1e1 / 0.2e1)*_t461;
  const double _t463 = -_hc1[17]*_t454;
  const double _t464 = _t289*_t43;
  const double _t465 = _t290*_t43;
  const double _t466 = _hc1[2]*_t144;
  const double _t467 = _t463 + (0.1e1 / 0.2e1)*_t464 + (0.1e1 / 0.2e1)*_t465 + _t466;
  const double _t468 = _t292*_t43;
  const double _t469 = _hc1[1]*_t447 + _t144*_t88 - _t15*_t458 + _t19*_t462 + _t25*_t467 + _t452 + (0.1e1 / 0.2e1)*_t453 + (0.1e1 / 0.2e1)*_t468;
  const double _t470 = _hc2[0]*_t469;
  const double _t471 = _t145*_t422 + _t154*_t324 + (0.1e1 / 0.2e1)*_t423 + (0.1e1 / 0.2e1)*_t424 + _t449 + _t470;
  const double _t472 = _t1*_t471 + 0.2e1*_t146 + 0.2e1*_t155 + _t166;
  const double _t473 = _hc2[6]*_t159 + _t426 + _t427;
  const double _t474 = _hc2[2]*_t159;
  const double _t475 = _t429 + _t430 + _t474;
  const double _t478 = _hc4[20]*_t477 + _t434*_t476;
  const double _t479 = _hc4[10]*_t10*_t19*_t41 - _t478;
  const double _t481 = _hc4[16]*_t480 + _hc4[26]*_t477;
  const double _t482 = _hc4[20]*_t10*_t19*_t41 - _t481;
  const double _t483 = _t147*_t75 + (0.2e1 / 0.9e1)*_t445;
  const double _t484 = -_t15*_t482 + _t19*_t479 + _t440 - _t480*_t70 + _t483;
  const double _t485 = _hc2[1]*_t484 + _t159*_t65 + _t19*_t473 + _t25*_t475 + _t425 + _t433;
  const double _t486 = _hc1[0]*_t485;
  const double _t487 = (0.2e1 / 0.9e1)*_t451;
  const double _t488 = _t147*_t162;
  const double _t489 = -_hc1[26]*_t488;
  const double _t490 = _hc1[16]*_t159 + _t456 + _t457 + _t489;
  const double _t491 = -_hc1[20]*_t488;
  const double _t492 = _hc1[6]*_t159 + _t460 + _t461 + _t491;
  const double _t493 = -_hc1[17]*_t488;
  const double _t494 = _hc1[2]*_t159;
  const double _t495 = _t464 + _t465 + _t493 + _t494;
  const double _t496 = _hc1[1]*_t484 - _t15*_t490 + _t159*_t88 + _t19*_t492 + _t25*_t495 + _t453 + _t468 + _t487;
  const double _t497 = _hc2[0]*_t496;
  const double _t498 = _t160*_t422 + _t164*_t324 + _t423 + _t424 + _t486 + _t497;
  const double _t499 = _t145*_t37;
  const double _t500 = _t173*_t29;
  const double _t501 = _t154*_t35;
  const double _t502 = _t177*_t26;
  const double _t503 = _t108*_t46;
  const double _t504 = _t116*_t44;
  const double _t505 = _t147*_t258;
  const double _t506 = _hc2[6]*_t505;
  const double _t507 = _t506*_t7;
  const double _t508 = _t327*_t43;
  const double _t509 = _t328*_t43;
  const double _t510 = _hc2[6]*_t172 + (0.1e1 / 0.2e1)*_t508 + (0.1e1 / 0.2e1)*_t509;
  const double _t511 = _t331*_t43;
  const double _t512 = _t332*_t43;
  const double _t513 = _hc2[2]*_t172;
  const double _t514 = (0.1e1 / 0.2e1)*_t511 + (0.1e1 / 0.2e1)*_t512 + _t513;
  const double _t515 = _t334*_t43;
  const double _t516 = (0.1e1 / 0.2e1)*_hc4[10]*_t10*_t33*_t41 - _t437;
  const double _t517 = _t258*_t434;
  const double _t518 = _t517*_t7;
  const double _t519 = (0.1e1 / 0.2e1)*_hc4[20]*_t10*_t33*_t41 - _t441;
  const double _t520 = -_t104*_t439 - _t15*_t519 + _t446;
  const double _t521 = _t19*_t516 + _t518 + _t520;
  const double _t522 = _hc2[1]*_t521 + _t102*_t144 + _t19*_t510 + _t25*_t514 + _t507 + (0.1e1 / 0.2e1)*_t515;
  const double _t523 = _hc1[0]*_t522;
  const double _t524 = _t360*_t43;
  const double _t525 = _t361*_t43;
  const double _t526 = _hc1[6]*_t172 + _t459 + (0.1e1 / 0.2e1)*_t524 + (0.1e1 / 0.2e1)*_t525;
  const double _t527 = _t366*_t43;
  const double _t528 = _t367*_t43;
  const double _t529 = _hc1[2]*_t172;
  const double _t530 = _t463 + (0.1e1 / 0.2e1)*_t527 + (0.1e1 / 0.2e1)*_t528 + _t529;
  const double _t531 = _hc1[6]*_t505;
  const double _t532 = _t531*_t7;
  const double _t533 = _t365*_t43;
  const double _t534 = _t353*_t43;
  const double _t535 = _t354*_t43;
  const double _t536 = _hc1[16]*_t172 + _t455 + (0.1e1 / 0.2e1)*_t534 + (0.1e1 / 0.2e1)*_t535;
  const double _t537 = -_t15*_t536 + _t452;
  const double _t538 = _hc1[1]*_t521 + _t113*_t144 + _t19*_t526 + _t25*_t530 + _t532 + (0.1e1 / 0.2e1)*_t533 + _t537;
  const double _t539 = _hc2[0]*_t538;
  const double _t540 = _t1*(_t499 + _t500 + _t501 + _t502 + (0.1e1 / 0.2e1)*_t503 + (0.1e1 / 0.2e1)*_t504 + _t523 + _t539) + _t156 + _t179;
  const double _t541 = _hc2[6]*_t181 + _t508 + _t509;
  const double _t542 = _hc2[2]*_t181;
  const double _t543 = _t511 + _t512 + _t542;
  const double _t544 = _hc4[10]*_t10*_t33*_t41 - _t478;
  const double _t545 = _hc4[20]*_t10*_t33*_t41 - _t481;
  const double _t546 = -_t104*_t480 - _t15*_t545 + _t483;
  const double _t547 = _t19*_t544 + 0.2e1*_t518 + _t546;
  const double _t548 = _hc2[1]*_t547 + _t102*_t159 + _t19*_t541 + _t25*_t543 + 0.2e1*_t507 + _t515;
  const double _t549 = _hc1[0]*_t548;
  const double _t550 = _hc1[6]*_t181 + _t491 + _t524 + _t525;
  const double _t551 = _hc1[2]*_t181;
  const double _t552 = _t493 + _t527 + _t528 + _t551;
  const double _t553 = _hc1[16]*_t181 + _t489 + _t534 + _t535;
  const double _t554 = -_t15*_t553 + _t487;
  const double _t555 = _hc1[1]*_t547 + _t113*_t159 + _t19*_t550 + _t25*_t552 + 0.2e1*_t532 + _t533 + _t554;
  const double _t556 = _hc2[0]*_t555;
  const double _t557 = _t184*_t26;
  const double _t558 = _t164*_t35;
  const double _t559 = _t182*_t29;
  const double _t560 = _t160*_t37;
  const double _t561 = _t503 + _t504;
  const double _t562 = 0.2e1*_t37;
  const double _t563 = _t126*_t46;
  const double _t564 = _t128*_t44;
  const double _t565 = _t380*_t43;
  const double _t566 = _t381*_t43;
  const double _t567 = _t383*_t42;
  const double _t568 = _t33*_t516 + _t520 + (0.1e1 / 0.2e1)*_t567;
  const double _t569 = _hc2[1]*_t568 + _t102*_t172 + _t33*_t510 + _t34*_t514 + (0.1e1 / 0.2e1)*_t565 + (0.1e1 / 0.2e1)*_t566;
  const double _t570 = _hc1[0]*_t569;
  const double _t571 = _t393*_t43;
  const double _t572 = _t394*_t43;
  const double _t573 = _hc1[1]*_t568 + _t113*_t172 + _t33*_t526 + _t34*_t530 + _t537 + (0.1e1 / 0.2e1)*_t571 + (0.1e1 / 0.2e1)*_t572;
  const double _t574 = _hc2[0]*_t573;
  const double _t575 = _t132*_t177 + _t173*_t562 + (0.1e1 / 0.2e1)*_t563 + (0.1e1 / 0.2e1)*_t564 + _t570 + _t574;
  const double _t576 = _t1*_t575 + 0.2e1*_t174 + 0.2e1*_t178 + _t186;
  const double _t577 = _t33*_t544 + _t546 + _t567;
  const double _t578 = _hc2[1]*_t577 + _t102*_t181 + _t33*_t541 + _t34*_t543 + _t565 + _t566;
  const double _t579 = _hc1[0]*_t578;
  const double _t580 = _hc1[1]*_t577 + _t113*_t181 + _t33*_t550 + _t34*_t552 + _t554 + _t571 + _t572;
  const double _t581 = _hc2[0]*_t580;
  const double _t582 = _t132*_t184 + _t182*_t562 + _t563 + _t564 + _t579 + _t581;
  const double _t583 = _t190*_t63;
  const double _t584 = _t197*_t230;
  const double _t585 = _t190*_t64;
  const double _t586 = _t197*_t231;
  const double _t587 = _hc4[6]*_t189*_t19;
  const double _t588 = _t188*_t21;
  const double _t589 = _hc4[16]*_t188;
  const double _t591 = (0.1e1 / 0.3e1)*_t588 + _t589*_t590;
  const double _t592 = -0.1e1 / 0.4e1*_t587 + _t591;
  const double _t593 = _t43*_t431;
  const double _t594 = _hc2[1]*_t592 - 0.1e1 / 0.4e1*_t583 + (0.1e1 / 0.4e1)*_t584 - 0.1e1 / 0.4e1*_t585 + (0.1e1 / 0.4e1)*_t586 + _t593;
  const double _t595 = _hc1[0]*_t594;
  const double _t596 = _t43*_t466;
  const double _t597 = _t190*_t87;
  const double _t598 = _t190*_t86;
  const double _t599 = _t197*_t290;
  const double _t600 = _t197*_t289;
  const double _t602 = _hc1[17]*_t218;
  const double _t603 = _t196*_t602;
  const double _t604 = _hc4[1]*_t188;
  const double _t605 = _hc1[16]*_t604;
  const double _t606 = _t590*_t605 - _t601*_t603;
  const double _t607 = _hc1[1]*_t592 + _t596 - 0.1e1 / 0.4e1*_t597 - 0.1e1 / 0.4e1*_t598 + (0.1e1 / 0.4e1)*_t599 + (0.1e1 / 0.4e1)*_t600 + _t606;
  const double _t608 = _hc2[0]*_t607;
  const double _t609 = _t193*_t26;
  const double _t610 = _t191*_t29;
  const double _t611 = _t202*_t26;
  const double _t612 = _t198*_t29;
  const double _t613 = _t145*_t46 + _t154*_t44;
  const double _t614 = _t595 + _t608 - 0.1e1 / 0.4e1*_t609 - 0.1e1 / 0.4e1*_t610 + (0.1e1 / 0.4e1)*_t611 + (0.1e1 / 0.4e1)*_t612 + _t613;
  const double _t615 = _t1*_t614 + _t204;
  const double _t616 = _t149*_t589;
  const double _t617 = (0.2e1 / 0.3e1)*_t588 + (0.1e1 / 0.12e2)*_t616;
  const double _t618 = -0.1e1 / 0.2e1*_t587 + _t617;
  const double _t619 = (0.1e1 / 0.2e1)*_t43;
  const double _t620 = _hc2[1]*_t618 + _t474*_t619 - 0.1e1 / 0.2e1*_t583 + (0.1e1 / 0.2e1)*_t584 - 0.1e1 / 0.2e1*_t585 + (0.1e1 / 0.2e1)*_t586 + _t593;
  const double _t621 = _hc1[0]*_t620;
  const double _t622 = _t4*_t603;
  const double _t623 = _t150*_t605 - 0.1e1 / 0.12e2*_t622;
  const double _t624 = _hc1[1]*_t618 + _t494*_t619 + _t596 - 0.1e1 / 0.2e1*_t597 - 0.1e1 / 0.2e1*_t598 + (0.1e1 / 0.2e1)*_t599 + (0.1e1 / 0.2e1)*_t600 + _t623;
  const double _t625 = _hc2[0]*_t624;
  const double _t626 = _t160*_t46;
  const double _t627 = _t164*_t44;
  const double _t628 = -0.1e1 / 0.2e1*_t609 - 0.1e1 / 0.2e1*_t610 + (0.1e1 / 0.2e1)*_t611 + (0.1e1 / 0.2e1)*_t612;
  const double _t629 = _t613 + _t621 + _t625 + (0.1e1 / 0.2e1)*_t626 + (0.1e1 / 0.2e1)*_t627 + _t628;
  const double _t630 = _t1*_t629 + _t206;
  const double _t631 = (0.4e1 / 0.3e1)*_t588 + (0.1e1 / 0.6e1)*_t616;
  const double _t632 = -_t587 + _t631;
  const double _t633 = 0.2e1*_t43;
  const double _t634 = _hc2[1]*_t632 + _t474*_t633 - _t583 + _t584 - _t585 + _t586;
  const double _t635 = _hc1[0]*_t634;
  const double _t636 = _t162*_t605 - 0.1e1 / 0.6e1*_t622;
  const double _t637 = _hc1[1]*_t632 + _t494*_t633 - _t597 - _t598 + _t599 + _t600 + _t636;
  const double _t638 = _hc2[0]*_t637;
  const double _t639 = -_t609 - _t610 + _t611 + _t612;
  const double _t640 = 0.2e1*_t626 + 0.2e1*_t627 + _t635 + _t638 + _t639;
  const double _t641 = _t100*_t190;
  const double _t642 = _t197*_t331;
  const double _t643 = _t101*_t190;
  const double _t644 = _t197*_t332;
  const double _t645 = _hc4[6]*_t189*_t33;
  const double _t646 = _t591 - 0.1e1 / 0.4e1*_t645;
  const double _t647 = _t43*_t513;
  const double _t648 = _hc2[1]*_t646 - 0.1e1 / 0.4e1*_t641 + (0.1e1 / 0.4e1)*_t642 - 0.1e1 / 0.4e1*_t643 + (0.1e1 / 0.4e1)*_t644 + _t647;
  const double _t649 = _hc1[0]*_t648;
  const double _t650 = _t43*_t529;
  const double _t651 = _t112*_t190;
  const double _t652 = _t111*_t190;
  const double _t653 = _t197*_t367;
  const double _t654 = _t197*_t366;
  const double _t655 = _hc1[1]*_t646 + _t606 + _t650 - 0.1e1 / 0.4e1*_t651 - 0.1e1 / 0.4e1*_t652 + (0.1e1 / 0.4e1)*_t653 + (0.1e1 / 0.4e1)*_t654;
  const double _t656 = _hc2[0]*_t655;
  const double _t657 = _t193*_t35;
  const double _t658 = _t191*_t37;
  const double _t659 = _t202*_t35;
  const double _t660 = _t198*_t37;
  const double _t661 = _t173*_t46;
  const double _t662 = _t177*_t44;
  const double _t663 = _t661 + _t662;
  const double _t664 = _t649 + _t656 - 0.1e1 / 0.4e1*_t657 - 0.1e1 / 0.4e1*_t658 + (0.1e1 / 0.4e1)*_t659 + (0.1e1 / 0.4e1)*_t660 + _t663;
  const double _t665 = _t1*_t664 + _t204;
  const double _t666 = _t617 - 0.1e1 / 0.2e1*_t645;
  const double _t667 = _hc2[1]*_t666 + _t542*_t619 - 0.1e1 / 0.2e1*_t641 + (0.1e1 / 0.2e1)*_t642 - 0.1e1 / 0.2e1*_t643 + (0.1e1 / 0.2e1)*_t644 + _t647;
  const double _t668 = _hc1[0]*_t667;
  const double _t669 = _hc1[1]*_t666 + _t551*_t619 + _t623 + _t650 - 0.1e1 / 0.2e1*_t651 - 0.1e1 / 0.2e1*_t652 + (0.1e1 / 0.2e1)*_t653 + (0.1e1 / 0.2e1)*_t654;
  const double _t670 = _hc2[0]*_t669;
  const double _t671 = _t182*_t46;
  const double _t672 = _t184*_t44;
  const double _t673 = -0.1e1 / 0.2e1*_t657 - 0.1e1 / 0.2e1*_t658 + (0.1e1 / 0.2e1)*_t659 + (0.1e1 / 0.2e1)*_t660;
  const double _t674 = _t663 + _t668 + _t670 + (0.1e1 / 0.2e1)*_t671 + (0.1e1 / 0.2e1)*_t672 + _t673;
  const double _t675 = _t1*_t674 + _t206;
  const double _t676 = _t631 - _t645;
  const double _t677 = _hc2[1]*_t676 + _t542*_t633 - _t641 + _t642 - _t643 + _t644;
  const double _t678 = _hc1[0]*_t677;
  const double _t679 = _hc1[1]*_t676 + _t551*_t633 + _t636 - _t651 - _t652 + _t653 + _t654;
  const double _t680 = _hc2[0]*_t679;
  const double _t681 = 0.2e1*_t182;
  const double _t682 = 0.2e1*_t184;
  const double _t683 = -_t657 - _t658 + _t659 + _t660;
  const double _t684 = _t44*_t682 + _t46*_t681 + _t678 + _t680 + _t683;
  const double _t685 = (0.3e1 / 0.8e1)*_hc2[1];
  const double _t687 = _hc4[1]*_t10*_t686;
  const double _t688 = _hc1[0]*_t687;
  const double _t689 = (0.3e1 / 0.8e1)*_hc1[1];
  const double _t690 = _hc2[0]*_t687;
  const double _t692 = _t139*_t195;
  const double _t693 = _t691*_t692;
  const double _t694 = (0.3e1 / 0.8e1)*_t693;
  const double _t695 = _hc1[0]*_hc2[2];
  const double _t696 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t697 = _t218*_t696;
  const double _t698 = _t188*_t697;
  const double _t699 = _hc2[3]*_t698;
  const double _t700 = _hc1[0]*_t699;
  const double _t701 = _t200*_t693;
  const double _t702 = _hc2[2]*_t698;
  const double _t703 = _hc1[2]*_hc2[0];
  const double _t704 = _hc1[2]*_t698;
  const double _t705 = _hc1[3]*_t698;
  const double _t706 = _hc2[0]*_t705;
  const double _t707 = _t685*_t688 + _t685*_t704 + _t689*_t690 + _t689*_t702 - _t694*_t695 - _t694*_t703 + (0.1e1 / 0.8e1)*_t700 - 0.3e1 / 0.4e1*_t701 + (0.1e1 / 0.8e1)*_t706;
  const double _t708 = _t1*_t707;
  const double _t709 = (0.3e1 / 0.4e1)*_hc2[1];
  const double _t710 = (0.3e1 / 0.4e1)*_hc1[1];
  const double _t711 = (0.3e1 / 0.4e1)*_t693;
  const double _t712 = _t688*_t709 + _t690*_t710 - _t695*_t711 + (0.1e1 / 0.4e1)*_t700 - 0.3e1 / 0.2e1*_t701 + _t702*_t710 - _t703*_t711 + _t704*_t709 + (0.1e1 / 0.4e1)*_t706;
  const double _t713 = _t1*_t712;
  const double _t714 = (0.3e1 / 0.2e1)*_hc2[1];
  const double _t715 = (0.3e1 / 0.2e1)*_hc1[1];
  const double _t716 = (0.3e1 / 0.2e1)*_t693;
  const double _t717 = _t688*_t714 + _t690*_t715 - _t695*_t716 + (0.1e1 / 0.2e1)*_t700 - 0.3e1*_t701 + _t702*_t715 - _t703*_t716 + _t704*_t714 + (0.1e1 / 0.2e1)*_t706;
  const double _t718 = _t1*_t717;
  const double _t719 = 0.3e1*_hc2[1];
  const double _t720 = 0.3e1*_hc1[1];
  const double _t721 = 0.3e1*_t693;
  const double _t722 = _t688*_t719 + _t690*_t720 - _t695*_t721 + _t700 - 0.6e1*_t701 + _t702*_t720 - _t703*_t721 + _t704*_t719 + _t706;
  const double d3F_dna3 = _t1*(_t213 + _t216 + _t310) + _t210 - _t211*_t97 + 0.3e1*_t79 + 0.3e1*_t90 + 0.3e1*_t91 + 0.3e1*_t94 + 0.6e1*_t95;
  const double d3F_dna2_dnb = _t1*(_t116*_t324 + _t122*_t55 - _t15*_t317 + _t213 + _t29*_t322 + _t312 + _t313 + _t321 + _t323 + _t325 + _t351 + _t372 + _t55*_t97 + _t60*_t93) + _t210 - _t373*_t52 + _t376 + _t98;
  const double d3F_dna_dnb2 = _t1*(-_hc3[1]*_t220 - _hc3[1]*_t59 + _t116*_t132 + _t118*_t377 + _t322*_t37 + _t391 + _t399 + _t401 + _t402 + _t403 + _t405) + _t133 + _t376 + _t406;
  const double d3F_dnb3 = _t1*(_t405 + _t420) + 0.3e1*_t127 + 0.3e1*_t129 + 0.3e1*_t130 + 0.3e1*_t131 + _t37*_t421 + _t406;
  const double d3F_dna2_dgaa = _t472;
  const double d3F_dna2_dgab = _t1*_t498 + 0.2e1*_t161 + 0.2e1*_t165 + _t324*_t46 + _t422*_t44;
  const double d3F_dna2_dgbb = _t472;
  const double d3F_dna_dnb_dgaa = _t540;
  const double d3F_dna_dnb_dgab = _t1*(_t549 + _t556 + _t557 + _t558 + _t559 + _t560 + _t561) + _t167 + _t187;
  const double d3F_dna_dnb_dgbb = _t540;
  const double d3F_dnb2_dgaa = _t576;
  const double d3F_dnb2_dgab = _t1*_t582 + _t132*_t46 + 0.2e1*_t183 + 0.2e1*_t185 + _t44*_t562;
  const double d3F_dnb2_dgbb = _t576;
  const double d3F_dna_dgaa2 = _t615;
  const double d3F_dna_dgaa_dgab = _t630;
  const double d3F_dna_dgaa_dgbb = _t615;
  const double d3F_dna_dgab2 = _t1*_t640 + _t208;
  const double d3F_dna_dgab_dgbb = _t630;
  const double d3F_dna_dgbb2 = _t615;
  const double d3F_dnb_dgaa2 = _t665;
  const double d3F_dnb_dgaa_dgab = _t675;
  const double d3F_dnb_dgaa_dgbb = _t665;
  const double d3F_dnb_dgab2 = _t1*_t684 + _t208;
  const double d3F_dnb_dgab_dgbb = _t675;
  const double d3F_dnb_dgbb2 = _t665;
  const double d3F_dgaa3 = _t708;
  const double d3F_dgaa2_dgab = _t713;
  const double d3F_dgaa2_dgbb = _t708;
  const double d3F_dgaa_dgab2 = _t718;
  const double d3F_dgaa_dgab_dgbb = _t713;
  const double d3F_dgaa_dgbb2 = _t708;
  const double d3F_dgab3 = _t1*_t722;
  const double d3F_dgab2_dgbb = _t718;
  const double d3F_dgab_dgbb2 = _t713;
  const double d3F_dgbb3 = _t708;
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
  const double _t725 = (0.16e2 / 0.9e1)*_t20;
  const double _t726 = (0.2e1 / 0.3e1)*_t10*_t4;
  const double _t727 = (0.140e3 / 0.81e2)*_t258;
  const double _t729 = 0.24e2*_t218;
  const double _t730 = pow(_t1, -0.5e1);
  const double _t731 = 0.24e2*_t7*_t730;
  const double _t732 = -_t729 + _t731;
  const double _t733 = _t4*_t443;
  const double _t734 = 0.3e1*_t221;
  const double _t735 = _t209*_t4;
  const double _t736 = 0.3e1*_t61;
  const double _t785 = _t12*_t259;
  const double _t798 = (0.28e2 / 0.3e1)*_t12*_t74;
  const double _t804 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t857 = 0.12e2*_t218;
  const double _t858 = _t731 - _t857;
  const double _t859 = 0.2e1*_t311;
  const double _t890 = (0.28e2 / 0.27e2)*_t74;
  const double _t928 = _t4*_t890;
  const double _t945 = _t217*_t7;
  const double _t948 = _t58*_t7;
  const double _t949 = _t4*_t52;
  const double _t996 = 0.18e2*_t219;
  const double _t1015 = _t729 + _t731;
  const double _t1016 = 0.3e1*_t407;
  const double _t1017 = 0.3e1*_t124;
  const double _t1033 = _t41*_t450;
  const double _t1034 = (0.1e1 / 0.9e1)*_t1033;
  const double _t1043 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1107 = (0.2e1 / 0.9e1)*_t1033;
  const double _t1160 = _t258*_t7;
  const double _t1161 = _t1160*_t41;
  const double _t1231 = _t7*_t804;
  const double _t1297 = (0.1e1 / 0.3e1)*_t20;
  const double _t1298 = _t188*_t590;
  const double _t1357 = _t149*_t188;
  const double _t1358 = (0.1e1 / 0.12e2)*_t1357;
  const double _t1377 = (0.1e1 / 0.6e1)*_t1357;
  const double _t1564 = _t139*_t5;
  const double _t723 = -0.56e2 / 0.27e2*_t51*_t74;
  const double _t724 = _t4*_t97;
  const double _t728 = _t51*_t727;
  const double _t737 = _hc3[9]*_t266;
  const double _t738 = -_t737;
  const double _t739 = _hc3[12]*_t55;
  const double _t740 = -_hc3[14]*_t15;
  const double _t741 = -_hc3[13]*_t15;
  const double _t742 = _hc3[11]*_t19 + _t741;
  const double _t743 = _hc3[10]*_t55;
  const double _t744 = _hc3[11]*_t15;
  const double _t745 = _hc3[8]*_t19 - _t744;
  const double _t746 = _hc3[7]*_t61 - _t15*_t742 + _t19*_t745 + _t743;
  const double _t747 = _hc3[6]*_t266;
  const double _t748 = -_t747;
  const double _t749 = _hc3[7]*_t55;
  const double _t750 = -_hc3[8]*_t15;
  const double _t751 = 0.4e1*_t29;
  const double _t752 = 0.4e1*_t26;
  const double _t753 = 0.3e1*_t77;
  const double _t754 = 0.3e1*_t263;
  const double _t755 = _hc2[13]*_t19;
  const double _t756 = _hc2[11]*_t25;
  const double _t757 = _t755 + _t756;
  const double _t758 = _hc2[10]*_t61;
  const double _t759 = _hc2[11]*_t19;
  const double _t760 = _hc2[8]*_t25;
  const double _t761 = _t759 + _t760;
  const double _t762 = _hc2[7]*_t77;
  const double _t763 = _t19*_t757 + _t25*_t761 + _t758 + _t762;
  const double _t764 = _hc2[6]*_t221;
  const double _t765 = _hc2[7]*_t61;
  const double _t766 = _hc2[8]*_t19;
  const double _t767 = _hc2[4]*_t25;
  const double _t768 = _hc2[3]*_t77;
  const double _t769 = _hc2[2]*_t263;
  const double _t770 = _hc0[24]*_t15 + _hc4[13]*_t66;
  const double _t771 = -_hc4[23]*_t15;
  const double _t772 = _hc4[13]*_t19 + _t771;
  const double _t773 = _hc0[30]*_t15 + _hc4[23]*_t66;
  const double _t774 = _hc0[24]*_t19 - _t773;
  const double _t775 = _hc0[22]*_t55 + _hc4[10]*_t242;
  const double _t776 = _hc4[20]*_t55;
  const double _t777 = _hc4[10]*_t61;
  const double _t778 = -_hc4[29]*_t15;
  const double _t779 = _hc4[23]*_t19 + _t778;
  const double _t780 = -_t15*_t779 + _t19*_t772 + _t776 + _t777;
  const double _t781 = _hc0[33]*_t15 + _hc4[29]*_t66;
  const double _t782 = _hc0[30]*_t19 - _t781;
  const double _t783 = _hc0[28]*_t55 + _hc4[20]*_t242;
  const double _t784 = _hc0[22]*_t61 - _t15*_t782 + _t19*_t774 - _t66*_t779 + _t783;
  const double _t786 = _hc4[6]*_t785;
  const double _t787 = _hc0[19]*_t266;
  const double _t788 = -_t786 - _t787;
  const double _t789 = _t251*_t258;
  const double _t790 = _hc4[16]*_t266;
  const double _t791 = -_t790;
  const double _t792 = _hc4[6]*_t221;
  const double _t793 = _hc4[26]*_t55;
  const double _t794 = _hc4[20]*_t61;
  const double _t795 = -_hc4[32]*_t15;
  const double _t796 = _hc4[29]*_t19 + _t795;
  const double _t797 = -_t15*_t796 + _t19*_t779 + _t793 + _t794;
  const double _t799 = _hc0[34]*_t15 + _hc4[32]*_t66;
  const double _t800 = _hc0[31]*_t55 + _hc4[26]*_t242;
  const double _t801 = _hc4[16]*_t785;
  const double _t802 = _hc0[25]*_t266;
  const double _t803 = -_t801 - _t802;
  const double _t805 = _t23*_t727 + (0.3640e4 / 0.81e2)*_t73*_t804;
  const double _t806 = _hc0[5]*_t732 - _t15*(_hc0[19]*_t221 - _t15*(_hc0[28]*_t61 - _t15*(_hc0[33]*_t19 - _t799) + _t19*_t782 - _t66*_t796 + _t800) + _t19*_t784 + _t215*_t254 + _t222*_t241 + _t249*_t410 - _t66*_t797 + _t803) + _t19*(_hc0[9]*_t221 - _t15*_t784 + _t19*(_hc0[12]*_t61 - _t15*_t774 + _t19*(_hc0[14]*_t19 - _t770) - _t66*_t772 + _t775) + _t215*_t241 + _t222*_t236 + _t239*_t410 - _t66*_t780 + _t788) + _t244*_t736 + _t250*_t798 + _t256*_t735 - _t257*_t443 - _t66*(-_t15*_t797 + _t19*_t780 + _t215*_t249 + _t222*_t239 + _t791 + _t792) + _t68*_t734 - 0.280e3 / 0.9e1*_t789 + _t805;
  const double _t807 = _hc1[15]*_t4*_t727;
  const double _t808 = -_hc1[25]*_t266;
  const double _t809 = _hc1[31]*_t55;
  const double _t810 = -_hc1[34]*_t15;
  const double _t811 = -_hc1[33]*_t15;
  const double _t812 = _hc1[29]*_t25 + _hc1[30]*_t19 + _t811;
  const double _t813 = -_hc1[32]*_t15;
  const double _t814 = _hc1[29]*_t19;
  const double _t815 = _hc1[27]*_t25;
  const double _t816 = _t813 + _t814 + _t815;
  const double _t817 = _hc1[28]*_t55;
  const double _t818 = -_hc1[30]*_t15;
  const double _t819 = _hc1[23]*_t25 + _hc1[24]*_t19 + _t818;
  const double _t820 = -_hc1[29]*_t15;
  const double _t821 = _hc1[23]*_t19;
  const double _t822 = _hc1[21]*_t25;
  const double _t823 = _t820 + _t821 + _t822;
  const double _t824 = _hc1[20]*_t77 + _hc1[22]*_t61 - _t15*_t812 + _t19*_t819 + _t25*_t823 + _t817;
  const double _t825 = _hc1[26]*_t55;
  const double _t826 = _hc1[20]*_t61;
  const double _t827 = -_hc1[27]*_t15;
  const double _t828 = _hc1[21]*_t19;
  const double _t829 = _hc1[18]*_t25;
  const double _t830 = _t827 + _t828 + _t829;
  const double _t831 = _hc1[17]*_t77;
  const double _t832 = -_t15*_t816 + _t19*_t823 + _t25*_t830 + _t825 + _t826 + _t831;
  const double _t833 = -_hc1[19]*_t266;
  const double _t834 = _hc1[22]*_t55;
  const double _t835 = -_hc1[24]*_t15;
  const double _t836 = -_hc1[23]*_t15;
  const double _t837 = _hc1[13]*_t19;
  const double _t838 = _hc1[11]*_t25;
  const double _t839 = _t836 + _t837 + _t838;
  const double _t840 = _hc1[20]*_t55;
  const double _t841 = _hc1[10]*_t61;
  const double _t842 = -_hc1[21]*_t15;
  const double _t843 = _hc1[11]*_t19;
  const double _t844 = _hc1[8]*_t25;
  const double _t845 = _t842 + _t843 + _t844;
  const double _t846 = _hc1[7]*_t77;
  const double _t847 = -_t15*_t823 + _t19*_t839 + _t25*_t845 + _t840 + _t841 + _t846;
  const double _t848 = -_hc1[16]*_t266;
  const double _t849 = _hc1[6]*_t221;
  const double _t850 = _hc1[17]*_t55;
  const double _t851 = _hc1[7]*_t61;
  const double _t852 = -_hc1[18]*_t15;
  const double _t853 = _hc1[8]*_t19;
  const double _t854 = _hc1[4]*_t25;
  const double _t855 = _hc1[3]*_t77;
  const double _t856 = _hc1[2]*_t263;
  const double _t860 = 0.2e1*_t349;
  const double _t861 = _hc2[13]*_t34 + _hc2[14]*_t33;
  const double _t862 = _hc2[13]*_t33;
  const double _t863 = _hc2[11]*_t34;
  const double _t864 = _t862 + _t863;
  const double _t865 = _hc2[11]*_t33;
  const double _t866 = _hc2[8]*_t34;
  const double _t867 = _t865 + _t866;
  const double _t868 = _hc2[7]*_t107;
  const double _t869 = _hc2[10]*_t60 + _t19*_t864 + _t25*_t867 + _t868;
  const double _t870 = _hc2[6]*_t311;
  const double _t871 = _hc2[8]*_t33;
  const double _t872 = _hc2[4]*_t34;
  const double _t873 = _t871 + _t872;
  const double _t874 = _hc2[3]*_t107;
  const double _t875 = _hc2[2]*_t349;
  const double _t876 = _hc0[14]*_t33 - _t770;
  const double _t877 = _hc4[13]*_t33 + _t771;
  const double _t878 = _hc0[24]*_t33 - _t773;
  const double _t879 = -_t15*_t878 - _t66*_t877 + _t775;
  const double _t880 = _hc4[23]*_t33 + _t778;
  const double _t881 = -_t15*_t880 + _t776;
  const double _t882 = _hc4[10]*_t60 + _t19*_t877 + _t881;
  const double _t883 = _hc0[30]*_t33 - _t781;
  const double _t884 = -_t15*_t883 - _t66*_t880 + _t783;
  const double _t885 = _hc0[22]*_t60 + _t19*_t878 + _t884;
  const double _t886 = _hc4[6]*_t311;
  const double _t887 = _hc4[29]*_t33 + _t795;
  const double _t888 = -_t15*_t887 + _t793;
  const double _t889 = _hc4[20]*_t60 + _t19*_t880 + _t888;
  const double _t891 = -_t15*(_hc0[33]*_t33 - _t799) - _t66*_t887 + _t800;
  const double _t892 = _t215*_t348 + _t345*_t410 + _t805;
  const double _t893 = _hc0[5]*_t858 + _t103*_t221 - _t104*_t785 - _t105*_t266 - _t15*(_hc0[19]*_t311 - _t15*(_hc0[28]*_t60 + _t19*_t883 + _t891) + _t19*_t885 + _t241*_t60 + _t242*_t249 + _t242*_t343 + _t254*_t55 + _t339*_t61 + _t346*_t55 - _t66*_t889 + _t803) + _t19*(_hc0[9]*_t311 - _t15*_t885 + _t19*(_hc0[12]*_t60 + _t19*_t876 + _t879) + _t236*_t60 + _t239*_t242 + _t241*_t55 + _t242*_t338 + _t336*_t61 + _t339*_t55 - _t66*_t882 + _t788) + _t222*_t341 + _t242*_t250 + _t244*_t60 + _t256*_t55 - _t257*_t890 - _t66*(-_t15*_t889 + _t19*_t882 + _t239*_t60 + _t249*_t55 + _t338*_t61 + _t343*_t55 + _t791 + _t886) + _t68*_t859 - 0.560e3 / 0.27e2*_t789 + _t892;
  const double _t894 = _hc1[23]*_t34 + _hc1[24]*_t33 + _t818;
  const double _t895 = _hc1[23]*_t33;
  const double _t896 = _hc1[21]*_t34;
  const double _t897 = _t820 + _t895 + _t896;
  const double _t898 = _hc1[29]*_t34 + _hc1[30]*_t33 + _t811;
  const double _t899 = -_t15*_t898 + _t817;
  const double _t900 = _hc1[20]*_t107 + _hc1[22]*_t60 + _t19*_t894 + _t25*_t897 + _t899;
  const double _t901 = _hc1[13]*_t34 + _hc1[14]*_t33 + _t835;
  const double _t902 = _hc1[13]*_t33;
  const double _t903 = _hc1[11]*_t34;
  const double _t904 = _t836 + _t902 + _t903;
  const double _t905 = -_t15*_t894 + _t834;
  const double _t906 = _hc1[7]*_t107;
  const double _t907 = _hc1[11]*_t33;
  const double _t908 = _hc1[8]*_t34;
  const double _t909 = _t842 + _t907 + _t908;
  const double _t910 = -_t15*_t897 + _t840;
  const double _t911 = _hc1[10]*_t60 + _t19*_t904 + _t25*_t909 + _t906 + _t910;
  const double _t912 = _hc1[6]*_t311;
  const double _t913 = _hc1[17]*_t107;
  const double _t914 = _hc1[21]*_t33;
  const double _t915 = _hc1[18]*_t34;
  const double _t916 = _t827 + _t914 + _t915;
  const double _t917 = _hc1[29]*_t33;
  const double _t918 = _hc1[27]*_t34;
  const double _t919 = _t813 + _t917 + _t918;
  const double _t920 = -_t15*_t919 + _t825;
  const double _t921 = _hc1[20]*_t60 + _t19*_t897 + _t25*_t916 + _t913 + _t920;
  const double _t922 = _hc1[3]*_t107;
  const double _t923 = _hc1[8]*_t33;
  const double _t924 = _hc1[4]*_t34;
  const double _t925 = _t852 + _t923 + _t924;
  const double _t926 = -_t15*_t916 + _t850;
  const double _t927 = _hc1[2]*_t349;
  const double _t929 = -_t15*(_hc1[32]*_t34 + _hc1[33]*_t33 + _t810) + _t809;
  const double _t930 = _t215*_t358 + _t807;
  const double _t931 = _hc3[8]*_t33 - _t744;
  const double _t932 = _hc3[11]*_t33 + _t741;
  const double _t933 = -_t15*_t932 + _t743;
  const double _t934 = _hc3[7]*_t60 + _t19*_t931 + _t933;
  const double _t935 = _hc3[4]*_t33 + _t750;
  const double _t936 = -_t15*_t931 + _t749;
  const double _t937 = 0.3e1*_t26;
  const double _t938 = 0.3e1*_t29;
  const double _t939 = 0.3e1*_t116;
  const double _t940 = 0.3e1*_t108;
  const double _t941 = -_t15*(_hc3[13]*_t33 + _t740) + _t739;
  const double _t942 = _t215*_t317 + _t728;
  const double _t943 = 0.6e1*_t26;
  const double _t944 = 0.6e1*_t108;
  const double _t946 = _hc3[1]*_t857;
  const double _t947 = 0.8e1*_t118;
  const double _t950 = 0.4e1*_t37;
  const double _t951 = 0.4e1*_t116;
  const double _t952 = _hc3[1]*_t731;
  const double _t953 = _hc2[5]*_t731;
  const double _t954 = _hc2[10]*_t125 + _hc2[12]*_t124 + _t33*_t861 + _t34*_t864;
  const double _t955 = _hc2[10]*_t124;
  const double _t956 = _hc2[7]*_t125;
  const double _t957 = _t33*_t864 + _t34*_t867 + _t955 + _t956;
  const double _t958 = _hc2[7]*_t124;
  const double _t959 = _hc2[3]*_t125;
  const double _t960 = _t33*_t867 + _t34*_t873 + _t958 + _t959;
  const double _t961 = _hc2[2]*_t389;
  const double _t962 = _hc0[5]*_t731;
  const double _t963 = _hc4[10]*_t124;
  const double _t964 = _t33*_t877 + _t881 + _t963;
  const double _t965 = _t66*_t964;
  const double _t966 = _hc0[22]*_t124 + _t33*_t878 + _t884;
  const double _t967 = _t15*_t966;
  const double _t968 = _hc0[12]*_t124 + _t33*_t876 + _t879;
  const double _t969 = _t104*_t12*_t258;
  const double _t970 = _hc4[20]*_t124;
  const double _t971 = _t33*_t880 + _t888 + _t970;
  const double _t972 = _t15*_t971;
  const double _t973 = _t66*_t971;
  const double _t974 = _t15*(_hc0[28]*_t124 + _t33*_t883 + _t891);
  const double _t975 = _t103*_t859 - _t105*_t928 - _t15*(-_hc0[19]*_t220 - _hc0[19]*_t59 + (0.56e2 / 0.9e1)*_t12*_t343*_t74 + _t19*_t966 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t346 + 0.4e1*_t339*_t58*_t7 - _t801 - _t802 - _t973 - _t974) + _t19*(-_hc0[9]*_t220 - _hc0[9]*_t59 + (0.56e2 / 0.9e1)*_t12*_t338*_t74 + _t19*_t968 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t339 + 0.4e1*_t336*_t58*_t7 - _t786 - _t787 - _t965 - _t967) - _t212*_t257 - _t220*_t68 + _t242*_t384 - _t251*_t259 + _t341*_t377 + _t386*_t55 + _t388*_t61 - _t59*_t68 - _t66*(-_hc4[6]*_t220 - _hc4[6]*_t59 + _t19*_t964 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t343 + 0.4e1*_t338*_t58*_t7 - _t790 - _t972) + _t892 + _t962 - 0.560e3 / 0.27e2*_t969;
  const double _t976 = _hc1[5]*_t731;
  const double _t977 = _hc1[10]*_t125 + _hc1[12]*_t124 + _t33*_t901 + _t34*_t904 + _t905;
  const double _t978 = _hc1[10]*_t124;
  const double _t979 = _hc1[7]*_t125;
  const double _t980 = _t33*_t904 + _t34*_t909 + _t910 + _t978 + _t979;
  const double _t981 = _hc1[20]*_t125 + _hc1[22]*_t124 + _t33*_t894 + _t34*_t897 + _t899;
  const double _t982 = -_t15*_t981 + _t215*_t352 + _t833;
  const double _t983 = _hc1[2]*_t389;
  const double _t984 = _hc1[3]*_t125;
  const double _t985 = _hc1[7]*_t124;
  const double _t986 = _t33*_t909 + _t34*_t925 + _t926 + _t984 + _t985;
  const double _t987 = _hc1[17]*_t125;
  const double _t988 = _hc1[20]*_t124;
  const double _t989 = _t33*_t897 + _t34*_t916 + _t920 + _t987 + _t988;
  const double _t990 = -_t15*_t989 + _t215*_t355 + _t848;
  const double _t991 = -_t15*(_hc1[26]*_t125 + _hc1[28]*_t124 + _t33*_t898 + _t34*_t919 + _t929) + _t215*_t356 + _t808;
  const double _t992 = _hc3[7]*_t124 + _t33*_t931 + _t933;
  const double _t993 = _t15*_t992;
  const double _t994 = _hc3[3]*_t124 + _t33*_t935 + _t936;
  const double _t995 = _t15*(_hc3[10]*_t124 + _t33*_t932 + _t941);
  const double _t997 = 0.3e1*_t107;
  const double _t998 = 0.3e1*_t389;
  const double _t999 = _hc2[6]*_t411 + _hc2[9]*_t407 + _t326*_t408 + _t329*_t409 + _t33*_t954 + _t34*_t957;
  const double _t1000 = _hc2[6]*_t407;
  const double _t1001 = _hc2[2]*_t411;
  const double _t1002 = _t1000 + _t1001 + _t329*_t408 + _t33*_t957 + _t333*_t409 + _t34*_t960;
  const double _t1003 = _hc0[9]*_t407 + _t215*_t339 + _t33*_t968 + _t336*_t408 + _t338*_t410 + _t788 - _t965 - _t967;
  const double _t1004 = _hc4[6]*_t407;
  const double _t1005 = -_t105*_t733 - _t15*(_hc0[19]*_t407 + _t215*_t346 + _t33*_t966 + _t339*_t408 + _t343*_t410 + _t803 - _t973 - _t974) + _t384*_t798 + _t386*_t735 - _t66*(_t1004 + _t215*_t343 + _t33*_t964 + _t338*_t408 + _t791 - _t972) + _t805 - 0.280e3 / 0.9e1*_t969;
  const double _t1006 = _hc0[5]*_t857 + _t1003*_t19 + _t1005 - _t103*_t217 - _t103*_t996 + _t388*_t945 + _t962;
  const double _t1007 = _hc1[6]*_t411 + _hc1[9]*_t407 + _t33*_t977 + _t34*_t980 + _t359*_t408 + _t362*_t409 + _t982;
  const double _t1008 = _hc1[2]*_t411;
  const double _t1009 = _hc1[6]*_t407;
  const double _t1010 = _t1008 + _t1009 + _t33*_t980 + _t34*_t986 + _t362*_t408 + _t368*_t409 + _t990;
  const double _t1011 = -_t114*_t733 - _t15*(_hc1[16]*_t411 + _hc1[19]*_t407 + _t33*_t981 + _t34*_t989 + _t352*_t408 + _t355*_t409 + _t991) + _t396*_t735 + _t807;
  const double _t1012 = _hc3[2]*_t407 + _t215*_t314 + _t318*_t408 + _t33*_t994 + _t748 - _t993;
  const double _t1013 = -_t15*(_hc3[6]*_t407 + _t215*_t315 + _t314*_t408 + _t33*_t992 + _t738 - _t995) - _t373*_t443 + _t404*_t735 + _t728;
  const double _t1014 = _t373*_t725 - _t404*_t726 + _t723;
  const double _t1018 = 0.3e1*_t125;
  const double _t1019 = 0.3e1*_t411;
  const double _t1020 = _hc0[5]*_t1015 + _t1003*_t33 + _t1005 + _t1016*_t103 + _t1017*_t388;
  const double _t1021 = 0.6e1*_t29;
  const double _t1022 = 0.3e1*_t78;
  const double _t1023 = 0.3e1*_t89;
  const double _t1024 = _t264*_t46;
  const double _t1025 = _t294*_t44;
  const double _t1026 = _t43*_t764;
  const double _t1027 = 0.2e1*_t447;
  const double _t1028 = _t43*_t769;
  const double _t1029 = _hc4[10]*_t439 + _hc4[23]*_t436;
  const double _t1030 = _t42*_t777;
  const double _t1031 = _hc4[20]*_t439 + _hc4[29]*_t436;
  const double _t1032 = (0.1e1 / 0.2e1)*_hc4[23]*_t10*_t19*_t41 - _t1031;
  const double _t1035 = _hc4[20]*_t1034 + _t434*_t443;
  const double _t1036 = _t41*_t70;
  const double _t1037 = _t1036*_t75;
  const double _t1038 = _t42*_t792;
  const double _t1039 = _t42*_t794;
  const double _t1040 = _hc4[26]*_t439 + _hc4[32]*_t436;
  const double _t1041 = _hc4[26]*_t1034 + _t140*_t443;
  const double _t1042 = (0.140e3 / 0.27e2)*_t505;
  const double _t1044 = _t1043*_t141;
  const double _t1045 = (0.7e1 / 0.27e2)*_t1044;
  const double _t1046 = -_t1042 - _t1045;
  const double _t1047 = _t1037 + (0.1e1 / 0.2e1)*_t1038 + _t1046 - _t15*(_t1032*_t19 + (0.1e1 / 0.2e1)*_t1039 + _t1041 - _t15*((0.1e1 / 0.2e1)*_hc4[29]*_t10*_t19*_t41 - _t1040) - _t249*_t439) + _t19*((0.1e1 / 0.2e1)*_t1030 - _t1032*_t15 + _t1035 + _t19*((0.1e1 / 0.2e1)*_hc4[13]*_t10*_t19*_t41 - _t1029) - _t239*_t439) + _t215*_t442 + _t222*_t438 - _t250*_t439;
  const double _t1048 = _t43*_t758;
  const double _t1049 = _t43*_t755;
  const double _t1050 = _t43*_t756;
  const double _t1051 = _t43*_t759;
  const double _t1052 = _t43*_t760;
  const double _t1053 = _hc2[7]*_t144;
  const double _t1054 = (0.1e1 / 0.2e1)*_t1051 + (0.1e1 / 0.2e1)*_t1052 + _t1053;
  const double _t1055 = _t43*_t762;
  const double _t1056 = _t43*_t765;
  const double _t1057 = _t43*_t766;
  const double _t1058 = _t43*_t767;
  const double _t1059 = _hc2[3]*_t144;
  const double _t1060 = _t43*_t768;
  const double _t1061 = _hc2[2]*_t447;
  const double _t1062 = _t1043*_t148*_t4;
  const double _t1063 = -0.7e1 / 0.27e2*_t1062;
  const double _t1064 = _t43*_t849;
  const double _t1065 = _t43*_t856;
  const double _t1066 = _t147*_t450;
  const double _t1067 = (0.1e1 / 0.9e1)*_t1066;
  const double _t1068 = _hc1[26]*_t1067;
  const double _t1069 = _t43*_t826;
  const double _t1070 = -_hc1[32]*_t454;
  const double _t1071 = _t43*_t814;
  const double _t1072 = _t43*_t815;
  const double _t1073 = -_hc1[29]*_t454;
  const double _t1074 = _t43*_t821;
  const double _t1075 = _t43*_t822;
  const double _t1076 = _hc1[20]*_t144 + _t1073 + (0.1e1 / 0.2e1)*_t1074 + (0.1e1 / 0.2e1)*_t1075;
  const double _t1077 = -_hc1[27]*_t454;
  const double _t1078 = _t43*_t828;
  const double _t1079 = _t43*_t829;
  const double _t1080 = _hc1[17]*_t144;
  const double _t1081 = _t1077 + (0.1e1 / 0.2e1)*_t1078 + (0.1e1 / 0.2e1)*_t1079 + _t1080;
  const double _t1082 = _t43*_t831;
  const double _t1083 = _hc1[20]*_t1067;
  const double _t1084 = _t43*_t841;
  const double _t1085 = -_hc1[23]*_t454;
  const double _t1086 = _t43*_t837;
  const double _t1087 = _t43*_t838;
  const double _t1088 = -_hc1[21]*_t454;
  const double _t1089 = _t43*_t843;
  const double _t1090 = _t43*_t844;
  const double _t1091 = _hc1[7]*_t144;
  const double _t1092 = _t1088 + (0.1e1 / 0.2e1)*_t1089 + (0.1e1 / 0.2e1)*_t1090 + _t1091;
  const double _t1093 = _t43*_t846;
  const double _t1094 = _hc1[17]*_t1067;
  const double _t1095 = _t43*_t851;
  const double _t1096 = -_hc1[18]*_t454;
  const double _t1097 = _t43*_t853;
  const double _t1098 = _t43*_t854;
  const double _t1099 = _hc1[3]*_t144;
  const double _t1100 = _t43*_t855;
  const double _t1101 = _hc1[2]*_t447;
  const double _t1102 = _t1*(_hc1[0]*(_hc2[1]*_t1047 + (0.1e1 / 0.2e1)*_t1026 + _t1027*_t65 + (0.1e1 / 0.2e1)*_t1028 + _t144*_t234 + _t19*(_hc2[6]*_t447 + (0.1e1 / 0.2e1)*_t1048 + _t1054*_t25 + (0.1e1 / 0.2e1)*_t1055 + _t144*_t227 + _t19*(_hc2[10]*_t144 + (0.1e1 / 0.2e1)*_t1049 + (0.1e1 / 0.2e1)*_t1050)) + _t222*_t428 + _t223*_t432 + _t25*(_t1054*_t19 + (0.1e1 / 0.2e1)*_t1056 + (0.1e1 / 0.2e1)*_t1060 + _t1061 + _t144*_t232 + _t25*((0.1e1 / 0.2e1)*_t1057 + (0.1e1 / 0.2e1)*_t1058 + _t1059))) + _hc2[0]*(_hc1[1]*_t1047 + _t1027*_t88 + _t1063 + (0.1e1 / 0.2e1)*_t1064 + (0.1e1 / 0.2e1)*_t1065 + _t144*_t293 - _t15*(_hc1[16]*_t447 + _t1068 + (0.1e1 / 0.2e1)*_t1069 + _t1076*_t19 + _t1081*_t25 + (0.1e1 / 0.2e1)*_t1082 + _t144*_t276 - _t15*(_hc1[26]*_t144 + _t1070 + (0.1e1 / 0.2e1)*_t1071 + (0.1e1 / 0.2e1)*_t1072)) + _t19*(_hc1[6]*_t447 - _t1076*_t15 + _t1083 + (0.1e1 / 0.2e1)*_t1084 + _t1092*_t25 + (0.1e1 / 0.2e1)*_t1093 + _t144*_t284 + _t19*(_hc1[10]*_t144 + _t1085 + (0.1e1 / 0.2e1)*_t1086 + (0.1e1 / 0.2e1)*_t1087)) + _t215*_t458 + _t222*_t462 + _t223*_t467 + _t25*(-_t1081*_t15 + _t1092*_t19 + _t1094 + (0.1e1 / 0.2e1)*_t1095 + (0.1e1 / 0.2e1)*_t1100 + _t1101 + _t144*_t291 + _t25*(_t1096 + (0.1e1 / 0.2e1)*_t1097 + (0.1e1 / 0.2e1)*_t1098 + _t1099))) + _t1022*_t154 + _t1023*_t145 + (0.1e1 / 0.2e1)*_t1024 + (0.1e1 / 0.2e1)*_t1025 + _t448*_t938 + _t469*_t937) + _t1021*_t145 + _t154*_t943 + (0.3e1 / 0.2e1)*_t423 + (0.3e1 / 0.2e1)*_t424 + 0.3e1*_t449 + 0.3e1*_t470;
  const double _t1103 = 0.2e1*_t484;
  const double _t1104 = _hc4[10]*_t480 + _hc4[23]*_t477;
  const double _t1105 = _hc4[20]*_t480 + _hc4[29]*_t477;
  const double _t1106 = _hc4[23]*_t10*_t19*_t41 - _t1105;
  const double _t1108 = _hc4[20]*_t1107 + _t434*_t75;
  const double _t1109 = _hc4[26]*_t480 + _hc4[32]*_t477;
  const double _t1110 = _hc4[26]*_t1107 + _t140*_t75;
  const double _t1111 = _t147*_t259;
  const double _t1112 = (0.14e2 / 0.27e2)*_t1044;
  const double _t1113 = -_t1111 - _t1112;
  const double _t1114 = _t1036*_t252 + _t1038 + _t1113 - _t15*(_t1039 + _t1106*_t19 + _t1110 - _t15*(_hc4[29]*_t10*_t19*_t41 - _t1109) - _t249*_t480) + _t19*(_t1030 - _t1106*_t15 + _t1108 + _t19*(_hc4[13]*_t10*_t19*_t41 - _t1104) - _t239*_t480) + _t215*_t482 + _t222*_t479 - _t250*_t480;
  const double _t1115 = _hc2[7]*_t159;
  const double _t1116 = _t1051 + _t1052 + _t1115;
  const double _t1117 = _hc2[3]*_t159;
  const double _t1118 = _hc2[2]*_t484;
  const double _t1119 = -0.14e2 / 0.27e2*_t1062;
  const double _t1120 = (0.2e1 / 0.9e1)*_t1066;
  const double _t1121 = _hc1[26]*_t1120;
  const double _t1122 = -_hc1[32]*_t488;
  const double _t1123 = -_hc1[29]*_t488;
  const double _t1124 = _hc1[20]*_t159 + _t1074 + _t1075 + _t1123;
  const double _t1125 = -_hc1[27]*_t488;
  const double _t1126 = _hc1[17]*_t159;
  const double _t1127 = _t1078 + _t1079 + _t1125 + _t1126;
  const double _t1128 = _hc1[20]*_t1120;
  const double _t1129 = -_hc1[23]*_t488;
  const double _t1130 = -_hc1[21]*_t488;
  const double _t1131 = _hc1[7]*_t159;
  const double _t1132 = _t1089 + _t1090 + _t1130 + _t1131;
  const double _t1133 = _hc1[17]*_t1120;
  const double _t1134 = -_hc1[18]*_t488;
  const double _t1135 = _hc1[3]*_t159;
  const double _t1136 = _hc1[2]*_t484;
  const double _t1137 = 0.2e1*_t116;
  const double _t1138 = _t350*_t46;
  const double _t1139 = _t371*_t44;
  const double _t1140 = _t43*_t870;
  const double _t1141 = _t43*_t875;
  const double _t1142 = _t505*_t7;
  const double _t1143 = _hc2[10]*_t1142;
  const double _t1144 = _t43*_t862;
  const double _t1145 = _t43*_t863;
  const double _t1146 = _hc2[10]*_t172 + (0.1e1 / 0.2e1)*_t1144 + (0.1e1 / 0.2e1)*_t1145;
  const double _t1147 = _t43*_t865;
  const double _t1148 = _t43*_t866;
  const double _t1149 = _hc2[7]*_t172;
  const double _t1150 = (0.1e1 / 0.2e1)*_t1147 + (0.1e1 / 0.2e1)*_t1148 + _t1149;
  const double _t1151 = _t43*_t868;
  const double _t1152 = _hc2[7]*_t1142;
  const double _t1153 = _t43*_t871;
  const double _t1154 = _t43*_t872;
  const double _t1155 = _hc2[3]*_t172;
  const double _t1156 = (0.1e1 / 0.2e1)*_t1153 + (0.1e1 / 0.2e1)*_t1154 + _t1155;
  const double _t1157 = _t43*_t874;
  const double _t1158 = _hc2[2]*_t521;
  const double _t1159 = (0.1e1 / 0.2e1)*_hc4[13]*_t10*_t33*_t41 - _t1029;
  const double _t1162 = _hc4[10]*_t1161;
  const double _t1163 = (0.1e1 / 0.2e1)*_hc4[23]*_t10*_t33*_t41 - _t1031;
  const double _t1164 = _t1035 - _t1163*_t15 - _t338*_t439;
  const double _t1165 = _t104*_t41;
  const double _t1166 = _t42*_t886;
  const double _t1167 = _hc4[20]*_t1161;
  const double _t1168 = _t1041 - _t15*((0.1e1 / 0.2e1)*_hc4[29]*_t10*_t33*_t41 - _t1040) - _t343*_t439;
  const double _t1169 = _t1036*_t443 + _t1046 + _t1165*_t443 + (0.1e1 / 0.2e1)*_t1166 - _t15*(_t1163*_t19 + _t1167 + _t1168) + _t19*(_t1159*_t19 + _t1162 + _t1164) - _t345*_t439 + _t438*_t60 + _t442*_t55 + _t516*_t61 + _t519*_t55;
  const double _t1170 = _t43*_t912;
  const double _t1171 = _t43*_t927;
  const double _t1172 = _t43*_t895;
  const double _t1173 = _t43*_t896;
  const double _t1174 = _hc1[20]*_t172 + _t1073 + (0.1e1 / 0.2e1)*_t1172 + (0.1e1 / 0.2e1)*_t1173;
  const double _t1175 = _t43*_t914;
  const double _t1176 = _t43*_t915;
  const double _t1177 = _hc1[17]*_t172;
  const double _t1178 = _t1077 + (0.1e1 / 0.2e1)*_t1175 + (0.1e1 / 0.2e1)*_t1176 + _t1177;
  const double _t1179 = _hc1[20]*_t1142;
  const double _t1180 = _t43*_t913;
  const double _t1181 = _t43*_t917;
  const double _t1182 = _t43*_t918;
  const double _t1183 = _t1068 - _t15*(_hc1[26]*_t172 + _t1070 + (0.1e1 / 0.2e1)*_t1181 + (0.1e1 / 0.2e1)*_t1182);
  const double _t1184 = _t43*_t902;
  const double _t1185 = _t43*_t903;
  const double _t1186 = _hc1[10]*_t172 + _t1085 + (0.1e1 / 0.2e1)*_t1184 + (0.1e1 / 0.2e1)*_t1185;
  const double _t1187 = _t43*_t907;
  const double _t1188 = _t43*_t908;
  const double _t1189 = _hc1[7]*_t172;
  const double _t1190 = _t1088 + (0.1e1 / 0.2e1)*_t1187 + (0.1e1 / 0.2e1)*_t1188 + _t1189;
  const double _t1191 = _hc1[10]*_t1142;
  const double _t1192 = _t43*_t906;
  const double _t1193 = _t1083 - _t1174*_t15;
  const double _t1194 = _hc1[2]*_t521;
  const double _t1195 = _t43*_t923;
  const double _t1196 = _t43*_t924;
  const double _t1197 = _hc1[3]*_t172;
  const double _t1198 = _t1096 + (0.1e1 / 0.2e1)*_t1195 + (0.1e1 / 0.2e1)*_t1196 + _t1197;
  const double _t1199 = _hc1[7]*_t1142;
  const double _t1200 = _t43*_t922;
  const double _t1201 = _t1094 - _t1178*_t15;
  const double _t1202 = 0.2e1*_t499 + 0.2e1*_t500 + 0.2e1*_t501 + 0.2e1*_t502 + 0.2e1*_t523 + 0.2e1*_t539 + _t561;
  const double _t1203 = _t1*(_hc1[0]*(_hc2[1]*_t1169 + _t102*_t447 + _t107*_t432 + (0.1e1 / 0.2e1)*_t1140 + (0.1e1 / 0.2e1)*_t1141 + _t144*_t335 + _t19*(_hc2[6]*_t521 + _t1143 + _t1146*_t19 + _t1150*_t25 + (0.1e1 / 0.2e1)*_t1151 + _t144*_t329) + _t25*(_t1150*_t19 + _t1152 + _t1156*_t25 + (0.1e1 / 0.2e1)*_t1157 + _t1158 + _t144*_t333) + _t428*_t60 + _t510*_t61 + _t514*_t77 + _t521*_t65) + _hc2[0]*(_hc1[1]*_t1169 + _t1063 + _t107*_t467 + _t113*_t447 + (0.1e1 / 0.2e1)*_t1170 + (0.1e1 / 0.2e1)*_t1171 + _t144*_t370 - _t15*(_hc1[16]*_t521 + _t1174*_t19 + _t1178*_t25 + _t1179 + (0.1e1 / 0.2e1)*_t1180 + _t1183 + _t144*_t355) + _t19*(_hc1[6]*_t521 + _t1186*_t19 + _t1190*_t25 + _t1191 + (0.1e1 / 0.2e1)*_t1192 + _t1193 + _t144*_t362) + _t25*(_t1190*_t19 + _t1194 + _t1198*_t25 + _t1199 + (0.1e1 / 0.2e1)*_t1200 + _t1201 + _t144*_t368) + _t458*_t55 + _t462*_t60 + _t521*_t88 + _t526*_t61 + _t530*_t77 + _t536*_t55) + _t1137*_t145 + (0.1e1 / 0.2e1)*_t1138 + (0.1e1 / 0.2e1)*_t1139 + _t154*_t322 + _t173*_t89 + _t177*_t78 + _t324*_t538 + _t35*_t469 + _t37*_t448 + _t422*_t522) + _t1202 + _t471;
  const double _t1204 = _hc2[10]*_t181 + _t1144 + _t1145;
  const double _t1205 = _hc2[7]*_t181;
  const double _t1206 = _t1147 + _t1148 + _t1205;
  const double _t1207 = _hc2[3]*_t181;
  const double _t1208 = _t1153 + _t1154 + _t1207;
  const double _t1209 = _hc2[2]*_t547;
  const double _t1210 = _t1165*_t75;
  const double _t1211 = _hc4[13]*_t10*_t33*_t41 - _t1104;
  const double _t1212 = _hc4[23]*_t10*_t33*_t41 - _t1105;
  const double _t1213 = _t1108 - _t1212*_t15 - _t338*_t480;
  const double _t1214 = _t1110 - _t15*(_hc4[29]*_t10*_t33*_t41 - _t1109) - _t343*_t480;
  const double _t1215 = _t1037 + _t1113 + _t1166 + _t1210 - _t15*(0.2e1*_t1167 + _t1212*_t19 + _t1214) + _t19*(0.2e1*_t1162 + _t1211*_t19 + _t1213) - _t345*_t480 + _t479*_t60 + _t482*_t55 + _t544*_t61 + _t545*_t55;
  const double _t1216 = _hc1[20]*_t181 + _t1123 + _t1172 + _t1173;
  const double _t1217 = _hc1[17]*_t181;
  const double _t1218 = _t1125 + _t1175 + _t1176 + _t1217;
  const double _t1219 = _t1121 - _t15*(_hc1[26]*_t181 + _t1122 + _t1181 + _t1182);
  const double _t1220 = _hc1[10]*_t181 + _t1129 + _t1184 + _t1185;
  const double _t1221 = _hc1[7]*_t181;
  const double _t1222 = _t1130 + _t1187 + _t1188 + _t1221;
  const double _t1223 = _t1128 - _t1216*_t15;
  const double _t1224 = _hc1[2]*_t547;
  const double _t1225 = _hc1[3]*_t181;
  const double _t1226 = _t1134 + _t1195 + _t1196 + _t1225;
  const double _t1227 = _t1133 - _t1218*_t15;
  const double _t1228 = _t1137*_t44 + _t322*_t46 + 0.2e1*_t549 + 0.2e1*_t556 + 0.2e1*_t557 + 0.2e1*_t558 + 0.2e1*_t559 + 0.2e1*_t560;
  const double _t1229 = _t390*_t46;
  const double _t1230 = _t398*_t44;
  const double _t1232 = _t1231*_t147;
  const double _t1233 = 0.3e1*_t1232;
  const double _t1234 = 0.2e1*_t521;
  const double _t1235 = _t43*_t961;
  const double _t1236 = _t1231*_t434;
  const double _t1237 = _t384*_t439;
  const double _t1238 = _t42*_t970;
  const double _t1239 = _t15*(_t1163*_t33 + _t1168 + (0.1e1 / 0.2e1)*_t1238);
  const double _t1240 = _t42*_t963;
  const double _t1241 = _t1159*_t33 + _t1164 + (0.1e1 / 0.2e1)*_t1240;
  const double _t1242 = (0.28e2 / 0.9e1)*_t104*_t41*_t74 - _t1042 - _t1045 - 0.3e1*_t1236 - _t1237 - _t1239 + _t1241*_t19 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t519 + 0.4e1*_t516*_t58*_t7 - _t517;
  const double _t1243 = _t43*_t955;
  const double _t1244 = _t43*_t956;
  const double _t1245 = _hc2[6]*_t568 + _t1146*_t33 + _t1150*_t34 + (0.1e1 / 0.2e1)*_t1243 + (0.1e1 / 0.2e1)*_t1244 + _t172*_t329;
  const double _t1246 = _t43*_t958;
  const double _t1247 = _t43*_t959;
  const double _t1248 = _hc2[2]*_t568;
  const double _t1249 = _t1150*_t33 + _t1156*_t34 + (0.1e1 / 0.2e1)*_t1246 + (0.1e1 / 0.2e1)*_t1247 + _t1248 + _t172*_t333;
  const double _t1250 = _t43*_t978;
  const double _t1251 = _t43*_t979;
  const double _t1252 = _hc1[6]*_t568 + _t1186*_t33 + _t1190*_t34 + _t1193 + (0.1e1 / 0.2e1)*_t1250 + (0.1e1 / 0.2e1)*_t1251 + _t172*_t362;
  const double _t1253 = _hc1[2]*_t568;
  const double _t1254 = _t43*_t984;
  const double _t1255 = _t43*_t985;
  const double _t1256 = _t1190*_t33 + _t1198*_t34 + _t1201 + _t1253 + (0.1e1 / 0.2e1)*_t1254 + (0.1e1 / 0.2e1)*_t1255 + _t172*_t368;
  const double _t1257 = _t43*_t983;
  const double _t1258 = _t43*_t987;
  const double _t1259 = _t43*_t988;
  const double _t1260 = _t1063 - _t15*(_hc1[16]*_t568 + _t1174*_t33 + _t1178*_t34 + _t1183 + (0.1e1 / 0.2e1)*_t1258 + (0.1e1 / 0.2e1)*_t1259 + _t172*_t355) + _t215*_t536;
  const double _t1261 = _t1*(_hc1[0]*(_hc2[1]*_t1242 - _hc2[6]*_t1233 + _t102*_t1234 + (0.1e1 / 0.2e1)*_t1235 + _t1245*_t19 + _t1249*_t25 + _t144*_t382 + _t377*_t510 + _t378*_t514 - _t506) + _hc2[0]*(_hc1[1]*_t1242 - _hc1[6]*_t1233 + _t113*_t1234 + _t1252*_t19 + _t1256*_t25 + (0.1e1 / 0.2e1)*_t1257 + _t1260 + _t144*_t395 + _t377*_t526 + _t378*_t530 - _t531) + _t1137*_t173 + (0.1e1 / 0.2e1)*_t1229 + (0.1e1 / 0.2e1)*_t1230 + _t126*_t154 + _t128*_t145 + _t132*_t538 + _t177*_t322 + _t26*_t573 + _t29*_t569 + _t522*_t562) + _t1202 + _t575;
  const double _t1262 = 0.6e1*_t1232;
  const double _t1263 = 0.2e1*_t547;
  const double _t1264 = _t384*_t480;
  const double _t1265 = _t15*(_t1212*_t33 + _t1214 + _t1238);
  const double _t1266 = _t1211*_t33 + _t1213 + _t1240;
  const double _t1267 = (0.56e2 / 0.9e1)*_t104*_t41*_t74 - _t1111 - _t1112 - 0.6e1*_t1236 - _t1264 - _t1265 + _t1266*_t19 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t545 - 0.2e1*_t517 + 0.4e1*_t544*_t58*_t7;
  const double _t1268 = _hc2[6]*_t577 + _t1204*_t33 + _t1206*_t34 + _t1243 + _t1244 + _t181*_t329;
  const double _t1269 = _hc2[2]*_t577;
  const double _t1270 = _t1206*_t33 + _t1208*_t34 + _t1246 + _t1247 + _t1269 + _t181*_t333;
  const double _t1271 = _hc1[6]*_t577 + _t1220*_t33 + _t1222*_t34 + _t1223 + _t1250 + _t1251 + _t181*_t362;
  const double _t1272 = _hc1[2]*_t577;
  const double _t1273 = _t1222*_t33 + _t1226*_t34 + _t1227 + _t1254 + _t1255 + _t1272 + _t181*_t368;
  const double _t1274 = _t1119 - _t15*(_hc1[16]*_t577 + _t1216*_t33 + _t1218*_t34 + _t1219 + _t1258 + _t1259 + _t181*_t355) + _t215*_t553;
  const double _t1275 = 0.6e1*_t37;
  const double _t1276 = 0.3e1*_t126;
  const double _t1277 = 0.3e1*_t128;
  const double _t1278 = _t412*_t46;
  const double _t1279 = _t414*_t44;
  const double _t1280 = _t1000*_t43;
  const double _t1281 = 0.2e1*_t568;
  const double _t1282 = _t1001*_t43;
  const double _t1283 = _t1004*_t42;
  const double _t1284 = _t1046 + _t1210 - _t1237 - _t1239 + _t1241*_t33 + (0.1e1 / 0.2e1)*_t1283 + _t215*_t519 + _t408*_t516;
  const double _t1285 = _t1008*_t43;
  const double _t1286 = _t1009*_t43;
  const double _t1287 = _t1*(_hc1[0]*(_hc2[1]*_t1284 + _t102*_t1281 + _t1245*_t33 + _t1249*_t34 + (0.1e1 / 0.2e1)*_t1280 + (0.1e1 / 0.2e1)*_t1282 + _t172*_t382 + _t408*_t510 + _t409*_t514) + _hc2[0]*(_hc1[1]*_t1284 + _t113*_t1281 + _t1252*_t33 + _t1256*_t34 + _t1260 + (0.1e1 / 0.2e1)*_t1285 + (0.1e1 / 0.2e1)*_t1286 + _t172*_t395 + _t408*_t526 + _t409*_t530) + _t1276*_t177 + _t1277*_t173 + (0.1e1 / 0.2e1)*_t1278 + (0.1e1 / 0.2e1)*_t1279 + _t418*_t573 + _t419*_t569) + _t1275*_t173 + _t177*_t421 + (0.3e1 / 0.2e1)*_t563 + (0.3e1 / 0.2e1)*_t564 + 0.3e1*_t570 + 0.3e1*_t574;
  const double _t1288 = 0.2e1*_t577;
  const double _t1289 = _t1113 + _t1165*_t252 - _t1264 - _t1265 + _t1266*_t33 + _t1283 + _t215*_t545 + _t408*_t544;
  const double _t1290 = _t190*_t229;
  const double _t1291 = _t197*_t765;
  const double _t1292 = 0.2e1*_t144;
  const double _t1293 = _t190*_t233;
  const double _t1294 = _t197*_t768;
  const double _t1295 = _t189*_t238;
  const double _t1296 = _hc4[6]*_t188;
  const double _t1299 = _hc4[20]*_t1298 + _t1296*_t1297;
  const double _t1300 = _t189*_t246;
  const double _t1301 = _t189*_t248;
  const double _t1302 = _hc4[16]*_t1297*_t188 + _hc4[26]*_t1298;
  const double _t1303 = _t450*_t589;
  const double _t1304 = (0.1e1 / 0.18e2)*_t1303 + (0.7e1 / 0.9e1)*_t604*_t74;
  const double _t1305 = -0.1e1 / 0.4e1*_t1300 - _t1304 - _t15*(-0.1e1 / 0.4e1*_t1301 + _t1302) + (0.1e1 / 0.3e1)*_t188*_t20*_t70 + _t19*(-0.1e1 / 0.4e1*_t1295 + _t1299);
  const double _t1306 = _t1061*_t43;
  const double _t1307 = _t190*_t225;
  const double _t1308 = _t197*_t759;
  const double _t1309 = _t190*_t226;
  const double _t1310 = _t197*_t760;
  const double _t1311 = _t1053*_t43;
  const double _t1312 = _t190*_t230;
  const double _t1313 = _t197*_t766;
  const double _t1314 = _t190*_t231;
  const double _t1315 = _t197*_t767;
  const double _t1316 = _hc2[2]*_t592;
  const double _t1317 = _t1059*_t43;
  const double _t1318 = _t1091*_t43;
  const double _t1319 = _t190*_t282;
  const double _t1320 = _t190*_t283;
  const double _t1321 = _t197*_t843;
  const double _t1322 = _t197*_t844;
  const double _t1323 = _t196*_t218;
  const double _t1324 = _t1323*_t601;
  const double _t1325 = _t590*_t604;
  const double _t1326 = _hc1[20]*_t1325 - _hc1[21]*_t1324;
  const double _t1327 = _hc1[2]*_t592;
  const double _t1328 = _t1099*_t43;
  const double _t1329 = _t190*_t290;
  const double _t1330 = _t190*_t289;
  const double _t1331 = _t197*_t854;
  const double _t1332 = _t197*_t853;
  const double _t1333 = _hc1[17]*_t1325 - _hc1[18]*_t1324;
  const double _t1334 = _t1080*_t43;
  const double _t1335 = _t190*_t275;
  const double _t1336 = _t190*_t274;
  const double _t1337 = _t197*_t829;
  const double _t1338 = _t197*_t828;
  const double _t1339 = _hc1[26]*_t1325 - _hc1[27]*_t1324;
  const double _t1340 = _t1101*_t43;
  const double _t1341 = _t190*_t292;
  const double _t1342 = _t190*_t287;
  const double _t1343 = _t197*_t855;
  const double _t1344 = _t197*_t851;
  const double _t1345 = _t450*_t605;
  const double _t1346 = _hc1[17]*_t196*_t4*_t730;
  const double _t1347 = -0.1e1 / 0.18e2*_t1345 + (0.1e1 / 0.18e2)*_t1346;
  const double _t1348 = _t193*_t78;
  const double _t1349 = _t191*_t89;
  const double _t1350 = _t202*_t78;
  const double _t1351 = _t198*_t89;
  const double _t1352 = _t44*_t469 + _t448*_t46;
  const double _t1353 = 0.2e1*_t145;
  const double _t1354 = 0.2e1*_t154;
  const double _t1355 = _t1353*_t46 + _t1354*_t44;
  const double _t1356 = _t1*(_hc1[0]*(_hc2[1]*_t1305 - 0.1e1 / 0.4e1*_t1290 + (0.1e1 / 0.4e1)*_t1291 + _t1292*_t432 - 0.1e1 / 0.4e1*_t1293 + (0.1e1 / 0.4e1)*_t1294 + _t1306 + _t19*(_hc2[6]*_t592 - 0.1e1 / 0.4e1*_t1307 + (0.1e1 / 0.4e1)*_t1308 - 0.1e1 / 0.4e1*_t1309 + (0.1e1 / 0.4e1)*_t1310 + _t1311) + _t25*(-0.1e1 / 0.4e1*_t1312 + (0.1e1 / 0.4e1)*_t1313 - 0.1e1 / 0.4e1*_t1314 + (0.1e1 / 0.4e1)*_t1315 + _t1316 + _t1317) + _t592*_t65) + _hc2[0]*(_hc1[1]*_t1305 + _t1292*_t467 + _t1340 - 0.1e1 / 0.4e1*_t1341 - 0.1e1 / 0.4e1*_t1342 + (0.1e1 / 0.4e1)*_t1343 + (0.1e1 / 0.4e1)*_t1344 + _t1347 - _t15*(_hc1[16]*_t592 + _t1334 - 0.1e1 / 0.4e1*_t1335 - 0.1e1 / 0.4e1*_t1336 + (0.1e1 / 0.4e1)*_t1337 + (0.1e1 / 0.4e1)*_t1338 + _t1339) + _t19*(_hc1[6]*_t592 + _t1318 - 0.1e1 / 0.4e1*_t1319 - 0.1e1 / 0.4e1*_t1320 + (0.1e1 / 0.4e1)*_t1321 + (0.1e1 / 0.4e1)*_t1322 + _t1326) + _t25*(_t1327 + _t1328 - 0.1e1 / 0.4e1*_t1329 - 0.1e1 / 0.4e1*_t1330 + (0.1e1 / 0.4e1)*_t1331 + (0.1e1 / 0.4e1)*_t1332 + _t1333) + _t592*_t88) - 0.1e1 / 0.4e1*_t1348 - 0.1e1 / 0.4e1*_t1349 + (0.1e1 / 0.4e1)*_t1350 + (0.1e1 / 0.4e1)*_t1351 + _t1352 + 0.4e1*_t145*_t154 + _t324*_t607 + _t422*_t594) + _t1355 + 0.2e1*_t595 + 0.2e1*_t608 + _t628;
  const double _t1359 = _hc4[20]*_t1358 + _t1296*_t209;
  const double _t1360 = _hc4[16]*_t188*_t209 + _hc4[26]*_t1358;
  const double _t1361 = (0.1e1 / 0.9e1)*_t1303 + _t443*_t604;
  const double _t1362 = -0.1e1 / 0.2e1*_t1300 - _t1361 - _t15*(-0.1e1 / 0.2e1*_t1301 + _t1360) + (0.2e1 / 0.3e1)*_t188*_t20*_t70 + _t19*(-0.1e1 / 0.2e1*_t1295 + _t1359);
  const double _t1363 = _hc2[2]*_t618;
  const double _t1364 = _t1323*_t4;
  const double _t1365 = (0.1e1 / 0.12e2)*_t1364;
  const double _t1366 = _t150*_t604;
  const double _t1367 = _hc1[20]*_t1366 - _hc1[21]*_t1365;
  const double _t1368 = _hc1[2]*_t618;
  const double _t1369 = _hc1[17]*_t1366 - _hc1[18]*_t1365;
  const double _t1370 = _hc1[26]*_t1366 - _hc1[27]*_t1365;
  const double _t1371 = -0.1e1 / 0.9e1*_t1345 + (0.1e1 / 0.9e1)*_t1346;
  const double _t1372 = _t46*_t485;
  const double _t1373 = _t44*_t496;
  const double _t1374 = _t1*(_hc1[0]*(_hc2[1]*_t1362 + _t1118*_t619 - 0.1e1 / 0.2e1*_t1290 + (0.1e1 / 0.2e1)*_t1291 - 0.1e1 / 0.2e1*_t1293 + (0.1e1 / 0.2e1)*_t1294 + _t1306 + _t144*_t475 + _t159*_t432 + _t19*(_hc2[6]*_t618 + _t1115*_t619 - 0.1e1 / 0.2e1*_t1307 + (0.1e1 / 0.2e1)*_t1308 - 0.1e1 / 0.2e1*_t1309 + (0.1e1 / 0.2e1)*_t1310 + _t1311) + _t25*(_t1117*_t619 - 0.1e1 / 0.2e1*_t1312 + (0.1e1 / 0.2e1)*_t1313 - 0.1e1 / 0.2e1*_t1314 + (0.1e1 / 0.2e1)*_t1315 + _t1317 + _t1363) + _t618*_t65) + _hc2[0]*(_hc1[1]*_t1362 + _t1136*_t619 + _t1340 - 0.1e1 / 0.2e1*_t1341 - 0.1e1 / 0.2e1*_t1342 + (0.1e1 / 0.2e1)*_t1343 + (0.1e1 / 0.2e1)*_t1344 + _t1371 + _t144*_t495 - _t15*(_hc1[16]*_t618 + _t1126*_t619 + _t1334 - 0.1e1 / 0.2e1*_t1335 - 0.1e1 / 0.2e1*_t1336 + (0.1e1 / 0.2e1)*_t1337 + (0.1e1 / 0.2e1)*_t1338 + _t1370) + _t159*_t467 + _t19*(_hc1[6]*_t618 + _t1131*_t619 + _t1318 - 0.1e1 / 0.2e1*_t1319 - 0.1e1 / 0.2e1*_t1320 + (0.1e1 / 0.2e1)*_t1321 + (0.1e1 / 0.2e1)*_t1322 + _t1367) + _t25*(_t1135*_t619 + _t1328 - 0.1e1 / 0.2e1*_t1329 - 0.1e1 / 0.2e1*_t1330 + (0.1e1 / 0.2e1)*_t1331 + (0.1e1 / 0.2e1)*_t1332 + _t1368 + _t1369) + _t618*_t88) - 0.1e1 / 0.2e1*_t1348 - 0.1e1 / 0.2e1*_t1349 + (0.1e1 / 0.2e1)*_t1350 + (0.1e1 / 0.2e1)*_t1351 + _t1352 + _t1353*_t164 + _t1354*_t160 + (0.1e1 / 0.2e1)*_t1372 + (0.1e1 / 0.2e1)*_t1373 + _t324*_t624 + _t422*_t620) + _t1355 + 0.2e1*_t621 + 0.2e1*_t625 + _t626 + _t627 + _t639;
  const double _t1375 = 0.4e1*_t160;
  const double _t1376 = 0.2e1*_t159;
  const double _t1378 = _hc4[20]*_t1377 + _t1296*_t476;
  const double _t1379 = _hc4[16]*_t188*_t476 + _hc4[26]*_t1377;
  const double _t1380 = (0.2e1 / 0.9e1)*_t1303 + _t604*_t75;
  const double _t1381 = -_t1300 - _t1380 - _t15*(-_t1301 + _t1379) + (0.4e1 / 0.3e1)*_t188*_t20*_t70 + _t19*(-_t1295 + _t1378);
  const double _t1382 = _hc2[2]*_t632;
  const double _t1383 = (0.1e1 / 0.6e1)*_t1364;
  const double _t1384 = _t162*_t604;
  const double _t1385 = _hc1[20]*_t1384 - _hc1[21]*_t1383;
  const double _t1386 = _hc1[2]*_t632;
  const double _t1387 = _hc1[17]*_t1384 - _hc1[18]*_t1383;
  const double _t1388 = _hc1[26]*_t1384 - _hc1[27]*_t1383;
  const double _t1389 = -0.2e1 / 0.9e1*_t1345 + (0.2e1 / 0.9e1)*_t1346;
  const double _t1390 = _t1160*_t604;
  const double _t1391 = _hc2[6]*_t1390;
  const double _t1392 = _t196*_t7/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1393 = _hc2[7]*_t1392;
  const double _t1394 = _t190*_t334;
  const double _t1395 = _t197*_t874;
  const double _t1396 = _t189*_t337;
  const double _t1397 = _t1299 - 0.1e1 / 0.4e1*_t1396;
  const double _t1398 = _t1160*_t1296;
  const double _t1399 = _t189*_t342;
  const double _t1400 = -0.1e1 / 0.3e1*_t104*_t188*_t20 + _t1304 + _t15*(_t1302 - 0.1e1 / 0.4e1*_t1399);
  const double _t1401 = _t1397*_t19 - 0.1e1 / 0.2e1*_t1398 - _t1400;
  const double _t1402 = _t1158*_t43;
  const double _t1403 = _t190*_t327;
  const double _t1404 = _t197*_t865;
  const double _t1405 = _t190*_t328;
  const double _t1406 = _t197*_t866;
  const double _t1407 = _t1149*_t43;
  const double _t1408 = _hc2[6]*_t646 - 0.1e1 / 0.4e1*_t1403 + (0.1e1 / 0.4e1)*_t1404 - 0.1e1 / 0.4e1*_t1405 + (0.1e1 / 0.4e1)*_t1406 + _t1407;
  const double _t1409 = _t190*_t331;
  const double _t1410 = _t197*_t871;
  const double _t1411 = _t190*_t332;
  const double _t1412 = _t197*_t872;
  const double _t1413 = _hc2[2]*_t646;
  const double _t1414 = _t1155*_t43;
  const double _t1415 = -0.1e1 / 0.4e1*_t1409 + (0.1e1 / 0.4e1)*_t1410 - 0.1e1 / 0.4e1*_t1411 + (0.1e1 / 0.4e1)*_t1412 + _t1413 + _t1414;
  const double _t1416 = _t1189*_t43;
  const double _t1417 = _t190*_t360;
  const double _t1418 = _t190*_t361;
  const double _t1419 = _t197*_t907;
  const double _t1420 = _t197*_t908;
  const double _t1421 = _hc1[6]*_t646 + _t1326 + _t1416 - 0.1e1 / 0.4e1*_t1417 - 0.1e1 / 0.4e1*_t1418 + (0.1e1 / 0.4e1)*_t1419 + (0.1e1 / 0.4e1)*_t1420;
  const double _t1422 = _hc1[2]*_t646;
  const double _t1423 = _t1197*_t43;
  const double _t1424 = _t190*_t367;
  const double _t1425 = _t190*_t366;
  const double _t1426 = _t197*_t924;
  const double _t1427 = _t197*_t923;
  const double _t1428 = _t1333 + _t1422 + _t1423 - 0.1e1 / 0.4e1*_t1424 - 0.1e1 / 0.4e1*_t1425 + (0.1e1 / 0.4e1)*_t1426 + (0.1e1 / 0.4e1)*_t1427;
  const double _t1429 = _t1194*_t43;
  const double _t1430 = _hc1[7]*_t1392;
  const double _t1431 = _hc1[6]*_t1390;
  const double _t1432 = _t190*_t365;
  const double _t1433 = _t197*_t922;
  const double _t1434 = _t1177*_t43;
  const double _t1435 = _t190*_t354;
  const double _t1436 = _t190*_t353;
  const double _t1437 = _t197*_t915;
  const double _t1438 = _t197*_t914;
  const double _t1439 = _t1347 - _t15*(_hc1[16]*_t646 + _t1339 + _t1434 - 0.1e1 / 0.4e1*_t1435 - 0.1e1 / 0.4e1*_t1436 + (0.1e1 / 0.4e1)*_t1437 + (0.1e1 / 0.4e1)*_t1438);
  const double _t1440 = _t108*_t193;
  const double _t1441 = _t116*_t191;
  const double _t1442 = _t108*_t202;
  const double _t1443 = _t116*_t198;
  const double _t1444 = _t44*_t538 + _t46*_t522;
  const double _t1445 = _t1*(_hc1[0]*(_hc2[1]*_t1401 + _t102*_t592 + _t1292*_t514 - 0.1e1 / 0.2e1*_t1391 + (0.1e1 / 0.2e1)*_t1393 - 0.1e1 / 0.4e1*_t1394 + (0.1e1 / 0.4e1)*_t1395 + _t1402 + _t1408*_t19 + _t1415*_t25) + _hc2[0]*(_hc1[1]*_t1401 + _t113*_t592 + _t1292*_t530 + _t1421*_t19 + _t1428*_t25 + _t1429 + (0.1e1 / 0.2e1)*_t1430 - 0.1e1 / 0.2e1*_t1431 - 0.1e1 / 0.4e1*_t1432 + (0.1e1 / 0.4e1)*_t1433 + _t1439) + _t1353*_t177 + _t1354*_t173 - 0.1e1 / 0.4e1*_t1440 - 0.1e1 / 0.4e1*_t1441 + (0.1e1 / 0.4e1)*_t1442 + (0.1e1 / 0.4e1)*_t1443 + _t1444 + _t26*_t655 + _t29*_t648 + _t35*_t607 + _t37*_t594) + _t614 + _t664;
  const double _t1446 = _t1359 - 0.1e1 / 0.2e1*_t1396;
  const double _t1447 = -0.2e1 / 0.3e1*_t104*_t188*_t20 + _t1361 + _t15*(_t1360 - 0.1e1 / 0.2e1*_t1399);
  const double _t1448 = -_t1398 + _t1446*_t19 - _t1447;
  const double _t1449 = _hc2[6]*_t666 + _t1205*_t619 - 0.1e1 / 0.2e1*_t1403 + (0.1e1 / 0.2e1)*_t1404 - 0.1e1 / 0.2e1*_t1405 + (0.1e1 / 0.2e1)*_t1406 + _t1407;
  const double _t1450 = _hc2[2]*_t666;
  const double _t1451 = _t1207*_t619 - 0.1e1 / 0.2e1*_t1409 + (0.1e1 / 0.2e1)*_t1410 - 0.1e1 / 0.2e1*_t1411 + (0.1e1 / 0.2e1)*_t1412 + _t1414 + _t1450;
  const double _t1452 = _hc1[6]*_t666 + _t1221*_t619 + _t1367 + _t1416 - 0.1e1 / 0.2e1*_t1417 - 0.1e1 / 0.2e1*_t1418 + (0.1e1 / 0.2e1)*_t1419 + (0.1e1 / 0.2e1)*_t1420;
  const double _t1453 = _hc1[2]*_t666;
  const double _t1454 = _t1225*_t619 + _t1369 + _t1423 - 0.1e1 / 0.2e1*_t1424 - 0.1e1 / 0.2e1*_t1425 + (0.1e1 / 0.2e1)*_t1426 + (0.1e1 / 0.2e1)*_t1427 + _t1453;
  const double _t1455 = _t1371 - _t15*(_hc1[16]*_t666 + _t1217*_t619 + _t1370 + _t1434 - 0.1e1 / 0.2e1*_t1435 - 0.1e1 / 0.2e1*_t1436 + (0.1e1 / 0.2e1)*_t1437 + (0.1e1 / 0.2e1)*_t1438);
  const double _t1456 = _t46*_t548;
  const double _t1457 = _t44*_t555;
  const double _t1458 = _t1*(_hc1[0]*(_hc2[1]*_t1448 + _t102*_t618 + _t1209*_t619 - _t1391 + _t1393 - 0.1e1 / 0.2e1*_t1394 + (0.1e1 / 0.2e1)*_t1395 + _t1402 + _t144*_t543 + _t1449*_t19 + _t1451*_t25 + _t159*_t514) + _hc2[0]*(_hc1[1]*_t1448 + _t113*_t618 + _t1224*_t619 + _t1429 + _t1430 - _t1431 - 0.1e1 / 0.2e1*_t1432 + (0.1e1 / 0.2e1)*_t1433 + _t144*_t552 + _t1452*_t19 + _t1454*_t25 + _t1455 + _t159*_t530) - 0.1e1 / 0.2e1*_t1440 - 0.1e1 / 0.2e1*_t1441 + (0.1e1 / 0.2e1)*_t1442 + (0.1e1 / 0.2e1)*_t1443 + _t1444 + _t145*_t184 + (0.1e1 / 0.2e1)*_t1456 + (0.1e1 / 0.2e1)*_t1457 + _t154*_t182 + _t160*_t177 + _t164*_t173 + _t26*_t669 + _t29*_t667 + _t35*_t624 + _t37*_t620) + _t629 + _t674;
  const double _t1459 = _t1378 - _t1396;
  const double _t1460 = -0.4e1 / 0.3e1*_t104*_t188*_t20 + _t1380 + _t15*(_t1379 - _t1399);
  const double _t1461 = -0.2e1*_t1398 + _t1459*_t19 - _t1460;
  const double _t1462 = _hc2[6]*_t676 + _t1205*_t633 - _t1403 + _t1404 - _t1405 + _t1406;
  const double _t1463 = _hc2[2]*_t676;
  const double _t1464 = _t1207*_t633 - _t1409 + _t1410 - _t1411 + _t1412 + _t1463;
  const double _t1465 = _hc1[6]*_t676 + _t1221*_t633 + _t1385 - _t1417 - _t1418 + _t1419 + _t1420;
  const double _t1466 = _hc1[2]*_t676;
  const double _t1467 = _t1225*_t633 + _t1387 - _t1424 - _t1425 + _t1426 + _t1427 + _t1466;
  const double _t1468 = _t1389 - _t15*(_hc1[16]*_t676 + _t1217*_t633 + _t1388 - _t1435 - _t1436 + _t1437 + _t1438);
  const double _t1469 = _t190*_t380;
  const double _t1470 = _t197*_t958;
  const double _t1471 = 0.2e1*_t172;
  const double _t1472 = _t190*_t381;
  const double _t1473 = _t197*_t959;
  const double _t1474 = _t189*_t383;
  const double _t1475 = _t1397*_t33 - _t1400 - 0.1e1 / 0.4e1*_t1474;
  const double _t1476 = _t1248*_t43;
  const double _t1477 = _t1253*_t43;
  const double _t1478 = _t190*_t393;
  const double _t1479 = _t190*_t394;
  const double _t1480 = _t197*_t984;
  const double _t1481 = _t197*_t985;
  const double _t1482 = _t126*_t193;
  const double _t1483 = _t128*_t191;
  const double _t1484 = _t126*_t202;
  const double _t1485 = _t128*_t198;
  const double _t1486 = _t44*_t573 + _t46*_t569;
  const double _t1487 = 0.2e1*_t661 + 0.2e1*_t662;
  const double _t1488 = _t1*(_hc1[0]*(_hc2[1]*_t1475 + _t102*_t646 + _t1408*_t33 + _t1415*_t34 - 0.1e1 / 0.4e1*_t1469 + (0.1e1 / 0.4e1)*_t1470 + _t1471*_t514 - 0.1e1 / 0.4e1*_t1472 + (0.1e1 / 0.4e1)*_t1473 + _t1476) + _hc2[0]*(_hc1[1]*_t1475 + _t113*_t646 + _t1421*_t33 + _t1428*_t34 + _t1439 + _t1471*_t530 + _t1477 - 0.1e1 / 0.4e1*_t1478 - 0.1e1 / 0.4e1*_t1479 + (0.1e1 / 0.4e1)*_t1480 + (0.1e1 / 0.4e1)*_t1481) + _t132*_t655 - 0.1e1 / 0.4e1*_t1482 - 0.1e1 / 0.4e1*_t1483 + (0.1e1 / 0.4e1)*_t1484 + (0.1e1 / 0.4e1)*_t1485 + _t1486 + 0.4e1*_t173*_t177 + _t562*_t648) + _t1487 + 0.2e1*_t649 + 0.2e1*_t656 + _t673;
  const double _t1489 = _t1446*_t33 - _t1447 - 0.1e1 / 0.2e1*_t1474;
  const double _t1490 = _t46*_t578;
  const double _t1491 = _t44*_t580;
  const double _t1492 = _t1*(_hc1[0]*(_hc2[1]*_t1489 + _t102*_t666 + _t1269*_t619 + _t1449*_t33 + _t1451*_t34 - 0.1e1 / 0.2e1*_t1469 + (0.1e1 / 0.2e1)*_t1470 - 0.1e1 / 0.2e1*_t1472 + (0.1e1 / 0.2e1)*_t1473 + _t1476 + _t172*_t543 + _t181*_t514) + _hc2[0]*(_hc1[1]*_t1489 + _t113*_t666 + _t1272*_t619 + _t1452*_t33 + _t1454*_t34 + _t1455 + _t1477 - 0.1e1 / 0.2e1*_t1478 - 0.1e1 / 0.2e1*_t1479 + (0.1e1 / 0.2e1)*_t1480 + (0.1e1 / 0.2e1)*_t1481 + _t172*_t552 + _t181*_t530) + _t132*_t669 - 0.1e1 / 0.2e1*_t1482 - 0.1e1 / 0.2e1*_t1483 + (0.1e1 / 0.2e1)*_t1484 + (0.1e1 / 0.2e1)*_t1485 + _t1486 + (0.1e1 / 0.2e1)*_t1490 + (0.1e1 / 0.2e1)*_t1491 + _t173*_t682 + _t177*_t681 + _t562*_t667) + _t1487 + 0.2e1*_t668 + 0.2e1*_t670 + _t671 + _t672 + _t683;
  const double _t1493 = 0.4e1*_t182;
  const double _t1494 = 0.2e1*_t181;
  const double _t1495 = _t1459*_t33 - _t1460 - _t1474;
  const double _t1496 = _t26*_t687;
  const double _t1497 = _hc1[2]*_t26;
  const double _t1498 = _t26*_t705;
  const double _t1499 = _t29*_t687;
  const double _t1500 = _hc2[2]*_t29;
  const double _t1501 = _t29*_t699;
  const double _t1502 = _t145*_t193;
  const double _t1503 = _t145*_t202;
  const double _t1504 = _t154*_t191;
  const double _t1505 = _t154*_t198;
  const double _t1506 = _t46*_t594;
  const double _t1507 = _t44*_t607;
  const double _t1508 = (0.3e1 / 0.8e1)*_t687;
  const double _t1509 = _t698*_t766;
  const double _t1510 = _t698*_t767;
  const double _t1511 = _t21*_t686;
  const double _t1512 = _hc4[16]*_t686;
  const double _t1513 = _t149*_t1512;
  const double _t1514 = (0.1e1 / 0.2e1)*_t1511 + (0.1e1 / 0.16e2)*_t1513;
  const double _t1515 = (0.3e1 / 0.8e1)*_hc4[6]*_t10*_t19*_t686 - _t1514;
  const double _t1516 = _t190*_t431;
  const double _t1517 = _t1316*_t43;
  const double _t1518 = _t1059*_t197;
  const double _t1519 = _t190*_t466;
  const double _t1520 = _t698*_t854;
  const double _t1521 = _t698*_t853;
  const double _t1522 = _t1327*_t43;
  const double _t1523 = _t1099*_t197;
  const double _t1524 = _hc1[16]*_hc4[1]*_t686;
  const double _t1525 = _t149*_t1524;
  const double _t1526 = _hc1[18]*_t188*_t696*_t804;
  const double _t1527 = _t1526*_t4;
  const double _t1528 = _t195*_t602*_t691;
  const double _t1529 = _t1528*_t4;
  const double _t1530 = -0.1e1 / 0.16e2*_t1525 - 0.1e1 / 0.48e2*_t1527 + (0.1e1 / 0.16e2)*_t1529;
  const double _t1531 = _t1*(_hc1[0]*(_hc2[1]*_t1515 + _t1508*_t63 + _t1508*_t64 + (0.1e1 / 0.8e1)*_t1509 + (0.1e1 / 0.8e1)*_t1510 - 0.3e1 / 0.4e1*_t1516 + (0.3e1 / 0.2e1)*_t1517 + (0.3e1 / 0.4e1)*_t1518 - _t230*_t694 - _t231*_t694) + _hc2[0]*(_hc1[1]*_t1515 + _t1508*_t86 + _t1508*_t87 - 0.3e1 / 0.4e1*_t1519 + (0.1e1 / 0.8e1)*_t1520 + (0.1e1 / 0.8e1)*_t1521 + (0.3e1 / 0.2e1)*_t1522 + (0.3e1 / 0.4e1)*_t1523 + _t1530 - _t289*_t694 - _t290*_t694) + _t1496*_t689 - _t1497*_t694 + (0.1e1 / 0.8e1)*_t1498 + _t1499*_t685 - _t1500*_t694 + (0.1e1 / 0.8e1)*_t1501 - 0.3e1 / 0.4e1*_t1502 + (0.3e1 / 0.4e1)*_t1503 - 0.3e1 / 0.4e1*_t1504 + (0.3e1 / 0.4e1)*_t1505 + (0.3e1 / 0.2e1)*_t1506 + (0.3e1 / 0.2e1)*_t1507) + _t707;
  const double _t1532 = _t1511 + (0.1e1 / 0.8e1)*_t1513;
  const double _t1533 = (0.3e1 / 0.4e1)*_hc4[6]*_t10*_t19*_t686 - _t1532;
  const double _t1534 = _t1363*_t43;
  const double _t1535 = _t190*_t474;
  const double _t1536 = _t1117*_t197;
  const double _t1537 = (0.3e1 / 0.4e1)*_t687;
  const double _t1538 = -_t1516 + _t1518;
  const double _t1539 = _t1368*_t43;
  const double _t1540 = _t190*_t494;
  const double _t1541 = _t1135*_t197;
  const double _t1542 = -_t1519 + _t1523;
  const double _t1543 = -0.1e1 / 0.8e1*_t1525 - _t1526*_t601 + (0.1e1 / 0.8e1)*_t1529;
  const double _t1544 = _t46*_t620;
  const double _t1545 = _t44*_t624;
  const double _t1546 = _t160*_t193;
  const double _t1547 = _t164*_t191;
  const double _t1548 = _t160*_t202;
  const double _t1549 = _t164*_t198;
  const double _t1550 = -_t1502 + _t1503 - _t1504 + _t1505;
  const double _t1551 = _t1*(_hc1[0]*(_hc2[1]*_t1533 + (0.1e1 / 0.4e1)*_t1509 + (0.1e1 / 0.4e1)*_t1510 + _t1517 + _t1534 - 0.1e1 / 0.4e1*_t1535 + (0.1e1 / 0.4e1)*_t1536 + _t1537*_t63 + _t1537*_t64 + _t1538 - _t230*_t711 - _t231*_t711) + _hc2[0]*(_hc1[1]*_t1533 + (0.1e1 / 0.4e1)*_t1520 + (0.1e1 / 0.4e1)*_t1521 + _t1522 + _t1537*_t86 + _t1537*_t87 + _t1539 - 0.1e1 / 0.4e1*_t1540 + (0.1e1 / 0.4e1)*_t1541 + _t1542 + _t1543 - _t289*_t711 - _t290*_t711) + _t1496*_t710 - _t1497*_t711 + (0.1e1 / 0.4e1)*_t1498 + _t1499*_t709 - _t1500*_t711 + (0.1e1 / 0.4e1)*_t1501 + _t1506 + _t1507 + _t1544 + _t1545 - 0.1e1 / 0.4e1*_t1546 - 0.1e1 / 0.4e1*_t1547 + (0.1e1 / 0.4e1)*_t1548 + (0.1e1 / 0.4e1)*_t1549 + _t1550) + _t712;
  const double _t1552 = 0.2e1*_t1511 + (0.1e1 / 0.4e1)*_t1513;
  const double _t1553 = (0.3e1 / 0.2e1)*_hc4[6]*_t10*_t19*_t686 - _t1552;
  const double _t1554 = (0.3e1 / 0.2e1)*_t687;
  const double _t1555 = -0.1e1 / 0.4e1*_t1525 - 0.1e1 / 0.12e2*_t1527 + (0.1e1 / 0.4e1)*_t1529;
  const double _t1556 = _t46*_t634;
  const double _t1557 = _t44*_t637;
  const double _t1558 = _t1*(_hc1[0]*(_hc2[1]*_t1553 + _t1382*_t619 + (0.1e1 / 0.2e1)*_t1509 + (0.1e1 / 0.2e1)*_t1510 + 0.2e1*_t1534 - _t1535 + _t1536 + _t1538 + _t1554*_t63 + _t1554*_t64 - _t230*_t716 - _t231*_t716) + _hc2[0]*(_hc1[1]*_t1553 + _t1386*_t619 + (0.1e1 / 0.2e1)*_t1520 + (0.1e1 / 0.2e1)*_t1521 + 0.2e1*_t1539 - _t1540 + _t1541 + _t1542 + _t1554*_t86 + _t1554*_t87 + _t1555 - _t289*_t716 - _t290*_t716) + _t1496*_t715 - _t1497*_t716 + (0.1e1 / 0.2e1)*_t1498 + _t1499*_t714 - _t1500*_t716 + (0.1e1 / 0.2e1)*_t1501 + 0.2e1*_t1544 + 0.2e1*_t1545 - _t1546 - _t1547 + _t1548 + _t1549 + _t1550 + (0.1e1 / 0.2e1)*_t1556 + (0.1e1 / 0.2e1)*_t1557) + _t717;
  const double _t1559 = _hc1[1]*_t687;
  const double _t1560 = _hc1[2]*_t693;
  const double _t1561 = _hc2[1]*_t687;
  const double _t1562 = _hc2[2]*_t693;
  const double _t1563 = 0.3e1*_t687;
  const double _t1565 = 0.4e1*_t1511 + _t1512*_t1564;
  const double _t1566 = 0.3e1*_hc4[6]*_t10*_t19*_t686 - _t1565;
  const double _t1567 = 0.3e1*_t43;
  const double _t1568 = -_t1524*_t1564 - 0.1e1 / 0.6e1*_t1527 + _t1528*_t5;
  const double _t1569 = _t35*_t687;
  const double _t1570 = _hc1[2]*_t35;
  const double _t1571 = _t35*_t705;
  const double _t1572 = _t37*_t687;
  const double _t1573 = _hc2[2]*_t37;
  const double _t1574 = _t37*_t699;
  const double _t1575 = _t173*_t193;
  const double _t1576 = _t173*_t202;
  const double _t1577 = _t177*_t191;
  const double _t1578 = _t177*_t198;
  const double _t1579 = _t46*_t648;
  const double _t1580 = _t44*_t655;
  const double _t1581 = _t698*_t871;
  const double _t1582 = _t698*_t872;
  const double _t1583 = (0.3e1 / 0.8e1)*_hc4[6]*_t10*_t33*_t686 - _t1514;
  const double _t1584 = _t190*_t513;
  const double _t1585 = _t1413*_t43;
  const double _t1586 = _t1155*_t197;
  const double _t1587 = _t190*_t529;
  const double _t1588 = _t698*_t924;
  const double _t1589 = _t698*_t923;
  const double _t1590 = _t1422*_t43;
  const double _t1591 = _t1197*_t197;
  const double _t1592 = _t1*(_hc1[0]*(_hc2[1]*_t1583 + _t100*_t1508 + _t101*_t1508 + (0.1e1 / 0.8e1)*_t1581 + (0.1e1 / 0.8e1)*_t1582 - 0.3e1 / 0.4e1*_t1584 + (0.3e1 / 0.2e1)*_t1585 + (0.3e1 / 0.4e1)*_t1586 - _t331*_t694 - _t332*_t694) + _hc2[0]*(_hc1[1]*_t1583 + _t111*_t1508 + _t112*_t1508 + _t1530 - 0.3e1 / 0.4e1*_t1587 + (0.1e1 / 0.8e1)*_t1588 + (0.1e1 / 0.8e1)*_t1589 + (0.3e1 / 0.2e1)*_t1590 + (0.3e1 / 0.4e1)*_t1591 - _t366*_t694 - _t367*_t694) + _t1569*_t689 - _t1570*_t694 + (0.1e1 / 0.8e1)*_t1571 + _t1572*_t685 - _t1573*_t694 + (0.1e1 / 0.8e1)*_t1574 - 0.3e1 / 0.4e1*_t1575 + (0.3e1 / 0.4e1)*_t1576 - 0.3e1 / 0.4e1*_t1577 + (0.3e1 / 0.4e1)*_t1578 + (0.3e1 / 0.2e1)*_t1579 + (0.3e1 / 0.2e1)*_t1580) + _t707;
  const double _t1593 = (0.3e1 / 0.4e1)*_hc4[6]*_t10*_t33*_t686 - _t1532;
  const double _t1594 = _t1450*_t43;
  const double _t1595 = _t190*_t542;
  const double _t1596 = _t1207*_t197;
  const double _t1597 = -_t1584 + _t1586;
  const double _t1598 = _t1453*_t43;
  const double _t1599 = _t190*_t551;
  const double _t1600 = _t1225*_t197;
  const double _t1601 = -_t1587 + _t1591;
  const double _t1602 = _t46*_t667;
  const double _t1603 = _t44*_t669;
  const double _t1604 = _t182*_t193;
  const double _t1605 = _t184*_t191;
  const double _t1606 = _t182*_t202;
  const double _t1607 = _t184*_t198;
  const double _t1608 = -_t1575 + _t1576 - _t1577 + _t1578;
  const double _t1609 = _t1*(_hc1[0]*(_hc2[1]*_t1593 + _t100*_t1537 + _t101*_t1537 + (0.1e1 / 0.4e1)*_t1581 + (0.1e1 / 0.4e1)*_t1582 + _t1585 + _t1594 - 0.1e1 / 0.4e1*_t1595 + (0.1e1 / 0.4e1)*_t1596 + _t1597 - _t331*_t711 - _t332*_t711) + _hc2[0]*(_hc1[1]*_t1593 + _t111*_t1537 + _t112*_t1537 + _t1543 + (0.1e1 / 0.4e1)*_t1588 + (0.1e1 / 0.4e1)*_t1589 + _t1590 + _t1598 - 0.1e1 / 0.4e1*_t1599 + (0.1e1 / 0.4e1)*_t1600 + _t1601 - _t366*_t711 - _t367*_t711) + _t1569*_t710 - _t1570*_t711 + (0.1e1 / 0.4e1)*_t1571 + _t1572*_t709 - _t1573*_t711 + (0.1e1 / 0.4e1)*_t1574 + _t1579 + _t1580 + _t1602 + _t1603 - 0.1e1 / 0.4e1*_t1604 - 0.1e1 / 0.4e1*_t1605 + (0.1e1 / 0.4e1)*_t1606 + (0.1e1 / 0.4e1)*_t1607 + _t1608) + _t712;
  const double _t1610 = (0.3e1 / 0.2e1)*_hc4[6]*_t10*_t33*_t686 - _t1552;
  const double _t1611 = _t46*_t677;
  const double _t1612 = _t44*_t679;
  const double _t1613 = _t1*(_hc1[0]*(_hc2[1]*_t1610 + _t100*_t1554 + _t101*_t1554 + _t1463*_t619 + (0.1e1 / 0.2e1)*_t1581 + (0.1e1 / 0.2e1)*_t1582 + 0.2e1*_t1594 - _t1595 + _t1596 + _t1597 - _t331*_t716 - _t332*_t716) + _hc2[0]*(_hc1[1]*_t1610 + _t111*_t1554 + _t112*_t1554 + _t1466*_t619 + _t1555 + (0.1e1 / 0.2e1)*_t1588 + (0.1e1 / 0.2e1)*_t1589 + 0.2e1*_t1598 - _t1599 + _t1600 + _t1601 - _t366*_t716 - _t367*_t716) + _t1569*_t715 - _t1570*_t716 + (0.1e1 / 0.2e1)*_t1571 + _t1572*_t714 - _t1573*_t716 + (0.1e1 / 0.2e1)*_t1574 + 0.2e1*_t1602 + 0.2e1*_t1603 - _t1604 - _t1605 + _t1606 + _t1607 + _t1608 + (0.1e1 / 0.2e1)*_t1611 + (0.1e1 / 0.2e1)*_t1612) + _t717;
  const double _t1614 = 0.3e1*_hc4[6]*_t10*_t33*_t686 - _t1565;
  const double _t1615 = _hc4[1]*_t10/pow(_t11, 0.7e1 / 0.2e1);
  const double _t1616 = (0.15e2 / 0.16e2)*_t1615;
  const double _t1617 = _hc1[0]*_hc2[1];
  const double _t1618 = _hc1[1]*_hc2[0];
  const double _t1619 = _t692/(_t11 * _t11 * _t11);
  const double _t1620 = (0.15e2 / 0.16e2)*_t1619;
  const double _t1621 = _t686*_t697;
  const double _t1622 = (0.3e1 / 0.8e1)*_t1621;
  const double _t1623 = _hc1[0]*_hc2[3];
  const double _t1624 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t691*_t804;
  const double _t1625 = _hc1[0]*_hc2[4]*_t1624;
  const double _t1626 = _t1619*_t200;
  const double _t1627 = (0.9e1 / 0.8e1)*_t1621;
  const double _t1628 = _hc1[1]*_hc2[2];
  const double _t1629 = _hc1[1]*_hc2[3]*_t1624;
  const double _t1630 = _hc1[2]*_hc2[1];
  const double _t1631 = _hc1[2]*_hc2[2]*_t1624;
  const double _t1632 = _hc1[3]*_hc2[0];
  const double _t1633 = _hc1[3]*_hc2[1]*_t1624;
  const double _t1634 = _hc1[4]*_hc2[0]*_t1624;
  const double _t1635 = _t1*(-_t1616*_t1617 - _t1616*_t1618 + _t1620*_t695 + _t1620*_t703 - _t1622*_t1623 - _t1622*_t1632 + (0.1e1 / 0.16e2)*_t1625 + (0.15e2 / 0.8e1)*_t1626 - _t1627*_t1628 - _t1627*_t1630 + (0.1e1 / 0.4e1)*_t1629 + (0.3e1 / 0.8e1)*_t1631 + (0.1e1 / 0.4e1)*_t1633 + (0.1e1 / 0.16e2)*_t1634);
  const double _t1636 = (0.15e2 / 0.8e1)*_t1615;
  const double _t1637 = (0.15e2 / 0.8e1)*_t1619;
  const double _t1638 = (0.3e1 / 0.4e1)*_t1621;
  const double _t1639 = (0.9e1 / 0.4e1)*_t1621;
  const double _t1640 = _t1*(-_t1617*_t1636 - _t1618*_t1636 - _t1623*_t1638 + (0.1e1 / 0.8e1)*_t1625 + (0.15e2 / 0.4e1)*_t1626 - _t1628*_t1639 + (0.1e1 / 0.2e1)*_t1629 - _t1630*_t1639 + (0.3e1 / 0.4e1)*_t1631 - _t1632*_t1638 + (0.1e1 / 0.2e1)*_t1633 + (0.1e1 / 0.8e1)*_t1634 + _t1637*_t695 + _t1637*_t703);
  const double _t1641 = (0.15e2 / 0.4e1)*_t1615;
  const double _t1642 = (0.15e2 / 0.4e1)*_t1619;
  const double _t1643 = (0.3e1 / 0.2e1)*_t1621;
  const double _t1644 = (0.9e1 / 0.2e1)*_t1621;
  const double _t1645 = _t1*(-_t1617*_t1641 - _t1618*_t1641 - _t1623*_t1643 + (0.1e1 / 0.4e1)*_t1625 + (0.15e2 / 0.2e1)*_t1626 - _t1628*_t1644 + _t1629 - _t1630*_t1644 + (0.3e1 / 0.2e1)*_t1631 - _t1632*_t1643 + _t1633 + (0.1e1 / 0.4e1)*_t1634 + _t1642*_t695 + _t1642*_t703);
  const double _t1646 = (0.15e2 / 0.2e1)*_t1615;
  const double _t1647 = (0.15e2 / 0.2e1)*_t1619;
  const double _t1648 = 0.3e1*_t1621;
  const double _t1649 = 0.9e1*_t1621;
  const double _t1650 = _t1*(-_t1617*_t1646 - _t1618*_t1646 - _t1623*_t1648 + (0.1e1 / 0.2e1)*_t1625 + 0.15e2*_t1626 - _t1628*_t1649 + 0.2e1*_t1629 - _t1630*_t1649 + 0.3e1*_t1631 - _t1632*_t1648 + 0.2e1*_t1633 + (0.1e1 / 0.2e1)*_t1634 + _t1647*_t695 + _t1647*_t703);
  const double _t1651 = 0.15e2*_t1615;
  const double _t1652 = 0.15e2*_t1619;
  const double _t1653 = 0.6e1*_t1621;
  const double _t1654 = 0.18e2*_t1621;
  const double d4F_dna4 = _t1*(_hc1[0]*(_hc2[1]*_t806 + _hc2[5]*_t732 + _t19*(_hc2[6]*_t263 + _hc2[9]*_t221 + _t19*(_hc2[10]*_t77 + _hc2[12]*_t61 + _t19*(_hc2[13]*_t25 + _hc2[14]*_t19) + _t25*_t757) + _t222*_t224 + _t223*_t227 + _t25*_t763) + _t228*_t736 + _t234*_t753 + _t25*(_t19*_t763 + _t222*_t227 + _t223*_t232 + _t25*(_t19*_t761 + _t25*(_t766 + _t767) + _t765 + _t768) + _t764 + _t769) + _t62*_t734 + _t65*_t754) + _hc2[0]*(_hc1[1]*_t806 + _hc1[5]*_t732 - _t15*(_hc1[16]*_t263 + _hc1[19]*_t221 - _t15*(_hc1[26]*_t77 + _hc1[28]*_t61 - _t15*(_hc1[32]*_t25 + _hc1[33]*_t19 + _t810) + _t19*_t812 + _t25*_t816 + _t809) + _t19*_t824 + _t215*_t270 + _t222*_t272 + _t223*_t276 + _t25*_t832 + _t808) + _t19*(_hc1[6]*_t263 + _hc1[9]*_t221 - _t15*_t824 + _t19*(_hc1[10]*_t77 + _hc1[12]*_t61 - _t15*_t819 + _t19*(_hc1[13]*_t25 + _hc1[14]*_t19 + _t835) + _t25*_t839 + _t834) + _t215*_t272 + _t222*_t280 + _t223*_t284 + _t25*_t847 + _t833) + _t25*(-_t15*_t832 + _t19*_t847 + _t215*_t276 + _t222*_t284 + _t223*_t291 + _t25*(-_t15*_t830 + _t19*_t845 + _t25*(_t852 + _t853 + _t854) + _t850 + _t851 + _t855) + _t848 + _t849 + _t856) + _t277*_t735 + _t285*_t736 + _t293*_t753 - _t733*_t82 + _t734*_t84 + _t754*_t88 + _t807) + _hc3[1]*_t732 - _t15*(_hc3[6]*_t221 - _t15*(_hc3[10]*_t61 - _t15*(_hc3[13]*_t19 + _t740) + _t19*_t742 + _t739) + _t19*_t746 + _t215*_t308 + _t222*_t299 + _t738) + _t19*(_hc3[2]*_t221 - _t15*_t746 + _t19*(_hc3[3]*_t61 - _t15*_t745 + _t19*(_hc3[4]*_t19 + _t750) + _t749) + _t215*_t299 + _t222*_t301 + _t748) + _t264*_t751 + _t294*_t752 + _t302*_t736 + _t309*_t735 + _t728 - _t733*_t97 + _t734*_t93 + 0.6e1*_t78*_t89) + 0.4e1*_t265 + 0.4e1*_t295 + 0.4e1*_t296 + 0.4e1*_t303 + 0.12e2*_t304 + 0.12e2*_t305 - _t309*_t726 + 0.8e1*_t61*_t93 + _t723 + _t724*_t725;
  const double d4F_dna3_dnb = _t1*(_hc1[0]*(_hc2[1]*_t893 + _hc2[5]*_t858 + _t102*_t263 + _t107*_t234 + _t19*(_hc2[6]*_t349 + _hc2[9]*_t311 + _t107*_t227 + _t19*(_hc2[10]*_t107 + _hc2[12]*_t60 + _t19*_t861 + _t25*_t864) + _t224*_t60 + _t25*_t869 + _t326*_t61 + _t329*_t77) + _t221*_t99 + _t222*_t330 + _t223*_t335 + _t228*_t60 + _t25*(_t107*_t232 + _t19*_t869 + _t227*_t60 + _t25*(_hc2[7]*_t60 + _t19*_t867 + _t25*_t873 + _t874) + _t329*_t61 + _t333*_t77 + _t870 + _t875) + _t62*_t859 + _t65*_t860) + _hc2[0]*(_hc1[1]*_t893 + _hc1[5]*_t858 + _t107*_t293 + _t110*_t221 + _t113*_t263 - _t114*_t266 - _t15*(_hc1[16]*_t349 + _hc1[19]*_t311 + _t107*_t276 - _t15*(_hc1[26]*_t107 + _hc1[28]*_t60 + _t19*_t898 + _t25*_t919 + _t929) + _t19*_t900 + _t25*_t921 + _t270*_t55 + _t272*_t60 + _t352*_t61 + _t355*_t77 + _t356*_t55 + _t808) + _t19*(_hc1[6]*_t349 + _hc1[9]*_t311 + _t107*_t284 - _t15*_t900 + _t19*(_hc1[10]*_t107 + _hc1[12]*_t60 + _t19*_t901 + _t25*_t904 + _t905) + _t25*_t911 + _t272*_t55 + _t280*_t60 + _t352*_t55 + _t359*_t61 + _t362*_t77 + _t833) + _t222*_t364 + _t223*_t370 + _t25*(_t107*_t291 - _t15*_t921 + _t19*_t911 + _t25*(_hc1[7]*_t60 + _t19*_t909 + _t25*_t925 + _t922 + _t926) + _t276*_t55 + _t284*_t60 + _t355*_t55 + _t362*_t61 + _t368*_t77 + _t848 + _t912 + _t927) + _t277*_t55 + _t285*_t60 - _t82*_t928 + _t84*_t859 + _t860*_t88 + _t930) + _hc3[1]*_t858 + _t118*_t221 - _t122*_t266 - _t15*(_hc3[6]*_t311 - _t15*(_hc3[10]*_t60 + _t19*_t932 + _t941) + _t19*_t934 + _t299*_t60 + _t308*_t55 + _t314*_t61 + _t315*_t55 + _t738) + _t19*(_hc3[2]*_t311 - _t15*_t934 + _t19*(_hc3[3]*_t60 + _t19*_t935 + _t936) + _t299*_t55 + _t301*_t60 + _t314*_t55 + _t318*_t61 + _t748) + _t222*_t320 + _t264*_t37 + _t294*_t35 + _t302*_t60 + _t309*_t55 + _t350*_t938 + _t371*_t937 - _t724*_t890 + _t78*_t939 + _t859*_t93 + _t89*_t940 + _t942) + _t116*_t943 + (0.10e2 / 0.9e1)*_t20*_t724 + _t209*_t373 - _t211*_t317 + _t29*_t944 + _t310 + 0.3e1*_t312 + 0.3e1*_t313 + 0.3e1*_t321 + 0.3e1*_t323 + 0.3e1*_t325 + 0.3e1*_t351 + 0.3e1*_t372 + _t723 + _t93*_t945;
  const double d4F_dna2_dnb2 = _t1*(_hc1[0]*(_hc2[1]*_t975 + _t102*_t860 + _t19*(_hc2[6]*_t389 - _hc2[9]*_t220 - _hc2[9]*_t59 + _t19*_t954 + _t25*_t957 + _t326*_t377 + _t329*_t378) - _t220*_t62 + _t25*(-_hc2[6]*_t220 - _hc2[6]*_t59 + _t19*_t957 + _t25*_t960 + _t329*_t377 + _t333*_t378 + _t961) + _t330*_t377 + _t335*_t378 + _t379*_t61 + _t382*_t77 + _t389*_t65 - _t59*_t62 + _t859*_t99 + _t953) + _hc2[0]*(_hc1[1]*_t975 + _t110*_t859 + _t113*_t860 - _t114*_t928 - _t15*(_hc1[16]*_t389 - _hc1[19]*_t220 - _hc1[19]*_t59 + _t19*_t981 + _t25*_t989 + _t352*_t377 + _t355*_t378 + _t991) + _t19*(_hc1[6]*_t389 - _hc1[9]*_t220 - _hc1[9]*_t59 + _t19*_t977 + _t25*_t980 + _t359*_t377 + _t362*_t378 + _t982) - _t220*_t84 + _t25*(-_hc1[6]*_t220 - _hc1[6]*_t59 + _t19*_t980 + _t25*_t986 + _t362*_t377 + _t368*_t378 + _t983 + _t990) - _t266*_t82 + _t364*_t377 + _t370*_t378 + _t389*_t88 + _t392*_t61 + _t395*_t77 + _t396*_t55 - _t59*_t84 + _t930 + _t976) + _t108*_t951 + _t118*_t859 + _t126*_t89 + _t128*_t78 + _t132*_t371 - _t15*(-_hc3[6]*_t220 - _hc3[6]*_t59 + _t19*_t992 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t315 + 0.4e1*_t314*_t58*_t7 - _t737 - _t995) + _t19*(-_hc3[2]*_t220 - _hc3[2]*_t59 + _t19*_t994 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t314 + 0.4e1*_t318*_t58*_t7 - _t747 - _t993) - _t220*_t93 - _t266*_t97 + _t320*_t377 + _t324*_t398 + _t350*_t562 - _t373*_t890 + _t390*_t422 + _t400*_t61 + _t404*_t55 - _t59*_t93 + _t942 + _t952) + _t108*_t751 + _t108*_t950 + _t116*_t752 + _t216 + 0.2e1*_t312 + 0.2e1*_t313 - _t317*_t949 + 0.2e1*_t321 + 0.2e1*_t323 + 0.2e1*_t325 + _t35*_t951 + 0.2e1*_t351 + 0.2e1*_t372 + _t373*_t476 - _t375 + _t377*_t93 + 0.2e1*_t391 + 0.2e1*_t399 + 0.2e1*_t401 + 0.2e1*_t402 + 0.2e1*_t403 - _t404*_t949 - _t7*_t946 + _t723 + _t947*_t948;
  const double d4F_dna_dnb3 = -_hc3[1]*_t217 - _hc3[1]*_t996 + _t1*(_hc1[0]*(_hc2[1]*_t1006 + _hc2[5]*_t857 + _t1002*_t25 + _t102*_t998 + _t19*_t999 - _t217*_t99 + _t379*_t945 + _t382*_t997 + _t953 - _t99*_t996) + _hc2[0]*(_hc1[1]*_t1006 + _hc1[5]*_t857 + _t1007*_t19 + _t1010*_t25 + _t1011 - _t110*_t217 - _t110*_t996 + _t113*_t998 + _t392*_t945 + _t395*_t997 + _t976) + _t1012*_t19 + _t1013 - _t118*_t217 - _t118*_t996 + _t126*_t939 + _t128*_t940 + _t26*_t414 + _t29*_t412 + _t390*_t419 + _t398*_t418 + _t400*_t945 + _t946 + _t952) + _t1014 + _t116*_t421 + 0.12e2*_t118*_t948 + _t37*_t944 + 0.3e1*_t391 + 0.3e1*_t399 + 0.3e1*_t401 + 0.3e1*_t402 + 0.3e1*_t403 + _t420;
  const double d4F_dnb4 = _t1*(_hc1[0]*(_hc2[1]*_t1020 + _hc2[5]*_t1015 + _t1002*_t34 + _t1016*_t99 + _t1017*_t379 + _t1018*_t382 + _t1019*_t102 + _t33*_t999) + _hc2[0]*(_hc1[1]*_t1020 + _hc1[5]*_t1015 + _t1007*_t33 + _t1010*_t34 + _t1011 + _t1016*_t110 + _t1017*_t392 + _t1018*_t395 + _t1019*_t113) + _hc3[1]*_t1015 + _t1012*_t33 + _t1013 + _t1016*_t118 + _t1017*_t400 + 0.6e1*_t126*_t128 + 0.4e1*_t35*_t414 + _t412*_t950) + _t1014 + _t124*_t947 + 0.12e2*_t126*_t37 + 0.12e2*_t128*_t35 + 0.4e1*_t413 + 0.4e1*_t415 + 0.4e1*_t416 + 0.4e1*_t417;
  const double d4F_dna3_dgaa = _t1102;
  const double d4F_dna3_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1114 + _t1026 + _t1028 + _t1103*_t65 + _t159*_t234 + _t19*(_hc2[6]*_t484 + _t1048 + _t1055 + _t1116*_t25 + _t159*_t227 + _t19*(_hc2[10]*_t159 + _t1049 + _t1050)) + _t222*_t473 + _t223*_t475 + _t25*(_t1056 + _t1060 + _t1116*_t19 + _t1118 + _t159*_t232 + _t25*(_t1057 + _t1058 + _t1117))) + _hc2[0]*(_hc1[1]*_t1114 + _t1064 + _t1065 + _t1103*_t88 + _t1119 - _t15*(_hc1[16]*_t484 + _t1069 + _t1082 + _t1121 + _t1124*_t19 + _t1127*_t25 - _t15*(_hc1[26]*_t159 + _t1071 + _t1072 + _t1122) + _t159*_t276) + _t159*_t293 + _t19*(_hc1[6]*_t484 + _t1084 + _t1093 - _t1124*_t15 + _t1128 + _t1132*_t25 + _t159*_t284 + _t19*(_hc1[10]*_t159 + _t1086 + _t1087 + _t1129)) + _t215*_t490 + _t222*_t492 + _t223*_t495 + _t25*(_t1095 + _t1100 - _t1127*_t15 + _t1132*_t19 + _t1133 + _t1136 + _t159*_t291 + _t25*(_t1097 + _t1098 + _t1134 + _t1135))) + _t1022*_t164 + _t1023*_t160 + _t1024 + _t1025 + _t485*_t938 + _t496*_t937) + _t1021*_t160 + _t1022*_t46 + _t1023*_t44 + _t164*_t943 + 0.3e1*_t486 + 0.3e1*_t497;
  const double d4F_dna3_dgbb = _t1102;
  const double d4F_dna2_dnb_dgaa = _t1203;
  const double d4F_dna2_dnb_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1215 + _t102*_t484 + _t107*_t475 + _t1140 + _t1141 + _t159*_t335 + _t19*(_hc2[6]*_t547 + 0.2e1*_t1143 + _t1151 + _t1204*_t19 + _t1206*_t25 + _t159*_t329) + _t25*(0.2e1*_t1152 + _t1157 + _t1206*_t19 + _t1208*_t25 + _t1209 + _t159*_t333) + _t473*_t60 + _t541*_t61 + _t543*_t77 + _t547*_t65) + _hc2[0]*(_hc1[1]*_t1215 + _t107*_t495 + _t1119 + _t113*_t484 + _t1170 + _t1171 - _t15*(_hc1[16]*_t547 + 0.2e1*_t1179 + _t1180 + _t1216*_t19 + _t1218*_t25 + _t1219 + _t159*_t355) + _t159*_t370 + _t19*(_hc1[6]*_t547 + 0.2e1*_t1191 + _t1192 + _t1220*_t19 + _t1222*_t25 + _t1223 + _t159*_t362) + _t25*(0.2e1*_t1199 + _t1200 + _t1222*_t19 + _t1224 + _t1226*_t25 + _t1227 + _t159*_t368) + _t490*_t55 + _t492*_t60 + _t547*_t88 + _t55*_t553 + _t550*_t61 + _t552*_t77) + _t1137*_t160 + _t1138 + _t1139 + _t164*_t322 + _t182*_t89 + _t184*_t78 + _t324*_t555 + _t35*_t496 + _t37*_t485 + _t422*_t548) + _t1228 + _t498;
  const double d4F_dna2_dnb_dgbb = _t1203;
  const double d4F_dna_dnb2_dgaa = _t1261;
  const double d4F_dna_dnb2_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1267 - _hc2[6]*_t1262 + _t102*_t1263 + _t1235 + _t1268*_t19 + _t1270*_t25 + _t159*_t382 + _t377*_t541 + _t378*_t543 - 0.2e1*_t506) + _hc2[0]*(_hc1[1]*_t1267 - _hc1[6]*_t1262 + _t113*_t1263 + _t1257 + _t1271*_t19 + _t1273*_t25 + _t1274 + _t159*_t395 + _t377*_t550 + _t378*_t552 - 0.2e1*_t531) + _t1137*_t182 + _t1229 + _t1230 + _t126*_t164 + _t128*_t160 + _t132*_t555 + _t184*_t322 + _t26*_t580 + _t29*_t578 + _t548*_t562) + _t1228 + _t582;
  const double d4F_dna_dnb2_dgbb = _t1261;
  const double d4F_dnb3_dgaa = _t1287;
  const double d4F_dnb3_dgab = _t1*(_hc1[0]*(_hc2[1]*_t1289 + _t102*_t1288 + _t1268*_t33 + _t1270*_t34 + _t1280 + _t1282 + _t181*_t382 + _t408*_t541 + _t409*_t543) + _hc2[0]*(_hc1[1]*_t1289 + _t113*_t1288 + _t1271*_t33 + _t1273*_t34 + _t1274 + _t1285 + _t1286 + _t181*_t395 + _t408*_t550 + _t409*_t552) + _t1276*_t184 + _t1277*_t182 + _t1278 + _t1279 + _t418*_t580 + _t419*_t578) + _t1275*_t182 + _t1276*_t46 + _t1277*_t44 + _t184*_t421 + 0.3e1*_t579 + 0.3e1*_t581;
  const double d4F_dnb3_dgbb = _t1287;
  const double d4F_dna2_dgaa2 = _t1356;
  const double d4F_dna2_dgaa_dgab = _t1374;
  const double d4F_dna2_dgaa_dgbb = _t1356;
  const double d4F_dna2_dgab2 = _t1*(_hc1[0]*(_hc2[1]*_t1381 + _t1118*_t633 - _t1290 + _t1291 - _t1293 + _t1294 + _t1376*_t475 + _t19*(_hc2[6]*_t632 + _t1115*_t633 - _t1307 + _t1308 - _t1309 + _t1310) + _t25*(_t1117*_t633 - _t1312 + _t1313 - _t1314 + _t1315 + _t1382) + _t632*_t65) + _hc2[0]*(_hc1[1]*_t1381 + _t1136*_t633 - _t1341 - _t1342 + _t1343 + _t1344 + _t1376*_t495 + _t1389 - _t15*(_hc1[16]*_t632 + _t1126*_t633 - _t1335 - _t1336 + _t1337 + _t1338 + _t1388) + _t19*(_hc1[6]*_t632 + _t1131*_t633 - _t1319 - _t1320 + _t1321 + _t1322 + _t1385) + _t25*(_t1135*_t633 - _t1329 - _t1330 + _t1331 + _t1332 + _t1386 + _t1387) + _t632*_t88) - _t1348 - _t1349 + _t1350 + _t1351 + 0.2e1*_t1372 + 0.2e1*_t1373 + _t1375*_t164 + _t324*_t637 + _t422*_t634) + _t1375*_t46 - _t191*_t422 - _t193*_t324 + _t198*_t422 + _t202*_t324 + 0.4e1*_t627 + 0.2e1*_t635 + 0.2e1*_t638;
  const double d4F_dna2_dgab_dgbb = _t1374;
  const double d4F_dna2_dgbb2 = _t1356;
  const double d4F_dna_dnb_dgaa2 = _t1445;
  const double d4F_dna_dnb_dgaa_dgab = _t1458;
  const double d4F_dna_dnb_dgaa_dgbb = _t1445;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc1[0]*(_hc2[1]*_t1461 + _t102*_t632 + _t1209*_t633 + _t1376*_t543 - 0.2e1*_t1391 + 0.2e1*_t1393 - _t1394 + _t1395 + _t1462*_t19 + _t1464*_t25) + _hc2[0]*(_hc1[1]*_t1461 + _t113*_t632 + _t1224*_t633 + _t1376*_t552 + 0.2e1*_t1430 - 0.2e1*_t1431 - _t1432 + _t1433 + _t1465*_t19 + _t1467*_t25 + _t1468) - _t1440 - _t1441 + _t1442 + _t1443 + 0.2e1*_t1456 + 0.2e1*_t1457 + _t160*_t682 + _t164*_t681 + _t26*_t679 + _t29*_t677 + _t35*_t637 + _t37*_t634) + _t640 + _t684;
  const double d4F_dna_dnb_dgab_dgbb = _t1458;
  const double d4F_dna_dnb_dgbb2 = _t1445;
  const double d4F_dnb2_dgaa2 = _t1488;
  const double d4F_dnb2_dgaa_dgab = _t1492;
  const double d4F_dnb2_dgaa_dgbb = _t1488;
  const double d4F_dnb2_dgab2 = _t1*(_hc1[0]*(_hc2[1]*_t1495 + _t102*_t676 + _t1269*_t633 + _t1462*_t33 + _t1464*_t34 - _t1469 + _t1470 - _t1472 + _t1473 + _t1494*_t543) + _hc2[0]*(_hc1[1]*_t1495 + _t113*_t676 + _t1272*_t633 + _t1465*_t33 + _t1467*_t34 + _t1468 - _t1478 - _t1479 + _t1480 + _t1481 + _t1494*_t552) + _t132*_t679 - _t1482 - _t1483 + _t1484 + _t1485 + 0.2e1*_t1490 + 0.2e1*_t1491 + _t1493*_t184 + _t562*_t677) - _t132*_t193 + _t132*_t202 + _t1493*_t46 - _t191*_t562 + _t198*_t562 + 0.4e1*_t672 + 0.2e1*_t678 + 0.2e1*_t680;
  const double d4F_dnb2_dgab_dgbb = _t1492;
  const double d4F_dnb2_dgbb2 = _t1488;
  const double d4F_dna_dgaa3 = _t1531;
  const double d4F_dna_dgaa2_dgab = _t1551;
  const double d4F_dna_dgaa2_dgbb = _t1531;
  const double d4F_dna_dgaa_dgab2 = _t1558;
  const double d4F_dna_dgaa_dgab_dgbb = _t1551;
  const double d4F_dna_dgaa_dgbb2 = _t1531;
  const double d4F_dna_dgab3 = _t1*(_hc1[0]*(_hc2[1]*_t1566 + _t1382*_t1567 + _t1509 + _t1510 - 0.3e1*_t1535 + 0.3e1*_t1536 + _t1563*_t63 + _t1563*_t64 - _t230*_t721 - _t231*_t721) + _hc2[0]*(_hc1[1]*_t1566 + _t1386*_t1567 + _t1520 + _t1521 - 0.3e1*_t1540 + 0.3e1*_t1541 + _t1563*_t86 + _t1563*_t87 + _t1568 - _t289*_t721 - _t290*_t721) + _t1498 + _t1501 - 0.3e1*_t1546 - 0.3e1*_t1547 + 0.3e1*_t1548 + 0.3e1*_t1549 + 0.3e1*_t1556 + 0.3e1*_t1557 + _t1559*_t937 - _t1560*_t937 + _t1561*_t938 - _t1562*_t938) + _t722;
  const double d4F_dna_dgab2_dgbb = _t1558;
  const double d4F_dna_dgab_dgbb2 = _t1551;
  const double d4F_dna_dgbb3 = _t1531;
  const double d4F_dnb_dgaa3 = _t1592;
  const double d4F_dnb_dgaa2_dgab = _t1609;
  const double d4F_dnb_dgaa2_dgbb = _t1592;
  const double d4F_dnb_dgaa_dgab2 = _t1613;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1609;
  const double d4F_dnb_dgaa_dgbb2 = _t1592;
  const double d4F_dnb_dgab3 = _t1*(_hc1[0]*(_hc2[1]*_t1614 + _t100*_t1563 + _t101*_t1563 + _t1463*_t1567 + _t1581 + _t1582 - 0.3e1*_t1595 + 0.3e1*_t1596 - _t331*_t721 - _t332*_t721) + _hc2[0]*(_hc1[1]*_t1614 + _t111*_t1563 + _t112*_t1563 + _t1466*_t1567 + _t1568 + _t1588 + _t1589 - 0.3e1*_t1599 + 0.3e1*_t1600 - _t366*_t721 - _t367*_t721) + _t1559*_t418 - _t1560*_t418 + _t1561*_t419 - _t1562*_t419 + _t1571 + _t1574 - 0.3e1*_t1604 - 0.3e1*_t1605 + 0.3e1*_t1606 + 0.3e1*_t1607 + 0.3e1*_t1611 + 0.3e1*_t1612) + _t722;
  const double d4F_dnb_dgab2_dgbb = _t1613;
  const double d4F_dnb_dgab_dgbb2 = _t1609;
  const double d4F_dnb_dgbb3 = _t1592;
  const double d4F_dgaa4 = _t1635;
  const double d4F_dgaa3_dgab = _t1640;
  const double d4F_dgaa3_dgbb = _t1635;
  const double d4F_dgaa2_dgab2 = _t1645;
  const double d4F_dgaa2_dgab_dgbb = _t1640;
  const double d4F_dgaa2_dgbb2 = _t1635;
  const double d4F_dgaa_dgab3 = _t1650;
  const double d4F_dgaa_dgab2_dgbb = _t1645;
  const double d4F_dgaa_dgab_dgbb2 = _t1640;
  const double d4F_dgaa_dgbb3 = _t1635;
  const double d4F_dgab4 = _t1*(-_t1617*_t1651 - _t1618*_t1651 - _t1623*_t1653 + _t1625 + 0.30e2*_t1626 - _t1628*_t1654 + 0.4e1*_t1629 - _t1630*_t1654 + 0.6e1*_t1631 - _t1632*_t1653 + 0.4e1*_t1633 + _t1634 + _t1652*_t695 + _t1652*_t703);
  const double d4F_dgab3_dgbb = _t1650;
  const double d4F_dgab2_dgbb2 = _t1645;
  const double d4F_dgab_dgbb3 = _t1640;
  const double d4F_dgbb4 = _t1635;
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