/*
  Generated from python/mgga_exc/mgga_c_bc95.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_bc95
*/

#ifndef _MGGA_C_BC95_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void bc95_gpar(const xc_func_type *p, double xs, double ts, double *out) {
  const mgga_c_bc95_params *params = (const mgga_c_bc95_params *)(p->params);

  const double _t1 = (xs * xs);
  const double _t2 = -0.1e1 / 0.8e1*_t1 + ts;
  const double _t3 = _t1*params->css;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = _t7/(_t4 * _t4);
  const double _t9 = (0.5e1 / 0.9e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.5e1 / 0.36e2)*_t8;
  const double _t11 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t12 = _t11*_t7;
  const double _t13 = _t12*params->css;
  const double _t14 = (0.20e2 / 0.9e1)*_t13;
  const double _t15 = _t14*xs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _t1*_t7;
  const double _t17 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t18 = ((params->css) * (params->css));
  const double _t19 = _t17*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = (0.40e2 / 0.3e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = (xs * xs * xs);
  const double _t23 = _t19*_t7;
  const double _t24 = ((params->css) * (params->css) * (params->css))/pow(_t4, 0.5e1);
  const double _t25 = (0.320e3 / 0.3e1)*_t24*_t7;
  const double _t26 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = (xs * xs * xs * xs);
#endif

  const double f = _t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _t9;
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts2 = 0;
  out[2] = d2f_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts3 = 0;
  out[3] = d3f_dts3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts4 = 0;
  out[4] = d4f_dts4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -_t10*xs - _t15*_t2;
  out[5] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs_dts = -_t15;
  out[6] = d2f_dxs_dts;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs_dts2 = 0;
  out[7] = d3f_dxs_dts2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs_dts3 = 0;
  out[8] = d4f_dxs_dts3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = -_t10 + (0.10e2 / 0.9e1)*_t12*_t3 - _t14*_t2 + _t2*_t21;
  out[9] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs2_dts = -_t14 + _t21;
  out[10] = d3f_dxs2_dts;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs2_dts2 = 0;
  out[11] = d4f_dxs2_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = (0.10e2 / 0.3e1)*_t11*_t5*_t6*params->css*xs + 0.40e2*_t17*_t18*_t2*_t5*_t6*xs - _t2*_t26 - 0.10e2*_t22*_t23;
  out[12] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs3_dts = 0.40e2*_t17*_t18*_t5*_t6*xs - _t26;
  out[13] = d4f_dxs3_dts;
  const double d4f_dxs4 = (0.10e2 / 0.3e1)*_t13 - 0.640e3*_t16*_t2*_t24 + 0.40e2*_t2*_t23 + (0.3200e4 / 0.3e1)*_t2*_t27*_t7*((params->css) * (params->css) * (params->css) * (params->css))/pow(_t4, 0.6e1) - 0.60e2*_t20 + _t25*_t27;
  out[14] = d4f_dxs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void bc95_gperp(const xc_func_type *p, double xs0, double xs1, double *out) {
  const mgga_c_bc95_params *params = (const mgga_c_bc95_params *)(p->params);

  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t3 = params->copp*(_t1 + _t2) + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.2e1*params->copp/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = -_t4;
  const double _t6 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t7 = ((params->copp) * (params->copp));
  const double _t8 = _t6*_t7;
  const double _t9 = 0.8e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = (xs1 * xs1 * xs1);
  const double _t11 = ((params->copp) * (params->copp) * (params->copp))/(_t3 * _t3 * _t3 * _t3);
  const double _t12 = 0.48e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = 0.24e2*_t8;
  const double _t14 = 0.288e3*_t11;
  const double _t15 = 0.384e3*((params->copp) * (params->copp) * (params->copp) * (params->copp))/pow(_t3, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t12*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = -0.144e3*_t11*xs0*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t1*_t12;
  const double _t19 = (xs0 * xs0 * xs0);
#endif

  const double f = (0.1e1 / (_t3));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t4*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t2*_t9 + _t5;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_t10*_t12 + 0.24e2*_t6*_t7*xs1;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _t13 - _t14*_t2 + _t15*(xs1 * xs1 * xs1 * xs1);
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t4*xs0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _t9*xs0*xs1;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = -_t16*xs0 + 0.8e1*_t6*_t7*xs0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _t10*_t15*xs0 + _t17;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _t1*_t9 + _t5;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = -_t18*xs1 + 0.8e1*_t6*_t7*xs1;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _t1*_t15*_t2 - _t16 - _t18 + _t9;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_t12*_t19 + 0.24e2*_t6*_t7*xs0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _t15*_t19*xs1 + _t17;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_t1*_t14 + _t13 + _t15*(xs0 * xs0 * xs0 * xs0);
  out[14] = d4f_dxs04;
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

/* ---- top-level dispatch ---- */

#define _MGGA_C_BC95_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_bc95_params *params = (const mgga_c_bc95_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = M_CBRT2;
  const double _t9 = sqrt(gaa);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13*ta;
  const double _t15 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  double _hc0[5];
  f_pw_zeta1(p, _t3*_t4, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t4*_t6, _hc1);
  double _hc2[15];
  bc95_gperp(p, _t11, _t11, _hc2);
  double _hc3[15];
  bc95_gpar(p, _t11, _t12*_t14, _hc3);
  const double _t16 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t17 = 0.2e1*_t16;
  const double _t18 = _hc1[0] - _t17;
  const double _t19 = _hc2[0]*_t18 + _hc3[0]*_t17;
  const double zk = _t19;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.5e1 / 0.3e1)*_t23;
  const double _t25 = _t14*_t24;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = (0.4e1 / 0.3e1)*_t26;
  const double _t28 = _t10*_t27;
  const double _t36 = (0.1e1 / (_t9));
  const double _t37 = _t36*_t8;
  const double _t41 = (0.1e1 / 0.2e1)*_t37;
  const double _t42 = _t41*_t7;
  double _hc4[15];
  bc95_gpar(p, _t11, 0, _hc4);
  const double _t20 = _hc0[1]*_t3;
  const double _t21 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t20*_t7);
  const double _t22 = 0.2e1*_t21;
  const double _t29 = -_hc3[5]*_t28 - _hc4[1]*_t25;
  const double _t30 = _hc1[1]*_t6;
  const double _t31 = -_t22 - 0.1e1 / 0.6e1*_t30*_t7;
  const double _t32 = _hc2[0]*_t31;
  const double _t33 = _hc2[1]*_t10;
  const double _t34 = -_hc2[5]*_t28 - _t27*_t33;
  const double _t35 = _t18*_t34;
  const double _t38 = _hc3[5]*_t37;
  const double _t39 = _t38*_t7;
  const double _t40 = _hc2[1]*_t7;
  const double _t43 = _hc2[5]*_t42 + _t40*_t41;
  const double _t44 = _t16*_t39 + _t18*_t43;
  const double _t45 = _hc4[1]*_t13;
  const double _t46 = _t17*_t45;
  const double dF_dna = _t19 + na*(_hc3[0]*_t22 + _t17*_t29 + _t32 + _t35);
  const double dF_dgaa = _t44*na;
  const double dF_dta = _t46/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t49 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t50 = (0.1e1 / 0.36e2)*_t23*_t49;
  const double _t58 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = (0.40e2 / 0.9e1)*_t58;
  const double _t62 = pow(na, -0.5e1);
  const double _t63 = (0.40e2 / 0.9e1)*ta;
  const double _t64 = _t62*_t63;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t66 = (0.28e2 / 0.9e1)*_t65;
  const double _t67 = _t10*_t66;
  const double _t76 = (0.2e1 / 0.3e1)*_t58;
  const double _t79 = (0.1e1 / (na * na * na * na));
  const double _t80 = (0.5e1 / 0.3e1)*_t79;
  const double _t81 = (0.2e1 / 0.3e1)*_t26;
  const double _t85 = _t37*_t81;
  const double _t89 = (0.4e1 / 0.3e1)*_t10;
  const double _t95 = (0.8e1 / 0.3e1)*_t79;
  const double _t97 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t98 = _t8*_t97;
  const double _t99 = _t7*_t98;
  const double _t100 = (0.1e1 / 0.2e1)*_t99;
  const double _t103 = (0.1e1 / (gaa));
  const double _t106 = (0.1e1 / 0.4e1)*_t98;
  const double _t107 = _t106*_t7;
  const double _t47 = 0.4e1*_t21;
  const double _t48 = 0.4e1*_t16;
  const double _t51 = POW_1_3(0.18e2)*_hc0[2];
  const double _t52 = my_piecewise3(_t15, 0, (0.1e1 / 0.9e1)*_t20*_t26 + _t50*_t51);
  const double _t53 = 0.2e1*_t52;
  const double _t54 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2];
  const double _t55 = (0.2e1 / 0.9e1)*_t26*_t30 + _t50*_t54 - _t53;
  const double _t56 = _hc2[0]*_t55;
  const double _t57 = _t31*_t34;
  const double _t60 = _hc4[1]*_t14;
  const double _t61 = _hc4[6]*_t9;
  const double _t68 = -_hc3[9]*_t28 - _hc4[6]*_t25;
  const double _t69 = _hc3[5]*_t67 - _t28*_t68 + _t59*_t60 + _t61*_t64;
  const double _t70 = _hc2[6]*_t28;
  const double _t71 = -_hc2[2]*_t28 - _t70;
  const double _t72 = -_hc2[9]*_t28 - _t70;
  const double _t73 = _hc2[5]*_t67 - _t28*_t71 - _t28*_t72 + _t33*_t66;
  const double _t74 = _t18*_t73;
  const double _t75 = _hc3[9]*_t13;
  const double _t77 = _hc4[6]*_t36;
  const double _t78 = _t77*ta;
  const double _t82 = -_t38*_t81 - _t75*_t76 - _t78*_t80;
  const double _t83 = _t31*_t43;
  const double _t84 = _hc2[1]*_t37;
  const double _t86 = _hc2[6]*_t42;
  const double _t87 = _hc2[2]*_t42 + _t86;
  const double _t88 = _t26*_t87;
  const double _t90 = _hc2[9]*_t42 + _t86;
  const double _t91 = _t26*_t90;
  const double _t92 = -_hc2[5]*_t85 - _t81*_t84 - _t88*_t89 - _t89*_t91;
  const double _t93 = _t18*_t92;
  const double _t94 = _t12*_t45;
  const double _t96 = -_t24*_t45 - _t61*_t95;
  const double _t101 = _hc3[5]*_t16;
  const double _t102 = (0.1e1 / 0.2e1)*_t16;
  const double _t104 = _t103*_t75;
  const double _t105 = _t104*_t23;
  const double _t108 = -_hc2[5]*_t107 - _t106*_t40 + (0.1e1 / 0.2e1)*_t36*_t7*_t8*_t87 + (0.1e1 / 0.2e1)*_t36*_t7*_t8*_t90;
  const double _t109 = -_t100*_t101 + _t102*_t105 + _t108*_t18;
  const double _t110 = _t17*_t77;
  const double d2F_dna2 = _hc3[0]*_t47 + _t29*_t48 + 0.2e1*_t32 + 0.2e1*_t35 + na*(_hc3[0]*_t53 + _t17*_t69 + _t29*_t47 + _t56 + 0.2e1*_t57 + _t74);
  const double d2F_dna_dgaa = _t44 + na*(_t17*_t82 + _t21*_t39 + _t83 + _t93);
  const double d2F_dna_dta = _t12*_t46 + na*(_t17*_t96 + _t22*_t94);
  const double d2F_dgaa2 = _t109*na;
  const double d2F_dgaa_dta = _t110/(na * na);
  const double d2F_dta2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t114 = (0.1e1 / (M_PI));
  const double _t116 = (0.1e1 / 0.36e2)*_t79;
  const double _t118 = (0.1e1 / 0.9e1)*_t58;
  const double _t127 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t128 = (0.440e3 / 0.27e2)*_t127;
  const double _t129 = pow(na, -0.6e1);
  const double _t131 = (0.640e3 / 0.27e2)*ta;
  const double _t132 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t133 = (0.280e3 / 0.27e2)*_t132;
  const double _t134 = _t10*_t133;
  const double _t137 = (0.16e2 / 0.9e1)*gaa;
  const double _t157 = (0.14e2 / 0.9e1)*_t127;
  const double _t158 = (0.14e2 / 0.9e1)*_t65;
  const double _t159 = _t13*_t76;
  const double _t163 = _t80*ta;
  const double _t177 = (0.32e2 / 0.3e1)*_t62;
  const double _t178 = _t13*_t24;
  const double _t184 = (0.2e1 / 0.3e1)*_t62;
  const double _t185 = (0.1e1 / 0.3e1)*_t58;
  const double _t186 = (0.5e1 / 0.6e1)*ta;
  const double _t187 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t193 = (0.4e1 / 0.3e1)*_t37;
  const double _t199 = (0.1e1 / (na * na * na));
  const double _t201 = (0.4e1 / 0.3e1)*_t187;
  const double _t202 = 0.3e1*_t79;
  const double _t205 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t206 = _t205*_t8;
  const double _t207 = (0.3e1 / 0.4e1)*_t206*_t7;
  const double _t209 = (0.1e1 / (gaa * gaa));
  const double _t211 = (0.3e1 / 0.8e1)*_t206;
  const double _t212 = _t211*_t7;
  const double _t111 = 0.6e1*_t52;
  const double _t112 = 0.12e2*_t21;
  const double _t113 = 0.6e1*_t69;
  const double _t115 = _hc0[3]*_t114;
  const double _t117 = _t49*_t51;
  const double _t119 = my_piecewise3(_t15, 0, -_t115*_t116 - _t117*_t118 - 0.7e1 / 0.27e2*_t20*_t65);
  const double _t120 = 0.2e1*_t119;
  const double _t121 = _hc1[3]*_t114;
  const double _t122 = _t49*_t54;
  const double _t123 = -_t116*_t121 - _t118*_t122 - _t120 - 0.14e2 / 0.27e2*_t30*_t65;
  const double _t124 = _hc2[0]*_t123;
  const double _t125 = _t34*_t55;
  const double _t126 = _t31*_t73;
  const double _t130 = _t129*_t61;
  const double _t135 = _hc4[10]*_t13;
  const double _t136 = _t127*_t135;
  const double _t138 = _hc4[6]*_t67 + _t136*_t137;
  const double _t139 = _hc4[6]*_t59;
  const double _t140 = _hc4[10]*_t9;
  const double _t141 = -_hc3[12]*_t28 - _hc4[10]*_t25;
  const double _t142 = _hc3[9]*_t67 + _t139*_t14 + _t140*_t64 - _t141*_t28;
  const double _t143 = -_hc3[5]*_t134 - _t128*_t60 - _t130*_t131 - _t138*_t25 - _t142*_t28 + (0.56e2 / 0.9e1)*_t65*_t68*_t8*_t9;
  const double _t144 = _hc2[7]*_t28;
  const double _t145 = -_hc2[3]*_t28 - _t144;
  const double _t146 = _hc2[10]*_t28;
  const double _t147 = -_t144 - _t146;
  const double _t148 = _hc2[6]*_t67 - _t147*_t28;
  const double _t149 = _hc2[2]*_t67 - _t145*_t28 + _t148;
  const double _t150 = -_hc2[12]*_t28 - _t146;
  const double _t151 = _hc2[9]*_t67 + _t148 - _t150*_t28;
  const double _t152 = -_hc2[5]*_t134 - _t133*_t33 - _t149*_t28 - _t151*_t28 + (0.56e2 / 0.9e1)*_t65*_t71*_t8*_t9 + (0.56e2 / 0.9e1)*_t65*_t72*_t8*_t9;
  const double _t153 = _t152*_t18;
  const double _t154 = _t39*_t52;
  const double _t155 = _t43*_t55;
  const double _t156 = _t31*_t92;
  const double _t160 = _t77*_t8;
  const double _t161 = -_hc4[10]*_t159 - _t160*_t81;
  const double _t162 = _hc4[10]*_t36;
  const double _t164 = -_hc3[12]*_t159 - _hc3[9]*_t85 - _t162*_t163;
  const double _t165 = _t157*_t75 + _t158*_t38 - _t161*_t25 - _t164*_t28 + _t62*_t63*_t77 - _t68*_t85;
  const double _t166 = _hc2[5]*_t37;
  const double _t167 = _hc2[7]*_t42;
  const double _t168 = _hc2[3]*_t42 + _t167;
  const double _t169 = _hc2[10]*_t42;
  const double _t170 = _t167 + _t169;
  const double _t171 = _hc2[6]*_t85 + _t170*_t28;
  const double _t172 = -_hc2[2]*_t85 - _t168*_t28 - _t171;
  const double _t173 = _hc2[12]*_t42 + _t169;
  const double _t174 = -_hc2[9]*_t85 - _t171 - _t173*_t28;
  const double _t175 = _t158*_t166 + _t158*_t84 - _t172*_t28 - _t174*_t28 + _t67*_t87 + _t67*_t90 - _t71*_t85 - _t72*_t85;
  const double _t176 = _t175*_t18;
  const double _t179 = -_hc4[6]*_t178 - _t140*_t95;
  const double _t180 = _t177*_t61 - _t179*_t28 + _t45*_t59;
  const double _t181 = _hc3[5]*_t21;
  const double _t182 = _t105*_t21;
  const double _t183 = _hc3[12]*_t36;
  const double _t188 = _hc4[10]*_t8;
  const double _t189 = _t103*_t188;
  const double _t190 = _t187*_t189;
  const double _t191 = (0.1e1 / 0.3e1)*_hc3[5]*_t26*_t8*_t97 + (0.5e1 / 0.6e1)*_hc4[6]*_t79*_t97*ta - _t104*_t185 - _t183*_t184 - _t186*_t190;
  const double _t192 = _t108*_t31;
  const double _t194 = _hc2[6]*_t107 - 0.1e1 / 0.2e1*_t170*_t36*_t7*_t8;
  const double _t195 = -_hc2[2]*_t107 + (0.1e1 / 0.2e1)*_t168*_t36*_t7*_t8 - _t194;
  const double _t196 = -_hc2[9]*_t107 + (0.1e1 / 0.2e1)*_t173*_t36*_t7*_t8 - _t194;
  const double _t197 = (0.1e1 / 0.3e1)*_hc2[1]*_t26*_t8*_t97 + (0.1e1 / 0.3e1)*_hc2[5]*_t26*_t8*_t97 - _t193*_t88 - _t193*_t91 - _t195*_t28 - _t196*_t28;
  const double _t198 = _t18*_t197;
  const double _t200 = _t199*_t77;
  const double _t203 = -_t188*_t201 - _t202*_t77;
  const double _t204 = _hc3[12]*_t79*_t97;
  const double _t208 = _t16*_t23;
  const double _t210 = (0.3e1 / 0.4e1)*_t209*_t75;
  const double _t213 = _hc2[5]*_t212 - _t100*_t87 - _t100*_t90 + _t195*_t42 + _t196*_t42 + _t211*_t40;
  const double _t214 = _t101*_t207 + _t102*_t204 + _t18*_t213 - _t208*_t210;
  const double _t215 = _hc4[6]*_t97;
  const double _t216 = _t199*_t215;
  const double _t217 = _t132*_t189;
  const double _t218 = -_t16*_t216 + _t16*_t217;
  const double d3F_dna3 = _hc3[0]*_t111 + _t112*_t29 + _t113*_t16 + 0.3e1*_t56 + 0.6e1*_t57 + 0.3e1*_t74 + na*(_hc3[0]*_t120 + _t111*_t29 + _t113*_t21 + _t124 + 0.3e1*_t125 + 0.3e1*_t126 + _t143*_t17 + _t153);
  const double d3F_dna2_dgaa = _t22*_t39 + _t48*_t82 + 0.2e1*_t83 + 0.2e1*_t93 + na*(_t154 + _t155 + 0.2e1*_t156 + _t165*_t17 + _t176 + _t47*_t82);
  const double d3F_dna2_dta = _t47*_t94 + _t48*_t96 + na*(_t17*_t180 + _t47*_t96 + _t53*_t94);
  const double d3F_dna_dgaa2 = _t109 + na*(-_t100*_t181 + _t17*_t191 + (0.1e1 / 0.2e1)*_t182 + _t192 + _t198);
  const double d3F_dna_dgaa_dta = _t110*_t199 + na*(_t17*_t203 + _t200*_t22);
  const double d3F_dna_dta2 = 0;
  const double d3F_dgaa3 = _t214*na;
  const double d3F_dgaa2_dta = _t218*na;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dta3 = 0;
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
  const double _t221 = (0.2e1 / 0.9e1)*_t62;
  const double _t222 = (0.1e1 / 0.216e3)*_t187/(M_PI * M_CBRTPI);
  const double _t223 = (0.40e2 / 0.81e2)*_t127;
  const double _t225 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t226 = (0.3640e4 / 0.81e2)*_t187;
  const double _t227 = _t10*_t226;
  const double _t228 = (0.280e3 / 0.9e1)*_t132;
  const double _t229 = _t10*_t228;
  const double _t232 = (0.28e2 / 0.3e1)*_t10*_t65;
  const double _t241 = (0.140e3 / 0.27e2)*_t132;
  const double _t244 = _t158*_t37;
  const double _t256 = (0.7e1 / 0.9e1)*_t65;
  const double _t257 = _t256*_t98;
  const double _t258 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t259 = _t27*_t37;
  const double _t260 = _t184*_t36;
  const double _t261 = _t103*_t185;
  const double _t269 = _t205*_t79;
  const double _t271 = (0.1e1 / 0.2e1)*_t206*_t26;
  const double _t272 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t273 = 0.2e1*_t26*_t37;
  const double _t278 = _t8/pow(gaa, 0.7e1 / 0.2e1);
  const double _t279 = (0.15e2 / 0.16e2)*_t278;
  const double _t280 = (0.3e1 / 0.4e1)*_t99;
  const double _t219 = 0.8e1*_t119;
  const double _t220 = 0.8e1*_t143;
  const double _t224 = 0.2e1*my_piecewise3(_t15, 0, _hc0[4]*_t1*_t222 + _t115*_t221 + _t117*_t223 + (0.70e2 / 0.81e2)*_t132*_t20);
  const double _t230 = _hc4[13]*_t13;
  const double _t231 = _hc4[10]*_t67 + _t127*_t137*_t230;
  const double _t233 = _hc4[13]*_t9;
  const double _t234 = _hc2[8]*_t28;
  const double _t235 = _hc2[11]*_t28;
  const double _t236 = _hc2[7]*_t67 - _t28*(-_t234 - _t235);
  const double _t237 = _hc2[13]*_t28;
  const double _t238 = _hc2[10]*_t67 - _t28*(-_t235 - _t237);
  const double _t239 = _hc2[6]*_t134 - 0.56e2 / 0.9e1*_t147*_t65*_t8*_t9 + _t28*(_t236 + _t238);
  const double _t240 = 0.6e1*_t165;
  const double _t242 = -_hc4[13]*_t159 - _t188*_t36*_t81;
  const double _t243 = _hc3[12]*_t13;
  const double _t245 = _hc2[8]*_t42;
  const double _t246 = _hc2[4]*_t42 + _t245;
  const double _t247 = _hc2[11]*_t42;
  const double _t248 = _t245 + _t247;
  const double _t249 = _hc2[7]*_t85 + _t248*_t28;
  const double _t250 = _hc2[13]*_t42;
  const double _t251 = _t247 + _t250;
  const double _t252 = _hc2[10]*_t85 + _t251*_t28;
  const double _t253 = _hc2[6]*_t244 - _t147*_t85 + _t170*_t67 - _t28*(-_t249 - _t252);
  const double _t254 = _hc2[14]*_t42 + _t250;
  const double _t255 = 0.6e1*_t180;
  const double _t262 = _hc4[13]*_t8;
  const double _t263 = _hc2[7]*_t107 - 0.1e1 / 0.2e1*_t248*_t36*_t7*_t8;
  const double _t264 = -_hc2[3]*_t107 + (0.1e1 / 0.2e1)*_t246*_t36*_t7*_t8 - _t263;
  const double _t265 = _hc2[10]*_t107 - 0.1e1 / 0.2e1*_t251*_t36*_t7*_t8;
  const double _t266 = -_t263 - _t265;
  const double _t267 = -0.1e1 / 0.3e1*_hc2[6]*_t26*_t8*_t97 + _t170*_t259 + _t266*_t28;
  const double _t268 = -_hc2[12]*_t107 + (0.1e1 / 0.2e1)*_t254*_t36*_t7*_t8 - _t265;
  const double _t270 = _hc3[14]*_t8;
  const double _t274 = _hc2[6]*_t212 - _t100*_t170 + _t266*_t42;
  const double _t275 = _hc2[2]*_t212 - _t100*_t168 + _t264*_t42 + _t274;
  const double _t276 = _hc2[9]*_t212 - _t100*_t173 + _t268*_t42 + _t274;
  const double _t277 = (0.3e1 / 0.2e1)*_t16;
  const double d4F_dna4 = _hc3[0]*_t219 + 0.4e1*_t124 + 0.12e2*_t125 + 0.12e2*_t126 + 0.4e1*_t153 + _t16*_t220 + 0.24e2*_t21*_t69 + 0.24e2*_t29*_t52 + na*(_hc2[0]*(_hc1[4]*_t222*_t5 + _t121*_t221 + _t122*_t223 + (0.140e3 / 0.81e2)*_t132*_t30 - _t224) + _hc3[0]*_t224 + 0.4e1*_t123*_t34 + 0.4e1*_t152*_t31 + _t17*(_hc3[5]*_t227 + (0.40e2 / 0.3e1)*_t138*_t14*_t58 + _t142*_t232 + (0.6160e4 / 0.81e2)*_t225*_t60 - _t229*_t68 - _t25*(-_hc4[6]*_t134 - 0.224e3 / 0.27e2*_t135*_t225*gaa - _t231*_t28) - _t28*(-_hc3[9]*_t134 - _hc4[6]*_t128*_t14 - _t129*_t131*_t140 + (0.56e2 / 0.9e1)*_t141*_t65*_t8*_t9 - _t231*_t25 - _t28*(_hc3[12]*_t67 + _hc4[10]*_t14*_t59 + _t233*_t64 - _t28*(-_hc3[14]*_t28 - _hc4[13]*_t25))) + (0.3520e4 / 0.27e2)*_t61*ta/pow(na, 0.7e1)) + _t18*(_hc2[5]*_t227 - _t10*_t228*_t71 + _t149*_t232 + _t151*_t232 + _t226*_t33 - _t229*_t72 - _t28*(-_hc2[2]*_t134 + (0.56e2 / 0.9e1)*_t145*_t65*_t8*_t9 - _t239 - _t28*(_hc2[3]*_t67 + _t236 - _t28*(-_hc2[4]*_t28 - _t234))) - _t28*(-_hc2[9]*_t134 + (0.56e2 / 0.9e1)*_t150*_t65*_t8*_t9 - _t239 - _t28*(_hc2[12]*_t67 + _t238 - _t28*(-_hc2[14]*_t28 - _t237)))) + _t21*_t220 + _t219*_t29 + 0.12e2*_t52*_t69 + 0.6e1*_t55*_t73);
  const double d4F_dna3_dgaa = _t112*_t82 + 0.3e1*_t154 + 0.3e1*_t155 + 0.6e1*_t156 + _t16*_t240 + 0.3e1*_t176 + na*(_t111*_t82 + _t119*_t39 + _t123*_t43 + _t17*(-0.440e3 / 0.27e2*_t129*_t78 + (0.80e2 / 0.9e1)*_t13*_t161*_t58*ta - _t142*_t85 + (0.56e2 / 0.9e1)*_t164*_t65*_t8*_t9 - 0.140e3 / 0.27e2*_t225*_t75 - _t241*_t38 - _t25*((0.22e2 / 0.9e1)*_t136 + _t158*_t160 - _t242*_t28) - _t28*(_hc3[9]*_t244 - _t141*_t85 + _t157*_t243 + _t162*_t64 - _t242*_t25 - _t28*(-_hc3[14]*_t159 - _hc4[13]*_t163*_t36 - _t183*_t8*_t81)) + (0.28e2 / 0.9e1)*_t36*_t65*_t68*_t8) + 0.3e1*_t175*_t31 + _t18*(-_t134*_t87 - _t134*_t90 - _t149*_t85 - _t151*_t85 - _t166*_t241 + (0.56e2 / 0.9e1)*_t172*_t65*_t8*_t9 + (0.56e2 / 0.9e1)*_t174*_t65*_t8*_t9 - _t241*_t84 - _t28*(_hc2[2]*_t244 - _t145*_t85 + _t168*_t67 + _t253 - _t28*(-_hc2[3]*_t85 - _t246*_t28 - _t249)) - _t28*(_hc2[9]*_t244 - _t150*_t85 + _t173*_t67 + _t253 - _t28*(-_hc2[12]*_t85 - _t252 - _t254*_t28)) + (0.28e2 / 0.9e1)*_t36*_t65*_t71*_t8 + (0.28e2 / 0.9e1)*_t36*_t65*_t72*_t8) + _t21*_t240 + 0.3e1*_t55*_t92);
  const double d4F_dna3_dta = _t111*_t94 + _t112*_t96 + _t16*_t255 + na*(_t111*_t96 + _t120*_t94 + _t17*(-_t128*_t45 - 0.400e3 / 0.9e1*_t130 - _t138*_t178 + (0.56e2 / 0.9e1)*_t179*_t65*_t8*_t9 - _t28*(_t13*_t139 + _t140*_t177 - _t28*(-_hc4[10]*_t178 - _t233*_t95))) + _t21*_t255);
  const double d4F_dna2_dgaa2 = -_t181*_t99 + _t182 + _t191*_t48 + 0.2e1*_t192 + 0.2e1*_t198 + na*(-_hc3[5]*_t100*_t52 + (0.1e1 / 0.2e1)*_t105*_t52 + _t108*_t55 + _t17*((0.14e2 / 0.9e1)*_hc3[12]*_t129*_t36 - _hc3[5]*_t257 + (0.7e1 / 0.9e1)*_hc3[9]*_t103*_t127*_t13 + (0.20e2 / 0.9e1)*_hc4[10]*_t103*_t258*_t8*ta - _t164*_t259 - 0.20e2 / 0.9e1*_t215*_t62*ta - _t25*(-_hc4[13]*_t260 + (0.1e1 / 0.3e1)*_hc4[6]*_t26*_t8*_t97 - _t135*_t261) + (0.1e1 / 0.3e1)*_t26*_t68*_t8*_t97 - _t28*(-_hc3[14]*_t260 + (0.1e1 / 0.3e1)*_hc3[9]*_t26*_t8*_t97 + (0.5e1 / 0.6e1)*_hc4[10]*_t79*_t97*ta - _t103*_t186*_t187*_t262 - _t243*_t261)) + _t18*(-_hc2[1]*_t256*_t98 - _hc2[5]*_t257 - _t172*_t259 - _t174*_t259 + (0.28e2 / 0.9e1)*_t195*_t65*_t8*_t9 + (0.28e2 / 0.9e1)*_t196*_t65*_t8*_t9 + (0.1e1 / 0.3e1)*_t26*_t71*_t8*_t97 + (0.1e1 / 0.3e1)*_t26*_t72*_t8*_t97 - _t28*((0.1e1 / 0.3e1)*_hc2[2]*_t26*_t8*_t97 - _t168*_t259 - _t264*_t28 - _t267) - _t28*((0.1e1 / 0.3e1)*_hc2[9]*_t26*_t8*_t97 - _t173*_t259 - _t267 - _t268*_t28) + (0.28e2 / 0.9e1)*_t36*_t65*_t8*_t87 + (0.28e2 / 0.9e1)*_t36*_t65*_t8*_t90) + _t191*_t47 + 0.2e1*_t197*_t31);
  const double d4F_dna2_dgaa_dta = _t200*_t47 + _t203*_t48 + na*(_t17*((0.28e2 / 0.9e1)*_hc4[10]*_t258*_t8 + (0.68e2 / 0.9e1)*_hc4[6]*_t36*_t62 - _t161*_t178 - _t179*_t85 - _t28*(-_t162*_t202 - _t201*_t262)) + _t200*_t53 + _t203*_t47);
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna_dgaa3 = _t214 + na*(_t17*(-_hc3[5]*_t271 + (0.1e1 / 0.2e1)*_hc3[9]*_t13*_t209*_t58 + (0.5e1 / 0.4e1)*_hc4[10]*_t187*_t209*_t8*ta - 0.5e1 / 0.12e2*_hc4[13]*_t14*_t272*_t97 - 0.5e1 / 0.4e1*_hc4[6]*_t269*ta - 0.1e1 / 0.3e1*_t103*_t258*_t270) + _t18*(-_hc2[1]*_t271 - _hc2[5]*_t271 - _t195*_t273 - _t196*_t273 + _t26*_t8*_t87*_t97 + _t26*_t8*_t90*_t97 - _t275*_t28 - _t276*_t28) + _t181*_t207 + (0.1e1 / 0.2e1)*_t204*_t21 - _t21*_t210*_t23 + _t213*_t31);
  const double d4F_dna_dgaa2_dta = _t218 + na*(_t17*((0.3e1 / 0.2e1)*_hc4[6]*_t79*_t97 - 0.3e1 / 0.2e1*_t190 - 0.2e1 / 0.3e1*_t230*_t272*_t36) - _t21*_t216 + _t21*_t217);
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dgaa4 = na*(-_hc3[12]*_t269*_t277 - 0.15e2 / 0.8e1*_t101*_t278*_t7 + (0.1e1 / 0.4e1)*_t16*_t187*_t209*_t270 + _t18*(-_hc2[5]*_t279*_t7 - _t195*_t280 - _t196*_t280 + (0.9e1 / 0.8e1)*_t205*_t7*_t8*_t87 + (0.9e1 / 0.8e1)*_t205*_t7*_t8*_t90 + (0.1e1 / 0.2e1)*_t275*_t36*_t7*_t8 + (0.1e1 / 0.2e1)*_t276*_t36*_t7*_t8 - _t279*_t40) + (0.15e2 / 0.8e1)*_t208*_t75/(gaa * gaa * gaa));
  const double d4F_dgaa3_dta = na*(_hc4[6]*_t199*_t205*_t277 + _t102*_t225*_t230*_t97 - _t132*_t188*_t209*_t277);
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dta4 = 0;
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
  const double _t12 = -_t4;
  const double _t14 = POW_1_3(0.6e1);
  const double _t15 = _t14*_t8;
  const double _t16 = sqrt(gaa);
  const double _t17 = (0.1e1 / (na * POW_1_3(na)));
  const double _t18 = _t16*_t17;
  const double _t19 = sqrt(gbb);
  const double _t20 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t21 = _t19*_t20;
  const double _t22 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = 0.2e1*na;
  const double _t25 = na <= p->dens_threshold || _t24*_t3 <= p->zeta_threshold;
  const double _t28 = 0.2e1*nb;
  const double _t29 = nb <= p->dens_threshold || _t28*_t3 <= p->zeta_threshold;
  double _hc0[15];
  opz_pow_n_m1(p, _t4, 0.1e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, _t4, -0.1e1 / 0.3e1, _hc1);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t26 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  double _hc2[15];
  f_pw(p, _t11*_t5, 0.1e1, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, _t12, 0.1e1, _hc3);
  double _hc4[15];
  opz_pow_n_m1(p, _t12, -0.1e1 / 0.3e1, _hc4);
  const double _t13 = _hc4[0] + 0.1e1;
  const double _t27 = my_piecewise3(_t25, 0, _hc2[0]*_t26);
  const double _t30 = (0.1e1 / 0.2e1)*_hc3[0] + 0.1e1 / 0.2e1;
  double _hc5[15];
  f_pw(p, _t11*_t13, 0.1e1, _hc5);
  double _hc6[15];
  f_pw(p, _t15*_t7, _t4, _hc6);
  double _hc7[15];
  bc95_gperp(p, _t18, _t21, _hc7);
  double _hc8[15];
  bc95_gpar(p, _t18, _t22*ta, _hc8);
  double _hc9[15];
  bc95_gpar(p, _t21, _t23*tb, _hc9);
  const double _t31 = my_piecewise3(_t29, 0, _hc5[0]*_t30);
  const double _t32 = _hc6[0] - _t27 - _t31;
  const double _t33 = _hc7[0]*_t32 + _hc8[0]*_t27 + _hc9[0]*_t31;
  const double zk = _t33;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = (0.5e1 / 0.3e1)*_t34;
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t39 = (0.4e1 / 0.3e1)*_t38;
  const double _t42 = _t16*_t39;
  const double _t44 = -_t3;
  const double _t45 = (0.1e1 / (_t2 * _t2));
  const double _t46 = _t1*_t45;
  const double _t47 = _t44 + _t46;
  const double _t48 = -_t47;
  const double _t51 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t52 = _t10*_t51;
  const double _t53 = (0.1e1 / 0.6e1)*_t52;
  const double _t69 = (0.1e1 / 0.6e1)*_t51;
  const double _t74 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t75 = (0.5e1 / 0.3e1)*_t74;
  const double _t78 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t79 = (0.4e1 / 0.3e1)*_t78;
  const double _t82 = _t19*_t79;
  const double _t84 = _t3 + _t46;
  const double _t88 = -_t84;
  const double _t95 = (0.1e1 / (_t16));
  const double _t99 = _t17*_t95;
  const double _t103 = (0.1e1 / (_t19));
  const double _t107 = _t103*_t20;
  const double _t54 = -_t5*_t53;
  const double _t55 = _hc1[5]*_t11;
  const double _t56 = _t48*_t55 + _t54;
  const double _t89 = _t54 + _t55*_t88;
  const double _t49 = _hc0[5]*_hc2[0];
  const double _t50 = (0.1e1 / 0.2e1)*_t49;
  const double _t57 = _hc2[5]*_t26;
  const double _t58 = my_piecewise3(_t25, 0, _t48*_t50 + _t56*_t57);
  const double _t62 = -_t13*_t53;
  const double _t63 = _hc4[5]*_t11;
  const double _t64 = _t47*_t63 + _t62;
  const double _t85 = _t62 + _t63*_t84;
  const double _t90 = my_piecewise3(_t25, 0, _t50*_t88 + _t57*_t89);
  double _hc10[15];
  bc95_gpar(p, _t18, 0, _hc10);
  double _hc11[15];
  bc95_gpar(p, _t21, 0, _hc11);
  const double _t36 = _hc10[1]*_t35;
  const double _t37 = _hc8[5]*_t16;
  const double _t40 = -_t36*ta - _t37*_t39;
  const double _t41 = _t27*_t40;
  const double _t43 = _hc7[5]*_t32;
  const double _t59 = _hc8[0]*_t58;
  const double _t60 = _hc3[5]*_hc5[0];
  const double _t61 = (0.1e1 / 0.2e1)*_t60;
  const double _t65 = _hc5[5]*_t30;
  const double _t66 = my_piecewise3(_t29, 0, _t47*_t61 + _t64*_t65);
  const double _t67 = _hc9[0]*_t66;
  const double _t68 = _hc6[5]*_t15;
  const double _t70 = _t68*_t69;
  const double _t71 = _hc6[1]*_t48 - _t58 - _t66 - _t70;
  const double _t72 = _hc7[0]*_t71;
  const double _t73 = _t41 - _t42*_t43 + _t59 + _t67 + _t72;
  const double _t76 = _hc11[1]*_t75;
  const double _t77 = _hc9[5]*_t19;
  const double _t80 = -_t76*tb - _t77*_t79;
  const double _t81 = _t31*_t80;
  const double _t83 = _hc7[1]*_t32;
  const double _t86 = my_piecewise3(_t29, 0, _t61*_t84 + _t65*_t85);
  const double _t87 = _hc9[0]*_t86;
  const double _t91 = _hc8[0]*_t90;
  const double _t92 = _hc6[1]*_t88 - _t70 - _t86 - _t90;
  const double _t93 = _hc7[0]*_t92;
  const double _t94 = _t81 - _t82*_t83 + _t87 + _t91 + _t93;
  const double _t96 = _hc8[5]*_t95;
  const double _t97 = _t17*_t96;
  const double _t98 = (0.1e1 / 0.2e1)*_t97;
  const double _t100 = _hc7[5]*_t99;
  const double _t101 = (0.1e1 / 0.2e1)*_t32;
  const double _t102 = _t100*_t101 + _t27*_t98;
  const double _t104 = _hc9[5]*_t103;
  const double _t105 = _t104*_t20;
  const double _t106 = (0.1e1 / 0.2e1)*_t105;
  const double _t108 = _hc7[1]*_t107;
  const double _t109 = _t101*_t108 + _t106*_t31;
  const double _t110 = _hc10[1]*_t22;
  const double _t111 = _t110*_t27;
  const double _t112 = _hc11[1]*_t23;
  const double _t113 = _t112*_t31;
  const double dF_dna = _t2*_t73 + _t33;
  const double dF_dnb = _t2*_t94 + _t33;
  const double dF_dgaa = _t102*_t2;
  const double dF_dgbb = _t109*_t2;
  const double dF_dta = _t111*_t2;
  const double dF_dtb = _t113*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t114 = _t16*_t38;
  const double _t115 = (0.8e1 / 0.3e1)*_t114;
  const double _t116 = (0.16e2 / 0.9e1)*gaa;
  const double _t117 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t120 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t121 = (0.28e2 / 0.9e1)*_t120;
  const double _t122 = _t121*_t16;
  const double _t123 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t124 = (0.40e2 / 0.9e1)*_t123;
  const double _t126 = pow(na, -0.5e1);
  const double _t127 = (0.20e2 / 0.9e1)*_t126;
  const double _t136 = 0.2e1*_t45;
  const double _t137 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t138 = 0.2e1*_t137;
  const double _t139 = _t1*_t138;
  const double _t140 = -_t136 + _t139;
  const double _t142 = (_t48 * _t48);
  const double _t148 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t149 = _t10*_t148;
  const double _t150 = (0.2e1 / 0.9e1)*_t149;
  const double _t161 = -_t140;
  const double _t163 = (_t47 * _t47);
  const double _t177 = (0.2e1 / 0.9e1)*_t148;
  const double _t179 = _t15*_t69;
  const double _t187 = (0.16e2 / 0.9e1)*_t114;
  const double _t188 = _t19*_t78;
  const double _t203 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t204 = _t10*_t203;
  const double _t231 = (0.8e1 / 0.3e1)*_t19;
  const double _t232 = _t231*_t78;
  const double _t233 = (0.16e2 / 0.9e1)*gbb;
  const double _t234 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t237 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t238 = (0.28e2 / 0.9e1)*_t237;
  const double _t239 = _t19*_t238;
  const double _t240 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t241 = (0.40e2 / 0.9e1)*_t240;
  const double _t243 = pow(nb, -0.5e1);
  const double _t244 = (0.20e2 / 0.9e1)*_t243;
  const double _t253 = (_t84 * _t84);
  const double _t254 = _t136 + _t139;
  const double _t255 = -_t254;
  const double _t262 = (_t88 * _t88);
  const double _t273 = (0.2e1 / 0.3e1)*_t123;
  const double _t274 = (0.2e1 / 0.3e1)*_t38;
  const double _t275 = (0.1e1 / (na * na * na * na));
  const double _t276 = (0.5e1 / 0.6e1)*_t275;
  const double _t282 = _t274*_t95;
  const double _t288 = _t16*_t274;
  const double _t292 = (0.2e1 / 0.3e1)*_t78;
  const double _t293 = _t19*_t292;
  const double _t299 = (0.2e1 / 0.3e1)*_t240;
  const double _t300 = (0.1e1 / (nb * nb * nb * nb));
  const double _t301 = (0.5e1 / 0.6e1)*_t300;
  const double _t308 = _t103*_t292;
  const double _t312 = (0.4e1 / 0.3e1)*_t275;
  const double _t319 = (0.4e1 / 0.3e1)*_t300;
  const double _t324 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t325 = (0.1e1 / (_t324));
  const double _t327 = (0.1e1 / 0.4e1)*_t17;
  const double _t330 = (0.1e1 / (gaa));
  const double _t334 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t335 = (0.1e1 / (_t334));
  const double _t337 = (0.1e1 / 0.4e1)*_t20;
  const double _t340 = (0.1e1 / (gbb));
  const double _t343 = (0.1e1 / (na * na * na));
  const double _t347 = (0.1e1 / (nb * nb * nb));
  const double _t143 = _hc0[9]*_t142;
  const double _t144 = (_t56 * _t56);
  const double _t147 = _t48*_t56;
  const double _t151 = _t150*_t5;
  const double _t152 = _hc1[5]*_t52;
  const double _t153 = _t152*_t48;
  const double _t154 = -0.1e1 / 0.3e1*_t153;
  const double _t155 = _hc1[5]*_t140;
  const double _t156 = _hc1[9]*_t11;
  const double _t157 = _t142*_t156;
  const double _t158 = _t11*_t155 + _t151 + _t154 + _t157;
  const double _t219 = _hc1[5]*_t204;
  const double _t220 = _t1*_t219;
  const double _t221 = _hc1[5]*_t53;
  const double _t222 = _t156*_t48;
  const double _t223 = _t151 + _t220 - _t221*_t48 - _t221*_t88 + _t222*_t88;
  const double _t263 = (_t89 * _t89);
  const double _t264 = _t152*_t88;
  const double _t265 = -0.1e1 / 0.3e1*_t264;
  const double _t266 = _t156*_t262;
  const double _t267 = _t151 + _t254*_t55 + _t265 + _t266;
  const double _t141 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t145 = _hc2[9]*_t26;
  const double _t146 = _hc0[5]*_hc2[5];
  const double _t159 = my_piecewise3(_t25, 0, _t140*_t50 + _t141*_t143 + _t144*_t145 + _t146*_t147 + _t158*_t57);
  const double _t164 = _hc3[9]*_t163;
  const double _t165 = (_t64 * _t64);
  const double _t168 = _t47*_t64;
  const double _t169 = _t13*_t150;
  const double _t170 = _hc4[5]*_t52;
  const double _t171 = _t170*_t47;
  const double _t172 = (0.1e1 / 0.3e1)*_t171;
  const double _t173 = _hc4[9]*_t11;
  const double _t174 = _t161*_t63 + _t163*_t173 + _t169 - _t172;
  const double _t199 = (0.1e1 / 0.2e1)*_t85;
  const double _t205 = _hc4[5]*_t204;
  const double _t206 = _t1*_t205;
  const double _t207 = _hc4[5]*_t53;
  const double _t208 = (0.1e1 / 0.2e1)*_hc4[9]*_t47*_t6*_t8*_t84*_t9 + (0.2e1 / 0.9e1)*_t13*_t148*_t8*_t9 - _t206 - _t207*_t47 - _t207*_t84;
  const double _t211 = _t137*_t49;
  const double _t212 = _hc0[9]*_t141;
  const double _t213 = _t212*_t48;
  const double _t214 = _t146*_t88;
  const double _t215 = (0.1e1 / 0.2e1)*_t214;
  const double _t216 = _t146*_t48;
  const double _t217 = (0.1e1 / 0.2e1)*_t216;
  const double _t218 = _t145*_t56;
  const double _t224 = my_piecewise3(_t25, 0, _t1*_t211 + _t213*_t88 + _t215*_t56 + _t217*_t89 + _t218*_t89 + _t223*_t57);
  const double _t256 = (_t85 * _t85);
  const double _t257 = _t170*_t84;
  const double _t258 = (0.1e1 / 0.3e1)*_t257;
  const double _t259 = _t169 + _t173*_t253 + _t255*_t63 - _t258;
  const double _t268 = my_piecewise3(_t25, 0, _t145*_t263 + _t212*_t262 + _t214*_t89 + _t254*_t50 + _t267*_t57);
  const double _t118 = _hc7[9]*_t32;
  const double _t119 = _t117*_t118;
  const double _t125 = _hc10[1]*_t124;
  const double _t128 = _hc10[6]*_t16;
  const double _t129 = _t128*ta;
  const double _t130 = _hc10[6]*_t35;
  const double _t131 = -_hc8[9]*_t42 - _t130*ta;
  const double _t132 = _t121*_t37 + _t125*ta + _t127*_t129 - _t131*_t42;
  const double _t133 = _t132*_t27;
  const double _t134 = _t40*_t58;
  const double _t135 = _hc7[5]*_t71;
  const double _t160 = _hc8[0]*_t159;
  const double _t162 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t166 = _hc5[9]*_t30;
  const double _t167 = _hc3[5]*_hc5[5];
  const double _t175 = my_piecewise3(_t29, 0, _t161*_t61 + _t162*_t164 + _t165*_t166 + _t167*_t168 + _t174*_t65);
  const double _t176 = _hc9[0]*_t175;
  const double _t178 = _t177*_t68;
  const double _t180 = -_hc6[9]*_t179;
  const double _t181 = _hc6[6]*_t48 + _t180;
  const double _t182 = -_hc6[6]*_t179;
  const double _t183 = _hc6[2]*_t48 + _t182;
  const double _t184 = _hc6[1]*_t140 - _t159 - _t175 + _t178 - _t179*_t181 + _t183*_t48;
  const double _t185 = _hc7[0]*_t184;
  const double _t186 = -_t115*_t135 + _t116*_t119 + _t122*_t43 + _t133 + 0.2e1*_t134 + _t160 + _t176 + _t185;
  const double _t189 = _t188*_t32;
  const double _t190 = _hc7[6]*_t189;
  const double _t191 = _t66*_t80;
  const double _t192 = _t40*_t90;
  const double _t193 = _hc7[1]*_t71;
  const double _t194 = _hc7[5]*_t92;
  const double _t195 = _t137*_t60;
  const double _t196 = _hc3[9]*_t162;
  const double _t197 = _t196*_t47;
  const double _t198 = _t167*_t47;
  const double _t200 = _t167*_t84;
  const double _t201 = (0.1e1 / 0.2e1)*_t200;
  const double _t202 = _t166*_t64;
  const double _t209 = my_piecewise3(_t29, 0, -_t1*_t195 + _t197*_t84 + _t198*_t199 + _t201*_t64 + _t202*_t85 + _t208*_t65);
  const double _t210 = _hc9[0]*_t209;
  const double _t225 = _hc8[0]*_t224;
  const double _t226 = _hc6[2]*_t88 + _t182;
  const double _t227 = _hc6[6]*_t88 + _t180;
  const double _t228 = _t178 - _t179*_t227;
  const double _t229 = _hc6[1]*_t139 - _t209 - _t224 + _t226*_t48 + _t228;
  const double _t230 = _hc7[0]*_t229;
  const double _t235 = _hc7[2]*_t234;
  const double _t236 = _t233*_t235;
  const double _t242 = _hc11[1]*_t241;
  const double _t245 = _hc11[6]*_t19;
  const double _t246 = _t245*tb;
  const double _t247 = _hc11[6]*_t75;
  const double _t248 = -_hc9[9]*_t82 - _t247*tb;
  const double _t249 = _t238*_t77 + _t242*tb + _t244*_t246 - _t248*_t82;
  const double _t250 = _t249*_t31;
  const double _t251 = 0.2e1*_t80;
  const double _t252 = _hc7[1]*_t92;
  const double _t260 = my_piecewise3(_t29, 0, _t166*_t256 + _t196*_t253 + _t200*_t85 + _t255*_t61 + _t259*_t65);
  const double _t261 = _hc9[0]*_t260;
  const double _t269 = _hc8[0]*_t268;
  const double _t270 = _hc6[1]*_t254 + _t226*_t88 + _t228 - _t260 - _t268;
  const double _t271 = _hc7[0]*_t270;
  const double _t272 = -_t232*_t252 + _t236*_t32 + _t239*_t83 + _t250 + _t251*_t86 + _t261 + _t269 + _t271;
  const double _t277 = _hc10[6]*_t95;
  const double _t278 = _t277*ta;
  const double _t279 = -_hc8[9]*_t273 - _t274*_t96 - _t276*_t278;
  const double _t280 = _t27*_t279;
  const double _t281 = _t118*_t273;
  const double _t283 = _t58*_t97;
  const double _t284 = _t135*_t99;
  const double _t285 = _t280 - _t281 - _t282*_t43 + (0.1e1 / 0.2e1)*_t283 + (0.1e1 / 0.2e1)*_t284;
  const double _t286 = _t107*_t32;
  const double _t287 = _hc7[6]*_t286;
  const double _t289 = _t105*_t66;
  const double _t290 = _t107*_t193;
  const double _t291 = -_t287*_t288 + (0.1e1 / 0.2e1)*_t289 + (0.1e1 / 0.2e1)*_t290;
  const double _t294 = _hc7[6]*_t32;
  const double _t295 = _t294*_t99;
  const double _t296 = _t90*_t97;
  const double _t297 = _t100*_t92;
  const double _t298 = -_t293*_t295 + (0.1e1 / 0.2e1)*_t296 + (0.1e1 / 0.2e1)*_t297;
  const double _t302 = _hc11[6]*_t103;
  const double _t303 = _t302*tb;
  const double _t304 = -_hc9[9]*_t299 - _t104*_t292 - _t301*_t303;
  const double _t305 = _t304*_t31;
  const double _t306 = _hc7[2]*_t299;
  const double _t307 = _t306*_t32;
  const double _t309 = _t105*_t86;
  const double _t310 = _t108*_t92;
  const double _t311 = _t305 - _t307 - _t308*_t83 + (0.1e1 / 0.2e1)*_t309 + (0.1e1 / 0.2e1)*_t310;
  const double _t313 = -_t128*_t312 - _t36;
  const double _t314 = _t27*_t313;
  const double _t315 = _t110*_t58;
  const double _t316 = _t314 + _t315;
  const double _t317 = _t112*_t66;
  const double _t318 = _t110*_t90;
  const double _t320 = -_t245*_t319 - _t76;
  const double _t321 = _t31*_t320;
  const double _t322 = _t112*_t86;
  const double _t323 = _t321 + _t322;
  const double _t326 = _hc8[5]*_t325;
  const double _t328 = _t326*_t327;
  const double _t329 = _t27*_t328;
  const double _t331 = _t325*_t43;
  const double _t332 = _t327*_t331;
  const double _t333 = (0.1e1 / 0.4e1)*_t287*_t99;
  const double _t336 = _hc9[5]*_t335;
  const double _t338 = _t336*_t337;
  const double _t339 = _t31*_t338;
  const double _t341 = _t335*_t83;
  const double _t342 = _t337*_t341;
  const double _t344 = _t277*_t343;
  const double _t345 = (0.1e1 / 0.2e1)*_t344;
  const double _t346 = _t27*_t345;
  const double _t348 = _t302*_t347;
  const double _t349 = (0.1e1 / 0.2e1)*_t348;
  const double _t350 = _t31*_t349;
  const double d2F_dna2 = -_t115*_t43 + _t186*_t2 + 0.2e1*_t41 + 0.2e1*_t59 + 0.2e1*_t67 + 0.2e1*_t72;
  const double d2F_dna_dnb = _t2*(_t187*_t190 + _t191 + _t192 - _t193*_t82 - _t194*_t42 + _t210 + _t225 + _t230) + _t73 + _t94;
  const double d2F_dnb2 = _t2*_t272 - _t232*_t83 + 0.2e1*_t81 + 0.2e1*_t87 + 0.2e1*_t91 + 0.2e1*_t93;
  const double d2F_dna_dgaa = _t102 + _t2*_t285;
  const double d2F_dna_dgbb = _t109 + _t2*_t291;
  const double d2F_dnb_dgaa = _t102 + _t2*_t298;
  const double d2F_dnb_dgbb = _t109 + _t2*_t311;
  const double d2F_dna_dta = _t111 + _t2*_t316;
  const double d2F_dna_dtb = _t113 + _t2*_t317;
  const double d2F_dnb_dta = _t111 + _t2*_t318;
  const double d2F_dnb_dtb = _t113 + _t2*_t323;
  const double d2F_dgaa2 = _t2*((0.1e1 / 0.4e1)*_hc7[9]*_t32*_t330*_t34 + (0.1e1 / 0.4e1)*_hc8[9]*_t27*_t330*_t34 - _t329 - _t332);
  const double d2F_dgaa_dgbb = _t2*_t333;
  const double d2F_dgbb2 = _t2*((0.1e1 / 0.4e1)*_hc7[2]*_t32*_t340*_t74 + (0.1e1 / 0.4e1)*_hc9[9]*_t31*_t340*_t74 - _t339 - _t342);
  const double d2F_dgaa_dta = _t2*_t346;
  const double d2F_dgbb_dtb = _t2*_t350;
  const double d2F_dta2 = 0;
  const double d2F_dtb2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t351 = (0.16e2 / 0.3e1)*gaa;
  const double _t352 = _t120*_t16;
  const double _t353 = (0.28e2 / 0.3e1)*_t352;
  const double _t354 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t355 = _t354*gaa;
  const double _t358 = pow(na, -0.7e1);
  const double _t360 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t361 = (0.280e3 / 0.27e2)*_t360;
  const double _t362 = _t16*_t361;
  const double _t364 = (0.440e3 / 0.27e2)*_t117;
  const double _t366 = pow(na, -0.6e1);
  const double _t373 = _t127*_t16;
  const double _t384 = (_t48 * _t48 * _t48);
  const double _t386 = 0.6e1*_t137;
  const double _t387 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t388 = 0.6e1*_t387;
  const double _t389 = _t1*_t388;
  const double _t390 = -_t386 + _t389;
  const double _t391 = -_t390;
  const double _t392 = 0.4e1*_t45;
  const double _t393 = 0.4e1*_t1*_t137;
  const double _t394 = -_t392 + _t393;
  const double _t398 = (0.3e1 / 0.2e1)*_t140;
  const double _t399 = (0.3e1 / 0.2e1)*_t48;
  const double _t404 = -_t1*_t45;
  const double _t405 = _t3 + _t404;
  const double _t409 = (0.4e1 / 0.9e1)*_t149;
  const double _t411 = _t10*_t6;
  const double _t416 = (0.14e2 / 0.27e2)*_t204;
  const double _t419 = (0.2e1 / 0.3e1)*_t149;
  const double _t428 = (_t47 * _t47 * _t47);
  const double _t430 = -_t394;
  const double _t435 = (0.3e1 / 0.2e1)*_t47;
  const double _t456 = (0.14e2 / 0.27e2)*_t203;
  const double _t460 = (0.4e1 / 0.9e1)*_t148;
  const double _t461 = 0.2e1*_t140;
  const double _t462 = _t15*_t177;
  const double _t476 = _t117*gaa;
  const double _t481 = _t116*_t117;
  const double _t489 = -0.2e1*_t137 + _t389;
  const double _t497 = (0.1e1 / 0.2e1)*_t84;
  const double _t505 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t506 = _t10*_t505;
  const double _t507 = (0.2e1 / 0.3e1)*_t506;
  const double _t511 = _t163*_t84;
  const double _t512 = _t161*_t84;
  const double _t513 = 0.2e1*_t47;
  const double _t514 = _t1*_t204;
  const double _t522 = -_t489;
  const double _t525 = _t404 + _t44;
  const double _t530 = (0.1e1 / 0.2e1)*_t88;
  const double _t543 = 0.2e1*_t48;
  const double _t548 = _t142*_t525;
  const double _t549 = _t140*_t88;
  const double _t563 = _t234*gbb;
  const double _t566 = _t19*_t237;
  const double _t575 = _t1*_t387;
  const double _t576 = 0.3e1*_t575;
  const double _t580 = (0.1e1 / 0.2e1)*_t47;
  const double _t590 = (0.11e2 / 0.3e1)*_t506;
  const double _t592 = _t253*_t47;
  const double _t593 = 0.2e1*_t84;
  const double _t599 = (0.1e1 / 0.2e1)*_t254;
  const double _t601 = (0.1e1 / 0.2e1)*_t48;
  const double _t619 = (0.28e2 / 0.3e1)*_t566;
  const double _t622 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t623 = _t622*gbb;
  const double _t624 = (0.112e3 / 0.9e1)*_t623;
  const double _t625 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t626 = (0.280e3 / 0.27e2)*_t625;
  const double _t627 = _t19*_t626;
  const double _t628 = pow(nb, -0.7e1);
  const double _t632 = (0.440e3 / 0.27e2)*_t234;
  const double _t634 = pow(nb, -0.6e1);
  const double _t641 = _t19*_t244;
  const double _t650 = (_t84 * _t84 * _t84);
  const double _t651 = _t386 + _t389;
  const double _t652 = _t392 + _t393;
  const double _t653 = -_t652;
  const double _t661 = (0.1e1 / 0.2e1)*_t255;
  const double _t666 = -_t651;
  const double _t667 = (_t88 * _t88 * _t88);
  const double _t669 = (0.3e1 / 0.2e1)*_t254;
  const double _t676 = (0.1e1 / 0.2e1)*_t262;
  const double _t681 = _t15*_t460;
  const double _t686 = (0.4e1 / 0.3e1)*_t123;
  const double _t687 = _t39*_t95;
  const double _t689 = _t16*_t366;
  const double _t691 = (0.14e2 / 0.9e1)*_t120;
  const double _t692 = _t691*_t95;
  const double _t694 = (0.14e2 / 0.9e1)*_t117;
  const double _t696 = _t126*_t95;
  const double _t697 = (0.20e2 / 0.9e1)*_t696;
  const double _t712 = _t38*_t95;
  const double _t721 = _t103*_t78;
  const double _t728 = _t563*_t99;
  const double _t730 = (0.14e2 / 0.9e1)*_t237;
  const double _t731 = _t19*_t730;
  const double _t737 = _t103*_t79;
  const double _t739 = _t103*_t730;
  const double _t740 = _t19*_t634;
  const double _t743 = (0.14e2 / 0.9e1)*_t234;
  const double _t745 = _t103*_t243;
  const double _t746 = (0.20e2 / 0.9e1)*_t745;
  const double _t753 = (0.16e2 / 0.3e1)*_t126;
  const double _t754 = _t16*_t312;
  const double _t766 = (0.16e2 / 0.3e1)*_t243;
  const double _t767 = _t19*_t319;
  const double _t773 = (0.1e1 / 0.3e1)*_t696;
  const double _t776 = _t123*_t330;
  const double _t777 = (0.1e1 / 0.3e1)*_t776;
  const double _t780 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t781 = _t330*_t780;
  const double _t782 = (0.5e1 / 0.12e2)*_t781;
  const double _t785 = _t325*_t327;
  const double _t787 = (0.1e1 / 0.4e1)*_t34;
  const double _t788 = _t330*_t787;
  const double _t794 = (0.1e1 / 0.3e1)*_t38;
  const double _t797 = _t16*_t794;
  const double _t803 = _t335*_t337;
  const double _t805 = (0.1e1 / 0.4e1)*_t74;
  const double _t806 = _t340*_t805;
  const double _t810 = (0.1e1 / 0.3e1)*_t78;
  const double _t811 = _t19*_t810;
  const double _t819 = _t103*_t810;
  const double _t823 = (0.1e1 / 0.3e1)*_t745;
  const double _t827 = _t240*_t340;
  const double _t828 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t829 = _t340*_t828;
  const double _t830 = (0.5e1 / 0.12e2)*_t829;
  const double _t834 = (0.2e1 / 0.3e1)*_t780;
  const double _t835 = (0.3e1 / 0.2e1)*_t275;
  const double _t844 = (0.2e1 / 0.3e1)*_t828;
  const double _t845 = (0.3e1 / 0.2e1)*_t300;
  const double _t850 = _t275*_t325;
  const double _t851 = (0.1e1 / 0.8e1)*_t850;
  const double _t853 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t855 = (0.3e1 / 0.8e1)*_t17;
  const double _t857 = (gaa * gaa);
  const double _t858 = (0.1e1 / (_t857));
  const double _t859 = (0.3e1 / 0.8e1)*_t34;
  const double _t866 = (0.1e1 / 0.8e1)*_t325;
  const double _t867 = _t17*_t866;
  const double _t869 = (0.1e1 / 0.8e1)*_t335;
  const double _t870 = _t20*_t869;
  const double _t872 = _t300*_t335;
  const double _t873 = (0.1e1 / 0.8e1)*_t872;
  const double _t875 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t877 = (0.3e1 / 0.8e1)*_t20;
  const double _t879 = (gbb * gbb);
  const double _t880 = (0.1e1 / (_t879));
  const double _t881 = (0.3e1 / 0.8e1)*_t74;
  const double _t884 = _t880*_t881;
  const double _t395 = (_t56 * _t56 * _t56);
  const double _t403 = _t52*(-0.1e1 / 0.6e1*_hc1[0] - 0.1e1 / 0.6e1);
  const double _t406 = _t403 + _t405*_t55;
  const double _t407 = (0.3e1 / 0.2e1)*_t406;
  const double _t410 = _t409*_t5;
  const double _t412 = _t155*_t411;
  const double _t413 = _hc1[9]*_t411;
  const double _t414 = _t142*_t413;
  const double _t415 = -0.2e1 / 0.3e1*_t153 + _t410 + _t412 + _t414;
  const double _t417 = _t416*_t5;
  const double _t418 = -_t417;
  const double _t420 = _hc1[5]*_t48;
  const double _t421 = _hc1[12]*_t11;
  const double _t422 = _t155*_t52;
  const double _t423 = _hc1[9]*_t52;
  const double _t424 = _t142*_t423;
  const double _t425 = _t140*_t222 + _t222*_t394 + _t384*_t421 + _t391*_t55 + _t418 + _t419*_t420 - 0.1e1 / 0.2e1*_t422 - 0.1e1 / 0.2e1*_t424;
  const double _t531 = _t403 + _t525*_t55;
  const double _t532 = (0.1e1 / 0.2e1)*_t531;
  const double _t538 = _t413*_t48;
  const double _t539 = _t154 + 0.2e1*_t220 + _t265 + _t410 + _t538*_t88;
  const double _t540 = _hc1[5]*_t507;
  const double _t541 = _hc1[5]*_t88;
  const double _t542 = _hc1[9]*_t53;
  const double _t544 = _hc1[9]*_t514;
  const double _t545 = _t423*_t48;
  const double _t546 = _t545*_t88;
  const double _t547 = (0.1e1 / 0.3e1)*_t546;
  const double _t550 = -_t1*_t540 - _t142*_t542 + _t150*_t541 - _t155*_t53 + _t156*_t549 + _t409*_t420 + _t418 + _t421*_t548 + _t522*_t55 + _t543*_t544 - _t547;
  const double _t603 = (0.1e1 / 0.2e1)*_t406;
  const double _t606 = _t56*_t88;
  const double _t608 = _hc1[5]*_t1;
  const double _t609 = (0.1e1 / 0.2e1)*_hc1[12]*_t262*_t405*_t6*_t8*_t9 + (0.2e1 / 0.9e1)*_hc1[5]*_t148*_t48*_t8*_t9 + (0.4e1 / 0.9e1)*_hc1[5]*_t148*_t8*_t88*_t9 + 0.2e1*_hc1[9]*_t1*_t203*_t8*_t88*_t9 + (0.1e1 / 0.2e1)*_hc1[9]*_t254*_t48*_t6*_t8*_t9 - _t219 - _t221*_t254 - _t262*_t542 - _t417 - _t547 - _t590*_t608;
  const double _t668 = (_t89 * _t89 * _t89);
  const double _t672 = _hc1[5]*_t411;
  const double _t673 = _t254*_t672;
  const double _t674 = _t262*_t413;
  const double _t675 = -0.2e1 / 0.3e1*_t264 + _t410 + _t673 + _t674;
  const double _t677 = _t156*_t88;
  const double _t678 = -_t152*_t599 + _t254*_t677 + _t418 + _t419*_t541 + _t421*_t667 - _t423*_t676 + _t55*_t666 + _t652*_t677;
  const double _t385 = _hc0[12]*_t141;
  const double _t396 = _hc2[12]*_t26;
  const double _t397 = _t146*_t56;
  const double _t400 = _hc0[5]*_hc2[9];
  const double _t401 = _t144*_t400;
  const double _t402 = _hc2[5]*_t143;
  const double _t408 = (0.3e1 / 0.2e1)*_t216;
  const double _t426 = my_piecewise3(_t25, 0, _t140*_t213 + _t158*_t218 + _t158*_t408 + _t213*_t394 + _t218*_t415 + _t384*_t385 + _t391*_t50 + _t395*_t396 + _t397*_t398 + _t399*_t401 + _t402*_t407 + _t425*_t57);
  const double _t431 = (_t64 * _t64 * _t64);
  const double _t433 = (0.3e1 / 0.2e1)*_t64;
  const double _t440 = _t13*_t409;
  const double _t441 = _hc4[5]*_t411;
  const double _t442 = _t161*_t441;
  const double _t443 = _hc4[9]*_t411;
  const double _t444 = _t163*_t443;
  const double _t445 = -0.2e1 / 0.3e1*_t171 + _t440 + _t442 + _t444;
  const double _t446 = -_t13*_t416;
  const double _t447 = _hc4[5]*_t47;
  const double _t448 = _t161*_t170;
  const double _t449 = _hc4[12]*_t11;
  const double _t450 = _hc4[9]*_t52;
  const double _t451 = _t163*_t450;
  const double _t452 = _t173*_t47;
  const double _t453 = _t161*_t452 + _t390*_t63 + _t419*_t447 + _t428*_t449 + _t430*_t452 + _t446 - 0.1e1 / 0.2e1*_t448 - 0.1e1 / 0.2e1*_t451;
  const double _t503 = _hc4[9]*_t47*_t6*_t8*_t84*_t9 + (0.4e1 / 0.9e1)*_t13*_t148*_t8*_t9 - _t172 - 0.2e1*_t206 - _t258;
  const double _t504 = _hc4[9]*_t53;
  const double _t508 = _hc4[5]*_t507;
  const double _t509 = _hc4[5]*_t84;
  const double _t510 = _t409*_t447;
  const double _t515 = _hc4[9]*_t514;
  const double _t516 = _t450*_t47;
  const double _t517 = _t516*_t84;
  const double _t518 = _t446 - 0.1e1 / 0.3e1*_t517;
  const double _t519 = _t1*_t508 + _t150*_t509 - _t161*_t207 - _t163*_t504 + _t173*_t512 + _t449*_t511 + _t489*_t63 + _t510 - _t513*_t515 + _t518;
  const double _t523 = _hc0[9]*_hc2[0];
  const double _t524 = _t48*_t523;
  const double _t526 = _t142*_t385;
  const double _t527 = _t212*_t88;
  const double _t528 = _t146*_t89;
  const double _t529 = (0.1e1 / 0.2e1)*_t528;
  const double _t533 = _hc0[9]*_hc2[5];
  const double _t534 = _t533*_t88;
  const double _t535 = _t144*_t396;
  const double _t536 = _t400*_t89;
  const double _t537 = _t145*_t89;
  const double _t551 = my_piecewise3(_t25, 0, _t139*_t397 + _t139*_t524 + _t140*_t527 + _t140*_t529 + _t147*_t534 + _t147*_t536 + _t158*_t215 + _t158*_t537 + _t216*_t223 + _t218*_t539 + _t401*_t530 + _t402*_t532 + _t50*_t522 + _t525*_t526 + _t535*_t89 + _t550*_t57);
  const double _t581 = (0.1e1 / 0.2e1)*_t64;
  const double _t587 = (0.1e1 / 0.2e1)*_t259;
  const double _t589 = _t409*_t509;
  const double _t591 = _hc4[5]*_t1;
  const double _t594 = _t150*_t447 + _t205 - _t207*_t255 - _t253*_t504 + _t255*_t452 + _t449*_t592 - _t515*_t593 + _t518 + _t589 + _t590*_t591;
  const double _t597 = _t523*_t88;
  const double _t598 = _t262*_t385;
  const double _t600 = _t263*_t400;
  const double _t602 = _t262*_t533;
  const double _t604 = _t534*_t89;
  const double _t605 = _t263*_t396;
  const double _t607 = 0.2e1*_t537;
  const double _t610 = my_piecewise3(_t25, 0, _t139*_t528 + _t139*_t597 - _t211 + _t213*_t254 + _t214*_t223 + _t217*_t267 + _t218*_t267 + _t223*_t607 + _t397*_t599 + _t405*_t598 + _t48*_t604 - _t49*_t576 + _t536*_t606 + _t56*_t605 + _t57*_t609 + _t600*_t601 + _t602*_t603);
  const double _t654 = (_t85 * _t85 * _t85);
  const double _t657 = _t253*_t443;
  const double _t658 = _t255*_t441;
  const double _t659 = -0.2e1 / 0.3e1*_t257 + _t440 + _t657 + _t658;
  const double _t660 = _t253*_t450;
  const double _t662 = _t173*_t84;
  const double _t663 = -_t170*_t661 + _t255*_t662 + _t419*_t509 + _t446 + _t449*_t650 + _t63*_t651 + _t653*_t662 - 0.1e1 / 0.2e1*_t660;
  const double _t670 = (0.3e1 / 0.2e1)*_t602;
  const double _t671 = (0.3e1 / 0.2e1)*_t214;
  const double _t679 = my_piecewise3(_t25, 0, _t254*_t527 + _t267*_t537 + _t267*_t671 + _t385*_t667 + _t396*_t668 + _t50*_t666 + _t527*_t652 + _t528*_t669 + _t531*_t670 + _t537*_t675 + _t57*_t678 + (0.3e1 / 0.2e1)*_t600*_t88);
  const double _t693 = 0.2e1*_t58;
  const double _t886 = (0.1e1 / 0.4e1)*_t27;
  const double _t356 = _t118*_t355;
  const double _t357 = (0.64e2 / 0.27e2)*_t32;
  const double _t359 = _hc7[12]*_t324*_t358;
  const double _t363 = _t132*_t58;
  const double _t365 = _hc10[1]*_t364;
  const double _t367 = _t128*_t366;
  const double _t368 = _hc10[10]*_t117;
  const double _t369 = _t116*_t368 + _t121*_t128;
  const double _t370 = _t35*_t369;
  const double _t371 = _hc10[6]*_t124;
  const double _t372 = _hc10[10]*ta;
  const double _t374 = _hc10[10]*_t35;
  const double _t375 = -_hc8[12]*_t42 - _t374*ta;
  const double _t376 = _hc8[9]*_t122 + _t371*ta + _t372*_t373 - _t375*_t42;
  const double _t377 = (0.56e2 / 0.9e1)*_t120*_t131*_t16 - _t361*_t37 - _t365*ta - 0.320e3 / 0.27e2*_t367*ta - _t370*ta - _t376*_t42;
  const double _t378 = _t27*_t377;
  const double _t379 = _hc7[9]*_t71;
  const double _t380 = _t117*_t379;
  const double _t381 = _t159*_t40;
  const double _t382 = _hc7[5]*_t114;
  const double _t383 = 0.4e1*_t184;
  const double _t427 = _hc8[0]*_t426;
  const double _t429 = _hc3[12]*_t162;
  const double _t432 = _hc5[12]*_t30;
  const double _t434 = _t161*_t167;
  const double _t436 = _hc3[5]*_hc5[9];
  const double _t437 = _t165*_t436;
  const double _t438 = _hc5[5]*_t164;
  const double _t439 = (0.3e1 / 0.2e1)*_t198;
  const double _t454 = my_piecewise3(_t29, 0, _t161*_t197 + _t174*_t202 + _t174*_t439 + _t197*_t430 + _t202*_t445 + _t390*_t61 + _t428*_t429 + _t431*_t432 + _t433*_t434 + _t433*_t438 + _t435*_t437 + _t453*_t65);
  const double _t455 = _hc9[0]*_t454;
  const double _t457 = _t456*_t68;
  const double _t458 = -_t457;
  const double _t459 = _t15*_t181;
  const double _t463 = _hc6[9]*_t462;
  const double _t464 = -_hc6[12]*_t179;
  const double _t465 = _hc6[10]*_t48 + _t464;
  const double _t466 = _hc6[10]*_t179;
  const double _t467 = _hc6[7]*_t48 - _t466;
  const double _t468 = _hc6[6]*_t140 - _t179*_t465 + _t463 + _t467*_t48;
  const double _t469 = _hc6[6]*_t462;
  const double _t470 = -_hc6[7]*_t179;
  const double _t471 = _hc6[3]*_t48 + _t470;
  const double _t472 = _hc6[2]*_t140 - _t179*_t467 + _t469 + _t471*_t48;
  const double _t473 = _hc6[1]*_t391 - _t179*_t468 + _t183*_t461 - _t426 - _t454 + _t458 + _t459*_t460 + _t472*_t48;
  const double _t474 = _hc7[0]*_t473;
  const double _t475 = _t135*_t353 + _t351*_t380 - 0.112e3 / 0.9e1*_t356 - _t357*_t359 - _t362*_t43 + 0.3e1*_t363 + _t378 + 0.3e1*_t381 - _t382*_t383 + _t427 + _t455 + _t474;
  const double _t477 = _hc7[10]*_t476;
  const double _t478 = _t190*_t352;
  const double _t479 = _t132*_t90;
  const double _t480 = _hc7[9]*_t92;
  const double _t482 = (0.32e2 / 0.9e1)*_t71;
  const double _t483 = _hc7[6]*_t114;
  const double _t484 = _t188*_t483;
  const double _t485 = _t175*_t80;
  const double _t486 = _t224*_t40;
  const double _t487 = _hc7[1]*_t82;
  const double _t488 = _hc7[5]*_t229;
  const double _t490 = _hc3[9]*_hc5[0];
  const double _t491 = _t47*_t490;
  const double _t492 = _t196*_t84;
  const double _t493 = _t163*_t429;
  const double _t494 = _t167*_t64;
  const double _t495 = _t167*_t85;
  const double _t496 = (0.1e1 / 0.2e1)*_t495;
  const double _t498 = _hc3[9]*_hc5[5];
  const double _t499 = _t498*_t84;
  const double _t500 = _t165*_t432;
  const double _t501 = _t436*_t85;
  const double _t502 = _t166*_t85;
  const double _t520 = my_piecewise3(_t29, 0, -_t139*_t491 - _t139*_t494 + _t161*_t492 + _t161*_t496 + _t168*_t499 + _t168*_t501 + _t174*_t201 + _t174*_t502 + _t198*_t208 + _t199*_t438 + _t202*_t503 + _t437*_t497 + _t489*_t61 + _t493*_t84 + _t500*_t85 + _t519*_t65);
  const double _t521 = _hc9[0]*_t520;
  const double _t552 = _hc8[0]*_t551;
  const double _t553 = _hc6[7]*_t88 - _t466;
  const double _t554 = _hc6[10]*_t88 + _t464;
  const double _t555 = -_t179*_t554 + _t463;
  const double _t556 = _hc6[6]*_t139 + _t48*_t553 + _t555;
  const double _t557 = _hc6[3]*_t88 + _t470;
  const double _t558 = -_t179*_t553 + _t469;
  const double _t559 = _hc6[2]*_t139 + _t48*_t557 + _t558;
  const double _t560 = _hc6[1]*_t522 + _t139*_t183 + _t140*_t226 - _t179*_t556 + _t181*_t462 + _t227*_t462 + _t458 + _t48*_t559 - _t520 - _t551;
  const double _t561 = _hc7[0]*_t560;
  const double _t562 = (0.32e2 / 0.9e1)*_t114*_t190 - _t115*_t194 + 0.2e1*_t191 + 0.2e1*_t192 - _t193*_t232 + 0.2e1*_t210 + 0.2e1*_t225 + 0.2e1*_t230;
  const double _t564 = _hc7[7]*_t114;
  const double _t565 = _t563*_t564;
  const double _t567 = _t294*_t566;
  const double _t568 = _t114*_t567;
  const double _t569 = _t249*_t66;
  const double _t570 = _t188*_t92;
  const double _t571 = _t483*_t570;
  const double _t572 = _t268*_t40;
  const double _t573 = _hc7[5]*_t270;
  const double _t574 = _hc7[1]*_t232;
  const double _t577 = _t490*_t84;
  const double _t578 = _t253*_t429;
  const double _t579 = _t256*_t436;
  const double _t582 = _t253*_t498;
  const double _t583 = _t167*_t255;
  const double _t584 = _t499*_t85;
  const double _t585 = _t256*_t432;
  const double _t586 = _t501*_t84;
  const double _t588 = 0.2e1*_t502;
  const double _t595 = my_piecewise3(_t29, 0, -_t139*_t495 - _t139*_t577 + _t195 + _t197*_t255 + _t198*_t587 + _t200*_t208 + _t202*_t259 + _t208*_t588 + _t47*_t578 + _t47*_t584 + _t576*_t60 + _t579*_t580 + _t581*_t582 + _t581*_t583 + _t585*_t64 + _t586*_t64 + _t594*_t65);
  const double _t596 = _hc9[0]*_t595;
  const double _t611 = _hc8[0]*_t610;
  const double _t612 = _hc6[6]*_t254 + _t553*_t88 + _t555;
  const double _t613 = _t179*_t612;
  const double _t614 = _hc6[2]*_t254 + _t557*_t88 + _t558;
  const double _t615 = -_hc6[1]*_t138 - _hc6[1]*_t389 + 0.4e1*_t1*_t137*_t226 + (0.4e1 / 0.9e1)*_t14*_t148*_t227*_t8 - _t457 + _t48*_t614 - _t595 - _t610 - _t613;
  const double _t616 = _hc7[0]*_t615;
  const double _t617 = _t235*gbb;
  const double _t618 = (0.16e2 / 0.3e1)*_t617;
  const double _t620 = 0.6e1*_t80;
  const double _t621 = _hc7[2]*_t32;
  const double _t629 = _hc7[3]*_t334;
  const double _t630 = _t628*_t629;
  const double _t631 = 0.3e1*_t249;
  const double _t633 = _hc11[1]*_t632;
  const double _t635 = _t245*_t634;
  const double _t636 = _hc11[10]*_t234;
  const double _t637 = _t233*_t636 + _t238*_t245;
  const double _t638 = _t637*_t75;
  const double _t639 = _hc11[6]*_t241;
  const double _t640 = _hc11[10]*tb;
  const double _t642 = _hc11[10]*_t75;
  const double _t643 = -_hc9[12]*_t82 - _t642*tb;
  const double _t644 = _hc9[9]*_t239 + _t639*tb + _t640*_t641 - _t643*_t82;
  const double _t645 = (0.56e2 / 0.9e1)*_t19*_t237*_t248 - _t626*_t77 - _t633*tb - 0.320e3 / 0.27e2*_t635*tb - _t638*tb - _t644*_t82;
  const double _t646 = _t31*_t645;
  const double _t647 = 0.3e1*_t80;
  const double _t648 = 0.4e1*_t270;
  const double _t649 = _hc7[1]*_t188;
  const double _t655 = (0.3e1 / 0.2e1)*_t582;
  const double _t656 = (0.3e1 / 0.2e1)*_t200;
  const double _t664 = my_piecewise3(_t29, 0, _t255*_t492 + (0.3e1 / 0.2e1)*_t255*_t495 + _t259*_t502 + _t259*_t656 + _t429*_t650 + _t432*_t654 + _t492*_t653 + _t502*_t659 + (0.3e1 / 0.2e1)*_t579*_t84 + _t61*_t651 + _t65*_t663 + _t655*_t85);
  const double _t665 = _hc9[0]*_t664;
  const double _t680 = _hc8[0]*_t679;
  const double _t682 = 0.2e1*_t226;
  const double _t683 = _hc6[1]*_t666 + _t227*_t681 + _t254*_t682 + _t458 - _t613 + _t614*_t88 - _t664 - _t679;
  const double _t684 = _hc7[0]*_t683;
  const double _t685 = _t252*_t619 + _t260*_t647 - _t357*_t630 + _t618*_t92 - _t621*_t624 - _t627*_t83 + _t631*_t86 + _t646 - _t648*_t649 + _t665 + _t680 + _t684;
  const double _t688 = (0.8e1 / 0.9e1)*_t32;
  const double _t690 = _hc7[12]*_t689;
  const double _t695 = _hc10[6]*ta;
  const double _t698 = -_hc10[10]*_t273 - _hc10[6]*_t282;
  const double _t699 = _t35*_t698;
  const double _t700 = -_hc8[12]*_t273 - _hc8[9]*_t282 - _t276*_t372*_t95;
  const double _t701 = _hc8[9]*_t694 - _t131*_t282 - _t42*_t700 + _t691*_t96 + _t695*_t697 - _t699*ta;
  const double _t702 = _t27*_t701;
  const double _t703 = (0.1e1 / 0.2e1)*_t184;
  const double _t704 = _t100*_t703 + (0.10e2 / 0.3e1)*_t119 - _t135*_t687 + _t159*_t98 + _t279*_t693 - _t379*_t686 + _t43*_t692 + _t688*_t690 + _t702;
  const double _t705 = _t107*_t477;
  const double _t706 = _t16*_t287;
  const double _t707 = _t107*_t71;
  const double _t708 = _hc7[6]*_t707;
  const double _t709 = _t106*_t175 + _t108*_t703 - _t42*_t708 + _t688*_t705 + _t691*_t706;
  const double _t710 = _hc7[10]*_t123;
  const double _t711 = _t188*_t688;
  const double _t713 = _hc7[6]*_t712;
  const double _t714 = _t279*_t90;
  const double _t715 = _hc7[6]*_t99;
  const double _t716 = _t293*_t715;
  const double _t717 = _t224*_t97;
  const double _t718 = _t100*_t229;
  const double _t719 = _hc7[7]*_t240;
  const double _t720 = _t114*_t688;
  const double _t722 = _hc7[6]*_t721;
  const double _t723 = _t304*_t66;
  const double _t724 = _t107*_t92;
  const double _t725 = _hc7[6]*_t288;
  const double _t726 = _t105*_t209;
  const double _t727 = _t108*_t229;
  const double _t729 = _hc7[7]*_t728;
  const double _t732 = _t715*_t82;
  const double _t733 = (0.1e1 / 0.2e1)*_t270;
  const double _t734 = _t100*_t733 + _t268*_t98 + _t295*_t731 + _t688*_t729 - _t732*_t92;
  const double _t735 = _hc7[2]*_t240;
  const double _t736 = (0.4e1 / 0.3e1)*_t735;
  const double _t738 = (0.10e2 / 0.3e1)*_t235;
  const double _t741 = _hc7[3]*_t740;
  const double _t742 = 0.2e1*_t86;
  const double _t744 = _hc11[6]*tb;
  const double _t747 = -_hc11[10]*_t299 - _hc11[6]*_t308;
  const double _t748 = _t747*_t75;
  const double _t749 = -_hc9[12]*_t299 - _hc9[9]*_t308 - _t103*_t301*_t640;
  const double _t750 = _hc9[9]*_t743 + _t104*_t730 - _t248*_t308 + _t744*_t746 - _t748*tb - _t749*_t82;
  const double _t751 = _t31*_t750;
  const double _t752 = _t106*_t260 + _t108*_t733 - _t252*_t737 + _t304*_t742 + _t32*_t738 + _t688*_t741 - _t736*_t92 + _t739*_t83 + _t751;
  const double _t755 = -_hc10[10]*_t754 - _t130;
  const double _t756 = _t125 + _t128*_t753 - _t42*_t755;
  const double _t757 = _t27*_t756;
  const double _t758 = _t110*_t159;
  const double _t759 = _t313*_t693 + _t757 + _t758;
  const double _t760 = _t112*_t175;
  const double _t761 = _t313*_t90;
  const double _t762 = _t110*_t224;
  const double _t763 = _t320*_t66;
  const double _t764 = _t112*_t209;
  const double _t765 = _t110*_t268;
  const double _t768 = -_hc11[10]*_t767 - _t247;
  const double _t769 = _t242 + _t245*_t766 - _t768*_t82;
  const double _t770 = _t31*_t769;
  const double _t771 = _t112*_t260;
  const double _t772 = _t320*_t742 + _t770 + _t771;
  const double _t774 = _hc7[12]*_t32;
  const double _t775 = _t773*_t774;
  const double _t778 = _t118*_t777;
  const double _t779 = (0.1e1 / 0.3e1)*_hc8[12];
  const double _t783 = (0.5e1 / 0.12e2)*_hc10[6]*_t275*_t325*ta + (0.1e1 / 0.3e1)*_hc8[5]*_t325*_t38 - 0.1e1 / 0.3e1*_hc8[9]*_t776 - _t372*_t782 - _t696*_t779;
  const double _t784 = _t328*_t58;
  const double _t786 = _t135*_t785;
  const double _t789 = _hc8[9]*_t330;
  const double _t790 = _t787*_t789;
  const double _t791 = _t118*_t788 + _t27*_t790 - _t329 - _t332;
  const double _t792 = (0.1e1 / 0.3e1)*_t32;
  const double _t793 = _t107*_t710;
  const double _t795 = _t287*_t95;
  const double _t796 = -0.1e1 / 0.4e1*_hc7[6]*_t103*_t17*_t20*_t71*_t95 + _t792*_t793 + _t794*_t795;
  const double _t798 = _t32*_t340;
  const double _t799 = _hc7[7]*_t74;
  const double _t800 = _t798*_t799;
  const double _t801 = _t797*_t800;
  const double _t802 = _t338*_t66;
  const double _t804 = _t193*_t803;
  const double _t807 = _hc9[9]*_t340;
  const double _t808 = _t805*_t807;
  const double _t809 = _t31*_t808 - _t339 - _t342 + _t621*_t806;
  const double _t812 = _t32*_t34;
  const double _t813 = _hc7[10]*_t330;
  const double _t814 = _t812*_t813;
  const double _t815 = _t811*_t814;
  const double _t816 = _t328*_t90;
  const double _t817 = _t194*_t785;
  const double _t818 = _t719*_t99;
  const double _t820 = -0.1e1 / 0.4e1*_hc7[6]*_t103*_t17*_t20*_t92*_t95 + _t295*_t819 + _t792*_t818;
  const double _t821 = (0.1e1 / 0.3e1)*_t735;
  const double _t822 = _t798*_t821;
  const double _t824 = _hc7[3]*_t32;
  const double _t825 = _t823*_t824;
  const double _t826 = (0.1e1 / 0.3e1)*_hc9[12];
  const double _t831 = (0.5e1 / 0.12e2)*_hc11[6]*_t300*_t335*tb + (0.1e1 / 0.3e1)*_hc9[5]*_t335*_t78 - 0.1e1 / 0.3e1*_hc9[9]*_t827 - _t640*_t830 - _t745*_t826;
  const double _t832 = _t338*_t86;
  const double _t833 = _t252*_t803;
  const double _t836 = -_hc10[10]*_t834 - _t277*_t835;
  const double _t837 = _t27*_t836;
  const double _t838 = _t344*_t58;
  const double _t839 = _t837 + (0.1e1 / 0.2e1)*_t838;
  const double _t840 = _t348*_t66;
  const double _t841 = (0.1e1 / 0.2e1)*_t840;
  const double _t842 = _t344*_t90;
  const double _t843 = (0.1e1 / 0.2e1)*_t842;
  const double _t846 = -_hc11[10]*_t844 - _t302*_t845;
  const double _t847 = _t31*_t846;
  const double _t848 = _t348*_t86;
  const double _t849 = _t847 + (0.1e1 / 0.2e1)*_t848;
  const double _t852 = _hc8[12]*_t851;
  const double _t854 = _hc8[5]*_t853;
  const double _t856 = _t854*_t855;
  const double _t860 = _hc8[9]*_t858*_t859;
  const double _t861 = _t43*_t853;
  const double _t862 = _t118*_t858;
  const double _t863 = _t27*_t852 + _t27*_t856 - _t27*_t860 + _t774*_t851 + _t855*_t861 - _t859*_t862;
  const double _t864 = _t34*_t813;
  const double _t865 = (0.1e1 / 0.8e1)*_t864;
  const double _t868 = _t286*_t865 - _t287*_t867;
  const double _t871 = _t295*_t870;
  const double _t874 = _hc9[12]*_t873;
  const double _t876 = _hc9[5]*_t875;
  const double _t878 = _t876*_t877;
  const double _t882 = _hc9[9]*_t880*_t881;
  const double _t883 = _t83*_t875;
  const double _t885 = _t31*_t874 + _t31*_t878 - _t31*_t882 - _t621*_t884 + _t824*_t873 + _t877*_t883;
  const double _t887 = _hc10[10]*_t360;
  const double _t888 = _t330*_t887;
  const double _t889 = _hc10[6]*_t343;
  const double _t890 = _t325*_t889;
  const double _t891 = _t886*_t888 - _t886*_t890;
  const double _t892 = (0.1e1 / 0.4e1)*_t31;
  const double _t893 = _hc11[10]*_t625;
  const double _t894 = _t340*_t893;
  const double _t895 = _hc11[6]*_t347;
  const double _t896 = _t335*_t895;
  const double _t897 = _t892*_t894 - _t892*_t896;
  const double d3F_dna3 = -0.8e1*_t114*_t135 + _t119*_t351 + 0.3e1*_t133 + 0.6e1*_t134 + 0.3e1*_t160 + 0.3e1*_t176 + 0.3e1*_t185 + _t2*_t475 + _t353*_t43;
  const double d3F_dna2_dnb = _t186 + _t2*(-_t115*_t488 + _t122*_t194 - _t184*_t487 - _t188*_t357*_t477 - 0.112e3 / 0.27e2*_t478 + _t479 + _t480*_t481 + _t482*_t484 + _t485 + 0.2e1*_t486 + _t521 + _t552 + _t561) + _t562;
  const double d3F_dna_dnb2 = _t2*(_t193*_t239 + _t209*_t251 - _t229*_t574 + _t236*_t71 - _t357*_t565 - _t42*_t573 - 0.112e3 / 0.27e2*_t568 + _t569 + (0.32e2 / 0.9e1)*_t571 + _t572 + _t596 + _t611 + _t616) + _t272 + _t562;
  const double d3F_dnb3 = -0.8e1*_t188*_t252 + _t2*_t685 + 0.3e1*_t250 + 0.3e1*_t261 + 0.3e1*_t269 + 0.3e1*_t271 + _t32*_t618 + _t619*_t83 + _t620*_t86;
  const double d3F_dna2_dgaa = -_t118*_t686 + _t2*_t704 + 0.2e1*_t280 + _t283 + _t284 - _t43*_t687;
  const double d3F_dna2_dgbb = _t2*_t709 - _t287*_t42 + _t289 + _t290;
  const double d3F_dna_dnb_dgaa = _t2*(-_t194*_t282 - _t273*_t480 - _t71*_t716 + _t710*_t711 + _t711*_t713 + _t714 + (0.1e1 / 0.2e1)*_t717 + (0.1e1 / 0.2e1)*_t718) + _t285 + _t298;
  const double d3F_dna_dnb_dgbb = _t2*(-_t193*_t308 - _t306*_t71 + _t719*_t720 + _t720*_t722 + _t723 - _t724*_t725 + (0.1e1 / 0.2e1)*_t726 + (0.1e1 / 0.2e1)*_t727) + _t291 + _t311;
  const double d3F_dnb2_dgaa = _t2*_t734 - _t295*_t82 + _t296 + _t297;
  const double d3F_dnb2_dgbb = _t2*_t752 + 0.2e1*_t305 + _t309 + _t310 - _t32*_t736 - _t737*_t83;
  const double d3F_dna2_dta = _t2*_t759 + 0.2e1*_t314 + 0.2e1*_t315;
  const double d3F_dna2_dtb = _t2*_t760 + 0.2e1*_t317;
  const double d3F_dna_dnb_dta = _t2*(_t761 + _t762) + _t316 + _t318;
  const double d3F_dna_dnb_dtb = _t2*(_t763 + _t764) + _t317 + _t323;
  const double d3F_dnb2_dta = _t2*_t765 + 0.2e1*_t318;
  const double d3F_dnb2_dtb = _t2*_t772 + 0.2e1*_t321 + 0.2e1*_t322;
  const double d3F_dna_dgaa2 = _t2*((0.1e1 / 0.3e1)*_hc7[5]*_t32*_t325*_t38 + (0.1e1 / 0.4e1)*_hc7[9]*_t330*_t34*_t71 + (0.1e1 / 0.4e1)*_hc8[9]*_t330*_t34*_t58 + _t27*_t783 - _t775 - _t778 - _t784 - _t786) + _t791;
  const double d3F_dna_dgaa_dgbb = -_t2*_t796 + _t333;
  const double d3F_dna_dgbb2 = _t2*((0.1e1 / 0.4e1)*_hc7[2]*_t340*_t71*_t74 + (0.1e1 / 0.3e1)*_hc7[6]*_t16*_t20*_t32*_t335*_t38 + (0.1e1 / 0.4e1)*_hc9[9]*_t340*_t66*_t74 - _t801 - _t802 - _t804) + _t809;
  const double d3F_dnb_dgaa2 = _t2*((0.1e1 / 0.3e1)*_hc7[6]*_t17*_t19*_t32*_t325*_t78 + (0.1e1 / 0.4e1)*_hc7[9]*_t330*_t34*_t92 + (0.1e1 / 0.4e1)*_hc8[9]*_t330*_t34*_t90 - _t815 - _t816 - _t817) + _t791;
  const double d3F_dnb_dgaa_dgbb = -_t2*_t820 + _t333;
  const double d3F_dnb_dgbb2 = _t2*((0.1e1 / 0.3e1)*_hc7[1]*_t32*_t335*_t78 + (0.1e1 / 0.4e1)*_hc7[2]*_t340*_t74*_t92 + (0.1e1 / 0.4e1)*_hc9[9]*_t340*_t74*_t86 + _t31*_t831 - _t822 - _t825 - _t832 - _t833) + _t809;
  const double d3F_dna_dgaa_dta = _t2*_t839 + _t346;
  const double d3F_dna_dgbb_dtb = _t2*_t841 + _t350;
  const double d3F_dnb_dgaa_dta = _t2*_t843 + _t346;
  const double d3F_dnb_dgbb_dtb = _t2*_t849 + _t350;
  const double d3F_dna_dta2 = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dtb2 = 0;
  const double d3F_dgaa3 = _t2*_t863;
  const double d3F_dgaa2_dgbb = _t2*_t868;
  const double d3F_dgaa_dgbb2 = (0.1e1 / 0.8e1)*_hc7[7]*_t17*_t2*_t32*_t340*_t74*_t95 - _t2*_t871;
  const double d3F_dgbb3 = _t2*_t885;
  const double d3F_dgaa2_dta = _t2*_t891;
  const double d3F_dgbb2_dtb = _t2*_t897;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dgbb_dtb2 = 0;
  const double d3F_dta3 = 0;
  const double d3F_dtb3 = 0;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t899 = _t16*_t360;
  const double _t900 = (0.1120e4 / 0.27e2)*_t899;
  const double _t901 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t903 = (0.3640e4 / 0.81e2)*_t780;
  const double _t905 = _t35*ta;
  const double _t910 = (_t48 * _t48 * _t48 * _t48);
  const double _t912 = 0.24e2*_t387;
  const double _t913 = _t1/pow(_t2, 0.5e1);
  const double _t914 = 0.24e2*_t913;
  const double _t915 = -_t912 + _t914;
  const double _t916 = (_t140 * _t140);
  const double _t917 = _t391*_t48;
  const double _t918 = 0.12e2*_t137;
  const double _t919 = 0.12e2*_t387;
  const double _t920 = _t1*_t919;
  const double _t921 = -_t918 + _t920;
  const double _t922 = -_t921;
  const double _t924 = 0.6e1*_t45;
  const double _t925 = 0.6e1*na - 0.6e1*nb;
  const double _t926 = _t137*_t925 - _t924;
  const double _t927 = 0.4e1*na - 0.4e1*nb;
  const double _t928 = _t137*_t927 - _t392;
  const double _t929 = _t24 - _t28;
  const double _t930 = -_t136 + _t137*_t929;
  const double _t936 = 0.3e1*_t140;
  const double _t948 = (0.28e2 / 0.27e2)*_t204;
  const double _t951 = (0.4e1 / 0.3e1)*_t149;
  const double _t953 = (0.140e3 / 0.81e2)*_t505;
  const double _t954 = _t10*_t953;
  const double _t957 = (0.2e1 / 0.3e1)*_t52;
  const double _t966 = -_t915;
  const double _t967 = (_t47 * _t47 * _t47 * _t47);
  const double _t969 = (_t161 * _t161);
  const double _t970 = _t390*_t47;
  const double _t972 = _t1*_t386;
  const double _t973 = _t924 - _t972;
  const double _t1006 = (0.2e1 / 0.3e1)*_t148*_t15;
  const double _t1007 = _t15*_t456;
  const double _t1024 = _t324*_t358;
  const double _t1030 = _t914 - _t919;
  const double _t1031 = -_t1030;
  const double _t1032 = _t1*_t137;
  const double _t1034 = 0.3e1*_t1032;
  const double _t1037 = -0.4e1*_t137 + _t920;
  const double _t1058 = (0.8e1 / 0.9e1)*_t149;
  const double _t1062 = _t10/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1065 = 0.3e1*_t514;
  const double _t1071 = -_t1037;
  const double _t1072 = _t384*_t525;
  const double _t1080 = _t399*_t88;
  const double _t1093 = 0.4e1*_t48;
  const double _t1096 = _t1*_t506;
  const double _t1127 = 0.12e2*_t913;
  const double _t1129 = 0.4e1*(_t1 * _t1);
  const double _t1130 = _t1129/pow(_t2, 0.6e1);
  const double _t1131 = _t163*_t253;
  const double _t1132 = _t393*_t47;
  const double _t1142 = (0.22e2 / 0.3e1)*_t506;
  const double _t1143 = (0.142e3 / 0.9e1)*_t1062;
  const double _t1144 = _t10*_t1129/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1148 = _t1*_t1142;
  const double _t1155 = _t136 + _t137*_t929;
  const double _t1156 = _t142*_t262;
  const double _t1157 = _t393*_t48;
  const double _t1158 = (0.1e1 / 0.2e1)*_t140;
  const double _t1159 = _t262*_t405;
  const double _t1185 = _t19*_t625;
  const double _t1188 = _t334*_t628;
  const double _t1192 = 0.3e1*_t137;
  const double _t1193 = 0.9e1*_t575;
  const double _t1194 = 0.3e1*_t255;
  const double _t1202 = 0.7e1*_t506;
  const double _t1204 = (0.49e2 / 0.3e1)*_t1062;
  const double _t1208 = 0.3e1*_t254;
  const double _t1209 = 0.3e1*_t262;
  const double _t1210 = _t405*_t667;
  const double _t1218 = _t254*_t88;
  const double _t1219 = _t652*_t88;
  const double _t1221 = 0.2e1*_t254;
  const double _t1224 = (0.448e3 / 0.9e1)*_t623;
  const double _t1225 = (0.1120e4 / 0.27e2)*_t1185;
  const double _t1227 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1228 = (0.3640e4 / 0.81e2)*_t828;
  const double _t1231 = _t75*tb;
  const double _t1234 = (_t84 * _t84 * _t84 * _t84);
  const double _t1235 = _t912 + _t914;
  const double _t1236 = -_t1235;
  const double _t1237 = (_t255 * _t255);
  const double _t1238 = _t918 + _t920;
  const double _t1239 = -_t924 - _t972;
  const double _t1240 = _t255*_t653;
  const double _t1243 = (0.2e1 / 0.3e1)*_t84;
  const double _t1245 = (_t88 * _t88 * _t88 * _t88);
  const double _t1246 = (_t254 * _t254);
  const double _t1247 = -_t1238;
  const double _t1248 = _t254*_t652;
  const double _t1249 = _t137*_t927 + _t392;
  const double _t1250 = _t137*_t925 + _t924;
  const double _t1256 = (0.14e2 / 0.3e1)*_t120;
  const double _t1261 = (0.140e3 / 0.27e2)*_t360;
  const double _t1268 = (0.14e2 / 0.3e1)*_t352;
  const double _t1282 = (0.56e2 / 0.27e2)*_t352;
  const double _t1295 = (0.56e2 / 0.27e2)*_t566;
  const double _t1303 = (0.14e2 / 0.3e1)*_t566;
  const double _t1307 = (0.140e3 / 0.27e2)*_t625;
  const double _t1314 = (0.14e2 / 0.3e1)*_t237;
  const double _t1315 = _t231*_t634;
  const double _t1325 = (0.2e1 / 0.3e1)*_t696;
  const double _t1327 = (0.1e1 / 0.2e1)*_t17;
  const double _t1329 = (0.1e1 / 0.2e1)*_t34;
  const double _t1334 = (0.7e1 / 0.9e1)*_t120;
  const double _t1335 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1339 = _t20*_t335;
  const double _t1341 = (0.1e1 / 0.2e1)*_t20;
  const double _t1343 = (0.1e1 / 0.2e1)*_t74;
  const double _t1345 = _t1341*_t335;
  const double _t1346 = _t1343*_t340;
  const double _t1349 = _t325*_t794;
  const double _t1350 = _t17*_t325;
  const double _t1351 = _t1350*_t811;
  const double _t1357 = _t335*_t810;
  const double _t1362 = _t299*_t99;
  const double _t1363 = (0.7e1 / 0.9e1)*_t237;
  const double _t1364 = (0.2e1 / 0.3e1)*_t745;
  const double _t1365 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1366 = (0.1e1 / 0.6e1)*_t330;
  const double _t1367 = _t1335*_t1366;
  const double _t1368 = (0.1e1 / 0.2e1)*_t38;
  const double _t1369 = _t275*_t853;
  const double _t1370 = _t853*_t855;
  const double _t1371 = _t858*_t859;
  const double _t1373 = (0.1e1 / 0.6e1)*_t1339;
  const double _t1374 = (0.1e1 / 0.6e1)*_t340;
  const double _t1375 = _t1374*_t74;
  const double _t1376 = (0.1e1 / 0.8e1)*_t99;
  const double _t1378 = _t1368*_t16;
  const double _t1379 = _t20*_t875;
  const double _t1382 = _t875*_t877;
  const double _t1383 = (0.1e1 / 0.2e1)*_t78;
  const double _t1384 = _t1383*_t19;
  const double _t1386 = _t17*_t853;
  const double _t1388 = (0.1e1 / 0.6e1)*_t1350;
  const double _t1389 = _t1365*_t1374;
  const double _t1390 = _t300*_t875;
  const double _t1395 = (0.3e1 / 0.8e1)*_t1369;
  const double _t1396 = (0.15e2 / 0.16e2)*_t17/pow(gaa, 0.7e1 / 0.2e1);
  const double _t1397 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1398 = (0.3e1 / 0.16e2)*_t2;
  const double _t1399 = (0.3e1 / 0.8e1)*_t1390;
  const double _t1400 = (0.15e2 / 0.16e2)*_t20/pow(gbb, 0.7e1 / 0.2e1);
  const double _t1401 = (0.1e1 / (gbb * gbb * gbb));
  const double _t940 = _t149*((0.2e1 / 0.9e1)*_hc1[0] + 0.2e1 / 0.9e1);
  const double _t941 = (0.1e1 / 0.3e1)*_t152;
  const double _t942 = _t157 - _t405*_t941 + _t55*_t930 + _t940;
  const double _t943 = _t419*_t5;
  const double _t947 = 0.2e1*_t425;
  const double _t949 = _t5*_t948;
  const double _t950 = -_t949;
  const double _t952 = _hc1[12]*_t411;
  const double _t955 = _t5*_t954;
  const double _t956 = _t219*_t48;
  const double _t958 = _hc1[12]*_t384;
  const double _t959 = _hc1[14]*_t11;
  const double _t960 = (0.2e1 / 0.3e1)*_t152;
  const double _t961 = _hc1[9]*_t142;
  const double _t962 = (0.2e1 / 0.3e1)*_t545;
  const double _t963 = _t140*_t156;
  const double _t964 = _t142*_t421;
  const double _t1075 = _t398*_t56;
  const double _t1081 = _t144*_t89;
  const double _t1082 = _t407*_t531;
  const double _t1084 = _t156*_t405*_t525 + _t220 - _t221*_t405 - _t221*_t525 + _t940;
  const double _t1087 = _t158*_t56;
  const double _t1092 = (0.4e1 / 0.3e1)*_t608;
  const double _t1094 = (0.2e1 / 0.3e1)*_t546;
  const double _t1095 = _t219*_t88;
  const double _t1097 = _hc1[9]*_t1096;
  const double _t1098 = _hc1[12]*_t52;
  const double _t1099 = _t1098*_t548;
  const double _t1100 = _t48*_t542;
  const double _t1101 = _t421*_t48;
  const double _t1102 = _hc1[9]*_t48;
  const double _t1103 = _t1102*_t88;
  const double _t1104 = _t1103*_t419 + _t955;
  const double _t1165 = _t1155*_t55 + _t266 - _t525*_t941 + _t940;
  const double _t1166 = _t223*_t543;
  const double _t1168 = _t152*_t254;
  const double _t1169 = _t262*_t423;
  const double _t1170 = _hc1[9]*_t204;
  const double _t1171 = _hc1[5]*_t254;
  const double _t1172 = _hc1[9]*_t262;
  const double _t1173 = _t1097*_t88;
  const double _t1174 = _t413*_t88;
  const double _t1175 = _t262*_t421;
  const double _t1176 = _hc1[12]*_t514;
  const double _t1214 = 0.3e1*_t223;
  const double _t1216 = _hc1[12]*_t667;
  const double _t1217 = _t542*_t88;
  const double _t1252 = (0.2e1 / 0.3e1)*_t423;
  const double _t911 = _hc0[14]*_t141;
  const double _t923 = _t140*_t212;
  const double _t931 = _hc2[14]*_t26;
  const double _t932 = _hc0[12]*_hc2[5];
  const double _t933 = _t384*_t932;
  const double _t934 = _hc0[5]*_hc2[12];
  const double _t935 = _t395*_t934;
  const double _t937 = _hc2[9]*_t143;
  const double _t938 = _t147*_t533;
  const double _t939 = _t146*_t158;
  const double _t944 = _t147*_t400;
  const double _t945 = 0.2e1*_t944;
  const double _t946 = _t145*_t158;
  const double _t965 = my_piecewise3(_t25, 0, 0.3e1*_t144*_t937 + _t145*(_t158 * _t158) + _t158*_t535 + _t158*_t945 + _t212*_t916 + _t213*_t922 + _t216*_t947 + _t218*_t947 + _t218*(_t140*_t538 + _t384*_t952 + _t391*_t672 + _t394*_t538 + _t420*_t951 - _t422 - _t424 + _t950) + 0.2e1*_t391*_t397 + _t394*_t923 + 0.2e1*_t394*_t938 + _t401*_t936 + 0.3e1*_t402*_t942 + 0.2e1*_t406*_t933 + _t415*_t535 + _t415*_t945 + _t415*_t946 + _t461*_t938 + _t50*_t915 + _t523*_t917 + _t526*_t926 + _t526*_t928 + _t526*_t930 + _t535*(-_t153 + (0.3e1 / 0.2e1)*_t412 + (0.3e1 / 0.2e1)*_t414 + _t943) + _t543*_t935 + (_t56 * _t56 * _t56 * _t56)*_t931 + _t57*(-_t140*_t962 + _t155*_t951 + _t156*_t916 + _t222*_t922 - _t391*_t960 - _t394*_t962 + _t394*_t963 + _t413*_t917 + _t55*_t915 + _t910*_t959 + _t926*_t964 + _t928*_t964 + _t930*_t964 + _t951*_t961 + _t955 - 0.56e2 / 0.27e2*_t956 - _t957*_t958) + _t910*_t911 + _t936*_t939);
  const double _t975 = 0.2e1*_t64;
  const double _t984 = 0.3e1*_t174;
  const double _t985 = _t13*_t419;
  const double _t989 = 0.2e1*_t453;
  const double _t990 = -_t13*_t948;
  const double _t991 = _hc4[12]*_t411;
  const double _t992 = _t443*_t47;
  const double _t993 = _t13*_t954;
  const double _t994 = _t205*_t47;
  const double _t995 = _hc4[5]*_t161;
  const double _t996 = (0.2e1 / 0.3e1)*_t170;
  const double _t997 = _hc4[12]*_t428;
  const double _t998 = _hc4[14]*_t11;
  const double _t999 = _hc4[9]*_t163;
  const double _t1000 = (0.2e1 / 0.3e1)*_t516;
  const double _t1001 = _t161*_t173;
  const double _t1002 = _t163*_t449;
  const double _t1040 = _t199*_t47;
  const double _t1042 = _t161*_t433;
  const double _t1044 = _t433*_t84;
  const double _t1045 = _hc3[9]*_t435*_t84;
  const double _t1047 = _t435*_t85;
  const double _t1050 = _t174*_t435;
  const double _t1051 = (0.3e1 / 0.2e1)*_t208;
  const double _t1053 = _t174*_t64;
  const double _t1057 = (0.4e1 / 0.3e1)*_t591;
  const double _t1059 = 0.4e1*_t515;
  const double _t1060 = -0.2e1 / 0.3e1*_t517 + _t990;
  const double _t1061 = _t170*_t489;
  const double _t1063 = _t205*_t84;
  const double _t1064 = _hc4[12]*_t163;
  const double _t1066 = _t47*_t504;
  const double _t1067 = -0.2e1 / 0.3e1*_hc4[9]*_t148*_t47*_t8*_t84*_t9 - 0.140e3 / 0.81e2*_t13*_t505*_t8*_t9;
  const double _t1069 = _t1032*_t523;
  const double _t1070 = _hc0[12]*_hc2[0];
  const double _t1073 = _t385*_t48;
  const double _t1074 = _t1073*_t88;
  const double _t1076 = _t533*_t89;
  const double _t1077 = _t1076*_t601;
  const double _t1078 = _hc0[9]*_hc2[9];
  const double _t1079 = _t1078*_t144;
  const double _t1083 = _t399*_t534;
  const double _t1085 = _t146*_t223;
  const double _t1086 = _t400*_t530;
  const double _t1088 = _t158*_t536;
  const double _t1089 = _t396*_t89;
  const double _t1090 = _t1089*_t56;
  const double _t1091 = _t145*_t223;
  const double _t1105 = my_piecewise3(_t25, 0, _t1030*_t50 + _t1034*_t1070*_t142 + _t1034*_t401 + _t1034*_t939 + _t1069*_t140 + _t1069*_t394 + _t1071*_t213 + _t1072*_t911 + _t1073*_t549 + _t1074*_t394 + _t1075*_t534 + _t1075*_t536 + _t1077*_t140 + _t1077*_t394 + _t1079*_t1080 + _t1081*_t399*_t934 + _t1082*_t937 + _t1083*_t158 + (0.3e1 / 0.2e1)*_t1084*_t402 + _t1085*_t398 + _t1086*_t1087 + _t1086*_t415*_t56 + _t1087*_t1089 + _t1088*_t399 + _t1090*_t415 + _t1091*_t415 + _t213*_t522 + _t215*_t425 + _t218*_t550 + _t218*(_t1058*_t420 - _t1092*_t506 + _t1093*_t544 - _t1094 + _t409*_t541 + _t413*_t549 - 0.1e1 / 0.3e1*_t422 - 0.1e1 / 0.3e1*_t424 + _t522*_t672 + _t548*_t952 + _t950) + _t223*_t946 + _t391*_t527 + _t391*_t529 + _t395*_t89*_t931 + (0.3e1 / 0.2e1)*_t397*_t522 + _t407*_t548*_t932 + _t408*_t550 + _t425*_t537 + _t530*_t935 + _t532*_t933 + _t535*(_t1080*_t413 - _t152*_t530 - _t152*_t601 + 0.3e1*_t220 + _t943) + (0.3e1 / 0.2e1)*_t539*_t944 + _t57*(_hc1[12]*_t1065*_t142 + _t1030*_t55 + _t1062*_t1092 + _t1071*_t222 + _t1072*_t959 - 0.14e2 / 0.27e2*_t1095 - _t1097*_t543 - 0.1e1 / 0.2e1*_t1099 - _t1100*_t140 - _t1100*_t394 + _t1101*_t394*_t88 + _t1101*_t549 + _t1104 - _t140*_t423*_t530 + _t140*_t544 - 0.1e1 / 0.2e1*_t152*_t522 + _t155*_t419 - _t221*_t391 + _t222*_t522 + _t391*_t677 + _t394*_t544 + _t419*_t961 - _t53*_t958 - 0.14e2 / 0.9e1*_t956) + _t938*_t972);
  const double _t1134 = _hc3[9]*_t253;
  const double _t1135 = _t393*_t64;
  const double _t1136 = _t84*_t85;
  const double _t1139 = (0.1e1 / 0.2e1)*_t174;
  const double _t1140 = _t208*_t513;
  const double _t1141 = _t170*_t255;
  const double _t1145 = _hc4[9]*_t253;
  const double _t1146 = _hc4[5]*_t255;
  const double _t1147 = _hc4[9]*_t47;
  const double _t1149 = _t443*_t84;
  const double _t1150 = _hc4[12]*_t52;
  const double _t1151 = (0.1e1 / 0.3e1)*_t1150;
  const double _t1152 = _t253*_t449;
  const double _t1154 = _t1127*_t49;
  const double _t1160 = _t531*_t932;
  const double _t1161 = _t536*_t56;
  const double _t1162 = _t263*_t934;
  const double _t1163 = _t88*_t934;
  const double _t1164 = _t146*_t267;
  const double _t1167 = _t400*_t606;
  const double _t1177 = my_piecewise3(_t25, 0, _t1070*_t1157*_t88 + _t1076*_t1157 + 0.2e1*_t1078*_t147*_t88*_t89 + _t1079*_t676 + _t1081*_t1163 + _t1085*_t393 + _t1088*_t88 + 0.2e1*_t1090*_t539 + _t1091*_t539 + _t1130*_t523 + _t1154 + _t1155*_t526 + _t1156*_t911 + _t1158*_t1164 + _t1158*_t600 + _t1159*_t406*_t932 + _t1160*_t548 + _t1161*_t393 + _t1162*_t147 + (0.1e1 / 0.2e1)*_t1165*_t402 + _t1166*_t534 + _t1166*_t536 + _t1167*_t539 - _t138*_t397 - _t138*_t524 + _t140*_t604 + _t144*_t263*_t931 + _t158*_t605 + _t214*_t550 + _t216*_t609 + _t218*(_hc1[12]*_t262*_t405*_t6*_t8*_t9 + (0.4e1 / 0.9e1)*_hc1[5]*_t148*_t48*_t8*_t9 + (0.8e1 / 0.9e1)*_hc1[5]*_t148*_t8*_t88*_t9 + 0.4e1*_hc1[9]*_t1*_t203*_t8*_t88*_t9 + _hc1[9]*_t254*_t48*_t6*_t8*_t9 - _t1094 - _t1142*_t608 - 0.1e1 / 0.3e1*_t1168 - 0.1e1 / 0.3e1*_t1169 - 0.2e1*_t219 - _t949) + _t254*_t923 + _t254*_t938 + (0.1e1 / 0.2e1)*_t263*_t937 + _t267*_t535 + _t267*_t944 + _t267*_t946 - _t389*_t397 - _t389*_t524 + _t393*_t534*_t56 + _t401*_t599 + _t522*_t528 + _t522*_t597 + _t550*_t607 + _t57*(_hc1[9]*_t1144 + _t1058*_t1103 + _t1093*_t1176*_t88 - 0.28e2 / 0.27e2*_t1095 - 0.1e1 / 0.3e1*_t1098*_t1159 - 0.1e1 / 0.3e1*_t1099 - _t1102*_t1148 + _t1143*_t608 + _t1155*_t964 + _t1156*_t959 - _t1170*_t543 + _t1171*_t150 + _t1172*_t150 - 0.4e1 / 0.3e1*_t1173 + _t1174*_t522 + _t1175*_t930 + _t150*_t155 + _t150*_t961 - 0.1e1 / 0.3e1*_t254*_t545 + _t254*_t963 - 0.1e1 / 0.3e1*_t423*_t549 - _t522*_t941 + _t540 + _t955 - 0.28e2 / 0.27e2*_t956) + _t598*_t930 + _t599*_t939 + (0.1e1 / 0.2e1)*_t602*_t942);
  const double _t1199 = 0.3e1*_t259;
  const double _t1201 = 0.3e1*_t208;
  const double _t1203 = _hc4[12]*_t650;
  const double _t1205 = _t255*_t450;
  const double _t1206 = _t504*_t84;
  const double _t1211 = _t530*_t533*_t56;
  const double _t1212 = _t1078*_t263;
  const double _t1213 = _t536*_t601;
  const double _t1215 = _t536*_t88;
  const double _t1220 = my_piecewise3(_t25, 0, _t1032*_t1070*_t1209 + _t1034*_t1164 + _t1034*_t600 + _t1069*_t1208 + _t1074*_t254 + _t1074*_t652 + _t1076*_t254*_t399 + _t1078*_t1082*_t262 + _t1080*_t1212 + _t1083*_t267 + _t1084*_t670 + _t1085*_t669 + _t1090*_t267 + _t1090*_t675 + 0.3e1*_t1091*_t267 + _t1154 + (0.3e1 / 0.2e1)*_t1159*_t1160 + _t1161*_t669 + (0.3e1 / 0.2e1)*_t1162*_t606 + (0.3e1 / 0.2e1)*_t1167*_t267 - _t1192*_t528 - _t1192*_t597 - _t1193*_t528 - _t1193*_t597 + _t1210*_t911 + _t1211*_t254 + _t1211*_t652 + _t1213*_t267 + _t1213*_t675 + _t1214*_t1215 + _t1214*_t605 + _t213*_t666 + _t217*_t678 + _t218*_t678 + _t388*_t49 + (0.1e1 / 0.2e1)*_t397*_t666 + 0.3e1*_t537*_t609 + _t56*_t668*_t931 + _t57*(_hc1[5]*_t1202 - 0.14e2 / 0.9e1*_t1095 - _t1098*_t405*_t676 + _t1101*_t1218 + _t1101*_t1219 + _t1104 - 0.3e1*_t1170*_t88 + _t1171*_t419 + _t1172*_t419 - 0.11e2*_t1173 + _t1176*_t1209 + _t1204*_t608 + _t1208*_t544 + _t1210*_t959 - _t1216*_t53 - _t1217*_t254 - _t1217*_t652 - _t221*_t666 + _t222*_t666 - _t545*_t599 - 0.14e2 / 0.27e2*_t956) + _t601*_t668*_t934 + _t603*_t667*_t932 + _t604*_t972 + _t609*_t671);
  const double _t1251 = 0.2e1*_t1215;
  const double _t1253 = my_piecewise3(_t25, 0, _t1155*_t598 + 0.2e1*_t1160*_t667 + 0.2e1*_t1163*_t668 + _t1164*_t1208 + 0.3e1*_t1165*_t602 + _t1208*_t600 + _t1209*_t1212 + _t1221*_t604 + _t1235*_t50 + _t1245*_t911 + _t1246*_t212 + _t1247*_t527 + _t1248*_t212 + _t1249*_t598 + _t1250*_t598 + _t1251*_t267 + _t1251*_t675 + _t145*(_t267 * _t267) + _t145*_t267*_t675 + 0.2e1*_t214*_t678 + _t267*_t605 + 0.2e1*_t528*_t666 + _t537*(-_t1168 - _t1169 + _t1174*_t254 + _t1174*_t652 + _t541*_t951 + _t666*_t672 + _t667*_t952 + _t950) + _t57*(-0.56e2 / 0.27e2*_t1095 + _t1155*_t1175 + _t1171*_t951 + _t1172*_t951 + _t1174*_t666 + _t1175*_t1249 + _t1175*_t1250 - _t1216*_t957 - _t1218*_t1252 - _t1219*_t1252 + _t1235*_t55 + _t1245*_t959 + _t1246*_t156 + _t1247*_t677 + _t1248*_t156 - _t666*_t960 + _t955) + _t597*_t666 + 0.2e1*_t604*_t652 + _t605*_t675 + _t605*(-_t264 + (0.3e1 / 0.2e1)*_t673 + (0.3e1 / 0.2e1)*_t674 + _t943) + _t607*_t678 + (_t89 * _t89 * _t89 * _t89)*_t931);
  const double _t1257 = 0.6e1*_t58;
  const double _t1262 = 0.3e1*_t58;
  const double _t1263 = 0.3e1*_t159;
  const double _t1276 = 0.2e1*_t224;
  const double _t1391 = (0.1e1 / 0.4e1)*_t58;
  const double _t1393 = (0.1e1 / 0.4e1)*_t90;
  const double _t1402 = (0.3e1 / 0.8e1)*_t27;
  const double _t898 = (0.256e3 / 0.27e2)*_t359;
  const double _t902 = (0.256e3 / 0.81e2)*_t32;
  const double _t904 = _hc10[10]*_t122 + _hc10[13]*_t481;
  const double _t906 = _hc10[13]*ta;
  const double _t907 = _hc7[9]*_t184;
  const double _t908 = _hc7[5]*_t184;
  const double _t909 = (0.16e2 / 0.3e1)*_t382;
  const double _t968 = _hc3[14]*_t162;
  const double _t971 = _t161*_t196;
  const double _t974 = _hc5[14]*_t30;
  const double _t976 = _hc3[12]*_hc5[5];
  const double _t977 = _t428*_t976;
  const double _t978 = _hc3[5]*_hc5[12];
  const double _t979 = _t431*_t978;
  const double _t980 = 0.3e1*_t437;
  const double _t981 = _hc5[9]*_t165;
  const double _t982 = _t168*_t498;
  const double _t983 = 0.2e1*_t982;
  const double _t986 = _t168*_t436;
  const double _t987 = 0.2e1*_t986;
  const double _t988 = _t166*_t174;
  const double _t1003 = my_piecewise3(_t29, 0, _t161*_t493 + _t161*_t980 + _t161*_t983 + 0.3e1*_t164*_t981 + _t166*(_t174 * _t174) + _t167*_t390*_t975 + _t174*_t500 + _t174*_t987 + _t196*_t969 + _t197*_t921 + _t198*_t989 + _t202*_t989 + _t202*(_t161*_t992 + _t390*_t441 + _t428*_t991 + _t430*_t992 + _t447*_t951 - _t448 - _t451 + _t990) + _t430*_t493 + _t430*_t971 + _t430*_t983 + _t434*_t984 + _t438*_t984 + _t445*_t500 + _t445*_t987 + _t445*_t988 + _t490*_t970 + _t493*_t973 + _t500*(-_t171 + (0.3e1 / 0.2e1)*_t442 + (0.3e1 / 0.2e1)*_t444 + _t985) + _t513*_t979 + _t61*_t966 + (_t64 * _t64 * _t64 * _t64)*_t974 + _t65*(-_t1000*_t161 - _t1000*_t430 + _t1001*_t430 + _t1002*_t161 + _t1002*_t430 + _t1002*_t973 + _t173*_t969 - _t390*_t996 + _t443*_t970 + _t452*_t921 + _t63*_t966 + _t951*_t995 + _t951*_t999 - _t957*_t997 + _t967*_t998 + _t993 - 0.56e2 / 0.27e2*_t994) + _t967*_t968 + _t975*_t977);
  const double _t1004 = _t68*_t953;
  const double _t1005 = _t203*_t459;
  const double _t1008 = _hc6[9]*_t1007;
  const double _t1009 = -_t1008;
  const double _t1010 = _hc6[12]*_t462;
  const double _t1011 = -_hc6[14]*_t179;
  const double _t1012 = -_hc6[13]*_t179;
  const double _t1013 = _hc6[11]*_t48 + _t1012;
  const double _t1014 = _hc6[10]*_t462;
  const double _t1015 = _hc6[11]*_t179;
  const double _t1016 = _hc6[8]*_t48 - _t1015;
  const double _t1017 = _hc6[7]*_t140 - _t1013*_t179 + _t1014 + _t1016*_t48;
  const double _t1018 = _hc6[6]*_t1007;
  const double _t1019 = -_t1018;
  const double _t1020 = _hc6[7]*_t462;
  const double _t1021 = -_hc6[8]*_t179;
  const double _t1022 = _hc7[10]*_t355;
  const double _t1023 = _hc7[13]*_t188;
  const double _t1025 = _t188*_t71;
  const double _t1026 = (0.64e2 / 0.9e1)*_t477;
  const double _t1027 = _hc7[6]*_t352;
  const double _t1028 = (0.16e2 / 0.3e1)*_t484;
  const double _t1029 = _hc7[9]*_t229;
  const double _t1033 = _t1032*_t490;
  const double _t1035 = _hc3[12]*_hc5[0];
  const double _t1036 = _t1034*_t1035;
  const double _t1038 = _t429*_t47;
  const double _t1039 = _t1038*_t84;
  const double _t1041 = _t1040*_t498;
  const double _t1043 = _t163*_t976;
  const double _t1046 = _t165*_t978;
  const double _t1048 = _hc5[9]*_t433*_t85;
  const double _t1049 = _t1032*_t167;
  const double _t1052 = _t436*_t64;
  const double _t1054 = _t432*_t85;
  const double _t1055 = _t1054*_t64;
  const double _t1056 = _t166*_t208;
  const double _t1068 = my_piecewise3(_t29, 0, _t1031*_t61 - _t1032*_t980 - _t1033*_t161 - _t1033*_t430 - _t1036*_t163 + _t1037*_t197 + _t1038*_t512 + _t1039*_t430 + _t1041*_t161 + _t1041*_t430 + _t1042*_t499 + _t1042*_t501 + _t1043*_t1044 + _t1045*_t981 + _t1046*_t1047 + _t1048*_t164 - _t1049*_t984 + _t1050*_t499 + _t1050*_t501 + _t1051*_t434 + _t1051*_t438 + _t1052*_t445*_t497 + _t1053*_t1054 + _t1053*_t436*_t497 + _t1055*_t445 + _t1056*_t445 + _t167*_t433*_t489 + _t197*_t489 + _t199*_t977 + _t201*_t453 + _t202*_t519 + _t202*(_t1057*_t506 + _t1058*_t447 - _t1059*_t47 + _t1060 + _t441*_t489 + _t443*_t512 - 0.1e1 / 0.3e1*_t448 - 0.1e1 / 0.3e1*_t451 + _t511*_t991 + _t589) + _t208*_t988 + _t390*_t492 + _t390*_t496 + _t428*_t84*_t968 + _t431*_t85*_t974 + _t439*_t519 + _t453*_t502 + _t497*_t979 + _t500*((0.3e1 / 0.2e1)*_hc4[9]*_t47*_t6*_t8*_t84*_t9 + (0.2e1 / 0.3e1)*_t13*_t148*_t8*_t9 - _t170*_t497 - _t170*_t580 - 0.3e1*_t206) + (0.3e1 / 0.2e1)*_t503*_t986 + _t65*((0.1e1 / 0.2e1)*_hc4[12]*_t161*_t47*_t6*_t8*_t84*_t9 + (0.1e1 / 0.2e1)*_hc4[12]*_t430*_t47*_t6*_t8*_t84*_t9 + (0.1e1 / 0.2e1)*_hc4[14]*_t428*_t6*_t8*_t84*_t9 + (0.1e1 / 0.2e1)*_hc4[5]*_t1031*_t6*_t8*_t9 + (0.2e1 / 0.3e1)*_hc4[5]*_t148*_t161*_t8*_t9 + 0.2e1*_hc4[9]*_t1*_t47*_t505*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t1037*_t47*_t6*_t8*_t9 + (0.2e1 / 0.3e1)*_hc4[9]*_t148*_t163*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t390*_t6*_t8*_t84*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t47*_t489*_t6*_t8*_t9 - _t1057*_t1062 - 0.1e1 / 0.2e1*_t1061 - 0.14e2 / 0.27e2*_t1063 - _t1064*_t1065 - _t1064*_t497*_t52 - _t1066*_t161 - _t1066*_t430 - _t1067 - _t161*_t450*_t497 - _t161*_t515 - _t207*_t390 - _t430*_t515 - _t53*_t997 - 0.14e2 / 0.9e1*_t994) - _t972*_t982);
  const double _t1106 = _hc6[8]*_t88 - _t1015;
  const double _t1107 = _hc6[11]*_t88 + _t1012;
  const double _t1108 = _t1014 - _t1107*_t179;
  const double _t1109 = _hc6[7]*_t139 + _t1106*_t48 + _t1108;
  const double _t1110 = _hc6[4]*_t88 + _t1021;
  const double _t1111 = _t1020 - _t1106*_t179;
  const double _t1112 = _t1010 - _t179*(_hc6[13]*_t88 + _t1011);
  const double _t1113 = _t1004 + _t556*_t681;
  const double _t1114 = 0.8e1*_t229;
  const double _t1115 = _t117*_t480;
  const double _t1116 = _t1025*_t483;
  const double _t1117 = (0.128e3 / 0.27e2)*_t477;
  const double _t1118 = _hc7[7]*_t32;
  const double _t1119 = _t1118*_t234;
  const double _t1120 = _t1119*_t114;
  const double _t1121 = _t1120*gbb;
  const double _t1122 = 0.4e1*_t80;
  const double _t1123 = (0.16e2 / 0.3e1)*_t649;
  const double _t1124 = _t483*_t566;
  const double _t1125 = _hc7[1]*_t184;
  const double _t1126 = _hc7[9]*_t270;
  const double _t1128 = -_t1127*_t60;
  const double _t1133 = _hc5[9]*_t256;
  const double _t1137 = _t253*_t976;
  const double _t1138 = _t256*_t978;
  const double _t1153 = my_piecewise3(_t29, 0, 0.2e1*_hc3[9]*_hc5[9]*_t1136*_t168 - _t1035*_t1132*_t84 + _t1043*_t1136 + _t1046*_t1136 + _t1052*_t503*_t84 + _t1054*_t503*_t975 + _t1056*_t503 + _t1128 + _t1130*_t490 + _t1131*_t968 - _t1132*_t498*_t85 + (0.1e1 / 0.2e1)*_t1133*_t164 + (0.1e1 / 0.2e1)*_t1134*_t981 - _t1135*_t499 - _t1135*_t501 + _t1137*_t168 + _t1138*_t168 + _t1139*_t582 + _t1139*_t583 + _t1140*_t499 + _t1140*_t501 + _t138*_t491 + _t138*_t494 + _t161*_t578 + (0.1e1 / 0.2e1)*_t161*_t579 + _t161*_t584 + _t165*_t256*_t974 - _t167*_t208*_t393 + _t174*_t585 + _t174*_t586 + _t198*_t594 + _t200*_t519 + _t202*(_t1058*_t509 - _t1059*_t84 + _t1060 - 0.1e1 / 0.3e1*_t1141 + _t1142*_t591 + 0.2e1*_t205 + _t255*_t992 + _t510 + _t592*_t991 - 0.1e1 / 0.3e1*_t660) + _t255*_t493 + _t255*_t971 + _t255*_t982 + _t259*_t500 + _t259*_t986 + _t259*_t988 + _t389*_t491 + _t389*_t494 + _t434*_t587 + _t437*_t661 + _t438*_t587 + _t489*_t495 + _t489*_t577 + _t519*_t588 + _t65*(-0.4e1*_hc4[12]*_t47*_t514*_t84 + (0.4e1 / 0.3e1)*_hc4[9]*_t1096*_t84 + _hc4[9]*_t1144 + _hc4[9]*_t204*_t513 + _t1001*_t255 + _t1002*_t255 + _t1058*_t1147*_t84 - 0.1e1 / 0.3e1*_t1061 - 0.28e2 / 0.27e2*_t1063 + _t1131*_t998 - _t1143*_t591 + _t1145*_t150 + _t1146*_t150 + _t1147*_t1148 + _t1149*_t489 - _t1151*_t511 - _t1151*_t592 + _t1152*_t161 + _t150*_t995 + _t150*_t999 - 0.1e1 / 0.3e1*_t255*_t516 - 0.1e1 / 0.3e1*_t450*_t512 - _t508 + _t993 - 0.28e2 / 0.27e2*_t994));
  const double _t1178 = _hc6[1]*_t914;
  const double _t1179 = _hc6[7]*_t254 + _t1106*_t88 + _t1108;
  const double _t1180 = _t1179*_t179;
  const double _t1181 = _hc6[3]*_t254 + _t1110*_t88 + _t1111;
  const double _t1182 = _t15*_t203*_t227;
  const double _t1183 = _t179*(_hc6[10]*_t254 + _t1107*_t88 + _t1112);
  const double _t1184 = _t1118*_t623;
  const double _t1186 = _t114*_t294;
  const double _t1187 = _hc7[8]*_t114;
  const double _t1189 = _hc7[2]*_t71;
  const double _t1190 = _hc7[7]*_t92;
  const double _t1191 = _hc7[1]*_t229;
  const double _t1195 = 0.3e1*_t579;
  const double _t1196 = _t650*_t976;
  const double _t1197 = _t654*_t978;
  const double _t1198 = _t497*_t498*_t64;
  const double _t1200 = _t1040*_t436;
  const double _t1207 = my_piecewise3(_t29, 0, -_t1032*_t1195 - _t1033*_t1194 - _t1036*_t253 + _t1039*_t255 + _t1039*_t653 + _t1044*_t1138 + _t1044*_t259*_t436 + _t1045*_t1133 + _t1047*_t1137 + _t1047*_t255*_t498 + _t1048*_t1134 - _t1049*_t1199 + _t1051*_t583 + _t1055*_t259 + _t1055*_t659 + _t1056*_t1199 + _t1128 + _t1192*_t495 + _t1192*_t577 + _t1193*_t495 + _t1193*_t577 + _t1196*_t581 + _t1197*_t580 + _t1198*_t255 + _t1198*_t653 + _t1200*_t259 + _t1200*_t659 + _t1201*_t585 + _t1201*_t586 + _t167*_t581*_t651 + _t197*_t651 + (0.1e1 / 0.2e1)*_t198*_t663 + _t202*_t663 + _t208*_t655 + _t255*_t433*_t501 + _t259*_t435*_t499 - _t388*_t60 + _t47*_t650*_t968 + 0.3e1*_t502*_t594 - _t584*_t972 + _t594*_t656 + _t64*_t654*_t974 + _t65*(-_hc4[12]*_t1065*_t253 + (0.1e1 / 0.2e1)*_hc4[12]*_t255*_t47*_t6*_t8*_t84*_t9 + (0.1e1 / 0.2e1)*_hc4[12]*_t47*_t6*_t653*_t8*_t84*_t9 + (0.1e1 / 0.2e1)*_hc4[14]*_t47*_t6*_t650*_t8*_t9 - _hc4[5]*_t1202 + (0.2e1 / 0.3e1)*_hc4[5]*_t148*_t255*_t8*_t9 + 0.11e2*_hc4[9]*_t1*_t505*_t8*_t84*_t9 + (0.2e1 / 0.3e1)*_hc4[9]*_t148*_t253*_t8*_t9 + 0.3e1*_hc4[9]*_t203*_t8*_t84*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t47*_t6*_t651*_t8*_t9 - 0.14e2 / 0.9e1*_t1063 - _t1067 - _t1150*_t253*_t580 - _t1194*_t515 - _t1203*_t53 - _t1204*_t591 - _t1205*_t580 - _t1206*_t255 - _t1206*_t653 - _t207*_t651 - 0.14e2 / 0.27e2*_t994));
  const double _t1222 = _hc6[2]*_t666 + _t1019 - _t1180 + _t1181*_t88 + _t1221*_t557 + _t553*_t681;
  const double _t1223 = _t1004 + _t1006*_t612 - 0.14e2 / 0.9e1*_t1182 - _t179*(_hc6[6]*_t666 + _t1009 + _t1179*_t88 - _t1183 + _t1221*_t553 + _t554*_t681);
  const double _t1226 = (0.256e3 / 0.27e2)*_t630;
  const double _t1229 = _hc7[2]*_t92;
  const double _t1230 = _hc11[10]*_t239 + _hc11[13]*_t233*_t234;
  const double _t1232 = _hc11[13]*tb;
  const double _t1233 = _hc7[1]*_t270;
  const double _t1241 = 0.2e1*_t584;
  const double _t1242 = 0.2e1*_t586;
  const double _t1244 = my_piecewise3(_t29, 0, 0.3e1*_t1133*_t1134 + _t1195*_t255 + 0.2e1*_t1196*_t85 + _t1197*_t593 + _t1199*_t582 + _t1199*_t583 + _t1234*_t968 + _t1236*_t61 + _t1237*_t196 + _t1238*_t492 + _t1239*_t578 + _t1240*_t196 + _t1241*_t255 + _t1241*_t653 + _t1242*_t259 + _t1242*_t659 + _t166*(_t259 * _t259) + _t166*_t259*_t659 + 0.2e1*_t200*_t663 + _t255*_t578 + _t259*_t585 + 0.2e1*_t495*_t651 + _t502*(-_t1141 + _t1149*_t255 + _t1149*_t653 + _t441*_t651 + _t509*_t951 + _t650*_t991 - _t660 + _t990) + _t577*_t651 + _t578*_t653 + _t585*_t659 + _t585*(-_t257 + (0.3e1 / 0.2e1)*_t657 + (0.3e1 / 0.2e1)*_t658 + _t985) + _t588*_t663 + _t65*(-0.56e2 / 0.27e2*_t1063 + _t1145*_t951 + _t1146*_t951 + _t1149*_t651 + _t1152*_t1239 + _t1152*_t255 + _t1152*_t653 - _t1203*_t957 - _t1205*_t1243 + _t1234*_t998 + _t1236*_t63 + _t1237*_t173 + _t1238*_t662 + _t1240*_t173 - _t1243*_t450*_t653 - _t651*_t996 + _t993) + (_t85 * _t85 * _t85 * _t85)*_t974);
  const double _t1254 = (0.8e1 / 0.3e1)*_t690;
  const double _t1255 = _t43*_t95;
  const double _t1258 = (0.3e1 / 0.2e1)*_t97;
  const double _t1259 = (0.3e1 / 0.2e1)*_t184;
  const double _t1260 = (0.32e2 / 0.27e2)*_t32;
  const double _t1264 = -_hc10[10]*_t282 - _hc10[13]*_t273;
  const double _t1265 = _hc10[13]*_t95;
  const double _t1266 = (0.1e1 / 0.2e1)*_t473;
  const double _t1267 = (0.8e1 / 0.3e1)*_t477;
  const double _t1269 = (0.3e1 / 0.2e1)*_t105;
  const double _t1270 = _hc7[13]*_t107;
  const double _t1271 = _t107*_t184;
  const double _t1272 = _hc7[10]*_t117;
  const double _t1273 = (0.8e1 / 0.9e1)*_t92;
  const double _t1274 = (0.16e2 / 0.9e1)*_t710;
  const double _t1275 = (0.16e2 / 0.9e1)*_t713;
  const double _t1277 = (0.1e1 / 0.2e1)*_t560;
  const double _t1278 = _t1274*_t189 + (0.16e2 / 0.9e1)*_t190*_t712 - _t194*_t687 - _t480*_t686 - _t71*_t732 + 0.2e1*_t714 + _t717 + _t718;
  const double _t1279 = _hc7[11]*_t240;
  const double _t1280 = _t1260*_t476;
  const double _t1281 = _t32*_t719;
  const double _t1283 = _hc7[10]*_t721;
  const double _t1284 = _t294*_t721;
  const double _t1285 = _t187*_t719;
  const double _t1286 = _t187*_t722;
  const double _t1287 = _hc7[6]*_t724;
  const double _t1288 = _hc7[6]*_t42;
  const double _t1289 = _t107*_t229;
  const double _t1290 = _t1281*_t187 + _t1284*_t187 - _t1288*_t724 - _t193*_t737 - _t71*_t736 + 0.2e1*_t723 + _t726 + _t727;
  const double _t1291 = _hc7[11]*_t123;
  const double _t1292 = _t1260*gbb;
  const double _t1293 = _t1292*_t234;
  const double _t1294 = _t32*_t710;
  const double _t1296 = _t294*_t712;
  const double _t1297 = (0.8e1 / 0.9e1)*_t71;
  const double _t1298 = _t71*_t715;
  const double _t1299 = (0.1e1 / 0.2e1)*_t615;
  const double _t1300 = 0.2e1*_t209;
  const double _t1301 = _t107*_t270;
  const double _t1302 = _t1119*_t99;
  const double _t1304 = 0.4e1*_t92;
  const double _t1305 = _t188*_t715;
  const double _t1306 = (0.3e1 / 0.2e1)*_t270;
  const double _t1308 = _hc7[8]*_t99;
  const double _t1309 = _t715*_t92;
  const double _t1310 = 0.2e1*_t270;
  const double _t1311 = (0.1e1 / 0.2e1)*_t683;
  const double _t1312 = 0.10e2*_t235;
  const double _t1313 = _t103*_t83;
  const double _t1316 = 0.6e1*_t86;
  const double _t1317 = _hc7[1]*_t721;
  const double _t1318 = 0.3e1*_t86;
  const double _t1319 = _hc7[3]*_t92;
  const double _t1320 = 0.3e1*_t260;
  const double _t1321 = -_hc11[10]*_t308 - _hc11[13]*_t299;
  const double _t1322 = _hc11[13]*_t103;
  const double _t1323 = 0.2e1*_t761 + 0.2e1*_t762;
  const double _t1324 = 0.2e1*_t763 + 0.2e1*_t764;
  const double _t1326 = _t27*_t783;
  const double _t1328 = _t1327*_t326;
  const double _t1330 = _t1329*_t789;
  const double _t1331 = _t135*_t325;
  const double _t1332 = _t330*_t379;
  const double _t1333 = (0.4e1 / 0.9e1)*_t32;
  const double _t1336 = _hc7[12]*_t71;
  const double _t1337 = _hc7[10]*_t273;
  const double _t1338 = (0.1e1 / 0.4e1)*_t715;
  const double _t1340 = _t1339*_t294;
  const double _t1342 = _t1341*_t336;
  const double _t1344 = _t1343*_t807;
  const double _t1347 = _t340*_t71;
  const double _t1348 = _t1347*_t799;
  const double _t1352 = _t1333*_t188;
  const double _t1353 = _hc7[10]*_t776;
  const double _t1354 = _hc7[12]*_t92;
  const double _t1355 = _t123*_t1333;
  const double _t1356 = _t1333*_t712;
  const double _t1358 = _t31*_t831;
  const double _t1359 = _hc7[2]*_t806;
  const double _t1360 = _hc7[3]*_t71;
  const double _t1361 = _t340*_t92;
  const double _t1372 = (0.1e1 / 0.6e1)*_t286;
  const double _t1377 = _t1376*_t800 - _t871;
  const double _t1380 = _t1118*_t74*_t880;
  const double _t1381 = (0.1e1 / 0.6e1)*_t32;
  const double _t1385 = _hc7[13]*_t850;
  const double _t1387 = _t1366*_t812;
  const double _t1392 = (0.1e1 / 0.4e1)*_t66;
  const double _t1394 = (0.1e1 / 0.4e1)*_t86;
  const double _t1403 = (0.3e1 / 0.8e1)*_t31;
  const double d4F_dna4 = (0.112e3 / 0.3e1)*_t135*_t352 - 0.16e2*_t184*_t382 + _t2*(_hc7[0]*(_hc6[1]*_t915 - _t1003 + _t1004 - 0.14e2 / 0.9e1*_t1005 + _t1006*_t468 - _t179*(_hc6[6]*_t391 + _t1009 + _t1017*_t48 - _t179*(_hc6[10]*_t140 + _t1010 + _t1013*_t48 - _t179*(_hc6[13]*_t48 + _t1011)) + _t461*_t467 + _t465*_t681) + 0.3e1*_t183*_t391 + _t472*_t936 + _t48*(_hc6[2]*_t391 - _t1017*_t179 + _t1019 + _t461*_t471 + _t467*_t681 + _t48*(_hc6[3]*_t140 - _t1016*_t179 + _t1020 + _t48*(_hc6[4]*_t48 + _t1021))) - _t965) + _hc7[14]*_t857*_t902/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + _hc8[0]*_t965 + _hc9[0]*_t1003 + (0.6832e4 / 0.81e2)*_t118*_t901*gaa + 0.6e1*_t132*_t159 - _t135*_t900 + _t16*_t43*_t903 + _t27*((0.6160e4 / 0.81e2)*_hc10[1]*_t354*ta + (0.40e2 / 0.3e1)*_t123*_t369*ta + (0.1760e4 / 0.27e2)*_t129*_t358 - 0.280e3 / 0.9e1*_t131*_t16*_t360 + _t353*_t376 + _t37*_t903 - _t42*(-_hc8[9]*_t362 + (0.56e2 / 0.9e1)*_t120*_t16*_t375 - _t364*_t695 - 0.320e3 / 0.27e2*_t372*_t689 - _t42*(_hc8[12]*_t122 + _t124*_t372 + _t373*_t906 - _t42*(-_hc10[13]*_t905 - _hc8[14]*_t42)) - _t904*_t905) - _t905*(-0.224e3 / 0.27e2*_hc10[10]*_t355 - _t128*_t361 - _t42*_t904)) + (0.896e3 / 0.27e2)*_t324*_t774/pow(na, 0.8e1) + (0.56e2 / 0.3e1)*_t352*_t908 - 0.448e3 / 0.9e1*_t355*_t379 + 0.4e1*_t377*_t58 + 0.4e1*_t40*_t426 - _t473*_t909 + (0.32e2 / 0.3e1)*_t476*_t907 - _t71*_t898) - _t32*_t898 - 0.448e3 / 0.9e1*_t356 + 0.12e2*_t363 + 0.4e1*_t378 + (0.64e2 / 0.3e1)*_t380*gaa + 0.12e2*_t381 + 0.4e1*_t427 - _t43*_t900 + 0.4e1*_t455 + 0.4e1*_t474;
  const double d4F_dna3_dnb = -_t1026*_t189 - _t1114*_t382 + _t1115*_t351 + (0.32e2 / 0.3e1)*_t1116 + _t194*_t353 + _t2*(_hc7[0]*(_hc6[1]*_t1030 - 0.28e2 / 0.27e2*_t1005 - _t1007*_t227 - _t1068 - _t1105 + _t1113 + _t139*_t472 - _t179*(_hc6[6]*_t522 + _t1009 + _t1109*_t48 + _t139*_t467 + _t140*_t553 - _t179*(_hc6[10]*_t139 + _t1107*_t48 + _t1112) + _t462*_t465 + _t462*_t554) + 0.2e1*_t183*_t522 + _t226*_t391 + _t461*_t559 + _t462*_t468 + _t48*(_hc6[2]*_t522 + _t1019 - _t1109*_t179 + _t139*_t471 + _t140*_t557 + _t462*_t467 + _t462*_t553 + _t48*(_hc6[3]*_t139 + _t1110*_t48 + _t1111))) + _hc8[0]*_t1105 + _hc9[0]*_t1068 + (0.448e3 / 0.27e2)*_t1022*_t189 + _t1023*_t1024*_t902 - _t1025*_t1026 - 0.112e3 / 0.9e1*_t1025*_t1027 + _t1028*_t184 + _t1029*_t117*_t351 + 0.3e1*_t132*_t224 + (0.1120e4 / 0.81e2)*_t190*_t899 - _t194*_t362 + _t353*_t488 - 0.112e3 / 0.9e1*_t355*_t480 - 0.64e2 / 0.27e2*_t359*_t92 + _t377*_t90 - 0.4e1*_t382*_t560 + 0.3e1*_t40*_t551 + _t454*_t80 - _t473*_t487) - _t383*_t649 + _t475 - 0.112e3 / 0.9e1*_t478 + 0.3e1*_t479 + 0.3e1*_t485 + 0.6e1*_t486 + 0.3e1*_t521 + 0.3e1*_t552 + 0.3e1*_t561;
  const double d4F_dna2_dnb2 = (0.32e2 / 0.9e1)*_t1115*gaa + (0.64e2 / 0.9e1)*_t1116 - _t1117*_t189 - 0.128e3 / 0.27e2*_t1121 + _t1122*_t209 - _t1123*_t229 - _t115*_t573 + (0.56e2 / 0.9e1)*_t120*_t16*_t194 - _t184*_t574 + (0.56e2 / 0.9e1)*_t19*_t193*_t237 + _t2*(_hc7[0]*(_t1113 - _t1153 - _t1177 + _t1178 - 0.28e2 / 0.27e2*_t1182 - _t138*_t183 + _t140*_t614 - _t179*(-_hc6[6]*_t138 - _hc6[6]*_t389 + 0.4e1*_t1*_t137*_t553 - _t1008 + _t1179*_t48 - _t1183 + (0.4e1 / 0.9e1)*_t14*_t148*_t554*_t8) - _t183*_t389 + _t393*_t559 - _t456*_t459 + _t462*_t612 + _t48*(-_hc6[2]*_t138 - _hc6[2]*_t389 + 0.4e1*_t1*_t137*_t557 - _t1018 - _t1180 + _t1181*_t48 + (0.4e1 / 0.9e1)*_t14*_t148*_t553*_t8) + _t522*_t682) + _hc7[11]*_t476*_t563*_t902 - _hc7[5]*_t115*_t615 + _hc8[0]*_t1177 + _hc9[0]*_t1153 - 0.224e3 / 0.27e2*_t1027*_t570 - _t1117*_t570 + (0.448e3 / 0.81e2)*_t1119*_t352*gbb - 0.224e3 / 0.27e2*_t1124*_t71 + _t1125*_t239 + _t1126*_t481 + _t122*_t573 + _t132*_t268 + _t175*_t249 + _t184*_t236 + (0.64e2 / 0.9e1)*_t229*_t484 + _t251*_t520 + (0.448e3 / 0.81e2)*_t32*_t477*_t566 + (0.784e3 / 0.81e2)*_t352*_t567 + 0.2e1*_t40*_t610 - _t560*_t574 - 0.128e3 / 0.27e2*_t565*_t71) - _t229*_t909 - 0.224e3 / 0.27e2*_t478 + 0.2e1*_t479 + _t482*_t617 + 0.2e1*_t485 + 0.4e1*_t486 + 0.2e1*_t521 + 0.2e1*_t552 + 0.2e1*_t561 - 0.224e3 / 0.27e2*_t568 + 0.2e1*_t569 + (0.64e2 / 0.9e1)*_t571 + 0.2e1*_t572 + 0.2e1*_t596 + 0.2e1*_t611 + 0.2e1*_t616;
  const double d4F_dna_dnb3 = -_t1114*_t649 - 0.64e2 / 0.9e1*_t1121 + _t193*_t619 + _t2*(_hc7[0]*(_hc6[1]*_t919 + _t1178 - _t1207 - _t1220 + _t1222*_t48 + _t1223 - _t226*_t386 - 0.18e2*_t226*_t575 + _t614*_t972) - _hc7[5]*_t42*_t683 + _hc8[0]*_t1220 + _hc9[0]*_t1207 + _t1028*_t270 - 0.112e3 / 0.9e1*_t1124*_t92 + (0.448e3 / 0.27e2)*_t114*_t1184 - 0.64e2 / 0.9e1*_t114*_t1190*_t563 + (0.1120e4 / 0.81e2)*_t1185*_t1186 + _t1187*_t1188*_t902 - _t1189*_t624 + _t1191*_t619 - _t193*_t627 + _t209*_t631 + _t229*_t618 + _t40*_t679 + _t595*_t647 - 0.4e1*_t615*_t649 - 0.64e2 / 0.27e2*_t630*_t71 + _t645*_t66) + _t209*_t620 - _t382*_t648 - 0.112e3 / 0.9e1*_t568 + 0.3e1*_t569 + (0.32e2 / 0.3e1)*_t571 + 0.3e1*_t572 + 0.3e1*_t596 + 0.3e1*_t611 + 0.3e1*_t616 + _t618*_t71 + _t685;
  const double d4F_dnb4 = -_t1224*_t621 - _t1225*_t83 - _t1226*_t32 + _t2*(_hc7[0]*(_hc6[1]*_t1235 + _t1208*_t614 + _t1222*_t88 + _t1223 - _t1244 - _t1253 + 0.3e1*_t226*_t666) + _hc7[4]*_t879*_t902/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + _hc8[0]*_t1253 + _hc9[0]*_t1244 + _t1122*_t664 - _t1123*_t683 - _t1224*_t1229 - _t1225*_t252 - _t1226*_t92 + (0.6832e4 / 0.81e2)*_t1227*_t621*gbb + _t1228*_t19*_t83 + (0.56e2 / 0.3e1)*_t1233*_t566 + 0.6e1*_t249*_t260 + (0.32e2 / 0.3e1)*_t270*_t617 + _t31*((0.6160e4 / 0.81e2)*_hc11[1]*_t622*tb + _t1228*_t77 - _t1231*(-0.224e3 / 0.27e2*_hc11[10]*_t623 - _t1230*_t82 - _t245*_t626) - 0.280e3 / 0.9e1*_t19*_t248*_t625 + (0.40e2 / 0.3e1)*_t240*_t637*tb + (0.1760e4 / 0.27e2)*_t246*_t628 + _t619*_t644 - _t82*(-_hc9[9]*_t627 - _t1230*_t1231 + (0.56e2 / 0.9e1)*_t19*_t237*_t643 - _t632*_t744 - 0.320e3 / 0.27e2*_t640*_t740 - _t82*(_hc9[12]*_t239 + _t1232*_t641 + _t241*_t640 - _t82*(-_hc11[13]*_t1231 - _hc9[14]*_t82)))) + (0.896e3 / 0.27e2)*_t32*_t629/pow(nb, 0.8e1) + 0.4e1*_t645*_t86) + 0.12e2*_t249*_t86 + (0.112e3 / 0.3e1)*_t252*_t566 + 0.12e2*_t260*_t80 - 0.16e2*_t270*_t649 + (0.64e2 / 0.3e1)*_t617*_t92 + 0.4e1*_t646 + 0.4e1*_t665 + 0.4e1*_t680 + 0.4e1*_t684;
  const double d4F_dna3_dgaa = _t100*_t1259 + 0.10e2*_t119 - 0.4e1*_t123*_t379 + _t1254*_t32 + _t1255*_t1256 + _t1257*_t279 + _t1258*_t159 - 0.4e1*_t135*_t712 + _t2*(-_hc7[14]*_t1260*gaa/(na * na * na * na * na * na * na * na * POW_1_3(na)) + _t100*_t1266 - 0.476e3 / 0.27e2*_t118*_t354 - 0.2e1*_t123*_t907 + _t1254*_t71 - _t1255*_t1261 + _t1256*_t135*_t95 + _t1262*_t701 + _t1263*_t279 - 0.88e2 / 0.9e1*_t16*_t358*_t774 + _t27*(-0.140e3 / 0.27e2*_hc8[9]*_t354 + (0.28e2 / 0.9e1)*_t120*_t131*_t95 + (0.56e2 / 0.9e1)*_t120*_t16*_t700 + (0.80e2 / 0.9e1)*_t123*_t698*ta - _t1261*_t96 - 0.220e3 / 0.27e2*_t278*_t366 - _t282*_t376 - _t42*(_hc8[12]*_t694 + _hc8[9]*_t692 - _t1264*_t905 - _t282*_t375 + _t372*_t697 - _t42*(-_hc8[12]*_t282 - _hc8[14]*_t273 - _t1265*_t276*ta)) - _t905*(-_t1264*_t42 + _t277*_t691 + (0.22e2 / 0.9e1)*_t368)) + 0.10e2*_t380 + _t426*_t98 - 0.2e1*_t712*_t908) + 0.3e1*_t702;
  const double d4F_dna3_dgbb = _t108*_t1259 + _t1267*_t286 + _t1268*_t287 + _t1269*_t175 + _t2*(-0.56e2 / 0.9e1*_t1022*_t286 - _t1024*_t1260*_t1270 + _t106*_t454 + _t108*_t1266 - _t1261*_t706 + _t1267*_t707 + _t1268*_t708 - 0.2e1*_t1271*_t483) - 0.4e1*_t483*_t707;
  const double d4F_dna2_dnb_dgaa = _t1278 + _t2*(_t100*_t1277 - _t1023*_t1260*_t689 + _t1025*_t1274 + _t1025*_t1275 - _t1029*_t686 + (0.10e2 / 0.3e1)*_t1115 - 0.56e2 / 0.27e2*_t120*_t190*_t95 - 0.40e2 / 0.9e1*_t1272*_t189 + _t1273*_t690 + _t1276*_t279 - _t184*_t716 + _t194*_t692 - _t488*_t687 + _t551*_t98 + _t701*_t90) + _t704;
  const double d4F_dna2_dnb_dgbb = _t1290 + _t2*(_t106*_t520 + _t108*_t1277 - _t1125*_t308 + _t1273*_t705 - _t1279*_t1280 - _t1280*_t1283 - _t1281*_t1282 - _t1282*_t1284 + _t1285*_t71 + _t1286*_t71 + _t1287*_t16*_t691 - _t1288*_t1289 + _t175*_t304 - _t184*_t306) + _t709;
  const double d4F_dna_dnb2_dgaa = _t1278 + _t2*(-_hc7[7]*_t1293*_t712 + _t100*_t1299 - _t1126*_t273 + _t1274*_t570 + _t1275*_t570 - _t1291*_t1293 - _t1294*_t1295 - _t1295*_t1296 + _t1297*_t729 + _t1298*_t731 - _t229*_t732 + _t268*_t279 - _t282*_t573 + _t610*_t98) + _t734;
  const double d4F_dna_dnb2_dgbb = _t1290 + _t2*(-0.56e2 / 0.27e2*_t103*_t1186*_t237 + _t106*_t595 + _t108*_t1299 - 0.40e2 / 0.9e1*_t1120 - _t1187*_t1260*_t740 - _t1191*_t737 + _t1285*_t92 + _t1286*_t92 + _t1297*_t741 + _t1300*_t304 - _t1301*_t725 + _t193*_t739 - _t229*_t736 + _t66*_t750 + _t71*_t738) + _t752;
  const double d4F_dnb3_dgaa = _t100*_t1306 + _t1258*_t268 + (0.8e1 / 0.3e1)*_t1302*gbb + _t1303*_t295 - _t1304*_t1305 + _t2*(_t100*_t1311 - 0.56e2 / 0.9e1*_t1184*_t99 - _t1188*_t1260*_t1308 + (0.8e1 / 0.3e1)*_t1190*_t728 + _t1303*_t1309 - _t1305*_t1310 - _t1307*_t19*_t295 + _t679*_t98);
  const double d4F_dnb3_dgbb = _t108*_t1306 + _t1269*_t260 - _t1304*_t1317 - _t1304*_t735 + _t1312*_t32 + _t1313*_t1314 + _t1315*_t824 + _t1316*_t304 + _t2*(-_hc7[4]*_t1292/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + _t103*_t1314*_t252 + _t106*_t664 + _t108*_t1311 - _t1307*_t1313 - _t1310*_t1317 - _t1310*_t735 + _t1312*_t92 + _t1315*_t1319 + _t1318*_t750 + _t1320*_t304 - 0.88e2 / 0.9e1*_t19*_t628*_t824 + _t31*(-0.140e3 / 0.27e2*_hc9[9]*_t622 + (0.28e2 / 0.9e1)*_t103*_t237*_t248 - _t104*_t1307 - _t1231*(-_t1321*_t82 + _t302*_t730 + (0.22e2 / 0.9e1)*_t636) + (0.56e2 / 0.9e1)*_t19*_t237*_t749 + (0.80e2 / 0.9e1)*_t240*_t747*tb - 0.220e3 / 0.27e2*_t303*_t634 - _t308*_t644 - _t82*(_hc9[12]*_t743 + _hc9[9]*_t739 - _t1231*_t1321 - _t308*_t643 + _t640*_t746 - _t82*(-_hc9[12]*_t308 - _hc9[14]*_t299 - _t1322*_t301*tb))) - 0.476e3 / 0.27e2*_t621*_t622) + 0.3e1*_t751;
  const double d4F_dna3_dta = _t1257*_t313 + _t2*(_t110*_t426 + _t1262*_t756 + _t1263*_t313 + _t27*((0.56e2 / 0.9e1)*_t120*_t16*_t755 - _t365 - 0.200e3 / 0.9e1*_t367 - _t370 - _t42*(_hc10[10]*_t16*_t753 + _t371 - _t42*(-_hc10[13]*_t754 - _t374)))) + 0.3e1*_t757 + 0.3e1*_t758;
  const double d4F_dna3_dtb = _t112*_t2*_t454 + 0.3e1*_t760;
  const double d4F_dna2_dnb_dta = _t1323 + _t2*(_t110*_t551 + _t1276*_t313 + _t756*_t90) + _t759;
  const double d4F_dna2_dnb_dtb = _t1324 + _t2*(_t112*_t520 + _t175*_t320) + _t760;
  const double d4F_dna_dnb2_dta = _t1323 + _t2*(_t110*_t610 + _t268*_t313) + _t765;
  const double d4F_dna_dnb2_dtb = _t1324 + _t2*(_t112*_t595 + _t1300*_t320 + _t66*_t769) + _t772;
  const double d4F_dnb3_dta = _t110*_t2*_t679 + 0.3e1*_t765;
  const double d4F_dnb3_dtb = _t1316*_t320 + _t2*(_t112*_t664 + _t1318*_t769 + _t1320*_t320 + _t31*((0.56e2 / 0.9e1)*_t19*_t237*_t768 - _t633 - 0.200e3 / 0.9e1*_t635 - _t638 - _t82*(_hc11[10]*_t19*_t766 + _t639 - _t82*(-_hc11[13]*_t767 - _t642)))) + 0.3e1*_t770 + 0.3e1*_t771;
  const double d4F_dna2_dgaa2 = -_t1325*_t774 + 0.2e1*_t1326 - _t1327*_t1331 - _t1328*_t58 + _t1329*_t1332 + _t1330*_t58 + _t2*(_hc7[14]*_t1333/(na * na * na * na * na * na * na * POW_1_3(na)) + (0.7e1 / 0.9e1)*_t119*_t330 - _t1325*_t1336 + _t1331*_t274 - _t1332*_t273 - _t1334*_t331 - _t159*_t328 + _t159*_t790 + _t27*((0.10e2 / 0.9e1)*_hc10[10]*_t1335*_t330*ta + (0.7e1 / 0.9e1)*_hc8[12]*_t366*_t95 + (0.7e1 / 0.9e1)*_hc8[9]*_t117*_t330 - 0.10e2 / 0.9e1*_t126*_t325*_t695 + (0.1e1 / 0.3e1)*_t131*_t325*_t38 - _t1334*_t326 - _t42*((0.5e1 / 0.12e2)*_hc10[10]*_t275*_t325*ta - _hc8[14]*_t773 + (0.1e1 / 0.3e1)*_hc8[9]*_t325*_t38 - _t776*_t779 - _t782*_t906) - _t687*_t700 - _t905*(-_hc10[10]*_t777 - _hc10[13]*_t773 + (0.1e1 / 0.3e1)*_hc10[6]*_t325*_t38)) + (0.19e2 / 0.9e1)*_t366*_t774*_t95 + _t693*_t783 - _t785*_t908 + _t788*_t907) + _t274*_t331 - _t281*_t330;
  const double d4F_dna2_dgaa_dgbb = (0.1e1 / 0.2e1)*_hc7[6]*_t103*_t17*_t20*_t71*_t95 - _t1337*_t286 + _t2*(_t1270*_t1333*_t689 + _t1271*_t1338 + (0.5e1 / 0.3e1)*_t1272*_t286 + _t1334*_t795 - _t1337*_t707 - _t282*_t708) - _t282*_t287;
  const double d4F_dna2_dgbb2 = _t1189*_t1346 + _t1340*_t288 - _t1342*_t66 + _t1344*_t66 - _t1345*_t193 + _t2*((0.4e1 / 0.9e1)*_hc7[11]*_t117*_t32*_t340*_t74*gaa + (0.1e1 / 0.4e1)*_hc7[2]*_t184*_t340*_t74 + (0.2e1 / 0.3e1)*_hc7[6]*_t16*_t20*_t335*_t38*_t71 + (0.7e1 / 0.9e1)*_hc7[7]*_t120*_t16*_t32*_t340*_t74 + (0.1e1 / 0.4e1)*_hc9[9]*_t175*_t340*_t74 - _t1125*_t803 - _t1333*_t1339*_t477 - 0.7e1 / 0.9e1*_t1340*_t352 - _t1348*_t288 - _t175*_t338) - _t288*_t800;
  const double d4F_dna_dnb_dgaa2 = _t1326 + _t1349*_t43 + _t1351*_t294 + _t2*(_hc7[6]*_t1351*_t71 - _hc7[6]*_t1352*_t325*_t38 + _t1023*_t1333*_t696 + _t1029*_t788 + _t1349*_t194 + _t1352*_t1353 - _t1354*_t773 - _t224*_t328 + _t224*_t790 - _t480*_t777 - _t488*_t785 - _t71*_t811*_t864 + _t783*_t90) + _t379*_t788 + _t480*_t788 + _t58*_t790 - _t775 - _t778 - _t784 - _t786 + _t790*_t90 - _t815 - _t816 - _t817;
  const double d4F_dna_dnb_dgaa_dgbb = _t2*(_t1279*_t1355 + _t1283*_t1355 - _t1287*_t794*_t95 + _t1289*_t1338 - _t1298*_t819 + _t1356*_t719 + _t1356*_t722 - 0.1e1 / 0.3e1*_t71*_t818 - 0.1e1 / 0.3e1*_t793*_t92) - _t796 - _t820;
  const double d4F_dna_dnb_dgbb2 = _t1340*_t797 + _t1357*_t83 + _t1358 + _t1359*_t71 + _t1359*_t92 + _t2*(_hc7[6]*_t1339*_t797*_t92 + _t1187*_t1333*_t745 - _t1191*_t803 - _t1333*_t335*_t483*_t78 + _t1333*_t564*_t827 - _t1347*_t821 + _t1357*_t193 + _t1359*_t229 - _t1360*_t823 - _t1361*_t797*_t799 - _t209*_t338 + _t209*_t808 + _t66*_t831) + _t66*_t808 - _t801 - _t802 - _t804 + _t808*_t86 - _t822 - _t825 - _t832 - _t833;
  const double d4F_dnb2_dgaa2 = -_t1327*_t194*_t325 - _t1328*_t90 + _t1329*_t330*_t480 + _t1330*_t90 + _t1350*_t293*_t294 + _t2*((0.7e1 / 0.9e1)*_hc7[10]*_t19*_t237*_t32*_t330*_t34 + (0.4e1 / 0.9e1)*_hc7[11]*_t234*_t32*_t330*_t34*gbb + (0.2e1 / 0.3e1)*_hc7[6]*_t17*_t19*_t325*_t78*_t92 - _hc7[7]*_t1333*_t1350*_t563 + (0.1e1 / 0.4e1)*_hc7[9]*_t270*_t330*_t34 + (0.1e1 / 0.4e1)*_hc8[9]*_t268*_t330*_t34 - 0.7e1 / 0.9e1*_t1350*_t567 - _t268*_t328 - _t293*_t864*_t92 - _t573*_t785) - _t293*_t814;
  const double d4F_dnb2_dgaa_dgbb = -_t1118*_t1362 + _t2*(_t103*_t1363*_t295 - _t1190*_t1362 + _t1301*_t1338 + (0.5e1 / 0.3e1)*_t1302 + _t1308*_t1333*_t740 - _t1309*_t308) - _t295*_t308 + (0.1e1 / 0.2e1)*_t715*_t724;
  const double d4F_dnb2_dgbb2 = _t1229*_t1346 - _t1342*_t86 + _t1344*_t86 - _t1345*_t252 + 0.2e1*_t1358 - _t1364*_t824 + _t2*(_hc7[4]*_t1333/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + (0.19e2 / 0.9e1)*_t103*_t634*_t824 - _t1233*_t803 - _t1319*_t1364 + _t1359*_t270 - _t1361*_t306 - _t1363*_t341 + (0.7e1 / 0.9e1)*_t235*_t798 + _t252*_t292*_t335 - _t260*_t338 + _t260*_t808 + _t31*((0.10e2 / 0.9e1)*_hc11[10]*_t1365*_t340*tb + (0.7e1 / 0.9e1)*_hc9[12]*_t103*_t634 + (0.7e1 / 0.9e1)*_hc9[9]*_t234*_t340 - _t1231*(-0.1e1 / 0.3e1*_hc11[10]*_t827 - _hc11[13]*_t823 + (0.1e1 / 0.3e1)*_hc11[6]*_t335*_t78) - _t1363*_t336 - 0.10e2 / 0.9e1*_t243*_t335*_t744 + (0.1e1 / 0.3e1)*_t248*_t335*_t78 - _t737*_t749 - _t82*((0.5e1 / 0.12e2)*_hc11[10]*_t300*_t335*tb - _hc9[14]*_t823 + (0.1e1 / 0.3e1)*_hc9[9]*_t335*_t78 - _t1232*_t830 - _t826*_t827)) + _t742*_t831) + _t292*_t341 - _t307*_t340;
  const double d4F_dna2_dgaa_dta = _t2*(_t159*_t345 + _t27*((0.14e2 / 0.9e1)*_hc10[10]*_t1335 + (0.34e2 / 0.9e1)*_hc10[6]*_t126*_t95 - _t282*_t755 - _t42*(-_hc10[10]*_t835*_t95 - _hc10[13]*_t834) - _t699) + _t693*_t836) + 0.2e1*_t837 + _t838;
  const double d4F_dna2_dgbb_dtb = _t175*_t2*_t349 + _t840;
  const double d4F_dna_dnb_dgaa_dta = _t2*(_t224*_t345 + _t836*_t90) + _t839 + _t843;
  const double d4F_dna_dnb_dgbb_dtb = _t2*(_t209*_t349 + _t66*_t846) + _t841 + _t849;
  const double d4F_dnb2_dgaa_dta = _t2*_t268*_t345 + _t842;
  const double d4F_dnb2_dgbb_dtb = _t2*(_t260*_t349 + _t31*((0.14e2 / 0.9e1)*_hc11[10]*_t1365 + (0.34e2 / 0.9e1)*_hc11[6]*_t103*_t243 - _t308*_t768 - _t748 - _t82*(-_hc11[10]*_t103*_t845 - _hc11[13]*_t844)) + _t742*_t846) + 0.2e1*_t847 + _t848;
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna2_dtb2 = 0;
  const double d4F_dna_dnb_dta2 = 0;
  const double d4F_dna_dnb_dtb2 = 0;
  const double d4F_dnb2_dta2 = 0;
  const double d4F_dnb2_dtb2 = 0;
  const double d4F_dna_dgaa3 = _t2*(-_hc7[14]*_t1367*_t32 + (0.1e1 / 0.2e1)*_t123*_t862 + _t1336*_t851 + _t135*_t1370 - _t1368*_t861 - _t1371*_t379 + _t27*((0.5e1 / 0.8e1)*_hc10[10]*_t780*_t858*ta - _hc8[14]*_t1367 + (0.1e1 / 0.2e1)*_hc8[9]*_t123*_t858 - _t1368*_t854 - 0.5e1 / 0.8e1*_t1369*_t695 - 0.5e1 / 0.24e2*_t325*_t901*_t906) + _t58*_t852 + _t58*_t856 - _t58*_t860) + _t863;
  const double d4F_dna_dgaa2_dgbb = _t2*((0.1e1 / 0.8e1)*_hc7[10]*_t103*_t20*_t330*_t34*_t71 - _hc7[13]*_t1372*_t696 + (0.1e1 / 0.6e1)*_hc7[6]*_t103*_t20*_t32*_t325*_t38 - _t1353*_t1372 - _t708*_t867) + _t868;
  const double d4F_dna_dgaa_dgbb2 = _t1377 + _t2*(-_t1118*_t1375*_t712 - _t1291*_t1375*_t32 + _t1294*_t1373 + _t1296*_t1373 - _t1298*_t870 + _t1348*_t1376);
  const double d4F_dna_dgbb3 = _t2*(-_t1187*_t1381*_t872 - _t1189*_t884 + _t1360*_t873 - _t1378*_t1379*_t294 + _t1378*_t1380 + _t1382*_t193 + _t66*_t874 + _t66*_t878 - _t66*_t882) + _t885;
  const double d4F_dnb_dgaa3 = _t2*(_hc7[10]*_t1384*_t812*_t858 + _t1354*_t851 + _t1370*_t194 - _t1371*_t480 - _t1384*_t1386*_t294 - 0.1e1 / 0.6e1*_t1385*_t189 + _t852*_t90 + _t856*_t90 - _t860*_t90) + _t863;
  const double d4F_dnb_dgaa2_dgbb = _t2*(-_t1279*_t1387 + _t1281*_t1388 - _t1283*_t1387 + _t1284*_t1388 - _t1287*_t867 + _t724*_t865) + _t868;
  const double d4F_dnb_dgaa_dgbb2 = _t1377 + _t2*((0.1e1 / 0.6e1)*_hc7[6]*_t17*_t32*_t335*_t78*_t95 + (0.1e1 / 0.8e1)*_hc7[7]*_t17*_t340*_t74*_t92*_t95 - 0.1e1 / 0.6e1*_t1118*_t827*_t99 - _t1308*_t1381*_t745 - _t1309*_t870);
  const double d4F_dnb_dgbb3 = _t2*(-_hc7[4]*_t1389*_t32 + _t101*_t735*_t880 - _t1229*_t884 + _t1319*_t873 + _t1382*_t252 - _t1383*_t883 + _t31*((0.5e1 / 0.8e1)*_hc11[10]*_t828*_t880*tb - _hc9[14]*_t1389 + (0.1e1 / 0.2e1)*_hc9[9]*_t240*_t880 - 0.5e1 / 0.24e2*_t1227*_t1232*_t335 - _t1383*_t876 - 0.5e1 / 0.8e1*_t1390*_t744) + _t86*_t874 + _t86*_t878 - _t86*_t882) + _t885;
  const double d4F_dna_dgaa2_dta = _t2*(_t1391*_t888 - _t1391*_t890 + _t27*(-0.3e1 / 0.4e1*_hc10[10]*_t781 + (0.3e1 / 0.4e1)*_hc10[6]*_t275*_t325 - 0.1e1 / 0.3e1*_t1265*_t901)) + _t891;
  const double d4F_dna_dgbb2_dtb = _t2*(_t1392*_t894 - _t1392*_t896) + _t897;
  const double d4F_dnb_dgaa2_dta = _t2*(_t1393*_t888 - _t1393*_t890) + _t891;
  const double d4F_dnb_dgbb2_dtb = _t2*(_t1394*_t894 - _t1394*_t896 + _t31*(-0.3e1 / 0.4e1*_hc11[10]*_t829 + (0.3e1 / 0.4e1)*_hc11[6]*_t300*_t335 - 0.1e1 / 0.3e1*_t1227*_t1322)) + _t897;
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dgbb_dtb2 = 0;
  const double d4F_dnb_dgaa_dta2 = 0;
  const double d4F_dnb_dgbb_dtb2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dna_dtb3 = 0;
  const double d4F_dnb_dta3 = 0;
  const double d4F_dnb_dtb3 = 0;
  const double d4F_dgaa4 = _t2*((0.1e1 / 0.16e2)*_hc7[14]*_t32*_t780*_t858 + (0.15e2 / 0.16e2)*_hc7[9]*_t1397*_t32*_t34 - _hc8[12]*_t1395*_t27 + (0.1e1 / 0.16e2)*_hc8[14]*_t27*_t780*_t858 - _hc8[5]*_t1396*_t27 + (0.15e2 / 0.16e2)*_hc8[9]*_t1397*_t27*_t34 - _t1395*_t774 - _t1396*_t43);
  const double d4F_dgaa3_dgbb = _t2*(-0.3e1 / 0.16e2*_hc7[10]*_t286*_t34*_t858 + (0.1e1 / 0.16e2)*_t1385*_t286 + (0.3e1 / 0.16e2)*_t1386*_t287);
  const double d4F_dgaa2_dgbb2 = _t2*((0.1e1 / 0.16e2)*_hc7[11]*_t32*_t330*_t34*_t340*_t74 + (0.1e1 / 0.16e2)*_hc7[6]*_t17*_t20*_t32*_t325*_t335 - 0.1e1 / 0.16e2*_t1339*_t814 - 0.1e1 / 0.16e2*_t1350*_t800);
  const double d4F_dgaa_dgbb3 = (0.1e1 / 0.16e2)*_t1308*_t2*_t32*_t872 + _t1379*_t1398*_t295 - _t1380*_t1398*_t99;
  const double d4F_dgbb4 = _t2*((0.15e2 / 0.16e2)*_hc7[2]*_t1401*_t32*_t74 + (0.1e1 / 0.16e2)*_hc7[4]*_t32*_t828*_t880 - _hc9[12]*_t1399*_t31 + (0.1e1 / 0.16e2)*_hc9[14]*_t31*_t828*_t880 - _hc9[5]*_t1400*_t31 + (0.15e2 / 0.16e2)*_hc9[9]*_t1401*_t31*_t74 - _t1399*_t824 - _t1400*_t83);
  const double d4F_dgaa3_dta = _t2*(_hc10[13]*_t27*_t354*_t866 + _t1402*_t853*_t889 - _t1402*_t858*_t887);
  const double d4F_dgbb3_dtb = _t2*(_hc11[13]*_t31*_t622*_t869 + _t1403*_t875*_t895 - _t1403*_t880*_t893);
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgbb2_dtb2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dgbb_dtb3 = 0;
  const double d4F_dta4 = 0;
  const double d4F_dtb4 = 0;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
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
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif