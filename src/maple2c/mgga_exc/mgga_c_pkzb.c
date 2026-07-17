/*
  Generated from python/mgga_exc/mgga_c_pkzb.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_pkzb
*/

#ifndef _MGGA_C_PKZB_KERNEL_BODY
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


  const double f = 0.06672455060314922;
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

GPU_DEVICE_FUNCTION static inline void pkzb_perp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  double _hc2[126];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc2);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _t1*ts0 + _t2*ts1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = (xs0 * xs0);
  const double _t6 = _t1*_t5;
  const double _t7 = (xs1 * xs1);
  const double _t8 = _t2*_t7;
  const double _t9 = _t6 + _t8;
  const double _t10 = (_t9 * _t9);
  const double _t11 = 0.0082812500000000004*_t10;
  const double _t12 = _t11*_t4 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = -0.2e1*_hc1[0] - 0.2e1;
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = _t11*_t14;
  const double _t16 = _hc2[0]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t18 = _t11*_t17;
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = -0.3e1*_hc1[0] - 0.3e1;
  const double _t21 = _t13*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = pow(_t3, -0.5e1);
  const double _t23 = -0.4e1*_hc1[0] - 0.4e1;
  const double _t24 = _t22*_t23;
  const double _t25 = _t11*_t24;
  const double _t26 = _hc2[0]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = pow(_t3, -0.6e1);
  const double _t28 = _t27*(-0.5e1*_hc1[0] - 0.5e1);
  const double _t29 = _t23*_t28;
  const double _t30 = _t11*_t29;
  const double _t31 = _hc2[0]*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = -0.2e1*_hc0[0] - 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t19*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t20*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = -0.3e1*_hc0[0] - 0.3e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t32*_t35;
  const double _t37 = -0.4e1*_hc0[0] - 0.4e1;
  const double _t38 = _t22*_t37;
  const double _t39 = _t11*_t38;
  const double _t40 = _t36*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc2[0]*_t36;
  const double _t42 = _t11*_t37*_t41;
  const double _t43 = -0.5e1*_hc0[0] - 0.5e1;
  const double _t44 = _t27*_t43;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = _t2*_t9;
  const double _t46 = _hc2[0]*_t4;
  const double _t47 = 0.033125000000000002*_t46;
  const double _t48 = _t45*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _hc2[1]*_t15;
  const double _t50 = 0.033125000000000002*_t45;
  const double _t51 = _t13*_t14;
  const double _t52 = _hc2[0]*_t51;
  const double _t53 = _t50*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc2[1]*_t18;
  const double _t55 = _t50*xs1;
  const double _t56 = _t17*_t21;
  const double _t57 = _hc2[0]*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _hc2[1]*_t25;
  const double _t59 = _t24*_t55;
  const double _t60 = _hc2[0]*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t14*_t32;
  const double _t62 = _hc2[0]*_t61;
  const double _t63 = _t50*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t32*_t54;
  const double _t65 = _t17*_t34;
  const double _t66 = _hc2[0]*_t65;
  const double _t67 = _t17*_t36;
  const double _t68 = _hc2[0]*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _t36*_t38;
  const double _t70 = _hc2[0]*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = (_t2 * _t2);
  const double _t72 = _t7*_t71;
  const double _t73 = 0.066250000000000003*_t46;
  const double _t74 = _hc2[1]*_t4;
  const double _t75 = _t74*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.066250000000000003*_t72;
  const double _t77 = _hc2[2]*_t15;
  const double _t78 = _hc2[1]*_t51;
  const double _t79 = 0.066250000000000003*xs1;
  const double _t80 = _t45*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = _hc2[2]*_t18;
  const double _t82 = _hc2[1]*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _hc2[1]*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t32*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = 0.19875000000000001*_t71;
  const double _t86 = _t46*_t85;
  const double _t87 = _t7*_t85;
  const double _t88 = 0.099375000000000005*_t45;
  const double _t89 = _hc2[2]*_t4;
  const double _t90 = _t88*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t85*xs1;
  const double _t92 = _hc2[3]*_t15;
  const double _t93 = _hc2[2]*_t90;
  const double _t94 = 0.19875000000000001*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = 0.13250000000000001*_t4;
  const double _t96 = _t95*xs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _t1*_t9;
  const double _t98 = _t47*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _hc2[5]*_t15;
  const double _t100 = 0.033125000000000002*_t97;
  const double _t101 = _t100*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc2[5]*_t18;
  const double _t103 = _t100*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _hc2[5]*_t25;
  const double _t105 = _t103*_t24;
  const double _t106 = _hc2[0]*_t105;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = _t100*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _t102*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _t1*_t2;
  const double _t110 = _t109*_t73;
  const double _t111 = _t110*xs0;
  const double _t112 = 0.033125000000000002*_t4;
  const double _t113 = _t112*_t9;
  const double _t114 = _t1*_t113;
  const double _t115 = _hc2[1]*_t114;
  const double _t116 = _t113*_t2;
  const double _t117 = _hc2[5]*_t116;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = 0.066250000000000003*xs0;
  const double _t119 = _t109*xs1;
  const double _t120 = _t118*_t119;
  const double _t121 = _hc2[6]*_t15;
  const double _t122 = _t100*_t78;
  const double _t123 = _hc2[5]*_t51;
  const double _t124 = _t123*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _hc2[6]*_t18;
  const double _t126 = _hc2[1]*_t103;
  const double _t127 = _hc2[5]*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _t100*_t83;
  const double _t129 = _hc2[5]*_t61;
  const double _t130 = _t129*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t131 = _t125*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t132 = _hc2[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = _t109*xs0;
  const double _t134 = _hc2[1]*_t96;
  const double _t135 = _hc2[2]*_t114;
  const double _t136 = _hc2[6]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _t109*_t118;
  const double _t138 = _t133*xs1;
  const double _t139 = 0.13250000000000001*_t138;
  const double _t140 = _hc2[7]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _t51*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _hc2[2]*_t100;
  const double _t143 = _hc2[6]*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _t61*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = _t114*xs0;
  const double _t146 = _hc2[7]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = (_t1 * _t1);
  const double _t148 = _t147*_t46;
  const double _t149 = 0.066250000000000003*_t5;
  const double _t150 = _t132*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = _t147*_t149;
  const double _t152 = _hc2[9]*_t15;
  const double _t153 = _t118*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = _hc2[9]*_t18;
  const double _t155 = _hc2[5]*_t153;
  const double _t156 = _t154*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _hc2[5]*_t133;
  const double _t158 = _hc2[9]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = _t109*_t79;
  const double _t160 = _hc2[10]*_t15;
  const double _t161 = _hc2[6]*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _t51*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = _hc2[9]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = _t61*xs1;
  const double _t165 = _hc2[9]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _hc2[10]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = 0.19875000000000001*_t148;
  const double _t168 = 0.19875000000000001*_t147;
  const double _t169 = _t168*_t5;
  const double _t170 = 0.099375000000000005*_t97;
  const double _t171 = _t170*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = _t168*xs0;
  const double _t173 = _hc2[12]*_t15;
  const double _t174 = _hc2[9]*_t171;
  const double _t175 = 0.19875000000000001*_t165;
  const double _t176 = _t116*xs1;
  const double _t177 = _t147*_t5;
  const double _t178 = _t97*xs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = _hc2[15]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _hc2[15]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t181 = _hc2[15]*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _t180*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t183 = _hc2[15]*_t116;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = _hc2[16]*_t15;
  const double _t185 = _hc2[15]*_t51;
  const double _t186 = _t185*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t187 = _hc2[16]*_t18;
  const double _t188 = _hc2[15]*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = _hc2[15]*_t61;
  const double _t190 = _t189*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t187*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _hc2[15]*_t4;
  const double _t193 = _hc2[16]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = _hc2[17]*_t15;
  const double _t195 = _hc2[16]*_t80;
  const double _t196 = _t4*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = _hc2[15]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t198 = _hc2[19]*_t15;
  const double _t199 = _t100*_t185;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t200 = _hc2[19]*_t18;
  const double _t201 = _hc2[15]*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _t100*_t189;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _t200*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = _hc2[16]*_t114;
  const double _t205 = _hc2[19]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = _hc2[20]*_t15;
  const double _t207 = _hc2[16]*_t100;
  const double _t208 = _hc2[19]*_t50;
  const double _t209 = _t109*_t192;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = _hc2[19]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t211 = _t133*_t96;
  const double _t212 = _hc2[20]*_t4;
  const double _t213 = _hc2[22]*_t15;
  const double _t214 = _hc2[19]*_t153;
  const double _t215 = _t171*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _hc2[25]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = _hc2[25]*_t18;
  const double _t218 = _t217*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t219 = _hc2[25]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = _hc2[26]*_t15;
  const double _t221 = _hc2[25]*_t50;
  const double _t222 = _hc2[25]*_t4;
  const double _t223 = _t4*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = _hc2[25]*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = _hc2[28]*_t15;
  const double _t226 = _hc2[25]*_t100;
  const double _t227 = _t153*_t4;
  const double _t228 = _hc2[31]*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t229 = 0.2e1*ts0;
  const double _t230 = -_hc0[5]*_t229 + 0.2e1*_hc1[5]*ts1;
  const double _t231 = _hc0[5]*_t5;
  const double _t232 = _hc1[5]*_t7;
  const double _t233 = 0.2e1*_t231 - 0.2e1*_t232;
  const double _t234 = _t233*_t4;
  const double _t235 = 0.0082812500000000004*_t9;
  const double _t236 = _t15*_t230 + _t234*_t235;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = _hc2[35]*_t15;
  const double _t238 = 0.016562500000000001*_hc1[5];
  const double _t239 = _t10*_t14;
  const double _t240 = _t20*_t230;
  const double _t241 = _t233*_t235;
  const double _t242 = _t18*_t240 + _t238*_t239 + _t241*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t243 = _hc2[35]*_t18;
  const double _t244 = _t10*_t17;
  const double _t245 = _t20*_t244;
  const double _t246 = 0.033125000000000002*_hc1[5];
  const double _t247 = _t17*_t241;
  const double _t248 = _t21*_t247 + _t240*_t25 + _t245*_t246;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t249 = _hc2[35]*_t25;
  const double _t250 = 0.049687500000000002*_hc1[5];
  const double _t251 = _t10*_t24;
  const double _t252 = _t20*_t251;
  const double _t253 = _t24*_t241;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t254 = 0.016562500000000001*_t239;
  const double _t255 = _t18*_t230;
  const double _t256 = -_hc0[5]*_t254 + _t241*_t61 + _t255*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = 0.016562500000000001*_hc0[5];
  const double _t258 = _t244*_t35;
  const double _t259 = _t230*_t35;
  const double _t260 = _t238*_t258 - _t245*_t257 + _t247*_t34 + _t25*_t259;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t261 = _t251*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t262 = _t11*_t259;
  const double _t263 = 0.033125000000000002*_hc0[5];
  const double _t264 = _t247*_t36 - _t258*_t263 + _t262*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t265 = _t10*_t38;
  const double _t266 = _t265*_t35;
  const double _t267 = _t262*_t37;
  const double _t268 = 0.049687500000000002*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t269 = _hc2[35]*_t116;
  const double _t270 = _hc1[5]*_t9;
  const double _t271 = _t112*_t270;
  const double _t272 = 0.016562500000000001*_t234;
  const double _t273 = _t2*_t272;
  const double _t274 = _t14*_t230;
  const double _t275 = _t274*_t50;
  const double _t276 = -_t271*xs1 + _t273*xs1 + _t275*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t277 = _hc2[36]*_t15;
  const double _t278 = _hc2[35]*_t51;
  const double _t279 = _t278*_t50;
  const double _t280 = 0.066250000000000003*_t14;
  const double _t281 = _t2*_t270;
  const double _t282 = _t280*_t281;
  const double _t283 = 0.033125000000000002*_t270;
  const double _t284 = _t283*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t285 = 0.016562500000000001*_t233;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t286 = _t2*_t51;
  const double _t287 = _t285*_t286;
  const double _t288 = _t17*_t240;
  const double _t289 = _t288*_t50;
  const double _t290 = _t282*xs1 - _t284*xs1 + _t287*xs1 + _t289*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t291 = _hc2[36]*_t18;
  const double _t292 = _hc2[35]*_t55;
  const double _t293 = _t17*_t20;
  const double _t294 = 0.13250000000000001*xs1;
  const double _t295 = _t283*xs1;
  const double _t296 = _t2*xs1;
  const double _t297 = _t285*_t296;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = _hc2[35]*_t61;
  const double _t299 = _t298*_t50;
  const double _t300 = _hc0[5]*_t280;
  const double _t301 = _t300*_t45;
  const double _t302 = _t283*_t61;
  const double _t303 = 0.016562500000000001*_t14*_t2*_t233*_t32*xs1 + 0.033125000000000002*_t17*_t2*_t230*_t35*_t9*xs1 - _t301*xs1 - _t302*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t304 = _hc0[5]*_t293;
  const double _t305 = _t17*_t35;
  const double _t306 = _t281*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t307 = _hc2[35]*_t4;
  const double _t308 = _hc2[36]*_t4;
  const double _t309 = 0.2e1*_hc2[1];
  const double _t310 = _t8*_t95;
  const double _t311 = -_hc1[5]*_t310 - _t271 + _t273 + _t274*_t76 + _t275;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t312 = _hc2[37]*_t15;
  const double _t313 = _hc2[36]*_t80;
  const double _t314 = 0.13250000000000001*_t14;
  const double _t315 = 0.13250000000000001*_t51;
  const double _t316 = _hc1[5]*_t8;
  const double _t317 = _hc0[5]*_t314;
  const double _t318 = 0.13250000000000001*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t319 = _t2*_t4;
  const double _t320 = _hc1[5]*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t321 = 0.3e1*_t276;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t322 = _hc2[35]*_t114;
  const double _t323 = _hc0[5]*_t113;
  const double _t324 = _t1*_t272;
  const double _t325 = 0.033125000000000002*_t274;
  const double _t326 = _t325*_t97;
  const double _t327 = _t323*xs0 + _t324*xs0 + _t326*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t328 = _hc2[39]*_t15;
  const double _t329 = _t100*_t278;
  const double _t330 = _t1*_t280;
  const double _t331 = _t270*_t330;
  const double _t332 = _t263*_t9;
  const double _t333 = _t332*_t51;
  const double _t334 = _t1*_t51;
  const double _t335 = _t285*_t334;
  const double _t336 = _t100*_t288;
  const double _t337 = _t331*xs0 + _t333*xs0 + _t335*xs0 + _t336*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t338 = _hc2[39]*_t18;
  const double _t339 = _hc2[35]*_t103;
  const double _t340 = _t1*xs0;
  const double _t341 = 0.13250000000000001*_t340;
  const double _t342 = _t332*xs0;
  const double _t343 = _t285*_t340;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t344 = _t100*_t298;
  const double _t345 = _t300*_t97;
  const double _t346 = _t332*_t61;
  const double _t347 = _t1*_t285*_t61;
  const double _t348 = _t17*_t259;
  const double _t349 = _t100*_t348;
  const double _t350 = -_t345*xs0 + _t346*xs0 + _t347*xs0 + _t349*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t351 = _t1*_t118;
  const double _t352 = _t270*_t351;
  const double _t353 = _hc0[5]*xs0;
  const double _t354 = _t259*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t355 = _hc2[36]*_t114;
  const double _t356 = _hc2[39]*_t116;
  const double _t357 = _hc0[5]*_t319;
  const double _t358 = _t118*_t357;
  const double _t359 = _t1*_t4;
  const double _t360 = _t118*_t359;
  const double _t361 = _t120*_t274 - _t320*_t360 + _t358*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t362 = _hc2[40]*_t15;
  const double _t363 = _hc2[36]*_t100;
  const double _t364 = _hc2[39]*_t50;
  const double _t365 = _t286*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t366 = _hc0[5]*_t118;
  const double _t367 = _hc2[39]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t368 = 0.2e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t369 = 0.2e1*_hc2[5];
  const double _t370 = _t6*_t95;
  const double _t371 = _hc0[5]*_t370 + _t151*_t274 + _t323 + _t324 + _t326;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t372 = _hc2[42]*_t15;
  const double _t373 = _hc2[39]*_t153;
  const double _t374 = _hc0[5]*_t6;
  const double _t375 = 0.3e1*_t327;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t376 = _hc2[45]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t377 = _hc2[45]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t378 = _hc2[45]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t379 = _hc2[46]*_t15;
  const double _t380 = _hc2[45]*_t50;
  const double _t381 = _hc2[45]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t382 = 0.2e1*_t276;
  const double _t383 = _hc2[45]*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t384 = _hc2[48]*_t15;
  const double _t385 = _hc2[45]*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t386 = 0.2e1*_t327;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t387 = _hc2[51]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t388 = 0.2e1*_hc2[35];
  const double _t389 = _t231 - _t232;
  const double _t390 = 0.0082812500000000004*_t234;
  const double _t391 = 0.2e1*ts1;
  const double _t392 = -_hc0[9]*_t229 - _hc1[9]*_t391;
  const double _t393 = _hc0[9]*_t5;
  const double _t394 = _hc1[9]*_t7;
  const double _t395 = 0.2e1*_t393 + 0.2e1*_t394;
  const double _t396 = _t395*_t4;
  const double _t397 = 0.3e1*ts0;
  const double _t398 = -_hc0[5]*_t397 + 0.3e1*_hc1[5]*ts1;
  const double _t399 = _t274*_t9;
  const double _t400 = _t15*_t392 + _t235*_t396 + _t255*_t398 + _t285*_t399 + _t389*_t390;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t401 = _hc2[55]*_t15;
  const double _t402 = _t244*_t398;
  const double _t403 = _hc1[5]*_t244;
  const double _t404 = 0.024843750000000001*_t230;
  const double _t405 = _t14*_t233;
  const double _t406 = _t389*_t51;
  const double _t407 = 0.0082812500000000004*_t233;
  const double _t408 = _t18*_t392;
  const double _t409 = _t235*_t395;
  const double _t410 = _t230*_t398;
  const double _t411 = _t285*_t9;
  const double _t412 = -_hc1[9]*_t254 + _t20*_t408 + _t238*_t402 + _t25*_t410 + _t283*_t405 + _t288*_t411 + _t403*_t404 + _t406*_t407 + _t409*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t413 = _hc2[55]*_t18;
  const double _t414 = ((_hc1[5]) * (_hc1[5]));
  const double _t415 = 0.099375000000000005*_t244;
  const double _t416 = 0.033125000000000002*_hc1[9];
  const double _t417 = _t251*_t398;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t418 = _t17*_t233;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t419 = _t20*_t418;
  const double _t420 = _t389*_t407;
  const double _t421 = _t25*_t392;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t422 = _t11*_t410;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t423 = _t24*_t411;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t424 = _t244*_t404;
  const double _t425 = -_hc0[5]*_t424 - _hc0[9]*_t254 - _t257*_t402 - _t332*_t405 + _t348*_t411 + _t35*_t408 + _t389*_t407*_t61 + _t39*_t410 + _t409*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t426 = _hc0[5]*_t404;
  const double _t427 = _t265*_t398;
  const double _t428 = _hc1[5]*_t404;
  const double _t429 = _t35*_t418;
  const double _t430 = _t37*_t422;
  const double _t431 = ((_hc0[5]) * (_hc0[5]));
  const double _t432 = 0.033125000000000002*_hc0[9];
  const double _t433 = 0.066250000000000003*_hc0[5];
  const double _t434 = _t35*_t392;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t435 = _hc2[55]*_t116;
  const double _t436 = 0.2e1*_hc2[36];
  const double _t437 = _t112*_t389;
  const double _t438 = _hc1[5]*_t437;
  const double _t439 = _t234*_t238;
  const double _t440 = _hc1[9]*_t113;
  const double _t441 = 0.016562500000000001*_t396;
  const double _t442 = _t2*_t441;
  const double _t443 = _t270*_t79;
  const double _t444 = _t233*_t325;
  const double _t445 = _t2*_t444;
  const double _t446 = _t14*_t392;
  const double _t447 = _t446*_t50;
  const double _t448 = _t17*_t410;
  const double _t449 = _t448*_t50;
  const double _t450 = -_t274*_t443 - _t438*xs1 - _t439*xs1 + _t440*xs1 + _t442*xs1 + _t445*xs1 + _t447*xs1 + _t449*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t451 = _hc2[56]*_t15;
  const double _t452 = _hc2[55]*_t50;
  const double _t453 = _t233*_t320;
  const double _t454 = _t314*_t9;
  const double _t455 = _t246*xs1;
  const double _t456 = _t233*_t238;
  const double _t457 = _hc1[9]*xs1;
  const double _t458 = _t280*_t45;
  const double _t459 = 0.016562500000000001*_t395;
  const double _t460 = _t17*_t398;
  const double _t461 = 0.099375000000000005*xs1;
  const double _t462 = _t17*_t230;
  const double _t463 = 0.033125000000000002*_t233;
  const double _t464 = _t293*_t392;
  const double _t465 = _t233*_t300;
  const double _t466 = _t389*_t61;
  const double _t467 = _hc0[5]*_t460;
  const double _t468 = _hc2[55]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t469 = 0.2e1*_t236;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t470 = 0.26500000000000001*_t274;
  const double _t471 = 0.066250000000000003*_t274;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t472 = _hc2[55]*_t114;
  const double _t473 = _hc0[5]*_t437;
  const double _t474 = _hc0[5]*_t272;
  const double _t475 = _hc0[9]*_t113;
  const double _t476 = _t1*_t441;
  const double _t477 = _t1*_t444;
  const double _t478 = _t100*_t446;
  const double _t479 = _t100*_t448;
  const double _t480 = _t366*_t399 + _t473*xs0 + _t474*xs0 + _t475*xs0 + _t476*xs0 + _t477*xs0 + _t478*xs0 + _t479*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t481 = _hc2[58]*_t15;
  const double _t482 = _hc2[55]*_t100;
  const double _t483 = 0.2e1*_hc2[39];
  const double _t484 = _t263*xs0;
  const double _t485 = _t233*_t257;
  const double _t486 = _t432*_t9;
  const double _t487 = _t230*_t270;
  const double _t488 = _hc0[5]*_t9;
  const double _t489 = _t118*_t488;
  const double _t490 = _t340*_t463;
  const double _t491 = _hc0[9]*xs0;
  const double _t492 = _hc0[9]*_t118;
  const double _t493 = _t274*_t353;
  const double _t494 = _t274*_t320;
  const double _t495 = _hc2[61]*_t15;
  const double _t496 = 0.2e1*_hc2[45];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t497 = 0.3e1*_hc2[55];
  const double _t498 = 0.3e1*_hc2[35];
  const double _t499 = _t393 + _t394;
  const double _t500 = -_hc0[12]*_t229 + 0.2e1*_hc1[12]*ts1;
  const double _t501 = _hc0[12]*_t5;
  const double _t502 = _hc1[12]*_t7;
  const double _t503 = 0.2e1*_t501 - 0.2e1*_t502;
  const double _t504 = _t235*_t4;
  const double _t505 = 0.024843750000000001*_t389;
  const double _t506 = _t233*_t505;
  const double _t507 = 0.016562500000000001*_t392;
  const double _t508 = -_hc0[9]*_t397 - 0.3e1*_hc1[9]*ts1;
  const double _t509 = 0.024843750000000001*_t395;
  const double _t510 = _t405*_t9;
  const double _t511 = 0.024843750000000001*_t392;
  const double _t512 = 0.4e1*ts0;
  const double _t513 = -_hc0[5]*_t512 + 0.4e1*_hc1[5]*ts1;
  const double _t514 = _t22*_t513;
  const double _t515 = _t398*_t418;
  const double _t516 = _t404*_t9;
  const double _t517 = _t15*_t500 + _t255*_t508 + _t274*_t506 + _t389*_t441 + _t390*_t499 + _t399*_t509 + _t402*_t507 + _t422*_t514 + _t503*_t504 + _t510*_t511 + _t515*_t516;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t518 = _hc2[65]*_t15;
  const double _t519 = _t389*_t405;
  const double _t520 = _t244*_t508;
  const double _t521 = 0.049687500000000002*_t392;
  const double _t522 = 0.049687500000000002*_t395;
  const double _t523 = _t14*_t522;
  const double _t524 = 0.049687500000000002*_t510;
  const double _t525 = _t10*_t514;
  const double _t526 = _t398*_t525;
  const double _t527 = _t10*_t22*_t410;
  const double _t528 = 0.074531250000000007*_t418;
  const double _t529 = _t230*_t508;
  const double _t530 = _t422*_t513;
  const double _t531 = _t515*_t9;
  const double _t532 = 0.3e1*_t236;
  const double _t533 = 0.3e1*_t400;
  const double _t534 = _t112*_t320;
  const double _t535 = _t389*_t4;
  const double _t536 = _t4*_t503;
  const double _t537 = 0.016562500000000001*_t536;
  const double _t538 = 0.099375000000000005*_t389;
  const double _t539 = 0.049687500000000002*_t274;
  const double _t540 = _t270*_t461;
  const double _t541 = 0.099375000000000005*_t399;
  const double _t542 = _t274*_t522;
  const double _t543 = _t405*_t521;
  const double _t544 = _t14*_t500;
  const double _t545 = 0.049687500000000002*_t410*_t418;
  const double _t546 = _t392*_t460;
  const double _t547 = _t17*_t529;
  const double _t548 = _t410*_t514;
  const double _t549 = _t112*_t353;
  const double _t550 = _t446*_t9;
  const double _t551 = 0.099375000000000005*_t353;
  const double _t552 = _t448*_t9;
  const double _t553 = 0.033125000000000002*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t554 = _hc2[70]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t555 = _hc2[70]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t556 = _hc2[70]*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t557 = _hc2[70]*_t116;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t558 = _hc2[71]*_t15;
  const double _t559 = _hc2[70]*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t560 = _hc2[71]*_t18;
  const double _t561 = _hc2[70]*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t562 = _hc2[70]*_t4;
  const double _t563 = _hc2[71]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t564 = _hc2[70]*_t51;
  const double _t565 = _hc2[72]*_t15;
  const double _t566 = _hc2[71]*_t80;
  const double _t567 = _hc2[70]*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t568 = _hc2[70]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t569 = _hc2[74]*_t15;
  const double _t570 = _hc2[70]*_t100;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t571 = _hc2[74]*_t18;
  const double _t572 = _hc2[70]*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t573 = _hc2[71]*_t114;
  const double _t574 = _hc2[74]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t575 = _hc2[75]*_t15;
  const double _t576 = _hc2[71]*_t100;
  const double _t577 = _hc2[74]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t578 = _hc2[74]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t579 = _hc2[77]*_t15;
  const double _t580 = _hc2[74]*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t581 = _hc2[80]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t582 = _hc2[80]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t583 = _hc2[80]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t584 = _hc2[81]*_t15;
  const double _t585 = _hc2[80]*_t50;
  const double _t586 = _hc2[80]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t587 = _hc2[80]*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t588 = _hc2[83]*_t15;
  const double _t589 = _hc2[80]*_t100;
  const double _t590 = _hc2[86]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t591 = _hc2[90]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t592 = _hc2[90]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t593 = _hc2[90]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t594 = _hc2[91]*_t15;
  const double _t595 = _hc2[90]*_t50;
  const double _t596 = _hc2[90]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t597 = _hc2[90]*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t598 = _hc2[93]*_t15;
  const double _t599 = _hc2[90]*_t100;
  const double _t600 = _hc2[96]*_t15;
  const double _t601 = _hc2[100]*_t15;
  const double _t602 = 0.2e1*_hc2[90];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t603 = _hc2[105]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t604 = _hc2[105]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t605 = _hc2[105]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t606 = _hc2[106]*_t15;
  const double _t607 = _hc2[105]*_t50;
  const double _t608 = _hc2[105]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t609 = _hc2[105]*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t610 = _hc2[108]*_t15;
  const double _t611 = _hc2[105]*_t100;
  const double _t612 = _hc2[111]*_t15;
  const double _t613 = _hc2[115]*_t15;
  const double _t614 = _hc2[120]*_t15;
#endif

  const double f = _hc2[0]*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t13*_t16;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t19*_t21;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t21*_t26;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = _t21*_t31;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t16*_t32;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t20*_t33;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t26*_t34;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _t31*_t34;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t33*_t35;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t26*_t36;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _t31*_t36;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _hc2[0]*_t40;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _t28*_t42;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = _t42*_t44;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc2[1]*_t12 + _t48*xs1;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _t13*_t49 + _t53*xs1;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _t21*_t54 + _t55*_t57;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = _t21*_t58 + _t21*_t60;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _t32*_t49 + _t63*xs1;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _t20*_t64 + _t55*_t66;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = _t34*_t58 + _t34*_t60;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = _t35*_t64 + _t55*_t68;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = _t36*_t58 + _t41*_t59;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = _hc2[1]*_t40 + _t55*_t70;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc2[2]*_t12 + 0.066250000000000003*_t45*_t75 + _t48 + _t72*_t73;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _t13*_t77 + _t52*_t76 + _t53 + _t78*_t80;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = _t21*_t81 + _t50*_t57 + _t56*_t82 + _t57*_t76;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = _t32*_t77 + _t62*_t76 + _t63 + _t80*_t83;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = _t20*_t84 + _t50*_t66 + _t65*_t82 + _t66*_t76;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = _t35*_t84 + _t50*_t68 + _t67*_t82 + _t68*_t76;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc2[3]*_t12 + _t74*_t87 + _t74*_t88 + _t86*xs1 + _t89*_t90;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = _t13*_t92 + _t51*_t93 + _t52*_t91 + _t78*_t87 + _t78*_t88;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = _t32*_t92 + _t61*_t93 + _t62*_t91 + _t83*_t87 + _t83*_t88;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = _hc2[3]*_t45*_t96 + _hc2[4]*_t12 + _t45*_t94 + 0.79500000000000004*_t71*_t75 + 0.39750000000000002*_t72*_t89 + _t86;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc2[5]*_t12 + _t98*xs0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _t101*xs0 + _t13*_t99;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _t102*_t21 + _t103*_t57;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = _t104*_t21 + _t106*_t21;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _t107*xs0 + _t32*_t99;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _t103*_t66 + _t108*_t20;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = _t104*_t34 + _t106*_t34;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = _t103*_t68 + _t108*_t35;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = _t104*_t36 + _t105*_t41;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = _hc2[5]*_t40 + _t103*_t70;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc2[6]*_t12 + _t111*xs1 + _t115*xs0 + _t117*xs1;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _t120*_t52 + _t121*_t13 + _t122*xs0 + _t124*xs1;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = _t120*_t57 + _t125*_t21 + _t126*_t56 + _t127*_t56;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = _t120*_t62 + _t121*_t32 + _t128*xs0 + _t130*xs1;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = _t120*_t66 + _t126*_t65 + _t127*_t65 + _t131*_t20;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = _t120*_t68 + _t126*_t67 + _t127*_t67 + _t131*_t35;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc2[7]*_t12 + _t111 + _t117 + _t132*_t76 + _t133*_t134 + _t135*xs0 + _t136*_t80;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = _t123*_t76 + _t124 + _t13*_t140 + _t137*_t52 + _t139*_t78 + _t141*_t142 + _t143*_t51;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = _t129*_t76 + _t130 + _t137*_t62 + _t139*_t83 + _t140*_t32 + _t142*_t144 + _t143*_t61;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = _hc2[3]*_t145 + _hc2[8]*_t12 + _t132*_t91 + 0.19875000000000001*_t133*_t74 + _t136*_t87 + _t136*_t88 + _t138*_t94 + _t146*_t90;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc2[9]*_t12 + _t148*_t149 + 0.066250000000000003*_t150*_t97 + _t98;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _t101 + _t123*_t153 + _t13*_t152 + _t151*_t52;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = _t100*_t57 + _t151*_t57 + _t154*_t21 + _t155*_t56;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = _t107 + _t129*_t153 + _t151*_t62 + _t152*_t32;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = _t100*_t66 + _t151*_t66 + _t155*_t65 + _t156*_t20;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = _t100*_t68 + _t151*_t68 + _t155*_t67 + _t156*_t35;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc2[10]*_t12 + _t110*xs1 + _t115 + _t136*_t153 + _t151*_t74 + _t157*_t96 + _t158*xs1;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = _t122 + _t123*_t139 + _t13*_t160 + _t151*_t78 + _t159*_t52 + _t161*_t51 + _t162*_t163;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = _t128 + _t129*_t139 + _t151*_t83 + _t159*_t62 + _t160*_t32 + _t161*_t61 + _t163*_t164;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = _hc2[11]*_t12 + _t109*_t134 + _t110 + _t135 + 0.26500000000000001*_t136*_t138 + _t146*_t153 + _t151*_t89 + _t157*_t95 + _t158 + _t165*_t76 + _t166*_t80;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc2[12]*_t12 + _t132*_t169 + _t132*_t170 + _t165*_t171 + _t167*xs0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = _t123*_t169 + _t123*_t170 + _t13*_t173 + _t172*_t52 + _t174*_t51;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = _t129*_t169 + _t129*_t170 + _t172*_t62 + _t173*_t32 + _t174*_t61;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = _hc2[12]*_t176 + _hc2[13]*_t12 + 0.19875000000000001*_t119*_t132 + _t136*_t169 + _t136*_t170 + _t138*_t175 + _t166*_t171 + _t172*_t74;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc2[12]*_t178*_t95 + _hc2[14]*_t12 + 0.79500000000000004*_t147*_t150 + 0.39750000000000002*_t165*_t177 + _t167 + _t175*_t97;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[15]*_t12;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t13*_t179;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t180*_t21;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _t181*_t21;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t179*_t32;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t182*_t20;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _t181*_t34;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _t182*_t35;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _t181*_t36;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc2[15]*_t40;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc2[16]*_t12 + _t183*xs1;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _t13*_t184 + _t186*xs1;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = _t187*_t21 + _t188*_t56;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = _t184*_t32 + _t190*xs1;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = _t188*_t65 + _t191*_t20;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = _t188*_t67 + _t191*_t35;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc2[17]*_t12 + _t183 + _t192*_t76 + _t193*_t80;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = _t13*_t194 + _t185*_t76 + _t186 + _t195*_t51;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = _t189*_t76 + _t190 + _t194*_t32 + _t195*_t61;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = _hc2[17]*_t196 + _hc2[18]*_t12 + _t192*_t91 + _t193*_t87 + _t193*_t88;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc2[19]*_t12 + _t197*xs0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _t13*_t198 + _t199*xs0;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = _t200*_t21 + _t201*_t56;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = _t198*_t32 + _t202*xs0;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = _t20*_t203 + _t201*_t65;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = _t201*_t67 + _t203*_t35;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc2[20]*_t12 + _t120*_t192 + _t204*xs0 + _t205*xs1;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = _t120*_t185 + _t13*_t206 + _t141*_t207 + _t162*_t208;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = _t120*_t189 + _t144*_t207 + _t164*_t208 + _t206*_t32;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = _hc2[16]*_t211 + _hc2[17]*_t145 + _hc2[21]*_t12 + _t118*_t209 + _t205 + _t210*_t76 + _t212*_t80;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc2[22]*_t12 + _t151*_t192 + _t153*_t210 + _t197;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = _t13*_t213 + _t151*_t185 + _t199 + _t214*_t51;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = _t151*_t189 + _t202 + _t213*_t32 + _t214*_t61;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = _hc2[19]*_t211 + _hc2[22]*_t176 + _hc2[23]*_t12 + _t151*_t193 + _t153*_t212 + _t204 + _t209*_t79;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc2[22]*_t215 + _hc2[24]*_t12 + _t169*_t210 + _t170*_t210 + _t172*_t192;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[25]*_t12;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t13*_t216;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _t21*_t217;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _t216*_t32;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _t20*_t218;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _t218*_t35;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc2[26]*_t12 + _t219*xs1;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = _t13*_t220 + _t162*_t221;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = _t164*_t221 + _t220*_t32;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = _hc2[26]*_t223 + _hc2[27]*_t12 + _t219 + _t222*_t76;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc2[28]*_t12 + _t224*xs0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = _t13*_t225 + _t141*_t226;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = _t144*_t226 + _t225*_t32;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = _hc2[26]*_t145 + _hc2[28]*_t176 + _hc2[29]*_t12 + _t120*_t222;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc2[28]*_t227 + _hc2[30]*_t12 + _t151*_t222 + _t224;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[31]*_t12;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _t13*_t228;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _t228*_t32;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = _hc2[31]*_t176 + _hc2[32]*_t12;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc2[31]*_t145 + _hc2[33]*_t12;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc2[34]*_t12;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[0]*_t236 + _hc2[35]*_t12;
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc2[0]*_t242 + _t13*_t237;
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc2[0]*_t248 + _t21*_t243;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc2[0]*(_t21*_t253 + _t240*_t30 + _t250*_t252) + _t21*_t249;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc2[0]*_t256 + _t237*_t32;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc2[0]*_t260 + _t243*_t34;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc2[0]*(_t246*_t261 - _t252*_t257 + _t253*_t34 + _t262*_t29) + _t249*_t34;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc2[0]*_t264 + _t243*_t36;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc2[0]*(_t238*_t266 + _t253*_t36 - _t261*_t263 + _t267*_t28) + _t249*_t36;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc2[0]*(_t241*_t69 - _t266*_t268 + _t267*_t44) + _hc2[35]*_t40;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc2[0]*_t276 + _hc2[1]*_t236 + _hc2[36]*_t12 + _t269*xs1;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc2[0]*_t290 + _hc2[1]*_t242 + _t13*_t277 + _t279*xs1;
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = _hc2[0]*(_t240*_t59 + _t281*_t293*_t294 - _t295*_t56 + _t297*_t56) + _hc2[1]*_t248 + _t21*_t291 + _t292*_t56;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = _hc2[0]*_t303 + _hc2[1]*_t256 + _t277*_t32 + _t299*xs1;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = _hc2[0]*(_t259*_t59 - _t295*_t65 + _t297*_t65 - _t304*_t80 + _t305*_t306) + _hc2[1]*_t260 + _t291*_t34 + _t292*_t65;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = _hc2[0]*(-_hc0[5]*_t294*_t305*_t45 + 0.016562500000000001*_t17*_t2*_t233*_t32*_t35*xs1 + 0.033125000000000002*_t2*_t22*_t230*_t35*_t37*_t9*xs1 - _t295*_t67) + _hc2[1]*_t264 + _t291*_t36 + _t292*_t67;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc2[0]*_t311 + _hc2[2]*_t236 + _hc2[37]*_t12 + _t269 + _t276*_t309 + _t307*_t76 + _t308*_t80;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = _hc2[0]*(_t232*_t314*_t71 + _t282 - _t284 + _t287 + _t288*_t76 + _t289 - _t315*_t316) + _hc2[2]*_t242 + _t13*_t312 + _t278*_t76 + _t279 + _t290*_t309 + _t313*_t51;
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = _hc2[0]*(0.016562500000000001*_t14*_t2*_t233*_t32 + 0.033125000000000002*_t17*_t2*_t230*_t35*_t9 + 0.066250000000000003*_t17*_t230*_t35*_t7*_t71 - _t301 - _t302 - _t316*_t318 - _t317*_t72) + _hc2[2]*_t256 + _t298*_t76 + _t299 + _t303*_t309 + _t312*_t32 + _t313*_t61;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = _hc2[0]*(0.19875000000000001*_t14*_t230*_t71*xs1 - 0.39750000000000002*_t319*_t320) + 0.3e1*_hc2[1]*_t311 + _hc2[2]*_t321 + _hc2[3]*_t236 + _hc2[37]*_t196 + _hc2[38]*_t12 + _t307*_t91 + _t308*_t87 + _t308*_t88;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc2[0]*_t327 + _hc2[39]*_t12 + _hc2[5]*_t236 + _t322*xs0;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc2[0]*_t337 + _hc2[5]*_t242 + _t13*_t328 + _t329*xs0;
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = _hc2[0]*(_t105*_t240 + _t270*_t293*_t341 + _t342*_t56 + _t343*_t56) + _hc2[5]*_t248 + _t21*_t338 + _t339*_t56;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = _hc2[0]*_t350 + _hc2[5]*_t256 + _t32*_t328 + _t344*xs0;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = _hc2[0]*(_t105*_t259 - _t153*_t304 + _t305*_t352 + _t342*_t65 + _t343*_t65) + _hc2[5]*_t260 + _t338*_t34 + _t339*_t65;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = _hc2[0]*(_t103*_t354 - 0.13250000000000001*_t305*_t353*_t97 + _t342*_t67 + _t343*_t67) + _hc2[5]*_t264 + _t338*_t36 + _t339*_t67;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc2[0]*_t361 + _hc2[1]*_t327 + _hc2[40]*_t12 + _hc2[5]*_t276 + _hc2[6]*_t236 + _t120*_t307 + _t355*xs0 + _t356*xs1;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = _hc2[0]*(-_t118*_t320*_t334 + _t120*_t288 + _t133*_t314*_t320 + _t365*_t366) + _hc2[1]*_t337 + _hc2[5]*_t290 + _hc2[6]*_t242 + _t120*_t278 + _t13*_t362 + _t141*_t363 + _t162*_t364;
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = _hc2[0]*(_t120*_t348 - _t138*_t317 + _t296*_t366*_t61 - _t320*_t351*_t61) + _hc2[1]*_t350 + _hc2[5]*_t303 + _hc2[6]*_t256 + _t120*_t298 + _t144*_t363 + _t164*_t364 + _t32*_t362;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = _hc2[0]*(-_hc1[5]*_t360 + _t137*_t274 + _t358) + _hc2[2]*_t327 + _hc2[36]*_t211 + _hc2[37]*_t145 + _hc2[40]*_t223 + _hc2[41]*_t12 + _hc2[5]*_t311 + _hc2[7]*_t236 + _t137*_t307 + _t276*_t368 + _t309*_t361 + _t356 + _t367*_t76;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc2[0]*_t371 + _hc2[42]*_t12 + _hc2[9]*_t236 + _t151*_t307 + _t153*_t367 + _t322 + _t327*_t369;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = _hc2[0]*(_hc1[5]*_t177*_t314 + _t151*_t288 + _t315*_t374 + _t331 + _t333 + _t335 + _t336) + _hc2[9]*_t242 + _t13*_t372 + _t151*_t278 + _t329 + _t337*_t369 + _t373*_t51;
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = _hc2[0]*(-_t147*_t231*_t314 + _t151*_t348 + _t318*_t374 - _t345 + _t346 + _t347 + _t349) + _hc2[9]*_t256 + _t151*_t298 + _t32*_t372 + _t344 + _t350*_t369 + _t373*_t61;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = _hc2[0]*(_t159*_t274 - 0.066250000000000003*_t320*_t359 + _t357*_t79) + _hc2[1]*_t371 + _hc2[10]*_t236 + _hc2[39]*_t211 + _hc2[40]*_t227 + _hc2[42]*_t176 + _hc2[43]*_t12 + _hc2[9]*_t276 + _t151*_t308 + _t159*_t307 + _t327*_t368 + _t355 + _t361*_t369;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc2[0]*(_t172*_t274 + 0.39750000000000002*_t353*_t359) + _hc2[12]*_t236 + _hc2[42]*_t215 + _hc2[44]*_t12 + 0.3e1*_hc2[5]*_t371 + _hc2[9]*_t375 + _t169*_t367 + _t170*_t367 + _t172*_t307;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[15]*_t236 + _hc2[45]*_t12;
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc2[15]*_t242 + _t13*_t376;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc2[15]*_t248 + _t21*_t377;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc2[15]*_t256 + _t32*_t376;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc2[15]*_t260 + _t34*_t377;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc2[15]*_t264 + _t36*_t377;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc2[15]*_t276 + _hc2[16]*_t236 + _hc2[46]*_t12 + _t378*xs1;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = _hc2[15]*_t290 + _hc2[16]*_t242 + _t13*_t379 + _t162*_t380;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = _hc2[15]*_t303 + _hc2[16]*_t256 + _t164*_t380 + _t32*_t379;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = _hc2[15]*_t311 + _hc2[16]*_t382 + _hc2[17]*_t236 + _hc2[46]*_t223 + _hc2[47]*_t12 + _t378 + _t381*_t76;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = _hc2[15]*_t327 + _hc2[19]*_t236 + _hc2[48]*_t12 + _t383*xs0;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = _hc2[15]*_t337 + _hc2[19]*_t242 + _t13*_t384 + _t141*_t385;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = _hc2[15]*_t350 + _hc2[19]*_t256 + _t144*_t385 + _t32*_t384;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = _hc2[15]*_t361 + _hc2[16]*_t327 + _hc2[19]*_t276 + _hc2[20]*_t236 + _hc2[46]*_t145 + _hc2[48]*_t176 + _hc2[49]*_t12 + _t120*_t381;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = _hc2[15]*_t371 + _hc2[19]*_t386 + _hc2[22]*_t236 + _hc2[48]*_t227 + _hc2[50]*_t12 + _t151*_t381 + _t383;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[25]*_t236 + _hc2[51]*_t12;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc2[25]*_t242 + _t13*_t387;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc2[25]*_t256 + _t32*_t387;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = _hc2[25]*_t276 + _hc2[26]*_t236 + _hc2[51]*_t176 + _hc2[52]*_t12;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = _hc2[25]*_t327 + _hc2[28]*_t236 + _hc2[51]*_t145 + _hc2[53]*_t12;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc2[31]*_t236 + _hc2[54]*_t12;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[0]*_t400 + _hc2[55]*_t12 + _t236*_t388;
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc2[0]*_t412 + _t13*_t401 + _t242*_t388;
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _hc2[0]*(_t20*_t421 + _t230*_t250*_t251 + _t240*_t423 - _t245*_t416 + _t246*_t417 + 0.066250000000000003*_t270*_t419 + _t29*_t422 + _t409*_t56 + _t414*_t415 + _t420*_t56) + _t21*_t413 + _t248*_t388;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc2[0]*_t425 + _t256*_t388 + _t32*_t401;
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc2[0]*(-_hc0[5]*_hc1[5]*_t415 - 0.016562500000000001*_hc0[9]*_t245 - 0.016562500000000001*_hc1[9]*_t258 + _t238*_t427 - _t251*_t426 - _t257*_t417 + _t259*_t423 + _t265*_t428 + _t28*_t430 + _t283*_t429 - _t332*_t419 + _t35*_t421 + _t409*_t65 + _t420*_t65) + _t260*_t388 + _t34*_t413;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _hc2[0]*(-_t230*_t265*_t268 - _t258*_t432 - _t263*_t427 + _t354*_t411 + _t39*_t434 + _t409*_t67 + _t415*_t431 + _t420*_t67 - _t429*_t433*_t9 + _t430*_t44) + _t264*_t388 + _t36*_t413;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc2[0]*_t450 + _hc2[1]*_t400 + _hc2[35]*_t382 + _hc2[56]*_t12 + _t236*_t436 + _t435*xs1;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = _hc2[0]*(_t162*_t416*_t9 - _t162*_t456 + _t2*_t280*_t453 + _t281*_t461*_t462 + _t288*_t296*_t463 - _t288*_t443 + _t306*_t460 + _t365*_t459 - _t406*_t455 + _t410*_t59 - _t414*_t454*xs1 - _t457*_t458 + _t464*_t55) + _hc2[1]*_t412 + _t13*_t451 + _t162*_t452 + _t242*_t436 + _t290*_t388;
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = _hc2[0]*(0.13250000000000001*_hc0[5]*_hc1[5]*_t14*_t9*xs1 - _hc0[5]*_t462*_t90 - _hc0[9]*_t458*xs1 + 0.033125000000000002*_hc1[9]*_t14*_t32*_t9*xs1 + 0.016562500000000001*_t14*_t2*_t32*_t395*xs1 - _t164*_t456 + 0.033125000000000002*_t17*_t2*_t230*_t233*_t35*xs1 + 0.033125000000000002*_t17*_t2*_t35*_t392*_t9*xs1 + 0.033125000000000002*_t2*_t22*_t230*_t37*_t398*_t9*xs1 - _t296*_t465 - _t348*_t443 - _t455*_t466 - _t467*_t80) + _hc2[1]*_t425 + _t164*_t452 + _t256*_t436 + _t303*_t388 + _t32*_t451;
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = _hc2[0]*(_hc1[9]*_t310 - _t270*_t471 - _t316*_t470 + _t414*_t7*_t95 - _t438 - _t439 + _t440 + _t442 + _t445 + _t446*_t76 + _t447 + _t448*_t76 + _t449) + _hc2[2]*_t400 + 0.4e1*_hc2[36]*_t276 + _hc2[37]*_t469 + _hc2[56]*_t223 + _hc2[57]*_t12 + _t309*_t450 + _t311*_t388 + _t435 + _t468*_t76;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc2[0]*_t480 + _hc2[35]*_t386 + _hc2[39]*_t469 + _hc2[5]*_t400 + _hc2[58]*_t12 + _t472*xs0;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = _hc2[0]*(_hc1[5]*_t233*_t330*xs0 - _hc1[9]*_t178*_t280 + _t103*_t464 + _t105*_t410 + _t141*_t485 + _t141*_t486 + 0.099375000000000005*_t17*_t340*_t487 + _t270*_t317*xs0 + _t288*_t489 + _t288*_t490 + _t334*_t459*xs0 + _t352*_t460 + _t406*_t484) + _hc2[5]*_t412 + _t13*_t481 + _t141*_t482 + _t242*_t483 + _t337*_t388;
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = _hc2[0]*(_t103*_t17*_t434 + _t103*_t38*_t410 + _t144*_t485 + _t144*_t486 - _t153*_t467 - _t170*_t353*_t462 - _t280*_t491*_t97 + _t340*_t459*_t61 - _t340*_t465 + _t348*_t489 + _t348*_t490 - _t431*_t454*xs0 + _t466*_t484) + _hc2[5]*_t425 + _t144*_t482 + _t256*_t483 + _t32*_t481 + _t350*_t388;
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = _hc2[0]*(_t120*_t448 + _t138*_t280*_t392 + 0.13250000000000001*_t296*_t493 + _t319*_t492*xs1 - _t320*_t353*_t95 - _t341*_t494 + _t360*_t457) + _hc2[1]*_t480 + _hc2[36]*_t386 + _hc2[39]*_t382 + _hc2[40]*_t469 + _hc2[5]*_t450 + _hc2[56]*_t145 + _hc2[58]*_t176 + _hc2[59]*_t12 + _hc2[6]*_t400 + _t120*_t468 + _t361*_t388;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc2[0]*(_hc0[9]*_t370 + _t151*_t446 + _t151*_t448 + _t374*_t470 + _t399*_t433 + _t431*_t5*_t95 + _t473 + _t474 + _t475 + _t476 + _t477 + _t478 + _t479) + 0.4e1*_hc2[39]*_t327 + _hc2[42]*_t469 + _hc2[58]*_t227 + _hc2[60]*_t12 + _hc2[9]*_t400 + _t151*_t468 + _t369*_t480 + _t371*_t388 + _t472;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[15]*_t400 + _hc2[45]*_t469 + _hc2[61]*_t12;
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc2[15]*_t412 + _t13*_t495 + _t242*_t496;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc2[15]*_t425 + _t256*_t496 + _t32*_t495;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = _hc2[15]*_t450 + _hc2[16]*_t400 + _hc2[45]*_t382 + _hc2[46]*_t469 + _hc2[61]*_t176 + _hc2[62]*_t12;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = _hc2[15]*_t480 + _hc2[19]*_t400 + _hc2[45]*_t386 + _hc2[48]*_t469 + _hc2[61]*_t145 + _hc2[63]*_t12;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc2[25]*_t400 + _hc2[51]*_t469 + _hc2[64]*_t12;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[0]*_t517 + _hc2[65]*_t12 + _t236*_t497 + _t400*_t498;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc2[0]*(_hc1[12]*_t254 - _hc1[9]*_t424 - _hc1[9]*_t524 + _t18*_t20*_t500 + _t233*_t24*_t398*_t516 + _t235*_t503*_t51 + _t238*_t520 + _t238*_t526 + _t246*_t527 + _t25*_t529 + _t250*_t519 + 0.049687500000000002*_t270*_t515 + _t270*_t523 + _t28*_t530 + _t288*_t506 + _t288*_t509*_t9 - _t402*_t416 + _t403*_t521 + _t406*_t459 + _t407*_t499*_t51 + _t417*_t507 + _t419*_t511*_t9 + _t428*_t525 + _t487*_t528) + _t13*_t518 + _t242*_t497 + _t412*_t498;
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc2[0]*(-_hc0[12]*_t254 - _hc0[5]*_t244*_t521 - _hc0[9]*_t424 - _hc0[9]*_t524 + 0.0082812500000000004*_t10*_t17*_t35*_t500 + 0.0082812500000000004*_t10*_t22*_t230*_t37*_t508 + 0.016562500000000001*_t10*_t22*_t37*_t392*_t398 + 0.0082812500000000004*_t10*_t230*_t27*_t398*_t43*_t513 + 0.0082812500000000004*_t14*_t233*_t32*_t499 + 0.016562500000000001*_t14*_t32*_t389*_t395 + 0.0082812500000000004*_t14*_t32*_t503*_t9 + 0.024843750000000001*_t17*_t230*_t233*_t35*_t389 + 0.024843750000000001*_t17*_t230*_t35*_t395*_t9 + 0.024843750000000001*_t17*_t233*_t35*_t392*_t9 + 0.024843750000000001*_t22*_t230*_t233*_t37*_t398*_t9 - _t230*_t488*_t528 - _t257*_t520 - _t257*_t526 - _t263*_t527 - _t268*_t519 - _t268*_t531 - _t402*_t432 - _t426*_t525 - _t488*_t523) + _t256*_t497 + _t32*_t518 + _t425*_t498;
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = _hc2[0]*(-_hc1[12]*_t113*xs1 + _hc1[9]*_t535*_t79 + _t272*_t457 + _t296*_t537 + _t296*_t542 + _t296*_t543 + _t296*_t545 - _t395*_t534 - _t446*_t540 - _t448*_t540 - _t453*_t539 + _t457*_t541 - _t494*_t538 - _t499*_t534 + _t544*_t55 + _t546*_t80 + _t547*_t55 + _t548*_t55) + _hc2[1]*_t517 + _hc2[36]*_t533 + _hc2[55]*_t321 + _hc2[56]*_t532 + _hc2[65]*_t176 + _hc2[66]*_t12 + _t450*_t498;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc2[0]*(_hc0[12]*_t113*xs0 + _t103*_t544 + _t103*_t547 + _t103*_t548 + _t153*_t546 + _t233*_t353*_t539 + _t272*_t491 + _t340*_t537 + _t340*_t542 + _t340*_t543 + _t340*_t545 + _t395*_t549 + _t491*_t541 + _t492*_t535 + _t493*_t538 + _t499*_t549 + _t550*_t551 + _t551*_t552) + _hc2[39]*_t533 + _hc2[5]*_t517 + _hc2[55]*_t375 + _hc2[58]*_t532 + _hc2[65]*_t145 + _hc2[67]*_t12 + _t480*_t498;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc2[15]*_t517 + _hc2[45]*_t533 + _hc2[61]*_t532 + _hc2[68]*_t12;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc2[0]*(_t15*(-_hc0[14]*_t229 - _hc1[14]*_t391) + _t22*_t422*(-_hc0[9]*_t512 - 0.4e1*_hc1[9]*ts1) + _t233*_t548*_t553 + _t255*(-_hc0[12]*_t397 + 0.3e1*_hc1[12]*ts1) + _t27*_t530*(-0.5e1*_hc0[5]*ts0 + 0.5e1*_hc1[5]*ts1) + _t325*_t503*_t9 + _t389*_t395*_t471 + _t389*_t545 + _t390*(_t501 - _t502) + 0.066250000000000003*_t392*_t531 + 0.024843750000000001*_t396*_t499 + 0.024843750000000001*_t402*_t500 + _t418*_t529*_t553 + _t444*_t499 + 0.033125000000000002*_t500*_t510 + _t504*(0.2e1*_hc0[14]*_t5 + 0.2e1*_hc1[14]*_t7) + _t505*_t536 + _t511*_t520 + _t511*_t526 + _t519*_t521 + _t522*_t550 + _t522*_t552 + 0.016562500000000001*_t525*_t529) + 0.4e1*_hc2[35]*_t517 + 0.6e1*_hc2[55]*_t400 + 0.4e1*_hc2[65]*_t236 + _hc2[69]*_t12;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[70]*_t12;
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t13*_t554;
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t21*_t555;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _t21*_t556;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t32*_t554;
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t34*_t555;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _t34*_t556;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _t36*_t555;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _t36*_t556;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc2[70]*_t40;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc2[71]*_t12 + _t557*xs1;
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _t13*_t558 + _t162*_t559;
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = _t21*_t560 + _t56*_t561;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = _t164*_t559 + _t32*_t558;
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = _t34*_t560 + _t561*_t65;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = _t36*_t560 + _t561*_t67;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc2[72]*_t12 + _t557 + _t562*_t76 + _t563*_t80;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = _t13*_t565 + _t50*_t564 + _t51*_t566 + _t564*_t76;
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = _t32*_t565 + _t50*_t567 + _t566*_t61 + _t567*_t76;
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = _hc2[72]*_t196 + _hc2[73]*_t12 + _t562*_t91 + _t563*_t87 + _t563*_t88;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc2[74]*_t12 + _t568*xs0;
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _t13*_t569 + _t141*_t570;
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = _t21*_t571 + _t56*_t572;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = _t144*_t570 + _t32*_t569;
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = _t34*_t571 + _t572*_t65;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = _t36*_t571 + _t572*_t67;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc2[75]*_t12 + _t120*_t562 + _t573*xs0 + _t574*xs1;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = _t120*_t564 + _t13*_t575 + _t141*_t576 + _t162*_t577;
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = _t120*_t567 + _t144*_t576 + _t164*_t577 + _t32*_t575;
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = _hc2[71]*_t211 + _hc2[72]*_t145 + _hc2[75]*_t223 + _hc2[76]*_t12 + _t137*_t562 + _t574 + _t578*_t76;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc2[77]*_t12 + _t151*_t562 + _t153*_t578 + _t568;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = _t100*_t564 + _t13*_t579 + _t151*_t564 + _t51*_t580;
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = _t100*_t567 + _t151*_t567 + _t32*_t579 + _t580*_t61;
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = _hc2[74]*_t211 + _hc2[75]*_t227 + _hc2[77]*_t176 + _hc2[78]*_t12 + _t151*_t563 + _t159*_t562 + _t573;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc2[77]*_t215 + _hc2[79]*_t12 + _t169*_t578 + _t170*_t578 + _t172*_t562;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[80]*_t12;
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t13*_t581;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _t21*_t582;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _t32*_t581;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _t34*_t582;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _t36*_t582;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = _hc2[81]*_t12 + _t583*xs1;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = _t13*_t584 + _t162*_t585;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = _t164*_t585 + _t32*_t584;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = _hc2[81]*_t223 + _hc2[82]*_t12 + _t583 + _t586*_t76;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc2[83]*_t12 + _t587*xs0;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = _t13*_t588 + _t141*_t589;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = _t144*_t589 + _t32*_t588;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = _hc2[81]*_t145 + _hc2[83]*_t176 + _hc2[84]*_t12 + _t120*_t586;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc2[83]*_t227 + _hc2[85]*_t12 + _t151*_t586 + _t587;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc2[86]*_t12;
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _t13*_t590;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _t32*_t590;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = _hc2[86]*_t176 + _hc2[87]*_t12;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc2[86]*_t145 + _hc2[88]*_t12;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc2[89]*_t12;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[70]*_t236 + _hc2[90]*_t12;
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc2[70]*_t242 + _t13*_t591;
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _hc2[70]*_t248 + _t21*_t592;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc2[70]*_t256 + _t32*_t591;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _hc2[70]*_t260 + _t34*_t592;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _hc2[70]*_t264 + _t36*_t592;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc2[70]*_t276 + _hc2[71]*_t236 + _hc2[91]*_t12 + _t593*xs1;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = _hc2[70]*_t290 + _hc2[71]*_t242 + _t13*_t594 + _t162*_t595;
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = _hc2[70]*_t303 + _hc2[71]*_t256 + _t164*_t595 + _t32*_t594;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = _hc2[70]*_t311 + _hc2[71]*_t382 + _hc2[72]*_t236 + _hc2[91]*_t223 + _hc2[92]*_t12 + _t593 + _t596*_t76;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc2[70]*_t327 + _hc2[74]*_t236 + _hc2[93]*_t12 + _t597*xs0;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = _hc2[70]*_t337 + _hc2[74]*_t242 + _t13*_t598 + _t141*_t599;
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = _hc2[70]*_t350 + _hc2[74]*_t256 + _t144*_t599 + _t32*_t598;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = _hc2[70]*_t361 + _hc2[71]*_t327 + _hc2[74]*_t276 + _hc2[75]*_t236 + _hc2[91]*_t145 + _hc2[93]*_t176 + _hc2[94]*_t12 + _t120*_t596;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc2[70]*_t371 + _hc2[74]*_t386 + _hc2[77]*_t236 + _hc2[93]*_t227 + _hc2[95]*_t12 + _t151*_t596 + _t597;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc2[80]*_t236 + _hc2[96]*_t12;
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc2[80]*_t242 + _t13*_t600;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc2[80]*_t256 + _t32*_t600;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = _hc2[80]*_t276 + _hc2[81]*_t236 + _hc2[96]*_t176 + _hc2[97]*_t12;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = _hc2[80]*_t327 + _hc2[83]*_t236 + _hc2[96]*_t145 + _hc2[98]*_t12;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc2[86]*_t236 + _hc2[99]*_t12;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[100]*_t12 + _hc2[70]*_t400 + _hc2[90]*_t469;
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc2[70]*_t412 + _t13*_t601 + _t242*_t602;
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc2[70]*_t425 + _t256*_t602 + _t32*_t601;
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = _hc2[100]*_t176 + _hc2[101]*_t12 + _hc2[70]*_t450 + _hc2[71]*_t400 + _hc2[90]*_t382 + _hc2[91]*_t469;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc2[100]*_t145 + _hc2[102]*_t12 + _hc2[70]*_t480 + _hc2[74]*_t400 + _hc2[90]*_t386 + _hc2[93]*_t469;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc2[103]*_t12 + _hc2[80]*_t400 + _hc2[96]*_t469;
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc2[100]*_t532 + _hc2[104]*_t12 + _hc2[70]*_t517 + _hc2[90]*_t533;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[105]*_t12;
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t13*_t603;
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _t21*_t604;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _t32*_t603;
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _t34*_t604;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _t36*_t604;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc2[106]*_t12 + _t605*xs1;
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = _t13*_t606 + _t162*_t607;
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = _t164*_t607 + _t32*_t606;
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = _hc2[106]*_t223 + _hc2[107]*_t12 + _t605 + _t608*_t76;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc2[108]*_t12 + _t609*xs0;
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = _t13*_t610 + _t141*_t611;
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = _t144*_t611 + _t32*_t610;
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = _hc2[106]*_t145 + _hc2[108]*_t176 + _hc2[109]*_t12 + _t120*_t608;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc2[108]*_t227 + _hc2[110]*_t12 + _t151*_t608 + _t609;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc2[111]*_t12;
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _t13*_t612;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _t32*_t612;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = _hc2[111]*_t176 + _hc2[112]*_t12;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc2[111]*_t145 + _hc2[113]*_t12;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc2[114]*_t12;
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[105]*_t236 + _hc2[115]*_t12;
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc2[105]*_t242 + _t13*_t613;
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc2[105]*_t256 + _t32*_t613;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = _hc2[105]*_t276 + _hc2[106]*_t236 + _hc2[115]*_t176 + _hc2[116]*_t12;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc2[105]*_t327 + _hc2[108]*_t236 + _hc2[115]*_t145 + _hc2[117]*_t12;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc2[111]*_t236 + _hc2[118]*_t12;
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc2[105]*_t400 + _hc2[115]*_t469 + _hc2[119]*_t12;
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[120]*_t12;
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _t13*_t614;
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _t32*_t614;
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = _hc2[120]*_t176 + _hc2[121]*_t12;
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc2[120]*_t145 + _hc2[122]*_t12;
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc2[123]*_t12;
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc2[120]*_t236 + _hc2[124]*_t12;
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[125]*_t12;
  out[329] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp_z1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1);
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

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(0.1e1));
  const double _t19 = _t16*(_t17 + _t18 - 0.1e1);
  const double _t20 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t21 = -_t20;
  const double _t22 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973736767207854*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698627151*_t26 - 0.219483242115*_t27 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.044594587781999998*_t26 - 0.1748976233*_t27 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279835421999999*_t26 - 0.23615562998999998*_t27 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.01328816518*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.076399177109999994*_t44 + 0.11807781499499999*_t45 - 0.061303398631999996;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199588554999997*_t87 - 0.17711672249249999*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864495540000003*_t52;
  const double _t92 = 0.026576330360000001*rs + 0.1243628;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864495540000003*_t53*_t57;
  const double _t99 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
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
  const double _t111 = -0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148646945499999*_t87 - 0.13117321747499999*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696447245269292*_t13;
  const double _t125 = -0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t126 = _t125*_t53;
  const double _t127 = _t126*_t56;
  const double _t128 = _t127*_t82;
  const double _t129 = 0.0065921210301623562*_t71;
  const double _t130 = -0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001;
  const double _t131 = _t62*_t63;
  const double _t132 = _t14*_t32;
  const double _t133 = _t131*_t132;
  const double _t134 = _t130*_t133;
  const double _t135 = _t131*_t60;
  const double _t136 = _t132*_t135;
  const double _t137 = _t130*_t68;
  const double _t138 = _t132*_t137;
  const double _t139 = _t68*_t69;
  const double _t140 = _t139*_t60;
  const double _t141 = _t124*_t140;
  const double _t142 = -0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002;
  const double _t143 = pow(_t10, -0.5e1);
  const double _t144 = _t143*_t65;
  const double _t145 = _t14*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = _t145*_t69;
  const double _t148 = -0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002;
  const double _t149 = _t148*_t35*_t62;
  const double _t150 = _t149*_t70;
  const double _t151 = 0.039246567877499999*_t87 - 0.16461243158625*_t88;
  const double _t152 = (_t28 * _t28 * _t28);
  const double _t153 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t154 = pow(_t22, -0.6e1);
  const double _t155 = _t153*_t154;
  const double _t156 = _t152*_t155;
  const double _t157 = -0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992;
  const double _t158 = _t157*_t21;
  const double _t159 = _t77*_t78;
  const double _t160 = _t159*_t28;
  const double _t161 = _t21*_t74;
  const double _t162 = _t31*_t85;
  const double _t163 = _t162*_t74;
  const double _t164 = 0.2e1*_t84;
  const double _t165 = -0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t166 = pow(_t22, -0.5e1);
  const double _t167 = _t166*_t80;
  const double _t168 = _t167*_t21;
  const double _t169 = -0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t170 = _t169*_t84;
  const double _t171 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = pow(rs, -2.5);
  const double _t173 = pow(rs, -0.7e1 / 0.2e1);
  const double _t174 = _t40*(-0.057299382832499995*_t172 + 0.44279180623124997*_t173);
  const double _t175 = 0.10630532144*_t97;
  const double _t176 = (_t46 * _t46)*_t49;
  const double _t177 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t178 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t179 = 0.053152660720000001*_t48;
  const double _t180 = _t103*_t179;
  const double _t181 = _t102*_t46;
  const double _t182 = _t179*_t181;
  const double _t183 = 0.053152660720000001*_t100;
  const double _t184 = 0.10630532144*_t108*_t53;
  const double _t185 = _t105*_t49*_t99;
  const double _t186 = _t2*_t99;
  const double _t187 = 0.3e1*_t108*_t186;
  const double _t188 = 0.076399177109999994*_t87 - 0.35423344498499998*_t88;
  const double _t189 = _t188*_t2*_t57;
  const double _t190 = 0.032486556321720157*_t26 + 0.050209200311905303*_t27 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t191 = 0.016243278160860079*_t26 + 0.025104600155952651*_t27 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t192 = _t102*_t82;
  const double _t193 = 0.2e1*_t192*_t89;
  const double _t194 = _t188*_t192;
  const double _t195 = 0.3e1*_t107*_t54*_t89;
  const double _t196 = -0.22919753132999998*_t44 + 0.35423344498499998*_t45 - 0.18391019589599999;
  const double _t197 = 0.2e1*_t2;
  const double _t198 = _t50*_t96;
  const double _t199 = _t197*_t198;
  const double _t200 = _t196*_t199;
  const double _t201 = 0.2e1*_t186*_t198;
  const double _t202 = _t199*_t46;
  const double _t203 = _t114*(-0.30559670843999998*_t44 + 0.47231125997999995*_t45 - 0.24521359452799998);
  const double _t204 = 0.2e1*_t99;
  const double _t205 = _t114*_t204;
  const double _t206 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t207 = _t197*_t206;
  const double _t208 = _t207*(-0.91679012531999993*_t26 - 1.4169337799399999*_t27 - 0.36782039179199999*rs - 1.33849194384);
  const double _t209 = _t111*_t207;
  const double _t210 = _t109*_t206;
  const double _t211 = _t43*(-0.016722970418250001*_t172 + 0.32793304368749998*_t173);
  const double _t212 = _t131*(_t60 * _t60);
  const double _t213 = _t127*_t179;
  const double _t214 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t215 = _t56*_t82;
  const double _t216 = _t196*_t215*_t53;
  const double _t217 = _t103*_t112;
  const double _t218 = _t111*_t197*_t217;
  const double _t219 = _t217*_t54;
  const double _t220 = _t111*_t2;
  const double _t221 = _t112*_t181;
  const double _t222 = _t220*_t221;
  const double _t223 = _t109*_t221;
  const double _t224 = _t125*_t204*_t215;
  const double _t225 = 0.3e1*_t105*_t126*_t38;
  const double _t226 = 0.0087894947068831416*_t32;
  const double _t227 = _t130*_t226;
  const double _t228 = _t131*_t227;
  const double _t229 = _t135*_t226;
  const double _t230 = _t227*_t68;
  const double _t231 = 0.017578989413766283*_t140;
  const double _t232 = _t130*_t14;
  const double _t233 = _t135*_t232;
  const double _t234 = 1.7544670867903939*_t13;
  const double _t235 = _t234*_t60;
  const double _t236 = _t137*_t235;
  const double _t237 = -0.76399177109999994*_t26 - 1.1807781499499999*_t27 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t238 = _t220*_t237*_t51*_t95;
  const double _t239 = _t51*_t54*_t95;
  const double _t240 = _t237*_t239;
  const double _t241 = _t125*_t239;
  const double _t242 = _t117*_t124*_t131*_t32;
  const double _t243 = 0.022297293890999999*_t87 - 0.26234643494999998*_t88;
  const double _t244 = _t133*_t243;
  const double _t245 = _t117*_t139*_t234;
  const double _t246 = _t132*_t243*_t68;
  const double _t247 = 0.0087894947068831416*_t144*_t19;
  const double _t248 = -0.066891881673000003*_t44 + 0.26234643494999998*_t45 - 0.100654705188;
  const double _t249 = _t122*_t64;
  const double _t250 = _t124*_t249;
  const double _t251 = _t248*_t250;
  const double _t252 = _t130*_t250;
  const double _t253 = _t124*_t60;
  const double _t254 = _t249*_t253;
  const double _t255 = _t145*(-0.089189175563999995*_t44 + 0.3497952466*_t45 - 0.134206273584);
  const double _t256 = _t124*_t130;
  const double _t257 = _t144*_t256;
  const double _t258 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t259 = _t258*(-0.26756752669200001*_t26 - 1.0493857397999999*_t27 - 0.201309410376*rs - 0.73419512868000003);
  const double _t260 = _t142*_t258;
  const double _t261 = _t258*_t69;
  const double _t262 = _t111*_t112*_t125*_t54*_t56;
  const double _t263 = 0.0087894947068831416*_t150;
  const double _t264 = _t256*_t32;
  const double _t265 = _t143*_t63;
  const double _t266 = _t142*_t265;
  const double _t267 = _t264*_t266;
  const double _t268 = _t265*_t70;
  const double _t269 = _t232*_t268;
  const double _t270 = _t132*_t266*_t60;
  const double _t271 = _t253*_t268;
  const double _t272 = _t248*_t62;
  const double _t273 = _t35*_t70;
  const double _t274 = _t273*_t67;
  const double _t275 = _t149*_t264;
  const double _t276 = _t149*_t235*_t69;
  const double _t277 = -0.22297293890999997*_t26 - 0.87448811650000002*_t27 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t278 = _t121*_t142*_t277*_t65;
  const double _t279 = _t121*_t65*_t69;
  const double _t280 = _t279*_t67;
  const double _t281 = _t142*_t143*_t148;
  const double _t282 = 0.025554068143999999*_t160;
  const double _t283 = _t21*(0.078493135754999999*_t87 - 0.32922486317249999*_t88);
  const double _t284 = 0.2e1*_t21;
  const double _t285 = -0.235479407265*_t44 + 0.32922486317249999*_t45 - 0.11662183751399999;
  const double _t286 = _t155*_t79;
  const double _t287 = 0.2e1*_t158;
  const double _t288 = _t152*_t153/pow(_t22, 0.7e1);
  const double _t289 = _t284*_t288;
  const double _t290 = _t169*_t171;
  const double _t291 = _t14*_t273;
  const double _t292 = _t166*_t28*_t78;
  const double _t293 = _t165*_t292;
  const double _t294 = _t170*_t31;
  const double _t295 = _t14*_t279;
  const double _t296 = _t154*_t80;
  const double _t297 = _t296*(-0.78493135754999999*_t26 - 1.0974162105750001*_t27 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t74*_t75 + _t84*_t86) + 0.0043947473534415708*_t32*_t59 - 0.026576330360000001*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t124*_t19 + _t128 + _t129*_t19 + _t134*_t19 + _t136*_t19 - _t138*_t19 - _t141*_t19 + _t146*_t19 + _t147*_t19 - _t150*_t67 + _t16*_t66*(-0.0065921210301623562*_t17 - 0.0065921210301623562*_t18 + 0.0065921210301623562) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947473534415708*rs - 0.039503346997227602) - _t128 - _t129 - _t134 - _t136 + _t138 + _t14*_t150 + _t141 - _t146 - _t147 + _t151*_t75 + _t156*(-0.012777034071999999*rs - 0.062181399999999998) - _t158*_t160 + _t158*_t86 - _t160*_t161 + _t163*_t164 - _t165*_t168 - _t167*_t84 + _t170*_t171 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t66 + _t73*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + 0.019165551108000001*_t81 - 0.019165551108000001*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t176*_t48 - _t113*_t190 - _t113*_t191 + 0.0087894947068831416*_t117*_t59 + _t123*_t16*(0.017578989413766283*_t17 + 0.017578989413766283*_t18 - 0.017578989413766283) + 3.5089341735807877*_t13*_t19*_t214 - _t142*_t247 + _t148*_t280 + _t174 - _t175 + _t177*_t178 + _t180 + _t182 - _t183 - _t184 - _t185 + _t187 + _t189 - _t19*_t211 - _t19*_t228 - _t19*_t229 + _t19*_t230 + _t19*_t231 + _t19*_t233 - _t19*_t236 + _t19*_t242 + _t19*_t244 - _t19*_t245 - _t19*_t246 - _t19*_t251 - _t19*_t252 - _t19*_t254 + _t19*_t255 + _t19*_t257 - _t19*_t259 - _t19*_t260 - _t19*_t261 + _t19*_t263 + _t19*_t267 + _t19*_t269 + _t19*_t270 + _t19*_t271 - _t19*_t275 - _t19*_t276 + _t19*(_t113*_t190 + _t113*_t191 - 0.017578989413766283*_t123 - _t14*_t278 + _t144*(-0.0015678555730620984*_t26 - 0.0061490469369671664*_t27 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t144*(-0.00078392778653104919*_t26 - 0.0030745234684835832*_t27 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t148*_t295 - _t151*_t160*_t284 + 0.3e1*_t151*_t162*_t84 - 0.051108136287999997*_t156 + _t157*_t282 - _t157*_t292*_t84 - 0.025554068143999999*_t157*_t86 - _t158*_t159*_t74 + 0.3e1*_t158*_t163 + _t159*_t20*(_t74 * _t74) - _t160*_t283 + 0.2e1*_t161*_t286 - _t161*_t293 - 0.051108136287999997*_t163*_t83 + _t164*_t288 - _t164*_t292*_t74 + _t165*_t166*_t28*_t294 - _t165*_t21*_t297 + _t165*_t289 - _t167*_t287 + _t167*(-0.016046551519356102*_t26 - 0.022434758901891044*_t27 - 0.0039735498438816684*rs - 0.019696138544256298) + _t167*(-0.0080232757596780512*_t26 - 0.011217379450945522*_t27 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t168*(-0.31397254301999999*_t44 + 0.43896648423000001*_t45 - 0.15549578335199998) - _t170*_t296 + _t171*_t285*_t84 - _t174 + _t175 + _t176*_t82 - _t177*_t178 - _t180 - _t182 + _t183 + _t184 + _t185 - _t187 - _t189 + _t193 + _t194 - _t195 - _t200 - _t201 - _t202 + _t203 + _t205 - _t208 - _t209 - _t210 + _t211 + _t212*_t76 + _t213 + _t214*(0.013184242060324712*rs + 0.11851004099168281) - _t216 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t228 + _t229 - _t230 - _t231 - _t233 + _t236 + _t238 + _t240 + _t241 - _t242 - _t244 + _t245 + _t246 + _t251 + _t252 + _t254 - _t255 - _t257 + _t259 + _t260 + _t261 - _t262 - _t263 - _t267 - _t269 - _t270 - _t271 + _t272*_t291 + _t275 + _t276 - _t277*_t295 + _t281*_t291 + _t282*_t74 + _t283*_t86 + _t284*_t285*_t286 + _t286*_t287 + _t287*_t290 - _t287*_t293 + _t289*(-0.94191762905999998*_t26 - 1.31689945269*_t27 - 0.23324367502799997*rs - 1.1561449883400001) - 0.025554068143999999*_t290*_t83 + 0.3e1*_t294*_t74*_t77 - _t297*_t84 + _t39*(0.0020304097701075098*_t87 - 0.0094142250584822451*_t88) + _t42*(-9.7990973316381148e-5*_t87 + 0.0011529463006813436*_t88) + _t73*(-0.0010029094699597564*_t87 + 0.0042065172941045705*_t88) + _t75*(-0.058869851816249999*_t172 + 0.41153107896562502*_t173) + (_t28 * _t28 * _t28 * _t28)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) - _t193 - _t194 + _t195 + _t200 + _t201 + _t202 - _t203 - _t205 + _t208 + _t209 + _t210 + _t212*_t67 - _t213 + _t216 - _t218 - _t219 - _t222 - _t223 + _t224 + _t225 - _t238 - _t240 - _t241 - _t247*_t69 + _t262 - _t272*_t274 - _t274*_t281 + _t277*_t280 + _t278*_t67 - 0.053152660720000001*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta1(p, rs, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (M_PI * M_PI)/_t3;
  const double _t5 = xc_expm1(-_hc0[0]*_t2*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[1]*_hc1[0];
  const double _t7 = _t5 + 0.1e1;
  const double _t8 = _t7/(_t5 * _t5);
  const double _t9 = _t6*_t8;
  const double _t10 = (M_PI * M_PI * M_PI * M_PI)*_t2/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc1[0]*_t8;
  const double _t12 = _t10*_t11;
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = _t11*_t13;
  const double _t15 = pow(M_PI, 0.6e1)/(pow(_t1, 0.6e1)*(_t3 * _t3 * _t3));
  const double _t16 = _hc1[0]*_t13;
  const double _t17 = (_t7 * _t7)/(_t5 * _t5 * _t5);
  const double _t18 = _t15*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = pow(M_PI, 0.8e1)/(pow(_t1, 0.9e1)*(_t3 * _t3 * _t3 * _t3));
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19;
  const double _t21 = 0.3e1*_t15;
  const double _t22 = 0.6e1*_hc0[2];
  const double _t23 = _t18*_t6;
  const double _t24 = 0.6e1*_hc1[0];
  const double _t25 = _t20*_t24;
  const double _t26 = (_t7 * _t7 * _t7)/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = ((_hc0[2]) * (_hc0[2]));
  const double _t28 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(pow(_t1, 0.12e2)*pow(_t3, 0.5e1));
  const double _t29 = _hc1[0]*_t28;
  const double _t30 = 0.36e2*_t26;
  const double _t31 = _hc0[2]*_t16*_t19;
#endif

  const double f = _hc1[0]*_t4/_t5;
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
  const double df_drs = _t10*_t9;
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
  const double d2f_drs2 = _hc0[2]*_t12 - _t14*_t15 + 0.2e1*_t16*_t18;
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
  const double d3f_drs3 = -_hc0[2]*_t21*_t9 + _hc0[3]*_t12 + _t11*_t20 - _t17*_t25 + _t22*_t23 + _t25*_t26;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[3]*_t15*_t9 + 0.8e1*_hc0[3]*_t23 + _hc0[4]*_t12 - _t11*_t21*_t27 - _t11*_t28 + _t14*_t19*_t22 + 0.14e2*_t17*_t29 - 0.36e2*_t17*_t31 + _t18*_t24*_t27 - _t29*_t30 + 0.24e2*_t29*(_t7 * _t7 * _t7 * _t7)/pow(_t5, 0.5e1) + _t30*_t31;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z1(p, rs, t, _hc0);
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

GPU_DEVICE_FUNCTION static inline void f2_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z1(p, rs, t, _hc0);
  double _hc1[15];
  f1_z1(p, rs, t, _hc1);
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

GPU_DEVICE_FUNCTION static inline void fH_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  f2_z1(p, rs, t, _hc0);
  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = (((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1));
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = _t1*_t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc0[1]) * (_hc0[1]));
  const double _t9 = _t4/(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = 0.3e1*_t9;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t13 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t14 = 0.2e1*_t13*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = _hc0[1]*_t9;
  const double _t16 = 0.6e1*_t4/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc0[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t9;
  const double _t19 = _hc0[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _hc0[6]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc0[9]*_t9;
  const double _t23 = 0.2e1*_t17;
  const double _t24 = _hc0[5]*_t10;
  const double _t25 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t4*xc_log1p(_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t1*_t2*_t3*_t6 - _t8*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t11 + _hc0[3]*_t7 + _t12*_t14;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t16 - ((_hc0[2]) * (_hc0[2]))*_t10 + 0.12e2*_hc0[2]*_t1*_t13*_t2*_t3*_t8 - 0.4e1*_hc0[3]*_t15 + _hc0[4]*_t1*_t2*_t3*_t6;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t17 + _hc0[6]*_t1*_t2*_t3*_t6;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t17 + _hc0[5]*_t14*_t8 - _hc0[6]*_t19 + _hc0[7]*_t7;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t13*_t2*_t3 - _hc0[2]*_t20 - _hc0[3]*_t17 - _hc0[5]*_t12*_t16 + 0.6e1*_hc0[6]*_t1*_t13*_t2*_t3*_t8 - _hc0[7]*_t11 + _hc0[8]*_t1*_t2*_t3*_t6;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t2*_t3*_t6 - _t21*_t9;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t14*_t21 - _hc0[1]*_t22 + _hc0[10]*_t7 - _hc0[6]*_t23;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t13*_t2*_t3 - _hc0[10]*_t19 + _hc0[11]*_t1*_t2*_t3*_t6 + 0.2e1*_hc0[2]*_t1*_t13*_t2*_t21*_t3 - _hc0[2]*_t22 - ((_hc0[6]) * (_hc0[6]))*_t18 - _hc0[7]*_t23 + 0.2e1*_hc0[9]*_t1*_t13*_t2*_t3*_t8 - _t16*_t21*_t8;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t7 - _hc0[9]*_t24 + _t14*_t25;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t13*_t2*_t3 - _hc0[1]*_t16*_t25 - _hc0[10]*_t24 - _hc0[12]*_t15 + _hc0[13]*_t1*_t2*_t3*_t6 + 0.6e1*_hc0[6]*_t1*_t13*_t2*_t21*_t3 - _hc0[9]*_t20;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t17 + _hc0[14]*_t1*_t2*_t3*_t6 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t16 - ((_hc0[9]) * (_hc0[9]))*_t10 + 0.12e2*_hc0[9]*_t1*_t13*_t2*_t21*_t3;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_z1_xs10(const xc_func_type *p, double rs, double xt, double xs0, double *out) {

  double _hc0[15];
  tp_z1(p, rs, xt, _hc0);
  double _hc1[15];
  fH_z1(p, rs, _hc0[0], _hc1);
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs0 = 0;
  out[13] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_hc1[1] + _hc1[5];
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs0 = 0;
  out[23] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[8]*_t2 + 0.3e1*_t1*_t8 + _t2*_t7;
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_hc1[6] + _hc0[5]*_t9 + _hc0[9]*_hc1[1] + _hc1[9];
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
  const double d3f_drs2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t11 + _hc0[10]*_hc1[1] + _hc0[5]*_t10 + _hc0[5]*_t12 + _hc0[6]*_hc1[6] + _hc0[6]*_t9;
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs0 = 0;
  out[29] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[5]*_t14 + _hc0[5]*(_t1*_t7 + _t14 + _t5*_t8) + 0.2e1*_hc0[6]*_t10 + _hc0[6]*_t16 + _hc1[11]*_t1 + _t1*_t15 + _t13*_t5;
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t17 + _hc0[5]*_t20 + _hc0[9]*_hc1[6] + _hc0[9]*_t18 + _hc1[12];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs0 = 0;
  out[32] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t21 + _hc0[10]*_hc1[6] + _hc0[10]*_t18 + _hc0[13]*_hc1[1] + _hc0[5]*_t22 + _hc0[5]*_t24 + _hc0[5]*(_hc0[1]*_t15 + _hc0[5]*(_hc0[1]*_t7 + _t23 + _t8) + _hc0[6]*_t19 + _t13 + _t24) + _hc0[6]*_hc1[10] + _hc0[6]*_t17 + _hc0[6]*_t20 + _hc0[9]*_t10 + _hc0[9]*_t16;
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[12]*_hc1[6] + 0.3e1*_hc0[12]*_t9 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t25 + _hc0[5]*_t28 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc1[8] + _t7) + _t15 + _t27) + _t19*_t26 + _t21 + _t28) + _hc0[9]*_hc1[10] + 0.3e1*_hc0[9]*_t20 + _hc1[14] + _t17*_t26;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_z1_xs10(const xc_func_type *p, double rs, double xt, double xs0, double *out) {

  double _hc0[35];
  f_pbe_grad_z1_xs10(p, rs, xt, 0, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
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
  const double df_dxt = _hc0[5];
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
  const double d2f_dxt2 = _hc0[9];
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
  const double d3f_dxt3 = _hc0[12];
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs0 = 0;
  out[13] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[14];
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15] + _hc1[1];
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
  const double d2f_drs_dxt = _hc0[19];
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
  const double d3f_drs_dxt2 = _hc0[22];
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs0 = 0;
  out[23] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[24];
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25] + _hc1[2];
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
  const double d3f_drs2_dxt = _hc0[28];
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs0 = 0;
  out[29] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[30];
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31] + _hc1[3];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs0 = 0;
  out[32] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[33];
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[34] + _hc1[4];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp_zm1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1);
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

GPU_DEVICE_FUNCTION static inline void f_pw_zetam1(const xc_func_type *p, double rs, double *out) {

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
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(0.1e1));
  const double _t19 = _t16*(_t17 + _t18 - 0.1e1);
  const double _t20 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t21 = -_t20;
  const double _t22 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973736767207854*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698627151*_t26 - 0.219483242115*_t27 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.044594587781999998*_t26 - 0.1748976233*_t27 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279835421999999*_t26 - 0.23615562998999998*_t27 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.01328816518*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.076399177109999994*_t44 + 0.11807781499499999*_t45 - 0.061303398631999996;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199588554999997*_t87 - 0.17711672249249999*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864495540000003*_t52;
  const double _t92 = 0.026576330360000001*rs + 0.1243628;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864495540000003*_t53*_t57;
  const double _t99 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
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
  const double _t111 = -0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148646945499999*_t87 - 0.13117321747499999*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696447245269292*_t13;
  const double _t125 = -0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t126 = _t125*_t53;
  const double _t127 = _t126*_t56;
  const double _t128 = _t127*_t82;
  const double _t129 = 0.0065921210301623562*_t71;
  const double _t130 = -0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001;
  const double _t131 = _t62*_t63;
  const double _t132 = _t14*_t32;
  const double _t133 = _t131*_t132;
  const double _t134 = _t130*_t133;
  const double _t135 = _t131*_t60;
  const double _t136 = _t132*_t135;
  const double _t137 = _t130*_t68;
  const double _t138 = _t132*_t137;
  const double _t139 = _t68*_t69;
  const double _t140 = _t139*_t60;
  const double _t141 = _t124*_t140;
  const double _t142 = -0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002;
  const double _t143 = pow(_t10, -0.5e1);
  const double _t144 = _t143*_t65;
  const double _t145 = _t14*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = _t145*_t69;
  const double _t148 = -0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002;
  const double _t149 = _t148*_t35*_t62;
  const double _t150 = _t149*_t70;
  const double _t151 = 0.039246567877499999*_t87 - 0.16461243158625*_t88;
  const double _t152 = (_t28 * _t28 * _t28);
  const double _t153 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t154 = pow(_t22, -0.6e1);
  const double _t155 = _t153*_t154;
  const double _t156 = _t152*_t155;
  const double _t157 = -0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992;
  const double _t158 = _t157*_t21;
  const double _t159 = _t77*_t78;
  const double _t160 = _t159*_t28;
  const double _t161 = _t21*_t74;
  const double _t162 = _t31*_t85;
  const double _t163 = _t162*_t74;
  const double _t164 = 0.2e1*_t84;
  const double _t165 = -0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t166 = pow(_t22, -0.5e1);
  const double _t167 = _t166*_t80;
  const double _t168 = _t167*_t21;
  const double _t169 = -0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t170 = _t169*_t84;
  const double _t171 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = pow(rs, -2.5);
  const double _t173 = pow(rs, -0.7e1 / 0.2e1);
  const double _t174 = _t40*(-0.057299382832499995*_t172 + 0.44279180623124997*_t173);
  const double _t175 = 0.10630532144*_t97;
  const double _t176 = (_t46 * _t46)*_t49;
  const double _t177 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t178 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t179 = 0.053152660720000001*_t48;
  const double _t180 = _t103*_t179;
  const double _t181 = _t102*_t46;
  const double _t182 = _t179*_t181;
  const double _t183 = 0.053152660720000001*_t100;
  const double _t184 = 0.10630532144*_t108*_t53;
  const double _t185 = _t105*_t49*_t99;
  const double _t186 = _t2*_t99;
  const double _t187 = 0.3e1*_t108*_t186;
  const double _t188 = 0.076399177109999994*_t87 - 0.35423344498499998*_t88;
  const double _t189 = _t188*_t2*_t57;
  const double _t190 = 0.032486556321720157*_t26 + 0.050209200311905303*_t27 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t191 = 0.016243278160860079*_t26 + 0.025104600155952651*_t27 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t192 = _t102*_t82;
  const double _t193 = 0.2e1*_t192*_t89;
  const double _t194 = _t188*_t192;
  const double _t195 = 0.3e1*_t107*_t54*_t89;
  const double _t196 = -0.22919753132999998*_t44 + 0.35423344498499998*_t45 - 0.18391019589599999;
  const double _t197 = 0.2e1*_t2;
  const double _t198 = _t50*_t96;
  const double _t199 = _t197*_t198;
  const double _t200 = _t196*_t199;
  const double _t201 = 0.2e1*_t186*_t198;
  const double _t202 = _t199*_t46;
  const double _t203 = _t114*(-0.30559670843999998*_t44 + 0.47231125997999995*_t45 - 0.24521359452799998);
  const double _t204 = 0.2e1*_t99;
  const double _t205 = _t114*_t204;
  const double _t206 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t207 = _t197*_t206;
  const double _t208 = _t207*(-0.91679012531999993*_t26 - 1.4169337799399999*_t27 - 0.36782039179199999*rs - 1.33849194384);
  const double _t209 = _t111*_t207;
  const double _t210 = _t109*_t206;
  const double _t211 = _t43*(-0.016722970418250001*_t172 + 0.32793304368749998*_t173);
  const double _t212 = _t131*(_t60 * _t60);
  const double _t213 = _t127*_t179;
  const double _t214 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t215 = _t56*_t82;
  const double _t216 = _t196*_t215*_t53;
  const double _t217 = _t103*_t112;
  const double _t218 = _t111*_t197*_t217;
  const double _t219 = _t217*_t54;
  const double _t220 = _t111*_t2;
  const double _t221 = _t112*_t181;
  const double _t222 = _t220*_t221;
  const double _t223 = _t109*_t221;
  const double _t224 = _t125*_t204*_t215;
  const double _t225 = 0.3e1*_t105*_t126*_t38;
  const double _t226 = 0.0087894947068831416*_t32;
  const double _t227 = _t130*_t226;
  const double _t228 = _t131*_t227;
  const double _t229 = _t135*_t226;
  const double _t230 = _t227*_t68;
  const double _t231 = 0.017578989413766283*_t140;
  const double _t232 = _t130*_t14;
  const double _t233 = _t135*_t232;
  const double _t234 = 1.7544670867903939*_t13;
  const double _t235 = _t234*_t60;
  const double _t236 = _t137*_t235;
  const double _t237 = -0.76399177109999994*_t26 - 1.1807781499499999*_t27 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t238 = _t220*_t237*_t51*_t95;
  const double _t239 = _t51*_t54*_t95;
  const double _t240 = _t237*_t239;
  const double _t241 = _t125*_t239;
  const double _t242 = _t117*_t124*_t131*_t32;
  const double _t243 = 0.022297293890999999*_t87 - 0.26234643494999998*_t88;
  const double _t244 = _t133*_t243;
  const double _t245 = _t117*_t139*_t234;
  const double _t246 = _t132*_t243*_t68;
  const double _t247 = 0.0087894947068831416*_t144*_t19;
  const double _t248 = -0.066891881673000003*_t44 + 0.26234643494999998*_t45 - 0.100654705188;
  const double _t249 = _t122*_t64;
  const double _t250 = _t124*_t249;
  const double _t251 = _t248*_t250;
  const double _t252 = _t130*_t250;
  const double _t253 = _t124*_t60;
  const double _t254 = _t249*_t253;
  const double _t255 = _t145*(-0.089189175563999995*_t44 + 0.3497952466*_t45 - 0.134206273584);
  const double _t256 = _t124*_t130;
  const double _t257 = _t144*_t256;
  const double _t258 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t259 = _t258*(-0.26756752669200001*_t26 - 1.0493857397999999*_t27 - 0.201309410376*rs - 0.73419512868000003);
  const double _t260 = _t142*_t258;
  const double _t261 = _t258*_t69;
  const double _t262 = _t111*_t112*_t125*_t54*_t56;
  const double _t263 = 0.0087894947068831416*_t150;
  const double _t264 = _t256*_t32;
  const double _t265 = _t143*_t63;
  const double _t266 = _t142*_t265;
  const double _t267 = _t264*_t266;
  const double _t268 = _t265*_t70;
  const double _t269 = _t232*_t268;
  const double _t270 = _t132*_t266*_t60;
  const double _t271 = _t253*_t268;
  const double _t272 = _t248*_t62;
  const double _t273 = _t35*_t70;
  const double _t274 = _t273*_t67;
  const double _t275 = _t149*_t264;
  const double _t276 = _t149*_t235*_t69;
  const double _t277 = -0.22297293890999997*_t26 - 0.87448811650000002*_t27 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t278 = _t121*_t142*_t277*_t65;
  const double _t279 = _t121*_t65*_t69;
  const double _t280 = _t279*_t67;
  const double _t281 = _t142*_t143*_t148;
  const double _t282 = 0.025554068143999999*_t160;
  const double _t283 = _t21*(0.078493135754999999*_t87 - 0.32922486317249999*_t88);
  const double _t284 = 0.2e1*_t21;
  const double _t285 = -0.235479407265*_t44 + 0.32922486317249999*_t45 - 0.11662183751399999;
  const double _t286 = _t155*_t79;
  const double _t287 = 0.2e1*_t158;
  const double _t288 = _t152*_t153/pow(_t22, 0.7e1);
  const double _t289 = _t284*_t288;
  const double _t290 = _t169*_t171;
  const double _t291 = _t14*_t273;
  const double _t292 = _t166*_t28*_t78;
  const double _t293 = _t165*_t292;
  const double _t294 = _t170*_t31;
  const double _t295 = _t14*_t279;
  const double _t296 = _t154*_t80;
  const double _t297 = _t296*(-0.78493135754999999*_t26 - 1.0974162105750001*_t27 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t74*_t75 + _t84*_t86) + 0.0043947473534415708*_t32*_t59 - 0.026576330360000001*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t124*_t19 + _t128 + _t129*_t19 + _t134*_t19 + _t136*_t19 - _t138*_t19 - _t141*_t19 + _t146*_t19 + _t147*_t19 - _t150*_t67 + _t16*_t66*(-0.0065921210301623562*_t17 - 0.0065921210301623562*_t18 + 0.0065921210301623562) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947473534415708*rs - 0.039503346997227602) - _t128 - _t129 - _t134 - _t136 + _t138 + _t14*_t150 + _t141 - _t146 - _t147 + _t151*_t75 + _t156*(-0.012777034071999999*rs - 0.062181399999999998) - _t158*_t160 + _t158*_t86 - _t160*_t161 + _t163*_t164 - _t165*_t168 - _t167*_t84 + _t170*_t171 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t66 + _t73*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + 0.019165551108000001*_t81 - 0.019165551108000001*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t176*_t48 - _t113*_t190 - _t113*_t191 + 0.0087894947068831416*_t117*_t59 + _t123*_t16*(0.017578989413766283*_t17 + 0.017578989413766283*_t18 - 0.017578989413766283) + 3.5089341735807877*_t13*_t19*_t214 - _t142*_t247 + _t148*_t280 + _t174 - _t175 + _t177*_t178 + _t180 + _t182 - _t183 - _t184 - _t185 + _t187 + _t189 - _t19*_t211 - _t19*_t228 - _t19*_t229 + _t19*_t230 + _t19*_t231 + _t19*_t233 - _t19*_t236 + _t19*_t242 + _t19*_t244 - _t19*_t245 - _t19*_t246 - _t19*_t251 - _t19*_t252 - _t19*_t254 + _t19*_t255 + _t19*_t257 - _t19*_t259 - _t19*_t260 - _t19*_t261 + _t19*_t263 + _t19*_t267 + _t19*_t269 + _t19*_t270 + _t19*_t271 - _t19*_t275 - _t19*_t276 + _t19*(_t113*_t190 + _t113*_t191 - 0.017578989413766283*_t123 - _t14*_t278 + _t144*(-0.0015678555730620984*_t26 - 0.0061490469369671664*_t27 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t144*(-0.00078392778653104919*_t26 - 0.0030745234684835832*_t27 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t148*_t295 - _t151*_t160*_t284 + 0.3e1*_t151*_t162*_t84 - 0.051108136287999997*_t156 + _t157*_t282 - _t157*_t292*_t84 - 0.025554068143999999*_t157*_t86 - _t158*_t159*_t74 + 0.3e1*_t158*_t163 + _t159*_t20*(_t74 * _t74) - _t160*_t283 + 0.2e1*_t161*_t286 - _t161*_t293 - 0.051108136287999997*_t163*_t83 + _t164*_t288 - _t164*_t292*_t74 + _t165*_t166*_t28*_t294 - _t165*_t21*_t297 + _t165*_t289 - _t167*_t287 + _t167*(-0.016046551519356102*_t26 - 0.022434758901891044*_t27 - 0.0039735498438816684*rs - 0.019696138544256298) + _t167*(-0.0080232757596780512*_t26 - 0.011217379450945522*_t27 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t168*(-0.31397254301999999*_t44 + 0.43896648423000001*_t45 - 0.15549578335199998) - _t170*_t296 + _t171*_t285*_t84 - _t174 + _t175 + _t176*_t82 - _t177*_t178 - _t180 - _t182 + _t183 + _t184 + _t185 - _t187 - _t189 + _t193 + _t194 - _t195 - _t200 - _t201 - _t202 + _t203 + _t205 - _t208 - _t209 - _t210 + _t211 + _t212*_t76 + _t213 + _t214*(0.013184242060324712*rs + 0.11851004099168281) - _t216 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t228 + _t229 - _t230 - _t231 - _t233 + _t236 + _t238 + _t240 + _t241 - _t242 - _t244 + _t245 + _t246 + _t251 + _t252 + _t254 - _t255 - _t257 + _t259 + _t260 + _t261 - _t262 - _t263 - _t267 - _t269 - _t270 - _t271 + _t272*_t291 + _t275 + _t276 - _t277*_t295 + _t281*_t291 + _t282*_t74 + _t283*_t86 + _t284*_t285*_t286 + _t286*_t287 + _t287*_t290 - _t287*_t293 + _t289*(-0.94191762905999998*_t26 - 1.31689945269*_t27 - 0.23324367502799997*rs - 1.1561449883400001) - 0.025554068143999999*_t290*_t83 + 0.3e1*_t294*_t74*_t77 - _t297*_t84 + _t39*(0.0020304097701075098*_t87 - 0.0094142250584822451*_t88) + _t42*(-9.7990973316381148e-5*_t87 + 0.0011529463006813436*_t88) + _t73*(-0.0010029094699597564*_t87 + 0.0042065172941045705*_t88) + _t75*(-0.058869851816249999*_t172 + 0.41153107896562502*_t173) + (_t28 * _t28 * _t28 * _t28)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) - _t193 - _t194 + _t195 + _t200 + _t201 + _t202 - _t203 - _t205 + _t208 + _t209 + _t210 + _t212*_t67 - _t213 + _t216 - _t218 - _t219 - _t222 - _t223 + _t224 + _t225 - _t238 - _t240 - _t241 - _t247*_t69 + _t262 - _t272*_t274 - _t274*_t281 + _t277*_t280 + _t278*_t67 - 0.053152660720000001*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zetam1(p, rs, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (M_PI * M_PI)/_t3;
  const double _t5 = xc_expm1(-_hc0[0]*_t2*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[1]*_hc1[0];
  const double _t7 = _t5 + 0.1e1;
  const double _t8 = _t7/(_t5 * _t5);
  const double _t9 = _t6*_t8;
  const double _t10 = (M_PI * M_PI * M_PI * M_PI)*_t2/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc1[0]*_t8;
  const double _t12 = _t10*_t11;
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = _t11*_t13;
  const double _t15 = pow(M_PI, 0.6e1)/(pow(_t1, 0.6e1)*(_t3 * _t3 * _t3));
  const double _t16 = _hc1[0]*_t13;
  const double _t17 = (_t7 * _t7)/(_t5 * _t5 * _t5);
  const double _t18 = _t15*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = pow(M_PI, 0.8e1)/(pow(_t1, 0.9e1)*(_t3 * _t3 * _t3 * _t3));
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19;
  const double _t21 = 0.3e1*_t15;
  const double _t22 = 0.6e1*_hc0[2];
  const double _t23 = _t18*_t6;
  const double _t24 = 0.6e1*_hc1[0];
  const double _t25 = _t20*_t24;
  const double _t26 = (_t7 * _t7 * _t7)/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = ((_hc0[2]) * (_hc0[2]));
  const double _t28 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(pow(_t1, 0.12e2)*pow(_t3, 0.5e1));
  const double _t29 = _hc1[0]*_t28;
  const double _t30 = 0.36e2*_t26;
  const double _t31 = _hc0[2]*_t16*_t19;
#endif

  const double f = _hc1[0]*_t4/_t5;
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
  const double df_drs = _t10*_t9;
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
  const double d2f_drs2 = _hc0[2]*_t12 - _t14*_t15 + 0.2e1*_t16*_t18;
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
  const double d3f_drs3 = -_hc0[2]*_t21*_t9 + _hc0[3]*_t12 + _t11*_t20 - _t17*_t25 + _t22*_t23 + _t25*_t26;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[3]*_t15*_t9 + 0.8e1*_hc0[3]*_t23 + _hc0[4]*_t12 - _t11*_t21*_t27 - _t11*_t28 + _t14*_t19*_t22 + 0.14e2*_t17*_t29 - 0.36e2*_t17*_t31 + _t18*_t24*_t27 - _t29*_t30 + 0.24e2*_t29*(_t7 * _t7 * _t7 * _t7)/pow(_t5, 0.5e1) + _t30*_t31;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_zm1(p, rs, t, _hc0);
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

GPU_DEVICE_FUNCTION static inline void f2_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_zm1(p, rs, t, _hc0);
  double _hc1[15];
  f1_zm1(p, rs, t, _hc1);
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

GPU_DEVICE_FUNCTION static inline void fH_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  f2_zm1(p, rs, t, _hc0);
  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = (((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1) * ((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1));
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = _t1*_t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc0[1]) * (_hc0[1]));
  const double _t9 = _t4/(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = 0.3e1*_t9;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t13 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t14 = 0.2e1*_t13*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = _hc0[1]*_t9;
  const double _t16 = 0.6e1*_t4/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc0[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t9;
  const double _t19 = _hc0[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _hc0[6]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc0[9]*_t9;
  const double _t23 = 0.2e1*_t17;
  const double _t24 = _hc0[5]*_t10;
  const double _t25 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t4*xc_log1p(_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t1*_t2*_t3*_t6 - _t8*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t11 + _hc0[3]*_t7 + _t12*_t14;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t16 - ((_hc0[2]) * (_hc0[2]))*_t10 + 0.12e2*_hc0[2]*_t1*_t13*_t2*_t3*_t8 - 0.4e1*_hc0[3]*_t15 + _hc0[4]*_t1*_t2*_t3*_t6;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t17 + _hc0[6]*_t1*_t2*_t3*_t6;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t17 + _hc0[5]*_t14*_t8 - _hc0[6]*_t19 + _hc0[7]*_t7;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t13*_t2*_t3 - _hc0[2]*_t20 - _hc0[3]*_t17 - _hc0[5]*_t12*_t16 + 0.6e1*_hc0[6]*_t1*_t13*_t2*_t3*_t8 - _hc0[7]*_t11 + _hc0[8]*_t1*_t2*_t3*_t6;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t2*_t3*_t6 - _t21*_t9;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t14*_t21 - _hc0[1]*_t22 + _hc0[10]*_t7 - _hc0[6]*_t23;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t13*_t2*_t3 - _hc0[10]*_t19 + _hc0[11]*_t1*_t2*_t3*_t6 + 0.2e1*_hc0[2]*_t1*_t13*_t2*_t21*_t3 - _hc0[2]*_t22 - ((_hc0[6]) * (_hc0[6]))*_t18 - _hc0[7]*_t23 + 0.2e1*_hc0[9]*_t1*_t13*_t2*_t3*_t8 - _t16*_t21*_t8;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t7 - _hc0[9]*_t24 + _t14*_t25;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t13*_t2*_t3 - _hc0[1]*_t16*_t25 - _hc0[10]*_t24 - _hc0[12]*_t15 + _hc0[13]*_t1*_t2*_t3*_t6 + 0.6e1*_hc0[6]*_t1*_t13*_t2*_t21*_t3 - _hc0[9]*_t20;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t17 + _hc0[14]*_t1*_t2*_t3*_t6 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t16 - ((_hc0[9]) * (_hc0[9]))*_t10 + 0.12e2*_hc0[9]*_t1*_t13*_t2*_t21*_t3;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_zm1_xs00(const xc_func_type *p, double rs, double xt, double xs1, double *out) {

  double _hc0[15];
  tp_zm1(p, rs, xt, _hc0);
  double _hc1[15];
  fH_zm1(p, rs, _hc0[0], _hc1);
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[13] = d4f_dxt3_dxs1;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_hc1[1] + _hc1[5];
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[23] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt3 = _hc1[8]*_t2 + 0.3e1*_t1*_t8 + _t2*_t7;
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_hc1[6] + _hc0[5]*_t9 + _hc0[9]*_hc1[1] + _hc1[9];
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
  const double d3f_drs2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t11 + _hc0[10]*_hc1[1] + _hc0[5]*_t10 + _hc0[5]*_t12 + _hc0[6]*_hc1[6] + _hc0[6]*_t9;
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[29] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt2 = _hc0[5]*_t14 + _hc0[5]*(_t1*_t7 + _t14 + _t5*_t8) + 0.2e1*_hc0[6]*_t10 + _hc0[6]*_t16 + _hc1[11]*_t1 + _t1*_t15 + _t13*_t5;
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t17 + _hc0[5]*_t20 + _hc0[9]*_hc1[6] + _hc0[9]*_t18 + _hc1[12];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t21 + _hc0[10]*_hc1[6] + _hc0[10]*_t18 + _hc0[13]*_hc1[1] + _hc0[5]*_t22 + _hc0[5]*_t24 + _hc0[5]*(_hc0[1]*_t15 + _hc0[5]*(_hc0[1]*_t7 + _t23 + _t8) + _hc0[6]*_t19 + _t13 + _t24) + _hc0[6]*_hc1[10] + _hc0[6]*_t17 + _hc0[6]*_t20 + _hc0[9]*_t10 + _hc0[9]*_t16;
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[12]*_hc1[6] + 0.3e1*_hc0[12]*_t9 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t25 + _hc0[5]*_t28 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc1[8] + _t7) + _t15 + _t27) + _t19*_t26 + _t21 + _t28) + _hc0[9]*_hc1[10] + 0.3e1*_hc0[9]*_t20 + _hc1[14] + _t17*_t26;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_zm1_xs00(const xc_func_type *p, double rs, double xt, double xs1, double *out) {

  double _hc0[35];
  f_pbe_grad_zm1_xs00(p, rs, xt, 0, _hc0);
  double _hc1[5];
  f_pw_zetam1(p, rs, _hc1);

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
  const double df_dxt = _hc0[5];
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
  const double d2f_dxt2 = _hc0[9];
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
  const double d3f_dxt3 = _hc0[12];
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[13] = d4f_dxt3_dxs1;
  const double d4f_dxt4 = _hc0[14];
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15] + _hc1[1];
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
  const double d2f_drs_dxt = _hc0[19];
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
  const double d3f_drs_dxt2 = _hc0[22];
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[23] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt3 = _hc0[24];
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25] + _hc1[2];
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
  const double d3f_drs2_dxt = _hc0[28];
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[29] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt2 = _hc0[30];
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31] + _hc1[3];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxt = _hc0[33];
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[34] + _hc1[4];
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

GPU_DEVICE_FUNCTION static inline void pkzb_perp_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[70];
  f_pbe_z0(p, rs, xt, xs0, xs1, _hc0);
  const double _t1 = ts0 + ts1;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = (xs0 * xs0);
  const double _t4 = (xs1 * xs1);
  const double _t5 = _t3 + _t4;
  const double _t6 = (_t5 * _t5);
  const double _t7 = 0.0082812500000000004*_t2*_t6 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[0]*_t6;
  const double _t9 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t10 = 0.016562500000000001*_t9;
  const double _t11 = -_t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t13 = 0.049687500000000002*_t12;
  const double _t14 = _t13*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = pow(_t1, -0.5e1);
  const double _t16 = 0.19875000000000001*_t15;
  const double _t17 = -_t16*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.99375000000000002*_t8/pow(_t1, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _hc0[0]*_t2;
  const double _t20 = 0.033125000000000002*_t5;
  const double _t21 = _t19*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc0[0]*_t9;
  const double _t23 = 0.066250000000000003*_t5;
  const double _t24 = _t22*_t23;
  const double _t25 = _hc0[1]*_t6;
  const double _t26 = -_t10*_t25 - _t24*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc0[0]*_t12;
  const double _t28 = 0.19875000000000001*_t5;
  const double _t29 = _t27*_t28;
  const double _t30 = _t13*_t25 + _t29*xs1;
  const double _t31 = _t5*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.79500000000000004*_hc0[0]*_t15;
  const double _t33 = -_t16*_t25 - _t31*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = 0.066250000000000003*_t19;
  const double _t35 = _hc0[1]*_t2;
  const double _t36 = _t35*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.13250000000000001*_t22;
  const double _t38 = _hc0[1]*_t9;
  const double _t39 = 0.13250000000000001*_t31;
  const double _t40 = _hc0[2]*_t6;
  const double _t41 = -_t10*_t40 - _t24 - _t37*_t4 - _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = 0.39750000000000002*_t4;
  const double _t43 = _hc0[1]*_t12;
  const double _t44 = _t13*_t40 + _t27*_t42 + _t29 + 0.39750000000000002*_t31*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.19875000000000001*_t19;
  const double _t46 = 0.19875000000000001*_t35;
  const double _t47 = 0.099375000000000005*_t5;
  const double _t48 = _hc0[2]*_t2;
  const double _t49 = _t47*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = 0.39750000000000002*_t22;
  const double _t51 = _t28*xs1;
  const double _t52 = _hc0[2]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = -_hc0[3]*_t53 - _t28*_t38 - _t38*_t42 - _t50*xs1 - _t51*_t52;
  const double _t55 = _hc0[3]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = -_hc0[5]*_t53 - _t24*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _hc0[5]*_t6;
  const double _t58 = _t13*_t57 + _t29*xs0;
  const double _t59 = _t5*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = -_t16*_t57 - _t32*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t34*xs0;
  const double _t62 = _t20*_t35;
  const double _t63 = _hc0[5]*_t2;
  const double _t64 = _t20*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _t37*xs0;
  const double _t66 = _t23*_t38;
  const double _t67 = _hc0[5]*_t9;
  const double _t68 = _t23*_t67;
  const double _t69 = -_hc0[6]*_t53 - _t65*xs1 - _t66*xs0 - _t68*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = xs0*xs1;
  const double _t71 = _t28*xs0;
  const double _t72 = _hc0[5]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t13*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[6]*_t73 + 0.39750000000000002*_t27*_t70 + _t43*_t71 + _t51*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.13250000000000001*_t36;
  const double _t76 = 0.066250000000000003*_t4;
  const double _t77 = _t20*_t48;
  const double _t78 = _hc0[6]*_t2;
  const double _t79 = _t23*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.26500000000000001*_t70;
  const double _t81 = 0.13250000000000001*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t23*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _hc0[6]*_t9;
  const double _t84 = -_hc0[7]*_t53 - _t38*_t80 - _t39*_t83 - _t52*_t82 - _t65 - _t67*_t81 - _t68;
  const double _t85 = 0.19875000000000001*_t78;
  const double _t86 = _t20*xs0;
  const double _t87 = _hc0[7]*_t2;
  const double _t88 = 0.19875000000000001*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = 0.19875000000000001*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _t46*xs0 + _t47*_t78 + _t89*xs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t91 = _t63*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = 0.13250000000000001*_t59;
  const double _t93 = -_hc0[9]*_t53 - _t24 - _t3*_t37 - _t67*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = 0.39750000000000002*_t3;
  const double _t95 = _hc0[9]*_t73 + _t27*_t94 + _t29 + 0.39750000000000002*_t59*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = 0.13250000000000001*_t91;
  const double _t97 = 0.066250000000000003*_t3;
  const double _t98 = _hc0[9]*_t2;
  const double _t99 = _t20*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.13250000000000001*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t23*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc0[9]*_t9;
  const double _t103 = -_hc0[10]*_t53 - _t100*_t38 - _t101*_t102 - _t37*xs1 - _t66 - _t67*_t80 - _t83*_t92;
  const double _t104 = _hc0[10]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t47*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = -_hc0[12]*_t53 - _t102*_t71 - _t28*_t67 - _t50*xs0 - _t67*_t94;
  const double _t107 = _hc0[12]*_t2;
  const double _t108 = _t20*xs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = -_hc0[15]*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc0[15]*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t16*_t6;
  const double _t112 = -_hc0[15]*_t111;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = _hc0[15]*_t2;
  const double _t114 = _t113*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _hc0[15]*_t9;
  const double _t116 = _t115*_t23;
  const double _t117 = -_hc0[16]*_t53 - _t116*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = _hc0[15]*_t12;
  const double _t119 = _hc0[16]*_t73 + _t118*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _hc0[16]*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _hc0[16]*_t9;
  const double _t122 = -_hc0[17]*_t53 - _t115*_t81 - _t116 - _t121*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _t113*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = 0.19875000000000001*_t4;
  const double _t125 = _hc0[17]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = -_hc0[19]*_t53 - _t116*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _hc0[19]*_t73 + _t118*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = 0.066250000000000003*_t123;
  const double _t129 = _t120*_t20;
  const double _t130 = _hc0[19]*_t2;
  const double _t131 = _t130*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = 0.13250000000000001*_t70;
  const double _t133 = _hc0[19]*_t9;
  const double _t134 = -_hc0[20]*_t53 - _t101*_t133 - _t115*_t132 - _t121*_t82;
  const double _t135 = _t113*xs0;
  const double _t136 = _hc0[20]*_t2;
  const double _t137 = -_hc0[22]*_t53 - _t100*_t115 - _t116 - _t133*_t92;
  const double _t138 = _hc0[22]*_t2;
  const double _t139 = 0.19875000000000001*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = -_hc0[25]*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _hc0[25]*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _hc0[25]*_t2;
  const double _t143 = _t142*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _hc0[25]*_t9;
  const double _t145 = -_hc0[26]*_t53 - _t101*_t144;
  const double _t146 = _hc0[26]*_t2;
  const double _t147 = -_hc0[28]*_t53 - _t144*_t82;
  const double _t148 = 0.066250000000000003*_t70;
  const double _t149 = _hc0[28]*_t2;
  const double _t150 = -_hc0[31]*_t53;
  const double _t151 = _hc0[31]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t152 = -_hc0[35]*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc0[35]*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = -_hc0[35]*_t111;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t155 = _hc0[35]*_t2;
  const double _t156 = _t155*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _hc0[35]*_t9;
  const double _t158 = _t157*_t23;
  const double _t159 = -_hc0[36]*_t53 - _t158*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc0[35]*_t12;
  const double _t161 = _hc0[36]*_t73 + _t160*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _hc0[36]*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = _hc0[36]*_t9;
  const double _t164 = -_hc0[37]*_t53 - _t157*_t81 - _t158 - _t163*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = _t155*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _hc0[37]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = -_hc0[39]*_t53 - _t158*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t168 = _hc0[39]*_t73 + _t160*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = 0.066250000000000003*_t165;
  const double _t170 = _t162*_t20;
  const double _t171 = _hc0[39]*_t2;
  const double _t172 = _t171*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _hc0[39]*_t9;
  const double _t174 = -_hc0[40]*_t53 - _t101*_t173 - _t132*_t157 - _t163*_t82;
  const double _t175 = _t155*xs0;
  const double _t176 = _hc0[40]*_t2;
  const double _t177 = -_hc0[42]*_t53 - _t100*_t157 - _t158 - _t173*_t92;
  const double _t178 = _hc0[42]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = -_hc0[45]*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t180 = _hc0[45]*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t181 = _hc0[45]*_t2;
  const double _t182 = _t181*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = _hc0[45]*_t9;
  const double _t184 = -_hc0[46]*_t53 - _t101*_t183;
  const double _t185 = _hc0[46]*_t2;
  const double _t186 = -_hc0[48]*_t53 - _t183*_t82;
  const double _t187 = _hc0[48]*_t2;
  const double _t188 = -_hc0[51]*_t53;
  const double _t189 = _hc0[51]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = -_hc0[55]*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[55]*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _hc0[55]*_t2;
  const double _t193 = _t192*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = _hc0[55]*_t9;
  const double _t195 = -_hc0[56]*_t53 - _t101*_t194;
  const double _t196 = _hc0[56]*_t2;
  const double _t197 = -_hc0[58]*_t53 - _t194*_t82;
  const double _t198 = _hc0[58]*_t2;
  const double _t199 = -_hc0[61]*_t53;
  const double _t200 = _hc0[61]*_t2;
  const double _t201 = -_hc0[65]*_t53;
  const double _t202 = _hc0[65]*_t2;
#endif

  const double f = _hc0[0]*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t11;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t14;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t17;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = _t18;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t11;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t14;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t17;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _t18;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t14;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t17;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _t18;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _t17;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _t18;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = _t18;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t7 + _t21*xs1;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _t26;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _t30;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = _t33;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _t26;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _t30;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = _t33;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = _t30;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = _t33;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = _t33;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2]*_t7 + _t21 + _t23*_t36 + _t34*_t4;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _t41;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = _t44;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = _t41;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = _t44;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = _t44;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[3]*_t7 + _t35*_t47 + _t4*_t46 + _t45*xs1 + _t48*_t49;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = _t54;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = _t54;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = _hc0[4]*_t7 + _t28*_t48 + 0.79500000000000004*_t36 + _t39*_t55 + _t42*_t48 + _t45;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5]*_t7 + _t21*xs0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _t56;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _t58;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = _t60;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _t56;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _t58;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = _t60;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = _t58;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = _t60;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = _t60;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[6]*_t7 + _t61*xs1 + _t62*xs0 + _t64*xs1;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _t69;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = _t74;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = _t69;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = _t74;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = _t74;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[7]*_t7 + _t61 + _t63*_t76 + _t64 + _t75*xs0 + _t77*xs0 + _t79*xs1;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = _t84;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = _t84;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = _hc0[8]*_t7 + _t4*_t85 + _t48*_t88 + _t49*_t87 + _t55*_t86 + _t90;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9]*_t7 + _t21 + _t23*_t91 + _t3*_t34;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _t93;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = _t95;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = _t93;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = _t95;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = _t95;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[10]*_t7 + _t34*xs1 + _t35*_t97 + _t62 + _t79*xs0 + _t96*xs1 + _t99*xs1;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = _t103;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = _t103;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = _hc0[11]*_t7 + _t101*_t104 + _t34 + _t48*_t97 + _t75 + _t76*_t98 + _t77 + _t78*_t80 + _t82*_t87 + _t96 + _t99;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t7 + _t105*_t98 + _t3*_t89 + _t45*xs0 + _t47*_t63;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = _t106;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = _t106;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = _hc0[13]*_t7 + _t104*_t105 + _t107*_t108 + _t3*_t85 + _t88*_t98 + _t90;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14]*_t7 + _t107*_t92 + _t28*_t98 + _t45 + 0.79500000000000004*_t91 + _t94*_t98;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15]*_t7;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t109;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t110;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _t112;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t109;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t110;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _t112;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _t110;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _t112;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _t112;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc0[16]*_t7 + _t114*xs1;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _t117;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = _t119;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = _t117;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = _t119;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = _t119;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc0[17]*_t7 + _t101*_t120 + _t113*_t76 + _t114;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = _t122;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = _t122;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = _hc0[18]*_t7 + _t120*_t124 + _t120*_t47 + 0.19875000000000001*_t123 + _t125*_t49;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc0[19]*_t7 + _t114*xs0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _t126;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = _t127;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = _t126;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = _t127;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = _t127;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc0[20]*_t7 + _t128*xs0 + _t129*xs0 + _t131*xs1;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = _t134;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = _t134;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = _hc0[21]*_t7 + _t101*_t136 + _t120*_t132 + _t125*_t86 + _t130*_t76 + _t131 + 0.066250000000000003*_t135;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc0[22]*_t7 + _t113*_t97 + _t114 + _t130*_t82;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = _t137;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = _t137;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = _hc0[23]*_t7 + _t108*_t138 + _t120*_t97 + _t128 + _t129 + _t130*_t132 + _t136*_t82;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc0[24]*_t7 + _t105*_t138 + _t130*_t139 + _t130*_t47 + 0.19875000000000001*_t135;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25]*_t7;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t140;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _t141;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _t140;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _t141;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _t141;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc0[26]*_t7 + _t143*xs1;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = _t145;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = _t145;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = _hc0[27]*_t7 + _t101*_t146 + _t142*_t76 + _t143;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc0[28]*_t7 + _t143*xs0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = _t147;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = _t147;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = _hc0[29]*_t7 + _t108*_t149 + _t142*_t148 + _t146*_t86;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc0[30]*_t7 + _t142*_t97 + _t143 + _t149*_t82;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31]*_t7;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _t150;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _t150;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = _hc0[32]*_t7 + _t108*_t151;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc0[33]*_t7 + _t151*_t86;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34]*_t7;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35]*_t7;
  out[126] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t152;
  out[127] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t153;
  out[128] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _t154;
  out[129] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t152;
  out[130] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t153;
  out[131] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _t154;
  out[132] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _t153;
  out[133] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _t154;
  out[134] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _t154;
  out[135] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[36]*_t7 + _t156*xs1;
  out[136] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _t159;
  out[137] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = _t161;
  out[138] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = _t159;
  out[139] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = _t161;
  out[140] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = _t161;
  out[141] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[37]*_t7 + _t101*_t162 + _t155*_t76 + _t156;
  out[142] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = _t164;
  out[143] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = _t164;
  out[144] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = _hc0[38]*_t7 + _t124*_t162 + _t162*_t47 + 0.19875000000000001*_t165 + _t166*_t49;
  out[145] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[39]*_t7 + _t156*xs0;
  out[146] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _t167;
  out[147] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = _t168;
  out[148] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = _t167;
  out[149] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = _t168;
  out[150] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = _t168;
  out[151] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[40]*_t7 + _t169*xs0 + _t170*xs0 + _t172*xs1;
  out[152] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = _t174;
  out[153] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = _t174;
  out[154] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = _hc0[41]*_t7 + _t101*_t176 + _t132*_t162 + _t166*_t86 + _t171*_t76 + _t172 + 0.066250000000000003*_t175;
  out[155] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[42]*_t7 + _t155*_t97 + _t156 + _t171*_t82;
  out[156] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = _t177;
  out[157] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = _t177;
  out[158] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = _hc0[43]*_t7 + _t108*_t178 + _t132*_t171 + _t162*_t97 + _t169 + _t170 + _t176*_t82;
  out[159] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[44]*_t7 + _t105*_t178 + _t139*_t171 + _t171*_t47 + 0.19875000000000001*_t175;
  out[160] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[45]*_t7;
  out[161] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t179;
  out[162] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _t180;
  out[163] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _t179;
  out[164] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _t180;
  out[165] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _t180;
  out[166] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = _hc0[46]*_t7 + _t182*xs1;
  out[167] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = _t184;
  out[168] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = _t184;
  out[169] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = _hc0[47]*_t7 + _t101*_t185 + _t181*_t76 + _t182;
  out[170] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc0[48]*_t7 + _t182*xs0;
  out[171] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = _t186;
  out[172] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = _t186;
  out[173] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = _hc0[49]*_t7 + _t108*_t187 + _t148*_t181 + _t185*_t86;
  out[174] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc0[50]*_t7 + _t181*_t97 + _t182 + _t187*_t82;
  out[175] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[51]*_t7;
  out[176] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _t188;
  out[177] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _t188;
  out[178] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = _hc0[52]*_t7 + _t108*_t189;
  out[179] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc0[53]*_t7 + _t189*_t86;
  out[180] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[54]*_t7;
  out[181] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55]*_t7;
  out[182] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t190;
  out[183] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _t191;
  out[184] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _t190;
  out[185] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _t191;
  out[186] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _t191;
  out[187] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[56]*_t7 + _t193*xs1;
  out[188] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = _t195;
  out[189] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = _t195;
  out[190] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = _hc0[57]*_t7 + _t101*_t196 + _t192*_t76 + _t193;
  out[191] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[58]*_t7 + _t193*xs0;
  out[192] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = _t197;
  out[193] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = _t197;
  out[194] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = _hc0[59]*_t7 + _t108*_t198 + _t148*_t192 + _t196*_t86;
  out[195] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[60]*_t7 + _t192*_t97 + _t193 + _t198*_t82;
  out[196] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[61]*_t7;
  out[197] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _t199;
  out[198] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _t199;
  out[199] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = _hc0[62]*_t7 + _t108*_t200;
  out[200] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc0[63]*_t7 + _t200*_t86;
  out[201] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[64]*_t7;
  out[202] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65]*_t7;
  out[203] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _t201;
  out[204] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _t201;
  out[205] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = _hc0[66]*_t7 + _t108*_t202;
  out[206] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[67]*_t7 + _t202*_t86;
  out[207] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[68]*_t7;
  out[208] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[69]*_t7;
  out[209] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_PKZB_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_pkzb.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_pkzb.c"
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
  const double ta = tau[0];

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
  const double _t13 = _t12*_t4;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = _t14*_t15;
  const double _t17 = _t16*ta;
  const double _t18 = (gaa * gaa);
  const double _t19 = (0.1e1 / (ta * ta));
  const double _t20 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t24 = (0.1e1 / (na * na));
  const double _t25 = 0.02390625*_t24;
  double _hc0[35];
  f_pbe_z1_xs10(p, _t5, _t10, 0, _hc0);
  double _hc1[35];
  f_pbe_zm1_xs00(p, _t5, _t10, 0, _hc1);
  double _hc2[210];
  pkzb_perp_z0(p, _t13, _t9, _t10, _t10, _t17, _t17, _hc2);
  const double _t21 = my_piecewise3(_t20, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t22 = _t19*_t21;
  const double _t23 = _t18*_t22;
  const double _t26 = _t23*_t25;
  const double _t27 = my_piecewise3(_t20, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t28 = _t19*_t27;
  const double _t29 = _t18*_t28;
  const double _t30 = _t25*_t29;
  const double zk = _hc2[0] - _t26 - _t30;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = (0.4e1 / 0.3e1)*_t32;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.5e1 / 0.3e1)*_t35;
  const double _t38 = _t14*_t36;
  const double _t40 = _t33*_t7;
  const double _t41 = _t40*_t6;
  const double _t43 = (0.1e1 / 0.6e1)*_t8;
  const double _t44 = (0.1e1 / (na * na * na));
  const double _t46 = (0.1e1 / 0.12e2)*_t8;
  const double _t48 = (0.2e1 / 0.3e1)*_t32;
  const double _t49 = _t48*_t7;
  const double _t52 = _t19*_t24;
  const double _t53 = 0.02390625*_t52;
  const double _t54 = _t3*_t46;
  const double _t57 = _t18*_t53;
  const double _t58 = (0.1e1 / (_t7));
  const double _t59 = 0.047812500000000001*_t24;
  const double _t64 = (0.1e1 / 0.4e1)*_t8;
  const double _t65 = _t58*_t64;
  const double _t70 = (0.1e1 / (ta * ta * ta));
  const double _t72 = _t18*_t59;
  const double _t31 = _hc2[70]*_t7;
  const double _t34 = _hc2[1]*_t14;
  const double _t37 = _t34*_t36;
  const double _t39 = _hc2[5]*_t38;
  const double _t42 = _hc2[126]*_t12;
  const double _t45 = _hc0[15]*_t3;
  const double _t47 = _hc0[5]*_t6;
  const double _t50 = my_piecewise3(_t20, 0, -_t45*_t46 - _t47*_t49);
  const double _t51 = _t18*_t50;
  const double _t55 = _hc1[5]*_t6;
  const double _t56 = my_piecewise3(_t20, 0, -_hc1[15]*_t54 - _t49*_t55);
  const double _t60 = _t22*_t59;
  const double _t61 = _t60*gaa;
  const double _t62 = _t28*_t59;
  const double _t63 = _t62*gaa;
  const double _t66 = my_piecewise3(_t20, 0, _t47*_t65);
  const double _t67 = _t57*_t66;
  const double _t68 = my_piecewise3(_t20, 0, _t55*_t65);
  const double _t69 = _t57*_t68;
  const double _t71 = _t21*_t70;
  const double _t73 = _t27*_t70;
  const double _t74 = _hc2[1]*_t16 + _hc2[5]*_t16 + _t71*_t72 + _t72*_t73;
  const double dF_dna = _hc2[0] - _t26 - _t30 + na*(-_hc2[15]*_t41 - _hc2[35]*_t41 + 0.047812500000000001*_t18*_t19*_t21*_t44 + 0.047812500000000001*_t18*_t19*_t27*_t44 - _t31*_t33 - _t37*ta - _t39*ta - _t42*_t43 - _t51*_t53 - _t56*_t57);
  const double dF_dgaa = na*((0.1e1 / 0.2e1)*_hc2[15]*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_hc2[35]*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_hc2[70]*_t58*_t8 - _t61 - _t63 - _t67 - _t69);
  const double dF_dta = _t74*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t75 = (0.8e1 / 0.3e1)*_t32;
  const double _t76 = (0.10e2 / 0.3e1)*_t35;
  const double _t78 = _t14*_t76;
  const double _t80 = _t7*_t75;
  const double _t81 = _t6*_t80;
  const double _t82 = (0.1e1 / 0.3e1)*_t8;
  const double _t83 = _t19*_t59;
  const double _t86 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t87 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = (0.1e1 / (na * na * na * na));
  const double _t89 = 0.1434375*_t88;
  const double _t94 = _t12*_t43;
  const double _t114 = (0.1e1 / 0.9e1)*_t32;
  const double _t115 = (0.14e2 / 0.9e1)*_t86;
  const double _t116 = _t115*_t7;
  const double _t117 = _t3*_t43;
  const double _t120 = _t49*_t6;
  const double _t127 = (0.1e1 / 0.2e1)*_t8;
  const double _t128 = _t127*_t58;
  const double _t129 = _t128*_t6;
  const double _t130 = _t48*_t58;
  const double _t131 = _t130*_t6;
  const double _t146 = (0.1e1 / 0.3e1)*_t87;
  const double _t148 = (0.1e1 / 0.3e1)*_t32;
  const double _t149 = _t148*_t58;
  const double _t150 = M_CBRT3*_t2*_t58;
  const double _t151 = _t150*_t35;
  const double _t152 = (0.1e1 / 0.12e2)*_t151;
  const double _t157 = 0.095625000000000002*_t18*_t44;
  const double _t161 = _t38*ta;
  const double _t166 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t168 = _t166*_t64;
  const double _t169 = _t168*_t6;
  const double _t170 = 0.095625000000000002*_t52;
  const double _t171 = _t170*gaa;
  const double _t172 = _t166*_t8;
  const double _t173 = (0.1e1 / 0.8e1)*_t172;
  const double _t174 = (0.1e1 / (gaa));
  const double _t178 = 0.095625000000000002*_t24;
  const double _t180 = _t178*_t70;
  const double _t182 = _t70*_t72;
  const double _t185 = (0.1e1 / (ta * ta * ta * ta));
  const double _t186 = _t185*_t24;
  const double _t187 = 0.1434375*_t186;
  const double _t77 = _t34*_t76;
  const double _t79 = _hc2[5]*_t78;
  const double _t84 = _t50*_t83;
  const double _t85 = _t56*_t83;
  const double _t90 = _hc2[71]*_t38;
  const double _t91 = _hc2[74]*_t38;
  const double _t92 = _hc2[80]*_t40;
  const double _t93 = _hc2[90]*_t40;
  const double _t95 = -_hc2[105]*_t40 - _hc2[161]*_t94 - _t6*_t92 - _t6*_t93 - _t90*ta - _t91*ta;
  const double _t96 = _hc2[2]*_t38;
  const double _t97 = _hc2[6]*_t38;
  const double _t98 = _t97*ta;
  const double _t99 = -_hc2[127]*_t94 - _hc2[16]*_t41 - _hc2[36]*_t41 - _hc2[71]*_t40 - _t96*ta - _t98;
  const double _t100 = _t38*_t99;
  const double _t101 = _hc2[9]*_t38;
  const double _t102 = -_hc2[130]*_t94 - _hc2[19]*_t41 - _hc2[39]*_t41 - _hc2[74]*_t40 - _t101*ta - _t98;
  const double _t103 = _t102*_t38;
  const double _t104 = _hc2[16]*_t38;
  const double _t105 = _hc2[19]*_t38;
  const double _t106 = _hc2[45]*_t41;
  const double _t107 = -_hc2[136]*_t94 - _hc2[25]*_t41 - _t104*ta - _t105*ta - _t106 - _t92;
  const double _t108 = _hc2[36]*_t38;
  const double _t109 = _hc2[39]*_t38;
  const double _t110 = -_hc2[146]*_t94 - _hc2[55]*_t41 - _t106 - _t108*ta - _t109*ta - _t93;
  const double _t111 = _hc2[127]*_t38;
  const double _t112 = _hc2[130]*_t38;
  const double _t113 = -_hc2[136]*_t41 - _hc2[146]*_t41 - _hc2[161]*_t40 - _hc2[182]*_t94 - _t111*ta - _t112*ta;
  const double _t118 = -_hc0[19]*_t41 - _hc0[25]*_t117;
  const double _t119 = -_hc0[19]*_t117 - _hc0[9]*_t41;
  const double _t121 = my_piecewise3(_t20, 0, _t114*_t45 + _t116*_t47 - _t118*_t54 - _t119*_t120);
  const double _t122 = _hc1[15]*_t3;
  const double _t123 = -_hc1[19]*_t41 - _hc1[25]*_t117;
  const double _t124 = -_hc1[19]*_t117 - _hc1[9]*_t41;
  const double _t125 = my_piecewise3(_t20, 0, _t114*_t122 + _t116*_t55 - _t120*_t124 - _t123*_t54);
  const double _t126 = _hc2[70]*_t58;
  const double _t132 = _hc2[80]*_t128;
  const double _t133 = _hc2[90]*_t128;
  const double _t134 = _hc2[105]*_t128 + _t132*_t6 + _t133*_t6;
  const double _t135 = _t134*_t32;
  const double _t136 = _t135*_t7;
  const double _t137 = _hc2[16]*_t129 + _hc2[36]*_t129 + _hc2[71]*_t128;
  const double _t138 = _t137*_t38;
  const double _t139 = _hc2[19]*_t129 + _hc2[39]*_t129 + _hc2[74]*_t128;
  const double _t140 = _t139*_t38;
  const double _t141 = _hc2[45]*_t129;
  const double _t142 = _hc2[25]*_t129 + _t132 + _t141;
  const double _t143 = _hc2[55]*_t129 + _t133 + _t141;
  const double _t144 = _hc2[136]*_t129 + _hc2[146]*_t129 + _hc2[161]*_t128;
  const double _t145 = _hc0[9]*_t14;
  const double _t147 = _t145*_t146;
  const double _t153 = my_piecewise3(_t20, 0, -_hc0[19]*_t152 - _t147 - _t149*_t47);
  const double _t154 = _hc1[9]*_t14;
  const double _t155 = _t146*_t154;
  const double _t156 = my_piecewise3(_t20, 0, -_hc1[19]*_t152 - _t149*_t55 - _t155);
  const double _t158 = _hc2[71]*_t16 + _hc2[74]*_t16;
  const double _t159 = _hc2[6]*_t16;
  const double _t160 = _hc2[2]*_t16 + _t159;
  const double _t162 = _hc2[9]*_t16 + _t159;
  const double _t163 = _hc2[16]*_t16 + _hc2[19]*_t16;
  const double _t164 = _hc2[36]*_t16 + _hc2[39]*_t16;
  const double _t165 = _hc2[127]*_t16 + _hc2[130]*_t16;
  const double _t167 = _hc2[70]*_t166;
  const double _t175 = my_piecewise3(_t20, 0, (0.1e1 / 0.8e1)*_hc0[9]*_t14*_t174*_t35 - _t173*_t47);
  const double _t176 = my_piecewise3(_t20, 0, (0.1e1 / 0.8e1)*_hc1[9]*_t14*_t174*_t35 - _t173*_t55);
  const double _t177 = _hc2[15]*_t169 + _hc2[35]*_t169 - 0.1e1 / 0.2e1*_t134*_t58*_t8 - 0.1e1 / 0.2e1*_t142*_t58*_t6*_t8 - 0.1e1 / 0.2e1*_t143*_t58*_t6*_t8 + _t167*_t64 + _t171*_t66 + _t171*_t68 + _t175*_t57 + _t176*_t57 + _t60 + _t62;
  const double _t179 = _t178*_t71;
  const double _t181 = _t180*_t27;
  const double _t183 = _t128*_t158 + _t129*_t163 + _t129*_t164 + _t179*gaa + _t181*gaa + _t182*_t66 + _t182*_t68;
  const double _t184 = _t18*_t21;
  const double _t188 = _t184*_t187;
  const double _t189 = _t18*_t27;
  const double _t190 = _t187*_t189;
  const double d2F_dna2 = -_hc2[15]*_t81 - _hc2[35]*_t81 + 0.095625000000000002*_t18*_t19*_t21*_t44 + 0.095625000000000002*_t18*_t19*_t27*_t44 - _t18*_t84 - _t18*_t85 - _t31*_t75 - _t42*_t82 - _t77*ta - _t79*ta + na*((0.40e2 / 0.9e1)*_hc2[1]*_t14*_t87*ta + (0.2e1 / 0.9e1)*_hc2[126]*_t11*_t2*_t32 + (0.28e2 / 0.9e1)*_hc2[15]*_t6*_t7*_t86 + (0.28e2 / 0.9e1)*_hc2[35]*_t6*_t7*_t86 + (0.40e2 / 0.9e1)*_hc2[5]*_t14*_t87*ta + (0.28e2 / 0.9e1)*_hc2[70]*_t7*_t86 - _t100*ta - _t103*ta - _t107*_t41 - _t110*_t41 - _t113*_t94 - _t121*_t57 - _t125*_t57 + 0.095625000000000002*_t18*_t19*_t44*_t50 + 0.095625000000000002*_t18*_t19*_t44*_t56 - _t23*_t89 - _t29*_t89 - _t40*_t95);
  const double d2F_dna_dgaa = _hc2[15]*_t129 + _hc2[35]*_t129 + _t126*_t127 - _t61 - _t63 - _t67 - _t69 + na*(-_hc2[15]*_t131 - _hc2[35]*_t131 - _t126*_t48 - 0.4e1 / 0.3e1*_t136 - _t138*ta - _t140*ta - _t142*_t41 - _t143*_t41 - _t144*_t94 - _t153*_t57 - _t156*_t57 + 0.047812500000000001*_t18*_t19*_t44*_t66 + 0.047812500000000001*_t18*_t19*_t44*_t68 + 0.095625000000000002*_t19*_t21*_t44*gaa + 0.095625000000000002*_t19*_t27*_t44*gaa - _t84*gaa - _t85*gaa);
  const double d2F_dna_dta = _t74 + na*(-_t157*_t71 - _t157*_t73 - _t158*_t40 - _t160*_t161 - _t161*_t162 - _t163*_t41 - _t164*_t41 - _t165*_t94 + 0.047812500000000001*_t18*_t24*_t50*_t70 + 0.047812500000000001*_t18*_t24*_t56*_t70 - _t37 - _t39);
  const double d2F_dgaa2 = -_t177*na;
  const double d2F_dgaa_dta = _t183*na;
  const double d2F_dta2 = na*(_t14*_t15*_t160 + _t14*_t15*_t162 - _t188 - _t190);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t191 = 0.43031249999999999*_t88;
  const double _t193 = 0.4e1*_t32;
  const double _t194 = _t14*_t35;
  const double _t195 = 0.5e1*_t194;
  const double _t198 = _t193*_t7;
  const double _t199 = _t198*_t6;
  const double _t202 = 0.071718749999999998*_t52;
  const double _t204 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t205 = (0.280e3 / 0.27e2)*_t204;
  const double _t206 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t209 = _t14*_t206;
  const double _t210 = (0.440e3 / 0.27e2)*_t209;
  const double _t212 = _t205*_t7;
  const double _t213 = _t212*_t6;
  const double _t214 = (0.14e2 / 0.27e2)*_t86;
  const double _t215 = pow(na, -0.5e1);
  const double _t220 = (0.7e1 / 0.27e2)*_t86;
  const double _t221 = (0.140e3 / 0.27e2)*_t204;
  const double _t222 = _t221*_t7;
  const double _t223 = (0.2e1 / 0.9e1)*_t32;
  const double _t224 = _t223*_t3;
  const double _t225 = (0.28e2 / 0.9e1)*_t7*_t86;
  const double _t226 = _t225*_t6;
  const double _t239 = _t14*_t87;
  const double _t240 = (0.40e2 / 0.9e1)*_t239;
  const double _t245 = _t12*_t223;
  const double _t358 = _t33*_t58;
  const double _t359 = _t358*_t6;
  const double _t364 = _t12*_t82;
  const double _t365 = _t18*_t83;
  const double _t366 = 0.28687499999999999*_t88;
  const double _t370 = _t18*_t89;
  const double _t374 = (0.7e1 / 0.9e1)*_t206;
  const double _t375 = (0.7e1 / 0.9e1)*_t86;
  const double _t376 = _t375*_t58;
  const double _t377 = _t150*_t87;
  const double _t378 = (0.1e1 / 0.9e1)*_t377;
  const double _t379 = _t149*_t6;
  const double _t380 = (0.2e1 / 0.3e1)*_t239;
  const double _t382 = (0.1e1 / 0.6e1)*_t151;
  const double _t455 = 0.19125*_t44;
  const double _t462 = _t18*_t366;
  const double _t463 = _t240*ta;
  const double _t506 = (0.1e1 / 0.4e1)*_t194;
  const double _t507 = _t174*_t506;
  const double _t524 = _t157*_t70;
  const double _t541 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t542 = 0.1434375*_t52;
  const double _t543 = _t127*_t166;
  const double _t544 = _t542*gaa;
  const double _t545 = _t543*_t6;
  const double _t546 = (0.3e1 / 0.16e2)*_t541*_t8;
  const double _t547 = (0.1e1 / (_t18));
  const double _t548 = (0.1e1 / 0.8e1)*_t35*_t547;
  const double _t549 = _t6*_t65;
  const double _t554 = _t24*_t70;
  const double _t555 = 0.19125*_t554;
  const double _t558 = 0.28687499999999999*_t186;
  const double _t561 = _t18*_t187;
  const double _t563 = pow(ta, -0.5e1);
  const double _t564 = _t24*_t563;
  double _hc3[210];
  pkzb_perp_z0(p, _t13, _t9, 0, _t10, _t17, _t17, _hc3);
  double _hc4[210];
  pkzb_perp_z0(p, _t13, _t9, _t10, 0, _t17, _t17, _hc4);
  const double _t192 = _t7*_t95;
  const double _t196 = _t195*_t99;
  const double _t197 = _t102*_t195;
  const double _t200 = _t113*_t12;
  const double _t201 = _t121*_t18;
  const double _t203 = _t125*_t18;
  const double _t207 = _t206*_t34;
  const double _t208 = (0.440e3 / 0.27e2)*_t207;
  const double _t211 = _hc2[5]*_t210;
  const double _t216 = _t19*_t50;
  const double _t217 = _t18*_t216;
  const double _t218 = _t19*_t56;
  const double _t219 = _t18*_t218;
  const double _t227 = -_hc0[28]*_t41 - _hc0[31]*_t117;
  const double _t228 = -_hc0[22]*_t41 - _hc0[28]*_t117;
  const double _t229 = _hc0[19]*_t226 + _hc0[25]*_t224 - _t117*_t227 - _t228*_t41;
  const double _t230 = -_hc0[12]*_t41 - _hc0[22]*_t117;
  const double _t231 = _hc0[19]*_t224 + _hc0[9]*_t226 - _t117*_t228 - _t230*_t41;
  const double _t232 = my_piecewise3(_t20, 0, (0.2e1 / 0.9e1)*_t1*_t118*_t2*_t32 + (0.28e2 / 0.9e1)*_t119*_t6*_t7*_t86 - _t120*_t231 - _t220*_t45 - _t222*_t47 - _t229*_t54);
  const double _t233 = -_hc1[28]*_t41 - _hc1[31]*_t117;
  const double _t234 = -_hc1[22]*_t41 - _hc1[28]*_t117;
  const double _t235 = _hc1[19]*_t226 + _hc1[25]*_t224 - _t117*_t233 - _t234*_t41;
  const double _t236 = -_hc1[12]*_t41 - _hc1[22]*_t117;
  const double _t237 = _hc1[19]*_t224 + _hc1[9]*_t226 - _t117*_t234 - _t236*_t41;
  const double _t238 = my_piecewise3(_t20, 0, (0.2e1 / 0.9e1)*_t1*_t123*_t2*_t32 - _t120*_t237 - _t122*_t220 + (0.28e2 / 0.9e1)*_t124*_t6*_t7*_t86 - _t222*_t55 - _t235*_t54);
  const double _t241 = _hc2[71]*_t240;
  const double _t242 = _hc2[74]*_t240;
  const double _t243 = _hc2[80]*_t225;
  const double _t244 = _hc2[90]*_t225;
  const double _t246 = _hc2[106]*_t38;
  const double _t247 = _hc2[108]*_t38;
  const double _t248 = _hc2[111]*_t40;
  const double _t249 = _hc2[115]*_t40;
  const double _t250 = -_hc2[120]*_t40 - _hc2[176]*_t94 - _t246*ta - _t247*ta - _t248*_t6 - _t249*_t6;
  const double _t251 = _hc2[72]*_t38;
  const double _t252 = _hc2[75]*_t38;
  const double _t253 = _t252*ta;
  const double _t254 = _hc2[81]*_t40;
  const double _t255 = _hc2[91]*_t40;
  const double _t256 = -_hc2[106]*_t40 - _hc2[162]*_t94 - _t251*ta - _t253 - _t254*_t6 - _t255*_t6;
  const double _t257 = _t256*_t38;
  const double _t258 = _hc2[77]*_t38;
  const double _t259 = _hc2[83]*_t40;
  const double _t260 = _hc2[93]*_t40;
  const double _t261 = -_hc2[108]*_t40 - _hc2[164]*_t94 - _t253 - _t258*ta - _t259*_t6 - _t260*_t6;
  const double _t262 = _t261*_t38;
  const double _t263 = _hc2[81]*_t38;
  const double _t264 = _hc2[83]*_t38;
  const double _t265 = _hc2[86]*_t40;
  const double _t266 = _hc2[96]*_t40;
  const double _t267 = _t266*_t6;
  const double _t268 = -_hc2[167]*_t94 - _t248 - _t263*ta - _t264*ta - _t265*_t6 - _t267;
  const double _t269 = _t268*_t40;
  const double _t270 = _hc2[91]*_t38;
  const double _t271 = _hc2[93]*_t38;
  const double _t272 = _hc2[100]*_t40;
  const double _t273 = -_hc2[171]*_t94 - _t249 - _t267 - _t270*ta - _t271*ta - _t272*_t6;
  const double _t274 = _t273*_t40;
  const double _t275 = _hc2[162]*_t38;
  const double _t276 = _hc2[164]*_t38;
  const double _t277 = _hc2[167]*_t40;
  const double _t278 = _hc2[171]*_t40;
  const double _t279 = -_hc2[176]*_t40 - _hc2[197]*_t94 - _t275*ta - _t276*ta - _t277*_t6 - _t278*_t6;
  const double _t280 = _hc2[105]*_t225 + _hc2[161]*_t245 + _t241*ta + _t242*ta + _t243*_t6 + _t244*_t6 - _t250*_t40 - _t257*ta - _t262*ta - _t269*_t6 - _t274*_t6 - _t279*_t94;
  const double _t281 = _hc2[3]*_t38;
  const double _t282 = _hc2[7]*_t38;
  const double _t283 = _t282*ta;
  const double _t284 = -_hc2[128]*_t94 - _hc2[17]*_t41 - _hc2[37]*_t41 - _hc2[72]*_t40 - _t281*ta - _t283;
  const double _t285 = _t284*_t38;
  const double _t286 = _hc2[17]*_t38;
  const double _t287 = _hc2[20]*_t38;
  const double _t288 = _t287*ta;
  const double _t289 = _hc2[46]*_t41;
  const double _t290 = -_hc2[137]*_t94 - _hc2[26]*_t41 - _t254 - _t286*ta - _t288 - _t289;
  const double _t291 = _hc2[37]*_t38;
  const double _t292 = _hc2[40]*_t38;
  const double _t293 = _t292*ta;
  const double _t294 = -_hc2[147]*_t94 - _hc2[56]*_t41 - _t255 - _t289 - _t291*ta - _t293;
  const double _t295 = _hc2[128]*_t38;
  const double _t296 = _hc2[131]*_t38;
  const double _t297 = _t296*ta;
  const double _t298 = -_hc2[137]*_t41 - _hc2[147]*_t41 - _hc2[162]*_t40 - _hc2[183]*_t94 - _t295*ta - _t297;
  const double _t299 = _hc2[2]*_t240;
  const double _t300 = _hc2[10]*_t38;
  const double _t301 = _t300*ta;
  const double _t302 = -_hc2[131]*_t94 - _hc2[20]*_t41 - _hc2[40]*_t41 - _hc2[75]*_t40 - _t283 - _t301;
  const double _t303 = _t302*_t38;
  const double _t304 = _hc2[6]*_t240;
  const double _t305 = -_t303*ta + _t304*ta;
  const double _t306 = _hc2[127]*_t245 + _hc2[16]*_t226 + _hc2[36]*_t226 + _hc2[71]*_t225 - _t256*_t40 - _t285*ta - _t290*_t41 - _t294*_t41 - _t298*_t94 + _t299*ta + _t305;
  const double _t307 = _t306*_t38;
  const double _t308 = _hc2[12]*_t38;
  const double _t309 = -_hc2[133]*_t94 - _hc2[22]*_t41 - _hc2[42]*_t41 - _hc2[77]*_t40 - _t301 - _t308*ta;
  const double _t310 = _t309*_t38;
  const double _t311 = _hc2[22]*_t38;
  const double _t312 = _hc2[48]*_t41;
  const double _t313 = -_hc2[139]*_t94 - _hc2[28]*_t41 - _t259 - _t288 - _t311*ta - _t312;
  const double _t314 = _hc2[42]*_t38;
  const double _t315 = -_hc2[149]*_t94 - _hc2[58]*_t41 - _t260 - _t293 - _t312 - _t314*ta;
  const double _t316 = _hc2[133]*_t38;
  const double _t317 = -_hc2[139]*_t41 - _hc2[149]*_t41 - _hc2[164]*_t40 - _hc2[185]*_t94 - _t297 - _t316*ta;
  const double _t318 = _hc2[9]*_t240;
  const double _t319 = _hc2[130]*_t245 + _hc2[19]*_t226 + _hc2[39]*_t226 + _hc2[74]*_t225 - _t261*_t40 + _t305 - _t310*ta - _t313*_t41 - _t315*_t41 - _t317*_t94 + _t318*ta;
  const double _t320 = _t319*_t38;
  const double _t321 = _t290*_t38;
  const double _t322 = _t313*_t38;
  const double _t323 = _hc2[26]*_t38;
  const double _t324 = _hc2[28]*_t38;
  const double _t325 = _hc4[51]*_t41;
  const double _t326 = -_hc2[142]*_t94 - _hc3[31]*_t41 - _t265 - _t323*ta - _t324*ta - _t325;
  const double _t327 = _hc2[137]*_t38;
  const double _t328 = _hc2[139]*_t38;
  const double _t329 = _hc2[152]*_t41;
  const double _t330 = -_hc2[142]*_t41 - _hc2[188]*_t94 - _t277 - _t327*ta - _t328*ta - _t329;
  const double _t331 = _hc2[16]*_t240;
  const double _t332 = _hc2[19]*_t240;
  const double _t333 = _hc2[46]*_t38;
  const double _t334 = _hc2[48]*_t38;
  const double _t335 = _hc3[61]*_t41;
  const double _t336 = -_hc2[152]*_t94 - _t266 - _t325 - _t333*ta - _t334*ta - _t335;
  const double _t337 = _hc2[45]*_t226 - _t336*_t41;
  const double _t338 = _hc2[136]*_t245 + _hc2[25]*_t226 + _t243 - _t269 - _t321*ta - _t322*ta - _t326*_t41 - _t330*_t94 + _t331*ta + _t332*ta + _t337;
  const double _t339 = _t294*_t38;
  const double _t340 = _t315*_t38;
  const double _t341 = _hc2[56]*_t38;
  const double _t342 = _hc2[58]*_t38;
  const double _t343 = -_hc2[156]*_t94 - _hc4[65]*_t41 - _t272 - _t335 - _t341*ta - _t342*ta;
  const double _t344 = _hc2[147]*_t38;
  const double _t345 = _hc2[149]*_t38;
  const double _t346 = -_hc2[156]*_t41 - _hc2[192]*_t94 - _t278 - _t329 - _t344*ta - _t345*ta;
  const double _t347 = _hc2[36]*_t240;
  const double _t348 = _hc2[39]*_t240;
  const double _t349 = _hc2[146]*_t245 + _hc2[55]*_t226 + _t244 - _t274 + _t337 - _t339*ta - _t340*ta - _t343*_t41 - _t346*_t94 + _t347*ta + _t348*ta;
  const double _t350 = _hc2[127]*_t240;
  const double _t351 = _hc2[130]*_t240;
  const double _t352 = _t298*_t38;
  const double _t353 = _t317*_t38;
  const double _t354 = _hc2[183]*_t38;
  const double _t355 = _hc2[185]*_t38;
  const double _t356 = -_hc2[188]*_t41 - _hc2[192]*_t41 - _hc2[197]*_t40 - _hc2[203]*_t94 - _t354*ta - _t355*ta;
  const double _t357 = _hc2[136]*_t226 + _hc2[146]*_t226 + _hc2[161]*_t225 + _hc2[182]*_t245 - _t279*_t40 - _t330*_t41 - _t346*_t41 + _t350*ta + _t351*ta - _t352*ta - _t353*ta - _t356*_t94;
  const double _t360 = _t137*_t78;
  const double _t361 = _t139*_t78;
  const double _t362 = _t170*_t50;
  const double _t363 = _t170*_t56;
  const double _t367 = _t22*_t366;
  const double _t368 = _t28*_t366;
  const double _t369 = _t19*_t66;
  const double _t371 = _t19*_t68;
  const double _t372 = _t121*_t83;
  const double _t373 = _t125*_t83;
  const double _t381 = _hc0[22]*_t380;
  const double _t383 = -_hc0[19]*_t131 - _hc0[28]*_t382 - _t381;
  const double _t384 = _hc0[12]*_t380;
  const double _t385 = -_hc0[22]*_t382 - _hc0[9]*_t131 - _t384;
  const double _t386 = my_piecewise3(_t20, 0, _hc0[19]*_t378 - _t119*_t379 - _t120*_t385 + _t145*_t374 + _t376*_t47 - _t383*_t54);
  const double _t387 = _hc1[22]*_t380;
  const double _t388 = -_hc1[19]*_t131 - _hc1[28]*_t382 - _t387;
  const double _t389 = _hc1[12]*_t380;
  const double _t390 = -_hc1[22]*_t382 - _hc1[9]*_t131 - _t389;
  const double _t391 = my_piecewise3(_t20, 0, _hc1[19]*_t378 - _t120*_t390 - _t124*_t379 + _t154*_t374 + _t376*_t55 - _t388*_t54);
  const double _t392 = _hc2[80]*_t130;
  const double _t393 = _hc2[90]*_t130;
  const double _t394 = _hc2[111]*_t128;
  const double _t395 = _hc2[115]*_t128;
  const double _t396 = _hc2[120]*_t128 + _t394*_t6 + _t395*_t6;
  const double _t397 = _hc2[81]*_t128;
  const double _t398 = _hc2[91]*_t128;
  const double _t399 = _hc2[106]*_t128 + _t397*_t6 + _t398*_t6;
  const double _t400 = _t38*_t399;
  const double _t401 = _hc2[83]*_t128;
  const double _t402 = _hc2[93]*_t128;
  const double _t403 = _hc2[108]*_t128 + _t401*_t6 + _t402*_t6;
  const double _t404 = _t38*_t403;
  const double _t405 = _hc2[86]*_t128;
  const double _t406 = _hc2[96]*_t128;
  const double _t407 = _t406*_t6;
  const double _t408 = _t394 + _t405*_t6 + _t407;
  const double _t409 = _t40*_t408;
  const double _t410 = _hc2[100]*_t128;
  const double _t411 = _t395 + _t407 + _t410*_t6;
  const double _t412 = _t40*_t411;
  const double _t413 = _hc2[167]*_t128;
  const double _t414 = _hc2[171]*_t128;
  const double _t415 = _hc2[176]*_t128 + _t413*_t6 + _t414*_t6;
  const double _t416 = -_hc2[105]*_t130 - _t392*_t6 - _t393*_t6 - _t396*_t40 - _t400*ta - _t404*ta - _t409*_t6 - _t412*_t6 - _t415*_t94;
  const double _t417 = _hc2[17]*_t129 + _hc2[37]*_t129 + _hc2[72]*_t128;
  const double _t418 = _t38*_t417;
  const double _t419 = _hc2[20]*_t129 + _hc2[40]*_t129 + _hc2[75]*_t128;
  const double _t420 = _t38*_t419;
  const double _t421 = _t420*ta;
  const double _t422 = _hc2[46]*_t129;
  const double _t423 = _hc2[26]*_t129 + _t397 + _t422;
  const double _t424 = _hc2[56]*_t129 + _t398 + _t422;
  const double _t425 = _hc2[137]*_t129 + _hc2[147]*_t129 + _hc2[162]*_t128;
  const double _t426 = -_hc2[16]*_t131 - _hc2[36]*_t131 - _hc2[71]*_t130 - _t399*_t40 - _t41*_t423 - _t41*_t424 - _t418*ta - _t421 - _t425*_t94;
  const double _t427 = _t38*_t426;
  const double _t428 = _hc2[22]*_t129 + _hc2[42]*_t129 + _hc2[77]*_t128;
  const double _t429 = _t38*_t428;
  const double _t430 = _hc2[48]*_t129;
  const double _t431 = _hc2[28]*_t129 + _t401 + _t430;
  const double _t432 = _hc2[58]*_t129 + _t402 + _t430;
  const double _t433 = _hc2[139]*_t129 + _hc2[149]*_t129 + _hc2[164]*_t128;
  const double _t434 = -_hc2[19]*_t131 - _hc2[39]*_t131 - _hc2[74]*_t130 - _t40*_t403 - _t41*_t431 - _t41*_t432 - _t421 - _t429*ta - _t433*_t94;
  const double _t435 = _t38*_t434;
  const double _t436 = _hc2[152]*_t129;
  const double _t437 = _hc2[142]*_t129 + _t413 + _t436;
  const double _t438 = _hc4[51]*_t129;
  const double _t439 = _hc3[31]*_t129 + _t405 + _t438;
  const double _t440 = _t38*_t423;
  const double _t441 = _t38*_t431;
  const double _t442 = _hc3[61]*_t129;
  const double _t443 = _t406 + _t438 + _t442;
  const double _t444 = _hc2[45]*_t131 + _t41*_t443;
  const double _t445 = -_hc2[25]*_t131 - _t392 - _t409 - _t41*_t439 - _t437*_t94 - _t440*ta - _t441*ta - _t444;
  const double _t446 = _hc2[156]*_t129 + _t414 + _t436;
  const double _t447 = _hc4[65]*_t129 + _t410 + _t442;
  const double _t448 = _t38*_t424;
  const double _t449 = _t38*_t432;
  const double _t450 = -_hc2[55]*_t131 - _t393 - _t41*_t447 - _t412 - _t444 - _t446*_t94 - _t448*ta - _t449*ta;
  const double _t451 = _t38*_t425;
  const double _t452 = _t38*_t433;
  const double _t453 = _hc2[188]*_t129 + _hc2[192]*_t129 + _hc2[197]*_t128;
  const double _t454 = -_hc2[136]*_t131 - _hc2[146]*_t131 - _hc2[161]*_t130 - _t40*_t415 - _t41*_t437 - _t41*_t446 - _t451*ta - _t452*ta - _t453*_t94;
  const double _t456 = _t455*_t71;
  const double _t457 = _t455*_t73;
  const double _t458 = _t158*_t7;
  const double _t459 = _t160*_t78;
  const double _t460 = _t162*_t78;
  const double _t461 = _t34*_t87;
  const double _t464 = _t51*_t70;
  const double _t465 = _t18*_t56;
  const double _t466 = _t465*_t70;
  const double _t467 = _hc2[106]*_t16 + _hc2[108]*_t16;
  const double _t468 = _hc2[75]*_t16;
  const double _t469 = _hc2[72]*_t16 + _t468;
  const double _t470 = _hc2[77]*_t16 + _t468;
  const double _t471 = _hc2[81]*_t16 + _hc2[83]*_t16;
  const double _t472 = _t40*_t471;
  const double _t473 = _hc2[91]*_t16 + _hc2[93]*_t16;
  const double _t474 = _t40*_t473;
  const double _t475 = _hc2[162]*_t16 + _hc2[164]*_t16;
  const double _t476 = -_t161*_t469 - _t161*_t470 - _t40*_t467 - _t472*_t6 - _t474*_t6 - _t475*_t94 - _t90 - _t91;
  const double _t477 = _hc2[131]*_t16;
  const double _t478 = _hc2[128]*_t16 + _t477;
  const double _t479 = _hc2[20]*_t16;
  const double _t480 = _hc2[17]*_t16 + _t479;
  const double _t481 = _hc2[40]*_t16;
  const double _t482 = _hc2[37]*_t16 + _t481;
  const double _t483 = _hc2[7]*_t16;
  const double _t484 = _hc2[3]*_t16 + _t483;
  const double _t485 = _hc2[10]*_t16;
  const double _t486 = _t483 + _t485;
  const double _t487 = _t161*_t486 + _t97;
  const double _t488 = -_t161*_t484 - _t40*_t469 - _t41*_t480 - _t41*_t482 - _t478*_t94 - _t487 - _t96;
  const double _t489 = _hc2[133]*_t16 + _t477;
  const double _t490 = _hc2[22]*_t16 + _t479;
  const double _t491 = _hc2[42]*_t16 + _t481;
  const double _t492 = _hc2[12]*_t16 + _t485;
  const double _t493 = -_t101 - _t161*_t492 - _t40*_t470 - _t41*_t490 - _t41*_t491 - _t487 - _t489*_t94;
  const double _t494 = _hc2[26]*_t16 + _hc2[28]*_t16;
  const double _t495 = _hc2[46]*_t16 + _hc2[48]*_t16;
  const double _t496 = _t41*_t495;
  const double _t497 = _hc2[137]*_t16 + _hc2[139]*_t16;
  const double _t498 = -_t104 - _t105 - _t161*_t480 - _t161*_t490 - _t41*_t494 - _t472 - _t496 - _t497*_t94;
  const double _t499 = _hc2[56]*_t16 + _hc2[58]*_t16;
  const double _t500 = _hc2[147]*_t16 + _hc2[149]*_t16;
  const double _t501 = -_t108 - _t109 - _t161*_t482 - _t161*_t491 - _t41*_t499 - _t474 - _t496 - _t500*_t94;
  const double _t502 = _hc2[183]*_t16 + _hc2[185]*_t16;
  const double _t503 = -_t111 - _t112 - _t161*_t478 - _t161*_t489 - _t40*_t475 - _t41*_t497 - _t41*_t500 - _t502*_t94;
  const double _t504 = _t135*_t58;
  const double _t505 = -_hc0[19]*_t169 + (0.1e1 / 0.4e1)*_hc0[22]*_t14*_t174*_t35;
  const double _t508 = _hc0[12]*_t507 - _hc0[9]*_t169;
  const double _t509 = my_piecewise3(_t20, 0, (0.1e1 / 0.6e1)*_hc0[5]*_t166*_t32*_t6 - _t120*_t508 - _t147*_t174 - _t505*_t54);
  const double _t510 = -_hc1[19]*_t169 + (0.1e1 / 0.4e1)*_hc1[22]*_t14*_t174*_t35;
  const double _t511 = _hc1[12]*_t507 - _hc1[9]*_t169;
  const double _t512 = my_piecewise3(_t20, 0, (0.1e1 / 0.6e1)*_hc1[5]*_t166*_t32*_t6 - _t120*_t511 - _t155*_t174 - _t510*_t54);
  const double _t513 = _hc2[80]*_t168;
  const double _t514 = _hc2[90]*_t168;
  const double _t515 = -_hc2[105]*_t168 + (0.1e1 / 0.2e1)*_t396*_t58*_t8 + (0.1e1 / 0.2e1)*_t408*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_t411*_t58*_t6*_t8 - _t513*_t6 - _t514*_t6;
  const double _t516 = -_hc2[16]*_t169 - _hc2[36]*_t169 - _hc2[71]*_t168 + (0.1e1 / 0.2e1)*_t399*_t58*_t8 + (0.1e1 / 0.2e1)*_t423*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_t424*_t58*_t6*_t8;
  const double _t517 = _t38*_t516;
  const double _t518 = -_hc2[19]*_t169 - _hc2[39]*_t169 - _hc2[74]*_t168 + (0.1e1 / 0.2e1)*_t403*_t58*_t8 + (0.1e1 / 0.2e1)*_t431*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_t432*_t58*_t6*_t8;
  const double _t519 = _t38*_t518;
  const double _t520 = _hc2[45]*_t169 - 0.1e1 / 0.2e1*_t443*_t58*_t6*_t8;
  const double _t521 = -_hc2[25]*_t169 + (0.1e1 / 0.2e1)*_t408*_t58*_t8 + (0.1e1 / 0.2e1)*_t439*_t58*_t6*_t8 - _t513 - _t520;
  const double _t522 = -_hc2[55]*_t169 + (0.1e1 / 0.2e1)*_t411*_t58*_t8 + (0.1e1 / 0.2e1)*_t447*_t58*_t6*_t8 - _t514 - _t520;
  const double _t523 = -_hc2[136]*_t169 - _hc2[146]*_t169 - _hc2[161]*_t168 + (0.1e1 / 0.2e1)*_t415*_t58*_t8 + (0.1e1 / 0.2e1)*_t437*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_t446*_t58*_t6*_t8;
  const double _t525 = _t128*_t471;
  const double _t526 = _t128*_t473;
  const double _t527 = _t128*_t467 + _t525*_t6 + _t526*_t6;
  const double _t528 = _t128*_t469 + _t129*_t480 + _t129*_t482;
  const double _t529 = _t128*_t470 + _t129*_t490 + _t129*_t491;
  const double _t530 = _t129*_t495;
  const double _t531 = _t129*_t494 + _t525 + _t530;
  const double _t532 = _t129*_t499 + _t526 + _t530;
  const double _t533 = _t128*_t475 + _t129*_t497 + _t129*_t500;
  const double _t534 = _t16*_t469 + _t16*_t470;
  const double _t535 = _t16*_t486;
  const double _t536 = _t16*_t492 + _t535;
  const double _t537 = _t16*_t484 + _t535;
  const double _t538 = _t16*_t480 + _t16*_t490;
  const double _t539 = _t16*_t482 + _t16*_t491;
  const double _t540 = _t16*_t478 + _t16*_t489;
  const double _t550 = my_piecewise3(_t20, 0, -_t145*_t548 + _t47*_t546 + _t508*_t549);
  const double _t551 = my_piecewise3(_t20, 0, -_t154*_t548 + _t511*_t549 + _t546*_t55);
  const double _t552 = -0.3e1 / 0.8e1*_hc2[15]*_t541*_t6*_t8 - 0.3e1 / 0.8e1*_hc2[35]*_t541*_t6*_t8 - 0.3e1 / 0.8e1*_hc2[70]*_t541*_t8 + _t134*_t543 + _t142*_t545 + _t143*_t545 + _t175*_t544 + _t176*_t544 - 0.1e1 / 0.2e1*_t515*_t58*_t8 - 0.1e1 / 0.2e1*_t521*_t58*_t6*_t8 - 0.1e1 / 0.2e1*_t522*_t58*_t6*_t8 + _t542*_t66 + _t542*_t68 + _t550*_t57 + _t551*_t57;
  const double _t553 = _t66*gaa;
  const double _t556 = _t68*gaa;
  const double _t557 = _t128*_t527 + _t129*_t531 + _t129*_t532 - _t158*_t168 - _t163*_t169 - _t164*_t169 + _t175*_t182 + _t176*_t182 + _t179 + _t181 + _t553*_t555 + _t555*_t556;
  const double _t559 = _t21*_t558;
  const double _t560 = _t27*_t558;
  const double _t562 = -0.1e1 / 0.2e1*_t534*_t58*_t8 - 0.1e1 / 0.2e1*_t538*_t58*_t6*_t8 - 0.1e1 / 0.2e1*_t539*_t58*_t6*_t8 + _t559*gaa + _t560*gaa + _t561*_t66 + _t561*_t68;
  const double _t565 = _t16*_t536 + _t16*_t537 + 0.57374999999999998*_t184*_t564 + 0.57374999999999998*_t189*_t564;
  const double d3F_dna3 = (0.40e2 / 0.3e1)*_hc2[1]*_t14*_t87*ta + (0.2e1 / 0.3e1)*_hc2[126]*_t11*_t2*_t32 + (0.28e2 / 0.3e1)*_hc2[15]*_t6*_t7*_t86 + (0.28e2 / 0.3e1)*_hc2[35]*_t6*_t7*_t86 + (0.40e2 / 0.3e1)*_hc2[5]*_t14*_t87*ta + (0.28e2 / 0.3e1)*_hc2[70]*_t7*_t86 - _t107*_t199 - _t110*_t199 - _t127*_t200 + 0.28687499999999999*_t18*_t19*_t44*_t50 + 0.28687499999999999*_t18*_t19*_t44*_t56 - _t191*_t23 - _t191*_t29 - _t192*_t193 - _t196*ta - _t197*ta - _t201*_t202 - _t202*_t203 + na*(-_hc2[15]*_t213 - _hc2[35]*_t213 + (0.80e2 / 0.9e1)*_t102*_t14*_t87*ta + (0.56e2 / 0.9e1)*_t107*_t6*_t7*_t86 + (0.4e1 / 0.9e1)*_t11*_t113*_t2*_t32 + (0.56e2 / 0.9e1)*_t110*_t6*_t7*_t86 + 0.1434375*_t121*_t18*_t19*_t44 + 0.1434375*_t125*_t18*_t19*_t44 + (0.80e2 / 0.9e1)*_t14*_t87*_t99*ta + 0.57374999999999998*_t18*_t19*_t21*_t215 + 0.57374999999999998*_t18*_t19*_t215*_t27 - _t191*_t217 - _t191*_t219 - _t205*_t31 - _t208*ta - _t211*ta - _t214*_t42 - _t232*_t57 - _t238*_t57 - _t280*_t40 - _t307*ta - _t320*ta - _t338*_t41 - _t349*_t41 - _t357*_t94 + (0.56e2 / 0.9e1)*_t7*_t86*_t95);
  const double d3F_dna2_dgaa = -_hc2[15]*_t359 - _hc2[35]*_t359 - _t126*_t33 - 0.8e1 / 0.3e1*_t136 - _t142*_t81 - _t143*_t81 - _t144*_t364 - _t153*_t365 - _t156*_t365 + 0.095625000000000002*_t18*_t19*_t44*_t66 + 0.095625000000000002*_t18*_t19*_t44*_t68 + 0.19125*_t19*_t21*_t44*gaa + 0.19125*_t19*_t27*_t44*gaa - _t360*ta - _t361*ta - _t362*gaa - _t363*gaa + na*((0.14e2 / 0.9e1)*_hc2[15]*_t58*_t6*_t86 + (0.14e2 / 0.9e1)*_hc2[35]*_t58*_t6*_t86 + (0.14e2 / 0.9e1)*_hc2[70]*_t58*_t86 - _t107*_t131 + (0.2e1 / 0.9e1)*_t11*_t144*_t2*_t32 - _t110*_t131 - _t130*_t95 + (0.28e2 / 0.9e1)*_t134*_t7*_t86 + (0.40e2 / 0.9e1)*_t137*_t14*_t87*ta + (0.40e2 / 0.9e1)*_t139*_t14*_t87*ta + (0.28e2 / 0.9e1)*_t142*_t6*_t7*_t86 + (0.28e2 / 0.9e1)*_t143*_t6*_t7*_t86 + 0.095625000000000002*_t153*_t18*_t19*_t44 + 0.095625000000000002*_t156*_t18*_t19*_t44 + 0.19125*_t19*_t44*_t50*gaa + 0.19125*_t19*_t44*_t56*gaa - _t367*gaa - _t368*gaa - _t369*_t370 - _t370*_t371 - _t372*gaa - _t373*gaa - _t386*_t57 - _t391*_t57 - _t40*_t416 - _t41*_t445 - _t41*_t450 - _t427*ta - _t435*ta - _t454*_t94);
  const double d3F_dna2_dta = -_t163*_t81 - _t164*_t81 - _t165*_t364 + 0.095625000000000002*_t18*_t24*_t50*_t70 + 0.095625000000000002*_t18*_t24*_t56*_t70 - _t18*_t456 - _t18*_t457 - _t458*_t75 - _t459*ta - _t460*ta - _t77 - _t79 + na*(_hc2[5]*_t240 - _t100 - _t103 + _t121*_t182 + _t125*_t182 + _t158*_t225 + _t160*_t463 - _t161*_t488 - _t161*_t493 + _t162*_t463 + _t163*_t226 + _t164*_t226 + _t165*_t245 - _t40*_t476 - _t41*_t498 - _t41*_t501 - _t455*_t464 - _t455*_t466 + (0.40e2 / 0.9e1)*_t461 + _t462*_t71 + _t462*_t73 - _t503*_t94);
  const double d3F_dna_dgaa2 = -_t177 + na*((0.1e1 / 0.3e1)*_hc2[15]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[35]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[70]*_t166*_t32 - _t142*_t359 - _t143*_t359 - _t153*_t171 - _t156*_t171 + 0.047812500000000001*_t175*_t18*_t19*_t44 + 0.047812500000000001*_t176*_t18*_t19*_t44 + 0.095625000000000002*_t19*_t21*_t44 + 0.095625000000000002*_t19*_t27*_t44 + 0.19125*_t19*_t44*_t66*gaa + 0.19125*_t19*_t44*_t68*gaa - _t40*_t515 - _t41*_t521 - _t41*_t522 - 0.4e1 / 0.3e1*_t504 - _t509*_t57 - _t512*_t57 - _t517*ta - _t519*ta - _t523*_t94 - _t84 - _t85);
  const double d3F_dna_dgaa_dta = _t183 + na*(-_t130*_t158 - _t131*_t163 - _t131*_t164 - _t138 - _t140 + 0.047812500000000001*_t153*_t18*_t24*_t70 + 0.047812500000000001*_t156*_t18*_t24*_t70 - _t161*_t528 - _t161*_t529 + 0.095625000000000002*_t24*_t50*_t70*gaa + 0.095625000000000002*_t24*_t56*_t70*gaa - _t40*_t527 - _t41*_t531 - _t41*_t532 - _t456*gaa - _t457*gaa - _t524*_t66 - _t524*_t68 - _t533*_t94);
  const double d3F_dna_dta2 = _t16*_t160 + _t16*_t162 - _t188 - _t190 + na*(-_t161*_t536 - _t161*_t537 + 0.28687499999999999*_t18*_t185*_t21*_t44 + 0.28687499999999999*_t18*_t185*_t27*_t44 - _t187*_t465 - _t187*_t51 - _t40*_t534 - _t41*_t538 - _t41*_t539 - _t459 - _t460 - _t540*_t94);
  const double d3F_dgaa3 = -_t552*na;
  const double d3F_dgaa2_dta = _t557*na;
  const double d3F_dgaa_dta2 = -_t562*na;
  const double d3F_dta3 = _t565*na;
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
  const double _t566 = (0.1120e4 / 0.27e2)*_t204;
  const double _t567 = _t209*ta;
  const double _t568 = _t6*_t7;
  const double _t569 = _t566*_t568;
  const double _t570 = 1.7212499999999999*_t88;
  const double _t571 = (0.16e2 / 0.3e1)*_t32;
  const double _t572 = (0.20e2 / 0.3e1)*_t194;
  const double _t573 = _t572*ta;
  const double _t574 = _t568*_t571;
  const double _t575 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t576 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t577 = 2.8687499999999999/pow(na, 0.6e1);
  const double _t578 = (0.280e3 / 0.9e1)*_t204;
  const double _t579 = (0.440e3 / 0.9e1)*_t567;
  const double _t580 = _t568*_t578;
  const double _t581 = 0.86062499999999997*_t88;
  const double _t582 = _t19*_t581;
  const double _t583 = (0.70e2 / 0.81e2)*_t204;
  const double _t584 = (0.1820e4 / 0.81e2)*_t575*_t7;
  const double _t585 = _t3*_t375;
  const double _t586 = (0.140e3 / 0.9e1)*_t204*_t568;
  const double _t587 = _t148*_t3;
  const double _t588 = (0.14e2 / 0.3e1)*_t568*_t86;
  const double _t589 = _t214*_t3;
  const double _t596 = _t210*ta;
  const double _t599 = _t12*_t214;
  const double _t768 = _t18*_t191;
  const double _t769 = 0.2e1*_t32;
  const double _t770 = _t58*_t769;
  const double _t771 = _t6*_t770;
  const double _t772 = _t18*_t202;
  const double _t773 = _t195*ta;
  const double _t774 = _t12*_t127;
  const double _t775 = _t58*_t6;
  const double _t776 = _t221*_t775;
  const double _t777 = _t581*gaa;
  const double _t778 = _t19*_t768;
  const double _t779 = _t83*gaa;
  const double _t780 = (0.70e2 / 0.27e2)*_t576;
  const double _t781 = (0.70e2 / 0.27e2)*_t204*_t58;
  const double _t782 = (0.7e1 / 0.27e2)*_t150*_t206;
  const double _t783 = (0.14e2 / 0.9e1)*_t209;
  const double _t784 = _t115*_t58;
  const double _t785 = _t6*_t784;
  const double _t786 = (0.2e1 / 0.9e1)*_t377;
  const double _t952 = (0.40e2 / 0.3e1)*_t239;
  const double _t953 = _t18*_t581;
  const double _t954 = (0.28e2 / 0.3e1)*_t86;
  const double _t955 = _t952*ta;
  const double _t956 = _t6*_t7*_t954;
  const double _t957 = 0.57374999999999998*_t44;
  const double _t958 = 0.1434375*_t554;
  const double _t959 = 1.1475*_t18*_t215;
  const double _t960 = 0.28687499999999999*_t44*_t70;
  const double _t1077 = _t75*_t775;
  const double _t1078 = 0.19125*_t52;
  const double _t1079 = _t78*ta;
  const double _t1080 = _t166*_t6;
  const double _t1081 = _t1080*_t375;
  const double _t1082 = 0.57374999999999998*_t88*gaa;
  const double _t1083 = _t19*_t370;
  const double _t1084 = (0.7e1 / 0.18e2)*_t166*_t86;
  const double _t1129 = 0.38250000000000001*_t44;
  const double _t1130 = _t1129*gaa;
  const double _t1131 = _t455*_t70;
  const double _t1132 = _t1131*_t18;
  const double _t1135 = _t462*_t70;
  const double _t1137 = _t1129*_t70;
  const double _t1139 = _t180*gaa;
  const double _t1180 = _t185*_t581;
  const double _t1211 = (0.1e1 / 0.2e1)*_t32;
  const double _t1213 = _t1211*_t541;
  const double _t1215 = _t32*_t6;
  const double _t1216 = (0.1e1 / 0.4e1)*_t1215*_t541;
  const double _t1217 = _t1215*_t58;
  const double _t1218 = (0.3e1 / 0.8e1)*_t8;
  const double _t1219 = _t1218*_t541;
  const double _t1220 = _t1219*_t6;
  const double _t1221 = _t506*_t547;
  const double _t1248 = 1.1475*_t44*_t563;
  const double _t1255 = _t8/pow(gaa, 0.7e1 / 0.2e1);
  const double _t1256 = (0.15e2 / 0.16e2)*_t1255;
  const double _t1257 = 0.28687499999999999*_t52;
  const double _t1258 = _t1078*gaa;
  const double _t1259 = (0.15e2 / 0.32e2)*_t1255;
  const double _t1260 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1261 = _t1080*_t1218;
  const double _t1262 = (0.3e1 / 0.4e1)*_t172;
  const double _t1263 = _t1262*_t6;
  const double _t1264 = 0.28687499999999999*_t554*gaa;
  const double _t1265 = 0.57374999999999998*_t186;
  const double _t1266 = 1.1475*_t564*gaa;
  const double _t1267 = 0.57374999999999998*_t18*_t564;
  const double _t1268 = 2.8687499999999999*_t24/pow(ta, 0.6e1);
  double _hc5[210];
  pkzb_perp_z0(p, _t13, _t9, 0, 0, _t17, _t17, _hc5);
  double _hc6[210];
  pkzb_perp_z0(p, 0, 0, 0, 0, 0, 0, _hc6);
  const double _t590 = -_hc0[30]*_t41 - _hc0[33]*_t117;
  const double _t591 = -_hc0[24]*_t41 - _hc0[30]*_t117;
  const double _t592 = _hc0[22]*_t226 + _hc0[28]*_t224 - _t117*_t590 - _t41*_t591;
  const double _t593 = -_hc1[30]*_t41 - _hc1[33]*_t117;
  const double _t594 = -_hc1[24]*_t41 - _hc1[30]*_t117;
  const double _t595 = _hc1[22]*_t226 + _hc1[28]*_t224 - _t117*_t593 - _t41*_t594;
  const double _t597 = _hc2[80]*_t212;
  const double _t598 = _hc2[90]*_t212;
  const double _t600 = _hc2[111]*_t225;
  const double _t601 = _hc2[115]*_t225;
  const double _t602 = _hc2[123]*_t40;
  const double _t603 = _hc2[124]*_t40;
  const double _t604 = _hc2[109]*_t161;
  const double _t605 = _hc2[112]*_t40;
  const double _t606 = _hc2[116]*_t40;
  const double _t607 = -_hc2[107]*_t161 - _hc2[121]*_t40 - _hc2[177]*_t94 - _t6*_t605 - _t6*_t606 - _t604;
  const double _t608 = _hc2[113]*_t40;
  const double _t609 = _hc2[117]*_t40;
  const double _t610 = -_hc2[110]*_t161 - _hc2[122]*_t40 - _hc2[178]*_t94 - _t6*_t608 - _t6*_t609 - _t604;
  const double _t611 = _hc2[114]*_t40;
  const double _t612 = _hc2[118]*_t40;
  const double _t613 = _t6*_t612;
  const double _t614 = _t40*(-_hc2[112]*_t161 - _hc2[113]*_t161 - _hc2[179]*_t94 - _t6*_t611 - _t602 - _t613);
  const double _t615 = _hc2[119]*_t40;
  const double _t616 = _t40*(-_hc2[116]*_t161 - _hc2[117]*_t161 - _hc2[180]*_t94 - _t6*_t615 - _t603 - _t613);
  const double _t617 = _hc2[179]*_t40;
  const double _t618 = _hc2[180]*_t40;
  const double _t619 = -_hc2[177]*_t161 - _hc2[178]*_t161 - _hc2[181]*_t40 - _hc2[202]*_t94 - _t6*_t617 - _t6*_t618;
  const double _t620 = _hc2[76]*_t161;
  const double _t621 = _hc2[82]*_t40;
  const double _t622 = _hc2[92]*_t40;
  const double _t623 = -_hc2[107]*_t40 - _hc2[163]*_t94 - _hc2[73]*_t161 - _t6*_t621 - _t6*_t622 - _t620;
  const double _t624 = _hc2[84]*_t161;
  const double _t625 = _hc2[87]*_t40;
  const double _t626 = _hc2[97]*_t40;
  const double _t627 = _t6*_t626;
  const double _t628 = -_hc2[168]*_t94 - _hc2[82]*_t161 - _t6*_t625 - _t605 - _t624 - _t627;
  const double _t629 = _t40*_t628;
  const double _t630 = _hc2[94]*_t161;
  const double _t631 = _hc2[101]*_t40;
  const double _t632 = -_hc2[172]*_t94 - _hc2[92]*_t161 - _t6*_t631 - _t606 - _t627 - _t630;
  const double _t633 = _t40*_t632;
  const double _t634 = _hc2[165]*_t161;
  const double _t635 = _hc2[168]*_t40;
  const double _t636 = _hc2[172]*_t40;
  const double _t637 = -_hc2[163]*_t161 - _hc2[177]*_t40 - _hc2[198]*_t94 - _t6*_t635 - _t6*_t636 - _t634;
  const double _t638 = _hc2[81]*_t225;
  const double _t639 = _hc2[91]*_t225;
  const double _t640 = _hc2[78]*_t161;
  const double _t641 = _hc2[84]*_t40;
  const double _t642 = _hc2[94]*_t40;
  const double _t643 = -_hc2[109]*_t40 - _hc2[165]*_t94 - _t6*_t641 - _t6*_t642 - _t620 - _t640;
  const double _t644 = _hc2[75]*_t463 - _t161*_t643;
  const double _t645 = _hc2[106]*_t225 + _hc2[162]*_t245 + _hc2[72]*_t463 - _t161*_t623 - _t40*_t607 - _t6*_t629 - _t6*_t633 + _t6*_t638 + _t6*_t639 - _t637*_t94 + _t644;
  const double _t646 = _hc2[85]*_t40;
  const double _t647 = _hc2[95]*_t40;
  const double _t648 = -_hc2[110]*_t40 - _hc2[166]*_t94 - _hc2[79]*_t161 - _t6*_t646 - _t6*_t647 - _t640;
  const double _t649 = _hc2[88]*_t40;
  const double _t650 = _hc2[98]*_t40;
  const double _t651 = _t6*_t650;
  const double _t652 = -_hc2[169]*_t94 - _hc2[85]*_t161 - _t6*_t649 - _t608 - _t624 - _t651;
  const double _t653 = _t40*_t652;
  const double _t654 = _hc2[102]*_t40;
  const double _t655 = -_hc2[173]*_t94 - _hc2[95]*_t161 - _t6*_t654 - _t609 - _t630 - _t651;
  const double _t656 = _t40*_t655;
  const double _t657 = _hc2[169]*_t40;
  const double _t658 = _hc2[173]*_t40;
  const double _t659 = -_hc2[166]*_t161 - _hc2[178]*_t40 - _hc2[199]*_t94 - _t6*_t657 - _t6*_t658 - _t634;
  const double _t660 = _hc2[83]*_t225;
  const double _t661 = _hc2[93]*_t225;
  const double _t662 = _hc2[108]*_t225 + _hc2[164]*_t245 + _hc2[77]*_t463 - _t161*_t648 - _t40*_t610 - _t6*_t653 - _t6*_t656 + _t6*_t660 + _t6*_t661 + _t644 - _t659*_t94;
  const double _t663 = _hc3[89]*_t40;
  const double _t664 = _hc4[99]*_t40;
  const double _t665 = _t6*_t664;
  const double _t666 = _t40*(-_hc2[170]*_t94 - _hc2[87]*_t161 - _hc2[88]*_t161 - _t6*_t663 - _t611 - _t665);
  const double _t667 = _hc2[170]*_t40;
  const double _t668 = _hc2[174]*_t40;
  const double _t669 = _t6*_t668;
  const double _t670 = -_hc2[168]*_t161 - _hc2[169]*_t161 - _hc2[200]*_t94 - _t6*_t667 - _t617 - _t669;
  const double _t671 = _hc2[86]*_t225;
  const double _t672 = _hc3[103]*_t40;
  const double _t673 = _t6*_t672;
  const double _t674 = _t40*(-_hc2[174]*_t94 - _hc2[97]*_t161 - _hc2[98]*_t161 - _t612 - _t665 - _t673);
  const double _t675 = _hc2[96]*_t225;
  const double _t676 = -_t6*_t674 + _t6*_t675;
  const double _t677 = _t40*(_hc2[167]*_t245 + _hc2[81]*_t463 + _hc2[83]*_t463 - _t161*_t628 - _t161*_t652 - _t6*_t666 + _t6*_t671 + _t600 - _t614 - _t670*_t94 + _t676);
  const double _t678 = _hc4[104]*_t40;
  const double _t679 = _t40*(-_hc2[101]*_t161 - _hc2[102]*_t161 - _hc2[175]*_t94 - _t6*_t678 - _t615 - _t673);
  const double _t680 = _hc2[175]*_t40;
  const double _t681 = -_hc2[172]*_t161 - _hc2[173]*_t161 - _hc2[201]*_t94 - _t6*_t680 - _t618 - _t669;
  const double _t682 = _hc2[100]*_t225;
  const double _t683 = _t40*(_hc2[171]*_t245 + _hc2[91]*_t463 + _hc2[93]*_t463 - _t161*_t632 - _t161*_t655 - _t6*_t679 + _t6*_t682 + _t601 - _t616 + _t676 - _t681*_t94);
  const double _t684 = _hc2[167]*_t225;
  const double _t685 = _hc2[171]*_t225;
  const double _t686 = _t40*_t670;
  const double _t687 = _t40*_t681;
  const double _t688 = _hc2[200]*_t40;
  const double _t689 = _hc2[201]*_t40;
  const double _t690 = -_hc2[198]*_t161 - _hc2[199]*_t161 - _hc2[202]*_t40 - _hc2[208]*_t94 - _t6*_t688 - _t6*_t689;
  const double _t691 = _hc2[162]*_t463 + _hc2[164]*_t463 + _hc2[176]*_t225 + _hc2[197]*_t245 - _t161*_t637 - _t161*_t659 - _t40*_t619 + _t6*_t684 + _t6*_t685 - _t6*_t686 - _t6*_t687 - _t690*_t94;
  const double _t692 = _hc2[132]*_t161;
  const double _t693 = -_hc2[129]*_t161 - _hc2[138]*_t41 - _hc2[148]*_t41 - _hc2[163]*_t40 - _hc2[184]*_t94 - _t692;
  const double _t694 = _hc2[140]*_t161;
  const double _t695 = _hc2[153]*_t41;
  const double _t696 = -_hc2[138]*_t161 - _hc2[143]*_t41 - _hc2[189]*_t94 - _t635 - _t694 - _t695;
  const double _t697 = _hc2[150]*_t161;
  const double _t698 = -_hc2[148]*_t161 - _hc2[157]*_t41 - _hc2[193]*_t94 - _t636 - _t695 - _t697;
  const double _t699 = _hc2[186]*_t161;
  const double _t700 = -_hc2[184]*_t161 - _hc2[189]*_t41 - _hc2[193]*_t41 - _hc2[198]*_t40 - _hc2[204]*_t94 - _t699;
  const double _t701 = _hc2[134]*_t161;
  const double _t702 = -_hc2[140]*_t41 - _hc2[150]*_t41 - _hc2[165]*_t40 - _hc2[186]*_t94 - _t692 - _t701;
  const double _t703 = _hc2[131]*_t463 - _t161*_t702;
  const double _t704 = _hc2[128]*_t463 + _hc2[137]*_t226 + _hc2[147]*_t226 + _hc2[162]*_t225 + _hc2[183]*_t245 - _t161*_t693 - _t40*_t637 - _t41*_t696 - _t41*_t698 - _t700*_t94 + _t703;
  const double _t705 = _hc2[21]*_t161;
  const double _t706 = _hc2[47]*_t41;
  const double _t707 = -_hc2[138]*_t94 - _hc2[18]*_t161 - _hc2[27]*_t41 - _t621 - _t705 - _t706;
  const double _t708 = _hc2[29]*_t161;
  const double _t709 = _hc4[52]*_t41;
  const double _t710 = -_hc2[143]*_t94 - _hc2[27]*_t161 - _hc3[32]*_t41 - _t625 - _t708 - _t709;
  const double _t711 = _hc2[49]*_t161;
  const double _t712 = _hc3[62]*_t41;
  const double _t713 = -_hc2[153]*_t94 - _hc2[47]*_t161 - _t626 - _t709 - _t711 - _t712;
  const double _t714 = _hc2[46]*_t226 - _t41*_t713;
  const double _t715 = _hc2[23]*_t161;
  const double _t716 = _hc2[49]*_t41;
  const double _t717 = -_hc2[140]*_t94 - _hc2[29]*_t41 - _t641 - _t705 - _t715 - _t716;
  const double _t718 = _hc2[20]*_t463 - _t161*_t717;
  const double _t719 = _hc2[137]*_t245 + _hc2[17]*_t463 + _hc2[26]*_t226 - _t161*_t707 - _t41*_t710 - _t629 + _t638 - _t696*_t94 + _t714 + _t718;
  const double _t720 = _hc2[41]*_t161;
  const double _t721 = -_hc2[148]*_t94 - _hc2[38]*_t161 - _hc2[57]*_t41 - _t622 - _t706 - _t720;
  const double _t722 = _hc2[59]*_t161;
  const double _t723 = -_hc2[157]*_t94 - _hc2[57]*_t161 - _hc4[66]*_t41 - _t631 - _t712 - _t722;
  const double _t724 = _hc2[43]*_t161;
  const double _t725 = -_hc2[150]*_t94 - _hc2[59]*_t41 - _t642 - _t716 - _t720 - _t724;
  const double _t726 = _hc2[40]*_t463 - _t161*_t725;
  const double _t727 = _hc2[147]*_t245 + _hc2[37]*_t463 + _hc2[56]*_t226 - _t161*_t721 - _t41*_t723 - _t633 + _t639 - _t698*_t94 + _t714 + _t726;
  const double _t728 = _hc2[8]*_t161;
  const double _t729 = _hc2[11]*_t161;
  const double _t730 = _hc2[7]*_t463 - _t161*(-_hc2[132]*_t94 - _hc2[21]*_t41 - _hc2[41]*_t41 - _hc2[76]*_t40 - _t728 - _t729);
  const double _t731 = _hc2[13]*_t161;
  const double _t732 = _hc2[10]*_t463 - _t161*(-_hc2[134]*_t94 - _hc2[23]*_t41 - _hc2[43]*_t41 - _hc2[78]*_t40 - _t729 - _t731);
  const double _t733 = _hc2[6]*_t596 - 0.80e2 / 0.9e1*_t14*_t302*_t87*ta + _t161*(_hc2[131]*_t245 + _hc2[20]*_t226 + _hc2[40]*_t226 + _hc2[75]*_t225 - _t40*_t643 - _t41*_t717 - _t41*_t725 - _t702*_t94 + _t730 + _t732);
  const double _t734 = -_hc2[135]*_t161 - _hc2[141]*_t41 - _hc2[151]*_t41 - _hc2[166]*_t40 - _hc2[187]*_t94 - _t701;
  const double _t735 = _hc2[154]*_t41;
  const double _t736 = -_hc2[141]*_t161 - _hc2[144]*_t41 - _hc2[190]*_t94 - _t657 - _t694 - _t735;
  const double _t737 = -_hc2[151]*_t161 - _hc2[158]*_t41 - _hc2[194]*_t94 - _t658 - _t697 - _t735;
  const double _t738 = -_hc2[187]*_t161 - _hc2[190]*_t41 - _hc2[194]*_t41 - _hc2[199]*_t40 - _hc2[205]*_t94 - _t699;
  const double _t739 = _hc2[133]*_t463 + _hc2[139]*_t226 + _hc2[149]*_t226 + _hc2[164]*_t225 + _hc2[185]*_t245 - _t161*_t734 - _t40*_t659 - _t41*_t736 - _t41*_t737 + _t703 - _t738*_t94;
  const double _t740 = _hc2[50]*_t41;
  const double _t741 = -_hc2[141]*_t94 - _hc2[24]*_t161 - _hc2[30]*_t41 - _t646 - _t715 - _t740;
  const double _t742 = _hc4[53]*_t41;
  const double _t743 = -_hc2[144]*_t94 - _hc2[30]*_t161 - _hc3[33]*_t41 - _t649 - _t708 - _t742;
  const double _t744 = _hc3[63]*_t41;
  const double _t745 = -_hc2[154]*_t94 - _hc2[50]*_t161 - _t650 - _t711 - _t742 - _t744;
  const double _t746 = _hc2[48]*_t226 - _t41*_t745;
  const double _t747 = _hc2[139]*_t245 + _hc2[22]*_t463 + _hc2[28]*_t226 - _t161*_t741 - _t41*_t743 - _t653 + _t660 + _t718 - _t736*_t94 + _t746;
  const double _t748 = -_hc2[151]*_t94 - _hc2[44]*_t161 - _hc2[60]*_t41 - _t647 - _t724 - _t740;
  const double _t749 = -_hc2[158]*_t94 - _hc2[60]*_t161 - _hc4[67]*_t41 - _t654 - _t722 - _t744;
  const double _t750 = _hc2[149]*_t245 + _hc2[42]*_t463 + _hc2[58]*_t226 - _t161*_t748 - _t41*_t749 - _t656 + _t661 + _t726 - _t737*_t94 + _t746;
  const double _t751 = _hc4[155]*_t41;
  const double _t752 = -_hc2[143]*_t161 - _hc2[144]*_t161 - _hc2[191]*_t94 - _hc3[145]*_t41 - _t667 - _t751;
  const double _t753 = _hc2[195]*_t41;
  const double _t754 = -_hc2[189]*_t161 - _hc2[190]*_t161 - _hc2[191]*_t41 - _hc2[206]*_t94 - _t688 - _t753;
  const double _t755 = _hc3[159]*_t41;
  const double _t756 = -_hc2[153]*_t161 - _hc2[154]*_t161 - _hc2[195]*_t94 - _t668 - _t751 - _t755;
  const double _t757 = _hc2[152]*_t226 - _t41*_t756;
  const double _t758 = _hc2[137]*_t463 + _hc2[139]*_t463 + _hc2[142]*_t226 + _hc2[188]*_t245 - _t161*_t696 - _t161*_t736 - _t41*_t752 + _t684 - _t686 - _t754*_t94 + _t757;
  const double _t759 = _hc6[54]*_t41;
  const double _t760 = _hc5[64]*_t41;
  const double _t761 = _hc4[51]*_t226 - _t41*(-_hc4[155]*_t94 - _hc4[52]*_t161 - _hc4[53]*_t161 - _t664 - _t759 - _t760);
  const double _t762 = _hc6[68]*_t41;
  const double _t763 = _hc3[61]*_t226 - _t41*(-_hc3[159]*_t94 - _hc3[62]*_t161 - _hc3[63]*_t161 - _t672 - _t760 - _t762);
  const double _t764 = _hc2[45]*_t213 - 0.56e2 / 0.9e1*_t336*_t6*_t7*_t86 + _t41*(_hc2[152]*_t245 + _hc2[46]*_t463 + _hc2[48]*_t463 - _t161*_t713 - _t161*_t745 - _t674 + _t675 - _t756*_t94 + _t761 + _t763);
  const double _t765 = -_hc2[157]*_t161 - _hc2[158]*_t161 - _hc2[196]*_t94 - _hc4[160]*_t41 - _t680 - _t755;
  const double _t766 = -_hc2[193]*_t161 - _hc2[194]*_t161 - _hc2[196]*_t41 - _hc2[207]*_t94 - _t689 - _t753;
  const double _t767 = _hc2[147]*_t463 + _hc2[149]*_t463 + _hc2[156]*_t226 + _hc2[192]*_t245 - _t161*_t698 - _t161*_t737 - _t41*_t765 + _t685 - _t687 + _t757 - _t766*_t94;
  const double _t787 = -_hc0[22]*_t131 - _hc0[24]*_t380 - _hc0[30]*_t382;
  const double _t788 = -_hc1[22]*_t131 - _hc1[24]*_t380 - _hc1[30]*_t382;
  const double _t789 = _hc2[80]*_t784;
  const double _t790 = _hc2[90]*_t784;
  const double _t791 = _t225*_t408;
  const double _t792 = _t225*_t411;
  const double _t793 = _t130*_t268;
  const double _t794 = _t130*_t273;
  const double _t795 = _hc2[111]*_t130;
  const double _t796 = _hc2[115]*_t130;
  const double _t797 = _hc2[123]*_t128;
  const double _t798 = _hc2[124]*_t128;
  const double _t799 = _hc2[125]*_t128 + _t6*_t797 + _t6*_t798;
  const double _t800 = _hc2[112]*_t128;
  const double _t801 = _hc2[116]*_t128;
  const double _t802 = _hc2[121]*_t128 + _t6*_t800 + _t6*_t801;
  const double _t803 = _hc2[113]*_t128;
  const double _t804 = _hc2[117]*_t128;
  const double _t805 = _hc2[122]*_t128 + _t6*_t803 + _t6*_t804;
  const double _t806 = _hc2[114]*_t128;
  const double _t807 = _hc2[118]*_t128;
  const double _t808 = _t6*_t807;
  const double _t809 = _t6*_t806 + _t797 + _t808;
  const double _t810 = _t40*_t809;
  const double _t811 = _hc2[119]*_t128;
  const double _t812 = _t6*_t811 + _t798 + _t808;
  const double _t813 = _t40*_t812;
  const double _t814 = _hc2[179]*_t128;
  const double _t815 = _hc2[180]*_t128;
  const double _t816 = _hc2[181]*_t128 + _t6*_t814 + _t6*_t815;
  const double _t817 = _hc2[81]*_t130;
  const double _t818 = _hc2[91]*_t130;
  const double _t819 = _hc2[82]*_t128;
  const double _t820 = _hc2[92]*_t128;
  const double _t821 = _hc2[107]*_t128 + _t6*_t819 + _t6*_t820;
  const double _t822 = _hc2[84]*_t128;
  const double _t823 = _hc2[94]*_t128;
  const double _t824 = _hc2[109]*_t128 + _t6*_t822 + _t6*_t823;
  const double _t825 = _t161*_t824;
  const double _t826 = _hc2[87]*_t128;
  const double _t827 = _hc2[97]*_t128;
  const double _t828 = _t6*_t827;
  const double _t829 = _t6*_t826 + _t800 + _t828;
  const double _t830 = _t40*_t829;
  const double _t831 = _hc2[101]*_t128;
  const double _t832 = _t6*_t831 + _t801 + _t828;
  const double _t833 = _t40*_t832;
  const double _t834 = _hc2[168]*_t128;
  const double _t835 = _hc2[172]*_t128;
  const double _t836 = _hc2[177]*_t128 + _t6*_t834 + _t6*_t835;
  const double _t837 = -_hc2[106]*_t130 - _t161*_t821 - _t40*_t802 - _t6*_t817 - _t6*_t818 - _t6*_t830 - _t6*_t833 - _t825 - _t836*_t94;
  const double _t838 = _hc2[83]*_t130;
  const double _t839 = _hc2[93]*_t130;
  const double _t840 = _hc2[85]*_t128;
  const double _t841 = _hc2[95]*_t128;
  const double _t842 = _hc2[110]*_t128 + _t6*_t840 + _t6*_t841;
  const double _t843 = _hc2[88]*_t128;
  const double _t844 = _hc2[98]*_t128;
  const double _t845 = _t6*_t844;
  const double _t846 = _t6*_t843 + _t803 + _t845;
  const double _t847 = _t40*_t846;
  const double _t848 = _hc2[102]*_t128;
  const double _t849 = _t6*_t848 + _t804 + _t845;
  const double _t850 = _t40*_t849;
  const double _t851 = _hc2[169]*_t128;
  const double _t852 = _hc2[173]*_t128;
  const double _t853 = _hc2[178]*_t128 + _t6*_t851 + _t6*_t852;
  const double _t854 = -_hc2[108]*_t130 - _t161*_t842 - _t40*_t805 - _t6*_t838 - _t6*_t839 - _t6*_t847 - _t6*_t850 - _t825 - _t853*_t94;
  const double _t855 = _hc2[170]*_t128;
  const double _t856 = _hc2[174]*_t128;
  const double _t857 = _t6*_t856;
  const double _t858 = _t6*_t855 + _t814 + _t857;
  const double _t859 = _hc2[86]*_t130;
  const double _t860 = _hc3[89]*_t128;
  const double _t861 = _hc4[99]*_t128;
  const double _t862 = _t6*_t861;
  const double _t863 = _t6*_t860 + _t806 + _t862;
  const double _t864 = _t40*_t863;
  const double _t865 = _hc2[96]*_t130;
  const double _t866 = _hc3[103]*_t128;
  const double _t867 = _t6*_t866;
  const double _t868 = _t807 + _t862 + _t867;
  const double _t869 = _t40*_t868;
  const double _t870 = _t6*_t865 + _t6*_t869;
  const double _t871 = _t40*(-_t161*_t829 - _t161*_t846 - _t6*_t859 - _t6*_t864 - _t795 - _t810 - _t858*_t94 - _t870);
  const double _t872 = _hc2[175]*_t128;
  const double _t873 = _t6*_t872 + _t815 + _t857;
  const double _t874 = _hc2[100]*_t130;
  const double _t875 = _hc4[104]*_t128;
  const double _t876 = _t6*_t875 + _t811 + _t867;
  const double _t877 = _t40*_t876;
  const double _t878 = _t40*(-_t161*_t832 - _t161*_t849 - _t6*_t874 - _t6*_t877 - _t796 - _t813 - _t870 - _t873*_t94);
  const double _t879 = _hc2[167]*_t130;
  const double _t880 = _hc2[171]*_t130;
  const double _t881 = _t40*_t858;
  const double _t882 = _t40*_t873;
  const double _t883 = _hc2[200]*_t128;
  const double _t884 = _hc2[201]*_t128;
  const double _t885 = _hc2[202]*_t128 + _t6*_t883 + _t6*_t884;
  const double _t886 = -_hc2[176]*_t130 - _t161*_t836 - _t161*_t853 - _t40*_t816 - _t6*_t879 - _t6*_t880 - _t6*_t881 - _t6*_t882 - _t885*_t94;
  const double _t887 = _t161*(_hc2[21]*_t129 + _hc2[41]*_t129 + _hc2[76]*_t128);
  const double _t888 = _hc2[47]*_t129;
  const double _t889 = _hc2[27]*_t129 + _t819 + _t888;
  const double _t890 = _hc2[57]*_t129 + _t820 + _t888;
  const double _t891 = _hc2[138]*_t129 + _hc2[148]*_t129 + _hc2[163]*_t128;
  const double _t892 = _hc2[153]*_t129;
  const double _t893 = _hc2[143]*_t129 + _t834 + _t892;
  const double _t894 = _hc4[52]*_t129;
  const double _t895 = _hc3[32]*_t129 + _t826 + _t894;
  const double _t896 = _hc2[49]*_t129;
  const double _t897 = _hc2[29]*_t129 + _t822 + _t896;
  const double _t898 = _t161*_t897;
  const double _t899 = _hc3[62]*_t129;
  const double _t900 = _t827 + _t894 + _t899;
  const double _t901 = _hc2[46]*_t131 + _t41*_t900;
  const double _t902 = -_hc2[26]*_t131 - _t161*_t889 - _t41*_t895 - _t817 - _t830 - _t893*_t94 - _t898 - _t901;
  const double _t903 = _hc2[157]*_t129 + _t835 + _t892;
  const double _t904 = _hc4[66]*_t129 + _t831 + _t899;
  const double _t905 = _hc2[59]*_t129 + _t823 + _t896;
  const double _t906 = _t161*_t905;
  const double _t907 = -_hc2[56]*_t131 - _t161*_t890 - _t41*_t904 - _t818 - _t833 - _t901 - _t903*_t94 - _t906;
  const double _t908 = _hc2[140]*_t129 + _hc2[150]*_t129 + _hc2[165]*_t128;
  const double _t909 = _t161*_t908;
  const double _t910 = _hc2[189]*_t129 + _hc2[193]*_t129 + _hc2[198]*_t128;
  const double _t911 = -_hc2[137]*_t131 - _hc2[147]*_t131 - _hc2[162]*_t130 - _t161*_t891 - _t40*_t836 - _t41*_t893 - _t41*_t903 - _t909 - _t910*_t94;
  const double _t912 = _t161*(_hc2[23]*_t129 + _hc2[43]*_t129 + _hc2[78]*_t128);
  const double _t913 = -_t161*(-_hc2[20]*_t131 - _hc2[40]*_t131 - _hc2[75]*_t130 - _t40*_t824 - _t41*_t897 - _t41*_t905 - _t887 - _t908*_t94 - _t912) + _t419*_t463;
  const double _t914 = _hc2[50]*_t129;
  const double _t915 = _hc2[30]*_t129 + _t840 + _t914;
  const double _t916 = _hc2[60]*_t129 + _t841 + _t914;
  const double _t917 = _hc2[141]*_t129 + _hc2[151]*_t129 + _hc2[166]*_t128;
  const double _t918 = _hc2[154]*_t129;
  const double _t919 = _hc2[144]*_t129 + _t851 + _t918;
  const double _t920 = _hc4[53]*_t129;
  const double _t921 = _hc3[33]*_t129 + _t843 + _t920;
  const double _t922 = _hc3[63]*_t129;
  const double _t923 = _t844 + _t920 + _t922;
  const double _t924 = _hc2[48]*_t131 + _t41*_t923;
  const double _t925 = -_hc2[28]*_t131 - _t161*_t915 - _t41*_t921 - _t838 - _t847 - _t898 - _t919*_t94 - _t924;
  const double _t926 = _hc2[158]*_t129 + _t852 + _t918;
  const double _t927 = _hc4[67]*_t129 + _t848 + _t922;
  const double _t928 = -_hc2[58]*_t131 - _t161*_t916 - _t41*_t927 - _t839 - _t850 - _t906 - _t924 - _t926*_t94;
  const double _t929 = _hc2[190]*_t129 + _hc2[194]*_t129 + _hc2[199]*_t128;
  const double _t930 = -_hc2[139]*_t131 - _hc2[149]*_t131 - _hc2[164]*_t130 - _t161*_t917 - _t40*_t853 - _t41*_t919 - _t41*_t926 - _t909 - _t929*_t94;
  const double _t931 = _hc4[155]*_t129;
  const double _t932 = _hc3[145]*_t129 + _t855 + _t931;
  const double _t933 = _hc6[54]*_t129;
  const double _t934 = _hc5[34]*_t129 + _t860 + _t933;
  const double _t935 = _hc5[64]*_t129;
  const double _t936 = _t861 + _t933 + _t935;
  const double _t937 = _hc4[51]*_t131 + _t41*_t936;
  const double _t938 = _hc2[195]*_t129;
  const double _t939 = _hc2[191]*_t129 + _t883 + _t938;
  const double _t940 = _hc3[159]*_t129;
  const double _t941 = _t856 + _t931 + _t940;
  const double _t942 = _hc2[152]*_t131 + _t41*_t941;
  const double _t943 = -_hc2[142]*_t131 - _t161*_t893 - _t161*_t919 - _t41*_t932 - _t879 - _t881 - _t939*_t94 - _t942;
  const double _t944 = _hc6[68]*_t129;
  const double _t945 = _t866 + _t935 + _t944;
  const double _t946 = _hc3[61]*_t131 + _t41*_t945;
  const double _t947 = _hc2[45]*_t785 - _t131*_t336 + _t226*_t443 - _t41*(-_t161*_t900 - _t161*_t923 - _t865 - _t869 - _t937 - _t94*_t941 - _t946);
  const double _t948 = _hc4[160]*_t129 + _t872 + _t940;
  const double _t949 = _hc5[69]*_t129 + _t875 + _t944;
  const double _t950 = _hc2[196]*_t129 + _t884 + _t938;
  const double _t951 = -_hc2[156]*_t131 - _t161*_t903 - _t161*_t926 - _t41*_t948 - _t880 - _t882 - _t94*_t950 - _t942;
  const double _t961 = _t225*_t471;
  const double _t962 = _t225*_t473;
  const double _t963 = _hc2[121]*_t16 + _hc2[122]*_t16;
  const double _t964 = _hc2[109]*_t16;
  const double _t965 = _hc2[107]*_t16 + _t964;
  const double _t966 = _hc2[110]*_t16 + _t964;
  const double _t967 = _hc2[112]*_t16 + _hc2[113]*_t16;
  const double _t968 = _t40*_t967;
  const double _t969 = _hc2[116]*_t16 + _hc2[117]*_t16;
  const double _t970 = _t40*_t969;
  const double _t971 = _hc2[177]*_t16 + _hc2[178]*_t16;
  const double _t972 = _hc2[165]*_t16;
  const double _t973 = _hc2[163]*_t16 + _t972;
  const double _t974 = _hc2[84]*_t16;
  const double _t975 = _hc2[82]*_t16 + _t974;
  const double _t976 = _t40*_t975;
  const double _t977 = _hc2[94]*_t16;
  const double _t978 = _hc2[92]*_t16 + _t977;
  const double _t979 = _t40*_t978;
  const double _t980 = _hc2[76]*_t16;
  const double _t981 = _hc2[73]*_t16 + _t980;
  const double _t982 = _hc2[78]*_t16;
  const double _t983 = _t980 + _t982;
  const double _t984 = _t161*_t983 + _t252;
  const double _t985 = -_t161*_t981 - _t251 - _t40*_t965 - _t6*_t976 - _t6*_t979 - _t94*_t973 - _t984;
  const double _t986 = _hc2[166]*_t16 + _t972;
  const double _t987 = _hc2[85]*_t16 + _t974;
  const double _t988 = _t40*_t987;
  const double _t989 = _hc2[95]*_t16 + _t977;
  const double _t990 = _t40*_t989;
  const double _t991 = _hc2[79]*_t16 + _t982;
  const double _t992 = -_t161*_t991 - _t258 - _t40*_t966 - _t6*_t988 - _t6*_t990 - _t94*_t986 - _t984;
  const double _t993 = _hc2[87]*_t16 + _hc2[88]*_t16;
  const double _t994 = _t40*_t993;
  const double _t995 = _hc2[97]*_t16 + _hc2[98]*_t16;
  const double _t996 = _t40*_t995;
  const double _t997 = _t6*_t996;
  const double _t998 = _hc2[168]*_t16 + _hc2[169]*_t16;
  const double _t999 = _t40*(-_t161*_t975 - _t161*_t987 - _t263 - _t264 - _t6*_t994 - _t94*_t998 - _t968 - _t997);
  const double _t1000 = _hc2[101]*_t16 + _hc2[102]*_t16;
  const double _t1001 = _t1000*_t40;
  const double _t1002 = _hc2[172]*_t16 + _hc2[173]*_t16;
  const double _t1003 = _t40*(-_t1001*_t6 - _t1002*_t94 - _t161*_t978 - _t161*_t989 - _t270 - _t271 - _t970 - _t997);
  const double _t1004 = _t40*_t998;
  const double _t1005 = _t1002*_t40;
  const double _t1006 = _hc2[198]*_t16 + _hc2[199]*_t16;
  const double _t1007 = -_t1004*_t6 - _t1005*_t6 - _t1006*_t94 - _t161*_t973 - _t161*_t986 - _t275 - _t276 - _t40*_t971;
  const double _t1008 = _hc2[132]*_t16;
  const double _t1009 = _hc2[129]*_t16 + _t1008;
  const double _t1010 = _hc2[21]*_t16;
  const double _t1011 = _hc2[18]*_t16 + _t1010;
  const double _t1012 = _hc2[41]*_t16;
  const double _t1013 = _hc2[38]*_t16 + _t1012;
  const double _t1014 = _hc2[8]*_t16;
  const double _t1015 = _hc2[4]*_t16 + _t1014;
  const double _t1016 = _hc2[11]*_t16;
  const double _t1017 = _t1014 + _t1016;
  const double _t1018 = _t1017*_t161 + _t282;
  const double _t1019 = _hc2[140]*_t16;
  const double _t1020 = _hc2[138]*_t16 + _t1019;
  const double _t1021 = _hc2[29]*_t16;
  const double _t1022 = _hc2[27]*_t16 + _t1021;
  const double _t1023 = _hc2[49]*_t16;
  const double _t1024 = _hc2[47]*_t16 + _t1023;
  const double _t1025 = _t1024*_t41;
  const double _t1026 = _hc2[23]*_t16;
  const double _t1027 = _t1010 + _t1026;
  const double _t1028 = _t1027*_t161 + _t287;
  const double _t1029 = -_t1011*_t161 - _t1020*_t94 - _t1022*_t41 - _t1025 - _t1028 - _t286 - _t976;
  const double _t1030 = _hc2[150]*_t16;
  const double _t1031 = _hc2[148]*_t16 + _t1030;
  const double _t1032 = _hc2[59]*_t16;
  const double _t1033 = _hc2[57]*_t16 + _t1032;
  const double _t1034 = _hc2[43]*_t16;
  const double _t1035 = _t1012 + _t1034;
  const double _t1036 = _t1035*_t161 + _t292;
  const double _t1037 = -_t1013*_t161 - _t1025 - _t1031*_t94 - _t1033*_t41 - _t1036 - _t291 - _t979;
  const double _t1038 = _hc2[186]*_t16;
  const double _t1039 = _hc2[184]*_t16 + _t1038;
  const double _t1040 = _hc2[134]*_t16;
  const double _t1041 = _t1008 + _t1040;
  const double _t1042 = _t1041*_t161 + _t296;
  const double _t1043 = -_t1009*_t161 - _t1020*_t41 - _t1031*_t41 - _t1039*_t94 - _t1042 - _t295 - _t40*_t973;
  const double _t1044 = _hc2[13]*_t16;
  const double _t1045 = _t1016 + _t1044;
  const double _t1046 = _t1045*_t161 + _t300;
  const double _t1047 = -_t161*(-_t1018 - _t1027*_t41 - _t1035*_t41 - _t1041*_t94 - _t1046 - _t40*_t983) - _t303 + _t304 + _t463*_t486;
  const double _t1048 = _hc2[135]*_t16 + _t1040;
  const double _t1049 = _hc2[24]*_t16 + _t1026;
  const double _t1050 = _hc2[44]*_t16 + _t1034;
  const double _t1051 = _hc2[14]*_t16 + _t1044;
  const double _t1052 = _hc2[141]*_t16 + _t1019;
  const double _t1053 = _hc2[30]*_t16 + _t1021;
  const double _t1054 = _hc2[50]*_t16 + _t1023;
  const double _t1055 = _t1054*_t41;
  const double _t1056 = -_t1028 - _t1049*_t161 - _t1052*_t94 - _t1053*_t41 - _t1055 - _t311 - _t988;
  const double _t1057 = _hc2[151]*_t16 + _t1030;
  const double _t1058 = _hc2[60]*_t16 + _t1032;
  const double _t1059 = -_t1036 - _t1050*_t161 - _t1055 - _t1057*_t94 - _t1058*_t41 - _t314 - _t990;
  const double _t1060 = _hc2[187]*_t16 + _t1038;
  const double _t1061 = -_t1042 - _t1048*_t161 - _t1052*_t41 - _t1057*_t41 - _t1060*_t94 - _t316 - _t40*_t986;
  const double _t1062 = _hc3[32]*_t16 + _hc3[33]*_t16;
  const double _t1063 = _hc4[52]*_t16 + _hc4[53]*_t16;
  const double _t1064 = _t1063*_t41;
  const double _t1065 = _hc2[143]*_t16 + _hc2[144]*_t16;
  const double _t1066 = _hc2[153]*_t16 + _hc2[154]*_t16;
  const double _t1067 = _t1066*_t41;
  const double _t1068 = _hc2[189]*_t16 + _hc2[190]*_t16;
  const double _t1069 = -_t1004 - _t1020*_t161 - _t1052*_t161 - _t1065*_t41 - _t1067 - _t1068*_t94 - _t327 - _t328;
  const double _t1070 = _hc3[62]*_t16 + _hc3[63]*_t16;
  const double _t1071 = _t1070*_t41;
  const double _t1072 = _t226*_t495 - _t41*(-_t1024*_t161 - _t1054*_t161 - _t1064 - _t1066*_t94 - _t1071 - _t333 - _t334 - _t996);
  const double _t1073 = _hc4[66]*_t16 + _hc4[67]*_t16;
  const double _t1074 = _hc2[157]*_t16 + _hc2[158]*_t16;
  const double _t1075 = _hc2[193]*_t16 + _hc2[194]*_t16;
  const double _t1076 = -_t1005 - _t1031*_t161 - _t1057*_t161 - _t1067 - _t1074*_t41 - _t1075*_t94 - _t344 - _t345;
  const double _t1085 = -_hc0[22]*_t169 + (0.1e1 / 0.4e1)*_hc0[24]*_t14*_t174*_t35;
  const double _t1086 = -_hc0[12]*_t169 + (0.1e1 / 0.4e1)*_hc0[14]*_t14*_t174*_t35;
  const double _t1087 = -_hc1[22]*_t169 + (0.1e1 / 0.4e1)*_hc1[24]*_t14*_t174*_t35;
  const double _t1088 = -_hc1[12]*_t169 + (0.1e1 / 0.4e1)*_hc1[14]*_t14*_t174*_t35;
  const double _t1089 = _t358*_t408;
  const double _t1090 = _t358*_t411;
  const double _t1091 = _hc2[111]*_t168;
  const double _t1092 = _hc2[115]*_t168;
  const double _t1093 = -_hc2[120]*_t168 - _t1091*_t6 - _t1092*_t6 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t809 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t812 + (0.1e1 / 0.2e1)*_t58*_t799*_t8;
  const double _t1094 = _hc2[81]*_t168;
  const double _t1095 = _hc2[91]*_t168;
  const double _t1096 = -_hc2[106]*_t168 - _t1094*_t6 - _t1095*_t6 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t829 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t832 + (0.1e1 / 0.2e1)*_t58*_t8*_t802;
  const double _t1097 = _hc2[83]*_t168;
  const double _t1098 = _hc2[93]*_t168;
  const double _t1099 = -_hc2[108]*_t168 - _t1097*_t6 - _t1098*_t6 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t846 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t849 + (0.1e1 / 0.2e1)*_t58*_t8*_t805;
  const double _t1100 = _hc2[86]*_t168;
  const double _t1101 = _hc2[96]*_t168;
  const double _t1102 = _t1101*_t6 - 0.1e1 / 0.2e1*_t58*_t6*_t8*_t868;
  const double _t1103 = -_t1091 - _t1100*_t6 - _t1102 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t863 + (0.1e1 / 0.2e1)*_t58*_t8*_t809;
  const double _t1104 = _t1103*_t40;
  const double _t1105 = _hc2[100]*_t168;
  const double _t1106 = -_t1092 - _t1102 - _t1105*_t6 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t876 + (0.1e1 / 0.2e1)*_t58*_t8*_t812;
  const double _t1107 = _t1106*_t40;
  const double _t1108 = _hc2[167]*_t168;
  const double _t1109 = _hc2[171]*_t168;
  const double _t1110 = -_hc2[176]*_t168 - _t1108*_t6 - _t1109*_t6 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t858 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t873 + (0.1e1 / 0.2e1)*_t58*_t8*_t816;
  const double _t1111 = _t161*(-_hc2[20]*_t169 - _hc2[40]*_t169 - _hc2[75]*_t168 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t897 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t905 + (0.1e1 / 0.2e1)*_t58*_t8*_t824);
  const double _t1112 = _hc2[46]*_t169 - 0.1e1 / 0.2e1*_t58*_t6*_t8*_t900;
  const double _t1113 = -_hc2[26]*_t169 - _t1094 - _t1112 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t895 + (0.1e1 / 0.2e1)*_t58*_t8*_t829;
  const double _t1114 = -_hc2[56]*_t169 - _t1095 - _t1112 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t904 + (0.1e1 / 0.2e1)*_t58*_t8*_t832;
  const double _t1115 = -_hc2[137]*_t169 - _hc2[147]*_t169 - _hc2[162]*_t168 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t893 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t903 + (0.1e1 / 0.2e1)*_t58*_t8*_t836;
  const double _t1116 = _hc2[48]*_t169 - 0.1e1 / 0.2e1*_t58*_t6*_t8*_t923;
  const double _t1117 = -_hc2[28]*_t169 - _t1097 - _t1116 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t921 + (0.1e1 / 0.2e1)*_t58*_t8*_t846;
  const double _t1118 = -_hc2[58]*_t169 - _t1098 - _t1116 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t927 + (0.1e1 / 0.2e1)*_t58*_t8*_t849;
  const double _t1119 = -_hc2[139]*_t169 - _hc2[149]*_t169 - _hc2[164]*_t168 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t919 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t926 + (0.1e1 / 0.2e1)*_t58*_t8*_t853;
  const double _t1120 = _hc2[152]*_t169 - 0.1e1 / 0.2e1*_t58*_t6*_t8*_t941;
  const double _t1121 = -_hc2[142]*_t169 - _t1108 - _t1120 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t932 + (0.1e1 / 0.2e1)*_t58*_t8*_t858;
  const double _t1122 = _hc4[51]*_t169 - 0.1e1 / 0.2e1*_t58*_t6*_t8*_t936;
  const double _t1123 = -_hc3[31]*_t169 - _t1100 - _t1122 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t934 + (0.1e1 / 0.2e1)*_t58*_t8*_t863;
  const double _t1124 = _hc3[61]*_t169 - 0.1e1 / 0.2e1*_t58*_t6*_t8*_t945;
  const double _t1125 = -_t1101 - _t1122 - _t1124 + (0.1e1 / 0.2e1)*_t58*_t8*_t868;
  const double _t1126 = -0.1e1 / 0.3e1*_hc2[45]*_t166*_t32*_t6 + _t1125*_t41 + _t359*_t443;
  const double _t1127 = -_hc2[156]*_t169 - _t1109 - _t1120 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t948 + (0.1e1 / 0.2e1)*_t58*_t8*_t873;
  const double _t1128 = -_hc4[65]*_t169 - _t1105 - _t1124 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t949 + (0.1e1 / 0.2e1)*_t58*_t8*_t876;
  const double _t1133 = _t528*_t78;
  const double _t1134 = _t529*_t78;
  const double _t1136 = _t50*gaa;
  const double _t1138 = _t56*gaa;
  const double _t1140 = _t130*_t471;
  const double _t1141 = _t130*_t473;
  const double _t1142 = _t128*_t967;
  const double _t1143 = _t128*_t969;
  const double _t1144 = _t1142*_t6 + _t1143*_t6 + _t128*_t963;
  const double _t1145 = _t128*_t975;
  const double _t1146 = _t128*_t978;
  const double _t1147 = _t1145*_t6 + _t1146*_t6 + _t128*_t965;
  const double _t1148 = _t128*_t987;
  const double _t1149 = _t128*_t989;
  const double _t1150 = _t1148*_t6 + _t1149*_t6 + _t128*_t966;
  const double _t1151 = _t128*_t993;
  const double _t1152 = _t128*_t995;
  const double _t1153 = _t1152*_t6;
  const double _t1154 = _t1142 + _t1151*_t6 + _t1153;
  const double _t1155 = _t1154*_t40;
  const double _t1156 = _t1000*_t128;
  const double _t1157 = _t1143 + _t1153 + _t1156*_t6;
  const double _t1158 = _t1157*_t40;
  const double _t1159 = _t128*_t998;
  const double _t1160 = _t1002*_t128;
  const double _t1161 = _t1159*_t6 + _t1160*_t6 + _t128*_t971;
  const double _t1162 = _t1020*_t129 + _t1031*_t129 + _t128*_t973;
  const double _t1163 = _t1024*_t129;
  const double _t1164 = _t1022*_t129 + _t1145 + _t1163;
  const double _t1165 = _t1033*_t129 + _t1146 + _t1163;
  const double _t1166 = _t161*(_t1027*_t129 + _t1035*_t129 + _t128*_t983) + _t420;
  const double _t1167 = _t1052*_t129 + _t1057*_t129 + _t128*_t986;
  const double _t1168 = _t1054*_t129;
  const double _t1169 = _t1053*_t129 + _t1148 + _t1168;
  const double _t1170 = _t1058*_t129 + _t1149 + _t1168;
  const double _t1171 = _t1066*_t129;
  const double _t1172 = _t1065*_t129 + _t1159 + _t1171;
  const double _t1173 = _t1063*_t129;
  const double _t1174 = _t1062*_t129 + _t1151 + _t1173;
  const double _t1175 = _t1070*_t129;
  const double _t1176 = _t1152 + _t1173 + _t1175;
  const double _t1177 = _t1176*_t41 + _t131*_t495;
  const double _t1178 = _t1074*_t129 + _t1160 + _t1171;
  const double _t1179 = _t1073*_t129 + _t1156 + _t1175;
  const double _t1181 = _t16*_t965 + _t16*_t966;
  const double _t1182 = _t16*_t983;
  const double _t1183 = _t1182 + _t16*_t981;
  const double _t1184 = _t1182 + _t16*_t991;
  const double _t1185 = _t16*_t975 + _t16*_t987;
  const double _t1186 = _t1185*_t40;
  const double _t1187 = _t16*_t978 + _t16*_t989;
  const double _t1188 = _t1187*_t40;
  const double _t1189 = _t16*_t973 + _t16*_t986;
  const double _t1190 = _t1041*_t16;
  const double _t1191 = _t1009*_t16 + _t1190;
  const double _t1192 = _t1027*_t16;
  const double _t1193 = _t1011*_t16 + _t1192;
  const double _t1194 = _t1035*_t16;
  const double _t1195 = _t1013*_t16 + _t1194;
  const double _t1196 = _t1017*_t16;
  const double _t1197 = _t1015*_t16 + _t1196;
  const double _t1198 = _t1045*_t16;
  const double _t1199 = _t1196 + _t1198;
  const double _t1200 = _t1199*_t161 + _t486*_t78;
  const double _t1201 = _t1048*_t16 + _t1190;
  const double _t1202 = _t1049*_t16 + _t1192;
  const double _t1203 = _t1050*_t16 + _t1194;
  const double _t1204 = _t1051*_t16 + _t1198;
  const double _t1205 = _t1022*_t16 + _t1053*_t16;
  const double _t1206 = _t1024*_t16 + _t1054*_t16;
  const double _t1207 = _t1206*_t41;
  const double _t1208 = _t1020*_t16 + _t1052*_t16;
  const double _t1209 = _t1033*_t16 + _t1058*_t16;
  const double _t1210 = _t1031*_t16 + _t1057*_t16;
  const double _t1212 = _hc2[15]*_t6;
  const double _t1214 = _hc2[35]*_t6;
  const double _t1222 = -_hc0[12]*_t1221 + _hc0[9]*_t1220 + _t1086*_t129;
  const double _t1223 = -_hc1[12]*_t1221 + _hc1[9]*_t1220 + _t1088*_t129;
  const double _t1224 = _hc2[80]*_t1219;
  const double _t1225 = _hc2[90]*_t1219;
  const double _t1226 = _t408*_t543;
  const double _t1227 = _t411*_t543;
  const double _t1228 = _t1103*_t128;
  const double _t1229 = _t1106*_t128;
  const double _t1230 = _hc2[105]*_t1219 + _t1093*_t128 + _t1224*_t6 + _t1225*_t6 - _t1226*_t6 - _t1227*_t6 + _t1228*_t6 + _t1229*_t6 - _t396*_t543;
  const double _t1231 = _hc2[45]*_t1220 + _t1125*_t129 - _t443*_t545;
  const double _t1232 = _hc2[25]*_t1220 + _t1123*_t129 + _t1224 - _t1226 + _t1228 + _t1231 - _t439*_t545;
  const double _t1233 = _hc2[55]*_t1220 + _t1128*_t129 + _t1225 - _t1227 + _t1229 + _t1231 - _t447*_t545;
  const double _t1234 = _t168*_t471;
  const double _t1235 = _t168*_t473;
  const double _t1236 = _t1154*_t128;
  const double _t1237 = _t1157*_t128;
  const double _t1238 = _t1144*_t128 - _t1234*_t6 - _t1235*_t6 + _t1236*_t6 + _t1237*_t6 - _t168*_t467;
  const double _t1239 = _t1176*_t129 - _t169*_t495;
  const double _t1240 = _t1174*_t129 - _t1234 + _t1236 + _t1239 - _t169*_t494;
  const double _t1241 = _t1179*_t129 - _t1235 + _t1237 + _t1239 - _t169*_t499;
  const double _t1242 = _t1185*_t128;
  const double _t1243 = _t1187*_t128;
  const double _t1244 = _t1181*_t128 + _t1242*_t6 + _t1243*_t6;
  const double _t1245 = _t1206*_t129;
  const double _t1246 = _t1205*_t129 + _t1242 + _t1245;
  const double _t1247 = _t1209*_t129 + _t1243 + _t1245;
  const double _t1249 = _t1183*_t16 + _t1184*_t16;
  const double _t1250 = _t1199*_t16;
  const double _t1251 = _t1204*_t16 + _t1250;
  const double _t1252 = _t1197*_t16 + _t1250;
  const double _t1253 = _t1193*_t16 + _t1202*_t16;
  const double _t1254 = _t1195*_t16 + _t1203*_t16;
  const double d4F_dna4 = -_hc2[15]*_t569 - _hc2[35]*_t569 - 0.1760e4 / 0.27e2*_hc2[5]*_t567 + (0.320e3 / 0.9e1)*_t102*_t14*_t87*ta + (0.224e3 / 0.9e1)*_t107*_t6*_t7*_t86 + (0.16e2 / 0.9e1)*_t11*_t113*_t2*_t32 + (0.224e3 / 0.9e1)*_t110*_t6*_t7*_t86 - 0.2e1 / 0.3e1*_t12*_t357*_t8 + 0.57374999999999998*_t121*_t18*_t19*_t44 + 0.57374999999999998*_t125*_t18*_t19*_t44 + (0.320e3 / 0.9e1)*_t14*_t87*_t99*ta - _t170*_t18*_t232 - _t170*_t18*_t238 + 2.2949999999999999*_t18*_t19*_t21*_t215 + 2.2949999999999999*_t18*_t19*_t215*_t27 - 0.1760e4 / 0.27e2*_t207*ta - _t217*_t570 - _t219*_t570 - _t280*_t571*_t7 - _t306*_t573 - _t31*_t566 - _t319*_t573 - _t338*_t574 - _t349*_t574 - 0.56e2 / 0.27e2*_t42*_t86 + (0.224e3 / 0.9e1)*_t7*_t86*_t95 + na*((0.6160e4 / 0.81e2)*_hc2[1]*_t14*_t576*ta + (0.140e3 / 0.81e2)*_hc2[126]*_t11*_t2*_t204 + (0.3640e4 / 0.81e2)*_hc2[15]*_t575*_t6*_t7 + (0.3640e4 / 0.81e2)*_hc2[35]*_t575*_t6*_t7 + (0.6160e4 / 0.81e2)*_hc2[5]*_t14*_t576*ta + (0.3640e4 / 0.81e2)*_hc2[70]*_t575*_t7 - _t102*_t579 - _t107*_t580 + (0.2e1 / 0.3e1)*_t11*_t2*_t32*_t357 - _t110*_t580 - _t115*_t200 + (0.40e2 / 0.3e1)*_t14*_t306*_t87*ta + (0.40e2 / 0.3e1)*_t14*_t319*_t87*ta - _t161*(-_hc2[127]*_t599 - _hc2[16]*_t213 - _hc2[2]*_t596 - _hc2[36]*_t213 - _hc2[71]*_t212 + (0.4e1 / 0.9e1)*_t11*_t2*_t298*_t32 + (0.80e2 / 0.9e1)*_t14*_t284*_t87*ta - _t161*(_hc2[128]*_t245 + _hc2[17]*_t226 + _hc2[3]*_t463 + _hc2[37]*_t226 + _hc2[72]*_t225 - _t161*(-_hc2[129]*_t94 - _hc2[18]*_t41 - _hc2[38]*_t41 - _hc2[4]*_t161 - _hc2[73]*_t40 - _t728) - _t40*_t623 - _t41*_t707 - _t41*_t721 - _t693*_t94 + _t730) + (0.56e2 / 0.9e1)*_t256*_t7*_t86 + (0.56e2 / 0.9e1)*_t290*_t6*_t7*_t86 + (0.56e2 / 0.9e1)*_t294*_t6*_t7*_t86 - _t40*_t645 - _t41*_t719 - _t41*_t727 - _t704*_t94 - _t733) - _t161*(-_hc2[130]*_t599 - _hc2[19]*_t213 - _hc2[39]*_t213 - _hc2[74]*_t212 - _hc2[9]*_t596 + (0.4e1 / 0.9e1)*_t11*_t2*_t317*_t32 + (0.80e2 / 0.9e1)*_t14*_t309*_t87*ta - _t161*(_hc2[12]*_t463 + _hc2[133]*_t245 + _hc2[22]*_t226 + _hc2[42]*_t226 + _hc2[77]*_t225 - _t161*(-_hc2[135]*_t94 - _hc2[14]*_t161 - _hc2[24]*_t41 - _hc2[44]*_t41 - _hc2[79]*_t40 - _t731) - _t40*_t648 - _t41*_t741 - _t41*_t748 + _t732 - _t734*_t94) + (0.56e2 / 0.9e1)*_t261*_t7*_t86 + (0.56e2 / 0.9e1)*_t313*_t6*_t7*_t86 + (0.56e2 / 0.9e1)*_t315*_t6*_t7*_t86 - _t40*_t662 - _t41*_t747 - _t41*_t750 - _t733 - _t739*_t94) + 2.2949999999999999*_t18*_t19*_t215*_t50 + 2.2949999999999999*_t18*_t19*_t215*_t56 + 0.19125*_t18*_t19*_t232*_t44 + 0.19125*_t18*_t19*_t238*_t44 - _t192*_t578 - _t201*_t582 - _t203*_t582 - _t23*_t577 + (0.28e2 / 0.3e1)*_t280*_t7*_t86 - _t29*_t577 + (0.28e2 / 0.3e1)*_t338*_t6*_t7*_t86 + (0.28e2 / 0.3e1)*_t349*_t6*_t7*_t86 - _t40*(-_hc2[105]*_t212 - _hc2[161]*_t599 - _hc2[71]*_t596 - _hc2[74]*_t596 + (0.4e1 / 0.9e1)*_t11*_t2*_t279*_t32 + (0.80e2 / 0.9e1)*_t14*_t256*_t87*ta + (0.80e2 / 0.9e1)*_t14*_t261*_t87*ta - _t161*_t645 - _t161*_t662 + (0.56e2 / 0.9e1)*_t250*_t7*_t86 + (0.56e2 / 0.9e1)*_t268*_t6*_t7*_t86 + (0.56e2 / 0.9e1)*_t273*_t6*_t7*_t86 - _t40*(_hc2[106]*_t463 + _hc2[108]*_t463 + _hc2[120]*_t225 + _hc2[176]*_t245 - _t161*_t607 - _t161*_t610 - _t40*(-_hc2[121]*_t161 - _hc2[122]*_t161 - _hc2[125]*_t40 - _hc2[181]*_t94 - _t6*_t602 - _t6*_t603) + _t6*_t600 + _t6*_t601 - _t6*_t614 - _t6*_t616 - _t619*_t94) - _t597*_t6 - _t598*_t6 - _t6*_t677 - _t6*_t683 - _t691*_t94) - _t41*(-_hc2[136]*_t599 - _hc2[16]*_t596 - _hc2[19]*_t596 - _hc2[25]*_t213 + (0.4e1 / 0.9e1)*_t11*_t2*_t32*_t330 + (0.80e2 / 0.9e1)*_t14*_t290*_t87*ta + (0.80e2 / 0.9e1)*_t14*_t313*_t87*ta - _t161*_t719 - _t161*_t747 + (0.56e2 / 0.9e1)*_t268*_t7*_t86 + (0.56e2 / 0.9e1)*_t326*_t6*_t7*_t86 - _t41*(_hc2[142]*_t245 + _hc2[26]*_t463 + _hc2[28]*_t463 + _hc3[31]*_t226 - _t161*_t710 - _t161*_t743 - _t41*(-_hc3[145]*_t94 - _hc3[32]*_t161 - _hc3[33]*_t161 - _hc5[34]*_t41 - _t663 - _t759) - _t666 + _t671 - _t752*_t94 + _t761) - _t597 - _t677 - _t758*_t94 - _t764) - _t41*(-_hc2[146]*_t599 - _hc2[36]*_t596 - _hc2[39]*_t596 - _hc2[55]*_t213 + (0.4e1 / 0.9e1)*_t11*_t2*_t32*_t346 + (0.80e2 / 0.9e1)*_t14*_t294*_t87*ta + (0.80e2 / 0.9e1)*_t14*_t315*_t87*ta - _t161*_t727 - _t161*_t750 + (0.56e2 / 0.9e1)*_t273*_t7*_t86 + (0.56e2 / 0.9e1)*_t343*_t6*_t7*_t86 - _t41*(_hc2[156]*_t245 + _hc2[56]*_t463 + _hc2[58]*_t463 + _hc4[65]*_t226 - _t161*_t723 - _t161*_t749 - _t41*(-_hc4[160]*_t94 - _hc4[66]*_t161 - _hc4[67]*_t161 - _hc5[69]*_t41 - _t678 - _t762) - _t679 + _t682 + _t763 - _t765*_t94) - _t598 - _t683 - _t764 - _t767*_t94) - _t57*my_piecewise3(_t20, 0, -_t118*_t585 - _t119*_t586 - _t120*(-_hc0[19]*_t589 - _hc0[9]*_t213 + (0.4e1 / 0.9e1)*_t1*_t2*_t228*_t32 - _t117*_t592 + (0.56e2 / 0.9e1)*_t230*_t6*_t7*_t86 - _t41*(_hc0[12]*_t226 + _hc0[22]*_t224 - _t117*_t591 - _t41*(-_hc0[14]*_t41 - _hc0[24]*_t117))) + _t229*_t587 + _t231*_t588 + _t45*_t583 + _t47*_t584 - _t54*(-_hc0[19]*_t213 - _hc0[25]*_t589 + (0.4e1 / 0.9e1)*_t1*_t2*_t227*_t32 - _t117*(_hc0[28]*_t226 + _hc0[31]*_t224 - _t117*(-_hc0[33]*_t41 - _hc0[34]*_t117) - _t41*_t590) + (0.56e2 / 0.9e1)*_t228*_t6*_t7*_t86 - _t41*_t592)) - _t57*my_piecewise3(_t20, 0, -_t120*(-_hc1[19]*_t589 - _hc1[9]*_t213 + (0.4e1 / 0.9e1)*_t1*_t2*_t234*_t32 - _t117*_t595 + (0.56e2 / 0.9e1)*_t236*_t6*_t7*_t86 - _t41*(_hc1[12]*_t226 + _hc1[22]*_t224 - _t117*_t594 - _t41*(-_hc1[14]*_t41 - _hc1[24]*_t117))) + _t122*_t583 - _t123*_t585 - _t124*_t586 + _t235*_t587 + _t237*_t588 - _t54*(-_hc1[19]*_t213 - _hc1[25]*_t589 + (0.4e1 / 0.9e1)*_t1*_t2*_t233*_t32 - _t117*(_hc1[28]*_t226 + _hc1[31]*_t224 - _t117*(-_hc1[33]*_t41 - _hc1[34]*_t117) - _t41*_t593) + (0.56e2 / 0.9e1)*_t234*_t6*_t7*_t86 - _t41*_t595) + _t55*_t584) - _t579*_t99 - _t94*(-_hc2[127]*_t596 - _hc2[130]*_t596 - _hc2[136]*_t213 - _hc2[146]*_t213 - _hc2[161]*_t212 - _hc2[182]*_t599 + (0.4e1 / 0.9e1)*_t11*_t2*_t32*_t356 + (0.80e2 / 0.9e1)*_t14*_t298*_t87*ta + (0.80e2 / 0.9e1)*_t14*_t317*_t87*ta - _t161*_t704 - _t161*_t739 + (0.56e2 / 0.9e1)*_t279*_t7*_t86 + (0.56e2 / 0.9e1)*_t330*_t6*_t7*_t86 + (0.56e2 / 0.9e1)*_t346*_t6*_t7*_t86 - _t40*_t691 - _t41*_t758 - _t41*_t767 - _t94*(_hc2[183]*_t463 + _hc2[185]*_t463 + _hc2[188]*_t226 + _hc2[192]*_t226 + _hc2[197]*_t225 + _hc2[203]*_t245 - _t161*_t700 - _t161*_t738 - _t40*_t690 - _t41*_t754 - _t41*_t766 - _t94*(-_hc2[204]*_t161 - _hc2[205]*_t161 - _hc2[206]*_t41 - _hc2[207]*_t41 - _hc2[208]*_t40 - _hc2[209]*_t94))));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc2[15]*_t58*_t6*_t86 + (0.14e2 / 0.3e1)*_hc2[35]*_t58*_t6*_t86 + (0.14e2 / 0.3e1)*_hc2[70]*_t58*_t86 - _t107*_t771 + (0.2e1 / 0.3e1)*_t11*_t144*_t2*_t32 - _t110*_t771 - _t121*_t544 - _t125*_t544 + (0.28e2 / 0.3e1)*_t134*_t7*_t86 + (0.40e2 / 0.3e1)*_t137*_t14*_t87*ta + (0.40e2 / 0.3e1)*_t139*_t14*_t87*ta + (0.28e2 / 0.3e1)*_t142*_t6*_t7*_t86 + (0.28e2 / 0.3e1)*_t143*_t6*_t7*_t86 + 0.28687499999999999*_t153*_t18*_t19*_t44 + 0.28687499999999999*_t156*_t18*_t19*_t44 + 0.57374999999999998*_t19*_t44*_t50*gaa + 0.57374999999999998*_t19*_t44*_t56*gaa - _t198*_t416 - _t199*_t445 - _t199*_t450 - _t22*_t581*gaa - _t28*_t581*gaa - _t369*_t768 - _t371*_t768 - _t386*_t772 - _t391*_t772 - _t426*_t773 - _t434*_t773 - _t454*_t774 - _t58*_t769*_t95 + na*(-_hc2[15]*_t776 - _hc2[35]*_t776 + (0.28e2 / 0.9e1)*_t107*_t58*_t6*_t86 + (0.4e1 / 0.9e1)*_t11*_t2*_t32*_t454 + (0.28e2 / 0.9e1)*_t110*_t58*_t6*_t86 + 0.28687499999999999*_t121*_t19*_t44*gaa + 0.28687499999999999*_t125*_t19*_t44*gaa - _t126*_t221 - _t130*_t280 - _t131*_t338 - _t131*_t349 - _t134*_t212 - _t137*_t596 - _t139*_t596 + (0.80e2 / 0.9e1)*_t14*_t426*_t87*ta + (0.80e2 / 0.9e1)*_t14*_t434*_t87*ta - _t142*_t213 - _t143*_t213 - _t144*_t599 - _t153*_t778 - _t156*_t778 - _t161*(_hc2[16]*_t785 + _hc2[36]*_t785 + _hc2[71]*_t784 - _t130*_t256 - _t131*_t290 - _t131*_t294 - _t161*(-_hc2[17]*_t131 - _hc2[37]*_t131 - _hc2[72]*_t130 - _t161*(_hc2[18]*_t129 + _hc2[38]*_t129 + _hc2[73]*_t128) - _t40*_t821 - _t41*_t889 - _t41*_t890 - _t887 - _t891*_t94) + _t225*_t399 + _t226*_t423 + _t226*_t424 + _t245*_t425 - _t40*_t837 - _t41*_t902 - _t41*_t907 + _t417*_t463 - _t911*_t94 + _t913) - _t161*(_hc2[19]*_t785 + _hc2[39]*_t785 + _hc2[74]*_t784 - _t130*_t261 - _t131*_t313 - _t131*_t315 - _t161*(-_hc2[22]*_t131 - _hc2[42]*_t131 - _hc2[77]*_t130 - _t161*(_hc2[24]*_t129 + _hc2[44]*_t129 + _hc2[79]*_t128) - _t40*_t842 - _t41*_t915 - _t41*_t916 - _t912 - _t917*_t94) + _t225*_t403 + _t226*_t431 + _t226*_t432 + _t245*_t433 - _t40*_t854 - _t41*_t925 - _t41*_t928 + _t428*_t463 + _t913 - _t930*_t94) + 0.57374999999999998*_t18*_t19*_t215*_t66 + 0.57374999999999998*_t18*_t19*_t215*_t68 + 0.1434375*_t18*_t19*_t386*_t44 + 0.1434375*_t18*_t19*_t391*_t44 + 1.1475*_t19*_t21*_t215*gaa + 1.1475*_t19*_t215*_t27*gaa - _t216*_t777 - _t218*_t777 - _t232*_t779 - _t238*_t779 - _t40*(_hc2[105]*_t784 - _t130*_t250 - _t161*_t837 - _t161*_t854 + _t225*_t396 + _t245*_t415 + _t399*_t463 - _t40*(-_hc2[120]*_t130 - _t161*_t802 - _t161*_t805 - _t40*_t799 - _t6*_t795 - _t6*_t796 - _t6*_t810 - _t6*_t813 - _t816*_t94) + _t403*_t463 + _t6*_t789 + _t6*_t790 + _t6*_t791 + _t6*_t792 - _t6*_t793 - _t6*_t794 - _t6*_t871 - _t6*_t878 - _t886*_t94) - _t41*(_hc2[25]*_t785 - _t131*_t326 - _t161*_t902 - _t161*_t925 + _t226*_t439 + _t245*_t437 - _t41*(-_hc3[31]*_t131 - _t161*_t895 - _t161*_t921 - _t41*_t934 - _t859 - _t864 - _t932*_t94 - _t937) + _t423*_t463 + _t431*_t463 + _t789 + _t791 - _t793 - _t871 - _t94*_t943 + _t947) - _t41*(_hc2[55]*_t785 - _t131*_t343 - _t161*_t907 - _t161*_t928 + _t226*_t447 + _t245*_t446 - _t41*(-_hc4[65]*_t131 - _t161*_t904 - _t161*_t927 - _t41*_t949 - _t874 - _t877 - _t94*_t948 - _t946) + _t424*_t463 + _t432*_t463 + _t790 + _t792 - _t794 - _t878 - _t94*_t951 + _t947) + (0.56e2 / 0.9e1)*_t416*_t7*_t86 + (0.56e2 / 0.9e1)*_t445*_t6*_t7*_t86 + (0.56e2 / 0.9e1)*_t450*_t6*_t7*_t86 - _t57*my_piecewise3(_t20, 0, -_hc0[19]*_t782 + (0.2e1 / 0.9e1)*_t1*_t2*_t32*_t383 + (0.14e2 / 0.9e1)*_t119*_t58*_t6*_t86 - _t120*(_hc0[12]*_t783 + _hc0[22]*_t786 + _hc0[9]*_t785 - _t117*_t787 - _t131*_t230 - _t41*(-_hc0[12]*_t131 - _hc0[14]*_t380 - _hc0[24]*_t382)) - _t145*_t780 - _t231*_t379 + (0.28e2 / 0.9e1)*_t385*_t6*_t7*_t86 - _t47*_t781 - _t54*(_hc0[19]*_t785 + _hc0[22]*_t783 + _hc0[28]*_t786 - _t117*(-_hc0[28]*_t131 - _hc0[30]*_t380 - _hc0[33]*_t382) - _t131*_t228 - _t41*_t787)) - _t57*my_piecewise3(_t20, 0, -_hc1[19]*_t782 + (0.2e1 / 0.9e1)*_t1*_t2*_t32*_t388 - _t120*(_hc1[12]*_t783 + _hc1[22]*_t786 + _hc1[9]*_t785 - _t117*_t788 - _t131*_t236 - _t41*(-_hc1[12]*_t131 - _hc1[14]*_t380 - _hc1[24]*_t382)) + (0.14e2 / 0.9e1)*_t124*_t58*_t6*_t86 - _t154*_t780 - _t237*_t379 + (0.28e2 / 0.9e1)*_t390*_t6*_t7*_t86 - _t54*(_hc1[19]*_t785 + _hc1[22]*_t783 + _hc1[28]*_t786 - _t117*(-_hc1[28]*_t131 - _hc1[30]*_t380 - _hc1[33]*_t382) - _t131*_t234 - _t41*_t788) - _t55*_t781) + (0.28e2 / 0.9e1)*_t58*_t86*_t95 - _t94*(_hc2[136]*_t785 + _hc2[146]*_t785 + _hc2[161]*_t784 - _t130*_t279 - _t131*_t330 - _t131*_t346 - _t161*_t911 - _t161*_t930 + _t225*_t415 + _t226*_t437 + _t226*_t446 + _t245*_t453 - _t40*_t886 - _t41*_t943 - _t41*_t951 + _t425*_t463 + _t433*_t463 - _t94*(-_hc2[188]*_t131 - _hc2[192]*_t131 - _hc2[197]*_t130 - _t161*_t910 - _t161*_t929 - _t40*_t885 - _t41*_t939 - _t41*_t950 - _t94*(_hc2[206]*_t129 + _hc2[207]*_t129 + _hc2[208]*_t128))));
  const double d4F_dna3_dta = _hc2[5]*_t952 + _t12*_t165*_t48 + _t160*_t955 + _t162*_t955 + _t163*_t956 + _t164*_t956 - _t196 - _t197 - _t198*_t476 - _t199*_t498 - _t199*_t501 + _t201*_t958 + _t203*_t958 + _t458*_t954 + (0.40e2 / 0.3e1)*_t461 - _t464*_t957 - _t466*_t957 - _t488*_t773 - _t493*_t773 - _t503*_t774 + _t71*_t953 + _t73*_t953 + na*((0.80e2 / 0.9e1)*_t102*_t14*_t87 + (0.4e1 / 0.9e1)*_t11*_t2*_t32*_t503 + (0.80e2 / 0.9e1)*_t14*_t488*_t87*ta + (0.80e2 / 0.9e1)*_t14*_t493*_t87*ta + (0.80e2 / 0.9e1)*_t14*_t87*_t99 - _t160*_t596 - _t161*(_t1047 - _t1056*_t41 - _t1059*_t41 - _t1061*_t94 - _t161*(-_t1046 - _t1048*_t94 - _t1049*_t41 - _t1050*_t41 - _t1051*_t161 - _t308 - _t40*_t991) + _t225*_t470 + _t226*_t490 + _t226*_t491 + _t245*_t489 - _t310 + _t318 - _t40*_t992 + _t463*_t492) - _t161*(-_t1029*_t41 - _t1037*_t41 - _t1043*_t94 + _t1047 - _t161*(-_t1009*_t94 - _t1011*_t41 - _t1013*_t41 - _t1015*_t161 - _t1018 - _t281 - _t40*_t981) + _t225*_t469 + _t226*_t480 + _t226*_t482 + _t245*_t478 - _t285 + _t299 - _t40*_t985 + _t463*_t484) - _t162*_t596 - _t163*_t213 - _t164*_t213 - _t165*_t599 + 0.047812500000000001*_t18*_t232*_t24*_t70 + 0.047812500000000001*_t18*_t238*_t24*_t70 + 0.86062499999999997*_t18*_t50*_t70*_t88 + 0.86062499999999997*_t18*_t56*_t70*_t88 - _t201*_t960 - _t203*_t960 - _t205*_t458 - _t208 - _t211 - _t307 - _t320 - _t40*(-_t1003*_t6 - _t1007*_t94 - _t161*_t985 - _t161*_t992 + _t225*_t467 + _t241 + _t242 + _t245*_t475 - _t257 - _t262 - _t40*(-_t161*_t965 - _t161*_t966 - _t246 - _t247 - _t40*_t963 - _t6*_t968 - _t6*_t970 - _t94*_t971) + _t463*_t469 + _t463*_t470 + _t6*_t961 + _t6*_t962 - _t6*_t999) - _t41*(-_t1003 - _t1037*_t161 - _t1059*_t161 + _t1072 - _t1076*_t94 + _t226*_t499 + _t245*_t500 - _t339 - _t340 + _t347 + _t348 - _t41*(-_t1001 - _t1033*_t161 - _t1058*_t161 - _t1071 - _t1073*_t41 - _t1074*_t94 - _t341 - _t342) + _t463*_t482 + _t463*_t491 + _t962) - _t41*(-_t1029*_t161 - _t1056*_t161 - _t1069*_t94 + _t1072 + _t226*_t494 + _t245*_t497 - _t321 - _t322 + _t331 + _t332 - _t41*(-_t1022*_t161 - _t1053*_t161 - _t1062*_t41 - _t1064 - _t1065*_t94 - _t323 - _t324 - _t994) + _t463*_t480 + _t463*_t490 + _t961 - _t999) + (0.56e2 / 0.9e1)*_t476*_t7*_t86 + (0.56e2 / 0.9e1)*_t498*_t6*_t7*_t86 + (0.56e2 / 0.9e1)*_t501*_t6*_t7*_t86 - _t71*_t959 - _t73*_t959 - _t94*(-_t1007*_t40 - _t1043*_t161 - _t1061*_t161 - _t1069*_t41 - _t1076*_t41 + _t225*_t475 + _t226*_t497 + _t226*_t500 + _t245*_t502 + _t350 + _t351 - _t352 - _t353 + _t463*_t478 + _t463*_t489 - _t94*(-_t1006*_t40 - _t1039*_t161 - _t1060*_t161 - _t1068*_t41 - _t1075*_t41 - _t354 - _t355 - _t94*(_hc2[204]*_t16 + _hc2[205]*_t16))));
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc2[15]*_t166*_t32*_t6 + (0.2e1 / 0.3e1)*_hc2[35]*_t166*_t32*_t6 + (0.2e1 / 0.3e1)*_hc2[70]*_t166*_t32 - _t1077*_t142 - _t1077*_t143 - _t1078*_t153*gaa - _t1078*_t156*gaa - _t1079*_t516 - _t1079*_t518 + 0.095625000000000002*_t175*_t18*_t19*_t44 + 0.095625000000000002*_t176*_t18*_t19*_t44 + 0.19125*_t19*_t21*_t44 + 0.19125*_t19*_t27*_t44 + 0.38250000000000001*_t19*_t44*_t66*gaa + 0.38250000000000001*_t19*_t44*_t68*gaa - _t362 - _t363 - _t364*_t523 - _t365*_t509 - _t365*_t512 - 0.8e1 / 0.3e1*_t504 - _t515*_t80 - _t521*_t81 - _t522*_t81 + na*(-_hc2[15]*_t1081 - _hc2[35]*_t1081 + (0.1e1 / 0.3e1)*_t107*_t166*_t32*_t6 - _t1082*_t369 - _t1082*_t371 - _t1083*_t175 - _t1083*_t176 + (0.2e1 / 0.9e1)*_t11*_t2*_t32*_t523 + (0.1e1 / 0.3e1)*_t110*_t166*_t32*_t6 + (0.28e2 / 0.9e1)*_t134*_t58*_t86 + (0.40e2 / 0.9e1)*_t14*_t516*_t87*ta + (0.40e2 / 0.9e1)*_t14*_t518*_t87*ta + (0.28e2 / 0.9e1)*_t142*_t58*_t6*_t86 + (0.28e2 / 0.9e1)*_t143*_t58*_t6*_t86 + 0.38250000000000001*_t153*_t19*_t44*gaa + 0.38250000000000001*_t156*_t19*_t44*gaa - _t161*((0.1e1 / 0.3e1)*_hc2[16]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[36]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[71]*_t166*_t32 - _t1096*_t40 - _t1111 - _t1113*_t41 - _t1114*_t41 - _t1115*_t94 - _t161*(-_hc2[17]*_t169 - _hc2[37]*_t169 - _hc2[72]*_t168 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t889 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t890 + (0.1e1 / 0.2e1)*_t58*_t8*_t821) - _t358*_t399 - _t359*_t423 - _t359*_t424) - _t161*((0.1e1 / 0.3e1)*_hc2[19]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[39]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[74]*_t166*_t32 - _t1099*_t40 - _t1111 - _t1117*_t41 - _t1118*_t41 - _t1119*_t94 - _t161*(-_hc2[22]*_t169 - _hc2[42]*_t169 - _hc2[77]*_t168 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t915 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t916 + (0.1e1 / 0.2e1)*_t58*_t8*_t842) - _t358*_t403 - _t359*_t431 - _t359*_t432) + (0.1e1 / 0.3e1)*_t166*_t32*_t95 - _t167*_t375 - _t171*_t386 - _t171*_t391 + 0.095625000000000002*_t18*_t19*_t44*_t509 + 0.095625000000000002*_t18*_t19*_t44*_t512 + 0.19125*_t19*_t44*_t50 + 0.19125*_t19*_t44*_t56 - _t358*_t416 - _t359*_t445 - _t359*_t450 - _t367 - _t368 - _t372 - _t373 - _t40*((0.1e1 / 0.3e1)*_hc2[105]*_t166*_t32 + (0.1e1 / 0.3e1)*_hc2[80]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[90]*_t166*_t32*_t6 - _t1089*_t6 - _t1090*_t6 - _t1093*_t40 - _t1096*_t161 - _t1099*_t161 - _t1104*_t6 - _t1107*_t6 - _t1110*_t94 - _t358*_t396) - _t41*((0.1e1 / 0.3e1)*_hc2[25]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[80]*_t166*_t32 - _t1089 - _t1104 - _t1113*_t161 - _t1117*_t161 - _t1121*_t94 - _t1123*_t41 - _t1126 - _t359*_t439) - _t41*((0.1e1 / 0.3e1)*_hc2[55]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[90]*_t166*_t32 - _t1090 - _t1107 - _t1114*_t161 - _t1118*_t161 - _t1126 - _t1127*_t94 - _t1128*_t41 - _t359*_t447) + (0.28e2 / 0.9e1)*_t515*_t7*_t86 + (0.28e2 / 0.9e1)*_t521*_t6*_t7*_t86 + (0.28e2 / 0.9e1)*_t522*_t6*_t7*_t86 - _t57*my_piecewise3(_t20, 0, (0.7e1 / 0.9e1)*_hc0[9]*_t14*_t174*_t206 + (0.1e1 / 0.9e1)*_t1*_t2*_t32*_t505 - _t1084*_t47 + (0.1e1 / 0.6e1)*_t119*_t166*_t32*_t6 - _t120*((0.1e1 / 0.3e1)*_hc0[9]*_t166*_t32*_t6 - _t1085*_t117 - _t1086*_t41 - _t174*_t384) - _t131*_t385 + (0.14e2 / 0.9e1)*_t508*_t6*_t7*_t86 - _t54*((0.1e1 / 0.3e1)*_hc0[19]*_t166*_t32*_t6 - _t1085*_t41 - _t117*(-_hc0[28]*_t169 + (0.1e1 / 0.4e1)*_hc0[30]*_t14*_t174*_t35) - _t174*_t381)) - _t57*my_piecewise3(_t20, 0, (0.7e1 / 0.9e1)*_hc1[9]*_t14*_t174*_t206 + (0.1e1 / 0.9e1)*_t1*_t2*_t32*_t510 - _t1084*_t55 - _t120*((0.1e1 / 0.3e1)*_hc1[9]*_t166*_t32*_t6 - _t1087*_t117 - _t1088*_t41 - _t174*_t389) + (0.1e1 / 0.6e1)*_t124*_t166*_t32*_t6 - _t131*_t390 + (0.14e2 / 0.9e1)*_t511*_t6*_t7*_t86 - _t54*((0.1e1 / 0.3e1)*_hc1[19]*_t166*_t32*_t6 - _t1087*_t41 - _t117*(-_hc1[28]*_t169 + (0.1e1 / 0.4e1)*_hc1[30]*_t14*_t174*_t35) - _t174*_t387)) - _t94*((0.1e1 / 0.3e1)*_hc2[136]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[146]*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_hc2[161]*_t166*_t32 - _t1110*_t40 - _t1115*_t161 - _t1119*_t161 - _t1121*_t41 - _t1127*_t41 - _t358*_t415 - _t359*_t437 - _t359*_t446 - _t94*(-_hc2[188]*_t169 - _hc2[192]*_t169 - _hc2[197]*_t168 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t939 + (0.1e1 / 0.2e1)*_t58*_t6*_t8*_t950 + (0.1e1 / 0.2e1)*_t58*_t8*_t885)));
  const double d4F_dna2_dgaa_dta = -_t1130*_t71 - _t1130*_t73 - _t1132*_t66 - _t1132*_t68 - _t1133*ta - _t1134*ta + 0.095625000000000002*_t153*_t18*_t24*_t70 + 0.095625000000000002*_t156*_t18*_t24*_t70 - _t158*_t358 - _t163*_t359 - _t164*_t359 + 0.19125*_t24*_t50*_t70*gaa + 0.19125*_t24*_t56*_t70*gaa - _t360 - _t361 - _t364*_t533 - _t527*_t80 - _t531*_t81 - _t532*_t81 + na*(_t1082*_t71 + _t1082*_t73 - _t1131*_t153*_t18 - _t1131*_t156*_t18 + _t1135*_t66 + _t1135*_t68 - _t1136*_t1137 - _t1137*_t1138 + _t1139*_t121 + _t1139*_t125 - _t130*_t476 - _t131*_t498 - _t131*_t501 + _t137*_t240 + _t139*_t240 + _t158*_t784 - _t161*(-_t1147*_t40 - _t1162*_t94 - _t1164*_t41 - _t1165*_t41 - _t1166 - _t130*_t469 - _t131*_t480 - _t131*_t482 - _t161*(_t1011*_t129 + _t1013*_t129 + _t128*_t981) - _t418) - _t161*(-_t1150*_t40 - _t1166 - _t1167*_t94 - _t1169*_t41 - _t1170*_t41 - _t130*_t470 - _t131*_t490 - _t131*_t491 - _t161*(_t1049*_t129 + _t1050*_t129 + _t128*_t991) - _t429) + _t163*_t785 + _t164*_t785 + _t182*_t386 + _t182*_t391 + _t225*_t527 + _t226*_t531 + _t226*_t532 + _t245*_t533 - _t40*(-_t1140*_t6 - _t1141*_t6 - _t1144*_t40 - _t1147*_t161 - _t1150*_t161 - _t1155*_t6 - _t1158*_t6 - _t1161*_t94 - _t130*_t467 - _t400 - _t404) - _t41*(-_t1140 - _t1155 - _t1164*_t161 - _t1169*_t161 - _t1172*_t94 - _t1174*_t41 - _t1177 - _t131*_t494 - _t440 - _t441) - _t41*(-_t1141 - _t1158 - _t1165*_t161 - _t1170*_t161 - _t1177 - _t1178*_t94 - _t1179*_t41 - _t131*_t499 - _t448 - _t449) - _t427 - _t435 + _t463*_t528 + _t463*_t529 - _t94*(-_t1161*_t40 - _t1162*_t161 - _t1167*_t161 - _t1172*_t41 - _t1178*_t41 - _t130*_t475 - _t131*_t497 - _t131*_t500 - _t451 - _t452 - _t94*(_t1006*_t128 + _t1068*_t129 + _t1075*_t129)));
  const double d4F_dna2_dta2 = -_t1079*_t536 - _t1079*_t537 - _t160*_t572 - _t162*_t572 + 0.57374999999999998*_t18*_t185*_t21*_t44 + 0.57374999999999998*_t18*_t185*_t27*_t44 - _t364*_t540 - _t465*_t558 - _t51*_t558 - _t534*_t80 - _t538*_t81 - _t539*_t81 + na*((0.2e1 / 0.9e1)*_t11*_t2*_t32*_t540 - _t1180*_t184 - _t1180*_t189 + (0.80e2 / 0.9e1)*_t14*_t160*_t87 + (0.80e2 / 0.9e1)*_t14*_t162*_t87 + (0.40e2 / 0.9e1)*_t14*_t536*_t87*ta + (0.40e2 / 0.9e1)*_t14*_t537*_t87*ta - _t161*(-_t1183*_t40 - _t1191*_t94 - _t1193*_t41 - _t1195*_t41 - _t1197*_t161 - _t1200 - _t484*_t78) - _t161*(-_t1184*_t40 - _t1200 - _t1201*_t94 - _t1202*_t41 - _t1203*_t41 - _t1204*_t161 - _t492*_t78) + 0.57374999999999998*_t18*_t185*_t44*_t50 + 0.57374999999999998*_t18*_t185*_t44*_t56 - _t187*_t201 - _t187*_t203 - _t40*(-_t1181*_t40 - _t1183*_t161 - _t1184*_t161 - _t1186*_t6 - _t1188*_t6 - _t1189*_t94 - _t469*_t78 - _t470*_t78) - _t41*(-_t1186 - _t1193*_t161 - _t1202*_t161 - _t1205*_t41 - _t1207 - _t1208*_t94 - _t480*_t78 - _t490*_t78) - _t41*(-_t1188 - _t1195*_t161 - _t1203*_t161 - _t1207 - _t1209*_t41 - _t1210*_t94 - _t482*_t78 - _t491*_t78) - _t488*_t78 - _t493*_t78 + (0.28e2 / 0.9e1)*_t534*_t7*_t86 + (0.28e2 / 0.9e1)*_t538*_t6*_t7*_t86 + (0.28e2 / 0.9e1)*_t539*_t6*_t7*_t86 - _t94*(-_t1189*_t40 - _t1191*_t161 - _t1201*_t161 - _t1208*_t41 - _t1210*_t41 - _t478*_t78 - _t489*_t78 - _t94*(_t1039*_t16 + _t1060*_t16)));
  const double d4F_dna_dgaa3 = -_t552 + na*(-_hc2[70]*_t1211*_t541 - _t1212*_t1213 - _t1213*_t1214 - _t1230*_t40 - _t1232*_t41 - _t1233*_t41 + _t134*_t166*_t32 + _t142*_t166*_t32*_t6 + _t143*_t166*_t32*_t6 - _t153*_t542 - _t156*_t542 - _t161*(_hc2[16]*_t1220 + _hc2[36]*_t1220 + _hc2[71]*_t1219 + _t1096*_t128 + _t1113*_t129 + _t1114*_t129 - _t399*_t543 - _t423*_t545 - _t424*_t545) - _t161*(_hc2[19]*_t1220 + _hc2[39]*_t1220 + _hc2[74]*_t1219 + _t1099*_t128 + _t1117*_t129 + _t1118*_t129 - _t403*_t543 - _t431*_t545 - _t432*_t545) + 0.28687499999999999*_t175*_t19*_t44*gaa + 0.28687499999999999*_t176*_t19*_t44*gaa + 0.047812500000000001*_t18*_t19*_t44*_t550 + 0.047812500000000001*_t18*_t19*_t44*_t551 + 0.28687499999999999*_t19*_t44*_t66 + 0.28687499999999999*_t19*_t44*_t68 - _t509*_t544 - _t512*_t544 - _t515*_t770 - _t521*_t771 - _t522*_t771 - _t57*my_piecewise3(_t20, 0, -_hc0[5]*_t1216 + (0.1e1 / 0.4e1)*_hc0[9]*_t14*_t547*_t87 - _t120*_t1222 - _t1217*_t508 - _t54*(_hc0[19]*_t1220 - _hc0[22]*_t1221 + _t1085*_t129)) - _t57*my_piecewise3(_t20, 0, -_hc1[5]*_t1216 + (0.1e1 / 0.4e1)*_hc1[9]*_t14*_t547*_t87 - _t120*_t1223 - _t1217*_t511 - _t54*(_hc1[19]*_t1220 - _hc1[22]*_t1221 + _t1087*_t129)) - _t94*(_hc2[136]*_t1220 + _hc2[146]*_t1220 + _hc2[161]*_t1219 + _t1110*_t128 + _t1121*_t129 + _t1127*_t129 - _t415*_t543 - _t437*_t545 - _t446*_t545));
  const double d4F_dna_dgaa2_dta = _t557 + na*(-_t1137*_t553 - _t1137*_t556 - _t1238*_t40 - _t1240*_t41 - _t1241*_t41 + 0.19125*_t153*_t24*_t70*gaa + 0.19125*_t156*_t24*_t70*gaa + (0.1e1 / 0.3e1)*_t158*_t166*_t32 - _t161*(_t1147*_t128 + _t1164*_t129 + _t1165*_t129 - _t168*_t469 - _t169*_t480 - _t169*_t482) - _t161*(_t1150*_t128 + _t1169*_t129 + _t1170*_t129 - _t168*_t470 - _t169*_t490 - _t169*_t491) + (0.1e1 / 0.3e1)*_t163*_t166*_t32*_t6 + (0.1e1 / 0.3e1)*_t164*_t166*_t32*_t6 - _t175*_t524 - _t176*_t524 + 0.047812500000000001*_t18*_t24*_t509*_t70 + 0.047812500000000001*_t18*_t24*_t512*_t70 + 0.095625000000000002*_t24*_t50*_t70 + 0.095625000000000002*_t24*_t56*_t70 - _t358*_t527 - _t359*_t531 - _t359*_t532 - _t456 - _t457 - _t517 - _t519 - _t94*(_t1161*_t128 + _t1172*_t129 + _t1178*_t129 - _t168*_t475 - _t169*_t497 - _t169*_t500));
  const double d4F_dna_dgaa_dta2 = -_t562 + na*(-_t1133 - _t1134 - _t1136*_t558 - _t1138*_t558 - _t1244*_t40 - _t1246*_t41 - _t1247*_t41 - _t130*_t534 - _t131*_t538 - _t131*_t539 - _t153*_t561 - _t156*_t561 - _t161*(_t1183*_t128 + _t1193*_t129 + _t1195*_t129) - _t161*(_t1184*_t128 + _t1202*_t129 + _t1203*_t129) + 0.28687499999999999*_t18*_t185*_t44*_t66 + 0.28687499999999999*_t18*_t185*_t44*_t68 + 0.57374999999999998*_t185*_t21*_t44*gaa + 0.57374999999999998*_t185*_t27*_t44*gaa - _t94*(_t1189*_t128 + _t1208*_t129 + _t1210*_t129));
  const double d4F_dna_dta3 = _t565 + na*(-_t1248*_t184 - _t1248*_t189 - _t1249*_t40 - _t1251*_t161 - _t1252*_t161 - _t1253*_t41 - _t1254*_t41 + 0.57374999999999998*_t18*_t24*_t50*_t563 + 0.57374999999999998*_t18*_t24*_t56*_t563 - _t195*_t536 - _t195*_t537 - _t94*(_t1191*_t16 + _t1201*_t16));
  const double d4F_dgaa4 = na*(-_hc2[70]*_t1256 - _t1212*_t1256 - _t1214*_t1256 + (0.1e1 / 0.2e1)*_t1230*_t58*_t8 + (0.1e1 / 0.2e1)*_t1232*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_t1233*_t58*_t6*_t8 - _t1257*_t175 - _t1257*_t176 - _t1258*_t550 - _t1258*_t551 - _t1262*_t515 - _t1263*_t521 - _t1263*_t522 + (0.9e1 / 0.8e1)*_t134*_t541*_t8 + (0.9e1 / 0.8e1)*_t142*_t541*_t6*_t8 + (0.9e1 / 0.8e1)*_t143*_t541*_t6*_t8 - _t57*my_piecewise3(_t20, 0, (0.9e1 / 0.32e2)*_hc0[9]*_t1260*_t14*_t35 + (0.1e1 / 0.4e1)*_t1222*_t58*_t6*_t8 - _t1259*_t47 - _t1261*_t508) - _t57*my_piecewise3(_t20, 0, (0.9e1 / 0.32e2)*_hc1[9]*_t1260*_t14*_t35 + (0.1e1 / 0.4e1)*_t1223*_t58*_t6*_t8 - _t1259*_t55 - _t1261*_t511));
  const double d4F_dgaa3_dta = na*(_t1219*_t158 + _t1220*_t163 + _t1220*_t164 + _t1238*_t128 + _t1240*_t129 + _t1241*_t129 + _t1264*_t175 + _t1264*_t176 + _t182*_t550 + _t182*_t551 - _t527*_t543 - _t531*_t545 - _t532*_t545 + 0.28687499999999999*_t554*_t66 + 0.28687499999999999*_t554*_t68);
  const double d4F_dgaa2_dta2 = na*((0.1e1 / 0.2e1)*_t1244*_t58*_t8 + (0.1e1 / 0.2e1)*_t1246*_t58*_t6*_t8 + (0.1e1 / 0.2e1)*_t1247*_t58*_t6*_t8 - _t1265*_t553 - _t1265*_t556 - _t168*_t534 - _t169*_t538 - _t169*_t539 - _t175*_t561 - _t176*_t561 - _t559 - _t560);
  const double d4F_dgaa_dta3 = na*(_t1249*_t128 + _t1253*_t129 + _t1254*_t129 + _t1266*_t21 + _t1266*_t27 + _t1267*_t66 + _t1267*_t68);
  const double d4F_dta4 = na*(_t1251*_t14*_t15 + _t1252*_t14*_t15 - _t1268*_t184 - _t1268*_t189);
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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t6 = (0.1e1 / (POW_1_3(_t2)));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(0.12e2);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = sqrt(gaa);
  const double _t13 = (0.1e1 / (na * POW_1_3(na)));
  const double _t14 = _t12*_t13;
  const double _t15 = -_t4;
  const double _t17 = sqrt(gbb);
  const double _t18 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t19 = _t17*_t18;
  const double _t20 = POW_1_3(0.6e1);
  const double _t21 = _t20*_t8;
  const double _t22 = _t21*_t7;
  const double _t23 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t24 = gaa + 0.2e1*gab + gbb;
  const double _t25 = sqrt(_t24);
  const double _t26 = _t23*_t25;
  const double _t27 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = _t27*ta;
  const double _t29 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = _t29*tb;
  const double _t31 = (0.1e1 / (na * na));
  const double _t32 = (0.1e1 / (ta * ta));
  const double _t33 = 0.2e1*na;
  const double _t34 = na <= p->dens_threshold || _t3*_t33 <= p->zeta_threshold;
  const double _t39 = (gaa * gaa);
  const double _t40 = 0.02390625*_t39;
  const double _t42 = (0.1e1 / (nb * nb));
  const double _t43 = (0.1e1 / (tb * tb));
  const double _t44 = 0.2e1*nb;
  const double _t45 = nb <= p->dens_threshold || _t3*_t44 <= p->zeta_threshold;
  const double _t50 = (gbb * gbb);
  const double _t51 = 0.02390625*_t50;
  double _hc0[15];
  opz_pow_n_m1(p, _t4, 0.1e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, _t4, -0.1e1 / 0.3e1, _hc1);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t35 = _hc0[0] + 0.1e1;
  const double _t36 = (0.1e1 / 0.2e1)*_t35;
  double _hc2[126];
  f_pbe(p, _t11*_t5, 0.1e1, _t14, 0, 0, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, _t15, 0.1e1, _hc3);
  double _hc4[15];
  opz_pow_n_m1(p, _t15, -0.1e1 / 0.3e1, _hc4);
  const double _t16 = _hc4[0] + 0.1e1;
  const double _t37 = my_piecewise3(_t34, 0, _hc2[0]*_t36);
  const double _t38 = _t32*_t37;
  const double _t41 = _t31*_t38*_t40;
  const double _t46 = _hc3[0] + 0.1e1;
  const double _t47 = (0.1e1 / 0.2e1)*_t46;
  double _hc5[126];
  f_pbe(p, _t11*_t16, -0.1e1, _t19, 0, 0, _hc5);
  double _hc6[330];
  pkzb_perp(p, _t22, _t4, _t26, _t14, _t19, _t28, _t30, _hc6);
  const double _t48 = my_piecewise3(_t45, 0, _hc5[0]*_t47);
  const double _t49 = _t43*_t48;
  const double _t52 = _t42*_t49*_t51;
  const double zk = _hc6[0] - _t41 - _t52;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t53 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t55 = (0.4e1 / 0.3e1)*_t25;
  const double _t57 = (0.1e1 / 0.6e1)*_t23;
  const double _t59 = -_t3;
  const double _t60 = (0.1e1 / (_t2 * _t2));
  const double _t61 = _t1*_t60;
  const double _t62 = _t59 + _t61;
  const double _t63 = -_t62;
  const double _t64 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t65 = _t12*_t64;
  const double _t66 = (0.4e1 / 0.3e1)*_t65;
  const double _t67 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = (0.5e1 / 0.3e1)*_t67;
  const double _t73 = _t10*_t23;
  const double _t74 = (0.1e1 / 0.6e1)*_t73;
  const double _t80 = _t31*_t32;
  const double _t81 = _t40*_t80;
  const double _t89 = _t42*_t43;
  const double _t90 = _t51*_t89;
  const double _t91 = (0.1e1 / (na * na * na));
  const double _t94 = _t3 + _t61;
  const double _t95 = -_t94;
  const double _t97 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t98 = (0.4e1 / 0.3e1)*_t97;
  const double _t99 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t100 = (0.5e1 / 0.3e1)*_t99;
  const double _t108 = _t17*_t98;
  const double _t113 = (0.1e1 / (nb * nb * nb));
  const double _t115 = (0.1e1 / (_t12));
  const double _t117 = (0.1e1 / 0.2e1)*_t13;
  const double _t118 = (0.1e1 / (_t25));
  const double _t122 = 0.047812500000000001*_t31;
  const double _t124 = (0.1e1 / 0.4e1)*_t13;
  const double _t129 = (0.1e1 / (_t17));
  const double _t131 = (0.1e1 / 0.2e1)*_t18;
  const double _t132 = 0.047812500000000001*_t42;
  const double _t134 = (0.1e1 / 0.4e1)*_t18;
  const double _t139 = (0.1e1 / (ta * ta * ta));
  const double _t141 = _t122*_t39;
  const double _t143 = (0.1e1 / (tb * tb * tb));
  const double _t145 = _t132*_t50;
  const double _t70 = _hc0[5]*_t63;
  const double _t75 = -_t5*_t74;
  const double _t76 = _hc1[5]*_t11;
  const double _t77 = _t63*_t76 + _t75;
  const double _t102 = _hc0[5]*_t95;
  const double _t103 = _t75 + _t76*_t95;
  const double _t71 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t72 = _hc2[15]*_t66;
  const double _t78 = _hc2[70]*_t77 - _t72;
  const double _t79 = my_piecewise3(_t34, 0, _t36*_t78 + _t70*_t71);
  const double _t84 = -_t16*_t74;
  const double _t85 = _hc4[5]*_t62;
  const double _t86 = _t11*_t85 + _t84;
  const double _t104 = _hc2[70]*_t36;
  const double _t105 = my_piecewise3(_t34, 0, _t102*_t71 + _t103*_t104);
  const double _t106 = _hc3[5]*_t94;
  const double _t109 = _hc4[5]*_t94;
  const double _t110 = _t109*_t11 + _t84;
  const double _t123 = _t122*_t38;
  const double _t125 = _hc2[15]*_t115;
  const double _t126 = _t124*_t125;
  const double _t127 = my_piecewise3(_t34, 0, _t126*_t35);
  const double _t140 = _t139*_t37;
  const double _t54 = _hc6[70]*_t53;
  const double _t56 = _hc6[210]*_t21;
  const double _t58 = _t54*_t55 + _t56*_t57;
  const double _t69 = _hc6[5]*_t68;
  const double _t82 = _hc3[5]*_hc5[0];
  const double _t83 = (0.1e1 / 0.2e1)*_t82;
  const double _t87 = _hc5[70]*_t47;
  const double _t88 = my_piecewise3(_t45, 0, _t62*_t83 + _t86*_t87);
  const double _t92 = -_hc6[126]*_t63 + _hc6[35]*_t66 - 0.047812500000000001*_t32*_t37*_t39*_t91 + _t69*ta + _t79*_t81 + _t88*_t90;
  const double _t93 = _hc6[0] - _t41 - _t52;
  const double _t96 = _hc6[15]*_t17;
  const double _t101 = _hc6[1]*_t100;
  const double _t107 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t111 = -_hc5[15]*_t108 + _hc5[70]*_t110;
  const double _t112 = my_piecewise3(_t45, 0, _t106*_t107 + _t111*_t47);
  const double _t114 = -_hc6[126]*_t95 + _t101*tb + _t105*_t81 + _t112*_t90 - 0.047812500000000001*_t113*_t43*_t48*_t50 + _t96*_t98;
  const double _t116 = _hc6[35]*_t115;
  const double _t119 = _hc6[70]*_t118;
  const double _t120 = _t119*_t23;
  const double _t121 = (0.1e1 / 0.2e1)*_t120;
  const double _t128 = _t116*_t117 + _t121 - _t123*gaa - _t127*_t81;
  const double _t130 = _hc6[15]*_t129;
  const double _t133 = _t132*_t49;
  const double _t135 = _hc5[15]*_t129;
  const double _t136 = _t134*_t135;
  const double _t137 = my_piecewise3(_t45, 0, _t136*_t46);
  const double _t138 = _t121 + _t130*_t131 - _t133*gbb - _t137*_t90;
  const double _t142 = _hc6[5]*_t27 + _t140*_t141;
  const double _t144 = _t143*_t48;
  const double _t146 = _hc6[1]*_t29 + _t144*_t145;
  const double dF_dna = _t2*(-_t58 - _t92) + _t93;
  const double dF_dnb = _t2*(-_t114 - _t58) + _t93;
  const double dF_dgaa = _t128*_t2;
  const double dF_dgab = _t119*_t6;
  const double dF_dgbb = _t138*_t2;
  const double dF_dta = _t142*_t2;
  const double dF_dtb = _t146*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t147 = 0.2e1*_t60;
  const double _t148 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t149 = 0.2e1*_t148;
  const double _t150 = _t1*_t149;
  const double _t151 = -_t147 + _t150;
  const double _t154 = _t53*_t55;
  const double _t155 = _t21*_t57;
  const double _t177 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t178 = (0.28e2 / 0.9e1)*_t177;
  const double _t179 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t180 = (0.40e2 / 0.9e1)*_t179;
  const double _t186 = _t32*_t91;
  const double _t187 = 0.095625000000000002*_t186;
  const double _t189 = (0.1e1 / (na * na * na * na));
  const double _t191 = 0.1434375*_t39;
  const double _t195 = (_t63 * _t63);
  const double _t197 = _t12*_t178;
  const double _t205 = _t10*_t53;
  const double _t206 = (0.2e1 / 0.9e1)*_t205;
  const double _t216 = -_t151;
  const double _t217 = (_t62 * _t62);
  const double _t232 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t233 = (0.28e2 / 0.9e1)*_t232;
  const double _t234 = (0.2e1 / 0.9e1)*_t53;
  const double _t236 = (0.8e1 / 0.3e1)*_t65;
  const double _t237 = (0.10e2 / 0.3e1)*_t67;
  const double _t239 = _t122*_t32;
  const double _t241 = _t132*_t43;
  const double _t243 = (0.8e1 / 0.3e1)*_t25;
  const double _t244 = (0.1e1 / 0.3e1)*_t23;
  const double _t256 = 0.047812500000000001*_t186*_t39;
  const double _t258 = 0.047812500000000001*_t50;
  const double _t264 = _t10*_t232;
  const double _t269 = _t63*_t95;
  const double _t274 = _t62*_t94;
  const double _t291 = _t147 + _t150;
  const double _t301 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t302 = (0.28e2 / 0.9e1)*_t301;
  const double _t303 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t304 = (0.40e2 / 0.9e1)*_t303;
  const double _t307 = 0.095625000000000002*_t113;
  const double _t308 = _t307*_t50;
  const double _t309 = (0.1e1 / (nb * nb * nb * nb));
  const double _t311 = 0.1434375*_t50;
  const double _t312 = (_t95 * _t95);
  const double _t320 = (_t94 * _t94);
  const double _t321 = -_t291;
  const double _t322 = _t17*_t302;
  const double _t332 = (0.8e1 / 0.3e1)*_t97;
  const double _t333 = (0.10e2 / 0.3e1)*_t99;
  const double _t339 = _t115*_t117;
  const double _t341 = _t118*_t23;
  const double _t342 = (0.1e1 / 0.2e1)*_t341;
  const double _t351 = (0.2e1 / 0.3e1)*_t64;
  const double _t357 = (0.2e1 / 0.3e1)*_t179;
  const double _t359 = _t115*_t351;
  const double _t364 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t365 = (0.4e1 / 0.3e1)*_t364;
  const double _t369 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t370 = (0.1e1 / 0.6e1)*_t21;
  const double _t371 = _t369*_t370;
  const double _t374 = _t129*_t131;
  const double _t384 = _t129*_t134;
  const double _t395 = _t115*_t124;
  const double _t400 = (0.2e1 / 0.3e1)*_t97;
  const double _t403 = (0.4e1 / 0.3e1)*_t17;
  const double _t406 = (0.2e1 / 0.3e1)*_t303;
  const double _t408 = _t129*_t400;
  const double _t414 = (0.4e1 / 0.3e1)*_t189;
  const double _t415 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t417 = (0.5e1 / 0.3e1)*ta;
  const double _t419 = 0.095625000000000002*_t39;
  const double _t422 = _t29*_t66;
  const double _t424 = _t68*ta;
  const double _t427 = _t309*_t403;
  const double _t428 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t430 = (0.5e1 / 0.3e1)*tb;
  const double _t432 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t434 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t438 = 0.095625000000000002*_t80;
  const double _t440 = _t124*_t432;
  const double _t441 = (0.1e1 / (gaa));
  const double _t446 = (0.1e1 / (_t24));
  const double _t454 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t456 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t458 = 0.095625000000000002*_t89;
  const double _t459 = _t458*gbb;
  const double _t460 = _t134*_t456;
  const double _t461 = (0.1e1 / (gbb));
  const double _t467 = (0.1e1 / 0.2e1)*_t91;
  const double _t469 = 0.095625000000000002*_t31;
  const double _t471 = _t139*_t141;
  const double _t475 = _t118*_t6;
  const double _t480 = (0.1e1 / 0.2e1)*_t113;
  const double _t481 = 0.095625000000000002*_t42;
  const double _t483 = _t143*_t145;
  const double _t485 = (0.1e1 / (ta * ta * ta * ta));
  const double _t486 = _t31*_t485;
  const double _t490 = (0.1e1 / (tb * tb * tb * tb));
  const double _t491 = _t42*_t490;
  const double _t207 = _t206*_t5;
  const double _t208 = _hc1[5]*_t73;
  const double _t209 = (0.1e1 / 0.3e1)*_t208;
  const double _t210 = _hc1[9]*_t195;
  const double _t211 = _t11*_t210;
  const double _t212 = _t151*_t76 + _t207 - _t209*_t63 + _t211;
  const double _t262 = (0.1e1 / 0.2e1)*_t70;
  const double _t263 = (0.1e1 / 0.2e1)*_t102;
  const double _t265 = _hc1[5]*_t264;
  const double _t266 = _t1*_t265;
  const double _t267 = _hc1[5]*_t74;
  const double _t268 = _hc1[9]*_t11;
  const double _t270 = _t207 + _t266 - _t267*_t63 - _t267*_t95 + _t268*_t269;
  const double _t313 = (_t103 * _t103);
  const double _t315 = _t208*_t95;
  const double _t316 = _hc1[9]*_t312;
  const double _t317 = _t11*_t316;
  const double _t318 = _t207 + _t291*_t76 - 0.1e1 / 0.3e1*_t315 + _t317;
  const double _t394 = _t103*_t35;
  const double _t188 = _t39*_t79;
  const double _t190 = _t189*_t38;
  const double _t192 = _t190*_t191;
  const double _t193 = _hc0[5]*_hc2[0];
  const double _t194 = (0.1e1 / 0.2e1)*_t193;
  const double _t196 = _hc0[9]*_t71;
  const double _t198 = _hc2[15]*_t197;
  const double _t199 = -_hc2[25]*_t66 + _hc2[80]*_t77;
  const double _t200 = (0.4e1 / 0.3e1)*_hc2[80];
  const double _t201 = _t200*_t65;
  const double _t202 = -_t201;
  const double _t203 = _hc2[105]*_t77;
  const double _t204 = _t202 + _t203;
  const double _t213 = _hc2[70]*_t212 + _t198 - _t199*_t66 + _t204*_t77;
  const double _t214 = my_piecewise3(_t34, 0, _t151*_t194 + _t195*_t196 + _t213*_t36 + _t70*_t78);
  const double _t215 = _t214*_t81;
  const double _t219 = (_t86 * _t86);
  const double _t220 = _t219*_t47;
  const double _t221 = _hc3[5]*_t62;
  const double _t223 = _t16*_t206;
  const double _t224 = _t73*_t85;
  const double _t225 = (0.1e1 / 0.3e1)*_t224;
  const double _t226 = _hc4[5]*_t216;
  const double _t227 = _hc4[9]*_t217;
  const double _t228 = _t11*_t226 + _t11*_t227 + _t223 - _t225;
  const double _t240 = _t239*_t79;
  const double _t259 = _t148*_t193;
  const double _t260 = _t196*_t63;
  const double _t261 = _hc2[70]*_t103;
  const double _t271 = _hc2[70]*_t270 - _t103*_t201 + _t103*_t203;
  const double _t272 = my_piecewise3(_t34, 0, _t1*_t259 + _t260*_t95 + _t261*_t262 + _t263*_t78 + _t271*_t36);
  const double _t275 = (0.1e1 / 0.2e1)*_t106;
  const double _t280 = _hc4[5]*_t264;
  const double _t281 = _t1*_t280;
  const double _t282 = (0.1e1 / 0.2e1)*_hc4[9]*_t6*_t62*_t8*_t9*_t94 - _t109*_t74 + (0.2e1 / 0.9e1)*_t16*_t53*_t8*_t9 - _t281 - _t74*_t85;
  const double _t314 = _hc2[105]*_t36;
  const double _t319 = my_piecewise3(_t34, 0, _t102*_t261 + _t104*_t318 + _t194*_t291 + _t196*_t312 + _t313*_t314);
  const double _t324 = _t109*_t73;
  const double _t325 = (0.1e1 / 0.3e1)*_t324;
  const double _t326 = _hc4[9]*_t320;
  const double _t327 = _hc4[5]*_t11;
  const double _t328 = _t11*_t326 + _t223 + _t321*_t327 - _t325;
  const double _t335 = _t105*_t239;
  const double _t358 = _hc2[25]*_t357;
  const double _t360 = _hc2[15]*_t359 + _t358;
  const double _t361 = (0.1e1 / 0.2e1)*_hc2[80]*_t115*_t13*_t77 - _t360;
  const double _t362 = my_piecewise3(_t34, 0, _t126*_t70 + _t36*_t361);
  const double _t383 = _t46*_t86;
  const double _t396 = _hc2[80]*_t395;
  const double _t397 = my_piecewise3(_t34, 0, _t102*_t126 + _t394*_t396);
  const double _t418 = _t140*_t91;
  const double _t439 = _t127*gaa;
  const double _t442 = -_hc2[15]*_t440 + (0.1e1 / 0.4e1)*_hc2[25]*_t441*_t67;
  const double _t443 = my_piecewise3(_t34, 0, _t36*_t442);
  const double _t444 = _t443*_t80;
  const double _t470 = _t140*_t469;
  const double _t487 = _t37*_t486;
  const double _t152 = _hc6[126]*_t151;
  const double _t153 = _hc6[130]*_t68;
  const double _t156 = _hc6[161]*_t154 + _hc6[266]*_t155;
  const double _t157 = -_hc6[146]*_t66 + _hc6[182]*_t63 - _t153*ta - _t156;
  const double _t158 = _t157*_t63;
  const double _t159 = _hc6[9]*_t68;
  const double _t160 = _hc6[74]*_t154;
  const double _t161 = _hc6[214]*_t155;
  const double _t162 = _t160 + _t161;
  const double _t163 = _hc6[130]*_t63 - _hc6[39]*_t66 - _t159*ta - _t162;
  const double _t164 = _t163*_t68;
  const double _t165 = _t164*ta;
  const double _t166 = _hc6[39]*_t68;
  const double _t167 = _hc6[230]*_t155 + _hc6[90]*_t154;
  const double _t168 = _hc6[146]*_t63 - _hc6[55]*_t66 - _t166*ta - _t167;
  const double _t169 = _t168*_t66;
  const double _t170 = _hc6[90]*_t66;
  const double _t171 = _hc6[74]*_t68;
  const double _t172 = _t171*ta;
  const double _t173 = _hc6[105]*_t154 + _hc6[245]*_t155;
  const double _t174 = _hc6[161]*_t63 - _t170 - _t172 - _t173;
  const double _t175 = _t154*_t174;
  const double _t176 = _hc6[35]*_t12;
  const double _t181 = _hc6[5]*_t180;
  const double _t182 = _hc6[214]*_t68;
  const double _t183 = _hc6[245]*_t154 + _hc6[294]*_t155;
  const double _t184 = -_hc6[230]*_t66 + _hc6[266]*_t63 - _t182*ta - _t183;
  const double _t185 = _t155*_t184;
  const double _t218 = _hc3[9]*_t107;
  const double _t222 = _hc5[70]*_t86;
  const double _t229 = my_piecewise3(_t45, 0, _hc5[105]*_t220 + _t216*_t83 + _t217*_t218 + _t221*_t222 + _t228*_t87);
  const double _t230 = _t229*_t90;
  const double _t231 = _hc6[70]*_t25;
  const double _t235 = _t231*_t233 + _t234*_t56;
  const double _t238 = _hc6[5]*_t237;
  const double _t242 = _t241*_t88;
  const double _t245 = _t243*_t54 + _t244*_t56;
  const double _t246 = _hc6[127]*_t100;
  const double _t247 = -_hc6[136]*_t108 + _hc6[182]*_t95 - _t156 - _t246*tb;
  const double _t248 = _t247*_t63;
  const double _t249 = _hc6[19]*_t108;
  const double _t250 = _hc6[6]*_t100;
  const double _t251 = _t250*tb;
  const double _t252 = _hc6[130]*_t95 - _t162 - _t249 - _t251;
  const double _t253 = _t252*_t68;
  const double _t254 = _hc6[36]*_t100;
  const double _t255 = _hc6[146]*_t95 - _hc6[45]*_t108 - _t167 - _t254*tb;
  const double _t257 = _t43*_t88;
  const double _t273 = _t148*_t82;
  const double _t276 = _hc3[5]*_t111;
  const double _t277 = (0.1e1 / 0.2e1)*_t276;
  const double _t278 = _hc5[105]*_t110 - _hc5[80]*_t108;
  const double _t279 = _t278*_t47;
  const double _t283 = my_piecewise3(_t45, 0, -_t1*_t273 + _t218*_t274 + _t222*_t275 + _t277*_t62 + _t279*_t86 + _t282*_t87);
  const double _t284 = _hc6[80]*_t108;
  const double _t285 = _hc6[71]*_t100;
  const double _t286 = _t285*tb;
  const double _t287 = _hc6[161]*_t95 - _t173 - _t284 - _t286;
  const double _t288 = _hc6[211]*_t100;
  const double _t289 = -_hc6[220]*_t108 + _hc6[266]*_t95 - _t183 - _t288*tb;
  const double _t290 = -_t154*_t287 - _t155*_t289 + _t235;
  const double _t292 = _hc6[126]*_t291;
  const double _t293 = _t247*_t95;
  const double _t294 = _hc6[2]*_t100;
  const double _t295 = _hc6[211]*_t155;
  const double _t296 = _hc6[71]*_t154;
  const double _t297 = _hc6[127]*_t95 - _hc6[16]*_t108 - _t294*tb - _t295 - _t296;
  const double _t298 = _t100*_t297;
  const double _t299 = _hc6[16]*_t100;
  const double _t300 = _hc6[136]*_t95 - _hc6[220]*_t155 - _hc6[25]*_t108 - _hc6[80]*_t154 - _t299*tb;
  const double _t305 = _hc6[1]*_t304;
  const double _t306 = _t112*_t43;
  const double _t310 = _t309*_t49;
  const double _t323 = -_hc5[25]*_t108 + _hc5[80]*_t110;
  const double _t329 = _hc5[15]*_t322 + _hc5[70]*_t328 - _t108*_t323 + _t110*_t278;
  const double _t330 = my_piecewise3(_t45, 0, _t106*_t111 + _t218*_t320 + _t321*_t83 + _t329*_t47);
  const double _t331 = -_t108*_t300 + _t292 + _t293 - _t298*tb + _t302*_t96 + _t305*tb + _t306*_t308 - _t310*_t311 - _t319*_t81 - _t330*_t90;
  const double _t334 = _hc6[1]*_t333;
  const double _t336 = _t112*_t241;
  const double _t337 = _t119*_t53;
  const double _t338 = (0.2e1 / 0.3e1)*_t337;
  const double _t340 = _hc6[90]*_t339;
  const double _t343 = _hc6[105]*_t342;
  const double _t344 = _t340 + _t343;
  const double _t345 = _t344*_t53;
  const double _t346 = _hc6[245]*_t342;
  const double _t347 = _hc6[230]*_t339 + _t346;
  const double _t348 = _t155*_t347 + _t338 + _t345*_t55;
  const double _t349 = _hc6[161]*_t342;
  const double _t350 = _hc6[146]*_t339 + _t349;
  const double _t352 = _hc6[90]*_t342;
  const double _t353 = _hc6[55]*_t339 + _t352;
  const double _t354 = _hc6[74]*_t342;
  const double _t355 = _hc6[39]*_t339 + _t354;
  const double _t356 = _t355*_t68;
  const double _t363 = _t116*_t351 - 0.047812500000000001*_t127*_t32*_t39*_t91 + _t240*gaa - 0.095625000000000002*_t32*_t37*_t91*gaa - _t350*_t63 + _t353*_t66 + _t356*ta + _t362*_t81;
  const double _t366 = _hc6[105]*_t365;
  const double _t367 = (0.4e1 / 0.3e1)*_t337;
  const double _t368 = _hc6[245]*_t118;
  const double _t372 = _t366 + _t367 + _t368*_t371;
  const double _t373 = -_hc6[161]*_t118*_t23*_t63 + _t170*_t341 + _t172*_t341;
  const double _t375 = _hc6[80]*_t374 + _t343;
  const double _t376 = _hc6[220]*_t374 + _t346;
  const double _t377 = _t154*_t375 + _t155*_t376 + _t338;
  const double _t378 = _hc6[136]*_t374 + _t349;
  const double _t379 = _hc6[45]*_t374 + _t352;
  const double _t380 = _hc6[19]*_t374;
  const double _t381 = _t354 + _t380;
  const double _t382 = _t381*_t68;
  const double _t385 = _hc5[80]*_t384;
  const double _t386 = my_piecewise3(_t45, 0, _t136*_t221 + _t383*_t385);
  const double _t387 = _t242*gbb - _t378*_t63 + _t379*_t66 + _t382*ta + _t386*_t90;
  const double _t388 = _hc6[80]*_t342;
  const double _t389 = _hc6[45]*_t339 + _t388;
  const double _t390 = _hc6[36]*_t339;
  const double _t391 = _hc6[71]*_t342;
  const double _t392 = _t390 + _t391;
  const double _t393 = _t100*_t392;
  const double _t398 = _t108*_t389 + _t335*gaa - _t350*_t95 + _t393*tb + _t397*_t81;
  const double _t399 = -_hc6[161]*_t118*_t23*_t95 + _t284*_t341 + _t286*_t341;
  const double _t401 = _hc6[25]*_t374 + _t388;
  const double _t402 = _t401*_t97;
  const double _t404 = _hc6[16]*_t374 + _t391;
  const double _t405 = _t100*_t404;
  const double _t407 = _hc5[25]*_t406;
  const double _t409 = -_hc5[15]*_t408 + (0.1e1 / 0.2e1)*_hc5[80]*_t110*_t129*_t18 - _t407;
  const double _t410 = my_piecewise3(_t45, 0, _t106*_t136 + _t409*_t47);
  const double _t411 = -0.047812500000000001*_t113*_t137*_t43*_t50 - 0.095625000000000002*_t113*_t43*_t48*gbb + _t130*_t400 + _t336*gbb - _t378*_t95 + _t402*_t403 + _t405*tb + _t410*_t90;
  const double _t412 = _t160*_t27 + _t161*_t27;
  const double _t413 = _hc6[39]*_t12;
  const double _t416 = _hc6[9]*_t415;
  const double _t420 = -_hc6[130]*_t27*_t63 - 0.047812500000000001*_t139*_t31*_t39*_t79 + _t413*_t414 + _t416*_t417 + _t418*_t419 + _t69;
  const double _t421 = _t29*_t295 + _t29*_t296;
  const double _t423 = _hc6[6]*_t29;
  const double _t425 = -_hc6[127]*_t29*_t63 + _hc6[36]*_t422 - 0.047812500000000001*_t143*_t42*_t50*_t88 + _t423*_t424;
  const double _t426 = -_hc6[130]*_t27*_t95 - 0.047812500000000001*_t105*_t139*_t31*_t39 + _t249*_t27 + _t251*_t27;
  const double _t429 = _hc6[2]*_t428;
  const double _t431 = -_hc6[127]*_t29*_t95 + _hc6[16]*_t427 + _t101 - 0.047812500000000001*_t112*_t143*_t42*_t50 + _t144*_t308 + _t429*_t430;
  const double _t433 = _hc6[35]*_t432;
  const double _t435 = _hc6[70]*_t434;
  const double _t436 = _t23*_t435;
  const double _t437 = (0.1e1 / 0.4e1)*_t436;
  const double _t445 = -0.1e1 / 0.2e1*_t115*_t13*_t353 - 0.1e1 / 0.2e1*_t118*_t23*_t344 + _t123 + _t124*_t433 + _t40*_t444 + _t437 + _t438*_t439;
  const double _t447 = _hc6[105]*_t446;
  const double _t448 = _t369*_t447;
  const double _t449 = -0.1e1 / 0.2e1*_t436;
  const double _t450 = _t340*_t341 + (0.1e1 / 0.2e1)*_t448 + _t449;
  const double _t451 = _t118*_t375;
  const double _t452 = _t23*_t451;
  const double _t453 = _t339*_t379 - _t437 + (0.1e1 / 0.2e1)*_t452;
  const double _t455 = _t435*_t6;
  const double _t457 = _hc6[15]*_t456;
  const double _t462 = -_hc5[15]*_t460 + (0.1e1 / 0.4e1)*_hc5[25]*_t461*_t99;
  const double _t463 = my_piecewise3(_t45, 0, _t462*_t47);
  const double _t464 = _t463*_t89;
  const double _t465 = -0.1e1 / 0.2e1*_t118*_t23*_t375 - 0.1e1 / 0.2e1*_t129*_t18*_t401 + _t133 + _t134*_t457 + _t137*_t459 + _t437 + _t464*_t51;
  const double _t466 = _hc6[39]*_t115;
  const double _t468 = _t27*_t354;
  const double _t472 = _t127*_t471 + _t466*_t467 + _t468 + _t470*gaa;
  const double _t473 = _t29*_t391;
  const double _t474 = _t29*_t390 + _t473;
  const double _t476 = _hc6[74]*_t27;
  const double _t477 = _hc6[71]*_t29;
  const double _t478 = _t27*_t380 + _t468;
  const double _t479 = _hc6[16]*_t129;
  const double _t482 = _t144*_t481;
  const double _t484 = _t137*_t483 + _t473 + _t479*_t480 + _t482*gbb;
  const double _t488 = _hc6[9]*_t177 - _t191*_t487;
  const double _t489 = _t27*_t423;
  const double _t492 = _t48*_t491;
  const double _t493 = _hc6[2]*_t301 - _t311*_t492;
  const double d2F_dna2 = 0.2e1*_hc6[126]*_t63 - _hc6[35]*_t236 + _t2*(_t152 + _t158 - _t165 - _t169 - _t175 + _t176*_t178 + _t181*ta - _t185 + _t187*_t188 - _t192 - _t215 - _t230 + _t235) - _t238*ta - _t240*_t39 - _t242*_t50 - _t245 + 0.095625000000000002*_t32*_t37*_t39*_t91;
  const double d2F_dna_dnb = -_t114 + _t2*(_hc6[126]*_t150 + _t105*_t256 + _t113*_t257*_t258 + _t248 - _t253*ta - _t255*_t66 - _t272*_t81 - _t283*_t90 + _t290) - _t245 - _t92;
  const double d2F_dnb2 = 0.2e1*_hc6[126]*_t95 + 0.095625000000000002*_t113*_t43*_t48*_t50 + _t2*(_t290 + _t331) - _t245 - _t332*_t96 - _t334*tb - _t335*_t39 - _t336*_t50;
  const double d2F_dna_dgaa = _t128 + _t2*(-_t348 - _t363);
  const double d2F_dna_dgab = _t120 + _t2*(-_t372 - _t373);
  const double d2F_dna_dgbb = _t138 + _t2*(-_t377 - _t387);
  const double d2F_dnb_dgaa = _t128 + _t2*(-_t348 - _t398);
  const double d2F_dnb_dgab = _t120 + _t2*(-_t372 - _t399);
  const double d2F_dnb_dgbb = _t138 + _t2*(-_t377 - _t411);
  const double d2F_dna_dta = _t142 + _t2*(-_t412 - _t420);
  const double d2F_dna_dtb = _t146 + _t2*(-_t421 - _t425);
  const double d2F_dnb_dta = _t142 + _t2*(-_t412 - _t426);
  const double d2F_dnb_dtb = _t146 + _t2*(-_t421 - _t431);
  const double d2F_dgaa2 = -_t2*_t445;
  const double d2F_dgaa_dgab = _t2*_t450;
  const double d2F_dgaa_dgbb = _t2*_t453;
  const double d2F_dgab2 = _t447*_t454 - _t455;
  const double d2F_dgab_dgbb = _t118*_t375*_t6 - 0.1e1 / 0.2e1*_t455;
  const double d2F_dgbb2 = -_t2*_t465;
  const double d2F_dgaa_dta = _t2*_t472;
  const double d2F_dgaa_dtb = _t2*_t474;
  const double d2F_dgab_dta = _t475*_t476;
  const double d2F_dgab_dtb = _t475*_t477;
  const double d2F_dgbb_dta = _t2*_t478;
  const double d2F_dgbb_dtb = _t2*_t484;
  const double d2F_dta2 = _t2*_t488;
  const double d2F_dta_dtb = _t2*_t489;
  const double d2F_dtb2 = _t2*_t493;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t494 = 0.6e1*_t148;
  const double _t495 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t496 = _t1*_t495;
  const double _t497 = 0.6e1*_t496;
  const double _t498 = -_t494 + _t497;
  const double _t499 = -_t498;
  const double _t521 = _t233*_t25;
  const double _t522 = _t21*_t234;
  const double _t589 = (0.280e3 / 0.27e2)*_t415;
  const double _t591 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t592 = (0.440e3 / 0.27e2)*_t591;
  const double _t603 = _t189*_t32;
  const double _t606 = (_t63 * _t63 * _t63);
  const double _t608 = 0.4e1*_t60;
  const double _t609 = 0.4e1*_t148;
  const double _t610 = _t1*_t609;
  const double _t611 = -_t608 + _t610;
  const double _t613 = (0.3e1 / 0.2e1)*_t151;
  const double _t615 = -_t1*_t60;
  const double _t616 = _t3 + _t615;
  const double _t620 = (0.3e1 / 0.2e1)*_t195;
  const double _t622 = _t12*_t589;
  const double _t623 = (0.56e2 / 0.9e1)*_t177;
  const double _t624 = _t12*_t623;
  const double _t626 = (0.14e2 / 0.27e2)*_t264;
  const double _t629 = (0.2e1 / 0.3e1)*_t205;
  const double _t633 = (0.1e1 / 0.2e1)*_t73;
  const double _t650 = (_t62 * _t62 * _t62);
  const double _t652 = -_t611;
  const double _t663 = (0.4e1 / 0.9e1)*_t205;
  const double _t664 = _t10*_t6;
  const double _t671 = (0.1e1 / 0.2e1)*_t216;
  const double _t674 = (0.1e1 / 0.2e1)*_t217;
  const double _t681 = pow(na, -0.5e1);
  const double _t682 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t683 = (0.280e3 / 0.27e2)*_t682;
  const double _t685 = (0.14e2 / 0.27e2)*_t232;
  const double _t689 = 0.5e1*_t67;
  const double _t691 = 0.4e1*_t65;
  const double _t693 = 0.4e1*_t53;
  const double _t694 = (0.28e2 / 0.3e1)*_t177;
  const double _t695 = (0.40e2 / 0.3e1)*_t179;
  const double _t698 = (0.1e1 / 0.2e1)*_t23;
  const double _t699 = 0.28687499999999999*_t186;
  const double _t701 = 0.071718749999999998*_t80;
  const double _t702 = 0.071718749999999998*_t50*_t89;
  const double _t703 = 0.43031249999999999*_t39;
  const double _t704 = (0.28e2 / 0.3e1)*_t232;
  const double _t705 = (0.2e1 / 0.3e1)*_t53;
  const double _t711 = _t243*_t53;
  const double _t716 = -0.2e1*_t148 + _t497;
  const double _t717 = -_t716;
  const double _t721 = _t191*_t603;
  const double _t722 = _t113*_t43;
  const double _t723 = _t258*_t722;
  const double _t789 = _t187*_t39;
  const double _t793 = _t217*_t94;
  const double _t805 = _t10*_t682;
  const double _t810 = _t216*_t94;
  const double _t812 = 0.2e1*_t1;
  const double _t813 = _t264*_t812;
  const double _t820 = _t59 + _t615;
  const double _t845 = _t195*_t820;
  const double _t888 = _t309*_t311;
  const double _t889 = 0.3e1*_t496;
  const double _t892 = _t312*_t616;
  const double _t894 = (0.1e1 / 0.2e1)*_t291;
  const double _t895 = (0.1e1 / 0.2e1)*_t312;
  const double _t900 = (0.11e2 / 0.3e1)*_t1;
  const double _t916 = _t320*_t62;
  const double _t949 = _t494 + _t497;
  const double _t950 = -_t949;
  const double _t970 = (0.280e3 / 0.27e2)*_t428;
  const double _t971 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t972 = (0.440e3 / 0.27e2)*_t971;
  const double _t975 = 0.43031249999999999*_t309;
  const double _t976 = (_t95 * _t95 * _t95);
  const double _t977 = _t608 + _t610;
  const double _t980 = (0.3e1 / 0.2e1)*_t291;
  const double _t982 = (0.3e1 / 0.2e1)*_t312;
  const double _t990 = (_t94 * _t94 * _t94);
  const double _t991 = -_t977;
  const double _t992 = (0.3e1 / 0.2e1)*_t320;
  const double _t993 = (0.3e1 / 0.2e1)*_t321;
  const double _t995 = _t17*_t970;
  const double _t996 = (0.56e2 / 0.9e1)*_t17*_t301;
  const double _t999 = _t94*_t991;
  const double _t1000 = _t321*_t94;
  const double _t1007 = pow(nb, -0.5e1);
  const double _t1009 = 0.5e1*_t99;
  const double _t1012 = 0.4e1*_t97;
  const double _t1013 = (0.28e2 / 0.3e1)*_t301;
  const double _t1014 = (0.40e2 / 0.3e1)*_t303;
  const double _t1016 = 0.28687499999999999*_t113;
  const double _t1017 = _t39*_t701;
  const double _t1025 = _t118*_t53;
  const double _t1026 = (0.2e1 / 0.3e1)*_t1025;
  const double _t1077 = (0.14e2 / 0.9e1)*_t177;
  const double _t1091 = (0.14e2 / 0.9e1)*_t591;
  const double _t1093 = _t1077*_t115;
  const double _t1105 = (0.14e2 / 0.9e1)*_t232;
  const double _t1109 = (0.4e1 / 0.3e1)*_t64;
  const double _t1111 = _t239*_t39;
  const double _t1113 = _t21*_t244;
  const double _t1115 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t1116 = (0.28e2 / 0.9e1)*_t1115;
  const double _t1118 = (0.2e1 / 0.9e1)*_t364;
  const double _t1121 = (0.4e1 / 0.3e1)*_t1025;
  const double _t1122 = _t118*_t371;
  const double _t1143 = _t237*ta;
  const double _t1145 = (0.8e1 / 0.3e1)*_t364;
  const double _t1146 = (0.1e1 / 0.3e1)*_t369;
  const double _t1204 = _t241*_t50;
  const double _t1247 = _t1*_t148;
  const double _t1260 = 0.2e1*_t118;
  const double _t1343 = _t17*_t332;
  const double _t1345 = _t333*tb;
  const double _t1357 = (0.14e2 / 0.9e1)*_t301;
  const double _t1359 = _t308*_t43;
  const double _t1360 = 0.19125*_t113;
  const double _t1363 = (0.14e2 / 0.9e1)*_t971;
  const double _t1365 = _t129*_t1357;
  const double _t1372 = (0.8e1 / 0.3e1)*_t17;
  const double _t1376 = _t12*_t414;
  const double _t1377 = _t415*_t417;
  const double _t1390 = (0.28e2 / 0.9e1)*_t681;
  const double _t1391 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t1393 = (0.40e2 / 0.9e1)*ta;
  const double _t1396 = 0.28687499999999999*_t39;
  const double _t1398 = _t139*_t91;
  const double _t1399 = _t1398*_t39;
  const double _t1401 = (0.8e1 / 0.3e1)*_t189;
  const double _t1402 = (0.10e2 / 0.3e1)*_t415;
  const double _t1408 = _t29*_t424;
  const double _t1412 = _t151*_t29;
  const double _t1428 = _t180*ta;
  const double _t1441 = _t1398*_t419;
  const double _t1442 = _t428*_t430;
  const double _t1451 = _t143*_t308;
  const double _t1468 = _t100*tb;
  const double _t1471 = (0.28e2 / 0.9e1)*_t1007;
  const double _t1472 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1474 = (0.40e2 / 0.9e1)*tb;
  const double _t1475 = 0.28687499999999999*_t50;
  const double _t1477 = _t1360*_t50;
  const double _t1480 = (0.10e2 / 0.3e1)*_t428;
  const double _t1487 = _t23*_t434;
  const double _t1488 = (0.1e1 / 0.4e1)*_t1487;
  const double _t1503 = (0.1e1 / 0.3e1)*_t432*_t64;
  const double _t1508 = _t438*gaa;
  const double _t1510 = (0.2e1 / 0.3e1)*_t364;
  const double _t1511 = (0.1e1 / 0.2e1)*_t1487;
  const double _t1512 = _t369*_t446;
  const double _t1513 = (0.1e1 / 0.2e1)*_t1512;
  const double _t1537 = pow(_t2, -0.5e1);
  const double _t1538 = (0.4e1 / 0.3e1)*_t1537;
  const double _t1541 = _t370*_t495;
  const double _t1594 = (0.1e1 / 0.3e1)*_t456*_t97;
  const double _t1600 = _t115*_t467;
  const double _t1609 = (0.2e1 / 0.3e1)*_t189;
  const double _t1647 = _t129*_t480;
  const double _t1675 = (0.2e1 / 0.3e1)*_t309;
  const double _t1681 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1682 = (0.4e1 / 0.3e1)*_t1681;
  const double _t1683 = pow(na, -0.6e1);
  const double _t1687 = _t27*_t29;
  const double _t1692 = _t301*_t66;
  const double _t1694 = _t311*_t491;
  const double _t1696 = _t191*_t486;
  const double _t1699 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1700 = _t1699*_t403;
  const double _t1701 = pow(nb, -0.6e1);
  const double _t1704 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1705 = pow(_t24, -0.5e1 / 0.2e1);
  const double _t1707 = _t117*_t432;
  const double _t1709 = 0.1434375*_t80;
  const double _t1712 = _t1709*gaa;
  const double _t1714 = (0.3e1 / 0.8e1)*_t13;
  const double _t1715 = _t1704*_t1714;
  const double _t1716 = (0.1e1 / (_t39));
  const double _t1717 = (0.1e1 / 0.4e1)*_t1716*_t67;
  const double _t1721 = (0.1e1 / (_t24 * _t24));
  const double _t1748 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1749 = _t131*_t456;
  const double _t1751 = 0.1434375*_t89;
  const double _t1753 = _t1751*gbb;
  const double _t1755 = (0.3e1 / 0.8e1)*_t18;
  const double _t1756 = _t1748*_t1755;
  const double _t1757 = (0.1e1 / (_t50));
  const double _t1758 = (0.1e1 / 0.4e1)*_t1757*_t99;
  const double _t1762 = (0.1e1 / 0.4e1)*_t91;
  const double _t1765 = _t139*_t31;
  const double _t1770 = _t115*_t91;
  const double _t1781 = _t446*_t454;
  const double _t1783 = _t434*_t6;
  const double _t1789 = (0.1e1 / 0.4e1)*_t456;
  const double _t1790 = _t143*_t42;
  const double _t1791 = 0.19125*gbb;
  const double _t1792 = _t1790*_t1791;
  const double _t1795 = (0.1e1 / 0.2e1)*_t591;
  const double _t1805 = _t27*_t475;
  const double _t1810 = (0.1e1 / 0.2e1)*_t971;
  const double _t1813 = 0.57374999999999998*_t39;
  const double _t1814 = pow(ta, -0.5e1);
  const double _t1815 = _t1814*_t31;
  const double _t1816 = _t1813*_t1815;
  const double _t1820 = pow(tb, -0.5e1);
  const double _t1822 = 0.57374999999999998*_t50;
  const double _t1823 = _t1822*_t42;
  const double _t614 = _t73*(-0.1e1 / 0.6e1*_hc1[0] - 0.1e1 / 0.6e1);
  const double _t617 = _t614 + _t616*_t76;
  const double _t621 = (0.3e1 / 0.2e1)*_t70;
  const double _t625 = 0.2e1*_t212;
  const double _t627 = _t5*_t626;
  const double _t628 = -_t627;
  const double _t630 = _hc1[5]*_t63;
  const double _t631 = _hc1[12]*_t606;
  const double _t632 = (0.1e1 / 0.2e1)*_t208;
  const double _t634 = _t268*_t63;
  const double _t635 = _t11*_t631 - _t151*_t632 + _t151*_t634 - _t210*_t633 + _t499*_t76 + _t611*_t634 + _t628 + _t629*_t630;
  const double _t818 = _hc0[9]*_t63;
  const double _t825 = _t614 + _t76*_t820;
  const double _t827 = _hc0[9]*_t195;
  const double _t828 = (0.1e1 / 0.2e1)*_t827;
  const double _t838 = (0.2e1 / 0.3e1)*_hc1[5];
  const double _t839 = _t805*_t838;
  const double _t840 = _hc1[5]*_t95;
  const double _t841 = _hc1[9]*_t63;
  const double _t842 = _hc1[9]*_t73;
  const double _t843 = (0.1e1 / 0.3e1)*_t842;
  const double _t844 = _t269*_t843;
  const double _t846 = _hc1[12]*_t11;
  const double _t847 = _t268*_t95;
  const double _t848 = -_t1*_t839 - _t151*_t267 + _t151*_t847 + _t206*_t840 - _t210*_t74 + _t628 + _t630*_t663 + _t717*_t76 + _t813*_t841 - _t844 + _t845*_t846;
  const double _t890 = _hc0[9]*_t95;
  const double _t896 = _t818*_t95;
  const double _t898 = 0.2e1*_t103;
  const double _t899 = _hc1[5]*_t805;
  const double _t901 = (0.1e1 / 0.2e1)*_hc1[12]*_t312*_t6*_t616*_t8*_t9 + (0.2e1 / 0.9e1)*_hc1[5]*_t53*_t63*_t8*_t9 + (0.4e1 / 0.9e1)*_hc1[5]*_t53*_t8*_t9*_t95 + 0.2e1*_hc1[9]*_t1*_t232*_t8*_t9*_t95 + (0.1e1 / 0.2e1)*_hc1[9]*_t291*_t6*_t63*_t8*_t9 - _t265 - _t267*_t291 - _t316*_t74 - _t627 - _t844 - _t899*_t900;
  const double _t978 = (_t103 * _t103 * _t103);
  const double _t981 = (0.3e1 / 0.2e1)*_t102;
  const double _t983 = _hc1[5]*_t664;
  const double _t984 = _t73*_t838;
  const double _t985 = _t291*_t983 + _t316*_t664 + _t5*_t663 - _t95*_t984;
  const double _t987 = _hc1[12]*_t976;
  const double _t988 = _t11*_t987 - _t208*_t894 + _t291*_t847 + _t628 + _t629*_t840 + _t76*_t950 - _t842*_t895 + _t847*_t977;
  const double _t1090 = _hc0[5]*_t151;
  const double _t1248 = _hc0[5]*_t1247;
  const double _t1323 = _hc0[9]*_t312;
  const double _t1324 = _t35*_t395;
  const double _t604 = _t188*_t603;
  const double _t605 = 0.43031249999999999*_t604;
  const double _t607 = _hc0[12]*_t71;
  const double _t612 = _hc0[5]*_t78;
  const double _t618 = _hc2[70]*_t617 - _t72;
  const double _t619 = _hc0[9]*_t618;
  const double _t636 = -_hc2[31]*_t66 + _hc2[86]*_t77;
  const double _t637 = _hc2[86]*_t66;
  const double _t638 = _hc2[111]*_t77;
  const double _t639 = -_t637 + _t638;
  const double _t640 = _hc2[80]*_t212;
  const double _t641 = _hc2[25]*_t197 - _t636*_t66 + _t639*_t77 + _t640;
  const double _t642 = _hc2[80]*_t197;
  const double _t643 = _hc2[111]*_t66;
  const double _t644 = _hc2[120]*_t77 - _t643;
  const double _t645 = _hc2[105]*_t212;
  const double _t646 = -_t639*_t66 + _t642 + _t644*_t77 + _t645;
  const double _t647 = -_hc2[15]*_t622 + _hc2[70]*_t635 + _t199*_t624 + _t204*_t625 - _t641*_t66 + _t646*_t77;
  const double _t648 = my_piecewise3(_t34, 0, _t151*_t260 + _t194*_t499 + _t213*_t621 + _t260*_t611 + _t36*_t647 + _t606*_t607 + _t612*_t613 + _t619*_t620);
  const double _t649 = _t648*_t81;
  const double _t654 = (_t86 * _t86 * _t86);
  const double _t655 = _t47*_t654;
  const double _t657 = _hc3[5]*_t216;
  const double _t659 = (0.3e1 / 0.2e1)*_t221;
  const double _t660 = _hc3[9]*_t217;
  const double _t665 = _t226*_t664;
  const double _t666 = _t227*_t664;
  const double _t667 = _t16*_t663 - 0.2e1 / 0.3e1*_t224 + _t665 + _t666;
  const double _t668 = _t47*_t86;
  const double _t670 = -_t16*_t626;
  const double _t672 = _hc4[5]*_t73;
  const double _t673 = _hc4[12]*_t650;
  const double _t675 = _hc4[9]*_t73;
  const double _t676 = _hc4[9]*_t11;
  const double _t677 = _t62*_t676;
  const double _t678 = _t11*_t673 + _t216*_t677 + _t327*_t498 + _t629*_t85 + _t652*_t677 + _t670 - _t671*_t672 - _t674*_t675;
  const double _t700 = _t214*_t39;
  const double _t714 = _t239*_t272;
  const double _t715 = _t39*_t714;
  const double _t795 = _t106*_t219;
  const double _t804 = _hc4[9]*_t6*_t62*_t8*_t9*_t94 + (0.4e1 / 0.9e1)*_t16*_t53*_t8*_t9 - _t225 - 0.2e1*_t281 - _t325;
  const double _t806 = _hc4[5]*_t805;
  const double _t807 = (0.2e1 / 0.3e1)*_t806;
  const double _t808 = _t663*_t85;
  const double _t809 = _hc4[12]*_t11;
  const double _t811 = _hc4[9]*_t62;
  const double _t814 = _t274*_t675;
  const double _t815 = _t670 - 0.1e1 / 0.3e1*_t814;
  const double _t816 = _t1*_t807 + _t109*_t206 - _t226*_t74 - _t227*_t74 + _t327*_t716 + _t676*_t810 + _t793*_t809 + _t808 - _t811*_t813 + _t815;
  const double _t819 = _hc2[0]*_t818;
  const double _t821 = _t195*_t607;
  const double _t822 = _t196*_t95;
  const double _t823 = _hc0[5]*_t261;
  const double _t824 = (0.1e1 / 0.2e1)*_t823;
  const double _t826 = _hc2[70]*_t825;
  const double _t829 = _t78*_t818;
  const double _t830 = _t103*_t638;
  const double _t831 = _hc2[80]*_t270;
  const double _t832 = -_t103*_t637 + _t830 + _t831;
  const double _t833 = _t103*_t643;
  const double _t834 = _hc2[120]*_t77;
  const double _t835 = _t103*_t834;
  const double _t836 = _hc2[105]*_t270;
  const double _t837 = -_t833 + _t835 + _t836;
  const double _t849 = _hc2[70]*_t848 + _t103*_t642 + _t103*_t645 + _t204*_t270 - _t66*_t832 + _t77*_t837;
  const double _t850 = my_piecewise3(_t34, 0, _t150*_t612 + _t150*_t819 + _t151*_t822 + _t151*_t824 + _t194*_t717 + _t213*_t263 + _t271*_t70 + _t36*_t849 + _t820*_t821 + _t826*_t828 + _t829*_t95);
  const double _t891 = _hc2[0]*_t890;
  const double _t893 = _hc2[105]*_t313;
  const double _t897 = _hc2[70]*_t318;
  const double _t902 = _hc2[70]*_t901 - _t201*_t318 + _t203*_t318 - _t313*_t643 + _t313*_t834 + _t836*_t898;
  const double _t903 = my_piecewise3(_t34, 0, _t102*_t271 + _t150*_t823 + _t150*_t891 - _t193*_t889 - _t259 + _t260*_t291 + _t261*_t896 + _t262*_t893 + _t262*_t897 + _t36*_t902 + _t607*_t892 + _t612*_t894 + _t619*_t895);
  const double _t906 = _hc3[9]*_t320;
  const double _t908 = _hc3[5]*_t321;
  const double _t911 = (0.1e1 / 0.2e1)*_t221;
  const double _t914 = _hc4[5]*_t321;
  const double _t915 = _t109*_t663;
  const double _t917 = _hc4[9]*_t94;
  const double _t918 = _t206*_t85 + _t280 + _t321*_t677 - _t326*_t74 - _t74*_t914 + _t806*_t900 + _t809*_t916 - _t813*_t917 + _t815 + _t915;
  const double _t979 = _hc2[120]*_t978;
  const double _t986 = _t103*_t314;
  const double _t989 = my_piecewise3(_t34, 0, _hc0[9]*_t826*_t982 + _t104*_t988 + _t194*_t950 + _t291*_t822 + _t318*_t986 + _t36*_t979 + _t607*_t976 + _t822*_t977 + _t823*_t980 + _t893*_t981 + _t897*_t981 + _t985*_t986);
  const double _t994 = (0.3e1 / 0.2e1)*_t106;
  const double _t997 = 0.2e1*_t328;
  const double _t998 = _hc4[12]*_t990;
  const double _t1001 = _t1000*_t676 + _t109*_t629 + _t11*_t998 - _t326*_t633 + _t327*_t949 - _t633*_t914 + _t670 + _t676*_t999;
  const double _t1086 = 0.19125*_t79;
  const double _t1087 = _t127*_t721;
  const double _t1088 = 0.28687499999999999*_t190;
  const double _t1089 = _t1088*gaa;
  const double _t1092 = _hc2[25]*_t1091;
  const double _t1094 = _hc2[31]*_t357;
  const double _t1095 = -_hc2[25]*_t359 + (0.1e1 / 0.2e1)*_hc2[86]*_t115*_t13*_t77 - _t1094;
  const double _t1096 = _hc2[86]*_t357;
  const double _t1097 = _hc2[80]*_t359;
  const double _t1098 = (0.1e1 / 0.2e1)*_hc2[111]*_t115*_t13*_t77 - _t1096 - _t1097;
  const double _t1099 = _hc2[15]*_t1093 + _t1092 - _t1095*_t66 + _t1098*_t77 - _t199*_t359 + _t339*_t640;
  const double _t1100 = my_piecewise3(_t34, 0, _t1090*_t126 + _t1099*_t36 + _t126*_t827 + _t361*_t70);
  const double _t1101 = _t1100*_t81;
  const double _t1102 = _t214*_t239;
  const double _t1103 = _t1102*gaa;
  const double _t1112 = _t438*_t79;
  const double _t1193 = _t384*_t46;
  const double _t1195 = _t221*_t86;
  const double _t1249 = _hc2[15]*_t339;
  const double _t1250 = _t103*_t396;
  const double _t1251 = _t103*_t1096;
  const double _t1252 = -_t103*_t1097 - _t1251 + _t339*_t830 + _t339*_t831;
  const double _t1253 = my_piecewise3(_t34, 0, _t1248*_t1249 + _t1250*_t70 + _t1252*_t36 + _t126*_t896 + _t263*_t361);
  const double _t1283 = _hc3[5]*_t1247;
  const double _t1285 = _hc3[9]*_t274;
  const double _t1286 = _t106*_t86;
  const double _t1289 = _t282*_t46;
  const double _t1322 = _hc0[5]*_t126;
  const double _t1325 = _hc2[111]*_t313;
  const double _t1326 = _hc2[80]*_t103*_t339;
  const double _t1327 = _t35*_t396;
  const double _t1328 = my_piecewise3(_t34, 0, _t102*_t1326 + _t126*_t1323 + _t1322*_t291 + _t1324*_t1325 + _t1327*_t318);
  const double _t1329 = _t239*_t319;
  const double _t1333 = _t105*_t438;
  const double _t1397 = _t140*_t189;
  const double _t1404 = 0.19125*_t418;
  const double _t1502 = (0.1e1 / 0.2e1)*_t442;
  const double _t1504 = -_hc2[25]*_t440 + (0.1e1 / 0.4e1)*_hc2[31]*_t441*_t67;
  const double _t1505 = -_hc2[80]*_t440 + (0.1e1 / 0.4e1)*_hc2[86]*_t441*_t67;
  const double _t1506 = _hc2[15]*_t1503 - _t1504*_t66 + _t1505*_t77 - _t358*_t441;
  const double _t1507 = my_piecewise3(_t34, 0, _t1502*_t70 + _t1506*_t36);
  const double _t1572 = _t1505*_t36;
  const double _t1573 = my_piecewise3(_t34, 0, _t103*_t1572 + _t263*_t442);
  const double _t1685 = _t188*_t486;
  const double _t1710 = _t127*_t1709;
  const double _t1713 = _t1712*_t443;
  const double _t1718 = _hc2[15]*_t1715 - _hc2[25]*_t1717 + _t1504*_t339;
  const double _t1719 = my_piecewise3(_t34, 0, _t1718*_t36);
  const double _t1720 = _t1719*_t81;
  const double _t1797 = 0.28687499999999999*_t487;
  double _hc7[330];
  pkzb_perp(p, _t22, _t4, _t26, _t14, 0, _t28, _t30, _hc7);
  double _hc8[330];
  pkzb_perp(p, _t22, _t4, _t26, 0, _t19, _t28, _t30, _hc8);
  const double _t500 = _hc6[185]*_t68;
  const double _t501 = _hc6[197]*_t154 + _hc6[287]*_t155;
  const double _t502 = -_hc6[192]*_t66 + _hc6[203]*_t63 - _t500*ta - _t501;
  const double _t503 = _hc6[133]*_t68;
  const double _t504 = _hc6[164]*_t154;
  const double _t505 = _hc6[269]*_t155;
  const double _t506 = _t504 + _t505;
  const double _t507 = -_hc6[149]*_t66 + _hc6[185]*_t63 - _t503*ta - _t506;
  const double _t508 = _t507*_t68;
  const double _t509 = _hc6[149]*_t68;
  const double _t510 = _hc6[171]*_t154 + _hc6[276]*_t155;
  const double _t511 = -_hc6[156]*_t66 + _hc6[192]*_t63 - _t509*ta - _t510;
  const double _t512 = _hc6[171]*_t66;
  const double _t513 = _hc6[164]*_t68;
  const double _t514 = _t513*ta;
  const double _t515 = _hc6[176]*_t154 + _hc6[281]*_t155;
  const double _t516 = _hc6[197]*_t63 - _t512 - _t514 - _t515;
  const double _t517 = _hc6[130]*_t180;
  const double _t518 = _hc6[269]*_t68;
  const double _t519 = _hc6[281]*_t154 + _hc6[315]*_t155;
  const double _t520 = -_hc6[276]*_t66 + _hc6[287]*_t63 - _t518*ta - _t519;
  const double _t523 = _hc6[161]*_t521 + _hc6[266]*_t522;
  const double _t524 = _hc6[146]*_t197 + _hc6[182]*_t151 - _t154*_t516 - _t155*_t520 + _t502*_t63 - _t508*ta - _t511*_t66 + _t517*ta + _t523;
  const double _t525 = _hc6[42]*_t68;
  const double _t526 = _hc6[93]*_t154;
  const double _t527 = _hc6[233]*_t155;
  const double _t528 = _t526 + _t527;
  const double _t529 = _hc6[149]*_t63 - _hc6[58]*_t66 - _t525*ta - _t528;
  const double _t530 = _t529*_t68;
  const double _t531 = _hc6[58]*_t68;
  const double _t532 = _hc6[100]*_t154 + _hc6[240]*_t155;
  const double _t533 = _hc6[156]*_t63 - _hc7[65]*_t66 - _t531*ta - _t532;
  const double _t534 = _hc6[100]*_t66;
  const double _t535 = _hc6[93]*_t68;
  const double _t536 = _t535*ta;
  const double _t537 = _hc6[115]*_t154 + _hc6[255]*_t155;
  const double _t538 = _hc6[171]*_t63 - _t534 - _t536 - _t537;
  const double _t539 = _hc6[39]*_t180;
  const double _t540 = _hc6[233]*_t68;
  const double _t541 = _hc6[255]*_t154 + _hc6[304]*_t155;
  const double _t542 = -_hc6[240]*_t66 + _hc6[276]*_t63 - _t540*ta - _t541;
  const double _t543 = _hc6[230]*_t522 + _hc6[90]*_t521;
  const double _t544 = _hc6[146]*_t151 + _hc6[55]*_t197 - _t154*_t538 - _t155*_t542 + _t511*_t63 - _t530*ta - _t533*_t66 + _t539*ta + _t543;
  const double _t545 = _t544*_t66;
  const double _t546 = _hc6[161]*_t151;
  const double _t547 = _hc6[93]*_t66;
  const double _t548 = _hc6[77]*_t68;
  const double _t549 = _t548*ta;
  const double _t550 = _hc6[108]*_t154;
  const double _t551 = _hc6[248]*_t155;
  const double _t552 = _t550 + _t551;
  const double _t553 = _hc6[164]*_t63 - _t547 - _t549 - _t552;
  const double _t554 = _t553*_t68;
  const double _t555 = _hc6[115]*_t66;
  const double _t556 = _hc6[108]*_t68;
  const double _t557 = _t556*ta;
  const double _t558 = _hc6[120]*_t154 + _hc6[260]*_t155;
  const double _t559 = _hc6[176]*_t63 - _t555 - _t557 - _t558;
  const double _t560 = _hc6[90]*_t197;
  const double _t561 = _hc6[74]*_t180;
  const double _t562 = _t561*ta;
  const double _t563 = _hc6[255]*_t66;
  const double _t564 = _hc6[248]*_t68;
  const double _t565 = _t564*ta;
  const double _t566 = _hc6[260]*_t154 + _hc6[309]*_t155;
  const double _t567 = _hc6[281]*_t63 - _t563 - _t565 - _t566;
  const double _t568 = _hc6[105]*_t521 + _hc6[245]*_t522;
  const double _t569 = -_t154*_t559 - _t155*_t567 + _t516*_t63 - _t538*_t66 + _t546 - _t554*ta + _t560 + _t562 + _t568;
  const double _t570 = _t154*_t569;
  const double _t571 = _hc6[130]*_t151;
  const double _t572 = _hc6[12]*_t68;
  const double _t573 = _hc6[77]*_t154;
  const double _t574 = _hc6[217]*_t155;
  const double _t575 = _t573 + _t574;
  const double _t576 = _hc6[133]*_t63 - _hc6[42]*_t66 - _t572*ta - _t575;
  const double _t577 = _t576*_t68;
  const double _t578 = _hc6[9]*_t180;
  const double _t579 = _hc6[217]*_t68;
  const double _t580 = _hc6[248]*_t154;
  const double _t581 = _hc6[297]*_t155;
  const double _t582 = _t580 + _t581;
  const double _t583 = -_hc6[233]*_t66 + _hc6[269]*_t63 - _t579*ta - _t582;
  const double _t584 = _hc6[214]*_t522;
  const double _t585 = _hc6[74]*_t521 + _t584;
  const double _t586 = _hc6[39]*_t197 - _t154*_t553 - _t155*_t583 + _t507*_t63 - _t529*_t66 + _t571 - _t577*ta + _t578*ta + _t585;
  const double _t587 = _t586*_t68;
  const double _t588 = _t587*ta;
  const double _t590 = _t176*_t589;
  const double _t593 = _hc6[5]*_t592;
  const double _t594 = _t593*ta;
  const double _t595 = _t583*_t68;
  const double _t596 = _hc6[214]*_t180;
  const double _t597 = _hc6[297]*_t68;
  const double _t598 = _hc6[309]*_t154 + _hc6[322]*_t155;
  const double _t599 = -_hc6[304]*_t66 + _hc6[315]*_t63 - _t597*ta - _t598;
  const double _t600 = _hc6[245]*_t521 + _hc6[294]*_t522;
  const double _t601 = _hc6[230]*_t197 + _hc6[266]*_t151 - _t154*_t567 - _t155*_t599 + _t520*_t63 - _t542*_t66 - _t595*ta + _t596*ta + _t600;
  const double _t602 = _t155*_t601;
  const double _t651 = _hc3[12]*_t107;
  const double _t653 = _t218*_t62;
  const double _t656 = (0.3e1 / 0.2e1)*_t222;
  const double _t658 = _hc5[105]*_t219;
  const double _t661 = _hc5[70]*_t221;
  const double _t662 = (0.3e1 / 0.2e1)*_t661;
  const double _t669 = _hc5[105]*_t668;
  const double _t679 = my_piecewise3(_t45, 0, _hc5[120]*_t655 + _t216*_t653 + _t228*_t662 + _t228*_t669 + _t498*_t83 + _t650*_t651 + _t652*_t653 + _t656*_t657 + _t656*_t660 + _t658*_t659 + _t667*_t669 + _t678*_t87);
  const double _t680 = _t679*_t90;
  const double _t684 = _t231*_t683;
  const double _t686 = _t56*_t685;
  const double _t687 = _t684 + _t686;
  const double _t688 = -0.56e2 / 0.9e1*_t174*_t232*_t25 - 0.4e1 / 0.9e1*_t184*_t20*_t53*_t8;
  const double _t690 = _t163*_t689;
  const double _t692 = _t174*_t25;
  const double _t696 = _hc6[5]*_t695;
  const double _t697 = _t184*_t21;
  const double _t706 = _t231*_t704 + _t56*_t705;
  const double _t707 = _t237*_t252;
  const double _t708 = _t707*ta;
  const double _t709 = _t236*_t255;
  const double _t710 = _t21*_t289;
  const double _t712 = _t241*_t283;
  const double _t713 = _t50*_t712;
  const double _t718 = _hc6[126]*_t717;
  const double _t719 = _t180*_t252;
  const double _t720 = _t151*_t247;
  const double _t724 = _hc6[139]*_t108;
  const double _t725 = _hc6[131]*_t100;
  const double _t726 = _t725*tb;
  const double _t727 = _hc6[185]*_t95 - _t506 - _t724 - _t726;
  const double _t728 = _hc6[22]*_t108;
  const double _t729 = _hc6[10]*_t100;
  const double _t730 = _t729*tb;
  const double _t731 = _hc6[133]*_t95 - _t575 - _t728 - _t730;
  const double _t732 = _t68*_t731;
  const double _t733 = _hc6[48]*_t108;
  const double _t734 = _hc6[40]*_t100;
  const double _t735 = _t734*tb;
  const double _t736 = _hc6[149]*_t95 - _t528 - _t733 - _t735;
  const double _t737 = _hc6[83]*_t108;
  const double _t738 = _hc6[75]*_t100;
  const double _t739 = _t738*tb;
  const double _t740 = _hc6[164]*_t95 - _t552 - _t737 - _t739;
  const double _t741 = _hc6[223]*_t108;
  const double _t742 = _hc6[215]*_t100;
  const double _t743 = _t742*tb;
  const double _t744 = _hc6[269]*_t95 - _t582 - _t741 - _t743;
  const double _t745 = -_t154*_t740 - _t155*_t744 + _t585;
  const double _t746 = _hc6[130]*_t150 + _t63*_t727 - _t66*_t736 - _t732*ta + _t745;
  const double _t747 = _t68*_t746;
  const double _t748 = _hc6[147]*_t100;
  const double _t749 = -_hc6[152]*_t108 + _hc6[192]*_t95 - _t510 - _t748*tb;
  const double _t750 = _t68*_t736;
  const double _t751 = _hc6[56]*_t100;
  const double _t752 = _hc6[156]*_t95 - _hc8[61]*_t108 - _t532 - _t751*tb;
  const double _t753 = _hc6[96]*_t108;
  const double _t754 = _hc6[91]*_t100;
  const double _t755 = _t754*tb;
  const double _t756 = _hc6[171]*_t95 - _t537 - _t753 - _t755;
  const double _t757 = _hc6[231]*_t100;
  const double _t758 = -_hc6[236]*_t108 + _hc6[276]*_t95 - _t541 - _t757*tb;
  const double _t759 = -_t154*_t756 - _t155*_t758 + _t543;
  const double _t760 = _hc6[146]*_t150 + _t63*_t749 - _t66*_t752 - _t750*ta + _t759;
  const double _t761 = _hc6[267]*_t100;
  const double _t762 = -_hc6[272]*_t108 + _hc6[287]*_t95 - _t519 - _t761*tb;
  const double _t763 = _t68*_t744;
  const double _t764 = _hc6[251]*_t108;
  const double _t765 = _hc6[246]*_t100;
  const double _t766 = _t765*tb;
  const double _t767 = _hc6[281]*_t95 - _t566 - _t764 - _t766;
  const double _t768 = _hc6[295]*_t100;
  const double _t769 = -_hc6[300]*_t108 + _hc6[315]*_t95 - _t598 - _t768*tb;
  const double _t770 = -_t154*_t767 - _t155*_t769 + _t600;
  const double _t771 = _hc6[266]*_t150 + _t63*_t762 - _t66*_t758 - _t763*ta + _t770;
  const double _t772 = _hc6[167]*_t108;
  const double _t773 = _hc6[162]*_t100;
  const double _t774 = _t773*tb;
  const double _t775 = _hc6[197]*_t95 - _t515 - _t772 - _t774;
  const double _t776 = _t68*_t740;
  const double _t777 = _hc6[111]*_t108;
  const double _t778 = _hc6[106]*_t100;
  const double _t779 = _t778*tb;
  const double _t780 = _hc6[176]*_t95 - _t558 - _t777 - _t779;
  const double _t781 = -_t154*_t780 - _t155*_t767 + _t568;
  const double _t782 = _hc6[161]*_t150 + _t63*_t775 - _t66*_t756 - _t776*ta + _t781;
  const double _t783 = _hc6[183]*_t100;
  const double _t784 = -_hc6[188]*_t108 + _hc6[203]*_t95 - _t501 - _t783*tb;
  const double _t785 = _t68*_t727;
  const double _t786 = -_t154*_t775 - _t155*_t762 + _t523;
  const double _t787 = _hc6[182]*_t150 + _t63*_t784 - _t66*_t749 - _t785*ta + _t786;
  const double _t788 = _t63*_t787;
  const double _t790 = _hc3[9]*_hc5[0];
  const double _t791 = _t62*_t790;
  const double _t792 = _t218*_t94;
  const double _t794 = _hc3[5]*_t222;
  const double _t796 = (0.1e1 / 0.2e1)*_hc5[105];
  const double _t797 = _hc3[9]*_t111;
  const double _t798 = _hc3[9]*_t222;
  const double _t799 = -_hc5[111]*_t108 + _hc5[120]*_t110;
  const double _t800 = _t278*_t86;
  const double _t801 = _hc5[70]*_t106;
  const double _t802 = (0.1e1 / 0.2e1)*_t801;
  const double _t803 = _hc5[70]*_t282;
  const double _t817 = my_piecewise3(_t45, 0, -_t150*_t791 - _t150*_t794 + _t216*_t277 + _t216*_t792 + _t220*_t799 + _t221*_t800 + _t221*_t803 + _t228*_t279 + _t228*_t802 + _t274*_t798 + _t651*_t793 + _t669*_t804 + _t674*_t797 + _t716*_t83 + _t795*_t796 + _t816*_t87);
  const double _t851 = _hc6[128]*_t100;
  const double _t852 = _hc6[267]*_t155;
  const double _t853 = _hc6[162]*_t154;
  const double _t854 = -_hc6[137]*_t108 + _hc6[183]*_t95 - _t851*tb - _t852 - _t853;
  const double _t855 = _t100*_t854;
  const double _t856 = _hc6[137]*_t100;
  const double _t857 = -_hc6[142]*_t108 - _hc6[167]*_t154 + _hc6[188]*_t95 - _hc6[272]*_t155 - _t856*tb;
  const double _t858 = _hc6[127]*_t304;
  const double _t859 = _hc6[136]*_t322 + _hc6[182]*_t291 - _t108*_t857 + _t784*_t95 + _t786 - _t855*tb + _t858*tb;
  const double _t860 = _hc6[37]*_t100;
  const double _t861 = _hc6[231]*_t155;
  const double _t862 = _hc6[91]*_t154;
  const double _t863 = _hc6[147]*_t95 - _hc6[46]*_t108 - _t860*tb - _t861 - _t862;
  const double _t864 = _t100*_t863;
  const double _t865 = _hc6[46]*_t100;
  const double _t866 = _hc6[152]*_t95 - _hc6[236]*_t155 - _hc6[96]*_t154 - _hc7[51]*_t108 - _t865*tb;
  const double _t867 = _hc6[36]*_t304;
  const double _t868 = _hc6[146]*_t291 + _hc6[45]*_t322 - _t108*_t866 + _t749*_t95 + _t759 - _t864*tb + _t867*tb;
  const double _t869 = _hc6[130]*_t291;
  const double _t870 = _hc6[7]*_t100;
  const double _t871 = _t870*tb;
  const double _t872 = _hc6[20]*_t108;
  const double _t873 = _hc6[215]*_t155;
  const double _t874 = _hc6[75]*_t154;
  const double _t875 = _hc6[131]*_t95 - _t871 - _t872 - _t873 - _t874;
  const double _t876 = _t100*_t875;
  const double _t877 = _hc6[20]*_t100;
  const double _t878 = _t877*tb;
  const double _t879 = _hc6[28]*_t108;
  const double _t880 = _hc6[223]*_t155;
  const double _t881 = _hc6[83]*_t154;
  const double _t882 = _hc6[139]*_t95 - _t878 - _t879 - _t880 - _t881;
  const double _t883 = _hc6[19]*_t322;
  const double _t884 = _hc6[6]*_t304;
  const double _t885 = _t884*tb;
  const double _t886 = -_t108*_t882 + _t727*_t95 + _t745 + _t869 - _t876*tb + _t883 + _t885;
  const double _t887 = _t68*_t886;
  const double _t904 = _t790*_t94;
  const double _t905 = _t320*_t651;
  const double _t907 = (0.1e1 / 0.2e1)*_t222;
  const double _t909 = _t797*_t94;
  const double _t910 = _t278*_t46;
  const double _t912 = _hc5[111]*_t110 - _hc5[86]*_t108;
  const double _t913 = _hc5[105]*_t328 + _hc5[80]*_t322 - _t108*_t912 + _t110*_t799;
  const double _t919 = my_piecewise3(_t45, 0, _t106*_t800 + _t106*_t803 - _t150*_t276 - _t150*_t904 + _t273 + _t282*_t910 + _t321*_t653 + _t329*_t911 + _t62*_t905 + _t62*_t909 + _t668*_t913 + _t82*_t889 + _t87*_t918 + _t906*_t907 + _t907*_t908);
  const double _t920 = _hc6[161]*_t291;
  const double _t921 = _hc6[72]*_t100;
  const double _t922 = _t921*tb;
  const double _t923 = _hc6[81]*_t108;
  const double _t924 = _hc6[246]*_t155;
  const double _t925 = _hc6[106]*_t154;
  const double _t926 = _hc6[162]*_t95 - _t922 - _t923 - _t924 - _t925;
  const double _t927 = _t100*_t926;
  const double _t928 = _hc6[81]*_t100;
  const double _t929 = _t928*tb;
  const double _t930 = _hc6[86]*_t108;
  const double _t931 = -_hc6[111]*_t154 + _hc6[167]*_t95 - _hc6[251]*_t155 - _t929 - _t930;
  const double _t932 = _hc6[80]*_t322;
  const double _t933 = _hc6[71]*_t304;
  const double _t934 = _t933*tb;
  const double _t935 = -_t108*_t931 + _t775*_t95 + _t781 + _t920 - _t927*tb + _t932 + _t934;
  const double _t936 = _hc6[212]*_t100;
  const double _t937 = _hc6[295]*_t155;
  const double _t938 = _hc6[246]*_t154;
  const double _t939 = -_hc6[221]*_t108 + _hc6[267]*_t95 - _t936*tb - _t937 - _t938;
  const double _t940 = _t100*_t939;
  const double _t941 = _hc6[221]*_t100;
  const double _t942 = -_hc6[226]*_t108 - _hc6[251]*_t154 + _hc6[272]*_t95 - _hc6[300]*_t155 - _t941*tb;
  const double _t943 = _hc6[211]*_t304;
  const double _t944 = _hc6[220]*_t322 + _hc6[266]*_t291 - _t108*_t942 + _t762*_t95 + _t770 - _t940*tb + _t943*tb;
  const double _t945 = _t154*_t935 + _t155*_t944 - 0.4e1 / 0.9e1*_t20*_t289*_t53*_t8 - 0.56e2 / 0.9e1*_t232*_t25*_t287 + _t687;
  const double _t946 = _t257*_t307;
  const double _t947 = _t25*_t287;
  const double _t948 = -_t693*_t947 - _t698*_t710 + _t706;
  const double _t951 = _hc6[16]*_t304;
  const double _t952 = _hc6[17]*_t100;
  const double _t953 = _hc6[221]*_t155;
  const double _t954 = _hc6[81]*_t154;
  const double _t955 = _hc6[137]*_t95 - _hc6[26]*_t108 - _t952*tb - _t953 - _t954;
  const double _t956 = _t100*_t955;
  const double _t957 = _hc6[26]*_t100;
  const double _t958 = _hc6[142]*_t95 - _hc6[226]*_t155 - _hc6[86]*_t154 - _hc8[31]*_t108 - _t957*tb;
  const double _t959 = _hc6[136]*_t291 + _hc6[220]*_t522 + _hc6[25]*_t322 + _hc6[80]*_t521 - _t108*_t958 - _t154*_t931 - _t155*_t942 + _t857*_t95 + _t951*tb - _t956*tb;
  const double _t960 = _hc6[2]*_t304;
  const double _t961 = _hc6[211]*_t522;
  const double _t962 = _hc6[127]*_t291;
  const double _t963 = _hc6[3]*_t100;
  const double _t964 = _hc6[212]*_t155;
  const double _t965 = _hc6[72]*_t154;
  const double _t966 = _hc6[128]*_t95 - _hc6[17]*_t108 - _t963*tb - _t964 - _t965;
  const double _t967 = _t100*_t966;
  const double _t968 = _hc6[16]*_t322 + _hc6[71]*_t521 - _t108*_t955 - _t154*_t926 - _t155*_t939 + _t854*_t95 + _t960*tb + _t961 + _t962 - _t967*tb;
  const double _t969 = _t100*_t968;
  const double _t973 = _hc6[1]*_t972;
  const double _t974 = _t306*_t50;
  const double _t1002 = -_hc5[31]*_t108 + _hc5[86]*_t110;
  const double _t1003 = _hc5[80]*_t328;
  const double _t1004 = _hc5[25]*_t322 - _t1002*_t108 + _t1003 + _t110*_t912;
  const double _t1005 = -_hc5[15]*_t995 + _hc5[70]*_t1001 - _t1004*_t108 + _t110*_t913 + _t278*_t997 + _t323*_t996;
  const double _t1006 = my_piecewise3(_t45, 0, _t1005*_t47 + _t276*_t993 + _t321*_t792 + _t329*_t994 + _t651*_t990 + _t792*_t991 + _t797*_t992 + _t83*_t949);
  const double _t1008 = -_hc6[126]*_t950 + _t1006*_t90 - 0.57374999999999998*_t1007*_t43*_t48*_t50 + _t108*_t959 - 0.1434375*_t113*_t330*_t43*_t50 - 0.56e2 / 0.9e1*_t17*_t300*_t301 - 0.2e1*_t247*_t291 - 0.80e2 / 0.9e1*_t297*_t303*tb + _t81*_t989 - _t859*_t95 + _t96*_t970 + _t969*tb + _t973*tb + _t974*_t975;
  const double _t1010 = _t1009*_t297;
  const double _t1011 = _t17*_t300;
  const double _t1015 = _hc6[1]*_t1014;
  const double _t1018 = _hc6[197]*_t342;
  const double _t1019 = _hc6[192]*_t339 + _t1018;
  const double _t1020 = _hc6[171]*_t342;
  const double _t1021 = _hc6[156]*_t339 + _t1020;
  const double _t1022 = _hc6[164]*_t342;
  const double _t1023 = _hc6[149]*_t339 + _t1022;
  const double _t1024 = _t1023*_t68;
  const double _t1027 = _hc6[161]*_t1026;
  const double _t1028 = _hc6[171]*_t339;
  const double _t1029 = _hc6[176]*_t342;
  const double _t1030 = _t1028 + _t1029;
  const double _t1031 = _hc6[281]*_t342;
  const double _t1032 = _hc6[276]*_t339 + _t1031;
  const double _t1033 = _t1027 + _t1030*_t154 + _t1032*_t155;
  const double _t1034 = -_hc6[146]*_t359 + _t1019*_t63 - _t1021*_t66 - _t1024*ta - _t1033;
  const double _t1035 = _t1034*_t63;
  const double _t1036 = _t151*_t350;
  const double _t1037 = _hc6[93]*_t342;
  const double _t1038 = _hc6[58]*_t339 + _t1037;
  const double _t1039 = _hc6[77]*_t342;
  const double _t1040 = _hc6[42]*_t339 + _t1039;
  const double _t1041 = _t1040*_t68;
  const double _t1042 = _hc6[74]*_t1026;
  const double _t1043 = _hc6[93]*_t339;
  const double _t1044 = _hc6[108]*_t342;
  const double _t1045 = _t1043 + _t1044;
  const double _t1046 = _hc6[248]*_t342;
  const double _t1047 = _hc6[233]*_t339 + _t1046;
  const double _t1048 = _t1042 + _t1045*_t154 + _t1047*_t155;
  const double _t1049 = -_hc6[39]*_t359 + _t1023*_t63 - _t1038*_t66 - _t1041*ta - _t1048;
  const double _t1050 = _t1049*_t68;
  const double _t1051 = _t1050*ta;
  const double _t1052 = _hc6[100]*_t342;
  const double _t1053 = _hc7[65]*_t339 + _t1052;
  const double _t1054 = _t1038*_t68;
  const double _t1055 = _hc6[90]*_t1026;
  const double _t1056 = _hc6[100]*_t339;
  const double _t1057 = _hc6[115]*_t342;
  const double _t1058 = _t1056 + _t1057;
  const double _t1059 = _hc6[255]*_t342;
  const double _t1060 = _hc6[240]*_t339 + _t1059;
  const double _t1061 = _t1055 + _t1058*_t154 + _t1060*_t155;
  const double _t1062 = -_hc6[55]*_t359 + _t1021*_t63 - _t1053*_t66 - _t1054*ta - _t1061;
  const double _t1063 = _t1062*_t66;
  const double _t1064 = _hc6[90]*_t359;
  const double _t1065 = _t1045*_t68;
  const double _t1066 = _hc6[105]*_t1026;
  const double _t1067 = _hc6[115]*_t339;
  const double _t1068 = _hc6[120]*_t342;
  const double _t1069 = _t1067 + _t1068;
  const double _t1070 = _hc6[255]*_t339;
  const double _t1071 = _hc6[260]*_t342;
  const double _t1072 = _t1070 + _t1071;
  const double _t1073 = _t1066 + _t1069*_t154 + _t1072*_t155;
  const double _t1074 = _t1030*_t63 - _t1058*_t66 - _t1064 - _t1065*ta - _t1073;
  const double _t1075 = _t1074*_t154;
  const double _t1076 = _t168*_t359;
  const double _t1078 = _t180*_t355;
  const double _t1079 = _t1047*_t68;
  const double _t1080 = _hc6[245]*_t1026;
  const double _t1081 = _hc6[309]*_t342;
  const double _t1082 = _hc6[304]*_t339 + _t1081;
  const double _t1083 = _t1072*_t154 + _t1080 + _t1082*_t155;
  const double _t1084 = -_hc6[230]*_t359 + _t1032*_t63 - _t1060*_t66 - _t1079*ta - _t1083;
  const double _t1085 = _t1084*_t155;
  const double _t1104 = _t1026*_t174;
  const double _t1106 = _t1105*_t119;
  const double _t1107 = -_t1104 + _t1106;
  const double _t1108 = _t344*_t521 + _t347*_t522;
  const double _t1110 = _t237*_t355;
  const double _t1114 = _t1113*_t347 + _t243*_t345 + _t367;
  const double _t1117 = _t21*_t368;
  const double _t1119 = _hc6[105]*_t1116 + _t1117*_t1118 + _t119*_t233;
  const double _t1120 = _hc6[176]*_t365;
  const double _t1123 = _hc6[161]*_t1121 + _hc6[281]*_t1122 + _t1120;
  const double _t1124 = _hc6[197]*_t118*_t23*_t63 - _t1123 - _t341*_t512 - _t341*_t514;
  const double _t1125 = _t1124*_t63;
  const double _t1126 = _hc6[108]*_t365;
  const double _t1127 = _hc6[248]*_t1122;
  const double _t1128 = _hc6[74]*_t1121 + _t1126 + _t1127;
  const double _t1129 = _hc6[164]*_t118*_t23*_t63 - _t1128 - _t341*_t547 - _t341*_t549;
  const double _t1130 = _t1129*_t68;
  const double _t1131 = _hc6[115]*_t365;
  const double _t1132 = _hc6[255]*_t1122 + _hc6[90]*_t1121 + _t1131;
  const double _t1133 = _hc6[171]*_t118*_t23*_t63 - _t1132 - _t341*_t534 - _t341*_t536;
  const double _t1134 = _hc6[120]*_t365;
  const double _t1135 = _hc6[105]*_t1121 + _hc6[260]*_t1122 + _t1134;
  const double _t1136 = _hc6[176]*_t118*_t23*_t63 - _t1135 - _t341*_t555 - _t341*_t557;
  const double _t1137 = _t341*_t546;
  const double _t1138 = _hc6[260]*_t365;
  const double _t1139 = _hc6[245]*_t1121 + _hc6[309]*_t1122 + _t1138;
  const double _t1140 = _hc6[281]*_t118*_t23*_t63 - _t1139 - _t341*_t563 - _t341*_t565;
  const double _t1141 = -_t1121*_t174 + _t1125 - _t1130*ta - _t1133*_t66 - _t1136*_t154 + _t1137 - _t1140*_t155 + _t341*_t560 + _t341*_t562;
  const double _t1142 = _hc6[90]*_t341;
  const double _t1144 = _hc6[74]*_t341;
  const double _t1147 = _hc6[105]*_t1145 + _t1117*_t1146 + (0.8e1 / 0.3e1)*_t337;
  const double _t1148 = _hc6[188]*_t374 + _t1018;
  const double _t1149 = _hc6[152]*_t374 + _t1020;
  const double _t1150 = _hc6[139]*_t374;
  const double _t1151 = _t1022 + _t1150;
  const double _t1152 = _t1151*_t68;
  const double _t1153 = _hc6[167]*_t374 + _t1029;
  const double _t1154 = _hc6[272]*_t374 + _t1031;
  const double _t1155 = _t1027 + _t1153*_t154 + _t1154*_t155;
  const double _t1156 = _t1148*_t63 - _t1149*_t66 - _t1152*ta - _t1155;
  const double _t1157 = _t1156*_t63;
  const double _t1158 = _t151*_t378;
  const double _t1159 = _hc6[48]*_t374;
  const double _t1160 = _t1037 + _t1159;
  const double _t1161 = _hc6[22]*_t374;
  const double _t1162 = _t1039 + _t1161;
  const double _t1163 = _t1162*_t68;
  const double _t1164 = _hc6[83]*_t374;
  const double _t1165 = _t1044 + _t1164;
  const double _t1166 = _hc6[223]*_t374;
  const double _t1167 = _t1046 + _t1166;
  const double _t1168 = _t1042 + _t1165*_t154 + _t1167*_t155;
  const double _t1169 = _t1151*_t63 - _t1160*_t66 - _t1163*ta - _t1168;
  const double _t1170 = _t1169*_t68;
  const double _t1171 = _t1170*ta;
  const double _t1172 = _hc8[61]*_t374 + _t1052;
  const double _t1173 = _t1160*_t68;
  const double _t1174 = _hc6[96]*_t374 + _t1057;
  const double _t1175 = _hc6[236]*_t374 + _t1059;
  const double _t1176 = _t1055 + _t1174*_t154 + _t1175*_t155;
  const double _t1177 = _t1149*_t63 - _t1172*_t66 - _t1173*ta - _t1176;
  const double _t1178 = _t1177*_t66;
  const double _t1179 = _t1174*_t66;
  const double _t1180 = _t1165*_t68;
  const double _t1181 = _t1180*ta;
  const double _t1182 = _hc6[111]*_t374 + _t1068;
  const double _t1183 = _hc6[251]*_t374 + _t1071;
  const double _t1184 = _t1066 + _t1182*_t154 + _t1183*_t155;
  const double _t1185 = _t1153*_t63 - _t1179 - _t1181 - _t1184;
  const double _t1186 = _t1185*_t154;
  const double _t1187 = _t180*_t381;
  const double _t1188 = _t1167*_t68;
  const double _t1189 = _hc6[300]*_t374 + _t1081;
  const double _t1190 = _t1080 + _t1183*_t154 + _t1189*_t155;
  const double _t1191 = _t1154*_t63 - _t1175*_t66 - _t1188*ta - _t1190;
  const double _t1192 = _t1191*_t155;
  const double _t1194 = _hc5[111]*_t219;
  const double _t1196 = _hc5[80]*_t374;
  const double _t1197 = _t385*_t46;
  const double _t1198 = my_piecewise3(_t45, 0, _t1193*_t1194 + _t1195*_t1196 + _t1197*_t228 + _t136*_t657 + _t136*_t660);
  const double _t1199 = _t1198*_t90;
  const double _t1200 = _t229*_t241;
  const double _t1201 = _t1200*gbb;
  const double _t1202 = _t375*_t521 + _t376*_t522;
  const double _t1203 = _t237*_t381;
  const double _t1205 = _t458*_t88;
  const double _t1206 = _t1113*_t376 + _t367 + _t375*_t711;
  const double _t1207 = _t1026*_t287;
  const double _t1208 = _hc6[83]*_t342;
  const double _t1209 = _hc6[48]*_t339 + _t1208;
  const double _t1210 = _hc6[40]*_t339;
  const double _t1211 = _hc6[75]*_t342;
  const double _t1212 = _t1210 + _t1211;
  const double _t1213 = _t100*_t1212;
  const double _t1214 = _t1023*_t95 - _t1048 - _t108*_t1209 - _t1213*tb;
  const double _t1215 = _t1214*_t68;
  const double _t1216 = _hc6[96]*_t342;
  const double _t1217 = _hc8[61]*_t339 + _t1216;
  const double _t1218 = _hc6[56]*_t339;
  const double _t1219 = _hc6[91]*_t342;
  const double _t1220 = _t1218 + _t1219;
  const double _t1221 = _t100*_t1220;
  const double _t1222 = _t1021*_t95 - _t1061 - _t108*_t1217 - _t1221*tb;
  const double _t1223 = _hc6[251]*_t342;
  const double _t1224 = _hc6[236]*_t339 + _t1223;
  const double _t1225 = _hc6[231]*_t339;
  const double _t1226 = _hc6[246]*_t342;
  const double _t1227 = _t1225 + _t1226;
  const double _t1228 = _t100*_t1227;
  const double _t1229 = _t1032*_t95 - _t108*_t1224 - _t1083 - _t1228*tb;
  const double _t1230 = _t1229*_t155;
  const double _t1231 = _hc6[96]*_t339;
  const double _t1232 = _hc6[111]*_t342;
  const double _t1233 = _t1231 + _t1232;
  const double _t1234 = _hc6[91]*_t339;
  const double _t1235 = _hc6[106]*_t342;
  const double _t1236 = _t1234 + _t1235;
  const double _t1237 = _t100*_t1236;
  const double _t1238 = _t1030*_t95 - _t1073 - _t108*_t1233 - _t1237*tb;
  const double _t1239 = _t1238*_t154;
  const double _t1240 = _hc6[167]*_t342;
  const double _t1241 = _hc6[152]*_t339 + _t1240;
  const double _t1242 = _hc6[147]*_t339;
  const double _t1243 = _hc6[162]*_t342;
  const double _t1244 = _t1242 + _t1243;
  const double _t1245 = _t100*_t1244;
  const double _t1246 = _t1019*_t95 - _t1033 - _t108*_t1241 - _t1245*tb;
  const double _t1254 = _hc6[197]*_t118*_t23*_t95 - _t1123 - _t341*_t772 - _t341*_t774;
  const double _t1255 = _t1254*_t63;
  const double _t1256 = _hc6[164]*_t118*_t23*_t95 - _t1128 - _t341*_t737 - _t341*_t739;
  const double _t1257 = _t1256*_t68;
  const double _t1258 = _hc6[171]*_t118*_t23*_t95 - _t1132 - _t341*_t753 - _t341*_t755;
  const double _t1259 = _hc6[161]*_t682;
  const double _t1261 = _t1259*_t1260;
  const double _t1262 = _hc6[176]*_t118*_t23*_t95 - _t1135 - _t341*_t777 - _t341*_t779;
  const double _t1263 = _t1121*_t287;
  const double _t1264 = _hc6[281]*_t118*_t23*_t95 - _t1139 - _t341*_t764 - _t341*_t766;
  const double _t1265 = _t1119 - _t1262*_t154 - _t1263 - _t1264*_t155;
  const double _t1266 = _hc6[142]*_t374 + _t1240;
  const double _t1267 = _hc6[137]*_t374 + _t1243;
  const double _t1268 = _t100*_t1267;
  const double _t1269 = -_hc6[136]*_t408 - _t108*_t1266 + _t1148*_t95 - _t1155 - _t1268*tb;
  const double _t1270 = _t1269*_t63;
  const double _t1271 = _hc6[19]*_t408;
  const double _t1272 = _hc6[28]*_t374;
  const double _t1273 = _t1208 + _t1272;
  const double _t1274 = _hc6[20]*_t374;
  const double _t1275 = _t1211 + _t1274;
  const double _t1276 = _t100*_t1275;
  const double _t1277 = -_t108*_t1273 + _t1151*_t95 - _t1168 - _t1271 - _t1276*tb;
  const double _t1278 = _t1277*_t68;
  const double _t1279 = _hc7[51]*_t374 + _t1216;
  const double _t1280 = _hc6[46]*_t374 + _t1219;
  const double _t1281 = _t100*_t1280;
  const double _t1282 = -_hc6[45]*_t408 - _t108*_t1279 + _t1149*_t95 - _t1176 - _t1281*tb;
  const double _t1284 = _hc5[15]*_t374;
  const double _t1287 = _hc5[86]*_t406;
  const double _t1288 = (0.1e1 / 0.2e1)*_hc5[111]*_t110*_t129*_t18 - _hc5[80]*_t408 - _t1287;
  const double _t1290 = my_piecewise3(_t45, 0, -_t1283*_t1284 + _t1285*_t136 + _t1286*_t385 + _t1288*_t668 + _t1289*_t385 + _t409*_t911);
  const double _t1291 = _hc6[80]*_t408;
  const double _t1292 = _hc6[86]*_t374 + _t1232;
  const double _t1293 = _t108*_t1292;
  const double _t1294 = _hc6[81]*_t374 + _t1235;
  const double _t1295 = _t100*_t1294;
  const double _t1296 = _t1295*tb;
  const double _t1297 = _t1153*_t95 - _t1184 - _t1291 - _t1293 - _t1296;
  const double _t1298 = _hc6[226]*_t374 + _t1223;
  const double _t1299 = _hc6[221]*_t374 + _t1226;
  const double _t1300 = _t100*_t1299;
  const double _t1301 = -_hc6[220]*_t408 - _t108*_t1298 + _t1154*_t95 - _t1190 - _t1300*tb;
  const double _t1302 = _t1106 - _t1207;
  const double _t1303 = _t1202 - _t1297*_t154 - _t1301*_t155 + _t1302;
  const double _t1304 = _t1246*_t95;
  const double _t1305 = _t291*_t350;
  const double _t1306 = _hc6[71]*_t1026;
  const double _t1307 = _hc6[37]*_t339;
  const double _t1308 = _hc6[72]*_t342;
  const double _t1309 = _t1307 + _t1308;
  const double _t1310 = _t100*_t1309;
  const double _t1311 = _hc6[46]*_t339;
  const double _t1312 = _hc6[81]*_t342;
  const double _t1313 = _t1311 + _t1312;
  const double _t1314 = -_t108*_t1313 - _t1227*_t155 - _t1236*_t154 + _t1244*_t95 - _t1306 - _t1310*tb;
  const double _t1315 = _t100*_t1314;
  const double _t1316 = _hc6[80]*_t1026;
  const double _t1317 = _t100*_t1313;
  const double _t1318 = _hc6[86]*_t342;
  const double _t1319 = _hc7[51]*_t339 + _t1318;
  const double _t1320 = -_t108*_t1319 - _t1224*_t155 - _t1233*_t154 + _t1241*_t95 - _t1316 - _t1317*tb;
  const double _t1321 = _t304*_t392;
  const double _t1330 = -_t108*_t1320 + _t1304 + _t1305 - _t1315*tb + _t1321*tb - _t1328*_t81 - _t1329*gaa + _t322*_t389;
  const double _t1331 = _t17*_t389;
  const double _t1332 = _t333*_t392;
  const double _t1334 = _t1254*_t95;
  const double _t1335 = _hc6[106]*_t365;
  const double _t1336 = _hc6[246]*_t1122;
  const double _t1337 = _hc6[162]*_t118*_t23*_t95 - _hc6[71]*_t1121 - _t1335 - _t1336 - _t341*_t922 - _t341*_t923;
  const double _t1338 = _t100*_t1337;
  const double _t1339 = _hc6[111]*_t365;
  const double _t1340 = _hc6[167]*_t118*_t23*_t95 - _hc6[251]*_t1122 - _hc6[80]*_t1121 - _t1339 - _t341*_t929 - _t341*_t930;
  const double _t1341 = _t341*_t920;
  const double _t1342 = -_t108*_t1340 + _t1334 - _t1338*tb + _t1341 + _t341*_t932 + _t341*_t934;
  const double _t1344 = _hc6[80]*_t341;
  const double _t1346 = _hc6[71]*_t341;
  const double _t1347 = _t1269*_t95;
  const double _t1348 = _t291*_t378;
  const double _t1349 = _hc6[17]*_t374 + _t1308;
  const double _t1350 = _t100*_t1349;
  const double _t1351 = _hc6[26]*_t374 + _t1312;
  const double _t1352 = -_hc6[16]*_t408 - _t108*_t1351 + _t1267*_t95 - _t1294*_t154 - _t1299*_t155 - _t1306 - _t1350*tb;
  const double _t1353 = _t100*_t1352;
  const double _t1354 = _t100*_t1351;
  const double _t1355 = _hc8[31]*_t374 + _t1318;
  const double _t1356 = -_hc6[25]*_t408 - _t108*_t1355 + _t1266*_t95 - _t1292*_t154 - _t1298*_t155 - _t1316 - _t1354*tb;
  const double _t1358 = _t304*_t404;
  const double _t1361 = _t137*_t43;
  const double _t1362 = 0.28687499999999999*_t310;
  const double _t1364 = _hc5[25]*_t1363;
  const double _t1366 = _hc5[31]*_t406;
  const double _t1367 = -_hc5[25]*_t408 + (0.1e1 / 0.2e1)*_hc5[86]*_t110*_t129*_t18 - _t1366;
  const double _t1368 = _hc5[15]*_t1365 + _t1003*_t374 - _t108*_t1367 + _t110*_t1288 + _t1364 - _t323*_t408;
  const double _t1369 = my_piecewise3(_t45, 0, _t106*_t409 + _t136*_t906 + _t136*_t908 + _t1368*_t47);
  const double _t1370 = _t241*_t330;
  const double _t1371 = -_t108*_t1356 + _t130*_t1357 + _t1347 + _t1348 - _t1353*tb + _t1358*tb + _t1359*_t410 + _t1360*_t306*gbb - _t1361*_t888 - _t1362*gbb - _t1369*_t90 - _t1370*gbb - _t300*_t408 + _t322*_t401;
  const double _t1373 = _t333*_t404;
  const double _t1374 = _t112*_t458;
  const double _t1375 = _t27*_t584 + _t476*_t521;
  const double _t1378 = _t27*_t504 + _t27*_t505;
  const double _t1379 = -_hc6[133]*_t1377 - _hc6[149]*_t1376 + _hc6[185]*_t27*_t63 - _t1378 - _t153;
  const double _t1380 = _t1379*_t63;
  const double _t1381 = _t27*_t571;
  const double _t1382 = _t27*_t573 + _t27*_t574;
  const double _t1383 = -_hc6[12]*_t1377 + _hc6[133]*_t27*_t63 - _hc6[42]*_t1376 - _t1382 - _t159;
  const double _t1384 = _t27*_t526 + _t27*_t527;
  const double _t1385 = _hc6[149]*_t27*_t63 - _hc6[42]*_t1377 - _hc6[58]*_t1376 - _t1384 - _t166;
  const double _t1386 = _hc6[93]*_t1376;
  const double _t1387 = _hc6[77]*_t1377;
  const double _t1388 = _t27*_t550 + _t27*_t551;
  const double _t1389 = _hc6[164]*_t27*_t63 - _t1386 - _t1387 - _t1388 - _t171;
  const double _t1392 = _hc6[9]*_t1391;
  const double _t1394 = _t27*_t580 + _t27*_t581;
  const double _t1395 = -_hc6[217]*_t1377 - _hc6[233]*_t1376 + _hc6[269]*_t27*_t63 - _t1394 - _t182;
  const double _t1400 = -_t1086*_t1399 + _t1380 + _t1381 - _t1383*_t424 - _t1385*_t66 - _t1389*_t154 + _t1390*_t413 + _t1392*_t1393 - _t1395*_t155 + _t1396*_t1397 - _t164 + _t181 + _t214*_t471;
  const double _t1403 = _hc6[9]*_t1402;
  const double _t1405 = _hc6[214]*_t27;
  const double _t1406 = _t1113*_t1405 + _t476*_t711;
  const double _t1407 = _t29*_t961 + _t477*_t521;
  const double _t1409 = _t29*_t852 + _t29*_t853;
  const double _t1410 = -_hc6[131]*_t1408 - _hc6[147]*_t422 + _hc6[183]*_t29*_t63 - _t1409;
  const double _t1411 = _t1410*_t63;
  const double _t1413 = _hc6[127]*_t1412;
  const double _t1414 = _hc6[10]*_t29;
  const double _t1415 = _t29*_t874;
  const double _t1416 = _t1415 + _t29*_t873;
  const double _t1417 = _hc6[131]*_t29*_t63 - _hc6[40]*_t422 - _t1414*_t424 - _t1416;
  const double _t1418 = _t1417*_t68;
  const double _t1419 = _t29*_t861 + _t29*_t862;
  const double _t1420 = _hc6[147]*_t29*_t63 - _hc6[40]*_t1408 - _hc6[56]*_t422 - _t1419;
  const double _t1421 = _hc6[91]*_t422;
  const double _t1422 = _hc6[75]*_t1408;
  const double _t1423 = _t29*_t924 + _t29*_t925;
  const double _t1424 = _hc6[162]*_t29*_t63 - _t1421 - _t1422 - _t1423;
  const double _t1425 = _t29*_t937 + _t29*_t938;
  const double _t1426 = -_hc6[215]*_t1408 - _hc6[231]*_t422 + _hc6[267]*_t29*_t63 - _t1425;
  const double _t1427 = _hc6[36]*_t29;
  const double _t1429 = _t1411 + _t1413 - _t1418*ta - _t1420*_t66 - _t1424*_t154 - _t1426*_t155 + _t1427*_t197 + _t1428*_t423 + _t229*_t483;
  const double _t1430 = _hc6[211]*_t29;
  const double _t1431 = _t1113*_t1430 + _t477*_t711;
  const double _t1432 = _hc6[133]*_t27*_t95 - _t1382 - _t27*_t728 - _t27*_t730;
  const double _t1433 = _hc6[149]*_t27*_t95 - _t1384 - _t27*_t733 - _t27*_t735;
  const double _t1434 = _hc6[269]*_t27*_t95 - _t1394 - _t27*_t741 - _t27*_t743;
  const double _t1435 = _t1434*_t155;
  const double _t1436 = _t27*_t737;
  const double _t1437 = _t27*_t739;
  const double _t1438 = _hc6[164]*_t27*_t95 - _t1388 - _t1436 - _t1437;
  const double _t1439 = _t1438*_t154;
  const double _t1440 = _hc6[185]*_t27*_t95 - _t1378 - _t27*_t724 - _t27*_t726;
  const double _t1443 = -_hc6[128]*_t1442 - _hc6[137]*_t427 + _hc6[183]*_t29*_t95 - _t1409 - _t246;
  const double _t1444 = _t1443*_t63;
  const double _t1445 = _hc6[20]*_t427;
  const double _t1446 = _hc6[7]*_t1442;
  const double _t1447 = _hc6[131]*_t29*_t95 - _t1416 - _t1445 - _t1446 - _t250;
  const double _t1448 = _t1447*_t68;
  const double _t1449 = _hc6[147]*_t29*_t95 - _hc6[37]*_t1442 - _hc6[46]*_t427 - _t1419 - _t254;
  const double _t1450 = _hc6[127]*_t29;
  const double _t1452 = _hc6[81]*_t427;
  const double _t1453 = _hc6[72]*_t1442;
  const double _t1454 = _hc6[162]*_t29*_t95 - _t1423 - _t1452 - _t1453 - _t285;
  const double _t1455 = -_hc6[212]*_t1442 - _hc6[221]*_t427 + _hc6[267]*_t29*_t95 - _t1425 - _t288;
  const double _t1456 = _t1407 - _t1454*_t154 - _t1455*_t155;
  const double _t1457 = _t1440*_t95;
  const double _t1458 = _t27*_t869;
  const double _t1459 = _hc6[131]*_t27*_t95 - _t27*_t871 - _t27*_t872 - _t27*_t873 - _t27*_t874;
  const double _t1460 = _t100*_t1459;
  const double _t1461 = _hc6[139]*_t27*_t95 - _t27*_t878 - _t27*_t879 - _t27*_t880 - _t27*_t881;
  const double _t1462 = -_t108*_t1461 + _t1457 + _t1458 - _t1460*tb + _t27*_t883 + _t27*_t885 + _t319*_t471;
  const double _t1463 = _hc6[19]*_t27;
  const double _t1464 = _hc6[6]*_t27;
  const double _t1465 = _t1443*_t95;
  const double _t1466 = _t29*_t962;
  const double _t1467 = _hc6[128]*_t29*_t95 - _hc6[17]*_t427 - _hc6[3]*_t1442 - _t29*_t964 - _t29*_t965 - _t294;
  const double _t1469 = _hc6[137]*_t29*_t95 - _hc6[17]*_t1442 - _hc6[26]*_t427 - _t29*_t953 - _t29*_t954 - _t299;
  const double _t1470 = _hc6[16]*_t17;
  const double _t1473 = _hc6[2]*_t1472;
  const double _t1476 = _t144*_t309;
  const double _t1478 = _t112*_t143;
  const double _t1479 = -_t108*_t1469 + _t1465 + _t1466 - _t1467*_t1468 + _t1470*_t1471 + _t1473*_t1474 + _t1475*_t1476 - _t1477*_t1478 - _t298 + _t305 + _t330*_t483;
  const double _t1481 = _hc6[2]*_t1480;
  const double _t1482 = _t1360*_t144;
  const double _t1483 = _t118*_t345;
  const double _t1484 = (0.4e1 / 0.3e1)*_t1483;
  const double _t1485 = -0.1e1 / 0.3e1*_hc6[70]*_t434*_t53;
  const double _t1486 = _hc6[90]*_t440;
  const double _t1489 = _hc6[105]*_t1488;
  const double _t1490 = (0.1e1 / 0.2e1)*_t1058*_t115*_t13 + (0.1e1 / 0.2e1)*_t1069*_t118*_t23 - _t1486 - _t1489;
  const double _t1491 = _hc6[245]*_t1488;
  const double _t1492 = -_hc6[230]*_t440 + (0.1e1 / 0.2e1)*_t1060*_t115*_t13 + (0.1e1 / 0.2e1)*_t1072*_t118*_t23 - _t1491;
  const double _t1493 = _t1484 + _t1485 + _t1490*_t154 + _t1492*_t155;
  const double _t1494 = _hc6[161]*_t1488;
  const double _t1495 = -_hc6[146]*_t440 + (0.1e1 / 0.2e1)*_t1021*_t115*_t13 + (0.1e1 / 0.2e1)*_t1030*_t118*_t23 - _t1494;
  const double _t1496 = _hc6[90]*_t1488;
  const double _t1497 = -_hc6[55]*_t440 + (0.1e1 / 0.2e1)*_t1053*_t115*_t13 + (0.1e1 / 0.2e1)*_t1058*_t118*_t23 - _t1496;
  const double _t1498 = _t115*_t353*_t64;
  const double _t1499 = _hc6[74]*_t1488;
  const double _t1500 = -_hc6[39]*_t440 + (0.1e1 / 0.2e1)*_t1038*_t115*_t13 + (0.1e1 / 0.2e1)*_t1045*_t118*_t23 - _t1499;
  const double _t1501 = _t1500*_t68;
  const double _t1509 = -0.1e1 / 0.3e1*_hc6[35]*_t432*_t64 - 0.19125*_t127*_t32*_t91*gaa - _t1495*_t63 + _t1497*_t66 + (0.4e1 / 0.3e1)*_t1498 + _t1501*ta + _t1507*_t81 + _t1508*_t362 + _t240 - 0.095625000000000002*_t32*_t37*_t91 - 0.047812500000000001*_t32*_t39*_t443*_t91;
  const double _t1514 = -_hc6[105]*_t1511 + _hc6[120]*_t1513 + _t1067*_t341;
  const double _t1515 = -_hc6[245]*_t1511 + _hc6[260]*_t1513 + _t1070*_t341;
  const double _t1516 = -0.2e1 / 0.3e1*_hc6[70]*_t434*_t53;
  const double _t1517 = _t1484 + _t1516;
  const double _t1518 = _t1510*_t447 + _t1514*_t154 + _t1515*_t155 + _t1517;
  const double _t1519 = (0.1e1 / 0.2e1)*_hc6[176];
  const double _t1520 = -_hc6[161]*_t1511 + _t1028*_t341 + _t1512*_t1519;
  const double _t1521 = _hc6[115]*_t1513 - _hc6[90]*_t1511 + _t1056*_t341;
  const double _t1522 = _hc6[108]*_t1513;
  const double _t1523 = -_hc6[74]*_t1511 + _t1043*_t341 + _t1522;
  const double _t1524 = _t1523*_t68;
  const double _t1525 = _t1064*_t341 - _t1520*_t63 + _t1521*_t66 + _t1524*ta;
  const double _t1526 = _t1149*_t339 + _t1153*_t342 - _t1494;
  const double _t1527 = _t1172*_t339 + _t1174*_t342 - _t1496;
  const double _t1528 = _t1160*_t339 + _t1165*_t342 - _t1499;
  const double _t1529 = _t1528*_t68;
  const double _t1530 = -_t1526*_t63 + _t1527*_t66 + _t1529*ta + _t359*_t379;
  const double _t1531 = _t451*_t53;
  const double _t1532 = _t1174*_t339;
  const double _t1533 = _t1182*_t342 - _t1489 + _t1532;
  const double _t1534 = _t1175*_t339 + _t1183*_t342 - _t1491;
  const double _t1535 = (0.2e1 / 0.3e1)*_t1483 + _t1485 + (0.2e1 / 0.3e1)*_t1531 + _t1533*_t154 + _t1534*_t155;
  const double _t1536 = _hc6[120]*_t118;
  const double _t1539 = -0.1e1 / 0.6e1*_hc6[245]*_t20*_t369*_t434*_t8;
  const double _t1540 = _hc6[260]*_t446;
  const double _t1542 = -0.4e1 / 0.3e1*_hc6[70]*_t434*_t53;
  const double _t1543 = _t1542 + _t366*_t446;
  const double _t1544 = _t1536*_t1538 + _t1539 + _t1540*_t1541 + _t1543;
  const double _t1545 = _hc6[161]*_t63;
  const double _t1546 = _t1487*_t1545;
  const double _t1547 = -0.5e1 / 0.3e1*_hc6[74]*_t23*_t434*_t67*ta - 0.4e1 / 0.3e1*_hc6[90]*_t12*_t23*_t434*_t64 + _t1546;
  const double _t1548 = -_hc6[176]*_t369*_t446*_t63 + _t1512*_t555 + _t1512*_t557 + _t1547;
  const double _t1549 = -_t436 + _t448;
  const double _t1550 = (0.4e1 / 0.3e1)*_t1531;
  const double _t1551 = _t1182*_t365;
  const double _t1552 = -0.1e1 / 0.12e2*_hc6[245]*_t20*_t369*_t434*_t8 + _t1122*_t1183 + _t1516 + _t1550 + _t1551;
  const double _t1553 = -0.5e1 / 0.6e1*_hc6[74]*_t23*_t434*_t67*ta - 0.2e1 / 0.3e1*_hc6[90]*_t12*_t23*_t434*_t64 - _t1153*_t118*_t23*_t63 + _t1179*_t341 + _t1181*_t341 + _t1511*_t1545;
  const double _t1554 = _t449 + _t452;
  const double _t1555 = -_hc6[80]*_t460 + (0.1e1 / 0.2e1)*_t118*_t1182*_t23 + (0.1e1 / 0.2e1)*_t129*_t1292*_t18 - _t1489;
  const double _t1556 = -_hc6[220]*_t460 + (0.1e1 / 0.2e1)*_t118*_t1183*_t23 + (0.1e1 / 0.2e1)*_t129*_t1298*_t18 - _t1491;
  const double _t1557 = _t1485 + _t154*_t1555 + _t155*_t1556 + _t1550;
  const double _t1558 = -_hc6[136]*_t460 + (0.1e1 / 0.2e1)*_t1153*_t118*_t23 + (0.1e1 / 0.2e1)*_t1266*_t129*_t18 - _t1494;
  const double _t1559 = -_hc6[45]*_t460 + (0.1e1 / 0.2e1)*_t1174*_t118*_t23 + (0.1e1 / 0.2e1)*_t1279*_t129*_t18 - _t1496;
  const double _t1560 = _hc6[19]*_t460;
  const double _t1561 = (0.1e1 / 0.2e1)*_t1165*_t118*_t23 + (0.1e1 / 0.2e1)*_t1273*_t129*_t18 - _t1499 - _t1560;
  const double _t1562 = _t1561*_t68;
  const double _t1563 = -_hc5[80]*_t460 + (0.1e1 / 0.4e1)*_hc5[86]*_t461*_t99;
  const double _t1564 = my_piecewise3(_t45, 0, _t1563*_t668 + _t462*_t911);
  const double _t1565 = -_t1558*_t63 + _t1559*_t66 + _t1562*ta + _t1564*_t90 + _t242 + _t386*_t459;
  const double _t1566 = _hc6[80]*_t1488;
  const double _t1567 = -_hc6[45]*_t440 + (0.1e1 / 0.2e1)*_t115*_t1217*_t13 + (0.1e1 / 0.2e1)*_t118*_t1233*_t23 - _t1566;
  const double _t1568 = _hc6[36]*_t440;
  const double _t1569 = _hc6[71]*_t1488;
  const double _t1570 = (0.1e1 / 0.2e1)*_t115*_t1220*_t13 + (0.1e1 / 0.2e1)*_t118*_t1236*_t23 - _t1568 - _t1569;
  const double _t1571 = _t100*_t1570;
  const double _t1574 = _t108*_t1567 - _t1495*_t95 + _t1508*_t397 + _t1571*tb + _t1573*_t81 + _t335;
  const double _t1575 = _hc6[111]*_t1513 - _hc6[80]*_t1511 + _t1231*_t341;
  const double _t1576 = _hc6[106]*_t1513;
  const double _t1577 = -_hc6[71]*_t1511 + _t1234*_t341 + _t1576;
  const double _t1578 = _t100*_t1577;
  const double _t1579 = _t108*_t1575 - _t1520*_t95 + _t1578*tb;
  const double _t1580 = _t1279*_t339 + _t1292*_t342 - _t1566;
  const double _t1581 = _t1280*_t339 + _t1294*_t342 - _t1569;
  const double _t1582 = _t100*_t1581;
  const double _t1583 = _t108*_t1580 - _t1526*_t95 + _t1582*tb + _t389*_t408;
  const double _t1584 = _hc6[161]*_t95;
  const double _t1585 = _t1487*_t1584;
  const double _t1586 = -0.5e1 / 0.3e1*_hc6[71]*_t23*_t434*_t99*tb - 0.4e1 / 0.3e1*_hc6[80]*_t17*_t23*_t434*_t97 + _t1585;
  const double _t1587 = -_hc6[176]*_t369*_t446*_t95 + _t1512*_t777 + _t1512*_t779 + _t1586;
  const double _t1588 = -0.5e1 / 0.6e1*_hc6[71]*_t23*_t434*_t99*tb - 0.2e1 / 0.3e1*_hc6[80]*_t17*_t23*_t434*_t97 - _t1153*_t118*_t23*_t95 + _t1291*_t341 + _t1293*_t341 + _t1296*_t341 + _t1511*_t1584;
  const double _t1589 = -_hc6[25]*_t460 + (0.1e1 / 0.2e1)*_t118*_t1292*_t23 + (0.1e1 / 0.2e1)*_t129*_t1355*_t18 - _t1566;
  const double _t1590 = _t129*_t402;
  const double _t1591 = -_hc6[16]*_t460 + (0.1e1 / 0.2e1)*_t118*_t1294*_t23 + (0.1e1 / 0.2e1)*_t129*_t1351*_t18 - _t1569;
  const double _t1592 = _t100*_t1591;
  const double _t1593 = (0.1e1 / 0.2e1)*_t462;
  const double _t1595 = -_hc5[25]*_t460 + (0.1e1 / 0.4e1)*_hc5[31]*_t461*_t99;
  const double _t1596 = _hc5[15]*_t1594 - _t108*_t1595 + _t110*_t1563 - _t407*_t461;
  const double _t1597 = my_piecewise3(_t45, 0, _t106*_t1593 + _t1596*_t47);
  const double _t1598 = -0.1e1 / 0.3e1*_hc6[15]*_t456*_t97 + _t108*_t1589 - 0.19125*_t113*_t137*_t43*gbb - 0.047812500000000001*_t113*_t43*_t463*_t50 - 0.095625000000000002*_t113*_t43*_t48 - _t1558*_t95 + (0.4e1 / 0.3e1)*_t1590 + _t1592*tb + _t1597*_t90 + _t336 + _t410*_t459;
  const double _t1599 = _t1026*_t476;
  const double _t1601 = _hc6[93]*_t1600;
  const double _t1602 = _t1044*_t27;
  const double _t1603 = _t1601 + _t1602;
  const double _t1604 = _t1046*_t27;
  const double _t1605 = _hc6[233]*_t1600 + _t1604;
  const double _t1606 = _t154*_t1603 + _t155*_t1605 + _t1599;
  const double _t1607 = _t1022*_t27;
  const double _t1608 = _hc6[149]*_t1600 + _t1607;
  const double _t1610 = _t1037*_t27;
  const double _t1611 = _hc6[58]*_t1600 + _t1610;
  const double _t1612 = _t1039*_t27;
  const double _t1613 = _hc6[42]*_t1600 + _t1612;
  const double _t1614 = _t127*_t1441 - 0.047812500000000001*_t139*_t31*_t362*_t39 - 0.095625000000000002*_t139*_t31*_t79*gaa + _t1404*gaa - _t1608*_t63 + _t1609*_t466 + _t1611*_t66 + _t1613*_t424 + _t356;
  const double _t1615 = _t1234*_t29;
  const double _t1616 = _t1235*_t29;
  const double _t1617 = _t1615 + _t1616;
  const double _t1618 = _t1226*_t29;
  const double _t1619 = _t1225*_t29 + _t1618;
  const double _t1620 = _t1026*_t477;
  const double _t1621 = _t154*_t1617 + _t155*_t1619 + _t1620;
  const double _t1622 = _t1243*_t29;
  const double _t1623 = _t1242*_t29 + _t1622;
  const double _t1624 = _t1219*_t29;
  const double _t1625 = _t1218*_t29 + _t1624;
  const double _t1626 = _t1211*_t29;
  const double _t1627 = _t1210*_t29 + _t1626;
  const double _t1628 = _t1627*_t68;
  const double _t1629 = _t1427*_t359 - _t1623*_t63 + _t1625*_t66 + _t1628*ta;
  const double _t1630 = _t341*_t476;
  const double _t1631 = _t1126*_t27;
  const double _t1632 = _t1121*_t476;
  const double _t1633 = _t1127*_t27 + _t1631 + _t1632;
  const double _t1634 = -_hc6[164]*_t118*_t23*_t27*_t63 + _t1386*_t341 + _t1387*_t341 + _t171*_t341;
  const double _t1635 = _t341*_t477;
  const double _t1636 = _t1335*_t29;
  const double _t1637 = _t1121*_t477;
  const double _t1638 = _t1336*_t29 + _t1636 + _t1637;
  const double _t1639 = -_hc6[162]*_t118*_t23*_t29*_t63 + _t1421*_t341 + _t1422*_t341;
  const double _t1640 = _t1164*_t27 + _t1602;
  const double _t1641 = _t1166*_t27 + _t1604;
  const double _t1642 = _t154*_t1640 + _t155*_t1641 + _t1599;
  const double _t1643 = _t1150*_t27 + _t1607;
  const double _t1644 = _t1159*_t27 + _t1610;
  const double _t1645 = _t1161*_t27 + _t1612;
  const double _t1646 = -_t1643*_t63 + _t1644*_t66 + _t1645*_t424 + _t382;
  const double _t1648 = _hc6[81]*_t1647 + _t1616;
  const double _t1649 = _hc6[221]*_t1647 + _t1618;
  const double _t1650 = _t154*_t1648 + _t155*_t1649 + _t1620;
  const double _t1651 = _hc6[137]*_t1647 + _t1622;
  const double _t1652 = _hc6[46]*_t1647 + _t1624;
  const double _t1653 = _hc6[20]*_t1647;
  const double _t1654 = _t1626 + _t1653;
  const double _t1655 = _t1654*_t68;
  const double _t1656 = -0.047812500000000001*_t143*_t386*_t42*_t50 - 0.095625000000000002*_t143*_t42*_t88*gbb - _t1651*_t63 + _t1652*_t66 + _t1655*ta;
  const double _t1657 = _t1208*_t27;
  const double _t1658 = _hc6[48]*_t1600 + _t1657;
  const double _t1659 = _hc6[40]*_t1600;
  const double _t1660 = _t1211*_t27;
  const double _t1661 = _t1659 + _t1660;
  const double _t1662 = _t100*_t1661;
  const double _t1663 = -0.095625000000000002*_t105*_t139*_t31*gaa + _t108*_t1658 - 0.047812500000000001*_t139*_t31*_t39*_t397 - _t1608*_t95 + _t1662*tb;
  const double _t1664 = _t1312*_t29;
  const double _t1665 = _t1311*_t29 + _t1664;
  const double _t1666 = _t1308*_t29;
  const double _t1667 = _t1307*_t29 + _t1666;
  const double _t1668 = _t108*_t1665 + _t1468*_t1667 - _t1623*_t95 + _t393;
  const double _t1669 = -_hc6[164]*_t118*_t23*_t27*_t95 + _t1436*_t341 + _t1437*_t341;
  const double _t1670 = -_hc6[162]*_t118*_t23*_t29*_t95 + _t1452*_t341 + _t1453*_t341 + _t285*_t341;
  const double _t1671 = _t1272*_t27 + _t1657;
  const double _t1672 = _t1274*_t27 + _t1660;
  const double _t1673 = _t100*_t1672;
  const double _t1674 = _t108*_t1671 + _t1271*_t27 - _t1643*_t95 + _t1673*tb;
  const double _t1676 = _hc6[26]*_t1647 + _t1664;
  const double _t1677 = _hc6[17]*_t1647 + _t1666;
  const double _t1678 = _t108*_t1676 - 0.095625000000000002*_t112*_t143*_t42*gbb + _t137*_t1451 - 0.047812500000000001*_t143*_t410*_t42*_t50 + _t1468*_t1677 + _t1482*gbb - _t1651*_t95 + _t1675*_t479 + _t405;
  const double _t1679 = _t177*_t573 + _t177*_t574;
  const double _t1680 = _hc6[42]*_t12;
  const double _t1684 = _hc6[12]*_t1683;
  const double _t1686 = -_hc6[133]*_t177*_t63 + _t1403 + _t1680*_t1682 + _t1684*_t417 + 0.1434375*_t1685 - 0.28687499999999999*_t37*_t39*_t485*_t91;
  const double _t1688 = _t1415*_t27 + _t1687*_t873;
  const double _t1689 = _hc6[40]*_t29;
  const double _t1690 = -_hc6[131]*_t27*_t29*_t63 + _t1376*_t1689 + _t1377*_t1414 + _t423*_t68;
  const double _t1691 = _t301*_t964 + _t301*_t965;
  const double _t1693 = _hc6[7]*_t301;
  const double _t1695 = -_hc6[128]*_t301*_t63 + _hc6[37]*_t1692 + _t1693*_t424 + _t1694*_t88;
  const double _t1697 = -_hc6[133]*_t177*_t95 + _t105*_t1696 + _t177*_t728 + _t177*_t730;
  const double _t1698 = -_hc6[131]*_t27*_t29*_t95 + _t1445*_t27 + _t1446*_t27 + _t250*_t27;
  const double _t1702 = _hc6[3]*_t1701;
  const double _t1703 = -_hc6[128]*_t301*_t95 + _hc6[17]*_t1700 + _t112*_t1694 - 0.28687499999999999*_t113*_t48*_t490*_t50 + _t1481 + _t1702*_t430;
  const double _t1706 = -0.3e1 / 0.8e1*_hc6[70]*_t1705*_t23;
  const double _t1708 = _t1707*_t353;
  const double _t1711 = _t1511*_t344;
  const double _t1722 = _hc6[105]*_t1721;
  const double _t1723 = _t1722*_t369;
  const double _t1724 = (0.1e1 / 0.4e1)*_t1723;
  const double _t1725 = -0.3e1 / 0.4e1*_hc6[70]*_t1705*_t23;
  const double _t1726 = _t1486*_t341;
  const double _t1727 = _hc6[70]*_t1705;
  const double _t1728 = _t1727*_t23;
  const double _t1729 = (0.3e1 / 0.8e1)*_t1728;
  const double _t1730 = _t375*_t434;
  const double _t1731 = _t1730*_t23;
  const double _t1732 = -_t1488*_t344 + _t1527*_t339 + _t1533*_t342 + _t1729 - 0.1e1 / 0.4e1*_t1731 - _t379*_t440;
  const double _t1733 = _hc6[120]*_t434;
  const double _t1734 = _t1733*_t495;
  const double _t1735 = (0.3e1 / 0.2e1)*_t1728;
  const double _t1736 = _t1067*_t1512 - _t1487*_t340 - 0.3e1 / 0.2e1*_t1723 + (0.1e1 / 0.2e1)*_t1734 + _t1735;
  const double _t1737 = (0.1e1 / 0.2e1)*_t1723;
  const double _t1738 = _hc6[90]*_t1487;
  const double _t1739 = _t1738*_t395;
  const double _t1740 = (0.1e1 / 0.2e1)*_t1731;
  const double _t1741 = _t1555*_t341;
  const double _t1742 = -_t1740;
  const double _t1743 = _t1729 + (0.1e1 / 0.2e1)*_t1741 + _t1742;
  const double _t1744 = _t1559*_t339 + _t1743;
  const double _t1745 = _t1722*_t454;
  const double _t1746 = _t1727*_t6;
  const double _t1747 = _t1730*_t6;
  const double _t1750 = _t1749*_t401;
  const double _t1752 = _t137*_t1751;
  const double _t1754 = _t1753*_t463;
  const double _t1759 = _hc5[15]*_t1756 - _hc5[25]*_t1758 + _t1595*_t374;
  const double _t1760 = my_piecewise3(_t45, 0, _t1759*_t47);
  const double _t1761 = _t1760*_t90;
  const double _t1763 = _t1488*_t476;
  const double _t1764 = -_t1763;
  const double _t1766 = -_hc6[39]*_t1762*_t432 + _t1603*_t342 + _t1611*_t339 + _t1764 + 0.19125*_t1765*_t439 + _t443*_t471 + _t470;
  const double _t1767 = _t1568*_t29;
  const double _t1768 = _t1488*_t477;
  const double _t1769 = -_t1511*_t476;
  const double _t1771 = _t1037*_t1770 + _t1522*_t27 + _t1769;
  const double _t1772 = -_t1511*_t477;
  const double _t1773 = _t1576*_t29 + _t1615*_t341 + _t1772;
  const double _t1774 = _t1640*_t341;
  const double _t1775 = _t1764 + (0.1e1 / 0.2e1)*_t1774;
  const double _t1776 = _t1644*_t339 + _t1775;
  const double _t1777 = _t1648*_t341;
  const double _t1778 = -_t1768;
  const double _t1779 = (0.1e1 / 0.2e1)*_t1777 + _t1778;
  const double _t1780 = _t1652*_t339 + _t1779;
  const double _t1782 = _hc6[108]*_t27;
  const double _t1784 = _t1783*_t476;
  const double _t1785 = _hc6[106]*_t29;
  const double _t1786 = _t1783*_t477;
  const double _t1787 = _t1560*_t27;
  const double _t1788 = _hc6[16]*_t113;
  const double _t1793 = _t137*_t1792 + _t1676*_t374 + _t1779 - _t1788*_t1789 + _t463*_t483 + _t482;
  const double _t1794 = _hc6[42]*_t115;
  const double _t1796 = _t1039*_t177;
  const double _t1798 = -_t127*_t1696 + _t1794*_t1795 + _t1796 - _t1797*gaa;
  const double _t1799 = _t1626*_t27;
  const double _t1800 = _t1659*_t29 + _t1799;
  const double _t1801 = _t1308*_t301;
  const double _t1802 = _t1307*_t301 + _t1801;
  const double _t1803 = _hc6[77]*_t177;
  const double _t1804 = _hc6[75]*_t29;
  const double _t1806 = _hc6[72]*_t301;
  const double _t1807 = _t1161*_t177 + _t1796;
  const double _t1808 = _t1653*_t27 + _t1799;
  const double _t1809 = _hc6[17]*_t129;
  const double _t1811 = 0.28687499999999999*_t492;
  const double _t1812 = -_t137*_t1694 + _t1801 + _t1809*_t1810 - _t1811*gbb;
  const double _t1817 = _hc6[12]*_t681 + _t1816*_t37;
  const double _t1818 = _t1414*_t177;
  const double _t1819 = _t1693*_t27;
  const double _t1821 = _t1820*_t48;
  const double _t1824 = _hc6[3]*_t1007 + _t1821*_t1823;
  const double d3F_dna3 = 0.3e1*_t152 + 0.3e1*_t158 - _t168*_t691 + _t176*_t694 + _t188*_t699 - _t190*_t703 + _t2*(_hc6[126]*_t499 + (0.56e2 / 0.9e1)*_t12*_t168*_t177 + 0.2e1*_t151*_t157 + (0.80e2 / 0.9e1)*_t163*_t179*ta + 0.1434375*_t214*_t32*_t39*_t91 + 0.57374999999999998*_t32*_t37*_t39*_t681 + _t524*_t63 - _t545 - _t570 - _t588 - _t590 - _t594 - _t602 - _t605 - _t649 - _t680 - _t687 - _t688) - _t229*_t702 - _t690*ta - _t692*_t693 + _t696*ta - _t697*_t698 - _t700*_t701 + _t706;
  const double d3F_dna2_dnb = 0.4e1*_hc6[126]*_t1*_t148 + _hc6[126]*_t151 + (0.2e1 / 0.3e1)*_hc6[210]*_t20*_t53*_t8 + (0.28e2 / 0.9e1)*_hc6[35]*_t12*_t177 + (0.40e2 / 0.9e1)*_hc6[5]*_t179*ta + (0.28e2 / 0.3e1)*_hc6[70]*_t232*_t25 + 0.095625000000000002*_t105*_t32*_t39*_t91 + 0.095625000000000002*_t113*_t43*_t50*_t88 + _t157*_t63 - _t165 - _t169 - _t175 - _t185 - _t192 + _t2*(-_t105*_t721 + _t150*_t157 - _t154*_t782 - _t155*_t771 + _t174*_t521 + _t184*_t522 + _t197*_t255 + _t229*_t723 + _t272*_t789 + _t287*_t521 + _t289*_t522 - _t66*_t760 - _t684 - _t686 + _t718 + _t719*ta + _t720 - _t747*ta + _t788 - _t81*_t850 - _t817*_t90) - _t215 - _t230 - _t244*_t710 + 0.2e1*_t247*_t63 - _t287*_t711 + 0.095625000000000002*_t32*_t39*_t79*_t91 - _t708 - _t709 - _t713 - _t715;
  const double d3F_dna_dnb2 = _hc6[126]*_t610 + _t105*_t187*_t39 + _t2*(-_hc6[126]*_t149 - _hc6[126]*_t497 + 0.4e1*_t1*_t148*_t247 + 0.095625000000000002*_t113*_t283*_t43*_t50 - _t257*_t888 + 0.047812500000000001*_t319*_t32*_t39*_t91 + _t63*_t859 - _t66*_t868 - _t81*_t903 - _t887*ta - _t90*_t919 - _t945) + 0.2e1*_t248 + _t331 + _t50*_t946 - _t708 - _t709 - _t713 - _t715 + _t948;
  const double d3F_dnb3 = -_t1010*tb - _t1011*_t1012 + _t1013*_t96 + _t1015*tb + _t1016*_t974 - _t1017*_t319 + _t2*(-_t1008 - _t945) + 0.3e1*_t292 + 0.3e1*_t293 - 0.43031249999999999*_t310*_t50 - _t330*_t702 + _t948;
  const double d3F_dna2_dgaa = -_t1109*_t116 - _t1110*ta - _t1111*_t362 - _t1112*gaa - _t1114 + 0.095625000000000002*_t127*_t32*_t39*_t91 + _t2*(_t1035 + _t1036 - _t1051 - _t1063 - _t1075 - _t1076 + _t1077*_t116 + _t1078*ta - _t1085 + _t1086*_t186*gaa - _t1087 - _t1089 - _t1101 - _t1103 + _t1107 + _t1108 + _t197*_t353 + _t362*_t789) - _t236*_t353 + 0.19125*_t32*_t37*_t91*gaa + 0.2e1*_t350*_t63;
  const double d3F_dna2_dgab = 0.2e1*_hc6[161]*_t118*_t23*_t63 - _t1142*_t236 - _t1143*_t1144 - _t1147 + _t2*(_t1119 + _t1141);
  const double d3F_dna2_dgbb = -_t1203*ta - _t1204*_t386 - _t1205*gbb - _t1206 + _t2*(_t1107 + _t1157 + _t1158 - _t1171 - _t1178 - _t1186 + _t1187*ta - _t1192 - _t1199 - _t1201 + _t1202 + _t197*_t379) - _t236*_t379 + 0.2e1*_t378*_t63;
  const double d3F_dna_dnb_dgaa = -_t1114 + _t2*((0.14e2 / 0.9e1)*_hc6[70]*_t118*_t232 + 0.2e1*_t1*_t148*_t350 + 0.095625000000000002*_t105*_t32*_t91*gaa - _t1207 - _t1215*ta - _t1222*_t66 - _t1230 - _t1239 + _t1246*_t63 - _t1253*_t81 + (0.2e1 / 0.9e1)*_t20*_t347*_t53*_t8 + (0.28e2 / 0.9e1)*_t232*_t25*_t344 - _t255*_t359 + 0.047812500000000001*_t32*_t39*_t397*_t91 - _t714*gaa) - _t363 - _t398;
  const double d3F_dna_dnb_dgab = -_t1147 + _t2*(_t1*_t1261 + _t1255 - _t1257*ta - _t1258*_t66 + _t1265) - _t373 - _t399;
  const double d3F_dna_dnb_dgbb = -_t1206 + _t2*(_t1270 - _t1278*ta - _t1282*_t66 - _t1290*_t90 + _t1303 + _t150*_t378 + _t386*_t723 - _t712*gbb + _t946*gbb) - _t387 - _t411;
  const double d3F_dnb2_dgaa = -_t1111*_t397 - _t1114 - _t1331*_t332 - _t1332*tb - _t1333*gaa + _t2*(_t1108 - _t1230 - _t1239 + _t1302 + _t1330) + 0.2e1*_t350*_t95;
  const double d3F_dnb2_dgab = 0.2e1*_hc6[161]*_t118*_t23*_t95 - _t1147 - _t1343*_t1344 - _t1345*_t1346 + _t2*(_t1265 + _t1342);
  const double d3F_dnb2_dgbb = 0.095625000000000002*_t113*_t137*_t43*_t50 + 0.19125*_t113*_t43*_t48*gbb - _t1204*_t410 - _t1206 - _t130*_t98 - _t1372*_t402 - _t1373*tb - _t1374*gbb + _t2*(_t1303 + _t1371) + 0.2e1*_t378*_t95;
  const double d3F_dna2_dta = 0.2e1*_hc6[130]*_t27*_t63 + 0.095625000000000002*_t139*_t31*_t39*_t79 - _t1401*_t413 - _t1403*ta - _t1404*_t39 - _t1406 + _t2*(_t1375 + _t1400) - _t238;
  const double d3F_dna2_dtb = 0.2e1*_hc6[127]*_t29*_t63 - _t1143*_t423 - _t1427*_t236 + 0.095625000000000002*_t143*_t42*_t50*_t88 - _t1431 + _t2*(_t1407 + _t1429);
  const double d3F_dna_dnb_dta = -_t1406 + _t2*(0.2e1*_hc6[130]*_t1*_t148*_t27 + (0.2e1 / 0.9e1)*_hc6[214]*_t20*_t27*_t53*_t8 + (0.28e2 / 0.9e1)*_hc6[74]*_t232*_t25*_t27 - _t105*_t1441 + 0.047812500000000001*_t139*_t272*_t31*_t39 - _t1432*_t424 - _t1433*_t66 - _t1435 - _t1439 + _t1440*_t63 - _t253) - _t420 - _t426;
  const double d3F_dna_dnb_dtb = -_t1431 + _t2*(_t1444 - _t1448*ta - _t1449*_t66 + _t1450*_t150 - _t1451*_t88 + _t1456 + _t283*_t483) - _t425 - _t431;
  const double d3F_dnb2_dta = 0.2e1*_hc6[130]*_t27*_t95 + 0.095625000000000002*_t105*_t139*_t31*_t39 - _t1343*_t1463 - _t1345*_t1464 - _t1406 + _t2*(_t1375 - _t1435 - _t1439 + _t1462);
  const double d3F_dnb2_dtb = 0.2e1*_hc6[127]*_t29*_t95 - _hc6[16]*_t1372*_t309 + 0.095625000000000002*_t112*_t143*_t42*_t50 - _t1431 - _t1481*tb - _t1482*_t50 + _t2*(_t1456 + _t1479) - _t334;
  const double d3F_dna_dgaa2 = _t2*(-_t1493 - _t1509) - _t445;
  const double d3F_dna_dgaa_dgab = _t2*(-_t1518 - _t1525) + _t450;
  const double d3F_dna_dgaa_dgbb = _t2*(-_t1530 - _t1535) + _t453;
  const double d3F_dna_dgab2 = _t1549 + _t2*(-_t1544 - _t1548);
  const double d3F_dna_dgab_dgbb = _t1554 + _t2*(-_t1552 - _t1553);
  const double d3F_dna_dgbb2 = _t2*(-_t1557 - _t1565) - _t465;
  const double d3F_dnb_dgaa2 = _t2*(-_t1493 - _t1574) - _t445;
  const double d3F_dnb_dgaa_dgab = _t2*(-_t1518 - _t1579) + _t450;
  const double d3F_dnb_dgaa_dgbb = _t2*(-_t1535 - _t1583) + _t453;
  const double d3F_dnb_dgab2 = _t1549 + _t2*(-_t1544 - _t1587);
  const double d3F_dnb_dgab_dgbb = _t1554 + _t2*(-_t1552 - _t1588);
  const double d3F_dnb_dgbb2 = _t2*(-_t1557 - _t1598) - _t465;
  const double d3F_dna_dgaa_dta = _t2*(-_t1606 - _t1614) + _t472;
  const double d3F_dna_dgaa_dtb = _t2*(-_t1621 - _t1629) + _t474;
  const double d3F_dna_dgab_dta = _t1630 + _t2*(-_t1633 - _t1634);
  const double d3F_dna_dgab_dtb = _t1635 + _t2*(-_t1638 - _t1639);
  const double d3F_dna_dgbb_dta = _t2*(-_t1642 - _t1646) + _t478;
  const double d3F_dna_dgbb_dtb = _t2*(-_t1650 - _t1656) + _t484;
  const double d3F_dnb_dgaa_dta = _t2*(-_t1606 - _t1663) + _t472;
  const double d3F_dnb_dgaa_dtb = _t2*(-_t1621 - _t1668) + _t474;
  const double d3F_dnb_dgab_dta = _t1630 + _t2*(-_t1633 - _t1669);
  const double d3F_dnb_dgab_dtb = _t1635 + _t2*(-_t1638 - _t1670);
  const double d3F_dnb_dgbb_dta = _t2*(-_t1642 - _t1674) + _t478;
  const double d3F_dnb_dgbb_dtb = _t2*(-_t1650 - _t1678) + _t484;
  const double d3F_dna_dta2 = _t2*(-_t1679 - _t1686) + _t488;
  const double d3F_dna_dta_dtb = _t2*(-_t1688 - _t1690) + _t489;
  const double d3F_dna_dtb2 = _t2*(-_t1691 - _t1695) + _t493;
  const double d3F_dnb_dta2 = _t2*(-_t1679 - _t1697) + _t488;
  const double d3F_dnb_dta_dtb = _t2*(-_t1688 - _t1698) + _t489;
  const double d3F_dnb_dtb2 = _t2*(-_t1691 - _t1703) + _t493;
  const double d3F_dgaa3 = _t2*((0.3e1 / 0.8e1)*_hc6[35]*_t13*_t1704 + (0.1e1 / 0.2e1)*_t115*_t13*_t1497 + (0.1e1 / 0.2e1)*_t118*_t1490*_t23 - _t1706 - _t1708 - _t1710 - _t1711 - _t1713 - _t1720);
  const double d3F_dgaa2_dgab = _t2*((0.1e1 / 0.2e1)*_t115*_t13*_t1521 + (0.1e1 / 0.2e1)*_t118*_t1514*_t23 - _t1711 - _t1724 - _t1725 - _t1726);
  const double d3F_dgaa2_dgbb = _t1732*_t2;
  const double d3F_dgaa_dgab2 = _t1736*_t2;
  const double d3F_dgaa_dgab_dgbb = _t2*((0.1e1 / 0.2e1)*_t115*_t1174*_t118*_t13*_t23 + (0.1e1 / 0.2e1)*_t1182*_t369*_t446 - _t1725 - _t1737 - _t1739 - _t1740);
  const double d3F_dgaa_dgbb2 = _t1744*_t2;
  const double d3F_dgab3 = _t148*_t1733 - 0.3e1*_t1745 + 0.3e1*_t1746;
  const double d3F_dgab2_dgbb = (0.3e1 / 0.2e1)*_hc6[70]*_t1705*_t6 + _t1182*_t446*_t454 - _t1745 - _t1747;
  const double d3F_dgab_dgbb2 = _t1555*_t475 + (0.3e1 / 0.4e1)*_t1746 - _t1747;
  const double d3F_dgbb3 = _t2*((0.3e1 / 0.8e1)*_hc6[15]*_t1748*_t18 + (0.1e1 / 0.2e1)*_t118*_t1555*_t23 + (0.1e1 / 0.2e1)*_t129*_t1589*_t18 - _t1706 - _t1740 - _t1750 - _t1752 - _t1754 - _t1761);
  const double d3F_dgaa2_dta = _t1766*_t2;
  const double d3F_dgaa2_dtb = _t2*((0.1e1 / 0.2e1)*_t115*_t13*_t1625 + (0.1e1 / 0.2e1)*_t118*_t1617*_t23 - _t1767 - _t1768);
  const double d3F_dgaa_dgab_dta = _t1771*_t2;
  const double d3F_dgaa_dgab_dtb = _t1773*_t2;
  const double d3F_dgaa_dgbb_dta = _t1776*_t2;
  const double d3F_dgaa_dgbb_dtb = _t1780*_t2;
  const double d3F_dgab2_dta = _t1781*_t1782 - _t1784;
  const double d3F_dgab2_dtb = _t1781*_t1785 - _t1786;
  const double d3F_dgab_dgbb_dta = _t118*_t1640*_t6 - 0.1e1 / 0.2e1*_t1784;
  const double d3F_dgab_dgbb_dtb = _t118*_t1648*_t6 - 0.1e1 / 0.2e1*_t1786;
  const double d3F_dgbb2_dta = _t2*((0.1e1 / 0.2e1)*_t118*_t1640*_t23 + (0.1e1 / 0.2e1)*_t129*_t1671*_t18 - _t1763 - _t1787);
  const double d3F_dgbb2_dtb = _t1793*_t2;
  const double d3F_dgaa_dta2 = _t1798*_t2;
  const double d3F_dgaa_dta_dtb = _t1800*_t2;
  const double d3F_dgaa_dtb2 = _t1802*_t2;
  const double d3F_dgab_dta2 = _t1803*_t475;
  const double d3F_dgab_dta_dtb = _t1804*_t1805;
  const double d3F_dgab_dtb2 = _t1806*_t475;
  const double d3F_dgbb_dta2 = _t1807*_t2;
  const double d3F_dgbb_dta_dtb = _t1808*_t2;
  const double d3F_dgbb_dtb2 = _t1812*_t2;
  const double d3F_dta3 = _t1817*_t2;
  const double d3F_dta2_dtb = _t1818*_t2;
  const double d3F_dta_dtb2 = _t1819*_t2;
  const double d3F_dtb3 = _t1824*_t2;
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
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t1825 = 0.24e2*_t495;
  const double _t1826 = _t1*_t1537;
  const double _t1827 = 0.24e2*_t1826;
  const double _t1828 = -_t1825 + _t1827;
  const double _t1889 = _t592*ta;
  const double _t1894 = _t25*_t683;
  const double _t1896 = _t21*_t685;
  const double _t1899 = 0.3e1*_t151;
  const double _t1900 = _t591*ta;
  const double _t1902 = (0.280e3 / 0.9e1)*_t415;
  const double _t2028 = _t12*_t694;
  const double _t2031 = (0.3640e4 / 0.81e2)*_t1391;
  const double _t2038 = _t32*_t681;
  const double _t2040 = 0.19125*_t186;
  const double _t2041 = 0.86062499999999997*_t603;
  const double _t2042 = 2.8687499999999999*_t39;
  const double _t2043 = (_t63 * _t63 * _t63 * _t63);
  const double _t2045 = (_t151 * _t151);
  const double _t2046 = 0.12e2*_t148;
  const double _t2047 = 0.12e2*_t495;
  const double _t2048 = _t1*_t2047;
  const double _t2049 = -_t2046 + _t2048;
  const double _t2050 = -_t2049;
  const double _t2052 = 0.6e1*_t60;
  const double _t2053 = 0.6e1*na - 0.6e1*nb;
  const double _t2054 = _t148*_t2053 - _t2052;
  const double _t2055 = 0.4e1*na - 0.4e1*nb;
  const double _t2056 = _t148*_t2055 - _t608;
  const double _t2057 = _t33 - _t44;
  const double _t2058 = -_t147 + _t148*_t2057;
  const double _t2060 = 0.2e1*_t151;
  const double _t2065 = 0.3e1*_t195;
  const double _t2066 = (0.140e3 / 0.81e2)*_t682;
  const double _t2067 = _t10*_t2066;
  const double _t2070 = (0.2e1 / 0.3e1)*_t73;
  const double _t2072 = (0.4e1 / 0.3e1)*_t205;
  const double _t2093 = -_t1828;
  const double _t2094 = (_t62 * _t62 * _t62 * _t62);
  const double _t2096 = (_t216 * _t216);
  const double _t2097 = _t498*_t62;
  const double _t2099 = _t1*_t494;
  const double _t2100 = _t2052 - _t2099;
  const double _t2116 = (0.28e2 / 0.27e2)*_t264;
  const double _t2131 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t2133 = (0.16e2 / 0.3e1)*_t53;
  const double _t2134 = (0.2e1 / 0.3e1)*_t23;
  const double _t2135 = _t458*_t50;
  const double _t2139 = (0.80e2 / 0.9e1)*_t179;
  const double _t2140 = _t695*ta;
  const double _t2141 = _t603*_t703;
  const double _t2142 = _t311*_t722;
  const double _t2144 = _t21*_t698;
  const double _t2145 = _t25*_t693;
  const double _t2147 = _t1827 - _t2047;
  const double _t2255 = _t2139*ta;
  const double _t2256 = (0.28e2 / 0.27e2)*_t232;
  const double _t2261 = -0.4e1*_t148 + _t2048;
  const double _t2262 = -_t2261;
  const double _t2263 = _t606*_t820;
  const double _t2269 = 0.3e1*_t1247;
  const double _t2274 = _t1*_t2131;
  const double _t2275 = _t10*_t2274;
  const double _t2276 = (0.4e1 / 0.3e1)*_t2275;
  const double _t2277 = _t1*_t264;
  const double _t2297 = -_t2147;
  const double _t2306 = (0.3e1 / 0.2e1)*_t274;
  const double _t2318 = (0.8e1 / 0.9e1)*_t205;
  const double _t2328 = (0.56e2 / 0.9e1)*_t232*_t25;
  const double _t2329 = (0.4e1 / 0.9e1)*_t21*_t53;
  const double _t2335 = _t304*tb;
  const double _t2479 = 0.12e2*_t1826;
  const double _t2481 = pow(_t2, -0.6e1);
  const double _t2482 = 0.4e1*(_t1 * _t1);
  const double _t2483 = _t2481*_t2482;
  const double _t2484 = _t147 + _t148*_t2057;
  const double _t2485 = _t195*_t312;
  const double _t2490 = (0.142e3 / 0.9e1)*_t2275;
  const double _t2491 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t2492 = _t10*_t2482*_t2491;
  const double _t2493 = 0.2e1*_t264;
  const double _t2495 = _t1*_t805;
  const double _t2496 = (0.22e2 / 0.3e1)*_t2495;
  const double _t2497 = (0.4e1 / 0.3e1)*_t2495;
  const double _t2498 = (0.1e1 / 0.3e1)*_t73;
  const double _t2506 = _t217*_t320;
  const double _t2538 = _t972*tb;
  const double _t2540 = 0.18e2*_t496;
  const double _t2574 = _t50*_t975;
  const double _t2575 = 0.6e1*_t495;
  const double _t2576 = 0.3e1*_t148;
  const double _t2577 = 0.9e1*_t496;
  const double _t2578 = 0.3e1*_t291;
  const double _t2579 = _t616*_t976;
  const double _t2588 = (0.49e2 / 0.3e1)*_t2275;
  const double _t2590 = 0.3e1*_t320;
  const double _t2644 = _t1825 + _t1827;
  const double _t2645 = _t971*tb;
  const double _t2646 = (0.280e3 / 0.9e1)*_t428;
  const double _t2663 = _t1013*_t17;
  const double _t2665 = (0.3640e4 / 0.81e2)*_t1472;
  const double _t2666 = 0.86062499999999997*_t309;
  const double _t2667 = _t2666*_t50;
  const double _t2668 = 2.8687499999999999*_t50;
  const double _t2669 = (_t95 * _t95 * _t95 * _t95);
  const double _t2670 = (_t291 * _t291);
  const double _t2671 = _t2046 + _t2048;
  const double _t2672 = -_t2671;
  const double _t2673 = _t291*_t977;
  const double _t2674 = _t148*_t2055 + _t608;
  const double _t2675 = _t148*_t2053 + _t2052;
  const double _t2678 = 0.2e1*_t291;
  const double _t2683 = (_t94 * _t94 * _t94 * _t94);
  const double _t2684 = -_t2644;
  const double _t2685 = (_t321 * _t321);
  const double _t2686 = -_t2052 - _t2099;
  const double _t2687 = _t321*_t991;
  const double _t2692 = _t17*_t97;
  const double _t2743 = _t1105*_t118;
  const double _t2832 = (0.140e3 / 0.27e2)*_t415;
  const double _t2851 = _t239*gaa;
  const double _t2857 = _t689*ta;
  const double _t2858 = 0.2e1*_t115*_t64;
  const double _t2859 = 0.2e1*_t1025;
  const double _t2862 = _t25*_t704;
  const double _t2863 = _t21*_t705;
  const double _t2877 = _t118*_t233;
  const double _t2878 = _t1118*_t118;
  const double _t2890 = _t21*_t2878;
  const double _t2914 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t3010 = (0.3e1 / 0.4e1)*_t18;
  const double _t3011 = _t129*_t3010;
  const double _t3017 = _t241*gbb;
  const double _t3126 = _t2040*gaa;
  const double _t3127 = 0.28687499999999999*gaa;
  const double _t3132 = _t1109*_t115;
  const double _t3141 = _t1*_t1260*_t682;
  const double _t3156 = (0.8e1 / 0.3e1)*_t1025;
  const double _t3278 = (0.3e1 / 0.2e1)*_t496;
  const double _t3279 = _t115*_t13;
  const double _t3354 = 0.28687499999999999*gbb;
  const double _t3375 = _t1360*gbb;
  const double _t3392 = (0.3e1 / 0.4e1)*_t3279;
  const double _t3395 = _t1009*tb;
  const double _t3396 = _t1012*_t17;
  const double _t3397 = _t1014*tb;
  const double _t3411 = (0.140e3 / 0.27e2)*_t428;
  const double _t3414 = 0.2e1*_t129*_t97;
  const double _t3424 = _t12*_t1390;
  const double _t3425 = _t1391*_t1393;
  const double _t3458 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t3461 = 1.1475*_t39;
  const double _t3465 = _t1765*_t191;
  const double _t3466 = 0.86062499999999997*_t39;
  const double _t3481 = _t197*_t29;
  const double _t3482 = _t1428*_t29;
  const double _t3525 = _t1790*_t311;
  const double _t3558 = _t139*_t189;
  const double _t3560 = 0.19125*_t1399;
  const double _t3563 = _t139*_t469;
  const double _t3570 = _t150*_t29;
  const double _t3600 = _t143*_t481;
  const double _t3622 = _t1471*_t17;
  const double _t3623 = _t1472*_t1474;
  const double _t3634 = _t143*_t1477;
  const double _t3652 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t3653 = _t1016*_t50;
  const double _t3654 = 1.1475*_t50;
  const double _t3703 = (0.7e1 / 0.9e1)*_t177;
  const double _t3718 = 0.19125*_t80;
  const double _t3727 = _t1510*_t446;
  const double _t3753 = _t434*_t53;
  const double _t3754 = (0.2e1 / 0.3e1)*_t3753;
  const double _t3781 = (0.1e1 / 0.3e1)*_t3753;
  const double _t3786 = _t118*_t1538;
  const double _t3787 = _t1541*_t446;
  const double _t3815 = _t236*_t341;
  const double _t3816 = _t1143*_t341;
  const double _t3818 = _t1146*_t118*_t21;
  const double _t3848 = _t1791*_t89;
  const double _t3930 = _t129*_t98;
  const double _t3973 = _t1343*_t341;
  const double _t3974 = _t1345*_t341;
  const double _t3977 = (0.7e1 / 0.9e1)*_t301;
  const double _t3978 = 0.57374999999999998*gbb;
  const double _t3982 = _t115*_t1609;
  const double _t4022 = 0.38250000000000001*_t1398;
  const double _t4034 = _t29*_t359;
  const double _t4083 = _t12*_t1401;
  const double _t4144 = _t3600*gbb;
  const double _t4220 = _t129*_t1675;
  const double _t4255 = _t1372*_t309;
  const double _t4263 = 0.38250000000000001*gbb;
  const double _t4265 = _t113*_t4263;
  const double _t4266 = _t12*_t1682;
  const double _t4267 = _t1683*_t417;
  const double _t4274 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4278 = _t29*_t68;
  const double _t4279 = _t1376*_t29;
  const double _t4280 = _t1377*_t29;
  const double _t4293 = _t301*_t424;
  const double _t4305 = _t1475*_t491;
  const double _t4318 = _t1701*_t430;
  const double _t4327 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t4328 = _t1705*_t23;
  const double _t4329 = (0.3e1 / 0.8e1)*_t4328;
  const double _t4334 = (0.1e1 / 0.2e1)*_t64;
  const double _t4353 = (0.3e1 / 0.4e1)*_t4328;
  const double _t4355 = _t1721*_t369;
  const double _t4356 = (0.1e1 / 0.4e1)*_t4355;
  const double _t4376 = (0.3e1 / 0.2e1)*_t4328;
  const double _t4377 = (0.3e1 / 0.2e1)*_t4355;
  const double _t4378 = _t434*_t495;
  const double _t4379 = (0.1e1 / 0.2e1)*_t4378;
  const double _t4389 = _t1487*_t395;
  const double _t4392 = (0.1e1 / 0.2e1)*_t4355;
  const double _t4421 = (0.5e1 / 0.2e1)*_t4328;
  const double _t4426 = (0.5e1 / 0.4e1)*_t4328;
  const double _t4455 = (0.1e1 / 0.2e1)*_t97;
  const double _t4460 = _t1762*_t432;
  const double _t4522 = _t113*_t1789;
  const double _t4538 = _t115*_t1795;
  const double _t4544 = _t3127*_t486;
  const double _t4585 = _t129*_t1810;
  const double _t4589 = _t3354*_t491;
  const double _t4603 = _t177*_t29;
  const double _t4608 = (0.15e2 / 0.16e2)*_t13/pow(gaa, 0.7e1 / 0.2e1);
  const double _t4612 = _t13*_t432;
  const double _t4613 = (0.3e1 / 0.4e1)*_t4612;
  const double _t4614 = (0.3e1 / 0.4e1)*_t1487;
  const double _t4633 = _t1721*_t454;
  const double _t4635 = _t1705*_t6;
  const double _t4638 = (0.15e2 / 0.16e2)*_t18/pow(gbb, 0.7e1 / 0.2e1);
  const double _t4639 = _t3010*_t456;
  const double _t4650 = _t148*_t434;
  const double _t4652 = 0.3e1*_t4635;
  const double _t4656 = (0.3e1 / 0.4e1)*_t4635;
  const double _t2063 = _t205*((0.2e1 / 0.9e1)*_hc1[0] + 0.2e1 / 0.9e1);
  const double _t2068 = _t2067*_t5;
  const double _t2069 = _t265*_t63;
  const double _t2071 = _hc1[14]*_t11;
  const double _t2073 = _hc1[5]*_t151;
  const double _t2074 = _t63*_t842;
  const double _t2075 = (0.2e1 / 0.3e1)*_t2074;
  const double _t2076 = _t151*_t268;
  const double _t2077 = _t195*_t846;
  const double _t2267 = (0.1e1 / 0.2e1)*_t818;
  const double _t2272 = (0.3e1 / 0.2e1)*_t896;
  const double _t2273 = _t265*_t95;
  const double _t2278 = _hc1[9]*_t2277;
  const double _t2279 = _hc1[12]*_t2277;
  const double _t2280 = _hc1[12]*_t845;
  const double _t2281 = _hc1[9]*_t95;
  const double _t2282 = _t74*_t841;
  const double _t2283 = _t269*_t846;
  const double _t2284 = _t841*_t95;
  const double _t2285 = _t2068 + _t2284*_t629;
  const double _t2487 = (0.1e1 / 0.2e1)*_t1090;
  const double _t2494 = _hc1[5]*_t291;
  const double _t2499 = _t2281*_t664;
  const double _t2500 = _t312*_t846;
  const double _t2580 = 0.3e1*_t313;
  const double _t2583 = 0.3e1*_t318;
  const double _t2584 = _t103*_t262;
  const double _t2589 = _t2281*_t74;
  const double _t2676 = _hc0[5]*_t2578;
  const double _t2677 = 0.2e1*_t102;
  const double _t2679 = _t313*_t36;
  const double _t2681 = _t102*_t898;
  const double _t2682 = (0.2e1 / 0.3e1)*_t842*_t95;
  const double _t3280 = _t103*_t3279;
  const double _t3393 = _t102*_t3392;
  const double _t2039 = _t39*_t648;
  const double _t2044 = _hc0[14]*_t71;
  const double _t2051 = _t151*_t196;
  const double _t2059 = _hc0[12]*_t618;
  const double _t2061 = _hc0[5]*_t213;
  const double _t2062 = _hc2[105]*_t617;
  const double _t2064 = _hc0[9]*(_hc2[70]*(_t2058*_t76 + _t2063 - _t209*_t616 + _t211) + _t198 + _t617*(_t202 + _t2062) + _t65*((0.16e2 / 0.9e1)*_hc2[25]*_t65 - _t200*_t617));
  const double _t2078 = _hc2[80]*_t635;
  const double _t2079 = _hc2[89]*_t66;
  const double _t2080 = _hc2[114]*_t77;
  const double _t2081 = -_t2079 + _t2080;
  const double _t2082 = _hc2[86]*_t212;
  const double _t2083 = _hc2[86]*_t197;
  const double _t2084 = _hc2[114]*_t66;
  const double _t2085 = _hc2[123]*_t77 - _t2084;
  const double _t2086 = _hc2[111]*_t212;
  const double _t2087 = -_t2081*_t66 + _t2083 + _t2085*_t77 + _t2086;
  const double _t2088 = _hc2[80]*_t622;
  const double _t2089 = _hc2[105]*_t635;
  const double _t2090 = _hc2[111]*_t197;
  const double _t2091 = _hc2[123]*_t66;
  const double _t2092 = _hc2[120]*_t212;
  const double _t2103 = _hc3[5]*_t498;
  const double _t2104 = _hc3[12]*_t650;
  const double _t2106 = 0.2e1*_t221;
  const double _t2107 = 0.3e1*_t657;
  const double _t2108 = 0.3e1*_t660;
  const double _t2117 = -_t16*_t2116;
  const double _t2118 = _hc4[5]*_t664;
  const double _t2119 = _t226*_t73;
  const double _t2120 = _t227*_t73;
  const double _t2121 = _hc4[9]*_t664;
  const double _t2122 = _t2121*_t62;
  const double _t2123 = _t16*_t2067;
  const double _t2124 = _t280*_t62;
  const double _t2125 = (0.2e1 / 0.3e1)*_t672;
  const double _t2126 = _hc4[14]*_t11;
  const double _t2127 = _t62*_t675;
  const double _t2128 = (0.2e1 / 0.3e1)*_t2127;
  const double _t2129 = _t216*_t676;
  const double _t2130 = _t217*_t809;
  const double _t2146 = _t272*_t39;
  const double _t2258 = _hc0[9]*_hc2[0];
  const double _t2259 = _t1247*_t2258;
  const double _t2260 = _hc0[12]*_hc2[0];
  const double _t2264 = _t269*_t607;
  const double _t2265 = _hc0[12]*_t826;
  const double _t2266 = _t151*_t261;
  const double _t2268 = _t78*_t890;
  const double _t2270 = _hc0[9]*(_hc2[70]*(_t2063 + _t266 - _t267*_t616 - _t267*_t820 + _t268*_t616*_t820) - _t201*_t825 + _t2062*_t825);
  const double _t2271 = _hc0[5]*_t271;
  const double _t2286 = _t103*_t2086;
  const double _t2287 = _t103*_t2080;
  const double _t2288 = _hc2[86]*_t270;
  const double _t2289 = _hc2[123]*_t77;
  const double _t2290 = _t103*_t2289;
  const double _t2291 = _hc2[111]*_t270;
  const double _t2292 = -_t103*_t2084 + _t2290 + _t2291;
  const double _t2293 = _hc2[80]*_t848;
  const double _t2294 = _hc2[125]*_t77;
  const double _t2295 = _hc2[120]*_t270;
  const double _t2296 = _hc2[105]*_t848;
  const double _t2301 = 0.3e1*_t1283;
  const double _t2302 = _hc3[5]*_t716;
  const double _t2304 = _hc3[9]*_t810;
  const double _t2305 = _hc3[12]*_t793;
  const double _t2307 = _hc3[9]*_t2306;
  const double _t2310 = (0.3e1 / 0.2e1)*_t657;
  const double _t2311 = (0.3e1 / 0.2e1)*_t660;
  const double _t2317 = _t1*_t806;
  const double _t2319 = _hc4[12]*_t664;
  const double _t2320 = _hc4[9]*_t2277;
  const double _t2321 = 0.4e1*_t2320;
  const double _t2322 = _t2117 - 0.2e1 / 0.3e1*_t814;
  const double _t2323 = _hc4[5]*_t74;
  const double _t2324 = _t280*_t94;
  const double _t2325 = _hc4[12]*_t2277;
  const double _t2326 = _t74*_t811;
  const double _t2327 = -0.2e1 / 0.3e1*_hc4[9]*_t53*_t62*_t8*_t9*_t94 - 0.140e3 / 0.81e2*_t16*_t682*_t8*_t9;
  const double _t2480 = _t193*_t2479;
  const double _t2486 = _t312*_t607;
  const double _t2488 = _t261*_t818;
  const double _t2489 = _hc2[70]*(_t2063 - _t209*_t820 + _t2484*_t76 + _t317);
  const double _t2501 = _t2289*_t313;
  const double _t2502 = _t318*_t638;
  const double _t2503 = _hc2[80]*_t901;
  const double _t2504 = _hc2[105]*_t901;
  const double _t2507 = (0.1e1 / 0.2e1)*_t906;
  const double _t2508 = (0.1e1 / 0.2e1)*_t908;
  const double _t2509 = _hc3[12]*_t916;
  const double _t2510 = _hc3[5]*_t610;
  const double _t2511 = 0.2e1*_t1285;
  const double _t2512 = _t383*_t804;
  const double _t2517 = (0.1e1 / 0.3e1)*_t672;
  const double _t2518 = _t228*_t47;
  const double _t2519 = _t2121*_t94;
  const double _t2520 = _hc4[12]*_t2498;
  const double _t2521 = _t320*_t809;
  const double _t2524 = _t105*_t603;
  const double _t2581 = _hc2[105]*_t2580;
  const double _t2582 = _t261*_t890;
  const double _t2585 = _hc2[105]*_t985;
  const double _t2586 = _hc2[105]*_t318;
  const double _t2587 = _hc2[70]*_t988;
  const double _t2591 = _hc3[12]*_t990;
  const double _t2592 = _hc3[5]*_t949;
  const double _t2594 = _hc3[9]*_t992;
  const double _t2595 = _hc3[5]*_t993;
  const double _t2597 = _t106*_t282;
  const double _t2599 = _t74*_t917;
  const double _t2680 = _hc2[120]*_t2679;
  const double _t2689 = (0.2e1 / 0.3e1)*_t675;
  const double _t2839 = _t79*gaa;
  const double _t2840 = _hc0[12]*_t126;
  const double _t2841 = _t126*_t818;
  const double _t2842 = _hc0[5]*_t361;
  const double _t2843 = _hc0[9]*((0.1e1 / 0.2e1)*_hc2[80]*_t115*_t13*_t617 - _t360);
  const double _t2844 = _hc2[89]*_t357;
  const double _t2845 = _hc2[86]*_t359;
  const double _t2846 = (0.1e1 / 0.2e1)*_hc2[114]*_t115*_t13*_t77 - _t2844 - _t2845;
  const double _t2847 = _hc2[86]*_t1091;
  const double _t2848 = _hc2[80]*_t1093;
  const double _t2849 = _hc2[114]*_t357;
  const double _t2850 = _hc2[111]*_t359;
  const double _t3008 = _hc3[9]*_t62;
  const double _t3014 = _t221*_t3011;
  const double _t3128 = _t125*_t13;
  const double _t3129 = _t1247*_t3128;
  const double _t3130 = _t126*_t890;
  const double _t3136 = _t1111*_t1253;
  const double _t3137 = _t1508*_t272;
  const double _t3281 = _hc2[80]*_t3280;
  const double _t3394 = _hc2[111]*_t394*_t395;
  const double _t3467 = 0.57374999999999998*_t188;
  const double _t3559 = _t105*_t1396;
  const double _t3708 = 0.57374999999999998*_t439;
  const double _t3709 = -_hc2[31]*_t440 + (0.1e1 / 0.4e1)*_hc2[34]*_t441*_t67;
  const double _t3710 = -_hc2[86]*_t440 + (0.1e1 / 0.4e1)*_hc2[89]*_t441*_t67;
  const double _t3711 = _hc2[80]*_t1503;
  const double _t3712 = _t3710*_t66;
  const double _t3713 = -_hc2[111]*_t440 + (0.1e1 / 0.4e1)*_hc2[114]*_t441*_t67;
  const double _t3714 = _t3713*_t77;
  const double _t3864 = _hc0[5]*_t442;
  const double _t3865 = _t103*_t1505;
  const double _t3958 = _t397*gaa;
  const double _t4021 = 0.28687499999999999*_t127;
  const double _t4340 = _hc2[25]*_t1715 - _hc2[31]*_t1717 + _t339*_t3709;
  const double _t4341 = _hc2[80]*_t1715 - _hc2[86]*_t1717 + _t339*_t3710;
  double _hc9[330];
  pkzb_perp(p, _t22, _t4, _t26, 0, 0, _t28, _t30, _hc9);
  double _hc10[330];
  pkzb_perp(p, 0, 0, 0, 0, 0, 0, 0, _hc10);
  const double _t1829 = _hc6[208]*_t154 + _hc6[293]*_t155;
  const double _t1830 = _hc6[199]*_t154;
  const double _t1831 = _hc6[289]*_t155;
  const double _t1832 = _t1830 + _t1831;
  const double _t1833 = -_hc6[187]*_t424 - _hc6[194]*_t66 + _hc6[205]*_t63 - _t1832;
  const double _t1834 = _hc6[201]*_t154 + _hc6[291]*_t155;
  const double _t1835 = -_hc6[194]*_t424 - _hc6[196]*_t66 + _hc6[207]*_t63 - _t1834;
  const double _t1836 = _hc6[201]*_t66;
  const double _t1837 = _hc6[199]*_t424;
  const double _t1838 = _hc6[202]*_t154 + _hc6[292]*_t155;
  const double _t1839 = _hc6[208]*_t63 - _t1836 - _t1837 - _t1838;
  const double _t1840 = _hc6[292]*_t154 + _hc6[321]*_t155;
  const double _t1841 = -_hc6[289]*_t424 - _hc6[291]*_t66 + _hc6[293]*_t63 - _t1840;
  const double _t1842 = _hc6[197]*_t521 + _hc6[287]*_t522;
  const double _t1843 = _hc6[173]*_t154;
  const double _t1844 = _hc6[278]*_t155;
  const double _t1845 = _t1843 + _t1844;
  const double _t1846 = -_hc6[151]*_t424 - _hc6[158]*_t66 + _hc6[194]*_t63 - _t1845;
  const double _t1847 = _hc6[175]*_t154 + _hc6[280]*_t155;
  const double _t1848 = -_hc6[158]*_t424 + _hc6[196]*_t63 - _hc7[160]*_t66 - _t1847;
  const double _t1849 = _hc6[175]*_t66;
  const double _t1850 = _hc6[173]*_t424;
  const double _t1851 = _hc6[180]*_t154 + _hc6[285]*_t155;
  const double _t1852 = _hc6[201]*_t63 - _t1849 - _t1850 - _t1851;
  const double _t1853 = _hc6[285]*_t154 + _hc6[319]*_t155;
  const double _t1854 = -_hc6[278]*_t424 - _hc6[280]*_t66 + _hc6[291]*_t63 - _t1853;
  const double _t1855 = _hc6[171]*_t521 + _hc6[276]*_t522;
  const double _t1856 = _hc6[149]*_t1428 + _hc6[156]*_t197 + _hc6[192]*_t151 - _t154*_t1852 - _t155*_t1854 + _t1835*_t63 - _t1846*_t424 - _t1848*_t66 + _t1855;
  const double _t1857 = _hc6[197]*_t151;
  const double _t1858 = _hc6[173]*_t66;
  const double _t1859 = _hc6[166]*_t424;
  const double _t1860 = _hc6[178]*_t154;
  const double _t1861 = _hc6[283]*_t155;
  const double _t1862 = _t1860 + _t1861;
  const double _t1863 = _hc6[199]*_t63 - _t1858 - _t1859 - _t1862;
  const double _t1864 = _hc6[180]*_t66;
  const double _t1865 = _hc6[178]*_t424;
  const double _t1866 = _hc6[181]*_t154 + _hc6[286]*_t155;
  const double _t1867 = _hc6[202]*_t63 - _t1864 - _t1865 - _t1866;
  const double _t1868 = _hc6[171]*_t197;
  const double _t1869 = _hc6[164]*_t1428;
  const double _t1870 = _hc6[285]*_t66;
  const double _t1871 = _hc6[283]*_t424;
  const double _t1872 = _hc6[286]*_t154 + _hc6[320]*_t155;
  const double _t1873 = _hc6[292]*_t63 - _t1870 - _t1871 - _t1872;
  const double _t1874 = _hc6[176]*_t521 + _hc6[281]*_t522;
  const double _t1875 = -_t154*_t1867 - _t155*_t1873 + _t1839*_t63 - _t1852*_t66 + _t1857 - _t1863*_t424 + _t1868 + _t1869 + _t1874;
  const double _t1876 = _hc6[185]*_t151;
  const double _t1877 = _hc6[166]*_t154;
  const double _t1878 = _hc6[271]*_t155;
  const double _t1879 = _t1877 + _t1878;
  const double _t1880 = -_hc6[135]*_t424 - _hc6[151]*_t66 + _hc6[187]*_t63 - _t1879;
  const double _t1881 = _hc6[283]*_t154;
  const double _t1882 = _hc6[317]*_t155;
  const double _t1883 = _t1881 + _t1882;
  const double _t1884 = -_hc6[271]*_t424 - _hc6[278]*_t66 + _hc6[289]*_t63 - _t1883;
  const double _t1885 = _hc6[164]*_t521;
  const double _t1886 = _hc6[269]*_t522;
  const double _t1887 = _t1885 + _t1886;
  const double _t1888 = _hc6[133]*_t1428 + _hc6[149]*_t197 - _t154*_t1863 - _t155*_t1884 + _t1833*_t63 - _t1846*_t66 + _t1876 - _t1880*_t424 + _t1887;
  const double _t1890 = _hc6[320]*_t154 + _hc6[328]*_t155;
  const double _t1891 = -_hc6[317]*_t424 - _hc6[319]*_t66 + _hc6[321]*_t63 - _t1890;
  const double _t1892 = _hc6[281]*_t521 + _hc6[315]*_t522;
  const double _t1893 = _hc6[269]*_t1428 + _hc6[276]*_t197 + _hc6[287]*_t151 - _t154*_t1873 - _t155*_t1891 + _t1841*_t63 - _t1854*_t66 - _t1884*_t424 + _t1892;
  const double _t1895 = _hc6[161]*_t1894;
  const double _t1897 = _hc6[266]*_t1896;
  const double _t1898 = _t1895 + _t1897;
  const double _t1901 = _t12*_t168;
  const double _t1903 = _t682*_t692;
  const double _t1904 = _hc6[149]*_t151;
  const double _t1905 = _hc6[95]*_t154;
  const double _t1906 = _hc6[235]*_t155;
  const double _t1907 = _t1905 + _t1906;
  const double _t1908 = _hc6[151]*_t63 - _hc6[44]*_t424 - _hc6[60]*_t66 - _t1907;
  const double _t1909 = _hc6[102]*_t154;
  const double _t1910 = _hc6[242]*_t155;
  const double _t1911 = _t1909 + _t1910;
  const double _t1912 = _hc6[158]*_t63 - _hc6[60]*_t424 - _hc7[67]*_t66 - _t1911;
  const double _t1913 = _hc6[102]*_t66;
  const double _t1914 = _hc6[95]*_t424;
  const double _t1915 = _hc6[117]*_t154;
  const double _t1916 = _hc6[257]*_t155;
  const double _t1917 = _t1915 + _t1916;
  const double _t1918 = _hc6[173]*_t63 - _t1913 - _t1914 - _t1917;
  const double _t1919 = _hc6[257]*_t154;
  const double _t1920 = _hc6[306]*_t155;
  const double _t1921 = _t1919 + _t1920;
  const double _t1922 = -_hc6[235]*_t424 - _hc6[242]*_t66 + _hc6[278]*_t63 - _t1921;
  const double _t1923 = _hc6[93]*_t521;
  const double _t1924 = _hc6[233]*_t522;
  const double _t1925 = _t1923 + _t1924;
  const double _t1926 = _hc6[42]*_t1428 + _hc6[58]*_t197 - _t154*_t1918 - _t155*_t1922 + _t1846*_t63 + _t1904 - _t1908*_t424 - _t1912*_t66 + _t1925;
  const double _t1927 = _hc6[164]*_t151;
  const double _t1928 = _hc6[95]*_t66;
  const double _t1929 = _hc6[79]*_t424;
  const double _t1930 = _hc6[110]*_t154;
  const double _t1931 = _hc6[250]*_t155;
  const double _t1932 = _t1930 + _t1931;
  const double _t1933 = _hc6[166]*_t63 - _t1928 - _t1929 - _t1932;
  const double _t1934 = _hc6[117]*_t66;
  const double _t1935 = _hc6[110]*_t424;
  const double _t1936 = _hc6[122]*_t154;
  const double _t1937 = _hc6[262]*_t155;
  const double _t1938 = _t1936 + _t1937;
  const double _t1939 = _hc6[178]*_t63 - _t1934 - _t1935 - _t1938;
  const double _t1940 = _hc6[93]*_t197;
  const double _t1941 = _hc6[77]*_t1428;
  const double _t1942 = _hc6[257]*_t66;
  const double _t1943 = _hc6[250]*_t424;
  const double _t1944 = _hc6[262]*_t154;
  const double _t1945 = _hc6[311]*_t155;
  const double _t1946 = _t1944 + _t1945;
  const double _t1947 = _hc6[283]*_t63 - _t1942 - _t1943 - _t1946;
  const double _t1948 = _hc6[248]*_t522;
  const double _t1949 = _hc6[108]*_t521 + _t1948;
  const double _t1950 = -_t154*_t1939 - _t155*_t1947 + _t1863*_t63 - _t1918*_t66 + _t1927 - _t1933*_t424 + _t1940 + _t1941 + _t1949;
  const double _t1951 = _hc6[133]*_t151;
  const double _t1952 = _hc6[79]*_t154;
  const double _t1953 = _hc6[219]*_t155;
  const double _t1954 = _t1952 + _t1953;
  const double _t1955 = _hc6[250]*_t154;
  const double _t1956 = _hc6[299]*_t155;
  const double _t1957 = _t1955 + _t1956;
  const double _t1958 = -_hc6[219]*_t424 - _hc6[235]*_t66 + _hc6[271]*_t63 - _t1957;
  const double _t1959 = _hc6[77]*_t521;
  const double _t1960 = _hc6[217]*_t522;
  const double _t1961 = _t1959 + _t1960;
  const double _t1962 = _hc6[269]*_t151;
  const double _t1963 = _hc6[311]*_t154;
  const double _t1964 = _hc6[324]*_t155;
  const double _t1965 = _t1963 + _t1964;
  const double _t1966 = -_hc6[299]*_t424 - _hc6[306]*_t66 + _hc6[317]*_t63 - _t1965;
  const double _t1967 = _hc6[248]*_t521;
  const double _t1968 = _hc6[297]*_t522;
  const double _t1969 = _t1967 + _t1968;
  const double _t1970 = _hc6[217]*_t1428 + _hc6[233]*_t197 - _t154*_t1947 - _t155*_t1966 + _t1884*_t63 - _t1922*_t66 - _t1958*_t424 + _t1962 + _t1969;
  const double _t1971 = _hc6[74]*_t1894;
  const double _t1972 = _hc6[214]*_t1896;
  const double _t1973 = _t1971 + _t1972;
  const double _t1974 = _hc7[104]*_t154 + _hc7[244]*_t155;
  const double _t1975 = _hc7[104]*_t66;
  const double _t1976 = _hc6[102]*_t424;
  const double _t1977 = _hc6[119]*_t154 + _hc6[259]*_t155;
  const double _t1978 = _hc6[175]*_t63 - _t1975 - _t1976 - _t1977;
  const double _t1979 = _hc6[259]*_t154 + _hc6[308]*_t155;
  const double _t1980 = -_hc6[242]*_t424 + _hc6[280]*_t63 - _hc7[244]*_t66 - _t1979;
  const double _t1981 = _hc6[100]*_t521 + _hc6[240]*_t522;
  const double _t1982 = _hc6[171]*_t151;
  const double _t1983 = _hc6[119]*_t66;
  const double _t1984 = _hc6[117]*_t424;
  const double _t1985 = _hc6[124]*_t154 + _hc6[264]*_t155;
  const double _t1986 = _hc6[180]*_t63 - _t1983 - _t1984 - _t1985;
  const double _t1987 = _hc6[100]*_t197;
  const double _t1988 = _hc6[93]*_t1428;
  const double _t1989 = _hc6[259]*_t66;
  const double _t1990 = _hc6[257]*_t424;
  const double _t1991 = _hc6[264]*_t154 + _hc6[313]*_t155;
  const double _t1992 = _hc6[285]*_t63 - _t1989 - _t1990 - _t1991;
  const double _t1993 = _hc6[115]*_t521 + _hc6[255]*_t522;
  const double _t1994 = -_t154*_t1986 - _t155*_t1992 + _t1852*_t63 - _t1918*_t424 - _t1978*_t66 + _t1982 + _t1987 + _t1988 + _t1993;
  const double _t1995 = _hc6[313]*_t154 + _hc6[326]*_t155;
  const double _t1996 = -_hc6[306]*_t424 - _hc6[308]*_t66 + _hc6[319]*_t63 - _t1995;
  const double _t1997 = _hc6[255]*_t521 + _hc6[304]*_t522;
  const double _t1998 = _hc6[233]*_t1428 + _hc6[240]*_t197 + _hc6[276]*_t151 - _t154*_t1992 - _t155*_t1996 + _t1854*_t63 - _t1922*_t424 - _t1980*_t66 + _t1997;
  const double _t1999 = _hc6[90]*_t1894;
  const double _t2000 = _hc6[230]*_t1896;
  const double _t2001 = _t1999 + _t2000;
  const double _t2002 = _hc6[176]*_t151;
  const double _t2003 = _hc6[124]*_t66;
  const double _t2004 = _hc6[122]*_t424;
  const double _t2005 = _hc6[125]*_t154 + _hc6[265]*_t155;
  const double _t2006 = _hc6[115]*_t197;
  const double _t2007 = _hc6[108]*_t1428;
  const double _t2008 = _hc6[264]*_t66;
  const double _t2009 = _hc6[262]*_t424;
  const double _t2010 = _hc6[265]*_t154 + _hc6[314]*_t155;
  const double _t2011 = _hc6[286]*_t63 - _t2008 - _t2009 - _t2010;
  const double _t2012 = _hc6[120]*_t521 + _hc6[260]*_t522;
  const double _t2013 = _hc6[90]*_t622;
  const double _t2014 = _hc6[74]*_t1889;
  const double _t2015 = _hc6[281]*_t151;
  const double _t2016 = _hc6[255]*_t197;
  const double _t2017 = _hc6[248]*_t1428;
  const double _t2018 = _hc6[313]*_t66;
  const double _t2019 = _hc6[311]*_t424;
  const double _t2020 = _hc6[314]*_t154 + _hc6[327]*_t155;
  const double _t2021 = _hc6[320]*_t63 - _t2018 - _t2019 - _t2020;
  const double _t2022 = _hc6[260]*_t521 + _hc6[309]*_t522;
  const double _t2023 = -_t154*_t2011 - _t155*_t2021 + _t1873*_t63 - _t1947*_t424 - _t1992*_t66 + _t2015 + _t2016 + _t2017 + _t2022;
  const double _t2024 = (0.280e3 / 0.27e2)*_hc6[105];
  const double _t2025 = _t2024*_t25*_t682;
  const double _t2026 = _hc6[245]*_t1896;
  const double _t2027 = _t2025 + _t2026;
  const double _t2029 = _t25*_t569;
  const double _t2030 = _t586*ta;
  const double _t2032 = _hc6[327]*_t154 + _hc6[329]*_t155;
  const double _t2033 = _hc6[309]*_t521 + _hc6[322]*_t522;
  const double _t2034 = _hc6[245]*_t1894;
  const double _t2035 = _hc6[294]*_t1896;
  const double _t2036 = _t2034 + _t2035;
  const double _t2037 = _t21*_t601;
  const double _t2095 = _hc3[14]*_t107;
  const double _t2098 = _t216*_t218;
  const double _t2101 = _t217*_t651;
  const double _t2102 = 0.2e1*_t222;
  const double _t2105 = _hc5[120]*_t654;
  const double _t2109 = _t62*_t798;
  const double _t2110 = 0.2e1*_t2109;
  const double _t2111 = _hc5[105]*_t47;
  const double _t2112 = _hc5[70]*_t228;
  const double _t2113 = _hc5[120]*_t220;
  const double _t2114 = 0.2e1*_hc5[105]*_t1195;
  const double _t2115 = _t2111*_t228;
  const double _t2132 = _t2066*_t56 + (0.3640e4 / 0.81e2)*_t2131*_t231;
  const double _t2136 = (0.1120e4 / 0.27e2)*_t231*_t682;
  const double _t2137 = (0.56e2 / 0.27e2)*_t232*_t56;
  const double _t2138 = _t2136 + _t2137;
  const double _t2143 = _t746*ta;
  const double _t2148 = _hc6[190]*_t108;
  const double _t2149 = _hc6[186]*_t1468;
  const double _t2150 = _hc6[205]*_t95 - _t1832 - _t2148 - _t2149;
  const double _t2151 = _hc6[141]*_t108;
  const double _t2152 = _hc6[134]*_t1468;
  const double _t2153 = _hc6[187]*_t95 - _t1879 - _t2151 - _t2152;
  const double _t2154 = _hc6[154]*_t108;
  const double _t2155 = _hc6[150]*_t1468;
  const double _t2156 = _hc6[194]*_t95 - _t1845 - _t2154 - _t2155;
  const double _t2157 = _hc6[169]*_t108;
  const double _t2158 = _hc6[165]*_t1468;
  const double _t2159 = _hc6[199]*_t95 - _t1862 - _t2157 - _t2158;
  const double _t2160 = _hc6[274]*_t108;
  const double _t2161 = _hc6[270]*_t1468;
  const double _t2162 = _hc6[289]*_t95 - _t1883 - _t2160 - _t2161;
  const double _t2163 = -_t154*_t2159 - _t155*_t2162 + _t1887;
  const double _t2164 = _hc6[185]*_t150 + _t2150*_t63 - _t2153*_t424 - _t2156*_t66 + _t2163;
  const double _t2165 = -_hc6[193]*_t1468 - _hc6[195]*_t108 + _hc6[207]*_t95 - _t1834;
  const double _t2166 = -_hc6[157]*_t1468 + _hc6[196]*_t95 - _hc8[159]*_t108 - _t1847;
  const double _t2167 = _hc6[174]*_t108;
  const double _t2168 = _hc6[172]*_t1468;
  const double _t2169 = _hc6[201]*_t95 - _t1851 - _t2167 - _t2168;
  const double _t2170 = -_hc6[277]*_t1468 - _hc6[279]*_t108 + _hc6[291]*_t95 - _t1853;
  const double _t2171 = -_t154*_t2169 - _t155*_t2170 + _t1855;
  const double _t2172 = _hc6[192]*_t150 - _t2156*_t424 + _t2165*_t63 - _t2166*_t66 + _t2171;
  const double _t2173 = -_hc6[288]*_t1468 - _hc6[290]*_t108 + _hc6[293]*_t95 - _t1840;
  const double _t2174 = _hc6[284]*_t108;
  const double _t2175 = _hc6[282]*_t1468;
  const double _t2176 = _hc6[292]*_t95 - _t1872 - _t2174 - _t2175;
  const double _t2177 = -_hc6[316]*_t1468 - _hc6[318]*_t108 + _hc6[321]*_t95 - _t1890;
  const double _t2178 = -_t154*_t2176 - _t155*_t2177 + _t1892;
  const double _t2179 = _hc6[287]*_t150 - _t2162*_t424 - _t2170*_t66 + _t2173*_t63 + _t2178;
  const double _t2180 = _hc6[200]*_t108;
  const double _t2181 = _hc6[198]*_t1468;
  const double _t2182 = _hc6[208]*_t95 - _t1838 - _t2180 - _t2181;
  const double _t2183 = _hc6[179]*_t108;
  const double _t2184 = _hc6[177]*_t1468;
  const double _t2185 = _hc6[202]*_t95 - _t1866 - _t2183 - _t2184;
  const double _t2186 = -_t154*_t2185 - _t155*_t2176 + _t1874;
  const double _t2187 = _hc6[197]*_t150 - _t2159*_t424 - _t2169*_t66 + _t2182*_t63 + _t2186;
  const double _t2188 = -_hc6[204]*_t1468 - _hc6[206]*_t108 + _hc6[209]*_t95 - _t1829;
  const double _t2189 = -_t154*_t2182 - _t155*_t2173 + _t1842;
  const double _t2190 = _hc6[130]*_t717;
  const double _t2191 = _hc6[24]*_t108;
  const double _t2192 = _hc6[13]*_t1468;
  const double _t2193 = _hc6[50]*_t108;
  const double _t2194 = _hc6[43]*_t1468;
  const double _t2195 = _hc6[151]*_t95 - _t1907 - _t2193 - _t2194;
  const double _t2196 = _hc6[85]*_t108;
  const double _t2197 = _hc6[78]*_t1468;
  const double _t2198 = _hc6[166]*_t95 - _t1932 - _t2196 - _t2197;
  const double _t2199 = _hc6[225]*_t108;
  const double _t2200 = _hc6[218]*_t1468;
  const double _t2201 = _hc6[271]*_t95 - _t1957 - _t2199 - _t2200;
  const double _t2202 = -_t154*_t2198 - _t155*_t2201 + _t1961;
  const double _t2203 = _hc8[63]*_t108;
  const double _t2204 = _hc6[59]*_t1468;
  const double _t2205 = _hc6[158]*_t95 - _t1911 - _t2203 - _t2204;
  const double _t2206 = _hc6[98]*_t108;
  const double _t2207 = _hc6[94]*_t1468;
  const double _t2208 = _hc6[173]*_t95 - _t1917 - _t2206 - _t2207;
  const double _t2209 = _hc6[238]*_t108;
  const double _t2210 = _hc6[234]*_t1468;
  const double _t2211 = _hc6[278]*_t95 - _t1921 - _t2209 - _t2210;
  const double _t2212 = -_t154*_t2208 - _t155*_t2211 + _t1925;
  const double _t2213 = _hc6[149]*_t150 + _t2156*_t63 - _t2195*_t424 - _t2205*_t66 + _t2212;
  const double _t2214 = _hc6[253]*_t108;
  const double _t2215 = _hc6[249]*_t1468;
  const double _t2216 = _hc6[283]*_t95 - _t1946 - _t2214 - _t2215;
  const double _t2217 = _hc6[302]*_t108;
  const double _t2218 = _hc6[298]*_t1468;
  const double _t2219 = _hc6[317]*_t95 - _t1965 - _t2217 - _t2218;
  const double _t2220 = -_t154*_t2216 - _t155*_t2219 + _t1969;
  const double _t2221 = _hc6[269]*_t150 + _t2162*_t63 - _t2201*_t424 - _t2211*_t66 + _t2220;
  const double _t2222 = _hc6[113]*_t108;
  const double _t2223 = _hc6[109]*_t1468;
  const double _t2224 = _hc6[178]*_t95 - _t1938 - _t2222 - _t2223;
  const double _t2225 = -_t154*_t2224 - _t155*_t2216 + _t1949;
  const double _t2226 = _hc6[164]*_t150 + _t2159*_t63 - _t2198*_t424 - _t2208*_t66 + _t2225;
  const double _t2227 = _hc8[103]*_t108;
  const double _t2228 = _hc6[101]*_t1468;
  const double _t2229 = _hc6[175]*_t95 - _t1977 - _t2227 - _t2228;
  const double _t2230 = -_hc6[241]*_t1468 + _hc6[280]*_t95 - _hc8[243]*_t108 - _t1979;
  const double _t2231 = -_t154*_t2229 - _t155*_t2230 + _t1981;
  const double _t2232 = _hc6[258]*_t108;
  const double _t2233 = _hc6[256]*_t1468;
  const double _t2234 = _hc6[285]*_t95 - _t1991 - _t2232 - _t2233;
  const double _t2235 = -_hc6[305]*_t1468 - _hc6[307]*_t108 + _hc6[319]*_t95 - _t1995;
  const double _t2236 = -_t154*_t2234 - _t155*_t2235 + _t1997;
  const double _t2237 = _hc6[276]*_t150 + _t2170*_t63 - _t2211*_t424 - _t2230*_t66 + _t2236;
  const double _t2238 = _hc6[118]*_t108;
  const double _t2239 = _hc6[116]*_t1468;
  const double _t2240 = _hc6[180]*_t95 - _t1985 - _t2238 - _t2239;
  const double _t2241 = -_t154*_t2240 - _t155*_t2234 + _t1993;
  const double _t2242 = _hc6[171]*_t150 + _t2169*_t63 - _t2208*_t424 - _t2229*_t66 + _t2241;
  const double _t2243 = _hc6[161]*_t717;
  const double _t2244 = _hc6[263]*_t108;
  const double _t2245 = _hc6[261]*_t1468;
  const double _t2246 = _hc6[286]*_t95 - _t2010 - _t2244 - _t2245;
  const double _t2247 = _hc6[312]*_t108;
  const double _t2248 = _hc6[310]*_t1468;
  const double _t2249 = _hc6[320]*_t95 - _t2020 - _t2247 - _t2248;
  const double _t2250 = -_t154*_t2246 - _t155*_t2249 + _t2022;
  const double _t2251 = _hc6[281]*_t150 + _t2176*_t63 - _t2216*_t424 - _t2234*_t66 + _t2250;
  const double _t2252 = _hc6[123]*_t108;
  const double _t2253 = _hc6[121]*_t1468;
  const double _t2254 = -_t154*(_hc6[181]*_t95 - _t2005 - _t2252 - _t2253) - _t155*_t2246 + _t2012;
  const double _t2257 = -_t154*_t2249 - _t155*(-_hc6[323]*_t1468 - _hc6[325]*_t108 + _hc6[328]*_t95 - _t2032) + _t2033;
  const double _t2298 = _t1247*_t790;
  const double _t2299 = _hc3[12]*_hc5[0];
  const double _t2300 = _t274*_t651;
  const double _t2303 = _hc3[12]*_t111;
  const double _t2308 = _t62*_t797;
  const double _t2309 = -_hc5[123]*_t108 + _hc5[125]*_t110;
  const double _t2312 = _t1286*_t796;
  const double _t2313 = _t228*_t278;
  const double _t2314 = _hc5[105]*_t804;
  const double _t2315 = _t668*_t799;
  const double _t2316 = _t2111*_t282;
  const double _t2330 = _t2328*_t782 + _t2329*_t771;
  const double _t2331 = _hc6[288]*_t155;
  const double _t2332 = _hc6[198]*_t154;
  const double _t2333 = -_hc6[184]*_t1468 - _hc6[189]*_t108 + _hc6[204]*_t95 - _t2331 - _t2332;
  const double _t2334 = -_hc6[189]*_t1468 - _hc6[191]*_t108 - _hc6[200]*_t154 + _hc6[206]*_t95 - _hc6[290]*_t155;
  const double _t2336 = _hc6[183]*_t2335 + _hc6[188]*_t322 + _hc6[203]*_t291 - _t108*_t2334 - _t1468*_t2333 + _t2188*_t95 + _t2189;
  const double _t2337 = _hc6[277]*_t155;
  const double _t2338 = _hc6[172]*_t154;
  const double _t2339 = -_hc6[148]*_t1468 - _hc6[153]*_t108 + _hc6[193]*_t95 - _t2337 - _t2338;
  const double _t2340 = -_hc6[153]*_t1468 - _hc6[174]*_t154 + _hc6[195]*_t95 - _hc6[279]*_t155 - _hc7[155]*_t108;
  const double _t2341 = _hc6[147]*_t2335 + _hc6[152]*_t322 + _hc6[192]*_t291 - _t108*_t2340 - _t1468*_t2339 + _t2165*_t95 + _t2171;
  const double _t2342 = _hc6[185]*_t291;
  const double _t2343 = _hc6[132]*_t1468;
  const double _t2344 = _hc6[140]*_t108;
  const double _t2345 = _hc6[270]*_t155;
  const double _t2346 = _hc6[165]*_t154;
  const double _t2347 = _hc6[186]*_t95 - _t2343 - _t2344 - _t2345 - _t2346;
  const double _t2348 = _hc6[140]*_t1468;
  const double _t2349 = _hc6[144]*_t108;
  const double _t2350 = _hc6[274]*_t155;
  const double _t2351 = _hc6[169]*_t154;
  const double _t2352 = _hc6[190]*_t95 - _t2348 - _t2349 - _t2350 - _t2351;
  const double _t2353 = _hc6[139]*_t322;
  const double _t2354 = _hc6[131]*_t2335;
  const double _t2355 = -_t108*_t2352 - _t1468*_t2347 + _t2150*_t95 + _t2163 + _t2342 + _t2353 + _t2354;
  const double _t2356 = _hc6[197]*_t291;
  const double _t2357 = _hc6[163]*_t1468;
  const double _t2358 = _hc6[168]*_t108;
  const double _t2359 = _hc6[282]*_t155;
  const double _t2360 = _hc6[177]*_t154;
  const double _t2361 = _hc6[198]*_t95 - _t2357 - _t2358 - _t2359 - _t2360;
  const double _t2362 = _hc6[168]*_t1468;
  const double _t2363 = _hc6[170]*_t108;
  const double _t2364 = -_hc6[179]*_t154 + _hc6[200]*_t95 - _hc6[284]*_t155 - _t2362 - _t2363;
  const double _t2365 = _hc6[167]*_t322;
  const double _t2366 = _hc6[162]*_t2335;
  const double _t2367 = -_t108*_t2364 - _t1468*_t2361 + _t2182*_t95 + _t2186 + _t2356 + _t2365 + _t2366;
  const double _t2368 = _hc6[316]*_t155;
  const double _t2369 = _hc6[282]*_t154;
  const double _t2370 = -_hc6[268]*_t1468 - _hc6[273]*_t108 + _hc6[288]*_t95 - _t2368 - _t2369;
  const double _t2371 = -_hc6[273]*_t1468 - _hc6[275]*_t108 - _hc6[284]*_t154 + _hc6[290]*_t95 - _hc6[318]*_t155;
  const double _t2372 = _hc6[267]*_t2335 + _hc6[272]*_t322 + _hc6[287]*_t291 - _t108*_t2371 - _t1468*_t2370 + _t2173*_t95 + _t2178;
  const double _t2373 = _t154*_t2367 + _t155*_t2372 + _t1898 - 0.4e1 / 0.9e1*_t20*_t53*_t762*_t8 - 0.56e2 / 0.9e1*_t232*_t25*_t775;
  const double _t2374 = _t682*_t947;
  const double _t2375 = _hc6[130]*_t149;
  const double _t2376 = _hc6[130]*_t497;
  const double _t2377 = _hc6[149]*_t291;
  const double _t2378 = _hc6[41]*_t1468;
  const double _t2379 = _hc6[49]*_t108;
  const double _t2380 = _hc6[234]*_t155;
  const double _t2381 = _hc6[94]*_t154;
  const double _t2382 = _hc6[49]*_t1468;
  const double _t2383 = _hc7[53]*_t108;
  const double _t2384 = _hc6[238]*_t155;
  const double _t2385 = _hc6[98]*_t154;
  const double _t2386 = _hc6[48]*_t322;
  const double _t2387 = _hc6[40]*_t2335;
  const double _t2388 = -_t108*(_hc6[154]*_t95 - _t2382 - _t2383 - _t2384 - _t2385) - _t1468*(_hc6[150]*_t95 - _t2378 - _t2379 - _t2380 - _t2381) + _t2156*_t95 + _t2212 + _t2377 + _t2386 + _t2387;
  const double _t2389 = _hc6[133]*_t291;
  const double _t2390 = _hc6[11]*_t1468;
  const double _t2391 = _hc6[23]*_t108;
  const double _t2392 = _hc6[218]*_t155;
  const double _t2393 = _hc6[78]*_t154;
  const double _t2394 = _hc6[23]*_t1468;
  const double _t2395 = _hc6[30]*_t108;
  const double _t2396 = _hc6[225]*_t155;
  const double _t2397 = _hc6[85]*_t154;
  const double _t2398 = _hc6[22]*_t322;
  const double _t2399 = _hc6[10]*_t2335;
  const double _t2400 = _hc6[164]*_t291;
  const double _t2401 = _hc6[76]*_t1468;
  const double _t2402 = _hc6[84]*_t108;
  const double _t2403 = _hc6[249]*_t155;
  const double _t2404 = _hc6[109]*_t154;
  const double _t2405 = _hc6[165]*_t95 - _t2401 - _t2402 - _t2403 - _t2404;
  const double _t2406 = _hc6[84]*_t1468;
  const double _t2407 = _hc6[88]*_t108;
  const double _t2408 = _hc6[253]*_t155;
  const double _t2409 = _hc6[113]*_t154;
  const double _t2410 = _hc6[169]*_t95 - _t2406 - _t2407 - _t2408 - _t2409;
  const double _t2411 = _hc6[83]*_t322;
  const double _t2412 = _hc6[75]*_t2335;
  const double _t2413 = -_t108*_t2410 - _t1468*_t2405 + _t2159*_t95 + _t2225 + _t2400 + _t2411 + _t2412;
  const double _t2414 = _hc6[269]*_t291;
  const double _t2415 = _hc6[216]*_t1468;
  const double _t2416 = _hc6[224]*_t108;
  const double _t2417 = _hc6[298]*_t155;
  const double _t2418 = _hc6[249]*_t154;
  const double _t2419 = _hc6[270]*_t95 - _t2415 - _t2416 - _t2417 - _t2418;
  const double _t2420 = _hc6[224]*_t1468;
  const double _t2421 = _hc6[228]*_t108;
  const double _t2422 = _hc6[302]*_t155;
  const double _t2423 = _hc6[253]*_t154;
  const double _t2424 = _hc6[274]*_t95 - _t2420 - _t2421 - _t2422 - _t2423;
  const double _t2425 = _hc6[223]*_t322;
  const double _t2426 = _hc6[215]*_t2335;
  const double _t2427 = -_t108*_t2424 - _t1468*_t2419 + _t2162*_t95 + _t2220 + _t2414 + _t2425 + _t2426;
  const double _t2428 = _t154*_t2413 + _t155*_t2427 + _t1973 - 0.4e1 / 0.9e1*_t20*_t53*_t744*_t8 - 0.56e2 / 0.9e1*_t232*_t25*_t740;
  const double _t2429 = _hc6[241]*_t155;
  const double _t2430 = _hc6[101]*_t154;
  const double _t2431 = _hc6[171]*_t291;
  const double _t2432 = _hc6[92]*_t1468;
  const double _t2433 = _hc6[97]*_t108;
  const double _t2434 = _hc6[256]*_t155;
  const double _t2435 = _hc6[116]*_t154;
  const double _t2436 = _hc6[172]*_t95 - _t2432 - _t2433 - _t2434 - _t2435;
  const double _t2437 = _hc6[97]*_t1468;
  const double _t2438 = _hc7[99]*_t108;
  const double _t2439 = -_hc6[118]*_t154 + _hc6[174]*_t95 - _hc6[258]*_t155 - _t2437 - _t2438;
  const double _t2440 = _hc6[96]*_t322;
  const double _t2441 = _hc6[91]*_t2335;
  const double _t2442 = -_t108*_t2439 - _t1468*_t2436 + _t2169*_t95 + _t2241 + _t2431 + _t2440 + _t2441;
  const double _t2443 = _hc6[305]*_t155;
  const double _t2444 = _hc6[256]*_t154;
  const double _t2445 = -_hc6[232]*_t1468 - _hc6[237]*_t108 + _hc6[277]*_t95 - _t2443 - _t2444;
  const double _t2446 = -_hc6[237]*_t1468 - _hc6[258]*_t154 + _hc6[279]*_t95 - _hc6[307]*_t155 - _hc7[239]*_t108;
  const double _t2447 = _hc6[231]*_t2335 + _hc6[236]*_t322 + _hc6[276]*_t291 - _t108*_t2446 - _t1468*_t2445 + _t2170*_t95 + _t2236;
  const double _t2448 = _t154*_t2442 + _t155*_t2447 - 0.4e1 / 0.9e1*_t20*_t53*_t758*_t8 + _t2001 - 0.56e2 / 0.9e1*_t232*_t25*_t756;
  const double _t2449 = _hc6[176]*_t291;
  const double _t2450 = _hc6[107]*_t1468;
  const double _t2451 = _hc6[112]*_t108;
  const double _t2452 = _hc6[261]*_t155;
  const double _t2453 = _hc6[121]*_t154;
  const double _t2454 = _hc6[177]*_t95 - _t2450 - _t2451 - _t2452 - _t2453;
  const double _t2455 = _hc6[112]*_t1468;
  const double _t2456 = _hc6[114]*_t108;
  const double _t2457 = -_hc6[123]*_t154 + _hc6[179]*_t95 - _hc6[263]*_t155 - _t2455 - _t2456;
  const double _t2458 = _hc6[111]*_t322;
  const double _t2459 = _hc6[106]*_t2335;
  const double _t2460 = _hc6[281]*_t291;
  const double _t2461 = _hc6[247]*_t1468;
  const double _t2462 = _hc6[252]*_t108;
  const double _t2463 = _hc6[310]*_t155;
  const double _t2464 = _hc6[261]*_t154;
  const double _t2465 = _hc6[282]*_t95 - _t2461 - _t2462 - _t2463 - _t2464;
  const double _t2466 = _hc6[252]*_t1468;
  const double _t2467 = _hc6[254]*_t108;
  const double _t2468 = -_hc6[263]*_t154 + _hc6[284]*_t95 - _hc6[312]*_t155 - _t2466 - _t2467;
  const double _t2469 = _hc6[251]*_t322;
  const double _t2470 = _hc6[246]*_t2335;
  const double _t2471 = -_t108*_t2468 - _t1468*_t2465 + _t2176*_t95 + _t2250 + _t2460 + _t2469 + _t2470;
  const double _t2472 = _t154*(-_t108*_t2457 - _t1468*_t2454 + _t2185*_t95 + _t2254 + _t2449 + _t2458 + _t2459) + _t155*_t2471 - 0.4e1 / 0.9e1*_t20*_t53*_t767*_t8 + _t2027 - 0.56e2 / 0.9e1*_t232*_t25*_t780;
  const double _t2473 = _hc6[323]*_t155;
  const double _t2474 = _hc6[310]*_t154;
  const double _t2475 = -_hc6[296]*_t1468 - _hc6[301]*_t108 + _hc6[316]*_t95 - _t2473 - _t2474;
  const double _t2476 = -_hc6[301]*_t1468 - _hc6[303]*_t108 - _hc6[312]*_t154 + _hc6[318]*_t95 - _hc6[325]*_t155;
  const double _t2477 = _t154*_t2471 + _t155*(_hc6[295]*_t2335 + _hc6[300]*_t322 + _hc6[315]*_t291 - _t108*_t2476 - _t1468*_t2475 + _t2177*_t95 + _t2257) - 0.4e1 / 0.9e1*_t20*_t53*_t769*_t8 + _t2036 - 0.56e2 / 0.9e1*_t232*_t25*_t767;
  const double _t2478 = _t229*_t43;
  const double _t2505 = -_t2479*_t82;
  const double _t2513 = _hc3[5]*_t329;
  const double _t2514 = _hc3[9]*_t329;
  const double _t2515 = -_hc5[114]*_t108 + _hc5[123]*_t110;
  const double _t2516 = _hc5[111]*_t322 + _hc5[120]*_t328 - _t108*_t2515 + _t110*_t2309;
  const double _t2522 = _hc6[126]*_t1827 + _t2132;
  const double _t2523 = _t886*ta;
  const double _t2525 = _t257*_t309;
  const double _t2526 = _hc6[273]*_t155;
  const double _t2527 = _hc6[168]*_t154;
  const double _t2528 = -_hc6[138]*_t1468 - _hc6[143]*_t108 + _hc6[189]*_t95 - _t2526 - _t2527;
  const double _t2529 = -_hc6[143]*_t1468 - _hc6[170]*_t154 + _hc6[191]*_t95 - _hc6[275]*_t155 - _hc8[145]*_t108;
  const double _t2530 = _hc6[137]*_t2335 + _hc6[142]*_t322 + _hc6[167]*_t521 + _hc6[188]*_t291 + _hc6[272]*_t522 - _t108*_t2529 - _t1468*_t2528 - _t154*_t2364 - _t155*_t2371 + _t2334*_t95;
  const double _t2531 = _hc6[267]*_t522;
  const double _t2532 = _hc6[162]*_t521;
  const double _t2533 = _hc6[183]*_t291;
  const double _t2534 = _hc6[268]*_t155;
  const double _t2535 = _hc6[163]*_t154;
  const double _t2536 = -_hc6[129]*_t1468 - _hc6[138]*_t108 + _hc6[184]*_t95 - _t2534 - _t2535;
  const double _t2537 = _hc6[128]*_t2335 + _hc6[137]*_t322 - _t108*_t2528 - _t1468*_t2536 - _t154*_t2361 - _t155*_t2370 + _t2333*_t95 + _t2531 + _t2532 + _t2533;
  const double _t2539 = -_hc6[127]*_t2538 - _hc6[136]*_t995 + _hc6[182]*_t950 - _t108*_t2530 - _t1468*_t2537 + (0.56e2 / 0.9e1)*_t17*_t301*_t857 + _t2336*_t95 - _t2373 + 0.2e1*_t291*_t784 + (0.80e2 / 0.9e1)*_t303*_t854*tb;
  const double _t2541 = _hc6[20]*_t2335;
  const double _t2542 = _hc6[28]*_t322;
  const double _t2543 = _hc6[223]*_t522;
  const double _t2544 = _hc6[83]*_t521;
  const double _t2545 = _hc6[139]*_t291;
  const double _t2546 = _hc6[21]*_t1468;
  const double _t2547 = _hc6[29]*_t108;
  const double _t2548 = _hc6[224]*_t155;
  const double _t2549 = _hc6[84]*_t154;
  const double _t2550 = _hc6[140]*_t95 - _t2546 - _t2547 - _t2548 - _t2549;
  const double _t2551 = _hc6[29]*_t1468;
  const double _t2552 = _hc8[33]*_t108;
  const double _t2553 = _hc6[228]*_t155;
  const double _t2554 = _hc6[88]*_t154;
  const double _t2555 = _hc6[7]*_t2335;
  const double _t2556 = _hc6[20]*_t322;
  const double _t2557 = _hc6[215]*_t522;
  const double _t2558 = _hc6[75]*_t521;
  const double _t2559 = _hc6[131]*_t291;
  const double _t2560 = _hc6[8]*_t1468;
  const double _t2561 = _hc6[21]*_t108;
  const double _t2562 = _hc6[216]*_t155;
  const double _t2563 = _hc6[76]*_t154;
  const double _t2564 = _hc6[19]*_t995;
  const double _t2565 = _hc6[6]*_t2538;
  const double _t2566 = _hc6[237]*_t155;
  const double _t2567 = _hc6[97]*_t154;
  const double _t2568 = _hc6[153]*_t95 - _hc6[47]*_t1468 - _hc7[52]*_t108 - _t2566 - _t2567;
  const double _t2569 = _hc6[231]*_t522;
  const double _t2570 = _hc6[91]*_t521;
  const double _t2571 = _hc6[147]*_t291;
  const double _t2572 = _hc6[232]*_t155;
  const double _t2573 = _hc6[92]*_t154;
  const double _t2593 = (0.1e1 / 0.2e1)*_t798;
  const double _t2596 = 0.3e1*_t278;
  const double _t2598 = 0.3e1*_t2513;
  const double _t2600 = _hc5[114]*_t110 - _hc5[89]*_t108;
  const double _t2601 = _hc5[111]*_t328;
  const double _t2602 = _hc5[86]*_t322 - _t108*_t2600 + _t110*_t2515 + _t2601;
  const double _t2603 = _hc5[105]*_t1001 - _hc5[80]*_t995 - _t108*_t2602 + _t110*_t2516 + _t799*_t997 + _t912*_t996;
  const double _t2604 = _hc6[81]*_t2335;
  const double _t2605 = _hc6[86]*_t322;
  const double _t2606 = _hc6[167]*_t291;
  const double _t2607 = _hc6[82]*_t1468;
  const double _t2608 = _hc6[87]*_t108;
  const double _t2609 = _hc6[252]*_t155;
  const double _t2610 = _hc6[112]*_t154;
  const double _t2611 = _hc6[168]*_t95 - _t2607 - _t2608 - _t2609 - _t2610;
  const double _t2612 = _hc6[87]*_t1468;
  const double _t2613 = _hc8[89]*_t108;
  const double _t2614 = -_hc6[114]*_t154 + _hc6[170]*_t95 - _hc6[254]*_t155 - _t2612 - _t2613;
  const double _t2615 = _hc6[111]*_t521 + _hc6[251]*_t522 - _t108*_t2614 - _t1468*_t2611 - _t154*_t2457 - _t155*_t2468 + _t2364*_t95 + _t2604 + _t2605 + _t2606;
  const double _t2616 = _hc6[72]*_t2335;
  const double _t2617 = _hc6[81]*_t322;
  const double _t2618 = _hc6[246]*_t522;
  const double _t2619 = _hc6[162]*_t291;
  const double _t2620 = _hc6[73]*_t1468;
  const double _t2621 = _hc6[82]*_t108;
  const double _t2622 = _hc6[247]*_t155;
  const double _t2623 = _hc6[107]*_t154;
  const double _t2624 = _hc6[163]*_t95 - _t2620 - _t2621 - _t2622 - _t2623;
  const double _t2625 = _hc6[106]*_t521 - _t108*_t2611 - _t1468*_t2624 - _t154*_t2454 - _t155*_t2465 + _t2361*_t95 + _t2616 + _t2617 + _t2618 + _t2619;
  const double _t2626 = _hc6[80]*_t995;
  const double _t2627 = _hc6[71]*_t2538;
  const double _t2628 = _t25*_t935;
  const double _t2629 = _hc6[301]*_t155;
  const double _t2630 = _hc6[252]*_t154;
  const double _t2631 = -_hc6[222]*_t1468 - _hc6[227]*_t108 + _hc6[273]*_t95 - _t2629 - _t2630;
  const double _t2632 = -_hc6[227]*_t1468 - _hc6[254]*_t154 + _hc6[275]*_t95 - _hc6[303]*_t155 - _hc8[229]*_t108;
  const double _t2633 = _hc6[221]*_t2335 + _hc6[226]*_t322 + _hc6[251]*_t521 + _hc6[272]*_t291 + _hc6[300]*_t522 - _t108*_t2632 - _t1468*_t2631 - _t154*_t2468 - _t155*_t2476 + _t2371*_t95;
  const double _t2634 = _hc6[295]*_t522;
  const double _t2635 = _hc6[246]*_t521;
  const double _t2636 = _hc6[267]*_t291;
  const double _t2637 = _hc6[296]*_t155;
  const double _t2638 = _hc6[247]*_t154;
  const double _t2639 = -_hc6[213]*_t1468 - _hc6[222]*_t108 + _hc6[268]*_t95 - _t2637 - _t2638;
  const double _t2640 = _hc6[212]*_t2335 + _hc6[221]*_t322 - _t108*_t2631 - _t1468*_t2639 - _t154*_t2465 - _t155*_t2475 + _t2370*_t95 + _t2634 + _t2635 + _t2636;
  const double _t2641 = _t21*_t944;
  const double _t2642 = -_t1105*_t710 - _t154*(_hc6[161]*_t950 - _t108*_t2615 - _t1468*_t2625 + (0.56e2 / 0.9e1)*_t17*_t301*_t931 + _t2367*_t95 - _t2472 - _t2626 - _t2627 + 0.2e1*_t291*_t775 + (0.80e2 / 0.9e1)*_t303*_t926*tb) - _t155*(-_hc6[211]*_t2538 - _hc6[220]*_t995 + _hc6[266]*_t950 - _t108*_t2633 - _t1468*_t2640 + (0.56e2 / 0.9e1)*_t17*_t301*_t942 + _t2372*_t95 - _t2477 + 0.2e1*_t291*_t762 + (0.80e2 / 0.9e1)*_t303*_t939*tb) - 0.280e3 / 0.9e1*_t2374 + _t2628*_t704 + _t2641*_t705;
  const double _t2643 = -0.16e2 / 0.9e1*_t20*_t289*_t53*_t8 + _t2133*_t2628 + _t2134*_t2641 + _t2138 - 0.224e3 / 0.9e1*_t232*_t25*_t287;
  const double _t2647 = _hc6[211]*_t1896;
  const double _t2648 = _hc6[212]*_t522;
  const double _t2649 = _hc6[72]*_t521;
  const double _t2650 = _hc6[128]*_t291;
  const double _t2651 = _hc6[213]*_t155;
  const double _t2652 = _hc6[73]*_t154;
  const double _t2653 = _hc6[222]*_t155;
  const double _t2654 = _hc6[82]*_t154;
  const double _t2655 = _hc6[138]*_t95 - _hc6[18]*_t1468 - _hc6[27]*_t108 - _t2653 - _t2654;
  const double _t2656 = _hc6[221]*_t522;
  const double _t2657 = _hc6[81]*_t521;
  const double _t2658 = _hc6[137]*_t291;
  const double _t2659 = _hc6[227]*_t155;
  const double _t2660 = _hc6[87]*_t154;
  const double _t2661 = _hc6[143]*_t95 - _hc6[27]*_t1468 - _hc8[32]*_t108 - _t2659 - _t2660;
  const double _t2662 = _hc6[17]*_t2335 + _hc6[26]*_t322 - _t108*_t2661 - _t1468*_t2655 - _t154*_t2611 - _t155*_t2631 + _t2528*_t95 + _t2656 + _t2657 + _t2658;
  const double _t2664 = _t968*tb;
  const double _t2688 = 0.2e1*_t909;
  const double _t2690 = _hc5[80]*_t1001;
  const double _t2691 = _hc5[86]*_t328;
  const double _t2693 = _hc6[208]*_t342;
  const double _t2694 = _hc6[207]*_t339 + _t2693;
  const double _t2695 = _hc6[201]*_t342;
  const double _t2696 = _hc6[196]*_t339 + _t2695;
  const double _t2697 = _hc6[199]*_t342;
  const double _t2698 = _hc6[194]*_t339 + _t2697;
  const double _t2699 = _hc6[197]*_t1026;
  const double _t2700 = _hc6[201]*_t339;
  const double _t2701 = _hc6[202]*_t342;
  const double _t2702 = _t2700 + _t2701;
  const double _t2703 = _hc6[292]*_t342;
  const double _t2704 = _hc6[291]*_t339 + _t2703;
  const double _t2705 = _t154*_t2702 + _t155*_t2704 + _t2699;
  const double _t2706 = _hc6[173]*_t342;
  const double _t2707 = _hc6[158]*_t339 + _t2706;
  const double _t2708 = _hc6[166]*_t342;
  const double _t2709 = _hc6[151]*_t339 + _t2708;
  const double _t2710 = _hc6[164]*_t1026;
  const double _t2711 = _hc6[173]*_t339;
  const double _t2712 = _hc6[178]*_t342;
  const double _t2713 = _t2711 + _t2712;
  const double _t2714 = _hc6[283]*_t342;
  const double _t2715 = _hc6[278]*_t339 + _t2714;
  const double _t2716 = _t154*_t2713 + _t155*_t2715 + _t2710;
  const double _t2717 = -_hc6[149]*_t359 + _t2698*_t63 - _t2707*_t66 - _t2709*_t424 - _t2716;
  const double _t2718 = _hc6[175]*_t342;
  const double _t2719 = _hc7[160]*_t339 + _t2718;
  const double _t2720 = _hc6[171]*_t1026;
  const double _t2721 = _hc6[175]*_t339;
  const double _t2722 = _hc6[180]*_t342;
  const double _t2723 = _t2721 + _t2722;
  const double _t2724 = _hc6[285]*_t342;
  const double _t2725 = _hc6[280]*_t339 + _t2724;
  const double _t2726 = _t154*_t2723 + _t155*_t2725 + _t2720;
  const double _t2727 = -_hc6[156]*_t359 + _t2696*_t63 - _t2707*_t424 - _t2719*_t66 - _t2726;
  const double _t2728 = _hc6[171]*_t359;
  const double _t2729 = _hc6[176]*_t1026;
  const double _t2730 = _hc6[180]*_t339;
  const double _t2731 = _hc6[181]*_t342;
  const double _t2732 = _t2730 + _t2731;
  const double _t2733 = _hc6[285]*_t339;
  const double _t2734 = _hc6[286]*_t342;
  const double _t2735 = _t2733 + _t2734;
  const double _t2736 = _t154*_t2732 + _t155*_t2735 + _t2729;
  const double _t2737 = _t2702*_t63 - _t2713*_t424 - _t2723*_t66 - _t2728 - _t2736;
  const double _t2738 = _hc6[281]*_t1026;
  const double _t2739 = _hc6[320]*_t342;
  const double _t2740 = _hc6[319]*_t339 + _t2739;
  const double _t2741 = _t154*_t2735 + _t155*_t2740 + _t2738;
  const double _t2742 = -_hc6[276]*_t359 + _t2704*_t63 - _t2715*_t424 - _t2725*_t66 - _t2741;
  const double _t2744 = _hc6[161]*_t2743;
  const double _t2745 = -_t1026*_t516 + _t2744;
  const double _t2746 = _t1030*_t521 + _t1032*_t522;
  const double _t2747 = _hc6[102]*_t342;
  const double _t2748 = _hc7[67]*_t339 + _t2747;
  const double _t2749 = _hc6[95]*_t342;
  const double _t2750 = _hc6[60]*_t339 + _t2749;
  const double _t2751 = _hc6[93]*_t1026;
  const double _t2752 = _hc6[102]*_t339;
  const double _t2753 = _hc6[117]*_t342;
  const double _t2754 = _t2752 + _t2753;
  const double _t2755 = _hc6[257]*_t342;
  const double _t2756 = _hc6[242]*_t339 + _t2755;
  const double _t2757 = _t154*_t2754 + _t155*_t2756 + _t2751;
  const double _t2758 = -_hc6[58]*_t359 + _t2707*_t63 - _t2748*_t66 - _t2750*_t424 - _t2757;
  const double _t2759 = _hc7[104]*_t342;
  const double _t2760 = _hc9[69]*_t339 + _t2759;
  const double _t2761 = _hc6[100]*_t1026;
  const double _t2762 = _hc7[104]*_t339;
  const double _t2763 = _hc6[119]*_t342;
  const double _t2764 = _t2762 + _t2763;
  const double _t2765 = _hc6[259]*_t342;
  const double _t2766 = _hc7[244]*_t339 + _t2765;
  const double _t2767 = _t154*_t2764 + _t155*_t2766 + _t2761;
  const double _t2768 = _hc6[100]*_t359;
  const double _t2769 = _hc6[115]*_t1026;
  const double _t2770 = _hc6[119]*_t339;
  const double _t2771 = _hc6[124]*_t342;
  const double _t2772 = _t2770 + _t2771;
  const double _t2773 = _hc6[259]*_t339;
  const double _t2774 = _hc6[264]*_t342;
  const double _t2775 = _t2773 + _t2774;
  const double _t2776 = _t154*_t2772 + _t155*_t2775 + _t2769;
  const double _t2777 = _t2723*_t63 - _t2754*_t424 - _t2764*_t66 - _t2768 - _t2776;
  const double _t2778 = _hc6[255]*_t1026;
  const double _t2779 = _hc6[313]*_t342;
  const double _t2780 = _hc6[308]*_t339 + _t2779;
  const double _t2781 = _t154*_t2775 + _t155*_t2780 + _t2778;
  const double _t2782 = -_hc6[240]*_t359 + _t2725*_t63 - _t2756*_t424 - _t2766*_t66 - _t2781;
  const double _t2783 = _hc6[90]*_t2743;
  const double _t2784 = -_t1026*_t538 + _t2783;
  const double _t2785 = _t1058*_t521 + _t1060*_t522;
  const double _t2786 = _hc6[93]*_t359;
  const double _t2787 = _hc6[95]*_t339;
  const double _t2788 = _hc6[110]*_t342;
  const double _t2789 = _t2787 + _t2788;
  const double _t2790 = _hc6[108]*_t1026;
  const double _t2791 = _hc6[117]*_t339;
  const double _t2792 = _hc6[122]*_t342;
  const double _t2793 = _t2791 + _t2792;
  const double _t2794 = _hc6[257]*_t339;
  const double _t2795 = _hc6[262]*_t342;
  const double _t2796 = _t2794 + _t2795;
  const double _t2797 = _t154*_t2793 + _t155*_t2796 + _t2790;
  const double _t2798 = _t2713*_t63 - _t2754*_t66 - _t2786 - _t2789*_t424 - _t2797;
  const double _t2799 = _hc6[115]*_t359;
  const double _t2800 = _hc6[120]*_t1026;
  const double _t2801 = _hc6[124]*_t339;
  const double _t2802 = _hc6[125]*_t342;
  const double _t2803 = _t2801 + _t2802;
  const double _t2804 = _hc6[264]*_t339;
  const double _t2805 = _hc6[265]*_t342;
  const double _t2806 = _t2804 + _t2805;
  const double _t2807 = _t154*_t2803 + _t155*_t2806 + _t2800;
  const double _t2808 = _hc6[90]*_t1093;
  const double _t2809 = _hc6[255]*_t359;
  const double _t2810 = _hc6[260]*_t1026;
  const double _t2811 = _hc6[313]*_t339;
  const double _t2812 = _hc6[314]*_t342;
  const double _t2813 = _t2811 + _t2812;
  const double _t2814 = _t154*_t2806 + _t155*_t2813 + _t2810;
  const double _t2815 = _t2735*_t63 - _t2775*_t66 - _t2796*_t424 - _t2809 - _t2814;
  const double _t2816 = _hc6[105]*_t2743;
  const double _t2817 = -_t1026*_t559 + _t2816;
  const double _t2818 = _t1069*_t521 + _t1072*_t522;
  const double _t2819 = _hc6[79]*_t342;
  const double _t2820 = _hc6[77]*_t1026;
  const double _t2821 = _hc6[250]*_t342;
  const double _t2822 = _hc6[235]*_t339 + _t2821;
  const double _t2823 = _t154*_t2789 + _t155*_t2822 + _t2820;
  const double _t2824 = _hc6[248]*_t1026;
  const double _t2825 = _hc6[311]*_t342;
  const double _t2826 = _hc6[306]*_t339 + _t2825;
  const double _t2827 = _t154*_t2796 + _t155*_t2826 + _t2824;
  const double _t2828 = -_hc6[233]*_t359 + _t2715*_t63 - _t2756*_t66 - _t2822*_t424 - _t2827;
  const double _t2829 = _hc6[74]*_t2743;
  const double _t2830 = -_t1026*_t553 + _t2829;
  const double _t2831 = _t1045*_t521 + _t1047*_t522;
  const double _t2833 = _hc6[309]*_t1026;
  const double _t2834 = _hc6[327]*_t342;
  const double _t2835 = _t154*_t2813 + _t155*(_hc6[326]*_t339 + _t2834) + _t2833;
  const double _t2836 = _hc6[245]*_t2743;
  const double _t2837 = -_t1026*_t567 + _t2836;
  const double _t2838 = _t1072*_t521 + _t1082*_t522;
  const double _t2852 = _t1026*_t569 - 0.28e2 / 0.9e1*_t118*_t174*_t232;
  const double _t2853 = (0.140e3 / 0.27e2)*_t119*_t682;
  const double _t2854 = _t1894*_t344;
  const double _t2855 = _t1896*_t347;
  const double _t2856 = _t2853 + _t2854 + _t2855;
  const double _t2860 = (0.14e2 / 0.3e1)*_t119*_t232;
  const double _t2861 = -_t174*_t2859 + _t2860;
  const double _t2864 = _t2862*_t344 + _t2863*_t347;
  const double _t2865 = _hc6[197]*_t1121 + _hc6[202]*_t365 + _hc6[292]*_t1122;
  const double _t2866 = _hc6[178]*_t365;
  const double _t2867 = _hc6[164]*_t1121;
  const double _t2868 = _hc6[283]*_t1122;
  const double _t2869 = _t2866 + _t2867 + _t2868;
  const double _t2870 = _hc6[199]*_t118*_t23*_t63 - _t1858*_t341 - _t1859*_t341 - _t2869;
  const double _t2871 = _hc6[171]*_t1121 + _hc6[180]*_t365 + _hc6[285]*_t1122;
  const double _t2872 = _hc6[201]*_t118*_t23*_t63 - _t1849*_t341 - _t1850*_t341 - _t2871;
  const double _t2873 = _hc6[176]*_t1121 + _hc6[181]*_t365 + _hc6[286]*_t1122;
  const double _t2874 = _hc6[202]*_t118*_t23*_t63 - _t1864*_t341 - _t1865*_t341 - _t2873;
  const double _t2875 = _hc6[281]*_t1121 + _hc6[286]*_t365 + _hc6[320]*_t1122;
  const double _t2876 = _hc6[292]*_t118*_t23*_t63 - _t1870*_t341 - _t1871*_t341 - _t2875;
  const double _t2879 = _hc6[161]*_t2877 + _hc6[176]*_t1116 + _hc6[281]*_t21*_t2878;
  const double _t2880 = _hc6[117]*_t365;
  const double _t2881 = _hc6[93]*_t1121;
  const double _t2882 = _hc6[257]*_t1122;
  const double _t2883 = _t2880 + _t2881 + _t2882;
  const double _t2884 = _hc6[173]*_t118*_t23*_t63 - _t1913*_t341 - _t1914*_t341 - _t2883;
  const double _t2885 = _hc6[100]*_t1121 + _hc6[119]*_t365 + _hc6[259]*_t1122;
  const double _t2886 = _hc6[115]*_t1121 + _hc6[124]*_t365 + _hc6[264]*_t1122;
  const double _t2887 = _hc6[180]*_t118*_t23*_t63 - _t1983*_t341 - _t1984*_t341 - _t2886;
  const double _t2888 = _hc6[255]*_t1121 + _hc6[264]*_t365 + _hc6[313]*_t1122;
  const double _t2889 = _hc6[285]*_t118*_t23*_t63 - _t1989*_t341 - _t1990*_t341 - _t2888;
  const double _t2891 = _hc6[115]*_t1116 + _hc6[255]*_t2890 + _hc6[90]*_t2877;
  const double _t2892 = _hc6[122]*_t365;
  const double _t2893 = _hc6[262]*_t1122;
  const double _t2894 = _hc6[108]*_t1121 + _t2892 + _t2893;
  const double _t2895 = _hc6[178]*_t118*_t23*_t63 - _t1934*_t341 - _t1935*_t341 - _t2894;
  const double _t2896 = _hc6[120]*_t1121 + _hc6[125]*_t365 + _hc6[265]*_t1122;
  const double _t2897 = _hc6[260]*_t1121 + _hc6[265]*_t365 + _hc6[314]*_t1122;
  const double _t2898 = _hc6[286]*_t118*_t23*_t63 - _t2008*_t341 - _t2009*_t341 - _t2897;
  const double _t2899 = _hc6[105]*_t2877 + _hc6[120]*_t1116 + _hc6[260]*_t2890;
  const double _t2900 = _hc6[110]*_t365;
  const double _t2901 = _hc6[77]*_t1121;
  const double _t2902 = _hc6[250]*_t1122;
  const double _t2903 = _t2900 + _t2901 + _t2902;
  const double _t2904 = _hc6[262]*_t365;
  const double _t2905 = _hc6[248]*_t1121;
  const double _t2906 = _hc6[311]*_t1122;
  const double _t2907 = _t2904 + _t2905 + _t2906;
  const double _t2908 = _hc6[283]*_t118*_t23*_t63 - _t1942*_t341 - _t1943*_t341 - _t2907;
  const double _t2909 = _hc6[108]*_t1116;
  const double _t2910 = _hc6[248]*_t2890;
  const double _t2911 = _hc6[74]*_t2877 + _t2909 + _t2910;
  const double _t2912 = _hc6[309]*_t1121 + _hc6[314]*_t365 + _hc6[327]*_t1122;
  const double _t2913 = _hc6[245]*_t2877 + _hc6[260]*_t1116 + _hc6[309]*_t2890;
  const double _t2915 = _t2024*_t2914;
  const double _t2916 = _t119*_t683;
  const double _t2917 = (0.14e2 / 0.27e2)*_t1115*_t1117;
  const double _t2918 = _t2915 + _t2916 + _t2917;
  const double _t2919 = (0.28e2 / 0.3e1)*_hc6[105]*_t1115 + _t1117*_t1510 + _t119*_t704;
  const double _t2920 = _hc6[206]*_t374 + _t2693;
  const double _t2921 = _hc6[195]*_t374 + _t2695;
  const double _t2922 = _hc6[190]*_t374;
  const double _t2923 = _t2697 + _t2922;
  const double _t2924 = _hc6[200]*_t374 + _t2701;
  const double _t2925 = _hc6[290]*_t374 + _t2703;
  const double _t2926 = _t154*_t2924 + _t155*_t2925 + _t2699;
  const double _t2927 = _hc6[154]*_t374;
  const double _t2928 = _t2706 + _t2927;
  const double _t2929 = _hc6[141]*_t374;
  const double _t2930 = _t2708 + _t2929;
  const double _t2931 = _hc6[169]*_t374;
  const double _t2932 = _t2712 + _t2931;
  const double _t2933 = _hc6[274]*_t374;
  const double _t2934 = _t2714 + _t2933;
  const double _t2935 = _t154*_t2932 + _t155*_t2934 + _t2710;
  const double _t2936 = _t2923*_t63 - _t2928*_t66 - _t2930*_t424 - _t2935;
  const double _t2937 = _hc8[159]*_t374 + _t2718;
  const double _t2938 = _hc6[174]*_t374 + _t2722;
  const double _t2939 = _hc6[279]*_t374 + _t2724;
  const double _t2940 = _t154*_t2938 + _t155*_t2939 + _t2720;
  const double _t2941 = _t2921*_t63 - _t2928*_t424 - _t2937*_t66 - _t2940;
  const double _t2942 = _t2938*_t66;
  const double _t2943 = _t2932*_t424;
  const double _t2944 = _hc6[179]*_t374 + _t2731;
  const double _t2945 = _hc6[284]*_t374 + _t2734;
  const double _t2946 = _t154*_t2944 + _t155*_t2945 + _t2729;
  const double _t2947 = _t2924*_t63 - _t2942 - _t2943 - _t2946;
  const double _t2948 = _hc6[318]*_t374 + _t2739;
  const double _t2949 = _t154*_t2945 + _t155*_t2948 + _t2738;
  const double _t2950 = _t2925*_t63 - _t2934*_t424 - _t2939*_t66 - _t2949;
  const double _t2951 = _t1153*_t521 + _t1154*_t522;
  const double _t2952 = _hc8[63]*_t374;
  const double _t2953 = _t2747 + _t2952;
  const double _t2954 = _hc6[50]*_t374;
  const double _t2955 = _t2749 + _t2954;
  const double _t2956 = _hc6[98]*_t374;
  const double _t2957 = _t2753 + _t2956;
  const double _t2958 = _hc6[238]*_t374;
  const double _t2959 = _t2755 + _t2958;
  const double _t2960 = _t154*_t2957 + _t155*_t2959 + _t2751;
  const double _t2961 = _t2928*_t63 - _t2953*_t66 - _t2955*_t424 - _t2960;
  const double _t2962 = _hc10[68]*_t374 + _t2759;
  const double _t2963 = _hc8[103]*_t374 + _t2763;
  const double _t2964 = _hc8[243]*_t374 + _t2765;
  const double _t2965 = _t154*_t2963 + _t155*_t2964 + _t2761;
  const double _t2966 = _t2963*_t66;
  const double _t2967 = _t2957*_t424;
  const double _t2968 = _hc6[118]*_t374 + _t2771;
  const double _t2969 = _hc6[258]*_t374 + _t2774;
  const double _t2970 = _t154*_t2968 + _t155*_t2969 + _t2769;
  const double _t2971 = _t2938*_t63 - _t2966 - _t2967 - _t2970;
  const double _t2972 = _hc6[307]*_t374 + _t2779;
  const double _t2973 = _t154*_t2969 + _t155*_t2972 + _t2778;
  const double _t2974 = _t2939*_t63 - _t2959*_t424 - _t2964*_t66 - _t2973;
  const double _t2975 = _t1174*_t521 + _t1175*_t522;
  const double _t2976 = _t2957*_t66;
  const double _t2977 = _hc6[85]*_t374;
  const double _t2978 = _t2788 + _t2977;
  const double _t2979 = _t2978*_t424;
  const double _t2980 = _hc6[113]*_t374;
  const double _t2981 = _t2792 + _t2980;
  const double _t2982 = _hc6[253]*_t374;
  const double _t2983 = _t2795 + _t2982;
  const double _t2984 = _t154*_t2981 + _t155*_t2983 + _t2790;
  const double _t2985 = _t2932*_t63 - _t2976 - _t2979 - _t2984;
  const double _t2986 = _t2968*_t66;
  const double _t2987 = _t2981*_t424;
  const double _t2988 = _hc6[123]*_t374 + _t2802;
  const double _t2989 = _hc6[263]*_t374 + _t2805;
  const double _t2990 = _t154*_t2988 + _t155*_t2989 + _t2800;
  const double _t2991 = _t2969*_t66;
  const double _t2992 = _t2983*_t424;
  const double _t2993 = _hc6[312]*_t374 + _t2812;
  const double _t2994 = _t154*_t2989 + _t155*_t2993 + _t2810;
  const double _t2995 = _t2945*_t63 - _t2991 - _t2992 - _t2994;
  const double _t2996 = _t1182*_t521 + _t1183*_t522;
  const double _t2997 = _hc6[24]*_t374;
  const double _t2998 = _hc6[225]*_t374;
  const double _t2999 = _t2821 + _t2998;
  const double _t3000 = _t154*_t2978 + _t155*_t2999 + _t2820;
  const double _t3001 = _hc6[302]*_t374;
  const double _t3002 = _t2825 + _t3001;
  const double _t3003 = _t154*_t2983 + _t155*_t3002 + _t2824;
  const double _t3004 = _t2934*_t63 - _t2959*_t66 - _t2999*_t424 - _t3003;
  const double _t3005 = _t1165*_t521 + _t1167*_t522;
  const double _t3006 = _t154*_t2993 + _t155*(_hc6[325]*_t374 + _t2834) + _t2833;
  const double _t3007 = _t1183*_t521 + _t1189*_t522;
  const double _t3009 = _t136*_t3008;
  const double _t3012 = _hc5[80]*_t86;
  const double _t3013 = _t3011*_t3012;
  const double _t3015 = _hc5[111]*_t384;
  const double _t3016 = _t3015*_t383;
  const double _t3018 = _t1894*_t375;
  const double _t3019 = _t1896*_t376;
  const double _t3020 = _t2853 + _t3018 + _t3019;
  const double _t3021 = _t2862*_t375 + _t2863*_t376;
  const double _t3022 = _t1026*_t775;
  const double _t3023 = _hc6[169]*_t342;
  const double _t3024 = _hc6[154]*_t339 + _t3023;
  const double _t3025 = _hc6[150]*_t339;
  const double _t3026 = _hc6[165]*_t342;
  const double _t3027 = _t3025 + _t3026;
  const double _t3028 = -_t108*_t3024 - _t1468*_t3027 + _t2698*_t95 - _t2716;
  const double _t3029 = _hc6[174]*_t342;
  const double _t3030 = _hc8[159]*_t339 + _t3029;
  const double _t3031 = _hc6[157]*_t339;
  const double _t3032 = _hc6[172]*_t342;
  const double _t3033 = _t3031 + _t3032;
  const double _t3034 = -_t108*_t3030 - _t1468*_t3033 + _t2696*_t95 - _t2726;
  const double _t3035 = _hc6[284]*_t342;
  const double _t3036 = _hc6[279]*_t339 + _t3035;
  const double _t3037 = _hc6[277]*_t339;
  const double _t3038 = _hc6[282]*_t342;
  const double _t3039 = _t3037 + _t3038;
  const double _t3040 = -_t108*_t3036 - _t1468*_t3039 + _t2704*_t95 - _t2741;
  const double _t3041 = _t155*_t3040;
  const double _t3042 = _hc6[174]*_t339;
  const double _t3043 = _hc6[179]*_t342;
  const double _t3044 = _t3042 + _t3043;
  const double _t3045 = _hc6[172]*_t339;
  const double _t3046 = _hc6[177]*_t342;
  const double _t3047 = _t3045 + _t3046;
  const double _t3048 = -_t108*_t3044 - _t1468*_t3047 + _t2702*_t95 - _t2736;
  const double _t3049 = _t154*_t3048;
  const double _t3050 = _hc6[200]*_t342;
  const double _t3051 = _hc6[195]*_t339 + _t3050;
  const double _t3052 = _hc6[193]*_t339;
  const double _t3053 = _hc6[198]*_t342;
  const double _t3054 = _t3052 + _t3053;
  const double _t3055 = -_t108*_t3051 - _t1468*_t3054 + _t2694*_t95 - _t2705;
  const double _t3056 = _t1026*_t740;
  const double _t3057 = _hc6[85]*_t342;
  const double _t3058 = _hc6[43]*_t339;
  const double _t3059 = _hc6[78]*_t342;
  const double _t3060 = _hc6[98]*_t342;
  const double _t3061 = _hc8[63]*_t339 + _t3060;
  const double _t3062 = _hc6[59]*_t339;
  const double _t3063 = _hc6[94]*_t342;
  const double _t3064 = _t3062 + _t3063;
  const double _t3065 = -_t108*_t3061 - _t1468*_t3064 + _t2707*_t95 - _t2757;
  const double _t3066 = _hc6[253]*_t342;
  const double _t3067 = _hc6[238]*_t339 + _t3066;
  const double _t3068 = _hc6[234]*_t339;
  const double _t3069 = _hc6[249]*_t342;
  const double _t3070 = _t3068 + _t3069;
  const double _t3071 = -_t108*_t3067 - _t1468*_t3070 + _t2715*_t95 - _t2827;
  const double _t3072 = _t155*_t3071;
  const double _t3073 = _hc6[98]*_t339;
  const double _t3074 = _hc6[113]*_t342;
  const double _t3075 = _t3073 + _t3074;
  const double _t3076 = _hc6[94]*_t339;
  const double _t3077 = _hc6[109]*_t342;
  const double _t3078 = _t3076 + _t3077;
  const double _t3079 = -_t108*_t3075 - _t1468*_t3078 + _t2713*_t95 - _t2797;
  const double _t3080 = _t154*_t3079;
  const double _t3081 = _t1026*_t756;
  const double _t3082 = _hc8[103]*_t342;
  const double _t3083 = _hc10[68]*_t339 + _t3082;
  const double _t3084 = _hc7[66]*_t339;
  const double _t3085 = _hc6[101]*_t342;
  const double _t3086 = _t3084 + _t3085;
  const double _t3087 = _hc6[258]*_t342;
  const double _t3088 = _hc8[243]*_t339 + _t3087;
  const double _t3089 = _hc6[241]*_t339;
  const double _t3090 = _hc6[256]*_t342;
  const double _t3091 = _t3089 + _t3090;
  const double _t3092 = -_t108*_t3088 - _t1468*_t3091 + _t2725*_t95 - _t2781;
  const double _t3093 = _t155*_t3092;
  const double _t3094 = _hc8[103]*_t339;
  const double _t3095 = _hc6[118]*_t342;
  const double _t3096 = _t3094 + _t3095;
  const double _t3097 = _hc6[101]*_t339;
  const double _t3098 = _hc6[116]*_t342;
  const double _t3099 = _t3097 + _t3098;
  const double _t3100 = -_t108*_t3096 - _t1468*_t3099 + _t2723*_t95 - _t2776;
  const double _t3101 = _t154*_t3100;
  const double _t3102 = _t1026*_t780;
  const double _t3103 = _hc6[258]*_t339;
  const double _t3104 = _hc6[263]*_t342;
  const double _t3105 = _t3103 + _t3104;
  const double _t3106 = _hc6[256]*_t339;
  const double _t3107 = _hc6[261]*_t342;
  const double _t3108 = _t3106 + _t3107;
  const double _t3109 = -_t108*_t3105 - _t1468*_t3108 + _t2735*_t95 - _t2814;
  const double _t3110 = _t155*_t3109;
  const double _t3111 = _hc6[118]*_t339;
  const double _t3112 = _hc6[123]*_t342;
  const double _t3113 = _t3111 + _t3112;
  const double _t3114 = _hc6[116]*_t339;
  const double _t3115 = _hc6[121]*_t342;
  const double _t3116 = _t3114 + _t3115;
  const double _t3117 = _t154*(-_t108*_t3113 - _t1468*_t3116 + _t2732*_t95 - _t2807);
  const double _t3118 = _t1026*_t767;
  const double _t3119 = _hc6[312]*_t342;
  const double _t3120 = _hc6[307]*_t339 + _t3119;
  const double _t3121 = _hc6[305]*_t339;
  const double _t3122 = _hc6[310]*_t342;
  const double _t3123 = _t3121 + _t3122;
  const double _t3124 = _t155*(-_t108*_t3120 - _t1468*_t3123 + _t2740*_t95 - _t2835);
  const double _t3125 = _t154*_t3109;
  const double _t3131 = -_t1026*_t782 + _t174*_t2743 + _t2743*_t287 - _t2853;
  const double _t3133 = _t255*_t3132;
  const double _t3134 = _t1222*_t236;
  const double _t3135 = _t1143*_t1214;
  const double _t3138 = -0.14e2 / 0.3e1*_hc6[70]*_t118*_t232 + _t1104 + _t1263;
  const double _t3139 = _hc6[199]*_t118*_t23*_t95 - _t2157*_t341 - _t2158*_t341 - _t2869;
  const double _t3140 = _hc6[173]*_t118*_t23*_t95 - _t2206*_t341 - _t2207*_t341 - _t2883;
  const double _t3142 = _hc6[178]*_t118*_t23*_t95 - _t2222*_t341 - _t2223*_t341 - _t2894;
  const double _t3143 = _hc6[283]*_t118*_t23*_t95 - _t2214*_t341 - _t2215*_t341 - _t2907;
  const double _t3144 = -_t1121*_t740 - _t154*_t3142 - _t155*_t3143 + _t2911;
  const double _t3145 = _hc6[201]*_t118*_t23*_t95 - _t2167*_t341 - _t2168*_t341 - _t2871;
  const double _t3146 = _hc6[180]*_t118*_t23*_t95 - _t2238*_t341 - _t2239*_t341 - _t2886;
  const double _t3147 = _hc6[285]*_t118*_t23*_t95 - _t2232*_t341 - _t2233*_t341 - _t2888;
  const double _t3148 = -_t1121*_t756 - _t154*_t3146 - _t155*_t3147 + _t2891;
  const double _t3149 = _hc6[292]*_t118*_t23*_t95 - _t2174*_t341 - _t2175*_t341 - _t2875;
  const double _t3150 = _hc6[286]*_t118*_t23*_t95 - _t2244*_t341 - _t2245*_t341 - _t2897;
  const double _t3151 = -_t1121*_t767 - _t154*_t3150 - _t155*(_hc6[320]*_t118*_t23*_t95 - _t2247*_t341 - _t2248*_t341 - _t2912) + _t2913;
  const double _t3152 = _hc6[202]*_t118*_t23*_t95 - _t2183*_t341 - _t2184*_t341 - _t2873;
  const double _t3153 = -_t1121*_t780 - _t154*(_hc6[181]*_t118*_t23*_t95 - _t2252*_t341 - _t2253*_t341 - _t2896) - _t155*_t3150 + _t2899;
  const double _t3154 = _hc6[208]*_t118*_t23*_t95 - _t2180*_t341 - _t2181*_t341 - _t2865;
  const double _t3155 = -_t1121*_t775 - _t154*_t3152 - _t155*_t3149 + _t2879;
  const double _t3157 = _t1*_t1259;
  const double _t3158 = -_t1143*_t1256 + 0.4e1*_t118*_t3157 + 0.2e1*_t1255 - _t1258*_t236;
  const double _t3159 = _hc6[191]*_t374 + _t3050;
  const double _t3160 = _hc6[189]*_t374 + _t3053;
  const double _t3161 = -_hc6[188]*_t408 - _t108*_t3159 - _t1468*_t3160 + _t2920*_t95 - _t2926;
  const double _t3162 = _hc6[139]*_t408;
  const double _t3163 = _hc6[144]*_t374;
  const double _t3164 = _t3023 + _t3163;
  const double _t3165 = _hc6[140]*_t374;
  const double _t3166 = _t3026 + _t3165;
  const double _t3167 = -_t108*_t3164 - _t1468*_t3166 + _t2923*_t95 - _t2935 - _t3162;
  const double _t3168 = _hc7[155]*_t374 + _t3029;
  const double _t3169 = _hc6[153]*_t374 + _t3032;
  const double _t3170 = -_hc6[152]*_t408 - _t108*_t3168 - _t1468*_t3169 + _t2921*_t95 - _t2940;
  const double _t3171 = _hc6[167]*_t408;
  const double _t3172 = _hc6[170]*_t374 + _t3043;
  const double _t3173 = _t108*_t3172;
  const double _t3174 = _hc6[168]*_t374 + _t3046;
  const double _t3175 = _t1468*_t3174;
  const double _t3176 = _t2924*_t95 - _t2946 - _t3171 - _t3173 - _t3175;
  const double _t3177 = _hc6[275]*_t374 + _t3035;
  const double _t3178 = _hc6[273]*_t374 + _t3038;
  const double _t3179 = -_hc6[272]*_t408 - _t108*_t3177 - _t1468*_t3178 + _t2925*_t95 - _t2949;
  const double _t3180 = _t2744 - _t3022;
  const double _t3181 = -_t154*_t3176 - _t155*_t3179 + _t2951 + _t3180;
  const double _t3182 = _hc6[22]*_t408;
  const double _t3183 = _hc6[30]*_t374;
  const double _t3184 = _t3057 + _t3183;
  const double _t3185 = _hc6[23]*_t374;
  const double _t3186 = _hc6[48]*_t408;
  const double _t3187 = _hc7[53]*_t374;
  const double _t3188 = _t3060 + _t3187;
  const double _t3189 = _hc6[49]*_t374;
  const double _t3190 = _t3063 + _t3189;
  const double _t3191 = -_t108*_t3188 - _t1468*_t3190 + _t2928*_t95 - _t2960 - _t3186;
  const double _t3192 = _hc6[83]*_t408;
  const double _t3193 = _hc6[88]*_t374;
  const double _t3194 = _t3074 + _t3193;
  const double _t3195 = _t108*_t3194;
  const double _t3196 = _hc6[84]*_t374;
  const double _t3197 = _t3077 + _t3196;
  const double _t3198 = _t1468*_t3197;
  const double _t3199 = _t2932*_t95 - _t2984 - _t3192 - _t3195 - _t3198;
  const double _t3200 = _hc6[223]*_t408;
  const double _t3201 = _hc6[228]*_t374;
  const double _t3202 = _t3066 + _t3201;
  const double _t3203 = _hc6[224]*_t374;
  const double _t3204 = _t3069 + _t3203;
  const double _t3205 = -_t108*_t3202 - _t1468*_t3204 + _t2934*_t95 - _t3003 - _t3200;
  const double _t3206 = _t2829 - _t3056;
  const double _t3207 = -_t154*_t3199 - _t155*_t3205 + _t3005 + _t3206;
  const double _t3208 = _hc9[64]*_t374 + _t3082;
  const double _t3209 = _hc8[62]*_t374 + _t3085;
  const double _t3210 = _hc6[96]*_t408;
  const double _t3211 = _hc7[99]*_t374 + _t3095;
  const double _t3212 = _t108*_t3211;
  const double _t3213 = _hc6[97]*_t374 + _t3098;
  const double _t3214 = _t1468*_t3213;
  const double _t3215 = _t2938*_t95 - _t2970 - _t3210 - _t3212 - _t3214;
  const double _t3216 = _hc7[239]*_t374 + _t3087;
  const double _t3217 = _hc6[237]*_t374 + _t3090;
  const double _t3218 = -_hc6[236]*_t408 - _t108*_t3216 - _t1468*_t3217 + _t2939*_t95 - _t2973;
  const double _t3219 = _t2783 - _t3081;
  const double _t3220 = -_t154*_t3215 - _t155*_t3218 + _t2975 + _t3219;
  const double _t3221 = _hc6[111]*_t408;
  const double _t3222 = _hc6[114]*_t374 + _t3112;
  const double _t3223 = _t108*_t3222;
  const double _t3224 = _hc6[112]*_t374 + _t3115;
  const double _t3225 = _t1468*_t3224;
  const double _t3226 = _hc6[251]*_t408;
  const double _t3227 = _hc6[254]*_t374 + _t3104;
  const double _t3228 = _t108*_t3227;
  const double _t3229 = _hc6[252]*_t374 + _t3107;
  const double _t3230 = _t1468*_t3229;
  const double _t3231 = _t2945*_t95 - _t2994 - _t3226 - _t3228 - _t3230;
  const double _t3232 = _t2816 - _t3102;
  const double _t3233 = -_t154*(_t2944*_t95 - _t2990 - _t3221 - _t3223 - _t3225) - _t155*_t3231 + _t2996 + _t3232;
  const double _t3234 = _hc6[303]*_t374 + _t3119;
  const double _t3235 = _hc6[301]*_t374 + _t3122;
  const double _t3236 = _t2836 - _t3118;
  const double _t3237 = -_t154*_t3231 - _t155*(-_hc6[300]*_t408 - _t108*_t3234 - _t1468*_t3235 + _t2948*_t95 - _t3006) + _t3007 + _t3236;
  const double _t3238 = _t135*_t18;
  const double _t3239 = _t1247*_t3238;
  const double _t3240 = _hc3[5]*_t409;
  const double _t3241 = _hc3[9]*_t409;
  const double _t3242 = -_hc5[111]*_t408 - _hc5[114]*_t406 + (0.1e1 / 0.2e1)*_hc5[123]*_t110*_t129*_t18;
  const double _t3243 = _t1282*_t236;
  const double _t3244 = _t1143*_t1277;
  const double _t3245 = _t1204*_t1290;
  const double _t3246 = _t283*_t459;
  const double _t3247 = _hc6[162]*_t1026;
  const double _t3248 = _hc6[148]*_t339;
  const double _t3249 = _hc6[163]*_t342;
  const double _t3250 = _t3248 + _t3249;
  const double _t3251 = _hc6[153]*_t339;
  const double _t3252 = _hc6[168]*_t342;
  const double _t3253 = _t3251 + _t3252;
  const double _t3254 = -_t108*_t3253 - _t1468*_t3250 - _t154*_t3047 - _t155*_t3039 + _t3054*_t95 - _t3247;
  const double _t3255 = _hc6[167]*_t1026;
  const double _t3256 = _hc6[170]*_t342;
  const double _t3257 = _hc7[155]*_t339 + _t3256;
  const double _t3258 = -_t108*_t3257 - _t1468*_t3253 - _t154*_t3044 - _t155*_t3036 + _t3051*_t95 - _t3255;
  const double _t3259 = _t1019*_t291 - _t108*_t3258 + _t1241*_t322 + _t1244*_t2335 - _t1468*_t3254 + _t2746 - _t3041 - _t3049 + _t3055*_t95 + _t3180;
  const double _t3260 = _hc6[91]*_t1026;
  const double _t3261 = _hc6[57]*_t339;
  const double _t3262 = _hc6[92]*_t342;
  const double _t3263 = _t3261 + _t3262;
  const double _t3264 = _hc8[62]*_t339;
  const double _t3265 = _hc6[97]*_t342;
  const double _t3266 = _t3264 + _t3265;
  const double _t3267 = _hc6[96]*_t1026;
  const double _t3268 = _hc7[99]*_t342;
  const double _t3269 = _hc9[64]*_t339 + _t3268;
  const double _t3270 = _hc6[75]*_t1026;
  const double _t3271 = _hc6[41]*_t339;
  const double _t3272 = _hc6[76]*_t342;
  const double _t3273 = _hc6[49]*_t339;
  const double _t3274 = _hc6[84]*_t342;
  const double _t3275 = _t3273 + _t3274;
  const double _t3276 = _hc6[83]*_t1026;
  const double _t3277 = _hc6[88]*_t342;
  const double _t3282 = _hc6[106]*_t1026;
  const double _t3283 = _hc6[92]*_t339;
  const double _t3284 = _hc6[107]*_t342;
  const double _t3285 = _t3283 + _t3284;
  const double _t3286 = _hc6[97]*_t339;
  const double _t3287 = _hc6[112]*_t342;
  const double _t3288 = _t3286 + _t3287;
  const double _t3289 = -_t108*_t3288 - _t1468*_t3285 - _t154*_t3116 - _t155*_t3108 + _t3047*_t95 - _t3282;
  const double _t3290 = _hc6[111]*_t1026;
  const double _t3291 = _hc7[99]*_t339;
  const double _t3292 = _hc6[114]*_t342;
  const double _t3293 = _t3291 + _t3292;
  const double _t3294 = -_t108*_t3293 - _t1468*_t3288 - _t154*_t3113 - _t155*_t3105 + _t3044*_t95 - _t3290;
  const double _t3295 = _hc6[246]*_t1026;
  const double _t3296 = _hc6[232]*_t339;
  const double _t3297 = _hc6[247]*_t342;
  const double _t3298 = _t3296 + _t3297;
  const double _t3299 = _hc6[237]*_t339;
  const double _t3300 = _hc6[252]*_t342;
  const double _t3301 = _t3299 + _t3300;
  const double _t3302 = -_t108*_t3301 - _t1468*_t3298 - _t154*_t3108 - _t155*_t3123 + _t3039*_t95 - _t3295;
  const double _t3303 = _hc6[251]*_t1026;
  const double _t3304 = _hc6[254]*_t342;
  const double _t3305 = _hc7[239]*_t339 + _t3304;
  const double _t3306 = -_t108*_t3305 - _t1468*_t3301 - _t154*_t3105 - _t155*_t3120 + _t3036*_t95 - _t3303;
  const double _t3307 = _t1026*_t935 - 0.28e2 / 0.9e1*_t118*_t232*_t287;
  const double _t3308 = -0.4e1 / 0.9e1*_t1229*_t20*_t53*_t8 - 0.56e2 / 0.9e1*_t1238*_t232*_t25 + _t154*(_t1030*_t291 - _t108*_t3294 + _t1233*_t322 + _t1236*_t2335 - _t1468*_t3289 + _t2818 + _t3048*_t95 - _t3110 - _t3117 + _t3232) + _t155*(_t1032*_t291 - _t108*_t3306 + _t1224*_t322 + _t1227*_t2335 - _t1468*_t3302 + _t2838 + _t3040*_t95 - _t3124 - _t3125 + _t3236) + _t2856 + _t3307;
  const double _t3309 = -_t2859*_t287 + _t2860;
  const double _t3310 = -_t1229*_t2144 - _t1238*_t2145 + _t2864 + _t3309;
  const double _t3311 = _hc6[177]*_t365;
  const double _t3312 = _hc6[162]*_t1121;
  const double _t3313 = _hc6[282]*_t1122;
  const double _t3314 = _hc6[198]*_t118*_t23*_t95 - _t2357*_t341 - _t2358*_t341 - _t3311 - _t3312 - _t3313;
  const double _t3315 = -_hc6[167]*_t1121 - _hc6[179]*_t365 + _hc6[200]*_t118*_t23*_t95 - _hc6[284]*_t1122 - _t2362*_t341 - _t2363*_t341;
  const double _t3316 = -_t108*_t3315 - _t1468*_t3314 + _t2356*_t341 + _t2365*_t341 + _t2366*_t341 + _t3154*_t95 + _t3155;
  const double _t3317 = _hc6[116]*_t365;
  const double _t3318 = _hc6[91]*_t1121;
  const double _t3319 = _hc6[256]*_t1122;
  const double _t3320 = _hc6[109]*_t365;
  const double _t3321 = _hc6[75]*_t1121;
  const double _t3322 = _hc6[249]*_t1122;
  const double _t3323 = _hc6[113]*_t365;
  const double _t3324 = _hc6[83]*_t1121;
  const double _t3325 = _hc6[253]*_t1122;
  const double _t3326 = _hc6[121]*_t365;
  const double _t3327 = _hc6[261]*_t1122;
  const double _t3328 = -_hc6[106]*_t1121 + _hc6[177]*_t118*_t23*_t95 - _t2450*_t341 - _t2451*_t341 - _t3326 - _t3327;
  const double _t3329 = -_hc6[111]*_t1121 - _hc6[123]*_t365 + _hc6[179]*_t118*_t23*_t95 - _hc6[263]*_t1122 - _t2455*_t341 - _t2456*_t341;
  const double _t3330 = _hc6[261]*_t365;
  const double _t3331 = _hc6[246]*_t1121;
  const double _t3332 = _hc6[310]*_t1122;
  const double _t3333 = _hc6[282]*_t118*_t23*_t95 - _t2461*_t341 - _t2462*_t341 - _t3330 - _t3331 - _t3332;
  const double _t3334 = -_hc6[251]*_t1121 - _hc6[263]*_t365 + _hc6[284]*_t118*_t23*_t95 - _hc6[312]*_t1122 - _t2466*_t341 - _t2467*_t341;
  const double _t3335 = _t1121*_t935 - 0.56e2 / 0.9e1*_t118*_t232*_t287 - 0.56e2 / 0.9e1*_t1262*_t232*_t25 - 0.4e1 / 0.9e1*_t1264*_t20*_t53*_t8 + _t154*(-_t108*_t3329 - _t1468*_t3328 + _t2449*_t341 + _t2458*_t341 + _t2459*_t341 + _t3152*_t95 + _t3153) + _t155*(-_t108*_t3334 - _t1468*_t3333 + _t2460*_t341 + _t2469*_t341 + _t2470*_t341 + _t3149*_t95 + _t3151) + _t2918;
  const double _t3336 = -_t118*_t287*_t693 - _t1262*_t2145 - _t1264*_t2144 + _t2919;
  const double _t3337 = _hc6[138]*_t374 + _t3249;
  const double _t3338 = _hc6[143]*_t374 + _t3252;
  const double _t3339 = -_hc6[137]*_t408 - _t108*_t3338 - _t1468*_t3337 - _t154*_t3174 - _t155*_t3178 + _t3160*_t95 - _t3247;
  const double _t3340 = _hc8[145]*_t374 + _t3256;
  const double _t3341 = -_hc6[142]*_t408 - _t108*_t3340 - _t1468*_t3338 - _t154*_t3172 - _t155*_t3177 + _t3159*_t95 - _t3255;
  const double _t3342 = _hc6[136]*_t1365 - _t108*_t3341 + _t1148*_t291 + _t1266*_t322 + _t1267*_t2335 - _t1468*_t3339 + _t3161*_t95 + _t3181 - _t408*_t857;
  const double _t3343 = _hc6[47]*_t374 + _t3262;
  const double _t3344 = _hc7[52]*_t374 + _t3265;
  const double _t3345 = _hc10[54]*_t374 + _t3268;
  const double _t3346 = _hc6[20]*_t408;
  const double _t3347 = _hc6[21]*_t374;
  const double _t3348 = _hc6[29]*_t374;
  const double _t3349 = _t3274 + _t3348;
  const double _t3350 = _hc6[28]*_t408;
  const double _t3351 = _hc8[33]*_t374;
  const double _t3352 = _t3277 + _t3351;
  const double _t3353 = _hc6[19]*_t1365;
  const double _t3355 = _t385*_t86;
  const double _t3356 = (0.1e1 / 0.2e1)*_hc5[114]*_t110*_t129*_t18 - _hc5[86]*_t408 - _hc5[89]*_t406;
  const double _t3357 = _hc5[80]*_t1365 + _hc5[86]*_t1363 - _t108*_t3356 + _t110*_t3242 + _t2601*_t374 - _t408*_t912;
  const double _t3358 = _hc6[81]*_t408;
  const double _t3359 = _hc6[82]*_t374 + _t3284;
  const double _t3360 = _t1468*_t3359;
  const double _t3361 = _hc6[87]*_t374 + _t3287;
  const double _t3362 = _t108*_t3361;
  const double _t3363 = -_t154*_t3224 - _t155*_t3229 + _t3174*_t95 - _t3282 - _t3358 - _t3360 - _t3362;
  const double _t3364 = _hc6[86]*_t408;
  const double _t3365 = _t1468*_t3361;
  const double _t3366 = _hc8[89]*_t374 + _t3292;
  const double _t3367 = _t108*_t3366;
  const double _t3368 = -_t154*_t3222 - _t155*_t3227 + _t3172*_t95 - _t3290 - _t3364 - _t3365 - _t3367;
  const double _t3369 = _hc6[222]*_t374 + _t3297;
  const double _t3370 = _hc6[227]*_t374 + _t3300;
  const double _t3371 = -_hc6[221]*_t408 - _t108*_t3370 - _t1468*_t3369 - _t154*_t3229 - _t155*_t3235 + _t3178*_t95 - _t3295;
  const double _t3372 = _hc8[229]*_t374 + _t3304;
  const double _t3373 = -_hc6[226]*_t408 - _t108*_t3372 - _t1468*_t3370 - _t154*_t3227 - _t155*_t3234 + _t3177*_t95 - _t3303;
  const double _t3374 = -0.56e2 / 0.9e1*_t1297*_t232*_t25 - 0.4e1 / 0.9e1*_t1301*_t20*_t53*_t8 + _t154*(_hc6[80]*_t1365 - _t108*_t3368 + _t1153*_t291 + _t1292*_t322 + _t1294*_t2335 - _t1468*_t3363 + _t3176*_t95 + _t3233 - _t408*_t931) + _t155*(_hc6[220]*_t1365 - _t108*_t3373 + _t1154*_t291 + _t1298*_t322 + _t1299*_t2335 - _t1468*_t3371 + _t3179*_t95 + _t3237 - _t408*_t942) + _t3020 + _t3307;
  const double _t3376 = -_t1297*_t2145 - _t1301*_t2144 + _t3021 + _t3309;
  const double _t3377 = _hc6[81]*_t1026;
  const double _t3378 = _hc6[47]*_t339;
  const double _t3379 = _hc6[82]*_t342;
  const double _t3380 = _t3378 + _t3379;
  const double _t3381 = _hc7[52]*_t339;
  const double _t3382 = _hc6[87]*_t342;
  const double _t3383 = _t3381 + _t3382;
  const double _t3384 = -_t108*_t3383 - _t1468*_t3380 - _t154*_t3288 - _t155*_t3301 + _t3253*_t95 - _t3377;
  const double _t3385 = _hc6[86]*_t1026;
  const double _t3386 = _hc8[89]*_t342;
  const double _t3387 = _hc6[80]*_t2743 - _t1026*_t931;
  const double _t3388 = _hc6[72]*_t1026;
  const double _t3389 = _hc6[38]*_t339;
  const double _t3390 = _hc6[73]*_t342;
  const double _t3391 = _hc6[71]*_t2743 - _t1026*_t926;
  const double _t3398 = _hc6[112]*_t365;
  const double _t3399 = _hc6[81]*_t1121;
  const double _t3400 = _hc6[252]*_t1122;
  const double _t3401 = _hc6[168]*_t118*_t23*_t95 - _t2607*_t341 - _t2608*_t341 - _t3398 - _t3399 - _t3400;
  const double _t3402 = _hc6[106]*_t1116;
  const double _t3403 = _hc6[246]*_t2890;
  const double _t3404 = _hc6[107]*_t365;
  const double _t3405 = _hc6[72]*_t1121;
  const double _t3406 = _hc6[247]*_t1122;
  const double _t3407 = _hc6[27]*_t374 + _t3379;
  const double _t3408 = _hc8[32]*_t374 + _t3382;
  const double _t3409 = -_hc6[26]*_t408 - _t108*_t3408 - _t1468*_t3407 - _t154*_t3361 - _t155*_t3370 + _t3338*_t95 - _t3377;
  const double _t3410 = _hc9[34]*_t374 + _t3386;
  const double _t3412 = _t306*gbb;
  const double _t3413 = _hc3[9]*_t136;
  const double _t3415 = _t1830*_t27 + _t1831*_t27;
  const double _t3416 = _t1877*_t27 + _t1878*_t27;
  const double _t3417 = -_hc6[135]*_t1377 - _hc6[151]*_t1376 + _hc6[187]*_t27*_t63 - _t3416 - _t503;
  const double _t3418 = _t1843*_t27 + _t1844*_t27;
  const double _t3419 = -_hc6[151]*_t1377 - _hc6[158]*_t1376 + _hc6[194]*_t27*_t63 - _t3418 - _t509;
  const double _t3420 = _hc6[173]*_t1376;
  const double _t3421 = _hc6[166]*_t1377;
  const double _t3422 = _t1860*_t27 + _t1861*_t27;
  const double _t3423 = _hc6[199]*_t27*_t63 - _t3420 - _t3421 - _t3422 - _t513;
  const double _t3426 = _t1881*_t27 + _t1882*_t27;
  const double _t3427 = -_hc6[271]*_t1377 - _hc6[278]*_t1376 + _hc6[289]*_t27*_t63 - _t3426 - _t518;
  const double _t3428 = _t1885*_t27 + _t1886*_t27;
  const double _t3429 = _t1905*_t27 + _t1906*_t27;
  const double _t3430 = _hc6[151]*_t27*_t63 - _hc6[44]*_t1377 - _hc6[60]*_t1376 - _t3429 - _t525;
  const double _t3431 = _t1909*_t27 + _t1910*_t27;
  const double _t3432 = _hc6[102]*_t1376;
  const double _t3433 = _hc6[95]*_t1377;
  const double _t3434 = _t1915*_t27 + _t1916*_t27;
  const double _t3435 = _hc6[173]*_t27*_t63 - _t3432 - _t3433 - _t3434 - _t535;
  const double _t3436 = _t1919*_t27 + _t1920*_t27;
  const double _t3437 = -_hc6[235]*_t1377 - _hc6[242]*_t1376 + _hc6[278]*_t27*_t63 - _t3436 - _t540;
  const double _t3438 = _t1923*_t27 + _t1924*_t27;
  const double _t3439 = _t1927*_t27;
  const double _t3440 = _hc6[95]*_t1376;
  const double _t3441 = _hc6[79]*_t1377;
  const double _t3442 = _t1930*_t27 + _t1931*_t27;
  const double _t3443 = _hc6[166]*_t27*_t63 - _t3440 - _t3441 - _t3442 - _t548;
  const double _t3444 = _hc6[117]*_t1376;
  const double _t3445 = _hc6[110]*_t1377;
  const double _t3446 = _t1936*_t27 + _t1937*_t27;
  const double _t3447 = _hc6[93]*_t3424;
  const double _t3448 = _hc6[77]*_t3425;
  const double _t3449 = _hc6[257]*_t1376;
  const double _t3450 = _hc6[250]*_t1377;
  const double _t3451 = _t1944*_t27 + _t1945*_t27;
  const double _t3452 = _hc6[283]*_t27*_t63 - _t3449 - _t3450 - _t3451 - _t564;
  const double _t3453 = _t1782*_t521 + _t1948*_t27;
  const double _t3454 = _t1952*_t27 + _t1953*_t27;
  const double _t3455 = _t1955*_t27 + _t1956*_t27;
  const double _t3456 = -_hc6[219]*_t1377 - _hc6[235]*_t1376 + _hc6[271]*_t27*_t63 - _t3455 - _t579;
  const double _t3457 = _t1959*_t27 + _t1960*_t27;
  const double _t3459 = _t1963*_t27 + _t1964*_t27;
  const double _t3460 = _t1967*_t27 + _t1968*_t27;
  const double _t3462 = _t1894*_t476;
  const double _t3463 = _t1972*_t27;
  const double _t3464 = _t3462 + _t3463;
  const double _t3468 = _t1405*_t2863 + _t2862*_t476;
  const double _t3469 = _t2331*_t29 + _t2332*_t29;
  const double _t3470 = _t2346*_t29;
  const double _t3471 = _t2345*_t29 + _t3470;
  const double _t3472 = -_hc6[134]*_t1408 - _hc6[150]*_t422 + _hc6[186]*_t29*_t63 - _t3471;
  const double _t3473 = _t2337*_t29 + _t2338*_t29;
  const double _t3474 = -_hc6[150]*_t1408 - _hc6[157]*_t422 + _hc6[193]*_t29*_t63 - _t3473;
  const double _t3475 = _hc6[172]*_t422;
  const double _t3476 = _hc6[165]*_t1408;
  const double _t3477 = _t2359*_t29 + _t2360*_t29;
  const double _t3478 = _hc6[198]*_t29*_t63 - _t3475 - _t3476 - _t3477;
  const double _t3479 = _t2368*_t29 + _t2369*_t29;
  const double _t3480 = -_hc6[270]*_t1408 - _hc6[277]*_t422 + _hc6[288]*_t29*_t63 - _t3479;
  const double _t3483 = _t2531*_t29 + _t2532*_t29;
  const double _t3484 = _hc6[131]*_t1412;
  const double _t3485 = _hc6[13]*_t29;
  const double _t3486 = _t2393*_t29;
  const double _t3487 = _t2392*_t29 + _t3486;
  const double _t3488 = _t2381*_t29;
  const double _t3489 = _t2380*_t29 + _t3488;
  const double _t3490 = _hc6[150]*_t29*_t63 - _hc6[43]*_t1408 - _hc6[59]*_t422 - _t3489;
  const double _t3491 = _hc6[94]*_t422;
  const double _t3492 = _hc6[78]*_t1408;
  const double _t3493 = _t2404*_t29;
  const double _t3494 = _t2403*_t29 + _t3493;
  const double _t3495 = _hc6[165]*_t29*_t63 - _t3491 - _t3492 - _t3494;
  const double _t3496 = _t2418*_t29;
  const double _t3497 = _t2417*_t29 + _t3496;
  const double _t3498 = -_hc6[218]*_t1408 - _hc6[234]*_t422 + _hc6[270]*_t29*_t63 - _t3497;
  const double _t3499 = _t2558*_t29;
  const double _t3500 = _t2557*_t29 + _t3499;
  const double _t3501 = _t2429*_t29 + _t2430*_t29;
  const double _t3502 = _hc6[101]*_t422;
  const double _t3503 = _hc6[94]*_t1408;
  const double _t3504 = _t2434*_t29 + _t2435*_t29;
  const double _t3505 = _hc6[172]*_t29*_t63 - _t3502 - _t3503 - _t3504;
  const double _t3506 = _t2443*_t29 + _t2444*_t29;
  const double _t3507 = -_hc6[234]*_t1408 - _hc6[241]*_t422 + _hc6[277]*_t29*_t63 - _t3506;
  const double _t3508 = _t2569*_t29 + _t2570*_t29;
  const double _t3509 = _hc6[162]*_t1412;
  const double _t3510 = _hc6[116]*_t422;
  const double _t3511 = _hc6[109]*_t1408;
  const double _t3512 = _t2452*_t29 + _t2453*_t29;
  const double _t3513 = _hc6[256]*_t422;
  const double _t3514 = _hc6[249]*_t1408;
  const double _t3515 = _t2463*_t29 + _t2464*_t29;
  const double _t3516 = _hc6[282]*_t29*_t63 - _t3513 - _t3514 - _t3515;
  const double _t3517 = _hc6[91]*_t3481;
  const double _t3518 = _t1428*_t1804;
  const double _t3519 = _t1785*_t521 + _t2618*_t29;
  const double _t3520 = _t2473*_t29 + _t2474*_t29;
  const double _t3521 = _t2634*_t29 + _t2635*_t29;
  const double _t3522 = _t1894*_t477;
  const double _t3523 = _t2647*_t29;
  const double _t3524 = -_t3522 - _t3523;
  const double _t3526 = _t1430*_t2863 + _t2862*_t477;
  const double _t3527 = _hc6[187]*_t27*_t95 - _t2151*_t27 - _t2152*_t27 - _t3416;
  const double _t3528 = _hc6[194]*_t27*_t95 - _t2154*_t27 - _t2155*_t27 - _t3418;
  const double _t3529 = _hc6[289]*_t27*_t95 - _t2160*_t27 - _t2161*_t27 - _t3426;
  const double _t3530 = _t155*_t3529;
  const double _t3531 = _t2157*_t27;
  const double _t3532 = _t2158*_t27;
  const double _t3533 = _hc6[199]*_t27*_t95 - _t3422 - _t3531 - _t3532;
  const double _t3534 = _t154*_t3533;
  const double _t3535 = _hc6[205]*_t27*_t95 - _t2148*_t27 - _t2149*_t27 - _t3415;
  const double _t3536 = _hc6[151]*_t27*_t95 - _t2193*_t27 - _t2194*_t27 - _t3429;
  const double _t3537 = _hc6[271]*_t27*_t95 - _t2199*_t27 - _t2200*_t27 - _t3455;
  const double _t3538 = _t155*_t3537;
  const double _t3539 = _t2196*_t27;
  const double _t3540 = _t2197*_t27;
  const double _t3541 = _hc6[166]*_t27*_t95 - _t3442 - _t3539 - _t3540;
  const double _t3542 = _t154*_t3541;
  const double _t3543 = _hc6[278]*_t27*_t95 - _t2209*_t27 - _t2210*_t27 - _t3436;
  const double _t3544 = _t155*_t3543;
  const double _t3545 = _t2206*_t27;
  const double _t3546 = _t2207*_t27;
  const double _t3547 = _hc6[173]*_t27*_t95 - _t3434 - _t3545 - _t3546;
  const double _t3548 = _t154*_t3547;
  const double _t3549 = _t2214*_t27;
  const double _t3550 = _t2215*_t27;
  const double _t3551 = _hc6[283]*_t27*_t95 - _t3451 - _t3549 - _t3550;
  const double _t3552 = _t155*_t3551;
  const double _t3553 = _t2222*_t27;
  const double _t3554 = _t2223*_t27;
  const double _t3555 = _t154*(_hc6[178]*_t27*_t95 - _t3446 - _t3553 - _t3554);
  const double _t3556 = _t155*(_hc6[317]*_t27*_t95 - _t2217*_t27 - _t2218*_t27 - _t3459);
  const double _t3557 = _t154*_t3551;
  const double _t3561 = -_t3462 - _t3463;
  const double _t3562 = _t1432*_t237;
  const double _t3564 = _hc6[130]*_t27*_t610 - _t105*_t3560 - _t1433*_t236 + 0.2e1*_t1440*_t63 + _t2146*_t3563 - _t3562*ta - _t707;
  const double _t3565 = -_hc6[184]*_t1442 - _hc6[189]*_t427 + _hc6[204]*_t29*_t95 - _t3469 - _t783;
  const double _t3566 = _hc6[140]*_t427;
  const double _t3567 = _hc6[132]*_t1442;
  const double _t3568 = _hc6[186]*_t29*_t95 - _t3471 - _t3566 - _t3567 - _t725;
  const double _t3569 = -_hc6[148]*_t1442 - _hc6[153]*_t427 + _hc6[193]*_t29*_t95 - _t3473 - _t748;
  const double _t3571 = _hc6[168]*_t427;
  const double _t3572 = _hc6[163]*_t1442;
  const double _t3573 = _hc6[198]*_t29*_t95 - _t3477 - _t3571 - _t3572 - _t773;
  const double _t3574 = -_hc6[268]*_t1442 - _hc6[273]*_t427 + _hc6[288]*_t29*_t95 - _t3479 - _t761;
  const double _t3575 = -_t154*_t3573 - _t155*_t3574 + _t3483;
  const double _t3576 = _hc6[23]*_t427;
  const double _t3577 = _hc6[11]*_t1442;
  const double _t3578 = _hc6[49]*_t427;
  const double _t3579 = _hc6[41]*_t1442;
  const double _t3580 = _hc6[150]*_t29*_t95 - _t3489 - _t3578 - _t3579 - _t734;
  const double _t3581 = _hc6[84]*_t427;
  const double _t3582 = _hc6[76]*_t1442;
  const double _t3583 = _hc6[165]*_t29*_t95 - _t3494 - _t3581 - _t3582 - _t738;
  const double _t3584 = _hc6[224]*_t427;
  const double _t3585 = _hc6[216]*_t1442;
  const double _t3586 = _hc6[270]*_t29*_t95 - _t3497 - _t3584 - _t3585 - _t742;
  const double _t3587 = -_t154*_t3583 - _t155*_t3586 + _t3500;
  const double _t3588 = _hc6[97]*_t427;
  const double _t3589 = _hc6[92]*_t1442;
  const double _t3590 = _hc6[172]*_t29*_t95 - _t3504 - _t3588 - _t3589 - _t754;
  const double _t3591 = -_hc6[232]*_t1442 - _hc6[237]*_t427 + _hc6[277]*_t29*_t95 - _t3506 - _t757;
  const double _t3592 = -_t154*_t3590 - _t155*_t3591 + _t3508;
  const double _t3593 = _hc6[112]*_t427;
  const double _t3594 = _hc6[107]*_t1442;
  const double _t3595 = _hc6[252]*_t427;
  const double _t3596 = _hc6[247]*_t1442;
  const double _t3597 = _hc6[282]*_t29*_t95 - _t3515 - _t3595 - _t3596 - _t765;
  const double _t3598 = -_t154*(_hc6[177]*_t29*_t95 - _t3512 - _t3593 - _t3594 - _t778) - _t155*_t3597 + _t3519;
  const double _t3599 = -_t154*_t3597 - _t155*(-_hc6[296]*_t1442 - _hc6[301]*_t427 + _hc6[316]*_t29*_t95 - _t3520 - _t768) + _t3521;
  const double _t3601 = _t143*_t88;
  const double _t3602 = -_t1143*_t1447 + 0.2e1*_t1444 - _t1449*_t236 + _t1450*_t610 - _t1477*_t3601 + _t283*_t3600*_t50;
  const double _t3603 = _hc6[186]*_t27*_t95 - _t2343*_t27 - _t2344*_t27 - _t2345*_t27 - _t2346*_t27;
  const double _t3604 = _hc6[190]*_t27*_t95 - _t2348*_t27 - _t2349*_t27 - _t2350*_t27 - _t2351*_t27;
  const double _t3605 = -_t108*_t3604 - _t1468*_t3603 + _t2342*_t27 + _t2353*_t27 + _t2354*_t27 + _t3428 - _t3530 - _t3534 + _t3535*_t95;
  const double _t3606 = _t2400*_t27;
  const double _t3607 = _t2401*_t27;
  const double _t3608 = _t2402*_t27;
  const double _t3609 = _hc6[165]*_t27*_t95 - _t2403*_t27 - _t2404*_t27 - _t3607 - _t3608;
  const double _t3610 = _t2406*_t27;
  const double _t3611 = _t2407*_t27;
  const double _t3612 = _hc6[169]*_t27*_t95 - _t2408*_t27 - _t2409*_t27 - _t3610 - _t3611;
  const double _t3613 = _t2411*_t27;
  const double _t3614 = _t2412*_t27;
  const double _t3615 = _t154*(-_t108*_t3612 - _t1468*_t3609 + _t3453 + _t3533*_t95 - _t3552 - _t3555 + _t3606 + _t3613 + _t3614);
  const double _t3616 = _hc6[270]*_t27*_t95 - _t2415*_t27 - _t2416*_t27 - _t2417*_t27 - _t2418*_t27;
  const double _t3617 = _hc6[274]*_t27*_t95 - _t2420*_t27 - _t2421*_t27 - _t2422*_t27 - _t2423*_t27;
  const double _t3618 = _t155*(-_t108*_t3617 - _t1468*_t3616 + _t2414*_t27 + _t2425*_t27 + _t2426*_t27 + _t3460 + _t3529*_t95 - _t3556 - _t3557);
  const double _t3619 = -_t1434*_t2144 - _t1438*_t2145 + _t3468;
  const double _t3620 = -_hc6[129]*_t1442 - _hc6[138]*_t427 + _hc6[184]*_t29*_t95 - _t2534*_t29 - _t2535*_t29 - _t851;
  const double _t3621 = -_hc6[138]*_t1442 - _hc6[143]*_t427 + _hc6[189]*_t29*_t95 - _t2526*_t29 - _t2527*_t29 - _t856;
  const double _t3624 = _hc6[128]*_t3623 + _hc6[137]*_t3622 - _t108*_t3621 - _t1468*_t3620 + _t2533*_t29 + _t3565*_t95 + _t3575 - _t855 + _t858;
  const double _t3625 = _t2559*_t29;
  const double _t3626 = _hc6[8]*_t1442;
  const double _t3627 = _hc6[21]*_t427;
  const double _t3628 = _t2563*_t29;
  const double _t3629 = _hc6[21]*_t1442;
  const double _t3630 = _hc6[29]*_t427;
  const double _t3631 = _t2549*_t29;
  const double _t3632 = _hc6[20]*_t3622;
  const double _t3633 = _hc6[7]*_t3623;
  const double _t3635 = _t2619*_t29;
  const double _t3636 = _hc6[73]*_t1442;
  const double _t3637 = _hc6[82]*_t427;
  const double _t3638 = _hc6[163]*_t29*_t95 - _t2622*_t29 - _t2623*_t29 - _t3636 - _t3637 - _t921;
  const double _t3639 = _hc6[82]*_t1442;
  const double _t3640 = _hc6[87]*_t427;
  const double _t3641 = _hc6[168]*_t29*_t95 - _t2609*_t29 - _t2610*_t29 - _t3639 - _t3640 - _t928;
  const double _t3642 = _hc6[81]*_t3622;
  const double _t3643 = _hc6[72]*_t3623;
  const double _t3644 = -_hc6[213]*_t1442 - _hc6[222]*_t427 + _hc6[268]*_t29*_t95 - _t2637*_t29 - _t2638*_t29 - _t936;
  const double _t3645 = -_hc6[222]*_t1442 - _hc6[227]*_t427 + _hc6[273]*_t29*_t95 - _t2629*_t29 - _t2630*_t29 - _t941;
  const double _t3646 = -0.56e2 / 0.9e1*_t1454*_t232*_t25 - 0.4e1 / 0.9e1*_t1455*_t20*_t53*_t8 + _t154*(-_t108*_t3641 - _t1468*_t3638 + _t3573*_t95 + _t3598 + _t3635 + _t3642 + _t3643 - _t927 + _t933) + _t155*(_hc6[212]*_t3623 + _hc6[221]*_t3622 - _t108*_t3645 - _t1468*_t3644 + _t2636*_t29 + _t3574*_t95 + _t3599 - _t940 + _t943) + _t3522 + _t3523;
  const double _t3647 = -_t1454*_t2145 - _t1455*_t2144 + _t3526;
  const double _t3648 = _t2562*_t27;
  const double _t3649 = _t2563*_t27;
  const double _t3650 = _hc6[140]*_t27*_t95 - _t2546*_t27 - _t2547*_t27 - _t2548*_t27 - _t2549*_t27;
  const double _t3651 = _hc6[138]*_t29*_t95 - _hc6[18]*_t1442 - _hc6[27]*_t427 - _t2653*_t29 - _t2654*_t29 - _t952;
  const double _t3655 = _t113*_t1478;
  const double _t3656 = -0.28e2 / 0.9e1*_t118*_t232*_t344;
  const double _t3657 = _hc6[197]*_t1488;
  const double _t3658 = -_hc6[192]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2696 + (0.1e1 / 0.2e1)*_t118*_t23*_t2702 - _t3657;
  const double _t3659 = _hc6[171]*_t1488;
  const double _t3660 = -_hc6[156]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2719 + (0.1e1 / 0.2e1)*_t118*_t23*_t2723 - _t3659;
  const double _t3661 = _hc6[164]*_t1488;
  const double _t3662 = -_hc6[149]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2707 + (0.1e1 / 0.2e1)*_t118*_t23*_t2713 - _t3661;
  const double _t3663 = -0.1e1 / 0.3e1*_hc6[161]*_t434*_t53;
  const double _t3664 = _hc6[171]*_t440;
  const double _t3665 = _hc6[176]*_t1488;
  const double _t3666 = (0.1e1 / 0.2e1)*_t115*_t13*_t2723 + (0.1e1 / 0.2e1)*_t118*_t23*_t2732 - _t3664 - _t3665;
  const double _t3667 = _t1030*_t1121;
  const double _t3668 = _hc6[281]*_t1488;
  const double _t3669 = -_hc6[276]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2725 + (0.1e1 / 0.2e1)*_t118*_t23*_t2735 - _t3668;
  const double _t3670 = _t154*_t3666 + _t155*_t3669 + _t3663 + _t3667;
  const double _t3671 = _hc6[100]*_t1488;
  const double _t3672 = -_hc7[65]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2760 + (0.1e1 / 0.2e1)*_t118*_t23*_t2764 - _t3671;
  const double _t3673 = _hc6[93]*_t1488;
  const double _t3674 = -_hc6[58]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2748 + (0.1e1 / 0.2e1)*_t118*_t23*_t2754 - _t3673;
  const double _t3675 = -0.1e1 / 0.3e1*_hc6[90]*_t434*_t53;
  const double _t3676 = _hc6[100]*_t440;
  const double _t3677 = _hc6[115]*_t1488;
  const double _t3678 = (0.1e1 / 0.2e1)*_t115*_t13*_t2764 + (0.1e1 / 0.2e1)*_t118*_t23*_t2772 - _t3676 - _t3677;
  const double _t3679 = _t1058*_t1121;
  const double _t3680 = _hc6[255]*_t1488;
  const double _t3681 = -_hc6[240]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2766 + (0.1e1 / 0.2e1)*_t118*_t23*_t2775 - _t3680;
  const double _t3682 = _t154*_t3678 + _t155*_t3681 + _t3675 + _t3679;
  const double _t3683 = _hc6[93]*_t440;
  const double _t3684 = _hc6[108]*_t1488;
  const double _t3685 = (0.1e1 / 0.2e1)*_t115*_t13*_t2754 + (0.1e1 / 0.2e1)*_t118*_t23*_t2793 - _t3683 - _t3684;
  const double _t3686 = -0.1e1 / 0.3e1*_hc6[105]*_t434*_t53;
  const double _t3687 = _hc6[115]*_t440;
  const double _t3688 = _t1733*_t23;
  const double _t3689 = (0.1e1 / 0.4e1)*_t3688;
  const double _t3690 = (0.1e1 / 0.2e1)*_t115*_t13*_t2772 + (0.1e1 / 0.2e1)*_t118*_t23*_t2803 - _t3687 - _t3689;
  const double _t3691 = _t1069*_t1121;
  const double _t3692 = _hc6[255]*_t440;
  const double _t3693 = _hc6[260]*_t1488;
  const double _t3694 = (0.1e1 / 0.2e1)*_t115*_t13*_t2775 + (0.1e1 / 0.2e1)*_t118*_t23*_t2806 - _t3692 - _t3693;
  const double _t3695 = _t154*_t3690 + _t155*_t3694 + _t3686 + _t3691;
  const double _t3696 = _t1074*_t1121;
  const double _t3697 = _hc6[77]*_t1488;
  const double _t3698 = -0.1e1 / 0.3e1*_hc6[74]*_t434*_t53;
  const double _t3699 = _t1045*_t1121;
  const double _t3700 = _hc6[248]*_t1488;
  const double _t3701 = -_hc6[233]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2756 + (0.1e1 / 0.2e1)*_t118*_t23*_t2796 - _t3700;
  const double _t3702 = _t154*_t3685 + _t155*_t3701 + _t3698 + _t3699;
  const double _t3704 = -0.1e1 / 0.3e1*_hc6[245]*_t434*_t53;
  const double _t3705 = _t1072*_t1121;
  const double _t3706 = _hc6[309]*_t1488;
  const double _t3707 = _t154*_t3694 + _t155*(-_hc6[304]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2780 + (0.1e1 / 0.2e1)*_t118*_t23*_t2813 - _t3706) + _t3704 + _t3705;
  const double _t3715 = (0.7e1 / 0.9e1)*_t232*_t435;
  const double _t3716 = -0.1e1 / 0.3e1*_t174*_t434*_t53 + _t3715;
  const double _t3717 = -0.28e2 / 0.9e1*_t1490*_t232*_t25 - 0.2e1 / 0.9e1*_t1492*_t20*_t53*_t8;
  const double _t3719 = (0.8e1 / 0.3e1)*_t1483;
  const double _t3720 = _t1113*_t1492 + _t1490*_t711 + _t1516 + _t3719;
  const double _t3721 = -_hc6[197]*_t1511 + _hc6[202]*_t1513 + _t2700*_t341;
  const double _t3722 = -_hc6[171]*_t1511 + _hc6[180]*_t1513 + _t2721*_t341;
  const double _t3723 = _hc6[164]*_t1511;
  const double _t3724 = _hc6[178]*_t1513;
  const double _t3725 = _t2711*_t341 - _t3723 + _t3724;
  const double _t3726 = -0.2e1 / 0.3e1*_hc6[161]*_t434*_t53;
  const double _t3728 = _hc6[181]*_t1513 - _t1487*_t1519 + _t2730*_t341;
  const double _t3729 = -_hc6[281]*_t1511 + _hc6[286]*_t1513 + _t2733*_t341;
  const double _t3730 = _hc6[176]*_t3727 + _t154*_t3728 + _t155*_t3729 + _t3667 + _t3726;
  const double _t3731 = _hc6[117]*_t1513;
  const double _t3732 = _hc6[93]*_t1511;
  const double _t3733 = _t2752*_t341 + _t3731 - _t3732;
  const double _t3734 = _hc6[110]*_t1513;
  const double _t3735 = _hc6[77]*_t1511;
  const double _t3736 = -0.2e1 / 0.3e1*_hc6[74]*_t434*_t53;
  const double _t3737 = _hc6[122]*_t1513;
  const double _t3738 = -_hc6[108]*_t1511 + _t2791*_t341 + _t3737;
  const double _t3739 = _hc6[248]*_t1511;
  const double _t3740 = _hc6[262]*_t1513;
  const double _t3741 = _t2794*_t341 - _t3739 + _t3740;
  const double _t3742 = _hc6[108]*_t3727 + _t154*_t3738 + _t155*_t3741 + _t3699 + _t3736;
  const double _t3743 = -_hc6[100]*_t1511 + _hc6[119]*_t1513 + _t2762*_t341;
  const double _t3744 = -0.2e1 / 0.3e1*_hc6[90]*_t434*_t53;
  const double _t3745 = -_hc6[115]*_t1511 + _hc6[124]*_t1513 + _t2770*_t341;
  const double _t3746 = -_hc6[255]*_t1511 + _hc6[264]*_t1513 + _t2773*_t341;
  const double _t3747 = _hc6[115]*_t3727 + _t154*_t3745 + _t155*_t3746 + _t3679 + _t3744;
  const double _t3748 = -0.2e1 / 0.3e1*_hc6[105]*_t434*_t53;
  const double _t3749 = _hc6[125]*_t1513 + _t2801*_t341 - 0.1e1 / 0.2e1*_t3688;
  const double _t3750 = -_hc6[260]*_t1511 + _hc6[265]*_t1513 + _t2804*_t341;
  const double _t3751 = _hc6[120]*_t3727 + _t154*_t3749 + _t155*_t3750 + _t3691 + _t3748;
  const double _t3752 = _t1026*_t1136;
  const double _t3755 = -0.2e1 / 0.3e1*_hc6[245]*_t434*_t53;
  const double _t3756 = _hc6[260]*_t3727 + _t154*_t3750 + _t155*(-_hc6[309]*_t1511 + _hc6[314]*_t1513 + _t2811*_t341) + _t3705 + _t3755;
  const double _t3757 = _t1105*_t435;
  const double _t3758 = (0.14e2 / 0.9e1)*_t1115*_t447 + _t1514*_t521 + _t1515*_t522 + _t2877*_t344 - _t3757;
  const double _t3759 = _t1113*_t1515 + _t1514*_t711 + _t1543 + _t3719;
  const double _t3760 = _t2921*_t339 + _t2924*_t342 - _t3657;
  const double _t3761 = _t2937*_t339 + _t2938*_t342 - _t3659;
  const double _t3762 = _t2928*_t339 + _t2932*_t342 - _t3661;
  const double _t3763 = _t2938*_t339;
  const double _t3764 = _t2944*_t342 - _t3665 + _t3763;
  const double _t3765 = _t2939*_t339 + _t2945*_t342 - _t3668;
  const double _t3766 = _t1026*_t1030 + _t1026*_t1153 + _t154*_t3764 + _t155*_t3765 + _t3663;
  const double _t3767 = _t2953*_t339 + _t2957*_t342 - _t3673;
  const double _t3768 = _t2957*_t339 + _t2981*_t342 - _t3684;
  const double _t3769 = _t2959*_t339 + _t2983*_t342 - _t3700;
  const double _t3770 = _t1026*_t1045 + _t1026*_t1165 + _t154*_t3768 + _t155*_t3769 + _t3698;
  const double _t3771 = _t2962*_t339 + _t2963*_t342 - _t3671;
  const double _t3772 = _t2963*_t339 + _t2968*_t342 - _t3677;
  const double _t3773 = _t2964*_t339 + _t2969*_t342 - _t3680;
  const double _t3774 = _t1026*_t1058 + _t1026*_t1174 + _t154*_t3772 + _t155*_t3773 + _t3675;
  const double _t3775 = _t1174*_t359;
  const double _t3776 = _t2968*_t339;
  const double _t3777 = _t2988*_t342 - _t3689 + _t3776;
  const double _t3778 = _t2969*_t339;
  const double _t3779 = _t2989*_t342 - _t3693 + _t3778;
  const double _t3780 = _t1026*_t1069 + _t1026*_t1182 + _t154*_t3777 + _t155*_t3779 + _t3686;
  const double _t3782 = _t1026*_t1072 + _t1026*_t1183 + _t154*_t3779 + _t155*(_t2972*_t339 + _t2993*_t342 - _t3706) + _t3704;
  const double _t3783 = _t1105*_t451 + _t1533*_t521 + _t1534*_t522 + _t2743*_t344 - _t3715;
  const double _t3784 = _t1113*_t1534 + _t1517 + _t1533*_t711 + _t1550;
  const double _t3785 = _hc6[197]*_t63;
  const double _t3788 = -0.4e1 / 0.3e1*_hc6[161]*_t434*_t53 + _hc6[181]*_t3786 - 0.1e1 / 0.6e1*_hc6[281]*_t20*_t369*_t434*_t8 + _hc6[286]*_t3787 + _t1120*_t446;
  const double _t3789 = _hc6[171]*_t63;
  const double _t3790 = _hc6[124]*_t3786 - 0.1e1 / 0.6e1*_hc6[255]*_t20*_t369*_t434*_t8 + _hc6[264]*_t3787 - 0.4e1 / 0.3e1*_hc6[90]*_t434*_t53 + _t1131*_t446;
  const double _t3791 = _hc6[176]*_t63;
  const double _t3792 = -0.4e1 / 0.3e1*_hc6[105]*_t434*_t53 + _hc6[125]*_t3786 - 0.1e1 / 0.6e1*_hc6[260]*_t20*_t369*_t434*_t8 + _hc6[265]*_t3787 + _t1134*_t446;
  const double _t3793 = _hc6[164]*_t63;
  const double _t3794 = _hc6[122]*_t3786;
  const double _t3795 = _hc6[262]*_t3787;
  const double _t3796 = -0.1e1 / 0.6e1*_hc6[248]*_t20*_t369*_t434*_t8 - 0.4e1 / 0.3e1*_hc6[74]*_t434*_t53 + _t1126*_t446 + _t3794 + _t3795;
  const double _t3797 = _hc6[281]*_t63;
  const double _t3798 = -0.4e1 / 0.3e1*_hc6[245]*_t434*_t53 + _hc6[265]*_t3786 - 0.1e1 / 0.6e1*_hc6[309]*_t20*_t369*_t434*_t8 + _hc6[314]*_t3787 + _t1138*_t446;
  const double _t3799 = _hc6[245]*_t21*_t434;
  const double _t3800 = -0.28e2 / 0.9e1*_hc6[105]*_t1115*_t446 - 0.28e2 / 0.9e1*_hc6[120]*_t118*_t2481 - 0.2e1 / 0.9e1*_hc6[260]*_t1537*_t20*_t446*_t8 + _t1118*_t3799 + _t233*_t435;
  const double _t3801 = -0.1e1 / 0.3e1*_hc6[245]*_t20*_t369*_t434*_t8 - 0.8e1 / 0.3e1*_hc6[70]*_t434*_t53 + _t1145*_t447 + (0.8e1 / 0.3e1)*_t1536*_t1537 + (0.1e1 / 0.3e1)*_t1540*_t21*_t495;
  const double _t3802 = _t1121*_t1153;
  const double _t3803 = -0.1e1 / 0.12e2*_hc6[281]*_t20*_t369*_t434*_t8 + _t1122*_t2945 + _t2944*_t365 + _t3726 + _t3802;
  const double _t3804 = _t1121*_t1174;
  const double _t3805 = -0.1e1 / 0.12e2*_hc6[255]*_t20*_t369*_t434*_t8 + _t1122*_t2969 + _t2968*_t365 + _t3744 + _t3804;
  const double _t3806 = _t1121*_t1182;
  const double _t3807 = -0.1e1 / 0.12e2*_hc6[260]*_t20*_t369*_t434*_t8 + _t1122*_t2989 + _t2988*_t365 + _t3748 + _t3806;
  const double _t3808 = _t1121*_t1165;
  const double _t3809 = -0.1e1 / 0.12e2*_hc6[248]*_t20*_t369*_t434*_t8 + _t1122*_t2983 + _t2981*_t365 + _t3736 + _t3808;
  const double _t3810 = _t1121*_t1183;
  const double _t3811 = -0.1e1 / 0.12e2*_hc6[309]*_t20*_t369*_t434*_t8 + _t1122*_t2993 + _t2989*_t365 + _t3755 + _t3810;
  const double _t3812 = -0.28e2 / 0.9e1*_t1115*_t1182 - 0.2e1 / 0.9e1*_t118*_t1183*_t20*_t364*_t8 + (0.1e1 / 0.9e1)*_t364*_t3799;
  const double _t3813 = -0.28e2 / 0.9e1*_t118*_t232*_t375;
  const double _t3814 = _t1121*_t1185 + _t3813;
  const double _t3817 = (0.8e1 / 0.3e1)*_t1531;
  const double _t3819 = _t1145*_t1182 + _t1183*_t3818 + _t1539 + _t1542 + _t3817;
  const double _t3820 = -_hc6[188]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2924 + (0.1e1 / 0.2e1)*_t129*_t18*_t3159 - _t3657;
  const double _t3821 = -_hc6[152]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2938 + (0.1e1 / 0.2e1)*_t129*_t18*_t3168 - _t3659;
  const double _t3822 = _hc6[139]*_t460;
  const double _t3823 = (0.1e1 / 0.2e1)*_t118*_t23*_t2932 + (0.1e1 / 0.2e1)*_t129*_t18*_t3164 - _t3661 - _t3822;
  const double _t3824 = -_hc6[167]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2944 + (0.1e1 / 0.2e1)*_t129*_t18*_t3172 - _t3665;
  const double _t3825 = -_hc6[272]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2945 + (0.1e1 / 0.2e1)*_t129*_t18*_t3177 - _t3668;
  const double _t3826 = _t154*_t3824 + _t155*_t3825 + _t3663 + _t3802;
  const double _t3827 = -_hc8[61]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2963 + (0.1e1 / 0.2e1)*_t129*_t18*_t3208 - _t3671;
  const double _t3828 = _hc6[48]*_t460;
  const double _t3829 = (0.1e1 / 0.2e1)*_t118*_t23*_t2957 + (0.1e1 / 0.2e1)*_t129*_t18*_t3188 - _t3673 - _t3828;
  const double _t3830 = -_hc6[96]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2968 + (0.1e1 / 0.2e1)*_t129*_t18*_t3211 - _t3677;
  const double _t3831 = -_hc6[236]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2969 + (0.1e1 / 0.2e1)*_t129*_t18*_t3216 - _t3680;
  const double _t3832 = _t154*_t3830 + _t155*_t3831 + _t3675 + _t3804;
  const double _t3833 = _t3830*_t66;
  const double _t3834 = _hc6[83]*_t460;
  const double _t3835 = (0.1e1 / 0.2e1)*_t118*_t23*_t2981 + (0.1e1 / 0.2e1)*_t129*_t18*_t3194 - _t3684 - _t3834;
  const double _t3836 = _t3835*_t424;
  const double _t3837 = -_hc6[111]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2988 + (0.1e1 / 0.2e1)*_t129*_t18*_t3222 - _t3689;
  const double _t3838 = -_hc6[251]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2989 + (0.1e1 / 0.2e1)*_t129*_t18*_t3227 - _t3693;
  const double _t3839 = _t154*_t3837 + _t155*_t3838 + _t3686 + _t3806;
  const double _t3840 = _hc6[22]*_t460;
  const double _t3841 = _hc6[223]*_t460;
  const double _t3842 = (0.1e1 / 0.2e1)*_t118*_t23*_t2983 + (0.1e1 / 0.2e1)*_t129*_t18*_t3202 - _t3700 - _t3841;
  const double _t3843 = _t154*_t3835 + _t155*_t3842 + _t3698 + _t3808;
  const double _t3844 = _t154*_t3838 + _t155*(-_hc6[300]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t2993 + (0.1e1 / 0.2e1)*_t129*_t18*_t3234 - _t3706) + _t3704 + _t3810;
  const double _t3845 = _hc3[5]*_t1593;
  const double _t3846 = -_hc5[111]*_t460 + (0.1e1 / 0.4e1)*_hc5[114]*_t461*_t99;
  const double _t3847 = -0.28e2 / 0.9e1*_t1555*_t232*_t25 - 0.2e1 / 0.9e1*_t1556*_t20*_t53*_t8;
  const double _t3849 = _t1113*_t1556 + _t1516 + _t1555*_t711 + _t3817;
  const double _t3850 = _hc6[167]*_t1488;
  const double _t3851 = -_hc6[152]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t3030 + (0.1e1 / 0.2e1)*_t118*_t23*_t3044 - _t3850;
  const double _t3852 = _hc6[147]*_t440;
  const double _t3853 = _hc6[162]*_t1488;
  const double _t3854 = (0.1e1 / 0.2e1)*_t115*_t13*_t3033 + (0.1e1 / 0.2e1)*_t118*_t23*_t3047 - _t3852 - _t3853;
  const double _t3855 = -_t108*_t3851 - _t1468*_t3854 + _t3658*_t95 - _t3670;
  const double _t3856 = _hc6[96]*_t1488;
  const double _t3857 = -_hc8[61]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t3083 + (0.1e1 / 0.2e1)*_t118*_t23*_t3096 - _t3856;
  const double _t3858 = _hc6[56]*_t440;
  const double _t3859 = _hc6[91]*_t1488;
  const double _t3860 = (0.1e1 / 0.2e1)*_t115*_t13*_t3086 + (0.1e1 / 0.2e1)*_t118*_t23*_t3099 - _t3858 - _t3859;
  const double _t3861 = _hc6[83]*_t1488;
  const double _t3862 = _hc6[40]*_t440;
  const double _t3863 = _hc6[75]*_t1488;
  const double _t3866 = _hc6[96]*_t440;
  const double _t3867 = _hc6[111]*_t1488;
  const double _t3868 = (0.1e1 / 0.2e1)*_t115*_t13*_t3096 + (0.1e1 / 0.2e1)*_t118*_t23*_t3113 - _t3866 - _t3867;
  const double _t3869 = _hc6[91]*_t440;
  const double _t3870 = _hc6[106]*_t1488;
  const double _t3871 = (0.1e1 / 0.2e1)*_t115*_t13*_t3099 + (0.1e1 / 0.2e1)*_t118*_t23*_t3116 - _t3869 - _t3870;
  const double _t3872 = _hc6[251]*_t1488;
  const double _t3873 = -_hc6[236]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t3088 + (0.1e1 / 0.2e1)*_t118*_t23*_t3105 - _t3872;
  const double _t3874 = _hc6[231]*_t440;
  const double _t3875 = _hc6[246]*_t1488;
  const double _t3876 = (0.1e1 / 0.2e1)*_t115*_t13*_t3091 + (0.1e1 / 0.2e1)*_t118*_t23*_t3108 - _t3874 - _t3875;
  const double _t3877 = _t1121*_t1238;
  const double _t3878 = _t3656 + _t3877;
  const double _t3879 = -0.1e1 / 0.3e1*_t287*_t434*_t53 + _t3715;
  const double _t3880 = _t154*(-_t108*_t3868 - _t1468*_t3871 + _t3666*_t95 - _t3695) + _t155*(-_t108*_t3873 - _t1468*_t3876 + _t3669*_t95 - _t3707) + _t3717 + _t3878 + _t3879;
  const double _t3881 = -_hc6[167]*_t1511 + _hc6[179]*_t1513 + _t3042*_t341;
  const double _t3882 = _hc6[162]*_t1511;
  const double _t3883 = _hc6[177]*_t1513;
  const double _t3884 = _t3045*_t341 - _t3882 + _t3883;
  const double _t3885 = -_t108*_t3881 - _t1468*_t3884 + _t3721*_t95 - _t3730;
  const double _t3886 = _hc6[118]*_t1513 - _hc6[96]*_t1511 + _t3094*_t341;
  const double _t3887 = _hc6[116]*_t1513;
  const double _t3888 = _hc6[91]*_t1511;
  const double _t3889 = _t3097*_t341 + _t3887 - _t3888;
  const double _t3890 = -_hc6[111]*_t1511 + _hc6[123]*_t1513 + _t3111*_t341;
  const double _t3891 = _hc6[121]*_t1513;
  const double _t3892 = -_hc6[106]*_t1511 + _t3114*_t341 + _t3891;
  const double _t3893 = _t154*(-_t108*_t3890 - _t1468*_t3892 + _t3728*_t95 - _t3751);
  const double _t3894 = _hc6[113]*_t1513;
  const double _t3895 = _hc6[83]*_t1511;
  const double _t3896 = _hc6[109]*_t1513;
  const double _t3897 = _hc6[75]*_t1511;
  const double _t3898 = -_hc6[251]*_t1511 + _hc6[263]*_t1513 + _t3103*_t341;
  const double _t3899 = _hc6[246]*_t1511;
  const double _t3900 = _hc6[261]*_t1513;
  const double _t3901 = _t3106*_t341 - _t3899 + _t3900;
  const double _t3902 = _t155*(-_t108*_t3898 - _t1468*_t3901 + _t3729*_t95 - _t3756);
  const double _t3903 = _t1026*_t1262;
  const double _t3904 = -0.2e1 / 0.3e1*_t287*_t434*_t53 + _t3757 + _t3903;
  const double _t3905 = _t3168*_t339 + _t3172*_t342 - _t3850;
  const double _t3906 = _t3169*_t339 + _t3174*_t342 - _t3853;
  const double _t3907 = -_t108*_t3905 - _t1241*_t408 - _t1468*_t3906 + _t3760*_t95 - _t3766;
  const double _t3908 = _t1026*_t1238;
  const double _t3909 = _t1026*_t1297;
  const double _t3910 = _t3208*_t339 + _t3211*_t342 - _t3856;
  const double _t3911 = _t3209*_t339 + _t3213*_t342 - _t3859;
  const double _t3912 = _t3211*_t339 + _t3222*_t342 - _t3867;
  const double _t3913 = _t3213*_t339 + _t3224*_t342 - _t3870;
  const double _t3914 = _t154*(-_t108*_t3912 - _t1233*_t408 - _t1468*_t3913 + _t3764*_t95 - _t3780);
  const double _t3915 = _t3216*_t339 + _t3227*_t342 - _t3872;
  const double _t3916 = _t3217*_t339 + _t3229*_t342 - _t3875;
  const double _t3917 = _t155*(-_t108*_t3915 - _t1224*_t408 - _t1468*_t3916 + _t3765*_t95 - _t3782);
  const double _t3918 = _hc6[197]*_t95;
  const double _t3919 = (0.5e1 / 0.3e1)*_hc6[162]*_t23*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[167]*_t17*_t23*_t434*_t97 + _hc6[202]*_t369*_t446*_t95 - _t1487*_t3918 - _t1512*_t2183 - _t1512*_t2184 - _t3788;
  const double _t3920 = _hc6[171]*_t95;
  const double _t3921 = _hc6[164]*_t95;
  const double _t3922 = _t3157*_t434;
  const double _t3923 = _hc6[176]*_t95;
  const double _t3924 = _hc6[281]*_t95;
  const double _t3925 = _t1262*_t3156 + _t154*((0.5e1 / 0.3e1)*_hc6[106]*_t23*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[111]*_t17*_t23*_t434*_t97 + _hc6[181]*_t369*_t446*_t95 - _t1487*_t3923 - _t1512*_t2252 - _t1512*_t2253 - _t3792) + _t155*((0.5e1 / 0.3e1)*_hc6[246]*_t23*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[251]*_t17*_t23*_t434*_t97 + _hc6[286]*_t369*_t446*_t95 - _t1487*_t3924 - _t1512*_t2244 - _t1512*_t2245 - _t3798) - 0.4e1 / 0.3e1*_t287*_t434*_t53 + _t3800;
  const double _t3926 = (0.5e1 / 0.6e1)*_hc6[162]*_t23*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[167]*_t17*_t23*_t434*_t97 + _t118*_t23*_t2924*_t95 - _t1511*_t3918 - _t3171*_t341 - _t3173*_t341 - _t3175*_t341 - _t3803;
  const double _t3927 = _t1121*_t1297 + _t3813;
  const double _t3928 = _t154*((0.5e1 / 0.6e1)*_hc6[106]*_t23*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[111]*_t17*_t23*_t434*_t97 + _t118*_t23*_t2944*_t95 - _t1511*_t3923 - _t3221*_t341 - _t3223*_t341 - _t3225*_t341 - _t3807) + _t155*((0.5e1 / 0.6e1)*_hc6[246]*_t23*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[251]*_t17*_t23*_t434*_t97 + _t118*_t23*_t2945*_t95 - _t1511*_t3924 - _t3226*_t341 - _t3228*_t341 - _t3230*_t341 - _t3811) + _t3812 + _t3904 + _t3927;
  const double _t3929 = -_hc6[142]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3172 + (0.1e1 / 0.2e1)*_t129*_t18*_t3340 - _t3850;
  const double _t3931 = -_hc6[137]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3174 + (0.1e1 / 0.2e1)*_t129*_t18*_t3338 - _t3853;
  const double _t3932 = (0.1e1 / 0.3e1)*_hc6[136]*_t456*_t97 - _t108*_t3929 - _t1266*_t3930 - _t1468*_t3931 + _t3820*_t95 - _t3826;
  const double _t3933 = -_hc7[51]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3211 + (0.1e1 / 0.2e1)*_t129*_t18*_t3345 - _t3856;
  const double _t3934 = -_hc6[46]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3213 + (0.1e1 / 0.2e1)*_t129*_t18*_t3344 - _t3859;
  const double _t3935 = _hc6[28]*_t460;
  const double _t3936 = (0.1e1 / 0.2e1)*_t118*_t23*_t3194 + (0.1e1 / 0.2e1)*_t129*_t18*_t3352 - _t3861 - _t3935;
  const double _t3937 = _hc6[20]*_t460;
  const double _t3938 = -_hc5[86]*_t460 + (0.1e1 / 0.4e1)*_hc5[89]*_t461*_t99;
  const double _t3939 = _hc5[80]*_t1594 - _t108*_t3938 + _t110*_t3846 - _t1287*_t461;
  const double _t3940 = -_hc6[86]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3222 + (0.1e1 / 0.2e1)*_t129*_t18*_t3366 - _t3867;
  const double _t3941 = _t108*_t3940;
  const double _t3942 = _t1292*_t3930;
  const double _t3943 = -_hc6[81]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3224 + (0.1e1 / 0.2e1)*_t129*_t18*_t3361 - _t3870;
  const double _t3944 = _t1468*_t3943;
  const double _t3945 = -_hc6[226]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3227 + (0.1e1 / 0.2e1)*_t129*_t18*_t3372 - _t3872;
  const double _t3946 = -_hc6[221]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3229 + (0.1e1 / 0.2e1)*_t129*_t18*_t3370 - _t3875;
  const double _t3947 = _t154*((0.1e1 / 0.3e1)*_hc6[80]*_t456*_t97 + _t3824*_t95 - _t3839 - _t3941 - _t3942 - _t3944) + _t155*((0.1e1 / 0.3e1)*_hc6[220]*_t456*_t97 - _t108*_t3945 - _t1298*_t3930 - _t1468*_t3946 + _t3825*_t95 - _t3844) + _t3847 + _t3879 + _t3927;
  const double _t3948 = -0.1e1 / 0.3e1*_hc6[80]*_t434*_t53;
  const double _t3949 = _t1121*_t1233;
  const double _t3950 = _hc6[46]*_t440;
  const double _t3951 = _hc6[81]*_t1488;
  const double _t3952 = (0.1e1 / 0.2e1)*_t115*_t13*_t3266 + (0.1e1 / 0.2e1)*_t118*_t23*_t3288 - _t3950 - _t3951;
  const double _t3953 = _hc6[86]*_t1488;
  const double _t3954 = -0.1e1 / 0.3e1*_hc6[71]*_t434*_t53;
  const double _t3955 = _t1121*_t1236;
  const double _t3956 = _hc6[37]*_t440;
  const double _t3957 = _hc6[72]*_t1488;
  const double _t3959 = -0.2e1 / 0.3e1*_hc6[71]*_t434*_t53;
  const double _t3960 = _hc6[107]*_t1513;
  const double _t3961 = _hc6[72]*_t1511;
  const double _t3962 = _hc6[112]*_t1513;
  const double _t3963 = _hc6[81]*_t1511;
  const double _t3964 = _t3286*_t341 + _t3962 - _t3963;
  const double _t3965 = -0.2e1 / 0.3e1*_hc6[80]*_t434*_t53;
  const double _t3966 = _t3344*_t339 + _t3361*_t342 - _t3951;
  const double _t3967 = _hc6[167]*_t95;
  const double _t3968 = _hc6[121]*_t3786;
  const double _t3969 = _hc6[261]*_t3787;
  const double _t3970 = _hc6[162]*_t95;
  const double _t3971 = _t1121*_t1292;
  const double _t3972 = _t1121*_t1294;
  const double _t3975 = -_hc6[26]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3361 + (0.1e1 / 0.2e1)*_t129*_t18*_t3408 - _t3951;
  const double _t3976 = -_hc8[31]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3366 + (0.1e1 / 0.2e1)*_t129*_t18*_t3410 - _t3953;
  const double _t3979 = -_hc5[31]*_t460 + (0.1e1 / 0.4e1)*_hc5[34]*_t461*_t99;
  const double _t3980 = _t2697*_t27;
  const double _t3981 = _hc6[194]*_t1600 + _t3980;
  const double _t3983 = _t27*_t2706;
  const double _t3984 = _hc6[158]*_t1600 + _t3983;
  const double _t3985 = _t27*_t2708;
  const double _t3986 = _hc6[151]*_t1600 + _t3985;
  const double _t3987 = _t27*_t2712;
  const double _t3988 = _hc6[173]*_t1600 + _t3987;
  const double _t3989 = _t27*_t2714;
  const double _t3990 = _hc6[278]*_t1600 + _t3989;
  const double _t3991 = _t27*_t2710;
  const double _t3992 = _t154*_t3988 + _t155*_t3990 + _t3991;
  const double _t3993 = _t27*_t2749;
  const double _t3994 = _hc6[60]*_t1600 + _t3993;
  const double _t3995 = _t27*_t2819;
  const double _t3996 = _t27*_t2788;
  const double _t3997 = _hc6[95]*_t1600 + _t3996;
  const double _t3998 = _t27*_t2821;
  const double _t3999 = _hc6[235]*_t1600 + _t3998;
  const double _t4000 = _t27*_t2820;
  const double _t4001 = _t154*_t3997 + _t155*_t3999 + _t4000;
  const double _t4002 = _t27*_t2747;
  const double _t4003 = _hc7[67]*_t1600 + _t4002;
  const double _t4004 = _t27*_t2753;
  const double _t4005 = _hc6[102]*_t1600 + _t4004;
  const double _t4006 = _t27*_t2755;
  const double _t4007 = _hc6[242]*_t1600 + _t4006;
  const double _t4008 = _t27*_t2751;
  const double _t4009 = _t154*_t4005 + _t155*_t4007 + _t4008;
  const double _t4010 = _hc6[93]*_t3982;
  const double _t4011 = _hc6[117]*_t1600;
  const double _t4012 = _t27*_t2792;
  const double _t4013 = _t4011 + _t4012;
  const double _t4014 = _t27*_t2795;
  const double _t4015 = _hc6[257]*_t1600 + _t4014;
  const double _t4016 = _t1026*_t1782;
  const double _t4017 = _t154*_t4013 + _t155*_t4015 + _t4016;
  const double _t4018 = _t27*_t2825;
  const double _t4019 = _t27*_t2824;
  const double _t4020 = _t154*_t4015 + _t155*(_hc6[306]*_t1600 + _t4018) + _t4019;
  const double _t4023 = _t2743*_t476;
  const double _t4024 = -_t1026*_t1389 + _t4023;
  const double _t4025 = _t1603*_t521 + _t1605*_t522;
  const double _t4026 = _t1613*_t237;
  const double _t4027 = _t1113*_t1605 + _t1603*_t711 + _t1632;
  const double _t4028 = _t29*_t3053;
  const double _t4029 = _t29*_t3052 + _t4028;
  const double _t4030 = _t29*_t3032;
  const double _t4031 = _t29*_t3031 + _t4030;
  const double _t4032 = _t29*_t3026;
  const double _t4033 = _t29*_t3025 + _t4032;
  const double _t4035 = _t29*_t3247;
  const double _t4036 = _t29*_t3045;
  const double _t4037 = _t29*_t3046;
  const double _t4038 = _t4036 + _t4037;
  const double _t4039 = _t29*_t3038;
  const double _t4040 = _t29*_t3037 + _t4039;
  const double _t4041 = _t154*_t4038 + _t155*_t4040 + _t4035;
  const double _t4042 = _t29*_t3063;
  const double _t4043 = _t29*_t3062 + _t4042;
  const double _t4044 = _t29*_t3059;
  const double _t4045 = _t29*_t3270;
  const double _t4046 = _t29*_t3076;
  const double _t4047 = _t29*_t3077;
  const double _t4048 = _t4046 + _t4047;
  const double _t4049 = _t29*_t3069;
  const double _t4050 = _t29*_t3068 + _t4049;
  const double _t4051 = _t154*_t4048 + _t155*_t4050 + _t4045;
  const double _t4052 = _t29*_t3085;
  const double _t4053 = _t29*_t3084 + _t4052;
  const double _t4054 = _t29*_t3260;
  const double _t4055 = _t29*_t3097;
  const double _t4056 = _t29*_t3098;
  const double _t4057 = _t4055 + _t4056;
  const double _t4058 = _t29*_t3090;
  const double _t4059 = _t29*_t3089 + _t4058;
  const double _t4060 = _t154*_t4057 + _t155*_t4059 + _t4054;
  const double _t4061 = _hc6[91]*_t4034;
  const double _t4062 = _t1026*_t1785;
  const double _t4063 = _t29*_t3114;
  const double _t4064 = _t29*_t3115;
  const double _t4065 = _t4063 + _t4064;
  const double _t4066 = _t29*_t3106;
  const double _t4067 = _t29*_t3107;
  const double _t4068 = _t4066 + _t4067;
  const double _t4069 = _t154*_t4065 + _t155*_t4068 + _t4062;
  const double _t4070 = _t29*_t3295;
  const double _t4071 = _t29*_t3122;
  const double _t4072 = _t154*_t4068 + _t155*(_t29*_t3121 + _t4071) + _t4070;
  const double _t4073 = _t2743*_t477;
  const double _t4074 = -_t1026*_t1424 + _t4073;
  const double _t4075 = _t1617*_t521 + _t1619*_t522;
  const double _t4076 = _t1113*_t1619 + _t1617*_t711 + _t1637;
  const double _t4077 = _t27*_t2866 + _t27*_t2867 + _t27*_t2868;
  const double _t4078 = _t27*_t2900 + _t27*_t2901 + _t27*_t2902;
  const double _t4079 = _t27*_t2880 + _t27*_t2881 + _t27*_t2882;
  const double _t4080 = _t1121*_t1782 + _t27*_t2892 + _t27*_t2893;
  const double _t4081 = _t27*_t2904 + _t27*_t2905 + _t27*_t2906;
  const double _t4082 = _t27*_t2909 + _t27*_t2910 + _t2877*_t476;
  const double _t4084 = _hc6[77]*_t1402;
  const double _t4085 = _t341*_t4084;
  const double _t4086 = _hc6[248]*_t27*_t3818 + _t1145*_t1782 + _t3156*_t476;
  const double _t4087 = _t29*_t3311 + _t29*_t3312 + _t29*_t3313;
  const double _t4088 = _t29*_t3320;
  const double _t4089 = _t29*_t3321;
  const double _t4090 = _t29*_t3322 + _t4088 + _t4089;
  const double _t4091 = _t29*_t3317 + _t29*_t3318 + _t29*_t3319;
  const double _t4092 = _t1121*_t1785 + _t29*_t3326 + _t29*_t3327;
  const double _t4093 = _t29*_t3330 + _t29*_t3331 + _t29*_t3332;
  const double _t4094 = _t2877*_t477 + _t29*_t3402 + _t29*_t3403;
  const double _t4095 = _hc6[246]*_t29*_t3818 + _t1145*_t1785 + _t3156*_t477;
  const double _t4096 = _t27*_t2922 + _t3980;
  const double _t4097 = _t27*_t2927 + _t3983;
  const double _t4098 = _t27*_t2929 + _t3985;
  const double _t4099 = _t27*_t2931 + _t3987;
  const double _t4100 = _t27*_t2933 + _t3989;
  const double _t4101 = _t154*_t4099 + _t155*_t4100 + _t3991;
  const double _t4102 = _t27*_t2954 + _t3993;
  const double _t4103 = _t27*_t2977 + _t3996;
  const double _t4104 = _t27*_t2998 + _t3998;
  const double _t4105 = _t154*_t4103 + _t155*_t4104 + _t4000;
  const double _t4106 = _t27*_t2952 + _t4002;
  const double _t4107 = _t27*_t2956 + _t4004;
  const double _t4108 = _t27*_t2958 + _t4006;
  const double _t4109 = _t154*_t4107 + _t155*_t4108 + _t4008;
  const double _t4110 = _t4107*_t66;
  const double _t4111 = _t4103*_t424;
  const double _t4112 = _t27*_t2980 + _t4012;
  const double _t4113 = _t27*_t2982 + _t4014;
  const double _t4114 = _t154*_t4112 + _t155*_t4113 + _t4016;
  const double _t4115 = _t154*_t4113 + _t155*(_t27*_t3001 + _t4018) + _t4019;
  const double _t4116 = _t1640*_t521 + _t1641*_t522;
  const double _t4117 = _t1645*_t237;
  const double _t4118 = _t1113*_t1641 + _t1632 + _t1640*_t711;
  const double _t4119 = _hc6[189]*_t1647 + _t4028;
  const double _t4120 = _hc6[153]*_t1647 + _t4030;
  const double _t4121 = _hc6[140]*_t1647;
  const double _t4122 = _t4032 + _t4121;
  const double _t4123 = _hc6[168]*_t1647 + _t4037;
  const double _t4124 = _hc6[273]*_t1647 + _t4039;
  const double _t4125 = _t154*_t4123 + _t155*_t4124 + _t4035;
  const double _t4126 = _hc6[49]*_t1647;
  const double _t4127 = _t4042 + _t4126;
  const double _t4128 = _hc6[23]*_t1647;
  const double _t4129 = _hc6[84]*_t1647;
  const double _t4130 = _t4047 + _t4129;
  const double _t4131 = _hc6[224]*_t1647;
  const double _t4132 = _t4049 + _t4131;
  const double _t4133 = _t154*_t4130 + _t155*_t4132 + _t4045;
  const double _t4134 = _hc8[62]*_t1647 + _t4052;
  const double _t4135 = _hc6[97]*_t1647 + _t4056;
  const double _t4136 = _hc6[237]*_t1647 + _t4058;
  const double _t4137 = _t154*_t4135 + _t155*_t4136 + _t4054;
  const double _t4138 = _t4135*_t66;
  const double _t4139 = _t4130*_t424;
  const double _t4140 = _hc6[112]*_t1647 + _t4064;
  const double _t4141 = _hc6[252]*_t1647 + _t4067;
  const double _t4142 = _t154*_t4140 + _t155*_t4141 + _t4062;
  const double _t4143 = _t154*_t4141 + _t155*(_hc6[301]*_t1647 + _t4071) + _t4070;
  const double _t4145 = _t1648*_t521 + _t1649*_t522;
  const double _t4146 = _t1113*_t1649 + _t1637 + _t1648*_t711;
  const double _t4147 = _t27*_t3023;
  const double _t4148 = _hc6[154]*_t1600 + _t4147;
  const double _t4149 = _hc6[150]*_t1600;
  const double _t4150 = _t27*_t3026;
  const double _t4151 = _t4149 + _t4150;
  const double _t4152 = -_t108*_t4148 - _t1468*_t4151 + _t3981*_t95 - _t3992;
  const double _t4153 = _t27*_t3060;
  const double _t4154 = _hc8[63]*_t1600 + _t4153;
  const double _t4155 = _hc6[59]*_t1600;
  const double _t4156 = _t27*_t3063;
  const double _t4157 = _t4155 + _t4156;
  const double _t4158 = _t27*_t3074;
  const double _t4159 = _hc6[98]*_t1600 + _t4158;
  const double _t4160 = _hc6[94]*_t1600;
  const double _t4161 = _t27*_t3077;
  const double _t4162 = _t4160 + _t4161;
  const double _t4163 = _t154*(-_t108*_t4159 - _t1468*_t4162 + _t3988*_t95 - _t4017);
  const double _t4164 = _t27*_t3057;
  const double _t4165 = _hc6[43]*_t1600;
  const double _t4166 = _t27*_t3059;
  const double _t4167 = _t27*_t3066;
  const double _t4168 = _hc6[238]*_t1600 + _t4167;
  const double _t4169 = _hc6[234]*_t1600;
  const double _t4170 = _t27*_t3069;
  const double _t4171 = _t4169 + _t4170;
  const double _t4172 = _t155*(-_t108*_t4168 - _t1468*_t4171 + _t3990*_t95 - _t4020);
  const double _t4173 = _t1026*_t1438;
  const double _t4174 = -0.14e2 / 0.9e1*_hc6[74]*_t118*_t232*_t27 + _t4173;
  const double _t4175 = _t1026*_t1454;
  const double _t4176 = _t29*_t3274;
  const double _t4177 = _t29*_t3272;
  const double _t4178 = _t29*_t3265;
  const double _t4179 = _t29*_t3264 + _t4178;
  const double _t4180 = _t29*_t3262;
  const double _t4181 = _t29*_t3261 + _t4180;
  const double _t4182 = _t29*_t3300;
  const double _t4183 = _t29*_t3299 + _t4182;
  const double _t4184 = _t29*_t3297;
  const double _t4185 = _t29*_t3296 + _t4184;
  const double _t4186 = _t155*(-_t108*_t4183 - _t1228 - _t1468*_t4185 + _t4040*_t95 - _t4072);
  const double _t4187 = _t29*_t3286;
  const double _t4188 = _t29*_t3287;
  const double _t4189 = _t4187 + _t4188;
  const double _t4190 = _t29*_t3283;
  const double _t4191 = _t29*_t3284;
  const double _t4192 = _t4190 + _t4191;
  const double _t4193 = _t154*(-_t108*_t4189 - _t1237 - _t1468*_t4192 + _t4038*_t95 - _t4069);
  const double _t4194 = _t29*_t3252;
  const double _t4195 = _t29*_t3251 + _t4194;
  const double _t4196 = _t29*_t3249;
  const double _t4197 = _t29*_t3248 + _t4196;
  const double _t4198 = -_t108*_t4195 - _t1245 - _t1468*_t4197 + _t4029*_t95 - _t4041;
  const double _t4199 = _t1121*_t1438;
  const double _t4200 = _t155*(_hc6[283]*_t118*_t23*_t27*_t95 - _t341*_t3549 - _t341*_t3550 - _t4081);
  const double _t4201 = _t154*(_hc6[178]*_t118*_t23*_t27*_t95 - _t341*_t3553 - _t341*_t3554 - _t4080);
  const double _t4202 = _hc6[199]*_t118*_t23*_t27*_t95 - _t341*_t3531 - _t341*_t3532 - _t4077;
  const double _t4203 = _hc6[198]*_t118*_t23*_t29*_t95 - _t341*_t3571 - _t341*_t3572 - _t341*_t773 - _t4087;
  const double _t4204 = -_t1121*_t1454 - _t154*(_hc6[177]*_t118*_t23*_t29*_t95 - _t341*_t3593 - _t341*_t3594 - _t341*_t778 - _t4092) - _t155*(_hc6[282]*_t118*_t23*_t29*_t95 - _t341*_t3595 - _t341*_t3596 - _t341*_t765 - _t4093) + _t4094;
  const double _t4205 = _t27*_t3163 + _t4147;
  const double _t4206 = _t27*_t3165 + _t4150;
  const double _t4207 = -_t108*_t4205 - _t1468*_t4206 - _t27*_t3162 + _t4096*_t95 - _t4101;
  const double _t4208 = _t27*_t3187 + _t4153;
  const double _t4209 = _t27*_t3189 + _t4156;
  const double _t4210 = _t27*_t3193 + _t4158;
  const double _t4211 = _t108*_t4210;
  const double _t4212 = _t27*_t3196 + _t4161;
  const double _t4213 = _t1468*_t4212;
  const double _t4214 = _t27*_t3192;
  const double _t4215 = _t154*(_t4099*_t95 - _t4114 - _t4211 - _t4213 - _t4214);
  const double _t4216 = _t27*_t3183 + _t4164;
  const double _t4217 = _t27*_t3201 + _t4167;
  const double _t4218 = _t27*_t3203 + _t4170;
  const double _t4219 = _t155*(-_t108*_t4217 - _t1468*_t4218 - _t27*_t3200 + _t4100*_t95 - _t4115);
  const double _t4221 = _hc6[143]*_t1647 + _t4194;
  const double _t4222 = _hc6[138]*_t1647 + _t4196;
  const double _t4223 = -_hc6[137]*_t4220 - _t108*_t4221 - _t1268 - _t1468*_t4222 + _t4119*_t95 - _t4125;
  const double _t4224 = _hc6[20]*_t4220;
  const double _t4225 = _hc6[29]*_t1647;
  const double _t4226 = _t4176 + _t4225;
  const double _t4227 = _hc6[21]*_t1647;
  const double _t4228 = _hc7[52]*_t1647 + _t4178;
  const double _t4229 = _hc6[47]*_t1647 + _t4180;
  const double _t4230 = _hc6[81]*_t4220;
  const double _t4231 = _hc6[87]*_t1647 + _t4188;
  const double _t4232 = _t108*_t4231;
  const double _t4233 = _hc6[82]*_t1647 + _t4191;
  const double _t4234 = _t1468*_t4233;
  const double _t4235 = _hc6[227]*_t1647 + _t4182;
  const double _t4236 = _hc6[222]*_t1647 + _t4184;
  const double _t4237 = _t4073 - _t4175;
  const double _t4238 = -_t154*(-_t1295 + _t4123*_t95 - _t4142 - _t4230 - _t4232 - _t4234) - _t155*(-_hc6[221]*_t4220 - _t108*_t4235 - _t1300 - _t1468*_t4236 + _t4124*_t95 - _t4143) + _t4145 + _t4237;
  const double _t4239 = _t27*_t3270;
  const double _t4240 = _hc6[41]*_t1600;
  const double _t4241 = _t27*_t3272;
  const double _t4242 = _hc6[49]*_t1600;
  const double _t4243 = _t27*_t3274;
  const double _t4244 = _t4242 + _t4243;
  const double _t4245 = _t27*_t3276;
  const double _t4246 = _t27*_t3277;
  const double _t4247 = _t4023 - _t4173;
  const double _t4248 = _t29*_t3388;
  const double _t4249 = _t29*_t3390;
  const double _t4250 = _t29*_t3379;
  const double _t4251 = _t29*_t3378 + _t4250;
  const double _t4252 = _t29*_t3377;
  const double _t4253 = _t29*_t3382;
  const double _t4254 = _t1667*_t333;
  const double _t4256 = _hc6[72]*_t1480;
  const double _t4257 = _t341*_t4256;
  const double _t4258 = _t27*_t3348 + _t4243;
  const double _t4259 = _t27*_t3351 + _t4246;
  const double _t4260 = _hc6[27]*_t1647 + _t4250;
  const double _t4261 = _hc8[32]*_t1647 + _t4253;
  const double _t4262 = 0.28687499999999999*_t137;
  const double _t4264 = _t1677*_t333;
  const double _t4268 = _t177*_t1877 + _t177*_t1878;
  const double _t4269 = _t177*_t1952 + _t177*_t1953;
  const double _t4270 = _t177*_t1905 + _t177*_t1906;
  const double _t4271 = _hc6[95]*_t4266;
  const double _t4272 = _hc6[79]*_t4267;
  const double _t4273 = _t177*_t1930 + _t177*_t1931;
  const double _t4275 = _t177*_t1955 + _t177*_t1956;
  const double _t4276 = _hc6[77]*_t178*_t232*_t25 + _t177*_t1960;
  const double _t4277 = _hc6[217]*_t1113*_t177 + _t1803*_t711;
  const double _t4281 = _t1687*_t2345 + _t27*_t3470;
  const double _t4282 = _t1687*_t2392 + _t27*_t3486;
  const double _t4283 = _t1687*_t2380 + _t27*_t3488;
  const double _t4284 = _hc6[75]*_t4278;
  const double _t4285 = _hc6[94]*_t4279;
  const double _t4286 = _hc6[78]*_t4280;
  const double _t4287 = _t1687*_t2403 + _t27*_t3493;
  const double _t4288 = _t1687*_t2417 + _t27*_t3496;
  const double _t4289 = _t1687*_t2557 + _t27*_t3499;
  const double _t4290 = _t1402*_t1414;
  const double _t4291 = _t1804*_t27;
  const double _t4292 = _hc6[215]*_t1113*_t1687 + _t4291*_t711;
  const double _t4294 = _t2534*_t301 + _t2535*_t301;
  const double _t4295 = _hc6[128]*_t301;
  const double _t4296 = _hc6[11]*_t301;
  const double _t4297 = _t2562*_t301 + _t2563*_t301;
  const double _t4298 = _t2572*_t301 + _t2573*_t301;
  const double _t4299 = _hc6[92]*_t1692;
  const double _t4300 = _hc6[76]*_t4293;
  const double _t4301 = _t2622*_t301 + _t2623*_t301;
  const double _t4302 = _t2637*_t301 + _t2638*_t301;
  const double _t4303 = _hc6[37]*_t301;
  const double _t4304 = _t1806*_t521 + _t2648*_t301;
  const double _t4306 = _hc6[212]*_t1113*_t301 + _t1806*_t711;
  const double _t4307 = _t155*(_hc6[271]*_t177*_t95 - _t177*_t2199 - _t177*_t2200 - _t4275);
  const double _t4308 = _t177*_t2196;
  const double _t4309 = _t177*_t2197;
  const double _t4310 = _t154*(_hc6[166]*_t177*_t95 - _t4273 - _t4308 - _t4309);
  const double _t4311 = _hc6[187]*_t177*_t95 - _t177*_t2151 - _t177*_t2152 - _t4268;
  const double _t4312 = _t155*(_hc6[270]*_t27*_t29*_t95 - _t27*_t3584 - _t27*_t3585 - _t27*_t742 - _t4288);
  const double _t4313 = _t27*_t738;
  const double _t4314 = _t27*_t3581;
  const double _t4315 = _t27*_t3582;
  const double _t4316 = _t154*(_hc6[165]*_t27*_t29*_t95 - _t4287 - _t4313 - _t4314 - _t4315);
  const double _t4317 = _hc6[186]*_t27*_t29*_t95 - _t27*_t3566 - _t27*_t3567 - _t27*_t725 - _t4281;
  const double _t4319 = -_hc6[128]*_t1480 - _hc6[129]*_t4318 - _hc6[138]*_t1700 + _hc6[184]*_t301*_t95 - _t4294;
  const double _t4320 = _hc6[7]*_t1480;
  const double _t4321 = _hc6[21]*_t1700;
  const double _t4322 = _hc6[8]*_t4318;
  const double _t4323 = _hc6[82]*_t1700;
  const double _t4324 = _hc6[73]*_t4318;
  const double _t4325 = -_t154*(_hc6[163]*_t301*_t95 - _t4256 - _t4301 - _t4323 - _t4324) - _t155*(-_hc6[212]*_t1480 - _hc6[213]*_t4318 - _hc6[222]*_t1700 + _hc6[268]*_t301*_t95 - _t4302) + _t4304;
  const double _t4326 = _t27*_t4320;
  const double _t4330 = _hc6[161]*_t4329;
  const double _t4331 = -_t1030*_t1511;
  const double _t4332 = _hc6[146]*_t1715 - _t1021*_t1707 + _t339*_t3660 + _t342*_t3666 + _t4330 + _t4331;
  const double _t4333 = _hc6[35]*_t1704;
  const double _t4335 = _hc6[90]*_t4329;
  const double _t4336 = _t1058*_t1511;
  const double _t4337 = _hc6[55]*_t1715 - _t1053*_t1707 + _t339*_t3672 + _t342*_t3678 + _t4335 - _t4336;
  const double _t4338 = _hc6[74]*_t4329;
  const double _t4339 = _t1045*_t1511;
  const double _t4342 = _t1705*_t54;
  const double _t4343 = (0.1e1 / 0.2e1)*_t4342;
  const double _t4344 = _hc6[90]*_t1715;
  const double _t4345 = _hc6[105]*_t4329;
  const double _t4346 = -_t1069*_t1511;
  const double _t4347 = -_t1058*_t1707 + _t339*_t3678 + _t342*_t3690 + _t4344 + _t4345 + _t4346;
  const double _t4348 = _hc6[245]*_t4329;
  const double _t4349 = -_t1072*_t1511;
  const double _t4350 = _t1490*_t2859 + _t154*_t4347 + _t155*(_hc6[230]*_t1715 - _t1060*_t1707 + _t339*_t3681 + _t342*_t3694 + _t4348 + _t4349) - _t344*_t434*_t53 + _t4343;
  const double _t4351 = -_t1711;
  const double _t4352 = _t1490*_t342 + _t1497*_t339 - _t1708 - _t1710 - _t1713 + _t1714*_t4333 - _t1720 + _t1729 + _t4351;
  const double _t4354 = _hc6[161]*_t4353;
  const double _t4357 = -_hc6[176]*_t4356 + _t339*_t3722 - _t341*_t3664 + _t342*_t3728 + _t4331 + _t4354;
  const double _t4358 = -0.3e1 / 0.4e1*_hc6[90]*_t1705*_t23;
  const double _t4359 = -_hc6[115]*_t4356 + (0.1e1 / 0.2e1)*_t115*_t13*_t3743 + (0.1e1 / 0.2e1)*_t118*_t23*_t3745 - _t341*_t3676 - _t4336 - _t4358;
  const double _t4360 = -0.3e1 / 0.4e1*_hc6[74]*_t1705*_t23;
  const double _t4361 = -0.4e1 / 0.3e1*_t344*_t434*_t53;
  const double _t4362 = _hc6[105]*_t4353;
  const double _t4363 = -_hc6[120]*_t4356 + _t339*_t3745 - _t341*_t3687 + _t342*_t3749 + _t4346 + _t4362;
  const double _t4364 = _hc6[245]*_t4353;
  const double _t4365 = -0.1e1 / 0.3e1*_hc6[105]*_t1721*_t364 + _t1121*_t1490 + _t1121*_t1514 + _t154*_t4363 + _t155*(-_hc6[260]*_t4356 + _t339*_t3746 - _t341*_t3692 + _t342*_t3750 + _t4349 + _t4364) + _t4342 + _t4361;
  const double _t4366 = (0.3e1 / 0.4e1)*_t1728;
  const double _t4367 = _t1514*_t342 + _t1521*_t339 - _t1724 - _t1726 + _t4351 + _t4366;
  const double _t4368 = -_t1030*_t1488 - _t1149*_t440 - _t1153*_t1488 + _t339*_t3761 + _t342*_t3764 + _t4330;
  const double _t4369 = -_t1058*_t1488 - _t1172*_t440 - _t1174*_t1488 + _t339*_t3771 + _t342*_t3772 + _t4335;
  const double _t4370 = -0.2e1 / 0.3e1*_t344*_t434*_t53;
  const double _t4371 = _t1174*_t440;
  const double _t4372 = -_t1069*_t1488 - _t1182*_t1488 + _t339*_t3772 + _t342*_t3777 + _t4345 - _t4371;
  const double _t4373 = _t1121*_t1533;
  const double _t4374 = _t4343 + _t4373;
  const double _t4375 = _t1026*_t1490 + _t154*_t4372 + _t155*(-_t1072*_t1488 - _t1175*_t440 - _t1183*_t1488 + _t339*_t3773 + _t342*_t3779 + _t4348) - 0.1e1 / 0.3e1*_t375*_t434*_t53 + _t4370 + _t4374;
  const double _t4380 = _hc6[161]*_t4376 - _hc6[176]*_t4377 + _hc6[181]*_t4379 - _t1028*_t1487 + _t1512*_t2730;
  const double _t4381 = _hc6[115]*_t4377;
  const double _t4382 = _hc6[90]*_t4376;
  const double _t4383 = _hc6[124]*_t4379 - _t1056*_t1487 + _t1512*_t2770 - _t4381 + _t4382;
  const double _t4384 = _hc6[122]*_t4379;
  const double _t4385 = 0.2e1*_t4342;
  const double _t4386 = (0.2e1 / 0.3e1)*_t1537*_t1733;
  const double _t4387 = _hc6[105]*_t4376 - _hc6[120]*_t4377 + _hc6[125]*_t4379 - _t1067*_t1487 + _t1512*_t2801;
  const double _t4388 = -0.2e1*_hc6[105]*_t1721*_t364 + _t1514*_t3156 + _t154*_t4387 + _t155*(_hc6[245]*_t4376 - _hc6[260]*_t4377 + _hc6[265]*_t4379 - _t1070*_t1487 + _t1512*_t2804) + _t4361 + _t4385 + _t4386;
  const double _t4390 = -_t1153*_t1511;
  const double _t4391 = -_hc6[171]*_t4389 + _t1513*_t2944 - _t1519*_t4355 + _t341*_t3763 + _t4354 + _t4390;
  const double _t4393 = _t1174*_t1511;
  const double _t4394 = -_hc6[100]*_t4389 - _hc6[115]*_t4392 + (0.1e1 / 0.2e1)*_t115*_t118*_t13*_t23*_t2963 + (0.1e1 / 0.2e1)*_t2968*_t369*_t446 - _t4358 - _t4393;
  const double _t4395 = _t1165*_t1511;
  const double _t4396 = -0.2e1 / 0.3e1*_t375*_t434*_t53;
  const double _t4397 = _t1182*_t446;
  const double _t4398 = -_t1182*_t1511;
  const double _t4399 = -_hc6[115]*_t4389 - _hc6[120]*_t4392 + _t1513*_t2988 + _t341*_t3776 + _t4362 + _t4398;
  const double _t4400 = -_t1183*_t1511;
  const double _t4401 = -0.2e1 / 0.3e1*_hc6[105]*_t1721*_t364 + _t1026*_t1514 + _t1510*_t4397 + _t154*_t4399 + _t155*(-_hc6[255]*_t4389 - _hc6[260]*_t4392 + _t1513*_t2989 + _t341*_t3778 + _t4364 + _t4400) + _t4342 + _t4370 + _t4373 + _t4396;
  const double _t4402 = _t369*_t4397;
  const double _t4403 = _t1532*_t341 - _t1737 - _t1739 + _t1742 + _t4366 + (0.1e1 / 0.2e1)*_t4402;
  const double _t4404 = _t342*_t3824 + _t4330 + _t4390;
  const double _t4405 = _t339*_t3821 + _t4404;
  const double _t4406 = _t342*_t3830 + _t4335 - _t4393;
  const double _t4407 = _t339*_t3827 + _t4406;
  const double _t4408 = _t342*_t3835 + _t4338 - _t4395;
  const double _t4409 = _t339*_t3830;
  const double _t4410 = _t342*_t3837 + _t4345 + _t4398;
  const double _t4411 = _t4409 + _t4410;
  const double _t4412 = _t342*_t3838 + _t4348 + _t4400;
  const double _t4413 = _t1026*_t1555 + _t154*_t4411 + _t155*(_t339*_t3831 + _t4412) - 0.1e1 / 0.3e1*_t344*_t434*_t53 + _t4374 + _t4396;
  const double _t4414 = _t3791*_t4355;
  const double _t4415 = _hc6[90]*_t4328;
  const double _t4416 = _hc6[245]*_t1705*_t21*_t369;
  const double _t4417 = -0.4e1*_hc6[105]*_t1721*_t364 + (0.4e1 / 0.3e1)*_hc6[125]*_t2491*_t446 - 0.1e1 / 0.2e1*_hc6[260]*_t1721*_t20*_t495*_t8 + _hc6[265]*_t2131*_t370*_t434 + 0.4e1*_t4342 + (0.1e1 / 0.2e1)*_t4416;
  const double _t4418 = -0.3e1*_t1723 + 0.3e1*_t1728 + _t1734;
  const double _t4419 = _t1153*_t1487*_t63;
  const double _t4420 = _hc6[90]*_t4328*_t65;
  const double _t4422 = _hc6[74]*_t67*ta;
  const double _t4423 = _hc6[260]*_t1541*_t1721 + _t1183*_t371*_t434 - _t1551*_t446 + _t1721*_t366 + (0.4e1 / 0.3e1)*_t1730*_t53 - _t2988*_t3786 - _t2989*_t3787 - _t4385 + _t4386 - 0.1e1 / 0.4e1*_t4416;
  const double _t4424 = -_t1731;
  const double _t4425 = -_t1723 + _t1735 + _t4402 + _t4424;
  const double _t4427 = _t1121*_t1555 + _t1122*_t3838 - 0.1e1 / 0.6e1*_t1183*_t20*_t369*_t434*_t8 + _t365*_t3837 - 0.4e1 / 0.3e1*_t375*_t434*_t53 + _t4342 + (0.1e1 / 0.8e1)*_t4416;
  const double _t4428 = _t1741 + _t4366 + _t4424;
  const double _t4429 = _hc6[136]*_t1756 - _t1266*_t1749 + _t374*_t3929 + _t4404;
  const double _t4430 = _hc6[45]*_t1756 - _t1279*_t1749 + _t374*_t3933 + _t4406;
  const double _t4431 = _hc6[19]*_t1756;
  const double _t4432 = _hc5[80]*_t1756 - _hc5[86]*_t1758 + _t374*_t3938;
  const double _t4433 = _hc6[80]*_t1756 - _t1292*_t1749 + _t374*_t3940 + _t4410;
  const double _t4434 = _t154*_t4433 + _t155*(_hc6[220]*_t1756 - _t1298*_t1749 + _t374*_t3945 + _t4412) + _t1555*_t2859 - _t375*_t434*_t53 + _t4343;
  const double _t4435 = _hc6[15]*_t1748;
  const double _t4436 = _t1589*_t374 + _t1743 - _t1750 - _t1752 - _t1754 + _t1755*_t4435 - _t1761;
  const double _t4437 = _hc6[80]*_t4329;
  const double _t4438 = _t1233*_t1511;
  const double _t4439 = _hc6[36]*_t1715;
  const double _t4440 = _hc6[71]*_t4329;
  const double _t4441 = _t1236*_t1511;
  const double _t4442 = -0.3e1 / 0.4e1*_hc6[80]*_t1705*_t23;
  const double _t4443 = -0.3e1 / 0.4e1*_hc6[71]*_t1705*_t23;
  const double _t4444 = _hc6[121]*_t4379;
  const double _t4445 = _t1292*_t1511;
  const double _t4446 = _hc6[91]*_t4389;
  const double _t4447 = _t1294*_t1511;
  const double _t4448 = _t342*_t3940 + _t4437 - _t4445;
  const double _t4449 = _t342*_t3943 + _t4440 - _t4447;
  const double _t4450 = _t3923*_t4355;
  const double _t4451 = _hc6[80]*_t4328;
  const double _t4452 = _t1153*_t1487*_t95;
  const double _t4453 = _t2692*_t4451;
  const double _t4454 = _hc6[71]*_t99*tb;
  const double _t4456 = _hc6[25]*_t1756 - _t1355*_t1749 + _t374*_t3976 + _t4448;
  const double _t4457 = _hc5[25]*_t1756 - _hc5[31]*_t1758 + _t374*_t3979;
  const double _t4458 = -0.1e1 / 0.3e1*_hc6[74]*_t27*_t434*_t53;
  const double _t4459 = _t1121*_t1603;
  const double _t4461 = _t27*_t3697;
  const double _t4462 = _t27*_t3673;
  const double _t4463 = -_hc6[58]*_t4460 + (0.1e1 / 0.2e1)*_t115*_t13*_t4003 + (0.1e1 / 0.2e1)*_t118*_t23*_t4005 - _t4462;
  const double _t4464 = _t27*_t3700;
  const double _t4465 = _t155*(-_hc6[233]*_t4460 + (0.1e1 / 0.2e1)*_t115*_t13*_t4007 + (0.1e1 / 0.2e1)*_t118*_t23*_t4015 - _t4464);
  const double _t4466 = _hc6[93]*_t4460;
  const double _t4467 = _t1488*_t1782;
  const double _t4468 = (0.1e1 / 0.2e1)*_t115*_t13*_t4005 + (0.1e1 / 0.2e1)*_t118*_t23*_t4013 - _t4466 - _t4467;
  const double _t4469 = _t154*_t4468;
  const double _t4470 = _t27*_t3661;
  const double _t4471 = -_hc6[149]*_t4460 + (0.1e1 / 0.2e1)*_t115*_t13*_t3984 + (0.1e1 / 0.2e1)*_t118*_t23*_t3988 - _t4470;
  const double _t4472 = _t29*_t3853;
  const double _t4473 = (0.1e1 / 0.2e1)*_t115*_t13*_t4031 + (0.1e1 / 0.2e1)*_t118*_t23*_t4038 - _t29*_t3852 - _t4472;
  const double _t4474 = _t29*_t3859;
  const double _t4475 = (0.1e1 / 0.2e1)*_t115*_t13*_t4053 + (0.1e1 / 0.2e1)*_t118*_t23*_t4057 - _t29*_t3858 - _t4474;
  const double _t4476 = _t29*_t3863;
  const double _t4477 = _t29*_t3869;
  const double _t4478 = _t1488*_t1785;
  const double _t4479 = (0.1e1 / 0.2e1)*_t115*_t13*_t4057 + (0.1e1 / 0.2e1)*_t118*_t23*_t4065 - _t4477 - _t4478;
  const double _t4480 = _t1121*_t1617;
  const double _t4481 = -0.1e1 / 0.3e1*_hc6[71]*_t29*_t434*_t53;
  const double _t4482 = _t29*_t3875;
  const double _t4483 = _t154*_t4479 + _t155*((0.1e1 / 0.2e1)*_t115*_t13*_t4059 + (0.1e1 / 0.2e1)*_t118*_t23*_t4068 - _t29*_t3874 - _t4482) + _t4480 + _t4481;
  const double _t4484 = _t1617*_t342 + _t1625*_t339 - _t1767 + _t1778;
  const double _t4485 = _t1770*_t2706 - _t27*_t3723 + _t27*_t3724;
  const double _t4486 = _t1770*_t2747 + _t27*_t3731 - _t27*_t3732;
  const double _t4487 = -_t1511*_t1782 + _t1770*_t2753 + _t27*_t3737;
  const double _t4488 = -0.2e1 / 0.3e1*_hc6[74]*_t27*_t434*_t53;
  const double _t4489 = _t154*_t4487 + _t155*(_t1770*_t2755 - _t27*_t3739 + _t27*_t3740) + _t1782*_t3727 + _t4459 + _t4488;
  const double _t4490 = -_t29*_t3882 + _t29*_t3883 + _t341*_t4036;
  const double _t4491 = _t29*_t3887 - _t29*_t3888 + _t341*_t4055;
  const double _t4492 = _t29*_t3896;
  const double _t4493 = _t29*_t3897;
  const double _t4494 = -_t1511*_t1785 + _t29*_t3891 + _t341*_t4063;
  const double _t4495 = -0.2e1 / 0.3e1*_hc6[71]*_t29*_t434*_t53;
  const double _t4496 = _t154*_t4494 + _t155*(-_t29*_t3899 + _t29*_t3900 + _t341*_t4066) + _t1785*_t3727 + _t4480 + _t4495;
  const double _t4497 = _t339*_t4097 + _t342*_t4099 - _t4470;
  const double _t4498 = _t339*_t4106 + _t342*_t4107 - _t4462;
  const double _t4499 = _t339*_t4107 + _t342*_t4112 - _t4467;
  const double _t4500 = _t1026*_t1603 + _t1026*_t1640 + _t154*_t4499 + _t155*(_t339*_t4108 + _t342*_t4113 - _t4464) + _t4458;
  const double _t4501 = _t339*_t4120 + _t342*_t4123 - _t4472;
  const double _t4502 = _t339*_t4134 + _t342*_t4135 - _t4474;
  const double _t4503 = _t339*_t4135 + _t342*_t4140 - _t4478;
  const double _t4504 = _t1026*_t1617 + _t1026*_t1648 + _t154*_t4503 + _t155*(_t339*_t4136 + _t342*_t4141 - _t4482) + _t4481;
  const double _t4505 = _t27*_t3793;
  const double _t4506 = -0.1e1 / 0.6e1*_hc6[248]*_t20*_t27*_t369*_t434*_t8 - 0.4e1 / 0.3e1*_hc6[74]*_t27*_t434*_t53 + _t1631*_t446 + _t27*_t3794 + _t27*_t3795;
  const double _t4507 = -_t1487*_t476 + _t1512*_t1782;
  const double _t4508 = _hc6[162]*_t29*_t63;
  const double _t4509 = -0.1e1 / 0.6e1*_hc6[246]*_t20*_t29*_t369*_t434*_t8 - 0.4e1 / 0.3e1*_hc6[71]*_t29*_t434*_t53 + _t1636*_t446 + _t29*_t3968 + _t29*_t3969;
  const double _t4510 = -_t1487*_t477 + _t1512*_t1785;
  const double _t4511 = _t1121*_t1640;
  const double _t4512 = -0.1e1 / 0.12e2*_hc6[248]*_t20*_t27*_t369*_t434*_t8 + _t1122*_t4113 + _t365*_t4112 + _t4488 + _t4511;
  const double _t4513 = _t1769 + _t1774;
  const double _t4514 = _t1121*_t1648;
  const double _t4515 = -0.1e1 / 0.12e2*_hc6[246]*_t20*_t29*_t369*_t434*_t8 + _t1122*_t4141 + _t365*_t4140 + _t4495 + _t4514;
  const double _t4516 = _t1772 + _t1777;
  const double _t4517 = (0.1e1 / 0.2e1)*_t118*_t23*_t4099 + (0.1e1 / 0.2e1)*_t129*_t18*_t4205 - _t27*_t3822 - _t4470;
  const double _t4518 = (0.1e1 / 0.2e1)*_t118*_t23*_t4107 + (0.1e1 / 0.2e1)*_t129*_t18*_t4208 - _t27*_t3828 - _t4462;
  const double _t4519 = (0.1e1 / 0.2e1)*_t118*_t23*_t4112 + (0.1e1 / 0.2e1)*_t129*_t18*_t4210 - _t27*_t3834 - _t4467;
  const double _t4520 = _t154*_t4519 + _t155*((0.1e1 / 0.2e1)*_t118*_t23*_t4113 + (0.1e1 / 0.2e1)*_t129*_t18*_t4217 - _t27*_t3841 - _t4464) + _t4458 + _t4511;
  const double _t4521 = _t1671*_t374 + _t1775 - _t1787;
  const double _t4523 = _hc6[20]*_t4522;
  const double _t4524 = -_hc6[46]*_t4522 + (0.1e1 / 0.2e1)*_t118*_t23*_t4135 + (0.1e1 / 0.2e1)*_t129*_t18*_t4228 - _t4474;
  const double _t4525 = _t155*(-_hc6[221]*_t4522 + (0.1e1 / 0.2e1)*_t118*_t23*_t4141 + (0.1e1 / 0.2e1)*_t129*_t18*_t4235 - _t4482);
  const double _t4526 = -_hc6[81]*_t4522 + (0.1e1 / 0.2e1)*_t118*_t23*_t4140 + (0.1e1 / 0.2e1)*_t129*_t18*_t4231 - _t4478;
  const double _t4527 = _t154*_t4526;
  const double _t4528 = -_hc6[137]*_t4522 + (0.1e1 / 0.2e1)*_t118*_t23*_t4123 + (0.1e1 / 0.2e1)*_t129*_t18*_t4221 - _t4472;
  const double _t4529 = _hc6[40]*_t4460;
  const double _t4530 = _t27*_t3863;
  const double _t4531 = _t27*_t3861;
  const double _t4532 = _t29*_t3951;
  const double _t4533 = _t29*_t3957;
  const double _t4534 = _t27*_t3921;
  const double _t4535 = _t29*_t3970;
  const double _t4536 = (0.1e1 / 0.2e1)*_t118*_t23*_t4210 + (0.1e1 / 0.2e1)*_t129*_t18*_t4259 - _t27*_t3935 - _t4531;
  const double _t4537 = -_hc6[26]*_t4522 + (0.1e1 / 0.2e1)*_t118*_t23*_t4231 + (0.1e1 / 0.2e1)*_t129*_t18*_t4261 - _t4532;
  const double _t4539 = _t177*_t2708;
  const double _t4540 = _hc6[151]*_t4538 + _t4539;
  const double _t4541 = _t177*_t2749;
  const double _t4542 = _hc6[60]*_t4538 + _t4541;
  const double _t4543 = _t177*_t2819;
  const double _t4545 = _t1026*_t1803;
  const double _t4546 = _t177*_t2788;
  const double _t4547 = _hc6[95]*_t4538 + _t4546;
  const double _t4548 = _t177*_t2821;
  const double _t4549 = _t154*_t4547 + _t155*(_hc6[235]*_t4538 + _t4548) + _t4545;
  const double _t4550 = _t27*_t4032;
  const double _t4551 = _t29*_t4149 + _t4550;
  const double _t4552 = _t27*_t4042;
  const double _t4553 = _t29*_t4155 + _t4552;
  const double _t4554 = _t27*_t4044;
  const double _t4555 = _t27*_t4045;
  const double _t4556 = _t27*_t4047;
  const double _t4557 = _t29*_t4160 + _t4556;
  const double _t4558 = _t27*_t4049;
  const double _t4559 = _t154*_t4557 + _t155*(_t29*_t4169 + _t4558) + _t4555;
  const double _t4560 = _t301*_t3249;
  const double _t4561 = _t301*_t3248 + _t4560;
  const double _t4562 = _t301*_t3262;
  const double _t4563 = _t301*_t3261 + _t4562;
  const double _t4564 = _t301*_t3272;
  const double _t4565 = _t301*_t3283;
  const double _t4566 = _t301*_t3284;
  const double _t4567 = _t4565 + _t4566;
  const double _t4568 = _t301*_t3297;
  const double _t4569 = _t1026*_t1806;
  const double _t4570 = _t154*_t4567 + _t155*(_t301*_t3296 + _t4568) + _t4569;
  const double _t4571 = _t1803*_t341;
  const double _t4572 = _t1121*_t1803 + _t177*_t2900 + _t177*_t2902;
  const double _t4573 = _t341*_t4291;
  const double _t4574 = _t1687*_t3322 + _t27*_t4088 + _t27*_t4089;
  const double _t4575 = _t1806*_t341;
  const double _t4576 = _t1121*_t1806 + _t301*_t3404 + _t301*_t3406;
  const double _t4577 = _t177*_t2929 + _t4539;
  const double _t4578 = _t177*_t2954 + _t4541;
  const double _t4579 = _t177*_t2977 + _t4546;
  const double _t4580 = _t154*_t4579 + _t155*(_t177*_t2998 + _t4548) + _t4545;
  const double _t4581 = _t27*_t4121 + _t4550;
  const double _t4582 = _t27*_t4126 + _t4552;
  const double _t4583 = _t27*_t4129 + _t4556;
  const double _t4584 = _t154*_t4583 + _t155*(_t27*_t4131 + _t4558) + _t4555;
  const double _t4586 = _hc6[138]*_t4585 + _t4560;
  const double _t4587 = _hc6[47]*_t4585 + _t4562;
  const double _t4588 = _hc6[21]*_t4585;
  const double _t4590 = _hc6[82]*_t4585 + _t4566;
  const double _t4591 = _t154*_t4590 + _t155*(_hc6[222]*_t4585 + _t4568) + _t4569;
  const double _t4592 = _t177*_t3057;
  const double _t4593 = _hc6[43]*_t4538;
  const double _t4594 = _t177*_t3059;
  const double _t4595 = _t27*_t4176;
  const double _t4596 = _t27*_t4177;
  const double _t4597 = _t301*_t3379;
  const double _t4598 = _t301*_t3390;
  const double _t4599 = _t177*_t3183 + _t4592;
  const double _t4600 = _t27*_t4225 + _t4595;
  const double _t4601 = _hc6[27]*_t4585 + _t4597;
  const double _t4602 = _t1952*_t681 + _t1953*_t681;
  const double _t4604 = _t177*_t3486 + _t2392*_t4603;
  const double _t4605 = _t301*_t3648 + _t301*_t3649;
  const double _t4606 = _hc6[8]*_t1007;
  const double _t4607 = _t1007*_t2651 + _t1007*_t2652;
  const double _t4609 = _hc6[70]/pow(_t24, 0.7e1 / 0.2e1);
  const double _t4610 = _t23*_t4609;
  const double _t4611 = (0.15e2 / 0.16e2)*_t4610;
  const double _t4615 = _hc6[105]/(_t24 * _t24 * _t24);
  const double _t4616 = _t369*_t4615;
  const double _t4617 = -0.15e2 / 0.8e1*_t4610;
  const double _t4618 = _t344*_t4376;
  const double _t4619 = _t1487*_t1514;
  const double _t4620 = -_t4611;
  const double _t4621 = _t1511*_t1533;
  const double _t4622 = _t344*_t4353 - _t4621;
  const double _t4623 = _hc6[120]*_t1705;
  const double _t4624 = _t4623*_t495;
  const double _t4625 = -0.15e2 / 0.4e1*_t4610;
  const double _t4626 = _t1182*_t4355;
  const double _t4627 = _hc6[125]*_t1721;
  const double _t4628 = _t2988*_t434;
  const double _t4629 = -_t1487*_t1532 + _t375*_t4376;
  const double _t4630 = _t1555*_t4614;
  const double _t4631 = _t454*_t4615;
  const double _t4632 = _t4609*_t6;
  const double _t4634 = _t1182*_t4633;
  const double _t4636 = 0.3e1*_t375*_t4635;
  const double _t4637 = _t1555*_t1783;
  const double _t4640 = _t4329*_t476;
  const double _t4641 = _t1511*_t1603;
  const double _t4642 = _t4329*_t477;
  const double _t4643 = _t1511*_t1617;
  const double _t4644 = -0.3e1 / 0.4e1*_hc6[74]*_t1705*_t23*_t27;
  const double _t4645 = -0.3e1 / 0.4e1*_hc6[71]*_t1705*_t23*_t29;
  const double _t4646 = _t1511*_t1640;
  const double _t4647 = _t1511*_t1648;
  const double _t4648 = _t342*_t4519 + _t4640 - _t4646;
  const double _t4649 = _t342*_t4526 + _t4642 - _t4647;
  const double _t4651 = _t1782*_t4633;
  const double _t4653 = _t1785*_t4633;
  const double _t4654 = _t1640*_t1783;
  const double _t4655 = _t1648*_t1783;
  const double _t4657 = _t1488*_t1803;
  const double _t4658 = _t27*_t4476;
  const double _t4659 = _t1488*_t1806;
  const double _t4660 = _t1783*_t1803;
  const double _t4661 = _t1783*_t4291;
  const double _t4662 = _t1783*_t1806;
  const double _t4663 = _t2819*_t681;
  const double _t4664 = _t177*_t4044;
  const double _t4665 = _t301*_t4241;
  const double _t4666 = _t1007*_t3390;
  const double d4F_dna4 = 0.4e1*_hc6[126]*_t499 - 0.1760e4 / 0.27e2*_hc6[5]*_t1900 + (0.224e3 / 0.9e1)*_t12*_t168*_t177 + 0.8e1*_t151*_t157 + (0.320e3 / 0.9e1)*_t163*_t179*ta + (0.224e3 / 0.9e1)*_t174*_t232*_t25 - 0.1120e4 / 0.27e2*_t176*_t415 + (0.16e2 / 0.9e1)*_t184*_t20*_t53*_t8 + _t2*(_hc6[126]*_t1828 + (0.6160e4 / 0.81e2)*_hc6[5]*_t1681*ta - _t1105*_t697 - _t154*(_hc6[161]*_t499 + (0.56e2 / 0.9e1)*_t12*_t177*_t538 + 0.2e1*_t151*_t516 - _t154*(-_t154*(_hc6[181]*_t63 - _t2003 - _t2004 - _t2005) - _t155*_t2011 + _t1867*_t63 - _t1939*_t424 - _t1986*_t66 + _t2002 + _t2006 + _t2007 + _t2012) - _t155*_t2023 + (0.80e2 / 0.9e1)*_t179*_t553*ta + _t1875*_t63 - _t1950*_t424 - _t1994*_t66 + (0.4e1 / 0.9e1)*_t20*_t53*_t567*_t8 - _t2013 - _t2014 - _t2027 + (0.56e2 / 0.9e1)*_t232*_t25*_t559) - _t155*(-_hc6[214]*_t1889 - _hc6[230]*_t622 + _hc6[266]*_t499 + (0.56e2 / 0.9e1)*_t12*_t177*_t542 + 0.2e1*_t151*_t520 - _t154*_t2023 - _t155*(_hc6[297]*_t1428 + _hc6[304]*_t197 + _hc6[315]*_t151 - _t154*_t2021 - _t155*(-_hc6[324]*_t424 - _hc6[326]*_t66 + _hc6[328]*_t63 - _t2032) + _t1891*_t63 - _t1966*_t424 - _t1996*_t66 + _t2033) + (0.80e2 / 0.9e1)*_t179*_t583*ta + _t1893*_t63 - _t1970*_t424 - _t1998*_t66 + (0.4e1 / 0.9e1)*_t20*_t53*_t599*_t8 - _t2036 + (0.56e2 / 0.9e1)*_t232*_t25*_t567) + 0.3e1*_t157*_t499 - 0.440e3 / 0.9e1*_t163*_t1900 - _t1683*_t2042*_t38 + _t176*_t2031 + 2.2949999999999999*_t188*_t2038 + _t1899*_t524 - _t1901*_t1902 - 0.280e3 / 0.9e1*_t1903 + _t2028*_t544 + _t2029*_t704 + _t2030*_t695 + _t2037*_t705 + _t2039*_t2040 - _t2041*_t700 + _t2132 - _t424*(_hc6[130]*_t499 - _hc6[9]*_t1889 + (0.56e2 / 0.9e1)*_t12*_t177*_t529 + 0.2e1*_t151*_t507 - _t154*_t1950 - _t155*_t1970 + (0.80e2 / 0.9e1)*_t179*_t576*ta + _t1888*_t63 - _t1926*_t66 - _t1973 + (0.4e1 / 0.9e1)*_t20*_t53*_t583*_t8 + (0.56e2 / 0.9e1)*_t232*_t25*_t553 - _t413*_t589 - _t424*(_hc6[12]*_t1428 + _hc6[42]*_t197 - _t154*_t1933 - _t155*_t1958 + _t1880*_t63 - _t1908*_t66 + _t1951 + _t1961 - _t424*(_hc6[135]*_t63 - _hc6[14]*_t424 - _hc6[44]*_t66 - _t1954))) + _t63*(-_hc6[130]*_t1889 - _hc6[146]*_t622 + _hc6[182]*_t499 + (0.56e2 / 0.9e1)*_t12*_t177*_t511 + 0.2e1*_t151*_t502 - _t154*_t1875 - _t155*_t1893 + (0.80e2 / 0.9e1)*_t179*_t507*ta - _t1856*_t66 - _t1888*_t424 - _t1898 + (0.4e1 / 0.9e1)*_t20*_t520*_t53*_t8 + (0.56e2 / 0.9e1)*_t232*_t25*_t516 + _t63*(_hc6[185]*_t1428 + _hc6[192]*_t197 + _hc6[203]*_t151 - _t154*_t1839 - _t155*_t1841 - _t1833*_t424 - _t1835*_t66 + _t1842 + _t63*(-_hc6[205]*_t424 - _hc6[207]*_t66 + _hc6[209]*_t63 - _t1829))) - _t66*(_hc6[146]*_t499 - _hc6[39]*_t1889 - _hc6[55]*_t622 + (0.56e2 / 0.9e1)*_t12*_t177*_t533 + 0.2e1*_t151*_t511 - _t154*_t1994 - _t155*_t1998 + (0.80e2 / 0.9e1)*_t179*_t529*ta + _t1856*_t63 - _t1926*_t424 + (0.4e1 / 0.9e1)*_t20*_t53*_t542*_t8 - _t2001 + (0.56e2 / 0.9e1)*_t232*_t25*_t538 - _t66*(_hc6[156]*_t151 + _hc6[58]*_t1428 + _hc7[65]*_t197 - _t154*_t1978 - _t155*_t1980 + _t1848*_t63 - _t1912*_t424 + _t1981 - _t66*(_hc7[160]*_t63 - _hc7[67]*_t424 - _hc9[69]*_t66 - _t1974))) - _t81*my_piecewise3(_t34, 0, _t1828*_t194 + _t1899*_t2061 + _t196*_t2045 + _t2043*_t2044 + _t2050*_t260 + _t2051*_t611 + _t2054*_t821 + _t2056*_t821 + _t2058*_t821 + 0.2e1*_t2059*_t606 + _t2060*_t829 + _t2064*_t2065 + _t36*(_hc2[15]*_t12*_t2031 + _hc2[70]*(-_t151*_t2075 + _t1828*_t76 + _t2043*_t2071 + _t2045*_t268 + _t2050*_t634 + _t2054*_t2077 + _t2056*_t2077 + _t2058*_t2077 + _t2068 - 0.56e2 / 0.27e2*_t2069 - _t2070*_t631 + _t2072*_t2073 + _t2072*_t210 - _t2075*_t611 + _t2076*_t611 + _t499*_t664*_t841 - _t499*_t984) - _t12*_t1902*_t199 + _t2028*_t641 + 0.3e1*_t204*_t635 + 0.3e1*_t212*_t646 - _t66*(-_hc2[25]*_t622 + _t2078 + _t2087*_t77 + _t624*_t636 + _t625*_t639 - _t66*(_hc2[31]*_t197 + _t2081*_t77 + _t2082 - _t66*(-_hc2[34]*_t66 + _hc2[89]*_t77))) + _t77*(-_t2087*_t66 - _t2088 + _t2089 + _t624*_t639 + _t625*_t644 + _t77*(-_t2085*_t66 + _t2090 + _t2092 + _t77*(_hc2[125]*_t77 - _t2091)))) + 0.2e1*_t499*_t612 + _t499*_t819 + 0.2e1*_t611*_t829 + 0.2e1*_t647*_t70) - _t90*my_piecewise3(_t45, 0, _hc5[105]*_t383*_t678 + _hc5[125]*_t47*(_t86 * _t86 * _t86 * _t86) + _t2049*_t653 + _t2093*_t83 + _t2094*_t2095 + _t2096*_t218 + _t2097*_t790 + _t2098*_t652 + _t2100*_t2101 + _t2101*_t216 + _t2101*_t652 + _t2102*_t2103 + _t2102*_t2104 + _t2105*_t2106 + _t2107*_t2112 + _t2107*_t658 + _t2108*_t2112 + _t2108*_t658 + _t2110*_t216 + _t2110*_t652 + _t2111*(_t228 * _t228) + _t2113*_t228 + _t2113*_t667 + _t2113*(_t16*_t629 - _t224 + (0.3e1 / 0.2e1)*_t665 + (0.3e1 / 0.2e1)*_t666) + _t2114*_t228 + _t2114*_t667 + _t2115*_t667 + 0.2e1*_t661*_t678 + _t669*(_t2072*_t85 + _t2117 + _t2118*_t498 - _t2119 - _t2120 + _t2122*_t216 + _t2122*_t652 + _t664*_t673) + _t87*(_t2049*_t677 - _t2070*_t673 + _t2072*_t226 + _t2072*_t227 + _t2093*_t327 + _t2094*_t2126 + _t2096*_t676 + _t2097*_t2121 + _t2100*_t2130 + _t2123 - 0.56e2 / 0.27e2*_t2124 - _t2125*_t498 - _t2128*_t216 - _t2128*_t652 + _t2129*_t652 + _t2130*_t216 + _t2130*_t652))) - _t2029*_t2133 - 0.20e2 / 0.3e1*_t2030*_t67 - _t2037*_t2134 - _t2039*_t438 - _t2135*_t679 - _t2138 + 0.57374999999999998*_t214*_t32*_t39*_t91 + 2.2949999999999999*_t32*_t37*_t39*_t681 + 0.4e1*_t524*_t63 - 0.16e2 / 0.3e1*_t544*_t65 - 1.7212499999999999*_t604;
  const double d4F_dna3_dnb = _hc6[126]*_t499 - _t1017*_t850 - _t105*_t2141 + _t157*_t2060 + _t157*_t2099 + _t163*_t2139*ta + _t1813*_t38*_t681 + _t186*_t191*_t214 + _t1901*_t623 + _t2*(_hc6[126]*_t2147 + _t105*_t1813*_t2038 + _t150*_t524 - _t154*(_t1428*_t740 + _t150*_t516 + _t151*_t775 - _t154*(_hc6[176]*_t150 + _t2185*_t63 - _t2224*_t424 - _t2240*_t66 + _t2254) - _t155*_t2251 + _t197*_t756 - _t2025 - _t2026 + _t2187*_t63 - _t2226*_t424 - _t2242*_t66 + _t2243 + _t521*_t559 + _t521*_t780 + _t522*_t567 + _t522*_t767) - _t155*(_hc6[266]*_t717 + _t1428*_t744 + _t150*_t520 + _t151*_t762 - _t154*_t2251 - _t155*(_hc6[315]*_t150 + _t2177*_t63 - _t2219*_t424 - _t2235*_t66 + _t2257) + _t197*_t758 - _t2034 - _t2035 + _t2179*_t63 - _t2221*_t424 - _t2237*_t66 + _t521*_t567 + _t521*_t767 + _t522*_t599 + _t522*_t769) + 0.2e1*_t157*_t717 + _t186*_t191*_t850 - _t1889*_t252 - 0.560e3 / 0.27e2*_t1903 + _t2060*_t787 + _t2132 - _t2141*_t272 + _t2255*_t746 - _t2256*_t697 + _t2330 + _t247*_t499 - _t255*_t622 - _t424*(_t1428*_t731 + _t150*_t507 + _t151*_t727 - _t154*_t2226 - _t155*_t2221 + _t197*_t736 - _t1971 - _t1972 + _t2164*_t63 + _t2190 - _t2213*_t66 - _t424*(_hc6[133]*_t150 + _t2153*_t63 - _t2195*_t66 + _t2202 - _t424*(_hc6[135]*_t95 - _t1954 - _t2191 - _t2192)) + _t521*_t553 + _t521*_t740 + _t522*_t583 + _t522*_t744) + _t521*_t569 + _t522*_t601 + _t624*_t760 + _t63*(_hc6[182]*_t717 + _t1428*_t727 + _t150*_t502 + _t151*_t784 - _t154*_t2187 - _t155*_t2179 - _t1895 - _t1897 + _t197*_t749 - _t2164*_t424 - _t2172*_t66 + _t516*_t521 + _t520*_t522 + _t521*_t775 + _t522*_t762 + _t63*(_hc6[203]*_t150 - _t2150*_t424 - _t2165*_t66 + _t2188*_t63 + _t2189)) - _t66*(_hc6[146]*_t717 + _t1428*_t736 + _t150*_t511 + _t151*_t749 - _t154*_t2242 - _t155*_t2237 + _t197*_t752 - _t1999 - _t2000 + _t2172*_t63 - _t2213*_t424 + _t521*_t538 + _t521*_t756 + _t522*_t542 + _t522*_t758 - _t66*(_hc6[156]*_t150 + _t2166*_t63 - _t2205*_t424 + _t2231 - _t66*(-_hc10[68]*_t108 + _hc7[160]*_t95 - _hc7[66]*_t1468 - _t1974))) + _t679*_t723 - _t683*_t947 - _t685*_t710 - _t81*my_piecewise3(_t34, 0, _t1247*_t2065*_t2260 + _t151*_t2259 + _t151*_t2264 + _t194*_t2147 + _t2044*_t2263 + _t2059*_t620*_t820 + _t2061*_t2269 + _t2099*_t829 + _t213*_t2272 + _t2259*_t611 + _t2262*_t260 + _t2264*_t611 + (0.1e1 / 0.2e1)*_t2265*_t606 + _t2266*_t2267 + _t2267*_t261*_t611 + _t2268*_t613 + _t2270*_t620 + _t2271*_t613 + _t260*_t717 + _t263*_t647 + _t36*(_hc2[70]*(_hc1[5]*_t2276 + _t151*_t2278 - _t151*_t2281*_t633 - _t151*_t2282 + _t151*_t2283 + _t2065*_t2279 - 0.14e2 / 0.9e1*_t2069 + _t2071*_t2263 + _t2073*_t629 + _t210*_t629 + _t2147*_t76 + _t2262*_t634 - 0.14e2 / 0.27e2*_t2273 + _t2278*_t611 - _t2280*_t633 - _t2282*_t611 + _t2283*_t611 + _t2285 - _t267*_t499 + _t499*_t847 - _t631*_t74 - _t632*_t717 + _t634*_t717 - _t805*_t812*_t841) - _t103*_t2088 + _t103*_t2089 + 0.2e1*_t204*_t848 + _t270*_t646 + _t624*_t832 + _t625*_t837 - _t66*(_t103*_t2083 + _t2286 + _t2292*_t77 + _t2293 + _t270*_t639 - _t66*(-_t103*_t2079 + _t2287 + _t2288)) + _t77*(_t103*_t2090 + _t103*_t2092 - _t2292*_t66 + _t2296 + _t270*_t644 + _t77*(-_t103*_t2091 + _t103*_t2294 + _t2295))) + _t499*_t822 + _t499*_t824 + (0.3e1 / 0.2e1)*_t612*_t717 + _t621*_t849) - _t90*my_piecewise3(_t45, 0, (0.3e1 / 0.2e1)*_t1195*_t2314 + _t2095*_t650*_t94 - _t2099*_t2109 + _t2105*_t275 - _t2112*_t2301 + _t2112*_t2307 + _t2113*((0.3e1 / 0.2e1)*_hc4[9]*_t6*_t62*_t8*_t9*_t94 + (0.2e1 / 0.3e1)*_t16*_t53*_t8*_t9 - 0.1e1 / 0.2e1*_t224 - 0.3e1*_t281 - 0.1e1 / 0.2e1*_t324) + _t2115*_t282 - _t216*_t2298 + _t216*_t2300 - _t217*_t2269*_t2299 + _t219*_t659*_t799 + _t2261*_t653 + _t228*_t2312 + _t228*_t2315 + _t2297*_t83 - _t2298*_t652 + _t2300*_t652 - _t2301*_t658 + _t2302*_t656 + (0.1e1 / 0.2e1)*_t2303*_t650 + _t2304*_t656 + _t2305*_t656 + _t2307*_t658 + (0.1e1 / 0.2e1)*_t2308*_t652 + _t2308*_t671 + _t2309*_t655 + _t2310*_t800 + _t2310*_t803 + _t2311*_t800 + _t2311*_t803 + _t2312*_t667 + _t2313*_t659 + _t2315*_t667 + _t2316*_t667 + _t277*_t498 + _t279*_t678 + _t498*_t792 + _t653*_t716 + _t662*_t816 + _t669*_t816 + _t669*(_t2118*_t716 - 0.1e1 / 0.3e1*_t2119 - 0.1e1 / 0.3e1*_t2120 + _t2121*_t810 + (0.4e1 / 0.3e1)*_t2317 + _t2318*_t85 + _t2319*_t793 - _t2321*_t62 + _t2322 + _t915) + _t678*_t802 + _t87*((0.1e1 / 0.2e1)*_hc4[12]*_t216*_t6*_t62*_t8*_t9*_t94 + (0.1e1 / 0.2e1)*_hc4[12]*_t6*_t62*_t652*_t8*_t9*_t94 - _hc4[12]*_t674*_t73*_t94 + (0.1e1 / 0.2e1)*_hc4[14]*_t6*_t650*_t8*_t9*_t94 + (0.2e1 / 0.3e1)*_hc4[5]*_t216*_t53*_t8*_t9 - _hc4[5]*_t2276 + (0.1e1 / 0.2e1)*_hc4[5]*_t2297*_t6*_t8*_t9 - _hc4[5]*_t633*_t716 + 0.2e1*_hc4[9]*_t1*_t62*_t682*_t8*_t9 + (0.2e1 / 0.3e1)*_hc4[9]*_t217*_t53*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t2261*_t6*_t62*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t498*_t6*_t8*_t9*_t94 + (0.1e1 / 0.2e1)*_hc4[9]*_t6*_t62*_t716*_t8*_t9 - 0.14e2 / 0.9e1*_t2124 - _t216*_t2320 - _t216*_t2326 - 0.3e1*_t217*_t2325 - _t2320*_t652 - _t2323*_t498 - 0.14e2 / 0.27e2*_t2324 - _t2326*_t652 - _t2327 - _t671*_t675*_t94 - _t673*_t74))) + _t2028*_t255 - _t2136 - _t2137 + _t2140*_t252 + _t2142*_t229 - _t2143*_t689 - _t2144*_t771 - _t2145*_t782 + _t2146*_t699 + (0.140e3 / 0.9e1)*_t232*_t692 + _t524*_t63 + (0.10e2 / 0.9e1)*_t53*_t697 - _t545 - _t570 - _t588 - _t590 - _t594 - _t602 - _t605 - _t649 - _t680 - _t691*_t760 - _t702*_t817 + _t704*_t947 + _t705*_t710 + 0.3e1*_t718 + 0.3e1*_t720 + 0.3e1*_t788;
  const double d4F_dna2_dnb2 = -_hc6[126]*_t2048 - _hc6[126]*_t609 + 0.2e1*_hc6[126]*_t717 + 0.4e1*_t1*_t148*_t157 + 0.8e1*_t1*_t148*_t247 - _t1111*_t850 - _t1111*_t903 - _t1113*_t771 - _t1113*_t944 + 0.095625000000000002*_t113*_t229*_t43*_t50 + 0.19125*_t113*_t283*_t43*_t50 + (0.56e2 / 0.9e1)*_t12*_t177*_t255 - _t1204*_t817 - _t1204*_t919 - _t1396*_t2524 - _t1475*_t2525 + 0.2e1*_t151*_t247 + (0.80e2 / 0.9e1)*_t179*_t252*ta + _t2*(_t1359*_t817 + _t1428*_t886 - _t149*_t157 + _t151*_t859 - _t154*(-_hc6[161]*_t149 - _hc6[161]*_t497 + 0.4e1*_t1*_t148*_t775 + _t2367*_t63 - _t2413*_t424 - _t2442*_t66 - _t2472) - _t155*(-_hc6[266]*_t149 - _hc6[266]*_t497 + 0.4e1*_t1*_t148*_t762 + _t2372*_t63 - _t2427*_t424 - _t2447*_t66 - _t2477) - _t157*_t497 + _t197*_t868 - _t2256*_t710 + _t2330 - 0.560e3 / 0.27e2*_t2374 + 0.2e1*_t247*_t717 - _t2478*_t888 + _t2522 - _t319*_t721 - _t424*(0.4e1*_t1*_t148*_t727 + _t2355*_t63 - _t2375 - _t2376 - _t2388*_t66 - _t2428 - _t424*(-_t108*(_hc6[141]*_t95 - _t2394 - _t2395 - _t2396 - _t2397) - _t1468*(_hc6[134]*_t95 - _t2390 - _t2391 - _t2392 - _t2393) + _t2153*_t95 + _t2202 + _t2389 + _t2398 + _t2399)) + _t521*_t935 + _t522*_t944 + _t610*_t787 + _t63*(-_hc6[182]*_t149 - _hc6[182]*_t497 + 0.4e1*_t1*_t148*_t784 + _t2336*_t63 - _t2341*_t66 - _t2355*_t424 - _t2373) - _t66*(-_hc6[146]*_t149 - _hc6[146]*_t497 + 0.4e1*_t1*_t148*_t749 + _t2341*_t63 - _t2388*_t424 - _t2448 - _t66*(_hc6[156]*_t291 + _hc6[56]*_t2335 + _hc8[61]*_t322 - _t108*(-_hc8[103]*_t154 + _hc8[159]*_t95 - _hc8[243]*_t155 - _hc8[62]*_t1468 - _hc9[64]*_t108) - _t1468*(_hc6[157]*_t95 - _hc6[57]*_t1468 - _hc8[62]*_t108 - _t2429 - _t2430) + _t2166*_t95 + _t2231)) - _t683*_t692 - _t685*_t697 + _t789*_t903 - _t81*my_piecewise3(_t34, 0, _t102*_t849 - _t149*_t612 - _t149*_t819 + _t2044*_t2485 + _t2051*_t291 + _t2058*_t2486 + _t2059*_t892 + _t2061*_t894 + _t2064*_t895 + _t2258*_t2483 + _t2260*_t269*_t610 + _t2265*_t845 + _t2266*_t890 + _t2268*_t610 + _t2271*_t610 + _t2480 + _t2484*_t821 + _t2487*_t893 + _t2487*_t897 + _t2488*_t610 + _t2489*_t828 + 0.2e1*_t271*_t896 + _t291*_t829 + _t36*(_hc2[70]*(-_hc1[12]*_t2498*_t892 + _hc1[5]*_t2490 + _hc1[9]*_t2492 - _t151*_t843*_t95 + _t2058*_t2500 + _t206*_t2073 + _t206*_t210 + _t206*_t2494 + _t206*_t316 + _t2068 - 0.28e2 / 0.27e2*_t2069 + _t2071*_t2485 + _t2076*_t291 + _t2077*_t2484 - _t209*_t717 - 0.28e2 / 0.27e2*_t2273 + 0.4e1*_t2279*_t269 - _t2280*_t2498 - _t2281*_t2497 + _t2284*_t2318 - _t2493*_t841 - _t2496*_t841 + _t2499*_t717 - _t291*_t63*_t843 + _t839) + _t204*_t901 + _t2090*_t313 + _t2092*_t313 + _t2296*_t898 + 0.2e1*_t270*_t837 + _t318*_t642 + _t318*_t645 - _t66*(-_t2084*_t313 + _t2291*_t898 + _t2501 + _t2502 + _t2503 - _t318*_t637) + _t77*(-_t2091*_t313 + _t2294*_t313 + _t2295*_t898 + _t2504 - _t318*_t643 + _t318*_t834)) - _t497*_t612 - _t497*_t819 + _t70*_t902 + _t717*_t823 + _t717*_t891 + _t828*_t893) - _t90*my_piecewise3(_t45, 0, _t106*_t2313 + _t1195*_t913 + _t1286*_t2314 + _t149*_t791 + _t149*_t794 + _t2095*_t2506 + _t2098*_t321 + _t2101*_t321 + _t2106*_t278*_t282 + _t2109*_t321 + _t2112*_t2507 + _t2112*_t2508 + _t216*_t905 + _t216*_t909 + _t220*_t2516 + _t222*_t2509 - _t2299*_t274*_t610 + _t2303*_t793 - _t2308*_t610 + _t2316*_t804 + _t2483*_t790 + _t2505 + _t2507*_t658 + _t2508*_t658 - _t2510*_t800 - _t2510*_t803 + _t2511*_t800 + _t2511*_t803 + _t2512*_t799 + _t2513*_t671 + _t2514*_t674 + _t2518*_t913 + _t276*_t716 + _t497*_t791 + _t497*_t794 - _t610*_t798*_t94 + _t661*_t918 + _t669*(_t109*_t2318 + _t2122*_t321 + (0.22e2 / 0.3e1)*_t2317 + _t2319*_t916 - _t2321*_t94 + _t2322 - _t2498*_t326 - _t2517*_t321 + 0.2e1*_t280 + _t808) + _t716*_t904 + _t795*_t799 + _t801*_t816 + _t816*_t910 + _t87*(-_hc4[5]*_t2490 + _hc4[9]*_t2318*_t274 + _hc4[9]*_t2492 + _t206*_t226 + _t206*_t227 + _t206*_t326 + _t206*_t914 + _t2123 - 0.28e2 / 0.27e2*_t2124 + _t2126*_t2506 - 0.1e1 / 0.3e1*_t2127*_t321 + _t2129*_t321 + _t2130*_t321 + _t216*_t2521 - 0.28e2 / 0.27e2*_t2324 - 0.4e1*_t2325*_t274 + _t2493*_t811 + _t2496*_t811 + _t2497*_t917 - _t2517*_t716 + _t2519*_t716 - _t2520*_t793 - _t2520*_t916 - 0.1e1 / 0.3e1*_t675*_t810 - _t807))) + (0.4e1 / 0.3e1)*_t20*_t289*_t53*_t8 - _t2138 - _t2143*_t237 + (0.56e2 / 0.3e1)*_t232*_t25*_t287 - _t236*_t760 - _t236*_t868 - _t237*_t2523 + 0.19125*_t272*_t32*_t39*_t91 + 0.095625000000000002*_t319*_t32*_t39*_t91 + 0.2e1*_t63*_t787 + 0.2e1*_t63*_t859 - _t688 - _t711*_t782 - _t711*_t935;
  const double d4F_dna_dnb3 = -_hc6[126]*_t2540 - _hc6[126]*_t494 + 0.12e2*_t1*_t148*_t247 - _t1008 - _t1017*_t903 + 0.28687499999999999*_t113*_t283*_t43*_t50 + _t2*(_hc6[126]*_t2047 + _t1007*_t1822*_t257 + _t2099*_t859 + _t2142*_t919 - _t247*_t2540 - _t247*_t494 + _t2522 + _t2539*_t63 + _t256*_t989 - _t2574*_t283*_t43 + _t2642 - _t424*(_hc6[130]*_t950 - _t108*(-_t108*(_hc6[144]*_t95 - _t2551 - _t2552 - _t2553 - _t2554) - _t1468*_t2550 - _t154*_t2410 - _t155*_t2424 + _t2352*_t95 + _t2541 + _t2542 + _t2543 + _t2544 + _t2545) - _t1468*(-_t108*_t2550 - _t1468*(_hc6[132]*_t95 - _t2560 - _t2561 - _t2562 - _t2563) - _t154*_t2405 - _t155*_t2419 + _t2347*_t95 + _t2555 + _t2556 + _t2557 + _t2558 + _t2559) + (0.56e2 / 0.9e1)*_t17*_t301*_t882 + _t2355*_t95 - _t2428 - _t2564 - _t2565 + 0.2e1*_t291*_t727 + (0.80e2 / 0.9e1)*_t303*_t875*tb) - _t66*(_hc6[146]*_t950 - _hc6[36]*_t2538 - _hc6[45]*_t995 - _t108*(_hc6[152]*_t291 + _hc6[236]*_t522 + _hc6[46]*_t2335 + _hc6[96]*_t521 + _hc7[51]*_t322 - _t108*(-_hc10[54]*_t108 + _hc7[155]*_t95 - _hc7[239]*_t155 - _hc7[52]*_t1468 - _hc7[99]*_t154) - _t1468*_t2568 - _t154*_t2439 - _t155*_t2446 + _t2340*_t95) - _t1468*(_hc6[37]*_t2335 + _hc6[46]*_t322 - _t108*_t2568 - _t1468*(_hc6[148]*_t95 - _hc6[38]*_t1468 - _hc6[47]*_t108 - _t2572 - _t2573) - _t154*_t2436 - _t155*_t2445 + _t2339*_t95 + _t2569 + _t2570 + _t2571) + (0.56e2 / 0.9e1)*_t17*_t301*_t866 + _t2341*_t95 - _t2448 + 0.2e1*_t291*_t749 + (0.80e2 / 0.9e1)*_t303*_t863*tb) - _t81*my_piecewise3(_t34, 0, _hc2[70]*_t1248*_t2583 + _t1248*_t2581 + _t193*_t2575 + _t2044*_t2579 + (0.1e1 / 0.2e1)*_t2059*_t976 + _t2099*_t2582 + _t2259*_t2578 + _t2260*_t2269*_t312 + _t2264*_t291 + _t2264*_t977 + (0.3e1 / 0.2e1)*_t2265*_t892 + _t2268*_t894 + (0.1e1 / 0.2e1)*_t2268*_t977 + _t2270*_t982 + _t2271*_t980 + _t2272*_t893 + _t2272*_t897 + _t2480 + _t2488*_t980 - _t2576*_t823 - _t2576*_t891 - _t2577*_t823 - _t2577*_t891 + _t2584*_t2585 + _t2584*_t2586 + _t2587*_t262 + _t260*_t950 + _t262*_t979 + _t36*(_hc2[70]*(-_hc1[12]*_t616*_t73*_t895 + _hc1[5]*_t2588 - 0.14e2 / 0.27e2*_t2069 + _t2071*_t2579 - _t2074*_t894 - 0.14e2 / 0.9e1*_t2273 + _t2278*_t2578 + 0.3e1*_t2279*_t312 - 0.11e2*_t2281*_t2495 - 0.3e1*_t2281*_t264 + _t2283*_t291 + _t2283*_t977 + _t2285 + _t2494*_t629 - _t2589*_t291 - _t2589*_t977 - _t267*_t950 + _t316*_t629 + _t634*_t950 - _t74*_t987 + 0.7e1*_t899) + 0.3e1*_t103*_t2504 - _t201*_t988 + _t203*_t988 - _t2091*_t978 + _t2294*_t978 + _t2295*_t2580 + _t2583*_t836 - _t318*_t833 + _t318*_t835 - _t833*_t985 + _t835*_t985) + (0.1e1 / 0.2e1)*_t612*_t950 + _t902*_t981) - _t90*my_piecewise3(_t45, 0, _hc5[70]*_t918*_t994 + _t1000*_t2593 + _t1005*_t911 - _t1247*_t2299*_t2590 - _t1247*_t2598 + (0.3e1 / 0.2e1)*_t1289*_t913 + _t2095*_t62*_t990 - _t2099*_t909 - _t2269*_t321*_t790 + _t2300*_t321 + _t2300*_t991 + _t2303*_t62*_t992 + _t2306*_t2514 + _t2308*_t993 + _t2505 - _t2575*_t82 + _t2576*_t276 + _t2576*_t904 + _t2577*_t276 + _t2577*_t904 + _t2591*_t907 + _t2592*_t907 + _t2593*_t999 + _t2594*_t800 + _t2594*_t803 + _t2595*_t800 + _t2595*_t803 + _t2596*_t2597 + _t2603*_t668 + _t653*_t949 + _t86*_t913*_t994 + _t87*((0.1e1 / 0.2e1)*_hc4[12]*_t321*_t6*_t62*_t8*_t9*_t94 + (0.1e1 / 0.2e1)*_hc4[12]*_t6*_t62*_t8*_t9*_t94*_t991 - _hc4[12]*_t633*_t916 + (0.1e1 / 0.2e1)*_hc4[14]*_t6*_t62*_t8*_t9*_t990 - _hc4[5]*_t2588 + (0.2e1 / 0.3e1)*_hc4[5]*_t321*_t53*_t8*_t9 + 0.11e2*_hc4[9]*_t1*_t682*_t8*_t9*_t94 + 0.3e1*_hc4[9]*_t232*_t8*_t9*_t94 + (0.2e1 / 0.3e1)*_hc4[9]*_t320*_t53*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t6*_t62*_t8*_t9*_t949 - 0.14e2 / 0.27e2*_t2124 - 0.3e1*_t2320*_t321 - _t2323*_t949 - 0.14e2 / 0.9e1*_t2324 - _t2325*_t2590 - _t2327 - _t2599*_t321 - _t2599*_t991 - _t321*_t633*_t811 - _t74*_t998 - 0.7e1*_t806) + (0.3e1 / 0.2e1)*_t910*_t918)) - _t2523*_t689 - _t257*_t2574 - _t2643 + 0.1434375*_t319*_t32*_t39*_t91 + 0.3e1*_t63*_t859 - _t691*_t868 - _t702*_t919;
  const double d4F_dnb4 = -0.1760e4 / 0.27e2*_hc6[1]*_t2645 + 0.4e1*_hc6[126]*_t950 - _t1006*_t2135 + 2.2949999999999999*_t1007*_t43*_t48*_t50 + 0.57374999999999998*_t113*_t330*_t43*_t50 + (0.224e3 / 0.9e1)*_t17*_t300*_t301 + _t2*((0.6160e4 / 0.81e2)*_hc6[1]*_t1699*tb + _hc6[126]*_t2644 + _t1006*_t1477*_t43 + 2.2949999999999999*_t1007*_t974 - _t1011*_t2646 + _t1014*_t2664 - _t108*(_hc6[136]*_t950 - _hc6[16]*_t2538 - _hc6[220]*_t1896 - _hc6[25]*_t995 - _hc6[80]*_t1894 - _t108*(_hc6[142]*_t291 + _hc6[226]*_t522 + _hc6[26]*_t2335 + _hc6[86]*_t521 + _hc8[31]*_t322 - _t108*(_hc8[145]*_t95 - _hc8[229]*_t155 - _hc8[32]*_t1468 - _hc8[89]*_t154 - _hc9[34]*_t108) - _t1468*_t2661 - _t154*_t2614 - _t155*_t2632 + _t2529*_t95) - _t1468*_t2662 - _t154*_t2615 - _t155*_t2633 + (0.56e2 / 0.9e1)*_t17*_t301*_t958 + (0.4e1 / 0.9e1)*_t20*_t53*_t8*_t942 + (0.56e2 / 0.9e1)*_t232*_t25*_t931 + _t2530*_t95 + 0.2e1*_t291*_t857 + (0.80e2 / 0.9e1)*_t303*_t955*tb) - _t1468*(_hc6[127]*_t950 - _hc6[16]*_t995 - _hc6[2]*_t2538 - _hc6[71]*_t1894 - _t108*_t2662 - _t1468*(_hc6[17]*_t322 + _hc6[3]*_t2335 - _t108*_t2655 - _t1468*(_hc6[129]*_t95 - _hc6[18]*_t108 - _hc6[4]*_t1468 - _t2651 - _t2652) - _t154*_t2624 - _t155*_t2639 + _t2536*_t95 + _t2648 + _t2649 + _t2650) - _t154*_t2625 - _t155*_t2640 + (0.56e2 / 0.9e1)*_t17*_t301*_t955 + (0.4e1 / 0.9e1)*_t20*_t53*_t8*_t939 + (0.56e2 / 0.9e1)*_t232*_t25*_t926 + _t2537*_t95 - _t2647 + 0.2e1*_t291*_t854 + (0.80e2 / 0.9e1)*_t303*_t966*tb) - _t1701*_t2668*_t49 + _t2132 + 0.3e1*_t247*_t950 + _t2539*_t95 + _t2578*_t859 + _t2642 - 0.440e3 / 0.9e1*_t2645*_t297 + _t2663*_t959 + _t2665*_t96 - _t2667*_t330*_t43 - _t81*my_piecewise3(_t34, 0, _hc2[105]*_t394*_t988 + _hc2[125]*(_t103 * _t103 * _t103 * _t103)*_t36 + _t104*(_t2068 - _t2070*_t987 + _t2071*_t2669 + _t2072*_t2494 + _t2072*_t316 - 0.56e2 / 0.27e2*_t2273 + _t2484*_t2500 + _t2499*_t950 + _t2500*_t2674 + _t2500*_t2675 + _t2644*_t76 + _t2670*_t268 + _t2672*_t847 + _t2673*_t268 - _t2682*_t291 - _t2682*_t977 - _t950*_t984) + 0.3e1*_t1323*_t2489 + _t1323*_t2581 + _t194*_t2644 + _t196*_t2670 + _t196*_t2673 + _t2044*_t2669 + 0.2e1*_t2265*_t976 + _t2484*_t2486 + _t2486*_t2674 + _t2486*_t2675 + _t2582*_t2678 + 0.2e1*_t2582*_t977 + _t2585*_t2681 + _t2586*_t2681 + _t2587*_t2677 + _t2672*_t822 + _t2676*_t893 + _t2676*_t897 + _t2677*_t979 + _t2680*_t318 + _t2680*_t985 + _t2680*(_hc1[9]*_t664*_t982 - _t315 + _t5*_t629 + _t980*_t983) + _t314*(_t318 * _t318) + _t314*_t318*_t985 + 0.2e1*_t823*_t950 + _t891*_t950 + _t986*(_t2072*_t840 - _t208*_t291 - _t2116*_t5 + _t2499*_t291 + _t2499*_t977 - _t316*_t73 + _t664*_t987 + _t950*_t983)) - _t90*my_piecewise3(_t45, 0, 0.2e1*_t1005*_t106 + _t2095*_t2683 + _t218*_t2685 + _t218*_t2687 + 0.2e1*_t2303*_t990 + _t2514*_t2590 + _t2598*_t321 + _t2671*_t792 + _t2684*_t83 + _t2686*_t905 + _t2688*_t321 + _t2688*_t991 + 0.2e1*_t276*_t949 + _t321*_t905 + _t47*(_hc5[15]*_t17*_t2665 + _hc5[70]*(-_t1000*_t2689 - _t2070*_t998 + _t2072*_t326 + _t2072*_t914 + _t2123 - _t2125*_t949 + _t2126*_t2683 - 0.56e2 / 0.27e2*_t2324 + _t2519*_t949 + _t2521*_t2686 + _t2521*_t321 + _t2521*_t991 + _t2671*_t676*_t94 + _t2684*_t327 + _t2685*_t676 + _t2687*_t676 - _t2689*_t999) + _t1001*_t2596 + _t1004*_t2663 - _t108*(-_hc5[25]*_t995 + _t1002*_t996 - _t108*(_hc5[31]*_t322 - _t108*(-_hc5[34]*_t108 + _hc5[89]*_t110) + _t110*_t2600 + _t2691) + _t110*_t2602 + _t2690 + _t912*_t997) + _t110*_t2603 - _t17*_t2646*_t323 + 0.3e1*_t328*_t913) + _t904*_t949 + _t905*_t991)) + 0.8e1*_t247*_t291 - _t2643 - 0.20e2 / 0.3e1*_t2664*_t99 - 0.16e2 / 0.3e1*_t2692*_t959 + (0.320e3 / 0.9e1)*_t297*_t303*tb - 1.7212499999999999*_t309*_t974 - _t39*_t438*_t989 - 0.1120e4 / 0.27e2*_t428*_t96 + 0.4e1*_t859*_t95;
  const double d4F_dna3_dgaa = -_t1017*_t1100 + 0.3e1*_t1035 + 0.3e1*_t1036 - _t1049*_t2857 - _t1062*_t691 - _t1074*_t2145 - _t1084*_t2144 + (0.14e2 / 0.3e1)*_t116*_t177 - _t127*_t2141 - _t168*_t2858 - _t1712*_t214 + 0.57374999999999998*_t186*_t2839 - 0.86062499999999997*_t190*gaa + _t2*(0.2e1*_t1034*_t151 + (0.80e2 / 0.9e1)*_t1049*_t179*ta + (0.56e2 / 0.9e1)*_t1062*_t12*_t177 + (0.56e2 / 0.9e1)*_t1074*_t232*_t25 + (0.4e1 / 0.9e1)*_t1084*_t20*_t53*_t8 + 0.1434375*_t1100*_t32*_t39*_t91 + (0.28e2 / 0.9e1)*_t115*_t168*_t177 - _t116*_t2832 + 0.57374999999999998*_t127*_t32*_t39*_t681 - _t154*(_t1030*_t151 + _t1045*_t1428 + _t1058*_t197 - _t154*(_t2732*_t63 - _t2772*_t66 - _t2793*_t424 - _t2799 - _t2807) - _t155*_t2815 + _t2737*_t63 - _t2777*_t66 - _t2798*_t424 + _t2808 + _t2817 + _t2818 - _t359*_t538) - _t155*(_hc6[230]*_t1093 + _t1032*_t151 + _t1047*_t1428 + _t1060*_t197 - _t154*_t2815 - _t155*(-_hc6[304]*_t359 + _t2740*_t63 - _t2780*_t66 - _t2826*_t424 - _t2835) + _t2742*_t63 - _t2782*_t66 - _t2828*_t424 + _t2837 + _t2838 - _t359*_t542) - _t1889*_t355 - _t2041*_t2839 + 0.28687499999999999*_t214*_t32*_t91*gaa - _t2141*_t362 - _t2851*_t648 - _t2852 - _t2856 + 1.1475*_t32*_t37*_t681*gaa + _t350*_t499 - _t353*_t622 - _t359*_t544 - _t424*(_t1023*_t151 + _t1038*_t197 + _t1040*_t1428 + _t1077*_t466 - _t154*_t2798 - _t155*_t2828 + _t2717*_t63 - _t2758*_t66 + _t2830 + _t2831 - _t359*_t529 - _t424*(-_hc6[42]*_t359 + _t2709*_t63 - _t2750*_t66 - _t2823 - _t424*(_hc6[44]*_t339 + _t2819))) + _t63*(_hc6[146]*_t1093 + _t1019*_t151 + _t1021*_t197 + _t1023*_t1428 - _t154*_t2737 - _t155*_t2742 - _t2717*_t424 - _t2727*_t66 + _t2745 + _t2746 - _t359*_t511 + _t63*(-_hc6[192]*_t359 + _t2694*_t63 - _t2696*_t66 - _t2698*_t424 - _t2705)) - _t66*(_hc6[55]*_t1093 + _t1021*_t151 + _t1038*_t1428 + _t1053*_t197 - _t154*_t2777 - _t155*_t2782 + _t2727*_t63 - _t2758*_t424 + _t2784 + _t2785 - _t359*_t533 - _t66*(-_hc7[65]*_t359 + _t2719*_t63 - _t2748*_t424 - _t2760*_t66 - _t2767)) - _t81*my_piecewise3(_t34, 0, _t1099*_t621 + _t1322*_t499 + _t151*_t2841 + _t2840*_t606 + _t2841*_t611 + _t2842*_t613 + _t2843*_t620 + _t36*(-0.140e3 / 0.27e2*_hc2[25]*_t1681 + _t1095*_t624 + _t1098*_t625 + _t115*_t178*_t199 - _t125*_t2832 + _t2078*_t339 - _t359*_t641 - _t66*(_hc2[25]*_t1093 + _hc2[31]*_t1091 + _t2082*_t339 + _t2846*_t77 - _t359*_t636 - _t66*(-_hc2[31]*_t359 - _hc2[34]*_t357 + (0.1e1 / 0.2e1)*_hc2[89]*_t115*_t13*_t77)) + _t77*(_t2086*_t339 - _t2846*_t66 + _t2847 + _t2848 - _t359*_t639 + _t77*((0.1e1 / 0.2e1)*_hc2[123]*_t115*_t13*_t77 - _t2849 - _t2850))))) + _t2028*_t353 + _t2140*_t355 + _t2861 + _t2864 + _t362*_t39*_t699;
  const double d4F_dna3_dgab = 0.3e1*_t1125 - _t1129*_t2857 - _t1133*_t691 - _t1136*_t2145 + 0.3e1*_t1137 - _t1140*_t2144 + _t1142*_t2028 + _t1144*_t2140 - _t118*_t174*_t693 + _t2*(_hc6[161]*_t118*_t23*_t499 - _t1121*_t569 + 0.2e1*_t1124*_t151 + (0.80e2 / 0.9e1)*_t1129*_t179*ta + (0.56e2 / 0.9e1)*_t1133*_t12*_t177 + (0.56e2 / 0.9e1)*_t1136*_t232*_t25 + (0.4e1 / 0.9e1)*_t1140*_t20*_t53*_t8 + (0.56e2 / 0.9e1)*_t118*_t174*_t232 - _t154*(-_t1121*_t559 - _t154*(_hc6[181]*_t118*_t23*_t63 - _t2003*_t341 - _t2004*_t341 - _t2896) - _t155*_t2898 + _t2002*_t341 + _t2006*_t341 + _t2007*_t341 + _t2874*_t63 - _t2887*_t66 - _t2895*_t424 + _t2899) - _t155*(-_t1121*_t567 - _t154*_t2898 - _t155*(_hc6[320]*_t118*_t23*_t63 - _t2018*_t341 - _t2019*_t341 - _t2912) + _t2015*_t341 + _t2016*_t341 + _t2017*_t341 + _t2876*_t63 - _t2889*_t66 - _t2908*_t424 + _t2913) - _t2013*_t341 - _t2014*_t341 - _t2918 - _t424*(-_t1121*_t553 - _t154*_t2895 - _t155*_t2908 + _t1927*_t341 + _t1940*_t341 + _t1941*_t341 + _t2870*_t63 - _t2884*_t66 + _t2911 - _t424*(_hc6[166]*_t118*_t23*_t63 - _t1928*_t341 - _t1929*_t341 - _t2903)) + _t63*(-_t1121*_t516 - _t154*_t2874 - _t155*_t2876 + _t1857*_t341 + _t1868*_t341 + _t1869*_t341 - _t2870*_t424 - _t2872*_t66 + _t2879 + _t63*(_hc6[208]*_t118*_t23*_t63 - _t1836*_t341 - _t1837*_t341 - _t2865)) - _t66*(-_t1121*_t538 - _t154*_t2887 - _t155*_t2889 + _t1982*_t341 + _t1987*_t341 + _t1988*_t341 + _t2872*_t63 - _t2884*_t424 + _t2891 - _t66*(_hc6[175]*_t118*_t23*_t63 - _t1975*_t341 - _t1976*_t341 - _t2885))) + _t2919;
  const double d4F_dna3_dgbb = 0.3e1*_t1157 + 0.3e1*_t1158 - _t1169*_t2857 - _t1177*_t691 - _t1185*_t2145 - _t1191*_t2144 - _t1198*_t702 - _t1753*_t229 + _t2*(0.2e1*_t1156*_t151 + (0.80e2 / 0.9e1)*_t1169*_t179*ta + (0.56e2 / 0.9e1)*_t1177*_t12*_t177 + (0.56e2 / 0.9e1)*_t1185*_t232*_t25 + (0.4e1 / 0.9e1)*_t1191*_t20*_t53*_t8 - _t154*(_t1153*_t151 + _t1165*_t1428 + _t1174*_t197 - _t154*(_t2944*_t63 - _t2986 - _t2987 - _t2990) - _t155*_t2995 + _t2817 + _t2947*_t63 - _t2971*_t66 - _t2985*_t424 + _t2996) - _t155*(_t1154*_t151 + _t1167*_t1428 + _t1175*_t197 - _t154*_t2995 - _t155*(_t2948*_t63 - _t2972*_t66 - _t3002*_t424 - _t3006) + _t2837 + _t2950*_t63 - _t2974*_t66 - _t3004*_t424 + _t3007) - _t1889*_t381 - _t2852 - _t3017*_t679 - _t3020 + _t378*_t499 - _t379*_t622 - _t424*(_t1151*_t151 + _t1160*_t197 + _t1162*_t1428 - _t154*_t2985 - _t155*_t3004 + _t2830 + _t2936*_t63 - _t2961*_t66 + _t3005 - _t424*(_t2930*_t63 - _t2955*_t66 - _t3000 - _t424*(_t2819 + _t2997))) + _t63*(_t1148*_t151 + _t1149*_t197 + _t1151*_t1428 - _t154*_t2947 - _t155*_t2950 + _t2745 - _t2936*_t424 - _t2941*_t66 + _t2951 + _t63*(_t2920*_t63 - _t2921*_t66 - _t2923*_t424 - _t2926)) - _t66*(_t1149*_t151 + _t1160*_t1428 + _t1172*_t197 - _t154*_t2971 - _t155*_t2974 + _t2784 + _t2941*_t63 - _t2961*_t424 + _t2975 - _t66*(_t2937*_t63 - _t2953*_t424 - _t2962*_t66 - _t2965)) - _t90*my_piecewise3(_t45, 0, _hc5[123]*_t1193*_t654 + _hc5[80]*_t228*_t3014 + _t1194*_t3014 + _t1197*_t678 + _t136*_t2103 + _t136*_t2104 + _t216*_t3009 + _t228*_t3016 + _t3009*_t652 + _t3013*_t657 + _t3013*_t660 + _t3016*_t667)) + _t2028*_t379 + _t2140*_t381 + _t2861 + _t3021;
  const double d4F_dna2_dnb_dgaa = (0.14e2 / 0.9e1)*_hc6[35]*_t115*_t177 + 0.4e1*_t1*_t148*_t350 + _t1034*_t63 + 0.19125*_t105*_t32*_t91*gaa - _t1051 - _t1063 - _t1075 - _t1076 - _t1085 - _t1087 - _t1089 - _t1101 - _t1103 - _t1113*_t1229 + (0.28e2 / 0.9e1)*_t12*_t177*_t353 - _t1238*_t711 + 0.2e1*_t1246*_t63 + _t151*_t350 + (0.40e2 / 0.9e1)*_t179*_t355*ta + _t2*(_t1034*_t150 + _t1074*_t521 + _t1084*_t522 + _t1093*_t255 + _t1214*_t1428 + _t1222*_t197 + _t1229*_t522 + _t1238*_t521 + _t1246*_t151 + _t1253*_t789 - _t154*((0.14e2 / 0.9e1)*_hc6[105]*_t118*_t232 + 0.2e1*_t1*_t1030*_t148 + (0.28e2 / 0.9e1)*_t1069*_t232*_t25 + (0.2e1 / 0.9e1)*_t1072*_t20*_t53*_t8 + _t3048*_t63 - _t3079*_t424 - _t3100*_t66 - _t3102 - _t3110 - _t3117 - _t359*_t756) - _t155*((0.14e2 / 0.9e1)*_hc6[245]*_t118*_t232 + 0.2e1*_t1*_t1032*_t148 + (0.28e2 / 0.9e1)*_t1072*_t232*_t25 + (0.2e1 / 0.9e1)*_t1082*_t20*_t53*_t8 + _t3040*_t63 - _t3071*_t424 - _t3092*_t66 - _t3118 - _t3124 - _t3125 - _t359*_t758) - _t2524*_t3127 + _t272*_t3126 - _t2851*_t850 - _t2854 - _t2855 + _t3131 + _t350*_t717 - _t359*_t760 - _t397*_t721 - _t424*((0.14e2 / 0.9e1)*_hc6[74]*_t118*_t232 + 0.2e1*_t1*_t1023*_t148 + (0.28e2 / 0.9e1)*_t1045*_t232*_t25 + (0.2e1 / 0.9e1)*_t1047*_t20*_t53*_t8 + _t3028*_t63 - _t3056 - _t3065*_t66 - _t3072 - _t3080 - _t359*_t736 - _t424*(-_t108*(_hc6[50]*_t339 + _t3057) - _t1468*(_t3058 + _t3059) + _t2709*_t95 - _t2823)) + _t63*((0.14e2 / 0.9e1)*_hc6[161]*_t118*_t232 + 0.2e1*_t1*_t1019*_t148 + (0.28e2 / 0.9e1)*_t1030*_t232*_t25 + (0.2e1 / 0.9e1)*_t1032*_t20*_t53*_t8 - _t3022 - _t3028*_t424 - _t3034*_t66 - _t3041 - _t3049 + _t3055*_t63 - _t359*_t749) - _t66*((0.14e2 / 0.9e1)*_hc6[90]*_t118*_t232 + 0.2e1*_t1*_t1021*_t148 + (0.28e2 / 0.9e1)*_t1058*_t232*_t25 + (0.2e1 / 0.9e1)*_t1060*_t20*_t53*_t8 + _t3034*_t63 - _t3065*_t424 - _t3081 - _t3093 - _t3101 - _t359*_t752 - _t66*(-_t108*_t3083 - _t1468*_t3086 + _t2719*_t95 - _t2767)) - _t81*my_piecewise3(_t34, 0, _t1090*_t1250 + _t1099*_t263 + _t1252*_t70 + _t1322*_t717 + _t150*_t2842 + _t151*_t3130 + _t2840*_t845 + _t3129*_t818 + _t36*(_t103*_t2847 + _t103*_t2848 + _t1098*_t270 + _t2286*_t339 + _t2293*_t339 - _t359*_t832 - _t66*(-_t103*_t2844 - _t103*_t2845 + _t2287*_t339 + _t2288*_t339) + _t77*(-_t103*_t2849 - _t103*_t2850 + _t2290*_t339 + _t2291*_t339)) + _t361*_t896 + _t396*_t825*_t827)) + (0.2e1 / 0.3e1)*_t20*_t347*_t53*_t8 + (0.28e2 / 0.3e1)*_t232*_t25*_t344 - _t3133 - _t3134 - _t3135 - _t3136 - _t3137 - _t3138 + 0.095625000000000002*_t32*_t362*_t39*_t91 + 0.095625000000000002*_t32*_t39*_t397*_t91 + 0.19125*_t32*_t79*_t91*gaa;
  const double d4F_dna2_dnb_dgab = -_t1113*_t1264 + _t1141 - _t1262*_t711 + _t2*(-_t1121*_t782 + _t1124*_t150 + _t1136*_t521 + _t1140*_t522 + _t1254*_t151 + _t1256*_t1428 + _t1258*_t197 + _t1262*_t521 + _t1264*_t522 - _t154*(_hc6[176]*_t3141 - _t3142*_t424 - _t3146*_t66 + _t3152*_t63 + _t3153) - _t155*(_hc6[281]*_t3141 - _t3143*_t424 - _t3147*_t66 + _t3149*_t63 + _t3151) + _t174*_t2877 + _t2243*_t341 + _t287*_t2877 - _t2915 - _t2916 - _t2917 - _t424*(_hc6[164]*_t3141 + _t3139*_t63 - _t3140*_t66 + _t3144 - _t424*(_hc6[166]*_t118*_t23*_t95 - _t2196*_t341 - _t2197*_t341 - _t2903)) + _t63*(_hc6[197]*_t3141 - _t3139*_t424 - _t3145*_t66 + _t3154*_t63 + _t3155) - _t66*(_hc6[171]*_t3141 - _t3140*_t424 + _t3145*_t63 + _t3148 - _t66*(_hc6[175]*_t118*_t23*_t95 - _t2227*_t341 - _t2228*_t341 - _t2885))) - _t287*_t3156 + _t2919 + _t3158;
  const double d4F_dna2_dnb_dgbb = 0.4e1*_t1*_t148*_t378 - _t1113*_t1301 + 0.095625000000000002*_t113*_t386*_t43*_t50 + 0.19125*_t113*_t43*_t88*gbb + _t1156*_t63 - _t1171 - _t1178 - _t1186 - _t1192 - _t1199 + (0.28e2 / 0.9e1)*_t12*_t177*_t379 - _t1201 + 0.2e1*_t1269*_t63 - _t1297*_t711 + _t151*_t378 + (0.40e2 / 0.9e1)*_t179*_t381*ta + _t2*(_t1156*_t150 + _t1185*_t521 + _t1191*_t522 + _t1198*_t723 + _t1269*_t151 + _t1277*_t1428 + _t1282*_t197 + _t1297*_t521 + _t1301*_t522 - _t154*(_t1153*_t150 + _t3176*_t63 - _t3199*_t424 - _t3215*_t66 + _t3233) - _t155*(_t1154*_t150 + _t3179*_t63 - _t3205*_t424 - _t3218*_t66 + _t3237) + _t2478*_t307*gbb - _t3017*_t817 - _t3018 - _t3019 + _t3131 + _t378*_t717 - _t424*(_t1151*_t150 + _t3167*_t63 - _t3191*_t66 + _t3207 - _t424*(-_t108*_t3184 - _t1468*(_t3059 + _t3185) + _t2930*_t95 - _t3000 - _t3182)) + _t63*(_t1148*_t150 + _t3161*_t63 - _t3167*_t424 - _t3170*_t66 + _t3181) - _t66*(_t1149*_t150 + _t3170*_t63 - _t3191*_t424 + _t3220 - _t66*(-_hc8[61]*_t408 - _t108*_t3208 - _t1468*_t3209 + _t2937*_t95 - _t2965)) - _t90*my_piecewise3(_t45, 0, _t106*_t228*_t385 + _t1195*_t1288 + _t1196*_t1285*_t86 + _t1196*_t221*_t282 + _t1197*_t816 - _t1283*_t129*_t18*_t3012 + _t1288*_t2518 + _t136*_t2302 + _t136*_t2304 + _t136*_t2305 + _t220*_t3242 + _t2512*_t3015 - _t3008*_t3239 + _t3015*_t795 + _t3240*_t671 + _t3241*_t674)) + (0.2e1 / 0.3e1)*_t20*_t376*_t53*_t8 + (0.28e2 / 0.3e1)*_t232*_t25*_t375 - _t3138 - _t3243 - _t3244 - _t3245 - _t3246;
  const double d4F_dna_dnb2_dgaa = _t105*_t3126 + 0.2e1*_t1246*_t63 + _t1330 + _t2*(0.4e1*_t1*_t1246*_t148 + 0.047812500000000001*_t1328*_t32*_t39*_t91 - _t149*_t350 - _t2851*_t903 + 0.095625000000000002*_t319*_t32*_t91*gaa + _t3259*_t63 - _t3308 - _t350*_t497 - _t359*_t868 - _t424*(_t1023*_t291 - _t108*(-_t108*(_hc7[53]*_t339 + _t3277) - _t1468*_t3275 - _t154*_t3075 - _t155*_t3067 + _t3024*_t95 - _t3276) + _t1209*_t322 + _t1212*_t2335 - _t1468*(-_t108*_t3275 - _t1468*(_t3271 + _t3272) - _t154*_t3078 - _t155*_t3070 + _t3027*_t95 - _t3270) + _t2831 + _t3028*_t95 - _t3072 - _t3080 + _t3206) - _t66*(_t1021*_t291 - _t108*(-_t108*_t3269 - _t1468*_t3266 - _t154*_t3096 - _t155*_t3088 + _t3030*_t95 - _t3267) + _t1217*_t322 + _t1220*_t2335 - _t1468*(-_t108*_t3266 - _t1468*_t3263 - _t154*_t3099 - _t155*_t3091 + _t3033*_t95 - _t3260) + _t2785 + _t3034*_t95 - _t3093 - _t3101 + _t3219) - _t81*my_piecewise3(_t34, 0, -_hc0[5]*_t1249*_t148 - _hc0[5]*_t3128*_t3278 + _t102*_t1252 + _t1248*_t3281 + _t1325*_t395*_t70 + _t1326*_t896 + _t2840*_t892 + _t2841*_t291 + _t2842*_t894 + _t2843*_t895 + _t3129*_t890 + _t318*_t396*_t70 + _t36*(-_t1096*_t318 - _t1097*_t318 + _t2291*_t3280 + _t2501*_t339 + _t2502*_t339 + _t2503*_t339 - _t2849*_t313 - _t2850*_t313))) - _t3133 - _t3134 - _t3135 - _t3136 - _t3137 + _t3310 + _t350*_t610 + _t397*_t789;
  const double d4F_dna_dnb2_dgab = _t1342 + _t2*(-0.6e1*_hc6[161]*_t118*_t2274 + 0.4e1*_t1*_t1254*_t148 - _t1261 + _t3316*_t63 - _t3335 - _t424*(-_t108*(_hc6[169]*_t118*_t23*_t95 - _t2406*_t341 - _t2407*_t341 - _t3323 - _t3324 - _t3325) - _t1468*(_hc6[165]*_t118*_t23*_t95 - _t2401*_t341 - _t2402*_t341 - _t3320 - _t3321 - _t3322) + _t2400*_t341 + _t2411*_t341 + _t2412*_t341 + _t3139*_t95 + _t3144) - _t66*(-_t108*(-_hc6[118]*_t365 + _hc6[174]*_t118*_t23*_t95 - _hc6[258]*_t1122 - _hc6[96]*_t1121 - _t2437*_t341 - _t2438*_t341) - _t1468*(_hc6[172]*_t118*_t23*_t95 - _t2432*_t341 - _t2433*_t341 - _t3317 - _t3318 - _t3319) + _t2431*_t341 + _t2440*_t341 + _t2441*_t341 + _t3145*_t95 + _t3148)) + _t3158 + _t3336;
  const double d4F_dna_dnb2_dgbb = 0.2e1*_t1270 + _t1359*_t386 + _t1371 + _t2*(0.4e1*_t1*_t1269*_t148 + 0.095625000000000002*_t113*_t1290*_t43*_t50 + 0.19125*_t113*_t283*_t43*gbb - _t149*_t378 - _t2525*_t3354 - _t3017*_t919 + _t3342*_t63 - _t3374 - _t378*_t497 - _t386*_t43*_t888 - _t424*(-_t108*(-_t108*_t3352 - _t1468*_t3349 - _t154*_t3194 - _t155*_t3202 + _t3164*_t95 - _t3276 - _t3350) + _t1151*_t291 + _t1273*_t322 + _t1275*_t2335 - _t1468*(-_t108*_t3349 - _t1468*(_t3272 + _t3347) - _t154*_t3197 - _t155*_t3204 + _t3166*_t95 - _t3270 - _t3346) + _t3167*_t95 + _t3207 + _t3353 - _t408*_t882) - _t66*(_hc6[45]*_t1365 - _t108*(-_hc7[51]*_t408 - _t108*_t3345 - _t1468*_t3344 - _t154*_t3211 - _t155*_t3216 + _t3168*_t95 - _t3267) + _t1149*_t291 + _t1279*_t322 + _t1280*_t2335 - _t1468*(-_hc6[46]*_t408 - _t108*_t3344 - _t1468*_t3343 - _t154*_t3213 - _t155*_t3217 + _t3169*_t95 - _t3260) + _t3170*_t95 + _t3220 - _t408*_t866) - _t90*my_piecewise3(_t45, 0, _hc3[5]*_t1284*_t148 + _hc3[5]*_t3238*_t3278 - _hc3[9]*_t3239*_t94 + _t1196*_t2597 + _t1197*_t918 + _t1286*_t1288 + _t1288*_t1289 + _t136*_t2509 + _t1368*_t911 - _t150*_t3240 + _t274*_t3241 + _t3009*_t321 + _t3355*_t906 + _t3355*_t908 + _t3357*_t668)) + _t257*_t3375 - _t3243 - _t3244 - _t3245 - _t3246 + _t3376 + _t378*_t610;
  const double d4F_dnb3_dgaa = _t1013*_t1331 - _t1017*_t1328 + 0.3e1*_t1304 + 0.3e1*_t1305 - _t1314*_t3395 - _t1320*_t3396 - _t1712*_t319 + _t2*(-_t108*(-_t108*(-_t108*(_hc10[54]*_t339 + _t3386) - _t1468*_t3383 - _t154*_t3293 - _t155*_t3305 + _t3257*_t95 - _t3385) + _t1224*_t522 + _t1233*_t521 + _t1241*_t291 + _t1313*_t2335 + _t1319*_t322 - _t1468*_t3384 - _t154*_t3294 - _t155*_t3306 + _t3258*_t95 + _t3387) + 0.2e1*_t1246*_t291 + (0.80e2 / 0.9e1)*_t1314*_t303*tb + (0.56e2 / 0.9e1)*_t1320*_t17*_t301 - _t1468*(-_t108*_t3384 + _t1227*_t522 + _t1236*_t521 + _t1244*_t291 + _t1309*_t2335 + _t1313*_t322 - _t1468*(-_t108*_t3380 - _t1468*(_t3389 + _t3390) - _t154*_t3285 - _t155*_t3298 + _t3250*_t95 - _t3388) - _t154*_t3289 - _t155*_t3302 + _t3254*_t95 + _t3391) - _t2538*_t392 - _t2851*_t989 + _t3259*_t95 - _t3308 + _t350*_t950 - _t389*_t995 - _t81*my_piecewise3(_t34, 0, (0.3e1 / 0.4e1)*_hc0[5]*_t291*_t3281 + _hc2[123]*_t1324*_t978 + _hc2[80]*_t1323*_t3392*_t825 + _hc2[80]*_t318*_t3393 + _t1322*_t950 + _t1325*_t3393 + _t1327*_t988 + _t2840*_t976 + _t291*_t3130 + _t3130*_t977 + _t318*_t3394 + _t3394*_t985)) + _t3310 + _t3397*_t392;
  const double d4F_dnb3_dgab = 0.3e1*_t1334 - _t1337*_t3395 - _t1340*_t3396 + 0.3e1*_t1341 + _t1344*_t2663 + _t1346*_t3397 + _t2*(_hc6[161]*_t118*_t23*_t950 - _t108*(_hc6[111]*_t1116 + _hc6[251]*_t2890 + _hc6[80]*_t2877 - _t108*(-_hc6[114]*_t365 + _hc6[170]*_t118*_t23*_t95 - _hc6[254]*_t1122 - _hc6[86]*_t1121 - _t2612*_t341 - _t2613*_t341) - _t1121*_t931 - _t1468*_t3401 - _t154*_t3329 - _t155*_t3334 + _t2604*_t341 + _t2605*_t341 + _t2606*_t341 + _t3315*_t95) + 0.2e1*_t1254*_t291 + (0.80e2 / 0.9e1)*_t1337*_t303*tb + (0.56e2 / 0.9e1)*_t1340*_t17*_t301 - _t1468*(_hc6[71]*_t2877 - _t108*_t3401 - _t1121*_t926 - _t1468*(_hc6[163]*_t118*_t23*_t95 - _t2620*_t341 - _t2621*_t341 - _t3404 - _t3405 - _t3406) - _t154*_t3328 - _t155*_t3333 + _t2616*_t341 + _t2617*_t341 + _t2619*_t341 + _t3314*_t95 + _t3402 + _t3403) - _t2626*_t341 - _t2627*_t341 + _t3316*_t95 - _t3335) + _t3336;
  const double d4F_dnb3_dgbb = 0.57374999999999998*_t113*_t3412 + (0.14e2 / 0.3e1)*_t130*_t301 + 0.3e1*_t1347 + 0.3e1*_t1348 - _t1352*_t3395 - _t1356*_t3396 - _t1361*_t2574 - _t1369*_t702 + _t1475*_t410*_t722 - _t1753*_t330 + _t2*(-_t1006*_t3017 + 0.57374999999999998*_t1007*_t137*_t43*_t50 + 1.1475*_t1007*_t43*_t48*gbb - _t108*(_hc6[25]*_t1365 - _t108*(-_hc8[31]*_t408 - _t108*_t3410 - _t1468*_t3408 - _t154*_t3366 - _t155*_t3372 + _t3340*_t95 - _t3385) + _t1266*_t291 + _t1292*_t521 + _t1298*_t522 + _t1351*_t2335 + _t1355*_t322 - _t1468*_t3409 - _t154*_t3368 - _t155*_t3373 + _t3341*_t95 + _t3387 - _t408*_t958) + 0.1434375*_t113*_t1369*_t43*_t50 + 0.28687499999999999*_t113*_t330*_t43*gbb + 0.2e1*_t1269*_t291 + (0.28e2 / 0.9e1)*_t129*_t300*_t301 - _t130*_t3411 + (0.80e2 / 0.9e1)*_t1352*_t303*tb + (0.56e2 / 0.9e1)*_t1356*_t17*_t301 - _t1468*(-_t108*_t3409 + _t1267*_t291 + _t1294*_t521 + _t1299*_t522 + _t1349*_t2335 + _t1351*_t322 + _t1357*_t479 - _t1468*(-_hc6[17]*_t408 - _t108*_t3407 - _t1468*(_hc6[18]*_t374 + _t3390) - _t154*_t3359 - _t155*_t3369 + _t3337*_t95 - _t3388) - _t154*_t3363 - _t155*_t3371 + _t3339*_t95 + _t3391 - _t408*_t955) - _t2538*_t404 - _t2574*_t410*_t43 - _t2666*_t3412 + _t3342*_t95 - _t3374 + _t378*_t950 - _t401*_t995 - _t408*_t959 - _t90*my_piecewise3(_t45, 0, _t1000*_t3413 + _t136*_t2591 + _t136*_t2592 + _t1368*_t994 + _t3240*_t993 + _t3241*_t992 + _t3413*_t999 + _t47*(-0.140e3 / 0.27e2*_hc5[25]*_t1699 - _t1004*_t408 - _t108*(_hc5[25]*_t1365 + _hc5[31]*_t1363 - _t1002*_t408 - _t108*(-_hc5[31]*_t408 - _hc5[34]*_t406 + (0.1e1 / 0.2e1)*_hc5[89]*_t110*_t129*_t18) + _t110*_t3356 + _t2691*_t374) + _t110*_t3357 + _t1288*_t997 + _t129*_t302*_t323 - _t135*_t3411 + _t1367*_t996 + _t2690*_t374))) + _t2663*_t401 - _t300*_t3414 - 0.86062499999999997*_t310*gbb + _t3376 + _t3397*_t404;
  const double d4F_dna3_dta = 0.3e1*_t1380 + 0.3e1*_t1381 - _t1383*_t2857 - _t1385*_t691 - _t1389*_t2145 + (0.40e2 / 0.3e1)*_t1392*ta - _t1395*_t2144 + _t1397*_t3466 - _t1398*_t3467 + _t2*(_hc6[130]*_t27*_t499 - 0.440e3 / 0.27e2*_hc6[9]*_t3458*ta + (0.56e2 / 0.9e1)*_t12*_t1385*_t177 + 0.2e1*_t1379*_t151 + (0.80e2 / 0.9e1)*_t1383*_t179*ta + (0.56e2 / 0.9e1)*_t1389*_t232*_t25 + 0.86062499999999997*_t139*_t189*_t39*_t79 + 0.047812500000000001*_t139*_t31*_t39*_t648 + (0.4e1 / 0.9e1)*_t1395*_t20*_t53*_t8 - 0.28687499999999999*_t1398*_t700 - _t140*_t3461*_t681 - _t154*(-_t154*(_hc6[178]*_t27*_t63 - _t3444 - _t3445 - _t3446 - _t556) - _t155*_t3452 + _t3423*_t63 - _t3435*_t66 + _t3439 - _t3443*_t424 + _t3447 + _t3448 + _t3453 - _t554 + _t561) - _t155*(_hc6[217]*_t3425 + _hc6[233]*_t3424 - _t154*_t3452 - _t155*(-_hc6[299]*_t1377 - _hc6[306]*_t1376 + _hc6[317]*_t27*_t63 - _t3459 - _t597) + _t1962*_t27 + _t3427*_t63 - _t3437*_t66 - _t3456*_t424 + _t3460 - _t595 + _t596) + (0.80e2 / 0.9e1)*_t163*_t179 - 0.280e3 / 0.27e2*_t1683*_t413 - _t3464 - _t424*(_hc6[12]*_t3425 + _t1390*_t1680 - _t154*_t3443 - _t155*_t3456 + _t1951*_t27 + _t3417*_t63 - _t3430*_t66 + _t3457 - _t424*(_hc6[135]*_t27*_t63 - _hc6[14]*_t1377 - _hc6[44]*_t1376 - _t3454 - _t572) - _t577 + _t578) - _t587 - _t593 + _t63*(_hc6[133]*_t3425 + _hc6[149]*_t3424 - _t154*_t3423 - _t155*_t3427 + _t1876*_t27 - _t3417*_t424 - _t3419*_t66 + _t3428 - _t508 + _t517 + _t63*(-_hc6[187]*_t1377 - _hc6[194]*_t1376 + _hc6[205]*_t27*_t63 - _t3415 - _t500)) - _t66*(_hc6[42]*_t3425 + _hc6[58]*_t3424 - _t154*_t3435 - _t155*_t3437 + _t1904*_t27 + _t3419*_t63 - _t3430*_t424 + _t3438 - _t530 + _t539 - _t66*(_hc6[158]*_t27*_t63 - _hc6[60]*_t1377 - _hc7[67]*_t1376 - _t3431 - _t531))) + _t214*_t3465 + _t3468 + (0.28e2 / 0.3e1)*_t413*_t681 - _t690 + _t696;
  const double d4F_dna3_dtb = 0.3e1*_t1411 + 0.3e1*_t1413 - _t1417*_t2857 - _t1420*_t691 - _t1424*_t2145 - _t1426*_t2144 + _t1427*_t2028 + _t2*(_t1410*_t2060 + _t1417*_t2255 + _t1420*_t624 + _t1424*_t2328 + _t1426*_t2329 - _t1427*_t622 + _t1450*_t499 - _t154*(-_t154*(_hc6[177]*_t29*_t63 - _t3510 - _t3511 - _t3512) - _t155*_t3516 + _t3478*_t63 - _t3495*_t424 - _t3505*_t66 + _t3509 + _t3517 + _t3518 + _t3519) - _t155*(_hc6[215]*_t3482 + _hc6[231]*_t3481 + _hc6[267]*_t1412 - _t154*_t3516 - _t155*(-_hc6[298]*_t1408 - _hc6[305]*_t422 + _hc6[316]*_t29*_t63 - _t3520) + _t3480*_t63 - _t3498*_t424 - _t3507*_t66 + _t3521) - _t1889*_t423 + _t3524 - _t424*(_t1414*_t1428 - _t154*_t3495 - _t155*_t3498 + _t1689*_t197 + _t3472*_t63 + _t3484 - _t3490*_t66 + _t3500 - _t424*(_hc6[134]*_t29*_t63 - _hc6[43]*_t422 - _t3485*_t424 - _t3487)) + _t483*_t679 + _t63*(_hc6[131]*_t3482 + _hc6[147]*_t3481 + _hc6[183]*_t1412 - _t154*_t3478 - _t155*_t3480 - _t3472*_t424 - _t3474*_t66 + _t3483 + _t63*(-_hc6[186]*_t1408 - _hc6[193]*_t422 + _hc6[204]*_t29*_t63 - _t3469)) - _t66*(_hc6[147]*_t1412 + _hc6[56]*_t3481 + _t1428*_t1689 - _t154*_t3505 - _t155*_t3507 + _t3474*_t63 - _t3490*_t424 + _t3508 - _t66*(_hc6[157]*_t29*_t63 - _hc6[59]*_t1408 - _hc7[66]*_t422 - _t3501))) + _t2140*_t423 + _t229*_t3525 + _t3526;
  const double d4F_dna2_dnb_dta = -_t1113*_t1434 + _t1400 - _t1438*_t711 + _t2*(_t1379*_t150 + _t1389*_t521 + _t1395*_t522 + _t1428*_t1432 + _t1433*_t197 + _t1434*_t522 + _t1438*_t521 + _t1440*_t151 - _t154*((0.28e2 / 0.9e1)*_hc6[108]*_t232*_t25*_t27 + 0.2e1*_hc6[164]*_t1*_t148*_t27 + (0.2e1 / 0.9e1)*_hc6[248]*_t20*_t27*_t53*_t8 + _t3533*_t63 - _t3541*_t424 - _t3547*_t66 - _t3552 - _t3555 - _t776) - _t155*((0.28e2 / 0.9e1)*_hc6[248]*_t232*_t25*_t27 + 0.2e1*_hc6[269]*_t1*_t148*_t27 + (0.2e1 / 0.9e1)*_hc6[297]*_t20*_t27*_t53*_t8 + _t3529*_t63 - _t3537*_t424 - _t3543*_t66 - _t3556 - _t3557 - _t763) + _t2190*_t27 - _t272*_t3560 + _t3558*_t3559 + _t3561 - _t424*(0.2e1*_hc6[133]*_t1*_t148*_t27 + (0.2e1 / 0.9e1)*_hc6[217]*_t20*_t27*_t53*_t8 + (0.28e2 / 0.9e1)*_hc6[77]*_t232*_t25*_t27 + _t3527*_t63 - _t3536*_t66 - _t3538 - _t3542 - _t424*(_hc6[135]*_t27*_t95 - _t2191*_t27 - _t2192*_t27 - _t3454) - _t732) + _t471*_t850 + _t63*((0.28e2 / 0.9e1)*_hc6[164]*_t232*_t25*_t27 + 0.2e1*_hc6[185]*_t1*_t148*_t27 + (0.2e1 / 0.9e1)*_hc6[269]*_t20*_t27*_t53*_t8 - _t3527*_t424 - _t3528*_t66 - _t3530 - _t3534 + _t3535*_t63 - _t785) - _t66*(0.2e1*_hc6[149]*_t1*_t148*_t27 + (0.2e1 / 0.9e1)*_hc6[233]*_t20*_t27*_t53*_t8 + (0.28e2 / 0.9e1)*_hc6[93]*_t232*_t25*_t27 + _t3528*_t63 - _t3536*_t424 - _t3544 - _t3548 - _t66*(_hc6[158]*_t27*_t95 - _t2203*_t27 - _t2204*_t27 - _t3431) - _t750) + _t719 - _t747) + _t3468 + _t3564;
  const double d4F_dna2_dnb_dtb = -_t1113*_t1455 + _t1429 - _t1454*_t711 + _t2*(_t1410*_t150 + _t1424*_t521 + _t1426*_t522 + _t1428*_t1447 + _t1443*_t151 + _t1449*_t197 + _t1450*_t717 - _t1451*_t229 + _t1454*_t521 + _t1455*_t522 - _t154*(_hc6[162]*_t3570 + _t3573*_t63 - _t3583*_t424 - _t3590*_t66 + _t3598) - _t155*(_hc6[267]*_t3570 + _t3574*_t63 - _t3586*_t424 - _t3591*_t66 + _t3599) + _t3524 - _t424*(_hc6[131]*_t3570 + _t3568*_t63 - _t3580*_t66 + _t3587 - _t424*(_hc6[134]*_t29*_t95 - _t3487 - _t3576 - _t3577 - _t729)) + _t483*_t817 + _t63*(_hc6[183]*_t3570 + _t3565*_t63 - _t3568*_t424 - _t3569*_t66 + _t3575) - _t66*(_hc6[147]*_t3570 + _t3569*_t63 - _t3580*_t424 + _t3592 - _t66*(_hc6[157]*_t29*_t95 - _hc6[57]*_t1442 - _hc8[62]*_t427 - _t3501 - _t751))) + _t3526 + _t3602;
  const double d4F_dna_dnb2_dta = _t1462 + _t2*(0.4e1*_t1*_t1440*_t148 + 0.047812500000000001*_t139*_t31*_t39*_t903 + (0.4e1 / 0.9e1)*_t1434*_t20*_t53*_t8 + (0.56e2 / 0.9e1)*_t1438*_t232*_t25 - _t1441*_t319 - _t2375*_t27 - _t2376*_t27 - _t3464 + _t3605*_t63 - _t3615 - _t3618 - _t424*(-_t108*(_hc6[141]*_t27*_t95 - _t2394*_t27 - _t2395*_t27 - _t2396*_t27 - _t2397*_t27) - _t1468*(_hc6[134]*_t27*_t95 - _t2390*_t27 - _t2391*_t27 - _t2392*_t27 - _t2393*_t27) + _t2389*_t27 + _t2398*_t27 + _t2399*_t27 + _t3457 + _t3527*_t95 - _t3538 - _t3542) - _t66*(-_t108*(_hc6[154]*_t27*_t95 - _t2382*_t27 - _t2383*_t27 - _t2384*_t27 - _t2385*_t27) - _t1468*(_hc6[150]*_t27*_t95 - _t2378*_t27 - _t2379*_t27 - _t2380*_t27 - _t2381*_t27) + _t2377*_t27 + _t2386*_t27 + _t2387*_t27 + _t3438 + _t3528*_t95 - _t3544 - _t3548) - _t887) + _t3564 + _t3619;
  const double d4F_dna_dnb2_dtb = _t1479 + _t2*(0.4e1*_t1*_t1443*_t148 + 0.28687499999999999*_t143*_t309*_t50*_t88 + 0.047812500000000001*_t143*_t42*_t50*_t919 - _t1450*_t149 - _t1450*_t497 - _t283*_t3634 + _t3624*_t63 - _t3646 - _t424*(-_t108*(_hc6[140]*_t29*_t95 - _t2548*_t29 - _t3629 - _t3630 - _t3631 - _t877) - _t1468*(_hc6[132]*_t29*_t95 - _t2562*_t29 - _t3626 - _t3627 - _t3628 - _t870) + _t3568*_t95 + _t3587 + _t3625 + _t3632 + _t3633 - _t876 + _t884) - _t66*(_hc6[37]*_t3623 + _hc6[46]*_t3622 - _t108*(_hc6[153]*_t29*_t95 - _hc6[47]*_t1442 - _hc7[52]*_t427 - _t2566*_t29 - _t2567*_t29 - _t865) - _t1468*(_hc6[148]*_t29*_t95 - _hc6[38]*_t1442 - _hc6[47]*_t427 - _t2572*_t29 - _t2573*_t29 - _t860) + _t2571*_t29 + _t3569*_t95 + _t3592 - _t864 + _t867)) + _t3602 + _t3647;
  const double d4F_dnb3_dta = 0.3e1*_t1457 + 0.3e1*_t1458 - _t1459*_t3395 - _t1461*_t3396 + _t1463*_t2663 + _t1464*_t3397 + _t2*(_hc6[130]*_t27*_t950 - _t108*(-_t108*(_hc6[144]*_t27*_t95 - _t2551*_t27 - _t2552*_t27 - _t2553*_t27 - _t2554*_t27) - _t1468*_t3650 - _t154*_t3612 - _t155*_t3617 + _t2541*_t27 + _t2542*_t27 + _t2543*_t27 + _t2544*_t27 + _t2545*_t27 + _t3604*_t95) + _t1434*_t2329 + _t1438*_t2328 + _t1440*_t2678 + (0.80e2 / 0.9e1)*_t1459*_t303*tb + _t1461*_t996 - _t1468*(-_t108*_t3650 - _t1468*(_hc6[132]*_t27*_t95 - _t2560*_t27 - _t2561*_t27 - _t3648 - _t3649) - _t154*_t3609 - _t155*_t3616 + _t2555*_t27 + _t2556*_t27 + _t2557*_t27 + _t2558*_t27 + _t2559*_t27 + _t3603*_t95) - _t2564*_t27 - _t2565*_t27 + _t3561 + _t3605*_t95 - _t3615 - _t3618 + _t471*_t989) + _t319*_t3465 + _t3619;
  const double d4F_dnb3_dtb = (0.28e2 / 0.3e1)*_t1007*_t1470 - _t1010 + _t1015 + 0.3e1*_t1465 + 0.3e1*_t1466 - _t1467*_t3395 - _t1469*_t3396 + (0.40e2 / 0.3e1)*_t1473*tb + 0.86062499999999997*_t1476*_t50 - _t1822*_t3655 + _t2*(_hc6[127]*_t29*_t950 - 0.440e3 / 0.27e2*_hc6[2]*_t3652*tb + 0.047812500000000001*_t1006*_t143*_t42*_t50 - _t1007*_t144*_t3654 - _t108*(_hc6[17]*_t3623 + _hc6[26]*_t3622 - _t108*(_hc6[143]*_t29*_t95 - _hc6[27]*_t1442 - _hc8[32]*_t427 - _t2659*_t29 - _t2660*_t29 - _t957) - _t1468*_t3651 - _t154*_t3641 - _t155*_t3645 + _t2656*_t29 + _t2657*_t29 + _t2658*_t29 + _t3621*_t95 + _t951 - _t956) + 0.86062499999999997*_t112*_t143*_t309*_t50 - _t143*_t330*_t3653 + 0.2e1*_t1443*_t291 + (0.80e2 / 0.9e1)*_t1467*_t303*tb - _t1468*(_hc6[17]*_t3622 + _hc6[3]*_t3623 - _t108*_t3651 - _t1468*(_hc6[129]*_t29*_t95 - _hc6[18]*_t427 - _hc6[4]*_t1442 - _t2651*_t29 - _t2652*_t29 - _t963) - _t154*_t3638 - _t155*_t3644 + _t2648*_t29 + _t2649*_t29 + _t2650*_t29 + _t3620*_t95 + _t960 - _t967) + (0.56e2 / 0.9e1)*_t1469*_t17*_t301 - 0.280e3 / 0.27e2*_t1470*_t1701 + (0.80e2 / 0.9e1)*_t297*_t303 + _t3624*_t95 - _t3646 - _t969 - _t973) + _t330*_t3525 + _t3647;
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc6[35]*_t432*_t64 - _t1111*_t1507 - _t1112 - _t1143*_t1500 + 0.38250000000000001*_t127*_t32*_t91*gaa + 0.2e1*_t1495*_t63 - _t1497*_t236 - 0.8e1 / 0.3e1*_t1498 + _t2*(-_t1062*_t3132 - _t1088 - _t1100*_t1508 - _t1102 + (0.28e2 / 0.9e1)*_t115*_t177*_t353 + (0.28e2 / 0.9e1)*_t12*_t1497*_t177 + _t1495*_t151 + (0.40e2 / 0.9e1)*_t1500*_t179*ta + 0.095625000000000002*_t1507*_t32*_t39*_t91 - _t154*((0.1e1 / 0.3e1)*_hc6[90]*_t432*_t64 - _t1058*_t3132 + _t3666*_t63 - _t3678*_t66 - _t3685*_t424 - _t3695) - _t155*((0.1e1 / 0.3e1)*_hc6[230]*_t432*_t64 - _t1060*_t3132 + _t3669*_t63 - _t3681*_t66 - _t3701*_t424 - _t3707) + (0.1e1 / 0.3e1)*_t168*_t432*_t64 + 0.38250000000000001*_t32*_t362*_t91*gaa + 0.19125*_t32*_t79*_t91 - _t3656 - _t3696 - _t3703*_t433 - _t3708*_t603 - _t3716 - _t3717 - _t424*((0.1e1 / 0.3e1)*_hc6[39]*_t432*_t64 - _t1038*_t3132 + _t3662*_t63 - _t3674*_t66 - _t3702 - _t424*(-_hc6[42]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t2750 + (0.1e1 / 0.2e1)*_t118*_t23*_t2789 - _t3697)) - _t443*_t721 + _t63*((0.1e1 / 0.3e1)*_hc6[146]*_t432*_t64 - _t1021*_t3132 + _t3658*_t63 - _t3660*_t66 - _t3662*_t424 - _t3670) - _t66*((0.1e1 / 0.3e1)*_hc6[55]*_t432*_t64 - _t1053*_t3132 + _t3660*_t63 - _t3672*_t66 - _t3674*_t424 - _t3682) - _t81*my_piecewise3(_t34, 0, _t1090*_t1502 + _t1502*_t827 + _t1506*_t70 + _t36*(-_hc2[15]*_t3703*_t432 + _t1092*_t441 - _t1095*_t3132 + _t1503*_t199 + _t1504*_t197 + _t1505*_t212 - _t66*(_hc2[25]*_t1503 - _t1094*_t441 - _t3709*_t66 + _t3710*_t77) + _t77*(-_t1096*_t441 + _t3711 - _t3712 + _t3714)))) + 0.19125*_t32*_t37*_t91 + 0.095625000000000002*_t32*_t39*_t443*_t91 - _t362*_t3718*gaa - _t3720;
  const double d4F_dna2_dgaa_dgab = -_t1142*_t3132 - _t1143*_t1523 + 0.2e1*_t1520*_t63 - _t1521*_t236 + _t2*(-_t1133*_t359 + _t1428*_t1523 + _t151*_t1520 + _t1521*_t197 - _t154*(-_t2799*_t341 + _t3728*_t63 - _t3738*_t424 - _t3745*_t66 - _t3751) - _t155*(-_t2809*_t341 + _t3729*_t63 - _t3741*_t424 - _t3746*_t66 - _t3756) + _t174*_t3754 + _t2808*_t341 - _t3696 - _t3752 + _t3758 - _t424*(-_t2786*_t341 + _t3725*_t63 - _t3733*_t66 - _t3742 - _t424*(_t2787*_t341 + _t3734 - _t3735)) + _t63*(-_t2728*_t341 + _t3721*_t63 - _t3722*_t66 - _t3725*_t424 - _t3730) - _t66*(-_t2768*_t341 + _t3722*_t63 - _t3733*_t424 - _t3743*_t66 - _t3747)) - _t3759;
  const double d4F_dna2_dgaa_dgbb = -_t1143*_t1528 + 0.2e1*_t1526*_t63 - _t1527*_t236 + _t2*(-_t1026*_t1074 - _t1026*_t1185 + _t1093*_t379 - _t1177*_t359 + _t1428*_t1528 + _t151*_t1526 + _t1527*_t197 - _t154*(_t3764*_t63 - _t3768*_t424 - _t3772*_t66 - _t3775 - _t3780) - _t155*(-_t1175*_t359 + _t3765*_t63 - _t3769*_t424 - _t3773*_t66 - _t3782) + _t174*_t3781 + _t3783 - _t424*(-_t1160*_t359 + _t3762*_t63 - _t3767*_t66 - _t3770 - _t424*(_t2955*_t339 + _t2978*_t342 - _t3697)) + _t63*(-_t1149*_t359 + _t3760*_t63 - _t3761*_t66 - _t3762*_t424 - _t3766) - _t66*(-_t1172*_t359 + _t3761*_t63 - _t3767*_t424 - _t3771*_t66 - _t3774)) - _t3132*_t379 - _t3784;
  const double d4F_dna2_dgab2 = -_hc6[108]*_t1143*_t1512 - _hc6[115]*_t1512*_t236 + 0.2e1*_hc6[176]*_t369*_t446*_t63 + (0.10e2 / 0.3e1)*_hc6[74]*_t23*_t434*_t67*ta + (0.8e1 / 0.3e1)*_hc6[90]*_t12*_t23*_t434*_t64 - 0.2e1*_t1546 + _t2*((0.40e2 / 0.9e1)*_hc6[108]*_t179*_t369*_t446*ta + (0.28e2 / 0.9e1)*_hc6[115]*_t12*_t177*_t369*_t446 + _hc6[176]*_t151*_t369*_t446 - _t1136*_t3156 - _t1487*_t546 - _t1487*_t560 - _t1487*_t562 - _t154*((0.5e1 / 0.3e1)*_hc6[108]*_t23*_t434*_t67*ta + (0.4e1 / 0.3e1)*_hc6[115]*_t12*_t23*_t434*_t64 + _hc6[181]*_t369*_t446*_t63 - _t1487*_t3791 - _t1512*_t2003 - _t1512*_t2004 - _t3792) - _t155*((0.5e1 / 0.3e1)*_hc6[248]*_t23*_t434*_t67*ta + (0.4e1 / 0.3e1)*_hc6[255]*_t12*_t23*_t434*_t64 + _hc6[286]*_t369*_t446*_t63 - _t1487*_t3797 - _t1512*_t2008 - _t1512*_t2009 - _t3798) + (0.4e1 / 0.3e1)*_t174*_t434*_t53 - _t3800 - _t424*(_hc6[178]*_t369*_t446*_t63 + (0.5e1 / 0.3e1)*_hc6[77]*_t23*_t434*_t67*ta + (0.4e1 / 0.3e1)*_hc6[93]*_t12*_t23*_t434*_t64 - _t1487*_t3793 - _t1512*_t1934 - _t1512*_t1935 - _t3796) + _t63*((0.5e1 / 0.3e1)*_hc6[164]*_t23*_t434*_t67*ta + (0.4e1 / 0.3e1)*_hc6[171]*_t12*_t23*_t434*_t64 + _hc6[202]*_t369*_t446*_t63 - _t1487*_t3785 - _t1512*_t1864 - _t1512*_t1865 - _t3788) - _t66*((0.4e1 / 0.3e1)*_hc6[100]*_t12*_t23*_t434*_t64 + _hc6[180]*_t369*_t446*_t63 + (0.5e1 / 0.3e1)*_hc6[93]*_t23*_t434*_t67*ta - _t1487*_t3789 - _t1512*_t1983 - _t1512*_t1984 - _t3790)) - _t3801;
  const double d4F_dna2_dgab_dgbb = 0.2e1*_t1153*_t118*_t23*_t63 - _t1165*_t3816 - _t1174*_t3815 - _t1547 + _t2*(-0.20e2 / 0.9e1*_hc6[74]*_t1487*_t179*ta - _t1077*_t12*_t1738 + _t1153*_t118*_t151*_t23 + (0.40e2 / 0.9e1)*_t1165*_t118*_t179*_t23*ta + (0.28e2 / 0.9e1)*_t1174*_t118*_t12*_t177*_t23 - _t1511*_t546 - _t154*((0.5e1 / 0.6e1)*_hc6[108]*_t23*_t434*_t67*ta + (0.2e1 / 0.3e1)*_hc6[115]*_t12*_t23*_t434*_t64 + _t118*_t23*_t2944*_t63 - _t1511*_t3791 - _t2986*_t341 - _t2987*_t341 - _t3807) - _t155*((0.5e1 / 0.6e1)*_hc6[248]*_t23*_t434*_t67*ta + (0.2e1 / 0.3e1)*_hc6[255]*_t12*_t23*_t434*_t64 + _t118*_t23*_t2945*_t63 - _t1511*_t3797 - _t2991*_t341 - _t2992*_t341 - _t3811) + (0.2e1 / 0.3e1)*_t174*_t434*_t53 - _t3752 - _t3757 - _t3812 - _t3814 - _t424*((0.5e1 / 0.6e1)*_hc6[77]*_t23*_t434*_t67*ta + (0.2e1 / 0.3e1)*_hc6[93]*_t12*_t23*_t434*_t64 + _t118*_t23*_t2932*_t63 - _t1511*_t3793 - _t2976*_t341 - _t2979*_t341 - _t3809) + _t63*((0.5e1 / 0.6e1)*_hc6[164]*_t23*_t434*_t67*ta + (0.2e1 / 0.3e1)*_hc6[171]*_t12*_t23*_t434*_t64 + _t118*_t23*_t2924*_t63 - _t1511*_t3785 - _t2942*_t341 - _t2943*_t341 - _t3803) - _t66*((0.2e1 / 0.3e1)*_hc6[100]*_t12*_t23*_t434*_t64 + (0.5e1 / 0.6e1)*_hc6[93]*_t23*_t434*_t67*ta + _t118*_t23*_t2938*_t63 - _t1511*_t3789 - _t2966*_t341 - _t2967*_t341 - _t3805)) - _t3819;
  const double d4F_dna2_dgbb2 = -_t1143*_t1561 - _t1204*_t1564 - _t1205 + 0.2e1*_t1558*_t63 - _t1559*_t236 + _t2*(-_t1198*_t459 + (0.28e2 / 0.9e1)*_t12*_t1559*_t177 - _t1200 + _t151*_t1558 - _t154*(_t3824*_t63 - _t3833 - _t3836 - _t3839) - _t155*(_t3825*_t63 - _t3831*_t66 - _t3842*_t424 - _t3844) + (0.40e2 / 0.9e1)*_t1561*_t179*ta - _t3716 - _t3814 - _t3847 - _t424*(_t3823*_t63 - _t3829*_t66 - _t3843 - _t424*((0.1e1 / 0.2e1)*_t118*_t23*_t2978 + (0.1e1 / 0.2e1)*_t129*_t18*_t3184 - _t3697 - _t3840)) + _t63*(_t3820*_t63 - _t3821*_t66 - _t3823*_t424 - _t3826) - _t66*(_t3821*_t63 - _t3827*_t66 - _t3829*_t424 - _t3832) - _t90*my_piecewise3(_t45, 0, _hc3[9]*_t462*_t674 + _t1195*_t1563 + _t1563*_t2518 + _t216*_t3845 + _t220*_t3846)) - _t3848*_t386 - _t3849;
  const double d4F_dna_dnb_dgaa2 = -_t1509 - _t1574 + _t2*(0.2e1*_t1*_t148*_t1495 + 0.095625000000000002*_t105*_t32*_t91 - _t1222*_t3132 - _t1253*_t1508 + 0.047812500000000001*_t1573*_t32*_t39*_t91 + (0.1e1 / 0.3e1)*_t255*_t432*_t64 + 0.19125*_t32*_t397*_t91*gaa + _t3855*_t63 - _t3880 - _t424*(-_t108*(-_hc6[48]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t3061 + (0.1e1 / 0.2e1)*_t118*_t23*_t3075 - _t3861) - _t1468*((0.1e1 / 0.2e1)*_t115*_t13*_t3064 + (0.1e1 / 0.2e1)*_t118*_t23*_t3078 - _t3862 - _t3863) + _t3662*_t95 - _t3702) - _t66*(-_t108*_t3857 - _t1468*_t3860 + _t3660*_t95 - _t3682) - _t714 - _t81*my_piecewise3(_t34, 0, _t1247*_t3864 + _t1502*_t896 + _t1506*_t263 + _t262*_t3865 + _t36*(_t103*_t3711 - _t103*_t3712 + _t103*_t3714 - _t1251*_t441 + _t1505*_t270))) - _t3720;
  const double d4F_dna_dnb_dgaa_dgab = -_t1525 - _t1579 + _t2*((0.14e2 / 0.9e1)*_hc6[105]*_t1115*_t446 + 0.2e1*_t1*_t148*_t1520 - _t1258*_t359 + (0.28e2 / 0.9e1)*_t1514*_t232*_t25 + (0.2e1 / 0.9e1)*_t1515*_t20*_t53*_t8 - _t3878 + _t3885*_t63 - _t3893 - _t3902 - _t3904 - _t424*(-_t108*(_t3073*_t341 + _t3894 - _t3895) - _t1468*(_t3076*_t341 + _t3896 - _t3897) + _t3725*_t95 - _t3742) - _t66*(-_t108*_t3886 - _t1468*_t3889 + _t3722*_t95 - _t3747)) - _t3759;
  const double d4F_dna_dnb_dgaa_dgbb = -_t1530 - _t1583 + _t2*(0.2e1*_t1*_t148*_t1526 + (0.14e2 / 0.9e1)*_t118*_t232*_t344 + (0.14e2 / 0.9e1)*_t118*_t232*_t375 - _t1282*_t359 + (0.28e2 / 0.9e1)*_t1533*_t232*_t25 + (0.2e1 / 0.9e1)*_t1534*_t20*_t53*_t8 - _t3879 + _t3907*_t63 - _t3908 - _t3909 - _t3914 - _t3917 - _t424*(-_t108*(_t3188*_t339 + _t3194*_t342 - _t3861) - _t1209*_t408 - _t1468*(_t3190*_t339 + _t3197*_t342 - _t3863) + _t3762*_t95 - _t3770) - _t66*(-_t108*_t3910 - _t1217*_t408 - _t1468*_t3911 + _t3761*_t95 - _t3774)) - _t3784;
  const double d4F_dna_dnb_dgab2 = -_t1548 - _t1587 + _t2*(0.2e1*_hc6[176]*_t1*_t2914*_t446 + _t3919*_t63 - 0.2e1*_t3922 - _t3925 - _t424*(_hc6[178]*_t369*_t446*_t95 + (0.5e1 / 0.3e1)*_hc6[75]*_t23*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[83]*_t17*_t23*_t434*_t97 - _t1487*_t3921 - _t1512*_t2222 - _t1512*_t2223 - _t3796) - _t66*(_hc6[180]*_t369*_t446*_t95 + (0.5e1 / 0.3e1)*_hc6[91]*_t23*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[96]*_t17*_t23*_t434*_t97 - _t1487*_t3920 - _t1512*_t2238 - _t1512*_t2239 - _t3790)) - _t3801;
  const double d4F_dna_dnb_dgab_dgbb = -_t1553 - _t1588 + _t2*(0.2e1*_t1*_t1153*_t118*_t682 - _t3922 + _t3926*_t63 - _t3928 - _t424*((0.5e1 / 0.6e1)*_hc6[75]*_t23*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[83]*_t17*_t23*_t434*_t97 + _t118*_t23*_t2932*_t95 - _t1511*_t3921 - _t3192*_t341 - _t3195*_t341 - _t3198*_t341 - _t3809) - _t66*((0.5e1 / 0.6e1)*_hc6[91]*_t23*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[96]*_t17*_t23*_t434*_t97 + _t118*_t23*_t2938*_t95 - _t1511*_t3920 - _t3210*_t341 - _t3212*_t341 - _t3214*_t341 - _t3805)) - _t3819;
  const double d4F_dna_dnb_dgbb2 = -_t1565 - _t1598 + _t2*(0.2e1*_t1*_t148*_t1558 + 0.047812500000000001*_t113*_t1564*_t43*_t50 + 0.19125*_t113*_t386*_t43*gbb + 0.095625000000000002*_t113*_t43*_t88 - _t1290*_t459 + _t3932*_t63 - _t3947 - _t424*((0.1e1 / 0.3e1)*_hc6[19]*_t456*_t97 - _t108*_t3936 - _t1273*_t3930 - _t1468*((0.1e1 / 0.2e1)*_t118*_t23*_t3197 + (0.1e1 / 0.2e1)*_t129*_t18*_t3349 - _t3863 - _t3937) + _t3823*_t95 - _t3843) - _t66*((0.1e1 / 0.3e1)*_hc6[45]*_t456*_t97 - _t108*_t3933 - _t1279*_t3930 - _t1468*_t3934 + _t3821*_t95 - _t3832) - _t712 - _t90*my_piecewise3(_t45, 0, -_t1283*_t462 + _t1285*_t1593 + (0.1e1 / 0.2e1)*_t1286*_t1563 + _t1563*_t282*_t47 + _t1596*_t911 + _t3939*_t668)) - _t3849;
  const double d4F_dnb2_dgaa2 = -_t1111*_t1573 - _t1333 - _t1343*_t1567 - _t1345*_t1570 + 0.2e1*_t1495*_t95 + _t2*(-_t108*(-_t108*(-_hc7[51]*_t440 + (0.1e1 / 0.2e1)*_t115*_t13*_t3269 + (0.1e1 / 0.2e1)*_t118*_t23*_t3293 - _t3953) - _t1468*_t3952 - _t154*_t3868 - _t155*_t3873 + _t3851*_t95 - _t3948 - _t3949) - _t1328*_t1508 - _t1329 - _t1468*(-_t108*_t3952 - _t1468*((0.1e1 / 0.2e1)*_t115*_t13*_t3263 + (0.1e1 / 0.2e1)*_t118*_t23*_t3285 - _t3956 - _t3957) - _t154*_t3871 - _t155*_t3876 + _t3854*_t95 - _t3954 - _t3955) + _t1495*_t291 + (0.28e2 / 0.9e1)*_t1567*_t17*_t301 + (0.40e2 / 0.9e1)*_t1570*_t303*tb + _t3855*_t95 - _t3880 - _t81*my_piecewise3(_t34, 0, _hc0[9]*_t442*_t895 + _t102*_t3865 + _t1572*_t318 + _t2679*_t3713 + _t3864*_t894)) - _t3718*_t3958 - _t3720;
  const double d4F_dnb2_dgaa_dgab = -_t1343*_t1575 - _t1345*_t1577 + 0.2e1*_t1520*_t95 + _t2*(-_t108*(-_hc6[111]*_t3727 - _t108*(_hc6[114]*_t1513 - _hc6[86]*_t1511 + _t3291*_t341) - _t1468*_t3964 - _t154*_t3890 - _t155*_t3898 + _t3881*_t95 - _t3949 - _t3965) - _t1468*(-_hc6[106]*_t3727 - _t108*_t3964 - _t1468*(_t3283*_t341 + _t3960 - _t3961) - _t154*_t3892 - _t155*_t3901 + _t3884*_t95 - _t3955 - _t3959) + _t1520*_t291 + _t1575*_t322 + _t1577*_t2335 + _t287*_t3754 + _t3758 - _t3877 + _t3885*_t95 - _t3893 - _t3902 - _t3903) - _t3759;
  const double d4F_dnb2_dgaa_dgbb = -_t1343*_t1580 - _t1345*_t1581 + 0.2e1*_t1526*_t95 + _t2*(-_t108*(-_t1026*_t1233 - _t1026*_t1292 - _t108*(_t3345*_t339 + _t3366*_t342 - _t3953) - _t1319*_t408 - _t1468*_t3966 - _t154*_t3912 - _t155*_t3915 + _t3905*_t95 - _t3948) - _t1320*_t408 + _t1365*_t389 - _t1468*(-_t1026*_t1236 - _t1026*_t1294 - _t108*_t3966 - _t1313*_t408 - _t1468*(_t3343*_t339 + _t3359*_t342 - _t3957) - _t154*_t3913 - _t155*_t3916 + _t3906*_t95 - _t3954) + _t1526*_t291 + _t1580*_t322 + _t1581*_t2335 + _t287*_t3781 + _t3783 + _t3907*_t95 - _t3908 - _t3909 - _t3914 - _t3917) - _t3784 - _t389*_t3930;
  const double d4F_dnb2_dgab2 = -_hc6[106]*_t1345*_t1512 - _hc6[111]*_t1343*_t1512 + 0.2e1*_hc6[176]*_t369*_t446*_t95 + (0.10e2 / 0.3e1)*_hc6[71]*_t23*_t434*_t99*tb + (0.8e1 / 0.3e1)*_hc6[80]*_t17*_t23*_t434*_t97 - 0.2e1*_t1585 + _t2*((0.40e2 / 0.9e1)*_hc6[106]*_t303*_t369*_t446*tb + (0.28e2 / 0.9e1)*_hc6[111]*_t17*_t301*_t369*_t446 + _hc6[176]*_t291*_t369*_t446 - _t108*(-_hc6[123]*_t3786 + _hc6[179]*_t369*_t446*_t95 + (0.1e1 / 0.6e1)*_hc6[251]*_t20*_t369*_t434*_t8 - _hc6[263]*_t3787 + (0.4e1 / 0.3e1)*_hc6[80]*_t434*_t53 + (0.5e1 / 0.3e1)*_hc6[81]*_t23*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[86]*_t17*_t23*_t434*_t97 - _t1339*_t446 - _t1487*_t3967 - _t1512*_t2455 - _t1512*_t2456) - _t1468*(_hc6[177]*_t369*_t446*_t95 + (0.1e1 / 0.6e1)*_hc6[246]*_t20*_t369*_t434*_t8 + (0.4e1 / 0.3e1)*_hc6[71]*_t434*_t53 + (0.5e1 / 0.3e1)*_hc6[72]*_t23*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[81]*_t17*_t23*_t434*_t97 - _t1335*_t446 - _t1487*_t3970 - _t1512*_t2450 - _t1512*_t2451 - _t3968 - _t3969) - _t1487*_t920 - _t1487*_t932 - _t1487*_t934 + _t3919*_t95 - _t3925) - _t3801;
  const double d4F_dnb2_dgab_dgbb = 0.2e1*_t1153*_t118*_t23*_t95 - _t1292*_t3973 - _t1294*_t3974 - _t1344*_t3930 - _t1586 + _t2*(-0.20e2 / 0.9e1*_hc6[71]*_t1487*_t303*tb + (0.14e2 / 0.9e1)*_hc6[80]*_t118*_t129*_t23*_t301 - _hc6[80]*_t1357*_t1487*_t17 - _t108*((0.1e1 / 0.12e2)*_hc6[251]*_t20*_t369*_t434*_t8 + (0.5e1 / 0.6e1)*_hc6[81]*_t23*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[86]*_t17*_t23*_t434*_t97 - _t1122*_t3227 + _t118*_t23*_t3172*_t95 - _t1511*_t3967 - _t3222*_t365 - _t3364*_t341 - _t3365*_t341 - _t3367*_t341 - _t3965 - _t3971) + _t1153*_t118*_t23*_t291 + (0.28e2 / 0.9e1)*_t118*_t1292*_t17*_t23*_t301 + (0.40e2 / 0.9e1)*_t118*_t1294*_t23*_t303*tb - _t1340*_t408 - _t1468*((0.1e1 / 0.12e2)*_hc6[246]*_t20*_t369*_t434*_t8 + (0.5e1 / 0.6e1)*_hc6[72]*_t23*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[81]*_t17*_t23*_t434*_t97 - _t1122*_t3229 + _t118*_t23*_t3174*_t95 - _t1511*_t3970 - _t3224*_t365 - _t3358*_t341 - _t3360*_t341 - _t3362*_t341 - _t3959 - _t3972) - _t1511*_t920 + _t3926*_t95 - _t3928) - _t3819;
  const double d4F_dnb2_dgbb2 = (0.2e1 / 0.3e1)*_hc6[15]*_t456*_t97 + 0.38250000000000001*_t113*_t137*_t43*gbb + 0.095625000000000002*_t113*_t43*_t463*_t50 + 0.19125*_t113*_t43*_t48 - _t1204*_t1597 - _t1343*_t1589 - _t1345*_t1591 - _t1374 + 0.2e1*_t1558*_t95 - 0.8e1 / 0.3e1*_t1590 + _t2*(-_t108*((0.1e1 / 0.3e1)*_hc6[25]*_t456*_t97 - _t108*_t3976 - _t1355*_t3930 - _t1468*_t3975 - _t154*_t3940 - _t155*_t3945 + _t3929*_t95 - _t3948 - _t3971) + 0.19125*_t112*_t113*_t43 + 0.095625000000000002*_t113*_t1597*_t43*_t50 + 0.38250000000000001*_t113*_t410*_t43*gbb + (0.28e2 / 0.9e1)*_t129*_t301*_t401 - _t1356*_t3930 - _t1361*_t309*_t3978 - _t1362 - _t1369*_t459 - _t1370 - _t1468*((0.1e1 / 0.3e1)*_hc6[16]*_t456*_t97 - _t108*_t3975 - _t1351*_t3930 - _t1468*(-_hc6[17]*_t460 + (0.1e1 / 0.2e1)*_t118*_t23*_t3359 + (0.1e1 / 0.2e1)*_t129*_t18*_t3407 - _t3957) - _t154*_t3943 - _t155*_t3946 + _t3931*_t95 - _t3954 - _t3972) + _t1558*_t291 + (0.28e2 / 0.9e1)*_t1589*_t17*_t301 + (0.40e2 / 0.9e1)*_t1591*_t303*tb + (0.1e1 / 0.3e1)*_t300*_t456*_t97 + _t3932*_t95 - _t3947 - _t3977*_t457 - _t43*_t463*_t888 - _t90*my_piecewise3(_t45, 0, _t106*_t1596 + _t1593*_t906 + _t321*_t3845 + _t47*(-_hc5[15]*_t3977*_t456 - _t108*(_hc5[25]*_t1594 - _t108*_t3979 + _t110*_t3938 - _t1366*_t461) + _t110*_t3939 + _t1364*_t461 - _t1367*_t3930 + _t1563*_t328 + _t1594*_t323 + _t1595*_t322))) - _t3848*_t410 - _t3849;
  const double d4F_dna2_dgaa_dta = -_t1110 - _t127*_t3560 + 0.095625000000000002*_t139*_t31*_t362*_t39 + 0.19125*_t139*_t31*_t79*gaa + 0.2e1*_t1608*_t63 - _t1611*_t236 + _t2*(-_t1050 + _t1078 + _t1100*_t471 - _t1385*_t359 + 0.57374999999999998*_t1397*gaa + _t1428*_t1613 + _t151*_t1608 - _t154*(-_t1065 + _t3988*_t63 - _t3997*_t424 - _t4005*_t66 - _t4010 - _t4017) - _t155*(-_hc6[233]*_t3982 - _t1079 + _t3990*_t63 - _t3999*_t424 - _t4007*_t66 - _t4020) + _t1611*_t197 + _t214*_t3563*gaa - _t2839*_t4022 + _t3558*_t39*_t4021 - _t3560*_t362 + _t4024 + _t4025 - _t424*(-_t1041 - _t1609*_t1794 + _t3986*_t63 - _t3994*_t66 - _t4001 - _t424*(_hc6[44]*_t1600 + _t3995)) + (0.14e2 / 0.9e1)*_t466*_t681 + _t63*(-_hc6[149]*_t3982 - _t1024 + _t3981*_t63 - _t3984*_t66 - _t3986*_t424 - _t3992) - _t66*(-_hc6[58]*_t3982 - _t1054 + _t3984*_t63 - _t3994*_t424 - _t4003*_t66 - _t4009)) - _t4026*ta - _t4027 - _t414*_t466 - 0.38250000000000001*_t418*gaa;
  const double d4F_dna2_dgaa_dtb = -_t1143*_t1627 - _t1427*_t3132 + 0.2e1*_t1623*_t63 - _t1625*_t236 + _t2*(_t1093*_t1427 - _t1420*_t359 + _t1428*_t1627 + _t151*_t1623 - _t154*(_t4038*_t63 - _t4048*_t424 - _t4057*_t66 - _t4061 - _t4069) - _t155*(-_hc6[231]*_t4034 + _t4040*_t63 - _t4050*_t424 - _t4059*_t66 - _t4072) + _t1625*_t197 + _t4074 + _t4075 - _t424*(-_t1689*_t359 + _t4033*_t63 - _t4043*_t66 - _t4051 - _t424*(_t29*_t3058 + _t4044)) + _t63*(-_hc6[147]*_t4034 + _t4029*_t63 - _t4031*_t66 - _t4033*_t424 - _t4041) - _t66*(-_hc6[56]*_t4034 + _t4031*_t63 - _t4043*_t424 - _t4053*_t66 - _t4060)) - _t4076;
  const double d4F_dna2_dgab_dta = 0.2e1*_hc6[164]*_t118*_t23*_t27*_t63 - _hc6[93]*_t341*_t4083 - _t1144*_t237 + _t2*(-_t1121*_t1389 - _t1130 - _t154*(_hc6[178]*_t118*_t23*_t27*_t63 - _t341*_t3444 - _t341*_t3445 - _t341*_t556 - _t4080) - _t155*(_hc6[283]*_t118*_t23*_t27*_t63 - _t341*_t3449 - _t341*_t3450 - _t341*_t564 - _t4081) + _t341*_t3439 + _t341*_t3447 + _t341*_t3448 + _t341*_t561 + _t4082 - _t424*(_hc6[166]*_t118*_t23*_t27*_t63 - _t341*_t3440 - _t341*_t3441 - _t341*_t548 - _t4078) + _t63*(_hc6[199]*_t118*_t23*_t27*_t63 - _t341*_t3420 - _t341*_t3421 - _t341*_t513 - _t4077) - _t66*(_hc6[173]*_t118*_t23*_t27*_t63 - _t341*_t3432 - _t341*_t3433 - _t341*_t535 - _t4079)) - _t4085*ta - _t4086;
  const double d4F_dna2_dgab_dtb = 0.2e1*_hc6[162]*_t118*_t23*_t29*_t63 - _hc6[91]*_t29*_t3815 - _t1804*_t3816 + _t2*(-_t1121*_t1424 - _t154*(_hc6[177]*_t118*_t23*_t29*_t63 - _t341*_t3510 - _t341*_t3511 - _t4092) - _t155*(_hc6[282]*_t118*_t23*_t29*_t63 - _t341*_t3513 - _t341*_t3514 - _t4093) + _t341*_t3509 + _t341*_t3517 + _t341*_t3518 + _t4094 - _t424*(_hc6[165]*_t118*_t23*_t29*_t63 - _t341*_t3491 - _t341*_t3492 - _t4090) + _t63*(_hc6[198]*_t118*_t23*_t29*_t63 - _t341*_t3475 - _t341*_t3476 - _t4087) - _t66*(_hc6[172]*_t118*_t23*_t29*_t63 - _t341*_t3502 - _t341*_t3503 - _t4091)) - _t4095;
  const double d4F_dna2_dgbb_dta = -_t1203 + 0.2e1*_t1643*_t63 - _t1644*_t236 + _t2*(-_t1170 + _t1187 + _t1428*_t1645 + _t151*_t1643 - _t154*(-_t1180 + _t4099*_t63 - _t4110 - _t4111 - _t4114) - _t155*(-_t1188 + _t4100*_t63 - _t4104*_t424 - _t4108*_t66 - _t4115) + _t1644*_t197 + _t4024 + _t4116 - _t424*(-_t1163 + _t4098*_t63 - _t4102*_t66 - _t4105 - _t424*(_t27*_t2997 + _t3995)) + _t63*(-_t1152 + _t4096*_t63 - _t4097*_t66 - _t4098*_t424 - _t4101) - _t66*(-_t1173 + _t4097*_t63 - _t4102*_t424 - _t4106*_t66 - _t4109)) - _t4117*ta - _t4118;
  const double d4F_dna2_dgbb_dtb = -_t1143*_t1654 + 0.095625000000000002*_t143*_t386*_t42*_t50 + 0.19125*_t143*_t42*_t88*gbb + 0.2e1*_t1651*_t63 - _t1652*_t236 + _t2*(_t1198*_t483 + _t1428*_t1654 + _t151*_t1651 - _t154*(_t4123*_t63 - _t4138 - _t4139 - _t4142) - _t155*(_t4124*_t63 - _t4132*_t424 - _t4136*_t66 - _t4143) + _t1652*_t197 + _t229*_t4144 + _t4074 + _t4145 - _t424*(_t4122*_t63 - _t4127*_t66 - _t4133 - _t424*(_t4044 + _t4128)) + _t63*(_t4119*_t63 - _t4120*_t66 - _t4122*_t424 - _t4125) - _t66*(_t4120*_t63 - _t4127*_t424 - _t4134*_t66 - _t4137)) - _t4146;
  const double d4F_dna_dnb_dgaa_dta = -_t1614 - _t1663 + _t2*(0.2e1*_t1*_t148*_t1608 - 0.19125*_t105*_t1398*gaa - _t1215 + 0.047812500000000001*_t1253*_t139*_t31*_t39 + 0.095625000000000002*_t139*_t272*_t31*gaa - _t1433*_t359 - _t1441*_t397 + (0.28e2 / 0.9e1)*_t1603*_t232*_t25 + (0.2e1 / 0.9e1)*_t1605*_t20*_t53*_t8 + _t4152*_t63 - _t4163 - _t4172 - _t4174 - _t424*(-_t108*(_hc6[50]*_t1600 + _t4164) - _t1468*(_t4165 + _t4166) + _t3986*_t95 - _t4001) - _t66*(-_t108*_t4154 - _t1468*_t4157 + _t3984*_t95 - _t4009)) - _t4027;
  const double d4F_dna_dnb_dgaa_dtb = -_t1629 - _t1668 + _t2*((0.14e2 / 0.9e1)*_hc6[71]*_t118*_t232*_t29 + 0.2e1*_t1*_t148*_t1623 - _t1449*_t359 + (0.28e2 / 0.9e1)*_t1617*_t232*_t25 + (0.2e1 / 0.9e1)*_t1619*_t20*_t53*_t8 - _t4175 - _t4186 - _t4193 + _t4198*_t63 - _t424*(-_t108*(_t29*_t3273 + _t4176) - _t1213 - _t1468*(_t29*_t3271 + _t4177) + _t4033*_t95 - _t4051) - _t66*(-_t108*_t4179 - _t1221 - _t1468*_t4181 + _t4031*_t95 - _t4060)) - _t4076;
  const double d4F_dna_dnb_dgab_dta = -_t1634 - _t1669 + _t2*((0.28e2 / 0.9e1)*_hc6[108]*_t1115*_t27 + 0.2e1*_hc6[164]*_t1*_t118*_t27*_t682 + (0.2e1 / 0.9e1)*_hc6[248]*_t118*_t20*_t27*_t364*_t8 + (0.28e2 / 0.9e1)*_hc6[74]*_t118*_t232*_t27 - _t1257 - _t4199 - _t4200 - _t4201 + _t4202*_t63 - _t424*(_hc6[166]*_t118*_t23*_t27*_t95 - _t341*_t3539 - _t341*_t3540 - _t4078) - _t66*(_hc6[173]*_t118*_t23*_t27*_t95 - _t341*_t3545 - _t341*_t3546 - _t4079)) - _t4086;
  const double d4F_dna_dnb_dgab_dtb = -_t1639 - _t1670 + _t2*(_hc6[162]*_t29*_t3141 + _t4203*_t63 + _t4204 - _t424*(_hc6[165]*_t118*_t23*_t29*_t95 - _t341*_t3581 - _t341*_t3582 - _t341*_t738 - _t4090) - _t66*(_hc6[172]*_t118*_t23*_t29*_t95 - _t341*_t3588 - _t341*_t3589 - _t341*_t754 - _t4091)) - _t4095;
  const double d4F_dna_dnb_dgbb_dta = -_t1646 - _t1674 + _t2*(0.2e1*_t1*_t148*_t1643 - _t1278 + (0.28e2 / 0.9e1)*_t1640*_t232*_t25 + (0.2e1 / 0.9e1)*_t1641*_t20*_t53*_t8 - _t4174 + _t4207*_t63 - _t4215 - _t4219 - _t424*(-_t108*_t4216 - _t1468*(_t27*_t3185 + _t4166) - _t27*_t3182 + _t4098*_t95 - _t4105) - _t66*(-_t108*_t4208 - _t1468*_t4209 - _t27*_t3186 + _t4097*_t95 - _t4109)) - _t4118;
  const double d4F_dna_dnb_dgbb_dtb = -_t1656 - _t1678 + _t2*(_t1290*_t483 - _t1451*_t386 + _t150*_t1651 + _t283*_t4144 - _t3375*_t3601 + _t4223*_t63 + _t4238 - _t424*(-_t108*_t4226 - _t1276 - _t1468*(_t4177 + _t4227) + _t4122*_t95 - _t4133 - _t4224) - _t66*(-_hc6[46]*_t4220 - _t108*_t4228 - _t1281 - _t1468*_t4229 + _t4120*_t95 - _t4137)) - _t4146;
  const double d4F_dnb2_dgaa_dta = 0.19125*_t105*_t139*_t31*gaa - _t1343*_t1658 - _t1345*_t1661 + 0.095625000000000002*_t139*_t31*_t39*_t397 + 0.2e1*_t1608*_t95 + _t2*(-_t108*(-_t108*(_hc7[53]*_t1600 + _t4246) - _t1468*_t4244 - _t154*_t4159 - _t155*_t4168 + _t4148*_t95 - _t4245) + _t1328*_t471 - _t1468*(-_t108*_t4244 - _t1468*(_t4240 + _t4241) - _t154*_t4162 - _t155*_t4171 + _t4151*_t95 - _t4239) + _t1608*_t291 + _t1658*_t322 + _t1661*_t2335 + _t319*_t3563*gaa + _t4025 + _t4152*_t95 - _t4163 - _t4172 + _t4247) - _t4027;
  const double d4F_dnb2_dgaa_dtb = -_t1332 - _t1343*_t1665 + 0.2e1*_t1623*_t95 + _t2*(-_t108*(-_t108*(_t29*_t3381 + _t4253) - _t1317 - _t1468*_t4251 - _t154*_t4189 - _t155*_t4183 + _t4195*_t95 - _t4252) - _t1315 + _t1321 - _t1468*(-_t108*_t4251 - _t1310 - _t1468*(_t29*_t3389 + _t4249) - _t154*_t4192 - _t155*_t4185 + _t4197*_t95 - _t4248) + _t1623*_t291 + _t1665*_t322 + _t1667*_t2335 + _t4075 - _t4186 - _t4193 + _t4198*_t95 + _t4237) - _t4076 - _t4254*tb;
  const double d4F_dnb2_dgab_dta = 0.2e1*_hc6[164]*_t118*_t23*_t27*_t95 - _hc6[75]*_t27*_t3974 - _hc6[83]*_t27*_t3973 + _t2*(-_t108*(_hc6[169]*_t118*_t23*_t27*_t95 - _t27*_t3323 - _t27*_t3324 - _t27*_t3325 - _t341*_t3610 - _t341*_t3611) - _t1468*(_hc6[165]*_t118*_t23*_t27*_t95 - _t27*_t3320 - _t27*_t3321 - _t27*_t3322 - _t341*_t3607 - _t341*_t3608) + _t341*_t3606 + _t341*_t3613 + _t341*_t3614 + _t4082 - _t4199 - _t4200 - _t4201 + _t4202*_t95) - _t4086;
  const double d4F_dnb2_dgab_dtb = 0.2e1*_hc6[162]*_t118*_t23*_t29*_t95 - _hc6[81]*_t341*_t4255 - _t1346*_t333 + _t2*(-_t108*(_hc6[168]*_t118*_t23*_t29*_t95 - _t29*_t3398 - _t29*_t3399 - _t29*_t3400 - _t341*_t3639 - _t341*_t3640 - _t341*_t928) - _t1338 - _t1468*(_hc6[163]*_t118*_t23*_t29*_t95 - _t29*_t3404 - _t29*_t3405 - _t29*_t3406 - _t341*_t3636 - _t341*_t3637 - _t341*_t921) + _t341*_t3635 + _t341*_t3642 + _t341*_t3643 + _t341*_t933 + _t4203*_t95 + _t4204) - _t4095 - _t4257*tb;
  const double d4F_dnb2_dgbb_dta = -_t1343*_t1671 - _t1345*_t1672 - _t1463*_t3930 + 0.2e1*_t1643*_t95 + _t2*(-_t108*(-_t108*_t4259 - _t1468*_t4258 - _t154*_t4210 - _t155*_t4217 - _t27*_t3350 + _t4205*_t95 - _t4245) - _t1461*_t408 - _t1468*(-_t108*_t4258 - _t1468*(_t27*_t3347 + _t4241) - _t154*_t4212 - _t155*_t4218 - _t27*_t3346 + _t4206*_t95 - _t4239) + _t1643*_t291 + _t1671*_t322 + _t1672*_t2335 + _t27*_t3353 + _t4116 + _t4207*_t95 - _t4215 - _t4219 + _t4247) - _t4118;
  const double d4F_dnb2_dgbb_dtb = 0.19125*_t112*_t143*_t42*gbb - _t1343*_t1676 - _t137*_t3634 - _t1373 + 0.095625000000000002*_t143*_t410*_t42*_t50 - _t144*_t4265 + 0.2e1*_t1651*_t95 + _t2*((0.14e2 / 0.9e1)*_t1007*_t479 - _t108*(-_hc6[26]*_t4220 - _t108*_t4261 - _t1354 - _t1468*_t4260 - _t154*_t4231 - _t155*_t4235 + _t4221*_t95 - _t4252) - _t1353 + _t1358 + _t1369*_t483 + _t143*_t309*_t4262*_t50 - _t1468*(-_t108*_t4260 - _t1350 - _t1468*(_hc6[18]*_t1647 + _t4249) - _t154*_t4233 - _t155*_t4236 - _t1675*_t1809 + _t4222*_t95 - _t4248) - _t1469*_t408 + _t1476*_t3978 + _t1651*_t291 + _t1676*_t322 + _t1677*_t2335 + _t330*_t4144 - _t3634*_t410 - _t3655*_t4263 + _t4223*_t95 + _t4238) - 0.4e1 / 0.3e1*_t309*_t479 - _t4146 - _t4264*tb;
  const double d4F_dna2_dta2 = 0.2e1*_hc6[133]*_t177*_t63 - 0.8e1 / 0.3e1*_t1680*_t1681 - 0.10e2 / 0.3e1*_t1684*ta - 0.28687499999999999*_t1685 + _t2*(_hc6[12]*_t1393/pow(na, 0.7e1) - _t1383*_t237 + (0.80e2 / 0.9e1)*_t1392 - _t154*(_hc6[166]*_t177*_t63 - _t4084 - _t4271 - _t4272 - _t4273) - _t155*(-_hc6[217]*_t1402 - _hc6[219]*_t4267 - _hc6[235]*_t4266 + _hc6[271]*_t177*_t63 - _t4275) + (0.28e2 / 0.9e1)*_t1680*_t4274 - _t1696*_t214 + _t177*_t1951 - _t189*_t3466*_t37*_t485 + _t3467*_t485*_t91 - _t424*(-_hc6[12]*_t1402 + _hc6[135]*_t177*_t63 - _hc6[14]*_t4267 - _hc6[44]*_t4266 - _t4269) + _t4276 + _t63*(-_hc6[133]*_t1402 - _hc6[135]*_t4267 - _hc6[151]*_t4266 + _hc6[187]*_t177*_t63 - _t4268) - _t66*(_hc6[151]*_t177*_t63 - _hc6[42]*_t1402 - _hc6[44]*_t4267 - _hc6[60]*_t4266 - _t4270)) + 0.57374999999999998*_t37*_t39*_t485*_t91 - 0.20e2 / 0.3e1*_t416 - _t4277;
  const double d4F_dna2_dta_dtb = 0.2e1*_hc6[131]*_t27*_t29*_t63 - _t1689*_t4083 + _t2*(_t1414*_t3425 - _t1418 - _t154*(_hc6[165]*_t27*_t29*_t63 - _t4284 - _t4285 - _t4286 - _t4287) - _t155*(-_hc6[215]*_t4278 - _hc6[218]*_t4280 - _hc6[234]*_t4279 + _hc6[270]*_t27*_t29*_t63 - _t4288) + _t1689*_t3424 + _t180*_t423 + _t27*_t3484 - _t424*(_hc6[134]*_t27*_t29*_t63 - _hc6[43]*_t4279 - _t1377*_t3485 - _t1414*_t68 - _t4282) + _t4289 + _t63*(-_hc6[131]*_t4278 - _hc6[134]*_t4280 - _hc6[150]*_t4279 + _hc6[186]*_t27*_t29*_t63 - _t4281) - _t66*(_hc6[150]*_t27*_t29*_t63 - _hc6[40]*_t4278 - _hc6[43]*_t4280 - _hc6[59]*_t4279 - _t4283)) - _t237*_t423 - _t4290*ta - _t4292;
  const double d4F_dna2_dtb2 = 0.2e1*_hc6[128]*_t301*_t63 - _t1143*_t1693 + _t2*(_t1428*_t1693 + _t151*_t4295 - _t154*(_hc6[163]*_t301*_t63 - _t4299 - _t4300 - _t4301) - _t155*(-_hc6[216]*_t4293 - _hc6[232]*_t1692 + _hc6[268]*_t301*_t63 - _t4302) - _t1694*_t229 + _t197*_t4303 - _t424*(_hc6[132]*_t301*_t63 - _hc6[41]*_t1692 - _t424*_t4296 - _t4297) + _t4304 + _t63*(-_hc6[132]*_t4293 - _hc6[148]*_t1692 + _hc6[184]*_t301*_t63 - _t4294) - _t66*(_hc6[148]*_t301*_t63 - _hc6[41]*_t4293 - _hc6[57]*_t1692 - _t4298)) - _t236*_t4303 - _t4305*_t88 - _t4306;
  const double d4F_dna_dnb_dta2 = -_t1686 - _t1697 + _t2*(0.2e1*_hc6[133]*_t1*_t148*_t177 + (0.2e1 / 0.9e1)*_hc6[217]*_t177*_t20*_t53*_t8 + (0.28e2 / 0.9e1)*_hc6[77]*_t177*_t232*_t25 + 0.28687499999999999*_t105*_t39*_t485*_t91 - _t1696*_t272 - _t3562 - _t424*(_hc6[135]*_t177*_t95 - _t177*_t2191 - _t177*_t2192 - _t4269) - _t4307 - _t4310 + _t4311*_t63 - _t66*(_hc6[151]*_t177*_t95 - _t177*_t2193 - _t177*_t2194 - _t4270)) - _t4277;
  const double d4F_dna_dnb_dta_dtb = -_t1690 - _t1698 + _t2*(0.2e1*_hc6[131]*_t1*_t148*_t27*_t29 + (0.2e1 / 0.9e1)*_hc6[215]*_t20*_t27*_t29*_t53*_t8 + (0.28e2 / 0.9e1)*_hc6[75]*_t232*_t25*_t27*_t29 - _t1448 - _t424*(_hc6[134]*_t27*_t29*_t95 - _t27*_t3576 - _t27*_t3577 - _t27*_t729 - _t4282) - _t4312 - _t4316 + _t4317*_t63 - _t66*(_hc6[150]*_t27*_t29*_t95 - _t27*_t3578 - _t27*_t3579 - _t27*_t734 - _t4283)) - _t4292;
  const double d4F_dna_dnb_dtb2 = -_t1695 - _t1703 + _t2*(_t150*_t4295 - _t1694*_t283 + _t3653*_t490*_t88 - _t424*(_hc6[132]*_t301*_t95 - _t4297 - _t4320 - _t4321 - _t4322) + _t4319*_t63 + _t4325 - _t66*(_hc6[148]*_t301*_t95 - _hc6[37]*_t1480 - _hc6[38]*_t4318 - _hc6[47]*_t1700 - _t4298)) - _t4306;
  const double d4F_dnb2_dta2 = -_hc6[10]*_t1345*_t177 + 0.2e1*_hc6[133]*_t177*_t95 - _hc6[22]*_t1343*_t177 + _t2*(_hc6[22]*_t17*_t178*_t301 - _t108*(_hc6[141]*_t177*_t95 - _t177*_t2394 - _t177*_t2395 - _t177*_t2396 - _t177*_t2397) - _t1468*(_hc6[134]*_t177*_t95 - _t177*_t2390 - _t177*_t2391 - _t177*_t2392 - _t177*_t2393) - _t1696*_t319 + _t177*_t2389 + _t177*_t2399 + _t4276 - _t4307 - _t4310 + _t4311*_t95) - _t3559*_t486 - _t4277;
  const double d4F_dnb2_dta_dtb = 0.2e1*_hc6[131]*_t27*_t29*_t95 - _hc6[20]*_t27*_t4255 - _t1464*_t333 + _t2*(-_t108*(_hc6[140]*_t27*_t29*_t95 - _t1687*_t2548 - _t27*_t3629 - _t27*_t3630 - _t27*_t3631 - _t27*_t877) - _t1460 - _t1468*(_hc6[132]*_t27*_t29*_t95 - _t1687*_t2562 - _t27*_t3626 - _t27*_t3627 - _t27*_t3628 - _t27*_t870) + _t27*_t3625 + _t27*_t3632 + _t27*_t3633 + _t27*_t884 + _t4289 - _t4312 - _t4316 + _t4317*_t95) - _t4292 - _t4326*tb;
  const double d4F_dnb2_dtb2 = 0.2e1*_hc6[128]*_t301*_t95 - _hc6[17]*_t1372*_t1699 - _t112*_t4305 + 0.57374999999999998*_t113*_t48*_t490*_t50 - 0.10e2 / 0.3e1*_t1702*tb + _t2*((0.28e2 / 0.9e1)*_hc6[17]*_t17*_t4327 + _hc6[3]*_t1474/pow(nb, 0.7e1) - _t108*(_hc6[138]*_t301*_t95 - _hc6[17]*_t1480 - _hc6[18]*_t4318 - _hc6[27]*_t1700 - _t2653*_t301 - _t2654*_t301) + _t112*_t113*_t1822*_t490 - _t1467*_t333 - _t1468*(_hc6[129]*_t301*_t95 - _hc6[18]*_t1700 - _hc6[3]*_t1480 - _hc6[4]*_t4318 - _t2651*_t301 - _t2652*_t301) + (0.80e2 / 0.9e1)*_t1473 - _t1694*_t330 + _t2650*_t301 - _t2667*_t48*_t490 + _t4319*_t95 + _t4325) - 0.20e2 / 0.3e1*_t429 - _t4306;
  const double d4F_dna_dgaa3 = _t2*(0.28687499999999999*_t127*_t32*_t91 - _t1497*_t2858 - _t1507*_t1712 - _t1709*_t362 + 0.047812500000000001*_t1719*_t32*_t39*_t91 + 0.28687499999999999*_t32*_t443*_t91*gaa + _t353*_t432*_t64 - _t424*(_hc6[39]*_t1715 - _t1038*_t1707 + _t339*_t3674 + _t342*_t3685 + _t4338 - _t4339) + _t4332*_t63 - _t4333*_t4334 - _t4337*_t66 - _t4350 - _t81*my_piecewise3(_t34, 0, _t1718*_t262 + _t36*(-_hc2[15]*_t1704*_t4334 + (0.1e1 / 0.2e1)*_hc2[25]*_t1716*_t179 - _t1504*_t2858 - _t4340*_t66 + _t4341*_t77))) + _t4352;
  const double d4F_dna_dgaa2_dgab = _t2*((0.1e1 / 0.3e1)*_hc6[90]*_t118*_t23*_t432*_t64 - _t1521*_t3132 - _t424*(-_hc6[108]*_t4356 + (0.1e1 / 0.2e1)*_t115*_t13*_t3733 + (0.1e1 / 0.2e1)*_t118*_t23*_t3738 - _t341*_t3683 - _t4339 - _t4360) + _t4357*_t63 - _t4359*_t66 - _t4365) + _t4367;
  const double d4F_dna_dgaa2_dgbb = _t1732 + _t2*(-_t1527*_t3132 + (0.1e1 / 0.3e1)*_t379*_t432*_t64 - _t424*(-_t1045*_t1488 - _t1160*_t440 - _t1165*_t1488 + _t339*_t3767 + _t342*_t3768 + _t4338) + _t4368*_t63 - _t4369*_t66 - _t4375);
  const double d4F_dna_dgaa_dgab2 = _t1736 + _t2*((0.2e1 / 0.3e1)*_hc6[90]*_t115*_t23*_t434*_t64 - _t1512*_t2799 - _t424*(-_hc6[108]*_t4377 + _hc6[74]*_t4376 - _t1043*_t1487 + _t1512*_t2791 + _t4384) + _t4380*_t63 - _t4383*_t66 - _t4388);
  const double d4F_dna_dgaa_dgab_dgbb = _t2*((0.1e1 / 0.3e1)*_hc6[90]*_t115*_t23*_t434*_t64 - _t341*_t3775 - _t424*(-_hc6[108]*_t4392 - _hc6[93]*_t4389 + (0.1e1 / 0.2e1)*_t115*_t118*_t13*_t23*_t2957 + (0.1e1 / 0.2e1)*_t2981*_t369*_t446 - _t4360 - _t4395) + _t4391*_t63 - _t4394*_t66 - _t4401) + _t4403;
  const double d4F_dna_dgaa_dgbb2 = _t1744 + _t2*(-_t1559*_t359 - _t424*(_t339*_t3829 + _t4408) + _t4405*_t63 - _t4407*_t66 - _t4413);
  const double d4F_dna_dgab3 = _t2*(0.5e1*_hc6[108]*_t1721*_t369*_t67*ta + 0.4e1*_hc6[115]*_t12*_t1721*_t369*_t64 + 0.3e1*_hc6[161]*_t1705*_t23*_t63 + _hc6[181]*_t434*_t495*_t63 - _hc6[74]*_t2857*_t4328 - _t2003*_t4378 - _t2004*_t4378 - 0.3e1*_t4414 - _t4415*_t691 - _t4417) + _t4418;
  const double d4F_dna_dgab2_dgbb = _t2*(_t1179*_t1487 + _t1181*_t1487 + _t1512*_t2944*_t63 - _t1512*_t2986 - _t1512*_t2987 + _t1545*_t4376 + _t4355*_t555 + _t4355*_t557 - _t4414 - _t4419 - 0.2e1*_t4420 - _t4421*_t4422 + _t4423) + _t4425;
  const double d4F_dna_dgab_dgbb2 = _t2*((0.3e1 / 0.4e1)*_hc6[161]*_t1705*_t23*_t63 + (0.5e1 / 0.3e1)*_t1165*_t23*_t434*_t67*ta + (0.4e1 / 0.3e1)*_t1174*_t12*_t23*_t434*_t64 + _t118*_t23*_t3824*_t63 - _t341*_t3833 - _t341*_t3836 - _t4419 - _t4420 - _t4422*_t4426 - _t4427) + _t4428;
  const double d4F_dna_dgbb3 = _t2*(-_t1564*_t1753 - _t1751*_t386 - _t424*(-_t1273*_t1749 + _t374*_t3936 + _t4408 + _t4431) + _t4429*_t63 - _t4430*_t66 - _t4434 - _t90*my_piecewise3(_t45, 0, _t1759*_t911 + _t4432*_t668)) + _t4436;
  const double d4F_dnb_dgaa3 = _t2*(-_t108*(_hc6[45]*_t1715 - _t1217*_t1707 + _t339*_t3857 + _t342*_t3868 + _t4437 - _t4438) - _t1468*(-_t1220*_t1707 + _t339*_t3860 + _t342*_t3871 + _t4439 + _t4440 - _t4441) - _t1573*_t1712 - _t1709*_t397 + _t4332*_t95 - _t4350 - _t81*my_piecewise3(_t34, 0, _t103*_t36*_t4341 + _t1718*_t263)) + _t4352;
  const double d4F_dnb_dgaa2_dgab = _t2*(-_t108*(-_hc6[111]*_t4356 + (0.1e1 / 0.2e1)*_t115*_t13*_t3886 + (0.1e1 / 0.2e1)*_t118*_t23*_t3890 - _t341*_t3866 - _t4438 - _t4442) - _t1468*(-_hc6[106]*_t4356 + (0.1e1 / 0.2e1)*_t115*_t13*_t3889 + (0.1e1 / 0.2e1)*_t118*_t23*_t3892 - _t341*_t3869 - _t4441 - _t4443) + _t4357*_t95 - _t4365) + _t4367;
  const double d4F_dnb_dgaa2_dgbb = _t1732 + _t2*(-_t108*(-_t1233*_t1488 - _t1279*_t440 - _t1292*_t1488 + _t339*_t3910 + _t342*_t3912 + _t4437) - _t1468*(-_t1236*_t1488 - _t1280*_t440 - _t1294*_t1488 + _t339*_t3911 + _t342*_t3913 + _t4440) - _t1567*_t408 + _t4368*_t95 - _t4375);
  const double d4F_dnb_dgaa_dgab2 = _t1736 + _t2*(-_t108*(-_hc6[111]*_t4377 + _hc6[123]*_t4379 + _hc6[80]*_t4376 - _t1231*_t1487 + _t1512*_t3111) - _t1468*(-_hc6[106]*_t4377 + _hc6[71]*_t4376 - _t1234*_t1487 + _t1512*_t3114 + _t4444) + _t4380*_t95 - _t4388);
  const double d4F_dnb_dgaa_dgab_dgbb = _t2*(-_t108*(-_hc6[111]*_t4392 - _hc6[96]*_t4389 + (0.1e1 / 0.2e1)*_t115*_t118*_t13*_t23*_t3211 + (0.1e1 / 0.2e1)*_t3222*_t369*_t446 - _t4442 - _t4445) - _t1468*(-_hc6[106]*_t4392 + (0.1e1 / 0.2e1)*_t115*_t118*_t13*_t23*_t3213 + (0.1e1 / 0.2e1)*_t3224*_t369*_t446 - _t4443 - _t4446 - _t4447) - _t1575*_t408 + _t4391*_t95 - _t4401) + _t4403;
  const double d4F_dnb_dgaa_dgbb2 = _t1744 + _t2*(-_t108*(_t339*_t3933 + _t4448) - _t1468*(_t339*_t3934 + _t4449) - _t1580*_t3930 + (0.1e1 / 0.3e1)*_t389*_t456*_t97 + _t4405*_t95 - _t4413);
  const double d4F_dnb_dgab3 = _t2*(0.5e1*_hc6[106]*_t1721*_t369*_t99*tb + 0.4e1*_hc6[111]*_t17*_t1721*_t369*_t97 + 0.3e1*_hc6[161]*_t1705*_t23*_t95 + _hc6[181]*_t434*_t495*_t95 - _hc6[71]*_t3395*_t4328 - _t2252*_t4378 - _t2253*_t4378 - _t3396*_t4451 - _t4417 - 0.3e1*_t4450) + _t4418;
  const double d4F_dnb_dgab2_dgbb = _t2*(_t1291*_t1487 + _t1293*_t1487 + _t1296*_t1487 + _t1512*_t2944*_t95 - _t1512*_t3221 - _t1512*_t3223 - _t1512*_t3225 + _t1584*_t4376 + _t4355*_t777 + _t4355*_t779 - _t4421*_t4454 + _t4423 - _t4450 - _t4452 - 0.2e1*_t4453) + _t4425;
  const double d4F_dnb_dgab_dgbb2 = _t2*((0.3e1 / 0.4e1)*_hc6[161]*_t1705*_t23*_t95 + (0.1e1 / 0.3e1)*_hc6[80]*_t118*_t23*_t456*_t97 + (0.2e1 / 0.3e1)*_hc6[80]*_t129*_t23*_t434*_t97 + _t118*_t23*_t3824*_t95 + (0.4e1 / 0.3e1)*_t1292*_t17*_t23*_t434*_t97 + (0.5e1 / 0.3e1)*_t1294*_t23*_t434*_t99*tb - _t341*_t3941 - _t341*_t3942 - _t341*_t3944 - _t4426*_t4454 - _t4427 - _t4452 - _t4453) + _t4428;
  const double d4F_dnb_dgbb3 = _t2*(-_t108*_t4456 + 0.28687499999999999*_t113*_t137*_t43 + 0.047812500000000001*_t113*_t1760*_t43*_t50 + 0.28687499999999999*_t113*_t43*_t463*gbb - _t1468*(_hc6[16]*_t1756 - _t1351*_t1749 + _t374*_t3975 + _t4449) - _t1589*_t3414 - _t1597*_t1753 - _t1751*_t410 + _t401*_t456*_t97 + _t4429*_t95 - _t4434 - _t4435*_t4455 - _t90*my_piecewise3(_t45, 0, _t1759*_t275 + _t47*(-_hc5[15]*_t1748*_t4455 + (0.1e1 / 0.2e1)*_hc5[25]*_t1757*_t303 - _t108*_t4457 + _t110*_t4432 - _t1595*_t3414))) + _t4436;
  const double d4F_dna_dgaa2_dta = _t1766 + _t2*((0.1e1 / 0.3e1)*_hc6[39]*_t189*_t432 + 0.047812500000000001*_t139*_t1507*_t31*_t39 + 0.19125*_t139*_t31*_t362*gaa + 0.095625000000000002*_t139*_t31*_t79 - _t1404 - _t1441*_t443 - _t1501 - _t1611*_t3132 - _t4022*_t439 - _t424*(-_hc6[42]*_t4460 + (0.1e1 / 0.2e1)*_t115*_t13*_t3994 + (0.1e1 / 0.2e1)*_t118*_t23*_t3997 - _t4461) - _t4458 - _t4459 - _t4463*_t66 - _t4465 - _t4469 + _t4471*_t63);
  const double d4F_dna_dgaa2_dtb = _t2*((0.1e1 / 0.3e1)*_hc6[36]*_t29*_t432*_t64 - _t1625*_t3132 - _t424*((0.1e1 / 0.2e1)*_t115*_t13*_t4043 + (0.1e1 / 0.2e1)*_t118*_t23*_t4048 - _t29*_t3862 - _t4476) + _t4473*_t63 - _t4475*_t66 - _t4483) + _t4484;
  const double d4F_dna_dgaa_dgab_dta = _t1771 + _t2*(-_t1524 - _t341*_t4010 - _t424*(_t1770*_t2749 + _t27*_t3734 - _t27*_t3735) + _t4485*_t63 - _t4486*_t66 - _t4489);
  const double d4F_dna_dgaa_dgab_dtb = _t1773 + _t2*(-_t341*_t4061 - _t424*(_t341*_t4046 + _t4492 - _t4493) + _t4490*_t63 - _t4491*_t66 - _t4496);
  const double d4F_dna_dgaa_dgbb_dta = _t1776 + _t2*(-_t1529 - _t1644*_t359 - _t424*(_t339*_t4102 + _t342*_t4103 - _t4461) + _t4497*_t63 - _t4498*_t66 - _t4500);
  const double d4F_dna_dgaa_dgbb_dtb = _t1780 + _t2*(-_t1652*_t359 - _t424*(_t339*_t4127 + _t342*_t4130 - _t4476) + _t4501*_t63 - _t4502*_t66 - _t4504);
  const double d4F_dna_dgab2_dta = _t2*(_hc6[178]*_t27*_t369*_t446*_t63 + (0.5e1 / 0.3e1)*_hc6[74]*_t23*_t434*_t67 + (0.5e1 / 0.3e1)*_hc6[77]*_t23*_t415*_t434*ta + (0.4e1 / 0.3e1)*_hc6[93]*_t12*_t189*_t23*_t434 - _t1487*_t4505 - _t1512*_t3444 - _t1512*_t3445 - _t1512*_t556 - _t4506) + _t4507;
  const double d4F_dna_dgab2_dtb = _t2*(_hc6[177]*_t29*_t369*_t446*_t63 + (0.5e1 / 0.3e1)*_hc6[75]*_t23*_t29*_t434*_t67*ta + (0.4e1 / 0.3e1)*_hc6[91]*_t12*_t23*_t29*_t434*_t64 - _t1487*_t4508 - _t1512*_t3510 - _t1512*_t3511 - _t4509) + _t4510;
  const double d4F_dna_dgab_dgbb_dta = _t2*((0.5e1 / 0.6e1)*_hc6[74]*_t23*_t434*_t67 + (0.5e1 / 0.6e1)*_hc6[77]*_t23*_t415*_t434*ta + (0.2e1 / 0.3e1)*_hc6[93]*_t12*_t189*_t23*_t434 + _t118*_t23*_t4099*_t63 - _t1180*_t341 - _t1511*_t4505 - _t341*_t4110 - _t341*_t4111 - _t4512) + _t4513;
  const double d4F_dna_dgab_dgbb_dtb = _t2*((0.5e1 / 0.6e1)*_hc6[75]*_t23*_t29*_t434*_t67*ta + (0.2e1 / 0.3e1)*_hc6[91]*_t12*_t23*_t29*_t434*_t64 + _t118*_t23*_t4123*_t63 - _t1511*_t4508 - _t341*_t4138 - _t341*_t4139 - _t4515) + _t4516;
  const double d4F_dna_dgbb2_dta = _t2*(-_t1562 - _t424*((0.1e1 / 0.2e1)*_t118*_t23*_t4103 + (0.1e1 / 0.2e1)*_t129*_t18*_t4216 - _t27*_t3840 - _t4461) + _t4517*_t63 - _t4518*_t66 - _t4520) + _t4521;
  const double d4F_dna_dgbb2_dtb = _t1793 + _t2*(_t1564*_t483 + _t1792*_t386 + _t3600*_t88 + _t3781*_t477 - _t424*((0.1e1 / 0.2e1)*_t118*_t23*_t4130 + (0.1e1 / 0.2e1)*_t129*_t18*_t4226 - _t4476 - _t4523) - _t4514 - _t4524*_t66 - _t4525 - _t4527 + _t4528*_t63);
  const double d4F_dnb_dgaa2_dta = _t1766 + _t2*(_t105*_t3563 - _t108*(-_hc6[48]*_t4460 + (0.1e1 / 0.2e1)*_t115*_t13*_t4154 + (0.1e1 / 0.2e1)*_t118*_t23*_t4159 - _t4531) - _t1468*((0.1e1 / 0.2e1)*_t115*_t13*_t4157 + (0.1e1 / 0.2e1)*_t118*_t23*_t4162 - _t4529 - _t4530) + _t1573*_t471 + 0.19125*_t1765*_t3958 + _t3781*_t476 - _t4459 - _t4465 - _t4469 + _t4471*_t95);
  const double d4F_dnb_dgaa2_dtb = _t2*(-_t108*((0.1e1 / 0.2e1)*_t115*_t13*_t4179 + (0.1e1 / 0.2e1)*_t118*_t23*_t4189 - _t29*_t3950 - _t4532) - _t1468*((0.1e1 / 0.2e1)*_t115*_t13*_t4181 + (0.1e1 / 0.2e1)*_t118*_t23*_t4192 - _t29*_t3956 - _t4533) - _t1571 + _t4473*_t95 - _t4483) + _t4484;
  const double d4F_dnb_dgaa_dgab_dta = _t1771 + _t2*(-_t108*(_t1770*_t3060 + _t27*_t3894 - _t27*_t3895) - _t1468*(_t1770*_t3063 + _t27*_t3896 - _t27*_t3897) + _t4485*_t95 - _t4489);
  const double d4F_dnb_dgaa_dgab_dtb = _t1773 + _t2*(-_t108*(_t29*_t3962 - _t29*_t3963 + _t341*_t4187) - _t1468*(_t29*_t3960 - _t29*_t3961 + _t341*_t4190) - _t1578 + _t4490*_t95 - _t4496);
  const double d4F_dnb_dgaa_dgbb_dta = _t1776 + _t2*(-_t108*(_t339*_t4208 + _t342*_t4210 - _t4531) - _t1468*(_t339*_t4209 + _t342*_t4212 - _t4530) - _t1658*_t408 + _t4497*_t95 - _t4500);
  const double d4F_dnb_dgaa_dgbb_dtb = _t1780 + _t2*(-_t108*(_t339*_t4228 + _t342*_t4231 - _t4532) - _t1468*(_t339*_t4229 + _t342*_t4233 - _t4533) - _t1582 - _t1665*_t408 + _t4501*_t95 - _t4504);
  const double d4F_dnb_dgab2_dta = _t2*(_hc6[178]*_t27*_t369*_t446*_t95 + (0.5e1 / 0.3e1)*_hc6[75]*_t23*_t27*_t434*_t99*tb + (0.4e1 / 0.3e1)*_hc6[83]*_t17*_t23*_t27*_t434*_t97 - _t1487*_t4534 - _t1512*_t3553 - _t1512*_t3554 - _t4506) + _t4507;
  const double d4F_dnb_dgab2_dtb = _t2*(_hc6[177]*_t29*_t369*_t446*_t95 + (0.5e1 / 0.3e1)*_hc6[71]*_t23*_t434*_t99 + (0.5e1 / 0.3e1)*_hc6[72]*_t23*_t428*_t434*tb + (0.4e1 / 0.3e1)*_hc6[81]*_t17*_t23*_t309*_t434 - _t1487*_t4535 - _t1512*_t3593 - _t1512*_t3594 - _t1512*_t778 - _t4509) + _t4510;
  const double d4F_dnb_dgab_dgbb_dta = _t2*((0.5e1 / 0.6e1)*_hc6[75]*_t23*_t27*_t434*_t99*tb + (0.2e1 / 0.3e1)*_hc6[83]*_t17*_t23*_t27*_t434*_t97 + _t118*_t23*_t4099*_t95 - _t1511*_t4534 - _t341*_t4211 - _t341*_t4213 - _t341*_t4214 - _t4512) + _t4513;
  const double d4F_dnb_dgab_dgbb_dtb = _t2*((0.5e1 / 0.6e1)*_hc6[71]*_t23*_t434*_t99 + (0.5e1 / 0.6e1)*_hc6[72]*_t23*_t428*_t434*tb + (0.2e1 / 0.3e1)*_hc6[81]*_t17*_t23*_t309*_t434 + _t118*_t23*_t4123*_t95 - _t1295*_t341 - _t1511*_t4535 - _t341*_t4230 - _t341*_t4232 - _t341*_t4234 - _t4515) + _t4516;
  const double d4F_dnb_dgbb2_dta = _t2*((0.1e1 / 0.3e1)*_hc6[19]*_t27*_t456*_t97 - _t108*_t4536 - _t1468*((0.1e1 / 0.2e1)*_t118*_t23*_t4212 + (0.1e1 / 0.2e1)*_t129*_t18*_t4258 - _t27*_t3937 - _t4530) - _t1671*_t3930 + _t4517*_t95 - _t4520) + _t4521;
  const double d4F_dnb_dgbb2_dtb = _t1793 + _t2*((0.1e1 / 0.3e1)*_hc6[16]*_t309*_t456 - _t108*_t4537 + 0.095625000000000002*_t112*_t143*_t42 - _t137*_t143*_t4265 + 0.047812500000000001*_t143*_t1597*_t42*_t50 + 0.19125*_t143*_t410*_t42*gbb - _t1451*_t463 - _t1468*(-_hc6[17]*_t4522 + (0.1e1 / 0.2e1)*_t118*_t23*_t4233 + (0.1e1 / 0.2e1)*_t129*_t18*_t4260 - _t4533) - _t1482 - _t1592 - _t1676*_t3930 - _t4481 - _t4514 - _t4525 - _t4527 + _t4528*_t95);
  const double d4F_dna_dgaa_dta2 = _t1798 + _t2*(0.28687499999999999*_t127*_t39*_t485*_t91 - 0.2e1 / 0.3e1*_t1681*_t1794 - _t1696*_t362 + 0.57374999999999998*_t37*_t485*_t91*gaa - _t4026 - _t424*(_hc6[44]*_t4538 + _t4543) + _t4540*_t63 - _t4542*_t66 - _t4544*_t79 - _t4549);
  const double d4F_dna_dgaa_dta_dtb = _t1800 + _t2*(-_t1628 - _t1689*_t3982 - _t424*(_t29*_t4165 + _t4554) + _t4551*_t63 - _t4553*_t66 - _t4559);
  const double d4F_dna_dgaa_dtb2 = _t1802 + _t2*(-_t359*_t4303 - _t424*(_t301*_t3271 + _t4564) + _t4561*_t63 - _t4563*_t66 - _t4570);
  const double d4F_dna_dgab_dta2 = _t2*(_hc6[166]*_t118*_t177*_t23*_t63 - _t341*_t4271 - _t341*_t4272 - _t4085 - _t4572) + _t4571;
  const double d4F_dna_dgab_dta_dtb = _t2*(_hc6[165]*_t118*_t23*_t27*_t29*_t63 - _t341*_t4284 - _t341*_t4285 - _t341*_t4286 - _t4574) + _t4573;
  const double d4F_dna_dgab_dtb2 = _t2*(_hc6[163]*_t118*_t23*_t301*_t63 - _t341*_t4299 - _t341*_t4300 - _t4576) + _t4575;
  const double d4F_dna_dgbb_dta2 = _t1807 + _t2*(-_t4117 - _t424*(_t177*_t2997 + _t4543) + _t4577*_t63 - _t4578*_t66 - _t4580);
  const double d4F_dna_dgbb_dta_dtb = _t1808 + _t2*(-_t1655 - _t424*(_t27*_t4128 + _t4554) + _t4581*_t63 - _t4582*_t66 - _t4584);
  const double d4F_dna_dgbb_dtb2 = _t1812 + _t2*(-_t1694*_t386 - _t424*(_t4564 + _t4588) + _t4586*_t63 - _t4587*_t66 - _t4589*_t88 - _t4591);
  const double d4F_dnb_dgaa_dta2 = _t1798 + _t2*(-_t105*_t4544 - _t108*(_hc6[50]*_t4538 + _t4592) - _t1468*(_t4593 + _t4594) - _t1696*_t397 + _t4540*_t95 - _t4549);
  const double d4F_dnb_dgaa_dta_dtb = _t1800 + _t2*(-_t108*(_t29*_t4242 + _t4595) - _t1468*(_t29*_t4240 + _t4596) - _t1662 + _t4551*_t95 - _t4559);
  const double d4F_dnb_dgaa_dtb2 = _t1802 + _t2*(-_t108*(_t301*_t3378 + _t4597) - _t1468*(_t301*_t3389 + _t4598) - _t4254 + _t4561*_t95 - _t4570);
  const double d4F_dnb_dgab_dta2 = _t2*(_hc6[166]*_t118*_t177*_t23*_t95 - _t341*_t4308 - _t341*_t4309 - _t4572) + _t4571;
  const double d4F_dnb_dgab_dta_dtb = _t2*(_hc6[165]*_t118*_t23*_t27*_t29*_t95 - _t341*_t4313 - _t341*_t4314 - _t341*_t4315 - _t4574) + _t4573;
  const double d4F_dnb_dgab_dtb2 = _t2*(_hc6[163]*_t118*_t23*_t301*_t95 - _t341*_t4323 - _t341*_t4324 - _t4257 - _t4576) + _t4575;
  const double d4F_dnb_dgbb_dta2 = _t1807 + _t2*(-_t108*_t4599 - _t1468*(_t177*_t3185 + _t4594) - _t177*_t3182 + _t4577*_t95 - _t4580);
  const double d4F_dnb_dgbb_dta_dtb = _t1808 + _t2*(-_t108*_t4600 - _t1468*(_t27*_t4227 + _t4596) - _t1673 - _t27*_t4224 + _t4581*_t95 - _t4584);
  const double d4F_dnb_dgbb_dtb2 = _t1812 + _t2*(-_t108*_t4601 - _t112*_t4589 + 0.28687499999999999*_t113*_t137*_t490*_t50 + 0.57374999999999998*_t113*_t48*_t490*gbb - _t1468*(_hc6[18]*_t4585 + _t4598) - _t1694*_t410 - 0.2e1 / 0.3e1*_t1699*_t1809 - _t4264 + _t4586*_t95 - _t4591);
  const double d4F_dna_dta3 = _t1817 + _t2*(_hc6[135]*_t63*_t681 - _hc6[14]*_t417/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_hc6[44]*_t12/(na * na * na * na * na * na * na * POW_1_3(na)) - 0.5e1*_t1684 + 0.57374999999999998*_t1814*_t31*_t39*_t79 - _t1814*_t3461*_t37*_t91 - _t4602);
  const double d4F_dna_dta2_dtb = _t1818 + _t2*(_hc6[134]*_t177*_t29*_t63 - _hc6[43]*_t29*_t4266 - _t3485*_t4267 - _t4290 - _t4604);
  const double d4F_dna_dta_dtb2 = _t1819 + _t2*(_hc6[132]*_t27*_t301*_t63 - _hc6[41]*_t1376*_t301 - _t1377*_t4296 - _t1693*_t68 - _t4605);
  const double d4F_dna_dtb3 = _t1824 + _t2*(_hc6[129]*_t1007*_t63 - _hc6[38]*_t1007*_t66 + 0.57374999999999998*_t1820*_t42*_t50*_t88 - _t424*_t4606 - _t4607);
  const double d4F_dnb_dta3 = _t1817 + _t2*(_hc6[135]*_t681*_t95 + 0.57374999999999998*_t105*_t1814*_t31*_t39 - _t2191*_t681 - _t2192*_t681 - _t4602);
  const double d4F_dnb_dta2_dtb = _t1818 + _t2*(_hc6[134]*_t177*_t29*_t95 - _t177*_t3576 - _t177*_t3577 - _t177*_t729 - _t4604);
  const double d4F_dnb_dta_dtb2 = _t1819 + _t2*(_hc6[132]*_t27*_t301*_t95 - _t27*_t4321 - _t27*_t4322 - _t4326 - _t4605);
  const double d4F_dnb_dtb3 = _t1824 + _t2*(_hc6[129]*_t1007*_t95 - _hc6[18]*_t403/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _hc6[4]*_t430/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.57374999999999998*_t112*_t1820*_t42*_t50 - _t113*_t1821*_t3654 - 0.5e1*_t1702 - _t4607);
  const double d4F_dgaa4 = _t2*(-_hc6[35]*_t4608 + (0.1e1 / 0.2e1)*_t115*_t13*_t4337 + (0.1e1 / 0.2e1)*_t118*_t23*_t4347 + (0.9e1 / 0.8e1)*_t13*_t1704*_t353 - _t1490*_t4614 - _t1497*_t4613 + (0.9e1 / 0.8e1)*_t1705*_t23*_t344 - _t1719*_t3718*gaa - 0.28687499999999999*_t444 - _t4611 - _t81*my_piecewise3(_t34, 0, _t36*(-_hc2[15]*_t4608 + (0.9e1 / 0.16e2)*_hc2[25]*_t67/(gaa * gaa * gaa) + (0.1e1 / 0.2e1)*_t115*_t13*_t4340 - _t1504*_t4613)));
  const double d4F_dgaa3_dgab = _t2*(-_t1490*_t1511 - _t1521*_t1707 + _t339*_t4359 + _t341*_t4344 + _t342*_t4363 + (0.3e1 / 0.8e1)*_t4616 + _t4617 + _t4618 - 0.1e1 / 0.2e1*_t4619);
  const double d4F_dgaa3_dgbb = _t2*(-_t1488*_t1490 - _t1527*_t1707 + _t1715*_t379 + _t339*_t4369 + _t342*_t4372 + _t375*_t4329 + _t4620 + _t4622);
  const double d4F_dgaa2_dgab2 = _t2*(_t1486*_t1487 - _t1512*_t3687 + _t339*_t4383 + _t342*_t4387 + (0.7e1 / 0.4e1)*_t4616 + _t4618 - _t4619 - 0.1e1 / 0.4e1*_t4624 + _t4625);
  const double d4F_dgaa2_dgab_dgbb = _t2*((0.1e1 / 0.8e1)*_t1738*_t4612 + _t339*_t4394 - _t341*_t4371 + _t342*_t4399 + _t375*_t4353 + (0.1e1 / 0.2e1)*_t4616 + _t4617 - 0.1e1 / 0.4e1*_t4619 + _t4622 - 0.1e1 / 0.4e1*_t4626);
  const double d4F_dgaa2_dgbb2 = _t2*((0.1e1 / 0.2e1)*_t115*_t13*_t4407 + (0.1e1 / 0.2e1)*_t118*_t23*_t4411 - _t1488*_t1555 - _t1559*_t440 + (0.3e1 / 0.8e1)*_t1705*_t23*_t344 + (0.3e1 / 0.4e1)*_t1705*_t23*_t375 - _t4611 - _t4621);
  const double d4F_dgaa_dgab3 = _t2*((0.1e1 / 0.2e1)*_t2131*_t4627 + _t2801*_t4378 - _t3279*_t4381 + _t3279*_t4382 - 0.15e2 / 0.2e1*_t4610 + (0.15e2 / 0.2e1)*_t4616 - 0.3e1*_t4624);
  const double d4F_dgaa_dgab2_dgbb = _t2*(_hc6[90]*_t3279*_t4353 - _t1067*_t4355 + _t1512*_t3776 + 0.3e1*_t4616 - 0.3e1 / 0.4e1*_t4624 + _t4625 - 0.3e1 / 0.2e1*_t4626 + (0.1e1 / 0.2e1)*_t4628*_t495 + _t4629);
  const double d4F_dgaa_dgab_dgbb2 = _t2*(_t115*_t1714*_t4415 - _t1511*_t1555 + _t1513*_t3837 + _t341*_t4409 + _t4616 + _t4617 - _t4626 + _t4629);
  const double d4F_dgaa_dgbb3 = _t2*(_t339*_t4430 + _t342*_t4433 + (0.9e1 / 0.8e1)*_t375*_t4328 + _t4620 - _t4630);
  const double d4F_dgab4 = -_t4623*_t494 + _t4627*_t682 + 0.15e2*_t4631 - 0.15e2*_t4632;
  const double d4F_dgab3_dgbb = -0.3e1 / 0.2e1*_t148*_t4623 + _t148*_t4628 + 0.6e1*_t4631 - 0.15e2 / 0.2e1*_t4632 - 0.3e1*_t4634 + _t4636;
  const double d4F_dgab2_dgbb2 = _t1781*_t3837 + 0.2e1*_t4631 - 0.15e2 / 0.4e1*_t4632 - 0.2e1*_t4634 + _t4636 - _t4637;
  const double d4F_dgab_dgbb3 = _t118*_t4433*_t6 + (0.9e1 / 0.4e1)*_t1705*_t375*_t6 - 0.15e2 / 0.8e1*_t4632 - 0.3e1 / 0.2e1*_t4637;
  const double d4F_dgbb4 = _t2*(-_hc6[15]*_t4638 + (0.1e1 / 0.2e1)*_t118*_t23*_t4433 + (0.1e1 / 0.2e1)*_t129*_t18*_t4456 - _t1589*_t4639 + (0.9e1 / 0.8e1)*_t1705*_t23*_t375 + (0.9e1 / 0.8e1)*_t1748*_t18*_t401 - _t1760*_t3848 - _t4611 - _t4630 - 0.28687499999999999*_t464 - _t90*my_piecewise3(_t45, 0, _t47*(-_hc5[15]*_t4638 + (0.9e1 / 0.16e2)*_hc5[25]*_t99/(gbb * gbb * gbb) + (0.1e1 / 0.2e1)*_t129*_t18*_t4457 - _t1595*_t4639)));
  const double d4F_dgaa3_dta = _t2*((0.3e1 / 0.8e1)*_hc6[39]*_t1704*_t91 - _t1611*_t1707 + _t1719*_t471 + _t1765*_t3127*_t443 + _t1765*_t4021 + _t339*_t4463 + _t342*_t4468 + _t4640 - _t4641);
  const double d4F_dgaa3_dtb = _t2*(-_t1625*_t1707 + _t29*_t4439 + _t339*_t4475 + _t342*_t4479 + _t4642 - _t4643);
  const double d4F_dgaa2_dgab_dta = _t2*((0.1e1 / 0.2e1)*_t115*_t13*_t4486 + (0.1e1 / 0.2e1)*_t118*_t23*_t4487 - _t1782*_t4356 - _t341*_t4466 - _t4641 - _t4644);
  const double d4F_dgaa2_dgab_dtb = _t2*((0.1e1 / 0.2e1)*_t115*_t13*_t4491 + (0.1e1 / 0.2e1)*_t118*_t23*_t4494 - _t1785*_t4356 - _t341*_t4477 - _t4643 - _t4645);
  const double d4F_dgaa2_dgbb_dta = _t2*(-_t1488*_t1603 - _t1488*_t1640 - _t1644*_t440 + _t339*_t4498 + _t342*_t4499 + _t4640);
  const double d4F_dgaa2_dgbb_dtb = _t2*(-_t1488*_t1617 - _t1488*_t1648 - _t1652*_t440 + _t339*_t4502 + _t342*_t4503 + _t4642);
  const double d4F_dgaa_dgab2_dta = _t2*(-_t1487*_t1601 + _t1512*_t4011 - _t1782*_t4377 + _t27*_t4384 + _t4376*_t476);
  const double d4F_dgaa_dgab2_dtb = _t2*(-_t1487*_t1615 + _t1512*_t4063 - _t1785*_t4377 + _t29*_t4444 + _t4376*_t477);
  const double d4F_dgaa_dgab_dgbb_dta = _t2*((0.1e1 / 0.2e1)*_t115*_t118*_t13*_t23*_t4107 - _t1770*_t3673 - _t1782*_t4392 + (0.1e1 / 0.2e1)*_t369*_t4112*_t446 - _t4644 - _t4646);
  const double d4F_dgaa_dgab_dgbb_dtb = _t2*((0.1e1 / 0.2e1)*_t115*_t118*_t13*_t23*_t4135 - _t1785*_t4392 - _t29*_t4446 + (0.1e1 / 0.2e1)*_t369*_t4140*_t446 - _t4645 - _t4647);
  const double d4F_dgaa_dgbb2_dta = _t2*(_t339*_t4518 + _t4648);
  const double d4F_dgaa_dgbb2_dtb = _t2*(_t339*_t4524 + _t4649);
  const double d4F_dgab3_dta = _hc6[122]*_t27*_t4650 - 0.3e1*_t4651 + _t4652*_t476;
  const double d4F_dgab3_dtb = _hc6[121]*_t29*_t4650 + _t4652*_t477 - 0.3e1*_t4653;
  const double d4F_dgab2_dgbb_dta = (0.3e1 / 0.2e1)*_hc6[74]*_t1705*_t27*_t6 + _t4112*_t446*_t454 - _t4651 - _t4654;
  const double d4F_dgab2_dgbb_dtb = (0.3e1 / 0.2e1)*_hc6[71]*_t1705*_t29*_t6 + _t4140*_t446*_t454 - _t4653 - _t4655;
  const double d4F_dgab_dgbb2_dta = _t4519*_t475 - _t4654 + _t4656*_t476;
  const double d4F_dgab_dgbb2_dtb = _t4526*_t475 - _t4655 + _t4656*_t477;
  const double d4F_dgbb3_dta = _t2*(-_t1671*_t1749 + _t27*_t4431 + _t374*_t4536 + _t4648);
  const double d4F_dgbb3_dtb = _t2*(-_t1676*_t1749 + (0.3e1 / 0.8e1)*_t1748*_t1788 + _t1760*_t483 + _t1790*_t3354*_t463 + _t1790*_t4262 + _t374*_t4537 + _t4649);
  const double d4F_dgaa2_dta2 = _t2*(-0.1e1 / 0.4e1*_hc6[42]*_t432*_t591 + (0.1e1 / 0.2e1)*_t115*_t13*_t4542 + (0.1e1 / 0.2e1)*_t118*_t23*_t4547 - _t1696*_t443 - _t1797 - _t3708*_t486 - _t4657);
  const double d4F_dgaa2_dta_dtb = _t2*((0.1e1 / 0.2e1)*_t115*_t13*_t4553 + (0.1e1 / 0.2e1)*_t118*_t23*_t4557 - _t29*_t4529 - _t4658);
  const double d4F_dgaa2_dtb2 = _t2*((0.1e1 / 0.2e1)*_t115*_t13*_t4563 + (0.1e1 / 0.2e1)*_t118*_t23*_t4567 - _t301*_t3956 - _t4659);
  const double d4F_dgaa_dgab_dta2 = _t2*(_t115*_t2749*_t591 - _t1511*_t1803 + _t177*_t3734);
  const double d4F_dgaa_dgab_dta_dtb = _t2*(_t1770*_t4042 + _t27*_t4492 - _t27*_t4493);
  const double d4F_dgaa_dgab_dtb2 = _t2*(-_t1511*_t1806 + _t301*_t3960 + _t341*_t4565);
  const double d4F_dgaa_dgbb_dta2 = _t2*(_t339*_t4578 + _t342*_t4579 - _t4657);
  const double d4F_dgaa_dgbb_dta_dtb = _t2*(_t339*_t4582 + _t342*_t4583 - _t4658);
  const double d4F_dgaa_dgbb_dtb2 = _t2*(_t339*_t4587 + _t342*_t4590 - _t4659);
  const double d4F_dgab2_dta2 = _hc6[110]*_t177*_t1781 - _t4660;
  const double d4F_dgab2_dta_dtb = _hc6[109]*_t1687*_t1781 - _t4661;
  const double d4F_dgab2_dtb2 = _hc6[107]*_t1781*_t301 - _t4662;
  const double d4F_dgab_dgbb_dta2 = _t118*_t4579*_t6 - 0.1e1 / 0.2e1*_t4660;
  const double d4F_dgab_dgbb_dta_dtb = _t118*_t4583*_t6 - 0.1e1 / 0.2e1*_t4661;
  const double d4F_dgab_dgbb_dtb2 = _t118*_t4590*_t6 - 0.1e1 / 0.2e1*_t4662;
  const double d4F_dgbb2_dta2 = _t2*((0.1e1 / 0.2e1)*_t118*_t23*_t4579 + (0.1e1 / 0.2e1)*_t129*_t18*_t4599 - _t177*_t3840 - _t4657);
  const double d4F_dgbb2_dta_dtb = _t2*((0.1e1 / 0.2e1)*_t118*_t23*_t4583 + (0.1e1 / 0.2e1)*_t129*_t18*_t4600 - _t27*_t4523 - _t4658);
  const double d4F_dgbb2_dtb2 = _t2*(-_hc6[17]*_t1789*_t971 + (0.1e1 / 0.2e1)*_t118*_t23*_t4590 + (0.1e1 / 0.2e1)*_t129*_t18*_t4601 - _t137*_t3978*_t491 - _t1694*_t463 - _t1811 - _t4659);
  const double d4F_dgaa_dta3 = _t2*((0.1e1 / 0.2e1)*_hc6[44]*_t115*_t3458 + _t127*_t1816 + 1.1475*_t1815*_t37*gaa + _t4663);
  const double d4F_dgaa_dta2_dtb = _t2*(_t29*_t4593 + _t4664);
  const double d4F_dgaa_dta_dtb2 = _t2*(_t301*_t4240 + _t4665);
  const double d4F_dgaa_dtb3 = _t2*(_t1007*_t3389 + _t4666);
  const double d4F_dgab_dta3 = _hc6[79]*_t475*_t681;
  const double d4F_dgab_dta2_dtb = _hc6[78]*_t4603*_t475;
  const double d4F_dgab_dta_dtb2 = _hc6[76]*_t1805*_t301;
  const double d4F_dgab_dtb3 = _hc6[73]*_t1007*_t475;
  const double d4F_dgbb_dta3 = _t2*(_t2997*_t681 + _t4663);
  const double d4F_dgbb_dta2_dtb = _t2*(_t177*_t4128 + _t4664);
  const double d4F_dgbb_dta_dtb2 = _t2*(_t27*_t4588 + _t4665);
  const double d4F_dgbb_dtb3 = _t2*((0.1e1 / 0.2e1)*_hc6[18]*_t129*_t3652 + _t137*_t1820*_t1823 + 1.1475*_t1821*_t42*gbb + _t4666);
  const double d4F_dta4 = _t2*(_hc6[14]*_t4274 - _t2042*_t31*_t37/pow(ta, 0.6e1));
  const double d4F_dta3_dtb = _t2*_t3485*_t681;
  const double d4F_dta2_dtb2 = _t177*_t2*_t4296;
  const double d4F_dta_dtb3 = _t2*_t27*_t4606;
  const double d4F_dtb4 = _t2*(_hc6[4]*_t4327 - _t2668*_t42*_t48/pow(tb, 0.6e1));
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
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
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
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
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
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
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
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif