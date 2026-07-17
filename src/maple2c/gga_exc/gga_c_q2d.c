/*
  Generated from python/gga_exc/gga_c_q2d.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_q2d
*/

#ifndef _GGA_C_Q2D_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void f_zeta_2d_m1(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.3e1 / 0.2e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.3e1 / 0.2e1, _hc1);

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

GPU_DEVICE_FUNCTION static inline void amgb_ex6_residual_orig(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  f_zeta_2d_m1(p, z, _hc0);
  const double _t1 = (z * z);

  const double f = _hc0[0] - 0.3e1 / 0.8e1*_t1 - 0.3e1 / 0.128e3*(z * z * z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - 0.3e1 / 0.32e2*(z * z * z) - 0.3e1 / 0.4e1*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] - 0.9e1 / 0.32e2*_t1 - 0.3e1 / 0.4e1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] - 0.9e1 / 0.16e2*z;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[4] - 0.9e1 / 0.16e2;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void amgb_ex6_residual_taylor(const xc_func_type *p, double z, double *out) {

  const double _t1 = pow(z, 0.6e1);
  const double _t2 = pow(z, 0.8e1);
  const double _t3 = pow(z, 0.10e2);
  const double _t4 = pow(z, 0.12e2);
  const double _t5 = pow(z, 0.14e2);
  const double _t6 = pow(z, 0.16e2);
  const double _t7 = pow(z, 0.18e2);
  const double _t8 = pow(z, 0.20e2);
  const double _t9 = pow(z, 0.22e2);
  const double _t10 = pow(z, 0.24e2);
  const double _t11 = pow(z, 0.26e2);
  const double _t12 = pow(z, 0.28e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = pow(z, 0.5e1);
  const double _t14 = pow(z, 0.7e1);
  const double _t15 = pow(z, 0.9e1);
  const double _t16 = pow(z, 0.11e2);
  const double _t17 = pow(z, 0.13e2);
  const double _t18 = pow(z, 0.15e2);
  const double _t19 = pow(z, 0.17e2);
  const double _t20 = pow(z, 0.19e2);
  const double _t21 = pow(z, 0.21e2);
  const double _t22 = pow(z, 0.23e2);
  const double _t23 = pow(z, 0.25e2);
  const double _t24 = pow(z, 0.27e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (z * z * z * z);
#endif

  const double f = (0.7e1 / 0.1024e4)*_t1 + (0.11435320455e11 / 0.70368744177664e14)*_t10 + (0.74417546961e11 / 0.562949953421312e15)*_t11 + (0.983965343151e12 / 0.9007199254740992e16)*_t12 + (0.99e2 / 0.32768e5)*_t2 + (0.429e3 / 0.262144e6)*_t3 + (0.4199e4 / 0.4194304e7)*_t4 + (0.22287e5 / 0.33554432e8)*_t5 + (0.1002915e7 / 0.2147483648e10)*_t6 + (0.5892945e7 / 0.17179869184e11)*_t7 + (0.71645805e8 / 0.274877906944e12)*_t8 + (0.447553665e9 / 0.2199023255552e13)*_t9 + (0.6593698793759e13 / 0.72057594037927936e17)*pow(z, 0.30e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.21e2 / 0.512e3)*_t13 + (0.99e2 / 0.4096e4)*_t14 + (0.2145e4 / 0.131072e6)*_t15 + (0.12597e5 / 0.1048576e7)*_t16 + (0.156009e6 / 0.16777216e8)*_t17 + (0.1002915e7 / 0.134217728e9)*_t18 + (0.53036505e8 / 0.8589934592e10)*_t19 + (0.358229025e9 / 0.68719476736e11)*_t20 + (0.4923090315e10 / 0.1099511627776e13)*_t21 + (0.34305961365e11 / 0.8796093022208e13)*_t22 + (0.967428110493e12 / 0.281474976710656e15)*_t23 + (0.6887757402057e13 / 0.2251799813685248e16)*_t24 + (0.98905481906385e14 / 0.36028797018963968e17)*pow(z, 0.29e2);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.693e3 / 0.4096e4)*_t1 + (0.24185702762325e14 / 0.281474976710656e15)*_t10 + (0.185969449855539e15 / 0.2251799813685248e16)*_t11 + (0.2868258975285165e16 / 0.36028797018963968e17)*_t12 + (0.19305e5 / 0.131072e6)*_t2 + (0.105e3 / 0.512e3)*_t25 + (0.138567e6 / 0.1048576e7)*_t3 + (0.2028117e7 / 0.16777216e8)*_t4 + (0.15043725e8 / 0.134217728e9)*_t5 + (0.901620585e9 / 0.8589934592e10)*_t6 + (0.6806351475e10 / 0.68719476736e11)*_t7 + (0.103384896615e12 / 0.1099511627776e13)*_t8 + (0.789037111395e12 / 0.8796093022208e13)*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.2079e4 / 0.2048e4)*_t13 + (0.19305e5 / 0.16384e5)*_t14 + (0.692835e6 / 0.524288e6)*_t15 + (0.6084351e7 / 0.4194304e7)*_t16 + (0.105306075e9 / 0.67108864e8)*_t17 + (0.901620585e9 / 0.536870912e9)*_t18 + (0.61257163275e11 / 0.34359738368e11)*_t19 + (0.516924483075e12 / 0.274877906944e12)*_t20 + (0.8679408225345e13 / 0.4398046511104e13)*_t21 + (0.72557108286975e14 / 0.35184372088832e14)*_t22 + (0.2417602848122007e16 / 0.1125899906842624e16)*_t23 + (0.20077812826996155e17 / 0.9007199254740992e16)*_t24 + (0.105e3 / 0.128e3)*(z * z * z);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.135135e6 / 0.16384e5)*_t1 + (0.60440071203050175e17 / 0.1125899906842624e16)*_t10 + (0.542100946328896185e18 / 0.9007199254740992e16)*_t11 + (0.6235515e7 / 0.524288e6)*_t2 + (0.10395e5 / 0.2048e4)*_t25 + (0.66927861e8 / 0.4194304e7)*_t3 + (0.1368978975e10 / 0.67108864e8)*_t4 + (0.13524308775e11 / 0.536870912e9)*_t5 + (0.1041371775675e13 / 0.34359738368e11)*_t6 + (0.9821565178425e13 / 0.274877906944e12)*_t7 + (0.182267572732245e15 / 0.4398046511104e13)*_t8 + (0.1668813490600425e16 / 0.35184372088832e14)*_t9 + (0.315e3 / 0.128e3)*(z * z);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void amgb_ex6_residual(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  amgb_ex6_residual_taylor(p, z, _hc0);
  double _hc1[5];
  amgb_ex6_residual_orig(p, z, _hc1);
  const double _t1 = my_piecewise3(z >= 0, z, -z) < 0.1e1 / 0.2e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t1, _hc0[4], _hc1[4]);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  amgb_ex6_residual(p, z, _hc0);
  const double _t1 = M_SQRT2/M_PI;
  const double _t2 = (0.4e1 / 0.3e1)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.8e1 / 0.3e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = 0.8e1/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.32e2*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  amgb_ex6(p, rs, z, _hc0);
  const double _t1 = xc_expm1(-1.3386*rs);
  const double _t2 = (z * z * z * z);
  const double _t3 = (rs * rs * rs);
  const double _t4 = 1.1630990000000001*_t3 + 1.424301*rs;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = xc_log1p(_t5);
  const double _t7 = (rs * rs);
  const double _t8 = 0.027238382861200002*_t3 - 0.016361799999999999*_t7 + 0.037093000000000001*rs;
  const double _t9 = -_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _t10 + 0.0234188;
  const double _t12 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t7 + 0.086313600000000004*rs;
  const double _t13 = pow(rs, 1.5);
  const double _t14 = -0.02069*_t13 + 0.017469999999999999*_t3 + 0.33996999999999999*_t7 + 1.0022*rs;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = xc_log1p(_t15);
  const double _t17 = (z * z);
  const double _t18 = 9.1506446900000012e-5*_t3 + 0.0076676499999999998*_t7 + 0.033939999999999998*rs;
  const double _t19 = -_t18;
  const double _t20 = 0.00077990000000000004*_t3 + 0.066846699999999995*_t7 + 0.4133*rs;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = xc_log1p(_t21);
  const double _t23 = _t19*_t22;
  const double _t24 = _t23 + 0.117331;
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.4e1*(z * z * z);
  const double _t26 = 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = 0.12e2*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.24e2*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = -1.3386*_t1 - 1.3386;
  const double _t30 = 0.010088924999999999*_t7 + 0.1144768*rs + 0.086313600000000004;
  const double _t31 = _t15 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t32/(_t14 * _t14);
  const double _t34 = sqrt(rs);
  const double _t35 = 0.031035*_t34 - 0.052409999999999998*_t7 - 0.67993999999999999*rs - 1.0022;
  const double _t36 = _t12*_t35;
  const double _t37 = -0.081715148583600003*_t7 + 0.032723599999999999*rs - 0.037093000000000001;
  const double _t38 = _t5 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (0.1e1 / (_t4 * _t4));
  const double _t41 = _t39*_t40;
  const double _t42 = -3.4892970000000005*_t7 - 1.424301;
  const double _t43 = _t42*_t9;
  const double _t44 = _t37*_t6 + _t41*_t43;
  const double _t45 = -0.00027451934070000004*_t7 - 0.0153353*rs - 0.033939999999999998;
  const double _t46 = _t22*_t45;
  const double _t47 = _t21 + 0.1e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t48/(_t20 * _t20);
  const double _t50 = -0.0023397000000000001*_t7 - 0.13369339999999999*rs - 0.4133;
  const double _t51 = _t19*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = _t46 + _t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = 1.79184996*_t1 + 1.79184996;
  const double _t55 = 0.2e1*_t29;
  const double _t56 = 0.020177849999999997*rs + 0.1144768;
  const double _t57 = (0.1e1 / (_t34));
  const double _t58 = 0.0155175*_t57 - 0.10482*rs - 0.67993999999999999;
  const double _t59 = _t12*_t33;
  const double _t60 = _t33*_t35;
  const double _t61 = -_t12;
  const double _t62 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t63 = (0.1e1 / (_t31 * _t31));
  const double _t64 = (_t35 * _t35);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t32/(_t14 * _t14 * _t14);
  const double _t68 = 0.06207*_t34 - 0.10482*_t7 - 1.35988*rs - 2.0044;
  const double _t69 = _t36*_t68;
  const double _t70 = 0.032723599999999999 - 0.16343029716720001*rs;
  const double _t71 = 6.9785940000000011*_t41*_t9;
  const double _t72 = _t37*_t41;
  const double _t73 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t74 = (0.1e1 / (_t38 * _t38));
  const double _t75 = (_t42 * _t42);
  const double _t76 = _t74*_t75;
  const double _t77 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t78 = _t39*_t77;
  const double _t79 = -6.9785940000000011*_t7 - 2.8486020000000001;
  const double _t80 = _t43*_t79;
  const double _t81 = 0.2e1*_t42*_t72 + _t6*_t70 - _t71*rs + _t73*_t76*_t8 + _t78*_t80;
  const double _t82 = -0.00054903868140000007*rs - 0.0153353;
  const double _t83 = _t22*_t82;
  const double _t84 = -0.0046794000000000002*rs - 0.13369339999999999;
  const double _t85 = _t19*_t49;
  const double _t86 = _t84*_t85;
  const double _t87 = _t45*_t49;
  const double _t88 = _t50*_t87;
  const double _t89 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t90 = (0.1e1 / (_t47 * _t47));
  const double _t91 = (_t50 * _t50);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t48/(_t20 * _t20 * _t20);
  const double _t95 = -0.0046794000000000002*_t7 - 0.26738679999999998*rs - 0.8266;
  const double _t96 = _t51*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _t18*_t93 + _t83 + _t86 + 0.2e1*_t88 + _t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = 0.00018301289380000002*_t3 + 0.0153353*_t7 + 0.067879999999999996*rs;
  const double _t100 = -2.3985703564560001*_t1 - 2.3985703564560001;
  const double _t101 = 0.3e1*_t54;
  const double _t102 = 0.3e1*_t29;
  const double _t103 = _t30*_t33;
  const double _t104 = 0.3e1*_t58;
  const double _t105 = (0.1e1 / (_t13));
  const double _t106 = -0.00775875*_t105 - 0.10482;
  const double _t107 = (_t35 * _t35 * _t35);
  const double _t108 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t109 = pow(_t14, -0.6e1);
  const double _t110 = _t108*_t109;
  const double _t111 = _t107*_t110;
  const double _t112 = 0.031035*_t57 - 0.20963999999999999*rs - 1.35988;
  const double _t113 = _t112*_t36;
  const double _t114 = _t62*_t63;
  const double _t115 = _t114*_t36;
  const double _t116 = 0.2e1*_t58;
  const double _t117 = _t12*_t68;
  const double _t118 = _t117*_t67;
  const double _t119 = _t30*_t68;
  const double _t120 = _t35*_t67;
  const double _t121 = pow(_t14, -0.5e1);
  const double _t122 = _t121*_t65;
  const double _t123 = 0.12414*_t34 - 0.20963999999999999*_t7 - 2.71976*rs - 4.0087999999999999;
  const double _t124 = _t12*_t122;
  const double _t125 = 0.093104999999999993*_t34 - 0.15722999999999998*_t7 - 2.0398199999999997*rs - 3.0065999999999997;
  const double _t126 = _t32*_t62*_t69;
  const double _t127 = 20.935782000000003*rs;
  const double _t128 = _t79*_t9;
  const double _t129 = 13.957188000000002*_t78;
  const double _t130 = _t129*_t43;
  const double _t131 = (_t42 * _t42 * _t42);
  const double _t132 = pow(_t4, -0.6e1);
  const double _t133 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t134 = -13.957188000000002*_t7 - 5.6972040000000002;
  const double _t135 = pow(_t4, -0.5e1);
  const double _t136 = _t135*_t76;
  const double _t137 = _t134*_t136;
  const double _t138 = -10.467891000000002*_t7 - 4.2729030000000003;
  const double _t139 = -_t127*_t72 - _t128*_t129*rs - _t128*_t136 - _t130*rs + _t131*_t132*_t133*(-0.054476765722400004*_t3 + 0.032723599999999999*_t7 - 0.074186000000000002*rs) - _t137*_t9 + _t138*_t39*_t42*_t73*_t79*_t9 + 0.3e1*_t37*_t39*_t42*_t77*_t79 + 0.3e1*_t39*_t40*_t42*_t70 + 20.935782000000003*_t42*_t73*_t74*_t9*rs - 0.16343029716720001*_t6 - _t71 + _t73*_t74*_t75*(0.2451454457508*_t7 - 0.098170800000000003*rs + 0.111279);
  const double _t140 = 0.3e1*_t84;
  const double _t141 = _t49*_t50;
  const double _t142 = (_t50 * _t50 * _t50);
  const double _t143 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t144 = pow(_t20, -0.6e1);
  const double _t145 = _t143*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = -0.0093588000000000005*rs - 0.26738679999999998;
  const double _t148 = _t147*_t51;
  const double _t149 = _t89*_t90;
  const double _t150 = _t149*_t51;
  const double _t151 = _t19*_t95;
  const double _t152 = _t151*_t94;
  const double _t153 = 0.2e1*_t84;
  const double _t154 = _t45*_t95;
  const double _t155 = _t50*_t94;
  const double _t156 = -0.0093588000000000005*_t7 - 0.53477359999999996*rs - 1.6532;
  const double _t157 = pow(_t20, -0.5e1);
  const double _t158 = _t157*_t92;
  const double _t159 = _t158*_t19;
  const double _t160 = -0.0070191000000000003*_t7 - 0.4010802*rs - 1.2399;
  const double _t161 = _t48*_t89*_t96;
  const double _t162 = _t140*_t87 + 0.3e1*_t141*_t82 - _t146*_t99 - _t148*_t149 + _t148*_t94 - _t150*_t84 - _t151*_t158 + _t152*_t153 + 0.3e1*_t154*_t155 - _t156*_t159 + _t160*_t161 - 0.00054903868140000007*_t22 - 0.0046794000000000002*_t85 + _t93*(0.00082355802210000006*_t7 + 0.046005900000000002*rs + 0.10181999999999999);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = 0.6e1*_t56;
  const double _t164 = _t114*_t58;
  const double _t165 = _t112*_t12;
  const double _t166 = 0.4e1*_t30;
  const double _t167 = _t166*_t35;
  const double _t168 = -0.0155175*_t105 - 0.20963999999999999;
  const double _t169 = _t110*_t64;
  const double _t170 = 0.046552499999999997*_t57 - 0.31445999999999996*rs - 2.0398199999999997;
  const double _t171 = 0.2e1*_t12;
  const double _t172 = 0.4e1*_t122;
  const double _t173 = _t107*_t108/pow(_t14, 0.7e1);
  const double _t174 = _t171*_t173;
  const double _t175 = _t121*_t63;
  const double _t176 = _t175*_t69;
  const double _t177 = _t123*_t175;
  const double _t178 = 0.2e1*_t113;
  const double _t179 = _t117*_t125;
  const double _t180 = _t32*_t62;
  const double _t181 = _t125*_t180;
  const double _t182 = _t109*_t65;
  const double _t183 = _t182*(0.15517500000000001*_t34 - 0.26205000000000001*_t7 - 3.3997000000000002*rs - 5.0110000000000001);
  const double _t184 = _t37*_t79;
  const double _t185 = 55.828752000000009*rs;
  const double _t186 = _t132*_t9;
  const double _t187 = _t138*_t39*_t73;
  const double _t188 = pow(_t4, -0.7e1);
  const double _t189 = -17.446485000000003*_t7 - 7.121505;
  const double _t190 = _t128*_t132*_t76;
  const double _t191 = 0.6e1*_t82;
  const double _t192 = _t149*_t84;
  const double _t193 = _t147*_t19;
  const double _t194 = 0.4e1*_t45;
  const double _t195 = _t194*_t50;
  const double _t196 = -0.014038200000000001*rs - 0.4010802;
  const double _t197 = 0.2e1*_t19;
  const double _t198 = _t145*_t91;
  const double _t199 = 0.4e1*_t158;
  const double _t200 = _t142*_t143/pow(_t20, 0.7e1);
  const double _t201 = _t197*_t200;
  const double _t202 = _t157*_t90;
  const double _t203 = _t156*_t202;
  const double _t204 = 0.2e1*_t148;
  const double _t205 = _t202*_t96;
  const double _t206 = _t48*_t89;
  const double _t207 = _t160*_t206;
  const double _t208 = _t151*_t160;
  const double _t209 = _t144*_t92;
  const double _t210 = _t209*(-0.011698500000000001*_t7 - 0.66846699999999992*rs - 2.0665);
