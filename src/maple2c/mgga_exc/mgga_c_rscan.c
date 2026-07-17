/*
  Generated from python/mgga_exc/mgga_c_rscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rscan
*/

#ifndef _MGGA_C_RSCAN_KERNEL_BODY
#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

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
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t5 + 0.1e1;
  const double _t14 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t15 = _t14/_t13;
  const double _t16 = _t10*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t14 * _t14)/(_t13 * _t13);
  const double _t18 = _t10*_t17;
  const double _t19 = _t18*n;
  const double _t20 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t10*(_t14 * _t14 * _t14)/(_t13 * _t13 * _t13);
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
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6));
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t16*n);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t16*_t7 + _t16);
  out[5] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, 0.2e1*_t11*_t15 + _t12*_t15*n);
  out[6] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t18*_t20 - _t19);
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t17*_t20 - _t18*_t7 - _t18 + 0.2e1*_t19);
  out[8] = d3f_dz2_dn;
  const double d3f_dz3 = my_piecewise3(_t1, 0, -0.3e1*_t20*_t21 + _t21*(n * n * n) + 0.2e1*_t21*n);
  out[9] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[4];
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
  const double _t24 = (zeta * zeta * zeta);
  const double _t25 = _t22*_t24;
  const double _t26 = 0.4e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc0[0]*_t22;
  const double _t28 = (zeta * zeta);
  const double _t29 = 0.12e2*_t28;
  const double _t30 = 0.8e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = 0.0021973736767207854*_t12;
  const double _t32 = sqrt(rs);
  const double _t33 = (0.1e1 / (_t4));
  const double _t34 = -0.15698627151*_t32 - 0.219483242115*_t33 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t35 = (0.1e1 / (_t19 * _t19));
  const double _t36 = _t20 + 0.1e1;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = -0.044594587781999998*_t32 - 0.1748976233*_t33 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t39 = (0.1e1 / (_t10 * _t10));
  const double _t40 = _t11 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t7 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t43/(_t6 * _t6);
  const double _t45 = -0.15279835421999999*_t32 - 0.23615562998999998*_t33 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t46 = _t2*_t45;
  const double _t47 = _t44*_t46 - 0.01328816518*_t8;
  const double _t48 = 0.58482236226346462*_t13*_t38*_t39*_t41 + _t18*_t34*_t35*_t37 - 0.0063885170359999997*_t21 - _t31 - _t47;
  const double _t49 = _t16*_t48;
  const double _t50 = _t39*_t41;
  const double _t51 = _t38*_t50;
  const double _t52 = _t14*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t24*_t48;
  const double _t54 = 0.026576330360000001*_t44*_t45;
  const double _t55 = 0.0043947473534415708*_t51;
  const double _t56 = (0.1e1 / (_t32));
  const double _t57 = pow(rs, -0.3e1 / 0.2e1);
  const double _t58 = -0.076399177109999994*_t56 + 0.11807781499499999*_t57 - 0.061303398631999996;
  const double _t59 = _t44*_t58;
  const double _t60 = _t2*_t59;
  const double _t61 = -0.022297293890999999*_t56 + 0.08744881165*_t57 - 0.033551568396000001;
  const double _t62 = _t50*_t61;
  const double _t63 = _t14*_t62;
  const double _t64 = (_t45 * _t45);
  const double _t65 = (0.1e1 / (_t42 * _t42));
  const double _t66 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t67 = _t65*_t66;
  const double _t68 = _t64*_t67;
  const double _t69 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t70 = (0.1e1 / (_t40 * _t40));
  const double _t71 = (_t38 * _t38)*_t70;
  const double _t72 = _t69*_t71;
  const double _t73 = _t14*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t75 = -0.30559670843999998*_t32 - 0.47231125997999995*_t33 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t76 = _t43*_t74*_t75;
  const double _t77 = _t46*_t76;
  const double _t78 = -0.089189175563999995*_t32 - 0.3497952466*_t33 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t79 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t80 = _t38*_t41*_t79;
  const double _t81 = _t78*_t80;
  const double _t82 = _t14*_t81;
  const double _t83 = _t35*_t37;
  const double _t84 = -0.078493135754999999*_t56 + 0.1097416210575*_t57 - 0.038873945837999996;
  const double _t85 = _t83*_t84;
  const double _t86 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t87 = (0.1e1 / (_t36 * _t36));
  const double _t88 = (_t34 * _t34)*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = _t18*_t34;
  const double _t91 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t92 = -0.31397254301999999*_t32 - 0.43896648423000001*_t33 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t93 = _t37*_t91*_t92;
  const double _t94 = _t17*_t89 + _t18*_t85 + _t2*_t68 - 0.012777034071999999*_t34*_t83 + _t54 - _t55 - _t60 + _t63 + _t72*(0.0021973736767207854*rs + 0.019751673498613801) - _t77 + _t82 + _t90*_t93;
  const double _t95 = _t16*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = 0.039864495540000003*_t59;
  const double _t97 = 0.0065921210301623562*_t62;
  const double _t98 = (0.1e1 / (_t3));
  const double _t99 = pow(rs, -0.5e1 / 0.2e1);
  const double _t100 = _t2*_t44*(0.038199588554999997*_t98 - 0.17711672249249999*_t99);
  const double _t101 = 0.039864495540000003*_t68;
  const double _t102 = _t14*_t50*(0.011148646945499999*_t98 - 0.13117321747499999*_t99);
  const double _t103 = 0.0065921210301623562*_t72;
  const double _t104 = 0.026576330360000001*rs + 0.1243628;
  const double _t105 = (_t45 * _t45 * _t45)/((_t42 * _t42 * _t42)*pow(_t6, 0.6e1));
  const double _t106 = (_t38 * _t38 * _t38)/(pow(_t10, 0.6e1)*(_t40 * _t40 * _t40));
  const double _t107 = 1.1696447245269292*_t13;
  const double _t108 = 0.039864495540000003*_t45*_t76;
  const double _t109 = 0.0065921210301623562*_t81;
  const double _t110 = -0.15279835421999999*_t56 + 0.23615562998999998*_t57 - 0.12260679726399999;
  const double _t111 = _t43*_t46;
  const double _t112 = _t110*_t111*_t74;
  const double _t113 = _t46*_t67;
  const double _t114 = _t110*_t113;
  const double _t115 = _t113*_t58;
  const double _t116 = 0.2e1*_t2*_t58*_t76;
  const double _t117 = _t14*(-0.044594587781999998*_t56 + 0.1748976233*_t57 - 0.067103136792000001);
  const double _t118 = _t38*_t69*_t70;
  const double _t119 = _t117*_t118;
  const double _t120 = _t118*_t14*_t61;
  const double _t121 = _t117*_t80;
  const double _t122 = _t41*_t78;
  const double _t123 = _t107*_t122*_t61*_t79;
  const double _t124 = _t2*_t64*_t65/pow(_t6, 0.5e1);
  const double _t125 = _t124*(-0.61119341687999995*_t32 - 0.94462251995999991*_t33 - 0.24521359452799998*rs - 0.89232796256000002);
  const double _t126 = _t124*_t75;
  const double _t127 = _t14*_t71/pow(_t10, 0.5e1);
  const double _t128 = _t127*(-0.17837835112799999*_t32 - 0.6995904932*_t33 - 0.134206273584*rs - 0.48946341912000002);
  const double _t129 = _t127*_t78;
  const double _t130 = _t111*_t66*_t75*(-0.45839506265999996*_t32 - 0.70846688996999996*_t33 - 0.18391019589599999*rs - 0.66924597192000002);
  const double _t131 = _t122*_t14*_t38*_t69*(-0.13378376334600001*_t32 - 0.52469286989999997*_t33 - 0.100654705188*rs - 0.36709756434000002);
  const double _t132 = _t90*(-0.15698627151*_t56 + 0.219483242115*_t57 - 0.077747891675999992);
  const double _t133 = _t86*_t87;
  const double _t134 = _t18*_t88/pow(_t19, 0.5e1);
#endif

  const double f = -_hc0[0]*_t15 + _hc0[0]*_t23 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_hc0[1]*_t15 + _hc0[1]*_t23 + _t25*_t26;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_hc0[2]*_t15 + _hc0[2]*_t23 + _t25*_t30 + _t27*_t29;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = 0.36e2*_hc0[1]*_t22*_t28 + 0.12e2*_hc0[2]*_t25 - _hc0[3]*_t15 + _hc0[3]*_t23 + 0.24e2*_t27*zeta;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t31 + _hc0[0]*_t49 - _hc0[0]*_t52 + _t47;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _hc0[1]*_t31 + _hc0[1]*_t49 - _hc0[1]*_t52 + _t26*_t53;
  out[5] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _hc0[0]*_t29*_t48 + _hc0[2]*_t31 + _hc0[2]*_t49 - _hc0[2]*_t52 + _t30*_t53;
  out[6] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t55 - _hc0[0]*_t63 + _hc0[0]*_t73 - _hc0[0]*_t82 + _hc0[0]*_t95 + _t1*_t68 - _t54 + _t60 + _t77;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _hc0[1]*_t55 - _hc0[1]*_t63 + _hc0[1]*_t73 - _hc0[1]*_t82 + _hc0[1]*_t95 + _t24*_t26*_t94;
  out[8] = d3f_drs2_dzeta;
  const double d3f_drs3 = -_hc0[0]*_t102 - _hc0[0]*_t103 - _hc0[0]*_t106*_t107 + _hc0[0]*_t109 + _hc0[0]*_t119 + _hc0[0]*_t120 - _hc0[0]*_t121 - _hc0[0]*_t123 + _hc0[0]*_t128 + _hc0[0]*_t129 - _hc0[0]*_t131 + _hc0[0]*_t16*(-_t100 - _t101 + _t102 + _t103 + _t104*_t105 + _t106*(-0.0043947473534415708*rs - 0.039503346997227602) + _t108 - _t109 - _t112 + _t114 + _t115 - _t116 - _t119 - _t120 + _t121 + _t123 + _t125 + _t126 - _t128 - _t129 - _t130 + _t131 - _t132*_t133 + _t132*_t37*_t91 - _t133*_t84*_t90 - _t134*_t92 - _t134*(-0.62794508603999999*_t32 - 0.87793296846000002*_t33 - 0.15549578335199998*rs - 0.77076332556000005) + _t18*_t83*(0.039246567877499999*_t98 - 0.16461243158625*_t99) + 0.2e1*_t18*_t84*_t93 - 0.019165551108000001*_t34*_t93 + _t37*_t86*_t90*_t92*(-0.47095881452999999*_t32 - 0.65844972634499999*_t33 - 0.11662183751399999*rs - 0.57807249417000006) - 0.019165551108000001*_t85 + 0.019165551108000001*_t89 + _t96 - _t97 + (_t34 * _t34 * _t34)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t19, 0.6e1)*(_t36 * _t36 * _t36))) + _hc0[0]*_t97 + _t100 + _t101 - _t104*_t105 - _t108 + _t112 - _t114 - _t115 + _t116 - _t125 - _t126 + _t130 - _t96;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t2 * _t2 * _t2));
#endif

  const double f = _t1*_t3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = -0.033724577712000006*_t1/(_t2 * _t2 * _t2 * _t2) + 0.0012656115253735561*_t5;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[4] + (0.1e1 / 0.2e1)*_hc1[4];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[7] - 0.1e1 / 0.2e1*_hc1[7];
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t14 = -_hc0[4] + _hc1[4];
  const double _t15 = _t1*_t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t11*xt;
  const double _t19 = _t1*_t16*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t21 = _t20*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t20*_t8;
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t26 = _t25*_t3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t13*_t19*(-_hc0[7] - _hc1[7]) + _t14*_t19*(-0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4])/(_t2 * _t2 * _t2 * _t2) + (0.1e1 / 0.4e1)*_t15*_t18*_t4 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t21*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t21;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t23*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t23;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t15*_t20*_t24 - _t18*_t22;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t26*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t26;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t24*_t25*_t8;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t3*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[10];
  f_pw(p, rs, z, _hc2);
  double _hc3[10];
  mbeta(p, rs, 0, _hc3);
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
  const double _t13 = -0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4];
  const double _t14 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = _t14*_t6;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = -_t12 - _t17;
  const double _t19 = _hc3[0]*_t6;
  const double _t20 = _t11*_t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (_t18 * _t18);
  const double _t22 = _t11*_t19;
  const double _t23 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t24 = (_t10 * _t10);
  const double _t25 = _hc2[2]*_t7;
  const double _t26 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t27 = _t16*_t26;
  const double _t28 = _hc2[1]*_t15;
  const double _t29 = 0.2e1*_t13;
  const double _t30 = pow(_t1, -0.5e1);
  const double _t31 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t32 = _t13*_t30*_t31;
  const double _t33 = _hc2[0]*_t6;
  const double _t34 = -_t25 - _t27 - _t28*_t29 - _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (_t18 * _t18 * _t18);
  const double _t36 = 0.6e1*(_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t37 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t38 = 0.4e1*_t13;
  const double _t39 = _t30*_t33;
  const double _t40 = _t31*_t39;
  const double _t41 = -0.2e1*_t25 - 0.2e1*_t27 - _t28*_t38 - _t29*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc3[0]*_t11;
  const double _t44 = _hc2[4]*_t43;
  const double _t45 = (M_PI * M_PI * M_PI * M_PI);
  const double _t46 = (0.1e1 / (_t4 * _t4));
  const double _t47 = _t2*_t45*_t46;
  const double _t48 = _t44*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t43*_t47;
  const double _t50 = _t14*_t45*_t46;
  const double _t51 = _t44*_t50;
  const double _t52 = _hc3[4]*_t6;
  const double _t53 = _t11*_t18;
  const double _t54 = _hc2[4]*_t47;
  const double _t55 = _hc3[0]*_t53;
  const double _t56 = _t23*_t24;
  const double _t57 = 0.2e1*_t56;
  const double _t58 = _hc3[0]*_t57;
  const double _t59 = _t54*_t58;
  const double _t60 = _t18*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t43*_t50;
  const double _t62 = _t11*_t52;
  const double _t63 = _t21*_t57;
  const double _t64 = _hc2[5]*_t47;
  const double _t65 = _hc3[0]*_t18;
  const double _t66 = 0.4e1*_t56;
  const double _t67 = _hc3[0]*_t54;
  const double _t68 = _hc2[4]*_t50;
  const double _t69 = _t29*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _hc3[4]*_t11;
  const double _t71 = 0.2e1*_t70;
  const double _t72 = ((_hc2[4]) * (_hc2[4]));
  const double _t73 = pow(M_PI, 0.6e1);
  const double _t74 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t75 = _t42*_t73*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = _t58*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc2[5]*_t75;
  const double _t79 = _hc2[4]*_hc3[0];
  const double _t80 = _t72*_t73*_t74*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t81 = _hc2[7]*_t47;
  const double _t82 = _hc3[4]*_t54;
  const double _t83 = 0.3e1*_t70;
  const double _t84 = pow(M_PI, 0.8e1)*((_hc2[4]) * (_hc2[4]) * (_hc2[4]))/(pow(_t1, 0.9e1)*(_t4 * _t4 * _t4 * _t4));
  const double _t85 = _hc2[7]*_t75;
  const double _t86 = 0.6e1*_t56;
  const double _t87 = _hc3[0]*_t84;
#endif

  const double f = _hc3[0]*_t9;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t5 - _t21*_t22 - _t22*_t34;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t34*_t5 + 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t41*_t5 + 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t35*_t5 - _t19*_t35*_t36 - _t20*_t34 - _t20*_t41 - _t22*_t35 - _t22*(-0.3e1*_hc2[1]*_t32*_t6 - 0.3e1*_hc2[2]*_t13*_t15 - _hc2[3]*_t7 - _t13*_t31*_t33*_t42*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t13*_t39*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t16*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t26*_t28 - 0.2e1*_t26*_t40);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[4]*_t9 + _t48;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[5]*_t49 + _t13*_t51 - _t52*_t53 + _t54*_t55 - _t60;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc2[5]*_t29*_t61 + _hc2[6]*_t49 + _t21*_t36*_t67 + _t21*_t48 - _t21*_t62 + _t26*_t51 + _t32*_t44*_t45*_t46 + _t34*_t48 - _t34*_t59 - _t34*_t62 - _t37*_t60 - _t38*_t56*_t65*_t68 + _t52*_t63 + 0.2e1*_t55*_t64 + _t55*_t69 - _t63*_t67 - _t64*_t65*_t66;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[7]*_t49 + _hc3[7]*_t9 - _t43*_t76 + _t54*_t71 + _t77;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc2[7]*_t13*_t61 + _hc2[8]*_t49 - _hc3[7]*_t53*_t6 - _t18*_t58*_t81 - _t18*_t66*_t82 + _t18*_t77 - _t36*_t65*_t76 + _t37*_t77 - _t43*_t80 - 0.2e1*_t44*_t78 + 0.2e1*_t53*_t82 - _t55*_t76 + _t55*_t81 + _t58*_t80 + _t64*_t71 + _t66*_t78*_t79 + _t69*_t70;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[9]*_t49 + _hc3[4]*_t76*_t86 + 0.3e1*_hc3[7]*_t11*_t54 + _hc3[9]*_t9 + _t36*_t87 + _t43*_t84 - 0.3e1*_t44*_t85 - _t76*_t83 + _t79*_t85*_t86 + _t81*_t83 - _t86*_t87;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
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
  const double _t12 = (0.1e1 / (_t7 * _t7));
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.16e2)*(_t6 * _t6);
  const double _t15 = _hc0[1]*t;
  const double _t16 = _hc0[2]*_t2 + 0.16e2*_t15 + _t5;
  const double _t17 = -_t6;
  const double _t18 = _t13*_t17;
  const double _t19 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t21 = _t20*_t9;
  const double _t22 = 0.16e2*_hc0[0];
  const double _t23 = 0.8e1*_t1;
  const double _t24 = -_hc0[1]*_t23 - _t22*t;
  const double _t25 = _t14*_t21;
  const double _t26 = -_t13*_t16;
  const double _t27 = _t13*_t6;
  const double _t28 = (0.1e1 / 0.16e2)*_t27;
  const double _t29 = _t21*_t24;
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.2e1*_t10;
  const double _t33 = _hc0[4]*_t32;
  const double _t34 = _hc0[4]*_t1;
  const double _t35 = _t13*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.4e1*t;
  const double _t37 = _t10*_t36;
  const double _t38 = _t18*_t36;
  const double _t39 = _t27*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_t40;
  const double _t42 = (0.1e1 / 0.2e1)*_t1*_t27;
  const double _t43 = (0.1e1 / 0.4e1)*_t16;
  const double _t44 = _t19*_t34;
  const double _t45 = _t17*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc0[4]) * (_hc0[4]));
  const double _t47 = _t13*_t46;
  const double _t48 = (t * t * t * t);
  const double _t49 = 0.5e1*_t48;
  const double _t50 = _hc0[4]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t48*_t50;
  const double _t52 = 0.10e2*_t51;
  const double _t53 = 0.20e2*(t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t13*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t1*_t54;
  const double _t56 = _t29*_t49;
  const double _t57 = 0.45e2*_t21*pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _hc0[10]*_t32;
  const double _t59 = _hc0[10]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t19*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc0[10]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc0[10]*_t13;
  const double _t63 = _t49*_t62;
  const double _t64 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = ((_hc0[10]) * (_hc0[10]));
  const double _t66 = _t13*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t48*_t62;
  const double _t68 = 0.10e2*_t67;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t16 - _t13*_t14 + _t18*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*(0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2) + (0.1e1 / 0.2e1)*_t16*_t18 - _t16*_t28 - _t17*_t25 + _t19*_t26 + _t19*_t30 + (0.1e1 / 0.64e2)*_t21*(_t6 * _t6 * _t6) - _t24*_t25 - _t28*(_hc0[2]*_t23 + 0.32e2*_t15 + _t22);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t31;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t31 + _t18*_t34 - _t19*_t35 + _t33*t;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t38 - _hc0[4]*_t39 + _hc0[5]*_t37 + _hc0[5]*_t41 - _hc0[5]*_t42 + _hc0[6]*_t31 + _t25*_t34 + _t26*_t34 - _t29*_t44 + _t30*_t34 + _t33 - _t35*_t43 - _t44*_t45;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t1*_t8*_t9 - _t47*_t49;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[5]*_t52 + _hc0[7]*_t1*_t12*_t17*_t9 - _hc0[7]*_t55 + 0.2e1*_hc0[7]*_t8*_t9*t + _hc0[8]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t46*_t48*_t6*_t9 - _t46*_t56 - _t47*_t53;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t57 - 0.15e2*_hc0[7]*_t51 + _hc0[9]*_t31;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t31;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t40 + _hc0[11]*_t31 - _t54*_t59 + _t58*t;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t38 - _hc0[10]*_t39 + _hc0[11]*_t37 + _hc0[11]*_t41 - _hc0[11]*_t42 + _hc0[12]*_t31 - _t13*_t43*_t59 + _t25*_t59 + _t26*_t59 - _t29*_t60 + _t30*_t59 - _t45*_t60 + _t58;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t1*_t8*_t9 - _t49*_t61;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[10]*_hc0[4]*_t20*_t48*_t6*_t9 - _hc0[10]*_hc0[4]*_t56 - _hc0[11]*_t64 + _hc0[13]*_t1*_t12*_t17*_t9 - _hc0[13]*_t55 + 0.2e1*_hc0[13]*_t8*_t9*t + _hc0[14]*_t1*_t8*_t9 - _hc0[5]*_t63 - _t53*_t61;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[10]*_t46*_t57 - _hc0[13]*_t52 + _hc0[15]*_t31 - _hc0[7]*_t63;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t1*_t8*_t9 - _t49*_t66;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[11]*_t68 + _hc0[16]*_t1*_t12*_t17*_t9 - _hc0[16]*_t55 + 0.2e1*_hc0[16]*_t8*_t9*t + _hc0[17]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t48*_t6*_t65*_t9 - _t53*_t66 - _t56*_t65;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[13]*_t68 - _hc0[16]*_t64 + _hc0[18]*_t31 + _hc0[4]*_t57*_t65;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t57 - 0.15e2*_hc0[16]*_t67 + _hc0[19]*_t31;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  double _hc2[20];
  scan_e0_one_minus_g(p, rs, z, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t4/((_hc0[0]) * (_hc0[0]));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = 0.2e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc2[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = _hc1[0]*_t4;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.6e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc2[4]*_t8;
  const double _t23 = _hc0[4]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc0[5];
  const double _t25 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.2e1*_t22;
  const double _t27 = ((_hc0[4]) * (_hc0[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t23;
  const double _t29 = _t16*_t20*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc1[4]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc1[4]*_t7;
  const double _t32 = _hc0[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc2[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc2[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc0[1]*_t31;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = 0.2e1*_hc0[11];
  const double _t38 = _hc0[4]*_t31;
  const double _t39 = 0.2e1*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc1[7]*_t5;
  const double _t41 = 0.2e1*_t32;
  const double _t42 = 0.2e1*_hc0[10];
  const double _t43 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc1[7]*_t7;
  const double _t45 = _hc2[0]*_t44;
  const double _t46 = _hc0[10]*_t31;
  const double _t47 = 0.2e1*_hc0[13];
  const double _t48 = 0.3e1*_hc2[16];
  const double _t49 = 0.3e1*_hc0[16];
  const double _t50 = 0.6e1*_t13;
  const double _t51 = _t43*_t50;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t12 - _hc2[1]*_t11 + _hc2[2]*_t6 + _t14*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[2]*_t19 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - 0.3e1*_hc2[2]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[4]*_t12 + _hc2[4]*_t6;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[1]*_t22 - _hc0[5]*_t12 + _hc1[0]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t23;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[2]*_t22 - _hc0[4]*_t25 - _hc0[6]*_t12 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[2]*_t23 - _hc2[5]*_t11 - _t19*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[4]*_t26 - _hc0[7]*_t12 + _hc2[7]*_t6 + _t14*_t17*_t27;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[4]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[7]*_t19 - _hc0[8]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[5]*_t28 - _hc2[7]*_t10 - _t22*_t24 - _t27*_t29;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + 0.6e1*_hc0[4]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[7]*_t22 - _hc0[9]*_t12 + 0.6e1*_hc1[0]*_hc2[4]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[9]*_t1*_t2*_t3 - 0.3e1*_hc2[7]*_t23;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[10]*_t12 + _hc2[0]*_t30 + _hc2[10]*_t6;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t19 - _hc0[11]*_t12 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + _hc1[4]*_hc2[1]*_t1*_t2*_t3 - _hc2[10]*_t10 - _t31*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t25 - _hc0[12]*_t12 - _hc0[2]*_t33 - _hc0[2]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t15*_t2*_t3 + _hc1[4]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t36 - _hc2[11]*_t11 - _hc2[2]*_t32 - _t19*_t37;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t22 - _hc0[13]*_t12 - _hc0[4]*_t34 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + _hc1[4]*_hc2[4]*_t1*_t2*_t3 - _hc2[10]*_t23;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 - _hc0[10]*_hc0[4]*_t29 + 0.2e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[11]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[11]*_t22 - _hc0[13]*_t19 - _hc0[14]*_t12 - _hc0[5]*_t33 - _hc0[5]*_t34 + _hc1[0]*_hc2[14]*_t1*_t2*_t3 + _hc1[4]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t38 - _hc2[11]*_t23 - _hc2[13]*_t10 - _hc2[4]*_t35 - _hc2[5]*_t32;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t21*_t27 + 0.4e1*_hc0[13]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[13]*_t26 - _hc0[15]*_t12 - _hc0[7]*_t33 - _hc0[7]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[15]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t2*_t27*_t3 + _hc1[4]*_hc2[7]*_t1*_t2*_t3 - _hc2[13]*_t28 - _hc2[7]*_t32 - _t38*_t39;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[16]*_t12 + _hc2[0]*_t40 + 0.2e1*_hc2[10]*_t30 - _hc2[10]*_t41 + _hc2[16]*_t6 + _t14*_t17*_t43 - _t34*_t42;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[10]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t19 - _hc0[17]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t3*_t43 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[11]*_t1*_t2*_t3 + _hc1[7]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t31*_t42 - _hc2[10]*_t36 - _hc2[11]*_t41 - _hc2[16]*_t10 - _t29*_t43 - _t33*_t37 - _t34*_t37 - _t44*_t9;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = 0.4e1*_hc0[10]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t22 - _hc0[18]*_t12 - _hc0[4]*_t21*_t43 - _hc0[4]*_t45 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t2*_t3*_t43 + 0.2e1*_hc1[4]*_hc2[13]*_t1*_t2*_t3 + _hc1[7]*_hc2[4]*_t1*_t2*_t3 - 0.2e1*_hc2[10]*_t38 - _hc2[13]*_t41 - _hc2[16]*_t23 - _t33*_t47 - _t34*_t47 - _t39*_t46;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 + _hc0[10]*_hc0[16]*_t17*_t50 - 0.3e1*_hc0[10]*_t45 - _hc0[19]*_t12 + _hc1[4]*_hc2[0]*_t4*_t51 + _hc1[9]*_hc2[0]*_t5 + _hc2[10]*_t16*_t51 + 0.3e1*_hc2[10]*_t40 - 0.6e1*_hc2[10]*_t46 + _hc2[19]*_t6 + _t30*_t48 - _t32*_t48 - _t33*_t49 - _t34*_t49;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[20];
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
  const double _t14 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t16 = 0.2e1*_t15*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.3e1 / 0.2e1)*_hc0[4] - 0.3e1 / 0.2e1*_hc1[4];
  const double _t18 = (_t2 * _t2);
  const double _t19 = _t18*_t6;
  const double _t20 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc2[4]*_t13;
  const double _t22 = _t17*_t19;
  const double _t23 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc2[5];
  const double _t25 = _t11*_t16;
  const double _t26 = _t12*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = ((_hc2[4]) * (_hc2[4]));
  const double _t28 = (0.3e1 / 0.2e1)*_hc0[7] + (0.3e1 / 0.2e1)*_hc1[7];
  const double _t29 = _hc0[4] - _hc1[4];
  const double _t30 = _t1*_t17*_t29*_t6;
  const double _t31 = 0.2e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t16*_t27;
  const double _t33 = _hc2[1]*_t9;
  const double _t34 = _t19*_t28;
  const double _t35 = _hc2[1]*_t26;
  const double _t36 = 0.2e1*_hc2[4];
  const double _t37 = _t17*_t2*_t6;
  const double _t38 = _t29*_t37;
  const double _t39 = 0.3e1*_hc2[7];
  const double _t40 = _t34*_t9;
  const double _t41 = 0.3e1*_hc2[4];
  const double _t42 = _t38*_t9;
  const double _t43 = 0.2e1*_hc2[11];
  const double _t44 = _hc2[10]*_t13;
  const double _t45 = 0.2e1*_hc2[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc2[10]) * (_hc2[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t16*_t46;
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
  const double d3f_dt3 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t16 - 0.3e1*_hc2[2]*_t14 + _hc2[3]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[4]*_t10 + _t17*_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t21 + _hc2[1]*_t23 + _hc2[5]*_t10;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t21 + _hc2[2]*_t23 + _hc2[4]*_t25 + _hc2[6]*_t10 - _t11*_t26 - _t14*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[4]*_t31 + _hc2[7]*_t10 - _t13*_t27 + _t2*_t30 + _t20*_t28;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc2[1]*_t32 - _hc2[7]*_t14 + _hc2[8]*_t10 - _t21*_t24 + _t23*_t24 + _t33*_t34 + _t33*_t38 - _t35*_t36;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]))*_t16 + _hc2[9]*_t10 + 0.2e1*_t1*_t2*_t28*_t29*_t6 + _t1*_t37*(_hc0[7] + _hc1[7]) + _t20*((0.3e1 / 0.2e1)*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) - _t21*_t39 + _t23*_t39 - 0.3e1*_t26*_t27 + _t30*((0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4]) + _t40*_t41 + _t41*_t42;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[10]*_t10;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[10]*_t14 + _hc2[11]*_t3*_t4*_t5*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[10]*_t25 + _hc2[12]*_t10 - _hc2[2]*_t44 - _t14*_t43;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[10]*_t21 + _hc2[10]*_t23 + _hc2[13]*_t10;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[10]*_hc2[4]*_t15*_t3*_t4*_t5 - _hc2[10]*_t35 + _hc2[11]*_t17*_t18*_t4*_t5*_t9 - _hc2[11]*_t21 - _hc2[13]*_t14 + _hc2[14]*_t3*_t4*_t5*_t9 - _hc2[5]*_t44;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc2[10]*_t26*_t36 + _hc2[10]*_t32 + _hc2[10]*_t40 + _hc2[10]*_t42 + _hc2[13]*_t31 + _hc2[15]*_t10 - _hc2[7]*_t44 - _t21*_t45;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[16]*_t3*_t4*_t5*_t9 - _t13*_t46;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t47 - _hc2[16]*_t14 + _hc2[17]*_t10 - _t43*_t44;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc2[16]*_t21 + _hc2[16]*_t23 + _hc2[18]*_t10 + _hc2[4]*_t47 - _t26*_t46 - _t44*_t45;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc2[10]) * (_hc2[10]) * (_hc2[10]))*_t16 - 0.3e1*_hc2[16]*_t44 + _hc2[19]*_t10;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[20];
  tp(p, rs, z, xt, _hc0);
  double _hc1[20];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = _hc0[4]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = _hc0[5]*_hc1[2];
  const double _t4 = 0.2e1*_hc0[1];
  const double _t5 = _hc0[4]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc1[5] + _t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _hc0[1]*_hc1[6];
  const double _t8 = _hc0[7]*_hc1[2];
  const double _t9 = _hc0[1]*_t5 + _t3 + _t7;
  const double _t10 = _hc0[4]*_hc1[6] + _hc1[8];
  const double _t11 = 0.2e1*_t6;
  const double _t12 = _hc1[6] + _t5;
  const double _t13 = _hc0[4]*_t12 + _t10 + _t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[10]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[11]*_hc1[2];
  const double _t16 = _hc0[10]*_hc1[3];
  const double _t17 = _hc0[13]*_hc1[2];
  const double _t18 = _hc0[4]*_hc1[12];
  const double _t19 = _hc1[14] + _t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc1[11] + _t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[1]*_hc1[12];
  const double _t22 = _hc0[16]*_hc1[2];
  const double _t23 = _hc0[10]*_hc1[12] + _hc1[17];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_hc1[1] + _hc1[4];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc1[6]*_t1 + _t1*_t5 + _t3*_t4;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_hc1[5] + _hc0[4]*_t6 + _hc0[7]*_hc1[1] + _hc1[7];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t8 + _hc0[4]*_t7 + _hc0[4]*_t9 + _hc0[5]*_hc1[5] + _hc0[5]*_t6 + _hc0[8]*_hc1[1];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[4]*_hc1[8] + _hc0[4]*_t10 + _hc0[4]*_t13 + _hc0[7]*_hc1[5] + _hc0[7]*_t11 + _hc0[9]*_hc1[1] + _hc1[9];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_hc1[1] + _hc1[10];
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[11] + _hc0[1]*_t14 + _hc0[11]*_hc1[1];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc1[12]*_t1 + _t1*_t16 + _t15*_t4;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[10]*_t6 + _hc0[13]*_hc1[1] + _hc0[4]*_hc1[11] + _hc1[13];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[14] + _hc0[1]*_t17 + _hc0[1]*_t18 + _hc0[10]*_t9 + _hc0[11]*_t6 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[11];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[10]*_t13 + _hc0[13]*_t11 + _hc0[15]*_hc1[1] + _hc0[4]*_hc1[14] + _hc0[4]*_t19 + _hc0[7]*_hc1[11] + _hc1[15];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[10]*_hc1[11] + _hc0[10]*_t20 + _hc0[16]*_hc1[1] + _hc1[16];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[17] + _hc0[1]*_t22 + _hc0[10]*_t21 + _hc0[10]*(_hc0[1]*_t16 + _t15 + _t21) + _hc0[11]*_hc1[11] + _hc0[11]*_t20 + _hc0[17]*_hc1[1];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[10]*_t19 + _hc0[10]*(_hc0[10]*_t12 + _t17 + _t19) + _hc0[13]*_hc1[11] + _hc0[13]*_t20 + _hc0[16]*_t6 + _hc0[18]*_hc1[1] + _hc0[4]*_hc1[17] + _hc1[18];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[10]*_hc1[17] + _hc0[10]*_t23 + _hc0[10]*(_hc0[10]*(_hc1[12] + _t16) + _t22 + _t23) + _hc0[16]*_hc1[11] + 0.2e1*_hc0[16]*_t20 + _hc0[19]*_hc1[1] + _hc1[19];
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[56];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[10];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc1[1];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29];
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc1[2];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _hc1[3];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[4];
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44];
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc1[5];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc1[6];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc1[7];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc1[8];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc1[9];
  out[55] = d3f_drs3;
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
  const double _t11 = 0.0012702209800000001*_t7;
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
  const double d3f_drs3 = -_t10*_t11 - _t11*_t5*_t8 + 0.00095266573499999999*_t3/pow(rs, 0.5e1 / 0.2e1) - _t6*_t9*(-0.13335000000000002*_t4 - 0.37662300000000004)/(_t2 * _t2 * _t2 * _t2);
  out[3] = d3f_drs3;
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
  const double d3f_ds3 = -0.98343713644082225*_t7*s + 0.75543226738297223*_t6*(s * s * s)/(_t4 * _t4 * _t4);
  out[3] = d3f_ds3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[4];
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
  const double _t11 = _t1*_t2;
  const double _t12 = _t3*_t9;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = (z * z * z);
  const double _t15 = pow(z, 0.5e1);
  const double _t16 = pow(z, 0.7e1);
  const double _t17 = 0.4e1*_t14 + 0.6e1*_t15 + 0.8e1*_t16 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = 0.2e1*_t2;
  const double _t19 = _hc0[2]*_t12;
  const double _t20 = _t17*_t4;
  const double _t21 = _hc0[1]*_t3;
  const double _t22 = _t17*_t21;
  const double _t23 = 0.12e2*_t5 + 0.30e2*_t6 + 0.56e2*_t7 + 0.90e2*_t8 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.3e1*_t11;
#endif

  const double f = _t1*_t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t10 + _t1*_t17*_t2*_t4 - _t11*_t13 + _t2*_t4*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc0[1]*_t1*_t3*_t9 - _t1*_t18*_t22 + _t1*_t2*_t23*_t4 - 0.2e1*_t1*_t20 - 0.2e1*_t10 - _t11*_t19 - _t13*_t18 + 0.2e1*_t17*_t2*_t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_t1*_t17*_t3 + 0.6e1*_hc0[1]*_t3*_t9 + 0.3e1*_hc0[2]*_t1*_t3*_t9 - _hc0[2]*_t17*_t24*_t3 - _hc0[3]*_t11*_t12 + _t1*_t2*_t4*(0.120e3*_t14 + 0.336e3*_t15 + 0.720e3*_t16 + 0.24e2*z) - 0.3e1*_t1*_t23*_t4 - 0.3e1*_t19*_t2 - 0.6e1*_t2*_t22 + 0.3e1*_t2*_t23*_t4 - 0.6e1*_t20 - _t21*_t23*_t24;
  out[3] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[4];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[4];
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
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1 + 0.1e1;
  const double _t13 = 0.99999999999999989*_t12;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[1]*_t2*_t8;
  const double _t17 = _hc1[2]*_t13;
  const double _t18 = ((_hc1[1]) * (_hc1[1]));
  const double _t19 = 34.993911059475643*_t18;
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = (_t12 * _t12);
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t12*_t19;
  const double _t25 = 69.987822118951286*_hc0[1]*_t18;
  const double _t26 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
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
  const double d3f_ds3 = 0.057152799999999997*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1)*_t11 - 0.085729199999999992*_hc0[1]*_hc0[2]*_t10 + _hc0[3]*_t4*_t6;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*_t15;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t14*_t16 - _t14*_t5;
  out[5] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t12*_t8 - 1.9999999999999998*_hc0[0]*_hc1[1]*_t11*_t12*_t7*_t9 - _hc0[2]*_t14*_t4 + 1.9999999999999998*_hc1[1]*_t1*_t12*_t7*_t8;
  out[6] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t12*_t18*_t4 - _t15*_t17 - _t19*_t23;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[0]*_t22*_t25 + _t1*_t11*_t20*_t21*_t25 + _t16*_t17 - _t16*_t24 - _t17*_t5 + _t24*_t5;
  out[8] = d3f_drs2_ds;
  const double d3f_drs3 = -2449.147622476984*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11*(_t12 * _t12 * _t12)*_t26 + 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t12*_t4 - 104.98173317842694*_hc1[1]*_hc1[2]*_t23 - _hc1[3]*_t13*_t15 - 1224.573811238492*_t12*_t15*_t26 + 3673.721433715476*_t20*_t21*_t26*_t8;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[10];
  scan_H0(p, rs, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  double _hc2[4];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[4] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[7] + _hc1[2];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[5] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[6] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[8] = d3f_dz2_ds;
  const double d3f_dz3 = _hc2[3]*_t1;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[5]*_hc2[0];
  out[11] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[6]*_hc2[0];
  out[12] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[5]*_hc2[1];
  out[14] = d3f_drs_dz_ds;
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[8]*_hc2[0];
  out[17] = d3f_drs2_ds;
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[0]*(_hc0[9] + _hc1[3]);
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void np53(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(_t1 * POW_1_3(_t1) * POW_1_3(_t1))/(M_PI * M_CBRTPI * M_CBRTPI);

  const double f = (0.3e1 / 0.16e2)*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.15e2 / 0.16e2*_t2/rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.45e2 / 0.8e1)*_t2/(rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.315e3 / 0.8e1*_t1*_t2;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -1.5749999999999997*_t3 - 2.0999999999999996*_t2/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -6.2999999999999989*_t3 - 9.4499999999999993*_t2/pow(_t1, 0.5e1) - 2.3624999999999998*_t2/pow(_t1, 0.6e1);
  out[3] = d3f_da3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_alpha0(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[4];
  np53(p, rs, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc1);
  double _hc2[10];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc2);
  const double _t1 = _hc1[0] + _hc2[0] + 0.2e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRT2;
  const double _t4 = _hc1[0] + 0.1e1;
  const double _t5 = _hc2[0] + 0.1e1;
  const double _t6 = (0.1e1 / 0.4e1)*_t3*(_t4*ts0 + _t5*ts1) - 0.1e1 / 0.8e1*(xt * xt);
  const double _t7 = _t6 > 0;
  const double _t8 = my_piecewise3(_t7, _t6, 0);
  const double _t9 = _t2*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = (M_PI * M_CBRTPI);
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = 0.0001*_t10 + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t12;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t10*_t14;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = 0.2e1*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / 0.4e1)*_t3;
  const double _t19 = my_piecewise3(_t7, _t18*_t5, 0);
  const double _t20 = _t17*_t2;
  const double _t21 = my_piecewise3(_t7, _t18*_t4, 0);
  const double _t22 = my_piecewise3(_t7, -0.1e1 / 0.4e1*xt, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = my_piecewise3(_t7, -0.1e1 / 0.4e1, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t7, _t18*(_hc1[4]*ts0 - _hc2[4]*ts1), 0);
  const double _t25 = (0.1e1 / (_t1 * _t1));
  const double _t26 = -_hc1[4] + _hc2[4];
  const double _t27 = _t25*_t26;
  const double _t28 = _t17*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = my_piecewise3(_t7, -_hc2[4]*_t18, 0);
  const double _t30 = my_piecewise3(_t7, _hc1[4]*_t18, 0);
  const double _t31 = my_piecewise3(_t7, _t18*(_hc1[7]*ts0 + _hc2[7]*ts1), 0);
  const double _t32 = _t16*_t27;
  const double _t33 = 0.4e1*_t32;
  const double _t34 = -_hc1[7] - _hc2[7];
  const double _t35 = _t25*_t34;
  const double _t36 = _t17*_t8;
  const double _t37 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t38 = -0.2e1*_hc1[4] + 0.2e1*_hc2[4];
  const double _t39 = _t37*_t38;
  const double _t40 = _t26*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t17*_t35;
  const double _t42 = _t17*_t40;
  const double _t43 = 0.6e1*_t16*_t24;
  const double _t44 = _t26*_t36;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = _hc0[1]*_t9;
  const double _t46 = POW_1_3(0.18e2)/(_t13 * _t13);
  const double _t47 = _t12*_t46;
  const double _t48 = (0.6e1 / 0.5e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _hc0[1]*_t19;
  const double _t50 = _t2*_t48;
  const double _t51 = _hc0[1]*_t50;
  const double _t52 = _hc0[1]*_t24;
  const double _t53 = _hc0[1]*_t8;
  const double _t54 = _t27*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc0[1]*_t54;
  const double _t56 = _t48*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = 0.2e1*_t15;
  const double _t58 = _hc0[2]*_t48;
  const double _t59 = ((_hc0[1]) * (_hc0[1]));
  const double _t60 = _t59*_t9;
  const double _t61 = _t11*_t46;
  const double _t62 = (0.12e2 / 0.5e1)*_t61;
  const double _t63 = M_CBRT3;
  const double _t64 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t65 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t66 = (0.108e3 / 0.25e2)*_hc0[0]*_t63*_t64*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc0[2]*_t2*_t57;
  const double _t68 = _t19*_t2;
  const double _t69 = _t59*_t62;
  const double _t70 = _t59*_t66;
  const double _t71 = _hc0[2]*_t50;
  const double _t72 = _t2*_t69;
  const double _t73 = _t2*_t70;
  const double _t74 = _hc0[2]*_t8;
  const double _t75 = _t27*_t8;
  const double _t76 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _t17*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t19*_t20;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t20*_t21;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t20*_t22;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t20*_t23;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = 0;
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t20*_t24 + _t28*_t8;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t19*_t28 + _t20*_t29;
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t20*_t30 + _t21*_t28;
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t22*_t28;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = 0;
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = _t23*_t28;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t20*_t31 + _t24*_t33 + _t35*_t36 + _t36*_t40;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t19*_t41 + _t19*_t42 + _t20*my_piecewise3(_t7, _hc2[7]*_t18, 0) + _t29*_t33;
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _t20*my_piecewise3(_t7, _hc1[7]*_t18, 0) + _t21*_t41 + _t21*_t42 + _t30*_t33;
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = _t22*_t41 + _t22*_t42;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = 0.4e1*_t16*_t34*_t39*_t8 + _t20*my_piecewise3(_t7, _t18*(_hc1[9]*ts0 - _hc2[9]*ts1), 0) + _t25*_t36*(-_hc1[9] + _hc2[9]) + 0.6e1*_t31*_t32 + _t35*_t43 + _t37*_t44*(-0.2e1*_hc1[7] - 0.2e1*_hc2[7]) + _t40*_t43 + _t38*_t44*(-0.3e1*_hc1[4] + 0.3e1*_hc2[4])/(_t1 * _t1 * _t1 * _t1);
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.2e1*_hc0[1]*_t10*_t14*_t2*_t8 - _t45*_t48;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = 0.2e1*_hc0[1]*_t10*_t14*_t19*_t2 - _t49*_t50;
  out[36] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[37] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = 0.2e1*_hc0[1]*_t10*_t14*_t2*_t21 - _t21*_t51;
  out[38] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[39] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[40] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0.2e1*_hc0[1]*_t10*_t14*_t2*_t22 - _t22*_t51;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[42] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[43] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = 0.2e1*_hc0[1]*_t10*_t14*_t2*_t23 - _t23*_t51;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[1]*_t10*_t14*_t2*_t24 + 0.2e1*_hc0[1]*_t10*_t14*_t25*_t26*_t8 - _t50*_t52 - _t53*_t54;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = 0.2e1*_hc0[1]*_t10*_t14*_t19*_t25*_t26 + 0.2e1*_hc0[1]*_t10*_t14*_t2*_t29 - _t29*_t51 - _t49*_t54;
  out[46] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = 0.2e1*_hc0[1]*_t10*_t14*_t2*_t30 + 0.2e1*_hc0[1]*_t10*_t14*_t21*_t25*_t26 - _t21*_t55 - _t30*_t51;
  out[47] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxt = 0.2e1*_hc0[1]*_t10*_t14*_t22*_t25*_t26 - _t22*_t55;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = 0.2e1*_hc0[1]*_t10*_t14*_t2*_t31 + 0.4e1*_hc0[1]*_t10*_t14*_t24*_t25*_t26 + 0.2e1*_hc0[1]*_t10*_t14*_t25*_t34*_t8 + 0.2e1*_hc0[1]*_t10*_t14*_t26*_t37*_t38*_t8 - 0.12e2 / 0.5e1*_t27*_t47*_t52 - _t31*_t51 - _t35*_t56 - _t40*_t56;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t57*_t9 - _t58*_t9 - _t60*_t62 + _t60*_t66;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t19*_t67 - _t58*_t68 - _t68*_t69 + _t68*_t70;
  out[51] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t21*_t67 - _t21*_t71 - _t21*_t72 + _t21*_t73;
  out[52] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = _t22*_t67 - _t22*_t71 - _t22*_t72 + _t22*_t73;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t24*_t67 - _t24*_t71 - _t24*_t72 + _t24*_t73 + _t27*_t57*_t74 - _t54*_t74 - _t69*_t75 + _t70*_t75;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = (0.324e3 / 0.25e2)*_hc0[0]*_hc0[1]*_hc0[2]*_t2*_t63*_t64*_t65*_t8 - 0.1458e4 / 0.125e3*(M_PI * M_PI * M_PI * M_PI)*_hc0[0]*_t10*_t76*_t9/(_t13 * _t13 * _t13 * _t13) - 0.36e2 / 0.5e1*_hc0[2]*_t45*_t61 + 0.2e1*_hc0[3]*_t10*_t14*_t2*_t8 - _hc0[3]*_t48*_t9 + (0.324e3 / 0.25e2)*_t2*_t63*_t64*_t65*_t76*_t8;
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[56];
  rscan_alpha0(p, rs, z, xt, ts0, ts1, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _t2 + 0.001;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t3 * _t3));
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t8 = 0.2e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = 0.6e1*_t4;
  const double _t11 = _t10*_t9;
  const double _t12 = 0.14e2*_t1;
  const double _t13 = _t5*_t9;
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = _t14*_t9;
  const double _t16 = pow(_hc0[0], 0.5e1);
  const double _t17 = 0.8e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t19 = 0.54e2*_t2;
  const double _t20 = _t19*_t5;
  const double _t21 = 0.48e2*pow(_hc0[0], 0.6e1)/(_t3 * _t3 * _t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc0[1]*_hc0[4];
  const double _t24 = _hc0[0]*_t10;
  const double _t25 = _t12*_t6;
  const double _t26 = _t14*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t13*_t19;
  const double _t28 = _t21*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = ((_hc0[4]) * (_hc0[4]));
  const double _t30 = _t10*_t29;
  const double _t31 = _t12*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t19*_t6;
  const double _t33 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc0[1]*_hc0[10];
  const double _t35 = _hc0[10]*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc0[10]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = ((_hc0[10]) * (_hc0[10]));
  const double _t38 = _t10*_t37;
  const double _t39 = 0.3e1*_t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[1]*_hc0[16];
  const double _t41 = 0.96e2*_t7;
  const double _t42 = _t14*_t41;
  const double _t43 = _hc0[1]*_t37;
  const double _t44 = _hc0[16]*_hc0[4];
  const double _t45 = _hc0[4]*_t37;
  const double _t46 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]));
  const double _t47 = _hc0[10]*_hc0[16];
  const double _t48 = _hc0[0]*_t4;
  const double _t49 = 0.18e2*_t48;
  const double _t50 = _t1*_t5;
  const double _t51 = 0.42e2*_t50;
  const double _t52 = _t14*_t16;
  const double _t53 = 0.24e2*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _hc0[1]*_hc0[20];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = 0.12e2*_hc0[21];
  const double _t56 = _hc0[0]*_hc0[1]*_t4;
  const double _t57 = 0.28e2*_hc0[21];
  const double _t58 = _t1*_t6;
  const double _t59 = 0.16e2*_t52;
  const double _t60 = _hc0[21]*_t59;
  const double _t61 = _t15*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc0[20]*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _hc0[1]*_hc0[23];
  const double _t64 = _hc0[21]*_hc0[4];
  const double _t65 = _t10*_t23;
  const double _t66 = _hc0[20]*_t23;
  const double _t67 = _hc0[23]*_hc0[4];
  const double _t68 = 0.12e2*_t48;
  const double _t69 = 0.28e2*_t50;
  const double _t70 = _hc0[20]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _hc0[10]*_hc0[20];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc0[1]*_hc0[26];
  const double _t73 = _hc0[10]*_hc0[21];
  const double _t74 = _hc0[20]*_t10;
  const double _t75 = _hc0[20]*_t34;
  const double _t76 = _hc0[10]*_hc0[23];
  const double _t77 = _hc0[26]*_hc0[4];
  const double _t78 = _hc0[20]*_t35;
  const double _t79 = _hc0[10]*_hc0[26];
  const double _t80 = _hc0[16]*_hc0[20];
  const double _t81 = _hc0[20]*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = ((_hc0[20]) * (_hc0[20]));
  const double _t83 = _t10*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _hc0[1]*_hc0[30];
  const double _t85 = _hc0[1]*_t82;
  const double _t86 = _hc0[20]*_hc0[23];
  const double _t87 = _hc0[30]*_hc0[4];
  const double _t88 = _hc0[4]*_t82;
  const double _t89 = _hc0[10]*_hc0[30];
  const double _t90 = _hc0[20]*_hc0[26];
  const double _t91 = _hc0[10]*_t82;
  const double _t92 = ((_hc0[20]) * (_hc0[20]) * (_hc0[20]));
  const double _t93 = _hc0[20]*_hc0[30];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _hc0[1]*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc0[36]*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _hc0[35]*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _hc0[1]*_hc0[38];
  const double _t98 = _hc0[36]*_hc0[4];
  const double _t99 = _hc0[35]*_t23;
  const double _t100 = _hc0[38]*_hc0[4];
  const double _t101 = _hc0[35]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = _hc0[10]*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc0[1]*_hc0[41];
  const double _t104 = _hc0[10]*_hc0[36];
  const double _t105 = _hc0[35]*_t10;
  const double _t106 = _hc0[35]*_t34;
  const double _t107 = _hc0[10]*_hc0[38];
  const double _t108 = _hc0[4]*_hc0[41];
  const double _t109 = _hc0[35]*_t35;
  const double _t110 = _hc0[10]*_hc0[41];
  const double _t111 = _hc0[16]*_hc0[35];
  const double _t112 = _hc0[35]*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = _hc0[20]*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t114 = _hc0[1]*_hc0[45];
  const double _t115 = _hc0[20]*_hc0[36];
  const double _t116 = _hc0[21]*_hc0[35];
  const double _t117 = _hc0[35]*_t54;
  const double _t118 = _hc0[20]*_hc0[38];
  const double _t119 = _hc0[23]*_hc0[35];
  const double _t120 = _hc0[4]*_hc0[45];
  const double _t121 = _hc0[35]*_t62;
  const double _t122 = _hc0[10]*_hc0[45];
  const double _t123 = _hc0[20]*_hc0[41];
  const double _t124 = _hc0[26]*_hc0[35];
  const double _t125 = _hc0[35]*_t71;
  const double _t126 = _hc0[20]*_hc0[45];
  const double _t127 = _hc0[30]*_hc0[35];
  const double _t128 = _hc0[35]*_t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t129 = ((_hc0[35]) * (_hc0[35]));
  const double _t130 = _t10*_t129;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = _hc0[1]*_hc0[50];
  const double _t132 = _hc0[35]*_hc0[36];
  const double _t133 = _hc0[1]*_t129;
  const double _t134 = _hc0[35]*_hc0[38];
  const double _t135 = _hc0[4]*_hc0[50];
  const double _t136 = _hc0[4]*_t129;
  const double _t137 = _hc0[10]*_hc0[50];
  const double _t138 = _hc0[35]*_hc0[41];
  const double _t139 = _hc0[10]*_t129;
  const double _t140 = _hc0[20]*_hc0[50];
  const double _t141 = _hc0[35]*_hc0[45];
  const double _t142 = _hc0[20]*_t129;
  const double _t143 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]));
  const double _t144 = _hc0[35]*_hc0[50];
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = 0.3e1*_hc0[1]*_t2*_t4 - _t6*_t8;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _hc0[0]*_t11 - _t12*_t13 + _t15*_t17;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0.96e2*_t14*_t18*_t7 - _t18*_t20 - _t18*_t21 + 0.6e1*_t18*_t4;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = 0.3e1*_hc0[4]*_t2*_t4 - _hc0[4]*_t22;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = -_hc0[4]*_t25 + _t23*_t24 + _t23*_t26;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0.96e2*_hc0[4]*_t14*_t7*_t9 - _hc0[4]*_t27 - _hc0[4]*_t28 + 0.6e1*_hc0[4]*_t4*_t9;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc0[0]*_t30 + _t26*_t29 - _t29*_t31;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0.96e2*_hc0[1]*_t14*_t29*_t7 - _hc0[1]*_t21*_t29 + 0.6e1*_hc0[1]*_t29*_t4 - _t29*_t32;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0.96e2*_t14*_t33*_t7 - _t20*_t33 - _t21*_t33 + 0.6e1*_t33*_t4;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.3e1*_hc0[10]*_t2*_t4 - _hc0[10]*_t22;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = -_hc0[10]*_t25 + _t24*_t34 + _t26*_t34;
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0.96e2*_hc0[10]*_t14*_t7*_t9 - _hc0[10]*_t27 - _hc0[10]*_t28 + 0.6e1*_hc0[10]*_t4*_t9;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t24*_t35 + _t26*_t35 - _t31*_t35;
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0.96e2*_hc0[1]*_hc0[10]*_hc0[4]*_t14*_t7 + 0.6e1*_hc0[1]*_hc0[10]*_hc0[4]*_t4 - _hc0[10]*_t21*_t23 - _t32*_t35;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0.96e2*_hc0[10]*_t14*_t29*_t7 + 0.6e1*_hc0[10]*_t29*_t4 - _t20*_t36 - _t21*_t36;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[0]*_t38 - _hc0[16]*_t22 + _hc0[16]*_t39 + _t26*_t37 - _t31*_t37;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[1]*_t38 - _hc0[16]*_t25 - _t21*_t43 + _t24*_t40 + _t26*_t40 - _t32*_t37 + _t42*_t43;
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc0[4]*_t38 - _t20*_t45 - _t21*_t45 + _t24*_t44 + _t26*_t44 - _t31*_t44 + _t42*_t45;
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = _t10*_t46 - _t20*_t46 - _t21*_t46 + _t42*_t46 + _t47*_t49 - _t47*_t51 + _t47*_t53;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.3e1*_hc0[20]*_t2*_t4 - _hc0[20]*_t22;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_hc0[20]*_t25 - _hc0[21]*_t22 + _hc0[21]*_t39 + _t24*_t54 + _t26*_t54;
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc0[1]*_t60 + _hc0[20]*_t11 - _hc0[20]*_t27 - _hc0[20]*_t28 + _hc0[20]*_t61 + _t55*_t56 - _t57*_t58;
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = -_hc0[23]*_t22 + _hc0[23]*_t39 + _t24*_t62 + _t26*_t62 - _t31*_t62;
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[20]*_t65 - _hc0[23]*_t25 - _t21*_t66 + _t24*_t63 + _t24*_t64 + _t26*_t63 + _t26*_t64 - _t31*_t64 - _t32*_t62 + _t42*_t66;
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc0[20]*_t30 - _t20*_t70 - _t21*_t70 + _t42*_t70 + _t59*_t67 + _t67*_t68 - _t67*_t69;
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_hc0[26]*_t22 + _hc0[26]*_t39 + _t24*_t71 + _t26*_t71 - _t31*_t71;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = -_hc0[26]*_t25 - _t21*_t75 + _t24*_t72 + _t24*_t73 + _t26*_t72 + _t26*_t73 - _t31*_t73 - _t32*_t71 + _t34*_t74 + _t42*_t75;
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = -_t20*_t78 - _t21*_t78 + _t24*_t76 + _t24*_t77 + _t26*_t76 + _t26*_t77 - _t31*_t76 - _t31*_t77 + _t35*_t74 + _t42*_t78;
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = _hc0[20]*_t38 - _hc0[29]*_t22 + _hc0[29]*_t39 - _t20*_t81 - _t21*_t81 + _t24*_t80 + _t26*_t80 - _t31*_t80 + _t42*_t81 + _t59*_t79 + _t68*_t79 - _t69*_t79;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_t83 - _hc0[30]*_t22 + _hc0[30]*_t39 + _t26*_t82 - _t31*_t82;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[1]*_t83 + _hc0[20]*_t48*_t55 - _hc0[20]*_t50*_t57 + _hc0[20]*_t60 - _hc0[30]*_t25 - _hc0[31]*_t22 + _hc0[31]*_t39 - _t21*_t85 + _t24*_t84 + _t26*_t84 - _t32*_t82 + _t42*_t85;
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = -_hc0[32]*_t22 + _hc0[32]*_t39 + _hc0[4]*_t83 - _t20*_t88 - _t21*_t88 + _t24*_t87 + _t26*_t87 - _t31*_t87 + _t42*_t88 + _t59*_t86 + _t68*_t86 - _t69*_t86;
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = _hc0[10]*_t83 - _hc0[33]*_t22 + _hc0[33]*_t39 - _t20*_t91 - _t21*_t91 + _t24*_t89 + _t26*_t89 - _t31*_t89 + _t42*_t91 + _t59*_t90 + _t68*_t90 - _t69*_t90;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = -_hc0[34]*_t22 + _hc0[34]*_t39 + _t10*_t92 - _t20*_t92 - _t21*_t92 + _t42*_t92 + _t49*_t93 - _t51*_t93 + _t53*_t93;
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.3e1*_hc0[35]*_t2*_t4 - _hc0[35]*_t22;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = -_hc0[35]*_t25 - _hc0[36]*_t22 + _hc0[36]*_t39 + _t24*_t94 + _t26*_t94;
  out[36] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc0[1]*_t95 + _hc0[35]*_t11 - _hc0[35]*_t27 - _hc0[35]*_t28 + _hc0[35]*_t61 + 0.12e2*_hc0[36]*_t56 - 0.28e2*_hc0[36]*_t58;
  out[37] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = -_hc0[38]*_t22 + _hc0[38]*_t39 + _t24*_t96 + _t26*_t96 - _t31*_t96;
  out[38] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc0[35]*_t65 - _hc0[38]*_t25 - _t21*_t99 + _t24*_t97 + _t24*_t98 + _t26*_t97 + _t26*_t98 - _t31*_t98 - _t32*_t96 + _t42*_t99;
  out[39] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _hc0[35]*_t30 + _t100*_t59 + _t100*_t68 - _t100*_t69 - _t101*_t20 - _t101*_t21 + _t101*_t42;
  out[40] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc0[41]*_t22 + _hc0[41]*_t39 + _t102*_t24 + _t102*_t26 - _t102*_t31;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = -_hc0[41]*_t25 - _t102*_t32 + _t103*_t24 + _t103*_t26 + _t104*_t24 + _t104*_t26 - _t104*_t31 + _t105*_t34 - _t106*_t21 + _t106*_t42;
  out[42] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _t105*_t35 + _t107*_t24 + _t107*_t26 - _t107*_t31 + _t108*_t24 + _t108*_t26 - _t108*_t31 - _t109*_t20 - _t109*_t21 + _t109*_t42;
  out[43] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = _hc0[35]*_t38 - _hc0[44]*_t22 + _hc0[44]*_t39 + _t110*_t59 + _t110*_t68 - _t110*_t69 + _t111*_t24 + _t111*_t26 - _t111*_t31 - _t112*_t20 - _t112*_t21 + _t112*_t42;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[45]*_t22 + _hc0[45]*_t39 + _t113*_t24 + _t113*_t26 - _t113*_t31;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = -_hc0[45]*_t25 - _hc0[46]*_t22 + _hc0[46]*_t39 + _t105*_t54 - _t113*_t32 + _t114*_t24 + _t114*_t26 + _t115*_t24 + _t115*_t26 - _t115*_t31 + _t116*_t24 + _t116*_t26 - _t116*_t31 - _t117*_t21 + _t117*_t42;
  out[46] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = -_hc0[47]*_t22 + _hc0[47]*_t39 + _t105*_t62 + _t118*_t24 + _t118*_t26 - _t118*_t31 + _t119*_t24 + _t119*_t26 - _t119*_t31 + _t120*_t24 + _t120*_t26 - _t120*_t31 - _t121*_t20 - _t121*_t21 + _t121*_t42;
  out[47] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxt = -_hc0[48]*_t22 + _hc0[48]*_t39 + _t105*_t71 + _t122*_t24 + _t122*_t26 - _t122*_t31 + _t123*_t24 + _t123*_t26 - _t123*_t31 + _t124*_t24 + _t124*_t26 - _t124*_t31 - _t125*_t20 - _t125*_t21 + _t125*_t42;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[35]*_t83 - _hc0[49]*_t22 + _hc0[49]*_t39 + _t126*_t59 + _t126*_t68 - _t126*_t69 + _t127*_t24 + _t127*_t26 - _t127*_t31 - _t128*_t20 - _t128*_t21 + _t128*_t42;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t130 - _hc0[50]*_t22 + _hc0[50]*_t39 + _t129*_t26 - _t129*_t31;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_t130 + _hc0[35]*_t95 - _hc0[50]*_t25 - _hc0[51]*_t22 + _hc0[51]*_t39 - _t129*_t32 + _t131*_t24 + _t131*_t26 + _t132*_t68 - _t132*_t69 - _t133*_t21 + _t133*_t42;
  out[51] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _hc0[4]*_t130 - _hc0[52]*_t22 + _hc0[52]*_t39 + _t134*_t59 + _t134*_t68 - _t134*_t69 + _t135*_t24 + _t135*_t26 - _t135*_t31 - _t136*_t20 - _t136*_t21 + _t136*_t42;
  out[52] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = _hc0[10]*_t130 - _hc0[53]*_t22 + _hc0[53]*_t39 + _t137*_t24 + _t137*_t26 - _t137*_t31 + _t138*_t59 + _t138*_t68 - _t138*_t69 - _t139*_t20 - _t139*_t21 + _t139*_t42;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[20]*_t130 - _hc0[54]*_t22 + _hc0[54]*_t39 + _t140*_t24 + _t140*_t26 - _t140*_t31 + _t141*_t59 + _t141*_t68 - _t141*_t69 - _t142*_t20 - _t142*_t21 + _t142*_t42;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = -_hc0[55]*_t22 + _hc0[55]*_t39 + _t10*_t143 - _t143*_t20 - _t143*_t21 + _t143*_t42 + _t144*_t49 - _t144*_t51 + _t144*_t53;
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = M_CBRT3;
  const double _t107 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
  double _hc1[20];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[56];
  rscan_alpha(p, rs, z, xt, ts0, ts1, _hc2);
  const double _t3 = _hc2[0] > 2.5;
  const double _t4 = -_hc0[0] + _hc1[0];
  const double _t5 = _hc2[0] <= 2.5;
  const double _t6 = my_piecewise3(_t3, 2.5, _hc2[0]);
  const double _t7 = (_t6 * _t6);
  const double _t8 = (_t6 * _t6 * _t6);
  const double _t9 = (_t6 * _t6 * _t6 * _t6);
  const double _t10 = pow(_t6, 0.5e1);
  const double _t11 = pow(_t6, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t3, 0, _hc2[1]);
  const double _t14 = 0.87039999999999995*_t6;
  const double _t15 = 4.6070568136469996*_t7;
  const double _t16 = 9.578551181029999*_t9;
  const double _t17 = 0.36294215854400003*_t11;
  const double _t18 = my_piecewise3(_t3, _hc2[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = my_piecewise3(_t3, 0, _hc2[2]);
  const double _t21 = (_t13 * _t13);
  const double _t22 = 9.2141136272939992*_t21;
  const double _t23 = 38.314204724119996*_t8;
  const double _t24 = 2.1776529512640002*_t10;
  const double _t25 = my_piecewise3(_t3, _hc2[2], 0);
  const double _t26 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = my_piecewise3(_t3, 0, _hc2[3]);
  const double _t29 = (_t13 * _t13 * _t13);
  const double _t30 = _t13*_t20;
  const double _t31 = 114.94261417235998*_t7;
  const double _t32 = 10.888264756320002*_t9;
  const double _t33 = 27.642340881881999*_t6;
  const double _t34 = 114.94261417235998*_t8;
  const double _t35 = 6.5329588537920005*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = my_piecewise3(_t3, 0, _hc2[4]);
  const double _t38 = my_piecewise3(_t3, _hc2[4], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = my_piecewise3(_t3, 0, _hc2[5]);
  const double _t41 = 0.87039999999999995*_t37;
  const double _t42 = _t13*_t37;
  const double _t43 = 9.2141136272939992*_t6;
  const double _t44 = my_piecewise3(_t3, _hc2[5], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = my_piecewise3(_t3, 0, _hc2[6]);
  const double _t48 = 1.7407999999999999*_t40;
  const double _t49 = _t13*_t40;
  const double _t50 = 18.428227254587998*_t6;
  const double _t51 = _t20*_t37;
  const double _t52 = 76.628409448239992*_t8;
  const double _t53 = 4.3553059025280003*_t10;
  const double _t54 = _t21*_t37;
  const double _t55 = 0.2e1*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = my_piecewise3(_t3, 0, _hc2[7]);
  const double _t58 = (_t37 * _t37);
  const double _t59 = 9.2141136272939992*_t58;
  const double _t60 = my_piecewise3(_t3, _hc2[7], 0);
  const double _t61 = (_t38 * _t38);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = my_piecewise3(_t3, 0, _hc2[8]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = 0.87039999999999995*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _t13*_t57;
  const double _t66 = _t37*_t40;
  const double _t67 = _t13*_t58;
  const double _t69 = my_piecewise3(_t3, 0, _hc2[9]);
  const double _t70 = (_t37 * _t37 * _t37);
  const double _t71 = _t37*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = -_hc0[10] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
  const double _t73 = my_piecewise3(_t3, 0, _hc2[10]);
  const double _t74 = my_piecewise3(_t3, _hc2[10], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = my_piecewise3(_t3, 0, _hc2[11]);
  const double _t77 = _t13*_t73;
  const double _t78 = my_piecewise3(_t3, _hc2[11], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = my_piecewise3(_t3, 0, _hc2[12]);
  const double _t81 = 1.7407999999999999*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = 0.87039999999999995*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t13*_t76;
  const double _t84 = _t20*_t73;
  const double _t85 = _t21*_t73;
  const double _t87 = 0.2e1*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = my_piecewise3(_t3, 0, _hc2[13]);
  const double _t89 = _t37*_t73;
  const double _t90 = my_piecewise3(_t3, _hc2[13], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = my_piecewise3(_t3, 0, _hc2[14]);
  const double _t93 = _t13*_t88;
  const double _t94 = _t40*_t73;
  const double _t95 = _t37*_t76;
  const double _t96 = 9.2141136272939992*_t42;
  const double _t97 = _t42*_t73;
  const double _t100 = my_piecewise3(_t3, 0, _hc2[15]);
  const double _t101 = 1.7407999999999999*_t88;
  const double _t102 = _t57*_t73;
  const double _t103 = _t37*_t88;
  const double _t104 = _t58*_t73;
  const double _t105 = 0.2e1*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t108 = -_hc0[16] + (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t107;
  const double _t109 = 0.2e1*_t72;
  const double _t110 = my_piecewise3(_t3, 0, _hc2[16]);
  const double _t111 = (_t73 * _t73);
  const double _t112 = 9.2141136272939992*_t111;
  const double _t113 = my_piecewise3(_t3, _hc2[16], 0);
  const double _t114 = (_t74 * _t74);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = my_piecewise3(_t3, 0, _hc2[17]);
  const double _t117 = _t110*_t13;
  const double _t118 = _t73*_t76;
  const double _t119 = _t111*_t13;
  const double _t121 = my_piecewise3(_t3, 0, _hc2[18]);
  const double _t122 = _t73*_t88;
  const double _t123 = _t110*_t37;
  const double _t124 = _t111*_t37;
  const double _t126 = my_piecewise3(_t3, 0, _hc2[19]);
  const double _t127 = (_t73 * _t73 * _t73);
  const double _t128 = _t110*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = -_hc0[20] + _hc1[4];
  const double _t130 = my_piecewise3(_t3, 0, _hc2[20]);
  const double _t131 = my_piecewise3(_t3, _hc2[20], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = my_piecewise3(_t3, 0, _hc2[21]);
  const double _t134 = _t13*_t130;
  const double _t135 = my_piecewise3(_t3, _hc2[21], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = my_piecewise3(_t3, 0, _hc2[22]);
  const double _t138 = 1.7407999999999999*_t133;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t139 = 0.87039999999999995*_t130;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = _t13*_t133;
  const double _t141 = _t130*_t20;
  const double _t142 = _t130*_t21;
  const double _t144 = 0.2e1*_t135;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t145 = my_piecewise3(_t3, 0, _hc2[23]);
  const double _t146 = _t130*_t37;
  const double _t147 = my_piecewise3(_t3, _hc2[23], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = my_piecewise3(_t3, 0, _hc2[24]);
  const double _t150 = _t13*_t145;
  const double _t151 = _t130*_t40;
  const double _t152 = _t133*_t37;
  const double _t153 = _t130*_t42;
  const double _t154 = my_piecewise3(_t3, 0, _hc2[25]);
  const double _t155 = 1.7407999999999999*_t145;
  const double _t156 = _t130*_t57;
  const double _t157 = _t145*_t37;
  const double _t158 = _t130*_t58;
  const double _t159 = 0.2e1*_t147;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = -_hc0[26] + (0.1e1 / 0.6e1)*_hc1[5]*_t1*_t2;
  const double _t161 = my_piecewise3(_t3, 0, _hc2[26]);
  const double _t162 = _t130*_t73;
  const double _t163 = my_piecewise3(_t3, _hc2[26], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = my_piecewise3(_t3, 0, _hc2[27]);
  const double _t166 = _t13*_t161;
  const double _t167 = _t133*_t73;
  const double _t168 = _t130*_t76;
  const double _t169 = 9.2141136272939992*_t130;
  const double _t170 = _t130*_t77;
  const double _t171 = _t131*_t74;
  const double _t172 = my_piecewise3(_t3, 0, _hc2[28]);
  const double _t173 = _t145*_t73;
  const double _t174 = _t130*_t88;
  const double _t175 = _t161*_t37;
  const double _t176 = _t130*_t89;
  const double _t178 = my_piecewise3(_t3, 0, _hc2[29]);
  const double _t179 = 1.7407999999999999*_t161;
  const double _t180 = _t161*_t73;
  const double _t181 = _t110*_t130;
  const double _t182 = _t111*_t130;
  const double _t183 = 0.2e1*_t163;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t184 = -_hc0[30] + _hc1[7];
  const double _t185 = 0.2e1*_t129;
  const double _t186 = my_piecewise3(_t3, 0, _hc2[30]);
  const double _t187 = (_t130 * _t130);
  const double _t188 = 9.2141136272939992*_t187;
  const double _t189 = my_piecewise3(_t3, _hc2[30], 0);
  const double _t190 = (_t131 * _t131);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = my_piecewise3(_t3, 0, _hc2[31]);
  const double _t193 = _t13*_t186;
  const double _t194 = _t130*_t133;
  const double _t195 = _t13*_t187;
  const double _t197 = my_piecewise3(_t3, 0, _hc2[32]);
  const double _t198 = _t130*_t145;
  const double _t199 = _t186*_t37;
  const double _t200 = _t187*_t37;
  const double _t202 = my_piecewise3(_t3, 0, _hc2[33]);
  const double _t203 = _t186*_t73;
  const double _t204 = _t130*_t161;
  const double _t205 = _t187*_t73;
  const double _t206 = my_piecewise3(_t3, 0, _hc2[34]);
  const double _t207 = (_t130 * _t130 * _t130);
  const double _t208 = _t130*_t186;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t209 = -_hc0[35] + _hc1[10];
  const double _t210 = my_piecewise3(_t3, 0, _hc2[35]);
  const double _t211 = my_piecewise3(_t3, _hc2[35], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t213 = my_piecewise3(_t3, 0, _hc2[36]);
  const double _t214 = _t13*_t210;
  const double _t215 = my_piecewise3(_t3, _hc2[36], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = my_piecewise3(_t3, 0, _hc2[37]);
  const double _t218 = 1.7407999999999999*_t213;
  const double _t219 = 0.87039999999999995*_t210;
  const double _t220 = _t13*_t213;
  const double _t221 = _t20*_t210;
  const double _t222 = _t21*_t210;
  const double _t224 = 0.2e1*_t215;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t225 = my_piecewise3(_t3, 0, _hc2[38]);
  const double _t226 = _t210*_t37;
  const double _t227 = my_piecewise3(_t3, _hc2[38], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t229 = my_piecewise3(_t3, 0, _hc2[39]);
  const double _t230 = _t13*_t225;
  const double _t231 = _t210*_t40;
  const double _t232 = _t213*_t37;
  const double _t233 = _t210*_t42;
  const double _t234 = my_piecewise3(_t3, 0, _hc2[40]);
  const double _t235 = 1.7407999999999999*_t225;
  const double _t236 = _t210*_t57;
  const double _t237 = _t225*_t37;
  const double _t238 = _t210*_t58;
  const double _t239 = 0.2e1*_t227;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t240 = -_hc0[41] + (0.1e1 / 0.6e1)*_hc1[11]*_t1*_t2;
  const double _t241 = my_piecewise3(_t3, 0, _hc2[41]);
  const double _t242 = _t210*_t73;
  const double _t243 = my_piecewise3(_t3, _hc2[41], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = my_piecewise3(_t3, 0, _hc2[42]);
  const double _t246 = _t13*_t241;
  const double _t247 = _t213*_t73;
  const double _t248 = _t210*_t76;
  const double _t249 = 9.2141136272939992*_t210;
  const double _t250 = _t210*_t77;
  const double _t251 = _t211*_t74;
  const double _t252 = my_piecewise3(_t3, 0, _hc2[43]);
  const double _t253 = _t225*_t73;
  const double _t254 = _t210*_t88;
  const double _t255 = _t241*_t37;
  const double _t256 = _t210*_t89;
  const double _t257 = my_piecewise3(_t3, 0, _hc2[44]);
  const double _t258 = 1.7407999999999999*_t241;
  const double _t259 = _t241*_t73;
  const double _t260 = _t110*_t210;
  const double _t261 = _t111*_t210;
  const double _t262 = 0.2e1*_t243;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t263 = -_hc0[45] + _hc1[13];
  const double _t264 = my_piecewise3(_t3, 0, _hc2[45]);
  const double _t265 = _t130*_t210;
  const double _t266 = my_piecewise3(_t3, _hc2[45], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t268 = my_piecewise3(_t3, 0, _hc2[46]);
  const double _t269 = _t13*_t264;
  const double _t270 = _t130*_t213;
  const double _t271 = _t133*_t210;
  const double _t272 = _t134*_t210;
  const double _t273 = _t131*_t211;
  const double _t274 = my_piecewise3(_t3, 0, _hc2[47]);
  const double _t275 = _t130*_t225;
  const double _t276 = _t145*_t210;
  const double _t277 = _t264*_t37;
  const double _t278 = _t146*_t210;
  const double _t279 = my_piecewise3(_t3, 0, _hc2[48]);
  const double _t280 = _t264*_t73;
  const double _t281 = _t130*_t241;
  const double _t282 = _t161*_t210;
  const double _t283 = _t162*_t210;
  const double _t284 = my_piecewise3(_t3, 0, _hc2[49]);
  const double _t285 = 1.7407999999999999*_t264;
  const double _t286 = _t130*_t264;
  const double _t287 = _t186*_t210;
  const double _t288 = _t187*_t210;
  const double _t289 = 0.2e1*_t266;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t290 = -_hc0[50] + _hc1[16];
  const double _t291 = 0.2e1*_t209;
  const double _t292 = my_piecewise3(_t3, 0, _hc2[50]);
  const double _t293 = (_t210 * _t210);
  const double _t294 = 9.2141136272939992*_t293;
  const double _t295 = my_piecewise3(_t3, _hc2[50], 0);
  const double _t296 = (_t211 * _t211);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = my_piecewise3(_t3, 0, _hc2[51]);
  const double _t299 = _t13*_t292;
  const double _t300 = _t210*_t213;
  const double _t301 = _t13*_t293;
  const double _t303 = my_piecewise3(_t3, 0, _hc2[52]);
  const double _t304 = _t210*_t225;
  const double _t305 = _t292*_t37;
  const double _t306 = _t293*_t37;
  const double _t308 = my_piecewise3(_t3, 0, _hc2[53]);
  const double _t309 = _t292*_t73;
  const double _t310 = _t210*_t241;
  const double _t311 = _t293*_t73;
  const double _t312 = my_piecewise3(_t3, 0, _hc2[54]);
  const double _t313 = _t130*_t292;
  const double _t314 = _t210*_t264;
  const double _t315 = _t130*_t293;
  const double _t316 = my_piecewise3(_t3, 0, _hc2[55]);
  const double _t317 = (_t210 * _t210 * _t210);
  const double _t318 = _t210*_t292;
#endif
  double _hc3[4];
  rscan_f_alpha_large(p, my_piecewise3(_t3, _hc2[0], 2.5), _hc3);
  const double _t12 = my_piecewise3(_t5, -1.9157102362059999*_t10 + 0.51688446837199997*_t11 - 0.051848879792000001*pow(_t6, 0.7e1) - 0.64000000000000001*_t6 - 0.43519999999999998*_t7 - 1.5356856045489999*_t8 + 3.0615602521750001*_t9 + 0.1e1, _hc3[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t13 - _t13*_t14 - _t13*_t15 - _t13*_t16 - _t13*_t17 + 12.2462410087*_t13*_t8 - 0.64000000000000001*_t13, _hc3[1]*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t20 - _t14*_t20 - _t15*_t20 - _t16*_t20 - _t17*_t20 + 12.2462410087*_t20*_t8 - 0.64000000000000001*_t20 - _t21*_t23 - _t21*_t24 + 36.738723026100004*_t21*_t7 + 15.506534051159999*_t21*_t9 - 0.87039999999999995*_t21 - _t22*_t6, _hc3[1]*_t25 + _hc3[2]*_t26);
  const double _t36 = _hc3[2]*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t37 - _t14*_t37 - _t15*_t37 - _t16*_t37 - _t17*_t37 + 12.2462410087*_t37*_t8 - 0.64000000000000001*_t37, _hc3[1]*_t38);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc3[2]*_t38;
  const double _t46 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t40 + 36.738723026100004*_t13*_t37*_t7 + 15.506534051159999*_t13*_t37*_t9 - _t13*_t41 - _t14*_t40 - _t15*_t40 - _t16*_t40 - _t17*_t40 - _t23*_t42 - _t24*_t42 + 12.2462410087*_t40*_t8 - 0.64000000000000001*_t40 - _t42*_t43, _hc3[1]*_t44 + _t18*_t45);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc3[3]*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t57 - _t14*_t57 - _t15*_t57 - _t16*_t57 - _t17*_t57 - _t23*_t58 - _t24*_t58 + 12.2462410087*_t57*_t8 - 0.64000000000000001*_t57 + 36.738723026100004*_t58*_t7 + 15.506534051159999*_t58*_t9 - 0.87039999999999995*_t58 - _t59*_t6, _hc3[1]*_t60 + _hc3[2]*_t61);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc3[3]*_t61;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t73 - _t14*_t73 - _t15*_t73 - _t16*_t73 - _t17*_t73 + 12.2462410087*_t73*_t8 - 0.64000000000000001*_t73, _hc3[1]*_t74);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t76 + 36.738723026100004*_t13*_t7*_t73 + 15.506534051159999*_t13*_t73*_t9 - _t14*_t76 - _t15*_t76 - _t16*_t76 - _t17*_t76 - _t23*_t77 - _t24*_t77 - _t43*_t77 - _t64*_t73 + 12.2462410087*_t76*_t8 - 0.64000000000000001*_t76, _hc3[1]*_t78 + _t36*_t74);
  const double _t86 = _hc3[2]*_t74;
  const double _t91 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t88 - _t14*_t88 - _t15*_t88 - _t16*_t88 - _t17*_t88 - _t23*_t89 - _t24*_t89 + 36.738723026100004*_t37*_t7*_t73 + 15.506534051159999*_t37*_t73*_t9 - _t41*_t73 - _t43*_t89 + 12.2462410087*_t8*_t88 - 0.64000000000000001*_t88, _hc3[1]*_t90 + _t45*_t74);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc3[3]*_t18;
  const double _t99 = _t38*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t110 - _t110*_t14 - _t110*_t15 - _t110*_t16 - _t110*_t17 + 12.2462410087*_t110*_t8 - 0.64000000000000001*_t110 - _t111*_t23 - _t111*_t24 + 36.738723026100004*_t111*_t7 + 15.506534051159999*_t111*_t9 - 0.87039999999999995*_t111 - _t112*_t6, _hc3[1]*_t113 + _hc3[2]*_t114);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _hc3[3]*_t114;
  const double _t125 = 0.2e1*_t75;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t130 - _t130*_t14 - _t130*_t15 - _t130*_t16 - _t130*_t17 + 12.2462410087*_t130*_t8 - 0.64000000000000001*_t130, _hc3[1]*_t131);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t136 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t133 + 36.738723026100004*_t13*_t130*_t7 + 15.506534051159999*_t13*_t130*_t9 - _t130*_t64 - _t133*_t14 - _t133*_t15 - _t133*_t16 - _t133*_t17 + 12.2462410087*_t133*_t8 - 0.64000000000000001*_t133 - _t134*_t23 - _t134*_t24 - _t134*_t43, _hc3[1]*_t135 + _t131*_t36);
  const double _t143 = _hc3[2]*_t131;
  const double _t148 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t145 + 36.738723026100004*_t130*_t37*_t7 + 15.506534051159999*_t130*_t37*_t9 - _t130*_t41 - _t14*_t145 - _t145*_t15 - _t145*_t16 - _t145*_t17 + 12.2462410087*_t145*_t8 - 0.64000000000000001*_t145 - _t146*_t23 - _t146*_t24 - _t146*_t43, _hc3[1]*_t147 + _t131*_t45);
  const double _t164 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t161 + 36.738723026100004*_t130*_t7*_t73 + 15.506534051159999*_t130*_t73*_t9 - _t130*_t82 - _t14*_t161 - _t15*_t161 - _t16*_t161 - _t161*_t17 + 12.2462410087*_t161*_t8 - 0.64000000000000001*_t161 - _t162*_t23 - _t162*_t24 - _t162*_t43, _hc3[1]*_t163 + _t131*_t86);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _hc3[3]*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t191 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t186 - _t14*_t186 - _t15*_t186 - _t16*_t186 - _t17*_t186 + 12.2462410087*_t186*_t8 - 0.64000000000000001*_t186 - _t187*_t23 - _t187*_t24 + 36.738723026100004*_t187*_t7 + 15.506534051159999*_t187*_t9 - 0.87039999999999995*_t187 - _t188*_t6, _hc3[1]*_t189 + _hc3[2]*_t190);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t196 = _hc3[3]*_t190;
  const double _t201 = 0.2e1*_t132;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t212 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t210 - _t14*_t210 - _t15*_t210 - _t16*_t210 - _t17*_t210 + 12.2462410087*_t210*_t8 - 0.64000000000000001*_t210, _hc3[1]*_t211);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t216 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t213 + 36.738723026100004*_t13*_t210*_t7 + 15.506534051159999*_t13*_t210*_t9 - _t14*_t213 - _t15*_t213 - _t16*_t213 - _t17*_t213 - _t210*_t64 + 12.2462410087*_t213*_t8 - 0.64000000000000001*_t213 - _t214*_t23 - _t214*_t24 - _t214*_t43, _hc3[1]*_t215 + _t211*_t36);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = _hc3[2]*_t211;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t228 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t225 - _t14*_t225 - _t15*_t225 - _t16*_t225 - _t17*_t225 + 36.738723026100004*_t210*_t37*_t7 + 15.506534051159999*_t210*_t37*_t9 - _t210*_t41 + 12.2462410087*_t225*_t8 - 0.64000000000000001*_t225 - _t226*_t23 - _t226*_t24 - _t226*_t43, _hc3[1]*_t227 + _t211*_t45);
  const double _t244 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t241 - _t14*_t241 - _t15*_t241 - _t16*_t241 - _t17*_t241 + 36.738723026100004*_t210*_t7*_t73 + 15.506534051159999*_t210*_t73*_t9 - _t210*_t82 - _t23*_t242 - _t24*_t242 + 12.2462410087*_t241*_t8 - 0.64000000000000001*_t241 - _t242*_t43, _hc3[1]*_t243 + _t211*_t86);
  const double _t267 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t264 + 36.738723026100004*_t130*_t210*_t7 + 15.506534051159999*_t130*_t210*_t9 - _t139*_t210 - _t14*_t264 - _t15*_t264 - _t16*_t264 - _t17*_t264 - _t23*_t265 - _t24*_t265 + 12.2462410087*_t264*_t8 - 0.64000000000000001*_t264 - _t265*_t43, _hc3[1]*_t266 + _t143*_t211);
  const double _t297 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t292 - _t14*_t292 - _t15*_t292 - _t16*_t292 - _t17*_t292 - _t23*_t293 - _t24*_t293 + 12.2462410087*_t292*_t8 - 0.64000000000000001*_t292 + 36.738723026100004*_t293*_t7 + 15.506534051159999*_t293*_t9 - 0.87039999999999995*_t293 - _t294*_t6, _hc3[1]*_t295 + _hc3[2]*_t296);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t302 = _hc3[3]*_t296;
  const double _t307 = 0.2e1*_t212;
#endif

  const double f = _hc0[0] + _t12*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t19*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t27*_t4;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t28 + 110.21616907830001*_t13*_t20*_t7 + 46.519602153479994*_t13*_t20*_t9 - _t14*_t28 - _t15*_t28 - _t16*_t28 - _t17*_t28 + 12.2462410087*_t28*_t8 - 0.64000000000000001*_t28 - _t29*_t31 - _t29*_t32 + 73.477446052200008*_t29*_t6 + 62.026136204639997*_t29*_t8 - 9.2141136272939992*_t29 - _t30*_t33 - _t30*_t34 - _t30*_t35 - 2.6111999999999997*_t30, _hc3[1]*my_piecewise3(_t3, _hc2[3], 0) + _hc3[3]*(_t18 * _t18 * _t18) + 0.3e1*_t25*_t36);
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t39*_t4;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t4*_t46;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t47 + 73.477446052200008*_t13*_t40*_t7 + 31.013068102319998*_t13*_t40*_t9 - _t13*_t48 - _t14*_t47 - _t15*_t47 - _t16*_t47 - _t17*_t47 + 36.738723026100004*_t20*_t37*_t7 + 15.506534051159999*_t20*_t37*_t9 - _t20*_t41 + 73.477446052200008*_t21*_t37*_t6 + 62.026136204639997*_t21*_t37*_t8 - _t22*_t37 - _t23*_t51 - _t24*_t51 - _t31*_t54 - _t32*_t54 - _t43*_t51 + 12.2462410087*_t47*_t8 - 0.64000000000000001*_t47 - _t49*_t50 - _t49*_t52 - _t49*_t53, _hc3[1]*my_piecewise3(_t3, _hc2[6], 0) + _t25*_t45 + _t36*_t55 + _t38*_t56);
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t4*_t62;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t63 + 36.738723026100004*_t13*_t57*_t7 + 15.506534051159999*_t13*_t57*_t9 + 73.477446052200008*_t13*_t58*_t6 + 62.026136204639997*_t13*_t58*_t8 - _t13*_t59 - _t14*_t63 - _t15*_t63 - _t16*_t63 - _t17*_t63 - _t23*_t65 - _t24*_t65 - _t31*_t67 - _t32*_t67 + 73.477446052200008*_t37*_t40*_t7 + 31.013068102319998*_t37*_t40*_t9 - _t37*_t48 - _t43*_t65 - _t50*_t66 - _t52*_t66 - _t53*_t66 - _t57*_t64 + 12.2462410087*_t63*_t8 - 0.64000000000000001*_t63, _hc3[1]*my_piecewise3(_t3, _hc2[8], 0) + _t18*_t68 + _t36*_t60 + _t45*_t55);
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t69 - _t14*_t69 - _t15*_t69 - _t16*_t69 - _t17*_t69 - _t31*_t70 - _t32*_t70 - _t33*_t71 - _t34*_t71 - _t35*_t71 + 110.21616907830001*_t37*_t57*_t7 + 46.519602153479994*_t37*_t57*_t9 + 73.477446052200008*_t6*_t70 + 12.2462410087*_t69*_t8 - 0.64000000000000001*_t69 + 62.026136204639997*_t70*_t8 - 9.2141136272939992*_t70 - 2.6111999999999997*_t71, _hc3[1]*my_piecewise3(_t3, _hc2[9], 0) + _hc3[3]*(_t38 * _t38 * _t38) + 0.3e1*_t45*_t60);
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t12 + _hc0[1];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = -_hc0[1]*_t19;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = -_hc0[1]*_t27;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = -_hc0[1]*_t39;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = -_hc0[1]*_t46;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = -_hc0[1]*_t62;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_t12 + _hc0[2];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc0[2]*_t19;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = -_hc0[2]*_t39;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_t12 + _hc0[3];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_t12 + _hc0[4];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = -_hc0[4]*_t19;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = -_hc0[4]*_t27;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = -_hc0[4]*_t39;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = -_hc0[4]*_t46;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = -_hc0[4]*_t62;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_t12 + _hc0[5];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = -_hc0[5]*_t19;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = -_hc0[5]*_t39;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_t12 + _hc0[6];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_t12 + _hc0[7];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -_hc0[7]*_t19;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = -_hc0[7]*_t39;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_t12 + _hc0[8];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_t12 + _hc0[9];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _t12*_t72 + _t4*_t75;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t19*_t72 + _t4*_t79;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t27*_t72 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t80 + 73.477446052200008*_t13*_t7*_t76 + 31.013068102319998*_t13*_t76*_t9 - _t13*_t81 - _t14*_t80 - _t15*_t80 - _t16*_t80 - _t17*_t80 + 36.738723026100004*_t20*_t7*_t73 + 15.506534051159999*_t20*_t73*_t9 - _t20*_t82 + 73.477446052200008*_t21*_t6*_t73 + 62.026136204639997*_t21*_t73*_t8 - _t22*_t73 - _t23*_t84 - _t24*_t84 - _t31*_t85 - _t32*_t85 - _t43*_t84 - _t50*_t83 - _t52*_t83 - _t53*_t83 + 12.2462410087*_t8*_t80 - 0.64000000000000001*_t80, _hc3[1]*my_piecewise3(_t3, _hc2[12], 0) + _t25*_t86 + _t36*_t87 + _t56*_t74);
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t39*_t72 + _t4*_t91;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t92 + 73.477446052200008*_t13*_t37*_t6*_t73 + 62.026136204639997*_t13*_t37*_t73*_t8 + 36.738723026100004*_t13*_t7*_t88 + 15.506534051159999*_t13*_t88*_t9 - _t14*_t92 - _t15*_t92 - _t16*_t92 - _t17*_t92 - _t23*_t93 - _t23*_t94 - _t23*_t95 - _t24*_t93 - _t24*_t94 - _t24*_t95 - _t31*_t97 - _t32*_t97 + 36.738723026100004*_t37*_t7*_t76 + 15.506534051159999*_t37*_t76*_t9 + 36.738723026100004*_t40*_t7*_t73 + 15.506534051159999*_t40*_t73*_t9 - _t40*_t82 - _t41*_t76 - _t43*_t93 - _t43*_t94 - _t43*_t95 - _t64*_t88 - _t73*_t96 + 12.2462410087*_t8*_t92 - 0.64000000000000001*_t92, _hc3[1]*my_piecewise3(_t3, _hc2[14], 0) + _t36*_t90 + _t44*_t86 + _t45*_t78 + _t74*_t99) + _t46*_t72;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t100 - _t100*_t14 - _t100*_t15 - _t100*_t16 - _t100*_t17 + 12.2462410087*_t100*_t8 - 0.64000000000000001*_t100 - _t101*_t37 - _t102*_t23 - _t102*_t24 - _t102*_t43 - _t103*_t50 - _t103*_t52 - _t103*_t53 - _t104*_t31 - _t104*_t32 + 73.477446052200008*_t37*_t7*_t88 + 31.013068102319998*_t37*_t88*_t9 + 36.738723026100004*_t57*_t7*_t73 + 15.506534051159999*_t57*_t73*_t9 - _t57*_t82 + 73.477446052200008*_t58*_t6*_t73 + 62.026136204639997*_t58*_t73*_t8 - _t59*_t73, _hc3[1]*my_piecewise3(_t3, _hc2[15], 0) + _t105*_t45 + _t60*_t86 + _t68*_t74) + _t62*_t72;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[1]*_t75 - _hc0[11]*_t12 + _hc0[11];
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc0[1]*_t79 - _hc0[11]*_t19;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc0[1]*_t91 - _hc0[11]*_t39;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_t12 + _hc0[12] - _hc0[2]*_t75;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_t12 + _hc0[13] - _hc0[4]*_t75;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc0[13]*_t19 - _hc0[4]*_t79;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc0[13]*_t39 - _hc0[4]*_t91;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_t12 + _hc0[14] - _hc0[5]*_t75;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_t12 + _hc0[15] - _hc0[7]*_t75;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _t108*_t12 + _t109*_t75 + _t115*_t4;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t108*_t19 + _t109*_t79 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t116 + 36.738723026100004*_t110*_t13*_t7 + 15.506534051159999*_t110*_t13*_t9 - _t110*_t64 + 73.477446052200008*_t111*_t13*_t6 + 62.026136204639997*_t111*_t13*_t8 - _t112*_t13 - _t116*_t14 - _t116*_t15 - _t116*_t16 - _t116*_t17 + 12.2462410087*_t116*_t8 - 0.64000000000000001*_t116 - _t117*_t23 - _t117*_t24 - _t117*_t43 - _t118*_t50 - _t118*_t52 - _t118*_t53 - _t119*_t31 - _t119*_t32 + 73.477446052200008*_t7*_t73*_t76 + 31.013068102319998*_t73*_t76*_t9 - _t73*_t81, _hc3[1]*my_piecewise3(_t3, _hc2[17], 0) + _t113*_t36 + _t120*_t18 + _t86*_t87);
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t108*_t39 + _t109*_t91 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t121 - _t101*_t73 + 36.738723026100004*_t110*_t37*_t7 + 15.506534051159999*_t110*_t37*_t9 - _t110*_t41 + 73.477446052200008*_t111*_t37*_t6 + 62.026136204639997*_t111*_t37*_t8 - _t112*_t37 - _t121*_t14 - _t121*_t15 - _t121*_t16 - _t121*_t17 + 12.2462410087*_t121*_t8 - 0.64000000000000001*_t121 - _t122*_t50 - _t122*_t52 - _t122*_t53 - _t123*_t23 - _t123*_t24 - _t123*_t43 - _t124*_t31 - _t124*_t32 + 73.477446052200008*_t7*_t73*_t88 + 31.013068102319998*_t73*_t88*_t9, _hc3[1]*my_piecewise3(_t3, _hc2[18], 0) + _t105*_t86 + _t113*_t45 + _t120*_t38);
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[1]*_t115 - _hc0[11]*_t125 - _hc0[17]*_t12 + _hc0[17];
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[13]*_t125 - _hc0[18]*_t12 + _hc0[18] - _hc0[4]*_t115;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + 0.3e1*_t108*_t75 + 0.3e1*_t115*_t72 + _t12*(-_hc0[19] + (0.1e1 / 0.24e2)*_hc1[3]/(M_PI * M_PI)) + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t126 + 110.21616907830001*_t110*_t7*_t73 + 46.519602153479994*_t110*_t73*_t9 - _t126*_t14 - _t126*_t15 - _t126*_t16 - _t126*_t17 + 12.2462410087*_t126*_t8 - 0.64000000000000001*_t126 - _t127*_t31 - _t127*_t32 + 73.477446052200008*_t127*_t6 + 62.026136204639997*_t127*_t8 - 9.2141136272939992*_t127 - _t128*_t33 - _t128*_t34 - _t128*_t35 - 2.6111999999999997*_t128, _hc3[1]*my_piecewise3(_t3, _hc2[19], 0) + _hc3[3]*(_t74 * _t74 * _t74) + 0.3e1*_t113*_t86);
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _t12*_t129 + _t132*_t4;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t129*_t19 + _t136*_t4;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _t129*_t27 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t137 + 73.477446052200008*_t13*_t133*_t7 + 31.013068102319998*_t13*_t133*_t9 - _t13*_t138 + 36.738723026100004*_t130*_t20*_t7 + 15.506534051159999*_t130*_t20*_t9 + 73.477446052200008*_t130*_t21*_t6 + 62.026136204639997*_t130*_t21*_t8 - _t130*_t22 - _t137*_t14 - _t137*_t15 - _t137*_t16 - _t137*_t17 + 12.2462410087*_t137*_t8 - 0.64000000000000001*_t137 - _t139*_t20 - _t140*_t50 - _t140*_t52 - _t140*_t53 - _t141*_t23 - _t141*_t24 - _t141*_t43 - _t142*_t31 - _t142*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[22], 0) + _t131*_t56 + _t143*_t25 + _t144*_t36);
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t129*_t39 + _t148*_t4;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _t129*_t46 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t149 + 73.477446052200008*_t13*_t130*_t37*_t6 + 62.026136204639997*_t13*_t130*_t37*_t8 + 36.738723026100004*_t13*_t145*_t7 + 15.506534051159999*_t13*_t145*_t9 + 36.738723026100004*_t130*_t40*_t7 + 15.506534051159999*_t130*_t40*_t9 - _t130*_t96 + 36.738723026100004*_t133*_t37*_t7 + 15.506534051159999*_t133*_t37*_t9 - _t133*_t41 - _t139*_t40 - _t14*_t149 - _t145*_t64 - _t149*_t15 - _t149*_t16 - _t149*_t17 + 12.2462410087*_t149*_t8 - 0.64000000000000001*_t149 - _t150*_t23 - _t150*_t24 - _t150*_t43 - _t151*_t23 - _t151*_t24 - _t151*_t43 - _t152*_t23 - _t152*_t24 - _t152*_t43 - _t153*_t31 - _t153*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[24], 0) + _t131*_t99 + _t135*_t45 + _t143*_t44 + _t147*_t36);
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _t129*_t62 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t154 + 36.738723026100004*_t130*_t57*_t7 + 15.506534051159999*_t130*_t57*_t9 + 73.477446052200008*_t130*_t58*_t6 + 62.026136204639997*_t130*_t58*_t8 - _t130*_t59 - _t139*_t57 - _t14*_t154 + 73.477446052200008*_t145*_t37*_t7 + 31.013068102319998*_t145*_t37*_t9 - _t15*_t154 - _t154*_t16 - _t154*_t17 + 12.2462410087*_t154*_t8 - 0.64000000000000001*_t154 - _t155*_t37 - _t156*_t23 - _t156*_t24 - _t156*_t43 - _t157*_t50 - _t157*_t52 - _t157*_t53 - _t158*_t31 - _t158*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[25], 0) + _t131*_t68 + _t143*_t60 + _t159*_t45);
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[1]*_t132 - _hc0[21]*_t12 + _hc0[21];
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc0[1]*_t136 - _hc0[21]*_t19;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = -_hc0[1]*_t148 - _hc0[21]*_t39;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = -_hc0[2]*_t132 - _hc0[22]*_t12 + _hc0[22];
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_t12 + _hc0[23] - _hc0[4]*_t132;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc0[23]*_t19 - _hc0[4]*_t136;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = -_hc0[23]*_t39 - _hc0[4]*_t148;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_t12 + _hc0[24] - _hc0[5]*_t132;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_t12 + _hc0[25] - _hc0[7]*_t132;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _t12*_t160 + _t129*_t75 + _t132*_t72 + _t164*_t4;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _t129*_t79 + _t136*_t72 + _t160*_t19 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t165 + 73.477446052200008*_t13*_t130*_t6*_t73 + 62.026136204639997*_t13*_t130*_t73*_t8 + 36.738723026100004*_t13*_t161*_t7 + 15.506534051159999*_t13*_t161*_t9 + 36.738723026100004*_t130*_t7*_t76 + 15.506534051159999*_t130*_t76*_t9 + 36.738723026100004*_t133*_t7*_t73 + 15.506534051159999*_t133*_t73*_t9 - _t133*_t82 - _t139*_t76 - _t14*_t165 - _t15*_t165 - _t16*_t165 - _t161*_t64 - _t165*_t17 + 12.2462410087*_t165*_t8 - 0.64000000000000001*_t165 - _t166*_t23 - _t166*_t24 - _t166*_t43 - _t167*_t23 - _t167*_t24 - _t167*_t43 - _t168*_t23 - _t168*_t24 - _t168*_t43 - _t169*_t77 - _t170*_t31 - _t170*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[27], 0) + _t135*_t86 + _t143*_t78 + _t163*_t36 + _t171*_t98);
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _t129*_t91 + _t148*_t72 + _t160*_t39 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t172 + 73.477446052200008*_t130*_t37*_t6*_t73 + 62.026136204639997*_t130*_t37*_t73*_t8 + 36.738723026100004*_t130*_t7*_t88 + 15.506534051159999*_t130*_t88*_t9 - _t139*_t88 - _t14*_t172 + 36.738723026100004*_t145*_t7*_t73 + 15.506534051159999*_t145*_t73*_t9 - _t145*_t82 - _t15*_t172 - _t16*_t172 + 36.738723026100004*_t161*_t37*_t7 + 15.506534051159999*_t161*_t37*_t9 - _t161*_t41 - _t169*_t89 - _t17*_t172 + 12.2462410087*_t172*_t8 - 0.64000000000000001*_t172 - _t173*_t23 - _t173*_t24 - _t173*_t43 - _t174*_t23 - _t174*_t24 - _t174*_t43 - _t175*_t23 - _t175*_t24 - _t175*_t43 - _t176*_t31 - _t176*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[28], 0) + _t143*_t90 + _t147*_t86 + _t163*_t45 + _t171*_t177);
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = -_hc0[1]*_t164 - _hc0[11]*_t132 - _hc0[21]*_t75 - _hc0[27]*_t12 + _hc0[27];
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[13]*_t132 - _hc0[23]*_t75 - _hc0[28]*_t12 + _hc0[28] - _hc0[4]*_t164;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _t108*_t132 + _t109*_t164 + _t115*_t129 + _t12*(-_hc0[29] + (0.1e1 / 0.12e2)*_hc1[6]*_t106*_t107) + _t125*_t160 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t178 + 36.738723026100004*_t110*_t130*_t7 + 15.506534051159999*_t110*_t130*_t9 - _t110*_t139 + 73.477446052200008*_t111*_t130*_t6 + 62.026136204639997*_t111*_t130*_t8 - _t112*_t130 - _t14*_t178 - _t15*_t178 - _t16*_t178 + 73.477446052200008*_t161*_t7*_t73 + 31.013068102319998*_t161*_t73*_t9 - _t17*_t178 + 12.2462410087*_t178*_t8 - 0.64000000000000001*_t178 - _t179*_t73 - _t180*_t50 - _t180*_t52 - _t180*_t53 - _t181*_t23 - _t181*_t24 - _t181*_t43 - _t182*_t31 - _t182*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[29], 0) + _t113*_t143 + _t120*_t131 + _t183*_t86);
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _t12*_t184 + _t132*_t185 + _t191*_t4;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t136*_t185 + _t184*_t19 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t192 + 36.738723026100004*_t13*_t186*_t7 + 15.506534051159999*_t13*_t186*_t9 + 73.477446052200008*_t13*_t187*_t6 + 62.026136204639997*_t13*_t187*_t8 - _t13*_t188 + 73.477446052200008*_t130*_t133*_t7 + 31.013068102319998*_t130*_t133*_t9 - _t130*_t138 - _t14*_t192 - _t15*_t192 - _t16*_t192 - _t17*_t192 - _t186*_t64 + 12.2462410087*_t192*_t8 - 0.64000000000000001*_t192 - _t193*_t23 - _t193*_t24 - _t193*_t43 - _t194*_t50 - _t194*_t52 - _t194*_t53 - _t195*_t31 - _t195*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[31], 0) + _t143*_t144 + _t18*_t196 + _t189*_t36);
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _t148*_t185 + _t184*_t39 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t197 + 73.477446052200008*_t130*_t145*_t7 + 31.013068102319998*_t130*_t145*_t9 - _t130*_t155 - _t14*_t197 - _t15*_t197 - _t16*_t197 - _t17*_t197 + 36.738723026100004*_t186*_t37*_t7 + 15.506534051159999*_t186*_t37*_t9 - _t186*_t41 + 73.477446052200008*_t187*_t37*_t6 + 62.026136204639997*_t187*_t37*_t8 - _t188*_t37 + 12.2462410087*_t197*_t8 - 0.64000000000000001*_t197 - _t198*_t50 - _t198*_t52 - _t198*_t53 - _t199*_t23 - _t199*_t24 - _t199*_t43 - _t200*_t31 - _t200*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[32], 0) + _t143*_t159 + _t189*_t45 + _t196*_t38);
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = -_hc0[1]*_t191 - _hc0[21]*_t201 - _hc0[31]*_t12 + _hc0[31];
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[23]*_t201 - _hc0[32]*_t12 + _hc0[32] - _hc0[4]*_t191;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _t12*(-_hc0[33] + (0.1e1 / 0.6e1)*_hc1[8]*_t1*_t2) + _t160*_t201 + _t164*_t185 + _t184*_t75 + _t191*_t72 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t202 + 73.477446052200008*_t130*_t161*_t7 + 31.013068102319998*_t130*_t161*_t9 - _t130*_t179 - _t14*_t202 - _t15*_t202 - _t16*_t202 - _t17*_t202 + 36.738723026100004*_t186*_t7*_t73 + 15.506534051159999*_t186*_t73*_t9 - _t186*_t82 + 73.477446052200008*_t187*_t6*_t73 + 62.026136204639997*_t187*_t73*_t8 - _t188*_t73 + 12.2462410087*_t202*_t8 - 0.64000000000000001*_t202 - _t203*_t23 - _t203*_t24 - _t203*_t43 - _t204*_t50 - _t204*_t52 - _t204*_t53 - _t205*_t31 - _t205*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[33], 0) + _t143*_t183 + _t189*_t86 + _t196*_t74);
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _t12*(-_hc0[34] + _hc1[9]) + 0.3e1*_t129*_t191 + 0.3e1*_t132*_t184 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t206 + 110.21616907830001*_t130*_t186*_t7 + 46.519602153479994*_t130*_t186*_t9 - _t14*_t206 - _t15*_t206 - _t16*_t206 - _t17*_t206 + 12.2462410087*_t206*_t8 - 0.64000000000000001*_t206 - _t207*_t31 - _t207*_t32 + 73.477446052200008*_t207*_t6 + 62.026136204639997*_t207*_t8 - 9.2141136272939992*_t207 - _t208*_t33 - _t208*_t34 - _t208*_t35 - 2.6111999999999997*_t208, _hc3[1]*my_piecewise3(_t3, _hc2[34], 0) + _hc3[3]*(_t131 * _t131 * _t131) + 0.3e1*_t143*_t189);
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _t12*_t209 + _t212*_t4;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t19*_t209 + _t216*_t4;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t209*_t27 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t217 + 73.477446052200008*_t13*_t213*_t7 + 31.013068102319998*_t13*_t213*_t9 - _t13*_t218 - _t14*_t217 - _t15*_t217 - _t16*_t217 - _t17*_t217 + 36.738723026100004*_t20*_t210*_t7 + 15.506534051159999*_t20*_t210*_t9 - _t20*_t219 + 73.477446052200008*_t21*_t210*_t6 + 62.026136204639997*_t21*_t210*_t8 - _t210*_t22 + 12.2462410087*_t217*_t8 - 0.64000000000000001*_t217 - _t220*_t50 - _t220*_t52 - _t220*_t53 - _t221*_t23 - _t221*_t24 - _t221*_t43 - _t222*_t31 - _t222*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[37], 0) + _t211*_t56 + _t223*_t25 + _t224*_t36);
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t209*_t39 + _t228*_t4;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t209*_t46 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t229 + 73.477446052200008*_t13*_t210*_t37*_t6 + 62.026136204639997*_t13*_t210*_t37*_t8 + 36.738723026100004*_t13*_t225*_t7 + 15.506534051159999*_t13*_t225*_t9 - _t14*_t229 - _t15*_t229 - _t16*_t229 - _t17*_t229 + 36.738723026100004*_t210*_t40*_t7 + 15.506534051159999*_t210*_t40*_t9 - _t210*_t96 + 36.738723026100004*_t213*_t37*_t7 + 15.506534051159999*_t213*_t37*_t9 - _t213*_t41 - _t219*_t40 - _t225*_t64 + 12.2462410087*_t229*_t8 - 0.64000000000000001*_t229 - _t23*_t230 - _t23*_t231 - _t23*_t232 - _t230*_t24 - _t230*_t43 - _t231*_t24 - _t231*_t43 - _t232*_t24 - _t232*_t43 - _t233*_t31 - _t233*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[39], 0) + _t211*_t99 + _t215*_t45 + _t223*_t44 + _t227*_t36);
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t209*_t62 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t234 - _t14*_t234 - _t15*_t234 - _t16*_t234 - _t17*_t234 + 36.738723026100004*_t210*_t57*_t7 + 15.506534051159999*_t210*_t57*_t9 + 73.477446052200008*_t210*_t58*_t6 + 62.026136204639997*_t210*_t58*_t8 - _t210*_t59 - _t219*_t57 + 73.477446052200008*_t225*_t37*_t7 + 31.013068102319998*_t225*_t37*_t9 - _t23*_t236 + 12.2462410087*_t234*_t8 - 0.64000000000000001*_t234 - _t235*_t37 - _t236*_t24 - _t236*_t43 - _t237*_t50 - _t237*_t52 - _t237*_t53 - _t238*_t31 - _t238*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[40], 0) + _t211*_t68 + _t223*_t60 + _t239*_t45);
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[1]*_t212 - _hc0[36]*_t12 + _hc0[36];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc0[1]*_t216 - _hc0[36]*_t19;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc0[1]*_t228 - _hc0[36]*_t39;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[2]*_t212 - _hc0[37]*_t12 + _hc0[37];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_t12 + _hc0[38] - _hc0[4]*_t212;
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc0[38]*_t19 - _hc0[4]*_t216;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc0[38]*_t39 - _hc0[4]*_t228;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_t12 + _hc0[39] - _hc0[5]*_t212;
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_t12 + _hc0[40] - _hc0[7]*_t212;
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _t12*_t240 + _t209*_t75 + _t212*_t72 + _t244*_t4;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t19*_t240 + _t209*_t79 + _t216*_t72 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t245 + 73.477446052200008*_t13*_t210*_t6*_t73 + 62.026136204639997*_t13*_t210*_t73*_t8 + 36.738723026100004*_t13*_t241*_t7 + 15.506534051159999*_t13*_t241*_t9 - _t14*_t245 - _t15*_t245 - _t16*_t245 - _t17*_t245 + 36.738723026100004*_t210*_t7*_t76 + 15.506534051159999*_t210*_t76*_t9 + 36.738723026100004*_t213*_t7*_t73 + 15.506534051159999*_t213*_t73*_t9 - _t213*_t82 - _t219*_t76 - _t23*_t246 - _t23*_t247 - _t23*_t248 - _t24*_t246 - _t24*_t247 - _t24*_t248 - _t241*_t64 + 12.2462410087*_t245*_t8 - 0.64000000000000001*_t245 - _t246*_t43 - _t247*_t43 - _t248*_t43 - _t249*_t77 - _t250*_t31 - _t250*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[42], 0) + _t215*_t86 + _t223*_t78 + _t243*_t36 + _t251*_t98);
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _t209*_t91 + _t228*_t72 + _t240*_t39 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t252 - _t14*_t252 - _t15*_t252 - _t16*_t252 - _t17*_t252 + 73.477446052200008*_t210*_t37*_t6*_t73 + 62.026136204639997*_t210*_t37*_t73*_t8 + 36.738723026100004*_t210*_t7*_t88 + 15.506534051159999*_t210*_t88*_t9 - _t219*_t88 + 36.738723026100004*_t225*_t7*_t73 + 15.506534051159999*_t225*_t73*_t9 - _t225*_t82 - _t23*_t253 - _t23*_t254 - _t23*_t255 - _t24*_t253 - _t24*_t254 - _t24*_t255 + 36.738723026100004*_t241*_t37*_t7 + 15.506534051159999*_t241*_t37*_t9 - _t241*_t41 - _t249*_t89 + 12.2462410087*_t252*_t8 - 0.64000000000000001*_t252 - _t253*_t43 - _t254*_t43 - _t255*_t43 - _t256*_t31 - _t256*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[43], 0) + _t177*_t251 + _t223*_t90 + _t227*_t86 + _t243*_t45);
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[1]*_t244 - _hc0[11]*_t212 - _hc0[36]*_t75 - _hc0[42]*_t12 + _hc0[42];
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[13]*_t212 - _hc0[38]*_t75 - _hc0[4]*_t244 - _hc0[43]*_t12 + _hc0[43];
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _t108*_t212 + _t109*_t244 + _t115*_t209 + _t12*(-_hc0[44] + (0.1e1 / 0.12e2)*_hc1[12]*_t106*_t107) + _t125*_t240 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t257 + 36.738723026100004*_t110*_t210*_t7 + 15.506534051159999*_t110*_t210*_t9 - _t110*_t219 + 73.477446052200008*_t111*_t210*_t6 + 62.026136204639997*_t111*_t210*_t8 - _t112*_t210 - _t14*_t257 - _t15*_t257 - _t16*_t257 - _t17*_t257 - _t23*_t260 - _t24*_t260 + 73.477446052200008*_t241*_t7*_t73 + 31.013068102319998*_t241*_t73*_t9 + 12.2462410087*_t257*_t8 - 0.64000000000000001*_t257 - _t258*_t73 - _t259*_t50 - _t259*_t52 - _t259*_t53 - _t260*_t43 - _t261*_t31 - _t261*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[44], 0) + _t113*_t223 + _t120*_t211 + _t262*_t86);
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _t12*_t263 + _t129*_t212 + _t132*_t209 + _t267*_t4;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _t129*_t216 + _t136*_t209 + _t19*_t263 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t268 + 73.477446052200008*_t13*_t130*_t210*_t6 + 62.026136204639997*_t13*_t130*_t210*_t8 + 36.738723026100004*_t13*_t264*_t7 + 15.506534051159999*_t13*_t264*_t9 + 36.738723026100004*_t130*_t213*_t7 + 15.506534051159999*_t130*_t213*_t9 + 36.738723026100004*_t133*_t210*_t7 + 15.506534051159999*_t133*_t210*_t9 - _t133*_t219 - _t134*_t249 - _t139*_t213 - _t14*_t268 - _t15*_t268 - _t16*_t268 - _t17*_t268 - _t23*_t269 - _t23*_t270 - _t23*_t271 - _t24*_t269 - _t24*_t270 - _t24*_t271 - _t264*_t64 + 12.2462410087*_t268*_t8 - 0.64000000000000001*_t268 - _t269*_t43 - _t270*_t43 - _t271*_t43 - _t272*_t31 - _t272*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[46], 0) + _t135*_t223 + _t143*_t215 + _t266*_t36 + _t273*_t98);
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _t129*_t228 + _t148*_t209 + _t263*_t39 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t274 + 73.477446052200008*_t130*_t210*_t37*_t6 + 62.026136204639997*_t130*_t210*_t37*_t8 + 36.738723026100004*_t130*_t225*_t7 + 15.506534051159999*_t130*_t225*_t9 - _t139*_t225 - _t14*_t274 + 36.738723026100004*_t145*_t210*_t7 + 15.506534051159999*_t145*_t210*_t9 - _t145*_t219 - _t146*_t249 - _t15*_t274 - _t16*_t274 - _t17*_t274 - _t23*_t275 - _t23*_t276 - _t23*_t277 - _t24*_t275 - _t24*_t276 - _t24*_t277 + 36.738723026100004*_t264*_t37*_t7 + 15.506534051159999*_t264*_t37*_t9 - _t264*_t41 + 12.2462410087*_t274*_t8 - 0.64000000000000001*_t274 - _t275*_t43 - _t276*_t43 - _t277*_t43 - _t278*_t31 - _t278*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[47], 0) + _t143*_t227 + _t147*_t223 + _t177*_t273 + _t266*_t45);
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = -_hc0[1]*_t267 - _hc0[21]*_t212 - _hc0[36]*_t132 - _hc0[46]*_t12 + _hc0[46];
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[23]*_t212 - _hc0[38]*_t132 - _hc0[4]*_t267 - _hc0[47]*_t12 + _hc0[47];
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _t12*(-_hc0[48] + (0.1e1 / 0.6e1)*_hc1[14]*_t1*_t2) + _t129*_t244 + _t132*_t240 + _t160*_t212 + _t164*_t209 + _t263*_t75 + _t267*_t72 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t279 + 73.477446052200008*_t130*_t210*_t6*_t73 + 62.026136204639997*_t130*_t210*_t73*_t8 + 36.738723026100004*_t130*_t241*_t7 + 15.506534051159999*_t130*_t241*_t9 - _t139*_t241 - _t14*_t279 - _t15*_t279 - _t16*_t279 + 36.738723026100004*_t161*_t210*_t7 + 15.506534051159999*_t161*_t210*_t9 - _t161*_t219 - _t162*_t249 - _t17*_t279 - _t23*_t280 - _t23*_t281 - _t23*_t282 - _t24*_t280 - _t24*_t281 - _t24*_t282 + 36.738723026100004*_t264*_t7*_t73 + 15.506534051159999*_t264*_t73*_t9 - _t264*_t82 + 12.2462410087*_t279*_t8 - 0.64000000000000001*_t279 - _t280*_t43 - _t281*_t43 - _t282*_t43 - _t283*_t31 - _t283*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[48], 0) + _hc3[3]*_t171*_t211 + _t143*_t243 + _t163*_t223 + _t266*_t86);
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _t12*(-_hc0[49] + _hc1[15]) + _t184*_t212 + _t185*_t267 + _t191*_t209 + _t201*_t263 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t284 + 73.477446052200008*_t130*_t264*_t7 + 31.013068102319998*_t130*_t264*_t9 - _t130*_t285 - _t14*_t284 - _t15*_t284 - _t16*_t284 - _t17*_t284 + 36.738723026100004*_t186*_t210*_t7 + 15.506534051159999*_t186*_t210*_t9 - _t186*_t219 + 73.477446052200008*_t187*_t210*_t6 + 62.026136204639997*_t187*_t210*_t8 - _t188*_t210 - _t23*_t287 - _t24*_t287 + 12.2462410087*_t284*_t8 - 0.64000000000000001*_t284 - _t286*_t50 - _t286*_t52 - _t286*_t53 - _t287*_t43 - _t288*_t31 - _t288*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[49], 0) + _t143*_t289 + _t189*_t223 + _t196*_t211);
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _t12*_t290 + _t212*_t291 + _t297*_t4;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t19*_t290 + _t216*_t291 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t298 + 36.738723026100004*_t13*_t292*_t7 + 15.506534051159999*_t13*_t292*_t9 + 73.477446052200008*_t13*_t293*_t6 + 62.026136204639997*_t13*_t293*_t8 - _t13*_t294 - _t14*_t298 - _t15*_t298 - _t16*_t298 - _t17*_t298 + 73.477446052200008*_t210*_t213*_t7 + 31.013068102319998*_t210*_t213*_t9 - _t210*_t218 - _t23*_t299 - _t24*_t299 - _t292*_t64 + 12.2462410087*_t298*_t8 - 0.64000000000000001*_t298 - _t299*_t43 - _t300*_t50 - _t300*_t52 - _t300*_t53 - _t301*_t31 - _t301*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[51], 0) + _t18*_t302 + _t223*_t224 + _t295*_t36);
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t228*_t291 + _t290*_t39 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t303 - _t14*_t303 - _t15*_t303 - _t16*_t303 - _t17*_t303 + 73.477446052200008*_t210*_t225*_t7 + 31.013068102319998*_t210*_t225*_t9 - _t210*_t235 - _t23*_t305 - _t24*_t305 + 36.738723026100004*_t292*_t37*_t7 + 15.506534051159999*_t292*_t37*_t9 - _t292*_t41 + 73.477446052200008*_t293*_t37*_t6 + 62.026136204639997*_t293*_t37*_t8 - _t294*_t37 + 12.2462410087*_t303*_t8 - 0.64000000000000001*_t303 - _t304*_t50 - _t304*_t52 - _t304*_t53 - _t305*_t43 - _t306*_t31 - _t306*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[52], 0) + _t223*_t239 + _t295*_t45 + _t302*_t38);
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[1]*_t297 - _hc0[36]*_t307 - _hc0[51]*_t12 + _hc0[51];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[38]*_t307 - _hc0[4]*_t297 - _hc0[52]*_t12 + _hc0[52];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _t12*(-_hc0[53] + (0.1e1 / 0.6e1)*_hc1[17]*_t1*_t2) + _t240*_t307 + _t244*_t291 + _t290*_t75 + _t297*_t72 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t308 - _t14*_t308 - _t15*_t308 - _t16*_t308 - _t17*_t308 + 73.477446052200008*_t210*_t241*_t7 + 31.013068102319998*_t210*_t241*_t9 - _t210*_t258 - _t23*_t309 - _t24*_t309 + 36.738723026100004*_t292*_t7*_t73 + 15.506534051159999*_t292*_t73*_t9 - _t292*_t82 + 73.477446052200008*_t293*_t6*_t73 + 62.026136204639997*_t293*_t73*_t8 - _t294*_t73 + 12.2462410087*_t308*_t8 - 0.64000000000000001*_t308 - _t309*_t43 - _t31*_t311 - _t310*_t50 - _t310*_t52 - _t310*_t53 - _t311*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[53], 0) + _t223*_t262 + _t295*_t86 + _t302*_t74);
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _t12*(-_hc0[54] + _hc1[18]) + _t129*_t297 + _t132*_t290 + _t263*_t307 + _t267*_t291 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t312 + 36.738723026100004*_t130*_t292*_t7 + 15.506534051159999*_t130*_t292*_t9 + 73.477446052200008*_t130*_t293*_t6 + 62.026136204639997*_t130*_t293*_t8 - _t130*_t294 - _t139*_t292 - _t14*_t312 - _t15*_t312 - _t16*_t312 - _t17*_t312 + 73.477446052200008*_t210*_t264*_t7 + 31.013068102319998*_t210*_t264*_t9 - _t210*_t285 - _t23*_t313 - _t24*_t313 - _t31*_t315 + 12.2462410087*_t312*_t8 - 0.64000000000000001*_t312 - _t313*_t43 - _t314*_t50 - _t314*_t52 - _t314*_t53 - _t315*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[54], 0) + _t131*_t302 + _t143*_t295 + _t223*_t289);
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _t12*(-_hc0[55] + _hc1[19]) + 0.3e1*_t209*_t297 + 0.3e1*_t212*_t290 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t316 - _t14*_t316 - _t15*_t316 - _t16*_t316 - _t17*_t316 + 110.21616907830001*_t210*_t292*_t7 + 46.519602153479994*_t210*_t292*_t9 - _t31*_t317 + 12.2462410087*_t316*_t8 - 0.64000000000000001*_t316 - _t317*_t32 + 73.477446052200008*_t317*_t6 + 62.026136204639997*_t317*_t8 - 9.2141136272939992*_t317 - _t318*_t33 - _t318*_t34 - _t318*_t35 - 2.6111999999999997*_t318, _hc3[1]*my_piecewise3(_t3, _hc2[55], 0) + _hc3[3]*(_t211 * _t211 * _t211) + 0.3e1*_t223*_t295);
  out[119] = d3f_drs3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*xt;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t1*xt/pow(rs, 0.7e1 / 0.2e1);
  out[9] = d3f_drs3;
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
  const double _t21 = (_t10 * _t10)*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = _t10*_t2;
  const double _t24 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t13*_t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t23*(-0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999);
  const double _t28 = _t19*_t20;
  const double _t29 = _t2*_t21/pow(_t5, 0.5e1);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t22 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t23*_t26;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (_t10 * _t10 * _t10)*(-0.026576330360000001*rs - 0.1243628)/((_t12 * _t12 * _t12)*pow(_t5, 0.6e1)) - 0.039864495540000003*_t10*_t26 + _t13*_t19*_t23*_t25*(-0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002) + _t13*_t24*_t27 + _t14*_t2*(-0.17711672249249999/pow(rs, 0.5e1 / 0.2e1) + 0.038199588554999997/_t3) + 0.2e1*_t17*_t2*_t26 - _t17*_t23*_t28 - 0.039864495540000003*_t18 + 0.039864495540000003*_t22 - _t25*_t29 - _t27*_t28 - _t29*(-0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002);
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void A_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[4];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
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
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = _hc1[0]*_t7;
  const double _t12 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t13 = ((_hc0[1]) * (_hc0[1]))*_t12;
  const double _t14 = (_t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t15 = _hc1[0]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.3e1*_hc1[4];
  const double _t17 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(_t1 * _t1 * _t1 * _t1);
  const double _t18 = _hc0[2]*_t12*_t5;
  const double _t19 = 0.6e1*_t14;
  const double _t20 = 0.6e1*_t17;
#endif

  const double f = _hc1[0]*_t4;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t4 + _t5*_t8;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t9 + 0.2e1*_hc1[4]*_t10 + _hc1[7]*_t4 - _t11*_t13 + 0.2e1*_t13*_t15;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[2]*_t16*_t8 + _hc0[3]*_t9 + _hc1[0]*_t20*(_t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3) + _hc1[4]*_t13*_t19 + 0.3e1*_hc1[7]*_t10 + _hc1[9]*_t4 + _t11*_t17 - _t13*_t16*_t7 - _t15*_t20 + _t18*_t19 - 0.3e1*_t18*_t7;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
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
  const double _t12 = (0.1e1 / (_t7 * _t7));
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.16e2)*(_t6 * _t6);
  const double _t15 = _hc0[1]*t;
  const double _t16 = _hc0[2]*_t2 + 0.16e2*_t15 + _t5;
  const double _t17 = -_t6;
  const double _t18 = _t13*_t17;
  const double _t19 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t21 = _t20*_t9;
  const double _t22 = 0.16e2*_hc0[0];
  const double _t23 = 0.8e1*_t1;
  const double _t24 = -_hc0[1]*_t23 - _t22*t;
  const double _t25 = _t14*_t21;
  const double _t26 = -_t13*_t16;
  const double _t27 = _t13*_t6;
  const double _t28 = (0.1e1 / 0.16e2)*_t27;
  const double _t29 = _t21*_t24;
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.2e1*_hc0[4]*_t10;
  const double _t33 = _hc0[4]*_t1;
  const double _t34 = _t13*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.4e1*t;
  const double _t36 = _t19*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = ((_hc0[4]) * (_hc0[4]));
  const double _t38 = _t13*_t37;
  const double _t39 = (t * t * t * t);
  const double _t40 = 0.5e1*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc0[4]*_t13*_t39;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t16 - _t13*_t14 + _t18*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*(0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2) + (0.1e1 / 0.2e1)*_t16*_t18 - _t16*_t28 - _t17*_t25 + _t19*_t26 + _t19*_t30 + (0.1e1 / 0.64e2)*_t21*(_t6 * _t6 * _t6) - _t24*_t25 - _t28*(_hc0[2]*_t23 + 0.32e2*_t15 + _t22);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t31;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[5]*_t31 + _t18*_t33 - _t19*_t34 + _t32*t;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[4]*_t18*_t35 - _hc0[4]*_t27*t + 0.2e1*_hc0[5]*_t1*_t18 - 0.1e1 / 0.2e1*_hc0[5]*_t1*_t27 + _hc0[5]*_t10*_t35 + _hc0[6]*_t31 - 0.1e1 / 0.4e1*_t16*_t34 - _t17*_t21*_t36 + _t25*_t33 + _t26*_t33 - _t29*_t36 + _t30*_t33 + _t32;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t1*_t8*_t9 - _t38*_t40;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -0.10e2*_hc0[5]*_t41 + _hc0[7]*_t1*_t12*_t17*_t9 - _hc0[7]*_t1*_t13*_t19 + 0.2e1*_hc0[7]*_t8*_t9*t + _hc0[8]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t37*_t39*_t6*_t9 - _t29*_t37*_t40 - 0.20e2*_t38*(t * t * t);
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0.45e2*((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21*pow(t, 0.6e1) - 0.15e2*_hc0[7]*_t41 + _hc0[9]*_t31;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
  A_z0(p, rs, t, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  double _hc2[10];
  scan_e0_one_minus_g_z0(p, rs, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _hc1[0]*_t4;
  const double _t9 = _t7*_t8;
  const double _t10 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc0[1]*_t9;
  const double _t12 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc2[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc2[0]*_t8;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc2[1]*_t9;
  const double _t18 = 0.6e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t19 = _t14*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc1[4]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc2[4]*_t9;
  const double _t22 = _hc1[4]*_t4;
  const double _t23 = _t22*_t7;
  const double _t24 = _hc0[4]*_t9;
  const double _t25 = _hc2[0]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.2e1*_hc0[1]*_t23;
  const double _t27 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc1[7]*_t5;
  const double _t29 = 0.2e1*_hc0[4];
  const double _t30 = ((_hc0[4]) * (_hc0[4]));
  const double _t31 = _t15*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _hc1[7]*_t4*_t7;
  const double _t33 = 0.3e1*_hc2[7];
  const double _t34 = 0.6e1*_hc0[4];
  const double _t35 = 0.3e1*_hc0[7];
  const double _t36 = 0.6e1*_t31;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t10*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t13 - _hc2[1]*_t12 + _hc2[2]*_t6 + 0.2e1*_t14*_t15*_t16;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.3e1*_hc0[2]*_t17 - _hc0[3]*_t13 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - 0.3e1*_hc2[2]*_t11;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[4]*_t13 + _hc2[0]*_t20 + _hc2[4]*_t6;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t21 - _hc0[5]*_t13 + _hc1[0]*_hc2[5]*_t1*_t2*_t3 + _hc1[4]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t24 - _t10*_t23;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[4]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t21 - _hc0[2]*_t25 - _hc0[4]*_t16*_t19 - _hc0[6]*_t13 + 0.2e1*_hc1[0]*_hc2[4]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[4]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t26 - _hc2[2]*_t24 - _hc2[5]*_t12 - _t17*_t27;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[7]*_t13 + _hc2[0]*_t28 + 0.2e1*_hc2[4]*_t20 + _hc2[7]*_t6 + 0.2e1*_t14*_t31 - _t21*_t29 - _t25*_t29;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[4]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[4]*_hc1[4]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[4]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[7]*_t17 - _hc0[8]*_t13 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t30 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[5]*_t1*_t2*_t3 + _hc1[7]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t23*_t29 - _hc2[4]*_t26 - 0.2e1*_hc2[5]*_t24 - _hc2[7]*_t11 - _t10*_t18*_t30*_t8 - _t10*_t32 - _t21*_t27 - _t25*_t27;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t19 - 0.3e1*_hc0[4]*_hc2[0]*_t32 + _hc0[7]*_t14*_t15*_t34 - _hc0[9]*_t13 + _hc1[9]*_hc2[0]*_t5 + _hc2[0]*_t22*_t36 - _hc2[4]*_t23*_t34 + 0.3e1*_hc2[4]*_t28 + _hc2[4]*_t36*_t8 + _hc2[9]*_t6 + _t20*_t33 - _t21*_t35 - _t24*_t33 - _t25*_t35;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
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
  const double _t9 = _hc0[1]*_t8;
  const double _t10 = 0.2e1*_t3/(_t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc0[4]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[4]) * (_hc0[4]));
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
  const double d3f_dt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t10 - 0.3e1*_hc0[2]*_t9 + _hc0[3]*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t6;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t11 + _hc0[5]*_t1*_t2*_t5;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t11 + _hc0[4]*_t10*_t7 + _hc0[6]*_t6 - _t12*_t9;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t1*_t2*_t5 - _t13*_t8;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t10*_t13 - _hc0[7]*_t9 + _hc0[8]*_t6 - _t11*_t12;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t10 - 0.3e1*_hc0[7]*_t11 + _hc0[9]*_t6;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[10];
  tp_z0(p, rs, xt, _hc0);
  double _hc1[10];
  fH_z0(p, rs, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = _hc0[4]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = _hc0[5]*_hc1[2];
  const double _t4 = _hc0[4]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc1[5] + _t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc0[1]*_hc1[6];
  const double _t7 = _hc0[7]*_hc1[2];
  const double _t8 = _hc0[4]*_hc1[6] + _hc1[8];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_hc1[1] + _hc1[4];
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[21] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[22] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[23] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[24] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[25] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[27] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[28] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = 0.2e1*_hc0[1]*_t3 + _hc1[6]*_t1 + _t1*_t4;
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[4]*_hc1[5] + _hc0[4]*_t5 + _hc0[7]*_hc1[1] + _hc1[7];
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[31] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[32] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t7 + _hc0[4]*_t6 + _hc0[4]*(_hc0[1]*_t4 + _t3 + _t6) + _hc0[5]*_hc1[5] + _hc0[5]*_t5 + _hc0[8]*_hc1[1];
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = _hc0[4]*_hc1[8] + _hc0[4]*_t8 + _hc0[4]*(_hc0[4]*(_hc1[6] + _t4) + _t7 + _t8) + _hc0[7]*_hc1[5] + 0.2e1*_hc0[7]*_t5 + _hc0[9]*_hc1[1] + _hc1[9];
  out[34] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  f_pbe_grad_z0(p, rs, xt, 0, 0, _hc0);
  double _hc1[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[20] + _hc1[1];
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[21] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[22] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[23] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[24] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[25] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[26];
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[27] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[28] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[29];
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[30] + _hc1[2];
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[31] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[32] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[33];
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = _hc0[34] + _hc1[3];
  out[34] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_alpha0_z0(const xc_func_type *p, double rs, double xt, double ts0, double ts1, double *out) {

  double _hc0[4];
  np53(p, rs, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = 0.0001*_t1 + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t3;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / 0.8e1)*(xt * xt);
  const double _t8 = M_CBRT2;
  const double _t9 = (0.1e1 / 0.4e1)*_t8;
  const double _t10 = -_t7 + _t9*ts0 + _t9*ts1 > 0;
  const double _t11 = my_piecewise3(_t10, -_t7 + (0.1e1 / 0.4e1)*_t8*(ts0 + ts1), 0);
  const double _t12 = _hc0[0]*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t10, _t9, 0);
  const double _t14 = _hc0[0]*_t6;
  const double _t15 = _t13*_t14;
  const double _t16 = my_piecewise3(_t10, -0.1e1 / 0.4e1*xt, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = my_piecewise3(_t10, -0.1e1 / 0.4e1, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = POW_1_3(0.18e2)/(_t4 * _t4);
  const double _t19 = _t11*_t18;
  const double _t20 = (0.3e1 / 0.5e1)*_t3;
  const double _t21 = _hc0[1]*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t13*_t18;
  const double _t23 = _hc0[1]*_t1*_t13*_t5 - _t21*_t22;
  const double _t24 = _t16*_t18;
  const double _t25 = _hc0[2]*_t6;
  const double _t26 = _hc0[2]*_t20;
  const double _t27 = _t19*_t2;
  const double _t28 = ((_hc0[1]) * (_hc0[1]));
  const double _t29 = (0.6e1 / 0.5e1)*_t28;
  const double _t30 = M_CBRT3;
  const double _t31 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t32 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t33 = (0.54e2 / 0.25e2)*_t28*_t30*_t31*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t2*_t29;
  const double _t35 = _hc0[0]*_t33;
  const double _t36 = _t13*_t25 + _t13*_t35 - _t22*_t26 - _t22*_t34;
  const double _t37 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _t12*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t15;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t15;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t14*_t16;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t14*_t17;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = 0;
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t1*_t11*_t5 - _t19*_t21;
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t23;
  out[21] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[22] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t23;
  out[23] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[24] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[25] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_t1*_t16*_t5 - _t21*_t24;
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[27] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[28] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = _hc0[1]*_t1*_t17*_t5 - _t17*_t18*_t21;
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t11*_t25 + _t12*_t33 - _t19*_t26 - _t27*_t29;
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t36;
  out[31] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t36;
  out[32] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = _t16*_t25 + _t16*_t35 - _t24*_t26 - _t24*_t34;
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = (0.162e3 / 0.25e2)*_hc0[0]*_hc0[1]*_hc0[2]*_t11*_t30*_t31*_t32 - 0.18e2 / 0.5e1*_hc0[1]*_hc0[2]*_t27 + _hc0[3]*_t1*_t11*_t5 - _hc0[3]*_t11*_t18*_t20 - 0.729e3 / 0.125e3*(M_PI * M_PI * M_PI * M_PI)*_t1*_t12*_t37/(_t4 * _t4 * _t4 * _t4) + (0.162e3 / 0.25e2)*_t11*_t30*_t31*_t32*_t37;
  out[34] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_alpha_z0(const xc_func_type *p, double rs, double xt, double ts0, double ts1, double *out) {

  double _hc0[35];
  rscan_alpha0_z0(p, rs, xt, ts0, ts1, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _t2 + 0.001;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t3 * _t3));
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t8 = 0.2e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = 0.6e1*_t4;
  const double _t11 = _t10*_t9;
  const double _t12 = 0.14e2*_t1;
  const double _t13 = _t5*_t9;
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = _t14*_t9;
  const double _t16 = pow(_hc0[0], 0.5e1);
  const double _t17 = 0.8e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t19 = 0.54e2*_t2;
  const double _t20 = _t19*_t5;
  const double _t21 = 0.48e2*pow(_hc0[0], 0.6e1)/(_t3 * _t3 * _t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc0[1]*_hc0[4];
  const double _t24 = _hc0[0]*_t10;
  const double _t25 = _t12*_t6;
  const double _t26 = _t14*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t13*_t19;
  const double _t28 = _t21*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = ((_hc0[4]) * (_hc0[4]));
  const double _t30 = _t10*_t29;
  const double _t31 = _t12*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t19*_t6;
  const double _t33 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc0[1]*_hc0[10];
  const double _t35 = _hc0[10]*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc0[10]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = ((_hc0[10]) * (_hc0[10]));
  const double _t38 = _t10*_t37;
  const double _t39 = 0.3e1*_t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[1]*_hc0[16];
  const double _t41 = 0.96e2*_t7;
  const double _t42 = _t14*_t41;
  const double _t43 = _hc0[1]*_t37;
  const double _t44 = _hc0[16]*_hc0[4];
  const double _t45 = _hc0[4]*_t37;
  const double _t46 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]));
  const double _t47 = _hc0[10]*_hc0[16];
  const double _t48 = _hc0[0]*_t4;
  const double _t49 = 0.18e2*_t48;
  const double _t50 = _t1*_t5;
  const double _t51 = 0.42e2*_t50;
  const double _t52 = _t14*_t16;
  const double _t53 = 0.24e2*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _hc0[1]*_hc0[20];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = 0.12e2*_hc0[21];
  const double _t56 = 0.28e2*_hc0[21];
  const double _t57 = 0.16e2*_t52;
  const double _t58 = _hc0[21]*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _hc0[20]*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _hc0[1]*_hc0[23];
  const double _t61 = _hc0[21]*_hc0[4];
  const double _t62 = _hc0[20]*_t23;
  const double _t63 = _hc0[23]*_hc0[4];
  const double _t64 = 0.12e2*_t48;
  const double _t65 = 0.28e2*_t50;
  const double _t66 = _hc0[20]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _hc0[10]*_hc0[20];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc0[1]*_hc0[26];
  const double _t69 = _hc0[10]*_hc0[21];
  const double _t70 = _hc0[20]*_t10;
  const double _t71 = _hc0[20]*_t34;
  const double _t72 = _hc0[10]*_hc0[23];
  const double _t73 = _hc0[26]*_hc0[4];
  const double _t74 = _hc0[20]*_t35;
  const double _t75 = _hc0[10]*_hc0[26];
  const double _t76 = _hc0[16]*_hc0[20];
  const double _t77 = _hc0[20]*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = ((_hc0[20]) * (_hc0[20]));
  const double _t79 = _t10*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc0[1]*_hc0[30];
  const double _t81 = _hc0[1]*_t78;
  const double _t82 = _hc0[20]*_hc0[23];
  const double _t83 = _hc0[30]*_hc0[4];
  const double _t84 = _hc0[4]*_t78;
  const double _t85 = _hc0[10]*_hc0[30];
  const double _t86 = _hc0[20]*_hc0[26];
  const double _t87 = _hc0[10]*_t78;
  const double _t88 = ((_hc0[20]) * (_hc0[20]) * (_hc0[20]));
  const double _t89 = _hc0[20]*_hc0[30];
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = 0.3e1*_hc0[1]*_t2*_t4 - _t6*_t8;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _hc0[0]*_t11 - _t12*_t13 + _t15*_t17;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0.96e2*_t14*_t18*_t7 - _t18*_t20 - _t18*_t21 + 0.6e1*_t18*_t4;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = 0.3e1*_hc0[4]*_t2*_t4 - _hc0[4]*_t22;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = -_hc0[4]*_t25 + _t23*_t24 + _t23*_t26;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0.96e2*_hc0[4]*_t14*_t7*_t9 - _hc0[4]*_t27 - _hc0[4]*_t28 + 0.6e1*_hc0[4]*_t4*_t9;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc0[0]*_t30 + _t26*_t29 - _t29*_t31;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0.96e2*_hc0[1]*_t14*_t29*_t7 - _hc0[1]*_t21*_t29 + 0.6e1*_hc0[1]*_t29*_t4 - _t29*_t32;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0.96e2*_t14*_t33*_t7 - _t20*_t33 - _t21*_t33 + 0.6e1*_t33*_t4;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.3e1*_hc0[10]*_t2*_t4 - _hc0[10]*_t22;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = -_hc0[10]*_t25 + _t24*_t34 + _t26*_t34;
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0.96e2*_hc0[10]*_t14*_t7*_t9 - _hc0[10]*_t27 - _hc0[10]*_t28 + 0.6e1*_hc0[10]*_t4*_t9;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t24*_t35 + _t26*_t35 - _t31*_t35;
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0.96e2*_hc0[1]*_hc0[10]*_hc0[4]*_t14*_t7 + 0.6e1*_hc0[1]*_hc0[10]*_hc0[4]*_t4 - _hc0[10]*_t21*_t23 - _t32*_t35;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0.96e2*_hc0[10]*_t14*_t29*_t7 + 0.6e1*_hc0[10]*_t29*_t4 - _t20*_t36 - _t21*_t36;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[0]*_t38 - _hc0[16]*_t22 + _hc0[16]*_t39 + _t26*_t37 - _t31*_t37;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[1]*_t38 - _hc0[16]*_t25 - _t21*_t43 + _t24*_t40 + _t26*_t40 - _t32*_t37 + _t42*_t43;
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc0[4]*_t38 - _t20*_t45 - _t21*_t45 + _t24*_t44 + _t26*_t44 - _t31*_t44 + _t42*_t45;
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = _t10*_t46 - _t20*_t46 - _t21*_t46 + _t42*_t46 + _t47*_t49 - _t47*_t51 + _t47*_t53;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.3e1*_hc0[20]*_t2*_t4 - _hc0[20]*_t22;
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = -_hc0[20]*_t25 - _hc0[21]*_t22 + _hc0[21]*_t39 + _t24*_t54 + _t26*_t54;
  out[21] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc0[0]*_hc0[1]*_t4*_t55 + _hc0[1]*_t58 + _hc0[20]*_t11 + _hc0[20]*_t15*_t41 - _hc0[20]*_t27 - _hc0[20]*_t28 - _t1*_t56*_t6;
  out[22] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = -_hc0[23]*_t22 + _hc0[23]*_t39 + _t24*_t59 + _t26*_t59 - _t31*_t59;
  out[23] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc0[20]*_t10*_t23 - _hc0[23]*_t25 - _t21*_t62 + _t24*_t60 + _t24*_t61 + _t26*_t60 + _t26*_t61 - _t31*_t61 - _t32*_t59 + _t42*_t62;
  out[24] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _hc0[20]*_t30 - _t20*_t66 - _t21*_t66 + _t42*_t66 + _t57*_t63 + _t63*_t64 - _t63*_t65;
  out[25] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc0[26]*_t22 + _hc0[26]*_t39 + _t24*_t67 + _t26*_t67 - _t31*_t67;
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = -_hc0[26]*_t25 - _t21*_t71 + _t24*_t68 + _t24*_t69 + _t26*_t68 + _t26*_t69 - _t31*_t69 - _t32*_t67 + _t34*_t70 + _t42*_t71;
  out[27] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = -_t20*_t74 - _t21*_t74 + _t24*_t72 + _t24*_t73 + _t26*_t72 + _t26*_t73 - _t31*_t72 - _t31*_t73 + _t35*_t70 + _t42*_t74;
  out[28] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = _hc0[20]*_t38 - _hc0[29]*_t22 + _hc0[29]*_t39 - _t20*_t77 - _t21*_t77 + _t24*_t76 + _t26*_t76 - _t31*_t76 + _t42*_t77 + _t57*_t75 + _t64*_t75 - _t65*_t75;
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t79 - _hc0[30]*_t22 + _hc0[30]*_t39 + _t26*_t78 - _t31*_t78;
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_t79 + _hc0[20]*_t48*_t55 - _hc0[20]*_t50*_t56 + _hc0[20]*_t58 - _hc0[30]*_t25 - _hc0[31]*_t22 + _hc0[31]*_t39 - _t21*_t81 + _t24*_t80 + _t26*_t80 - _t32*_t78 + _t42*_t81;
  out[31] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = -_hc0[32]*_t22 + _hc0[32]*_t39 + _hc0[4]*_t79 - _t20*_t84 - _t21*_t84 + _t24*_t83 + _t26*_t83 - _t31*_t83 + _t42*_t84 + _t57*_t82 + _t64*_t82 - _t65*_t82;
  out[32] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = _hc0[10]*_t79 - _hc0[33]*_t22 + _hc0[33]*_t39 - _t20*_t87 - _t21*_t87 + _t24*_t85 + _t26*_t85 - _t31*_t85 + _t42*_t87 + _t57*_t86 + _t64*_t86 - _t65*_t86;
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = -_hc0[34]*_t22 + _hc0[34]*_t39 + _t10*_t88 - _t20*_t88 - _t21*_t88 + _t42*_t88 + _t49*_t89 - _t51*_t89 + _t53*_t89;
  out[34] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_RSCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_rscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_rscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_rscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_rscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_rscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_rscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_rscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_rscan.c"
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
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = _t13*ta;
  double _hc0[35];
  f_pbe_z0(p, _t5, _t8, 0, 0, _hc0);
  double _hc1[10];
  scan_H0(p, _t5, (0.1e1 / 0.6e1)*_t11*_t8, _hc1);
  double _hc2[4];
  scan_eclda0(p, _t5, _hc2);
  double _hc3[35];
  rscan_alpha_z0(p, _t5, _t8, _t14, _t14, _hc3);
  const double _t15 = 1.0*_hc3[0] - 2.5;
  const double _t16 = _t15 > 0;
  const double _t17 = -_hc0[0] + _hc1[0] + _hc2[0];
  const double _t18 = _t15 <= 0;
  const double _t19 = my_piecewise3(_t16, 2.5, _hc3[0]);
  const double _t20 = (_t19 * _t19);
  const double _t21 = (_t19 * _t19 * _t19);
  const double _t22 = (_t19 * _t19 * _t19 * _t19);
  const double _t23 = pow(_t19, 0.5e1);
  const double _t24 = pow(_t19, 0.6e1);
  double _hc4[4];
  rscan_f_alpha_large(p, my_piecewise3(_t16, _hc3[0], 2.5), _hc4);
  const double _t25 = my_piecewise3(_t18, -0.051848879792000001*pow(_t19, 0.7e1) - 0.64000000000000001*_t19 - 0.43519999999999998*_t20 - 1.5356856045489999*_t21 + 3.0615602521750001*_t22 - 1.9157102362059999*_t23 + 0.51688446837199997*_t24 + 0.1e1, _hc4[0]);
  const double _t26 = _hc0[0] + _t17*_t25;
  const double zk = _t26;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.4e1 / 0.3e1)*_t27;
  const double _t29 = _t28*_t6;
  const double _t31 = (0.1e1 / 0.6e1)*_t7;
  const double _t32 = _t3*_t31;
  const double _t35 = _t27*_t6;
  const double _t36 = (0.2e1 / 0.9e1)*_t35;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t41 = (0.5e1 / 0.3e1)*_t40;
  const double _t43 = _t12*_t41;
  const double _t54 = (0.1e1 / (_t6));
  const double _t56 = (0.1e1 / 0.2e1)*_t7;
  const double _t30 = _hc0[10]*_t29;
  const double _t33 = _hc0[20]*_t32;
  const double _t34 = _hc1[1]*_t11;
  const double _t37 = -_hc1[4]*_t32 - _hc2[1]*_t32 + _t30 + _t33 - _t34*_t36;
  const double _t38 = _hc3[10]*_t6;
  const double _t39 = _hc3[1]*_t12;
  const double _t42 = _t39*_t41;
  const double _t44 = _hc3[4]*_t43;
  const double _t45 = _hc3[20]*_t3;
  const double _t46 = -_t28*_t38 - _t31*_t45 - _t42*ta - _t44*ta;
  const double _t47 = my_piecewise3(_t16, 0, _t46);
  const double _t48 = 0.87039999999999995*_t19;
  const double _t49 = 4.6070568136469996*_t20;
  const double _t50 = 9.578551181029999*_t22;
  const double _t51 = 0.36294215854400003*_t24;
  const double _t52 = my_piecewise3(_t16, _t46, 0);
  const double _t55 = _hc0[10]*_t54;
  const double _t57 = _t55*_t56;
  const double _t58 = (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t54*_t7*_t9 - _t57;
  const double _t59 = _hc3[10]*_t54;
  const double _t60 = _t56*_t59;
  const double _t61 = my_piecewise3(_t16, 0, _t60);
  const double _t62 = my_piecewise3(_t16, _t60, 0);
  const double _t65 = _hc3[1]*_t13 + _hc3[4]*_t13;
  const double _t66 = my_piecewise3(_t16, 0, _t65);
  const double _t67 = my_piecewise3(_t16, _t65, 0);
  const double _t53 = my_piecewise3(_t18, 12.2462410087*_t21*_t47 + 3.1013068102319998*_t23*_t47 - _t47*_t48 - _t47*_t49 - _t47*_t50 - _t47*_t51 - 0.64000000000000001*_t47, _hc4[1]*_t52);
  const double _t63 = my_piecewise3(_t18, 12.2462410087*_t21*_t61 + 3.1013068102319998*_t23*_t61 - _t48*_t61 - _t49*_t61 - _t50*_t61 - _t51*_t61 - 0.64000000000000001*_t61, _hc4[1]*_t62);
  const double _t64 = _t17*_t63 + _t25*_t58 + _t57;
  const double _t68 = my_piecewise3(_t18, 12.2462410087*_t21*_t66 + 3.1013068102319998*_t23*_t66 - _t48*_t66 - _t49*_t66 - _t50*_t66 - _t51*_t66 - 0.64000000000000001*_t66, _hc4[1]*_t67);
  const double _t69 = _t17*_t68;
  const double dF_dna = _t26 + na*(_t17*_t53 + _t25*_t37 - _t30 - _t33);
  const double dF_dgaa = _t64*na;
  const double dF_dta = _t69*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t72 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t73 = (0.28e2 / 0.9e1)*_t72;
  const double _t75 = (0.2e1 / 0.9e1)*_t27;
  const double _t76 = _t3*_t75;
  const double _t84 = _t6*_t72;
  const double _t85 = (0.14e2 / 0.27e2)*_t84;
  const double _t86 = _t11*_t36;
  const double _t96 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t97 = (0.40e2 / 0.9e1)*_t96;
  const double _t99 = _t12*_t97;
  const double _t121 = (0.2e1 / 0.3e1)*_t96;
  const double _t123 = (0.2e1 / 0.3e1)*_t27;
  const double _t125 = (0.1e1 / 0.12e2)*_t40*_t54;
  const double _t126 = _t125*_t3;
  const double _t128 = (0.1e1 / 0.18e2)*_t96;
  const double _t129 = M_CBRT3;
  const double _t130 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t132 = (0.1e1 / 0.24e2)*_t40;
  const double _t133 = (0.1e1 / (M_PI));
  const double _t134 = M_CBRT2;
  const double _t136 = (0.1e1 / 0.9e1)*_t27;
  const double _t141 = _t12*ta;
  const double _t142 = (0.1e1 / (na * na * na * na));
  const double _t143 = (0.5e1 / 0.6e1)*_t142*_t54;
  const double _t144 = _t141*_t143;
  const double _t159 = _t43*ta;
  const double _t167 = (0.1e1 / 0.4e1)*_t7;
  const double _t168 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t171 = (0.1e1 / (gaa));
  const double _t172 = (0.1e1 / 0.4e1)*_t40;
  const double _t173 = _t171*_t172;
  const double _t176 = (0.1e1 / 0.48e2)*_t40;
  const double _t70 = _hc0[10]*_t6;
  const double _t71 = _hc0[20]*_t3;
  const double _t74 = _t70*_t73;
  const double _t77 = _hc0[20]*_t76;
  const double _t78 = (0.4e1 / 0.3e1)*_hc0[16];
  const double _t79 = -_hc0[26]*_t32 - _t35*_t78;
  const double _t80 = _t29*_t79;
  const double _t81 = -_hc0[26]*_t29 - _hc0[30]*_t32;
  const double _t82 = _t32*_t81;
  const double _t83 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t10;
  const double _t87 = -_hc1[5]*_t86 - _hc1[7]*_t32;
  const double _t88 = -_hc1[2]*_t86 - _hc1[5]*_t32;
  const double _t89 = _hc1[4]*_t76 + _hc2[1]*_t76 - _t32*_t87 + _t34*_t85 + (0.1e1 / 0.36e2)*_t40*_t83 - _t74 - _t77 + _t80 + _t82 - _t86*_t88;
  const double _t92 = (_t47 * _t47);
  const double _t93 = 9.2141136272939992*_t19;
  const double _t94 = 38.314204724119996*_t21;
  const double _t95 = 2.1776529512640002*_t23;
  const double _t98 = _t39*_t97;
  const double _t100 = _hc3[4]*_t99;
  const double _t101 = _hc3[11]*_t43;
  const double _t102 = _hc3[13]*_t43;
  const double _t103 = -_hc3[16]*_t29 - _hc3[26]*_t32 - _t101*ta - _t102*ta;
  const double _t104 = _hc3[2]*_t43;
  const double _t105 = _hc3[5]*_t43;
  const double _t106 = _t105*ta;
  const double _t107 = -_hc3[11]*_t29 - _hc3[21]*_t32 - _t104*ta - _t106;
  const double _t108 = _t107*_t43;
  const double _t109 = _hc3[7]*_t43;
  const double _t110 = -_hc3[13]*_t29 - _hc3[23]*_t32 - _t106 - _t109*ta;
  const double _t111 = _t110*_t43;
  const double _t112 = _hc3[21]*_t43;
  const double _t113 = _hc3[23]*_t43;
  const double _t114 = -_hc3[26]*_t29 - _hc3[30]*_t32 - _t112*ta - _t113*ta;
  const double _t115 = _t100*ta - _t103*_t29 - _t108*ta - _t111*ta - _t114*_t32 + _t38*_t73 + _t45*_t75 + _t98*ta;
  const double _t116 = my_piecewise3(_t16, 0, _t115);
  const double _t117 = (_t52 * _t52);
  const double _t118 = my_piecewise3(_t16, _t115, 0);
  const double _t122 = _hc0[16]*_t121;
  const double _t124 = _t123*_t55;
  const double _t127 = _hc0[26]*_t126;
  const double _t131 = _hc1[2]*_t129*_t130;
  const double _t135 = _hc1[5]*_t54;
  const double _t137 = _t122 + _t124 + _t127 - _t128*_t131 - _t132*_t133*_t134*_t135 - _t136*_t34*_t54;
  const double _t145 = _hc3[26]*_t3;
  const double _t146 = -_hc3[11]*_t144 - _hc3[13]*_t144 - _hc3[16]*_t121 - _t123*_t59 - _t125*_t145;
  const double _t147 = my_piecewise3(_t16, 0, _t146);
  const double _t148 = 0.87039999999999995*_t47;
  const double _t149 = _t47*_t61;
  const double _t150 = my_piecewise3(_t16, _t146, 0);
  const double _t155 = _t47*_t66;
  const double _t156 = _hc3[11]*_t13 + _hc3[13]*_t13;
  const double _t157 = _hc3[5]*_t13;
  const double _t158 = _hc3[2]*_t13 + _t157;
  const double _t160 = _hc3[7]*_t13 + _t157;
  const double _t161 = _hc3[21]*_t13 + _hc3[23]*_t13;
  const double _t162 = -_t156*_t29 - _t158*_t159 - _t159*_t160 - _t161*_t32 - _t42 - _t44;
  const double _t163 = my_piecewise3(_t16, 0, _t162);
  const double _t164 = my_piecewise3(_t16, _t162, 0);
  const double _t169 = _hc0[10]*_t168;
  const double _t170 = _t167*_t169;
  const double _t174 = _hc0[16]*_t173;
  const double _t175 = _t131*_t171;
  const double _t177 = -0.1e1 / 0.24e2*_t168*_t34*_t7 + _t170 - _t174 + _t175*_t176;
  const double _t178 = 0.2e1*_t58;
  const double _t179 = (_t61 * _t61);
  const double _t180 = -_hc3[10]*_t167*_t168 + (0.1e1 / 0.4e1)*_hc3[16]*_t171*_t40;
  const double _t181 = my_piecewise3(_t16, 0, _t180);
  const double _t182 = (_t62 * _t62);
  const double _t183 = my_piecewise3(_t16, _t180, 0);
  const double _t186 = _t156*_t54;
  const double _t187 = _t186*_t56;
  const double _t188 = my_piecewise3(_t16, 0, _t187);
  const double _t189 = 0.87039999999999995*_t61;
  const double _t190 = _t61*_t66;
  const double _t191 = my_piecewise3(_t16, _t187, 0);
  const double _t195 = (_t66 * _t66);
  const double _t196 = _t13*_t158 + _t13*_t160;
  const double _t197 = my_piecewise3(_t16, 0, _t196);
  const double _t198 = (_t67 * _t67);
  const double _t199 = my_piecewise3(_t16, _t196, 0);
  const double _t90 = _t25*_t89;
  const double _t91 = _t37*_t53;
  const double _t119 = my_piecewise3(_t18, 12.2462410087*_t116*_t21 + 3.1013068102319998*_t116*_t23 - _t116*_t48 - _t116*_t49 - _t116*_t50 - _t116*_t51 - 0.64000000000000001*_t116 + 36.738723026100004*_t20*_t92 + 15.506534051159999*_t22*_t92 - _t92*_t93 - _t92*_t94 - _t92*_t95 - 0.87039999999999995*_t92, _hc4[1]*_t118 + _hc4[2]*_t117);
  const double _t120 = _t119*_t17;
  const double _t138 = _t137*_t25;
  const double _t139 = _t37*_t63;
  const double _t140 = _t53*_t58;
  const double _t151 = _hc4[2]*_t52;
  const double _t152 = my_piecewise3(_t18, 12.2462410087*_t147*_t21 + 3.1013068102319998*_t147*_t23 - _t147*_t48 - _t147*_t49 - _t147*_t50 - _t147*_t51 - 0.64000000000000001*_t147 - _t148*_t61 - _t149*_t93 - _t149*_t94 - _t149*_t95 + 36.738723026100004*_t20*_t47*_t61 + 15.506534051159999*_t22*_t47*_t61, _hc4[1]*_t150 + _t151*_t62);
  const double _t153 = _t152*_t17;
  const double _t154 = _t37*_t68;
  const double _t165 = my_piecewise3(_t18, -_t148*_t66 - _t155*_t93 - _t155*_t94 - _t155*_t95 + 12.2462410087*_t163*_t21 + 3.1013068102319998*_t163*_t23 - _t163*_t48 - _t163*_t49 - _t163*_t50 - _t163*_t51 - 0.64000000000000001*_t163 + 36.738723026100004*_t20*_t47*_t66 + 15.506534051159999*_t22*_t47*_t66, _hc4[1]*_t164 + _t151*_t67);
  const double _t166 = _t165*_t17;
  const double _t184 = my_piecewise3(_t18, 36.738723026100004*_t179*_t20 + 15.506534051159999*_t179*_t22 - _t179*_t93 - _t179*_t94 - _t179*_t95 - 0.87039999999999995*_t179 + 12.2462410087*_t181*_t21 + 3.1013068102319998*_t181*_t23 - _t181*_t48 - _t181*_t49 - _t181*_t50 - _t181*_t51 - 0.64000000000000001*_t181, _hc4[1]*_t183 + _hc4[2]*_t182);
  const double _t185 = _t17*_t184 - _t170 + _t174 + _t177*_t25 + _t178*_t63;
  const double _t192 = _hc4[2]*_t62;
  const double _t193 = my_piecewise3(_t18, 12.2462410087*_t188*_t21 + 3.1013068102319998*_t188*_t23 - _t188*_t48 - _t188*_t49 - _t188*_t50 - _t188*_t51 - 0.64000000000000001*_t188 - _t189*_t66 - _t190*_t93 - _t190*_t94 - _t190*_t95 + 36.738723026100004*_t20*_t61*_t66 + 15.506534051159999*_t22*_t61*_t66, _hc4[1]*_t191 + _t192*_t67);
  const double _t194 = _t17*_t193 + _t58*_t68;
  const double _t200 = my_piecewise3(_t18, 36.738723026100004*_t195*_t20 + 15.506534051159999*_t195*_t22 - _t195*_t93 - _t195*_t94 - _t195*_t95 - 0.87039999999999995*_t195 + 12.2462410087*_t197*_t21 + 3.1013068102319998*_t197*_t23 - _t197*_t48 - _t197*_t49 - _t197*_t50 - _t197*_t51 - 0.64000000000000001*_t197, _hc4[1]*_t199 + _hc4[2]*_t198);
  const double _t201 = _t17*_t200;
  const double d2F_dna2 = 0.2e1*_t17*_t53 + 0.2e1*_t25*_t37 - 0.8e1 / 0.3e1*_t27*_t70 - 0.1e1 / 0.3e1*_t7*_t71 + na*(_t120 + _t74 + _t77 - _t80 - _t82 + _t90 + 0.2e1*_t91);
  const double d2F_dna_dgaa = _t64 + na*(-_t122 - _t124 - _t127 + _t138 + _t139 + _t140 + _t153);
  const double d2F_dna_dta = _t69 + na*(_t154 + _t166);
  const double d2F_dgaa2 = _t185*na;
  const double d2F_dgaa_dta = _t194*na;
  const double d2F_dta2 = _t201*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t209 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t210 = (0.280e3 / 0.27e2)*_t209;
  const double _t211 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t212 = (0.440e3 / 0.27e2)*_t211*ta;
  const double _t213 = (0.14e2 / 0.27e2)*_t72;
  const double _t214 = _t6*_t73;
  const double _t215 = _t99*ta;
  const double _t228 = _t11*_t85;
  const double _t230 = (0.1e1 / 0.9e1)*_t96;
  const double _t231 = _t213*_t3;
  const double _t243 = (0.14e2 / 0.9e1)*_t211;
  const double _t244 = (0.14e2 / 0.9e1)*_t72;
  const double _t245 = _t54/pow(na, 0.5e1);
  const double _t246 = (0.20e2 / 0.9e1)*_t245;
  const double _t247 = _t230*_t54;
  const double _t248 = _t123*_t54;
  const double _t254 = _t128*_t129*_t130;
  const double _t255 = _t133*_t134;
  const double _t256 = _t132*_t255*_t54;
  const double _t257 = _t11*_t136;
  const double _t284 = _t167*_t168;
  const double _t288 = (0.1e1 / (M_PI * M_PI));
  const double _t289 = _t142*_t171;
  const double _t295 = (0.5e1 / 0.12e2)*_t141*_t171/(na * na * na * na * na * POW_1_3(na));
  const double _t304 = _t12*_t143;
  const double _t311 = (0.10e2 / 0.3e1)*_t12*_t40;
  const double _t320 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t321 = (0.3e1 / 0.8e1)*_t320*_t7;
  const double _t322 = (0.1e1 / (gaa * gaa));
  const double _t323 = _t322*_t40;
  const double _t327 = _t54*_t56;
  const double _t202 = (_t47 * _t47 * _t47);
  const double _t203 = 114.94261417235998*_t20;
  const double _t204 = 10.888264756320002*_t22;
  const double _t205 = _t116*_t47;
  const double _t206 = 27.642340881881999*_t19;
  const double _t207 = 114.94261417235998*_t21;
  const double _t208 = 6.5329588537920005*_t23;
  const double _t216 = _hc3[14]*_t159;
  const double _t217 = -_hc3[12]*_t159 - _hc3[17]*_t29 - _hc3[27]*_t32 - _t216;
  const double _t218 = -_hc3[15]*_t159 - _hc3[18]*_t29 - _hc3[28]*_t32 - _t216;
  const double _t219 = -_hc3[27]*_t159 - _hc3[28]*_t159 - _hc3[29]*_t29 - _hc3[33]*_t32;
  const double _t220 = _hc3[6]*_t159;
  const double _t221 = _hc3[24]*_t159;
  const double _t222 = -_hc3[22]*_t159 - _hc3[27]*_t29 - _hc3[31]*_t32 - _t221;
  const double _t223 = _hc3[8]*_t159;
  const double _t224 = _hc3[5]*_t215 - _t159*(-_hc3[14]*_t29 - _hc3[24]*_t32 - _t220 - _t223);
  const double _t225 = -_hc3[25]*_t159 - _hc3[28]*_t29 - _hc3[32]*_t32 - _t221;
  const double _t226 = -_hc3[4]*_t12*_t212 + (0.4e1 / 0.9e1)*_t1*_t114*_t2*_t27 + (0.56e2 / 0.9e1)*_t103*_t6*_t72 + (0.80e2 / 0.9e1)*_t107*_t12*_t96*ta + (0.80e2 / 0.9e1)*_t110*_t12*_t96*ta - _t159*(_hc3[11]*_t214 + _hc3[2]*_t215 + _hc3[21]*_t76 - _t159*(-_hc3[12]*_t29 - _hc3[22]*_t32 - _hc3[3]*_t159 - _t220) - _t217*_t29 - _t222*_t32 + _t224) - _t159*(_hc3[13]*_t214 + _hc3[23]*_t76 + _hc3[7]*_t215 - _t159*(-_hc3[15]*_t29 - _hc3[25]*_t32 - _hc3[9]*_t159 - _t223) - _t218*_t29 + _t224 - _t225*_t32) - _t210*_t38 - _t212*_t39 - _t213*_t45 - _t29*(_hc3[11]*_t215 + _hc3[13]*_t215 + _hc3[16]*_t214 + _hc3[26]*_t76 - _t159*_t217 - _t159*_t218 - _t219*_t32 - _t29*(-_hc3[17]*_t159 - _hc3[18]*_t159 - _hc3[19]*_t29 - _hc3[29]*_t32)) - _t32*(_hc3[21]*_t215 + _hc3[23]*_t215 + _hc3[26]*_t214 + _hc3[30]*_t76 - _t159*_t222 - _t159*_t225 - _t219*_t29 - _t32*(-_hc3[31]*_t159 - _hc3[32]*_t159 - _hc3[33]*_t29 - _hc3[34]*_t32));
  const double _t227 = my_piecewise3(_t16, 0, _t226);
  const double _t229 = -_hc1[6]*_t86 - _hc1[8]*_t32;
  const double _t232 = -_hc0[29]*_t29 - _hc0[33]*_t32;
  const double _t233 = -_t210*_t70 - _t213*_t71 + (0.4e1 / 0.9e1)*_t27*_t3*_t81 - _t29*(_hc0[16]*_t214 + _hc0[26]*_t76 - _t232*_t32 - _t29*(-_hc0[19]*_t29 - _hc0[29]*_t32)) - _t32*(_hc0[26]*_t214 + _hc0[30]*_t76 - _t232*_t29 - _t32*(-_hc0[33]*_t29 - _hc0[34]*_t32)) + (0.56e2 / 0.9e1)*_t79*_t84;
  const double _t234 = _hc0[26]*_t3;
  const double _t235 = 9.2141136272939992*_t92;
  const double _t236 = _t61*_t92;
  const double _t237 = 1.7407999999999999*_t47;
  const double _t238 = _t147*_t47;
  const double _t239 = 18.428227254587998*_t19;
  const double _t240 = 76.628409448239992*_t21;
  const double _t241 = 4.3553059025280003*_t23;
  const double _t242 = _t116*_t61;
  const double _t249 = _hc3[14]*_t144;
  const double _t250 = _hc3[11]*_t141*_t246 + _hc3[13]*_t141*_t246 + _hc3[16]*_t243 - _t103*_t248 + _t145*_t247 - _t159*(-_hc3[11]*_t248 - _hc3[12]*_t144 - _hc3[17]*_t121 - _hc3[27]*_t126 - _t249) - _t159*(-_hc3[13]*_t248 - _hc3[15]*_t144 - _hc3[18]*_t121 - _hc3[28]*_t126 - _t249) + _t244*_t59 - _t29*(-_hc3[16]*_t248 - _hc3[17]*_t144 - _hc3[18]*_t144 - _hc3[19]*_t121 - _hc3[29]*_t126) - _t32*(-_hc3[26]*_t248 - _hc3[27]*_t144 - _hc3[28]*_t144 - _hc3[29]*_t121 - _hc3[33]*_t126);
  const double _t251 = my_piecewise3(_t16, 0, _t250);
  const double _t258 = _hc0[16]*_t243 + _t234*_t247 + _t244*_t55 - _t248*_t79 - _t29*(-_hc0[16]*_t248 - _hc0[19]*_t121 - _hc0[29]*_t126) - _t32*(-_hc0[26]*_t248 - _hc0[29]*_t121 - _hc0[33]*_t126);
  const double _t259 = 0.2e1*_t37;
  const double _t260 = 0.2e1*_t137;
  const double _t261 = _t66*_t92;
  const double _t262 = _t163*_t47;
  const double _t263 = 0.87039999999999995*_t66;
  const double _t264 = _t116*_t66;
  const double _t265 = _hc3[17]*_t13 + _hc3[18]*_t13;
  const double _t266 = _hc3[14]*_t13;
  const double _t267 = _hc3[12]*_t13 + _t266;
  const double _t268 = _hc3[15]*_t13 + _t266;
  const double _t269 = _hc3[27]*_t13 + _hc3[28]*_t13;
  const double _t270 = _hc3[24]*_t13;
  const double _t271 = _hc3[22]*_t13 + _t270;
  const double _t272 = _hc3[6]*_t13;
  const double _t273 = _hc3[3]*_t13 + _t272;
  const double _t274 = _hc3[8]*_t13;
  const double _t275 = _t272 + _t274;
  const double _t276 = _t105 + _t159*_t275;
  const double _t277 = _hc3[25]*_t13 + _t270;
  const double _t278 = _hc3[9]*_t13 + _t274;
  const double _t279 = _t100 - _t108 - _t111 + _t156*_t214 + _t158*_t215 - _t159*(-_t104 - _t159*_t273 - _t267*_t29 - _t271*_t32 - _t276) - _t159*(-_t109 - _t159*_t278 - _t268*_t29 - _t276 - _t277*_t32) + _t160*_t215 + _t161*_t76 - _t29*(-_t101 - _t102 - _t159*_t267 - _t159*_t268 - _t265*_t29 - _t269*_t32) - _t32*(-_t112 - _t113 - _t159*_t271 - _t159*_t277 - _t269*_t29 - _t32*(_hc3[31]*_t13 + _hc3[32]*_t13)) + _t98;
  const double _t280 = my_piecewise3(_t16, 0, _t279);
  const double _t282 = (0.1e1 / 0.3e1)*_t169*_t27;
  const double _t283 = _t122*_t171;
  const double _t285 = -_hc0[16]*_t284 + (0.1e1 / 0.4e1)*_hc0[19]*_t171*_t40;
  const double _t286 = _t285*_t29;
  const double _t287 = _t32*(-_hc0[26]*_t284 + (0.1e1 / 0.4e1)*_hc0[29]*_t171*_t40);
  const double _t290 = 9.2141136272939992*_t47;
  const double _t291 = _t179*_t47;
  const double _t292 = 1.7407999999999999*_t61;
  const double _t293 = _t181*_t47;
  const double _t294 = _t147*_t61;
  const double _t296 = (0.1e1 / 0.3e1)*_hc3[10]*_t168*_t27 + (0.5e1 / 0.12e2)*_hc3[11]*_t12*_t142*_t168*ta + (0.5e1 / 0.12e2)*_hc3[13]*_t12*_t142*_t168*ta - 0.1e1 / 0.3e1*_hc3[16]*_t171*_t96 - _hc3[17]*_t295 - _hc3[18]*_t295 - 0.1e1 / 0.3e1*_hc3[19]*_t245 + (0.1e1 / 0.24e2)*_hc3[26]*_t1*_t168*_t2*_t40 - 0.1e1 / 0.24e2*_hc3[29]*_t289*_t3;
  const double _t297 = my_piecewise3(_t16, 0, _t296);
  const double _t300 = _t188*_t47;
  const double _t301 = _t147*_t66;
  const double _t302 = _t149*_t66;
  const double _t303 = _t163*_t61;
  const double _t305 = -_hc3[11]*_t304 - _hc3[13]*_t304 - _t121*_t265 - _t123*_t186 - _t126*_t269 - _t144*_t267 - _t144*_t268;
  const double _t306 = my_piecewise3(_t16, 0, _t305);
  const double _t307 = _t195*_t47;
  const double _t308 = _t197*_t47;
  const double _t309 = 1.7407999999999999*_t66;
  const double _t310 = _t163*_t66;
  const double _t312 = _t13*_t267 + _t13*_t268;
  const double _t313 = _t13*_t275;
  const double _t314 = _t13*_t273 + _t313;
  const double _t315 = _t13*_t278 + _t313;
  const double _t316 = -_t158*_t311 - _t159*_t314 - _t159*_t315 - _t160*_t311 - _t29*_t312 - _t32*(_t13*_t271 + _t13*_t277);
  const double _t317 = my_piecewise3(_t16, 0, _t316);
  const double _t319 = (_t61 * _t61 * _t61);
  const double _t324 = _hc3[10]*_t321 - 0.3e1 / 0.8e1*_hc3[16]*_t323 + (0.1e1 / 0.8e1)*_hc3[19]*_t142*_t168;
  const double _t325 = my_piecewise3(_t16, 0, _t324);
  const double _t326 = _t181*_t61;
  const double _t328 = _hc0[10]*_t321 - _hc0[16]*_t172*_t322 + _t285*_t327;
  const double _t329 = _t179*_t66;
  const double _t330 = _t188*_t61;
  const double _t331 = -_t156*_t284 + _t173*_t265;
  const double _t332 = my_piecewise3(_t16, 0, _t331);
  const double _t333 = _t181*_t66;
  const double _t334 = _t195*_t61;
  const double _t335 = _t312*_t327;
  const double _t336 = my_piecewise3(_t16, 0, _t335);
  const double _t337 = _t188*_t66;
  const double _t338 = _t197*_t61;
  const double _t339 = (_t66 * _t66 * _t66);
  const double _t340 = _t197*_t66;
  const double _t341 = _t13*_t314 + _t13*_t315;
  const double _t342 = my_piecewise3(_t16, 0, _t341);
  const double _t252 = _hc4[3]*_t117;
  const double _t253 = 0.2e1*_t151;
  const double _t281 = _hc4[2]*_t67;
  const double _t298 = _hc4[3]*_t52;
  const double _t299 = 0.2e1*_t192;
  const double _t318 = 0.2e1*_t281;
  const double d3F_dna3 = 0.3e1*_t120 + _t123*_t71 - 0.4e1*_t35*_t79 - _t4*_t7*_t81 + (0.28e2 / 0.3e1)*_t70*_t72 + 0.3e1*_t90 + 0.6e1*_t91 + na*(0.3e1*_t119*_t37 + _t17*my_piecewise3(_t18, 110.21616907830001*_t116*_t20*_t47 + 46.519602153479994*_t116*_t22*_t47 + 73.477446052200008*_t19*_t202 - _t202*_t203 - _t202*_t204 + 62.026136204639997*_t202*_t21 - 9.2141136272939992*_t202 - _t205*_t206 - _t205*_t207 - _t205*_t208 - 2.6111999999999997*_t205 + 12.2462410087*_t21*_t227 + 3.1013068102319998*_t227*_t23 - _t227*_t48 - _t227*_t49 - _t227*_t50 - _t227*_t51 - 0.64000000000000001*_t227, _hc4[1]*my_piecewise3(_t16, _t226, 0) + _hc4[3]*(_t52 * _t52 * _t52) + 0.3e1*_t118*_t151) + _t233 + _t25*(-_hc1[4]*_t231 - _hc2[1]*_t231 - 0.1e1 / 0.36e2*_hc2[3]*_t133*_t142 + (0.4e1 / 0.9e1)*_t1*_t2*_t27*_t87 + (0.28e2 / 0.27e2)*_t10*_t6*_t72*_t88*_t9 - 0.140e3 / 0.81e2*_t209*_t34*_t6 - _t230*_t83 - _t233 - _t32*(_hc1[5]*_t228 + _hc1[7]*_t76 - _t229*_t86 - _t32*(-_hc1[8]*_t86 - _hc1[9]*_t32)) - _t86*(_hc1[2]*_t228 + _hc1[5]*_t76 - _t229*_t32 - _t86*(-_hc1[3]*_t86 - _hc1[6]*_t32))) + 0.3e1*_t53*_t89);
  const double d3F_dna2_dgaa = 0.2e1*_t138 + 0.2e1*_t139 + 0.2e1*_t140 + 0.2e1*_t153 - 0.1e1 / 0.6e1*_t234*_t40*_t54 - _t28*_t55 - _t78*_t96 + na*(_t119*_t58 + _t152*_t259 + _t17*my_piecewise3(_t18, -_t116*_t189 + 36.738723026100004*_t116*_t20*_t61 + 15.506534051159999*_t116*_t22*_t61 + 73.477446052200008*_t147*_t20*_t47 + 31.013068102319998*_t147*_t22*_t47 - _t147*_t237 + 73.477446052200008*_t19*_t61*_t92 - _t203*_t236 - _t204*_t236 + 12.2462410087*_t21*_t251 + 62.026136204639997*_t21*_t61*_t92 + 3.1013068102319998*_t23*_t251 - _t235*_t61 - _t238*_t239 - _t238*_t240 - _t238*_t241 - _t242*_t93 - _t242*_t94 - _t242*_t95 - _t251*_t48 - _t251*_t49 - _t251*_t50 - _t251*_t51 - 0.64000000000000001*_t251, _hc4[1]*my_piecewise3(_t16, _t250, 0) + _t118*_t192 + _t150*_t253 + _t252*_t62) + _t25*((0.7e1 / 0.27e2)*_hc1[1]*_t10*_t54*_t72*_t9 + (0.7e1 / 0.54e2)*_hc1[2]*_t129*_t130*_t211 + (0.1e1 / 0.18e2)*_hc1[5]*_t133*_t134*_t54*_t96 - _t11*_t136*_t54*_t88 - _t258 - _t32*(-_hc1[6]*_t254 - _hc1[8]*_t256 - _t135*_t257) - _t86*(-_hc1[2]*_t257*_t54 - _hc1[3]*_t254 - _hc1[6]*_t256)) + _t258 + _t260*_t53 + _t63*_t89);
  const double d3F_dna2_dta = 0.2e1*_t154 + 0.2e1*_t166 + na*(_t165*_t259 + _t17*my_piecewise3(_t18, 36.738723026100004*_t116*_t20*_t66 + 15.506534051159999*_t116*_t22*_t66 - _t116*_t263 + 73.477446052200008*_t163*_t20*_t47 + 31.013068102319998*_t163*_t22*_t47 - _t163*_t237 + 73.477446052200008*_t19*_t66*_t92 - _t203*_t261 - _t204*_t261 + 12.2462410087*_t21*_t280 + 62.026136204639997*_t21*_t66*_t92 + 3.1013068102319998*_t23*_t280 - _t235*_t66 - _t239*_t262 - _t240*_t262 - _t241*_t262 - _t264*_t93 - _t264*_t94 - _t264*_t95 - _t280*_t48 - _t280*_t49 - _t280*_t50 - _t280*_t51 - 0.64000000000000001*_t280, _hc4[1]*my_piecewise3(_t16, _t279, 0) + _t118*_t281 + _t164*_t253 + _t252*_t67) + _t68*_t89);
  const double d3F_dna_dgaa2 = _t185 + na*(_t152*_t178 + _t17*my_piecewise3(_t18, 73.477446052200008*_t147*_t20*_t61 + 31.013068102319998*_t147*_t22*_t61 - _t147*_t292 - _t148*_t181 + 73.477446052200008*_t179*_t19*_t47 + 62.026136204639997*_t179*_t21*_t47 - _t179*_t290 + 36.738723026100004*_t181*_t20*_t47 + 15.506534051159999*_t181*_t22*_t47 - _t203*_t291 - _t204*_t291 + 12.2462410087*_t21*_t297 + 3.1013068102319998*_t23*_t297 - _t239*_t294 - _t240*_t294 - _t241*_t294 - _t293*_t93 - _t293*_t94 - _t293*_t95 - _t297*_t48 - _t297*_t49 - _t297*_t50 - _t297*_t51 - 0.64000000000000001*_t297, _hc4[1]*my_piecewise3(_t16, _t296, 0) + _t150*_t299 + _t151*_t183 + _t182*_t298) + _t177*_t53 + _t184*_t37 + _t25*(-0.1e1 / 0.72e2*_hc1[3]*_t245*_t288 + _hc1[5]*_t168*_t176*_t255 - 0.1e1 / 0.288e3*_hc1[6]*_t134*_t289*_t9/(M_PI * M_CBRTPI * M_CBRTPI) + (0.1e1 / 0.18e2)*_t168*_t27*_t34 - 0.1e1 / 0.36e2*_t175*_t96 - _t282 + _t283 + _t286 + _t287) + _t260*_t63 + _t282 - _t283 - _t286 - _t287);
  const double d3F_dna_dgaa_dta = _t194 + na*(_t137*_t68 + _t165*_t58 + _t17*my_piecewise3(_t18, 36.738723026100004*_t147*_t20*_t66 + 15.506534051159999*_t147*_t22*_t66 - _t147*_t263 - _t148*_t188 - _t163*_t189 + 36.738723026100004*_t163*_t20*_t61 + 15.506534051159999*_t163*_t22*_t61 + 36.738723026100004*_t188*_t20*_t47 + 15.506534051159999*_t188*_t22*_t47 + 73.477446052200008*_t19*_t47*_t61*_t66 - _t190*_t290 - _t203*_t302 - _t204*_t302 + 12.2462410087*_t21*_t306 + 62.026136204639997*_t21*_t47*_t61*_t66 + 3.1013068102319998*_t23*_t306 - _t300*_t93 - _t300*_t94 - _t300*_t95 - _t301*_t93 - _t301*_t94 - _t301*_t95 - _t303*_t93 - _t303*_t94 - _t303*_t95 - _t306*_t48 - _t306*_t49 - _t306*_t50 - _t306*_t51 - 0.64000000000000001*_t306, _hc4[1]*my_piecewise3(_t16, _t305, 0) + _t150*_t281 + _t151*_t191 + _t164*_t192 + _t298*_t62*_t67) + _t193*_t37);
  const double d3F_dna_dta2 = _t201 + na*(_t17*my_piecewise3(_t18, -_t148*_t197 + 73.477446052200008*_t163*_t20*_t66 + 31.013068102319998*_t163*_t22*_t66 - _t163*_t309 + 73.477446052200008*_t19*_t195*_t47 + 62.026136204639997*_t195*_t21*_t47 - _t195*_t290 + 36.738723026100004*_t197*_t20*_t47 + 15.506534051159999*_t197*_t22*_t47 - _t203*_t307 - _t204*_t307 + 12.2462410087*_t21*_t317 + 3.1013068102319998*_t23*_t317 - _t239*_t310 - _t240*_t310 - _t241*_t310 - _t308*_t93 - _t308*_t94 - _t308*_t95 - _t317*_t48 - _t317*_t49 - _t317*_t50 - _t317*_t51 - 0.64000000000000001*_t317, _hc4[1]*my_piecewise3(_t16, _t316, 0) + _t151*_t199 + _t164*_t318 + _t198*_t298) + _t200*_t37);
  const double d3F_dgaa3 = na*(_t17*my_piecewise3(_t18, 110.21616907830001*_t181*_t20*_t61 + 46.519602153479994*_t181*_t22*_t61 + 73.477446052200008*_t19*_t319 - _t203*_t319 - _t204*_t319 - _t206*_t326 - _t207*_t326 - _t208*_t326 + 62.026136204639997*_t21*_t319 + 12.2462410087*_t21*_t325 + 3.1013068102319998*_t23*_t325 - 9.2141136272939992*_t319 - _t325*_t48 - _t325*_t49 - _t325*_t50 - _t325*_t51 - 0.64000000000000001*_t325 - 2.6111999999999997*_t326, _hc4[1]*my_piecewise3(_t16, _t324, 0) + _hc4[3]*(_t62 * _t62 * _t62) + 0.3e1*_t183*_t192) + 0.3e1*_t177*_t63 + 0.3e1*_t184*_t58 + _t25*((0.1e1 / 0.16e2)*_hc1[1]*_t10*_t320*_t7*_t9 + (0.1e1 / 0.192e3)*_hc1[3]*_t142*_t168*_t288 - 0.1e1 / 0.32e2*_t131*_t323 - _t328) + _t328);
  const double d3F_dgaa2_dta = na*(_t17*my_piecewise3(_t18, 73.477446052200008*_t179*_t19*_t66 + 62.026136204639997*_t179*_t21*_t66 + 36.738723026100004*_t181*_t20*_t66 + 15.506534051159999*_t181*_t22*_t66 - _t181*_t263 + 73.477446052200008*_t188*_t20*_t61 + 31.013068102319998*_t188*_t22*_t61 - _t188*_t292 - _t203*_t329 - _t204*_t329 + 12.2462410087*_t21*_t332 + 3.1013068102319998*_t23*_t332 - _t239*_t330 - _t240*_t330 - _t241*_t330 - 9.2141136272939992*_t329 - _t332*_t48 - _t332*_t49 - _t332*_t50 - _t332*_t51 - 0.64000000000000001*_t332 - _t333*_t93 - _t333*_t94 - _t333*_t95, _hc4[1]*my_piecewise3(_t16, _t331, 0) + _hc4[3]*_t182*_t67 + _t183*_t281 + _t191*_t299) + _t177*_t68 + _t178*_t193);
  const double d3F_dgaa_dta2 = na*(_t17*my_piecewise3(_t18, 73.477446052200008*_t188*_t20*_t66 + 31.013068102319998*_t188*_t22*_t66 - _t188*_t309 - _t189*_t197 + 73.477446052200008*_t19*_t195*_t61 + 62.026136204639997*_t195*_t21*_t61 + 36.738723026100004*_t197*_t20*_t61 + 15.506534051159999*_t197*_t22*_t61 - _t203*_t334 - _t204*_t334 + 12.2462410087*_t21*_t336 + 3.1013068102319998*_t23*_t336 - _t239*_t337 - _t240*_t337 - _t241*_t337 - 9.2141136272939992*_t334 - _t336*_t48 - _t336*_t49 - _t336*_t50 - _t336*_t51 - 0.64000000000000001*_t336 - _t338*_t93 - _t338*_t94 - _t338*_t95, _hc4[1]*my_piecewise3(_t16, _t335, 0) + _hc4[3]*_t198*_t62 + _t191*_t318 + _t192*_t199) + _t200*_t58);
  const double d3F_dta3 = _t17*na*my_piecewise3(_t18, 73.477446052200008*_t19*_t339 + 110.21616907830001*_t197*_t20*_t66 + 46.519602153479994*_t197*_t22*_t66 - _t203*_t339 - _t204*_t339 - _t206*_t340 - _t207*_t340 - _t208*_t340 + 62.026136204639997*_t21*_t339 + 12.2462410087*_t21*_t342 + 3.1013068102319998*_t23*_t342 - 9.2141136272939992*_t339 - 2.6111999999999997*_t340 - _t342*_t48 - _t342*_t49 - _t342*_t50 - _t342*_t51 - 0.64000000000000001*_t342, _hc4[1]*my_piecewise3(_t16, _t341, 0) + _hc4[3]*(_t67 * _t67 * _t67) + 0.3e1*_t199*_t281);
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
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t6/_t2;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / 0.6e1)*_t17;
  const double _t19 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = _t19*ta;
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t22 = _t21*tb;
  const double _t34 = (0.1e1 / (_t1 * _t1));
  const double _t35 = M_CBRT2;
  const double _t36 = 2.363*_t35 - 2.363;
  const double _t38 = (_t8 * _t8);
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t40 = (_t8 * _t8 * _t8 * _t8);
  const double _t41 = pow(_t1, -0.6e1);
  const double _t42 = pow(_t8, 0.6e1);
  const double _t43 = pow(_t1, -0.8e1);
  const double _t44 = pow(_t8, 0.8e1);
  const double _t45 = pow(_t1, -0.10e2);
  const double _t46 = pow(_t8, 0.10e2);
  const double _t47 = _t34*_t38 + _t39*_t40 + _t41*_t42 + _t43*_t44 + _t45*_t46 + 0.1e1;
  double _hc0[56];
  f_pbe(p, _t7, _t10, _t14, 0, 0, _hc0);
  double _hc1[4];
  f_zeta(p, _t10, _hc1);
  double _hc2[10];
  scan_H0(p, _t7, _t14*_t18, _hc2);
  double _hc3[4];
  scan_eclda0(p, _t7, _hc3);
  double _hc4[56];
  rscan_alpha(p, _t7, _t9*na - _t9*nb, _t13/(_t2*na + _t2*nb), _t20, _t22, _hc4);
  double _hc5[56];
  rscan_alpha(p, _t7, _t10, _t14, _t20, _t22, _hc5);
  const double _t23 = 1.0*_hc4[0] - 2.5;
  const double _t24 = _t23 > 0;
  const double _t25 = _t23 <= 0;
  const double _t26 = my_piecewise3(_t24, 2.5, _hc5[0]);
  const double _t27 = (_t26 * _t26);
  const double _t28 = (_t26 * _t26 * _t26);
  const double _t29 = (_t26 * _t26 * _t26 * _t26);
  const double _t30 = pow(_t26, 0.5e1);
  const double _t31 = pow(_t26, 0.6e1);
  const double _t33 = _hc2[0] + _hc3[0];
  const double _t37 = -_hc1[0]*_t36 + 0.1e1;
  const double _t48 = -_hc0[0] + 0.4e1*_t33*_t34*_t37*_t47*na*nb;
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t24, _hc5[0], 2.5), _hc6);
  const double _t32 = my_piecewise3(_t25, -0.051848879792000001*pow(_t26, 0.7e1) - 0.64000000000000001*_t26 - 0.43519999999999998*_t27 - 1.5356856045489999*_t28 + 3.0615602521750001*_t29 - 1.9157102362059999*_t30 + 0.51688446837199997*_t31 + 0.1e1, _hc6[0]);
  const double _t49 = _hc0[0] + _t32*_t48;
  const double zk = _t49;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t50 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t51 = (0.4e1 / 0.3e1)*_t50;
  const double _t52 = _t13*_t51;
  const double _t54 = (0.1e1 / 0.6e1)*_t11;
  const double _t55 = _t5*_t54;
  const double _t58 = -_t9;
  const double _t59 = _t34*_t8;
  const double _t60 = -_t58 - _t59;
  const double _t62 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = (0.5e1 / 0.3e1)*_t62;
  const double _t78 = 0.4e1*_t34;
  const double _t79 = _t47*_t78;
  const double _t81 = 0.2e1*na - 0.2e1*nb;
  const double _t82 = pow(_t8, 0.9e1);
  const double _t83 = 0.10e2*_t45*_t82;
  const double _t84 = pow(_t8, 0.7e1);
  const double _t85 = 0.8e1*_t43*_t84;
  const double _t86 = pow(_t8, 0.5e1);
  const double _t87 = 0.6e1*_t41*_t86;
  const double _t88 = (_t8 * _t8 * _t8);
  const double _t89 = 0.4e1*_t39*_t88;
  const double _t90 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t91 = 0.2e1*_t90;
  const double _t92 = pow(_t1, -0.5e1);
  const double _t93 = pow(_t1, -0.7e1);
  const double _t94 = pow(_t1, -0.9e1);
  const double _t95 = pow(_t1, -0.11e2);
  const double _t96 = _t38*_t91 + 0.4e1*_t40*_t92 + 0.6e1*_t42*_t93 + 0.8e1*_t44*_t94 + 0.10e2*_t46*_t95;
  const double _t97 = _t34*_t81 + _t83 + _t85 + _t87 + _t89 - _t96;
  const double _t98 = _t78*na;
  const double _t99 = na*nb;
  const double _t100 = _t79*_t99;
  const double _t106 = 0.8e1*_t47;
  const double _t109 = _t13*_t50;
  const double _t110 = (0.2e1 / 0.9e1)*_t109;
  const double _t117 = -_t59 - _t9;
  const double _t119 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t120 = (0.5e1 / 0.3e1)*_t119;
  const double _t127 = -_t81;
  const double _t128 = _t127*_t34 - _t83 - _t85 - _t87 - _t89 - _t96;
  const double _t129 = _t98*nb;
  const double _t134 = (0.1e1 / (_t13));
  const double _t135 = _t11*_t134;
  const double _t138 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t53 = _hc0[10]*_t52;
  const double _t56 = _hc0[35]*_t55;
  const double _t57 = -_t53 - _t56;
  const double _t61 = _hc0[20]*_t60;
  const double _t64 = _hc5[4]*_t63;
  const double _t65 = _hc5[10]*_t13;
  const double _t66 = _hc5[35]*_t5;
  const double _t67 = _t51*_t65 + _t54*_t66;
  const double _t68 = _hc5[20]*_t60 - _t64*ta - _t67;
  const double _t69 = my_piecewise3(_t24, 0, _t68);
  const double _t70 = 0.87039999999999995*_t26;
  const double _t71 = 4.6070568136469996*_t27;
  const double _t72 = 9.578551181029999*_t29;
  const double _t73 = 0.36294215854400003*_t31;
  const double _t74 = my_piecewise3(_t24, _t68, 0);
  const double _t77 = _t33*_t37;
  const double _t80 = _t77*_t79;
  const double _t101 = _t33*_t36;
  const double _t102 = _hc1[1]*_t101;
  const double _t103 = _t102*_t60;
  const double _t104 = _t77*_t90;
  const double _t105 = _t104*na;
  const double _t107 = _t105*_t106;
  const double _t108 = _hc2[1]*_t17;
  const double _t111 = -_hc2[4]*_t55 - _hc3[1]*_t55 - _t108*_t110;
  const double _t112 = _t111*_t37;
  const double _t113 = -_t107*nb + _t112*_t79*na*nb + _t53 + _t56;
  const double _t114 = -_t100*_t103 + _t113 - _t61 + _t77*_t97*_t98*nb + _t80*nb;
  const double _t118 = _hc0[20]*_t117;
  const double _t121 = _hc5[1]*_t120;
  const double _t122 = _hc5[20]*_t117 - _t121*tb - _t67;
  const double _t123 = my_piecewise3(_t24, 0, _t122);
  const double _t124 = my_piecewise3(_t24, _t122, 0);
  const double _t130 = _t102*_t117;
  const double _t131 = -_t100*_t130 + _t113 - _t118 + _t128*_t129*_t77 + _t80*na;
  const double _t136 = _hc0[10]*_t135;
  const double _t137 = (0.1e1 / 0.2e1)*_t136;
  const double _t139 = (0.1e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t47*na*nb - _t137;
  const double _t140 = _hc5[10]*_t135;
  const double _t141 = (0.1e1 / 0.2e1)*_t140;
  const double _t142 = my_piecewise3(_t24, 0, _t141);
  const double _t143 = my_piecewise3(_t24, _t141, 0);
  const double _t147 = (0.2e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t47*na*nb - _t136;
  const double _t148 = my_piecewise3(_t24, 0, _t140);
  const double _t149 = my_piecewise3(_t24, _t140, 0);
  const double _t152 = _hc5[4]*_t19;
  const double _t153 = my_piecewise3(_t24, 0, _t152);
  const double _t154 = my_piecewise3(_t24, _t152, 0);
  const double _t157 = _hc5[1]*_t21;
  const double _t158 = my_piecewise3(_t24, 0, _t157);
  const double _t159 = my_piecewise3(_t24, _t157, 0);
  const double _t75 = my_piecewise3(_t25, 12.2462410087*_t28*_t69 + 3.1013068102319998*_t30*_t69 - _t69*_t70 - _t69*_t71 - _t69*_t72 - _t69*_t73 - 0.64000000000000001*_t69, _hc6[1]*_t74);
  const double _t76 = _t48*_t75;
  const double _t115 = _t114*_t32;
  const double _t116 = _t115 + _t61 + _t76;
  const double _t125 = my_piecewise3(_t25, 12.2462410087*_t123*_t28 + 3.1013068102319998*_t123*_t30 - _t123*_t70 - _t123*_t71 - _t123*_t72 - _t123*_t73 - 0.64000000000000001*_t123, _hc6[1]*_t124);
  const double _t126 = _t125*_t48;
  const double _t132 = _t131*_t32;
  const double _t133 = _t118 + _t126 + _t132;
  const double _t144 = my_piecewise3(_t25, 12.2462410087*_t142*_t28 + 3.1013068102319998*_t142*_t30 - _t142*_t70 - _t142*_t71 - _t142*_t72 - _t142*_t73 - 0.64000000000000001*_t142, _hc6[1]*_t143);
  const double _t145 = _t137 + _t139*_t32 + _t144*_t48;
  const double _t146 = _t1*_t145;
  const double _t150 = my_piecewise3(_t25, 12.2462410087*_t148*_t28 + 3.1013068102319998*_t148*_t30 - _t148*_t70 - _t148*_t71 - _t148*_t72 - _t148*_t73 - 0.64000000000000001*_t148, _hc6[1]*_t149);
  const double _t151 = _t136 + _t147*_t32 + _t150*_t48;
  const double _t155 = my_piecewise3(_t25, 12.2462410087*_t153*_t28 + 3.1013068102319998*_t153*_t30 - _t153*_t70 - _t153*_t71 - _t153*_t72 - _t153*_t73 - 0.64000000000000001*_t153, _hc6[1]*_t154);
  const double _t156 = _t155*_t48;
  const double _t160 = my_piecewise3(_t25, 12.2462410087*_t158*_t28 + 3.1013068102319998*_t158*_t30 - _t158*_t70 - _t158*_t71 - _t158*_t72 - _t158*_t73 - 0.64000000000000001*_t158, _hc6[1]*_t159);
  const double _t161 = _t160*_t48;
  const double dF_dna = _t1*(_t116 + _t57) + _t49;
  const double dF_dnb = _t1*(_t133 + _t57) + _t49;
  const double dF_dgaa = _t146;
  const double dF_dgab = _t1*_t151;
  const double dF_dgbb = _t146;
  const double dF_dta = _t1*_t156;
  const double dF_dtb = _t1*_t161;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t162 = 0.2e1*_t34;
  const double _t163 = _t8*_t91;
  const double _t164 = -_t162 + _t163;
  const double _t175 = (0.28e2 / 0.9e1)*_t138;
  const double _t177 = (0.2e1 / 0.9e1)*_t50;
  const double _t178 = _t177*_t5;
  const double _t198 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t199 = (0.40e2 / 0.9e1)*_t198;
  const double _t211 = 0.16e2*_t47;
  const double _t213 = 0.200e3*_t82*_t95;
  const double _t214 = 0.128e3*_t84*_t94;
  const double _t215 = 0.72e2*_t86*_t93;
  const double _t216 = 0.32e2*_t88*_t92;
  const double _t217 = 0.4e1*_t90;
  const double _t218 = _t38*_t39;
  const double _t219 = _t40*_t41;
  const double _t220 = _t42*_t43;
  const double _t221 = pow(_t1, -0.12e2);
  const double _t222 = _t44*_t45;
  const double _t223 = _t162 + 0.18e2*_t218 + 0.50e2*_t219 + 0.98e2*_t220 + 0.110e3*_t221*_t46 + 0.162e3*_t222;
  const double _t224 = -_t213 - _t214 - _t215 - _t216 - _t217*_t81 + _t223;
  const double _t227 = 0.8e1*_t34;
  const double _t228 = _t227*_t47;
  const double _t229 = _t228*nb;
  const double _t231 = (_t60 * _t60);
  const double _t234 = _t227*nb;
  const double _t235 = _t234*na;
  const double _t236 = _t235*_t97;
  const double _t241 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t243 = _t13*_t138;
  const double _t244 = (0.14e2 / 0.27e2)*_t243;
  const double _t245 = _t110*_t17;
  const double _t257 = (0.8e1 / 0.3e1)*_t50;
  const double _t259 = (0.1e1 / 0.3e1)*_t11;
  const double _t284 = -_t127*_t91 - _t162 - 0.6e1*_t218 - 0.10e2*_t219 - 0.14e2*_t220 + 0.110e3*_t221*_t46 - 0.18e2*_t222 - _t81*_t91;
  const double _t286 = 0.8e1*nb;
  const double _t288 = _t79*na;
  const double _t289 = _t79*nb;
  const double _t304 = _t162 + _t163;
  const double _t312 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t313 = (0.40e2 / 0.9e1)*_t312;
  const double _t322 = -_t127*_t217 + _t213 + _t214 + _t215 + _t216 + _t223;
  const double _t324 = _t228*na;
  const double _t326 = (_t117 * _t117);
  const double _t328 = _t128*_t235;
  const double _t334 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t335 = (0.2e1 / 0.3e1)*_t334;
  const double _t337 = (0.2e1 / 0.3e1)*_t50;
  const double _t340 = _t134*_t241;
  const double _t341 = (0.1e1 / 0.12e2)*_t5;
  const double _t342 = _t340*_t341;
  const double _t346 = (0.5e1 / 0.6e1)*_t135;
  const double _t361 = _t47*nb;
  const double _t366 = _t97*_t99;
  const double _t368 = _t361*na;
  const double _t373 = (0.1e1 / 0.18e2)*_t334;
  const double _t374 = M_CBRT3;
  const double _t375 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t377 = (0.1e1 / (M_PI));
  const double _t380 = (0.1e1 / 0.9e1)*_t50;
  const double _t383 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t384 = _t134*_t383;
  const double _t393 = (0.4e1 / 0.3e1)*_t334;
  const double _t396 = (0.1e1 / 0.6e1)*_t340;
  const double _t412 = (0.1e1 / 0.9e1)*_t334;
  const double _t422 = _t119*_t346;
  const double _t435 = _t47*na;
  const double _t437 = _t128*_t99;
  const double _t458 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t460 = (0.5e1 / 0.3e1)*ta;
  const double _t471 = _t63*ta;
  const double _t489 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t491 = (0.5e1 / 0.3e1)*tb;
  const double _t499 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t500 = _t11*_t499;
  const double _t503 = (0.1e1 / (_t12));
  const double _t504 = _t241*_t503;
  const double _t507 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t577 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t593 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t165 = _hc0[20]*_t164;
  const double _t166 = _hc0[26]*_t52 + _hc0[45]*_t55;
  const double _t167 = _hc0[30]*_t60 - _t166;
  const double _t168 = _t167*_t60;
  const double _t169 = _hc0[16]*_t52 + _hc0[41]*_t55;
  const double _t170 = _hc0[26]*_t60 - _t169;
  const double _t171 = -_t170*_t52;
  const double _t172 = _hc0[41]*_t52 + _hc0[50]*_t55;
  const double _t173 = _hc0[45]*_t60 - _t172;
  const double _t174 = -_t173*_t55;
  const double _t176 = _hc0[10]*_t13;
  const double _t179 = _hc0[35]*_t178 + _t175*_t176;
  const double _t180 = _t165 + _t168 + _t171 + _t174 + _t179;
  const double _t181 = (_t69 * _t69);
  const double _t182 = 9.2141136272939992*_t26;
  const double _t183 = 38.314204724119996*_t28;
  const double _t184 = 2.1776529512640002*_t30;
  const double _t185 = _hc5[23]*_t63;
  const double _t186 = _hc5[26]*_t52 + _hc5[45]*_t55;
  const double _t187 = _hc5[30]*_t60 - _t185*ta - _t186;
  const double _t188 = _hc5[7]*_t63;
  const double _t189 = _hc5[13]*_t52;
  const double _t190 = _hc5[38]*_t55;
  const double _t191 = _t189 + _t190;
  const double _t192 = _hc5[23]*_t60 - _t188*ta - _t191;
  const double _t193 = _t192*_t63;
  const double _t194 = _hc5[13]*_t63;
  const double _t195 = _t194*ta;
  const double _t196 = _hc5[16]*_t52 + _hc5[41]*_t55;
  const double _t197 = _hc5[26]*_t60 - _t195 - _t196;
  const double _t200 = _hc5[4]*_t199;
  const double _t201 = _hc5[38]*_t63;
  const double _t202 = _hc5[41]*_t52 + _hc5[50]*_t55;
  const double _t203 = _hc5[45]*_t60 - _t201*ta - _t202;
  const double _t204 = _t175*_t65 + _t177*_t66;
  const double _t205 = _hc5[20]*_t164 + _t187*_t60 - _t193*ta - _t197*_t52 + _t200*ta - _t203*_t55 + _t204;
  const double _t206 = my_piecewise3(_t24, 0, _t205);
  const double _t207 = (_t74 * _t74);
  const double _t208 = my_piecewise3(_t24, _t205, 0);
  const double _t212 = _t104*_t211;
  const double _t225 = 0.16e2*_t105;
  const double _t226 = _t225*_t97;
  const double _t230 = _t102*_t164;
  const double _t232 = _hc1[2]*_t101;
  const double _t233 = _t231*_t232;
  const double _t237 = _t111*_t36;
  const double _t238 = _hc1[1]*_t237;
  const double _t239 = _t238*_t60;
  const double _t240 = _t229*_t239;
  const double _t242 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[2]*_t16;
  const double _t246 = -_hc2[5]*_t245 - _hc2[7]*_t55;
  const double _t247 = -_hc2[2]*_t245 - _hc2[5]*_t55;
  const double _t248 = _hc2[4]*_t178 + _hc3[1]*_t178 + _t108*_t244 + (0.1e1 / 0.36e2)*_t241*_t242 - _t245*_t247 - _t246*_t55;
  const double _t249 = _t112*_t90;
  const double _t250 = _t211*_t249;
  const double _t251 = _t250*na;
  const double _t252 = -0.4e1*_t248*_t34*_t37*_t47*na*nb + _t251*nb - 0.24e2*_t33*_t37*_t39*_t47*na*nb;
  const double _t253 = 0.16e2*_hc1[1]*_t33*_t36*_t47*_t60*_t90*na*nb - _t100*_t230 - _t100*_t233 - _t103*_t229 - _t103*_t236 + 0.8e1*_t111*_t34*_t37*_t47*nb + 0.8e1*_t111*_t34*_t37*_t97*na*nb - _t180 - _t212*nb + 0.4e1*_t224*_t33*_t34*_t37*na*nb - _t226*nb - _t240*na - _t252 + 0.8e1*_t33*_t34*_t37*_t97*nb;
  const double _t258 = _hc0[35]*_t5;
  const double _t260 = -_t176*_t257 - _t258*_t259;
  const double _t261 = 0.87039999999999995*_t69;
  const double _t262 = _t123*_t69;
  const double _t263 = _hc5[21]*_t120;
  const double _t264 = _hc5[30]*_t117 - _t186 - _t263*tb;
  const double _t265 = _hc5[5]*_t120;
  const double _t266 = _t265*tb;
  const double _t267 = _hc5[23]*_t117 - _t191 - _t266;
  const double _t268 = _t267*_t63;
  const double _t269 = _hc5[11]*_t120;
  const double _t270 = _t269*tb;
  const double _t271 = _hc5[26]*_t117 - _t196 - _t270;
  const double _t272 = _hc5[36]*_t120;
  const double _t273 = _hc5[45]*_t117 - _t202 - _t272*tb;
  const double _t274 = _t204 - _t271*_t52 - _t273*_t55;
  const double _t275 = _hc5[20]*_t163 + _t264*_t60 - _t268*ta + _t274;
  const double _t276 = my_piecewise3(_t24, 0, _t275);
  const double _t278 = my_piecewise3(_t24, _t275, 0);
  const double _t283 = _t104*nb;
  const double _t285 = _t105*_t128;
  const double _t287 = _t105*_t286;
  const double _t290 = _t103*_t128;
  const double _t291 = _t130*_t97;
  const double _t292 = _t117*_t238;
  const double _t293 = _t102*_t8*_t92;
  const double _t294 = _t232*_t60;
  const double _t295 = _t117*_t294;
  const double _t296 = _hc0[30]*_t117 - _t166;
  const double _t297 = _t296*_t60;
  const double _t298 = _hc0[26]*_t117 - _t169;
  const double _t299 = _hc0[45]*_t117 - _t172;
  const double _t300 = _t179 - _t298*_t52 - _t299*_t55;
  const double _t301 = _hc0[20]*_t163 + _t297 + _t300;
  const double _t302 = 0.8e1*_hc1[1]*_t117*_t33*_t36*_t47*_t90*na*nb + 0.8e1*_hc1[1]*_t33*_t36*_t47*_t60*_t90*na*nb - _t100*_t239 - _t100*_t292 - _t100*_t295 - _t103*_t288 - _t106*_t283 - _t106*_t293*_t99 - _t107 + 0.4e1*_t111*_t128*_t34*_t37*na*nb + 0.4e1*_t111*_t34*_t37*_t47*na + 0.4e1*_t111*_t34*_t37*_t47*nb + 0.4e1*_t111*_t34*_t37*_t97*na*nb + 0.4e1*_t128*_t33*_t34*_t37*nb - _t129*_t290 - _t129*_t291 - _t130*_t289 - _t252 + 0.4e1*_t284*_t33*_t34*_t37*na*nb - _t285*_t286 - _t287*_t97 - _t301 + 0.4e1*_t33*_t34*_t37*_t47 + 0.4e1*_t33*_t34*_t37*_t97*na;
  const double _t305 = _hc0[20]*_t304;
  const double _t306 = (_t123 * _t123);
  const double _t307 = _hc5[2]*_t120;
  const double _t308 = _hc5[36]*_t55;
  const double _t309 = _hc5[11]*_t52;
  const double _t310 = _hc5[21]*_t117 - _t307*tb - _t308 - _t309;
  const double _t311 = _t120*_t310;
  const double _t314 = _hc5[1]*_t313;
  const double _t315 = _hc5[20]*_t304 + _t117*_t264 + _t274 - _t311*tb + _t314*tb;
  const double _t316 = my_piecewise3(_t24, 0, _t315);
  const double _t317 = (_t124 * _t124);
  const double _t318 = my_piecewise3(_t24, _t315, 0);
  const double _t321 = _t117*_t296;
  const double _t323 = _t128*_t225;
  const double _t325 = _t102*_t304;
  const double _t327 = _t232*_t326;
  const double _t329 = _t229*_t292;
  const double _t330 = 0.16e2*_hc1[1]*_t117*_t33*_t36*_t47*_t90*na*nb - _t100*_t325 - _t100*_t327 + 0.8e1*_t111*_t128*_t34*_t37*na*nb + 0.8e1*_t111*_t34*_t37*_t47*na + 0.8e1*_t128*_t33*_t34*_t37*na - _t130*_t324 - _t130*_t328 - _t212*na - _t252 - _t300 - _t305 - _t321 + 0.4e1*_t322*_t33*_t34*_t37*na*nb - _t323*nb - _t329*na;
  const double _t332 = 0.2e1*_t131;
  const double _t336 = _hc0[16]*_t335;
  const double _t338 = _hc0[10]*_t134;
  const double _t339 = _t337*_t338;
  const double _t343 = _hc0[41]*_t342;
  const double _t344 = -_t336 - _t339 - _t343;
  const double _t345 = _t142*_t69;
  const double _t347 = _hc5[13]*_t346*_t62;
  const double _t348 = _hc5[16]*_t335;
  const double _t349 = _hc5[10]*_t134;
  const double _t350 = _hc5[41]*_t342 + _t337*_t349 + _t348;
  const double _t351 = (0.1e1 / 0.2e1)*_hc5[26]*_t11*_t134*_t60 - _t347*ta - _t350;
  const double _t352 = my_piecewise3(_t24, 0, _t351);
  const double _t353 = my_piecewise3(_t24, _t351, 0);
  const double _t358 = _hc0[26]*_t60;
  const double _t359 = _t135*_t358;
  const double _t360 = (0.1e1 / 0.2e1)*_t359;
  const double _t362 = _t108*_t134;
  const double _t363 = _t138*_t362;
  const double _t364 = _t363*_t37;
  const double _t365 = _t361*_t364;
  const double _t367 = _t364*_t366;
  const double _t369 = _hc1[1]*_t36;
  const double _t370 = _t363*_t369;
  const double _t371 = _t370*_t60;
  const double _t372 = _t368*_t371;
  const double _t376 = _hc2[2]*_t374*_t375;
  const double _t378 = _hc2[5]*_t35*_t377;
  const double _t379 = _t340*_t378;
  const double _t381 = -_t362*_t380 - _t373*_t376 - 0.1e1 / 0.24e2*_t379;
  const double _t382 = _t37*_t381;
  const double _t385 = _t108*_t384;
  const double _t386 = (0.2e1 / 0.3e1)*_t385;
  const double _t387 = _t368*_t37;
  const double _t388 = _t336 + _t339 + _t343 + _t382*_t79*na*nb - _t386*_t387;
  const double _t389 = -_t360 + (0.1e1 / 0.3e1)*_t365 + (0.1e1 / 0.3e1)*_t367 - 0.1e1 / 0.3e1*_t372 + _t388;
  const double _t394 = _hc0[16]*_t393;
  const double _t395 = _t338*_t51;
  const double _t397 = _hc0[41]*_t5;
  const double _t398 = _t396*_t397;
  const double _t399 = -_t394 - _t395 - _t398;
  const double _t400 = _t359 + _t399;
  const double _t401 = _t148*_t69;
  const double _t402 = _hc5[16]*_t393;
  const double _t403 = _hc5[41]*_t5;
  const double _t404 = _t349*_t51 + _t396*_t403 + _t402;
  const double _t405 = _hc5[26]*_t11*_t134*_t60 - _t135*_t195 - _t404;
  const double _t406 = my_piecewise3(_t24, 0, _t405);
  const double _t407 = my_piecewise3(_t24, _t405, 0);
  const double _t413 = -_t177*_t362 - _t376*_t412 - 0.1e1 / 0.12e2*_t379;
  const double _t414 = _t37*_t413;
  const double _t415 = (0.4e1 / 0.3e1)*_t385;
  const double _t416 = -_t387*_t415 + _t394 + _t395 + _t398 + _t414*_t79*na*nb;
  const double _t417 = -_t359 + (0.2e1 / 0.3e1)*_t365 + (0.2e1 / 0.3e1)*_t367 - 0.2e1 / 0.3e1*_t372 + _t416;
  const double _t420 = 0.87039999999999995*_t123;
  const double _t421 = _t123*_t142;
  const double _t423 = _hc5[11]*_t422;
  const double _t424 = (0.1e1 / 0.2e1)*_hc5[26]*_t11*_t117*_t134 - _t350 - _t423*tb;
  const double _t425 = my_piecewise3(_t24, 0, _t424);
  const double _t427 = my_piecewise3(_t24, _t424, 0);
  const double _t432 = _hc0[26]*_t117;
  const double _t433 = _t135*_t432;
  const double _t434 = (0.1e1 / 0.2e1)*_t433;
  const double _t436 = _t364*_t435;
  const double _t438 = _t364*_t437;
  const double _t439 = _t117*_t370;
  const double _t440 = _t368*_t439;
  const double _t441 = _t388 - _t434 + (0.1e1 / 0.3e1)*_t436 + (0.1e1 / 0.3e1)*_t438 - 0.1e1 / 0.3e1*_t440;
  const double _t445 = _t399 + _t433;
  const double _t446 = _t123*_t148;
  const double _t447 = _hc5[26]*_t11*_t117*_t134 - _t135*_t270 - _t404;
  const double _t448 = my_piecewise3(_t24, 0, _t447);
  const double _t449 = my_piecewise3(_t24, _t447, 0);
  const double _t454 = _t416 - _t433 + (0.2e1 / 0.3e1)*_t436 + (0.2e1 / 0.3e1)*_t438 - 0.2e1 / 0.3e1*_t440;
  const double _t459 = _hc5[7]*_t458;
  const double _t461 = _t189*_t19 + _t19*_t190;
  const double _t462 = _hc5[23]*_t19*_t60 - _t459*_t460 - _t461 - _t64;
  const double _t463 = my_piecewise3(_t24, 0, _t462);
  const double _t464 = _t153*_t69;
  const double _t465 = my_piecewise3(_t24, _t462, 0);
  const double _t470 = _hc5[5]*_t21;
  const double _t472 = _t21*_t308 + _t21*_t309;
  const double _t473 = _hc5[21]*_t21*_t60 - _t470*_t471 - _t472;
  const double _t474 = my_piecewise3(_t24, 0, _t473);
  const double _t475 = _t158*_t69;
  const double _t476 = my_piecewise3(_t24, _t473, 0);
  const double _t481 = _hc5[23]*_t117*_t19 - _t19*_t266 - _t461;
  const double _t482 = my_piecewise3(_t24, 0, _t481);
  const double _t483 = _t123*_t153;
  const double _t484 = my_piecewise3(_t24, _t481, 0);
  const double _t490 = _hc5[2]*_t489;
  const double _t492 = _hc5[21]*_t117*_t21 - _t121 - _t472 - _t490*_t491;
  const double _t493 = my_piecewise3(_t24, 0, _t492);
  const double _t494 = _t123*_t158;
  const double _t495 = my_piecewise3(_t24, _t492, 0);
  const double _t501 = _hc0[10]*_t500;
  const double _t502 = (0.1e1 / 0.4e1)*_t501;
  const double _t505 = _hc0[16]*_t504;
  const double _t506 = (0.1e1 / 0.4e1)*_t505;
  const double _t508 = _t376*_t507;
  const double _t509 = _t503*_t508;
  const double _t510 = _t387*_t509;
  const double _t511 = _hc2[1]*_t18*_t499;
  const double _t512 = _t138*_t387;
  const double _t513 = _t502 - _t506 + (0.1e1 / 0.12e2)*_t510 - _t511*_t512;
  const double _t514 = 0.2e1*_t139;
  const double _t515 = (_t142 * _t142);
  const double _t516 = _hc5[10]*_t500;
  const double _t517 = (0.1e1 / 0.4e1)*_hc5[16]*_t241*_t503 - 0.1e1 / 0.4e1*_t516;
  const double _t518 = my_piecewise3(_t24, 0, _t517);
  const double _t519 = (_t143 * _t143);
  const double _t520 = my_piecewise3(_t24, _t517, 0);
  const double _t524 = (0.1e1 / 0.2e1)*_t501;
  const double _t525 = (0.1e1 / 0.2e1)*_t505;
  const double _t526 = _t108*_t499;
  const double _t527 = _t512*_t526;
  const double _t528 = (0.1e1 / 0.6e1)*_t510 + _t524 - _t525 - 0.1e1 / 0.3e1*_t527;
  const double _t529 = (0.1e1 / 0.2e1)*_hc5[16]*_t241*_t503 - 0.1e1 / 0.2e1*_t516;
  const double _t530 = my_piecewise3(_t24, 0, _t529);
  const double _t531 = 0.87039999999999995*_t142;
  const double _t532 = _t142*_t148;
  const double _t533 = my_piecewise3(_t24, _t529, 0);
  const double _t538 = _t501 - _t505 + (0.1e1 / 0.3e1)*_t510 - 0.2e1 / 0.3e1*_t527;
  const double _t539 = 0.2e1*_t147;
  const double _t540 = (_t148 * _t148);
  const double _t541 = _hc5[16]*_t241*_t503 - _t516;
  const double _t542 = my_piecewise3(_t24, 0, _t541);
  const double _t543 = (_t149 * _t149);
  const double _t544 = my_piecewise3(_t24, _t541, 0);
  const double _t547 = _hc5[13]*_t19;
  const double _t548 = _t135*_t547;
  const double _t549 = (0.1e1 / 0.2e1)*_t548;
  const double _t550 = my_piecewise3(_t24, 0, _t549);
  const double _t551 = _t142*_t153;
  const double _t552 = my_piecewise3(_t24, _t549, 0);
  const double _t556 = _hc5[11]*_t21;
  const double _t557 = _t135*_t556;
  const double _t558 = (0.1e1 / 0.2e1)*_t557;
  const double _t559 = my_piecewise3(_t24, 0, _t558);
  const double _t560 = _t142*_t158;
  const double _t561 = my_piecewise3(_t24, _t558, 0);
  const double _t565 = my_piecewise3(_t24, 0, _t548);
  const double _t566 = 0.87039999999999995*_t148;
  const double _t567 = _t148*_t153;
  const double _t568 = my_piecewise3(_t24, _t548, 0);
  const double _t572 = my_piecewise3(_t24, 0, _t557);
  const double _t573 = _t148*_t158;
  const double _t574 = my_piecewise3(_t24, _t557, 0);
  const double _t578 = _hc5[7]*_t577;
  const double _t579 = my_piecewise3(_t24, 0, _t578);
  const double _t580 = (_t153 * _t153);
  const double _t581 = my_piecewise3(_t24, _t578, 0);
  const double _t582 = (_t154 * _t154);
  const double _t585 = _t19*_t470;
  const double _t586 = my_piecewise3(_t24, 0, _t585);
  const double _t587 = 0.87039999999999995*_t153;
  const double _t588 = _t153*_t158;
  const double _t589 = my_piecewise3(_t24, _t585, 0);
  const double _t594 = _hc5[2]*_t593;
  const double _t595 = my_piecewise3(_t24, 0, _t594);
  const double _t596 = (_t158 * _t158);
  const double _t597 = my_piecewise3(_t24, _t594, 0);
  const double _t598 = (_t159 * _t159);
  const double _t209 = my_piecewise3(_t25, -_t181*_t182 - _t181*_t183 - _t181*_t184 + 36.738723026100004*_t181*_t27 + 15.506534051159999*_t181*_t29 - 0.87039999999999995*_t181 + 12.2462410087*_t206*_t28 + 3.1013068102319998*_t206*_t30 - _t206*_t70 - _t206*_t71 - _t206*_t72 - _t206*_t73 - 0.64000000000000001*_t206, _hc6[1]*_t208 + _hc6[2]*_t207);
  const double _t210 = _t209*_t48;
  const double _t254 = _t253*_t32;
  const double _t255 = _t114*_t75;
  const double _t256 = _t210 + _t254 + 0.2e1*_t255;
  const double _t277 = _hc6[2]*_t74;
  const double _t279 = my_piecewise3(_t25, -_t123*_t261 + 36.738723026100004*_t123*_t27*_t69 + 15.506534051159999*_t123*_t29*_t69 - _t182*_t262 - _t183*_t262 - _t184*_t262 + 12.2462410087*_t276*_t28 + 3.1013068102319998*_t276*_t30 - _t276*_t70 - _t276*_t71 - _t276*_t72 - _t276*_t73 - 0.64000000000000001*_t276, _hc6[1]*_t278 + _t124*_t277);
  const double _t280 = _t279*_t48;
  const double _t281 = _t114*_t125;
  const double _t282 = _t131*_t75;
  const double _t303 = _t302*_t32;
  const double _t319 = my_piecewise3(_t25, -_t182*_t306 - _t183*_t306 - _t184*_t306 + 36.738723026100004*_t27*_t306 + 12.2462410087*_t28*_t316 + 15.506534051159999*_t29*_t306 + 3.1013068102319998*_t30*_t316 - 0.87039999999999995*_t306 - _t316*_t70 - _t316*_t71 - _t316*_t72 - _t316*_t73 - 0.64000000000000001*_t316, _hc6[1]*_t318 + _hc6[2]*_t317);
  const double _t320 = _t319*_t48;
  const double _t331 = _t32*_t330;
  const double _t333 = _t125*_t332 + _t305 + _t320 + _t321 + _t331;
  const double _t354 = my_piecewise3(_t25, -_t142*_t261 + 36.738723026100004*_t142*_t27*_t69 + 15.506534051159999*_t142*_t29*_t69 - _t182*_t345 - _t183*_t345 - _t184*_t345 + 12.2462410087*_t28*_t352 + 3.1013068102319998*_t30*_t352 - _t352*_t70 - _t352*_t71 - _t352*_t72 - _t352*_t73 - 0.64000000000000001*_t352, _hc6[1]*_t353 + _t143*_t277);
  const double _t355 = _t354*_t48;
  const double _t356 = _t139*_t75;
  const double _t357 = _t114*_t144;
  const double _t390 = _t32*_t389;
  const double _t391 = _t355 + _t356 + _t357 + _t360 + _t390;
  const double _t392 = _t1*(_t344 + _t391) + _t145;
  const double _t408 = my_piecewise3(_t25, -_t148*_t261 + 36.738723026100004*_t148*_t27*_t69 + 15.506534051159999*_t148*_t29*_t69 - _t182*_t401 - _t183*_t401 - _t184*_t401 + 12.2462410087*_t28*_t406 + 3.1013068102319998*_t30*_t406 - _t406*_t70 - _t406*_t71 - _t406*_t72 - _t406*_t73 - 0.64000000000000001*_t406, _hc6[1]*_t407 + _t149*_t277);
  const double _t409 = _t408*_t48;
  const double _t410 = _t147*_t75;
  const double _t411 = _t114*_t150;
  const double _t418 = _t32*_t417;
  const double _t419 = _t409 + _t410 + _t411 + _t418;
  const double _t426 = _hc6[2]*_t124;
  const double _t428 = my_piecewise3(_t25, 36.738723026100004*_t123*_t142*_t27 + 15.506534051159999*_t123*_t142*_t29 - _t142*_t420 - _t182*_t421 - _t183*_t421 - _t184*_t421 + 12.2462410087*_t28*_t425 + 3.1013068102319998*_t30*_t425 - _t425*_t70 - _t425*_t71 - _t425*_t72 - _t425*_t73 - 0.64000000000000001*_t425, _hc6[1]*_t427 + _t143*_t426);
  const double _t429 = _t428*_t48;
  const double _t430 = _t125*_t139;
  const double _t431 = _t131*_t144;
  const double _t442 = _t32*_t441;
  const double _t443 = _t429 + _t430 + _t431 + _t434 + _t442;
  const double _t444 = _t1*(_t344 + _t443) + _t145;
  const double _t450 = my_piecewise3(_t25, 36.738723026100004*_t123*_t148*_t27 + 15.506534051159999*_t123*_t148*_t29 - _t148*_t420 - _t182*_t446 - _t183*_t446 - _t184*_t446 + 12.2462410087*_t28*_t448 + 3.1013068102319998*_t30*_t448 - _t448*_t70 - _t448*_t71 - _t448*_t72 - _t448*_t73 - 0.64000000000000001*_t448, _hc6[1]*_t449 + _t149*_t426);
  const double _t451 = _t450*_t48;
  const double _t452 = _t125*_t147;
  const double _t453 = _t131*_t150;
  const double _t455 = _t32*_t454;
  const double _t456 = _t451 + _t452 + _t453 + _t455;
  const double _t457 = _t114*_t155;
  const double _t466 = my_piecewise3(_t25, -_t153*_t261 + 36.738723026100004*_t153*_t27*_t69 + 15.506534051159999*_t153*_t29*_t69 - _t182*_t464 - _t183*_t464 - _t184*_t464 + 12.2462410087*_t28*_t463 + 3.1013068102319998*_t30*_t463 - _t463*_t70 - _t463*_t71 - _t463*_t72 - _t463*_t73 - 0.64000000000000001*_t463, _hc6[1]*_t465 + _t154*_t277);
  const double _t467 = _t466*_t48;
  const double _t468 = _t457 + _t467;
  const double _t469 = _t114*_t160;
  const double _t477 = my_piecewise3(_t25, -_t158*_t261 + 36.738723026100004*_t158*_t27*_t69 + 15.506534051159999*_t158*_t29*_t69 - _t182*_t475 - _t183*_t475 - _t184*_t475 + 12.2462410087*_t28*_t474 + 3.1013068102319998*_t30*_t474 - _t474*_t70 - _t474*_t71 - _t474*_t72 - _t474*_t73 - 0.64000000000000001*_t474, _hc6[1]*_t476 + _t159*_t277);
  const double _t478 = _t477*_t48;
  const double _t479 = _t469 + _t478;
  const double _t480 = _t131*_t155;
  const double _t485 = my_piecewise3(_t25, 36.738723026100004*_t123*_t153*_t27 + 15.506534051159999*_t123*_t153*_t29 - _t153*_t420 - _t182*_t483 - _t183*_t483 - _t184*_t483 + 12.2462410087*_t28*_t482 + 3.1013068102319998*_t30*_t482 - _t482*_t70 - _t482*_t71 - _t482*_t72 - _t482*_t73 - 0.64000000000000001*_t482, _hc6[1]*_t484 + _t154*_t426);
  const double _t486 = _t48*_t485;
  const double _t487 = _t480 + _t486;
  const double _t488 = _t131*_t160;
  const double _t496 = my_piecewise3(_t25, 36.738723026100004*_t123*_t158*_t27 + 15.506534051159999*_t123*_t158*_t29 - _t158*_t420 - _t182*_t494 - _t183*_t494 - _t184*_t494 + 12.2462410087*_t28*_t493 + 3.1013068102319998*_t30*_t493 - _t493*_t70 - _t493*_t71 - _t493*_t72 - _t493*_t73 - 0.64000000000000001*_t493, _hc6[1]*_t495 + _t159*_t426);
  const double _t497 = _t48*_t496;
  const double _t498 = _t488 + _t497;
  const double _t521 = my_piecewise3(_t25, -_t182*_t515 - _t183*_t515 - _t184*_t515 + 36.738723026100004*_t27*_t515 + 12.2462410087*_t28*_t518 + 15.506534051159999*_t29*_t515 + 3.1013068102319998*_t30*_t518 - 0.87039999999999995*_t515 - _t518*_t70 - _t518*_t71 - _t518*_t72 - _t518*_t73 - 0.64000000000000001*_t518, _hc6[1]*_t520 + _hc6[2]*_t519);
  const double _t522 = _t144*_t514 + _t32*_t513 + _t48*_t521 - _t502 + _t506;
  const double _t523 = _t1*_t522;
  const double _t534 = _hc6[2]*_t143;
  const double _t535 = my_piecewise3(_t25, 36.738723026100004*_t142*_t148*_t27 + 15.506534051159999*_t142*_t148*_t29 - _t148*_t531 - _t182*_t532 - _t183*_t532 - _t184*_t532 + 12.2462410087*_t28*_t530 + 3.1013068102319998*_t30*_t530 - _t530*_t70 - _t530*_t71 - _t530*_t72 - _t530*_t73 - 0.64000000000000001*_t530, _hc6[1]*_t533 + _t149*_t534);
  const double _t536 = _t139*_t150 + _t144*_t147 + _t32*_t528 + _t48*_t535 - _t524 + _t525;
  const double _t537 = _t1*_t536;
  const double _t545 = my_piecewise3(_t25, -_t182*_t540 - _t183*_t540 - _t184*_t540 + 36.738723026100004*_t27*_t540 + 12.2462410087*_t28*_t542 + 15.506534051159999*_t29*_t540 + 3.1013068102319998*_t30*_t542 - 0.87039999999999995*_t540 - _t542*_t70 - _t542*_t71 - _t542*_t72 - _t542*_t73 - 0.64000000000000001*_t542, _hc6[1]*_t544 + _hc6[2]*_t543);
  const double _t546 = _t150*_t539 + _t32*_t538 + _t48*_t545 - _t501 + _t505;
  const double _t553 = my_piecewise3(_t25, 36.738723026100004*_t142*_t153*_t27 + 15.506534051159999*_t142*_t153*_t29 - _t153*_t531 - _t182*_t551 - _t183*_t551 - _t184*_t551 + 12.2462410087*_t28*_t550 + 3.1013068102319998*_t30*_t550 - _t550*_t70 - _t550*_t71 - _t550*_t72 - _t550*_t73 - 0.64000000000000001*_t550, _hc6[1]*_t552 + _t154*_t534);
  const double _t554 = _t139*_t155 + _t48*_t553;
  const double _t555 = _t1*_t554;
  const double _t562 = my_piecewise3(_t25, 36.738723026100004*_t142*_t158*_t27 + 15.506534051159999*_t142*_t158*_t29 - _t158*_t531 - _t182*_t560 - _t183*_t560 - _t184*_t560 + 12.2462410087*_t28*_t559 + 3.1013068102319998*_t30*_t559 - _t559*_t70 - _t559*_t71 - _t559*_t72 - _t559*_t73 - 0.64000000000000001*_t559, _hc6[1]*_t561 + _t159*_t534);
  const double _t563 = _t139*_t160 + _t48*_t562;
  const double _t564 = _t1*_t563;
  const double _t569 = _hc6[2]*_t149;
  const double _t570 = my_piecewise3(_t25, 36.738723026100004*_t148*_t153*_t27 + 15.506534051159999*_t148*_t153*_t29 - _t153*_t566 - _t182*_t567 - _t183*_t567 - _t184*_t567 + 12.2462410087*_t28*_t565 + 3.1013068102319998*_t30*_t565 - _t565*_t70 - _t565*_t71 - _t565*_t72 - _t565*_t73 - 0.64000000000000001*_t565, _hc6[1]*_t568 + _t154*_t569);
  const double _t571 = _t147*_t155 + _t48*_t570;
  const double _t575 = my_piecewise3(_t25, 36.738723026100004*_t148*_t158*_t27 + 15.506534051159999*_t148*_t158*_t29 - _t158*_t566 - _t182*_t573 - _t183*_t573 - _t184*_t573 + 12.2462410087*_t28*_t572 + 3.1013068102319998*_t30*_t572 - _t572*_t70 - _t572*_t71 - _t572*_t72 - _t572*_t73 - 0.64000000000000001*_t572, _hc6[1]*_t574 + _t159*_t569);
  const double _t576 = _t147*_t160 + _t48*_t575;
  const double _t583 = my_piecewise3(_t25, -_t182*_t580 - _t183*_t580 - _t184*_t580 + 36.738723026100004*_t27*_t580 + 12.2462410087*_t28*_t579 + 15.506534051159999*_t29*_t580 + 3.1013068102319998*_t30*_t579 - _t579*_t70 - _t579*_t71 - _t579*_t72 - _t579*_t73 - 0.64000000000000001*_t579 - 0.87039999999999995*_t580, _hc6[1]*_t581 + _hc6[2]*_t582);
  const double _t584 = _t48*_t583;
  const double _t590 = _hc6[2]*_t154;
  const double _t591 = my_piecewise3(_t25, 36.738723026100004*_t153*_t158*_t27 + 15.506534051159999*_t153*_t158*_t29 - _t158*_t587 - _t182*_t588 - _t183*_t588 - _t184*_t588 + 12.2462410087*_t28*_t586 + 3.1013068102319998*_t30*_t586 - _t586*_t70 - _t586*_t71 - _t586*_t72 - _t586*_t73 - 0.64000000000000001*_t586, _hc6[1]*_t589 + _t159*_t590);
  const double _t592 = _t48*_t591;
  const double _t599 = my_piecewise3(_t25, -_t182*_t596 - _t183*_t596 - _t184*_t596 + 36.738723026100004*_t27*_t596 + 12.2462410087*_t28*_t595 + 15.506534051159999*_t29*_t596 + 3.1013068102319998*_t30*_t595 - _t595*_t70 - _t595*_t71 - _t595*_t72 - _t595*_t73 - 0.64000000000000001*_t595 - 0.87039999999999995*_t596, _hc6[1]*_t597 + _hc6[2]*_t598);
  const double _t600 = _t48*_t599;
  const double d2F_dna2 = _t1*(_t180 + _t256) + 0.2e1*_t115 + _t260 + 0.2e1*_t61 + 0.2e1*_t76;
  const double d2F_dna_dnb = _t1*(_t280 + _t281 + _t282 + _t301 + _t303) + _t116 + _t133 + _t260;
  const double d2F_dnb2 = _t1*(_t300 + _t333) + 0.2e1*_t118 + 0.2e1*_t126 + 0.2e1*_t132 + _t260;
  const double d2F_dna_dgaa = _t392;
  const double d2F_dna_dgab = _t1*(_t400 + _t419) + _t151;
  const double d2F_dna_dgbb = _t392;
  const double d2F_dnb_dgaa = _t444;
  const double d2F_dnb_dgab = _t1*(_t445 + _t456) + _t151;
  const double d2F_dnb_dgbb = _t444;
  const double d2F_dna_dta = _t1*_t468 + _t156;
  const double d2F_dna_dtb = _t1*_t479 + _t161;
  const double d2F_dnb_dta = _t1*_t487 + _t156;
  const double d2F_dnb_dtb = _t1*_t498 + _t161;
  const double d2F_dgaa2 = _t523;
  const double d2F_dgaa_dgab = _t537;
  const double d2F_dgaa_dgbb = _t523;
  const double d2F_dgab2 = _t1*_t546;
  const double d2F_dgab_dgbb = _t537;
  const double d2F_dgbb2 = _t523;
  const double d2F_dgaa_dta = _t555;
  const double d2F_dgaa_dtb = _t564;
  const double d2F_dgab_dta = _t1*_t571;
  const double d2F_dgab_dtb = _t1*_t576;
  const double d2F_dgbb_dta = _t555;
  const double d2F_dgbb_dtb = _t564;
  const double d2F_dta2 = _t1*_t584;
  const double d2F_dta_dtb = _t1*_t592;
  const double d2F_dtb2 = _t1*_t600;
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
  const double _t608 = 0.6e1*_t90;
  const double _t609 = 0.6e1*_t39;
  const double _t610 = _t609*_t8;
  const double _t611 = _t608 - _t610;
  const double _t620 = _t199*ta;
  const double _t623 = _t13*_t175;
  const double _t650 = (0.280e3 / 0.27e2)*_t383;
  const double _t652 = (0.14e2 / 0.27e2)*_t138;
  const double _t658 = 0.48e2*_t361;
  const double _t659 = _t221*_t82;
  const double _t660 = 0.3300e4*_t659;
  const double _t661 = _t45*_t84;
  const double _t662 = 0.2448e4*_t661;
  const double _t663 = _t43*_t86;
  const double _t664 = 0.1092e4*_t663;
  const double _t665 = _t41*_t88;
  const double _t666 = 0.360e3*_t665;
  const double _t667 = _t38*_t92;
  const double _t668 = _t40*_t93;
  const double _t669 = 0.1320e4*_t46/pow(_t1, 0.13e2);
  const double _t670 = _t42*_t94;
  const double _t671 = _t44*_t95;
  const double _t672 = 0.168e3*_t667 + 0.660e3*_t668 + _t669 + 0.1680e4*_t670 + 0.3420e4*_t671 + 0.12e2*_t90;
  const double _t673 = 0.24e2*nb;
  const double _t676 = 0.12e2*_t34;
  const double _t677 = _t361*_t676;
  const double _t678 = _t34*_t673;
  const double _t680 = 0.24e2*_t34;
  const double _t683 = _t676*na*nb;
  const double _t684 = _t683*_t97;
  const double _t685 = _t677*na;
  const double _t691 = 0.72e2*_t368*_t39;
  const double _t692 = _t217*_t8;
  const double _t705 = (0.56e2 / 0.9e1)*_t243;
  const double _t708 = (0.4e1 / 0.9e1)*_t5*_t50;
  const double _t711 = _t5*_t652;
  const double _t713 = _t17*_t244;
  const double _t715 = 0.24e2*na;
  const double _t716 = _t361*_t715;
  const double _t718 = 0.4e1*_t109;
  const double _t719 = _t11*_t6;
  const double _t729 = -_t610 + 0.2e1*_t90;
  const double _t730 = _t120*tb;
  const double _t755 = 0.144e3*_t661;
  const double _t756 = 0.84e2*_t663;
  const double _t757 = 0.40e2*_t665;
  const double _t758 = 0.1100e4*_t659;
  const double _t759 = _t217 + 0.24e2*_t667 + 0.60e2*_t668 - _t669 + 0.112e3*_t670 + 0.180e3*_t671;
  const double _t761 = 0.16e2*_t128;
  const double _t762 = _t761*_t99;
  const double _t763 = _t227*na;
  const double _t765 = _t128*_t129;
  const double _t767 = _t235*_t284;
  const double _t768 = _t229*na;
  const double _t769 = 0.16e2*_t366;
  const double _t772 = _t658*na;
  const double _t775 = -_t34*_t8;
  const double _t776 = _t211*_t8*_t92*_t99;
  const double _t785 = _t60*_t768;
  const double _t797 = _t313*tb;
  const double _t817 = _t129*_t97;
  const double _t827 = -_t608 - _t610;
  const double _t834 = _t435*_t676;
  const double _t835 = _t128*_t683;
  const double _t841 = _t62*ta;
  const double _t842 = _t346*_t841;
  const double _t843 = _t134*_t337;
  const double _t851 = (0.20e2 / 0.9e1)*_t135;
  const double _t852 = (0.14e2 / 0.9e1)*_t507;
  const double _t853 = (0.14e2 / 0.9e1)*_t138;
  const double _t854 = _t134*_t412;
  const double _t861 = (0.1e1 / 0.3e1)*_t368;
  const double _t873 = _t134*_t380;
  const double _t874 = _t374*_t375;
  const double _t875 = _t373*_t874;
  const double _t876 = _t340*_t35*_t377;
  const double _t877 = (0.1e1 / 0.24e2)*_t876;
  const double _t878 = _t17*_t873;
  const double _t879 = _t211*_t90*_t99;
  const double _t880 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t890 = _t134*_t51;
  const double _t891 = _t396*_t5;
  const double _t898 = (0.28e2 / 0.9e1)*_t507;
  const double _t899 = (0.2e1 / 0.9e1)*_t134*_t334;
  const double _t906 = (0.2e1 / 0.3e1)*_t368;
  const double _t912 = _t134*_t177;
  const double _t913 = _t412*_t874;
  const double _t914 = (0.1e1 / 0.12e2)*_t876;
  const double _t915 = _t17*_t912;
  const double _t923 = _t422*tb;
  const double _t926 = _t384*_t8;
  const double _t972 = _t117*_t768;
  const double _t992 = _t458*_t460;
  const double _t1005 = _t21*_t471;
  const double _t1032 = _t489*_t491;
  const double _t1049 = (0.1e1 / 0.4e1)*_t500;
  const double _t1057 = (0.5e1 / 0.12e2)*_t504;
  const double _t1059 = _t334*_t503;
  const double _t1060 = _t134*_t92;
  const double _t1062 = _t39*_t503;
  const double _t1082 = (0.1e1 / (M_PI * M_PI));
  const double _t1094 = (0.1e1 / 0.2e1)*_t500;
  const double _t1116 = (0.5e1 / 0.6e1)*_t504;
  const double _t1136 = _t241*_t499;
  const double _t1144 = (0.1e1 / 0.2e1)*_t504;
  const double _t1292 = pow(_t12, -0.5e1 / 0.2e1);
  const double _t1293 = _t11*_t1292;
  const double _t1294 = (0.3e1 / 0.8e1)*_t1293;
  const double _t1295 = (0.1e1 / (_t12 * _t12));
  const double _t1296 = _t1295*_t241;
  const double _t1298 = _t39*_t499;
  const double _t1308 = (0.1e1 / 0.2e1)*_t135;
  const double _t1309 = (0.3e1 / 0.4e1)*_t1293;
  const double _t1323 = (0.3e1 / 0.2e1)*_t1293;
  const double _t1335 = 0.3e1*_t1293;
  const double _t601 = (_t69 * _t69 * _t69);
  const double _t602 = 114.94261417235998*_t27;
  const double _t603 = 10.888264756320002*_t29;
  const double _t604 = _t206*_t69;
  const double _t605 = 27.642340881881999*_t26;
  const double _t606 = 114.94261417235998*_t28;
  const double _t607 = 6.5329588537920005*_t30;
  const double _t612 = _hc5[33]*_t52 + _hc5[49]*_t55;
  const double _t613 = _hc5[28]*_t52;
  const double _t614 = _hc5[47]*_t55;
  const double _t615 = _t613 + _t614;
  const double _t616 = -_hc5[25]*_t471 + _hc5[32]*_t60 - _t615;
  const double _t617 = _hc5[28]*_t471;
  const double _t618 = _hc5[29]*_t52 + _hc5[48]*_t55;
  const double _t619 = _hc5[33]*_t60 - _t617 - _t618;
  const double _t621 = _hc5[48]*_t52 + _hc5[54]*_t55;
  const double _t622 = -_hc5[47]*_t471 + _hc5[49]*_t60 - _t621;
  const double _t624 = _hc5[26]*_t623 + _hc5[45]*_t178;
  const double _t625 = _hc5[26]*_t164;
  const double _t626 = _hc5[15]*_t471;
  const double _t627 = _hc5[18]*_t52;
  const double _t628 = _hc5[43]*_t55;
  const double _t629 = _t627 + _t628;
  const double _t630 = _hc5[28]*_t60 - _t626 - _t629;
  const double _t631 = _hc5[18]*_t471;
  const double _t632 = _hc5[19]*_t52 + _hc5[44]*_t55;
  const double _t633 = _hc5[13]*_t620;
  const double _t634 = _hc5[43]*_t471;
  const double _t635 = _hc5[44]*_t52 + _hc5[53]*_t55;
  const double _t636 = _hc5[48]*_t60 - _t634 - _t635;
  const double _t637 = _hc5[16]*_t623 + _hc5[41]*_t178;
  const double _t638 = _hc5[23]*_t164;
  const double _t639 = _hc5[15]*_t52;
  const double _t640 = _hc5[40]*_t55;
  const double _t641 = _t639 + _t640;
  const double _t642 = _hc5[43]*_t52;
  const double _t643 = _hc5[52]*_t55;
  const double _t644 = _t642 + _t643;
  const double _t645 = -_hc5[40]*_t471 + _hc5[47]*_t60 - _t644;
  const double _t646 = _hc5[38]*_t178;
  const double _t647 = _hc5[13]*_t623 + _t646;
  const double _t648 = _hc5[53]*_t52 + _hc5[55]*_t55;
  const double _t649 = _hc5[41]*_t623 + _hc5[50]*_t178;
  const double _t651 = _t65*_t650;
  const double _t653 = _t652*_t66;
  const double _t654 = _t651 + _t653;
  const double _t655 = _hc5[20]*_t611 - 0.440e3 / 0.27e2*_hc5[4]*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t13*_t138*_t197 + 0.2e1*_t164*_t187 + (0.80e2 / 0.9e1)*_t192*_t198*ta + (0.4e1 / 0.9e1)*_t203*_t3*_t4*_t50 - _t471*(_hc5[7]*_t620 - _t471*(_hc5[25]*_t60 - _hc5[9]*_t471 - _t641) - _t52*_t630 - _t55*_t645 + _t60*_t616 + _t638 + _t647) - _t52*(-_t471*_t630 - _t52*(_hc5[29]*_t60 - _t631 - _t632) - _t55*_t636 + _t60*_t619 + _t625 + _t633 + _t637) - _t55*(_hc5[38]*_t620 + _hc5[45]*_t164 - _t471*_t645 - _t52*_t636 - _t55*(-_hc5[52]*_t471 + _hc5[54]*_t60 - _t648) + _t60*_t622 + _t649) + _t60*(_hc5[23]*_t620 + _hc5[30]*_t164 - _t471*_t616 - _t52*_t619 - _t55*_t622 + _t60*(-_hc5[32]*_t471 + _hc5[34]*_t60 - _t612) + _t624) - _t654;
  const double _t656 = my_piecewise3(_t24, 0, _t655);
  const double _t657 = _t283*_t97;
  const double _t674 = _t105*_t673;
  const double _t675 = 0.48e2*_t249;
  const double _t679 = _t103*_t97;
  const double _t681 = _t100*_t102;
  const double _t682 = _hc1[3]*_t100*_t101;
  const double _t686 = _t248*_t369;
  const double _t687 = _t60*_t686;
  const double _t688 = _t164*_t238;
  const double _t689 = _hc1[2]*_t237;
  const double _t690 = _t231*_t689;
  const double _t693 = _t100*_t294;
  const double _t694 = _hc0[33]*_t52 + _hc0[49]*_t55;
  const double _t695 = _hc0[29]*_t52 + _hc0[48]*_t55;
  const double _t696 = _hc0[33]*_t60 - _t695;
  const double _t697 = _hc0[48]*_t52 + _hc0[54]*_t55;
  const double _t698 = _hc0[49]*_t60 - _t697;
  const double _t699 = _hc0[26]*_t623 + _hc0[45]*_t178;
  const double _t700 = _hc0[26]*_t164;
  const double _t701 = _hc0[19]*_t52 + _hc0[44]*_t55;
  const double _t702 = _hc0[44]*_t52 + _hc0[53]*_t55;
  const double _t703 = _hc0[48]*_t60 - _t702;
  const double _t704 = _hc0[16]*_t623 + _hc0[41]*_t178;
  const double _t706 = _hc0[53]*_t52 + _hc0[55]*_t55;
  const double _t707 = _hc0[41]*_t623 + _hc0[50]*_t178;
  const double _t709 = -_t176*_t650 - _t258*_t652;
  const double _t710 = _hc0[20]*_t611 + 0.2e1*_t164*_t167 + _t170*_t705 + _t173*_t708 - _t52*(-_t52*(_hc0[29]*_t60 - _t701) - _t55*_t703 + _t60*_t696 + _t700 + _t704) - _t55*(_hc0[45]*_t164 - _t52*_t703 - _t55*(_hc0[54]*_t60 - _t706) + _t60*_t698 + _t707) + _t60*(_hc0[30]*_t164 - _t52*_t696 - _t55*_t698 + _t60*(_hc0[34]*_t60 - _t694) + _t699) + _t709;
  const double _t712 = _t108*_t383;
  const double _t714 = -_hc2[6]*_t245 - _hc2[8]*_t55;
  const double _t717 = -0.72e2*_t111*_t37*_t39*_t47*na*nb + _t248*_t37*_t716*_t90 - 0.4e1*_t34*_t37*_t47*na*nb*(-_hc2[4]*_t711 - _hc3[1]*_t711 - 0.1e1 / 0.36e2*_hc3[3]*_t377*_t39 + (0.28e2 / 0.27e2)*_t13*_t138*_t15*_t16*_t247 - 0.140e3 / 0.81e2*_t13*_t712 - _t242*_t412 - _t245*(_hc2[2]*_t713 + _hc2[5]*_t178 - _t245*(-_hc2[3]*_t245 - _hc2[6]*_t55) - _t55*_t714) + (0.4e1 / 0.9e1)*_t246*_t3*_t4*_t50 - _t55*(_hc2[5]*_t713 + _hc2[7]*_t178 - _t245*_t714 - _t55*(-_hc2[8]*_t245 - _hc2[9]*_t55))) + 0.96e2*_t368*_t77*_t92;
  const double _t720 = (0.28e2 / 0.3e1)*_t138*_t176 + _t258*_t337;
  const double _t721 = 9.2141136272939992*_t181;
  const double _t722 = _t123*_t181;
  const double _t723 = 1.7407999999999999*_t276;
  const double _t724 = _t276*_t69;
  const double _t725 = 18.428227254587998*_t26;
  const double _t726 = 76.628409448239992*_t28;
  const double _t727 = 4.3553059025280003*_t30;
  const double _t728 = _t123*_t206;
  const double _t731 = _hc5[24]*_t730;
  const double _t732 = _hc5[32]*_t117 - _t615 - _t731;
  const double _t733 = _hc5[23]*_t163;
  const double _t734 = _hc5[8]*_t730;
  const double _t735 = _hc5[14]*_t730;
  const double _t736 = _hc5[28]*_t117 - _t629 - _t735;
  const double _t737 = _hc5[39]*_t730;
  const double _t738 = _hc5[47]*_t117 - _t644 - _t737;
  const double _t739 = -_t52*_t736 - _t55*_t738 + _t647;
  const double _t740 = -_hc5[46]*_t730 + _hc5[49]*_t117 - _t621;
  const double _t741 = _hc5[42]*_t730;
  const double _t742 = _hc5[48]*_t117 - _t635 - _t741;
  const double _t743 = -_t52*_t742 - _t55*(-_hc5[51]*_t730 + _hc5[54]*_t117 - _t648) + _t649;
  const double _t744 = _hc5[27]*_t730;
  const double _t745 = _hc5[33]*_t117 - _t618 - _t744;
  const double _t746 = _hc5[17]*_t730;
  const double _t747 = -_t52*(_hc5[29]*_t117 - _t632 - _t746) - _t55*_t742 + _t637;
  const double _t748 = -_hc5[31]*_t730 + _hc5[34]*_t117 - _t612;
  const double _t749 = -_t52*_t745 - _t55*_t740 + _t624;
  const double _t750 = _hc5[20]*_t729 + _t163*_t187 + _t164*_t264 + _t178*_t203 + _t178*_t273 + _t197*_t623 + _t267*_t620 + _t271*_t623 - _t471*(-_t471*(_hc5[25]*_t117 - _t641 - _t734) + _t60*_t732 + _t733 + _t739) - _t52*(_hc5[26]*_t163 - _t471*_t736 + _t60*_t745 + _t747) - _t55*(_hc5[45]*_t163 - _t471*_t738 + _t60*_t740 + _t743) + _t60*(_hc5[30]*_t163 - _t471*_t732 + _t60*_t748 + _t749) - _t651 - _t653;
  const double _t751 = my_piecewise3(_t24, 0, _t750);
  const double _t753 = 0.2e1*_t278;
  const double _t754 = 0.32e2*_t249;
  const double _t760 = _t102*_t228;
  const double _t764 = _t211*_t293;
  const double _t766 = _t117*_t686;
  const double _t770 = _t130*_t39;
  const double _t771 = _t103*_t39;
  const double _t773 = _t117*_t232;
  const double _t774 = _t100*_t773;
  const double _t777 = _hc0[34]*_t117 - _t694;
  const double _t778 = _hc0[33]*_t117 - _t695;
  const double _t779 = _hc0[49]*_t117 - _t697;
  const double _t780 = -_t52*_t778 - _t55*_t779 + _t699;
  const double _t781 = _hc0[48]*_t117 - _t702;
  const double _t782 = -_t52*(_hc0[29]*_t117 - _t701) - _t55*_t781 + _t704;
  const double _t783 = -_t52*_t781 - _t55*(_hc0[54]*_t117 - _t706) + _t707;
  const double _t784 = _hc0[20]*_t729 + _t163*_t167 + _t164*_t296 + _t170*_t623 + _t173*_t178 + _t178*_t299 + _t298*_t623 - _t52*(_hc0[26]*_t163 + _t60*_t778 + _t782) - _t55*(_hc0[45]*_t163 + _t60*_t779 + _t783) + _t60*(_hc0[30]*_t163 + _t60*_t777 + _t780) + _t709;
  const double _t786 = -0.16e2*_hc1[1]*_t117*_t33*_t36*_t47*_t90*nb - 0.16e2*_hc1[1]*_t117*_t33*_t36*_t90*_t97*na*nb - 0.16e2*_hc1[1]*_t128*_t33*_t36*_t60*_t90*na*nb - 0.16e2*_hc1[1]*_t33*_t36*_t47*_t60*_t90*na - 0.16e2*_hc1[2]*_t117*_t33*_t36*_t47*_t60*_t90*na*nb - 0.8e1*_t111*_t128*_t34*_t37*nb - 0.8e1*_t111*_t284*_t34*_t37*na*nb - 0.8e1*_t111*_t34*_t37*_t47 - 0.8e1*_t111*_t34*_t37*_t97*na + _t117*_t689*_t785 + _t212 + _t225*_t284*nb + _t226 + _t236*_t292 + _t238*_t776 + _t239*_t324 + _t239*_t328 + _t283*_t761 + _t329 + _t717;
  const double _t787 = 0.2e1*_t114;
  const double _t788 = 0.2e1*_t302;
  const double _t790 = 9.2141136272939992*_t306;
  const double _t791 = _t306*_t69;
  const double _t792 = _t123*_t276;
  const double _t793 = _t316*_t69;
  const double _t794 = _hc5[46]*_t55;
  const double _t795 = _hc5[27]*_t52;
  const double _t796 = -_hc5[22]*_t730 + _hc5[31]*_t117 - _t794 - _t795;
  const double _t798 = _hc5[21]*_t797 + _hc5[30]*_t304 + _t117*_t748 - _t730*_t796 + _t749;
  const double _t799 = _hc5[23]*_t304;
  const double _t800 = _hc5[39]*_t55;
  const double _t801 = _hc5[14]*_t52;
  const double _t802 = _hc5[5]*_t797;
  const double _t803 = _hc5[26]*_t304;
  const double _t804 = _hc5[12]*_t730;
  const double _t805 = _hc5[42]*_t55;
  const double _t806 = _hc5[17]*_t52;
  const double _t807 = _hc5[27]*_t117 - _t804 - _t805 - _t806;
  const double _t808 = _hc5[11]*_t797;
  const double _t809 = _hc5[51]*_t55;
  const double _t810 = _hc5[42]*_t52;
  const double _t811 = -_hc5[37]*_t730 + _hc5[46]*_t117 - _t809 - _t810;
  const double _t812 = -0.56e2 / 0.9e1*_t13*_t138*_t271 - 0.4e1 / 0.9e1*_t273*_t3*_t4*_t50 + _t52*(_t117*_t745 - _t730*_t807 + _t747 + _t803 + _t808) + _t55*(_hc5[36]*_t797 + _hc5[45]*_t304 + _t117*_t740 - _t730*_t811 + _t743) + _t654;
  const double _t813 = -_hc5[20]*_t610 - _hc5[20]*_t91 + 0.4e1*_t264*_t8*_t90 - _t471*(_t117*_t732 - _t730*(_hc5[24]*_t117 - _hc5[6]*_t730 - _t800 - _t801) + _t739 + _t799 + _t802) + _t60*_t798 - _t812;
  const double _t814 = my_piecewise3(_t24, 0, _t813);
  const double _t816 = _t128*_t130;
  const double _t818 = _t238*_t304;
  const double _t819 = _t326*_t689;
  const double _t820 = _hc0[30]*_t304 + _t117*_t777 + _t780;
  const double _t821 = _hc0[26]*_t304;
  const double _t822 = _t298*_t705 + _t299*_t708 - _t52*(_t117*_t778 + _t782 + _t821) - _t55*(_hc0[45]*_t304 + _t117*_t779 + _t783) + _t709;
  const double _t823 = -_hc0[20]*_t610 - _hc0[20]*_t91 + _t296*_t692 + _t60*_t820 + _t822;
  const double _t824 = -_t298*_t718 - _t299*_t719 + _t720;
  const double _t825 = (_t123 * _t123 * _t123);
  const double _t826 = _t123*_t316;
  const double _t828 = _hc5[36]*_t178;
  const double _t829 = _hc5[21]*_t304;
  const double _t830 = _hc5[37]*_t55;
  const double _t831 = _hc5[12]*_t52;
  const double _t832 = -0.440e3 / 0.27e2*_hc5[1]*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc5[20]*_t827 + _t117*_t798 + 0.2e1*_t264*_t304 + (0.80e2 / 0.9e1)*_t310*_t312*tb - _t730*(_hc5[11]*_t623 + _hc5[2]*_t797 + _t117*_t796 - _t52*_t807 - _t55*_t811 - _t730*(_hc5[22]*_t117 - _hc5[3]*_t730 - _t830 - _t831) + _t828 + _t829) - _t812;
  const double _t833 = my_piecewise3(_t24, 0, _t832);
  const double _t836 = _hc0[20]*_t827 + _t117*_t820 + 0.2e1*_t296*_t304 + _t822;
  const double _t837 = _t142*_t181;
  const double _t838 = 1.7407999999999999*_t69;
  const double _t839 = _t352*_t69;
  const double _t840 = _t142*_t206;
  const double _t844 = _hc5[26]*_t843 + _hc5[29]*_t335 + _hc5[48]*_t342;
  const double _t845 = _hc5[18]*_t335;
  const double _t846 = _hc5[43]*_t342;
  const double _t847 = _hc5[13]*_t843 + _t845 + _t846;
  const double _t848 = _hc5[16]*_t843 + _hc5[19]*_t335 + _hc5[44]*_t342;
  const double _t849 = _t135*_t625;
  const double _t850 = _hc5[41]*_t843 + _hc5[44]*_t335 + _hc5[53]*_t342;
  const double _t855 = _hc5[16]*_t852 + _t349*_t853 + _t403*_t854;
  const double _t856 = _hc5[13]*_t198*_t851*ta - _t197*_t843 - _t471*(-_hc5[15]*_t842 + (0.1e1 / 0.2e1)*_hc5[28]*_t11*_t134*_t60 - _t847) - _t52*(-_hc5[18]*_t842 + (0.1e1 / 0.2e1)*_hc5[29]*_t11*_t134*_t60 - _t848) - _t55*(-_hc5[43]*_t842 + (0.1e1 / 0.2e1)*_hc5[48]*_t11*_t134*_t60 - _t850) + _t60*(-_hc5[28]*_t842 + (0.1e1 / 0.2e1)*_hc5[33]*_t11*_t134*_t60 - _t844) + (0.1e1 / 0.2e1)*_t849 + _t855;
  const double _t857 = my_piecewise3(_t24, 0, _t856);
  const double _t859 = _t369*_t381;
  const double _t860 = _t361*_t371;
  const double _t862 = _t164*_t370;
  const double _t863 = _hc1[2]*_t36*_t363;
  const double _t864 = _t231*_t863;
  const double _t865 = _t366*_t371;
  const double _t866 = _hc0[26]*_t843 + _hc0[29]*_t335 + _hc0[48]*_t342;
  const double _t867 = _hc0[16]*_t843 + _hc0[19]*_t335 + _hc0[44]*_t342;
  const double _t868 = _t135*_t700;
  const double _t869 = _hc0[41]*_t843 + _hc0[44]*_t335 + _hc0[53]*_t342;
  const double _t870 = _hc0[16]*_t852 + _t338*_t853 + _t397*_t854;
  const double _t871 = -_t170*_t843 - _t52*((0.1e1 / 0.2e1)*_hc0[29]*_t11*_t134*_t60 - _t867) - _t55*((0.1e1 / 0.2e1)*_hc0[48]*_t11*_t134*_t60 - _t869) + _t60*((0.1e1 / 0.2e1)*_hc0[33]*_t11*_t134*_t60 - _t866) + (0.1e1 / 0.2e1)*_t868 + _t870;
  const double _t872 = _t17*_t247;
  const double _t881 = -0.2e1*_hc2[1]*_t134*_t15*_t16*_t37*_t47*_t880*na*nb - 0.4e1*_t34*_t37*_t47*na*nb*(_t134*_t373*_t378 - _t245*(-_hc2[2]*_t878 - _hc2[3]*_t875 - _hc2[6]*_t877) + (0.7e1 / 0.27e2)*_t363 + (0.7e1 / 0.54e2)*_t508 - _t55*(-_hc2[5]*_t878 - _hc2[6]*_t875 - _hc2[8]*_t877) - _t872*_t873) + _t382*_t879;
  const double _t882 = _t361*_t37;
  const double _t883 = _t366*_t37;
  const double _t884 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t134*_t15*_t16*_t36*_t383*_t47*_t60*na*nb + _t415*_t882 + _t415*_t883;
  const double _t887 = _t148*_t181;
  const double _t888 = _t406*_t69;
  const double _t889 = _t148*_t206;
  const double _t892 = _hc5[26]*_t890 + _hc5[29]*_t393 + _hc5[48]*_t891;
  const double _t893 = _hc5[18]*_t393;
  const double _t894 = _hc5[43]*_t891;
  const double _t895 = _hc5[13]*_t890 + _t893 + _t894;
  const double _t896 = _hc5[16]*_t890 + _hc5[19]*_t393 + _hc5[44]*_t891;
  const double _t897 = _hc5[41]*_t890 + _hc5[44]*_t393 + _hc5[53]*_t891;
  const double _t900 = _hc5[16]*_t898 + _t175*_t349 + _t403*_t899;
  const double _t901 = _t135*_t633 - _t197*_t890 - _t471*(_hc5[28]*_t11*_t134*_t60 - _t135*_t626 - _t895) - _t52*(_hc5[29]*_t11*_t134*_t60 - _t135*_t631 - _t896) - _t55*(_hc5[48]*_t11*_t134*_t60 - _t135*_t634 - _t897) + _t60*(_hc5[33]*_t11*_t134*_t60 - _t135*_t617 - _t892) + _t849 + _t900;
  const double _t902 = my_piecewise3(_t24, 0, _t901);
  const double _t903 = _t369*_t413;
  const double _t904 = _t385*_t882;
  const double _t905 = (0.8e1 / 0.3e1)*_t385;
  const double _t907 = _hc0[26]*_t890 + _hc0[29]*_t393 + _hc0[48]*_t891;
  const double _t908 = _hc0[16]*_t890 + _hc0[19]*_t393 + _hc0[44]*_t891;
  const double _t909 = _hc0[41]*_t890 + _hc0[44]*_t393 + _hc0[53]*_t891;
  const double _t910 = _hc0[16]*_t898 + _t175*_t338 + _t397*_t899;
  const double _t911 = -_t170*_t890 - _t52*(_hc0[29]*_t11*_t134*_t60 - _t908) - _t55*(_hc0[48]*_t11*_t134*_t60 - _t909) + _t60*(_hc0[33]*_t11*_t134*_t60 - _t907) + _t868 + _t910;
  const double _t916 = -0.4e1*_hc2[1]*_t134*_t15*_t16*_t37*_t47*_t880*na*nb - 0.4e1*_t34*_t37*_t47*na*nb*(-_t245*(-_hc2[2]*_t915 - _hc2[3]*_t913 - _hc2[6]*_t914) + _t362*_t652 + _t378*_t854 + (0.7e1 / 0.27e2)*_t508 - _t55*(-_hc2[5]*_t915 - _hc2[6]*_t913 - _hc2[8]*_t914) - _t872*_t912) + _t414*_t879;
  const double _t917 = -0.8e1 / 0.3e1*_hc0[16]*_t334 - _t257*_t338 - 0.1e1 / 0.3e1*_t340*_t397;
  const double _t918 = 9.2141136272939992*_t69;
  const double _t919 = _t142*_t262;
  const double _t920 = _t123*_t352;
  const double _t921 = _t425*_t69;
  const double _t922 = _t142*_t276;
  const double _t924 = -_hc5[27]*_t923 + (0.1e1 / 0.2e1)*_hc5[33]*_t11*_t117*_t134 - _t844;
  const double _t925 = _hc5[14]*_t923;
  const double _t927 = _hc5[26]*_t926;
  const double _t928 = -_t271*_t843 - _t52*(-_hc5[17]*_t923 + (0.1e1 / 0.2e1)*_hc5[29]*_t11*_t117*_t134 - _t848) - _t55*(-_hc5[42]*_t923 + (0.1e1 / 0.2e1)*_hc5[48]*_t11*_t117*_t134 - _t850) + _t855;
  const double _t929 = -_t471*((0.1e1 / 0.2e1)*_hc5[28]*_t11*_t117*_t134 - _t847 - _t925) + _t60*_t924 + _t927 + _t928;
  const double _t930 = my_piecewise3(_t24, 0, _t929);
  const double _t933 = _t100*_t859;
  const double _t934 = _t37*_t435;
  const double _t935 = _t37*_t437;
  const double _t936 = _t371*_t435;
  const double _t937 = _t361*_t439;
  const double _t938 = _t371*_t437;
  const double _t939 = _t366*_t439;
  const double _t940 = _t368*_t369;
  const double _t941 = (0.2e1 / 0.3e1)*_t940;
  const double _t942 = _t362*_t8/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t943 = _t117*_t60*_t863;
  const double _t944 = (0.1e1 / 0.2e1)*_hc0[33]*_t11*_t117*_t134 - _t866;
  const double _t945 = _hc0[26]*_t926;
  const double _t946 = -_t298*_t843 - _t52*((0.1e1 / 0.2e1)*_hc0[29]*_t11*_t117*_t134 - _t867) - _t55*((0.1e1 / 0.2e1)*_hc0[48]*_t11*_t117*_t134 - _t869) + _t870;
  const double _t947 = _t60*_t944 + _t945 + _t946;
  const double _t949 = _t148*_t262;
  const double _t950 = _t123*_t406;
  const double _t951 = _t448*_t69;
  const double _t952 = _t148*_t276;
  const double _t953 = _hc5[33]*_t11*_t117*_t134 - _t135*_t744 - _t892;
  const double _t954 = -_t271*_t890 - _t52*(_hc5[29]*_t11*_t117*_t134 - _t135*_t746 - _t896) - _t55*(_hc5[48]*_t11*_t117*_t134 - _t135*_t741 - _t897) + _t900;
  const double _t955 = -_t471*(_hc5[28]*_t11*_t117*_t134 - _t135*_t735 - _t895) + _t60*_t953 + 0.2e1*_t927 + _t954;
  const double _t956 = my_piecewise3(_t24, 0, _t955);
  const double _t957 = _t100*_t903;
  const double _t958 = _hc0[33]*_t11*_t117*_t134 - _t907;
  const double _t959 = -_t298*_t890 - _t52*(_hc0[29]*_t11*_t117*_t134 - _t908) - _t55*(_hc0[48]*_t11*_t117*_t134 - _t909) + _t910;
  const double _t960 = _t60*_t958 + 0.2e1*_t945 + _t959;
  const double _t961 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t117*_t134*_t15*_t16*_t36*_t383*_t47*na*nb + _t415*_t934 + _t415*_t935;
  const double _t962 = _t142*_t306;
  const double _t963 = 1.7407999999999999*_t123;
  const double _t964 = _t123*_t425;
  const double _t965 = _t142*_t316;
  const double _t966 = _hc5[17]*_t335;
  const double _t967 = _hc5[42]*_t342;
  const double _t968 = _t135*_t803;
  const double _t969 = _hc5[11]*_t312*_t851*tb + _t117*_t924 - _t730*(-_hc5[11]*_t843 - _hc5[12]*_t923 + (0.1e1 / 0.2e1)*_hc5[27]*_t11*_t117*_t134 - _t966 - _t967) + _t928 + (0.1e1 / 0.2e1)*_t968;
  const double _t970 = my_piecewise3(_t24, 0, _t969);
  const double _t973 = _t435*_t439;
  const double _t974 = _t304*_t370;
  const double _t975 = _t326*_t863;
  const double _t976 = _t437*_t439;
  const double _t977 = _t135*_t821;
  const double _t978 = _t117*_t944 + _t946 + (0.1e1 / 0.2e1)*_t977;
  const double _t981 = _t148*_t306;
  const double _t982 = _t123*_t448;
  const double _t983 = _t148*_t316;
  const double _t984 = _hc5[17]*_t393;
  const double _t985 = _hc5[42]*_t891;
  const double _t986 = _t117*_t953 + _t135*_t808 - _t730*(-_hc5[11]*_t890 + _hc5[27]*_t11*_t117*_t134 - _t135*_t804 - _t984 - _t985) + _t954 + _t968;
  const double _t987 = my_piecewise3(_t24, 0, _t986);
  const double _t988 = _t117*_t958 + _t959 + _t977;
  const double _t989 = _t153*_t181;
  const double _t990 = _t463*_t69;
  const double _t991 = _t153*_t206;
  const double _t993 = _t19*_t613 + _t19*_t614;
  const double _t994 = _t19*_t639 + _t19*_t640;
  const double _t995 = _hc5[15]*_t992;
  const double _t996 = _t19*_t627 + _t19*_t628;
  const double _t997 = _t19*_t642 + _t19*_t643;
  const double _t998 = _t19*_t646 + _t547*_t623;
  const double _t999 = (0.40e2 / 0.9e1)*_hc5[7]*ta/(na * na * na * na * na * POW_1_3(na)) + _t19*_t638 - _t193 + _t200 - _t471*(_hc5[25]*_t19*_t60 - _hc5[9]*_t992 - _t188 - _t994) - _t52*(_hc5[28]*_t19*_t60 - _t194 - _t995 - _t996) - _t55*(-_hc5[40]*_t992 + _hc5[47]*_t19*_t60 - _t201 - _t997) + _t60*(-_hc5[25]*_t992 + _hc5[32]*_t19*_t60 - _t185 - _t993) + _t998;
  const double _t1000 = my_piecewise3(_t24, 0, _t999);
  const double _t1001 = _t158*_t181;
  const double _t1002 = _t474*_t69;
  const double _t1003 = 0.87039999999999995*_t158;
  const double _t1004 = _t158*_t206;
  const double _t1006 = _t21*_t794 + _t21*_t795;
  const double _t1007 = _hc5[21]*_t21;
  const double _t1008 = _hc5[8]*_t21;
  const double _t1009 = _t21*_t801;
  const double _t1010 = _t21*_t800;
  const double _t1011 = _t1009 + _t1010;
  const double _t1012 = _hc5[14]*_t1005;
  const double _t1013 = _t21*_t805 + _t21*_t806;
  const double _t1014 = _t21*_t809 + _t21*_t810;
  const double _t1015 = _t21*_t828 + _t556*_t623;
  const double _t1016 = _t1007*_t164 + _t1015 + _t470*_t620 - _t471*(_hc5[24]*_t21*_t60 - _t1008*_t471 - _t1011) - _t52*(_hc5[27]*_t21*_t60 - _t1012 - _t1013) - _t55*(-_hc5[39]*_t1005 + _hc5[46]*_t21*_t60 - _t1014) + _t60*(-_hc5[24]*_t1005 + _hc5[31]*_t21*_t60 - _t1006);
  const double _t1017 = my_piecewise3(_t24, 0, _t1016);
  const double _t1019 = _t482*_t69;
  const double _t1020 = _t123*_t463;
  const double _t1021 = _t153*_t262;
  const double _t1022 = _t153*_t276;
  const double _t1023 = _hc5[32]*_t117*_t19 - _t19*_t731 - _t993;
  const double _t1024 = _t19*_t735;
  const double _t1025 = -_t52*(_hc5[28]*_t117*_t19 - _t1024 - _t996) - _t55*(_hc5[47]*_t117*_t19 - _t19*_t737 - _t997) + _t998;
  const double _t1026 = _t1023*_t60 + _t1025 + _t19*_t733 - _t268 - _t471*(_hc5[25]*_t117*_t19 - _t19*_t734 - _t994);
  const double _t1027 = my_piecewise3(_t24, 0, _t1026);
  const double _t1028 = _t123*_t474;
  const double _t1029 = _t493*_t69;
  const double _t1030 = _t158*_t262;
  const double _t1031 = _t158*_t276;
  const double _t1033 = -_hc5[22]*_t1032 + _hc5[31]*_t117*_t21 - _t1006 - _t263;
  const double _t1034 = _hc5[12]*_t1032;
  const double _t1035 = _t1015 - _t52*(_hc5[27]*_t117*_t21 - _t1013 - _t1034 - _t269) - _t55*(-_hc5[37]*_t1032 + _hc5[46]*_t117*_t21 - _t1014 - _t272);
  const double _t1036 = _t1007*_t163 + _t1033*_t60 + _t1035 - _t471*(_hc5[24]*_t117*_t21 - _hc5[6]*_t1032 - _t1011 - _t265);
  const double _t1037 = my_piecewise3(_t24, 0, _t1036);
  const double _t1038 = _t153*_t306;
  const double _t1039 = _t123*_t482;
  const double _t1040 = _t153*_t316;
  const double _t1041 = _hc5[6]*_t19;
  const double _t1042 = _t1023*_t117 + _t1025 + _t19*_t799 + _t19*_t802 - _t730*(_hc5[24]*_t117*_t19 - _t1041*_t730 - _t19*_t800 - _t19*_t801);
  const double _t1043 = my_piecewise3(_t24, 0, _t1042);
  const double _t1044 = _t158*_t306;
  const double _t1045 = _t123*_t493;
  const double _t1046 = _t158*_t316;
  const double _t1047 = (0.40e2 / 0.9e1)*_hc5[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb)) + _t1033*_t117 + _t1035 + _t21*_t829 - _t311 + _t314 - _t730*(_hc5[22]*_t117*_t21 - _hc5[3]*_t1032 - _t21*_t830 - _t21*_t831 - _t307);
  const double _t1048 = my_piecewise3(_t24, 0, _t1047);
  const double _t1050 = -_hc0[26]*_t1049 + (0.1e1 / 0.4e1)*_hc0[29]*_t241*_t503;
  const double _t1051 = _t1050*_t60;
  const double _t1052 = _t515*_t69;
  const double _t1053 = _t518*_t69;
  const double _t1054 = 1.7407999999999999*_t142;
  const double _t1055 = _t142*_t352;
  const double _t1056 = _hc5[26]*_t60;
  const double _t1058 = _hc5[18]*_t841;
  const double _t1061 = _hc5[19]*_t1060;
  const double _t1063 = _hc5[44]*_t1062;
  const double _t1064 = _t1063*_t5;
  const double _t1065 = -0.1e1 / 0.3e1*_hc5[10]*_t499*_t50 + (0.1e1 / 0.3e1)*_hc5[16]*_t1059 - 0.1e1 / 0.24e2*_hc5[41]*_t241*_t3*_t4*_t499 + (0.1e1 / 0.3e1)*_t1061 + (0.1e1 / 0.24e2)*_t1064;
  const double _t1066 = (0.5e1 / 0.12e2)*_hc5[13]*_t11*_t499*_t62*ta + (0.1e1 / 0.4e1)*_hc5[29]*_t241*_t503*_t60 - _t1049*_t1056 - _t1057*_t1058 - _t1065;
  const double _t1067 = my_piecewise3(_t24, 0, _t1066);
  const double _t1069 = _t138*_t882;
  const double _t1070 = _t509*_t882;
  const double _t1071 = _t138*_t883;
  const double _t1072 = _t509*_t883;
  const double _t1073 = _t60*_t940;
  const double _t1074 = _t1073*_t509;
  const double _t1075 = _t1073*_t138;
  const double _t1076 = _hc0[10]*_t499;
  const double _t1077 = (0.1e1 / 0.3e1)*_t1076*_t50;
  const double _t1078 = _t336*_t503;
  const double _t1079 = -_hc0[16]*_t1049 + (0.1e1 / 0.4e1)*_hc0[19]*_t241*_t503;
  const double _t1080 = _t1079*_t52;
  const double _t1081 = _t55*(-_hc0[41]*_t1049 + (0.1e1 / 0.4e1)*_hc0[44]*_t241*_t503);
  const double _t1083 = _hc2[3]*_t1060*_t1082;
  const double _t1084 = _t1059*_t376;
  const double _t1085 = _hc2[6]*_t1062*_t15*_t35/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1086 = _t100*_t37;
  const double _t1087 = _t376*_t387*_t503/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1088 = _t387*_t499*_t712;
  const double _t1089 = -_t1077 + _t1078 + _t1080 + _t1081 + _t1086*((0.1e1 / 0.18e2)*_hc2[1]*_t15*_t16*_t499*_t50 + (0.1e1 / 0.48e2)*_hc2[5]*_t241*_t35*_t377*_t499 - 0.1e1 / 0.72e2*_t1083 - 0.1e1 / 0.36e2*_t1084 - 0.1e1 / 0.288e3*_t1085) - 0.1e1 / 0.6e1*_t1087 + (0.1e1 / 0.3e1)*_t1088;
  const double _t1091 = -_t1078;
  const double _t1092 = _t1077 - _t1080 - _t1081 + _t1091;
  const double _t1095 = -_hc0[26]*_t1094 + (0.1e1 / 0.2e1)*_hc0[29]*_t241*_t503;
  const double _t1096 = _t1095*_t60;
  const double _t1097 = _t394*_t503;
  const double _t1098 = -_hc0[16]*_t1094 + (0.1e1 / 0.2e1)*_hc0[19]*_t241*_t503;
  const double _t1099 = _t1098*_t52;
  const double _t1100 = _t55*(-_hc0[41]*_t1094 + (0.1e1 / 0.2e1)*_hc0[44]*_t241*_t503);
  const double _t1101 = _t1076*_t337;
  const double _t1102 = _t1086*((0.1e1 / 0.9e1)*_hc2[1]*_t15*_t16*_t499*_t50 + (0.1e1 / 0.24e2)*_hc2[5]*_t241*_t35*_t377*_t499 - 0.1e1 / 0.36e2*_t1083 - 0.1e1 / 0.18e2*_t1084 - 0.1e1 / 0.144e3*_t1085) - 0.1e1 / 0.3e1*_t1087 + (0.2e1 / 0.3e1)*_t1088 - _t1101;
  const double _t1103 = _t1097 + _t1099 + _t1100 + _t1102;
  const double _t1104 = _t1069*_t526;
  const double _t1105 = _t1071*_t526;
  const double _t1106 = _t138*_t526;
  const double _t1107 = _t369*_t861;
  const double _t1108 = _t1107*_t60;
  const double _t1109 = (0.1e1 / 0.6e1)*_t1070 + (0.1e1 / 0.6e1)*_t1072 - 0.1e1 / 0.6e1*_t1074 - 0.1e1 / 0.3e1*_t1104 - 0.1e1 / 0.3e1*_t1105 + _t1106*_t1108;
  const double _t1110 = -_t1097;
  const double _t1111 = -_t1099 - _t1100 + _t1101 + _t1110;
  const double _t1112 = _t530*_t69;
  const double _t1113 = _t148*_t345;
  const double _t1114 = _t142*_t406;
  const double _t1115 = _t148*_t352;
  const double _t1117 = -0.2e1 / 0.3e1*_hc5[10]*_t499*_t50 - 0.1e1 / 0.12e2*_hc5[41]*_t241*_t3*_t4*_t499 + (0.2e1 / 0.3e1)*_t1061 + _t1063*_t341 + _t348*_t503;
  const double _t1118 = (0.5e1 / 0.6e1)*_hc5[13]*_t11*_t499*_t62*ta + (0.1e1 / 0.2e1)*_hc5[29]*_t241*_t503*_t60 - _t1056*_t1094 - _t1058*_t1116 - _t1117;
  const double _t1119 = my_piecewise3(_t24, 0, _t1118);
  const double _t1120 = _t143*_t149;
  const double _t1122 = _t540*_t69;
  const double _t1123 = _t542*_t69;
  const double _t1124 = 1.7407999999999999*_t148;
  const double _t1125 = _t148*_t406;
  const double _t1126 = -0.4e1 / 0.3e1*_hc5[10]*_t499*_t50 - 0.1e1 / 0.6e1*_hc5[41]*_t241*_t3*_t4*_t499 + (0.4e1 / 0.3e1)*_t1061 + (0.1e1 / 0.6e1)*_t1064 + _t402*_t503;
  const double _t1127 = (0.5e1 / 0.3e1)*_hc5[13]*_t11*_t499*_t62*ta + _hc5[29]*_t241*_t503*_t60 - _t1056*_t500 - _t1126 - _t504*_t631;
  const double _t1128 = my_piecewise3(_t24, 0, _t1127);
  const double _t1130 = _t358*_t500;
  const double _t1131 = _hc0[29]*_t60;
  const double _t1132 = _t1131*_t504;
  const double _t1133 = _t1076*_t51;
  const double _t1134 = _hc0[19]*_t1060;
  const double _t1135 = (0.4e1 / 0.3e1)*_t1134;
  const double _t1137 = (0.1e1 / 0.6e1)*_t1136*_t397;
  const double _t1138 = _hc0[44]*_t1062;
  const double _t1139 = (0.1e1 / 0.6e1)*_t1138*_t5;
  const double _t1140 = _t1086*((0.2e1 / 0.9e1)*_hc2[1]*_t15*_t16*_t499*_t50 + (0.1e1 / 0.12e2)*_hc2[5]*_t241*_t35*_t377*_t499 - 0.1e1 / 0.18e2*_t1083 - 0.1e1 / 0.9e1*_t1084 - 0.1e1 / 0.72e2*_t1085) - 0.2e1 / 0.3e1*_t1087 + (0.4e1 / 0.3e1)*_t1088 + _t1097 - _t1133 + _t1135 - _t1137 + _t1139;
  const double _t1142 = _t1110 + _t1133 - _t1135 + _t1137 - _t1139;
  const double _t1143 = _t1094*_t358;
  const double _t1145 = _t1131*_t1144;
  const double _t1146 = (0.2e1 / 0.3e1)*_t1134;
  const double _t1147 = _hc0[41]*_t1136*_t341;
  const double _t1148 = _t1138*_t341;
  const double _t1149 = _t1078 + _t1102 + _t1146 - _t1147 + _t1148;
  const double _t1150 = _t1091 + _t1101 - _t1146 + _t1147 - _t1148;
  const double _t1151 = 9.2141136272939992*_t123;
  const double _t1152 = _t123*_t515;
  const double _t1153 = _t123*_t518;
  const double _t1154 = _t142*_t425;
  const double _t1155 = _hc5[26]*_t117;
  const double _t1156 = _hc5[17]*_t119*tb;
  const double _t1157 = (0.5e1 / 0.12e2)*_hc5[11]*_t11*_t119*_t499*tb + (0.1e1 / 0.4e1)*_hc5[29]*_t117*_t241*_t503 - _t1049*_t1155 - _t1057*_t1156 - _t1065;
  const double _t1158 = my_piecewise3(_t24, 0, _t1157);
  const double _t1160 = _t1050*_t117;
  const double _t1161 = _t138*_t934;
  const double _t1162 = _t509*_t934;
  const double _t1163 = _t138*_t935;
  const double _t1164 = _t509*_t935;
  const double _t1165 = _t117*_t940;
  const double _t1166 = _t1165*_t509;
  const double _t1168 = _t1095*_t117;
  const double _t1169 = _t1161*_t526;
  const double _t1170 = _t1163*_t526;
  const double _t1171 = _t1107*_t117;
  const double _t1172 = _t1106*_t1171 + (0.1e1 / 0.6e1)*_t1162 + (0.1e1 / 0.6e1)*_t1164 - 0.1e1 / 0.6e1*_t1166 - 0.1e1 / 0.3e1*_t1169 - 0.1e1 / 0.3e1*_t1170;
  const double _t1173 = _t123*_t530;
  const double _t1174 = _t148*_t421;
  const double _t1175 = _t142*_t448;
  const double _t1176 = _t148*_t425;
  const double _t1177 = (0.5e1 / 0.6e1)*_hc5[11]*_t11*_t119*_t499*tb + (0.1e1 / 0.2e1)*_hc5[29]*_t117*_t241*_t503 - _t1094*_t1155 - _t1116*_t1156 - _t1117;
  const double _t1178 = my_piecewise3(_t24, 0, _t1177);
  const double _t1180 = _t123*_t540;
  const double _t1181 = _t123*_t542;
  const double _t1182 = _t148*_t448;
  const double _t1183 = (0.5e1 / 0.3e1)*_hc5[11]*_t11*_t119*_t499*tb + _hc5[29]*_t117*_t241*_t503 - _t1126 - _t1155*_t500 - _t504*_t746;
  const double _t1184 = my_piecewise3(_t24, 0, _t1183);
  const double _t1185 = _t432*_t500;
  const double _t1186 = _hc0[29]*_t117;
  const double _t1187 = _t1186*_t504;
  const double _t1188 = _t1094*_t432;
  const double _t1189 = _t1144*_t1186;
  const double _t1190 = _t550*_t69;
  const double _t1191 = _t142*_t463;
  const double _t1192 = _t153*_t345;
  const double _t1193 = _t153*_t352;
  const double _t1194 = _t19*_t845 + _t19*_t846 + _t547*_t843;
  const double _t1195 = -_hc5[15]*_t346*_t458*ta + (0.1e1 / 0.2e1)*_hc5[28]*_t11*_t134*_t19*_t60 - _t1194 - _t347;
  const double _t1196 = my_piecewise3(_t24, 0, _t1195);
  const double _t1199 = _t559*_t69;
  const double _t1200 = _t142*_t474;
  const double _t1201 = _t158*_t345;
  const double _t1202 = _hc5[14]*_t21;
  const double _t1203 = _t21*_t966 + _t21*_t967 + _t556*_t843;
  const double _t1204 = (0.1e1 / 0.2e1)*_hc5[27]*_t11*_t134*_t21*_t60 - _t1202*_t842 - _t1203;
  const double _t1205 = my_piecewise3(_t24, 0, _t1204);
  const double _t1206 = _t158*_t352;
  const double _t1208 = _t565*_t69;
  const double _t1209 = _t148*_t463;
  const double _t1210 = _t153*_t401;
  const double _t1211 = _t153*_t406;
  const double _t1212 = _t19*_t893 + _t19*_t894 + _t547*_t890;
  const double _t1213 = _hc5[28]*_t11*_t134*_t19*_t60 - _t1212 - _t135*_t194 - _t135*_t995;
  const double _t1214 = my_piecewise3(_t24, 0, _t1213);
  const double _t1216 = _t572*_t69;
  const double _t1217 = _t148*_t474;
  const double _t1218 = _t158*_t401;
  const double _t1219 = _t21*_t984 + _t21*_t985 + _t556*_t890;
  const double _t1220 = _hc5[27]*_t11*_t134*_t21*_t60 - _t1012*_t135 - _t1219;
  const double _t1221 = my_piecewise3(_t24, 0, _t1220);
  const double _t1222 = _t158*_t406;
  const double _t1223 = _t123*_t550;
  const double _t1224 = _t142*_t482;
  const double _t1225 = _t153*_t421;
  const double _t1226 = (0.1e1 / 0.2e1)*_hc5[28]*_t11*_t117*_t134*_t19 - _t1194 - _t19*_t925;
  const double _t1227 = my_piecewise3(_t24, 0, _t1226);
  const double _t1228 = _t153*_t425;
  const double _t1231 = _t123*_t559;
  const double _t1232 = _t142*_t493;
  const double _t1233 = _t158*_t421;
  const double _t1234 = _t158*_t425;
  const double _t1235 = -_hc5[12]*_t346*_t489*tb + (0.1e1 / 0.2e1)*_hc5[27]*_t11*_t117*_t134*_t21 - _t1203 - _t423;
  const double _t1236 = my_piecewise3(_t24, 0, _t1235);
  const double _t1238 = _t123*_t565;
  const double _t1239 = _t148*_t482;
  const double _t1240 = _t153*_t446;
  const double _t1241 = _hc5[28]*_t11*_t117*_t134*_t19 - _t1024*_t135 - _t1212;
  const double _t1242 = my_piecewise3(_t24, 0, _t1241);
  const double _t1243 = _t153*_t448;
  const double _t1245 = _t123*_t572;
  const double _t1246 = _t148*_t493;
  const double _t1247 = _t158*_t446;
  const double _t1248 = _t158*_t448;
  const double _t1249 = _hc5[27]*_t11*_t117*_t134*_t21 - _t1034*_t135 - _t1219 - _t135*_t269;
  const double _t1250 = my_piecewise3(_t24, 0, _t1249);
  const double _t1251 = _t577*_t639 + _t577*_t640;
  const double _t1252 = _hc5[25]*_t577*_t60 - _hc5[9]*_t460/pow(na, 0.6e1) - _t1251 - 0.10e2 / 0.3e1*_t459;
  const double _t1253 = my_piecewise3(_t24, 0, _t1252);
  const double _t1254 = _t579*_t69;
  const double _t1255 = _t580*_t69;
  const double _t1256 = 1.7407999999999999*_t153;
  const double _t1257 = _t153*_t463;
  const double _t1259 = _t586*_t69;
  const double _t1260 = _t1009*_t19 + _t1010*_t19;
  const double _t1261 = _hc5[24]*_t19*_t21*_t60 - _t1008*_t992 - _t1260 - _t470*_t63;
  const double _t1262 = my_piecewise3(_t24, 0, _t1261);
  const double _t1263 = _t153*_t474;
  const double _t1264 = _t158*_t463;
  const double _t1265 = _t158*_t464;
  const double _t1266 = _t154*_t159;
  const double _t1267 = _t593*_t830 + _t593*_t831;
  const double _t1268 = _hc5[22]*_t593*_t60 - _hc5[6]*_t471*_t593 - _t1267;
  const double _t1269 = my_piecewise3(_t24, 0, _t1268);
  const double _t1270 = _t595*_t69;
  const double _t1271 = 1.7407999999999999*_t158;
  const double _t1272 = _t596*_t69;
  const double _t1273 = _t158*_t474;
  const double _t1275 = _hc5[25]*_t117*_t577 - _t1251 - _t577*_t734;
  const double _t1276 = my_piecewise3(_t24, 0, _t1275);
  const double _t1277 = _t123*_t579;
  const double _t1278 = _t123*_t580;
  const double _t1279 = _t153*_t482;
  const double _t1280 = _t123*_t586;
  const double _t1281 = _hc5[24]*_t117*_t19*_t21 - _t1032*_t1041 - _t1260 - _t19*_t265;
  const double _t1282 = my_piecewise3(_t24, 0, _t1281);
  const double _t1283 = _t158*_t482;
  const double _t1284 = _t153*_t493;
  const double _t1285 = _t158*_t483;
  const double _t1286 = _hc5[22]*_t117*_t593 - _hc5[3]*_t491/pow(nb, 0.6e1) - _t1267 - 0.10e2 / 0.3e1*_t490;
  const double _t1287 = my_piecewise3(_t24, 0, _t1286);
  const double _t1288 = _t123*_t595;
  const double _t1289 = _t123*_t596;
  const double _t1290 = _t158*_t493;
  const double _t1291 = (_t142 * _t142 * _t142);
  const double _t1297 = _hc5[16]*_t1296;
  const double _t1299 = _hc5[19]*_t1298;
  const double _t1300 = _hc5[10]*_t1294 - 0.3e1 / 0.8e1*_t1297 + (0.1e1 / 0.8e1)*_t1299;
  const double _t1301 = my_piecewise3(_t24, 0, _t1300);
  const double _t1302 = _t142*_t518;
  const double _t1303 = _t1295*_t387*_t508;
  const double _t1304 = _t1079*_t135;
  const double _t1305 = _hc0[16]*_t1296;
  const double _t1306 = _hc0[10]*_t1294 + (0.1e1 / 0.2e1)*_t1304 - 0.1e1 / 0.4e1*_t1305;
  const double _t1310 = _hc0[10]*_t1309;
  const double _t1311 = -0.1e1 / 0.2e1*_t1305 + _t1310;
  const double _t1312 = _t1098*_t1308 + _t1311;
  const double _t1313 = -0.1e1 / 0.2e1*_hc2[1]*_t1292*_t138*_t15*_t16*_t37*_t47*na*nb - 0.1e1 / 0.24e2*_hc2[3]*_t1082*_t37*_t41*_t47*_t499*na*nb + (0.1e1 / 0.4e1)*_t1303;
  const double _t1314 = 9.2141136272939992*_t515;
  const double _t1315 = _hc5[10]*_t1309 - 0.3e1 / 0.4e1*_t1297 + (0.1e1 / 0.4e1)*_t1299;
  const double _t1316 = my_piecewise3(_t24, 0, _t1315);
  const double _t1317 = _t148*_t515;
  const double _t1318 = _t148*_t518;
  const double _t1319 = _t142*_t530;
  const double _t1322 = 9.2141136272939992*_t540;
  const double _t1324 = _hc5[10]*_t1323 - 0.3e1 / 0.2e1*_t1297 + (0.1e1 / 0.2e1)*_t1299;
  const double _t1325 = my_piecewise3(_t24, 0, _t1324);
  const double _t1326 = _t142*_t540;
  const double _t1327 = _t142*_t542;
  const double _t1328 = _t148*_t530;
  const double _t1330 = _hc0[19]*_t1298;
  const double _t1331 = _hc0[10]*_t1323 - 0.3e1 / 0.2e1*_t1305 + (0.1e1 / 0.2e1)*_t1330;
  const double _t1333 = -0.3e1 / 0.4e1*_t1305 + _t1310 + (0.1e1 / 0.4e1)*_t1330;
  const double _t1334 = (_t148 * _t148 * _t148);
  const double _t1336 = _hc5[10]*_t1335 - 0.3e1*_t1297 + _t1299;
  const double _t1337 = my_piecewise3(_t24, 0, _t1336);
  const double _t1338 = _t148*_t542;
  const double _t1339 = _hc0[10]*_t1335 - 0.3e1*_t1305 + _t1330;
  const double _t1340 = _t1304 + _t1311;
  const double _t1341 = (0.1e1 / 0.4e1)*_hc5[18]*_t19*_t241*_t503 - _t1049*_t547;
  const double _t1342 = my_piecewise3(_t24, 0, _t1341);
  const double _t1343 = _t153*_t515;
  const double _t1344 = _t142*_t550;
  const double _t1345 = _t153*_t518;
  const double _t1347 = (0.1e1 / 0.4e1)*_hc5[17]*_t21*_t241*_t503 - _t1049*_t556;
  const double _t1348 = my_piecewise3(_t24, 0, _t1347);
  const double _t1349 = _t158*_t515;
  const double _t1350 = _t142*_t559;
  const double _t1351 = _t158*_t518;
  const double _t1353 = (0.1e1 / 0.2e1)*_hc5[18]*_t19*_t241*_t503 - _t1094*_t547;
  const double _t1354 = my_piecewise3(_t24, 0, _t1353);
  const double _t1355 = _t142*_t565;
  const double _t1356 = _t148*_t550;
  const double _t1357 = 9.2141136272939992*_t142;
  const double _t1358 = _t153*_t530;
  const double _t1359 = _t153*_t532;
  const double _t1363 = (0.1e1 / 0.2e1)*_hc5[17]*_t21*_t241*_t503 - _t1094*_t556;
  const double _t1364 = my_piecewise3(_t24, 0, _t1363);
  const double _t1365 = _t142*_t572;
  const double _t1366 = _t148*_t559;
  const double _t1367 = _t158*_t530;
  const double _t1368 = _t158*_t532;
  const double _t1370 = _hc5[18]*_t19*_t241*_t503 - _t500*_t547;
  const double _t1371 = my_piecewise3(_t24, 0, _t1370);
  const double _t1372 = _t153*_t540;
  const double _t1373 = _t148*_t565;
  const double _t1374 = _t153*_t542;
  const double _t1375 = _hc5[17]*_t21*_t241*_t503 - _t500*_t556;
  const double _t1376 = my_piecewise3(_t24, 0, _t1375);
  const double _t1377 = _t158*_t540;
  const double _t1378 = _t148*_t572;
  const double _t1379 = _t158*_t542;
  const double _t1380 = _hc5[15]*_t577;
  const double _t1381 = _t1308*_t1380;
  const double _t1382 = my_piecewise3(_t24, 0, _t1381);
  const double _t1383 = _t142*_t579;
  const double _t1384 = _t153*_t550;
  const double _t1385 = _t142*_t580;
  const double _t1387 = _t1202*_t19;
  const double _t1388 = _t1308*_t1387;
  const double _t1389 = my_piecewise3(_t24, 0, _t1388);
  const double _t1390 = _t158*_t550;
  const double _t1391 = _t153*_t559;
  const double _t1392 = _t142*_t586;
  const double _t1393 = _t158*_t551;
  const double _t1395 = _hc5[12]*_t593;
  const double _t1396 = _t1308*_t1395;
  const double _t1397 = my_piecewise3(_t24, 0, _t1396);
  const double _t1398 = _t142*_t595;
  const double _t1399 = _t158*_t559;
  const double _t1400 = _t142*_t596;
  const double _t1402 = _t135*_t1380;
  const double _t1403 = my_piecewise3(_t24, 0, _t1402);
  const double _t1404 = 9.2141136272939992*_t148;
  const double _t1405 = _t148*_t579;
  const double _t1406 = _t153*_t565;
  const double _t1407 = _t148*_t580;
  const double _t1409 = _t135*_t1387;
  const double _t1410 = my_piecewise3(_t24, 0, _t1409);
  const double _t1411 = _t158*_t565;
  const double _t1412 = _t153*_t572;
  const double _t1413 = _t148*_t586;
  const double _t1414 = _t158*_t567;
  const double _t1415 = _t135*_t1395;
  const double _t1416 = my_piecewise3(_t24, 0, _t1415);
  const double _t1417 = _t148*_t595;
  const double _t1418 = _t158*_t572;
  const double _t1419 = _t148*_t596;
  const double _t1420 = _hc5[9]/pow(na, 0.5e1);
  const double _t1421 = my_piecewise3(_t24, 0, _t1420);
  const double _t1422 = (_t153 * _t153 * _t153);
  const double _t1423 = _t153*_t579;
  const double _t1424 = _t1*_t48;
  const double _t1425 = _t1008*_t577;
  const double _t1426 = my_piecewise3(_t24, 0, _t1425);
  const double _t1427 = _t158*_t580;
  const double _t1428 = _t158*_t579;
  const double _t1429 = _t153*_t586;
  const double _t1430 = _t1041*_t593;
  const double _t1431 = my_piecewise3(_t24, 0, _t1430);
  const double _t1432 = _t153*_t596;
  const double _t1433 = _t153*_t595;
  const double _t1434 = _t158*_t586;
  const double _t1435 = _hc5[3]/pow(nb, 0.5e1);
  const double _t1436 = my_piecewise3(_t24, 0, _t1435);
  const double _t1437 = (_t158 * _t158 * _t158);
  const double _t1438 = _t158*_t595;
  const double _t752 = _hc6[3]*_t207;
  const double _t789 = _hc0[20]*_t692 + 0.2e1*_t280 + 0.2e1*_t281 + 0.2e1*_t282 + 0.2e1*_t297 + 0.2e1*_t303;
  const double _t815 = _hc6[3]*_t317;
  const double _t858 = 0.2e1*_t277;
  const double _t885 = 0.2e1*_t75;
  const double _t886 = _t1*(_t139*_t209 + _t144*_t253 + _t32*((0.1e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t224*_t37*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t97*nb + 0.8e1*_t34*_t37*_t381*_t47*nb + 0.8e1*_t34*_t37*_t381*_t97*na*nb - _t785*_t859 - 0.2e1 / 0.3e1*_t860 - _t861*_t862 - _t861*_t864 - 0.2e1 / 0.3e1*_t865 - _t871 - _t881 - _t884) + _t354*_t787 + _t389*_t885 + _t48*my_piecewise3(_t25, 73.477446052200008*_t142*_t181*_t26 + 62.026136204639997*_t142*_t181*_t28 + 36.738723026100004*_t142*_t206*_t27 + 15.506534051159999*_t142*_t206*_t29 - _t142*_t721 - _t182*_t840 - _t183*_t840 - _t184*_t840 - _t206*_t531 + 73.477446052200008*_t27*_t352*_t69 + 12.2462410087*_t28*_t857 + 31.013068102319998*_t29*_t352*_t69 + 3.1013068102319998*_t30*_t857 - _t352*_t838 - _t602*_t837 - _t603*_t837 - _t70*_t857 - _t71*_t857 - _t72*_t857 - _t725*_t839 - _t726*_t839 - _t727*_t839 - _t73*_t857 - 0.64000000000000001*_t857, _hc6[1]*my_piecewise3(_t24, _t856, 0) + _t143*_t752 + _t208*_t534 + _t353*_t858) + _t871) + 0.2e1*_t355 + 0.2e1*_t356 + 0.2e1*_t357 + 0.2e1*_t390 + _t400;
  const double _t931 = _hc6[3]*_t74;
  const double _t932 = _t124*_t931;
  const double _t948 = _t1*(_t114*_t428 + _t125*_t389 + _t131*_t354 + _t139*_t279 + _t144*_t302 + _t32*((0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t117*_t134*_t15*_t16*_t36*_t383*_t47*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t134*_t15*_t16*_t36*_t383*_t47*_t60*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t128*_t134*_t138*_t15*_t16*_t37*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t284*_t37*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t47 + (0.1e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t97*na - _t117*_t933 + 0.4e1*_t128*_t34*_t37*_t381*na*nb + 0.4e1*_t34*_t37*_t381*_t47*na + 0.4e1*_t34*_t37*_t381*_t47*nb + 0.4e1*_t34*_t37*_t381*_t97*na*nb - _t386*_t883 - _t386*_t934 - _t386*_t935 - _t60*_t933 - _t861*_t943 - _t881 - 0.2e1 / 0.3e1*_t904 - 0.1e1 / 0.3e1*_t936 - 0.1e1 / 0.3e1*_t937 - 0.1e1 / 0.3e1*_t938 - 0.1e1 / 0.3e1*_t939 - _t941*_t942 - _t947) + _t441*_t75 + _t48*my_piecewise3(_t25, 73.477446052200008*_t123*_t142*_t26*_t69 + 62.026136204639997*_t123*_t142*_t28*_t69 + 36.738723026100004*_t123*_t27*_t352 + 15.506534051159999*_t123*_t29*_t352 + 36.738723026100004*_t142*_t27*_t276 + 15.506534051159999*_t142*_t276*_t29 - _t182*_t920 - _t182*_t921 - _t182*_t922 - _t183*_t920 - _t183*_t921 - _t183*_t922 - _t184*_t920 - _t184*_t921 - _t184*_t922 - _t261*_t425 + 36.738723026100004*_t27*_t425*_t69 - _t276*_t531 + 12.2462410087*_t28*_t930 + 15.506534051159999*_t29*_t425*_t69 + 3.1013068102319998*_t30*_t930 - _t352*_t420 - _t421*_t918 - _t602*_t919 - _t603*_t919 - _t70*_t930 - _t71*_t930 - _t72*_t930 - _t73*_t930 - 0.64000000000000001*_t930, _hc6[1]*my_piecewise3(_t24, _t929, 0) + _t143*_t932 + _t277*_t427 + _t278*_t534 + _t353*_t426) + _t947) + _t391 + _t399 + _t443;
  const double _t971 = 0.2e1*_t426;
  const double _t979 = 0.2e1*_t125;
  const double _t980 = _t1*(_t139*_t319 + _t144*_t330 + _t32*((0.2e1 / 0.3e1)*_hc2[1]*_t128*_t134*_t138*_t15*_t16*_t37*na + (0.1e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t322*_t37*na*nb + 0.8e1*_t128*_t34*_t37*_t381*na*nb + 0.8e1*_t34*_t37*_t381*_t47*na - _t859*_t972 - _t861*_t974 - _t861*_t975 - _t881 - _t961 - 0.2e1 / 0.3e1*_t973 - 0.2e1 / 0.3e1*_t976 - _t978) + _t332*_t428 + _t441*_t979 + _t48*my_piecewise3(_t25, 73.477446052200008*_t123*_t27*_t425 + 31.013068102319998*_t123*_t29*_t425 + 73.477446052200008*_t142*_t26*_t306 + 36.738723026100004*_t142*_t27*_t316 + 62.026136204639997*_t142*_t28*_t306 + 15.506534051159999*_t142*_t29*_t316 - _t142*_t790 - _t182*_t965 - _t183*_t965 - _t184*_t965 + 12.2462410087*_t28*_t970 + 3.1013068102319998*_t30*_t970 - _t316*_t531 - _t425*_t963 - _t602*_t962 - _t603*_t962 - _t70*_t970 - _t71*_t970 - _t72*_t970 - _t725*_t964 - _t726*_t964 - _t727*_t964 - _t73*_t970 - 0.64000000000000001*_t970, _hc6[1]*my_piecewise3(_t24, _t969, 0) + _t143*_t815 + _t318*_t534 + _t427*_t971) + _t978) + 0.2e1*_t429 + 0.2e1*_t430 + 0.2e1*_t431 + 0.2e1*_t442 + _t445;
  const double _t1018 = _hc6[2]*_t159;
  const double _t1068 = 0.2e1*_t534;
  const double _t1090 = 0.2e1*_t144;
  const double _t1093 = _t1*(_t1051 + _t1090*_t389 + _t1092 + _t114*_t521 + _t32*(-_t1051 - _t1069*_t511 + (0.1e1 / 0.12e2)*_t1070 - _t1071*_t511 + (0.1e1 / 0.12e2)*_t1072 - 0.1e1 / 0.12e2*_t1074 + _t1075*_t511 + _t1089) + _t354*_t514 + _t48*my_piecewise3(_t25, -_t1052*_t602 - _t1052*_t603 - _t1053*_t182 - _t1053*_t183 - _t1053*_t184 - _t1054*_t352 - _t1055*_t725 - _t1055*_t726 - _t1055*_t727 + 12.2462410087*_t1067*_t28 + 3.1013068102319998*_t1067*_t30 - _t1067*_t70 - _t1067*_t71 - _t1067*_t72 - _t1067*_t73 - 0.64000000000000001*_t1067 + 73.477446052200008*_t142*_t27*_t352 + 31.013068102319998*_t142*_t29*_t352 + 73.477446052200008*_t26*_t515*_t69 - _t261*_t518 + 36.738723026100004*_t27*_t518*_t69 + 62.026136204639997*_t28*_t515*_t69 + 15.506534051159999*_t29*_t518*_t69 - _t515*_t918, _hc6[1]*my_piecewise3(_t24, _t1066, 0) + _t1068*_t353 + _t277*_t520 + _t519*_t931) + _t513*_t75) + _t522;
  const double _t1121 = _t114*_t535 + _t139*_t408 + _t144*_t417 + _t147*_t354 + _t150*_t389 + _t48*my_piecewise3(_t25, -_t1112*_t182 - _t1112*_t183 - _t1112*_t184 - _t1113*_t602 - _t1113*_t603 - _t1114*_t182 - _t1114*_t183 - _t1114*_t184 - _t1115*_t182 - _t1115*_t183 - _t1115*_t184 + 12.2462410087*_t1119*_t28 + 3.1013068102319998*_t1119*_t30 - _t1119*_t70 - _t1119*_t71 - _t1119*_t72 - _t1119*_t73 - 0.64000000000000001*_t1119 + 73.477446052200008*_t142*_t148*_t26*_t69 + 62.026136204639997*_t142*_t148*_t28*_t69 + 36.738723026100004*_t142*_t27*_t406 + 15.506534051159999*_t142*_t29*_t406 + 36.738723026100004*_t148*_t27*_t352 + 15.506534051159999*_t148*_t29*_t352 - _t261*_t530 + 36.738723026100004*_t27*_t530*_t69 + 15.506534051159999*_t29*_t530*_t69 - _t352*_t566 - _t406*_t531 - _t532*_t918, _hc6[1]*my_piecewise3(_t24, _t1118, 0) + _t1120*_t931 + _t277*_t533 + _t353*_t569 + _t407*_t534) + _t528*_t75;
  const double _t1129 = 0.2e1*_t569;
  const double _t1141 = 0.2e1*_t150;
  const double _t1159 = _hc6[3]*_t124;
  const double _t1167 = _t1*(_t1090*_t441 + _t1092 + _t1160 + _t125*_t513 + _t131*_t521 + _t32*(_t1089 - _t1160 - _t1161*_t511 + (0.1e1 / 0.12e2)*_t1162 - _t1163*_t511 + (0.1e1 / 0.12e2)*_t1164 + _t1165*_t138*_t511 - 0.1e1 / 0.12e2*_t1166) + _t428*_t514 + _t48*my_piecewise3(_t25, -_t1054*_t425 - _t1151*_t515 - _t1152*_t602 - _t1152*_t603 - _t1153*_t182 - _t1153*_t183 - _t1153*_t184 - _t1154*_t725 - _t1154*_t726 - _t1154*_t727 + 12.2462410087*_t1158*_t28 + 3.1013068102319998*_t1158*_t30 - _t1158*_t70 - _t1158*_t71 - _t1158*_t72 - _t1158*_t73 - 0.64000000000000001*_t1158 + 73.477446052200008*_t123*_t26*_t515 + 36.738723026100004*_t123*_t27*_t518 + 62.026136204639997*_t123*_t28*_t515 + 15.506534051159999*_t123*_t29*_t518 + 73.477446052200008*_t142*_t27*_t425 + 31.013068102319998*_t142*_t29*_t425 - _t420*_t518, _hc6[1]*my_piecewise3(_t24, _t1157, 0) + _t1068*_t427 + _t1159*_t519 + _t426*_t520)) + _t522;
  const double _t1179 = _t125*_t528 + _t131*_t535 + _t139*_t450 + _t144*_t454 + _t147*_t428 + _t150*_t441 + _t48*my_piecewise3(_t25, -_t1151*_t532 - _t1173*_t182 - _t1173*_t183 - _t1173*_t184 - _t1174*_t602 - _t1174*_t603 - _t1175*_t182 - _t1175*_t183 - _t1175*_t184 - _t1176*_t182 - _t1176*_t183 - _t1176*_t184 + 12.2462410087*_t1178*_t28 + 3.1013068102319998*_t1178*_t30 - _t1178*_t70 - _t1178*_t71 - _t1178*_t72 - _t1178*_t73 - 0.64000000000000001*_t1178 + 73.477446052200008*_t123*_t142*_t148*_t26 + 62.026136204639997*_t123*_t142*_t148*_t28 + 36.738723026100004*_t123*_t27*_t530 + 15.506534051159999*_t123*_t29*_t530 + 36.738723026100004*_t142*_t27*_t448 + 15.506534051159999*_t142*_t29*_t448 + 36.738723026100004*_t148*_t27*_t425 + 15.506534051159999*_t148*_t29*_t425 - _t420*_t530 - _t425*_t566 - _t448*_t531, _hc6[1]*my_piecewise3(_t24, _t1177, 0) + _t1120*_t1159 + _t426*_t533 + _t427*_t569 + _t449*_t534);
  const double _t1197 = _t143*_t931;
  const double _t1198 = _t1*(_t114*_t553 + _t139*_t466 + _t155*_t389 + _t48*my_piecewise3(_t25, -_t1190*_t182 - _t1190*_t183 - _t1190*_t184 - _t1191*_t182 - _t1191*_t183 - _t1191*_t184 - _t1192*_t602 - _t1192*_t603 - _t1193*_t182 - _t1193*_t183 - _t1193*_t184 + 12.2462410087*_t1196*_t28 + 3.1013068102319998*_t1196*_t30 - _t1196*_t70 - _t1196*_t71 - _t1196*_t72 - _t1196*_t73 - 0.64000000000000001*_t1196 + 73.477446052200008*_t142*_t153*_t26*_t69 + 62.026136204639997*_t142*_t153*_t28*_t69 + 36.738723026100004*_t142*_t27*_t463 + 15.506534051159999*_t142*_t29*_t463 + 36.738723026100004*_t153*_t27*_t352 + 15.506534051159999*_t153*_t29*_t352 - _t261*_t550 + 36.738723026100004*_t27*_t550*_t69 + 15.506534051159999*_t29*_t550*_t69 - _t352*_t587 - _t463*_t531 - _t551*_t918, _hc6[1]*my_piecewise3(_t24, _t1195, 0) + _t1197*_t154 + _t277*_t552 + _t353*_t590 + _t465*_t534)) + _t554;
  const double _t1207 = _t1*(_t114*_t562 + _t139*_t477 + _t160*_t389 + _t48*my_piecewise3(_t25, -_t1003*_t352 - _t1199*_t182 - _t1199*_t183 - _t1199*_t184 - _t1200*_t182 - _t1200*_t183 - _t1200*_t184 - _t1201*_t602 - _t1201*_t603 + 12.2462410087*_t1205*_t28 + 3.1013068102319998*_t1205*_t30 - _t1205*_t70 - _t1205*_t71 - _t1205*_t72 - _t1205*_t73 - 0.64000000000000001*_t1205 - _t1206*_t182 - _t1206*_t183 - _t1206*_t184 + 73.477446052200008*_t142*_t158*_t26*_t69 + 62.026136204639997*_t142*_t158*_t28*_t69 + 36.738723026100004*_t142*_t27*_t474 + 15.506534051159999*_t142*_t29*_t474 + 36.738723026100004*_t158*_t27*_t352 + 15.506534051159999*_t158*_t29*_t352 - _t261*_t559 + 36.738723026100004*_t27*_t559*_t69 + 15.506534051159999*_t29*_t559*_t69 - _t474*_t531 - _t560*_t918, _hc6[1]*my_piecewise3(_t24, _t1204, 0) + _t1018*_t353 + _t1197*_t159 + _t277*_t561 + _t476*_t534)) + _t563;
  const double _t1215 = _t149*_t931;
  const double _t1229 = _t1159*_t143;
  const double _t1230 = _t1*(_t131*_t553 + _t139*_t485 + _t155*_t441 + _t48*my_piecewise3(_t25, -_t1151*_t551 - _t1223*_t182 - _t1223*_t183 - _t1223*_t184 - _t1224*_t182 - _t1224*_t183 - _t1224*_t184 - _t1225*_t602 - _t1225*_t603 + 12.2462410087*_t1227*_t28 + 3.1013068102319998*_t1227*_t30 - _t1227*_t70 - _t1227*_t71 - _t1227*_t72 - _t1227*_t73 - 0.64000000000000001*_t1227 - _t1228*_t182 - _t1228*_t183 - _t1228*_t184 + 73.477446052200008*_t123*_t142*_t153*_t26 + 62.026136204639997*_t123*_t142*_t153*_t28 + 36.738723026100004*_t123*_t27*_t550 + 15.506534051159999*_t123*_t29*_t550 + 36.738723026100004*_t142*_t27*_t482 + 15.506534051159999*_t142*_t29*_t482 + 36.738723026100004*_t153*_t27*_t425 + 15.506534051159999*_t153*_t29*_t425 - _t420*_t550 - _t425*_t587 - _t482*_t531, _hc6[1]*my_piecewise3(_t24, _t1226, 0) + _t1229*_t154 + _t426*_t552 + _t427*_t590 + _t484*_t534)) + _t554;
  const double _t1237 = _t1*(_t131*_t562 + _t139*_t496 + _t160*_t441 + _t48*my_piecewise3(_t25, -_t1003*_t425 - _t1151*_t560 + 73.477446052200008*_t123*_t142*_t158*_t26 + 62.026136204639997*_t123*_t142*_t158*_t28 + 36.738723026100004*_t123*_t27*_t559 + 15.506534051159999*_t123*_t29*_t559 - _t1231*_t182 - _t1231*_t183 - _t1231*_t184 - _t1232*_t182 - _t1232*_t183 - _t1232*_t184 - _t1233*_t602 - _t1233*_t603 - _t1234*_t182 - _t1234*_t183 - _t1234*_t184 + 12.2462410087*_t1236*_t28 + 3.1013068102319998*_t1236*_t30 - _t1236*_t70 - _t1236*_t71 - _t1236*_t72 - _t1236*_t73 - 0.64000000000000001*_t1236 + 36.738723026100004*_t142*_t27*_t493 + 15.506534051159999*_t142*_t29*_t493 + 36.738723026100004*_t158*_t27*_t425 + 15.506534051159999*_t158*_t29*_t425 - _t420*_t559 - _t493*_t531, _hc6[1]*my_piecewise3(_t24, _t1235, 0) + _t1018*_t427 + _t1229*_t159 + _t426*_t561 + _t495*_t534)) + _t563;
  const double _t1244 = _t1159*_t149;
  const double _t1258 = 0.2e1*_t590;
  const double _t1274 = 0.2e1*_t1018;
  const double _t1307 = _t1*(_t1306 + 0.3e1*_t139*_t521 + 0.3e1*_t144*_t513 + _t32*((0.1e1 / 0.4e1)*_hc2[1]*_t1292*_t138*_t15*_t16*_t37*_t47*na*nb + (0.1e1 / 0.48e2)*_hc2[3]*_t1082*_t37*_t41*_t47*_t499*na*nb - 0.1e1 / 0.8e1*_t1303 - _t1306) + _t48*my_piecewise3(_t25, 73.477446052200008*_t1291*_t26 + 62.026136204639997*_t1291*_t28 - _t1291*_t602 - _t1291*_t603 - 9.2141136272939992*_t1291 + 12.2462410087*_t1301*_t28 + 3.1013068102319998*_t1301*_t30 - _t1301*_t70 - _t1301*_t71 - _t1301*_t72 - _t1301*_t73 - 0.64000000000000001*_t1301 - _t1302*_t605 - _t1302*_t606 - _t1302*_t607 - 2.6111999999999997*_t1302 + 110.21616907830001*_t142*_t27*_t518 + 46.519602153479994*_t142*_t29*_t518, _hc6[1]*my_piecewise3(_t24, _t1300, 0) + _hc6[3]*(_t143 * _t143 * _t143) + 0.3e1*_t520*_t534));
  const double _t1320 = _hc6[3]*_t519;
  const double _t1321 = _t1090*_t528 + _t147*_t521 + _t150*_t513 + _t48*my_piecewise3(_t25, -_t1054*_t530 - _t1314*_t148 + 12.2462410087*_t1316*_t28 + 3.1013068102319998*_t1316*_t30 - _t1316*_t70 - _t1316*_t71 - _t1316*_t72 - _t1316*_t73 - 0.64000000000000001*_t1316 - _t1317*_t602 - _t1317*_t603 - _t1318*_t182 - _t1318*_t183 - _t1318*_t184 - _t1319*_t725 - _t1319*_t726 - _t1319*_t727 + 73.477446052200008*_t142*_t27*_t530 + 31.013068102319998*_t142*_t29*_t530 + 73.477446052200008*_t148*_t26*_t515 + 36.738723026100004*_t148*_t27*_t518 + 62.026136204639997*_t148*_t28*_t515 + 15.506534051159999*_t148*_t29*_t518 - _t518*_t566, _hc6[1]*my_piecewise3(_t24, _t1315, 0) + _t1068*_t533 + _t1320*_t149 + _t520*_t569) + _t514*_t535;
  const double _t1329 = _hc6[3]*_t543;
  const double _t1332 = _t1*(_t1141*_t528 + _t1331 + _t139*_t545 + _t144*_t538 + _t32*(_hc2[1]*_t1292*_t138*_t15*_t16*_t37*_t47*na*nb + (0.1e1 / 0.12e2)*_hc2[3]*_t1082*_t37*_t41*_t47*_t499*na*nb - 0.1e1 / 0.2e1*_t1303 - _t1331) + _t48*my_piecewise3(_t25, -_t1124*_t530 - _t1322*_t142 + 12.2462410087*_t1325*_t28 + 3.1013068102319998*_t1325*_t30 - _t1325*_t70 - _t1325*_t71 - _t1325*_t72 - _t1325*_t73 - 0.64000000000000001*_t1325 - _t1326*_t602 - _t1326*_t603 - _t1327*_t182 - _t1327*_t183 - _t1327*_t184 - _t1328*_t725 - _t1328*_t726 - _t1328*_t727 + 73.477446052200008*_t142*_t26*_t540 + 36.738723026100004*_t142*_t27*_t542 + 62.026136204639997*_t142*_t28*_t540 + 15.506534051159999*_t142*_t29*_t542 + 73.477446052200008*_t148*_t27*_t530 + 31.013068102319998*_t148*_t29*_t530 - _t531*_t542, _hc6[1]*my_piecewise3(_t24, _t1324, 0) + _t1129*_t533 + _t1329*_t143 + _t534*_t544) + _t535*_t539);
  const double _t1346 = _t1*(_t155*_t513 + _t48*my_piecewise3(_t25, -_t1054*_t550 - _t1314*_t153 + 12.2462410087*_t1342*_t28 + 3.1013068102319998*_t1342*_t30 - _t1342*_t70 - _t1342*_t71 - _t1342*_t72 - _t1342*_t73 - 0.64000000000000001*_t1342 - _t1343*_t602 - _t1343*_t603 - _t1344*_t725 - _t1344*_t726 - _t1344*_t727 - _t1345*_t182 - _t1345*_t183 - _t1345*_t184 + 73.477446052200008*_t142*_t27*_t550 + 31.013068102319998*_t142*_t29*_t550 + 73.477446052200008*_t153*_t26*_t515 + 36.738723026100004*_t153*_t27*_t518 + 62.026136204639997*_t153*_t28*_t515 + 15.506534051159999*_t153*_t29*_t518 - _t518*_t587, _hc6[1]*my_piecewise3(_t24, _t1341, 0) + _t1068*_t552 + _t1320*_t154 + _t520*_t590) + _t514*_t553);
  const double _t1352 = _t1*(_t160*_t513 + _t48*my_piecewise3(_t25, -_t1003*_t518 - _t1054*_t559 - _t1314*_t158 + 12.2462410087*_t1348*_t28 + 3.1013068102319998*_t1348*_t30 - _t1348*_t70 - _t1348*_t71 - _t1348*_t72 - _t1348*_t73 - 0.64000000000000001*_t1348 - _t1349*_t602 - _t1349*_t603 - _t1350*_t725 - _t1350*_t726 - _t1350*_t727 - _t1351*_t182 - _t1351*_t183 - _t1351*_t184 + 73.477446052200008*_t142*_t27*_t559 + 31.013068102319998*_t142*_t29*_t559 + 73.477446052200008*_t158*_t26*_t515 + 36.738723026100004*_t158*_t27*_t518 + 62.026136204639997*_t158*_t28*_t515 + 15.506534051159999*_t158*_t29*_t518, _hc6[1]*my_piecewise3(_t24, _t1347, 0) + _t1018*_t520 + _t1068*_t561 + _t1320*_t159) + _t514*_t562);
  const double _t1360 = _hc6[3]*_t143;
  const double _t1361 = _t1360*_t149;
  const double _t1362 = _t1*(_t139*_t570 + _t147*_t553 + _t155*_t528 + _t48*my_piecewise3(_t25, 12.2462410087*_t1354*_t28 + 3.1013068102319998*_t1354*_t30 - _t1354*_t70 - _t1354*_t71 - _t1354*_t72 - _t1354*_t73 - 0.64000000000000001*_t1354 - _t1355*_t182 - _t1355*_t183 - _t1355*_t184 - _t1356*_t182 - _t1356*_t183 - _t1356*_t184 - _t1357*_t567 - _t1358*_t182 - _t1358*_t183 - _t1358*_t184 - _t1359*_t602 - _t1359*_t603 + 73.477446052200008*_t142*_t148*_t153*_t26 + 62.026136204639997*_t142*_t148*_t153*_t28 + 36.738723026100004*_t142*_t27*_t565 + 15.506534051159999*_t142*_t29*_t565 + 36.738723026100004*_t148*_t27*_t550 + 15.506534051159999*_t148*_t29*_t550 + 36.738723026100004*_t153*_t27*_t530 + 15.506534051159999*_t153*_t29*_t530 - _t530*_t587 - _t531*_t565 - _t550*_t566, _hc6[1]*my_piecewise3(_t24, _t1353, 0) + _t1361*_t154 + _t533*_t590 + _t534*_t568 + _t552*_t569));
  const double _t1369 = _t1*(_t139*_t575 + _t147*_t562 + _t160*_t528 + _t48*my_piecewise3(_t25, -_t1003*_t530 - _t1357*_t573 + 12.2462410087*_t1364*_t28 + 3.1013068102319998*_t1364*_t30 - _t1364*_t70 - _t1364*_t71 - _t1364*_t72 - _t1364*_t73 - 0.64000000000000001*_t1364 - _t1365*_t182 - _t1365*_t183 - _t1365*_t184 - _t1366*_t182 - _t1366*_t183 - _t1366*_t184 - _t1367*_t182 - _t1367*_t183 - _t1367*_t184 - _t1368*_t602 - _t1368*_t603 + 73.477446052200008*_t142*_t148*_t158*_t26 + 62.026136204639997*_t142*_t148*_t158*_t28 + 36.738723026100004*_t142*_t27*_t572 + 15.506534051159999*_t142*_t29*_t572 + 36.738723026100004*_t148*_t27*_t559 + 15.506534051159999*_t148*_t29*_t559 + 36.738723026100004*_t158*_t27*_t530 + 15.506534051159999*_t158*_t29*_t530 - _t531*_t572 - _t559*_t566, _hc6[1]*my_piecewise3(_t24, _t1363, 0) + _t1018*_t533 + _t1361*_t159 + _t534*_t574 + _t561*_t569));
  const double _t1386 = _t1*(_t139*_t583 + _t48*my_piecewise3(_t25, -_t1256*_t550 - _t1357*_t580 + 12.2462410087*_t1382*_t28 + 3.1013068102319998*_t1382*_t30 - _t1382*_t70 - _t1382*_t71 - _t1382*_t72 - _t1382*_t73 - 0.64000000000000001*_t1382 - _t1383*_t182 - _t1383*_t183 - _t1383*_t184 - _t1384*_t725 - _t1384*_t726 - _t1384*_t727 - _t1385*_t602 - _t1385*_t603 + 73.477446052200008*_t142*_t26*_t580 + 36.738723026100004*_t142*_t27*_t579 + 62.026136204639997*_t142*_t28*_t580 + 15.506534051159999*_t142*_t29*_t579 + 73.477446052200008*_t153*_t27*_t550 + 31.013068102319998*_t153*_t29*_t550 - _t531*_t579, _hc6[1]*my_piecewise3(_t24, _t1381, 0) + _t1258*_t552 + _t1360*_t582 + _t534*_t581));
  const double _t1394 = _t1*(_t139*_t591 + _t48*my_piecewise3(_t25, -_t1003*_t550 - _t1357*_t588 + 12.2462410087*_t1389*_t28 + 3.1013068102319998*_t1389*_t30 - _t1389*_t70 - _t1389*_t71 - _t1389*_t72 - _t1389*_t73 - 0.64000000000000001*_t1389 - _t1390*_t182 - _t1390*_t183 - _t1390*_t184 - _t1391*_t182 - _t1391*_t183 - _t1391*_t184 - _t1392*_t182 - _t1392*_t183 - _t1392*_t184 - _t1393*_t602 - _t1393*_t603 + 73.477446052200008*_t142*_t153*_t158*_t26 + 62.026136204639997*_t142*_t153*_t158*_t28 + 36.738723026100004*_t142*_t27*_t586 + 15.506534051159999*_t142*_t29*_t586 + 36.738723026100004*_t153*_t27*_t559 + 15.506534051159999*_t153*_t29*_t559 + 36.738723026100004*_t158*_t27*_t550 + 15.506534051159999*_t158*_t29*_t550 - _t531*_t586 - _t559*_t587, _hc6[1]*my_piecewise3(_t24, _t1388, 0) + _t1018*_t552 + _t1266*_t1360 + _t534*_t589 + _t561*_t590));
  const double _t1401 = _t1*(_t139*_t599 + _t48*my_piecewise3(_t25, -_t1271*_t559 - _t1357*_t596 + 12.2462410087*_t1397*_t28 + 3.1013068102319998*_t1397*_t30 - _t1397*_t70 - _t1397*_t71 - _t1397*_t72 - _t1397*_t73 - 0.64000000000000001*_t1397 - _t1398*_t182 - _t1398*_t183 - _t1398*_t184 - _t1399*_t725 - _t1399*_t726 - _t1399*_t727 - _t1400*_t602 - _t1400*_t603 + 73.477446052200008*_t142*_t26*_t596 + 36.738723026100004*_t142*_t27*_t595 + 62.026136204639997*_t142*_t28*_t596 + 15.506534051159999*_t142*_t29*_t595 + 73.477446052200008*_t158*_t27*_t559 + 31.013068102319998*_t158*_t29*_t559 - _t531*_t595, _hc6[1]*my_piecewise3(_t24, _t1396, 0) + _t1274*_t561 + _t1360*_t598 + _t534*_t597));
  const double _t1408 = _hc6[3]*_t149;
  const double d3F_dna3 = _t1*(0.3e1*_t114*_t209 + 0.3e1*_t253*_t75 + _t32*(0.48e2*_hc1[1]*_t111*_t36*_t47*_t60*_t90*na*nb + 0.24e2*_hc1[1]*_t164*_t33*_t36*_t47*_t90*na*nb + 0.48e2*_hc1[1]*_t33*_t36*_t47*_t60*_t90*nb + 0.48e2*_hc1[1]*_t33*_t36*_t60*_t90*_t97*na*nb + 0.24e2*_hc1[2]*_t231*_t33*_t36*_t47*_t90*na*nb - _t103*_t224*_t683 - _t103*_t691 + 0.12e2*_t111*_t224*_t34*_t37*na*nb + 0.24e2*_t111*_t34*_t37*_t97*nb - _t164*_t693 + 0.12e2*_t224*_t33*_t34*_t37*nb - _t224*_t674 - _t230*_t677 - _t230*_t684 - _t233*_t677 - _t233*_t684 - _t239*_t361*_t680 - _t239*_t678*_t97*na + 0.12e2*_t248*_t34*_t37*_t47*nb + 0.12e2*_t248*_t34*_t37*_t97*na*nb - _t249*_t658 + 0.4e1*_t33*_t34*_t37*na*nb*(0.30e2*_t39*_t81 + _t660 + _t662 + _t664 + _t666 - _t672) + 0.72e2*_t33*_t37*_t39*_t47*nb + 0.72e2*_t33*_t37*_t39*_t97*na*nb - _t366*_t675 - (_t60 * _t60 * _t60)*_t682 - _t611*_t681 - 0.48e2*_t657 - _t678*_t679 - _t685*_t687 - _t685*_t688 - _t685*_t690 - _t693*(_t692 - _t78) - _t710 - _t717) + _t48*my_piecewise3(_t25, 110.21616907830001*_t206*_t27*_t69 + 46.519602153479994*_t206*_t29*_t69 + 73.477446052200008*_t26*_t601 + 62.026136204639997*_t28*_t601 + 12.2462410087*_t28*_t656 + 3.1013068102319998*_t30*_t656 - _t601*_t602 - _t601*_t603 - 9.2141136272939992*_t601 - _t604*_t605 - _t604*_t606 - _t604*_t607 - 2.6111999999999997*_t604 - _t656*_t70 - _t656*_t71 - _t656*_t72 - _t656*_t73 - 0.64000000000000001*_t656, _hc6[1]*my_piecewise3(_t24, _t655, 0) + _hc6[3]*(_t74 * _t74 * _t74) + 0.3e1*_t208*_t277) + _t710) + 0.3e1*_t165 + 0.3e1*_t168 - _t170*_t718 - _t173*_t719 + 0.3e1*_t210 + 0.3e1*_t254 + 0.6e1*_t255 + _t720;
  const double d3F_dna2_dnb = _t1*(_t125*_t253 + _t131*_t209 + _t279*_t787 + _t32*(0.16e2*_hc1[1]*_t111*_t117*_t36*_t47*_t90*na*nb + 0.32e2*_hc1[1]*_t111*_t36*_t47*_t60*_t90*na*nb + 0.8e1*_hc1[1]*_t164*_t33*_t36*_t47*_t90*na*nb + 0.32e2*_hc1[1]*_t33*_t36*_t41*_t47*_t8*na*nb + 0.16e2*_hc1[1]*_t33*_t36*_t47*_t60*_t90*nb + 0.16e2*_hc1[1]*_t33*_t36*_t60*_t90*_t97*na*nb + 0.8e1*_hc1[2]*_t231*_t33*_t36*_t47*_t90*na*nb - _t100*_t688 - _t100*_t690 - _t100*_t766 - _t103*_t767 + 0.4e1*_t111*_t224*_t34*_t37*na*nb + 0.8e1*_t111*_t34*_t37*_t97*nb + 0.4e1*_t128*_t248*_t34*_t37*na*nb + 0.24e2*_t128*_t33*_t37*_t39*na*nb - _t129*_t130*_t224 - _t164*_t774 - _t224*_t287 + 0.4e1*_t224*_t33*_t34*_t37*na - _t229*_t295 - _t230*_t288 - _t230*_t765 - _t231*_t682*(_t58 + _t775) - _t233*_t288 - _t233*_t765 - _t234*_t290 - _t234*_t291 - _t236*_t239 - _t236*_t295 - _t240 + 0.4e1*_t248*_t34*_t37*_t47*na + 0.8e1*_t248*_t34*_t37*_t47*nb + 0.8e1*_t248*_t34*_t37*_t97*na*nb - _t249*_t762 - _t251 + 0.8e1*_t284*_t33*_t34*_t37*nb - _t293*_t769 - _t294*_t776 + 0.8e1*_t33*_t34*_t37*_t97 + 0.4e1*_t33*_t34*_t37*na*nb*(0.18e2*_t127*_t39 + 0.12e2*_t39*_t81 - _t755 - _t756 - _t757 + _t758 + _t759) + 0.24e2*_t33*_t37*_t39*_t47*na + 0.48e2*_t33*_t37*_t39*_t47*nb + 0.48e2*_t33*_t37*_t39*_t97*na*nb - _t361*_t754 - _t366*_t754 - _t60*_t760 - 0.16e2*_t657 - _t679*_t763 - _t681*_t729 - _t687*_t768 - _t716*_t770 - _t764*nb - _t771*_t772 - _t784 - _t786) + _t48*my_piecewise3(_t25, 73.477446052200008*_t123*_t181*_t26 + 62.026136204639997*_t123*_t181*_t28 + 36.738723026100004*_t123*_t206*_t27 + 15.506534051159999*_t123*_t206*_t29 - _t123*_t721 - _t182*_t728 - _t183*_t728 - _t184*_t728 - _t206*_t420 + 73.477446052200008*_t27*_t276*_t69 + 31.013068102319998*_t276*_t29*_t69 + 12.2462410087*_t28*_t751 + 3.1013068102319998*_t30*_t751 - _t602*_t722 - _t603*_t722 - _t69*_t723 - _t70*_t751 - _t71*_t751 - _t72*_t751 - _t724*_t725 - _t724*_t726 - _t724*_t727 - _t73*_t751 - 0.64000000000000001*_t751, _hc6[1]*my_piecewise3(_t24, _t750, 0) + _t124*_t752 + _t208*_t426 + _t277*_t753) + _t75*_t788 + _t784) - _t13*_t257*_t298 + _t165 + _t168 + _t171 + _t174 + _t256 - _t259*_t299*_t5 + _t720 + _t789;
  const double d3F_dna_dnb2 = _t1*(_t114*_t319 + _t125*_t788 + _t279*_t332 + _t32*(0.32e2*_hc1[1]*_t111*_t117*_t36*_t47*_t90*na*nb + 0.16e2*_hc1[1]*_t111*_t36*_t47*_t60*_t90*na*nb + 0.16e2*_hc1[1]*_t117*_t128*_t33*_t36*_t90*na*nb + 0.16e2*_hc1[1]*_t117*_t33*_t36*_t47*_t90*na + 0.8e1*_hc1[1]*_t304*_t33*_t36*_t47*_t90*na*nb + 0.56e2*_hc1[1]*_t33*_t36*_t41*_t47*_t8*na*nb + 0.8e1*_hc1[1]*_t33*_t36*_t47*_t92*na*nb + 0.8e1*_hc1[2]*_t326*_t33*_t36*_t47*_t90*na*nb - _t100*_t687 - _t100*_t818 - _t100*_t819 - _t103*_t129*_t322 + 0.8e1*_t111*_t128*_t34*_t37*na + 0.4e1*_t111*_t322*_t34*_t37*na*nb - _t117*_t760 + 0.8e1*_t128*_t248*_t34*_t37*na*nb + 0.8e1*_t128*_t33*_t34*_t37 + 0.48e2*_t128*_t33*_t37*_t39*na*nb - _t130*_t767 - _t234*_t816 + 0.8e1*_t248*_t34*_t37*_t47*na + 0.4e1*_t248*_t34*_t37*_t47*nb + 0.4e1*_t248*_t34*_t37*_t97*na*nb - _t249*_t769 - _t250*nb + 0.8e1*_t284*_t33*_t34*_t37*na - _t287*_t322 - _t289*_t325 - _t289*_t327 - _t290*_t763 - _t291*_t763 - _t292*_t324 - _t292*_t328 - _t293*_t762 - _t295*_t324 - _t295*_t328 - _t304*_t693 + 0.4e1*_t322*_t33*_t34*_t37*nb - _t323 - _t325*_t817 - _t326*_t682*(_t775 + _t9) - _t327*_t817 + 0.4e1*_t33*_t34*_t37*na*nb*(_t609*_t81 + _t755 + _t756 + _t757 - _t758 + _t759) + 0.48e2*_t33*_t37*_t39*_t47*na + 0.24e2*_t33*_t37*_t39*_t47*nb + 0.24e2*_t33*_t37*_t39*_t97*na*nb - _t435*_t754 - _t437*_t754 - _t716*_t771 - _t764*na - _t766*_t768 - _t770*_t772 - _t773*_t776 - _t786 - _t823) + _t330*_t75 + _t48*my_piecewise3(_t25, 73.477446052200008*_t123*_t27*_t276 + 31.013068102319998*_t123*_t276*_t29 - _t123*_t723 - _t182*_t793 - _t183*_t793 - _t184*_t793 + 73.477446052200008*_t26*_t306*_t69 - _t261*_t316 + 36.738723026100004*_t27*_t316*_t69 + 62.026136204639997*_t28*_t306*_t69 + 12.2462410087*_t28*_t814 + 15.506534051159999*_t29*_t316*_t69 + 3.1013068102319998*_t30*_t814 - _t602*_t791 - _t603*_t791 - _t69*_t790 - _t70*_t814 - _t71*_t814 - _t72*_t814 - _t725*_t792 - _t726*_t792 - _t727*_t792 - _t73*_t814 - 0.64000000000000001*_t814, _hc6[1]*my_piecewise3(_t24, _t813, 0) + _t277*_t318 + _t426*_t753 + _t74*_t815) + _t823) + _t333 + _t789 + _t824;
  const double d3F_dnb3 = _t1*(0.3e1*_t125*_t330 + 0.3e1*_t131*_t319 + _t32*(0.48e2*_hc1[1]*_t111*_t117*_t36*_t47*_t90*na*nb + 0.48e2*_hc1[1]*_t117*_t128*_t33*_t36*_t90*na*nb + 0.48e2*_hc1[1]*_t117*_t33*_t36*_t47*_t90*na + 0.24e2*_hc1[1]*_t304*_t33*_t36*_t47*_t90*na*nb + 0.24e2*_hc1[2]*_t326*_t33*_t36*_t47*_t90*na*nb + 0.24e2*_t111*_t128*_t34*_t37*na + 0.12e2*_t111*_t322*_t34*_t37*na*nb - (_t117 * _t117 * _t117)*_t682 + 0.12e2*_t128*_t248*_t34*_t37*na*nb - _t128*_t292*_t678*na + 0.72e2*_t128*_t33*_t37*_t39*na*nb - _t130*_t322*_t683 - _t130*_t691 + 0.12e2*_t248*_t34*_t37*_t47*na - 0.48e2*_t285 - _t292*_t435*_t680 - _t304*_t774 + 0.12e2*_t322*_t33*_t34*_t37*na - _t322*_t674 - _t325*_t834 - _t325*_t835 - _t327*_t834 - _t327*_t835 + 0.4e1*_t33*_t34*_t37*na*nb*(0.30e2*_t127*_t39 - _t660 - _t662 - _t664 - _t666 - _t672) + 0.72e2*_t33*_t37*_t39*_t47*na - _t34*_t715*_t816 - _t435*_t675 - _t437*_t675 - _t681*_t827 - _t685*_t766 - _t685*_t818 - _t685*_t819 - _t717 - _t774*(_t692 + _t78) - _t836) + _t48*my_piecewise3(_t25, 110.21616907830001*_t123*_t27*_t316 + 46.519602153479994*_t123*_t29*_t316 + 73.477446052200008*_t26*_t825 + 62.026136204639997*_t28*_t825 + 12.2462410087*_t28*_t833 + 3.1013068102319998*_t30*_t833 - _t602*_t825 - _t603*_t825 - _t605*_t826 - _t606*_t826 - _t607*_t826 - _t70*_t833 - _t71*_t833 - _t72*_t833 - _t73*_t833 - 9.2141136272939992*_t825 - 2.6111999999999997*_t826 - 0.64000000000000001*_t833, _hc6[1]*my_piecewise3(_t24, _t832, 0) + _hc6[3]*(_t124 * _t124 * _t124) + 0.3e1*_t318*_t426) + _t836) + 0.6e1*_t125*_t131 + 0.3e1*_t305 + 0.3e1*_t320 + 0.3e1*_t321 + 0.3e1*_t331 + _t824;
  const double d3F_dna2_dgaa = _t886;
  const double d3F_dna2_dgab = _t1*(_t147*_t209 + _t150*_t253 + _t32*((0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t134*_t15*_t16*_t36*_t383*_t47*_t60*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t224*_t37*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t97*nb + 0.8e1*_t34*_t37*_t413*_t47*nb + 0.8e1*_t34*_t37*_t413*_t97*na*nb - _t785*_t903 - 0.4e1 / 0.3e1*_t860 - _t862*_t906 - _t864*_t906 - 0.4e1 / 0.3e1*_t865 - _t883*_t905 - 0.8e1 / 0.3e1*_t904 - _t911 - _t916) + _t408*_t787 + _t417*_t885 + _t48*my_piecewise3(_t25, 73.477446052200008*_t148*_t181*_t26 + 62.026136204639997*_t148*_t181*_t28 + 36.738723026100004*_t148*_t206*_t27 + 15.506534051159999*_t148*_t206*_t29 - _t148*_t721 - _t182*_t889 - _t183*_t889 - _t184*_t889 - _t206*_t566 + 73.477446052200008*_t27*_t406*_t69 + 12.2462410087*_t28*_t902 + 31.013068102319998*_t29*_t406*_t69 + 3.1013068102319998*_t30*_t902 - _t406*_t838 - _t602*_t887 - _t603*_t887 - _t70*_t902 - _t71*_t902 - _t72*_t902 - _t725*_t888 - _t726*_t888 - _t727*_t888 - _t73*_t902 - 0.64000000000000001*_t902, _hc6[1]*my_piecewise3(_t24, _t901, 0) + _t149*_t752 + _t208*_t569 + _t407*_t858) + _t911) + 0.2e1*_t359 + 0.2e1*_t409 + 0.2e1*_t410 + 0.2e1*_t411 + 0.2e1*_t418 + _t917;
  const double d3F_dna2_dgbb = _t886;
  const double d3F_dna_dnb_dgaa = _t948;
  const double d3F_dna_dnb_dgab = _t1*(_t114*_t450 + _t125*_t417 + _t131*_t408 + _t147*_t279 + _t150*_t302 + _t32*((0.2e1 / 0.3e1)*_hc2[1]*_t128*_t134*_t138*_t15*_t16*_t37*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t284*_t37*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t47 + (0.2e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t37*_t97*na - _t117*_t957 + 0.4e1*_t128*_t34*_t37*_t413*na*nb + 0.4e1*_t34*_t37*_t413*_t47*na + 0.4e1*_t34*_t37*_t413*_t47*nb + 0.4e1*_t34*_t37*_t413*_t97*na*nb - _t60*_t957 - _t884 - _t906*_t943 - _t916 - 0.2e1 / 0.3e1*_t936 - 0.2e1 / 0.3e1*_t937 - 0.2e1 / 0.3e1*_t938 - 0.2e1 / 0.3e1*_t939 - 0.4e1 / 0.3e1*_t940*_t942 - _t960 - _t961) + _t454*_t75 + _t48*my_piecewise3(_t25, 73.477446052200008*_t123*_t148*_t26*_t69 + 62.026136204639997*_t123*_t148*_t28*_t69 + 36.738723026100004*_t123*_t27*_t406 + 15.506534051159999*_t123*_t29*_t406 + 36.738723026100004*_t148*_t27*_t276 + 15.506534051159999*_t148*_t276*_t29 - _t182*_t950 - _t182*_t951 - _t182*_t952 - _t183*_t950 - _t183*_t951 - _t183*_t952 - _t184*_t950 - _t184*_t951 - _t184*_t952 - _t261*_t448 + 36.738723026100004*_t27*_t448*_t69 - _t276*_t566 + 12.2462410087*_t28*_t956 + 15.506534051159999*_t29*_t448*_t69 + 3.1013068102319998*_t30*_t956 - _t406*_t420 - _t446*_t918 - _t602*_t949 - _t603*_t949 - _t70*_t956 - _t71*_t956 - _t72*_t956 - _t73*_t956 - 0.64000000000000001*_t956, _hc6[1]*my_piecewise3(_t24, _t955, 0) + _t149*_t932 + _t277*_t449 + _t278*_t569 + _t407*_t426) + _t960) + _t359 + _t419 + _t433 + _t456 + _t917;
  const double d3F_dna_dnb_dgbb = _t948;
  const double d3F_dnb2_dgaa = _t980;
  const double d3F_dnb2_dgab = _t1*(_t147*_t319 + _t150*_t330 + _t32*((0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t117*_t134*_t15*_t16*_t36*_t383*_t47*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t128*_t134*_t138*_t15*_t16*_t37*na + (0.2e1 / 0.3e1)*_hc2[1]*_t134*_t138*_t15*_t16*_t322*_t37*na*nb + 0.8e1*_t128*_t34*_t37*_t413*na*nb + 0.8e1*_t34*_t37*_t413*_t47*na - _t903*_t972 - _t905*_t934 - _t905*_t935 - _t906*_t974 - _t906*_t975 - _t916 - 0.4e1 / 0.3e1*_t973 - 0.4e1 / 0.3e1*_t976 - _t988) + _t332*_t450 + _t454*_t979 + _t48*my_piecewise3(_t25, 73.477446052200008*_t123*_t27*_t448 + 31.013068102319998*_t123*_t29*_t448 + 73.477446052200008*_t148*_t26*_t306 + 36.738723026100004*_t148*_t27*_t316 + 62.026136204639997*_t148*_t28*_t306 + 15.506534051159999*_t148*_t29*_t316 - _t148*_t790 - _t182*_t983 - _t183*_t983 - _t184*_t983 + 12.2462410087*_t28*_t987 + 3.1013068102319998*_t30*_t987 - _t316*_t566 - _t448*_t963 - _t602*_t981 - _t603*_t981 - _t70*_t987 - _t71*_t987 - _t72*_t987 - _t725*_t982 - _t726*_t982 - _t727*_t982 - _t73*_t987 - 0.64000000000000001*_t987, _hc6[1]*my_piecewise3(_t24, _t986, 0) + _t149*_t815 + _t318*_t569 + _t449*_t971) + _t988) + 0.2e1*_t433 + 0.2e1*_t451 + 0.2e1*_t452 + 0.2e1*_t453 + 0.2e1*_t455 + _t917;
  const double d3F_dnb2_dgbb = _t980;
  const double d3F_dna2_dta = _t1*(_t155*_t253 + _t466*_t787 + _t48*my_piecewise3(_t25, 12.2462410087*_t1000*_t28 + 3.1013068102319998*_t1000*_t30 - _t1000*_t70 - _t1000*_t71 - _t1000*_t72 - _t1000*_t73 - 0.64000000000000001*_t1000 + 73.477446052200008*_t153*_t181*_t26 + 62.026136204639997*_t153*_t181*_t28 + 36.738723026100004*_t153*_t206*_t27 + 15.506534051159999*_t153*_t206*_t29 - _t153*_t721 - _t182*_t991 - _t183*_t991 - _t184*_t991 - _t206*_t587 + 73.477446052200008*_t27*_t463*_t69 + 31.013068102319998*_t29*_t463*_t69 - _t463*_t838 - _t602*_t989 - _t603*_t989 - _t725*_t990 - _t726*_t990 - _t727*_t990, _hc6[1]*my_piecewise3(_t24, _t999, 0) + _t154*_t752 + _t208*_t590 + _t465*_t858)) + 0.2e1*_t457 + 0.2e1*_t467;
  const double d3F_dna2_dtb = _t1*(_t160*_t253 + _t477*_t787 + _t48*my_piecewise3(_t25, -_t1001*_t602 - _t1001*_t603 - _t1002*_t725 - _t1002*_t726 - _t1002*_t727 - _t1003*_t206 - _t1004*_t182 - _t1004*_t183 - _t1004*_t184 + 12.2462410087*_t1017*_t28 + 3.1013068102319998*_t1017*_t30 - _t1017*_t70 - _t1017*_t71 - _t1017*_t72 - _t1017*_t73 - 0.64000000000000001*_t1017 + 73.477446052200008*_t158*_t181*_t26 + 62.026136204639997*_t158*_t181*_t28 + 36.738723026100004*_t158*_t206*_t27 + 15.506534051159999*_t158*_t206*_t29 - _t158*_t721 + 73.477446052200008*_t27*_t474*_t69 + 31.013068102319998*_t29*_t474*_t69 - _t474*_t838, _hc6[1]*my_piecewise3(_t24, _t1016, 0) + _t1018*_t208 + _t159*_t752 + _t476*_t858)) + 0.2e1*_t469 + 0.2e1*_t478;
  const double d3F_dna_dnb_dta = _t1*(_t114*_t485 + _t131*_t466 + _t155*_t302 + _t48*my_piecewise3(_t25, -_t1019*_t182 - _t1019*_t183 - _t1019*_t184 - _t1020*_t182 - _t1020*_t183 - _t1020*_t184 - _t1021*_t602 - _t1021*_t603 - _t1022*_t182 - _t1022*_t183 - _t1022*_t184 + 12.2462410087*_t1027*_t28 + 3.1013068102319998*_t1027*_t30 - _t1027*_t70 - _t1027*_t71 - _t1027*_t72 - _t1027*_t73 - 0.64000000000000001*_t1027 + 73.477446052200008*_t123*_t153*_t26*_t69 + 62.026136204639997*_t123*_t153*_t28*_t69 + 36.738723026100004*_t123*_t27*_t463 + 15.506534051159999*_t123*_t29*_t463 + 36.738723026100004*_t153*_t27*_t276 + 15.506534051159999*_t153*_t276*_t29 - _t261*_t482 + 36.738723026100004*_t27*_t482*_t69 - _t276*_t587 + 15.506534051159999*_t29*_t482*_t69 - _t420*_t463 - _t483*_t918, _hc6[1]*my_piecewise3(_t24, _t1026, 0) + _t154*_t932 + _t277*_t484 + _t278*_t590 + _t426*_t465)) + _t468 + _t487;
  const double d3F_dna_dnb_dtb = _t1*(_t114*_t496 + _t131*_t477 + _t160*_t302 + _t48*my_piecewise3(_t25, -_t1003*_t276 - _t1028*_t182 - _t1028*_t183 - _t1028*_t184 - _t1029*_t182 - _t1029*_t183 - _t1029*_t184 - _t1030*_t602 - _t1030*_t603 - _t1031*_t182 - _t1031*_t183 - _t1031*_t184 + 12.2462410087*_t1037*_t28 + 3.1013068102319998*_t1037*_t30 - _t1037*_t70 - _t1037*_t71 - _t1037*_t72 - _t1037*_t73 - 0.64000000000000001*_t1037 + 73.477446052200008*_t123*_t158*_t26*_t69 + 62.026136204639997*_t123*_t158*_t28*_t69 + 36.738723026100004*_t123*_t27*_t474 + 15.506534051159999*_t123*_t29*_t474 + 36.738723026100004*_t158*_t27*_t276 + 15.506534051159999*_t158*_t276*_t29 - _t261*_t493 + 36.738723026100004*_t27*_t493*_t69 + 15.506534051159999*_t29*_t493*_t69 - _t420*_t474 - _t494*_t918, _hc6[1]*my_piecewise3(_t24, _t1036, 0) + _t1018*_t278 + _t159*_t932 + _t277*_t495 + _t426*_t476)) + _t479 + _t498;
  const double d3F_dnb2_dta = _t1*(_t155*_t330 + _t332*_t485 + _t48*my_piecewise3(_t25, -_t1038*_t602 - _t1038*_t603 - _t1039*_t725 - _t1039*_t726 - _t1039*_t727 - _t1040*_t182 - _t1040*_t183 - _t1040*_t184 + 12.2462410087*_t1043*_t28 + 3.1013068102319998*_t1043*_t30 - _t1043*_t70 - _t1043*_t71 - _t1043*_t72 - _t1043*_t73 - 0.64000000000000001*_t1043 + 73.477446052200008*_t123*_t27*_t482 + 31.013068102319998*_t123*_t29*_t482 + 73.477446052200008*_t153*_t26*_t306 + 36.738723026100004*_t153*_t27*_t316 + 62.026136204639997*_t153*_t28*_t306 + 15.506534051159999*_t153*_t29*_t316 - _t153*_t790 - _t316*_t587 - _t482*_t963, _hc6[1]*my_piecewise3(_t24, _t1042, 0) + _t154*_t815 + _t318*_t590 + _t484*_t971)) + 0.2e1*_t480 + 0.2e1*_t486;
  const double d3F_dnb2_dtb = _t1*(_t160*_t330 + _t332*_t496 + _t48*my_piecewise3(_t25, -_t1003*_t316 - _t1044*_t602 - _t1044*_t603 - _t1045*_t725 - _t1045*_t726 - _t1045*_t727 - _t1046*_t182 - _t1046*_t183 - _t1046*_t184 + 12.2462410087*_t1048*_t28 + 3.1013068102319998*_t1048*_t30 - _t1048*_t70 - _t1048*_t71 - _t1048*_t72 - _t1048*_t73 - 0.64000000000000001*_t1048 + 73.477446052200008*_t123*_t27*_t493 + 31.013068102319998*_t123*_t29*_t493 + 73.477446052200008*_t158*_t26*_t306 + 36.738723026100004*_t158*_t27*_t316 + 62.026136204639997*_t158*_t28*_t306 + 15.506534051159999*_t158*_t29*_t316 - _t158*_t790 - _t493*_t963, _hc6[1]*my_piecewise3(_t24, _t1047, 0) + _t1018*_t318 + _t159*_t815 + _t495*_t971)) + 0.2e1*_t488 + 0.2e1*_t497;
  const double d3F_dna_dgaa2 = _t1093;
  const double d3F_dna_dgaa_dgab = _t1*(_t1096 + _t1111 + _t1121 + _t32*(-_t1096 + _t1103 + _t1109)) + _t536;
  const double d3F_dna_dgaa_dgbb = _t1093;
  const double d3F_dna_dgab2 = _t1*(-_t1130 + _t1132 + _t114*_t545 + _t1141*_t417 + _t1142 + _t32*((0.1e1 / 0.3e1)*_t1070 + (0.1e1 / 0.3e1)*_t1072 + (0.2e1 / 0.3e1)*_t1075*_t526 - 0.2e1 / 0.3e1*_t1104 - 0.2e1 / 0.3e1*_t1105 - _t1108*_t509 + _t1130 - _t1132 + _t1140) + _t408*_t539 + _t48*my_piecewise3(_t25, -_t1122*_t602 - _t1122*_t603 - _t1123*_t182 - _t1123*_t183 - _t1123*_t184 - _t1124*_t406 - _t1125*_t725 - _t1125*_t726 - _t1125*_t727 + 12.2462410087*_t1128*_t28 + 3.1013068102319998*_t1128*_t30 - _t1128*_t70 - _t1128*_t71 - _t1128*_t72 - _t1128*_t73 - 0.64000000000000001*_t1128 + 73.477446052200008*_t148*_t27*_t406 + 31.013068102319998*_t148*_t29*_t406 + 73.477446052200008*_t26*_t540*_t69 - _t261*_t542 + 36.738723026100004*_t27*_t542*_t69 + 62.026136204639997*_t28*_t540*_t69 + 15.506534051159999*_t29*_t542*_t69 - _t540*_t918, _hc6[1]*my_piecewise3(_t24, _t1127, 0) + _t1129*_t407 + _t277*_t544 + _t543*_t931) + _t538*_t75) + _t546;
  const double d3F_dna_dgab_dgbb = _t1*(_t1121 - _t1143 + _t1145 + _t1150 + _t32*(_t1109 + _t1143 - _t1145 + _t1149)) + _t536;
  const double d3F_dna_dgbb2 = _t1093;
  const double d3F_dnb_dgaa2 = _t1167;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1111 + _t1168 + _t1179 + _t32*(_t1103 - _t1168 + _t1172)) + _t536;
  const double d3F_dnb_dgaa_dgbb = _t1167;
  const double d3F_dnb_dgab2 = _t1*(_t1141*_t454 + _t1142 - _t1185 + _t1187 + _t125*_t538 + _t131*_t545 + _t32*(_t1106*_t117*_t941 + _t1140 + (0.1e1 / 0.3e1)*_t1162 + (0.1e1 / 0.3e1)*_t1164 - 0.2e1 / 0.3e1*_t1169 - 0.2e1 / 0.3e1*_t1170 - _t1171*_t509 + _t1185 - _t1187) + _t450*_t539 + _t48*my_piecewise3(_t25, -_t1124*_t448 - _t1151*_t540 - _t1180*_t602 - _t1180*_t603 - _t1181*_t182 - _t1181*_t183 - _t1181*_t184 - _t1182*_t725 - _t1182*_t726 - _t1182*_t727 + 12.2462410087*_t1184*_t28 + 3.1013068102319998*_t1184*_t30 - _t1184*_t70 - _t1184*_t71 - _t1184*_t72 - _t1184*_t73 - 0.64000000000000001*_t1184 + 73.477446052200008*_t123*_t26*_t540 + 36.738723026100004*_t123*_t27*_t542 + 62.026136204639997*_t123*_t28*_t540 + 15.506534051159999*_t123*_t29*_t542 + 73.477446052200008*_t148*_t27*_t448 + 31.013068102319998*_t148*_t29*_t448 - _t420*_t542, _hc6[1]*my_piecewise3(_t24, _t1183, 0) + _t1129*_t449 + _t1159*_t543 + _t426*_t544)) + _t546;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1150 + _t1179 - _t1188 + _t1189 + _t32*(_t1149 + _t1172 + _t1188 - _t1189)) + _t536;
  const double d3F_dnb_dgbb2 = _t1167;
  const double d3F_dna_dgaa_dta = _t1198;
  const double d3F_dna_dgaa_dtb = _t1207;
  const double d3F_dna_dgab_dta = _t1*(_t114*_t570 + _t147*_t466 + _t155*_t417 + _t48*my_piecewise3(_t25, -_t1208*_t182 - _t1208*_t183 - _t1208*_t184 - _t1209*_t182 - _t1209*_t183 - _t1209*_t184 - _t1210*_t602 - _t1210*_t603 - _t1211*_t182 - _t1211*_t183 - _t1211*_t184 + 12.2462410087*_t1214*_t28 + 3.1013068102319998*_t1214*_t30 - _t1214*_t70 - _t1214*_t71 - _t1214*_t72 - _t1214*_t73 - 0.64000000000000001*_t1214 + 73.477446052200008*_t148*_t153*_t26*_t69 + 62.026136204639997*_t148*_t153*_t28*_t69 + 36.738723026100004*_t148*_t27*_t463 + 15.506534051159999*_t148*_t29*_t463 + 36.738723026100004*_t153*_t27*_t406 + 15.506534051159999*_t153*_t29*_t406 - _t261*_t565 + 36.738723026100004*_t27*_t565*_t69 + 15.506534051159999*_t29*_t565*_t69 - _t406*_t587 - _t463*_t566 - _t567*_t918, _hc6[1]*my_piecewise3(_t24, _t1213, 0) + _t1215*_t154 + _t277*_t568 + _t407*_t590 + _t465*_t569)) + _t571;
  const double d3F_dna_dgab_dtb = _t1*(_t114*_t575 + _t147*_t477 + _t160*_t417 + _t48*my_piecewise3(_t25, -_t1003*_t406 - _t1216*_t182 - _t1216*_t183 - _t1216*_t184 - _t1217*_t182 - _t1217*_t183 - _t1217*_t184 - _t1218*_t602 - _t1218*_t603 + 12.2462410087*_t1221*_t28 + 3.1013068102319998*_t1221*_t30 - _t1221*_t70 - _t1221*_t71 - _t1221*_t72 - _t1221*_t73 - 0.64000000000000001*_t1221 - _t1222*_t182 - _t1222*_t183 - _t1222*_t184 + 73.477446052200008*_t148*_t158*_t26*_t69 + 62.026136204639997*_t148*_t158*_t28*_t69 + 36.738723026100004*_t148*_t27*_t474 + 15.506534051159999*_t148*_t29*_t474 + 36.738723026100004*_t158*_t27*_t406 + 15.506534051159999*_t158*_t29*_t406 - _t261*_t572 + 36.738723026100004*_t27*_t572*_t69 + 15.506534051159999*_t29*_t572*_t69 - _t474*_t566 - _t573*_t918, _hc6[1]*my_piecewise3(_t24, _t1220, 0) + _t1018*_t407 + _t1215*_t159 + _t277*_t574 + _t476*_t569)) + _t576;
  const double d3F_dna_dgbb_dta = _t1198;
  const double d3F_dna_dgbb_dtb = _t1207;
  const double d3F_dnb_dgaa_dta = _t1230;
  const double d3F_dnb_dgaa_dtb = _t1237;
  const double d3F_dnb_dgab_dta = _t1*(_t131*_t570 + _t147*_t485 + _t155*_t454 + _t48*my_piecewise3(_t25, -_t1151*_t567 + 73.477446052200008*_t123*_t148*_t153*_t26 + 62.026136204639997*_t123*_t148*_t153*_t28 + 36.738723026100004*_t123*_t27*_t565 + 15.506534051159999*_t123*_t29*_t565 - _t1238*_t182 - _t1238*_t183 - _t1238*_t184 - _t1239*_t182 - _t1239*_t183 - _t1239*_t184 - _t1240*_t602 - _t1240*_t603 + 12.2462410087*_t1242*_t28 + 3.1013068102319998*_t1242*_t30 - _t1242*_t70 - _t1242*_t71 - _t1242*_t72 - _t1242*_t73 - 0.64000000000000001*_t1242 - _t1243*_t182 - _t1243*_t183 - _t1243*_t184 + 36.738723026100004*_t148*_t27*_t482 + 15.506534051159999*_t148*_t29*_t482 + 36.738723026100004*_t153*_t27*_t448 + 15.506534051159999*_t153*_t29*_t448 - _t420*_t565 - _t448*_t587 - _t482*_t566, _hc6[1]*my_piecewise3(_t24, _t1241, 0) + _t1244*_t154 + _t426*_t568 + _t449*_t590 + _t484*_t569)) + _t571;
  const double d3F_dnb_dgab_dtb = _t1*(_t131*_t575 + _t147*_t496 + _t160*_t454 + _t48*my_piecewise3(_t25, -_t1003*_t448 - _t1151*_t573 + 73.477446052200008*_t123*_t148*_t158*_t26 + 62.026136204639997*_t123*_t148*_t158*_t28 + 36.738723026100004*_t123*_t27*_t572 + 15.506534051159999*_t123*_t29*_t572 - _t1245*_t182 - _t1245*_t183 - _t1245*_t184 - _t1246*_t182 - _t1246*_t183 - _t1246*_t184 - _t1247*_t602 - _t1247*_t603 - _t1248*_t182 - _t1248*_t183 - _t1248*_t184 + 12.2462410087*_t1250*_t28 + 3.1013068102319998*_t1250*_t30 - _t1250*_t70 - _t1250*_t71 - _t1250*_t72 - _t1250*_t73 - 0.64000000000000001*_t1250 + 36.738723026100004*_t148*_t27*_t493 + 15.506534051159999*_t148*_t29*_t493 + 36.738723026100004*_t158*_t27*_t448 + 15.506534051159999*_t158*_t29*_t448 - _t420*_t572 - _t493*_t566, _hc6[1]*my_piecewise3(_t24, _t1249, 0) + _t1018*_t449 + _t1244*_t159 + _t426*_t574 + _t495*_t569)) + _t576;
  const double d3F_dnb_dgbb_dta = _t1230;
  const double d3F_dnb_dgbb_dtb = _t1237;
  const double d3F_dna_dta2 = _t1*(_t114*_t583 + _t48*my_piecewise3(_t25, 12.2462410087*_t1253*_t28 + 3.1013068102319998*_t1253*_t30 - _t1253*_t70 - _t1253*_t71 - _t1253*_t72 - _t1253*_t73 - 0.64000000000000001*_t1253 - _t1254*_t182 - _t1254*_t183 - _t1254*_t184 - _t1255*_t602 - _t1255*_t603 - _t1256*_t463 - _t1257*_t725 - _t1257*_t726 - _t1257*_t727 + 73.477446052200008*_t153*_t27*_t463 + 31.013068102319998*_t153*_t29*_t463 + 73.477446052200008*_t26*_t580*_t69 - _t261*_t579 + 36.738723026100004*_t27*_t579*_t69 + 62.026136204639997*_t28*_t580*_t69 + 15.506534051159999*_t29*_t579*_t69 - _t580*_t918, _hc6[1]*my_piecewise3(_t24, _t1252, 0) + _t1258*_t465 + _t277*_t581 + _t582*_t931)) + _t584;
  const double d3F_dna_dta_dtb = _t1*(_t114*_t591 + _t48*my_piecewise3(_t25, -_t1003*_t463 - _t1259*_t182 - _t1259*_t183 - _t1259*_t184 + 12.2462410087*_t1262*_t28 + 3.1013068102319998*_t1262*_t30 - _t1262*_t70 - _t1262*_t71 - _t1262*_t72 - _t1262*_t73 - 0.64000000000000001*_t1262 - _t1263*_t182 - _t1263*_t183 - _t1263*_t184 - _t1264*_t182 - _t1264*_t183 - _t1264*_t184 - _t1265*_t602 - _t1265*_t603 + 73.477446052200008*_t153*_t158*_t26*_t69 + 62.026136204639997*_t153*_t158*_t28*_t69 + 36.738723026100004*_t153*_t27*_t474 + 15.506534051159999*_t153*_t29*_t474 + 36.738723026100004*_t158*_t27*_t463 + 15.506534051159999*_t158*_t29*_t463 - _t261*_t586 + 36.738723026100004*_t27*_t586*_t69 + 15.506534051159999*_t29*_t586*_t69 - _t474*_t587 - _t588*_t918, _hc6[1]*my_piecewise3(_t24, _t1261, 0) + _t1018*_t465 + _t1266*_t931 + _t277*_t589 + _t476*_t590)) + _t592;
  const double d3F_dna_dtb2 = _t1*(_t114*_t599 + _t48*my_piecewise3(_t25, 12.2462410087*_t1269*_t28 + 3.1013068102319998*_t1269*_t30 - _t1269*_t70 - _t1269*_t71 - _t1269*_t72 - _t1269*_t73 - 0.64000000000000001*_t1269 - _t1270*_t182 - _t1270*_t183 - _t1270*_t184 - _t1271*_t474 - _t1272*_t602 - _t1272*_t603 - _t1273*_t725 - _t1273*_t726 - _t1273*_t727 + 73.477446052200008*_t158*_t27*_t474 + 31.013068102319998*_t158*_t29*_t474 + 73.477446052200008*_t26*_t596*_t69 - _t261*_t595 + 36.738723026100004*_t27*_t595*_t69 + 62.026136204639997*_t28*_t596*_t69 + 15.506534051159999*_t29*_t595*_t69 - _t596*_t918, _hc6[1]*my_piecewise3(_t24, _t1268, 0) + _t1274*_t476 + _t277*_t597 + _t598*_t931)) + _t600;
  const double d3F_dnb_dta2 = _t1*(_t131*_t583 + _t48*my_piecewise3(_t25, -_t1151*_t580 + 73.477446052200008*_t123*_t26*_t580 + 36.738723026100004*_t123*_t27*_t579 + 62.026136204639997*_t123*_t28*_t580 + 15.506534051159999*_t123*_t29*_t579 - _t1256*_t482 + 12.2462410087*_t1276*_t28 + 3.1013068102319998*_t1276*_t30 - _t1276*_t70 - _t1276*_t71 - _t1276*_t72 - _t1276*_t73 - 0.64000000000000001*_t1276 - _t1277*_t182 - _t1277*_t183 - _t1277*_t184 - _t1278*_t602 - _t1278*_t603 - _t1279*_t725 - _t1279*_t726 - _t1279*_t727 + 73.477446052200008*_t153*_t27*_t482 + 31.013068102319998*_t153*_t29*_t482 - _t420*_t579, _hc6[1]*my_piecewise3(_t24, _t1275, 0) + _t1159*_t582 + _t1258*_t484 + _t426*_t581)) + _t584;
  const double d3F_dnb_dta_dtb = _t1*(_t131*_t591 + _t48*my_piecewise3(_t25, -_t1003*_t482 - _t1151*_t588 + 73.477446052200008*_t123*_t153*_t158*_t26 + 62.026136204639997*_t123*_t153*_t158*_t28 + 36.738723026100004*_t123*_t27*_t586 + 15.506534051159999*_t123*_t29*_t586 - _t1280*_t182 - _t1280*_t183 - _t1280*_t184 + 12.2462410087*_t1282*_t28 + 3.1013068102319998*_t1282*_t30 - _t1282*_t70 - _t1282*_t71 - _t1282*_t72 - _t1282*_t73 - 0.64000000000000001*_t1282 - _t1283*_t182 - _t1283*_t183 - _t1283*_t184 - _t1284*_t182 - _t1284*_t183 - _t1284*_t184 - _t1285*_t602 - _t1285*_t603 + 36.738723026100004*_t153*_t27*_t493 + 15.506534051159999*_t153*_t29*_t493 + 36.738723026100004*_t158*_t27*_t482 + 15.506534051159999*_t158*_t29*_t482 - _t420*_t586 - _t493*_t587, _hc6[1]*my_piecewise3(_t24, _t1281, 0) + _t1018*_t484 + _t1159*_t1266 + _t426*_t589 + _t495*_t590)) + _t592;
  const double d3F_dnb_dtb2 = _t1*(_t131*_t599 + _t48*my_piecewise3(_t25, -_t1151*_t596 + 73.477446052200008*_t123*_t26*_t596 + 36.738723026100004*_t123*_t27*_t595 + 62.026136204639997*_t123*_t28*_t596 + 15.506534051159999*_t123*_t29*_t595 - _t1271*_t493 + 12.2462410087*_t1287*_t28 + 3.1013068102319998*_t1287*_t30 - _t1287*_t70 - _t1287*_t71 - _t1287*_t72 - _t1287*_t73 - 0.64000000000000001*_t1287 - _t1288*_t182 - _t1288*_t183 - _t1288*_t184 - _t1289*_t602 - _t1289*_t603 - _t1290*_t725 - _t1290*_t726 - _t1290*_t727 + 73.477446052200008*_t158*_t27*_t493 + 31.013068102319998*_t158*_t29*_t493 - _t420*_t595, _hc6[1]*my_piecewise3(_t24, _t1286, 0) + _t1159*_t598 + _t1274*_t495 + _t426*_t597)) + _t600;
  const double d3F_dgaa3 = _t1307;
  const double d3F_dgaa2_dgab = _t1*(_t1312 + _t1321 + _t32*(-_t1312 - _t1313));
  const double d3F_dgaa2_dgbb = _t1307;
  const double d3F_dgaa_dgab2 = _t1332;
  const double d3F_dgaa_dgab_dgbb = _t1*(_t1321 + _t1333 + _t32*(-_t1313 - _t1333));
  const double d3F_dgaa_dgbb2 = _t1307;
  const double d3F_dgab3 = _t1*(_t1339 + 0.3e1*_t147*_t545 + 0.3e1*_t150*_t538 + _t32*(0.2e1*_hc2[1]*_t1292*_t138*_t15*_t16*_t37*_t47*na*nb + (0.1e1 / 0.6e1)*_hc2[3]*_t1082*_t37*_t41*_t47*_t499*na*nb - _t1303 - _t1339) + _t48*my_piecewise3(_t25, 73.477446052200008*_t1334*_t26 + 62.026136204639997*_t1334*_t28 - _t1334*_t602 - _t1334*_t603 - 9.2141136272939992*_t1334 + 12.2462410087*_t1337*_t28 + 3.1013068102319998*_t1337*_t30 - _t1337*_t70 - _t1337*_t71 - _t1337*_t72 - _t1337*_t73 - 0.64000000000000001*_t1337 - _t1338*_t605 - _t1338*_t606 - _t1338*_t607 - 2.6111999999999997*_t1338 + 110.21616907830001*_t148*_t27*_t542 + 46.519602153479994*_t148*_t29*_t542, _hc6[1]*my_piecewise3(_t24, _t1336, 0) + _hc6[3]*(_t149 * _t149 * _t149) + 0.3e1*_t544*_t569));
  const double d3F_dgab2_dgbb = _t1332;
  const double d3F_dgab_dgbb2 = _t1*(_t1321 + _t1340 + _t32*(-_t1313 - _t1340));
  const double d3F_dgbb3 = _t1307;
  const double d3F_dgaa2_dta = _t1346;
  const double d3F_dgaa2_dtb = _t1352;
  const double d3F_dgaa_dgab_dta = _t1362;
  const double d3F_dgaa_dgab_dtb = _t1369;
  const double d3F_dgaa_dgbb_dta = _t1346;
  const double d3F_dgaa_dgbb_dtb = _t1352;
  const double d3F_dgab2_dta = _t1*(_t155*_t538 + _t48*my_piecewise3(_t25, -_t1124*_t565 - _t1322*_t153 + 12.2462410087*_t1371*_t28 + 3.1013068102319998*_t1371*_t30 - _t1371*_t70 - _t1371*_t71 - _t1371*_t72 - _t1371*_t73 - 0.64000000000000001*_t1371 - _t1372*_t602 - _t1372*_t603 - _t1373*_t725 - _t1373*_t726 - _t1373*_t727 - _t1374*_t182 - _t1374*_t183 - _t1374*_t184 + 73.477446052200008*_t148*_t27*_t565 + 31.013068102319998*_t148*_t29*_t565 + 73.477446052200008*_t153*_t26*_t540 + 36.738723026100004*_t153*_t27*_t542 + 62.026136204639997*_t153*_t28*_t540 + 15.506534051159999*_t153*_t29*_t542 - _t542*_t587, _hc6[1]*my_piecewise3(_t24, _t1370, 0) + _t1129*_t568 + _t1329*_t154 + _t544*_t590) + _t539*_t570);
  const double d3F_dgab2_dtb = _t1*(_t160*_t538 + _t48*my_piecewise3(_t25, -_t1003*_t542 - _t1124*_t572 - _t1322*_t158 + 12.2462410087*_t1376*_t28 + 3.1013068102319998*_t1376*_t30 - _t1376*_t70 - _t1376*_t71 - _t1376*_t72 - _t1376*_t73 - 0.64000000000000001*_t1376 - _t1377*_t602 - _t1377*_t603 - _t1378*_t725 - _t1378*_t726 - _t1378*_t727 - _t1379*_t182 - _t1379*_t183 - _t1379*_t184 + 73.477446052200008*_t148*_t27*_t572 + 31.013068102319998*_t148*_t29*_t572 + 73.477446052200008*_t158*_t26*_t540 + 36.738723026100004*_t158*_t27*_t542 + 62.026136204639997*_t158*_t28*_t540 + 15.506534051159999*_t158*_t29*_t542, _hc6[1]*my_piecewise3(_t24, _t1375, 0) + _t1018*_t544 + _t1129*_t574 + _t1329*_t159) + _t539*_t575);
  const double d3F_dgab_dgbb_dta = _t1362;
  const double d3F_dgab_dgbb_dtb = _t1369;
  const double d3F_dgbb2_dta = _t1346;
  const double d3F_dgbb2_dtb = _t1352;
  const double d3F_dgaa_dta2 = _t1386;
  const double d3F_dgaa_dta_dtb = _t1394;
  const double d3F_dgaa_dtb2 = _t1401;
  const double d3F_dgab_dta2 = _t1*(_t147*_t583 + _t48*my_piecewise3(_t25, -_t1256*_t565 + 12.2462410087*_t1403*_t28 + 3.1013068102319998*_t1403*_t30 - _t1403*_t70 - _t1403*_t71 - _t1403*_t72 - _t1403*_t73 - 0.64000000000000001*_t1403 - _t1404*_t580 - _t1405*_t182 - _t1405*_t183 - _t1405*_t184 - _t1406*_t725 - _t1406*_t726 - _t1406*_t727 - _t1407*_t602 - _t1407*_t603 + 73.477446052200008*_t148*_t26*_t580 + 36.738723026100004*_t148*_t27*_t579 + 62.026136204639997*_t148*_t28*_t580 + 15.506534051159999*_t148*_t29*_t579 + 73.477446052200008*_t153*_t27*_t565 + 31.013068102319998*_t153*_t29*_t565 - _t566*_t579, _hc6[1]*my_piecewise3(_t24, _t1402, 0) + _t1258*_t568 + _t1408*_t582 + _t569*_t581));
  const double d3F_dgab_dta_dtb = _t1*(_t147*_t591 + _t48*my_piecewise3(_t25, -_t1003*_t565 - _t1404*_t588 + 12.2462410087*_t1410*_t28 + 3.1013068102319998*_t1410*_t30 - _t1410*_t70 - _t1410*_t71 - _t1410*_t72 - _t1410*_t73 - 0.64000000000000001*_t1410 - _t1411*_t182 - _t1411*_t183 - _t1411*_t184 - _t1412*_t182 - _t1412*_t183 - _t1412*_t184 - _t1413*_t182 - _t1413*_t183 - _t1413*_t184 - _t1414*_t602 - _t1414*_t603 + 73.477446052200008*_t148*_t153*_t158*_t26 + 62.026136204639997*_t148*_t153*_t158*_t28 + 36.738723026100004*_t148*_t27*_t586 + 15.506534051159999*_t148*_t29*_t586 + 36.738723026100004*_t153*_t27*_t572 + 15.506534051159999*_t153*_t29*_t572 + 36.738723026100004*_t158*_t27*_t565 + 15.506534051159999*_t158*_t29*_t565 - _t566*_t586 - _t572*_t587, _hc6[1]*my_piecewise3(_t24, _t1409, 0) + _t1018*_t568 + _t1266*_t1408 + _t569*_t589 + _t574*_t590));
  const double d3F_dgab_dtb2 = _t1*(_t147*_t599 + _t48*my_piecewise3(_t25, -_t1271*_t572 - _t1404*_t596 + 12.2462410087*_t1416*_t28 + 3.1013068102319998*_t1416*_t30 - _t1416*_t70 - _t1416*_t71 - _t1416*_t72 - _t1416*_t73 - 0.64000000000000001*_t1416 - _t1417*_t182 - _t1417*_t183 - _t1417*_t184 - _t1418*_t725 - _t1418*_t726 - _t1418*_t727 - _t1419*_t602 - _t1419*_t603 + 73.477446052200008*_t148*_t26*_t596 + 36.738723026100004*_t148*_t27*_t595 + 62.026136204639997*_t148*_t28*_t596 + 15.506534051159999*_t148*_t29*_t595 + 73.477446052200008*_t158*_t27*_t572 + 31.013068102319998*_t158*_t29*_t572 - _t566*_t595, _hc6[1]*my_piecewise3(_t24, _t1415, 0) + _t1274*_t574 + _t1408*_t598 + _t569*_t597));
  const double d3F_dgbb_dta2 = _t1386;
  const double d3F_dgbb_dta_dtb = _t1394;
  const double d3F_dgbb_dtb2 = _t1401;
  const double d3F_dta3 = _t1424*my_piecewise3(_t25, 12.2462410087*_t1421*_t28 + 3.1013068102319998*_t1421*_t30 - _t1421*_t70 - _t1421*_t71 - _t1421*_t72 - _t1421*_t73 - 0.64000000000000001*_t1421 + 73.477446052200008*_t1422*_t26 + 62.026136204639997*_t1422*_t28 - _t1422*_t602 - _t1422*_t603 - 9.2141136272939992*_t1422 - _t1423*_t605 - _t1423*_t606 - _t1423*_t607 - 2.6111999999999997*_t1423 + 110.21616907830001*_t153*_t27*_t579 + 46.519602153479994*_t153*_t29*_t579, _hc6[1]*my_piecewise3(_t24, _t1420, 0) + _hc6[3]*(_t154 * _t154 * _t154) + 0.3e1*_t581*_t590);
  const double d3F_dta2_dtb = _t1424*my_piecewise3(_t25, -_t1003*_t579 - _t1256*_t586 + 12.2462410087*_t1426*_t28 + 3.1013068102319998*_t1426*_t30 - _t1426*_t70 - _t1426*_t71 - _t1426*_t72 - _t1426*_t73 - 0.64000000000000001*_t1426 - _t1427*_t602 - _t1427*_t603 - 9.2141136272939992*_t1427 - _t1428*_t182 - _t1428*_t183 - _t1428*_t184 - _t1429*_t725 - _t1429*_t726 - _t1429*_t727 + 73.477446052200008*_t153*_t27*_t586 + 31.013068102319998*_t153*_t29*_t586 + 73.477446052200008*_t158*_t26*_t580 + 36.738723026100004*_t158*_t27*_t579 + 62.026136204639997*_t158*_t28*_t580 + 15.506534051159999*_t158*_t29*_t579, _hc6[1]*my_piecewise3(_t24, _t1425, 0) + _hc6[3]*_t159*_t582 + _t1018*_t581 + _t1258*_t589);
  const double d3F_dta_dtb2 = _t1424*my_piecewise3(_t25, -_t1271*_t586 + 12.2462410087*_t1431*_t28 + 3.1013068102319998*_t1431*_t30 - _t1431*_t70 - _t1431*_t71 - _t1431*_t72 - _t1431*_t73 - 0.64000000000000001*_t1431 - _t1432*_t602 - _t1432*_t603 - 9.2141136272939992*_t1432 - _t1433*_t182 - _t1433*_t183 - _t1433*_t184 - _t1434*_t725 - _t1434*_t726 - _t1434*_t727 + 73.477446052200008*_t153*_t26*_t596 + 36.738723026100004*_t153*_t27*_t595 + 62.026136204639997*_t153*_t28*_t596 + 15.506534051159999*_t153*_t29*_t595 + 73.477446052200008*_t158*_t27*_t586 + 31.013068102319998*_t158*_t29*_t586 - _t587*_t595, _hc6[1]*my_piecewise3(_t24, _t1430, 0) + _hc6[3]*_t154*_t598 + _t1274*_t589 + _t590*_t597);
  const double d3F_dtb3 = _t1424*my_piecewise3(_t25, 12.2462410087*_t1436*_t28 + 3.1013068102319998*_t1436*_t30 - _t1436*_t70 - _t1436*_t71 - _t1436*_t72 - _t1436*_t73 - 0.64000000000000001*_t1436 + 73.477446052200008*_t1437*_t26 + 62.026136204639997*_t1437*_t28 - _t1437*_t602 - _t1437*_t603 - 9.2141136272939992*_t1437 - _t1438*_t605 - _t1438*_t606 - _t1438*_t607 - 2.6111999999999997*_t1438 + 110.21616907830001*_t158*_t27*_t595 + 46.519602153479994*_t158*_t29*_t595, _hc6[1]*my_piecewise3(_t24, _t1435, 0) + _hc6[3]*(_t159 * _t159 * _t159) + 0.3e1*_t1018*_t597);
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
#endif
}
#endif