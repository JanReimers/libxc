/*
  Generated from python/mgga_exc/mgga_c_rmggac.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rmggac
*/

#ifndef _MGGA_C_RMGGAC_KERNEL_BODY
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


  const double f = 0.066725000000000007;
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

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = _hc0[1]*_t2 + _t5*t;
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4 + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.4e1*t;
  const double _t69 = _t10*_t68;
  const double _t70 = _t19*_t68;
  const double _t71 = _hc0[5]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _hc0[6]*_t1;
  const double _t75 = (0.1e1 / 0.2e1)*_t45;
  const double _t76 = _t14*_t17;
  const double _t77 = (0.1e1 / 0.4e1)*_t67;
  const double _t78 = _t35*_t67;
  const double _t79 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.6e1*_t10;
  const double _t81 = _t80*t;
  const double _t82 = 0.6e1*_t19;
  const double _t83 = 0.12e2*_t19*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t45*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = 0.3e1*_hc0[6];
  const double _t86 = _hc0[5]*t;
  const double _t87 = (0.3e1 / 0.8e1)*_t28;
  const double _t88 = 0.3e1*_t72;
  const double _t89 = (0.3e1 / 0.4e1)*_t1;
  const double _t90 = _t45*_t89;
  const double _t91 = 0.6e1*_t49;
  const double _t92 = (0.3e1 / 0.2e1)*_t86;
  const double _t93 = _t14*_t44;
  const double _t94 = (0.3e1 / 0.16e2)*_t28;
  const double _t95 = _t14*_t24;
  const double _t96 = _t1*_t49;
  const double _t97 = _t14*_t50;
  const double _t98 = 0.6e1*_t55;
  const double _t99 = (0.3e1 / 0.4e1)*_t74;
  const double _t100 = _t53*_t67;
  const double _t101 = _t47*_t60;
  const double _t102 = 0.2e1*_t31;
  const double _t103 = _t17*_t60;
  const double _t104 = _t20*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t105*_t67;
  const double _t107 = _t18*_t63;
  const double _t108 = _t20*_t63;
  const double _t109 = _t36*_t38;
  const double _t110 = _t109*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc0[5]) * (_hc0[5]));
  const double _t112 = _t111*_t14;
  const double _t113 = (t * t * t * t);
  const double _t114 = 0.5e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t113*_t14;
  const double _t116 = 0.10e2*_t115;
  const double _t117 = _hc0[5]*_hc0[6];
  const double _t118 = (t * t * t);
  const double _t119 = 0.20e2*_t118;
  const double _t120 = _hc0[9]*_t1;
  const double _t121 = _t111*_t35;
  const double _t122 = _t111*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _t118*_t14;
  const double _t124 = 0.80e2*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc0[5]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = 0.60e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = _t1*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t113*_t35;
  const double _t129 = 0.20e2*_t128;
  const double _t130 = 0.40e2*_t118;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.1e1 / 0.4e1)*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = (0.5e1 / 0.16e2)*_t52;
  const double _t133 = _t114*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t20*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t114*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.15e2*_t115;
  const double _t137 = _hc0[5]*_hc0[9];
  const double _t138 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t139 = _t138*_t22;
  const double _t140 = pow(t, 0.6e1);
  const double _t141 = 0.45e2*_t140;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t65*t;
  const double _t143 = _hc0[5]*_t136;
  const double _t144 = 0.60e2*_t123;
  const double _t145 = _hc0[9]*_t136;
  const double _t146 = pow(t, 0.5e1);
  const double _t147 = 0.270e3*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = _t111*_t22;
  const double _t149 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = 0.15e2*_t128;
  const double _t151 = (0.15e2 / 0.4e1)*_t105*_t113;
  const double _t152 = _t138*_t38;
  const double _t153 = _t141*_t42;
  const double _t154 = (0.45e2 / 0.4e1)*_t140*_t6;
  const double _t155 = 0.20e2*_t115;
  const double _t156 = 0.585e3*_t38*pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = _hc0[15]*_t65;
  const double _t158 = _hc0[15]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = (0.3e1 / 0.2e1)*_hc0[15];
  const double _t160 = 0.3e1*_hc0[16];
  const double _t161 = _hc0[15]*t;
  const double _t162 = _t159*t;
  const double _t163 = _hc0[16]*_t1;
  const double _t164 = (0.1e1 / 0.4e1)*_t158;
  const double _t165 = _hc0[16]*_t89;
  const double _t166 = _t158*_t53;
  const double _t167 = _t158*_t35;
  const double _t168 = _t105*_t158;
  const double _t169 = _t109*_t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = _hc0[15]*_t14;
  const double _t171 = _hc0[5]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t119*_t170;
  const double _t173 = _t114*_t170;
  const double _t174 = _t14*_t171;
  const double _t175 = _hc0[15]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = 0.40e2*_t123;
  const double _t177 = _hc0[15]*_hc0[6];
  const double _t178 = _hc0[5]*_t176;
  const double _t179 = _hc0[6]*_t116;
  const double _t180 = 0.10e2*_t128;
  const double _t181 = _hc0[19]*_t1;
  const double _t182 = _hc0[15]*_hc0[5];
  const double _t183 = _t114*_t14;
  const double _t184 = _hc0[9]*_t183;
  const double _t185 = _t154*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = ((_hc0[15]) * (_hc0[15]));
  const double _t187 = _t14*_t186;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _hc0[15]*_hc0[16];
  const double _t189 = _t186*_t35;
  const double _t190 = _hc0[15]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[25]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t186*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc0[15]*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _hc0[15]*_hc0[25];
  const double _t195 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t196 = _t195*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _hc0[15]*_t136;
  const double _t198 = _hc0[25]*_t136;
  const double _t199 = _t195*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t64;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[5]*_t70 + _hc0[6]*_t69 + _hc0[6]*_t73 + _hc0[7]*_t64 - _t20*_t78 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t79 - _t71*t - _t74*_t75 - _t76*_t77;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t82 + _hc0[6]*_t80 + _hc0[6]*_t83 + _hc0[7]*_t81 + _hc0[7]*_t88 - _hc0[7]*_t90 + _hc0[8]*_t64 + _t100*_t27 + _t100*_t42 + _t101*_t67 + _t102*_t78 - _t103*_t77 - _t104*_t67 - _t106*_t57 + _t106*_t58 + _t106*_t62 + _t107*_t67 - _t108*_t67 - _t110*_t27 - _t110*_t42 - _t30*_t78 - _t43*_t67 + _t54*_t67 + 0.3e1*_t55*_t74 - _t56*_t92 - _t56*_t99 - _t61*_t92 - _t61*_t99 + _t67*_t93 - 0.3e1 / 0.2e1*_t71 + _t74*_t94 - _t74*_t97 - _t76*_t92 - _t77*_t95 - _t84*_t85 + _t85*_t96 + _t86*_t87 + _t86*_t91 + _t86*_t98;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t1*_t8*_t9 - _t112*_t114;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t + (0.5e1 / 0.4e1)*_t105*_t122 - _t112*_t119 - _t114*_t121 - _t116*_t117 + _t120*_t19 - _t120*_t32;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t127 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t113*_t21*_t6*_t9 - ((_hc0[6]) * (_hc0[6]))*_t116 - _hc0[7]*_t125 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t84 + (0.5e1 / 0.4e1)*_t111*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_t111*_t118*_t21*_t6*_t9 - _t111*_t133 - _t111*_t135 - _t112*_t126 - _t117*_t124 - _t117*_t129 - _t120*_t131 - _t120*_t134 - _t120*_t79 - _t121*_t130 - _t122*_t132;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t64 - _t136*_t137 + _t139*_t141;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_hc0[10]*_t143 + _hc0[12]*_t142 - _hc0[12]*_t149 + _hc0[12]*_t72 + _hc0[13]*_t64 + 0.135e3*_hc0[6]*_t140*_t148 - _hc0[6]*_t145 - _t137*_t144 - _t137*_t150 + _t137*_t151 + _t139*_t147 + _t152*_t153 - _t152*_t154;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -_hc0[12]*_hc0[5]*_t155 + _hc0[14]*_t1*_t8*_t9 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t156 - ((_hc0[9]) * (_hc0[9]))*_t136 + 0.270e3*_hc0[9]*_t111*_t140*_t21*_t9;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t64;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t72 + _hc0[16]*_t64 + _t157*t - _t158*_t32;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t70 - _hc0[15]*_t84 - _hc0[16]*_t127 + _hc0[16]*_t69 + _hc0[16]*_t73 + _hc0[17]*_t64 - _t131*_t158 - _t134*_t158 + _t157 + _t158*_t29 + _t158*_t49 + _t158*_t55 - _t158*_t79;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t82 + _hc0[16]*_t80 + _hc0[16]*_t83 + _hc0[17]*_t81 + _hc0[17]*_t88 - _hc0[17]*_t90 + _hc0[18]*_t64 + _t1*_t160*_t55 + _t101*_t158 + _t102*_t167 - _t103*_t164 - _t104*_t158 + _t107*_t158 - _t108*_t158 - _t158*_t43 + _t158*_t54 + _t158*_t93 - _t159*_t45 - _t160*_t84 + _t160*_t96 + _t161*_t87 + _t161*_t91 + _t161*_t98 - _t162*_t56 - _t162*_t61 - _t162*_t76 + _t163*_t94 - _t163*_t97 - _t164*_t95 - _t165*_t56 - _t165*_t61 + _t166*_t27 + _t166*_t42 - _t167*_t30 - _t168*_t57 + _t168*_t58 + _t168*_t62 - _t169*_t27 - _t169*_t42;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t1*_t8*_t9 - _t170*_t171;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_t174 + _hc0[19]*_t1*_t13*_t18*_t9 - _hc0[19]*_t149 + 0.2e1*_hc0[19]*_t8*_t9*t + _hc0[20]*_t1*_t8*_t9 - _hc0[5]*_t172 - _hc0[6]*_t173 - _t171*_t175;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_hc0[15]*_hc0[5]*_t118*_t21*_t6*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[6]*_t113*_t21*_t6*_t9 - _hc0[15]*_t171*_t63 + (0.5e1 / 0.2e1)*_hc0[16]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[5]*_t180 - _hc0[16]*_t178 - _hc0[16]*_t179 - _hc0[17]*_t174 + (0.1e1 / 0.16e2)*_hc0[19]*_t1*_t12*_t21*_t9 + _hc0[19]*_t1*_t13*_t31*_t9 + _hc0[19]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[19]*_t13*_t18*_t9*t + 0.2e1*_hc0[19]*_t8*_t9 - _hc0[19]*_t84 + 0.2e1*_hc0[20]*_t1*_t13*_t18*_t9 - _hc0[20]*_t127 + 0.4e1*_hc0[20]*_t8*_t9*t + _hc0[21]*_t1*_t8*_t9 - _hc0[5]*_t130*_t175 - _hc0[7]*_t173 - _t113*_t132*_t182 - _t131*_t181 - _t133*_t182 - _t134*_t181 - 0.60e2*_t170*_t67 - _t176*_t177 - _t177*_t180 - _t181*_t79;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t141*_t148 - _hc0[19]*_t125 + _hc0[22]*_t64 - _hc0[9]*_t173;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_hc0[10]*_t173 + 0.90e2*_hc0[15]*_hc0[5]*_hc0[6]*_t140*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[9]*_t113*_t21*_t6*_t9 + 0.45e2*_hc0[15]*_t111*_t140*_t37*_t42*_t9 + 0.270e3*_hc0[15]*_t111*_t146*_t21*_t9 - _hc0[15]*_t111*_t185 + 0.45e2*_hc0[16]*_t111*_t140*_t21*_t9 - _hc0[16]*_t184 + (0.5e1 / 0.2e1)*_hc0[19]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[19]*_hc0[5]*_t180 - _hc0[19]*_t178 - _hc0[19]*_t179 - _hc0[20]*_t125 + _hc0[22]*_t1*_t13*_t18*_t9 - _hc0[22]*_t149 + 0.2e1*_hc0[22]*_t8*_t9*t + _hc0[23]*_t1*_t8*_t9 - _hc0[9]*_t114*_t175 - _hc0[9]*_t172;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t173 + 0.135e3*_hc0[15]*_hc0[5]*_hc0[9]*_t140*_t21*_t9 - _hc0[15]*_t138*_t156 + 0.135e3*_hc0[19]*_t111*_t140*_t21*_t9 - _hc0[19]*_t145 - _hc0[22]*_t143 + _hc0[24]*_t1*_t8*_t9;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t1*_t8*_t9 - _t114*_t187;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t1*_t13*_t18*_t9 - _hc0[25]*_t149 + 0.2e1*_hc0[25]*_t8*_t9*t + _hc0[26]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t21*_t6*_t9 - _t114*_t189 - _t116*_t188 - _t119*_t187;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.5e1*_hc0[15]*_hc0[16]*_t113*_t21*_t6*_t9 - ((_hc0[16]) * (_hc0[16]))*_t116 - _hc0[17]*_t190 + (0.1e1 / 0.16e2)*_hc0[25]*_t1*_t12*_t21*_t9 + _hc0[25]*_t1*_t13*_t31*_t9 + _hc0[25]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[25]*_t13*_t18*_t9*t + 0.2e1*_hc0[25]*_t8*_t9 - _hc0[25]*_t84 + 0.2e1*_hc0[26]*_t1*_t13*_t18*_t9 - _hc0[26]*_t127 + 0.4e1*_hc0[26]*_t8*_t9*t + _hc0[27]*_t1*_t8*_t9 - _t113*_t132*_t186 + (0.5e1 / 0.4e1)*_t113*_t17*_t186*_t21*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t37*_t42*_t6*_t9 + 0.10e2*_t118*_t186*_t21*_t6*_t9 - _t124*_t188 - _t126*_t187 - _t129*_t188 - _t130*_t189 - _t131*_t191 - _t133*_t186 - _t134*_t191 - _t135*_t186 - _t191*_t79;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t190 - _hc0[25]*_t174 + _hc0[28]*_t64 + _hc0[5]*_t141*_t192;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.90e2*_hc0[15]*_hc0[16]*_hc0[5]*_t140*_t21*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[19]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[19]*_t116 - _hc0[20]*_t190 + (0.5e1 / 0.4e1)*_hc0[25]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[25]*_hc0[5]*_t119*_t14 - _hc0[25]*_hc0[6]*_t183 - _hc0[25]*_t171*_t35 - _hc0[26]*_t174 + _hc0[28]*_t1*_t13*_t18*_t9 - _hc0[28]*_t149 + 0.2e1*_hc0[28]*_t8*_t9*t + _hc0[29]*_t1*_t8*_t9 + 0.45e2*_hc0[5]*_t140*_t186*_t37*_t42*_t9 + 0.270e3*_hc0[5]*_t146*_t186*_t21*_t9 - _hc0[5]*_t185*_t186 + 0.45e2*_hc0[6]*_t140*_t186*_t21*_t9 - _t176*_t193 - _t180*_t193;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.180e3*_hc0[15]*_hc0[19]*_hc0[5]*_t140*_t21*_t9 - ((_hc0[19]) * (_hc0[19]))*_t116 - _hc0[22]*_t190 + 0.45e2*_hc0[25]*_t111*_t140*_t21*_t9 - _hc0[25]*_t184 - _hc0[28]*_t125 + _hc0[30]*_t1*_t8*_t9 + 0.45e2*_hc0[9]*_t140*_t186*_t21*_t9 - _t111*_t156*_t186;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t64 - _t136*_t194 + _t141*_t196;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.135e3*_hc0[16]*_t140*_t192 - _hc0[16]*_t198 - _hc0[26]*_t197 + _hc0[31]*_t142 - _hc0[31]*_t149 + _hc0[31]*_t72 + _hc0[32]*_t64 - _t144*_t194 + _t147*_t196 - _t150*_t194 + _t151*_t194 + _t153*_t199 - _t154*_t199;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.135e3*_hc0[15]*_hc0[25]*_hc0[5]*_t140*_t21*_t9 + 0.135e3*_hc0[19]*_t140*_t186*_t21*_t9 - _hc0[19]*_t198 - _hc0[28]*_t197 - _hc0[31]*_t174 + _hc0[33]*_t1*_t8*_t9 - _hc0[5]*_t156*_t195;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t156 - _hc0[15]*_hc0[31]*_t155 - ((_hc0[25]) * (_hc0[25]))*_t136 + 0.270e3*_hc0[25]*_t140*_t186*_t21*_t9 + _hc0[34]*_t1*_t8*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.0012702209800000001*_t7;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t14 = -0.13335000000000002*_t4 - 0.37662300000000004;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t5*_t7;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t12 + 0.00095266573499999999*_t11*_t3 - _t12*_t5*_t8 - _t16*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.00190533147*_t11*_t5*_t8 + 0.0028579972049999998*_t11*_t8*_t9 - 0.0019053314700000002*_t13*_t17*_t9 - _t14*_t6*_t9*(-0.17780000000000001*_t4 - 0.50216400000000005)/pow(_t2, 0.5e1) - 0.0025404419600000001*_t15*_t17 - 0.00190533147*_t16*_t7 - 0.0023816643375000001*_t3/pow(rs, 0.7e1 / 0.2e1) - 8.4691983841500015e-5*_t8/(rs * rs * rs);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t6/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.98343713644082225*_t7;
  const double _t9 = (0.1e1 / (_t4 * _t4 * _t4));
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*_t5*_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.32781237881360742*_t1*_t7 + 0.2560517052525163*_t5*_t6;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.75543226738297223*_t6*_t9*(s * s * s) - _t8*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 4.5325936042978334*_t1*_t6*_t9 - _t8 - 2.5145863634604036*_t6*(s * s * s * s)/(_t4 * _t4 * _t4 * _t4);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  f_zeta(p, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = -2.363 + 2.363*M_CBRT2;
  const double _t4 = -_hc0[0]*_t3 + 0.1e1;
  const double _t5 = (z * z);
  const double _t6 = (z * z * z * z);
  const double _t7 = pow(z, 0.6e1);
  const double _t8 = pow(z, 0.8e1);
  const double _t9 = _t5 + _t6 + _t7 + _t8 + pow(z, 0.10e2) + 0.1e1;
  const double _t10 = _t4*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t3*_t9;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = _t1*_t2;
  const double _t14 = (z * z * z);
  const double _t15 = pow(z, 0.5e1);
  const double _t16 = pow(z, 0.7e1);
  const double _t17 = 0.4e1*_t14 + 0.6e1*_t15 + 0.8e1*_t16 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = 0.2e1*_t2;
  const double _t19 = _hc0[2]*_t11;
  const double _t20 = _t17*_t4;
  const double _t21 = _hc0[1]*_t3;
  const double _t22 = _t17*_t21;
  const double _t23 = 0.12e2*_t5 + 0.30e2*_t6 + 0.56e2*_t7 + 0.90e2*_t8 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.3e1*_t2;
  const double _t25 = _hc0[3]*_t11;
  const double _t26 = _t23*_t4;
  const double _t27 = _t21*_t23;
  const double _t28 = _t1*_t24;
  const double _t29 = 0.120e3*_t14 + 0.336e3*_t15 + 0.720e3*_t16 + 0.24e2*z;
  const double _t30 = _hc0[2]*_t3;
  const double _t31 = _t17*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.12e2*_t2;
  const double _t33 = 0.4e1*_t13;
#endif

  const double f = _t1*_t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t10 + _t1*_t17*_t2*_t4 - _t12*_t13 + _t2*_t4*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc0[1]*_t1*_t3*_t9 - _t1*_t18*_t22 + _t1*_t2*_t23*_t4 - 0.2e1*_t1*_t20 - 0.2e1*_t10 - _t12*_t18 - _t13*_t19 + 0.2e1*_t17*_t2*_t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_t1*_t17*_t3 + 0.6e1*_hc0[1]*_t3*_t9 + 0.3e1*_hc0[2]*_t1*_t3*_t9 + _t1*_t2*_t29*_t4 - 0.3e1*_t1*_t26 - _t13*_t25 - _t19*_t24 - 0.6e1*_t2*_t22 + 0.3e1*_t2*_t23*_t4 - 0.6e1*_t20 - _t27*_t28 - _t28*_t31;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0.12e2*_hc0[1]*_t1*_t23*_t3 + 0.24e2*_hc0[1]*_t17*_t3 + 0.12e2*_hc0[2]*_t1*_t17*_t3 + 0.12e2*_hc0[2]*_t3*_t9 + 0.4e1*_hc0[3]*_t1*_t3*_t9 - _hc0[3]*_t17*_t3*_t33 - _hc0[4]*_t11*_t13 + _t1*_t2*_t4*(0.360e3*_t5 + 0.1680e4*_t6 + 0.5040e4*_t7 + 0.24e2) - 0.4e1*_t1*_t29*_t4 - 0.6e1*_t13*_t23*_t30 - 0.4e1*_t2*_t25 + 0.4e1*_t2*_t29*_t4 - _t21*_t29*_t33 - 0.12e2*_t26 - _t27*_t32 - _t31*_t32;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.028576399999999998*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (_t1 * _t1);
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.085729199999999992*_t10;
  const double _t12 = _hc0[1]*_hc0[2];
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[0]*_hc1[1];
  const double _t18 = _t1 + 0.1e1;
  const double _t19 = 0.99999999999999989*_t18;
  const double _t20 = _t19*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t19*_t5;
  const double _t22 = _hc0[1]*_t2;
  const double _t23 = _t19*_t22;
  const double _t24 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[1]*_t20;
  const double _t26 = _t14*_t9;
  const double _t27 = 1.9999999999999998*_t18*_t26*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[1]*_t18;
  const double _t29 = _t28*_t8;
  const double _t30 = 5.9999999999999991*_t12;
  const double _t31 = 5.9999999999999991*_t13;
  const double _t32 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[2]*_t20;
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = 34.993911059475643*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = (_t18 * _t18);
  const double _t38 = _t37*_t8;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t18*_t5;
  const double _t41 = 69.987822118951286*_t34;
  const double _t42 = _t38*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = _t18*_t8;
  const double _t45 = _t22*_t44;
  const double _t46 = _t1*_t41;
  const double _t47 = _t14*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 209.96346635685387*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[0]*_t20;
  const double _t50 = _hc0[0]*_t18*_t4;
  const double _t51 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t52 = 1224.573811238492*_t51;
  const double _t53 = 104.98173317842694*_hc1[2];
  const double _t54 = _hc1[1]*_t53;
  const double _t55 = _t14*_t51;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (_t18 * _t18 * _t18);
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[1]*_hc1[2];
  const double _t60 = 7347.442867430952*_hc0[1];
  const double _t61 = _t51*_t60;
  const double _t62 = _t36*_t55*_t60;
  const double _t63 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t64 = ((_hc1[2]) * (_hc1[2]));
  const double _t65 = _hc1[2]*_t34;
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.028576399999999998*_hc0[2]*_t1*_t4 - 0.028576399999999998*_t10*_t7;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_t4*_t6 - _t11*_t12 + 0.057152799999999997*_t13*_t14*_t15;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.17145839999999998*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1 * _t1)*_t16 - 0.11430559999999999*_hc0[1]*_hc0[3]*_t10 - ((_hc0[2]) * (_hc0[2]))*_t11 + 0.34291679999999997*_hc0[2]*_t14*_t15*_t7 + 0.028576399999999998*_hc0[4]*_t1*_t4;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t17*_t20;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc1[1]*_t21 + _t23*_t24;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t18*_t8 - _hc0[2]*_t25 + 1.9999999999999998*_hc1[1]*_t1*_t18*_t7*_t8 - _t17*_t27;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[3]*_t19*_t2*_t24 - _hc0[3]*_t25 + _t1*_t29*_t30 + _t15*_t16*_t31*_t32 - _t26*_t28*_t31 - _t26*_t30*_t32;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t18*_t34*_t4 - _hc0[0]*_t33 - _t35*_t39;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[1]*_t36*_t46*_t47 - _hc0[1]*_t43 - _hc1[2]*_t21 + _hc1[2]*_t23*_t8 + _t35*_t40 - _t35*_t45;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[2]*_t1*_t18*_t8 - _hc0[0]*_hc1[2]*_t27 + 279.95128847580514*_hc0[0]*_t1*_t14*_t34*_t37*_t7 + 69.987822118951286*_hc0[0]*_t14*_t18*_t34*_t7*_t9 + 69.987822118951286*_hc0[2]*_t1*_t14*_t34*_t36*_t37 + 34.993911059475643*_hc0[2]*_t18*_t34*_t4 - _hc0[2]*_t2*_t35*_t44 - _hc0[2]*_t33 - _hc0[2]*_t43 + 1.9999999999999998*_hc1[2]*_t1*_t18*_t7*_t8 - _t16*_t34*_t37*_t48*_t7*_t9 - _t42*_t7 - _t44*_t46*_t7;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t18*_t4 - _hc1[3]*_t49 + 3673.721433715476*_t36*_t37*_t51*_t8 - _t39*_t54 - _t50*_t52 - 2449.147622476984*_t55*_t58;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[0]*_t38*_t61 + _hc1[1]*_t1*_t47*_t48*_t59 - _hc1[3]*_t21 + _hc1[3]*_t23*_t8 + _t1*_t16*_t58*_t61 - _t1*_t37*_t62 - 209.96346635685387*_t17*_t38*_t59 - _t22*_t29*_t53 - _t40*_t52 + _t40*_t54 + _t45*_t52 - _t57*_t62;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = -257115.76221745746*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t16*(_t18 * _t18 * _t18 * _t18)*_t63 + 139.97564423790257*_hc0[0]*_hc1[1]*_hc1[3]*_t18*_t4 + 42852.627036242913*_hc0[0]*_t18*_t4*_t63 + 104.98173317842694*_hc0[0]*_t18*_t4*_t64 - 139.97564423790257*_hc1[1]*_hc1[3]*_t39 + 22042.328602292855*_hc1[2]*_t34*_t36*_t37*_t8 - _hc1[4]*_t49 + 514231.52443491493*_t14*_t56*_t57*_t63 - 14694.885734861904*_t14*_t58*_t65 - 299968.38925370038*_t39*_t63 - 104.98173317842694*_t39*_t64 - 7347.442867430952*_t50*_t65;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  scan_H0(p, rs, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  double _hc2[5];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[5] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[9] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[12] + _hc1[3];
#endif

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_hc2[0];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4]*_hc2[0];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _hc0[3]*_hc2[1];
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc0[2]*_hc2[2];
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[3]*_t1;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc0[1]*_hc2[3];
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc2[4]*_t1;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6]*_hc2[0];
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7]*_hc2[0];
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8]*_hc2[0];
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[6]*_hc2[1];
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _hc0[7]*_hc2[1];
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc0[6]*_hc2[2];
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc2[3]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10]*_hc2[0];
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11]*_hc2[0];
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc0[10]*_hc2[1];
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc2[2]*_t3;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[0]*_t4;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13]*_hc2[0];
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc2[1]*_t4;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[0]*(_hc0[14] + _hc1[4]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_g(const xc_func_type *p, double alpha, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.29999999999999999*_t1 + alpha + 0.080000000000000002;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
  const double _t5 = 0.64800000000000002*_t4;
  const double _t6 = _t5*alpha;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t8 = _t7*alpha;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (s * s * s);
  const double _t10 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t11 = 1.3996799999999998*_t10*_t9;
  const double _t12 = _t10*alpha;
  const double _t13 = _t1*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = alpha/pow(_t2, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 3.8879999999999999*_t12;
#endif

  const double f = 1.0800000000000001*_t3*alpha;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.77759999999999996*_t1*_t8 - _t6;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_t11*alpha + 2.3327999999999998*_t7*alpha*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -8.3980799999999984*_t13 + 3.3592319999999996*_t14*(s * s * s * s) + 2.3327999999999998*_t8;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dalpha = 1.0800000000000001*_t3 - 1.0800000000000001*_t4*alpha;
  out[5] = df_dalpha;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dalpha_ds = -_t5*s + 1.296*_t8*s;
  out[6] = d2f_dalpha_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha_ds2 = 0.77759999999999996*_t1*_t7 - 2.3327999999999998*_t13 - _t5 + 1.296*_t7*alpha;
  out[7] = d3f_dalpha_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha_ds3 = -_t11 - 6.9983999999999993*_t12*s + 5.5987199999999993*_t14*_t9 + 2.3327999999999998*_t7*s;
  out[8] = d4f_dalpha_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dalpha2 = -2.1600000000000001*_t4 + 2.1600000000000001*_t8;
  out[9] = d2f_dalpha2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha2_ds = -_t15*s + 2.5920000000000001*_t7*s;
  out[10] = d3f_dalpha2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha2_ds2 = -4.6655999999999995*_t1*_t10 + 9.3311999999999991*_t1*_t14 - _t15 + 2.5920000000000001*_t7;
  out[11] = d4f_dalpha2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha3 = -6.4800000000000004*_t12 + 6.4800000000000004*_t7;
  out[12] = d3f_dalpha3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha3_ds = -11.664*_t10*s + 15.552*_t14*s;
  out[13] = d4f_dalpha3_ds;
  const double d4f_dalpha4 = -25.920000000000002*_t10 + 25.920000000000002*_t14;
  out[14] = d4f_dalpha4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_f2(const xc_func_type *p, double alpha, double s, double *out) {

  double _hc0[15];
  rmggac_g(p, alpha, s, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.6e1) + _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.3e1*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = 0.9e1*_t5;
  const double _t7 = _hc0[1]*_t6;
  const double _t8 = 0.3e1*_t5;
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = 0.6e1*_t9;
  const double _t11 = -_hc0[1]*_t10 - _hc0[1]*_t8;
  const double _t12 = (0.1e1 / (_t2 * _t2));
  const double _t13 = _t12*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]));
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = 0.18e2*_t3;
  const double _t17 = _hc0[2]*_t6;
  const double _t18 = 0.18e2*_t11;
  const double _t19 = _t12*_t5;
  const double _t20 = _hc0[1]*_t19;
  const double _t21 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t22 = 0.6e1*_t5;
  const double _t23 = 0.12e2*_t9;
  const double _t24 = -_hc0[1]*_t22 - _hc0[1]*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = _t11*_t4;
  const double _t27 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t28 = _t14*_t27;
  const double _t29 = -_hc0[2]*_t10 - _hc0[2]*_t8 - 0.6e1*_t15 - 0.30e2*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t31 = _hc0[1]*_hc0[2];
  const double _t32 = 0.54e2*_t3;
  const double _t33 = _hc0[0]*_t32;
  const double _t34 = _t3*_t6;
  const double _t35 = _t12*_t15;
  const double _t36 = 0.54e2*_t11;
  const double _t37 = _t11*_t19;
  const double _t38 = 0.27e2*_hc0[2];
  const double _t39 = _hc0[1]*_t11;
  const double _t40 = _t25*_t5;
  const double _t41 = 0.27e2*_t40;
  const double _t42 = 0.27e2*_t20;
  const double _t43 = 0.18e2*_hc0[0];
  const double _t44 = 0.90e2*_t27;
  const double _t45 = _t1*_t30;
  const double _t46 = -_hc0[3]*_t10 - _hc0[3]*_t8 - 0.6e1*_t30 - _t31*_t43 - _t31*_t44 - 0.120e3*_t45;
  const double _t47 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t48 = 0.18e2*_t9;
  const double _t49 = -_hc0[1]*_t48 - _t7;
  const double _t50 = _t47*_t49;
  const double _t51 = _t24*_t26;
  const double _t52 = _t1*_t25;
  const double _t53 = 0.6e1*_t52;
  const double _t54 = -_hc0[2]*_t22 - _hc0[2]*_t23 - 0.12e2*_t15 - 0.60e2*_t28;
  const double _t55 = _t21*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _hc0[1]*_hc0[3];
  const double _t57 = 0.72e2*_t3;
  const double _t58 = _hc0[0]*_t57;
  const double _t59 = ((_hc0[2]) * (_hc0[2]));
  const double _t60 = _hc0[2]*_t14;
  const double _t61 = 0.108e3*_t3;
  const double _t62 = _t12*_t30;
  const double _t63 = 0.72e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t11*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _t19*_t29;
  const double _t68 = 0.36e2*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _t24*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _t5*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc0[1]*_t40;
  const double _t72 = _t21*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t5*_t72;
  const double _t74 = 0.9e1*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.36e2*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = 0.180e3*_t27;
  const double _t77 = -_hc0[3]*_t22 - _hc0[3]*_t23 - 0.12e2*_t30 - _t31*_t75 - _t31*_t76 - 0.240e3*_t45;
  const double _t78 = pow(_t2, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.12e2*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.24e2*_t9;
  const double _t81 = _t78*(-_hc0[1]*_t80 - _t5*_t79);
  const double _t82 = _t49*_t81;
  const double _t83 = 0.9e1*_t1;
  const double _t84 = _t29*_t83;
  const double _t85 = _t11*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = 0.6e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t54*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = 0.18e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _t47*(-_hc0[2]*_t48 - _t17 - 0.90e2*_t28 - _t88);
  const double _t90 = 0.24e2*_hc0[0];
  const double _t91 = 0.120e3*_t27;
  const double _t92 = 0.360e3*_t5;
  const double _t93 = 0.720e3*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = _hc0[5]*_t6;
  const double _t95 = -_hc0[5]*_t10 - _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _hc0[1]*_hc0[5];
  const double _t97 = _hc0[0]*_t16;
  const double _t98 = _hc0[6]*_t6;
  const double _t99 = _t12*_t95;
  const double _t100 = _t12*_t94;
  const double _t101 = 0.6e1*_hc0[0];
  const double _t102 = 0.30e2*_t27;
  const double _t103 = -_hc0[6]*_t10 - _hc0[6]*_t8 - _t101*_t96 - _t102*_t96;
  const double _t104 = _t4*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t3*_t75;
  const double _t106 = _hc0[1]*_hc0[6];
  const double _t107 = _hc0[2]*_hc0[5];
  const double _t108 = _hc0[5]*_t14;
  const double _t109 = _t75*_t96;
  const double _t110 = 0.18e2*_hc0[6];
  const double _t111 = 0.18e2*_t103;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = 0.18e2*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc0[0]*_t79;
  const double _t114 = 0.6e1*_t14;
  const double _t115 = 0.60e2*_t27;
  const double _t116 = _hc0[6]*_t115;
  const double _t117 = 0.120e3*_t1;
  const double _t118 = -_hc0[1]*_t116 - _hc0[5]*_t114 - _hc0[6]*_t113 - _hc0[7]*_t10 - _hc0[7]*_t8 - _t101*_t107 - _t102*_t107 - _t108*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _hc0[1]*_hc0[7];
  const double _t120 = _hc0[2]*_hc0[6];
  const double _t121 = _hc0[3]*_hc0[5];
  const double _t122 = _hc0[5]*_t31;
  const double _t123 = _hc0[6]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = 0.54e2*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _hc0[0]*_t106;
  const double _t126 = _t12*_t36;
  const double _t127 = _hc0[0]*_t126;
  const double _t128 = 0.54e2*_t103;
  const double _t129 = _t103*_t19;
  const double _t130 = _hc0[0]*_t96;
  const double _t131 = _t130*_t25;
  const double _t132 = _t12*_t29;
  const double _t133 = 0.54e2*_t130;
  const double _t134 = 0.54e2*_t25*_t95;
  const double _t135 = _t40*_t95;
  const double _t136 = 0.27e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = 0.27e2*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t138 = _hc0[1]*_t137;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = _hc0[5]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t140 = _t104*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _t103*_t83;
  const double _t142 = _t50*_t95;
  const double _t143 = _t104*_t89;
  const double _t144 = 0.360e3*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t145 = ((_hc0[5]) * (_hc0[5]));
  const double _t146 = _t145*_t16;
  const double _t147 = _hc0[9]*_t6;
  const double _t148 = _hc0[5]*_t19;
  const double _t149 = -_hc0[5]*_t22 - _hc0[5]*_t23;
  const double _t150 = 0.6e1*_t145;
  const double _t151 = _t145*_t27;
  const double _t152 = -_hc0[0]*_t150 - _hc0[9]*_t10 - _hc0[9]*_t8 - 0.30e2*_t151;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc0[1]*_hc0[9];
  const double _t154 = _hc0[5]*_hc0[6];
  const double _t155 = _t145*_t43;
  const double _t156 = _t19*_t95;
  const double _t157 = _t149*_t21;
  const double _t158 = _t157*_t95;
  const double _t159 = _t12*_t152;
  const double _t160 = _t103*_t21;
  const double _t161 = _t149*_t4;
  const double _t162 = -_hc0[5]*_t113 - _hc0[6]*_t22 - _hc0[6]*_t23 - _t115*_t96;
  const double _t163 = _t104*_t149;
  const double _t164 = _t152*_t4;
  const double _t165 = 0.12e2*_hc0[0];
  const double _t166 = _hc0[5]*_t165;
  const double _t167 = _t117*_t145;
  const double _t168 = -_hc0[1]*_t150 - _hc0[1]*_t167 - _hc0[10]*_t10 - _hc0[10]*_t8 - _hc0[5]*_t116 - _hc0[6]*_t166 - _t101*_t153 - _t102*_t153;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t169 = _hc0[1]*_hc0[10];
  const double _t170 = _hc0[2]*_hc0[9];
  const double _t171 = _hc0[5]*_hc0[7];
  const double _t172 = _hc0[6]*_t96;
  const double _t173 = ((_hc0[6]) * (_hc0[6]));
  const double _t174 = _hc0[9]*_t14;
  const double _t175 = 0.72e2*_t95;
  const double _t176 = _hc0[0]*_t154;
  const double _t177 = _hc0[1]*_t145;
  const double _t178 = 0.36e2*_hc0[6];
  const double _t179 = _hc0[1]*_t5;
  const double _t180 = _t162*_t21;
  const double _t181 = _t112*_t179;
  const double _t182 = _hc0[5]*_t112;
  const double _t183 = _t162*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = _t149*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _t184*_t50;
  const double _t186 = 0.12e2*_hc0[5];
  const double _t187 = 0.240e3*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t189 = _hc0[5]*_hc0[9];
  const double _t190 = _hc0[0]*_t145;
  const double _t191 = 0.27e2*_t156;
  const double _t192 = _hc0[5]*_t5;
  const double _t193 = _t137*_t192;
  const double _t194 = 0.27e2*_t148;
  const double _t195 = _t1*_t188;
  const double _t196 = -_hc0[12]*_t10 - _hc0[12]*_t8 - 0.6e1*_t188 - _t189*_t43 - _t189*_t44 - 0.120e3*_t195;
  const double _t197 = -_hc0[5]*_t48 - _t94;
  const double _t198 = _t197*_t47;
  const double _t199 = _t152*_t21;
  const double _t200 = -_hc0[9]*_t22 - _hc0[9]*_t23 - _t145*_t165 - 0.60e2*_t151;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _hc0[1]*_hc0[12];
  const double _t202 = _hc0[10]*_hc0[5];
  const double _t203 = _hc0[6]*_hc0[9];
  const double _t204 = _hc0[9]*_t96;
  const double _t205 = _hc0[6]*_t145;
  const double _t206 = _t12*_t188;
  const double _t207 = 0.27e2*_hc0[9];
  const double _t208 = _t158*_t5;
  const double _t209 = _t152*_t19;
  const double _t210 = _t149*_t192;
  const double _t211 = 0.27e2*_t210;
  const double _t212 = _t149*_t198;
  const double _t213 = _t149*_t199;
  const double _t214 = _t200*_t95;
  const double _t215 = _t21*_t214;
  const double _t216 = _t163*_t47;
  const double _t217 = _t163*_t197;
  const double _t218 = _hc0[12]*_hc0[5];
  const double _t219 = ((_hc0[9]) * (_hc0[9]));
  const double _t220 = _hc0[9]*_t145;
  const double _t221 = 0.108e3*_t190;
  const double _t222 = 0.54e2*_hc0[9];
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t11*_t13 + _t3*_t7;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _t13*_t29 + _t15*_t16 + _t17*_t3 + _t18*_t20 + _t25*_t26;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_t34 + _t13*_t46 + _t16*_t30 + _t29*_t42 + _t29*_t53 + _t31*_t33 + _t35*_t36 + _t37*_t38 + _t39*_t41 + _t50*_t51 + _t54*_t55;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[2]*_t36*_t40 + 0.54e2*_hc0[2]*_t67 + 0.36e2*_hc0[3]*_t37 + _hc0[4]*_t34 + _t13*(-((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t92 - _hc0[4]*_t10 - _hc0[4]*_t8 - _t43*_t59 - _t44*_t59 - _t56*_t90 - _t56*_t91 - _t60*_t93 - 0.36e2*_t60) + 0.108e3*_t15*_t66 + 0.36e2*_t20*_t46 + 0.108e3*_t29*_t35 + 0.72e2*_t29*_t71 + _t33*_t59 + _t46*_t74 + _t51*_t82 + _t51*_t89 + _t55*_t77 + _t56*_t58 + _t60*_t61 + _t62*_t63 + 0.216e3*_t64*_t65 + _t68*_t70 + _t68*_t73 + _t69*_t84 + _t72*_t84 + _t85*_t87;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dalpha = _t13*_t95 + _t3*_t94;
  out[5] = df_dalpha;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dalpha_ds = _t100*_t11 + _t103*_t13 + _t104*_t25 + _t3*_t98 + _t7*_t99 + _t96*_t97;
  out[6] = d2f_dalpha_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha_ds2 = _hc0[7]*_t34 + _t100*_t29 + _t103*_t53 + _t104*_t69 + _t104*_t72 + _t105*_t106 + _t107*_t97 + _t108*_t16 + _t109*_t64 + _t110*_t37 + _t111*_t20 + _t112*_t71 + _t118*_t13 + _t17*_t99 + _t66*_t94 + _t88*_t99;
  out[7] = d3f_dalpha_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha_ds3 = _hc0[3]*_t6*_t99 + 0.27e2*_hc0[7]*_t37 + _hc0[8]*_t34 + _t100*_t46 + _t104*_t24*_t82 + _t107*_t127 + _t108*_t126 + _t11*_t136*_t40 + _t11*_t72*_t94 + _t112*_t62 + _t118*_t42 + _t118*_t74 + _t119*_t33 + _t120*_t33 + _t121*_t97 + _t122*_t32 + _t123*_t32 + _t124*_t65 + 0.108e3*_t125*_t64 + _t128*_t35 + _t128*_t71 + _t129*_t38 + _t13*(-_hc0[5]*_t30*_t92 - _hc0[8]*_t10 - _hc0[8]*_t8 - _t101*_t121 - _t102*_t121 - _t110*_t14 - _t119*_t43 - _t119*_t44 - _t120*_t43 - _t120*_t44 - _t122*_t144 - 0.18e2*_t122 - _t123*_t144) + _t131*_t36 + _t132*_t133 + _t134*_t15 + _t135*_t38 + _t136*_t67 + _t138*_t70 + _t138*_t73 + 0.18e2*_t139*_t29 + _t140*_t77 + _t141*_t69 + _t141*_t72 + _t142*_t87 + _t143*_t24 + _t24*_t85*_t94;
  out[8] = d4f_dalpha_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dalpha2 = _hc0[0]*_t146 + _t112*_t148 + _t13*_t152 + _t140*_t149 + _t147*_t3;
  out[9] = d2f_dalpha2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha2_ds = _hc0[1]*_t146 + _hc0[10]*_t34 + _t105*_t154 + _t109*_t99 + _t110*_t156 + _t111*_t148 + _t112*_t139 + _t13*_t168 + _t140*_t162 + _t147*_t64 + _t153*_t97 + _t155*_t64 + _t158*_t7 + _t159*_t7 + _t160*_t161 + _t163*_t50 + _t164*_t25;
  out[10] = d3f_dalpha2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha2_ds2 = _hc0[10]*_t18*_t19 + _hc0[11]*_t34 + _hc0[2]*_t146 + _hc0[7]*_t112*_t19 + 0.72e2*_t103*_t12*_t130 + 0.36e2*_t103*_t139 + _t103*_t185 + _t105*_t169 + _t105*_t171 + _t105*_t173 + _t107*_t75*_t99 + 0.36e2*_t108*_t99 + _t111*_t157*_t179 + 0.18e2*_t118*_t148 + _t118*_t161*_t21 + _t12*_t125*_t175 + _t12*_t176*_t63 + _t129*_t178 + _t13*(-_hc0[10]*_t113 - _hc0[11]*_t10 - _hc0[11]*_t8 - _hc0[2]*_t150 - _hc0[2]*_t167 - _hc0[7]*_t166 - _hc0[9]*_t114 - 0.480e3*_t1*_t172 - _t101*_t170 - _t102*_t170 - _t115*_t169 - _t115*_t171 - _t115*_t173 - _t117*_t174 - _t14*_t145*_t92 - _t165*_t173 - 0.24e2*_t172) + _t131*_t175 + _t132*_t147 + _t132*_t155 + _t135*_t178 + _t140*(-_hc0[7]*_t22 - _hc0[7]*_t23 - _t106*_t90 - _t106*_t91 - _t107*_t115 - _t107*_t165 - _t108*_t187 - _t14*_t186) + _t142*_t183 + _t143*_t149 + _t147*_t66 + _t149*_t181*_t50 + 0.18e2*_t152*_t71 + _t153*_t64*_t75 + _t155*_t66 + _t158*_t17 + _t158*_t88 + _t159*_t17 + _t159*_t88 + _t16*_t174 + _t160*_t183 + _t163*_t82 + _t164*_t69 + _t164*_t72 + 0.18e2*_t168*_t20 + _t168*_t53 + _t170*_t97 + _t172*_t57 + 0.36e2*_t177*_t64 + _t180*_t181 + _t182*_t70 + _t182*_t73;
  out[11] = d4f_dalpha2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha3 = _hc0[12]*_t34 + _hc0[9]*_t191 + _t124*_t190 + _t13*_t196 + _t140*_t200 + _t152*_t194 + _t157*_t193 + _t16*_t188 + _t163*_t198 + _t184*_t199 + _t189*_t33;
  out[12] = d3f_dalpha3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha3_ds = _hc0[0]*_t124*_t153 + _hc0[10]*_t191 + _hc0[12]*_t6*_t64 + _hc0[13]*_t34 + _hc0[5]*_t152*_t41 + _t103*_t161*_t198 + _t104*_t162*_t198 + _t104*_t200*_t50 + _t12*_t128*_t190 + _t12*_t196*_t7 + _t124*_t177 + _t127*_t189 + _t129*_t207 + _t13*(-_hc0[1]*_t188*_t92 - _hc0[13]*_t10 - _hc0[13]*_t8 - _t101*_t201 - _t102*_t201 - _t110*_t145 - _t144*_t204 - _t144*_t205 - _t202*_t43 - _t202*_t44 - _t203*_t43 - _t203*_t44 - 0.18e2*_t204) + _t133*_t158 + _t133*_t159 + _t134*_t190 + _t135*_t207 + _t136*_t208 + _t136*_t209 + _t140*(-_hc0[10]*_t22 - _hc0[10]*_t23 - _hc0[9]*_t113 - _t115*_t153 - _t145*_t79 - _t154*_t90 - _t154*_t91 - _t177*_t187) + _t142*_t211 + _t152*_t185 + _t160*_t200*_t4 + _t160*_t211 + _t168*_t184*_t21 + _t168*_t194 + 0.108e3*_t176*_t99 + 0.18e2*_t179*_t213 + _t18*_t206 + _t180*_t193 + _t183*_t199 + _t196*_t25*_t4 + _t201*_t97 + _t202*_t33 + _t203*_t33 + _t204*_t32 + _t205*_t32 + _t212*_t7*_t95 + _t215*_t7 + _t216*(-_hc0[6]*_t48 - _t43*_t96 - _t44*_t96 - _t98) + _t217*_t81;
  out[13] = d4f_dalpha3_ds;
  const double d4f_dalpha4 = 0.216e3*_hc0[0]*_t189*_t99 + 0.36e2*_hc0[12]*_t156 + _hc0[14]*_t34 + _t13*(-_hc0[14]*_t10 - _hc0[14]*_t8 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t92 - _t218*_t90 - _t218*_t91 - _t219*_t43 - _t219*_t44 - _t220*_t93 - 0.36e2*_t220) + _t140*(-_hc0[12]*_t22 - _hc0[12]*_t23 - 0.12e2*_t188 - _t189*_t75 - _t189*_t76 - 0.240e3*_t195) + 0.36e2*_t148*_t196 + _t152*_t212*_t83 + _t157*_t196*_t83 + _t158*_t221 + _t159*_t221 + _t175*_t206 + 0.72e2*_t192*_t213 + 0.36e2*_t192*_t215 + 0.36e2*_t198*_t210*_t95 + _t198*_t214*_t86 + _t199*_t200*_t83 + _t208*_t222 + _t209*_t222 + _t216*(-_hc0[9]*_t48 - _t145*_t44 - _t147 - _t155) + _t217*_t78*(-_hc0[5]*_t80 - _t186*_t5) + _t218*_t58 + _t219*_t33 + _t220*_t61;
  out[14] = d4f_dalpha4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_f1(const xc_func_type *p, double alpha, double s, double *out) {

  double _hc0[15];
  rmggac_g(p, alpha, s, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = 0.1e1 - _t1;
  const double _t3 = (_t2 * _t2);
  const double _t4 = pow(_hc0[0], 0.6e1) + _t1 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.6e1*_t6;
  const double _t8 = _hc0[1]*_t7;
  const double _t9 = _t2*_t5;
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = 0.3e1*_t6;
  const double _t12 = pow(_hc0[0], 0.5e1);
  const double _t13 = 0.6e1*_t12;
  const double _t14 = -_hc0[1]*_t11 - _hc0[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.18e2*_t5;
  const double _t19 = _hc0[0]*_t16;
  const double _t20 = 0.12e2*_t19;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = 0.12e2*_hc0[1];
  const double _t23 = _t22*_t6;
  const double _t24 = _t10*_t14;
  const double _t25 = _t2*_t24;
  const double _t26 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t27 = _t26*_t3;
  const double _t28 = 0.12e2*_t12;
  const double _t29 = -_hc0[1]*_t28 - _t8;
  const double _t30 = _t14*_t29;
  const double _t31 = -_hc0[2]*_t11 - _hc0[2]*_t13 - 0.30e2*_t17 - 0.6e1*_t19;
  const double _t32 = _t10*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc0[1]*_hc0[2];
  const double _t34 = _t15*_t5;
  const double _t35 = 0.54e2*_t34;
  const double _t36 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t37 = _t1*_t36;
  const double _t38 = 0.108e3*_t5;
  const double _t39 = 0.12e2*_t36;
  const double _t40 = 0.36e2*_hc0[0];
  const double _t41 = _t33*_t40;
  const double _t42 = _hc0[3]*_t7;
  const double _t43 = 0.36e2*_t19;
  const double _t44 = 0.18e2*_t6;
  const double _t45 = _hc0[2]*_t44;
  const double _t46 = _hc0[1]*_t44;
  const double _t47 = _t2*_t26*_t30;
  const double _t48 = _t10*_t2*_t31;
  const double _t49 = 0.18e2*_hc0[0];
  const double _t50 = 0.90e2*_t15;
  const double _t51 = -_hc0[3]*_t11 - _hc0[3]*_t13 - _t33*_t49 - _t33*_t50 - 0.6e1*_t36 - 0.120e3*_t37;
  const double _t52 = 0.9e1*_t6;
  const double _t53 = 0.18e2*_t12;
  const double _t54 = -_hc0[1]*_t52 - _hc0[1]*_t53;
  const double _t55 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t56 = _t3*_t55;
  const double _t57 = _t30*_t56;
  const double _t58 = -_hc0[2]*_t28 - 0.60e2*_t17 - _t20 - _t21;
  const double _t59 = _t14*_t27;
  const double _t60 = _t27*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[1]*_hc0[3];
  const double _t62 = 0.72e2*_t34;
  const double _t63 = 0.360e3*_t6;
  const double _t64 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t63;
  const double _t65 = ((_hc0[2]) * (_hc0[2]));
  const double _t66 = _hc0[2]*_t16;
  const double _t67 = 0.648e3*_t1*_t5;
  const double _t68 = 0.48e2*_t9;
  const double _t69 = _hc0[0]*_t68;
  const double _t70 = _t40*_t9;
  const double _t71 = _t7*_t9;
  const double _t72 = 0.72e2*_t9;
  const double _t73 = 0.48e2*_t25;
  const double _t74 = 0.144e3*_hc0[0];
  const double _t75 = 0.24e2*_t6;
  const double _t76 = 0.72e2*_t19;
  const double _t77 = 0.36e2*_hc0[2];
  const double _t78 = _t47*_t6;
  const double _t79 = _t48*_t6;
  const double _t80 = _t10*_t2;
  const double _t81 = _t51*_t80;
  const double _t82 = _hc0[1]*_t75;
  const double _t83 = _t30*_t54;
  const double _t84 = _t2*_t55;
  const double _t85 = _t83*_t84;
  const double _t86 = _t29*_t31;
  const double _t87 = _t2*_t26;
  const double _t88 = _t86*_t87;
  const double _t89 = _hc0[1]*_t6;
  const double _t90 = _t58*_t87;
  const double _t91 = _t14*_t90;
  const double _t92 = 0.180e3*_t15;
  const double _t93 = -_hc0[3]*_t28 - _t33*_t92 - 0.240e3*_t37 - _t39 - _t41 - _t42;
  const double _t94 = 0.24e2*_t12;
  const double _t95 = -_hc0[1]*_t94 - _t23;
  const double _t96 = pow(_t4, -0.5e1);
  const double _t97 = _t3*_t96;
  const double _t98 = -_hc0[2]*_t52 - _hc0[2]*_t53 - 0.90e2*_t17 - 0.18e2*_t19;
  const double _t99 = _t54*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = 0.24e2*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = 0.120e3*_t15;
  const double _t102 = 0.720e3*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _hc0[5]*_t7;
  const double _t104 = -_hc0[5]*_t11 - _hc0[5]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = _hc0[0]*_t22;
  const double _t106 = _hc0[5]*_t105;
  const double _t107 = _hc0[6]*_t7;
  const double _t108 = _t10*_t104;
  const double _t109 = _t108*_t2;
  const double _t110 = _hc0[1]*_hc0[5];
  const double _t111 = 0.6e1*_hc0[0];
  const double _t112 = 0.30e2*_t15;
  const double _t113 = -_hc0[6]*_t11 - _hc0[6]*_t13 - _t110*_t111 - _t110*_t112;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t114 = _hc0[1]*_hc0[6];
  const double _t115 = _t100*_t114;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t116 = 0.12e2*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _hc0[2]*_hc0[5];
  const double _t118 = _t116*_t117;
  const double _t119 = _hc0[7]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t120 = 0.12e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _t120*_t16;
  const double _t122 = _t100*_t110;
  const double _t123 = 0.12e2*_t6;
  const double _t124 = _hc0[6]*_t123;
  const double _t125 = _t10*_t113*_t2;
  const double _t126 = _t104*_t29;
  const double _t127 = _t126*_t2*_t26;
  const double _t128 = 0.6e1*_t16;
  const double _t129 = 0.60e2*_t15;
  const double _t130 = _hc0[6]*_t129;
  const double _t131 = _t1*_t16;
  const double _t132 = 0.120e3*_t131;
  const double _t133 = -_hc0[1]*_t130 - _hc0[5]*_t128 - _hc0[5]*_t132 - _hc0[6]*_t105 - _hc0[7]*_t11 - _hc0[7]*_t13 - _t111*_t117 - _t112*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _hc0[1]*_hc0[7];
  const double _t135 = _hc0[2]*_hc0[6];
  const double _t136 = _hc0[3]*_hc0[5];
  const double _t137 = _t116*_t9;
  const double _t138 = _hc0[5]*_t33;
  const double _t139 = 0.36e2*_t9;
  const double _t140 = _t16*_t9;
  const double _t141 = 0.36e2*_hc0[6];
  const double _t142 = 0.72e2*_hc0[0];
  const double _t143 = _hc0[5]*_t16;
  const double _t144 = _t110*_t40;
  const double _t145 = 0.18e2*_hc0[6];
  const double _t146 = _t113*_t29*_t87;
  const double _t147 = _t54*_t84;
  const double _t148 = _t126*_t147;
  const double _t149 = _t104*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t150 = _t120*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t151 = _t133*_t80;
  const double _t152 = 0.360e3*_t1;
  const double _t153 = 0.360e3*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = ((_hc0[5]) * (_hc0[5]));
  const double _t155 = _t15*_t154;
  const double _t156 = _t116*_t154;
  const double _t157 = _hc0[9]*_t7;
  const double _t158 = -_hc0[5]*_t28 - _t103;
  const double _t159 = _t104*_t27;
  const double _t160 = 0.6e1*_t154;
  const double _t161 = -_hc0[0]*_t160 - _hc0[9]*_t11 - _hc0[9]*_t13 - 0.30e2*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _hc0[9]*_t105;
  const double _t163 = _hc0[5]*_hc0[6];
  const double _t164 = _t100*_t163;
  const double _t165 = _hc0[10]*_t7;
  const double _t166 = _t154*_t22;
  const double _t167 = _t104*_t158;
  const double _t168 = _t167*_t26;
  const double _t169 = _t168*_t2;
  const double _t170 = _t10*_t161;
  const double _t171 = _t170*_t2;
  const double _t172 = -_hc0[6]*_t28 - _t106 - _t107 - _t110*_t129;
  const double _t173 = _hc0[1]*_hc0[9];
  const double _t174 = _hc0[5]*_t116;
  const double _t175 = _t1*_t154;
  const double _t176 = 0.120e3*_t175;
  const double _t177 = -_hc0[1]*_t160 - _hc0[1]*_t176 - _hc0[10]*_t11 - _hc0[10]*_t13 - _hc0[5]*_t130 - _hc0[6]*_t174 - _t111*_t173 - _t112*_t173;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = ((_hc0[6]) * (_hc0[6]));
  const double _t179 = _hc0[1]*_hc0[10];
  const double _t180 = _t100*_t9;
  const double _t181 = _hc0[2]*_hc0[9];
  const double _t182 = _hc0[5]*_hc0[7];
  const double _t183 = _hc0[6]*_t110;
  const double _t184 = _t154*_t9;
  const double _t185 = 0.48e2*_t109;
  const double _t186 = _hc0[1]*_t154;
  const double _t187 = 0.48e2*_hc0[0]*_t110;
  const double _t188 = _hc0[6]*_t75;
  const double _t189 = _t23*_t87;
  const double _t190 = _t113*_t158;
  const double _t191 = _t104*_t172;
  const double _t192 = _hc0[5]*_t75;
  const double _t193 = _t147*_t167;
  const double _t194 = _t161*_t29;
  const double _t195 = _t177*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t196 = _hc0[5]*_hc0[9];
  const double _t197 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t198 = _t1*_t197;
  const double _t199 = 0.12e2*_t197;
  const double _t200 = _t196*_t40;
  const double _t201 = _hc0[12]*_t7;
  const double _t202 = _t154*_t40;
  const double _t203 = _t109*_t44;
  const double _t204 = _hc0[5]*_t44;
  const double _t205 = -_hc0[12]*_t11 - _hc0[12]*_t13 - _t196*_t49 - _t196*_t50 - 0.6e1*_t197 - 0.120e3*_t198;
  const double _t206 = -_hc0[5]*_t52 - _hc0[5]*_t53;
  const double _t207 = _t104*_t56;
  const double _t208 = _t158*_t207;
  const double _t209 = -_hc0[9]*_t28 - 0.60e2*_t155 - _t156 - _t157;
  const double _t210 = _t161*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t211 = _hc0[10]*_hc0[5];
  const double _t212 = _hc0[6]*_hc0[9];
  const double _t213 = _hc0[9]*_t110;
  const double _t214 = _hc0[9]*_t44;
  const double _t215 = _t169*_t6;
  const double _t216 = _t171*_t6;
  const double _t217 = _t205*_t80;
  const double _t218 = _t204*_t87;
  const double _t219 = _t158*_t206;
  const double _t220 = _t104*_t219;
  const double _t221 = _t220*_t84;
  const double _t222 = _t158*_t161;
  const double _t223 = _t104*_t209*_t87;
  const double _t224 = _hc0[1]*_hc0[12];
  const double _t225 = _hc0[12]*_hc0[5];
  const double _t226 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t63;
  const double _t227 = ((_hc0[9]) * (_hc0[9]));
  const double _t228 = _hc0[9]*_t154;
  const double _t229 = 0.108e3*_t155;
  const double _t230 = _t142*_t154;
  const double _t231 = 0.36e2*_hc0[9];
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t10*_t14*_t3 - _t8*_t9;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _t17*_t18 - _t20*_t9 - _t21*_t9 - _t23*_t25 + _t27*_t30 + _t31*_t32;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.54e2*_t17*_t24 - _t25*_t43 - _t25*_t45 + 0.2e1*_t31*_t60 + _t32*_t51 + _t33*_t35 + _t37*_t38 - _t39*_t9 - _t41*_t9 - _t42*_t9 - _t46*_t47 - _t46*_t48 + _t54*_t57 + _t58*_t59;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -_hc0[3]*_t25*_t75 - _hc0[4]*_t71 + 0.108e3*_t10*_t17*_t31 + 0.2e1*_t14*_t58*_t99 + 0.216e3*_t15*_t24*_t33 + 0.108e3*_t17*_t26*_t30 + 0.432e3*_t24*_t37 - _t25*_t33*_t74 + 0.3e1*_t27*_t31*_t58 + _t32*(-_hc0[4]*_t11 - _hc0[4]*_t13 - _t100*_t61 - _t101*_t61 - _t102*_t66 - _t49*_t65 - _t50*_t65 - _t64 - 0.36e2*_t66) + _t35*_t65 - _t36*_t73 - _t47*_t76 - _t48*_t76 + _t5*_t64 + 0.3e1*_t51*_t60 + _t57*_t98 + _t59*_t93 + _t61*_t62 - _t61*_t69 - _t65*_t70 + _t66*_t67 - _t66*_t72 - _t77*_t78 - _t77*_t79 - _t81*_t82 - _t82*_t85 - _t82*_t91 + _t83*_t95*_t97 + 0.3e1*_t86*_t99 - 0.48e2*_t88*_t89;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dalpha = _t10*_t104*_t3 - _t103*_t9;
  out[5] = df_dalpha;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dalpha_ds = 0.18e2*_hc0[1]*_hc0[5]*_t15*_t5 + _t10*_t113*_t3 - _t103*_t25 + _t104*_t26*_t29*_t3 - _t106*_t9 - _t107*_t9 - _t109*_t8;
  out[6] = d2f_dalpha_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha_ds2 = 0.36e2*_hc0[1]*_hc0[5]*_t10*_t14*_t15 + 0.36e2*_hc0[1]*_hc0[6]*_t15*_t5 + 0.18e2*_hc0[2]*_hc0[5]*_t15*_t5 + 0.108e3*_hc0[5]*_t1*_t16*_t5 + 0.18e2*_t10*_t104*_t15*_t16 + _t10*_t133*_t3 - _t103*_t47 - _t103*_t48 + _t104*_t26*_t3*_t58 + _t104*_t29*_t3*_t54*_t55 - _t109*_t20 - _t109*_t21 + 0.2e1*_t113*_t26*_t29*_t3 - _t115*_t9 - _t118*_t9 - _t119*_t9 - _t121*_t9 - _t122*_t25 - _t124*_t25 - _t125*_t23 - _t127*_t23;
  out[7] = d3f_dalpha_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha_ds3 = 0.324e3*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t5 + 0.54e2*_hc0[1]*_hc0[2]*_t10*_t104*_t15 + 0.54e2*_hc0[1]*_hc0[5]*_t10*_t15*_t31 + 0.54e2*_hc0[1]*_hc0[5]*_t14*_t15*_t26*_t29 + 0.108e3*_hc0[1]*_hc0[6]*_t10*_t14*_t15 + 0.54e2*_hc0[1]*_hc0[7]*_t15*_t5 + 0.54e2*_hc0[2]*_hc0[5]*_t10*_t14*_t15 + 0.54e2*_hc0[2]*_hc0[6]*_t15*_t5 + 0.18e2*_hc0[3]*_hc0[5]*_t15*_t5 + 0.324e3*_hc0[5]*_t1*_t10*_t14*_t16 + 0.360e3*_hc0[5]*_t36*_t5*_t6 + 0.324e3*_hc0[6]*_t1*_t16*_t5 - _hc0[7]*_t25*_t44 - _hc0[8]*_t71 + 0.108e3*_t1*_t10*_t104*_t36 + 0.54e2*_t10*_t113*_t15*_t16 + _t10*_t3*(-_hc0[5]*_t36*_t63 - _hc0[8]*_t11 - _hc0[8]*_t13 - _t111*_t136 - _t112*_t136 - _t131*_t153 - _t134*_t49 - _t134*_t50 - _t135*_t49 - _t135*_t50 - _t138*_t152 - 0.18e2*_t138 - _t145*_t16) - _t103*_t81 - _t103*_t85 - _t103*_t91 + 0.54e2*_t104*_t15*_t16*_t26*_t29 + _t104*_t26*_t3*_t93 + _t104*_t29*_t3*_t54*_t95*_t96 + _t104*_t29*_t3*_t55*_t98 + 0.2e1*_t104*_t3*_t54*_t55*_t58 - _t109*_t39 - _t109*_t41 - _t109*_t42 + 0.3e1*_t113*_t26*_t3*_t58 + 0.3e1*_t113*_t29*_t3*_t54*_t55 - _t114*_t142*_t25 - _t117*_t25*_t40 - _t125*_t43 - _t125*_t45 - _t127*_t43 - _t127*_t45 + 0.3e1*_t133*_t26*_t29*_t3 - _t134*_t70 - _t135*_t70 - _t136*_t137 - _t138*_t139 - _t140*_t141 - 0.36e2*_t143*_t25 - _t144*_t47 - _t144*_t48 - _t145*_t78 - _t145*_t79 - 0.36e2*_t146*_t89 - _t148*_t46 - _t149*_t46 - _t150*_t88 - _t151*_t46;
  out[8] = d4f_dalpha_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dalpha2 = -_t109*_t150 + _t155*_t18 - _t156*_t9 - _t157*_t9 + _t158*_t159 + _t161*_t32;
  out[9] = d2f_dalpha2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha2_ds = 0.36e2*_hc0[1]*_hc0[5]*_t10*_t104*_t15 + 0.18e2*_hc0[1]*_hc0[9]*_t15*_t5 + 0.108e3*_hc0[1]*_t1*_t154*_t5 + 0.36e2*_hc0[5]*_hc0[6]*_t15*_t5 + 0.18e2*_t10*_t14*_t15*_t154 + _t10*_t177*_t3 + _t104*_t158*_t3*_t54*_t55 + _t104*_t172*_t26*_t3 - _t109*_t122 - _t109*_t124 + _t113*_t158*_t26*_t3 - _t125*_t150 - _t127*_t150 - _t156*_t25 - _t157*_t25 + _t161*_t26*_t29*_t3 - _t162*_t9 - _t164*_t9 - _t165*_t9 - _t166*_t9 - _t169*_t8 - _t171*_t8;
  out[10] = d3f_dalpha2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha2_ds2 = -_hc0[0]*_t114*_t185 - _hc0[0]*_t163*_t73 + 0.36e2*_hc0[1]*_hc0[10]*_t15*_t5 + 0.432e3*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t5 + 0.72e2*_hc0[1]*_hc0[5]*_t10*_t113*_t15 + 0.72e2*_hc0[1]*_hc0[5]*_t104*_t15*_t26*_t29 + 0.72e2*_hc0[1]*_hc0[6]*_t10*_t104*_t15 + 0.36e2*_hc0[1]*_hc0[9]*_t10*_t14*_t15 + 0.216e3*_hc0[1]*_t1*_t10*_t14*_t154 - _hc0[10]*_t123*_t25 - _hc0[11]*_t71 + 0.36e2*_hc0[2]*_hc0[5]*_t10*_t104*_t15 + 0.18e2*_hc0[2]*_hc0[9]*_t15*_t5 + 0.108e3*_hc0[2]*_t1*_t154*_t5 - 0.12e2*_hc0[2]*_t184 + 0.72e2*_hc0[5]*_hc0[6]*_t10*_t14*_t15 + 0.36e2*_hc0[5]*_hc0[7]*_t15*_t5 + 0.216e3*_hc0[5]*_t1*_t10*_t104*_t16 - _hc0[7]*_t109*_t123 + 0.108e3*_hc0[9]*_t1*_t16*_t5 - 0.12e2*_hc0[9]*_t140 + 0.18e2*_t10*_t15*_t154*_t31 + 0.18e2*_t10*_t15*_t16*_t161 + _t10*_t3*(-_hc0[10]*_t105 - _hc0[11]*_t11 - _hc0[11]*_t13 - _hc0[2]*_t160 - _hc0[2]*_t176 - _hc0[7]*_t174 - _hc0[9]*_t128 - _hc0[9]*_t132 - 0.480e3*_t1*_t183 - _t111*_t181 - _t112*_t181 - _t116*_t178 - _t129*_t178 - _t129*_t179 - _t129*_t182 - _t154*_t16*_t63 - 0.24e2*_t183) - _t100*_t109*_t117 - _t100*_t173*_t25 + 0.18e2*_t104*_t15*_t158*_t16*_t26 + _t104*_t158*_t3*_t54*_t95*_t96 + _t104*_t158*_t3*_t55*_t98 + 0.2e1*_t104*_t172*_t3*_t54*_t55 + _t104*_t26*_t3*(-0.240e3*_hc0[5]*_t131 - _hc0[7]*_t28 - _t101*_t114 - _t115 - _t117*_t129 - _t118 - _t119 - _t121) - 0.24e2*_t109*_t143 + 0.2e1*_t113*_t158*_t3*_t54*_t55 + 0.2e1*_t113*_t172*_t26*_t3 - _t125*_t187 - _t125*_t188 - _t127*_t187 - _t127*_t188 + _t133*_t158*_t26*_t3 - _t137*_t181 + 0.18e2*_t14*_t15*_t154*_t26*_t29 - _t146*_t192 - _t148*_t150 - _t149*_t150 + 0.36e2*_t15*_t178*_t5 - _t150*_t151 + 0.360e3*_t154*_t16*_t5*_t6 - _t156*_t47 - _t156*_t48 - _t157*_t47 - _t157*_t48 + _t161*_t26*_t3*_t58 + _t161*_t29*_t3*_t54*_t55 - _t169*_t20 - _t169*_t21 - _t171*_t20 - _t171*_t21 + 0.2e1*_t177*_t26*_t29*_t3 - _t178*_t180 - _t179*_t180 - _t180*_t182 - _t183*_t68 - 0.24e2*_t186*_t25 - _t189*_t190 - _t189*_t191 - _t189*_t194 - _t193*_t23 - _t195*_t23;
  out[11] = d4f_dalpha2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dalpha3 = -_hc0[9]*_t203 + 0.54e2*_t108*_t155 - _t109*_t202 + 0.2e1*_t158*_t210 + _t159*_t209 - _t169*_t204 - _t171*_t204 + _t196*_t35 + _t198*_t38 - _t199*_t9 - _t200*_t9 - _t201*_t9 + _t205*_t32 + _t206*_t208;
  out[12] = d3f_dalpha3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dalpha3_ds = -0.72e2*_hc0[0]*_t109*_t163 + 0.18e2*_hc0[1]*_hc0[12]*_t15*_t5 + 0.324e3*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t5 + 0.54e2*_hc0[1]*_hc0[5]*_t10*_t15*_t161 + 0.54e2*_hc0[1]*_hc0[5]*_t104*_t15*_t158*_t26 + 0.54e2*_hc0[1]*_hc0[9]*_t10*_t104*_t15 + 0.324e3*_hc0[1]*_t1*_t10*_t104*_t154 + 0.360e3*_hc0[1]*_t197*_t5*_t6 + 0.54e2*_hc0[10]*_hc0[5]*_t15*_t5 - _hc0[10]*_t203 - _hc0[12]*_t105*_t9 - _hc0[13]*_t71 + 0.108e3*_hc0[5]*_hc0[6]*_t10*_t104*_t15 + 0.54e2*_hc0[5]*_hc0[9]*_t10*_t14*_t15 + 0.54e2*_hc0[6]*_hc0[9]*_t15*_t5 + 0.324e3*_hc0[6]*_t1*_t154*_t5 + 0.108e3*_t1*_t10*_t14*_t197 + 0.54e2*_t10*_t113*_t15*_t154 + _t10*_t3*(-_hc0[1]*_t197*_t63 - _hc0[13]*_t11 - _hc0[13]*_t13 - _t111*_t224 - _t112*_t224 - _t145*_t154 - _t152*_t213 - _t153*_t175 - _t211*_t49 - _t211*_t50 - _t212*_t49 - _t212*_t50 - 0.18e2*_t213) + 0.54e2*_t104*_t15*_t154*_t26*_t29 + _t104*_t158*_t206*_t3*_t95*_t96 + _t104*_t158*_t3*_t55*(-_hc0[6]*_t52 - _hc0[6]*_t53 - _t110*_t49 - _t110*_t50) + _t104*_t172*_t206*_t3*_t55 + _t104*_t209*_t3*_t54*_t55 + _t104*_t26*_t3*(-0.240e3*_hc0[1]*_t175 - _hc0[10]*_t28 - _t101*_t163 - _t129*_t173 - _t162 - _t164 - _t165 - _t166) - _t109*_t173*_t40 - 0.36e2*_t109*_t186 + _t113*_t158*_t206*_t3*_t55 + _t113*_t209*_t26*_t3 - _t125*_t202 - _t125*_t214 - _t127*_t202 - _t127*_t214 - _t139*_t213 - _t141*_t184 - _t144*_t169 - _t144*_t171 - _t145*_t215 - _t145*_t216 + 0.2e1*_t158*_t161*_t3*_t54*_t55 + 0.2e1*_t158*_t177*_t26*_t3 + 0.2e1*_t161*_t172*_t26*_t3 - _t189*_t222 - _t190*_t218 - _t191*_t218 - _t193*_t204 - _t194*_t218 - _t195*_t204 - _t199*_t25 - _t200*_t25 - _t201*_t25 + _t205*_t26*_t29*_t3 - _t211*_t70 - _t212*_t70 - _t217*_t8 - _t221*_t8 - _t223*_t8;
  out[13] = d4f_dalpha3_ds;
  const double d4f_dalpha4 = -_hc0[12]*_t109*_t75 - _hc0[14]*_t71 - 0.48e2*_hc0[5]*_t222*_t6*_t87 + 0.216e3*_t108*_t15*_t196 + 0.432e3*_t108*_t198 - _t109*_t196*_t74 + 0.3e1*_t158*_t205*_t27 + _t159*(-_hc0[12]*_t28 - _t196*_t92 - 0.240e3*_t198 - _t199 - _t200 - _t201) + 0.3e1*_t161*_t219*_t56 + _t168*_t229 - _t169*_t230 + _t170*_t229 - _t171*_t230 - _t185*_t197 - _t192*_t217 - _t192*_t221 - _t192*_t223 + 0.2e1*_t206*_t207*_t209 + _t208*(-_hc0[9]*_t52 - _hc0[9]*_t53 - _t154*_t49 - _t154*_t50) + 0.3e1*_t209*_t210 - _t215*_t231 - _t216*_t231 + _t220*_t97*(-_hc0[5]*_t94 - _t150) + _t225*_t62 - _t225*_t69 + _t226*_t5 + _t227*_t35 - _t227*_t70 + _t228*_t67 - _t228*_t72 + _t32*(-_hc0[14]*_t11 - _hc0[14]*_t13 - _t100*_t225 - _t101*_t225 - _t102*_t228 - _t226 - _t227*_t49 - _t227*_t50 - 0.36e2*_t228);
  out[14] = d4f_dalpha4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = 32.163648644302206*_t2;
  const double _t4 = xc_expm1(-_hc2[0]*_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t7 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t6*_t7;
  const double _t9 = 32.163648644302206*_hc2[0];
  const double _t10 = -_hc2[1]*_t3 - _t8*_t9;
  const double _t11 = _t10*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t10 * _t10);
  const double _t13 = _t12*_t5;
  const double _t14 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t15 = _t14*_t6;
  const double _t16 = _hc2[1]*_t8;
  const double _t17 = pow(_t1, -0.5e1);
  const double _t18 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t19 = _t17*_t18;
  const double _t20 = _t19*_t7;
  const double _t21 = -_hc2[2]*_t3 - _t15*_t9 - 64.327297288604413*_t16 - _t20*_t9;
  const double _t22 = _t21*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (_t10 * _t10 * _t10)*_t5;
  const double _t24 = _hc2[2]*_t2;
  const double _t25 = 64.327297288604413*_hc2[0];
  const double _t26 = -_t15*_t25 - 128.65459457720883*_t16 - _t20*_t25 - 64.327297288604413*_t24;
  const double _t27 = _t11*_t26;
  const double _t28 = _t11*_t21;
  const double _t29 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t30 = _t6*_t9;
  const double _t31 = 96.490945932906612*_t15;
  const double _t32 = _hc2[2]*_t8;
  const double _t33 = _t14*_t19;
  const double _t34 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t35 = _t17*_t34;
  const double _t36 = _t7*_t9;
  const double _t37 = 96.490945932906612*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t40 = _t38*_t39;
  const double _t41 = _t18*_t40;
  const double _t42 = -_hc2[1]*_t31 - _hc2[1]*_t37 - _hc2[3]*_t3 - _t25*_t33 - _t29*_t30 - 96.490945932906612*_t32 - _t35*_t36 - _t36*_t41;
  const double _t43 = _t42*_t5;
  const double _t44 = 64.327297288604413*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t29*_t6;
  const double _t46 = 192.98189186581322*_t15;
  const double _t47 = _t35*_t7;
  const double _t48 = 192.98189186581322*_t20;
  const double _t49 = _t25*_t7;
  const double _t50 = 128.65459457720883*_hc2[1];
  const double _t51 = 96.490945932906612*_hc2[0];
  const double _t52 = _t14*_t51;
  const double _t53 = _t18*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = pow(_t1, -0.7e1);
  const double _t55 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t54*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t5*_t8;
  const double _t59 = 32.163648644302206*_hc2[5];
  const double _t60 = _hc2[5]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t5*_t59;
  const double _t62 = 64.327297288604413*_t58;
  const double _t63 = _t11*_t44;
  const double _t64 = _hc2[5]*_t8;
  const double _t65 = 64.327297288604413*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc2[6]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t38*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = 96.490945932906612*_t2;
  const double _t69 = _hc2[6]*_t68;
  const double _t70 = _hc2[5]*_t11;
  const double _t71 = _hc2[6]*_t11;
  const double _t72 = 96.490945932906612*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = ((_hc2[5]) * (_hc2[5]));
  const double _t74 = 1034.5002941141231*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 32.163648644302206*_hc2[9];
  const double _t76 = _hc2[9]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 2069.0005882282462*_t67;
  const double _t78 = _t5*_t75;
  const double _t79 = 4138.0011764564924*_hc2[5];
  const double _t80 = _t5*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = pow(_t1, -0.9e1);
  const double _t82 = _t5*_t81;
  const double _t83 = 33273.303982313948*((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t73*_t82;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t13 + _t22;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t23 + _t27 + _t28 + _t43;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (_t10 * _t10 * _t10 * _t10)*_t5 + 0.2e1*_t11*_t42 + _t11*(-128.65459457720883*_hc2[0]*_t33 - _hc2[1]*_t46 - _hc2[1]*_t48 - _hc2[3]*_t44 - _t25*_t45 - _t25*_t47 - 192.98189186581322*_t32 - _t41*_t49) + _t13*_t21 + _t13*_t26 + _t13*(-_hc2[0]*_t31 - _hc2[0]*_t37 - 192.98189186581322*_t16 - 96.490945932906612*_t24) + (_t21 * _t21)*_t5 + _t22*_t26 + _t5*(-257.30918915441765*_hc2[1]*_t33 - _hc2[2]*_t46 - _hc2[2]*_t48 - 128.65459457720883*_hc2[3]*_t8 - _hc2[4]*_t3 - _t17*_t36*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - _t19*_t29*_t51 - _t30*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t34*_t40*_t49 - _t35*_t52 - _t38*_t53*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t39*_t53*_t56 - _t41*_t50*_t7 - _t41*_t52 - _t45*_t50 - _t47*_t50);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc2[5]*_t57;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[6]*_t57 - _t11*_t60 - _t58*_t59;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[6]*_t62 - _hc2[6]*_t63 - _hc2[7]*_t57 - _t13*_t60 - _t15*_t61 - _t20*_t61 - _t22*_t60 - _t64*_t65;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -64.327297288604413*_hc2[5]*_t33*_t5 - _hc2[7]*_t11*_t68 - 96.490945932906612*_hc2[7]*_t58 - _hc2[8]*_t57 - _t13*_t69 - _t13*_t72 - _t18*_t39*_t59*_t67*_t7 - _t22*_t69 - _t22*_t72 - _t23*_t60 - _t27*_t60 - _t28*_t60 - _t31*_t66 - _t31*_t70 - _t37*_t66 - _t37*_t70 - _t43*_t60 - _t45*_t61 - _t47*_t61 - 192.98189186581322*_t71*_t8;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc2[9]*_t57 + _t67*_t74;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[10]*_t57 + 2069.0005882282462*_hc2[5]*_hc2[6]*_t38*_t5 + 1034.5002941141231*_t10*_t38*_t5*_t73 - _t11*_t76 + 1034.5002941141231*_t5*_t54*_t55*_t73 - _t58*_t75;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc2[10]*_t62 - _hc2[10]*_t63 - _hc2[11]*_t57 + _hc2[5]*_hc2[7]*_t77 + ((_hc2[6]) * (_hc2[6]))*_t77 - _hc2[9]*_t65*_t8 + 2069.0005882282462*_t11*_t56*_t73 + _t12*_t38*_t73*(1034.5002941141231*_t4 + 1034.5002941141231) - _t13*_t76 - _t15*_t78 - _t20*_t78 + _t22*_t38*_t74 - _t22*_t76 + _t38*_t71*_t79 + _t54*_t80*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]) + _t56*_t66*_t79 + _t55*_t80*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[12]*_t57 + 3103.5008823423696*_hc2[5]*_hc2[9]*_t38*_t5 - _t82*_t83;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 3103.5008823423696*_hc2[10]*_hc2[5]*_t38*_t5 - _hc2[12]*_t11*_t3 - 32.163648644302206*_hc2[12]*_t58 - _hc2[13]*_t57 + 3103.5008823423696*_hc2[5]*_hc2[9]*_t10*_t38*_t5 + 3103.5008823423696*_hc2[5]*_hc2[9]*_t5*_t54*_t55 + 3103.5008823423696*_hc2[6]*_hc2[9]*_t38*_t5 - 99819.911946941837*_hc2[6]*_t84 - _t11*_t81*_t83 - _t5*_t83*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[12]*_t67*_t79 - _hc2[14]*_t57 + 1070190.8585222072*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t5/pow(_t1, 0.12e2) + 3103.5008823423696*((_hc2[9]) * (_hc2[9]))*_t67 - 199639.82389388367*_hc2[9]*_t84;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  rmggac_w1(p, rs, z, _hc2);
  double _hc3[35];
  scan_e0_one_minus_g(p, rs, z, t, _hc3);
  const double _t1 = _hc2[0]*_hc3[0];
  const double _t2 = xc_log1p(_t1);
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = 0.031091000000000001*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t1 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = _hc2[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc3[1]) * (_hc3[1]));
  const double _t11 = ((_hc2[0]) * (_hc2[0]));
  const double _t12 = (0.1e1 / (_t6 * _t6));
  const double _t13 = _t11*_t12;
  const double _t14 = _t10*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.093272999999999995*_t4;
  const double _t16 = _t13*_t15;
  const double _t17 = _hc3[1]*_hc3[2];
  const double _t18 = 0.062182000000000001*_t4;
  const double _t19 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t20 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t21 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t22 = _t19*_t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = 0.124364*_hc3[1];
  const double _t24 = _t23*_t4;
  const double _t25 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t26 = 0.18654599999999999*_t4;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = (_t3 * _t3);
  const double _t29 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t30 = _t28*_t29;
  const double _t31 = 0.031091000000000001*_t2;
  const double _t32 = _hc2[0]*_hc3[5];
  const double _t33 = _hc2[1]*_hc3[0];
  const double _t34 = _t32 + _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc2[0]*_hc3[6];
  const double _t36 = _hc2[1]*_hc3[1];
  const double _t37 = _t35 + _t36;
  const double _t38 = _t30*_t7;
  const double _t39 = 0.031091000000000001*_t38;
  const double _t40 = _hc2[0]*_hc3[1];
  const double _t41 = _t34*_t5;
  const double _t42 = _t12*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc2[0]*_hc3[7] + _hc2[1]*_hc3[2];
  const double _t44 = _t12*_t37;
  const double _t45 = _t18*_t40;
  const double _t46 = _hc2[0]*_hc3[2];
  const double _t47 = 0.031091000000000001*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _t12*_t15;
  const double _t49 = _t40*_t48;
  const double _t50 = _t15*_t46;
  const double _t51 = _hc2[0]*_hc3[3];
  const double _t52 = 0.093272999999999995*_t30;
  const double _t53 = _t21*_t34;
  const double _t54 = _t21*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t10*_t11;
  const double _t56 = 0.062182000000000001*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t27*_t34;
  const double _t58 = _t19*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t60 = _t28*_t31;
  const double _t61 = _hc0[5] - _hc1[5];
  const double _t62 = _t3*_t61;
  const double _t63 = _t29*_t31;
  const double _t64 = _hc2[0]*_hc3[9];
  const double _t65 = _hc2[2]*_hc3[0];
  const double _t66 = 0.2e1*_hc2[1];
  const double _t67 = _hc3[5]*_t66 + _t64 + _t65;
  const double _t68 = 0.062182000000000001*_t38;
  const double _t69 = -_t34;
  const double _t70 = _t12*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t28*_t7;
  const double _t72 = _t59*_t71;
  const double _t73 = 0.031091000000000001*_t72;
  const double _t74 = _hc2[0]*_hc3[10] + _hc2[2]*_hc3[1] + _hc3[6]*_t66;
  const double _t75 = _t29*_t7;
  const double _t76 = _t62*_t75;
  const double _t77 = 0.031091000000000001*_t40;
  const double _t78 = _t12*_t67;
  const double _t79 = _t5*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _t5*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = -_t37;
  const double _t82 = _t40*_t56;
  const double _t83 = _t12*_t34;
  const double _t84 = _t18*_t21;
  const double _t85 = _t34*_t84;
  const double _t86 = _t69*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = 0.031091000000000001*_t76;
  const double _t88 = _t12*_t45;
  const double _t89 = _t28*_t59;
  const double _t90 = -_t43;
  const double _t91 = _t18*_t81;
  const double _t92 = _hc2[0]*_t23*_t30;
  const double _t93 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t55*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _hc2[0]*_t24;
  const double _t96 = _t69*_t95;
  const double _t97 = _t81*_t95;
  const double _t98 = 0.124364*_t34;
  const double _t99 = _t21*_t30;
  const double _t100 = _t98*_t99;
  const double _t101 = _t55*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t103 = _hc0[9] + _hc1[9];
  const double _t104 = _t103*_t3;
  const double _t105 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t106 = _t105*_t61;
  const double _t107 = _t2*_t62;
  const double _t108 = 0.062182000000000001*_t59;
  const double _t109 = 0.093272999999999995*_t59;
  const double _t110 = _t34*_t71;
  const double _t111 = 0.3e1*_hc2[1];
  const double _t112 = 0.3e1*_hc2[2];
  const double _t113 = _hc2[0]*_hc3[12] + _hc2[3]*_hc3[0] + _hc3[5]*_t112 + _hc3[9]*_t111;
  const double _t114 = 0.093272999999999995*_t34;
  const double _t115 = 0.093272999999999995*_t38;
  const double _t116 = _t18*_t70;
  const double _t117 = -_t67;
  const double _t118 = _t114*_t30;
  const double _t119 = -0.2e1*_t32 - 0.2e1*_t33;
  const double _t120 = _t119*_t69;
  const double _t121 = _t21*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t102*_t71;
  const double _t123 = _t104*_t75;
  const double _t124 = _t106*_t75;
  const double _t125 = _t62*_t7;
  const double _t126 = _t108*_t125;
  const double _t127 = _t109*_t71;
  const double _t128 = _t109*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = _t40*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _t12*_t129;
  const double _t131 = 0.093272999999999995*_t37;
  const double _t132 = -_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = _t117*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _t117*_t40;
  const double _t135 = _t30*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _t120*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = -0.2e1*_t35 - 0.2e1*_t36;
  const double _t138 = _t121*_t69;
  const double _t139 = 0.18654599999999999*_t34;
  const double _t140 = _t40*_t69;
  const double _t141 = _t15*_t40;
  const double _t142 = _t120*_t141;
  const double _t143 = _t109*_t2;
  const double _t144 = 0.18654599999999999*_t67;
  const double _t145 = 0.4e1*_hc2[1];
  const double _t146 = _t139*_t70;
  const double _t147 = _t15*_t70;
  const double _t148 = -_t113;
  const double _t149 = _t117*_t15;
  const double _t150 = _t117*_t30;
  const double _t151 = _t15*_t21;
  const double _t152 = _t120*_t151;
  const double _t153 = _t117*_t119;
  const double _t154 = -_hc3[5]*_t145 - 0.2e1*_t64 - 0.2e1*_t65;
  const double _t155 = _t25*(-0.3e1*_t32 - 0.3e1*_t33);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t156 = _hc2[0]*_hc3[15];
  const double _t157 = _hc2[5]*_hc3[0];
  const double _t158 = _t156 + _t157;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t159 = _hc2[0]*_hc3[16];
  const double _t160 = _hc2[5]*_hc3[1];
  const double _t161 = _t159 + _t160;
  const double _t162 = _t12*_t158;
  const double _t163 = _t162*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = _hc2[0]*_hc3[17] + _hc2[5]*_hc3[2];
  const double _t165 = _t12*_t161;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _t158*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t167 = _hc2[0]*_hc3[19];
  const double _t168 = _hc2[1]*_hc3[15];
  const double _t169 = _hc2[5]*_hc3[5];
  const double _t170 = _hc2[6]*_hc3[0];
  const double _t171 = _t167 + _t168 + _t169 + _t170;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _hc2[0]*_hc3[20] + _hc2[1]*_hc3[16] + _hc2[5]*_hc3[6] + _hc2[6]*_hc3[1];
  const double _t173 = _t12*_t171;
  const double _t174 = _t173*_t5;
  const double _t175 = _t162*_t30;
  const double _t176 = _t158*_t84;
  const double _t177 = _t176*_t69;
  const double _t178 = 0.031091000000000001*_t175;
  const double _t179 = _t158*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t180 = _t161*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t181 = 0.031091000000000001*_t158;
  const double _t182 = 0.2e1*_hc2[6];
  const double _t183 = _hc2[0]*_hc3[22] + _hc2[2]*_hc3[15] + _hc2[5]*_hc3[9] + _hc2[7]*_hc3[0] + _hc3[19]*_t66 + _hc3[5]*_t182;
  const double _t184 = _t56*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _t162*_t89;
  const double _t186 = _t162*_t93;
  const double _t187 = _t162*_t56;
  const double _t188 = _t171*_t21;
  const double _t189 = _t5*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _t119*_t179;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t137*_t179;
  const double _t192 = _t5*_t69;
  const double _t193 = _t158*_t25;
  const double _t194 = _t158*_t70;
  const double _t195 = 0.3e1*_hc2[6];
  const double _t196 = _t154*_t179;
  const double _t197 = _t155*_t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t198 = _hc2[0]*_hc3[25];
  const double _t199 = _hc2[9]*_hc3[0];
  const double _t200 = 0.2e1*_hc2[5];
  const double _t201 = _hc3[15]*_t200 + _t198 + _t199;
  const double _t202 = -_t158;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _hc2[0]*_hc3[26] + _hc2[9]*_hc3[1] + _hc3[16]*_t200;
  const double _t204 = _t12*_t201;
  const double _t205 = _t202*_t5;
  const double _t206 = -_t161;
  const double _t207 = _t18*_t202;
  const double _t208 = _t179*_t207;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = _t12*_t205;
  const double _t210 = _t18*_t206;
  const double _t211 = _t202*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = _hc2[0]*_hc3[28] + _hc2[1]*_hc3[25] + _hc2[10]*_hc3[0] + _hc2[9]*_hc3[5] + _hc3[15]*_t182 + _hc3[19]*_t200;
  const double _t213 = -_t171;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t214 = 0.031091000000000001*_t202;
  const double _t215 = _t165*_t5;
  const double _t216 = _t180*_t205;
  const double _t217 = _t206*_t5;
  const double _t218 = _t202*_t56;
  const double _t219 = _t179*_t40;
  const double _t220 = _t18*_t213;
  const double _t221 = _t141*_t193;
  const double _t222 = _t201*_t21;
  const double _t223 = _t119*_t207;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = 0.3e1*_hc2[5];
  const double _t225 = 0.3e1*_hc2[9];
  const double _t226 = _hc2[0]*_hc3[31] + _hc2[12]*_hc3[0] + _hc3[15]*_t225 + _hc3[25]*_t224;
  const double _t227 = -_t201;
  const double _t228 = -0.2e1*_t156 - 0.2e1*_t157;
  const double _t229 = _t179*_t205;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _t12*_t207;
  const double _t231 = _t176*_t227;
  const double _t232 = _t179*_t228;
  const double _t233 = _t202*_t228;
  const double _t234 = _t205*_t228;
  const double _t235 = 0.4e1*_hc3[15];
#endif

  const double f = _t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc3[1]*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.031091000000000001*_hc2[0]*_hc3[2]*_t4*_t7 - _t14*_t5;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc3[3]*_t9 - _t16*_t17 + _t18*_t22;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t27 + 0.031091000000000001*_hc2[0]*_hc3[4]*_t4*_t7 - ((_hc3[2]) * (_hc3[2]))*_t16 + 0.37309199999999998*_hc3[2]*_t10*_t20*_t21*_t4 - _hc3[3]*_t13*_t24;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t30*_t31 + _t34*_t8;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t37*_t8 + _t39*_t40 - _t40*_t42;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.031091000000000001*_hc2[0]*_hc3[2]*_t28*_t29*_t7 + 0.062182000000000001*_t10*_t11*_t21*_t34*_t4 - _t30*_t47 + 0.031091000000000001*_t4*_t43*_t7 - _t42*_t46 - _t44*_t45;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t11*_t17*_t26*_t53 - _t13*_t17*_t52 + _t22*_t56 + _t26*_t54*_t55 + _t39*_t51 - _t42*_t51 - _t43*_t49 - _t44*_t50 - _t57*_t58 + _t8*(_hc2[0]*_hc3[8] + _hc2[1]*_hc3[3]);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t34*_t68 + _t41*_t70 + _t59*_t60 + _t62*_t63 + _t67*_t8;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t37*_t68 + _t37*_t80 + _t40*_t73 - _t40*_t79 - _t40*_t86 + _t42*_t81 + _t74*_t8 + _t76*_t77 - _t82*_t83;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t100*_t55 + _t101*_t57 + _t42*_t90 + _t43*_t68 + _t43*_t80 + _t44*_t91 - _t44*_t92 - _t46*_t56*_t83 + _t46*_t73 - _t46*_t79 - _t46*_t86 + _t46*_t87 - _t47*_t89 - _t47*_t93 - _t53*_t97 - _t54*_t96 + _t67*_t94 - _t74*_t88 + _t8*(_hc2[0]*_hc3[11] + _hc2[2]*_hc3[2] + _hc3[7]*_t66);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t102*_t60 + _t104*_t63 + _t106*_t63 + _t107*_t108 + _t109*_t110 + _t113*_t8 + _t114*_t76 + _t115*_t67 + _t116*_t67 + _t117*_t42 + _t118*_t70 + _t120*_t121;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_t113*_t130 - _t114*_t12*_t40*_t93 + _t115*_t74 + _t116*_t74 + _t118*_t12*_t81 + _t119*_t121*_t81 + _t122*_t77 + _t123*_t77 + _t124*_t77 + _t126*_t40 + _t127*_t37 - _t128*_t40*_t83 + _t131*_t135 + _t131*_t76 + _t132*_t42 + _t133*_t44 - _t134*_t85 + _t136*_t54 + _t137*_t138 - _t139*_t140*_t99 - _t142*_t25*_t34 - _t21*_t67*_t96 - _t40*_t52*_t78 + _t78*_t91 + _t8*(_hc2[0]*_hc3[13] + _hc2[3]*_hc3[1] + _hc3[10]*_t111 + _hc3[6]*_t112);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t100*_t120 + 0.093272999999999995*_t102*_t107 + 0.124364*_t102*_t110 + 0.062182000000000001*_t103*_t105*_t2*_t29 + _t104*_t143 + _t106*_t143 + _t113*_t147 + 0.124364*_t113*_t38 + _t12*_t150*_t98 + _t120*_t155*_t41 + _t123*_t98 + _t124*_t98 + 0.248728*_t125*_t34*_t59 + 0.248728*_t135*_t67 + _t138*_t154 + _t144*_t72 + _t144*_t76 + _t146*_t89 + _t146*_t93 + _t148*_t42 + _t149*_t78 + _t152*_t67 + _t153*_t85 + _t3*_t63*(_hc0[12] - _hc1[12]) + _t60*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) + _t61*_t63*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t8*(_hc2[0]*_hc3[14] + 0.6e1*_hc2[2]*_hc3[9] + 0.4e1*_hc2[3]*_hc3[5] + _hc2[4]*_hc3[0] + _hc3[12]*_t145);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t158*_t8;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.031091000000000001*_t161*_t4*_t7 - _t163*_t40;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t158*_t94 - _t163*_t46 + _t164*_t8 - _t165*_t45;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.18654599999999999*_hc3[1]*_hc3[2]*_t11*_t158*_t21*_t4 + 0.18654599999999999*_t10*_t11*_t161*_t21*_t4 - _t163*_t51 - _t164*_t49 - _t165*_t50 - _t166*_t58 + 0.031091000000000001*_t4*_t7*(_hc2[0]*_hc3[18] + _hc2[5]*_hc3[3]);
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t158*_t39 + _t158*_t80 + _t171*_t8;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t161*_t39 + _t161*_t80 + _t163*_t81 + _t172*_t8 - _t174*_t40 - _t175*_t77 - _t177*_t40;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _t101*_t166 + _t163*_t90 + _t164*_t39 + _t164*_t80 - _t165*_t82 + _t165*_t91 + _t171*_t94 - _t172*_t88 - _t174*_t46 - _t177*_t46 - _t178*_t46 + _t179*_t55*_t56 - _t179*_t97 - _t180*_t96 + _t8*(_hc2[0]*_hc3[21] + _hc2[1]*_hc3[17] + _hc2[5]*_hc3[7] + _hc2[6]*_hc3[2]);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t116*_t171 + _t133*_t162 + _t136*_t179 + _t158*_t184 + _t158*_t73 + _t171*_t68 + _t181*_t76 + _t183*_t8;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t116*_t172 - _t130*_t183 + _t132*_t163 + _t133*_t165 - _t134*_t176 + _t136*_t180 - _t142*_t193 + _t161*_t184 + _t161*_t73 + _t161*_t87 + _t172*_t68 - _t173*_t82 + _t173*_t91 - _t179*_t69*_t92 - _t185*_t77 - _t186*_t77 + _t187*_t81 - _t188*_t96 + _t189*_t190 + _t191*_t192 + _t8*(_hc2[0]*_hc3[23] + _hc2[2]*_hc3[16] + _hc2[5]*_hc3[10] + _hc2[7]*_hc3[1] + _hc3[20]*_t66 + _hc3[6]*_t182);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t115*_t183 + _t120*_t179*_t52 + _t122*_t181 + _t123*_t181 + _t124*_t181 + _t126*_t158 + _t127*_t171 + _t128*_t194 + 0.18654599999999999*_t135*_t171 + _t136*_t197 + _t147*_t183 + _t148*_t163 + _t149*_t173 + 0.093272999999999995*_t150*_t162 + _t152*_t171 + _t153*_t176 + 0.093272999999999995*_t171*_t76 + _t192*_t196 + 0.093272999999999995*_t194*_t93 + _t8*(_hc2[0]*_hc3[24] + _hc2[3]*_hc3[15] + _hc2[5]*_hc3[12] + 0.3e1*_hc2[7]*_hc3[5] + _hc2[8]*_hc3[0] + _hc3[19]*_t112 + _hc3[22]*_t111 + _hc3[9]*_t195);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t163*_t202 + _t201*_t8;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_t129*_t204 + _t163*_t206 + _t165*_t205 + _t203*_t8 - _t208*_t40;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t163*_t164 + _t164*_t209 + _t165*_t210 + _t166*_t202*_t55 - _t179*_t206*_t95 - _t180*_t211 + _t201*_t94 - _t203*_t88 - _t204*_t46*_t5 - _t208*_t46 + _t8*(_hc2[0]*_hc3[27] + _hc2[9]*_hc3[2] + _hc3[17]*_t200);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t163*_t213 + _t173*_t205 + _t178*_t202 + _t190*_t205 + _t201*_t39 + _t201*_t80 + _t212*_t8;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t119*_t202*_t221 + _t119*_t216 - _t130*_t212 - _t140*_t201*_t84 - _t163*_t172 + _t165*_t214*_t30 + _t172*_t209 + _t174*_t206 + _t178*_t206 - _t188*_t207*_t40 + _t189*_t204 + _t190*_t217 + _t191*_t205 + _t203*_t39 + _t203*_t80 - _t204*_t30*_t77 + _t213*_t215 - _t218*_t219 - _t219*_t220 + _t8*(_hc2[0]*_hc3[29] + _hc2[1]*_hc3[26] + _hc2[10]*_hc3[1] + _hc2[9]*_hc3[6] + _hc3[16]*_t182 + _hc3[20]*_t200);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t116*_t212 + _t119*_t197*_t205 + _t133*_t204 + _t136*_t222 - _t163*_t183 + _t173*_t218 + _t173*_t220 + _t183*_t209 + _t184*_t201 + _t185*_t214 + _t186*_t214 + _t187*_t213 + _t188*_t223 + _t190*_t218 + _t190*_t220 + _t196*_t205 + _t201*_t73 + _t201*_t87 + _t212*_t68 + _t8*(_hc2[0]*_hc3[30] + 0.2e1*_hc2[10]*_hc3[5] + _hc2[11]*_hc3[0] + _hc2[2]*_hc3[25] + 0.4e1*_hc2[6]*_hc3[19] + 0.2e1*_hc2[7]*_hc3[15] + _hc2[9]*_hc3[9] + _hc3[22]*_t200 + _hc3[28]*_t66);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t163*_t227 + _t204*_t207 + _t226*_t8 + _t228*_t229;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t130*_t226 - _t163*_t203 + _t203*_t230 + _t204*_t210 - _t211*_t222 + _t215*_t227 + _t216*_t228 + _t217*_t232 - _t221*_t233 + _t229*(-0.2e1*_t159 - 0.2e1*_t160) - _t231*_t40 + _t8*(_hc2[0]*_hc3[32] + _hc2[12]*_hc3[1] + _hc3[16]*_t225 + _hc3[26]*_t224);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_t163*_t212 + _t174*_t227 + _t178*_t227 + _t181*_t233*_t99 + _t188*_t234 + _t190*_t227*_t5 + _t197*_t234 + _t204*_t218 + _t204*_t220 + _t212*_t230 + _t213*_t232*_t5 + _t222*_t223 + _t226*_t39 + _t226*_t80 + _t229*(-0.2e1*_t167 - 0.2e1*_t168 - 0.2e1*_t169 - 0.2e1*_t170) + _t8*(_hc2[0]*_hc3[33] + _hc2[1]*_hc3[31] + 0.3e1*_hc2[10]*_hc3[15] + _hc2[12]*_hc3[5] + _hc2[13]*_hc3[0] + _hc3[19]*_t225 + _hc3[25]*_t195 + _hc3[28]*_t224);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t15*_t204*_t227 + _t151*_t201*_t233 - _t163*_t226 + _t193*_t234*(-0.3e1*_t156 - 0.3e1*_t157) + _t202*_t226*_t48 + _t228*_t231 + _t229*(-_hc2[5]*_t235 - 0.2e1*_t198 - 0.2e1*_t199) + _t8*(_hc2[0]*_hc3[34] + _hc2[12]*_t235 + _hc2[14]*_hc3[0] + 0.4e1*_hc2[5]*_hc3[31] + 0.6e1*_hc2[9]*_hc3[25]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_eps1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[35];
  rmggac_H1(p, rs, z, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] + _hc1[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[6];
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[7];
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[8];
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] + _hc1[9];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[10];
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[11];
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] + _hc1[12];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[13];
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[4] + _hc1[14];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[16];
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[17];
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[18];
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6] + _hc1[19];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[20];
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[21];
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7] + _hc1[22];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[23];
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[8] + _hc1[24];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[26];
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[27];
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10] + _hc1[28];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[29];
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[11] + _hc1[30];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[32];
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[13] + _hc1[33];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _hc1[34];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = M_CBRT3*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.5e1 / 0.36e2)*POW_1_3(0.6e1)*_t3;
  const double _t6 = (0.5e1 / 0.18e2)*_t4;
#endif

  const double f = (0.5e1 / 0.9e1)*_t4*(-0.1e1 / 0.4e1*(xt * xt) + (0.1e1 / 0.4e1)*M_CBRT2*(_t1*ts0 + _t2*ts1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t2*_t5;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t1*_t5;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t6*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t6;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t5*(_hc0[5]*ts0 - _hc1[5]*ts1);
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_hc1[5]*_t5;
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = 0;
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[5]*_t5;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = 0;
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = 0;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = 0;
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = 0;
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = 0;
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = 0;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = 0;
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = 0;
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = 0;
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = 0;
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t5*(_hc0[9]*ts0 + _hc1[9]*ts1);
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc1[9]*_t5;
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = 0;
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[9]*_t5;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = 0;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = 0;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = 0;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = 0;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t5*(_hc0[12]*ts0 - _hc1[12]*ts1);
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = -_hc1[12]*_t5;
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[12]*_t5;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t5*(_hc0[14]*ts0 + _hc1[14]*ts1);
  out[69] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  rmggac_eps1(p, rs, z, _hc0[0], _hc1);
  double _hc2[70];
  rmggac_alpha(p, z, xt, ts0, ts1, _hc2);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = _t1/(M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.1e1 / 0.6e1)*_t2;
  const double _t4 = _t3*xt;
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc2[1]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc2[5]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _hc2[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = ((_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc2[1]*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _t19*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc2[1]*_t22;
  const double _t24 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc0[1]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = ((_hc0[1]) * (_hc0[1]));
  const double _t66 = _hc1[2]*_t65;
  const double _t67 = M_CBRT3/(M_PI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.2e1*_t25;
  const double _t114 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t115 = _hc1[3]*_t114;
  const double _t116 = (0.1e1 / (M_PI * M_PI));
  const double _t123 = 0.2e1*_hc2[25];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = 0.3e1*_t66;
  const double _t135 = 0.3e1*_t25;
  const double _t156 = 0.3e1*_hc2[25];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t169 = _hc0[5]*_hc1[1] + _hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t171 = _hc2[1]*_hc2[35];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = 0.2e1*_hc2[36];
  const double _t175 = _hc2[1]*_t174;
  const double _t176 = _hc2[35]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t179 = _hc2[35]*_t10;
  const double _t180 = 0.3e1*_hc2[36];
  const double _t181 = _t180*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t183 = _hc2[35]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = _hc2[1]*_hc2[39];
  const double _t185 = _hc2[36]*_hc2[5];
  const double _t186 = _hc2[35]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t187 = _hc2[39]*_t7;
  const double _t188 = _t16*_t174;
  const double _t189 = _hc2[35]*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = 0.2e1*_hc2[39];
  const double _t191 = _hc2[5]*_t190;
  const double _t192 = _hc2[35]*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc2[36]*_t19;
  const double _t194 = _t16*_t190;
  const double _t195 = _hc2[35]*_t20;
  const double _t196 = _hc2[35]*_t22;
  const double _t197 = 0.3e1*_hc2[39];
  const double _t198 = _t19*_t197;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t200 = _hc0[5]*_hc1[2];
  const double _t201 = _hc0[1]*_hc1[6] + _hc0[1]*_t200 + _hc0[6]*_hc1[1];
  const double _t202 = _hc1[0]*_hc2[35];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _hc2[1]*_hc2[36];
  const double _t212 = _hc1[0]*_hc2[36];
  const double _t216 = _hc1[0]*_hc2[39];
  const double _t218 = _hc2[39]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = _hc0[6]*_hc1[2];
  const double _t225 = 0.2e1*_hc0[1];
  const double _t226 = _hc0[5]*_hc1[3];
  const double _t227 = _hc1[7]*_t65 + _t224*_t225 + _t226*_t65;
  const double _t231 = 0.2e1*_t201;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t235 = _hc2[35]*_t79;
  const double _t239 = _hc0[5]*_hc1[4];
  const double _t240 = _hc0[6]*_hc1[3];
  const double _t241 = 0.3e1*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t243 = 0.2e1*_hc2[35];
  const double _t244 = ((_hc2[35]) * (_hc2[35]));
  const double _t245 = _hc1[6] + _t200;
  const double _t246 = _hc0[5]*_hc1[6] + _hc0[5]*_t245 + _hc0[9]*_hc1[1] + _hc1[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t248 = _hc2[1]*_hc2[55];
  const double _t249 = _hc2[36]*_t243;
  const double _t250 = 0.2e1*_t171;
  const double _t251 = _hc2[1]*_t244;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t255 = _hc2[1]*_hc2[56];
  const double _t258 = 0.2e1*((_hc2[36]) * (_hc2[36]));
  const double _t259 = _hc2[55]*_t7;
  const double _t261 = 0.4e1*_hc2[36];
  const double _t263 = 0.2e1*_t176;
  const double _t264 = _t244*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t267 = _hc2[5]*_hc2[55];
  const double _t268 = _hc2[39]*_t243;
  const double _t269 = 0.2e1*_t183;
  const double _t270 = _hc2[5]*_t244;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t271 = _hc2[1]*_hc2[58];
  const double _t272 = _hc2[5]*_hc2[56];
  const double _t273 = _hc2[39]*_t174;
  const double _t274 = 0.2e1*_t184;
  const double _t275 = 0.2e1*_t185;
  const double _t276 = _hc2[55]*_t16;
  const double _t277 = _t174*_t183;
  const double _t278 = _t16*_t243;
  const double _t279 = _t16*_t244;
  const double _t280 = _hc2[5]*_hc2[58];
  const double _t281 = 0.2e1*((_hc2[39]) * (_hc2[39]));
  const double _t282 = _hc2[55]*_t19;
  const double _t284 = 0.4e1*_hc2[39];
  const double _t286 = 0.2e1*_t192;
  const double _t287 = _t19*_t244;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t290 = _hc1[0]*_t244;
  const double _t293 = _hc0[1]*_hc1[7];
  const double _t294 = _hc0[9]*_hc1[2];
  const double _t295 = _hc0[1]*_t226 + _t224 + _t293;
  const double _t296 = _hc0[1]*_hc1[10] + _hc0[1]*_t294 + _hc0[10]*_hc1[1] + _hc0[5]*_t293 + _hc0[5]*_t295 + _hc0[6]*_hc1[6] + _hc0[6]*_t245;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t301 = _hc1[0]*_hc2[55];
  const double _t307 = _hc2[35]*_t169;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = (0.1e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t315 = _hc0[10]*_hc1[2];
  const double _t316 = _hc1[8]*_t65;
  const double _t317 = _hc0[9]*_hc1[3];
  const double _t318 = 0.2e1*_t295;
  const double _t319 = _t225*_t240 + _t239*_t65 + _t316;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t320 = 0.3e1*_hc2[35];
  const double _t321 = 0.3e1*_hc2[55];
  const double _t322 = ((_hc2[35]) * (_hc2[35]) * (_hc2[35]));
  const double _t323 = _hc2[55]*_t320;
  const double _t324 = 0.3e1*_t244;
  const double _t325 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t326 = 0.2e1*_t245;
  const double _t327 = _hc1[7] + _t226;
  const double _t328 = _hc0[5]*_t327 + _t294 + _t325;
  const double _t329 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t325 + _hc0[5]*_t328 + _hc0[9]*_hc1[6] + _hc0[9]*_t326 + _hc1[12];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t331 = 0.3e1*_hc2[56];
  const double _t332 = _hc2[1]*_hc2[65];
  const double _t333 = _hc2[56]*_t320;
  const double _t334 = _hc2[36]*_t321;
  const double _t335 = 0.3e1*_t171;
  const double _t336 = 0.3e1*_t248;
  const double _t337 = 0.6e1*_hc2[35];
  const double _t338 = _hc2[36]*_t337;
  const double _t339 = _hc2[1]*_t322;
  const double _t340 = _hc2[36]*_t324;
  const double _t341 = 0.3e1*_t251;
  const double _t343 = 0.3e1*_hc2[58];
  const double _t344 = _hc2[5]*_hc2[65];
  const double _t345 = _hc2[58]*_t320;
  const double _t346 = _hc2[39]*_t321;
  const double _t347 = _hc2[39]*_t337;
  const double _t348 = 0.3e1*_t183;
  const double _t349 = 0.3e1*_t267;
  const double _t350 = _hc2[5]*_t322;
  const double _t351 = _hc2[39]*_t324;
  const double _t352 = 0.3e1*_t270;
  const double _t355 = _hc2[35]*_hc2[55];
  const double _t357 = _hc0[12]*_hc1[2];
  const double _t358 = _hc0[1]*_hc1[11];
  const double _t359 = _hc0[1]*_hc1[8];
  const double _t360 = _hc0[5]*_t359 + _hc0[6]*_hc1[7] + _t358;
  const double _t361 = _hc0[1]*_t239 + _t240 + _t359;
  const double _t362 = _hc0[1]*_t317 + _hc0[5]*_t361 + _hc0[6]*_t327 + _t315 + _t360;
  const double _t363 = 0.4e1*_hc2[35];
  const double _t364 = 0.6e1*_hc2[55];
  const double _t365 = 0.4e1*_hc2[65];
  const double _t366 = ((_hc2[35]) * (_hc2[35]) * (_hc2[35]) * (_hc2[35]));
  const double _t367 = _hc2[65]*_t363;
  const double _t368 = 0.12e2*_t355;
  const double _t369 = 0.3e1*((_hc2[55]) * (_hc2[55]));
  const double _t370 = 0.6e1*_t244;
  const double _t371 = 0.4e1*_t322;
  const double _t372 = _t244*_t364;
  const double _t373 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t374 = 0.3e1*_t245;
  const double _t375 = 0.2e1*_hc0[9];
  const double _t376 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t377 = _hc0[5]*_t376 + _hc0[9]*_hc1[7] + _t373;
  const double _t378 = 0.3e1*_t328;
  const double _t379 = _hc1[8] + _t239;
  const double _t380 = _hc0[5]*_t379 + _t317 + _t376;
  const double _t381 = _hc0[5]*_t380 + _t327*_t375 + _t357 + _t377;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t382 = _hc0[15]*_hc1[1] + _hc1[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t389 = _hc0[15]*_hc1[2];
  const double _t390 = _hc0[1]*_hc1[16] + _hc0[1]*_t389 + _hc0[16]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t395 = _hc0[16]*_hc1[2];
  const double _t396 = _hc0[15]*_hc1[3];
  const double _t397 = _hc1[17]*_t65 + _t225*_t395 + _t396*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t402 = 0.2e1*_t390;
  const double _t403 = _hc0[15]*_hc1[4];
  const double _t404 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t405 = _hc0[15]*_t245 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t411 = _hc2[35]*_t382;
  const double _t412 = _hc0[19]*_hc1[2];
  const double _t413 = _hc0[5]*_hc1[17];
  const double _t414 = _hc0[1]*_hc1[20] + _hc0[1]*_t412 + _hc0[1]*_t413 + _hc0[15]*_t295 + _hc0[16]*_t245 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = _hc0[20]*_hc1[2];
  const double _t421 = _hc0[6]*_hc1[17];
  const double _t422 = _hc0[19]*_hc1[3];
  const double _t423 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t424 = _hc1[20] + _t413;
  const double _t425 = _hc0[15]*_t328 + _hc0[19]*_t326 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t424 + _hc0[9]*_hc1[16] + _hc1[22];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t428 = _hc0[22]*_hc1[2];
  const double _t429 = _hc0[1]*_hc1[21];
  const double _t430 = _hc0[9]*_hc1[17];
  const double _t431 = _hc0[1]*_t423 + _t421 + _t429;
  const double _t432 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t433 = _hc1[21] + _t423;
  const double _t434 = _hc0[5]*_t433 + _t430 + _t432;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t435 = _hc1[16] + _t389;
  const double _t436 = _hc0[15]*_hc1[16] + _hc0[15]*_t435 + _hc0[25]*_hc1[1] + _hc1[25];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t441 = _hc0[1]*_hc1[17];
  const double _t442 = _hc0[25]*_hc1[2];
  const double _t443 = _hc0[1]*_t396 + _t395 + _t441;
  const double _t444 = _hc0[1]*_hc1[26] + _hc0[1]*_t442 + _hc0[15]*_t441 + _hc0[15]*_t443 + _hc0[16]*_hc1[16] + _hc0[16]*_t435 + _hc0[26]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t447 = _hc0[26]*_hc1[2];
  const double _t448 = _hc1[18]*_t65;
  const double _t449 = _hc0[25]*_hc1[3];
  const double _t450 = 0.2e1*_t443;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t451 = _hc0[15]*_t327 + _t412 + _t424;
  const double _t452 = _hc0[15]*_t424 + _hc0[15]*_t451 + _hc0[19]*_hc1[16] + _hc0[19]*_t435 + _hc0[25]*_t245 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t455 = _hc0[28]*_hc1[2];
  const double _t456 = _hc0[5]*_hc1[27];
  const double _t457 = _hc1[29] + _t456;
  const double _t458 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t459 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t460 = 0.2e1*_t435;
  const double _t461 = _hc1[17] + _t396;
  const double _t462 = _hc0[15]*_t461 + _t442 + _t459;
  const double _t463 = _hc0[15]*_hc1[26] + _hc0[15]*_t459 + _hc0[15]*_t462 + _hc0[25]*_hc1[16] + _hc0[25]*_t460 + _hc0[31]*_hc1[1] + _hc1[31];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t466 = _hc0[1]*_hc1[27];
  const double _t467 = _hc0[31]*_hc1[2];
  const double _t468 = _hc0[1]*_hc1[18];
  const double _t469 = _hc0[15]*_t468 + _hc0[16]*_hc1[17] + _t466;
  const double _t470 = _hc0[15]*_t433 + _hc0[19]*_hc1[17] + _t457;
  const double _t471 = 0.2e1*_hc0[25];
  const double _t472 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t473 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t474 = _hc0[15]*_t473 + _hc0[25]*_hc1[17] + _t472;
#endif
  double _hc3[15];
  rmggac_f2(p, _hc2[0], _t4, _hc3);
  double _hc4[15];
  rmggac_f1(p, _hc2[0], _t4, _hc4);
  double _hc5[35];
  scan_e0(p, rs, z, _t4, _hc5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc1[0]*_hc3[5];
  const double _t6 = _hc4[5]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc1[0]*_hc3[9];
  const double _t9 = _hc4[9]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc1[0]*_hc3[12];
  const double _t12 = _hc4[12]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc1[0]*_hc3[14];
  const double _t15 = _hc4[14]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc4[0]*_t3;
  const double _t27 = _hc2[15]*_hc3[5] + _hc3[1]*_t3;
  const double _t28 = _hc2[15]*_hc4[5] + _hc4[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _hc3[5]*_t25;
  const double _t30 = _hc2[1]*_hc4[5];
  const double _t31 = _hc5[1]*_t3;
  const double _t32 = _hc2[15]*_hc3[9];
  const double _t33 = _hc3[6]*_t3;
  const double _t34 = _hc2[1]*_t32 + _hc2[1]*_t33;
  const double _t35 = _hc2[15]*_hc4[9];
  const double _t36 = _hc4[6]*_t3;
  const double _t37 = _hc2[1]*_t35 + _hc2[1]*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc3[9]*_t25;
  const double _t39 = _hc4[9]*_t31;
  const double _t40 = _hc2[15]*_hc3[12];
  const double _t41 = _hc3[10]*_t3;
  const double _t42 = _t40*_t7 + _t41*_t7;
  const double _t43 = _hc2[15]*_hc4[12];
  const double _t44 = _hc4[10]*_t3;
  const double _t45 = _t43*_t7 + _t44*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _hc3[12]*_t25;
  const double _t47 = _hc4[12]*_t31;
  const double _t48 = _hc2[15]*_hc3[14];
  const double _t49 = _hc3[13]*_t3;
  const double _t50 = _hc2[15]*_hc4[14];
  const double _t51 = _hc4[13]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = _hc2[5]*_hc4[5];
  const double _t53 = _hc2[5]*_t32 + _hc2[5]*_t33;
  const double _t54 = _hc2[5]*_t35 + _hc2[5]*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc2[1]*_t40;
  const double _t56 = _hc2[5]*_t55 + _t16*_t41;
  const double _t57 = _hc2[1]*_t43;
  const double _t58 = _hc2[5]*_t57 + _t16*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t48*_t7;
  const double _t60 = _t50*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t19*_t40 + _t19*_t41;
  const double _t62 = _t19*_t43 + _t19*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _t19*_t48;
  const double _t64 = _t19*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _hc5[2]*_t67;
  const double _t69 = (0.1e1 / 0.12e2)*_hc4[0];
  const double _t70 = 0.2e1*_t27;
  const double _t71 = _hc5[1]*_t2;
  const double _t72 = (0.1e1 / 0.3e1)*_t71;
  const double _t73 = _t32 + _t33;
  const double _t74 = _hc2[15]*_t73 + _hc2[25]*_hc3[5] + _t3*(_hc2[15]*_hc3[6] + _hc3[2]*_t3);
  const double _t75 = _t35 + _t36;
  const double _t76 = _hc2[15]*_t75 + _hc2[25]*_hc4[5] + _t3*(_hc2[15]*_hc4[6] + _hc4[2]*_t3);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _hc3[5]*_t66;
  const double _t78 = (0.1e1 / 0.12e2)*_t68;
  const double _t80 = _hc2[25]*_hc3[9];
  const double _t81 = _hc2[1]*_t41 + _t55;
  const double _t82 = _hc2[15]*_hc3[10];
  const double _t83 = _hc3[7]*_t3;
  const double _t84 = _hc2[1]*_t80 + _hc2[15]*_t81 + _t3*(_hc2[1]*_t82 + _hc2[1]*_t83);
  const double _t85 = _hc2[25]*_hc4[9];
  const double _t86 = _hc2[1]*_t44 + _t57;
  const double _t87 = _hc2[15]*_hc4[10];
  const double _t88 = _hc4[7]*_t3;
  const double _t89 = _hc2[1]*_t85 + _hc2[15]*_t86 + _t3*(_hc2[1]*_t87 + _hc2[1]*_t88);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc3[9]*_t66;
  const double _t91 = _hc4[9]*_t78;
  const double _t92 = _hc2[25]*_hc3[12];
  const double _t93 = _t49*_t7 + _t59;
  const double _t94 = _hc2[15]*_hc3[13];
  const double _t95 = _hc3[11]*_t3;
  const double _t96 = _hc2[25]*_hc4[12];
  const double _t97 = _t51*_t7 + _t60;
  const double _t98 = _hc2[15]*_hc4[13];
  const double _t99 = _hc4[11]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _hc2[5]*_t40 + _hc2[5]*_t41;
  const double _t101 = _hc2[15]*_t100 + _hc2[5]*_t80 + _t3*(_hc2[5]*_t82 + _hc2[5]*_t83);
  const double _t102 = _hc2[5]*_t43 + _hc2[5]*_t44;
  const double _t103 = _hc2[15]*_t102 + _hc2[5]*_t85 + _t3*(_hc2[5]*_t87 + _hc2[5]*_t88);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _hc2[1]*_t92;
  const double _t105 = _hc2[1]*_t48;
  const double _t106 = _hc2[5]*_t105 + _t16*_t49;
  const double _t107 = _hc2[1]*_t94;
  const double _t108 = _hc2[1]*_t96;
  const double _t109 = _hc2[1]*_t50;
  const double _t110 = _hc2[5]*_t109 + _t16*_t51;
  const double _t111 = _hc2[1]*_t98;
  const double _t112 = _t19*_t49 + _t63;
  const double _t113 = _t19*_t51 + _t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _hc5[3]*_t116;
  const double _t118 = (0.1e1 / 0.24e2)*_hc4[0];
  const double _t119 = 0.3e1*_t27;
  const double _t120 = (0.1e1 / 0.4e1)*_t68;
  const double _t121 = 0.3e1*_t74;
  const double _t122 = (0.1e1 / 0.2e1)*_t71;
  const double _t124 = _t40 + _t41;
  const double _t125 = _t82 + _t83;
  const double _t126 = _hc2[15]*_t124 + _t125*_t3 + _t80;
  const double _t127 = _hc2[15]*_t126 + _t123*_t73 + _t3*(_hc2[15]*_t125 + _hc2[25]*_hc3[6] + _t3*(_hc2[15]*_hc3[7] + _hc3[3]*_t3));
  const double _t128 = _t43 + _t44;
  const double _t129 = _t87 + _t88;
  const double _t130 = _hc2[15]*_t128 + _t129*_t3 + _t85;
  const double _t131 = _hc2[15]*_t130 + _t123*_t75 + _t3*(_hc2[15]*_t129 + _hc2[25]*_hc4[6] + _t3*(_hc2[15]*_hc4[7] + _hc4[3]*_t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = _hc3[5]*_t115;
  const double _t133 = (0.1e1 / 0.24e2)*_t117;
  const double _t136 = _hc2[1]*_t49 + _t105;
  const double _t137 = _hc2[1]*_t95 + _t107;
  const double _t138 = _hc2[15]*_t136 + _t104 + _t137*_t3;
  const double _t139 = _hc2[25]*_hc3[10];
  const double _t140 = _hc2[15]*_hc3[11];
  const double _t141 = _hc3[8]*_t3;
  const double _t142 = _hc2[1]*_t51 + _t109;
  const double _t143 = _hc2[1]*_t99 + _t111;
  const double _t144 = _hc2[15]*_t142 + _t108 + _t143*_t3;
  const double _t145 = _hc2[25]*_hc4[10];
  const double _t146 = _hc2[15]*_hc4[11];
  const double _t147 = _hc4[8]*_t3;
  const double _t148 = _hc4[5]*_t133;
  const double _t149 = _hc2[5]*_t48 + _hc2[5]*_t49;
  const double _t150 = _hc2[5]*_t94 + _hc2[5]*_t95;
  const double _t151 = _hc2[15]*_t149 + _hc2[5]*_t92 + _t150*_t3;
  const double _t152 = _hc2[5]*_t50 + _hc2[5]*_t51;
  const double _t153 = _hc2[5]*_t98 + _hc2[5]*_t99;
  const double _t154 = _hc2[15]*_t152 + _hc2[5]*_t96 + _t153*_t3;
  const double _t155 = (0.1e1 / 0.2e1)*_t76;
  const double _t157 = _t48 + _t49;
  const double _t158 = _t94 + _t95;
  const double _t159 = _hc2[15]*_t157 + _t158*_t3 + _t92;
  const double _t160 = _t140 + _t141;
  const double _t161 = _hc2[15]*_t158 + _t139 + _t160*_t3;
  const double _t162 = _hc2[15]*_t159 + _t123*_t124 + _t161*_t3;
  const double _t163 = _t50 + _t51;
  const double _t164 = _t98 + _t99;
  const double _t165 = _hc2[15]*_t163 + _t164*_t3 + _t96;
  const double _t166 = _t146 + _t147;
  const double _t167 = _hc2[15]*_t164 + _t145 + _t166*_t3;
  const double _t168 = _hc2[15]*_t165 + _t123*_t128 + _t167*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = _hc4[5]*_hc5[5];
  const double _t172 = _hc3[5]*_t169;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = _hc4[9]*_hc5[5];
  const double _t177 = _hc3[9]*_t169;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = _hc4[12]*_hc5[5];
  const double _t182 = _hc3[12]*_t169;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t199 = _hc4[5]*_t31;
  const double _t203 = _hc2[35]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = _hc5[6]*_t3;
  const double _t205 = _hc3[5]*_t201;
  const double _t206 = _hc1[0]*_t73;
  const double _t207 = _hc5[0]*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = _hc4[9]*_t72;
  const double _t210 = _hc4[9]*_t204;
  const double _t211 = _hc3[9]*_t201;
  const double _t213 = 0.2e1*_t81;
  const double _t214 = _hc2[36]*_hc5[0];
  const double _t215 = 0.2e1*_t86;
  const double _t217 = _hc2[39]*_hc5[0];
  const double _t219 = 0.2e1*_t100;
  const double _t220 = 0.2e1*_t102;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = _hc5[7]*_t67;
  const double _t222 = _hc4[5]*_t78;
  const double _t223 = _hc2[35]*_t73;
  const double _t228 = _hc5[6]*_t2;
  const double _t229 = (0.1e1 / 0.3e1)*_t228;
  const double _t230 = _hc2[35]*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t232 = (0.1e1 / 0.12e2)*_t221;
  const double _t233 = _t73*_t79;
  const double _t234 = _hc3[5]*_t227;
  const double _t236 = _t72*_t75;
  const double _t237 = _hc2[35]*_t72;
  const double _t238 = _t116*_t118;
  const double _t242 = (0.1e1 / 0.4e1)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t247 = _hc4[5]*_hc5[9];
  const double _t252 = _hc3[5]*_t246;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t253 = _hc4[9]*_hc5[9];
  const double _t254 = 0.2e1*_t8;
  const double _t256 = 0.4e1*_t173;
  const double _t257 = 0.2e1*_t9;
  const double _t260 = _t11*_t171;
  const double _t262 = _t12*_t171;
  const double _t265 = 0.4e1*_t177;
  const double _t266 = _hc3[9]*_t246;
  const double _t283 = _t11*_t183;
  const double _t285 = _t12*_t183;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _hc4[5]*_t229;
  const double _t289 = 0.2e1*_t230;
  const double _t291 = _hc5[0]*_t244;
  const double _t292 = 0.2e1*_t223;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = _hc5[10]*_t3;
  const double _t298 = _hc4[9]*_t229;
  const double _t299 = _hc4[9]*_t237;
  const double _t300 = _hc5[5]*_t75;
  const double _t302 = _hc2[55]*_hc5[0];
  const double _t303 = _t124*_t202;
  const double _t304 = _t128*_t203;
  const double _t305 = _hc2[35]*_hc5[5];
  const double _t306 = _t169*_t73;
  const double _t308 = _hc3[5]*_t296;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t309 = _t67*_t69;
  const double _t310 = _hc2[35]*_hc4[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t311 = _t124*_t244;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t313 = _t28*_t312;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t314 = _t128*_t244;
  const double _t330 = _hc4[5]*_hc5[12];
  const double _t342 = _hc3[5]*_t329;
  const double _t353 = (0.1e1 / 0.2e1)*_t228;
  const double _t354 = _hc2[55]*_hc4[5];
  const double _t356 = _hc4[9]*_t244;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t383 = _hc4[5]*_hc5[15];
  const double _t384 = _hc3[5]*_t382;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t385 = _hc4[9]*_hc5[15];
  const double _t386 = _hc3[9]*_t382;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t387 = _hc4[12]*_hc5[15];
  const double _t388 = _hc3[12]*_t382;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t391 = _hc5[16]*_t3;
  const double _t392 = _hc3[5]*_t390;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t393 = _hc4[9]*_t391;
  const double _t394 = _hc3[9]*_t390;
  const double _t398 = _hc5[17]*_t67;
  const double _t399 = (0.1e1 / 0.12e2)*_t398;
  const double _t400 = _hc3[5]*_t397;
  const double _t401 = _hc5[16]*_t312;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t406 = _hc4[5]*_hc5[19];
  const double _t407 = _hc3[5]*_t405;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t408 = _hc4[9]*_hc5[19];
  const double _t409 = _hc3[9]*_t405;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t410 = _hc2[35]*_hc5[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t415 = _hc5[20]*_t3;
  const double _t416 = _hc4[5]*_t391;
  const double _t417 = _hc5[15]*_t75;
  const double _t418 = _t382*_t73;
  const double _t419 = _hc3[5]*_t414;
  const double _t426 = _hc4[5]*_hc5[22];
  const double _t427 = _hc3[5]*_t425;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t437 = _hc4[5]*_hc5[25];
  const double _t438 = _hc3[5]*_t436;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t439 = _hc4[9]*_hc5[25];
  const double _t440 = _hc3[9]*_t436;
  const double _t445 = _hc5[26]*_t3;
  const double _t446 = _hc3[5]*_t444;
  const double _t453 = _hc4[5]*_hc5[28];
  const double _t454 = _hc3[5]*_t452;
  const double _t464 = _hc4[5]*_hc5[31];
  const double _t465 = _hc3[5]*_t463;
#endif

  const double f = _hc1[0]*_hc3[0] + _hc4[0]*_hc5[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t5 + _hc2[1]*_t6;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t7*_t8 + _t7*_t9;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t10*_t11 + _t10*_t12;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = _t13*_t14 + _t13*_t15;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc2[5]*_t5 + _hc2[5]*_t6;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t16*_t8 + _t16*_t9;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t11*_t17 + _t12*_t17;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _t14*_t18 + _t15*_t18;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t19*_t8 + _t19*_t9;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t11*_t20 + _t12*_t20;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _t14*_t21 + _t15*_t21;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _t11*_t22 + _t12*_t22;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _t14*_t23 + _t15*_t23;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = _t14*_t24 + _t15*_t24;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = 0;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = 0;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = 0;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = 0;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = 0;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = 0;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = 0;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = 0;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = 0;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = 0;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = 0;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = 0;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = 0;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = 0;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = 0;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = 0;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = 0;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = 0;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = 0;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = 0;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = 0;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = 0;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = 0;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = 0;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = 0;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = 0;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = 0;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = 0;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = 0;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = 0;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = 0;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = 0;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = 0;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = 0;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = 0;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = 0;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = 0;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = 0;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = 0;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = 0;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[0]*_t27 + _hc3[0]*_t25 + _hc5[0]*_t28 + _hc5[1]*_t26;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc1[0]*_t34 + _hc2[1]*_t29 + _hc5[0]*_t37 + _t30*_t31;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc1[0]*_t42 + _hc5[0]*_t45 + _t38*_t7 + _t39*_t7;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc1[0]*(_t10*_t48 + _t10*_t49) + _hc5[0]*(_t10*_t50 + _t10*_t51) + _t10*_t46 + _t10*_t47;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc1[0]*_t53 + _hc2[5]*_t29 + _hc5[0]*_t54 + _t31*_t52;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc1[0]*_t56 + _hc5[0]*_t58 + _t16*_t38 + _t16*_t39;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _hc1[0]*(_hc2[5]*_t59 + _t17*_t49) + _hc5[0]*(_hc2[5]*_t60 + _t17*_t51) + _t17*_t46 + _t17*_t47;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _hc1[0]*_t61 + _hc5[0]*_t62 + _t19*_t38 + _t19*_t39;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _hc1[0]*(_hc2[1]*_t63 + _t20*_t49) + _hc5[0]*(_hc2[1]*_t64 + _t20*_t51) + _t20*_t46 + _t20*_t47;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc1[0]*(_t22*_t48 + _t22*_t49) + _hc5[0]*(_t22*_t50 + _t22*_t51) + _t22*_t46 + _t22*_t47;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = 0;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = 0;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = 0;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = 0;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = 0;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = 0;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = 0;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = 0;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = 0;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = 0;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = 0;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = 0;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = 0;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = 0;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[0]*_t74 + _hc3[0]*_t66 + _hc5[0]*_t76 + _t25*_t70 + _t28*_t72 + _t68*_t69;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc1[0]*_t84 + _hc2[1]*_t77 + _hc5[0]*_t89 + _t30*_t78 + _t34*_t79 + _t37*_t72;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _hc1[0]*(_hc2[15]*_t93 + _t3*(_t7*_t94 + _t7*_t95) + _t7*_t92) + _hc5[0]*(_hc2[15]*_t97 + _t3*(_t7*_t98 + _t7*_t99) + _t7*_t96) + _t42*_t79 + _t45*_t72 + _t7*_t90 + _t7*_t91;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc1[0]*_t101 + _hc2[5]*_t77 + _hc5[0]*_t103 + _t52*_t78 + _t53*_t79 + _t54*_t72;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _hc1[0]*(_hc2[15]*_t106 + _hc2[5]*_t104 + _t3*(_hc2[5]*_t107 + _t16*_t95)) + _hc5[0]*(_hc2[15]*_t110 + _hc2[5]*_t108 + _t3*(_hc2[5]*_t111 + _t16*_t99)) + _t16*_t90 + _t16*_t91 + _t56*_t79 + _t58*_t72;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _hc1[0]*(_hc2[15]*_t112 + _t19*_t92 + _t3*(_t19*_t94 + _t19*_t95)) + _hc5[0]*(_hc2[15]*_t113 + _t19*_t96 + _t3*(_t19*_t98 + _t19*_t99)) + _t19*_t90 + _t19*_t91 + _t61*_t79 + _t62*_t72;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = 0;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = 0;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = 0;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = 0;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = 0;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[0]*_t127 + _hc3[0]*_t115 + _hc5[0]*_t131 + _t117*_t118 + _t119*_t66 + _t120*_t28 + _t121*_t25 + _t122*_t76;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc1[0]*(_hc2[15]*_t138 + _t123*_t81 + _t3*(_hc2[1]*_t139 + _hc2[15]*_t137 + _t3*(_hc2[1]*_t140 + _hc2[1]*_t141))) + _hc2[1]*_t132 + _hc5[0]*(_hc2[15]*_t144 + _t123*_t86 + _t3*(_hc2[1]*_t145 + _hc2[15]*_t143 + _t3*(_hc2[1]*_t146 + _hc2[1]*_t147))) + _t120*_t37 + _t122*_t89 + _t133*_t30 + _t134*_t34 + _t135*_t84;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc1[0]*(_hc2[15]*_t151 + _t100*_t123 + _t3*(_hc2[15]*_t150 + _hc2[5]*_t139 + _t3*(_hc2[5]*_t140 + _hc2[5]*_t141))) + _hc2[5]*_t132 + _hc2[5]*_t148 + _hc5[0]*(_hc2[15]*_t154 + _t102*_t123 + _t3*(_hc2[15]*_t153 + _hc2[5]*_t145 + _t3*(_hc2[5]*_t146 + _hc2[5]*_t147))) + _t101*_t135 + _t103*_t122 + _t120*_t54 + _t134*_t53;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = 0;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4]*_hc3[0] + _hc1[0]*(_hc2[15]*_t162 + _t126*_t156 + _t3*(_hc2[15]*_t161 + _t123*_t125 + _t3*(_hc2[15]*_t160 + _hc2[25]*_hc3[7] + _t3*(_hc2[15]*_hc3[8] + _hc3[4]*_t3)))) + (0.1e1 / 0.144e3)*_hc4[0]*_hc5[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI) + _hc5[0]*(_hc2[15]*_t168 + _t130*_t156 + _t3*(_hc2[15]*_t167 + _t123*_t129 + _t3*(_hc2[15]*_t166 + _hc2[25]*_hc4[7] + _t3*(_hc2[15]*_hc4[8] + _hc4[4]*_t3)))) + 0.4e1*_t115*_t27 + (0.1e1 / 0.6e1)*_t117*_t28 + 0.4e1*_t127*_t25 + (0.2e1 / 0.3e1)*_t131*_t71 + _t155*_t68 + 0.6e1*_t66*_t74;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[35]*_t5 + _hc2[35]*_t6 + _hc3[0]*_t169 + _hc4[0]*_hc5[5];
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc2[1]*_t170 + _hc2[1]*_t172 + _hc2[36]*_t5 + _hc2[36]*_t6 + _t171*_t8 + _t171*_t9;
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _t11*_t176 + _t12*_t176 + _t173*_t7 + _t175*_t8 + _t175*_t9 + _t177*_t7;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _t10*_t178 + _t10*_t182 + _t11*_t181 + _t12*_t181 + _t14*_t179 + _t15*_t179;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc2[39]*_t5 + _hc2[39]*_t6 + _hc2[5]*_t170 + _hc2[5]*_t172 + _t183*_t8 + _t183*_t9;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _t11*_t186 + _t12*_t186 + _t16*_t173 + _t16*_t177 + _t184*_t8 + _t184*_t9 + _t185*_t8 + _t185*_t9;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _t11*_t187 + _t11*_t188 + _t12*_t187 + _t12*_t188 + _t14*_t189 + _t15*_t189 + _t17*_t178 + _t17*_t182;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _t11*_t192 + _t12*_t192 + _t173*_t19 + _t177*_t19 + _t191*_t8 + _t191*_t9;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _t11*_t193 + _t11*_t194 + _t12*_t193 + _t12*_t194 + _t14*_t195 + _t15*_t195 + _t178*_t20 + _t182*_t20;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _t11*_t198 + _t12*_t198 + _t14*_t196 + _t15*_t196 + _t178*_t22 + _t182*_t22;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = 0;
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = 0;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = 0;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = 0;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = 0;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = 0;
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = 0;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = 0;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = 0;
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = 0;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = 0;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = 0;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = 0;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = 0;
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = 0;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = 0;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = 0;
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = 0;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = 0;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[35]*_t199 + _hc2[35]*_t29 + _hc3[0]*_t201 + _hc5[5]*_t28 + _hc5[6]*_t26 + _t169*_t27 + _t202*_t73 + _t203*_t75;
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc2[1]*_t205 + _hc2[36]*_t199 + _hc2[36]*_t206 + _hc2[36]*_t207 + _hc2[36]*_t29 + _hc5[5]*_t37 + _t169*_t34 + _t171*_t38 + _t171*_t39 + _t202*_t81 + _t203*_t86 + _t204*_t30;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc5[5]*_t45 + _t169*_t42 + _t175*_t38 + _t176*_t46 + _t176*_t47 + _t202*_t93 + _t203*_t97 + _t208*_t209 + _t210*_t7 + _t211*_t7 + _t212*_t213 + _t214*_t215;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc2[39]*_t199 + _hc2[39]*_t206 + _hc2[39]*_t207 + _hc2[39]*_t29 + _hc2[5]*_t205 + _hc5[5]*_t54 + _t100*_t202 + _t102*_t203 + _t169*_t53 + _t183*_t38 + _t183*_t39 + _t204*_t52;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc5[5]*_t58 + _t100*_t212 + _t102*_t214 + _t106*_t202 + _t110*_t203 + _t16*_t210 + _t16*_t211 + _t169*_t56 + _t184*_t38 + _t184*_t39 + _t185*_t38 + _t185*_t39 + _t186*_t46 + _t186*_t47 + _t216*_t81 + _t217*_t86;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc5[5]*_t62 + _t112*_t202 + _t113*_t203 + _t169*_t61 + _t19*_t210 + _t19*_t211 + _t191*_t38 + _t192*_t46 + _t192*_t47 + _t209*_t218 + _t216*_t219 + _t217*_t220;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = 0;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = 0;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = 0;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = 0;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = 0;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[35]*_t222 + _hc2[35]*_t77 + _hc3[0]*_t227 + _hc5[5]*_t76 + _t126*_t202 + _t130*_t203 + _t169*_t74 + _t221*_t69 + _t223*_t79 + _t229*_t28 + _t230*_t72 + _t231*_t27;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc2[1]*_t234 + _hc2[36]*_t222 + _hc2[36]*_t233 + _hc2[36]*_t236 + _hc2[36]*_t77 + _hc5[5]*_t89 + _t126*_t212 + _t130*_t214 + _t138*_t202 + _t144*_t203 + _t169*_t84 + _t171*_t90 + _t171*_t91 + _t229*_t37 + _t231*_t34 + _t232*_t30 + _t235*_t81 + _t237*_t86;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc2[39]*_t222 + _hc2[39]*_t233 + _hc2[39]*_t236 + _hc2[39]*_t77 + _hc2[5]*_t234 + _hc5[5]*_t103 + _t100*_t235 + _t101*_t169 + _t102*_t237 + _t126*_t216 + _t130*_t217 + _t151*_t202 + _t154*_t203 + _t183*_t90 + _t183*_t91 + _t229*_t54 + _t231*_t53 + _t232*_t52;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = 0;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc2[35]*_t122*_t130 + _hc2[35]*_t126*_t135 + _hc2[35]*_t132 + _hc2[35]*_t148 + _hc3[0]*(_hc1[8]*_t114 + _t114*_t239 + _t240*_t241) + _hc5[5]*_t131 + _hc5[8]*_t238 + _t119*_t227 + _t120*_t230 + _t121*_t201 + _t127*_t169 + _t134*_t223 + _t155*_t228 + _t162*_t202 + _t168*_t203 + _t221*_t242;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[55]*_t5 + _hc2[55]*_t6 + _hc3[0]*_t246 + _hc4[0]*_hc5[9] + _t170*_t243 + _t172*_t243 + _t244*_t8 + _t244*_t9;
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc2[1]*_t247 + _hc2[1]*_t252 + _hc2[56]*_t5 + _hc2[56]*_t6 + _t11*_t251 + _t12*_t251 + _t170*_t174 + _t172*_t174 + _t173*_t250 + _t177*_t250 + _t248*_t8 + _t248*_t9 + _t249*_t8 + _t249*_t9;
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _t11*_t259 + _t12*_t259 + _t14*_t264 + _t15*_t264 + _t178*_t263 + _t182*_t263 + _t208*_t256 + _t208*_t265 + _t253*_t7 + _t254*_t255 + _t255*_t257 + _t258*_t8 + _t258*_t9 + _t260*_t261 + _t261*_t262 + _t266*_t7;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc2[5]*_t247 + _hc2[5]*_t252 + _hc2[58]*_t5 + _hc2[58]*_t6 + _t11*_t270 + _t12*_t270 + _t170*_t190 + _t172*_t190 + _t173*_t269 + _t177*_t269 + _t267*_t8 + _t267*_t9 + _t268*_t8 + _t268*_t9;
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _t11*_t276 + _t11*_t277 + _t12*_t276 + _t12*_t277 + _t14*_t279 + _t15*_t279 + _t16*_t253 + _t16*_t266 + _t173*_t274 + _t173*_t275 + _t177*_t274 + _t177*_t275 + _t178*_t278 + _t182*_t278 + _t190*_t260 + _t190*_t262 + _t271*_t8 + _t271*_t9 + _t272*_t8 + _t272*_t9 + _t273*_t8 + _t273*_t9;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _t11*_t282 + _t12*_t282 + _t14*_t287 + _t15*_t287 + _t178*_t286 + _t182*_t286 + _t19*_t253 + _t19*_t266 + _t218*_t256 + _t218*_t265 + _t254*_t280 + _t257*_t280 + _t281*_t8 + _t281*_t9 + _t283*_t284 + _t284*_t285;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = 0;
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = 0;
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = 0;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = 0;
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = 0;
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[35]*_t288 + _hc2[55]*_t199 + _hc2[55]*_t206 + _hc2[55]*_t207 + _hc2[55]*_t29 + _hc3[0]*_t296 + _hc5[10]*_t26 + _hc5[5]*_t289 + _hc5[9]*_t28 + _t124*_t290 + _t128*_t291 + _t169*_t292 + _t205*_t243 + _t244*_t38 + _t244*_t39 + _t246*_t27;
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc2[1]*_t308 + _hc2[36]*_t288 + _hc2[36]*_t299 + _hc2[56]*_t199 + _hc2[56]*_t206 + _hc2[56]*_t207 + _hc2[56]*_t29 + _hc5[9]*_t37 + _t136*_t290 + _t142*_t291 + _t171*_t298 + _t174*_t205 + _t174*_t300 + _t174*_t303 + _t174*_t304 + _t174*_t306 + _t211*_t250 + _t213*_t307 + _t215*_t305 + _t246*_t34 + _t248*_t38 + _t248*_t39 + _t249*_t38 + _t251*_t46 + _t251*_t47 + _t297*_t30 + _t301*_t81 + _t302*_t86;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc2[39]*_t288 + _hc2[39]*_t299 + _hc2[5]*_t308 + _hc2[58]*_t199 + _hc2[58]*_t206 + _hc2[58]*_t207 + _hc2[58]*_t29 + _hc5[9]*_t54 + _t100*_t301 + _t102*_t302 + _t149*_t290 + _t152*_t291 + _t183*_t298 + _t190*_t205 + _t190*_t300 + _t190*_t303 + _t190*_t304 + _t190*_t306 + _t211*_t269 + _t219*_t307 + _t220*_t305 + _t246*_t53 + _t267*_t38 + _t267*_t39 + _t268*_t38 + _t270*_t46 + _t270*_t47 + _t297*_t52;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = 0;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc2[55]*_t222 + _hc2[55]*_t233 + _hc2[55]*_t236 + _hc2[55]*_t77 + _hc3[0]*(_hc0[5]*_t316 + _hc0[5]*_t319 + 0.2e1*_hc0[6]*_t293 + _hc0[6]*_t318 + _hc1[11]*_t65 + _t225*_t315 + _t317*_t65) + _hc5[10]*_t313 + _hc5[11]*_t309 + _hc5[5]*_t130*_t243 + _hc5[9]*_t76 + _t126*_t169*_t243 + _t126*_t301 + _t130*_t302 + _t159*_t290 + _t165*_t291 + 0.4e1*_t201*_t223 + (0.1e1 / 0.6e1)*_t221*_t310 + (0.2e1 / 0.3e1)*_t228*_t230 + _t234*_t243 + _t244*_t90 + _t244*_t91 + _t246*_t74 + _t296*_t70 + _t311*_t79 + _t314*_t72;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[65]*_t5 + _hc2[65]*_t6 + _hc3[0]*_t329 + _hc4[0]*_hc5[12] + _t11*_t322 + _t12*_t322 + _t170*_t321 + _t172*_t321 + _t173*_t324 + _t177*_t324 + _t247*_t320 + _t252*_t320 + _t323*_t8 + _t323*_t9;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc2[1]*_t330 + _hc2[1]*_t342 + _hc2[66]*_t5 + _hc2[66]*_t6 + _t11*_t340 + _t12*_t340 + _t14*_t339 + _t15*_t339 + _t170*_t331 + _t172*_t331 + _t173*_t336 + _t173*_t338 + _t177*_t336 + _t177*_t338 + _t178*_t341 + _t180*_t247 + _t180*_t252 + _t182*_t341 + _t253*_t335 + _t260*_t321 + _t262*_t321 + _t266*_t335 + _t332*_t8 + _t332*_t9 + _t333*_t8 + _t333*_t9 + _t334*_t8 + _t334*_t9;
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc2[5]*_t330 + _hc2[5]*_t342 + _hc2[67]*_t5 + _hc2[67]*_t6 + _t11*_t351 + _t12*_t351 + _t14*_t350 + _t15*_t350 + _t170*_t343 + _t172*_t343 + _t173*_t347 + _t173*_t349 + _t177*_t347 + _t177*_t349 + _t178*_t352 + _t182*_t352 + _t197*_t247 + _t197*_t252 + _t253*_t348 + _t266*_t348 + _t283*_t321 + _t285*_t321 + _t344*_t8 + _t344*_t9 + _t345*_t8 + _t345*_t9 + _t346*_t8 + _t346*_t9;
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = 0;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc1[0]*_t157*_t322 + _hc2[65]*_t199 + _hc2[65]*_t206 + _hc2[65]*_t207 + _hc2[65]*_t29 + _hc3[0]*(_hc0[1]*_hc1[13] + _hc0[1]*_t357 + _hc0[10]*_hc1[6] + _hc0[10]*_t326 + _hc0[13]*_hc1[1] + _hc0[5]*_t358 + _hc0[5]*_t360 + _hc0[5]*_t362 + _hc0[6]*_hc1[10] + _hc0[6]*_t325 + _hc0[6]*_t328 + _hc0[9]*_t293 + _hc0[9]*_t318) + _hc4[9]*_t122*_t355 + _hc5[0]*_t163*_t322 + (0.1e1 / 0.2e1)*_hc5[10]*_t2*_t310 + _hc5[12]*_t28 + _hc5[13]*_t26 + 0.3e1*_hc5[5]*_t314 + 0.3e1*_hc5[9]*_t230 + 0.3e1*_t169*_t311 + _t205*_t321 + _t211*_t324 + 0.3e1*_t223*_t246 + _t27*_t329 + _t300*_t321 + _t303*_t321 + _t304*_t321 + _t306*_t321 + _t308*_t320 + _t322*_t46 + _t322*_t47 + _t323*_t38 + _t353*_t354 + _t353*_t356;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc2[69]*_t5 + _hc2[69]*_t6 + _hc3[0]*(_hc0[12]*_hc1[6] + _hc0[12]*_t374 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t373 + _hc0[5]*_t377 + _hc0[5]*_t381 + _hc0[9]*_hc1[10] + _hc0[9]*_t378 + _hc1[14] + _t325*_t375) + _hc4[0]*_hc5[14] + _t11*_t372 + _t12*_t372 + _t14*_t366 + _t15*_t366 + _t170*_t365 + _t172*_t365 + _t173*_t368 + _t177*_t368 + _t178*_t371 + _t182*_t371 + _t247*_t364 + _t252*_t364 + _t253*_t370 + _t266*_t370 + _t330*_t363 + _t342*_t363 + _t367*_t8 + _t367*_t9 + _t369*_t8 + _t369*_t9;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[0]*_t382 + _hc4[0]*_hc5[15];
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc2[1]*_t383 + _hc2[1]*_t384;
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t385*_t7 + _t386*_t7;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _t10*_t387 + _t10*_t388;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc2[5]*_t383 + _hc2[5]*_t384;
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t16*_t385 + _t16*_t386;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _t17*_t387 + _t17*_t388;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _t19*_t385 + _t19*_t386;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _t20*_t387 + _t20*_t388;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _t22*_t387 + _t22*_t388;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = 0;
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = 0;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = 0;
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = 0;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = 0;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = 0;
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = 0;
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = 0;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = 0;
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = 0;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = 0;
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = 0;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = 0;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = 0;
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = 0;
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = 0;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = 0;
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = 0;
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = 0;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc3[0]*_t390 + _hc5[15]*_t28 + _hc5[16]*_t26 + _t27*_t382;
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc2[1]*_t392 + _hc5[15]*_t37 + _t30*_t391 + _t34*_t382;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _hc5[15]*_t45 + _t382*_t42 + _t393*_t7 + _t394*_t7;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc2[5]*_t392 + _hc5[15]*_t54 + _t382*_t53 + _t391*_t52;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _hc5[15]*_t58 + _t16*_t393 + _t16*_t394 + _t382*_t56;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _hc5[15]*_t62 + _t19*_t393 + _t19*_t394 + _t382*_t61;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = 0;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = 0;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = 0;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = 0;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = 0;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc3[0]*_t397 + _hc5[15]*_t76 + _hc5[16]*_t313 + _hc5[17]*_t309 + _t382*_t74 + _t390*_t70;
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc2[1]*_t400 + _hc5[15]*_t89 + _t30*_t399 + _t34*_t402 + _t37*_t401 + _t382*_t84;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc2[5]*_t400 + _hc5[15]*_t103 + _t101*_t382 + _t399*_t52 + _t401*_t54 + _t402*_t53;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = 0;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc3[0]*(_hc1[18]*_t114 + _t114*_t403 + _t241*_t404) + _hc5[15]*_t131 + _hc5[16]*_t155*_t2 + _hc5[18]*_t238 + _t119*_t397 + _t121*_t390 + _t127*_t382 + _t242*_t398;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[35]*_t383 + _hc2[35]*_t384 + _hc3[0]*_t405 + _hc4[0]*_hc5[19];
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc2[1]*_t406 + _hc2[1]*_t407 + _hc2[36]*_t383 + _hc2[36]*_t384 + _t171*_t385 + _t171*_t386;
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _t175*_t385 + _t175*_t386 + _t176*_t387 + _t176*_t388 + _t408*_t7 + _t409*_t7;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc2[39]*_t383 + _hc2[39]*_t384 + _hc2[5]*_t406 + _hc2[5]*_t407 + _t183*_t385 + _t183*_t386;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _t16*_t408 + _t16*_t409 + _t184*_t385 + _t184*_t386 + _t185*_t385 + _t185*_t386 + _t186*_t387 + _t186*_t388;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _t19*_t408 + _t19*_t409 + _t191*_t385 + _t191*_t386 + _t192*_t387 + _t192*_t388;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = 0;
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = 0;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = 0;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = 0;
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = 0;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc2[35]*_t392 + _hc3[0]*_t414 + _hc5[19]*_t28 + _hc5[20]*_t26 + _t27*_t405 + _t310*_t391 + _t410*_t75 + _t411*_t73;
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc2[1]*_t419 + _hc2[36]*_t392 + _hc2[36]*_t416 + _hc2[36]*_t417 + _hc2[36]*_t418 + _hc5[19]*_t37 + _t171*_t393 + _t171*_t394 + _t30*_t415 + _t34*_t405 + _t410*_t86 + _t411*_t81;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc2[39]*_t392 + _hc2[39]*_t416 + _hc2[39]*_t417 + _hc2[39]*_t418 + _hc2[5]*_t419 + _hc5[19]*_t54 + _t100*_t411 + _t102*_t410 + _t183*_t393 + _t183*_t394 + _t405*_t53 + _t415*_t52;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc2[35]*_t400 + _hc3[0]*(_hc0[15]*_t319 + _hc0[16]*_t318 + _hc1[21]*_t65 + _t225*_t420 + _t225*_t421 + _t422*_t65 + _t423*_t65) + _hc5[19]*_t76 + _hc5[20]*_t313 + _hc5[21]*_t309 + _t126*_t411 + _t130*_t410 + _t223*_t402 + _t230*_t401 + _t310*_t399 + _t405*_t74 + _t414*_t70;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[55]*_t383 + _hc2[55]*_t384 + _hc3[0]*_t425 + _hc4[0]*_hc5[22] + _t243*_t406 + _t243*_t407 + _t244*_t385 + _t244*_t386;
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc2[1]*_t426 + _hc2[1]*_t427 + _hc2[56]*_t383 + _hc2[56]*_t384 + _t174*_t406 + _t174*_t407 + _t248*_t385 + _t248*_t386 + _t249*_t385 + _t249*_t386 + _t250*_t408 + _t250*_t409 + _t251*_t387 + _t251*_t388;
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc2[5]*_t426 + _hc2[5]*_t427 + _hc2[58]*_t383 + _hc2[58]*_t384 + _t190*_t406 + _t190*_t407 + _t267*_t385 + _t267*_t386 + _t268*_t385 + _t268*_t386 + _t269*_t408 + _t269*_t409 + _t270*_t387 + _t270*_t388;
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = 0;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc2[55]*_t392 + _hc2[55]*_t417 + _hc2[55]*_t418 + _hc3[0]*(_hc0[1]*_hc1[23] + _hc0[1]*_t428 + _hc0[1]*_t430 + _hc0[10]*_hc1[16] + _hc0[15]*_t362 + _hc0[16]*_t328 + _hc0[19]*_t318 + _hc0[20]*_t326 + _hc0[23]*_hc1[1] + _hc0[5]*_t429 + _hc0[5]*_t431 + _hc0[6]*_hc1[20] + _hc0[6]*_t424) + _hc5[15]*_t314 + _hc5[19]*_t289 + _hc5[20]*_t310*_t312 + _hc5[22]*_t28 + _hc5[23]*_t26 + _t243*_t419 + _t244*_t394 + _t27*_t425 + _t292*_t405 + _t311*_t382 + _t354*_t391 + _t356*_t391;
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc2[65]*_t383 + _hc2[65]*_t384 + _hc3[0]*(_hc0[12]*_hc1[16] + _hc0[15]*_t381 + _hc0[19]*_t378 + _hc0[22]*_t374 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t432 + _hc0[5]*_t434 + _hc0[9]*_hc1[20] + _hc1[24] + _t375*_t424) + _hc4[0]*_hc5[24] + _t320*_t426 + _t320*_t427 + _t321*_t406 + _t321*_t407 + _t322*_t387 + _t322*_t388 + _t323*_t385 + _t323*_t386 + _t324*_t408 + _t324*_t409;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[0]*_t436 + _hc4[0]*_hc5[25];
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc2[1]*_t437 + _hc2[1]*_t438;
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _t439*_t7 + _t440*_t7;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc2[5]*_t437 + _hc2[5]*_t438;
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _t16*_t439 + _t16*_t440;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _t19*_t439 + _t19*_t440;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = 0;
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = 0;
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = 0;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = 0;
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = 0;
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc3[0]*_t444 + _hc5[25]*_t28 + _hc5[26]*_t26 + _t27*_t436;
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc2[1]*_t446 + _hc5[25]*_t37 + _t30*_t445 + _t34*_t436;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc2[5]*_t446 + _hc5[25]*_t54 + _t436*_t53 + _t445*_t52;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = 0;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc3[0]*(_hc0[15]*_t448 + _hc0[15]*(_t225*_t404 + _t403*_t65 + _t448) + 0.2e1*_hc0[16]*_t441 + _hc0[16]*_t450 + _hc1[27]*_t65 + _t225*_t447 + _t449*_t65) + _hc5[25]*_t76 + _hc5[26]*_t313 + _hc5[27]*_t309 + _t436*_t74 + _t444*_t70;
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[35]*_t437 + _hc2[35]*_t438 + _hc3[0]*_t452 + _hc4[0]*_hc5[28];
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc2[1]*_t453 + _hc2[1]*_t454 + _hc2[36]*_t437 + _hc2[36]*_t438 + _t171*_t439 + _t171*_t440;
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc2[39]*_t437 + _hc2[39]*_t438 + _hc2[5]*_t453 + _hc2[5]*_t454 + _t183*_t439 + _t183*_t440;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = 0;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc2[35]*_t446 + _hc3[0]*(_hc0[1]*_hc1[29] + _hc0[1]*_t455 + _hc0[1]*_t456 + _hc0[15]*_t431 + _hc0[15]*(_hc0[1]*_t422 + _hc0[15]*_t361 + _hc0[16]*_t327 + _t420 + _t431) + _hc0[16]*_t424 + _hc0[16]*_t451 + _hc0[19]*_t441 + _hc0[19]*_t443 + _hc0[20]*_hc1[16] + _hc0[20]*_t435 + _hc0[25]*_t295 + _hc0[26]*_t245 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26]) + _hc5[25]*_t230 + _hc5[28]*_t28 + _hc5[29]*_t26 + _t223*_t436 + _t27*_t452 + _t310*_t445;
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc2[55]*_t437 + _hc2[55]*_t438 + _hc3[0]*(_hc0[15]*_t434 + _hc0[15]*(_hc0[15]*_t380 + _t327*_t458 + _t428 + _t434) + _hc0[22]*_hc1[16] + _hc0[22]*_t435 + _hc0[25]*_t328 + _hc0[28]*_t326 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t457 + _hc0[9]*_hc1[26] + _hc1[30] + _t424*_t458 + _t451*_t458) + _hc4[0]*_hc5[30] + _t243*_t453 + _t243*_t454 + _t244*_t439 + _t244*_t440;
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[0]*_t463 + _hc4[0]*_hc5[31];
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc2[1]*_t464 + _hc2[1]*_t465;
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc2[5]*_t464 + _hc2[5]*_t465;
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = 0;
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc3[0]*(_hc0[1]*_hc1[32] + _hc0[1]*_t467 + _hc0[15]*_t466 + _hc0[15]*_t469 + _hc0[15]*(_hc0[1]*_t449 + _hc0[15]*(_hc0[1]*_t403 + _t404 + _t468) + _hc0[16]*_t461 + _t447 + _t469) + _hc0[16]*_hc1[26] + _hc0[16]*_t459 + _hc0[16]*_t462 + _hc0[25]*_t441 + _hc0[25]*_t450 + _hc0[26]*_hc1[16] + _hc0[26]*_t460 + _hc0[32]*_hc1[1]) + _hc5[31]*_t28 + _hc5[32]*_t26 + _t27*_t463;
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc2[35]*_t464 + _hc2[35]*_t465 + _hc3[0]*(_hc0[15]*_t457 + _hc0[15]*_t470 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t379 + _t422 + _t433) + _hc0[19]*_t461 + _hc0[25]*_t327 + _t455 + _t470) + _hc0[19]*_hc1[26] + _hc0[19]*_t459 + _hc0[19]*_t462 + _hc0[25]*_t424 + _hc0[28]*_hc1[16] + _hc0[28]*_t460 + _hc0[31]*_t245 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _t451*_t471) + _hc4[0]*_hc5[33];
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc3[0]*(_hc0[15]*_hc1[32] + _hc0[15]*_t472 + _hc0[15]*_t474 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t403) + _t449 + _t473) + _t461*_t471 + _t467 + _t474) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t462 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t435 + _hc0[34]*_hc1[1] + _hc1[34] + _t459*_t471) + _hc4[0]*_hc5[34];
  out[329] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void rmggac_w1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  const double _t1 = xc_expm1(-32.163648644302206*_hc0[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = 32.163648644302206*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]))*_t2;
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t3 + 1034.5002941141231*_t4;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -33273.303982313948*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2 + 3103.5008823423696*_hc0[1]*_hc0[2]*_t2 - _hc0[3]*_t3;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 1070190.8585222072*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2 + 4138.0011764564924*_hc0[1]*_hc0[3]*_t2 + 3103.5008823423696*((_hc0[2]) * (_hc0[2]))*_t2 - 199639.82389388367*_hc0[2]*_t4 - _hc0[4]*_t3;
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

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = _hc0[1]*_t2 + _t5*t;
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4 + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc0[6]*_t10;
  const double _t69 = 0.4e1*t;
  const double _t70 = _hc0[5]*_t19;
  const double _t71 = _hc0[5]*_t45;
  const double _t72 = _t1*_t19;
  const double _t73 = _hc0[6]*_t1;
  const double _t74 = (0.1e1 / 0.2e1)*_t45;
  const double _t75 = _t14*_t67;
  const double _t76 = (0.1e1 / 0.4e1)*_t75;
  const double _t77 = _t35*_t67;
  const double _t78 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = 0.6e1*t;
  const double _t80 = _t45*t;
  const double _t81 = _hc0[5]*t;
  const double _t82 = _hc0[5]*_t79;
  const double _t83 = _t14*_t17;
  const double _t84 = (0.3e1 / 0.2e1)*_t81;
  const double _t85 = 0.3e1*_t73;
  const double _t86 = (0.3e1 / 0.4e1)*_t73;
  const double _t87 = _t53*_t67;
  const double _t88 = _t60*_t67;
  const double _t89 = _t20*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t67*_t90;
  const double _t92 = _t36*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = ((_hc0[5]) * (_hc0[5]));
  const double _t94 = _t14*_t93;
  const double _t95 = (t * t * t * t);
  const double _t96 = 0.5e1*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _t14*_t95;
  const double _t98 = 0.10e2*_t97;
  const double _t99 = _hc0[5]*_hc0[6];
  const double _t100 = (t * t * t);
  const double _t101 = _hc0[9]*_t1;
  const double _t102 = _t35*_t93;
  const double _t103 = _t93*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _t100*_t14;
  const double _t105 = _t35*_t95;
  const double _t106 = _t93*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = 0.15e2*_t97;
  const double _t108 = _hc0[5]*_hc0[9];
  const double _t109 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t110 = _t109*_t22;
  const double _t111 = pow(t, 0.6e1);
  const double _t112 = 0.45e2*_t111;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _t109*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t64;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.2e1*_hc0[6]*_t72 + _hc0[7]*_t64 - _t17*_t76 - _t20*_t77 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t78 + _t68*_t69 + _t69*_t70 - _t71*t - _t73*_t74;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.12e2*_hc0[6]*_t19*t - 0.3e1*_hc0[6]*_t80 - 0.3e1 / 0.4e1*_hc0[7]*_t1*_t45 + _hc0[7]*_t10*_t79 + 0.3e1*_hc0[7]*_t72 + _hc0[8]*_t64 - _t14*_t50*_t73 - 0.1e1 / 0.4e1*_t17*_t88 + _t18*_t63*_t67 - _t24*_t76 - _t27*_t38*_t92 + _t27*_t87 + (0.3e1 / 0.16e2)*_t28*_t73 + (0.3e1 / 0.8e1)*_t28*_t81 - _t30*_t77 + 0.2e1*_t31*_t77 - _t38*_t42*_t92 + _t42*_t87 - _t43*_t67 + _t44*_t75 + _t47*_t88 + _t49*_t82 + _t49*_t85 + _t54*_t67 + _t55*_t82 + _t55*_t85 - _t56*_t84 - _t56*_t86 - _t57*_t91 + _t58*_t91 - _t59*_t89 - _t61*_t84 - _t61*_t86 + _t62*_t91 - _t63*_t89 + 0.6e1*_t68 + 0.6e1*_t70 - 0.3e1 / 0.2e1*_t71 - _t83*_t84;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t8*_t9 - _t94*_t96;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t - 0.20e2*_t100*_t94 + _t101*_t19 - _t101*_t32 - _t102*_t96 + (0.5e1 / 0.4e1)*_t103*_t90 - _t98*_t99;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t1*_t74 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t21*_t6*_t9*_t95 - _hc0[5]*_hc0[7]*_t98 - ((_hc0[6]) * (_hc0[6]))*_t98 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t80 - 0.60e2*_t1*_t94 - 0.40e2*_t100*_t102 + 0.10e2*_t100*_t21*_t6*_t9*_t93 - _t101*_t20*_t35 - _t101*_t78 - 0.1e1 / 0.4e1*_t101*_t83 - 0.5e1 / 0.16e2*_t103*_t52 - 0.80e2*_t104*_t99 - 0.20e2*_t105*_t99 - _t106*_t59 - _t106*_t63 + (0.5e1 / 0.4e1)*_t17*_t21*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t27*_t37*_t6*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t37*_t42*_t6*_t9*_t93*_t95;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t64 - _t107*_t108 + _t110*_t112;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[10]*_hc0[5]*_t107 - _hc0[12]*_t1*_t32 + _hc0[12]*_t65*t + _hc0[12]*_t72 + _hc0[13]*_t64 - _hc0[6]*_hc0[9]*_t107 + 0.135e3*_hc0[6]*_t111*_t22*_t93 - 0.60e2*_t104*_t108 - 0.15e2*_t105*_t108 + (0.15e2 / 0.4e1)*_t108*_t90*_t95 + 0.270e3*_t110*pow(t, 0.5e1) - 0.45e2 / 0.4e1*_t111*_t113*_t6 + _t112*_t113*_t42;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.20e2*_hc0[12]*_hc0[5]*_t97 + _hc0[14]*_t1*_t8*_t9 - 0.585e3*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t38*pow(t, 0.8e1) - ((_hc0[9]) * (_hc0[9]))*_t107 + 0.270e3*_hc0[9]*_t111*_t21*_t9*_t93;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_H1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  rmggac_w1_z0(p, rs, _hc0);
  double _hc1[15];
  scan_e0_one_minus_g_z0(p, rs, t, _hc1);
  const double _t1 = _hc0[0]*_hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.031091000000000001*_t3;
  const double _t5 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc1[1]) * (_hc1[1]));
  const double _t7 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = (0.1e1 / (_t2 * _t2));
  const double _t9 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = 0.093272999999999995*_t9;
  const double _t11 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = 0.124364*_hc1[1];
  const double _t15 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t16 = 0.18654599999999999*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[0]*_hc1[5];
  const double _t18 = _hc0[1]*_hc1[0];
  const double _t19 = _t17 + _t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[0]*_hc1[6];
  const double _t21 = _hc0[1]*_hc1[1];
  const double _t22 = _t20 + _t21;
  const double _t23 = 0.031091000000000001*_t19;
  const double _t24 = _t23*_t8;
  const double _t25 = _hc0[0]*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _hc0[0]*_hc1[7] + _hc0[1]*_hc1[2];
  const double _t27 = _t22*_t8;
  const double _t28 = _hc0[0]*_hc1[1];
  const double _t29 = 0.062182000000000001*_t28;
  const double _t30 = _t6*_t7;
  const double _t31 = _t13*_t19;
  const double _t32 = 0.062182000000000001*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _t28*_t8;
  const double _t34 = _hc0[0]*_hc1[2];
  const double _t35 = _t16*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc0[0]*_hc1[9];
  const double _t37 = _hc0[2]*_hc1[0];
  const double _t38 = 0.2e1*_hc0[1];
  const double _t39 = _hc1[5]*_t38 + _t36 + _t37;
  const double _t40 = -_t19;
  const double _t41 = _t40*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc0[0]*_hc1[10] + _hc0[2]*_hc1[1] + _hc1[6]*_t38;
  const double _t43 = _t39*_t8;
  const double _t44 = 0.031091000000000001*_t43;
  const double _t45 = 0.031091000000000001*_t41;
  const double _t46 = -_t22;
  const double _t47 = _t32*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.062182000000000001*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t13*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[0]*_t14;
  const double _t51 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = 0.3e1*_hc0[1];
  const double _t53 = 0.3e1*_hc0[2];
  const double _t54 = _hc0[0]*_hc1[12] + _hc0[3]*_hc1[0] + _hc1[5]*_t53 + _hc1[9]*_t52;
  const double _t55 = 0.062182000000000001*_t41;
  const double _t56 = -_t39;
  const double _t57 = -0.2e1*_t17 - 0.2e1*_t18;
  const double _t58 = _t23*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t32*_t56;
  const double _t60 = _t49*_t57;
  const double _t61 = _t23*_t57;
  const double _t62 = _t15*_t40;
  const double _t63 = 0.4e1*_hc0[1];
#endif

  const double f = 0.031091000000000001*xc_log1p(_t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.031091000000000001*_hc0[0]*_hc1[2]*_t3 - 0.031091000000000001*_t6*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc1[1]*_hc1[2]*_t10 + _hc1[3]*_t5 + 0.062182000000000001*_t11*_t12*_t13;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t16 + 0.031091000000000001*_hc0[0]*_hc1[4]*_t3 - ((_hc1[2]) * (_hc1[2]))*_t10 + 0.37309199999999998*_hc1[2]*_t12*_t13*_t6 - _hc1[3]*_t14*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc1[1]*_t25 + 0.031091000000000001*_t22*_t3;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc1[2]*_t25 + _t26*_t4 - _t27*_t29 + _t30*_t32;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.18654599999999999*_hc1[1]*_hc1[2]*_t13*_t19*_t7 - _hc1[3]*_t25 - _t11*_t12*_t35 + 0.18654599999999999*_t13*_t22*_t6*_t7 - 0.093272999999999995*_t26*_t33 - 0.093272999999999995*_t27*_t34 + 0.031091000000000001*_t3*(_hc0[0]*_hc1[8] + _hc0[1]*_hc1[3]);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t23*_t41 + _t39*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t22*_t45 + _t24*_t46 - _t28*_t44 - _t28*_t47 + _t4*_t42;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.062182000000000001*_t13*_t30*_t39 - _t22*_t51 - _t24*_t26 + _t26*_t45 + _t27*_t48 - _t29*_t42*_t8 + _t30*_t35*_t40 - _t31*_t46*_t50 - _t34*_t44 - _t34*_t47 + _t4*(_hc0[0]*_hc1[11] + _hc0[2]*_hc1[2] + _hc1[7]*_t38);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t24*_t56 + _t39*_t55 + _t4*_t54 + _t57*_t58;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t13*_t46*_t61 - 0.093272999999999995*_t19*_t28*_t57*_t62 + 0.031091000000000001*_t22*_t60 - _t24*_t42 + 0.031091000000000001*_t27*_t56 - _t28*_t59 - 0.031091000000000001*_t33*_t54 - _t39*_t51 + _t4*(_hc0[0]*_hc1[13] + _hc0[3]*_hc1[1] + _hc1[10]*_t52 + _hc1[6]*_t53) + _t42*_t55 + _t43*_t48 + _t58*(-0.2e1*_t20 - 0.2e1*_t21);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -_t24*_t54 + 0.093272999999999995*_t39*_t60 + _t4*(_hc0[0]*_hc1[14] + 0.6e1*_hc0[2]*_hc1[9] + 0.4e1*_hc0[3]*_hc1[5] + _hc0[4]*_hc1[0] + _hc1[12]*_t63) + 0.093272999999999995*_t41*_t54 + 0.093272999999999995*_t43*_t56 + _t57*_t59 + _t58*(-_hc1[5]*_t63 - 0.2e1*_t36 - 0.2e1*_t37) + _t61*_t62*(-0.3e1*_t17 - 0.3e1*_t18);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_eps1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[15];
  rmggac_H1_z0(p, rs, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1] + _hc1[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[6];
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[7];
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[8];
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2] + _hc1[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[10];
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[11];
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc1[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[13];
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[4] + _hc1[14];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rmggac_alpha_z0(const xc_func_type *p, double xt, double ts0, double ts1, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t2 = M_CBRT3*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.36e2)*POW_1_3(0.6e1)*_t1;
  const double _t4 = (0.5e1 / 0.18e2)*_t2;
#endif

  const double f = (0.5e1 / 0.9e1)*_t2*(-0.1e1 / 0.4e1*(xt * xt) + (0.1e1 / 0.4e1)*M_CBRT2*(ts0 + ts1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t3;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t3;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t4*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t4;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_RMGGAC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_rmggac.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_rmggac.c"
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.6e1)*_t10;
  const double _t12 = _t11*_t7;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13*ta;
  const double _t15 = 0.2e1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = _t14*_t15;
  double _hc0[15];
  scan_H0(p, _t4, _t12, _hc0);
  double _hc1[5];
  scan_eclda0(p, _t4, _hc1);
  double _hc2[35];
  rmggac_alpha_z0(p, _t7, _t16, _t16, _hc2);
  double _hc3[15];
  rmggac_f1(p, _hc2[0], _t12, _hc3);
  double _hc4[15];
  tp_z0(p, _t4, _t7, _hc4);
  double _hc5[15];
  rmggac_eps1_z0(p, _t4, _hc4[0], _hc5);
  double _hc6[15];
  rmggac_f2(p, _hc2[0], _t12, _hc6);
  const double _t17 = _hc0[0] + _hc1[0];
  const double _t18 = _hc3[0]*_t17 + _hc5[0]*_hc6[0];
  const double zk = _t18;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t19 = (0.1e1 / 0.6e1)*_t6;
  const double _t20 = _t19*_t3;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.4e1 / 0.3e1)*_t21;
  const double _t29 = (0.2e1 / 0.9e1)*_t21;
  const double _t30 = _t29*_t5;
  const double _t33 = _t10*_t30;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.10e2 / 0.3e1)*_t35;
  const double _t37 = _t14*_t36;
  const double _t43 = (0.1e1 / (_t5));
  const double _t48 = (0.1e1 / 0.12e2)*_t43;
  const double _t49 = _t48*_t6;
  const double _t61 = _t13*_t15;
  double _hc7[15];
  tp_z0(p, _t4, 0, _hc7);
  double _hc8[35];
  rmggac_alpha_z0(p, _t7, 0, 0, _hc8);
  double _hc9[35];
  rmggac_alpha_z0(p, 0, 0, 0, _hc9);
  const double _t23 = _hc7[1]*_t5;
  const double _t24 = -_hc4[5]*_t20 - _t22*_t23;
  const double _t25 = _hc5[1]*_t24 - _hc5[5]*_t20;
  const double _t26 = _hc6[0]*_t25;
  const double _t27 = _hc0[5]*_t3;
  const double _t28 = _hc0[1]*_t10;
  const double _t31 = -_hc1[1]*_t20 - _t19*_t27 - _t28*_t30;
  const double _t32 = _hc3[0]*_t31;
  const double _t34 = _hc8[15]*_t5;
  const double _t38 = -_hc9[1]*_t37 - _hc9[5]*_t37 - _t22*_t34;
  const double _t39 = -_hc6[1]*_t33 + _hc6[5]*_t38;
  const double _t40 = _hc5[0]*_t39;
  const double _t41 = -_hc3[1]*_t33 + _hc3[5]*_t38;
  const double _t42 = _t17*_t41;
  const double _t44 = _hc7[1]*_t43;
  const double _t45 = _t44*_t6;
  const double _t46 = _hc5[1]*_t45;
  const double _t47 = (0.1e1 / 0.2e1)*_t46;
  const double _t50 = _t28*_t49;
  const double _t51 = _hc6[5]*_t6;
  const double _t52 = _hc8[15]*_t43;
  const double _t53 = (0.1e1 / 0.2e1)*_t52;
  const double _t54 = _hc6[1]*_t10;
  const double _t55 = _t54*_t6;
  const double _t56 = _t48*_t55 + _t51*_t53;
  const double _t57 = _t53*_t6;
  const double _t58 = _hc3[1]*_t10;
  const double _t59 = _hc3[5]*_t57 + _t49*_t58;
  const double _t60 = _hc3[0]*_t50 + _hc5[0]*_t56 + _hc6[0]*_t47 + _t17*_t59;
  const double _t62 = _hc9[1]*_t61 + _hc9[5]*_t61;
  const double _t63 = _hc6[5]*_t62;
  const double _t64 = _hc3[5]*_t62;
  const double _t65 = _hc5[0]*_t63 + _t17*_t64;
  const double dF_dna = _t18 + na*(_t26 + _t32 + _t40 + _t42);
  const double dF_dgaa = _t60*na;
  const double dF_dta = _t65*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t68 = _t29*_t3;
  const double _t69 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t9;
  const double _t71 = (0.1e1 / 0.36e2)*_t35;
  const double _t72 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t73 = _t5*_t72;
  const double _t74 = (0.14e2 / 0.27e2)*_t73;
  const double _t82 = (0.28e2 / 0.9e1)*_t72;
  const double _t85 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = (0.2e1 / 0.9e1)*_t85;
  const double _t87 = _t22*_t5;
  const double _t92 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = (0.80e2 / 0.9e1)*_t85;
  const double _t95 = _t14*_t94;
  const double _t107 = (0.1e1 / 0.18e2)*_t85;
  const double _t108 = M_CBRT3;
  const double _t109 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t110 = _t108*_t109;
  const double _t112 = (0.1e1 / 0.24e2)*_t35;
  const double _t114 = (0.1e1 / (M_PI));
  const double _t115 = M_CBRT2;
  const double _t116 = _t114*_t115;
  const double _t119 = (0.1e1 / 0.9e1)*_t21;
  const double _t125 = _t3*_t35;
  const double _t126 = (0.1e1 / 0.12e2)*_t125;
  const double _t128 = (0.2e1 / 0.3e1)*_t21;
  const double _t134 = _t119*_t43;
  const double _t137 = _t10*_t49;
  const double _t160 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t164 = (0.1e1 / (gaa));
  const double _t171 = (0.1e1 / 0.24e2)*_t160;
  const double _t172 = _t171*_t6;
  const double _t66 = _t25*_t39;
  const double _t67 = _t31*_t41;
  const double _t70 = _hc1[2]*_t69;
  const double _t75 = -_hc0[6]*_t33 - _hc0[9]*_t20;
  const double _t76 = -_hc0[2]*_t33 - _hc0[6]*_t20;
  const double _t77 = _hc1[1]*_t68 - _t20*_t75 + _t27*_t29 + _t28*_t74 - _t33*_t76 + _t70*_t71;
  const double _t78 = _hc3[0]*_t77;
  const double _t79 = _hc5[6]*_t24 - _hc5[9]*_t20;
  const double _t80 = _hc5[2]*_t24;
  const double _t81 = -_hc5[6]*_t20 + _t80;
  const double _t83 = _hc7[6]*_t5;
  const double _t84 = _t3*_t83;
  const double _t88 = -_hc4[9]*_t20 - _hc7[6]*_t87;
  const double _t89 = _hc4[5]*_t68 - _t20*_t88 + _t23*_t82 + _t84*_t86;
  const double _t90 = _hc5[1]*_t89 + _hc5[5]*_t68 - _t20*_t79 + _t24*_t81;
  const double _t91 = _hc6[0]*_t90;
  const double _t93 = _hc9[25]*_t92;
  const double _t96 = _hc9[1]*_t95 + _hc9[5]*_t95 + _t34*_t82 + (0.16e2 / 0.9e1)*_t93*gaa;
  const double _t97 = -_hc6[2]*_t33 + _hc6[6]*_t38;
  const double _t98 = _hc6[6]*_t33;
  const double _t99 = _hc6[9]*_t38 - _t98;
  const double _t100 = _hc6[5]*_t96 - _t33*_t97 + _t38*_t99 + _t54*_t74;
  const double _t101 = _hc5[0]*_t100;
  const double _t102 = -_hc3[2]*_t33 + _hc3[6]*_t38;
  const double _t103 = _hc3[6]*_t33;
  const double _t104 = _hc3[9]*_t38 - _t103;
  const double _t105 = _hc3[5]*_t96 - _t102*_t33 + _t104*_t38 + _t58*_t74;
  const double _t106 = _t105*_t17;
  const double _t111 = _hc0[2]*_t110;
  const double _t113 = _hc0[6]*_t43;
  const double _t117 = _t113*_t116;
  const double _t118 = _t28*_t43;
  const double _t120 = -_t107*_t111 - _t112*_t117 - _t118*_t119;
  const double _t121 = _hc3[0]*_t120;
  const double _t122 = _t39*_t46;
  const double _t123 = _t25*_t56;
  const double _t124 = _t31*_t59;
  const double _t127 = _t126*_t44;
  const double _t129 = _hc7[6]*_t43;
  const double _t130 = -_t126*_t129 - _t128*_t44;
  const double _t131 = (0.1e1 / 0.2e1)*_t45;
  const double _t132 = _hc5[1]*_t130 - _hc5[6]*_t127 + _t131*_t80;
  const double _t133 = _hc6[0]*_t132;
  const double _t135 = _hc9[25]*_t85;
  const double _t136 = -_t128*_t52 - 0.2e1 / 0.3e1*_t135;
  const double _t138 = _hc6[2]*_t137 + _hc6[6]*_t57;
  const double _t139 = _hc6[9]*_t57;
  const double _t140 = _hc6[6]*_t137;
  const double _t141 = _t139 + _t140;
  const double _t142 = _hc6[5]*_t136 - _t134*_t54 - _t138*_t33 + _t141*_t38;
  const double _t143 = _hc5[0]*_t142;
  const double _t144 = _hc3[2]*_t137 + _hc3[6]*_t57;
  const double _t145 = _hc3[9]*_t57;
  const double _t146 = _hc3[6]*_t137;
  const double _t147 = _t145 + _t146;
  const double _t148 = _hc3[5]*_t136 - _t134*_t58 - _t144*_t33 + _t147*_t38;
  const double _t149 = _t148*_t17;
  const double _t150 = _t25*_t63;
  const double _t151 = _t31*_t64;
  const double _t152 = _hc9[1]*_t13;
  const double _t153 = _hc9[5]*_t13;
  const double _t154 = -_t152*_t36 - _t153*_t36;
  const double _t155 = _hc6[5]*_t154 + _hc6[9]*_t38*_t62 - _t62*_t98;
  const double _t156 = _hc5[0]*_t155;
  const double _t157 = _hc3[5]*_t154 + _hc3[9]*_t38*_t62 - _t103*_t62;
  const double _t158 = _t157*_t17;
  const double _t159 = (0.1e1 / 0.4e1)*_hc6[0];
  const double _t161 = _hc7[1]*_t160;
  const double _t162 = _t161*_t6;
  const double _t163 = _hc5[1]*_t162;
  const double _t165 = ((_hc7[1]) * (_hc7[1]));
  const double _t166 = _t165*_t35;
  const double _t167 = _t164*_t166;
  const double _t168 = _hc5[2]*_t167;
  const double _t169 = _t111*_t164;
  const double _t170 = (0.1e1 / 0.48e2)*_t169*_t35;
  const double _t173 = _t172*_t28;
  const double _t174 = _t59*_t6;
  const double _t175 = _hc0[1]*_t11*_t43;
  const double _t176 = _hc8[15]*_t160;
  const double _t177 = (0.1e1 / 0.4e1)*_t176;
  const double _t178 = _hc9[25]*_t35;
  const double _t179 = _t164*_t178;
  const double _t180 = (0.1e1 / 0.4e1)*_t179;
  const double _t181 = _hc6[5]*_t180 + _t137*_t138 + _t141*_t57 - _t171*_t55 - _t177*_t51;
  const double _t182 = _t177*_t6;
  const double _t183 = _hc3[5]*_t180 - _hc3[5]*_t182 + _t137*_t144 + _t147*_t57 - _t172*_t58;
  const double _t184 = _hc3[0]*_t170 - _hc3[0]*_t173 + _hc5[0]*_t181 - _t159*_t163 + _t159*_t168 + _t17*_t183 + _t174*_t175 + _t46*_t56;
  const double _t185 = _t139*_t62 + _t140*_t62;
  const double _t186 = _t145*_t62 + _t146*_t62;
  const double _t187 = _hc5[0]*_t185 + _t17*_t186 + _t47*_t63 + _t50*_t64;
  const double _t188 = (_t62 * _t62);
  const double _t189 = _hc6[9]*_t188;
  const double _t190 = _hc3[9]*_t188;
  const double _t191 = _hc5[0]*_t189 + _t17*_t190;
  const double d2F_dna2 = 0.2e1*_t26 + 0.2e1*_t32 + 0.2e1*_t40 + 0.2e1*_t42 + na*(_t101 + _t106 + 0.2e1*_t66 + 0.2e1*_t67 + _t78 + _t91);
  const double d2F_dna_dgaa = _t60 + na*(_t121 + (0.1e1 / 0.2e1)*_t122 + _t123 + _t124 + _t133 + _t143 + _t149 + _t41*_t50);
  const double d2F_dna_dta = _t65 + na*(_t150 + _t151 + _t156 + _t158);
  const double d2F_dgaa2 = _t184*na;
  const double d2F_dgaa_dta = _t187*na;
  const double d2F_dta2 = _t191*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t196 = (0.1e1 / (na * na * na * na));
  const double _t198 = (0.14e2 / 0.27e2)*_t72;
  const double _t199 = _t198*_t3;
  const double _t200 = (0.1e1 / 0.9e1)*_t85;
  const double _t201 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t202 = (0.140e3 / 0.81e2)*_t201;
  const double _t203 = _t202*_t5;
  const double _t204 = _t10*_t74;
  const double _t212 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t214 = (0.280e3 / 0.27e2)*_t201;
  const double _t215 = (0.880e3 / 0.27e2)*_t92;
  const double _t216 = _t14*_t215;
  const double _t218 = (0.28e2 / 0.27e2)*_t10*_t73;
  const double _t244 = (0.4e1 / 0.9e1)*_t21*_t3;
  const double _t246 = (0.28e2 / 0.27e2)*_t92;
  const double _t250 = _t3*_t86;
  const double _t269 = (0.7e1 / 0.54e2)*_t92;
  const double _t270 = (0.7e1 / 0.27e2)*_t72;
  const double _t272 = _t107*_t110;
  const double _t273 = _t112*_t116;
  const double _t274 = _t273*_t43;
  const double _t277 = _t10*_t134;
  const double _t282 = _t200*_t3;
  const double _t284 = (0.14e2 / 0.9e1)*_t72;
  const double _t285 = _t128*_t43;
  const double _t286 = _t125*_t48;
  const double _t295 = _t270*_t43;
  const double _t337 = (0.1e1 / (M_PI * M_PI));
  const double _t339 = pow(na, -0.5e1);
  const double _t340 = (0.1e1 / 0.72e2)*_t339;
  const double _t341 = (0.1e1 / 0.36e2)*_t85;
  const double _t342 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t343 = (0.1e1 / 0.288e3)*_t115*_t196*_t342;
  const double _t350 = _t112*_t3;
  const double _t353 = (0.1e1 / 0.24e2)*_t196;
  const double _t354 = (0.1e1 / 0.3e1)*_t21;
  const double _t361 = (0.1e1 / 0.18e2)*_t160*_t21;
  const double _t364 = _t29*_t43;
  const double _t366 = _t10*_t172;
  const double _t399 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t404 = _t160*_t196;
  const double _t405 = (0.1e1 / 0.192e3)*_t404;
  const double _t406 = (0.1e1 / (gaa * gaa));
  const double _t411 = (0.1e1 / 0.8e1)*_t404;
  const double _t413 = (0.1e1 / 0.32e2)*_t35;
  const double _t416 = (0.1e1 / 0.16e2)*_t399;
  const double _t417 = _t416*_t6;
  const double _t433 = _t160*_t6;
  const double _t434 = (0.1e1 / 0.12e2)*_t433;
  const double _t192 = _t41*_t77;
  const double _t193 = _t100*_t25;
  const double _t194 = _t105*_t31;
  const double _t195 = _t39*_t90;
  const double _t197 = _hc1[3]*_t114;
  const double _t205 = -_hc0[10]*_t33 - _hc0[12]*_t20;
  const double _t206 = -_hc0[10]*_t20 - _hc0[7]*_t33;
  const double _t207 = _hc0[6]*_t204 + _hc0[9]*_t68 - _t20*_t205 - _t206*_t33;
  const double _t208 = -_hc0[3]*_t33 - _hc0[7]*_t20;
  const double _t209 = _hc0[2]*_t204 + _hc0[6]*_t68 - _t20*_t206 - _t208*_t33;
  const double _t210 = -_hc1[1]*_t199 + (0.4e1 / 0.9e1)*_t1*_t2*_t21*_t75 - 0.1e1 / 0.36e2*_t196*_t197 - _t198*_t27 - _t20*_t207 - _t200*_t70 - _t203*_t28 - _t209*_t33 + (0.28e2 / 0.27e2)*_t5*_t72*_t76*_t8*_t9;
  const double _t211 = _hc3[0]*_t210;
  const double _t213 = _hc9[25]*_t212;
  const double _t217 = -_hc9[1]*_t216 - _hc9[5]*_t216 - 0.112e3 / 0.9e1*_t213*gaa - _t214*_t34;
  const double _t219 = 0.2e1*_t96;
  const double _t220 = -_hc6[3]*_t33 + _hc6[7]*_t38;
  const double _t221 = _hc6[7]*_t33;
  const double _t222 = _hc6[10]*_t38;
  const double _t223 = -_t221 + _t222;
  const double _t224 = _hc6[2]*_t204 + _hc6[6]*_t96 - _t220*_t33 + _t223*_t38;
  const double _t225 = _hc6[6]*_t204;
  const double _t226 = _hc6[9]*_t96;
  const double _t227 = _hc6[10]*_t33;
  const double _t228 = _hc6[12]*_t38 - _t227;
  const double _t229 = -_t223*_t33 + _t225 + _t226 + _t228*_t38;
  const double _t230 = _hc6[5]*_t217 - _t203*_t54 + _t218*_t97 + _t219*_t99 - _t224*_t33 + _t229*_t38;
  const double _t231 = _hc5[0]*_t230;
  const double _t232 = -_hc3[3]*_t33 + _hc3[7]*_t38;
  const double _t233 = _hc3[7]*_t33;
  const double _t234 = _hc3[10]*_t38;
  const double _t235 = -_t233 + _t234;
  const double _t236 = _hc3[2]*_t204 + _hc3[6]*_t96 - _t232*_t33 + _t235*_t38;
  const double _t237 = _hc3[6]*_t204;
  const double _t238 = _hc3[9]*_t96;
  const double _t239 = _hc3[10]*_t33;
  const double _t240 = _hc3[12]*_t38 - _t239;
  const double _t241 = -_t235*_t33 + _t237 + _t238 + _t240*_t38;
  const double _t242 = _hc3[5]*_t217 + _t102*_t218 + _t104*_t219 - _t203*_t58 - _t236*_t33 + _t241*_t38;
  const double _t243 = _t17*_t242;
  const double _t245 = 0.2e1*_t89;
  const double _t247 = _hc7[10]*_t69;
  const double _t248 = _hc7[6]*_t68 + _t247*_t71;
  const double _t249 = _hc7[10]*_t5;
  const double _t251 = -_hc4[12]*_t20 - _hc7[10]*_t87;
  const double _t252 = _hc4[9]*_t68 - _t20*_t251 + _t249*_t250 + _t82*_t83;
  const double _t253 = -_hc4[5]*_t199 + (0.4e1 / 0.9e1)*_t1*_t2*_t21*_t88 - _t20*_t252 - _t214*_t23 - _t246*_t84 - _t248*_t87;
  const double _t254 = _hc5[10]*_t24 - _hc5[12]*_t20;
  const double _t255 = -_hc5[10]*_t20 + _hc5[7]*_t24;
  const double _t256 = _hc5[6]*_t89 + _hc5[9]*_t68 - _t20*_t254 + _t24*_t255;
  const double _t257 = _hc5[3]*_t24;
  const double _t258 = -_hc5[7]*_t20 + _t257;
  const double _t259 = _hc5[2]*_t89;
  const double _t260 = _hc5[6]*_t68 - _t20*_t255 + _t24*_t258 + _t259;
  const double _t261 = _hc5[1]*_t253 - _hc5[5]*_t199 - _t20*_t256 + _t24*_t260 + _t244*_t79 + _t245*_t81;
  const double _t262 = _hc6[0]*_t261;
  const double _t263 = _t175*_t6;
  const double _t264 = 0.2e1*_t120;
  const double _t265 = 0.2e1*_t132;
  const double _t266 = _t59*_t77;
  const double _t267 = 0.2e1*_t25;
  const double _t268 = 0.2e1*_t31;
  const double _t271 = _t10*_t76;
  const double _t275 = _t10*_t113;
  const double _t276 = -_hc0[10]*_t274 - _hc0[7]*_t272 - _t119*_t275;
  const double _t278 = -_hc0[2]*_t277 - _hc0[3]*_t272 - _hc0[7]*_t274;
  const double _t279 = _t107*_t117 + _t111*_t269 + _t118*_t270 - _t134*_t271 - _t20*_t276 - _t278*_t33;
  const double _t280 = _hc3[0]*_t279;
  const double _t281 = _t56*_t90;
  const double _t283 = _t282*_t44;
  const double _t287 = -_hc7[10]*_t286 - _hc7[6]*_t285;
  const double _t288 = _t129*_t250 - _t20*_t287 + _t284*_t44;
  const double _t289 = _hc5[7]*_t24;
  const double _t290 = -_hc5[10]*_t127 + _hc5[6]*_t130 + _t131*_t289;
  const double _t291 = _hc5[2]*_t130;
  const double _t292 = -_hc5[7]*_t127 + _t131*_t257 + _t291;
  const double _t293 = _hc5[1]*_t288 + _hc5[6]*_t283 + _t130*_t81 + _t131*_t259 - _t20*_t290 + _t24*_t292;
  const double _t294 = _hc6[0]*_t293;
  const double _t296 = _t284*_t52 + (0.10e2 / 0.3e1)*_t93;
  const double _t297 = _hc6[3]*_t137 + _hc6[7]*_t57;
  const double _t298 = _hc6[10]*_t57;
  const double _t299 = _hc6[7]*_t137;
  const double _t300 = _t298 + _t299;
  const double _t301 = -_hc6[2]*_t277 + _hc6[6]*_t136 - _t297*_t33 + _t300*_t38;
  const double _t302 = _hc6[6]*_t277;
  const double _t303 = _hc6[12]*_t57;
  const double _t304 = _hc6[10]*_t137;
  const double _t305 = _t303 + _t304;
  const double _t306 = _hc6[9]*_t136 - _t300*_t33 - _t302 + _t305*_t38;
  const double _t307 = _hc6[5]*_t296 + _t136*_t99 + _t138*_t204 + _t141*_t96 - _t277*_t97 + _t295*_t54 - _t301*_t33 + _t306*_t38;
  const double _t308 = _hc5[0]*_t307;
  const double _t309 = _hc3[3]*_t137 + _hc3[7]*_t57;
  const double _t310 = _hc3[10]*_t57;
  const double _t311 = _hc3[7]*_t137;
  const double _t312 = _t310 + _t311;
  const double _t313 = -_hc3[2]*_t277 + _hc3[6]*_t136 - _t309*_t33 + _t312*_t38;
  const double _t314 = _hc3[6]*_t277;
  const double _t315 = _hc3[12]*_t57;
  const double _t316 = _hc3[10]*_t137;
  const double _t317 = _t315 + _t316;
  const double _t318 = _hc3[9]*_t136 - _t312*_t33 - _t314 + _t317*_t38;
  const double _t319 = _hc3[5]*_t296 - _t102*_t277 + _t104*_t136 + _t144*_t204 + _t147*_t96 + _t295*_t58 - _t313*_t33 + _t318*_t38;
  const double _t320 = _t17*_t319;
  const double _t321 = _t64*_t77;
  const double _t322 = _t63*_t90;
  const double _t323 = _t152*_t94 + _t153*_t94;
  const double _t324 = _hc6[6]*_t154 - _t221*_t62 + _t222*_t62;
  const double _t325 = _hc6[9]*_t154;
  const double _t326 = _hc6[12]*_t38;
  const double _t327 = -_t227*_t62 + _t325 + _t326*_t62;
  const double _t328 = _hc6[5]*_t323 + _t154*_t99 + _t225*_t62 + _t226*_t62 - _t324*_t33 + _t327*_t38;
  const double _t329 = _hc5[0]*_t328;
  const double _t330 = _hc3[6]*_t154 - _t233*_t62 + _t234*_t62;
  const double _t331 = _hc3[9]*_t154;
  const double _t332 = _hc3[12]*_t38;
  const double _t333 = -_t239*_t62 + _t331 + _t332*_t62;
  const double _t334 = _hc3[5]*_t323 + _t104*_t154 + _t237*_t62 + _t238*_t62 - _t33*_t330 + _t333*_t38;
  const double _t335 = _t17*_t334;
  const double _t336 = (0.1e1 / 0.4e1)*_t39;
  const double _t338 = _hc0[3]*_t337;
  const double _t344 = _hc0[7]*_t164;
  const double _t345 = (0.1e1 / 0.18e2)*_hc0[1]*_t160*_t21*_t8*_t9 + (0.1e1 / 0.48e2)*_hc0[6]*_t114*_t115*_t160*_t35 - _t169*_t341 - _t338*_t340*_t43 - _t343*_t344*_t8;
  const double _t346 = _hc3[0]*_t345;
  const double _t347 = _t142*_t46;
  const double _t348 = _t181*_t25;
  const double _t349 = _t183*_t31;
  const double _t351 = _t161*_t350;
  const double _t352 = _hc5[7]*_t164*_t165*_t3;
  const double _t355 = _hc7[6]*_t160;
  const double _t356 = _t161*_t354 + _t350*_t355;
  const double _t357 = (0.1e1 / 0.4e1)*_t162;
  const double _t358 = (0.1e1 / 0.4e1)*_t167;
  const double _t359 = _hc5[1]*_t356 + _hc5[6]*_t351 + _t257*_t358 + _t291*_t45 - _t352*_t353 - _t357*_t80;
  const double _t360 = _hc6[0]*_t359;
  const double _t362 = -0.1e1 / 0.3e1*_t135*_t164 + _t176*_t354;
  const double _t363 = _t10*_t138;
  const double _t365 = 0.2e1*_t136;
  const double _t367 = -_hc6[2]*_t366 + _hc6[6]*_t180 - _hc6[6]*_t182 + _t137*_t297 + _t300*_t57;
  const double _t368 = _hc6[9]*_t182;
  const double _t369 = _hc6[9]*_t180;
  const double _t370 = _hc6[6]*_t366;
  const double _t371 = _t137*_t300 + _t305*_t57 - _t368 + _t369 - _t370;
  const double _t372 = _hc6[5]*_t362 + _t141*_t365 - _t33*_t367 + _t361*_t54 - _t363*_t364 + _t371*_t38;
  const double _t373 = _hc5[0]*_t372;
  const double _t374 = _t10*_t144;
  const double _t375 = -_hc3[2]*_t366 + _hc3[6]*_t180 - _hc3[6]*_t182 + _t137*_t309 + _t312*_t57;
  const double _t376 = _hc3[9]*_t182;
  const double _t377 = _hc3[9]*_t180;
  const double _t378 = _hc3[6]*_t366;
  const double _t379 = _t137*_t312 + _t317*_t57 - _t376 + _t377 - _t378;
  const double _t380 = _hc3[5]*_t362 + _t147*_t365 - _t33*_t375 + _t361*_t58 - _t364*_t374 + _t379*_t38;
  const double _t381 = _t17*_t380;
  const double _t382 = _t185*_t25;
  const double _t383 = _t186*_t31;
  const double _t384 = _t155*_t46;
  const double _t385 = _t298*_t62 + _t299*_t62;
  const double _t386 = _t303*_t62 + _t304*_t62;
  const double _t387 = _hc6[9]*_t136*_t62 + _t141*_t154 - _t302*_t62 - _t33*_t385 + _t38*_t386;
  const double _t388 = _hc5[0]*_t387;
  const double _t389 = _t310*_t62 + _t311*_t62;
  const double _t390 = _t315*_t62 + _t316*_t62;
  const double _t391 = _hc3[9]*_t136*_t62 + _t147*_t154 - _t314*_t62 - _t33*_t389 + _t38*_t390;
  const double _t392 = _t17*_t391;
  const double _t393 = 0.2e1*_t62;
  const double _t394 = -_t188*_t227 + _t188*_t326 + _t325*_t393;
  const double _t395 = _hc5[0]*_t394;
  const double _t396 = -_t188*_t239 + _t188*_t332 + _t331*_t393;
  const double _t397 = _t17*_t396;
  const double _t398 = (0.3e1 / 0.8e1)*_hc6[0];
  const double _t400 = _hc7[1]*_t399;
  const double _t401 = _t400*_t6;
  const double _t402 = _hc5[1]*_t401;
  const double _t403 = _hc3[0]*_t338;
  const double _t407 = _t166*_t406;
  const double _t408 = _hc5[2]*_t407;
  const double _t409 = ((_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t410 = _hc5[3]*_t409;
  const double _t412 = _t410*_t411;
  const double _t414 = _t111*_t406;
  const double _t415 = _t413*_t414;
  const double _t418 = _t28*_t417;
  const double _t419 = (0.3e1 / 0.4e1)*_t56;
  const double _t420 = _t35*_t59;
  const double _t421 = (0.1e1 / 0.16e2)*_t169;
  const double _t422 = _t160*_t28;
  const double _t423 = (0.1e1 / 0.8e1)*_t422;
  const double _t424 = (0.3e1 / 0.2e1)*_t46;
  const double _t425 = _t118*_t6;
  const double _t426 = (0.1e1 / 0.4e1)*_t425;
  const double _t427 = _hc8[15]*_t399;
  const double _t428 = (0.3e1 / 0.8e1)*_t427;
  const double _t429 = _t178*_t406;
  const double _t430 = (0.3e1 / 0.8e1)*_t429;
  const double _t431 = (0.1e1 / 0.2e1)*_t141;
  const double _t432 = _t176*_t6;
  const double _t435 = -_hc6[5]*_t430 + _t137*_t367 + _t179*_t431 - _t363*_t434 + _t371*_t57 + _t416*_t55 + _t428*_t51 - _t431*_t432;
  const double _t436 = _t428*_t6;
  const double _t437 = (0.1e1 / 0.2e1)*_t147;
  const double _t438 = -_hc3[5]*_t430 + _hc3[5]*_t436 + _t137*_t375 + _t179*_t437 - _t374*_t434 + _t379*_t57 + _t417*_t58 - _t432*_t437;
  const double _t439 = -_hc3[0]*_t415 + _hc3[0]*_t418 + _hc5[0]*_t435 + _hc6[0]*_t412 - _t163*_t419 + _t168*_t419 + _t17*_t438 - _t174*_t423 + _t181*_t424 + _t183*_t426 + _t398*_t402 - _t398*_t408 + _t403*_t405 + _t420*_t421;
  const double _t440 = (0.1e1 / 0.4e1)*_t63;
  const double _t441 = _t137*_t385 - _t368*_t62 + _t369*_t62 - _t370*_t62 + _t386*_t57;
  const double _t442 = _t137*_t389 - _t376*_t62 + _t377*_t62 - _t378*_t62 + _t390*_t57;
  const double _t443 = _hc5[0]*_t441 - _t163*_t440 + _t168*_t440 + _t17*_t442 + _t170*_t64 - _t173*_t64 + _t185*_t46 + _t186*_t263;
  const double _t444 = _t188*_t303 + _t188*_t304;
  const double _t445 = _t188*_t315 + _t188*_t316;
  const double _t446 = _hc5[0]*_t444 + _t17*_t445 + _t189*_t47 + _t190*_t50;
  const double _t447 = (_t62 * _t62 * _t62);
  const double _t448 = _hc6[12]*_t447;
  const double _t449 = _hc3[12]*_t447;
  const double _t450 = _hc5[0]*_t448 + _t17*_t449;
  const double d3F_dna3 = 0.3e1*_t101 + 0.3e1*_t106 + 0.6e1*_t66 + 0.6e1*_t67 + 0.3e1*_t78 + 0.3e1*_t91 + na*(0.3e1*_t192 + 0.3e1*_t193 + 0.3e1*_t194 + 0.3e1*_t195 + _t211 + _t231 + _t243 + _t262);
  const double d3F_dna2_dgaa = 0.2e1*_t121 + _t122 + 0.2e1*_t123 + 0.2e1*_t124 + 0.2e1*_t133 + 0.2e1*_t143 + 0.2e1*_t149 + _t263*_t41 + na*(_t100*_t47 + _t105*_t50 + _t142*_t267 + _t148*_t268 + _t264*_t41 + _t265*_t39 + _t266 + _t280 + _t281 + _t294 + _t308 + _t320);
  const double d3F_dna2_dta = 0.2e1*_t150 + 0.2e1*_t151 + 0.2e1*_t156 + 0.2e1*_t158 + na*(_t155*_t267 + _t157*_t268 + _t321 + _t322 + _t329 + _t335);
  const double d3F_dna_dgaa2 = _t184 + na*(_t148*_t263 - _t163*_t336 + _t168*_t336 + _t170*_t41 - _t173*_t41 + _t264*_t59 + _t265*_t56 + _t346 + _t347 + _t348 + _t349 + _t360 + _t373 + _t381);
  const double d3F_dna_dgaa_dta = _t187 + na*(_t120*_t64 + _t132*_t63 + _t157*_t50 + _t382 + _t383 + (0.1e1 / 0.2e1)*_t384 + _t388 + _t392);
  const double d3F_dna_dta2 = _t191 + na*(_t189*_t25 + _t190*_t31 + _t395 + _t397);
  const double d3F_dgaa3 = _t439*na;
  const double d3F_dgaa2_dta = _t443*na;
  const double d3F_dgaa_dta2 = _t446*na;
  const double d3F_dta3 = _t450*na;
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
  const double _t451 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t452 = _t1*_t451;
  const double _t453 = _t202*_t3;
  const double _t454 = (0.1820e4 / 0.243e3)*_t451*_t5;
  const double _t455 = (0.140e3 / 0.27e2)*_t201;
  const double _t456 = _t455*_t5;
  const double _t457 = _t128*_t3;
  const double _t458 = _t10*_t284*_t5;
  const double _t459 = _t10*_t203;
  const double _t463 = (0.3640e4 / 0.81e2)*_t451;
  const double _t464 = (0.12320e5 / 0.81e2)*_t14*_t212;
  const double _t466 = _t10*_t456;
  const double _t495 = _t284*_t3;
  const double _t513 = (0.70e2 / 0.81e2)*_t201;
  const double _t514 = _t110*_t269;
  const double _t515 = _t107*_t43;
  const double _t517 = _t10*_t295;
  const double _t519 = _t3*_t92;
  const double _t525 = _t43*_t513;
  const double _t527 = _t198*_t43;
  const double _t528 = _t10*_t527;
  const double _t582 = (0.7e1 / 0.54e2)*_t72;
  const double _t583 = _t10*_t364;
  const double _t584 = _t337*_t340;
  const double _t585 = _t110*_t341;
  const double _t586 = _t164*_t8;
  const double _t587 = _t343*_t586;
  const double _t588 = (0.7e1 / 0.9e1)*_t72;
  const double _t592 = _t160*_t582;
  const double _t594 = _t10*_t361;
  const double _t630 = (0.1e1 / 0.12e2)*_t21;
  const double _t634 = (0.1e1 / 0.16e2)*_t406;
  const double _t635 = (0.1e1 / 0.2e1)*_t21;
  const double _t636 = _t399*_t630;
  const double _t638 = _t11*_t160*_t21;
  const double _t641 = _t354*_t43;
  const double _t643 = _t10*_t417;
  const double _t645 = _t10*_t434;
  const double _t670 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t671 = (0.15e2 / 0.16e2)*_t670;
  const double _t672 = _t196*_t399;
  const double _t673 = (0.1e1 / (gaa * gaa * gaa));
  const double _t674 = (0.15e2 / 0.16e2)*_t673;
  const double _t675 = (0.5e1 / 0.32e2)*_t670;
  const double _t676 = _t6*_t675;
  const double _t683 = (0.3e1 / 0.16e2)*_t399*_t6;
  const double _t685 = (0.1e1 / 0.8e1)*_t433;
  const double _t460 = -_hc0[11]*_t33 - _hc0[13]*_t20;
  const double _t461 = -_hc0[11]*_t20 - _hc0[8]*_t33;
  const double _t462 = _hc0[10]*_t68 + _hc0[7]*_t204 - _t20*_t460 - _t33*_t461;
  const double _t465 = _hc9[1]*_t464 + (0.6832e4 / 0.81e2)*_hc9[25]*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _hc9[5]*_t464 + _t34*_t463;
  const double _t467 = 0.3e1*_t217;
  const double _t468 = 0.3e1*_t96;
  const double _t469 = _hc6[8]*_t33;
  const double _t470 = _hc6[11]*_t38;
  const double _t471 = -_t469 + _t470;
  const double _t472 = _hc6[7]*_t204;
  const double _t473 = _hc6[10]*_t96;
  const double _t474 = _hc6[11]*_t33;
  const double _t475 = _hc6[13]*_t38 - _t474;
  const double _t476 = -_t33*_t471 + _t38*_t475 + _t472 + _t473;
  const double _t477 = _hc6[6]*_t459;
  const double _t478 = _hc6[9]*_t217;
  const double _t479 = _hc6[10]*_t204;
  const double _t480 = _hc6[12]*_t96;
  const double _t481 = _hc6[13]*_t33;
  const double _t482 = _hc3[8]*_t33;
  const double _t483 = _hc3[11]*_t38;
  const double _t484 = -_t482 + _t483;
  const double _t485 = _hc3[7]*_t204;
  const double _t486 = _hc3[10]*_t96;
  const double _t487 = _hc3[11]*_t33;
  const double _t488 = _hc3[13]*_t38 - _t487;
  const double _t489 = -_t33*_t484 + _t38*_t488 + _t485 + _t486;
  const double _t490 = _hc3[6]*_t459;
  const double _t491 = _hc3[9]*_t217;
  const double _t492 = _hc3[10]*_t204;
  const double _t493 = _hc3[12]*_t96;
  const double _t494 = _hc3[13]*_t33;
  const double _t496 = _hc7[10]*_t68 + _hc7[13]*_t69*_t71;
  const double _t497 = _hc5[11]*_t24;
  const double _t498 = -_hc5[13]*_t20 + _t497;
  const double _t499 = -_hc5[11]*_t20 + _hc5[8]*_t24;
  const double _t500 = _hc5[7]*_t89;
  const double _t501 = _hc5[10]*_t68 - _t20*_t498 + _t24*_t499 + _t500;
  const double _t502 = _hc5[2]*_t253;
  const double _t503 = _hc5[4]*_t24;
  const double _t504 = _hc5[3]*_t89;
  const double _t505 = 0.6e1*_t25;
  const double _t506 = 0.6e1*_t31;
  const double _t507 = 0.3e1*_t120;
  const double _t508 = 0.3e1*_t77;
  const double _t509 = 0.3e1*_t132;
  const double _t510 = 0.3e1*_t90;
  const double _t511 = 0.3e1*_t25;
  const double _t512 = 0.3e1*_t31;
  const double _t516 = -_hc0[11]*_t274 - _hc0[7]*_t277 - _hc0[8]*_t272;
  const double _t518 = _hc0[8]*_t43;
  const double _t520 = _hc5[7]*_t130;
  const double _t521 = _hc5[8]*_t24;
  const double _t522 = -_hc5[11]*_t127 + _t131*_t521 + _t520;
  const double _t523 = _hc5[2]*_t288;
  const double _t524 = _hc5[3]*_t130;
  const double _t526 = -0.476e3 / 0.27e2*_t213 - _t455*_t52;
  const double _t529 = 0.2e1*_t296;
  const double _t530 = _hc6[4]*_t137 + _hc6[8]*_t57;
  const double _t531 = _hc6[11]*_t57;
  const double _t532 = _hc6[8]*_t137;
  const double _t533 = _t531 + _t532;
  const double _t534 = _hc6[7]*_t277;
  const double _t535 = _hc6[10]*_t136;
  const double _t536 = _hc6[13]*_t57;
  const double _t537 = _hc6[11]*_t137;
  const double _t538 = _t536 + _t537;
  const double _t539 = -_t33*_t533 + _t38*_t538 - _t534 + _t535;
  const double _t540 = _hc6[6]*_t517;
  const double _t541 = _hc6[9]*_t296;
  const double _t542 = _hc6[10]*_t277;
  const double _t543 = _hc6[14]*_t57;
  const double _t544 = _hc6[13]*_t137;
  const double _t545 = _t543 + _t544;
  const double _t546 = _hc3[4]*_t137 + _hc3[8]*_t57;
  const double _t547 = _hc3[11]*_t57;
  const double _t548 = _hc3[8]*_t137;
  const double _t549 = _t547 + _t548;
  const double _t550 = _hc3[7]*_t277;
  const double _t551 = _hc3[10]*_t136;
  const double _t552 = _hc3[13]*_t57;
  const double _t553 = _hc3[11]*_t137;
  const double _t554 = _t552 + _t553;
  const double _t555 = -_t33*_t549 + _t38*_t554 - _t550 + _t551;
  const double _t556 = _hc3[6]*_t517;
  const double _t557 = _hc3[9]*_t296;
  const double _t558 = _hc3[10]*_t277;
  const double _t559 = _hc3[14]*_t57;
  const double _t560 = _hc3[13]*_t137;
  const double _t561 = _t559 + _t560;
  const double _t562 = -_t152*_t215 - _t153*_t215;
  const double _t563 = 0.2e1*_t323;
  const double _t564 = _hc6[10]*_t154;
  const double _t565 = _hc6[13]*_t38;
  const double _t566 = -_t474*_t62 + _t564 + _t565*_t62;
  const double _t567 = _hc6[9]*_t323;
  const double _t568 = _hc6[12]*_t154;
  const double _t569 = _hc6[14]*_t38;
  const double _t570 = _hc3[10]*_t154;
  const double _t571 = _hc3[13]*_t38;
  const double _t572 = -_t487*_t62 + _t570 + _t571*_t62;
  const double _t573 = _hc3[9]*_t323;
  const double _t574 = _hc3[12]*_t154;
  const double _t575 = _hc3[14]*_t38;
  const double _t576 = (0.1e1 / 0.2e1)*_t39;
  const double _t577 = _t422*_t6;
  const double _t578 = 0.4e1*_t120;
  const double _t579 = 0.4e1*_t132;
  const double _t580 = (0.1e1 / 0.3e1)*_t425;
  const double _t581 = (0.1e1 / 0.4e1)*_t100;
  const double _t589 = _t164*_t165*_t353;
  const double _t590 = _hc5[8]*_t3;
  const double _t591 = _hc5[2]*_t356;
  const double _t593 = (0.7e1 / 0.9e1)*_hc9[25]*_t164*_t92 - _t176*_t588;
  const double _t595 = -_hc6[3]*_t366 + _hc6[7]*_t180 - _hc6[7]*_t182 + _t137*_t530 + _t533*_t57;
  const double _t596 = _hc6[10]*_t182;
  const double _t597 = _hc6[10]*_t180;
  const double _t598 = _hc6[7]*_t366;
  const double _t599 = _t137*_t533 + _t538*_t57 - _t596 + _t597 - _t598;
  const double _t600 = _hc6[6]*_t594;
  const double _t601 = _hc6[9]*_t362;
  const double _t602 = _hc6[12]*_t182;
  const double _t603 = _hc6[12]*_t180;
  const double _t604 = _hc6[10]*_t366;
  const double _t605 = _t137*_t538 + _t545*_t57 - _t602 + _t603 - _t604;
  const double _t606 = -_hc3[3]*_t366 + _hc3[7]*_t180 - _hc3[7]*_t182 + _t137*_t546 + _t549*_t57;
  const double _t607 = _hc3[10]*_t182;
  const double _t608 = _hc3[10]*_t180;
  const double _t609 = _hc3[7]*_t366;
  const double _t610 = _t137*_t549 + _t554*_t57 - _t607 + _t608 - _t609;
  const double _t611 = _hc3[6]*_t594;
  const double _t612 = _hc3[9]*_t362;
  const double _t613 = _hc3[12]*_t182;
  const double _t614 = _hc3[12]*_t180;
  const double _t615 = _hc3[10]*_t366;
  const double _t616 = _t137*_t554 + _t561*_t57 - _t613 + _t614 - _t615;
  const double _t617 = _t531*_t62 + _t532*_t62;
  const double _t618 = _t536*_t62 + _t537*_t62;
  const double _t619 = _hc6[12]*_t136;
  const double _t620 = _t543*_t62 + _t544*_t62;
  const double _t621 = _t547*_t62 + _t548*_t62;
  const double _t622 = _t552*_t62 + _t553*_t62;
  const double _t623 = _hc3[12]*_t136;
  const double _t624 = _t559*_t62 + _t560*_t62;
  const double _t625 = 0.2e1*_t154;
  const double _t626 = (0.3e1 / 0.8e1)*_t39;
  const double _t627 = _t338*_t405;
  const double _t628 = _hc0[4]/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t629 = _t28*_t399;
  const double _t631 = (0.3e1 / 0.4e1)*_t142;
  const double _t632 = _t35*_t421;
  const double _t633 = _t423*_t6;
  const double _t637 = (0.1e1 / 0.2e1)*_hc9[25]*_t406*_t85 - _t427*_t635;
  const double _t639 = 0.3e1*_t362;
  const double _t640 = _t10*_t367;
  const double _t642 = 0.3e1*_t136;
  const double _t644 = (0.1e1 / 0.2e1)*_t300;
  const double _t646 = _hc6[2]*_t643 - _hc6[6]*_t430 + _hc6[6]*_t436 + _t137*_t595 + _t179*_t644 - _t297*_t645 - _t432*_t644 + _t57*_t599;
  const double _t647 = _hc6[9]*_t436;
  const double _t648 = _hc6[9]*_t430;
  const double _t649 = _hc6[6]*_t643;
  const double _t650 = (0.1e1 / 0.2e1)*_t305;
  const double _t651 = _t137*_t599 + _t179*_t650 - _t300*_t645 - _t432*_t650 + _t57*_t605 + _t647 - _t648 + _t649;
  const double _t652 = _t10*_t375;
  const double _t653 = (0.1e1 / 0.2e1)*_t312;
  const double _t654 = _hc3[2]*_t643 - _hc3[6]*_t430 + _hc3[6]*_t436 + _t137*_t606 + _t179*_t653 - _t309*_t645 - _t432*_t653 + _t57*_t610;
  const double _t655 = _hc3[9]*_t436;
  const double _t656 = _hc3[9]*_t430;
  const double _t657 = _hc3[6]*_t643;
  const double _t658 = (0.1e1 / 0.2e1)*_t317;
  const double _t659 = _t137*_t610 + _t179*_t658 - _t312*_t645 - _t432*_t658 + _t57*_t616 + _t655 - _t656 + _t657;
  const double _t660 = (0.1e1 / 0.4e1)*_t155;
  const double _t661 = _t137*_t617 + _t57*_t618 - _t596*_t62 + _t597*_t62 - _t598*_t62;
  const double _t662 = _t137*_t618 + _t57*_t620 - _t602*_t62 + _t603*_t62 - _t604*_t62;
  const double _t663 = _t137*_t621 + _t57*_t622 - _t607*_t62 + _t608*_t62 - _t609*_t62;
  const double _t664 = _t137*_t622 + _t57*_t624 - _t613*_t62 + _t614*_t62 - _t615*_t62;
  const double _t665 = _t188*_t536 + _t188*_t537;
  const double _t666 = _t188*_t543 + _t188*_t544;
  const double _t667 = _t188*_t552 + _t188*_t553;
  const double _t668 = _t188*_t559 + _t188*_t560;
  const double _t669 = 0.3e1*_t188;
  const double _t677 = (0.3e1 / 0.2e1)*_t56;
  const double _t678 = (0.3e1 / 0.2e1)*_t181;
  const double _t679 = _hc8[15]*_t671;
  const double _t680 = _t178*_t674;
  const double _t681 = (0.9e1 / 0.8e1)*_t141;
  const double _t682 = _t427*_t6;
  const double _t684 = (0.3e1 / 0.4e1)*_t371;
  const double _t686 = (0.9e1 / 0.8e1)*_t147;
  const double _t687 = (0.3e1 / 0.4e1)*_t379;
  const double _t688 = (0.3e1 / 0.8e1)*_t63;
  const double _t689 = (0.3e1 / 0.4e1)*_t185;
  const double _t690 = (0.1e1 / 0.2e1)*_t386;
  const double _t691 = (0.1e1 / 0.2e1)*_t390;
  const double _t692 = (0.1e1 / 0.4e1)*_t189;
  const double _t693 = (_t62 * _t62 * _t62 * _t62);
  const double d4F_dna4 = 0.12e2*_t192 + 0.12e2*_t193 + 0.12e2*_t194 + 0.12e2*_t195 + 0.4e1*_t211 + 0.4e1*_t231 + 0.4e1*_t243 + 0.4e1*_t262 + na*(_hc3[0]*(_hc1[1]*_t453 + (0.1e1 / 0.216e3)*_hc1[4]*_t109*_t452 + (0.2e1 / 0.9e1)*_t197*_t339 - _t20*(-_hc0[6]*_t459 - _hc0[9]*_t199 + (0.4e1 / 0.9e1)*_t1*_t2*_t205*_t21 - _t20*(_hc0[10]*_t204 + _hc0[12]*_t68 - _t20*(-_hc0[13]*_t33 - _hc0[14]*_t20) - _t33*_t460) + (0.28e2 / 0.27e2)*_t206*_t5*_t72*_t8*_t9 - _t33*_t462) + _t202*_t27 + _t207*_t457 + _t209*_t458 - _t271*_t456 + _t28*_t454 - _t284*_t3*_t75 - _t33*(-_hc0[2]*_t459 - _hc0[6]*_t199 + (0.4e1 / 0.9e1)*_t1*_t2*_t206*_t21 - _t20*_t462 + (0.28e2 / 0.27e2)*_t208*_t5*_t72*_t8*_t9 - _t33*(_hc0[3]*_t204 + _hc0[7]*_t68 - _t20*_t461 - _t33*(-_hc0[4]*_t33 - _hc0[8]*_t20))) + (0.40e2 / 0.81e2)*_t70*_t92) + _hc5[0]*(_hc6[5]*_t465 + _t224*_t458 + _t229*_t468 - _t33*(-_hc6[2]*_t459 + _hc6[6]*_t217 + _t218*_t220 + _t219*_t223 - _t33*(_hc6[3]*_t204 + _hc6[7]*_t96 - _t33*(-_hc6[4]*_t33 + _hc6[8]*_t38) + _t38*_t471) + _t38*_t476) + _t38*(_t218*_t223 + _t219*_t228 - _t33*_t476 + _t38*(-_t33*_t475 + _t38*(_hc6[14]*_t38 - _t481) + _t479 + _t480) - _t477 + _t478) + _t454*_t54 - _t466*_t97 + _t467*_t99) + _hc6[0]*(_hc5[1]*(_hc4[5]*_t453 - _t20*(-_hc4[9]*_t199 + (0.4e1 / 0.9e1)*_t1*_t2*_t21*_t251 - _t20*(_hc4[12]*_t68 + _hc7[13]*_t250*_t5 - _t20*(-_hc4[14]*_t20 - _hc7[13]*_t87) + _t249*_t82) - _t214*_t83 - _t246*_t249*_t3 - _t496*_t87) + (0.140e3 / 0.27e2)*_t212*_t84 + _t23*_t463 + (0.28e2 / 0.3e1)*_t248*_t73 + _t252*_t457 - _t495*_t88 - _t87*(-_hc7[6]*_t199 - _t20*_t496 - 0.2e1 / 0.27e2*_t247*_t85)) + _hc5[5]*_t453 - _t20*(_hc5[6]*_t253 - _hc5[9]*_t199 - _t20*(_hc5[10]*_t89 + _hc5[12]*_t68 - _t20*(_hc5[13]*_t24 - _hc5[14]*_t20) + _t24*_t498) + _t24*_t501 + _t244*_t254 + _t245*_t255) + _t24*(-_hc5[6]*_t199 - _t20*_t501 + _t24*(_hc5[7]*_t68 - _t20*_t499 + _t24*(-_hc5[8]*_t20 + _t503) + _t504) + _t244*_t255 + _t245*_t258 + _t502) + 0.3e1*_t253*_t81 + _t256*_t457 + 0.3e1*_t260*_t89 - _t495*_t79) + 0.6e1*_t100*_t90 + 0.6e1*_t105*_t77 + _t17*(_hc3[5]*_t465 - _t102*_t466 + _t104*_t467 + _t236*_t458 + _t241*_t468 - _t33*(-_hc3[2]*_t459 + _hc3[6]*_t217 + _t218*_t232 + _t219*_t235 - _t33*(_hc3[3]*_t204 + _hc3[7]*_t96 - _t33*(-_hc3[4]*_t33 + _hc3[8]*_t38) + _t38*_t484) + _t38*_t489) + _t38*(_t218*_t235 + _t219*_t240 - _t33*_t489 + _t38*(-_t33*_t488 + _t38*(_hc3[14]*_t38 - _t494) + _t492 + _t493) - _t490 + _t491) + _t454*_t58) + 0.4e1*_t210*_t41 + 0.4e1*_t230*_t25 + 0.4e1*_t242*_t31 + 0.4e1*_t261*_t39);
  const double d4F_dna3_dgaa = _t100*_t424 + _t105*_t426 + 0.6e1*_t120*_t41 + 0.6e1*_t132*_t39 + _t142*_t505 + _t148*_t506 + 0.3e1*_t266 + 0.3e1*_t280 + 0.3e1*_t281 + 0.3e1*_t294 + 0.3e1*_t308 + 0.3e1*_t320 + na*(_hc3[0]*((0.4e1 / 0.9e1)*_t1*_t2*_t21*_t276 - 0.35e2 / 0.81e2*_t111*_t212 - _t117*_t269 - _t118*_t513 - _t20*(_hc0[10]*_t116*_t515 + _hc0[7]*_t514 - _t20*(-_hc0[10]*_t277 - _hc0[11]*_t272 - _hc0[13]*_t274) - _t206*_t277 + _t270*_t275 - _t33*_t516) - _t209*_t277 + (0.28e2 / 0.27e2)*_t278*_t5*_t72*_t8*_t9 - _t33*(_hc0[2]*_t517 + _hc0[3]*_t514 + _hc0[7]*_t116*_t515 - _t20*_t516 - _t208*_t277 - _t33*(-_hc0[3]*_t277 - _hc0[4]*_t272 - _t273*_t518)) + (0.14e2 / 0.27e2)*_t43*_t72*_t76*_t8*_t9) + _hc5[0]*(_hc6[5]*_t526 + _t136*_t229 + _t141*_t217 - _t203*_t363 + _t218*_t301 + _t219*_t306 - _t224*_t277 - _t33*(_hc6[2]*_t517 + _hc6[6]*_t296 + _t136*_t223 + _t204*_t297 - _t220*_t277 + _t300*_t96 - _t33*(-_hc6[3]*_t277 + _hc6[7]*_t136 - _t33*_t530 + _t38*_t533) + _t38*_t539) + _t38*(_t136*_t228 + _t204*_t300 - _t223*_t277 + _t305*_t96 - _t33*_t539 + _t38*(_hc6[12]*_t136 - _t33*_t538 + _t38*_t545 - _t542) + _t540 + _t541) - _t525*_t54 + _t528*_t97 + _t529*_t99) + _hc6[0]*(_hc5[1]*((0.4e1 / 0.9e1)*_t1*_t2*_t21*_t287 - 0.7e1 / 0.9e1*_t129*_t519 - _t20*(_hc7[10]*_t250*_t43 + _t129*_t284 - _t20*(-_hc7[10]*_t285 - _hc7[13]*_t286)) - _t248*_t285 - _t44*_t455) - 0.7e1 / 0.27e2*_hc5[6]*_t44*_t519 + _t130*_t260 + _t131*_t502 - _t20*(_hc5[10]*_t283 + _hc5[6]*_t288 + _t130*_t255 + _t131*_t500 - _t20*(_hc5[10]*_t130 - _hc5[13]*_t127 + _t131*_t497) + _t24*_t522) + _t24*(_hc5[7]*_t283 + _t130*_t258 + _t131*_t504 - _t20*_t522 + _t24*(-_hc5[8]*_t127 + _t131*_t503 + _t524) + _t523) + _t244*_t290 + _t245*_t292 + 0.2e1*_t288*_t81) + _t100*_t509 + _t105*_t507 + _t142*_t510 + _t148*_t508 + _t17*(_hc3[5]*_t526 + _t102*_t528 + _t104*_t529 + _t136*_t241 + _t147*_t217 - _t203*_t374 + _t218*_t313 + _t219*_t318 - _t236*_t277 - _t33*(_hc3[2]*_t517 + _hc3[6]*_t296 + _t136*_t235 + _t204*_t309 - _t232*_t277 + _t312*_t96 - _t33*(-_hc3[3]*_t277 + _hc3[7]*_t136 - _t33*_t546 + _t38*_t549) + _t38*_t555) + _t38*(_t136*_t240 + _t204*_t312 - _t235*_t277 + _t317*_t96 - _t33*_t555 + _t38*(_hc3[12]*_t136 - _t33*_t554 + _t38*_t561 - _t558) + _t556 + _t557) - _t525*_t58) + _t210*_t59 + _t230*_t47 + _t242*_t50 + _t261*_t56 + 0.3e1*_t279*_t41 + 0.3e1*_t293*_t39 + _t307*_t511 + _t319*_t512);
  const double d4F_dna3_dta = _t155*_t505 + _t157*_t506 + 0.3e1*_t321 + 0.3e1*_t322 + 0.3e1*_t329 + 0.3e1*_t335 + na*(_hc5[0]*(_hc6[5]*_t562 + _t154*_t229 + _t218*_t324 + _t219*_t327 - _t33*(_hc6[6]*_t323 + _t154*_t223 - _t33*(_hc6[7]*_t154 - _t469*_t62 + _t470*_t62) + _t38*_t566 + _t472*_t62 + _t473*_t62) + _t38*(_t154*_t228 - _t33*_t566 + _t38*(-_t481*_t62 + _t568 + _t569*_t62) + _t479*_t62 + _t480*_t62 + _t567) - _t477*_t62 + _t478*_t62 + _t563*_t99) + _t155*_t510 + _t157*_t508 + _t17*(_hc3[5]*_t562 + _t104*_t563 + _t154*_t241 + _t218*_t330 + _t219*_t333 - _t33*(_hc3[6]*_t323 + _t154*_t235 - _t33*(_hc3[7]*_t154 - _t482*_t62 + _t483*_t62) + _t38*_t572 + _t485*_t62 + _t486*_t62) + _t38*(_t154*_t240 - _t33*_t572 + _t38*(-_t494*_t62 + _t574 + _t575*_t62) + _t492*_t62 + _t493*_t62 + _t573) - _t490*_t62 + _t491*_t62) + _t210*_t64 + _t261*_t63 + _t328*_t511 + _t334*_t512);
  const double d4F_dna2_dgaa2 = _t112*_t169*_t41 + _t148*_t580 - _t163*_t576 + _t168*_t576 + 0.2e1*_t346 + 0.2e1*_t347 + 0.2e1*_t348 + 0.2e1*_t349 + 0.2e1*_t360 + 0.2e1*_t373 + 0.2e1*_t381 - 0.1e1 / 0.12e2*_t41*_t577 + _t56*_t579 + _t578*_t59 + na*(_hc3[0]*((0.7e1 / 0.108e3)*_hc0[2]*_t108*_t109*_t164*_t92 + (0.7e1 / 0.216e3)*_hc0[3]*_t337*_t43/pow(na, 0.6e1) - _hc0[6]*_t116*_t160*_t341 + (0.1e1 / 0.216e3)*_hc0[7]*_t115*_t164*_t339*_t342*_t8 + (0.1e1 / 0.18e2)*_t160*_t21*_t76*_t8*_t9 - _t20*((0.1e1 / 0.48e2)*_hc0[10]*_t114*_t115*_t160*_t35 - _hc0[11]*_t587 + (0.1e1 / 0.18e2)*_hc0[6]*_t160*_t21*_t8*_t9 - _t344*_t585 - _t518*_t584) - _t278*_t583 - _t33*((0.1e1 / 0.18e2)*_hc0[2]*_t160*_t21*_t8*_t9 - _hc0[3]*_t164*_t585 - _hc0[4]*_t43*_t584 + (0.1e1 / 0.48e2)*_hc0[7]*_t114*_t115*_t160*_t35 - _hc0[8]*_t587) - _t422*_t582) + _hc5[0]*(_hc6[5]*_t593 + _t141*_t529 + _t204*_t367 - _t301*_t583 + _t306*_t365 - _t33*(_hc6[2]*_t594 + _hc6[6]*_t362 - _t297*_t583 + _t300*_t365 - _t33*_t595 + _t38*_t599) + _t362*_t99 + _t363*_t527 + _t371*_t96 + _t38*(-_t300*_t583 + _t305*_t365 - _t33*_t599 + _t38*_t605 + _t600 + _t601) - _t54*_t592 + _t594*_t97) + _hc6[0]*(_hc5[1]*(-_t161*_t588 - _t20*(_hc7[10]*_t160*_t350 + _t354*_t355) - _t282*_t355) - _hc5[6]*_t107*_t161*_t3 + 0.2e1*_t130*_t292 - _t20*(_hc5[10]*_t351 - _hc5[11]*_t3*_t589 + _hc5[6]*_t356 - _t289*_t357 + _t358*_t521 + _t45*_t520) + _t24*(_hc5[7]*_t351 - _t257*_t357 + _t358*_t503 + _t45*_t524 - _t589*_t590 + _t591) - _t259*_t357 + (0.1e1 / 0.18e2)*_t339*_t352 + _t356*_t81 + _t358*_t504 + _t45*_t523) + _t105*_t170 - _t105*_t173 + _t142*_t579 + _t148*_t578 - _t163*_t581 + _t168*_t581 + _t17*(_hc3[5]*_t593 + _t102*_t594 + _t104*_t362 + _t147*_t529 + _t204*_t375 - _t313*_t583 + _t318*_t365 - _t33*(_hc3[2]*_t594 + _hc3[6]*_t362 - _t309*_t583 + _t312*_t365 - _t33*_t606 + _t38*_t610) + _t374*_t527 + _t379*_t96 + _t38*(-_t312*_t583 + _t317*_t365 - _t33*_t610 + _t38*_t616 + _t611 + _t612) - _t58*_t592) + _t181*_t90 + _t183*_t77 + _t263*_t319 + _t267*_t372 + _t268*_t380 + 0.2e1*_t279*_t59 + 0.2e1*_t293*_t56 + _t307*_t46 + 0.2e1*_t345*_t41 + 0.2e1*_t359*_t39);
  const double d4F_dna2_dgaa_dta = _t157*_t263 + _t264*_t64 + _t265*_t63 + 0.2e1*_t382 + 0.2e1*_t383 + _t384 + 0.2e1*_t388 + 0.2e1*_t392 + na*(_hc5[0]*(_t136*_t327 + _t141*_t323 + _t154*_t306 + _t204*_t385 - _t277*_t324 - _t33*(_t154*_t300 - _t33*_t617 + _t38*_t618 - _t534*_t62 + _t535*_t62) + _t38*(_t154*_t305 - _t33*_t618 + _t38*_t620 - _t542*_t62 + _t619*_t62) + _t386*_t96 + _t540*_t62 + _t541*_t62) + _t155*_t265 + _t157*_t264 + _t17*(_t136*_t333 + _t147*_t323 + _t154*_t318 + _t204*_t389 - _t277*_t330 - _t33*(_t154*_t312 - _t33*_t621 + _t38*_t622 - _t550*_t62 + _t551*_t62) + _t38*(_t154*_t317 - _t33*_t622 + _t38*_t624 - _t558*_t62 + _t62*_t623) + _t390*_t96 + _t556*_t62 + _t557*_t62) + _t185*_t90 + _t186*_t77 + _t267*_t387 + _t268*_t391 + _t279*_t64 + _t293*_t63 + _t328*_t47 + _t334*_t50);
  const double d4F_dna2_dta2 = _t189*_t267 + _t190*_t268 + 0.2e1*_t395 + 0.2e1*_t397 + na*(_hc5[0]*(_t188*_t479 + _t188*_t480 + _t327*_t625 - _t33*(-_t188*_t474 + _t188*_t565 + _t393*_t564) + _t38*(-_t188*_t481 + _t188*_t569 + _t393*_t568) + _t393*_t567) + _t17*(_t188*_t492 + _t188*_t493 - _t33*(-_t188*_t487 + _t188*_t571 + _t393*_t570) + _t333*_t625 + _t38*(-_t188*_t494 + _t188*_t575 + _t393*_t574) + _t393*_t573) + _t189*_t90 + _t190*_t77 + _t267*_t394 + _t268*_t396);
  const double d4F_dna_dgaa3 = _t439 + na*(_hc3[0]*((0.1e1 / 0.24e2)*_hc0[2]*_t108*_t109*_t406*_t85 - _hc0[6]*_t116*_t399*_t413 + (0.1e1 / 0.192e3)*_hc0[7]*_t115*_t196*_t342*_t406*_t8 - 0.1e1 / 0.1152e4*_hc0[8]*_t160*_t452/(M_PI * M_PI * M_CBRTPI) - 0.1e1 / 0.864e3*_t586*_t628/(na * na * na * na * na * na * POW_1_3(na)) - _t629*_t630) + _hc5[0]*(_hc6[5]*_t637 + _t138*_t638 + _t141*_t639 - _t33*_t646 + _t371*_t642 + _t38*_t651 - _t54*_t636 - _t640*_t641) + _hc6[0]*(_hc5[1]*(-_hc7[6]*_t125*_t416 - _t400*_t635) - 0.1e1 / 0.16e2*_hc5[6]*_t125*_t400 + _hc5[7]*_t165*_t196*_t3*_t634 - 0.1e1 / 0.48e2*_t160*_t409*_t451*_t590 - 0.3e1 / 0.4e1*_t162*_t291 + (0.3e1 / 0.4e1)*_t167*_t524 - 0.3e1 / 0.8e1*_t257*_t407 + (0.3e1 / 0.8e1)*_t401*_t80 + _t409*_t411*_t503 + (0.3e1 / 0.2e1)*_t45*_t591) + _t148*_t632 - _t148*_t633 - _t163*_t631 + _t168*_t631 + _t17*(_hc3[5]*_t637 + _t144*_t638 + _t147*_t639 - _t33*_t654 + _t379*_t642 + _t38*_t659 - _t58*_t636 - _t641*_t652) + _t181*_t509 + _t183*_t507 + _t25*_t435 + _t31*_t438 + 0.3e1*_t345*_t59 + 0.3e1*_t359*_t56 + _t372*_t424 + _t380*_t426 + _t39*_t412 + _t402*_t626 - _t408*_t626 - _t41*_t415 + _t41*_t418 + _t41*_t627);
  const double d4F_dna_dgaa2_dta = _t443 + na*(_hc5[0]*(_t154*_t371 - _t33*_t661 + _t365*_t386 + _t38*_t662 - _t385*_t583 + _t600*_t62 + _t601*_t62) + _t157*_t170 - _t157*_t173 - _t163*_t660 + _t168*_t660 + _t17*(_t154*_t379 - _t33*_t663 + _t365*_t390 + _t38*_t664 - _t389*_t583 + _t611*_t62 + _t612*_t62) + _t185*_t265 + _t186*_t264 + _t25*_t441 + _t263*_t391 + _t31*_t442 + _t345*_t64 + _t359*_t63 + _t387*_t46);
  const double d4F_dna_dgaa_dta2 = _t446 + na*(_hc5[0]*(-_t188*_t542 + _t188*_t619 - _t33*_t665 + _t38*_t666 + _t386*_t625) + _t120*_t190 + _t132*_t189 + _t17*(-_t188*_t558 + _t188*_t623 - _t33*_t667 + _t38*_t668 + _t390*_t625) + _t25*_t444 + _t31*_t445 + _t394*_t47 + _t396*_t50);
  const double d4F_dna_dta3 = _t450 + na*(_hc5[0]*(-_t447*_t481 + _t447*_t569 + _t568*_t669) + _t17*(-_t447*_t494 + _t447*_t575 + _t574*_t669) + _t25*_t448 + _t31*_t449);
  const double d4F_dgaa4 = na*((0.5e1 / 0.64e2)*_hc3[0]*_t111*_t35*_t673 - _hc3[0]*_t28*_t676 + (0.1e1 / 0.2304e4)*_hc3[0]*_t406*_t451*_t628*_t8 + _hc5[0]*(_hc6[5]*_t680 + _t137*_t646 + _t179*_t684 + _t363*_t683 - _t429*_t681 - _t432*_t684 - _t51*_t679 - _t55*_t675 + _t57*_t651 - _t640*_t685 + _t681*_t682) - _hc5[1]*_hc6[0]*_hc7[1]*_t6*_t671 + _hc5[2]*_hc6[0]*_t166*_t674 + _hc5[4]*_hc6[0]*((_hc7[1]) * (_hc7[1]) * (_hc7[1]) * (_hc7[1]))*_t451*_t634 - _t163*_t678 + _t168*_t678 + (0.1e1 / 0.8e1)*_t169*_t183*_t35 + _t17*(-_hc3[5]*_t6*_t679 + _hc3[5]*_t680 + _t137*_t654 + _t179*_t687 + _t374*_t683 - _t429*_t686 - _t432*_t687 + _t57*_t659 - _t58*_t676 - _t652*_t685 + _t682*_t686) + (0.1e1 / 0.4e1)*_t174*_t629 - 0.1e1 / 0.4e1*_t183*_t577 + (0.1e1 / 0.48e2)*_t338*_t404*_t59 - _t398*_t410*_t672 + _t402*_t677 - 0.1e1 / 0.64e2*_t403*_t672 + (0.1e1 / 0.2e1)*_t404*_t410*_t56 - _t408*_t677 - 0.1e1 / 0.8e1*_t414*_t420 + 0.2e1*_t435*_t46 + _t438*_t580);
  const double d4F_dgaa3_dta = na*(_hc5[0]*(_t137*_t661 + _t179*_t690 - _t385*_t645 - _t432*_t690 + _t57*_t662 + _t62*_t647 - _t62*_t648 + _t62*_t649) - _t163*_t689 + _t168*_t689 + _t17*(_t137*_t663 + _t179*_t691 - _t389*_t645 - _t432*_t691 + _t57*_t664 + _t62*_t655 - _t62*_t656 + _t62*_t657) + _t186*_t632 - _t186*_t633 + _t402*_t688 - _t408*_t688 + _t412*_t63 - _t415*_t64 + _t418*_t64 + _t424*_t441 + _t426*_t442 + _t627*_t64);
  const double d4F_dgaa2_dta2 = na*(_hc5[0]*(_t137*_t665 - _t188*_t602 + _t188*_t603 - _t188*_t604 + _t57*_t666) - _t163*_t692 + _t168*_t692 + _t17*(_t137*_t667 - _t188*_t613 + _t188*_t614 - _t188*_t615 + _t57*_t668) + _t170*_t190 - _t173*_t190 + _t263*_t445 + _t444*_t46);
  const double d4F_dgaa_dta3 = na*(_hc5[0]*(_t447*_t543 + _t447*_t544) + _t17*(_t447*_t559 + _t447*_t560) + _t448*_t47 + _t449*_t50);
  const double d4F_dta4 = na*(_hc3[14]*_t17*_t693 + _hc5[0]*_hc6[14]*_t693);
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
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = 0.2e1*_t14;
  const double _t16 = _t15*ta;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _t18*tb;
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t21 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t22 = _t20*_t21;
  const double _t23 = (0.1e1 / 0.6e1)*_t22;
  const double _t24 = _t13*_t23;
  const double _t26 = (0.1e1 / (_t1 * _t1));
  const double _t27 = (_t7 * _t7);
  const double _t28 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t29 = (_t7 * _t7 * _t7 * _t7);
  const double _t30 = pow(_t1, -0.6e1);
  const double _t31 = pow(_t7, 0.6e1);
  const double _t32 = pow(_t1, -0.8e1);
  const double _t33 = pow(_t7, 0.8e1);
  const double _t34 = pow(_t1, -0.10e2);
  const double _t35 = pow(_t7, 0.10e2);
  const double _t36 = _t26*_t27 + _t28*_t29 + _t30*_t31 + _t32*_t33 + _t34*_t35 + 0.1e1;
  const double _t38 = 0.4e1*_t26;
  const double _t39 = M_CBRT2;
  const double _t40 = 2.363*_t39 - 2.363;
  double _hc0[35];
  tp(p, _t6, _t9, _t13, _hc0);
  double _hc1[35];
  rmggac_eps1(p, _t6, _t9, _hc0[0], _hc1);
  double _hc2[70];
  rmggac_alpha(p, _t9, _t13, _t16, _t19, _hc2);
  double _hc3[15];
  rmggac_f2(p, _hc2[0], _t24, _hc3);
  double _hc4[5];
  f_zeta(p, _t9, _hc4);
  double _hc5[15];
  scan_H0(p, _t6, _t24, _hc5);
  double _hc6[5];
  scan_eclda0(p, _t6, _hc6);
  double _hc7[15];
  rmggac_f1(p, _hc2[0], _t24, _hc7);
  const double _t25 = _hc5[0] + _hc6[0];
  const double _t37 = _t25*_t36;
  const double _t41 = -_hc4[0]*_t40 + 0.1e1;
  const double _t42 = _hc7[0]*_t41;
  const double _t43 = _t38*_t42;
  const double _t44 = _t37*_t43;
  const double _t45 = _t44*nb;
  const double _t46 = _hc1[0]*_hc3[0] + _t45*na;
  const double zk = _t46;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t47 = 0.8e1*na;
  const double _t48 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t52 = _t10*_t4;
  const double _t53 = (0.1e1 / 0.6e1)*_t52;
  const double _t54 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t55 = (0.2e1 / 0.9e1)*_t54;
  const double _t56 = _t12*_t22;
  const double _t57 = _t55*_t56;
  const double _t64 = -_t8;
  const double _t65 = _t26*_t7;
  const double _t66 = -_t64 - _t65;
  const double _t68 = (0.4e1 / 0.3e1)*_t54;
  const double _t70 = (0.10e2 / 0.3e1)/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t77 = _t12*_t68;
  const double _t82 = 0.2e1*na;
  const double _t83 = 0.2e1*nb;
  const double _t84 = _t82 - _t83;
  const double _t85 = pow(_t7, 0.9e1);
  const double _t86 = 0.10e2*_t34*_t85;
  const double _t87 = pow(_t7, 0.7e1);
  const double _t88 = 0.8e1*_t32*_t87;
  const double _t89 = pow(_t7, 0.5e1);
  const double _t90 = 0.6e1*_t30*_t89;
  const double _t91 = (_t7 * _t7 * _t7);
  const double _t92 = 0.4e1*_t28;
  const double _t93 = _t91*_t92;
  const double _t94 = 0.2e1*_t48;
  const double _t95 = pow(_t1, -0.5e1);
  const double _t96 = pow(_t1, -0.7e1);
  const double _t97 = pow(_t1, -0.9e1);
  const double _t98 = pow(_t1, -0.11e2);
  const double _t99 = _t27*_t94 + 0.4e1*_t29*_t95 + 0.6e1*_t31*_t96 + 0.8e1*_t33*_t97 + 0.10e2*_t35*_t98;
  const double _t100 = _t26*_t84 + _t86 + _t88 + _t90 + _t93 - _t99;
  const double _t109 = _t38*na;
  const double _t110 = _t109*nb;
  const double _t116 = -_t65 - _t8;
  const double _t117 = (0.10e2 / 0.3e1)/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t126 = -_t84;
  const double _t127 = _t126*_t26 - _t86 - _t88 - _t90 - _t93 - _t99;
  const double _t135 = (0.1e1 / (_t12));
  const double _t143 = _t10*_t135;
  const double _t144 = _t143*_t22;
  const double _t145 = (0.1e1 / 0.12e2)*_t144;
  const double _t147 = na*nb;
  const double _t148 = _t135*_t22;
  const double _t150 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t162 = _t143*_t23;
  const double _t172 = 0.8e1*nb;
  const double _t173 = _t172*_t26;
  const double _t175 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t180 = _t26*_t47;
  const double _t182 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  double _hc8[70];
  rmggac_alpha(p, _t9, 0, _t16, _t19, _hc8);
  double _hc9[70];
  rmggac_alpha(p, _t9, 0, 0, 0, _hc9);
  double _hc10[70];
  rmggac_alpha(p, 0, _t13, 0, 0, _hc10);
  double _hc11[35];
  tp(p, _t6, _t9, 0, _hc11);
  const double _t49 = _t37*_t42;
  const double _t50 = _t48*_t49;
  const double _t51 = _t47*_t50;
  const double _t58 = -_hc5[1]*_t57 - _hc5[5]*_t53 - _hc6[1]*_t53;
  const double _t59 = _t36*_t58;
  const double _t60 = _t43*na;
  const double _t61 = _t59*_t60;
  const double _t62 = -_t51*nb + _t61*nb;
  const double _t63 = _hc3[1]*_t57;
  const double _t67 = _hc10[15]*_t12;
  const double _t69 = _t67*_t68;
  const double _t71 = _hc9[5]*_t70;
  const double _t72 = _t69 + _t71*ta;
  const double _t73 = _hc8[35]*_t66 - _t72;
  const double _t74 = _hc3[5]*_t73 - _t63;
  const double _t75 = _hc1[0]*_t74;
  const double _t76 = -_hc1[15]*_t53;
  const double _t78 = _hc0[15]*_t53 + _hc11[1]*_t77;
  const double _t79 = _hc0[5]*_t66 - _t78;
  const double _t80 = _hc1[1]*_t79 + _hc1[5]*_t66 + _t76;
  const double _t81 = _hc3[0]*_t80;
  const double _t101 = _t100*_t25;
  const double _t102 = _t101*_t60;
  const double _t103 = _hc7[1]*_t57;
  const double _t104 = _hc7[5]*_t73 - _t103;
  const double _t105 = _t37*_t41;
  const double _t106 = _t105*_t38;
  const double _t107 = _t106*na;
  const double _t108 = _t104*_t107;
  const double _t111 = _hc7[0]*_t40;
  const double _t112 = _t111*_t37;
  const double _t113 = _hc4[1]*_t66;
  const double _t114 = _t112*_t113;
  const double _t115 = _t102*nb + _t108*nb - _t110*_t114 + _t45 + _t75 + _t81;
  const double _t118 = _hc9[1]*_t117;
  const double _t119 = _t118*tb + _t69;
  const double _t120 = _hc8[35]*_t116 - _t119;
  const double _t121 = _hc3[5]*_t120 - _t63;
  const double _t122 = _hc1[0]*_t121;
  const double _t123 = _hc0[5]*_t116 - _t78;
  const double _t124 = _hc1[1]*_t123 + _hc1[5]*_t116 + _t76;
  const double _t125 = _hc3[0]*_t124;
  const double _t128 = _t127*_t25;
  const double _t129 = _t128*nb;
  const double _t130 = _hc7[5]*_t120 - _t103;
  const double _t131 = _t107*nb;
  const double _t132 = _hc4[1]*_t116;
  const double _t133 = _t112*_t132;
  const double _t134 = -_t110*_t133 + _t122 + _t125 + _t129*_t60 + _t130*_t131 + _t44*na;
  const double _t136 = _hc11[1]*_t135;
  const double _t137 = _t10*_t136;
  const double _t138 = _hc1[1]*_t137;
  const double _t139 = _hc3[0]*_t138;
  const double _t140 = _hc10[15]*_t135;
  const double _t141 = _hc3[5]*_t10;
  const double _t142 = _t140*_t141;
  const double _t146 = _hc3[1]*_t145 + (0.1e1 / 0.2e1)*_t142;
  const double _t149 = _hc5[1]*_t148;
  const double _t151 = _t36*_t42;
  const double _t152 = _t150*_t151;
  const double _t153 = (0.1e1 / 0.3e1)*_t152;
  const double _t154 = _t149*_t153;
  const double _t155 = _t10*_t140;
  const double _t156 = _hc7[5]*_t155;
  const double _t157 = _hc7[1]*_t145 + (0.1e1 / 0.2e1)*_t156;
  const double _t158 = _t106*_t157;
  const double _t159 = _t158*nb;
  const double _t160 = _hc1[0]*_t146 + (0.1e1 / 0.2e1)*_t139 + _t147*_t154 + _t159*na;
  const double _t161 = _t1*_t160;
  const double _t163 = _hc3[1]*_t162 + _t142;
  const double _t164 = (0.2e1 / 0.3e1)*_t149;
  const double _t165 = _t152*_t164;
  const double _t166 = _hc7[1]*_t162 + _t156;
  const double _t167 = _t106*_t166;
  const double _t168 = _t167*nb;
  const double _t169 = _hc1[0]*_t163 + _t139 + _t147*_t165 + _t168*na;
  const double _t170 = _hc1[0]*_hc3[5];
  const double _t171 = _hc9[5]*_t15;
  const double _t174 = _t105*_t173;
  const double _t176 = _hc9[5]*_t175;
  const double _t177 = _hc7[5]*_t176;
  const double _t178 = _t170*_t171 + _t174*_t177;
  const double _t179 = _hc9[1]*_t18;
  const double _t181 = _t105*_t180;
  const double _t183 = _hc9[1]*_t182;
  const double _t184 = _hc7[5]*_t183;
  const double _t185 = _t170*_t179 + _t181*_t184;
  const double dF_dna = _t1*(_t115 + _t62) + _t46;
  const double dF_dnb = _t1*(_t134 + _t62) + _t46;
  const double dF_dgaa = _t161;
  const double dF_dgab = _t1*_t169;
  const double dF_dgbb = _t161;
  const double dF_dta = _t1*_t178;
  const double dF_dtb = _t1*_t185;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t187 = 0.16e2*_t48;
  const double _t188 = _t187*na;
  const double _t192 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t194 = _t4*_t55;
  const double _t195 = _t12*_t150;
  const double _t196 = (0.14e2 / 0.27e2)*_t195;
  const double _t197 = _t196*_t22;
  const double _t201 = 0.24e2*_t28;
  const double _t215 = _t180*nb;
  const double _t218 = _t188*nb;
  const double _t226 = 0.2e1*_t26;
  const double _t227 = _t7*_t94;
  const double _t228 = -_t226 + _t227;
  const double _t233 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t234 = (0.80e2 / 0.9e1)*_t233;
  const double _t236 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t238 = (0.28e2 / 0.9e1)*_t150;
  const double _t259 = _t12*_t238;
  const double _t266 = 0.4e1*_t48;
  const double _t267 = 0.200e3*_t85*_t98;
  const double _t268 = 0.128e3*_t87*_t97;
  const double _t269 = 0.72e2*_t89*_t96;
  const double _t270 = 0.32e2*_t95;
  const double _t271 = _t270*_t91;
  const double _t272 = _t27*_t28;
  const double _t273 = _t29*_t30;
  const double _t274 = _t31*_t32;
  const double _t275 = pow(_t1, -0.12e2);
  const double _t276 = _t33*_t34;
  const double _t277 = _t226 + 0.18e2*_t272 + 0.50e2*_t273 + 0.98e2*_t274 + 0.110e3*_t275*_t35 + 0.162e3*_t276;
  const double _t278 = -_t267 - _t268 - _t269 - _t271 + _t277;
  const double _t279 = -_t266*_t84 + _t278;
  const double _t285 = _t54*_t56;
  const double _t295 = (_t66 * _t66);
  const double _t332 = _t48*nb;
  const double _t333 = _t332*_t47;
  const double _t335 = _t226 + 0.6e1*_t272 + 0.10e2*_t273 + 0.14e2*_t274 - 0.110e3*_t275*_t35 + 0.18e2*_t276;
  const double _t336 = -_t126*_t94 - _t335 - _t84*_t94;
  const double _t337 = _t336*nb;
  const double _t355 = _t38*nb;
  const double _t357 = _t95*nb;
  const double _t368 = _t116*_t66;
  const double _t375 = _t226 + _t227;
  const double _t376 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t377 = (0.80e2 / 0.9e1)*_t376;
  const double _t389 = _t267 + _t268 + _t269 + _t271 + _t277;
  const double _t390 = -_t126*_t266 + _t389;
  const double _t398 = (_t116 * _t116);
  const double _t404 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t405 = (0.1e1 / 0.18e2)*_t404;
  const double _t406 = M_CBRT3;
  const double _t407 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t408 = _t406*_t407;
  const double _t411 = (0.1e1 / (M_PI));
  const double _t412 = _t39*_t411;
  const double _t414 = _t135*_t192;
  const double _t415 = (0.1e1 / 0.24e2)*_t414;
  const double _t416 = (0.1e1 / 0.9e1)*_t54;
  const double _t417 = _t148*_t416;
  const double _t425 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t433 = (0.2e1 / 0.3e1)*_t54;
  const double _t441 = (0.1e1 / 0.12e2)*_t192;
  const double _t479 = (0.1e1 / 0.9e1)*_t404;
  const double _t481 = _t135*_t441;
  const double _t482 = _t148*_t55;
  const double _t502 = (0.1e1 / 0.6e1)*_t192;
  const double _t563 = (0.4e1 / 0.9e1)*_t54;
  const double _t564 = _t56*_t563;
  const double _t598 = 0.8e1*_t26;
  const double _t626 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t629 = (0.1e1 / (_t11));
  const double _t630 = _t192*_t629;
  const double _t633 = _t10*_t626;
  const double _t634 = (0.1e1 / 0.24e2)*_t633;
  const double _t654 = _t23*_t626;
  const double _t666 = (0.1e1 / 0.12e2)*_t633;
  const double _t684 = (0.1e1 / 0.3e1)*_t629;
  const double _t691 = _t23*_t633;
  const double _t720 = (0.1e1 / 0.3e1)*_t144;
  const double _t735 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t741 = 0.16e2*_t26;
  const double _t742 = _t741*nb;
  const double _t751 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t755 = _t741*na;
  double _hc12[70];
  rmggac_alpha(p, 0, 0, 0, 0, _hc12);
  const double _t186 = _t151*_t58;
  const double _t189 = _t186*_t188;
  const double _t190 = -_hc5[6]*_t57 - _hc5[9]*_t53;
  const double _t191 = -_hc5[2]*_t57 - _hc5[6]*_t53;
  const double _t193 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc6[2]*_t21;
  const double _t198 = _hc5[1]*_t197 + _hc5[5]*_t194 + _hc6[1]*_t194 + (0.1e1 / 0.36e2)*_t192*_t193;
  const double _t199 = -_t190*_t53 - _t191*_t57 + _t198;
  const double _t200 = _t199*_t36;
  const double _t202 = -_t189*nb + _t200*_t60*nb + _t201*_t49*na*nb;
  const double _t203 = _t187*_t49;
  const double _t204 = _t203*nb;
  const double _t205 = _t186*_t26;
  const double _t206 = _t25*_t42;
  const double _t207 = _t100*_t206;
  const double _t208 = _t188*_t207;
  const double _t209 = _t104*_t105;
  const double _t210 = _t188*_t209;
  const double _t211 = _t42*_t58;
  const double _t212 = _t100*_t211;
  const double _t213 = _t104*_t41;
  const double _t214 = _t180*_t213;
  const double _t216 = _t111*_t113;
  const double _t217 = _t216*_t59;
  const double _t219 = _t114*_t218 + _t172*_t205 + _t180*_t212*nb - _t204 - _t208*nb - _t210*nb + _t214*_t59*nb - _t215*_t217;
  const double _t220 = _hc3[1]*_t22;
  const double _t221 = _t196*_t220;
  const double _t222 = _hc3[2]*_t57;
  const double _t223 = _hc3[6]*_t73 - _t222;
  const double _t224 = _hc3[6]*_t57;
  const double _t225 = _hc3[9]*_t73 - _t224;
  const double _t229 = _hc9[39]*_t70;
  const double _t230 = _t229*ta;
  const double _t231 = -_t230;
  const double _t232 = _hc8[55]*_t66 + _t231;
  const double _t235 = _hc9[5]*_t234;
  const double _t237 = _hc12[25]*_t236;
  const double _t239 = (0.16e2 / 0.9e1)*_t11*_t237 + _t238*_t67;
  const double _t240 = _t235*ta + _t239;
  const double _t241 = _hc8[35]*_t228 - _t230*_t66 + _t232*_t66 + _t240;
  const double _t242 = _hc3[5]*_t241 + _t221 - _t223*_t57 + _t225*_t73;
  const double _t243 = _hc1[0]*_t242;
  const double _t244 = _hc1[15]*_t194;
  const double _t245 = -_hc1[25]*_t53;
  const double _t246 = _hc1[16]*_t79 + _hc1[19]*_t66 + _t245;
  const double _t247 = -_hc1[19]*_t53;
  const double _t248 = _hc1[6]*_t79 + _hc1[9]*_t66 + _t247;
  const double _t249 = -_hc1[16]*_t53;
  const double _t250 = _hc1[6]*_t66;
  const double _t251 = _hc1[2]*_t79;
  const double _t252 = _t249 + _t250 + _t251;
  const double _t253 = _hc0[19]*_t53 + _hc11[6]*_t77;
  const double _t254 = _hc0[9]*_t66 - _t253;
  const double _t255 = _hc11[16]*_t53;
  const double _t256 = _hc11[6]*_t66 - _t255;
  const double _t257 = _hc0[25]*_t53 + _hc11[16]*_t77;
  const double _t258 = _hc0[19]*_t66 - _t257;
  const double _t260 = _hc0[15]*_t4;
  const double _t261 = _hc11[1]*_t259 + _t260*_t55;
  const double _t262 = _hc0[5]*_t228 + _t254*_t66 - _t256*_t77 - _t258*_t53 + _t261;
  const double _t263 = _hc1[1]*_t262 + _hc1[5]*_t228 + _t244 - _t246*_t53 + _t248*_t66 + _t252*_t79;
  const double _t264 = _hc3[0]*_t263;
  const double _t265 = _t74*_t80;
  const double _t280 = _t25*_t279;
  const double _t281 = _hc7[1]*_t197;
  const double _t282 = _hc7[2]*_t57;
  const double _t283 = _hc7[6]*_t73 - _t282;
  const double _t284 = (0.2e1 / 0.9e1)*_hc7[6];
  const double _t286 = _t284*_t285;
  const double _t287 = _hc7[9]*_t73 - _t286;
  const double _t288 = _hc7[5]*_t241 + _t281 - _t283*_t57 + _t287*_t73;
  const double _t289 = _t101*_t215;
  const double _t290 = _t37*_t40;
  const double _t291 = _t104*_t290;
  const double _t292 = _t113*_t291;
  const double _t293 = _hc4[1]*_t228;
  const double _t294 = _t112*_t293;
  const double _t296 = _hc4[2]*_t295;
  const double _t297 = _t112*_t296;
  const double _t298 = _t101*_t214*nb + _t107*_t288*nb - _t110*_t294 - _t110*_t297 - _t114*_t173 + _t173*_t207 + _t173*_t209 - _t215*_t292 - _t216*_t289 + _t243 + _t264 + 0.2e1*_t265 + _t280*_t60*nb;
  const double _t299 = _t180*_t207;
  const double _t300 = _t180*_t209;
  const double _t301 = _t205*_t47;
  const double _t302 = -_t204*na + _t301*nb;
  const double _t303 = _hc9[36]*_t117;
  const double _t304 = _t303*tb;
  const double _t305 = -_t304;
  const double _t306 = _hc8[55]*_t116 + _t305;
  const double _t307 = _hc8[35]*_t227 + _t239;
  const double _t308 = -_t116*_t230 + _t306*_t66 + _t307;
  const double _t309 = _hc3[9]*_t120 - _t224;
  const double _t310 = _hc3[6]*_t120 - _t222;
  const double _t311 = _t221 - _t310*_t57;
  const double _t312 = _hc3[5]*_t308 + _t309*_t73 + _t311;
  const double _t313 = _hc1[0]*_t312;
  const double _t314 = _hc0[9]*_t116 - _t253;
  const double _t315 = _hc11[6]*_t116 - _t255;
  const double _t316 = _hc0[19]*_t116 - _t257;
  const double _t317 = _t261 - _t315*_t77 - _t316*_t53;
  const double _t318 = _hc0[5]*_t227 + _t314*_t66 + _t317;
  const double _t319 = _hc1[6]*_t123 + _hc1[9]*_t116 + _t247;
  const double _t320 = _hc1[6]*_t116;
  const double _t321 = _hc1[2]*_t123;
  const double _t322 = _t249 + _t320 + _t321;
  const double _t323 = _hc1[16]*_t123 + _hc1[19]*_t116 + _t245;
  const double _t324 = _t244 - _t323*_t53;
  const double _t325 = _hc1[1]*_t318 + _hc1[5]*_t227 + _t319*_t66 + _t322*_t79 + _t324;
  const double _t326 = _hc3[0]*_t325;
  const double _t327 = _t124*_t74;
  const double _t328 = _t121*_t80;
  const double _t329 = _t43*nb;
  const double _t330 = _t106*nb;
  const double _t331 = _t127*_t206;
  const double _t334 = _t105*_t130;
  const double _t338 = _t127*_t58;
  const double _t339 = _t60*nb;
  const double _t340 = _t100*_t58;
  const double _t341 = _t127*_t213;
  const double _t342 = _t25*_t341;
  const double _t343 = _t342*nb;
  const double _t344 = _t130*_t41;
  const double _t345 = _t25*_t344;
  const double _t346 = _t100*_t345;
  const double _t347 = _hc7[9]*_t120 - _t286;
  const double _t348 = _hc7[6]*_t120 - _t282;
  const double _t349 = _t281 - _t348*_t57;
  const double _t350 = _hc7[5]*_t308 + _t347*_t73 + _t349;
  const double _t351 = _t350*nb;
  const double _t352 = _t213*nb;
  const double _t353 = _t352*_t59;
  const double _t354 = _t344*_t59;
  const double _t356 = _hc4[1]*_t112;
  const double _t358 = _t356*_t357;
  const double _t359 = _t109*_t129;
  const double _t360 = _t101*na;
  const double _t361 = _t360*_t38;
  const double _t362 = _t361*nb;
  const double _t363 = _t111*_t132;
  const double _t364 = _t363*_t59;
  const double _t365 = _t130*_t290;
  const double _t366 = _t113*_t365;
  const double _t367 = _t132*_t291;
  const double _t369 = _hc4[2]*_t112;
  const double _t370 = _t368*_t369;
  const double _t371 = _t188*_t331;
  const double _t372 = _t188*_t334;
  const double _t373 = _t127*_t211;
  const double _t374 = _t133*_t218 + _t180*_t354*nb + _t180*_t373*nb - _t203*na - _t215*_t364 + _t301 - _t371*nb - _t372*nb;
  const double _t378 = _hc9[1]*_t377;
  const double _t379 = _t239 + _t378*tb;
  const double _t380 = _hc8[35]*_t375 - _t116*_t304 + _t116*_t306 + _t379;
  const double _t381 = _hc3[5]*_t380 + _t120*_t309 + _t311;
  const double _t382 = _hc1[0]*_t381;
  const double _t383 = _hc0[5]*_t375 + _t116*_t314 + _t317;
  const double _t384 = _hc1[1]*_t383 + _hc1[5]*_t375 + _t116*_t319 + _t123*_t322 + _t324;
  const double _t385 = _hc3[0]*_t384;
  const double _t386 = 0.2e1*_t121;
  const double _t387 = _t180*_t331;
  const double _t388 = _t180*_t334;
  const double _t391 = _t25*_t390;
  const double _t392 = _hc7[5]*_t380 + _t120*_t347 + _t349;
  const double _t393 = _t392*nb;
  const double _t394 = _t127*_t345;
  const double _t395 = _t129*_t180;
  const double _t396 = _t132*_t365;
  const double _t397 = _t356*_t375;
  const double _t399 = _t369*_t398;
  const double _t400 = _t107*_t393 - _t110*_t397 - _t110*_t399 + _t124*_t386 - _t133*_t180 + _t215*_t394 - _t215*_t396 + _t339*_t391 - _t363*_t395 + _t382 + _t385 + _t387 + _t388;
  const double _t401 = _t105*_t48;
  const double _t402 = _t157*_t47;
  const double _t403 = _t401*_t402;
  const double _t409 = _hc5[2]*_t408;
  const double _t410 = _t405*_t409;
  const double _t413 = _hc5[6]*_t412;
  const double _t418 = -_hc5[1]*_t417 - _t410 - _t413*_t415;
  const double _t419 = _t36*_t418;
  const double _t420 = _t419*_t60;
  const double _t421 = _t157*_t41;
  const double _t422 = _t38*_t421;
  const double _t423 = _t422*_t59;
  const double _t424 = _t423*na;
  const double _t426 = _t151*_t425;
  const double _t427 = _t164*_t426;
  const double _t428 = -_t147*_t427 - _t403*nb + _t420*nb + _t424*nb;
  const double _t429 = _hc3[9]*_t155;
  const double _t430 = _hc3[6]*_t145 + (0.1e1 / 0.2e1)*_t429;
  const double _t431 = _hc12[25]*_t404;
  const double _t432 = (0.2e1 / 0.3e1)*_t431;
  const double _t434 = -_t140*_t433 - _t432;
  const double _t435 = _t135*_t220;
  const double _t436 = _hc3[6]*_t155;
  const double _t437 = _hc3[2]*_t145 + (0.1e1 / 0.2e1)*_t436;
  const double _t438 = -_hc3[5]*_t434 + _t416*_t435 + _t437*_t57;
  const double _t439 = _t430*_t73 - _t438;
  const double _t440 = _hc1[0]*_t439;
  const double _t442 = _t136*_t4;
  const double _t443 = _hc1[16]*_t442;
  const double _t444 = -_t441*_t443;
  const double _t445 = _t137*_t250;
  const double _t446 = _t137*_t251;
  const double _t447 = _hc11[16]*_t135;
  const double _t448 = _t4*_t447;
  const double _t449 = _t136*_t433 + _t441*_t448;
  const double _t450 = (0.1e1 / 0.2e1)*_hc11[6]*_t10*_t135*_t66 - _t449;
  const double _t451 = _hc1[1]*_t450 + _t444 + (0.1e1 / 0.2e1)*_t445 + (0.1e1 / 0.2e1)*_t446;
  const double _t452 = _hc3[0]*_t451;
  const double _t453 = _t146*_t80;
  const double _t454 = _t138*_t74;
  const double _t455 = _t360*_t422;
  const double _t456 = _hc7[9]*_t155;
  const double _t457 = _hc7[6]*_t145 + (0.1e1 / 0.2e1)*_t456;
  const double _t458 = _hc7[1]*_t417;
  const double _t459 = _hc7[6]*_t155;
  const double _t460 = _hc7[2]*_t145 + (0.1e1 / 0.2e1)*_t459;
  const double _t461 = -_hc7[5]*_t434 + _t458 + _t460*_t57;
  const double _t462 = _t457*_t73 - _t461;
  const double _t463 = _t107*_t462;
  const double _t464 = _t113*_t157;
  const double _t465 = _t290*_t464;
  const double _t466 = _t149*_t150;
  const double _t467 = (0.1e1 / 0.3e1)*_t466;
  const double _t468 = _t100*_t42;
  const double _t469 = _t147*_t468;
  const double _t470 = _t36*_t466;
  const double _t471 = _t470*na;
  const double _t472 = (0.1e1 / 0.3e1)*_t471;
  const double _t473 = (0.1e1 / 0.3e1)*_t470;
  const double _t474 = _t147*_t473;
  const double _t475 = -_t110*_t465 + _t154*nb + _t159 - _t216*_t474 + _t352*_t472 + _t440 + _t452 + _t453 + (0.1e1 / 0.2e1)*_t454 + _t455*nb + _t463*nb + _t467*_t469;
  const double _t476 = _t1*(_t428 + _t475) + _t160;
  const double _t477 = _t401*_t47;
  const double _t478 = _t166*_t477;
  const double _t480 = _t409*_t479;
  const double _t483 = -_hc5[1]*_t482 - _t413*_t481 - _t480;
  const double _t484 = _t36*_t483;
  const double _t485 = _t484*_t60;
  const double _t486 = _t166*_t41;
  const double _t487 = _t38*_t486;
  const double _t488 = _t487*_t59;
  const double _t489 = _t488*na;
  const double _t490 = (0.4e1 / 0.3e1)*_t149;
  const double _t491 = _t426*_t490;
  const double _t492 = -_t147*_t491;
  const double _t493 = -_t478*nb + _t485*nb + _t489*nb + _t492;
  const double _t494 = _hc3[6]*_t162;
  const double _t495 = _t429 + _t494;
  const double _t496 = (0.4e1 / 0.3e1)*_t431;
  const double _t497 = -_t140*_t68 - _t496;
  const double _t498 = _hc3[2]*_t162 + _t436;
  const double _t499 = -_hc3[5]*_t497 + _t435*_t55 + _t498*_t57;
  const double _t500 = _t495*_t73 - _t499;
  const double _t501 = _hc1[0]*_t500;
  const double _t503 = -_t443*_t502;
  const double _t504 = _t136*_t68 + _t448*_t502;
  const double _t505 = _hc11[6]*_t10*_t135*_t66 - _t504;
  const double _t506 = _hc1[1]*_t505 + _t445 + _t446 + _t503;
  const double _t507 = _hc3[0]*_t506;
  const double _t508 = _t163*_t80;
  const double _t509 = _t360*_t487;
  const double _t510 = _hc7[6]*_t162;
  const double _t511 = _t456 + _t510;
  const double _t512 = _hc7[1]*_t482;
  const double _t513 = _hc7[2]*_t162 + _t459;
  const double _t514 = -_hc7[5]*_t497 + _t512 + _t513*_t57;
  const double _t515 = _t511*_t73 - _t514;
  const double _t516 = _t107*_t515;
  const double _t517 = _t113*_t166;
  const double _t518 = _t290*_t517;
  const double _t519 = _t150*_t164;
  const double _t520 = _t468*_t519;
  const double _t521 = _t36*_t519;
  const double _t522 = _t352*_t521;
  const double _t523 = _t147*_t521;
  const double _t524 = _t147*_t520 + _t165*nb - _t216*_t523 + _t454 + _t522*na;
  const double _t525 = -_t110*_t518 + _t168 + _t501 + _t507 + _t508 + _t509*nb + _t516*nb + _t524;
  const double _t526 = _t120*_t430 - _t438;
  const double _t527 = _hc1[0]*_t526;
  const double _t528 = _t137*_t320;
  const double _t529 = _t137*_t321;
  const double _t530 = (0.1e1 / 0.2e1)*_hc11[6]*_t10*_t116*_t135 - _t449;
  const double _t531 = _hc1[1]*_t530 + _t444 + (0.1e1 / 0.2e1)*_t528 + (0.1e1 / 0.2e1)*_t529;
  const double _t532 = _hc3[0]*_t531;
  const double _t533 = _t124*_t146;
  const double _t534 = _t121*_t138;
  const double _t535 = _t129*_t422;
  const double _t536 = _t120*_t457 - _t461;
  const double _t537 = _t132*_t157;
  const double _t538 = _t290*_t537;
  const double _t539 = _t127*_t42;
  const double _t540 = _t147*_t539;
  const double _t541 = _t344*nb;
  const double _t542 = -_t110*_t538 + _t131*_t536 + _t154*na + _t158*na - _t363*_t474 + _t467*_t540 + _t472*_t541 + _t527 + _t532 + _t533 + (0.1e1 / 0.2e1)*_t534 + _t535*na;
  const double _t543 = _t1*(_t428 + _t542) + _t160;
  const double _t544 = _t120*_t495 - _t499;
  const double _t545 = _hc1[0]*_t544;
  const double _t546 = _hc11[6]*_t10*_t116*_t135 - _t504;
  const double _t547 = _hc1[1]*_t546 + _t503 + _t528 + _t529;
  const double _t548 = _hc3[0]*_t547;
  const double _t549 = _t124*_t163;
  const double _t550 = _t129*_t487;
  const double _t551 = _t120*_t511 - _t514;
  const double _t552 = _t132*_t166;
  const double _t553 = _t290*_t552;
  const double _t554 = _t519*_t539;
  const double _t555 = _t521*_t541;
  const double _t556 = _t147*_t554 + _t165*na - _t363*_t523 + _t534 + _t555*na;
  const double _t557 = -_t110*_t553 + _t131*_t551 + _t167*na + _t545 + _t548 + _t549 + _t550*na + _t556;
  const double _t558 = _t105*_t187;
  const double _t559 = _t558*nb;
  const double _t560 = _t173*_t59;
  const double _t561 = _t177*_t41;
  const double _t562 = -_t177*_t559 + _t560*_t561;
  const double _t565 = _hc9[5]*_t14;
  const double _t566 = _hc3[6]*_t565;
  const double _t567 = -_t564*_t566;
  const double _t568 = -_t71;
  const double _t569 = _hc9[39]*_t15*_t66 + _t568;
  const double _t570 = _hc3[9]*_t73;
  const double _t571 = _hc3[5]*_t569 + _t171*_t570 + _t567;
  const double _t572 = _hc1[0]*_t571;
  const double _t573 = _hc3[5]*_t80;
  const double _t574 = _hc7[6]*_t564;
  const double _t575 = -_t565*_t574;
  const double _t576 = _hc7[9]*_t73;
  const double _t577 = _hc7[5]*_t569 + _t171*_t576 + _t575;
  const double _t578 = _t107*_t577;
  const double _t579 = _hc7[5]*_t565;
  const double _t580 = _t101*_t173;
  const double _t581 = _t173*_t290;
  const double _t582 = _t113*_t581;
  const double _t583 = _t171*_t573 + _t174*_t579 - _t177*_t582 + _t561*_t580 + _t572 + _t578*nb;
  const double _t584 = _t558*na;
  const double _t585 = _t41*_t59;
  const double _t586 = _t180*_t585;
  const double _t587 = -_t184*_t584 + _t184*_t586;
  const double _t588 = _hc9[36]*_t18;
  const double _t589 = _t588*_t66;
  const double _t590 = _hc9[1]*_t17;
  const double _t591 = _hc3[6]*_t590;
  const double _t592 = -_t564*_t591;
  const double _t593 = _hc3[5]*_t589 + _t179*_t570 + _t592;
  const double _t594 = _hc1[0]*_t593;
  const double _t595 = -_t574*_t590;
  const double _t596 = _hc7[5]*_t589 + _t179*_t576 + _t595;
  const double _t597 = _t107*_t596;
  const double _t599 = _t105*_t598;
  const double _t600 = _hc7[5]*_t599;
  const double _t601 = _t101*_t41;
  const double _t602 = _t180*_t601;
  const double _t603 = _t180*_t290;
  const double _t604 = _t113*_t603;
  const double _t605 = _t179*_t573 + _t183*_t600 + _t184*_t602 - _t184*_t604 + _t594 + _t597*nb;
  const double _t606 = _hc9[39]*_t15;
  const double _t607 = _t116*_t606;
  const double _t608 = _hc3[9]*_t120;
  const double _t609 = _hc3[5]*_t607 + _t171*_t608 + _t567;
  const double _t610 = _hc1[0]*_t609;
  const double _t611 = _hc3[5]*_t124;
  const double _t612 = _hc7[9]*_t120;
  const double _t613 = _hc7[5]*_t607 + _t171*_t612 + _t575;
  const double _t614 = _t128*_t173;
  const double _t615 = _t132*_t581;
  const double _t616 = _t131*_t613 + _t171*_t611 + _t176*_t600 - _t177*_t615 + _t561*_t614 + _t610;
  const double _t617 = 0.2e1*_hc9[36]*_t116*_t17 - _t118;
  const double _t618 = _hc3[5]*_t617 + _t179*_t608 + _t592;
  const double _t619 = _hc1[0]*_t618;
  const double _t620 = _hc7[5]*_t617 + _t179*_t612 + _t595;
  const double _t621 = _hc7[5]*_t590;
  const double _t622 = _t128*_t180;
  const double _t623 = _t184*_t41;
  const double _t624 = _t132*_t603;
  const double _t625 = _t131*_t620 + _t179*_t611 + _t181*_t621 - _t184*_t624 + _t619 + _t622*_t623;
  const double _t627 = _hc10[15]*_t626;
  const double _t628 = _t141*_t627;
  const double _t631 = _hc12[25]*_t630;
  const double _t632 = _hc3[5]*_t631;
  const double _t635 = _t155*_t430;
  const double _t636 = _t145*_t437 - _t220*_t634 - 0.1e1 / 0.4e1*_t628 + (0.1e1 / 0.4e1)*_t632 + (0.1e1 / 0.2e1)*_t635;
  const double _t637 = _hc11[1]*_t626;
  const double _t638 = _t10*_t637;
  const double _t639 = _hc1[1]*_t638;
  const double _t640 = _hc3[0]*_t639;
  const double _t641 = ((_hc11[1]) * (_hc11[1]));
  const double _t642 = _t630*_t641;
  const double _t643 = _hc1[2]*_t642;
  const double _t644 = _hc3[0]*_t643;
  const double _t645 = _t155*_t457;
  const double _t646 = _t10*_t627;
  const double _t647 = _hc7[5]*_t646;
  const double _t648 = _hc7[5]*_t631;
  const double _t649 = _hc7[1]*_t22;
  const double _t650 = -_t634*_t649 + (0.1e1 / 0.2e1)*_t645 - 0.1e1 / 0.4e1*_t647 + (0.1e1 / 0.4e1)*_t648;
  const double _t651 = _t145*_t460 + _t650;
  const double _t652 = _t106*_t651;
  const double _t653 = _t652*nb;
  const double _t655 = _hc5[1]*_t654;
  const double _t656 = _t152*_t655;
  const double _t657 = _t236*_t409;
  const double _t658 = _t629*_t657;
  const double _t659 = _t151*_t658;
  const double _t660 = (0.1e1 / 0.12e2)*_t659;
  const double _t661 = _t421*_t521;
  const double _t662 = _t138*_t146 + _t147*_t661;
  const double _t663 = _hc1[0]*_t636 - _t147*_t656 + _t147*_t660 - 0.1e1 / 0.4e1*_t640 + (0.1e1 / 0.4e1)*_t644 + _t653*na + _t662;
  const double _t664 = _t1*_t663;
  const double _t665 = _t155*_t495;
  const double _t667 = -_t220*_t666 - 0.1e1 / 0.2e1*_t628 + (0.1e1 / 0.2e1)*_t632;
  const double _t668 = _t145*_t498 + (0.1e1 / 0.2e1)*_t665 + _t667;
  const double _t669 = _t155*_t511;
  const double _t670 = -0.1e1 / 0.2e1*_t647 + (0.1e1 / 0.2e1)*_t648 - _t649*_t666;
  const double _t671 = (0.1e1 / 0.2e1)*_t669 + _t670;
  const double _t672 = _t145*_t513 + _t671;
  const double _t673 = _t106*_t672;
  const double _t674 = _t673*nb;
  const double _t675 = (0.1e1 / 0.2e1)*_t138;
  const double _t676 = _hc5[1]*_t22;
  const double _t677 = _t626*_t676;
  const double _t678 = _t153*_t677;
  const double _t679 = _t473*_t486;
  const double _t680 = (0.1e1 / 0.6e1)*_t659;
  const double _t681 = -_t147*_t678 + _t147*_t679 + _t147*_t680 + _t163*_t675 - 0.1e1 / 0.2e1*_t640 + (0.1e1 / 0.2e1)*_t644 + _t662;
  const double _t682 = _hc1[0]*_t668 + _t674*na + _t681;
  const double _t683 = 0.2e1*_t163;
  const double _t685 = _t151*_t657;
  const double _t686 = _t684*_t685;
  const double _t687 = (0.2e1 / 0.3e1)*_t677;
  const double _t688 = _t152*_t687;
  const double _t689 = (0.4e1 / 0.3e1)*_t470;
  const double _t690 = _t486*_t689;
  const double _t692 = -_hc3[1]*_t691 + _t162*_t498 - _t628 + _t632 + _t665;
  const double _t693 = -_hc7[1]*_t691 - _t647 + _t648 + _t669;
  const double _t694 = _t162*_t513 + _t693;
  const double _t695 = _t106*_t694;
  const double _t696 = _t695*nb;
  const double _t697 = _hc1[0]*_t692 + _t138*_t683 + _t147*_t686 - _t147*_t688 + _t147*_t690 - _t640 + _t644 + _t696*na;
  const double _t698 = _t162*_t437 + _t635 + _t667;
  const double _t699 = _t645 + _t670;
  const double _t700 = _t162*_t460 + _t699;
  const double _t701 = _t106*_t700;
  const double _t702 = _t701*nb;
  const double _t703 = _hc1[0]*_t698 + _t681 + _t702*na;
  const double _t704 = _hc1[1]*_t141;
  const double _t705 = _t136*_t704;
  const double _t706 = _t429*_t565 + _t494*_t565;
  const double _t707 = _t521*nb;
  const double _t708 = _t456*_t565 + _t510*_t565;
  const double _t709 = _t106*_t708;
  const double _t710 = _t709*nb;
  const double _t711 = _hc1[0]*_t706 + _t561*_t707 + _t565*_t705 + _t710*na;
  const double _t712 = _t1*_t711;
  const double _t713 = _t429*_t590 + _t494*_t590;
  const double _t714 = _t521*na;
  const double _t715 = _t456*_t590 + _t510*_t590;
  const double _t716 = _t106*_t715;
  const double _t717 = _t716*nb;
  const double _t718 = _hc1[0]*_t713 + _t590*_t705 + _t623*_t714 + _t717*na;
  const double _t719 = _t1*_t718;
  const double _t721 = _t171*_t429 + _t566*_t720;
  const double _t722 = _t689*nb;
  const double _t723 = _hc7[6]*_t720;
  const double _t724 = _t171*_t456 + _t565*_t723;
  const double _t725 = _t106*_t724;
  const double _t726 = _t725*nb;
  const double _t727 = _hc1[0]*_t721 + _t171*_t705 + _t561*_t722 + _t726*na;
  const double _t728 = _t179*_t429 + _t591*_t720;
  const double _t729 = _t689*na;
  const double _t730 = _t179*_t456 + _t590*_t723;
  const double _t731 = _t106*_t730;
  const double _t732 = _t731*nb;
  const double _t733 = _hc1[0]*_t728 + _t179*_t705 + _t623*_t729 + _t732*na;
  const double _t734 = ((_hc9[5]) * (_hc9[5]));
  const double _t736 = _t734*_t735;
  const double _t737 = 0.4e1*_hc3[9];
  const double _t738 = _hc1[0]*_t737;
  const double _t739 = _t734/(na * na * POW_1_3(na));
  const double _t740 = _hc7[9]*_t739;
  const double _t743 = _t105*_t742;
  const double _t744 = _t736*_t738 + _t740*_t743;
  const double _t745 = _t565*_t590;
  const double _t746 = _t105*_t741;
  const double _t747 = _hc7[9]*_t746;
  const double _t748 = _t176*_t183;
  const double _t749 = _t738*_t745 + _t747*_t748;
  const double _t750 = ((_hc9[1]) * (_hc9[1]));
  const double _t752 = _t750*_t751;
  const double _t753 = _t750/(nb * nb * POW_1_3(nb));
  const double _t754 = _hc7[9]*_t753;
  const double _t756 = _t105*_t755;
  const double _t757 = _t738*_t752 + _t754*_t756;
  const double d2F_dna2 = _t1*(_t202 + _t219 + _t298) - _t114*_t215 + _t173*_t49 + _t299*nb + _t300*nb + _t302 + 0.2e1*_t75 + 0.2e1*_t81;
  const double d2F_dna_dnb = _t1*(_t102 + _t107*_t351 + _t108 - _t109*_t114 + _t109*_t343 + _t109*_t353 - _t110*_t217 + _t110*_t346 + _t110*_t354 - _t110*_t364 - _t110*_t366 - _t110*_t367 - _t110*_t370 + _t114*_t333 + _t128*_t329 + _t130*_t330 + _t133*_t333 - _t133*_t355 - _t172*_t50 + _t202 - _t207*_t333 - _t209*_t333 - _t216*_t359 + _t25*_t337*_t60 + _t313 + _t326 + _t327 + _t328 + _t329*_t59 - _t331*_t333 - _t333*_t334 + _t338*_t339 + _t339*_t340 - _t358*_t47*_t7 - _t362*_t363 + _t44 - _t51 + _t61) + _t115 + _t134 + _t302;
  const double d2F_dnb2 = _t1*(_t202 + _t374 + _t400) + 0.2e1*_t122 + 0.2e1*_t125 - _t133*_t215 + _t180*_t49 + _t302 + _t387*nb + _t388*nb;
  const double d2F_dna_dgaa = _t476;
  const double d2F_dna_dgab = _t1*(_t493 + _t525) + _t169;
  const double d2F_dna_dgbb = _t476;
  const double d2F_dnb_dgaa = _t543;
  const double d2F_dnb_dgab = _t1*(_t493 + _t557) + _t169;
  const double d2F_dnb_dgbb = _t543;
  const double d2F_dna_dta = _t1*(_t562 + _t583) + _t178;
  const double d2F_dna_dtb = _t1*(_t587 + _t605) + _t185;
  const double d2F_dnb_dta = _t1*(_t562 + _t616) + _t178;
  const double d2F_dnb_dtb = _t1*(_t587 + _t625) + _t185;
  const double d2F_dgaa2 = _t664;
  const double d2F_dgaa_dgab = _t1*_t682;
  const double d2F_dgaa_dgbb = _t664;
  const double d2F_dgab2 = _t1*_t697;
  const double d2F_dgab_dgbb = _t1*_t703;
  const double d2F_dgbb2 = _t664;
  const double d2F_dgaa_dta = _t712;
  const double d2F_dgaa_dtb = _t719;
  const double d2F_dgab_dta = _t1*_t727;
  const double d2F_dgab_dtb = _t1*_t733;
  const double d2F_dgbb_dta = _t712;
  const double d2F_dgbb_dtb = _t719;
  const double d2F_dta2 = _t1*_t744;
  const double d2F_dta_dtb = _t1*_t749;
  const double d2F_dtb2 = _t1*_t757;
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
  const double _t758 = 0.48e2*_t48;
  const double _t770 = 0.24e2*_t26;
  const double _t771 = _t770*nb;
  const double _t774 = 0.12e2*_t26;
  const double _t775 = _t774*na;
  const double _t776 = _t775*nb;
  const double _t780 = _t100*_t770;
  const double _t781 = _t780*nb;
  const double _t788 = (0.14e2 / 0.27e2)*_t150;
  const double _t789 = _t4*_t788;
  const double _t790 = _t12*_t425;
  const double _t791 = (0.140e3 / 0.81e2)*_t790;
  const double _t799 = 0.24e2*_t332;
  const double _t808 = _t758*na;
  const double _t810 = 0.72e2*na;
  const double _t811 = _t28*_t810;
  const double _t812 = _t811*nb;
  const double _t816 = (0.28e2 / 0.27e2)*_t195;
  const double _t818 = 0.6e1*_t48;
  const double _t819 = 0.6e1*_t28;
  const double _t820 = _t7*_t819;
  const double _t821 = _t818 - _t820;
  const double _t831 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t832 = (0.880e3 / 0.27e2)*_t831;
  const double _t834 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t837 = (0.280e3 / 0.27e2)*_t425;
  const double _t855 = _t4*_t563;
  const double _t856 = 0.2e1*_t228;
  const double _t900 = (0.56e2 / 0.9e1)*_t150;
  const double _t906 = _t12*_t837;
  const double _t912 = _t275*_t85;
  const double _t913 = 0.3300e4*_t912;
  const double _t914 = _t34*_t87;
  const double _t915 = 0.2448e4*_t914;
  const double _t916 = _t32*_t89;
  const double _t917 = 0.1092e4*_t916;
  const double _t918 = _t30*_t91;
  const double _t919 = 0.360e3*_t918;
  const double _t920 = 0.12e2*_t48;
  const double _t921 = _t27*_t95;
  const double _t922 = _t29*_t96;
  const double _t923 = pow(_t1, -0.13e2);
  const double _t924 = 0.1320e4*_t35*_t923;
  const double _t925 = _t31*_t97;
  const double _t926 = _t33*_t98;
  const double _t927 = _t920 + 0.168e3*_t921 + 0.660e3*_t922 + _t924 + 0.1680e4*_t925 + 0.3420e4*_t926;
  const double _t928 = 0.30e2*_t28*_t84 + _t913 + _t915 + _t917 + _t919 - _t927;
  const double _t930 = _t22*_t816;
  const double _t944 = _t774*nb;
  const double _t950 = (_t66 * _t66 * _t66);
  const double _t960 = -_t26*_t7;
  const double _t961 = _t8 + _t960;
  const double _t966 = _t266*_t7;
  const double _t967 = -_t38 + _t966;
  const double _t975 = _t771*na;
  const double _t976 = _t808*nb;
  const double _t978 = 0.2e1*_t48 - _t820;
  const double _t1031 = _t187*nb;
  const double _t1032 = 0.32e2*_t48;
  const double _t1033 = _t1032*nb;
  const double _t1034 = 0.144e3*_t914;
  const double _t1035 = 0.84e2*_t916;
  const double _t1036 = 0.40e2*_t918;
  const double _t1037 = 0.12e2*_t28;
  const double _t1038 = 0.18e2*_t28;
  const double _t1039 = 0.1100e4*_t912;
  const double _t1040 = _t266 + 0.24e2*_t921 + 0.60e2*_t922 - _t924 + 0.112e3*_t925 + 0.180e3*_t926;
  const double _t1041 = -_t1034 - _t1035 - _t1036 + _t1037*_t84 + _t1038*_t126 + _t1039 + _t1040;
  const double _t1066 = _t64 + _t960;
  const double _t1081 = _t95*na;
  const double _t1082 = _t1081*nb;
  const double _t1083 = 0.16e2*_t1082;
  const double _t1085 = _t201*na;
  const double _t1086 = _t1085*nb;
  const double _t1087 = _t28*nb;
  const double _t1088 = 0.48e2*_t1087;
  const double _t1089 = _t1088*na;
  const double _t1093 = _t1066*_t295;
  const double _t1114 = _t1033*na;
  const double _t1144 = _t1032*na;
  const double _t1145 = _t1034 + _t1035 + _t1036 - _t1039 + _t1040 + _t819*_t84;
  const double _t1153 = _t1081*_t7;
  const double _t1167 = 0.16e2*_t1153;
  const double _t1170 = _t398*_t961;
  const double _t1175 = _t1083*_t7;
  const double _t1187 = _t770*na;
  const double _t1189 = _t127*_t770;
  const double _t1190 = _t1189*na;
  const double _t1195 = -_t818 - _t820;
  const double _t1199 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1200 = (0.880e3 / 0.27e2)*_t1199;
  const double _t1205 = 0.2e1*_t375;
  const double _t1206 = _t12*_t900;
  const double _t1209 = 0.30e2*_t126*_t28 - _t913 - _t915 - _t917 - _t919 - _t927;
  const double _t1214 = (_t116 * _t116 * _t116);
  const double _t1225 = _t38 + _t966;
  const double _t1234 = (0.7e1 / 0.27e2)*_t150;
  const double _t1235 = _t1234*_t148;
  const double _t1236 = _t405*_t408;
  const double _t1238 = _t412*_t415;
  const double _t1247 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1258 = _t100*_t180;
  const double _t1278 = (0.14e2 / 0.9e1)*_t150;
  const double _t1301 = _t4*_t481;
  const double _t1304 = _t135*_t433;
  const double _t1332 = _t279*na;
  const double _t1350 = _t148*_t788;
  const double _t1351 = _t408*_t479;
  const double _t1353 = _t412*_t481;
  const double _t1360 = 0.4e1*nb;
  const double _t1395 = (0.2e1 / 0.9e1)*_t404;
  const double _t1406 = (0.1e1 / 0.6e1)*_t414;
  const double _t1409 = _t135*_t68;
  const double _t1463 = _t425*_t7;
  const double _t1481 = _t47*_t48;
  const double _t1509 = _t36*na;
  const double _t1513 = _t337*na;
  const double _t1522 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1527 = _t147*_t36;
  const double _t1570 = _t127*_t180;
  const double _t1588 = _t147*_t390;
  const double _t1659 = _t28*na;
  const double _t1660 = 0.48e2*_t1659;
  const double _t1796 = (0.1e1 / (M_PI * M_PI));
  const double _t1799 = (0.1e1 / 0.36e2)*_t404;
  const double _t1801 = (0.1e1 / 0.288e3)*_t20;
  const double _t1803 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1804 = _t1803*_t28*_t39;
  const double _t1820 = _t22*_t634;
  const double _t1823 = (0.1e1 / 0.3e1)*_t54;
  const double _t1832 = (0.1e1 / 0.18e2)*_t54;
  const double _t1837 = _t192*_t626;
  const double _t1838 = (0.1e1 / 0.24e2)*_t4;
  const double _t1850 = _t1838*_t192;
  const double _t1870 = _t1832*_t626;
  const double _t1893 = _t441*_t626;
  const double _t1921 = _t22*_t666;
  const double _t1946 = _t416*_t626;
  const double _t1964 = _t148*_t563;
  const double _t1982 = _t55*_t626;
  const double _t2078 = _t36*nb;
  const double _t2215 = (0.8e1 / 0.9e1)*_t285;
  const double _t2283 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t2284 = _t10*_t2283;
  const double _t2290 = (0.1e1 / (_t11 * _t11));
  const double _t2303 = _t147*_t30;
  const double _t2322 = (0.1e1 / 0.16e2)*_t2284;
  const double _t2341 = (0.1e1 / 0.8e1)*_t2284;
  const double _t2367 = (0.1e1 / 0.4e1)*_t2284;
  const double _t2392 = (0.1e1 / 0.2e1)*_t2284;
  const double _t2394 = (0.1e1 / 0.3e1)*_t633;
  const double _t2457 = _t22*_t2394;
  const double _t2502 = (0.2e1 / 0.3e1)*_t144;
  const double _t2519 = pow(na, -0.5e1);
  const double _t2523 = _t26*nb;
  const double _t2524 = 0.32e2*_t2523;
  const double _t2530 = 0.32e2*_t26;
  const double _t2538 = pow(nb, -0.5e1);
  const double _t2540 = _t26*na;
  const double _t2541 = 0.32e2*_t2540;
  const double _t759 = _t207*_t758;
  const double _t760 = _t759*nb;
  const double _t761 = _t209*_t758;
  const double _t762 = _t761*nb;
  const double _t763 = _t206*_t279;
  const double _t764 = 0.24e2*_t763;
  const double _t765 = _t332*_t764;
  const double _t766 = _t288*nb;
  const double _t767 = 0.24e2*_t401;
  const double _t768 = _t766*_t767;
  const double _t769 = _t360*_t758;
  const double _t772 = _t59*_t771;
  const double _t773 = _t216*_t772;
  const double _t777 = _t111*_t59;
  const double _t778 = _t293*_t777;
  const double _t779 = _t296*_t777;
  const double _t782 = _t58*_t781;
  const double _t783 = _t782*na;
  const double _t784 = _t113*_t40;
  const double _t785 = _t104*_t784;
  const double _t786 = _t785*na;
  const double _t787 = _hc6[3]*_t411;
  const double _t792 = -_hc5[10]*_t57 - _hc5[12]*_t53;
  const double _t793 = -_hc5[10]*_t53 - _hc5[7]*_t57;
  const double _t794 = _hc5[6]*_t197 + _hc5[9]*_t194 - _t53*_t792 - _t57*_t793;
  const double _t795 = -_hc5[3]*_t57 - _hc5[7]*_t53;
  const double _t796 = _hc5[2]*_t197 + _hc5[6]*_t194 - _t53*_t793 - _t57*_t795;
  const double _t797 = -_hc5[5]*_t789 - _hc6[1]*_t789 + (0.28e2 / 0.27e2)*_t12*_t150*_t191*_t20*_t21 + (0.4e1 / 0.9e1)*_t190*_t2*_t3*_t54 - _t193*_t479 - 0.1e1 / 0.36e2*_t28*_t787 - _t53*_t794 - _t57*_t796 - _t676*_t791;
  const double _t798 = _t151*_t199;
  const double _t800 = _t798*_t799;
  const double _t801 = _t49*_t95;
  const double _t802 = _t801*na;
  const double _t803 = 0.96e2*_t802;
  const double _t804 = -0.4e1*_hc7[0]*_t26*_t36*_t41*_t797*na*nb - 0.72e2*_hc7[0]*_t28*_t36*_t41*_t58*na*nb + _t800*na + _t803*nb;
  const double _t805 = _t186*_t758;
  const double _t806 = _t805*nb;
  const double _t807 = _t212*nb;
  const double _t809 = _t200*_t216;
  const double _t813 = -0.48e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na*nb - 0.12e2*_hc7[0]*_t100*_t199*_t26*_t41*na*nb - 0.72e2*_hc7[0]*_t100*_t25*_t28*_t41*na*nb - 0.12e2*_hc7[0]*_t199*_t26*_t36*_t41*nb - 0.72e2*_hc7[0]*_t25*_t28*_t36*_t41*nb - 0.12e2*_t104*_t199*_t26*_t36*_t41*na*nb - 0.72e2*_t104*_t25*_t28*_t36*_t41*na*nb + _t114*_t812 + _t353*_t808 + _t776*_t809 + _t806 + _t807*_t808;
  const double _t814 = -_t220*_t791;
  const double _t815 = _t22*_t223;
  const double _t817 = 0.2e1*_t241;
  const double _t822 = _hc9[39]*_t234;
  const double _t823 = _t822*ta;
  const double _t824 = _hc9[58]*_t70;
  const double _t825 = _t824*ta;
  const double _t826 = _hc8[65]*_t66 - _t825;
  const double _t827 = _hc8[55]*_t228 - _t66*_t825 + _t66*_t826 + _t823;
  const double _t828 = _hc9[39]*_t228;
  const double _t829 = _hc9[58]*_t295 + _t828;
  const double _t830 = _t70*_t829;
  const double _t833 = _hc9[5]*_t832;
  const double _t835 = _hc12[25]*_t834;
  const double _t836 = (0.112e3 / 0.9e1)*_t11*_t835;
  const double _t838 = _t67*_t837;
  const double _t839 = _t836 + _t838;
  const double _t840 = _hc8[35]*_t821 + (0.160e3 / 0.9e1)*_hc9[39]*_t233*_t66*ta + 0.2e1*_t228*_t232 + _t66*_t827 - _t830*ta - _t833*ta - _t839;
  const double _t841 = _hc3[2]*_t197;
  const double _t842 = _hc3[3]*_t57;
  const double _t843 = _hc3[7]*_t73 - _t842;
  const double _t844 = -_hc3[7]*_t57;
  const double _t845 = _hc3[10]*_t73;
  const double _t846 = _t844 + _t845;
  const double _t847 = _hc3[6]*_t241 - _t57*_t843 + _t73*_t846 + _t841;
  const double _t848 = _hc3[6]*_t197;
  const double _t849 = _hc3[10]*_t57;
  const double _t850 = _hc3[12]*_t73 - _t849;
  const double _t851 = _hc3[9]*_t241;
  const double _t852 = -_t57*_t846 + _t73*_t850 + _t848 + _t851;
  const double _t853 = _hc3[5]*_t840 + _t225*_t817 - _t57*_t847 + _t73*_t852 + _t814 + _t815*_t816;
  const double _t854 = -_hc1[15]*_t789;
  const double _t857 = 0.2e1*_t262;
  const double _t858 = _hc1[25]*_t194;
  const double _t859 = -_hc1[31]*_t53;
  const double _t860 = _hc1[26]*_t79 + _hc1[28]*_t66 + _t859;
  const double _t861 = -_hc1[28]*_t53;
  const double _t862 = _hc1[20]*_t79 + _hc1[22]*_t66 + _t861;
  const double _t863 = -_hc1[26]*_t53;
  const double _t864 = _hc1[20]*_t66;
  const double _t865 = _hc1[17]*_t79;
  const double _t866 = _t863 + _t864 + _t865;
  const double _t867 = _hc1[16]*_t262 + _hc1[19]*_t228 - _t53*_t860 + _t66*_t862 + _t79*_t866 + _t858;
  const double _t868 = _hc1[19]*_t194;
  const double _t869 = -_hc1[22]*_t53;
  const double _t870 = _hc1[10]*_t79 + _hc1[12]*_t66 + _t869;
  const double _t871 = -_hc1[20]*_t53;
  const double _t872 = _hc1[10]*_t66;
  const double _t873 = _hc1[7]*_t79;
  const double _t874 = _t871 + _t872 + _t873;
  const double _t875 = _hc1[6]*_t262 + _hc1[9]*_t228 - _t53*_t862 + _t66*_t870 + _t79*_t874 + _t868;
  const double _t876 = _hc1[16]*_t194;
  const double _t877 = _hc1[6]*_t228;
  const double _t878 = -_hc1[17]*_t53;
  const double _t879 = _hc1[7]*_t66;
  const double _t880 = _hc1[3]*_t79;
  const double _t881 = _t878 + _t879 + _t880;
  const double _t882 = _hc1[2]*_t262;
  const double _t883 = -_t53*_t866 + _t66*_t874 + _t79*_t881 + _t876 + _t877 + _t882;
  const double _t884 = _hc0[22]*_t53 + _hc11[10]*_t77;
  const double _t885 = _hc0[12]*_t66 - _t884;
  const double _t886 = -_hc11[20]*_t53;
  const double _t887 = _hc11[10]*_t66;
  const double _t888 = _t886 + _t887;
  const double _t889 = _hc0[28]*_t53 + _hc11[20]*_t77;
  const double _t890 = _hc0[22]*_t66 - _t889;
  const double _t891 = _hc0[19]*_t194 + _hc11[6]*_t259;
  const double _t892 = _hc0[9]*_t228 - _t53*_t890 + _t66*_t885 - _t77*_t888 + _t891;
  const double _t893 = _hc11[16]*_t194;
  const double _t894 = _hc11[6]*_t228;
  const double _t895 = -_hc11[26]*_t53;
  const double _t896 = _hc11[20]*_t66;
  const double _t897 = _t895 + _t896;
  const double _t898 = -_t53*_t897 + _t66*_t888 + _t893 + _t894;
  const double _t899 = _t12*_t256;
  const double _t901 = _hc0[31]*_t53 + _hc11[26]*_t77;
  const double _t902 = _hc0[28]*_t66 - _t901;
  const double _t903 = _hc0[25]*_t194 + _hc11[16]*_t259;
  const double _t904 = _hc0[19]*_t228 - _t53*_t902 + _t66*_t890 - _t77*_t897 + _t903;
  const double _t905 = _t258*_t4;
  const double _t907 = _hc11[1]*_t906;
  const double _t908 = _t260*_t788;
  const double _t909 = -_t907 - _t908;
  const double _t910 = _hc0[5]*_t821 + _t254*_t856 - _t53*_t904 + _t563*_t905 + _t66*_t892 - _t77*_t898 + _t899*_t900 + _t909;
  const double _t911 = _hc1[1]*_t910 + _hc1[5]*_t821 + _t246*_t855 + _t248*_t856 + _t252*_t857 - _t53*_t867 + _t66*_t875 + _t79*_t883 + _t854;
  const double _t929 = -_t649*_t791;
  const double _t931 = _hc7[2]*_t197;
  const double _t932 = _hc7[3]*_t57;
  const double _t933 = _hc7[7]*_t73 - _t932;
  const double _t934 = -_hc7[7]*_t57;
  const double _t935 = _hc7[10]*_t73;
  const double _t936 = _t934 + _t935;
  const double _t937 = _hc7[6]*_t241 - _t57*_t933 + _t73*_t936 + _t931;
  const double _t938 = _hc7[6]*_t197;
  const double _t939 = _hc7[10]*_t57;
  const double _t940 = _hc7[12]*_t73 - _t939;
  const double _t941 = _hc7[9]*_t241;
  const double _t942 = -_t57*_t936 + _t73*_t940 + _t938 + _t941;
  const double _t943 = _hc7[5]*_t840 + _t283*_t930 + _t287*_t817 - _t57*_t937 + _t73*_t942 + _t929;
  const double _t945 = _t112*_t944;
  const double _t946 = _t25*_t780;
  const double _t947 = _t946*nb;
  const double _t948 = _t216*_t947;
  const double _t949 = _t356*_t821;
  const double _t951 = _hc4[3]*_t950;
  const double _t952 = _t112*_t951;
  const double _t953 = _t216*_t280;
  const double _t954 = _t360*_t944;
  const double _t955 = _t111*_t293;
  const double _t956 = _t113*_t290;
  const double _t957 = _t775*_t956;
  const double _t958 = _t291*_t293;
  const double _t959 = _t111*_t296;
  const double _t962 = _hc8[35]*_t961 - _t72;
  const double _t963 = _hc7[5]*_t962 - _t103;
  const double _t964 = _t290*_t963;
  const double _t965 = _t296*_t964;
  const double _t968 = _t369*_t66;
  const double _t969 = _t110*_t968;
  const double _t970 = -_hc1[0]*_t853 - _hc3[0]*_t911 - 0.12e2*_hc7[0]*_t25*_t26*_t279*_t41*nb - 0.4e1*_hc7[0]*_t25*_t26*_t41*_t928*na*nb - 0.24e2*_t100*_t104*_t25*_t26*_t41*nb - 0.12e2*_t100*_t25*_t26*_t288*_t41*na*nb - 0.12e2*_t104*_t25*_t26*_t279*_t41*na*nb + _t110*_t949 + _t110*_t952 + _t228*_t969 - 0.3e1*_t242*_t80 - 0.12e2*_t25*_t26*_t288*_t36*_t41*nb - 0.4e1*_t25*_t26*_t36*_t41*_t943*na*nb - 0.3e1*_t263*_t74 + _t292*_t771 + _t293*_t945 + _t296*_t945 + _t766*_t957 + _t776*_t953 + _t776*_t958 + _t776*_t965 + _t786*_t947 + _t948 + _t954*_t955 + _t954*_t959 + _t967*_t969;
  const double _t971 = _t49*_t758;
  const double _t972 = _t186*_t770;
  const double _t973 = _t105*_t774;
  const double _t974 = _t213*_t770;
  const double _t977 = 0.72e2*_t28*_t49*na*nb + _t774*_t798*na*nb - _t806*na;
  const double _t979 = _hc9[58]*_t368;
  const double _t980 = _hc9[39]*_t227 + _t979;
  const double _t981 = _t70*_t980;
  const double _t982 = _hc9[56]*_t117;
  const double _t983 = _t982*tb;
  const double _t984 = _hc8[65]*_t116 - _t983;
  const double _t985 = _hc8[55]*_t227 - _t116*_t825 + _t66*_t984;
  const double _t986 = _hc8[35]*_t978 + _t116*_t823 + _t227*_t232 + _t228*_t306 + _t66*_t985 - _t836 - _t838 - _t981*ta;
  const double _t987 = _hc3[10]*_t120;
  const double _t988 = _t844 + _t987;
  const double _t989 = _hc3[7]*_t120 - _t842;
  const double _t990 = -_t57*_t989 + _t841;
  const double _t991 = _hc3[6]*_t308 + _t73*_t988 + _t990;
  const double _t992 = _hc3[9]*_t308;
  const double _t993 = _hc3[12]*_t120 - _t849;
  const double _t994 = -_t57*_t988 + _t848;
  const double _t995 = _t73*_t993 + _t992 + _t994;
  const double _t996 = _hc3[5]*_t986 + _t197*_t223 + _t197*_t310 + _t225*_t308 + _t241*_t309 - _t57*_t991 + _t73*_t995 + _t814;
  const double _t997 = _hc1[20]*_t123 + _hc1[22]*_t116 + _t861;
  const double _t998 = _hc1[20]*_t116;
  const double _t999 = _hc1[17]*_t123;
  const double _t1000 = _t863 + _t998 + _t999;
  const double _t1001 = _hc1[26]*_t123 + _hc1[28]*_t116 + _t859;
  const double _t1002 = -_t1001*_t53 + _t858;
  const double _t1003 = _hc1[16]*_t318 + _hc1[19]*_t227 + _t1000*_t79 + _t1002 + _t66*_t997;
  const double _t1004 = _hc1[10]*_t123 + _hc1[12]*_t116 + _t869;
  const double _t1005 = _hc1[10]*_t116;
  const double _t1006 = _hc1[7]*_t123;
  const double _t1007 = _t1005 + _t1006 + _t871;
  const double _t1008 = -_t53*_t997 + _t868;
  const double _t1009 = _hc1[6]*_t318 + _hc1[9]*_t227 + _t1004*_t66 + _t1007*_t79 + _t1008;
  const double _t1010 = _hc1[2]*_t318;
  const double _t1011 = _hc1[7]*_t116;
  const double _t1012 = _hc1[3]*_t123;
  const double _t1013 = _t1011 + _t1012 + _t878;
  const double _t1014 = -_t1000*_t53 + _t876;
  const double _t1015 = _hc1[6]*_t227 + _t1007*_t66 + _t1010 + _t1013*_t79 + _t1014;
  const double _t1016 = _hc0[12]*_t116 - _t884;
  const double _t1017 = _hc11[10]*_t116;
  const double _t1018 = _t1017 + _t886;
  const double _t1019 = _hc0[22]*_t116 - _t889;
  const double _t1020 = -_t1018*_t77 - _t1019*_t53 + _t891;
  const double _t1021 = _hc0[9]*_t227 + _t1016*_t66 + _t1020;
  const double _t1022 = _hc11[20]*_t116;
  const double _t1023 = _t1022 + _t895;
  const double _t1024 = -_t1023*_t53 + _t893;
  const double _t1025 = _hc11[6]*_t227 + _t1018*_t66 + _t1024;
  const double _t1026 = _hc0[28]*_t116 - _t901;
  const double _t1027 = -_t1023*_t77 - _t1026*_t53 + _t903;
  const double _t1028 = _hc0[19]*_t227 + _t1019*_t66 + _t1027;
  const double _t1029 = _hc0[5]*_t978 + _t1021*_t66 - _t1025*_t77 - _t1028*_t53 + _t194*_t258 + _t194*_t316 + _t227*_t254 + _t228*_t314 + _t256*_t259 + _t259*_t315 + _t909;
  const double _t1030 = _hc1[1]*_t1029 + _hc1[5]*_t978 - _t1003*_t53 + _t1009*_t66 + _t1015*_t79 + _t194*_t246 + _t194*_t323 + _t227*_t248 + _t228*_t319 + _t252*_t318 + _t262*_t322 + _t854;
  const double _t1042 = _hc7[10]*_t120;
  const double _t1043 = _t1042 + _t934;
  const double _t1044 = _hc7[7]*_t120 - _t932;
  const double _t1045 = -_t1044*_t57 + _t931;
  const double _t1046 = _hc7[6]*_t308 + _t1043*_t73 + _t1045;
  const double _t1047 = _hc7[9]*_t308;
  const double _t1048 = _hc7[12]*_t120 - _t939;
  const double _t1049 = -_t1043*_t57 + _t938;
  const double _t1050 = _t1047 + _t1048*_t73 + _t1049;
  const double _t1051 = _hc7[5]*_t986 - _t1046*_t57 + _t1050*_t73 + _t197*_t283 + _t197*_t348 + _t241*_t347 + _t287*_t308 + _t929;
  const double _t1052 = _t112*_t598;
  const double _t1053 = _t101*_t352;
  const double _t1054 = _t1033*_t212;
  const double _t1055 = _t213*_t59;
  const double _t1056 = _t1033*_t1055;
  const double _t1057 = _t109*_t112;
  const double _t1058 = _t180*_t216;
  const double _t1059 = 0.16e2*_t356;
  const double _t1060 = _t110*_t363;
  const double _t1061 = _t356*_t978;
  const double _t1062 = _t200*_t363;
  const double _t1063 = _t109*_t290;
  const double _t1064 = _t1063*_t132;
  const double _t1065 = _t293*_t365;
  const double _t1067 = _hc8[35]*_t1066 - _t119;
  const double _t1068 = _hc7[5]*_t1067 - _t103;
  const double _t1069 = _t1068*_t296;
  const double _t1070 = _t110*_t290;
  const double _t1071 = _t25*_t337;
  const double _t1072 = _t1071*_t180;
  const double _t1073 = _t215*_t340;
  const double _t1074 = _t130*_t784;
  const double _t1075 = _t132*_t40;
  const double _t1076 = _t104*_t1075;
  const double _t1077 = _t215*_t59;
  const double _t1078 = _t111*_t360;
  const double _t1079 = _hc4[1]*_t357;
  const double _t1080 = 0.16e2*_t1079;
  const double _t1084 = _hc4[1]*_t1083;
  const double _t1090 = _t110*_t369;
  const double _t1091 = _t1090*_t116;
  const double _t1092 = _hc4[3]*_t112;
  const double _t1094 = _t1092*_t1093;
  const double _t1095 = _hc4[2]*_t368;
  const double _t1096 = _t101*_t111;
  const double _t1097 = _t1096*_t215;
  const double _t1098 = _t1095*_t291;
  const double _t1099 = _t206*_t336;
  const double _t1100 = _t105*_t350;
  const double _t1101 = _t215*_t338;
  const double _t1102 = _hc4[1]*_t777;
  const double _t1103 = _t1095*_t777;
  const double _t1104 = -0.16e2*_hc4[1]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*na*nb - 0.16e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*nb - 0.16e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t48*_t66*na*nb - 0.16e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*na - 0.16e2*_hc4[1]*_t104*_t116*_t25*_t36*_t40*_t48*na*nb - 0.16e2*_hc4[1]*_t130*_t25*_t36*_t40*_t48*_t66*na*nb - 0.16e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*_t66*na*nb - 0.8e1*_hc7[0]*_t100*_t26*_t41*_t58*na - 0.8e1*_hc7[0]*_t127*_t26*_t41*_t58*nb - 0.8e1*_hc7[0]*_t26*_t336*_t41*_t58*na*nb - 0.8e1*_hc7[0]*_t26*_t36*_t41*_t58 - 0.8e1*_t100*_t130*_t26*_t41*_t58*na*nb + _t1031*_t331 + _t1031*_t334 - 0.8e1*_t104*_t127*_t26*_t41*_t58*na*nb - 0.8e1*_t104*_t26*_t36*_t41*_t58*na + _t1058*_t59 + _t1073*_t363 + _t1074*_t1077 + _t1076*_t1077 + _t1083*_t1102*_t7 + _t1099*_t218 + _t1100*_t218 + _t1101*_t216 + _t1103*_t215 - 0.8e1*_t130*_t26*_t36*_t41*_t58*nb + _t188*_t343 + _t203 + _t208 + _t210 + _t218*_t346 - 0.8e1*_t26*_t350*_t36*_t41*_t58*na*nb + _t363*_t560 + _t804;
  const double _t1105 = _t186*_t741;
  const double _t1106 = _t1032*_t207;
  const double _t1107 = _t1106*nb;
  const double _t1108 = _t1032*_t209;
  const double _t1109 = _t1108*nb;
  const double _t1110 = _t211*_t741;
  const double _t1111 = _t59*_t741;
  const double _t1112 = _t1111*nb;
  const double _t1113 = _t1112*na;
  const double _t1115 = -_t101*_t215*_t363 - _t1059*_t1082*_t7 + _t1099*_t180*nb + _t1100*_t180*nb - _t114*_t180 - _t133*_t173 + _t173*_t331 + _t173*_t334 + _t180*_t342*nb + _t180*_t346*nb - _t215*_t366 - _t215*_t367 - _t215*_t370 - _t216*_t395 + _t299 + _t300 + 0.2e1*_t313 + 0.2e1*_t326 + 0.2e1*_t327 + 0.2e1*_t328 + _t49*_t598 + _t977;
  const double _t1116 = _hc9[36]*_t377;
  const double _t1117 = _hc8[55]*_t375 + _t1116*tb - _t116*_t983 + _t116*_t984;
  const double _t1118 = _hc9[39]*_t375;
  const double _t1119 = _hc9[58]*_t398;
  const double _t1120 = _t1118 + _t1119;
  const double _t1121 = _t1120*_t70;
  const double _t1122 = -_hc8[35]*_t820 - _hc8[35]*_t94 + _t1117*_t66 - _t1121*ta + 0.4e1*_t306*_t48*_t7 - _t839;
  const double _t1123 = _hc3[9]*_t380;
  const double _t1124 = _t1123 + _t120*_t993 + _t994;
  const double _t1125 = 0.2e1*_t308;
  const double _t1126 = _hc3[6]*_t380 + _t120*_t988 + _t990;
  const double _t1127 = -_t1126*_t57 + _t310*_t930 + _t814;
  const double _t1128 = _hc3[5]*_t1122 + _t1124*_t73 + _t1125*_t309 + _t1127;
  const double _t1129 = _hc11[6]*_t375;
  const double _t1130 = _t1018*_t116 + _t1024 + _t1129;
  const double _t1131 = _t1130*_t77;
  const double _t1132 = _hc0[19]*_t375 + _t1019*_t116 + _t1027;
  const double _t1133 = _t1132*_t53;
  const double _t1134 = _hc0[9]*_t375 + _t1016*_t116 + _t1020;
  const double _t1135 = -_hc0[5]*_t820 - _hc0[5]*_t94 - _t1131 - _t1133 + _t1134*_t66 + (0.56e2 / 0.9e1)*_t12*_t150*_t315 + (0.4e1 / 0.9e1)*_t2*_t3*_t316*_t54 + 0.4e1*_t314*_t48*_t7 - _t907 - _t908;
  const double _t1136 = _hc1[6]*_t383 + _hc1[9]*_t375 + _t1004*_t116 + _t1007*_t123 + _t1008;
  const double _t1137 = _hc1[2]*_t383;
  const double _t1138 = _hc1[6]*_t375;
  const double _t1139 = _t1007*_t116 + _t1013*_t123 + _t1014 + _t1137 + _t1138;
  const double _t1140 = 0.2e1*_t322;
  const double _t1141 = _hc1[16]*_t383 + _hc1[19]*_t375 + _t1000*_t123 + _t1002 + _t116*_t997;
  const double _t1142 = -_t1141*_t53 + _t323*_t855 + _t854;
  const double _t1143 = _hc1[1]*_t1135 - _hc1[5]*_t820 - _hc1[5]*_t94 + _t1136*_t66 + _t1139*_t79 + _t1140*_t318 + _t1142 + _t319*_t966;
  const double _t1146 = _hc7[9]*_t380;
  const double _t1147 = _t1048*_t120 + _t1049 + _t1146;
  const double _t1148 = _hc7[6]*_t380 + _t1043*_t120 + _t1045;
  const double _t1149 = -_t1148*_t57 + _t348*_t930 + _t929;
  const double _t1150 = _hc7[5]*_t1122 + _t1125*_t347 + _t1147*_t73 + _t1149;
  const double _t1151 = _t206*_t390;
  const double _t1152 = _t180*_t363;
  const double _t1154 = _t110*_t216;
  const double _t1155 = _hc4[1]*_t375;
  const double _t1156 = _t111*_t1155;
  const double _t1157 = _t1155*_t777;
  const double _t1158 = _t1063*_t113;
  const double _t1159 = _t1155*_t291;
  const double _t1160 = _hc4[2]*_t398;
  const double _t1161 = _t111*_t1160;
  const double _t1162 = _t1160*_t777;
  const double _t1163 = _t110*_t1160;
  const double _t1164 = _t1075*_t130;
  const double _t1165 = _t111*_t129;
  const double _t1166 = _hc4[1]*_t1165;
  const double _t1168 = _t1084*_t7;
  const double _t1169 = _t375*_t968;
  const double _t1171 = _t1092*_t1170;
  const double _t1172 = _t1095*_t111;
  const double _t1173 = _t1095*_t365;
  const double _t1174 = _t116*_t369;
  const double _t1176 = _t1032*_t331;
  const double _t1177 = _t1176*na;
  const double _t1178 = _t1032*_t334;
  const double _t1179 = _t1178*na;
  const double _t1180 = _t331*_t758;
  const double _t1181 = _t1180*na;
  const double _t1182 = _t334*_t758;
  const double _t1183 = _t1182*na;
  const double _t1184 = _t1151*_t799;
  const double _t1185 = _t393*_t767;
  const double _t1186 = _t394*_t808;
  const double _t1188 = _t1187*_t59;
  const double _t1191 = _t1190*_t58;
  const double _t1192 = _t1191*nb;
  const double _t1193 = _t1164*_t772;
  const double _t1194 = -0.48e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na*nb - 0.12e2*_hc7[0]*_t127*_t199*_t26*_t41*na*nb - 0.72e2*_hc7[0]*_t127*_t25*_t28*_t41*na*nb - 0.12e2*_hc7[0]*_t199*_t26*_t36*_t41*na - 0.72e2*_hc7[0]*_t25*_t28*_t36*_t41*na + _t1062*_t776 - 0.12e2*_t130*_t199*_t26*_t36*_t41*na*nb - 0.72e2*_t130*_t25*_t28*_t36*_t41*na*nb + _t133*_t812 + _t354*_t976 + _t373*_t976 + _t805*na;
  const double _t1196 = _hc9[36]*_t375;
  const double _t1197 = _hc9[56]*_t398 + _t1196;
  const double _t1198 = _t117*_t1197;
  const double _t1201 = _hc9[1]*_t1200;
  const double _t1202 = _hc8[35]*_t1195 + (0.160e3 / 0.9e1)*_hc9[36]*_t116*_t376*tb + _t1117*_t116 - _t1198*tb - _t1201*tb + 0.2e1*_t306*_t375 - _t839;
  const double _t1203 = 0.2e1*_t380;
  const double _t1204 = _hc3[5]*_t1202 + _t1124*_t120 + _t1127 + _t1203*_t309;
  const double _t1207 = _hc0[5]*_t1195 - _t1131 - _t1133 + _t1134*_t116 + _t1205*_t314 + _t1206*_t315 + _t316*_t855 + _t909;
  const double _t1208 = _hc1[1]*_t1207 + _hc1[5]*_t1195 + _t1136*_t116 + _t1139*_t123 + _t1140*_t383 + _t1142 + _t1205*_t319;
  const double _t1210 = _hc7[5]*_t1202 + _t1147*_t120 + _t1149 + _t1203*_t347;
  const double _t1211 = _t1190*_t25;
  const double _t1212 = _t1211*_t363;
  const double _t1213 = _t1195*_t356;
  const double _t1215 = _t1092*_t1214;
  const double _t1216 = _t363*_t391;
  const double _t1217 = _t1155*_t775;
  const double _t1218 = _t132*_t290;
  const double _t1219 = _t393*_t775;
  const double _t1220 = _t1155*_t365;
  const double _t1221 = _t1160*_t775;
  const double _t1222 = _t1068*_t1160;
  const double _t1223 = _t1222*_t290;
  const double _t1224 = _t1211*nb;
  const double _t1226 = -_hc1[0]*_t1204 - _hc3[0]*_t1208 - 0.4e1*_hc7[0]*_t1209*_t25*_t26*_t41*na*nb - 0.12e2*_hc7[0]*_t25*_t26*_t390*_t41*na + _t1091*_t1225 + _t1091*_t375 + _t110*_t1213 + _t110*_t1215 + _t1164*_t1224 + _t1165*_t1217 + _t1165*_t1221 + _t1187*_t396 - 0.3e1*_t121*_t384 - 0.4e1*_t1210*_t25*_t26*_t36*_t41*na*nb + _t1212 + _t1216*_t776 + _t1218*_t1219 + _t1220*_t776 + _t1223*_t776 - 0.3e1*_t124*_t381 - 0.24e2*_t127*_t130*_t25*_t26*_t41*na - 0.12e2*_t127*_t25*_t26*_t392*_t41*na*nb - 0.12e2*_t130*_t25*_t26*_t390*_t41*na*nb - 0.12e2*_t25*_t26*_t36*_t392*_t41*na + _t397*_t775 + _t399*_t775;
  const double _t1227 = 0.6e1*_t121;
  const double _t1228 = _t363*_t772;
  const double _t1229 = _t151*_t418;
  const double _t1230 = _t1229*_t188;
  const double _t1231 = _t421*_t59;
  const double _t1232 = _t1231*_t188;
  const double _t1233 = _t135*_t413;
  const double _t1237 = _hc5[7]*_t1236;
  const double _t1239 = -_hc5[10]*_t1238 - _hc5[6]*_t417 - _t1237;
  const double _t1240 = _hc5[3]*_t1236;
  const double _t1241 = -_hc5[2]*_t417 - _hc5[7]*_t1238 - _t1240;
  const double _t1242 = _hc5[1]*_t1235 + _t1233*_t405 - _t1239*_t53 - _t1241*_t57 - _t191*_t417 + (0.7e1 / 0.54e2)*_t657;
  const double _t1243 = _t36*_t60;
  const double _t1244 = _t422*na;
  const double _t1245 = _t105*_t157;
  const double _t1246 = _t151*na;
  const double _t1248 = _t1247*_t149;
  const double _t1249 = _t1246*_t1248;
  const double _t1250 = _t1085*_t1245*nb - _t1230*nb - _t1232*nb + _t1242*_t1243*nb + _t1244*_t200*nb + _t1249*_t83;
  const double _t1251 = _t157*_t558;
  const double _t1252 = _t1251*nb;
  const double _t1253 = _t151*_t173;
  const double _t1254 = _t101*_t421;
  const double _t1255 = _t1254*_t188;
  const double _t1256 = _t462*nb;
  const double _t1257 = _t418*_t42;
  const double _t1259 = _t180*_t421;
  const double _t1260 = _t215*_t419;
  const double _t1261 = _t40*_t464;
  const double _t1262 = _t425*_t490;
  const double _t1263 = _t1262*_t36;
  const double _t1264 = _t1263*_t352;
  const double _t1265 = _t147*_t216;
  const double _t1266 = -_t1262*_t469 + _t1263*_t1265 - _t1264*na - _t491*nb;
  const double _t1267 = -_t1077*_t1261 - _t1252 + _t1253*_t418 - _t1255*nb - _t1256*_t584 + _t1256*_t586 + _t1257*_t1258*nb + _t1259*_t340*nb - _t1260*_t216 + _t1266 + _t214*_t419*nb + _t218*_t465 + _t421*_t560;
  const double _t1268 = _hc3[12]*_t155;
  const double _t1269 = _hc3[10]*_t145 + (0.1e1 / 0.2e1)*_t1268;
  const double _t1270 = _hc3[10]*_t155;
  const double _t1271 = _hc3[7]*_t145 + (0.1e1 / 0.2e1)*_t1270;
  const double _t1272 = _hc3[6]*_t417 - _hc3[9]*_t434 + _t1271*_t57;
  const double _t1273 = _t1269*_t73 - _t1272;
  const double _t1274 = _hc3[7]*_t155;
  const double _t1275 = _hc3[3]*_t145 + (0.1e1 / 0.2e1)*_t1274;
  const double _t1276 = _hc3[2]*_t417 - _hc3[6]*_t434 + _t1275*_t57;
  const double _t1277 = _t1271*_t73 - _t1276;
  const double _t1279 = _t1278*_t140 + (0.10e2 / 0.3e1)*_t237;
  const double _t1280 = _hc3[5]*_t1279 + _t1234*_t435 + _t197*_t437;
  const double _t1281 = _t1273*_t73 - _t1277*_t57 + _t1280 - _t223*_t417 + _t225*_t434 + _t241*_t430;
  const double _t1282 = _hc1[0]*_t1281;
  const double _t1283 = _t443*_t479;
  const double _t1284 = _t137*_t877;
  const double _t1285 = _t441*_t442;
  const double _t1286 = -_hc1[26]*_t1285;
  const double _t1287 = _t137*_t864;
  const double _t1288 = _t137*_t865;
  const double _t1289 = _hc1[16]*_t450 + _t1286 + (0.1e1 / 0.2e1)*_t1287 + (0.1e1 / 0.2e1)*_t1288;
  const double _t1290 = -_hc1[20]*_t1285;
  const double _t1291 = _t137*_t872;
  const double _t1292 = _t137*_t873;
  const double _t1293 = _hc1[6]*_t450 + _t1290 + (0.1e1 / 0.2e1)*_t1291 + (0.1e1 / 0.2e1)*_t1292;
  const double _t1294 = -_hc1[17]*_t1285;
  const double _t1295 = _t137*_t879;
  const double _t1296 = _t137*_t880;
  const double _t1297 = _hc1[2]*_t450;
  const double _t1298 = _t1294 + (0.1e1 / 0.2e1)*_t1295 + (0.1e1 / 0.2e1)*_t1296 + _t1297;
  const double _t1299 = _t137*_t882;
  const double _t1300 = _hc11[6]*_t135;
  const double _t1302 = _hc11[20]*_t1301 + _t1300*_t433;
  const double _t1303 = (0.1e1 / 0.2e1)*_hc11[10]*_t10*_t135*_t66 - _t1302;
  const double _t1305 = _t143*_t894;
  const double _t1306 = _hc11[16]*_t1304 + _hc11[26]*_t1301;
  const double _t1307 = (0.1e1 / 0.2e1)*_hc11[20]*_t10*_t135*_t66 - _t1306;
  const double _t1308 = _t1278*_t136 + _t448*_t479;
  const double _t1309 = _t1303*_t66 - _t1304*_t256 + (0.1e1 / 0.2e1)*_t1305 - _t1307*_t53 + _t1308;
  const double _t1310 = _hc1[1]*_t1309 + _t1283 + (0.1e1 / 0.2e1)*_t1284 - _t1289*_t53 + _t1293*_t66 + _t1298*_t79 + (0.1e1 / 0.2e1)*_t1299 + _t252*_t450;
  const double _t1311 = _hc3[0]*_t1310;
  const double _t1312 = _t146*_t263;
  const double _t1313 = 0.2e1*_t74;
  const double _t1314 = 0.2e1*_t80;
  const double _t1315 = _t138*_t242;
  const double _t1316 = _hc7[12]*_t155;
  const double _t1317 = _hc7[10]*_t145 + (0.1e1 / 0.2e1)*_t1316;
  const double _t1318 = _hc7[10]*_t155;
  const double _t1319 = _hc7[7]*_t145 + (0.1e1 / 0.2e1)*_t1318;
  const double _t1320 = _hc7[6]*_t417 - _hc7[9]*_t434 + _t1319*_t57;
  const double _t1321 = _t1317*_t73 - _t1320;
  const double _t1322 = _hc7[7]*_t155;
  const double _t1323 = _hc7[3]*_t145 + (0.1e1 / 0.2e1)*_t1322;
  const double _t1324 = _hc7[2]*_t417 - _hc7[6]*_t434 + _t1323*_t57;
  const double _t1325 = _t1319*_t73 - _t1324;
  const double _t1326 = _hc7[1]*_t1235 + _hc7[5]*_t1279 + _t197*_t460;
  const double _t1327 = _t1321*_t73 - _t1325*_t57 + _t1326 + _t241*_t457 - _t283*_t417 + _t287*_t434;
  const double _t1328 = _t157*_t290;
  const double _t1329 = _t110*_t1328;
  const double _t1330 = _t42*nb;
  const double _t1331 = _t100*_t1330;
  const double _t1333 = _t1330*_t1332;
  const double _t1334 = _t41*_t766;
  const double _t1335 = _t1334*_t470*na;
  const double _t1336 = _t100*_t519;
  const double _t1337 = _t352*na;
  const double _t1338 = _t216*nb;
  const double _t1339 = _t107*_t1327*nb + _t1244*_t280*nb + _t1256*_t602 - _t1256*_t604 - _t1261*_t289 - _t1265*_t1336 + _t1282 + _t1311 + _t1312 + _t1313*_t451 + _t1314*_t439 + (0.1e1 / 0.2e1)*_t1315 - _t1329*_t293 - _t1329*_t296 + _t1331*_t519 + _t1333*_t467 + (0.1e1 / 0.3e1)*_t1335 + _t1336*_t1337 - _t1338*_t521 + _t174*_t462 + _t421*_t580 - _t464*_t581 - _t474*_t955 - _t474*_t959 + _t522 - _t523*_t785;
  const double _t1340 = _t101*_t1259;
  const double _t1341 = _t151*_t180;
  const double _t1342 = _t1341*_t418;
  const double _t1343 = _t1259*_t59;
  const double _t1344 = -_t1252*na + _t1342*nb + _t1343*nb + _t492;
  const double _t1345 = _t1*(_t1250 + _t1267 + _t1339) + _t1256*_t181 + _t1340*nb + _t1344 + _t157*_t174 - _t215*_t465 + 0.2e1*_t440 + 0.2e1*_t452 + 0.2e1*_t453 + _t524;
  const double _t1346 = _t151*_t483;
  const double _t1347 = _t1346*_t188;
  const double _t1348 = _t486*_t59;
  const double _t1349 = _t1348*_t188;
  const double _t1352 = _hc5[7]*_t1351;
  const double _t1354 = -_hc5[10]*_t1353 - _hc5[6]*_t482 - _t1352;
  const double _t1355 = _hc5[3]*_t1351;
  const double _t1356 = -_hc5[2]*_t482 - _hc5[7]*_t1353 - _t1355;
  const double _t1357 = _hc5[1]*_t1350 + _t1233*_t479 - _t1354*_t53 - _t1356*_t57 - _t191*_t482 + (0.7e1 / 0.27e2)*_t657;
  const double _t1358 = _t487*na;
  const double _t1359 = _t105*_t166;
  const double _t1361 = _t1085*_t1359*nb + _t1243*_t1357*nb + _t1249*_t1360 - _t1347*nb - _t1349*nb + _t1358*_t200*nb;
  const double _t1362 = _t166*_t558;
  const double _t1363 = _t1362*nb;
  const double _t1364 = _t101*_t486;
  const double _t1365 = _t1364*_t188;
  const double _t1366 = _t515*nb;
  const double _t1367 = _t42*_t483;
  const double _t1368 = _t180*_t486;
  const double _t1369 = _t215*_t484;
  const double _t1370 = _t40*_t517;
  const double _t1371 = _t149*_t426;
  const double _t1372 = (0.8e1 / 0.3e1)*_t1371;
  const double _t1373 = _t149*_t425;
  const double _t1374 = _t1373*_t468;
  const double _t1375 = _t1374*_t147;
  const double _t1376 = _t1373*_t36;
  const double _t1377 = (0.8e1 / 0.3e1)*_t1376;
  const double _t1378 = _t1377*_t352;
  const double _t1379 = _t1265*_t1377 - _t1372*nb - 0.8e1 / 0.3e1*_t1375 - _t1378*na;
  const double _t1380 = -_t1077*_t1370 + _t1253*_t483 + _t1258*_t1367*nb - _t1363 - _t1365*nb - _t1366*_t584 + _t1366*_t586 + _t1368*_t340*nb - _t1369*_t216 + _t1379 + _t214*_t484*nb + _t218*_t518 + _t486*_t560;
  const double _t1381 = _hc3[10]*_t162;
  const double _t1382 = _t1268 + _t1381;
  const double _t1383 = _hc3[6]*_t482;
  const double _t1384 = _hc3[7]*_t162;
  const double _t1385 = _t1270 + _t1384;
  const double _t1386 = -_hc3[9]*_t497 + _t1383 + _t1385*_t57;
  const double _t1387 = _t1382*_t73 - _t1386;
  const double _t1388 = _hc3[3]*_t162 + _t1274;
  const double _t1389 = _hc3[2]*_t482 - _hc3[6]*_t497 + _t1388*_t57;
  const double _t1390 = _t1385*_t73 - _t1389;
  const double _t1391 = _t140*_t238 + (0.20e2 / 0.3e1)*_t237;
  const double _t1392 = _hc3[5]*_t1391 + _t197*_t498 + _t435*_t788;
  const double _t1393 = _t1387*_t73 - _t1390*_t57 + _t1392 - _t223*_t482 + _t225*_t497 + _t241*_t495;
  const double _t1394 = _hc1[0]*_t1393;
  const double _t1396 = _t1395*_t443;
  const double _t1397 = _t442*_t502;
  const double _t1398 = -_hc1[26]*_t1397;
  const double _t1399 = _hc1[16]*_t505 + _t1287 + _t1288 + _t1398;
  const double _t1400 = -_hc1[20]*_t1397;
  const double _t1401 = _hc1[6]*_t505 + _t1291 + _t1292 + _t1400;
  const double _t1402 = -_hc1[17]*_t1397;
  const double _t1403 = _hc1[2]*_t505;
  const double _t1404 = _t1295 + _t1296 + _t1402 + _t1403;
  const double _t1405 = _hc11[20]*_t4;
  const double _t1407 = _t1300*_t68 + _t1405*_t1406;
  const double _t1408 = _hc11[10]*_t10*_t135*_t66 - _t1407;
  const double _t1410 = _hc11[26]*_t4;
  const double _t1411 = _hc11[16]*_t1409 + _t1406*_t1410;
  const double _t1412 = _hc11[20]*_t10*_t135*_t66 - _t1411;
  const double _t1413 = _t136*_t238 + _t1395*_t448;
  const double _t1414 = _t1305 + _t1408*_t66 - _t1409*_t256 - _t1412*_t53 + _t1413;
  const double _t1415 = _hc1[1]*_t1414 + _t1284 + _t1299 + _t1396 - _t1399*_t53 + _t1401*_t66 + _t1404*_t79 + _t252*_t505;
  const double _t1416 = _hc3[0]*_t1415;
  const double _t1417 = _t163*_t263;
  const double _t1418 = _hc7[10]*_t162;
  const double _t1419 = _t1316 + _t1418;
  const double _t1420 = _t284*_t54;
  const double _t1421 = _t1420*_t148;
  const double _t1422 = _hc7[7]*_t162;
  const double _t1423 = _t1318 + _t1422;
  const double _t1424 = -_hc7[9]*_t497 + _t1421 + _t1423*_t57;
  const double _t1425 = _t1419*_t73 - _t1424;
  const double _t1426 = _hc7[3]*_t162 + _t1322;
  const double _t1427 = _hc7[2]*_t482 - _hc7[6]*_t497 + _t1426*_t57;
  const double _t1428 = _t1423*_t73 - _t1427;
  const double _t1429 = _hc7[1]*_t1350 + _hc7[5]*_t1391 + _t197*_t513;
  const double _t1430 = _t1425*_t73 - _t1428*_t57 + _t1429 + _t241*_t511 - _t283*_t482 + _t287*_t497;
  const double _t1431 = _t166*_t290;
  const double _t1432 = _t110*_t1431;
  const double _t1433 = (0.4e1 / 0.3e1)*_t466;
  const double _t1434 = _t352*_t689;
  const double _t1435 = _t1334*na;
  const double _t1436 = _t100*_t1433;
  const double _t1437 = _t147*_t689;
  const double _t1438 = _t107*_t1430*nb - _t1265*_t1436 + _t1313*_t506 + _t1314*_t500 + _t1315 + _t1331*_t1433 + _t1333*_t519 + _t1337*_t1436 - _t1338*_t689 + _t1358*_t280*nb + _t1366*_t602 - _t1366*_t604 - _t1370*_t289 + _t1394 + _t1416 + _t1417 - _t1432*_t293 - _t1432*_t296 + _t1434 + _t1435*_t521 - _t1437*_t785 + _t174*_t515 + _t486*_t580 - _t517*_t581 - _t523*_t955 - _t523*_t959;
  const double _t1439 = _t101*_t1368;
  const double _t1440 = _t152*_t490;
  const double _t1441 = _t1433*_t468;
  const double _t1442 = _t1341*_t483;
  const double _t1443 = _t1368*_t59;
  const double _t1444 = -_t1363*na - _t1372*_t147 + _t1442*nb + _t1443*nb;
  const double _t1445 = _t120*_t1269 - _t1272;
  const double _t1446 = _t120*_t1271 - _t1276;
  const double _t1447 = _t1280 - _t1446*_t57 + _t309*_t434 - _t310*_t417;
  const double _t1448 = _t1445*_t73 + _t1447 + _t308*_t430;
  const double _t1449 = _hc1[0]*_t1448;
  const double _t1450 = (0.1e1 / 0.2e1)*_hc11[10]*_t10*_t116*_t135 - _t1302;
  const double _t1451 = _t1300*_t425;
  const double _t1452 = _t1451*_t7;
  const double _t1453 = (0.1e1 / 0.2e1)*_hc11[20]*_t10*_t116*_t135 - _t1306;
  const double _t1454 = -_t1304*_t315 + _t1308 - _t1453*_t53;
  const double _t1455 = _t1450*_t66 + _t1452 + _t1454;
  const double _t1456 = _t1005*_t137;
  const double _t1457 = _t1006*_t137;
  const double _t1458 = _hc1[6]*_t530 + _t1290 + (0.1e1 / 0.2e1)*_t1456 + (0.1e1 / 0.2e1)*_t1457;
  const double _t1459 = _t1011*_t137;
  const double _t1460 = _t1012*_t137;
  const double _t1461 = _hc1[2]*_t530;
  const double _t1462 = _t1294 + (0.1e1 / 0.2e1)*_t1459 + (0.1e1 / 0.2e1)*_t1460 + _t1461;
  const double _t1464 = _hc1[6]*_t136;
  const double _t1465 = _t1463*_t1464;
  const double _t1466 = _t1010*_t137;
  const double _t1467 = _t137*_t998;
  const double _t1468 = _t137*_t999;
  const double _t1469 = _hc1[16]*_t530 + _t1286 + (0.1e1 / 0.2e1)*_t1467 + (0.1e1 / 0.2e1)*_t1468;
  const double _t1470 = _t1283 - _t1469*_t53;
  const double _t1471 = _hc1[1]*_t1455 + _t1458*_t66 + _t1462*_t79 + _t1465 + (0.1e1 / 0.2e1)*_t1466 + _t1470 + _t322*_t450;
  const double _t1472 = _hc3[0]*_t1471;
  const double _t1473 = _t531*_t74;
  const double _t1474 = _t121*_t451;
  const double _t1475 = _t146*_t325;
  const double _t1476 = _t526*_t80;
  const double _t1477 = _t124*_t439;
  const double _t1478 = _t138*_t312;
  const double _t1479 = _t172*_t401;
  const double _t1480 = _t129*_t421;
  const double _t1482 = _t477*nb;
  const double _t1483 = _t339*_t418;
  const double _t1484 = _t41*_t462;
  const double _t1485 = _t41*_t536;
  const double _t1486 = _t1485*nb;
  const double _t1487 = _t120*_t1317 - _t1320;
  const double _t1488 = _t120*_t1319 - _t1324;
  const double _t1489 = _t1326 - _t1488*_t57 + _t347*_t434 - _t348*_t417;
  const double _t1490 = _t1487*_t73 + _t1489 + _t308*_t457;
  const double _t1491 = _t109*_t352;
  const double _t1492 = _t109*_t541;
  const double _t1493 = _t1244*nb;
  const double _t1494 = _t38*_t585;
  const double _t1495 = _t1494*na;
  const double _t1496 = _t1494*nb;
  const double _t1497 = _t1496*na;
  const double _t1498 = _t290*_t355;
  const double _t1499 = _t110*_t956;
  const double _t1500 = _t40*_t537;
  const double _t1501 = _t110*_t59;
  const double _t1502 = _t332*_t402;
  const double _t1503 = _t468*na;
  const double _t1504 = _t127*_t1330;
  const double _t1505 = _t213*na;
  const double _t1506 = _t164*_t425;
  const double _t1507 = _t352*_t36;
  const double _t1508 = _t1507*na;
  const double _t1510 = _t1509*_t541;
  const double _t1511 = _t42*_t466;
  const double _t1512 = (0.1e1 / 0.3e1)*_t1511;
  const double _t1514 = _t147*_t341;
  const double _t1515 = _t100*_t467;
  const double _t1516 = _t541*na;
  const double _t1517 = _t351*_t41;
  const double _t1518 = _t363*nb;
  const double _t1519 = _hc4[1]*_t111;
  const double _t1520 = _t147*_t1519;
  const double _t1521 = _t1520*_t36;
  const double _t1523 = _t1522*_t164;
  const double _t1524 = _t127*_t467;
  const double _t1525 = _t147*_t1524;
  const double _t1526 = _t147*_t1515;
  const double _t1528 = _t1506*_t1527;
  const double _t1529 = _t1*(_t100*_t1483 - _t1060*_t419 - _t1063*_t464 - _t1064*_t1256 + _t1071*_t1244 - _t1074*_t474 - _t1076*_t474 - _t1079*_t290*_t402*_t7 - _t1095*_t1329 - _t1154*_t419 - _t1172*_t474 + _t1218*_t1502 + _t1250 - _t1254*_t333 + _t1256*_t1495 - _t1256*_t477 - _t1261*_t1501 - _t1261*_t359 + _t127*_t1483 + _t131*_t1490 + _t1449 + _t1472 + _t1473 + _t1474 + _t1475 + _t1476 + _t1477 + (0.1e1 / 0.2e1)*_t1478 - _t1479*_t157 - _t1480*_t1481 - _t1482*_t536 + _t1484*_t359 + _t1486*_t361 + _t1491*_t419 + _t1492*_t419 + _t1493*_t338 + _t1493*_t340 + _t1497*_t536 - _t1498*_t537 - _t1499*_t536 - _t1500*_t1501 - _t1500*_t362 + _t1502*_t956 + _t1503*_t467 + _t1504*_t467 + _t1505*_t473 - _t1506*_t1508 - _t1506*_t1510 - _t1506*_t469 - _t1506*_t540 + _t1512*_t1513 + _t1514*_t467 + _t1515*_t1516 + _t1517*_t472 - _t1518*_t473 - _t1521*_t1523*_t7 - _t1525*_t216 - _t1526*_t363 + _t1528*_t216 + _t1528*_t363 + _t154 + _t158 - _t216*_t472 + _t329*_t419 + _t330*_t536 - _t403 + _t420 + _t423*nb + _t424 - _t427*na - _t427*nb + _t455 + _t463 + _t473*_t541 + _t535) + _t1344 + _t475 + _t542;
  const double _t1530 = _t120*_t1382 - _t1386;
  const double _t1531 = _t120*_t1385 - _t1389;
  const double _t1532 = _t1392 - _t1531*_t57 + _t309*_t497 - _t310*_t482;
  const double _t1533 = _t1530*_t73 + _t1532 + _t308*_t495;
  const double _t1534 = _hc1[0]*_t1533;
  const double _t1535 = _hc11[10]*_t10*_t116*_t135 - _t1407;
  const double _t1536 = _hc11[20]*_t10*_t116*_t135 - _t1411;
  const double _t1537 = -_t1409*_t315 + _t1413 - _t1536*_t53;
  const double _t1538 = 0.2e1*_t1452 + _t1535*_t66 + _t1537;
  const double _t1539 = _hc1[6]*_t546 + _t1400 + _t1456 + _t1457;
  const double _t1540 = _hc1[2]*_t546;
  const double _t1541 = _t1402 + _t1459 + _t1460 + _t1540;
  const double _t1542 = _hc1[16]*_t546 + _t1398 + _t1467 + _t1468;
  const double _t1543 = _t1396 - _t1542*_t53;
  const double _t1544 = _hc1[1]*_t1538 + 0.2e1*_t1465 + _t1466 + _t1539*_t66 + _t1541*_t79 + _t1543 + _t322*_t505;
  const double _t1545 = _hc3[0]*_t1544;
  const double _t1546 = _t547*_t74;
  const double _t1547 = _t121*_t506;
  const double _t1548 = _t163*_t325;
  const double _t1549 = _t544*_t80;
  const double _t1550 = _t124*_t500;
  const double _t1551 = _t129*_t486;
  const double _t1552 = _t339*_t483;
  const double _t1553 = _t41*_t515;
  const double _t1554 = _t41*_t551;
  const double _t1555 = _t120*_t1419 - _t1424;
  const double _t1556 = _t120*_t1423 - _t1427;
  const double _t1557 = _t1429 - _t1556*_t57 + _t347*_t497 - _t348*_t482;
  const double _t1558 = _t1555*_t73 + _t1557 + _t308*_t511;
  const double _t1559 = _t1358*nb;
  const double _t1560 = _t1079*_t47;
  const double _t1561 = _t40*_t552;
  const double _t1562 = _t1263*_t541;
  const double _t1563 = _t147*_t363;
  const double _t1564 = -_t1262*_t540 + _t1263*_t1563 - _t1562*na - _t491*na;
  const double _t1565 = _t42*_t519;
  const double _t1566 = _t1522*_t490;
  const double _t1567 = _t127*_t519;
  const double _t1568 = -_t1074*_t523 - _t1076*_t523 - _t1172*_t523 - _t1265*_t1567 - _t1336*_t1563 + _t1336*_t541*na + _t1478 + _t1504*_t519 + _t1505*_t521 + _t1514*_t519 + _t1517*_t521*na - _t1518*_t521 - _t1521*_t1566*_t7 + _t1565*_t337*na + _t165 - _t216*_t714 + _t520*na + _t555;
  const double _t1569 = _t536*_t584;
  const double _t1571 = _t180*_t541;
  const double _t1572 = -_t1077*_t1500 - _t1251*na + _t1257*_t1570*nb + _t1259*_t338*nb - _t1260*_t363 + _t1342 + _t1343 - _t1480*_t188 + _t1564 - _t1569*nb + _t1571*_t419 + _t218*_t538 + _t536*_t586*nb;
  const double _t1573 = _t120*_t1445 + _t1447 + _t380*_t430;
  const double _t1574 = _hc1[0]*_t1573;
  const double _t1575 = _t1129*_t143;
  const double _t1576 = _t116*_t1450 + _t1454 + (0.1e1 / 0.2e1)*_t1575;
  const double _t1577 = _t1137*_t137;
  const double _t1578 = _t1138*_t137;
  const double _t1579 = _hc1[1]*_t1576 + _t116*_t1458 + _t123*_t1462 + _t1470 + (0.1e1 / 0.2e1)*_t1577 + (0.1e1 / 0.2e1)*_t1578 + _t322*_t530;
  const double _t1580 = _hc3[0]*_t1579;
  const double _t1581 = _t146*_t384;
  const double _t1582 = 0.2e1*_t124;
  const double _t1583 = _t138*_t381;
  const double _t1584 = _t181*_t536;
  const double _t1585 = _t120*_t1487 + _t1489 + _t380*_t457;
  const double _t1586 = _t1218*_t215;
  const double _t1587 = _t344*na;
  const double _t1589 = _t393*_t41;
  const double _t1590 = _t127*_t541;
  const double _t1591 = _t127*_t363;
  const double _t1592 = _t147*_t1591;
  const double _t1593 = -_t1155*_t1329 - _t1156*_t474 - _t1161*_t474 - _t1163*_t1328 - _t1164*_t523 + _t1259*_t128 + _t131*_t1585 + _t1485*_t395 + _t1493*_t391 - _t1500*_t395 + _t1512*_t1588 + _t1574 + _t1580 + _t1581 + _t1582*_t526 + (0.1e1 / 0.2e1)*_t1583 + _t1584 - _t1586*_t536 + _t1587*_t521 + _t1589*_t472 + _t1590*_t519*na - _t1592*_t519 - _t363*_t714 + _t386*_t531 - _t537*_t603 + _t554*na;
  const double _t1594 = _t1*(_t1250 + _t1572 + _t1593) + _t1259*_t129 + _t1344 + _t157*_t181 + _t1584*nb - _t215*_t538 + 0.2e1*_t527 + 0.2e1*_t532 + 0.2e1*_t533 + _t556;
  const double _t1595 = _t551*_t584;
  const double _t1596 = (0.8e1 / 0.3e1)*_t1373;
  const double _t1597 = _t1377*_t541;
  const double _t1598 = -_t1372*na + _t1377*_t1563 - _t1596*_t540 - _t1597*na;
  const double _t1599 = -_t1077*_t1561 - _t1362*na + _t1367*_t1570*nb + _t1368*_t338*nb - _t1369*_t363 + _t1442 + _t1443 - _t1551*_t188 + _t1571*_t484 - _t1595*nb + _t1598 + _t218*_t553 + _t551*_t586*nb;
  const double _t1600 = _t120*_t1530 + _t1532 + _t380*_t495;
  const double _t1601 = _hc1[0]*_t1600;
  const double _t1602 = _t116*_t1535 + _t1537 + _t1575;
  const double _t1603 = _hc1[1]*_t1602 + _t116*_t1539 + _t123*_t1541 + _t1543 + _t1577 + _t1578 + _t322*_t546;
  const double _t1604 = _hc3[0]*_t1603;
  const double _t1605 = _t163*_t384;
  const double _t1606 = _t181*_t551;
  const double _t1607 = _t120*_t1555 + _t1557 + _t380*_t511;
  const double _t1608 = _t1433*_t539;
  const double _t1609 = -_t1155*_t1432 - _t1156*_t523 - _t1161*_t523 - _t1163*_t1431 - _t1164*_t1437 + _t128*_t1368 + _t131*_t1607 + _t1433*_t1590*na - _t1433*_t1592 + _t1554*_t395 + _t1559*_t391 - _t1561*_t395 + _t1565*_t1588 + _t1582*_t544 + _t1583 - _t1586*_t551 + _t1587*_t689 + _t1589*_t521*na + _t1601 + _t1604 + _t1605 + _t1606 + _t1608*na - _t363*_t729 + _t386*_t547 - _t552*_t603;
  const double _t1610 = _t541*_t689;
  const double _t1611 = _t177*_t585;
  const double _t1612 = _t173*_t561;
  const double _t1613 = _t105*_t177;
  const double _t1614 = -_t1033*_t1611 + _t1088*_t1613 + _t1612*_t200;
  const double _t1615 = _t577*nb;
  const double _t1616 = _t1033*_t105;
  const double _t1617 = _t177*_t601;
  const double _t1618 = _t1112*_t41;
  const double _t1619 = _t340*_t41;
  const double _t1620 = _t1619*_t177;
  const double _t1621 = _t177*_t784;
  const double _t1622 = _t177*_t956;
  const double _t1623 = -_t1033*_t1617 + _t1033*_t1622 - _t1112*_t1621 - _t1615*_t584 + _t1615*_t586 - _t1616*_t579 + _t1618*_t579 + _t1620*_t742;
  const double _t1624 = _t566*_t930;
  const double _t1625 = 0.2e1*_hc9[58]*_t14*_t66 - _t229;
  const double _t1626 = _t15*_t828 + _t1625*_t66 - _t229*_t66 + _t235;
  const double _t1627 = _t564*_t565;
  const double _t1628 = -_hc3[7]*_t1627;
  const double _t1629 = _hc3[6]*_t569 + _t1628 + _t171*_t845;
  const double _t1630 = -_hc3[10]*_t1627;
  const double _t1631 = _hc3[9]*_t569;
  const double _t1632 = _hc3[12]*_t73;
  const double _t1633 = _t1630 + _t1631 + _t1632*_t171;
  const double _t1634 = _hc3[5]*_t1626 + _t1624 - _t1629*_t57 + _t1633*_t73 + _t171*_t851 + _t225*_t569;
  const double _t1635 = _hc1[0]*_t1634;
  const double _t1636 = _hc3[5]*_t263;
  const double _t1637 = _hc7[6]*_t930;
  const double _t1638 = _t1637*_t565;
  const double _t1639 = -_hc7[7]*_t1627;
  const double _t1640 = _hc7[6]*_t569 + _t1639 + _t171*_t935;
  const double _t1641 = -_hc7[10]*_t1627;
  const double _t1642 = _hc7[9]*_t569;
  const double _t1643 = _hc7[12]*_t73;
  const double _t1644 = _t1641 + _t1642 + _t1643*_t171;
  const double _t1645 = _hc7[5]*_t1626 + _t1638 - _t1640*_t57 + _t1644*_t73 + _t171*_t941 + _t287*_t569;
  const double _t1646 = _t25*_t741;
  const double _t1647 = _t100*_t1646;
  const double _t1648 = _t1647*_t41;
  const double _t1649 = _t1648*nb;
  const double _t1650 = _t742*_t956;
  const double _t1651 = _t1647*nb;
  const double _t1652 = _t177*_t581;
  const double _t1653 = _t107*_t1645*nb + _t1314*_t571 + _t1612*_t280 + _t1615*_t602 - _t1615*_t604 - _t1621*_t1651 + _t1635 + _t1636*_t171 + _t1649*_t579 - _t1650*_t579 - _t1652*_t293 - _t1652*_t296 + _t174*_t577;
  const double _t1654 = 0.4e1*_t80;
  const double _t1655 = _hc3[5]*_t1654;
  const double _t1656 = -_t1033*_t1613 + _t1618*_t177;
  const double _t1657 = _t184*_t585;
  const double _t1658 = _t180*_t623;
  const double _t1661 = _t105*_t184;
  const double _t1662 = -_t1144*_t1657 + _t1658*_t200 + _t1660*_t1661;
  const double _t1663 = _t1032*_t105;
  const double _t1664 = _t596*nb;
  const double _t1665 = _t1111*_t41;
  const double _t1666 = _t184*_t601;
  const double _t1667 = _t340*_t623;
  const double _t1668 = _t1111*na;
  const double _t1669 = _t184*_t784;
  const double _t1670 = _t184*_t956;
  const double _t1671 = -_t1144*_t1666 + _t1144*_t1670 - _t1663*_t184 - _t1664*_t584 + _t1664*_t586 + _t1665*_t184 + _t1667*_t755 - _t1668*_t1669;
  const double _t1672 = _t591*_t930;
  const double _t1673 = _hc9[56]*_t18;
  const double _t1674 = _t1673*_t295 + _t228*_t588;
  const double _t1675 = _t564*_t590;
  const double _t1676 = -_hc3[7]*_t1675;
  const double _t1677 = _hc3[6]*_t589 + _t1676 + _t179*_t845;
  const double _t1678 = -_hc3[10]*_t1675;
  const double _t1679 = _hc3[9]*_t589 + _t1632*_t179 + _t1678;
  const double _t1680 = _hc3[5]*_t1674 + _t1672 - _t1677*_t57 + _t1679*_t73 + _t179*_t851 + _t225*_t589;
  const double _t1681 = _hc1[0]*_t1680;
  const double _t1682 = _t1637*_t590;
  const double _t1683 = -_hc7[7]*_t1675;
  const double _t1684 = _hc7[6]*_t589 + _t1683 + _t179*_t935;
  const double _t1685 = -_hc7[10]*_t1675;
  const double _t1686 = _hc7[9]*_t589 + _t1643*_t179 + _t1685;
  const double _t1687 = _hc7[5]*_t1674 + _t1682 - _t1684*_t57 + _t1686*_t73 + _t179*_t941 + _t287*_t589;
  const double _t1688 = _t1648*_t184;
  const double _t1689 = _t1664*_t180;
  const double _t1690 = _t1647*na;
  const double _t1691 = _t184*_t603;
  const double _t1692 = _t107*_t1687*nb + _t1314*_t593 + _t1636*_t179 + _t1658*_t280 + _t1664*_t602 - _t1669*_t1690 - _t1670*_t741 + _t1681 + _t1688 - _t1689*_t956 - _t1691*_t293 - _t1691*_t296 + _t174*_t596;
  const double _t1693 = _t755*_t956;
  const double _t1694 = -_t1144*_t1661 + _t1668*_t623;
  const double _t1695 = _hc9[39]*_t14;
  const double _t1696 = -_t116*_t229 + _t15*_t979 + _t1695*_t966;
  const double _t1697 = _hc3[12]*_t120;
  const double _t1698 = _hc3[9]*_t607 + _t1630 + _t1697*_t171;
  const double _t1699 = _hc3[6]*_t607 + _t1628 + _t171*_t987;
  const double _t1700 = _t1624 - _t1699*_t57;
  const double _t1701 = _hc3[5]*_t1696 + _t1698*_t73 + _t1700 + _t171*_t992 + _t309*_t569;
  const double _t1702 = _hc1[0]*_t1701;
  const double _t1703 = _t609*_t80;
  const double _t1704 = _t124*_t571;
  const double _t1705 = _hc3[5]*_t325;
  const double _t1706 = _t41*_t577;
  const double _t1707 = _t41*_t613;
  const double _t1708 = _hc7[12]*_t120;
  const double _t1709 = _hc7[9]*_t607 + _t1641 + _t1708*_t171;
  const double _t1710 = _hc7[6]*_t607 + _t1042*_t171 + _t1639;
  const double _t1711 = _t1638 - _t1710*_t57;
  const double _t1712 = _hc7[5]*_t1696 + _t1047*_t171 + _t1709*_t73 + _t1711 + _t347*_t569;
  const double _t1713 = _t41*_t598;
  const double _t1714 = _t1713*_t177;
  const double _t1715 = _t128*_t41;
  const double _t1716 = _t1715*_t177;
  const double _t1717 = _t41*_t579;
  const double _t1718 = _t25*_t336;
  const double _t1719 = _t338*_t561;
  const double _t1720 = _t290*_t598;
  const double _t1721 = _t1720*_t177;
  const double _t1722 = _t1080*_t7;
  const double _t1723 = _t177*_t290;
  const double _t1724 = _t1075*_t177;
  const double _t1725 = _t1218*_t177;
  const double _t1726 = _t1095*_t581;
  const double _t1727 = _hc9[36]*_t17;
  const double _t1728 = 0.2e1*_hc9[56]*_t116*_t17 - _t303;
  const double _t1729 = _t1727*_t966 + _t1728*_t66;
  const double _t1730 = _hc3[9]*_t617;
  const double _t1731 = _t1678 + _t1697*_t179 + _t1730;
  const double _t1732 = _hc3[6]*_t617 + _t1676 + _t179*_t987;
  const double _t1733 = _t1672 - _t1732*_t57;
  const double _t1734 = _hc3[5]*_t1729 + _t1731*_t73 + _t1733 + _t179*_t992 + _t309*_t589;
  const double _t1735 = _hc1[0]*_t1734;
  const double _t1736 = _t618*_t80;
  const double _t1737 = _t124*_t593;
  const double _t1738 = _t41*_t620;
  const double _t1739 = _t41*_t596;
  const double _t1740 = _hc7[9]*_t617;
  const double _t1741 = _t1685 + _t1708*_t179 + _t1740;
  const double _t1742 = _hc7[6]*_t617 + _t1042*_t179 + _t1683;
  const double _t1743 = _t1682 - _t1742*_t57;
  const double _t1744 = _hc7[5]*_t1729 + _t1047*_t179 + _t1741*_t73 + _t1743 + _t347*_t589;
  const double _t1745 = _t1713*_t184;
  const double _t1746 = _t128*_t623;
  const double _t1747 = _t188*_t601;
  const double _t1748 = _t1720*_t184;
  const double _t1749 = _hc4[1]*_t1167;
  const double _t1750 = _t1749*_t290;
  const double _t1751 = _t101*_t180;
  const double _t1752 = _t1075*_t184;
  const double _t1753 = _t180*_t59;
  const double _t1754 = _t1753*_t784;
  const double _t1755 = _t1218*_t184;
  const double _t1756 = _t1095*_t603;
  const double _t1757 = _t584*_t613;
  const double _t1758 = _t1033*_t128;
  const double _t1759 = _t1033*_t1725 - _t1112*_t1724 - _t1663*_t177 + _t1665*_t177 + _t1719*_t742 - _t1757*nb - _t1758*_t561 + _t586*_t613*nb;
  const double _t1760 = _t1118*_t15 + _t1119*_t15;
  const double _t1761 = _hc3[5]*_t1760 + _t1123*_t171 + _t120*_t1698 + _t1700 + _t309*_t607;
  const double _t1762 = _hc1[0]*_t1761;
  const double _t1763 = _hc3[5]*_t384;
  const double _t1764 = _t181*_t613;
  const double _t1765 = _hc7[5]*_t1760 + _t1146*_t171 + _t120*_t1709 + _t1711 + _t347*_t607;
  const double _t1766 = _t127*_t1646;
  const double _t1767 = _t1766*_t41;
  const double _t1768 = _t1767*_t177;
  const double _t1769 = _t132*_t741;
  const double _t1770 = _t1769*_t290;
  const double _t1771 = _t1766*nb;
  const double _t1772 = -_t1155*_t1652 - _t1160*_t1652 + _t131*_t1765 + _t1582*_t609 - _t1586*_t613 + _t1612*_t391 + _t1707*_t395 + _t171*_t1763 - _t1724*_t1771 + _t1762 + _t1764 + _t1768 - _t177*_t1770;
  const double _t1773 = 0.4e1*_t124;
  const double _t1774 = _hc3[5]*_t1773;
  const double _t1775 = _t1218*_t742;
  const double _t1776 = _t584*_t620;
  const double _t1777 = _t105*_t1144;
  const double _t1778 = _t1668*_t41;
  const double _t1779 = _t338*_t755;
  const double _t1780 = -_t1144*_t1746 + _t1144*_t1755 - _t1668*_t1752 - _t1776*nb - _t1777*_t621 + _t1778*_t621 + _t1779*_t623 + _t586*_t620*nb;
  const double _t1781 = _t116*_t1728 - _t116*_t303 + _t1196*_t18 + _t378;
  const double _t1782 = _hc3[5]*_t1781 + _t1123*_t179 + _t120*_t1731 + _t1733 + _t309*_t617;
  const double _t1783 = _hc1[0]*_t1782;
  const double _t1784 = _t181*_t620;
  const double _t1785 = _hc7[5]*_t1781 + _t1146*_t179 + _t120*_t1741 + _t1743 + _t347*_t617;
  const double _t1786 = _t1218*_t621;
  const double _t1787 = _t1766*na;
  const double _t1788 = -_t1155*_t1691 - _t1160*_t1691 + _t131*_t1785 + _t1582*_t618 - _t1586*_t620 + _t1658*_t391 + _t1738*_t395 - _t1752*_t1787 + _t1763*_t179 + _t1767*_t621*na + _t1783 + _t1784 - _t1786*_t755;
  const double _t1789 = _t1767*_t184;
  const double _t1790 = _t147*_t421;
  const double _t1791 = -_t1263*_t1790;
  const double _t1792 = _t1256*_t41;
  const double _t1793 = -_t1261*_t523 + _t1336*_t1790 + _t138*_t439 + _t1792*_t714 + _t661*nb;
  const double _t1794 = _t1791 + _t1793;
  const double _t1795 = _t477*_t651;
  const double _t1797 = _hc5[3]*_t135;
  const double _t1798 = _t1796*_t1797*_t95;
  const double _t1800 = _t409*_t629;
  const double _t1802 = _hc5[7]*_t629;
  const double _t1805 = _t1802*_t1804;
  const double _t1806 = (0.1e1 / 0.18e2)*_hc5[1]*_t20*_t21*_t54*_t626 + (0.1e1 / 0.48e2)*_hc5[6]*_t192*_t39*_t411*_t626 - 0.1e1 / 0.72e2*_t1798 - _t1799*_t1800 - _t1801*_t1805;
  const double _t1807 = _t1243*_t1806;
  const double _t1808 = _t651*na;
  const double _t1809 = _t1494*_t1808;
  const double _t1810 = _t1259*_t419;
  const double _t1811 = _t409*_t834;
  const double _t1812 = _t147*_t151;
  const double _t1813 = _t1811*_t1812;
  const double _t1814 = _t1813*_t629;
  const double _t1815 = (0.1e1 / 0.3e1)*_t677;
  const double _t1816 = _t147*_t426;
  const double _t1817 = -_t1795*nb + _t1807*nb + _t1809*nb + _t1810*nb - 0.1e1 / 0.6e1*_t1814 + _t1815*_t1816;
  const double _t1818 = _hc3[9]*_t646;
  const double _t1819 = _hc3[9]*_t631;
  const double _t1821 = _t1269*_t155;
  const double _t1822 = -_hc3[6]*_t1820 + _t1271*_t145 - 0.1e1 / 0.4e1*_t1818 + (0.1e1 / 0.4e1)*_t1819 + (0.1e1 / 0.2e1)*_t1821;
  const double _t1824 = _t1823*_t627 - _t431*_t684;
  const double _t1825 = 0.2e1*_t434;
  const double _t1826 = _hc3[6]*_t646;
  const double _t1827 = _hc3[6]*_t631;
  const double _t1828 = _t1271*_t155;
  const double _t1829 = -_hc3[2]*_t1820 + _t1275*_t145 - 0.1e1 / 0.4e1*_t1826 + (0.1e1 / 0.4e1)*_t1827 + (0.1e1 / 0.2e1)*_t1828;
  const double _t1830 = -_t437*_t482;
  const double _t1831 = _t220*_t626;
  const double _t1833 = _hc3[5]*_t1824 + _t1825*_t430 - _t1829*_t57 + _t1830 + _t1831*_t1832;
  const double _t1834 = _t1822*_t73 + _t1833;
  const double _t1835 = _hc1[0]*_t1834;
  const double _t1836 = _hc11[6]*_t633*_t66;
  const double _t1839 = _hc11[16]*_t1837*_t1838 + _t1823*_t637;
  const double _t1840 = -0.1e1 / 0.4e1*_t1836 + _t1839;
  const double _t1841 = _t1297*_t137;
  const double _t1842 = _t251*_t638;
  const double _t1843 = _t250*_t638;
  const double _t1844 = _t642*_t880;
  const double _t1845 = _t642*_t879;
  const double _t1846 = _hc1[17]*_t1838;
  const double _t1847 = _t629*_t641;
  const double _t1848 = _t1847*_t28;
  const double _t1849 = _hc1[16]*_t637;
  const double _t1851 = -_t1846*_t1848 + _t1849*_t1850;
  const double _t1852 = _hc1[1]*_t1840 + _t1841 - 0.1e1 / 0.4e1*_t1842 - 0.1e1 / 0.4e1*_t1843 + (0.1e1 / 0.4e1)*_t1844 + (0.1e1 / 0.4e1)*_t1845 + _t1851;
  const double _t1853 = _hc3[0]*_t1852;
  const double _t1854 = _t636*_t80;
  const double _t1855 = 0.2e1*_t146;
  const double _t1856 = _t639*_t74;
  const double _t1857 = _t643*_t74;
  const double _t1858 = _t41*_t651;
  const double _t1859 = _t1858*_t38;
  const double _t1860 = _t1859*_t360;
  const double _t1861 = _hc7[9]*_t646;
  const double _t1862 = _hc7[9]*_t631;
  const double _t1863 = _t1317*_t155;
  const double _t1864 = -_hc7[6]*_t1820 + _t1319*_t145 - 0.1e1 / 0.4e1*_t1861 + (0.1e1 / 0.4e1)*_t1862 + (0.1e1 / 0.2e1)*_t1863;
  const double _t1865 = _hc7[6]*_t646;
  const double _t1866 = _hc7[6]*_t631;
  const double _t1867 = _t1319*_t155;
  const double _t1868 = -_hc7[2]*_t1820 + _t1323*_t145 - 0.1e1 / 0.4e1*_t1865 + (0.1e1 / 0.4e1)*_t1866 + (0.1e1 / 0.2e1)*_t1867;
  const double _t1869 = -_t460*_t482;
  const double _t1871 = _hc7[5]*_t1824 + _t1825*_t457 - _t1868*_t57 + _t1869 + _t1870*_t649;
  const double _t1872 = _t1864*_t73 + _t1871;
  const double _t1873 = _t107*_t1872;
  const double _t1874 = _t1498*_t1808;
  const double _t1875 = _t150*_t655;
  const double _t1876 = _t150*_t1507;
  const double _t1877 = (0.1e1 / 0.12e2)*_t658;
  const double _t1878 = _t1877*_t36;
  const double _t1879 = _t1875*_t36;
  const double _t1880 = -_t113*_t1874 - _t1265*_t1878 + _t1265*_t1879 + _t1508*_t1877 + _t1835 + _t1853 + _t1854 + _t1855*_t451 - 0.1e1 / 0.4e1*_t1856 + (0.1e1 / 0.4e1)*_t1857 + _t1860*nb + _t1873*nb - _t1875*_t469 - _t1876*_t655*na + _t1877*_t469 + _t653 - _t656*nb + _t660*nb;
  const double _t1881 = _t1*(_t1794 + _t1817 + _t1880) + _t663;
  const double _t1882 = _t477*_t672;
  const double _t1883 = _t1496*_t672;
  const double _t1884 = _t1805*_t20;
  const double _t1885 = (0.1e1 / 0.9e1)*_hc5[1]*_t20*_t21*_t54*_t626 + (0.1e1 / 0.24e2)*_hc5[6]*_t192*_t39*_t411*_t626 - 0.1e1 / 0.36e2*_t1798 - 0.1e1 / 0.144e3*_t1884 - _t410*_t629;
  const double _t1886 = _t1243*_t1885;
  const double _t1887 = _t1358*_t419;
  const double _t1888 = _t1244*_t484;
  const double _t1889 = _t1527*_t486;
  const double _t1890 = -_t1813*_t684 + _t1816*_t687;
  const double _t1891 = -_t1506*_t1889 + _t1886*nb + _t1887*nb + _t1888*nb + _t1890;
  const double _t1892 = -_t1882*nb + _t1883*na + _t1891;
  const double _t1894 = _hc11[16]*_t4;
  const double _t1895 = _t1893*_t1894 + _t433*_t637;
  const double _t1896 = -0.1e1 / 0.2e1*_t1836 + _t1895;
  const double _t1897 = _t137*_t1403;
  const double _t1898 = _hc1[17]*_t4;
  const double _t1899 = _t1848*_t1898;
  const double _t1900 = _t1849*_t4;
  const double _t1901 = -0.1e1 / 0.12e2*_t1899 + _t1900*_t441;
  const double _t1902 = _hc1[1]*_t1896 + _t1841 - 0.1e1 / 0.2e1*_t1842 - 0.1e1 / 0.2e1*_t1843 + (0.1e1 / 0.2e1)*_t1844 + (0.1e1 / 0.2e1)*_t1845 + (0.1e1 / 0.2e1)*_t1897 + _t1901;
  const double _t1903 = _hc3[0]*_t1902;
  const double _t1904 = _t163*_t451;
  const double _t1905 = _t146*_t506;
  const double _t1906 = _t138*_t500;
  const double _t1907 = _t147*_t486;
  const double _t1908 = _t1366*_t41;
  const double _t1909 = _t150*_t1815;
  const double _t1910 = _t1507*_t1909;
  const double _t1911 = (0.1e1 / 0.6e1)*_t658;
  const double _t1912 = _t1507*_t1911;
  const double _t1913 = _t1911*_t36;
  const double _t1914 = _t1909*_t36;
  const double _t1915 = -_t1265*_t1913 + _t1265*_t1914 - 0.1e1 / 0.2e1*_t1856 + (0.1e1 / 0.2e1)*_t1857 - _t1909*_t469 - _t1910*na + _t1911*_t469 + _t1912*na - _t678*nb + _t680*nb;
  const double _t1916 = -_t1370*_t474 + _t1515*_t1907 + _t1903 + _t1904 + _t1905 + (0.1e1 / 0.2e1)*_t1906 + _t1908*_t472 + _t1915 + _t679*nb;
  const double _t1917 = _t1794 + _t1916;
  const double _t1918 = _t1382*_t155;
  const double _t1919 = (0.1e1 / 0.2e1)*_t1819;
  const double _t1920 = (0.1e1 / 0.2e1)*_t1818;
  const double _t1922 = _hc3[6]*_t1921;
  const double _t1923 = _t1919 - _t1920 - _t1922;
  const double _t1924 = _t1385*_t145 + (0.1e1 / 0.2e1)*_t1918 + _t1923;
  const double _t1925 = _t1385*_t155;
  const double _t1926 = -_hc3[2]*_t1921 - 0.1e1 / 0.2e1*_t1826 + (0.1e1 / 0.2e1)*_t1827;
  const double _t1927 = _t1388*_t145 + (0.1e1 / 0.2e1)*_t1925 + _t1926;
  const double _t1928 = -_t432*_t629 + _t433*_t627;
  const double _t1929 = _hc3[5]*_t1928 + _t1830 + _t1831*_t416 - _t417*_t498 + _t430*_t497 + _t434*_t495;
  const double _t1930 = -_t1927*_t57 + _t1929;
  const double _t1931 = _t1924*_t73 + _t1930;
  const double _t1932 = _hc1[0]*_t1931;
  const double _t1933 = _t668*_t80;
  const double _t1934 = _t41*_t672;
  const double _t1935 = _t1934*_t38;
  const double _t1936 = _t1935*_t360;
  const double _t1937 = _t1419*_t155;
  const double _t1938 = (0.1e1 / 0.2e1)*_t1862;
  const double _t1939 = (0.1e1 / 0.2e1)*_t1861;
  const double _t1940 = _hc7[6]*_t1921;
  const double _t1941 = _t1938 - _t1939 - _t1940;
  const double _t1942 = _t1423*_t145 + (0.1e1 / 0.2e1)*_t1937 + _t1941;
  const double _t1943 = _t1423*_t155;
  const double _t1944 = -_hc7[2]*_t1921 - 0.1e1 / 0.2e1*_t1865 + (0.1e1 / 0.2e1)*_t1866;
  const double _t1945 = _t1426*_t145 + (0.1e1 / 0.2e1)*_t1943 + _t1944;
  const double _t1947 = _hc7[5]*_t1928 + _t1869 + _t1946*_t649 - _t417*_t513 + _t434*_t511 + _t457*_t497;
  const double _t1948 = -_t1945*_t57 + _t1947;
  const double _t1949 = _t1942*_t73 + _t1948;
  const double _t1950 = _t107*_t1949;
  const double _t1951 = -_t1499*_t672 + _t1932 + _t1933 + _t1936*nb + _t1950*nb + _t674;
  const double _t1952 = _t477*_t694;
  const double _t1953 = (0.2e1 / 0.9e1)*_hc5[1]*_t20*_t21*_t54*_t626 + (0.1e1 / 0.12e2)*_hc5[6]*_t192*_t39*_t411*_t626 - 0.1e1 / 0.18e2*_t1798 - 0.1e1 / 0.72e2*_t1884 - _t480*_t629;
  const double _t1954 = _t1243*_t1953;
  const double _t1955 = _t1496*_t694;
  const double _t1956 = _t1368*_t484;
  const double _t1957 = (0.4e1 / 0.3e1)*_t677;
  const double _t1958 = -0.2e1 / 0.3e1*_t1814 + _t1816*_t1957;
  const double _t1959 = -_t1377*_t1907 - _t1952*nb + _t1954*nb + _t1955*na + _t1956*nb + _t1958;
  const double _t1960 = _hc3[6]*_t691;
  const double _t1961 = _t1385*_t162 - _t1818 + _t1819 + _t1918 - _t1960;
  const double _t1962 = -_t496*_t629 + _t627*_t68;
  const double _t1963 = 0.2e1*_t497;
  const double _t1965 = -_hc3[2]*_t691 + _t1388*_t162 - _t1826 + _t1827 + _t1925;
  const double _t1966 = _hc3[5]*_t1962 + _t1831*_t55 + _t1963*_t495 - _t1964*_t498 - _t1965*_t57;
  const double _t1967 = _t1961*_t73 + _t1966;
  const double _t1968 = _hc1[0]*_t1967;
  const double _t1969 = _t1894*_t626;
  const double _t1970 = _t1969*_t502 + _t637*_t68;
  const double _t1971 = -_t1836 + _t1970;
  const double _t1972 = -0.1e1 / 0.6e1*_t1899 + _t1900*_t502;
  const double _t1973 = _hc1[1]*_t1971 - _t1842 - _t1843 + _t1844 + _t1845 + 0.2e1*_t1897 + _t1972;
  const double _t1974 = _hc3[0]*_t1973;
  const double _t1975 = _t692*_t80;
  const double _t1976 = _t41*_t694;
  const double _t1977 = _t1976*_t38;
  const double _t1978 = _t1977*_t360;
  const double _t1979 = _hc7[6]*_t691;
  const double _t1980 = _t1423*_t162 - _t1861 + _t1862 + _t1937 - _t1979;
  const double _t1981 = -_hc7[2]*_t691 + _t1426*_t162 - _t1865 + _t1866 + _t1943;
  const double _t1983 = _hc7[5]*_t1962 + _t1963*_t511 - _t1964*_t513 - _t1981*_t57 + _t1982*_t649;
  const double _t1984 = _t1980*_t73 + _t1983;
  const double _t1985 = _t107*_t1984;
  const double _t1986 = _t150*_t687;
  const double _t1987 = _t1876*_t687;
  const double _t1988 = _t657*_t684;
  const double _t1989 = _t1507*_t1988;
  const double _t1990 = _t1988*_t36;
  const double _t1991 = _t1986*_t36;
  const double _t1992 = -_t1265*_t1990 + _t1265*_t1991 - _t1856 + _t1857 - _t1986*_t469 - _t1987*na + _t1988*_t469 + _t1989*na + _t686*nb - _t688*nb;
  const double _t1993 = -_t1370*_t1437 + _t1436*_t1907 - _t1499*_t694 + 0.2e1*_t1906 + _t1908*_t729 + _t1968 + _t1974 + _t1975 + _t1978*nb + _t1985*nb + _t1992 + _t506*_t683 + _t690*nb + _t696;
  const double _t1994 = _t477*_t700;
  const double _t1995 = _t1496*_t700;
  const double _t1996 = _t1891 - _t1994*nb + _t1995*na;
  const double _t1997 = _t1271*_t162 + _t1821 + _t1923;
  const double _t1998 = _t1275*_t162 + _t1828 + _t1926;
  const double _t1999 = _t1929 - _t1998*_t57;
  const double _t2000 = _t1997*_t73 + _t1999;
  const double _t2001 = _hc1[0]*_t2000;
  const double _t2002 = _t698*_t80;
  const double _t2003 = _t41*_t700;
  const double _t2004 = _t2003*_t38;
  const double _t2005 = _t2004*_t360;
  const double _t2006 = _t1319*_t162 + _t1863 + _t1941;
  const double _t2007 = _t1323*_t162 + _t1867 + _t1944;
  const double _t2008 = _t1947 - _t2007*_t57;
  const double _t2009 = _t2006*_t73 + _t2008;
  const double _t2010 = _t107*_t2009;
  const double _t2011 = -_t1499*_t700 + _t2001 + _t2002 + _t2005*nb + _t2010*nb + _t702;
  const double _t2012 = _t138*_t526;
  const double _t2013 = _t1486*_t714 - _t1500*_t523 + _t1567*_t1790 + _t2012 + _t661*na;
  const double _t2014 = _t1791 + _t2013;
  const double _t2015 = _t120*_t1822 + _t1833;
  const double _t2016 = _hc1[0]*_t2015;
  const double _t2017 = _hc11[6]*_t116*_t633;
  const double _t2018 = _t1839 - 0.1e1 / 0.4e1*_t2017;
  const double _t2019 = _t137*_t1461;
  const double _t2020 = _t321*_t638;
  const double _t2021 = _t320*_t638;
  const double _t2022 = _t1012*_t642;
  const double _t2023 = _t1011*_t642;
  const double _t2024 = _hc1[1]*_t2018 + _t1851 + _t2019 - 0.1e1 / 0.4e1*_t2020 - 0.1e1 / 0.4e1*_t2021 + (0.1e1 / 0.4e1)*_t2022 + (0.1e1 / 0.4e1)*_t2023;
  const double _t2025 = _hc3[0]*_t2024;
  const double _t2026 = _t124*_t636;
  const double _t2027 = _t121*_t639;
  const double _t2028 = _t121*_t643;
  const double _t2029 = _t129*_t1859;
  const double _t2030 = _t120*_t1864 + _t1871;
  const double _t2031 = _t132*_t1498;
  const double _t2032 = _t1879*_t541;
  const double _t2033 = _t1878*_t541;
  const double _t2034 = _t131*_t2030 - _t1563*_t1878 + _t1563*_t1879 - _t1808*_t2031 + _t1855*_t531 - _t1875*_t540 + _t1877*_t540 + _t2016 + _t2025 + _t2026 - 0.1e1 / 0.4e1*_t2027 + (0.1e1 / 0.4e1)*_t2028 + _t2029*na - _t2032*na + _t2033*na + _t652*na - _t656*na + _t660*na;
  const double _t2035 = _t1*(_t1817 + _t2014 + _t2034) + _t663;
  const double _t2036 = _t1895 - 0.1e1 / 0.2e1*_t2017;
  const double _t2037 = _t137*_t1540;
  const double _t2038 = _hc1[1]*_t2036 + _t1901 + _t2019 - 0.1e1 / 0.2e1*_t2020 - 0.1e1 / 0.2e1*_t2021 + (0.1e1 / 0.2e1)*_t2022 + (0.1e1 / 0.2e1)*_t2023 + (0.1e1 / 0.2e1)*_t2037;
  const double _t2039 = _hc3[0]*_t2038;
  const double _t2040 = _t163*_t531;
  const double _t2041 = _t146*_t547;
  const double _t2042 = _t138*_t544;
  const double _t2043 = _t147*_t1554;
  const double _t2044 = _t1914*_t541;
  const double _t2045 = _t1913*_t541;
  const double _t2046 = -_t1563*_t1913 + _t1563*_t1914 - _t1909*_t540 + _t1911*_t540 - 0.1e1 / 0.2e1*_t2027 + (0.1e1 / 0.2e1)*_t2028 - _t2044*na + _t2045*na - _t678*na + _t680*na;
  const double _t2047 = _t1524*_t1907 - _t1561*_t474 + _t2039 + _t2040 + _t2041 + (0.1e1 / 0.2e1)*_t2042 + _t2043*_t473 + _t2046 + _t472*_t486;
  const double _t2048 = _t2014 + _t2047;
  const double _t2049 = _t120*_t1924 + _t1930;
  const double _t2050 = _hc1[0]*_t2049;
  const double _t2051 = _t124*_t668;
  const double _t2052 = _t129*_t1935;
  const double _t2053 = _t120*_t1942 + _t1948;
  const double _t2054 = _t110*_t1218;
  const double _t2055 = _t131*_t2053 + _t2050 + _t2051 + _t2052*na - _t2054*_t672 + _t673*na;
  const double _t2056 = _t120*_t1961 + _t1966;
  const double _t2057 = _hc1[0]*_t2056;
  const double _t2058 = _t1970 - _t2017;
  const double _t2059 = _hc1[1]*_t2058 + _t1972 - _t2020 - _t2021 + _t2022 + _t2023 + 0.2e1*_t2037;
  const double _t2060 = _hc3[0]*_t2059;
  const double _t2061 = _t124*_t692;
  const double _t2062 = 0.2e1*_t544;
  const double _t2063 = _t129*_t1977;
  const double _t2064 = _t120*_t1980 + _t1983;
  const double _t2065 = _t127*_t1433;
  const double _t2066 = _t1991*_t541;
  const double _t2067 = _t1990*_t541;
  const double _t2068 = -_t1563*_t1990 + _t1563*_t1991 - _t1986*_t540 + _t1988*_t540 - _t2027 + _t2028 - _t2066*na + _t2067*na + _t686*na - _t688*na;
  const double _t2069 = _t131*_t2064 + _t138*_t2062 - _t1437*_t1561 + _t1907*_t2065 + _t2043*_t689 - _t2054*_t694 + _t2057 + _t2060 + _t2061 + _t2063*na + _t2068 + _t547*_t683 + _t690*na + _t695*na;
  const double _t2070 = _t120*_t1997 + _t1999;
  const double _t2071 = _hc1[0]*_t2070;
  const double _t2072 = _t124*_t698;
  const double _t2073 = _t129*_t2004;
  const double _t2074 = _t120*_t2006 + _t2008;
  const double _t2075 = _t131*_t2074 - _t2054*_t700 + _t2071 + _t2072 + _t2073*na + _t701*na;
  const double _t2076 = _t477*_t708;
  const double _t2077 = _t1496*_t708;
  const double _t2079 = _t2078*_t561;
  const double _t2080 = -_t1262*_t2079 + _t1612*_t419 - _t2076*nb + _t2077*na;
  const double _t2081 = _t1268*_t565 + _t1381*_t565;
  const double _t2082 = _hc3[9]*_t434;
  const double _t2083 = _t1270*_t565 + _t1384*_t565;
  const double _t2084 = -_t1383*_t565 + _t171*_t2082 - _t2083*_t57;
  const double _t2085 = _t2081*_t73 + _t2084 + _t430*_t569;
  const double _t2086 = _hc1[0]*_t2085;
  const double _t2087 = _t706*_t80;
  const double _t2088 = _hc3[5]*_t451;
  const double _t2089 = _t138*_t571;
  const double _t2090 = _t41*_t708;
  const double _t2091 = _t2090*_t38;
  const double _t2092 = _t2091*_t360;
  const double _t2093 = _t1316*_t565 + _t1418*_t565;
  const double _t2094 = _hc7[9]*_t434;
  const double _t2095 = _t1318*_t565 + _t1422*_t565;
  const double _t2096 = -_t1421*_t565 + _t171*_t2094 - _t2095*_t57;
  const double _t2097 = _t2093*_t73 + _t2096 + _t457*_t569;
  const double _t2098 = _t107*_t2097;
  const double _t2099 = _t1615*_t41;
  const double _t2100 = _t1336*_t561;
  const double _t2101 = -_t1499*_t708 - _t1621*_t707 + _t171*_t2088 + _t1717*_t707 + _t2086 + _t2087 + (0.1e1 / 0.2e1)*_t2089 + _t2092*nb + _t2098*nb + _t2099*_t472 + _t2100*nb + _t710;
  const double _t2102 = _t1*(_t2080 + _t2101) + _t711;
  const double _t2103 = _t477*_t715;
  const double _t2104 = _t1496*_t715;
  const double _t2105 = _t1263*_t623;
  const double _t2106 = _t1658*_t419 - _t2103*nb + _t2104*na - _t2105*na;
  const double _t2107 = _t1268*_t590;
  const double _t2108 = _t1381*_t590 + _t2107;
  const double _t2109 = _t1270*_t590 + _t1384*_t590;
  const double _t2110 = -_t1383*_t590 + _t179*_t2082 - _t2109*_t57;
  const double _t2111 = _t2108*_t73 + _t2110 + _t430*_t589;
  const double _t2112 = _hc1[0]*_t2111;
  const double _t2113 = _t713*_t80;
  const double _t2114 = _t138*_t593;
  const double _t2115 = _t41*_t715;
  const double _t2116 = _t2115*_t38;
  const double _t2117 = _t2116*_t360;
  const double _t2118 = _t1316*_t590;
  const double _t2119 = _t1418*_t590 + _t2118;
  const double _t2120 = _t1318*_t590 + _t1422*_t590;
  const double _t2121 = -_t1421*_t590 + _t179*_t2094 - _t2120*_t57;
  const double _t2122 = _t2119*_t73 + _t2121 + _t457*_t589;
  const double _t2123 = _t107*_t2122;
  const double _t2124 = _t1664*_t41;
  const double _t2125 = _t1336*na;
  const double _t2126 = -_t1499*_t715 - _t1669*_t714 + _t179*_t2088 + _t2112 + _t2113 + (0.1e1 / 0.2e1)*_t2114 + _t2117*nb + _t2123*nb + _t2124*_t472 + _t2125*_t623 + _t521*_t623 + _t717;
  const double _t2127 = _t1*(_t2106 + _t2126) + _t718;
  const double _t2128 = _t477*_t724;
  const double _t2129 = _t1496*_t724;
  const double _t2130 = -_t1596*_t2079;
  const double _t2131 = _t1612*_t484 - _t2128*nb + _t2129*na + _t2130;
  const double _t2132 = _t565*_t720;
  const double _t2133 = _hc3[10]*_t2132 + _t1268*_t171;
  const double _t2134 = _hc3[9]*_t497;
  const double _t2135 = _hc3[7]*_t2132 + _t1270*_t171;
  const double _t2136 = _t171*_t2134 - _t1964*_t566 - _t2135*_t57;
  const double _t2137 = _t2133*_t73 + _t2136 + _t495*_t569;
  const double _t2138 = _hc1[0]*_t2137;
  const double _t2139 = _t721*_t80;
  const double _t2140 = _hc3[5]*_t506;
  const double _t2141 = _t41*_t724;
  const double _t2142 = _t2141*_t38;
  const double _t2143 = _t2142*_t360;
  const double _t2144 = _hc7[10]*_t2132 + _t1316*_t171;
  const double _t2145 = _hc7[9]*_t497;
  const double _t2146 = _hc7[7]*_t2132 + _t1318*_t171;
  const double _t2147 = _hc7[6]*_t1964;
  const double _t2148 = _t171*_t2145 - _t2146*_t57 - _t2147*_t565;
  const double _t2149 = _t2144*_t73 + _t2148 + _t511*_t569;
  const double _t2150 = _t107*_t2149;
  const double _t2151 = _t1436*_t561;
  const double _t2152 = -_t1621*_t722 + _t1717*_t722 + _t2089 + _t2099*_t714 + _t2151*nb;
  const double _t2153 = -_t1499*_t724 + _t171*_t2140 + _t2138 + _t2139 + _t2143*nb + _t2150*nb + _t2152 + _t726;
  const double _t2154 = _t477*_t730;
  const double _t2155 = _t1496*_t730;
  const double _t2156 = _t1377*_t623;
  const double _t2157 = -_t2156*na;
  const double _t2158 = _t1658*_t484 - _t2154*nb + _t2155*na + _t2157;
  const double _t2159 = _t590*_t720;
  const double _t2160 = _hc3[10]*_t2159 + _t1268*_t179;
  const double _t2161 = _hc3[7]*_t2159 + _t1270*_t179;
  const double _t2162 = _t179*_t2134 - _t1964*_t591 - _t2161*_t57;
  const double _t2163 = _t2160*_t73 + _t2162 + _t495*_t589;
  const double _t2164 = _hc1[0]*_t2163;
  const double _t2165 = _t728*_t80;
  const double _t2166 = _t41*_t730;
  const double _t2167 = _t2166*_t38;
  const double _t2168 = _t2167*_t360;
  const double _t2169 = _hc7[10]*_t2159 + _t1316*_t179;
  const double _t2170 = _hc7[7]*_t2159 + _t1318*_t179;
  const double _t2171 = _t179*_t2145 - _t2147*_t590 - _t2170*_t57;
  const double _t2172 = _t2169*_t73 + _t2171 + _t511*_t589;
  const double _t2173 = _t107*_t2172;
  const double _t2174 = _t1436*_t623;
  const double _t2175 = -_t1669*_t729 + _t2114 + _t2124*_t714 + _t2174*na + _t623*_t689;
  const double _t2176 = -_t1499*_t730 + _t179*_t2140 + _t2164 + _t2165 + _t2168*nb + _t2173*nb + _t2175 + _t732;
  const double _t2177 = _t120*_t2081 + _t2084 + _t430*_t607;
  const double _t2178 = _hc1[0]*_t2177;
  const double _t2179 = _t124*_t706;
  const double _t2180 = _hc3[5]*_t531;
  const double _t2181 = _t138*_t609;
  const double _t2182 = _t129*_t2091;
  const double _t2183 = _t120*_t2093 + _t2096 + _t457*_t607;
  const double _t2184 = _t561*nb;
  const double _t2185 = _t131*_t2183 + _t1567*_t2184 + _t1707*_t474 + _t171*_t2180 - _t1724*_t707 - _t2054*_t708 + _t2178 + _t2179 + (0.1e1 / 0.2e1)*_t2181 + _t2182*na + _t521*_t561 + _t709*na;
  const double _t2186 = _t1*(_t2080 + _t2185) + _t711;
  const double _t2187 = _t120*_t2108 + _t2110 + _t430*_t617;
  const double _t2188 = _hc1[0]*_t2187;
  const double _t2189 = _t124*_t713;
  const double _t2190 = _t138*_t618;
  const double _t2191 = _t129*_t2116;
  const double _t2192 = _t120*_t2119 + _t2121 + _t457*_t617;
  const double _t2193 = _t41*_t621;
  const double _t2194 = _t1567*_t623;
  const double _t2195 = _t131*_t2192 + _t1738*_t474 - _t1752*_t714 + _t179*_t2180 - _t2054*_t715 + _t2188 + _t2189 + (0.1e1 / 0.2e1)*_t2190 + _t2191*na + _t2193*_t714 + _t2194*na + _t716*na;
  const double _t2196 = _t1*(_t2106 + _t2195) + _t718;
  const double _t2197 = _t120*_t2133 + _t2136 + _t495*_t607;
  const double _t2198 = _hc1[0]*_t2197;
  const double _t2199 = _t124*_t721;
  const double _t2200 = _hc3[5]*_t547;
  const double _t2201 = _t129*_t2142;
  const double _t2202 = _t120*_t2144 + _t2148 + _t511*_t607;
  const double _t2203 = _t2065*_t561;
  const double _t2204 = _t1707*_t523 - _t1724*_t722 + _t2181 + _t2203*nb + _t561*_t689;
  const double _t2205 = _t131*_t2202 + _t171*_t2200 - _t2054*_t724 + _t2198 + _t2199 + _t2201*na + _t2204 + _t725*na;
  const double _t2206 = _t120*_t2160 + _t2162 + _t495*_t617;
  const double _t2207 = _hc1[0]*_t2206;
  const double _t2208 = _t124*_t728;
  const double _t2209 = _t129*_t2167;
  const double _t2210 = _t120*_t2169 + _t2171 + _t511*_t617;
  const double _t2211 = _t2065*_t623;
  const double _t2212 = _t1738*_t523 - _t1752*_t729 + _t2190 + _t2193*_t729 + _t2211*na;
  const double _t2213 = _t131*_t2210 + _t179*_t2200 - _t2054*_t730 + _t2207 + _t2208 + _t2209*na + _t2212 + _t731*na;
  const double _t2214 = -_t1616*_t740 + _t1618*_t740;
  const double _t2216 = _hc3[10]*_t736;
  const double _t2217 = -_t2215*_t2216;
  const double _t2218 = 0.4e1*_t565;
  const double _t2219 = 0.4e1*_t736;
  const double _t2220 = _t1631*_t2218 + _t1632*_t2219 + _t2217;
  const double _t2221 = _hc1[0]*_t2220;
  const double _t2222 = _hc3[9]*_t1654;
  const double _t2223 = _hc7[10]*_t2215;
  const double _t2224 = -_t2223*_t736;
  const double _t2225 = _t1642*_t2218 + _t1643*_t2219 + _t2224;
  const double _t2226 = _t107*_t2225;
  const double _t2227 = _hc7[9]*_t736;
  const double _t2228 = _t740*_t742;
  const double _t2229 = _t1649*_t740 + _t2221 + _t2222*_t736 + _t2226*nb + _t2227*_t743 - _t2228*_t956;
  const double _t2230 = _hc7[9]*_t748;
  const double _t2231 = -_t1663*_t2230 + _t1665*_t2230;
  const double _t2232 = _t1727*_t66;
  const double _t2233 = _hc3[10]*_t745;
  const double _t2234 = -_t2215*_t2233;
  const double _t2235 = _t2218*_t590;
  const double _t2236 = _t1631*_t179 + _t1632*_t2235 + _t2232*_t565*_t737 + _t2234;
  const double _t2237 = _hc1[0]*_t2236;
  const double _t2238 = _t2218*_t2232;
  const double _t2239 = -_t2223*_t745;
  const double _t2240 = _hc7[9]*_t2238 + _t1642*_t179 + _t1643*_t2235 + _t2239;
  const double _t2241 = _t107*_t2240;
  const double _t2242 = _t183*_t565;
  const double _t2243 = _t741*_t956;
  const double _t2244 = _t1648*_t2230 + _t2222*_t745 - _t2230*_t2243 + _t2237 + _t2241*nb + _t2242*_t747;
  const double _t2245 = -_t1777*_t754 + _t1778*_t754;
  const double _t2246 = 0.8e1*_hc3[9];
  const double _t2247 = _hc9[36]*_t66;
  const double _t2248 = _hc9[1]*_t2247*_t751;
  const double _t2249 = _hc3[10]*_t752;
  const double _t2250 = -_t2215*_t2249;
  const double _t2251 = 0.4e1*_t752;
  const double _t2252 = _t1632*_t2251 + _t2246*_t2248 + _t2250;
  const double _t2253 = _hc1[0]*_t2252;
  const double _t2254 = 0.8e1*_hc7[9];
  const double _t2255 = -_t2223*_t752;
  const double _t2256 = _t1643*_t2251 + _t2248*_t2254 + _t2255;
  const double _t2257 = _t107*_t2256;
  const double _t2258 = _t1648*na;
  const double _t2259 = -_t1693*_t754 + _t2222*_t752 + _t2253 + _t2257*nb + _t2258*_t754 + _t747*_t753;
  const double _t2260 = _hc9[39]*_t116;
  const double _t2261 = _hc9[5]*_t2260*_t735;
  const double _t2262 = _t1697*_t2219 + _t2217 + _t2246*_t2261;
  const double _t2263 = _hc1[0]*_t2262;
  const double _t2264 = _hc3[9]*_t1773;
  const double _t2265 = _t1708*_t2219 + _t2224 + _t2254*_t2261;
  const double _t2266 = _t740*nb;
  const double _t2267 = _t131*_t2265 + _t1767*_t2266 - _t1775*_t740 + _t2263 + _t2264*_t736 + _t739*_t747;
  const double _t2268 = _t116*_t1695;
  const double _t2269 = _t1697*_t2235 + _t171*_t1730 + _t2234 + _t2268*_t590*_t737;
  const double _t2270 = _hc1[0]*_t2269;
  const double _t2271 = 0.4e1*_t590;
  const double _t2272 = _t2268*_t2271;
  const double _t2273 = _hc7[9]*_t2272 + _t1708*_t2235 + _t171*_t1740 + _t2239;
  const double _t2274 = _t176*_t590;
  const double _t2275 = _t131*_t2273 + _t1767*_t2230 - _t1770*_t2230 + _t2264*_t745 + _t2270 + _t2274*_t747;
  const double _t2276 = _t1697*_t2251 + _t1730*_t2271 + _t2250;
  const double _t2277 = _hc1[0]*_t2276;
  const double _t2278 = _t1708*_t2251 + _t1740*_t2271 + _t2255;
  const double _t2279 = _hc7[9]*_t752;
  const double _t2280 = _t1767*_t754;
  const double _t2281 = _t754*_t755;
  const double _t2282 = -_t1218*_t2281 + _t131*_t2278 + _t2264*_t752 + _t2277 + _t2279*_t756 + _t2280*na;
  const double _t2285 = _hc11[1]*_t2284;
  const double _t2286 = (0.3e1 / 0.8e1)*_t2285;
  const double _t2287 = _hc1[1]*_hc3[0];
  const double _t2288 = _t192*_t641;
  const double _t2289 = (0.3e1 / 0.8e1)*_t2288;
  const double _t2291 = _hc3[0]*_t2290;
  const double _t2292 = _hc1[2]*_t2291;
  const double _t2293 = ((_hc11[1]) * (_hc11[1]) * (_hc11[1]));
  const double _t2294 = _t2293*_t626;
  const double _t2295 = _t2294*_t28;
  const double _t2296 = _hc1[3]*_hc3[0];
  const double _t2297 = _t2295*_t2296;
  const double _t2298 = _t146*_t639;
  const double _t2299 = _t146*_t643;
  const double _t2300 = _hc5[3]*_t1796;
  const double _t2301 = _t2300*_t626;
  const double _t2302 = (0.1e1 / 0.48e2)*_t2301;
  const double _t2304 = _t151*_t2303;
  const double _t2305 = _t2290*_t685;
  const double _t2306 = _t147*_t2305;
  const double _t2307 = _t2283*_t676;
  const double _t2308 = _t152*_t2307;
  const double _t2309 = _t147*_t2308;
  const double _t2310 = (0.1e1 / 0.4e1)*_t658;
  const double _t2311 = _t1527*_t421;
  const double _t2312 = _t150*_t677;
  const double _t2313 = (0.1e1 / 0.2e1)*_t2312;
  const double _t2314 = _t138*_t636;
  const double _t2315 = _t1858*_t470;
  const double _t2316 = _t155*_t1822;
  const double _t2317 = _hc12[25]*_t192;
  const double _t2318 = _t2290*_t2317;
  const double _t2319 = (0.3e1 / 0.8e1)*_t2318;
  const double _t2320 = _hc10[15]*_t2283;
  const double _t2321 = (0.3e1 / 0.8e1)*_t2320;
  const double _t2323 = _t430*_t631;
  const double _t2324 = _t430*_t646;
  const double _t2325 = -_t1921*_t437 + (0.1e1 / 0.2e1)*_t2323 - 0.1e1 / 0.2e1*_t2324;
  const double _t2326 = -_hc3[5]*_t2319 + _t141*_t2321 + _t145*_t1829 + _t220*_t2322 + (0.1e1 / 0.2e1)*_t2316 + _t2325;
  const double _t2327 = _t155*_t1864;
  const double _t2328 = _hc7[5]*_t10;
  const double _t2329 = _t457*_t631;
  const double _t2330 = _t457*_t646;
  const double _t2331 = -_t1921*_t460 + (0.1e1 / 0.2e1)*_t2329 - 0.1e1 / 0.2e1*_t2330;
  const double _t2332 = -_hc7[5]*_t2319 + _t145*_t1868 + _t2321*_t2328 + _t2322*_t649 + (0.1e1 / 0.2e1)*_t2327 + _t2331;
  const double _t2333 = _t107*_t2332;
  const double _t2334 = _hc1[0]*_t2326 + _t147*_t2315 + _t2286*_t2287 - _t2289*_t2292 + (0.1e1 / 0.8e1)*_t2297 - 0.3e1 / 0.4e1*_t2298 + (0.3e1 / 0.4e1)*_t2299 + _t2302*_t2304 - 0.1e1 / 0.8e1*_t2306 + (0.1e1 / 0.4e1)*_t2309 + _t2310*_t2311 - _t2311*_t2313 + (0.3e1 / 0.2e1)*_t2314 + _t2333*nb;
  const double _t2335 = _t1*_t2334;
  const double _t2336 = (0.1e1 / 0.2e1)*_t155;
  const double _t2337 = _t495*_t646;
  const double _t2338 = _t495*_t631;
  const double _t2339 = (0.3e1 / 0.4e1)*_t2318;
  const double _t2340 = (0.3e1 / 0.4e1)*_t2320;
  const double _t2342 = -_hc3[5]*_t2339 + _t141*_t2340 + _t220*_t2341;
  const double _t2343 = -_t1820*_t498 + _t2325 - 0.1e1 / 0.4e1*_t2337 + (0.1e1 / 0.4e1)*_t2338 + _t2342;
  const double _t2344 = _t145*_t1927 + _t1924*_t2336 + _t2343;
  const double _t2345 = _t138*_t668;
  const double _t2346 = _t511*_t646;
  const double _t2347 = _t511*_t631;
  const double _t2348 = -_hc7[5]*_t2339 + _t2328*_t2340 + _t2341*_t649;
  const double _t2349 = -_t1820*_t513 + _t2331 - 0.1e1 / 0.4e1*_t2346 + (0.1e1 / 0.4e1)*_t2347 + _t2348;
  const double _t2350 = _t145*_t1945 + _t1942*_t2336 + _t2349;
  const double _t2351 = _t107*_t2350;
  const double _t2352 = _t2288*_t2292;
  const double _t2353 = _t163*_t639;
  const double _t2354 = _t163*_t643;
  const double _t2355 = _t2285*_t2287;
  const double _t2356 = _t2301*_t2304;
  const double _t2357 = _t486*_t658;
  const double _t2358 = _t2357*_t36;
  const double _t2359 = _t147*_t2358;
  const double _t2360 = _t147*_t1858;
  const double _t2361 = _t1790*_t1990 - _t1790*_t1991 - _t2298 + _t2299;
  const double _t2362 = -_t1879*_t1907 + (0.1e1 / 0.4e1)*_t2297 - 0.1e1 / 0.4e1*_t2306 + (0.1e1 / 0.2e1)*_t2309 + _t2314 - 0.3e1 / 0.4e1*_t2352 - 0.1e1 / 0.4e1*_t2353 + (0.1e1 / 0.4e1)*_t2354 + (0.3e1 / 0.4e1)*_t2355 + (0.1e1 / 0.24e2)*_t2356 + (0.1e1 / 0.12e2)*_t2359 + _t2360*_t521 + _t2361;
  const double _t2363 = _hc1[0]*_t2344 + _t1934*_t523 + _t2345 + _t2351*nb + _t2362;
  const double _t2364 = _t155*_t1961;
  const double _t2365 = (0.3e1 / 0.2e1)*_t2318;
  const double _t2366 = (0.3e1 / 0.2e1)*_t2320;
  const double _t2368 = -_hc3[5]*_t2365 + _t141*_t2366 + _t220*_t2367;
  const double _t2369 = _t145*_t1965 - _t2337 + _t2338 + (0.1e1 / 0.2e1)*_t2364 + _t2368 - _t498*_t691;
  const double _t2370 = _t155*_t1980;
  const double _t2371 = -_hc7[5]*_t2365 + _t2328*_t2366 + _t2367*_t649;
  const double _t2372 = _t145*_t1981 - _t2346 + _t2347 + (0.1e1 / 0.2e1)*_t2370 + _t2371 - _t513*_t691;
  const double _t2373 = _t107*_t2372;
  const double _t2374 = _t1907*_t1990 - _t1907*_t1991 + _t1976*_t474 + (0.1e1 / 0.2e1)*_t2297 - 0.1e1 / 0.2e1*_t2306 + _t2309 - 0.3e1 / 0.2e1*_t2352 - _t2353 + _t2354 + (0.3e1 / 0.2e1)*_t2355 + (0.1e1 / 0.12e2)*_t2356 + _t2361 + _t675*_t692;
  const double _t2375 = _hc1[0]*_t2369 + _t1437*_t1934 + 0.2e1*_t2345 + _t2373*nb + _t2374;
  const double _t2376 = _t155*_t1997;
  const double _t2377 = _t145*_t1998 + _t2343 + (0.1e1 / 0.2e1)*_t2376;
  const double _t2378 = _t138*_t698;
  const double _t2379 = _t155*_t2006;
  const double _t2380 = _t145*_t2007 + _t2349 + (0.1e1 / 0.2e1)*_t2379;
  const double _t2381 = _t107*_t2380;
  const double _t2382 = _hc1[0]*_t2377 + _t1934*_t474 + _t2003*_t474 + (0.1e1 / 0.2e1)*_t2345 + _t2362 + (0.1e1 / 0.2e1)*_t2378 + _t2381*nb;
  const double _t2383 = 0.3e1*_t163;
  const double _t2384 = _t2308*na;
  const double _t2385 = _t486*na;
  const double _t2386 = _t2385*_t36;
  const double _t2387 = _t2312*_t83;
  const double _t2388 = 0.3e1*_t692;
  const double _t2389 = _t1976*_t83;
  const double _t2390 = 0.3e1*_t2320;
  const double _t2391 = 0.3e1*_t2318;
  const double _t2393 = _t22*_t498;
  const double _t2395 = -_hc3[5]*_t2391 + _t141*_t2390 + _t162*_t1965 + _t220*_t2392 - 0.2e1*_t2337 + 0.2e1*_t2338 + _t2364 - _t2393*_t2394;
  const double _t2396 = _t22*_t513;
  const double _t2397 = -_hc7[5]*_t2391 + _t162*_t1981 + _t2328*_t2390 - 0.2e1*_t2346 + 0.2e1*_t2347 + _t2370 + _t2392*_t649 - _t2394*_t2396;
  const double _t2398 = _t107*_t2397;
  const double _t2399 = _hc1[0]*_t2395 + _t138*_t2388 + _t2297 - _t2306 - 0.3e1*_t2352 + 0.3e1*_t2355 + (0.1e1 / 0.6e1)*_t2356 + _t2359 - _t2383*_t639 + _t2383*_t643 + _t2384*_t83 - _t2386*_t2387 + _t2389*_t471 + _t2398*nb;
  const double _t2400 = _t2323 - _t2324 - _t437*_t691;
  const double _t2401 = _t162*_t1998 - _t1921*_t498 - 0.1e1 / 0.2e1*_t2337 + (0.1e1 / 0.2e1)*_t2338 + _t2368 + _t2376 + _t2400;
  const double _t2402 = _t2329 - _t2330 - _t460*_t691;
  const double _t2403 = _t162*_t2007 - _t1921*_t513 - 0.1e1 / 0.2e1*_t2346 + (0.1e1 / 0.2e1)*_t2347 + _t2371 + _t2379 + _t2402;
  const double _t2404 = _t107*_t2403;
  const double _t2405 = _hc1[0]*_t2401 + _t1437*_t2003 + _t2374 + 0.2e1*_t2378 + _t2404*nb;
  const double _t2406 = _t162*_t1829 + _t2316 + _t2342 + _t2400;
  const double _t2407 = _t162*_t1868 + _t2327 + _t2348 + _t2402;
  const double _t2408 = _t107*_t2407;
  const double _t2409 = _hc1[0]*_t2406 + _t2003*_t523 + _t2362 + _t2378 + _t2408*nb;
  const double _t2410 = _t155*_t2081;
  const double _t2411 = _t145*_t2083 + _t1919*_t565 - _t1920*_t565 - _t1922*_t565 + (0.1e1 / 0.2e1)*_t2410;
  const double _t2412 = _hc3[5]*_t643;
  const double _t2413 = _t2412*_t565;
  const double _t2414 = _t155*_t2093;
  const double _t2415 = _t145*_t2095 + _t1938*_t565 - _t1939*_t565 - _t1940*_t565 + (0.1e1 / 0.2e1)*_t2414;
  const double _t2416 = _t107*_t2415;
  const double _t2417 = _t637*_t704;
  const double _t2418 = _t2417*_t565;
  const double _t2419 = _t138*_t706 + _t2090*_t523;
  const double _t2420 = _hc1[0]*_t2411 - _t1909*_t2079 + _t1911*_t2079 + (0.1e1 / 0.2e1)*_t2413 + _t2416*nb - 0.1e1 / 0.2e1*_t2418 + _t2419;
  const double _t2421 = _t1*_t2420;
  const double _t2422 = _t155*_t2108;
  const double _t2423 = _t145*_t2109 + _t1919*_t590 - _t1920*_t590 - _t1922*_t590 + (0.1e1 / 0.2e1)*_t2422;
  const double _t2424 = _t2412*_t590;
  const double _t2425 = _t155*_t2119;
  const double _t2426 = _t145*_t2120 + _t1938*_t590 - _t1939*_t590 - _t1940*_t590 + (0.1e1 / 0.2e1)*_t2425;
  const double _t2427 = _t107*_t2426;
  const double _t2428 = _t2417*_t590;
  const double _t2429 = _t1914*_t623;
  const double _t2430 = _t1913*_t623;
  const double _t2431 = _t138*_t713 + _t2115*_t523;
  const double _t2432 = _hc1[0]*_t2423 + (0.1e1 / 0.2e1)*_t2424 + _t2427*nb - 0.1e1 / 0.2e1*_t2428 - _t2429*na + _t2430*na + _t2431;
  const double _t2433 = _t1*_t2432;
  const double _t2434 = _t155*_t2133;
  const double _t2435 = -_t1818*_t565 + _t1819*_t565 - _t1960*_t565;
  const double _t2436 = _t145*_t2135 + (0.1e1 / 0.2e1)*_t2434 + _t2435;
  const double _t2437 = _t155*_t2144;
  const double _t2438 = -_t1861*_t565 + _t1862*_t565 - _t1979*_t565;
  const double _t2439 = _t145*_t2146 + (0.1e1 / 0.2e1)*_t2437 + _t2438;
  const double _t2440 = _t107*_t2439;
  const double _t2441 = -_t1986*_t2079 + _t1988*_t2079 + _t2141*_t474 + _t2413 - _t2418 + _t2419 + _t675*_t721;
  const double _t2442 = _hc1[0]*_t2436 + _t2440*nb + _t2441;
  const double _t2443 = _t155*_t2160;
  const double _t2444 = -_t1818*_t590 + _t1819*_t590 - _t1960*_t590;
  const double _t2445 = _t145*_t2161 + (0.1e1 / 0.2e1)*_t2443 + _t2444;
  const double _t2446 = _t155*_t2169;
  const double _t2447 = -_t1861*_t590 + _t1862*_t590 - _t1979*_t590;
  const double _t2448 = _t145*_t2170 + (0.1e1 / 0.2e1)*_t2446 + _t2447;
  const double _t2449 = _t107*_t2448;
  const double _t2450 = _t1991*_t623;
  const double _t2451 = _t1990*_t623;
  const double _t2452 = _t2166*_t474 + _t2424 - _t2428 + _t2431 - _t2450*na + _t2451*na + _t675*_t728;
  const double _t2453 = _hc1[0]*_t2445 + _t2449*nb + _t2452;
  const double _t2454 = 0.2e1*_t138;
  const double _t2455 = (0.2e1 / 0.3e1)*_t658;
  const double _t2456 = _t150*_t1957;
  const double _t2458 = _t162*_t2135 - _t171*_t1818 + _t171*_t1819 + _t2434 - _t2457*_t566;
  const double _t2459 = _hc7[6]*_t2457;
  const double _t2460 = _t162*_t2146 - _t171*_t1861 + _t171*_t1862 + _t2437 - _t2459*_t565;
  const double _t2461 = _t107*_t2460;
  const double _t2462 = _hc1[0]*_t2458 + _t1437*_t2141 + _t171*_t2412 - _t171*_t2417 + _t2079*_t2455 - _t2079*_t2456 + _t2454*_t721 + _t2461*nb;
  const double _t2463 = _t1509*_t623;
  const double _t2464 = _t162*_t2161 - _t179*_t1818 + _t179*_t1819 + _t2443 - _t2457*_t591;
  const double _t2465 = _t162*_t2170 - _t179*_t1861 + _t179*_t1862 + _t2446 - _t2459*_t590;
  const double _t2466 = _t107*_t2465;
  const double _t2467 = _hc1[0]*_t2464 + _t1437*_t2166 + _t179*_t2412 - _t179*_t2417 + _t2454*_t728 + _t2455*_t2463 - _t2456*_t2463 + _t2466*nb;
  const double _t2468 = _t162*_t2083 + _t2410 + _t2435;
  const double _t2469 = _t162*_t2095 + _t2414 + _t2438;
  const double _t2470 = _t107*_t2469;
  const double _t2471 = _hc1[0]*_t2468 + _t2441 + _t2470*nb;
  const double _t2472 = _t162*_t2109 + _t2422 + _t2444;
  const double _t2473 = _t162*_t2120 + _t2425 + _t2447;
  const double _t2474 = _t107*_t2473;
  const double _t2475 = _hc1[0]*_t2472 + _t2452 + _t2474*nb;
  const double _t2476 = _hc3[9]*_t736;
  const double _t2477 = 0.2e1*_t736;
  const double _t2478 = _t1268*_t2477 + _t2216*_t720;
  const double _t2479 = _t2266*_t41;
  const double _t2480 = _hc7[10]*_t720;
  const double _t2481 = _t1316*_t2477 + _t2480*_t736;
  const double _t2482 = _t107*_t2481;
  const double _t2483 = _hc1[0]*_t2478 + _t2454*_t2476 + _t2479*_t689 + _t2482*nb;
  const double _t2484 = _t1*_t2483;
  const double _t2485 = _t138*_t590;
  const double _t2486 = _hc3[9]*_t171;
  const double _t2487 = _t171*_t2107 + _t2233*_t720;
  const double _t2488 = _t2230*_t41;
  const double _t2489 = _t171*_t2118 + _t2480*_t745;
  const double _t2490 = _t107*_t2489;
  const double _t2491 = _hc1[0]*_t2487 + _t2485*_t2486 + _t2488*_t689 + _t2490*nb;
  const double _t2492 = _t1*_t2491;
  const double _t2493 = _hc3[9]*_t752;
  const double _t2494 = 0.2e1*_t752;
  const double _t2495 = _t1268*_t2494 + _t2249*_t720;
  const double _t2496 = _t41*_t754;
  const double _t2497 = _t1316*_t2494 + _t2480*_t752;
  const double _t2498 = _t107*_t2497;
  const double _t2499 = _hc1[0]*_t2495 + _t2454*_t2493 + _t2496*_t729 + _t2498*nb;
  const double _t2500 = _t1*_t2499;
  const double _t2501 = _t138*_t737;
  const double _t2503 = _t1268*_t2219 + _t2216*_t2502;
  const double _t2504 = (0.8e1 / 0.3e1)*_t470;
  const double _t2505 = _hc7[10]*_t2502;
  const double _t2506 = _t1316*_t2219 + _t2505*_t736;
  const double _t2507 = _t107*_t2506;
  const double _t2508 = _hc1[0]*_t2503 + _t2479*_t2504 + _t2501*_t736 + _t2507*nb;
  const double _t2509 = _t2107*_t2218 + _t2233*_t2502;
  const double _t2510 = _t2118*_t2218 + _t2505*_t745;
  const double _t2511 = _t107*_t2510;
  const double _t2512 = _hc1[0]*_t2509 + _t2488*_t2504 + _t2501*_t745 + _t2511*nb;
  const double _t2513 = _t1268*_t2251 + _t2249*_t2502;
  const double _t2514 = (0.8e1 / 0.3e1)*_t471;
  const double _t2515 = _t1316*_t2251 + _t2505*_t752;
  const double _t2516 = _t107*_t2515;
  const double _t2517 = _hc1[0]*_t2513 + _t2496*_t2514 + _t2501*_t752 + _t2516*nb;
  const double _t2518 = ((_hc9[5]) * (_hc9[5]) * (_hc9[5]));
  const double _t2520 = _t2518*_t2519;
  const double _t2521 = 0.8e1*_hc3[12];
  const double _t2522 = _hc1[0]*_t2521;
  const double _t2525 = _hc7[12]*_t105;
  const double _t2526 = _t2518/(na * na * na * na);
  const double _t2527 = _t2525*_t2526;
  const double _t2528 = _t2520*_t2522 + _t2524*_t2527;
  const double _t2529 = _t590*_t736;
  const double _t2531 = _t2525*_t2530;
  const double _t2532 = _t183*_t739;
  const double _t2533 = _t2522*_t2529 + _t2531*_t2532;
  const double _t2534 = _t565*_t752;
  const double _t2535 = _t176*_t753;
  const double _t2536 = _t2522*_t2534 + _t2531*_t2535;
  const double _t2537 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t2539 = _t2537*_t2538;
  const double _t2542 = _t2537/(nb * nb * nb * nb);
  const double _t2543 = _t2525*_t2542;
  const double _t2544 = _t2522*_t2539 + _t2541*_t2543;
  const double d3F_dna3 = _t1*(0.48e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*nb + 0.48e2*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*na*nb + 0.24e2*_hc7[0]*_t100*_t26*_t41*_t58*nb + 0.12e2*_hc7[0]*_t26*_t279*_t41*_t58*na*nb + 0.24e2*_t100*_t104*_t26*_t41*_t58*na*nb + 0.24e2*_t104*_t26*_t36*_t41*_t58*nb - _t216*_t783 + 0.12e2*_t26*_t288*_t36*_t41*_t58*na*nb - _t352*_t769 - _t760 - _t762 - _t765*na - _t768*na - _t772*_t786 - _t773 - _t776*_t778 - _t776*_t779 - _t804 - _t813 - _t970) - _t114*_t771 + _t114*_t976 + _t207*_t770*nb + _t209*_t770*nb + _t211*_t780*na*nb + _t213*_t946*na*nb + 0.3e1*_t243 + 0.3e1*_t264 + 0.6e1*_t265 + _t288*_t973*na*nb - _t292*_t975 - _t294*_t776 - _t297*_t776 + _t59*_t974*na*nb - _t760*na - _t762*na + _t763*_t774*na*nb - _t773*na - _t948*na - _t971*nb + _t972*nb + _t977;
  const double d3F_dna2_dnb = _t1*(_hc1[0]*_t996 + _hc3[0]*_t1030 + 0.16e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na*nb + 0.8e1*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*nb + 0.32e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na*nb + 0.16e2*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*na*nb + 0.8e1*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*na*nb + 0.8e1*_hc7[0]*_t100*_t199*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t100*_t25*_t26*_t41 + 0.48e2*_hc7[0]*_t100*_t25*_t28*_t41*na*nb + 0.8e1*_hc7[0]*_t100*_t26*_t41*_t58*nb + 0.4e1*_hc7[0]*_t1041*_t25*_t26*_t41*na*nb + 0.4e1*_hc7[0]*_t127*_t199*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t127*_t25*_t28*_t41*na*nb + 0.4e1*_hc7[0]*_t199*_t26*_t36*_t41*na + 0.8e1*_hc7[0]*_t199*_t26*_t36*_t41*nb + 0.4e1*_hc7[0]*_t25*_t26*_t279*_t41*na + 0.8e1*_hc7[0]*_t25*_t26*_t336*_t41*nb + 0.24e2*_hc7[0]*_t25*_t28*_t36*_t41*na + 0.48e2*_hc7[0]*_t25*_t28*_t36*_t41*nb + 0.4e1*_hc7[0]*_t26*_t279*_t41*_t58*na*nb + 0.8e1*_t100*_t104*_t25*_t26*_t41*na + 0.8e1*_t100*_t104*_t26*_t41*_t58*na*nb + 0.8e1*_t100*_t130*_t25*_t26*_t41*nb + 0.8e1*_t100*_t25*_t26*_t350*_t41*na*nb - _t101*_t1058 - _t1031*_t207 - _t1031*_t209 - _t1033*_t186 + 0.8e1*_t104*_t127*_t25*_t26*_t41*nb + 0.8e1*_t104*_t199*_t26*_t36*_t41*na*nb + 0.8e1*_t104*_t25*_t26*_t336*_t41*na*nb + 0.8e1*_t104*_t25*_t26*_t36*_t41 + 0.48e2*_t104*_t25*_t28*_t36*_t41*na*nb + 0.8e1*_t104*_t26*_t36*_t41*_t58*nb + 0.4e1*_t1051*_t25*_t26*_t36*_t41*na*nb - _t1052*_t113 - _t1053*_t188 - _t1054*na - _t1056*na - _t1057*_t293 - _t1057*_t296 - _t1059*_t357*_t7 - _t1060*_t280 - _t1061*_t110 - _t1062*_t110 - _t1064*_t766 - _t1065*_t110 - _t1069*_t1070 - _t1072*_t216 - _t1073*_t216 - _t1074*_t289 - _t1076*_t289 - _t1077*_t785 - _t1078*_t1080*_t7 - _t1083*_t7*_t968 - _t1084*_t291*_t7 - _t1086*_t133 - _t1089*_t114 - _t1091*_t228 - _t1094*_t110 - _t1095*_t1097 - _t1098*_t215 - _t110*_t778 - _t110*_t779 - _t1104 + _t121*_t263 + _t124*_t242 + 0.4e1*_t127*_t25*_t26*_t288*_t41*na*nb + 0.4e1*_t130*_t199*_t26*_t36*_t41*na*nb + 0.4e1*_t130*_t25*_t26*_t279*_t41*na*nb + 0.24e2*_t130*_t25*_t28*_t36*_t41*na*nb - _t173*_t366 - _t173*_t367 - _t173*_t370 - _t180*_t292 - _t189 - _t215*_t809 - _t216*_t560 - _t216*_t614 - _t218*_t354 - _t218*_t373 + 0.4e1*_t25*_t26*_t288*_t36*_t41*na + 0.8e1*_t25*_t26*_t350*_t36*_t41*nb + 0.4e1*_t26*_t288*_t36*_t41*_t58*na*nb + 0.2e1*_t312*_t80 + 0.2e1*_t325*_t74 - _t333*_t763 - _t351*_t604 - _t359*_t955 - _t359*_t959 - _t363*_t580 - _t395*_t785 - _t477*_t766) + _t100*_t1110*na*nb - _t1033*_t49 + _t1105*nb - _t1107*na - _t1109*na + _t1111*_t213*na*nb - _t1113*_t216 + _t1114*_t114 + _t1115 + _t298 + _t374;
  const double d3F_dna_dnb2 = _t1*(_hc1[0]*_t1128 + _hc3[0]*_t1143 + 0.16e2*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*na + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na*nb + 0.56e2*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*na*nb + 0.8e1*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*na*nb + 0.8e1*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t95*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na*nb + 0.16e2*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*na*nb + 0.8e1*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*na*nb + 0.4e1*_hc7[0]*_t100*_t199*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t100*_t25*_t28*_t41*na*nb + 0.4e1*_hc7[0]*_t1145*_t25*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t127*_t199*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t127*_t25*_t26*_t41 + 0.48e2*_hc7[0]*_t127*_t25*_t28*_t41*na*nb + 0.8e1*_hc7[0]*_t127*_t26*_t41*_t58*na + 0.8e1*_hc7[0]*_t199*_t26*_t36*_t41*na + 0.4e1*_hc7[0]*_t199*_t26*_t36*_t41*nb + 0.8e1*_hc7[0]*_t25*_t26*_t336*_t41*na + 0.4e1*_hc7[0]*_t25*_t26*_t390*_t41*nb + 0.48e2*_hc7[0]*_t25*_t28*_t36*_t41*na + 0.24e2*_hc7[0]*_t25*_t28*_t36*_t41*nb + 0.4e1*_hc7[0]*_t26*_t390*_t41*_t58*na*nb + 0.8e1*_t100*_t130*_t25*_t26*_t41*na + 0.4e1*_t100*_t25*_t26*_t392*_t41*na*nb - _t101*_t1152 - _t1031*_t186 + 0.8e1*_t104*_t127*_t25*_t26*_t41*na + 0.4e1*_t104*_t199*_t26*_t36*_t41*na*nb + 0.4e1*_t104*_t25*_t26*_t390*_t41*na*nb + 0.24e2*_t104*_t25*_t28*_t36*_t41*na*nb - _t1052*_t132 - _t1059*_t1153 - _t1062*_t215 - _t1072*_t363 - _t1074*_t395 - _t1076*_t395 - _t1077*_t1164 - _t1086*_t114 - _t1089*_t133 - _t110*_t1157 - _t110*_t1159 - _t110*_t1162 - _t110*_t1169 - _t110*_t1171 - _t110*_t809 - _t1101*_t363 - _t1104 - _t1114*_t354 - _t1114*_t373 - _t1144*_t186 + 0.4e1*_t1150*_t25*_t26*_t36*_t41*na*nb - _t1151*_t333 - _t1152*_t59 - _t1154*_t391 - _t1156*_t362 - _t1158*_t393 - _t1161*_t362 - _t1163*_t964 - _t1164*_t289 - _t1166*_t1167 - _t1168*_t365 - _t1172*_t395 - _t1173*_t215 - _t1174*_t1175 + 0.2e1*_t121*_t325 + 0.2e1*_t124*_t312 + 0.8e1*_t127*_t130*_t25*_t26*_t41*nb + 0.8e1*_t127*_t130*_t26*_t41*_t58*na*nb + 0.8e1*_t127*_t25*_t26*_t350*_t41*na*nb + 0.8e1*_t130*_t199*_t26*_t36*_t41*na*nb + 0.8e1*_t130*_t25*_t26*_t336*_t41*na*nb + 0.8e1*_t130*_t25*_t26*_t36*_t41 + 0.48e2*_t130*_t25*_t28*_t36*_t41*na*nb + 0.8e1*_t130*_t26*_t36*_t41*_t58*na - _t173*_t396 - _t180*_t366 - _t180*_t367 - _t180*_t370 - _t188*_t353 - _t188*_t807 - _t216*_t622 - _t218*_t394 + 0.8e1*_t25*_t26*_t350*_t36*_t41*na + 0.4e1*_t25*_t26*_t36*_t392*_t41*nb + 0.4e1*_t26*_t36*_t392*_t41*_t58*na*nb - _t351*_t624 - _t355*_t397 - _t355*_t399 - _t363*_t614 - _t371 - _t372 + _t381*_t80 + _t384*_t74 - _t393*_t477) + _t1105*na + _t1110*_t127*na*nb + _t1111*_t344*na*nb - _t1113*_t363 + _t1114*_t133 + _t1115 - _t1144*_t49 - _t1177*nb - _t1179*nb + _t219 + _t400;
  const double d3F_dnb3 = _t1*(0.48e2*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*na + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*na*nb + 0.24e2*_hc7[0]*_t127*_t26*_t41*_t58*na + 0.12e2*_hc7[0]*_t26*_t390*_t41*_t58*na*nb - _t1157*_t776 - _t1162*_t776 - _t1181 - _t1183 - _t1184*na - _t1185*na - _t1186*nb - _t1188*_t363 - _t1192*_t363 - _t1193*na - _t1194 - _t1226 + 0.24e2*_t127*_t130*_t26*_t41*_t58*na*nb + 0.24e2*_t130*_t26*_t36*_t41*_t58*na + 0.12e2*_t26*_t36*_t392*_t41*_t58*na*nb - _t804) - _t1181*nb - _t1183*nb - _t1187*_t133 + _t1189*_t211*na*nb + _t1189*_t345*na*nb - _t1212*nb + _t1227*_t124 - _t1228*na + _t133*_t976 + _t206*_t390*_t774*na*nb + _t331*_t770*na + _t334*_t770*na + _t354*_t770*na*nb + 0.3e1*_t382 + 0.3e1*_t385 + _t392*_t973*na*nb - _t396*_t975 - _t397*_t776 - _t399*_t776 - _t971*na + _t972*na + _t977;
  const double d3F_dna2_dgaa = _t1345;
  const double d3F_dna2_dgab = _t1*(_t1361 + _t1380 + _t1438) + _t1313*_t138 + _t1366*_t181 + _t1434*na - _t1437*_t216 + _t1439*nb + _t1440*nb + _t1441*_t147 + _t1444 + _t166*_t174 - _t215*_t518 + 0.2e1*_t501 + 0.2e1*_t507 + 0.2e1*_t508;
  const double d3F_dna2_dgbb = _t1345;
  const double d3F_dna_dnb_dgaa = _t1529;
  const double d3F_dna_dnb_dgab = _t1*(_t100*_t1552 - _t1060*_t484 - _t1063*_t517 - _t1064*_t1366 + _t1071*_t1358 - _t1095*_t1432 - _t1154*_t484 + _t1266 + _t127*_t1552 + _t131*_t1558 + _t1361 - _t1364*_t333 + _t1366*_t1495 - _t1366*_t477 - _t1370*_t1501 - _t1370*_t359 - _t1431*_t1560*_t7 - _t1479*_t166 - _t1481*_t1551 - _t1482*_t551 + _t1491*_t484 + _t1492*_t484 + _t1497*_t551 - _t1498*_t552 - _t1499*_t551 - _t1501*_t1561 + _t1534 + _t1545 + _t1546 + _t1547 + _t1548 + _t1549 + _t1550 + _t1553*_t359 + _t1554*_t362 + _t1559*_t338 + _t1559*_t340 - _t1561*_t362 + _t1564 + _t1568 + _t167 + _t329*_t484 + _t330*_t551 + _t333*_t518 + _t333*_t553 - _t478 + _t485 + _t488*nb + _t489 + _t509 + _t516 + _t550) + _t1444 + _t525 + _t557;
  const double d3F_dna_dnb_dgbb = _t1529;
  const double d3F_dnb2_dgaa = _t1594;
  const double d3F_dnb2_dgab = _t1*(_t1361 + _t1599 + _t1609) + _t129*_t1368 + _t138*_t386 - _t1437*_t363 + _t1440*na + _t1444 + _t147*_t1608 + _t1606*nb + _t1610*na + _t166*_t181 - _t215*_t553 + 0.2e1*_t545 + 0.2e1*_t548 + 0.2e1*_t549;
  const double d3F_dnb2_dgbb = _t1594;
  const double d3F_dna2_dta = _t1*(_t1614 + _t1623 + _t1653) + _t1615*_t181 + _t1649*_t177 - _t1650*_t177 + _t1655*_t565 + _t1656 + 0.2e1*_t572 + _t579*_t743;
  const double d3F_dna2_dtb = _t1*(_t1662 + _t1671 + _t1692) + _t1655*_t590 + _t1664*_t181 + _t1688*na - _t1693*_t184 + _t1694 + _t184*_t746 + 0.2e1*_t594;
  const double d3F_dna_dnb_dta = _t1*(_t101*_t1714 - _t1031*_t1617 + _t1031*_t1622 - _t1031*_t1716 + _t1031*_t1725 - _t1064*_t1615 - _t113*_t1721 + _t131*_t1712 - _t1482*_t613 + _t1495*_t1615 + _t1497*_t613 - _t1499*_t613 + _t1612*_t1718 + _t1614 - _t1615*_t477 + _t1620*_t173 - _t1621*_t560 - _t1621*_t614 + _t1702 + _t1703 + _t1704 + _t1705*_t171 + _t1706*_t359 + _t1707*_t362 + _t1714*_t59 + _t1717*_t560 + _t1717*_t614 + _t1719*_t173 - _t1722*_t1723 - _t1724*_t560 - _t1724*_t580 - _t1726*_t177 - _t177*_t558 + _t330*_t613 - _t559*_t579 + _t565*_t600 + _t578 - _t579*_t615) + _t1656 + _t583 + _t616;
  const double d3F_dna_dnb_dtb = _t1*(-_t1064*_t1664 + _t128*_t1745 + _t131*_t1744 - _t132*_t1748 - _t1482*_t620 + _t1495*_t1664 + _t1497*_t620 - _t1499*_t620 + _t1658*_t1718 + _t1662 - _t1664*_t477 + _t1667*_t180 - _t1669*_t622 + _t1670*_t188 + _t1705*_t179 + _t1735 + _t1736 + _t1737 + _t1738*_t362 + _t1739*_t359 + _t1745*_t59 - _t1746*_t188 - _t1747*_t184 - _t1750*_t184 - _t1751*_t1752 - _t1752*_t1753 - _t1754*_t184 + _t1755*_t188 - _t1756*_t184 + _t180*_t338*_t623 - _t184*_t558 + _t330*_t620 - _t584*_t621 + _t586*_t621 + _t590*_t600 + _t597 + _t602*_t621 - _t604*_t621) + _t1694 + _t605 + _t625;
  const double d3F_dnb2_dta = _t1*(_t1614 + _t1759 + _t1772) + _t1656 + _t1764*nb + _t1768*nb - _t177*_t1775 + _t177*_t746 + _t1774*_t565 + 0.2e1*_t610;
  const double d3F_dnb2_dtb = _t1*(_t1662 + _t1780 + _t1788) + _t1694 - _t1755*_t755 + _t1774*_t590 + _t1784*nb + _t1789*na + 0.2e1*_t619 + _t621*_t756;
  const double d3F_dna_dgaa2 = _t1881;
  const double d3F_dna_dgaa_dgab = _t1*(_t1892 + _t1917 + _t1951) + _t682;
  const double d3F_dna_dgaa_dgbb = _t1881;
  const double d3F_dna_dgab2 = _t1*(_t1959 + _t1993) + _t697;
  const double d3F_dna_dgab_dgbb = _t1*(_t1917 + _t1996 + _t2011) + _t703;
  const double d3F_dna_dgbb2 = _t1881;
  const double d3F_dnb_dgaa2 = _t2035;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1892 + _t2048 + _t2055) + _t682;
  const double d3F_dnb_dgaa_dgbb = _t2035;
  const double d3F_dnb_dgab2 = _t1*(_t1959 + _t2069) + _t697;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1996 + _t2048 + _t2075) + _t703;
  const double d3F_dnb_dgbb2 = _t2035;
  const double d3F_dna_dgaa_dta = _t2102;
  const double d3F_dna_dgaa_dtb = _t2127;
  const double d3F_dna_dgab_dta = _t1*(_t2131 + _t2153) + _t727;
  const double d3F_dna_dgab_dtb = _t1*(_t2158 + _t2176) + _t733;
  const double d3F_dna_dgbb_dta = _t2102;
  const double d3F_dna_dgbb_dtb = _t2127;
  const double d3F_dnb_dgaa_dta = _t2186;
  const double d3F_dnb_dgaa_dtb = _t2196;
  const double d3F_dnb_dgab_dta = _t1*(_t2131 + _t2205) + _t727;
  const double d3F_dnb_dgab_dtb = _t1*(_t2158 + _t2213) + _t733;
  const double d3F_dnb_dgbb_dta = _t2186;
  const double d3F_dnb_dgbb_dtb = _t2196;
  const double d3F_dna_dta2 = _t1*(_t2214 + _t2229) + _t744;
  const double d3F_dna_dta_dtb = _t1*(_t2231 + _t2244) + _t749;
  const double d3F_dna_dtb2 = _t1*(_t2245 + _t2259) + _t757;
  const double d3F_dnb_dta2 = _t1*(_t2214 + _t2267) + _t744;
  const double d3F_dnb_dta_dtb = _t1*(_t2231 + _t2275) + _t749;
  const double d3F_dnb_dtb2 = _t1*(_t2245 + _t2282) + _t757;
  const double d3F_dgaa3 = _t2335;
  const double d3F_dgaa2_dgab = _t1*_t2363;
  const double d3F_dgaa2_dgbb = _t2335;
  const double d3F_dgaa_dgab2 = _t1*_t2375;
  const double d3F_dgaa_dgab_dgbb = _t1*_t2382;
  const double d3F_dgaa_dgbb2 = _t2335;
  const double d3F_dgab3 = _t1*_t2399;
  const double d3F_dgab2_dgbb = _t1*_t2405;
  const double d3F_dgab_dgbb2 = _t1*_t2409;
  const double d3F_dgbb3 = _t2335;
  const double d3F_dgaa2_dta = _t2421;
  const double d3F_dgaa2_dtb = _t2433;
  const double d3F_dgaa_dgab_dta = _t1*_t2442;
  const double d3F_dgaa_dgab_dtb = _t1*_t2453;
  const double d3F_dgaa_dgbb_dta = _t2421;
  const double d3F_dgaa_dgbb_dtb = _t2433;
  const double d3F_dgab2_dta = _t1*_t2462;
  const double d3F_dgab2_dtb = _t1*_t2467;
  const double d3F_dgab_dgbb_dta = _t1*_t2471;
  const double d3F_dgab_dgbb_dtb = _t1*_t2475;
  const double d3F_dgbb2_dta = _t2421;
  const double d3F_dgbb2_dtb = _t2433;
  const double d3F_dgaa_dta2 = _t2484;
  const double d3F_dgaa_dta_dtb = _t2492;
  const double d3F_dgaa_dtb2 = _t2500;
  const double d3F_dgab_dta2 = _t1*_t2508;
  const double d3F_dgab_dta_dtb = _t1*_t2512;
  const double d3F_dgab_dtb2 = _t1*_t2517;
  const double d3F_dgbb_dta2 = _t2484;
  const double d3F_dgbb_dta_dtb = _t2492;
  const double d3F_dgbb_dtb2 = _t2500;
  const double d3F_dta3 = _t1*_t2528;
  const double d3F_dta2_dtb = _t1*_t2533;
  const double d3F_dta_dtb2 = _t1*_t2536;
  const double d3F_dtb3 = _t1*_t2544;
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
  const double _t2545 = (0.1820e4 / 0.243e3)*_t1247*_t56;
  const double _t2547 = (0.140e3 / 0.27e2)*_t790;
  const double _t2549 = _t1278*_t56;
  const double _t2551 = 0.24e2*_t95;
  const double _t2552 = _t2551*_t7;
  const double _t2553 = -_t201 + _t2552;
  const double _t2556 = _t233*ta;
  const double _t2557 = (0.160e3 / 0.9e1)*_t2556;
  const double _t2560 = _t70*ta;
  const double _t2561 = _t234*ta;
  const double _t2564 = 0.3e1*_t228;
  const double _t2565 = 0.3e1*_t821;
  const double _t2567 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2568 = (0.3640e4 / 0.81e2)*_t1247;
  const double _t2569 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t2572 = _t22*_t791;
  const double _t2589 = (0.140e3 / 0.81e2)*_t425;
  const double _t2590 = _t2589*_t4;
  const double _t2592 = _t1278*_t4;
  const double _t2593 = _t4*_t433;
  const double _t2621 = (0.28e2 / 0.3e1)*_t195;
  const double _t2677 = 0.96e2*_t332;
  const double _t2682 = 0.192e3*_t332;
  const double _t2686 = 0.384e3*nb;
  const double _t2688 = _t85*_t923;
  const double _t2689 = 0.52800e5*_t2688;
  const double _t2690 = _t87*_t98;
  const double _t2691 = 0.51840e5*_t2690;
  const double _t2692 = _t89*_t97;
  const double _t2693 = 0.18816e5*_t2692;
  const double _t2694 = _t91*_t96;
  const double _t2695 = 0.4800e4*_t2694;
  const double _t2696 = _t84*_t95;
  const double _t2697 = 0.96e2*_t28;
  const double _t2698 = _t27*_t30;
  const double _t2699 = _t29*_t32;
  const double _t2700 = pow(_t1, -0.14e2);
  const double _t2701 = _t31*_t34;
  const double _t2702 = _t275*_t33;
  const double _t2703 = _t2697 + 0.1920e4*_t2698 + 0.10080e5*_t2699 + 0.17160e5*_t2700*_t35 + 0.32256e5*_t2701 + 0.67320e5*_t2702;
  const double _t2705 = _t22*_t2547;
  const double _t2724 = _t2677*na;
  const double _t2733 = _t1081*_t2686;
  const double _t2734 = 0.48e2*_t26;
  const double _t2735 = _t2734*nb;
  const double _t2741 = 0.96e2*_t26;
  const double _t2742 = _t2741*nb;
  const double _t2746 = 0.288e3*nb;
  const double _t2747 = _t2746*_t28;
  const double _t2752 = _t742*na;
  const double _t2762 = _t47 - 0.8e1*nb;
  const double _t2765 = (0.4e1 / 0.81e2)*_t285;
  const double _t2768 = -_t226 + _t48*_t84;
  const double _t2771 = _t100*_t2735;
  const double _t2776 = _t2735*na;
  const double _t2785 = _t2741*na;
  const double _t2786 = _t2785*nb;
  const double _t2788 = 0.144e3*na;
  const double _t2789 = _t1087*_t2788;
  const double _t2791 = _t2747*na;
  const double _t2792 = _t1037*_t7;
  const double _t2794 = 0.6e1*_t26;
  const double _t2795 = 0.6e1*nb;
  const double _t2796 = -_t2795 + 0.6e1*na;
  const double _t2799 = 0.4e1*na;
  const double _t2800 = -_t1360 + _t2799;
  const double _t2801 = -_t2800*_t48;
  const double _t2809 = (0.2e1 / 0.9e1)*_t95;
  const double _t2810 = _t1247*_t2;
  const double _t2817 = -_t1037 + _t2552;
  const double _t2821 = _t117*tb;
  const double _t2824 = 0.2e1*_t978;
  const double _t2839 = (0.280e3 / 0.81e2)*_t790;
  const double _t2856 = (0.28e2 / 0.27e2)*_t150;
  const double _t2894 = _t2856*_t4;
  const double _t2897 = _t48*na;
  const double _t2898 = 0.24e2*_t2897;
  const double _t2899 = _t758*nb;
  const double _t2903 = 0.2880e4*_t2690;
  const double _t2904 = 0.1344e4*_t2692;
  const double _t2905 = 0.480e3*_t2694;
  const double _t2906 = _t126*_t95;
  const double _t2907 = 0.26400e5*_t2688;
  const double _t2908 = -0.17160e5*_t2700*_t35;
  const double _t2909 = _t201 + 0.240e3*_t2698 + 0.840e3*_t2699 + 0.2016e4*_t2701 - 0.7920e4*_t275*_t33 + _t2908;
  const double _t2920 = _t22*_t2839;
  const double _t2928 = _t799*na;
  const double _t2939 = _t332*_t810;
  const double _t2941 = 0.96e2*_t1082;
  const double _t2942 = _t1081*_t2746;
  const double _t2961 = 0.48e2*_t7;
  const double _t2963 = 0.144e3*_t1087;
  const double _t2965 = _t110*_t821;
  const double _t2969 = _t1041*nb;
  const double _t2974 = _t776*_t978;
  const double _t3003 = _t1082*_t2961;
  const double _t3007 = _t2961*_t357;
  const double _t3008 = _t7*_t96;
  const double _t3009 = 0.216e3*_t1087*na;
  const double _t3011 = _t110*_t978;
  const double _t3023 = _t147*_t2552;
  const double _t3032 = 0.72e2*_t1087;
  const double _t3041 = _t2788*_t332;
  const double _t3044 = 0.36e2*_t2523*na;
  const double _t3095 = 0.64e2*_t48;
  const double _t3099 = _t3095*na;
  const double _t3100 = _t3095*nb;
  const double _t3116 = _t270*_t7;
  const double _t3118 = _t336*na;
  const double _t3122 = _t3099*nb;
  const double _t3123 = 0.192e3*_t1082;
  const double _t3137 = _t2697*na;
  const double _t3138 = _t2697*nb;
  const double _t3145 = _t226 + _t48*_t84;
  const double _t3152 = _t1258*nb;
  const double _t3155 = _t1570*nb;
  const double _t3157 = _t215*_t978;
  const double _t3181 = _t3116*na;
  const double _t3182 = _t3116*nb;
  const double _t3184 = _t3137*nb;
  const double _t3189 = _t215*_t375;
  const double _t3201 = _t147*_t3116;
  const double _t3205 = 0.96e2*_t2897;
  const double _t3207 = _t2524*na;
  const double _t3210 = (0.160e3 / 0.9e1)*_t116*_t376;
  const double _t3214 = _t1038*_t7;
  const double _t3215 = _t7*_t818;
  const double _t3217 = 0.2e1*_t116;
  const double _t3247 = 0.48e2*_t1153;
  const double _t3248 = 0.144e3*_t1659;
  const double _t3250 = _t110*_t1195;
  const double _t3272 = _t375*_t776;
  const double _t3275 = _t2734*na;
  const double _t3277 = _t201 + _t2552;
  const double _t3278 = 0.3e1*_t1195;
  const double _t3279 = 0.3e1*_t375;
  const double _t3281 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3285 = 0.192e3*_t2897;
  const double _t3291 = 0.288e3*_t1659;
  const double _t3310 = _t2682*na;
  const double _t3330 = (0.140e3 / 0.27e2)*_t425;
  const double _t3332 = (0.70e2 / 0.81e2)*_t425;
  const double _t3342 = _t135*_t479;
  const double _t3409 = _t148*_t3332;
  const double _t3412 = _t100*_t976;
  const double _t3433 = _t781*na;
  const double _t3453 = _t236*_t408;
  const double _t3454 = (0.7e1 / 0.54e2)*_t3453;
  const double _t3456 = _t135*_t405;
  const double _t3506 = _t148*_t2856;
  const double _t3510 = _t1406*_t4;
  const double _t3514 = _t135*_t1395;
  const double _t3558 = _t148*_t2589;
  const double _t3582 = (0.7e1 / 0.27e2)*_t3453;
  const double _t3601 = _t135*_t1463;
  const double _t3646 = _t127*_t218;
  const double _t3673 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t3765 = _t1247*_t7;
  const double _t3855 = _t390*na;
  const double _t3933 = 0.4e1*_t66;
  const double _t3951 = 0.96e2*_t48;
  const double _t4083 = 0.4e1*_t116;
  const double _t4106 = _t1870*_t22;
  const double _t4116 = (0.7e1 / 0.9e1)*_t150;
  const double _t4119 = (0.7e1 / 0.54e2)*_t150;
  const double _t4122 = _t1823*_t626;
  const double _t4123 = (0.1e1 / 0.24e2)*_t1837;
  const double _t4186 = _t4119*_t626;
  const double _t4211 = _t1796*_t95;
  const double _t4212 = (0.1e1 / 0.72e2)*_t4211;
  const double _t4213 = _t1799*_t408;
  const double _t4214 = _t20*_t629;
  const double _t4215 = _t1804*_t4214;
  const double _t4216 = (0.1e1 / 0.288e3)*_t4215;
  const double _t4255 = _t1946*_t22;
  const double _t4292 = _t1234*_t626;
  const double _t4299 = (0.1e1 / 0.36e2)*_t4211;
  const double _t4300 = (0.1e1 / 0.144e3)*_t4215;
  const double _t4306 = _t433*_t626;
  const double _t4360 = _t1982*_t22;
  const double _t4368 = _t626*_t68;
  const double _t4369 = _t502*_t626;
  const double _t4394 = _t22*_t626;
  const double _t4399 = _t626*_t788;
  const double _t4420 = (0.1e1 / 0.18e2)*_t4211;
  const double _t4421 = (0.1e1 / 0.72e2)*_t4215;
  const double _t4815 = (0.56e2 / 0.27e2)*_t195*_t22;
  const double _t4916 = _t22*_t2322;
  const double _t4921 = _t2283*_t54;
  const double _t4931 = _t148*_t1823;
  const double _t4932 = (0.1e1 / 0.12e2)*_t4921;
  const double _t4933 = _t54*_t654;
  const double _t4936 = _t192*_t2283;
  const double _t5010 = _t22*_t2341;
  const double _t5023 = _t23*_t4921;
  const double _t5077 = _t22*_t2367;
  const double _t5085 = (0.1e1 / 0.3e1)*_t4921;
  const double _t5130 = _t22*_t2392;
  const double _t5136 = (0.2e1 / 0.3e1)*_t4921;
  const double _t5137 = _t1304*_t22;
  const double _t5140 = _t4936*_t5;
  const double _t5326 = _t4394*_t563;
  const double _t5418 = (0.8e1 / 0.9e1)*_t148*_t54;
  const double _t5453 = (0.16e2 / 0.9e1)*_t285;
  const double _t5497 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t5500 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t5503 = _t10*_t5497;
  const double _t5504 = (0.5e1 / 0.32e2)*_t5503;
  const double _t5507 = _t22*_t2284;
  const double _t5508 = (0.3e1 / 0.16e2)*_t5507;
  const double _t5511 = _t22*_t633;
  const double _t5512 = (0.1e1 / 0.8e1)*_t5511;
  const double _t5530 = (0.5e1 / 0.8e1)*_t147;
  const double _t5551 = (0.5e1 / 0.16e2)*_t5503;
  const double _t5582 = (0.5e1 / 0.8e1)*_t5503;
  const double _t5602 = (0.1e1 / 0.4e1)*_t5511;
  const double _t5603 = (0.3e1 / 0.4e1)*_t2284;
  const double _t5606 = (0.5e1 / 0.4e1)*_t5503;
  const double _t5631 = (0.5e1 / 0.2e1)*_t5503;
  const double _t5633 = (0.3e1 / 0.2e1)*_t2284;
  const double _t5635 = (0.1e1 / 0.2e1)*_t5511;
  const double _t5644 = (0.3e1 / 0.8e1)*_t5507;
  const double _t5794 = (0.2e1 / 0.3e1)*_t5511;
  const double _t5810 = (0.4e1 / 0.3e1)*_t144;
  const double _t2546 = _hc3[1]*_t2545;
  const double _t2548 = 0.3e1*_t840;
  const double _t2550 = 0.3e1*_t241;
  const double _t2554 = _hc9[39]*ta;
  const double _t2555 = _t2554*_t832;
  const double _t2558 = _hc9[58]*_t228;
  const double _t2559 = _hc9[67]*_t295 + _t2558;
  const double _t2562 = _hc9[58]*_t2561;
  const double _t2563 = _hc9[67]*_t2560;
  const double _t2566 = _hc9[39]*_t821;
  const double _t2570 = (0.6832e4 / 0.81e2)*_hc12[25]*_t11*_t2569 + _t2568*_t67;
  const double _t2571 = _hc8[35]*_t2553 + (0.12320e5 / 0.81e2)*_hc9[5]*_t2567*ta + _t232*_t2565 - 0.880e3 / 0.9e1*_t2554*_t66*_t831 + (0.80e2 / 0.3e1)*_t2556*_t829 - _t2560*(0.2e1*_t2558*_t66 + _t2559*_t66 + _t2566) + _t2564*_t827 + _t2570 + _t66*(_hc8[55]*_t821 + _hc9[58]*_t2557*_t66 - _t2555 - _t2559*_t2560 + _t66*(_hc8[65]*_t228 + _t2562 - _t2563*_t66 + _t66*(_hc8[69]*_t66 - _t2563)) + _t826*_t856);
  const double _t2573 = -_hc3[2]*_t2572;
  const double _t2574 = _hc3[3]*_t197;
  const double _t2575 = _hc3[4]*_t57;
  const double _t2576 = -_hc3[8]*_t57;
  const double _t2577 = _hc3[11]*_t73;
  const double _t2578 = _t2576 + _t2577;
  const double _t2579 = _hc3[7]*_t197;
  const double _t2580 = _hc3[11]*_t57;
  const double _t2581 = _hc3[13]*_t73 - _t2580;
  const double _t2582 = _hc3[10]*_t241;
  const double _t2583 = -_t2578*_t57 + _t2579 + _t2581*_t73 + _t2582;
  const double _t2584 = -_hc3[6]*_t2572;
  const double _t2585 = _hc3[9]*_t840;
  const double _t2586 = _hc3[10]*_t197;
  const double _t2587 = _hc3[13]*_t57;
  const double _t2588 = _hc3[12]*_t241;
  const double _t2591 = _hc1[15]*_t2590;
  const double _t2594 = _hc0[24]*_t53 + _hc11[13]*_t77;
  const double _t2595 = -_hc11[23]*_t53;
  const double _t2596 = _hc11[13]*_t66 + _t2595;
  const double _t2597 = _hc0[30]*_t53 + _hc11[23]*_t77;
  const double _t2598 = _hc0[24]*_t66 - _t2597;
  const double _t2599 = _hc0[22]*_t194 + _hc11[10]*_t259;
  const double _t2600 = _hc11[20]*_t194;
  const double _t2601 = _hc11[10]*_t228;
  const double _t2602 = -_hc11[29]*_t53;
  const double _t2603 = _hc11[23]*_t66 + _t2602;
  const double _t2604 = _t2596*_t66 + _t2600 + _t2601 - _t2603*_t53;
  const double _t2605 = _hc0[33]*_t53 + _hc11[29]*_t77;
  const double _t2606 = _hc0[30]*_t66 - _t2605;
  const double _t2607 = _hc0[28]*_t194 + _hc11[20]*_t259;
  const double _t2608 = _hc0[22]*_t228 + _t2598*_t66 - _t2603*_t77 - _t2606*_t53 + _t2607;
  const double _t2609 = _hc11[6]*_t906;
  const double _t2610 = _hc0[19]*_t789;
  const double _t2611 = -_t2609 - _t2610;
  const double _t2612 = _t425*_t899;
  const double _t2613 = _hc11[16]*_t789;
  const double _t2614 = -_t2613;
  const double _t2615 = _hc11[6]*_t821;
  const double _t2616 = _hc11[26]*_t194;
  const double _t2617 = _hc11[20]*_t228;
  const double _t2618 = -_hc11[32]*_t53;
  const double _t2619 = _hc11[29]*_t66 + _t2618;
  const double _t2620 = _t2603*_t66 + _t2616 + _t2617 - _t2619*_t53;
  const double _t2622 = _hc0[34]*_t53 + _hc11[32]*_t77;
  const double _t2623 = _hc0[31]*_t194 + _hc11[26]*_t259;
  const double _t2624 = _hc11[16]*_t906;
  const double _t2625 = _hc0[25]*_t789;
  const double _t2626 = -_t2624 - _t2625;
  const double _t2627 = _hc11[1]*_t12*_t2568 + _t2589*_t260;
  const double _t2628 = -_hc1[25]*_t789;
  const double _t2629 = _hc1[31]*_t194;
  const double _t2630 = -_hc1[34]*_t53;
  const double _t2631 = -_hc1[33]*_t53;
  const double _t2632 = _hc1[29]*_t79 + _hc1[30]*_t66 + _t2631;
  const double _t2633 = -_hc1[32]*_t53;
  const double _t2634 = _hc1[29]*_t66;
  const double _t2635 = _hc1[27]*_t79;
  const double _t2636 = _t2633 + _t2634 + _t2635;
  const double _t2637 = _hc1[28]*_t194;
  const double _t2638 = -_hc1[30]*_t53;
  const double _t2639 = _hc1[23]*_t79 + _hc1[24]*_t66 + _t2638;
  const double _t2640 = -_hc1[29]*_t53;
  const double _t2641 = _hc1[23]*_t66;
  const double _t2642 = _hc1[21]*_t79;
  const double _t2643 = _t2640 + _t2641 + _t2642;
  const double _t2644 = _hc1[20]*_t262 + _hc1[22]*_t228 - _t2632*_t53 + _t2637 + _t2639*_t66 + _t2643*_t79;
  const double _t2645 = _hc1[26]*_t194;
  const double _t2646 = _hc1[20]*_t228;
  const double _t2647 = -_hc1[27]*_t53;
  const double _t2648 = _hc1[21]*_t66;
  const double _t2649 = _hc1[18]*_t79;
  const double _t2650 = _t2647 + _t2648 + _t2649;
  const double _t2651 = _hc1[17]*_t262;
  const double _t2652 = -_t2636*_t53 + _t2643*_t66 + _t2645 + _t2646 + _t2650*_t79 + _t2651;
  const double _t2653 = -_hc1[19]*_t789;
  const double _t2654 = _hc1[22]*_t194;
  const double _t2655 = -_hc1[24]*_t53;
  const double _t2656 = -_hc1[23]*_t53;
  const double _t2657 = _hc1[13]*_t66;
  const double _t2658 = _hc1[11]*_t79;
  const double _t2659 = _t2656 + _t2657 + _t2658;
  const double _t2660 = _hc1[20]*_t194;
  const double _t2661 = _hc1[10]*_t228;
  const double _t2662 = -_hc1[21]*_t53;
  const double _t2663 = _hc1[11]*_t66;
  const double _t2664 = _hc1[8]*_t79;
  const double _t2665 = _t2662 + _t2663 + _t2664;
  const double _t2666 = _hc1[7]*_t262;
  const double _t2667 = -_t2643*_t53 + _t2659*_t66 + _t2660 + _t2661 + _t2665*_t79 + _t2666;
  const double _t2668 = -_hc1[16]*_t789;
  const double _t2669 = _hc1[6]*_t821;
  const double _t2670 = _hc1[17]*_t194;
  const double _t2671 = _hc1[7]*_t228;
  const double _t2672 = -_hc1[18]*_t53;
  const double _t2673 = _hc1[8]*_t66;
  const double _t2674 = _hc1[4]*_t79;
  const double _t2675 = _hc1[3]*_t262;
  const double _t2676 = _hc1[2]*_t910;
  const double _t2678 = _t2677*_t763;
  const double _t2679 = _t2677*_t798;
  const double _t2680 = 0.96e2*_t401;
  const double _t2681 = _t2680*_t766;
  const double _t2683 = _t212*_t2682;
  const double _t2684 = _t213*_t2682;
  const double _t2685 = _t2684*_t59;
  const double _t2687 = _t2686*_t801;
  const double _t2704 = _hc7[1]*_t2545;
  const double _t2706 = -_hc7[2]*_t2572;
  const double _t2707 = _hc7[3]*_t197;
  const double _t2708 = _hc7[4]*_t57;
  const double _t2709 = -_hc7[8]*_t57;
  const double _t2710 = _hc7[11]*_t73;
  const double _t2711 = _t2709 + _t2710;
  const double _t2712 = _hc7[7]*_t197;
  const double _t2713 = _hc7[11]*_t57;
  const double _t2714 = _hc7[13]*_t73 - _t2713;
  const double _t2715 = _hc7[10]*_t241;
  const double _t2716 = -_t2711*_t57 + _t2712 + _t2714*_t73 + _t2715;
  const double _t2717 = -_hc7[6]*_t2572;
  const double _t2718 = _hc7[9]*_t840;
  const double _t2719 = _hc7[10]*_t197;
  const double _t2720 = _hc7[13]*_t57;
  const double _t2721 = _hc7[12]*_t241;
  const double _t2722 = _t206*_t928;
  const double _t2723 = _t211*_t279;
  const double _t2725 = _t199*_t42;
  const double _t2726 = _t100*_t2725;
  const double _t2727 = _t1505*_t2677;
  const double _t2728 = _t288*_t41;
  const double _t2729 = _t2728*_t360;
  const double _t2730 = _t288*na;
  const double _t2731 = _t2677*_t585;
  const double _t2732 = _t340*na;
  const double _t2736 = _t216*_t2735;
  const double _t2737 = _t2735*_t293;
  const double _t2738 = _t2734*_t766;
  const double _t2739 = _t2738*_t956;
  const double _t2740 = _t2735*_t296;
  const double _t2743 = _t216*_t340;
  const double _t2744 = _t101*_t2742;
  const double _t2745 = _t2742*_t59;
  const double _t2748 = _t110*_t356;
  const double _t2749 = _hc4[4]*_t110*_t112;
  const double _t2750 = _t1519*_t821;
  const double _t2751 = _t147*_t1647;
  const double _t2753 = _t36*_t797;
  const double _t2754 = _t216*_t2753;
  const double _t2755 = _hc4[1]*_t291;
  const double _t2756 = _t742*_t968;
  const double _t2757 = _t111*_t951;
  const double _t2758 = _t955*_t975;
  const double _t2759 = _t290*_t766;
  const double _t2760 = _t1187*_t293;
  const double _t2761 = _t959*_t975;
  const double _t2763 = _t25*(-_t2762*_t48 + _t278);
  const double _t2764 = (0.1e1 / 0.27e2)*_hc5[6];
  const double _t2766 = _t36*(_t198 + _t285*(_hc5[2]*_t2765 + _t2764*_t52) + _t52*((0.1e1 / 0.36e2)*_hc5[9]*_t52 + _t2764*_t285));
  const double _t2767 = _hc7[2]*_t2765;
  const double _t2769 = _hc7[5]*(_hc8[35]*_t2768 - _t230*_t961 + _t240 + _t961*(_hc8[55]*_t961 + _t231)) + _t281 + _t285*(_t2767 - _t284*_t962) + _t962*(_hc7[9]*_t962 - _t286);
  const double _t2770 = _t290*_t296;
  const double _t2772 = _t199*na;
  const double _t2773 = _t216*_t2772;
  const double _t2774 = _t2771*_t58;
  const double _t2775 = _t2774*na;
  const double _t2777 = _t2776*_t785;
  const double _t2778 = _t2738*_t784;
  const double _t2779 = _t104*_t40;
  const double _t2780 = _t2779*_t360;
  const double _t2781 = _t2776*_t59;
  const double _t2782 = _t2779*_t293;
  const double _t2783 = _t40*_t963;
  const double _t2784 = _t2783*_t296;
  const double _t2787 = _t2786*_t785;
  const double _t2790 = _t216*_t360;
  const double _t2793 = _t1090*_t228;
  const double _t2797 = _t1092*_t295;
  const double _t2798 = _t110*_t2797;
  const double _t2802 = _hc4[2]*_t967;
  const double _t2803 = _t111*_t66;
  const double _t2804 = _t2751*_t2803;
  const double _t2805 = _hc4[2]*_t228;
  const double _t2806 = _t1113*_t2803;
  const double _t2807 = _t291*_t66;
  const double _t2808 = _t2752*_t2807;
  const double _t2811 = -_hc5[11]*_t57 - _hc5[13]*_t53;
  const double _t2812 = -_hc5[11]*_t53 - _hc5[8]*_t57;
  const double _t2813 = _hc5[10]*_t194 + _hc5[7]*_t197 - _t2811*_t53 - _t2812*_t57;
  const double _t2814 = -0.144e3*_hc7[0]*_t199*_t28*_t36*_t41*na*nb - 0.480e3*_hc7[0]*_t25*_t30*_t36*_t41*na*nb - 0.4e1*_hc7[0]*_t26*_t36*_t41*na*nb*(_hc5[1]*_t2545 + _hc5[5]*_t2590 + _hc6[1]*_t2590 + (0.1e1 / 0.216e3)*_hc6[4]*_t2810*_t407 - _t190*_t2592 - _t191*_t2705 + (0.40e2 / 0.81e2)*_t193*_t236 + _t2549*_t796 + _t2593*_t794 + _t2809*_t787 - _t53*(-_hc5[6]*_t2572 - _hc5[9]*_t789 + (0.28e2 / 0.27e2)*_t12*_t150*_t20*_t21*_t793 + (0.4e1 / 0.9e1)*_t2*_t3*_t54*_t792 - _t2813*_t57 - _t53*(_hc5[10]*_t197 + _hc5[12]*_t194 - _t2811*_t57 - _t53*(-_hc5[13]*_t57 - _hc5[14]*_t53))) - _t57*(-_hc5[2]*_t2572 - _hc5[6]*_t789 + (0.28e2 / 0.27e2)*_t12*_t150*_t20*_t21*_t795 + (0.4e1 / 0.9e1)*_t2*_t3*_t54*_t793 - _t2813*_t53 - _t57*(_hc5[3]*_t197 + _hc5[7]*_t194 - _t2812*_t53 - _t57*(-_hc5[4]*_t57 - _hc5[8]*_t53)))) + _t1114*_t151*_t797 + _t186*_t2733;
  const double _t2815 = _t2752*_t968;
  const double _t2816 = -0.16e2*_hc7[0]*_t26*_t36*_t41*_t797*na*nb - 0.288e3*_hc7[0]*_t28*_t36*_t41*_t58*na*nb + _t2679*na + _t2687*na;
  const double _t2818 = _hc9[58]*_t227;
  const double _t2819 = _hc9[67]*_t368;
  const double _t2820 = _t2818 + _t2819;
  const double _t2822 = _hc9[66]*_t2821;
  const double _t2823 = _hc8[69]*_t116 - _t2822;
  const double _t2825 = _hc9[39]*_t978;
  const double _t2826 = _t116*_t2558;
  const double _t2827 = _hc8[35]*_t2817 - _t116*_t2555 + _t227*_t827 + _t232*_t2824 + _t2557*_t980 - _t2560*(_t2818*_t66 + _t2820*_t66 + _t2825 + _t2826) + _t2570 + _t306*_t821 + _t66*(_hc8[55]*_t978 + _t116*_t2562 + _t227*_t826 + _t228*_t984 - _t2560*_t2820 + _t66*(_hc8[65]*_t227 - _t116*_t2563 + _t2823*_t66)) + _t856*_t985;
  const double _t2828 = _hc3[9]*_t986;
  const double _t2829 = _hc3[10]*_t308;
  const double _t2830 = _hc3[13]*_t120 - _t2580;
  const double _t2831 = _hc3[11]*_t120;
  const double _t2832 = _t2576 + _t2831;
  const double _t2833 = _t2579 - _t2832*_t57;
  const double _t2834 = _t2829 + _t2830*_t73 + _t2833;
  const double _t2835 = _hc3[12]*_t308;
  const double _t2836 = _hc3[14]*_t120 - _t2587;
  const double _t2837 = _t2586 - _t2830*_t57;
  const double _t2838 = 0.2e1*_t986;
  const double _t2840 = _t2574 - _t57*(_hc3[8]*_t120 - _t2575);
  const double _t2841 = _t2546 + _t930*_t991;
  const double _t2842 = _hc0[14]*_t116 - _t2594;
  const double _t2843 = _hc11[13]*_t116 + _t2595;
  const double _t2844 = _hc0[24]*_t116 - _t2597;
  const double _t2845 = _t2599 - _t2843*_t77 - _t2844*_t53;
  const double _t2846 = _hc11[23]*_t116 + _t2602;
  const double _t2847 = _t2600 - _t2846*_t53;
  const double _t2848 = _hc11[10]*_t227 + _t2843*_t66 + _t2847;
  const double _t2849 = _hc0[30]*_t116 - _t2605;
  const double _t2850 = _t2607 - _t2846*_t77 - _t2849*_t53;
  const double _t2851 = _hc0[22]*_t227 + _t2844*_t66 + _t2850;
  const double _t2852 = _hc11[6]*_t978;
  const double _t2853 = _hc11[29]*_t116 + _t2618;
  const double _t2854 = _t2616 - _t2853*_t53;
  const double _t2855 = _hc11[20]*_t227 + _t2846*_t66 + _t2854;
  const double _t2857 = _t2623 - _t2853*_t77 - _t53*(_hc0[33]*_t116 - _t2622);
  const double _t2858 = _t1025*_t1206 + _t1028*_t855 + _t2627;
  const double _t2859 = _hc1[23]*_t123 + _hc1[24]*_t116 + _t2638;
  const double _t2860 = _hc1[23]*_t116;
  const double _t2861 = _hc1[21]*_t123;
  const double _t2862 = _t2640 + _t2860 + _t2861;
  const double _t2863 = _hc1[29]*_t123 + _hc1[30]*_t116 + _t2631;
  const double _t2864 = _t2637 - _t2863*_t53;
  const double _t2865 = _hc1[20]*_t318 + _hc1[22]*_t227 + _t2859*_t66 + _t2862*_t79 + _t2864;
  const double _t2866 = _hc1[13]*_t123 + _hc1[14]*_t116 + _t2655;
  const double _t2867 = _hc1[13]*_t116;
  const double _t2868 = _hc1[11]*_t123;
  const double _t2869 = _t2656 + _t2867 + _t2868;
  const double _t2870 = _t2654 - _t2859*_t53;
  const double _t2871 = _hc1[7]*_t318;
  const double _t2872 = _hc1[11]*_t116;
  const double _t2873 = _hc1[8]*_t123;
  const double _t2874 = _t2662 + _t2872 + _t2873;
  const double _t2875 = _t2660 - _t2862*_t53;
  const double _t2876 = _hc1[10]*_t227 + _t2869*_t66 + _t2871 + _t2874*_t79 + _t2875;
  const double _t2877 = _hc1[6]*_t978;
  const double _t2878 = _hc1[17]*_t318;
  const double _t2879 = _hc1[21]*_t116;
  const double _t2880 = _hc1[18]*_t123;
  const double _t2881 = _t2647 + _t2879 + _t2880;
  const double _t2882 = _hc1[29]*_t116;
  const double _t2883 = _hc1[27]*_t123;
  const double _t2884 = _t2633 + _t2882 + _t2883;
  const double _t2885 = _t2645 - _t2884*_t53;
  const double _t2886 = _hc1[20]*_t227 + _t2862*_t66 + _t2878 + _t2881*_t79 + _t2885;
  const double _t2887 = _hc1[3]*_t318;
  const double _t2888 = _hc1[8]*_t116;
  const double _t2889 = _hc1[4]*_t123;
  const double _t2890 = _t2672 + _t2888 + _t2889;
  const double _t2891 = _t2670 - _t2881*_t53;
  const double _t2892 = _hc1[2]*_t1029;
  const double _t2893 = 0.2e1*_t252;
  const double _t2895 = _t2629 - _t53*(_hc1[32]*_t123 + _hc1[33]*_t116 + _t2630);
  const double _t2896 = _t1003*_t855 + _t2591;
  const double _t2900 = 0.72e2*_t798;
  const double _t2901 = _t212*_t2677;
  const double _t2902 = _t1055*_t2677;
  const double _t2910 = _hc7[9]*_t986;
  const double _t2911 = _hc7[10]*_t308;
  const double _t2912 = _hc7[13]*_t120 - _t2713;
  const double _t2913 = _hc7[11]*_t120;
  const double _t2914 = _t2709 + _t2913;
  const double _t2915 = _t2712 - _t2914*_t57;
  const double _t2916 = _t2911 + _t2912*_t73 + _t2915;
  const double _t2917 = _hc7[12]*_t308;
  const double _t2918 = _hc7[14]*_t120 - _t2720;
  const double _t2919 = _t2719 - _t2912*_t57;
  const double _t2921 = _t2707 - _t57*(_hc7[8]*_t120 - _t2708);
  const double _t2922 = _t1046*_t930 + _t2704;
  const double _t2923 = _t112*_t774;
  const double _t2924 = _hc4[2]*_t2923;
  const double _t2925 = _t216*_t946;
  const double _t2926 = _t59*_t770;
  const double _t2927 = _t113*_t770;
  const double _t2929 = _t127*_t2725;
  const double _t2930 = _t1505*_t799;
  const double _t2931 = _t279*_t345;
  const double _t2932 = _t129*_t2728;
  const double _t2933 = _t147*_t767;
  const double _t2934 = _t200*_t344;
  const double _t2935 = _t352*_t808;
  const double _t2936 = _t350*_t41;
  const double _t2937 = _t2936*_t360;
  const double _t2938 = _t585*_t808;
  const double _t2940 = _t1505*_t200;
  const double _t2943 = _t216*_t775;
  const double _t2944 = _t360*_t774;
  const double _t2945 = _t363*_t944;
  const double _t2946 = _t129*_t774;
  const double _t2947 = _t293*_t775;
  const double _t2948 = _t1218*_t766;
  const double _t2949 = _t296*_t775;
  const double _t2950 = _t290*_t944;
  const double _t2951 = _t58*_t780*na;
  const double _t2952 = _t1071*_t216;
  const double _t2953 = _t1189*_t58;
  const double _t2954 = _t1189*_t25;
  const double _t2955 = _t2954*nb;
  const double _t2956 = _t1074*_t947;
  const double _t2957 = _t290*_t351;
  const double _t2958 = _t1076*_t947;
  const double _t2959 = _t1074*_t772;
  const double _t2960 = _t1076*_t772;
  const double _t2962 = _t1079*_t2961;
  const double _t2964 = _t25*_t363;
  const double _t2966 = _hc4[1]*_t365;
  const double _t2967 = _t1057*_t66;
  const double _t2968 = _t110*_t777;
  const double _t2970 = _t1071*_t775;
  const double _t2971 = _t1519*_t978;
  const double _t2972 = _t279*_t58*_t776;
  const double _t2973 = _t776*_t955;
  const double _t2975 = _t280*_t776;
  const double _t2976 = _t776*_t956;
  const double _t2977 = _t1075*_t766;
  const double _t2978 = _t129*_t2779;
  const double _t2979 = _t40*_t954;
  const double _t2980 = _t130*_t293;
  const double _t2981 = _t59*_t775;
  const double _t2982 = _t766*_t784;
  const double _t2983 = _t59*_t776;
  const double _t2984 = _t2983*_t40;
  const double _t2985 = _t776*_t959;
  const double _t2986 = _t25*(-_t2800*_t48 - _t2801 - _t335);
  const double _t2987 = _t116*_t2805;
  const double _t2988 = _hc8[55]*_t1066 + _t305;
  const double _t2989 = _hc7[9]*_t1067 - _t286;
  const double _t2990 = _t281 + _t285*(-_t1067*_t284 + _t2767);
  const double _t2991 = _t776*(_hc7[5]*(-_t1066*_t230 + _t2988*_t961 + _t307) + _t2989*_t962 + _t2990);
  const double _t2992 = _hc4[3]*_t1093;
  const double _t2993 = _t1520*_t2552;
  const double _t2994 = _t337*_t58;
  const double _t2995 = _hc4[1]*na;
  const double _t2996 = _t2552*_t2995;
  const double _t2997 = _t1071*_t1187;
  const double _t2998 = _t946*na;
  const double _t2999 = _t351*_t784;
  const double _t3000 = _t200*_t785;
  const double _t3001 = _t1172*_t947;
  const double _t3002 = _t1172*_t772;
  const double _t3004 = _t1519*_t3003;
  const double _t3005 = _t2779*_t59;
  const double _t3006 = _hc4[1]*_t3003;
  const double _t3010 = _t2803*_t359;
  const double _t3012 = _t2968*_t66;
  const double _t3013 = _t2802*_t66;
  const double _t3014 = _t110*_t365;
  const double _t3015 = _t2805*_t66;
  const double _t3016 = _t357*_t369*_t47*_t7;
  const double _t3017 = _t111*_t954;
  const double _t3018 = _t2987*_t776;
  const double _t3019 = _t2992*_t776;
  const double _t3020 = _t947*na;
  const double _t3021 = _t1095*_t2779;
  const double _t3022 = _t772*na;
  const double _t3024 = _hc4[2]*_t66;
  const double _t3025 = _t3024*_t777;
  const double _t3026 = _hc4[2]*_t2807;
  const double _t3027 = _t1092*_t368;
  const double _t3028 = _t110*_t3027;
  const double _t3029 = _t211*_t337;
  const double _t3030 = _t341*_t58;
  const double _t3031 = _t340*_t541;
  const double _t3033 = _t127*_t199*_t216;
  const double _t3034 = _t100*_t199;
  const double _t3035 = _t363*_t776;
  const double _t3036 = _t200*_t776;
  const double _t3037 = _t129*_t216;
  const double _t3038 = -0.48e2*_hc4[1]*_hc7[0]*_t100*_t116*_t40*_t48*_t58*na*nb - 0.48e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*nb - 0.48e2*_hc4[1]*_hc7[0]*_t127*_t40*_t48*_t58*_t66*na*nb - 0.48e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na - 0.48e2*_hc4[1]*_t104*_t116*_t36*_t40*_t48*_t58*na*nb - 0.48e2*_hc4[1]*_t130*_t36*_t40*_t48*_t58*_t66*na*nb - 0.48e2*_hc4[2]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*_t66*na*nb - 0.12e2*_hc7[0]*_t100*_t199*_t26*_t41*na - 0.72e2*_hc7[0]*_t100*_t25*_t28*_t41*na - 0.12e2*_hc7[0]*_t127*_t199*_t26*_t41*nb - 0.72e2*_hc7[0]*_t127*_t25*_t28*_t41*nb - 0.12e2*_hc7[0]*_t199*_t26*_t336*_t41*na*nb - 0.12e2*_hc7[0]*_t199*_t26*_t36*_t41 - 0.72e2*_hc7[0]*_t25*_t28*_t336*_t41*na*nb - 0.72e2*_hc7[0]*_t25*_t28*_t36*_t41 - 0.12e2*_t100*_t130*_t199*_t26*_t41*na*nb - 0.72e2*_t100*_t130*_t25*_t28*_t41*na*nb - 0.12e2*_t104*_t127*_t199*_t26*_t41*na*nb - 0.72e2*_t104*_t127*_t25*_t28*_t41*na*nb - 0.12e2*_t104*_t199*_t26*_t36*_t41*na - 0.72e2*_t104*_t25*_t28*_t36*_t41*na + _t1055*_t808 + _t1074*_t3036 + _t1076*_t3036 + _t114*_t811 + _t1172*_t3036 - 0.12e2*_t130*_t199*_t26*_t36*_t41*nb - 0.72e2*_t130*_t25*_t28*_t36*_t41*nb + _t133*_t3032 - 0.12e2*_t199*_t26*_t350*_t36*_t41*na*nb + _t200*_t2945 + _t200*_t2993 + _t212*_t808 - 0.72e2*_t25*_t28*_t350*_t36*_t41*na*nb + _t2899*_t354 + _t2899*_t373 + _t2938*_t351 + _t3029*_t808 + _t3030*_t976 + _t3031*_t808 + _t3032*_t360*_t363 + _t3033*_t776 + _t3034*_t3035 + _t3037*_t811 + _t366*_t812 + _t367*_t812 + _t370*_t812 + _t775*_t809 + _t805;
  const double _t3039 = 0.144e3*_t186;
  const double _t3040 = _t213*_t360;
  const double _t3042 = _t129*_t775;
  const double _t3043 = _t1069*_t290;
  const double _t3045 = _t1174*_t228;
  const double _t3046 = _t1099*_t808;
  const double _t3047 = _t342*_t808;
  const double _t3048 = _t346*_t808;
  const double _t3049 = _t1100*_t808;
  const double _t3050 = -0.48e2*_hc4[1]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*na*nb - 0.48e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*nb - 0.48e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t48*_t66*na*nb - 0.48e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*na - 0.48e2*_hc4[1]*_t104*_t116*_t25*_t36*_t40*_t48*na*nb - 0.48e2*_hc4[1]*_t130*_t25*_t36*_t40*_t48*_t66*na*nb - 0.48e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*_t66*na*nb - 0.24e2*_hc7[0]*_t100*_t26*_t41*_t58*na - 0.24e2*_hc7[0]*_t127*_t26*_t41*_t58*nb - 0.24e2*_hc7[0]*_t26*_t336*_t41*_t58*na*nb - 0.24e2*_hc7[0]*_t26*_t36*_t41*_t58 - 0.24e2*_t100*_t130*_t26*_t41*_t58*na*nb - 0.24e2*_t104*_t127*_t26*_t41*_t58*na*nb - 0.24e2*_t104*_t26*_t36*_t41*_t58*na + _t1102*_t3003 + _t1180*nb + _t1182*nb + _t1188*_t216 + _t1192*_t216 + _t1228 - 0.24e2*_t130*_t26*_t36*_t41*_t58*nb - 0.24e2*_t26*_t350*_t36*_t41*_t58*na*nb + _t2816 + _t2959*na + _t2960*na + _t3002*na + _t3046*nb + _t3047*nb + _t3048*nb + _t3049*nb + _t363*_t783 + _t759*na + _t761*na + _t971;
  const double _t3051 = _hc9[58]*_t375;
  const double _t3052 = _hc9[67]*_t398;
  const double _t3053 = _t3051 + _t3052;
  const double _t3054 = _hc9[56]*tb;
  const double _t3055 = _hc8[65]*_t375 - _t116*_t2822 + _t116*_t2823 + _t3054*_t377;
  const double _t3056 = _hc8[35]*_t2552 + _t2570;
  const double _t3057 = _t1117*_t228 + _t1120*_t2561 - _t232*_t820 - _t232*_t94 - _t2560*(-_hc9[39]*_t820 - _hc9[39]*_t94 + 0.4e1*_hc9[58]*_t116*_t48*_t7 + _t3053*_t66) + _t2824*_t306 + _t3056 + _t66*(-_hc8[55]*_t820 - _hc8[55]*_t94 - _t2560*_t3053 + _t3055*_t66 + 0.4e1*_t48*_t7*_t984) + _t966*_t985;
  const double _t3058 = _hc3[9]*_t1122;
  const double _t3059 = _hc3[12]*_t380;
  const double _t3060 = _t120*_t2836 + _t2837 + _t3059;
  const double _t3061 = _hc3[10]*_t380;
  const double _t3062 = _t120*_t2830 + _t2833 + _t3061;
  const double _t3063 = _t2584 - _t3062*_t57 + _t930*_t988;
  const double _t3064 = _t2573 - _t57*(_hc3[7]*_t380 + _t120*_t2832 + _t2840) + _t930*_t989;
  const double _t3065 = _hc1[5]*_t2552;
  const double _t3066 = _hc0[5]*_t2552;
  const double _t3067 = _hc11[10]*_t375;
  const double _t3068 = _t116*_t2843 + _t2847 + _t3067;
  const double _t3069 = _t3068*_t77;
  const double _t3070 = _hc0[22]*_t375 + _t116*_t2844 + _t2850;
  const double _t3071 = _t3070*_t53;
  const double _t3072 = _hc0[12]*_t375 + _t116*_t2842 + _t2845;
  const double _t3073 = _t315*_t790;
  const double _t3074 = _hc11[20]*_t375;
  const double _t3075 = _t116*_t2846 + _t2854 + _t3074;
  const double _t3076 = _t3075*_t53;
  const double _t3077 = _t3075*_t77;
  const double _t3078 = _t53*(_hc0[28]*_t375 + _t116*_t2849 + _t2857);
  const double _t3079 = _hc1[10]*_t383 + _hc1[12]*_t375 + _t116*_t2866 + _t123*_t2869 + _t2870;
  const double _t3080 = _hc1[10]*_t375;
  const double _t3081 = _hc1[7]*_t383;
  const double _t3082 = _t116*_t2869 + _t123*_t2874 + _t2875 + _t3080 + _t3081;
  const double _t3083 = 0.2e1*_t318;
  const double _t3084 = _hc1[20]*_t383 + _hc1[22]*_t375 + _t116*_t2859 + _t123*_t2862 + _t2864;
  const double _t3085 = _t2653 - _t3084*_t53 + _t855*_t997;
  const double _t3086 = _hc1[2]*_t1135;
  const double _t3087 = _hc1[3]*_t383;
  const double _t3088 = _hc1[7]*_t375;
  const double _t3089 = _t116*_t2874 + _t123*_t2890 + _t2891 + _t3087 + _t3088;
  const double _t3090 = _hc1[17]*_t383;
  const double _t3091 = _hc1[20]*_t375;
  const double _t3092 = _t116*_t2862 + _t123*_t2881 + _t2885 + _t3090 + _t3091;
  const double _t3093 = _t1000*_t855 + _t2668 - _t3092*_t53;
  const double _t3094 = _t1001*_t855 + _t2628 - _t53*(_hc1[26]*_t383 + _hc1[28]*_t375 + _t116*_t2863 + _t123*_t2884 + _t2895);
  const double _t3096 = _t188*_t763;
  const double _t3097 = _t393*_t558;
  const double _t3098 = _t1033*_t394;
  const double _t3101 = _t801*nb;
  const double _t3102 = _hc7[9]*_t1122;
  const double _t3103 = _hc7[12]*_t380;
  const double _t3104 = _t120*_t2918 + _t2919 + _t3103;
  const double _t3105 = _hc7[10]*_t380;
  const double _t3106 = _t120*_t2912 + _t2915 + _t3105;
  const double _t3107 = _t1043*_t930 + _t2717 - _t3106*_t57;
  const double _t3108 = _t1044*_t930 + _t2706 - _t57*(_hc7[7]*_t380 + _t120*_t2914 + _t2921);
  const double _t3109 = _t1766*_t216;
  const double _t3110 = _t1647*_t363;
  const double _t3111 = _t1145*_t206;
  const double _t3112 = _t211*_t390;
  const double _t3113 = _t188*_t352;
  const double _t3114 = _t188*_t393;
  const double _t3115 = _t188*_t585;
  const double _t3117 = _t3116*_t356;
  const double _t3119 = _t350*na;
  const double _t3120 = _t1033*_t1505;
  const double _t3121 = _t338*_t344;
  const double _t3124 = _t173*_t216;
  const double _t3125 = _t1160*_t963;
  const double _t3126 = _t1646*_t3118;
  const double _t3127 = _t340*_t363;
  const double _t3128 = _t1646*_t337;
  const double _t3129 = _t3128*_t363;
  const double _t3130 = _t338*_t742;
  const double _t3131 = _hc4[1]*_t3116;
  const double _t3132 = _t1078*_t3131;
  const double _t3133 = _t3131*_t777;
  const double _t3134 = _t1165*_t3131;
  const double _t3135 = _t3131*na;
  const double _t3136 = _t3131*nb;
  const double _t3139 = _t110*_t955;
  const double _t3140 = _t110*_t1156;
  const double _t3141 = _t1063*_t1155;
  const double _t3142 = _t110*_t959;
  const double _t3143 = _t25*(_t2762*_t48 + _t389);
  const double _t3144 = _t110*_t1161;
  const double _t3146 = _hc7[5]*(_hc8[35]*_t3145 + _t1066*_t2988 - _t1066*_t304 + _t379) + _t1067*_t2989 + _t2990;
  const double _t3147 = _t1070*_t296;
  const double _t3148 = _t1070*_t1160;
  const double _t3149 = _t1145*_t25;
  const double _t3150 = _t215*_t216;
  const double _t3151 = _t390*_t58;
  const double _t3153 = _t216*_t3152;
  const double _t3154 = _t215*_t363;
  const double _t3156 = _t3155*_t363;
  const double _t3158 = _t393*_t784;
  const double _t3159 = _t215*_t956;
  const double _t3160 = _t1164*_t215;
  const double _t3161 = _t1075*_t395;
  const double _t3162 = _t2980*_t40;
  const double _t3163 = _t1155*_t2779;
  const double _t3164 = _t1069*_t40;
  const double _t3165 = _t3125*_t40;
  const double _t3166 = _t3118*_t58*_t742;
  const double _t3167 = _t2752*_t363;
  const double _t3168 = _t3128*na;
  const double _t3169 = _t1075*_t351;
  const double _t3170 = _t2752*_t338;
  const double _t3171 = _t2732*_t742;
  const double _t3172 = _t200*_t2752;
  const double _t3173 = _t1071*na;
  const double _t3174 = _t111*_t3131;
  const double _t3175 = _t147*_t3174;
  const double _t3176 = _t2732*nb;
  const double _t3177 = _t130*_t40;
  const double _t3178 = _t147*_t3131;
  const double _t3179 = _t3177*_t59;
  const double _t3180 = _t147*_t369;
  const double _t3183 = _t129*_t363;
  const double _t3185 = _t1092*_t398;
  const double _t3186 = _t110*_t3185;
  const double _t3187 = _t3024*_t375;
  const double _t3188 = _t111*_t395;
  const double _t3190 = _t215*_t2987;
  const double _t3191 = _t215*_t777;
  const double _t3192 = _hc4[3]*_t1170;
  const double _t3193 = _t1068*_t290;
  const double _t3194 = _t147*_t1766;
  const double _t3195 = _t1095*_t3177;
  const double _t3196 = _t1095*_t290;
  const double _t3197 = _t3196*_t742;
  const double _t3198 = _t1165*_t3024;
  const double _t3199 = _hc4[2]*_t116;
  const double _t3200 = _t3182*_t3199;
  const double _t3202 = _t3199*_t3201;
  const double _t3203 = _t3024*_t365;
  const double _t3204 = _t2686*_t3008*_t356*na + _t2814;
  const double _t3206 = _t1160*_t964;
  const double _t3208 = _t3207*_t59;
  const double _t3209 = _hc9[36]*tb;
  const double _t3211 = _hc9[56]*_t375;
  const double _t3212 = _hc9[66]*_t398 + _t3211;
  const double _t3213 = _hc8[55]*_t1195 + _t116*_t3055 - _t1200*_t3209 + _t1205*_t984 - _t2821*_t3212 + _t3054*_t3210;
  const double _t3216 = _hc9[39]*_t1195;
  const double _t3218 = _hc8[35]*_t1037 + _t1117*_t3215 - _t2560*(_t116*_t3053 + _t3051*_t3217 + _t3216) + _t3056 - _t306*_t3214 - _t306*_t818 + _t3213*_t66;
  const double _t3219 = _hc3[9]*_t1202;
  const double _t3220 = _t120*_t3060 + _t1203*_t993 + _t3063 + _t3219;
  const double _t3221 = 0.3e1*_t1122;
  const double _t3222 = 0.3e1*_t308;
  const double _t3223 = _t1126*_t2549 + _t2546 - _t2705*_t310 - _t57*(_hc3[6]*_t1202 + _t120*_t3062 + _t1203*_t988 + _t3064);
  const double _t3224 = _hc0[9]*_t1195 + _t1016*_t1205 + _t1018*_t1206 + _t1019*_t855 + _t116*_t3072 + _t2611 - _t3069 - _t3071;
  const double _t3225 = _hc11[6]*_t1195;
  const double _t3226 = _t1130*_t2621 + _t1132*_t2593 - _t2592*_t316 + _t2627 - 0.280e3 / 0.9e1*_t3073 - _t53*(_hc0[19]*_t1195 + _t1019*_t1205 + _t1023*_t1206 + _t1026*_t855 + _t116*_t3070 + _t2626 - _t3077 - _t3078) - _t77*(_t1018*_t1205 + _t1023*_t855 + _t116*_t3068 + _t2614 - _t3076 + _t3225);
  const double _t3227 = 0.2e1*_t383;
  const double _t3228 = _hc1[6]*_t1207 + _hc1[9]*_t1195 + _t1004*_t1205 + _t1007*_t3227 + _t116*_t3079 + _t123*_t3082 + _t3085;
  const double _t3229 = _hc1[2]*_t1207;
  const double _t3230 = _hc1[6]*_t1195;
  const double _t3231 = _t1007*_t1205 + _t1013*_t3227 + _t116*_t3082 + _t123*_t3089 + _t3093 + _t3229 + _t3230;
  const double _t3232 = 0.3e1*_t322;
  const double _t3233 = 0.3e1*_t1139;
  const double _t3234 = _t1141*_t2593 + _t2591 - _t2592*_t323 - _t53*(_hc1[16]*_t1207 + _hc1[19]*_t1195 + _t1000*_t3227 + _t116*_t3084 + _t1205*_t997 + _t123*_t3092 + _t3094);
  const double _t3235 = _t392*na;
  const double _t3236 = _hc7[9]*_t1202;
  const double _t3237 = _t1048*_t1203 + _t120*_t3104 + _t3107 + _t3236;
  const double _t3238 = _t1148*_t2549 + _t2704 - _t2705*_t348 - _t57*(_hc7[6]*_t1202 + _t1043*_t1203 + _t120*_t3106 + _t3108);
  const double _t3239 = _t1209*_t206;
  const double _t3240 = _t2954*_t363;
  const double _t3241 = _t345*_t390;
  const double _t3242 = _t392*_t41;
  const double _t3243 = _t129*_t3242;
  const double _t3244 = _t129*_t808;
  const double _t3245 = _t1074*_t1211;
  const double _t3246 = _t1076*_t1211;
  const double _t3249 = _t1195*_t1519;
  const double _t3251 = _t1174*_t355;
  const double _t3252 = _hc4[3]*_t1214;
  const double _t3253 = _t111*_t362;
  const double _t3254 = _t216*_t776;
  const double _t3255 = _t1156*_t776;
  const double _t3256 = _t391*_t776;
  const double _t3257 = _t1218*_t776;
  const double _t3258 = _t1155*_t130;
  const double _t3259 = _t1219*_t59;
  const double _t3260 = _t1155*_t776;
  const double _t3261 = _t1161*_t776;
  const double _t3262 = _t1160*_t290;
  const double _t3263 = _t1187*_t363;
  const double _t3264 = _t1190*_t1518;
  const double _t3265 = _t1164*_t200;
  const double _t3266 = _t129*_t3177;
  const double _t3267 = _t3199*_t3253;
  const double _t3268 = _t2968*_t3199;
  const double _t3269 = _t3199*_t375;
  const double _t3270 = _t110*_t291;
  const double _t3271 = _t1225*_t3199;
  const double _t3273 = _t3192*_t776;
  const double _t3274 = _t3003*_t3199;
  const double _t3276 = _t2776*_t338;
  const double _t3280 = _hc9[36]*_t1195;
  const double _t3282 = _hc8[35]*_t3277 + (0.12320e5 / 0.81e2)*_hc9[1]*_t3281*tb + _t1117*_t3279 - 0.880e3 / 0.9e1*_t116*_t1199*_t3209 + _t116*_t3213 + (0.80e2 / 0.3e1)*_t1197*_t376*tb + _t2570 - _t2821*(_t116*_t3212 + _t3211*_t3217 + _t3280) + _t306*_t3278;
  const double _t3283 = 0.3e1*_t1202;
  const double _t3284 = 0.3e1*_t380;
  const double _t3286 = _t128*_t3275;
  const double _t3287 = _t2734*_t3235;
  const double _t3288 = _t2785*_t338;
  const double _t3289 = _t1164*_t2785;
  const double _t3290 = _t3289*_t59;
  const double _t3292 = _t1195*_t1520;
  const double _t3293 = _t1174*_t755;
  const double _t3294 = _t111*_t3252;
  const double _t3295 = _t1156*_t975;
  const double _t3296 = _t1155*_t290;
  const double _t3297 = _t3296*_t771;
  const double _t3298 = _t1161*_t975;
  const double _t3299 = _t1075*_t129;
  const double _t3300 = _t1155*_t3275;
  const double _t3301 = _t2735*_t3235;
  const double _t3302 = _t1075*_t59;
  const double _t3303 = _t1155*_t3177;
  const double _t3304 = _t1222*_t40;
  const double _t3305 = _t1164*nb;
  const double _t3306 = _t111*_t3194;
  const double _t3307 = _t111*_t1113;
  const double _t3308 = _t2752*_t365;
  const double _t3309 = _t2680*na;
  const double _t3311 = _t1174*_t2752;
  const double _t3312 = _hc3[14]*_t155;
  const double _t3313 = _hc3[13]*_t145 + (0.1e1 / 0.2e1)*_t3312;
  const double _t3314 = _hc3[13]*_t155;
  const double _t3315 = _hc3[11]*_t145 + (0.1e1 / 0.2e1)*_t3314;
  const double _t3316 = _hc3[10]*_t417 - _hc3[12]*_t434 + _t3315*_t57;
  const double _t3317 = _hc3[10]*_t434;
  const double _t3318 = _hc3[11]*_t155;
  const double _t3319 = _hc3[8]*_t145 + (0.1e1 / 0.2e1)*_t3318;
  const double _t3320 = -_hc3[7]*_t417 + _t3317 - _t3319*_t57;
  const double _t3321 = _t3315*_t73 + _t3320;
  const double _t3322 = _hc3[9]*_t1279;
  const double _t3323 = _hc3[6]*_t1235 + _t1271*_t197 + _t3322;
  const double _t3324 = _t1279*_t225;
  const double _t3325 = _hc3[8]*_t155;
  const double _t3326 = _hc3[4]*_t145 + (0.1e1 / 0.2e1)*_t3325;
  const double _t3327 = _hc3[3]*_t417 - _hc3[7]*_t434 + _t3326*_t57;
  const double _t3328 = _hc3[2]*_t1235 + _hc3[6]*_t1279 + _t1275*_t197;
  const double _t3329 = _t1350*_t223;
  const double _t3331 = -_t140*_t3330 - 0.476e3 / 0.27e2*_t835;
  const double _t3333 = _hc3[5]*_t3331 - _t2572*_t437 - _t3332*_t435;
  const double _t3334 = _t236*_t443;
  const double _t3335 = -0.7e1 / 0.27e2*_t3334;
  const double _t3336 = _t137*_t2669;
  const double _t3337 = _t137*_t2676;
  const double _t3338 = _hc11[10]*_t1304 + _hc11[23]*_t1301;
  const double _t3339 = _t143*_t2601;
  const double _t3340 = _hc11[20]*_t1304 + _hc11[29]*_t1301;
  const double _t3341 = (0.1e1 / 0.2e1)*_hc11[23]*_t10*_t135*_t66 - _t3340;
  const double _t3343 = _t1278*_t1300 + _t1405*_t3342;
  const double _t3344 = _t135*_t256;
  const double _t3345 = _t238*_t3344;
  const double _t3346 = _t143*_t2615;
  const double _t3347 = _t143*_t2617;
  const double _t3348 = _hc11[26]*_t1304 + _hc11[32]*_t1301;
  const double _t3349 = _t1278*_t447 + _t1410*_t3342;
  const double _t3350 = _t136*_t3330;
  const double _t3351 = _t236*_t448;
  const double _t3352 = (0.7e1 / 0.27e2)*_t3351;
  const double _t3353 = -_t3350 - _t3352;
  const double _t3354 = _t442*_t479;
  const double _t3355 = _hc1[26]*_t3354;
  const double _t3356 = _t137*_t2646;
  const double _t3357 = -_hc1[32]*_t1285;
  const double _t3358 = _t137*_t2634;
  const double _t3359 = _t137*_t2635;
  const double _t3360 = -_hc1[29]*_t1285;
  const double _t3361 = _t137*_t2641;
  const double _t3362 = _t137*_t2642;
  const double _t3363 = _hc1[20]*_t450 + _t3360 + (0.1e1 / 0.2e1)*_t3361 + (0.1e1 / 0.2e1)*_t3362;
  const double _t3364 = -_hc1[27]*_t1285;
  const double _t3365 = _t137*_t2648;
  const double _t3366 = _t137*_t2649;
  const double _t3367 = _hc1[17]*_t450;
  const double _t3368 = _t3364 + (0.1e1 / 0.2e1)*_t3365 + (0.1e1 / 0.2e1)*_t3366 + _t3367;
  const double _t3369 = _t137*_t2651;
  const double _t3370 = _hc1[20]*_t3354;
  const double _t3371 = _t137*_t2661;
  const double _t3372 = -_hc1[23]*_t1285;
  const double _t3373 = _t137*_t2657;
  const double _t3374 = _t137*_t2658;
  const double _t3375 = -_hc1[21]*_t1285;
  const double _t3376 = _t137*_t2663;
  const double _t3377 = _t137*_t2664;
  const double _t3378 = _hc1[7]*_t450;
  const double _t3379 = _t3375 + (0.1e1 / 0.2e1)*_t3376 + (0.1e1 / 0.2e1)*_t3377 + _t3378;
  const double _t3380 = _t137*_t2666;
  const double _t3381 = _hc1[17]*_t3354;
  const double _t3382 = _t137*_t2671;
  const double _t3383 = -_hc1[18]*_t1285;
  const double _t3384 = _t137*_t2673;
  const double _t3385 = _t137*_t2674;
  const double _t3386 = _hc1[3]*_t450;
  const double _t3387 = _t137*_t2675;
  const double _t3388 = _hc1[2]*_t1309;
  const double _t3389 = _t2899*_t421;
  const double _t3390 = _t105*_t2899;
  const double _t3391 = _hc7[14]*_t155;
  const double _t3392 = _hc7[13]*_t145 + (0.1e1 / 0.2e1)*_t3391;
  const double _t3393 = _hc7[13]*_t155;
  const double _t3394 = _hc7[11]*_t145 + (0.1e1 / 0.2e1)*_t3393;
  const double _t3395 = _hc7[10]*_t417 - _hc7[12]*_t434 + _t3394*_t57;
  const double _t3396 = _hc7[10]*_t434;
  const double _t3397 = _hc7[11]*_t155;
  const double _t3398 = _hc7[8]*_t145 + (0.1e1 / 0.2e1)*_t3397;
  const double _t3399 = -_hc7[7]*_t417 + _t3396 - _t3398*_t57;
  const double _t3400 = _t3394*_t73 + _t3399;
  const double _t3401 = _hc7[9]*_t1279;
  const double _t3402 = _hc7[6]*_t1235 + _t1319*_t197 + _t3401;
  const double _t3403 = _t1279*_t287;
  const double _t3404 = _hc7[8]*_t155;
  const double _t3405 = _hc7[4]*_t145 + (0.1e1 / 0.2e1)*_t3404;
  const double _t3406 = _hc7[3]*_t417 - _hc7[7]*_t434 + _t3405*_t57;
  const double _t3407 = _hc7[2]*_t1235 + _hc7[6]*_t1279 + _t1323*_t197;
  const double _t3408 = _t1350*_t283;
  const double _t3410 = -_hc7[1]*_t3409 + _hc7[5]*_t3331 - _t2572*_t460;
  const double _t3411 = _t2928*_t421;
  const double _t3413 = _t2899*_t360;
  const double _t3414 = _t340*_t976;
  const double _t3415 = _t157*_t2950;
  const double _t3416 = _t216*_t771;
  const double _t3417 = _t1261*_t947;
  const double _t3418 = _t771*_t956;
  const double _t3419 = _t1261*_t772;
  const double _t3420 = _hc4[1]*_t1328;
  const double _t3421 = _t1360*_t468;
  const double _t3422 = _t1360*_t213;
  const double _t3423 = _t1242*_t36;
  const double _t3424 = _t419*_t776;
  const double _t3425 = _t157*_t293;
  const double _t3426 = _t290*_t2947;
  const double _t3427 = _t157*_t296;
  const double _t3428 = _hc7[2]*_t144;
  const double _t3429 = _hc7[5]*_t434 + _t285*(-0.1e1 / 0.54e2*_t3428 - 0.1e1 / 0.9e1*_t459) - _t458;
  const double _t3430 = _t3429 + _t457*_t962;
  const double _t3431 = _t2770*_t776;
  const double _t3432 = _t216*_t418;
  const double _t3434 = _t1256*_t784;
  const double _t3435 = _t419*_t975;
  const double _t3436 = _t3022*_t784;
  const double _t3437 = _t1373*_t42*_t83;
  const double _t3438 = _t2730*_t41;
  const double _t3439 = _t1376*_t3438;
  const double _t3440 = _t1360*_t1373;
  const double _t3441 = _t470*nb;
  const double _t3442 = _t100*_t466;
  const double _t3443 = _t3442*_t83;
  const double _t3444 = _t216*_t3443;
  const double _t3445 = _t470*_t83;
  const double _t3446 = _t1332*_t466;
  const double _t3447 = _t147*_t3442;
  const double _t3448 = _t147*_t470;
  const double _t3449 = _t1248*_t2795;
  const double _t3450 = _t1509*_t216;
  const double _t3451 = _t2803*_t474;
  const double _t3452 = _t1233*_t236;
  const double _t3455 = _hc5[10]*_t412;
  const double _t3457 = -_hc5[11]*_t1238 - _hc5[7]*_t417 - _hc5[8]*_t1236;
  const double _t3458 = _hc5[7]*_t412;
  const double _t3459 = _hc5[8]*_t135;
  const double _t3460 = _t3459*_t412;
  const double _t3461 = _t1797*_t22;
  const double _t3462 = _t151*_t2928;
  const double _t3463 = _t151*nb;
  const double _t3464 = _t149*_t1522;
  const double _t3465 = -0.4e1*_hc7[0]*_t26*_t36*_t41*na*nb*(-_hc5[1]*_t3409 + (0.28e2 / 0.27e2)*_t12*_t1241*_t150*_t20*_t21 + (0.4e1 / 0.9e1)*_t1239*_t2*_t3*_t54 + (0.14e2 / 0.27e2)*_t135*_t150*_t191*_t20*_t21 - 0.35e2 / 0.81e2*_t1811 - 0.7e1 / 0.54e2*_t3452 - _t417*_t796 - _t53*(_hc5[6]*_t1235 + _hc5[7]*_t3454 + _t3455*_t3456 - _t3457*_t57 - _t417*_t793 - _t53*(-_hc5[10]*_t417 - _hc5[11]*_t1236 - _hc5[13]*_t1238)) - _t57*(_hc5[2]*_t1235 + _hc5[3]*_t3454 + _t3456*_t3458 - _t3457*_t53 - _t417*_t795 - _t57*(-_hc5[4]*_t1236 - 0.1e1 / 0.24e2*_t192*_t3460 - _t3461*_t416))) - 0.72e2*_hc7[0]*_t28*_t36*_t41*_t418*na*nb + _t1242*_t3462 + _t1245*_t2941 - 0.4e1*_t157*_t26*_t36*_t41*_t797*na*nb - 0.72e2*_t157*_t28*_t36*_t41*_t58*na*nb + _t200*_t3411 + _t3463*_t3464*_t47;
  const double _t3466 = 0.6e1*_t74;
  const double _t3467 = 0.6e1*_t80;
  const double _t3468 = _t105*_t771;
  const double _t3469 = _t421*_t775;
  const double _t3470 = _t3469*nb;
  const double _t3471 = _t973*nb;
  const double _t3472 = _t42*_t781;
  const double _t3473 = _t41*_t946;
  const double _t3474 = _t974*nb;
  const double _t3475 = _t585*_t770;
  const double _t3476 = _t956*_t975;
  const double _t3477 = _t1328*_t776;
  const double _t3478 = _t466*_t83;
  const double _t3479 = _t1360*_t1505;
  const double _t3480 = _t1376*na;
  const double _t3481 = _t1360*_t216;
  const double _t3482 = _t1229*_t808;
  const double _t3483 = _t1231*_t808;
  const double _t3484 = _t151*_t775;
  const double _t3485 = _t1242*_t3484*nb + _t1245*_t811*nb + _t1249*_t2795 + _t200*_t3469*nb - _t3482*nb - _t3483*nb;
  const double _t3486 = _t1*((0.1e1 / 0.2e1)*_hc11[1]*_hc1[1]*_t10*_t135*_t853 + _hc1[0]*(_t1273*_t817 + _t1277*_t930 + 0.2e1*_t3324 + _t3329 + _t3333 - _t417*_t847 + _t430*_t840 + _t434*_t852 - _t57*(_t1271*_t241 + _t3321*_t73 + _t3328 - _t417*_t843 + _t434*_t846 - _t57*(_t3319*_t73 - _t3327)) + _t73*(_t1269*_t241 - _t3321*_t57 + _t3323 - _t417*_t846 + _t434*_t850 + _t73*(_t3313*_t73 - _t3316))) + _hc3[0]*(_hc1[1]*(_t1303*_t856 - _t1304*_t898 + _t1307*_t855 + _t3345 + (0.1e1 / 0.2e1)*_t3346 + _t3353 - _t53*(-_t1304*_t897 + _t3341*_t66 + (0.1e1 / 0.2e1)*_t3347 + _t3349 - _t53*((0.1e1 / 0.2e1)*_hc11[29]*_t10*_t135*_t66 - _t3348)) + _t66*(-_t1304*_t888 + (0.1e1 / 0.2e1)*_t3339 - _t3341*_t53 + _t3343 + _t66*((0.1e1 / 0.2e1)*_hc11[13]*_t10*_t135*_t66 - _t3338))) + _t1289*_t855 + _t1293*_t856 + _t1298*_t857 + _t1309*_t2893 + _t3335 + (0.1e1 / 0.2e1)*_t3336 + (0.1e1 / 0.2e1)*_t3337 + _t450*_t883 - _t53*(_hc1[16]*_t1309 + _t3355 + (0.1e1 / 0.2e1)*_t3356 + _t3363*_t66 + _t3368*_t79 + (0.1e1 / 0.2e1)*_t3369 + _t450*_t866 - _t53*(_hc1[26]*_t450 + _t3357 + (0.1e1 / 0.2e1)*_t3358 + (0.1e1 / 0.2e1)*_t3359)) + _t66*(_hc1[6]*_t1309 - _t3363*_t53 + _t3370 + (0.1e1 / 0.2e1)*_t3371 + _t3379*_t79 + (0.1e1 / 0.2e1)*_t3380 + _t450*_t874 + _t66*(_hc1[10]*_t450 + _t3372 + (0.1e1 / 0.2e1)*_t3373 + (0.1e1 / 0.2e1)*_t3374)) + _t79*(-_t3368*_t53 + _t3379*_t66 + _t3381 + (0.1e1 / 0.2e1)*_t3382 + (0.1e1 / 0.2e1)*_t3387 + _t3388 + _t450*_t881 + _t79*(_t3383 + (0.1e1 / 0.2e1)*_t3384 + (0.1e1 / 0.2e1)*_t3385 + _t3386))) + 0.4e1*_hc4[1]*_hc5[1]*_hc7[0]*_t100*_t135*_t20*_t21*_t40*_t425*_t66*na*nb + 0.2e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t228*_t36*_t40*_t425*na*nb + 0.4e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t40*_t425*_t66*nb + 0.4e1*_hc4[1]*_hc5[1]*_t104*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t36*_t40*_t418*_t48*_t66*na*nb + 0.48e2*_hc4[1]*_t100*_t157*_t25*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[1]*_t157*_t228*_t25*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t157*_t25*_t36*_t40*_t48*_t66*nb + 0.48e2*_hc4[1]*_t157*_t36*_t40*_t48*_t58*_t66*na*nb + 0.48e2*_hc4[1]*_t25*_t36*_t40*_t462*_t48*_t66*na*nb + 0.2e1*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t295*_t36*_t40*_t425*na*nb + 0.24e2*_hc4[2]*_t157*_t25*_t295*_t36*_t40*_t48*na*nb + 0.6e1*_hc5[1]*_hc7[0]*_t100*_t1247*_t135*_t20*_t21*_t41*na*nb + 0.6e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*nb + _hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t279*_t41*nb + (0.1e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t41*_t928*na*nb + 0.2e1*_hc5[1]*_t100*_t104*_t135*_t150*_t20*_t21*_t41*nb + _hc5[1]*_t100*_t135*_t150*_t20*_t21*_t288*_t41*na*nb + 0.6e1*_hc5[1]*_t104*_t1247*_t135*_t20*_t21*_t36*_t41*na*nb + _hc5[1]*_t104*_t135*_t150*_t20*_t21*_t279*_t41*na*nb + _hc5[1]*_t135*_t150*_t20*_t21*_t288*_t36*_t41*nb + (0.1e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t36*_t41*_t943*na*nb + 0.12e2*_hc7[0]*_t100*_t1242*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t100*_t26*_t41*_t418*nb + 0.12e2*_hc7[0]*_t1242*_t26*_t36*_t41*nb + 0.12e2*_hc7[0]*_t26*_t279*_t41*_t418*na*nb + 0.24e2*_t100*_t104*_t26*_t41*_t418*na*nb + 0.12e2*_t100*_t1327*_t25*_t26*_t41*na*nb - _t100*_t1505*_t3440 + 0.12e2*_t100*_t157*_t199*_t26*_t41*na*nb + 0.72e2*_t100*_t157*_t25*_t28*_t41*na*nb + 0.24e2*_t100*_t157*_t26*_t41*_t58*nb + 0.24e2*_t100*_t25*_t26*_t41*_t462*nb + 0.24e2*_t100*_t26*_t41*_t462*_t58*na*nb - _t101*_t3389 + 0.12e2*_t104*_t1242*_t26*_t36*_t41*na*nb + 0.24e2*_t104*_t26*_t36*_t41*_t418*nb - _t1229*_t2899 - _t1256*_t2938 - _t1256*_t3426 - _t1257*_t3412 - _t1261*_t2975 - _t1261*_t3036 - _t1261*_t783 + 0.3e1*_t1281*_t80 + 0.3e1*_t1310*_t74 + 0.12e2*_t1327*_t25*_t26*_t36*_t41*nb + 0.12e2*_t1327*_t26*_t36*_t41*_t58*na*nb - _t1327*_t2933 - _t1327*_t2976 - _t1329*_t3013 - _t1329*_t3015 - _t1329*_t951 - _t1332*_t3437 - _t1338*_t3446 - _t1373*_t3421 - _t1376*_t3422 + _t146*_t911 - _t1484*_t3413 + 0.12e2*_t157*_t199*_t26*_t36*_t41*nb + 0.12e2*_t157*_t25*_t26*_t279*_t41*nb + 0.4e1*_t157*_t25*_t26*_t41*_t928*na*nb + 0.72e2*_t157*_t25*_t28*_t36*_t41*nb + 0.12e2*_t157*_t26*_t279*_t41*_t58*na*nb + 0.12e2*_t199*_t26*_t36*_t41*_t462*na*nb + 0.3e1*_t242*_t451 + 0.12e2*_t25*_t26*_t279*_t41*_t462*na*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_t1321*_t817 + _t1325*_t930 + 0.2e1*_t3403 + _t3408 + _t3410 - _t417*_t937 + _t434*_t942 + _t457*_t840 - _t57*(_t1319*_t241 + _t3400*_t73 + _t3407 - _t417*_t933 + _t434*_t936 - _t57*(_t3398*_t73 - _t3406)) + _t73*(_t1317*_t241 - _t3400*_t57 + _t3402 - _t417*_t936 + _t434*_t940 + _t73*(_t3392*_t73 - _t3395))) + 0.72e2*_t25*_t28*_t36*_t41*_t462*na*nb + 0.12e2*_t26*_t288*_t36*_t41*_t418*na*nb + 0.24e2*_t26*_t36*_t41*_t462*_t58*nb + 0.3e1*_t263*_t439 - _t2750*_t474 - _t2757*_t474 - _t2782*_t3448 - _t2784*_t3448 - _t280*_t3411 - _t2802*_t3451 - _t2805*_t3451 - _t293*_t3415 - _t2935*_t419 - _t296*_t3415 - _t2965*_t3420 - _t2979*_t3425 - _t2979*_t3427 - _t2982*_t471 - _t2984*_t3425 - _t2984*_t3427 - _t2998*_t3434 - _t3254*_t3423 - _t3389*_t59 - _t3390*_t462 - _t3414*_t421 - _t3416*_t419 - _t3417 - _t3418*_t462 - _t3419 - _t3424*_t955 - _t3424*_t959 - _t3430*_t3431 - _t3432*_t3433 - _t3435*_t785 - _t3436*_t462 - _t3439*_t83 - _t3441*_t955 - _t3441*_t959 - _t3443*_t786 - _t3444 - _t3445*_t785 - _t3447*_t955 - _t3447*_t959 - _t3449*_t3450 - _t3465 - _t465*_t812) - _t105*_t1256*_t808 + _t1229*_t771 + _t1256*_t3473*na + _t1256*_t3475*na + 0.3e1*_t1282 + 0.3e1*_t1311 + 0.3e1*_t1312 + (0.3e1 / 0.2e1)*_t1315 + _t1327*_t3471*na + _t1330*_t3446 + _t1335 - _t1360*_t1371 - _t1376*_t3479 - _t1503*_t3440 + _t1505*_t3442*_t83 - _t157*_t3390 + _t213*_t470*_t83 - _t216*_t3435 - _t216*_t3445 + _t280*_t3470 - _t293*_t3477 - _t296*_t3477 - _t3389*_t360 - _t3417*na - _t3419*na - _t3444*na - _t3445*_t786 - _t3448*_t955 - _t3448*_t959 + _t3466*_t451 + _t3467*_t439 + _t3468*_t462 + _t3472*_t418*na + _t3474*_t419*na - _t3476*_t462 + _t3478*_t468 + _t3480*_t3481 + _t3485 + _t421*_t772 + _t421*_t782*na + _t421*_t947 - _t465*_t771 + _t465*_t976;
  const double _t3487 = _hc3[13]*_t162;
  const double _t3488 = _t3312 + _t3487;
  const double _t3489 = _hc3[10]*_t482;
  const double _t3490 = _hc3[11]*_t162;
  const double _t3491 = _t3314 + _t3490;
  const double _t3492 = -_hc3[12]*_t497 + _t3489 + _t3491*_t57;
  const double _t3493 = _hc3[10]*_t497;
  const double _t3494 = _hc3[7]*_t482;
  const double _t3495 = _hc3[8]*_t162;
  const double _t3496 = _t3318 + _t3495;
  const double _t3497 = _t3493 - _t3494 - _t3496*_t57;
  const double _t3498 = _t3491*_t73 + _t3497;
  const double _t3499 = _hc3[9]*_t1391;
  const double _t3500 = _hc3[6]*_t1350;
  const double _t3501 = _t1385*_t197 + _t3499 + _t3500;
  const double _t3502 = _t1391*_t225;
  const double _t3503 = _hc3[4]*_t162 + _t3325;
  const double _t3504 = _hc3[3]*_t482 - _hc3[7]*_t497 + _t3503*_t57;
  const double _t3505 = _hc3[2]*_t1350 + _hc3[6]*_t1391 + _t1388*_t197;
  const double _t3507 = -_t140*_t837 - 0.952e3 / 0.27e2*_t835;
  const double _t3508 = _hc3[5]*_t3507 - _t2393*_t791 - _t2589*_t435;
  const double _t3509 = -0.14e2 / 0.27e2*_t3334;
  const double _t3511 = _hc11[10]*_t1409 + _hc11[23]*_t3510;
  const double _t3512 = _hc11[20]*_t1409 + _hc11[29]*_t3510;
  const double _t3513 = _hc11[23]*_t10*_t135*_t66 - _t3512;
  const double _t3515 = _t1300*_t238 + _t1405*_t3514;
  const double _t3516 = _hc11[26]*_t1409 + _hc11[32]*_t3510;
  const double _t3517 = _t1410*_t3514 + _t238*_t447;
  const double _t3518 = _t136*_t837;
  const double _t3519 = (0.14e2 / 0.27e2)*_t3351;
  const double _t3520 = -_t3518 - _t3519;
  const double _t3521 = _t1395*_t442;
  const double _t3522 = _hc1[26]*_t3521;
  const double _t3523 = -_hc1[32]*_t1397;
  const double _t3524 = -_hc1[29]*_t1397;
  const double _t3525 = _hc1[20]*_t505 + _t3361 + _t3362 + _t3524;
  const double _t3526 = -_hc1[27]*_t1397;
  const double _t3527 = _hc1[17]*_t505;
  const double _t3528 = _t3365 + _t3366 + _t3526 + _t3527;
  const double _t3529 = _hc1[20]*_t3521;
  const double _t3530 = -_hc1[23]*_t1397;
  const double _t3531 = -_hc1[21]*_t1397;
  const double _t3532 = _hc1[7]*_t505;
  const double _t3533 = _t3376 + _t3377 + _t3531 + _t3532;
  const double _t3534 = _hc1[17]*_t3521;
  const double _t3535 = -_hc1[18]*_t1397;
  const double _t3536 = _hc1[3]*_t505;
  const double _t3537 = _hc1[2]*_t1414;
  const double _t3538 = _t2899*_t486;
  const double _t3539 = _hc7[13]*_t162;
  const double _t3540 = _t3391 + _t3539;
  const double _t3541 = _hc7[10]*_t482;
  const double _t3542 = _hc7[11]*_t162;
  const double _t3543 = _t3393 + _t3542;
  const double _t3544 = -_hc7[12]*_t497 + _t3541 + _t3543*_t57;
  const double _t3545 = _hc7[10]*_t497;
  const double _t3546 = _hc7[7]*_t482;
  const double _t3547 = _hc7[8]*_t162;
  const double _t3548 = _t3397 + _t3547;
  const double _t3549 = _t3545 - _t3546 - _t3548*_t57;
  const double _t3550 = _t3543*_t73 + _t3549;
  const double _t3551 = _hc7[9]*_t1391;
  const double _t3552 = _hc7[6]*_t1350;
  const double _t3553 = _t1423*_t197 + _t3551 + _t3552;
  const double _t3554 = _t1391*_t287;
  const double _t3555 = _hc7[4]*_t162 + _t3404;
  const double _t3556 = _hc7[3]*_t482 - _hc7[7]*_t497 + _t3555*_t57;
  const double _t3557 = _hc7[2]*_t1350 + _hc7[6]*_t1391 + _t1426*_t197;
  const double _t3559 = -_hc7[1]*_t3558 + _hc7[5]*_t3507 - _t2396*_t791;
  const double _t3560 = _t2928*_t486;
  const double _t3561 = _t166*_t2950;
  const double _t3562 = _t1370*_t947;
  const double _t3563 = _t1370*_t772;
  const double _t3564 = _hc4[1]*_t1431;
  const double _t3565 = _t1357*_t36;
  const double _t3566 = _t484*_t776;
  const double _t3567 = _t166*_t293;
  const double _t3568 = _t166*_t296;
  const double _t3569 = _hc7[5]*_t497 + _t285*(-_t155*_t284 - 0.1e1 / 0.27e2*_t3428) - _t512;
  const double _t3570 = _t3569 + _t511*_t962;
  const double _t3571 = _t216*_t483;
  const double _t3572 = _t515*_t784;
  const double _t3573 = _t484*_t975;
  const double _t3574 = _t3440*_t42;
  const double _t3575 = _t1373*_t47;
  const double _t3576 = _t1360*_t470;
  const double _t3577 = _t3443*na;
  const double _t3578 = _t471*_t83;
  const double _t3579 = 0.12e2*_t1248;
  const double _t3580 = _t1527*_t216;
  const double _t3581 = _t2803*_t523;
  const double _t3583 = -_hc5[11]*_t1353 - _hc5[7]*_t482 - _hc5[8]*_t1351;
  const double _t3584 = -0.4e1*_hc7[0]*_t26*_t36*_t41*na*nb*(-_hc5[1]*_t3558 + (0.28e2 / 0.27e2)*_t12*_t1356*_t150*_t20*_t21 + (0.28e2 / 0.27e2)*_t135*_t150*_t191*_t20*_t21 + (0.4e1 / 0.9e1)*_t1354*_t2*_t3*_t54 - 0.70e2 / 0.81e2*_t1811 - 0.7e1 / 0.27e2*_t3452 - _t482*_t796 - _t53*(_hc5[6]*_t1350 + _hc5[7]*_t3582 + _t3342*_t3455 - _t3583*_t57 - _t482*_t793 - _t53*(-_hc5[10]*_t482 - _hc5[11]*_t1351 - _hc5[13]*_t1353)) - _t57*(_hc5[2]*_t1350 + _hc5[3]*_t3582 + _t3342*_t3458 - _t3583*_t53 - _t482*_t795 - _t57*(-_hc5[4]*_t1351 - _t3460*_t441 - _t3461*_t55))) - 0.72e2*_hc7[0]*_t28*_t36*_t41*_t483*na*nb + _t1357*_t3462 + _t1359*_t2941 - 0.4e1*_t166*_t26*_t36*_t41*_t797*na*nb - 0.72e2*_t166*_t28*_t36*_t41*_t58*na*nb + 0.16e2*_t1812*_t3464 + _t200*_t3560;
  const double _t3585 = _t486*_t775;
  const double _t3586 = _t3585*nb;
  const double _t3587 = _t1431*_t776;
  const double _t3588 = _t1376*_t47;
  const double _t3589 = _t3442*na;
  const double _t3590 = _t1346*_t808;
  const double _t3591 = _t1348*_t808;
  const double _t3592 = 0.12e2*_t1248*_t147*_t151 + _t1357*_t3484*nb + _t1359*_t811*nb + _t200*_t3585*nb - _t3590*nb - _t3591*nb;
  const double _t3593 = _t1279*_t309;
  const double _t3594 = _t120*_t3313 - _t3316;
  const double _t3595 = _t120*_t3315 + _t3320;
  const double _t3596 = _t3323 - _t3595*_t57 - _t417*_t988 + _t434*_t993;
  const double _t3597 = _t3328 - _t417*_t989 + _t434*_t988 - _t57*(_t120*_t3319 - _t3327);
  const double _t3598 = _t137*_t2877;
  const double _t3599 = _t137*_t2892;
  const double _t3600 = (0.1e1 / 0.2e1)*_hc11[13]*_t10*_t116*_t135 - _t3338;
  const double _t3602 = _hc11[10]*_t3601;
  const double _t3603 = (0.1e1 / 0.2e1)*_hc11[23]*_t10*_t116*_t135 - _t3340;
  const double _t3604 = -_t1018*_t1304 + _t3343 - _t3603*_t53;
  const double _t3605 = _t135*_t315;
  const double _t3606 = _t143*_t2852;
  const double _t3607 = _hc11[20]*_t3601;
  const double _t3608 = -_t1023*_t1304 + _t3349 - _t53*((0.1e1 / 0.2e1)*_hc11[29]*_t10*_t116*_t135 - _t3348);
  const double _t3609 = _t137*_t2860;
  const double _t3610 = _t137*_t2861;
  const double _t3611 = _hc1[20]*_t530 + _t3360 + (0.1e1 / 0.2e1)*_t3609 + (0.1e1 / 0.2e1)*_t3610;
  const double _t3612 = _t137*_t2879;
  const double _t3613 = _t137*_t2880;
  const double _t3614 = _hc1[17]*_t530;
  const double _t3615 = _t3364 + (0.1e1 / 0.2e1)*_t3612 + (0.1e1 / 0.2e1)*_t3613 + _t3614;
  const double _t3616 = _t136*_t1463;
  const double _t3617 = _hc1[20]*_t3616;
  const double _t3618 = _t137*_t2878;
  const double _t3619 = _t137*_t2882;
  const double _t3620 = _t137*_t2883;
  const double _t3621 = _t3355 - _t53*(_hc1[26]*_t530 + _t3357 + (0.1e1 / 0.2e1)*_t3619 + (0.1e1 / 0.2e1)*_t3620);
  const double _t3622 = _t137*_t2867;
  const double _t3623 = _t137*_t2868;
  const double _t3624 = _hc1[10]*_t530 + _t3372 + (0.1e1 / 0.2e1)*_t3622 + (0.1e1 / 0.2e1)*_t3623;
  const double _t3625 = _t137*_t2872;
  const double _t3626 = _t137*_t2873;
  const double _t3627 = _hc1[7]*_t530;
  const double _t3628 = _t3375 + (0.1e1 / 0.2e1)*_t3625 + (0.1e1 / 0.2e1)*_t3626 + _t3627;
  const double _t3629 = _hc1[10]*_t3616;
  const double _t3630 = _t137*_t2871;
  const double _t3631 = _t3370 - _t3611*_t53;
  const double _t3632 = _hc1[2]*_t1455;
  const double _t3633 = _t137*_t2888;
  const double _t3634 = _t137*_t2889;
  const double _t3635 = _hc1[3]*_t530;
  const double _t3636 = _t3383 + (0.1e1 / 0.2e1)*_t3633 + (0.1e1 / 0.2e1)*_t3634 + _t3635;
  const double _t3637 = _hc1[7]*_t3616;
  const double _t3638 = _t137*_t2887;
  const double _t3639 = _t3381 - _t3615*_t53;
  const double _t3640 = _t1279*_t347;
  const double _t3641 = _t120*_t3392 - _t3395;
  const double _t3642 = _t120*_t3394 + _t3399;
  const double _t3643 = -_t1043*_t417 + _t1048*_t434 + _t3402 - _t3642*_t57;
  const double _t3644 = _t1043*_t434 - _t1044*_t417 + _t3407 - _t57*(_t120*_t3398 - _t3406);
  const double _t3645 = _t280*_t333;
  const double _t3647 = _t188*_t541;
  const double _t3648 = _t218*_t338;
  const double _t3649 = _t218*_t536;
  const double _t3650 = _t100*_t1257;
  const double _t3651 = _t1114*_t340;
  const double _t3652 = _t1114*_t462;
  const double _t3653 = _t1063*_t157;
  const double _t3654 = _t1261*_t180;
  const double _t3655 = _t110*_t1500;
  const double _t3656 = _t3425*_t40;
  const double _t3657 = _t1070*_t293;
  const double _t3658 = _t3427*_t40;
  const double _t3659 = _t1067*_t457 + _t3429;
  const double _t3660 = _t395*_t784;
  const double _t3661 = _t536*_t784;
  const double _t3662 = _t1075*_t1256;
  const double _t3663 = _t200*_t215;
  const double _t3664 = _t157*_t40;
  const double _t3665 = _t1722*_t360;
  const double _t3666 = _t1095*_t3664;
  const double _t3667 = _t1175*_t3024;
  const double _t3668 = _t100*_t1262;
  const double _t3669 = _t1519*_t7;
  const double _t3670 = _t2078*_t3669;
  const double _t3671 = _t1248*_t83;
  const double _t3672 = _t1509*_t363;
  const double _t3674 = _t1520*_t978;
  const double _t3675 = _t1513*_t216;
  const double _t3676 = _t147*_t785;
  const double _t3677 = _t1336*_t147;
  const double _t3678 = _t1566*_t7;
  const double _t3679 = _t100*_t1520;
  const double _t3680 = _hc4[1]*_t1527;
  const double _t3681 = _t2779*_t3680;
  const double _t3682 = _t111*_t474;
  const double _t3683 = _t1527*_t3678;
  const double _t3684 = _hc4[2]*_t2803;
  const double _t3685 = _t1248*_t1360;
  const double _t3686 = -0.4e1*_hc5[1]*_hc7[0]*_t100*_t1247*_t135*_t20*_t21*_t41*na*nb - 0.4e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*nb - 0.4e1*_hc5[1]*_t104*_t1247*_t135*_t20*_t21*_t36*_t41*na*nb + _t3450*_t3685;
  const double _t3687 = _t128*_t421;
  const double _t3688 = _t1071*_t188;
  const double _t3689 = _t129*_t188;
  const double _t3690 = _t173*_t363;
  const double _t3691 = _t3152*_t363;
  const double _t3692 = _t111*_t1168;
  const double _t3693 = _t1168*_t59;
  const double _t3694 = _t1513*_t42;
  const double _t3695 = _t1517*na;
  const double _t3696 = -0.4e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t100*_t116*_t135*_t20*_t21*_t40*_t425*na*nb - 0.4e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*nb - 0.4e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t127*_t135*_t20*_t21*_t40*_t425*_t66*na*nb - 0.4e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na - 0.4e1 / 0.3e1*_hc4[1]*_hc5[1]*_t104*_t116*_t135*_t20*_t21*_t36*_t40*_t425*na*nb - 0.4e1 / 0.3e1*_hc4[1]*_hc5[1]*_t130*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb - 0.16e2*_hc4[1]*_t100*_t116*_t157*_t25*_t40*_t48*na*nb - 0.16e2*_hc4[1]*_t116*_t157*_t25*_t36*_t40*_t48*nb - 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t462*_t48*na*nb - 0.16e2*_hc4[1]*_t127*_t157*_t25*_t40*_t48*_t66*na*nb - 0.16e2*_hc4[1]*_t157*_t25*_t36*_t40*_t48*_t66*na - 0.16e2*_hc4[1]*_t25*_t36*_t40*_t48*_t536*_t66*na*nb - 0.4e1 / 0.3e1*_hc4[2]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb - 0.16e2*_hc4[2]*_t116*_t157*_t25*_t36*_t40*_t48*_t66*na*nb - 0.8e1*_hc7[0]*_t100*_t26*_t41*_t418*na - 0.8e1*_hc7[0]*_t127*_t26*_t41*_t418*nb - 0.8e1*_hc7[0]*_t26*_t336*_t41*_t418*na*nb - 0.8e1*_hc7[0]*_t26*_t36*_t41*_t418 - 0.8e1*_t100*_t130*_t26*_t41*_t418*na*nb - 0.8e1*_t100*_t157*_t26*_t41*_t58*na - 0.8e1*_t100*_t26*_t41*_t536*_t58*na*nb + _t1031*_t3687 - 0.8e1*_t104*_t127*_t26*_t41*_t418*na*nb - 0.8e1*_t104*_t26*_t36*_t41*_t418*na + _t1058*_t419 + _t1073*_t1500 + _t1074*_t1260 + _t1076*_t1260 + _t1077*_t3661 + _t1077*_t3666 + _t1101*_t1261 + _t1172*_t1260 + _t1251 + _t1255 + _t1262*_t1503 + _t1262*_t1504 + _t1262*_t1514 + _t1262*_t3694 + _t1263*_t1505 + _t1263*_t3695 - 0.8e1*_t127*_t157*_t26*_t41*_t58*nb - 0.8e1*_t127*_t26*_t41*_t462*_t58*na*nb - 0.8e1*_t130*_t26*_t36*_t41*_t418*nb + _t1484*_t3689 - 0.8e1*_t1490*_t26*_t36*_t41*_t58*na*nb + _t1490*_t584*nb + _t1500*_t560 + _t1516*_t3668 + _t1562 - 0.8e1*_t157*_t26*_t336*_t41*_t58*na*nb - 0.8e1*_t157*_t26*_t36*_t41*_t58 + _t1753*_t3662 - 0.8e1*_t26*_t350*_t36*_t41*_t418*na*nb - 0.8e1*_t26*_t36*_t41*_t462*_t58*na - 0.8e1*_t26*_t36*_t41*_t536*_t58*nb + _t3155*_t3432 + _t3465 + _t3649*_t601 + _t3654*_t59 + _t3664*_t3693 + _t3688*_t421 + _t3690*_t419 + _t3691*_t418 + _t3692*_t419 + _t462*_t584 + _t491 + _t536*_t559;
  const double _t3697 = _t1505*_t742;
  const double _t3698 = _t2752*_t419;
  const double _t3699 = _t1071*_t1259 - _t1095*_t1328*_t215 - _t1168*_t1328 - _t1256*_t624 - _t1261*_t395 + _t1340 + 0.2e1*_t1449 + 0.2e1*_t1472 + 0.2e1*_t1473 + 0.2e1*_t1474 + 0.2e1*_t1475 + 0.2e1*_t1476 + 0.2e1*_t1477 + _t1484*_t395 + _t1490*_t181*nb - _t1500*_t289 + _t1568 + _t157*_t599 + _t173*_t3687 + _t174*_t536 + _t181*_t462 - _t3159*_t536 + _t3485 - _t464*_t603 + _t536*_t602*nb - _t537*_t581;
  const double _t3700 = _t1*((0.1e1 / 0.2e1)*_hc11[1]*_hc1[1]*_t10*_t135*_t996 + _hc1[0]*(_t1235*_t223 + _t1235*_t310 + _t1273*_t308 + _t1277*_t197 + _t1445*_t241 + _t1446*_t197 + _t3324 + _t3333 + _t3593 - _t417*_t991 + _t430*_t986 + _t434*_t995 - _t57*(_t1271*_t308 + _t3595*_t73 + _t3597) + _t73*(_t1269*_t308 + _t3594*_t73 + _t3596)) + _hc3[0]*(_hc1[1]*(-_t1025*_t1304 + _t1278*_t3344 + _t1278*_t3605 + _t1303*_t227 + _t1307*_t194 + _t1450*_t228 + _t1453*_t194 + _t3353 + (0.1e1 / 0.2e1)*_t3606 - _t53*(_t3603*_t66 + _t3607 + _t3608) + _t66*(_t3600*_t66 + _t3602 + _t3604)) + _t1015*_t450 + _t1289*_t194 + _t1293*_t227 + _t1298*_t318 + _t1309*_t322 + _t1455*_t252 + _t1458*_t228 + _t1462*_t262 + _t1469*_t194 + _t3335 + (0.1e1 / 0.2e1)*_t3598 + (0.1e1 / 0.2e1)*_t3599 - _t53*(_hc1[16]*_t1455 + _t1000*_t450 + _t3611*_t66 + _t3615*_t79 + _t3617 + (0.1e1 / 0.2e1)*_t3618 + _t3621) + _t66*(_hc1[6]*_t1455 + _t1007*_t450 + _t3624*_t66 + _t3628*_t79 + _t3629 + (0.1e1 / 0.2e1)*_t3630 + _t3631) + _t79*(_t1013*_t450 + _t3628*_t66 + _t3632 + _t3636*_t79 + _t3637 + (0.1e1 / 0.2e1)*_t3638 + _t3639)) + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t100*_t135*_t20*_t21*_t40*_t425*_t66*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t228*_t36*_t40*_t425*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t3673*_t40*_t7*na*nb + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t40*_t425*_t66*nb + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_t104*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t418*_t48*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t36*_t40*_t418*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_t100*_t157*_t25*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_t116*_t157*_t36*_t40*_t48*_t58*na*nb + 0.8e1*_hc4[1]*_t157*_t228*_t25*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t157*_t25*_t30*_t36*_t40*_t7*na*nb + 0.16e2*_hc4[1]*_t157*_t25*_t36*_t40*_t48*_t66*nb + 0.32e2*_hc4[1]*_t157*_t36*_t40*_t48*_t58*_t66*na*nb + 0.16e2*_hc4[1]*_t25*_t36*_t40*_t462*_t48*_t66*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t295*_t36*_t40*_t425*na*nb + 0.8e1*_hc4[2]*_t157*_t25*_t295*_t36*_t40*_t48*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t100*_t135*_t150*_t20*_t21*_t41 + (0.1e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t1041*_t135*_t150*_t20*_t21*_t41*na*nb + 0.2e1*_hc5[1]*_hc7[0]*_t1247*_t127*_t135*_t20*_t21*_t41*na*nb + 0.2e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*na + (0.1e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t279*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t336*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t100*_t104*_t135*_t150*_t20*_t21*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_t100*_t130*_t135*_t150*_t20*_t21*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t100*_t135*_t150*_t20*_t21*_t350*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t104*_t127*_t135*_t150*_t20*_t21*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t104*_t135*_t150*_t20*_t21*_t336*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t104*_t135*_t150*_t20*_t21*_t36*_t41 + (0.1e1 / 0.3e1)*_hc5[1]*_t1051*_t135*_t150*_t20*_t21*_t36*_t41*na*nb + 0.2e1*_hc5[1]*_t1247*_t130*_t135*_t20*_t21*_t36*_t41*na*nb + (0.1e1 / 0.3e1)*_hc5[1]*_t127*_t135*_t150*_t20*_t21*_t288*_t41*na*nb + (0.1e1 / 0.3e1)*_hc5[1]*_t130*_t135*_t150*_t20*_t21*_t279*_t41*na*nb + (0.1e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t288*_t36*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t350*_t36*_t41*nb + 0.8e1*_hc7[0]*_t100*_t1242*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t100*_t26*_t41*_t418*nb + 0.4e1*_hc7[0]*_t1242*_t127*_t26*_t41*na*nb + 0.4e1*_hc7[0]*_t1242*_t26*_t36*_t41*na + 0.8e1*_hc7[0]*_t1242*_t26*_t36*_t41*nb + 0.4e1*_hc7[0]*_t26*_t279*_t41*_t418*na*nb + 0.8e1*_t100*_t104*_t26*_t41*_t418*na*nb + 0.8e1*_t100*_t1490*_t25*_t26*_t41*na*nb + 0.8e1*_t100*_t157*_t199*_t26*_t41*na*nb + 0.8e1*_t100*_t157*_t25*_t26*_t41 + 0.48e2*_t100*_t157*_t25*_t28*_t41*na*nb + 0.8e1*_t100*_t157*_t26*_t41*_t58*nb + 0.8e1*_t100*_t25*_t26*_t41*_t462*na + 0.8e1*_t100*_t25*_t26*_t41*_t536*nb + 0.8e1*_t100*_t26*_t41*_t462*_t58*na*nb - _t101*_t3654 + _t1030*_t146 - _t1031*_t1254 - _t1033*_t1229 - _t1033*_t1231 + 0.8e1*_t104*_t1242*_t26*_t36*_t41*na*nb + 0.8e1*_t104*_t26*_t36*_t41*_t418*nb + 0.4e1*_t1041*_t157*_t25*_t26*_t41*na*nb - _t1060*_t3423 - _t1072*_t1261 - _t1073*_t1261 - _t1074*_t3677 - _t1074*_t707 - _t1076*_t3677 - _t1076*_t707 - _t1086*_t538 - _t1089*_t465 - _t1114*_t3650 - _t1172*_t3677 - _t1172*_t707 + _t121*_t1310 - _t1230 - _t1232 + _t124*_t1281 + 0.4e1*_t1242*_t130*_t26*_t36*_t41*na*nb - _t1256*_t1747 - _t1256*_t1750 - _t1256*_t1756 - _t1256*_t558 - _t1257*_t3646 - _t1260*_t785 - _t1261*_t3663 - _t1261*_t560 - _t1261*_t614 - _t1262*_t1331 - _t1264 + 0.4e1*_t127*_t1327*_t25*_t26*_t41*na*nb + 0.4e1*_t127*_t157*_t199*_t26*_t41*na*nb + 0.24e2*_t127*_t157*_t25*_t28*_t41*na*nb + 0.8e1*_t127*_t25*_t26*_t41*_t462*nb - _t1327*_t1482 - _t1327*_t2054 + 0.4e1*_t1327*_t25*_t26*_t36*_t41*na + 0.4e1*_t1327*_t26*_t36*_t41*_t58*na*nb - _t1328*_t1722 - _t1328*_t3667 - _t1329*_t2987 - _t1329*_t2992 - _t1332*_t1518*_t467 - _t1333*_t1506 - _t1336*_t1518 - _t1337*_t3668 - _t1338*_t1567 - _t1435*_t1506*_t36 + 0.2e1*_t1448*_t80 + 0.2e1*_t1471*_t74 + 0.8e1*_t1490*_t25*_t26*_t36*_t41*nb - _t1490*_t3159 - _t1500*_t580 - _t1501*_t3656 - _t1501*_t3658 - _t1525*_t955 - _t1525*_t959 - _t1566*_t3670 - _t1567*_t3676 - _t157*_t1726 + 0.4e1*_t157*_t199*_t26*_t36*_t41*na + 0.8e1*_t157*_t199*_t26*_t36*_t41*nb + 0.4e1*_t157*_t25*_t26*_t279*_t41*na + 0.8e1*_t157*_t25*_t26*_t336*_t41*nb + 0.24e2*_t157*_t25*_t28*_t36*_t41*na + 0.48e2*_t157*_t25*_t28*_t36*_t41*nb + 0.4e1*_t157*_t26*_t279*_t41*_t58*na*nb - _t1720*_t464 - _t1751*_t3662 - _t1753*_t3434 + 0.8e1*_t199*_t26*_t36*_t41*_t462*na*nb + 0.4e1*_t199*_t26*_t36*_t41*_t536*na*nb - _t200*_t3655 - _t2125*_t216 - _t216*_t521 + _t242*_t531 + 0.4e1*_t25*_t26*_t279*_t41*_t536*na*nb + 0.8e1*_t25*_t26*_t336*_t41*_t462*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t462 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(-_t1046*_t417 + _t1050*_t434 + _t1235*_t283 + _t1235*_t348 + _t1321*_t308 + _t1325*_t197 + _t1487*_t241 + _t1488*_t197 + _t3403 + _t3410 + _t3640 + _t457*_t986 - _t57*(_t1319*_t308 + _t3642*_t73 + _t3644) + _t73*(_t1317*_t308 + _t3641*_t73 + _t3643)) + 0.48e2*_t25*_t28*_t36*_t41*_t462*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t536*na*nb + 0.4e1*_t26*_t288*_t36*_t41*_t418*na*nb + 0.8e1*_t26*_t36*_t41*_t462*_t58*nb + _t263*_t526 - _t280*_t3655 - _t289*_t3661 - _t289*_t3666 - _t293*_t3653 - _t296*_t3653 - _t2977*_t472 - _t2987*_t3682 - _t2992*_t3682 - _t2999*_t714 - _t3011*_t3420 - _t3021*_t523 + 0.2e1*_t312*_t451 - _t3120*_t419 - _t3124*_t419 - _t3139*_t419 - _t3142*_t419 - _t3147*_t3659 - _t3150*_t3423 - _t3153*_t418 - _t3162*_t474 - _t3164*_t474 + 0.2e1*_t325*_t439 - _t359*_t3656 - _t359*_t3658 - _t3645*_t421 - _t3647*_t419 - _t3648*_t421 - _t3649*_t585 - _t3651*_t421 - _t3652*_t585 - _t3657*_t536 - _t3660*_t462 - _t3664*_t3665 - _t3671*_t3672 - _t3674*_t473 - _t3675*_t519 - _t3678*_t3679 - _t3678*_t3681 - _t3683*_t3684 - _t3686 - _t3696 - _t462*_t604 - _t462*_t615 - _t472*_t955 - _t472*_t959 - _t521*_t786 - _t536*_t582) - _t1033*_t1245 - _t1033*_t360*_t421 - _t105*_t3652 + _t1112*_t421 - _t1113*_t1261 + _t1114*_t465 + _t1229*_t742 + _t1339 + _t1379 + _t1572 + _t1668*_t1792 - _t216*_t3698 + _t2752*_t3650 + _t3171*_t421 + _t3697*_t419 + _t3699;
  const double _t3701 = _t1350*_t310;
  const double _t3702 = _t1391*_t309;
  const double _t3703 = _t120*_t3488 - _t3492;
  const double _t3704 = _t120*_t3491 + _t3497;
  const double _t3705 = _t3501 - _t3704*_t57 - _t482*_t988 + _t497*_t993;
  const double _t3706 = _t3505 - _t482*_t989 + _t497*_t988 - _t57*(_t120*_t3496 - _t3504);
  const double _t3707 = _t238*_t3605;
  const double _t3708 = _hc11[13]*_t10*_t116*_t135 - _t3511;
  const double _t3709 = _hc11[23]*_t10*_t116*_t135 - _t3512;
  const double _t3710 = -_t1018*_t1409 + _t3515 - _t3709*_t53;
  const double _t3711 = -_t1023*_t1409 + _t3517 - _t53*(_hc11[29]*_t10*_t116*_t135 - _t3516);
  const double _t3712 = _hc1[20]*_t546 + _t3524 + _t3609 + _t3610;
  const double _t3713 = _hc1[17]*_t546;
  const double _t3714 = _t3526 + _t3612 + _t3613 + _t3713;
  const double _t3715 = _t3522 - _t53*(_hc1[26]*_t546 + _t3523 + _t3619 + _t3620);
  const double _t3716 = _hc1[10]*_t546 + _t3530 + _t3622 + _t3623;
  const double _t3717 = _hc1[7]*_t546;
  const double _t3718 = _t3531 + _t3625 + _t3626 + _t3717;
  const double _t3719 = _t3529 - _t3712*_t53;
  const double _t3720 = _hc1[2]*_t1538;
  const double _t3721 = _hc1[3]*_t546;
  const double _t3722 = _t3535 + _t3633 + _t3634 + _t3721;
  const double _t3723 = _t3534 - _t3714*_t53;
  const double _t3724 = _t1350*_t348;
  const double _t3725 = _t1391*_t347;
  const double _t3726 = _t120*_t3540 - _t3544;
  const double _t3727 = _t120*_t3543 + _t3549;
  const double _t3728 = -_t1043*_t482 + _t1048*_t497 + _t3553 - _t3727*_t57;
  const double _t3729 = _t1043*_t497 - _t1044*_t482 + _t3557 - _t57*(_t120*_t3548 - _t3556);
  const double _t3730 = _t166*_t1720;
  const double _t3731 = _t218*_t551;
  const double _t3732 = _t100*_t1367;
  const double _t3733 = _t1114*_t515;
  const double _t3734 = _t1063*_t166;
  const double _t3735 = _t1370*_t180;
  const double _t3736 = _t110*_t1561;
  const double _t3737 = _t3567*_t40;
  const double _t3738 = _t3568*_t40;
  const double _t3739 = _t1067*_t511 + _t3569;
  const double _t3740 = _t551*_t784;
  const double _t3741 = _t1075*_t1366;
  const double _t3742 = _t166*_t40;
  const double _t3743 = _t1095*_t3742;
  const double _t3744 = _t100*_t1596;
  const double _t3745 = _t216*na;
  const double _t3746 = (0.8e1 / 0.3e1)*_t3464;
  const double _t3747 = _t1248*_t47;
  const double _t3748 = _t1338*_t36;
  const double _t3749 = _t1332*_t519;
  const double _t3750 = _t147*_t1567;
  const double _t3751 = _t1436*_t147;
  const double _t3752 = _t3746*_t7;
  const double _t3753 = _t111*_t523;
  const double _t3754 = _t1527*_t3752;
  const double _t3755 = -0.4e1*_hc5[1]*_hc7[0]*_t1247*_t127*_t135*_t20*_t21*_t41*na*nb - 0.4e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*na - 0.4e1*_hc5[1]*_t1247*_t130*_t135*_t20*_t21*_t36*_t41*na*nb + _t3672*_t3685;
  const double _t3756 = _t128*_t486;
  const double _t3757 = -0.8e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t100*_t116*_t135*_t20*_t21*_t40*_t425*na*nb - 0.8e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*nb - 0.8e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t127*_t135*_t20*_t21*_t40*_t425*_t66*na*nb - 0.8e1 / 0.3e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na - 0.8e1 / 0.3e1*_hc4[1]*_hc5[1]*_t104*_t116*_t135*_t20*_t21*_t36*_t40*_t425*na*nb - 0.8e1 / 0.3e1*_hc4[1]*_hc5[1]*_t130*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb - 0.16e2*_hc4[1]*_t100*_t116*_t166*_t25*_t40*_t48*na*nb - 0.16e2*_hc4[1]*_t116*_t166*_t25*_t36*_t40*_t48*nb - 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t515*na*nb - 0.16e2*_hc4[1]*_t127*_t166*_t25*_t40*_t48*_t66*na*nb - 0.16e2*_hc4[1]*_t166*_t25*_t36*_t40*_t48*_t66*na - 0.16e2*_hc4[1]*_t25*_t36*_t40*_t48*_t551*_t66*na*nb - 0.8e1 / 0.3e1*_hc4[2]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb - 0.16e2*_hc4[2]*_t116*_t166*_t25*_t36*_t40*_t48*_t66*na*nb - 0.8e1*_hc7[0]*_t100*_t26*_t41*_t483*na - 0.8e1*_hc7[0]*_t127*_t26*_t41*_t483*nb - 0.8e1*_hc7[0]*_t26*_t336*_t41*_t483*na*nb - 0.8e1*_hc7[0]*_t26*_t36*_t41*_t483 - 0.8e1*_t100*_t130*_t26*_t41*_t483*na*nb - 0.8e1*_t100*_t166*_t26*_t41*_t58*na - 0.8e1*_t100*_t26*_t41*_t551*_t58*na*nb + _t1031*_t3756 - 0.8e1*_t104*_t127*_t26*_t41*_t483*na*nb - 0.8e1*_t104*_t26*_t36*_t41*_t483*na + _t1058*_t484 + _t1073*_t1561 + _t1074*_t1369 + _t1076*_t1369 + _t1077*_t3740 + _t1077*_t3743 + _t1101*_t1370 + _t1172*_t1369 - 0.8e1*_t127*_t166*_t26*_t41*_t58*nb - 0.8e1*_t127*_t26*_t41*_t515*_t58*na*nb - 0.8e1*_t130*_t26*_t36*_t41*_t483*nb + _t1362 + _t1365 + _t1372 + _t1377*_t1505 + _t1377*_t3695 + _t1503*_t1596 + _t1504*_t1596 + _t1514*_t1596 + _t1516*_t3744 + _t1553*_t3689 - 0.8e1*_t1558*_t26*_t36*_t41*_t58*na*nb + _t1558*_t584*nb + _t1561*_t560 + _t1596*_t3694 + _t1597 - 0.8e1*_t166*_t26*_t336*_t41*_t58*na*nb - 0.8e1*_t166*_t26*_t36*_t41*_t58 + _t1753*_t3741 - 0.8e1*_t26*_t350*_t36*_t41*_t483*na*nb - 0.8e1*_t26*_t36*_t41*_t515*_t58*na - 0.8e1*_t26*_t36*_t41*_t551*_t58*nb + _t3155*_t3571 + _t3584 + _t3688*_t486 + _t3690*_t484 + _t3691*_t483 + _t3692*_t484 + _t3693*_t3742 + _t3731*_t601 + _t3735*_t59 + _t515*_t584 + _t551*_t559;
  const double _t3758 = _t2752*_t484;
  const double _t3759 = (0.16e2 / 0.3e1)*_t1371;
  const double _t3760 = (0.16e2 / 0.3e1)*_t1376;
  const double _t3761 = _t1521*_t7;
  const double _t3762 = _t1071*_t1368 - _t1074*_t1437 - _t1076*_t1437 - _t1095*_t1431*_t215 - _t1168*_t1431 - _t1172*_t1437 - _t1265*_t2065 - _t1366*_t624 - _t1370*_t395 + 0.2e1*_t138*_t312 + _t1433*_t1504 + _t1433*_t1514 + _t1433*_t337*_t42*na - _t1436*_t1563 + _t1436*_t541*na + _t1439 + _t1440 + _t1441*na + _t1505*_t689 + _t1517*_t689*na - _t1518*_t689 + 0.2e1*_t1534 + 0.2e1*_t1545 + 0.2e1*_t1546 + 0.2e1*_t1547 + 0.2e1*_t1548 + 0.2e1*_t1549 + 0.2e1*_t1550 + _t1553*_t395 + _t1558*_t181*nb - _t1561*_t289 + _t1610 + _t166*_t599 + _t174*_t551 + _t181*_t515 - _t216*_t729 - _t3159*_t551 + _t3592 - _t3746*_t3761 + _t486*_t614 - _t517*_t603 + _t551*_t602*nb - _t552*_t581;
  const double _t3763 = _t120*_t3594 + _t1269*_t380 + _t3596;
  const double _t3764 = _t1124*_t434 - _t1126*_t417 + _t1446*_t930 + _t3333 + 0.2e1*_t3593 + _t3701 - _t57*(_t120*_t3595 + _t1271*_t380 + _t3597);
  const double _t3766 = _t1300*_t3765;
  const double _t3767 = _t1130*_t1304;
  const double _t3768 = _t143*_t3074;
  const double _t3769 = _t53*(_t116*_t3603 + _t3608 + (0.1e1 / 0.2e1)*_t3768);
  const double _t3770 = _t143*_t3067;
  const double _t3771 = _t116*_t3600 + _t3604 + (0.1e1 / 0.2e1)*_t3770;
  const double _t3772 = _t137*_t3080;
  const double _t3773 = _t137*_t3081;
  const double _t3774 = _hc1[6]*_t1576 + _t1007*_t530 + _t116*_t3624 + _t123*_t3628 + _t3631 + (0.1e1 / 0.2e1)*_t3772 + (0.1e1 / 0.2e1)*_t3773;
  const double _t3775 = _hc1[2]*_t1576;
  const double _t3776 = _t137*_t3087;
  const double _t3777 = _t137*_t3088;
  const double _t3778 = _t1013*_t530 + _t116*_t3628 + _t123*_t3636 + _t3639 + _t3775 + (0.1e1 / 0.2e1)*_t3776 + (0.1e1 / 0.2e1)*_t3777;
  const double _t3779 = _t1464*_t425;
  const double _t3780 = _t137*_t3086;
  const double _t3781 = _t1464*_t3765;
  const double _t3782 = _t137*_t3090;
  const double _t3783 = _t137*_t3091;
  const double _t3784 = _t1469*_t855 + _t3335 - _t53*(_hc1[16]*_t1576 + _t1000*_t530 + _t116*_t3611 + _t123*_t3615 + _t3621 + (0.1e1 / 0.2e1)*_t3782 + (0.1e1 / 0.2e1)*_t3783);
  const double _t3785 = _t120*_t3641 + _t1317*_t380 + _t3643;
  const double _t3786 = _t1147*_t434 - _t1148*_t417 + _t1488*_t930 + _t3410 + 0.2e1*_t3640 + _t3724 - _t57*(_t120*_t3642 + _t1319*_t380 + _t3644);
  const double _t3787 = _t333*_t391;
  const double _t3788 = _t218*_t340;
  const double _t3789 = _t1257*_t127;
  const double _t3790 = _t1033*_t1587;
  const double _t3791 = _t338*_t421;
  const double _t3792 = _t1114*_t585;
  const double _t3793 = _t1498*_t157;
  const double _t3794 = _t1500*_t180;
  const double _t3795 = _t110*_t1261;
  const double _t3796 = _t1155*_t3664;
  const double _t3797 = _t1160*_t362;
  const double _t3798 = _t1163*_t59;
  const double _t3799 = _t1075*_t536;
  const double _t3800 = _t129*_t1749;
  const double _t3801 = _t1168*_t290;
  const double _t3802 = _t539*na;
  const double _t3803 = _t215*_t3196;
  const double _t3804 = _t1175*_t3199;
  const double _t3805 = _t1588*_t42;
  const double _t3806 = _t1506*_t1509;
  const double _t3807 = _t1590*na;
  const double _t3808 = _t473*nb;
  const double _t3809 = _t1509*_t3669;
  const double _t3810 = _t1513*_t363;
  const double _t3811 = _t127*_t1520;
  const double _t3812 = _t3177*_t3680;
  const double _t3813 = _hc4[2]*_t375;
  const double _t3814 = _t111*_t3199;
  const double _t3815 = _t105*_t536;
  const double _t3816 = _t1587*_t742;
  const double _t3817 = _t1*((0.1e1 / 0.2e1)*_hc11[1]*_hc1[1]*_t10*_t1128*_t135 + _hc1[0]*(_t1122*_t430 + _t1125*_t1445 + _t3763*_t73 + _t3764) + _hc3[0]*(_hc1[1]*((0.28e2 / 0.9e1)*_t135*_t150*_t315 + 0.4e1*_t1450*_t48*_t7 - _t1451 + (0.4e1 / 0.9e1)*_t1453*_t2*_t3*_t54 - _t3350 - _t3352 - 0.3e1*_t3766 - _t3767 - _t3769 + _t3771*_t66) + _t1139*_t450 + _t1140*_t1455 + _t1458*_t966 + _t1462*_t3083 + _t3774*_t66 + _t3778*_t79 - _t3779 + (0.1e1 / 0.2e1)*_t3780 - 0.3e1*_t3781 + _t3784) + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t127*_t135*_t20*_t21*_t40*_t425*na*nb + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*na + (0.2e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t1522*_t20*_t21*_t36*_t40*na*nb + (0.14e2 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t3673*_t40*_t7*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t375*_t40*_t425*na*nb + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_t116*_t130*_t135*_t20*_t21*_t36*_t40*_t425*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t418*_t48*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t36*_t40*_t418*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_t116*_t127*_t157*_t25*_t40*_t48*na*nb + 0.16e2*_hc4[1]*_t116*_t157*_t25*_t36*_t40*_t48*na + 0.32e2*_hc4[1]*_t116*_t157*_t36*_t40*_t48*_t58*na*nb + 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t536*na*nb + 0.56e2*_hc4[1]*_t157*_t25*_t30*_t36*_t40*_t7*na*nb + 0.8e1*_hc4[1]*_t157*_t25*_t36*_t375*_t40*_t48*na*nb + 0.8e1*_hc4[1]*_t157*_t25*_t36*_t40*_t95*na*nb + 0.16e2*_hc4[1]*_t157*_t36*_t40*_t48*_t58*_t66*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t398*_t40*_t425*na*nb + 0.8e1*_hc4[2]*_t157*_t25*_t36*_t398*_t40*_t48*na*nb + 0.2e1*_hc5[1]*_hc7[0]*_t100*_t1247*_t135*_t20*_t21*_t41*na*nb + (0.1e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t1145*_t135*_t150*_t20*_t21*_t41*na*nb + 0.2e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t127*_t135*_t150*_t20*_t21*_t41 + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t336*_t41*na + (0.1e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t390*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t100*_t130*_t135*_t150*_t20*_t21*_t41*na + (0.1e1 / 0.3e1)*_hc5[1]*_t100*_t135*_t150*_t20*_t21*_t392*_t41*na*nb + 0.2e1*_hc5[1]*_t104*_t1247*_t135*_t20*_t21*_t36*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t104*_t127*_t135*_t150*_t20*_t21*_t41*na + (0.1e1 / 0.3e1)*_hc5[1]*_t104*_t135*_t150*_t20*_t21*_t390*_t41*na*nb + (0.1e1 / 0.3e1)*_hc5[1]*_t1150*_t135*_t150*_t20*_t21*_t36*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t127*_t130*_t135*_t150*_t20*_t21*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t127*_t135*_t150*_t20*_t21*_t350*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t130*_t135*_t150*_t20*_t21*_t336*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t130*_t135*_t150*_t20*_t21*_t36*_t41 + (0.2e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t350*_t36*_t41*na + (0.1e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t36*_t392*_t41*nb + 0.4e1*_hc7[0]*_t100*_t1242*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t1242*_t127*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t1242*_t26*_t36*_t41*na + 0.4e1*_hc7[0]*_t1242*_t26*_t36*_t41*nb + 0.8e1*_hc7[0]*_t127*_t26*_t41*_t418*na + 0.4e1*_hc7[0]*_t26*_t390*_t41*_t418*na*nb + 0.4e1*_t100*_t157*_t199*_t26*_t41*na*nb + 0.24e2*_t100*_t157*_t25*_t28*_t41*na*nb + 0.4e1*_t100*_t1585*_t25*_t26*_t41*na*nb + 0.8e1*_t100*_t25*_t26*_t41*_t536*na - _t101*_t3794 - _t1031*_t1229 - _t1031*_t1231 + 0.4e1*_t104*_t1242*_t26*_t36*_t41*na*nb - _t1072*_t1500 - _t1074*_t3750 - _t1074*_t714 - _t1076*_t3750 - _t1076*_t714 - _t1077*_t3799 - _t1086*_t465 - _t1089*_t538 - _t1101*_t1500 - _t1114*_t3789 - _t1114*_t3791 + _t1143*_t146 - _t1144*_t1229 - _t1144*_t1231 + 0.4e1*_t1145*_t157*_t25*_t26*_t41*na*nb - _t1152*_t419 - _t1154*_t3423 - _t1155*_t3793 - _t1156*_t1526 - _t1156*_t3808 - _t1160*_t3793 - _t1161*_t1526 - _t1161*_t3808 - _t1164*_t1260 - _t1164*_t3677 - _t1167*_t3420 - _t1172*_t3750 - _t1172*_t714 + 0.2e1*_t121*_t1471 + 0.2e1*_t124*_t1448 + 0.8e1*_t1242*_t130*_t26*_t36*_t41*na*nb - _t1256*_t3115 - _t1256*_t3141 - _t1261*_t622 - _t1262*_t3802 - _t1262*_t3807 - _t1263*_t1587 + 0.8e1*_t127*_t130*_t26*_t41*_t418*na*nb + 0.8e1*_t127*_t1490*_t25*_t26*_t41*na*nb + 0.8e1*_t127*_t157*_t199*_t26*_t41*na*nb + 0.8e1*_t127*_t157*_t25*_t26*_t41 + 0.48e2*_t127*_t157*_t25*_t28*_t41*na*nb + 0.8e1*_t127*_t157*_t26*_t41*_t58*na + 0.8e1*_t127*_t25*_t26*_t41*_t462*na + 0.8e1*_t127*_t25*_t26*_t41*_t536*nb + 0.8e1*_t127*_t26*_t41*_t536*_t58*na*nb + 0.8e1*_t130*_t26*_t36*_t41*_t418*na - _t1328*_t3804 - _t1329*_t3187 - _t1329*_t3192 - _t1482*_t1585 - _t1485*_t3689 - _t1490*_t1586 + 0.8e1*_t1490*_t25*_t26*_t36*_t41*na - _t1499*_t1585 - _t1500*_t3663 - _t1500*_t614 - _t1501*_t3796 - _t1506*_t3805 - _t1518*_t1567 - _t1566*_t3809 - _t1567*_t3745 - _t1569 - _t157*_t1756 + 0.8e1*_t157*_t199*_t26*_t36*_t41*na + 0.4e1*_t157*_t199*_t26*_t36*_t41*nb + 0.8e1*_t157*_t25*_t26*_t336*_t41*na + 0.4e1*_t157*_t25*_t26*_t390*_t41*nb + 0.48e2*_t157*_t25*_t28*_t36*_t41*na + 0.24e2*_t157*_t25*_t28*_t36*_t41*nb + 0.4e1*_t157*_t26*_t390*_t41*_t58*na*nb + _t1573*_t80 + _t1579*_t74 + 0.4e1*_t1585*_t25*_t26*_t36*_t41*nb + 0.4e1*_t1585*_t26*_t36*_t41*_t58*na*nb - _t1588*_t216*_t467 - _t1589*_t3806 - _t1720*_t537 - _t188*_t3687 + 0.4e1*_t199*_t26*_t36*_t41*_t462*na*nb + 0.8e1*_t199*_t26*_t36*_t41*_t536*na*nb - _t200*_t3795 - _t2125*_t363 - _t218*_t3650 + 0.8e1*_t25*_t26*_t336*_t41*_t536*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t536 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_t1122*_t457 + _t1125*_t1487 + _t3785*_t73 + _t3786) + 0.4e1*_t25*_t26*_t390*_t41*_t462*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t462*na*nb + 0.48e2*_t25*_t28*_t36*_t41*_t536*na*nb + 0.4e1*_t26*_t36*_t392*_t41*_t418*na*nb + 0.8e1*_t26*_t36*_t41*_t536*_t58*na - _t289*_t3799 - _t3113*_t419 + 0.2e1*_t312*_t531 - _t3140*_t419 - _t3144*_t419 - _t3148*_t3430 - _t3154*_t3423 - _t3156*_t418 - _t3158*_t472 - _t3161*_t462 - _t3163*_t474 - _t3165*_t474 - _t3169*_t714 - _t3192*_t3682 - _t3195*_t523 + 0.2e1*_t325*_t526 - _t3305*_t521 - _t3450*_t3671 - _t3451*_t3813 - _t362*_t3796 - _t363*_t521 - _t3660*_t536 - _t3664*_t3797 - _t3664*_t3798 - _t3664*_t3800 - _t3666*_t395 - _t3678*_t3811 - _t3678*_t3812 - _t3683*_t3814 - _t3696 - _t3755 - _t3787*_t421 - _t3788*_t421 - _t3790*_t419 - _t3792*_t536 - _t3794*_t59 - _t3795*_t391 - _t3801*_t536 - _t3803*_t536 + _t381*_t451 - _t3810*_t519 + _t384*_t439 - _t462*_t624 - _t536*_t604 - _t536*_t615) + _t1113*_t1485 - _t1113*_t1500 - _t1114*_t3687 - _t1114*_t3815 + _t1114*_t538 - _t1144*_t1245 + _t1229*_t755 + _t1267 + _t1593 + _t1598 + _t1668*_t421 + _t2752*_t3789 + _t2752*_t3791 - _t363*_t3698 + _t3699 + _t3816*_t419;
  const double _t3818 = _t120*_t3703 + _t1382*_t380 + _t3705;
  const double _t3819 = _t1124*_t497 - _t1126*_t482 + _t1531*_t930 + _t310*_t3506 + _t3508 + 0.2e1*_t3702 - _t57*(_t120*_t3704 + _t1385*_t380 + _t3706);
  const double _t3820 = _t1130*_t1409;
  const double _t3821 = _t53*(_t116*_t3709 + _t3711 + _t3768);
  const double _t3822 = _t116*_t3708 + _t3710 + _t3770;
  const double _t3823 = _hc1[6]*_t1602 + _t1007*_t546 + _t116*_t3716 + _t123*_t3718 + _t3719 + _t3772 + _t3773;
  const double _t3824 = _hc1[2]*_t1602;
  const double _t3825 = _t1013*_t546 + _t116*_t3718 + _t123*_t3722 + _t3723 + _t3776 + _t3777 + _t3824;
  const double _t3826 = _t1542*_t855 + _t3509 - _t53*(_hc1[16]*_t1602 + _t1000*_t546 + _t116*_t3712 + _t123*_t3714 + _t3715 + _t3782 + _t3783);
  const double _t3827 = _t120*_t3726 + _t1419*_t380 + _t3728;
  const double _t3828 = _t1147*_t497 - _t1148*_t482 + _t1556*_t930 + _t348*_t3506 + _t3559 + 0.2e1*_t3725 - _t57*(_t120*_t3727 + _t1423*_t380 + _t3729);
  const double _t3829 = _t127*_t1367;
  const double _t3830 = _t338*_t486;
  const double _t3831 = _t1498*_t166;
  const double _t3832 = _t1561*_t180;
  const double _t3833 = _t110*_t1370;
  const double _t3834 = _t1155*_t3742;
  const double _t3835 = _t1075*_t551;
  const double _t3836 = _t1589*na;
  const double _t3837 = _t363*na;
  const double _t3838 = _t1588*_t519;
  const double _t3839 = _t147*_t2065;
  const double _t3840 = _t105*_t551;
  const double _t3841 = _t1373*_t539;
  const double _t3842 = _t143*_t3225;
  const double _t3843 = _t137*_t3229;
  const double _t3844 = _t137*_t3230;
  const double _t3845 = _t3815*_t808;
  const double _t3846 = _t541*_t808;
  const double _t3847 = _t585*_t976;
  const double _t3848 = _t1211*_t1500;
  const double _t3849 = _t1187*_t1218;
  const double _t3850 = _t1376*_t344;
  const double _t3851 = _t129*_t3664;
  const double _t3852 = _t290*_t3260;
  const double _t3853 = _t157*_t2984;
  const double _t3854 = _t3262*_t776;
  const double _t3856 = _t1376*_t3242*na;
  const double _t3857 = _t127*_t1587;
  const double _t3858 = _t1156*_t471;
  const double _t3859 = _t1161*_t471;
  const double _t3860 = _t1591*_t466;
  const double _t3861 = _t470*_t82;
  const double _t3862 = _t127*_t466;
  const double _t3863 = _t147*_t3862;
  const double _t3864 = _t1075*_t471;
  const double _t3865 = _t127*_t3478*na;
  const double _t3866 = 0.6e1*_t124;
  const double _t3867 = _t3471*na;
  const double _t3868 = _t1587*_t771;
  const double _t3869 = _t3475*na;
  const double _t3870 = _t466*_t539;
  const double _t3871 = _t1360*_t1587;
  const double _t3872 = _t1*((0.1e1 / 0.2e1)*_hc11[1]*_hc1[1]*_t10*_t1204*_t135 + _hc1[0]*(_t120*_t3763 + _t1202*_t430 + _t1203*_t1445 + _t3764) + _hc3[0]*(_hc1[1]*(_t116*_t3771 + _t1205*_t1450 + _t1453*_t855 + _t3353 + _t3707 - _t3767 - _t3769 + (0.1e1 / 0.2e1)*_t3842) + _t1139*_t530 + _t1140*_t1576 + _t116*_t3774 + _t1205*_t1458 + _t123*_t3778 + _t1462*_t3227 + _t3784 + (0.1e1 / 0.2e1)*_t3843 + (0.1e1 / 0.2e1)*_t3844) + 0.4e1*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t127*_t135*_t20*_t21*_t40*_t425*na*nb + 0.4e1*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*na + 0.2e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t375*_t40*_t425*na*nb + 0.4e1*_hc4[1]*_hc5[1]*_t116*_t130*_t135*_t20*_t21*_t36*_t40*_t425*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t418*_t48*na*nb + 0.48e2*_hc4[1]*_t116*_t127*_t157*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t116*_t157*_t25*_t36*_t40*_t48*na + 0.48e2*_hc4[1]*_t116*_t157*_t36*_t40*_t48*_t58*na*nb + 0.48e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t536*na*nb + 0.24e2*_hc4[1]*_t157*_t25*_t36*_t375*_t40*_t48*na*nb + 0.2e1*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t398*_t40*_t425*na*nb + 0.24e2*_hc4[2]*_t157*_t25*_t36*_t398*_t40*_t48*na*nb + (0.1e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t1209*_t135*_t150*_t20*_t21*_t41*na*nb + 0.6e1*_hc5[1]*_hc7[0]*_t1247*_t127*_t135*_t20*_t21*_t41*na*nb + 0.6e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*na + _hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t390*_t41*na + (0.1e1 / 0.3e1)*_hc5[1]*_t1210*_t135*_t150*_t20*_t21*_t36*_t41*na*nb + 0.6e1*_hc5[1]*_t1247*_t130*_t135*_t20*_t21*_t36*_t41*na*nb + 0.2e1*_hc5[1]*_t127*_t130*_t135*_t150*_t20*_t21*_t41*na + _hc5[1]*_t127*_t135*_t150*_t20*_t21*_t392*_t41*na*nb + _hc5[1]*_t130*_t135*_t150*_t20*_t21*_t390*_t41*na*nb + _hc5[1]*_t135*_t150*_t20*_t21*_t36*_t392*_t41*na + 0.12e2*_hc7[0]*_t1242*_t127*_t26*_t41*na*nb + 0.12e2*_hc7[0]*_t1242*_t26*_t36*_t41*na + 0.24e2*_hc7[0]*_t127*_t26*_t41*_t418*na + 0.12e2*_hc7[0]*_t26*_t390*_t41*_t418*na*nb - _t1155*_t3853 - _t1156*_t3424 - _t1156*_t3863 - _t1160*_t3853 - _t1161*_t3424 - _t1161*_t3863 - _t1164*_t3435 - _t1164*_t3861 - _t1164*_t3865 - _t1188*_t1500 - _t1192*_t1500 + _t1208*_t146 + 0.4e1*_t1209*_t157*_t25*_t26*_t41*na*nb + 0.3e1*_t121*_t1579 - _t1217*_t1328 - _t1217*_t3851 - _t1221*_t1328 - _t1221*_t3851 - _t1224*_t3799 + 0.3e1*_t124*_t1573 + 0.12e2*_t1242*_t130*_t26*_t36*_t41*na*nb + 0.24e2*_t127*_t130*_t26*_t41*_t418*na*nb + 0.12e2*_t127*_t157*_t199*_t26*_t41*na*nb + 0.72e2*_t127*_t157*_t25*_t28*_t41*na*nb + 0.24e2*_t127*_t157*_t26*_t41*_t58*na + 0.12e2*_t127*_t1585*_t25*_t26*_t41*na*nb + 0.24e2*_t127*_t25*_t26*_t41*_t536*na + 0.24e2*_t127*_t26*_t41*_t536*_t58*na*nb + 0.24e2*_t130*_t26*_t36*_t41*_t418*na - _t1329*_t3252 - _t1329*_t3269 - _t1329*_t3271 - _t1485*_t3244 - _t1500*_t3036 - _t1500*_t3256 + 0.12e2*_t157*_t199*_t26*_t36*_t41*na + 0.12e2*_t157*_t25*_t26*_t390*_t41*na + 0.72e2*_t157*_t25*_t28*_t36*_t41*na + 0.12e2*_t157*_t26*_t390*_t41*_t58*na*nb + 0.12e2*_t1585*_t25*_t26*_t36*_t41*na + 0.12e2*_t1585*_t26*_t36*_t41*_t58*na*nb - _t1585*_t2933 - _t1585*_t3257 - _t1588*_t363*_t466 + 0.12e2*_t199*_t26*_t36*_t41*_t536*na*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_t120*_t3785 + _t1202*_t457 + _t1203*_t1487 + _t3786) + 0.12e2*_t25*_t26*_t390*_t41*_t536*na*nb + 0.72e2*_t25*_t28*_t36*_t41*_t536*na*nb + 0.12e2*_t26*_t36*_t392*_t41*_t418*na*nb + 0.24e2*_t26*_t36*_t41*_t536*_t58*na - _t2799*_t3841 - _t2799*_t3850 - _t3022*_t3799 - _t3035*_t3423 - _t3250*_t3420 - _t3263*_t419 - _t3264*_t418 - _t3269*_t3682 - _t3271*_t3682 - _t3292*_t473 - _t3294*_t474 - _t3303*_t3448 - _t3304*_t3448 - _t3411*_t391 - _t3437*_t3855 - _t3440*_t3857 - _t3449*_t3672 - _t3465 - _t3482 - _t3483 - _t3659*_t3854 - _t3687*_t808 - _t3789*_t976 - _t3791*_t976 + 0.3e1*_t381*_t531 + 0.3e1*_t384*_t526 - _t3845 - _t3846*_t419 - _t3847*_t536 - _t3848 - _t3849*_t536 - _t3852*_t536 - _t3856*_t83 - _t3858 - _t3859 - _t3860*_t82 - _t3864*_t393 - _t538*_t812) - _t1156*_t3448 - _t1160*_t3477 - _t1161*_t3448 - _t1164*_t3578 + _t1187*_t1229 + _t1187*_t1231 + _t1187*_t3815 - _t1187*_t538 + _t1190*_t1257*nb + _t1191*_t421*nb + _t1211*_t1485*nb + _t1211*_t421 - _t1218*_t536*_t975 + _t1227*_t531 - _t1245*_t808 - _t1328*_t3260 + _t1360*_t3480*_t363 - _t1371*_t2799 - _t1376*_t3871 - _t1480*_t808 - _t1500*_t3022 + _t1511*_t1588 + 0.3e1*_t1574 + 0.3e1*_t1580 + 0.3e1*_t1581 + (0.3e1 / 0.2e1)*_t1583 + _t1585*_t3867 + _t1589*_t471 - _t1591*_t3478*na - _t3435*_t363 + _t344*_t470*_t82 - _t3440*_t3802 + _t3469*_t391*nb + _t3478*_t3857 + _t3485 - _t363*_t3861 - _t3845*nb - _t3848*nb + _t3866*_t526 + _t3868*_t419 + _t3869*_t536*nb + _t3870*_t82 + _t538*_t976;
  const double _t3873 = _t3840*_t808;
  const double _t3874 = _t1211*_t1561;
  const double _t3875 = _t129*_t3742;
  const double _t3876 = _t166*_t2984;
  const double _t3877 = _t3862*na;
  const double _t3878 = _t1164*_t1360;
  const double _t3879 = _t1527*_t363;
  const double _t3880 = -_t2920*_t566;
  const double _t3881 = 0.2e1*_t1626;
  const double _t3882 = (0.160e3 / 0.9e1)*_hc9[39]*_t233*_t66 + _t15*_t2566 + _t1625*_t856 + _t66*(_t15*_t2558 - _t66*_t824 + _t66*(0.2e1*_hc9[67]*_t14*_t66 - _t824) + _t822) - _t830 - _t833;
  const double _t3883 = _t565*_t930;
  const double _t3884 = _hc3[7]*_t3883;
  const double _t3885 = -_hc3[8]*_t1627;
  const double _t3886 = -_hc3[11]*_t1627;
  const double _t3887 = _hc3[10]*_t569;
  const double _t3888 = _hc3[13]*_t73;
  const double _t3889 = _t171*_t3888 + _t3886 + _t3887;
  const double _t3890 = _hc3[10]*_t3883;
  const double _t3891 = _hc3[9]*_t1626;
  const double _t3892 = -_hc3[13]*_t1627;
  const double _t3893 = _hc3[12]*_t569;
  const double _t3894 = _hc3[14]*_t73;
  const double _t3895 = _hc7[6]*_t2920;
  const double _t3896 = -_t3895*_t565;
  const double _t3897 = _hc7[7]*_t3883;
  const double _t3898 = -_hc7[8]*_t1627;
  const double _t3899 = -_hc7[11]*_t1627;
  const double _t3900 = _hc7[10]*_t569;
  const double _t3901 = _hc7[13]*_t73;
  const double _t3902 = _t171*_t3901 + _t3899 + _t3900;
  const double _t3903 = _hc7[10]*_t3883;
  const double _t3904 = _hc7[9]*_t1626;
  const double _t3905 = -_hc7[13]*_t1627;
  const double _t3906 = _hc7[12]*_t569;
  const double _t3907 = _hc7[14]*_t73;
  const double _t3908 = _t2899*_t561;
  const double _t3909 = _t579*_t601;
  const double _t3910 = _hc7[9]*_t962;
  const double _t3911 = _hc7[5]*(_t568 + _t606*_t961) + _t171*_t3910 + _t575;
  const double _t3912 = _t3020*_t784;
  const double _t3913 = _hc4[1]*_t1652;
  const double _t3914 = _t290*_t293;
  const double _t3915 = _t579*_t771;
  const double _t3916 = _t1621*_t771;
  const double _t3917 = _t177*_t40;
  const double _t3918 = _t293*_t3917;
  const double _t3919 = _t296*_t3917;
  const double _t3920 = _t2735*_t579;
  const double _t3921 = _t101*_t784;
  const double _t3922 = _t59*_t784;
  const double _t3923 = -0.8e1*_hc7[5]*_hc9[5]*_t175*_t26*_t36*_t41*_t797*nb - 0.144e3*_hc7[5]*_hc9[5]*_t175*_t28*_t36*_t41*_t58*nb + 0.192e3*_t1613*_t357 + _t200*_t3908;
  const double _t3924 = 0.6e1*_hc3[5]*_t263;
  const double _t3925 = _t579*nb;
  const double _t3926 = _t561*_t771;
  const double _t3927 = _t1621*_t2735;
  const double _t3928 = _t177*_t771;
  const double _t3929 = 0.144e3*_t105*_t1087*_t177 - _t177*_t2731 + _t200*_t3926;
  const double _t3930 = -_t2920*_t591;
  const double _t3931 = 0.2e1*_t1674;
  const double _t3932 = _hc9[56]*_t17;
  const double _t3934 = _t228*_t3932*_t3933 + _t588*_t821 + _t66*(_hc9[66]*_t18*_t295 + _t1673*_t228);
  const double _t3935 = _t590*_t930;
  const double _t3936 = _hc3[7]*_t3935;
  const double _t3937 = -_hc3[8]*_t1675;
  const double _t3938 = -_hc3[11]*_t1675;
  const double _t3939 = _hc3[10]*_t589 + _t179*_t3888 + _t3938;
  const double _t3940 = _hc3[10]*_t3935;
  const double _t3941 = _hc3[9]*_t1674;
  const double _t3942 = -_hc3[13]*_t1675;
  const double _t3943 = -_t3895*_t590;
  const double _t3944 = _hc7[7]*_t3935;
  const double _t3945 = -_hc7[8]*_t1675;
  const double _t3946 = -_hc7[11]*_t1675;
  const double _t3947 = _hc7[10]*_t589 + _t179*_t3901 + _t3946;
  const double _t3948 = _hc7[10]*_t3935;
  const double _t3949 = _hc7[9]*_t1674;
  const double _t3950 = -_hc7[13]*_t1675;
  const double _t3952 = _t623*_t808;
  const double _t3953 = _hc7[5]*_t961;
  const double _t3954 = _t179*_t3910 + _t3953*_t588 + _t595;
  const double _t3955 = _t184*_t770;
  const double _t3956 = _t1669*_t2734;
  const double _t3957 = _hc4[1]*_t184*_t603;
  const double _t3958 = _t1187*_t1669;
  const double _t3959 = _t184*_t40;
  const double _t3960 = _t293*_t3959;
  const double _t3961 = _t296*_t3959;
  const double _t3962 = _t1669*_t3275;
  const double _t3963 = -0.8e1*_hc7[5]*_hc9[1]*_t182*_t26*_t36*_t41*_t797*na - 0.144e3*_hc7[5]*_hc9[1]*_t182*_t28*_t36*_t41*_t58*na + 0.192e3*_t1081*_t1661 + _t200*_t3952;
  const double _t3964 = _t360*_t623;
  const double _t3965 = _t1187*_t623;
  const double _t3966 = _t184*_t290;
  const double _t3967 = _t1187*_t184;
  const double _t3968 = -_t1657*_t3205 + _t1661*_t3248 + _t200*_t3965;
  const double _t3969 = _t116*_t822 + _t15*_t2825 + _t15*_t2826 + _t1625*_t227 + _t66*(_hc9[58]*_t14*_t966 - _t116*_t824 + _t15*_t2819) - _t981;
  const double _t3970 = _hc3[13]*_t120;
  const double _t3971 = _hc3[10]*_t607 + _t171*_t3970 + _t3886;
  const double _t3972 = _t3884 - _t57*(_hc3[7]*_t607 + _t171*_t2831 + _t3885);
  const double _t3973 = _hc3[9]*_t1696;
  const double _t3974 = _hc3[14]*_t120;
  const double _t3975 = _hc3[12]*_t607 + _t171*_t3974 + _t3892;
  const double _t3976 = _t3890 - _t3971*_t57;
  const double _t3977 = _hc7[13]*_t120;
  const double _t3978 = _hc7[10]*_t607 + _t171*_t3977 + _t3899;
  const double _t3979 = _t3897 - _t57*(_hc7[7]*_t607 + _t171*_t2913 + _t3898);
  const double _t3980 = _hc7[9]*_t1696;
  const double _t3981 = _hc7[14]*_t120;
  const double _t3982 = _hc7[12]*_t607 + _t171*_t3981 + _t3905;
  const double _t3983 = _t3903 - _t3978*_t57;
  const double _t3984 = _t218*_t613;
  const double _t3985 = _t1032*_t177;
  const double _t3986 = _t1031*_t561;
  const double _t3987 = _t3100*_t579;
  const double _t3988 = _hc7[5]*_t1066;
  const double _t3989 = _hc7[9]*_t1067;
  const double _t3990 = _t171*_t3989 + _t3988*_t606 + _t575;
  const double _t3991 = _t613*_t784;
  const double _t3992 = _t1075*_t1615;
  const double _t3993 = _t1724*_t173;
  const double _t3994 = _t579*_t784;
  const double _t3995 = _t1075*_t579;
  const double _t3996 = _t1621*_t742;
  const double _t3997 = _t3136*_t3917;
  const double _t3998 = _hc4[3]*_t295*_t3988;
  const double _t3999 = _t176*_t581;
  const double _t4000 = _t1095*_t3917;
  const double _t4001 = _t1033*_t561;
  const double _t4002 = _t1724*_t742;
  const double _t4003 = -0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t100*_t116*_t175*_t25*_t40*_t48*nb - 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t14*_t25*_t36*_t40*_t48*nb - 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t127*_t175*_t25*_t40*_t48*_t66*nb - 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t25*_t36*_t40*_t48*_t66 - 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t577*na*nb - 0.16e2*_hc4[1]*_t25*_t36*_t40*_t48*_t613*_t66*na*nb - 0.32e2*_hc4[2]*_hc7[5]*_hc9[5]*_t116*_t175*_t25*_t36*_t40*_t48*_t66*nb - 0.16e2*_hc7[5]*_hc9[5]*_t100*_t175*_t26*_t41*_t58 - 0.16e2*_hc7[5]*_hc9[5]*_t127*_t14*_t26*_t41*_t58*nb - 0.16e2*_hc7[5]*_hc9[5]*_t14*_t26*_t36*_t41*_t58 - 0.16e2*_hc7[5]*_hc9[5]*_t175*_t26*_t336*_t41*_t58*nb - 0.8e1*_t100*_t26*_t41*_t58*_t613*na*nb + _t1077*_t3991 + _t1111*_t1621 + _t1112*_t3995 + _t1112*_t4000 - 0.8e1*_t127*_t26*_t41*_t577*_t58*na*nb + _t1621*_t3130 + _t1663*_t579 + _t1706*_t3689 - 0.8e1*_t1712*_t26*_t36*_t41*_t58*na*nb + _t1712*_t584*nb + _t1717*_t1758 + _t1718*_t4001 + _t1753*_t3992 - 0.8e1*_t26*_t36*_t41*_t577*_t58*na - 0.8e1*_t26*_t36*_t41*_t58*_t613*nb + _t340*_t4002 + _t3923 + _t3984*_t601 + _t3985*_t601 + _t3997*_t59 + _t559*_t613 + _t577*_t584;
  const double _t4004 = _t105*_t1114;
  const double _t4005 = _t579*_t585;
  const double _t4006 = 0.4e1*_t325;
  const double _t4007 = _hc3[5]*_t4006;
  const double _t4008 = _t177*_t741;
  const double _t4009 = -_t1095*_t1723*_t742 - _t1615*_t624 - _t1621*_t1771 + _t1648*_t177 - _t1651*_t1724 + 0.2e1*_t1702 + 0.2e1*_t1703 + 0.2e1*_t1704 + _t1706*_t395 + _t1712*_t181*nb - _t1723*_t3136 + _t174*_t613 + _t1767*_t579*nb - _t1775*_t579 + _t181*_t577 + _t3128*_t561 - _t3159*_t613 + _t3929 + _t4007*_t565 - _t4008*_t956 + _t579*_t746 + _t602*_t613*nb;
  const double _t4010 = _t3932*_t966;
  const double _t4011 = 0.2e1*_hc9[66]*_t116*_t17 - _t982;
  const double _t4012 = _t1728*_t228 + _t4010*_t66 + _t588*_t978 + _t66*(_t4010 + _t4011*_t66);
  const double _t4013 = _hc3[10]*_t617;
  const double _t4014 = _t179*_t3970 + _t3938 + _t4013;
  const double _t4015 = _t3936 - _t57*(_hc3[7]*_t617 + _t179*_t2831 + _t3937);
  const double _t4016 = _hc3[9]*_t1729;
  const double _t4017 = _hc3[12]*_t617;
  const double _t4018 = _t179*_t3974 + _t3942 + _t4017;
  const double _t4019 = _t3940 - _t4014*_t57;
  const double _t4020 = _hc7[10]*_t617;
  const double _t4021 = _t179*_t3977 + _t3946 + _t4020;
  const double _t4022 = _t3944 - _t57*(_hc7[7]*_t617 + _t179*_t2913 + _t3945);
  const double _t4023 = _hc7[9]*_t1729;
  const double _t4024 = _hc7[12]*_t617;
  const double _t4025 = _t179*_t3981 + _t3950 + _t4024;
  const double _t4026 = _t3948 - _t4021*_t57;
  const double _t4027 = _t218*_t620;
  const double _t4028 = _t188*_t623;
  const double _t4029 = _t1144*_t621;
  const double _t4030 = _t1144*_t623;
  const double _t4031 = _hc7[5]*(0.2e1*_hc9[36]*_t1066*_t17 - _t118) + _t179*_t3989 + _t595;
  const double _t4032 = _t620*_t784;
  const double _t4033 = _t290*_t3131;
  const double _t4034 = _t603*_t621;
  const double _t4035 = _t180*_t200;
  const double _t4036 = _t621*_t784;
  const double _t4037 = _t1669*_t755;
  const double _t4038 = _t184*_t3196;
  const double _t4039 = _t183*_t603;
  const double _t4040 = _t1095*_t3959;
  const double _t4041 = _t3181*_t3966;
  const double _t4042 = _t1752*_t755;
  const double _t4043 = _t3135*_t3959;
  const double _t4044 = -0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t100*_t116*_t182*_t25*_t40*_t48*na - 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t182*_t25*_t36*_t40*_t48 - 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t127*_t182*_t25*_t40*_t48*_t66*na - 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t17*_t25*_t36*_t40*_t48*_t66*na - 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t596*na*nb - 0.16e2*_hc4[1]*_t25*_t36*_t40*_t48*_t620*_t66*na*nb - 0.32e2*_hc4[2]*_hc7[5]*_hc9[1]*_t116*_t182*_t25*_t36*_t40*_t48*_t66*na - 0.16e2*_hc7[5]*_hc9[1]*_t100*_t17*_t26*_t41*_t58*na - 0.16e2*_hc7[5]*_hc9[1]*_t127*_t182*_t26*_t41*_t58 - 0.16e2*_hc7[5]*_hc9[1]*_t17*_t26*_t36*_t41*_t58 - 0.16e2*_hc7[5]*_hc9[1]*_t182*_t26*_t336*_t41*_t58*na - 0.8e1*_t100*_t26*_t41*_t58*_t620*na*nb + _t1032*_t1746 + _t1077*_t4032 + _t1111*_t1752 - 0.8e1*_t127*_t26*_t41*_t58*_t596*na*nb + _t1663*_t621 + _t1668*_t4036 + _t1668*_t4040 + _t1669*_t1779 + _t1689*_t3302 + _t1718*_t4030 + _t1739*_t3689 - 0.8e1*_t1744*_t26*_t36*_t41*_t58*na*nb + _t1744*_t584*nb - 0.8e1*_t26*_t36*_t41*_t58*_t596*na - 0.8e1*_t26*_t36*_t41*_t58*_t620*nb + _t340*_t4042 + _t3963 + _t4027*_t601 + _t4029*_t601 + _t4043*_t59 + _t559*_t620 + _t584*_t596;
  const double _t4045 = -_t1218*_t1689 + _t1648*_t621*na - _t1669*_t1787 - _t1690*_t1752 - _t1693*_t621 + 0.2e1*_t1735 + 0.2e1*_t1736 + 0.2e1*_t1737 + _t1739*_t395 + _t174*_t620 + _t1744*_t181*nb - _t1770*_t184 + _t1789 + _t181*_t596 + _t3126*_t623 - _t3135*_t3966 - _t3159*_t620 + _t3968 + _t4007*_t590 - _t4038*_t755 + _t602*_t620*nb + _t621*_t746;
  const double _t4046 = _t15*_t3051 + _t15*_t3052;
  const double _t4047 = 0.8e1*_hc9[58]*_t116*_t14*_t48*_t7 - _t1121 - _t1695*_t266 - _t1695*_t2792 + _t4046*_t66;
  const double _t4048 = _hc3[9]*_t1760;
  const double _t4049 = _t120*_t3975 + _t171*_t3059 + _t3976 + _t4048 + _t607*_t993;
  const double _t4050 = 0.2e1*_t1696;
  const double _t4051 = _t1699*_t930 + _t3880 - _t57*(_hc3[6]*_t1760 + _t120*_t3971 + _t171*_t3061 + _t3972 + _t607*_t988);
  const double _t4052 = _hc7[9]*_t1760;
  const double _t4053 = _t1048*_t607 + _t120*_t3982 + _t171*_t3103 + _t3983 + _t4052;
  const double _t4054 = _t1710*_t930 + _t3896 - _t57*(_hc7[6]*_t1760 + _t1043*_t607 + _t120*_t3978 + _t171*_t3105 + _t3979);
  const double _t4055 = _t1075*_t613;
  const double _t4056 = _t579*_t581;
  const double _t4057 = _t1621*_t173;
  const double _t4058 = _t1155*_t3917;
  const double _t4059 = _t1160*_t3917;
  const double _t4060 = _hc4[3]*_t3953*_t398;
  const double _t4061 = _t105*_t613;
  const double _t4062 = _t129*_t561;
  const double _t4063 = _t177*_t3302;
  const double _t4064 = _t1116 + _t116*_t4011 - _t116*_t982 + _t18*_t3211;
  const double _t4065 = -_t1727*_t266 - _t1727*_t2792 + 0.4e1*_t1728*_t48*_t7 + _t4064*_t66;
  const double _t4066 = _hc3[9]*_t1781;
  const double _t4067 = _t120*_t4018 + _t179*_t3059 + _t4019 + _t4066 + _t617*_t993;
  const double _t4068 = 0.2e1*_t1729;
  const double _t4069 = _t1732*_t930 + _t3930 - _t57*(_hc3[6]*_t1781 + _t120*_t4014 + _t179*_t3061 + _t4015 + _t617*_t988);
  const double _t4070 = _hc7[9]*_t1781;
  const double _t4071 = _t1048*_t617 + _t120*_t4025 + _t179*_t3103 + _t4026 + _t4070;
  const double _t4072 = _t1742*_t930 + _t3943 - _t57*(_hc7[6]*_t1781 + _t1043*_t617 + _t120*_t4021 + _t179*_t3105 + _t4022);
  const double _t4073 = _t585*_t621;
  const double _t4074 = _t338*_t623;
  const double _t4075 = _t1075*_t620;
  const double _t4076 = _t1669*_t180;
  const double _t4077 = _t1155*_t3959;
  const double _t4078 = _t1160*_t3959;
  const double _t4079 = _t1075*_t621;
  const double _t4080 = _t290*_t3135;
  const double _t4081 = _t105*_t620;
  const double _t4082 = _t184*_t3302;
  const double _t4084 = _t116*_t4046 + _t14*_t3051*_t4083 + _t15*_t3216;
  const double _t4085 = 0.2e1*_t1760;
  const double _t4086 = _t4061*_t808;
  const double _t4087 = _t177*_t770;
  const double _t4088 = _t177*_t2734;
  const double _t4089 = _t1724*_t771;
  const double _t4090 = 0.6e1*_hc3[5]*_t384;
  const double _t4091 = _hc9[36]*_t3210 + _t116*_t4064 - _t1198 - _t1201 + _t1205*_t1728 + _t18*_t3280;
  const double _t4092 = 0.2e1*_t1781;
  const double _t4093 = _t4081*_t808;
  const double _t4094 = _t1715*_t621;
  const double _t4095 = _t1187*_t621;
  const double _t4096 = _hc3[12]*_t646;
  const double _t4097 = _hc3[12]*_t631;
  const double _t4098 = _t155*_t3313;
  const double _t4099 = -_hc3[10]*_t1820 + _t145*_t3315 - 0.1e1 / 0.4e1*_t4096 + (0.1e1 / 0.4e1)*_t4097 + (0.1e1 / 0.2e1)*_t4098;
  const double _t4100 = _hc3[9]*_t1824;
  const double _t4101 = _hc3[10]*_t646;
  const double _t4102 = _hc3[10]*_t631;
  const double _t4103 = _t155*_t3315;
  const double _t4104 = -_hc3[7]*_t1820 + _t145*_t3319 - 0.1e1 / 0.4e1*_t4101 + (0.1e1 / 0.4e1)*_t4102 + (0.1e1 / 0.2e1)*_t4103;
  const double _t4105 = -_t1271*_t482;
  const double _t4107 = _hc3[6]*_t4106 + _t1269*_t1825 + _t4100 - _t4104*_t57 + _t4105;
  const double _t4108 = _hc3[7]*_t646;
  const double _t4109 = _hc3[7]*_t631;
  const double _t4110 = _t155*_t3319;
  const double _t4111 = -_hc3[3]*_t1820 + _t145*_t3326 - 0.1e1 / 0.4e1*_t4108 + (0.1e1 / 0.4e1)*_t4109 + (0.1e1 / 0.2e1)*_t4110;
  const double _t4112 = -_t1275*_t482;
  const double _t4113 = _hc3[2]*_t4106 + _hc3[6]*_t1824 + _t1271*_t1825 - _t4111*_t57 + _t4112;
  const double _t4114 = _t1350*_t437;
  const double _t4115 = -_t1277*_t482 + _t4114;
  const double _t4117 = (0.7e1 / 0.9e1)*_hc12[25]*_t236*_t629 - _t4116*_t627;
  const double _t4118 = 0.2e1*_t1279;
  const double _t4120 = _hc3[5]*_t4117 + _t1829*_t197 - _t1831*_t4119 + _t4118*_t430;
  const double _t4121 = _t633*_t887;
  const double _t4124 = _hc11[6]*_t4122 + _t1405*_t4123;
  const double _t4125 = _t633*_t894;
  const double _t4126 = _t633*_t896;
  const double _t4127 = _hc11[16]*_t4122 + _t1410*_t4123;
  const double _t4128 = _t1969*_t405 + _t4116*_t637;
  const double _t4129 = _t137*_t3378;
  const double _t4130 = _t638*_t872;
  const double _t4131 = _t638*_t873;
  const double _t4132 = _t2663*_t642;
  const double _t4133 = _t2664*_t642;
  const double _t4134 = _t1838*_t1848;
  const double _t4135 = _t1850*_t637;
  const double _t4136 = _hc1[20]*_t4135 - _hc1[21]*_t4134;
  const double _t4137 = _hc1[2]*_t1840;
  const double _t4138 = _t137*_t3386;
  const double _t4139 = _t638*_t880;
  const double _t4140 = _t638*_t879;
  const double _t4141 = _t2674*_t642;
  const double _t4142 = _t2673*_t642;
  const double _t4143 = -_hc1[18]*_t4134 + _t1846*_t192*_t637;
  const double _t4144 = 0.2e1*_t450;
  const double _t4145 = _t137*_t3367;
  const double _t4146 = _t638*_t865;
  const double _t4147 = _t638*_t864;
  const double _t4148 = _t2649*_t642;
  const double _t4149 = _t2648*_t642;
  const double _t4150 = _hc1[26]*_t4135 - _hc1[27]*_t4134;
  const double _t4151 = _t137*_t3388;
  const double _t4152 = _t638*_t882;
  const double _t4153 = _t638*_t877;
  const double _t4154 = _t2675*_t642;
  const double _t4155 = _t2671*_t642;
  const double _t4156 = _t1847*_t1898;
  const double _t4157 = _t4156*_t95;
  const double _t4158 = -_t1900*_t405 + (0.1e1 / 0.18e2)*_t4157;
  const double _t4159 = 0.4e1*_t451;
  const double _t4160 = _t242*_t639;
  const double _t4161 = _t242*_t643;
  const double _t4162 = _t419*_t421;
  const double _t4163 = _t4162*_t742;
  const double _t4164 = _t218*_t651;
  const double _t4165 = _t1872*nb;
  const double _t4166 = _t147*_t1859;
  const double _t4167 = _hc7[12]*_t646;
  const double _t4168 = _hc7[12]*_t631;
  const double _t4169 = _t155*_t3392;
  const double _t4170 = -_hc7[10]*_t1820 + _t145*_t3394 - 0.1e1 / 0.4e1*_t4167 + (0.1e1 / 0.4e1)*_t4168 + (0.1e1 / 0.2e1)*_t4169;
  const double _t4171 = _hc7[9]*_t1824;
  const double _t4172 = _hc7[10]*_t646;
  const double _t4173 = _hc7[10]*_t631;
  const double _t4174 = _t155*_t3394;
  const double _t4175 = -_hc7[7]*_t1820 + _t145*_t3398 - 0.1e1 / 0.4e1*_t4172 + (0.1e1 / 0.4e1)*_t4173 + (0.1e1 / 0.2e1)*_t4174;
  const double _t4176 = -_t1319*_t482;
  const double _t4177 = _hc7[6]*_t4106 + _t1317*_t1825 + _t4171 - _t4175*_t57 + _t4176;
  const double _t4178 = _hc7[7]*_t646;
  const double _t4179 = _hc7[7]*_t631;
  const double _t4180 = _t155*_t3398;
  const double _t4181 = -_hc7[3]*_t1820 + _t145*_t3405 - 0.1e1 / 0.4e1*_t4178 + (0.1e1 / 0.4e1)*_t4179 + (0.1e1 / 0.2e1)*_t4180;
  const double _t4182 = -_t1323*_t482;
  const double _t4183 = _hc7[2]*_t4106 + _hc7[6]*_t1824 + _t1319*_t1825 - _t4181*_t57 + _t4182;
  const double _t4184 = _t1350*_t460;
  const double _t4185 = -_t1325*_t482 + _t4184;
  const double _t4187 = _hc7[5]*_t4117 + _t1868*_t197 + _t4118*_t457 - _t4186*_t649;
  const double _t4188 = _t3152*_t42;
  const double _t4189 = _t214*_t36*nb;
  const double _t4190 = _t100*_t418;
  const double _t4191 = _t2752*_t421;
  const double _t4192 = _t1806*_t36;
  const double _t4193 = _t651*_t784;
  const double _t4194 = _t144*((0.1e1 / 0.144e3)*_t3428 + (0.1e1 / 0.24e2)*_t459) + _t650;
  const double _t4195 = _t1331*_t150;
  const double _t4196 = _t100*_t1337;
  const double _t4197 = _t100*_t1265;
  const double _t4198 = _t147*_t1878;
  const double _t4199 = _t147*_t1879;
  const double _t4200 = _t1811*_t3463;
  const double _t4201 = _t426*nb;
  const double _t4202 = _t421*na;
  const double _t4203 = _t36*_t4202;
  const double _t4204 = _t3685*_t4203;
  const double _t4205 = _t1811*_t684;
  const double _t4206 = _t425*_t687;
  const double _t4207 = -_t1508*_t4205 + _t1508*_t4206 + _t3580*_t4205 - _t3580*_t4206 - _t4200*_t684 + _t4201*_t687 + _t4204 - _t4205*_t469 + _t4206*_t469;
  const double _t4208 = _t151*_t218;
  const double _t4209 = _t413*_t626;
  const double _t4210 = _t1241*_t482;
  const double _t4217 = _hc5[4]*_t135;
  const double _t4218 = _t1243*nb;
  const double _t4219 = _t1259*nb;
  const double _t4220 = _t105*_t1086;
  const double _t4221 = _t1800*_t2569;
  const double _t4222 = _t1812*_t4221;
  const double _t4223 = _t1247*_t677;
  const double _t4224 = -_t1114*_t4162 - _t1806*_t4208 - _t1812*_t4223 + _t200*_t4166 + _t3423*_t4219 - _t4164*_t585 + _t4218*((0.7e1 / 0.108e3)*_hc5[2]*_t236*_t406*_t407*_t629 + (0.7e1 / 0.216e3)*_hc5[3]*_t135*_t1796*_t30 + (0.1e1 / 0.216e3)*_hc5[7]*_t1803*_t20*_t39*_t629*_t95 - _t1799*_t4209 + (0.1e1 / 0.18e2)*_t191*_t20*_t21*_t54*_t626 - _t4186*_t676 - _t4210 - _t53*((0.1e1 / 0.48e2)*_hc5[10]*_t192*_t39*_t411*_t626 - _hc5[11]*_t4216 + (0.1e1 / 0.18e2)*_hc5[6]*_t20*_t21*_t54*_t626 - _t1802*_t4213 - _t3459*_t4212) - _t57*((0.1e1 / 0.18e2)*_hc5[2]*_t20*_t21*_t54*_t626 - _hc5[3]*_t4213*_t629 + (0.1e1 / 0.48e2)*_hc5[7]*_t192*_t39*_t411*_t626 - _hc5[8]*_t4216 - _t4212*_t4217)) + _t4220*_t651 + (0.1e1 / 0.2e1)*_t4222;
  const double _t4225 = _t2078*_t421;
  const double _t4226 = _t421*nb;
  const double _t4227 = _t1792*_t689;
  const double _t4228 = _t1792*na;
  const double _t4229 = _t147*_t41;
  const double _t4230 = _t4229*_t521;
  const double _t4231 = _t1377*_t147;
  const double _t4232 = -_t1261*_t3751 + _t1261*_t4231 - _t1261*_t722 + _t1281*_t138 + _t1327*_t4230 - _t1377*_t4228 + _t1436*_t4226 + _t1436*_t4228 - _t1596*_t4225 - _t1790*_t3744 - _t3434*_t729 - _t3656*_t523 - _t3658*_t523 + _t3749*_t4226 + _t4227;
  const double _t4233 = _t602*nb;
  const double _t4234 = 0.2e1*_t439;
  const double _t4235 = -_t1377*_t1790;
  const double _t4236 = -_t1261*_t1437 + _t138*_t4234 + _t1436*_t1790 + _t4226*_t689 + _t4227*na + _t4235;
  const double _t4237 = _t584*_t651;
  const double _t4238 = _t1341*_t1806;
  const double _t4239 = _t586*_t651;
  const double _t4240 = _t1890 + _t4163*na - _t4237*nb + _t4238*nb + _t4239*nb;
  const double _t4241 = _t1*(_hc1[0]*(_t1273*_t1825 + _t1822*_t241 + _t1824*_t225 + _t1870*_t815 + _t4115 + _t4120 - _t57*(_t4104*_t73 + _t4113) + _t73*(_t4099*_t73 + _t4107)) + _hc3[0]*(_hc1[1]*((0.1e1 / 0.3e1)*_t256*_t54*_t626 - 0.1e1 / 0.4e1*_t4125 - _t4128 - _t53*(-0.1e1 / 0.4e1*_t4126 + _t4127) + _t66*(-0.1e1 / 0.4e1*_t4121 + _t4124)) + _t1298*_t4144 + _t1840*_t252 + _t4151 - 0.1e1 / 0.4e1*_t4152 - 0.1e1 / 0.4e1*_t4153 + (0.1e1 / 0.4e1)*_t4154 + (0.1e1 / 0.4e1)*_t4155 + _t4158 - _t53*(_hc1[16]*_t1840 + _t4145 - 0.1e1 / 0.4e1*_t4146 - 0.1e1 / 0.4e1*_t4147 + (0.1e1 / 0.4e1)*_t4148 + (0.1e1 / 0.4e1)*_t4149 + _t4150) + _t66*(_hc1[6]*_t1840 + _t4129 - 0.1e1 / 0.4e1*_t4130 - 0.1e1 / 0.4e1*_t4131 + (0.1e1 / 0.4e1)*_t4132 + (0.1e1 / 0.4e1)*_t4133 + _t4136) + _t79*(_t4137 + _t4138 - 0.1e1 / 0.4e1*_t4139 - 0.1e1 / 0.4e1*_t4140 + (0.1e1 / 0.4e1)*_t4141 + (0.1e1 / 0.4e1)*_t4142 + _t4143)) + _t1073*_t1858 - _t1077*_t4193 + _t1253*_t1806 - _t1261*_t3698 + _t131*(_t1321*_t1825 + _t1824*_t287 + _t1864*_t241 + _t283*_t4106 + _t4185 + _t4187 - _t57*(_t4175*_t73 + _t4183) + _t73*(_t4170*_t73 + _t4177)) + _t1310*_t1855 + _t1313*_t1852 + _t1314*_t1834 + _t1331*_t1911 - _t1333*_t1875 + _t1333*_t1877 - _t1338*_t1913 + _t1338*_t1914 + _t1435*_t1878 - _t1435*_t1879 + _t1484*_t3698 + _t174*_t1872 + _t1806*_t4188 + _t1806*_t4189 - _t1815*_t4195 + _t1858*_t560 + _t1858*_t580 - _t1872*_t3159 - _t1874*_t293 - _t1909*_t4196 + _t1909*_t4197 - _t1910 + _t1911*_t4196 - _t1911*_t4197 + _t1912 - _t1913*_t3676 + _t1914*_t3676 + _t263*_t636 + _t280*_t4166 - _t289*_t4193 - _t3147*_t4194 - _t3150*_t4192 + _t4159*_t439 - 0.1e1 / 0.4e1*_t4160 + (0.1e1 / 0.4e1)*_t4161 + _t4163 - _t4164*_t601 + _t4164*_t956 - _t4165*_t584 + _t4165*_t586 + _t4165*_t602 + _t4190*_t4191 - _t4198*_t955 - _t4198*_t959 + _t4199*_t955 + _t4199*_t959 + _t4207 + _t4224 + _t4232 - _t559*_t651 - _t582*_t651) + _t146*_t4159 + _t174*_t651 + _t181*_t4165 + 0.2e1*_t1835 + 0.2e1*_t1853 + 0.2e1*_t1854 + _t1915 - _t3159*_t651 + _t4233*_t651 + _t4236 + _t4240;
  const double _t4242 = _t155*_t3488;
  const double _t4243 = (0.1e1 / 0.2e1)*_t4097;
  const double _t4244 = (0.1e1 / 0.2e1)*_t4096;
  const double _t4245 = _hc3[10]*_t1921;
  const double _t4246 = _t4243 - _t4244 - _t4245;
  const double _t4247 = _t145*_t3491 + (0.1e1 / 0.2e1)*_t4242 + _t4246;
  const double _t4248 = _t155*_t3491;
  const double _t4249 = (0.1e1 / 0.2e1)*_t4102;
  const double _t4250 = (0.1e1 / 0.2e1)*_t4101;
  const double _t4251 = _hc3[7]*_t1921;
  const double _t4252 = _t4249 - _t4250 - _t4251;
  const double _t4253 = _t145*_t3496 + (0.1e1 / 0.2e1)*_t4248 + _t4252;
  const double _t4254 = _hc3[9]*_t1928;
  const double _t4256 = _hc3[6]*_t4255;
  const double _t4257 = _t1269*_t497 + _t1382*_t434 - _t1385*_t417 + _t4105 + _t4254 + _t4256;
  const double _t4258 = -_t4253*_t57 + _t4257;
  const double _t4259 = _t155*_t3496;
  const double _t4260 = -_hc3[3]*_t1921 - 0.1e1 / 0.2e1*_t4108 + (0.1e1 / 0.2e1)*_t4109;
  const double _t4261 = _t145*_t3503 + (0.1e1 / 0.2e1)*_t4259 + _t4260;
  const double _t4262 = _hc3[2]*_t4255 + _hc3[6]*_t1928 + _t1271*_t497 + _t1385*_t434 - _t1388*_t417 + _t4112;
  const double _t4263 = -_t4261*_t57 + _t4262;
  const double _t4264 = (0.14e2 / 0.9e1)*_hc12[25]*_t236*_t629 - _t1278*_t627;
  const double _t4265 = _hc3[5]*_t4264 - _t1234*_t1831 + _t1235*_t498 + _t1279*_t495 + _t1391*_t430;
  const double _t4266 = _t1927*_t197 + _t4265;
  const double _t4267 = _t1273*_t497 + _t1387*_t434 - _t1390*_t417 + _t1928*_t225 + _t1946*_t815 + _t4115;
  const double _t4268 = _t218*_t672;
  const double _t4269 = _t1949*nb;
  const double _t4270 = _t147*_t1935;
  const double _t4271 = _t155*_t3540;
  const double _t4272 = (0.1e1 / 0.2e1)*_t4168;
  const double _t4273 = (0.1e1 / 0.2e1)*_t4167;
  const double _t4274 = _hc7[10]*_t1921;
  const double _t4275 = _t4272 - _t4273 - _t4274;
  const double _t4276 = _t145*_t3543 + (0.1e1 / 0.2e1)*_t4271 + _t4275;
  const double _t4277 = _t155*_t3543;
  const double _t4278 = (0.1e1 / 0.2e1)*_t4173;
  const double _t4279 = (0.1e1 / 0.2e1)*_t4172;
  const double _t4280 = _hc7[7]*_t1921;
  const double _t4281 = _t4278 - _t4279 - _t4280;
  const double _t4282 = _t145*_t3548 + (0.1e1 / 0.2e1)*_t4277 + _t4281;
  const double _t4283 = _hc7[9]*_t1928;
  const double _t4284 = _hc7[6]*_t4255;
  const double _t4285 = _t1317*_t497 + _t1419*_t434 - _t1423*_t417 + _t4176 + _t4283 + _t4284;
  const double _t4286 = -_t4282*_t57 + _t4285;
  const double _t4287 = _t155*_t3548;
  const double _t4288 = -_hc7[3]*_t1921 - 0.1e1 / 0.2e1*_t4178 + (0.1e1 / 0.2e1)*_t4179;
  const double _t4289 = _t145*_t3555 + (0.1e1 / 0.2e1)*_t4287 + _t4288;
  const double _t4290 = _hc7[2]*_t4255 + _hc7[6]*_t1928 + _t1319*_t497 + _t1423*_t434 - _t1426*_t417 + _t4182;
  const double _t4291 = -_t4289*_t57 + _t4290;
  const double _t4293 = _hc7[5]*_t4264 + _t1235*_t513 + _t1279*_t511 + _t1391*_t457 - _t4292*_t649;
  const double _t4294 = _t1945*_t197 + _t4293;
  const double _t4295 = _t1321*_t497 + _t1425*_t434 - _t1428*_t417 + _t1928*_t287 + _t283*_t4255 + _t4185;
  const double _t4296 = _t672*_t784;
  const double _t4297 = _t144*((0.1e1 / 0.72e2)*_t3428 + (0.1e1 / 0.12e2)*_t459);
  const double _t4298 = _t4297 + _t671;
  const double _t4301 = _t1246*_t4223;
  const double _t4302 = _t1493*_t3565 + _t1559*_t3423 - _t1885*_t4208 - _t218*_t419*_t486 - _t218*_t421*_t484 + _t2386*_t3671 + _t4218*((0.7e1 / 0.54e2)*_hc5[2]*_t236*_t406*_t407*_t629 + (0.7e1 / 0.108e3)*_hc5[3]*_t135*_t1796*_t30 + (0.1e1 / 0.108e3)*_hc5[7]*_t1803*_t20*_t39*_t629*_t95 - _t1356*_t417 + (0.1e1 / 0.9e1)*_t191*_t20*_t21*_t54*_t626 - _t405*_t4209 - _t4210 - _t4292*_t676 - _t53*((0.1e1 / 0.24e2)*_hc5[10]*_t192*_t39*_t411*_t626 - _hc5[11]*_t4300 + (0.1e1 / 0.9e1)*_hc5[6]*_t20*_t21*_t54*_t626 - _t1237*_t629 - _t3459*_t4299) - _t57*((0.1e1 / 0.9e1)*_hc5[2]*_t20*_t21*_t54*_t626 + (0.1e1 / 0.24e2)*_hc5[7]*_t192*_t39*_t411*_t626 - _hc5[8]*_t4300 - _t1240*_t629 - _t4217*_t4299)) + _t4222 - _t4301*_t83;
  const double _t4303 = _t4204 + _t4302;
  const double _t4304 = _t200*_t4270 + _t4220*_t672 - _t4268*_t585;
  const double _t4305 = _t4303 + _t4304;
  const double _t4307 = _hc11[6]*_t4306 + _t1405*_t1893;
  const double _t4308 = _hc11[16]*_t4306 + _t1410*_t1893;
  const double _t4309 = _t1278*_t637 + _t1969*_t479;
  const double _t4310 = (0.1e1 / 0.2e1)*_t137;
  const double _t4311 = _t1848*_t4;
  const double _t4312 = (0.1e1 / 0.12e2)*_t4311;
  const double _t4313 = _t441*_t637;
  const double _t4314 = _t4*_t4313;
  const double _t4315 = _hc1[20]*_t4314 - _hc1[21]*_t4312;
  const double _t4316 = _hc1[2]*_t1896;
  const double _t4317 = -_hc1[18]*_t4312 + _t1898*_t4313;
  const double _t4318 = _hc1[26]*_t4314 - _hc1[27]*_t4312;
  const double _t4319 = -_t1900*_t479 + (0.1e1 / 0.9e1)*_t4157;
  const double _t4320 = 0.2e1*_t451;
  const double _t4321 = _t173*_t486;
  const double _t4322 = _t173*_t421;
  const double _t4323 = _t1368*nb;
  const double _t4324 = _t100*_t483;
  const double _t4325 = _t1792*_t180;
  const double _t4326 = _t180*_t1908;
  const double _t4327 = _t1885*_t36;
  const double _t4328 = _t2078*_t486;
  const double _t4329 = _t486*nb;
  const double _t4330 = _t1908*_t521;
  const double _t4331 = _t1908*na;
  const double _t4332 = _t1332*_t4329;
  const double _t4333 = _t1430*_t4229;
  const double _t4334 = _t1366*_t784;
  const double _t4335 = _t147*_t1913;
  const double _t4336 = _t147*_t1914;
  const double _t4337 = _t1263*_t147;
  const double _t4338 = _t4200*_t629;
  const double _t4339 = _t1811*_t629;
  const double _t4340 = (0.2e1 / 0.3e1)*_t4339;
  const double _t4341 = _t425*_t469;
  const double _t4342 = _t1957*na;
  const double _t4343 = _t425*_t4342;
  const double _t4344 = _t1957*_t425;
  const double _t4345 = _t1507*_t4343 - _t1508*_t4340 + _t1957*_t4201 + _t1957*_t4341 + _t3580*_t4340 - _t3580*_t4344 - 0.2e1 / 0.3e1*_t4338 - _t4340*_t469;
  const double _t4346 = _hc3[0]*(_hc1[1]*((0.2e1 / 0.3e1)*_t256*_t54*_t626 - 0.1e1 / 0.2e1*_t4125 - _t4309 - _t53*(-0.1e1 / 0.2e1*_t4126 + _t4308) + _t66*(-0.1e1 / 0.2e1*_t4121 + _t4307)) + _t1298*_t505 + _t1404*_t450 + _t1896*_t252 + _t3537*_t4310 + _t4151 - 0.1e1 / 0.2e1*_t4152 - 0.1e1 / 0.2e1*_t4153 + (0.1e1 / 0.2e1)*_t4154 + (0.1e1 / 0.2e1)*_t4155 + _t4319 - _t53*(_hc1[16]*_t1896 + _t3527*_t4310 + _t4145 - 0.1e1 / 0.2e1*_t4146 - 0.1e1 / 0.2e1*_t4147 + (0.1e1 / 0.2e1)*_t4148 + (0.1e1 / 0.2e1)*_t4149 + _t4318) + _t66*(_hc1[6]*_t1896 + _t3532*_t4310 + _t4129 - 0.1e1 / 0.2e1*_t4130 - 0.1e1 / 0.2e1*_t4131 + (0.1e1 / 0.2e1)*_t4132 + (0.1e1 / 0.2e1)*_t4133 + _t4315) + _t79*(_t3536*_t4310 + _t4138 - 0.1e1 / 0.2e1*_t4139 - 0.1e1 / 0.2e1*_t4140 + (0.1e1 / 0.2e1)*_t4141 + (0.1e1 / 0.2e1)*_t4142 + _t4316 + _t4317)) + _t1253*_t1885 - _t1260*_t1370 - _t1261*_t1369 - _t1262*_t4328 - _t1263*_t4331 + _t1310*_t163 + _t1313*_t1902 + _t1331*_t1988 - _t1333*_t1909 + _t1333*_t1911 + _t1336*_t4329 + _t1336*_t4331 - _t1338*_t1990 + _t1338*_t1991 - _t1370*_t3677 + _t1370*_t4337 - _t1370*_t707 + _t1393*_t675 + _t1415*_t146 + _t1435*_t1913 - _t1435*_t1914 + _t1885*_t4188 + _t1885*_t4189 - _t1907*_t3668 - _t1986*_t4196 + _t1986*_t4197 - _t1987 + _t1988*_t4196 - _t1988*_t4197 + _t1989 - _t1990*_t3676 + _t1991*_t3676 - _t3150*_t4327 - _t3737*_t474 - _t3738*_t474 - 0.1e1 / 0.2e1*_t4160 + (0.1e1 / 0.2e1)*_t4161 + _t419*_t4321 + _t419*_t4326 + _t4190*_t4323 - _t4195*_t687 + _t4219*_t4324 + _t4232 + _t4234*_t506 + _t4320*_t500 + _t4322*_t484 + _t4325*_t484 + _t4330 + _t4332*_t467 + _t4333*_t473 - _t4334*_t714 - _t4335*_t955 - _t4335*_t959 + _t4336*_t955 + _t4336*_t959 + _t4345;
  const double _t4347 = _t584*_t672;
  const double _t4348 = _t586*_t672;
  const double _t4349 = _t1341*_t1885;
  const double _t4350 = _t1368*_t419;
  const double _t4351 = _t1259*_t484;
  const double _t4352 = -_t1263*_t1907 + _t1958 + _t4349*nb + _t4350*nb + _t4351*nb;
  const double _t4353 = -_t4347*nb + _t4348*nb + _t4352;
  const double _t4354 = _t1336*_t1907 - _t1370*_t523 + 0.2e1*_t1903 + 0.2e1*_t1904 + 0.2e1*_t1905 + _t1906 + _t1992 + _t4236 + _t4329*_t521 + _t4330*na;
  const double _t4355 = _hc3[10]*_t691;
  const double _t4356 = _t162*_t3491 - _t4096 + _t4097 + _t4242 - _t4355;
  const double _t4357 = _hc3[9]*_t1962;
  const double _t4358 = _hc3[7]*_t691;
  const double _t4359 = _t162*_t3496 - _t4101 + _t4102 + _t4248 - _t4358;
  const double _t4361 = _hc3[6]*_t4360;
  const double _t4362 = _t1382*_t1963 - _t1385*_t1964 + _t4357 - _t4359*_t57 + _t4361;
  const double _t4363 = -_hc3[3]*_t691 + _t162*_t3503 - _t4108 + _t4109 + _t4259;
  const double _t4364 = _hc3[2]*_t4360 + _hc3[6]*_t1962 + _t1385*_t1963 - _t1388*_t1964 - _t4363*_t57;
  const double _t4365 = (0.28e2 / 0.9e1)*_hc12[25]*_t236*_t629 - _t238*_t627;
  const double _t4366 = 0.2e1*_t1391;
  const double _t4367 = _hc3[5]*_t4365 - _t1831*_t788 + _t1965*_t197 + _t3506*_t498 + _t4366*_t495;
  const double _t4370 = _hc11[6]*_t4368 + _t1405*_t4369;
  const double _t4371 = _hc11[16]*_t4368 + _t1410*_t4369;
  const double _t4372 = _t1395*_t1969 + _t238*_t637;
  const double _t4373 = 0.2e1*_t137;
  const double _t4374 = (0.1e1 / 0.6e1)*_t4311;
  const double _t4375 = _t502*_t637;
  const double _t4376 = _t4*_t4375;
  const double _t4377 = _hc1[20]*_t4376 - _hc1[21]*_t4374;
  const double _t4378 = _hc1[2]*_t1971;
  const double _t4379 = -_hc1[18]*_t4374 + _t1898*_t4375;
  const double _t4380 = 0.2e1*_t505;
  const double _t4381 = _hc1[26]*_t4376 - _hc1[27]*_t4374;
  const double _t4382 = -_t1395*_t1900 + _t2809*_t4156;
  const double _t4383 = 0.4e1*_t506;
  const double _t4384 = _t484*_t486;
  const double _t4385 = _t4384*_t742;
  const double _t4386 = _t218*_t694;
  const double _t4387 = _t1984*nb;
  const double _t4388 = _t147*_t1977;
  const double _t4389 = _hc7[10]*_t691;
  const double _t4390 = _t162*_t3543 - _t4167 + _t4168 + _t4271 - _t4389;
  const double _t4391 = _hc7[9]*_t1962;
  const double _t4392 = _hc7[7]*_t691;
  const double _t4393 = _t162*_t3548 - _t4172 + _t4173 + _t4277 - _t4392;
  const double _t4395 = _t1420*_t4394;
  const double _t4396 = _t1419*_t1963 - _t1423*_t1964 + _t4391 - _t4393*_t57 + _t4395;
  const double _t4397 = -_hc7[3]*_t691 + _t162*_t3555 - _t4178 + _t4179 + _t4287;
  const double _t4398 = _hc7[2]*_t4360 + _hc7[6]*_t1962 + _t1423*_t1963 - _t1426*_t1964 - _t4397*_t57;
  const double _t4400 = _hc7[5]*_t4365 + _t197*_t1981 + _t3506*_t513 + _t4366*_t511 - _t4399*_t649;
  const double _t4401 = _t2752*_t486;
  const double _t4402 = _t1953*_t36;
  const double _t4403 = _t694*_t784;
  const double _t4404 = _t144*((0.1e1 / 0.36e2)*_t3428 + (0.1e1 / 0.6e1)*_t459) + _t693;
  const double _t4405 = (0.16e2 / 0.3e1)*_t1373;
  const double _t4406 = _t1876*_t1957;
  const double _t4407 = _t1507*_t2455;
  const double _t4408 = (0.8e1 / 0.3e1)*_t677;
  const double _t4409 = (0.8e1 / 0.3e1)*_t4329;
  const double _t4410 = (0.8e1 / 0.3e1)*_t1908;
  const double _t4411 = _t100*_t1907;
  const double _t4412 = (0.4e1 / 0.3e1)*_t4339;
  const double _t4413 = _t1508*_t425;
  const double _t4414 = (0.8e1 / 0.3e1)*_t3441;
  const double _t4415 = _t425*_t4408;
  const double _t4416 = _t1527*_t785;
  const double _t4417 = _t147*_t1990;
  const double _t4418 = _t147*_t1991;
  const double _t4419 = _t1370*_t147;
  const double _t4422 = -_t1114*_t4384 + _t1246*_t4221*_t83 - _t1360*_t4301 - _t1953*_t4208 + _t200*_t4388 + _t3565*_t4323 + _t3747*_t4328 + _t4218*((0.7e1 / 0.27e2)*_hc5[2]*_t236*_t406*_t407*_t629 + (0.7e1 / 0.54e2)*_hc5[3]*_t135*_t1796*_t30 + (0.1e1 / 0.54e2)*_hc5[7]*_t1803*_t20*_t39*_t629*_t95 - _t1356*_t1964 + (0.2e1 / 0.9e1)*_t191*_t20*_t21*_t54*_t626 - _t4209*_t479 - _t4399*_t676 - _t53*((0.1e1 / 0.12e2)*_hc5[10]*_t192*_t39*_t411*_t626 - _hc5[11]*_t4421 + (0.2e1 / 0.9e1)*_hc5[6]*_t20*_t21*_t54*_t626 - _t1352*_t629 - _t3459*_t4420) - _t57*((0.2e1 / 0.9e1)*_hc5[2]*_t20*_t21*_t54*_t626 + (0.1e1 / 0.12e2)*_hc5[7]*_t192*_t39*_t411*_t626 - _hc5[8]*_t4421 - _t1355*_t629 - _t4217*_t4420)) + _t4220*_t694 - _t4386*_t585;
  const double _t4423 = _t152*nb;
  const double _t4424 = (0.2e1 / 0.3e1)*_t659;
  const double _t4425 = (0.8e1 / 0.3e1)*_t486;
  const double _t4426 = _t147*_t4425;
  const double _t4427 = _t584*_t694;
  const double _t4428 = _t1341*_t1953;
  const double _t4429 = _t586*_t694;
  const double _t4430 = -0.4e1 / 0.3e1*_t1814 + _t1816*_t4408 - _t1907*_t3760 + _t4385*na - _t4427*nb + _t4428*nb + _t4429*nb;
  const double _t4431 = _t162*_t3315 + _t4098 + _t4246;
  const double _t4432 = _t162*_t3319 + _t4103 + _t4252;
  const double _t4433 = _t4257 - _t4432*_t57;
  const double _t4434 = _t162*_t3326 + _t4110 + _t4260;
  const double _t4435 = _t4262 - _t4434*_t57;
  const double _t4436 = _t197*_t1998 + _t4265;
  const double _t4437 = _t218*_t700;
  const double _t4438 = _t2009*nb;
  const double _t4439 = _t147*_t2004;
  const double _t4440 = _t162*_t3394 + _t4169 + _t4275;
  const double _t4441 = _t162*_t3398 + _t4174 + _t4281;
  const double _t4442 = _t4285 - _t4441*_t57;
  const double _t4443 = _t162*_t3405 + _t4180 + _t4288;
  const double _t4444 = _t4290 - _t4443*_t57;
  const double _t4445 = _t197*_t2007 + _t4293;
  const double _t4446 = _t700*_t784;
  const double _t4447 = _t4297 + _t699;
  const double _t4448 = _t200*_t4439 + _t4220*_t700 - _t4437*_t585;
  const double _t4449 = _t4303 + _t4448;
  const double _t4450 = _t584*_t700;
  const double _t4451 = _t586*_t700;
  const double _t4452 = _t4352 - _t4450*nb + _t4451*nb;
  const double _t4453 = _t120*_t4099 + _t4107;
  const double _t4454 = -_t1446*_t482 + _t4114;
  const double _t4455 = _t1445*_t1825 + _t1824*_t309 + _t310*_t4106 + _t4120 + _t4454 - _t57*(_t120*_t4104 + _t4113);
  const double _t4456 = _t1017*_t633;
  const double _t4457 = _t4124 - 0.1e1 / 0.4e1*_t4456;
  const double _t4458 = _hc11[6]*_t1463*_t626;
  const double _t4459 = _t1022*_t633;
  const double _t4460 = -0.1e1 / 0.3e1*_t315*_t54*_t626 + _t4128 + _t53*(_t4127 - 0.1e1 / 0.4e1*_t4459);
  const double _t4461 = _t137*_t3627;
  const double _t4462 = _t1005*_t638;
  const double _t4463 = _t1006*_t638;
  const double _t4464 = _t2872*_t642;
  const double _t4465 = _t2873*_t642;
  const double _t4466 = _hc1[6]*_t2018 + _t4136 + _t4461 - 0.1e1 / 0.4e1*_t4462 - 0.1e1 / 0.4e1*_t4463 + (0.1e1 / 0.4e1)*_t4464 + (0.1e1 / 0.4e1)*_t4465;
  const double _t4467 = _hc1[2]*_t2018;
  const double _t4468 = _t137*_t3635;
  const double _t4469 = _t1012*_t638;
  const double _t4470 = _t1011*_t638;
  const double _t4471 = _t2889*_t642;
  const double _t4472 = _t2888*_t642;
  const double _t4473 = _t4143 + _t4467 + _t4468 - 0.1e1 / 0.4e1*_t4469 - 0.1e1 / 0.4e1*_t4470 + (0.1e1 / 0.4e1)*_t4471 + (0.1e1 / 0.4e1)*_t4472;
  const double _t4474 = _t137*_t3632;
  const double _t4475 = _hc1[7]*_t1847*_t7*_t834;
  const double _t4476 = _hc1[6]*_t1463*_t637;
  const double _t4477 = _t1010*_t638;
  const double _t4478 = _t2887*_t642;
  const double _t4479 = _t137*_t3614;
  const double _t4480 = _t638*_t999;
  const double _t4481 = _t638*_t998;
  const double _t4482 = _t2880*_t642;
  const double _t4483 = _t2879*_t642;
  const double _t4484 = _t4158 - _t53*(_hc1[16]*_t2018 + _t4150 + _t4479 - 0.1e1 / 0.4e1*_t4480 - 0.1e1 / 0.4e1*_t4481 + (0.1e1 / 0.4e1)*_t4482 + (0.1e1 / 0.4e1)*_t4483);
  const double _t4485 = _t312*_t639;
  const double _t4486 = _t312*_t643;
  const double _t4487 = _t329*_t36;
  const double _t4488 = _t129*_t1481;
  const double _t4489 = _t333*_t601;
  const double _t4490 = _t127*_t339;
  const double _t4491 = _t100*_t339;
  const double _t4492 = _t120*_t4170 + _t4177;
  const double _t4493 = -_t1488*_t482 + _t4184;
  const double _t4494 = _t1487*_t1825 + _t1824*_t347 + _t348*_t4106 + _t4187 + _t4493 - _t57*(_t120*_t4175 + _t4183);
  const double _t4495 = _t359*_t41;
  const double _t4496 = _t360*_t38*_t41*nb;
  const double _t4497 = _t127*_t418;
  const double _t4498 = _t1485*_t215;
  const double _t4499 = _t1808*_t38;
  const double _t4500 = _t1560*_t290*_t7;
  const double _t4501 = _t1075*_t362;
  const double _t4502 = _t1808*_t355;
  const double _t4503 = _t333*_t651;
  const double _t4504 = _t1246*_t1811;
  const double _t4505 = _t4504*_t629;
  const double _t4506 = _t426*na;
  const double _t4507 = _t100*_t1516;
  const double _t4508 = (0.1e1 / 0.6e1)*_t4339;
  const double _t4509 = _t1815*_t425;
  const double _t4510 = _t3761/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t4511 = _t1800*_t4510;
  const double _t4512 = _t1265*_t127;
  const double _t4513 = _t100*_t1563;
  const double _t4514 = _t1522*_t3761;
  const double _t4515 = _t4204 + _t4224;
  const double _t4516 = _t127*_t1790;
  const double _t4517 = _t1486*na;
  const double _t4518 = _t337*_t519;
  const double _t4519 = -_t1261*_t3750 + _t1261*_t4337 - _t1261*_t714 - _t1262*_t4225 - _t1262*_t4516 - _t1263*_t4202 - _t1263*_t4228 - _t1263*_t4517 + _t1336*_t4202 + _t1336*_t4517 + _t138*_t1448 + _t1484*_t714 + _t1486*_t521 + _t1490*_t4230 - _t1500*_t3677 + _t1500*_t4337 - _t1500*_t707 + _t1567*_t4226 + _t1567*_t4228 - _t1790*_t3668 - _t3661*_t523 - _t3662*_t714 - _t3664*_t3678*_t3680 - _t3666*_t523 + _t4202*_t4518 + _t661;
  const double _t4520 = _t4235 + _t4240;
  const double _t4521 = _t1793 + _t2013;
  const double _t4522 = _t1*(_hc1[0]*(_t1822*_t308 + _t4453*_t73 + _t4455) + _hc3[0]*(_hc1[1]*(_t4457*_t66 - 0.1e1 / 0.2e1*_t4458 - _t4460) + _t1462*_t4144 + _t1840*_t322 + _t4466*_t66 + _t4473*_t79 + _t4474 + (0.1e1 / 0.2e1)*_t4475 - 0.1e1 / 0.2e1*_t4476 - 0.1e1 / 0.4e1*_t4477 + (0.1e1 / 0.4e1)*_t4478 + _t4484) - _t1060*_t4192 - _t1074*_t4198 + _t1074*_t4199 - _t1076*_t4198 + _t1076*_t4199 - _t1095*_t1874 - _t1154*_t4192 - _t1172*_t4198 + _t1172*_t4199 + _t121*_t1852 + _t1218*_t4503 + _t124*_t1834 - _t1260*_t1261 - _t1260*_t1500 - _t129*_t4499*_t784 + _t131*(_t1864*_t308 + _t4492*_t73 + _t4494) + _t1471*_t1855 - _t1479*_t651 - _t1482*_t1872 - _t1482*_t2030 + _t1491*_t4192 + _t1492*_t4192 + _t1496*_t651 + _t1497*_t1872 + _t1497*_t2030 - _t1499*_t2030 - _t1503*_t1875 + _t1503*_t1877 - _t1504*_t1875 + _t1504*_t1877 + _t1505*_t1878 - _t1505*_t1879 - _t1508*_t4508 - _t1510*_t4508 + _t1510*_t4509 - _t1514*_t1875 + _t1514*_t1877 - _t1518*_t1878 + _t1518*_t1879 - _t1795 + _t1806*_t4487 + _t1806*_t4490 + _t1806*_t4491 + _t1807 + _t1809 + _t1810 + _t1815*_t4201 + _t1815*_t4341 + _t1815*_t4413 + _t1815*_t4506 + _t1815*_t4514 - _t1858*_t4488 + _t1859*_t3173 + _t1859*_t3176 + _t1860 - _t1872*_t2054 + _t1872*_t4495 + _t1873 - _t1875*_t3694 - _t1875*_t4507 + _t1875*_t4512 + _t1875*_t4513 + _t1877*_t3694 + _t1877*_t4507 - _t1877*_t4512 - _t1877*_t4513 + _t1878*_t3695 - _t1878*_t3745 - _t1879*_t3695 + _t1879*_t3745 + _t2015*_t80 + _t2024*_t74 + _t2029 + _t2030*_t330 + _t2030*_t4496 - _t2031*_t651 - _t2032 + _t2033 + _t325*_t636 - _t3302*_t4502 + _t338*_t4166 + _t3580*_t4508 - _t3580*_t4509 + _t3879*_t4508 - _t3879*_t4509 - _t3922*_t4502 + _t419*_t4322 + _t419*_t4325 + _t419*_t4498 + _t4190*_t4219 + _t4219*_t4497 + _t4234*_t531 + _t4320*_t526 - 0.1e1 / 0.6e1*_t4338 - 0.1e1 / 0.4e1*_t4485 + (0.1e1 / 0.4e1)*_t4486 - _t4489*_t651 - _t4499*_t956 - _t4500*_t651 - _t4501*_t651 + _t4503*_t956 - 0.1e1 / 0.6e1*_t4505 - _t4508*_t469 - _t4508*_t540 + _t4509*_t540 - 0.1e1 / 0.6e1*_t4511 + _t4515 + _t4519 + _t652 - _t656 + _t660) + _t1880 + _t2034 + _t4520 + _t4521;
  const double _t4523 = _t120*_t4247 + _t4258;
  const double _t4524 = _t1445*_t497 + _t1530*_t434 - _t1531*_t417 + _t1928*_t309 + _t310*_t4255 + _t4454;
  const double _t4525 = _t4266 + _t4524 - _t57*(_t120*_t4253 + _t4263);
  const double _t4526 = _t120*_t4276 + _t4286;
  const double _t4527 = _t1487*_t497 + _t1555*_t434 - _t1556*_t417 + _t1928*_t347 + _t348*_t4255 + _t4493;
  const double _t4528 = _t4294 + _t4527 - _t57*(_t120*_t4282 + _t4291);
  const double _t4529 = _t1075*_t1501;
  const double _t4530 = _t333*_t672;
  const double _t4531 = _t1070*_t1095;
  const double _t4532 = _t4307 - 0.1e1 / 0.2e1*_t4456;
  const double _t4533 = -0.2e1 / 0.3e1*_t315*_t54*_t626 + _t4309 + _t53*(_t4308 - 0.1e1 / 0.2e1*_t4459);
  const double _t4534 = _hc1[6]*_t2036 + _t3717*_t4310 + _t4315 + _t4461 - 0.1e1 / 0.2e1*_t4462 - 0.1e1 / 0.2e1*_t4463 + (0.1e1 / 0.2e1)*_t4464 + (0.1e1 / 0.2e1)*_t4465;
  const double _t4535 = _hc1[2]*_t2036;
  const double _t4536 = _t3721*_t4310 + _t4317 + _t4468 - 0.1e1 / 0.2e1*_t4469 - 0.1e1 / 0.2e1*_t4470 + (0.1e1 / 0.2e1)*_t4471 + (0.1e1 / 0.2e1)*_t4472 + _t4535;
  const double _t4537 = _t4319 - _t53*(_hc1[16]*_t2036 + _t3713*_t4310 + _t4318 + _t4479 - 0.1e1 / 0.2e1*_t4480 - 0.1e1 / 0.2e1*_t4481 + (0.1e1 / 0.2e1)*_t4482 + (0.1e1 / 0.2e1)*_t4483);
  const double _t4538 = _t127*_t483;
  const double _t4539 = _t127*_t4329;
  const double _t4540 = _t1554*nb;
  const double _t4541 = _t127*_t1907;
  const double _t4542 = _t1509*_t1908;
  const double _t4543 = _t2385*_t337;
  const double _t4544 = _t1558*_t4229;
  const double _t4545 = _t3680*_t3742;
  const double _t4546 = -_t1510*_t4205 + _t1510*_t4206 + _t3879*_t4205 - _t3879*_t4206 - _t4205*_t540 + _t4206*_t540 - _t4504*_t684 + _t4506*_t687;
  const double _t4547 = _hc3[0]*(_hc1[1]*(-_t4458 + _t4532*_t66 - _t4533) + _t1462*_t505 + _t1541*_t450 + _t1896*_t322 + _t3720*_t4310 + _t4474 + _t4475 - _t4476 - 0.1e1 / 0.2e1*_t4477 + (0.1e1 / 0.2e1)*_t4478 + _t4534*_t66 + _t4536*_t79 + _t4537) - _t1060*_t4327 - _t1074*_t4335 + _t1074*_t4336 - _t1076*_t4335 + _t1076*_t4336 + _t109*_t1792*_t484 + _t109*_t1908*_t419 + _t110*_t1485*_t484 + _t110*_t1554*_t419 - _t1154*_t4327 - _t1172*_t4335 + _t1172*_t4336 + _t121*_t1902 - _t1370*_t1525 + _t1370*_t1528 - _t1370*_t472 + _t146*_t1544 + _t1471*_t163 + _t1491*_t4327 + _t1492*_t4327 + _t1493*_t4324 + _t1493*_t4538 - _t1503*_t1909 + _t1503*_t1911 - _t1504*_t1909 + _t1504*_t1911 + _t1505*_t1913 - _t1505*_t1914 - _t1506*_t2386 - _t1506*_t4328 - _t1506*_t4411 - _t1506*_t4541 - _t1506*_t4542 - _t1514*_t1909 + _t1514*_t1911 + _t1515*_t2043 + _t1515*_t2385 - _t1518*_t1913 + _t1518*_t1914 - _t1523*_t4545*_t7 + _t1524*_t4331 - _t1526*_t1561 - _t1528*_t1554 + _t1528*_t1561 + _t1533*_t675 + _t1553*_t472 + _t1559*_t4190 + _t1559*_t4497 - _t1561*_t3808 + _t1885*_t4487 + _t1885*_t4490 + _t1885*_t4491 + _t1886 + _t1887 + _t1888 - _t1909*_t3694 - _t1909*_t4507 + _t1909*_t4512 + _t1909*_t4513 + _t1911*_t3694 + _t1911*_t4507 - _t1911*_t4512 - _t1911*_t4513 + _t1913*_t3695 - _t1913*_t3745 - _t1914*_t3695 + _t1914*_t3745 + _t2038*_t74 - _t2044 + _t2045 - _t3655*_t484 - _t3736*_t419 - _t3740*_t474 - _t3741*_t472 - _t3743*_t474 - _t3795*_t484 - _t3833*_t419 - _t409*_t4510*_t684 + _t419*_t487*nb + _t4207 + _t422*_t484*nb + _t4302 + _t439*_t547 - 0.1e1 / 0.2e1*_t4485 + (0.1e1 / 0.2e1)*_t4486 + _t451*_t544 + _t4514*_t687 + _t4519 + _t4539*_t467 + _t4540*_t473 + _t4543*_t467 + _t4544*_t473 + _t4546 + _t500*_t531 + _t506*_t526 - _t678 + _t679 + _t680;
  const double _t4548 = _t4235 + _t4353;
  const double _t4549 = _t1916 + _t2047 + _t4521;
  const double _t4550 = _t120*_t4356 + _t4362;
  const double _t4551 = _t1530*_t1963 - _t1531*_t1964 + _t1962*_t309 + _t310*_t4360 + _t4367 - _t57*(_t120*_t4359 + _t4364);
  const double _t4552 = _t4370 - _t4456;
  const double _t4553 = -0.4e1 / 0.3e1*_t315*_t54*_t626 + _t4372 + _t53*(_t4371 - _t4459);
  const double _t4554 = _hc1[6]*_t2058 + _t3717*_t4373 + _t4377 - _t4462 - _t4463 + _t4464 + _t4465;
  const double _t4555 = _hc1[2]*_t2058;
  const double _t4556 = _t3721*_t4373 + _t4379 - _t4469 - _t4470 + _t4471 + _t4472 + _t4555;
  const double _t4557 = _t4382 - _t53*(_hc1[16]*_t2058 + _t3713*_t4373 + _t4381 - _t4480 - _t4481 + _t4482 + _t4483);
  const double _t4558 = 0.2e1*_t547;
  const double _t4559 = _t120*_t4390 + _t4396;
  const double _t4560 = _t1555*_t1963 - _t1556*_t1964 + _t1962*_t347 + _t348*_t4360 + _t4400 - _t57*(_t120*_t4393 + _t4398);
  const double _t4561 = _t1554*_t215;
  const double _t4562 = _t333*_t694;
  const double _t4563 = _t425*_t540;
  const double _t4564 = _t36*_t541;
  const double _t4565 = -_t1510*_t4340 + _t1957*_t4506 + _t1957*_t4563 + _t3879*_t4340 - _t3879*_t4344 - _t4340*_t540 + _t4343*_t4564 - 0.2e1 / 0.3e1*_t4505;
  const double _t4566 = _t120*_t4431 + _t4433;
  const double _t4567 = _t4436 + _t4524 - _t57*(_t120*_t4432 + _t4435);
  const double _t4568 = _t120*_t4440 + _t4442;
  const double _t4569 = _t4445 + _t4527 - _t57*(_t120*_t4441 + _t4444);
  const double _t4570 = _t333*_t700;
  const double _t4571 = _t4235 + _t4452;
  const double _t4572 = _t1129*_t633;
  const double _t4573 = _t137*_t3775;
  const double _t4574 = _t1137*_t638;
  const double _t4575 = _t1138*_t638;
  const double _t4576 = _t3087*_t642;
  const double _t4577 = _t3088*_t642;
  const double _t4578 = 0.4e1*_t531;
  const double _t4579 = _t381*_t639;
  const double _t4580 = _t381*_t643;
  const double _t4581 = _t181*_t2030;
  const double _t4582 = _t2030*nb;
  const double _t4583 = _t3155*_t42;
  const double _t4584 = _t395*_t41;
  const double _t4585 = _t1075*_t1077;
  const double _t4586 = -_t1160*_t3664*_t523 - _t1377*_t4202 - _t1377*_t4517 + _t138*_t1573 - _t1437*_t3799 + _t1485*_t729 - _t1500*_t3839 + _t1500*_t4231 - _t1500*_t729 + _t1585*_t4230 - _t1596*_t4516 + _t2065*_t4202 + _t2065*_t4517 - _t3796*_t523 + _t3838*_t421;
  const double _t4587 = -_t1437*_t1500 + _t1486*_t729 + _t1790*_t2065 + 0.2e1*_t2012 + _t4202*_t689;
  const double _t4588 = _t1*(_hc1[0]*(_t120*_t4453 + _t1822*_t380 + _t4455) + _hc3[0]*(_hc1[1]*(_t116*_t4457 - _t4460 - 0.1e1 / 0.4e1*_t4572) + _t116*_t4466 + _t123*_t4473 + 0.2e1*_t1462*_t530 + _t2018*_t322 + _t4484 + _t4573 - 0.1e1 / 0.4e1*_t4574 - 0.1e1 / 0.4e1*_t4575 + (0.1e1 / 0.4e1)*_t4576 + (0.1e1 / 0.4e1)*_t4577) + _t1101*_t1858 - _t1155*_t1874 - _t1156*_t4198 + _t1156*_t4199 - _t1161*_t4198 + _t1161*_t4199 - _t1164*_t4335 + _t1164*_t4336 + _t1218*_t4164 + _t131*(_t120*_t4492 + _t1864*_t380 + _t4494) + _t1485*_t3698 - _t1500*_t3698 + _t1571*_t4192 + _t1579*_t1855 + _t1582*_t2015 - _t1586*_t2030 + _t1587*_t1913 - _t1587*_t1914 + _t1592*_t1909 - _t1592*_t1911 + _t1806*_t4583 - _t1858*_t3689 + _t1858*_t622 - _t1875*_t3805 + _t1877*_t3805 + _t1878*_t3836 - _t1879*_t3836 - _t1909*_t3802 - _t1909*_t3807 + _t1911*_t3802 + _t1911*_t3807 - _t1913*_t3837 + _t1914*_t3837 + _t2024*_t386 + _t2030*_t4584 - _t3148*_t4194 - _t3154*_t4192 - _t3161*_t651 + _t384*_t636 + _t391*_t4166 + _t4162*_t755 + _t4191*_t4497 - _t4237 + _t4238 + _t4239 + _t4515 + _t4546 + _t4578*_t526 - 0.1e1 / 0.4e1*_t4579 + (0.1e1 / 0.4e1)*_t4580 + _t4581 - _t4582*_t584 + _t4582*_t586 - _t4585*_t651 + _t4586 - _t624*_t651) + _t146*_t4578 - _t1586*_t651 + _t181*_t651 + _t1858*_t395 + 0.2e1*_t2016 + 0.2e1*_t2025 + 0.2e1*_t2026 + _t2046 + _t4520 + _t4581*nb + _t4587;
  const double _t4589 = _t181*_t2053;
  const double _t4590 = _t2053*nb;
  const double _t4591 = _t1070*_t1155;
  const double _t4592 = _t1588*_t486;
  const double _t4593 = _t1607*_t4229;
  const double _t4594 = _t1160*_t3742;
  const double _t4595 = _hc3[0]*(_hc1[1]*(_t116*_t4532 - _t4533 - 0.1e1 / 0.2e1*_t4572) + _t116*_t4534 + _t123*_t4536 + _t1462*_t546 + _t1541*_t530 + _t2036*_t322 + _t3824*_t4310 + _t4537 + _t4573 - 0.1e1 / 0.2e1*_t4574 - 0.1e1 / 0.2e1*_t4575 + (0.1e1 / 0.2e1)*_t4576 + (0.1e1 / 0.2e1)*_t4577) - _t1156*_t4335 + _t1156*_t4336 - _t1161*_t4335 + _t1161*_t4336 - _t1164*_t4417 + _t1164*_t4418 - _t1260*_t1561 - _t1262*_t4541 - _t1263*_t2043 - _t1263*_t2385 - _t1369*_t1500 + _t146*_t1603 + _t1554*_t714 - _t1561*_t3750 + _t1561*_t4337 - _t1561*_t714 + _t1567*_t2043 + _t1567*_t2385 + _t1571*_t4327 + _t1579*_t163 + _t1587*_t1990 - _t1587*_t1991 + _t1592*_t1986 - _t1592*_t1988 + _t1600*_t675 + _t1885*_t4583 - _t1909*_t3805 + _t1911*_t3805 + _t1913*_t3836 - _t1914*_t3836 - _t1986*_t3802 - _t1986*_t3807 + _t1988*_t3802 + _t1988*_t3807 - _t1990*_t3837 + _t1991*_t3837 + _t2038*_t386 + _t2062*_t531 - _t3154*_t4327 - _t3834*_t474 - _t3835*_t523 + _t419*_t4561 + _t4219*_t4538 + _t4323*_t4497 + _t4349 + _t4350 + _t4351 + _t4498*_t484 + _t4558*_t526 + _t4565 - 0.1e1 / 0.2e1*_t4579 + (0.1e1 / 0.2e1)*_t4580 + _t4586 + _t4592*_t467 + _t4593*_t473 - _t4594*_t474;
  const double _t4596 = -_t1561*_t523 + _t1567*_t1907 + 0.2e1*_t2039 + 0.2e1*_t2040 + 0.2e1*_t2041 + _t2042 + _t2043*_t521 + _t2068 + _t4587 + _t486*_t714;
  const double _t4597 = 0.4e1*_t547;
  const double _t4598 = _t181*_t2064;
  const double _t4599 = _t2064*nb;
  const double _t4600 = _t1587*_t36;
  const double _t4601 = (0.8e1 / 0.3e1)*_t1554;
  const double _t4602 = _t147*_t4601;
  const double _t4603 = _t147*_t2504;
  const double _t4604 = _t1164*_t1527;
  const double _t4605 = _t181*_t2074;
  const double _t4606 = _t2074*nb;
  const double _t4607 = _t3312*_t565;
  const double _t4608 = _t3487*_t565 + _t4607;
  const double _t4609 = _hc3[12]*_t434;
  const double _t4610 = _t3314*_t565 + _t3490*_t565;
  const double _t4611 = _t171*_t4609 - _t3489*_t565 - _t4610*_t57;
  const double _t4612 = _t3318*_t565 + _t3495*_t565;
  const double _t4613 = _t171*_t3317 - _t3494*_t565 - _t4612*_t57;
  const double _t4614 = _t171*_t3322 + _t197*_t2083 + _t3500*_t565;
  const double _t4615 = _hc3[5]*_t1310;
  const double _t4616 = _t138*_t1634;
  const double _t4617 = _t218*_t708;
  const double _t4618 = _t2097*nb;
  const double _t4619 = _t147*_t2091;
  const double _t4620 = _t3391*_t565;
  const double _t4621 = _t3539*_t565 + _t4620;
  const double _t4622 = _hc7[12]*_t434;
  const double _t4623 = _t3393*_t565 + _t3542*_t565;
  const double _t4624 = _t171*_t4622 - _t3541*_t565 - _t4623*_t57;
  const double _t4625 = _t3397*_t565 + _t3547*_t565;
  const double _t4626 = _t171*_t3396 - _t3546*_t565 - _t4625*_t57;
  const double _t4627 = _t171*_t3401 + _t197*_t2095 + _t3552*_t565;
  const double _t4628 = _t180*_t2099;
  const double _t4629 = _t1717*_t742;
  const double _t4630 = _t561*_t742;
  const double _t4631 = _t708*_t784;
  const double _t4632 = _t4229*_t473;
  const double _t4633 = _t2099*na;
  const double _t4634 = _t2184*_t519;
  const double _t4635 = _t1717*nb;
  const double _t4636 = _t714*_t784;
  const double _t4637 = _t3925*_t784;
  const double _t4638 = _t1621*nb;
  const double _t4639 = _t1717*_t2078;
  const double _t4640 = _t1621*_t2078;
  const double _t4641 = -_t1263*_t4633 - _t1596*_t4639 + _t1596*_t4640 - _t2184*_t3744;
  const double _t4642 = _t36*_t561;
  const double _t4643 = _t1612*_t3423 + _t200*_t4619 + _t3685*_t4642 - _t4001*_t419 + _t4220*_t708 - _t4617*_t585;
  const double _t4644 = _hc3[5]*_t4159;
  const double _t4645 = _t584*_t708;
  const double _t4646 = _t586*_t708;
  const double _t4647 = _t2130 + _t419*_t4630 - _t4645*nb + _t4646*nb;
  const double _t4648 = _t1*(_hc1[0]*(_t1273*_t569 + _t1626*_t430 - _t1629*_t417 + _t1633*_t434 + _t2081*_t241 + _t4614 - _t57*(_t1271*_t569 + _t4610*_t73 + _t4613) + _t73*(_t1269*_t569 + _t4608*_t73 + _t4611)) + _t1073*_t2090 - _t1077*_t4631 + _t131*(_t1321*_t569 + _t1626*_t457 - _t1640*_t417 + _t1644*_t434 + _t2093*_t241 + _t4627 - _t57*(_t1319*_t569 + _t4623*_t73 + _t4626) + _t73*(_t1317*_t569 + _t4621*_t73 + _t4624)) + _t1314*_t2085 + _t1336*_t4633 + _t1436*_t4635 - _t1436*_t4638 - _t1615*_t4636 + _t1645*_t4632 + _t171*_t4615 + _t174*_t2097 + _t2090*_t560 + _t2090*_t580 - _t2097*_t3159 + _t2097*_t4233 + _t2099*_t521 + _t263*_t706 + _t279*_t4634 + _t280*_t4619 - _t289*_t4631 - _t3147*_t708 - _t3657*_t708 - _t3918*_t707 - _t3919*_t707 - _t3996*_t419 + _t419*_t4628 + _t419*_t4629 + _t4190*_t4630 + _t4320*_t571 + (0.1e1 / 0.2e1)*_t4616 - _t4617*_t601 + _t4617*_t956 - _t4618*_t584 + _t4618*_t586 - _t4637*_t689 + _t4641 + _t4643 - _t559*_t708 - _t582*_t708) + _t174*_t708 + _t181*_t4618 + 0.2e1*_t2086 + 0.2e1*_t2087 + _t2152 - _t3159*_t708 + _t4233*_t708 + _t4644*_t565 + _t4647;
  const double _t4649 = _t3312*_t590;
  const double _t4650 = _t3487*_t590 + _t4649;
  const double _t4651 = _t3314*_t590;
  const double _t4652 = _t3490*_t590 + _t4651;
  const double _t4653 = _t179*_t4609 - _t3489*_t590 - _t4652*_t57;
  const double _t4654 = _t3318*_t590 + _t3495*_t590;
  const double _t4655 = _t179*_t3317 - _t3494*_t590 - _t4654*_t57;
  const double _t4656 = _t179*_t3322 + _t197*_t2109 + _t3500*_t590;
  const double _t4657 = _t138*_t1680;
  const double _t4658 = _t218*_t715;
  const double _t4659 = _t2122*nb;
  const double _t4660 = _t147*_t2116;
  const double _t4661 = _t3391*_t590;
  const double _t4662 = _t3539*_t590 + _t4661;
  const double _t4663 = _t3393*_t590;
  const double _t4664 = _t3542*_t590 + _t4663;
  const double _t4665 = _t179*_t4622 - _t3541*_t590 - _t4664*_t57;
  const double _t4666 = _t3397*_t590 + _t3547*_t590;
  const double _t4667 = _t179*_t3396 - _t3546*_t590 - _t4666*_t57;
  const double _t4668 = _t179*_t3401 + _t197*_t2120 + _t3552*_t590;
  const double _t4669 = _t180*_t2124;
  const double _t4670 = _t623*_t741;
  const double _t4671 = _t623*_t755;
  const double _t4672 = _t715*_t784;
  const double _t4673 = _t2124*na;
  const double _t4674 = _t1669*na;
  const double _t4675 = _t623*na;
  const double _t4676 = -_t1263*_t4673 + _t1377*_t4674 - _t2156 - _t3744*_t4675;
  const double _t4677 = _t36*_t623;
  const double _t4678 = _t2799*_t4677;
  const double _t4679 = _t1248*_t4678 + _t1658*_t3423 + _t200*_t4660 - _t4030*_t419 + _t4220*_t715 - _t4658*_t585;
  const double _t4680 = _t584*_t715;
  const double _t4681 = _t586*_t715;
  const double _t4682 = _t2157 + _t419*_t4671 - _t4680*nb + _t4681*nb;
  const double _t4683 = _t1*(_hc1[0]*(_t1273*_t589 + _t1674*_t430 - _t1677*_t417 + _t1679*_t434 + _t2108*_t241 + _t4656 - _t57*(_t1271*_t589 + _t4652*_t73 + _t4655) + _t73*(_t1269*_t589 + _t4650*_t73 + _t4653)) + _t1073*_t2115 - _t1077*_t4672 + _t131*(_t1321*_t589 + _t1674*_t457 - _t1684*_t417 + _t1686*_t434 + _t2119*_t241 + _t4668 - _t57*(_t1319*_t589 + _t4664*_t73 + _t4667) + _t73*(_t1317*_t589 + _t4662*_t73 + _t4665)) + _t1314*_t2111 + _t1336*_t4673 - _t1436*_t4674 - _t1664*_t4636 - _t1669*_t689 + _t1687*_t4632 + _t174*_t2122 + _t179*_t4615 + _t2115*_t560 + _t2115*_t580 - _t2122*_t3159 + _t2122*_t4233 + _t2124*_t521 + _t2174 + _t263*_t713 + _t280*_t4660 - _t289*_t4672 - _t3147*_t715 - _t3657*_t715 + _t3749*_t623 - _t3960*_t714 - _t3961*_t714 - _t4037*_t419 + _t419*_t4669 + _t419*_t4670 + _t4190*_t4671 + _t4320*_t593 + (0.1e1 / 0.2e1)*_t4657 - _t4658*_t601 + _t4658*_t956 - _t4659*_t584 + _t4659*_t586 + _t4676 + _t4679 - _t559*_t715 - _t582*_t715) + _t174*_t715 + _t181*_t4659 + 0.2e1*_t2112 + 0.2e1*_t2113 + _t2175 - _t3159*_t715 + _t4233*_t715 + _t4644*_t590 + _t4682;
  const double _t4684 = _hc3[13]*_t2132 + _t171*_t3312;
  const double _t4685 = _hc3[12]*_t497;
  const double _t4686 = _hc3[11]*_t2132 + _t171*_t3314;
  const double _t4687 = _t1964*_t565;
  const double _t4688 = -_hc3[10]*_t4687 + _t171*_t4685 - _t4686*_t57;
  const double _t4689 = _hc3[8]*_t2132 + _t171*_t3318;
  const double _t4690 = -_hc3[7]*_t4687 + _t171*_t3493 - _t4689*_t57;
  const double _t4691 = _t171*_t3499 + _t197*_t2135 + _t3506*_t566;
  const double _t4692 = 0.2e1*_t506;
  const double _t4693 = _hc3[5]*_t1415;
  const double _t4694 = _t218*_t724;
  const double _t4695 = _t2149*nb;
  const double _t4696 = _t147*_t2142;
  const double _t4697 = _hc7[13]*_t2132 + _t171*_t3391;
  const double _t4698 = _hc7[12]*_t497;
  const double _t4699 = _hc7[11]*_t2132 + _t171*_t3393;
  const double _t4700 = -_hc7[10]*_t4687 + _t171*_t4698 - _t4699*_t57;
  const double _t4701 = _hc7[8]*_t2132 + _t171*_t3397;
  const double _t4702 = -_hc7[7]*_t4687 + _t171*_t3545 - _t4701*_t57;
  const double _t4703 = _hc7[6]*_t3506;
  const double _t4704 = _t171*_t3551 + _t197*_t2146 + _t4703*_t565;
  const double _t4705 = _t724*_t784;
  const double _t4706 = _t100*_t4405;
  const double _t4707 = (0.8e1 / 0.3e1)*_t3442;
  const double _t4708 = _t729*_t784;
  const double _t4709 = _t1248*_t172*_t4642 + _t1612*_t3565 + _t200*_t4696 - _t4001*_t484 + _t4220*_t724 - _t4694*_t585;
  const double _t4710 = _hc3[5]*_t4383;
  const double _t4711 = (0.8e1 / 0.3e1)*_t561;
  const double _t4712 = _t584*_t724;
  const double _t4713 = _t586*_t724;
  const double _t4714 = -_t2079*_t4405 + _t4630*_t484 - _t4712*nb + _t4713*nb;
  const double _t4715 = _hc3[13]*_t2159 + _t179*_t3312;
  const double _t4716 = _hc3[11]*_t2159 + _t179*_t3314;
  const double _t4717 = _t1964*_t590;
  const double _t4718 = -_hc3[10]*_t4717 + _t179*_t4685 - _t4716*_t57;
  const double _t4719 = _hc3[8]*_t2159 + _t179*_t3318;
  const double _t4720 = -_hc3[7]*_t4717 + _t179*_t3493 - _t4719*_t57;
  const double _t4721 = _t179*_t3499 + _t197*_t2161 + _t3506*_t591;
  const double _t4722 = _t218*_t730;
  const double _t4723 = _t2172*nb;
  const double _t4724 = _t147*_t2167;
  const double _t4725 = _hc7[13]*_t2159 + _t179*_t3391;
  const double _t4726 = _hc7[11]*_t2159 + _t179*_t3393;
  const double _t4727 = -_hc7[10]*_t4717 + _t179*_t4698 - _t4726*_t57;
  const double _t4728 = _hc7[8]*_t2159 + _t179*_t3397;
  const double _t4729 = -_hc7[7]*_t4717 + _t179*_t3545 - _t4728*_t57;
  const double _t4730 = _t179*_t3551 + _t197*_t2170 + _t4703*_t590;
  const double _t4731 = _t730*_t784;
  const double _t4732 = _t3760*_t623;
  const double _t4733 = (0.8e1 / 0.3e1)*_t623;
  const double _t4734 = _t1433*_t623;
  const double _t4735 = (0.8e1 / 0.3e1)*_t3589;
  const double _t4736 = _t1658*_t3565 + _t200*_t4724 + _t3747*_t4677 - _t4030*_t484 + _t4220*_t730 - _t4722*_t585;
  const double _t4737 = _t584*_t730;
  const double _t4738 = _t586*_t730;
  const double _t4739 = _t4671*_t484 - _t4732*na - _t4737*nb + _t4738*nb;
  const double _t4740 = _t120*_t4608 + _t1269*_t607 + _t4611;
  const double _t4741 = _t1698*_t434 - _t1699*_t417 + _t4614 - _t57*(_t120*_t4610 + _t1271*_t607 + _t4613);
  const double _t4742 = _hc3[5]*_t1471;
  const double _t4743 = _t138*_t1701;
  const double _t4744 = _t120*_t4621 + _t1317*_t607 + _t4624;
  const double _t4745 = _t1709*_t434 - _t1710*_t417 + _t4627 - _t57*(_t120*_t4623 + _t1319*_t607 + _t4626);
  const double _t4746 = _t109*_t2099;
  const double _t4747 = _t110*_t1707;
  const double _t4748 = _t1717*_t173;
  const double _t4749 = _t333*_t708;
  const double _t4750 = _t1262*_t127;
  const double _t4751 = _hc4[1]*_t2078*_t3917;
  const double _t4752 = _t1075*_t3925;
  const double _t4753 = _t1724*nb;
  const double _t4754 = _t1724*_t2078;
  const double _t4755 = _t1*(_hc1[0]*(_t1445*_t569 + _t1696*_t430 + _t2081*_t308 + _t4740*_t73 + _t4741) - _t1158*_t708 + _t1218*_t4749 + _t124*_t2085 - _t1262*_t4639 + _t1262*_t4640 + _t1262*_t4754 - _t1263*_t561 + _t131*(_t1487*_t569 + _t1696*_t457 + _t2093*_t308 + _t4744*_t73 + _t4745) - _t1336*_t4753 - _t1479*_t708 - _t1482*_t2097 - _t1482*_t2183 + _t1495*_t708 + _t1497*_t2097 + _t1497*_t2183 - _t1499*_t2183 - _t1501*_t4631 + _t1524*_t4633 + _t1526*_t1707 - _t1528*_t1707 + _t1567*_t4635 - _t1567*_t4638 + _t1612*_t4190 + _t1612*_t4497 - _t1621*_t521 + _t1706*_t472 + _t1707*_t3808 + _t171*_t4742 + _t1712*_t4632 + _t1714*_t419 + _t1717*_t521 - _t2031*_t708 - _t2054*_t2097 - _t2076 + _t2077 - _t2090*_t4488 + _t2091*_t3173 + _t2091*_t3176 + _t2092 + _t2097*_t4495 + _t2098 - _t2099*_t3806 + _t2100 + _t2177*_t80 + _t2182 + _t2183*_t330 + _t2183*_t4496 - _t2184*_t3668 - _t2184*_t4750 + _t325*_t706 + _t338*_t4619 - _t359*_t4631 - _t3678*_t4751 - _t3991*_t474 - _t3992*_t472 - _t3993*_t419 - _t4000*_t707 - _t4057*_t419 + _t419*_t4746 + _t419*_t4747 + _t419*_t4748 - _t4489*_t708 - _t4500*_t708 - _t4501*_t708 + _t451*_t609 + _t4518*_t561 - _t4529*_t708 - _t4531*_t708 + _t4643 + (0.1e1 / 0.2e1)*_t4743 + _t4749*_t956 - _t4752*_t521 + _t531*_t571 + _t709) + _t2101 + _t2185 + _t4647;
  const double _t4756 = _t120*_t4650 + _t1269*_t617 + _t4653;
  const double _t4757 = _t1731*_t434 - _t1732*_t417 + _t4656 - _t57*(_t120*_t4652 + _t1271*_t617 + _t4655);
  const double _t4758 = _t138*_t1734;
  const double _t4759 = _t120*_t4662 + _t1317*_t617 + _t4665;
  const double _t4760 = _t1741*_t434 - _t1742*_t417 + _t4668 - _t57*(_t120*_t4664 + _t1319*_t617 + _t4667);
  const double _t4761 = _t110*_t1738;
  const double _t4762 = _t109*_t2124;
  const double _t4763 = _t180*_t2193;
  const double _t4764 = _t418*_t623;
  const double _t4765 = _t333*_t715;
  const double _t4766 = _t1752*_t180;
  const double _t4767 = _t2193*na;
  const double _t4768 = _t519*_t623;
  const double _t4769 = _t1075*_t1664;
  const double _t4770 = _t2995*_t36*_t3959;
  const double _t4771 = _t1752*na;
  const double _t4772 = _t1*(_hc1[0]*(_t1445*_t589 + _t1729*_t430 + _t2108*_t308 + _t4756*_t73 + _t4757) - _t1158*_t715 + _t1218*_t4765 + _t124*_t2111 + _t1258*_t4764 + _t1263*_t4674 - _t1263*_t4767 + _t1263*_t4771 + _t131*(_t1487*_t589 + _t1729*_t457 + _t2119*_t308 + _t4759*_t73 + _t4760) - _t1479*_t715 - _t1482*_t2122 - _t1482*_t2192 + _t1495*_t715 + _t1497*_t2122 + _t1497*_t2192 - _t1499*_t2192 - _t1501*_t4672 + _t1524*_t4673 + _t1526*_t1738 - _t1528*_t1738 - _t1567*_t4674 + _t1570*_t4764 + _t1738*_t3808 + _t1739*_t472 + _t1744*_t4632 + _t1745*_t419 - _t1752*_t2125 - _t1752*_t521 + _t179*_t4742 - _t2031*_t715 - _t2054*_t2122 - _t2103 + _t2104 - _t2105 - _t2115*_t4488 + _t2116*_t3173 + _t2116*_t3176 + _t2117 + _t2122*_t4495 + _t2123 - _t2124*_t3806 + _t2125*_t2193 + _t2187*_t80 + _t2191 + _t2192*_t330 + _t2192*_t4496 + _t2193*_t521 + _t2194 + _t3118*_t4768 + _t325*_t713 + _t338*_t4660 - _t359*_t4672 - _t3668*_t4675 - _t3678*_t4770 - _t4032*_t474 - _t4036*_t714 - _t4040*_t714 - _t4076*_t419 + _t419*_t4761 + _t419*_t4762 + _t419*_t4763 - _t419*_t4766 - _t4489*_t715 - _t4500*_t715 - _t4501*_t715 + _t451*_t618 - _t4529*_t715 - _t4531*_t715 - _t4675*_t4750 + _t4679 - _t472*_t4769 + (0.1e1 / 0.2e1)*_t4758 + _t4765*_t956 + _t531*_t593 + _t716) + _t2126 + _t2195 + _t4682;
  const double _t4773 = _t120*_t4684 + _t1382*_t607 + _t4688;
  const double _t4774 = _t1698*_t497 - _t1699*_t482 + _t4691 - _t57*(_t120*_t4686 + _t1385*_t607 + _t4690);
  const double _t4775 = _hc3[5]*_t1544;
  const double _t4776 = _t120*_t4697 + _t1419*_t607 + _t4700;
  const double _t4777 = _t1709*_t497 - _t1710*_t482 + _t4704 - _t57*(_t120*_t4699 + _t1423*_t607 + _t4702);
  const double _t4778 = _t333*_t724;
  const double _t4779 = _t147*_t1707;
  const double _t4780 = _t127*_t1596;
  const double _t4781 = -_t1263*_t4779 - _t1377*_t561 + _t1596*_t4754 - _t2184*_t4780;
  const double _t4782 = _t120*_t4715 + _t1382*_t617 + _t4718;
  const double _t4783 = _t1731*_t497 - _t1732*_t482 + _t4721 - _t57*(_t120*_t4716 + _t1385*_t617 + _t4720);
  const double _t4784 = _t120*_t4725 + _t1419*_t617 + _t4727;
  const double _t4785 = _t1741*_t497 - _t1742*_t482 + _t4730 - _t57*(_t120*_t4726 + _t1423*_t617 + _t4729);
  const double _t4786 = _t483*_t623;
  const double _t4787 = _t333*_t730;
  const double _t4788 = _t147*_t1738;
  const double _t4789 = -_t1263*_t4788 - _t1377*_t4767 + _t1377*_t4771 - _t4675*_t4780;
  const double _t4790 = 0.2e1*_t531;
  const double _t4791 = _hc3[5]*_t1579;
  const double _t4792 = _t138*_t1761;
  const double _t4793 = _t181*_t2183;
  const double _t4794 = _t2183*nb;
  const double _t4795 = _t1707*_t215;
  const double _t4796 = _t4008*_t41;
  const double _t4797 = _hc3[5]*_t4578;
  const double _t4798 = _t1*(_hc1[0]*(_t120*_t4740 + _t1445*_t607 + _t1760*_t430 + _t2081*_t380 + _t4741) + _t1101*_t2090 + _t1218*_t4617 + _t131*(_t120*_t4744 + _t1487*_t607 + _t1760*_t457 + _t2093*_t380 + _t4745) + _t1567*_t4779 + _t1582*_t2177 - _t1586*_t2183 + _t1707*_t714 + _t171*_t4791 - _t1724*_t689 + _t1765*_t4632 - _t2065*_t4753 - _t2090*_t3689 + _t2090*_t622 + _t2183*_t4584 + _t2203 - _t3148*_t708 - _t3161*_t708 + _t384*_t706 + _t390*_t4634 + _t391*_t4619 - _t4002*_t419 - _t4055*_t523 - _t4058*_t707 - _t4059*_t707 + _t419*_t4795 + _t419*_t4796 + _t4497*_t4630 - _t4585*_t708 - _t4591*_t708 + _t4643 - _t4645 + _t4646 + _t4781 + _t4790*_t609 + (0.1e1 / 0.2e1)*_t4792 + _t4793 - _t4794*_t584 + _t4794*_t586 - _t624*_t708) - _t1586*_t708 + _t181*_t708 + _t2090*_t395 + 0.2e1*_t2178 + 0.2e1*_t2179 + _t2204 + _t4647 + _t4793*nb + _t4797*_t565;
  const double _t4799 = _t138*_t1782;
  const double _t4800 = _t181*_t2192;
  const double _t4801 = _t2192*nb;
  const double _t4802 = _t1738*_t215;
  const double _t4803 = _t2193*_t755;
  const double _t4804 = _t1*(_hc1[0]*(_t120*_t4756 + _t1445*_t617 + _t1781*_t430 + _t2108*_t380 + _t4757) + _t1101*_t2115 + _t1218*_t4658 + _t131*(_t120*_t4759 + _t1487*_t617 + _t1781*_t457 + _t2119*_t380 + _t4760) + _t1567*_t4788 + _t1582*_t2187 - _t1586*_t2192 + _t1738*_t714 + _t1785*_t4632 + _t179*_t4791 + _t2065*_t4767 - _t2065*_t4771 - _t2115*_t3689 + _t2115*_t622 + _t2192*_t4584 - _t3148*_t715 - _t3161*_t715 + _t384*_t713 + _t3855*_t4768 + _t391*_t4660 - _t4042*_t419 - _t4075*_t523 - _t4077*_t714 - _t4078*_t714 - _t4079*_t729 + _t419*_t4802 + _t419*_t4803 + _t4497*_t4671 - _t4585*_t715 - _t4591*_t715 + _t4679 - _t4680 + _t4681 + _t4789 + _t4790*_t618 + (0.1e1 / 0.2e1)*_t4799 + _t4800 - _t4801*_t584 + _t4801*_t586 - _t624*_t715) - _t1586*_t715 + _t181*_t715 + _t2115*_t395 + 0.2e1*_t2188 + 0.2e1*_t2189 + _t2212 + _t4682 + _t4797*_t590 + _t4800*nb;
  const double _t4805 = _hc3[5]*_t1603;
  const double _t4806 = _t181*_t2202;
  const double _t4807 = _t2202*nb;
  const double _t4808 = _t3862*_t4711;
  const double _t4809 = _t127*_t4405;
  const double _t4810 = (0.8e1 / 0.3e1)*_t3862;
  const double _t4811 = _hc3[5]*_t4597;
  const double _t4812 = _t181*_t2210;
  const double _t4813 = _t2210*nb;
  const double _t4814 = (0.8e1 / 0.3e1)*_t3877;
  const double _t4816 = _t2216*_t4815;
  const double _t4817 = _t2215*_t736;
  const double _t4818 = -_hc3[11]*_t4817;
  const double _t4819 = 0.2e1*_t569;
  const double _t4820 = -_hc3[13]*_t4817;
  const double _t4821 = _t263*_t737;
  const double _t4822 = _t2225*nb;
  const double _t4823 = _hc7[10]*_t4815;
  const double _t4824 = _t4823*_t736;
  const double _t4825 = -_hc7[11]*_t4817;
  const double _t4826 = -_hc7[13]*_t4817;
  const double _t4827 = _t105*_t3100;
  const double _t4828 = _t3100*_t740;
  const double _t4829 = _t1646*_t41;
  const double _t4830 = _t2266*_t4829;
  const double _t4831 = _t2227*_t2524;
  const double _t4832 = _t2524*_t740;
  const double _t4833 = _t200*_t41;
  const double _t4834 = _t105*_t3138*_t740 + _t2228*_t4833 - _t4828*_t585;
  const double _t4835 = 0.8e1*_t80;
  const double _t4836 = -_t4827*_t740 + _t4832*_t585;
  const double _t4837 = _t2233*_t4815;
  const double _t4838 = _t2215*_t745;
  const double _t4839 = -_hc3[11]*_t4838;
  const double _t4840 = -_hc3[13]*_t4838;
  const double _t4841 = _t2240*nb;
  const double _t4842 = _t4823*_t745;
  const double _t4843 = -_hc7[11]*_t4838;
  const double _t4844 = -_hc7[13]*_t4838;
  const double _t4845 = _t105*_t3095;
  const double _t4846 = _hc7[9]*_t2242;
  const double _t4847 = _t2230*_t3095;
  const double _t4848 = _t2230*_t4829;
  const double _t4849 = _t2530*_t4846;
  const double _t4850 = _t2230*_t2530;
  const double _t4851 = _t2230*_t741;
  const double _t4852 = _t105*_t2230*_t2697 + _t4833*_t4851 - _t4847*_t585;
  const double _t4853 = _hc3[9]*_t745;
  const double _t4854 = -_t2230*_t4845 + _t4850*_t585;
  const double _t4855 = _t2249*_t4815;
  const double _t4856 = _t1727*_t3933;
  const double _t4857 = 0.8e1*_t2248;
  const double _t4858 = _t2215*_t752;
  const double _t4859 = -_hc3[11]*_t4858;
  const double _t4860 = -_hc3[13]*_t4858;
  const double _t4861 = _t2256*nb;
  const double _t4862 = _t4823*_t752;
  const double _t4863 = -_hc7[11]*_t4858;
  const double _t4864 = -_hc7[13]*_t4858;
  const double _t4865 = _t2530*_t754;
  const double _t4866 = _t360*_t41;
  const double _t4867 = _t4829*_t754;
  const double _t4868 = _t2541*_t754;
  const double _t4869 = _t3099*_t754;
  const double _t4870 = _t105*_t3137*_t754 + _t2281*_t4833 - _t4869*_t585;
  const double _t4871 = -_t105*_t4869 + _t4868*_t585;
  const double _t4872 = _t2219*_t3974 + _t2261*_t2521 + _t4820;
  const double _t4873 = 0.8e1*_t2261;
  const double _t4874 = _t4816 - _t57*(_hc3[10]*_t4873 + _t2219*_t3970 + _t4818);
  const double _t4875 = _hc7[12]*_t4873 + _t2219*_t3981 + _t4826;
  const double _t4876 = _t4824 - _t57*(_hc7[10]*_t4873 + _t2219*_t3977 + _t4825);
  const double _t4877 = _t41*_t740;
  const double _t4878 = _t1033*_t740;
  const double _t4879 = _t2227*nb;
  const double _t4880 = _t1766*_t784;
  const double _t4881 = _t1075*_t1647;
  const double _t4882 = _t1112*_t740;
  const double _t4883 = _hc3[12]*_t2272 + _t171*_t4017 + _t2235*_t3974 + _t4840;
  const double _t4884 = _t4837 - _t57*(_hc3[10]*_t2272 + _t171*_t4013 + _t2235*_t3970 + _t4839);
  const double _t4885 = _hc7[12]*_t2272 + _t171*_t4024 + _t2235*_t3981 + _t4844;
  const double _t4886 = _t4842 - _t57*(_hc7[10]*_t2272 + _t171*_t4020 + _t2235*_t3977 + _t4843);
  const double _t4887 = _hc7[9]*_t2274;
  const double _t4888 = _t1032*_t2230;
  const double _t4889 = _t338*_t41;
  const double _t4890 = _t1111*_t2230;
  const double _t4891 = _t2251*_t3974 + _t2271*_t4017 + _t4860;
  const double _t4892 = _t4855 - _t57*(_t2251*_t3970 + _t2271*_t4013 + _t4859);
  const double _t4893 = _t2251*_t3981 + _t2271*_t4024 + _t4864;
  const double _t4894 = _t4862 - _t57*(_t2251*_t3977 + _t2271*_t4020 + _t4863);
  const double _t4895 = _t1144*_t754;
  const double _t4896 = _t754*_t784;
  const double _t4897 = _t1075*_t754;
  const double _t4898 = _t1695*_t4083;
  const double _t4899 = _t384*_t737;
  const double _t4900 = _t181*_t2265;
  const double _t4901 = _t2265*nb;
  const double _t4902 = _t2530*_t740;
  const double _t4903 = 0.8e1*_t124;
  const double _t4904 = _t129*_t41;
  const double _t4905 = _t181*_t2273;
  const double _t4906 = _t2273*nb;
  const double _t4907 = _t2530*_t4887;
  const double _t4908 = _t1075*_t128;
  const double _t4909 = 0.2e1*_t617;
  const double _t4910 = _t181*_t2278;
  const double _t4911 = _t2278*nb;
  const double _t4912 = _t105*_t2279;
  const double _t4913 = _t2279*_t2541;
  const double _t4914 = _t155*_t4099;
  const double _t4915 = _t10*_t2321;
  const double _t4917 = _t1269*_t631;
  const double _t4918 = _t1269*_t646;
  const double _t4919 = -_t1271*_t1921 + (0.1e1 / 0.2e1)*_t4917 - 0.1e1 / 0.2e1*_t4918;
  const double _t4920 = _hc3[6]*_t4916 - _hc3[9]*_t2319 + _hc3[9]*_t4915 + _t145*_t4104 + (0.1e1 / 0.2e1)*_t4914 + _t4919;
  const double _t4922 = _hc10[15]*_t4921;
  const double _t4923 = (0.1e1 / 0.2e1)*_hc12[25]*_t2290*_t404 - 0.1e1 / 0.2e1*_t4922;
  const double _t4924 = 0.3e1*_t434;
  const double _t4925 = 0.3e1*_t1824;
  const double _t4926 = _t155*_t4104;
  const double _t4927 = _t1271*_t631;
  const double _t4928 = _t1271*_t646;
  const double _t4929 = -_t1275*_t1921 + (0.1e1 / 0.2e1)*_t4927 - 0.1e1 / 0.2e1*_t4928;
  const double _t4930 = _hc3[2]*_t4916 - _hc3[6]*_t2319 + _hc3[6]*_t4915 + _t145*_t4111 + (0.1e1 / 0.2e1)*_t4926 + _t4929;
  const double _t4934 = _hc3[5]*_t4923 + _t1822*_t4924 - _t1829*_t4931 - _t220*_t4932 + _t430*_t4925 + _t437*_t4933 - _t4930*_t57;
  const double _t4935 = _hc11[1]*_t4921;
  const double _t4937 = _t1894*_t4936;
  const double _t4938 = (0.1e1 / 0.2e1)*_t4935 + (0.1e1 / 0.16e2)*_t4937;
  const double _t4939 = _t1297*_t638;
  const double _t4940 = _t2289*_t2290;
  const double _t4941 = _t2295*_t2674;
  const double _t4942 = _t2295*_t2673;
  const double _t4943 = _t137*_t4137;
  const double _t4944 = _t3386*_t642;
  const double _t4945 = _hc11[1]*_hc1[16];
  const double _t4946 = _t4*_t4936*_t4945;
  const double _t4947 = _hc1[18]*_t1247*_t2294;
  const double _t4948 = _t4*_t4947;
  const double _t4949 = _t2290*_t28*_t641;
  const double _t4950 = _t1898*_t4949;
  const double _t4951 = -0.1e1 / 0.16e2*_t4946 - 0.1e1 / 0.48e2*_t4948 + (0.1e1 / 0.16e2)*_t4950;
  const double _t4952 = 0.3e1*_t146;
  const double _t4953 = 0.3e1*_t636;
  const double _t4954 = _t439*_t639;
  const double _t4955 = _hc1[2]*_t74;
  const double _t4956 = _hc1[3]*_t2295;
  const double _t4957 = _t4956*_t74;
  const double _t4958 = _t138*_t1834;
  const double _t4959 = _t439*_t643;
  const double _t4960 = _hc1[1]*_t74;
  const double _t4961 = _t155*_t4170;
  const double _t4962 = _t1317*_t631;
  const double _t4963 = _t1317*_t646;
  const double _t4964 = -_t1319*_t1921 + (0.1e1 / 0.2e1)*_t4962 - 0.1e1 / 0.2e1*_t4963;
  const double _t4965 = _hc7[6]*_t4916 - _hc7[9]*_t2319 + _hc7[9]*_t4915 + _t145*_t4175 + (0.1e1 / 0.2e1)*_t4961 + _t4964;
  const double _t4966 = _t155*_t4175;
  const double _t4967 = _t1319*_t631;
  const double _t4968 = _t1319*_t646;
  const double _t4969 = -_t1323*_t1921 + (0.1e1 / 0.2e1)*_t4967 - 0.1e1 / 0.2e1*_t4968;
  const double _t4970 = _hc7[2]*_t4916 - _hc7[6]*_t2319 + _hc7[6]*_t4915 + _t145*_t4181 + (0.1e1 / 0.2e1)*_t4966 + _t4969;
  const double _t4971 = _hc7[5]*_t4923 + _t1864*_t4924 - _t1868*_t4931 + _t457*_t4925 + _t460*_t4933 - _t4932*_t649 - _t4970*_t57;
  const double _t4972 = _t2302*_t30;
  const double _t4973 = _t2305*nb;
  const double _t4974 = _t2307*_t4423;
  const double _t4975 = _t2303*_t468;
  const double _t4976 = _t4229*_t470;
  const double _t4977 = _t100*_t1790;
  const double _t4978 = _t1509*_t1792;
  const double _t4979 = _t2290*_t657;
  const double _t4980 = _t469*_t4979;
  const double _t4981 = _t1508*_t4979;
  const double _t4982 = _t147*_t2307;
  const double _t4983 = _t150*_t4982;
  const double _t4984 = _t468*_t4983;
  const double _t4985 = _t2307*na;
  const double _t4986 = _t1876*_t4985;
  const double _t4987 = _t2302*_t2303;
  const double _t4988 = _t216*_t36;
  const double _t4989 = _t1261*_t1527;
  const double _t4990 = _t1808*_t3441;
  const double _t4991 = _t150*_t2307;
  const double _t4992 = _t3580*_t4991;
  const double _t4993 = _t3580*_t4979;
  const double _t4994 = _t413*_t4936;
  const double _t4995 = _hc5[4]/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t4996 = _t1522*_t4214*_t4995;
  const double _t4997 = _hc5[8]*_t2810*_t626/(M_PI * M_PI * M_CBRTPI);
  const double _t4998 = (0.1e1 / 0.24e2)*_t2301;
  const double _t4999 = _t1812*_t96;
  const double _t5000 = _t425*_t677;
  const double _t5001 = _t426*_t4982;
  const double _t5002 = _t1813*_t2290;
  const double _t5003 = -_t1482*_t2332 + _t1497*_t2332 + _t1858*_t3424 - _t1858*_t3480*_t83 - 0.1e1 / 0.2e1*_t2311*_t4339 + _t2311*_t5000 + _t3470*_t4192 + _t4218*((0.1e1 / 0.24e2)*_hc5[2]*_t2290*_t404*_t406*_t407 + (0.1e1 / 0.192e3)*_hc5[7]*_t1803*_t20*_t2290*_t28*_t39 - _t4932*_t676 - 0.1e1 / 0.32e2*_t4994 - 0.1e1 / 0.864e3*_t4996 - 0.1e1 / 0.1152e4*_t4997) - _t4998*_t4999 - 0.1e1 / 0.2e1*_t5001 + (0.1e1 / 0.4e1)*_t5002;
  const double _t5004 = _t1*(_hc1[0]*(_t4920*_t73 + _t4934) + _hc3[0]*(_hc1[1]*((0.3e1 / 0.8e1)*_hc11[6]*_t10*_t2283*_t66 - _t4938) + _t2286*_t250 + _t2286*_t251 - 0.3e1 / 0.4e1*_t4939 - _t4940*_t879 - _t4940*_t880 + (0.1e1 / 0.8e1)*_t4941 + (0.1e1 / 0.8e1)*_t4942 + (0.3e1 / 0.2e1)*_t4943 + (0.3e1 / 0.4e1)*_t4944 + _t4951) + _t131*(_t4965*_t73 + _t4971) - _t1499*_t2332 + _t1508*_t4972 + _t1852*_t4952 + _t1872*_t4976 + _t2286*_t4960 + _t2302*_t4975 + _t2310*_t4225 + _t2310*_t4977 + _t2310*_t4978 - _t2310*_t4989 - _t2313*_t4225 - _t2313*_t4977 - _t2313*_t4978 + _t2313*_t4989 + _t2315*nb + _t2326*_t80 + _t2332*_t330 + _t2332*_t4496 + _t2360*_t3442 + _t3463*_t4972 + _t451*_t4953 - _t4940*_t4955 - 0.3e1 / 0.4e1*_t4954 + (0.1e1 / 0.8e1)*_t4957 + (0.3e1 / 0.2e1)*_t4958 + (0.3e1 / 0.4e1)*_t4959 - 0.1e1 / 0.8e1*_t4973 + (0.1e1 / 0.4e1)*_t4974 - 0.1e1 / 0.8e1*_t4980 - 0.1e1 / 0.8e1*_t4981 + (0.1e1 / 0.4e1)*_t4984 + (0.1e1 / 0.4e1)*_t4986 - _t4987*_t4988 - _t4990*_t784 - 0.1e1 / 0.4e1*_t4992 + (0.1e1 / 0.8e1)*_t4993 + _t5003) + _t2334;
  const double _t5005 = _t1382*_t646;
  const double _t5006 = _t1382*_t631;
  const double _t5007 = _hc3[9]*_t2339;
  const double _t5008 = _t10*_t2340;
  const double _t5009 = _hc3[9]*_t5008;
  const double _t5011 = _hc3[6]*_t5010;
  const double _t5012 = -_t5007 + _t5009 + _t5011;
  const double _t5013 = -_t1385*_t1820 + _t4919 - 0.1e1 / 0.4e1*_t5005 + (0.1e1 / 0.4e1)*_t5006 + _t5012;
  const double _t5014 = _t145*_t4253 + _t2336*_t4247 + _t5013;
  const double _t5015 = _t1924*_t434;
  const double _t5016 = _t1385*_t646;
  const double _t5017 = _t1385*_t631;
  const double _t5018 = _hc3[2]*_t5010 - _hc3[6]*_t2339 + _hc3[6]*_t5008;
  const double _t5019 = -_t1388*_t1820 + _t4929 - 0.1e1 / 0.4e1*_t5016 + (0.1e1 / 0.4e1)*_t5017 + _t5018;
  const double _t5020 = _t145*_t4261 + _t2336*_t4253 + _t5019;
  const double _t5021 = _hc12[25]*_t2290*_t404 - _t4922;
  const double _t5022 = 0.2e1*_t1928;
  const double _t5024 = _t4360*_t437;
  const double _t5025 = -_hc3[1]*_t5023 + _hc3[5]*_t5021 + _t1822*_t497 + _t1824*_t495 - _t1829*_t482 + _t1870*_t2393 + _t430*_t5022 + _t5024;
  const double _t5026 = -_t1927*_t482 + 0.2e1*_t5015 - _t5020*_t57 + _t5025;
  const double _t5027 = _t451*_t668;
  const double _t5028 = _t138*_t1931;
  const double _t5029 = _t1419*_t646;
  const double _t5030 = _t1419*_t631;
  const double _t5031 = _hc7[9]*_t2339;
  const double _t5032 = _hc7[9]*_t5008;
  const double _t5033 = _hc7[6]*_t5010;
  const double _t5034 = -_t5031 + _t5032 + _t5033;
  const double _t5035 = -_t1423*_t1820 + _t4964 - 0.1e1 / 0.4e1*_t5029 + (0.1e1 / 0.4e1)*_t5030 + _t5034;
  const double _t5036 = _t145*_t4282 + _t2336*_t4276 + _t5035;
  const double _t5037 = _t1942*_t434;
  const double _t5038 = _t1423*_t646;
  const double _t5039 = _t1423*_t631;
  const double _t5040 = _hc7[2]*_t5010 - _hc7[6]*_t2339 + _hc7[6]*_t5008;
  const double _t5041 = -_t1426*_t1820 + _t4969 - 0.1e1 / 0.4e1*_t5038 + (0.1e1 / 0.4e1)*_t5039 + _t5040;
  const double _t5042 = _t145*_t4289 + _t2336*_t4282 + _t5041;
  const double _t5043 = _t4360*_t460;
  const double _t5044 = -_hc7[1]*_t5023 + _hc7[5]*_t5021 + _t1824*_t511 + _t1864*_t497 - _t1868*_t482 + _t1870*_t2396 + _t457*_t5022 + _t5043;
  const double _t5045 = -_t1945*_t482 + 0.2e1*_t5037 - _t5042*_t57 + _t5044;
  const double _t5046 = _t147*_t1934;
  const double _t5047 = _t1934*_t215;
  const double _t5048 = _t2301*_t4999;
  const double _t5049 = -_t1263*_t2360 + _t1559*_t4192 - _t1889*_t4508 + _t1889*_t4509 + _t4166*_t484 + _t4218*(-_hc5[1]*_t5023 + (0.1e1 / 0.12e2)*_hc5[2]*_t2290*_t404*_t406*_t407 + (0.1e1 / 0.96e2)*_hc5[7]*_t1803*_t20*_t2290*_t28*_t39 - 0.1e1 / 0.16e2*_t4994 - 0.1e1 / 0.432e3*_t4996 - 0.1e1 / 0.576e3*_t4997) + _t4219*_t4327 - _t5001 + (0.1e1 / 0.2e1)*_t5002 - 0.1e1 / 0.12e2*_t5048;
  const double _t5050 = -_t1263*_t5046 - _t1482*_t2350 + _t1497*_t2350 + _t419*_t5047 + _t5049;
  const double _t5051 = _t4935 + (0.1e1 / 0.8e1)*_t4937;
  const double _t5052 = _t137*_t4316;
  const double _t5053 = _t2288*_t2290;
  const double _t5054 = (0.3e1 / 0.4e1)*_t5053;
  const double _t5055 = _t1403*_t638;
  const double _t5056 = _t3536*_t642;
  const double _t5057 = (0.3e1 / 0.4e1)*_t2285;
  const double _t5058 = -_t4939 + _t4944;
  const double _t5059 = -_t1838*_t4947 - 0.1e1 / 0.8e1*_t4946 + (0.1e1 / 0.8e1)*_t4950;
  const double _t5060 = _t500*_t639;
  const double _t5061 = _t500*_t643;
  const double _t5062 = _t2301*_t30;
  const double _t5063 = _t3463*_t5062;
  const double _t5064 = _t2078*_t2357;
  const double _t5065 = _t1508*_t5062;
  const double _t5066 = _t147*_t2357;
  const double _t5067 = _t100*_t5066;
  const double _t5068 = _t2303*_t4998;
  const double _t5069 = _t1808*_t707;
  const double _t5070 = -_t2311*_t4340 + _t2311*_t4344;
  const double _t5071 = -_t1261*_t4417 + _t1261*_t4418 - _t1986*_t4225 - _t1986*_t4977 + _t1988*_t4225 + _t1988*_t4977 + _t1990*_t4228 - _t1991*_t4228 - _t4954 + _t4959 + _t5070;
  const double _t5072 = _hc3[0]*(_hc1[1]*((0.3e1 / 0.4e1)*_hc11[6]*_t10*_t2283*_t66 - _t5051) + _t250*_t5057 + _t251*_t5057 + (0.1e1 / 0.4e1)*_t4941 + (0.1e1 / 0.4e1)*_t4942 + _t4943 + _t5052 - _t5054*_t879 - _t5054*_t880 - 0.1e1 / 0.4e1*_t5055 + (0.1e1 / 0.4e1)*_t5056 + _t5058 + _t5059) + _t1336*_t2360 - _t1370*_t4198 + _t1370*_t4199 + _t163*_t1852 + _t1855*_t1902 + _t1858*_t707 + _t1872*_t4230 - _t1875*_t4328 - _t1875*_t4411 + _t1878*_t4331 - _t1879*_t4331 - _t4955*_t5054 + (0.1e1 / 0.4e1)*_t4957 + _t4958 + _t4960*_t5057 - 0.1e1 / 0.4e1*_t4973 + (0.1e1 / 0.2e1)*_t4974 + _t4975*_t4998 - 0.1e1 / 0.4e1*_t4980 - 0.1e1 / 0.4e1*_t4981 + (0.1e1 / 0.2e1)*_t4984 + (0.1e1 / 0.2e1)*_t4986 - _t4988*_t5068 - 0.1e1 / 0.2e1*_t4992 + (0.1e1 / 0.4e1)*_t4993 + _t506*_t636 - 0.1e1 / 0.4e1*_t5060 + (0.1e1 / 0.4e1)*_t5061 + (0.1e1 / 0.24e2)*_t5063 + (0.1e1 / 0.12e2)*_t5064 + (0.1e1 / 0.24e2)*_t5065 + (0.1e1 / 0.12e2)*_t5067 - _t5069*_t784 + _t5071;
  const double _t5073 = _t155*_t4356;
  const double _t5074 = _hc3[9]*_t2365;
  const double _t5075 = _t10*_t2366;
  const double _t5076 = _hc3[9]*_t5075;
  const double _t5078 = _hc3[6]*_t5077;
  const double _t5079 = -_t5074 + _t5076 + _t5078;
  const double _t5080 = -_t1385*_t691 + _t145*_t4359 - _t5005 + _t5006 + (0.1e1 / 0.2e1)*_t5073 + _t5079;
  const double _t5081 = _t155*_t4359;
  const double _t5082 = _hc3[2]*_t5077 - _hc3[6]*_t2365 + _hc3[6]*_t5075;
  const double _t5083 = -_t1388*_t691 + _t145*_t4363 - _t5016 + _t5017 + (0.1e1 / 0.2e1)*_t5081 + _t5082;
  const double _t5084 = 0.2e1*_hc12[25]*_t2290*_t404 - 0.2e1*_t4922;
  const double _t5086 = _hc3[5]*_t5084 + _t1961*_t434 + _t1962*_t430 - _t1965*_t417 + _t1982*_t2393 - _t220*_t5085 + _t495*_t5022 + _t5024;
  const double _t5087 = _t1924*_t1963 - _t1927*_t1964 - _t5083*_t57 + _t5086;
  const double _t5088 = _t155*_t4390;
  const double _t5089 = _hc7[9]*_t2365;
  const double _t5090 = _hc7[9]*_t5075;
  const double _t5091 = _hc7[6]*_t5077;
  const double _t5092 = -_t5089 + _t5090 + _t5091;
  const double _t5093 = -_t1423*_t691 + _t145*_t4393 - _t5029 + _t5030 + (0.1e1 / 0.2e1)*_t5088 + _t5092;
  const double _t5094 = _t155*_t4393;
  const double _t5095 = _hc7[2]*_t5077 - _hc7[6]*_t2365 + _hc7[6]*_t5075;
  const double _t5096 = -_t1426*_t691 + _t145*_t4397 - _t5038 + _t5039 + (0.1e1 / 0.2e1)*_t5094 + _t5095;
  const double _t5097 = _hc7[5]*_t5084 + _t1962*_t457 + _t1980*_t434 - _t1981*_t417 + _t1982*_t2396 + _t5022*_t511 + _t5043 - _t5085*_t649;
  const double _t5098 = _t1942*_t1963 - _t1945*_t1964 - _t5096*_t57 + _t5097;
  const double _t5099 = _t4229*_t689;
  const double _t5100 = _t2307*_t4506;
  const double _t5101 = _t1493*_t4402 - _t1528*_t1976 - _t1889*_t4340 + _t1889*_t4344 + _t419*_t4388 + _t4218*((0.1e1 / 0.6e1)*_hc5[2]*_t2290*_t404*_t406*_t407 + (0.1e1 / 0.48e2)*_hc5[7]*_t1803*_t20*_t2290*_t28*_t39 - 0.1e1 / 0.8e1*_t4994 - 0.1e1 / 0.216e3*_t4996 - 0.1e1 / 0.288e3*_t4997 - _t5085*_t676) + _t4323*_t4327 + _t5002 - 0.1e1 / 0.6e1*_t5048 - _t5100*_t83;
  const double _t5102 = -_t1377*_t5046 - _t1482*_t2372 + _t1497*_t2372 + _t484*_t5047 + _t5101;
  const double _t5103 = 0.2e1*_t4935 + (0.1e1 / 0.4e1)*_t4937;
  const double _t5104 = (0.3e1 / 0.2e1)*_t5053;
  const double _t5105 = (0.3e1 / 0.2e1)*_t2285;
  const double _t5106 = -0.1e1 / 0.4e1*_t4946 - 0.1e1 / 0.12e2*_t4948 + (0.1e1 / 0.4e1)*_t4950;
  const double _t5107 = _t2301*_t4975;
  const double _t5108 = _t2301*_t2303;
  const double _t5109 = (0.1e1 / 0.12e2)*_t5108;
  const double _t5110 = _hc3[0]*(_hc1[1]*((0.3e1 / 0.2e1)*_hc11[6]*_t10*_t2283*_t66 - _t5103) + _t250*_t5105 + _t251*_t5105 + _t4310*_t4378 + (0.1e1 / 0.2e1)*_t4941 + (0.1e1 / 0.2e1)*_t4942 + 0.2e1*_t5052 - _t5055 + _t5056 + _t5058 - _t5104*_t879 - _t5104*_t880 + _t5106) - _t1370*_t4417 + _t1370*_t4418 + _t146*_t1973 + _t1526*_t1976 + _t1902*_t683 + _t1967*_t675 + _t1976*_t3808 + _t1984*_t4632 - _t1986*_t4328 - _t1986*_t4411 + _t1988*_t4328 + _t1988*_t4411 + _t1990*_t4331 - _t1991*_t4331 - _t4403*_t474 + _t451*_t692 - _t4955*_t5104 + (0.1e1 / 0.2e1)*_t4957 + _t4960*_t5105 - 0.1e1 / 0.2e1*_t4973 + _t4974 - 0.1e1 / 0.2e1*_t4980 - 0.1e1 / 0.2e1*_t4981 + _t4984 + _t4986 - _t4988*_t5109 - _t4992 + (0.1e1 / 0.2e1)*_t4993 - _t5060 + _t5061 + (0.1e1 / 0.12e2)*_t5063 + (0.1e1 / 0.12e2)*_t5065 + _t5071 + (0.1e1 / 0.12e2)*_t5107;
  const double _t5111 = _t155*_t4431;
  const double _t5112 = _t145*_t4432 + _t5013 + (0.1e1 / 0.2e1)*_t5111;
  const double _t5113 = _t1997*_t434;
  const double _t5114 = _t155*_t4432;
  const double _t5115 = _t145*_t4434 + _t5019 + (0.1e1 / 0.2e1)*_t5114;
  const double _t5116 = -_t1927*_t417 - _t1998*_t417 + _t5015 + _t5025 + _t5113 - _t5115*_t57;
  const double _t5117 = _t451*_t698;
  const double _t5118 = _t138*_t2000;
  const double _t5119 = _t155*_t4440;
  const double _t5120 = _t145*_t4441 + _t5035 + (0.1e1 / 0.2e1)*_t5119;
  const double _t5121 = _t2006*_t434;
  const double _t5122 = _t155*_t4441;
  const double _t5123 = _t145*_t4443 + _t5041 + (0.1e1 / 0.2e1)*_t5122;
  const double _t5124 = -_t1945*_t417 - _t2007*_t417 + _t5037 + _t5044 + _t5121 - _t5123*_t57;
  const double _t5125 = _t5049 + _t5072;
  const double _t5126 = -_t1482*_t2380 + _t1497*_t2380 - _t1528*_t1934 - _t1528*_t2003 + _t419*_t4270 + _t419*_t4439;
  const double _t5127 = _t10*_t2390;
  const double _t5128 = _hc3[9]*_t5127;
  const double _t5129 = _hc3[9]*_t2391;
  const double _t5131 = _hc3[6]*_t5130;
  const double _t5132 = -_t1385*_t2457 + _t162*_t4359 - 0.2e1*_t5005 + 0.2e1*_t5006 + _t5073 + _t5128 - _t5129 + _t5131;
  const double _t5133 = 0.4e1*_hc12[25]*_t2290*_t404 - 0.4e1*_t4922;
  const double _t5134 = 0.3e1*_t497;
  const double _t5135 = 0.3e1*_t1962;
  const double _t5138 = _hc3[2]*_t5130 - _hc3[6]*_t2391 + _hc3[6]*_t5127 - _t1388*_t2457 + _t162*_t4363 - 0.2e1*_t5016 + 0.2e1*_t5017 + _t5081;
  const double _t5139 = _hc3[5]*_t5133 + _t1961*_t5134 - _t1965*_t5137 - _t220*_t5136 + _t2393*_t4306 + _t495*_t5135 - _t5138*_t57;
  const double _t5141 = _hc11[16]*_t5140 + 0.4e1*_t4935;
  const double _t5142 = 0.3e1*_t5053;
  const double _t5143 = 0.3e1*_t2285;
  const double _t5144 = 0.3e1*_t137;
  const double _t5145 = _hc1[17]*_t4949*_t5 - _t4945*_t5140 - 0.1e1 / 0.6e1*_t4948;
  const double _t5146 = 0.3e1*_t74;
  const double _t5147 = _hc1[2]*_t5053;
  const double _t5148 = _hc1[1]*_t2285;
  const double _t5149 = 0.3e1*_t138;
  const double _t5150 = _hc7[9]*_t5127;
  const double _t5151 = _hc7[9]*_t2391;
  const double _t5152 = _hc7[6]*_t5130;
  const double _t5153 = -_t1423*_t2457 + _t162*_t4393 - 0.2e1*_t5029 + 0.2e1*_t5030 + _t5088 + _t5150 - _t5151 + _t5152;
  const double _t5154 = _hc7[2]*_t5130 - _hc7[6]*_t2391 + _hc7[6]*_t5127 - _t1426*_t2457 + _t162*_t4397 - 0.2e1*_t5038 + 0.2e1*_t5039 + _t5094;
  const double _t5155 = _hc7[5]*_t5133 + _t1980*_t5134 - _t1981*_t5137 + _t2396*_t4306 + _t511*_t5135 - _t5136*_t649 - _t5154*_t57;
  const double _t5156 = _t36*_t486;
  const double _t5157 = _t2385*_t2387;
  const double _t5158 = _t1509*_t2387;
  const double _t5159 = _t4991*_t83;
  const double _t5160 = _t41*_t471;
  const double _t5161 = _t5160*_t83;
  const double _t5162 = (0.1e1 / 0.6e1)*_t5108;
  const double _t5163 = _t1527*_t658;
  const double _t5164 = _t150*_t4985;
  const double _t5165 = _t5164*_t83;
  const double _t5166 = _t1360*_t1976;
  const double _t5167 = _t1360*_t2386;
  const double _t5168 = -_t1360*_t5100 - _t1482*_t2397 + _t1497*_t2397 + _t1976*_t3566 + _t2290*_t4504*_t83 - _t2386*_t4339*_t83 - _t3480*_t5166 + _t3586*_t4402 + _t4218*((0.1e1 / 0.3e1)*_hc5[2]*_t2290*_t404*_t406*_t407 + (0.1e1 / 0.24e2)*_hc5[7]*_t1803*_t20*_t2290*_t28*_t39 - 0.1e1 / 0.4e1*_t4994 - 0.1e1 / 0.108e3*_t4996 - 0.1e1 / 0.144e3*_t4997 - _t5136*_t676) + _t5000*_t5167 - 0.1e1 / 0.3e1*_t5048;
  const double _t5169 = -_t1271*_t691 + _t4917 - _t4918;
  const double _t5170 = -_t1385*_t1921 + _t162*_t4432 - 0.1e1 / 0.2e1*_t5005 + (0.1e1 / 0.2e1)*_t5006 + _t5079 + _t5111 + _t5169;
  const double _t5171 = -_t1275*_t691 + _t4927 - _t4928;
  const double _t5172 = -_t1388*_t1921 + _t162*_t4434 - 0.1e1 / 0.2e1*_t5016 + (0.1e1 / 0.2e1)*_t5017 + _t5082 + _t5114 + _t5171;
  const double _t5173 = _t1963*_t1997 - _t1964*_t1998 + _t5086 - _t5172*_t57;
  const double _t5174 = -_t1319*_t691 + _t4962 - _t4963;
  const double _t5175 = -_t1423*_t1921 + _t162*_t4441 - 0.1e1 / 0.2e1*_t5029 + (0.1e1 / 0.2e1)*_t5030 + _t5092 + _t5119 + _t5174;
  const double _t5176 = -_t1323*_t691 + _t4967 - _t4968;
  const double _t5177 = -_t1426*_t1921 + _t162*_t4443 - 0.1e1 / 0.2e1*_t5038 + (0.1e1 / 0.2e1)*_t5039 + _t5095 + _t5122 + _t5176;
  const double _t5178 = _t1963*_t2006 - _t1964*_t2007 + _t5097 - _t5177*_t57;
  const double _t5179 = _t147*_t2003;
  const double _t5180 = _t2003*_t215;
  const double _t5181 = -_t1377*_t5179 - _t1482*_t2403 + _t1497*_t2403 + _t484*_t5180 + _t5101;
  const double _t5182 = _t162*_t4104 + _t4914 + _t5012 + _t5169;
  const double _t5183 = _t162*_t4111 + _t4926 + _t5018 + _t5171;
  const double _t5184 = -_t1998*_t482 + _t5025 + 0.2e1*_t5113 - _t5183*_t57;
  const double _t5185 = _t162*_t4175 + _t4961 + _t5034 + _t5174;
  const double _t5186 = _t162*_t4181 + _t4966 + _t5040 + _t5176;
  const double _t5187 = -_t2007*_t482 + _t5044 + 0.2e1*_t5121 - _t5186*_t57;
  const double _t5188 = -_t1263*_t5179 - _t1482*_t2407 + _t1497*_t2407 + _t419*_t5180;
  const double _t5189 = _t1461*_t638;
  const double _t5190 = _t2295*_t2889;
  const double _t5191 = _t2295*_t2888;
  const double _t5192 = _t137*_t4467;
  const double _t5193 = _t3635*_t642;
  const double _t5194 = _t526*_t639;
  const double _t5195 = _hc1[2]*_t121;
  const double _t5196 = _t121*_t4956;
  const double _t5197 = _t138*_t2015;
  const double _t5198 = _t526*_t643;
  const double _t5199 = _hc1[1]*_t121;
  const double _t5200 = _t2305*na;
  const double _t5201 = _t2303*_t539;
  const double _t5202 = _t1486*_t1509;
  const double _t5203 = _t4979*_t540;
  const double _t5204 = _t1510*_t4979;
  const double _t5205 = _t4983*_t539;
  const double _t5206 = _t4564*_t5164;
  const double _t5207 = _t36*_t363;
  const double _t5208 = _t1500*_t1527;
  const double _t5209 = _t3879*_t4991;
  const double _t5210 = _t3879*_t4979;
  const double _t5211 = _t1*(_hc1[0]*(_t120*_t4920 + _t4934) + _hc3[0]*(_hc1[1]*((0.3e1 / 0.8e1)*_hc11[6]*_t10*_t116*_t2283 - _t4938) - _t1011*_t4940 - _t1012*_t4940 + _t2286*_t320 + _t2286*_t321 + _t4951 - 0.3e1 / 0.4e1*_t5189 + (0.1e1 / 0.8e1)*_t5190 + (0.1e1 / 0.8e1)*_t5191 + (0.3e1 / 0.2e1)*_t5192 + (0.3e1 / 0.4e1)*_t5193) - _t1075*_t4990 + _t124*_t2326 + _t1246*_t4972 + _t131*(_t120*_t4965 + _t4971) + _t1510*_t4972 + _t1858*_t471 + _t2024*_t4952 + _t2030*_t4976 - _t2054*_t2332 + _t2286*_t5199 + _t2302*_t5201 + _t2310*_t4203 + _t2310*_t4516 + _t2310*_t5202 - _t2310*_t5208 - _t2313*_t4203 - _t2313*_t4516 - _t2313*_t5202 + _t2313*_t5208 + _t2332*_t4495 + _t2333 + _t2360*_t3862 + (0.1e1 / 0.4e1)*_t2384 - _t4940*_t5195 + _t4953*_t531 - _t4987*_t5207 + _t5003 - 0.3e1 / 0.4e1*_t5194 + (0.1e1 / 0.8e1)*_t5196 + (0.3e1 / 0.2e1)*_t5197 + (0.3e1 / 0.4e1)*_t5198 - 0.1e1 / 0.8e1*_t5200 - 0.1e1 / 0.8e1*_t5203 - 0.1e1 / 0.8e1*_t5204 + (0.1e1 / 0.4e1)*_t5205 + (0.1e1 / 0.4e1)*_t5206 - 0.1e1 / 0.4e1*_t5209 + (0.1e1 / 0.8e1)*_t5210) + _t2334;
  const double _t5212 = _t531*_t668;
  const double _t5213 = _t138*_t2049;
  const double _t5214 = _t1075*_t672;
  const double _t5215 = _t137*_t4535;
  const double _t5216 = _t1540*_t638;
  const double _t5217 = _t3721*_t642;
  const double _t5218 = -_t5189 + _t5193;
  const double _t5219 = _t544*_t639;
  const double _t5220 = _t544*_t643;
  const double _t5221 = _t1246*_t5062;
  const double _t5222 = _t2358*na;
  const double _t5223 = _t1510*_t5062;
  const double _t5224 = _t127*_t5066;
  const double _t5225 = -_t1500*_t4417 + _t1500*_t4418 - _t1986*_t4516 + _t1988*_t4516 + _t1990*_t4202 + _t1990*_t4517 - _t1991*_t4202 - _t1991*_t4517 + _t5070 - _t5194 + _t5198;
  const double _t5226 = _hc3[0]*(_hc1[1]*((0.3e1 / 0.4e1)*_hc11[6]*_t10*_t116*_t2283 - _t5051) - _t1011*_t5054 - _t1012*_t5054 + _t320*_t5057 + _t321*_t5057 + _t5059 + (0.1e1 / 0.4e1)*_t5190 + (0.1e1 / 0.4e1)*_t5191 + _t5192 + _t5215 - 0.1e1 / 0.4e1*_t5216 + (0.1e1 / 0.4e1)*_t5217 + _t5218) - _t1075*_t5069 - _t1561*_t4198 + _t1561*_t4199 + _t1567*_t2360 + _t163*_t2024 + _t1855*_t2038 + _t1858*_t714 - _t1875*_t4541 + _t1878*_t2043 - _t1879*_t2043 - _t1879*_t2385 + _t2030*_t4230 + (0.1e1 / 0.2e1)*_t2384 + _t4998*_t5201 - _t5054*_t5195 + _t5057*_t5199 - _t5068*_t5207 + (0.1e1 / 0.4e1)*_t5196 + _t5197 - 0.1e1 / 0.4e1*_t5200 - 0.1e1 / 0.4e1*_t5203 - 0.1e1 / 0.4e1*_t5204 + (0.1e1 / 0.2e1)*_t5205 + (0.1e1 / 0.2e1)*_t5206 - 0.1e1 / 0.2e1*_t5209 + (0.1e1 / 0.4e1)*_t5210 - 0.1e1 / 0.4e1*_t5219 + (0.1e1 / 0.4e1)*_t5220 + (0.1e1 / 0.24e2)*_t5221 + (0.1e1 / 0.12e2)*_t5222 + (0.1e1 / 0.24e2)*_t5223 + (0.1e1 / 0.12e2)*_t5224 + _t5225 + _t547*_t636;
  const double _t5227 = _t2301*_t5201;
  const double _t5228 = _t1075*_t474;
  const double _t5229 = _hc3[0]*(_hc1[1]*((0.3e1 / 0.2e1)*_hc11[6]*_t10*_t116*_t2283 - _t5103) - _t1011*_t5104 - _t1012*_t5104 + _t320*_t5105 + _t321*_t5105 + _t4310*_t4555 + _t5106 + (0.1e1 / 0.2e1)*_t5190 + (0.1e1 / 0.2e1)*_t5191 + 0.2e1*_t5215 - _t5216 + _t5217 + _t5218) + _t146*_t2059 + _t1525*_t1976 - _t1561*_t4417 + _t1561*_t4418 + _t1976*_t472 - _t1986*_t2386 - _t1986*_t4541 + _t1988*_t2386 + _t1988*_t4541 + _t1990*_t2043 - _t1991*_t2043 + _t2038*_t683 + _t2056*_t675 + _t2064*_t4632 + _t2384 - _t5104*_t5195 + _t5105*_t5199 - _t5109*_t5207 + (0.1e1 / 0.2e1)*_t5196 - 0.1e1 / 0.2e1*_t5200 - 0.1e1 / 0.2e1*_t5203 - 0.1e1 / 0.2e1*_t5204 + _t5205 + _t5206 - _t5209 + (0.1e1 / 0.2e1)*_t5210 - _t5219 + _t5220 + (0.1e1 / 0.12e2)*_t5221 + (0.1e1 / 0.12e2)*_t5223 + _t5225 + (0.1e1 / 0.12e2)*_t5227 - _t5228*_t694 + _t531*_t692;
  const double _t5230 = _t531*_t698;
  const double _t5231 = _t138*_t2070;
  const double _t5232 = _t5049 + _t5226;
  const double _t5233 = 0.3e1*_t121;
  const double _t5234 = _t1075*_t700;
  const double _t5235 = _t155*_t4608;
  const double _t5236 = _t145*_t4610 + _t4243*_t565 - _t4244*_t565 - _t4245*_t565 + (0.1e1 / 0.2e1)*_t5235;
  const double _t5237 = _t155*_t4610;
  const double _t5238 = _t145*_t4612 + _t4249*_t565 - _t4250*_t565 - _t4251*_t565 + (0.1e1 / 0.2e1)*_t5237;
  const double _t5239 = -_t2083*_t482;
  const double _t5240 = _t171*_t4100 + _t1825*_t2081 + _t4256*_t565 - _t5238*_t57 + _t5239;
  const double _t5241 = _hc3[5]*_t1852;
  const double _t5242 = _t571*_t639;
  const double _t5243 = _t571*_t643;
  const double _t5244 = _t155*_t4621;
  const double _t5245 = _t145*_t4623 + _t4272*_t565 - _t4273*_t565 - _t4274*_t565 + (0.1e1 / 0.2e1)*_t5244;
  const double _t5246 = _t155*_t4623;
  const double _t5247 = _t145*_t4625 + _t4278*_t565 - _t4279*_t565 - _t4280*_t565 + (0.1e1 / 0.2e1)*_t5246;
  const double _t5248 = -_t2095*_t482;
  const double _t5249 = _t171*_t4171 + _t1825*_t2093 + _t4284*_t565 - _t5247*_t57 + _t5248;
  const double _t5250 = _t100*_t2184;
  const double _t5251 = _t147*_t2090;
  const double _t5252 = -_t1263*_t5251;
  const double _t5253 = _t1336*_t5251 + _t138*_t2085 + _t2090*_t707 + _t2097*_t4230 - _t4631*_t523 + _t5252;
  const double _t5254 = _t1260*_t2090 - _t1482*_t2415 + _t1497*_t2415 + _t1612*_t4192 - _t2079*_t4205 + _t2079*_t4206;
  const double _t5255 = _t1*(_hc1[0]*(_t1822*_t569 + _t5236*_t73 + _t5240) + _t131*(_t1864*_t569 + _t5245*_t73 + _t5249) - _t1499*_t2415 + _t171*_t5241 + _t1878*_t4633 - _t1879*_t4633 - _t1909*_t4639 + _t1909*_t4640 - _t1909*_t5250 + _t1911*_t4639 - _t1911*_t4640 + _t1911*_t5250 + _t2411*_t80 + _t2415*_t330 + _t2415*_t4496 + _t4320*_t706 - 0.1e1 / 0.4e1*_t5242 + (0.1e1 / 0.4e1)*_t5243 + _t5253 + _t5254) + _t2420;
  const double _t5256 = _t155*_t4650;
  const double _t5257 = _t145*_t4652 + _t4243*_t590 - _t4244*_t590 - _t4245*_t590 + (0.1e1 / 0.2e1)*_t5256;
  const double _t5258 = _t155*_t4652;
  const double _t5259 = _t145*_t4654 + _t4249*_t590 - _t4250*_t590 - _t4251*_t590 + (0.1e1 / 0.2e1)*_t5258;
  const double _t5260 = -_t2109*_t482;
  const double _t5261 = _t179*_t4100 + _t1825*_t2108 + _t4256*_t590 - _t5259*_t57 + _t5260;
  const double _t5262 = _t593*_t639;
  const double _t5263 = _t593*_t643;
  const double _t5264 = _t155*_t4662;
  const double _t5265 = _t145*_t4664 + _t4272*_t590 - _t4273*_t590 - _t4274*_t590 + (0.1e1 / 0.2e1)*_t5264;
  const double _t5266 = _t155*_t4664;
  const double _t5267 = _t145*_t4666 + _t4278*_t590 - _t4279*_t590 - _t4280*_t590 + (0.1e1 / 0.2e1)*_t5266;
  const double _t5268 = -_t2120*_t482;
  const double _t5269 = _t179*_t4171 + _t1825*_t2119 + _t4284*_t590 - _t5267*_t57 + _t5268;
  const double _t5270 = _t100*_t4675;
  const double _t5271 = _t147*_t2115;
  const double _t5272 = -_t1263*_t5271;
  const double _t5273 = _t1336*_t5271 + _t138*_t2111 + _t2115*_t707 + _t2122*_t4230 - _t4672*_t523 + _t5272;
  const double _t5274 = _t1260*_t2115 - _t1482*_t2426 + _t1497*_t2426 + _t1658*_t4192 - _t2463*_t4205 + _t2463*_t4206;
  const double _t5275 = _t1*(_hc1[0]*(_t1822*_t589 + _t5257*_t73 + _t5261) + _t131*(_t1864*_t589 + _t5265*_t73 + _t5269) - _t1499*_t2426 + _t179*_t5241 + _t1878*_t4673 - _t1879*_t4673 - _t1909*_t5270 + _t1911*_t5270 - _t1913*_t4674 + _t1914*_t4674 + _t2423*_t80 + _t2426*_t330 + _t2426*_t4496 - _t2429 + _t2430 + _t4320*_t713 - 0.1e1 / 0.4e1*_t5262 + (0.1e1 / 0.4e1)*_t5263 + _t5273 + _t5274) + _t2432;
  const double _t5276 = _t155*_t4684;
  const double _t5277 = _t4097*_t565;
  const double _t5278 = _t4096*_t565;
  const double _t5279 = -_t4355*_t565 + _t5277 - _t5278;
  const double _t5280 = _t145*_t4686 + (0.1e1 / 0.2e1)*_t5276 + _t5279;
  const double _t5281 = _t155*_t4686;
  const double _t5282 = -_t4101*_t565 + _t4102*_t565 - _t4358*_t565;
  const double _t5283 = _t145*_t4689 + (0.1e1 / 0.2e1)*_t5281 + _t5282;
  const double _t5284 = _t171*_t4254 + _t2081*_t497 + _t2133*_t434 - _t2135*_t417 + _t4361*_t565 + _t5239;
  const double _t5285 = -_t5283*_t57 + _t5284;
  const double _t5286 = _t155*_t4697;
  const double _t5287 = _t4168*_t565;
  const double _t5288 = _t4167*_t565;
  const double _t5289 = -_t4389*_t565 + _t5287 - _t5288;
  const double _t5290 = _t145*_t4699 + (0.1e1 / 0.2e1)*_t5286 + _t5289;
  const double _t5291 = _t155*_t4699;
  const double _t5292 = -_t4172*_t565 + _t4173*_t565 - _t4392*_t565;
  const double _t5293 = _t145*_t4701 + (0.1e1 / 0.2e1)*_t5291 + _t5292;
  const double _t5294 = _t171*_t4283 + _t2093*_t497 + _t2144*_t434 - _t2146*_t417 + _t4395*_t565 + _t5248;
  const double _t5295 = -_t5293*_t57 + _t5294;
  const double _t5296 = -_t1528*_t2141 + _t1612*_t4327 - _t2079*_t4340 + _t2079*_t4344 + _t419*_t4696 + _t4619*_t484;
  const double _t5297 = -_t1482*_t2439 + _t1497*_t2439 + _t5296;
  const double _t5298 = _hc3[5]*_t1902;
  const double _t5299 = _t1526*_t2141 + _t171*_t5298 + _t1913*_t4633 - _t1914*_t4633 - _t1986*_t4639 + _t1986*_t4640 - _t1986*_t5250 + _t1988*_t4639 - _t1988*_t4640 + _t1988*_t5250 + _t2137*_t675 + _t2141*_t3808 + _t2149*_t4632 + _t451*_t721 - _t4705*_t474 + _t506*_t706 - 0.1e1 / 0.2e1*_t5242 + (0.1e1 / 0.2e1)*_t5243 + _t5253;
  const double _t5300 = _t155*_t4715;
  const double _t5301 = _t4097*_t590;
  const double _t5302 = _t4096*_t590;
  const double _t5303 = -_t4355*_t590 + _t5301 - _t5302;
  const double _t5304 = _t145*_t4716 + (0.1e1 / 0.2e1)*_t5300 + _t5303;
  const double _t5305 = _t155*_t4716;
  const double _t5306 = -_t4101*_t590 + _t4102*_t590 - _t4358*_t590;
  const double _t5307 = _t145*_t4719 + (0.1e1 / 0.2e1)*_t5305 + _t5306;
  const double _t5308 = _t179*_t4254 + _t2108*_t497 + _t2160*_t434 - _t2161*_t417 + _t4361*_t590 + _t5260;
  const double _t5309 = -_t5307*_t57 + _t5308;
  const double _t5310 = _t155*_t4725;
  const double _t5311 = _t4168*_t590;
  const double _t5312 = _t4167*_t590;
  const double _t5313 = -_t4389*_t590 + _t5311 - _t5312;
  const double _t5314 = _t145*_t4726 + (0.1e1 / 0.2e1)*_t5310 + _t5313;
  const double _t5315 = _t155*_t4726;
  const double _t5316 = -_t4172*_t590 + _t4173*_t590 - _t4392*_t590;
  const double _t5317 = _t145*_t4728 + (0.1e1 / 0.2e1)*_t5315 + _t5316;
  const double _t5318 = _t179*_t4283 + _t2119*_t497 + _t2169*_t434 - _t2170*_t417 + _t4395*_t590 + _t5268;
  const double _t5319 = -_t5317*_t57 + _t5318;
  const double _t5320 = -_t1528*_t2166 + _t1658*_t4327 - _t2463*_t4340 + _t419*_t4724 + _t4343*_t4677 + _t4660*_t484;
  const double _t5321 = -_t1482*_t2448 + _t1497*_t2448 + _t5320;
  const double _t5322 = _t1526*_t2166 + _t179*_t5298 + _t1913*_t4673 - _t1914*_t4673 - _t1986*_t5270 + _t1988*_t5270 - _t1990*_t4674 + _t1991*_t4674 + _t2163*_t675 + _t2166*_t3808 + _t2172*_t4632 - _t2450 + _t2451 + _t451*_t728 - _t4731*_t474 + _t506*_t713 - 0.1e1 / 0.2e1*_t5262 + (0.1e1 / 0.2e1)*_t5263 + _t5273;
  const double _t5323 = _t2457*_t565;
  const double _t5324 = -_hc3[10]*_t5323 + _t162*_t4686 - _t171*_t4096 + _t171*_t4097 + _t5276;
  const double _t5325 = -_hc3[7]*_t5323 + _t162*_t4689 - _t171*_t4101 + _t171*_t4102 + _t5281;
  const double _t5327 = _t171*_t4357 + _t1963*_t2133 - _t1964*_t2135 - _t5325*_t57 + _t5326*_t566;
  const double _t5328 = _hc3[5]*_t1973;
  const double _t5329 = -_hc7[10]*_t5323 + _t162*_t4699 - _t171*_t4167 + _t171*_t4168 + _t5286;
  const double _t5330 = -_hc7[7]*_t5323 + _t162*_t4701 - _t171*_t4172 + _t171*_t4173 + _t5291;
  const double _t5331 = _hc7[6]*_t5326;
  const double _t5332 = _t171*_t4391 + _t1963*_t2144 - _t1964*_t2146 - _t5330*_t57 + _t5331*_t565;
  const double _t5333 = _t147*_t2141;
  const double _t5334 = _t1369*_t2141 - _t1377*_t5333 - _t1482*_t2460 + _t1497*_t2460 + _t1612*_t4402 - _t2079*_t4412 + _t2079*_t4415;
  const double _t5335 = _t2457*_t590;
  const double _t5336 = -_hc3[10]*_t5335 + _t162*_t4716 - _t179*_t4096 + _t179*_t4097 + _t5300;
  const double _t5337 = -_hc3[7]*_t5335 + _t162*_t4719 - _t179*_t4101 + _t179*_t4102 + _t5305;
  const double _t5338 = _t179*_t4357 + _t1963*_t2160 - _t1964*_t2161 + _t5326*_t591 - _t5337*_t57;
  const double _t5339 = -_hc7[10]*_t5335 + _t162*_t4726 - _t179*_t4167 + _t179*_t4168 + _t5310;
  const double _t5340 = -_hc7[7]*_t5335 + _t162*_t4728 - _t179*_t4172 + _t179*_t4173 + _t5315;
  const double _t5341 = _t179*_t4391 + _t1963*_t2169 - _t1964*_t2170 + _t5331*_t590 - _t5340*_t57;
  const double _t5342 = _t147*_t2166;
  const double _t5343 = _t1509*_t1669;
  const double _t5344 = _t1369*_t2166 - _t1377*_t5342 - _t1482*_t2465 + _t1497*_t2465 + _t1658*_t4402 - _t2463*_t4412 + _t2463*_t4415;
  const double _t5345 = _t162*_t4610 + _t5235 + _t5279;
  const double _t5346 = _t162*_t4612 + _t5237 + _t5282;
  const double _t5347 = _t5284 - _t5346*_t57;
  const double _t5348 = _t162*_t4623 + _t5244 + _t5289;
  const double _t5349 = _t162*_t4625 + _t5246 + _t5292;
  const double _t5350 = _t5294 - _t5349*_t57;
  const double _t5351 = -_t1482*_t2469 + _t1497*_t2469 + _t5296;
  const double _t5352 = _t162*_t4652 + _t5256 + _t5303;
  const double _t5353 = _t162*_t4654 + _t5258 + _t5306;
  const double _t5354 = _t5308 - _t5353*_t57;
  const double _t5355 = _t162*_t4664 + _t5264 + _t5313;
  const double _t5356 = _t162*_t4666 + _t5266 + _t5316;
  const double _t5357 = _t5318 - _t5356*_t57;
  const double _t5358 = -_t1482*_t2473 + _t1497*_t2473 + _t5320;
  const double _t5359 = _hc3[5]*_t2024;
  const double _t5360 = _t609*_t639;
  const double _t5361 = _t609*_t643;
  const double _t5362 = _t127*_t2184;
  const double _t5363 = _t1075*_t523;
  const double _t5364 = _t138*_t2177 + _t1567*_t5251 + _t2090*_t714 + _t2183*_t4230 + _t5252 - _t5363*_t708;
  const double _t5365 = _t1*(_hc1[0]*(_t120*_t5236 + _t1822*_t607 + _t5240) + _t124*_t2411 + _t131*(_t120*_t5245 + _t1864*_t607 + _t5249) + _t171*_t5359 + _t1878*_t4779 - _t1879*_t4779 + _t1909*_t4754 - _t1909*_t5362 - _t1911*_t4754 + _t1911*_t5362 + _t1913*_t561 - _t1914*_t561 - _t2054*_t2415 + _t2415*_t4495 + _t2416 + _t4790*_t706 + _t5254 - 0.1e1 / 0.4e1*_t5360 + (0.1e1 / 0.4e1)*_t5361 + _t5364) + _t2420;
  const double _t5366 = _t618*_t639;
  const double _t5367 = _t618*_t643;
  const double _t5368 = _t127*_t4675;
  const double _t5369 = _t138*_t2187 + _t1567*_t5271 + _t2115*_t714 + _t2192*_t4230 + _t5272 - _t5363*_t715;
  const double _t5370 = _t1*(_hc1[0]*(_t120*_t5257 + _t1822*_t617 + _t5261) + _t124*_t2423 + _t131*(_t120*_t5265 + _t1864*_t617 + _t5269) + _t179*_t5359 + _t1878*_t4788 - _t1879*_t4788 - _t1909*_t5368 + _t1911*_t5368 + _t1913*_t4767 - _t1913*_t4771 - _t1914*_t4767 + _t1914*_t4771 - _t2054*_t2426 + _t2426*_t4495 + _t2427 + _t4790*_t713 + _t5274 - 0.1e1 / 0.4e1*_t5366 + (0.1e1 / 0.4e1)*_t5367 + _t5369) + _t2432;
  const double _t5371 = _hc3[5]*_t2038;
  const double _t5372 = _t1525*_t2141 + _t171*_t5371 + _t1913*_t4779 - _t1914*_t4779 + _t1986*_t4754 - _t1986*_t5362 - _t1988*_t4754 + _t1988*_t5362 + _t1990*_t561 - _t1991*_t561 + _t2141*_t472 + _t2197*_t675 + _t2202*_t4632 - _t5228*_t724 + _t531*_t721 - 0.1e1 / 0.2e1*_t5360 + (0.1e1 / 0.2e1)*_t5361 + _t5364 + _t547*_t706;
  const double _t5373 = _t1525*_t2166 + _t179*_t5371 + _t1913*_t4788 - _t1914*_t4788 - _t1986*_t5368 + _t1988*_t5368 + _t1990*_t4767 - _t1990*_t4771 - _t1991*_t4767 + _t1991*_t4771 + _t2166*_t472 + _t2206*_t675 + _t2210*_t4632 - _t5228*_t730 + _t531*_t728 - 0.1e1 / 0.2e1*_t5366 + (0.1e1 / 0.2e1)*_t5367 + _t5369 + _t547*_t713;
  const double _t5374 = _hc3[5]*_t2059;
  const double _t5375 = _t1075*_t1437;
  const double _t5376 = _t1509*_t2193;
  const double _t5377 = _t1509*_t1752;
  const double _t5378 = _t720*_t736;
  const double _t5379 = _hc3[13]*_t5378 + _t2477*_t3312;
  const double _t5380 = _hc3[11]*_t5378 + _t2477*_t3314;
  const double _t5381 = -_t1964*_t2216 + _t2219*_t4609 - _t5380*_t57;
  const double _t5382 = _t138*_t2220;
  const double _t5383 = _hc7[13]*_t5378 + _t2477*_t3391;
  const double _t5384 = _hc7[11]*_t5378 + _t2477*_t3393;
  const double _t5385 = _hc7[10]*_t1964;
  const double _t5386 = _t2219*_t4622 - _t5384*_t57 - _t5385*_t736;
  const double _t5387 = _t41*_t4879;
  const double _t5388 = _t2266*_t784;
  const double _t5389 = _t41*_t419;
  const double _t5390 = -_t1377*_t2479 - _t1482*_t2481 + _t1497*_t2481 + _t2228*_t5389;
  const double _t5391 = _t1*(_hc1[0]*(_t2081*_t4819 + _t5379*_t73 + _t5381) + _t131*(_t2093*_t4819 + _t5383*_t73 + _t5386) + _t1436*_t2479 - _t1499*_t2481 + _t2225*_t4632 + _t2476*_t4159 + _t2478*_t80 + _t2481*_t330 + _t2481*_t4496 + (0.1e1 / 0.2e1)*_t5382 + _t5387*_t689 - _t5388*_t689 + _t5390) + _t2483;
  const double _t5392 = _t720*_t745;
  const double _t5393 = _hc3[13]*_t5392 + _t171*_t4649;
  const double _t5394 = _hc3[11]*_t5392 + _t171*_t4651;
  const double _t5395 = -_t1964*_t2233 + _t2235*_t4609 - _t5394*_t57;
  const double _t5396 = _t138*_t2236;
  const double _t5397 = _hc7[13]*_t5392 + _t171*_t4661;
  const double _t5398 = _hc7[11]*_t5392 + _t171*_t4663;
  const double _t5399 = _t2235*_t4622 - _t5385*_t745 - _t5398*_t57;
  const double _t5400 = _t41*_t4846;
  const double _t5401 = _t2230*_t784;
  const double _t5402 = -_t1377*_t2488 - _t1482*_t2489 + _t1497*_t2489 + _t4851*_t5389;
  const double _t5403 = _t1*(_hc1[0]*(_t2081*_t589 + _t2108*_t569 + _t5393*_t73 + _t5395) + _t131*(_t2093*_t589 + _t2119*_t569 + _t5397*_t73 + _t5399) + _t1436*_t2488 - _t1499*_t2489 + _t2240*_t4632 + _t2487*_t80 + _t2489*_t330 + _t2489*_t4496 + _t4159*_t4853 + (0.1e1 / 0.2e1)*_t5396 + _t5400*_t689 - _t5401*_t689 + _t5402) + _t2491;
  const double _t5404 = _t720*_t752;
  const double _t5405 = _hc3[13]*_t5404 + _t2494*_t3312;
  const double _t5406 = _hc3[11]*_t5404 + _t2494*_t3314;
  const double _t5407 = -_t1964*_t2249 + _t2251*_t4609 - _t5406*_t57;
  const double _t5408 = _t138*_t2252;
  const double _t5409 = _hc7[13]*_t5404 + _t2494*_t3391;
  const double _t5410 = _hc7[11]*_t5404 + _t2494*_t3393;
  const double _t5411 = _t2251*_t4622 - _t5385*_t752 - _t5410*_t57;
  const double _t5412 = _t2496*na;
  const double _t5413 = -_t1377*_t5412 - _t1482*_t2497 + _t1497*_t2497 + _t2281*_t5389;
  const double _t5414 = _t1*(_hc1[0]*(_t2108*_t4856 + _t5405*_t73 + _t5407) + _t131*(_t2119*_t4856 + _t5409*_t73 + _t5411) + _t1436*_t5412 - _t1499*_t2497 + _t2256*_t4632 + _t2493*_t4159 + _t2495*_t80 + _t2496*_t689 + _t2497*_t330 + _t2497*_t4496 - _t4896*_t729 + (0.1e1 / 0.2e1)*_t5408 + _t5413) + _t2499;
  const double _t5415 = _t2502*_t736;
  const double _t5416 = _hc3[13]*_t5415 + _t2219*_t3312;
  const double _t5417 = _hc3[11]*_t5415 + _t2219*_t3314;
  const double _t5419 = -_t2216*_t5418 + _t2219*_t4685 - _t5417*_t57;
  const double _t5420 = _hc7[13]*_t5415 + _t2219*_t3391;
  const double _t5421 = _hc7[11]*_t5415 + _t2219*_t3393;
  const double _t5422 = _hc7[10]*_t5418;
  const double _t5423 = _t2219*_t4698 - _t5421*_t57 - _t5422*_t736;
  const double _t5424 = _t41*_t484;
  const double _t5425 = -_t1482*_t2506 + _t1497*_t2506 + _t2228*_t5424 - _t2479*_t3760;
  const double _t5426 = _t2502*_t745;
  const double _t5427 = _hc3[13]*_t5426 + _t2218*_t4649;
  const double _t5428 = _hc3[11]*_t5426 + _t2218*_t4651;
  const double _t5429 = -_t2233*_t5418 + _t2235*_t4685 - _t5428*_t57;
  const double _t5430 = _hc7[13]*_t2502;
  const double _t5431 = _t2218*_t4661 + _t5430*_t745;
  const double _t5432 = _hc7[11]*_t5426 + _t2218*_t4663;
  const double _t5433 = _t2235*_t4698 - _t5422*_t745 - _t5432*_t57;
  const double _t5434 = -_t1482*_t2510 + _t1497*_t2510 - _t2488*_t3760 + _t4851*_t5424;
  const double _t5435 = _t2502*_t752;
  const double _t5436 = _hc3[13]*_t5435 + _t2251*_t3312;
  const double _t5437 = _hc3[11]*_t5435 + _t2251*_t3314;
  const double _t5438 = -_t2249*_t5418 + _t2251*_t4685 - _t5437*_t57;
  const double _t5439 = _hc7[13]*_t5435 + _t2251*_t3391;
  const double _t5440 = _hc7[11]*_t5435 + _t2251*_t3393;
  const double _t5441 = _t2251*_t4698 - _t5422*_t752 - _t5440*_t57;
  const double _t5442 = -_t1482*_t2515 + _t1497*_t2515 + _t2281*_t5424 - _t3760*_t5412;
  const double _t5443 = _t138*_t2262;
  const double _t5444 = _t1075*_t2266;
  const double _t5445 = _t1*(_hc1[0]*(_t120*_t5379 + _t2081*_t4898 + _t5381) + _t124*_t2478 + _t131*(_t120*_t5383 + _t2093*_t4898 + _t5386) - _t2054*_t2481 + _t2065*_t2479 + _t2265*_t4632 + _t2476*_t4578 + _t2481*_t4495 + _t2482 + _t4877*_t689 + _t5390 + (0.1e1 / 0.2e1)*_t5443 - _t5444*_t689) + _t2483;
  const double _t5446 = _t138*_t2269;
  const double _t5447 = _t41*_t4887;
  const double _t5448 = _t1075*_t2230;
  const double _t5449 = _t1*(_hc1[0]*(_t120*_t5393 + _t2081*_t617 + _t2108*_t607 + _t5395) + _t124*_t2487 + _t131*(_t120*_t5397 + _t2093*_t617 + _t2119*_t607 + _t5399) - _t2054*_t2489 + _t2065*_t2488 + _t2273*_t4632 + _t2489*_t4495 + _t2490 + _t4578*_t4853 + _t5402 + (0.1e1 / 0.2e1)*_t5446 + _t5447*_t689 - _t5448*_t689) + _t2491;
  const double _t5450 = _t138*_t2276;
  const double _t5451 = _t1*(_hc1[0]*(_t120*_t5405 + _t2108*_t4909 + _t5407) + _t124*_t2495 + _t131*(_t120*_t5409 + _t2119*_t4909 + _t5411) - _t2054*_t2497 + _t2065*_t5412 + _t2278*_t4632 + _t2279*_t41*_t729 + _t2493*_t4578 + _t2497*_t4495 + _t2498 - _t4897*_t729 + _t5413 + (0.1e1 / 0.2e1)*_t5450) + _t2499;
  const double _t5452 = (0.8e1 / 0.3e1)*_t5160;
  const double _t5454 = _hc3[13]*_t2520;
  const double _t5455 = -_t5453*_t5454;
  const double _t5456 = 0.12e2*_t736;
  const double _t5457 = 0.8e1*_t2520;
  const double _t5458 = _t2521*_t80;
  const double _t5459 = _hc7[13]*_t5453;
  const double _t5460 = -_t2520*_t5459;
  const double _t5461 = _hc7[12]*_t2526;
  const double _t5462 = _t2524*_t5461;
  const double _t5463 = -_t2527*_t3100 + _t5462*_t585;
  const double _t5464 = _t2232*_t736;
  const double _t5465 = _hc3[13]*_t5453;
  const double _t5466 = -_t2529*_t5465;
  const double _t5467 = 0.8e1*_t745;
  const double _t5468 = 0.8e1*_t2529;
  const double _t5469 = -_t2529*_t5459;
  const double _t5470 = _hc7[12]*_t2532;
  const double _t5471 = _t2530*_t5470;
  const double _t5472 = -_t4845*_t5470 + _t5471*_t585;
  const double _t5473 = 0.16e2*_hc3[12];
  const double _t5474 = _t2248*_t565;
  const double _t5475 = -_t2534*_t5465;
  const double _t5476 = 0.8e1*_t2534;
  const double _t5477 = 0.16e2*_hc7[12];
  const double _t5478 = -_t2534*_t5459;
  const double _t5479 = _hc7[12]*_t2535;
  const double _t5480 = _t2530*_t5479;
  const double _t5481 = -_t4845*_t5479 + _t5480*_t585;
  const double _t5482 = 0.24e2*_hc3[12];
  const double _t5483 = _t2247*_t2538*_t750;
  const double _t5484 = _hc3[13]*_t2539;
  const double _t5485 = -_t5453*_t5484;
  const double _t5486 = 0.8e1*_t2539;
  const double _t5487 = 0.24e2*_hc7[12];
  const double _t5488 = -_t2539*_t5459;
  const double _t5489 = _hc7[12]*_t2542;
  const double _t5490 = _t2541*_t5489;
  const double _t5491 = -_t2543*_t3099 + _t5490*_t585;
  const double _t5492 = _t2260*_t2519*_t734;
  const double _t5493 = _t124*_t2521;
  const double _t5494 = _t2261*_t590;
  const double _t5495 = _hc7[12]*_t752;
  const double _t5496 = 0.12e2*_t752;
  const double _t5498 = _hc10[15]*_t5497;
  const double _t5499 = (0.15e2 / 0.16e2)*_t5498;
  const double _t5501 = _t2317*_t5500;
  const double _t5502 = (0.15e2 / 0.16e2)*_t5501;
  const double _t5505 = (0.9e1 / 0.8e1)*_t430;
  const double _t5506 = _t10*_t2320;
  const double _t5509 = _t1822*_t646;
  const double _t5510 = _t1822*_t631;
  const double _t5513 = _t155*_t4920;
  const double _t5514 = _t146*_t4956;
  const double _t5515 = _t138*_t2326;
  const double _t5516 = _hc11[1]*_t2287*_t5503;
  const double _t5517 = _hc1[2]*_t5104;
  const double _t5518 = _t2283*_t2293*_t2296;
  const double _t5519 = _t28*_t5518;
  const double _t5520 = ((_hc11[1]) * (_hc11[1]) * (_hc11[1]) * (_hc11[1]))*_hc1[4]*_t1247*_t2291;
  const double _t5521 = _hc1[1]*_t5105;
  const double _t5522 = _hc1[2]*_hc3[0]*_t2288*_t5500;
  const double _t5523 = (0.9e1 / 0.8e1)*_t457;
  const double _t5524 = _t1864*_t646;
  const double _t5525 = _t1864*_t631;
  const double _t5526 = _t155*_t4965;
  const double _t5527 = _t2283*_t2300*_t2304;
  const double _t5528 = _t36*_t421;
  const double _t5529 = _t2311*_t4991;
  const double _t5531 = _t152*_t5497*_t676;
  const double _t5532 = _t2311*_t4979;
  const double _t5533 = _t1812*_t3673*_t4995;
  const double _t5534 = _t20*_t2290*_t5533;
  const double _t5535 = _t5500*_t685;
  const double _t5536 = _t147*_t5535;
  const double _t5537 = _t636*_t639;
  const double _t5538 = _t636*_t643;
  const double _t5539 = (0.1e1 / 0.2e1)*_t5163;
  const double _t5540 = _t1527*_t2312;
  const double _t5541 = _t1858*_t5539 - _t1858*_t5540 - 0.3e1 / 0.2e1*_t5537 + (0.3e1 / 0.2e1)*_t5538;
  const double _t5542 = _t1*(_hc1[0]*(_hc3[5]*_t5502 - _t141*_t5499 + _t145*_t4930 - _t1829*_t5512 - _t220*_t5504 - _t2318*_t5505 + _t437*_t5508 + _t5505*_t5506 - 0.3e1 / 0.4e1*_t5509 + (0.3e1 / 0.4e1)*_t5510 + (0.1e1 / 0.2e1)*_t5513) + _t131*(_hc7[5]*_t5502 + _t145*_t4970 - _t1868*_t5512 - _t2318*_t5523 - _t2328*_t5499 + _t460*_t5508 - _t5504*_t649 + _t5506*_t5523 - 0.3e1 / 0.4e1*_t5524 + (0.3e1 / 0.4e1)*_t5525 + (0.1e1 / 0.2e1)*_t5526) - _t146*_t5517 + _t146*_t5521 + _t2332*_t5099 + _t5109*_t5528 + (0.1e1 / 0.2e1)*_t5514 + 0.2e1*_t5515 - 0.15e2 / 0.16e2*_t5516 - 0.3e1 / 0.8e1*_t5519 + (0.1e1 / 0.16e2)*_t5520 + (0.15e2 / 0.16e2)*_t5522 - 0.1e1 / 0.16e2*_t5527 + _t5529 - _t5530*_t5531 - 0.1e1 / 0.2e1*_t5532 + (0.1e1 / 0.576e3)*_t5534 + (0.5e1 / 0.16e2)*_t5536 + _t5541);
  const double _t5543 = _t1924*_t631;
  const double _t5544 = _t1924*_t646;
  const double _t5545 = _t2319*_t495;
  const double _t5546 = (0.1e1 / 0.2e1)*_t5509;
  const double _t5547 = _t1829*_t1921;
  const double _t5548 = (0.15e2 / 0.8e1)*_t5498;
  const double _t5549 = _t141*_t5548;
  const double _t5550 = (0.15e2 / 0.8e1)*_t5501;
  const double _t5552 = _t220*_t5551;
  const double _t5553 = _hc3[5]*_t5550 - _t5549 - _t5552;
  const double _t5554 = _t2365*_t430;
  const double _t5555 = _t430*_t5075 + _t437*_t5077 - _t5554;
  const double _t5556 = _t2322*_t2393 + _t4915*_t495 + (0.1e1 / 0.2e1)*_t5510 - _t5545 - _t5546 - _t5547 + _t5553 + _t5555;
  const double _t5557 = _t639*_t668;
  const double _t5558 = (0.3e1 / 0.2e1)*_t138;
  const double _t5559 = _t643*_t668;
  const double _t5560 = _t1942*_t631;
  const double _t5561 = _t1942*_t646;
  const double _t5562 = _t2319*_t511;
  const double _t5563 = (0.1e1 / 0.2e1)*_t5524;
  const double _t5564 = _t1868*_t1921;
  const double _t5565 = _t2328*_t5548;
  const double _t5566 = _t5551*_t649;
  const double _t5567 = _hc7[5]*_t5550 - _t5565 - _t5566;
  const double _t5568 = _t2365*_t457;
  const double _t5569 = _t457*_t5075 + _t460*_t5077 - _t5568;
  const double _t5570 = _t2322*_t2396 + _t4915*_t511 + (0.1e1 / 0.2e1)*_t5525 - _t5562 - _t5563 - _t5564 + _t5567 + _t5569;
  const double _t5571 = _t1527*_t1934;
  const double _t5572 = (0.9e1 / 0.4e1)*_t146;
  const double _t5573 = _t163*_t4956;
  const double _t5574 = _t5108*_t5528;
  const double _t5575 = _t147*_t5531;
  const double _t5576 = _t1889*_t4979;
  const double _t5577 = _t1889*_t4991;
  const double _t5578 = _hc1[1]*_t163*_t2286 - _hc1[2]*_t163*_t4940 + _t1801*_t2290*_t5533 + _t2332*_t4230 + _t4987*_t5156 - _t5147*_t5572 + _t5148*_t5572 + (0.3e1 / 0.4e1)*_t5514 + _t5515 - 0.15e2 / 0.8e1*_t5516 - 0.3e1 / 0.4e1*_t5519 + (0.1e1 / 0.8e1)*_t5520 + (0.15e2 / 0.8e1)*_t5522 - 0.1e1 / 0.8e1*_t5527 + (0.3e1 / 0.2e1)*_t5529 + _t5530*_t5535 - 0.3e1 / 0.4e1*_t5532 + _t5541 + (0.1e1 / 0.8e1)*_t5573 + (0.1e1 / 0.8e1)*_t5574 - 0.5e1 / 0.4e1*_t5575 - 0.1e1 / 0.8e1*_t5576 + (0.1e1 / 0.4e1)*_t5577;
  const double _t5579 = (0.1e1 / 0.4e1)*_t1961;
  const double _t5580 = (0.15e2 / 0.4e1)*_t5498;
  const double _t5581 = (0.15e2 / 0.4e1)*_t5501;
  const double _t5583 = _hc3[5]*_t5581 - _t141*_t5580 - _t220*_t5582;
  const double _t5584 = -_t1820*_t1965 - _t2365*_t495 + _t2367*_t2393 + _t495*_t5075 + _t5555 + _t5579*_t631 - _t5579*_t646 + _t5583;
  const double _t5585 = _t138*_t2369;
  const double _t5586 = (0.1e1 / 0.4e1)*_t1980;
  const double _t5587 = _hc7[5]*_t5581 - _t2328*_t5580 - _t5582*_t649;
  const double _t5588 = -_t1820*_t1981 - _t2365*_t511 + _t2367*_t2396 + _t5075*_t511 + _t5569 + _t5586*_t631 - _t5586*_t646 + _t5587;
  const double _t5589 = (0.1e1 / 0.4e1)*_t692;
  const double _t5590 = _t147*_t1976;
  const double _t5591 = _t4203*_t5159 - _t4952*_t5147 + _t4952*_t5148 + _t5514 - _t5532 + (0.1e1 / 0.6e1)*_t5574;
  const double _t5592 = -_t163*_t5517 + _t163*_t5521 + _t1878*_t5590 - _t1879*_t5590 + _t1990*_t2360 - _t1991*_t2360 + _t5109*_t5156 - 0.15e2 / 0.4e1*_t5516 - 0.3e1 / 0.2e1*_t5519 + (0.1e1 / 0.4e1)*_t5520 + (0.15e2 / 0.4e1)*_t5522 - 0.1e1 / 0.4e1*_t5527 + (0.1e1 / 0.144e3)*_t5534 + (0.5e1 / 0.4e1)*_t5536 - _t5537 + _t5538 + (0.1e1 / 0.2e1)*_t5573 - 0.5e1 / 0.2e1*_t5575 - 0.1e1 / 0.2e1*_t5576 + _t5577 - _t5589*_t639 + _t5589*_t643 + _t5591;
  const double _t5593 = _t1997*_t646;
  const double _t5594 = _t639*_t698;
  const double _t5595 = _t643*_t698;
  const double _t5596 = _t2006*_t646;
  const double _t5597 = _t138*_t2377;
  const double _t5598 = _t2380*_t4230 + _t5578 + _t5597;
  const double _t5599 = _t155*_t5132;
  const double _t5600 = (0.9e1 / 0.2e1)*_t495;
  const double _t5601 = (0.3e1 / 0.2e1)*_t1961;
  const double _t5604 = (0.15e2 / 0.2e1)*_t5498;
  const double _t5605 = (0.15e2 / 0.2e1)*_t5501;
  const double _t5607 = _hc3[5]*_t5605 - _t141*_t5604 - _t220*_t5606;
  const double _t5608 = _t155*_t5153;
  const double _t5609 = (0.9e1 / 0.2e1)*_t511;
  const double _t5610 = (0.3e1 / 0.2e1)*_t1980;
  const double _t5611 = _hc7[5]*_t5605 - _t2328*_t5604 - _t5606*_t649;
  const double _t5612 = (0.9e1 / 0.2e1)*_t163;
  const double _t5613 = (0.3e1 / 0.2e1)*_t692;
  const double _t5614 = _t5108*_t5156;
  const double _t5615 = _t1976*_t5539 - _t1976*_t5540 + _t2395*_t675 + _t2397*_t4632 - _t5147*_t5612 + _t5148*_t5612 - 0.15e2 / 0.2e1*_t5516 - 0.3e1*_t5519 + (0.1e1 / 0.2e1)*_t5520 + (0.15e2 / 0.2e1)*_t5522 - 0.1e1 / 0.2e1*_t5527 + (0.1e1 / 0.72e2)*_t5534 + (0.5e1 / 0.2e1)*_t5536 + (0.3e1 / 0.2e1)*_t5573 - 0.5e1*_t5575 - 0.3e1 / 0.2e1*_t5576 + 0.3e1*_t5577 + _t5591 - _t5613*_t639 + _t5613*_t643 + (0.1e1 / 0.4e1)*_t5614;
  const double _t5616 = _t155*_t5170;
  const double _t5617 = _t1997*_t631;
  const double _t5618 = -_t1998*_t691 - _t5593 + _t5617;
  const double _t5619 = _t138*_t2401;
  const double _t5620 = _t155*_t5175;
  const double _t5621 = _t2006*_t631;
  const double _t5622 = -_t2007*_t691 - _t5596 + _t5621;
  const double _t5623 = _t155*_t5182;
  const double _t5624 = _t155*_t5185;
  const double _t5625 = 0.12e2*_t163;
  const double _t5626 = 0.6e1*_t692;
  const double _t5627 = _t1509*_t658;
  const double _t5628 = 0.4e1*_t138;
  const double _t5629 = 0.15e2*_t5498;
  const double _t5630 = 0.15e2*_t5501;
  const double _t5632 = 0.9e1*_t495;
  const double _t5634 = 0.3e1*_t1961;
  const double _t5636 = 0.9e1*_t511;
  const double _t5637 = 0.3e1*_t1980;
  const double _t5638 = (0.1e1 / 0.2e1)*_t1961;
  const double _t5639 = -_t2391*_t430 + _t430*_t5127 + _t437*_t5130;
  const double _t5640 = (0.1e1 / 0.2e1)*_t1980;
  const double _t5641 = -_t2391*_t457 + _t457*_t5127 + _t460*_t5130;
  const double _t5642 = _t1527*_t2003;
  const double _t5643 = (0.9e1 / 0.4e1)*_t430;
  const double _t5645 = (0.9e1 / 0.4e1)*_t457;
  const double _t5646 = _hc11[1]*_t2283*_t704;
  const double _t5647 = (0.3e1 / 0.4e1)*_t5646;
  const double _t5648 = _hc3[5]*_t565;
  const double _t5649 = _hc1[2]*_t5054;
  const double _t5650 = _hc3[5]*_t4956;
  const double _t5651 = _t565*_t5650;
  const double _t5652 = _t639*_t706;
  const double _t5653 = _t643*_t706;
  const double _t5654 = (0.1e1 / 0.24e2)*_t5062;
  const double _t5655 = _t2079*_t4979;
  const double _t5656 = _t2079*_t4991;
  const double _t5657 = _t1527*_t2090;
  const double _t5658 = _t138*_t2411;
  const double _t5659 = _t155*_t5236;
  const double _t5660 = _t2081*_t631;
  const double _t5661 = _t2081*_t646;
  const double _t5662 = -_t1921*_t2083 + (0.1e1 / 0.2e1)*_t5660 - 0.1e1 / 0.2e1*_t5661;
  const double _t5663 = _t155*_t5245;
  const double _t5664 = _t2093*_t631;
  const double _t5665 = _t2093*_t646;
  const double _t5666 = -_t1921*_t2095 + (0.1e1 / 0.2e1)*_t5664 - 0.1e1 / 0.2e1*_t5665;
  const double _t5667 = _t1*(_hc1[0]*(_t145*_t5238 - _t5007*_t565 + _t5009*_t565 + _t5011*_t565 + (0.1e1 / 0.2e1)*_t5659 + _t5662) + _t131*(_t145*_t5247 - _t5031*_t565 + _t5032*_t565 + _t5033*_t565 + (0.1e1 / 0.2e1)*_t5663 + _t5666) + _t2079*_t5654 + _t2310*_t5657 - _t2313*_t5657 + _t2415*_t4976 + _t5647*_t565 - _t5648*_t5649 + (0.1e1 / 0.4e1)*_t5651 - 0.3e1 / 0.4e1*_t5652 + (0.3e1 / 0.4e1)*_t5653 - 0.1e1 / 0.4e1*_t5655 + (0.1e1 / 0.2e1)*_t5656 + (0.3e1 / 0.2e1)*_t5658);
  const double _t5668 = _hc3[5]*_t590;
  const double _t5669 = _t5650*_t590;
  const double _t5670 = _t639*_t713;
  const double _t5671 = _t643*_t713;
  const double _t5672 = _t2463*_t4979;
  const double _t5673 = _t4677*_t5164;
  const double _t5674 = _t1527*_t2115;
  const double _t5675 = _t138*_t2423;
  const double _t5676 = _t155*_t5257;
  const double _t5677 = _t2108*_t631;
  const double _t5678 = _t2108*_t646;
  const double _t5679 = -_t1921*_t2109 + (0.1e1 / 0.2e1)*_t5677 - 0.1e1 / 0.2e1*_t5678;
  const double _t5680 = _t155*_t5265;
  const double _t5681 = _t2119*_t631;
  const double _t5682 = _t2119*_t646;
  const double _t5683 = -_t1921*_t2120 + (0.1e1 / 0.2e1)*_t5681 - 0.1e1 / 0.2e1*_t5682;
  const double _t5684 = _t1*(_hc1[0]*(_t145*_t5259 - _t5007*_t590 + _t5009*_t590 + _t5011*_t590 + (0.1e1 / 0.2e1)*_t5676 + _t5679) + _t131*(_t145*_t5267 - _t5031*_t590 + _t5032*_t590 + _t5033*_t590 + (0.1e1 / 0.2e1)*_t5680 + _t5683) + _t2310*_t5674 - _t2313*_t5674 + _t2426*_t4976 + _t2463*_t5654 + _t5647*_t590 - _t5649*_t5668 + (0.1e1 / 0.4e1)*_t5669 - 0.3e1 / 0.4e1*_t5670 + (0.3e1 / 0.4e1)*_t5671 - 0.1e1 / 0.4e1*_t5672 + (0.1e1 / 0.2e1)*_t5673 + (0.3e1 / 0.2e1)*_t5675);
  const double _t5685 = _t2133*_t646;
  const double _t5686 = _t2133*_t631;
  const double _t5687 = -_t5074*_t565 + _t5076*_t565 + _t5078*_t565;
  const double _t5688 = -_t1820*_t2135 + _t5662 - 0.1e1 / 0.4e1*_t5685 + (0.1e1 / 0.4e1)*_t5686 + _t5687;
  const double _t5689 = _t138*_t2436;
  const double _t5690 = _t2144*_t646;
  const double _t5691 = _t2144*_t631;
  const double _t5692 = -_t5089*_t565 + _t5090*_t565 + _t5091*_t565;
  const double _t5693 = -_t1820*_t2146 + _t5666 - 0.1e1 / 0.4e1*_t5690 + (0.1e1 / 0.4e1)*_t5691 + _t5692;
  const double _t5694 = _t639*_t721;
  const double _t5695 = _t643*_t721;
  const double _t5696 = (0.3e1 / 0.2e1)*_t5646;
  const double _t5697 = (0.1e1 / 0.12e2)*_t5062;
  const double _t5698 = _t1990*_t5251 - _t1991*_t5251 - _t5652 + _t5653;
  const double _t5699 = _t1878*_t5333 - _t1879*_t5333 + _t2079*_t5697 + _t2415*_t4230 - _t5517*_t5648 + _t565*_t5696 + (0.1e1 / 0.2e1)*_t5651 - 0.1e1 / 0.2e1*_t5655 + _t5656 + _t5658 - 0.1e1 / 0.4e1*_t5694 + (0.1e1 / 0.4e1)*_t5695 + _t5698;
  const double _t5700 = _t2160*_t646;
  const double _t5701 = _t2160*_t631;
  const double _t5702 = -_t5074*_t590 + _t5076*_t590 + _t5078*_t590;
  const double _t5703 = -_t1820*_t2161 + _t5679 - 0.1e1 / 0.4e1*_t5700 + (0.1e1 / 0.4e1)*_t5701 + _t5702;
  const double _t5704 = _t138*_t2445;
  const double _t5705 = _t2169*_t646;
  const double _t5706 = _t2169*_t631;
  const double _t5707 = -_t5089*_t590 + _t5090*_t590 + _t5091*_t590;
  const double _t5708 = -_t1820*_t2170 + _t5683 - 0.1e1 / 0.4e1*_t5705 + (0.1e1 / 0.4e1)*_t5706 + _t5707;
  const double _t5709 = _t639*_t728;
  const double _t5710 = _t643*_t728;
  const double _t5711 = _t1990*_t5271 - _t1991*_t5271 - _t5670 + _t5671;
  const double _t5712 = _t1878*_t5342 - _t1879*_t5342 + _t2426*_t4230 + _t2463*_t5697 - _t5517*_t5668 + (0.1e1 / 0.2e1)*_t5669 - 0.1e1 / 0.2e1*_t5672 + _t5673 + _t5675 + _t5696*_t590 - 0.1e1 / 0.4e1*_t5709 + (0.1e1 / 0.4e1)*_t5710 + _t5711;
  const double _t5713 = _t155*_t5324;
  const double _t5714 = _t5128*_t565 - _t5129*_t565 + _t5131*_t565;
  const double _t5715 = _t155*_t5329;
  const double _t5716 = _t5150*_t565 - _t5151*_t565 + _t5152*_t565;
  const double _t5717 = _hc1[2]*_t5142;
  const double _t5718 = 0.3e1*_t5646;
  const double _t5719 = (0.1e1 / 0.6e1)*_t5062;
  const double _t5720 = _t1990*_t5333 - _t1991*_t5333 + _t2079*_t5719 + _t2458*_t675 + _t2460*_t4632 + _t4642*_t5159 - _t5648*_t5717 + _t565*_t5718 + _t5651 - _t5655 - _t5694 + _t5695 + _t5698;
  const double _t5721 = _t155*_t5336;
  const double _t5722 = _t5128*_t590 - _t5129*_t590 + _t5131*_t590;
  const double _t5723 = _t155*_t5339;
  const double _t5724 = _t5150*_t590 - _t5151*_t590 + _t5152*_t590;
  const double _t5725 = _t4677*_t82;
  const double _t5726 = _t1990*_t5342 - _t1991*_t5342 + _t2463*_t5719 + _t2464*_t675 + _t2465*_t4632 + _t4991*_t5725 - _t5668*_t5717 + _t5669 - _t5672 - _t5709 + _t5710 + _t5711 + _t5718*_t590;
  const double _t5727 = _t155*_t5345;
  const double _t5728 = _t138*_t2468;
  const double _t5729 = _t155*_t5348;
  const double _t5730 = _t155*_t5352;
  const double _t5731 = _t138*_t2472;
  const double _t5732 = _t155*_t5355;
  const double _t5733 = 0.6e1*_t565;
  const double _t5734 = _hc3[5]*_t5147;
  const double _t5735 = (0.1e1 / 0.3e1)*_t5062;
  const double _t5736 = _hc3[9]*_t5733;
  const double _t5737 = _t5507*_t565;
  const double _t5738 = _hc7[9]*_t5733;
  const double _t5739 = 0.6e1*_t590;
  const double _t5740 = _hc3[9]*_t5739;
  const double _t5741 = _t5507*_t590;
  const double _t5742 = _hc7[9]*_t5739;
  const double _t5743 = -_t2083*_t691 + _t5660 - _t5661;
  const double _t5744 = -_t2095*_t691 + _t5664 - _t5665;
  const double _t5745 = -_t2109*_t691 + _t5677 - _t5678;
  const double _t5746 = -_t2120*_t691 + _t5681 - _t5682;
  const double _t5747 = _t4097*_t736;
  const double _t5748 = _t4096*_t736;
  const double _t5749 = _t155*_t5379;
  const double _t5750 = _t2476*_t643;
  const double _t5751 = _t2476*_t639;
  const double _t5752 = _t4168*_t736;
  const double _t5753 = _t4167*_t736;
  const double _t5754 = _t155*_t5383;
  const double _t5755 = _t138*_t2478 + _t2481*_t4230;
  const double _t5756 = _t1*(_hc1[0]*(_t145*_t5380 - _t4355*_t736 + _t5747 - _t5748 + (0.1e1 / 0.2e1)*_t5749) + _t131*(_t145*_t5384 - _t4389*_t736 + _t5752 - _t5753 + (0.1e1 / 0.2e1)*_t5754) + _t1990*_t2479 - _t1991*_t2479 + _t5750 - _t5751 + _t5755);
  const double _t5757 = _t155*_t5393;
  const double _t5758 = _t155*_t5397;
  const double _t5759 = _t138*_t2487 + _t2489*_t4230;
  const double _t5760 = _t1*(_hc1[0]*(_t145*_t5394 - _t4355*_t745 + _t5277*_t590 - _t5278*_t590 + (0.1e1 / 0.2e1)*_t5757) + _t131*(_t145*_t5398 - _t4389*_t745 + _t5287*_t590 - _t5288*_t590 + (0.1e1 / 0.2e1)*_t5758) + _t1990*_t2488 - _t1991*_t2488 - _t4853*_t639 + _t4853*_t643 + _t5759);
  const double _t5761 = _t4097*_t752;
  const double _t5762 = _t4096*_t752;
  const double _t5763 = _t155*_t5405;
  const double _t5764 = _t2493*_t643;
  const double _t5765 = _t2493*_t639;
  const double _t5766 = _t4168*_t752;
  const double _t5767 = _t4167*_t752;
  const double _t5768 = _t155*_t5409;
  const double _t5769 = _t138*_t2495 + _t2497*_t4230;
  const double _t5770 = _t1*(_hc1[0]*(_t145*_t5406 - _t4355*_t752 + _t5761 - _t5762 + (0.1e1 / 0.2e1)*_t5763) + _t131*(_t145*_t5410 - _t4389*_t752 + _t5766 - _t5767 + (0.1e1 / 0.2e1)*_t5768) + _t1990*_t5412 - _t1991*_t5412 + _t5764 - _t5765 + _t5769);
  const double _t5771 = _t155*_t5416;
  const double _t5772 = -_t2216*_t2457 + 0.2e1*_t5747 - 0.2e1*_t5748;
  const double _t5773 = _t155*_t5420;
  const double _t5774 = _hc7[10]*_t2457;
  const double _t5775 = 0.2e1*_t5752 - 0.2e1*_t5753 - _t5774*_t736;
  const double _t5776 = _t2479*_t36;
  const double _t5777 = _t2455*_t5776 - _t2456*_t5776 + _t2503*_t675 + _t2506*_t4632 + 0.2e1*_t5750 - 0.2e1*_t5751 + _t5755;
  const double _t5778 = _t155*_t5427;
  const double _t5779 = _t171*_t5301 - _t171*_t5302 - _t2233*_t2457;
  const double _t5780 = _t155*_t5431;
  const double _t5781 = _t171*_t5311 - _t171*_t5312 - _t5774*_t745;
  const double _t5782 = _t2486*_t590;
  const double _t5783 = _t2488*_t36;
  const double _t5784 = _t2455*_t5783 - _t2456*_t5783 + _t2509*_t675 + _t2510*_t4632 + _t5759 - _t5782*_t639 + _t5782*_t643;
  const double _t5785 = _t155*_t5436;
  const double _t5786 = -_t2249*_t2457 + 0.2e1*_t5761 - 0.2e1*_t5762;
  const double _t5787 = _t155*_t5439;
  const double _t5788 = 0.2e1*_t5766 - 0.2e1*_t5767 - _t5774*_t752;
  const double _t5789 = _t1509*_t2496;
  const double _t5790 = _t2455*_t5789 - _t2456*_t5789 + _t2513*_t675 + _t2515*_t4632 + 0.2e1*_t5764 - 0.2e1*_t5765 + _t5769;
  const double _t5791 = _t736*_t737;
  const double _t5792 = (0.4e1 / 0.3e1)*_t658;
  const double _t5793 = _t150*_t4408;
  const double _t5795 = _hc7[10]*_t5794;
  const double _t5796 = _t737*_t745;
  const double _t5797 = _t737*_t752;
  const double _t5798 = _hc3[12]*_t5628;
  const double _t5799 = 0.4e1*_t2520;
  const double _t5800 = _t41*_t5461;
  const double _t5801 = _t1*(_hc1[0]*(_t2502*_t5454 + _t3312*_t5799) + _t131*(_t2520*_t5430 + _t3391*_t5799) + _t2520*_t5798 + _t4414*_t5800);
  const double _t5802 = _hc3[13]*_t2502;
  const double _t5803 = _t2504*_t41;
  const double _t5804 = _t1*(_hc1[0]*(_t2219*_t4649 + _t2529*_t5802) + _hc3[12]*_t2219*_t2485 + _t131*(_t2219*_t4661 + _t2529*_t5430) + _t5470*_t5803);
  const double _t5805 = _t2218*_t752;
  const double _t5806 = _t1*(_hc1[0]*(_t2534*_t5802 + _t3312*_t5805) + _hc3[12]*_t138*_t5805 + _t131*(_t2534*_t5430 + _t3391*_t5805) + _t5479*_t5803);
  const double _t5807 = 0.4e1*_t2539;
  const double _t5808 = _t1*(_hc1[0]*(_t2502*_t5484 + _t3312*_t5807) + _t131*(_t2539*_t5430 + _t3391*_t5807) + _t2539*_t5798 + _t5452*_t5489);
  const double _t5809 = _t138*_t2521;
  const double _t5811 = _hc7[13]*_t5810;
  const double _t5812 = 0.8e1*_t736;
  const double _t5813 = _hc3[13]*_t5810;
  const double _t5814 = (0.16e2 / 0.3e1)*_t41*_t470;
  const double _t5815 = 0.8e1*_t752;
  const double _t5816 = ((_hc9[5]) * (_hc9[5]) * (_hc9[5]) * (_hc9[5]));
  const double _t5817 = 0.16e2*_hc1[0]*_hc3[14];
  const double _t5818 = 0.64e2*_hc7[14]*_t105;
  const double _t5819 = _t26*_t5818;
  const double _t5820 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double d4F_dna4 = 0.4e1*_hc1[0]*_t853 + 0.4e1*_hc3[0]*_t911 + 0.192e3*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*na*nb + 0.192e3*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*nb + 0.192e3*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na*nb + 0.192e3*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*na*nb + 0.96e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*na*nb + 0.48e2*_hc7[0]*_t100*_t199*_t26*_t41*na*nb + 0.288e3*_hc7[0]*_t100*_t25*_t28*_t41*na*nb + 0.96e2*_hc7[0]*_t100*_t26*_t41*_t58*nb + 0.48e2*_hc7[0]*_t199*_t26*_t36*_t41*nb + 0.48e2*_hc7[0]*_t25*_t26*_t279*_t41*nb + 0.16e2*_hc7[0]*_t25*_t26*_t41*_t928*na*nb + 0.288e3*_hc7[0]*_t25*_t28*_t36*_t41*nb + 0.48e2*_hc7[0]*_t26*_t279*_t41*_t58*na*nb + _t1*(_hc1[0]*(_hc3[5]*_t2571 + _t225*_t2548 + _t2546 - _t2547*_t815 + _t2549*_t847 + _t2550*_t852 - _t57*(_hc3[6]*_t840 + _t2573 + _t2583*_t73 - _t57*(_hc3[7]*_t241 + _t2574 + _t2578*_t73 - _t57*(_hc3[8]*_t73 - _t2575)) + _t817*_t846 + _t843*_t930) + _t73*(-_t2583*_t57 + _t2584 + _t2585 + _t73*(-_t2581*_t57 + _t2586 + _t2588 + _t73*(_hc3[14]*_t73 - _t2587)) + _t817*_t850 + _t846*_t930)) + _hc3[0]*(_hc1[1]*(_hc0[5]*_t2553 - _t1278*_t905 + _t254*_t2565 + _t2564*_t892 + _t2593*_t904 - 0.280e3 / 0.9e1*_t2612 + _t2621*_t898 + _t2627 - _t53*(_hc0[19]*_t821 + _t1206*_t897 + _t2608*_t66 - _t2620*_t77 + _t2626 - _t53*(_hc0[28]*_t228 + _t2606*_t66 - _t2619*_t77 + _t2623 - _t53*(_hc0[33]*_t66 - _t2622)) + _t855*_t902 + _t856*_t890) + _t66*(_hc0[9]*_t821 + _t1206*_t888 - _t2604*_t77 - _t2608*_t53 + _t2611 + _t66*(_hc0[12]*_t228 - _t2596*_t77 - _t2598*_t53 + _t2599 + _t66*(_hc0[14]*_t66 - _t2594)) + _t855*_t890 + _t856*_t885) - _t77*(_t2604*_t66 + _t2614 + _t2615 - _t2620*_t53 + _t855*_t897 + _t856*_t888)) + _hc1[5]*_t2553 - _t246*_t2592 + _t248*_t2565 + 0.3e1*_t252*_t910 + _t2564*_t875 + _t2591 + _t2593*_t867 + 0.3e1*_t262*_t883 - _t53*(_hc1[16]*_t910 + _hc1[19]*_t821 + _t2628 + _t2644*_t66 + _t2652*_t79 - _t53*(_hc1[26]*_t262 + _hc1[28]*_t228 + _t2629 + _t2632*_t66 + _t2636*_t79 - _t53*(_hc1[32]*_t79 + _hc1[33]*_t66 + _t2630)) + _t855*_t860 + _t856*_t862 + _t857*_t866) + _t66*(_hc1[6]*_t910 + _hc1[9]*_t821 - _t2644*_t53 + _t2653 + _t2667*_t79 + _t66*(_hc1[10]*_t262 + _hc1[12]*_t228 - _t2639*_t53 + _t2654 + _t2659*_t79 + _t66*(_hc1[13]*_t79 + _hc1[14]*_t66 + _t2655)) + _t855*_t862 + _t856*_t870 + _t857*_t874) + _t79*(-_t2652*_t53 + _t2667*_t66 + _t2668 + _t2669 + _t2676 + _t79*(-_t2650*_t53 + _t2665*_t66 + _t2670 + _t2671 + _t2675 + _t79*(_t2672 + _t2673 + _t2674)) + _t855*_t866 + _t856*_t874 + _t857*_t881)) + 0.96e2*_hc4[1]*_hc7[0]*_t100*_t228*_t25*_t40*_t48*na*nb + 0.192e3*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*nb + 0.192e3*_hc4[1]*_hc7[0]*_t100*_t40*_t48*_t58*_t66*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t199*_t36*_t40*_t48*_t66*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*nb + 0.96e2*_hc4[1]*_hc7[0]*_t228*_t36*_t40*_t48*_t58*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t25*_t279*_t40*_t48*_t66*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t821*na*nb + 0.384e3*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t66*_t95*na*nb + 0.192e3*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*nb + 0.192e3*_hc4[1]*_t100*_t104*_t25*_t40*_t48*_t66*na*nb + 0.96e2*_hc4[1]*_t104*_t228*_t25*_t36*_t40*_t48*na*nb + 0.192e3*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*nb + 0.192e3*_hc4[1]*_t104*_t36*_t40*_t48*_t58*_t66*na*nb + 0.96e2*_hc4[1]*_t25*_t288*_t36*_t40*_t48*_t66*na*nb + 0.96e2*_hc4[2]*_hc7[0]*_t100*_t25*_t295*_t40*_t48*na*nb + 0.32e2*_hc4[2]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*_t66*na*nb + 0.96e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*nb + 0.32e2*_hc4[2]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*_t967*na*nb + 0.96e2*_hc4[2]*_hc7[0]*_t295*_t36*_t40*_t48*_t58*na*nb + 0.96e2*_hc4[2]*_t25*_t295*_t36*_t40*_t48*_t963*na*nb + 0.32e2*_hc4[3]*_hc7[0]*_t25*_t36*_t40*_t48*_t950*na*nb + 0.48e2*_hc7[0]*_t100*_t199*_t26*_t41*nb + 0.288e3*_hc7[0]*_t100*_t25*_t28*_t41*nb + 0.16e2*_hc7[0]*_t100*_t26*_t41*_t797*na*nb + 0.288e3*_hc7[0]*_t100*_t28*_t41*_t58*na*nb + 0.24e2*_hc7[0]*_t199*_t26*_t279*_t41*na*nb + 0.16e2*_hc7[0]*_t25*_t26*_t41*_t928*nb + 0.4e1*_hc7[0]*_t25*_t26*_t41*na*nb*(-_t2689 - _t2691 - _t2693 - _t2695 - 0.288e3*_t2696 + _t2703) + 0.144e3*_hc7[0]*_t25*_t279*_t28*_t41*na*nb + 0.48e2*_hc7[0]*_t26*_t279*_t41*_t58*nb + 0.16e2*_hc7[0]*_t26*_t36*_t41*_t797*nb + 0.16e2*_hc7[0]*_t26*_t41*_t58*_t928*na*nb + 0.288e3*_hc7[0]*_t28*_t36*_t41*_t58*nb + 0.48e2*_t100*_t104*_t199*_t26*_t41*na*nb + 0.288e3*_t100*_t104*_t25*_t28*_t41*na*nb + 0.96e2*_t100*_t104*_t26*_t41*_t58*nb + 0.48e2*_t100*_t25*_t26*_t288*_t41*nb + 0.16e2*_t100*_t25*_t26*_t41*_t943*na*nb + 0.48e2*_t100*_t26*_t288*_t41*_t58*na*nb - _t101*_t2684 + 0.48e2*_t104*_t199*_t26*_t36*_t41*nb + 0.48e2*_t104*_t25*_t26*_t279*_t41*nb + 0.16e2*_t104*_t25*_t26*_t41*_t928*na*nb + 0.288e3*_t104*_t25*_t28*_t36*_t41*nb + 0.48e2*_t104*_t26*_t279*_t41*_t58*na*nb + 0.16e2*_t104*_t26*_t36*_t41*_t797*na*nb + 0.288e3*_t104*_t28*_t36*_t41*_t58*na*nb - _t105*_t1114*_t943 - _t1090*(_t228 * _t228) - _t1096*_t2737 - _t1096*_t2740 - _t1113*_t2750 - _t1113*_t2757 - _t1114*_t2722 - _t114*_t2747 - _t1332*_t2736*_t58 - _t1338*_t1646*_t928*na + 0.24e2*_t199*_t26*_t288*_t36*_t41*na*nb - _t200*_t2727 - _t200*_t2736 - _t200*_t2758 - _t200*_t2777 - _t207*_t2733 - _t209*_t2733 - _t215*_t821*_t968 - _t217*_t2791 - _t228*_t2756 + 0.6e1*_t242*_t263 + 0.24e2*_t25*_t26*_t279*_t288*_t41*na*nb + 0.16e2*_t25*_t26*_t36*_t41*_t943*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t2571 + _t2548*_t287 + _t2549*_t937 + _t2550*_t942 + _t2704 - _t2705*_t283 - _t57*(_hc7[6]*_t840 + _t2706 + _t2716*_t73 - _t57*(_hc7[7]*_t241 + _t2707 + _t2711*_t73 - _t57*(_hc7[8]*_t73 - _t2708)) + _t817*_t936 + _t930*_t933) + _t73*(-_t2716*_t57 + _t2717 + _t2718 + _t73*(-_t2714*_t57 + _t2719 + _t2721 + _t73*(_hc7[14]*_t73 - _t2720)) + _t817*_t940 + _t930*_t936)) + 0.144e3*_t25*_t28*_t288*_t36*_t41*na*nb - _t2553*_t2748 + 0.48e2*_t26*_t288*_t36*_t41*_t58*nb + 0.16e2*_t26*_t36*_t41*_t58*_t943*na*nb - _t2677*_t2729 - _t2678 - _t2679 - _t2681 - _t2683 - _t2684*_t2732 - _t2685 - _t2687 - _t2723*_t2724 - _t2724*_t2726 - _t2727*_t280 - _t2730*_t2731 - _t2736*_t280 - _t2737*_t2780 - _t2737*_t291 - _t2737*_t777 - _t2739 - _t2740*_t2783*_t360 - _t2740*_t777 - _t2740*_t964 - _t2742*_t2743 - _t2744*_t785 - _t2745*_t785 - _t2747*_t2790 - _t2749*(_t66 * _t66 * _t66 * _t66) - _t2750*_t2751 - _t2751*_t2757 - _t2752*_t2754 - _t2752*_t2755*_t821 - _t2752*_t943*_t956 - _t2752*_t951*_t964 - _t2756*_t967 - _t2758*_t280 - _t2759*_t2760 - _t2761*_t2763 - _t2761*_t2766 - _t2768*_t2798 - _t2769*_t2770*_t975 - _t2771*_t2773 - _t2775*_t955 - _t2775*_t959 - _t2777*_t280 - _t2778*_t360 - _t2778*_t59*na - _t2781*_t2782 - _t2781*_t2784 - _t2787*_t340 - _t2789*_t294 - _t2789*_t297 - _t2791*_t292 - _t2793*_t967 - _t2798*(-_t2794 + _t2796*_t48) - _t2798*(-_t2801 - _t38) - _t2802*_t2804 - _t2802*_t2806 - _t2802*_t2808 - _t2804*_t2805 - _t2805*_t2806 - _t2805*_t2808 - _t2814 + 0.4e1*_t74*_t911 - _t742*_t949 - _t742*_t952 + 0.4e1*_t80*_t853 - _t969*(-_t2792 + _t920)) + 0.96e2*_t100*_t104*_t25*_t26*_t41*nb + 0.96e2*_t100*_t104*_t26*_t41*_t58*na*nb + 0.48e2*_t100*_t25*_t26*_t288*_t41*na*nb + 0.48e2*_t104*_t199*_t26*_t36*_t41*na*nb + 0.48e2*_t104*_t25*_t26*_t279*_t41*na*nb + 0.288e3*_t104*_t25*_t28*_t36*_t41*na*nb + 0.96e2*_t104*_t26*_t36*_t41*_t58*nb - _t1078*_t2737 - _t1078*_t2740 - _t112*_t2737 - _t112*_t2740 - _t114*_t2791 - _t186*_t2682 - _t207*_t2682 - _t209*_t2682 - _t216*_t2744 - _t216*_t2745 - _t228*_t2815 + 0.12e2*_t242*_t80 + 0.48e2*_t25*_t26*_t288*_t36*_t41*nb + 0.16e2*_t25*_t26*_t36*_t41*_t943*na*nb + 0.48e2*_t26*_t288*_t36*_t41*_t58*na*nb + 0.12e2*_t263*_t74 - _t2678*na - _t2681*na - _t2683*na - _t2684*_t360 - _t2685*na - _t2739*na - _t2742*_t292 - _t2742*_t360*_t785 - _t2743*_t2786 - _t2752*_t949 - _t2752*_t952 - _t2776*_t778 - _t2776*_t779 - _t2776*_t809 - _t2776*_t953 - _t2776*_t958 - _t2776*_t965 - _t2787*_t59 - _t2815*_t967 - _t2816;
  const double d4F_dna3_dnb = 0.3e1*_hc1[0]*_t996 + 0.3e1*_hc3[0]*_t1030 + 0.96e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*nb + 0.144e3*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na*nb + 0.96e2*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*na*nb + 0.48e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*na*nb + 0.36e2*_hc7[0]*_t100*_t199*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t100*_t25*_t26*_t41 + 0.216e3*_hc7[0]*_t100*_t25*_t28*_t41*na*nb + 0.48e2*_hc7[0]*_t100*_t26*_t41*_t58*nb + 0.12e2*_hc7[0]*_t1041*_t25*_t26*_t41*na*nb + 0.36e2*_hc7[0]*_t199*_t26*_t36*_t41*nb + 0.12e2*_hc7[0]*_t25*_t26*_t279*_t41*na + 0.24e2*_hc7[0]*_t25*_t26*_t336*_t41*nb + 0.216e3*_hc7[0]*_t25*_t28*_t36*_t41*nb + 0.24e2*_hc7[0]*_t26*_t279*_t41*_t58*na*nb + _t1*(_hc1[0]*(_hc3[5]*_t2827 + _t197*_t847 + _t225*_t2838 - _t2572*_t310 - _t2839*_t815 + _t2841 + _t308*_t852 + _t309*_t840 - _t57*(_hc3[6]*_t986 + _t197*_t843 + _t197*_t989 + _t241*_t988 + _t2573 + _t2834*_t73 + _t308*_t846 - _t57*(_hc3[7]*_t308 + _t2832*_t73 + _t2840)) + _t73*(_t197*_t846 + _t197*_t988 + _t241*_t993 + _t2584 + _t2828 - _t2834*_t57 + _t308*_t850 + _t73*(_t2835 + _t2836*_t73 + _t2837)) + _t817*_t995) + _hc3[0]*(_hc1[1]*(_hc0[5]*_t2817 + _t1021*_t856 + _t194*_t904 + _t227*_t892 + _t254*_t2824 + _t259*_t898 - 0.560e3 / 0.27e2*_t2612 - _t2856*_t905 + _t2858 + _t314*_t821 - _t315*_t906 - _t316*_t789 - _t53*(_hc0[19]*_t978 + _t1019*_t228 + _t1023*_t259 + _t1026*_t194 + _t194*_t902 + _t227*_t890 + _t259*_t897 + _t2626 + _t2851*_t66 - _t2855*_t77 - _t53*(_hc0[28]*_t227 + _t2849*_t66 + _t2857)) + _t66*(_hc0[9]*_t978 + _t1016*_t228 + _t1018*_t259 + _t1019*_t194 + _t194*_t890 + _t227*_t885 + _t259*_t888 + _t2611 - _t2848*_t77 - _t2851*_t53 + _t66*(_hc0[12]*_t227 + _t2842*_t66 + _t2845)) - _t77*(_t1018*_t228 + _t1023*_t194 + _t194*_t897 + _t227*_t888 + _t2614 + _t2848*_t66 + _t2852 - _t2855*_t53)) + _hc1[5]*_t2817 + _t1009*_t856 + _t1015*_t857 + _t1029*_t2893 + _t194*_t867 + _t227*_t875 - _t246*_t2894 + _t248*_t2824 + _t2896 + _t318*_t883 + _t319*_t821 + _t322*_t910 - _t323*_t789 - _t53*(_hc1[16]*_t1029 + _hc1[19]*_t978 + _t1000*_t262 + _t1001*_t194 + _t194*_t860 + _t227*_t862 + _t228*_t997 + _t2628 + _t2865*_t66 + _t2886*_t79 + _t318*_t866 - _t53*(_hc1[26]*_t318 + _hc1[28]*_t227 + _t2863*_t66 + _t2884*_t79 + _t2895)) + _t66*(_hc1[6]*_t1029 + _hc1[9]*_t978 + _t1004*_t228 + _t1007*_t262 + _t194*_t862 + _t194*_t997 + _t227*_t870 + _t2653 - _t2865*_t53 + _t2876*_t79 + _t318*_t874 + _t66*(_hc1[10]*_t318 + _hc1[12]*_t227 + _t2866*_t66 + _t2869*_t79 + _t2870)) + _t79*(_t1000*_t194 + _t1007*_t228 + _t1013*_t262 + _t194*_t866 + _t227*_t874 + _t2668 + _t2876*_t66 + _t2877 - _t2886*_t53 + _t2892 + _t318*_t881 + _t79*(_hc1[7]*_t227 + _t2874*_t66 + _t2887 + _t2890*_t79 + _t2891))) + 0.48e2*_hc4[1]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*nb + 0.24e2*_hc4[1]*_hc7[0]*_t100*_t228*_t25*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t100*_t25*_t30*_t40*_t7*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*na + 0.48e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*nb + 0.96e2*_hc4[1]*_hc7[0]*_t100*_t40*_t48*_t58*_t66*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t116*_t199*_t36*_t40*_t48*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t116*_t25*_t279*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t95*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t127*_t228*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t48*_t66*nb + 0.72e2*_hc4[1]*_hc7[0]*_t199*_t36*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*na + 0.24e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*nb + 0.48e2*_hc4[1]*_hc7[0]*_t228*_t36*_t40*_t48*_t58*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t279*_t40*_t48*_t66*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*nb + 0.48e2*_hc4[1]*_hc7[0]*_t25*_t336*_t40*_t48*_t66*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66 + 0.8e1*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t821*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t978*na*nb + 0.288e3*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t66*_t95*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t30*_t36*_t40*_t58*_t7*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*nb + 0.48e2*_hc4[1]*_t100*_t104*_t116*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t100*_t104*_t25*_t40*_t48*_t66*na*nb + 0.48e2*_hc4[1]*_t100*_t130*_t25*_t40*_t48*_t66*na*nb + 0.48e2*_hc4[1]*_t104*_t116*_t25*_t36*_t40*_t48*nb + 0.48e2*_hc4[1]*_t104*_t127*_t25*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[1]*_t104*_t228*_t25*_t36*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_t104*_t25*_t30*_t36*_t40*_t7*na*nb + 0.48e2*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*na + 0.48e2*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*nb + 0.96e2*_hc4[1]*_t104*_t36*_t40*_t48*_t58*_t66*na*nb + 0.24e2*_hc4[1]*_t116*_t25*_t288*_t36*_t40*_t48*na*nb + 0.24e2*_hc4[1]*_t130*_t228*_t25*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t130*_t25*_t36*_t40*_t48*_t66*nb + 0.24e2*_hc4[1]*_t25*_t288*_t36*_t40*_t48*_t66*na*nb + 0.48e2*_hc4[1]*_t25*_t350*_t36*_t40*_t48*_t66*na*nb + 0.48e2*_hc4[2]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t100*_t25*_t295*_t40*_t48*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t116*_t228*_t25*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*_t66*nb + 0.24e2*_hc4[2]*_hc7[0]*_t127*_t25*_t295*_t40*_t48*na*nb + 0.8e1*_hc4[2]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*na + 0.24e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*nb + 0.96e2*_hc4[2]*_hc7[0]*_t25*_t30*_t36*_t40*_t66*_t7*na*nb + 0.8e1*_hc4[2]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*_t967*na*nb + 0.48e2*_hc4[2]*_hc7[0]*_t295*_t36*_t40*_t48*_t58*na*nb + 0.48e2*_hc4[2]*_t104*_t116*_t25*_t36*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[2]*_t1068*_t25*_t295*_t36*_t40*_t48*na*nb + 0.24e2*_hc4[2]*_t25*_t295*_t36*_t40*_t48*_t963*na*nb + 0.24e2*_hc4[3]*_hc7[0]*_t1066*_t25*_t295*_t36*_t40*_t48*na*nb + 0.8e1*_hc4[3]*_hc7[0]*_t25*_t36*_t40*_t48*_t950*na*nb + 0.24e2*_hc7[0]*_t100*_t199*_t26*_t41*nb + 0.144e3*_hc7[0]*_t100*_t25*_t28*_t41*nb + 0.24e2*_hc7[0]*_t100*_t26*_t41*_t58 + 0.12e2*_hc7[0]*_t100*_t26*_t41*_t797*na*nb + 0.216e3*_hc7[0]*_t100*_t28*_t41*_t58*na*nb + 0.12e2*_hc7[0]*_t1041*_t25*_t26*_t41*nb + 0.12e2*_hc7[0]*_t1041*_t26*_t41*_t58*na*nb + 0.4e1*_hc7[0]*_t127*_t26*_t41*_t797*na*nb + 0.72e2*_hc7[0]*_t127*_t28*_t41*_t58*na*nb + 0.12e2*_hc7[0]*_t199*_t26*_t279*_t41*na*nb + 0.12e2*_hc7[0]*_t25*_t26*_t279*_t41 + 0.4e1*_hc7[0]*_t25*_t26*_t41*_t928*na + 0.4e1*_hc7[0]*_t25*_t26*_t41*na*nb*(-0.120e3*_t2696 + _t2903 + _t2904 + _t2905 - 0.168e3*_t2906 - _t2907 - _t2909) + 0.72e2*_hc7[0]*_t25*_t279*_t28*_t41*na*nb + 0.12e2*_hc7[0]*_t26*_t279*_t41*_t58*na + 0.12e2*_hc7[0]*_t26*_t279*_t41*_t58*nb + 0.24e2*_hc7[0]*_t26*_t336*_t41*_t58*nb + 0.4e1*_hc7[0]*_t26*_t36*_t41*_t797*na + 0.12e2*_hc7[0]*_t26*_t36*_t41*_t797*nb + 0.4e1*_hc7[0]*_t26*_t41*_t58*_t928*na*nb + 0.72e2*_hc7[0]*_t28*_t36*_t41*_t58*na + 0.216e3*_hc7[0]*_t28*_t36*_t41*_t58*nb + 0.24e2*_t100*_t104*_t199*_t26*_t41*na*nb + 0.24e2*_t100*_t104*_t25*_t26*_t41 + 0.144e3*_t100*_t104*_t25*_t28*_t41*na*nb + 0.24e2*_t100*_t104*_t26*_t41*_t58*na + 0.24e2*_t100*_t104*_t26*_t41*_t58*nb + 0.12e2*_t100*_t1051*_t25*_t26*_t41*na*nb + 0.24e2*_t100*_t130*_t26*_t41*_t58*nb + 0.12e2*_t100*_t25*_t26*_t288*_t41*na + 0.24e2*_t100*_t25*_t26*_t350*_t41*nb + 0.12e2*_t100*_t26*_t288*_t41*_t58*na*nb + 0.24e2*_t100*_t26*_t350*_t41*_t58*na*nb + 0.3e1*_t1030*_t74 + 0.12e2*_t104*_t1041*_t25*_t26*_t41*na*nb + 0.24e2*_t104*_t127*_t26*_t41*_t58*nb + 0.24e2*_t104*_t199*_t26*_t36*_t41*nb + 0.12e2*_t104*_t25*_t26*_t279*_t41*na + 0.24e2*_t104*_t25*_t26*_t336*_t41*nb + 0.144e3*_t104*_t25*_t28*_t36*_t41*nb + 0.12e2*_t104*_t26*_t279*_t41*_t58*na*nb + 0.24e2*_t104*_t26*_t336*_t41*_t58*na*nb + 0.24e2*_t104*_t26*_t36*_t41*_t58 + 0.12e2*_t104*_t26*_t36*_t41*_t797*na*nb + 0.216e3*_t104*_t28*_t36*_t41*_t58*na*nb - _t1041*_t206*_t2928 + 0.12e2*_t1051*_t25*_t26*_t36*_t41*nb + 0.12e2*_t1051*_t26*_t36*_t41*_t58*na*nb - _t1051*_t2933 - _t1051*_t2976 - _t1053*_t758 - _t1057*_t951 - _t1060*_t2753 - _t1061*_t944 - _t1065*_t944 - _t1066*_t2749*_t950 - _t1068*_t1070*_t951 - _t1069*_t2950 - _t1069*_t2979 - _t1069*_t2984 - _t1074*_t2975 - _t1074*_t783 - _t1076*_t2975 - _t1076*_t783 - _t1078*_t3007*_t3024 - _t109*_t949 - _t1091*_t821 - _t1095*_t2759*_t775 - _t1096*_t2962 - _t1098*_t771 - _t1099*_t2899 - _t110*_t2964*_t928 - _t1100*_t2899 - _t1102*_t2965 - _t1102*_t2974 - _t114*_t2963 - _t1172*_t2975 - _t1172*_t783 - _t1187*_t216*_t2994 - _t1188*_t2999 - _t1188*_t785 - _t1192*_t785 + _t121*_t911 + _t124*_t853 + 0.12e2*_t127*_t25*_t26*_t288*_t41*nb + 0.4e1*_t127*_t25*_t26*_t41*_t943*na*nb + 0.12e2*_t127*_t26*_t288*_t41*_t58*na*nb - _t129*_t2783*_t2949 + 0.12e2*_t130*_t25*_t26*_t279*_t41*nb + 0.4e1*_t130*_t25*_t26*_t41*_t928*na*nb + 0.12e2*_t130*_t26*_t279*_t41*_t58*na*nb + 0.4e1*_t130*_t26*_t36*_t41*_t797*na*nb + 0.72e2*_t130*_t28*_t36*_t41*_t58*na*nb - _t1338*_t2953 - _t1482*_t943 - _t1718*_t2935 + 0.12e2*_t199*_t26*_t288*_t36*_t41*na*nb - _t200*_t2973 - _t2054*_t943 - _t207*_t2942 - _t209*_t2942 - _t213*_t769 - _t216*_t2926 - _t216*_t2951 - _t216*_t2972 - _t216*_t782 - _t217*_t3009 - _t228*_t3016 - _t228*_t3028 + 0.3e1*_t242*_t325 + 0.12e2*_t25*_t26*_t279*_t350*_t41*na*nb + 0.12e2*_t25*_t26*_t288*_t336*_t41*na*nb + 0.12e2*_t25*_t26*_t288*_t36*_t41 + 0.4e1*_t25*_t26*_t36*_t41*_t943*na + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t2827 + _t1050*_t817 + _t197*_t937 - _t2572*_t348 - _t283*_t2920 + _t2838*_t287 + _t2922 + _t308*_t942 + _t347*_t840 - _t57*(_hc7[6]*_t986 + _t1043*_t241 + _t1044*_t197 + _t197*_t933 + _t2706 + _t2916*_t73 + _t308*_t936 - _t57*(_hc7[7]*_t308 + _t2914*_t73 + _t2921)) + _t73*(_t1043*_t197 + _t1048*_t241 + _t197*_t936 + _t2717 + _t2910 - _t2916*_t57 + _t308*_t940 + _t73*(_t2917 + _t2918*_t73 + _t2919))) + 0.72e2*_t25*_t28*_t288*_t36*_t41*na*nb - _t25*_t2943*_t2969 + 0.12e2*_t26*_t288*_t36*_t41*_t58*na + 0.12e2*_t26*_t288*_t36*_t41*_t58*nb + 0.24e2*_t26*_t350*_t36*_t41*_t58*nb + 0.4e1*_t26*_t36*_t41*_t58*_t943*na*nb + 0.3e1*_t263*_t312 - _t2722*_t333 - _t2723*_t976 - _t2726*_t2939 - _t2727*_t340 - _t2729*_t799 - _t2730*_t2946*_t784 - _t2730*_t767 - _t2730*_t774*_t956 - _t2746*_t801 - _t2748*_t2817 - _t2750*_t359 - _t2754*_t776 - _t2755*_t2974 - _t2757*_t359 - _t2759*_t2996 - _t2766*_t2985 - _t2770*_t2991 - _t2773*_t781 - _t2780*_t2962 - _t2782*_t2983 - _t2784*_t2983 - _t2788*_t3008*_t356*nb - _t2789*_t292 - _t2790*_t2963 - _t2797*_t3023 - _t280*_t2930 - _t280*_t2943 - _t280*_t2945 - _t280*_t2993 - _t2802*_t2967 - _t2802*_t3010 - _t2802*_t3012 - _t2805*_t2967 - _t2805*_t3010 - _t2805*_t3012 - _t2814 - _t2897*_t764 - _t2898*_t2932 - _t2898*_t798 - _t2899*_t2937 - _t2899*_t342 - _t2899*_t346 - _t2900*_t332 - _t2901 - _t2902 - _t291*_t2927 - _t291*_t2947 - _t291*_t2962 - _t291*_t3018 - _t2923*_t293 - _t2924*_t295 - _t2925 - _t2927*_t2957 - _t2928*_t2929 - _t2928*_t2931 - _t2928*_t2934 - _t2938*_t766 - _t294*_t812 - 0.72e2*_t2940*_t332 - _t2941*_t331 - _t2941*_t334 - _t2944*_t2977 - _t2944*_t955 - _t2944*_t959 - _t2946*_t955 - _t2946*_t959 - _t2947*_t2957 - _t2947*_t2978 - _t2948*_t774 - _t2949*_t964 - _t2952*_t770 - _t2955*_t785 - _t2956 - _t2958 - _t2959 - _t2960 - _t2962*_t777 - _t2965*_t2966 - _t2968*_t951 - _t297*_t812 - _t2970*_t955 - _t2971*_t954 - _t2972*_t363 - _t2973*_t338 - _t2973*_t340 - _t2977*_t2981 - _t2979*_t2980 - _t2980*_t2984 - _t2981*_t2982 - _t2985*_t2986 - _t2985*_t338 - _t2985*_t340 - _t2987*_t3017 - _t2987*_t945 - _t2992*_t3017 - _t2992*_t945 - _t2997*_t785 - _t2998*_t2999 - _t3000*_t975 - _t3001 - _t3002 - _t3003*_t3025 - _t3003*_t3026 - _t3004*_t340 - _t3005*_t3006 - _t3007*_t968 - _t3011*_t968 - _t3013*_t3014 - _t3014*_t3015 - _t3016*_t967 - _t3018*_t777 - _t3019*_t777 - _t3019*_t964 - _t3020*_t3021 - _t3021*_t3022 - _t3028*_t967 - _t3038 - _t363*_t782 - _t364*_t812 - _t759 - _t761 - _t765 - _t768 - _t771*_t809 - _t772*_t785 - _t775*_t778 - _t775*_t779 - _t778*_t944 - _t779*_t944 - _t783*_t785 - _t786*_t946 + 0.3e1*_t80*_t996 - _t803 - _t969*(-_t2792 + 0.4e1*_t48)) + 0.24e2*_t100*_t104*_t25*_t26*_t41*na + 0.48e2*_t100*_t104*_t26*_t41*_t58*na*nb + 0.24e2*_t100*_t130*_t25*_t26*_t41*nb + 0.24e2*_t100*_t25*_t26*_t350*_t41*na*nb + 0.24e2*_t104*_t127*_t25*_t26*_t41*nb + 0.36e2*_t104*_t199*_t26*_t36*_t41*na*nb + 0.24e2*_t104*_t25*_t26*_t336*_t41*na*nb + 0.24e2*_t104*_t25*_t26*_t36*_t41 + 0.216e3*_t104*_t25*_t28*_t36*_t41*na*nb + 0.48e2*_t104*_t26*_t36*_t41*_t58*nb - _t105*_t766*_t808 + 0.12e2*_t1051*_t25*_t26*_t36*_t41*na*nb - _t1055*_t3041 - _t1061*_t776 - _t1065*_t776 - _t1078*_t2962 - _t1094*_t776 - _t1098*_t975 - _t112*_t2927 - _t112*_t2947 - _t112*_t2949 - _t114*_t3009 - _t1187*_t292 - _t1187*_t2952 - _t1187*_t351*_t956 - _t1194 + 0.3e1*_t121*_t263 - _t1224*_t785 + 0.3e1*_t124*_t242 + 0.12e2*_t127*_t25*_t26*_t288*_t41*na*nb + 0.12e2*_t130*_t25*_t26*_t279*_t41*na*nb - _t1338*_t2954 - _t207*_t2677 - _t209*_t2677 - _t212*_t3041 - _t216*_t2775 + 0.12e2*_t25*_t26*_t288*_t36*_t41*na + 0.24e2*_t25*_t26*_t350*_t36*_t41*nb + 0.24e2*_t26*_t288*_t36*_t41*_t58*na*nb - _t2677*_t3040 - _t2736*_t59 - _t2755*_t3003 - _t2777*_t59 - _t280*_t3035 - _t2925*na - _t2948*_t775 - _t2956*na - _t2958*na - _t2961*_t358 - _t3001*na - _t3003*_t968 - _t3022*_t955 - _t3022*_t959 - _t3039*_t332 - _t3042*_t955 - _t3042*_t959 - _t3043*_t776 - _t3044*_t809 - _t3045*_t776 - _t3050 + 0.6e1*_t312*_t80 + 0.6e1*_t325*_t74 - _t363*_t947 - _t366*_t771 - _t367*_t771 - _t370*_t771 - _t763*_t976 - _t970;
  const double d4F_dna2_dnb2 = 0.2e1*_hc1[0]*_t1128 + 0.2e1*_hc1[0]*_t996 + 0.2e1*_hc3[0]*_t1030 + 0.2e1*_hc3[0]*_t1143 + 0.64e2*_hc4[1]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*na + 0.64e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*nb + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na*nb + 0.64e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*na*nb + 0.176e3*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*na*nb + 0.64e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*na + 0.32e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66*nb + 0.16e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t95*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na*nb + 0.64e2*_hc4[1]*_t104*_t116*_t25*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*na*nb + 0.32e2*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*na*nb + 0.64e2*_hc4[1]*_t130*_t25*_t36*_t40*_t48*_t66*na*nb + 0.64e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*na*nb + 0.24e2*_hc7[0]*_t100*_t199*_t26*_t41*na*nb + 0.16e2*_hc7[0]*_t100*_t25*_t26*_t41 + 0.144e3*_hc7[0]*_t100*_t25*_t28*_t41*na*nb + 0.32e2*_hc7[0]*_t100*_t26*_t41*_t58*na + 0.16e2*_hc7[0]*_t100*_t26*_t41*_t58*nb + 0.8e1*_hc7[0]*_t1041*_t25*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t1145*_t25*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t127*_t199*_t26*_t41*na*nb + 0.16e2*_hc7[0]*_t127*_t25*_t26*_t41 + 0.144e3*_hc7[0]*_t127*_t25*_t28*_t41*na*nb + 0.16e2*_hc7[0]*_t127*_t26*_t41*_t58*na + 0.32e2*_hc7[0]*_t127*_t26*_t41*_t58*nb + 0.24e2*_hc7[0]*_t199*_t26*_t36*_t41*na + 0.24e2*_hc7[0]*_t199*_t26*_t36*_t41*nb + 0.8e1*_hc7[0]*_t25*_t26*_t279*_t41*na + 0.16e2*_hc7[0]*_t25*_t26*_t336*_t41*na + 0.16e2*_hc7[0]*_t25*_t26*_t336*_t41*nb + 0.8e1*_hc7[0]*_t25*_t26*_t390*_t41*nb + 0.144e3*_hc7[0]*_t25*_t28*_t36*_t41*na + 0.144e3*_hc7[0]*_t25*_t28*_t36*_t41*nb + 0.8e1*_hc7[0]*_t26*_t279*_t41*_t58*na*nb + 0.32e2*_hc7[0]*_t26*_t336*_t41*_t58*na*nb + 0.32e2*_hc7[0]*_t26*_t36*_t41*_t58 + 0.8e1*_hc7[0]*_t26*_t390*_t41*_t58*na*nb + _t1*(_hc1[0]*(_hc3[5]*_t3057 + _t1122*_t225 + _t1124*_t241 + _t1125*_t995 + _t1126*_t197 + _t2838*_t309 + _t2841 - _t2920*_t310 - _t57*(_hc3[6]*_t1122 + _t1125*_t988 + _t3062*_t73 + _t3064) + _t73*(_t1125*_t993 + _t3058 + _t3060*_t73 + _t3063) - _t791*_t815) + _hc3[0]*(_hc1[1]*(_t1021*_t966 + _t1130*_t259 + _t1132*_t194 + _t1134*_t228 - _t254*_t820 - _t254*_t94 - _t256*_t906 + _t2824*_t314 + _t2858 - _t2894*_t316 + _t3066 - 0.560e3 / 0.27e2*_t3073 - _t53*(-_hc0[19]*_t820 - _hc0[19]*_t94 + 0.4e1*_t1019*_t48*_t7 + (0.56e2 / 0.9e1)*_t1023*_t12*_t150 + (0.4e1 / 0.9e1)*_t1026*_t2*_t3*_t54 - _t2624 - _t2625 + _t3070*_t66 - _t3077 - _t3078) + _t66*(-_hc0[9]*_t820 - _hc0[9]*_t94 + 0.4e1*_t1016*_t48*_t7 + (0.56e2 / 0.9e1)*_t1018*_t12*_t150 + (0.4e1 / 0.9e1)*_t1019*_t2*_t3*_t54 - _t2609 - _t2610 - _t3069 - _t3071 + _t3072*_t66) - _t77*(-_hc11[6]*_t820 - _hc11[6]*_t94 + 0.4e1*_t1018*_t48*_t7 + (0.4e1 / 0.9e1)*_t1023*_t2*_t3*_t54 - _t2613 + _t3068*_t66 - _t3076) - _t788*_t905) + _t1009*_t966 + _t1015*_t3083 + _t1029*_t1140 + _t1135*_t252 + _t1136*_t228 + _t1139*_t262 + _t1141*_t194 - _t246*_t789 - _t248*_t820 - _t248*_t94 + _t2824*_t319 - _t2894*_t323 + _t2896 + _t3065 - _t53*(_hc1[16]*_t1135 - _hc1[19]*_t820 - _hc1[19]*_t94 + _t1000*_t3083 + _t3084*_t66 + _t3092*_t79 + _t3094 + _t966*_t997) + _t66*(_hc1[6]*_t1135 - _hc1[9]*_t820 - _hc1[9]*_t94 + _t1004*_t966 + _t1007*_t3083 + _t3079*_t66 + _t3082*_t79 + _t3085) + _t79*(-_hc1[6]*_t820 - _hc1[6]*_t94 + _t1007*_t966 + _t1013*_t3083 + _t3082*_t66 + _t3086 + _t3089*_t79 + _t3093)) + 0.32e2*_hc4[1]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*na + 0.32e2*_hc4[1]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*nb + 0.64e2*_hc4[1]*_hc7[0]*_t100*_t116*_t40*_t48*_t58*na*nb + 0.112e3*_hc4[1]*_hc7[0]*_t100*_t25*_t30*_t40*_t7*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t100*_t25*_t375*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t48*_t66*na + 0.16e2*_hc4[1]*_hc7[0]*_t100*_t25*_t40*_t95*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t100*_t40*_t48*_t58*_t66*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t127*_t40*_t48*_t58*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t199*_t36*_t40*_t48*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t116*_t25*_t279*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t25*_t336*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48 + 0.192e3*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t95*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na + 0.64e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*nb + 0.16e2*_hc4[1]*_hc7[0]*_t127*_t228*_t25*_t40*_t48*na*nb + 0.64e2*_hc4[1]*_hc7[0]*_t127*_t25*_t30*_t40*_t7*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t48*_t66*na + 0.32e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t48*_t66*nb + 0.64e2*_hc4[1]*_hc7[0]*_t127*_t40*_t48*_t58*_t66*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t199*_t36*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t228*_t25*_t36*_t40*_t48*na + 0.16e2*_hc4[1]*_hc7[0]*_t228*_t36*_t40*_t48*_t58*na*nb + 0.64e2*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*na + 0.112e3*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*nb + 0.32e2*_hc4[1]*_hc7[0]*_t25*_t336*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*nb + 0.32e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t66 + 0.16e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t48*_t978*na*nb + 0.192e3*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t66*_t95*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t95*nb + 0.16e2*_hc4[1]*_hc7[0]*_t25*_t390*_t40*_t48*_t66*na*nb + 0.176e3*_hc4[1]*_hc7[0]*_t30*_t36*_t40*_t58*_t7*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t36*_t375*_t40*_t48*_t58*na*nb + 0.64e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*na + 0.32e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t58*_t66*nb + 0.16e2*_hc4[1]*_hc7[0]*_t36*_t40*_t58*_t95*na*nb + 0.32e2*_hc4[1]*_t100*_t104*_t116*_t25*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t100*_t116*_t130*_t25*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t100*_t130*_t25*_t40*_t48*_t66*na*nb + 0.32e2*_hc4[1]*_t104*_t116*_t127*_t25*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t104*_t116*_t25*_t36*_t40*_t48*na + 0.32e2*_hc4[1]*_t104*_t116*_t25*_t36*_t40*_t48*nb + 0.64e2*_hc4[1]*_t104*_t116*_t36*_t40*_t48*_t58*na*nb + 0.32e2*_hc4[1]*_t104*_t127*_t25*_t40*_t48*_t66*na*nb + 0.112e3*_hc4[1]*_t104*_t25*_t30*_t36*_t40*_t7*na*nb + 0.16e2*_hc4[1]*_t104*_t25*_t36*_t375*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t104*_t25*_t36*_t40*_t48*_t66*na + 0.16e2*_hc4[1]*_t104*_t25*_t36*_t40*_t95*na*nb + 0.32e2*_hc4[1]*_t104*_t36*_t40*_t48*_t58*_t66*na*nb + 0.32e2*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*nb + 0.32e2*_hc4[1]*_t116*_t130*_t36*_t40*_t48*_t58*na*nb + 0.16e2*_hc4[1]*_t116*_t25*_t288*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t116*_t25*_t350*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t127*_t130*_t25*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_t130*_t228*_t25*_t36*_t40*_t48*na*nb + 0.64e2*_hc4[1]*_t130*_t25*_t30*_t36*_t40*_t7*na*nb + 0.32e2*_hc4[1]*_t130*_t25*_t36*_t40*_t48*_t66*na + 0.32e2*_hc4[1]*_t130*_t25*_t36*_t40*_t48*_t66*nb + 0.64e2*_hc4[1]*_t130*_t36*_t40*_t48*_t58*_t66*na*nb + 0.32e2*_hc4[1]*_t25*_t350*_t36*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_t25*_t36*_t392*_t40*_t48*_t66*na*nb + 0.32e2*_hc4[2]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t100*_t25*_t398*_t40*_t48*na*nb + 0.32e2*_hc4[2]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t116*_t228*_t25*_t36*_t40*_t48*na*nb + 0.64e2*_hc4[2]*_hc7[0]*_t116*_t25*_t30*_t36*_t40*_t7*na*nb + 0.32e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*_t66*na + 0.32e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*_t66*nb + 0.64e2*_hc4[2]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*_t66*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t127*_t25*_t295*_t40*_t48*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t25*_t295*_t36*_t40*_t48*na + 0.112e3*_hc4[2]*_hc7[0]*_t25*_t30*_t36*_t40*_t66*_t7*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*nb + 0.16e2*_hc4[2]*_hc7[0]*_t25*_t36*_t40*_t66*_t95*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t295*_t36*_t40*_t48*_t58*na*nb + 0.16e2*_hc4[2]*_hc7[0]*_t36*_t398*_t40*_t48*_t58*na*nb + 0.32e2*_hc4[2]*_t104*_t116*_t25*_t36*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[2]*_t1068*_t25*_t295*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[2]*_t116*_t130*_t25*_t36*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[2]*_t25*_t36*_t398*_t40*_t48*_t963*na*nb + 0.16e2*_hc4[3]*_hc7[0]*_t1066*_t25*_t295*_t36*_t40*_t48*na*nb + 0.16e2*_hc4[3]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*_t961*na*nb + 0.16e2*_hc7[0]*_t100*_t199*_t26*_t41*na + 0.8e1*_hc7[0]*_t100*_t199*_t26*_t41*nb + 0.96e2*_hc7[0]*_t100*_t25*_t28*_t41*na + 0.48e2*_hc7[0]*_t100*_t25*_t28*_t41*nb + 0.16e2*_hc7[0]*_t100*_t26*_t41*_t58 + 0.8e1*_hc7[0]*_t100*_t26*_t41*_t797*na*nb + 0.144e3*_hc7[0]*_t100*_t28*_t41*_t58*na*nb + 0.8e1*_hc7[0]*_t1041*_t25*_t26*_t41*na + 0.8e1*_hc7[0]*_t1041*_t26*_t41*_t58*na*nb + 0.8e1*_hc7[0]*_t1145*_t25*_t26*_t41*nb + 0.8e1*_hc7[0]*_t1145*_t26*_t41*_t58*na*nb + 0.8e1*_hc7[0]*_t127*_t199*_t26*_t41*na + 0.16e2*_hc7[0]*_t127*_t199*_t26*_t41*nb + 0.48e2*_hc7[0]*_t127*_t25*_t28*_t41*na + 0.96e2*_hc7[0]*_t127*_t25*_t28*_t41*nb + 0.16e2*_hc7[0]*_t127*_t26*_t41*_t58 + 0.8e1*_hc7[0]*_t127*_t26*_t41*_t797*na*nb + 0.144e3*_hc7[0]*_t127*_t28*_t41*_t58*na*nb + 0.4e1*_hc7[0]*_t199*_t26*_t279*_t41*na*nb + 0.16e2*_hc7[0]*_t199*_t26*_t336*_t41*na*nb + 0.16e2*_hc7[0]*_t199*_t26*_t36*_t41 + 0.4e1*_hc7[0]*_t199*_t26*_t390*_t41*na*nb + 0.16e2*_hc7[0]*_t25*_t26*_t336*_t41 + 0.4e1*_hc7[0]*_t25*_t26*_t41*na*nb*(-0.48e2*_t2696 - 0.11880e5*_t2702 - 0.48e2*_t2906 - _t2908) + 0.24e2*_hc7[0]*_t25*_t279*_t28*_t41*na*nb + 0.96e2*_hc7[0]*_t25*_t28*_t336*_t41*na*nb + 0.96e2*_hc7[0]*_t25*_t28*_t36*_t41 + 0.24e2*_hc7[0]*_t25*_t28*_t390*_t41*na*nb + 0.8e1*_hc7[0]*_t26*_t279*_t41*_t58*na + 0.16e2*_hc7[0]*_t26*_t336*_t41*_t58*na + 0.16e2*_hc7[0]*_t26*_t336*_t41*_t58*nb + 0.8e1*_hc7[0]*_t26*_t36*_t41*_t797*na + 0.8e1*_hc7[0]*_t26*_t36*_t41*_t797*nb + 0.8e1*_hc7[0]*_t26*_t390*_t41*_t58*nb + 0.144e3*_hc7[0]*_t28*_t36*_t41*_t58*na + 0.144e3*_hc7[0]*_t28*_t36*_t41*_t58*nb + 0.8e1*_t100*_t104*_t199*_t26*_t41*na*nb + 0.48e2*_t100*_t104*_t25*_t28*_t41*na*nb + 0.16e2*_t100*_t104*_t26*_t41*_t58*na + 0.8e1*_t100*_t1150*_t25*_t26*_t41*na*nb + 0.16e2*_t100*_t130*_t199*_t26*_t41*na*nb + 0.16e2*_t100*_t130*_t25*_t26*_t41 + 0.96e2*_t100*_t130*_t25*_t28*_t41*na*nb + 0.16e2*_t100*_t130*_t26*_t41*_t58*na + 0.16e2*_t100*_t130*_t26*_t41*_t58*nb + 0.16e2*_t100*_t25*_t26*_t350*_t41*na + 0.8e1*_t100*_t25*_t26*_t392*_t41*nb + 0.16e2*_t100*_t26*_t350*_t41*_t58*na*nb + 0.8e1*_t100*_t26*_t392*_t41*_t58*na*nb - _t101*_t1144*_t213 + 0.2e1*_t1030*_t121 - _t1031*_t1151 - _t1033*_t1099 - _t1033*_t1100 - _t1033*_t1505*_t25*_t336 - _t1033*_t2937 - _t1033*_t3118*_t345 - _t1033*_t342 - _t1033*_t346 + 0.8e1*_t104*_t1145*_t25*_t26*_t41*na*nb + 0.16e2*_t104*_t127*_t199*_t26*_t41*na*nb + 0.16e2*_t104*_t127*_t25*_t26*_t41 + 0.96e2*_t104*_t127*_t25*_t28*_t41*na*nb + 0.16e2*_t104*_t127*_t26*_t41*_t58*na + 0.16e2*_t104*_t127*_t26*_t41*_t58*nb + 0.16e2*_t104*_t199*_t26*_t36*_t41*na + 0.8e1*_t104*_t199*_t26*_t36*_t41*nb + 0.16e2*_t104*_t25*_t26*_t336*_t41*na + 0.8e1*_t104*_t25*_t26*_t390*_t41*nb + 0.96e2*_t104*_t25*_t28*_t36*_t41*na + 0.48e2*_t104*_t25*_t28*_t36*_t41*nb + 0.16e2*_t104*_t26*_t336*_t41*_t58*na*nb + 0.16e2*_t104*_t26*_t36*_t41*_t58 + 0.8e1*_t104*_t26*_t36*_t41*_t797*na*nb + 0.8e1*_t104*_t26*_t390*_t41*_t58*na*nb + 0.144e3*_t104*_t28*_t36*_t41*_t58*na*nb + 0.8e1*_t1041*_t130*_t25*_t26*_t41*na*nb + 0.8e1*_t1051*_t127*_t25*_t26*_t41*na*nb - _t1051*_t1586 + 0.8e1*_t1051*_t25*_t26*_t36*_t41*na + 0.8e1*_t1051*_t26*_t36*_t41*_t58*na*nb - _t1051*_t584*nb - _t1054 - _t1055*_t3099 - _t1056 - _t1061*_t180 - _t1062*_t742 - _t1063*_t293*_t393 - _t1065*_t180 - _t1069*_t603 - _t1073*_t1156 - _t1073*_t1161 - _t1074*_t1112 - _t1074*_t1668 - _t1074*_t1690 - _t1074*_t1771 - _t1074*_t3168 - _t1074*_t3170 - _t1074*_t3171 - _t1074*_t3172 - _t1076*_t1112 - _t1076*_t1668 - _t1076*_t1690 - _t1076*_t1771 - _t1076*_t3168 - _t1076*_t3170 - _t1076*_t3171 - _t1076*_t3172 - _t1077*_t3162 - _t1077*_t3163 - _t1077*_t3164 - _t1077*_t3165 - _t1078*_t3200 - _t1086*_t294 - _t1086*_t297 - _t1086*_t397 - _t1086*_t399 - _t1088*_t114 - _t1088*_t2790 - _t1089*_t292 - _t1089*_t396 - _t1094*_t180 - _t1097*_t3187 - _t1097*_t3192 - _t1098*_t755 - _t1099*_t1144 - _t1100*_t1144 - _t1101*_t955 - _t1101*_t959 - _t1102*_t3157 - _t1106 - _t1108 - _t1111*_t216 - _t1111*_t363 - _t1112*_t1164 - _t1112*_t1172 - _t1113*_t3021 - _t1113*_t3195 - _t1114*_t3121 + 0.2e1*_t1128*_t80 - _t114*_t3137 + 0.2e1*_t1143*_t74 - _t1144*_t342 - _t1144*_t346 - _t1144*_t354 - _t1144*_t373 + 0.8e1*_t1150*_t25*_t26*_t36*_t41*nb + 0.8e1*_t1150*_t26*_t36*_t41*_t58*na*nb - _t1150*_t3159 - _t1150*_t584*nb - _t1152*_t200 - _t1152*_t280 - _t1156*_t560 - _t1156*_t580 - _t1159*_t173 - _t1161*_t560 - _t1161*_t580 - _t1164*_t1651 - _t1164*_t3171 - _t1169*_t173 - _t1171*_t173 - _t1172*_t1668 - _t1172*_t1690 - _t1172*_t1771 - _t1172*_t3168 - _t1172*_t3170 - _t1172*_t3171 - _t1172*_t3172 - _t1173*_t742 - _t1174*_t3157 - _t1174*_t3182 - _t1176 - _t1178 + 0.2e1*_t124*_t996 + 0.8e1*_t127*_t130*_t199*_t26*_t41*na*nb + 0.48e2*_t127*_t130*_t25*_t28*_t41*na*nb + 0.16e2*_t127*_t130*_t26*_t41*_t58*nb + 0.8e1*_t127*_t25*_t26*_t288*_t41*na + 0.16e2*_t127*_t25*_t26*_t350*_t41*nb + 0.8e1*_t127*_t26*_t288*_t41*_t58*na*nb + 0.16e2*_t127*_t26*_t350*_t41*_t58*na*nb + 0.8e1*_t130*_t199*_t26*_t36*_t41*na + 0.16e2*_t130*_t199*_t26*_t36*_t41*nb + 0.8e1*_t130*_t25*_t26*_t279*_t41*na + 0.16e2*_t130*_t25*_t26*_t336*_t41*nb + 0.48e2*_t130*_t25*_t28*_t36*_t41*na + 0.96e2*_t130*_t25*_t28*_t36*_t41*nb + 0.8e1*_t130*_t26*_t279*_t41*_t58*na*nb + 0.16e2*_t130*_t26*_t336*_t41*_t58*na*nb + 0.16e2*_t130*_t26*_t36*_t41*_t58 + 0.8e1*_t130*_t26*_t36*_t41*_t797*na*nb + 0.144e3*_t130*_t28*_t36*_t41*_t58*na*nb - _t133*_t1660 - _t133*_t3138 - _t1660*_t3183 - _t1668*_t2999 - _t1668*_t3169 - _t1668*_t785 - _t1690*_t3169 - _t1693*_t350 - _t173*_t809 - _t1751*_t3158 - _t1753*_t2977 - _t1753*_t3158 - _t1758*_t3119*_t41 - _t1766*_t786 - _t1769*_t291 - _t1775*_t350 - _t1779*_t216 - _t1787*_t2999 - _t180*_t2964*_t2969 - _t180*_t3045 - _t180*_t778 - _t180*_t779 - _t186*_t3095 - _t188*_t206*_t2969 - _t188*_t2932 + 0.4e1*_t199*_t26*_t288*_t36*_t41*na*nb + 0.16e2*_t199*_t26*_t350*_t36*_t41*na*nb + 0.4e1*_t199*_t26*_t36*_t392*_t41*na*nb - _t199*_t3153 - _t199*_t3156 - _t200*_t2935 - _t200*_t3139 - _t200*_t3140 - _t200*_t3160 - _t200*_t3175 - _t207*_t3123 - _t209*_t3123 - _t212*_t3099 - _t215*_t2754 - _t215*_t2992*_t3193 - _t215*_t3000 - _t215*_t3192*_t964 - _t215*_t391*_t785 - _t216*_t3126 - _t216*_t3130 - _t216*_t3166 - _t217*_t2789 - _t218*_t2723 - _t218*_t2931 - _t218*_t3111 - _t218*_t3112 - 0.32e2*_t2303*_t356 + _t242*_t384 + 0.4e1*_t25*_t26*_t279*_t392*_t41*na*nb + 0.4e1*_t25*_t26*_t288*_t390*_t41*na*nb + 0.16e2*_t25*_t26*_t336*_t350*_t41*na*nb + 0.16e2*_t25*_t26*_t350*_t36*_t41 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t3057 + _t1050*_t1125 + _t1122*_t287 + _t1147*_t241 + _t1148*_t197 - _t2572*_t283 + _t2838*_t347 - _t2920*_t348 + _t2922 - _t57*(_hc7[6]*_t1122 + _t1043*_t1125 + _t3106*_t73 + _t3108) + _t73*(_t1048*_t1125 + _t3102 + _t3104*_t73 + _t3107)) + 0.24e2*_t25*_t28*_t288*_t36*_t41*na*nb + 0.96e2*_t25*_t28*_t350*_t36*_t41*na*nb + 0.24e2*_t25*_t28*_t36*_t392*_t41*na*nb + 0.8e1*_t26*_t288*_t36*_t41*_t58*na + 0.16e2*_t26*_t350*_t36*_t41*_t58*na + 0.16e2*_t26*_t350*_t36*_t41*_t58*nb + 0.8e1*_t26*_t36*_t392*_t41*_t58*nb + _t263*_t381 - 0.32e2*_t27*_t3180*_t32 - _t2726*_t976 - _t2730*_t558 - _t2743*_t755 - _t2749*_t295*_t398 - _t2751*_t3195 - _t2752*_t3033 - _t2753*_t3154 - _t2763*_t3144 - _t2766*_t3142 - _t2766*_t3144 - _t2768*_t3186 - _t2769*_t3148 - _t2789*_t364 - _t279*_t3154*_t58 - _t2793*_t375 - _t2798*_t3145 - _t280*_t3140 - _t280*_t3160 - _t288*_t3161 - _t288*_t624 - _t289*_t3163 - _t289*_t3165 - _t2899*_t798 - _t291*_t3135 - _t291*_t3202 - _t2929*_t976 - _t2934*_t976 - _t2957*_t3135 - _t2966*_t3157 - _t2971*_t395 - _t2978*_t3135 - _t2987*_t3188 - _t2992*_t3188 - _t2992*_t3191 - _t3005*_t3178 - _t3021*_t3194 - _t3025*_t3189 - _t3025*_t3201 - _t3026*_t3189 - _t3027*_t3201 - _t3029*_t3099 - _t3030*_t3122 - _t3031*_t3099 - _t3034*_t3167 - _t3037*_t3137 - _t3096 - _t3097 - _t3098 - _t3099*_t351*_t585 - _t3100*_t354 - _t3100*_t373 - 0.192e3*_t3101 - _t3109 - _t3110 - _t3113*_t391 - _t3114*_t585 - _t3114*_t601 - _t3115*_t766 - _t3117 - _t3119*_t3197 + 0.4e1*_t312*_t325 - _t3120*_t340 - _t3123*_t331 - _t3123*_t334 - _t3124*_t391 - _t3125*_t581 - _t3127*_t742 - _t3127*_t755 - _t3129 - _t3130*_t363 - _t3132 - _t3133*na - _t3133*nb - _t3134 - _t3136*_t3177*_t360 - _t3136*_t365 - _t3138*_t360*_t363 - _t3139*_t391 - _t3141*_t766 - _t3142*_t3143 - _t3146*_t3147 - _t3149*_t3150 - _t3150*_t3151 - _t3162*_t395 - _t3164*_t395 - _t3166*_t363 - _t3170*_t785 - _t3173*_t3174 - _t3174*_t3176 - _t3175*_t338 - _t3178*_t3179 - _t3181*_t3198 - _t3181*_t968 - _t3184*_t366 - _t3184*_t367 - _t3184*_t370 - _t3190*_t365 - _t3190*_t777 - _t3191*_t3192 - _t3201*_t3203 - _t3202*_t777 - _t3204 - _t366*_t741 - _t370*_t741 - _t392*_t582 - _t622*_t955 - _t622*_t959 - _t755*_t809 - _t798*_t808 - 0.192e3*_t802) + 0.16e2*_t100*_t104*_t25*_t26*_t41*na + 0.16e2*_t100*_t104*_t26*_t41*_t58*na*nb + 0.16e2*_t100*_t130*_t25*_t26*_t41*na + 0.16e2*_t100*_t130*_t25*_t26*_t41*nb + 0.32e2*_t100*_t130*_t26*_t41*_t58*na*nb + 0.16e2*_t100*_t25*_t26*_t350*_t41*na*nb + 0.8e1*_t100*_t25*_t26*_t392*_t41*na*nb - _t1033*_t3040 + 0.16e2*_t104*_t127*_t25*_t26*_t41*na + 0.16e2*_t104*_t127*_t25*_t26*_t41*nb + 0.32e2*_t104*_t127*_t26*_t41*_t58*na*nb + 0.24e2*_t104*_t199*_t26*_t36*_t41*na*nb + 0.16e2*_t104*_t25*_t26*_t336*_t41*na*nb + 0.16e2*_t104*_t25*_t26*_t36*_t41 + 0.8e1*_t104*_t25*_t26*_t390*_t41*na*nb + 0.144e3*_t104*_t25*_t28*_t36*_t41*na*nb + 0.32e2*_t104*_t26*_t36*_t41*_t58*na + 0.16e2*_t104*_t26*_t36*_t41*_t58*nb + 0.8e1*_t1051*_t25*_t26*_t36*_t41*na*nb - _t1061*_t215 - _t1062*_t975 - _t1065*_t215 - _t1074*_t2751 - _t1074*_t3194 - _t1074*_t3208 - _t1076*_t2751 - _t1076*_t3194 - _t1076*_t3208 - 0.64e2*_t1082*_t1102*_t7 - _t1094*_t215 - _t1097*_t1155 - _t1097*_t1160 - _t1098*_t2752 - _t1099*_t3122 - _t1100*_t3122 - _t1103*_t3207 - _t1107 - _t1109 - _t1112*_t216 - _t1113*_t1164 - _t1113*_t785 - _t112*_t1769 - _t114*_t2789 - _t114*_t741 + 0.8e1*_t1150*_t25*_t26*_t36*_t41*na*nb - _t1151*_t218 - _t1157*_t215 - _t1159*_t215 - _t116*_t3116*_t3180 - _t1162*_t215 - _t1164*_t2751 - _t1169*_t215 - _t1171*_t215 - _t1172*_t2751 - _t1172*_t3194 - _t1173*_t2752 - _t1177 - _t1179 + 0.2e1*_t121*_t263 + 0.4e1*_t121*_t325 + 0.2e1*_t124*_t242 + 0.4e1*_t124*_t312 + 0.16e2*_t127*_t130*_t25*_t26*_t41*nb + 0.16e2*_t127*_t130*_t26*_t41*_t58*na*nb + 0.8e1*_t127*_t25*_t26*_t288*_t41*na*nb + 0.16e2*_t127*_t25*_t26*_t350*_t41*na*nb + 0.24e2*_t130*_t199*_t26*_t36*_t41*na*nb + 0.8e1*_t130*_t25*_t26*_t279*_t41*na*nb + 0.16e2*_t130*_t25*_t26*_t336*_t41*na*nb + 0.16e2*_t130*_t25*_t26*_t36*_t41 + 0.144e3*_t130*_t25*_t28*_t36*_t41*na*nb + 0.16e2*_t130*_t26*_t36*_t41*_t58*na + 0.32e2*_t130*_t26*_t36*_t41*_t58*nb - _t133*_t2789 - _t1668*_t363 - _t1690*_t216 - _t173*_t397 - _t173*_t399 - _t1771*_t363 - _t1775*_t3119 - _t180*_t294 - _t180*_t297 - _t186*_t2677 - _t186*_t3205 - _t207*_t3099 - _t209*_t3099 - _t215*_t280*_t363 - _t215*_t3043 - _t215*_t3045 - _t215*_t3206 - _t215*_t778 - _t215*_t779 - _t216*_t3168 - _t216*_t3171 - _t216*_t3207*_t338 - _t217*_t2541 + 0.8e1*_t25*_t26*_t288*_t36*_t41*na + 0.16e2*_t25*_t26*_t350*_t36*_t41*na + 0.16e2*_t25*_t26*_t350*_t36*_t41*nb + 0.8e1*_t25*_t26*_t36*_t392*_t41*nb - _t2524*_t2732*_t363 - _t2524*_t364 + 0.8e1*_t26*_t288*_t36*_t41*_t58*na*nb + 0.32e2*_t26*_t350*_t36*_t41*_t58*na*nb + 0.8e1*_t26*_t36*_t392*_t41*_t58*na*nb - _t2724*_t354 - _t2724*_t373 - _t2816 - _t2901*na - _t2902*na - _t291*_t3178 - _t292*_t755 - _t3095*_t49 - _t3096*nb - _t3097*na - _t3098*na - _t3099*_t343 - _t3100*_t331 - _t3100*_t334 - _t3109*na - _t3109*nb - _t3110*na - _t3110*nb - _t3117*na - _t3117*nb - _t3119*_t742*_t956 + 0.4e1*_t312*_t80 - _t3122*_t346 - _t3129*na - _t3132*nb - _t3134*na - _t3150*_t391 - _t3167*_t338 - _t3178*_t365 - _t3194*_t785 - _t3201*_t968 + 0.4e1*_t325*_t74 - _t366*_t742 - _t366*_t755 - _t367*_t742 - _t367*_t755 - _t370*_t742 - _t370*_t755 + 0.2e1*_t381*_t80 + 0.2e1*_t384*_t74 - _t393*_t604 - _t395*_t955 - _t395*_t959 - _t396*_t742 - _t584*_t766 - _t624*_t766 - _t809*_t975;
  const double d4F_dna_dnb3 = 0.3e1*_hc1[0]*_t1128 + 0.3e1*_hc3[0]*_t1143 + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*na + 0.144e3*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na*nb + 0.168e3*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t95*na*nb + 0.96e2*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*na*nb + 0.12e2*_hc7[0]*_t1145*_t25*_t26*_t41*na*nb + 0.36e2*_hc7[0]*_t127*_t199*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t127*_t25*_t26*_t41 + 0.216e3*_hc7[0]*_t127*_t25*_t28*_t41*na*nb + 0.48e2*_hc7[0]*_t127*_t26*_t41*_t58*na + 0.36e2*_hc7[0]*_t199*_t26*_t36*_t41*na + 0.24e2*_hc7[0]*_t25*_t26*_t336*_t41*na + 0.12e2*_hc7[0]*_t25*_t26*_t390*_t41*nb + 0.216e3*_hc7[0]*_t25*_t28*_t36*_t41*na + 0.24e2*_hc7[0]*_t26*_t390*_t41*_t58*na*nb + _t1*(_hc1[0]*(_hc3[5]*_t3218 + _t1124*_t3222 + _t309*_t3221 + _t3220*_t73 + _t3223) + _hc3[0]*(_hc1[1]*(_hc0[5]*_t1037 + _t1134*_t3215 + _t3066 - _t314*_t3214 - _t314*_t818 + _t3224*_t66 + _t3226) + _hc1[5]*_t1037 + _t1135*_t3232 + _t1136*_t3215 + _t3065 + _t318*_t3233 - _t319*_t3214 - _t319*_t818 + _t3228*_t66 + _t3231*_t79 + _t3234) + 0.48e2*_hc4[1]*_hc7[0]*_t100*_t116*_t25*_t40*_t48*na + 0.24e2*_hc4[1]*_hc7[0]*_t100*_t25*_t375*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*na + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*nb + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t127*_t40*_t48*_t58*na*nb + 0.72e2*_hc4[1]*_hc7[0]*_t116*_t199*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t25*_t336*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48 + 0.288e3*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t95*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t116*_t25*_t390*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na + 0.8e1*_hc4[1]*_hc7[0]*_t1195*_t25*_t36*_t40*_t48*na*nb + 0.168e3*_hc4[1]*_hc7[0]*_t127*_t25*_t30*_t40*_t7*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t127*_t25*_t375*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t48*_t66*na + 0.24e2*_hc4[1]*_hc7[0]*_t127*_t25*_t40*_t95*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t199*_t36*_t40*_t48*_t66*na*nb + 0.168e3*_hc4[1]*_hc7[0]*_t25*_t30*_t36*_t40*_t7*na + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*na + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*nb + 0.96e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t66*_t95*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t36*_t40*_t95*na + 0.24e2*_hc4[1]*_hc7[0]*_t25*_t390*_t40*_t48*_t66*na*nb + 0.168e3*_hc4[1]*_hc7[0]*_t30*_t36*_t40*_t58*_t7*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t36*_t375*_t40*_t48*_t58*na*nb + 0.24e2*_hc4[1]*_hc7[0]*_t36*_t40*_t58*_t95*na*nb + 0.48e2*_hc4[1]*_t100*_t116*_t130*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t104*_t116*_t127*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t104*_t116*_t25*_t36*_t40*_t48*na + 0.24e2*_hc4[1]*_t104*_t25*_t36*_t375*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t116*_t127*_t130*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*na + 0.48e2*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*nb + 0.96e2*_hc4[1]*_t116*_t130*_t36*_t40*_t48*_t58*na*nb + 0.48e2*_hc4[1]*_t116*_t25*_t350*_t36*_t40*_t48*na*nb + 0.24e2*_hc4[1]*_t116*_t25*_t36*_t392*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t127*_t130*_t25*_t40*_t48*_t66*na*nb + 0.168e3*_hc4[1]*_t130*_t25*_t30*_t36*_t40*_t7*na*nb + 0.24e2*_hc4[1]*_t130*_t25*_t36*_t375*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t130*_t25*_t36*_t40*_t48*_t66*na + 0.24e2*_hc4[1]*_t130*_t25*_t36*_t40*_t95*na*nb + 0.24e2*_hc4[1]*_t25*_t36*_t392*_t40*_t48*_t66*na*nb - _hc4[1]*_t3247*_t3266 + 0.24e2*_hc4[2]*_hc7[0]*_t100*_t25*_t398*_t40*_t48*na*nb + 0.8e1*_hc4[2]*_hc7[0]*_t116*_t1225*_t25*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[2]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*_t66*na*nb + 0.168e3*_hc4[2]*_hc7[0]*_t116*_t25*_t30*_t36*_t40*_t7*na*nb + 0.8e1*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t375*_t40*_t48*na*nb + 0.48e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*_t66*na + 0.24e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t40*_t95*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t127*_t25*_t398*_t40*_t48*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*na + 0.24e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*nb + 0.48e2*_hc4[2]*_hc7[0]*_t36*_t398*_t40*_t48*_t58*na*nb + 0.24e2*_hc4[2]*_t1068*_t25*_t36*_t398*_t40*_t48*na*nb + 0.48e2*_hc4[2]*_t116*_t130*_t25*_t36*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[2]*_t25*_t36*_t398*_t40*_t48*_t963*na*nb + 0.8e1*_hc4[3]*_hc7[0]*_t1214*_t25*_t36*_t40*_t48*na*nb + 0.24e2*_hc4[3]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*_t961*na*nb + 0.4e1*_hc7[0]*_t100*_t26*_t41*_t797*na*nb + 0.72e2*_hc7[0]*_t100*_t28*_t41*_t58*na*nb + 0.12e2*_hc7[0]*_t1145*_t25*_t26*_t41*na + 0.12e2*_hc7[0]*_t1145*_t26*_t41*_t58*na*nb + 0.4e1*_hc7[0]*_t1209*_t25*_t26*_t41*nb + 0.4e1*_hc7[0]*_t1209*_t26*_t41*_t58*na*nb + 0.24e2*_hc7[0]*_t127*_t199*_t26*_t41*na + 0.144e3*_hc7[0]*_t127*_t25*_t28*_t41*na + 0.24e2*_hc7[0]*_t127*_t26*_t41*_t58 + 0.12e2*_hc7[0]*_t127*_t26*_t41*_t797*na*nb + 0.216e3*_hc7[0]*_t127*_t28*_t41*_t58*na*nb + 0.12e2*_hc7[0]*_t199*_t26*_t390*_t41*na*nb + 0.12e2*_hc7[0]*_t25*_t26*_t390*_t41 + 0.4e1*_hc7[0]*_t25*_t26*_t41*na*nb*(0.24e2*_t126*_t95 - _t2551*_t84 - _t2903 - _t2904 - _t2905 + _t2907 - _t2909) + 0.72e2*_hc7[0]*_t25*_t28*_t390*_t41*na*nb + 0.24e2*_hc7[0]*_t26*_t336*_t41*_t58*na + 0.12e2*_hc7[0]*_t26*_t36*_t41*_t797*na + 0.4e1*_hc7[0]*_t26*_t36*_t41*_t797*nb + 0.12e2*_hc7[0]*_t26*_t390*_t41*_t58*na + 0.12e2*_hc7[0]*_t26*_t390*_t41*_t58*nb + 0.216e3*_hc7[0]*_t28*_t36*_t41*_t58*na + 0.72e2*_hc7[0]*_t28*_t36*_t41*_t58*nb + 0.4e1*_t100*_t1210*_t25*_t26*_t41*na*nb + 0.24e2*_t100*_t130*_t26*_t41*_t58*na + 0.12e2*_t100*_t25*_t26*_t392*_t41*na + 0.12e2*_t100*_t26*_t392*_t41*_t58*na*nb + 0.4e1*_t104*_t1209*_t25*_t26*_t41*na*nb + 0.24e2*_t104*_t127*_t26*_t41*_t58*na + 0.12e2*_t104*_t25*_t26*_t390*_t41*na + 0.4e1*_t104*_t26*_t36*_t41*_t797*na*nb + 0.12e2*_t104*_t26*_t390*_t41*_t58*na*nb + 0.72e2*_t104*_t28*_t36*_t41*_t58*na*nb - _t1062*_t1187 - _t1074*_t1188 - _t1074*_t1192 - _t1074*_t3256 - _t1075*_t3259 - _t1075*_t392*_t954 - _t1076*_t1188 - _t1076*_t1192 - _t1076*_t3256 - _t110*_t3252*_t964 - _t1102*_t3247 - _t1102*_t3250 + 0.3e1*_t1128*_t124 + 0.3e1*_t1143*_t121 + 0.12e2*_t1145*_t130*_t25*_t26*_t41*na*nb + 0.12e2*_t1150*_t127*_t25*_t26*_t41*na*nb + 0.12e2*_t1150*_t25*_t26*_t36*_t41*na + 0.12e2*_t1150*_t26*_t36*_t41*_t58*na*nb - _t1150*_t2933 - _t1150*_t3257 - _t1151*_t2898 - _t1154*_t1209*_t25 - _t1154*_t2753 - _t1155*_t2923 - _t1156*_t2944 - _t1156*_t2946 - _t1156*_t2970 - _t1156*_t3036 - _t1157*_t775 - _t1157*_t944 - _t1159*_t775 - _t1161*_t2944 - _t1161*_t2946 - _t1162*_t775 - _t1162*_t944 - _t1164*_t1188 - _t1164*_t1192 - _t1164*_t2955 - _t1164*_t2997 - _t1164*_t2998 - _t1164*_t783 - _t1165*_t3192*_t775 - _t1165*_t3199*_t3247 - _t1169*_t775 - _t1171*_t775 - _t1172*_t1188 - _t1172*_t1192 - _t1172*_t1211 - _t1172*_t3256 - _t1173*_t1187 - _t1174*_t3247 - _t1180 - _t1182 - _t1184 - _t1185 - _t1186 - _t1188*_t3169 - _t1191*_t216 - _t1191*_t363 - _t1193 + _t1204*_t80 + _t1208*_t74 - _t1210*_t1482 - _t1210*_t1499 + 0.4e1*_t1210*_t25*_t26*_t36*_t41*nb + 0.4e1*_t1210*_t26*_t36*_t41*_t58*na*nb - _t1211*_t3169 - _t1213*_t355 - _t1214*_t2749*_t961 - _t1215*_t355 - _t1217*_t2957 - _t1217*_t2978 - _t1218*_t3119*_t770 - _t1218*_t392*_t944 - _t1219*_t3196 - _t1220*_t944 - _t1221*_t964 - _t1222*_t2950 - _t1222*_t2979 - _t1222*_t2984 - _t1224*_t3195 - _t1225*_t3028 - _t1225*_t3251 - _t1225*_t3267 - _t1225*_t3268 + 0.24e2*_t127*_t130*_t199*_t26*_t41*na*nb + 0.24e2*_t127*_t130*_t25*_t26*_t41 + 0.144e3*_t127*_t130*_t25*_t28*_t41*na*nb + 0.24e2*_t127*_t130*_t26*_t41*_t58*na + 0.24e2*_t127*_t130*_t26*_t41*_t58*nb + 0.24e2*_t127*_t25*_t26*_t350*_t41*na + 0.12e2*_t127*_t25*_t26*_t392*_t41*nb + 0.24e2*_t127*_t26*_t350*_t41*_t58*na*nb + 0.12e2*_t127*_t26*_t392*_t41*_t58*na*nb - _t128*_t1519*_t3247 + 0.24e2*_t130*_t199*_t26*_t36*_t41*na + 0.24e2*_t130*_t25*_t26*_t336*_t41*na + 0.12e2*_t130*_t25*_t26*_t390*_t41*nb + 0.144e3*_t130*_t25*_t28*_t36*_t41*na + 0.24e2*_t130*_t26*_t336*_t41*_t58*na*nb + 0.24e2*_t130*_t26*_t36*_t41*_t58 + 0.12e2*_t130*_t26*_t36*_t41*_t797*na*nb + 0.12e2*_t130*_t26*_t390*_t41*_t58*na*nb + 0.216e3*_t130*_t28*_t36*_t41*_t58*na*nb - _t133*_t3248 - _t1518*_t2953 + 0.12e2*_t199*_t26*_t36*_t392*_t41*na*nb - _t199*_t3264 - _t207*_t2941 - _t209*_t2941 - _t217*_t812 - 0.96e2*_t2303*_t356 + 0.12e2*_t25*_t26*_t336*_t392*_t41*na*nb + 0.12e2*_t25*_t26*_t350*_t390*_t41*na*nb + 0.12e2*_t25*_t26*_t36*_t392*_t41 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t3218 + _t1147*_t3222 + _t3221*_t347 + _t3237*_t73 + _t3238) + 0.72e2*_t25*_t28*_t36*_t392*_t41*na*nb - _t2552*_t3180*_t375 + 0.24e2*_t26*_t350*_t36*_t41*_t58*na + 0.12e2*_t26*_t36*_t392*_t41*_t58*na + 0.12e2*_t26*_t36*_t392*_t41*_t58*nb - _t2724*_t3121 - _t2726*_t2928 - _t2753*_t3035 - _t2755*_t3250 - _t2766*_t3261 - _t2789*_t396 - _t2897*_t2900 - _t2898*_t3243 - _t2899*_t394 - _t290*_t2996*_t393 - _t2924*_t398 - _t2926*_t363 - _t2928*_t3111 - _t2928*_t3241 - _t2929*_t2939 - _t2930*_t391 - _t2934*_t2939 - _t2936*_t3244 - _t2938*_t393 - _t2940*_t799 - _t2942*_t331 - _t2942*_t334 - _t2943*_t391 - _t2945*_t391 - _t2951*_t363 - _t2964*_t3118*_t770 - _t2966*_t3247 - _t2968*_t3252 - _t2979*_t3258 - _t2984*_t3125 - _t2984*_t3258 - _t2986*_t3261 - _t2991*_t3262 - _t2993*_t391 - _t2994*_t3263 - _t3004*_t338 - _t3005*_t3260 - _t3006*_t3179 - _t3009*_t364 - _t3022*_t3195 - _t3023*_t3185 - _t3025*_t3272 - _t3028*_t375 - _t3035*_t3149 - _t3035*_t3151 - _t3038 - _t3042*_t3165 - _t3042*_t392*_t784 - _t3046 - _t3047 - _t3048 - _t3049 - 0.96e2*_t3101 - _t3112*_t976 + 0.3e1*_t312*_t384 - _t3151*_t3254 - _t3183*_t3248 - _t3193*_t3273 - _t3198*_t375*_t775 - _t3203*_t3272 - _t3204 - _t3205*_t354 - _t3205*_t373 - _t3235*_t767 - _t3239*_t333 - _t3240 - _t3242*_t360*_t799 - _t3245 - _t3246 - _t3249*_t362 + 0.3e1*_t325*_t381 - _t3250*_t968 - _t3251*_t375 - _t3252*_t3253 - _t3255*_t338 - _t3255*_t340 - _t3259*_t784 - _t3261*_t338 - _t3261*_t340 - _t3265*_t975 - _t3267*_t375 - _t3268*_t375 - _t3269*_t3270 - _t3270*_t3271 - _t3273*_t777 - _t3274*_t365 - _t3274*_t777 - _t337*_t345*_t808 - _t392*_t957 - _t396*_t770 - _t397*_t812 - _t399*_t812 - _t800 - 0.288e3*_t802) + 0.24e2*_t100*_t130*_t25*_t26*_t41*na + 0.12e2*_t100*_t25*_t26*_t392*_t41*na*nb + 0.24e2*_t104*_t127*_t25*_t26*_t41*na + 0.12e2*_t104*_t25*_t26*_t390*_t41*na*nb - _t105*_t393*_t808 - _t1062*_t3044 - _t1071*_t3263 + 0.12e2*_t1150*_t25*_t26*_t36*_t41*na*nb - _t1151*_t976 - _t1156*_t3022 - _t1156*_t954 - _t1159*_t776 - _t1160*_t945 - _t1161*_t3022 - _t1161*_t954 - _t1164*_t2781 - _t1164*_t3020 - _t1166*_t3247 - _t1169*_t776 - _t1171*_t776 - _t1172*_t1224 - _t1173*_t975 - _t1174*_t3003 - _t1187*_t132*_t2957 - _t1187*_t366 - _t1187*_t367 - _t1187*_t370 + 0.6e1*_t121*_t325 - _t1211*_t216 - _t1226 + 0.6e1*_t124*_t312 + 0.24e2*_t127*_t130*_t25*_t26*_t41*nb + 0.48e2*_t127*_t130*_t26*_t41*_t58*na*nb + 0.24e2*_t127*_t25*_t26*_t350*_t41*na*nb + 0.36e2*_t130*_t199*_t26*_t36*_t41*na*nb + 0.24e2*_t130*_t25*_t26*_t336*_t41*na*nb + 0.24e2*_t130*_t25*_t26*_t36*_t41 + 0.216e3*_t130*_t25*_t28*_t36*_t41*na*nb + 0.48e2*_t130*_t26*_t36*_t41*_t58*na - _t133*_t3009 - _t133*_t770 + 0.24e2*_t25*_t26*_t350*_t36*_t41*na + 0.12e2*_t25*_t26*_t36*_t392*_t41*nb + 0.24e2*_t26*_t36*_t392*_t41*_t58*na*nb - _t2724*_t394 - _t2897*_t3039 - _t2966*_t3003 - _t2998*_t363 - _t3041*_t354 - _t3041*_t373 - _t3050 - _t3205*_t331 - _t3205*_t334 - _t3206*_t776 - _t3240*nb - _t3245*nb - _t3246*nb - _t3247*_t356 - _t3254*_t391 - _t3275*_t364 - _t3276*_t363 + 0.3e1*_t381*_t80 + 0.3e1*_t384*_t74 - _t393*_t957 - _t396*_t771 - _t397*_t944 - _t813;
  const double d4F_dnb4 = 0.4e1*_hc1[0]*_t1204 + 0.4e1*_hc3[0]*_t1208 + 0.192e3*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*na*nb + 0.192e3*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t48*na + 0.192e3*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*na*nb + 0.192e3*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*na*nb + 0.96e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*na*nb + 0.16e2*_hc7[0]*_t1209*_t25*_t26*_t41*na*nb + 0.48e2*_hc7[0]*_t127*_t199*_t26*_t41*na*nb + 0.288e3*_hc7[0]*_t127*_t25*_t28*_t41*na*nb + 0.96e2*_hc7[0]*_t127*_t26*_t41*_t58*na + 0.48e2*_hc7[0]*_t199*_t26*_t36*_t41*na + 0.48e2*_hc7[0]*_t25*_t26*_t390*_t41*na + 0.288e3*_hc7[0]*_t25*_t28*_t36*_t41*na + 0.48e2*_hc7[0]*_t26*_t390*_t41*_t58*na*nb + _t1*(_hc1[0]*(_hc3[5]*_t3282 + _t1124*_t3284 + _t120*_t3220 + _t309*_t3283 + _t3223) + _hc3[0]*(_hc1[1]*(_hc0[5]*_t3277 + _t1134*_t3279 + _t116*_t3224 + _t314*_t3278 + _t3226) + _hc1[5]*_t3277 + _t1136*_t3279 + _t116*_t3228 + _t1207*_t3232 + _t123*_t3231 + _t319*_t3278 + _t3233*_t383 + _t3234) + 0.192e3*_hc4[1]*_hc7[0]*_t116*_t127*_t25*_t40*_t48*na + 0.192e3*_hc4[1]*_hc7[0]*_t116*_t127*_t40*_t48*_t58*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t199*_t36*_t40*_t48*na*nb + 0.384e3*_hc4[1]*_hc7[0]*_t116*_t25*_t36*_t40*_t95*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t116*_t25*_t390*_t40*_t48*na*nb + 0.192e3*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t58*na + 0.32e2*_hc4[1]*_hc7[0]*_t1195*_t25*_t36*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t127*_t25*_t375*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_hc7[0]*_t25*_t36*_t375*_t40*_t48*na + 0.96e2*_hc4[1]*_hc7[0]*_t36*_t375*_t40*_t48*_t58*na*nb + 0.192e3*_hc4[1]*_t116*_t127*_t130*_t25*_t40*_t48*na*nb + 0.192e3*_hc4[1]*_t116*_t130*_t25*_t36*_t40*_t48*na + 0.192e3*_hc4[1]*_t116*_t130*_t36*_t40*_t48*_t58*na*nb + 0.96e2*_hc4[1]*_t116*_t25*_t36*_t392*_t40*_t48*na*nb + 0.96e2*_hc4[1]*_t130*_t25*_t36*_t375*_t40*_t48*na*nb + 0.32e2*_hc4[2]*_hc7[0]*_t116*_t1225*_t25*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[2]*_hc7[0]*_t116*_t25*_t36*_t375*_t40*_t48*na*nb + 0.96e2*_hc4[2]*_hc7[0]*_t127*_t25*_t398*_t40*_t48*na*nb + 0.96e2*_hc4[2]*_hc7[0]*_t25*_t36*_t398*_t40*_t48*na + 0.96e2*_hc4[2]*_hc7[0]*_t36*_t398*_t40*_t48*_t58*na*nb + 0.96e2*_hc4[2]*_t1068*_t25*_t36*_t398*_t40*_t48*na*nb + 0.32e2*_hc4[3]*_hc7[0]*_t1214*_t25*_t36*_t40*_t48*na*nb + 0.16e2*_hc7[0]*_t1209*_t25*_t26*_t41*na + 0.16e2*_hc7[0]*_t1209*_t26*_t41*_t58*na*nb + 0.48e2*_hc7[0]*_t127*_t199*_t26*_t41*na + 0.288e3*_hc7[0]*_t127*_t25*_t28*_t41*na + 0.16e2*_hc7[0]*_t127*_t26*_t41*_t797*na*nb + 0.288e3*_hc7[0]*_t127*_t28*_t41*_t58*na*nb + 0.24e2*_hc7[0]*_t199*_t26*_t390*_t41*na*nb + 0.4e1*_hc7[0]*_t25*_t26*_t41*na*nb*(_t2689 + _t2691 + _t2693 + _t2695 + _t2703 - 0.288e3*_t2906) + 0.144e3*_hc7[0]*_t25*_t28*_t390*_t41*na*nb + 0.16e2*_hc7[0]*_t26*_t36*_t41*_t797*na + 0.48e2*_hc7[0]*_t26*_t390*_t41*_t58*na + 0.288e3*_hc7[0]*_t28*_t36*_t41*_t58*na - _t105*_t1114*_t1210 - _t1062*_t3275 - _t1090*_t1225*_t375 - _t1090*(_t375 * _t375) - _t1091*(-_t2792 - _t920) - _t1113*_t3249 - _t1113*_t3294 - _t1114*_t3239 - _t1151*_t3205 - _t1156*_t3276 - _t1156*_t3286 - _t1157*_t3275 - (_t116 * _t116 * _t116 * _t116)*_t2749 - _t1161*_t3276 - _t1161*_t3286 - _t1162*_t3275 - _t1164*_t2776*_t391 - _t1174*_t1195*_t215 - _t1195*_t2752*_t2966 + 0.4e1*_t1204*_t124 + 0.4e1*_t1208*_t121 + 0.16e2*_t1209*_t130*_t25*_t26*_t41*na*nb - _t1209*_t147*_t1646*_t363 - _t1210*_t1218*_t2752 + 0.16e2*_t1210*_t127*_t25*_t26*_t41*na*nb + 0.16e2*_t1210*_t25*_t26*_t36*_t41*na + 0.16e2*_t1210*_t26*_t36*_t41*_t58*na*nb - _t1213*_t755 - _t1215*_t755 - _t1216*_t3275 - _t1218*_t3287 - _t1220*_t3275 - _t1223*_t3275 - _t1225*_t3293 + 0.48e2*_t127*_t130*_t199*_t26*_t41*na*nb + 0.288e3*_t127*_t130*_t25*_t28*_t41*na*nb + 0.96e2*_t127*_t130*_t26*_t41*_t58*na + 0.48e2*_t127*_t25*_t26*_t392*_t41*na + 0.48e2*_t127*_t26*_t392*_t41*_t58*na*nb - _t128*_t3289 - _t129*_t3275*_t3304 + 0.48e2*_t130*_t199*_t26*_t36*_t41*na + 0.48e2*_t130*_t25*_t26*_t390*_t41*na + 0.288e3*_t130*_t25*_t28*_t36*_t41*na + 0.16e2*_t130*_t26*_t36*_t41*_t797*na*nb + 0.48e2*_t130*_t26*_t390*_t41*_t58*na*nb + 0.288e3*_t130*_t28*_t36*_t41*_t58*na*nb - _t133*_t3291 - _t1591*_t2735*_t2772 - _t1766*_t3292 + 0.24e2*_t199*_t26*_t36*_t392*_t41*na*nb - _t200*_t3295 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t3282 + _t1147*_t3284 + _t120*_t3237 + _t3238 + _t3283*_t347) + 0.24e2*_t25*_t26*_t390*_t392*_t41*na*nb + 0.144e3*_t25*_t28*_t36*_t392*_t41*na*nb + 0.48e2*_t26*_t36*_t392*_t41*_t58*na - _t2680*_t3235 - _t2682*_t3121*na - _t2724*_t2929 - _t2724*_t2934 - _t2724*_t3112 - _t2724*_t3241 - _t2731*_t3235 - _t2733*_t331 - _t2733*_t334 - _t2748*_t3277 - _t2752*_t3193*_t3252 - _t2753*_t3167 - _t2766*_t3298 - _t2776*_t3151*_t363 - _t2776*_t3265 - _t2781*_t3303 - _t2781*_t3304 - _t2789*_t397 - _t2789*_t399 - _t2791*_t364 - _t2791*_t396 - _t2814 - _t3143*_t3298 - _t3145*_t3186 - _t3146*_t3262*_t975 - _t3183*_t3291 - _t3186*(_t2794 + _t2796*_t48) - _t3186*(_t2800*_t48 + _t38) - _t3194*_t3294 - _t3205*_t3243 - _t3205*_t798 - _t3235*_t3297 - _t3266*_t3300 - _t3269*_t3306 - _t3269*_t3307 - _t3269*_t3308 - _t3271*_t3306 - _t3271*_t3307 - _t3271*_t3308 - _t3285*_t354 - _t3285*_t373 - _t3285*_t394 - _t3287*_t3299 - _t3288*_t3305 - _t3288*_t363 - _t3290 - _t3293*_t375 - _t3295*_t391 - _t3301*_t3302 + 0.6e1*_t381*_t384 - 0.384e3*_t802) - _t1062*_t2776 - _t1151*_t2724 - _t1157*_t2776 - _t1160*_t1165*_t3275 - _t1162*_t2776 - _t1165*_t3300 + 0.12e2*_t121*_t384 + 0.16e2*_t1210*_t25*_t26*_t36*_t41*na*nb - _t1213*_t2752 - _t1215*_t2752 - _t1216*_t2776 - _t1218*_t3301 - _t1220*_t2776 - _t1223*_t2776 - _t1225*_t3311 + 0.12e2*_t124*_t381 + 0.96e2*_t127*_t130*_t25*_t26*_t41*na + 0.96e2*_t127*_t130*_t26*_t41*_t58*na*nb + 0.48e2*_t127*_t25*_t26*_t392*_t41*na*nb - _t128*_t2785*_t363 - _t129*_t3289 + 0.48e2*_t130*_t199*_t26*_t36*_t41*na*nb + 0.48e2*_t130*_t25*_t26*_t390*_t41*na*nb + 0.288e3*_t130*_t25*_t28*_t36*_t41*na*nb + 0.96e2*_t130*_t26*_t36*_t41*_t58*na - _t133*_t2791 - _t1518*_t3288 - _t186*_t3285 + 0.48e2*_t25*_t26*_t36*_t392*_t41*na + 0.48e2*_t26*_t36*_t392*_t41*_t58*na*nb - _t2785*_t364 - _t2785*_t396 - _t2816 - _t3275*_t397 - _t3275*_t399 - _t3285*_t331 - _t3285*_t334 - _t3290*nb - _t3309*_t393 - _t3310*_t354 - _t3310*_t373 - _t3310*_t394 - _t3311*_t375;
  const double d4F_dna3_dgaa = _t3486;
  const double d4F_dna3_dgab = _t1*(_hc11[1]*_hc1[1]*_t10*_t135*_t853 + _hc1[0]*(_t1387*_t817 + _t1390*_t930 + _t223*_t3506 + 0.2e1*_t3502 + _t3508 - _t482*_t847 + _t495*_t840 + _t497*_t852 - _t57*(_t1385*_t241 + _t3498*_t73 + _t3505 - _t482*_t843 + _t497*_t846 - _t57*(_t3496*_t73 - _t3504)) + _t73*(_t1382*_t241 - _t3498*_t57 + _t3501 - _t482*_t846 + _t497*_t850 + _t73*(_t3488*_t73 - _t3492))) + _hc3[0]*(_hc1[1]*(_t1408*_t856 - _t1409*_t898 + _t1412*_t855 + _t3344*_t900 + _t3346 + _t3520 - _t53*(-_t1409*_t897 + _t3347 + _t3513*_t66 + _t3517 - _t53*(_hc11[29]*_t10*_t135*_t66 - _t3516)) + _t66*(-_t1409*_t888 + _t3339 - _t3513*_t53 + _t3515 + _t66*(_hc11[13]*_t10*_t135*_t66 - _t3511))) + _t1399*_t855 + _t1401*_t856 + _t1404*_t857 + _t1414*_t2893 + _t3336 + _t3337 + _t3509 + _t505*_t883 - _t53*(_hc1[16]*_t1414 + _t3356 + _t3369 + _t3522 + _t3525*_t66 + _t3528*_t79 + _t505*_t866 - _t53*(_hc1[26]*_t505 + _t3358 + _t3359 + _t3523)) + _t66*(_hc1[6]*_t1414 + _t3371 + _t3380 - _t3525*_t53 + _t3529 + _t3533*_t79 + _t505*_t874 + _t66*(_hc1[10]*_t505 + _t3373 + _t3374 + _t3530)) + _t79*(_t3382 + _t3387 - _t3528*_t53 + _t3533*_t66 + _t3534 + _t3537 + _t505*_t881 + _t79*(_t3384 + _t3385 + _t3535 + _t3536))) + 0.8e1*_hc4[1]*_hc5[1]*_hc7[0]*_t100*_t135*_t20*_t21*_t40*_t425*_t66*na*nb + 0.4e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t228*_t36*_t40*_t425*na*nb + 0.8e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t40*_t425*_t66*nb + 0.8e1*_hc4[1]*_hc5[1]*_t104*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t483*_t66*na*nb + 0.48e2*_hc4[1]*_t100*_t166*_t25*_t40*_t48*_t66*na*nb + 0.24e2*_hc4[1]*_t166*_t228*_t25*_t36*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t166*_t25*_t36*_t40*_t48*_t66*nb + 0.48e2*_hc4[1]*_t166*_t36*_t40*_t48*_t58*_t66*na*nb + 0.48e2*_hc4[1]*_t25*_t36*_t40*_t48*_t515*_t66*na*nb + 0.4e1*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t295*_t36*_t40*_t425*na*nb + 0.24e2*_hc4[2]*_t166*_t25*_t295*_t36*_t40*_t48*na*nb + 0.12e2*_hc5[1]*_hc7[0]*_t100*_t1247*_t135*_t20*_t21*_t41*na*nb + 0.12e2*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*nb + 0.2e1*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t279*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t41*_t928*na*nb + 0.4e1*_hc5[1]*_t100*_t104*_t135*_t150*_t20*_t21*_t41*nb + 0.2e1*_hc5[1]*_t100*_t135*_t150*_t20*_t21*_t288*_t41*na*nb + 0.12e2*_hc5[1]*_t104*_t1247*_t135*_t20*_t21*_t36*_t41*na*nb + 0.2e1*_hc5[1]*_t104*_t135*_t150*_t20*_t21*_t279*_t41*na*nb + 0.2e1*_hc5[1]*_t135*_t150*_t20*_t21*_t288*_t36*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t36*_t41*_t943*na*nb + 0.12e2*_hc7[0]*_t100*_t1357*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t100*_t26*_t41*_t483*nb + 0.12e2*_hc7[0]*_t1357*_t26*_t36*_t41*nb + 0.12e2*_hc7[0]*_t26*_t279*_t41*_t483*na*nb + 0.24e2*_t100*_t104*_t26*_t41*_t483*na*nb + 0.12e2*_t100*_t1430*_t25*_t26*_t41*na*nb + 0.12e2*_t100*_t166*_t199*_t26*_t41*na*nb + 0.72e2*_t100*_t166*_t25*_t28*_t41*na*nb + 0.24e2*_t100*_t166*_t26*_t41*_t58*nb + 0.24e2*_t100*_t25*_t26*_t41*_t515*nb + 0.24e2*_t100*_t26*_t41*_t515*_t58*na*nb - _t100*_t352*_t3575 - _t101*_t3538 + 0.12e2*_t104*_t1357*_t26*_t36*_t41*na*nb + 0.24e2*_t104*_t26*_t36*_t41*_t483*nb - _t1332*_t3574 - _t1346*_t2899 - _t1360*_t3439 - _t1360*_t3442*_t786 - _t1366*_t2938 - _t1366*_t3426 - _t1367*_t3412 - _t1370*_t2975 - _t1370*_t3036 - _t1370*_t783 - _t1374*_t172 - _t1376*_t172*_t213 + 0.3e1*_t1393*_t80 + 0.3e1*_t1415*_t74 + 0.12e2*_t1430*_t25*_t26*_t36*_t41*nb + 0.12e2*_t1430*_t26*_t36*_t41*_t58*na*nb - _t1430*_t2933 - _t1430*_t2976 - _t1432*_t3013 - _t1432*_t3015 - _t1432*_t951 - _t1553*_t3413 + _t163*_t911 + 0.12e2*_t166*_t199*_t26*_t36*_t41*nb + 0.12e2*_t166*_t25*_t26*_t279*_t41*nb + 0.4e1*_t166*_t25*_t26*_t41*_t928*na*nb + 0.72e2*_t166*_t25*_t28*_t36*_t41*nb + 0.12e2*_t166*_t26*_t279*_t41*_t58*na*nb + 0.12e2*_t199*_t26*_t36*_t41*_t515*na*nb - _t216*_t3446*_t83 + 0.3e1*_t242*_t506 + 0.12e2*_t25*_t26*_t279*_t41*_t515*na*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_t1425*_t817 + _t1428*_t930 + _t283*_t3506 + 0.2e1*_t3554 + _t3559 - _t482*_t937 + _t497*_t942 + _t511*_t840 - _t57*(_t1423*_t241 + _t3550*_t73 + _t3557 - _t482*_t933 + _t497*_t936 - _t57*(_t3548*_t73 - _t3556)) + _t73*(_t1419*_t241 - _t3550*_t57 + _t3553 - _t482*_t936 + _t497*_t940 + _t73*(_t3540*_t73 - _t3544))) + 0.72e2*_t25*_t28*_t36*_t41*_t515*na*nb + 0.12e2*_t26*_t288*_t36*_t41*_t483*na*nb + 0.24e2*_t26*_t36*_t41*_t515*_t58*nb + 0.3e1*_t263*_t500 - _t2730*_t3445*_t784 - _t2750*_t523 - _t2757*_t523 - _t2782*_t3578 - _t2784*_t3578 - _t280*_t3560 - _t2802*_t3581 - _t2805*_t3581 - _t293*_t3561 - _t2935*_t484 - _t296*_t3561 - _t2965*_t3564 - _t2979*_t3567 - _t2979*_t3568 - _t2984*_t3567 - _t2984*_t3568 - _t3020*_t3572 - _t3254*_t3565 - _t3390*_t515 - _t3414*_t486 - _t3416*_t484 - _t3418*_t515 - _t3431*_t3570 - _t3433*_t3571 - _t3436*_t515 - _t3442*_t3481 - _t3445*_t955 - _t3445*_t959 - _t3538*_t59 - _t3562 - _t3563 - _t3566*_t955 - _t3566*_t959 - _t3573*_t785 - _t3576*_t785 - _t3577*_t955 - _t3577*_t959 - _t3579*_t3580 - _t3584 - _t518*_t812) - _t105*_t1366*_t808 - _t1331*_t3575 + _t1332*_t1511*_t83 + _t1338*_t3588 + _t1346*_t771 + _t1366*_t3473*na + _t1366*_t3475*na - _t1371*_t172 + 0.3e1*_t138*_t242 + 0.3e1*_t1394 + 0.3e1*_t1416 + 0.3e1*_t1417 + _t1430*_t3471*na - _t166*_t3390 - _t216*_t3573 + _t280*_t3586 - _t293*_t3587 - _t296*_t3587 + _t3421*_t466 + _t3422*_t470 + _t3438*_t3445 + _t3442*_t3479 + _t3466*_t506 + _t3467*_t500 + _t3468*_t515 + _t3472*_t483*na + _t3474*_t484*na - _t3476*_t515 - _t3481*_t3589 - _t3481*_t470 - _t352*_t3588 - _t3538*_t360 - _t3562*na - _t3563*na - _t3576*_t786 - _t3578*_t955 - _t3578*_t959 + _t3592 + _t486*_t772 + _t486*_t782*na + _t486*_t947 - _t518*_t771 + _t518*_t976;
  const double d4F_dna3_dgbb = _t3486;
  const double d4F_dna2_dnb_dgaa = _t3700;
  const double d4F_dna2_dnb_dgab = _t1*(_hc11[1]*_hc1[1]*_t10*_t135*_t996 + _hc1[0]*(_t1387*_t308 + _t1390*_t197 + _t1530*_t241 + _t1531*_t197 + _t3329 + _t3502 + _t3508 + _t3701 + _t3702 - _t482*_t991 + _t495*_t986 + _t497*_t995 - _t57*(_t1385*_t308 + _t3704*_t73 + _t3706) + _t73*(_t1382*_t308 + _t3703*_t73 + _t3705)) + _hc3[0]*(_hc1[1]*(-_t1025*_t1409 + _t1408*_t227 + _t1412*_t194 + _t1535*_t228 + _t1536*_t194 + _t3345 + _t3520 + _t3606 + _t3707 - _t53*(0.2e1*_t3607 + _t3709*_t66 + _t3711) + _t66*(0.2e1*_t3602 + _t3708*_t66 + _t3710)) + _t1015*_t505 + _t1399*_t194 + _t1401*_t227 + _t1404*_t318 + _t1414*_t322 + _t1538*_t252 + _t1539*_t228 + _t1541*_t262 + _t1542*_t194 + _t3509 + _t3598 + _t3599 - _t53*(_hc1[16]*_t1538 + _t1000*_t505 + 0.2e1*_t3617 + _t3618 + _t3712*_t66 + _t3714*_t79 + _t3715) + _t66*(_hc1[6]*_t1538 + _t1007*_t505 + 0.2e1*_t3629 + _t3630 + _t3716*_t66 + _t3718*_t79 + _t3719) + _t79*(_t1013*_t505 + 0.2e1*_t3637 + _t3638 + _t3718*_t66 + _t3720 + _t3722*_t79 + _t3723)) + (0.8e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t100*_t135*_t20*_t21*_t40*_t425*_t66*na*nb + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t228*_t36*_t40*_t425*na*nb + (0.16e2 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t3673*_t40*_t7*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t40*_t425*_t66*nb + (0.8e1 / 0.3e1)*_hc4[1]*_hc5[1]*_t104*_t135*_t20*_t21*_t36*_t40*_t425*_t66*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t483*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t483*_t66*na*nb + 0.16e2*_hc4[1]*_t100*_t166*_t25*_t40*_t48*_t66*na*nb + 0.16e2*_hc4[1]*_t116*_t166*_t36*_t40*_t48*_t58*na*nb + 0.8e1*_hc4[1]*_t166*_t228*_t25*_t36*_t40*_t48*na*nb + 0.32e2*_hc4[1]*_t166*_t25*_t30*_t36*_t40*_t7*na*nb + 0.16e2*_hc4[1]*_t166*_t25*_t36*_t40*_t48*_t66*nb + 0.32e2*_hc4[1]*_t166*_t36*_t40*_t48*_t58*_t66*na*nb + 0.16e2*_hc4[1]*_t25*_t36*_t40*_t48*_t515*_t66*na*nb + (0.4e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t295*_t36*_t40*_t425*na*nb + 0.8e1*_hc4[2]*_t166*_t25*_t295*_t36*_t40*_t48*na*nb + 0.8e1*_hc5[1]*_hc7[0]*_t100*_t1247*_t135*_t20*_t21*_t41*na*nb + (0.4e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t100*_t135*_t150*_t20*_t21*_t41 + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t1041*_t135*_t150*_t20*_t21*_t41*na*nb + 0.8e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*nb + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t279*_t41*na + (0.4e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t336*_t41*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t100*_t104*_t135*_t150*_t20*_t21*_t41*na + (0.4e1 / 0.3e1)*_hc5[1]*_t100*_t130*_t135*_t150*_t20*_t21*_t41*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t100*_t135*_t150*_t20*_t21*_t350*_t41*na*nb + 0.8e1*_hc5[1]*_t104*_t1247*_t135*_t20*_t21*_t36*_t41*na*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t104*_t127*_t135*_t150*_t20*_t21*_t41*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t104*_t135*_t150*_t20*_t21*_t336*_t41*na*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t104*_t135*_t150*_t20*_t21*_t36*_t41 + (0.2e1 / 0.3e1)*_hc5[1]*_t1051*_t135*_t150*_t20*_t21*_t36*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t127*_t135*_t150*_t20*_t21*_t288*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t130*_t135*_t150*_t20*_t21*_t279*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t288*_t36*_t41*na + (0.4e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t350*_t36*_t41*nb + 0.8e1*_hc7[0]*_t100*_t1357*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t100*_t26*_t41*_t483*nb + 0.4e1*_hc7[0]*_t127*_t1357*_t26*_t41*na*nb + 0.4e1*_hc7[0]*_t1357*_t26*_t36*_t41*na + 0.8e1*_hc7[0]*_t1357*_t26*_t36*_t41*nb + 0.4e1*_hc7[0]*_t26*_t279*_t41*_t483*na*nb + 0.8e1*_t100*_t104*_t26*_t41*_t483*na*nb + 0.8e1*_t100*_t1558*_t25*_t26*_t41*na*nb + 0.8e1*_t100*_t166*_t199*_t26*_t41*na*nb + 0.8e1*_t100*_t166*_t25*_t26*_t41 + 0.48e2*_t100*_t166*_t25*_t28*_t41*na*nb + 0.8e1*_t100*_t166*_t26*_t41*_t58*nb + 0.8e1*_t100*_t25*_t26*_t41*_t515*na + 0.8e1*_t100*_t25*_t26*_t41*_t551*nb + 0.8e1*_t100*_t26*_t41*_t515*_t58*na*nb - _t101*_t3735 + _t1030*_t163 - _t1031*_t1364 - _t1033*_t1346 - _t1033*_t1348 + 0.8e1*_t104*_t1357*_t26*_t36*_t41*na*nb + 0.8e1*_t104*_t26*_t36*_t41*_t483*nb + 0.4e1*_t1041*_t166*_t25*_t26*_t41*na*nb - _t1060*_t3565 - _t1072*_t1370 - _t1073*_t1370 - _t1074*_t3751 - _t1074*_t722 - _t1076*_t3751 - _t1076*_t722 - _t1086*_t553 - _t1089*_t518 - _t1114*_t3732 - _t113*_t3730 - _t1172*_t3751 - _t1172*_t722 + _t121*_t1415 + _t124*_t1393 - _t1262*_t1333 - _t1263*_t1435 + 0.4e1*_t127*_t1430*_t25*_t26*_t41*na*nb + 0.4e1*_t127*_t166*_t199*_t26*_t41*na*nb + 0.24e2*_t127*_t166*_t25*_t28*_t41*na*nb + 0.8e1*_t127*_t25*_t26*_t41*_t515*nb + 0.4e1*_t130*_t1357*_t26*_t36*_t41*na*nb - _t1331*_t1596 - _t1337*_t3744 - _t1338*_t2065 - _t1347 - _t1349 - _t1366*_t1747 - _t1366*_t1750 - _t1366*_t1754 - _t1366*_t1756 - _t1366*_t558 - _t1367*_t3646 - _t1369*_t785 - _t1370*_t3663 - _t1370*_t560 - _t1370*_t614 - _t1378 - _t1430*_t1482 - _t1430*_t2054 + 0.4e1*_t1430*_t25*_t26*_t36*_t41*na + 0.4e1*_t1430*_t26*_t36*_t41*_t58*na*nb - _t1431*_t1722 - _t1431*_t3667 - _t1432*_t2987 - _t1432*_t2992 - _t1433*_t3675 - _t1436*_t1518 - _t1436*_t3745 - _t1437*_t3021 - _t1501*_t3737 - _t1501*_t3738 - _t1518*_t3749 + 0.2e1*_t1533*_t80 + 0.2e1*_t1544*_t74 + 0.8e1*_t1558*_t25*_t26*_t36*_t41*nb - _t1558*_t3159 - _t1561*_t580 - _t166*_t1726 + 0.4e1*_t166*_t199*_t26*_t36*_t41*na + 0.8e1*_t166*_t199*_t26*_t36*_t41*nb + 0.4e1*_t166*_t25*_t26*_t279*_t41*na + 0.8e1*_t166*_t25*_t26*_t336*_t41*nb + 0.24e2*_t166*_t25*_t28*_t36*_t41*na + 0.48e2*_t166*_t25*_t28*_t36*_t41*nb + 0.4e1*_t166*_t26*_t279*_t41*_t58*na*nb - _t1751*_t3741 + 0.8e1*_t199*_t26*_t36*_t41*_t515*na*nb + 0.4e1*_t199*_t26*_t36*_t41*_t551*na*nb - _t200*_t3736 - _t2065*_t3676 - _t216*_t689 + _t242*_t547 + 0.4e1*_t25*_t26*_t279*_t41*_t551*na*nb + 0.8e1*_t25*_t26*_t336*_t41*_t515*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t515 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(-_t1046*_t482 + _t1050*_t497 + _t1425*_t308 + _t1428*_t197 + _t1555*_t241 + _t1556*_t197 + _t3408 + _t3554 + _t3559 + _t3724 + _t3725 + _t511*_t986 - _t57*(_t1423*_t308 + _t3727*_t73 + _t3729) + _t73*(_t1419*_t308 + _t3726*_t73 + _t3728)) + 0.48e2*_t25*_t28*_t36*_t41*_t515*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t551*na*nb + 0.4e1*_t26*_t288*_t36*_t41*_t483*na*nb + 0.8e1*_t26*_t36*_t41*_t515*_t58*nb + _t263*_t544 - _t280*_t3736 - _t289*_t3740 - _t289*_t3743 - _t293*_t3734 - _t296*_t3734 - _t2977*_t714 - _t2987*_t3753 - _t2992*_t3753 - _t2999*_t729 - _t3011*_t3564 + 0.2e1*_t312*_t506 - _t3120*_t484 - _t3124*_t484 - _t3139*_t484 - _t3142*_t484 - _t3147*_t3739 - _t3150*_t3565 - _t3153*_t483 - _t3162*_t523 - _t3164*_t523 + 0.2e1*_t325*_t500 - _t3572*_t395 - _t359*_t3737 - _t359*_t3738 - _t3645*_t486 - _t3647*_t484 - _t3648*_t486 - _t3651*_t486 - _t3657*_t551 - _t3665*_t3742 - _t3670*_t3746 - _t3674*_t521 - _t3679*_t3752 - _t3681*_t3752 - _t3684*_t3754 - _t3731*_t585 - _t3733*_t585 - _t3747*_t3748 - _t3750*_t955 - _t3750*_t959 - _t3755 - _t3757 - _t515*_t604 - _t515*_t615 - _t551*_t582 - _t689*_t786 - _t714*_t955 - _t714*_t959) - _t1033*_t1359 - _t1033*_t360*_t486 - _t105*_t3733 + _t1112*_t486 - _t1113*_t1370 + _t1114*_t518 + _t1265*_t3760 - _t1337*_t3760 + _t1346*_t742 - 0.16e2 / 0.3e1*_t1375 + _t1438 + _t1599 + _t1668*_t1908 - _t216*_t3758 + _t2752*_t3732 + _t3171*_t486 + _t3697*_t484 - _t3759*nb + _t3762;
  const double d4F_dna2_dnb_dgbb = _t3700;
  const double d4F_dna_dnb2_dgaa = _t3817;
  const double d4F_dna_dnb2_dgab = _t1*(_hc11[1]*_hc1[1]*_t10*_t1128*_t135 + _hc1[0]*(_t1122*_t495 + _t1125*_t1530 + _t3818*_t73 + _t3819) + _hc3[0]*(_hc1[1]*((0.56e2 / 0.9e1)*_t135*_t150*_t315 - 0.2e1*_t1451 + 0.4e1*_t1535*_t48*_t7 + (0.4e1 / 0.9e1)*_t1536*_t2*_t3*_t54 - _t3518 - _t3519 - 0.6e1*_t3766 - _t3820 - _t3821 + _t3822*_t66) + _t1139*_t505 + _t1140*_t1538 + _t1539*_t966 + _t1541*_t3083 - 0.2e1*_t3779 + _t3780 - 0.6e1*_t3781 + _t3823*_t66 + _t3825*_t79 + _t3826) + (0.8e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t127*_t135*_t20*_t21*_t40*_t425*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*na + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t1522*_t20*_t21*_t36*_t40*na*nb + (0.28e2 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t3673*_t40*_t7*na*nb + (0.4e1 / 0.3e1)*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t375*_t40*_t425*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_hc5[1]*_t116*_t130*_t135*_t20*_t21*_t36*_t40*_t425*na*nb + 0.32e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t483*na*nb + 0.16e2*_hc4[1]*_hc7[0]*_t36*_t40*_t48*_t483*_t66*na*nb + 0.16e2*_hc4[1]*_t116*_t127*_t166*_t25*_t40*_t48*na*nb + 0.16e2*_hc4[1]*_t116*_t166*_t25*_t36*_t40*_t48*na + 0.32e2*_hc4[1]*_t116*_t166*_t36*_t40*_t48*_t58*na*nb + 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t551*na*nb + 0.56e2*_hc4[1]*_t166*_t25*_t30*_t36*_t40*_t7*na*nb + 0.8e1*_hc4[1]*_t166*_t25*_t36*_t375*_t40*_t48*na*nb + 0.8e1*_hc4[1]*_t166*_t25*_t36*_t40*_t95*na*nb + 0.16e2*_hc4[1]*_t166*_t36*_t40*_t48*_t58*_t66*na*nb + (0.4e1 / 0.3e1)*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t398*_t40*_t425*na*nb + 0.8e1*_hc4[2]*_t166*_t25*_t36*_t398*_t40*_t48*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t1145*_t135*_t150*_t20*_t21*_t41*na*nb + 0.8e1*_hc5[1]*_hc7[0]*_t1247*_t127*_t135*_t20*_t21*_t41*na*nb + 0.8e1*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*na + (0.4e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t127*_t135*_t150*_t20*_t21*_t41 + (0.4e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t336*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t390*_t41*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t100*_t130*_t135*_t150*_t20*_t21*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_t100*_t135*_t150*_t20*_t21*_t392*_t41*na*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t104*_t127*_t135*_t150*_t20*_t21*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_t104*_t135*_t150*_t20*_t21*_t390*_t41*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_t1150*_t135*_t150*_t20*_t21*_t36*_t41*na*nb + 0.8e1*_hc5[1]*_t1247*_t130*_t135*_t20*_t21*_t36*_t41*na*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t127*_t130*_t135*_t150*_t20*_t21*_t41*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t127*_t135*_t150*_t20*_t21*_t350*_t41*na*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t130*_t135*_t150*_t20*_t21*_t336*_t41*na*nb + (0.4e1 / 0.3e1)*_hc5[1]*_t130*_t135*_t150*_t20*_t21*_t36*_t41 + (0.4e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t350*_t36*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_t135*_t150*_t20*_t21*_t36*_t392*_t41*nb + 0.4e1*_hc7[0]*_t100*_t1357*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t127*_t1357*_t26*_t41*na*nb + 0.8e1*_hc7[0]*_t127*_t26*_t41*_t483*na + 0.8e1*_hc7[0]*_t1357*_t26*_t36*_t41*na + 0.4e1*_hc7[0]*_t1357*_t26*_t36*_t41*nb + 0.4e1*_hc7[0]*_t26*_t390*_t41*_t483*na*nb + 0.4e1*_t100*_t1607*_t25*_t26*_t41*na*nb + 0.4e1*_t100*_t166*_t199*_t26*_t41*na*nb + 0.24e2*_t100*_t166*_t25*_t28*_t41*na*nb + 0.8e1*_t100*_t25*_t26*_t41*_t551*na - _t101*_t3832 - _t1031*_t1346 - _t1031*_t1348 + 0.4e1*_t104*_t1357*_t26*_t36*_t41*na*nb - _t1072*_t1561 - _t1074*_t3839 - _t1074*_t729 - _t1076*_t3839 - _t1076*_t729 - _t1077*_t3835 - _t1086*_t518 - _t1089*_t553 - _t1101*_t1561 - _t1114*_t3829 - _t1114*_t3830 + _t1143*_t163 - _t1144*_t1346 - _t1144*_t1348 + 0.4e1*_t1145*_t166*_t25*_t26*_t41*na*nb - _t1152*_t484 - _t1154*_t3565 - _t1155*_t3831 - _t1156*_t3677 - _t1156*_t707 - _t1160*_t3831 - _t1161*_t3677 - _t1161*_t707 - _t1164*_t1369 - _t1164*_t3751 - _t1167*_t3564 - _t1172*_t3839 - _t1172*_t729 + 0.2e1*_t121*_t1544 + 0.2e1*_t124*_t1533 - _t1262*_t3805 - _t1263*_t3836 + 0.8e1*_t127*_t130*_t26*_t41*_t483*na*nb + 0.8e1*_t127*_t1558*_t25*_t26*_t41*na*nb + 0.8e1*_t127*_t166*_t199*_t26*_t41*na*nb + 0.8e1*_t127*_t166*_t25*_t26*_t41 + 0.48e2*_t127*_t166*_t25*_t28*_t41*na*nb + 0.8e1*_t127*_t166*_t26*_t41*_t58*na + 0.8e1*_t127*_t25*_t26*_t41*_t515*na + 0.8e1*_t127*_t25*_t26*_t41*_t551*nb + 0.8e1*_t127*_t26*_t41*_t551*_t58*na*nb + 0.8e1*_t130*_t1357*_t26*_t36*_t41*na*nb + 0.8e1*_t130*_t26*_t36*_t41*_t483*na - _t132*_t3730 - _t1366*_t3115 - _t1366*_t3141 - _t1370*_t622 - _t1377*_t1587 - _t1431*_t3804 - _t1432*_t3187 - _t1432*_t3192 - _t1433*_t3810 - _t1436*_t3837 - _t1437*_t3195 - _t1482*_t1607 - _t1499*_t1607 - _t1501*_t3834 - _t1518*_t2065 - _t1518*_t36*_t3747 - _t1554*_t3689 - _t1558*_t1586 + 0.8e1*_t1558*_t25*_t26*_t36*_t41*na - _t1561*_t3663 - _t1561*_t614 - _t1595 - _t1596*_t3802 - _t1596*_t3807 + _t1600*_t80 + _t1603*_t74 + 0.4e1*_t1607*_t25*_t26*_t36*_t41*nb + 0.4e1*_t1607*_t26*_t36*_t41*_t58*na*nb - _t166*_t1756 + 0.8e1*_t166*_t199*_t26*_t36*_t41*na + 0.4e1*_t166*_t199*_t26*_t36*_t41*nb + 0.8e1*_t166*_t25*_t26*_t336*_t41*na + 0.4e1*_t166*_t25*_t26*_t390*_t41*nb + 0.48e2*_t166*_t25*_t28*_t36*_t41*na + 0.24e2*_t166*_t25*_t28*_t36*_t41*nb + 0.4e1*_t166*_t26*_t390*_t41*_t58*na*nb - _t188*_t3756 + 0.4e1*_t199*_t26*_t36*_t41*_t515*na*nb + 0.8e1*_t199*_t26*_t36*_t41*_t551*na*nb - _t200*_t3833 - _t2065*_t3745 - _t216*_t3838 - _t218*_t3732 + 0.8e1*_t25*_t26*_t336*_t41*_t551*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t551 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_t1122*_t511 + _t1125*_t1555 + _t3827*_t73 + _t3828) + 0.4e1*_t25*_t26*_t390*_t41*_t515*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t515*na*nb + 0.48e2*_t25*_t28*_t36*_t41*_t551*na*nb + 0.4e1*_t26*_t36*_t392*_t41*_t483*na*nb + 0.8e1*_t26*_t36*_t41*_t551*_t58*na - _t289*_t3835 - _t3113*_t484 + 0.2e1*_t312*_t547 - _t3140*_t484 - _t3144*_t484 - _t3148*_t3570 - _t3154*_t3565 - _t3156*_t483 - _t3158*_t714 - _t3161*_t515 - _t3163*_t523 - _t3165*_t523 - _t3169*_t729 - _t3192*_t3753 + 0.2e1*_t325*_t544 - _t3305*_t689 - _t3581*_t3813 - _t362*_t3834 - _t363*_t689 - _t3660*_t551 - _t3686 - _t3742*_t3797 - _t3742*_t3798 - _t3742*_t3800 - _t3743*_t395 - _t3746*_t3809 - _t3752*_t3811 - _t3752*_t3812 - _t3754*_t3814 - _t3757 - _t3787*_t486 - _t3788*_t486 - _t3790*_t484 - _t3792*_t551 - _t3801*_t551 - _t3803*_t551 + _t381*_t506 - _t3832*_t59 - _t3833*_t391 + _t384*_t500 - _t515*_t624 - _t551*_t604 - _t551*_t615) + _t1113*_t1554 - _t1113*_t1561 - _t1114*_t3756 - _t1114*_t3840 + _t1114*_t553 - _t1144*_t1359 + _t1346*_t755 + _t1380 - 0.16e2 / 0.3e1*_t147*_t3841 - _t1516*_t3760 + _t1563*_t3760 + _t1609 + _t1668*_t486 + _t2752*_t3829 + _t2752*_t3830 - _t363*_t3758 - _t3759*na + _t3762 + _t3816*_t484;
  const double d4F_dna_dnb2_dgbb = _t3817;
  const double d4F_dnb3_dgaa = _t3872;
  const double d4F_dnb3_dgab = _t1*(_hc11[1]*_hc1[1]*_t10*_t1204*_t135 + _hc1[0]*(_t120*_t3818 + _t1202*_t495 + _t1203*_t1530 + _t3819) + _hc3[0]*(_hc1[1]*(_t116*_t3822 + _t1205*_t1535 + _t1536*_t855 + _t3520 + _t3605*_t900 - _t3820 - _t3821 + _t3842) + _t1139*_t546 + _t1140*_t1602 + _t116*_t3823 + _t1205*_t1539 + _t123*_t3825 + _t1541*_t3227 + _t3826 + _t3843 + _t3844) + 0.8e1*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t127*_t135*_t20*_t21*_t40*_t425*na*nb + 0.8e1*_hc4[1]*_hc5[1]*_hc7[0]*_t116*_t135*_t20*_t21*_t36*_t40*_t425*na + 0.4e1*_hc4[1]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t375*_t40*_t425*na*nb + 0.8e1*_hc4[1]*_hc5[1]*_t116*_t130*_t135*_t20*_t21*_t36*_t40*_t425*na*nb + 0.48e2*_hc4[1]*_hc7[0]*_t116*_t36*_t40*_t48*_t483*na*nb + 0.48e2*_hc4[1]*_t116*_t127*_t166*_t25*_t40*_t48*na*nb + 0.48e2*_hc4[1]*_t116*_t166*_t25*_t36*_t40*_t48*na + 0.48e2*_hc4[1]*_t116*_t166*_t36*_t40*_t48*_t58*na*nb + 0.48e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t551*na*nb + 0.24e2*_hc4[1]*_t166*_t25*_t36*_t375*_t40*_t48*na*nb + 0.4e1*_hc4[2]*_hc5[1]*_hc7[0]*_t135*_t20*_t21*_t36*_t398*_t40*_t425*na*nb + 0.24e2*_hc4[2]*_t166*_t25*_t36*_t398*_t40*_t48*na*nb + (0.2e1 / 0.3e1)*_hc5[1]*_hc7[0]*_t1209*_t135*_t150*_t20*_t21*_t41*na*nb + 0.12e2*_hc5[1]*_hc7[0]*_t1247*_t127*_t135*_t20*_t21*_t41*na*nb + 0.12e2*_hc5[1]*_hc7[0]*_t1247*_t135*_t20*_t21*_t36*_t41*na + 0.2e1*_hc5[1]*_hc7[0]*_t135*_t150*_t20*_t21*_t390*_t41*na + (0.2e1 / 0.3e1)*_hc5[1]*_t1210*_t135*_t150*_t20*_t21*_t36*_t41*na*nb + 0.12e2*_hc5[1]*_t1247*_t130*_t135*_t20*_t21*_t36*_t41*na*nb + 0.4e1*_hc5[1]*_t127*_t130*_t135*_t150*_t20*_t21*_t41*na + 0.2e1*_hc5[1]*_t127*_t135*_t150*_t20*_t21*_t392*_t41*na*nb + 0.2e1*_hc5[1]*_t130*_t135*_t150*_t20*_t21*_t390*_t41*na*nb + 0.2e1*_hc5[1]*_t135*_t150*_t20*_t21*_t36*_t392*_t41*na + 0.12e2*_hc7[0]*_t127*_t1357*_t26*_t41*na*nb + 0.24e2*_hc7[0]*_t127*_t26*_t41*_t483*na + 0.12e2*_hc7[0]*_t1357*_t26*_t36*_t41*na + 0.12e2*_hc7[0]*_t26*_t390*_t41*_t483*na*nb - _t1075*_t3235*_t3445 - _t1155*_t3876 - _t1156*_t3566 - _t1156*_t3861 - _t1156*_t3865 - _t1160*_t3876 - _t1161*_t3566 - _t1161*_t3861 - _t1161*_t3865 - _t1164*_t2799*_t470 - _t1164*_t3573 - _t1188*_t1561 - _t1192*_t1561 + _t1208*_t163 + 0.4e1*_t1209*_t166*_t25*_t26*_t41*na*nb + 0.3e1*_t121*_t1603 - _t1217*_t1431 - _t1217*_t3875 - _t1221*_t1431 - _t1221*_t3875 - _t1224*_t3835 + 0.3e1*_t124*_t1600 + 0.24e2*_t127*_t130*_t26*_t41*_t483*na*nb + 0.12e2*_t127*_t1607*_t25*_t26*_t41*na*nb + 0.12e2*_t127*_t166*_t199*_t26*_t41*na*nb + 0.72e2*_t127*_t166*_t25*_t28*_t41*na*nb + 0.24e2*_t127*_t166*_t26*_t41*_t58*na + 0.24e2*_t127*_t25*_t26*_t41*_t551*na + 0.24e2*_t127*_t26*_t41*_t551*_t58*na*nb + 0.12e2*_t130*_t1357*_t26*_t36*_t41*na*nb + 0.24e2*_t130*_t26*_t36*_t41*_t483*na - _t1360*_t3856 - _t1432*_t3252 - _t1432*_t3269 - _t1432*_t3271 - _t1554*_t3244 - _t1561*_t3036 - _t1561*_t3256 - _t1590*_t3575 + 0.12e2*_t1607*_t25*_t26*_t36*_t41*na + 0.12e2*_t1607*_t26*_t36*_t41*_t58*na*nb - _t1607*_t2933 - _t1607*_t3257 + 0.12e2*_t166*_t199*_t26*_t36*_t41*na + 0.12e2*_t166*_t25*_t26*_t390*_t41*na + 0.72e2*_t166*_t25*_t28*_t36*_t41*na + 0.12e2*_t166*_t26*_t390*_t41*_t58*na*nb + 0.12e2*_t199*_t26*_t36*_t41*_t551*na*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_t120*_t3827 + _t1202*_t511 + _t1203*_t1555 + _t3828) + 0.12e2*_t25*_t26*_t390*_t41*_t551*na*nb + 0.72e2*_t25*_t28*_t36*_t41*_t551*na*nb + 0.12e2*_t26*_t36*_t392*_t41*_t483*na*nb + 0.24e2*_t26*_t36*_t41*_t551*_t58*na - _t2799*_t3860 - _t3022*_t3835 - _t3035*_t3565 - _t3250*_t3564 - _t3263*_t484 - _t3264*_t483 - _t3269*_t3753 - _t3271*_t3753 - _t3292*_t521 - _t3294*_t523 - _t3303*_t3578 - _t3304*_t3578 - _t3478*_t363*_t3855 - _t3560*_t391 - _t3574*_t3855 - _t3579*_t3879 - _t3584 - _t3590 - _t3591 - _t3739*_t3854 - _t3756*_t808 + 0.3e1*_t381*_t547 - _t3829*_t976 - _t3830*_t976 + 0.3e1*_t384*_t544 - _t3841*_t47 - _t3846*_t484 - _t3847*_t551 - _t3849*_t551 - _t3850*_t47 - _t3852*_t551 - _t3873 - _t3874 - _t3877*_t3878 - _t553*_t812) - _t1160*_t3587 + _t1187*_t1346 + _t1187*_t1348 + _t1187*_t3840 - _t1187*_t553 + _t1190*_t1367*nb + _t1191*_t486*nb + _t1211*_t1554*nb + _t1211*_t486 - _t1218*_t551*_t975 + _t1227*_t547 - _t1359*_t808 - _t1360*_t3860*na - _t1371*_t47 + 0.3e1*_t138*_t381 - _t1431*_t3260 - _t1504*_t3575 + _t1511*_t3855*_t83 + _t1518*_t3588 - _t1551*_t808 - _t1561*_t3022 + 0.3e1*_t1601 + 0.3e1*_t1604 + 0.3e1*_t1605 + _t1607*_t3867 + _t2799*_t344*_t470 - _t2799*_t363*_t470 + _t2799*_t3870 + _t3242*_t471*_t83 - _t3573*_t363 + _t3585*_t391*nb - _t3588*_t541 + _t3592 - _t3858*_t83 - _t3859*_t83 + _t3862*_t3871 + _t3866*_t544 + _t3868*_t484 + _t3869*_t551*nb - _t3873*nb - _t3874*nb - _t3878*_t471 + _t553*_t976;
  const double d4F_dnb3_dgbb = _t3872;
  const double d4F_dna3_dta = _t1*(_hc1[0]*(_hc3[5]*_t3882 + _t1629*_t930 + _t1633*_t817 + _t171*_t2585 + _t225*_t3881 + _t3880 + _t569*_t852 - _t57*(_hc3[6]*_t1626 + _t171*_t2582 + _t3884 + _t3889*_t73 + _t569*_t846 - _t57*(_hc3[7]*_t569 + _t171*_t2577 + _t3885)) + _t73*(_t171*_t2588 - _t3889*_t57 + _t3890 + _t3891 + _t569*_t850 + _t73*(_t171*_t3894 + _t3892 + _t3893))) + 0.2e1*_hc3[5]*_hc9[5]*_t14*_t911 + 0.96e2*_hc4[1]*_hc7[5]*_hc9[5]*_t100*_t175*_t25*_t40*_t48*_t66*nb + 0.96e2*_hc4[1]*_hc7[5]*_hc9[5]*_t14*_t25*_t36*_t40*_t48*_t66*nb + 0.48e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t228*_t25*_t36*_t40*_t48*nb + 0.96e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t36*_t40*_t48*_t58*_t66*nb + 0.48e2*_hc4[1]*_t25*_t36*_t40*_t48*_t577*_t66*na*nb + 0.48e2*_hc4[2]*_hc7[5]*_hc9[5]*_t175*_t25*_t295*_t36*_t40*_t48*nb + 0.48e2*_hc7[5]*_hc9[5]*_t100*_t14*_t26*_t41*_t58*nb + 0.24e2*_hc7[5]*_hc9[5]*_t100*_t175*_t199*_t26*_t41*nb + 0.144e3*_hc7[5]*_hc9[5]*_t100*_t175*_t25*_t28*_t41*nb + 0.24e2*_hc7[5]*_hc9[5]*_t14*_t199*_t26*_t36*_t41*nb + 0.24e2*_hc7[5]*_hc9[5]*_t14*_t25*_t26*_t279*_t41*nb + 0.144e3*_hc7[5]*_hc9[5]*_t14*_t25*_t28*_t36*_t41*nb + 0.8e1*_hc7[5]*_hc9[5]*_t175*_t25*_t26*_t41*_t928*nb + 0.24e2*_hc7[5]*_hc9[5]*_t175*_t26*_t279*_t41*_t58*nb + 0.12e2*_t100*_t1645*_t25*_t26*_t41*na*nb + 0.24e2*_t100*_t25*_t26*_t41*_t577*nb + 0.24e2*_t100*_t26*_t41*_t577*_t58*na*nb - _t1615*_t2938 - _t1615*_t3426 - _t1620*_t2677 - _t1621*_t2774 - _t1622*_t2963 + 0.3e1*_t1634*_t80 + 0.12e2*_t1645*_t25*_t26*_t36*_t41*nb + 0.12e2*_t1645*_t26*_t36*_t41*_t58*na*nb - _t1645*_t2933 - _t1645*_t2976 - _t1652*_t3013 - _t1652*_t3015 - _t1652*_t951 - _t1706*_t3413 + 0.12e2*_t199*_t26*_t36*_t41*_t577*na*nb - _t200*_t3916 + 0.12e2*_t25*_t26*_t279*_t41*_t577*na*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t3882 + _t1640*_t930 + _t1644*_t817 + _t171*_t2718 + _t287*_t3881 + _t3896 + _t569*_t942 - _t57*(_hc7[6]*_t1626 + _t171*_t2715 + _t3897 + _t3902*_t73 + _t569*_t936 - _t57*(_hc7[7]*_t569 + _t171*_t2710 + _t3898)) + _t73*(_t171*_t2721 - _t3902*_t57 + _t3903 + _t3904 + _t569*_t940 + _t73*(_t171*_t3907 + _t3905 + _t3906))) + 0.72e2*_t25*_t28*_t36*_t41*_t577*na*nb + 0.24e2*_t26*_t36*_t41*_t577*_t58*nb + 0.3e1*_t263*_t571 - _t2677*_t3909 - _t2731*_t579 - _t2770*_t3915 - _t280*_t3908 - _t280*_t3916 - _t3390*_t577 - _t3418*_t577 - _t3431*_t3911 - _t3436*_t577 - _t3912*_t577 - _t3913*_t821 - _t3914*_t3915 - _t3918*_t772 - _t3918*_t947 - _t3919*_t772 - _t3919*_t947 - _t3920*_t3921 - _t3920*_t3922 - _t3923) - _t101*_t3927 - _t105*_t1615*_t808 + _t1615*_t3473*na + _t1615*_t3869 - _t1617*_t2677 + _t1622*_t2677 + 0.3e1*_t1635 + _t1645*_t3471*na - _t2680*_t3925 + _t2735*_t3909 + _t2735*_t579*_t585 - _t2770*_t3928 + _t2774*_t561 + _t280*_t3926 + _t3467*_t571 + _t3468*_t577 - _t3476*_t577 - _t3914*_t3928 - _t3920*_t956 + _t3924*_t565 - _t3927*_t59 + _t3929;
  const double d4F_dna3_dtb = _t1*(_hc1[0]*(_hc3[5]*_t3934 + _t1677*_t930 + _t1679*_t817 + _t179*_t2585 + _t225*_t3931 + _t3930 - _t57*(_hc3[6]*_t1674 + _t179*_t2582 + _t3936 + _t3939*_t73 - _t57*(_hc3[7]*_t589 + _t179*_t2577 + _t3937) + _t589*_t846) + _t589*_t852 + _t73*(_t179*_t2588 - _t3939*_t57 + _t3940 + _t3941 + _t589*_t850 + _t73*(_hc3[12]*_t589 + _t179*_t3894 + _t3942))) + 0.2e1*_hc3[5]*_hc9[1]*_t17*_t911 + 0.96e2*_hc4[1]*_hc7[5]*_hc9[1]*_t100*_t182*_t25*_t40*_t48*_t66*na + 0.48e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t228*_t25*_t36*_t40*_t48*na + 0.96e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t25*_t36*_t40*_t48*_t66 + 0.96e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t36*_t40*_t48*_t58*_t66*na + 0.48e2*_hc4[1]*_t25*_t36*_t40*_t48*_t596*_t66*na*nb + 0.48e2*_hc4[2]*_hc7[5]*_hc9[1]*_t182*_t25*_t295*_t36*_t40*_t48*na + 0.24e2*_hc7[5]*_hc9[1]*_t100*_t182*_t199*_t26*_t41*na + 0.144e3*_hc7[5]*_hc9[1]*_t100*_t182*_t25*_t28*_t41*na + 0.48e2*_hc7[5]*_hc9[1]*_t100*_t182*_t26*_t41*_t58 + 0.24e2*_hc7[5]*_hc9[1]*_t182*_t199*_t26*_t36*_t41 + 0.24e2*_hc7[5]*_hc9[1]*_t182*_t25*_t26*_t279*_t41 + 0.8e1*_hc7[5]*_hc9[1]*_t182*_t25*_t26*_t41*_t928*na + 0.144e3*_hc7[5]*_hc9[1]*_t182*_t25*_t28*_t36*_t41 + 0.24e2*_hc7[5]*_hc9[1]*_t182*_t26*_t279*_t41*_t58*na + 0.12e2*_t100*_t1687*_t25*_t26*_t41*na*nb + 0.24e2*_t100*_t25*_t26*_t41*_t596*nb + 0.24e2*_t100*_t26*_t41*_t58*_t596*na*nb - _t101*_t3956 - _t1188*_t3960 - _t1188*_t3961 - _t1657*_t3951 - _t1664*_t2938 - _t1664*_t3426 - _t1666*_t3951 - _t1667*_t3205 - _t1670*_t3248 + 0.3e1*_t1680*_t80 + 0.12e2*_t1687*_t25*_t26*_t36*_t41*nb + 0.12e2*_t1687*_t26*_t36*_t41*_t58*na*nb - _t1687*_t2933 - _t1687*_t2976 - _t1691*_t3013 - _t1691*_t3015 - _t1691*_t951 - _t1739*_t3413 + 0.12e2*_t199*_t26*_t36*_t41*_t596*na*nb - _t200*_t3958 + 0.12e2*_t25*_t26*_t279*_t41*_t596*na*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t3934 + _t1684*_t930 + _t1686*_t817 + _t179*_t2718 + _t287*_t3931 + _t3943 - _t57*(_hc7[6]*_t1674 + _t179*_t2715 + _t3944 + _t3947*_t73 - _t57*(_hc7[7]*_t589 + _t179*_t2710 + _t3945) + _t589*_t936) + _t589*_t942 + _t73*(_t179*_t2721 - _t3947*_t57 + _t3948 + _t3949 + _t589*_t940 + _t73*(_hc7[12]*_t589 + _t179*_t3907 + _t3950))) + 0.72e2*_t25*_t28*_t36*_t41*_t596*na*nb + 0.24e2*_t26*_t36*_t41*_t58*_t596*nb + 0.3e1*_t263*_t593 - _t2770*_t3955 - _t280*_t3952 - _t280*_t3958 - _t2998*_t3960 - _t2998*_t3961 - _t3390*_t596 - _t340*_t3962 - _t3418*_t596 - _t3431*_t3954 - _t3436*_t596 - _t3912*_t596 - _t3914*_t3955 - _t3956*_t59 - _t3957*_t821 - _t3963) - _t105*_t1664*_t808 + _t1657*_t2734 + _t1664*_t3473*na + _t1664*_t3869 + _t1666*_t2734 + _t1667*_t3275 - _t1670*_t2734 + _t1670*_t3205 + 0.3e1*_t1681 + _t1687*_t3471*na - _t184*_t2680 - _t2760*_t3966 - _t2770*_t3967 + _t280*_t3965 + _t3467*_t593 + _t3468*_t596 - _t3476*_t596 - _t360*_t3956 + _t3924*_t590 - _t3951*_t3964 - _t3962*_t59 + _t3968;
  const double d4F_dna2_dnb_dta = _t1*(_hc1[0]*(_hc3[5]*_t3969 + _t1626*_t309 + _t1629*_t197 + _t1633*_t308 + _t1696*_t225 + _t1698*_t241 + _t1699*_t197 + _t171*_t2828 + _t3880 + _t569*_t995 - _t57*(_hc3[6]*_t1696 + _t171*_t2829 + _t3971*_t73 + _t3972 + _t569*_t988) + _t73*(_t171*_t2835 + _t3973 + _t3975*_t73 + _t3976 + _t569*_t993)) + 0.2e1*_hc3[5]*_hc9[5]*_t1030*_t14 + 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t100*_t175*_t25*_t40*_t48*_t66*nb + 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t175*_t36*_t40*_t48*_t58*nb + 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t14*_t25*_t36*_t40*_t48*_t66*nb + 0.16e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t228*_t25*_t36*_t40*_t48*nb + 0.64e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t25*_t30*_t36*_t40*_t7*nb + 0.64e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t36*_t40*_t48*_t58*_t66*nb + 0.16e2*_hc4[1]*_t25*_t36*_t40*_t48*_t577*_t66*na*nb + 0.16e2*_hc4[2]*_hc7[5]*_hc9[5]*_t175*_t25*_t295*_t36*_t40*_t48*nb + 0.16e2*_hc7[5]*_hc9[5]*_t100*_t14*_t25*_t26*_t41 + 0.16e2*_hc7[5]*_hc9[5]*_t100*_t14*_t26*_t41*_t58*nb + 0.16e2*_hc7[5]*_hc9[5]*_t100*_t175*_t199*_t26*_t41*nb + 0.96e2*_hc7[5]*_hc9[5]*_t100*_t175*_t25*_t28*_t41*nb + 0.8e1*_hc7[5]*_hc9[5]*_t1041*_t175*_t25*_t26*_t41*nb + 0.8e1*_hc7[5]*_hc9[5]*_t127*_t175*_t199*_t26*_t41*nb + 0.48e2*_hc7[5]*_hc9[5]*_t127*_t175*_t25*_t28*_t41*nb + 0.16e2*_hc7[5]*_hc9[5]*_t14*_t199*_t26*_t36*_t41*nb + 0.16e2*_hc7[5]*_hc9[5]*_t14*_t25*_t26*_t336*_t41*nb + 0.96e2*_hc7[5]*_hc9[5]*_t14*_t25*_t28*_t36*_t41*nb + 0.8e1*_hc7[5]*_hc9[5]*_t175*_t199*_t26*_t36*_t41 + 0.8e1*_hc7[5]*_hc9[5]*_t175*_t25*_t26*_t279*_t41 + 0.48e2*_hc7[5]*_hc9[5]*_t175*_t25*_t28*_t36*_t41 + 0.8e1*_hc7[5]*_hc9[5]*_t175*_t26*_t279*_t41*_t58*nb + 0.8e1*_t100*_t1712*_t25*_t26*_t41*na*nb + 0.8e1*_t100*_t25*_t26*_t41*_t577*na + 0.8e1*_t100*_t25*_t26*_t41*_t613*nb + 0.8e1*_t100*_t26*_t41*_t577*_t58*na*nb - _t101*_t3997 - _t1033*_t1719 - _t1033*_t3909 - _t1088*_t1725 - _t1112*_t3994 + _t124*_t1634 + 0.4e1*_t127*_t1645*_t25*_t26*_t41*na*nb + 0.8e1*_t127*_t25*_t26*_t41*_t577*nb - _t1482*_t1645 - _t1615*_t1747 - _t1615*_t1750 - _t1615*_t1754 - _t1615*_t1756 - _t1620*_t3100 - _t1621*_t1647 - _t1621*_t3128 - _t1622*_t3138 - _t1645*_t2054 + 0.4e1*_t1645*_t25*_t26*_t36*_t41*na + 0.4e1*_t1645*_t26*_t36*_t41*_t58*na*nb - _t1651*_t3995 - _t1651*_t4000 - _t1652*_t2987 + 0.2e1*_t1701*_t80 + 0.8e1*_t1712*_t25*_t26*_t36*_t41*nb - _t1712*_t3159 - _t1721*_t293 - _t1721*_t296 - _t1723*_t3024*_t3182 - _t1751*_t3992 - _t1771*_t3994 + 0.8e1*_t199*_t26*_t36*_t41*_t577*na*nb + 0.4e1*_t199*_t26*_t36*_t41*_t613*na*nb - _t200*_t3993 - _t200*_t3996 - _t2243*_t579 + 0.4e1*_t25*_t26*_t279*_t41*_t613*na*nb + 0.8e1*_t25*_t26*_t336*_t41*_t577*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t577 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t3969 + _t1050*_t569 + _t1626*_t347 + _t1640*_t197 + _t1644*_t308 + _t1696*_t287 + _t1709*_t241 + _t171*_t2910 + _t1710*_t197 + _t3896 - _t57*(_hc7[6]*_t1696 + _t1043*_t569 + _t171*_t2911 + _t3978*_t73 + _t3979) + _t73*(_t1048*_t569 + _t171*_t2917 + _t3980 + _t3982*_t73 + _t3983)) + 0.48e2*_t25*_t28*_t36*_t41*_t577*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t613*na*nb + 0.8e1*_t26*_t36*_t41*_t577*_t58*nb + _t263*_t609 - _t280*_t3986 - _t280*_t3993 - _t289*_t3991 - _t290*_t3136*_t579 - _t3147*_t3990 - _t3197*_t579 + 0.2e1*_t325*_t571 - _t340*_t3996 - _t3657*_t613 - _t3660*_t577 - _t3792*_t577 - _t3913*_t978 - _t3918*_t560 - _t3918*_t614 - _t3919*_t560 - _t3919*_t614 - _t3984*_t585 - _t3985*_t585 - _t3987*_t585 - _t3998*_t3999 - _t4003 - _t559*_t577 - _t577*_t604 - _t577*_t615 - _t582*_t613) - _t105*_t3987 + _t1113*_t1706 - _t1617*_t3100 + _t1620*_t2524 - _t1621*_t2524*_t59 + _t1622*_t3100 + _t1653 + _t1759 + _t2524*_t4005 - _t4004*_t577 + _t4009;
  const double d4F_dna2_dnb_dtb = _t1*(_hc1[0]*(_hc3[5]*_t4012 + _t1674*_t309 + _t1677*_t197 + _t1679*_t308 + _t1729*_t225 + _t1731*_t241 + _t1732*_t197 + _t179*_t2828 + _t3930 - _t57*(_hc3[6]*_t1729 + _t179*_t2829 + _t4014*_t73 + _t4015 + _t589*_t988) + _t589*_t995 + _t73*(_t179*_t2835 + _t4016 + _t4018*_t73 + _t4019 + _t589*_t993)) + 0.2e1*_hc3[5]*_hc9[1]*_t1030*_t17 + 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t100*_t182*_t25*_t40*_t48*_t66*na + 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t182*_t36*_t40*_t48*_t58*na + 0.16e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t228*_t25*_t36*_t40*_t48*na + 0.64e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t25*_t30*_t36*_t40*_t7*na + 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t25*_t36*_t40*_t48*_t66 + 0.64e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t36*_t40*_t48*_t58*_t66*na + 0.16e2*_hc4[1]*_t25*_t36*_t40*_t48*_t596*_t66*na*nb + 0.16e2*_hc4[2]*_hc7[5]*_hc9[1]*_t182*_t25*_t295*_t36*_t40*_t48*na + 0.16e2*_hc7[5]*_hc9[1]*_t100*_t17*_t25*_t26*_t41 + 0.16e2*_hc7[5]*_hc9[1]*_t100*_t182*_t199*_t26*_t41*na + 0.96e2*_hc7[5]*_hc9[1]*_t100*_t182*_t25*_t28*_t41*na + 0.16e2*_hc7[5]*_hc9[1]*_t100*_t182*_t26*_t41*_t58 + 0.8e1*_hc7[5]*_hc9[1]*_t1041*_t182*_t25*_t26*_t41*na + 0.8e1*_hc7[5]*_hc9[1]*_t127*_t182*_t199*_t26*_t41*na + 0.48e2*_hc7[5]*_hc9[1]*_t127*_t182*_t25*_t28*_t41*na + 0.8e1*_hc7[5]*_hc9[1]*_t17*_t199*_t26*_t36*_t41*na + 0.8e1*_hc7[5]*_hc9[1]*_t17*_t25*_t26*_t279*_t41*na + 0.48e2*_hc7[5]*_hc9[1]*_t17*_t25*_t28*_t36*_t41*na + 0.16e2*_hc7[5]*_hc9[1]*_t182*_t199*_t26*_t36*_t41 + 0.16e2*_hc7[5]*_hc9[1]*_t182*_t25*_t26*_t336*_t41 + 0.96e2*_hc7[5]*_hc9[1]*_t182*_t25*_t28*_t36*_t41 + 0.8e1*_hc7[5]*_hc9[1]*_t182*_t26*_t279*_t41*_t58*na + 0.8e1*_t100*_t1744*_t25*_t26*_t41*na*nb + 0.8e1*_t100*_t25*_t26*_t41*_t596*na + 0.8e1*_t100*_t25*_t26*_t41*_t620*nb + 0.8e1*_t100*_t26*_t41*_t58*_t596*na*nb - _t101*_t1075*_t1689 - _t1032*_t1666 - _t1111*_t1669 + _t124*_t1680 + 0.4e1*_t127*_t1687*_t25*_t26*_t41*na*nb + 0.8e1*_t127*_t25*_t26*_t41*_t596*nb - _t1482*_t1687 - _t1647*_t1752 - _t1657*_t3095 - _t1660*_t1755 - _t1664*_t1747 - _t1664*_t1750 - _t1667*_t3099 - _t1669*_t1766 - _t1669*_t3126 - _t1670*_t3137 - _t1687*_t2054 + 0.4e1*_t1687*_t25*_t26*_t36*_t41*na + 0.4e1*_t1687*_t26*_t36*_t41*_t58*na*nb - _t1689*_t3196 - _t1689*_t3922 - _t1690*_t4036 - _t1690*_t4040 - _t1691*_t2987 + 0.2e1*_t1734*_t80 + 0.8e1*_t1744*_t25*_t26*_t36*_t41*nb - _t1744*_t3159 - _t1752*_t180*_t280 - _t1752*_t4035 - _t1753*_t3960 - _t1753*_t3961 - _t184*_t4033 + 0.8e1*_t199*_t26*_t36*_t41*_t596*na*nb + 0.4e1*_t199*_t26*_t36*_t41*_t620*na*nb - _t200*_t4037 - _t2243*_t621 + 0.4e1*_t25*_t26*_t279*_t41*_t620*na*nb + 0.8e1*_t25*_t26*_t336*_t41*_t596*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t596 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t4012 + _t1050*_t589 + _t1674*_t347 + _t1684*_t197 + _t1686*_t308 + _t1729*_t287 + _t1741*_t241 + _t1742*_t197 + _t179*_t2910 + _t3943 - _t57*(_hc7[6]*_t1729 + _t1043*_t589 + _t179*_t2911 + _t4021*_t73 + _t4022) + _t73*(_t1048*_t589 + _t179*_t2917 + _t4023 + _t4025*_t73 + _t4026)) + 0.48e2*_t25*_t28*_t36*_t41*_t596*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t620*na*nb + 0.8e1*_t26*_t36*_t41*_t58*_t596*nb + _t263*_t618 - _t280*_t4028 - _t289*_t4032 - _t293*_t4034 - _t296*_t4034 - _t3024*_t4041 - _t3131*_t360*_t3959 - _t3147*_t4031 + 0.2e1*_t325*_t593 - _t338*_t4030 - _t340*_t4037 - _t3657*_t620 - _t3660*_t596 - _t3792*_t596 - _t3957*_t978 - _t3960*_t622 - _t3961*_t622 - _t3998*_t4039 - _t4027*_t585 - _t4029*_t585 - _t4038*_t741 - _t4044 - _t559*_t596 - _t582*_t620 - _t596*_t604 - _t596*_t615) + _t1113*_t1739 + _t1657*_t2530 - _t1661*_t3095 + _t1667*_t2541 - _t1669*_t2541*_t59 + _t1670*_t3099 + _t1692 + _t1780 - _t3095*_t3964 - _t4004*_t596 + _t4045;
  const double d4F_dna_dnb2_dta = _t1*(_hc1[0]*(_hc3[5]*_t4047 + _t1124*_t569 + _t1125*_t1698 + _t171*_t3058 + _t309*_t4050 + _t4049*_t73 + _t4051) + 0.2e1*_hc3[5]*_hc9[5]*_t1143*_t14 + 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t127*_t175*_t25*_t40*_t48*nb + 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t175*_t25*_t36*_t40*_t48 + 0.64e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t175*_t36*_t40*_t48*_t58*nb + 0.112e3*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t25*_t30*_t36*_t40*_t7*nb + 0.16e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t25*_t36*_t375*_t40*_t48*nb + 0.16e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t25*_t36*_t40*_t95*nb + 0.32e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t36*_t40*_t48*_t58*_t66*nb + 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t613*na*nb + 0.16e2*_hc4[2]*_hc7[5]*_hc9[5]*_t175*_t25*_t36*_t398*_t40*_t48*nb + 0.8e1*_hc7[5]*_hc9[5]*_t100*_t175*_t199*_t26*_t41*nb + 0.48e2*_hc7[5]*_hc9[5]*_t100*_t175*_t25*_t28*_t41*nb + 0.8e1*_hc7[5]*_hc9[5]*_t1145*_t175*_t25*_t26*_t41*nb + 0.16e2*_hc7[5]*_hc9[5]*_t127*_t14*_t25*_t26*_t41 + 0.16e2*_hc7[5]*_hc9[5]*_t127*_t175*_t199*_t26*_t41*nb + 0.96e2*_hc7[5]*_hc9[5]*_t127*_t175*_t25*_t28*_t41*nb + 0.16e2*_hc7[5]*_hc9[5]*_t127*_t175*_t26*_t41*_t58 + 0.8e1*_hc7[5]*_hc9[5]*_t14*_t199*_t26*_t36*_t41*nb + 0.8e1*_hc7[5]*_hc9[5]*_t14*_t25*_t26*_t390*_t41*nb + 0.48e2*_hc7[5]*_hc9[5]*_t14*_t25*_t28*_t36*_t41*nb + 0.16e2*_hc7[5]*_hc9[5]*_t175*_t199*_t26*_t36*_t41 + 0.16e2*_hc7[5]*_hc9[5]*_t175*_t25*_t26*_t336*_t41 + 0.96e2*_hc7[5]*_hc9[5]*_t175*_t25*_t28*_t36*_t41 + 0.8e1*_hc7[5]*_hc9[5]*_t175*_t26*_t390*_t41*_t58*nb + 0.4e1*_t100*_t1765*_t25*_t26*_t41*na*nb + 0.8e1*_t100*_t25*_t26*_t41*_t613*na - _t1033*_t1620 - _t1033*_t4005 - _t1077*_t4055 - _t1088*_t1622 - _t1111*_t1724 - _t1155*_t4056 - _t1160*_t4056 + 0.2e1*_t124*_t1701 + 0.8e1*_t127*_t1712*_t25*_t26*_t41*na*nb + 0.8e1*_t127*_t25*_t26*_t41*_t577*na + 0.8e1*_t127*_t25*_t26*_t41*_t613*nb + 0.8e1*_t127*_t26*_t41*_t58*_t613*na*nb - _t129*_t3131*_t3917 - _t1482*_t1765 - _t1499*_t1765 - _t1586*_t1712 - _t1611*_t3095 - _t1615*_t3115 - _t1615*_t3141 - _t1621*_t1766 - _t1647*_t1724 - _t1652*_t3187 - _t1707*_t3689 + 0.8e1*_t1712*_t25*_t26*_t36*_t41*na - _t1715*_t3985 - _t1719*_t3100 - _t1723*_t3200 - _t1724*_t3128 - _t1724*_t3130 - _t1725*_t3138 - _t1757 + _t1761*_t80 + 0.4e1*_t1765*_t25*_t26*_t36*_t41*nb + 0.4e1*_t1765*_t26*_t36*_t41*_t58*na*nb - _t177*_t4033 - _t1770*_t579 - _t1771*_t3995 - _t1771*_t4000 + 0.4e1*_t199*_t26*_t36*_t41*_t577*na*nb + 0.8e1*_t199*_t26*_t36*_t41*_t613*na*nb - _t200*_t4002 - _t200*_t4057 + 0.8e1*_t25*_t26*_t336*_t41*_t613*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t613 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t4047 + _t1125*_t1709 + _t1147*_t569 + _t171*_t3102 + _t347*_t4050 + _t4053*_t73 + _t4054) + 0.4e1*_t25*_t26*_t390*_t41*_t577*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t577*na*nb + 0.48e2*_t25*_t28*_t36*_t41*_t613*na*nb + 0.8e1*_t26*_t36*_t41*_t58*_t613*na - _t289*_t4055 - _t3148*_t3911 - _t3161*_t577 - _t3196*_t4008 + 0.2e1*_t325*_t609 - _t3660*_t613 - _t3792*_t613 - _t3801*_t613 - _t3803*_t613 + _t384*_t571 - _t391*_t3986 - _t391*_t4057 - _t3999*_t4060 - _t4003 - _t4058*_t560 - _t4058*_t580 - _t4059*_t560 - _t4059*_t580 - _t577*_t624 - _t604*_t613 - _t613*_t615) + _t1113*_t1707 - _t1114*_t4061 + _t1611*_t2530 - _t1613*_t3095 + _t1623 + _t1719*_t2524 + _t1725*_t3100 + _t1772 - _t2524*_t4063 - _t3095*_t4062 + _t4009;
  const double d4F_dna_dnb2_dtb = _t1*(_hc1[0]*(_hc3[5]*_t4065 + _t1124*_t589 + _t1125*_t1731 + _t179*_t3058 + _t309*_t4068 + _t4067*_t73 + _t4069) + 0.2e1*_hc3[5]*_hc9[1]*_t1143*_t17 + 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t127*_t182*_t25*_t40*_t48*na + 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t17*_t25*_t36*_t40*_t48*na + 0.64e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t182*_t36*_t40*_t48*_t58*na + 0.112e3*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t25*_t30*_t36*_t40*_t7*na + 0.16e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t25*_t36*_t375*_t40*_t48*na + 0.16e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t25*_t36*_t40*_t95*na + 0.32e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t36*_t40*_t48*_t58*_t66*na + 0.16e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t620*na*nb + 0.16e2*_hc4[2]*_hc7[5]*_hc9[1]*_t182*_t25*_t36*_t398*_t40*_t48*na + 0.8e1*_hc7[5]*_hc9[1]*_t100*_t182*_t199*_t26*_t41*na + 0.48e2*_hc7[5]*_hc9[1]*_t100*_t182*_t25*_t28*_t41*na + 0.8e1*_hc7[5]*_hc9[1]*_t1145*_t182*_t25*_t26*_t41*na + 0.16e2*_hc7[5]*_hc9[1]*_t127*_t17*_t25*_t26*_t41 + 0.16e2*_hc7[5]*_hc9[1]*_t127*_t17*_t26*_t41*_t58*na + 0.16e2*_hc7[5]*_hc9[1]*_t127*_t182*_t199*_t26*_t41*na + 0.96e2*_hc7[5]*_hc9[1]*_t127*_t182*_t25*_t28*_t41*na + 0.16e2*_hc7[5]*_hc9[1]*_t17*_t199*_t26*_t36*_t41*na + 0.16e2*_hc7[5]*_hc9[1]*_t17*_t25*_t26*_t336*_t41*na + 0.96e2*_hc7[5]*_hc9[1]*_t17*_t25*_t28*_t36*_t41*na + 0.8e1*_hc7[5]*_hc9[1]*_t182*_t199*_t26*_t36*_t41 + 0.8e1*_hc7[5]*_hc9[1]*_t182*_t25*_t26*_t390*_t41 + 0.48e2*_hc7[5]*_hc9[1]*_t182*_t25*_t28*_t36*_t41 + 0.8e1*_hc7[5]*_hc9[1]*_t182*_t26*_t390*_t41*_t58*na + 0.4e1*_t100*_t1785*_t25*_t26*_t41*na*nb + 0.8e1*_t100*_t25*_t26*_t41*_t620*na - _t1032*_t1657 - _t1077*_t4075 - _t1144*_t1667 - _t1155*_t1748 - _t1160*_t1748 + 0.2e1*_t124*_t1734 + 0.8e1*_t127*_t1744*_t25*_t26*_t41*na*nb + 0.8e1*_t127*_t25*_t26*_t41*_t596*na + 0.8e1*_t127*_t25*_t26*_t41*_t620*nb + 0.8e1*_t127*_t26*_t41*_t58*_t620*na*nb - _t128*_t4043 - _t1482*_t1785 - _t1499*_t1785 - _t1586*_t1744 - _t1660*_t1670 - _t1664*_t3115 - _t1664*_t3141 - _t1668*_t4079 - _t1669*_t4035 - _t1690*_t4079 - _t1691*_t3187 - _t1715*_t4029 - _t1738*_t3689 + 0.8e1*_t1744*_t25*_t26*_t36*_t41*na - _t1751*_t4077 - _t1751*_t4078 - _t1752*_t1766 - _t1752*_t1779 - _t1752*_t3126 - _t1753*_t4077 - _t1753*_t4078 - _t1755*_t3137 - _t1770*_t621 - _t1776 + _t1782*_t80 + 0.4e1*_t1785*_t25*_t26*_t36*_t41*nb + 0.4e1*_t1785*_t26*_t36*_t41*_t58*na*nb - _t1787*_t4036 - _t1787*_t4040 + 0.4e1*_t199*_t26*_t36*_t41*_t596*na*nb + 0.8e1*_t199*_t26*_t36*_t41*_t620*na*nb - _t200*_t4042 + 0.8e1*_t25*_t26*_t336*_t41*_t620*na*nb + 0.8e1*_t25*_t26*_t36*_t41*_t620 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t4065 + _t1125*_t1741 + _t1147*_t589 + _t179*_t3102 + _t347*_t4068 + _t4071*_t73 + _t4072) + 0.4e1*_t25*_t26*_t390*_t41*_t596*na*nb + 0.24e2*_t25*_t28*_t36*_t41*_t596*na*nb + 0.48e2*_t25*_t28*_t36*_t41*_t620*na*nb + 0.8e1*_t26*_t36*_t41*_t58*_t620*na - _t289*_t4075 - _t3099*_t4073 - _t3099*_t4074 - _t3148*_t3954 - _t3161*_t596 - _t3196*_t621*_t755 - _t3199*_t4041 + 0.2e1*_t325*_t618 - _t3660*_t620 - _t3792*_t620 - _t3801*_t620 - _t3803*_t620 + _t384*_t593 - _t391*_t4028 - _t391*_t4076 - _t4039*_t4060 - _t4044 - _t4080*_t621 - _t596*_t624 - _t604*_t620 - _t615*_t620) - _t105*_t3099*_t621 + _t1113*_t1738 - _t1114*_t4081 + _t1671 - _t1746*_t3099 + _t1755*_t3099 + _t1788 + _t2541*_t4073 + _t2541*_t4074 - _t2541*_t4082 + _t4045;
  const double d4F_dnb3_dta = _t1*(_hc1[0]*(_hc3[5]*_t4084 + _t1124*_t607 + _t120*_t4049 + _t1203*_t1698 + _t171*_t3219 + _t309*_t4085 + _t4051) + 0.2e1*_hc3[5]*_hc9[5]*_t1208*_t14 + 0.96e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t127*_t175*_t25*_t40*_t48*nb + 0.96e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t175*_t25*_t36*_t40*_t48 + 0.96e2*_hc4[1]*_hc7[5]*_hc9[5]*_t116*_t175*_t36*_t40*_t48*_t58*nb + 0.48e2*_hc4[1]*_hc7[5]*_hc9[5]*_t175*_t25*_t36*_t375*_t40*_t48*nb + 0.48e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t613*na*nb + 0.48e2*_hc4[2]*_hc7[5]*_hc9[5]*_t175*_t25*_t36*_t398*_t40*_t48*nb + 0.8e1*_hc7[5]*_hc9[5]*_t1209*_t175*_t25*_t26*_t41*nb + 0.24e2*_hc7[5]*_hc9[5]*_t127*_t175*_t199*_t26*_t41*nb + 0.144e3*_hc7[5]*_hc9[5]*_t127*_t175*_t25*_t28*_t41*nb + 0.48e2*_hc7[5]*_hc9[5]*_t127*_t175*_t26*_t41*_t58 + 0.24e2*_hc7[5]*_hc9[5]*_t175*_t199*_t26*_t36*_t41 + 0.24e2*_hc7[5]*_hc9[5]*_t175*_t25*_t26*_t390*_t41 + 0.144e3*_hc7[5]*_hc9[5]*_t175*_t25*_t28*_t36*_t41 + 0.24e2*_hc7[5]*_hc9[5]*_t175*_t26*_t390*_t41*_t58*nb - _t1195*_t3913 - _t1224*_t4055 + 0.3e1*_t124*_t1761 + 0.12e2*_t127*_t1765*_t25*_t26*_t41*na*nb + 0.24e2*_t127*_t25*_t26*_t41*_t613*na + 0.24e2*_t127*_t26*_t41*_t58*_t613*na*nb - _t128*_t1724*_t2734 - _t1611*_t3951 - _t1652*_t3252 - _t1652*_t3269 - _t1652*_t3271 - _t1707*_t3244 - _t1716*_t3951 - _t1719*_t2677 - _t1724*_t2735*_t338 - _t1725*_t2963 + 0.12e2*_t1765*_t25*_t26*_t36*_t41*na + 0.12e2*_t1765*_t26*_t36*_t41*_t58*na*nb - _t1765*_t2933 - _t1765*_t3257 + 0.12e2*_t199*_t26*_t36*_t41*_t613*na*nb - _t200*_t4089 + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t4084 + _t1147*_t607 + _t120*_t4053 + _t1203*_t1709 + _t171*_t3236 + _t347*_t4085 + _t4054) + 0.12e2*_t25*_t26*_t390*_t41*_t613*na*nb + 0.72e2*_t25*_t28*_t36*_t41*_t613*na*nb + 0.24e2*_t26*_t36*_t41*_t58*_t613*na - _t2955*_t4058 - _t2955*_t4059 - _t3022*_t4055 - _t3262*_t4087 - _t3296*_t4087 - _t3302*_t4088 + 0.3e1*_t384*_t609 - _t3847*_t613 - _t3849*_t613 - _t3852*_t613 - _t3854*_t3990 - _t3908*_t391 - _t391*_t4089 - _t3923 - _t4058*_t772 - _t4059*_t772 - _t4086) + _t1187*_t4061 + _t1211*_t1707*nb + _t1218*_t177*_t2677 - _t1218*_t4088 - _t1218*_t613*_t975 + _t1611*_t2734 + _t1716*_t2734 + _t1719*_t2735 + 0.3e1*_t1762 + _t1765*_t3867 - _t177*_t2680 - _t177*_t3297 - _t2735*_t4063 - _t3262*_t3928 - _t3299*_t4088 + _t3866*_t609 + _t3869*_t613*nb + _t391*_t3926 + _t3929 - _t3951*_t4062 - _t4086*nb + _t4090*_t565;
  const double d4F_dnb3_dtb = _t1*(_hc1[0]*(_hc3[5]*_t4091 + _t1124*_t617 + _t120*_t4067 + _t1203*_t1731 + _t179*_t3219 + _t309*_t4092 + _t4069) + 0.2e1*_hc3[5]*_hc9[1]*_t1208*_t17 + 0.96e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t127*_t182*_t25*_t40*_t48*na + 0.96e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t17*_t25*_t36*_t40*_t48*na + 0.96e2*_hc4[1]*_hc7[5]*_hc9[1]*_t116*_t182*_t36*_t40*_t48*_t58*na + 0.48e2*_hc4[1]*_hc7[5]*_hc9[1]*_t182*_t25*_t36*_t375*_t40*_t48*na + 0.48e2*_hc4[1]*_t116*_t25*_t36*_t40*_t48*_t620*na*nb + 0.48e2*_hc4[2]*_hc7[5]*_hc9[1]*_t182*_t25*_t36*_t398*_t40*_t48*na + 0.8e1*_hc7[5]*_hc9[1]*_t1209*_t182*_t25*_t26*_t41*na + 0.48e2*_hc7[5]*_hc9[1]*_t127*_t17*_t26*_t41*_t58*na + 0.24e2*_hc7[5]*_hc9[1]*_t127*_t182*_t199*_t26*_t41*na + 0.144e3*_hc7[5]*_hc9[1]*_t127*_t182*_t25*_t28*_t41*na + 0.24e2*_hc7[5]*_hc9[1]*_t17*_t199*_t26*_t36*_t41*na + 0.24e2*_hc7[5]*_hc9[1]*_t17*_t25*_t26*_t390*_t41*na + 0.144e3*_hc7[5]*_hc9[1]*_t17*_t25*_t28*_t36*_t41*na + 0.24e2*_hc7[5]*_hc9[1]*_t182*_t26*_t390*_t41*_t58*na - _t1187*_t1752*_t200 - _t1187*_t1752*_t391 - _t1188*_t4077 - _t1188*_t4078 - _t1195*_t3957 - _t1211*_t4077 - _t1211*_t4078 - _t1224*_t4075 + 0.3e1*_t124*_t1782 + 0.12e2*_t127*_t1785*_t25*_t26*_t41*na*nb + 0.24e2*_t127*_t25*_t26*_t41*_t620*na + 0.24e2*_t127*_t26*_t41*_t58*_t620*na*nb - _t1691*_t3252 - _t1691*_t3269 - _t1691*_t3271 - _t1738*_t3244 - _t1752*_t3275*_t338 - _t1755*_t3248 + 0.12e2*_t1785*_t25*_t26*_t36*_t41*na + 0.12e2*_t1785*_t26*_t36*_t41*_t58*na*nb - _t1785*_t2933 - _t1785*_t3257 + 0.12e2*_t199*_t26*_t36*_t41*_t620*na*nb + 0.4e1*_t25*_t26*_t36*_t41*na*nb*(_hc7[5]*_t4091 + _t1147*_t617 + _t120*_t4071 + _t1203*_t1741 + _t179*_t3236 + _t347*_t4092 + _t4072) + 0.12e2*_t25*_t26*_t390*_t41*_t620*na*nb + 0.72e2*_t25*_t28*_t36*_t41*_t620*na*nb + 0.24e2*_t26*_t36*_t41*_t58*_t620*na - _t3022*_t4075 - _t3205*_t4073 - _t3205*_t4074 - _t3205*_t4094 - _t3262*_t4095 - _t3275*_t3302*_t621 - _t3286*_t4079 - _t3296*_t4095 + 0.3e1*_t384*_t618 - _t3847*_t620 - _t3849*_t620 - _t3852*_t620 - _t3854*_t4031 - _t391*_t3952 - _t3963 - _t4093) + _t1187*_t4081 + _t1211*_t1738*nb - _t1218*_t620*_t975 - _t1746*_t3205 - _t1752*_t3286 + _t1755*_t3205 + 0.3e1*_t1783 + _t1785*_t3867 - _t1786*_t3275 - _t3262*_t3967 + _t3275*_t4073 + _t3275*_t4074 - _t3275*_t4082 + _t3275*_t4094 - _t3296*_t3967 - _t3309*_t621 + _t3866*_t618 + _t3869*_t620*nb + _t391*_t3965 + _t3968 + _t4090*_t590 - _t4093*nb;
  const double d4F_dna2_dgaa2 = _t4241;
  const double d4F_dna2_dgaa_dgab = _t1*(_hc1[0]*(_t1924*_t241 + _t4266 + _t4267 - _t57*(_t4253*_t73 + _t4263) + _t73*(_t4247*_t73 + _t4258)) + _t1073*_t1934 - _t1077*_t4296 + _t131*(_t1942*_t241 + _t4294 + _t4295 - _t57*(_t4282*_t73 + _t4291) + _t73*(_t4276*_t73 + _t4286)) + _t1314*_t1931 + _t174*_t1949 + _t1934*_t560 + _t1934*_t580 - _t1949*_t3159 + _t1949*_t4233 + _t263*_t668 + _t280*_t4270 - _t289*_t4296 - _t3147*_t4298 - _t3657*_t672 - _t4268*_t601 + _t4268*_t956 - _t4269*_t584 + _t4269*_t586 + _t4305 + _t4346 - _t559*_t672 - _t582*_t672) + _t174*_t672 + _t181*_t4269 + 0.2e1*_t1932 + 0.2e1*_t1933 - _t3159*_t672 + _t4233*_t672 + _t4353 + _t4354;
  const double d4F_dna2_dgaa_dgbb = _t4241;
  const double d4F_dna2_dgab2 = _t1*(_hc1[0]*(_t1387*_t1963 - _t1390*_t1964 + _t1961*_t241 + _t1962*_t225 + _t1982*_t815 + _t4367 - _t57*(_t4359*_t73 + _t4364) + _t73*(_t4356*_t73 + _t4362)) + _hc3[0]*(_hc1[1]*((0.4e1 / 0.3e1)*_t256*_t54*_t626 - _t4125 - _t4372 - _t53*(-_t4126 + _t4371) + _t66*(-_t4121 + _t4370)) + _t1404*_t4380 + _t1971*_t252 + _t3537*_t4373 - _t4152 - _t4153 + _t4154 + _t4155 + _t4382 - _t53*(_hc1[16]*_t1971 + _t3527*_t4373 - _t4146 - _t4147 + _t4148 + _t4149 + _t4381) + _t66*(_hc1[6]*_t1971 + _t3532*_t4373 - _t4130 - _t4131 + _t4132 + _t4133 + _t4377) + _t79*(_t3536*_t4373 - _t4139 - _t4140 + _t4141 + _t4142 + _t4378 + _t4379)) + _t1073*_t1976 - _t1077*_t4403 + _t1253*_t1953 + _t131*(_t1425*_t1963 - _t1428*_t1964 + _t1962*_t287 + _t1980*_t241 + _t283*_t4360 + _t4400 - _t57*(_t4393*_t73 + _t4398) + _t73*(_t4390*_t73 + _t4396)) + _t1313*_t1973 + _t1314*_t1967 + _t1331*_t2455 - _t1333*_t1986 + _t1333*_t1988 - 0.8e1 / 0.3e1*_t1370*_t3447 - _t1370*_t3758 - _t1370*_t4414 + _t1393*_t2454 + _t1415*_t683 + _t1433*_t4332 + _t1435*_t1990 - _t1435*_t1991 - _t1437*_t3737 - _t1437*_t3738 - _t1508*_t4412 + _t1553*_t3758 + _t174*_t1984 + _t1953*_t4188 + _t1953*_t4189 - _t1957*_t4195 + _t1976*_t560 + _t1976*_t580 - _t1984*_t3159 + _t1984*_t4233 - _t2455*_t3748 + _t2455*_t4196 - _t2455*_t4197 - _t2455*_t4416 + _t2456*_t3748 - _t2456*_t4196 + _t2456*_t4197 + _t2456*_t4416 - _t2514*_t4334 + _t263*_t692 + _t280*_t4388 - _t289*_t4403 - _t3147*_t4404 - _t3150*_t4402 + _t3442*_t4409 + _t3580*_t4412 - _t3580*_t4415 + _t3589*_t4410 - _t3657*_t694 - _t3760*_t4331 + _t3760*_t4419 - _t4160 + _t4161 + _t4201*_t4408 + _t4324*_t4401 - _t4328*_t4405 + _t4333*_t689 - 0.4e1 / 0.3e1*_t4338 + _t4341*_t4408 + _t4383*_t500 + _t4385 - _t4386*_t601 + _t4386*_t956 - _t4387*_t584 + _t4387*_t586 - _t4405*_t4411 - _t4406 + _t4407 + _t4408*_t4413 + _t4410*_t470 - _t4412*_t469 - _t4417*_t955 - _t4417*_t959 + _t4418*_t955 + _t4418*_t959 + _t4422 - _t559*_t694 - _t582*_t694) - _t1313*_t639 + _t1313*_t643 + _t163*_t4383 + _t174*_t694 + _t181*_t4387 + 0.4e1*_t1906 - _t1957*_t4423 + 0.2e1*_t1968 + 0.2e1*_t1974 + 0.2e1*_t1975 - _t2455*_t3580 + _t2455*_t469 + _t2456*_t3580 - _t2456*_t469 - _t2504*_t4419 - _t3159*_t694 + _t3442*_t4426 + _t4233*_t694 - _t4406*na + _t4407*na + _t4409*_t470 + _t4410*_t471 + _t4424*nb + _t4430;
  const double d4F_dna2_dgab_dgbb = _t1*(_hc1[0]*(_t1997*_t241 + _t4267 + _t4436 - _t57*(_t4432*_t73 + _t4435) + _t73*(_t4431*_t73 + _t4433)) + _t1073*_t2003 - _t1077*_t4446 + _t131*(_t2006*_t241 + _t4295 + _t4445 - _t57*(_t4441*_t73 + _t4444) + _t73*(_t4440*_t73 + _t4442)) + _t1314*_t2000 + _t174*_t2009 + _t2003*_t560 + _t2003*_t580 - _t2009*_t3159 + _t2009*_t4233 + _t263*_t698 + _t280*_t4439 - _t289*_t4446 - _t3147*_t4447 - _t3657*_t700 + _t4346 - _t4437*_t601 + _t4437*_t956 - _t4438*_t584 + _t4438*_t586 + _t4449 - _t559*_t700 - _t582*_t700) + _t174*_t700 + _t181*_t4438 + 0.2e1*_t2001 + 0.2e1*_t2002 - _t3159*_t700 + _t4233*_t700 + _t4354 + _t4452;
  const double d4F_dna2_dgbb2 = _t4241;
  const double d4F_dna_dnb_dgaa2 = _t4522;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_hc1[0]*(_t1924*_t308 + _t4523*_t73 + _t4525) - _t1158*_t672 + _t1218*_t4530 + _t124*_t1931 + _t131*(_t1942*_t308 + _t4526*_t73 + _t4528) - _t1479*_t672 - _t1482*_t1949 - _t1482*_t2053 + _t1495*_t672 + _t1497*_t1949 + _t1497*_t2053 - _t1499*_t2053 - _t1501*_t4296 - _t1882 + _t1883 - _t1934*_t4488 + _t1935*_t3173 + _t1935*_t3176 + _t1936 - _t1949*_t2054 + _t1949*_t4495 + _t1950 - _t2031*_t672 + _t2049*_t80 + _t2052 + _t2053*_t330 + _t2053*_t4496 + _t325*_t668 + _t338*_t4270 - _t359*_t4296 + _t4304 - _t4489*_t672 - _t4500*_t672 - _t4501*_t672 - _t4529*_t672 + _t4530*_t956 - _t4531*_t672 + _t4547 + _t673) + _t1951 + _t2055 + _t4548 + _t4549;
  const double d4F_dna_dnb_dgaa_dgbb = _t4522;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc1[0]*(_t1961*_t308 + _t4550*_t73 + _t4551) + _hc3[0]*(_hc1[1]*(-0.2e1*_t4458 + _t4552*_t66 - _t4553) + _t1541*_t4380 + _t1971*_t322 + _t3720*_t4373 + 0.2e1*_t4475 - 0.2e1*_t4476 - _t4477 + _t4478 + _t4554*_t66 + _t4556*_t79 + _t4557) - _t1060*_t4402 - _t1074*_t4417 + _t1074*_t4418 - _t1076*_t4417 + _t1076*_t4418 - _t1154*_t4402 - _t1158*_t694 - _t1172*_t4417 + _t1172*_t4418 + _t121*_t1973 + _t1218*_t4562 + _t124*_t1967 + _t131*(_t1980*_t308 + _t4559*_t73 + _t4560) - _t1369*_t1370 - _t1369*_t1561 - _t1370*_t3839 + _t1370*_t4231 - _t1370*_t729 - _t1377*_t2043 - _t1377*_t2385 - _t1377*_t4331 + _t1433*_t4539 + _t1433*_t4543 + _t1436*_t2043 + _t1436*_t2385 - _t1437*_t3740 - _t1437*_t3743 - _t1479*_t694 - _t1482*_t1984 - _t1482*_t2064 + _t1491*_t4402 + _t1492*_t4402 + _t1495*_t694 + _t1497*_t1984 + _t1497*_t2064 - _t1499*_t2064 - _t1501*_t4403 - _t1503*_t1986 + _t1503*_t1988 - _t1504*_t1986 + _t1504*_t1988 + _t1505*_t1990 - _t1505*_t1991 - _t1514*_t1986 + _t1514*_t1988 - _t1518*_t1990 + _t1518*_t1991 + _t1533*_t2454 + _t1544*_t683 + _t1553*_t729 - _t1561*_t3751 + _t1561*_t4231 - _t1561*_t722 - _t1596*_t4328 - _t1596*_t4541 - _t1907*_t3744 - _t1952 + _t1953*_t4487 + _t1953*_t4490 + _t1953*_t4491 + _t1954 + _t1955 + _t1956 + _t1957*_t4514 - _t1976*_t4488 + _t1977*_t3173 + _t1977*_t3176 + _t1978 - _t1984*_t2054 + _t1984*_t4495 + _t1985 - _t1986*_t3694 - _t1986*_t4507 + _t1986*_t4512 + _t1986*_t4513 + _t1988*_t3694 + _t1988*_t4507 - _t1988*_t4512 - _t1988*_t4513 + _t1990*_t3695 - _t1990*_t3745 - _t1991*_t3695 + _t1991*_t3745 - _t2031*_t694 + _t2056*_t80 + _t2059*_t74 + _t2062*_t506 + _t2063 + _t2064*_t330 + _t2064*_t4496 + _t2065*_t4331 - _t2066 + _t2067 + _t325*_t692 + _t338*_t4388 - _t359*_t4403 - _t3741*_t729 - _t3752*_t4545 + _t4321*_t484 + _t4323*_t4324 + _t4323*_t4538 + _t4326*_t484 + _t4345 + _t4422 - _t4485 + _t4486 - _t4489*_t694 - _t4500*_t694 - _t4501*_t694 - 0.2e1 / 0.3e1*_t4511 - _t4529*_t694 - _t4531*_t694 + _t4540*_t689 + _t4544*_t689 + _t4558*_t500 + _t4561*_t484 + _t4562*_t956 + _t4565 + _t686 - _t688 + _t690 + _t695) + _t1993 + _t2069 + _t4430;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_hc1[0]*(_t1997*_t308 + _t4566*_t73 + _t4567) - _t1158*_t700 + _t1218*_t4570 + _t124*_t2000 + _t131*(_t2006*_t308 + _t4568*_t73 + _t4569) - _t1479*_t700 - _t1482*_t2009 - _t1482*_t2074 + _t1495*_t700 + _t1497*_t2009 + _t1497*_t2074 - _t1499*_t2074 - _t1501*_t4446 - _t1994 + _t1995 - _t2003*_t4488 + _t2004*_t3173 + _t2004*_t3176 + _t2005 - _t2009*_t2054 + _t2009*_t4495 + _t2010 - _t2031*_t700 + _t2070*_t80 + _t2073 + _t2074*_t330 + _t2074*_t4496 + _t325*_t698 + _t338*_t4439 - _t359*_t4446 + _t4448 - _t4489*_t700 - _t4500*_t700 - _t4501*_t700 - _t4529*_t700 - _t4531*_t700 + _t4547 + _t4570*_t956 + _t701) + _t2011 + _t2075 + _t4549 + _t4571;
  const double d4F_dna_dnb_dgbb2 = _t4522;
  const double d4F_dnb2_dgaa2 = _t4588;
  const double d4F_dnb2_dgaa_dgab = _t1*(_hc1[0]*(_t120*_t4523 + _t1924*_t380 + _t4525) + _t1101*_t1934 + _t1218*_t4268 + _t131*(_t120*_t4526 + _t1942*_t380 + _t4528) + _t1582*_t2049 - _t1586*_t2053 - _t1934*_t3689 + _t1934*_t622 + _t2053*_t4584 - _t3148*_t4298 - _t3161*_t672 + _t384*_t668 + _t391*_t4270 + _t4305 - _t4347 + _t4348 - _t4585*_t672 + _t4589 - _t4590*_t584 + _t4590*_t586 - _t4591*_t672 + _t4595 - _t624*_t672) - _t1586*_t672 + _t181*_t672 + _t1934*_t395 + 0.2e1*_t2050 + 0.2e1*_t2051 + _t4548 + _t4589*nb + _t4596;
  const double d4F_dnb2_dgaa_dgbb = _t4588;
  const double d4F_dnb2_dgab2 = _t1*(_hc1[0]*(_t120*_t4550 + _t1961*_t380 + _t4551) + _hc3[0]*(_hc1[1]*(_t116*_t4552 - _t4553 - _t4572) + _t116*_t4554 + _t123*_t4556 + 0.2e1*_t1541*_t546 + _t2058*_t322 + _t3824*_t4373 + _t4557 - _t4574 - _t4575 + _t4576 + _t4577) + _t1101*_t1976 - _t1156*_t4417 + _t1156*_t4418 - _t1161*_t4417 + _t1161*_t4418 + _t1218*_t4386 + _t131*(_t120*_t4559 + _t1980*_t380 + _t4560) + _t1433*_t4592 - _t1437*_t3834 - _t1437*_t4594 + _t147*_t1561*_t3760 - _t1510*_t4412 + _t1510*_t4415 + _t1554*_t3758 - _t1561*_t2514 - _t1561*_t3758 - 0.8e1 / 0.3e1*_t1561*_t3863 + _t1571*_t4402 + _t1582*_t2056 - _t1586*_t2064 - _t1592*_t2455 + _t1592*_t2456 + _t1600*_t2454 + _t1603*_t683 + _t1953*_t4583 - _t1976*_t3689 + _t1976*_t622 - _t1986*_t3805 + _t1988*_t3805 + _t1990*_t3836 - _t1991*_t3836 - _t2043*_t3760 + _t2059*_t386 + _t2064*_t4584 - _t2385*_t3760 - _t2455*_t3672 + _t2455*_t3802 + _t2455*_t3807 + _t2455*_t4600 - _t2455*_t4604 + _t2456*_t3672 - _t2456*_t3802 - _t2456*_t3807 - _t2456*_t4600 + _t2456*_t4604 - _t3148*_t4404 - _t3154*_t4402 - _t3161*_t694 - _t3835*_t4603 + _t384*_t692 + _t3862*_t4602 + _t3877*_t4425 + _t3879*_t4412 - _t3879*_t4415 + _t391*_t4388 + _t4384*_t755 + _t4401*_t4538 - _t4405*_t4541 + _t4408*_t4506 + _t4408*_t4563 - _t4412*_t540 + _t4422 - _t4427 + _t4428 + _t4429 - 0.4e1 / 0.3e1*_t4505 - _t4579 + _t4580 - _t4585*_t694 - _t4591*_t694 + _t4593*_t689 + _t4597*_t544 + _t4598 - _t4599*_t584 + _t4599*_t586 + _t4601*_t471 - _t624*_t694) + _t1510*_t2455 - _t1510*_t2456 - _t152*_t4342 - _t1561*_t4603 - _t1586*_t694 + _t163*_t4597 + _t181*_t694 + _t1976*_t395 + 0.4e1*_t2042 + 0.2e1*_t2057 + 0.2e1*_t2060 + 0.2e1*_t2061 - _t2455*_t3879 + _t2455*_t540 + _t2456*_t3879 - _t2456*_t540 - _t386*_t639 + _t386*_t643 + _t3862*_t4426 + _t4424*na + _t4425*_t471 + _t4430 + _t4598*nb + _t4602*_t470;
  const double d4F_dnb2_dgab_dgbb = _t1*(_hc1[0]*(_t120*_t4566 + _t1997*_t380 + _t4567) + _t1101*_t2003 + _t1218*_t4437 + _t131*(_t120*_t4568 + _t2006*_t380 + _t4569) + _t1582*_t2070 - _t1586*_t2074 - _t2003*_t3689 + _t2003*_t622 + _t2074*_t4584 - _t3148*_t4447 - _t3161*_t700 + _t384*_t698 + _t391*_t4439 + _t4449 - _t4450 + _t4451 - _t4585*_t700 - _t4591*_t700 + _t4595 + _t4605 - _t4606*_t584 + _t4606*_t586 - _t624*_t700) - _t1586*_t700 + _t181*_t700 + _t2003*_t395 + 0.2e1*_t2071 + 0.2e1*_t2072 + _t4571 + _t4596 + _t4605*nb;
  const double d4F_dnb2_dgbb2 = _t4588;
  const double d4F_dna2_dgaa_dta = _t4648;
  const double d4F_dna2_dgaa_dtb = _t4683;
  const double d4F_dna2_dgab_dta = _t1*(_hc1[0]*(_t1387*_t569 + _t1626*_t495 - _t1629*_t482 + _t1633*_t497 + _t2133*_t241 + _t4691 - _t57*(_t1385*_t569 + _t4686*_t73 + _t4690) + _t73*(_t1382*_t569 + _t4684*_t73 + _t4688)) + _t1073*_t2141 - _t1077*_t4705 + _t131*(_t1425*_t569 + _t1626*_t511 - _t1640*_t482 + _t1644*_t497 + _t2144*_t241 + _t4704 - _t57*(_t1423*_t569 + _t4699*_t73 + _t4702) + _t73*(_t1419*_t569 + _t4697*_t73 + _t4700)) + _t1314*_t2137 - _t1377*_t4633 + _t1436*_t4633 - _t1615*_t4708 + _t1645*_t4230 + _t171*_t4693 + _t174*_t2149 + _t2099*_t689 + _t2141*_t560 + _t2141*_t580 - _t2149*_t3159 + _t2149*_t4233 + (0.4e1 / 0.3e1)*_t2184*_t279*_t466 - _t2184*_t4706 - _t2504*_t4637 + _t263*_t721 + _t280*_t4696 - _t289*_t4705 - _t3147*_t724 - _t3657*_t724 - _t3918*_t722 - _t3919*_t722 - _t3996*_t484 + _t4324*_t4630 - _t4405*_t4639 + _t4405*_t4640 + _t4616 + _t4628*_t484 + _t4629*_t484 + _t4635*_t4707 - _t4638*_t4707 + _t4692*_t571 - _t4694*_t601 + _t4694*_t956 - _t4695*_t584 + _t4695*_t586 + _t4709 - _t559*_t724 - _t582*_t724) - _t1621*_t4414 + _t1717*_t4414 + _t174*_t724 + _t181*_t4695 + 0.2e1*_t2089 + _t2099*_t729 + 0.2e1*_t2138 + 0.2e1*_t2139 - _t3159*_t724 + _t3442*_t4711*nb + _t4233*_t724 + _t4710*_t565 + _t4714;
  const double d4F_dna2_dgab_dtb = _t1*(_hc1[0]*(_t1387*_t589 + _t1674*_t495 - _t1677*_t482 + _t1679*_t497 + _t2160*_t241 + _t4721 - _t57*(_t1385*_t589 + _t4716*_t73 + _t4720) + _t73*(_t1382*_t589 + _t4715*_t73 + _t4718)) + _t1073*_t2166 - _t1077*_t4731 + _t131*(_t1425*_t589 + _t1674*_t511 - _t1684*_t482 + _t1686*_t497 + _t2169*_t241 + _t4730 - _t57*(_t1423*_t589 + _t4726*_t73 + _t4729) + _t73*(_t1419*_t589 + _t4725*_t73 + _t4727)) + _t1314*_t2163 + _t1332*_t4734 - _t1377*_t4673 + _t1436*_t4673 - _t1664*_t4708 - _t1669*_t2504 - _t1669*_t4735 + _t1687*_t4230 + _t174*_t2172 + _t179*_t4693 + _t2124*_t689 + _t2166*_t560 + _t2166*_t580 - _t2172*_t3159 + _t2172*_t4233 + _t263*_t728 + _t280*_t4724 - _t289*_t4731 - _t3147*_t730 + _t3442*_t4733 - _t3657*_t730 + _t3760*_t4674 - _t3960*_t729 - _t3961*_t729 - _t4037*_t484 + _t4324*_t4671 + _t4657 + _t4669*_t484 + _t4670*_t484 - _t4675*_t4706 + _t4692*_t593 - _t4722*_t601 + _t4722*_t956 - _t4723*_t584 + _t4723*_t586 - _t4732 + _t4736 - _t559*_t730 - _t582*_t730) - _t1669*_t2514 + _t174*_t730 + _t181*_t4723 + 0.2e1*_t2114 + _t2124*_t729 + 0.2e1*_t2164 + 0.2e1*_t2165 - _t3159*_t730 + _t3589*_t4733 + _t4233*_t730 + _t470*_t4733 + _t4710*_t590 + _t4739;
  const double d4F_dna2_dgbb_dta = _t4648;
  const double d4F_dna2_dgbb_dtb = _t4683;
  const double d4F_dna_dnb_dgaa_dta = _t4755;
  const double d4F_dna_dnb_dgaa_dtb = _t4772;
  const double d4F_dna_dnb_dgab_dta = _t1*(_hc1[0]*(_t1530*_t569 + _t1696*_t495 + _t2133*_t308 + _t4773*_t73 + _t4774) - _t1158*_t724 + _t1218*_t4778 + _t124*_t2137 + _t131*(_t1555*_t569 + _t1696*_t511 + _t2144*_t308 + _t4776*_t73 + _t4777) + _t1336*_t4779 + _t1433*_t337*_t561 - _t1436*_t4753 - _t1479*_t724 - _t1482*_t2149 - _t1482*_t2202 + _t1495*_t724 + _t1497*_t2149 + _t1497*_t2202 - _t1499*_t2202 - _t1501*_t4705 + _t1567*_t4633 + _t1612*_t4324 + _t1612*_t4538 - _t1621*_t689 + _t1706*_t714 + _t1707*_t707 + _t171*_t4775 + _t1712*_t4230 + _t1714*_t484 + _t1717*_t689 - _t2031*_t724 - _t2054*_t2149 + _t2065*_t4635 - _t2065*_t4638 - _t2128 + _t2129 - _t2141*_t4488 + _t2142*_t3173 + _t2142*_t3176 + _t2143 + _t2149*_t4495 + _t2150 + _t2151 + _t2197*_t80 + _t2201 + _t2202*_t330 + _t2202*_t4496 + _t325*_t721 + _t338*_t4696 - _t359*_t4705 - _t3752*_t4751 - _t3991*_t523 - _t3992*_t714 - _t3993*_t484 - _t4000*_t722 - _t4057*_t484 - _t4489*_t724 - _t4500*_t724 - _t4501*_t724 - _t4529*_t724 - _t4531*_t724 + _t4641 + _t4709 + _t4743 + _t4746*_t484 + _t4747*_t484 + _t4748*_t484 - _t4752*_t689 + _t4778*_t956 + _t4781 + _t506*_t609 + _t547*_t571 + _t725) + _t2153 + _t2205 + _t4714;
  const double d4F_dna_dnb_dgab_dtb = _t1*(_hc1[0]*(_t1530*_t589 + _t1729*_t495 + _t2160*_t308 + _t4782*_t73 + _t4783) - _t1158*_t730 + _t1218*_t4787 + _t124*_t2163 + _t1258*_t4786 + _t131*(_t1555*_t589 + _t1729*_t511 + _t2169*_t308 + _t4784*_t73 + _t4785) + _t1336*_t4788 + _t1436*_t4767 - _t1436*_t4771 - _t1479*_t730 - _t1482*_t2172 - _t1482*_t2210 + _t1495*_t730 + _t1497*_t2172 + _t1497*_t2210 - _t1499*_t2210 - _t1501*_t4731 + _t1567*_t4673 + _t1570*_t4786 + _t1738*_t707 + _t1739*_t714 + _t1744*_t4230 + _t1745*_t484 - _t1752*_t689 + _t179*_t4775 - _t2031*_t730 - _t2054*_t2172 - _t2065*_t4674 - _t2154 + _t2155 - _t2166*_t4488 + _t2167*_t3173 + _t2167*_t3176 + _t2168 + _t2172*_t4495 + _t2173 + _t2193*_t689 + _t2206*_t80 + _t2209 + _t2210*_t330 + _t2210*_t4496 + _t2211 + _t3118*_t4734 + _t325*_t728 + _t338*_t4724 - _t359*_t4731 - _t3752*_t4770 - _t4032*_t523 - _t4036*_t729 - _t4040*_t729 - _t4076*_t484 - _t4489*_t730 - _t4500*_t730 - _t4501*_t730 - _t4529*_t730 - _t4531*_t730 + _t4676 + _t4736 + _t4758 + _t4761*_t484 + _t4762*_t484 + _t4763*_t484 - _t4766*_t484 - _t4769*_t714 + _t4787*_t956 + _t4789 + _t506*_t618 + _t547*_t593 + _t731) + _t2176 + _t2213 + _t4739;
  const double d4F_dna_dnb_dgbb_dta = _t4755;
  const double d4F_dna_dnb_dgbb_dtb = _t4772;
  const double d4F_dnb2_dgaa_dta = _t4798;
  const double d4F_dnb2_dgaa_dtb = _t4804;
  const double d4F_dnb2_dgab_dta = _t1*(_hc1[0]*(_t120*_t4773 + _t1530*_t607 + _t1760*_t495 + _t2133*_t380 + _t4774) + _t1101*_t2141 + _t1218*_t4694 + _t131*(_t120*_t4776 + _t1555*_t607 + _t1760*_t511 + _t2144*_t380 + _t4777) - _t1377*_t4779 + _t1433*_t2184*_t390 - _t1437*_t4055 + _t1582*_t2197 - _t1586*_t2202 + _t1707*_t729 + _t171*_t4805 - _t1724*_t2504 + _t1765*_t4230 + _t2065*_t4779 - _t2141*_t3689 + _t2141*_t622 - _t2184*_t4809 + _t2202*_t4584 - _t3148*_t724 - _t3161*_t724 - _t3760*_t561 + _t384*_t721 + _t391*_t4696 - _t4002*_t484 - _t4058*_t722 - _t4059*_t722 + _t4405*_t4754 + _t4538*_t4630 + _t4558*_t609 - _t4585*_t724 - _t4591*_t724 + _t4709 - _t4712 + _t4713 - _t4753*_t4810 + _t4792 + _t4795*_t484 + _t4796*_t484 + _t4806 - _t4807*_t584 + _t4807*_t586 + _t4808 - _t624*_t724) + _t1437*_t1707 - _t1586*_t724 - _t1724*_t4414 + _t181*_t724 + _t2141*_t395 + 0.2e1*_t2181 + 0.2e1*_t2198 + 0.2e1*_t2199 + _t470*_t4711 + _t4714 + _t4806*nb + _t4808*nb + _t4811*_t565;
  const double d4F_dnb2_dgab_dtb = _t1*(_hc1[0]*(_t120*_t4782 + _t1530*_t617 + _t1781*_t495 + _t2160*_t380 + _t4783) + _t1101*_t2166 + _t1218*_t4722 + _t131*(_t120*_t4784 + _t1555*_t617 + _t1781*_t511 + _t2169*_t380 + _t4785) - _t1377*_t4788 - _t1437*_t4075 + _t1582*_t2206 - _t1586*_t2210 + _t1738*_t729 - _t1752*_t4814 + _t1785*_t4230 + _t179*_t4805 + _t2065*_t4788 - _t2166*_t3689 + _t2166*_t622 + _t2193*_t4814 + _t2210*_t4584 - _t2514*_t4079 - _t3148*_t730 - _t3161*_t730 - _t3760*_t4767 + _t3760*_t4771 + _t384*_t728 + _t3855*_t4734 + _t391*_t4724 - _t4042*_t484 - _t4077*_t729 - _t4078*_t729 + _t4538*_t4671 + _t4558*_t618 - _t4585*_t730 - _t4591*_t730 - _t4675*_t4809 + _t4736 - _t4737 + _t4738 + _t4799 + _t4802*_t484 + _t4803*_t484 + _t4812 - _t4813*_t584 + _t4813*_t586 - _t624*_t730) + _t1437*_t1738 - _t1586*_t730 - _t1752*_t2514 + _t181*_t730 + _t2166*_t395 + 0.2e1*_t2190 + _t2193*_t2514 + 0.2e1*_t2207 + 0.2e1*_t2208 + _t3877*_t4733 + _t4739 + _t4811*_t590 + _t4812*nb;
  const double d4F_dnb2_dgbb_dta = _t4798;
  const double d4F_dnb2_dgbb_dtb = _t4804;
  const double d4F_dna2_dta2 = _t1*(_hc1[0]*(_t1633*_t4819 + _t2218*_t3891 + _t2219*_t2588 + _t4816 - _t57*(_t2218*_t3887 + _t2219*_t3888 + _t4818) + _t73*(_t2218*_t3893 + _t2219*_t3894 + _t4820)) + _t131*(_t1644*_t4819 + _t2218*_t3904 + _t2219*_t2721 + _t4824 - _t57*(_t2218*_t3900 + _t2219*_t3901 + _t4825) + _t73*(_t2218*_t3906 + _t2219*_t3907 + _t4826)) + _t1314*_t2220 + _t1619*_t4832 + _t174*_t2225 - _t2225*_t3159 + _t2225*_t4233 - _t2227*_t4827 - _t2228*_t2770 - _t2228*_t3914 + _t279*_t4830 - _t3921*_t4832 - _t3922*_t4832 + _t4821*_t736 - _t4822*_t584 + _t4822*_t586 - _t4828*_t601 + _t4828*_t956 + _t4831*_t585 + _t4831*_t601 - _t4831*_t956 + _t4834) + _t105*_t4831 + _t181*_t4822 + 0.2e1*_t2221 + _t2476*_t4835 + _t4832*_t601 - _t4832*_t956 + _t4836;
  const double d4F_dna2_dta_dtb = _t1*(_hc1[0]*(_t1633*_t589 + _t1679*_t569 + _t171*_t3941 + _t179*_t3891 + _t2235*_t2588 + _t4837 - _t57*(_hc3[10]*_t2238 + _t179*_t3887 + _t2235*_t3888 + _t4839) + _t73*(_hc3[12]*_t2238 + _t179*_t3893 + _t2235*_t3894 + _t4840)) + _t131*(_t1644*_t589 + _t1686*_t569 + _t171*_t3949 + _t179*_t3904 + _t2235*_t2721 + _t4842 - _t57*(_hc7[10]*_t2238 + _t179*_t3900 + _t2235*_t3901 + _t4843) + _t73*(_hc7[12]*_t2238 + _t179*_t3906 + _t2235*_t3907 + _t4844)) + _t1314*_t2236 + _t1619*_t4850 + _t174*_t2240 - _t2240*_t3159 + _t2240*_t4233 - _t2770*_t4851 + _t279*_t4848 - _t3914*_t4851 - _t3921*_t4850 - _t3922*_t4850 + _t4821*_t745 - _t4841*_t584 + _t4841*_t586 - _t4845*_t4846 - _t4847*_t601 + _t4847*_t956 + _t4849*_t585 + _t4849*_t601 - _t4849*_t956 + _t4852) + _t105*_t4849 + _t181*_t4841 + 0.2e1*_t2237 + _t4835*_t4853 + _t4850*_t601 - _t4850*_t956 + _t4854;
  const double d4F_dna2_dtb2 = _t1*(_hc1[0]*(_t1679*_t4856 + _t2251*_t2588 + _t2271*_t3941 + _t4855 - _t57*(_hc3[10]*_t4857 + _t2251*_t3888 + _t4859) + _t73*(_t2248*_t2521 + _t2251*_t3894 + _t4860)) + _t131*(_t1686*_t4856 + _t2251*_t2721 + _t2271*_t3949 + _t4862 - _t57*(_hc7[10]*_t4857 + _t2251*_t3901 + _t4863) + _t73*(_hc7[12]*_t4857 + _t2251*_t3907 + _t4864)) + _t1314*_t2252 + _t1332*_t4867 + _t1619*_t4868 + _t174*_t2256 - _t2256*_t3159 + _t2256*_t4233 - _t2281*_t2770 - _t2281*_t3914 - _t3095*_t4866*_t754 - _t360*_t4865*_t784 - _t3922*_t4868 + _t4821*_t752 - _t4845*_t754 - _t4861*_t584 + _t4861*_t586 + _t4865*_t585 + _t4865*_t601 - _t4865*_t956 + _t4869*_t956 + _t4870) + _t105*_t4865 + _t181*_t4861 + 0.2e1*_t2253 + _t2493*_t4835 + _t4865*_t4866 - _t4868*_t956 + _t4871;
  const double d4F_dna_dnb_dta2 = _t1*(_hc1[0]*(_t1698*_t4819 + _t2218*_t3973 + _t2219*_t2835 + _t4872*_t73 + _t4874) - _t1075*_t4882 + _t1218*_t4878 + _t124*_t2220 + _t131*(_t1709*_t4819 + _t2218*_t3980 + _t2219*_t2917 + _t4875*_t73 + _t4876) - _t1482*_t2225 - _t1482*_t2265 + _t1497*_t2225 + _t1497*_t2265 - _t1499*_t2265 - _t1616*_t2227 + _t1618*_t2227 + _t1619*_t740*_t742 + _t1648*_t740 - _t1663*_t740 + _t1665*_t740 - _t1758*_t4877 + _t1767*_t4879 - _t1775*_t2227 - _t2054*_t2225 + _t2225*_t4495 + _t2226 - _t2228*_t3196 - _t2243*_t740 + _t2262*_t80 + _t2265*_t330 + _t2265*_t4496 - _t2266*_t4033 - _t2266*_t4880 - _t2266*_t4881 + _t2476*_t4006 + _t3128*_t4877 + _t3130*_t4877 + _t4834 - _t4878*_t601 + _t4878*_t956 - _t4882*_t784 + _t736*_t747) + _t2229 + _t2267 + _t4836;
  const double d4F_dna_dnb_dta_dtb = _t1*(_hc1[0]*(_t1698*_t589 + _t171*_t4016 + _t1731*_t569 + _t179*_t3973 + _t2235*_t2835 + _t4883*_t73 + _t4884) - _t1075*_t4890 + _t1218*_t4888 + _t124*_t2236 + _t131*(_t1709*_t589 + _t171*_t4023 + _t1741*_t569 + _t179*_t3980 + _t2235*_t2917 + _t4885*_t73 + _t4886) - _t1482*_t2240 - _t1482*_t2273 + _t1497*_t2240 + _t1497*_t2273 - _t1499*_t2273 + _t1619*_t4851 + _t1646*_t2488*_t336 + _t1648*_t4887 - _t1663*_t4846 - _t1663*_t4887 + _t1665*_t4846 + _t1665*_t4887 - _t1715*_t4888 + _t1767*_t4846 - _t1770*_t4846 - _t2054*_t2240 - _t2230*_t4033 - _t2230*_t4880 - _t2230*_t4881 + _t2240*_t4495 + _t2241 - _t2243*_t4887 + _t2269*_t80 + _t2273*_t330 + _t2273*_t4496 - _t3196*_t4851 + _t4006*_t4853 + _t4851*_t4889 + _t4852 - _t4888*_t601 + _t4888*_t956 - _t4890*_t784 + _t745*_t747) + _t2244 + _t2275 + _t4854;
  const double d4F_dna_dnb_dtb2 = _t1*(_hc1[0]*(_t1731*_t4856 + _t2251*_t2835 + _t2271*_t4016 + _t4891*_t73 + _t4892) + _t1218*_t4895 + _t124*_t2252 + _t131*(_t1741*_t4856 + _t2251*_t2917 + _t2271*_t4023 + _t4893*_t73 + _t4894) - _t1482*_t2256 - _t1482*_t2278 + _t1497*_t2256 + _t1497*_t2278 - _t1499*_t2278 + _t1619*_t754*_t755 - _t1663*_t754 + _t1665*_t754 - _t1668*_t4896 - _t1668*_t4897 - _t1690*_t4897 - _t1693*_t2279 - _t1715*_t4895 - _t1770*_t754 - _t1777*_t2279 + _t1778*_t2279 + _t1779*_t2496 - _t1787*_t4896 - _t2054*_t2256 + _t2256*_t4495 + _t2257 + _t2258*_t2279 + _t2276*_t80 + _t2278*_t330 + _t2278*_t4496 + _t2280 - _t2281*_t3196 + _t2493*_t4006 + _t2496*_t3126 - _t4080*_t754 + _t4870 - _t4895*_t601 + _t4895*_t956 + _t747*_t752) + _t2259 + _t2282 + _t4871;
  const double d4F_dnb2_dta2 = _t1*(_hc1[0]*(_t120*_t4872 + _t1698*_t4898 + _t2218*_t4048 + _t2219*_t3059 + _t4874) + _t1218*_t4828 - _t1218*_t4902 - _t129*_t3095*_t4877 + _t131*(_t120*_t4875 + _t1709*_t4898 + _t2218*_t4052 + _t2219*_t3103 + _t4876) + _t1582*_t2262 - _t1586*_t2265 + _t1715*_t4902 - _t2228*_t3262 - _t2228*_t3296 + _t2265*_t4584 - _t3299*_t4902 - _t3302*_t4832 + _t390*_t4830 + _t4832*_t4889 + _t4834 - _t4845*_t740 + _t4899*_t736 + _t4900 - _t4901*_t584 + _t4901*_t586 + _t4902*_t585) + _t105*_t4902 - _t1218*_t4832 + 0.2e1*_t2263 + _t2476*_t4903 + _t4836 + _t4900*nb + _t4902*_t4904;
  const double d4F_dnb2_dta_dtb = _t1*(_hc1[0]*(_t120*_t4883 + _t1698*_t617 + _t171*_t4066 + _t1731*_t607 + _t179*_t4048 + _t2235*_t3059 + _t4884) + _t1218*_t4847 - _t1218*_t4907 + _t131*(_t120*_t4885 + _t1709*_t617 + _t171*_t4070 + _t1741*_t607 + _t179*_t4052 + _t2235*_t3103 + _t4886) + _t1582*_t2269 - _t1586*_t2273 - _t1715*_t4847 + _t1715*_t4907 + _t2273*_t4584 - _t3262*_t4851 - _t3296*_t4851 - _t3302*_t4850 + _t390*_t4848 - _t4845*_t4887 + _t4850*_t4889 - _t4850*_t4908 + _t4852 + _t4899*_t745 + _t4905 - _t4906*_t584 + _t4906*_t586 + _t4907*_t585) + _t105*_t4907 - _t1218*_t4850 + _t1715*_t4850 + 0.2e1*_t2270 + _t4853*_t4903 + _t4854 + _t4905*nb;
  const double d4F_dnb2_dtb2 = _t1*(_hc1[0]*(_t120*_t4891 + _t1731*_t4909 + _t2251*_t3059 + _t2271*_t4066 + _t4892) + _t1218*_t4869 - _t1218*_t4913 + _t131*(_t120*_t4893 + _t1741*_t4909 + _t2251*_t3103 + _t2271*_t4070 + _t4894) + _t1582*_t2276 - _t1586*_t2278 - _t1715*_t4869 + _t1715*_t4913 + _t2278*_t4584 - _t2281*_t3262 - _t2281*_t3296 - _t3099*_t4912 - _t3302*_t4868 + _t3855*_t4867 + _t4868*_t4889 - _t4868*_t4908 + _t4870 + _t4899*_t752 + _t4910 - _t4911*_t584 + _t4911*_t586 + _t4913*_t585) - _t1218*_t4868 + _t1715*_t4868 + 0.2e1*_t2277 + _t2493*_t4903 + _t2541*_t4912 + _t4871 + _t4910*nb;
  const double d4F_dna_dgaa3 = _t5004;
  const double d4F_dna_dgaa2_dgab = _t1*(_hc1[0]*(_t5014*_t73 + _t5026) + _t131*(_t5036*_t73 + _t5045) + _t1336*_t5046 - _t1499*_t2350 + _t1934*_t707 + _t1949*_t4230 + _t2344*_t80 + _t2350*_t330 + _t2350*_t4496 - _t4296*_t523 + 0.2e1*_t5027 + _t5028 + _t5050 + _t5072) + _t2363;
  const double d4F_dna_dgaa2_dgbb = _t5004;
  const double d4F_dna_dgaa_dgab2 = _t1*(_hc1[0]*(_t5080*_t73 + _t5087) + _t131*(_t5093*_t73 + _t5098) + _t1436*_t5046 - _t1437*_t4296 - _t1499*_t2372 + _t1934*_t722 + _t1949*_t5099 + _t2369*_t80 + _t2372*_t330 + _t2372*_t4496 + _t4692*_t668 + 0.2e1*_t5028 + _t5102 + _t5110) + _t2375;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_hc1[0]*(_t5112*_t73 + _t5116) + _t131*(_t5120*_t73 + _t5124) - _t1499*_t2380 + _t1526*_t1934 + _t1526*_t2003 + _t1934*_t3808 + _t1949*_t4632 + _t2003*_t3808 + _t2009*_t4632 + _t2377*_t80 + _t2380*_t330 + _t2380*_t4496 - _t4296*_t474 - _t4446*_t474 + _t5027 + (0.1e1 / 0.2e1)*_t5028 + _t5117 + (0.1e1 / 0.2e1)*_t5118 + _t5125 + _t5126) + _t2382;
  const double d4F_dna_dgaa_dgbb2 = _t5004;
  const double d4F_dna_dgab3 = _t1*(_hc1[0]*(_t5132*_t73 + _t5139) + _hc3[0]*(_hc1[1]*(0.3e1*_hc11[6]*_t10*_t2283*_t66 - _t5141) + _t250*_t5143 + _t251*_t5143 + _t4378*_t5144 + _t4941 + _t4942 - 0.3e1*_t5055 + 0.3e1*_t5056 - _t5142*_t879 - _t5142*_t880 + _t5145) - _t100*_t5157 + _t131*(_t5153*_t73 + _t5155) + _t1370*_t5158 - _t1370*_t5163 - _t1499*_t2397 + _t1503*_t5159 + _t1505*_t36*_t5159 - _t1553*_t5158 + _t1967*_t5149 + _t1973*_t2383 + _t1976*_t3445 + _t1984*_t5161 + _t2308*_t83 - _t2387*_t5156 + _t2388*_t506 + _t2389*_t3589 + _t2395*_t80 + _t2397*_t330 + _t2397*_t4496 - _t3578*_t4403 + _t4542*_t658 + _t4957 - _t4973 - _t4980 - _t4981 - _t4988*_t5162 - _t4988*_t5165 + _t4993 - 0.3e1*_t5060 + 0.3e1*_t5061 + (0.1e1 / 0.6e1)*_t5063 + _t5064 + (0.1e1 / 0.6e1)*_t5065 + _t5067 + (0.1e1 / 0.6e1)*_t5107 - _t5146*_t5147 + _t5146*_t5148 + _t5168) + _t2399;
  const double d4F_dna_dgab2_dgbb = _t1*(_hc1[0]*(_t5170*_t73 + _t5173) + _t131*(_t5175*_t73 + _t5178) + _t1436*_t5179 - _t1437*_t4446 - _t1499*_t2403 + _t2003*_t722 + _t2009*_t5099 + _t2401*_t80 + _t2403*_t330 + _t2403*_t4496 + _t4692*_t698 + _t5110 + 0.2e1*_t5118 + _t5181) + _t2405;
  const double d4F_dna_dgab_dgbb2 = _t1*(_hc1[0]*(_t5182*_t73 + _t5184) + _t131*(_t5185*_t73 + _t5187) + _t1336*_t5179 - _t1499*_t2407 + _t2003*_t707 + _t2009*_t4230 + _t2406*_t80 + _t2407*_t330 + _t2407*_t4496 - _t4446*_t523 + 0.2e1*_t5117 + _t5118 + _t5125 + _t5188) + _t2409;
  const double d4F_dna_dgbb3 = _t5004;
  const double d4F_dnb_dgaa3 = _t5211;
  const double d4F_dnb_dgaa2_dgab = _t1*(_hc1[0]*(_t120*_t5014 + _t5026) + _t124*_t2344 + _t131*(_t120*_t5036 + _t5045) + _t1567*_t5046 + _t1934*_t714 + _t2053*_t4230 - _t2054*_t2350 + _t2350*_t4495 + _t2351 + _t5050 + 0.2e1*_t5212 + _t5213 - _t5214*_t523 + _t5226) + _t2363;
  const double d4F_dnb_dgaa2_dgbb = _t5211;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_hc1[0]*(_t120*_t5080 + _t5087) + _t124*_t2369 + _t131*(_t120*_t5093 + _t5098) - _t1437*_t5214 + _t1934*_t729 + _t2053*_t5099 - _t2054*_t2372 + _t2065*_t5046 + _t2372*_t4495 + _t2373 + _t4558*_t668 + _t5102 + 0.2e1*_t5213 + _t5229) + _t2375;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_hc1[0]*(_t120*_t5112 + _t5116) + _t124*_t2377 + _t131*(_t120*_t5120 + _t5124) + _t1524*_t5046 + _t1524*_t5179 + _t1934*_t472 + _t2003*_t472 + _t2053*_t4632 - _t2054*_t2380 + _t2074*_t4632 + _t2380*_t4495 + _t2381 - _t474*_t5214 + _t5126 + _t5212 + (0.1e1 / 0.2e1)*_t5213 - _t5228*_t700 + _t5230 + (0.1e1 / 0.2e1)*_t5231 + _t5232) + _t2382;
  const double d4F_dnb_dgaa_dgbb2 = _t5211;
  const double d4F_dnb_dgab3 = _t1*(_hc1[0]*(_t120*_t5132 + _t5139) + _hc3[0]*(_hc1[1]*(0.3e1*_hc11[6]*_t10*_t116*_t2283 - _t5141) - _t1011*_t5142 - _t1012*_t5142 + _t320*_t5143 + _t321*_t5143 + _t4555*_t5144 + _t5145 + _t5190 + _t5191 - 0.3e1*_t5216 + 0.3e1*_t5217) + _t124*_t2395 - _t127*_t5157 + _t131*(_t120*_t5153 + _t5155) - _t1554*_t5158 + _t1554*_t5163 + _t1561*_t5158 - _t1561*_t5163 + _t1976*_t3861 + _t1976*_t3865 - _t2054*_t2397 + _t2056*_t5149 + _t2059*_t2383 + _t2064*_t5161 + _t2308*_t82 - _t2312*_t5156*_t82 + _t2388*_t547 + _t2397*_t4495 + _t2398 + _t3802*_t5159 - _t3864*_t694*_t83 + _t4600*_t5159 - _t5147*_t5233 + _t5148*_t5233 - _t5162*_t5207 - _t5165*_t5207 + _t5168 + _t5196 - _t5200 - _t5203 - _t5204 + _t5210 - 0.3e1*_t5219 + 0.3e1*_t5220 + (0.1e1 / 0.6e1)*_t5221 + _t5222 + (0.1e1 / 0.6e1)*_t5223 + _t5224 + (0.1e1 / 0.6e1)*_t5227) + _t2399;
  const double d4F_dnb_dgab2_dgbb = _t1*(_hc1[0]*(_t120*_t5170 + _t5173) + _t124*_t2401 + _t131*(_t120*_t5175 + _t5178) - _t1437*_t5234 + _t2003*_t729 - _t2054*_t2403 + _t2065*_t5179 + _t2074*_t5099 + _t2403*_t4495 + _t2404 + _t4558*_t698 + _t5181 + _t5229 + 0.2e1*_t5231) + _t2405;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_hc1[0]*(_t120*_t5182 + _t5184) + _t124*_t2406 + _t131*(_t120*_t5185 + _t5187) + _t1567*_t5179 + _t2003*_t714 - _t2054*_t2407 + _t2074*_t4230 + _t2407*_t4495 + _t2408 + _t5188 - _t523*_t5234 + 0.2e1*_t5230 + _t5231 + _t5232) + _t2409;
  const double d4F_dnb_dgbb3 = _t5211;
  const double d4F_dna_dgaa2_dta = _t5255;
  const double d4F_dna_dgaa2_dtb = _t5275;
  const double d4F_dna_dgaa_dgab_dta = _t1*(_hc1[0]*(_t1924*_t569 + _t5280*_t73 + _t5285) + _t131*(_t1942*_t569 + _t5290*_t73 + _t5295) - _t1499*_t2439 + _t2436*_t80 + _t2439*_t330 + _t2439*_t4496 + _t5297 + _t5299) + _t2442;
  const double d4F_dna_dgaa_dgab_dtb = _t1*(_hc1[0]*(_t1924*_t589 + _t5304*_t73 + _t5309) + _t131*(_t1942*_t589 + _t5314*_t73 + _t5319) - _t1499*_t2448 + _t2445*_t80 + _t2448*_t330 + _t2448*_t4496 + _t5321 + _t5322) + _t2453;
  const double d4F_dna_dgaa_dgbb_dta = _t5255;
  const double d4F_dna_dgaa_dgbb_dtb = _t5275;
  const double d4F_dna_dgab2_dta = _t1*(_hc1[0]*(_t1961*_t569 + _t5324*_t73 + _t5327) + _t131*(_t1980*_t569 + _t5329*_t73 + _t5332) + _t1436*_t5333 - _t1437*_t4705 - _t1499*_t2460 + _t171*_t5328 + _t1990*_t4633 - _t1991*_t4633 + _t2137*_t2454 + _t2141*_t722 + _t2149*_t5099 + _t2455*_t4639 - _t2455*_t4640 + _t2455*_t5250 - _t2456*_t4639 + _t2456*_t4640 - _t2456*_t5250 + _t2458*_t80 + _t2460*_t330 + _t2460*_t4496 + _t4692*_t721 - _t5242 + _t5243 + _t5334) + _t2462;
  const double d4F_dna_dgab2_dtb = _t1*(_hc1[0]*(_t1961*_t589 + _t5336*_t73 + _t5338) + _t131*(_t1980*_t589 + _t5339*_t73 + _t5341) + _t1436*_t5342 - _t1437*_t4731 - _t1499*_t2465 + _t179*_t5328 + _t1990*_t4673 - _t1991*_t4673 + _t2163*_t2454 + _t2166*_t722 + _t2172*_t5099 + _t2455*_t4677 + _t2455*_t5270 - _t2455*_t5343 - _t2456*_t4677 - _t2456*_t5270 + _t2456*_t5343 + _t2464*_t80 + _t2465*_t330 + _t2465*_t4496 + _t4692*_t728 - _t5262 + _t5263 + _t5344) + _t2467;
  const double d4F_dna_dgab_dgbb_dta = _t1*(_hc1[0]*(_t1997*_t569 + _t5345*_t73 + _t5347) + _t131*(_t2006*_t569 + _t5348*_t73 + _t5350) - _t1499*_t2469 + _t2468*_t80 + _t2469*_t330 + _t2469*_t4496 + _t5299 + _t5351) + _t2471;
  const double d4F_dna_dgab_dgbb_dtb = _t1*(_hc1[0]*(_t1997*_t589 + _t5352*_t73 + _t5354) + _t131*(_t2006*_t589 + _t5355*_t73 + _t5357) - _t1499*_t2473 + _t2472*_t80 + _t2473*_t330 + _t2473*_t4496 + _t5322 + _t5358) + _t2475;
  const double d4F_dna_dgbb2_dta = _t5255;
  const double d4F_dna_dgbb2_dtb = _t5275;
  const double d4F_dnb_dgaa2_dta = _t5365;
  const double d4F_dnb_dgaa2_dtb = _t5370;
  const double d4F_dnb_dgaa_dgab_dta = _t1*(_hc1[0]*(_t120*_t5280 + _t1924*_t607 + _t5285) + _t124*_t2436 + _t131*(_t120*_t5290 + _t1942*_t607 + _t5295) - _t2054*_t2439 + _t2439*_t4495 + _t2440 + _t5297 + _t5372) + _t2442;
  const double d4F_dnb_dgaa_dgab_dtb = _t1*(_hc1[0]*(_t120*_t5304 + _t1924*_t617 + _t5309) + _t124*_t2445 + _t131*(_t120*_t5314 + _t1942*_t617 + _t5319) - _t2054*_t2448 + _t2448*_t4495 + _t2449 + _t5321 + _t5373) + _t2453;
  const double d4F_dnb_dgaa_dgbb_dta = _t5365;
  const double d4F_dnb_dgaa_dgbb_dtb = _t5370;
  const double d4F_dnb_dgab2_dta = _t1*(_hc1[0]*(_t120*_t5324 + _t1961*_t607 + _t5327) + _t124*_t2458 + _t131*(_t120*_t5329 + _t1980*_t607 + _t5332) + _t171*_t5374 + _t1990*_t4779 - _t1991*_t4779 - _t2054*_t2460 + _t2065*_t5333 + _t2141*_t729 + _t2197*_t2454 + _t2202*_t5099 + _t2455*_t4642 - _t2455*_t4754 + _t2455*_t5362 - _t2456*_t4642 + _t2456*_t4754 - _t2456*_t5362 + _t2460*_t4495 + _t2461 + _t4558*_t721 + _t5334 - _t5360 + _t5361 - _t5375*_t724) + _t2462;
  const double d4F_dnb_dgab2_dtb = _t1*(_hc1[0]*(_t120*_t5336 + _t1961*_t617 + _t5338) + _t124*_t2464 + _t131*(_t120*_t5339 + _t1980*_t617 + _t5341) + _t179*_t5374 + _t1990*_t4788 - _t1991*_t4788 - _t2054*_t2465 + _t2065*_t5342 + _t2166*_t729 + _t2206*_t2454 + _t2210*_t5099 + _t2455*_t5368 + _t2455*_t5376 - _t2455*_t5377 - _t2456*_t5368 - _t2456*_t5376 + _t2456*_t5377 + _t2465*_t4495 + _t2466 + _t4558*_t728 + _t5344 - _t5366 + _t5367 - _t5375*_t730) + _t2467;
  const double d4F_dnb_dgab_dgbb_dta = _t1*(_hc1[0]*(_t120*_t5345 + _t1997*_t607 + _t5347) + _t124*_t2468 + _t131*(_t120*_t5348 + _t2006*_t607 + _t5350) - _t2054*_t2469 + _t2469*_t4495 + _t2470 + _t5351 + _t5372) + _t2471;
  const double d4F_dnb_dgab_dgbb_dtb = _t1*(_hc1[0]*(_t120*_t5352 + _t1997*_t617 + _t5354) + _t124*_t2472 + _t131*(_t120*_t5355 + _t2006*_t617 + _t5357) - _t2054*_t2473 + _t2473*_t4495 + _t2474 + _t5358 + _t5373) + _t2475;
  const double d4F_dnb_dgbb2_dta = _t5365;
  const double d4F_dnb_dgbb2_dtb = _t5370;
  const double d4F_dna_dgaa_dta2 = _t5391;
  const double d4F_dna_dgaa_dta_dtb = _t5403;
  const double d4F_dna_dgaa_dtb2 = _t5414;
  const double d4F_dna_dgab_dta2 = _t1*(_hc1[0]*(_t2133*_t4819 + _t5416*_t73 + _t5419) + _t131*(_t2144*_t4819 + _t5420*_t73 + _t5423) - _t1499*_t2506 + _t2225*_t4230 + _t2476*_t4383 + _t2479*_t4707 + _t2503*_t80 + _t2504*_t5387 - _t2504*_t5388 + _t2506*_t330 + _t2506*_t4496 + _t5382 + _t5425) + _t2508;
  const double d4F_dna_dgab_dta_dtb = _t1*(_hc1[0]*(_t2133*_t589 + _t2160*_t569 + _t5427*_t73 + _t5429) + _t131*(_t2144*_t589 + _t2169*_t569 + _t5431*_t73 + _t5433) - _t1499*_t2510 + _t2240*_t4230 + _t2488*_t4707 + _t2504*_t5400 - _t2504*_t5401 + _t2509*_t80 + _t2510*_t330 + _t2510*_t4496 + _t4383*_t4853 + _t5396 + _t5434) + _t2512;
  const double d4F_dna_dgab_dtb2 = _t1*(_hc1[0]*(_t2160*_t4856 + _t5436*_t73 + _t5438) + _t131*(_t2169*_t4856 + _t5439*_t73 + _t5441) - _t1499*_t2515 + _t2256*_t4230 + _t2493*_t4383 + _t2496*_t2504 + _t2496*_t4735 + _t2513*_t80 - _t2514*_t4896 + _t2515*_t330 + _t2515*_t4496 + _t5408 + _t5442) + _t2517;
  const double d4F_dna_dgbb_dta2 = _t5391;
  const double d4F_dna_dgbb_dta_dtb = _t5403;
  const double d4F_dna_dgbb_dtb2 = _t5414;
  const double d4F_dnb_dgaa_dta2 = _t5445;
  const double d4F_dnb_dgaa_dta_dtb = _t5449;
  const double d4F_dnb_dgaa_dtb2 = _t5451;
  const double d4F_dnb_dgab_dta2 = _t1*(_hc1[0]*(_t120*_t5416 + _t2133*_t4898 + _t5419) + _t124*_t2503 + _t131*(_t120*_t5420 + _t2144*_t4898 + _t5423) - _t2054*_t2506 + _t2265*_t4230 + _t2476*_t4597 + _t2479*_t4810 + _t2504*_t4877 - _t2504*_t5444 + _t2506*_t4495 + _t2507 + _t5425 + _t5443) + _t2508;
  const double d4F_dnb_dgab_dta_dtb = _t1*(_hc1[0]*(_t120*_t5427 + _t2133*_t617 + _t2160*_t607 + _t5429) + _t124*_t2509 + _t131*(_t120*_t5431 + _t2144*_t617 + _t2169*_t607 + _t5433) - _t2054*_t2510 + _t2273*_t4230 + _t2488*_t4810 + _t2504*_t5447 - _t2504*_t5448 + _t2510*_t4495 + _t2511 + _t4597*_t4853 + _t5434 + _t5446) + _t2512;
  const double d4F_dnb_dgab_dtb2 = _t1*(_hc1[0]*(_t120*_t5436 + _t2160*_t4909 + _t5438) + _t124*_t2513 + _t131*(_t120*_t5439 + _t2169*_t4909 + _t5441) - _t2054*_t2515 + _t2278*_t4230 + _t2279*_t5452 + _t2493*_t4597 + _t2496*_t4814 - _t2514*_t4897 + _t2515*_t4495 + _t2516 + _t5442 + _t5450) + _t2517;
  const double d4F_dnb_dgbb_dta2 = _t5445;
  const double d4F_dnb_dgbb_dta_dtb = _t5449;
  const double d4F_dnb_dgbb_dtb2 = _t5451;
  const double d4F_dna_dta3 = _t1*(_hc1[0]*(_t3893*_t5456 + _t3894*_t5457 + _t5455) + _t131*(_t3906*_t5456 + _t3907*_t5457 + _t5460) + _t2520*_t2524*_t2525 + _t2520*_t5458 + _t5462*_t601 - _t5462*_t956 + _t5463) + _t2528;
  const double d4F_dna_dta2_dtb = _t1*(_hc1[0]*(_t2521*_t5464 + _t3893*_t5467 + _t3894*_t5468 + _t5466) + _t131*(0.8e1*_hc7[12]*_t5464 + _t3906*_t5467 + _t3907*_t5468 + _t5469) + _t183*_t2531*_t736 + _t2529*_t5458 + _t5471*_t601 - _t5471*_t956 + _t5472) + _t2533;
  const double d4F_dna_dta_dtb2 = _t1*(_hc1[0]*(_t2251*_t3893 + _t3894*_t5476 + _t5473*_t5474 + _t5475) + _t131*(_t2251*_t3906 + _t3907*_t5476 + _t5474*_t5477 + _t5478) + _t2531*_t565*_t753 + _t2534*_t5458 + _t5480*_t601 - _t5480*_t956 + _t5481) + _t2536;
  const double d4F_dna_dtb3 = _t1*(_hc1[0]*(_t3894*_t5486 + _t5482*_t5483 + _t5485) + _t131*(_t3907*_t5486 + _t5483*_t5487 + _t5488) + _t2530*_t4866*_t5489 + _t2531*_t2542 + _t2539*_t5458 - _t5490*_t956 + _t5491) + _t2544;
  const double d4F_dnb_dta3 = _t1*(_hc1[0]*(_t3974*_t5457 + _t5455 + _t5482*_t5492) - _t1218*_t5462 + _t131*(_t3981*_t5457 + _t5460 + _t5487*_t5492) + _t2520*_t5493 + _t2526*_t2531 + _t2530*_t4904*_t5461 + _t5463) + _t2528;
  const double d4F_dnb_dta2_dtb = _t1*(_hc1[0]*(_t2219*_t4017 + _t3974*_t5468 + _t5466 + _t5473*_t5494) - _t1218*_t5471 + _t131*(_t2219*_t4024 + _t3981*_t5468 + _t5469 + _t5477*_t5494) + _t1715*_t5471 + _t2529*_t5493 + _t2531*_t590*_t739 + _t5472) + _t2533;
  const double d4F_dnb_dta_dtb2 = _t1*(_hc1[0]*(_t2268*_t2521*_t752 + _t3974*_t5476 + _t4017*_t5467 + _t5475) + _t105*_t176*_t2530*_t5495 - _t1218*_t5480 + _t131*(0.8e1*_t116*_t1695*_t5495 + _t3981*_t5476 + _t4024*_t5467 + _t5478) + _t1715*_t5480 + _t2534*_t5493 + _t5481) + _t2536;
  const double d4F_dnb_dtb3 = _t1*(_hc1[0]*(_t3974*_t5486 + _t4017*_t5496 + _t5485) - _t1218*_t5490 + _t131*(_t3981*_t5486 + _t4024*_t5496 + _t5488) + _t1715*_t5490 + _t2525*_t2539*_t2541 + _t2539*_t5493 + _t5491) + _t2544;
  const double d4F_dgaa4 = _t5542;
  const double d4F_dgaa3_dgab = _t1*(_hc1[0]*(_t145*_t5020 - _t1921*_t1927 + _t2336*_t5014 + (0.1e1 / 0.2e1)*_t5543 - 0.1e1 / 0.2e1*_t5544 + _t5556) + _t131*(_t145*_t5042 - _t1921*_t1945 + _t2336*_t5036 + (0.1e1 / 0.2e1)*_t5560 - 0.1e1 / 0.2e1*_t5561 + _t5570) + _t2310*_t5571 - _t2313*_t5571 + _t2344*_t5558 + _t2350*_t4976 - 0.3e1 / 0.4e1*_t5557 + (0.3e1 / 0.4e1)*_t5559 + _t5578);
  const double d4F_dgaa3_dgbb = _t5542;
  const double d4F_dgaa2_dgab2 = _t1*(_hc1[0]*(_t145*_t5083 - _t1927*_t691 + _t2336*_t5080 + _t5543 - _t5544 + _t5584) + _t131*(_t145*_t5096 - _t1945*_t691 + _t2336*_t5093 + _t5560 - _t5561 + _t5588) + _t2344*_t2454 + _t2350*_t5099 + _t2372*_t4230 + _t2455*_t5571 - _t2456*_t5571 - 0.2e1*_t5557 + 0.2e1*_t5559 + _t5585 + _t5592);
  const double d4F_dgaa2_dgab_dgbb = _t1*(_hc1[0]*((0.1e1 / 0.2e1)*_hc10[15]*_t10*_t135*_t5112 + (0.3e1 / 0.2e1)*_hc10[15]*_t10*_t2283*_t430 + (0.3e1 / 0.8e1)*_hc10[15]*_t10*_t2283*_t495 + (0.15e2 / 0.8e1)*_hc12[25]*_hc3[5]*_t192*_t5500 + (0.1e1 / 0.2e1)*_hc12[25]*_t1822*_t192*_t629 + (0.1e1 / 0.4e1)*_hc12[25]*_t192*_t1924*_t629 + (0.1e1 / 0.4e1)*_hc12[25]*_t192*_t1997*_t629 + (0.1e1 / 0.12e2)*_t10*_t135*_t20*_t21*_t5115 + (0.1e1 / 0.4e1)*_t10*_t20*_t21*_t2283*_t437 + (0.1e1 / 0.16e2)*_t10*_t20*_t21*_t2283*_t498 - _t1820*_t1927 - _t1820*_t1998 - 0.1e1 / 0.4e1*_t5544 - _t5545 - _t5546 - _t5547 - _t5549 - _t5552 - _t5554 - 0.1e1 / 0.4e1*_t5593) + _t131*((0.1e1 / 0.2e1)*_hc10[15]*_t10*_t135*_t5120 + (0.3e1 / 0.2e1)*_hc10[15]*_t10*_t2283*_t457 + (0.3e1 / 0.8e1)*_hc10[15]*_t10*_t2283*_t511 + (0.15e2 / 0.8e1)*_hc12[25]*_hc7[5]*_t192*_t5500 + (0.1e1 / 0.2e1)*_hc12[25]*_t1864*_t192*_t629 + (0.1e1 / 0.4e1)*_hc12[25]*_t192*_t1942*_t629 + (0.1e1 / 0.4e1)*_hc12[25]*_t192*_t2006*_t629 + (0.1e1 / 0.12e2)*_t10*_t135*_t20*_t21*_t5123 + (0.1e1 / 0.4e1)*_t10*_t20*_t21*_t2283*_t460 + (0.1e1 / 0.16e2)*_t10*_t20*_t21*_t2283*_t513 - _t1820*_t1945 - _t1820*_t2007 - 0.1e1 / 0.4e1*_t5561 - _t5562 - _t5563 - _t5564 - _t5565 - _t5566 - _t5568 - 0.1e1 / 0.4e1*_t5596) + _t1878*_t5179 - _t1879*_t5179 + _t1913*_t5046 - _t1914*_t5046 + _t2344*_t675 + _t2350*_t4632 - 0.1e1 / 0.2e1*_t5557 + (0.1e1 / 0.2e1)*_t5559 - 0.1e1 / 0.4e1*_t5594 + (0.1e1 / 0.4e1)*_t5595 + _t5598);
  const double d4F_dgaa2_dgbb2 = _t5542;
  const double d4F_dgaa_dgab3 = _t1*(_hc1[0]*(_t145*_t5138 - _t1965*_t5602 - _t2318*_t5600 + _t2393*_t5603 + _t5506*_t5600 + (0.1e1 / 0.2e1)*_t5599 + _t5601*_t631 - _t5601*_t646 + _t5607) + _t131*(_t145*_t5154 - _t1981*_t5602 - _t2318*_t5609 + _t2396*_t5603 + _t5506*_t5609 + (0.1e1 / 0.2e1)*_t5608 + _t5610*_t631 - _t5610*_t646 + _t5611) - _t1934*_t5158 + _t1934*_t5163 + _t2372*_t5161 - 0.3e1*_t5557 + 0.3e1*_t5559 + 0.3e1*_t5585 + _t5615);
  const double d4F_dgaa_dgab2_dgbb = _t1*(_hc1[0]*(_t145*_t5172 + _t5584 + (0.1e1 / 0.2e1)*_t5616 + _t5618) + _t131*(_t145*_t5177 + _t5588 + (0.1e1 / 0.2e1)*_t5620 + _t5622) + _t1990*_t5046 + _t1990*_t5179 - _t1991*_t5046 - _t1991*_t5179 + _t2372*_t4632 + _t2380*_t5099 + _t2403*_t4632 - _t5557 + _t5559 + (0.1e1 / 0.2e1)*_t5585 + _t5592 - _t5594 + _t5595 + 0.2e1*_t5597 + (0.1e1 / 0.2e1)*_t5619);
  const double d4F_dgaa_dgab_dgbb2 = _t1*(_hc1[0]*(_t145*_t5183 - _t1921*_t1998 + _t5556 - 0.1e1 / 0.2e1*_t5593 + (0.1e1 / 0.2e1)*_t5617 + (0.1e1 / 0.2e1)*_t5623) + _t131*(_t145*_t5186 - _t1921*_t2007 + _t5570 - 0.1e1 / 0.2e1*_t5596 + (0.1e1 / 0.2e1)*_t5621 + (0.1e1 / 0.2e1)*_t5624) + _t1878*_t5046 - _t1879*_t5046 + _t1913*_t5179 - _t1914*_t5179 + _t2406*_t675 + _t2407*_t4632 - 0.1e1 / 0.4e1*_t5557 + (0.1e1 / 0.4e1)*_t5559 - 0.1e1 / 0.2e1*_t5594 + (0.1e1 / 0.2e1)*_t5595 + _t5598);
  const double d4F_dgaa_dgbb3 = _t5542;
  const double d4F_dgab4 = _t1*(_hc1[0]*(_hc3[5]*_t5630 - _t141*_t5629 + _t162*_t5138 - _t1965*_t5635 - _t220*_t5631 - _t2318*_t5632 + _t2393*_t5633 + _t5506*_t5632 + _t5599 + _t5634*_t631 - _t5634*_t646) + _hc1[3]*_t163*_t2294*_t92 + _t131*(_hc7[5]*_t5630 + _t162*_t5154 - _t1981*_t5635 - _t2318*_t5636 - _t2328*_t5629 + _t2396*_t5633 + _t5506*_t5636 + _t5608 - _t5631*_t649 + _t5637*_t631 - _t5637*_t646) - _t1509*_t2312*_t5166 + _t2389*_t5627 + _t2395*_t5628 + (0.8e1 / 0.3e1)*_t2397*_t4976 + _t4328*_t47*_t4991 - _t4979*_t5167 - _t5147*_t5625 + _t5148*_t5625 - 0.15e2*_t5516 - _t5518*_t819 + _t5520 + 0.15e2*_t5522 - _t5527 + (0.1e1 / 0.36e2)*_t5534 + 0.5e1*_t5536 - 0.10e2*_t5575 + (0.2e1 / 0.3e1)*_t5614 - _t5626*_t639 + _t5626*_t643);
  const double d4F_dgab3_dgbb = _t1*(_hc1[0]*(_t162*_t5172 - _t1921*_t1965 - _t1998*_t2457 - _t2391*_t495 + _t2392*_t2393 + _t495*_t5127 - 0.2e1*_t5593 + _t5607 + _t5616 + 0.2e1*_t5617 + _t5638*_t631 - _t5638*_t646 + _t5639) + _t131*(_t162*_t5177 - _t1921*_t1981 - _t2007*_t2457 - _t2391*_t511 + _t2392*_t2396 + _t511*_t5127 - 0.2e1*_t5596 + _t5611 + _t5620 + 0.2e1*_t5621 + _t5640*_t631 - _t5640*_t646 + _t5641) - _t2003*_t5158 + _t2003*_t5163 + _t2403*_t5161 - 0.3e1*_t5594 + 0.3e1*_t5595 + _t5615 + 0.3e1*_t5619);
  const double d4F_dgab2_dgbb2 = _t1*(_hc1[0]*(_t162*_t5183 - _t1829*_t691 - _t2339*_t495 + _t2341*_t2393 + _t495*_t5008 - _t5509 + _t5510 + _t5583 + _t5618 + _t5623 + _t5639) + _t131*(_t162*_t5186 - _t1868*_t691 - _t2339*_t511 + _t2341*_t2396 + _t5008*_t511 - _t5524 + _t5525 + _t5587 + _t5622 + _t5624 + _t5641) + _t2403*_t4230 + _t2406*_t2454 + _t2407*_t5099 + _t2455*_t5642 - _t2456*_t5642 + _t5592 - 0.2e1*_t5594 + 0.2e1*_t5595 + _t5619);
  const double d4F_dgab_dgbb3 = _t1*(_hc1[0]*(_t162*_t4930 - _t1829*_t5602 - _t2318*_t5643 + _t437*_t5644 + _t5506*_t5643 - 0.3e1 / 0.2e1*_t5509 + (0.3e1 / 0.2e1)*_t5510 + _t5513 + _t5553) + _t131*(_t162*_t4970 - _t1868*_t5602 - _t2318*_t5645 + _t460*_t5644 + _t5506*_t5645 - 0.3e1 / 0.2e1*_t5524 + (0.3e1 / 0.2e1)*_t5525 + _t5526 + _t5567) + _t2310*_t5642 - _t2313*_t5642 + _t2406*_t5558 + _t2407*_t4976 + _t5578 - 0.3e1 / 0.4e1*_t5594 + (0.3e1 / 0.4e1)*_t5595);
  const double d4F_dgbb4 = _t5542;
  const double d4F_dgaa3_dta = _t5667;
  const double d4F_dgaa3_dtb = _t5684;
  const double d4F_dgaa2_dgab_dta = _t1*(_hc1[0]*(_t145*_t5283 + _t2336*_t5280 + _t5688) + _t131*(_t145*_t5293 + _t2336*_t5290 + _t5693) + _t2439*_t4230 + _t5689 + _t5699);
  const double d4F_dgaa2_dgab_dtb = _t1*(_hc1[0]*(_t145*_t5307 + _t2336*_t5304 + _t5703) + _t131*(_t145*_t5317 + _t2336*_t5314 + _t5708) + _t2448*_t4230 + _t5704 + _t5712);
  const double d4F_dgaa2_dgbb_dta = _t5667;
  const double d4F_dgaa2_dgbb_dtb = _t5684;
  const double d4F_dgaa_dgab2_dta = _t1*(_hc1[0]*(_t145*_t5325 - _t2135*_t691 - _t5685 + _t5686 + (0.1e1 / 0.2e1)*_t5713 + _t5714) + _t131*(_t145*_t5330 - _t2146*_t691 - _t5690 + _t5691 + (0.1e1 / 0.2e1)*_t5715 + _t5716) + _t2439*_t5099 + 0.2e1*_t5689 + _t5720);
  const double d4F_dgaa_dgab2_dtb = _t1*(_hc1[0]*(_t145*_t5337 - _t2161*_t691 - _t5700 + _t5701 + (0.1e1 / 0.2e1)*_t5721 + _t5722) + _t131*(_t145*_t5340 - _t2170*_t691 - _t5705 + _t5706 + (0.1e1 / 0.2e1)*_t5723 + _t5724) + _t2448*_t5099 + 0.2e1*_t5704 + _t5726);
  const double d4F_dgaa_dgab_dgbb_dta = _t1*(_hc1[0]*(_t145*_t5346 + _t5688 + (0.1e1 / 0.2e1)*_t5727) + _t131*(_t145*_t5349 + _t5693 + (0.1e1 / 0.2e1)*_t5729) + _t2439*_t4632 + _t2469*_t4632 + (0.1e1 / 0.2e1)*_t5689 + _t5699 + (0.1e1 / 0.2e1)*_t5728);
  const double d4F_dgaa_dgab_dgbb_dtb = _t1*(_hc1[0]*(_t145*_t5353 + _t5703 + (0.1e1 / 0.2e1)*_t5730) + _t131*(_t145*_t5356 + _t5708 + (0.1e1 / 0.2e1)*_t5732) + _t2448*_t4632 + _t2473*_t4632 + (0.1e1 / 0.2e1)*_t5704 + _t5712 + (0.1e1 / 0.2e1)*_t5731);
  const double d4F_dgaa_dgbb2_dta = _t5667;
  const double d4F_dgaa_dgbb2_dtb = _t5684;
  const double d4F_dgab3_dta = _t1*(_hc1[0]*(_hc3[6]*_t5737 + _t162*_t5325 - _t2135*_t2457 - _t2318*_t5736 + _t5506*_t5736 - 0.2e1*_t5685 + 0.2e1*_t5686 + _t5713) + _t131*(_hc7[6]*_t5737 + _t162*_t5330 - _t2146*_t2457 - _t2318*_t5738 + _t5506*_t5738 - 0.2e1*_t5690 + 0.2e1*_t5691 + _t5715) + _t1360*_t4642*_t4991 + _t171*_t5650 + _t2079*_t5735 - _t2141*_t5158 + _t2141*_t5163 + _t2458*_t5149 + _t2460*_t5161 - _t4642*_t4979*_t83 + _t5646*_t5733 - 0.3e1*_t5694 + 0.3e1*_t5695 - _t5733*_t5734);
  const double d4F_dgab3_dtb = _t1*(_hc1[0]*(_hc3[6]*_t5741 + _t162*_t5337 - _t2161*_t2457 - _t2318*_t5740 + _t5506*_t5740 - 0.2e1*_t5700 + 0.2e1*_t5701 + _t5721) + _t131*(_hc7[6]*_t5741 + _t162*_t5340 - _t2170*_t2457 - _t2318*_t5742 + _t5506*_t5742 - 0.2e1*_t5705 + 0.2e1*_t5706 + _t5723) + _t179*_t5650 - _t2166*_t5158 + _t2166*_t5163 + _t2463*_t5735 + _t2464*_t5149 + _t2465*_t5161 + _t4678*_t4991 - _t4979*_t5725 + _t5646*_t5739 - 0.3e1*_t5709 + 0.3e1*_t5710 - _t5734*_t5739);
  const double d4F_dgab2_dgbb_dta = _t1*(_hc1[0]*(_t162*_t5346 - _t1921*_t2135 - 0.1e1 / 0.2e1*_t5685 + (0.1e1 / 0.2e1)*_t5686 + _t5714 + _t5727 + _t5743) + _t131*(_t162*_t5349 - _t1921*_t2146 - 0.1e1 / 0.2e1*_t5690 + (0.1e1 / 0.2e1)*_t5691 + _t5716 + _t5729 + _t5744) + _t2469*_t5099 + _t5720 + 0.2e1*_t5728);
  const double d4F_dgab2_dgbb_dtb = _t1*(_hc1[0]*(_t162*_t5353 - _t1921*_t2161 - 0.1e1 / 0.2e1*_t5700 + (0.1e1 / 0.2e1)*_t5701 + _t5722 + _t5730 + _t5745) + _t131*(_t162*_t5356 - _t1921*_t2170 - 0.1e1 / 0.2e1*_t5705 + (0.1e1 / 0.2e1)*_t5706 + _t5724 + _t5732 + _t5746) + _t2473*_t5099 + _t5726 + 0.2e1*_t5731);
  const double d4F_dgab_dgbb2_dta = _t1*(_hc1[0]*(_t162*_t5238 + _t5659 + _t5687 + _t5743) + _t131*(_t162*_t5247 + _t5663 + _t5692 + _t5744) + _t2469*_t4230 + _t5699 + _t5728);
  const double d4F_dgab_dgbb2_dtb = _t1*(_hc1[0]*(_t162*_t5259 + _t5676 + _t5702 + _t5745) + _t131*(_t162*_t5267 + _t5680 + _t5707 + _t5746) + _t2473*_t4230 + _t5712 + _t5731);
  const double d4F_dgbb3_dta = _t5667;
  const double d4F_dgbb3_dtb = _t5684;
  const double d4F_dgaa2_dta2 = _t5756;
  const double d4F_dgaa2_dta_dtb = _t5760;
  const double d4F_dgaa2_dtb2 = _t5770;
  const double d4F_dgaa_dgab_dta2 = _t1*(_hc1[0]*(_t145*_t5417 + (0.1e1 / 0.2e1)*_t5771 + _t5772) + _t131*(_t145*_t5421 + (0.1e1 / 0.2e1)*_t5773 + _t5775) + _t5777);
  const double d4F_dgaa_dgab_dta_dtb = _t1*(_hc1[0]*(_t145*_t5428 + (0.1e1 / 0.2e1)*_t5778 + _t5779) + _t131*(_t145*_t5432 + (0.1e1 / 0.2e1)*_t5780 + _t5781) + _t5784);
  const double d4F_dgaa_dgab_dtb2 = _t1*(_hc1[0]*(_t145*_t5437 + (0.1e1 / 0.2e1)*_t5785 + _t5786) + _t131*(_t145*_t5440 + (0.1e1 / 0.2e1)*_t5787 + _t5788) + _t5790);
  const double d4F_dgaa_dgbb_dta2 = _t5756;
  const double d4F_dgaa_dgbb_dta_dtb = _t5760;
  const double d4F_dgaa_dgbb_dtb2 = _t5770;
  const double d4F_dgab2_dta2 = _t1*(_hc1[0]*(_t162*_t5417 - _t2216*_t5794 - _t2219*_t4096 + _t2219*_t4097 + _t5771) + _t131*(_t162*_t5421 - _t2219*_t4167 + _t2219*_t4168 + _t5773 - _t5795*_t736) + _t2454*_t2503 + _t2506*_t5099 + _t5776*_t5792 - _t5776*_t5793 - _t5791*_t639 + _t5791*_t643);
  const double d4F_dgab2_dta_dtb = _t1*(_hc1[0]*(_t162*_t5428 + _t2218*_t5301 - _t2218*_t5302 - _t2233*_t5794 + _t5778) + _t131*(_t162*_t5432 + _t2218*_t5311 - _t2218*_t5312 + _t5780 - _t5795*_t745) + _t2454*_t2509 + _t2510*_t5099 + _t5783*_t5792 - _t5783*_t5793 - _t5796*_t639 + _t5796*_t643);
  const double d4F_dgab2_dtb2 = _t1*(_hc1[0]*(_t162*_t5437 - _t2249*_t5794 - _t2251*_t4096 + _t2251*_t4097 + _t5785) + _t131*(_t162*_t5440 - _t2251*_t4167 + _t2251*_t4168 + _t5787 - _t5795*_t752) + _t2454*_t2513 + (0.4e1 / 0.3e1)*_t2496*_t5627 + _t2515*_t5099 - _t5789*_t5793 - _t5797*_t639 + _t5797*_t643);
  const double d4F_dgab_dgbb_dta2 = _t1*(_hc1[0]*(_t162*_t5380 + _t5749 + _t5772) + _t131*(_t162*_t5384 + _t5754 + _t5775) + _t5777);
  const double d4F_dgab_dgbb_dta_dtb = _t1*(_hc1[0]*(_t162*_t5394 + _t5757 + _t5779) + _t131*(_t162*_t5398 + _t5758 + _t5781) + _t5784);
  const double d4F_dgab_dgbb_dtb2 = _t1*(_hc1[0]*(_t162*_t5406 + _t5763 + _t5786) + _t131*(_t162*_t5410 + _t5768 + _t5788) + _t5790);
  const double d4F_dgbb2_dta2 = _t5756;
  const double d4F_dgbb2_dta_dtb = _t5760;
  const double d4F_dgbb2_dtb2 = _t5770;
  const double d4F_dgaa_dta3 = _t5801;
  const double d4F_dgaa_dta2_dtb = _t5804;
  const double d4F_dgaa_dta_dtb2 = _t5806;
  const double d4F_dgaa_dtb3 = _t5808;
  const double d4F_dgab_dta3 = _t1*(_hc1[0]*(_t3312*_t5457 + _t5454*_t5810) + _t131*(_t2520*_t5811 + _t3391*_t5457) + _t2520*_t5809 + (0.16e2 / 0.3e1)*_t3441*_t5800);
  const double d4F_dgab_dta2_dtb = _t1*(_hc1[0]*(_t2529*_t5813 + _t4649*_t5812) + _t131*(_t2529*_t5811 + _t4661*_t5812) + _t2529*_t5809 + _t5470*_t5814);
  const double d4F_dgab_dta_dtb2 = _t1*(_hc1[0]*(_t2534*_t5813 + _t4607*_t5815) + _t131*(_t2534*_t5811 + _t4620*_t5815) + _t2534*_t5809 + _t5479*_t5814);
  const double d4F_dgab_dtb3 = _t1*(_hc1[0]*(_t3312*_t5486 + _t5484*_t5810) + _t131*(_t2539*_t5811 + _t3391*_t5486) + _t2539*_t5809 + (0.16e2 / 0.3e1)*_t5160*_t5489);
  const double d4F_dgbb_dta3 = _t5801;
  const double d4F_dgbb_dta2_dtb = _t5804;
  const double d4F_dgbb_dta_dtb2 = _t5806;
  const double d4F_dgbb_dtb3 = _t5808;
  const double d4F_dta4 = _t1*(_t2523*_t2567*_t5816*_t5818 + _t5816*_t5817/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d4F_dta3_dtb = _t1*(_t183*_t2526*_t5819 + _t2520*_t5817*_t590);
  const double d4F_dta2_dtb2 = _t1*(_t5817*_t736*_t752 + _t5819*_t739*_t753);
  const double d4F_dta_dtb3 = _t1*(_t176*_t2542*_t5819 + _t2539*_t565*_t5817);
  const double d4F_dtb4 = _t1*(_t2540*_t3281*_t5818*_t5820 + _t5817*_t5820/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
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