#endif

  const double f = _hc0[0]*_t1 + _t11*_t2 + _t12*_t16 + _t17*_t24 - 0.1925;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1 + _t11*_t25 + _t24*_t26;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2]*_t1 + _t11*_t27 + 0.2e1*_t23 + 0.23466200000000001;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3]*_t1 + _t11*_t28;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[4]*_t1 + 0.24e2*_t10 + 0.56205119999999997;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t29 + _hc0[5]*_t1 + _t16*_t30 + _t17*_t53 + _t2*_t44 + _t33*_t36;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t29 + _hc0[6]*_t1 + _t25*_t44 + _t26*_t53;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t29 + _hc0[7]*_t1 + _t27*_t44 + 0.2e1*_t46 + 0.2e1*_t52;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t29 + _hc0[8]*_t1 + _t28*_t44;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t54 + _hc0[5]*_t55 + _hc0[9]*_t1 + _t16*_t56 + _t17*_t98 + _t2*_t81 + 0.2e1*_t30*_t60 + _t58*_t59 + _t61*_t66 + _t67*_t69;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[1]*_t54 + _hc0[10]*_t1 + _hc0[6]*_t55 + _t25*_t81 + _t26*_t98;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[11]*_t1 + _hc0[2]*_t54 + _hc0[7]*_t55 + _t27*_t81 + 0.2e1*_t83 + 0.2e1*_t86 + 0.4e1*_t88 + _t93*_t99 + 0.2e1*_t97;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t100 + _hc0[12]*_t1 + _hc0[5]*_t101 + _hc0[9]*_t102 + _t103*_t104 + _t106*_t59 + _t111*(0.0067259499999999996*_t3 + 0.1144768*_t7 + 0.17262720000000001*rs) - _t113*_t114 + _t113*_t67 - _t115*_t58 + _t116*_t118 - _t117*_t122 + 0.3e1*_t119*_t120 - _t123*_t124 + _t125*_t126 + _t139*_t2 + 0.020177849999999997*_t16 + _t162*_t17 + 0.3e1*_t56*_t60 + _t66*(-0.030266774999999996*_t7 - 0.34343040000000002*rs - 0.25894080000000003);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t100 + _hc0[10]*_t102 + _hc0[13]*_t1 + _hc0[6]*_t101 + _t139*_t25 + _t162*_t26;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[0]*(3.2107262791520017*_t1 + 3.2107262791520017) + 0.4e1*_hc0[12]*_t29 + _hc0[14]*_t1 + 0.4e1*_hc0[5]*_t100 + 0.6e1*_hc0[9]*_t54 + 0.4e1*_t103*_t106 + _t104*_t165*_t67 + _t104*_t179*_t180 - 0.2e1*_t106*_t115 + 0.3e1*_t106*_t118 + _t111*(0.080711399999999989*_t7 + 0.91581440000000003*rs + 0.69050880000000003) - _t112*_t114*_t167 + _t112*_t120*_t166 - 0.2e1*_t112*_t124 - _t112*_t176 + _t114*(_t58 * _t58)*_t61 - _t115*_t168 + _t116*_t12*_t169 - _t116*_t176 + 0.2e1*_t117*_t173 - _t117*_t183 - _t119*_t172 + 0.4e1*_t119*_t181*_t35 + 0.8e1*_t119*_t58*_t67 - _t12*_t123*_t183 + _t120*_t163*_t68 + _t121*_t123*_t125*_t32*_t69 - _t123*_t172*_t30 + _t123*_t174 - _t124*(0.06207*_t57 - 0.41927999999999999*rs - 2.71976) + _t126*_t170 + _t163*_t33*_t58 - _t164*_t165 - _t164*_t167 + 0.2e1*_t165*_t169 + _t168*_t36*_t67 + _t169*_t170*_t171 + _t17*(_t140*_t193*_t94 + _t140*_t206*_t208 - 0.0021961547256000003*_t141 + _t146*(-0.0021961547256000003*_t7 - 0.1226824*rs - 0.27151999999999998) - _t147*_t149*_t195 + _t147*_t155*_t194 - 0.2e1*_t147*_t159 - _t147*_t205 + _t149*_t18*(_t84 * _t84) + 0.018717600000000001*_t150 + 0.2e1*_t151*_t200 - _t151*_t210 - 0.014038200000000001*_t152 + _t153*_t19*_t198 - _t153*_t205 - _t154*_t199 + 0.4e1*_t154*_t207*_t50 + 0.8e1*_t154*_t84*_t94 + _t155*_t191*_t95 + _t156*_t157*_t160*_t48*_t96 - _t156*_t19*_t210 - _t156*_t199*_t45 + _t156*_t201 - _t159*(-0.018717600000000001*rs - 0.53477359999999996) + _t161*_t196 + _t191*_t49*_t84 - _t192*_t193 - _t192*_t195 + 0.2e1*_t193*_t198 + _t196*_t197*_t198 + _t201*(-0.014038200000000001*_t7 - 0.8021604*rs - 2.4798) - _t203*_t204 - _t203*_t51*_t84 + _t204*_t207 - _t208*_t209 - 0.0093588000000000005*_t51*_t94 - 0.018717600000000001*_t87 + _t93*(0.0032942320884000002*rs + 0.092011800000000005) + (_t50 * _t50 * _t50 * _t50)*(0.00054903868140000007*_t3 + 0.046005900000000002*_t7 + 0.20363999999999999*rs)/(pow(_t20, 0.8e1)*(_t47 * _t47 * _t47 * _t47))) + _t174*(0.18620999999999999*_t34 - 0.31445999999999996*_t7 - 4.0796399999999995*rs - 6.0131999999999994) - _t177*_t178 - _t177*_t36*_t58 + _t178*_t181 - _t179*_t182 + _t2*(-_t127*_t128*_t187 - _t127*_t39*_t73*_t80 - 20.935782000000003*_t128*_t78 - _t130 + _t131*_t132*_t133*(-0.65372118866880002*_t7 + 0.26178879999999999*rs - 0.29674400000000001) + 0.2e1*_t131*_t133*_t134*_t188*_t9 + 0.2e1*_t131*_t133*_t188*_t79*_t9 + 0.2e1*_t131*_t133*_t188*_t9*(-20.935782000000003*_t7 - 8.5458060000000007) - 83.743128000000013*_t133*_t186*_t75*rs + _t134*_t135*_t138*_t39*_t42*_t79*_t9 + 34.892970000000005*_t134*_t135*_t42*_t74*_t9*rs - _t134*_t186*_t189*_t76 + 27.914376000000004*_t135*_t42*_t74*_t79*_t9*rs + 55.828752000000009*_t135*_t74*_t75*_t9*rs - 0.4e1*_t136*_t184 - 0.4e1*_t137*_t37 - _t138*_t190 + 0.4e1*_t138*_t37*_t39*_t42*_t73*_t79 - _t184*_t185*_t78 - _t185*_t37*_t42*_t78 - 27.914376000000004*_t187*_t43*rs - _t189*_t190 + 83.743128000000013*_t37*_t42*_t73*_t74*rs + 0.6e1*_t39*_t42*_t70*_t77*_t79 + 292.20464530101611*_t39*_t7*_t77*_t9 - 0.65372118866880002*_t41*_t42 - 41.871564000000006*_t41*_t70*rs + 27.914376000000004*_t42*_t73*_t74*_t9 - 146.10232265050806*_t7*_t73*_t74*_t9 - 27.914376000000004*_t72 + _t73*_t74*_t75*(0.98058178300319998*rs - 0.19634160000000001) + (_t42 * _t42 * _t42 * _t42)*(0.16343029716720001*_t3 - 0.098170800000000003*_t7 + 0.22255800000000001*rs)/((_t38 * _t38 * _t38 * _t38)*pow(_t4, 0.8e1))) + 0.011638124999999999*_t59*pow(rs, -2.5) + 0.080711399999999989*_t60 + _t66*(-0.12106709999999998*rs - 0.68686080000000005) + (_t35 * _t35 * _t35 * _t35)*(-0.020177849999999997*_t3 - 0.34343040000000002*_t7 - 0.51788160000000005*rs)/(pow(_t14, 0.8e1)*(_t31 * _t31 * _t31 * _t31));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void q2d_rs2D(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = sqrt(0.3e1);
  const double _t2 = sqrt(xt);
  const double _t3 = 0.56799999999999984*_t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.28399999999999992*_t1/_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = 0.14199999999999996*_t1/pow(xt, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = 0.21299999999999994*_t1/pow(xt, 0.5e1 / 0.2e1);
#endif

  const double f = _t3*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t4*rs;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t5*rs;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t6*rs;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = -0.53249999999999986*_t1*rs/pow(xt, 0.7e1 / 0.2e1);
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t4;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t5;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _t6;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void q2d_fac(const xc_func_type *p, double t, double *out) {

  const double _t1 = pow(t, 0.6e1);
  const double _t2 = _t1 + 1000000.0;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (t * t * t * t);
  const double _t5 = _t1 + _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = pow(t, 0.5e1);
  const double _t7 = 0.6e1*_t6;
  const double _t8 = (0.1e1 / (_t2 * _t2));
  const double _t9 = _t5*_t8;
  const double _t10 = (t * t * t);
  const double _t11 = 0.4e1*_t10 + _t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (t * t);
  const double _t13 = 0.30e2*_t4;
  const double _t14 = 0.12e2*_t12 + _t13;
  const double _t15 = pow(t, 0.10e2);
  const double _t16 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t17 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.120e3*_t10;
  const double _t19 = _t18 + 0.24e2*t;
  const double _t20 = pow(t, 0.9e1);
  const double _t21 = pow(t, 0.15e2);
  const double _t22 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t23 = _t22*_t5;
  const double _t24 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = 0.360e3*_t12;
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t3 - _t7*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t13*_t9 + _t14*_t3 + 0.72e2*_t15*_t16*_t5 - 0.12e2*_t17*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.216e3*_t11*_t15*_t16 + 0.1080e4*_t16*_t20*_t5 - 0.90e2*_t17*_t4 - _t18*_t9 + _t19*_t3 - 0.1296e4*_t21*_t23 - 0.18e2*_t24*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.480e3*_t10*_t17 + 0.4320e4*_t11*_t16*_t20 - 0.5184e4*_t11*_t21*_t22 + 0.432e3*_t14*_t15*_t16 + 0.11160e5*_t16*_t5*pow(t, 0.8e1) - 0.24e2*_t19*_t6*_t8 - 0.38880e5*_t23*pow(t, 0.14e2) - 0.180e3*_t24*_t4 - _t25*_t9 + _t3*(_t25 + 0.24e2) + 0.31104e5*_t5*pow(t, 0.20e2)/pow(_t2, 0.5e1);
  out[4] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void q2d_one_minus_fac(const xc_func_type *p, double t, double *out) {

  const double _t1 = (t * t * t * t);
  const double _t2 = 1000000.0 - _t1;
  const double _t3 = pow(t, 0.6e1);
  const double _t4 = _t3 + 1000000.0;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (t * t * t);
  const double _t7 = (0.1e1 / (_t4 * _t4));
  const double _t8 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (t * t);
  const double _t10 = pow(t, 0.8e1);
  const double _t11 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t12 = _t11*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.24e2*_t5;
  const double _t14 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t15 = _t14*_t2;
#endif

  const double f = _t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.4e1*_t5*_t6 - 0.6e1*_t8*pow(t, 0.5e1);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.30e2*_t1*_t8 + 0.48e2*_t10*_t7 + 0.72e2*_t12*pow(t, 0.10e2) - 0.12e2*_t5*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.1080e4*_t11*_t2*pow(t, 0.9e1) - 0.864e3*_t11*pow(t, 0.13e2) - _t13*t - 0.1296e4*_t15*pow(t, 0.15e2) - 0.120e3*_t6*_t8 + 0.576e3*_t7*pow(t, 0.7e1);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.11160e5*_t10*_t12 - 0.22464e5*_t11*pow(t, 0.12e2) - _t13 + 0.20736e5*_t14*pow(t, 0.18e2) - 0.38880e5*_t15*pow(t, 0.14e2) + 0.31104e5*_t2*pow(t, 0.20e2)/pow(_t4, 0.5e1) + 0.4656e4*_t3*_t7 - 0.360e3*_t8*_t9;
  out[4] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void q2d_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  q2d_rs2D(p, rs, xt, _hc0);
  double _hc1[15];
  f_amgb(p, _hc0[0], z, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc3);
  const double _t1 = (0.1e1 / 0.8e1)*xt;
  const double _t2 = pow(rs, -0.1e1 / 0.2e1);
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_hc3[0] + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = _t1*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / 0.8e1)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = (0.1e1 / (rs));
  const double _t17 = M_CBRT2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t17*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = (0.1e1 / 0.32e2)*_t20;
  const double _t25 = _hc0[1]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t34*_t35;
  const double _t37 = (0.1e1 / 0.128e3)*_t36;
  const double _t43 = (0.3e1 / 0.32e2)*_t25;
  const double _t45 = _hc0[2]*_hc1[5];
  const double _t46 = _hc1[9]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.1e1 / 0.32e2)*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _t3*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = (0.1e1 / 0.1024e4)*_t57;
  const double _t59 = _t56*_t58;
  const double _t63 = _hc0[3]*_hc1[5];
  const double _t65 = _hc0[1]*_hc0[2];
  const double _t66 = _hc1[12]*_t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _t18*_t3;
  const double _t70 = -0.1e1 / 0.2e1*_hc2[5] + (0.1e1 / 0.2e1)*_hc3[5];
  const double _t71 = _t1*_t70;
  const double _t73 = _t2*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = (0.1e1 / 0.8e1)*_t70;
  const double _t81 = _t67*_t80;
  const double _t82 = _t2*_t81;
  const double _t84 = _t16*_t17;
  const double _t85 = _t35*_t70;
  const double _t86 = _t84*_t85;
  const double _t87 = _t86*xt;
  const double _t91 = _t70*_t73;
  const double _t95 = _t1*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc0[1]*_hc1[6];
  const double _t99 = _t55*_t70;
  const double _t101 = (0.1e1 / 0.128e3)*xt;
  const double _t104 = _t34*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = (0.1e1 / 0.4e1)*_t70;
  const double _t111 = _t110*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = (0.1e1 / 0.16e2)*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t101*_t104;
  const double _t129 = (0.3e1 / 0.128e3)*_t104;
  const double _t133 = (0.3e1 / 0.16e2)*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = (0.3e1 / 0.8e1)*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t138 = _t3*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _t140*_t70;
  const double _t142 = _t141*xt;
  const double _t144 = (0.3e1 / 0.32e2)*_t87;
  const double _t148 = _hc1[9]*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = -0.1e1 / 0.2e1*_hc2[9] - 0.1e1 / 0.2e1*_hc3[9];
  const double _t150 = _t1*_t149;
  const double _t154 = (xt * xt);
  const double _t155 = (_t70 * _t70);
  const double _t156 = _t155*_t55;
  const double _t157 = _t156*_t84;
  const double _t158 = _t154*_t157;
  const double _t160 = (0.1e1 / 0.32e2)*_t158;
  const double _t161 = -_hc2[5] + _hc3[5];
  const double _t162 = _t161*_t3;
  const double _t163 = _t162*_t85;
  const double _t164 = _t1*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = _t163*_t2;
  const double _t178 = (0.1e1 / 0.8e1)*_t149;
  const double _t179 = _t35*_t84;
  const double _t180 = _t149*_t179;
  const double _t181 = _t180*xt;
  const double _t183 = (0.1e1 / 0.32e2)*_t181;
  const double _t184 = _t149*_t73;
  const double _t187 = _t140*_t155;
  const double _t188 = _t154*_t187;
  const double _t189 = _t188*_t34;
  const double _t190 = (0.1e1 / 0.128e3)*_t189;
  const double _t195 = _t162*_t35;
  const double _t197 = _t195*_t2;
  const double _t198 = _t197*_t80;
  const double _t199 = _t161*_t99;
  const double _t200 = _t199*_t84;
  const double _t204 = _t1*_t170;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t211 = _t200*xt;
  const double _t215 = _hc0[1]*_hc1[7];
  const double _t216 = _t149*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t218 = (0.1e1 / 0.64e2)*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = _t104*_t218;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = _t149*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = _t179*_t80;
  const double _t228 = (0.1e1 / 0.32e2)*_t187;
  const double _t230 = (0.1e1 / 0.16e2)*_t181;
  const double _t232 = (0.1e1 / 0.2e1)*_t91;
  const double _t234 = (0.1e1 / 0.64e2)*_t189;
  const double _t235 = _t1*_t184;
  const double _t237 = _hc0[2]*_hc1[6];
  const double _t238 = _t141*_t161;
  const double _t239 = _hc1[10]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t240 = pow(_t4, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t241 = _t155*_t240;
  const double _t242 = _t154*_t241;
  const double _t243 = _t110*_t197;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = (0.1e1 / 0.16e2)*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t246 = _t200*_t245;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t248 = -0.1e1 / 0.2e1*_hc2[12] + (0.1e1 / 0.2e1)*_hc3[12];
  const double _t249 = _t1*_t248;
  const double _t257 = (xt * xt * xt);
  const double _t258 = (_t70 * _t70 * _t70);
  const double _t259 = _t240*_t258;
  const double _t260 = _t257*_t259;
  const double _t262 = (0.1e1 / 0.128e3)*_t34;
  const double _t264 = (0.3e1 / 0.32e2)*_t158;
  const double _t265 = (0.1e1 / 0.4e1)*xt;
  const double _t266 = _t162*_t224;
  const double _t267 = _t265*_t266;
  const double _t271 = -_hc2[9] - _hc3[9];
  const double _t272 = _t271*_t3;
  const double _t273 = _t272*_t85;
  const double _t274 = _t1*_t273;
  const double _t283 = -0.2e1*_hc2[5] + 0.2e1*_hc3[5];
  const double _t284 = -0.3e1 / 0.2e1*_hc2[5] + (0.3e1 / 0.2e1)*_hc3[5];
  const double _t285 = _t161*_t284;
  const double _t286 = _t285*_t56;
  const double _t287 = _t286*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t292 = _t260*_t262;
  const double _t294 = _t2*_t266;
  const double _t295 = _t265*_t294;
  const double _t296 = _t2*_t273;
  const double _t297 = _t188*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t299 = (0.1e1 / 0.32e2)*_t154;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t300 = _t84*_t99;
  const double _t301 = _t299*_t300;
  const double _t303 = _t2*_t286;
  const double _t308 = (0.1e1 / 0.4e1)*_t266;
  const double _t312 = (0.1e1 / 0.8e1)*_t248;
  const double _t313 = _t248*xt;
  const double _t314 = _t179*_t313;
  const double _t315 = (0.3e1 / 0.32e2)*_t181;
  const double _t317 = _t248*_t73;
  const double _t318 = _t154*_t259;
  const double _t319 = (0.3e1 / 0.128e3)*_t189;
  const double _t322 = (0.3e1 / 0.16e2)*_t157;
  const double _t324 = _t258/pow(_t4, 0.7e1);
  const double _t325 = _t257*_t324;
  const double _t328 = _t161*_t216;
  const double _t329 = (0.3e1 / 0.32e2)*_t200;
  const double _t332 = _t271*_t35;
  const double _t333 = _t3*_t332;
  const double _t336 = _t141*_t271;
  const double _t338 = _t141*_t149;
  const double _t344 = _t271*_t300;
  const double _t345 = _t344*xt;
  const double _t346 = _t149*_t99;
  const double _t349 = _t149*_t300;
  const double _t350 = _t161*_t297;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t353 = (0.1e1 / 0.32e2)*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t355 = _t154*_t344;
  const double _t356 = _t283*_t297;
  const double _t357 = _t142*_t285;
  const double _t358 = _t2*_t287;
  const double _t359 = _t1*(-0.1e1 / 0.2e1*_hc2[14] - 0.1e1 / 0.2e1*_hc3[14]);
  const double _t367 = (0.1e1 / 0.32e2)*_t260*_t34;
  const double _t368 = (_t149 * _t149)*_t55;
  const double _t369 = (0.3e1 / 0.16e2)*_t158;
  const double _t371 = (xt * xt * xt * xt);
  const double _t372 = _t371*(_t70 * _t70 * _t70 * _t70)/pow(_t4, 0.8e1);
  const double _t373 = -_hc2[12] + _hc3[12];
  const double _t374 = _t1*_t3*_t373*_t85;
  const double _t380 = _t224*_t272;
  const double _t383 = -0.3e1*_hc2[5] + 0.3e1*_hc3[5];
  const double _t384 = -0.3e1 / 0.2e1*_hc2[9] - 0.3e1 / 0.2e1*_hc3[9];
  const double _t387 = _t241*_t271;
  const double _t390 = _t154*_t216;
  const double _t391 = _t271*_t390;
  const double _t393 = _t154*_t300;
  const double _t394 = _t178*_t393;
  const double _t396 = -0.2e1*_hc2[9] - 0.2e1*_hc3[9];
  const double _t397 = _t149*_t286;
  const double _t399 = _t161*_t384*_t71;
  const double _t401 = _t238*_t271;
  const double _t402 = _t149*_t238;
  const double _t404 = _t110*_t271*_t284;
  const double _t405 = -0.5e1 / 0.2e1*_hc2[5] + (0.5e1 / 0.2e1)*_hc3[5];
  const double _t408 = _t283*_t336;
  const double _t409 = _t283*_t338;
  const double _t412 = _t283*_t284;
  const double _t413 = _t140*_t162*_t412*_t71;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t414 = _t34*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t426 = _t19*_t57;
  const double _t427 = _t218*_t426;
  const double _t430 = (0.1e1 / 0.16e2)*_t414;
  const double _t432 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t433 = _t35*_t432;
  const double _t434 = _t433*xt;
  const double _t436 = (0.1e1 / 0.256e3)*_t434;
  const double _t446 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t449 = (0.3e1 / 0.256e3)*_t433;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t450 = _hc0[5]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t451 = _hc0[6]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t455 = _hc0[7]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t457 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t458 = (0.1e1 / 0.2048e4)*_t457;
  const double _t459 = _t458*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t461 = _hc1[9]*_t446;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t463 = _hc0[1]*_hc0[6];
  const double _t464 = _hc0[5]*_hc1[9];
  const double _t466 = _hc0[5]*_hc1[12];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t469 = _t34*_t67;
  const double _t474 = _t17*_t57;
  const double _t475 = _t474*_t85;
  const double _t477 = (0.1e1 / 0.64e2)*_t154;
  const double _t478 = _t475*_t477;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t486 = _t432*_t99;
  const double _t487 = _t154*_t486;
  const double _t488 = (0.1e1 / 0.256e3)*_t487;
  const double _t489 = (0.3e1 / 0.64e2)*xt;
  const double _t490 = _t475*_t489;
  const double _t492 = _t469*_t70;
  const double _t493 = (0.1e1 / 0.16e2)*_t492;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t497 = (0.5e1 / 0.256e3)*_t486;
  const double _t498 = _t34*_t81;
  const double _t499 = (0.1e1 / 0.128e3)*_t487;
  const double _t503 = _t141*_t154;
  const double _t504 = _t3*_t458;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t510 = _t149*_t469;
  const double _t512 = _t469*_t71;
  const double _t516 = _t187*_t432;
  const double _t517 = _t257*_t516;
  const double _t518 = (0.1e1 / 0.256e3)*_t257;
  const double _t519 = _t516*_t518;
  const double _t520 = _t474*_t477;
  const double _t521 = _t224*_t520;
  const double _t522 = _t299*_t475;
  const double _t524 = _t156*_t520;
  const double _t525 = _t162*_t36;
  const double _t529 = _t284*_t99;
  const double _t531 = _t520*_t529;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t537 = _t224*_t474;
  const double _t538 = _t489*_t537;
  const double _t539 = (0.3e1 / 0.32e2)*_t475;
  const double _t541 = (0.1e1 / 0.64e2)*_t188;
  const double _t544 = _t156*_t474;
  const double _t545 = _t241*_t257;
  const double _t547 = _t199*_t218;
  const double _t549 = _t525*_t70;
  const double _t550 = _t284*_t503;
  const double _t551 = _t474*_t529;
  const double _t553 = (0.3e1 / 0.16e2)*_t492;
  const double _t555 = (0.3e1 / 0.16e2)*xt;
  const double _t558 = (0.3e1 / 0.256e3)*_t517;
  const double _t561 = _t248*_t520;
  const double _t562 = (0.3e1 / 0.64e2)*_t154;
  const double _t564 = _t475*_t562;
  const double _t567 = _t324*_t371;
  const double _t568 = _t150*_t525;
  const double _t572 = _t272*_t36;
  const double _t576 = _t284*_t390*_t474;
  const double _t582 = _t286*_t34;
  const double _t583 = _t141*_t412;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t584 = ((_hc0[5]) * (_hc0[5]));
  const double _t586 = _t432*_t6;
  const double _t593 = _t19*_t457;
  const double _t595 = (0.1e1 / 0.128e3)*_t154;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t604 = pow(rs, -0.7e1 / 0.2e1);
  const double _t605 = _t35*_t604;
  const double _t606 = (0.1e1 / 0.512e3)*_t605;
  const double _t607 = _t154*_t606;
  const double _t608 = (0.5e1 / 0.128e3)*xt;
  const double _t611 = (0.3e1 / 0.32e2)*_t586;
  const double _t614 = _hc1[9]*_t584;
  const double _t615 = _t593*_t595;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t618 = (0.7e1 / 0.512e3)*_t605;
  const double _t620 = (0.1e1 / 0.128e3)*_t434;
  const double _t622 = _t154*_t605;
  const double _t625 = _hc0[5]*_hc0[6];
  const double _t626 = _hc1[9]*_t625;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t627 = (0.1e1 / (rs * rs * rs * rs));
  const double _t628 = _t154*_t627;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t629 = (0.1e1 / 0.4096e4)*_t628;
  const double _t631 = _hc0[1]*_hc1[12]*_t584;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t634 = _hc0[5]*_hc1[6];
  const double _t636 = (0.1e1 / 0.512e3)*_t604;
  const double _t637 = _t636*_t99;
  const double _t638 = _t17*_t457;
  const double _t639 = _t161*_t638;
  const double _t640 = _t595*_t639;
  const double _t641 = _t432*_t67;
  const double _t647 = (0.3e1 / 0.128e3)*_t154;
  const double _t648 = _t638*_t85;
  const double _t650 = _t647*_t648;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t654 = _t257*_t637;
  const double _t655 = _t35*_t640;
  const double _t657 = _t593*_t608;
  const double _t658 = _hc1[10]*_t584;
  const double _t659 = _t161*_t636;
  const double _t660 = _t55*_t659;
  const double _t661 = _t218*_t639;
  const double _t662 = _t604*_t99;
  const double _t663 = _t154*_t662;
  const double _t665 = (0.9e1 / 0.128e3)*xt;
  const double _t666 = _t141*_t3;
  const double _t668 = (0.1e1 / 0.4096e4)*_t627;
  const double _t669 = _t257*_t668;
  const double _t673 = _t216*_t636;
  const double _t674 = _t518*_t662;
  const double _t675 = _t35*_t477*_t639;
  const double _t676 = _t149*_t641;
  const double _t678 = (0.3e1 / 0.512e3)*_t187*_t604;
  const double _t679 = (0.1e1 / 0.128e3)*_t517;
  const double _t681 = _t332*_t595;
  const double _t682 = _t224*_t647;
  const double _t688 = _t241*_t3*_t371*_t668;
  const double _t691 = _t162*_t434;
  const double _t692 = _t283*_t636;
  const double _t693 = _t284*_t55;
  const double _t694 = _t640*_t693;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t695 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t696 = pow(rs, -0.9e1 / 0.2e1);
  const double _t697 = _t35*_t696;
  const double _t698 = (0.1e1 / 0.1024e4)*_t697;
  const double _t699 = _t257*_t698;
  const double _t700 = _t6*_t604;
  const double _t701 = (0.15e2 / 0.64e2)*_t700;
  const double _t707 = (0.9e1 / 0.256e3)*_t628;
  const double _t708 = _t19*_t707;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t711 = _t701*xt;
  const double _t715 = _t154*_t697;
  const double _t716 = (0.33e2 / 0.256e3)*_t627*xt;
  const double _t718 = pow(rs, -0.5e1);
  const double _t719 = (0.1e1 / 0.8192e4)*_t718;
  const double _t720 = _t257*_t719;
  const double _t721 = (0.1e1 / 0.1024e4)*_t693*_t696;
  const double _t723 = _t696*_t99;
  const double _t725 = _t161*_t17*_t707;
  const double _t727 = (0.15e2 / 0.64e2)*_t604*_t67*_t70;
  const double _t728 = (0.15e2 / 0.256e3)*_t17*_t628*_t85;
  const double _t730 = _t371*_t719;
  const double _t731 = _t35/pow(rs, 0.11e2 / 0.2e1);
  const double _t732 = _t518*_t697;
  const double _t733 = (0.105e3 / 0.128e3)*_t6*_t696;
  const double _t734 = (0.15e2 / 0.16e2)*_t700;
  const double _t735 = (0.87e2 / 0.512e3)*_t154*_t718;
  const double _t736 = (0.9e1 / 0.64e2)*_t19*_t628;
  const double _t737 = (0.1e1 / 0.16384e5)*_t371/pow(rs, 0.6e1);
#endif
  double _hc4[5];
  q2d_fac(p, _t8, _hc4);
  double _hc5[126];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc5);
  double _hc6[5];
  q2d_one_minus_fac(p, _t8, _hc6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc1[5]*_hc4[0];
  const double _t11 = _hc1[0]*_hc4[1];
  const double _t12 = _hc6[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc4[0]*_t13;
  const double _t15 = _hc1[0]*_hc4[2];
  const double _t22 = _hc6[2]*_t21;
  const double _t23 = _hc6[1]*_t7;
  const double _t24 = (0.1e1 / 0.4e1)*_t23;
  const double _t26 = _hc4[1]*_t7;
  const double _t27 = (0.1e1 / 0.4e1)*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _hc4[0]*_t28;
  const double _t30 = _hc1[9]*_hc4[0];
  const double _t31 = 0.3e1*_t30;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = _hc1[0]*_hc4[3];
  const double _t38 = _hc6[3]*_t37;
  const double _t39 = _hc6[2]*_t20;
  const double _t40 = (0.3e1 / 0.32e2)*_hc5[15];
  const double _t41 = (0.3e1 / 0.8e1)*_t23;
  const double _t42 = _hc4[2]*_t20;
  const double _t44 = (0.3e1 / 0.8e1)*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = (0.3e1 / 0.32e2)*_t39;
  const double _t48 = _hc1[14]*_hc4[0];
  const double _t49 = _hc1[12]*_t14;
  const double _t51 = _hc5[15]*_hc6[3];
  const double _t52 = _hc4[3]*_t25;
  const double _t53 = (0.3e1 / 0.16e2)*_hc5[25];
  const double _t54 = _hc1[0]*_hc4[4];
  const double _t60 = _hc5[0]*_hc6[4];
  const double _t61 = (0.3e1 / 0.16e2)*_t42;
  const double _t62 = (0.1e1 / 0.2e1)*_t26;
  const double _t64 = _hc1[9]*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _t11*_t2;
  const double _t69 = _t67*_t68;
  const double _t72 = _hc5[0]*_hc6[1];
  const double _t74 = _t72*_t73;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = _hc6[1]*_t73;
  const double _t76 = _t70*_t75;
  const double _t77 = _t1*_t76;
  const double _t78 = _hc1[6]*_hc4[0];
  const double _t79 = _hc4[1]*_t10;
  const double _t83 = (0.1e1 / 0.32e2)*_t15;
  const double _t88 = _hc6[2]*_t86;
  const double _t89 = _t88*xt;
  const double _t90 = (0.1e1 / 0.32e2)*_t89;
  const double _t92 = _hc5[15]*_hc6[1];
  const double _t93 = _t1*_t92;
  const double _t94 = _hc4[1]*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc6[1]*_t82;
  const double _t97 = _hc4[2]*_t21;
  const double _t100 = _t33*_t34;
  const double _t102 = _t100*_t101;
  const double _t103 = _hc5[0]*_hc6[3];
  const double _t105 = _t103*_t104;
  const double _t106 = (0.1e1 / 0.16e2)*_t15;
  const double _t107 = _t106*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = (0.1e1 / 0.16e2)*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _hc6[2]*_t108;
  const double _t112 = (0.1e1 / 0.16e2)*_t89;
  const double _t114 = _hc4[2]*_t25;
  const double _t115 = _hc4[1]*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc5[1]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = (0.1e1 / 0.16e2)*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = _hc6[1]*_t111;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _hc5[5]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = (0.1e1 / 0.16e2)*_hc5[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _hc1[10]*_hc4[0];
  const double _t123 = _hc4[3]*_t37;
  const double _t124 = (0.3e1 / 0.32e2)*_t42;
  const double _t125 = _hc0[2]*_t44;
  const double _t126 = _t13*_t44;
  const double _t127 = (0.3e1 / 0.128e3)*_t100;
  const double _t128 = _t51*xt;
  const double _t130 = _t52*xt;
  const double _t131 = (0.3e1 / 0.16e2)*_hc5[15];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = (0.3e1 / 0.8e1)*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _hc4[2]*_t86;
  const double _t135 = (0.3e1 / 0.32e2)*_t89;
  const double _t137 = _hc4[1]*_t136;
  const double _t139 = _t138*_t54;
  const double _t143 = _t138*_t60;
  const double _t145 = _hc4[2]*_t144;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t146 = _hc4[1]*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _t136*_t146;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t151 = _hc1[1]*_hc4[1];
  const double _t152 = _t111*_t151;
  const double _t153 = _hc5[35]*_t119;
  const double _t159 = _hc5[0]*_hc6[2];
  const double _t165 = _t2*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _t149*_t75;
  const double _t167 = _t1*_t166;
  const double _t168 = _hc5[36]*_t119;
  const double _t169 = _hc6[2]*_t160;
  const double _t171 = _hc5[1]*_hc6[1];
  const double _t172 = _t1*_t171;
  const double _t173 = _t119*xt;
  const double _t174 = _hc6[1]*_t170;
  const double _t175 = _t1*_t174;
  const double _t176 = _hc5[39]*_t119;
  const double _t177 = _hc1[7]*_hc4[0];
  const double _t182 = _hc1[1]*_hc4[2];
  const double _t185 = _t184*_t92;
  const double _t186 = (0.1e1 / 0.128e3)*_t100;
  const double _t191 = _t184*_t94;
  const double _t192 = _t111*_t146;
  const double _t193 = _t107*_t156;
  const double _t194 = _t109*_t157;
  const double _t196 = _t68*_t80;
  const double _t201 = _t83*xt;
  const double _t202 = (0.1e1 / 0.32e2)*_t159;
  const double _t203 = _t202*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = _t178*_t75;
  const double _t206 = _hc6[2]*_t183;
  const double _t207 = _hc6[2]*_t157;
  const double _t208 = _t118*xt;
  const double _t209 = _hc5[1]*_hc6[2];
  const double _t210 = (0.1e1 / 0.32e2)*_t209;
  const double _t212 = _t121*xt;
  const double _t213 = _hc5[5]*_hc6[2];
  const double _t214 = (0.1e1 / 0.32e2)*_t213;
  const double _t217 = _hc1[1]*_hc4[3];
  const double _t220 = _t103*xt;
  const double _t221 = _t220*_t34;
  const double _t222 = (0.1e1 / 0.128e3)*_t221;
  const double _t223 = _hc5[35]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _hc5[35]*_hc6[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t227 = (0.1e1 / 0.2e1)*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t229 = _hc5[15]*_hc6[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t231 = _hc5[45]*_t1;
  const double _t233 = _hc4[1]*_t98;
  const double _t236 = _hc4[1]*_t235;
  const double _t244 = _hc4[2]*_t160;
  const double _t247 = _hc4[1]*_t204;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = (0.3e1 / 0.8e1)*_t151;
  const double _t251 = _t184*_t250;
  const double _t252 = _hc1[2]*_hc4[1];
  const double _t253 = _t136*_t252;
  const double _t254 = (0.3e1 / 0.8e1)*_hc5[35];
  const double _t255 = _t166*_t254;
  const double _t256 = _hc5[55]*_t132;
  const double _t261 = _t103*_t257;
  const double _t263 = _t261*_t262;
  const double _t268 = _t170*_t250;
  const double _t269 = _hc6[1]*xt;
  const double _t270 = _t170*_t269;
  const double _t275 = _t83*_t84;
  const double _t276 = _t188*_t275;
  const double _t277 = _t154*_t275;
  const double _t278 = _t277*_t99;
  const double _t279 = _t202*_t84;
  const double _t280 = _t188*_t279;
  const double _t281 = _t154*_t279;
  const double _t282 = _t281*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t288 = _t249*_t75;
  const double _t289 = _t166*xt;
  const double _t290 = (0.3e1 / 0.8e1)*_hc5[36];
  const double _t291 = _t132*xt;
  const double _t293 = _hc6[2]*_t264;
  const double _t298 = _t210*_t297;
  const double _t302 = _t209*_t301;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t304 = _hc6[1]*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t305 = _t1*_t304;
  const double _t306 = (0.3e1 / 0.8e1)*_t289;
  const double _t307 = (0.3e1 / 0.8e1)*_t270;
  const double _t309 = _hc5[5]*_t2;
  const double _t310 = _t214*_t297;
  const double _t311 = _t213*_t301;
  const double _t316 = _hc1[2]*_hc4[2];
  const double _t320 = (0.3e1 / 0.8e1)*_t146;
  const double _t321 = _t182*xt;
  const double _t323 = _t226*xt;
  const double _t326 = _hc4[2]*_t98;
  const double _t327 = _t107*xt;
  const double _t330 = _t109*xt;
  const double _t331 = _t330*_t84;
  const double _t334 = _t165*_t80;
  const double _t335 = _t186*_t242;
  const double _t337 = _t154*_t186;
  const double _t339 = _t103*_t154;
  const double _t340 = _t262*_t339;
  const double _t341 = _t241*_t340;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t342 = _t146*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t343 = _t187*_t327;
  const double _t347 = _t187*_t331;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t348 = (0.3e1 / 0.32e2)*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t351 = (0.1e1 / 0.32e2)*_t229;
  const double _t352 = _t229*_t301;
  const double _t354 = _hc4[2]*_t353;
  const double _t360 = _t151*xt;
  const double _t361 = (0.1e1 / 0.2e1)*_t360;
  const double _t362 = _t252*xt;
  const double _t363 = (0.3e1 / 0.4e1)*_t362;
  const double _t364 = _hc1[3]*_t146;
  const double _t365 = (0.1e1 / 0.2e1)*_hc5[35];
  const double _t366 = (0.3e1 / 0.4e1)*_hc5[55];
  const double _t370 = _hc5[55]*_hc6[2];
  const double _t375 = (0.3e1 / 0.8e1)*_t68;
  const double _t376 = _t72*xt;
  const double _t377 = (0.3e1 / 0.8e1)*_t376;
  const double _t378 = _t186*_t325;
  const double _t379 = _t263*_t324;
  const double _t381 = _t375*xt;
  const double _t382 = _t2*_t377;
  const double _t385 = _t186*_t257;
  const double _t386 = _t241*_t385;
  const double _t388 = _t241*_t263;
  const double _t389 = _t107*_t154;
  const double _t392 = (0.1e1 / 0.8e1)*_t182;
  const double _t395 = (0.1e1 / 0.8e1)*_t226;
  const double _t398 = _t56*_t68;
  const double _t400 = _t304*xt;
  const double _t403 = _t109*_t154*_t84;
  const double _t406 = _t242*_t275;
  const double _t407 = _t405*_t406;
  const double _t410 = _t242*_t279;
  const double _t411 = _t405*_t410;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t415 = (0.1e1 / 0.16e2)*_t11;
  const double _t416 = _t414*_t415;
  const double _t417 = _hc6[1]*_t414;
  const double _t418 = _t108*_t417;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t419 = (0.1e1 / 0.16e2)*_t417;
  const double _t420 = _hc5[1]*_t419;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t421 = _hc5[2]*_t419;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t422 = _t419*xt;
  const double _t423 = _hc5[5]*_t419;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t424 = _hc5[6]*_t419;
  const double _t425 = _hc5[9]*_t419;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t428 = _hc6[2]*_t426;
  const double _t429 = _t218*_t428;
  const double _t431 = _t146*_t430;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t435 = (0.1e1 / 0.256e3)*_t33;
  const double _t437 = (0.1e1 / 0.32e2)*_t428;
  const double _t438 = (0.1e1 / 0.8e1)*_t417;
  const double _t439 = _t437*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t440 = _hc4[1]*_t414;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t441 = (0.1e1 / 0.8e1)*_t440;
  const double _t442 = _hc4[2]*_t426;
  const double _t443 = _t442*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t444 = _hc6[3]*_t436;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t445 = _hc0[5]*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t447 = _hc1[12]*_hc4[0]*_t446;
  const double _t448 = (0.3e1 / 0.256e3)*_t33;
  const double _t452 = _t428*xt;
  const double _t453 = (0.3e1 / 0.64e2)*_t452;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t454 = (0.3e1 / 0.16e2)*_t440;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t456 = _t54*_t56;
  const double _t460 = _t56*_t60;
  const double _t462 = (0.3e1 / 0.64e2)*_t443;
  const double _t465 = _t454*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t467 = _t151*_t430;
  const double _t468 = _hc5[35]*_t419;
  const double _t470 = _t415*_t70;
  const double _t471 = _t469*_t470;
  const double _t472 = _t304*_t469;
  const double _t473 = _t108*_t472;
  const double _t476 = _t15*_t475;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t479 = _hc5[36]*_t419;
  const double _t480 = _t118*_t472;
  const double _t481 = _hc6[2]*_t478;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t482 = _t245*_t472;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t483 = _hc5[39]*_t419;
  const double _t484 = _t121*_t472;
  const double _t485 = _t182*_t426;
  const double _t491 = _t245*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t494 = _hc6[2]*_t490;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t495 = (0.1e1 / 0.32e2)*_t443;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t496 = _t33*xt;
  const double _t500 = _hc6[2]*_t475;
  const double _t501 = _t40*xt;
  const double _t502 = _t146*_t493;
  const double _t505 = _t504*_t54;
  const double _t506 = _t504*_t60;
  const double _t507 = _hc4[2]*_t478;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t508 = _t252*_t430;
  const double _t509 = _hc5[55]*_t419;
  const double _t511 = _t415*_t510;
  const double _t513 = _hc6[1]*_t510;
  const double _t514 = _t108*_t513;
  const double _t515 = _t1*_t472;
  const double _t523 = _t15*_t156;
  const double _t526 = _t470*_t525;
  const double _t527 = _t304*_t525;
  const double _t528 = _t108*_t527;
  const double _t530 = _t15*_t520;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t532 = _t299*_t500;
  const double _t533 = _hc6[1]*_t498;
  const double _t534 = _t432*_t435;
  const double _t535 = _t103*_t432;
  const double _t536 = (0.1e1 / 0.256e3)*_t535;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t540 = _t154*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t542 = (0.1e1 / 0.256e3)*_t51;
  const double _t543 = (0.1e1 / 0.16e2)*_t342;
  const double _t546 = _t15*_t474;
  const double _t548 = _t159*_t474;
  const double _t552 = (0.3e1 / 0.16e2)*_t360;
  const double _t554 = _t269*_t469;
  const double _t556 = _hc5[35]*_t555;
  const double _t557 = _t472*_t555;
  const double _t559 = _t518*_t535;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t560 = _t15*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t563 = _t182*_t562;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t565 = _t159*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t566 = _t226*_t562;
  const double _t569 = _t552*_t70;
  const double _t570 = _t257*_t534;
  const double _t571 = _t470*xt;
  const double _t573 = _t108*_t400;
  const double _t574 = _t534*_t545;
  const double _t575 = _t241*_t559;
  const double _t577 = _t541*_t546;
  const double _t578 = _t530*_t99;
  const double _t579 = _t541*_t548;
  const double _t580 = _t159*_t520;
  const double _t581 = _t580*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t585 = _hc4[0]*_t584;
  const double _t587 = (0.3e1 / 0.32e2)*_t11;
  const double _t588 = _t586*_t587;
  const double _t589 = _hc6[1]*_t586;
  const double _t590 = _t348*_t589;
  const double _t591 = _t1*_t417;
  const double _t592 = _t1*_t440;
  const double _t594 = _t15*_t593;
  const double _t596 = _hc6[2]*_t593;
  const double _t597 = _t595*_t596;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t598 = (0.3e1 / 0.32e2)*_t589;
  const double _t599 = _hc5[1]*_t598;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t600 = _t598*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t601 = _hc5[5]*_t598;
  const double _t602 = 0.2e1*_t445;
  const double _t603 = _hc1[12]*_t585;
  const double _t609 = _t596*_t608;
  const double _t610 = _t589*xt;
  const double _t612 = _t146*_t611;
  const double _t613 = _t440*_t451;
  const double _t616 = _hc4[2]*_t615;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t617 = _hc6[3]*_t607;
  const double _t619 = _hc5[70]*_hc6[3];
  const double _t621 = _hc4[3]*_t450;
  const double _t623 = _hc4[2]*_t593;
  const double _t624 = (0.1e1 / 0.16e2)*_t443;
  const double _t630 = _t265*_t440;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t632 = _t151*_t611;
  const double _t633 = _hc5[35]*_t598;
  const double _t635 = _t257*_t33;
  const double _t642 = _t587*_t70;
  const double _t643 = _t641*_t642;
  const double _t644 = _t304*_t641;
  const double _t645 = _t348*_t644;
  const double _t646 = _hc4[1]*_t450;
  const double _t649 = _t15*_t648;
  const double _t651 = _hc5[70]*_hc6[2];
  const double _t652 = _hc4[2]*_t450;
  const double _t653 = _hc4[1]*_t614;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t656 = (0.3e1 / 0.32e2)*_t644*xt;
  const double _t664 = (0.3e1 / 0.256e3)*_t103;
  const double _t667 = _t54*_t666;
  const double _t670 = _t60*_t666;
  const double _t671 = _hc4[2]*_t614;
  const double _t672 = _hc4[2]*_t522;
  const double _t677 = _hc5[70]*_t1;
  const double _t680 = _t15*_t638;
  const double _t683 = _t159*_t638;
  const double _t684 = _t299*_t651;
  const double _t685 = _t154*_t500;
  const double _t686 = _t299*_t652;
  const double _t687 = _t647*_t683;
  const double _t689 = _t141*_t635;
  const double _t690 = _t141*_t261;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t702 = _t11*_t701;
  const double _t703 = _t701*_t72;
  const double _t704 = (0.3e1 / 0.16e2)*_t417;
  const double _t705 = _hc5[105]*_t704;
  const double _t706 = _t15*_t19;
  const double _t709 = _t454*_t614;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t710 = _hc6[3]*_t699;
  const double _t712 = _t704*xt;
  const double _t713 = _hc6[2]*_t708;
  const double _t714 = _hc6[1]*_t711;
  const double _t717 = _t159*_t19;
  const double _t722 = (0.9e1 / 0.1024e4)*_t635;
  const double _t724 = (0.9e1 / 0.1024e4)*_t261;
  const double _t726 = _t11*xt;
  const double _t729 = (0.3e1 / 0.64e2)*_hc5[105];
#endif

  const double f = _hc1[0]*_hc4[0] + _hc5[0]*_hc6[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc5[1]*_hc6[0];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc5[2]*_hc6[0];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc5[3]*_hc6[0];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc5[4]*_hc6[0];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc5[5]*_hc6[0];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc5[6]*_hc6[0];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc5[7]*_hc6[0];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc5[8]*_hc6[0];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc5[9]*_hc6[0];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc5[10]*_hc6[0];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc5[11]*_hc6[0];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc5[12]*_hc6[0];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc5[13]*_hc6[0];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc5[14]*_hc6[0];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t9 + _hc5[0]*_t12 + _hc5[15]*_hc6[0] + _t10*_t11;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc5[1]*_t12 + _hc5[16]*_hc6[0];
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc5[17]*_hc6[0] + _hc5[2]*_t12;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = _hc5[18]*_hc6[0] + _hc5[3]*_t12;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc5[19]*_hc6[0] + _hc5[5]*_t12;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc5[20]*_hc6[0] + _hc5[6]*_t12;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = _hc5[21]*_hc6[0] + _hc5[7]*_t12;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc5[22]*_hc6[0] + _hc5[9]*_t12;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = _hc5[10]*_t12 + _hc5[23]*_hc6[0];
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc5[12]*_t12 + _hc5[24]*_hc6[0];
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2]*_t9 + _hc1[9]*_t14 + _hc5[0]*_t22 + _hc5[15]*_t24 + _hc5[25]*_hc6[0] + _t15*_t21 + _t25*_t27;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc5[1]*_t22 + _hc5[16]*_t24 + _hc5[26]*_hc6[0];
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = _hc5[17]*_t24 + _hc5[2]*_t22 + _hc5[27]*_hc6[0];
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc5[19]*_t24 + _hc5[28]*_hc6[0] + _hc5[5]*_t22;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = _hc5[20]*_t24 + _hc5[29]*_hc6[0] + _hc5[6]*_t22;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc5[22]*_t24 + _hc5[30]*_hc6[0] + _hc5[9]*_t22;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[2]*_t32 + _hc0[3]*_t9 + _hc1[12]*_t29 + _hc5[0]*_t38 + _hc5[25]*_t41 + _hc5[31]*_hc6[0] + _t33*_t37 + _t39*_t40 + _t42*_t43 + _t44*_t45 + _t44*_t46;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = _hc5[1]*_t38 + _hc5[16]*_t47 + _hc5[26]*_t41 + _hc5[32]*_hc6[0];
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc5[19]*_t47 + _hc5[28]*_t41 + _hc5[33]*_hc6[0] + _hc5[5]*_t38;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t48 + 0.4e1*_hc0[1]*_hc0[3]*_t30 + ((_hc0[2]) * (_hc0[2]))*_t31 + 0.6e1*_hc0[2]*_t49 + _hc0[4]*_t9 + (0.1e1 / 0.2e1)*_hc5[31]*_t23 + _hc5[34]*_hc6[0] + _t39*_t53 + _t45*_t61 + _t46*_t61 + _t50*_t51 + _t50*_t52 + _t54*_t59 + _t59*_t60 + _t62*_t63 + _t62*_t66 + (0.3e1 / 0.2e1)*_t64*_t65;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_hc4[0] + _hc5[35]*_hc6[0] + _t69*_t71 + _t71*_t74;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc5[1]*_t77 + _hc5[36]*_hc6[0];
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc5[2]*_t77 + _hc5[37]*_hc6[0];
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _hc5[3]*_t77 + _hc5[38]*_hc6[0];
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc5[39]*_hc6[0] + _hc5[5]*_t77;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc5[40]*_hc6[0] + _hc5[6]*_t77;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = _hc5[41]*_hc6[0] + _hc5[7]*_t77;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc5[42]*_hc6[0] + _hc5[9]*_t77;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = _hc5[10]*_t77 + _hc5[43]*_hc6[0];
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc5[12]*_t77 + _hc5[44]*_hc6[0];
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_t78 + _hc1[1]*_t79 + _hc5[0]*_t90 + _hc5[35]*_t12 + _hc5[45]*_hc6[0] + _t68*_t81 + _t72*_t82 + _t83*_t87 + _t91*_t93 + _t94*_t95;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc5[1]*_t90 + _hc5[1]*_t96 + _hc5[16]*_t77 + _hc5[36]*_t12 + _hc5[46]*_hc6[0];
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = _hc5[17]*_t77 + _hc5[2]*_t90 + _hc5[2]*_t96 + _hc5[37]*_t12 + _hc5[47]*_hc6[0];
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = _hc5[19]*_t77 + _hc5[39]*_t12 + _hc5[48]*_hc6[0] + _hc5[5]*_t90 + _hc5[5]*_t96;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = _hc5[20]*_t77 + _hc5[40]*_t12 + _hc5[49]*_hc6[0] + _hc5[6]*_t90 + _hc5[6]*_t96;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = _hc5[22]*_t77 + _hc5[42]*_t12 + _hc5[50]*_hc6[0] + _hc5[9]*_t90 + _hc5[9]*_t96;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[2]*_t78 + _hc1[1]*_t97 + _hc1[10]*_t14 + _hc5[15]*_t112 + _hc5[25]*_t77 + _hc5[35]*_t22 + _hc5[45]*_t24 + _hc5[51]*_hc6[0] + _t101*_t105 + _t102*_t99 + _t107*_t85 + _t109*_t86 + _t111*_t92 + _t111*_t94 + _t113*_t114 + _t115*_t45 + _t115*_t46 + _t27*_t98;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = _hc5[16]*_t112 + _hc5[16]*_t119 + _hc5[26]*_t77 + _hc5[36]*_t22 + _hc5[46]*_t24 + _hc5[52]*_hc6[0] + _t116*_t117 + _t118*_t88;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = _hc5[19]*_t112 + _hc5[19]*_t119 + _hc5[28]*_t77 + _hc5[39]*_t22 + _hc5[48]*_t24 + _hc5[53]*_hc6[0] + _t117*_t120 + _t121*_t88;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0.3e1*_hc0[1]*_hc0[2]*_t122 + _hc0[3]*_t78 + _hc1[1]*_t123 + _hc1[10]*_t126 + _hc1[13]*_t29 + _hc1[6]*_t125 + _hc5[25]*_t132 + _hc5[25]*_t135 + _hc5[31]*_t77 + _hc5[35]*_t38 + _hc5[45]*_t47 + _hc5[51]*_t41 + _hc5[54]*_hc6[0] + (0.3e1 / 0.128e3)*_t105 + _t115*_t63 + _t115*_t66 + _t124*_t98 + _t127*_t99 + _t128*_t129 + _t129*_t130 + _t131*_t88 + _t133*_t134 + _t137*_t45 + _t137*_t46 + _t139*_t142 + _t142*_t143 + _t145*_t45 + _t145*_t46 + _t147*_t148;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_hc4[0] + _hc5[55]*_hc6[0] + _t150*_t69 + _t150*_t74 + _t152*xt + _t153*xt + _t158*_t83 + _t159*_t160 + _t164*_t165 + _t164*_t68;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc5[1]*_t167 + _hc5[1]*_t169 + _hc5[56]*_hc6[0] + _t168*xt + _t170*_t172;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _hc5[2]*_t167 + _hc5[2]*_t169 + _hc5[2]*_t175 + _hc5[37]*_t173 + _hc5[57]*_hc6[0];
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc5[5]*_t167 + _hc5[5]*_t169 + _hc5[5]*_t175 + _hc5[58]*_hc6[0] + _t176*xt;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = _hc5[40]*_t173 + _hc5[59]*_hc6[0] + _hc5[6]*_t167 + _hc5[6]*_t169 + _hc5[6]*_t175;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc5[42]*_t173 + _hc5[60]*_hc6[0] + _hc5[9]*_t167 + _hc5[9]*_t169 + _hc5[9]*_t175;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[1]*_t177 + _hc1[2]*_t79 + _hc5[15]*_t169 + _hc5[35]*_t112 + _hc5[45]*_t173 + _hc5[55]*_t12 + _hc5[61]*_hc6[0] + _t1*_t185 + _t1*_t191 + _t103*_t190 + _t113*_t182 + _t114*_t160 + _t152 + _t153 + _t159*_t183 + _t170*_t93 + _t178*_t69 + _t178*_t74 + _t181*_t83 + _t186*_t188 + _t192*_t98 + _t193*xt + _t194*xt + _t195*_t196 + _t198*_t72 + _t200*_t201 + _t200*_t203 + _t204*_t94;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = _hc5[1]*_t205 + _hc5[1]*_t206 + _hc5[16]*_t167 + _hc5[16]*_t169 + _hc5[16]*_t175 + _hc5[36]*_t112 + _hc5[46]*_t173 + _hc5[56]*_t12 + _hc5[62]*_hc6[0] + _t116*_t190 + _t168 + _t171*_t198 + _t207*_t208 + _t210*_t211;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = _hc5[19]*_t167 + _hc5[19]*_t169 + _hc5[19]*_t175 + _hc5[39]*_t112 + _hc5[48]*_t173 + _hc5[5]*_hc6[1]*_t198 + _hc5[5]*_t205 + _hc5[5]*_t206 + _hc5[58]*_t12 + _hc5[63]*_hc6[0] + _t120*_t190 + _t176 + _t207*_t212 + _t211*_t214;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[2]*_t177 + _hc1[11]*_t14 + _hc1[2]*_t97 + _hc5[15]*_t1*_t207 + _hc5[25]*_t167 + _hc5[25]*_t169 + _hc5[25]*_t175 + _hc5[45]*_t227 + _hc5[51]*_t173 + _hc5[55]*_t22 + _hc5[61]*_t24 + _hc5[64]*_hc6[0] + _t1*_t114*_t157 + _t1*_t134*_t98 + _t100*_t228*xt + _t102*_t216 + _t102*_t238 + _t107*_t199 + _t107*_t224 + _t109*_t180 + _t109*_t200 + _t114*_t230 + _t114*_t246 + _t139*_t242 + _t143*_t242 + _t182*_t225 + (0.1e1 / 0.4e1)*_t185 + (0.1e1 / 0.4e1)*_t191 + _t192*_t237 + _t192*_t239 + _t193 + _t194 + _t215*_t27 + _t216*_t222 + _t217*_t219 + _t219*_t223 + _t221*_t228 + _t222*_t238 + _t225*_t226 + _t229*_t230 + _t229*_t246 + _t231*_t88 + _t232*_t233 + _t234*_t51 + _t234*_t52 + _t236*_t45 + _t236*_t46 + _t243*_t92 + _t243*_t94 + _t244*_t45 + _t244*_t46 + _t247*_t45 + _t247*_t46;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_hc4[0] + _hc5[65]*_hc6[0] + _t149*_t278 + _t149*_t282 + _t161*_t276 + _t161*_t280 + _t165*_t267 + _t165*_t274 + _t165*_t287 + _t182*_t264 + _t186*_t260 + _t226*_t264 + _t249*_t69 + _t249*_t74 + _t251*xt + _t253*xt + _t254*_t270 + _t255*xt + _t256*xt + _t259*_t263 + _t267*_t68 + _t268*xt + _t271*_t278 + _t271*_t282 + _t274*_t68 + _t276*_t283 + _t280*_t283 + _t287*_t68;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _hc5[1]*_t288 + _hc5[1]*_t303*_t305 + _hc5[36]*_t293 + _hc5[56]*_t291 + _hc5[66]*_hc6[0] + _t116*_t292 + _t149*_t302 + _t161*_t298 + _t171*_t295 + _t172*_t296 + _t270*_t290 + _t271*_t302 + _t283*_t298 + _t289*_t290;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc5[39]*_t293 + _hc5[39]*_t306 + _hc5[39]*_t307 + _hc5[5]*_t288 + _hc5[58]*_t291 + _hc5[67]*_hc6[0] + _hc6[1]*_t274*_t309 + _t120*_t292 + _t149*_t311 + _t161*_t310 + _t269*_t308*_t309 + _t271*_t311 + _t283*_t310 + _t286*_t305*_t309;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[8]*_hc4[0] + _hc1[3]*_t79 + _hc5[45]*_t293 + _hc5[45]*_t306 + _hc5[45]*_t307 + _hc5[55]*_t135 + _hc5[61]*_t291 + _hc5[65]*_t12 + _hc5[68]*_hc6[0] + _hc6[2]*_t345*_t348 + (0.3e1 / 0.128e3)*_t103*_t318*_t34 + _t127*_t318 + _t139*_t325 + _t143*_t325 + _t144*_t316 + _t147*_t215 + _t149*_t352 + (0.3e1 / 0.32e2)*_t15*_t345 + _t154*_t349*_t354 + _t161*_t335 + _t161*_t341 + _t161*_t343 + _t161*_t347 + _t165*_t308 + _t170*_t320*_t98 + _t174*_t254 + _t182*_t315 + _t184*_t320*_t98 + _t196*_t286 + _t196*_t333 + _t2*_t274*_t94 + _t2*_t308*_t342 + _t202*_t314 + _t217*_t319 + _t223*_t319 + _t226*_t315 + _t249*_t73*_t94 + _t251 + _t253 + _t255 + _t256 + _t264*_t326 + _t268 + _t271*_t352 + _t275*_t357 + _t279*_t357 + _t283*_t335 + _t283*_t341 + _t283*_t343 + _t283*_t347 + _t286*_t334 + _t292*_t51 + _t292*_t52 + _t295*_t92 + _t296*_t93 + _t308*_t68 + _t312*_t69 + _t312*_t74 + _t314*_t83 + _t317*_t93 + _t321*_t322 + _t321*_t329 + _t322*_t323 + _t323*_t329 + _t327*_t328 + _t327*_t346 + _t328*_t331 + _t330*_t349 + _t333*_t334 + _t336*_t337 + _t336*_t340 + _t337*_t338 + _t338*_t340 + _t350*_t351 + _t350*_t354 + _t351*_t356 + _t354*_t355 + _t354*_t356 + _t358*_t92 + _t358*_t94;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc1[4]*_hc4[0] + _hc5[35]*_t269*_t294 + _hc5[65]*_t227*xt + _hc5[69]*_hc6[0] + _t107*_t188*_t271 + _t109*_t248*_t393 + _t109*_t271*_t297 + _t139*_t372 + _t143*_t372 + _t149*_t386 + _t149*_t388 + _t161*_t378 + _t161*_t379 + _t161*_t407 + _t161*_t411 + _t165*_t374 + _t165*_t399*_t56 + _t165*_t413 + _t170*_t363 + _t182*_t394 + _t184*_t363 + _t195*_t313*_t375 + _t197*_t248*_t377 + _t2*_t376*_t404*_t56 + _t217*_t367 + _t223*_t367 + _t226*_t394 + _t232*_t364 + _t248*_t389*_t99 + _t263*_t387 + _t269*_t296*_t365 + _t270*_t366 + _t275*_t391 + _t276*_t396 + _t277*_t368 + _t277*_t401 + _t277*_t409 + _t278*_t373 + _t279*_t391 + _t280*_t396 + _t281*_t368 + _t281*_t401 + _t281*_t409 + _t282*_t373 + _t283*_t378 + _t283*_t379 + _t283*_t407 + _t283*_t411 + _t285*_t406 + _t285*_t410 + _t289*_t366 + _t294*_t360 + _t296*_t361 + _t303*_t361*_t70 + _t303*_t365*_t400 + _t313*_t365*_t75 + _t316*_t369 + _t317*_t361 + _t350*_t392 + _t350*_t395 + _t355*_t392 + _t355*_t395 + _t356*_t392 + _t356*_t395 + _t359*_t69 + _t359*_t74 + _t369*_t370 + _t374*_t68 + _t378*_t383 + _t379*_t383 + _t380*_t381 + _t380*_t382 + _t381*_t397 + _t382*_t397 + _t384*_t386 + _t384*_t388 + _t385*_t387 + _t389*_t402 + _t389*_t408 + _t398*_t399 + _t398*_t404*xt + _t402*_t403 + _t403*_t408 + _t413*_t68;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t9 + _hc5[70]*_hc6[0] - _t416*xt - _t418*xt;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc5[71]*_hc6[0] - _t420*xt;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc5[72]*_hc6[0] - _t421*xt;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = -_hc5[3]*_t422 + _hc5[73]*_hc6[0];
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc5[74]*_hc6[0] - _t423*xt;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc5[75]*_hc6[0] - _t424*xt;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = -_hc5[7]*_t422 + _hc5[76]*_hc6[0];
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc5[77]*_hc6[0] - _t425*xt;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = -_hc5[10]*_t422 + _hc5[78]*_hc6[0];
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -_hc5[12]*_t422 + _hc5[79]*_hc6[0];
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc0[5]*_hc1[9]*_hc4[0] + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t2*_t3*_t5 + _hc0[6]*_hc1[5]*_hc4[0] - _hc5[0]*_t429 - _hc5[15]*_t422 + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t2*_t3*_t5 + _hc5[80]*_hc6[0] - _t15*_t427 - _t25*_t431 - _t416 - _t418;
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = -_hc5[1]*_t429 - _hc5[16]*_t422 + (0.1e1 / 0.8e1)*_hc5[71]*_hc6[1]*_t2*_t3*_t5 + _hc5[81]*_hc6[0] - _t420;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = -_hc5[17]*_t422 - _hc5[2]*_t429 + (0.1e1 / 0.8e1)*_hc5[72]*_hc6[1]*_t2*_t3*_t5 + _hc5[82]*_hc6[0] - _t421;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = -_hc5[19]*_t422 - _hc5[5]*_t429 + (0.1e1 / 0.8e1)*_hc5[74]*_hc6[1]*_t2*_t3*_t5 + _hc5[83]*_hc6[0] - _t423;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = -_hc5[20]*_t422 - _hc5[6]*_t429 + (0.1e1 / 0.8e1)*_hc5[75]*_hc6[1]*_t2*_t3*_t5 + _hc5[84]*_hc6[0] - _t424;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = -_hc5[22]*_t422 + (0.1e1 / 0.8e1)*_hc5[77]*_hc6[1]*_t2*_t3*_t5 + _hc5[85]*_hc6[0] - _hc5[9]*_t429 - _t425;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = (0.1e1 / 0.4e1)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[1]*_t2*_t3*_t5 + 0.2e1*_hc0[1]*_hc0[6]*_hc1[9]*_hc4[0] + _hc0[2]*_hc0[5]*_hc1[9]*_hc4[0] + _hc0[5]*_hc1[12]*_hc4[0]*_t13 + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t16*_t17*_t18 + (0.1e1 / 0.4e1)*_hc0[6]*_hc1[5]*_hc4[1]*_t2*_t3*_t5 + _hc0[7]*_hc1[5]*_hc4[0] - _hc5[0]*_t437 - _hc5[15]*_t438 - _hc5[15]*_t439 - _hc5[25]*_t422 + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t16*_t17*_t18 + (0.1e1 / 0.4e1)*_hc5[80]*_hc6[1]*_t2*_t3*_t5 + _hc5[86]*_hc6[0] - _t103*_t436 - _t25*_t441 - _t353*_t443 - _t426*_t83 - _t431*_t45 - _t431*_t46 - _t434*_t435;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = -_hc5[1]*_t437 - _hc5[1]*_t444 - _hc5[16]*_t438 - _hc5[16]*_t439 - _hc5[26]*_t422 + (0.1e1 / 0.32e2)*_hc5[71]*_hc6[2]*_t16*_t17*_t18 + (0.1e1 / 0.4e1)*_hc5[81]*_hc6[1]*_t2*_t3*_t5 + _hc5[87]*_hc6[0];
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = -_hc5[19]*_t438 - _hc5[19]*_t439 - _hc5[28]*_t422 - _hc5[5]*_t437 - _hc5[5]*_t444 + (0.1e1 / 0.32e2)*_hc5[74]*_hc6[2]*_t16*_t17*_t18 + (0.1e1 / 0.4e1)*_hc5[83]*_hc6[1]*_t2*_t3*_t5 + _hc5[88]*_hc6[0];
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[2]*_hc0[6]*_t31 + 0.3e1*_hc0[2]*_t447 + _hc0[3]*_t445 + _hc0[5]*_hc1[14]*_t29 + 0.3e1*_hc0[6]*_t49 + _hc0[7]*_t32 + _hc0[8]*_t9 - _hc5[25]*_t453 - _hc5[31]*_t422 + _hc5[70]*_t38 + _hc5[80]*_t47 + _hc5[86]*_t41 + _hc5[89]*_hc6[0] - _t103*_t449 + _t123*_t450 + _t124*_t451 + _t124*_t461 + _t125*_t464 + _t126*_t466 - _t128*_t449 - _t130*_t449 - _t148*_t465 - _t40*_t428 - _t417*_t53 - _t43*_t442 - _t431*_t63 - _t431*_t66 - _t433*_t448 + _t44*_t455 - _t45*_t454 - _t45*_t462 - _t454*_t46 - _t456*_t459 - _t459*_t460 - _t46*_t462 + (0.3e1 / 0.4e1)*_t463*_t64;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[5]*_hc1[6]*_hc4[0] + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t18*_t2*_t3*_t70*xt + _hc5[90]*_hc6[0] - _t159*_t478 - _t467*xt - _t468*xt - _t471*xt - _t473*xt - _t476*_t477;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc5[1]*_t481 + (0.1e1 / 0.8e1)*_hc5[71]*_hc6[1]*_t18*_t2*_t3*_t70*xt + _hc5[91]*_hc6[0] - _t479*xt - _t480*xt;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = -_hc5[2]*_t481 - _hc5[2]*_t482 - _hc5[37]*_t422 + (0.1e1 / 0.8e1)*_hc5[72]*_hc6[1]*_t18*_t2*_t3*_t70*xt + _hc5[92]*_hc6[0];
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -_hc5[5]*_t481 + (0.1e1 / 0.8e1)*_hc5[74]*_hc6[1]*_t18*_t2*_t3*_t70*xt + _hc5[93]*_hc6[0] - _t483*xt - _t484*xt;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = -_hc5[40]*_t422 - _hc5[6]*_t481 - _hc5[6]*_t482 + (0.1e1 / 0.8e1)*_hc5[75]*_hc6[1]*_t18*_t2*_t3*_t70*xt + _hc5[94]*_hc6[0];
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = -_hc5[42]*_t422 + (0.1e1 / 0.8e1)*_hc5[77]*_hc6[1]*_t18*_t2*_t3*_t70*xt - _hc5[9]*_t481 - _hc5[9]*_t482 + _hc5[95]*_hc6[0];
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[1]*_hc0[5]*_hc1[10]*_hc4[0] + (0.1e1 / 0.8e1)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[1]*_t18*_t2*_t3*_t70*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[6]*_hc4[1]*_t2*_t3*_t5 + (0.1e1 / 0.8e1)*_hc0[6]*_hc1[5]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[6]*_hc1[6]*_hc4[0] - _hc5[35]*_t429 - _hc5[45]*_t422 + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.8e1)*_hc5[80]*_hc6[1]*_t18*_t2*_t3*_t70*xt + (0.1e1 / 0.8e1)*_hc5[90]*_hc6[1]*_t2*_t3*_t5 + _hc5[96]*_hc6[0] - _t103*_t488 - _t114*_t478 - _t159*_t490 - _t218*_t485 - _t229*_t478 - _t342*_t493 - _t431*_t98 - _t435*_t487 - _t467 - _t468 - _t471 - _t473 - _t476*_t489 - _t491*_t492;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = -_hc5[1]*_t494 - _hc5[16]*_t481 - _hc5[16]*_t482 - _hc5[36]*_t429 - _hc5[46]*_t422 + (0.1e1 / 0.8e1)*_hc5[71]*_hc6[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.32e2)*_hc5[71]*_hc6[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.8e1)*_hc5[81]*_hc6[1]*_t18*_t2*_t3*_t70*xt + (0.1e1 / 0.8e1)*_hc5[91]*_hc6[1]*_t2*_t3*_t5 + _hc5[97]*_hc6[0] - _t116*_t488 - _t479 - _t480;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = -_hc5[19]*_t481 - _hc5[19]*_t482 - _hc5[39]*_t429 - _hc5[48]*_t422 - _hc5[5]*_t494 + (0.1e1 / 0.8e1)*_hc5[74]*_hc6[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.32e2)*_hc5[74]*_hc6[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.8e1)*_hc5[83]*_hc6[1]*_t18*_t2*_t3*_t70*xt + (0.1e1 / 0.8e1)*_hc5[93]*_hc6[1]*_t2*_t3*_t5 + _hc5[98]*_hc6[0] - _t120*_t488 - _t483 - _t484;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = (0.1e1 / 0.4e1)*_hc0[1]*_hc0[5]*_hc1[10]*_hc4[1]*_t2*_t3*_t5 + (0.1e1 / 0.4e1)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.16e2)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[2]*_t16*_t17*_t35*_t70*xt + 0.2e1*_hc0[1]*_hc0[6]*_hc1[10]*_hc4[0] + (0.1e1 / 0.4e1)*_hc0[1]*_hc0[6]*_hc1[9]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[2]*_hc0[5]*_hc1[10]*_hc4[0] + (0.1e1 / 0.8e1)*_hc0[2]*_hc0[5]*_hc1[9]*_hc4[1]*_t18*_t2*_t3*_t70*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[12]*_hc4[1]*_t13*_t18*_t2*_t3*_t70*xt + _hc0[5]*_hc1[13]*_hc4[0]*_t13 + (0.1e1 / 0.16e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t16*_t17*_t35*_t70 + (0.1e1 / 0.128e3)*_hc0[5]*_hc1[5]*_hc4[3]*_t34*_t55*_t70*xt + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[6]*_hc4[2]*_t16*_t17*_t18 + (0.1e1 / 0.4e1)*_hc0[6]*_hc1[5]*_hc4[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.16e2)*_hc0[6]*_hc1[5]*_hc4[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.4e1)*_hc0[6]*_hc1[6]*_hc4[1]*_t2*_t3*_t5 + (0.1e1 / 0.8e1)*_hc0[7]*_hc1[5]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[7]*_hc1[6]*_hc4[0] - _hc4[2]*_t43*_t475*xt - _hc5[25]*_t481 - _hc5[25]*_t482 - _hc5[35]*_t437 - _hc5[35]*_t444 - _hc5[45]*_t438 - _hc5[45]*_t439 - _hc5[51]*_t422 + (0.1e1 / 0.16e2)*_hc5[70]*_hc6[2]*_t16*_t17*_t35*_t70 + (0.1e1 / 0.128e3)*_hc5[70]*_hc6[3]*_t34*_t55*_t70*xt + (0.1e1 / 0.4e1)*_hc5[80]*_hc6[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.16e2)*_hc5[80]*_hc6[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.8e1)*_hc5[86]*_hc6[1]*_t18*_t2*_t3*_t70*xt + (0.1e1 / 0.32e2)*_hc5[90]*_hc6[2]*_t16*_t17*_t18 + (0.1e1 / 0.4e1)*_hc5[96]*_hc6[1]*_t2*_t3*_t5 + _hc5[99]*_hc6[0] - _t106*_t475 - _t109*_t475 - _t217*_t436 - _t220*_t497 - _t237*_t431 - _t239*_t431 - _t441*_t98 - _t45*_t502 - _t45*_t507 - _t46*_t502 - _t46*_t507 - 0.1e1 / 0.32e2*_t485 - _t495*_t98 - _t496*_t497 - _t498*_t92 - _t498*_t94 - _t499*_t51 - _t499*_t52 - _t500*_t501 - _t503*_t505 - _t503*_t506;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t149*_t18*_t2*_t3*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t154*_t155*_t16*_t17*_t55 + (0.1e1 / 0.4e1)*_hc0[5]*_hc1[6]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[5]*_hc1[7]*_hc4[0] + _hc5[100]*_hc6[0] - _hc5[35]*_t515 + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t149*_t18*_t2*_t3*xt + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t154*_t155*_t16*_t17*_t55 + (0.1e1 / 0.4e1)*_hc5[90]*_hc6[1]*_t18*_t2*_t3*_t70*xt - _t103*_t519 - _t15*_t521 - _t151*_t512 - _t159*_t521 - _t159*_t524 - _t159*_t531 - _t182*_t522 - _t226*_t522 - _t435*_t517 - _t508*xt - _t509*xt - _t511*xt - _t514*xt - _t520*_t523 - _t526*xt - _t528*xt - _t529*_t530;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc5[101]*_hc6[0] - _hc5[36]*_t515 - _hc5[36]*_t532 - _hc5[56]*_t422 + (0.1e1 / 0.8e1)*_hc5[71]*_hc6[1]*_t149*_t18*_t2*_t3*xt + (0.1e1 / 0.8e1)*_hc5[71]*_hc6[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc5[71]*_hc6[2]*_t154*_t155*_t16*_t17*_t55 + (0.1e1 / 0.4e1)*_hc5[91]*_hc6[1]*_t18*_t2*_t3*_t70*xt - _t116*_t519 - _t208*_t513 - _t208*_t527 - _t209*_t521 - _t209*_t524 - _t209*_t531;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc5[102]*_hc6[0] - _hc5[39]*_t515 - _hc5[39]*_t532 - _hc5[58]*_t422 + (0.1e1 / 0.8e1)*_hc5[74]*_hc6[1]*_t149*_t18*_t2*_t3*xt + (0.1e1 / 0.8e1)*_hc5[74]*_hc6[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc5[74]*_hc6[2]*_t154*_t155*_t16*_t17*_t55 + (0.1e1 / 0.4e1)*_hc5[93]*_hc6[1]*_t18*_t2*_t3*_t70*xt - _t120*_t519 - _t212*_t513 - _t212*_t527 - _t213*_t521 - _t213*_t524 - _t213*_t531;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = (0.1e1 / 0.4e1)*_hc0[1]*_hc0[5]*_hc1[10]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[1]*_hc0[5]*_hc1[11]*_hc4[0] + (0.1e1 / 0.8e1)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[1]*_t149*_t18*_t2*_t3*xt + (0.1e1 / 0.8e1)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[2]*_t154*_t155*_t16*_t17*_t55 + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t149*_t18*_t2*_t3 + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t161*_t2*_t3*_t35*_t70 + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t149*_t16*_t17*_t35*xt + (0.1e1 / 0.16e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t155*_t16*_t17*_t55*xt + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t16*_t161*_t17*_t55*_t70*xt + (0.1e1 / 0.128e3)*_hc0[5]*_hc1[5]*_hc4[3]*_t140*_t154*_t155*_t34 + (0.1e1 / 0.4e1)*_hc0[5]*_hc1[6]*_hc4[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.16e2)*_hc0[5]*_hc1[6]*_hc4[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[7]*_hc4[1]*_t2*_t3*_t5 + (0.1e1 / 0.8e1)*_hc0[6]*_hc1[5]*_hc4[1]*_t149*_t18*_t2*_t3*xt + (0.1e1 / 0.8e1)*_hc0[6]*_hc1[5]*_hc4[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc0[6]*_hc1[5]*_hc4[2]*_t154*_t155*_t16*_t17*_t55 + (0.1e1 / 0.4e1)*_hc0[6]*_hc1[6]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[6]*_hc1[7]*_hc4[0] + (0.1e1 / 0.8e1)*_hc5[100]*_hc6[1]*_t2*_t3*_t5 + _hc5[103]*_hc6[0] - _hc5[35]*_t533 - _hc5[45]*_t532 - _hc5[55]*_t429 - _hc5[61]*_t422 + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t149*_t18*_t2*_t3 + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t161*_t2*_t3*_t35*_t70 + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t149*_t16*_t17*_t35*xt + (0.1e1 / 0.16e2)*_hc5[70]*_hc6[2]*_t155*_t16*_t17*_t55*xt + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t16*_t161*_t17*_t55*_t70*xt + (0.1e1 / 0.128e3)*_hc5[70]*_hc6[3]*_t140*_t154*_t155*_t34 + (0.1e1 / 0.8e1)*_hc5[80]*_hc6[1]*_t149*_t18*_t2*_t3*xt + (0.1e1 / 0.8e1)*_hc5[80]*_hc6[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc5[80]*_hc6[2]*_t154*_t155*_t16*_t17*_t55 + (0.1e1 / 0.4e1)*_hc5[90]*_hc6[1]*_t18*_t2*_t3*_t70 + (0.1e1 / 0.16e2)*_hc5[90]*_hc6[2]*_t16*_t17*_t35*_t70*xt + (0.1e1 / 0.4e1)*_hc5[96]*_hc6[1]*_t18*_t2*_t3*_t70*xt - _t114*_t521 - _t114*_t524 - _t114*_t531 - _t15*_t538 - _t151*_t498 - _t159*_t538 - _t201*_t544 - _t201*_t551 - _t203*_t544 - _t203*_t551 - _t215*_t431 - _t217*_t499 - _t223*_t499 - _t229*_t521 - _t229*_t524 - _t229*_t531 - _t231*_t472 - _t233*_t512 - _t316*_t427 - _t321*_t539 - _t323*_t539 - _t326*_t522 - _t390*_t534 - _t390*_t536 - _t491*_t510 - _t491*_t549 - _t505*_t545 - _t506*_t545 - _t508 - _t509 - _t510*_t543 - _t511 - _t514 - 0.1e1 / 0.64e2*_t516*_t540 - _t517*_t542 - _t519*_t52 - _t526 - _t528 - _t534*_t550 - _t535*_t541 - _t536*_t550 - _t543*_t549 - _t546*_t547 - _t547*_t548;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = (0.1e1 / 0.4e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t149*_t161*_t2*_t3*_t35*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t161*_t2*_t284*_t3*_t55*_t70*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t18*_t2*_t248*_t3*xt + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[5]*_hc4[1]*_t2*_t271*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t140*_t154*_t155*_t16*_t161*_t17 + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t140*_t154*_t155*_t16*_t17*_t283 + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t149*_t154*_t16*_t17*_t55*_t70 + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[2]*_t154*_t16*_t17*_t271*_t55*_t70 + (0.1e1 / 0.128e3)*_hc0[5]*_hc1[5]*_hc4[3]*_t240*_t257*_t258*_t34 + (0.3e1 / 0.8e1)*_hc0[5]*_hc1[6]*_hc4[1]*_t149*_t18*_t2*_t3*xt + (0.3e1 / 0.8e1)*_hc0[5]*_hc1[6]*_hc4[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.3e1 / 0.32e2)*_hc0[5]*_hc1[6]*_hc4[2]*_t154*_t155*_t16*_t17*_t55 + (0.3e1 / 0.8e1)*_hc0[5]*_hc1[7]*_hc4[1]*_t18*_t2*_t3*_t70*xt + _hc0[5]*_hc1[8]*_hc4[0] + (0.3e1 / 0.8e1)*_hc5[100]*_hc6[1]*_t18*_t2*_t3*_t70*xt + _hc5[104]*_hc6[0] - _hc5[55]*_t557 - _hc5[65]*_t422 + (0.1e1 / 0.4e1)*_hc5[70]*_hc6[1]*_t149*_t161*_t2*_t3*_t35*xt + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t161*_t2*_t284*_t3*_t55*_t70*xt + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t18*_t2*_t248*_t3*xt + (0.1e1 / 0.8e1)*_hc5[70]*_hc6[1]*_t2*_t271*_t3*_t35*_t70*xt + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t140*_t154*_t155*_t16*_t161*_t17 + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t140*_t154*_t155*_t16*_t17*_t283 + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t149*_t154*_t16*_t17*_t55*_t70 + (0.1e1 / 0.32e2)*_hc5[70]*_hc6[2]*_t154*_t16*_t17*_t271*_t55*_t70 + (0.1e1 / 0.128e3)*_hc5[70]*_hc6[3]*_t240*_t257*_t258*_t34 + (0.3e1 / 0.8e1)*_hc5[90]*_hc6[1]*_t149*_t18*_t2*_t3*xt + (0.3e1 / 0.8e1)*_hc5[90]*_hc6[1]*_t161*_t2*_t3*_t35*_t70*xt + (0.3e1 / 0.32e2)*_hc5[90]*_hc6[2]*_t154*_t155*_t16*_t17*_t55 - _t108*_t248*_t554 - _t11*_t568 - _t161*_t577 - _t161*_t579 - _t202*_t576 - _t217*_t558 - _t223*_t558 - _t259*_t559 - _t260*_t534 - _t271*_t578 - _t271*_t581 - _t283*_t577 - _t283*_t579 - _t284*_t574 - _t284*_t575 - _t313*_t415*_t469 - _t316*_t564 - _t336*_t559 - _t336*_t570 - _t338*_t559 - _t338*_t570 - _t346*_t530 - _t346*_t580 - _t362*_t553 - _t364*_t430 - _t370*_t564 - _t384*_t578 - _t384*_t581 - _t405*_t574 - _t405*_t575 - _t505*_t567 - _t506*_t567 - _t510*_t552 - _t513*_t556 - _t525*_t569 - _t527*_t556 - _t530*_t583 - _t537*_t563 - _t537*_t566 - _t544*_t563 - _t544*_t566 - _t551*_t563 - _t551*_t566 - _t560*_t561 - _t561*_t565 - _t568*_t72 - _t571*_t572 - _t571*_t582 - _t572*_t573 - _t573*_t582 - _t576*_t83 - _t580*_t583;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[9]*_t585 + _hc5[0]*_t597 + _hc5[105]*_hc6[0] - _hc5[70]*_t591 - _t450*_t592 + _t588*xt + _t590*xt + _t594*_t595;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc5[1]*_t597 + _hc5[106]*_hc6[0] - _hc5[71]*_t591 + _t599*xt;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc5[107]*_hc6[0] + _hc5[2]*_t597 + _hc5[2]*_t600 - _hc5[72]*_t591;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc5[108]*_hc6[0] + _hc5[5]*_t597 - _hc5[74]*_t591 + _t601*xt;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc5[109]*_hc6[0] + _hc5[6]*_t597 + _hc5[6]*_t600 - _hc5[75]*_t591;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc5[110]*_hc6[0] - _hc5[77]*_t591 + _hc5[9]*_t597 + _hc5[9]*_t600;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_t603 + _hc0[6]*_t602 + _hc5[0]*_t609 + _hc5[105]*_t12 + _hc5[111]*_hc6[0] + _hc5[15]*_t597 - _hc5[70]*_t438 - _hc5[70]*_t439 - _hc5[80]*_t591 - _t1*_t613 + _t103*_t607 + _t25*_t612 + _t25*_t616 + _t40*_t610 - _t441*_t450 - _t450*_t495 - _t461*_t592 + _t540*_t606 + _t588 + _t590 + _t594*_t608 + _t614*_t79;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = _hc5[1]*_t609 + _hc5[1]*_t617 + _hc5[106]*_t12 + _hc5[112]*_hc6[0] + _hc5[16]*_t597 + _hc5[16]*_t600 - _hc5[71]*_t438 - _hc5[71]*_t439 - _hc5[81]*_t591 + _t599;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc5[108]*_t12 + _hc5[113]*_hc6[0] + _hc5[19]*_t597 + _hc5[19]*_t600 + _hc5[5]*_t609 + _hc5[5]*_t617 - _hc5[74]*_t438 - _hc5[74]*_t439 - _hc5[83]*_t591 + _t601;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = -_hc0[2]*_t464*_t592 + _hc0[2]*_t603 + 0.2e1*((_hc0[6]) * (_hc0[6]))*_t30 + 0.4e1*_hc0[6]*_t447 + _hc0[7]*_t602 + _hc1[14]*_t14*_t584 - _hc1[9]*_t463*_t630 + _hc4[1]*_t133*_t586 + _hc5[105]*_t22 + _hc5[111]*_t24 + _hc5[114]*_hc6[0] + (0.5e1 / 0.64e2)*_hc5[15]*_t596*xt + _hc5[25]*_t597 + _hc5[25]*_t600 - 0.1e1 / 0.16e2*_hc5[70]*_t428 - 0.1e1 / 0.4e1*_hc5[80]*_t417 - 0.1e1 / 0.16e2*_hc5[80]*_t452 - _hc5[86]*_t591 + _t106*_t593 + _t109*_t593 - _t13*_t466*_t592 + _t131*_t589 + _t220*_t618 + (0.5e1 / 0.64e2)*_t25*_t623*xt + _t27*_t631 - 0.1e1 / 0.4e1*_t440*_t461 - 0.1e1 / 0.16e2*_t442*_t450 + _t45*_t612 + _t45*_t616 - _t451*_t624 - _t455*_t592 + _t456*_t629 + _t46*_t612 + _t46*_t616 + _t460*_t629 - _t461*_t624 + _t496*_t618 + (0.1e1 / 0.256e3)*_t52*_t622 + _t542*_t622 - 0.1e1 / 0.4e1*_t613 + _t614*_t97 - _t619*_t620 + _t62*_t626 - _t620*_t621;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[10]*_t585 + _hc5[105]*_t77 + _hc5[115]*_hc6[0] - _hc5[70]*_t515 - _hc5[90]*_t591 + _t159*_t650 + _t182*_t615 + _t226*_t615 + _t261*_t637 - _t512*_t646 - _t522*_t651 - _t522*_t652 + _t560*_t640 + _t565*_t640 - _t592*_t634 + _t632*xt + _t633*xt + _t635*_t637 + _t643*xt + _t645*xt + _t647*_t649 + _t653*_t95;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _hc5[1]*_t656 + _hc5[106]*_t77 + _hc5[116]*_hc6[0] + _hc5[36]*_t597 + _hc5[36]*_t600 - _hc5[71]*_t515 - _hc5[71]*_t532 - _hc5[91]*_t591 + _t116*_t654 + _t209*_t650 + _t209*_t655;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc5[108]*_t77 + _hc5[117]*_hc6[0] + _hc5[39]*_t597 + _hc5[39]*_t600 + _hc5[5]*_t656 - _hc5[74]*_t515 - _hc5[74]*_t532 - _hc5[93]*_t591 + _t120*_t654 + _t213*_t650 + _t213*_t655;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[13]*_t585 - _hc0[6]*_hc1[6]*_t592 - _hc1[10]*_t446*_t592 - _hc4[1]*_t451*_t512 - _hc4[1]*_t461*_t512 + _hc5[105]*_t90 + _hc5[105]*_t96 + _hc5[111]*_t77 + _hc5[115]*_t12 + _hc5[118]*_hc6[0] + _hc5[35]*_t617 + _hc5[45]*_t597 + _hc5[45]*_t600 - _hc5[70]*_t533 - _hc5[80]*_t515 - _hc5[80]*_t532 - _hc5[90]*_t438 - _hc5[90]*_t439 - _hc5[96]*_t591 + _t114*_t650 + _t114*_t655 + _t115*_t631 + 0.2e1*_t122*_t625 + _t146*_t43*_t641*_t70 + _t159*_t648*_t665 + _t182*_t657 + _t192*_t626 + _t217*_t607 + _t226*_t657 + _t229*_t650 + _t229*_t655 + _t339*_t660 - _t441*_t634 + _t448*_t663 - _t451*_t672 - _t461*_t672 - _t495*_t634 - _t498*_t646 - _t499*_t619 - _t499*_t621 + _t501*_t644 + _t51*_t654 + _t52*_t654 - _t539*_t651*xt - _t539*_t652*xt + _t540*_t660 + _t560*_t661 + _t565*_t661 + _t612*_t98 + _t616*_t98 + _t632 + _t633 + _t643 + _t645 + _t649*_t665 + _t653*_t82 + _t658*_t79 + _t663*_t664 + _t667*_t669 + _t669*_t670 + (0.1e1 / 0.32e2)*_t671*_t87;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -_hc0[5]*_hc1[7]*_t592 + _hc1[11]*_t585 - 0.1e1 / 0.16e2*_hc4[2]*_t154*_t475*_t634 - _hc5[100]*_t591 + _hc5[105]*_t167 + _hc5[105]*_t169 + _hc5[105]*_t175 + _hc5[115]*_t173 + _hc5[119]*_hc6[0] + _hc5[55]*_t597 + _hc5[55]*_t600 - _hc5[90]*_t110*_t554 - 0.1e1 / 0.16e2*_hc5[90]*_t685 - _t1*_t510*_t646 - _t110*_t146*_t469*_t634 + _t15*_t694 + _t156*_t687 + _t159*_t694 + _t182*_t675 + _t192*_t658 + _t204*_t653 + _t217*_t674 + _t223*_t674 + _t226*_t675 + _t235*_t653 + _t244*_t614 + _t261*_t673 + _t261*_t678 + _t269*_t348*_t676 + _t304*_t348*_t691 + _t316*_t615 + _t362*_t611 - _t513*_t677 + _t523*_t638*_t647 - _t525*_t646*_t71 - _t527*_t677 + _t529*_t647*_t680 + _t529*_t687 - _t537*_t684 - _t537*_t686 + _t54*_t688 - _t544*_t684 - _t544*_t686 - _t551*_t684 - _t551*_t686 + _t556*_t644 + _t563*_t648 + _t566*_t648 + _t569*_t641 + _t587*_t676*xt + _t60*_t688 - _t619*_t679 - _t621*_t679 + _t635*_t673 + _t635*_t678 + _t642*_t691 + _t659*_t689 + _t659*_t690 + _t680*_t681 + _t680*_t682 + _t681*_t683 + _t682*_t683 + _t689*_t692 + _t690*_t692;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc0[5]*_hc1[5]*_hc4[2]*_t154*_t17*_t18*_t457 + _hc1[12]*_hc4[0]*_t695 + _hc5[120]*_hc6[0] + (0.9e1 / 0.32e2)*_hc5[70]*_hc6[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc5[70]*_hc6[2]*_t154*_t17*_t18*_t457 - _t103*_t699 - _t159*_t708 - _t635*_t698 - _t702*xt - _t703*xt - _t705*xt - _t706*_t707 - _t709*xt;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = -_hc5[1]*_t710 - _hc5[1]*_t713 - _hc5[106]*_t712 + _hc5[121]*_hc6[0] + (0.9e1 / 0.32e2)*_hc5[71]*_hc6[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc5[71]*_hc6[2]*_t154*_t17*_t18*_t457 - _t171*_t711;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc5[108]*_t712 + _hc5[122]*_hc6[0] - _hc5[5]*_t710 - _hc5[5]*_t713 - _hc5[5]*_t714 + (0.9e1 / 0.32e2)*_hc5[74]*_hc6[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc5[74]*_hc6[2]*_t154*_t17*_t18*_t457;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = (0.9e1 / 0.32e2)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc0[1]*_hc0[5]*_hc1[9]*_hc4[2]*_t154*_t17*_t18*_t457 + _hc0[1]*_hc1[14]*_hc4[0]*_t695 + (0.9e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[1]*_t3*_t432*_t5 + (0.15e2 / 0.128e3)*_hc0[5]*_hc1[5]*_hc4[2]*_t17*_t18*_t457*xt + (0.3e1 / 0.512e3)*_hc0[5]*_hc1[5]*_hc4[3]*_t154*_t35*_t604 + 0.3e1*_hc0[6]*_hc1[12]*_hc4[0]*_t584 + (0.9e1 / 0.32e2)*_hc0[6]*_hc1[5]*_hc4[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc0[6]*_hc1[5]*_hc4[2]*_t154*_t17*_t18*_t457 + (0.1e1 / 0.8e1)*_hc1[12]*_hc4[1]*_t2*_t3*_t5*_t695 - _hc5[105]*_t453 - _hc5[111]*_t712 + (0.1e1 / 0.8e1)*_hc5[120]*_hc6[1]*_t2*_t3*_t5 + _hc5[123]*_hc6[0] - _hc5[15]*_t713 + (0.9e1 / 0.32e2)*_hc5[70]*_hc6[1]*_t3*_t432*_t5 + (0.15e2 / 0.128e3)*_hc5[70]*_hc6[2]*_t17*_t18*_t457*xt + (0.3e1 / 0.512e3)*_hc5[70]*_hc6[3]*_t154*_t35*_t604 + (0.9e1 / 0.32e2)*_hc5[80]*_hc6[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc5[80]*_hc6[2]*_t154*_t17*_t18*_t457 - _t114*_t708 - _t342*_t701 - 0.3e1 / 0.8e1*_t440*_t626*xt - _t448*_t715 - _t456*_t720 - _t460*_t720 - _t462*_t614 - _t465*_t631 - _t51*_t699 - _t52*_t699 - _t664*_t715 - _t702 - _t703 - _t705 - _t706*_t716 - _t709 - _t711*_t92 - _t716*_t717;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = (0.9e1 / 0.32e2)*_hc0[5]*_hc1[5]*_hc4[1]*_t18*_t3*_t432*_t70*xt + (0.3e1 / 0.128e3)*_hc0[5]*_hc1[5]*_hc4[2]*_t154*_t161*_t17*_t35*_t457 + (0.9e1 / 0.128e3)*_hc0[5]*_hc1[5]*_hc4[2]*_t154*_t17*_t35*_t457*_t70 + (0.3e1 / 0.512e3)*_hc0[5]*_hc1[5]*_hc4[3]*_t257*_t55*_t604*_t70 + (0.9e1 / 0.32e2)*_hc0[5]*_hc1[6]*_hc4[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc0[5]*_hc1[6]*_hc4[2]*_t154*_t17*_t18*_t457 + (0.1e1 / 0.8e1)*_hc1[12]*_hc4[1]*_t18*_t2*_t3*_t695*_t70*xt + _hc1[13]*_hc4[0]*_t695 - _hc5[105]*_t557 - _hc5[115]*_t712 + (0.1e1 / 0.8e1)*_hc5[120]*_hc6[1]*_t18*_t2*_t3*_t70*xt + _hc5[124]*_hc6[0] - _hc5[35]*_t710 - _hc5[35]*_t714 + (0.9e1 / 0.32e2)*_hc5[70]*_hc6[1]*_t18*_t3*_t432*_t70*xt + (0.3e1 / 0.128e3)*_hc5[70]*_hc6[2]*_t154*_t161*_t17*_t35*_t457 + (0.9e1 / 0.128e3)*_hc5[70]*_hc6[2]*_t154*_t17*_t35*_t457*_t70 + (0.3e1 / 0.512e3)*_hc5[70]*_hc6[3]*_t257*_t55*_t604*_t70 + (0.9e1 / 0.32e2)*_hc5[90]*_hc6[1]*_t3*_t432*_t5*xt + (0.3e1 / 0.128e3)*_hc5[90]*_hc6[2]*_t154*_t17*_t18*_t457 - _t146*_t553*_t614 - _t15*_t728 - _t151*_t711 - _t159*_t728 - _t182*_t708 - _t217*_t699 - _t226*_t708 - _t261*_t721 - _t376*_t727 - _t465*_t658 - _t560*_t725 - _t564*_t671 - _t565*_t725 - _t635*_t721 - _t667*_t730 - _t670*_t730 - _t685*_t729 - _t722*_t723 - _t723*_t724 - _t726*_t727;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t48 - _hc1[12]*_t630*_t695 + (0.9e1 / 0.16e2)*_hc5[105]*_t610 - _hc5[120]*_t265*_t417 + _hc5[125]*_hc6[0] - _hc5[70]*_t269*_t734 - _t146*_t450*_t734 + (0.9e1 / 0.16e2)*_t146*_t586*_t614 + _t154*_t596*_t729 + _t376*_t733 + _t456*_t737 + _t460*_t737 + _t562*_t614*_t623 - _t619*_t732 - _t621*_t732 - _t651*_t736 - _t652*_t736 + _t706*_t735 + _t717*_t735 + _t722*_t731 + _t724*_t731 + _t726*_t733;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void amgb_ex6_z0(const xc_func_type *p, double rs, double *out) {


  const double f = 0;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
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

GPU_DEVICE_FUNCTION static inline void f_amgb_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = 0.057238400000000002*_t1 + 0.0033629749999999998*_t2 + 0.086313600000000004*rs;
  const double _t4 = pow(rs, 1.5);
  const double _t5 = 0.33996999999999999*_t1 + 0.017469999999999999*_t2 - 0.02069*_t4 + 1.0022*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.010088924999999999*_t1 + 0.1144768*rs + 0.086313600000000004;
  const double _t9 = _t6 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10/(_t5 * _t5);
  const double _t12 = sqrt(rs);
  const double _t13 = -0.052409999999999998*_t1 + 0.031035*_t12 - 0.67993999999999999*rs - 1.0022;
  const double _t14 = _t13*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = 0.020177849999999997*rs + 0.1144768;
  const double _t16 = (0.1e1 / (_t12));
  const double _t17 = 0.0155175*_t16 - 0.10482*rs - 0.67993999999999999;
  const double _t18 = _t11*_t3;
  const double _t19 = _t11*_t13;
  const double _t20 = -_t3;
  const double _t21 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t22 = (0.1e1 / (_t9 * _t9));
  const double _t23 = (_t13 * _t13);
  const double _t24 = _t22*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = _t10/(_t5 * _t5 * _t5);
  const double _t27 = -0.10482*_t1 + 0.06207*_t12 - 1.35988*rs - 2.0044;
  const double _t28 = _t14*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _t11*_t8;
  const double _t30 = 0.3e1*_t17;
  const double _t31 = (0.1e1 / (_t4));
  const double _t32 = -0.00775875*_t31 - 0.10482;
  const double _t33 = (_t13 * _t13 * _t13);
  const double _t34 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t35 = pow(_t5, -0.6e1);
  const double _t36 = _t34*_t35;
  const double _t37 = _t33*_t36;
  const double _t38 = 0.031035*_t16 - 0.20963999999999999*rs - 1.35988;
  const double _t39 = _t14*_t38;
  const double _t40 = _t21*_t22;
  const double _t41 = _t14*_t40;
  const double _t42 = 0.2e1*_t17;
  const double _t43 = _t27*_t3;
  const double _t44 = _t26*_t43;
  const double _t45 = _t27*_t8;
  const double _t46 = _t13*_t26;
  const double _t47 = pow(_t5, -0.5e1);
  const double _t48 = _t24*_t47;
  const double _t49 = -0.20963999999999999*_t1 + 0.12414*_t12 - 2.71976*rs - 4.0087999999999999;
  const double _t50 = _t3*_t48;
  const double _t51 = -0.15722999999999998*_t1 + 0.093104999999999993*_t12 - 2.0398199999999997*rs - 3.0065999999999997;
  const double _t52 = _t10*_t21*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = 0.6e1*_t15;
  const double _t54 = _t17*_t40;
  const double _t55 = _t3*_t38;
  const double _t56 = 0.4e1*_t8;
  const double _t57 = _t13*_t56;
  const double _t58 = -0.0155175*_t31 - 0.20963999999999999;
  const double _t59 = _t23*_t36;
  const double _t60 = 0.046552499999999997*_t16 - 0.31445999999999996*rs - 2.0398199999999997;
  const double _t61 = 0.2e1*_t3;
  const double _t62 = 0.4e1*_t48;
  const double _t63 = _t33*_t34/pow(_t5, 0.7e1);
  const double _t64 = _t61*_t63;
  const double _t65 = _t22*_t47;
  const double _t66 = _t28*_t65;
  const double _t67 = _t49*_t65;
  const double _t68 = 0.2e1*_t39;
  const double _t69 = _t43*_t51;
  const double _t70 = _t10*_t21;
  const double _t71 = _t51*_t70;
  const double _t72 = _t24*_t35;
  const double _t73 = _t72*(-0.26205000000000001*_t1 + 0.15517500000000001*_t12 - 3.3997000000000002*rs - 5.0110000000000001);
#endif

  const double f = _t3*_t7 - 0.1925;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t14 + _t7*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t15*_t7 + _t17*_t18 + 0.2e1*_t19*_t8 + _t20*_t25 + _t26*_t28;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.3e1*_t15*_t19 - _t17*_t41 + _t18*_t32 + _t25*(-0.030266774999999996*_t1 - 0.34343040000000002*rs - 0.25894080000000003) + _t26*_t39 + _t29*_t30 + _t37*(0.1144768*_t1 + 0.0067259499999999996*_t2 + 0.17262720000000001*rs) - _t39*_t40 + _t42*_t44 - _t43*_t48 + 0.3e1*_t45*_t46 - _t49*_t50 + _t51*_t52 + 0.020177849999999997*_t7;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t10*_t28*_t47*_t49*_t51 + _t11*_t17*_t53 + (_t13 * _t13 * _t13 * _t13)*(-0.34343040000000002*_t1 - 0.020177849999999997*_t2 - 0.51788160000000005*rs)/(pow(_t5, 0.8e1)*(_t9 * _t9 * _t9 * _t9)) + 0.4e1*_t13*_t45*_t71 - _t14*_t17*_t67 + _t14*_t26*_t58 + (_t17 * _t17)*_t20*_t40 + 0.8e1*_t17*_t26*_t45 + 0.011638124999999999*_t18*pow(rs, -2.5) + 0.080711399999999989*_t19 + _t25*(-0.12106709999999998*rs - 0.68686080000000005) + _t26*_t30*_t55 + _t27*_t46*_t53 + 0.4e1*_t29*_t32 + _t3*_t42*_t59 - _t3*_t49*_t73 + _t30*_t69*_t70 - 0.2e1*_t32*_t41 + 0.3e1*_t32*_t44 + _t37*(0.080711399999999989*_t1 + 0.91581440000000003*rs + 0.69050880000000003) - _t38*_t40*_t57 + _t38*_t46*_t56 - 0.2e1*_t38*_t50 - _t38*_t66 - _t41*_t58 - _t42*_t66 + 0.2e1*_t43*_t63 - _t43*_t73 - _t45*_t62 - _t49*_t62*_t8 + _t49*_t64 - _t50*(0.06207*_t16 - 0.41927999999999999*rs - 2.71976) + _t52*_t60 - _t54*_t55 - _t54*_t57 + 0.2e1*_t55*_t59 + _t59*_t60*_t61 + _t64*(-0.31445999999999996*_t1 + 0.18620999999999999*_t12 - 4.0796399999999995*rs - 6.0131999999999994) - _t67*_t68 + _t68*_t71 - _t69*_t72;
  out[4] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void q2d_f_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  q2d_rs2D(p, rs, xt, _hc0);
  double _hc1[5];
  f_amgb_z0(p, _hc0[0], _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = pow(rs, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.8e1)*_t3;
  const double _t5 = _t4*xt;
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t11 = M_CBRT2;
  const double _t12 = (0.1e1 / (rs));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / 0.32e2)*_t13;
  const double _t19 = _hc0[1]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = (0.1e1 / 0.128e3)*_t26;
  const double _t34 = (0.3e1 / 0.32e2)*_t19;
  const double _t36 = _hc0[2]*_hc1[1];
  const double _t37 = _hc1[2]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = 0.4e1*_hc0[1];
  const double _t41 = (0.1e1 / 0.32e2)*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = (0.1e1 / 0.1024e4)*_t1*_t47;
  const double _t53 = _hc0[3]*_hc1[1];
  const double _t54 = _hc0[1]*_hc0[2];
  const double _t56 = _hc1[3]*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t1*_t26;
  const double _t58 = (0.1e1 / 0.16e2)*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _t11*_t47;
  const double _t69 = (0.1e1 / 0.64e2)*xt;
  const double _t72 = _t19*xt;
  const double _t74 = pow(rs, -0.5e1 / 0.2e1);
  const double _t75 = _t74*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = (0.1e1 / 0.256e3)*_t75;
  const double _t78 = (0.1e1 / 0.32e2)*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.3e1 / 0.256e3)*_t74;
  const double _t92 = _t89*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[6]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = (0.3e1 / 0.64e2)*xt;
  const double _t99 = _hc0[7]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = (0.1e1 / 0.2048e4)*_t101*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _hc0[5]*_hc1[2];
  const double _t105 = _hc0[1]*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _hc0[1]*_hc0[6];
  const double _t108 = _hc0[2]*_t104;
  const double _t110 = _hc0[5]*_hc1[3]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc0[5]) * (_hc0[5]));
  const double _t113 = (0.3e1 / 0.32e2)*_t75;
  const double _t117 = _hc0[5]*_hc1[1];
  const double _t119 = _t101*_t11;
  const double _t121 = (xt * xt);
  const double _t122 = (0.1e1 / 0.128e3)*_t121;
  const double _t124 = _t119*_t122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = _t1*_t74;
  const double _t133 = (0.3e1 / 0.32e2)*_t132;
  const double _t135 = pow(rs, -0.7e1 / 0.2e1);
  const double _t136 = _t121*_t135;
  const double _t137 = (0.1e1 / 0.512e3)*_t136;
  const double _t138 = (0.5e1 / 0.128e3)*xt;
  const double _t139 = _t119*_t138;
  const double _t145 = _hc1[2]*_t111;
  const double _t149 = _t135*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = (0.7e1 / 0.512e3)*_t149;
  const double _t152 = (0.1e1 / 0.128e3)*_t75;
  const double _t153 = (0.1e1 / 0.16e2)*_t119;
  const double _t156 = (0.1e1 / 0.256e3)*_t136;
  const double _t161 = _hc0[6]*_t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t163 = (0.1e1 / (rs * rs * rs * rs));
  const double _t164 = _t121*_t163;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t165 = (0.1e1 / 0.4096e4)*_t164;
  const double _t167 = _hc1[3]*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t169 = pow(rs, -0.9e1 / 0.2e1);
  const double _t171 = (xt * xt * xt);
  const double _t172 = (0.1e1 / 0.1024e4)*_t171;
  const double _t173 = _t169*_t172;
  const double _t174 = (0.15e2 / 0.64e2)*_t149;
  const double _t178 = (0.9e1 / 0.256e3)*_t164;
  const double _t179 = _t11*_t178;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = (0.15e2 / 0.64e2)*_t135;
  const double _t186 = (0.3e1 / 0.256e3)*_t121;
  const double _t187 = (0.33e2 / 0.256e3)*_t163*xt;
  const double _t189 = pow(rs, -0.5e1);
  const double _t190 = (0.1e1 / 0.8192e4)*_t171*_t189;
  const double _t191 = (0.9e1 / 0.1024e4)*_t171/pow(rs, 0.11e2 / 0.2e1);
  const double _t192 = (0.1e1 / 0.256e3)*_t169*_t171;
  const double _t193 = (0.105e3 / 0.128e3)*_t169*xt;
  const double _t194 = (0.15e2 / 0.16e2)*_t149;
  const double _t195 = (0.87e2 / 0.512e3)*_t121*_t189;
  const double _t196 = (0.9e1 / 0.64e2)*_t11*_t164;
  const double _t197 = (0.1e1 / 0.16384e5)*(xt * xt * xt * xt)/pow(rs, 0.6e1);
#endif
  double _hc2[5];
  q2d_fac(p, _t5, _hc2);
  double _hc3[70];
  f_pbe_z0(p, rs, xt, xs0, xs1, _hc3);
  double _hc4[5];
  q2d_one_minus_fac(p, _t5, _hc4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc1[1]*_hc2[0];
  const double _t7 = _hc1[0]*_hc2[1];
  const double _t8 = _hc4[1]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[2]*_hc2[0];
  const double _t15 = _hc1[0]*_hc2[2];
  const double _t16 = _hc4[2]*_t14;
  const double _t17 = _hc4[1]*_t3;
  const double _t18 = (0.1e1 / 0.4e1)*_t17;
  const double _t20 = _hc2[1]*_t3;
  const double _t21 = (0.1e1 / 0.4e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc1[3]*_hc2[0];
  const double _t24 = 0.3e1*_t10;
  const double _t25 = _hc0[1]*_t24;
  const double _t28 = _hc1[0]*_hc2[3];
  const double _t29 = _hc4[3]*_t27;
  const double _t30 = _hc4[2]*_t13;
  const double _t31 = (0.3e1 / 0.32e2)*_hc3[15];
  const double _t32 = (0.3e1 / 0.8e1)*_t17;
  const double _t33 = _hc2[2]*_t13;
  const double _t35 = (0.3e1 / 0.8e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = (0.3e1 / 0.32e2)*_t30;
  const double _t39 = _hc1[4]*_hc2[0];
  const double _t42 = _hc3[15]*_hc4[3];
  const double _t43 = _hc1[1]*_hc2[3];
  const double _t44 = _hc0[1]*_t43;
  const double _t45 = _t23*_t9;
  const double _t46 = (0.3e1 / 0.16e2)*_hc3[25];
  const double _t49 = _hc1[0]*_hc2[4];
  const double _t50 = _hc3[0]*_hc4[4];
  const double _t51 = (0.3e1 / 0.16e2)*_t33;
  const double _t52 = (0.1e1 / 0.2e1)*_t20;
  const double _t55 = _hc1[2]*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _t58*_t7;
  const double _t60 = _hc4[1]*_t58;
  const double _t61 = _hc3[0]*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc3[1]*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _hc3[2]*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _t60*xt;
  const double _t65 = _hc3[5]*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc3[6]*_t60;
  const double _t67 = _hc3[9]*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _hc4[2]*_t68;
  const double _t71 = _t69*_t70;
  const double _t73 = _hc2[1]*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _hc3[0]*_hc4[3];
  const double _t79 = _hc4[2]*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _hc4[1]*_t57;
  const double _t81 = (0.1e1 / 0.8e1)*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t79*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = _hc2[1]*_t57;
  const double _t84 = (0.1e1 / 0.8e1)*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc2[2]*_t72;
  const double _t86 = _t73*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _hc4[3]*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc0[5]*_t23;
  const double _t91 = _hc0[5]*_t43;
  const double _t93 = _hc2[2]*_t68;
  const double _t95 = (0.3e1 / 0.32e2)*_t33;
  const double _t97 = _t70*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = (0.3e1 / 0.16e2)*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _t1*_t49;
  const double _t103 = _t1*_t50;
  const double _t106 = _t93*_t96;
  const double _t109 = _t98*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = _t1*_t7;
  const double _t114 = _hc4[1]*_t1;
  const double _t115 = _hc3[0]*_t114;
  const double _t116 = _hc3[35]*_t81;
  const double _t118 = _t117*_t84;
  const double _t120 = _t119*_t15;
  const double _t123 = _hc3[0]*_hc4[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _t113*_t114;
  const double _t126 = _hc3[36]*_t81;
  const double _t127 = _hc4[2]*_t124;
  const double _t128 = _t81*xt;
  const double _t129 = _hc3[39]*_t81;
  const double _t130 = 0.2e1*_t88;
  const double _t131 = _t111*_t23;
  const double _t134 = _hc4[1]*_t133;
  const double _t140 = _t114*_t75;
  const double _t141 = _hc2[2]*_t117;
  const double _t142 = _hc2[1]*_t1;
  const double _t143 = _t142*_t75;
  const double _t144 = _t84*xt;
  const double _t146 = _hc2[2]*_t124;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _hc4[3]*_t137;
  const double _t148 = _hc4[2]*_t139;
  const double _t151 = _hc3[35]*_hc4[3];
  const double _t154 = (0.1e1 / 0.16e2)*_t70;
  const double _t155 = (0.1e1 / 0.4e1)*_t80;
  const double _t157 = _hc4[2]*_t119;
  const double _t158 = (0.1e1 / 0.4e1)*_t83;
  const double _t159 = (0.1e1 / 0.16e2)*_t93*xt;
  const double _t160 = _t113*_t142;
  const double _t162 = _hc2[2]*_t145;
  const double _t166 = _t158*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = _t169*_t28;
  const double _t175 = (0.3e1 / 0.16e2)*_t80;
  const double _t176 = _hc3[55]*_t175;
  const double _t177 = _t11*_t15;
  const double _t180 = _t145*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t181 = _hc4[3]*_t173;
  const double _t182 = _t114*_t174;
  const double _t183 = _t175*xt;
  const double _t184 = _hc4[2]*_t179;
  const double _t188 = _t11*_t123;
#endif

  const double f = _hc1[0]*_hc2[0] + _hc3[0]*_hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_hc4[0];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc3[2]*_hc4[0];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc3[3]*_hc4[0];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc3[4]*_hc4[0];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc3[5]*_hc4[0];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc3[6]*_hc4[0];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc3[7]*_hc4[0];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc3[8]*_hc4[0];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc3[9]*_hc4[0];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc3[10]*_hc4[0];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc3[11]*_hc4[0];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc3[12]*_hc4[0];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc3[13]*_hc4[0];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc3[14]*_hc4[0];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t6 + _hc3[0]*_t8 + _hc3[15]*_hc4[0] + _t4*_t7;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc3[1]*_t8 + _hc3[16]*_hc4[0];
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc3[17]*_hc4[0] + _hc3[2]*_t8;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = _hc3[18]*_hc4[0] + _hc3[3]*_t8;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc3[19]*_hc4[0] + _hc3[5]*_t8;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc3[20]*_hc4[0] + _hc3[6]*_t8;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = _hc3[21]*_hc4[0] + _hc3[7]*_t8;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc3[22]*_hc4[0] + _hc3[9]*_t8;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = _hc3[10]*_t8 + _hc3[23]*_hc4[0];
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc3[12]*_t8 + _hc3[24]*_hc4[0];
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2]*_t6 + _hc3[0]*_t16 + _hc3[15]*_t18 + _hc3[25]*_hc4[0] + _t10*_t9 + _t14*_t15 + _t19*_t21;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc3[1]*_t16 + _hc3[16]*_t18 + _hc3[26]*_hc4[0];
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = _hc3[17]*_t18 + _hc3[2]*_t16 + _hc3[27]*_hc4[0];
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc3[19]*_t18 + _hc3[28]*_hc4[0] + _hc3[5]*_t16;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = _hc3[20]*_t18 + _hc3[29]*_hc4[0] + _hc3[6]*_t16;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc3[22]*_t18 + _hc3[30]*_hc4[0] + _hc3[9]*_t16;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[2]*_t25 + _hc0[3]*_t6 + _hc3[0]*_t29 + _hc3[25]*_t32 + _hc3[31]*_hc4[0] + _t22*_t23 + _t27*_t28 + _t30*_t31 + _t33*_t34 + _t35*_t36 + _t35*_t37;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = _hc3[1]*_t29 + _hc3[16]*_t38 + _hc3[26]*_t32 + _hc3[32]*_hc4[0];
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc3[19]*_t38 + _hc3[28]*_t32 + _hc3[33]*_hc4[0] + _hc3[5]*_t29;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t39 + ((_hc0[2]) * (_hc0[2]))*_t24 + 0.6e1*_hc0[2]*_t45 + _hc0[3]*_t10*_t40 + _hc0[4]*_t6 + (0.1e1 / 0.2e1)*_hc3[31]*_t17 + _hc3[34]*_hc4[0] + _t30*_t46 + _t36*_t51 + _t37*_t51 + _t41*_t42 + _t41*_t44 + _t48*_t49 + _t48*_t50 + _t52*_t53 + _t52*_t56 + (0.3e1 / 0.2e1)*_t54*_t55;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t6 + _hc3[35]*_hc4[0] - _t59*xt - _t61*xt;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc3[36]*_hc4[0] - _t62*xt;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc3[37]*_hc4[0] - _t63*xt;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = -_hc3[3]*_t64 + _hc3[38]*_hc4[0];
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc3[39]*_hc4[0] - _t65*xt;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc3[40]*_hc4[0] - _t66*xt;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc3[41]*_hc4[0] - _hc3[7]*_t64;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc3[42]*_hc4[0] - _t67*xt;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = -_hc3[10]*_t64 + _hc3[43]*_hc4[0];
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -_hc3[12]*_t64 + _hc3[44]*_hc4[0];
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc0[5]*_hc1[2]*_hc2[0] + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[1]*_hc2[1]*_t1*_t2 + _hc0[6]*_hc1[1]*_hc2[0] - _hc3[0]*_t71 - _hc3[15]*_t64 + (0.1e1 / 0.8e1)*_hc3[35]*_hc4[1]*_t1*_t2 + _hc3[45]*_hc4[0] - _t15*_t68*_t69 - _t59 - _t61 - _t72*_t73;
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = -_hc3[1]*_t71 - _hc3[16]*_t64 + (0.1e1 / 0.8e1)*_hc3[36]*_hc4[1]*_t1*_t2 + _hc3[46]*_hc4[0] - _t62;
  out[46] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = -_hc3[17]*_t64 - _hc3[2]*_t71 + (0.1e1 / 0.8e1)*_hc3[37]*_hc4[1]*_t1*_t2 + _hc3[47]*_hc4[0] - _t63;
  out[47] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = -_hc3[19]*_t64 + (0.1e1 / 0.8e1)*_hc3[39]*_hc4[1]*_t1*_t2 + _hc3[48]*_hc4[0] - _hc3[5]*_t71 - _t65;
  out[48] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = -_hc3[20]*_t64 + (0.1e1 / 0.8e1)*_hc3[40]*_hc4[1]*_t1*_t2 + _hc3[49]*_hc4[0] - _hc3[6]*_t71 - _t66;
  out[49] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = -_hc3[22]*_t64 + (0.1e1 / 0.8e1)*_hc3[42]*_hc4[1]*_t1*_t2 + _hc3[50]*_hc4[0] - _hc3[9]*_t71 - _t67;
  out[50] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = (0.1e1 / 0.4e1)*_hc0[1]*_hc0[5]*_hc1[2]*_hc2[1]*_t1*_t2 + 0.2e1*_hc0[1]*_hc0[6]*_hc1[2]*_hc2[0] + _hc0[2]*_hc0[5]*_hc1[2]*_hc2[0] + (0.1e1 / 0.32e2)*_hc0[5]*_hc1[1]*_hc2[2]*_t11*_t12 + _hc0[5]*_hc1[3]*_hc2[0]*_t9 + (0.1e1 / 0.4e1)*_hc0[6]*_hc1[1]*_hc2[1]*_t1*_t2 + _hc0[7]*_hc1[1]*_hc2[0] - _hc3[0]*_t79 - _hc3[15]*_t81 - _hc3[15]*_t82 - _hc3[25]*_t64 + (0.1e1 / 0.32e2)*_hc3[35]*_hc4[2]*_t11*_t12 + (0.1e1 / 0.4e1)*_hc3[45]*_hc4[1]*_t1*_t2 + _hc3[51]*_hc4[0] - _t15*_t78 - _t19*_t84 - _t28*_t76 - _t36*_t86 - _t37*_t86 - _t76*_t77 - _t78*_t85;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = -_hc3[1]*_t79 - _hc3[1]*_t87 - _hc3[16]*_t81 - _hc3[16]*_t82 - _hc3[26]*_t64 + (0.1e1 / 0.32e2)*_hc3[36]*_hc4[2]*_t11*_t12 + (0.1e1 / 0.4e1)*_hc3[46]*_hc4[1]*_t1*_t2 + _hc3[52]*_hc4[0];
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = -_hc3[19]*_t81 - _hc3[19]*_t82 - _hc3[28]*_t64 + (0.1e1 / 0.32e2)*_hc3[39]*_hc4[2]*_t11*_t12 + (0.1e1 / 0.4e1)*_hc3[48]*_hc4[1]*_t1*_t2 - _hc3[5]*_t79 - _hc3[5]*_t87 + _hc3[53]*_hc4[0];
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[2]*_hc0[6]*_t24 + _hc0[3]*_t88 + _hc0[5]*_t22*_t39 + 0.3e1*_hc0[6]*_t45 + _hc0[7]*_t25 + _hc0[8]*_t6 - _hc1[2]*_t109*_t54 - _hc3[25]*_t97 - _hc3[31]*_t64 + _hc3[35]*_t29 + _hc3[45]*_t38 + _hc3[51]*_t32 + _hc3[54]*_hc4[0] - _t100*_t102 - _t102*_t103 + _t105*_t95 - _t106*_t36 - _t106*_t37 + (0.3e1 / 0.4e1)*_t107*_t55 + _t108*_t35 + _t110*_t35 + _t27*_t91 - _t28*_t89 - _t31*_t70 - _t34*_t93 + _t35*_t99 - _t36*_t98 - _t37*_t98 - _t42*_t92 - _t44*_t92 - _t46*_t80 - _t53*_t86 + 0.3e1*_t54*_t90 - _t56*_t86 - _t77*_t89 + _t94*_t95;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[55]*_hc4[0] + _t10*_t111 + _t112*_t113 + _t113*_t115 - _t116*xt - _t118*xt + _t120*_t122 + _t123*_t124;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc3[1]*_t125 + _hc3[1]*_t127 + _hc3[56]*_hc4[0] - _t126*xt;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc3[2]*_t125 + _hc3[2]*_t127 - _hc3[37]*_t128 + _hc3[57]*_hc4[0];
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc3[5]*_t125 + _hc3[5]*_t127 + _hc3[58]*_hc4[0] - _t129*xt;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = -_hc3[40]*_t128 + _hc3[59]*_hc4[0] + _hc3[6]*_t125 + _hc3[6]*_t127;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -_hc3[42]*_t128 + _hc3[60]*_hc4[0] + _hc3[9]*_t125 + _hc3[9]*_t127;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_t131 + _hc0[6]*_t130 + _hc2[1]*_t145*_t4 + _hc3[0]*_t134 + _hc3[15]*_t127 - _hc3[35]*_t82 - _hc3[45]*_t128 + _hc3[55]*_t8 + _hc3[61]*_hc4[0] - _t105*_t144 - _t116 - _t118 + _t120*_t138 + _t123*_t139 + _t133*_t7 + _t137*_t28 + _t137*_t77 + _t140*_t31 - _t141*_t78*xt + _t143*_t34 - _t144*_t94 + _t146*_t19;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = _hc3[1]*_t134 + _hc3[1]*_t147 + _hc3[1]*_t148 + _hc3[16]*_t125 + _hc3[16]*_t127 - _hc3[36]*_t82 - _hc3[46]*_t128 + _hc3[56]*_t8 + _hc3[62]*_hc4[0] - _t126;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc3[19]*_t125 + _hc3[19]*_t127 - _hc3[39]*_t82 - _hc3[48]*_t128 + _hc3[5]*_t134 + _hc3[5]*_t147 + _hc3[5]*_t148 + _hc3[58]*_t8 + _hc3[63]*_hc4[0] - _t129;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[1]*_t167*_t21 + _hc0[2]*_t131 + 0.2e1*((_hc0[6]) * (_hc0[6]))*_t10 + _hc0[6]*_t40*_t90 + _hc0[7]*_t130 - _hc1[2]*_t107*_t166 + (0.3e1 / 0.16e2)*_hc2[1]*_t132*_t19 + (0.3e1 / 0.16e2)*_hc3[15]*_hc4[1]*_t132 + (0.5e1 / 0.64e2)*_hc3[15]*_t157*xt + _hc3[25]*_t125 + _hc3[25]*_t127 - _hc3[35]*_t154 - _hc3[45]*_t154*xt - _hc3[45]*_t155 - _hc3[51]*_t128 + _hc3[55]*_t16 + _hc3[61]*_t18 + _hc3[64]*_hc4[0] + _t100*_t165 + _t103*_t165 - _t105*_t158 - _t105*_t159 - _t108*_t144 - _t110*_t144 + _t111*_t39*_t9 + (0.5e1 / 0.64e2)*_t119*_t85 + _t123*_t153 + _t14*_t162 - 0.1e1 / 0.16e2*_t141*_t68 - _t144*_t99 + _t146*_t36 + _t146*_t37 + _t15*_t153 + _t150*_t28 + _t150*_t77 - _t151*_t152 - _t152*_t91 + _t156*_t42 + _t156*_t44 - _t158*_t94 - _t159*_t94 + _t160*_t36 + _t160*_t37 + _t161*_t52;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.32e2)*_hc0[5]*_hc1[1]*_hc2[1]*_t1*_t74*xt + (0.3e1 / 0.128e3)*_hc0[5]*_hc1[1]*_hc2[2]*_t101*_t11*_t121 + _hc1[3]*_hc2[0]*_t168 + (0.9e1 / 0.32e2)*_hc3[35]*_hc4[1]*_t1*_t74*xt + (0.3e1 / 0.128e3)*_hc3[35]*_hc4[2]*_t101*_t11*_t121 + _hc3[65]*_hc4[0] - _t112*_t174 - _t115*_t174 - _t123*_t179 - _t170*_t172 - _t173*_t77 - _t176*xt - _t177*_t178 - _t180*xt;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = -_hc3[1]*_t181 - _hc3[1]*_t182 - _hc3[1]*_t184 + (0.9e1 / 0.32e2)*_hc3[36]*_hc4[1]*_t1*_t74*xt + (0.3e1 / 0.128e3)*_hc3[36]*_hc4[2]*_t101*_t11*_t121 - _hc3[56]*_t183 + _hc3[66]*_hc4[0];
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = (0.9e1 / 0.32e2)*_hc3[39]*_hc4[1]*_t1*_t74*xt + (0.3e1 / 0.128e3)*_hc3[39]*_hc4[2]*_t101*_t11*_t121 - _hc3[5]*_t181 - _hc3[5]*_t182 - _hc3[5]*_t184 - _hc3[58]*_t183 + _hc3[67]*_hc4[0];
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = (0.9e1 / 0.32e2)*_hc0[1]*_hc0[5]*_hc1[2]*_hc2[1]*_t1*_t74*xt + (0.3e1 / 0.128e3)*_hc0[1]*_hc0[5]*_hc1[2]*_hc2[2]*_t101*_t11*_t121 + _hc0[1]*_hc1[4]*_hc2[0]*_t168 - _hc0[1]*_t109*_t167 + (0.9e1 / 0.32e2)*_hc0[5]*_hc1[1]*_hc2[1]*_t1*_t74 + (0.15e2 / 0.128e3)*_hc0[5]*_hc1[1]*_hc2[2]*_t101*_t11*xt + (0.3e1 / 0.512e3)*_hc0[5]*_hc1[1]*_hc2[3]*_t121*_t135 + (0.9e1 / 0.32e2)*_hc0[6]*_hc1[1]*_hc2[1]*_t1*_t74*xt + (0.3e1 / 0.128e3)*_hc0[6]*_hc1[1]*_hc2[2]*_t101*_t11*_t121 + 0.3e1*_hc0[6]*_hc1[3]*_hc2[0]*_t111 + (0.1e1 / 0.8e1)*_hc1[3]*_hc2[1]*_t1*_t168*_t2 - _hc2[2]*_t179*_t19 - _hc3[15]*_t182 - _hc3[15]*_t184 + (0.9e1 / 0.32e2)*_hc3[35]*_hc4[1]*_t1*_t74 + (0.15e2 / 0.128e3)*_hc3[35]*_hc4[2]*_t101*_t11*xt + (0.3e1 / 0.512e3)*_hc3[35]*_hc4[3]*_t121*_t135 + (0.9e1 / 0.32e2)*_hc3[45]*_hc4[1]*_t1*_t74*xt + (0.3e1 / 0.128e3)*_hc3[45]*_hc4[2]*_t101*_t11*_t121 - _hc3[55]*_t97 - _hc3[61]*_t183 + (0.1e1 / 0.8e1)*_hc3[65]*_hc4[1]*_t1*_t2 + _hc3[68]*_hc4[0] - _t100*_t190 - _t103*_t190 - _t106*_t145 - _t112*_t185 - _t115*_t185 - _t142*_t174*_t19 - 0.3e1 / 0.8e1*_t161*_t83*xt - _t169*_t186*_t77 - _t170*_t186 - _t173*_t42 - _t173*_t44 - _t176 - _t177*_t187 - _t180 - _t187*_t188;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t39 - _hc1[3]*_t166*_t168 - _hc3[35]*_hc4[2]*_t196 - _hc3[35]*_t114*_t194 + (0.3e1 / 0.64e2)*_hc3[55]*_t121*_t157 + (0.9e1 / 0.16e2)*_hc3[55]*_t140 - _hc3[65]*_t155*xt + _hc3[69]*_hc4[0] + _t100*_t197 + _t103*_t197 + _t112*_t193 + _t115*_t193 - _t117*_t142*_t194 + (0.3e1 / 0.64e2)*_t119*_t121*_t162 - _t141*_t196 + (0.9e1 / 0.16e2)*_t143*_t145 - _t151*_t192 + _t177*_t195 + _t188*_t195 + _t191*_t28 + _t191*_t77 - _t192*_t91;
  out[69] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_Q2D_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_q2d.c"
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

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[70];
  q2d_f_z0(p, _t1*_t4, _t5*_t6, 0, 0, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t8 = _t5*_t7;
  const double _t9 = (0.4e1 / 0.3e1)*_t8;
  const double _t11 = (0.1e1 / 0.6e1)*_t6;
  const double _t12 = (0.1e1 / (_t5));
  const double _t10 = _hc0[35]*_t4;
  const double _t13 = _hc0[15]*_t12;
  const double dF_dna = _hc0[0] + na*(-_hc0[15]*_t9 - _t10*_t11);
  const double dF_dgaa = _t1*_t13;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t14 = (0.8e1 / 0.3e1)*_t8;
  const double _t15 = (0.1e1 / 0.3e1)*_t6;
  const double _t17 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t18 = (0.28e2 / 0.9e1)*_t17;
  const double _t19 = (0.2e1 / 0.9e1)*_t7;
  const double _t21 = _t11*_t4;
  const double _t24 = (0.1e1 / 0.2e1)*_t6;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t28 = (0.2e1 / 0.3e1)*_t7;
  const double _t29 = _t12*_t4;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / 0.12e2)*_t31;
  const double _t33 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t35 = (0.1e1 / 0.4e1)*_t6;
  const double _t37 = (0.1e1 / (gaa));
  const double _t16 = _hc0[15]*_t5;
  const double _t20 = (0.4e1 / 0.3e1)*_hc0[25];
  const double _t22 = -_hc0[45]*_t21 - _t20*_t8;
  const double _t23 = -_hc0[45]*_t9 - _hc0[55]*_t21;
  const double _t27 = _hc0[25]*_t26;
  const double _t30 = _hc0[45]*_t29;
  const double _t34 = _hc0[15]*_t33;
  const double _t36 = _t34*_t35;
  const double d2F_dna2 = -_hc0[15]*_t14 - _t10*_t15 + na*(_t10*_t19 + _t16*_t18 - _t21*_t23 - _t22*_t9);
  const double d2F_dna_dgaa = _t13*_t24 + na*(-_t13*_t28 - _t27 - _t30*_t32);
  const double d2F_dgaa2 = na*((0.1e1 / 0.4e1)*_hc0[25]*_t31*_t37 - _t36);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t38 = (0.28e2 / 0.3e1)*_t17;
  const double _t39 = 0.4e1*_t8;
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t42 = (0.280e3 / 0.27e2)*_t41;
  const double _t43 = (0.14e2 / 0.27e2)*_t17;
  const double _t44 = _t18*_t5;
  const double _t45 = _t19*_t4;
  const double _t52 = (0.4e1 / 0.3e1)*_t7;
  const double _t53 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = (0.14e2 / 0.9e1)*_t53;
  const double _t55 = (0.14e2 / 0.9e1)*_t17;
  const double _t56 = (0.1e1 / 0.9e1)*_t25;
  const double _t57 = _t12*_t28;
  const double _t59 = _t29*_t32;
  const double _t63 = (0.1e1 / 0.4e1)*_t31;
  const double _t64 = _t33*_t35;
  const double _t67 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t69 = (0.3e1 / 0.8e1)*_t6;
  const double _t70 = (0.1e1 / (gaa * gaa));
  const double _t40 = _t23*_t4;
  const double _t46 = -_hc0[31]*_t9 - _hc0[51]*_t21;
  const double _t47 = -_hc0[51]*_t9 - _hc0[61]*_t21;
  const double _t48 = _hc0[25]*_t44 + _hc0[45]*_t45 - _t21*_t47 - _t46*_t9;
  const double _t49 = -_hc0[61]*_t9 - _hc0[65]*_t21;
  const double _t50 = _hc0[45]*_t44 + _hc0[55]*_t45 - _t21*_t49 - _t47*_t9;
  const double _t51 = _t20*_t25;
  const double _t58 = _hc0[31]*_t26;
  const double _t60 = -_hc0[25]*_t57 - _hc0[51]*_t59 - _t58;
  const double _t61 = _hc0[51]*_t26;
  const double _t62 = -_hc0[45]*_t57 - _hc0[61]*_t59 - _t61;
  const double _t65 = -_hc0[25]*_t64 + (0.1e1 / 0.4e1)*_hc0[31]*_t31*_t37;
  const double _t66 = -_hc0[45]*_t64 + (0.1e1 / 0.4e1)*_hc0[51]*_t31*_t37;
  const double _t68 = _hc0[15]*_t67;
  const double _t71 = _t12*_t65;
  const double _t72 = -_hc0[25]*_t63*_t70 + _t24*_t71 + _t68*_t69;
  const double d3F_dna3 = _t10*_t28 + _t16*_t38 - _t22*_t39 - _t24*_t40 + na*(-_t10*_t43 - _t16*_t42 + (0.56e2 / 0.9e1)*_t17*_t22*_t5 + (0.4e1 / 0.9e1)*_t2*_t23*_t3*_t7 - _t21*_t50 - _t48*_t9);
  const double d3F_dna2_dgaa = -_t13*_t52 - 0.1e1 / 0.6e1*_t30*_t31 - _t51 + na*(_hc0[25]*_t54 + _t13*_t55 - _t21*_t62 - _t22*_t57 + _t30*_t56 - _t60*_t9);
  const double d3F_dna_dgaa2 = _hc0[25]*_t37*_t63 - _t36 + na*((0.1e1 / 0.3e1)*_hc0[15]*_t33*_t7 - _t21*_t66 - _t27*_t37 - _t65*_t9);
  const double d3F_dgaa3 = _t72*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t74 = _t42*_t5;
  const double _t75 = _t4*_t43;
  const double _t79 = 0.2e1*_t7;
  const double _t80 = _t12*_t55;
  const double _t81 = _t29*_t56;
  const double _t85 = _t67*_t69;
  const double _t86 = _t63*_t70;
  const double _t87 = _t12*_t24;
  const double _t73 = _t4*_t50;
  const double _t76 = -_hc0[54]*_t9 - _hc0[64]*_t21;
  const double _t77 = -_hc0[64]*_t9 - _hc0[68]*_t21;
  const double _t78 = _hc0[51]*_t44 + _hc0[61]*_t45 - _t21*_t77 - _t76*_t9;
  const double _t82 = -_hc0[51]*_t57 - _hc0[54]*_t26 - _hc0[64]*_t59;
  const double _t83 = -_hc0[31]*_t64 + (0.1e1 / 0.4e1)*_hc0[34]*_t31*_t37;
  const double _t84 = -_hc0[51]*_t64 + (0.1e1 / 0.4e1)*_hc0[54]*_t31*_t37;
  const double _t88 = _hc0[25]*_t85 - _hc0[31]*_t86 + _t83*_t87;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t10*_t17 - 0.1120e4 / 0.27e2*_t16*_t41 + (0.224e3 / 0.9e1)*_t17*_t22*_t5 + (0.16e2 / 0.9e1)*_t2*_t23*_t3*_t7 - 0.16e2 / 0.3e1*_t48*_t8 - 0.2e1 / 0.3e1*_t6*_t73 + na*((0.140e3 / 0.81e2)*_t10*_t41 + (0.3640e4 / 0.81e2)*_t16/(na * na * na * na * na * POW_1_3(na)) - _t21*(-_hc0[45]*_t74 - _hc0[55]*_t75 + (0.56e2 / 0.9e1)*_t17*_t47*_t5 + (0.4e1 / 0.9e1)*_t2*_t3*_t49*_t7 - _t21*(_hc0[61]*_t44 + _hc0[65]*_t45 - _t21*(-_hc0[68]*_t9 - _hc0[69]*_t21) - _t77*_t9) - _t78*_t9) - 0.280e3 / 0.9e1*_t22*_t41*_t5 + _t28*_t73 + _t38*_t48*_t5 - _t40*_t55 - _t9*(-_hc0[25]*_t74 - _hc0[45]*_t75 + (0.56e2 / 0.9e1)*_t17*_t46*_t5 + (0.4e1 / 0.9e1)*_t2*_t3*_t47*_t7 - _t21*_t78 - _t9*(_hc0[31]*_t44 + _hc0[51]*_t45 - _t21*_t76 - _t9*(-_hc0[34]*_t9 - _hc0[54]*_t21))));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[25]*_t53 - _t12*_t22*_t79 + (0.14e2 / 0.3e1)*_t13*_t17 - _t24*_t4*_t62 + (0.1e1 / 0.3e1)*_t25*_t30 - _t39*_t60 + na*(-0.140e3 / 0.27e2*_hc0[25]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.28e2 / 0.9e1)*_t12*_t17*_t22 - 0.140e3 / 0.27e2*_t13*_t41 + (0.56e2 / 0.9e1)*_t17*_t5*_t60 + (0.4e1 / 0.9e1)*_t2*_t3*_t62*_t7 - _t21*(_hc0[45]*_t80 + _hc0[51]*_t54 + _hc0[61]*_t81 - _t21*(-_hc0[61]*_t57 - _hc0[64]*_t26 - _hc0[68]*_t59) - _t47*_t57 - _t82*_t9) - 0.7e1 / 0.27e2*_t30*_t53 - _t48*_t57 - _t9*(_hc0[25]*_t80 + _hc0[31]*_t54 + _hc0[51]*_t81 - _t21*_t82 - _t46*_t57 - _t9*(-_hc0[31]*_t57 - _hc0[34]*_t26 - _hc0[54]*_t59)));
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc0[15]*_t33*_t7 - _t14*_t65 - _t15*_t4*_t66 - _t37*_t51 + na*((0.14e2 / 0.9e1)*_hc0[25]*_t37*_t53 - _t12*_t52*_t60 - 0.7e1 / 0.9e1*_t17*_t34 + (0.28e2 / 0.9e1)*_t17*_t5*_t65 + (0.2e1 / 0.9e1)*_t2*_t3*_t66*_t7 - _t21*((0.1e1 / 0.3e1)*_hc0[45]*_t33*_t7 - _t21*(-_hc0[61]*_t64 + (0.1e1 / 0.4e1)*_hc0[64]*_t31*_t37) - _t37*_t61 - _t84*_t9) + (0.1e1 / 0.3e1)*_t22*_t33*_t7 - _t9*((0.1e1 / 0.3e1)*_hc0[25]*_t33*_t7 - _t21*_t84 - _t37*_t58 - _t83*_t9));
  const double d4F_dna_dgaa3 = _t72 + na*((0.1e1 / 0.2e1)*_hc0[25]*_t25*_t70 - _t21*(_hc0[45]*_t85 - _hc0[51]*_t86 + _t84*_t87) - 0.1e1 / 0.2e1*_t68*_t7 - _t71*_t79 - _t88*_t9);
  const double d4F_dgaa4 = na*(-0.15e2 / 0.16e2*_hc0[15]*_t6/pow(gaa, 0.7e1 / 0.2e1) + (0.9e1 / 0.16e2)*_hc0[25]*_t31/(gaa * gaa * gaa) + (0.1e1 / 0.2e1)*_t12*_t6*_t88 - 0.3e1 / 0.4e1*_t33*_t6*_t65);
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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  double _hc0[126];
  q2d_f(p, _t2*_t6, _t7*_t8, _t11*_t9, 0, 0, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t7;
  const double _t14 = -_t13 + _t8;
  const double _t15 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = (0.4e1 / 0.3e1)*_t11;
  const double _t19 = (0.1e1 / 0.6e1)*_t9;
  const double _t21 = -_t13 - _t8;
  const double _t22 = (0.1e1 / (_t11));
  const double _t16 = _hc0[15]*_t15;
  const double _t18 = _hc0[70]*_t5;
  const double _t20 = _t16*_t17 + _t18*_t19;
  const double _t23 = _hc0[15]*_t22;
  const double _t24 = _t2*_t23;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double dF_dna = _hc0[0] + _t1*(_hc0[35]*_t14 - _t20);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[35]*_t21 - _t20);
  const double dF_dgaa = _t25;
  const double dF_dgab = _t24;
  const double dF_dgbb = _t25;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t27 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t28 = (0.28e2 / 0.9e1)*_t27;
  const double _t29 = (0.2e1 / 0.9e1)*_t15;
  const double _t31 = 0.2e1*_t12;
  const double _t32 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t33 = 0.2e1*_t32;
  const double _t34 = _t33*_t7;
  const double _t35 = -_t31 + _t34;
  const double _t37 = _t15*_t17;
  const double _t38 = _t19*_t5;
  const double _t47 = (0.8e1 / 0.3e1)*_t11;
  const double _t49 = (0.1e1 / 0.3e1)*_t9;
  const double _t57 = _t31 + _t34;
  const double _t64 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t68 = (0.1e1 / 0.12e2)*_t5;
  const double _t69 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t76 = (0.1e1 / 0.6e1)*_t5;
  const double _t83 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t87 = (0.1e1 / (_t10));
  const double _t91 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = _hc0[15]*_t11;
  const double _t30 = _t18*_t29 + _t26*_t28;
  const double _t36 = _hc0[35]*_t35;
  const double _t39 = _hc0[45]*_t37 + _hc0[90]*_t38;
  const double _t40 = _hc0[55]*_t14 - _t39;
  const double _t41 = _t14*_t40;
  const double _t42 = _hc0[25]*_t37 + _hc0[80]*_t38;
  const double _t43 = _hc0[45]*_t14 - _t42;
  const double _t44 = _hc0[105]*_t38 + _hc0[80]*_t37;
  const double _t45 = _hc0[90]*_t14 - _t44;
  const double _t46 = _t36 - _t37*_t43 - _t38*_t45 + _t41;
  const double _t48 = _t16*_t47;
  const double _t50 = _t18*_t49;
  const double _t51 = _t48 + _t50;
  const double _t52 = _hc0[55]*_t21 - _t39;
  const double _t53 = _t14*_t52;
  const double _t54 = _hc0[45]*_t21 - _t42;
  const double _t55 = _hc0[90]*_t21 - _t44;
  const double _t56 = _t30 - _t37*_t54 - _t38*_t55;
  const double _t58 = _hc0[35]*_t57;
  const double _t59 = _t21*_t52;
  const double _t60 = _t58 + _t59;
  const double _t61 = _t23*_t9;
  const double _t62 = (0.1e1 / 0.2e1)*_t61;
  const double _t63 = -0.1e1 / 0.2e1*_hc0[45]*_t14*_t22*_t9;
  const double _t65 = _hc0[25]*_t64;
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = _t15*_t23;
  const double _t70 = _hc0[80]*_t69;
  const double _t71 = _t22*_t70;
  const double _t72 = _t66 + (0.2e1 / 0.3e1)*_t67 + _t68*_t71;
  const double _t73 = _t1*(-_t63 - _t72) + _t62;
  const double _t74 = -_hc0[45]*_t14*_t22*_t9;
  const double _t75 = (0.4e1 / 0.3e1)*_t65;
  const double _t77 = (0.4e1 / 0.3e1)*_t67 + _t71*_t76 + _t75;
  const double _t78 = _t74 + _t77;
  const double _t79 = -0.1e1 / 0.2e1*_hc0[45]*_t21*_t22*_t9;
  const double _t80 = _t1*(-_t72 - _t79) + _t62;
  const double _t81 = -_hc0[45]*_t21*_t22*_t9;
  const double _t82 = _t77 + _t81;
  const double _t84 = _hc0[15]*_t83;
  const double _t85 = _t84*_t9;
  const double _t86 = (0.1e1 / 0.4e1)*_t85;
  const double _t88 = _t1*((0.1e1 / 0.4e1)*_hc0[25]*_t69*_t87 - _t86);
  const double _t89 = (0.1e1 / 0.2e1)*_t85;
  const double _t90 = _t2*_t84;
  const double d2F_dna2 = 0.2e1*_hc0[35]*_t14 + _t1*(_t30 + _t46) - _t51;
  const double d2F_dna_dnb = _hc0[35]*_t14 + _hc0[35]*_t21 + _t1*(_hc0[35]*_t34 + _t53 + _t56) - _t48 - _t50;
  const double d2F_dnb2 = 0.2e1*_hc0[35]*_t21 + _t1*(_t56 + _t60) - _t51;
  const double d2F_dna_dgaa = _t73;
  const double d2F_dna_dgab = -_t1*_t78 + _t61;
  const double d2F_dna_dgbb = _t73;
  const double d2F_dnb_dgaa = _t80;
  const double d2F_dnb_dgab = -_t1*_t82 + _t61;
  const double d2F_dnb_dgbb = _t80;
  const double d2F_dgaa2 = _t88;
  const double d2F_dgaa_dgab = _t1*((0.1e1 / 0.2e1)*_hc0[25]*_t69*_t87 - _t89);
  const double d2F_dgaa_dgbb = _t88;
  const double d2F_dgab2 = _hc0[25]*_t87*_t91 - _t90;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[25]*_t87*_t91 - 0.1e1 / 0.2e1*_t90;
  const double d2F_dgbb2 = _t88;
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
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t93 = (0.280e3 / 0.27e2)*_t92;
  const double _t95 = (0.14e2 / 0.27e2)*_t27;
  const double _t99 = (0.56e2 / 0.9e1)*_t27;
  const double _t101 = (0.4e1 / 0.9e1)*_t15;
  const double _t103 = 0.6e1*_t32;
  const double _t104 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t105 = _t104*_t7;
  const double _t106 = 0.6e1*_t105;
  const double _t107 = _t103 - _t106;
  const double _t115 = _t11*_t28;
  const double _t116 = _t29*_t5;
  const double _t120 = 0.2e1*_t35;
  const double _t133 = 0.4e1*_t15;
  const double _t134 = _t6*_t9;
  const double _t135 = (0.28e2 / 0.3e1)*_t27;
  const double _t136 = (0.2e1 / 0.3e1)*_t15;
  const double _t138 = -_t106 + 0.2e1*_t32;
  const double _t156 = 0.4e1*_t32;
  const double _t167 = -_t103 - _t106;
  const double _t172 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t174 = (0.14e2 / 0.9e1)*_t27;
  const double _t175 = (0.1e1 / 0.9e1)*_t5;
  const double _t179 = (0.2e1 / 0.3e1)*_t64;
  const double _t182 = _t22*_t69;
  const double _t183 = _t182*_t68;
  const double _t188 = _t136*_t22;
  const double _t191 = _t22*_t9;
  const double _t200 = (0.4e1 / 0.3e1)*_t64;
  const double _t202 = (0.4e1 / 0.3e1)*_t15;
  const double _t203 = _t182*_t76;
  const double _t208 = _t202*_t22;
  const double _t216 = (0.1e1 / 0.3e1)*_t5;
  const double _t241 = _t83*_t9;
  const double _t242 = (0.1e1 / 0.4e1)*_t241;
  const double _t252 = (0.1e1 / 0.2e1)*_t241;
  const double _t262 = pow(_t1, -0.5e1);
  const double _t265 = _t104*_t87;
  const double _t276 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t279 = (0.1e1 / (_t10 * _t10));
  const double _t281 = (0.1e1 / 0.4e1)*_t69;
  const double _t286 = (0.1e1 / 0.2e1)*_t191;
  const double _t94 = _t26*_t93;
  const double _t96 = _t18*_t95;
  const double _t97 = -_t94 - _t96;
  const double _t98 = _t11*_t43;
  const double _t100 = _t45*_t5;
  const double _t102 = _t100*_t101 + _t98*_t99;
  const double _t108 = _hc0[35]*_t107;
  const double _t109 = _hc0[100]*_t38 + _hc0[61]*_t37;
  const double _t110 = _hc0[65]*_t14 - _t109;
  const double _t111 = _hc0[51]*_t37 + _hc0[96]*_t38;
  const double _t112 = _hc0[61]*_t14 - _t111;
  const double _t113 = _hc0[115]*_t38 + _hc0[96]*_t37;
  const double _t114 = _hc0[100]*_t14 - _t113;
  const double _t117 = _hc0[45]*_t115 + _hc0[90]*_t116;
  const double _t118 = _hc0[55]*_t35 + _t110*_t14 - _t112*_t37 - _t114*_t38 + _t117;
  const double _t119 = _t118*_t14;
  const double _t121 = _hc0[45]*_t35;
  const double _t122 = _hc0[31]*_t37 + _hc0[86]*_t38;
  const double _t123 = _hc0[51]*_t14 - _t122;
  const double _t124 = _hc0[111]*_t38 + _hc0[86]*_t37;
  const double _t125 = _hc0[96]*_t14 - _t124;
  const double _t126 = _hc0[25]*_t115 + _hc0[80]*_t116;
  const double _t127 = _t112*_t14 + _t121 - _t123*_t37 - _t125*_t38 + _t126;
  const double _t128 = _hc0[111]*_t37 + _hc0[120]*_t38;
  const double _t129 = _hc0[115]*_t14 - _t128;
  const double _t130 = _hc0[105]*_t116 + _hc0[80]*_t115;
  const double _t131 = _hc0[90]*_t35 + _t114*_t14 - _t125*_t37 - _t129*_t38 + _t130;
  const double _t132 = _t108 + _t119 + _t120*_t40 - _t127*_t37 - _t131*_t38;
  const double _t137 = _t135*_t26 + _t136*_t18;
  const double _t139 = _hc0[35]*_t138;
  const double _t140 = _hc0[65]*_t21 - _t109;
  const double _t141 = _hc0[61]*_t21 - _t111;
  const double _t142 = _hc0[100]*_t21 - _t113;
  const double _t143 = _t117 - _t141*_t37 - _t142*_t38;
  const double _t144 = _hc0[55]*_t34 + _t14*_t140 + _t143;
  const double _t145 = _t14*_t144;
  const double _t146 = _t35*_t52;
  const double _t147 = _hc0[51]*_t21 - _t122;
  const double _t148 = _hc0[96]*_t21 - _t124;
  const double _t149 = _t126 - _t147*_t37 - _t148*_t38;
  const double _t150 = _hc0[45]*_t34 + _t14*_t141 + _t149;
  const double _t151 = _hc0[115]*_t21 - _t128;
  const double _t152 = _t130 - _t148*_t37 - _t151*_t38;
  const double _t153 = _hc0[90]*_t34 + _t14*_t142 + _t152;
  const double _t154 = _t15*_t54;
  const double _t155 = _t5*_t55;
  const double _t157 = _hc0[35]*_t156;
  const double _t158 = _t157*_t7 + 0.2e1*_t53;
  const double _t159 = _hc0[90]*_t57 + _t142*_t21 + _t152;
  const double _t160 = _t159*_t38;
  const double _t161 = _hc0[45]*_t57;
  const double _t162 = _t141*_t21 + _t149 + _t161;
  const double _t163 = _t162*_t37;
  const double _t164 = _hc0[55]*_t57 + _t140*_t21 + _t143;
  const double _t165 = _t11*_t54;
  const double _t166 = -_t133*_t165 - _t134*_t55 + _t137;
  const double _t168 = _hc0[35]*_t167;
  const double _t169 = _t164*_t21;
  const double _t170 = 0.2e1*_t52;
  const double _t171 = _t168 + _t169 + _t170*_t57;
  const double _t173 = _hc0[25]*_t172;
  const double _t176 = _hc0[80]*_t22;
  const double _t177 = _t176*_t64;
  const double _t178 = (0.14e2 / 0.9e1)*_t173 + _t174*_t23 + _t175*_t177;
  const double _t180 = _hc0[51]*_t179;
  const double _t181 = _hc0[45]*_t22;
  const double _t184 = _hc0[96]*_t183 + _t136*_t181 + _t180;
  const double _t185 = (0.1e1 / 0.2e1)*_hc0[61]*_t14*_t22*_t9 - _t184;
  const double _t186 = _t14*_t185;
  const double _t187 = _hc0[31]*_t179;
  const double _t189 = _hc0[25]*_t188 + _hc0[86]*_t183 + _t187;
  const double _t190 = (0.1e1 / 0.2e1)*_hc0[51]*_t14*_t22*_t9 - _t189;
  const double _t192 = _t121*_t191;
  const double _t193 = _hc0[86]*_t179;
  const double _t194 = _hc0[111]*_t183 + _hc0[80]*_t188 + _t193;
  const double _t195 = (0.1e1 / 0.2e1)*_hc0[96]*_t14*_t22*_t9 - _t194;
  const double _t196 = _t186 - _t188*_t43 - _t190*_t37 + (0.1e1 / 0.2e1)*_t192 - _t195*_t38;
  const double _t197 = _t1*(_t178 + _t196) - _t78;
  const double _t198 = _t177*_t5;
  const double _t199 = (0.28e2 / 0.9e1)*_t173 + (0.2e1 / 0.9e1)*_t198 + _t23*_t28;
  const double _t201 = _hc0[51]*_t200;
  const double _t204 = _hc0[96]*_t203 + _t181*_t202 + _t201;
  const double _t205 = _hc0[61]*_t14*_t22*_t9 - _t204;
  const double _t206 = _t14*_t205;
  const double _t207 = _hc0[31]*_t200;
  const double _t209 = _hc0[25]*_t208 + _hc0[86]*_t203 + _t207;
  const double _t210 = _hc0[51]*_t14*_t22*_t9 - _t209;
  const double _t211 = _hc0[86]*_t200;
  const double _t212 = _hc0[111]*_t203 + _hc0[80]*_t208 + _t211;
  const double _t213 = _hc0[96]*_t14*_t22*_t9 - _t212;
  const double _t214 = _t192 + _t206 - _t208*_t43 - _t210*_t37 - _t213*_t38;
  const double _t215 = (0.8e1 / 0.3e1)*_t65;
  const double _t217 = _t215 + _t216*_t71 + (0.8e1 / 0.3e1)*_t67;
  const double _t218 = (0.1e1 / 0.2e1)*_hc0[61]*_t21*_t22*_t9 - _t184;
  const double _t219 = _t14*_t218;
  const double _t220 = _t181*_t92;
  const double _t221 = _t220*_t7;
  const double _t222 = (0.1e1 / 0.2e1)*_hc0[51]*_t21*_t22*_t9 - _t189;
  const double _t223 = _t154*_t22;
  const double _t224 = (0.1e1 / 0.2e1)*_hc0[96]*_t21*_t22*_t9 - _t194;
  const double _t225 = _t178 - _t222*_t37 - 0.2e1 / 0.3e1*_t223 - _t224*_t38;
  const double _t226 = _t1*(_t219 + _t221 + _t225) - _t63 - _t77 - _t79;
  const double _t227 = _hc0[61]*_t21*_t22*_t9 - _t204;
  const double _t228 = _t14*_t227;
  const double _t229 = -0.4e1 / 0.3e1*_t223;
  const double _t230 = 0.2e1*_t221;
  const double _t231 = _t229 + _t230;
  const double _t232 = _hc0[51]*_t21*_t22*_t9 - _t209;
  const double _t233 = _hc0[96]*_t21*_t22*_t9 - _t212;
  const double _t234 = _t199 - _t232*_t37 - _t233*_t38;
  const double _t235 = _t21*_t218;
  const double _t236 = _t161*_t191;
  const double _t237 = _t235 + (0.1e1 / 0.2e1)*_t236;
  const double _t238 = _t1*(_t225 + _t237) - _t82;
  const double _t239 = _t21*_t227;
  const double _t240 = _t236 + _t239;
  const double _t243 = -_hc0[45]*_t242 + (0.1e1 / 0.4e1)*_hc0[51]*_t69*_t87;
  const double _t244 = _t66*_t87;
  const double _t245 = -_hc0[25]*_t242 + (0.1e1 / 0.4e1)*_hc0[31]*_t69*_t87;
  const double _t246 = -_hc0[80]*_t242 + (0.1e1 / 0.4e1)*_hc0[86]*_t69*_t87;
  const double _t247 = -0.1e1 / 0.3e1*_hc0[15]*_t15*_t83 + _t244 + _t245*_t37 + _t246*_t38;
  const double _t248 = _hc0[25]*_t87;
  const double _t249 = _t248*_t69;
  const double _t250 = (0.1e1 / 0.4e1)*_t249 - _t86;
  const double _t251 = _t1*(_t14*_t243 - _t247) + _t250;
  const double _t253 = -_hc0[45]*_t252 + (0.1e1 / 0.2e1)*_hc0[51]*_t69*_t87;
  const double _t254 = -0.2e1 / 0.3e1*_hc0[15]*_t15*_t83;
  const double _t255 = _t75*_t87;
  const double _t256 = -_hc0[25]*_t252 + (0.1e1 / 0.2e1)*_hc0[31]*_t69*_t87;
  const double _t257 = -_hc0[80]*_t252 + (0.1e1 / 0.2e1)*_hc0[86]*_t69*_t87;
  const double _t258 = _t254 + _t255 + _t256*_t37 + _t257*_t38;
  const double _t259 = (0.1e1 / 0.2e1)*_t249 - _t89;
  const double _t260 = _hc0[45]*_t14;
  const double _t261 = _t241*_t260;
  const double _t263 = _hc0[31]*_t22*_t262;
  const double _t264 = (0.4e1 / 0.3e1)*_t263;
  const double _t266 = _hc0[86]*_t265*_t76;
  const double _t267 = -0.4e1 / 0.3e1*_hc0[15]*_t15*_t83 - 0.1e1 / 0.6e1*_hc0[80]*_t3*_t4*_t69*_t83 + _t255 + _t264 + _t266;
  const double _t268 = _t249 - _t85;
  const double _t269 = _t252*_t260;
  const double _t270 = _hc0[86]*_t265;
  const double _t271 = -0.1e1 / 0.12e2*_hc0[80]*_t3*_t4*_t69*_t83 + _t244 + _t254 + (0.2e1 / 0.3e1)*_t263 + _t270*_t68;
  const double _t272 = _t1*(_t21*_t243 - _t247) + _t250;
  const double _t273 = _hc0[45]*_t21;
  const double _t274 = _t241*_t273;
  const double _t275 = _t252*_t273;
  const double _t277 = _hc0[15]*_t276;
  const double _t278 = _t277*_t9;
  const double _t280 = _hc0[25]*_t279;
  const double _t282 = _t22*_t245;
  const double _t283 = _t282*_t9;
  const double _t284 = (0.3e1 / 0.8e1)*_t278 - _t280*_t281 + (0.1e1 / 0.2e1)*_t283;
  const double _t285 = _t1*_t284;
  const double _t287 = _t280*_t69;
  const double _t288 = (0.3e1 / 0.4e1)*_t278;
  const double _t289 = -0.1e1 / 0.2e1*_t287 + _t288;
  const double _t290 = _t256*_t286 + _t289;
  const double _t291 = _hc0[31]*_t83;
  const double _t292 = _t104*_t291;
  const double _t293 = (0.3e1 / 0.2e1)*_t278 - 0.3e1 / 0.2e1*_t287 + (0.1e1 / 0.2e1)*_t292;
  const double _t294 = -0.3e1 / 0.4e1*_t287 + _t288 + (0.1e1 / 0.4e1)*_t292;
  const double _t295 = _t291*_t32;
  const double _t296 = _t2*_t277;
  const double _t297 = _t280*_t91;
  const double d3F_dna3 = _t1*(_t102 + _t132 + _t97) - _t133*_t98 - _t134*_t45 + _t137 + 0.3e1*_t36 + 0.3e1*_t41;
  const double d3F_dna2_dnb = _t1*(_t115*_t43 + _t115*_t54 + _t116*_t45 + _t116*_t55 + _t139 + _t145 + _t146 - _t150*_t37 - _t153*_t38 + _t34*_t40 + _t97) + _t137 - _t154*_t47 - _t155*_t49 + _t158 + _t46;
  const double d3F_dna_dnb2 = _t1*(-_hc0[35]*_t106 - _hc0[35]*_t33 + (0.56e2 / 0.9e1)*_t11*_t27*_t54 + _t14*_t164 + (0.4e1 / 0.9e1)*_t15*_t3*_t4*_t55 - _t160 - _t163 + 0.4e1*_t32*_t52*_t7 - _t94 - _t96) + _t158 + _t166 + _t60;
  const double d3F_dnb3 = _t1*(_t101*_t155 - _t160 - _t163 + _t165*_t99 + _t171 + _t97) + _t166 + 0.3e1*_t58 + 0.3e1*_t59;
  const double d3F_dna2_dgaa = _t197;
  const double d3F_dna2_dgab = 0.2e1*_hc0[45]*_t14*_t22*_t9 + _t1*(_t199 + _t214) - _t217;
  const double d3F_dna2_dgbb = _t197;
  const double d3F_dna_dnb_dgaa = _t226;
  const double d3F_dna_dnb_dgab = _t1*(_t228 + _t231 + _t234) - _t217 - _t74 - _t81;
  const double d3F_dna_dnb_dgbb = _t226;
  const double d3F_dnb2_dgaa = _t238;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[45]*_t21*_t22*_t9 + _t1*(_t229 + _t234 + _t240) - _t217;
  const double d3F_dnb2_dgbb = _t238;
  const double d3F_dna_dgaa2 = _t251;
  const double d3F_dna_dgaa_dgab = _t1*(_t14*_t253 - _t258) + _t259;
  const double d3F_dna_dgaa_dgbb = _t251;
  const double d3F_dna_dgab2 = _t1*(_hc0[51]*_t14*_t69*_t87 - _t261 - _t267) + _t268;
  const double d3F_dna_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t14*_t69*_t87 - _t269 - _t271) + _t259;
  const double d3F_dna_dgbb2 = _t251;
  const double d3F_dnb_dgaa2 = _t272;
  const double d3F_dnb_dgaa_dgab = _t1*(_t21*_t253 - _t258) + _t259;
  const double d3F_dnb_dgaa_dgbb = _t272;
  const double d3F_dnb_dgab2 = _t1*(_hc0[51]*_t21*_t69*_t87 - _t267 - _t274) + _t268;
  const double d3F_dnb_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t21*_t69*_t87 - _t271 - _t275) + _t259;
  const double d3F_dnb_dgbb2 = _t272;
  const double d3F_dgaa3 = _t285;
  const double d3F_dgaa2_dgab = _t1*_t290;
  const double d3F_dgaa2_dgbb = _t285;
  const double d3F_dgaa_dgab2 = _t1*_t293;
  const double d3F_dgaa_dgab_dgbb = _t1*_t294;
  const double d3F_dgaa_dgbb2 = _t285;
  const double d3F_dgab3 = _t295 + 0.3e1*_t296 - 0.3e1*_t297;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t295 + (0.3e1 / 0.2e1)*_t296 - 0.3e1 / 0.2e1*_t297;
  const double d3F_dgab_dgbb2 = _t2*_t282 + (0.3e1 / 0.4e1)*_t296 - 0.1e1 / 0.2e1*_t297;
  const double d3F_dgbb3 = _t285;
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
  const double _t298 = 0.24e2*_t104;
  const double _t299 = 0.24e2*_t262*_t7;
  const double _t313 = _t11*_t99;
  const double _t318 = _t101*_t5;
  const double _t319 = _t11*_t93;
  const double _t321 = _t5*_t95;
  const double _t345 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t347 = (0.16e2 / 0.3e1)*_t15;
  const double _t349 = (0.2e1 / 0.3e1)*_t9;
  const double _t352 = 0.12e2*_t104;
  const double _t370 = (0.28e2 / 0.27e2)*_t27;
  const double _t373 = _t11*_t133;
  const double _t374 = _t103*_t7;
  const double _t382 = _t156*_t7;
  const double _t394 = _t32*_t7;
  const double _t395 = _t15*_t47;
  const double _t397 = _t49*_t5;
  const double _t398 = 0.2e1*_t57;
  const double _t400 = 0.18e2*_t105;
  const double _t410 = (0.14e2 / 0.9e1)*_t172;
  const double _t411 = _t22*_t64;
  const double _t412 = _t175*_t411;
  const double _t417 = _t174*_t22;
  const double _t421 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t430 = 0.2e1*_t15;
  const double _t438 = (0.28e2 / 0.9e1)*_t172;
  const double _t439 = (0.2e1 / 0.9e1)*_t5;
  const double _t440 = _t411*_t439;
  const double _t445 = _t22*_t28;
  const double _t456 = _t7*_t92;
  const double _t457 = _t22*_t456;
  const double _t526 = _t22*_t262;
  const double _t527 = (0.4e1 / 0.3e1)*_t526;
  const double _t528 = _t265*_t76;
  const double _t532 = (0.8e1 / 0.3e1)*_t15;
  const double _t533 = _t22*_t532;
  const double _t536 = pow(_t1, -0.6e1);
  const double _t539 = _t69*_t87;
  const double _t543 = (0.2e1 / 0.3e1)*_t526;
  const double _t544 = _t265*_t68;
  const double _t572 = (0.1e1 / 0.2e1)*_t539;
  const double _t574 = _t276*_t9;
  const double _t575 = (0.3e1 / 0.8e1)*_t574;
  const double _t576 = _t279*_t281;
  const double _t582 = (0.3e1 / 0.4e1)*_t574;
  const double _t584 = _t279*_t69;
  const double _t585 = (0.1e1 / 0.2e1)*_t584;
  const double _t592 = (0.3e1 / 0.2e1)*_t574;
  const double _t593 = (0.3e1 / 0.2e1)*_t584;
  const double _t594 = _t104*_t83;
  const double _t595 = (0.1e1 / 0.2e1)*_t594;
  const double _t601 = (0.3e1 / 0.4e1)*_t584;
  const double _t602 = (0.1e1 / 0.4e1)*_t594;
  const double _t606 = 0.3e1*_t584;
  const double _t618 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t300 = _hc0[104]*_t38 + _hc0[68]*_t37;
  const double _t301 = _hc0[103]*_t38 + _hc0[64]*_t37;
  const double _t302 = _hc0[68]*_t14 - _t301;
  const double _t303 = _hc0[103]*_t37 + _hc0[119]*_t38;
  const double _t304 = _hc0[104]*_t14 - _t303;
  const double _t305 = _hc0[100]*_t116 + _hc0[61]*_t115;
  const double _t306 = _hc0[61]*_t35;
  const double _t307 = _hc0[54]*_t37 + _hc0[99]*_t38;
  const double _t308 = _hc0[64]*_t14 - _t307;
  const double _t309 = _hc0[118]*_t38 + _hc0[99]*_t37;
  const double _t310 = _hc0[103]*_t14 - _t309;
  const double _t311 = _hc0[51]*_t115 + _hc0[96]*_t116;
  const double _t312 = _t14*_t302 + _t306 - _t308*_t37 - _t310*_t38 + _t311;
  const double _t314 = _hc0[118]*_t37 + _hc0[124]*_t38;
  const double _t315 = _hc0[119]*_t14 - _t314;
  const double _t316 = _hc0[115]*_t116 + _hc0[96]*_t115;
  const double _t317 = _hc0[100]*_t35 + _t14*_t304 - _t310*_t37 - _t315*_t38 + _t316;
  const double _t320 = _hc0[45]*_t319;
  const double _t322 = _hc0[90]*_t321;
  const double _t323 = -_t320 - _t322;
  const double _t324 = _t92*_t98;
  const double _t325 = _hc0[51]*_t35;
  const double _t326 = _hc0[34]*_t37 + _hc0[89]*_t38;
  const double _t327 = _hc0[114]*_t38 + _hc0[89]*_t37;
  const double _t328 = _hc0[99]*_t14 - _t327;
  const double _t329 = _hc0[31]*_t115 + _hc0[86]*_t116;
  const double _t330 = _hc0[96]*_t35;
  const double _t331 = _hc0[114]*_t37 + _hc0[123]*_t38;
  const double _t332 = _hc0[118]*_t14 - _t331;
  const double _t333 = _hc0[111]*_t116 + _hc0[86]*_t115;
  const double _t334 = _t14*_t310 - _t328*_t37 + _t330 - _t332*_t38 + _t333;
  const double _t335 = _hc0[25]*_t319;
  const double _t336 = _hc0[80]*_t321;
  const double _t337 = -_t335 - _t336;
  const double _t338 = _t11*_t127;
  const double _t339 = _hc0[123]*_t37 + _hc0[125]*_t38;
  const double _t340 = _hc0[111]*_t115 + _hc0[120]*_t116;
  const double _t341 = _hc0[80]*_t319;
  const double _t342 = _hc0[105]*_t321;
  const double _t343 = -_t341 - _t342;
  const double _t344 = _t131*_t5;
  const double _t346 = (0.140e3 / 0.81e2)*_t18*_t92 + (0.3640e4 / 0.81e2)*_t26*_t345;
  const double _t348 = _t27*_t98;
  const double _t350 = _t100*_t15;
  const double _t351 = -0.56e2 / 0.27e2*_t18*_t27 - 0.1120e4 / 0.27e2*_t26*_t92;
  const double _t353 = _hc0[69]*_t21 - _t300;
  const double _t354 = _hc0[68]*_t21 - _t301;
  const double _t355 = _hc0[104]*_t21 - _t303;
  const double _t356 = _t305 - _t354*_t37 - _t355*_t38;
  const double _t357 = _hc0[64]*_t21 - _t307;
  const double _t358 = _hc0[103]*_t21 - _t309;
  const double _t359 = _t311 - _t357*_t37 - _t358*_t38;
  const double _t360 = _hc0[61]*_t34 + _t14*_t354 + _t359;
  const double _t361 = _hc0[119]*_t21 - _t314;
  const double _t362 = _t316 - _t358*_t37 - _t361*_t38;
  const double _t363 = _hc0[100]*_t34 + _t14*_t355 + _t362;
  const double _t364 = _hc0[45]*_t138;
  const double _t365 = _hc0[99]*_t21 - _t327;
  const double _t366 = _t329 - _t365*_t38 - _t37*(_hc0[54]*_t21 - _t326);
  const double _t367 = _hc0[118]*_t21 - _t331;
  const double _t368 = _t333 - _t365*_t37 - _t367*_t38;
  const double _t369 = _hc0[96]*_t34 + _t14*_t358 + _t368;
  const double _t371 = _t340 - _t367*_t37 - _t38*(_hc0[124]*_t21 - _t339);
  const double _t372 = _t150*_t313 + _t153*_t318 + _t346;
  const double _t375 = _hc0[35]*_t299;
  const double _t376 = _hc0[100]*_t57 + _t21*_t355 + _t362;
  const double _t377 = _t376*_t38;
  const double _t378 = _hc0[61]*_t57;
  const double _t379 = _t21*_t354 + _t359 + _t378;
  const double _t380 = _t37*_t379;
  const double _t381 = _hc0[65]*_t57 + _t21*_t353 + _t356;
  const double _t383 = _t165*_t92;
  const double _t384 = _hc0[96]*_t57;
  const double _t385 = _t21*_t358 + _t368 + _t384;
  const double _t386 = _t38*_t385;
  const double _t387 = _hc0[51]*_t57;
  const double _t388 = _t37*(_t21*_t357 + _t366 + _t387);
  const double _t389 = _t38*(_hc0[115]*_t57 + _t21*_t361 + _t371);
  const double _t390 = _t37*_t385;
  const double _t391 = _t14*_t164;
  const double _t392 = _hc0[35]*_t352;
  const double _t393 = 0.8e1*_t52;
  const double _t396 = _t165*_t27;
  const double _t399 = _hc0[55]*_t167 + _t140*_t398 + _t141*_t313 + _t142*_t318 + _t21*_t381 + _t323 - _t377 - _t380;
  const double _t401 = _t11*_t162;
  const double _t402 = _t159*_t5;
  const double _t403 = _t135*_t401 + _t136*_t402 - _t155*_t174 + _t346 - _t37*(_hc0[45]*_t167 + _t141*_t398 + _t147*_t313 + _t148*_t318 + _t21*_t379 + _t337 - _t386 - _t388) - _t38*(_hc0[90]*_t167 + _t142*_t398 + _t148*_t313 + _t151*_t318 + _t21*_t376 + _t343 - _t389 - _t390) - 0.280e3 / 0.9e1*_t383;
  const double _t404 = (0.16e2 / 0.9e1)*_t15*_t155 - _t347*_t401 - _t349*_t402 + _t351 + (0.224e3 / 0.9e1)*_t396;
  const double _t405 = _hc0[103]*_t183 + _hc0[61]*_t188 + _hc0[64]*_t179;
  const double _t406 = _hc0[51]*_t188 + _hc0[54]*_t179 + _hc0[99]*_t183;
  const double _t407 = (0.1e1 / 0.2e1)*_hc0[64]*_t14*_t22*_t9 - _t406;
  const double _t408 = _hc0[118]*_t183 + _hc0[96]*_t188 + _hc0[99]*_t179;
  const double _t409 = (0.1e1 / 0.2e1)*_hc0[103]*_t14*_t22*_t9 - _t408;
  const double _t413 = _hc0[51]*_t410 + _hc0[96]*_t412 + _t174*_t181;
  const double _t414 = _hc0[31]*_t188 + _hc0[34]*_t179 + _hc0[89]*_t183;
  const double _t415 = _hc0[114]*_t183 + _hc0[86]*_t188 + _hc0[89]*_t179;
  const double _t416 = (0.1e1 / 0.2e1)*_hc0[99]*_t14*_t22*_t9 - _t415;
  const double _t418 = _hc0[25]*_t417 + _hc0[31]*_t410 + _hc0[86]*_t412;
  const double _t419 = _hc0[111]*_t188 + _hc0[114]*_t179 + _hc0[123]*_t183;
  const double _t420 = _hc0[111]*_t412 + _hc0[80]*_t417 + _hc0[86]*_t410;
  const double _t422 = _hc0[25]*_t421;
  const double _t423 = (0.140e3 / 0.27e2)*_t422;
  const double _t424 = (0.140e3 / 0.27e2)*_t23*_t92;
  const double _t425 = _t176*_t5;
  const double _t426 = _t172*_t425;
  const double _t427 = (0.7e1 / 0.27e2)*_t426;
  const double _t428 = _t423 + _t424 + _t427;
  const double _t429 = _t22*_t43;
  const double _t431 = (0.14e2 / 0.3e1)*_t173 + (0.1e1 / 0.3e1)*_t198 + (0.14e2 / 0.3e1)*_t23*_t27;
  const double _t432 = _t1*((0.1e1 / 0.2e1)*_hc0[45]*_t107*_t22*_t9 + (0.56e2 / 0.9e1)*_t11*_t190*_t27 - _t127*_t188 + _t14*(-_t112*_t188 + _t14*((0.1e1 / 0.2e1)*_hc0[68]*_t14*_t22*_t9 - _t405) + _t286*_t306 - _t37*_t407 - _t38*_t409 + _t413) + (0.4e1 / 0.9e1)*_t15*_t195*_t3*_t4 + 0.2e1*_t185*_t35 + (0.28e2 / 0.9e1)*_t22*_t27*_t43 - _t37*(-_t123*_t188 + _t14*_t407 + _t286*_t325 - _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t14*_t22*_t9 - _t414) - _t38*_t416 + _t418) - _t38*(-_t125*_t188 + _t14*_t409 + _t286*_t330 - _t37*_t416 - _t38*((0.1e1 / 0.2e1)*_hc0[118]*_t14*_t22*_t9 - _t419) + _t420) - _t428) - _t134*_t195 + 0.3e1*_t186 - _t190*_t373 + (0.3e1 / 0.2e1)*_t192 - _t429*_t430 + _t431;
  const double _t433 = _hc0[103]*_t203 + _hc0[61]*_t208 + _hc0[64]*_t200;
  const double _t434 = _hc0[51]*_t208 + _hc0[54]*_t200 + _hc0[99]*_t203;
  const double _t435 = _hc0[64]*_t14*_t22*_t9 - _t434;
  const double _t436 = _hc0[118]*_t203 + _hc0[96]*_t208 + _hc0[99]*_t200;
  const double _t437 = _hc0[103]*_t14*_t22*_t9 - _t436;
  const double _t441 = _hc0[51]*_t438 + _hc0[96]*_t440 + _t181*_t28;
  const double _t442 = _hc0[31]*_t208 + _hc0[34]*_t200 + _hc0[89]*_t203;
  const double _t443 = _hc0[114]*_t203 + _hc0[86]*_t208 + _hc0[89]*_t200;
  const double _t444 = _hc0[99]*_t14*_t22*_t9 - _t443;
  const double _t446 = _hc0[25]*_t445 + _hc0[31]*_t438 + _hc0[86]*_t440;
  const double _t447 = _hc0[111]*_t208 + _hc0[114]*_t200 + _hc0[123]*_t203;
  const double _t448 = _hc0[111]*_t440 + _hc0[80]*_t445 + _hc0[86]*_t438;
  const double _t449 = (0.280e3 / 0.27e2)*_t422;
  const double _t450 = _t23*_t93;
  const double _t451 = (0.14e2 / 0.27e2)*_t426;
  const double _t452 = _t449 + _t450 + _t451;
  const double _t453 = _t135*_t23 + (0.28e2 / 0.3e1)*_t173 + _t179*_t425;
  const double _t454 = 0.2e1*_t219;
  const double _t455 = (0.1e1 / 0.2e1)*_hc0[103]*_t21*_t22*_t9 - _t408;
  const double _t458 = _hc0[96]*_t457;
  const double _t459 = (0.1e1 / 0.2e1)*_hc0[99]*_t21*_t22*_t9 - _t415;
  const double _t460 = -_t148*_t188 - _t37*_t459 - _t38*((0.1e1 / 0.2e1)*_hc0[118]*_t21*_t22*_t9 - _t419) + _t420;
  const double _t461 = (0.1e1 / 0.2e1)*_hc0[64]*_t21*_t22*_t9 - _t406;
  const double _t462 = _hc0[51]*_t457;
  const double _t463 = -_t147*_t188 - _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t21*_t22*_t9 - _t414) - _t38*_t459 + _t418;
  const double _t464 = (0.1e1 / 0.2e1)*_hc0[68]*_t21*_t22*_t9 - _t405;
  const double _t465 = _hc0[61]*_t457;
  const double _t466 = -_t141*_t188 - _t37*_t461 - _t38*_t455 + _t413;
  const double _t467 = _t1*(_t115*_t190 + _t115*_t222 + _t116*_t195 + _t116*_t224 + _t14*(_t14*_t464 + _t465 + _t466) - _t150*_t188 + _t185*_t34 + _t218*_t35 + _t286*_t364 - _t37*(_t14*_t461 + _t462 + _t463) - _t38*(_t14*_t455 + _t458 + _t460) + _t417*_t43 + _t417*_t54 - _t423 - _t424 - _t427) + _t196 - _t222*_t395 - _t224*_t397 + _t231 + _t431 + _t454;
  const double _t468 = _hc0[103]*_t21*_t22*_t9 - _t436;
  const double _t469 = _hc0[99]*_t21*_t22*_t9 - _t443;
  const double _t470 = -_t148*_t208 - _t37*_t469 - _t38*(_hc0[118]*_t21*_t22*_t9 - _t447) + _t448;
  const double _t471 = _hc0[64]*_t21*_t22*_t9 - _t434;
  const double _t472 = -_t147*_t208 - _t37*(_hc0[54]*_t21*_t22*_t9 - _t442) - _t38*_t469 + _t446;
  const double _t473 = _hc0[68]*_t21*_t22*_t9 - _t433;
  const double _t474 = -_t141*_t208 - _t37*_t471 - _t38*_t468 + _t441;
  const double _t475 = 0.4e1*_t221 + 0.2e1*_t228;
  const double _t476 = _t21*_t464 + _t286*_t378 + _t466;
  const double _t477 = _t181*_t345*_t7;
  const double _t478 = -0.56e2 / 0.9e1*_t11*_t222*_t27 - 0.4e1 / 0.9e1*_t15*_t224*_t3*_t4 + _t162*_t188 - 0.28e2 / 0.9e1*_t22*_t27*_t54 + _t37*(_t21*_t461 + _t286*_t387 + _t463) + _t38*(_t21*_t455 + _t286*_t384 + _t460) + _t428;
  const double _t479 = -_t134*_t224 - _t222*_t373 - 0.2e1*_t223 + _t431;
  const double _t480 = _t1*(_t14*_t476 + 0.4e1*_t218*_t32*_t7 - _t220 - 0.3e1*_t477 - _t478) + _t230 + _t237 + _t454 + _t479;
  const double _t481 = _t191*_t378 + _t21*_t473 + _t474;
  const double _t482 = -0.56e2 / 0.9e1*_t11*_t232*_t27 - 0.4e1 / 0.9e1*_t15*_t233*_t3*_t4 + _t162*_t208 - 0.56e2 / 0.9e1*_t22*_t27*_t54 + _t37*(_t191*_t387 + _t21*_t471 + _t472) + _t38*(_t191*_t384 + _t21*_t468 + _t470) + _t452;
  const double _t483 = -_t133*_t22*_t54 - _t134*_t233 - _t232*_t373 + _t453;
  const double _t484 = _t1*((0.1e1 / 0.2e1)*_hc0[45]*_t167*_t22*_t9 + _t21*_t476 + 0.2e1*_t218*_t57 - _t478) + 0.3e1*_t235 + (0.3e1 / 0.2e1)*_t236 + _t479;
  const double _t485 = -_hc0[61]*_t242 + (0.1e1 / 0.4e1)*_hc0[64]*_t69*_t87;
  const double _t486 = _t180*_t87;
  const double _t487 = -_hc0[51]*_t242 + (0.1e1 / 0.4e1)*_hc0[54]*_t69*_t87;
  const double _t488 = -_hc0[96]*_t242 + (0.1e1 / 0.4e1)*_hc0[99]*_t69*_t87;
  const double _t489 = -0.1e1 / 0.3e1*_hc0[45]*_t15*_t83 + _t37*_t487 + _t38*_t488 + _t486;
  const double _t490 = _t187*_t87;
  const double _t491 = _t291*_t9;
  const double _t492 = (0.1e1 / 0.4e1)*_hc0[34]*_t69*_t87 - 0.1e1 / 0.4e1*_t491;
  const double _t493 = -_hc0[86]*_t242 + (0.1e1 / 0.4e1)*_hc0[89]*_t69*_t87;
  const double _t494 = -0.1e1 / 0.3e1*_hc0[25]*_t15*_t83 + _t37*_t492 + _t38*_t493 + _t490;
  const double _t495 = _t190*_t208;
  const double _t496 = -_t495;
  const double _t497 = _t193*_t87;
  const double _t498 = -0.1e1 / 0.3e1*_hc0[80]*_t15*_t83 + _t37*_t493 + _t38*(-_hc0[111]*_t242 + (0.1e1 / 0.4e1)*_hc0[114]*_t69*_t87) + _t497;
  const double _t499 = _t115*_t245 + _t116*_t246 + _t248*_t410 - 0.7e1 / 0.9e1*_t27*_t84;
  const double _t500 = _t14*_t243;
  const double _t501 = -_t255;
  const double _t502 = _t136*_t84 - _t245*_t395 - _t246*_t397 + _t501;
  const double _t503 = _t1*(_t14*(_t14*_t485 - _t489) + (0.1e1 / 0.3e1)*_t15*_t43*_t83 + _t243*_t35 - _t37*(_t14*_t487 - _t494) - _t38*(_t14*_t488 - _t498) + _t496 + _t499) + 0.2e1*_t500 + _t502;
  const double _t504 = -_hc0[61]*_t252 + (0.1e1 / 0.2e1)*_hc0[64]*_t69*_t87;
  const double _t505 = -0.2e1 / 0.3e1*_hc0[45]*_t15*_t83;
  const double _t506 = _t201*_t87;
  const double _t507 = -_hc0[51]*_t252 + (0.1e1 / 0.2e1)*_hc0[54]*_t69*_t87;
  const double _t508 = -_hc0[96]*_t252 + (0.1e1 / 0.2e1)*_hc0[99]*_t69*_t87;
  const double _t509 = _t37*_t507 + _t38*_t508 + _t505 + _t506;
  const double _t510 = -0.2e1 / 0.3e1*_hc0[25]*_t15*_t83;
  const double _t511 = _t207*_t87;
  const double _t512 = (0.1e1 / 0.2e1)*_hc0[34]*_t69*_t87 - 0.1e1 / 0.2e1*_t491;
  const double _t513 = -_hc0[86]*_t252 + (0.1e1 / 0.2e1)*_hc0[89]*_t69*_t87;
  const double _t514 = _t37*_t512 + _t38*_t513 + _t510 + _t511;
  const double _t515 = _t188*_t210;
  const double _t516 = -0.2e1 / 0.3e1*_hc0[80]*_t15*_t83;
  const double _t517 = _t211*_t87;
  const double _t518 = _t37*_t513 + _t38*(-_hc0[111]*_t252 + (0.1e1 / 0.2e1)*_hc0[114]*_t69*_t87) + _t516 + _t517;
  const double _t519 = _t174*_t84;
  const double _t520 = _t115*_t256 + _t116*_t257 + _t248*_t438 - _t519;
  const double _t521 = _t14*_t253;
  const double _t522 = -_t215*_t87;
  const double _t523 = _t202*_t84;
  const double _t524 = -_t256*_t395 - _t257*_t397 + _t522 + _t523;
  const double _t525 = _hc0[61]*_t14;
  const double _t529 = -0.4e1 / 0.3e1*_hc0[45]*_t15*_t83 + _hc0[54]*_t527 - 0.1e1 / 0.6e1*_hc0[96]*_t3*_t4*_t69*_t83 + _hc0[99]*_t528 + _t506;
  const double _t530 = _hc0[51]*_t14;
  const double _t531 = -0.4e1 / 0.3e1*_hc0[25]*_t15*_t83 + _hc0[34]*_t527 - 0.1e1 / 0.6e1*_hc0[86]*_t3*_t4*_t69*_t83 + _hc0[89]*_t528 + _t511;
  const double _t534 = _hc0[96]*_t14;
  const double _t535 = -0.1e1 / 0.6e1*_hc0[111]*_t3*_t4*_t69*_t83 + _hc0[114]*_t528 - 0.4e1 / 0.3e1*_hc0[80]*_t15*_t83 + _hc0[89]*_t527 + _t517;
  const double _t537 = _hc0[80]*_t64*_t83;
  const double _t538 = -0.28e2 / 0.9e1*_hc0[25]*_t172*_t87 - 0.28e2 / 0.9e1*_hc0[31]*_t22*_t536 - 0.2e1 / 0.9e1*_hc0[86]*_t262*_t3*_t4*_t87 + _t28*_t84 + _t439*_t537;
  const double _t540 = _t530*_t539;
  const double _t541 = _t70*_t83;
  const double _t542 = -_t216*_t270 + _t216*_t541 - 0.8e1 / 0.3e1*_t263 + _t522 + _t532*_t84;
  const double _t545 = _hc0[54]*_t543 - 0.1e1 / 0.12e2*_hc0[96]*_t3*_t4*_t69*_t83 + _hc0[99]*_t544 + _t486 + _t505;
  const double _t546 = _hc0[34]*_t543 - 0.1e1 / 0.12e2*_hc0[86]*_t3*_t4*_t69*_t83 + _hc0[89]*_t544 + _t490 + _t510;
  const double _t547 = -0.1e1 / 0.12e2*_hc0[111]*_t3*_t4*_t69*_t83 + _hc0[114]*_t544 + _hc0[89]*_t543 + _t497 + _t516;
  const double _t548 = -0.14e2 / 0.9e1*_hc0[25]*_t172*_t87 - 0.14e2 / 0.9e1*_hc0[31]*_t22*_t536 - 0.1e1 / 0.9e1*_hc0[86]*_t262*_t3*_t4*_t87 + _t175*_t537 + _t519;
  const double _t549 = -_t261 + _t540;
  const double _t550 = -_t264 - _t266 + _t501 + _t523 + _t541*_t76;
  const double _t551 = _t21*_t485 - _t489;
  const double _t552 = _t208*_t222;
  const double _t553 = -_t552;
  const double _t554 = _t154*_t83;
  const double _t555 = -_t37*(_t21*_t487 - _t494) - _t38*(_t21*_t488 - _t498) + _t499 + _t553 + (0.1e1 / 0.3e1)*_t554;
  const double _t556 = _t21*_t243;
  const double _t557 = _t1*(_t14*_t551 + _t243*_t34 + _t555) + _t500 + _t502 + _t556;
  const double _t558 = _t21*_t504 - _t509;
  const double _t559 = _t188*_t232;
  const double _t560 = -_t37*(_t21*_t507 - _t514) - _t38*(_t21*_t508 - _t518) + _t520 + _t553 + (0.2e1 / 0.3e1)*_t554 - _t559;
  const double _t561 = _t21*_t253;
  const double _t562 = _hc0[61]*_t21;
  const double _t563 = _hc0[64]*_t21*_t69*_t87 - _t241*_t562 - _t529;
  const double _t564 = _hc0[45]*_t456*_t83;
  const double _t565 = _hc0[51]*_t21;
  const double _t566 = _hc0[96]*_t21;
  const double _t567 = -0.4e1 / 0.3e1*_t15*_t54*_t83 + _t232*_t533 + _t37*(_hc0[54]*_t21*_t69*_t87 - _t241*_t565 - _t531) + _t38*(_hc0[99]*_t21*_t69*_t87 - _t241*_t566 - _t535) + _t538;
  const double _t568 = _t539*_t565;
  const double _t569 = -_t274 + _t568;
  const double _t570 = (0.1e1 / 0.2e1)*_hc0[64]*_t21*_t69*_t87 - _t252*_t562 - _t545;
  const double _t571 = -0.2e1 / 0.3e1*_t15*_t54*_t83 + _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t21*_t69*_t87 - _t252*_t565 - _t546) + _t38*((0.1e1 / 0.2e1)*_hc0[99]*_t21*_t69*_t87 - _t252*_t566 - _t547) + _t548 + _t552 + _t559;
  const double _t573 = _t1*(_t21*_t551 + _t243*_t57 + _t555) + _t502 + 0.2e1*_t556;
  const double _t577 = _hc0[45]*_t575 - _hc0[51]*_t576 + _t286*_t487;
  const double _t578 = _t16*_t276;
  const double _t579 = _hc0[25]*_t575 - _hc0[31]*_t576 + _t286*_t492;
  const double _t580 = -0.1e1 / 0.2e1*_hc0[25]*_t279*_t64 + _t282*_t430 + _t37*_t579 + _t38*(_hc0[80]*_t575 - _hc0[86]*_t576 + _t286*_t493) + (0.1e1 / 0.2e1)*_t578;
  const double _t581 = _t1*(_t14*_t577 - _t580) + _t284;
  const double _t583 = _hc0[45]*_t582;
  const double _t586 = -_hc0[51]*_t585 + _t286*_t507 + _t583;
  const double _t587 = _hc0[25]*_t582;
  const double _t588 = -_hc0[31]*_t585 + _t286*_t512 + _t587;
  const double _t589 = _hc0[80]*_t582;
  const double _t590 = _t202*_t282 + _t578;
  const double _t591 = -_hc0[25]*_t279*_t64 + _t208*_t256 + _t37*_t588 + _t38*(-_hc0[86]*_t585 + _t286*_t513 + _t589) + _t590;
  const double _t596 = _hc0[45]*_t592 - _hc0[51]*_t593 + _hc0[54]*_t595;
  const double _t597 = 0.2e1*_t578;
  const double _t598 = _t262*_t291;
  const double _t599 = _hc0[25]*_t592 - _hc0[31]*_t593 + _hc0[34]*_t595;
  const double _t600 = -0.8e1 / 0.3e1*_hc0[25]*_t279*_t64 + _t256*_t533 + _t37*_t599 + _t38*(_hc0[80]*_t592 - _hc0[86]*_t593 + _hc0[89]*_t595) + _t597 + (0.2e1 / 0.3e1)*_t598;
  const double _t603 = -_hc0[51]*_t601 + _hc0[54]*_t602 + _t583;
  const double _t604 = -_hc0[31]*_t601 + _hc0[34]*_t602 + _t587;
  const double _t605 = -0.4e1 / 0.3e1*_hc0[25]*_t279*_t64 + _t188*_t256 + _t37*_t604 + _t38*(-_hc0[86]*_t601 + _hc0[89]*_t602 + _t589) + _t590 + (0.1e1 / 0.3e1)*_t598;
  const double _t607 = _hc0[34]*_t87/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t608 = _t276*_t70;
  const double _t609 = _hc0[89]*_t345*_t83;
  const double _t610 = -0.4e1*_hc0[25]*_t279*_t64 - 0.1e1 / 0.2e1*_hc0[86]*_t104*_t279*_t3*_t4 + 0.4e1*_t578 + _t6*_t608 + (0.4e1 / 0.3e1)*_t607 + _t609*_t76;
  const double _t611 = 0.3e1*_t278 - 0.3e1*_t287 + _t292;
  const double _t612 = -0.2e1*_hc0[25]*_t279*_t64 + _hc0[80]*_t276*_t281*_t5 - 0.1e1 / 0.4e1*_hc0[86]*_t104*_t279*_t3*_t4 + _t597 + (0.2e1 / 0.3e1)*_t607 + _t609*_t68;
  const double _t613 = -0.2e1 / 0.3e1*_hc0[25]*_t279*_t64 - 0.1e1 / 0.12e2*_hc0[86]*_t104*_t279*_t3*_t4 + _t200*_t492 + _t203*_t493 + (0.1e1 / 0.8e1)*_t5*_t608 + _t590;
  const double _t614 = _t283 + _t289;
  const double _t615 = _t1*(_t21*_t577 - _t580) + _t284;
  const double _t616 = _hc0[15]/pow(_t10, 0.7e1 / 0.2e1);
  const double _t617 = _t616*_t9;
  const double _t619 = _t1*((0.9e1 / 0.16e2)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t579*_t9 - 0.3e1 / 0.4e1*_t241*_t245 - 0.15e2 / 0.16e2*_t617);
  const double _t620 = _t241*_t256;
  const double _t621 = _t245*_t252 + (0.15e2 / 0.8e1)*_t617;
  const double _t622 = (0.15e2 / 0.4e1)*_t617;
  const double _t623 = _hc0[31]*_t276;
  const double _t624 = _t104*_t623;
  const double _t625 = _t2*_t616;
  const double _t626 = _t32*_t623;
  const double _t627 = _t2*_t245*_t83;
  const double d4F_dna4 = _t1*(_hc0[35]*(-_t298 + _t299) - _t100*_t174 + 0.3e1*_t107*_t40 + 0.3e1*_t118*_t35 + _t135*_t338 + _t136*_t344 + _t14*(_hc0[55]*_t107 + _t110*_t120 + _t112*_t313 + _t114*_t318 + _t14*(_hc0[65]*_t35 + _t14*(_hc0[69]*_t14 - _t300) - _t302*_t37 - _t304*_t38 + _t305) - _t312*_t37 - _t317*_t38 + _t323) - 0.280e3 / 0.9e1*_t324 + _t346 - _t37*(_hc0[45]*_t107 + _t112*_t120 + _t123*_t313 + _t125*_t318 + _t14*_t312 - _t334*_t38 + _t337 - _t37*(_t14*_t308 + _t325 - _t328*_t38 + _t329 - _t37*(_hc0[54]*_t14 - _t326))) - _t38*(_hc0[90]*_t107 + _t114*_t120 + _t125*_t313 + _t129*_t318 + _t14*_t317 - _t334*_t37 + _t343 - _t38*(_hc0[115]*_t35 + _t14*_t315 - _t332*_t37 + _t340 - _t38*(_hc0[124]*_t14 - _t339)))) + 0.4e1*_t108 + 0.4e1*_t119 - _t338*_t347 - _t344*_t349 + (0.224e3 / 0.9e1)*_t348 + 0.8e1*_t35*_t40 + (0.16e2 / 0.9e1)*_t350 + _t351;
  const double d4F_dna3_dnb = _t1*(_hc0[35]*(_t299 - _t352) - _t100*_t370 + _t107*_t52 + _t115*_t127 + _t116*_t131 + _t118*_t34 + _t120*_t144 + 0.2e1*_t138*_t40 + _t14*(_hc0[55]*_t138 + _t110*_t34 + _t112*_t115 + _t114*_t116 + _t115*_t141 + _t116*_t142 + _t14*(_hc0[65]*_t34 + _t14*_t353 + _t356) + _t140*_t35 + _t323 - _t360*_t37 - _t363*_t38) - _t155*_t95 - _t165*_t93 - 0.560e3 / 0.27e2*_t324 - _t37*(_t112*_t34 + _t115*_t123 + _t115*_t147 + _t116*_t125 + _t116*_t148 + _t14*_t360 + _t141*_t35 + _t337 + _t364 - _t369*_t38 - _t37*(_hc0[51]*_t34 + _t14*_t357 + _t366)) + _t372 - _t38*(_hc0[90]*_t138 + _t114*_t34 + _t115*_t125 + _t115*_t148 + _t116*_t129 + _t116*_t151 + _t14*_t363 + _t142*_t35 + _t343 - _t369*_t37 - _t38*(_hc0[115]*_t34 + _t14*_t361 + _t371))) + _t132 - _t134*_t153 + _t135*_t165 + _t136*_t155 + 0.3e1*_t139 + 0.3e1*_t145 + 0.3e1*_t146 - _t150*_t373 + (0.140e3 / 0.9e1)*_t348 + (0.10e2 / 0.9e1)*_t350 + _t351 + _t374*_t40;
  const double d4F_dna2_dnb2 = _t1*(-_t100*_t95 - _t106*_t40 + _t115*_t162 + _t116*_t159 + _t138*_t170 + _t14*(-_hc0[55]*_t106 - _hc0[55]*_t33 + (0.56e2 / 0.9e1)*_t11*_t141*_t27 + _t14*_t381 + 0.4e1*_t140*_t32*_t7 + (0.4e1 / 0.9e1)*_t142*_t15*_t3*_t4 - _t320 - _t322 - _t377 - _t380) + _t144*_t382 - _t155*_t370 + _t164*_t35 - _t33*_t40 - _t37*(-_hc0[45]*_t106 - _hc0[45]*_t33 + (0.56e2 / 0.9e1)*_t11*_t147*_t27 + _t14*_t379 + 0.4e1*_t141*_t32*_t7 + (0.4e1 / 0.9e1)*_t148*_t15*_t3*_t4 - _t335 - _t336 - _t386 - _t388) + _t372 + _t375 - _t38*(-_hc0[90]*_t106 - _hc0[90]*_t33 + (0.56e2 / 0.9e1)*_t11*_t148*_t27 + _t14*_t376 + 0.4e1*_t142*_t32*_t7 + (0.4e1 / 0.9e1)*_t15*_t151*_t3*_t4 - _t341 - _t342 - _t389 - _t390) - 0.560e3 / 0.27e2*_t383 - _t93*_t98) + _t102 + 0.2e1*_t139 + 0.2e1*_t145 + 0.2e1*_t146 - _t150*_t395 - _t153*_t397 + _t155*_t202 - _t157 - _t159*_t397 - _t162*_t395 + _t351 + _t382*_t40 + 0.2e1*_t391 - _t392*_t7 + _t393*_t394 + (0.56e2 / 0.3e1)*_t396;
  const double d4F_dna_dnb3 = -_hc0[35]*_t103 - _hc0[35]*_t400 + _t1*(-_t103*_t52 + _t14*_t399 + _t164*_t374 + _t375 + _t392 - _t400*_t52 + _t403) + _t171 + 0.3e1*_t391 + 0.12e2*_t394*_t52 + _t404;
  const double d4F_dnb4 = _t1*(_hc0[35]*(_t298 + _t299) + 0.3e1*_t164*_t57 + 0.3e1*_t167*_t52 + _t21*_t399 + _t403) + 0.4e1*_t168 + 0.4e1*_t169 + _t393*_t57 + _t404;
  const double d4F_dna3_dgaa = _t432;
  const double d4F_dna3_dgab = _t1*(_hc0[45]*_t107*_t22*_t9 + (0.56e2 / 0.9e1)*_t11*_t210*_t27 - _t127*_t208 + _t14*(-_t112*_t208 + _t14*(_hc0[68]*_t14*_t22*_t9 - _t433) + _t191*_t306 - _t37*_t435 - _t38*_t437 + _t441) + (0.4e1 / 0.9e1)*_t15*_t213*_t3*_t4 + 0.2e1*_t205*_t35 + (0.56e2 / 0.9e1)*_t22*_t27*_t43 - _t37*(-_t123*_t208 + _t14*_t435 + _t191*_t325 - _t37*(_hc0[54]*_t14*_t22*_t9 - _t442) - _t38*_t444 + _t446) - _t38*(-_t125*_t208 + _t14*_t437 + _t191*_t330 - _t37*_t444 - _t38*(_hc0[118]*_t14*_t22*_t9 - _t447) + _t448) - _t452) - _t133*_t429 - _t134*_t213 + 0.3e1*_t192 + 0.3e1*_t206 - _t210*_t373 + _t453;
  const double d4F_dna3_dgbb = _t432;
  const double d4F_dna2_dnb_dgaa = _t467;
  const double d4F_dna2_dnb_dgab = _t1*(_t115*_t210 + _t115*_t232 + _t116*_t213 + _t116*_t233 + _t14*(_t14*_t473 + 0.2e1*_t465 + _t474) - _t150*_t208 + _t191*_t364 + _t205*_t34 + _t227*_t35 + _t28*_t429 - _t37*(_t14*_t471 + 0.2e1*_t462 + _t472) - _t38*(_t14*_t468 + 0.2e1*_t458 + _t470) + _t445*_t54 - _t449 - _t450 - _t451) + _t214 - 0.8e1 / 0.3e1*_t223 - _t232*_t395 - _t233*_t397 + _t453 + _t475;
  const double d4F_dna2_dnb_dgbb = _t467;
  const double d4F_dna_dnb2_dgaa = _t480;
  const double d4F_dna_dnb2_dgab = _t1*(_t14*_t481 - 0.2e1*_t220 + 0.4e1*_t227*_t32*_t7 - 0.6e1*_t477 - _t482) + _t240 + _t475 + _t483;
  const double d4F_dna_dnb2_dgbb = _t480;
  const double d4F_dnb3_dgaa = _t484;
  const double d4F_dnb3_dgab = _t1*(_hc0[45]*_t167*_t22*_t9 + _t21*_t481 + 0.2e1*_t227*_t57 - _t482) + 0.3e1*_t236 + 0.3e1*_t239 + _t483;
  const double d4F_dnb3_dgbb = _t484;
  const double d4F_dna2_dgaa2 = _t503;
  const double d4F_dna2_dgaa_dgab = _t1*(_t136*_t43*_t83 + _t14*(_t14*_t504 - _t509) + _t253*_t35 - _t37*(_t14*_t507 - _t514) - _t38*(_t14*_t508 - _t518) + _t496 - _t515 + _t520) + 0.2e1*_t521 + _t524;
  const double d4F_dna2_dgaa_dgbb = _t503;
  const double d4F_dna2_dgab2 = _t1*(_hc0[51]*_t35*_t69*_t87 - _t121*_t241 + _t14*(_hc0[64]*_t14*_t69*_t87 - _t241*_t525 - _t529) + (0.4e1 / 0.3e1)*_t15*_t43*_t83 - _t210*_t533 - _t37*(_hc0[54]*_t14*_t69*_t87 - _t241*_t530 - _t531) - _t38*(_hc0[99]*_t14*_t69*_t87 - _t241*_t534 - _t535) - _t538) - 0.2e1*_t261 + 0.2e1*_t540 + _t542;
  const double d4F_dna2_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t35*_t69*_t87 - _t121*_t252 + _t14*((0.1e1 / 0.2e1)*_hc0[64]*_t14*_t69*_t87 - _t252*_t525 - _t545) + (0.2e1 / 0.3e1)*_t15*_t43*_t83 - _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t14*_t69*_t87 - _t252*_t530 - _t546) - _t38*((0.1e1 / 0.2e1)*_hc0[99]*_t14*_t69*_t87 - _t252*_t534 - _t547) - _t495 - _t515 - _t548) + _t549 + _t550;
  const double d4F_dna2_dgbb2 = _t503;
  const double d4F_dna_dnb_dgaa2 = _t557;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t14*_t558 + _t253*_t34 + _t560) + _t521 + _t524 + _t561;
  const double d4F_dna_dnb_dgaa_dgbb = _t557;
  const double d4F_dna_dnb_dgab2 = _t1*(0.2e1*_hc0[51]*_t421*_t7*_t87 + _t14*_t563 - 0.2e1*_t564 - _t567) + _t542 + _t549 + _t569;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_hc0[51]*_t421*_t7*_t87 + _t14*_t570 - _t564 - _t571) - _t269 - _t275 + _t530*_t572 + _t550 + _t565*_t572;
  const double d4F_dna_dnb_dgbb2 = _t557;
  const double d4F_dnb2_dgaa2 = _t573;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t21*_t558 + _t253*_t57 + _t560) + _t524 + 0.2e1*_t561;
  const double d4F_dnb2_dgaa_dgbb = _t573;
  const double d4F_dnb2_dgab2 = _t1*(_hc0[51]*_t57*_t69*_t87 - _t161*_t241 + _t21*_t563 - _t567) - 0.2e1*_t274 + _t542 + 0.2e1*_t568;
  const double d4F_dnb2_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t57*_t69*_t87 - _t161*_t252 + _t21*_t570 - _t571) + _t550 + _t569;
  const double d4F_dnb2_dgbb2 = _t573;
  const double d4F_dna_dgaa3 = _t581;
  const double d4F_dna_dgaa2_dgab = _t1*(_t14*_t586 - _t591) + _t290;
  const double d4F_dna_dgaa2_dgbb = _t581;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t14*_t596 - _t600) + _t293;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t14*_t603 - _t605) + _t294;
  const double d4F_dna_dgaa_dgbb2 = _t581;
  const double d4F_dna_dgab3 = _t1*(0.3e1*_hc0[45]*_t14*_t276*_t9 + _hc0[54]*_t104*_t14*_t83 - _t530*_t606 - _t610) + _t611;
  const double d4F_dna_dgab2_dgbb = _t1*((0.3e1 / 0.2e1)*_hc0[45]*_t14*_t276*_t9 + (0.1e1 / 0.2e1)*_hc0[54]*_t104*_t14*_t83 - _t530*_t593 - _t612) + _t293;
  const double d4F_dna_dgab_dgbb2 = _t1*((0.3e1 / 0.4e1)*_hc0[45]*_t14*_t276*_t9 + _t14*_t22*_t487*_t9 - _t530*_t585 - _t613) + _t614;
  const double d4F_dna_dgbb3 = _t581;
  const double d4F_dnb_dgaa3 = _t615;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t21*_t586 - _t591) + _t290;
  const double d4F_dnb_dgaa2_dgbb = _t615;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t21*_t596 - _t600) + _t293;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t21*_t603 - _t605) + _t294;
  const double d4F_dnb_dgaa_dgbb2 = _t615;
  const double d4F_dnb_dgab3 = _t1*(0.3e1*_hc0[45]*_t21*_t276*_t9 + _hc0[54]*_t104*_t21*_t83 - _t565*_t606 - _t610) + _t611;
  const double d4F_dnb_dgab2_dgbb = _t1*((0.3e1 / 0.2e1)*_hc0[45]*_t21*_t276*_t9 + (0.1e1 / 0.2e1)*_hc0[54]*_t104*_t21*_t83 - _t565*_t593 - _t612) + _t293;
  const double d4F_dnb_dgab_dgbb2 = _t1*((0.3e1 / 0.4e1)*_hc0[45]*_t21*_t276*_t9 + _t21*_t22*_t487*_t9 - _t565*_t585 - _t613) + _t614;
  const double d4F_dnb_dgbb3 = _t615;
  const double d4F_dgaa4 = _t619;
  const double d4F_dgaa3_dgab = _t1*((0.9e1 / 0.8e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t588*_t9 - 0.1e1 / 0.2e1*_t620 - _t621);
  const double d4F_dgaa3_dgbb = _t619;
  const double d4F_dgaa2_dgab2 = _t1*((0.5e1 / 0.2e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t599*_t9 - _t620 - _t622 - 0.1e1 / 0.4e1*_t624);
  const double d4F_dgaa2_dgab_dgbb = _t1*((0.5e1 / 0.4e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t604*_t9 - 0.1e1 / 0.4e1*_t620 - _t621 - 0.1e1 / 0.8e1*_t624);
  const double d4F_dgaa2_dgbb2 = _t619;
  const double d4F_dgaa_dgab3 = _t1*((0.15e2 / 0.2e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_hc0[34]*_t279*_t345 - 0.15e2 / 0.2e1*_t617 - 0.3e1*_t624);
  const double d4F_dgaa_dgab2_dgbb = _t1*((0.15e2 / 0.4e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.4e1)*_hc0[34]*_t279*_t345 - _t622 - 0.3e1 / 0.2e1*_t624);
  const double d4F_dgaa_dgab_dgbb2 = _t1*((0.7e1 / 0.4e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t492*_t69*_t87 - _t621 - 0.1e1 / 0.2e1*_t624);
  const double d4F_dgaa_dgbb3 = _t619;
  const double d4F_dgab4 = 0.15e2*_hc0[25]*_t618*_t91 + _hc0[34]*_t279*_t92 - _t103*_t623 - 0.15e2*_t625;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc0[25]*_t618*_t91 + (0.1e1 / 0.2e1)*_hc0[34]*_t279*_t92 - 0.15e2 / 0.2e1*_t625 - 0.3e1*_t626;
  const double d4F_dgab2_dgbb2 = (0.7e1 / 0.2e1)*_hc0[25]*_t618*_t91 + _t492*_t87*_t91 - 0.15e2 / 0.4e1*_t625 - _t626 - _t627;
  const double d4F_dgab_dgbb3 = (0.9e1 / 0.8e1)*_hc0[25]*_t618*_t91 + _t2*_t22*_t579 - 0.15e2 / 0.8e1*_t625 - 0.3e1 / 0.2e1*_t627;
  const double d4F_dgbb4 = _t619;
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