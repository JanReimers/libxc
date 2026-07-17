/*
  Generated from python/mgga_exc/mgga_c_tpssloc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_tpssloc
*/

#ifndef _MGGA_C_TPSSLOC_KERNEL_BODY
#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
}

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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.16*_t6*rs;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t8*t;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t8;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t1*_t2*_t7 + 0.16*_t1*_t5;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -0.64000000000000001*_t2*_t5*t + 0.32000000000000001*_t5*t;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0.64000000000000001*_t6*(rs * rs * rs) - 0.95999999999999996*_t6*rs;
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
  const double _t21 = _t11*_t6;
  const double _t22 = _hc3[1]*_t18;
  const double _t23 = _t18*_t21;
  const double _t24 = (_t18 * _t18);
  const double _t25 = _t11*_t19;
  const double _t26 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t27 = (_t10 * _t10);
  const double _t28 = _hc2[2]*_t7;
  const double _t29 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t30 = _t16*_t29;
  const double _t31 = _hc2[1]*_t15;
  const double _t32 = 0.2e1*_t13;
  const double _t33 = pow(_t1, -0.5e1);
  const double _t34 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t35 = _t13*_t33*_t34;
  const double _t36 = _hc2[0]*_t6;
  const double _t37 = -_t28 - _t30 - _t31*_t32 - _t35*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc3[1]*_t21;
  const double _t39 = (_t18 * _t18 * _t18);
  const double _t40 = 0.6e1*(_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t41 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t42 = 0.4e1*_t13;
  const double _t43 = _t33*_t36;
  const double _t44 = _t34*_t43;
  const double _t45 = -0.2e1*_t28 - 0.2e1*_t30 - _t31*_t42 - _t32*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _hc3[0]*_t11;
  const double _t48 = _hc2[4]*_t47;
  const double _t49 = (M_PI * M_PI * M_PI * M_PI);
  const double _t50 = (0.1e1 / (_t4 * _t4));
  const double _t51 = _t2*_t49*_t50;
  const double _t52 = _t48*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _hc3[1]*_t11;
  const double _t54 = _hc2[4]*_t51;
  const double _t55 = _t11*_t54;
  const double _t56 = _hc2[5]*_t51;
  const double _t57 = _t47*_t56;
  const double _t58 = _t14*_t49*_t50;
  const double _t59 = _t13*_t58;
  const double _t60 = _t26*_t27;
  const double _t61 = 0.2e1*_t60;
  const double _t62 = _t54*_t61;
  const double _t63 = _hc3[0]*_t18;
  const double _t64 = _t62*_t63;
  const double _t65 = _t47*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t48*_t58;
  const double _t67 = _t32*_t58;
  const double _t68 = _hc3[4]*_t21;
  const double _t69 = _t24*_t61;
  const double _t70 = 0.4e1*_t60;
  const double _t71 = _hc3[0]*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc2[7]*_t65;
  const double _t73 = 0.2e1*_t55;
  const double _t74 = _hc3[4]*_t73;
  const double _t75 = ((_hc2[4]) * (_hc2[4]));
  const double _t76 = pow(M_PI, 0.6e1);
  const double _t77 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t78 = _t46*_t76*_t77;
  const double _t79 = _t75*_t78;
  const double _t80 = _t47*_t79;
  const double _t81 = _t61*_t79;
  const double _t82 = _hc3[0]*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _hc2[7]*_t51;
  const double _t84 = _hc3[4]*_t11;
  const double _t85 = _hc2[5]*_t78;
  const double _t86 = _hc2[4]*_hc3[0];
  const double _t87 = _t75*_t76*_t77*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t88 = 0.3e1*_t84;
  const double _t89 = pow(M_PI, 0.8e1)*((_hc2[4]) * (_hc2[4]) * (_hc2[4]))/(pow(_t1, 0.9e1)*(_t4 * _t4 * _t4 * _t4));
  const double _t90 = _hc2[7]*_t78;
  const double _t91 = 0.6e1*_t60;
  const double _t92 = _hc3[0]*_t89;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t21*_t22;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc3[2]*_t23;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t24*_t26*_t27*_t3*_t5 - _t24*_t25 - _t25*_t37;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.2e1*_hc3[1]*_t24*_t26*_t27*_t3*_t5 - _t24*_t38 - _t37*_t38;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t26*_t27*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t18*_t26*_t27*_t3*_t45*_t5 + 0.2e1*_hc3[0]*_t24*_t26*_t27*_t3*_t41*_t5 + 0.2e1*_hc3[0]*_t26*_t27*_t3*_t39*_t5 - _t19*_t39*_t40 - _t20*_t37 - _t20*_t45 - _t25*_t39 - _t25*(-0.3e1*_hc2[1]*_t35*_t6 - 0.3e1*_hc2[2]*_t13*_t15 - _hc2[3]*_t7 - _t13*_t34*_t36*_t46*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t13*_t43*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t16*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t29*_t31 - 0.2e1*_t29*_t44);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[4]*_t9 + _t52;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc3[5]*_t9 + _t53*_t54;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc3[2]*_t55 + _hc3[6]*_t9;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc3[4]*_t23 + _t18*_t52 + _t48*_t59 + _t57 - _t64;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc2[4]*_t53*_t59 - _hc3[5]*_t23 + _t22*_t55 - _t22*_t62 + _t53*_t56;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc2[4]*_t42*_t58*_t60*_t63 + _hc2[5]*_t47*_t67 + _hc2[6]*_t65 - _hc3[0]*_t37*_t62 + _hc3[4]*_t6*_t69 + _t18*_t32*_t66 + 0.2e1*_t18*_t57 + _t24*_t40*_t71 + _t24*_t52 - _t24*_t68 + _t29*_t66 + _t35*_t48*_t49*_t50 + _t37*_t52 - _t37*_t68 - _t41*_t64 - _t56*_t63*_t70 - _t69*_t71;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[7]*_t9 + _t72 + _t74 - _t80 + _t82;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc3[1]*_t81 + _hc3[5]*_t73 + _hc3[8]*_t9 - _t53*_t79 + _t53*_t83;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc2[4]*_t67*_t84 + _hc2[7]*_t47*_t59 + _hc2[8]*_t65 + _hc3[0]*_t61*_t87 - _hc3[4]*_t18*_t54*_t70 - _hc3[7]*_t23 + _t18*_t72 + _t18*_t74 - _t18*_t80 + _t18*_t82 - _t40*_t63*_t79 + _t41*_t82 - _t47*_t87 - 0.2e1*_t48*_t85 + 0.2e1*_t56*_t84 - _t61*_t63*_t83 + _t70*_t85*_t86;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[9]*_t65 + _hc3[4]*_t79*_t91 + 0.3e1*_hc3[7]*_t55 + _hc3[9]*_t9 + _t40*_t92 + _t47*_t89 - 0.3e1*_t48*_t90 - _t79*_t88 + _t83*_t88 + _t86*_t90*_t91 - _t91*_t92;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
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
  const double d3f_dt3 = 0.24e2*_hc0[0]*t + 0.36e2*_hc0[1]*_t1 + 0.12e2*_hc0[2]*_t3 + _hc0[3]*_t2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t2;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[4]*_t4 + _hc0[5]*_t2;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t5 + _hc0[5]*_t6 + _hc0[6]*_t2;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t2;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[7]*_t4 + _hc0[8]*_t2;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _hc0[9]*_t2;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t2;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t4 + _hc0[11]*_t2;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t5 + _hc0[11]*_t6 + _hc0[12]*_t2;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t2;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[13]*_t4 + _hc0[14]*_t2;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[15]*_t2;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t2;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[16]*_t4 + _hc0[17]*_t2;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc0[18]*_t2;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[19]*_t2;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  double _hc1[20];
  f1(p, rs, z, t, _hc1);
  double _hc2[10];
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
  const double _t12 = _hc2[1]*_t3;
  const double _t13 = 0.2e1*_hc1[1];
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
  const double _t22 = -0.2e1*_t8 - 0.2e1*_t9;
  const double _t23 = _t2/(_t1 * _t1 * _t1);
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.3e1*_hc1[1];
  const double _t27 = _hc2[2]*_t3;
  const double _t28 = 0.3e1*_hc1[2];
  const double _t29 = _hc2[2]*_t7;
  const double _t30 = 0.3e1*_t10;
  const double _t31 = _t10*_t6;
  const double _t32 = _hc2[1]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t20*_t33;
  const double _t35 = _hc2[1]*_t24;
  const double _t36 = _t22*_t23;
  const double _t37 = _t11*_t36;
  const double _t38 = -0.2e1*_t17 - 0.2e1*_t18 - 0.4e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc2[0]*_t24;
  const double _t40 = _t22*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_t40;
  const double _t42 = _hc1[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t43 = _t42*(-0.3e1*_t8 - 0.3e1*_t9);
  const double _t44 = _t22*_t43;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = _hc0[0]*_hc1[4];
  const double _t46 = _hc0[4]*_hc1[0];
  const double _t47 = -_t45 - _t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _hc1[4]*_t3;
  const double _t49 = _t47*_t7;
  const double _t50 = _t33*_t47;
  const double _t51 = _hc0[0]*_hc1[5];
  const double _t52 = _hc0[1]*_hc1[4];
  const double _t53 = _hc0[4]*_hc1[1];
  const double _t54 = _hc0[5]*_hc1[0];
  const double _t55 = -_t51 - _t52 - _t53 - _t54;
  const double _t56 = _t39*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = 0.2e1*_hc1[5];
  const double _t58 = _t47*_t6;
  const double _t59 = _hc2[1]*_t58;
  const double _t60 = _hc1[4]*_t6;
  const double _t61 = _t10*_t60;
  const double _t62 = 0.2e1*_hc2[1];
  const double _t63 = _t13*_t33;
  const double _t64 = _hc2[0]*_t36;
  const double _t65 = _t47*_t64;
  const double _t66 = 0.2e1*_hc0[5];
  const double _t67 = _hc2[0]*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = 0.2e1*_hc1[4];
  const double _t69 = _hc0[0]*_hc1[7];
  const double _t70 = _hc0[7]*_hc1[0];
  const double _t71 = _hc0[4]*_hc1[4];
  const double _t72 = -_t69 - _t70 - 0.2e1*_t71;
  const double _t73 = -0.2e1*_t45 - 0.2e1*_t46;
  const double _t74 = _hc1[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc1[4]*_t33;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _t47*_t73;
  const double _t78 = _hc2[0]*_t23;
  const double _t79 = _hc1[1]*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _t39*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = -0.2e1*_t51 - 0.2e1*_t52 - 0.2e1*_t53 - 0.2e1*_t54;
  const double _t82 = _hc2[0]*_t77;
  const double _t83 = 0.3e1*_hc1[7];
  const double _t84 = 0.3e1*_hc1[4];
  const double _t85 = _t77*_t78;
  const double _t86 = -0.2e1*_t69 - 0.2e1*_t70 - 0.4e1*_t71;
  const double _t87 = 0.2e1*_t80;
  const double _t88 = _t42*(-0.3e1*_t45 - 0.3e1*_t46);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = _hc0[0]*_hc1[10];
  const double _t90 = _hc0[10]*_hc1[0];
  const double _t91 = -_t89 - _t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = _hc2[4]*_t3;
  const double _t93 = _hc2[4]*_t7;
  const double _t94 = _hc0[0]*_hc1[11];
  const double _t95 = _hc0[1]*_hc1[10];
  const double _t96 = _hc0[10]*_hc1[1];
  const double _t97 = _hc0[11]*_hc1[0];
  const double _t98 = -_t94 - _t95 - _t96 - _t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc1[1]*_t3;
  const double _t100 = 0.2e1*_hc2[5];
  const double _t101 = 0.2e1*_hc1[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = _t33*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _t10*_t7;
  const double _t104 = _hc2[1]*_t91;
  const double _t105 = _t13*_t6;
  const double _t106 = _hc2[4]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = 0.2e1*_hc1[10];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc2[4]*_t24;
  const double _t109 = _t108*_t22;
  const double _t110 = _t104*_t24;
  const double _t111 = _t64*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = _t39*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.2e1*_hc0[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _hc0[0]*_hc1[13];
  const double _t115 = _hc0[10]*_hc1[4];
  const double _t116 = _hc0[13]*_hc1[0];
  const double _t117 = _hc0[4]*_hc1[10];
  const double _t118 = -_t114 - _t115 - _t116 - _t117;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _hc2[4]*_t58;
  const double _t120 = _hc1[10]*_t33;
  const double _t121 = _t79*_t91;
  const double _t122 = _hc1[4]*_t91;
  const double _t123 = _t73*_t91;
  const double _t124 = _hc2[0]*_t123;
  const double _t125 = 0.2e1*_hc1[13];
  const double _t126 = _t123*_t78;
  const double _t127 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t128 = 0.2e1*_t93;
  const double _t129 = _hc0[0]*_hc1[16];
  const double _t130 = _hc0[16]*_hc1[0];
  const double _t131 = _hc0[10]*_hc1[10];
  const double _t132 = -_t129 - _t130 - 0.2e1*_t131;
  const double _t133 = -0.2e1*_t89 - 0.2e1*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t7*_t91;
  const double _t135 = _hc2[4]*_t91;
  const double _t136 = 0.2e1*_t120;
  const double _t137 = _t133*_t39;
  const double _t138 = _t133*_t91;
  const double _t139 = _hc2[0]*_t138;
  const double _t140 = _t133*_t78;
  const double _t141 = 0.3e1*_hc1[10];
  const double _t142 = 0.3e1*_hc1[16];
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _hc2[2]*_t4 + _t10*_t15 + _t12*_t13 + _t13*_t16 + _t20*_t21 + _t22*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc1[1]*_t32 + _hc1[3]*_t5 + _t11*_t44 + _t12*_t28 + 0.3e1*_t14*_t20 + _t16*_t28 + _t20*_t41 + _t21*(-_hc0[0]*_hc1[3] - _hc0[1]*_t28 - _hc0[2]*_t26 - _hc0[3]*_hc1[0]) + _t22*_t30*_t35 + _t25*_t38 + _t26*_t27 + _t26*_t34 + _t26*_t37 + _t29*_t30;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[4]*_t5 + _t21*_t47;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t50 + _hc1[4]*_t16 + _hc1[5]*_t5 + _hc2[1]*_t48 + _hc2[1]*_t49 + _t21*_t55 + _t22*_t56;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t50 + _hc1[4]*_t34 + _hc1[4]*_t37 + _hc1[6]*_t5 + _hc2[2]*_t48 + _hc2[2]*_t49 + _t12*_t57 + _t13*_t59 + _t13*_t65 + _t15*_t55 + _t16*_t57 + _t21*(-_hc0[0]*_hc1[6] - _hc0[1]*_t57 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t66) + _t22*_t24*_t47*_t62 + _t38*_t56 + _t41*_t55 + _t47*_t67 + _t55*_t63 + _t61*_t62;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[7]*_t5 + _t21*_t72 + _t50*_t68 + _t56*_t73;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[7]*_t12 + _hc1[7]*_t16 + _hc1[8]*_t5 + _t14*_t72 + _t21*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t57 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t66) + _t35*_t77 + _t40*_t72 + _t43*_t82 + _t50*_t57 + _t55*_t76 + _t55*_t80 + _t56*_t81 + _t59*_t68 + _t65*_t68 + _t72*_t74 + _t77*_t79;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _hc1[9]*_t5 + _t21*(-_hc0[0]*_hc1[9] - _hc0[4]*_t83 - _hc0[7]*_t84 - _hc0[9]*_hc1[0]) + _t33*_t72*_t84 + _t50*_t83 + _t56*_t86 + _t72*_t87 + _t82*_t88 + _t84*_t85;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[10]*_t5 + _hc2[4]*_t4 + _t21*_t91;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t92 + _hc1[10]*_t12 + _hc1[10]*_t16 + _hc1[11]*_t5 + _hc2[5]*_t4 + _t10*_t93 + _t14*_t91 + _t21*_t98 + _t40*_t91 + _t74*_t91;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[10]*_t27 + _hc1[10]*_t34 + _hc1[10]*_t37 + _hc1[12]*_t5 + _hc1[2]*_t102 + _hc1[2]*_t92 + _hc2[6]*_t4 + _t10*_t109 + _t100*_t103 + _t100*_t99 + _t101*_t12 + _t101*_t16 + _t104*_t105 + _t106*_t13 + _t107*_t32 + 0.2e1*_t110*_t22 + _t111*_t13 + _t112*_t38 + _t15*_t98 + _t20*_t93 + _t21*(-_hc0[0]*_hc1[12] - _hc0[1]*_t101 - _hc0[10]*_hc1[2] - _hc0[12]*_hc1[0] - _hc0[2]*_hc1[10] - _hc1[1]*_t113) + _t29*_t91 + _t41*_t98 + _t63*_t98 + _t67*_t91;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[10]*_t50 + _hc1[13]*_t5 + _hc1[4]*_t102 + _hc2[4]*_t48 + _hc2[4]*_t49 + _t118*_t21 + _t80*_t91;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[1]*_t119 + _hc1[10]*_t59 + _hc1[10]*_t65 + _hc1[11]*_t50 + _hc1[13]*_t12 + _hc1[13]*_t16 + _hc1[14]*_t5 + _hc1[5]*_t102 + _hc1[5]*_t92 + _hc2[4]*_t61 + _hc2[5]*_t48 + _hc2[5]*_t49 + _t104*_t60 + _t109*_t47 + _t110*_t73 + _t112*_t81 + _t118*_t14 + _t118*_t40 + _t118*_t74 + _t120*_t55 + _t121*_t73 + _t122*_t64 + _t124*_t43 + _t21*(-_hc0[0]*_hc1[14] - _hc0[1]*_hc1[13] - _hc0[10]*_hc1[5] - _hc0[11]*_hc1[4] - _hc0[13]*_hc1[1] - _hc0[14]*_hc1[0] - _hc0[4]*_hc1[11] - _hc0[5]*_hc1[10]) + _t55*_t93 + _t75*_t98 + _t80*_t98;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc1[10]*_t85 + _hc1[15]*_t5 + _hc1[7]*_t102 + _hc1[7]*_t92 + _t108*_t77 + _t112*_t86 + _t118*_t76 + _t118*_t87 + _t119*_t68 + _t120*_t72 + _t124*_t88 + _t125*_t50 + _t126*_t68 + _t21*(-_hc0[0]*_hc1[15] - _hc0[10]*_hc1[7] - _hc0[15]*_hc1[0] - _hc0[4]*_t125 - _hc0[7]*_hc1[10] - _hc1[4]*_t127) + _t72*_t93;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[16]*_t5 + _hc2[7]*_t4 + _t102*_t107 + _t107*_t92 + _t112*_t133 + _t128*_t91 + _t132*_t21;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[10]*_t100*_t3 + _hc1[16]*_t12 + _hc1[16]*_t16 + _hc1[17]*_t5 + _hc2[7]*_t103 + _hc2[7]*_t99 + _hc2[8]*_t4 + _t100*_t134 + _t101*_t102 + _t101*_t92 + _t104*_t107*_t6 + _t105*_t135 + _t106*_t107 + _t107*_t111 + 0.2e1*_t109*_t91 + _t110*_t133 + _t112*(-0.2e1*_t94 - 0.2e1*_t95 - 0.2e1*_t96 - 0.2e1*_t97) + _t121*_t133 + _t128*_t98 + _t132*_t14 + _t132*_t40 + _t132*_t74 + _t136*_t98 + _t137*_t98 + _t139*_t43 + _t21*(-_hc0[0]*_hc1[17] - _hc0[1]*_hc1[16] - _hc0[10]*_t101 - _hc0[16]*_hc1[1] - _hc0[17]*_hc1[0] - _hc1[10]*_t113);
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc1[16]*_t50 + _hc1[18]*_t5 + _hc2[7]*_t48 + _hc2[7]*_t49 + _t102*_t125 + _t107*_t119 + _t107*_t126 + 0.2e1*_t108*_t123 + _t112*(-0.2e1*_t114 - 0.2e1*_t115 - 0.2e1*_t116 - 0.2e1*_t117) + _t118*_t128 + _t118*_t136 + _t118*_t137 + _t122*_t140 + _t125*_t92 + _t132*_t75 + _t132*_t80 + 0.2e1*_t135*_t60 + _t139*_t88 + _t21*(-_hc0[0]*_hc1[18] - _hc0[10]*_t125 - _hc0[16]*_hc1[4] - _hc0[18]*_hc1[0] - _hc0[4]*_hc1[16] - _hc1[10]*_t127);
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = 0.6e1*_hc1[10]*_t135*_t6 + _hc1[19]*_t5 + 0.3e1*_hc2[7]*_t134 + _hc2[7]*_t141*_t3 + _hc2[9]*_t4 + _t102*_t142 + 0.3e1*_t108*_t138 + _t112*(-0.2e1*_t129 - 0.2e1*_t130 - 0.4e1*_t131) + 0.2e1*_t132*_t137 + _t132*_t141*_t33 + 0.3e1*_t132*_t93 + _t139*_t42*(-0.3e1*_t89 - 0.3e1*_t90) + _t140*_t141*_t91 + _t142*_t92 + _t21*(-_hc0[0]*_hc1[19] - _hc0[10]*_t142 - _hc0[16]*_t141 - _hc0[19]*_hc1[0]);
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

GPU_DEVICE_FUNCTION static inline void tpss_xi2(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / 0.12e2)*_t2;
  const double _t4 = (xs0 * xs0);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = (xs1 * xs1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = -(xt * xt) + (0.1e1 / 0.4e1)*M_CBRT2*(_t4*_t5 + _t6*_t7);
  const double _t9 = M_CBRT3;
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = _t12*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = POW_1_3(0.6e1);
  const double _t15 = _t10*_t14;
  const double _t16 = (0.1e1 / 0.24e2)*_t15;
  const double _t17 = _t16*_t2*_t7;
  const double _t18 = _t1*_t17;
  const double _t19 = _t16*_t5;
  const double _t20 = _t19*_t2;
  const double _t21 = _t1*_t20;
  const double _t22 = (0.1e1 / 0.6e1)*_t11;
  const double _t23 = _t1*_t22;
  const double _t24 = _t2*_t23;
  const double _t25 = _t15*(_hc0[4]*_t4 - _hc1[4]*_t6);
  const double _t26 = _t1*_t2;
  const double _t27 = (0.1e1 / 0.12e2)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _t16*_t26;
  const double _t29 = _hc1[4]*_t28;
  const double _t30 = _t1*_t19;
  const double _t31 = _hc0[4]*_t28;
  const double _t32 = (0.1e1 / 0.24e2)*_t25;
  const double _t33 = _hc0[7]*_t4 + _hc1[7]*_t6;
  const double _t34 = _t15*_t2;
  const double _t35 = (0.1e1 / 0.48e2)*_t1*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = (0.1e1 / 0.12e2)*_t15;
  const double _t37 = _t15*_t27;
  const double _t38 = _hc0[4]*xs0;
  const double _t39 = (0.1e1 / 0.16e2)*_t33;
#endif

  const double f = _t1*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t18*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t18;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t21*xs0;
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
  const double d2f_dxs02 = _t21;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t24*xt;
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
  const double d2f_dxt2 = -_t24;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t12*_t27 - _t13 + (0.1e1 / 0.48e2)*_t25*_t26;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = (0.1e1 / 0.24e2)*_t1*_t10*_t14*_t7*xs1 - _t17*xs1 - _t29*xs1;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = (0.1e1 / 0.24e2)*_t1*_t10*_t14*_t7 - _t17 - _t29;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t20*xs0 + _t30*xs0 + _t31*xs0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_t20 + _t30 + _t31;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = (0.1e1 / 0.6e1)*_t10*_t2*_t9*xt - _t23*xt;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = (0.1e1 / 0.6e1)*_t10*_t2*_t9 - _t23;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*_t32 - _t2*_t32 - _t22*_t8 + _t33*_t35;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = (0.1e1 / 0.12e2)*_hc1[4]*_t10*_t14*_t2*xs1 - _hc1[4]*_t37*xs1 + (0.1e1 / 0.24e2)*_hc1[7]*_t1*_t10*_t14*_t2*xs1 - _t36*_t7*xs1;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc0[7]*_t28*xs0 - _t15*_t3*_t38 - _t36*_t5*xs0 + _t37*_t38;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = (0.1e1 / 0.3e1)*_t11*xt;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _t1*_t15*_t39 - 0.1e1 / 0.8e1*_t25 - _t34*_t39 + _t35*(_hc0[9]*_t4 - _hc1[9]*_t6);
  out[34] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_C0_den(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, -0.4e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, -0.4e1 / 0.3e1, _hc1);
  double _hc2[35];
  tpss_xi2(p, z, xt, xs0, xs1, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[4] - _hc1[4];
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[7] + _hc1[7];
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
#endif

  const double f = _hc2[0]*_t1 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc2[1]*_t1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc2[2]*_t1;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc2[4]*_t1;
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
  const double d2f_dxs02 = _hc2[7]*_t1;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[10]*_t1;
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
  const double d2f_dxt2 = _hc2[16]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[0]*_t3 + _hc2[20]*_t1;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc2[1]*_t3 + _hc2[21]*_t1;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc2[2]*_t3 + _hc2[22]*_t1;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc2[23]*_t1 + _hc2[4]*_t3;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc2[25]*_t1 + _hc2[7]*_t3;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[10]*_t3 + _hc2[26]*_t1;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc2[16]*_t3 + _hc2[29]*_t1;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[0]*_t5 + _hc2[20]*_t2 + _hc2[30]*_t1;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc2[1]*_t5 + _hc2[21]*_t2 + _hc2[31]*_t1;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc2[23]*_t2 + _hc2[32]*_t1 + _hc2[4]*_t5;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc2[10]*_t5 + _hc2[26]*_t2 + _hc2[33]*_t1;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc2[0]*(_hc0[9] - _hc1[9]) + (0.3e1 / 0.2e1)*_hc2[20]*_t4 + (0.3e1 / 0.2e1)*_hc2[30]*_t2 + _hc2[34]*_t1;
  out[34] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_aux(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = _hc1[0] + 0.1e1;
  const double _t4 = _t2*ts0 + _t3*ts1;
  const double _t5 = _t1/_t4;
  const double _t6 = (xt * xt);
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = _t8 > 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = -_t3;
  const double _t11 = _t1/(_t4 * _t4);
  const double _t12 = _t11*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = -0.2e1*_hc1[0] - 0.2e1;
  const double _t14 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t15 = _t1*_t14;
  const double _t16 = _t15*_t7;
  const double _t17 = _t13*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t10*_t13;
  const double _t19 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t20 = _t1*_t19*_t7;
  const double _t21 = _t20*(-0.3e1*_hc1[0] - 0.3e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = -_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _t13*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = -0.2e1*_hc0[0] - 0.2e1;
  const double _t25 = _t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = -0.3e1*_hc0[0] - 0.3e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / 0.2e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.2e1)*_t11;
  const double _t29 = _t10*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = (0.1e1 / 0.2e1)*_t15;
  const double _t31 = _t30*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t22*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t13*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc0[4]*ts0;
  const double _t35 = _hc1[4]*ts1 - _t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t30*_t6;
  const double _t37 = _hc1[4]*_t36;
  const double _t38 = _hc0[4]*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t28*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t28*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc0[7]*ts0;
  const double _t42 = _hc1[7]*ts1;
  const double _t43 = -_t41 - _t42;
  const double _t44 = 0.2e1*_hc1[4]*ts1 - 0.2e1*_t34;
  const double _t45 = _t16*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t35*_t44;
#endif

  const double f = my_piecewise3(_t9, 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = my_piecewise3(_t9, 0, _t10*_t12);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = my_piecewise3(_t9, 0, _t10*_t17);
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = my_piecewise3(_t9, 0, _t18*_t21);
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = my_piecewise3(_t9, 0, _t12*_t22);
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = my_piecewise3(_t9, 0, _t17*_t22);
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = my_piecewise3(_t9, 0, _t22*_t23);
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = my_piecewise3(_t9, 0, _t16*_t25);
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = my_piecewise3(_t9, 0, _t21*_t25);
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = my_piecewise3(_t9, 0, _t20*_t25*_t26);
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = my_piecewise3(_t9, 0, _t27*xt);
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = my_piecewise3(_t9, 0, _t29*xt);
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = my_piecewise3(_t9, 0, _t18*_t31);
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = my_piecewise3(_t9, 0, _t32*xt);
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = my_piecewise3(_t9, 0, _t22*_t33);
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = my_piecewise3(_t9, 0, _t25*_t31);
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = my_piecewise3(_t9, 0, _t27);
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = my_piecewise3(_t9, 0, _t29);
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = my_piecewise3(_t9, 0, _t32);
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t9, 0, _t12*_t35);
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = my_piecewise3(_t9, 0, _hc1[4]*_t12 + _t17*_t35);
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = my_piecewise3(_t9, 0, _t13*_t37 + _t23*_t35);
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = my_piecewise3(_t9, 0, -_hc0[4]*_t12 + (0.1e1 / 0.4e1)*_t1*_t14*_t24*_t35*_t6);
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = my_piecewise3(_t9, 0, -_hc0[4]*_t17 + _hc1[4]*_t16*_t24 + _t21*_t24*_t35);
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = my_piecewise3(_t9, 0, (0.1e1 / 0.4e1)*_t1*_t19*_t24*_t26*_t35*_t6 - _t24*_t38);
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = my_piecewise3(_t9, 0, _t39*xt);
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = my_piecewise3(_t9, 0, _hc1[4]*_t40 + _t33*_t35);
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = my_piecewise3(_t9, 0, -_hc0[4]*_t40 + (0.1e1 / 0.2e1)*_t1*_t14*_t24*_t35*xt);
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = my_piecewise3(_t9, 0, _t39);
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t9, 0, _t12*_t43 + _t35*_t45);
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = my_piecewise3(_t9, 0, _hc1[4]*_t45 - _hc1[7]*_t12 + _t17*_t43 + _t21*_t46 + _t35*_t37);
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = my_piecewise3(_t9, 0, -_hc0[4]*_t45 - _hc0[7]*_t12 + (0.1e1 / 0.4e1)*_t1*_t14*_t24*_t43*_t6 + (0.1e1 / 0.4e1)*_t1*_t19*_t26*_t35*_t44*_t6 - _t35*_t38);
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = my_piecewise3(_t9, 0, _t31*_t35*_t44 + _t40*_t43);
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = my_piecewise3(_t9, 0, _t12*(-_hc0[9]*ts0 + _hc1[9]*ts1) + _t16*_t35*(-0.2e1*_t41 - 0.2e1*_t42) + _t20*_t46*(0.3e1*_hc1[4]*ts1 - 0.3e1*_t34) + _t36*_t43*_t44);
  out[34] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fmax(const xc_func_type *p, double va, double vb, double *out) {

  const double _t1 = va > vb;

  const double f = my_piecewise3(_t1, va, vb);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dvb = my_piecewise3(_t1, 0, 0.1e1);
  out[1] = df_dvb;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dvb2 = 0;
  out[2] = d2f_dvb2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dvb3 = 0;
  out[3] = d3f_dvb3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dva = my_piecewise3(_t1, 0.1e1, 0);
  out[4] = df_dva;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dva_dvb = 0;
  out[5] = d2f_dva_dvb;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dva_dvb2 = 0;
  out[6] = d3f_dva_dvb2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dva2 = 0;
  out[7] = d2f_dva2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dva2_dvb = 0;
  out[8] = d3f_dva2_dvb;
  const double d3f_dva3 = 0;
  out[9] = d3f_dva3;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_aux_z0(const xc_func_type *p, double xt, double ts0, double ts1, double *out) {

  const double _t1 = 0.4e1*ts0 + 0.4e1*ts1;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (xt * xt);
  const double _t4 = (-_t1 + _t2*_t3)/_t1 > 0;
  const double _t5 = ts0 + ts1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*_t3;
  const double _t8 = (0.1e1 / 0.4e1)*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = my_piecewise3(_t4, 0, -_t8*_t9);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t12 = my_piecewise3(_t4, 0, (0.1e1 / 0.2e1)*_t11*_t7);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = my_piecewise3(_t4, 0, -0.3e1 / 0.2e1*_t7/(_t5 * _t5 * _t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t2*xt;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = my_piecewise3(_t4, 0, -_t15*_t9);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = my_piecewise3(_t4, 0, _t11*_t14);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (0.1e1 / 0.2e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = my_piecewise3(_t4, 0, -_t18*_t9);
#endif

  const double f = my_piecewise3(_t4, 0.1e1, _t6*_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t10;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t12;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t13;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t10;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t12;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t13;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t12;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t13;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = _t13;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = my_piecewise3(_t4, 0, _t15*_t6);
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t16;
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t17;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t16;
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t17;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _t17;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = my_piecewise3(_t4, 0, _t18*_t6);
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t19;
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t19;
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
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
  const double _t13 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t14 = ((_hc0[1]) * (_hc0[1]))*_t13;
  const double _t15 = (_t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t16 = 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc1[1]*_t14;
  const double _t18 = 0.3e1*_hc1[4];
  const double _t19 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(_t1 * _t1 * _t1 * _t1);
  const double _t20 = _hc0[2]*_t13*_t5;
  const double _t21 = 0.6e1*_t15;
  const double _t22 = _hc1[0]*_t19;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t4 + _t5*_t8;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t9 + _hc1[5]*_t4;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t9 + _hc1[6]*_t4;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t10 + _hc1[0]*_t14*_t16 + _hc1[4]*_t11 + _hc1[7]*_t4 - _t12*_t14;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t10 + _hc1[5]*_t11 + _hc1[8]*_t4 + _t16*_t17 - _t17*_t7;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[3]*_hc1[0]*_t8 + _hc1[4]*_t14*_t21 + 0.3e1*_hc1[7]*_t9 + _hc1[9]*_t4 + _t10*_t18 + _t12*_t19 - _t14*_t18*_t7 + _t20*_t21 - 0.3e1*_t20*_t7 - _t21*_t22 + 0.6e1*_t22*(_t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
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
  const double d3f_dt3 = 0.24e2*_hc0[0]*t + 0.36e2*_hc0[1]*_t1 + 0.12e2*_hc0[2]*_t3 + _hc0[3]*_t2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t2;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[4]*_t4 + _hc0[5]*_t2;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[4]*_t5 + _hc0[5]*_t6 + _hc0[6]*_t2;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t2;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[7]*_t4 + _hc0[8]*_t2;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[9]*_t2;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
  A_z0(p, rs, t, _hc0);
  double _hc1[10];
  f1_z0(p, rs, t, _hc1);
  double _hc2[10];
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
  const double _t12 = _hc1[1]*_t3;
  const double _t13 = 0.2e1*_t12;
  const double _t14 = _hc2[1]*_t7;
  const double _t15 = 0.2e1*_t14;
  const double _t16 = _t11*_t6;
  const double _t17 = 0.2e1*_hc1[1];
  const double _t18 = _hc0[0]*_hc1[2];
  const double _t19 = _hc0[2]*_hc1[0];
  const double _t20 = _hc0[1]*_hc1[1];
  const double _t21 = -_t18 - _t19 - 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _hc2[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = -0.2e1*_t8 - 0.2e1*_t9;
  const double _t24 = _t2/(_t1 * _t1 * _t1);
  const double _t25 = _hc1[0]*_t24;
  const double _t26 = _t11*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = 0.3e1*_hc1[1];
  const double _t28 = 0.3e1*_hc1[2];
  const double _t29 = _hc2[1]*_t3;
  const double _t30 = _t10*_t7;
  const double _t31 = _hc2[1]*_t6;
  const double _t32 = _t10*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t21*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t23*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t11*_t23;
  const double _t37 = _t24*_t36;
  const double _t38 = -0.2e1*_t18 - 0.2e1*_t19 - 0.4e1*_t20;
  const double _t39 = _hc2[0]*_t35;
  const double _t40 = _hc1[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t41 = _t40*(-0.3e1*_t8 - 0.3e1*_t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _hc0[0]*_hc1[4];
  const double _t43 = _hc0[4]*_hc1[0];
  const double _t44 = -_t42 - _t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc2[4]*_t3;
  const double _t46 = _hc1[4]*_t3;
  const double _t47 = _t44*_t7;
  const double _t48 = _hc2[4]*_t7;
  const double _t49 = _t33*_t44;
  const double _t50 = _hc0[0]*_hc1[5];
  const double _t51 = _hc0[1]*_hc1[4];
  const double _t52 = _hc0[4]*_hc1[1];
  const double _t53 = _hc0[5]*_hc1[0];
  const double _t54 = -_t50 - _t51 - _t52 - _t53;
  const double _t55 = _hc2[0]*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = 0.2e1*_hc1[5];
  const double _t57 = 0.2e1*_hc2[5];
  const double _t58 = _t17*_t44;
  const double _t59 = _hc2[4]*_t10;
  const double _t60 = _t59*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = 0.2e1*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc1[1]*_t33;
  const double _t63 = 0.2e1*_t54;
  const double _t64 = _hc2[1]*_t44;
  const double _t65 = _t24*_t55;
  const double _t66 = _t23*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t25*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.2e1*_hc0[5];
  const double _t69 = _t41*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = 0.2e1*_hc2[4];
  const double _t71 = _hc0[0]*_hc1[7];
  const double _t72 = _hc0[7]*_hc1[0];
  const double _t73 = _hc0[4]*_hc1[4];
  const double _t74 = -_t71 - _t72 - 0.2e1*_t73;
  const double _t75 = -0.2e1*_t42 - 0.2e1*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc2[4]*_t6;
  const double _t77 = _t25*_t75;
  const double _t78 = _t65*_t75;
  const double _t79 = _hc2[0]*_t77;
  const double _t80 = 0.3e1*_hc1[4];
  const double _t81 = 0.3e1*_hc1[7];
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _hc2[1]*_t13 + _hc2[2]*_t4 + _t10*_t15 + _t16*_t17 + _t21*_t22 + _t23*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc1[1]*_t32 + _hc1[3]*_t5 + 0.3e1*_hc2[1]*_t10*_t35 + _hc2[2]*_t27*_t3 + 0.3e1*_hc2[2]*_t30 + 0.3e1*_t14*_t21 + _t16*_t28 + 0.2e1*_t21*_t39 + _t22*(-_hc0[0]*_hc1[3] - _hc0[1]*_t28 - _hc0[2]*_t27 - _hc0[3]*_hc1[0]) + _t26*_t38 + _t27*_t34 + _t27*_t37 + _t28*_t29 + _t36*_t41;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t5 + _hc2[4]*_t4 + _t22*_t44;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t45 + _hc1[1]*_t49 + _hc1[4]*_t16 + _hc1[5]*_t5 + _hc2[1]*_t46 + _hc2[1]*_t47 + _hc2[5]*_t4 + _t10*_t48 + _t22*_t54 + _t35*_t55;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t45 + _hc1[2]*_t49 + _hc1[4]*_t34 + _hc1[4]*_t37 + _hc1[6]*_t5 + _hc2[2]*_t46 + _hc2[2]*_t47 + _hc2[5]*_t13 + _hc2[6]*_t4 + _t15*_t54 + _t16*_t56 + _t17*_t60 + _t17*_t66 + _t21*_t48 + _t22*(-_hc0[0]*_hc1[6] - _hc0[1]*_t56 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t68) + _t23*_t69 + _t29*_t56 + _t30*_t57 + _t31*_t58 + _t32*_t61 + _t35*_t59 + 0.2e1*_t35*_t64 + _t38*_t67 + _t39*_t63 + _t62*_t63;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[7]*_t5 + _hc2[7]*_t4 + _t22*_t74 + _t45*_t61 + _t47*_t70 + _t49*_t61 + _t67*_t75;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t78 + _hc1[7]*_t16 + _hc1[7]*_t29 + _hc1[8]*_t5 + _hc2[7]*_t12 + _hc2[7]*_t30 + _hc2[8]*_t4 + _t14*_t74 + _t22*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t56 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t68) + _t31*_t44*_t61 + _t33*_t54*_t61 + _t35*_t44*_t70 + _t39*_t74 + _t45*_t56 + _t46*_t57 + _t47*_t57 + _t48*_t63 + _t49*_t56 + _t54*_t79 + _t58*_t76 + _t60*_t61 + _t61*_t66 + _t62*_t74 + _t64*_t77 + _t67*(-0.2e1*_t50 - 0.2e1*_t51 - 0.2e1*_t52 - 0.2e1*_t53) + _t69*_t75;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0.6e1*_hc1[4]*_t44*_t76 + _hc1[9]*_t5 + 0.3e1*_hc2[4]*_t44*_t77 + _hc2[7]*_t3*_t80 + 0.3e1*_hc2[7]*_t47 + _hc2[9]*_t4 + _t22*(-_hc0[0]*_hc1[9] - _hc0[4]*_t81 - _hc0[7]*_t80 - _hc0[9]*_hc1[0]) + _t33*_t74*_t80 + _t40*_t55*_t75*(-0.3e1*_t42 - 0.3e1*_t43) + _t45*_t81 + 0.3e1*_t48*_t74 + _t49*_t81 + _t67*(-0.2e1*_t71 - 0.2e1*_t72 - 0.4e1*_t73) + 0.2e1*_t74*_t79 + _t78*_t80;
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

GPU_DEVICE_FUNCTION static inline void tp_zm1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1);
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
  const double _t50 = (_t36 * _t36)*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t53 = _t2*_t52;
  const double _t54 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t55 = _t36*_t38;
  const double _t56 = _t54*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = _t19*_t42;
  const double _t59 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t60 = _t43*_t59;
  const double _t61 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t62 = (0.1e1 / (_t34 * _t34));
  const double _t63 = (_t32 * _t32)*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = _t14*_t19;
  const double _t66 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t67 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t68 = _t32*_t35*_t67;
  const double _t69 = _t66*_t68;
  const double _t70 = _t14*_t69;
  const double _t71 = _t29*_t31;
  const double _t72 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t73 = _t21*_t71;
  const double _t74 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t75 = (0.1e1 / (_t30 * _t30));
  const double _t76 = (_t28 * _t28)*_t75;
  const double _t77 = _t74*_t76;
  const double _t78 = _t2*_t48;
  const double _t79 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t80 = _t21*_t79;
  const double _t81 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t82 = _t28*_t31*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.1e1 / (_t3));
  const double _t84 = pow(rs, -0.5e1 / 0.2e1);
  const double _t85 = _t40*(0.038199588554999997*_t83 - 0.17711672249249999*_t84);
  const double _t86 = 0.039864495540000003*_t51;
  const double _t87 = 0.026576330360000001*rs + 0.1243628;
  const double _t88 = (_t36 * _t36 * _t36)/((_t37 * _t37 * _t37)*pow(_t6, 0.6e1));
  const double _t89 = 0.039864495540000003*_t52*_t56;
  const double _t90 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
  const double _t91 = _t2*_t56*_t90;
  const double _t92 = _t36*_t49*_t78;
  const double _t93 = _t90*_t92;
  const double _t94 = _t46*_t92;
  const double _t95 = 0.2e1*_t38*_t46*_t53*_t54;
  const double _t96 = _t50/pow(_t6, 0.5e1);
  const double _t97 = _t2*_t96*(-0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002);
  const double _t98 = _t53*_t96;
  const double _t99 = _t43*(0.011148646945499999*_t83 - 0.13117321747499999*_t84);
  const double _t100 = (_t32 * _t32 * _t32)/(pow(_t10, 0.6e1)*(_t34 * _t34 * _t34));
  const double _t101 = 1.1696447245269292*_t13;
  const double _t102 = _t52*_t55*_t78*(-0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002);
  const double _t103 = 0.0065921210301623562*_t69;
  const double _t104 = _t14*(-0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001);
  const double _t105 = _t32*_t61*_t62;
  const double _t106 = _t104*_t105;
  const double _t107 = _t105*_t14*_t59;
  const double _t108 = _t104*_t68;
  const double _t109 = _t35*_t66;
  const double _t110 = _t101*_t109*_t59*_t67;
  const double _t111 = _t14*_t63/pow(_t10, 0.5e1);
  const double _t112 = _t111*(-0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002);
  const double _t113 = _t111*_t66;
  const double _t114 = _t109*_t32*_t61*(-0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002);
  const double _t115 = _t21*(-0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992);
  const double _t116 = _t28*_t74;
  const double _t117 = _t116*_t75;
  const double _t118 = _t31*_t80;
  const double _t119 = _t76/pow(_t22, 0.5e1);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t51 - _t19*_t60 - _t19*_t70 + _t19*(_t20*_t77 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t50*_t78 - _t57 + _t60 + _t64*(0.0021973736767207854*rs + 0.019751673498613801) + _t70 + _t71*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t72*_t73 + _t80*_t82) + 0.0043947473534415708*_t32*_t58 - 0.026576330360000001*_t36*_t39 + _t47 + _t57 + _t64*_t65;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t100*_t101*_t19 + _t102 + _t103*_t19 + _t106*_t19 + _t107*_t19 - _t108*_t19 - _t110*_t19 + _t112*_t19 + _t113*_t19 - _t114*_t65 + _t16*_t64*(-0.0065921210301623562*_t17 - 0.0065921210301623562*_t18 + 0.0065921210301623562) - _t19*_t99 + _t19*(_t100*(-0.0043947473534415708*rs - 0.039503346997227602) - _t102 - _t103 - _t106 - _t107 + _t108 + _t110 - _t112 - _t113 + _t114*_t14 - _t115*_t117 + _t115*_t82 + _t116*_t118*(-0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006) - _t117*_t21*_t72 + 0.2e1*_t118*_t72*_t81 - _t119*_t21*(-0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005) - _t119*_t80 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t64 + _t71*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + _t73*(0.039246567877499999*_t83 - 0.16461243158625*_t84) + 0.019165551108000001*_t77 - 0.019165551108000001*_t79*_t82 - _t85 - _t86 + _t87*_t88 + _t89 - _t91 + _t93 + _t94 - _t95 + _t97 + _t98 + _t99 + (_t28 * _t28 * _t28)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t22, 0.6e1)*(_t30 * _t30 * _t30))) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t58*_t59 + _t85 + _t86 - _t87*_t88 - _t89 + _t91 - _t93 - _t94 + _t95 - _t97 - _t98;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void A_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[4];
  f_pw_zetam1(p, rs, _hc0);
  double _hc1[10];
  mbeta(p, rs, t, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (M_PI * M_PI)/_t3;
  const double _t5 = xc_expm1(-_hc0[0]*_t2*_t4);
  const double _t6 = _t4/_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t5 + 0.1e1;
  const double _t8 = _t7/(_t5 * _t5);
  const double _t9 = _hc0[1]*_hc1[0];
  const double _t10 = _t8*_t9;
  const double _t11 = (M_PI * M_PI * M_PI * M_PI)*_t2/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t11*_t8;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = _hc0[2]*_t12;
  const double _t15 = 0.2e1*_t13;
  const double _t16 = _hc1[0]*_t8;
  const double _t17 = pow(M_PI, 0.6e1)/(pow(_t1, 0.6e1)*(_t3 * _t3 * _t3));
  const double _t18 = ((_hc0[1]) * (_hc0[1]))*_t17;
  const double _t19 = (_t7 * _t7)/(_t5 * _t5 * _t5);
  const double _t20 = 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc1[1]*_t18;
  const double _t22 = 0.3e1*_hc1[4];
  const double _t23 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(pow(_t1, 0.9e1)*(_t3 * _t3 * _t3 * _t3));
  const double _t24 = _hc0[2]*_t17;
  const double _t25 = 0.6e1*_t19;
  const double _t26 = _hc1[0]*_t23;
#endif

  const double f = _hc1[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t6 + _t10*_t11;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t13 + _hc1[5]*_t6;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t13 + _hc1[6]*_t6;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t14 + _hc1[0]*_t18*_t20 + _hc1[4]*_t15 + _hc1[7]*_t6 - _t16*_t18;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t14 + _hc1[5]*_t15 + _hc1[8]*_t6 + _t20*_t21 - _t21*_t8;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[3]*_hc1[0]*_t12 + _hc1[4]*_t18*_t25 + 0.3e1*_hc1[7]*_t13 + _hc1[9]*_t6 - 0.3e1*_t10*_t24 + _t14*_t22 + _t16*_t23 - _t18*_t22*_t8 + _t24*_t25*_t9 - _t25*_t26 + 0.6e1*_t26*(_t7 * _t7 * _t7)/(_t5 * _t5 * _t5 * _t5);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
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
  const double d3f_dt3 = 0.24e2*_hc0[0]*t + 0.36e2*_hc0[1]*_t1 + 0.12e2*_hc0[2]*_t3 + _hc0[3]*_t2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t2;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[4]*_t4 + _hc0[5]*_t2;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[4]*_t5 + _hc0[5]*_t6 + _hc0[6]*_t2;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t2;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[7]*_t4 + _hc0[8]*_t2;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[9]*_t2;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
  A_zm1(p, rs, t, _hc0);
  double _hc1[10];
  f1_zm1(p, rs, t, _hc1);
  double _hc2[10];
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
  const double _t12 = _hc1[1]*_t3;
  const double _t13 = 0.2e1*_t12;
  const double _t14 = _hc2[1]*_t7;
  const double _t15 = 0.2e1*_t14;
  const double _t16 = _t11*_t6;
  const double _t17 = 0.2e1*_hc1[1];
  const double _t18 = _hc0[0]*_hc1[2];
  const double _t19 = _hc0[2]*_hc1[0];
  const double _t20 = _hc0[1]*_hc1[1];
  const double _t21 = -_t18 - _t19 - 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _hc2[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = -0.2e1*_t8 - 0.2e1*_t9;
  const double _t24 = _t2/(_t1 * _t1 * _t1);
  const double _t25 = _hc1[0]*_t24;
  const double _t26 = _t11*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = 0.3e1*_hc1[1];
  const double _t28 = 0.3e1*_hc1[2];
  const double _t29 = _hc2[1]*_t3;
  const double _t30 = _t10*_t7;
  const double _t31 = _hc2[1]*_t6;
  const double _t32 = _t10*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t21*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t23*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t11*_t23;
  const double _t37 = _t24*_t36;
  const double _t38 = -0.2e1*_t18 - 0.2e1*_t19 - 0.4e1*_t20;
  const double _t39 = _hc2[0]*_t35;
  const double _t40 = _hc1[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t41 = _t40*(-0.3e1*_t8 - 0.3e1*_t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _hc0[0]*_hc1[4];
  const double _t43 = _hc0[4]*_hc1[0];
  const double _t44 = -_t42 - _t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc2[4]*_t3;
  const double _t46 = _hc1[4]*_t3;
  const double _t47 = _t44*_t7;
  const double _t48 = _hc2[4]*_t7;
  const double _t49 = _t33*_t44;
  const double _t50 = _hc0[0]*_hc1[5];
  const double _t51 = _hc0[1]*_hc1[4];
  const double _t52 = _hc0[4]*_hc1[1];
  const double _t53 = _hc0[5]*_hc1[0];
  const double _t54 = -_t50 - _t51 - _t52 - _t53;
  const double _t55 = _hc2[0]*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = 0.2e1*_hc1[5];
  const double _t57 = 0.2e1*_hc2[5];
  const double _t58 = _t17*_t44;
  const double _t59 = _hc2[4]*_t10;
  const double _t60 = _t59*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = 0.2e1*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc1[1]*_t33;
  const double _t63 = 0.2e1*_t54;
  const double _t64 = _hc2[1]*_t44;
  const double _t65 = _t24*_t55;
  const double _t66 = _t23*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t25*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.2e1*_hc0[5];
  const double _t69 = _t41*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = 0.2e1*_hc2[4];
  const double _t71 = _hc0[0]*_hc1[7];
  const double _t72 = _hc0[7]*_hc1[0];
  const double _t73 = _hc0[4]*_hc1[4];
  const double _t74 = -_t71 - _t72 - 0.2e1*_t73;
  const double _t75 = -0.2e1*_t42 - 0.2e1*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc2[4]*_t6;
  const double _t77 = _t25*_t75;
  const double _t78 = _t65*_t75;
  const double _t79 = _hc2[0]*_t77;
  const double _t80 = 0.3e1*_hc1[4];
  const double _t81 = 0.3e1*_hc1[7];
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _hc2[1]*_t13 + _hc2[2]*_t4 + _t10*_t15 + _t16*_t17 + _t21*_t22 + _t23*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc1[1]*_t32 + _hc1[3]*_t5 + 0.3e1*_hc2[1]*_t10*_t35 + _hc2[2]*_t27*_t3 + 0.3e1*_hc2[2]*_t30 + 0.3e1*_t14*_t21 + _t16*_t28 + 0.2e1*_t21*_t39 + _t22*(-_hc0[0]*_hc1[3] - _hc0[1]*_t28 - _hc0[2]*_t27 - _hc0[3]*_hc1[0]) + _t26*_t38 + _t27*_t34 + _t27*_t37 + _t28*_t29 + _t36*_t41;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t5 + _hc2[4]*_t4 + _t22*_t44;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t45 + _hc1[1]*_t49 + _hc1[4]*_t16 + _hc1[5]*_t5 + _hc2[1]*_t46 + _hc2[1]*_t47 + _hc2[5]*_t4 + _t10*_t48 + _t22*_t54 + _t35*_t55;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t45 + _hc1[2]*_t49 + _hc1[4]*_t34 + _hc1[4]*_t37 + _hc1[6]*_t5 + _hc2[2]*_t46 + _hc2[2]*_t47 + _hc2[5]*_t13 + _hc2[6]*_t4 + _t15*_t54 + _t16*_t56 + _t17*_t60 + _t17*_t66 + _t21*_t48 + _t22*(-_hc0[0]*_hc1[6] - _hc0[1]*_t56 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t68) + _t23*_t69 + _t29*_t56 + _t30*_t57 + _t31*_t58 + _t32*_t61 + _t35*_t59 + 0.2e1*_t35*_t64 + _t38*_t67 + _t39*_t63 + _t62*_t63;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[7]*_t5 + _hc2[7]*_t4 + _t22*_t74 + _t45*_t61 + _t47*_t70 + _t49*_t61 + _t67*_t75;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t78 + _hc1[7]*_t16 + _hc1[7]*_t29 + _hc1[8]*_t5 + _hc2[7]*_t12 + _hc2[7]*_t30 + _hc2[8]*_t4 + _t14*_t74 + _t22*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t56 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t68) + _t31*_t44*_t61 + _t33*_t54*_t61 + _t35*_t44*_t70 + _t39*_t74 + _t45*_t56 + _t46*_t57 + _t47*_t57 + _t48*_t63 + _t49*_t56 + _t54*_t79 + _t58*_t76 + _t60*_t61 + _t61*_t66 + _t62*_t74 + _t64*_t77 + _t67*(-0.2e1*_t50 - 0.2e1*_t51 - 0.2e1*_t52 - 0.2e1*_t53) + _t69*_t75;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0.6e1*_hc1[4]*_t44*_t76 + _hc1[9]*_t5 + 0.3e1*_hc2[4]*_t44*_t77 + _hc2[7]*_t3*_t80 + 0.3e1*_hc2[7]*_t47 + _hc2[9]*_t4 + _t22*(-_hc0[0]*_hc1[9] - _hc0[4]*_t81 - _hc0[7]*_t80 - _hc0[9]*_hc1[0]) + _t33*_t74*_t80 + _t40*_t55*_t75*(-0.3e1*_t42 - 0.3e1*_t43) + _t45*_t81 + 0.3e1*_t48*_t74 + _t49*_t81 + _t67*(-0.2e1*_t71 - 0.2e1*_t72 - 0.4e1*_t73) + 0.2e1*_t74*_t79 + _t78*_t80;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_zm1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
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
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = 0.2e1*_t4/(_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc0[4]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = ((_hc0[4]) * (_hc0[4]));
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
  const double d3f_dt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t11 - 0.3e1*_hc0[2]*_t10 + _hc0[3]*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t7;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t12 + _hc0[5]*_t1*_t2*_t3*_t6;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t12 + _hc0[4]*_t11*_t8 + _hc0[6]*_t7 - _t10*_t13;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t1*_t2*_t3*_t6 - _t14*_t9;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t11*_t14 - _hc0[7]*_t10 + _hc0[8]*_t7 - _t12*_t13;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t11 - 0.3e1*_hc0[7]*_t12 + _hc0[9]*_t7;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_zm1_xs00(const xc_func_type *p, double rs, double xt, double xs1, double *out) {

  double _hc0[10];
  tp_zm1(p, rs, xt, _hc0);
  double _hc1[10];
  fH_zm1(p, rs, _hc0[0], _hc1);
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
  const double df_dxt = _hc0[1]*_hc1[1];
  out[4] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[5] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[6] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[7] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[8] = d3f_dxt2_dxs1;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[9] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_hc1[1] + _hc1[4];
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[11] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[12] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[13] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[14] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt2 = 0.2e1*_hc0[1]*_t3 + _hc1[6]*_t1 + _t1*_t4;
  out[15] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[4]*_hc1[5] + _hc0[4]*_t5 + _hc0[7]*_hc1[1] + _hc1[7];
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[17] = d3f_drs2_dxs1;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t7 + _hc0[4]*_t6 + _hc0[4]*(_hc0[1]*_t4 + _t3 + _t6) + _hc0[5]*_hc1[5] + _hc0[5]*_t5 + _hc0[8]*_hc1[1];
  out[18] = d3f_drs2_dxt;
  const double d3f_drs3 = _hc0[4]*_hc1[8] + _hc0[4]*_t8 + _hc0[4]*(_hc0[4]*(_hc1[6] + _t4) + _t7 + _t8) + _hc0[7]*_hc1[5] + 0.2e1*_hc0[7]*_t5 + _hc0[9]*_hc1[1] + _hc1[9];
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_zm1_xs00(const xc_func_type *p, double rs, double xt, double xs1, double *out) {

  double _hc0[20];
  f_pbe_grad_zm1_xs00(p, rs, xt, 0, _hc0);
  double _hc1[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[4];
  out[4] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[5] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[6] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[7];
  out[7] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[8] = d3f_dxt2_dxs1;
  const double d3f_dxt3 = _hc0[9];
  out[9] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10] + _hc1[1];
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[11] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[12] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[13];
  out[13] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[14] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt2 = _hc0[15];
  out[15] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16] + _hc1[2];
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[17] = d3f_drs2_dxs1;
  const double d3f_drs2_dxt = _hc0[18];
  out[18] = d3f_drs2_dxt;
  const double d3f_drs3 = _hc0[19] + _hc1[3];
  out[19] = d3f_drs3;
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
  const double _t50 = (_t36 * _t36)*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t53 = _t2*_t52;
  const double _t54 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t55 = _t36*_t38;
  const double _t56 = _t54*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = _t19*_t42;
  const double _t59 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t60 = _t43*_t59;
  const double _t61 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t62 = (0.1e1 / (_t34 * _t34));
  const double _t63 = (_t32 * _t32)*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = _t14*_t19;
  const double _t66 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t67 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t68 = _t32*_t35*_t67;
  const double _t69 = _t66*_t68;
  const double _t70 = _t14*_t69;
  const double _t71 = _t29*_t31;
  const double _t72 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t73 = _t21*_t71;
  const double _t74 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t75 = (0.1e1 / (_t30 * _t30));
  const double _t76 = (_t28 * _t28)*_t75;
  const double _t77 = _t74*_t76;
  const double _t78 = _t2*_t48;
  const double _t79 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t80 = _t21*_t79;
  const double _t81 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t82 = _t28*_t31*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.1e1 / (_t3));
  const double _t84 = pow(rs, -0.5e1 / 0.2e1);
  const double _t85 = _t40*(0.038199588554999997*_t83 - 0.17711672249249999*_t84);
  const double _t86 = 0.039864495540000003*_t51;
  const double _t87 = 0.026576330360000001*rs + 0.1243628;
  const double _t88 = (_t36 * _t36 * _t36)/((_t37 * _t37 * _t37)*pow(_t6, 0.6e1));
  const double _t89 = 0.039864495540000003*_t52*_t56;
  const double _t90 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
  const double _t91 = _t2*_t56*_t90;
  const double _t92 = _t36*_t49*_t78;
  const double _t93 = _t90*_t92;
  const double _t94 = _t46*_t92;
  const double _t95 = 0.2e1*_t38*_t46*_t53*_t54;
  const double _t96 = _t50/pow(_t6, 0.5e1);
  const double _t97 = _t2*_t96*(-0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002);
  const double _t98 = _t53*_t96;
  const double _t99 = _t43*(0.011148646945499999*_t83 - 0.13117321747499999*_t84);
  const double _t100 = (_t32 * _t32 * _t32)/(pow(_t10, 0.6e1)*(_t34 * _t34 * _t34));
  const double _t101 = 1.1696447245269292*_t13;
  const double _t102 = _t52*_t55*_t78*(-0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002);
  const double _t103 = 0.0065921210301623562*_t69;
  const double _t104 = _t14*(-0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001);
  const double _t105 = _t32*_t61*_t62;
  const double _t106 = _t104*_t105;
  const double _t107 = _t105*_t14*_t59;
  const double _t108 = _t104*_t68;
  const double _t109 = _t35*_t66;
  const double _t110 = _t101*_t109*_t59*_t67;
  const double _t111 = _t14*_t63/pow(_t10, 0.5e1);
  const double _t112 = _t111*(-0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002);
  const double _t113 = _t111*_t66;
  const double _t114 = _t109*_t32*_t61*(-0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002);
  const double _t115 = _t21*(-0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992);
  const double _t116 = _t28*_t74;
  const double _t117 = _t116*_t75;
  const double _t118 = _t31*_t80;
  const double _t119 = _t76/pow(_t22, 0.5e1);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t51 - _t19*_t60 - _t19*_t70 + _t19*(_t20*_t77 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t50*_t78 - _t57 + _t60 + _t64*(0.0021973736767207854*rs + 0.019751673498613801) + _t70 + _t71*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t72*_t73 + _t80*_t82) + 0.0043947473534415708*_t32*_t58 - 0.026576330360000001*_t36*_t39 + _t47 + _t57 + _t64*_t65;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t100*_t101*_t19 + _t102 + _t103*_t19 + _t106*_t19 + _t107*_t19 - _t108*_t19 - _t110*_t19 + _t112*_t19 + _t113*_t19 - _t114*_t65 + _t16*_t64*(-0.0065921210301623562*_t17 - 0.0065921210301623562*_t18 + 0.0065921210301623562) - _t19*_t99 + _t19*(_t100*(-0.0043947473534415708*rs - 0.039503346997227602) - _t102 - _t103 - _t106 - _t107 + _t108 + _t110 - _t112 - _t113 + _t114*_t14 - _t115*_t117 + _t115*_t82 + _t116*_t118*(-0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006) - _t117*_t21*_t72 + 0.2e1*_t118*_t72*_t81 - _t119*_t21*(-0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005) - _t119*_t80 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t64 + _t71*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + _t73*(0.039246567877499999*_t83 - 0.16461243158625*_t84) + 0.019165551108000001*_t77 - 0.019165551108000001*_t79*_t82 - _t85 - _t86 + _t87*_t88 + _t89 - _t91 + _t93 + _t94 - _t95 + _t97 + _t98 + _t99 + (_t28 * _t28 * _t28)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t22, 0.6e1)*(_t30 * _t30 * _t30))) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t58*_t59 + _t85 + _t86 - _t87*_t88 - _t89 + _t91 - _t93 - _t94 + _t95 - _t97 - _t98;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void A_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[4];
  f_pw_zeta1(p, rs, _hc0);
  double _hc1[10];
  mbeta(p, rs, t, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (M_PI * M_PI)/_t3;
  const double _t5 = xc_expm1(-_hc0[0]*_t2*_t4);
  const double _t6 = _t4/_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t5 + 0.1e1;
  const double _t8 = _t7/(_t5 * _t5);
  const double _t9 = _hc0[1]*_hc1[0];
  const double _t10 = _t8*_t9;
  const double _t11 = (M_PI * M_PI * M_PI * M_PI)*_t2/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t11*_t8;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = _hc0[2]*_t12;
  const double _t15 = 0.2e1*_t13;
  const double _t16 = _hc1[0]*_t8;
  const double _t17 = pow(M_PI, 0.6e1)/(pow(_t1, 0.6e1)*(_t3 * _t3 * _t3));
  const double _t18 = ((_hc0[1]) * (_hc0[1]))*_t17;
  const double _t19 = (_t7 * _t7)/(_t5 * _t5 * _t5);
  const double _t20 = 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc1[1]*_t18;
  const double _t22 = 0.3e1*_hc1[4];
  const double _t23 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(pow(_t1, 0.9e1)*(_t3 * _t3 * _t3 * _t3));
  const double _t24 = _hc0[2]*_t17;
  const double _t25 = 0.6e1*_t19;
  const double _t26 = _hc1[0]*_t23;
#endif

  const double f = _hc1[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t6 + _t10*_t11;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t13 + _hc1[5]*_t6;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t13 + _hc1[6]*_t6;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t14 + _hc1[0]*_t18*_t20 + _hc1[4]*_t15 + _hc1[7]*_t6 - _t16*_t18;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t14 + _hc1[5]*_t15 + _hc1[8]*_t6 + _t20*_t21 - _t21*_t8;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[3]*_hc1[0]*_t12 + _hc1[4]*_t18*_t25 + 0.3e1*_hc1[7]*_t13 + _hc1[9]*_t6 - 0.3e1*_t10*_t24 + _t14*_t22 + _t16*_t23 - _t18*_t22*_t8 + _t24*_t25*_t9 - _t25*_t26 + 0.6e1*_t26*(_t7 * _t7 * _t7)/(_t5 * _t5 * _t5 * _t5);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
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
  const double d3f_dt3 = 0.24e2*_hc0[0]*t + 0.36e2*_hc0[1]*_t1 + 0.12e2*_hc0[2]*_t3 + _hc0[3]*_t2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t2;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[4]*_t4 + _hc0[5]*_t2;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[4]*_t5 + _hc0[5]*_t6 + _hc0[6]*_t2;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t2;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[7]*_t4 + _hc0[8]*_t2;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[9]*_t2;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
  A_z1(p, rs, t, _hc0);
  double _hc1[10];
  f1_z1(p, rs, t, _hc1);
  double _hc2[10];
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
  const double _t12 = _hc1[1]*_t3;
  const double _t13 = 0.2e1*_t12;
  const double _t14 = _hc2[1]*_t7;
  const double _t15 = 0.2e1*_t14;
  const double _t16 = _t11*_t6;
  const double _t17 = 0.2e1*_hc1[1];
  const double _t18 = _hc0[0]*_hc1[2];
  const double _t19 = _hc0[2]*_hc1[0];
  const double _t20 = _hc0[1]*_hc1[1];
  const double _t21 = -_t18 - _t19 - 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _hc2[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = -0.2e1*_t8 - 0.2e1*_t9;
  const double _t24 = _t2/(_t1 * _t1 * _t1);
  const double _t25 = _hc1[0]*_t24;
  const double _t26 = _t11*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = 0.3e1*_hc1[1];
  const double _t28 = 0.3e1*_hc1[2];
  const double _t29 = _hc2[1]*_t3;
  const double _t30 = _t10*_t7;
  const double _t31 = _hc2[1]*_t6;
  const double _t32 = _t10*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t21*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t23*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t11*_t23;
  const double _t37 = _t24*_t36;
  const double _t38 = -0.2e1*_t18 - 0.2e1*_t19 - 0.4e1*_t20;
  const double _t39 = _hc2[0]*_t35;
  const double _t40 = _hc1[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t41 = _t40*(-0.3e1*_t8 - 0.3e1*_t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _hc0[0]*_hc1[4];
  const double _t43 = _hc0[4]*_hc1[0];
  const double _t44 = -_t42 - _t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc2[4]*_t3;
  const double _t46 = _hc1[4]*_t3;
  const double _t47 = _t44*_t7;
  const double _t48 = _hc2[4]*_t7;
  const double _t49 = _t33*_t44;
  const double _t50 = _hc0[0]*_hc1[5];
  const double _t51 = _hc0[1]*_hc1[4];
  const double _t52 = _hc0[4]*_hc1[1];
  const double _t53 = _hc0[5]*_hc1[0];
  const double _t54 = -_t50 - _t51 - _t52 - _t53;
  const double _t55 = _hc2[0]*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = 0.2e1*_hc1[5];
  const double _t57 = 0.2e1*_hc2[5];
  const double _t58 = _t17*_t44;
  const double _t59 = _hc2[4]*_t10;
  const double _t60 = _t59*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = 0.2e1*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc1[1]*_t33;
  const double _t63 = 0.2e1*_t54;
  const double _t64 = _hc2[1]*_t44;
  const double _t65 = _t24*_t55;
  const double _t66 = _t23*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t25*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.2e1*_hc0[5];
  const double _t69 = _t41*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = 0.2e1*_hc2[4];
  const double _t71 = _hc0[0]*_hc1[7];
  const double _t72 = _hc0[7]*_hc1[0];
  const double _t73 = _hc0[4]*_hc1[4];
  const double _t74 = -_t71 - _t72 - 0.2e1*_t73;
  const double _t75 = -0.2e1*_t42 - 0.2e1*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc2[4]*_t6;
  const double _t77 = _t25*_t75;
  const double _t78 = _t65*_t75;
  const double _t79 = _hc2[0]*_t77;
  const double _t80 = 0.3e1*_hc1[4];
  const double _t81 = 0.3e1*_hc1[7];
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _hc2[1]*_t13 + _hc2[2]*_t4 + _t10*_t15 + _t16*_t17 + _t21*_t22 + _t23*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc1[1]*_t32 + _hc1[3]*_t5 + 0.3e1*_hc2[1]*_t10*_t35 + _hc2[2]*_t27*_t3 + 0.3e1*_hc2[2]*_t30 + 0.3e1*_t14*_t21 + _t16*_t28 + 0.2e1*_t21*_t39 + _t22*(-_hc0[0]*_hc1[3] - _hc0[1]*_t28 - _hc0[2]*_t27 - _hc0[3]*_hc1[0]) + _t26*_t38 + _t27*_t34 + _t27*_t37 + _t28*_t29 + _t36*_t41;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t5 + _hc2[4]*_t4 + _t22*_t44;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t45 + _hc1[1]*_t49 + _hc1[4]*_t16 + _hc1[5]*_t5 + _hc2[1]*_t46 + _hc2[1]*_t47 + _hc2[5]*_t4 + _t10*_t48 + _t22*_t54 + _t35*_t55;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t45 + _hc1[2]*_t49 + _hc1[4]*_t34 + _hc1[4]*_t37 + _hc1[6]*_t5 + _hc2[2]*_t46 + _hc2[2]*_t47 + _hc2[5]*_t13 + _hc2[6]*_t4 + _t15*_t54 + _t16*_t56 + _t17*_t60 + _t17*_t66 + _t21*_t48 + _t22*(-_hc0[0]*_hc1[6] - _hc0[1]*_t56 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t68) + _t23*_t69 + _t29*_t56 + _t30*_t57 + _t31*_t58 + _t32*_t61 + _t35*_t59 + 0.2e1*_t35*_t64 + _t38*_t67 + _t39*_t63 + _t62*_t63;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[7]*_t5 + _hc2[7]*_t4 + _t22*_t74 + _t45*_t61 + _t47*_t70 + _t49*_t61 + _t67*_t75;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t78 + _hc1[7]*_t16 + _hc1[7]*_t29 + _hc1[8]*_t5 + _hc2[7]*_t12 + _hc2[7]*_t30 + _hc2[8]*_t4 + _t14*_t74 + _t22*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t56 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t68) + _t31*_t44*_t61 + _t33*_t54*_t61 + _t35*_t44*_t70 + _t39*_t74 + _t45*_t56 + _t46*_t57 + _t47*_t57 + _t48*_t63 + _t49*_t56 + _t54*_t79 + _t58*_t76 + _t60*_t61 + _t61*_t66 + _t62*_t74 + _t64*_t77 + _t67*(-0.2e1*_t50 - 0.2e1*_t51 - 0.2e1*_t52 - 0.2e1*_t53) + _t69*_t75;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0.6e1*_hc1[4]*_t44*_t76 + _hc1[9]*_t5 + 0.3e1*_hc2[4]*_t44*_t77 + _hc2[7]*_t3*_t80 + 0.3e1*_hc2[7]*_t47 + _hc2[9]*_t4 + _t22*(-_hc0[0]*_hc1[9] - _hc0[4]*_t81 - _hc0[7]*_t80 - _hc0[9]*_hc1[0]) + _t33*_t74*_t80 + _t40*_t55*_t75*(-0.3e1*_t42 - 0.3e1*_t43) + _t45*_t81 + 0.3e1*_t48*_t74 + _t49*_t81 + _t67*(-0.2e1*_t71 - 0.2e1*_t72 - 0.4e1*_t73) + 0.2e1*_t74*_t79 + _t78*_t80;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_z1(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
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
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = 0.2e1*_t4/(_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc0[4]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = ((_hc0[4]) * (_hc0[4]));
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
  const double d3f_dt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t11 - 0.3e1*_hc0[2]*_t10 + _hc0[3]*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t7;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t12 + _hc0[5]*_t1*_t2*_t3*_t6;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t12 + _hc0[4]*_t11*_t8 + _hc0[6]*_t7 - _t10*_t13;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t1*_t2*_t3*_t6 - _t14*_t9;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t11*_t14 - _hc0[7]*_t10 + _hc0[8]*_t7 - _t12*_t13;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t11 - 0.3e1*_hc0[7]*_t12 + _hc0[9]*_t7;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_z1_xs10(const xc_func_type *p, double rs, double xt, double xs0, double *out) {

  double _hc0[10];
  tp_z1(p, rs, xt, _hc0);
  double _hc1[10];
  fH_z1(p, rs, _hc0[0], _hc1);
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[4] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[5] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[6] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[7] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[8] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[9] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_hc1[1] + _hc1[4];
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[11] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[12] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[13] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[14] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = 0.2e1*_hc0[1]*_t3 + _hc1[6]*_t1 + _t1*_t4;
  out[15] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[4]*_hc1[5] + _hc0[4]*_t5 + _hc0[7]*_hc1[1] + _hc1[7];
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[17] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t7 + _hc0[4]*_t6 + _hc0[4]*(_hc0[1]*_t4 + _t3 + _t6) + _hc0[5]*_hc1[5] + _hc0[5]*_t5 + _hc0[8]*_hc1[1];
  out[18] = d3f_drs2_dxt;
  const double d3f_drs3 = _hc0[4]*_hc1[8] + _hc0[4]*_t8 + _hc0[4]*(_hc0[4]*(_hc1[6] + _t4) + _t7 + _t8) + _hc0[7]*_hc1[5] + 0.2e1*_hc0[7]*_t5 + _hc0[9]*_hc1[1] + _hc1[9];
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_z1_xs10(const xc_func_type *p, double rs, double xt, double xs0, double *out) {

  double _hc0[20];
  f_pbe_grad_z1_xs10(p, rs, xt, 0, _hc0);
  double _hc1[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[4];
  out[4] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[5] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[6] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[7];
  out[7] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[8] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[9];
  out[9] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10] + _hc1[1];
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[11] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[12] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[13];
  out[13] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[14] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[15];
  out[15] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16] + _hc1[2];
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[17] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[18];
  out[18] = d3f_drs2_dxt;
  const double d3f_drs3 = _hc0[19] + _hc1[3];
  out[19] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_TPSSLOC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_tpssloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_tpssloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_tpssloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_tpssloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_tpssloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_tpssloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_tpssloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_tpssloc.c"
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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t4/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = _t5*ta;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t11 = POW_1_3(0.12e2);
  const double _t12 = _t11*_t8;
  const double _t13 = _t10*_t12;
  const double _t14 = M_CBRT2;
  const double _t15 = _t14*_t3;
  const double _t18 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  double _hc0[20];
  tpss_aux_z0(p, _t3, _t6, _t6, _hc0);
  double _hc1[35];
  f_pbe_z0(p, _t10*_t9, _t3, 0, 0, _hc1);
  double _hc2[20];
  f_pbe_z1_xs10(p, _t13, _t15, 0, _hc2);
  double _hc3[10];
  tpss_fmax(p, _hc2[0], _hc1[0], _hc3);
  double _hc4[20];
  f_pbe_zm1_xs00(p, _t13, _t15, 0, _hc4);
  double _hc5[10];
  tpss_fmax(p, _hc4[0], _hc1[0], _hc5);
  const double _t16 = ((_hc0[0]) * (_hc0[0]));
  const double _t17 = 0.34999999999999998*_t16 + 0.1e1;
  const double _t19 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t20 = my_piecewise3(_t18, _t19, (0.1e1 / 0.2e1)*_hc3[0]) + my_piecewise3(_t18, _t19, (0.1e1 / 0.2e1)*_hc5[0]);
  const double _t21 = _t16*_t20;
  const double _t22 = _hc1[0]*_t17 - 1.3500000000000001*_t21;
  const double _t23 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t24 = 4.5*_hc1[0]*_t17 - 6.0750000000000002*_t21;
  const double _t25 = _t23*_t24 + 0.1e1;
  const double _t26 = _t22*_t25;
  const double zk = _t26;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = (0.4e1 / 0.3e1)*_t28;
  const double _t30 = (0.1e1 / 0.6e1)*_t2;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = _t35*_t4;
  const double _t37 = (0.10e2 / 0.3e1)*_t36;
  const double _t43 = (0.2e1 / 0.3e1)*_t28;
  const double _t44 = (0.1e1 / 0.12e2)*_t2;
  const double _t47 = _t12*_t30;
  const double _t48 = _t1*_t29;
  const double _t49 = _t14*_t48;
  const double _t56 = 0.5e1*_t36;
  const double _t64 = (0.1e1 / (_t1));
  const double _t67 = _t2*_t64;
  const double _t70 = (0.1e1 / 0.4e1)*_t2;
  const double _t73 = _t64*_t70;
  const double _t27 = _hc1[10]*_t1;
  const double _t31 = _hc1[20]*_t9;
  const double _t32 = -_t27*_t29 - _t30*_t31;
  const double _t33 = _hc0[10]*_t28;
  const double _t34 = _t1*_t33;
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _hc0[4]*_t37;
  const double _t40 = -0.8e1 / 0.3e1*_t34 - _t38*ta - _t39*ta;
  const double _t41 = _hc0[0]*_t40;
  const double _t42 = _t20*_t41;
  const double _t45 = -_t27*_t43 - _t31*_t44;
  const double _t46 = (0.1e1 / 0.2e1)*_t32;
  const double _t50 = (0.1e1 / 0.2e1)*_hc3[4];
  const double _t51 = (0.1e1 / 0.2e1)*_hc5[4];
  const double _t52 = my_piecewise3(_t18, _t45, _hc3[1]*_t46 + _t50*(-_hc2[10]*_t47 - _hc2[4]*_t49)) + my_piecewise3(_t18, _t45, _hc5[1]*_t46 + _t51*(-_hc4[10]*_t47 - _hc4[4]*_t49));
  const double _t53 = _t16*_t52;
  const double _t54 = 0.34999999999999998*_hc0[0]*_hc1[0]*_t40 + _t17*_t32 - 1.3500000000000001*_t42 - 1.3500000000000001*_t53;
  const double _t55 = _t25*_t54;
  const double _t57 = _hc0[1]*_t56;
  const double _t58 = _hc0[4]*_t56;
  const double _t59 = -0.4e1*_t34 - _t57*ta - _t58*ta;
  const double _t60 = _t16*_t24;
  const double _t61 = 1.575*_hc0[0]*_hc1[0]*_t40 + 4.5*_t17*_t32 - 6.0750000000000002*_t42 - 6.0750000000000002*_t53;
  const double _t62 = _t23*_t61 + _t59*_t60;
  const double _t63 = _t22*_t62;
  const double _t65 = 1.3500000000000001*_t20;
  const double _t66 = _hc0[0]*_hc0[10];
  const double _t68 = _t66*_t67;
  const double _t69 = _hc1[10]*_t64;
  const double _t71 = _t69*_t70;
  const double _t72 = _hc2[4]*_t14;
  const double _t74 = _hc4[4]*_t14;
  const double _t75 = my_piecewise3(_t18, _t71, _hc3[1]*_t71 + _hc3[4]*_t72*_t73) + my_piecewise3(_t18, _t71, _hc5[1]*_t71 + _hc5[4]*_t73*_t74);
  const double _t76 = _t16*_t75;
  const double _t77 = 0.34999999999999998*_hc0[0]*_hc0[10]*_hc1[0]*_t2*_t64 + (0.1e1 / 0.2e1)*_hc1[10]*_t17*_t2*_t64 - _t65*_t68 - 1.3500000000000001*_t76;
  const double _t78 = _t25*_t77;
  const double _t79 = _hc0[10]*_t67;
  const double _t80 = (0.3e1 / 0.2e1)*_t60;
  const double _t81 = 6.0750000000000002*_t20;
  const double _t82 = 1.575*_hc0[0]*_hc0[10]*_hc1[0]*_t2*_t64 + 2.25*_hc1[10]*_t17*_t2*_t64 - _t68*_t81 - 6.0750000000000002*_t76;
  const double _t83 = _t23*_t82 + _t79*_t80;
  const double _t84 = _t22*_t83;
  const double _t85 = 0.34999999999999998*_hc1[0];
  const double _t86 = _hc0[1]*_t5;
  const double _t87 = _hc0[4]*_t5;
  const double _t88 = 0.2e1*_t86 + 0.2e1*_t87;
  const double _t89 = _hc0[0]*_t88;
  const double _t90 = _t20*_t89;
  const double _t91 = _t85*_t89 - 1.3500000000000001*_t90;
  const double _t92 = _t25*_t91;
  const double _t93 = 0.3e1*_t86 + 0.3e1*_t87;
  const double _t94 = 1.575*_hc1[0];
  const double _t95 = _t89*_t94 - 6.0750000000000002*_t90;
  const double _t96 = _t23*_t95 + _t60*_t93;
  const double _t97 = _t22*_t96;
  const double dF_dna = _t26 + _t55*na + _t63*na;
  const double dF_dgaa = _t78*na + _t84*na;
  const double dF_dta = _t92*na + _t97*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t100 = (0.5e1 / 0.3e1)*_t36;
  const double _t104 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t107 = _t30*_t9;
  const double _t112 = _t1*_t104;
  const double _t114 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t115 = _t114*_t4;
  const double _t116 = (0.80e2 / 0.9e1)*_t115;
  const double _t122 = _t1*_t28;
  const double _t137 = (0.2e1 / 0.9e1)*_t28;
  const double _t139 = (0.28e2 / 0.9e1)*_t112;
  const double _t140 = _t139*_t14;
  const double _t143 = _t12*_t137;
  const double _t151 = (0.40e2 / 0.3e1)*_t115;
  const double _t165 = _t35*_t64;
  const double _t171 = (0.1e1 / (na * na * na * na));
  const double _t172 = _t4*_t64;
  const double _t173 = _t171*_t172;
  const double _t174 = (0.5e1 / 0.3e1)*_t173;
  const double _t184 = (0.1e1 / 0.3e1)*_t28;
  const double _t187 = (0.2e1 / 0.3e1)*_t114;
  const double _t188 = _t187*_t4;
  const double _t190 = _t43*_t64;
  const double _t191 = _t14*_t190;
  const double _t192 = M_CBRT3*_t8;
  const double _t194 = (0.1e1 / 0.6e1)*_t165;
  const double _t196 = _t192*_t194;
  const double _t200 = (0.5e1 / 0.2e1)*_t173;
  const double _t218 = _t37*ta;
  const double _t224 = _t56*ta;
  const double _t232 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t233 = _t2*_t232;
  const double _t235 = (0.1e1 / (gaa));
  const double _t240 = _t235*_t35;
  const double _t249 = _t232*_t70;
  const double _t250 = _t14*_t249;
  const double _t258 = (0.3e1 / 0.4e1)*_t232;
  const double _t259 = _t2*_t258;
  const double _t98 = _t62*na;
  const double _t99 = 0.2e1*_t54;
  const double _t101 = _hc0[1]*_t100;
  const double _t102 = _hc0[4]*_t100;
  const double _t103 = -_t101*ta - _t102*ta - 0.4e1 / 0.3e1*_t34;
  const double _t105 = _t104*_t27;
  const double _t106 = _t28*_t31;
  const double _t108 = -_hc1[16]*_t48 - _hc1[26]*_t107;
  const double _t109 = -_hc1[26]*_t48 - _hc1[30]*_t107;
  const double _t110 = (0.28e2 / 0.9e1)*_t105 + (0.2e1 / 0.9e1)*_t106 - _t107*_t109 - _t108*_t48;
  const double _t111 = _t103*_t40;
  const double _t113 = _hc0[10]*_t112;
  const double _t117 = _hc0[1]*_t116;
  const double _t118 = _hc0[4]*_t116;
  const double _t119 = _hc0[11]*_t100;
  const double _t120 = _hc0[13]*_t100;
  const double _t121 = -_hc0[16]*_t48 - _t119*ta - _t120*ta;
  const double _t123 = _t121*_t122;
  const double _t124 = _hc0[2]*_t100;
  const double _t125 = _hc0[5]*_t100;
  const double _t126 = _t125*ta;
  const double _t127 = -_hc0[11]*_t48 - _t124*ta - _t126;
  const double _t128 = _t127*_t37;
  const double _t129 = _hc0[7]*_t100;
  const double _t130 = -_hc0[13]*_t48 - _t126 - _t129*ta;
  const double _t131 = _t130*_t37;
  const double _t132 = (0.56e2 / 0.9e1)*_t113 + _t117*ta + _t118*ta - 0.8e1 / 0.3e1*_t123 - _t128*ta - _t131*ta;
  const double _t133 = _hc0[0]*_t132;
  const double _t134 = _t41*_t52;
  const double _t135 = -_t1*_t108*_t43 + (0.14e2 / 0.9e1)*_t105 + (0.1e1 / 0.9e1)*_t106 - _t109*_t44*_t9;
  const double _t136 = (0.1e1 / 0.2e1)*_t110;
  const double _t138 = _hc2[10]*_t12;
  const double _t141 = -_hc2[13]*_t49 - _hc2[16]*_t47;
  const double _t142 = -_hc2[13]*_t47 - _hc2[7]*_t49;
  const double _t144 = -_hc4[13]*_t49 - _hc4[16]*_t47;
  const double _t145 = -_hc4[13]*_t47 - _hc4[7]*_t49;
  const double _t146 = my_piecewise3(_t18, _t135, _hc3[1]*_t136 + _t50*(_hc2[4]*_t140 + _t137*_t138 - _t141*_t47 - _t142*_t49)) + my_piecewise3(_t18, _t135, _hc5[1]*_t136 + _t51*(_hc4[10]*_t143 + _hc4[4]*_t140 - _t144*_t47 - _t145*_t49));
  const double _t147 = _t146*_t16;
  const double _t148 = 0.34999999999999998*_hc0[0]*_hc1[0]*_t132 + 0.69999999999999996*_hc0[0]*_t32*_t40 + 0.34999999999999998*_hc1[0]*_t103*_t40 + _t110*_t17 - _t111*_t65 - _t133*_t65 - 2.7000000000000002*_t134 - 1.3500000000000001*_t147;
  const double _t149 = _t25*na;
  const double _t150 = _t24*_t59;
  const double _t152 = _hc0[1]*_t151;
  const double _t153 = _hc0[4]*_t151;
  const double _t154 = _t127*_t56;
  const double _t155 = _t130*_t56;
  const double _t156 = (0.28e2 / 0.3e1)*_t113 - 0.4e1*_t123 + _t152*ta + _t153*ta - _t154*ta - _t155*ta;
  const double _t157 = _t16*_t59;
  const double _t158 = 0.2e1*_t157;
  const double _t159 = 1.575*_hc0[0]*_hc1[0]*_t132 + 3.1499999999999999*_hc0[0]*_t32*_t40 + 1.575*_hc1[0]*_t103*_t40 + 4.5*_t110*_t17 - _t111*_t81 - _t133*_t81 - 12.15*_t134 - 6.0750000000000002*_t147;
  const double _t160 = _t150*_t41 + _t156*_t60 + _t158*_t61 + _t159*_t23;
  const double _t161 = _t22*na;
  const double _t162 = _t54*na;
  const double _t163 = _hc1[16]*_t114;
  const double _t164 = (0.2e1 / 0.3e1)*_t163;
  const double _t166 = _hc1[26]*_t9;
  const double _t167 = _t165*_t166;
  const double _t168 = -_t164 - 0.1e1 / 0.12e2*_t167 - _t43*_t69;
  const double _t169 = _hc0[16]*_t114;
  const double _t170 = _t33*_t64;
  const double _t175 = _hc0[11]*_t174;
  const double _t176 = _hc0[13]*_t174;
  const double _t177 = -0.4e1 / 0.3e1*_t169 - 0.4e1 / 0.3e1*_t170 - _t175*ta - _t176*ta;
  const double _t178 = _t40*_t79;
  const double _t179 = _t178*_t20;
  const double _t180 = _hc0[0]*_t177;
  const double _t181 = _t41*_t75;
  const double _t182 = 1.3500000000000001*_t52;
  const double _t183 = (0.1e1 / 0.3e1)*_t163;
  const double _t185 = -0.1e1 / 0.24e2*_t167 - _t183 - _t184*_t69;
  const double _t186 = (0.1e1 / 0.2e1)*_t168;
  const double _t189 = _hc2[7]*_t188;
  const double _t193 = _hc2[13]*_t192;
  const double _t195 = _hc4[7]*_t188;
  const double _t197 = my_piecewise3(_t18, _t185, _hc3[1]*_t186 + _t50*(-_hc2[4]*_t191 - _t189 - _t193*_t194)) + my_piecewise3(_t18, _t185, _hc5[1]*_t186 + _t51*(-_hc4[13]*_t196 - _hc4[4]*_t191 - _t195));
  const double _t198 = _t16*_t197;
  const double _t199 = 0.34999999999999998*_hc0[0]*_hc0[10]*_t2*_t32*_t64 + 0.34999999999999998*_hc0[0]*_hc1[0]*_t177 + 0.17499999999999999*_hc0[0]*_hc1[10]*_t2*_t40*_t64 + 0.17499999999999999*_hc0[10]*_hc1[0]*_t2*_t40*_t64 + _t168*_t17 - 0.67500000000000004*_t179 - _t180*_t65 - 1.3500000000000001*_t181 - _t182*_t68 - 1.3500000000000001*_t198;
  const double _t201 = _hc0[11]*_t200;
  const double _t202 = _hc0[13]*_t200;
  const double _t203 = -0.2e1*_t169 - 0.2e1*_t170 - _t201*ta - _t202*ta;
  const double _t204 = _t16*_t61;
  const double _t205 = (0.3e1 / 0.2e1)*_t79;
  const double _t206 = 6.0750000000000002*_t52;
  const double _t207 = 1.575*_hc0[0]*_hc0[10]*_t2*_t32*_t64 + 1.575*_hc0[0]*_hc1[0]*_t177 + 0.78749999999999998*_hc0[0]*_hc1[10]*_t2*_t40*_t64 + 0.78749999999999998*_hc0[10]*_hc1[0]*_t2*_t40*_t64 + 4.5*_t168*_t17 - 3.0375000000000001*_t179 - _t180*_t81 - 6.0750000000000002*_t181 - 6.0750000000000002*_t198 - _t206*_t68;
  const double _t208 = _t150*_t68 + _t157*_t82 + _t203*_t60 + _t204*_t205 + _t207*_t23;
  const double _t209 = _t32*_t89;
  const double _t210 = _t86 + _t87;
  const double _t211 = _t210*_t40;
  const double _t212 = _hc0[11]*_t5;
  const double _t213 = _hc0[13]*_t5;
  const double _t214 = _t212 + _t213;
  const double _t215 = _t122*_t214;
  const double _t216 = _hc0[5]*_t5;
  const double _t217 = _hc0[2]*_t5 + _t216;
  const double _t219 = _hc0[7]*_t5 + _t216;
  const double _t220 = -0.8e1 / 0.3e1*_t215 - _t217*_t218 - _t218*_t219 - _t38 - _t39;
  const double _t221 = _hc0[0]*_t220;
  const double _t222 = _t52*_t89;
  const double _t223 = 0.34999999999999998*_t209 - _t211*_t65 + _t211*_t85 - _t221*_t65 + _t221*_t85 - 1.3500000000000001*_t222;
  const double _t225 = -0.4e1*_t215 - _t217*_t224 - _t219*_t224 - _t57 - _t58;
  const double _t226 = _t16*_t93;
  const double _t227 = 1.575*_t209 - _t211*_t81 + _t211*_t94 - _t221*_t81 + _t221*_t94 - 6.0750000000000002*_t222;
  const double _t228 = _t150*_t89 + _t157*_t95 + _t225*_t60 + _t226*_t61 + _t227*_t23;
  const double _t229 = 0.2e1*_t83;
  const double _t230 = _t229*_t77;
  const double _t231 = 0.17499999999999999*_hc1[0];
  const double _t234 = _t233*_t66;
  const double _t236 = ((_hc0[10]) * (_hc0[10]));
  const double _t237 = _hc1[10]*_t232;
  const double _t238 = (0.1e1 / 0.4e1)*_hc1[16]*_t235*_t35 - _t237*_t70;
  const double _t239 = 0.67500000000000004*_t20;
  const double _t241 = _hc0[0]*_hc0[16];
  const double _t242 = _t240*_t241;
  const double _t243 = _t236*_t35;
  const double _t244 = _t235*_t243;
  const double _t245 = _t20*_t244;
  const double _t246 = _t68*_t75;
  const double _t247 = (0.1e1 / 0.8e1)*_hc1[16]*_t235*_t35 - 0.1e1 / 0.8e1*_t2*_t237;
  const double _t248 = (0.1e1 / 0.2e1)*_t238;
  const double _t251 = my_piecewise3(_t18, _t247, _hc3[1]*_t248 + _t50*(-_hc2[4]*_t250 + (0.1e1 / 0.4e1)*_hc2[7]*_t235*_t35*_t4)) + my_piecewise3(_t18, _t247, _hc5[1]*_t248 + _t51*(-_hc4[4]*_t250 + (0.1e1 / 0.4e1)*_hc4[7]*_t235*_t35*_t4));
  const double _t252 = _t16*_t251;
  const double _t253 = 0.34999999999999998*_hc0[0]*_hc0[10]*_hc1[10]*_t235*_t35 + 0.67500000000000004*_hc0[0]*_hc0[10]*_t2*_t20*_t232 + 0.17499999999999999*_hc0[0]*_hc0[16]*_hc1[0]*_t235*_t35 + 0.17499999999999999*_hc1[0]*_t235*_t236*_t35 + _t17*_t238 - _t231*_t234 - _t239*_t242 - 0.67500000000000004*_t245 - 2.7000000000000002*_t246 - 1.3500000000000001*_t252;
  const double _t254 = _t25*_t253;
  const double _t255 = _hc0[0]*_t24;
  const double _t256 = (0.3e1 / 0.2e1)*_t244;
  const double _t257 = _hc0[10]*_t60;
  const double _t260 = _hc0[16]*_t240;
  const double _t261 = (0.3e1 / 0.4e1)*_t260;
  const double _t262 = _t16*_t82;
  const double _t263 = 0.3e1*_t79;
  const double _t264 = 0.78749999999999998*_hc1[0];
  const double _t265 = 3.0375000000000001*_t20;
  const double _t266 = 1.575*_hc0[0]*_hc0[10]*_hc1[10]*_t235*_t35 + 3.0375000000000001*_hc0[0]*_hc0[10]*_t2*_t20*_t232 + 0.78749999999999998*_hc0[0]*_hc0[16]*_hc1[0]*_t235*_t35 + 0.78749999999999998*_hc1[0]*_t235*_t236*_t35 + 4.5*_t17*_t238 - _t234*_t264 - _t242*_t265 - 3.0375000000000001*_t245 - 12.15*_t246 - 6.0750000000000002*_t252;
  const double _t267 = _t23*_t266 + _t255*_t256 - _t257*_t259 + _t261*_t60 + _t262*_t263;
  const double _t268 = _t22*_t267;
  const double _t269 = _t83*_t91;
  const double _t270 = _t77*_t96;
  const double _t271 = _t214*_t64;
  const double _t272 = _t2*_t271;
  const double _t273 = _hc0[0]*_t85;
  const double _t274 = _t210*_t79;
  const double _t275 = _t2*_t69;
  const double _t276 = _t275*_t89;
  const double _t277 = _hc0[0]*_t272;
  const double _t278 = _t75*_t89;
  const double _t279 = _t272*_t273 - _t274*_t65 + _t274*_t85 + 0.17499999999999999*_t276 - _t277*_t65 - 1.3500000000000001*_t278;
  const double _t280 = _t25*_t279;
  const double _t281 = _t24*_t89;
  const double _t282 = _t16*_t95;
  const double _t283 = -_t274*_t81 + _t274*_t94 + 0.78749999999999998*_t276 - _t277*_t81 + _t277*_t94 - 6.0750000000000002*_t278;
  const double _t284 = _t205*_t281 + _t205*_t282 + _t226*_t82 + _t23*_t283 + _t272*_t80;
  const double _t285 = _t22*_t284;
  const double _t286 = _t96*na;
  const double _t287 = 0.2e1*_t91;
  const double _t288 = _t210*_t88;
  const double _t289 = _t217*_t5;
  const double _t290 = _t219*_t5;
  const double _t291 = 0.2e1*_t289 + 0.2e1*_t290;
  const double _t292 = _hc0[0]*_t291;
  const double _t293 = -_t288*_t65 + _t288*_t85 - _t292*_t65 + _t292*_t85;
  const double _t294 = _t25*_t293;
  const double _t295 = 0.2e1*_t226;
  const double _t296 = 0.3e1*_t289 + 0.3e1*_t290;
  const double _t297 = -_t288*_t81 + _t288*_t94 - _t292*_t81 + _t292*_t94;
  const double _t298 = _t23*_t297 + _t281*_t93 + _t295*_t95 + _t296*_t60;
  const double _t299 = _t22*_t298;
  const double d2F_dna2 = _t148*_t149 + _t160*_t161 + 0.2e1*_t55 + 0.2e1*_t63 + _t98*_t99;
  const double d2F_dna_dgaa = _t149*_t199 + _t161*_t208 + _t162*_t83 + _t77*_t98 + _t78 + _t84;
  const double d2F_dna_dta = _t149*_t223 + _t161*_t228 + _t162*_t96 + _t91*_t98 + _t92 + _t97;
  const double d2F_dgaa2 = _t230*na + _t254*na + _t268*na;
  const double d2F_dgaa_dta = _t269*na + _t270*na + _t280*na + _t285*na;
  const double d2F_dta2 = _t286*_t287 + _t294*na + _t299*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t302 = (0.40e2 / 0.9e1)*_t115*ta;
  const double _t303 = _t100*ta;
  const double _t308 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t311 = _t137*_t9;
  const double _t317 = _t1*_t308;
  const double _t319 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t320 = _t319*_t4;
  const double _t321 = _t320*ta;
  const double _t322 = (0.880e3 / 0.27e2)*_t321;
  const double _t334 = _t1*_t43;
  const double _t335 = _t44*_t9;
  const double _t338 = (0.14e2 / 0.27e2)*_t104;
  const double _t339 = (0.280e3 / 0.27e2)*_t317;
  const double _t347 = (0.440e3 / 0.9e1)*_t321;
  const double _t357 = (0.5e1 / 0.6e1)*ta;
  const double _t358 = _t173*_t357;
  const double _t365 = _t114*_t64;
  const double _t367 = (0.1e1 / 0.12e2)*_t165*_t9;
  const double _t374 = _t104*_t64;
  const double _t377 = _t172/pow(na, 0.5e1);
  const double _t378 = (0.40e2 / 0.9e1)*_t377;
  const double _t391 = (0.14e2 / 0.9e1)*_t320;
  const double _t392 = (0.14e2 / 0.9e1)*_t374;
  const double _t393 = (0.2e1 / 0.9e1)*_t365;
  const double _t395 = (0.1e1 / 0.2e1)*_t2;
  const double _t396 = _t395*_t64;
  const double _t399 = (0.20e2 / 0.3e1)*_t377;
  const double _t400 = 0.2e1*_t28;
  const double _t414 = _t116*ta;
  const double _t432 = _t151*ta;
  const double _t441 = _t357*_t4;
  const double _t442 = _t171*_t232;
  const double _t443 = _t441*_t442;
  const double _t444 = _t235/(na * na * na * na * na * POW_1_3(na));
  const double _t445 = _t441*_t444;
  const double _t463 = (0.5e1 / 0.4e1)*_t4;
  const double _t464 = _t442*_t463;
  const double _t465 = _t444*_t463*ta;
  const double _t478 = _t174*ta;
  const double _t481 = _t200*ta;
  const double _t492 = (0.20e2 / 0.3e1)*_t36;
  const double _t500 = 0.10e2*_t36;
  const double _t502 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t503 = (0.1e1 / (gaa * gaa));
  const double _t504 = _t35*_t503;
  const double _t510 = _t2*_t502;
  const double _t515 = (0.1e1 / 0.4e1)*_t503;
  const double _t522 = (0.3e1 / 0.8e1)*_t510;
  const double _t523 = _t36*_t515;
  const double _t524 = _t14*_t396;
  const double _t562 = 0.2e1*_t5;
  const double _t565 = 0.3e1*_t5;
  const double _t300 = 0.3e1*_t148;
  const double _t301 = 0.3e1*_t160;
  const double _t304 = _hc0[1]*_t302 + _hc0[4]*_t302 + (0.28e2 / 0.9e1)*_t113 - _t121*_t48 - _t127*_t303 - _t130*_t303;
  const double _t305 = _t304*_t40;
  const double _t306 = _t103*_t132*_t20;
  const double _t307 = 4.0500000000000007*_t52;
  const double _t309 = _t27*_t308;
  const double _t310 = _t104*_t31;
  const double _t312 = -_hc1[29]*_t48 - _hc1[33]*_t107;
  const double _t313 = _hc1[16]*_t139 + _hc1[26]*_t311 - _t107*_t312 - _t48*(-_hc1[19]*_t48 - _hc1[29]*_t107);
  const double _t314 = _hc1[26]*_t139 + _hc1[30]*_t311 - _t107*(-_hc1[33]*_t48 - _hc1[34]*_t107) - _t312*_t48;
  const double _t315 = (0.56e2 / 0.9e1)*_t1*_t104*_t108 - _t107*_t314 + (0.4e1 / 0.9e1)*_t109*_t28*_t7*_t8 - 0.280e3 / 0.27e2*_t309 - 0.14e2 / 0.27e2*_t310 - _t313*_t48;
  const double _t316 = _t146*_t41;
  const double _t318 = _hc0[10]*_t317;
  const double _t323 = _hc0[14]*_t303;
  const double _t324 = -_hc0[12]*_t303 - _hc0[17]*_t48 - _t323;
  const double _t325 = -_hc0[15]*_t303 - _hc0[18]*_t48 - _t323;
  const double _t326 = _t122*(_hc0[11]*_t302 + _hc0[13]*_t302 + _hc0[16]*_t139 - _t303*_t324 - _t303*_t325 - _t48*(-_hc0[17]*_t303 - _hc0[18]*_t303));
  const double _t327 = _hc0[6]*_t303;
  const double _t328 = _hc0[8]*_t303;
  const double _t329 = _hc0[5]*_t302 - _t303*(-_hc0[14]*_t48 - _t327 - _t328);
  const double _t330 = _hc0[11]*_t139 + _hc0[2]*_t302 - _t303*(-_hc0[12]*_t48 - _hc0[3]*_t303 - _t327) - _t324*_t48 + _t329;
  const double _t331 = _hc0[13]*_t139 + _hc0[7]*_t302 - _t303*(-_hc0[15]*_t48 - _hc0[9]*_t303 - _t328) - _t325*_t48 + _t329;
  const double _t332 = -_hc0[1]*_t322 - _hc0[4]*_t322 + (0.112e3 / 0.9e1)*_t1*_t104*_t121 + (0.160e3 / 0.9e1)*_t114*_t127*_t4*ta + (0.160e3 / 0.9e1)*_t114*_t130*_t4*ta - _t218*_t330 - _t218*_t331 - 0.560e3 / 0.27e2*_t318 - 0.8e1 / 0.3e1*_t326;
  const double _t333 = _hc0[0]*_t332;
  const double _t336 = (0.28e2 / 0.9e1)*_t1*_t104*_t108 + (0.2e1 / 0.9e1)*_t109*_t28*_t7*_t8 - 0.140e3 / 0.27e2*_t309 - 0.7e1 / 0.27e2*_t310 - _t313*_t334 - _t314*_t335;
  const double _t337 = (0.1e1 / 0.2e1)*_t315;
  const double _t340 = -_hc2[15]*_t49 - _hc2[18]*_t47;
  const double _t341 = -_hc4[15]*_t49 - _hc4[18]*_t47;
  const double _t342 = _t16*(my_piecewise3(_t18, _t336, _hc3[1]*_t337 + _t50*((0.56e2 / 0.9e1)*_t1*_t104*_t14*_t142 + (0.4e1 / 0.9e1)*_t11*_t141*_t28*_t8 - _t138*_t338 - _t339*_t72 - _t47*(_hc2[13]*_t140 + _hc2[16]*_t143 - _t340*_t49 - _t47*(-_hc2[18]*_t49 - _hc2[19]*_t47)) - _t49*(_hc2[13]*_t143 + _hc2[7]*_t140 - _t340*_t47 - _t49*(-_hc2[15]*_t47 - _hc2[9]*_t49)))) + my_piecewise3(_t18, _t336, _hc5[1]*_t337 + _t51*(-_hc4[10]*_t12*_t338 + (0.56e2 / 0.9e1)*_t1*_t104*_t14*_t145 + (0.4e1 / 0.9e1)*_t11*_t144*_t28*_t8 - _t339*_t74 - _t47*(_hc4[13]*_t140 + _hc4[16]*_t143 - _t341*_t49 - _t47*(-_hc4[18]*_t49 - _hc4[19]*_t47)) - _t49*(_hc4[13]*_t143 + _hc4[7]*_t140 - _t341*_t47 - _t49*(-_hc4[15]*_t47 - _hc4[9]*_t49)))));
  const double _t343 = _t24*_t41;
  const double _t344 = 0.3e1*_t61;
  const double _t345 = _t41*_t59;
  const double _t346 = _t156*_t16;
  const double _t348 = 18.225000000000001*_t52;
  const double _t349 = 0.2e1*_t62;
  const double _t350 = 0.2e1*_t25;
  const double _t351 = 0.2e1*_t98;
  const double _t352 = 0.2e1*_t22;
  const double _t353 = _t148*na;
  const double _t354 = 0.2e1*_t162;
  const double _t355 = _t160*na;
  const double _t356 = (0.2e1 / 0.3e1)*_t169;
  const double _t359 = -_hc0[11]*_t358 - _hc0[13]*_t358 - 0.2e1 / 0.3e1*_t170 - _t356;
  const double _t360 = _t359*_t40;
  const double _t361 = _t103*_t177;
  const double _t362 = 1.3500000000000001*_t75;
  const double _t363 = _hc1[16]*_t319;
  const double _t364 = _t104*_t69;
  const double _t366 = _t166*_t365;
  const double _t368 = -_hc1[16]*_t190 - _hc1[19]*_t187 - _hc1[29]*_t367;
  const double _t369 = -_hc1[26]*_t190 - _hc1[29]*_t187 - _hc1[33]*_t367;
  const double _t370 = -_t107*_t369 - _t108*_t190 + (0.14e2 / 0.9e1)*_t363 + (0.14e2 / 0.9e1)*_t364 + (0.1e1 / 0.9e1)*_t366 - _t368*_t48;
  const double _t371 = _t132*_t79;
  const double _t372 = _t180*_t52;
  const double _t373 = _hc0[16]*_t319;
  const double _t375 = _hc0[10]*_t374;
  const double _t376 = _hc0[11]*ta;
  const double _t379 = _hc0[13]*ta;
  const double _t380 = _t121*_t64;
  const double _t381 = _t122*(-_hc0[16]*_t190 - _hc0[17]*_t358 - _hc0[18]*_t358);
  const double _t382 = _hc0[14]*_t358;
  const double _t383 = -_hc0[11]*_t190 - _hc0[12]*_t358 - _hc0[17]*_t187 - _t382;
  const double _t384 = -_hc0[13]*_t190 - _hc0[15]*_t358 - _hc0[18]*_t187 - _t382;
  const double _t385 = -_t218*_t383 - _t218*_t384 - _t29*_t380 + (0.28e2 / 0.9e1)*_t373 + (0.28e2 / 0.9e1)*_t375 + _t376*_t378 + _t378*_t379 - 0.8e1 / 0.3e1*_t381;
  const double _t386 = _hc0[0]*_t385;
  const double _t387 = _t197*_t41;
  const double _t388 = _t146*_t68;
  const double _t389 = -_t108*_t184*_t64 - _t334*_t368 - _t335*_t369 + (0.7e1 / 0.9e1)*_t363 + (0.7e1 / 0.9e1)*_t364 + (0.1e1 / 0.18e2)*_t366;
  const double _t390 = (0.1e1 / 0.2e1)*_t370;
  const double _t394 = _t16*(my_piecewise3(_t18, _t389, _hc3[1]*_t390 + _t50*(_hc2[7]*_t391 - _t142*_t191 + _t193*_t393 + _t392*_t72 - _t47*(-_hc2[13]*_t191 - _hc2[15]*_t188 - _hc2[18]*_t196) - _t49*(-_hc2[15]*_t196 - _hc2[7]*_t191 - _hc2[9]*_t188))) + my_piecewise3(_t18, _t389, _hc5[1]*_t390 + _t51*(_hc4[13]*_t192*_t393 + _hc4[7]*_t391 - _t145*_t191 + _t392*_t74 - _t47*(-_hc4[13]*_t191 - _hc4[15]*_t188 - _hc4[18]*_t196) - _t49*(-_hc4[15]*_t196 - _hc4[7]*_t191 - _hc4[9]*_t188))));
  const double _t397 = _hc0[10]*_t40;
  const double _t398 = _t24*_t68;
  const double _t401 = 0.2e1*_t59;
  const double _t402 = _t401*_t68;
  const double _t403 = _t16*_t203;
  const double _t404 = 0.2e1*_t403;
  const double _t405 = _t16*_t205;
  const double _t406 = 6.0750000000000002*_t75;
  const double _t407 = 0.69999999999999996*_t32;
  const double _t408 = _t110*_t89;
  const double _t409 = _t40*(-_t101 - _t102 - _t214*_t48 - _t217*_t303 - _t219*_t303);
  const double _t410 = _t103*_t220;
  const double _t411 = _t132*_t210;
  const double _t412 = 2.7000000000000002*_t52;
  const double _t413 = _t112*_t214;
  const double _t415 = _hc0[17]*_t5 + _hc0[18]*_t5;
  const double _t416 = _hc0[14]*_t5;
  const double _t417 = _hc0[12]*_t5 + _t416;
  const double _t418 = _hc0[15]*_t5 + _t416;
  const double _t419 = _t122*(-_t119 - _t120 - _t303*_t417 - _t303*_t418 - _t415*_t48);
  const double _t420 = _hc0[6]*_t5;
  const double _t421 = _hc0[3]*_t5 + _t420;
  const double _t422 = _hc0[8]*_t5;
  const double _t423 = _t420 + _t422;
  const double _t424 = _t125 + _t303*_t423;
  const double _t425 = -_t124 - _t303*_t421 - _t417*_t48 - _t424;
  const double _t426 = _hc0[9]*_t5 + _t422;
  const double _t427 = -_t129 - _t303*_t426 - _t418*_t48 - _t424;
  const double _t428 = _hc0[0]*(_t117 + _t118 - _t128 - _t131 + _t217*_t414 - _t218*_t425 - _t218*_t427 + _t219*_t414 + (0.56e2 / 0.9e1)*_t413 - 0.8e1 / 0.3e1*_t419);
  const double _t429 = _t146*_t89;
  const double _t430 = _t61*_t89;
  const double _t431 = 0.2e1*_t225;
  const double _t433 = 3.1499999999999999*_t32;
  const double _t434 = 12.15*_t52;
  const double _t435 = _t229*na;
  const double _t436 = _t77*na;
  const double _t437 = 0.2e1*_t436;
  const double _t438 = _t233*_t397;
  const double _t439 = _t260*_t40;
  const double _t440 = _t232*_t33;
  const double _t446 = _hc0[11]*_t443 + _hc0[13]*_t443 - _hc0[17]*_t445 - _hc0[18]*_t445 - _t235*_t356 + (0.2e1 / 0.3e1)*_t440;
  const double _t447 = _t177*_t79;
  const double _t448 = -_hc1[16]*_t249 + (0.1e1 / 0.4e1)*_hc1[19]*_t235*_t35;
  const double _t449 = -_hc1[26]*_t249 + (0.1e1 / 0.4e1)*_hc1[29]*_t235*_t35;
  const double _t450 = (0.1e1 / 0.3e1)*_hc1[10]*_t232*_t28 - _t107*_t449 - _t164*_t235 - _t448*_t48;
  const double _t451 = _hc0[0]*_t446;
  const double _t452 = _t180*_t75;
  const double _t453 = _t244*_t52;
  const double _t454 = _t251*_t41;
  const double _t455 = _t197*_t68;
  const double _t456 = (0.1e1 / 0.6e1)*_hc1[10]*_t232*_t28 - _t183*_t235 - _t334*_t448 - _t335*_t449;
  const double _t457 = (0.1e1 / 0.2e1)*_t450;
  const double _t458 = -_hc2[7]*_t250 + (0.1e1 / 0.4e1)*_hc2[9]*_t235*_t35*_t4;
  const double _t459 = -_hc4[7]*_t250 + (0.1e1 / 0.4e1)*_hc4[9]*_t235*_t35*_t4;
  const double _t460 = _t16*(my_piecewise3(_t18, _t456, _hc3[1]*_t457 + _t50*((0.1e1 / 0.3e1)*_hc2[4]*_t14*_t232*_t28 - _t189*_t235 - _t458*_t49 - _t47*(-_hc2[13]*_t250 + (0.1e1 / 0.4e1)*_hc2[15]*_t235*_t35*_t4))) + my_piecewise3(_t18, _t456, _hc5[1]*_t457 + _t51*((0.1e1 / 0.3e1)*_hc4[4]*_t14*_t232*_t28 - _t195*_t235 - _t459*_t49 - _t47*(-_hc4[13]*_t250 + (0.1e1 / 0.4e1)*_hc4[15]*_t235*_t35*_t4))));
  const double _t461 = _t232*_t66;
  const double _t462 = (0.1e1 / 0.2e1)*_t150;
  const double _t466 = _hc0[0]*_t256;
  const double _t467 = _hc0[10]*_t259;
  const double _t468 = _t16*_t263;
  const double _t469 = _t83*na;
  const double _t470 = _t91*na;
  const double _t471 = 0.34999999999999998*_t32;
  const double _t472 = _t168*_t89;
  const double _t473 = _t272*_t40;
  const double _t474 = 0.17499999999999999*_t275;
  const double _t475 = _t177*_t210;
  const double _t476 = _t220*_t79;
  const double _t477 = _t114*_t415;
  const double _t479 = _hc0[0]*(-_t175 - _t176 - _t271*_t29 - _t417*_t478 - _t418*_t478 - 0.4e1 / 0.3e1*_t477);
  const double _t480 = _t197*_t89;
  const double _t482 = _t82*_t89;
  const double _t483 = 1.575*_t32;
  const double _t484 = 0.78749999999999998*_t275;
  const double _t485 = 0.2e1*_t286;
  const double _t486 = 0.2e1*_t470;
  const double _t487 = _t289 + _t290;
  const double _t488 = _t40*_t487;
  const double _t489 = 0.69999999999999996*_hc1[0];
  const double _t490 = _t210*_t220;
  const double _t491 = _t20*_t490;
  const double _t493 = _t417*_t5 + _t418*_t5;
  const double _t494 = _t122*_t493;
  const double _t495 = _t423*_t5;
  const double _t496 = _t421*_t5 + _t495;
  const double _t497 = _t426*_t5 + _t495;
  const double _t498 = _hc0[0]*(-_t217*_t492 - _t218*_t496 - _t218*_t497 - _t219*_t492 - 0.8e1 / 0.3e1*_t494);
  const double _t499 = _t89*_t95;
  const double _t501 = 3.1499999999999999*_hc1[0];
  const double _t505 = _hc1[10]*_t504*_t66;
  const double _t506 = _t241*_t504;
  const double _t507 = _t243*_t503;
  const double _t508 = _hc1[0]*_t507;
  const double _t509 = 1.0125000000000002*_t20;
  const double _t511 = _t510*_t66;
  const double _t512 = _hc0[10]*_hc0[16]*_t442;
  const double _t513 = _hc1[10]*_t510;
  const double _t514 = _hc1[16]*_t35;
  const double _t516 = _t448*_t64;
  const double _t517 = _t395*_t516 + (0.3e1 / 0.8e1)*_t513 - _t514*_t515;
  const double _t518 = _t244*_t75;
  const double _t519 = _t251*_t68;
  const double _t520 = -0.1e1 / 0.8e1*_t503*_t514 + (0.3e1 / 0.16e2)*_t513 + _t516*_t70;
  const double _t521 = (0.1e1 / 0.2e1)*_t517;
  const double _t525 = _t16*(my_piecewise3(_t18, _t520, _hc3[1]*_t521 + _t50*(-_hc2[7]*_t523 + _t458*_t524 + _t522*_t72)) + my_piecewise3(_t18, _t520, _hc5[1]*_t521 + _t51*(-_hc4[7]*_t523 + _t459*_t524 + _t522*_t74)));
  const double _t526 = _t171*_t24;
  const double _t527 = (0.9e1 / 0.4e1)*_t262;
  const double _t528 = _hc0[10]*_t233;
  const double _t529 = 4.5562500000000004*_t20;
  const double _t530 = _hc0[0]*_t214;
  const double _t531 = _t233*_t530;
  const double _t532 = _t231*_t240;
  const double _t533 = _hc0[0]*_t415;
  const double _t534 = _hc1[10]*_t240;
  const double _t535 = 0.34999999999999998*_t534;
  const double _t536 = _t210*_t528;
  const double _t537 = _hc0[10]*_t210;
  const double _t538 = 0.2e1*_t212 + 0.2e1*_t213;
  const double _t539 = _hc0[10]*_t538;
  const double _t540 = _t238*_t89;
  const double _t541 = _t239*_t240;
  const double _t542 = _t210*_t239;
  const double _t543 = 2.7000000000000002*_t75;
  const double _t544 = _t251*_t89;
  const double _t545 = 0.3e1*_t272;
  const double _t546 = _t240*_t264;
  const double _t547 = 1.575*_t534;
  const double _t548 = _t210*_t260;
  const double _t549 = _t240*_t265;
  const double _t550 = 12.15*_t75;
  const double _t551 = _t210*_t272;
  const double _t552 = _t493*_t67;
  const double _t553 = _t487*_t79;
  const double _t554 = _t20*_t551;
  const double _t555 = _hc0[0]*_t552;
  const double _t556 = _t205*_t24;
  const double _t557 = 0.3e1*_t282;
  const double _t558 = 0.3e1*_t499;
  const double _t559 = _t210*_t291;
  const double _t560 = _t487*_t88;
  const double _t561 = _t20*_t559;
  const double _t563 = _hc0[0]*(_t496*_t562 + _t497*_t562);
  const double _t564 = _t24*_t93;
  const double d3F_dna3 = _t149*(0.34999999999999998*_hc0[0]*_hc1[0]*_t332 + 1.0499999999999998*_hc0[0]*_t110*_t40 + 1.0499999999999998*_hc0[0]*_t132*_t32 + 0.69999999999999996*_hc1[0]*_t103*_t132 + 0.34999999999999998*_hc1[0]*_t304*_t40 + 1.0499999999999998*_t103*_t32*_t40 - _t111*_t307 - _t133*_t307 + _t17*_t315 - _t305*_t65 - 2.7000000000000002*_t306 - 4.0500000000000007*_t316 - _t333*_t65 - 1.3500000000000001*_t342) + _t161*(_t111*_t150 + _t133*_t150 + 0.2e1*_t156*_t343 + 0.3e1*_t157*_t159 + _t23*(1.575*_hc0[0]*_hc1[0]*_t332 + 4.7249999999999996*_hc0[0]*_t110*_t40 + 4.7249999999999996*_hc0[0]*_t132*_t32 + 3.1499999999999999*_hc1[0]*_t103*_t132 + 1.575*_hc1[0]*_t304*_t40 + 4.7249999999999996*_t103*_t32*_t40 - _t111*_t348 - _t133*_t348 + 4.5*_t17*_t315 - _t305*_t81 - 12.15*_t306 - 18.225000000000001*_t316 - _t333*_t81 - 6.0750000000000002*_t342) + _t344*_t345 + _t344*_t346 + _t60*(-_hc0[1]*_t347 - _hc0[4]*_t347 + (0.56e2 / 0.3e1)*_t1*_t104*_t121 + (0.80e2 / 0.3e1)*_t114*_t127*_t4*ta + (0.80e2 / 0.3e1)*_t114*_t130*_t4*ta - _t224*_t330 - _t224*_t331 - 0.280e3 / 0.9e1*_t318 - 0.4e1*_t326)) + _t162*_t301 + _t22*_t301 + _t25*_t300 + _t300*_t98 + 0.6e1*_t54*_t62;
  const double d3F_dna2_dgaa = _t149*(0.34999999999999998*_hc0[0]*_hc0[10]*_t110*_t2*_t64 + 0.34999999999999998*_hc0[0]*_hc1[0]*_t385 + 0.17499999999999999*_hc0[0]*_hc1[10]*_t132*_t2*_t64 + 0.69999999999999996*_hc0[0]*_t168*_t40 + 0.69999999999999996*_hc0[0]*_t177*_t32 + 0.17499999999999999*_hc0[10]*_hc1[0]*_t132*_t2*_t64 + 0.34999999999999998*_hc0[10]*_t2*_t32*_t40*_t64 + 0.34999999999999998*_hc1[0]*_t103*_t177 + 0.34999999999999998*_hc1[0]*_t359*_t40 + 0.17499999999999999*_hc1[10]*_t103*_t2*_t40*_t64 - _t111*_t362 - _t133*_t362 + _t17*_t370 - _t178*_t182 - _t239*_t371 - _t360*_t65 - _t361*_t65 - 2.7000000000000002*_t372 - _t386*_t65 - 2.7000000000000002*_t387 - 1.3500000000000001*_t388 - 1.3500000000000001*_t394) + _t161*(_t150*_t180 + _t150*_t396*_t397 + _t156*_t398 + _t158*_t207 + _t159*_t405 + _t203*_t343 + _t23*(1.575*_hc0[0]*_hc0[10]*_t110*_t2*_t64 + 1.575*_hc0[0]*_hc1[0]*_t385 + 0.78749999999999998*_hc0[0]*_hc1[10]*_t132*_t2*_t64 + 3.1499999999999999*_hc0[0]*_t168*_t40 + 3.1499999999999999*_hc0[0]*_t177*_t32 + 0.78749999999999998*_hc0[10]*_hc1[0]*_t132*_t2*_t64 + 1.575*_hc0[10]*_t2*_t32*_t40*_t64 + 1.575*_hc1[0]*_t103*_t177 + 1.575*_hc1[0]*_t359*_t40 + 0.78749999999999998*_hc1[10]*_t103*_t2*_t40*_t64 - _t111*_t406 - _t133*_t406 + 4.5*_t17*_t370 - _t178*_t206 - _t265*_t371 - _t360*_t81 - _t361*_t81 - 12.15*_t372 - _t386*_t81 - 12.15*_t387 - 6.0750000000000002*_t388 - 6.0750000000000002*_t394) + _t345*_t82 + _t346*_t82 + _t402*_t61 + _t404*_t61 + _t60*(-_t224*_t383 - _t224*_t384 + (0.14e2 / 0.3e1)*_t373 + (0.14e2 / 0.3e1)*_t375 + _t376*_t399 + _t379*_t399 - _t380*_t400 - 0.4e1*_t381)) + _t199*_t350 + _t199*_t351 + _t208*_t352 + _t208*_t354 + _t349*_t77 + _t353*_t83 + _t355*_t77 + _t83*_t99;
  const double d3F_dna2_dta = _t149*(_t211*_t407 - _t211*_t412 + _t221*_t407 - _t221*_t412 + 0.34999999999999998*_t408 - _t409*_t65 + _t409*_t85 - _t410*_t65 + _t410*_t85 - _t411*_t65 + _t411*_t85 - _t428*_t65 + _t428*_t85 - 1.3500000000000001*_t429) + _t161*(_t150*_t211 + _t150*_t221 + _t156*_t281 + _t158*_t227 + _t159*_t226 + _t204*_t431 + _t225*_t343 + _t23*(_t211*_t433 - _t211*_t434 + _t221*_t433 - _t221*_t434 + 1.575*_t408 - _t409*_t81 + _t409*_t94 - _t410*_t81 + _t410*_t94 - _t411*_t81 + _t411*_t94 - _t428*_t81 + _t428*_t94 - 6.0750000000000002*_t429) + _t345*_t95 + _t346*_t95 + _t401*_t430 + _t60*(_t152 + _t153 - _t154 - _t155 + _t217*_t432 + _t219*_t432 - _t224*_t425 - _t224*_t427 + (0.28e2 / 0.3e1)*_t413 - 0.4e1*_t419)) + _t223*_t350 + _t223*_t351 + _t228*_t352 + _t228*_t354 + _t349*_t91 + _t353*_t96 + _t355*_t91 + _t96*_t99;
  const double d3F_dna_dgaa2 = _t149*(0.69999999999999996*_hc0[0]*_hc0[10]*_t168*_t2*_t64 + 0.67500000000000004*_hc0[0]*_hc0[10]*_t2*_t232*_t52 + 0.17499999999999999*_hc0[0]*_hc0[16]*_t235*_t32*_t35 + 0.34999999999999998*_hc0[0]*_hc1[0]*_t446 + 0.34999999999999998*_hc0[0]*_hc1[10]*_t177*_t2*_t64 + 0.34999999999999998*_hc0[0]*_t238*_t40 + 0.34999999999999998*_hc0[10]*_hc1[0]*_t177*_t2*_t64 + 0.17499999999999999*_hc0[10]*_hc1[10]*_t235*_t35*_t40 + 0.33750000000000002*_hc0[10]*_t2*_t20*_t232*_t40 + 0.087499999999999994*_hc0[16]*_hc1[0]*_t235*_t35*_t40 - 0.087499999999999994*_hc1[0]*_t438 + _t17*_t450 - _t178*_t362 - 0.33750000000000002*_t20*_t439 - 0.17499999999999999*_t234*_t32 + 0.17499999999999999*_t235*_t236*_t32*_t35 - 0.67500000000000004*_t242*_t52 - _t447*_t65 - _t451*_t65 - 2.7000000000000002*_t452 - 0.67500000000000004*_t453 - 1.3500000000000001*_t454 - 2.7000000000000002*_t455 - 1.3500000000000001*_t460) + _t161*(-_t150*_t395*_t461 + _t157*_t266 + 0.2e1*_t203*_t398 + _t204*_t261 - _t204*_t467 + _t207*_t468 + _t23*(3.1499999999999999*_hc0[0]*_hc0[10]*_t168*_t2*_t64 + 3.0375000000000001*_hc0[0]*_hc0[10]*_t2*_t232*_t52 + 0.78749999999999998*_hc0[0]*_hc0[16]*_t235*_t32*_t35 + 1.575*_hc0[0]*_hc1[0]*_t446 + 1.575*_hc0[0]*_hc1[10]*_t177*_t2*_t64 + 1.575*_hc0[0]*_t238*_t40 + 1.575*_hc0[10]*_hc1[0]*_t177*_t2*_t64 + 0.78749999999999998*_hc0[10]*_hc1[10]*_t235*_t35*_t40 + 1.51875*_hc0[10]*_t2*_t20*_t232*_t40 + 0.39374999999999999*_hc0[16]*_hc1[0]*_t235*_t35*_t40 - 0.39374999999999999*_hc1[0]*_t438 + 4.5*_t17*_t450 - _t178*_t406 - 1.51875*_t20*_t439 - 0.78749999999999998*_t234*_t32 + 0.78749999999999998*_t235*_t236*_t32*_t35 - 3.0375000000000001*_t242*_t52 - _t447*_t81 - _t451*_t81 - 12.15*_t452 - 3.0375000000000001*_t453 - 6.0750000000000002*_t454 - 12.15*_t455 - 6.0750000000000002*_t460) + _t242*_t462 + _t244*_t462 + _t402*_t82 + _t404*_t82 + _t466*_t61 + _t60*(-_hc0[17]*_t465 - _hc0[18]*_t465 - _t169*_t235 + _t376*_t464 + _t379*_t464 + _t440)) + _t162*_t267 + _t199*_t435 + _t208*_t437 + _t230 + _t253*_t98 + _t254 + _t268;
  const double d3F_dna_dgaa_dta = _t149*(-_t182*_t274 - _t182*_t277 - _t211*_t362 + _t211*_t474 - _t221*_t362 + _t221*_t474 + _t231*_t473 + _t231*_t476 - _t239*_t473 - _t239*_t476 + _t274*_t471 + _t277*_t471 + 0.34999999999999998*_t472 - _t475*_t65 + _t475*_t85 - _t479*_t65 + _t479*_t85 - 1.3500000000000001*_t480) + _t161*(_t150*_t274 + _t150*_t277 + _t157*_t283 + _t203*_t281 + (0.3e1 / 0.2e1)*_t204*_t272 + _t205*_t430 + _t207*_t226 + _t225*_t262 + _t225*_t398 + _t227*_t405 + _t23*(-_t206*_t274 - _t206*_t277 - _t211*_t406 + _t211*_t484 - _t221*_t406 + _t221*_t484 + _t264*_t473 + _t264*_t476 - _t265*_t473 - _t265*_t476 + _t274*_t483 + _t277*_t483 + 1.575*_t472 - _t475*_t81 + _t475*_t94 - _t479*_t81 + _t479*_t94 - 6.0750000000000002*_t480) + _t403*_t95 + _t482*_t59 + _t59*_t68*_t95 + _t60*(-_t201 - _t202 - _t271*_t400 - _t417*_t481 - _t418*_t481 - 0.2e1*_t477)) + _t162*_t284 + _t199*_t286 + _t208*_t470 + _t223*_t469 + _t228*_t436 + _t269 + _t270 + _t279*_t98 + _t280 + _t285;
  const double d3F_dna_dta2 = _t149*(-_t182*_t288 - _t182*_t292 + _t288*_t471 + _t292*_t471 - _t488*_t65 + _t488*_t85 + _t489*_t490 - 2.7000000000000002*_t491 - _t498*_t65 + _t498*_t85) + _t161*(_t150*_t288 + _t150*_t292 + _t157*_t297 + _t204*_t296 + _t227*_t295 + _t23*(-_t206*_t288 - _t206*_t292 + _t288*_t483 + _t292*_t483 - _t488*_t81 + _t488*_t94 + _t490*_t501 - 12.15*_t491 - _t498*_t81 + _t498*_t94) + _t281*_t431 + _t282*_t431 + _t401*_t499 + _t430*_t93 + _t60*(-_t217*_t500 - _t219*_t500 - _t224*_t496 - _t224*_t497 - 0.4e1*_t494)) + _t162*_t298 + _t223*_t485 + _t228*_t486 + _t287*_t96 + _t293*_t98 + _t294 + _t299;
  const double d3F_dgaa3 = _t149*(0.26249999999999996*_hc0[0]*_hc0[10]*_hc1[0]*_t2*_t502 + 2.0250000000000004*_hc0[0]*_hc0[10]*_t2*_t232*_t75 + 1.0499999999999998*_hc0[0]*_hc0[10]*_t2*_t238*_t64 + 0.26249999999999996*_hc0[0]*_hc0[16]*_hc1[10]*_t171*_t232 + 1.0125000000000002*_hc0[0]*_hc0[16]*_t20*_t35*_t503 + 0.26249999999999996*_hc0[10]*_hc0[16]*_hc1[0]*_t171*_t232 - 0.26249999999999996*_hc1[0]*_t506 + 0.26249999999999996*_hc1[10]*_t171*_t232*_t236 + _t17*_t517 + 1.0125000000000002*_t20*_t236*_t35*_t503 - 2.0250000000000004*_t242*_t75 - 0.26249999999999996*_t505 - 0.26249999999999996*_t508 - _t509*_t511 - _t509*_t512 - 2.0250000000000004*_t518 - 4.0500000000000007*_t519 - 1.3500000000000001*_t525) + _t161*((0.9e1 / 0.2e1)*_hc0[0]*_t244*_t82 + ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t258*_t526 + (0.9e1 / 0.4e1)*_hc0[16]*_t461*_t526 - 0.9e1 / 0.8e1*_hc0[16]*_t504*_t60 + (0.9e1 / 0.2e1)*_t16*_t266*_t79 + _t23*(1.1812499999999999*_hc0[0]*_hc0[10]*_hc1[0]*_t2*_t502 + 9.1125000000000007*_hc0[0]*_hc0[10]*_t2*_t232*_t75 + 4.7249999999999996*_hc0[0]*_hc0[10]*_t2*_t238*_t64 + 1.1812499999999999*_hc0[0]*_hc0[16]*_hc1[10]*_t171*_t232 + 4.5562500000000004*_hc0[0]*_hc0[16]*_t20*_t35*_t503 + 1.1812499999999999*_hc0[10]*_hc0[16]*_hc1[0]*_t171*_t232 - 1.1812499999999999*_hc1[0]*_t506 + 1.1812499999999999*_hc1[10]*_t171*_t232*_t236 + 4.5*_t17*_t517 + 4.5562500000000004*_t20*_t236*_t35*_t503 - 9.1125000000000007*_t242*_t75 - 1.1812499999999999*_t505 - 1.1812499999999999*_t508 - _t511*_t529 - _t512*_t529 - 9.1125000000000007*_t518 - 18.225000000000001*_t519 - 6.0750000000000002*_t525) - 0.9e1 / 0.4e1*_t255*_t507 + (0.9e1 / 0.8e1)*_t257*_t510 + _t260*_t527 - _t527*_t528) + 0.3e1*_t253*_t469 + 0.3e1*_t267*_t436;
  const double d3F_dgaa2_dta = _t149*(_hc0[16]*_t210*_t532 - _t231*_t531 - _t231*_t536 + _t239*_t531 - _t260*_t542 - _t274*_t543 - _t277*_t543 + _t528*_t542 + _t530*_t535 + _t532*_t533 + _t532*_t539 - _t533*_t541 + _t535*_t537 - _t539*_t541 + 0.34999999999999998*_t540 - 1.3500000000000001*_t544) + _t161*(_t210*_t24*_t256 - _t214*_t259*_t60 + _t226*_t266 + _t23*(-_t264*_t531 - _t264*_t536 + _t264*_t548 + _t265*_t531 + _t265*_t536 - _t265*_t548 - _t274*_t550 - _t277*_t550 + _t530*_t547 + _t533*_t546 - _t533*_t549 + _t537*_t547 + _t539*_t546 - _t539*_t549 + 1.575*_t540 - 6.0750000000000002*_t544) + (0.3e1 / 0.2e1)*_t24*_t240*_t538*_t66 + (0.3e1 / 0.4e1)*_t240*_t415*_t60 + _t261*_t281 + _t261*_t282 + _t262*_t545 + _t263*_t482 - _t281*_t467 - _t282*_t467 + _t283*_t468 + _t466*_t95) + _t253*_t286 + _t267*_t470 + _t279*_t435 + _t284*_t437;
  const double d3F_dgaa_dta2 = _t149*(_t273*_t552 - _t288*_t362 + _t288*_t474 - _t292*_t362 + _t292*_t474 + _t489*_t551 - _t553*_t65 + _t553*_t85 - 2.7000000000000002*_t554 - _t555*_t65) + _t161*(_t23*(-_t288*_t406 + _t288*_t484 - _t292*_t406 + _t292*_t484 + _t501*_t551 - _t553*_t81 + _t553*_t94 - 12.15*_t554 - _t555*_t81 + _t555*_t94) + _t262*_t296 + _t272*_t557 + _t281*_t545 + _t283*_t295 + _t288*_t556 + _t292*_t556 + _t297*_t405 + _t482*_t93 + _t552*_t80 + _t558*_t79) + _t279*_t485 + _t284*_t486 + _t293*_t469 + _t298*_t436;
  const double d3F_dta3 = _t149*(_t489*_t559 - _t560*_t65 + _t560*_t85 - 2.7000000000000002*_t561 - _t563*_t65 + _t563*_t85) + _t161*(0.3e1*_t226*_t297 + _t23*(_t501*_t559 - _t560*_t81 + _t560*_t94 - 12.15*_t561 - _t563*_t81 + _t563*_t94) + 0.2e1*_t281*_t296 + _t288*_t564 + _t292*_t564 + _t296*_t557 + _t558*_t93 + _t60*(_t496*_t565 + _t497*_t565)) + 0.3e1*_t286*_t293 + 0.3e1*_t298*_t470;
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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = POW_1_3(0.6e1);
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (POW_1_3(_t2)));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = _t14*_t16;
  const double _t21 = POW_1_3(0.12e2);
  const double _t22 = _t13*_t21;
  const double _t23 = _t16*_t22;
  const double _t24 = sqrt(gaa);
  const double _t25 = (0.1e1 / (na * POW_1_3(na)));
  const double _t29 = sqrt(gbb);
  const double _t30 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t32 = _t3*na;
  const double _t33 = _t3*nb;
  const double _t34 = _t32 - _t33;
  const double _t35 = 0.99999999999900002 - 1.0*my_piecewise3(_t34 >= 0, _t34, -_t34) <= 0;
  const double _t36 = (_t1 * _t1);
  const double _t37 = (0.1e1 / (_t2 * _t2));
  const double _t38 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t39 = (_t1 * _t1 * _t1 * _t1);
  const double _t40 = _t38*_t39;
  const double _t41 = pow(_t2, -0.6e1);
  const double _t42 = pow(_t1, 0.6e1);
  const double _t43 = _t41*_t42;
  const double _t44 = 0.87*_t36*_t37 + 0.5*_t40 + 2.2599999999999998*_t43 + 0.34999999999999998;
  const double _t45 = M_CBRT3;
  const double _t46 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t47 = _t45*_t46;
  const double _t51 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t52 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t58 = M_CBRT2;
  const double _t59 = (0.1e1 / 0.4e1)*_t58;
  const double _t67 = 0.2e1*_t32 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t69 = 0.2e1*_t33 <= p->zeta_threshold || nb <= p->dens_threshold;
  double _hc0[35];
  tpss_aux(p, _t4, _t8, _t9*ta, _t10*tb, _hc0);
  double _hc1[4];
  z_thr(p, _t4, _hc1);
  double _hc2[10];
  opz_pow_n_m1(p, _hc1[0], 0.5e1 / 0.3e1, _hc2);
  const double _t11 = -_hc1[0];
  const double _t18 = _hc1[0] + 0.1e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = POW_1_3(_t19);
  const double _t26 = 0.1e1 - _hc1[0];
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = POW_1_3(_t27);
  const double _t31 = ((_hc0[0]) * (_hc0[0]));
  const double _t48 = _t26*_t47;
  const double _t49 = _t18*_t48;
  const double _t53 = _hc2[0] + 0.1e1;
  const double _t54 = _t52*_t53*gaa;
  const double _t68 = (0.1e1 / 0.2e1)*_t18;
  const double _t70 = (0.1e1 / 0.2e1)*_t26;
  const double _t76 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  double _hc3[10];
  opz_pow_n_m1(p, _t11, 0.5e1 / 0.3e1, _hc3);
  double _hc4[10];
  opz_pow_n_m1(p, _t11, -0.4e1 / 0.3e1, _hc4);
  double _hc5[10];
  opz_pow_n_m1(p, _hc1[0], -0.4e1 / 0.3e1, _hc5);
  double _hc6[56];
  f_pbe(p, _t17, _t4, _t8, 0, 0, _hc6);
  double _hc7[56];
  f_pbe(p, _t17, _hc1[0], _t8, 0, 0, _hc7);
  double _hc8[56];
  f_pbe(p, _t20*_t23, 0.1e1, _t24*_t25, 0, 0, _hc8);
  double _hc9[10];
  tpss_fmax(p, _hc8[0], _hc7[0], _hc9);
  double _hc10[56];
  f_pbe(p, _t23*_t28, -0.1e1, _t29*_t30, 0, 0, _hc10);
  double _hc11[10];
  tpss_fmax(p, _hc10[0], _hc7[0], _hc11);
  const double _t50 = _hc4[0] + _hc5[0] + 0.2e1;
  const double _t56 = _hc3[0] + 0.1e1;
  const double _t57 = _t55*_t56*gbb;
  const double _t60 = -_t51*_t6 + _t59*(_t54 + _t57);
  const double _t61 = _t50*_t60;
  const double _t62 = (0.1e1 / 0.24e2)*_t49*_t61 + 0.1e1;
  const double _t63 = (0.1e1 / (_t62 * _t62 * _t62 * _t62));
  const double _t64 = my_piecewise3(_t35, 3.9799999999999995, _t44*_t63);
  const double _t65 = _t31*_t64 + 0.1e1;
  const double _t66 = _hc6[0]*_t65;
  const double _t71 = my_piecewise3(_t67, _hc7[0]*_t32, _hc9[0]*_t68) + my_piecewise3(_t69, _hc7[0]*_t33, _hc11[0]*_t70);
  const double _t72 = -_t64 - 0.1e1;
  const double _t73 = _t31*_t72;
  const double _t74 = _t71*_t73;
  const double _t75 = _t66 + _t74;
  const double _t77 = 4.5*_t66 + 4.5*_t74;
  const double _t78 = _t76*_t77 + 0.1e1;
  const double _t79 = _t75*_t78;
  const double zk = _t79;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t80 = -_t3;
  const double _t81 = _t1*_t37;
  const double _t82 = -_t80 - _t81;
  const double _t83 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t84 = _t7*_t83;
  const double _t85 = (0.4e1 / 0.3e1)*_t84;
  const double _t86 = (0.1e1 / 0.6e1)*_t5;
  const double _t101 = _t14*_t86;
  const double _t106 = _t22*_t86;
  const double _t109 = -_t1*_t37;
  const double _t110 = _t109 + _t3;
  const double _t115 = (0.1e1 / 0.6e1)*_t15;
  const double _t123 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t124 = (0.4e1 / 0.3e1)*_t123;
  const double _t135 = 0.2e1*na;
  const double _t136 = 0.2e1*nb;
  const double _t137 = _t135 - _t136;
  const double _t138 = (_t1 * _t1 * _t1);
  const double _t139 = _t138*_t38;
  const double _t140 = 2.0*_t139;
  const double _t141 = pow(_t1, 0.5e1);
  const double _t142 = _t141*_t41;
  const double _t143 = 13.559999999999999*_t142;
  const double _t144 = pow(_t2, -0.5e1);
  const double _t145 = _t144*_t39;
  const double _t146 = pow(_t2, -0.7e1);
  const double _t147 = _t146*_t42;
  const double _t148 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t149 = 1.74*_t148;
  const double _t150 = 2.0*_t145 + 13.559999999999999*_t147 + _t149*_t36;
  const double _t151 = -_t140 - _t143 + _t150;
  const double _t152 = 0.87*_t137*_t37 - _t151;
  const double _t157 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t158 = (0.8e1 / 0.3e1)*_t157;
  const double _t159 = _t158*_t6;
  const double _t160 = (0.8e1 / 0.3e1)*gaa;
  const double _t161 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t185 = -_t3 - _t81;
  const double _t201 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t202 = (0.4e1 / 0.3e1)*_t201;
  const double _t203 = _t109 + _t80;
  const double _t211 = -_t137;
  const double _t212 = _t140 + _t143 + _t150;
  const double _t213 = 0.87*_t211*_t37 - _t212;
  const double _t217 = (0.8e1 / 0.3e1)*gbb;
  const double _t218 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t235 = (0.1e1 / (_t7));
  const double _t236 = _t235*_t5;
  const double _t254 = (0.1e1 / (_t24));
  const double _t256 = (0.1e1 / 0.2e1)*_t25;
  const double _t301 = (0.1e1 / (_t29));
  const double _t303 = (0.1e1 / 0.2e1)*_t30;
  const double _t91 = _hc0[4]*_t52;
  const double _t92 = (0.10e2 / 0.3e1)*_t91;
  const double _t93 = _hc0[10]*_t84;
  const double _t94 = (0.8e1 / 0.3e1)*_t93;
  const double _t95 = 0.2e1*_hc0[20]*_t82 - _t92*ta - _t94;
  const double _t96 = _hc0[0]*_t95;
  const double _t104 = _hc1[1]*_t82;
  const double _t105 = (0.1e1 / 0.2e1)*_t104;
  const double _t107 = _t106*_t28;
  const double _t108 = -_t107;
  const double _t111 = _hc1[1]*_t110;
  const double _t112 = _t22*_t28;
  const double _t113 = _t112*_t27;
  const double _t114 = _t111*_t113;
  const double _t116 = _t108 + _t114*_t115;
  const double _t126 = _t106*_t20;
  const double _t127 = (0.1e1 / 0.6e1)*_t104;
  const double _t128 = _t20*_t22;
  const double _t129 = _t128*_t19;
  const double _t130 = _t129*_t15;
  const double _t131 = -_t126 - _t127*_t130;
  const double _t154 = (0.1e1 / 0.6e1)*_t49;
  const double _t162 = _t161*_t53;
  const double _t178 = 0.5e1*_t91;
  const double _t179 = 0.4e1*_t93;
  const double _t180 = 0.3e1*_hc0[20]*_t82 - _t178*ta - _t179;
  const double _t188 = _hc0[1]*_t55;
  const double _t189 = (0.10e2 / 0.3e1)*_t188;
  const double _t190 = 0.2e1*_hc0[20]*_t185 - _t189*tb - _t94;
  const double _t191 = _hc0[0]*_t190;
  const double _t194 = _hc1[1]*_t185;
  const double _t195 = (0.1e1 / 0.2e1)*_t194;
  const double _t196 = (0.1e1 / 0.6e1)*_t130;
  const double _t197 = -_t126 - _t194*_t196;
  const double _t204 = _hc1[1]*_t203;
  const double _t205 = _t113*_t115;
  const double _t206 = _t108 + _t204*_t205;
  const double _t214 = _t194*_t48;
  const double _t230 = 0.5e1*_t188;
  const double _t231 = 0.3e1*_hc0[20]*_t185 - _t179 - _t230*tb;
  const double _t237 = _hc0[10]*_t236;
  const double _t239 = -_t51 + (0.1e1 / 0.4e1)*_t52*_t53*_t58;
  const double _t270 = (0.3e1 / 0.2e1)*_t237;
  const double _t277 = _t49*_t51;
  const double _t314 = _hc0[4]*_t9;
  const double _t315 = 0.2e1*_t314;
  const double _t319 = 9.0*_t314;
  const double _t323 = _hc0[1]*_t10;
  const double _t324 = 0.2e1*_t323;
  const double _t327 = 9.0*_t323;
  const double _t87 = _hc6[35]*_t14;
  const double _t88 = _hc6[10]*_t85 + _t86*_t87;
  const double _t89 = _hc6[20]*_t82 - _t88;
  const double _t90 = _t65*_t89;
  const double _t97 = _t71*_t72;
  const double _t98 = _t96*_t97;
  const double _t99 = _hc7[0]*_t37;
  const double _t100 = _t99*nb;
  const double _t102 = _hc7[10]*_t85 + _hc7[35]*_t101;
  const double _t103 = _hc1[1]*_hc7[20]*_t82 - _t102;
  const double _t117 = _hc10[35]*_hc11[4];
  const double _t118 = _t116*_t117;
  const double _t119 = _hc11[1]*_t103 + _t118;
  const double _t120 = _hc7[0]*_t3;
  const double _t121 = _t99*na;
  const double _t122 = _hc8[10]*_t24;
  const double _t125 = _t122*_t124;
  const double _t132 = _hc9[1]*_t103 + _hc9[4]*(_hc8[35]*_t131 - _t125);
  const double _t133 = my_piecewise3(_t67, _t103*_t32 + _t120 - _t121, _hc9[0]*_t105 + _t132*_t68) + my_piecewise3(_t69, -_t100 + _t103*_t3*nb, -_hc11[0]*_t105 + (0.1e1 / 0.2e1)*_t119*_t26);
  const double _t134 = _t133*_t73;
  const double _t153 = _t48*_t61;
  const double _t155 = _hc1[1]*_hc5[4]*_t82 - _hc4[4]*_t104;
  const double _t156 = _t155*_t60;
  const double _t163 = _hc3[4]*_t55;
  const double _t164 = _t163*gbb;
  const double _t165 = _t159 + _t59*(_hc1[1]*_hc2[4]*_t52*_t82*gaa - _t104*_t164 - _t160*_t162);
  const double _t166 = _t154*_t50;
  const double _t167 = (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t45*_t46*_t50*_t60*_t82 - _t127*_t153 - _t154*_t156 - _t165*_t166;
  const double _t168 = pow(_t62, -0.5e1);
  const double _t169 = _t168*_t44;
  const double _t170 = my_piecewise3(_t35, 0, _t152*_t63 + _t167*_t169);
  const double _t171 = _t170*_t31;
  const double _t172 = _t171*_t71;
  const double _t173 = _hc0[0]*_t64;
  const double _t174 = _t171 + _t173*_t95;
  const double _t175 = _hc6[0]*_t174;
  const double _t176 = _t134 - _t172 + _t175 + _t90 + _t98;
  const double _t177 = _t176*_t78;
  const double _t181 = _t31*_t77;
  const double _t182 = 4.5*_t134 - 4.5*_t172 + 4.5*_t175 + 4.5*_t90 + 4.5*_t98;
  const double _t183 = _t180*_t181 + _t182*_t76;
  const double _t184 = _t183*_t75;
  const double _t186 = _hc6[20]*_t185 - _t88;
  const double _t187 = _t186*_t65;
  const double _t192 = _t191*_t97;
  const double _t193 = _hc1[1]*_hc7[20]*_t185 - _t102;
  const double _t198 = _hc8[35]*_hc9[4];
  const double _t199 = _hc9[1]*_t193 + _t197*_t198;
  const double _t200 = _hc10[10]*_t29;
  const double _t207 = _hc11[4]*(_hc10[35]*_t206 - _t200*_t202);
  const double _t208 = _hc11[1]*_t193 + _t207;
  const double _t209 = my_piecewise3(_t67, -_t121 + _t193*_t3*na, _hc9[0]*_t195 + _t199*_t68) + my_piecewise3(_t69, -_t100 + _t120 + _t193*_t33, -_hc11[0]*_t195 + (0.1e1 / 0.2e1)*_t208*_t26);
  const double _t210 = _t209*_t73;
  const double _t215 = _hc1[1]*_hc5[4]*_t185 - _hc4[4]*_t194;
  const double _t216 = _t154*_t60;
  const double _t219 = _t218*_t56;
  const double _t220 = _t163*_t194;
  const double _t221 = _t159 + _t59*(_hc1[1]*_hc2[4]*_t185*_t52*gaa - _t217*_t219 - _t220*gbb);
  const double _t222 = (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t185*_t45*_t46*_t50*_t60 - _t166*_t221 - 0.1e1 / 0.6e1*_t214*_t61 - _t215*_t216;
  const double _t223 = my_piecewise3(_t35, 0, _t169*_t222 + _t213*_t63);
  const double _t224 = _t223*_t31;
  const double _t225 = _t224*_t71;
  const double _t226 = _t173*_t190 + _t224;
  const double _t227 = _hc6[0]*_t226;
  const double _t228 = _t187 + _t192 + _t210 - _t225 + _t227;
  const double _t229 = _t228*_t78;
  const double _t232 = 4.5*_t187 + 4.5*_t192 + 4.5*_t210 - 4.5*_t225 + 4.5*_t227;
  const double _t233 = _t181*_t231 + _t232*_t76;
  const double _t234 = _t233*_t75;
  const double _t238 = _t173*_t237;
  const double _t240 = _t166*_t169;
  const double _t241 = my_piecewise3(_t35, 0, -_t239*_t240);
  const double _t242 = _t241*_t31;
  const double _t243 = _t238 + _t242;
  const double _t244 = _hc6[0]*_t243;
  const double _t245 = _hc7[10]*_t235;
  const double _t246 = _t245*_t83;
  const double _t247 = _t246*nb;
  const double _t248 = (0.1e1 / 0.2e1)*_t247;
  const double _t249 = _t245*_t5;
  const double _t250 = _hc11[1]*_t249;
  const double _t251 = (0.1e1 / 0.4e1)*_t250;
  const double _t252 = _t246*na;
  const double _t253 = (0.1e1 / 0.2e1)*_t252;
  const double _t255 = _hc8[10]*_t254;
  const double _t257 = (0.1e1 / 0.2e1)*_hc9[1];
  const double _t258 = _t249*_t257;
  const double _t259 = _hc9[4]*_t255*_t256 + _t258;
  const double _t260 = my_piecewise3(_t67, _t253, _t259*_t68) + my_piecewise3(_t69, _t248, _t251*_t26);
  const double _t261 = _t260*_t73;
  const double _t262 = _t242*_t71;
  const double _t263 = _hc6[10]*_t236;
  const double _t264 = _t263*_t65;
  const double _t265 = _hc0[0]*_t97;
  const double _t266 = _t237*_t265;
  const double _t267 = (0.1e1 / 0.2e1)*_t264 + _t266;
  const double _t268 = _t244 + _t261 - _t262 + _t267;
  const double _t269 = _t268*_t78;
  const double _t271 = _t181*_t270;
  const double _t272 = 2.25*_t264 + 4.5*_t266;
  const double _t273 = 4.5*_t244 + 4.5*_t261 - 4.5*_t262 + _t272;
  const double _t274 = _t271 + _t273*_t76;
  const double _t275 = _t274*_t75;
  const double _t276 = (0.1e1 / 0.3e1)*_t50;
  const double _t278 = _t276*_t277;
  const double _t279 = my_piecewise3(_t35, 0, _t169*_t278);
  const double _t280 = _t279*_t31;
  const double _t281 = _t280*_t71;
  const double _t282 = _hc9[1]*_t68;
  const double _t283 = _hc11[1]*_t70;
  const double _t284 = my_piecewise3(_t67, _t252, _t249*_t282) + my_piecewise3(_t69, _t247, _t249*_t283);
  const double _t285 = _t284*_t73;
  const double _t286 = 0.2e1*_t238 + _t280;
  const double _t287 = _hc6[0]*_t286;
  const double _t288 = _t264 + 0.2e1*_t266 - _t281 + _t285 + _t287;
  const double _t289 = _t288*_t78;
  const double _t290 = 0.3e1*_t181;
  const double _t291 = 4.5*_t264 + 9.0*_t266 - 4.5*_t281 + 4.5*_t285 + 4.5*_t287;
  const double _t292 = _t237*_t290 + _t291*_t76;
  const double _t293 = _t292*_t75;
  const double _t294 = -_t51 + (0.1e1 / 0.4e1)*_t55*_t56*_t58;
  const double _t295 = my_piecewise3(_t35, 0, -_t240*_t294);
  const double _t296 = _t295*_t31;
  const double _t297 = _t238 + _t296;
  const double _t298 = _hc6[0]*_t297;
  const double _t299 = _hc9[1]*_t18;
  const double _t300 = (0.1e1 / 0.4e1)*_t249;
  const double _t302 = _hc10[10]*_t301;
  const double _t304 = (0.1e1 / 0.2e1)*_t250;
  const double _t305 = _hc11[4]*_t302*_t303 + _t304;
  const double _t306 = my_piecewise3(_t67, _t253, _t299*_t300) + my_piecewise3(_t69, _t248, _t305*_t70);
  const double _t307 = _t306*_t73;
  const double _t308 = _t296*_t71;
  const double _t309 = _t267 + _t298 + _t307 - _t308;
  const double _t310 = _t309*_t78;
  const double _t311 = _t272 + 4.5*_t298 + 4.5*_t307 - 4.5*_t308;
  const double _t312 = _t271 + _t311*_t76;
  const double _t313 = _t312*_t75;
  const double _t316 = _hc6[0]*_t173;
  const double _t317 = _t265*_t315 + _t315*_t316;
  const double _t318 = _t317*_t78;
  const double _t320 = _t265*_t319 + _t316*_t319;
  const double _t321 = _t290*_t314 + _t320*_t76;
  const double _t322 = _t321*_t75;
  const double _t325 = _t265*_t324 + _t316*_t324;
  const double _t326 = _t325*_t78;
  const double _t328 = _t265*_t327 + _t316*_t327;
  const double _t329 = _t290*_t323 + _t328*_t76;
  const double _t330 = _t329*_t75;
  const double dF_dna = _t177*_t2 + _t184*_t2 + _t79;
  const double dF_dnb = _t2*_t229 + _t2*_t234 + _t79;
  const double dF_dgaa = _t2*_t269 + _t2*_t275;
  const double dF_dgab = _t2*_t289 + _t2*_t293;
  const double dF_dgbb = _t2*_t310 + _t2*_t313;
  const double dF_dta = _t2*_t318 + _t2*_t322;
  const double dF_dtb = _t2*_t326 + _t2*_t330;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t338 = 0.2e1*_t37;
  const double _t339 = 0.2e1*_t148;
  const double _t340 = _t1*_t339;
  const double _t341 = -_t338 + _t340;
  const double _t348 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t349 = _t348*_t7;
  const double _t350 = (0.28e2 / 0.9e1)*_t349;
  const double _t351 = (0.2e1 / 0.9e1)*_t83;
  const double _t360 = (0.5e1 / 0.3e1)*_t52;
  const double _t389 = (_t82 * _t82);
  const double _t395 = _t14*_t351;
  const double _t400 = _t22*_t351;
  const double _t402 = (0.1e1 / 0.9e1)*_t5;
  const double _t404 = _t137*_t148 - _t338;
  const double _t408 = (0.2e1 / 0.9e1)*_t15;
  const double _t418 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t419 = (0.28e2 / 0.9e1)*_t418;
  const double _t420 = _t124*_t24;
  const double _t433 = 16.0*_t138*_t144;
  const double _t434 = 162.71999999999997*_t141*_t146;
  const double _t435 = _t137*_t148;
  const double _t436 = 1.74*_t37;
  const double _t437 = _t36*_t38;
  const double _t438 = pow(_t2, -0.8e1);
  const double _t439 = _t39*_t41;
  const double _t440 = 94.919999999999987*_t42*_t438 + _t436 + 11.219999999999999*_t437 + 77.799999999999997*_t439;
  const double _t441 = -_t433 - _t434 - 3.48*_t435 + _t440;
  const double _t461 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t462 = (0.88e2 / 0.9e1)*_t461;
  const double _t463 = -_t462*_t6;
  const double _t464 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t465 = (0.88e2 / 0.9e1)*_t464;
  const double _t514 = (0.5e1 / 0.3e1)*_t55;
  const double _t518 = 0.4e1*_t148;
  const double _t519 = _t1*_t518;
  const double _t545 = _t37*nb;
  const double _t547 = _t185*_t82;
  const double _t555 = _t202*_t29;
  const double _t559 = (0.1e1 / 0.3e1)*_t348;
  const double _t561 = (0.1e1 / 0.18e2)*_t5;
  const double _t563 = _t110*_t203;
  const double _t570 = _t37*na;
  const double _t580 = -_t149*_t211 + 94.919999999999987*_t42*_t438 - 1.74*_t435 - _t436 - 0.78000000000000025*_t437 - 57.799999999999997*_t439;
  const double _t612 = 0.6e1*_t148;
  const double _t624 = _t338 + _t340;
  const double _t646 = (_t185 * _t185);
  const double _t655 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t656 = (0.28e2 / 0.9e1)*_t655;
  const double _t659 = _t338 + _t435;
  const double _t664 = 3.48*_t148;
  const double _t665 = -_t211*_t664 + _t433 + _t434 + _t440;
  const double _t675 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t676 = (0.88e2 / 0.9e1)*_t675;
  const double _t716 = _t235*_t83;
  const double _t722 = (0.1e1 / 0.2e1)*_t236;
  const double _t731 = (0.2e1 / 0.3e1)*_t157;
  const double _t733 = _t14*_t235;
  const double _t734 = _t51*_t733;
  const double _t735 = (0.1e1 / 0.12e2)*_t734;
  const double _t744 = (0.2e1 / 0.3e1)*_t161;
  const double _t746 = (0.2e1 / 0.3e1)*_t123;
  const double _t773 = (0.5e1 / 0.2e1)*_t236;
  const double _t774 = _t52*ta;
  const double _t788 = (0.4e1 / 0.3e1)*_t157;
  const double _t790 = (0.1e1 / 0.6e1)*_t734;
  const double _t814 = (0.8e1 / 0.9e1)*_t157;
  const double _t851 = _t301*_t303;
  const double _t890 = _t254*_t256;
  const double _t916 = _t55*tb;
  const double _t969 = (0.2e1 / 0.3e1)*_t218;
  const double _t971 = (0.2e1 / 0.3e1)*_t201;
  const double _t989 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t992 = (0.8e1 / 0.3e1)*_t84;
  const double _t1002 = 0.4e1*_t84;
  const double _t1014 = _t10*_t774;
  const double _t1035 = _t9*_t916;
  const double _t1051 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1070 = _t36*_t37;
  const double _t1080 = (0.1e1 / (_t6));
  const double _t1081 = _t1080*_t51;
  const double _t1084 = (0.1e1 / 0.2e1)*_t1081;
  const double _t1086 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t1087 = _t1086*_t5;
  const double _t1088 = (0.1e1 / 0.2e1)*_t1087;
  const double _t1093 = (0.1e1 / 0.4e1)*_t1087;
  const double _t1100 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t1102 = (0.1e1 / 0.4e1)*_t25;
  const double _t1103 = (0.1e1 / (gaa));
  const double _t1211 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1217 = _t1086*_t83;
  const double _t1249 = (0.1e1 / 0.2e1)*_t51;
  const double _t1266 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t1268 = (0.1e1 / 0.4e1)*_t30;
  const double _t1269 = (0.1e1 / (gbb));
  const double _t1387 = 0.2e1*_t418;
  const double _t1406 = _t10*_t9;
  const double _t1417 = 0.2e1*_t655;
  const double _t333 = (0.5e1 / 0.3e1)*_t91;
  const double _t334 = (0.4e1 / 0.3e1)*_t93;
  const double _t335 = _hc0[20]*_t82 - _t333*ta - _t334;
  const double _t336 = _t335*_t95;
  const double _t355 = _hc0[4]*_t161;
  const double _t356 = (0.80e2 / 0.9e1)*_t355;
  const double _t357 = _hc0[10]*_t349;
  const double _t358 = (0.56e2 / 0.9e1)*_t357;
  const double _t359 = _hc0[20]*_t341;
  const double _t361 = _hc0[7]*_t360;
  const double _t362 = _hc0[13]*_t85;
  const double _t363 = _hc0[23]*_t82 - _t361*ta - _t362;
  const double _t364 = _t363*_t52;
  const double _t365 = (0.10e2 / 0.3e1)*_t364;
  const double _t366 = _hc0[13]*_t360;
  const double _t367 = _t366*ta;
  const double _t368 = _hc0[16]*_t85;
  const double _t369 = _hc0[26]*_t82 - _t367 - _t368;
  const double _t370 = _t369*_t84;
  const double _t371 = _hc0[23]*_t360;
  const double _t372 = _hc0[26]*_t85;
  const double _t373 = _hc0[30]*_t82 - _t371*ta - _t372;
  const double _t374 = _t373*_t82;
  const double _t375 = _t356*ta + _t358 + 0.2e1*_t359 - _t365*ta - 0.8e1 / 0.3e1*_t370 + 0.2e1*_t374;
  const double _t376 = _hc0[0]*_t375;
  const double _t378 = 0.2e1*_t96;
  const double _t386 = _hc1[1]*_t341;
  const double _t390 = _hc1[2]*_t389;
  const double _t401 = _t28*_t400;
  const double _t403 = -_t114*_t402;
  const double _t405 = _hc1[1]*_t205;
  const double _t406 = ((_hc1[1]) * (_hc1[1]));
  const double _t407 = _t389*_t406;
  const double _t409 = _t407*_t408;
  const double _t410 = (_t26 * _t26);
  const double _t411 = _t112/_t410;
  const double _t412 = _t205*_t390 + _t401 + _t403 + _t404*_t405 + _t409*_t411;
  const double _t424 = _t20*_t400;
  const double _t425 = _t104*_t129;
  const double _t426 = (_t18 * _t18);
  const double _t427 = (0.1e1 / (_t426));
  const double _t428 = _t128*_t427;
  const double _t429 = -_t196*_t386 - _t196*_t390 + _t402*_t425 + _t409*_t428 + _t424;
  const double _t444 = (0.5e1 / 0.24e2)*_t49;
  const double _t451 = (0.1e1 / 0.6e1)*_t386;
  const double _t455 = _t390*_t48;
  const double _t456 = _t104*_t48;
  const double _t466 = _t465*_t53;
  const double _t467 = _hc2[4]*_t161;
  const double _t468 = (0.16e2 / 0.3e1)*_t467;
  const double _t469 = _t104*_t468;
  const double _t470 = _hc2[4]*_t52;
  const double _t471 = _t386*_t470;
  const double _t472 = _t390*_t470;
  const double _t475 = _hc2[7]*_t52;
  const double _t476 = _t407*_t475;
  const double _t489 = (0.40e2 / 0.3e1)*_t355;
  const double _t490 = (0.28e2 / 0.3e1)*_t357;
  const double _t491 = 0.5e1*_t364;
  const double _t492 = 0.3e1*_t359 - 0.4e1*_t370 + 0.3e1*_t374 + _t489*ta + _t490 - _t491*ta;
  const double _t493 = _t180*_t31;
  const double _t494 = 0.2e1*_t493;
  const double _t504 = (0.5e1 / 0.3e1)*_t188;
  const double _t505 = _hc0[20]*_t185 - _t334 - _t504*tb;
  const double _t506 = _t505*_t95;
  const double _t515 = _hc0[21]*_t514;
  const double _t516 = _hc0[30]*_t185 - _t372 - _t515*tb;
  const double _t517 = _t516*_t82;
  const double _t520 = _hc0[5]*_t514;
  const double _t521 = _t520*tb;
  const double _t522 = _hc0[23]*_t185 - _t362 - _t521;
  const double _t523 = _t52*_t522;
  const double _t524 = (0.10e2 / 0.3e1)*_t523;
  const double _t525 = _hc0[11]*_t514;
  const double _t526 = _t525*tb;
  const double _t527 = _hc0[26]*_t185 - _t368 - _t526;
  const double _t528 = _t527*_t84;
  const double _t529 = _t358 - 0.8e1 / 0.3e1*_t528;
  const double _t530 = _hc0[20]*_t519 + 0.2e1*_t517 - _t524*ta + _t529;
  const double _t531 = _hc0[0]*_t530;
  const double _t548 = _hc1[2]*_t547;
  const double _t549 = _hc1[1]*_t340;
  const double _t554 = _hc1[1]*_t148;
  const double _t558 = _hc1[1]*_t1;
  const double _t560 = _t558*_t559;
  const double _t562 = _t113*_t204;
  const double _t564 = _hc1[2]*_t205;
  const double _t565 = _t406*_t411;
  const double _t566 = _t408*_t565;
  const double _t567 = _t113*_t560 - _t114*_t561 + _t401 - _t561*_t562 + _t563*_t564 + _t563*_t566;
  const double _t573 = _t129*_t194;
  const double _t574 = _t406*_t547;
  const double _t575 = _t408*_t428;
  const double _t576 = -_t129*_t560 - _t196*_t548 + _t424 + _t425*_t561 + _t561*_t573 + _t574*_t575;
  const double _t586 = _t1*_t554;
  const double _t587 = (0.1e1 / 0.6e1)*_t548;
  const double _t588 = (0.1e1 / 0.6e1)*_t214;
  const double _t589 = _t127*_t48;
  const double _t596 = _t470*gaa;
  const double _t599 = _t194*_t467;
  const double _t600 = _t475*_t574;
  const double _t611 = 0.5e1*_t523;
  const double _t613 = _hc0[20]*_t612;
  const double _t614 = _t490 - 0.4e1*_t528;
  const double _t615 = _t1*_t613 + 0.3e1*_t517 - _t611*ta + _t614;
  const double _t616 = _t231*_t31;
  const double _t622 = _t190*_t505;
  const double _t627 = _hc0[20]*_t624;
  const double _t628 = _t185*_t516;
  const double _t629 = _hc0[2]*_t514;
  const double _t630 = _hc0[11]*_t85;
  const double _t631 = _hc0[21]*_t185 - _t629*tb - _t630;
  const double _t632 = _t55*_t631;
  const double _t633 = (0.10e2 / 0.3e1)*_t632;
  const double _t634 = _hc0[1]*_t218;
  const double _t635 = (0.80e2 / 0.9e1)*_t634;
  const double _t636 = _t529 + 0.2e1*_t627 + 0.2e1*_t628 - _t633*tb + _t635*tb;
  const double _t637 = _hc0[0]*_t636;
  const double _t640 = 0.2e1*_t191;
  const double _t645 = _hc1[1]*_t624;
  const double _t647 = _hc1[2]*_t646;
  const double _t649 = (_t197 * _t197);
  const double _t651 = _t406*_t646;
  const double _t652 = _t408*_t651;
  const double _t653 = -_t196*_t645 - _t196*_t647 + _t402*_t573 + _t424 + _t428*_t652;
  const double _t658 = -_t402*_t562;
  const double _t660 = _t205*_t647 + _t401 + _t405*_t659 + _t411*_t652 + _t658;
  const double _t668 = (0.1e1 / 0.6e1)*_t645;
  const double _t678 = _t470*_t645;
  const double _t682 = _t470*_t647;
  const double _t684 = _t475*_t651;
  const double _t697 = 0.5e1*_t632;
  const double _t698 = (0.40e2 / 0.3e1)*_t634;
  const double _t699 = _t614 + 0.3e1*_t627 + 0.3e1*_t628 - _t697*tb + _t698*tb;
  const double _t700 = 0.2e1*_t616;
  const double _t708 = _t158 + _t59*(_t104*_t470 - 0.8e1 / 0.3e1*_t162);
  const double _t714 = _hc0[16]*_t157;
  const double _t715 = (0.4e1 / 0.3e1)*_t714;
  const double _t717 = _hc0[10]*_t716;
  const double _t718 = _t715 + (0.4e1 / 0.3e1)*_t717;
  const double _t719 = _hc0[26]*_t235*_t5*_t82 - _t236*_t367 - _t718;
  const double _t723 = _hc0[10]*_t722;
  const double _t760 = _hc0[0]*_t719;
  const double _t775 = _hc0[13]*_t774;
  const double _t776 = 0.2e1*_t714;
  const double _t777 = 0.2e1*_t717 + _t776;
  const double _t778 = (0.3e1 / 0.2e1)*_hc0[26]*_t235*_t5*_t82 - _t773*_t775 - _t777;
  const double _t796 = _t236*_t775;
  const double _t797 = _hc0[16]*_t158;
  const double _t798 = (0.8e1 / 0.3e1)*_t717 + _t797;
  const double _t799 = 0.2e1*_hc0[26]*_t235*_t5*_t82 - 0.10e2 / 0.3e1*_t796 - _t798;
  const double _t816 = _t18*_t47;
  const double _t817 = _t104*_t816;
  const double _t830 = 0.4e1*_t714;
  const double _t831 = 0.4e1*_t717 + _t830;
  const double _t832 = 0.3e1*_hc0[26]*_t235*_t5*_t82 - 0.5e1*_t796 - _t831;
  const double _t871 = _t158 + _t194*_t470*_t59;
  const double _t878 = _hc0[26]*_t185*_t235*_t5 - _t236*_t526 - _t718;
  const double _t917 = _hc0[11]*_t916;
  const double _t918 = (0.3e1 / 0.2e1)*_hc0[26]*_t185*_t235*_t5 - _t773*_t917 - _t777;
  const double _t932 = _t236*_t917;
  const double _t933 = 0.2e1*_hc0[26]*_t185*_t235*_t5 - _t798 - 0.10e2 / 0.3e1*_t932;
  const double _t944 = _t194*_t816;
  const double _t953 = 0.3e1*_hc0[26]*_t185*_t235*_t5 - _t831 - 0.5e1*_t932;
  const double _t990 = _hc0[7]*_t989;
  const double _t991 = _t990*ta;
  const double _t993 = _hc0[13]*_t9;
  const double _t994 = _t992*_t993;
  const double _t995 = 0.2e1*_hc0[23]*_t82*_t9 - _t92 - 0.10e2 / 0.3e1*_t991 - _t994;
  const double _t1003 = _t1002*_t993;
  const double _t1004 = 0.3e1*_hc0[23]*_t82*_t9 - _t1003 - _t178 - 0.5e1*_t991;
  const double _t1013 = (0.10e2 / 0.3e1)*_hc0[5];
  const double _t1015 = _hc0[11]*_t10;
  const double _t1016 = _t1015*_t992;
  const double _t1017 = 0.2e1*_hc0[21]*_t10*_t82 - _t1013*_t1014 - _t1016;
  const double _t1024 = 0.5e1*_hc0[5];
  const double _t1025 = _t1002*_t1015;
  const double _t1026 = 0.3e1*_hc0[21]*_t10*_t82 - _t1014*_t1024 - _t1025;
  const double _t1036 = 0.2e1*_hc0[23]*_t185*_t9 - _t1013*_t1035 - _t994;
  const double _t1043 = 0.3e1*_hc0[23]*_t185*_t9 - _t1003 - _t1024*_t1035;
  const double _t1052 = _hc0[2]*_t1051;
  const double _t1053 = _t1052*tb;
  const double _t1054 = 0.2e1*_hc0[21]*_t10*_t185 - _t1016 - 0.10e2 / 0.3e1*_t1053 - _t189;
  const double _t1061 = 0.3e1*_hc0[21]*_t10*_t185 - _t1025 - 0.5e1*_t1053 - _t230;
  const double _t1069 = (_t239 * _t239);
  const double _t1079 = ((_hc0[10]) * (_hc0[10]));
  const double _t1082 = _t1079*_t1081;
  const double _t1085 = _hc0[16]*_t1084;
  const double _t1089 = _hc0[10]*_t1088;
  const double _t1122 = _hc0[16]*_t1081;
  const double _t1124 = _hc0[10]*_t1087;
  const double _t1139 = -_t51 + _t52*_t58*((0.1e1 / 0.4e1)*_hc2[0] + 0.1e1 / 0.4e1);
  const double _t1231 = 0.6e1*_t237;
  const double _t1290 = _t236*_t993;
  const double _t1303 = 0.3e1*_t314;
  const double _t1304 = _hc0[0]*_t237;
  const double _t1318 = _t1015*_t236;
  const double _t1328 = 0.3e1*_t323;
  const double _t1343 = _t237*_t314;
  const double _t1360 = _t237*_t323;
  const double _t1388 = _hc0[7]*_t1387;
  const double _t1389 = ((_hc0[4]) * (_hc0[4]));
  const double _t1390 = _t1387*_t1389;
  const double _t1396 = _t1389*_t418;
  const double _t1397 = _hc0[7]*_t418;
  const double _t1398 = 0.6e1*_t314;
  const double _t1399 = 9.0*_t1397;
  const double _t1407 = _hc0[5]*_t1406;
  const double _t1408 = 0.2e1*_t1407;
  const double _t1412 = _t314*_t323;
  const double _t1413 = 9.0*_t1407;
  const double _t1418 = _hc0[2]*_t1417;
  const double _t1419 = ((_hc0[1]) * (_hc0[1]));
  const double _t1420 = _t1417*_t1419;
  const double _t1425 = _t1419*_t655;
  const double _t1426 = _hc0[2]*_t655;
  const double _t1427 = 0.6e1*_t323;
  const double _t1428 = 9.0*_t1426;
  const double _t331 = _t176*_t183;
  const double _t332 = 0.2e1*_t331;
  const double _t337 = _t336*_t97;
  const double _t342 = _hc6[26]*_t85 + _hc6[45]*_t101;
  const double _t343 = _hc6[30]*_t82 - _t342;
  const double _t344 = _hc6[16]*_t85 + _hc6[41]*_t101;
  const double _t345 = _hc6[26]*_t82 - _t344;
  const double _t346 = _hc6[41]*_t85 + _hc6[50]*_t101;
  const double _t347 = _hc6[45]*_t82 - _t346;
  const double _t352 = _hc6[10]*_t350 + _t351*_t87;
  const double _t353 = _hc6[20]*_t341 - _t101*_t347 + _t343*_t82 - _t345*_t85 + _t352;
  const double _t354 = _t353*_t65;
  const double _t377 = _t376*_t97;
  const double _t379 = _t133*_t72;
  const double _t380 = _t170*_t378;
  const double _t381 = _t174*_t89;
  const double _t382 = _t133*_t171;
  const double _t383 = _hc7[0]*_t148;
  const double _t384 = _t136*_t383;
  const double _t385 = _t103*_t37;
  const double _t387 = _hc7[26]*_t85 + _hc7[45]*_t101;
  const double _t388 = _hc1[1]*_hc7[30]*_t82 - _t387;
  const double _t391 = _hc7[16]*_t85 + _hc7[41]*_t101;
  const double _t392 = _hc1[1]*_hc7[26]*_t82 - _t391;
  const double _t393 = _hc7[41]*_t85 + _hc7[50]*_t101;
  const double _t394 = _hc1[1]*_hc7[45]*_t82 - _t393;
  const double _t396 = _hc7[10]*_t350 + _hc7[35]*_t395;
  const double _t397 = _hc7[20]*_t386 + _hc7[20]*_t390 - _t101*_t394 + _t104*_t388 - _t392*_t85 + _t396;
  const double _t398 = (0.1e1 / 0.2e1)*_hc11[0];
  const double _t399 = _hc11[4]*(_t116 * _t116);
  const double _t413 = _hc10[50]*_t399 + _hc11[1]*_t397 + _t117*_t412;
  const double _t414 = -_hc7[0]*_t338;
  const double _t415 = _t135*_t383;
  const double _t416 = _t103*_t3;
  const double _t417 = (0.1e1 / 0.2e1)*_hc9[0];
  const double _t421 = -_hc8[16]*_t420 + _hc8[41]*_t131;
  const double _t422 = _hc8[41]*_t420;
  const double _t423 = _hc8[50]*_t131 - _t422;
  const double _t430 = _hc9[1]*_t397 + _hc9[4]*(_hc8[35]*_t429 + _t122*_t419 + _t131*_t423 - _t420*_t421);
  const double _t431 = my_piecewise3(_t67, -_t135*_t385 + _t32*_t397 + _t414 + _t415 + 0.2e1*_t416, _t104*_t132 + _t386*_t417 + _t390*_t417 + _t430*_t68) + my_piecewise3(_t69, -_t136*_t385 + _t33*_t397 + _t384, -_t104*_t119 + (0.1e1 / 0.2e1)*_t26*_t413 - _t386*_t398 - _t390*_t398);
  const double _t432 = _t431*_t73;
  const double _t442 = _t167*_t168;
  const double _t443 = 0.2e1*_t442;
  const double _t445 = _t165*_t49;
  const double _t446 = _t445*_t50;
  const double _t447 = (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t45*_t46*_t50*_t60*_t82 - 0.5e1 / 0.24e2*_t104*_t153 - _t156*_t444 - 0.5e1 / 0.24e2*_t446;
  const double _t448 = pow(_t62, -0.6e1);
  const double _t449 = _t44*_t448;
  const double _t450 = _t167*_t449;
  const double _t452 = -_t51*_t6 + _t58*((0.1e1 / 0.4e1)*_t54 + (0.1e1 / 0.4e1)*_t57);
  const double _t453 = _t452*_t50;
  const double _t454 = (0.1e1 / 0.6e1)*_t453;
  const double _t457 = (0.1e1 / 0.3e1)*_t156;
  const double _t458 = _t104*_t165;
  const double _t459 = (0.1e1 / 0.3e1)*_t155;
  const double _t460 = -_hc4[4]*_t386 - _hc4[4]*_t390 + _hc4[7]*_t407 + _hc5[4]*_t386 + _hc5[4]*_t390 + _hc5[7]*_t407;
  const double _t473 = _t163*_t386;
  const double _t474 = _t163*_t390;
  const double _t477 = _hc3[7]*_t55;
  const double _t478 = _t463 + _t59*(_t407*_t477*gbb + _t466*gaa - _t469*gaa + _t471*gaa + _t472*gaa - _t473*gbb - _t474*gbb + _t476*gaa);
  const double _t479 = (0.1e1 / 0.3e1)*_hc1[1]*_t155*_t18*_t45*_t46*_t60*_t82 + (0.1e1 / 0.3e1)*_hc1[1]*_t165*_t18*_t45*_t46*_t50*_t82 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t341*_t45*_t46*_t50*_t60 + (0.1e1 / 0.6e1)*_hc1[2]*_t18*_t389*_t45*_t452*_t46*_t50 - _t153*_t451 - _t166*_t478 - _t216*_t460 - _t276*_t458*_t48 + (0.1e1 / 0.3e1)*_t389*_t406*_t45*_t452*_t46*_t50 - _t445*_t459 - _t454*_t455 - _t456*_t457;
  const double _t480 = my_piecewise3(_t35, 0, _t152*_t443 + _t169*_t479 + _t441*_t63 + _t447*_t450);
  const double _t481 = _t31*_t480;
  const double _t482 = _t481*_t71;
  const double _t483 = _t64*_t95;
  const double _t484 = _t173*_t375 + _t335*_t483 + _t380 + _t481;
  const double _t485 = _hc6[0]*_t484;
  const double _t486 = _t337 + _t354 + _t377 + _t378*_t379 - _t380*_t71 + 0.2e1*_t381 - 0.2e1*_t382 + _t432 - _t482 + _t485;
  const double _t487 = _t486*_t78;
  const double _t488 = _t180*_t77;
  const double _t495 = _t72*_t96;
  const double _t496 = 9.0*_t495;
  const double _t497 = 9.0*_t71;
  const double _t498 = _t170*_t96;
  const double _t499 = _t133*_t496 + 4.5*_t337 + 4.5*_t354 + 4.5*_t377 + 9.0*_t381 - 9.0*_t382 + 4.5*_t432 - 4.5*_t482 + 4.5*_t485 - _t497*_t498;
  const double _t500 = _t181*_t492 + _t182*_t494 + _t488*_t96 + _t499*_t76;
  const double _t501 = _t500*_t75;
  const double _t502 = _t183*_t228;
  const double _t503 = _t176*_t233;
  const double _t507 = _t506*_t97;
  const double _t508 = _hc6[30]*_t185 - _t342;
  const double _t509 = _hc6[26]*_t185 - _t344;
  const double _t510 = _hc6[45]*_t185 - _t346;
  const double _t511 = -_t101*_t510 + _t352 - _t509*_t85;
  const double _t512 = _hc6[20]*_t340 + _t508*_t82 + _t511;
  const double _t513 = _t512*_t65;
  const double _t532 = _t531*_t97;
  const double _t533 = _t191*_t72;
  const double _t534 = _t133*_t533;
  const double _t535 = _t209*_t495;
  const double _t536 = _t170*_t191;
  const double _t537 = _t536*_t71;
  const double _t538 = _t223*_t96;
  const double _t539 = _t538*_t71;
  const double _t540 = _t174*_t186;
  const double _t541 = _t226*_t89;
  const double _t542 = _t133*_t224;
  const double _t543 = _t171*_t209;
  const double _t544 = -_t99;
  const double _t546 = _hc1[1]*_hc7[30]*_t185 - _t387;
  const double _t550 = _hc1[1]*_hc7[26]*_t185 - _t391;
  const double _t551 = _hc1[1]*_hc7[45]*_t185 - _t393;
  const double _t552 = -_t101*_t551 + _t396 - _t550*_t85;
  const double _t553 = _hc7[20]*_t548 + _hc7[20]*_t549 + _t104*_t546 + _t552;
  const double _t556 = -_hc10[41]*_t555 + _hc10[50]*_t206;
  const double _t557 = _hc11[4]*_t556;
  const double _t568 = _hc11[1]*_t553 + _t116*_t557 + _t117*_t567;
  const double _t569 = _t193*_t3;
  const double _t571 = _hc9[0]*_t554;
  const double _t572 = _hc8[50]*_t131;
  const double _t577 = _hc9[1]*_t553 + _hc9[4]*(_hc8[35]*_t576 - _t197*_t422 + _t197*_t572);
  const double _t578 = my_piecewise3(_t67, -_t103*_t570 - _t193*_t570 + _t32*_t553 + _t415 + _t544 + _t569, _t1*_t571 + _t105*_t199 + _t132*_t195 + _t417*_t548 + _t577*_t68) + my_piecewise3(_t69, -_t103*_t545 - _t193*_t545 + _t33*_t553 + _t384 + _t416 + _t544, -_hc11[0]*_t1*_t554 - _t105*_t208 - _t119*_t195 + (0.1e1 / 0.2e1)*_t26*_t568 - _t398*_t548);
  const double _t579 = _t578*_t73;
  const double _t581 = _t168*_t213;
  const double _t582 = _t168*_t222;
  const double _t583 = _t444*_t60;
  const double _t584 = _t444*_t50;
  const double _t585 = (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t185*_t45*_t46*_t50*_t60 - 0.5e1 / 0.24e2*_t214*_t61 - _t215*_t583 - _t221*_t584;
  const double _t590 = _t215*_t60;
  const double _t591 = _t165*_t50;
  const double _t592 = _t221*_t50;
  const double _t593 = _t154*_t155;
  const double _t594 = _t154*_t215;
  const double _t595 = -_hc4[4]*_t548 - _hc4[4]*_t549 + _hc4[7]*_t574 + _hc5[4]*_t548 + _hc5[4]*_t549 + _hc5[7]*_t574;
  const double _t597 = _hc3[4]*_t218;
  const double _t598 = _t104*_t597;
  const double _t601 = _t477*_t574;
  const double _t602 = _t463 + _t59*(-_t160*_t599 - _t164*_t548 - _t164*_t549 + _t217*_t598 + _t548*_t596 + _t549*_t596 + _t600*gaa + _t601*gbb);
  const double _t603 = (0.1e1 / 0.3e1)*_hc1[1]*_t1*_t148*_t18*_t45*_t46*_t50*_t60 + (0.1e1 / 0.6e1)*_hc1[1]*_t155*_t18*_t185*_t45*_t46*_t60 + (0.1e1 / 0.6e1)*_hc1[1]*_t165*_t18*_t185*_t45*_t46*_t50 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t215*_t45*_t46*_t60*_t82 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t221*_t45*_t46*_t50*_t82 + (0.1e1 / 0.6e1)*_hc1[2]*_t18*_t185*_t45*_t46*_t50*_t60*_t82 - 0.1e1 / 0.3e1*_t153*_t586 - _t153*_t587 - _t156*_t588 - _t165*_t594 - _t166*_t602 + (0.1e1 / 0.3e1)*_t185*_t406*_t45*_t46*_t50*_t60*_t82 - _t216*_t595 - _t221*_t593 - _t588*_t591 - _t589*_t590 - _t589*_t592;
  const double _t604 = my_piecewise3(_t35, 0, _t152*_t582 + _t167*_t581 + _t169*_t603 + _t450*_t585 + _t580*_t63);
  const double _t605 = _t31*_t604;
  const double _t606 = _t605*_t71;
  const double _t607 = _t173*_t530 + _t483*_t505 + _t536 + _t538 + _t605;
  const double _t608 = _hc6[0]*_t607;
  const double _t609 = _t507 + _t513 + _t532 + _t534 + _t535 - _t537 - _t539 + _t540 + _t541 - _t542 - _t543 + _t579 - _t606 + _t608;
  const double _t610 = _t2*_t78;
  const double _t617 = 4.5*_t507 + 4.5*_t513 + 4.5*_t532 + 4.5*_t534 + 4.5*_t535 - 4.5*_t537 - 4.5*_t539 + 4.5*_t540 + 4.5*_t541 - 4.5*_t542 - 4.5*_t543 + 4.5*_t579 - 4.5*_t606 + 4.5*_t608;
  const double _t618 = _t181*_t615 + _t182*_t616 + _t191*_t488 + _t232*_t493 + _t617*_t76;
  const double _t619 = _t2*_t75;
  const double _t620 = _t228*_t233;
  const double _t621 = 0.2e1*_t620;
  const double _t623 = _t622*_t97;
  const double _t625 = _hc6[20]*_t624 + _t185*_t508 + _t511;
  const double _t626 = _t625*_t65;
  const double _t638 = _t637*_t97;
  const double _t639 = _t209*_t533;
  const double _t641 = _t223*_t640;
  const double _t642 = _t186*_t226;
  const double _t643 = _t209*_t224;
  const double _t644 = _t193*_t37;
  const double _t648 = _hc7[20]*_t645 + _hc7[20]*_t647 + _t194*_t546 + _t552;
  const double _t650 = _hc8[50]*_hc9[4];
  const double _t654 = _hc9[1]*_t648 + _t198*_t653 + _t649*_t650;
  const double _t657 = -_hc10[16]*_t555 + _hc10[41]*_t206;
  const double _t661 = _hc11[1]*_t648 + _hc11[4]*(_hc10[35]*_t660 + _t200*_t656 + _t206*_t556 - _t555*_t657);
  const double _t662 = my_piecewise3(_t67, -_t135*_t644 + _t32*_t648 + _t415, _t194*_t199 + _t417*_t645 + _t417*_t647 + _t654*_t68) + my_piecewise3(_t69, -_t136*_t644 + _t33*_t648 + _t384 + _t414 + 0.2e1*_t569, -_t194*_t208 + (0.1e1 / 0.2e1)*_t26*_t661 - _t398*_t645 - _t398*_t647);
  const double _t663 = _t662*_t73;
  const double _t666 = 0.2e1*_t581;
  const double _t667 = _t449*_t585;
  const double _t669 = _t454*_t48;
  const double _t670 = (0.1e1 / 0.3e1)*_t590;
  const double _t671 = _t221*_t276;
  const double _t672 = _t215*_t49;
  const double _t673 = (0.1e1 / 0.3e1)*_t672;
  const double _t674 = -_hc4[4]*_t645 - _hc4[4]*_t647 + _hc4[7]*_t651 + _hc5[4]*_t645 + _hc5[4]*_t647 + _hc5[7]*_t651;
  const double _t677 = _t56*_t676;
  const double _t679 = (0.16e2 / 0.3e1)*_t597;
  const double _t680 = _t194*_t679;
  const double _t681 = _t163*_t645;
  const double _t683 = _t163*_t647;
  const double _t685 = _t477*_t651;
  const double _t686 = _t463 + _t59*(_t677*gbb + _t678*gaa + _t680*gbb - _t681*gbb + _t682*gaa - _t683*gbb + _t684*gaa + _t685*gbb);
  const double _t687 = (0.1e1 / 0.3e1)*_hc1[1]*_t18*_t185*_t215*_t45*_t46*_t60 + (0.1e1 / 0.3e1)*_hc1[1]*_t18*_t185*_t221*_t45*_t46*_t50 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t45*_t46*_t50*_t60*_t624 + (0.1e1 / 0.6e1)*_hc1[2]*_t18*_t45*_t452*_t46*_t50*_t646 - _t153*_t668 - _t166*_t686 - _t214*_t670 - _t214*_t671 - _t216*_t674 - _t221*_t673 + (0.1e1 / 0.3e1)*_t406*_t45*_t452*_t46*_t50*_t646 - _t647*_t669;
  const double _t688 = my_piecewise3(_t35, 0, _t169*_t687 + _t222*_t666 + _t222*_t667 + _t63*_t665);
  const double _t689 = _t31*_t688;
  const double _t690 = _t689*_t71;
  const double _t691 = _t505*_t64;
  const double _t692 = _t173*_t636 + _t190*_t691 + _t641 + _t689;
  const double _t693 = _hc6[0]*_t692;
  const double _t694 = _t623 + _t626 + _t638 + 0.2e1*_t639 - _t641*_t71 + 0.2e1*_t642 - 0.2e1*_t643 + _t663 - _t690 + _t693;
  const double _t695 = _t694*_t78;
  const double _t696 = _t191*_t77;
  const double _t701 = _t191*_t497;
  const double _t702 = -_t223*_t701 + 4.5*_t623 + 4.5*_t626 + 4.5*_t638 + 9.0*_t639 + 9.0*_t642 - 9.0*_t643 + 4.5*_t663 - 4.5*_t690 + 4.5*_t693;
  const double _t703 = _t181*_t699 + _t231*_t696 + _t232*_t700 + _t702*_t76;
  const double _t704 = _t703*_t75;
  const double _t705 = _t152*_t168;
  const double _t706 = _t166*_t705;
  const double _t707 = _t239*_t50;
  const double _t709 = (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t239*_t45*_t46*_t50*_t82 - _t166*_t708 - _t239*_t593 - _t589*_t707;
  const double _t710 = _t450*_t584;
  const double _t711 = my_piecewise3(_t35, 0, _t168*_t44*_t709 - _t239*_t706 - _t239*_t710);
  const double _t712 = _t31*_t711;
  const double _t713 = _t241*_t96;
  const double _t720 = _hc0[0]*_t170;
  const double _t721 = _t237*_t720;
  const double _t724 = _t173*_t719 + _t483*_t723 + _t721;
  const double _t725 = _t712 + _t713 + _t724;
  const double _t726 = _hc6[0]*_t725;
  const double _t727 = _t243*_t89;
  const double _t728 = _t245*_t348;
  const double _t729 = _t728*nb;
  const double _t730 = (0.1e1 / 0.2e1)*_t729;
  const double _t732 = _hc7[16]*_t731;
  const double _t736 = _hc7[41]*_t735 + (0.2e1 / 0.3e1)*_t246 + _t732;
  const double _t737 = (0.1e1 / 0.2e1)*_hc1[1]*_hc7[26]*_t235*_t5*_t82 - _t736;
  const double _t738 = _t3*_t737*nb - _t730;
  const double _t739 = (0.1e1 / 0.2e1)*_t246;
  const double _t740 = _t728*na;
  const double _t741 = (0.1e1 / 0.2e1)*_t740;
  const double _t742 = _t32*_t737 + _t739 - _t741;
  const double _t743 = _hc9[1]*_t737;
  const double _t745 = _hc8[16]*_t744;
  const double _t747 = _hc9[4]*((0.1e1 / 0.2e1)*_hc8[41]*_t131*_t25*_t254 - _t255*_t746 - _t745) + _t743;
  const double _t748 = my_piecewise3(_t67, _t742, _t105*_t259 + _t68*_t747) + my_piecewise3(_t69, _t738, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t737 - _t104*_t251);
  const double _t749 = _t73*_t748;
  const double _t750 = _t71*_t712;
  const double _t751 = _t171*_t260;
  const double _t752 = _t133*_t242;
  const double _t753 = _t260*_t495;
  const double _t754 = _t71*_t713;
  const double _t755 = _hc6[16]*_t731;
  const double _t756 = _hc6[10]*_t716;
  const double _t757 = _hc6[41]*_t735 + _t755 + (0.2e1 / 0.3e1)*_t756;
  const double _t758 = (0.1e1 / 0.2e1)*_hc6[26]*_t235*_t5*_t82 - _t757;
  const double _t759 = _t65*_t758;
  const double _t761 = _t760*_t97;
  const double _t762 = _t174*_t263;
  const double _t763 = _hc0[0]*_t379;
  const double _t764 = _t237*_t763;
  const double _t765 = _t95*_t97;
  const double _t766 = _t71*_t721;
  const double _t767 = _t723*_t765 + _t759 + _t761 + (0.1e1 / 0.2e1)*_t762 + _t764 - _t766;
  const double _t768 = _t726 + _t727 + _t749 - _t750 - _t751 - _t752 + _t753 - _t754 + _t767;
  const double _t769 = _t768*_t78;
  const double _t770 = _t237*_t765;
  const double _t771 = 4.5*_t759 + 4.5*_t761 + 2.25*_t762 + 4.5*_t764 - 4.5*_t766 + 2.25*_t770;
  const double _t772 = 4.5*_t726 + 4.5*_t727 + 4.5*_t749 - 4.5*_t750 - 4.5*_t751 - 4.5*_t752 + 4.5*_t753 - 4.5*_t754 + _t771;
  const double _t779 = _t182*_t31;
  const double _t780 = _hc0[0]*_t488;
  const double _t781 = _t237*_t780;
  const double _t782 = _t181*_t778 + _t270*_t779 + _t781;
  const double _t783 = _t273*_t493 + _t76*_t772 + _t782;
  const double _t784 = _t75*_t783;
  const double _t785 = _t176*_t274;
  const double _t786 = _t183*_t268;
  const double _t787 = _t269 + _t275;
  const double _t789 = _hc6[16]*_t788;
  const double _t791 = _hc6[41]*_t790 + (0.4e1 / 0.3e1)*_t756 + _t789;
  const double _t792 = _hc6[26]*_t235*_t5*_t82 - _t791;
  const double _t793 = _t65*_t792;
  const double _t794 = _t279*_t96;
  const double _t795 = _t71*_t794;
  const double _t800 = _t265*_t799;
  const double _t801 = _t284*_t495;
  const double _t802 = _t286*_t89;
  const double _t803 = _hc7[16]*_t788;
  const double _t804 = _hc7[41]*_t790 + (0.4e1 / 0.3e1)*_t246 + _t803;
  const double _t805 = _hc1[1]*_hc7[26]*_t235*_t5*_t82 - _t804;
  const double _t806 = _hc9[1]*_t249;
  const double _t807 = my_piecewise3(_t67, _t246 + _t32*_t805 - _t740, _t105*_t806 + _t282*_t805) + my_piecewise3(_t69, _t3*_t805*nb - _t729, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t805 - _t105*_t250);
  const double _t808 = _t73*_t807;
  const double _t809 = _t133*_t280;
  const double _t810 = 0.2e1*_t720;
  const double _t811 = _t237*_t810;
  const double _t812 = _t171*_t284;
  const double _t813 = _t49*_t50;
  const double _t815 = -_t813*_t814;
  const double _t818 = _t276*_t51;
  const double _t819 = _t459*_t49;
  const double _t820 = _t456*_t818 + _t51*_t819 + _t815 - _t817*_t818;
  const double _t821 = (0.5e1 / 0.12e2)*_t813;
  const double _t822 = _t51*_t821;
  const double _t823 = my_piecewise3(_t35, 0, _t169*_t820 + _t278*_t705 + _t450*_t822);
  const double _t824 = _t31*_t823;
  const double _t825 = _t71*_t824;
  const double _t826 = _t173*_t799 + _t237*_t483 + _t794 + _t811 + _t824;
  const double _t827 = _hc6[0]*_t826;
  const double _t828 = -_t71*_t811 + _t762 + 0.2e1*_t764 + _t770 + _t793 - _t795 + _t800 + _t801 + _t802 + _t808 - _t809 - _t812 - _t825 + _t827;
  const double _t829 = _t78*_t828;
  const double _t833 = 0.3e1*_t779;
  const double _t834 = -_t497*_t721 + 4.5*_t762 + 9.0*_t764 + 4.5*_t770 + 4.5*_t793 - 4.5*_t795 + 4.5*_t800 + 4.5*_t801 + 4.5*_t802 + 4.5*_t808 - 4.5*_t809 - 4.5*_t812 - 4.5*_t825 + 4.5*_t827;
  const double _t835 = _t181*_t832 + _t237*_t833 + _t291*_t493 + _t76*_t834 + 0.2e1*_t781;
  const double _t836 = _t75*_t835;
  const double _t837 = _t176*_t292;
  const double _t838 = _t183*_t288;
  const double _t839 = _t289 + _t293;
  const double _t840 = _t294*_t50;
  const double _t841 = -_t104*_t163*_t59 + (0.8e1 / 0.3e1)*_t157;
  const double _t842 = (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t294*_t45*_t46*_t50*_t82 - _t166*_t841 - _t294*_t593 - _t589*_t840;
  const double _t843 = my_piecewise3(_t35, 0, _t168*_t44*_t842 - _t294*_t706 - _t294*_t710);
  const double _t844 = _t31*_t843;
  const double _t845 = _t295*_t96;
  const double _t846 = _t724 + _t844 + _t845;
  const double _t847 = _hc6[0]*_t846;
  const double _t848 = _t297*_t89;
  const double _t849 = _hc9[1]*_t300;
  const double _t850 = _hc11[4]*_t116;
  const double _t852 = _hc10[41]*_t851;
  const double _t853 = _hc11[1]*_t737;
  const double _t854 = _t850*_t852 + _t853;
  const double _t855 = my_piecewise3(_t67, _t742, _t104*_t849 + _t68*_t743) + my_piecewise3(_t69, _t738, -_t105*_t305 + (0.1e1 / 0.2e1)*_t26*_t854);
  const double _t856 = _t73*_t855;
  const double _t857 = _t71*_t844;
  const double _t858 = _t171*_t306;
  const double _t859 = _t133*_t296;
  const double _t860 = _t306*_t495;
  const double _t861 = _t71*_t845;
  const double _t862 = _t767 + _t847 + _t848 + _t856 - _t857 - _t858 - _t859 + _t860 - _t861;
  const double _t863 = _t78*_t862;
  const double _t864 = _t771 + 4.5*_t847 + 4.5*_t848 + 4.5*_t856 - 4.5*_t857 - 4.5*_t858 - 4.5*_t859 + 4.5*_t860 - 4.5*_t861;
  const double _t865 = _t311*_t493 + _t76*_t864 + _t782;
  const double _t866 = _t75*_t865;
  const double _t867 = _t176*_t312;
  const double _t868 = _t183*_t309;
  const double _t869 = _t310 + _t313;
  const double _t870 = _t166*_t581;
  const double _t872 = (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t185*_t239*_t45*_t46*_t50 - _t166*_t871 - _t239*_t594 - _t588*_t707;
  const double _t873 = _t222*_t449;
  const double _t874 = _t584*_t873;
  const double _t875 = my_piecewise3(_t35, 0, _t168*_t44*_t872 - _t239*_t870 - _t239*_t874);
  const double _t876 = _t31*_t875;
  const double _t877 = _t191*_t241;
  const double _t879 = _hc0[0]*_t223;
  const double _t880 = _t237*_t879;
  const double _t881 = _t190*_t64;
  const double _t882 = _t173*_t878 + _t723*_t881 + _t880;
  const double _t883 = _t876 + _t877 + _t882;
  const double _t884 = _hc6[0]*_t883;
  const double _t885 = _t186*_t243;
  const double _t886 = (0.1e1 / 0.2e1)*_hc1[1]*_hc7[26]*_t185*_t235*_t5 - _t736;
  const double _t887 = _t33*_t886 - _t730 + _t739;
  const double _t888 = _t3*_t886*na - _t741;
  const double _t889 = _hc9[4]*_t197;
  const double _t891 = _hc8[41]*_t890;
  const double _t892 = _hc9[1]*_t886;
  const double _t893 = _t889*_t891 + _t892;
  const double _t894 = my_piecewise3(_t67, _t888, _t195*_t259 + _t68*_t893) + my_piecewise3(_t69, _t887, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t886 - _t194*_t251);
  const double _t895 = _t73*_t894;
  const double _t896 = _t71*_t876;
  const double _t897 = _t224*_t260;
  const double _t898 = _t209*_t242;
  const double _t899 = _t260*_t533;
  const double _t900 = _t71*_t877;
  const double _t901 = (0.1e1 / 0.2e1)*_hc6[26]*_t185*_t235*_t5 - _t757;
  const double _t902 = _t65*_t901;
  const double _t903 = _t265*_t878;
  const double _t904 = _t226*_t263;
  const double _t905 = _t209*_t72;
  const double _t906 = _hc0[0]*_t905;
  const double _t907 = _t237*_t906;
  const double _t908 = _t190*_t97;
  const double _t909 = _t71*_t880;
  const double _t910 = _t723*_t908 + _t902 + _t903 + (0.1e1 / 0.2e1)*_t904 + _t907 - _t909;
  const double _t911 = _t884 + _t885 + _t895 - _t896 - _t897 - _t898 + _t899 - _t900 + _t910;
  const double _t912 = _t78*_t911;
  const double _t913 = _t237*_t908;
  const double _t914 = 4.5*_t902 + 4.5*_t903 + 2.25*_t904 + 4.5*_t907 - 4.5*_t909 + 2.25*_t913;
  const double _t915 = 4.5*_t884 + 4.5*_t885 + 4.5*_t895 - 4.5*_t896 - 4.5*_t897 - 4.5*_t898 + 4.5*_t899 - 4.5*_t900 + _t914;
  const double _t919 = _t232*_t31;
  const double _t920 = _t231*_t77;
  const double _t921 = _hc0[0]*_t920;
  const double _t922 = _t237*_t921;
  const double _t923 = _t181*_t918 + _t270*_t919 + _t922;
  const double _t924 = _t273*_t616 + _t76*_t915 + _t923;
  const double _t925 = _t75*_t924;
  const double _t926 = _t228*_t274;
  const double _t927 = _t233*_t268;
  const double _t928 = _hc6[26]*_t185*_t235*_t5 - _t791;
  const double _t929 = _t65*_t928;
  const double _t930 = _t191*_t279;
  const double _t931 = _t71*_t930;
  const double _t934 = _t265*_t933;
  const double _t935 = _t284*_t533;
  const double _t936 = _t186*_t286;
  const double _t937 = _hc1[1]*_hc7[26]*_t185*_t235*_t5 - _t804;
  const double _t938 = my_piecewise3(_t67, _t3*_t937*na - _t740, _t195*_t806 + _t282*_t937) + my_piecewise3(_t69, _t246 + _t33*_t937 - _t729, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t937 - _t195*_t250);
  const double _t939 = _t73*_t938;
  const double _t940 = _t209*_t280;
  const double _t941 = 0.2e1*_t879;
  const double _t942 = _t237*_t941;
  const double _t943 = _t224*_t284;
  const double _t945 = _t214*_t818 + _t51*_t673 + _t815 - _t818*_t944;
  const double _t946 = my_piecewise3(_t35, 0, _t169*_t945 + _t278*_t581 + _t822*_t873);
  const double _t947 = _t31*_t946;
  const double _t948 = _t71*_t947;
  const double _t949 = _t173*_t933 + _t237*_t881 + _t930 + _t942 + _t947;
  const double _t950 = _hc6[0]*_t949;
  const double _t951 = -_t71*_t942 + _t904 + 0.2e1*_t907 + _t913 + _t929 - _t931 + _t934 + _t935 + _t936 + _t939 - _t940 - _t943 - _t948 + _t950;
  const double _t952 = _t78*_t951;
  const double _t954 = 0.3e1*_t919;
  const double _t955 = -_t497*_t880 + 4.5*_t904 + 9.0*_t907 + 4.5*_t913 + 4.5*_t929 - 4.5*_t931 + 4.5*_t934 + 4.5*_t935 + 4.5*_t936 + 4.5*_t939 - 4.5*_t940 - 4.5*_t943 - 4.5*_t948 + 4.5*_t950;
  const double _t956 = _t181*_t953 + _t237*_t954 + _t291*_t616 + _t76*_t955 + 0.2e1*_t922;
  const double _t957 = _t75*_t956;
  const double _t958 = _t228*_t292;
  const double _t959 = _t233*_t288;
  const double _t960 = _t158 + _t59*(-0.8e1 / 0.3e1*_t219 - _t220);
  const double _t961 = (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t185*_t294*_t45*_t46*_t50 - _t166*_t960 - _t294*_t594 - _t588*_t840;
  const double _t962 = my_piecewise3(_t35, 0, _t168*_t44*_t961 - _t294*_t870 - _t294*_t874);
  const double _t963 = _t31*_t962;
  const double _t964 = _t191*_t295;
  const double _t965 = _t882 + _t963 + _t964;
  const double _t966 = _hc6[0]*_t965;
  const double _t967 = _t186*_t297;
  const double _t968 = _hc11[1]*_t886;
  const double _t970 = _hc10[16]*_t969;
  const double _t972 = _hc11[4]*((0.1e1 / 0.2e1)*_hc10[41]*_t206*_t30*_t301 - _t302*_t971 - _t970) + _t968;
  const double _t973 = my_piecewise3(_t67, _t888, _t194*_t849 + _t68*_t892) + my_piecewise3(_t69, _t887, -_t195*_t305 + (0.1e1 / 0.2e1)*_t26*_t972);
  const double _t974 = _t73*_t973;
  const double _t975 = _t71*_t963;
  const double _t976 = _t224*_t306;
  const double _t977 = _t209*_t296;
  const double _t978 = _t306*_t533;
  const double _t979 = _t71*_t964;
  const double _t980 = _t910 + _t966 + _t967 + _t974 - _t975 - _t976 - _t977 + _t978 - _t979;
  const double _t981 = _t78*_t980;
  const double _t982 = _t914 + 4.5*_t966 + 4.5*_t967 + 4.5*_t974 - 4.5*_t975 - 4.5*_t976 - 4.5*_t977 + 4.5*_t978 - 4.5*_t979;
  const double _t983 = _t311*_t616 + _t76*_t982 + _t923;
  const double _t984 = _t75*_t983;
  const double _t985 = _t228*_t312;
  const double _t986 = _t233*_t309;
  const double _t987 = _t173*_t89;
  const double _t988 = _t314*_t765;
  const double _t996 = _t265*_t995;
  const double _t997 = _t314*_t810;
  const double _t998 = _t173*_t995 + _t314*_t483 + _t997;
  const double _t999 = _hc6[0]*_t998;
  const double _t1000 = _t315*_t763 + _t315*_t987 - _t71*_t997 + _t988 + _t996 + _t999;
  const double _t1001 = _t1000*_t78;
  const double _t1005 = _t497*_t720;
  const double _t1006 = -_t1005*_t314 + _t319*_t763 + _t319*_t987 + 4.5*_t988 + 4.5*_t996 + 4.5*_t999;
  const double _t1007 = _t1004*_t181 + _t1006*_t76 + _t314*_t833 + _t315*_t780 + _t320*_t493;
  const double _t1008 = _t1007*_t75;
  const double _t1009 = _t176*_t321;
  const double _t1010 = _t183*_t317;
  const double _t1011 = _t318 + _t322;
  const double _t1012 = _t323*_t765;
  const double _t1018 = _t1017*_t265;
  const double _t1019 = _t323*_t810;
  const double _t1020 = _t1017*_t173 + _t1019 + _t323*_t483;
  const double _t1021 = _hc6[0]*_t1020;
  const double _t1022 = _t1012 + _t1018 - _t1019*_t71 + _t1021 + _t324*_t763 + _t324*_t987;
  const double _t1023 = _t1022*_t78;
  const double _t1027 = -_t1005*_t323 + 4.5*_t1012 + 4.5*_t1018 + 4.5*_t1021 + _t327*_t763 + _t327*_t987;
  const double _t1028 = _t1026*_t181 + _t1027*_t76 + _t323*_t833 + _t324*_t780 + _t328*_t493;
  const double _t1029 = _t1028*_t75;
  const double _t1030 = _t176*_t329;
  const double _t1031 = _t183*_t325;
  const double _t1032 = _t326 + _t330;
  const double _t1033 = _t173*_t186;
  const double _t1034 = _t314*_t908;
  const double _t1037 = _t1036*_t265;
  const double _t1038 = _t314*_t941;
  const double _t1039 = _t1036*_t173 + _t1038 + _t314*_t881;
  const double _t1040 = _hc6[0]*_t1039;
  const double _t1041 = _t1033*_t315 + _t1034 + _t1037 - _t1038*_t71 + _t1040 + _t315*_t906;
  const double _t1042 = _t1041*_t78;
  const double _t1044 = _t497*_t879;
  const double _t1045 = _t1033*_t319 + 4.5*_t1034 + 4.5*_t1037 + 4.5*_t1040 - _t1044*_t314 + _t319*_t906;
  const double _t1046 = _t1043*_t181 + _t1045*_t76 + _t314*_t954 + _t315*_t921 + _t320*_t616;
  const double _t1047 = _t1046*_t75;
  const double _t1048 = _t228*_t321;
  const double _t1049 = _t233*_t317;
  const double _t1050 = _t323*_t908;
  const double _t1055 = _t1054*_t265;
  const double _t1056 = _t323*_t941;
  const double _t1057 = _t1054*_t173 + _t1056 + _t323*_t881;
  const double _t1058 = _hc6[0]*_t1057;
  const double _t1059 = _t1033*_t324 + _t1050 + _t1055 - _t1056*_t71 + _t1058 + _t324*_t906;
  const double _t1060 = _t1059*_t78;
  const double _t1062 = _t1033*_t327 - _t1044*_t323 + 4.5*_t1050 + 4.5*_t1055 + 4.5*_t1058 + _t327*_t906;
  const double _t1063 = _t1061*_t181 + _t1062*_t76 + _t323*_t954 + _t324*_t921 + _t328*_t616;
  const double _t1064 = _t1063*_t75;
  const double _t1065 = _t228*_t329;
  const double _t1066 = _t233*_t325;
  const double _t1067 = 0.2e1*_t274;
  const double _t1068 = _t1067*_t268;
  const double _t1071 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t410*_t426*(_t50 * _t50)/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1072 = _t1071*_t448;
  const double _t1073 = _t1072*(0.030208333333333334*_t1070 + 0.017361111111111112*_t40 + 0.078472222222222221*_t43 + 0.012152777777777778);
  const double _t1074 = my_piecewise3(_t35, 0, _t1069*_t1073);
  const double _t1075 = _t1074*_t31;
  const double _t1076 = _hc0[0]*_t241;
  const double _t1077 = _t1076*_t237;
  const double _t1078 = 0.2e1*_t1077;
  const double _t1083 = _t1082*_t64;
  const double _t1090 = (0.1e1 / 0.2e1)*_t1083 + _t1085*_t173 - _t1089*_t173;
  const double _t1091 = _t1075 + _t1078 + _t1090;
  const double _t1092 = _hc6[0]*_t1091;
  const double _t1094 = _hc7[10]*_t1093;
  const double _t1095 = (0.1e1 / 0.4e1)*_hc7[16]*_t1080*_t51 - _t1094;
  const double _t1096 = _t1095*_t33;
  const double _t1097 = _hc11[1]*_t1095;
  const double _t1098 = my_piecewise3(_t69, _t1096, _t1097*_t70);
  const double _t1099 = _t1095*_t32;
  const double _t1101 = _hc8[10]*_t1100;
  const double _t1104 = _hc9[1]*_t1095;
  const double _t1105 = _hc9[4]*((0.1e1 / 0.4e1)*_hc8[16]*_t1103*_t52 - _t1101*_t1102) + _t1104;
  const double _t1106 = _t1098 + my_piecewise3(_t67, _t1099, _t1105*_t68);
  const double _t1107 = _t1106*_t73;
  const double _t1108 = _t1075*_t71;
  const double _t1109 = _t242*_t260;
  const double _t1110 = _t243*_t263;
  const double _t1111 = _t260*_t72;
  const double _t1112 = _hc0[0]*_t1111;
  const double _t1113 = _t1112*_t237;
  const double _t1114 = -_t1078*_t71 + _t1110 + 0.2e1*_t1113;
  const double _t1115 = -_hc6[10]*_t1093 + (0.1e1 / 0.4e1)*_hc6[16]*_t1080*_t51;
  const double _t1116 = _t1115*_t65;
  const double _t1117 = _t1082*_t97;
  const double _t1118 = _t1085*_t265 - _t1089*_t265 + _t1116 + (0.1e1 / 0.2e1)*_t1117;
  const double _t1119 = _t1092 + _t1107 - _t1108 - 0.2e1*_t1109 + _t1114 + _t1118;
  const double _t1120 = _t1119*_t78;
  const double _t1121 = -_t1077*_t497 + 4.5*_t1110 + 9.0*_t1113;
  const double _t1123 = _t1122*_t265;
  const double _t1125 = _t1124*_t265;
  const double _t1126 = 4.5*_t1116 + 2.25*_t1117 + 2.25*_t1123 - 2.25*_t1125;
  const double _t1127 = 4.5*_t1092 + 4.5*_t1107 - 4.5*_t1108 - 9.0*_t1109 + _t1121 + _t1126;
  const double _t1128 = _t273*_t31;
  const double _t1129 = 0.3e1*_t1128;
  const double _t1130 = _t1129*_t237;
  const double _t1131 = (0.3e1 / 0.4e1)*_t181;
  const double _t1132 = _hc0[0]*_t77;
  const double _t1133 = _t1082*_t1132;
  const double _t1134 = _t1122*_t1131 - _t1124*_t1131 + (0.3e1 / 0.2e1)*_t1133;
  const double _t1135 = _t1127*_t76 + _t1130 + _t1134;
  const double _t1136 = _t1135*_t75;
  const double _t1137 = _t274*_t288;
  const double _t1138 = _t268*_t292;
  const double _t1140 = _t1071*_t1139;
  const double _t1141 = _t449*_t51;
  const double _t1142 = (0.5e1 / 0.72e2)*_t1141;
  const double _t1143 = my_piecewise3(_t35, 0, -_t1140*_t1142);
  const double _t1144 = _t1143*_t31;
  const double _t1145 = _hc0[0]*_t279;
  const double _t1146 = _t1145*_t237;
  const double _t1147 = _t1122*_t173;
  const double _t1148 = _t1124*_t173;
  const double _t1149 = _t1083 + _t1146 + _t1147 - _t1148;
  const double _t1150 = _t1078 + _t1144 + _t1149;
  const double _t1151 = _hc6[0]*_t1150;
  const double _t1152 = _hc6[10]*_t1088;
  const double _t1153 = (0.1e1 / 0.2e1)*_hc6[16]*_t1080*_t51 - _t1152;
  const double _t1154 = _t1153*_t65;
  const double _t1155 = -_hc7[10]*_t1088 + (0.1e1 / 0.2e1)*_hc7[16]*_t1080*_t51;
  const double _t1156 = my_piecewise3(_t67, _t1155*_t32, _t1155*_t282) + my_piecewise3(_t69, _t1155*_t33, _t1155*_t283);
  const double _t1157 = _t1156*_t73;
  const double _t1158 = _t1144*_t71;
  const double _t1159 = _t242*_t284;
  const double _t1160 = _t260*_t280;
  const double _t1161 = _t263*_t286;
  const double _t1162 = _t284*_t72;
  const double _t1163 = _hc0[0]*_t1162;
  const double _t1164 = _t1163*_t237;
  const double _t1165 = _t1146*_t71;
  const double _t1166 = _t1117 + _t1123 - _t1125 + (0.1e1 / 0.2e1)*_t1161 + _t1164 - _t1165;
  const double _t1167 = _t1114 + _t1151 + _t1154 + _t1157 - _t1158 - _t1159 - _t1160 + _t1166;
  const double _t1168 = _t1167*_t78;
  const double _t1169 = 4.5*_t1117 + 4.5*_t1123 - 4.5*_t1125 + 2.25*_t1161 + 4.5*_t1164 - 4.5*_t1165;
  const double _t1170 = _t1121 + 4.5*_t1151 + 4.5*_t1154 + 4.5*_t1157 - 4.5*_t1158 - 4.5*_t1159 - 4.5*_t1160 + _t1169;
  const double _t1171 = (0.3e1 / 0.2e1)*_t181;
  const double _t1172 = _t291*_t31;
  const double _t1173 = _t1122*_t1171 - _t1124*_t1171 + 0.3e1*_t1133 + _t1172*_t270;
  const double _t1174 = _t1130 + _t1170*_t76 + _t1173;
  const double _t1175 = _t1174*_t75;
  const double _t1176 = _t274*_t309;
  const double _t1177 = _t268*_t312;
  const double _t1178 = -_t51 + _t55*_t58*((0.1e1 / 0.4e1)*_hc3[0] + 0.1e1 / 0.4e1);
  const double _t1179 = (0.5e1 / 0.144e3)*_t1178;
  const double _t1180 = my_piecewise3(_t35, 0, _t1140*_t1179*_t449);
  const double _t1181 = _t1180*_t31;
  const double _t1182 = _hc0[0]*_t295;
  const double _t1183 = _t1182*_t237;
  const double _t1184 = _t1077 + _t1090 + _t1181 + _t1183;
  const double _t1185 = _hc6[0]*_t1184;
  const double _t1186 = my_piecewise3(_t67, _t1099, _t1104*_t68);
  const double _t1187 = _t1098 + _t1186;
  const double _t1188 = _t1187*_t73;
  const double _t1189 = _t1181*_t71;
  const double _t1190 = _t260*_t296;
  const double _t1191 = _t242*_t306;
  const double _t1192 = _t263*_t297;
  const double _t1193 = _t306*_t72;
  const double _t1194 = _hc0[0]*_t1193;
  const double _t1195 = _t1194*_t237;
  const double _t1196 = _t1077*_t71;
  const double _t1197 = _t1183*_t71;
  const double _t1198 = (0.1e1 / 0.2e1)*_t1110 + _t1113 + _t1118 + _t1185 + _t1188 - _t1189 - _t1190 - _t1191 + (0.1e1 / 0.2e1)*_t1192 + _t1195 - _t1196 - _t1197;
  const double _t1199 = _t1198*_t78;
  const double _t1200 = 2.25*_t1110 + 4.5*_t1113 + _t1126 + 4.5*_t1185 + 4.5*_t1188 - 4.5*_t1189 - 4.5*_t1190 - 4.5*_t1191 + 2.25*_t1192 + 4.5*_t1195 - 4.5*_t1196 - 4.5*_t1197;
  const double _t1201 = _t31*_t311;
  const double _t1202 = _t1128*_t270 + _t1134 + _t1200*_t76 + _t1201*_t270;
  const double _t1203 = _t1202*_t75;
  const double _t1204 = 0.2e1*_t292;
  const double _t1205 = _t1204*_t288;
  const double _t1206 = _hc6[16]*_t1080;
  const double _t1207 = _t1206*_t51;
  const double _t1208 = _t1207*_t65;
  const double _t1209 = _hc6[10]*_t1087;
  const double _t1210 = _t1209*_t65;
  const double _t1212 = _t1072*_t1211;
  const double _t1213 = my_piecewise3(_t35, 0, _t1212*(0.12083333333333333*_t1070 + 0.069444444444444448*_t40 + 0.31388888888888888*_t43 + 0.048611111111111112));
  const double _t1214 = _t1213*_t31;
  const double _t1215 = _t1214*_t71;
  const double _t1216 = _t280*_t284;
  const double _t1218 = _hc7[10]*_t1217;
  const double _t1219 = _t1218*na;
  const double _t1220 = _hc7[10]*_t1087;
  const double _t1221 = _t1218*nb;
  const double _t1222 = my_piecewise3(_t67, _hc7[16]*_t1080*_t157*na - _t1219, (0.1e1 / 0.2e1)*_hc7[16]*_hc9[1]*_t1080*_t18*_t51 - _t1220*_t282) + my_piecewise3(_t69, _hc7[16]*_t1080*_t157*nb - _t1221, (0.1e1 / 0.2e1)*_hc11[1]*_hc7[16]*_t1080*_t26*_t51 - _t1220*_t283);
  const double _t1223 = _t1222*_t73;
  const double _t1224 = 0.4e1*_t1146;
  const double _t1225 = 0.2e1*_t1083 + 0.2e1*_t1147 - 0.2e1*_t1148 + _t1214 + _t1224;
  const double _t1226 = _hc6[0]*_t1225;
  const double _t1227 = 0.2e1*_t1117 + 0.2e1*_t1123 - 0.2e1*_t1125 + 0.2e1*_t1161 + 0.4e1*_t1164 - 0.4e1*_t1165 + _t1208 - _t1210 - _t1215 - 0.2e1*_t1216 + _t1223 + _t1226;
  const double _t1228 = _t1227*_t78;
  const double _t1229 = 0.6e1*_t77;
  const double _t1230 = _hc0[0]*_t1229;
  const double _t1232 = 9.0*_t1117 + 9.0*_t1123 - 9.0*_t1125 + 9.0*_t1161 + 18.0*_t1164 - 18.0*_t1165 + 4.5*_t1208 - 4.5*_t1210 - 4.5*_t1215 - 9.0*_t1216 + 4.5*_t1223 + 4.5*_t1226;
  const double _t1233 = _t1082*_t1230 + _t1122*_t290 - _t1124*_t290 + _t1172*_t1231 + _t1232*_t76;
  const double _t1234 = _t1233*_t75;
  const double _t1235 = _t288*_t312;
  const double _t1236 = _t292*_t309;
  const double _t1237 = 0.2e1*_t1183;
  const double _t1238 = _t1071*_t1178;
  const double _t1239 = my_piecewise3(_t35, 0, -_t1142*_t1238);
  const double _t1240 = _t1239*_t31;
  const double _t1241 = _t1149 + _t1237 + _t1240;
  const double _t1242 = _hc6[0]*_t1241;
  const double _t1243 = _hc11[1]*_t26;
  const double _t1244 = my_piecewise3(_t67, (0.1e1 / 0.2e1)*_hc7[16]*_t1080*_t157*na - 0.1e1 / 0.2e1*_t1219, (0.1e1 / 0.4e1)*_hc7[16]*_hc9[1]*_t1080*_t18*_t51 - _t1094*_t299) + my_piecewise3(_t69, (0.1e1 / 0.2e1)*_hc7[16]*_t1080*_t157*nb - 0.1e1 / 0.2e1*_t1221, (0.1e1 / 0.4e1)*_hc11[1]*_hc7[16]*_t1080*_t26*_t51 - _t1094*_t1243);
  const double _t1245 = _t1244*_t73;
  const double _t1246 = _t1240*_t71;
  const double _t1247 = _t284*_t296;
  const double _t1248 = _t280*_t306;
  const double _t1250 = _t1192 + 0.2e1*_t1195 - 0.2e1*_t1197;
  const double _t1251 = -_t1152*_t65 + _t1166 + _t1206*_t1249*_t65 + _t1242 + _t1245 - _t1246 - _t1247 - _t1248 + _t1250;
  const double _t1252 = _t1251*_t78;
  const double _t1253 = 0.3e1*_t1201;
  const double _t1254 = _t1253*_t237;
  const double _t1255 = -_t1183*_t497 + 4.5*_t1192 + 9.0*_t1195;
  const double _t1256 = _t1169 + 2.25*_t1208 - 2.25*_t1210 + 4.5*_t1242 + 4.5*_t1245 - 4.5*_t1246 - 4.5*_t1247 - 4.5*_t1248 + _t1255;
  const double _t1257 = _t1173 + _t1254 + _t1256*_t76;
  const double _t1258 = _t1257*_t75;
  const double _t1259 = _t2*_t312;
  const double _t1260 = 0.2e1*_t309;
  const double _t1261 = (_t294 * _t294);
  const double _t1262 = my_piecewise3(_t35, 0, _t1073*_t1261);
  const double _t1263 = _t1262*_t31;
  const double _t1264 = _t1090 + _t1237 + _t1263;
  const double _t1265 = _hc6[0]*_t1264;
  const double _t1267 = _hc10[10]*_t1266;
  const double _t1270 = _hc11[4]*((0.1e1 / 0.4e1)*_hc10[16]*_t1269*_t55 - _t1267*_t1268) + _t1097;
  const double _t1271 = _t1186 + my_piecewise3(_t69, _t1096, _t1270*_t70);
  const double _t1272 = _t1271*_t73;
  const double _t1273 = _t1263*_t71;
  const double _t1274 = _t296*_t306;
  const double _t1275 = _t1118 + _t1250 + _t1265 + _t1272 - _t1273 - 0.2e1*_t1274;
  const double _t1276 = _t1275*_t78;
  const double _t1277 = _t1126 + _t1255 + 4.5*_t1265 + 4.5*_t1272 - 4.5*_t1273 - 9.0*_t1274;
  const double _t1278 = _t1134 + _t1254 + _t1277*_t76;
  const double _t1279 = _t1278*_t75;
  const double _t1280 = _t268*_t321;
  const double _t1281 = _t274*_t317;
  const double _t1282 = 0.2e1*_t1076;
  const double _t1283 = _t1282*_t314;
  const double _t1284 = _t173*_t236;
  const double _t1285 = _t1284*_t993;
  const double _t1286 = _t314*_t64;
  const double _t1287 = _t1285 + _t1286*_t237;
  const double _t1288 = _t1283 + _t1287;
  const double _t1289 = _hc6[0]*_t1288;
  const double _t1291 = _t1290*_t265;
  const double _t1292 = _t173*_t263;
  const double _t1293 = _t1292*_t314;
  const double _t1294 = _t314*_t97;
  const double _t1295 = _t1294*_t237;
  const double _t1296 = _t1291 + _t1293 + _t1295;
  const double _t1297 = _t1112*_t315 - _t1283*_t71 + _t1289 + _t1296;
  const double _t1298 = _t1297*_t78;
  const double _t1299 = _t1076*_t497;
  const double _t1300 = 4.5*_t1291 + 4.5*_t1293 + 4.5*_t1295;
  const double _t1301 = _t1112*_t319 + 4.5*_t1289 - _t1299*_t314 + _t1300;
  const double _t1302 = _t31*_t320;
  const double _t1305 = _t1304*_t77;
  const double _t1306 = _t1171*_t1290 + _t1302*_t270 + _t1303*_t1305;
  const double _t1307 = _t1129*_t314 + _t1301*_t76 + _t1306;
  const double _t1308 = _t1307*_t75;
  const double _t1309 = _t268*_t329;
  const double _t1310 = _t274*_t325;
  const double _t1311 = _t1282*_t323;
  const double _t1312 = _t1015*_t1284;
  const double _t1313 = _t323*_t64;
  const double _t1314 = _t1312 + _t1313*_t237;
  const double _t1315 = _t1311 + _t1314;
  const double _t1316 = _hc6[0]*_t1315;
  const double _t1317 = _t1292*_t323;
  const double _t1319 = _t1318*_t265;
  const double _t1320 = _t323*_t97;
  const double _t1321 = _t1320*_t237;
  const double _t1322 = _t1317 + _t1319 + _t1321;
  const double _t1323 = _t1112*_t324 - _t1311*_t71 + _t1316 + _t1322;
  const double _t1324 = _t1323*_t78;
  const double _t1325 = 4.5*_t1317 + 4.5*_t1319 + 4.5*_t1321;
  const double _t1326 = _t1112*_t327 - _t1299*_t323 + 4.5*_t1316 + _t1325;
  const double _t1327 = _t31*_t328;
  const double _t1329 = _t1171*_t1318 + _t1305*_t1328 + _t1327*_t270;
  const double _t1330 = _t1129*_t323 + _t1326*_t76 + _t1329;
  const double _t1331 = _t1330*_t75;
  const double _t1332 = _t288*_t321;
  const double _t1333 = _t292*_t317;
  const double _t1334 = _t237*_t97;
  const double _t1335 = 0.2e1*_t1145;
  const double _t1336 = _t1335*_t314;
  const double _t1337 = 0.2e1*_t1286;
  const double _t1338 = 0.2e1*_t1285 + _t1336 + _t1337*_t237;
  const double _t1339 = _hc6[0]*_t1338;
  const double _t1340 = _t1163*_t315 + 0.2e1*_t1291 + _t1292*_t315 + _t1334*_t315 - _t1336*_t71 + _t1339;
  const double _t1341 = _t1340*_t78;
  const double _t1342 = 0.3e1*_t1302;
  const double _t1344 = 0.3e1*_t1172;
  const double _t1345 = 9.0*_t97;
  const double _t1346 = _t1345*_t314;
  const double _t1347 = _t1145*_t497;
  const double _t1348 = _t1163*_t319 + 9.0*_t1291 + _t1292*_t319 + 4.5*_t1339 + _t1346*_t237 - _t1347*_t314;
  const double _t1349 = _t1230*_t1343 + _t1290*_t290 + _t1342*_t237 + _t1344*_t314 + _t1348*_t76;
  const double _t1350 = _t1349*_t75;
  const double _t1351 = _t288*_t329;
  const double _t1352 = _t292*_t325;
  const double _t1353 = _t1335*_t323;
  const double _t1354 = 0.2e1*_t1313;
  const double _t1355 = 0.2e1*_t1312 + _t1353 + _t1354*_t237;
  const double _t1356 = _hc6[0]*_t1355;
  const double _t1357 = _t1163*_t324 + _t1292*_t324 + 0.2e1*_t1319 + _t1334*_t324 - _t1353*_t71 + _t1356;
  const double _t1358 = _t1357*_t78;
  const double _t1359 = 0.3e1*_t1327;
  const double _t1361 = _t1345*_t323;
  const double _t1362 = _t1163*_t327 + _t1292*_t327 + 9.0*_t1319 - _t1347*_t323 + 4.5*_t1356 + _t1361*_t237;
  const double _t1363 = _t1230*_t1360 + _t1318*_t290 + _t1344*_t323 + _t1359*_t237 + _t1362*_t76;
  const double _t1364 = _t1363*_t75;
  const double _t1365 = _t309*_t321;
  const double _t1366 = _t312*_t317;
  const double _t1367 = 0.2e1*_t1182;
  const double _t1368 = _t1367*_t314;
  const double _t1369 = _t1287 + _t1368;
  const double _t1370 = _hc6[0]*_t1369;
  const double _t1371 = _t1194*_t315 + _t1296 - _t1368*_t71 + _t1370;
  const double _t1372 = _t1371*_t78;
  const double _t1373 = _t1182*_t497;
  const double _t1374 = _t1194*_t319 + _t1300 + 4.5*_t1370 - _t1373*_t314;
  const double _t1375 = _t1253*_t314 + _t1306 + _t1374*_t76;
  const double _t1376 = _t1375*_t75;
  const double _t1377 = _t309*_t329;
  const double _t1378 = _t312*_t325;
  const double _t1379 = _t1367*_t323;
  const double _t1380 = _t1314 + _t1379;
  const double _t1381 = _hc6[0]*_t1380;
  const double _t1382 = _t1194*_t324 + _t1322 - _t1379*_t71 + _t1381;
  const double _t1383 = _t1382*_t78;
  const double _t1384 = _t1194*_t327 + _t1325 - _t1373*_t323 + 4.5*_t1381;
  const double _t1385 = _t1253*_t323 + _t1329 + _t1384*_t76;
  const double _t1386 = _t1385*_t75;
  const double _t1391 = _hc6[0]*_t64;
  const double _t1392 = _t1388*_t265 + _t1388*_t316 + _t1390*_t1391 + _t1390*_t97;
  const double _t1393 = _t1392*_t78;
  const double _t1394 = 0.2e1*_t321;
  const double _t1395 = _t1394*_t317;
  const double _t1400 = 9.0*_t1391;
  const double _t1401 = _t1345*_t1396 + _t1396*_t1400 + _t1399*_t265 + _t1399*_t316;
  const double _t1402 = _t1230*_t1396 + _t1302*_t1398 + _t1397*_t290 + _t1401*_t76;
  const double _t1403 = _t1402*_t75;
  const double _t1404 = _t317*_t329;
  const double _t1405 = _t321*_t325;
  const double _t1409 = _hc6[0]*_t1313;
  const double _t1410 = _t1320*_t315 + _t1408*_t265 + _t1408*_t316 + _t1409*_t315;
  const double _t1411 = _t1410*_t78;
  const double _t1414 = _t1346*_t323 + _t1409*_t319 + _t1413*_t265 + _t1413*_t316;
  const double _t1415 = _t1230*_t1412 + _t1302*_t1328 + _t1303*_t1327 + _t1407*_t290 + _t1414*_t76;
  const double _t1416 = _t1415*_t75;
  const double _t1421 = _t1391*_t1420 + _t1418*_t265 + _t1418*_t316 + _t1420*_t97;
  const double _t1422 = _t1421*_t78;
  const double _t1423 = _t2*_t329;
  const double _t1424 = 0.2e1*_t325;
  const double _t1429 = _t1345*_t1425 + _t1400*_t1425 + _t1428*_t265 + _t1428*_t316;
  const double _t1430 = _t1230*_t1425 + _t1327*_t1427 + _t1426*_t290 + _t1429*_t76;
  const double _t1431 = _t1430*_t75;
  const double d2F_dna2 = 0.2e1*_t177 + 0.2e1*_t184 + _t2*_t332 + _t2*_t487 + _t2*_t501;
  const double d2F_dna_dnb = _t177 + _t184 + _t2*_t502 + _t2*_t503 + _t229 + _t234 + _t609*_t610 + _t618*_t619;
  const double d2F_dnb2 = _t2*_t621 + _t2*_t695 + _t2*_t704 + 0.2e1*_t229 + 0.2e1*_t234;
  const double d2F_dna_dgaa = _t2*_t769 + _t2*_t784 + _t2*_t785 + _t2*_t786 + _t787;
  const double d2F_dna_dgab = _t2*_t829 + _t2*_t836 + _t2*_t837 + _t2*_t838 + _t839;
  const double d2F_dna_dgbb = _t2*_t863 + _t2*_t866 + _t2*_t867 + _t2*_t868 + _t869;
  const double d2F_dnb_dgaa = _t2*_t912 + _t2*_t925 + _t2*_t926 + _t2*_t927 + _t787;
  const double d2F_dnb_dgab = _t2*_t952 + _t2*_t957 + _t2*_t958 + _t2*_t959 + _t839;
  const double d2F_dnb_dgbb = _t2*_t981 + _t2*_t984 + _t2*_t985 + _t2*_t986 + _t869;
  const double d2F_dna_dta = _t1001*_t2 + _t1008*_t2 + _t1009*_t2 + _t1010*_t2 + _t1011;
  const double d2F_dna_dtb = _t1023*_t2 + _t1029*_t2 + _t1030*_t2 + _t1031*_t2 + _t1032;
  const double d2F_dnb_dta = _t1011 + _t1042*_t2 + _t1047*_t2 + _t1048*_t2 + _t1049*_t2;
  const double d2F_dnb_dtb = _t1032 + _t1060*_t2 + _t1064*_t2 + _t1065*_t2 + _t1066*_t2;
  const double d2F_dgaa2 = _t1068*_t2 + _t1120*_t2 + _t1136*_t2;
  const double d2F_dgaa_dgab = _t1137*_t2 + _t1138*_t2 + _t1168*_t2 + _t1175*_t2;
  const double d2F_dgaa_dgbb = _t1176*_t2 + _t1177*_t2 + _t1199*_t2 + _t1203*_t2;
  const double d2F_dgab2 = _t1205*_t2 + _t1228*_t2 + _t1234*_t2;
  const double d2F_dgab_dgbb = _t1235*_t2 + _t1236*_t2 + _t1252*_t2 + _t1258*_t2;
  const double d2F_dgbb2 = _t1259*_t1260 + _t1276*_t2 + _t1279*_t2;
  const double d2F_dgaa_dta = _t1280*_t2 + _t1281*_t2 + _t1298*_t2 + _t1308*_t2;
  const double d2F_dgaa_dtb = _t1309*_t2 + _t1310*_t2 + _t1324*_t2 + _t1331*_t2;
  const double d2F_dgab_dta = _t1332*_t2 + _t1333*_t2 + _t1341*_t2 + _t1350*_t2;
  const double d2F_dgab_dtb = _t1351*_t2 + _t1352*_t2 + _t1358*_t2 + _t1364*_t2;
  const double d2F_dgbb_dta = _t1365*_t2 + _t1366*_t2 + _t1372*_t2 + _t1376*_t2;
  const double d2F_dgbb_dtb = _t1377*_t2 + _t1378*_t2 + _t1383*_t2 + _t1386*_t2;
  const double d2F_dta2 = _t1393*_t2 + _t1395*_t2 + _t1403*_t2;
  const double d2F_dta_dtb = _t1404*_t2 + _t1405*_t2 + _t1411*_t2 + _t1416*_t2;
  const double d2F_dtb2 = _t1422*_t2 + _t1423*_t1424 + _t1431*_t2;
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
  const double _t1435 = _t360*ta;
  const double _t1446 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1447 = _t1446*_t7;
  const double _t1451 = -_t612;
  const double _t1452 = _t1*_t38;
  const double _t1453 = 0.6e1*_t1452;
  const double _t1454 = -_t1451 - _t1453;
  const double _t1456 = _t161*ta;
  const double _t1460 = (0.40e2 / 0.9e1)*_t1456;
  const double _t1490 = 0.2e1*_t341;
  const double _t1496 = (0.56e2 / 0.9e1)*_t349;
  const double _t1499 = (0.4e1 / 0.9e1)*_t83;
  const double _t1500 = _t14*_t1499;
  const double _t1501 = (0.280e3 / 0.27e2)*_t1447;
  const double _t1503 = (0.14e2 / 0.27e2)*_t348;
  const double _t1523 = (_t82 * _t82 * _t82);
  const double _t1531 = 0.4e1*_t37;
  const double _t1532 = -_t1531 + _t519;
  const double _t1533 = _t1532*_t82;
  const double _t1535 = _t341*_t82;
  const double _t1547 = _t1499*_t22;
  const double _t1549 = (0.2e1 / 0.9e1)*_t5;
  const double _t1550 = (0.1e1 / 0.3e1)*_t15;
  const double _t1555 = (0.4e1 / 0.9e1)*_t15;
  const double _t1556 = _t1503*_t22;
  const double _t1560 = 0.6e1*na;
  const double _t1561 = _t38*(-_t1560 + 0.6e1*nb);
  const double _t1563 = (0.2e1 / 0.3e1)*_t15;
  const double _t1568 = (0.14e2 / 0.27e2)*_t15;
  const double _t1572 = 0.4e1*na;
  const double _t1573 = 0.4e1*nb;
  const double _t1574 = _t1572 - _t1573;
  const double _t1575 = _t148*_t1574 - _t1531;
  const double _t1581 = 0.6e1*_t37;
  const double _t1587 = _t24*_t419;
  const double _t1601 = _t138*_t41;
  const double _t1602 = 391.19999999999999*_t1601;
  const double _t1603 = _t141*_t438;
  const double _t1604 = 1708.5599999999997*_t1603;
  const double _t1605 = _t144*_t36;
  const double _t1606 = 759.3599999999999*_t42/pow(_t2, 0.9e1);
  const double _t1607 = _t146*_t39;
  const double _t1608 = 10.44*_t148 + 92.879999999999995*_t1605 + _t1606 + 1280.3999999999999*_t1607;
  const double _t1638 = _t157*(_t160 + _t217 + (0.16e2 / 0.3e1)*gab);
  const double _t1656 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t1657 = (0.1232e4 / 0.27e2)*_t1656*_t6;
  const double _t1659 = 0.8e1*gaa;
  const double _t1702 = -_t1453 + 0.2e1*_t148;
  const double _t1705 = _t514*tb;
  const double _t1758 = _t185*_t341;
  const double _t1759 = _t203*_t389;
  const double _t1762 = _t519*_t82;
  const double _t1775 = _t1*_t1446;
  const double _t1777 = (0.2e1 / 0.27e2)*_t5;
  const double _t1778 = (0.2e1 / 0.27e2)*_t83;
  const double _t1779 = (0.4e1 / 0.27e2)*_t83;
  const double _t1780 = (0.14e2 / 0.27e2)*_t3;
  const double _t1781 = (0.14e2 / 0.27e2)*_t109;
  const double _t1782 = -_t1780 + _t1781;
  const double _t1784 = _t203*_t404;
  const double _t1787 = _t1*_t348;
  const double _t1788 = (0.8e1 / 0.9e1)*_t1787;
  const double _t1791 = (0.4e1 / 0.27e2)*_t5;
  const double _t1805 = _t211*_t38;
  const double _t1806 = _t137*_t38;
  const double _t1807 = 231.19999999999999*_t1601;
  const double _t1808 = -_t1606 + 346.79999999999995*_t1607 + _t664;
  const double _t1819 = _t1*_t148;
  const double _t1863 = _t1*_t612;
  const double _t1865 = 0.3e1*_t341;
  const double _t1879 = (0.40e2 / 0.9e1)*tb;
  const double _t1896 = _t1879*_t218;
  const double _t1932 = _t624*_t82;
  const double _t1933 = _t110*_t646;
  const double _t1953 = _t1780 + _t1781;
  const double _t1956 = _t29*_t656;
  const double _t2016 = -_t1453 - _t612;
  const double _t2018 = _t218*tb;
  const double _t2036 = (_t185 * _t185 * _t185);
  const double _t2038 = _t1531 + _t519;
  const double _t2054 = _t148*_t1574 + _t1531;
  const double _t2068 = 0.8e1*gbb;
  const double _t2083 = -_t462;
  const double _t2090 = (0.5e1 / 0.6e1)*_t236;
  const double _t2091 = _t2090*_t774;
  const double _t2092 = (0.2e1 / 0.3e1)*_t716;
  const double _t2102 = _t235*_t348;
  const double _t2124 = (0.14e2 / 0.9e1)*_t461;
  const double _t2125 = _t157*_t733;
  const double _t2126 = (0.1e1 / 0.9e1)*_t2125;
  const double _t2135 = _t254*_t746;
  const double _t2172 = (0.20e2 / 0.3e1)*_t236;
  const double _t2190 = (0.4e1 / 0.3e1)*_t716;
  const double _t2194 = (0.28e2 / 0.9e1)*_t461;
  const double _t2195 = (0.2e1 / 0.9e1)*_t2125;
  const double _t2241 = (0.16e2 / 0.9e1)*_t157;
  const double _t2295 = _t2090*_t916;
  const double _t2299 = _t1775*_t235;
  const double _t2460 = _t301*_t971;
  const double _t2613 = _t989*ta;
  const double _t2614 = (0.5e1 / 0.3e1)*_t2613;
  const double _t2636 = (0.28e2 / 0.3e1)*_t349;
  const double _t2642 = _t10*_t1435;
  const double _t2649 = _t10*_t1456;
  const double _t2715 = _t1051*tb;
  const double _t2716 = (0.5e1 / 0.3e1)*_t2715;
  const double _t2750 = _t2018*_t9;
  const double _t2782 = 1.74*na - 1.74*nb;
  const double _t2783 = 0.069444444444444448*_t139;
  const double _t2784 = 0.47083333333333333*_t142;
  const double _t2785 = _t148*_t36;
  const double _t2786 = 0.069444444444444448*_t145 + 0.47083333333333333*_t147 + 0.060416666666666667*_t2785;
  const double _t2807 = (0.5e1 / 0.6e1)*_t1081;
  const double _t2818 = (0.1e1 / 0.4e1)*_t51;
  const double _t2835 = _t1100*_t1102;
  const double _t2911 = -_t151 + _t2782*_t37;
  const double _t2914 = (0.5e1 / 0.72e2)*_t51;
  const double _t2918 = (0.5e1 / 0.48e2)*_t51;
  const double _t3021 = _t144*_t235;
  const double _t3022 = (0.4e1 / 0.3e1)*_t3021;
  const double _t3023 = _t1080*_t38;
  const double _t3024 = (0.1e1 / 0.6e1)*_t14*_t3023;
  const double _t3045 = 0.27777777777777779*_t139;
  const double _t3046 = 1.8833333333333333*_t142;
  const double _t3047 = 0.27777777777777779*_t145 + 1.8833333333333333*_t147 + 0.24166666666666667*_t2785;
  const double _t3049 = (0.5e1 / 0.24e2)*_t1211;
  const double _t3057 = _t1086*nb;
  const double _t3065 = _t1086*na;
  const double _t3093 = (0.2e1 / 0.3e1)*_t3021;
  const double _t3094 = (0.1e1 / 0.12e2)*_t14*_t3023;
  const double _t3133 = _t1266*_t1268;
  const double _t3152 = -_t2782;
  const double _t3248 = -_t212 + _t3152*_t37;
  const double _t3448 = 0.2e1*_t157;
  const double _t3450 = 0.2e1*_t716;
  const double _t3520 = 0.4e1*_t157;
  const double _t3749 = _t10*_t52;
  const double _t3751 = _t10*_t2613;
  const double _t3771 = _t655*_t774;
  const double _t3789 = _t418*_t916;
  const double _t3801 = _t55*_t9;
  const double _t3802 = _t2715*_t9;
  const double _t3830 = (0.1e1 / (_t6 * _t6));
  const double _t3831 = _t3830*_t51;
  const double _t3832 = (0.3e1 / 0.4e1)*_t3831;
  const double _t3835 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t3836 = _t3835*_t5;
  const double _t3837 = (0.3e1 / 0.4e1)*_t3836;
  const double _t3840 = _t1086*_t38;
  const double _t3846 = (0.3e1 / 0.8e1)*_t3836;
  const double _t3848 = _t2818*_t3830;
  const double _t3890 = (0.9e1 / 0.4e1)*_t3831;
  const double _t3906 = (0.3e1 / 0.2e1)*_t3831;
  const double _t3908 = (0.3e1 / 0.2e1)*_t3836;
  const double _t3912 = _t1249*_t3830;
  const double _t3986 = (0.5e1 / 0.48e2)*_t1211;
  const double _t3998 = (0.1e1 / 0.2e1)*_t3840;
  const double _t4024 = (0.1e1 / 0.4e1)*_t3840;
  const double _t4078 = 0.3e1*na;
  const double _t4083 = 0.3e1*nb;
  const double _t4101 = (0.3e1 / 0.2e1)*na;
  const double _t4102 = (0.3e1 / 0.2e1)*nb;
  const double _t4380 = 0.3e1*_t418;
  const double _t4420 = 0.3e1*_t655;
  const double _t4424 = 0.4e1*_t418;
  const double _t4438 = 0.4e1*_t655;
  const double _t4453 = pow(na, -0.5e1);
  const double _t4482 = pow(nb, -0.5e1);
  const double _t1434 = (0.28e2 / 0.9e1)*_t357;
  const double _t1436 = _t1434 - _t1435*_t363 + (0.40e2 / 0.9e1)*_t355*ta + _t359 - _t369*_t85 + _t374;
  const double _t1438 = 0.2e1*_t375;
  const double _t1445 = _hc0[4]*_t464*ta;
  const double _t1448 = _hc0[10]*_t1447;
  const double _t1449 = (0.560e3 / 0.27e2)*_t1448;
  const double _t1450 = -_t1449;
  const double _t1455 = _hc0[20]*_t1454;
  const double _t1457 = _t1456*_t363;
  const double _t1458 = _t349*_t369;
  const double _t1459 = _t341*_t373;
  const double _t1461 = _hc0[13]*_t1460;
  const double _t1462 = _hc0[16]*_t350;
  const double _t1463 = _hc0[26]*_t341;
  const double _t1464 = _hc0[18]*_t1435;
  const double _t1465 = _hc0[15]*_t1435;
  const double _t1466 = _hc0[18]*_t85;
  const double _t1467 = _hc0[28]*_t82 - _t1465 - _t1466;
  const double _t1468 = _hc0[28]*_t1435;
  const double _t1469 = _hc0[29]*_t85;
  const double _t1470 = _hc0[33]*_t82 - _t1468 - _t1469;
  const double _t1471 = _t84*(-_t1435*_t1467 + _t1461 + _t1462 + _t1463 + _t1470*_t82 - _t85*(_hc0[29]*_t82 - _t1464));
  const double _t1472 = _hc0[13]*_t350;
  const double _t1473 = _hc0[23]*_t341;
  const double _t1474 = _hc0[15]*_t85;
  const double _t1475 = _hc0[28]*_t85;
  const double _t1476 = -_hc0[25]*_t1435 + _hc0[32]*_t82 - _t1475;
  const double _t1477 = _t774*(_hc0[7]*_t1460 - _t1435*(_hc0[25]*_t82 - _hc0[9]*_t1435 - _t1474) - _t1467*_t85 + _t1472 + _t1473 + _t1476*_t82);
  const double _t1478 = _hc0[26]*_t350;
  const double _t1479 = _hc0[33]*_t85;
  const double _t1480 = _t82*(_hc0[23]*_t1460 + _hc0[30]*_t341 - _t1435*_t1476 - _t1470*_t85 + _t1478 + _t82*(-_hc0[32]*_t1435 + _hc0[34]*_t82 - _t1479));
  const double _t1481 = -0.880e3 / 0.27e2*_t1445 + _t1450 + 0.2e1*_t1455 + (0.160e3 / 0.9e1)*_t1457 + (0.112e3 / 0.9e1)*_t1458 + 0.4e1*_t1459 - 0.8e1 / 0.3e1*_t1471 - 0.10e2 / 0.3e1*_t1477 + 0.2e1*_t1480;
  const double _t1516 = _hc1[1]*_t1454;
  const double _t1524 = _hc1[3]*_t1523;
  const double _t1543 = (0.3e1 / 0.2e1)*_t390;
  const double _t1544 = (0.3e1 / 0.2e1)*_t386;
  const double _t1545 = (0.3e1 / 0.2e1)*_t104;
  const double _t1548 = _t1547*_t28;
  const double _t1551 = _t113*_t390;
  const double _t1552 = _hc1[1]*_t404;
  const double _t1553 = _t113*_t1552;
  const double _t1554 = _t407*_t411;
  const double _t1557 = -_t1556*_t28;
  const double _t1558 = _t27*_t401;
  const double _t1559 = _t107*_t27;
  const double _t1562 = _hc1[2]*_t1523;
  const double _t1564 = _hc1[1]*_t1563;
  const double _t1565 = _t1549*_t407;
  const double _t1566 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t1567 = _t1523*_t1566;
  const double _t1569 = _t1567*_t1568;
  const double _t1570 = (_t26 * _t26 * _t26);
  const double _t1571 = _t112/_t1570;
  const double _t1576 = _t110*_t564;
  const double _t1577 = _t110*_t566;
  const double _t1585 = -_t111*_t196 - _t126;
  const double _t1594 = _t1556*_t20;
  const double _t1595 = _t19*_t424;
  const double _t1596 = (_t18 * _t18 * _t18);
  const double _t1597 = (0.1e1 / (_t1596));
  const double _t1598 = _t128*_t1597;
  const double _t1599 = _hc1[2]*_t196;
  const double _t1619 = (0.1e1 / 0.6e1)*_t1516;
  const double _t1620 = _hc1[1]*_t47;
  const double _t1623 = _t1535*_t406;
  const double _t1625 = _t1533*_t406;
  const double _t1626 = (0.1e1 / 0.6e1)*_hc1[2];
  const double _t1630 = _t407*_t47;
  const double _t1632 = _t47*_t68;
  const double _t1633 = _t1632*_t386;
  const double _t1634 = _t47*_t70;
  const double _t1635 = _t1634*_t386;
  const double _t1636 = _t1632*_t390;
  const double _t1641 = _t1634*_t390;
  const double _t1645 = _t104*_t1632;
  const double _t1646 = _t104*_t1634;
  const double _t1647 = _t48*_t68;
  const double _t1649 = 0.3e1*_hc1[1];
  const double _t1650 = _hc1[2]*_t1649;
  const double _t1651 = _t1523*_t1650;
  const double _t1658 = _hc2[4]*gaa;
  const double _t1660 = _t1659*_t467;
  const double _t1661 = _hc2[9]*_t52*gaa;
  const double _t1662 = _t475*gaa;
  const double _t1664 = _hc2[7]*_t161;
  const double _t1666 = _hc1[2]*_t596;
  const double _t1673 = (0.280e3 / 0.9e1)*_t1448;
  const double _t1674 = -_t1673;
  const double _t1676 = _t180*_t96;
  const double _t1677 = _t31*_t492;
  const double _t1682 = _t1434 - _t527*_t85;
  const double _t1683 = _hc0[20]*_t340 - _t1435*_t522 + _t1682 + _t517;
  const double _t1688 = 0.2e1*_t506;
  const double _t1695 = 0.2e1*_t530;
  const double _t1703 = _hc0[20]*_t1702;
  const double _t1704 = _t1456*_t522;
  const double _t1706 = _hc0[27]*_t1705;
  const double _t1707 = _hc0[33]*_t185 - _t1469 - _t1706;
  const double _t1708 = _hc0[14]*_t1705;
  const double _t1709 = _hc0[28]*_t185 - _t1466 - _t1708;
  const double _t1710 = _hc0[17]*_t1705;
  const double _t1711 = _t1462 - _t85*(_hc0[29]*_t185 - _t1710);
  const double _t1712 = _t84*(_hc0[26]*_t340 - _t1435*_t1709 + _t1707*_t82 + _t1711);
  const double _t1713 = _hc0[24]*_t1705;
  const double _t1714 = _hc0[32]*_t185 - _t1475 - _t1713;
  const double _t1715 = _hc0[8]*_t1705;
  const double _t1716 = _t1472 - _t1709*_t85;
  const double _t1717 = _t774*(_hc0[23]*_t340 - _t1435*(_hc0[25]*_t185 - _t1474 - _t1715) + _t1714*_t82 + _t1716);
  const double _t1718 = -_hc0[31]*_t1705 + _hc0[34]*_t185 - _t1479;
  const double _t1719 = _t1478 - _t1707*_t85;
  const double _t1720 = _t82*(_hc0[30]*_t340 - _t1435*_t1714 + _t1718*_t82 + _t1719);
  const double _t1721 = _t1450 + (0.56e2 / 0.9e1)*_t1458 + _t1490*_t516 + _t1496*_t527 + 0.2e1*_t1703 + (0.80e2 / 0.9e1)*_t1704 - 0.8e1 / 0.3e1*_t1712 - 0.10e2 / 0.3e1*_t1717 + 0.2e1*_t1720 + _t373*_t519;
  const double _t1749 = _hc1[1]*_t1702;
  const double _t1760 = _hc1[3]*_t1759;
  const double _t1764 = _hc1[2]*_t340;
  const double _t1765 = _t1764*_t82;
  const double _t1768 = (0.1e1 / 0.2e1)*_t390;
  const double _t1769 = (0.1e1 / 0.2e1)*_t386;
  const double _t1771 = (0.2e1 / 0.3e1)*_t558;
  const double _t1772 = _t113*_t348;
  const double _t1773 = _hc1[2]*_t113*_t563;
  const double _t1774 = _t563*_t565;
  const double _t1776 = _hc1[1]*_t1775;
  const double _t1783 = _t15*_t1566;
  const double _t1785 = (0.2e1 / 0.3e1)*_hc1[2];
  const double _t1786 = _t1*_t1772*_t1785;
  const double _t1789 = _t1788*_t565;
  const double _t1790 = _t204*_t390;
  const double _t1792 = _t1557 - _t1773*_t402 - _t1774*_t1791;
  const double _t1800 = _t1777*_t428;
  const double _t1801 = _t1785*_t82;
  const double _t1802 = _t129*_t1787;
  const double _t1803 = _t1791*_t428*_t574;
  const double _t1815 = (0.5e1 / 0.24e2)*_t214;
  const double _t1818 = (0.1e1 / 0.6e1)*_t1749;
  const double _t1821 = _t1801*_t1819;
  const double _t1822 = _t1758*_t406;
  const double _t1824 = (0.2e1 / 0.3e1)*_t586;
  const double _t1825 = _t1824*_t816;
  const double _t1826 = _t1824*_t48;
  const double _t1827 = _t451*_t816;
  const double _t1829 = _t451*_t48;
  const double _t1831 = _t390*_t816;
  const double _t1832 = (0.1e1 / 0.6e1)*_t1831;
  const double _t1834 = (0.1e1 / 0.6e1)*_t455;
  const double _t1836 = (0.2e1 / 0.3e1)*_t47*_t574;
  const double _t1837 = _t548*_t816;
  const double _t1838 = _t48*_t548;
  const double _t1844 = (0.1e1 / 0.6e1)*_t944;
  const double _t1850 = _t1566*_t1759;
  const double _t1853 = (0.32e2 / 0.3e1)*_t586;
  const double _t1856 = _t1762*_t406;
  const double _t1857 = (0.16e2 / 0.3e1)*_t574;
  const double _t1858 = 0.3e1*_t1790;
  const double _t1864 = _t349*_t527;
  const double _t1866 = _t180*_t640;
  const double _t1867 = 0.2e1*_t615;
  const double _t1868 = 9.0*_t506;
  const double _t1880 = _t1682 - _t1705*_t631 + _t1879*_t634 + _t627 + _t628;
  const double _t1891 = _hc0[20]*_t1452;
  const double _t1892 = _hc0[26]*_t624;
  const double _t1893 = _hc0[12]*_t1705;
  const double _t1894 = _hc0[17]*_t85;
  const double _t1895 = _hc0[27]*_t185 - _t1893 - _t1894;
  const double _t1897 = _hc0[11]*_t1896;
  const double _t1898 = _t84*(-_t1705*_t1895 + _t1707*_t185 + _t1711 + _t1892 + _t1897);
  const double _t1899 = (0.8e1 / 0.3e1)*_t1898;
  const double _t1900 = _hc0[23]*_t624;
  const double _t1901 = _hc0[6]*_t1705;
  const double _t1902 = _hc0[14]*_t85;
  const double _t1903 = _t774*(_hc0[5]*_t1896 - _t1705*(_hc0[24]*_t185 - _t1901 - _t1902) + _t1714*_t185 + _t1716 + _t1900);
  const double _t1904 = _hc0[27]*_t85;
  const double _t1905 = -_hc0[22]*_t1705 + _hc0[31]*_t185 - _t1904;
  const double _t1906 = _hc0[21]*_t1896 + _hc0[30]*_t624 - _t1705*_t1905 + _t1718*_t185 + _t1719;
  const double _t1907 = -_hc0[20]*_t518 + 0.8e1*_t1*_t148*_t516 - _t1449 - 0.12e2*_t1891 - _t1899 - 0.10e2 / 0.3e1*_t1903 + 0.2e1*_t1906*_t82 + (0.112e3 / 0.9e1)*_t348*_t527*_t7;
  const double _t1931 = _hc1[1]*_t339;
  const double _t1934 = _hc1[3]*_t1933;
  const double _t1935 = _hc1[1]*_t1453;
  const double _t1942 = _t1764*_t185;
  const double _t1943 = (0.1e1 / 0.2e1)*_t645;
  const double _t1944 = (0.1e1 / 0.2e1)*_t647;
  const double _t1945 = _hc1[1]*_t559;
  const double _t1946 = (0.11e2 / 0.9e1)*_t1776;
  const double _t1947 = _t129*_t561;
  const double _t1948 = _t1785*_t185;
  const double _t1949 = _t185*_t406;
  const double _t1950 = _t1932*_t406;
  const double _t1951 = _t111*_t647;
  const double _t1952 = _t1563*_t1951;
  const double _t1954 = _t1783*_t646;
  const double _t1959 = _t411*_t651;
  const double _t1960 = _t113*_t561;
  const double _t1961 = _hc1[1]*_t659;
  const double _t1968 = (0.1e1 / 0.3e1)*_t554;
  const double _t1969 = _t1819*_t1948;
  const double _t1970 = _t668*_t816;
  const double _t1971 = _t48*_t668;
  const double _t1972 = _t47*_t651;
  const double _t1974 = (0.1e1 / 0.6e1)*_t647;
  const double _t1975 = _t1974*_t816;
  const double _t1977 = _t1974*_t48;
  const double _t1981 = _t127*_t816;
  const double _t1989 = _t1566*_t1933;
  const double _t1991 = _t160*_t467;
  const double _t1992 = _t1666*_t185;
  const double _t1994 = _t1662*_t1949;
  const double _t1996 = 0.3e1*_t1951;
  const double _t2001 = 0.4e1*_t1898;
  const double _t2002 = _t191*_t231;
  const double _t2008 = 0.2e1*_t636;
  const double _t2009 = 0.3e1*_t622;
  const double _t2015 = _hc0[1]*_t675*tb;
  const double _t2017 = _hc0[20]*_t2016;
  const double _t2019 = _t2018*_t631;
  const double _t2020 = _t516*_t624;
  const double _t2021 = _hc0[21]*_t624;
  const double _t2022 = _hc0[12]*_t85;
  const double _t2023 = _t916*(_hc0[11]*_t350 + _hc0[2]*_t1896 - _t1705*(_hc0[22]*_t185 - _hc0[3]*_t1705 - _t2022) + _t185*_t1905 - _t1895*_t85 + _t2021);
  const double _t2024 = _t185*_t1906;
  const double _t2025 = _t1450 + (0.112e3 / 0.9e1)*_t1864 - _t1899 - 0.880e3 / 0.27e2*_t2015 + 0.2e1*_t2017 + (0.160e3 / 0.9e1)*_t2019 + 0.4e1*_t2020 - 0.10e2 / 0.3e1*_t2023 + 0.2e1*_t2024;
  const double _t2035 = _hc1[1]*_t2016;
  const double _t2037 = _hc1[3]*_t2036;
  const double _t2041 = (0.3e1 / 0.2e1)*_t645;
  const double _t2042 = (0.3e1 / 0.2e1)*_t647;
  const double _t2043 = (0.3e1 / 0.2e1)*_t194;
  const double _t2045 = (0.1e1 / 0.3e1)*_t130;
  const double _t2046 = _t428*_t651;
  const double _t2047 = _t1566*_t2036;
  const double _t2048 = _t1568*_t2047;
  const double _t2049 = _t1599*_t185;
  const double _t2052 = _hc1[2]*_t2036;
  const double _t2053 = _t203*_t564;
  const double _t2055 = _t203*_t566;
  const double _t2057 = (0.1e1 / 0.6e1)*_t2035;
  const double _t2061 = _t1632*_t645;
  const double _t2062 = _t1634*_t645;
  const double _t2063 = _t1632*_t647;
  const double _t2064 = _t1634*_t647;
  const double _t2065 = _t1632*_t194;
  const double _t2066 = _t1634*_t194;
  const double _t2067 = _t1650*_t2036;
  const double _t2093 = _hc0[26]*_t2092 + _hc0[29]*_t731;
  const double _t2094 = _t82*(-_hc0[28]*_t2091 + (0.1e1 / 0.2e1)*_hc0[33]*_t235*_t5*_t82 - _t2093);
  const double _t2095 = _hc0[13]*_t2092 + _hc0[18]*_t731;
  const double _t2096 = _t774*(-_hc0[15]*_t2091 + (0.1e1 / 0.2e1)*_hc0[28]*_t235*_t5*_t82 - _t2095);
  const double _t2097 = _hc0[16]*_t2092;
  const double _t2098 = _t84*(-_hc0[18]*_t2091 + (0.1e1 / 0.2e1)*_hc0[29]*_t235*_t5*_t82 - _t2097);
  const double _t2099 = _t369*_t716;
  const double _t2100 = _t1463*_t236;
  const double _t2101 = _hc0[16]*_t461;
  const double _t2103 = _hc0[10]*_t2102;
  const double _t2104 = (0.28e2 / 0.9e1)*_t2101 + (0.28e2 / 0.9e1)*_t2103;
  const double _t2105 = _t1461*_t236 + 0.2e1*_t2094 - 0.10e2 / 0.3e1*_t2096 - 0.8e1 / 0.3e1*_t2098 - 0.4e1 / 0.3e1*_t2099 + _t2100 + _t2104;
  const double _t2106 = (0.2e1 / 0.3e1)*_t714;
  const double _t2107 = _t2106 + (0.2e1 / 0.3e1)*_t717;
  const double _t2108 = (0.1e1 / 0.2e1)*_hc0[26]*_t235*_t5*_t82 - _t2107 - 0.5e1 / 0.6e1*_t796;
  const double _t2173 = _hc0[13]*_t1456;
  const double _t2174 = (0.14e2 / 0.3e1)*_t2101 + (0.14e2 / 0.3e1)*_t2103;
  const double _t2176 = _t270*_t31;
  const double _t2180 = 0.2e1*_t1304;
  const double _t2199 = _hc0[26]*_t2190 + _hc0[29]*_t788;
  const double _t2200 = _t82*(_hc0[33]*_t235*_t5*_t82 - _t1468*_t236 - _t2199);
  const double _t2201 = _hc0[18]*_t788;
  const double _t2202 = _hc0[13]*_t2190;
  const double _t2203 = _t2201 + _t2202;
  const double _t2204 = _t774*(_hc0[28]*_t235*_t5*_t82 - _t1465*_t236 - _t2203);
  const double _t2205 = _hc0[16]*_t2190;
  const double _t2206 = _t84*(_hc0[29]*_t235*_t5*_t82 - _t1464*_t236 - _t2205);
  const double _t2207 = _t2173*_t236;
  const double _t2208 = (0.56e2 / 0.9e1)*_t2101 + (0.56e2 / 0.9e1)*_t2103;
  const double _t2209 = -0.8e1 / 0.3e1*_t2099 + 0.2e1*_t2100 + 0.2e1*_t2200 - 0.10e2 / 0.3e1*_t2204 - 0.8e1 / 0.3e1*_t2206 + (0.80e2 / 0.9e1)*_t2207 + _t2208;
  const double _t2236 = _t51*_t817;
  const double _t2237 = _t456*_t51;
  const double _t2247 = (0.1e1 / 0.3e1)*_t277;
  const double _t2251 = (0.28e2 / 0.3e1)*_t2101 + (0.28e2 / 0.3e1)*_t2103;
  const double _t2252 = 0.4e1*_t1304;
  const double _t2296 = -_hc0[27]*_t2295 + (0.1e1 / 0.2e1)*_hc0[33]*_t185*_t235*_t5 - _t2093;
  const double _t2297 = _t2296*_t82;
  const double _t2298 = _t774*(-_hc0[14]*_t2295 + (0.1e1 / 0.2e1)*_hc0[28]*_t185*_t235*_t5 - _t2095);
  const double _t2300 = _hc0[26]*_t2299;
  const double _t2301 = _t84*(-_hc0[17]*_t2295 + (0.1e1 / 0.2e1)*_hc0[29]*_t185*_t235*_t5 - _t2097);
  const double _t2302 = _t2104 - _t2190*_t527 - 0.8e1 / 0.3e1*_t2301;
  const double _t2303 = 0.2e1*_t2297 - 0.10e2 / 0.3e1*_t2298 + 0.2e1*_t2300 + _t2302;
  const double _t2304 = (0.1e1 / 0.2e1)*_hc0[26]*_t185*_t235*_t5 - _t2107 - 0.5e1 / 0.6e1*_t932;
  const double _t2326 = (0.1e1 / 0.2e1)*_t548;
  const double _t2365 = _t190*_t723;
  const double _t2378 = _t31*_t615;
  const double _t2379 = _t180*_t191;
  const double _t2380 = _t527*_t716;
  const double _t2381 = _t2174 - 0.4e1*_t2301 - 0.2e1*_t2380;
  const double _t2399 = _hc0[33]*_t185*_t235*_t5 - _t1706*_t236 - _t2199;
  const double _t2400 = _t2399*_t82;
  const double _t2401 = _t774*(_hc0[28]*_t185*_t235*_t5 - _t1708*_t236 - _t2203);
  const double _t2402 = _t84*(_hc0[29]*_t185*_t235*_t5 - _t1710*_t236 - _t2205);
  const double _t2403 = _t2208 - 0.8e1 / 0.3e1*_t2380 - 0.8e1 / 0.3e1*_t2402;
  const double _t2404 = 0.4e1*_t2300 + 0.2e1*_t2400 - 0.10e2 / 0.3e1*_t2401 + _t2403;
  const double _t2447 = _t190*_t237;
  const double _t2448 = _t2251 - 0.4e1*_t2380 - 0.4e1*_t2402;
  const double _t2449 = 0.3e1*_t237;
  const double _t2496 = _t185*_t2296;
  const double _t2497 = _t916*(-_hc0[11]*_t2092 - _hc0[12]*_t2295 - _hc0[17]*_t731 + (0.1e1 / 0.2e1)*_hc0[27]*_t185*_t235*_t5);
  const double _t2498 = _t1892*_t236;
  const double _t2499 = _t1897*_t236 + _t2302 + 0.2e1*_t2496 - 0.10e2 / 0.3e1*_t2497 + _t2498;
  const double _t2542 = _t31*_t699;
  const double _t2543 = _hc0[11]*_t2018;
  const double _t2558 = _t185*_t2399;
  const double _t2559 = _hc0[17]*_t788;
  const double _t2560 = _hc0[11]*_t2190;
  const double _t2561 = _t916*(_hc0[27]*_t185*_t235*_t5 - _t1893*_t236 - _t2559 - _t2560);
  const double _t2562 = _t236*_t2543;
  const double _t2563 = _t2403 + 0.2e1*_t2498 + 0.2e1*_t2558 - 0.10e2 / 0.3e1*_t2561 + (0.80e2 / 0.9e1)*_t2562;
  const double _t2604 = _t362*_t9;
  const double _t2605 = _hc0[23]*_t82*_t9 - _t2604 - _t333 - 0.5e1 / 0.3e1*_t991;
  const double _t2610 = _hc0[7]*ta/(na * na * na * na * na * POW_1_3(na));
  const double _t2611 = _t1496*_t993;
  const double _t2612 = _t1473*_t9;
  const double _t2615 = _t1474*_t9;
  const double _t2616 = _t774*(_hc0[25]*_t82*_t9 - _hc0[9]*_t2614 - _t2615 - _t361);
  const double _t2617 = _hc0[15]*_t2614;
  const double _t2618 = _t1466*_t9;
  const double _t2619 = _t84*(_hc0[28]*_t82*_t9 - _t2617 - _t2618 - _t366);
  const double _t2620 = _t1475*_t9;
  const double _t2621 = _t82*(-_hc0[25]*_t2614 + _hc0[32]*_t82*_t9 - _t2620 - _t371);
  const double _t2622 = (0.80e2 / 0.9e1)*_t2610 + _t2611 + 0.2e1*_t2612 - 0.10e2 / 0.3e1*_t2616 - 0.8e1 / 0.3e1*_t2619 + 0.2e1*_t2621 + _t356 - _t365;
  const double _t2629 = 0.4e1*_t314;
  const double _t2631 = _hc0[0]*_t315;
  const double _t2637 = _t2636*_t993;
  const double _t2638 = _hc0[0]*_t2629;
  const double _t2643 = _t10*_t630;
  const double _t2644 = _hc0[21]*_t10*_t82 - _hc0[5]*_t2642 - _t2643;
  const double _t2648 = (0.80e2 / 0.9e1)*_hc0[5];
  const double _t2650 = _t1015*_t1496;
  const double _t2651 = _hc0[21]*_t10;
  const double _t2652 = _t10*_t1902;
  const double _t2653 = _t774*(_hc0[24]*_t10*_t82 - _hc0[8]*_t2642 - _t2652);
  const double _t2654 = _hc0[14]*_t2642;
  const double _t2655 = _t10*_t1894;
  const double _t2656 = _t84*(_hc0[27]*_t10*_t82 - _t2654 - _t2655);
  const double _t2657 = _t10*_t1904;
  const double _t2658 = _t82*(-_hc0[24]*_t2642 + _hc0[31]*_t10*_t82 - _t2657);
  const double _t2659 = _t1490*_t2651 + _t2648*_t2649 + _t2650 - 0.10e2 / 0.3e1*_t2653 - 0.8e1 / 0.3e1*_t2656 + 0.2e1*_t2658;
  const double _t2665 = 0.4e1*_t323;
  const double _t2668 = _hc0[0]*_t324;
  const double _t2669 = (0.40e2 / 0.3e1)*_hc0[5];
  const double _t2670 = _t1015*_t2636;
  const double _t2671 = _hc0[0]*_t2665;
  const double _t2673 = _hc0[23]*_t185*_t9 - _t2604 - _t521*_t9;
  const double _t2678 = _hc0[32]*_t185*_t9 - _t1713*_t9 - _t2620;
  const double _t2679 = _t2678*_t82;
  const double _t2680 = _t774*(_hc0[25]*_t185*_t9 - _t1715*_t9 - _t2615);
  const double _t2681 = _hc0[23]*_t9;
  const double _t2682 = _t1708*_t9;
  const double _t2683 = _t84*(_hc0[28]*_t185*_t9 - _t2618 - _t2682);
  const double _t2684 = _t2611 - 0.8e1 / 0.3e1*_t2683;
  const double _t2685 = 0.2e1*_t2679 - 0.10e2 / 0.3e1*_t2680 + _t2681*_t519 + _t2684 - _t524;
  const double _t2687 = _t190*_t314;
  const double _t2707 = _t2637 - 0.4e1*_t2683;
  const double _t2712 = _hc0[21]*_t10*_t185 - 0.5e1 / 0.3e1*_t1053 - _t2643 - _t504;
  const double _t2717 = -_hc0[22]*_t2716 + _hc0[31]*_t10*_t185 - _t2657 - _t515;
  const double _t2718 = _t2717*_t82;
  const double _t2719 = _t774*(_hc0[24]*_t10*_t185 - _hc0[6]*_t2716 - _t2652 - _t520);
  const double _t2720 = _hc0[12]*_t2716;
  const double _t2721 = _t84*(_hc0[27]*_t10*_t185 - _t2655 - _t2720 - _t525);
  const double _t2722 = _t2650 - 0.8e1 / 0.3e1*_t2721;
  const double _t2723 = _t2651*_t519 + 0.2e1*_t2718 - 0.10e2 / 0.3e1*_t2719 + _t2722;
  const double _t2725 = _t190*_t323;
  const double _t2742 = _t2670 - 0.4e1*_t2721;
  const double _t2747 = _t185*_t2678;
  const double _t2748 = _t1900*_t9;
  const double _t2749 = _t916*(_hc0[24]*_t185*_t9 - _t1901*_t9 - _t1902*_t9);
  const double _t2751 = _t2648*_t2750 + _t2684 + 0.2e1*_t2747 + 0.2e1*_t2748 - 0.10e2 / 0.3e1*_t2749;
  const double _t2770 = _t185*_t2717;
  const double _t2771 = _t10*_t2021;
  const double _t2772 = _t916*(_hc0[22]*_t10*_t185 - _hc0[3]*_t2716 - _t10*_t2022 - _t629);
  const double _t2773 = _hc0[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t2774 = _t2722 + 0.2e1*_t2770 + 0.2e1*_t2771 - 0.10e2 / 0.3e1*_t2772 + (0.80e2 / 0.9e1)*_t2773 - _t633 + _t635;
  const double _t2805 = _hc0[29]*_t1081*_t82;
  const double _t2806 = _hc0[26]*_t82;
  const double _t2808 = _hc0[18]*_t774;
  const double _t2809 = _t1087*_t775;
  const double _t2810 = _hc0[10]*_t1217;
  const double _t2811 = -_t1080*_t2106 + (0.2e1 / 0.3e1)*_t2810;
  const double _t2812 = -_t1088*_t2806 + (0.1e1 / 0.2e1)*_t2805 - _t2807*_t2808 + (0.5e1 / 0.6e1)*_t2809 + _t2811;
  const double _t2817 = _hc0[10]*_t1093;
  const double _t2819 = _hc0[16]*_t1080*_t2818;
  const double _t2896 = _t1304*_t180;
  const double _t2899 = _t1087*_t2806;
  const double _t2900 = _t1081*_t2808;
  const double _t2901 = -_t1080*_t714 + _t2810;
  const double _t2904 = _hc0[0]*_t1082;
  const double _t2905 = (0.3e1 / 0.2e1)*_t2904;
  const double _t2923 = -_t1080*_t715 + (0.4e1 / 0.3e1)*_t2810;
  const double _t2924 = -_t1081*_t1464 + _t1087*_t367 + _t2805 - _t2899 + _t2923;
  const double _t2968 = -_t1080*_t776 + 0.2e1*_t2810;
  const double _t2969 = _t31*_t778;
  const double _t3017 = 0.2e1*_t237;
  const double _t3031 = -_t1080*_t797 + (0.8e1 / 0.3e1)*_t2810;
  const double _t3032 = 0.2e1*_t2805 + (0.10e2 / 0.3e1)*_t2809 - 0.2e1*_t2899 - 0.10e2 / 0.3e1*_t2900 + _t3031;
  const double _t3075 = -_t1080*_t830 + 0.4e1*_t2810;
  const double _t3077 = 0.6e1*_hc0[0];
  const double _t3168 = _hc0[29]*_t185;
  const double _t3169 = _hc0[26]*_t185;
  const double _t3170 = _hc0[17]*_t916;
  const double _t3171 = _t1087*_t917;
  const double _t3172 = _t1084*_t3168 - _t1088*_t3169 - _t2807*_t3170 + _t2811 + (0.5e1 / 0.6e1)*_t3171;
  const double _t3196 = _hc0[0]*_t878;
  const double _t3238 = _t1304*_t231;
  const double _t3241 = _t1087*_t3169;
  const double _t3242 = _t1081*_t3168;
  const double _t3243 = _t1081*_t3170;
  const double _t3255 = -_t1081*_t1710 + _t1087*_t526 + _t2923 - _t3241 + _t3242;
  const double _t3335 = _t3031 + (0.10e2 / 0.3e1)*_t3171 - 0.2e1*_t3241 + 0.2e1*_t3242 - 0.10e2 / 0.3e1*_t3243;
  const double _t3412 = _t2201*_t9 + _t2202*_t9;
  const double _t3413 = _hc0[28]*_t235*_t5*_t82*_t9 - _t236*_t2617 - _t236*_t366 - _t3412;
  const double _t3446 = _hc0[13]*_t52;
  const double _t3447 = _hc0[15]*_t2613;
  const double _t3449 = _hc0[18]*_t9;
  const double _t3451 = _t3448*_t3449 + _t3450*_t993;
  const double _t3463 = _t10*_t2559 + _t10*_t2560;
  const double _t3464 = _hc0[27]*_t10*_t235*_t5*_t82 - _t236*_t2654 - _t3463;
  const double _t3485 = _hc0[14]*_t1014;
  const double _t3486 = _hc0[17]*_t10;
  const double _t3487 = _t1015*_t3450 + _t3448*_t3486;
  const double _t3502 = _t236*_t3446;
  const double _t3503 = _t236*_t3447;
  const double _t3504 = _t716*_t993;
  const double _t3505 = _t158*_t3449 + (0.8e1 / 0.3e1)*_t3504;
  const double _t3506 = 0.2e1*_hc0[28]*_t235*_t5*_t82*_t9 - 0.10e2 / 0.3e1*_t3502 - 0.10e2 / 0.3e1*_t3503 - _t3505;
  const double _t3518 = _t31*_t832;
  const double _t3521 = _t3449*_t3520 + 0.4e1*_t3504;
  const double _t3535 = _t236*_t3485;
  const double _t3536 = _t1015*_t716;
  const double _t3537 = _t158*_t3486 + (0.8e1 / 0.3e1)*_t3536;
  const double _t3538 = 0.2e1*_hc0[27]*_t10*_t235*_t5*_t82 - 0.10e2 / 0.3e1*_t3535 - _t3537;
  const double _t3547 = _t3486*_t3520 + 0.4e1*_t3536;
  const double _t3548 = _t1304*_t1427;
  const double _t3582 = _hc0[28]*_t185*_t235*_t5*_t9 - _t236*_t2682 - _t3412;
  const double _t3613 = _hc0[14]*_t1035;
  const double _t3614 = _t31*_t918;
  const double _t3626 = _hc0[27]*_t10*_t185*_t235*_t5 - _t236*_t2720 - _t236*_t525 - _t3463;
  const double _t3647 = _hc0[11]*_t55;
  const double _t3648 = _hc0[12]*_t2715;
  const double _t3660 = _t236*_t3613;
  const double _t3661 = 0.2e1*_hc0[28]*_t185*_t235*_t5*_t9 - _t3505 - 0.10e2 / 0.3e1*_t3660;
  const double _t3675 = _t31*_t953;
  const double _t3690 = _t236*_t3647;
  const double _t3691 = _t236*_t3648;
  const double _t3692 = 0.2e1*_hc0[27]*_t10*_t185*_t235*_t5 - _t3537 - 0.10e2 / 0.3e1*_t3690 - 0.10e2 / 0.3e1*_t3691;
  const double _t3727 = _hc0[9]*ta/pow(na, 0.6e1);
  const double _t3728 = _hc0[15]*_t418;
  const double _t3729 = _t3728*_t992;
  const double _t3730 = 0.2e1*_hc0[25]*_t418*_t82 - 0.10e2 / 0.3e1*_t3727 - _t3729 - 0.20e2 / 0.3e1*_t990;
  const double _t3737 = _t1002*_t3728;
  const double _t3740 = 9.0*_t1396;
  const double _t3750 = (0.10e2 / 0.3e1)*_hc0[8];
  const double _t3752 = _hc0[14]*_t1406;
  const double _t3753 = _t3752*_t992;
  const double _t3754 = 0.2e1*_hc0[24]*_t10*_t82*_t9 - _t1013*_t3749 - _t3750*_t3751 - _t3753;
  const double _t3756 = _t315*_t323;
  const double _t3762 = 0.5e1*_hc0[8];
  const double _t3763 = _t1002*_t3752;
  const double _t3764 = _hc0[0]*_t323;
  const double _t3765 = _t319*_t323;
  const double _t3770 = (0.10e2 / 0.3e1)*_hc0[6];
  const double _t3772 = _hc0[12]*_t655;
  const double _t3773 = _t3772*_t992;
  const double _t3774 = 0.2e1*_hc0[22]*_t655*_t82 - _t3770*_t3771 - _t3773;
  const double _t3780 = 0.5e1*_hc0[6];
  const double _t3781 = _t1002*_t3772;
  const double _t3783 = 9.0*_t1425;
  const double _t3790 = 0.2e1*_hc0[25]*_t185*_t418 - _t3729 - _t3750*_t3789;
  const double _t3803 = 0.2e1*_hc0[24]*_t10*_t185*_t9 - _t1013*_t3801 - _t3753 - _t3770*_t3802;
  const double _t3810 = _t1398*_t3764;
  const double _t3812 = _hc0[3]*tb/pow(nb, 0.6e1);
  const double _t3813 = 0.2e1*_hc0[22]*_t185*_t655 - 0.20e2 / 0.3e1*_t1052 - _t3773 - 0.10e2 / 0.3e1*_t3812;
  const double _t3841 = _hc0[16]*_t3840;
  const double _t3872 = _hc0[10]*_t3841;
  const double _t3879 = _hc0[10]*_t3836;
  const double _t3881 = _hc0[16]*_t3831;
  const double _t3887 = (0.9e1 / 0.2e1)*_t237;
  const double _t3888 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t3840;
  const double _t3930 = 2.25*_t1124;
  const double _t3932 = 2.25*_t1122;
  const double _t4087 = 0.18e2*_hc0[0];
  const double _t4092 = 27.0*_t1124;
  const double _t4093 = 27.0*_t1122;
  const double _t4156 = _hc0[10]*_t1081;
  const double _t4166 = _t1081*_t3449;
  const double _t4168 = _t1087*_t993;
  const double _t4177 = (0.3e1 / 0.2e1)*_t314;
  const double _t4179 = _t4156*_t993;
  const double _t4196 = _t1081*_t3486;
  const double _t4198 = _t1015*_t1087;
  const double _t4204 = (0.3e1 / 0.2e1)*_t323;
  const double _t4205 = _t1015*_t4156;
  const double _t4234 = 0.3e1*_t2904;
  const double _t4364 = _hc0[13]*_hc0[4];
  const double _t4370 = _t236*_t3728;
  const double _t4374 = _t236*_t4364;
  const double _t4377 = _t418*_t4374;
  const double _t4390 = _t236*_t3752;
  const double _t4405 = _hc0[1]*_hc0[11];
  const double _t4410 = _t236*_t3772;
  const double _t4414 = _t236*_t4405;
  const double _t4417 = _t4414*_t655;
  const double _t4422 = _hc0[15]*_t1387;
  const double _t4437 = _hc0[12]*_t1417;
  const double _t4454 = _hc0[9]*_t4453;
  const double _t4455 = 0.2e1*_t4454;
  const double _t4457 = _hc0[4]*_hc0[7]*_t4453;
  const double _t4459 = 9.0*_t4454;
  const double _t4461 = _hc0[8]*_t10;
  const double _t4462 = _t1387*_t4461;
  const double _t4464 = _hc0[4]*_t10;
  const double _t4465 = _t4424*_t4464;
  const double _t4467 = _t418*_t4464;
  const double _t4469 = _hc0[0]*_t1412;
  const double _t4470 = 0.6e1*_t1407;
  const double _t4472 = _t418*_t4461;
  const double _t4475 = _hc0[6]*_t9;
  const double _t4476 = _t1417*_t4475;
  const double _t4477 = _hc0[1]*_t9;
  const double _t4478 = _t4438*_t4477;
  const double _t4480 = _t4477*_t655;
  const double _t4481 = _t4475*_t655;
  const double _t4483 = _hc0[3]*_t4482;
  const double _t4484 = 0.2e1*_t4483;
  const double _t4485 = _hc0[1]*_hc0[2]*_t4482;
  const double _t4487 = 9.0*_t4483;
  const double _t1432 = _t2*_t486;
  const double _t1433 = _t2*_t500;
  const double _t1437 = _t1436*_t765;
  const double _t1439 = _t335*_t97;
  const double _t1440 = 0.3e1*_t379;
  const double _t1441 = 0.3e1*_t170;
  const double _t1442 = _t1441*_t336;
  const double _t1443 = _t1441*_t376;
  const double _t1444 = _t174*_t353;
  const double _t1482 = _t1481*_t265;
  const double _t1483 = _t133*_t498;
  const double _t1484 = _hc6[33]*_t85 + _hc6[49]*_t101;
  const double _t1485 = _hc6[29]*_t85 + _hc6[48]*_t101;
  const double _t1486 = _hc6[33]*_t82 - _t1485;
  const double _t1487 = _hc6[48]*_t85 + _hc6[54]*_t101;
  const double _t1488 = _hc6[49]*_t82 - _t1487;
  const double _t1489 = _hc6[26]*_t350 + _hc6[45]*_t395;
  const double _t1491 = _hc6[26]*_t341;
  const double _t1492 = _hc6[19]*_t85 + _hc6[44]*_t101;
  const double _t1493 = _hc6[44]*_t85 + _hc6[53]*_t101;
  const double _t1494 = _hc6[48]*_t82 - _t1493;
  const double _t1495 = _hc6[16]*_t350 + _hc6[41]*_t395;
  const double _t1497 = _hc6[53]*_t85 + _hc6[55]*_t101;
  const double _t1498 = _hc6[41]*_t350 + _hc6[50]*_t395;
  const double _t1502 = _hc6[10]*_t1501;
  const double _t1504 = _t1503*_t87;
  const double _t1505 = -_t1502 - _t1504;
  const double _t1506 = _t65*(_hc6[20]*_t1454 - _t101*(_hc6[45]*_t341 - _t101*(_hc6[54]*_t82 - _t1497) + _t1488*_t82 - _t1494*_t85 + _t1498) + _t1490*_t343 + _t1496*_t345 + _t1500*_t347 + _t1505 + _t82*(_hc6[30]*_t341 - _t101*_t1488 - _t1486*_t85 + _t1489 + _t82*(_hc6[34]*_t82 - _t1484)) - _t85*(-_t101*_t1494 + _t1486*_t82 + _t1491 + _t1495 - _t85*(_hc6[29]*_t82 - _t1492)));
  const double _t1507 = _t431*_t495;
  const double _t1508 = _t480*_t96;
  const double _t1509 = 0.3e1*_t1508;
  const double _t1510 = _t171*_t431;
  const double _t1511 = _t133*_t481;
  const double _t1512 = _t484*_t89;
  const double _t1513 = _hc7[0]*_t38;
  const double _t1514 = 0.6e1*_t1513*nb;
  const double _t1515 = _t397*_t545;
  const double _t1517 = _hc7[33]*_t85 + _hc7[49]*_t101;
  const double _t1518 = _hc7[29]*_t85 + _hc7[48]*_t101;
  const double _t1519 = _hc1[1]*_hc7[33]*_t82 - _t1518;
  const double _t1520 = _hc7[48]*_t85 + _hc7[54]*_t101;
  const double _t1521 = _hc1[1]*_hc7[49]*_t82 - _t1520;
  const double _t1522 = _hc7[26]*_t350 + _hc7[45]*_t395;
  const double _t1525 = _hc7[26]*_t386;
  const double _t1526 = _hc7[26]*_t390;
  const double _t1527 = _hc7[19]*_t85 + _hc7[44]*_t101;
  const double _t1528 = _hc7[44]*_t85 + _hc7[53]*_t101;
  const double _t1529 = _hc1[1]*_hc7[48]*_t82 - _t1528;
  const double _t1530 = _hc7[16]*_t350 + _hc7[41]*_t395;
  const double _t1534 = _hc1[2]*_hc7[20];
  const double _t1536 = _hc7[53]*_t85 + _hc7[55]*_t101;
  const double _t1537 = _hc7[41]*_t350 + _hc7[50]*_t395;
  const double _t1538 = -_hc7[10]*_t1501 - _hc7[35]*_t14*_t1503;
  const double _t1539 = _hc7[20]*_t1516 + _hc7[20]*_t1524 - _t101*(_hc7[45]*_t386 + _hc7[45]*_t390 - _t101*(_hc1[1]*_hc7[54]*_t82 - _t1536) + _t104*_t1521 - _t1529*_t85 + _t1537) + _t104*(_hc7[30]*_t386 + _hc7[30]*_t390 - _t101*_t1521 + _t104*(_hc1[1]*_hc7[34]*_t82 - _t1517) - _t1519*_t85 + _t1522) + _t1496*_t392 + _t1500*_t394 + _t1533*_t1534 + _t1534*_t1535 + _t1538 + 0.2e1*_t386*_t388 + 0.2e1*_t390*(_hc1[1]*_hc7[30]*_t110 - _t387) - _t85*(-_t101*_t1529 + _t104*_t1519 + _t1525 + _t1526 + _t1530 - _t85*(_hc1[1]*_hc7[29]*_t82 - _t1527));
  const double _t1540 = _hc1[2]*_t398;
  const double _t1541 = _hc1[1]*_hc7[20]*_t110 - _t102;
  const double _t1542 = _hc11[1]*_t1541 + _t118;
  const double _t1546 = _hc10[50]*_t850;
  const double _t1578 = _hc7[0]*_t612;
  const double _t1579 = _t1513*_t1560;
  const double _t1580 = -_t1579;
  const double _t1582 = _t3*_t397;
  const double _t1583 = _t397*_t570;
  const double _t1584 = _hc1[2]*_t417;
  const double _t1586 = _hc9[1]*_t1541 + _hc9[4]*(_hc8[35]*_t1585 - _t125);
  const double _t1588 = _hc8[44]*_t420;
  const double _t1589 = _hc8[53]*_t131 - _t1588;
  const double _t1590 = _hc8[41]*_t429;
  const double _t1591 = _hc8[41]*_t1587;
  const double _t1592 = _hc8[53]*_t420;
  const double _t1593 = _hc8[50]*_t429;
  const double _t1600 = _t73*(my_piecewise3(_t67, -_t103*_t1581 + _t103*_t612*na + _t1539*_t32 + _t1578 + _t1580 + 0.3e1*_t1582 - 0.3e1*_t1583, _t132*_t1544 + _t1516*_t417 + _t1524*_t417 + _t1533*_t1584 + _t1535*_t1584 + _t1543*_t1586 + _t1545*_t430 + _t68*(_hc9[1]*_t1539 + _hc9[4]*(_hc8[35]*((0.2e1 / 0.3e1)*_hc1[1]*_hc1[2]*_t13*_t15*_t1523*_t20*_t21*_t427 + (0.1e1 / 0.6e1)*_hc1[1]*_t13*_t19*_t20*_t21*_t341*_t5 + (0.1e1 / 0.6e1)*_hc1[2]*_t13*_t19*_t20*_t21*_t389*_t5 - _t104*_t1595 + (0.2e1 / 0.9e1)*_t13*_t15*_t1532*_t20*_t21*_t406*_t427*_t82 + (0.2e1 / 0.9e1)*_t13*_t15*_t20*_t21*_t341*_t406*_t427*_t82 - _t1516*_t196 - _t1524*_t196 - _t1533*_t1599 - _t1535*_t1599 - _t1565*_t428 - _t1569*_t1598 - _t1594) - 0.280e3 / 0.27e2*_t122*_t989 + _t131*(_t131*(_hc8[55]*_t131 - _t1592) - _t1589*_t420 + _t1591 + _t1593) + (0.56e2 / 0.9e1)*_t24*_t418*_t421 - _t420*(_hc8[16]*_t1587 + _t131*_t1589 + _t1590 - _t420*(-_hc8[19]*_t420 + _hc8[44]*_t131)) + 0.2e1*_t423*_t429))) + my_piecewise3(_t69, 0.6e1*_t103*_t148*nb - _t1514 - 0.3e1*_t1515 + _t1539*_t3*nb, -_t119*_t1544 - _t1516*_t398 - _t1524*_t398 - _t1533*_t1540 - _t1535*_t1540 - _t1542*_t1543 - _t1545*_t413 + (0.1e1 / 0.2e1)*_t26*(_hc10[55]*_hc11[4]*(_t116 * _t116 * _t116) + _hc11[1]*_t1539 + _t117*(_t111*_t1558 + _t1524*_t205 - _t1552*_t1559 + _t1557 - _t1559*_t390 + _t1562*_t1564*_t411 - _t1565*_t411 + _t1569*_t1571 + _t1575*_t1576 + _t1575*_t1577 + _t1576*_t404 + _t1577*_t404 + _t405*(_t1561 + _t612)) + _t1546*_t412 + _t1546*(-_t114*_t1549 + _t1548 + _t1550*_t1551 + _t1550*_t1553 + _t1554*_t1555))));
  const double _t1609 = _t167*_t447;
  const double _t1610 = _t152*_t448;
  const double _t1611 = pow(_t62, -0.7e1);
  const double _t1612 = _t1611*_t44;
  const double _t1613 = _t1609*_t1612;
  const double _t1614 = (0.5e1 / 0.24e2)*_t453;
  const double _t1615 = (0.5e1 / 0.12e2)*_t50;
  const double _t1616 = (0.5e1 / 0.12e2)*_t155;
  const double _t1617 = _t447*_t449;
  const double _t1618 = _t61*_t816;
  const double _t1621 = _t1620*_t453;
  const double _t1622 = _t454*_t816;
  const double _t1624 = (0.1e1 / 0.3e1)*_t47*_t61;
  const double _t1627 = _t1618*_t1626;
  const double _t1628 = _t153*_t1626;
  const double _t1629 = _hc1[1]*_hc5[4]*_t110 - _hc4[4]*_t111;
  const double _t1631 = _t1630*_t452;
  const double _t1637 = _t1629*_t452;
  const double _t1639 = _t1638 + _t58*((0.1e1 / 0.4e1)*_hc1[1]*_hc2[4]*_t110*_t52*gaa - 0.1e1 / 0.4e1*_t111*_t164 - 0.2e1 / 0.3e1*_t162*gaa);
  const double _t1640 = _t1630*_t50;
  const double _t1642 = _t1639*_t50;
  const double _t1643 = _t155*_t458;
  const double _t1644 = _t460*_t60;
  const double _t1648 = _t478*_t50;
  const double _t1652 = _hc1[2]*_hc5[4];
  const double _t1653 = _hc1[2]*_hc4[4];
  const double _t1654 = _hc4[7]*_t406;
  const double _t1655 = _hc5[7]*_t406;
  const double _t1663 = _t477*gbb;
  const double _t1665 = _hc3[9]*_t55*gbb;
  const double _t1667 = _hc1[2]*_t164;
  const double _t1668 = _t31*my_piecewise3(_t35, 0, 0.3e1*_t1609*_t1610 + _t1613*((0.1e1 / 0.4e1)*_hc1[1]*_t18*_t45*_t46*_t50*_t60*_t82 - 0.1e1 / 0.4e1*_t104*_t153 - 0.1e1 / 0.4e1*_t156*_t49 - 0.1e1 / 0.4e1*_t446) + 0.2e1*_t1617*_t479 + _t169*(_t1524*_t1622 - _t1524*_t669 - _t153*_t1619 + _t1533*_t1627 - _t1533*_t1628 + _t1535*_t1627 - _t1535*_t1628 - _t155*_t1647*_t478 + _t156*_t1633 - _t156*_t1635 + _t1562*_t1621 + _t1618*_t1619 + _t1623*_t1624 + _t1624*_t1625 + _t1629*_t1631 + _t1633*_t591 - _t1635*_t591 + _t1636*_t1637 + _t1636*_t1642 - _t1637*_t1641 + _t1639*_t1640 - _t1641*_t1642 - _t1643*_t48 + _t1643*_t816 + _t1644*_t1645 - _t1644*_t1646 + _t1645*_t1648 - _t1646*_t1648 - _t1647*_t165*_t460 - _t166*(_t1657 + _t59*((0.88e2 / 0.3e1)*_t104*_t1658*_t464 - _t1516*_t164 + _t1516*_t596 - _t1524*_t164 + _t1524*_t596 + _t1533*_t1666 - _t1533*_t1667 + _t1535*_t1666 - _t1535*_t1667 + _t1567*_t1661 - _t1567*_t1665 + _t1623*_t1662 + _t1623*_t1663 + _t1625*_t1662 + _t1625*_t1663 + _t1651*_t1662 + _t1651*_t1663 - _t1659*_t1664*_t407 - _t1660*_t386 - _t1660*_t390 - 0.1232e4 / 0.27e2*_t53*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)))) - _t216*(-_hc4[4]*_t1516 - _hc4[4]*_t1524 + _hc4[7]*_t1651 - _hc4[9]*_t1567 + _hc5[4]*_t1516 + _hc5[4]*_t1524 + _hc5[7]*_t1651 + _hc5[9]*_t1567 + _t1533*_t1652 - _t1533*_t1653 + _t1533*_t1654 + _t1533*_t1655 + _t1535*_t1652 - _t1535*_t1653 + _t1535*_t1654 + _t1535*_t1655)) + 0.3e1*_t441*_t442 + _t450*((0.5e1 / 0.12e2)*_hc1[1]*_t155*_t18*_t45*_t46*_t60*_t82 + (0.5e1 / 0.12e2)*_hc1[1]*_t165*_t18*_t45*_t46*_t50*_t82 + (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t341*_t45*_t46*_t50*_t60 + (0.5e1 / 0.24e2)*_hc1[2]*_t18*_t389*_t45*_t452*_t46*_t50 - 0.5e1 / 0.24e2*_t153*_t386 - 0.5e1 / 0.12e2*_t156*_t456 - _t1614*_t455 - _t1615*_t458*_t48 - _t1616*_t445 + (0.5e1 / 0.12e2)*_t389*_t406*_t45*_t452*_t46*_t50 - _t460*_t583 - _t478*_t584) + 0.3e1*_t479*_t705 + _t63*(21.659999999999997*_t137*_t38 + _t1602 + _t1604 - _t1608));
  const double _t1669 = _t1668*_t71;
  const double _t1670 = _t335*_t64;
  const double _t1671 = _hc6[0]*(_t1436*_t483 + _t1438*_t1670 + _t1442 + _t1443 + _t1481*_t173 + _t1509 + _t1668);
  const double _t1672 = _t492*_t77;
  const double _t1675 = 0.3e1*_t182;
  const double _t1678 = 0.3e1*_t499;
  const double _t1679 = 13.5*_t379;
  const double _t1680 = 13.5*_t71;
  const double _t1681 = _t1680*_t170;
  const double _t1684 = _t1683*_t765;
  const double _t1685 = _t1439*_t530;
  const double _t1686 = _t505*_t97;
  const double _t1687 = _t1686*_t375;
  const double _t1689 = _t336*_t905;
  const double _t1690 = _t1688*_t170;
  const double _t1691 = _t223*_t336;
  const double _t1692 = _t1691*_t71;
  const double _t1693 = _t379*_t531;
  const double _t1694 = _t376*_t905;
  const double _t1696 = _t1695*_t720;
  const double _t1697 = _t223*_t376;
  const double _t1698 = _t1697*_t71;
  const double _t1699 = _t174*_t512;
  const double _t1700 = _t226*_t353;
  const double _t1701 = 0.2e1*_t133;
  const double _t1722 = _t1721*_t265;
  const double _t1723 = _hc6[34]*_t185 - _t1484;
  const double _t1724 = _hc6[33]*_t185 - _t1485;
  const double _t1725 = _hc6[49]*_t185 - _t1487;
  const double _t1726 = -_t101*_t1725 + _t1489 - _t1724*_t85;
  const double _t1727 = _hc6[48]*_t185 - _t1493;
  const double _t1728 = -_t101*_t1727 + _t1495 - _t85*(_hc6[29]*_t185 - _t1492);
  const double _t1729 = -_t101*(_hc6[54]*_t185 - _t1497) + _t1498 - _t1727*_t85;
  const double _t1730 = _t65*(_hc6[20]*_t1702 - _t101*(_hc6[45]*_t340 + _t1725*_t82 + _t1729) + _t1505 + _t340*_t343 + _t341*_t508 + _t345*_t350 + _t347*_t395 + _t350*_t509 + _t395*_t510 + _t82*(_hc6[30]*_t340 + _t1723*_t82 + _t1726) - _t85*(_hc6[26]*_t340 + _t1724*_t82 + _t1728));
  const double _t1731 = _t431*_t533;
  const double _t1732 = _t191*_t480;
  const double _t1733 = _t1732*_t71;
  const double _t1734 = _t224*_t431;
  const double _t1735 = _t209*_t481;
  const double _t1736 = _t378*_t72;
  const double _t1737 = _t171*_t578;
  const double _t1738 = _t378*_t604;
  const double _t1739 = _t186*_t484;
  const double _t1740 = _t133*_t605;
  const double _t1741 = _t607*_t89;
  const double _t1742 = _hc7[0]*_t339;
  const double _t1743 = -_t1514;
  const double _t1744 = _t103*_t338;
  const double _t1745 = _t103*_t148;
  const double _t1746 = _t148*_t193;
  const double _t1747 = _t37*_t553;
  const double _t1748 = _t136*_t1747;
  const double _t1750 = _hc1[1]*_hc7[34]*_t185 - _t1517;
  const double _t1751 = _hc1[1]*_hc7[33]*_t185 - _t1518;
  const double _t1752 = _hc1[1]*_hc7[49]*_t185 - _t1520;
  const double _t1753 = -_t101*_t1752 + _t1522 - _t1751*_t85;
  const double _t1754 = _hc1[1]*_hc7[30]*_t203 - _t387;
  const double _t1755 = _hc7[26]*_t548;
  const double _t1756 = _hc1[1]*_hc7[48]*_t185 - _t1528;
  const double _t1757 = -_t101*_t1756 + _t1530 - _t85*(_hc1[1]*_hc7[29]*_t185 - _t1527);
  const double _t1761 = -_t101*(_hc1[1]*_hc7[54]*_t185 - _t1536) + _t1537 - _t1756*_t85;
  const double _t1763 = _hc7[20]*_t1749 + _hc7[20]*_t1760 - _t101*(_hc7[45]*_t548 + _hc7[45]*_t549 + _t104*_t1752 + _t1761) + _t104*(_hc7[30]*_t548 + _hc7[30]*_t549 + _t104*_t1750 + _t1753) + _t1534*_t1758 + _t1534*_t1762 + _t1538 + _t1754*_t390 + _t350*_t392 + _t350*_t550 + _t386*_t546 + _t388*_t548 + _t388*_t549 + _t394*_t395 + _t395*_t551 - _t85*(_hc7[26]*_t549 + _t104*_t1751 + _t1755 + _t1757);
  const double _t1766 = _hc1[1]*_hc7[20]*_t203 - _t102;
  const double _t1767 = _hc11[1]*_t1766 + _t207;
  const double _t1770 = -_hc10[53]*_t555 + _hc10[55]*_t206;
  const double _t1793 = _t135*_t1747;
  const double _t1794 = _t193*_t338;
  const double _t1795 = -0.4e1*_hc7[0]*_t148 + _t1744 + _t1794 - 0.2e1*_t3*_t553;
  const double _t1796 = _hc9[1]*_t1766 + _t198*(-_t126 - _t196*_t204);
  const double _t1797 = _hc8[53]*_t131*_t197;
  const double _t1798 = _hc8[41]*_t576;
  const double _t1799 = _hc8[50]*_t576;
  const double _t1804 = _t73*(my_piecewise3(_t67, 0.4e1*_t103*_t148*na + 0.2e1*_t148*_t193*na - _t1579 - _t1583 + _t1763*_t3*na - _t1793 - _t1795, _hc9[0]*_t1765 + _t104*_t577 + _t132*_t548 + _t132*_t549 + _t1584*_t1758 + _t1749*_t417 + _t1760*_t417 + _t1768*_t1796 + _t1769*_t199 + _t195*_t430 + _t68*(_hc9[1]*_t1763 + _hc9[4]*(_hc8[35]*((0.2e1 / 0.3e1)*_hc1[1]*_hc1[2]*_t13*_t15*_t20*_t203*_t21*_t389*_t427 + (0.2e1 / 0.9e1)*_hc1[1]*_t1*_t13*_t1446*_t19*_t20*_t21 + (0.1e1 / 0.18e2)*_hc1[1]*_t13*_t19*_t20*_t21*_t341*_t5 + (0.1e1 / 0.9e1)*_hc1[2]*_t13*_t185*_t19*_t20*_t21*_t5*_t82 + (0.1e1 / 0.18e2)*_hc1[2]*_t13*_t19*_t20*_t21*_t389*_t5 + (0.8e1 / 0.9e1)*_t1*_t13*_t20*_t21*_t348*_t406*_t427*_t82 - _t13*_t15*_t1566*_t1597*_t1782*_t20*_t21*_t389 + (0.2e1 / 0.9e1)*_t13*_t15*_t185*_t20*_t21*_t341*_t406*_t427 - _t1594 - _t1599*_t1758 - _t1749*_t196 - _t1760*_t196 - _t1778*_t573 - _t1779*_t425 - _t1800*_t407 - _t1801*_t1802 - _t1803) + _t131*(_hc8[55]*_t131*_t197 - _t1592*_t197 + _t1799) + _t1591*_t197 + _t1593*_t197 - _t420*(-_t1588*_t197 + _t1797 + _t1798) + _t423*_t576))) + my_piecewise3(_t69, _t136*_t1746 - _t1515 + _t1573*_t1745 + _t1582 + _t1742 + _t1743 - _t1744 - _t1748 + _t1763*_t33, -_hc11[0]*_t1765 - _t104*_t568 - _t119*_t548 - _t119*_t549 - _t1540*_t1758 - _t1749*_t398 - _t1760*_t398 - _t1767*_t1768 - _t1769*_t208 - _t195*_t413 + (0.1e1 / 0.2e1)*_t26*(_hc11[1]*_t1763 + _t117*(_t110*_t1786 + _t110*_t1789 - 0.2e1 / 0.9e1*_t113*_t1776 + _t114*_t1779 - _t1551*_t561 - _t1553*_t561 - _t1554*_t1777 + _t1563*_t1790*_t411 + _t1571*_t1782*_t1783*_t389 + _t1760*_t205 + _t1778*_t562 + _t1784*_t564 + _t1784*_t566 + _t1792 + _t405*(_t1561 + _t339)) + _t1546*(_t1548 + _t1550*_t1773 + _t1555*_t1774 + _t1771*_t1772 + _t403 + _t658) + _t1770*_t399 + _t412*_t557)));
  const double _t1809 = _t213*_t448;
  const double _t1810 = _t167*_t585;
  const double _t1811 = 0.2e1*_t1810;
  const double _t1812 = (0.1e1 / 0.4e1)*_t813;
  const double _t1813 = (0.1e1 / 0.4e1)*_hc1[1]*_t18*_t185*_t45*_t46*_t50*_t60 - _t1812*_t221 - 0.1e1 / 0.4e1*_t214*_t61 - 0.1e1 / 0.4e1*_t60*_t672;
  const double _t1814 = 0.2e1*_t705;
  const double _t1816 = (0.5e1 / 0.24e2)*_t215;
  const double _t1817 = _t155*_t444;
  const double _t1820 = (0.4e1 / 0.3e1)*_t1819*_t47*_t61;
  const double _t1823 = _t453*_t47;
  const double _t1828 = _hc1[1]*_hc5[4]*_t203 - _hc4[4]*_t204;
  const double _t1830 = _t1828*_t452;
  const double _t1833 = _t1638 + _t58*((0.1e1 / 0.4e1)*_hc1[1]*_hc2[4]*_t203*_t52*gaa - 0.1e1 / 0.4e1*_t164*_t204 - 0.2e1 / 0.3e1*_t219*gbb);
  const double _t1835 = _t1833*_t50;
  const double _t1839 = _t165*_t276;
  const double _t1840 = _t165*_t459;
  const double _t1841 = _t221*_t459;
  const double _t1842 = (0.1e1 / 0.3e1)*_t215;
  const double _t1843 = _t1842*_t458;
  const double _t1845 = _t154*_t460;
  const double _t1846 = (0.1e1 / 0.3e1)*_t595;
  const double _t1847 = _t1846*_t60;
  const double _t1848 = _t276*_t602;
  const double _t1849 = _hc1[3]*_hc5[4];
  const double _t1851 = 0.3e1*_hc4[7];
  const double _t1852 = 0.3e1*_hc5[7];
  const double _t1854 = _t217*_t597;
  const double _t1855 = _hc3[7]*_t218;
  const double _t1859 = _t31*my_piecewise3(_t35, 0, _t1609*_t1809 + _t1610*_t1811 + _t1613*_t1813 + _t1617*_t603 + _t169*(-_t153*_t1818 - _t153*_t1821 + _t156*_t1825 - _t156*_t1826 + _t156*_t1836 + _t1618*_t1818 + _t1618*_t1821 + _t1622*_t1760 + _t1624*_t1822 + _t1627*_t1758 - _t1628*_t1758 + (0.1e1 / 0.3e1)*_t1631*_t1828 + (0.1e1 / 0.3e1)*_t1640*_t1833 + _t1644*_t1844 - _t1644*_t588 + _t1648*_t1844 - _t1648*_t588 - _t166*(_t1657 + _t59*(-_t164*_t1749 - _t164*_t1760 + _t1658*_t194*_t465 + _t1661*_t1850 + _t1662*_t1822 + _t1662*_t1856 + _t1662*_t1858 + _t1663*_t1822 + _t1663*_t1856 + _t1663*_t1858 - _t1664*_t1857*gaa - _t1665*_t1850 + _t1666*_t1758 + _t1666*_t1762 - _t1667*_t1758 - _t1667*_t1762 + _t1749*_t596 + _t1760*_t596 - _t1853*_t467*gaa + _t1854*_t386 + _t1854*_t390 - _t1855*_t217*_t407 - _t468*_t548*gaa)) - _t1760*_t669 + _t1790*_t1823 + _t1820*_t406*_t82 + _t1825*_t591 - _t1826*_t591 + _t1827*_t590 + _t1827*_t592 - _t1829*_t590 - _t1829*_t592 + _t1830*_t1832 - _t1830*_t1834 + _t1832*_t1835 - _t1834*_t1835 + _t1836*_t591 + _t1837*_t1839 + _t1837*_t457 - _t1838*_t1839 - _t1838*_t457 - _t1840*_t214 + _t1840*_t944 - _t1841*_t456 + _t1841*_t817 - _t1843*_t48 + _t1843*_t816 - _t1845*_t221 - _t1846*_t445 - _t1847*_t456 + _t1847*_t817 - _t1848*_t456 + _t1848*_t817 - _t216*(-_hc4[4]*_t1749 - _hc4[4]*_t1760 - _hc4[9]*_t1850 + _hc5[4]*_t1749 + _hc5[9]*_t1850 + _t1652*_t1758 + _t1652*_t1762 - _t1653*_t1758 - _t1653*_t1762 + _t1654*_t1758 + _t1654*_t1762 + _t1655*_t1758 + _t1655*_t1762 + _t1759*_t1849 + _t1790*_t1851 + _t1790*_t1852) - _t478*_t594 - _t602*_t819) + _t1814*_t603 + _t441*_t582 + _t443*_t580 + _t450*((0.5e1 / 0.12e2)*_hc1[1]*_t1*_t148*_t18*_t45*_t46*_t50*_t60 + (0.5e1 / 0.24e2)*_hc1[1]*_t155*_t18*_t185*_t45*_t46*_t60 + (0.5e1 / 0.24e2)*_hc1[1]*_t165*_t18*_t185*_t45*_t46*_t50 + (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t215*_t45*_t46*_t60*_t82 + (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t221*_t45*_t46*_t50*_t82 + (0.5e1 / 0.24e2)*_hc1[2]*_t18*_t185*_t45*_t46*_t50*_t60*_t82 - 0.5e1 / 0.24e2*_t153*_t548 - 0.5e1 / 0.12e2*_t153*_t586 - _t156*_t1815 - _t1815*_t591 - _t1816*_t445 - _t1816*_t456*_t60 - _t1817*_t221 + (0.5e1 / 0.12e2)*_t185*_t406*_t45*_t46*_t50*_t60*_t82 - 0.5e1 / 0.24e2*_t456*_t592 - _t583*_t595 - _t584*_t602) + _t479*_t581 + _t479*_t667 + _t63*(569.51999999999975*_t1603 + 3.1200000000000045*_t1605 + 11.219999999999999*_t1805 + 10.44*_t1806 - _t1807 + _t1808));
  const double _t1860 = _t1859*_t71;
  const double _t1861 = _hc6[0]*(_t1670*_t530 + _t1683*_t483 + _t1690 + _t1691 + _t1696 + _t1697 + _t1721*_t173 + _t1732 + _t1738 + _t1859 + _t375*_t691);
  const double _t1862 = _t77*_t96;
  const double _t1869 = _t497*_t506;
  const double _t1870 = _t497*_t530;
  const double _t1871 = 9.0*_t133;
  const double _t1872 = 9.0*_t209;
  const double _t1873 = _t497*_t96;
  const double _t1874 = 0.2e1*_t609;
  const double _t1875 = _t183*_t2;
  const double _t1876 = 0.2e1*_t618;
  const double _t1877 = _t176*_t2;
  const double _t1878 = _t1874*_t78 + _t1876*_t75 + 0.2e1*_t502 + 0.2e1*_t503;
  const double _t1881 = _t1880*_t765;
  const double _t1882 = _t379*_t622;
  const double _t1883 = _t170*_t622;
  const double _t1884 = _t1883*_t71;
  const double _t1885 = _t1688*_t223;
  const double _t1886 = _t531*_t905;
  const double _t1887 = _t379*_t637;
  const double _t1888 = _t1695*_t879;
  const double _t1889 = _t636*_t720;
  const double _t1890 = _t1889*_t71;
  const double _t1908 = _t1907*_t265;
  const double _t1909 = _t174*_t625;
  const double _t1910 = _t226*_t512;
  const double _t1911 = 0.2e1*_t209;
  const double _t1912 = _t101*(_hc6[45]*_t624 + _t1725*_t185 + _t1729);
  const double _t1913 = _hc6[26]*_t624;
  const double _t1914 = _t85*(_t1724*_t185 + _t1728 + _t1913);
  const double _t1915 = _hc6[30]*_t624 + _t1723*_t185 + _t1726;
  const double _t1916 = _t65*(-_hc6[20]*_t1453 - _hc6[20]*_t339 + 0.4e1*_t1*_t148*_t508 + (0.4e1 / 0.9e1)*_t12*_t13*_t510*_t83 - _t1502 - _t1504 - _t1912 - _t1914 + _t1915*_t82 + (0.56e2 / 0.9e1)*_t348*_t509*_t7);
  const double _t1917 = _t495*_t662;
  const double _t1918 = _t688*_t96;
  const double _t1919 = _t1918*_t71;
  const double _t1920 = _t171*_t662;
  const double _t1921 = _t533*_t578;
  const double _t1922 = _t133*_t689;
  const double _t1923 = _t224*_t578;
  const double _t1924 = _t604*_t640;
  const double _t1925 = _t692*_t89;
  const double _t1926 = _t209*_t605;
  const double _t1927 = _t186*_t607;
  const double _t1928 = _t3*_t648;
  const double _t1929 = _t570*_t648;
  const double _t1930 = _hc7[30]*_t645 + _hc7[30]*_t647 + _t1750*_t194 + _t1753;
  const double _t1936 = 0.2e1*_t546;
  const double _t1937 = _t1534*_t185;
  const double _t1938 = _hc7[26]*_t645;
  const double _t1939 = _hc7[26]*_t647;
  const double _t1940 = -_t101*(_hc7[45]*_t645 + _hc7[45]*_t647 + _t1752*_t194 + _t1761) + _t1496*_t550 + _t1500*_t551 + _t1538 - _t85*(_t1751*_t194 + _t1757 + _t1938 + _t1939);
  const double _t1941 = _hc1[1]*_t519*_t546 - _hc7[20]*_t1931 + _hc7[20]*_t1934 - _hc7[20]*_t1935 + _t104*_t1930 + _t1534*_t1932 + _t1936*_t548 + _t1937*_t519 + _t1940;
  const double _t1955 = _t545*_t648;
  const double _t1957 = -_hc10[44]*_t555 + _hc10[53]*_t206;
  const double _t1958 = _hc10[41]*_t1956 + _hc10[50]*_t660 + _t1770*_t206 - _t1957*_t555;
  const double _t1962 = _t73*(my_piecewise3(_t67, _t135*_t1745 + _t1572*_t1746 + _t1580 + _t1742 - _t1793 - _t1794 + _t1928 - _t1929 + _t1941*_t32, -_hc9[0]*_t1452*_t1649 + _hc9[0]*_t1942 + _t105*_t654 + _t132*_t1943 + _t1584*_t1932 + _t1586*_t1944 + _t1934*_t417 + _t194*_t577 + _t199*_t548 + _t199*_t549 - _t571 + _t68*(_hc9[1]*_t1941 + _hc9[4]*(_hc8[35]*(_t129*_t1945 + _t129*_t1946 + _t129*_t402*_t548 - _t1594 - _t1598*_t1953*_t1954 - _t1599*_t1932 - _t1778*_t425 - _t1779*_t573 + _t1788*_t1949*_t428 - _t1800*_t651 - _t1802*_t1948 - _t1803 - _t1934*_t196 + _t1947*_t645 + _t1947*_t647 + _t1950*_t575 + _t1952*_t428) + _hc8[55]*_t1585*_t649 - _t1592*_t649 + 0.2e1*_t1799*_t197 - _t422*_t653 + _t572*_t653))) + my_piecewise3(_t69, 0.2e1*_t103*_t148*nb + 0.4e1*_t148*_t193*nb - _t1514 - _t1748 - _t1795 + _t1941*_t3*nb - _t1955, 0.3e1*_hc11[0]*_hc1[1]*_t1*_t38 + _hc11[0]*_hc1[1]*_t148 - _hc11[0]*_t1942 - _t105*_t661 - _t119*_t1943 - _t1540*_t1932 - _t1542*_t1944 - _t1934*_t398 - _t194*_t568 - _t208*_t548 - _t208*_t549 + (0.1e1 / 0.2e1)*_t26*(_hc11[1]*_t1941 + _t117*(-_t113*_t1945 - _t113*_t1946 + _t114*_t1778 + _t1571*_t1953*_t1954 + _t1576*_t659 + _t1577*_t659 - _t1777*_t1959 + _t1779*_t562 + _t1786*_t203 + _t1789*_t203 + _t1792 + _t1934*_t205 + _t1952*_t411 - _t1960*_t1961 - _t1960*_t647) + _t1958*_t850 + 0.2e1*_t557*_t567)));
  const double _t1963 = _t222*_t585;
  const double _t1964 = _t1612*_t1813;
  const double _t1965 = (0.5e1 / 0.12e2)*_t672;
  const double _t1966 = (0.5e1 / 0.12e2)*_hc1[1]*_t18*_t185*_t215*_t45*_t46*_t60 + (0.5e1 / 0.12e2)*_hc1[1]*_t18*_t185*_t221*_t45*_t46*_t50 + (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t45*_t46*_t50*_t60*_t624 + (0.5e1 / 0.24e2)*_hc1[2]*_t18*_t45*_t452*_t46*_t50*_t646 - 0.5e1 / 0.24e2*_t153*_t645 - _t1614*_t48*_t647 - _t1615*_t214*_t221 - _t1965*_t221 - 0.5e1 / 0.12e2*_t214*_t590 + (0.5e1 / 0.12e2)*_t406*_t45*_t452*_t46*_t50*_t646 - _t583*_t674 - _t584*_t686;
  const double _t1967 = 0.2e1*_t667;
  const double _t1973 = _t1972*_t452;
  const double _t1976 = _t1972*_t50;
  const double _t1978 = _t165*_t1842;
  const double _t1979 = _t215*_t221;
  const double _t1980 = (0.1e1 / 0.3e1)*_t1979;
  const double _t1982 = _t60*_t674;
  const double _t1983 = _t154*_t674;
  const double _t1984 = _t50*_t686;
  const double _t1985 = _t1653*_t185;
  const double _t1986 = _t1652*_t185;
  const double _t1987 = _t1654*_t185;
  const double _t1988 = _t1655*_t185;
  const double _t1990 = _hc3[4]*gbb;
  const double _t1993 = _t1667*_t185;
  const double _t1995 = _t1663*_t1949;
  const double _t1997 = _t31*my_piecewise3(_t35, 0, _t1610*_t1963 + _t169*(_hc1[1]*_t1452*_t153 - _t1452*_t1620*_t18*_t61 + _t153*_t1968 - _t153*_t1969 + _t156*_t1970 - _t156*_t1971 - _t1618*_t1968 + _t1618*_t1969 + _t1622*_t1934 + _t1624*_t1950 + _t1627*_t1932 - _t1628*_t1932 + (0.1e1 / 0.3e1)*_t1629*_t1973 + _t1637*_t1975 - _t1637*_t1977 + (0.1e1 / 0.3e1)*_t1639*_t1976 + _t1642*_t1975 - _t1642*_t1977 - _t165*_t1983 - _t166*(_t1657 + _t59*(-_t104*_t1990*_t676 - _t160*_t1664*_t651 + _t164*_t1931 - _t164*_t1934 + _t164*_t1935 + _t1661*_t1989 + _t1662*_t1950 + _t1662*_t1996 + _t1663*_t1950 + _t1663*_t1996 - _t1665*_t1989 + _t1666*_t1932 - _t1667*_t1932 + _t1853*_t597*gbb - _t1855*_t1857*gbb - _t1931*_t596 + _t1934*_t596 - _t1935*_t596 - _t1991*_t645 - _t1991*_t647 + _t1992*_t519 - _t1993*_t519 + _t1994*_t519 + _t1995*_t519 + _t548*_t679*gbb)) + _t1820*_t1949 + _t1823*_t1951 + _t1825*_t590 + _t1825*_t592 - _t1826*_t590 - _t1826*_t592 + _t1836*_t590 + _t1836*_t592 + _t1837*_t670 + _t1837*_t671 - _t1838*_t670 - _t1838*_t671 - _t1841*_t214 + _t1841*_t944 - _t1846*_t221*_t49 - _t1847*_t214 + _t1847*_t944 - _t1848*_t214 + _t1848*_t944 - _t1934*_t669 + _t1970*_t591 - _t1971*_t591 - _t1978*_t214 + _t1978*_t944 - _t1980*_t456 + _t1980*_t817 + _t1981*_t1982 + _t1981*_t1984 - _t1982*_t589 - _t1984*_t589 - _t216*(_hc4[4]*_t1931 - _hc4[4]*_t1934 + _hc4[4]*_t1935 - _hc4[9]*_t1989 - _hc5[4]*_t1931 - _hc5[4]*_t1935 + _hc5[9]*_t1989 + _t1652*_t1932 - _t1653*_t1932 + _t1654*_t1932 + _t1655*_t1932 + _t1849*_t1933 + _t1851*_t1951 + _t1852*_t1951 - _t1985*_t519 + _t1986*_t519 + _t1987*_t519 + _t1988*_t519) - _t593*_t686 - _t602*_t673) + _t1809*_t1811 + _t1810*_t1964 + _t1966*_t450 + _t1967*_t603 + _t442*_t665 + 0.2e1*_t580*_t582 + _t603*_t666 + _t63*(-569.51999999999998*_t1603 + 3.120000000000001*_t1605 + 4.4399999999999995*_t1805 + 5.2199999999999998*_t1806 + _t1807 + _t1808) + _t687*_t705);
  const double _t1998 = _t1997*_t71;
  const double _t1999 = _hc6[0]*(_t1695*_t691 + _t173*_t1907 + _t1880*_t483 + _t1883 + _t1885 + _t1888 + _t1889 + _t1918 + _t1924 + _t1997);
  const double _t2000 = _t640*_t77;
  const double _t2003 = 9.0*_t1686;
  const double _t2004 = _t191*_t223;
  const double _t2005 = _t2*_t233;
  const double _t2006 = _t2*_t228;
  const double _t2007 = _t1880*_t908;
  const double _t2010 = _t2009*_t223;
  const double _t2011 = _t637*_t905;
  const double _t2012 = _t636*_t879;
  const double _t2013 = 0.3e1*_t2012;
  const double _t2014 = _t226*_t625;
  const double _t2026 = _t2025*_t265;
  const double _t2027 = _t2004*_t209;
  const double _t2028 = _t65*(_hc6[20]*_t2016 + _t1496*_t509 + _t1500*_t510 + _t1505 + _t185*_t1915 - _t1912 - _t1914 + 0.2e1*_t508*_t624);
  const double _t2029 = _t533*_t662;
  const double _t2030 = _t191*_t688;
  const double _t2031 = 0.3e1*_t2030;
  const double _t2032 = _t224*_t662;
  const double _t2033 = _t209*_t689;
  const double _t2034 = _t186*_t692;
  const double _t2039 = _hc7[20]*_t2035 + _hc7[20]*_t2037 + 0.2e1*_t1754*_t647 + _t1930*_t194 + _t1936*_t645 + _t1937*_t2038 + _t1937*_t624 + _t1940;
  const double _t2040 = _t1584*_t185;
  const double _t2044 = _t197*_t650;
  const double _t2050 = _t1540*_t185;
  const double _t2051 = _hc10[41]*_t660;
  const double _t2056 = _t73*(my_piecewise3(_t67, 0.6e1*_t148*_t193*na - _t1579 - 0.3e1*_t1929 + _t2039*_t3*na, _t1796*_t2042 + _t199*_t2041 + _t2035*_t417 + _t2037*_t417 + _t2038*_t2040 + _t2040*_t624 + _t2043*_t654 + _t68*(_hc8[55]*_hc9[4]*(_t197 * _t197 * _t197) + _hc9[1]*_t2039 + _t198*((0.2e1 / 0.3e1)*_hc1[1]*_hc1[2]*_t13*_t15*_t20*_t2036*_t21*_t427 + (0.1e1 / 0.6e1)*_hc1[1]*_t13*_t19*_t20*_t21*_t5*_t624 + (0.1e1 / 0.6e1)*_hc1[2]*_t13*_t19*_t20*_t21*_t5*_t646 + (0.2e1 / 0.9e1)*_t13*_t15*_t185*_t20*_t2038*_t21*_t406*_t427 + (0.2e1 / 0.9e1)*_t13*_t15*_t185*_t20*_t21*_t406*_t427*_t624 - _t1549*_t2046 - _t1594 - _t1595*_t194 - _t1598*_t2048 - _t196*_t2035 - _t196*_t2037 - _t2038*_t2049 - _t2049*_t624) + _t2044*_t653 + _t2044*(_t1547*_t20 + _t1549*_t573 + _t1555*_t2046 - _t2045*_t645 - _t2045*_t647))) + my_piecewise3(_t69, _t1578 - _t1581*_t193 + _t1743 + 0.3e1*_t1928 + _t193*_t612*nb - 0.3e1*_t1955 + _t2039*_t33, -_t1767*_t2042 - _t2035*_t398 - _t2037*_t398 - _t2038*_t2050 - _t2041*_t208 - _t2043*_t661 - _t2050*_t624 + (0.1e1 / 0.2e1)*_t26*(_hc11[1]*_t2039 + _hc11[4]*(_hc10[35]*(-_t1549*_t1959 + _t1557 + _t1558*_t204 - _t1559*_t1961 - _t1559*_t647 + _t1564*_t2052*_t411 + _t1571*_t2048 + _t2037*_t205 + _t2053*_t2054 + _t2053*_t659 + _t2054*_t2055 + _t2055*_t659 + _t405*(_t1451 + _t1561)) - 0.280e3 / 0.27e2*_t1051*_t200 + _t1958*_t206 + (0.56e2 / 0.9e1)*_t29*_t655*_t657 - _t555*(_hc10[16]*_t1956 + _t1957*_t206 + _t2051 - _t555*(-_hc10[19]*_t555 + _hc10[44]*_t206)) + 0.2e1*_t556*_t660))));
  const double _t2058 = _t1624*_t1949;
  const double _t2059 = _t1627*_t185;
  const double _t2060 = _t1628*_t185;
  const double _t2069 = _t2068*_t597;
  const double _t2070 = _t31*my_piecewise3(_t35, 0, _t169*(-_t153*_t2057 + _t1618*_t2057 + _t1621*_t2052 + _t1622*_t2037 - _t1647*_t215*_t686 - _t1647*_t221*_t674 - _t166*(_t1657 + _t59*(-_t164*_t2035 - _t164*_t2037 + _t1661*_t2047 + _t1662*_t2067 + _t1663*_t2067 - _t1665*_t2047 - _t1855*_t2068*_t651 - 0.88e2 / 0.3e1*_t194*_t1990*_t675 + _t1992*_t2038 + _t1992*_t624 - _t1993*_t2038 - _t1993*_t624 + _t1994*_t2038 + _t1994*_t624 + _t1995*_t2038 + _t1995*_t624 + _t2035*_t596 + _t2037*_t596 + _t2069*_t645 + _t2069*_t647 - 0.1232e4 / 0.27e2*_t56*gbb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + _t1828*_t1973 + _t1830*_t2063 - _t1830*_t2064 + _t1833*_t1976 + _t1835*_t2063 - _t1835*_t2064 - _t1979*_t214 + _t1979*_t944 + _t1982*_t2065 - _t1982*_t2066 + _t1984*_t2065 - _t1984*_t2066 - _t2037*_t669 + _t2038*_t2058 + _t2038*_t2059 - _t2038*_t2060 + _t2058*_t624 + _t2059*_t624 - _t2060*_t624 + _t2061*_t590 + _t2061*_t592 - _t2062*_t590 - _t2062*_t592 - _t216*(-_hc4[4]*_t2035 - _hc4[4]*_t2037 + _hc4[7]*_t2067 - _hc4[9]*_t2047 + _hc5[4]*_t2035 + _hc5[4]*_t2037 + _hc5[7]*_t2067 + _hc5[9]*_t2047 - _t1985*_t2038 - _t1985*_t624 + _t1986*_t2038 + _t1986*_t624 + _t1987*_t2038 + _t1987*_t624 + _t1988*_t2038 + _t1988*_t624)) + 0.3e1*_t1809*_t1963 + _t1963*_t1964 + _t1966*_t873 + _t1967*_t687 + 0.3e1*_t581*_t687 + 0.3e1*_t582*_t665 + _t63*(-_t1602 - _t1604 - _t1608 + 21.659999999999997*_t211*_t38));
  const double _t2071 = _t2070*_t71;
  const double _t2072 = _hc6[0]*(_t173*_t2025 + _t1880*_t881 + _t2008*_t691 + _t2010 + _t2013 + _t2031 + _t2070);
  const double _t2073 = 0.3e1*_t232;
  const double _t2074 = 0.3e1*_t702;
  const double _t2075 = 0.2e1*_t1875;
  const double _t2076 = 0.2e1*_t1877;
  const double _t2077 = _t168*_t441;
  const double _t2078 = _t166*_t2077;
  const double _t2079 = _t1610*_t167;
  const double _t2080 = _t239*_t821;
  const double _t2081 = _t1613*_t1812;
  const double _t2082 = _t1139*_t50;
  const double _t2084 = _t449*_t479;
  const double _t2085 = _t239*_t584;
  const double _t2086 = _t31*my_piecewise3(_t35, 0, 0.2e1*_t152*_t168*_t709 + _t167*_t44*_t448*((0.5e1 / 0.24e2)*_hc1[1]*_t18*_t239*_t45*_t46*_t50*_t82 - _t1817*_t239 - 0.5e1 / 0.24e2*_t456*_t707 - _t584*_t708) + _t168*_t44*((0.1e1 / 0.3e1)*_hc1[1]*_t155*_t18*_t239*_t45*_t46*_t82 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t239*_t341*_t45*_t46*_t50 + (0.1e1 / 0.3e1)*_hc1[1]*_t18*_t45*_t46*_t50*_t708*_t82 + (0.1e1 / 0.6e1)*_hc1[2]*_t1139*_t18*_t389*_t45*_t46*_t50 + (0.1e1 / 0.3e1)*_t1139*_t389*_t406*_t45*_t46*_t50 - _t166*(_t2083 + _t59*(_t466 - _t469 + _t471 + _t472 + _t476)) - _t1829*_t707 - _t1834*_t2082 - _t1845*_t239 - _t239*_t456*_t459 - _t276*_t456*_t708 - _t708*_t819) - _t2078*_t239 - _t2079*_t2080 - _t2081*_t239 - _t2084*_t2085 + _t44*_t447*_t448*_t709);
  const double _t2087 = _t241*_t376;
  const double _t2088 = _t241*_t336;
  const double _t2089 = _t378*_t711;
  const double _t2109 = _t719*_t810;
  const double _t2110 = _t1304*_t480;
  const double _t2111 = _t170*_t95;
  const double _t2112 = _t2111*_t237;
  const double _t2113 = _t375*_t64;
  const double _t2114 = _t1670*_t719 + _t173*_t2105 + _t2108*_t483 + _t2109 + _t2110 + _t2112 + _t2113*_t723;
  const double _t2115 = _hc6[0]*(_t2086 + _t2087 + _t2088 + _t2089 + _t2114);
  const double _t2116 = _t243*_t353;
  const double _t2117 = _t725*_t89;
  const double _t2118 = _t1446*_t245;
  const double _t2119 = _t2118*nb;
  const double _t2120 = _t37*_t737;
  const double _t2121 = _hc7[26]*_t2092 + _hc7[29]*_t731 + _hc7[48]*_t735;
  const double _t2122 = _hc7[16]*_t2092 + _hc7[19]*_t731 + _hc7[44]*_t735;
  const double _t2123 = _hc7[41]*_t2092 + _hc7[44]*_t731 + _hc7[53]*_t735;
  const double _t2127 = _hc7[16]*_t2124 + _hc7[41]*_t2126 + (0.14e2 / 0.9e1)*_t728;
  const double _t2128 = -_t101*((0.1e1 / 0.2e1)*_hc1[1]*_hc7[48]*_t235*_t5*_t82 - _t2123) + _t104*((0.1e1 / 0.2e1)*_hc1[1]*_hc7[33]*_t235*_t5*_t82 - _t2121) + _t1525*_t722 + _t1526*_t722 - _t2092*_t392 + _t2127 - _t85*((0.1e1 / 0.2e1)*_hc1[1]*_hc7[29]*_t235*_t5*_t82 - _t2122);
  const double _t2129 = -_t136*_t2120 + _t2119 + _t2128*_t33;
  const double _t2130 = -_t728;
  const double _t2131 = _t2118*na;
  const double _t2132 = _t3*_t737;
  const double _t2133 = -_t135*_t2120 + _t2128*_t32 + _t2130 + _t2131 + 0.2e1*_t2132;
  const double _t2134 = _hc9[1]*_t2128;
  const double _t2136 = _hc8[44]*_t744;
  const double _t2137 = _hc8[41]*_t2135;
  const double _t2138 = _t73*(my_piecewise3(_t67, _t2133, _t104*_t747 + _t1768*_t259 + _t1769*_t259 + _t68*(_hc9[4]*((0.14e2 / 0.9e1)*_hc8[16]*_t464 + _t131*((0.1e1 / 0.2e1)*_hc8[53]*_t131*_t25*_t254 - _t2136 - _t2137) + _t1590*_t890 - _t2135*_t421 + (0.14e2 / 0.9e1)*_t255*_t418 - _t420*(-_hc8[16]*_t2135 - _hc8[19]*_t744 + (0.1e1 / 0.2e1)*_hc8[44]*_t131*_t25*_t254)) + _t2134)) + my_piecewise3(_t69, _t2129, (0.1e1 / 0.2e1)*_hc11[1]*_t2128*_t26 - _t104*_t853 - _t251*_t386 - _t251*_t390));
  const double _t2139 = _t2086*_t71;
  const double _t2140 = _t260*_t481;
  const double _t2141 = _t242*_t431;
  const double _t2142 = _t133*_t712;
  const double _t2143 = _t171*_t748;
  const double _t2144 = _t1111*_t376;
  const double _t2145 = _t1111*_t336;
  const double _t2146 = _t2087*_t71;
  const double _t2147 = _t2088*_t71;
  const double _t2148 = _hc6[26]*_t2092 + _hc6[29]*_t731 + _hc6[48]*_t735;
  const double _t2149 = _hc6[16]*_t2092 + _hc6[19]*_t731 + _hc6[44]*_t735;
  const double _t2150 = _t1491*_t236;
  const double _t2151 = _hc6[41]*_t2092 + _hc6[44]*_t731 + _hc6[53]*_t735;
  const double _t2152 = _hc6[10]*_t2102;
  const double _t2153 = _hc6[16]*_t2124 + _hc6[41]*_t2126 + (0.14e2 / 0.9e1)*_t2152;
  const double _t2154 = _t65*(-_t101*((0.1e1 / 0.2e1)*_hc6[48]*_t235*_t5*_t82 - _t2151) - _t2092*_t345 + (0.1e1 / 0.2e1)*_t2150 + _t2153 + _t82*((0.1e1 / 0.2e1)*_hc6[33]*_t235*_t5*_t82 - _t2148) - _t85*((0.1e1 / 0.2e1)*_hc6[29]*_t235*_t5*_t82 - _t2149));
  const double _t2155 = _t174*_t758;
  const double _t2156 = _t2105*_t265;
  const double _t2157 = _t1439*_t719;
  const double _t2158 = _t2108*_t765;
  const double _t2159 = _t263*_t484;
  const double _t2160 = _t379*_t760;
  const double _t2161 = _t1304*_t72;
  const double _t2162 = _t2161*_t431;
  const double _t2163 = _t237*_t379;
  const double _t2164 = _t2163*_t95;
  const double _t2165 = _t375*_t97;
  const double _t2166 = _t2110*_t71;
  const double _t2167 = _t2112*_t71;
  const double _t2168 = -_t133*_t811 - _t2109*_t71 + _t2154 + 0.2e1*_t2155 + _t2156 + _t2157 + _t2158 + (0.1e1 / 0.2e1)*_t2159 + 0.2e1*_t2160 + _t2162 + _t2164 + _t2165*_t723 - _t2166 - _t2167;
  const double _t2169 = 9.0*_t498;
  const double _t2170 = _t2165*_t237;
  const double _t2171 = -_t1005*_t719 - _t1871*_t721 + 4.5*_t2154 + 9.0*_t2155 + 4.5*_t2156 + 4.5*_t2157 + 4.5*_t2158 + 2.25*_t2159 + 9.0*_t2160 + 4.5*_t2162 + 4.5*_t2164 - 4.5*_t2166 - 4.5*_t2167 + 2.25*_t2170;
  const double _t2175 = 0.2e1*_t779;
  const double _t2177 = _t1304*_t1672;
  const double _t2178 = _t488*_t95;
  const double _t2179 = _t180*_t182;
  const double _t2181 = _t181*(0.3e1*_t2094 - 0.5e1*_t2096 - 0.4e1*_t2098 - 0.2e1*_t2099 + (0.3e1 / 0.2e1)*_t2100 + _t2172*_t2173 + _t2174) + _t1862*_t778 + _t2175*_t778 + _t2176*_t499 + _t2177 + _t2178*_t723 + _t2179*_t2180 + _t488*_t760;
  const double _t2182 = _t279*_t336;
  const double _t2183 = _t2182*_t71;
  const double _t2184 = _t719*_t765;
  const double _t2185 = _t1439*_t799;
  const double _t2186 = _t1162*_t336;
  const double _t2187 = _t279*_t376;
  const double _t2188 = _t2187*_t71;
  const double _t2189 = _t1162*_t376;
  const double _t2191 = _hc6[26]*_t2190 + _hc6[29]*_t788 + _hc6[48]*_t790;
  const double _t2192 = _hc6[16]*_t2190 + _hc6[19]*_t788 + _hc6[44]*_t790;
  const double _t2193 = _hc6[41]*_t2190 + _hc6[44]*_t788 + _hc6[53]*_t790;
  const double _t2196 = _hc6[16]*_t2194 + _hc6[41]*_t2195 + (0.28e2 / 0.9e1)*_t2152;
  const double _t2197 = _t65*(-_t101*(_hc6[48]*_t235*_t5*_t82 - _t2193) + _t2150 - _t2190*_t345 + _t2196 + _t82*(_hc6[33]*_t235*_t5*_t82 - _t2191) - _t85*(_hc6[29]*_t235*_t5*_t82 - _t2192));
  const double _t2198 = _t286*_t353;
  const double _t2210 = _t2209*_t265;
  const double _t2211 = _t763*_t799;
  const double _t2212 = _t799*_t810;
  const double _t2213 = _t174*_t792;
  const double _t2214 = _t378*_t823;
  const double _t2215 = _t171*_t807;
  const double _t2216 = _t133*_t721;
  const double _t2217 = _t133*_t824;
  const double _t2218 = _t826*_t89;
  const double _t2219 = _t280*_t431;
  const double _t2220 = _t136*_t2118;
  const double _t2221 = _t37*_t805;
  const double _t2222 = _hc7[26]*_t2190 + _hc7[29]*_t788 + _hc7[48]*_t790;
  const double _t2223 = _hc7[16]*_t2190 + _hc7[19]*_t788 + _hc7[44]*_t790;
  const double _t2224 = _hc7[41]*_t2190 + _hc7[44]*_t788 + _hc7[53]*_t790;
  const double _t2225 = _hc7[16]*_t2194 + _hc7[41]*_t2195 + (0.28e2 / 0.9e1)*_t728;
  const double _t2226 = -_t101*(_hc1[1]*_hc7[48]*_t235*_t5*_t82 - _t2224) + _t104*(_hc1[1]*_hc7[33]*_t235*_t5*_t82 - _t2222) + _t1525*_t236 + _t1526*_t236 - _t2190*_t392 + _t2225 - _t85*(_hc1[1]*_hc7[29]*_t235*_t5*_t82 - _t2223);
  const double _t2227 = _t104*_t805;
  const double _t2228 = -0.2e1*_t728;
  const double _t2229 = _t135*_t2118;
  const double _t2230 = _t3*_t805;
  const double _t2231 = _t73*(my_piecewise3(_t67, -_t135*_t2221 + _t2226*_t32 + _t2228 + _t2229 + 0.2e1*_t2230, _hc9[1]*_t2227 + _t1768*_t806 + _t1769*_t806 + _t2226*_t282) + my_piecewise3(_t69, -_t136*_t2221 + _t2220 + _t2226*_t33, (0.1e1 / 0.2e1)*_hc11[1]*_t2226*_t26 - _hc11[1]*_t2227 - _t1768*_t250 - _t1769*_t250));
  const double _t2232 = _t284*_t481;
  const double _t2233 = (0.5e1 / 0.6e1)*_t813;
  const double _t2234 = _t2233*_t51;
  const double _t2235 = -0.10e2 / 0.9e1*_t157*_t813;
  const double _t2238 = _t50*_t51;
  const double _t2239 = _t1647*_t2238;
  const double _t2240 = (0.88e2 / 0.27e2)*_t461*_t813;
  const double _t2242 = _t2241*_t50;
  const double _t2243 = _t386*_t818;
  const double _t2244 = _t51*(-0.2e1 / 0.3e1*_hc4[0] - 0.2e1 / 0.3e1*_hc5[0] - 0.4e1 / 0.3e1);
  const double _t2245 = _t155*_t49;
  const double _t2246 = (0.2e1 / 0.3e1)*_t155;
  const double _t2248 = _t31*my_piecewise3(_t35, 0, _t1613*_t2239 + _t1617*_t820 + _t169*(_t1630*_t2244 - _t1831*_t818 - _t2236*_t2246 + _t2237*_t2246 + _t2240 - _t2241*_t2245 - _t2242*_t456 + _t2242*_t817 + _t2243*_t48 - _t2243*_t816 + _t2247*_t460 + _t455*_t818) + _t1814*_t820 + _t2077*_t278 + _t2079*_t2234 + _t2084*_t822 + _t450*(-_t1615*_t2236 + _t1615*_t2237 + _t1616*_t277 + _t2235));
  const double _t2249 = _t2248*_t71;
  const double _t2250 = _hc6[0]*(_t1670*_t799 + _t173*_t2209 + 0.2e1*_t2110 + 0.2e1*_t2112 + _t2113*_t237 + _t2182 + _t2187 + _t2212 + _t2214 + _t2248 + _t483*_t719);
  const double _t2253 = _t1678*_t31;
  const double _t2254 = _t294*_t821;
  const double _t2255 = _t1178*_t50;
  const double _t2256 = _t294*_t584;
  const double _t2257 = _t31*my_piecewise3(_t35, 0, 0.2e1*_t152*_t168*_t842 + _t167*_t44*_t448*((0.5e1 / 0.24e2)*_hc1[1]*_t18*_t294*_t45*_t46*_t50*_t82 - _t1817*_t294 - 0.5e1 / 0.24e2*_t456*_t840 - _t584*_t841) + _t168*_t44*((0.1e1 / 0.3e1)*_hc1[1]*_t155*_t18*_t294*_t45*_t46*_t82 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t294*_t341*_t45*_t46*_t50 + (0.1e1 / 0.3e1)*_hc1[1]*_t18*_t45*_t46*_t50*_t82*_t841 + (0.1e1 / 0.6e1)*_hc1[2]*_t1178*_t18*_t389*_t45*_t46*_t50 + (0.1e1 / 0.3e1)*_t1178*_t389*_t406*_t45*_t46*_t50 - _t166*(_t2083 + _t59*(_hc3[7]*_t389*_t406*_t55 - _t473 - _t474)) - _t1829*_t840 - _t1834*_t2255 - _t1845*_t294 - _t276*_t456*_t841 - _t294*_t456*_t459 - _t819*_t841) - _t2078*_t294 - _t2079*_t2254 - _t2081*_t294 - _t2084*_t2256 + _t44*_t447*_t448*_t842);
  const double _t2258 = _t295*_t376;
  const double _t2259 = _t295*_t336;
  const double _t2260 = _t378*_t843;
  const double _t2261 = _hc6[0]*(_t2114 + _t2257 + _t2258 + _t2259 + _t2260);
  const double _t2262 = _t297*_t353;
  const double _t2263 = _t846*_t89;
  const double _t2264 = _hc11[4]*_t852;
  const double _t2265 = _t73*(my_piecewise3(_t67, _t2133, _t104*_t743 + _t2134*_t68 + _t386*_t849 + _t390*_t849) + my_piecewise3(_t69, _t2129, -_t104*_t854 - _t1768*_t305 - _t1769*_t305 + (0.1e1 / 0.2e1)*_t26*(_hc10[53]*_t399*_t851 + _hc11[1]*_t2128 + _t2264*_t412)));
  const double _t2266 = _t2257*_t71;
  const double _t2267 = _t306*_t481;
  const double _t2268 = _t296*_t431;
  const double _t2269 = _t133*_t844;
  const double _t2270 = _t171*_t855;
  const double _t2271 = _t1193*_t376;
  const double _t2272 = _t1193*_t336;
  const double _t2273 = _t2258*_t71;
  const double _t2274 = _t2259*_t71;
  const double _t2275 = _t2*_t609;
  const double _t2276 = _t2*_t618;
  const double _t2277 = _t168*_t580;
  const double _t2278 = _t166*_t2277;
  const double _t2279 = _t167*_t1809;
  const double _t2280 = _t1610*_t222;
  const double _t2281 = _t215*_t444;
  const double _t2282 = (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t185*_t239*_t45*_t46*_t50 - _t1815*_t707 - _t2281*_t239 - _t584*_t871;
  const double _t2283 = _t1612*_t1810;
  const double _t2284 = _t1812*_t2283;
  const double _t2285 = _t276*_t586;
  const double _t2286 = _t154*_t595;
  const double _t2287 = _t449*_t603;
  const double _t2288 = _t31*my_piecewise3(_t35, 0, _t152*_t168*_t872 + _t167*_t2282*_t44*_t448 + _t168*_t213*_t709 + _t168*_t44*((0.1e1 / 0.3e1)*_hc1[1]*_t1*_t148*_t18*_t239*_t45*_t46*_t50 + (0.1e1 / 0.6e1)*_hc1[1]*_t155*_t18*_t185*_t239*_t45*_t46 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t185*_t45*_t46*_t50*_t708 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t215*_t239*_t45*_t46*_t82 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t45*_t46*_t50*_t82*_t871 + (0.1e1 / 0.6e1)*_hc1[2]*_t18*_t185*_t239*_t45*_t46*_t50*_t82 - _t155*_t239*_t588 - _t166*(_t2083 + _t59*(_t470*_t548 + _t470*_t549 - 0.8e1 / 0.3e1*_t599 + _t600)) + (0.1e1 / 0.3e1)*_t185*_t239*_t406*_t45*_t46*_t50*_t82 - _t215*_t239*_t589 - _t2285*_t239*_t48 - _t2286*_t239 - _t48*_t587*_t707 - _t50*_t588*_t708 - _t50*_t589*_t871 - _t593*_t871 - _t594*_t708) - _t2085*_t2279 - _t2085*_t2280 - _t2085*_t2287 - _t2278*_t239 - _t2284*_t239 + _t44*_t448*_t585*_t709);
  const double _t2289 = _t875*_t96;
  const double _t2290 = _t191*_t711;
  const double _t2291 = _t241*_t531;
  const double _t2292 = _t241*_t506;
  const double _t2293 = _t719*_t879;
  const double _t2294 = _t720*_t878;
  const double _t2305 = _t1304*_t604;
  const double _t2306 = _t223*_t95;
  const double _t2307 = _t2306*_t723;
  const double _t2308 = _t170*_t190;
  const double _t2309 = _t2308*_t723;
  const double _t2310 = _t530*_t64;
  const double _t2311 = _t173*_t2303 + _t2293 + _t2294 + _t2304*_t483 + _t2305 + _t2307 + _t2309 + _t2310*_t723 + _t691*_t719;
  const double _t2312 = _hc6[0]*(_t2288 + _t2289 + _t2290 + _t2291 + _t2292 + _t2311);
  const double _t2313 = _t243*_t512;
  const double _t2314 = _t883*_t89;
  const double _t2315 = _t186*_t725;
  const double _t2316 = -0.1e1 / 0.2e1*_t728;
  const double _t2317 = (0.1e1 / 0.2e1)*_hc1[1]*_hc7[33]*_t185*_t235*_t5 - _t2121;
  const double _t2318 = _hc1[1]*_hc7[26]*_t2299;
  const double _t2319 = -_t101*((0.1e1 / 0.2e1)*_hc1[1]*_hc7[48]*_t185*_t235*_t5 - _t2123) - _t2092*_t550 + _t2127 - _t85*((0.1e1 / 0.2e1)*_hc1[1]*_hc7[29]*_t185*_t235*_t5 - _t2122);
  const double _t2320 = _t104*_t2317 + _t1755*_t722 + _t2318 + _t2319;
  const double _t2321 = _t2119 + _t2132 + _t2316 + _t2320*_t33 - _t545*_t737 - _t545*_t886;
  const double _t2322 = _t2118*_t558;
  const double _t2323 = _hc11[1]*_t2322;
  const double _t2324 = _t3*_t886;
  const double _t2325 = _t2131 + _t2316 + _t2320*_t32 + _t2324 - _t570*_t737 - _t570*_t886;
  const double _t2327 = _hc9[1]*_t2320;
  const double _t2328 = _t73*(my_piecewise3(_t67, _t2325, _t105*_t893 + _t195*_t747 + _t2326*_t259 + _t259*_t586 + _t68*(_hc9[4]*(_t1797*_t890 + _t1798*_t890 - _t197*_t2136 - _t197*_t2137) + _t2327)) + my_piecewise3(_t69, _t2321, (0.1e1 / 0.2e1)*_hc11[1]*_t2320*_t26 - _t105*_t968 - _t195*_t853 - 0.1e1 / 0.2e1*_t2323 - _t251*_t548));
  const double _t2329 = _t2288*_t71;
  const double _t2330 = _t260*_t605;
  const double _t2331 = _t209*_t712;
  const double _t2332 = _t171*_t894;
  const double _t2333 = _t133*_t876;
  const double _t2334 = _t224*_t748;
  const double _t2335 = _t242*_t578;
  const double _t2336 = _t1111*_t531;
  const double _t2337 = _t495*_t894;
  const double _t2338 = _t533*_t748;
  const double _t2339 = _t1111*_t506;
  const double _t2340 = _t2289*_t71;
  const double _t2341 = _t2290*_t71;
  const double _t2342 = _t2291*_t71;
  const double _t2343 = _t260*_t538;
  const double _t2344 = _t260*_t536;
  const double _t2345 = _t209*_t713;
  const double _t2346 = _t133*_t877;
  const double _t2347 = _t2292*_t71;
  const double _t2348 = (0.1e1 / 0.2e1)*_hc6[33]*_t185*_t235*_t5 - _t2148;
  const double _t2349 = _hc6[26]*_t2299;
  const double _t2350 = -_t101*((0.1e1 / 0.2e1)*_hc6[48]*_t185*_t235*_t5 - _t2151) - _t2092*_t509 + _t2153 - _t85*((0.1e1 / 0.2e1)*_hc6[29]*_t185*_t235*_t5 - _t2149);
  const double _t2351 = _t65*(_t2348*_t82 + _t2349 + _t2350);
  const double _t2352 = _t174*_t901;
  const double _t2353 = _t226*_t758;
  const double _t2354 = _t2303*_t265;
  const double _t2355 = _t760*_t905;
  const double _t2356 = _t763*_t878;
  const double _t2357 = _t1686*_t719;
  const double _t2358 = _t2304*_t765;
  const double _t2359 = _t263*_t607;
  const double _t2360 = _t2293*_t71;
  const double _t2361 = _t2294*_t71;
  const double _t2362 = _t2161*_t578;
  const double _t2363 = _t530*_t97;
  const double _t2364 = _t905*_t95;
  const double _t2366 = _t2305*_t71;
  const double _t2367 = _t209*_t721;
  const double _t2368 = _t133*_t880;
  const double _t2369 = -_t2307*_t71 - _t2309*_t71 + _t2351 + _t2352 + _t2353 + _t2354 + _t2355 + _t2356 + _t2357 + _t2358 + (0.1e1 / 0.2e1)*_t2359 - _t2360 - _t2361 + _t2362 + _t2363*_t723 + _t2364*_t723 + _t2365*_t379 - _t2366 - _t2367 - _t2368;
  const double _t2370 = _t2363*_t237;
  const double _t2371 = _t2364*_t237;
  const double _t2372 = _t190*_t2163;
  const double _t2373 = _t2306*_t237;
  const double _t2374 = _t2373*_t71;
  const double _t2375 = _t2308*_t237;
  const double _t2376 = _t2375*_t71;
  const double _t2377 = 4.5*_t2351 + 4.5*_t2352 + 4.5*_t2353 + 4.5*_t2354 + 4.5*_t2355 + 4.5*_t2356 + 4.5*_t2357 + 4.5*_t2358 + 2.25*_t2359 - 4.5*_t2360 - 4.5*_t2361 + 4.5*_t2362 - 4.5*_t2366 - 4.5*_t2367 - 4.5*_t2368 + 2.25*_t2370 + 2.25*_t2371 + 2.25*_t2372 - 2.25*_t2374 - 2.25*_t2376;
  const double _t2382 = _t31*_t617;
  const double _t2383 = _t180*_t232;
  const double _t2384 = _t1304*_t2383;
  const double _t2385 = _t182*_t231;
  const double _t2386 = _t1304*_t2385;
  const double _t2387 = _t1305*_t615 + _t181*(0.3e1*_t2297 - 0.5e1*_t2298 + 0.3e1*_t2300 + _t2381) + _t2365*_t488 + _t2382*_t270 + _t2384 + _t2386 + _t696*_t778 + _t778*_t919 + _t779*_t918 + _t780*_t878;
  const double _t2388 = _t279*_t506;
  const double _t2389 = _t2388*_t71;
  const double _t2390 = _t1686*_t799;
  const double _t2391 = _t765*_t878;
  const double _t2392 = _t1162*_t506;
  const double _t2393 = _t279*_t531;
  const double _t2394 = _t2393*_t71;
  const double _t2395 = _t1162*_t531;
  const double _t2396 = _hc6[33]*_t185*_t235*_t5 - _t2191;
  const double _t2397 = -_t101*(_hc6[48]*_t185*_t235*_t5 - _t2193) - _t2190*_t509 + _t2196 - _t85*(_hc6[29]*_t185*_t235*_t5 - _t2192);
  const double _t2398 = _t65*(0.2e1*_t2349 + _t2396*_t82 + _t2397);
  const double _t2405 = _t2404*_t265;
  const double _t2406 = _t286*_t512;
  const double _t2407 = _t533*_t807;
  const double _t2408 = _t133*_t930;
  const double _t2409 = _t495*_t938;
  const double _t2410 = _t763*_t933;
  const double _t2411 = _t209*_t794;
  const double _t2412 = _t799*_t906;
  const double _t2413 = _t720*_t933;
  const double _t2414 = _t2413*_t71;
  const double _t2415 = _t799*_t879;
  const double _t2416 = _t2415*_t71;
  const double _t2417 = _t284*_t536;
  const double _t2418 = _t284*_t538;
  const double _t2419 = _t174*_t928;
  const double _t2420 = _t226*_t792;
  const double _t2421 = _t191*_t823;
  const double _t2422 = _t2421*_t71;
  const double _t2423 = _t946*_t96;
  const double _t2424 = _t2423*_t71;
  const double _t2425 = _t171*_t938;
  const double _t2426 = _t224*_t807;
  const double _t2427 = _t209*_t824;
  const double _t2428 = _t133*_t947;
  const double _t2429 = _t186*_t826;
  const double _t2430 = _t89*_t949;
  const double _t2431 = _t3*_t937;
  const double _t2432 = _hc1[1]*_hc7[33]*_t185*_t235*_t5 - _t2222;
  const double _t2433 = -_t101*(_hc1[1]*_hc7[48]*_t185*_t235*_t5 - _t2224) - _t2190*_t550 + _t2225 - _t85*(_hc1[1]*_hc7[29]*_t185*_t235*_t5 - _t2223);
  const double _t2434 = _t104*_t2432 + _t1755*_t236 + 0.2e1*_t2318 + _t2433;
  const double _t2435 = _t195*_t805;
  const double _t2436 = _t105*_t937;
  const double _t2437 = _t73*(my_piecewise3(_t67, _t2130 + _t2229 + _t2431 + _t2434*_t32 - _t570*_t805 - _t570*_t937, _hc9[1]*_t2322 + _hc9[1]*_t2435 + _hc9[1]*_t2436 + _t2434*_t282 + _t258*_t548) + my_piecewise3(_t69, _t2130 + _t2220 + _t2230 + _t2434*_t33 - _t545*_t805 - _t545*_t937, (0.1e1 / 0.2e1)*_hc11[1]*_t2434*_t26 - _hc11[1]*_t2435 - _hc11[1]*_t2436 - _t2323 - _t304*_t548));
  const double _t2438 = _t280*_t578;
  const double _t2439 = _t284*_t605;
  const double _t2440 = _t1615*_t51;
  const double _t2441 = _t1965*_t51 + _t214*_t2440 + _t2235 - _t2440*_t944;
  const double _t2442 = _t50*_t814;
  const double _t2443 = _t816*_t818;
  const double _t2444 = _t31*my_piecewise3(_t35, 0, _t169*((0.2e1 / 0.3e1)*_hc1[1]*_t1*_t1656*_t26*_t45*_t46*_t50 + (0.1e1 / 0.3e1)*_hc1[1]*_t155*_t185*_t26*_t45*_t46*_t51 + (0.8e1 / 0.9e1)*_hc1[1]*_t157*_t18*_t185*_t45*_t46*_t50 + (0.8e1 / 0.9e1)*_hc1[1]*_t157*_t18*_t45*_t46*_t50*_t82 + (0.1e1 / 0.3e1)*_hc1[1]*_t215*_t26*_t45*_t46*_t51*_t82 + (0.1e1 / 0.3e1)*_hc1[2]*_t185*_t26*_t45*_t46*_t50*_t51*_t82 - _t1656*_t1771*_t50*_t816 + (0.88e2 / 0.27e2)*_t18*_t26*_t45*_t46*_t461*_t50 + (0.1e1 / 0.3e1)*_t18*_t26*_t45*_t46*_t51*_t595 - _t1836*_t2238 - _t1842*_t2236 - _t214*_t2442 - _t2245*_t814 - _t2442*_t456 - _t2443*_t548 - _t459*_t51*_t944 - _t672*_t814) + _t2239*_t2283 + _t2277*_t278 + _t2279*_t822 + _t2280*_t822 + _t2287*_t822 + _t2441*_t450 + _t581*_t820 + _t667*_t820 + _t705*_t945);
  const double _t2445 = _t2444*_t71;
  const double _t2446 = _hc6[0]*(_t173*_t2404 + 0.2e1*_t2305 + _t2310*_t237 + _t2373 + _t2375 + _t2388 + _t2393 + _t2413 + _t2415 + _t2421 + _t2423 + _t2444 + _t483*_t878 + _t691*_t799);
  const double _t2450 = (0.5e1 / 0.24e2)*_hc1[1]*_t18*_t185*_t294*_t45*_t46*_t50 - _t1815*_t840 - _t2281*_t294 - _t584*_t960;
  const double _t2451 = _t31*my_piecewise3(_t35, 0, _t152*_t168*_t961 + _t167*_t2450*_t44*_t448 + _t168*_t213*_t842 + _t168*_t44*((0.1e1 / 0.3e1)*_hc1[1]*_t1*_t148*_t18*_t294*_t45*_t46*_t50 + (0.1e1 / 0.6e1)*_hc1[1]*_t155*_t18*_t185*_t294*_t45*_t46 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t185*_t45*_t46*_t50*_t841 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t215*_t294*_t45*_t46*_t82 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t45*_t46*_t50*_t82*_t960 + (0.1e1 / 0.6e1)*_hc1[2]*_t18*_t185*_t294*_t45*_t46*_t50*_t82 - _t155*_t294*_t588 - _t166*(_t2083 + _t59*(-_t163*_t548 - _t163*_t549 + (0.8e1 / 0.3e1)*_t598 + _t601)) + (0.1e1 / 0.3e1)*_t185*_t294*_t406*_t45*_t46*_t50*_t82 - _t215*_t294*_t589 - _t2285*_t294*_t48 - _t2286*_t294 - _t48*_t587*_t840 - _t50*_t588*_t841 - _t50*_t589*_t960 - _t593*_t960 - _t594*_t841) - _t2256*_t2279 - _t2256*_t2280 - _t2256*_t2287 - _t2278*_t294 - _t2284*_t294 + _t44*_t448*_t585*_t842);
  const double _t2452 = _t96*_t962;
  const double _t2453 = _t191*_t843;
  const double _t2454 = _t295*_t531;
  const double _t2455 = _t295*_t506;
  const double _t2456 = _hc6[0]*(_t2311 + _t2451 + _t2452 + _t2453 + _t2454 + _t2455);
  const double _t2457 = _t297*_t512;
  const double _t2458 = _t89*_t965;
  const double _t2459 = _t186*_t846;
  const double _t2461 = -_hc10[41]*_t2460 - _hc10[44]*_t969 + (0.1e1 / 0.2e1)*_hc10[53]*_t206*_t30*_t301;
  const double _t2462 = _t73*(my_piecewise3(_t67, _t2325, _t105*_t892 + _t195*_t743 + _t2322*_t257 + _t2327*_t68 + _t548*_t849) + my_piecewise3(_t69, _t2321, -_t105*_t972 - _t195*_t854 - _t2326*_t305 + (0.1e1 / 0.2e1)*_t26*(_hc11[1]*_t2320 + _t2264*_t567 + _t2461*_t850) - _t305*_t586));
  const double _t2463 = _t2451*_t71;
  const double _t2464 = _t306*_t605;
  const double _t2465 = _t209*_t844;
  const double _t2466 = _t171*_t973;
  const double _t2467 = _t133*_t963;
  const double _t2468 = _t224*_t855;
  const double _t2469 = _t296*_t578;
  const double _t2470 = _t1193*_t531;
  const double _t2471 = _t495*_t973;
  const double _t2472 = _t533*_t855;
  const double _t2473 = _t1193*_t506;
  const double _t2474 = _t2452*_t71;
  const double _t2475 = _t2453*_t71;
  const double _t2476 = _t2454*_t71;
  const double _t2477 = _t306*_t538;
  const double _t2478 = _t306*_t536;
  const double _t2479 = _t209*_t845;
  const double _t2480 = _t133*_t964;
  const double _t2481 = _t2455*_t71;
  const double _t2482 = 0.2e1*_t2005;
  const double _t2483 = _t2*_t694;
  const double _t2484 = 0.2e1*_t2006;
  const double _t2485 = _t2*_t703;
  const double _t2486 = _t168*_t665;
  const double _t2487 = _t166*_t2486;
  const double _t2488 = _t1809*_t222;
  const double _t2489 = _t1612*_t1963;
  const double _t2490 = _t1812*_t2489;
  const double _t2491 = _t449*_t687;
  const double _t2492 = _t31*my_piecewise3(_t35, 0, 0.2e1*_t168*_t213*_t872 + _t168*_t44*((0.1e1 / 0.3e1)*_hc1[1]*_t18*_t185*_t215*_t239*_t45*_t46 + (0.1e1 / 0.3e1)*_hc1[1]*_t18*_t185*_t45*_t46*_t50*_t871 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t239*_t45*_t46*_t50*_t624 + (0.1e1 / 0.6e1)*_hc1[2]*_t1139*_t18*_t45*_t46*_t50*_t646 + (0.1e1 / 0.3e1)*_t1139*_t406*_t45*_t46*_t50*_t646 - _t166*(_t2083 + _t59*(_t678 + _t682 + _t684)) - _t1842*_t214*_t239 - _t1971*_t707 - _t1977*_t2082 - _t1983*_t239 - _t214*_t276*_t871 - _t673*_t871) - _t2080*_t2488 - _t2085*_t2491 + _t222*_t2282*_t44*_t448 - _t239*_t2487 - _t239*_t2490 + _t44*_t448*_t585*_t872);
  const double _t2493 = _t241*_t637;
  const double _t2494 = _t241*_t622;
  const double _t2495 = _t640*_t875;
  const double _t2500 = _t878*_t941;
  const double _t2501 = _t1304*_t688;
  const double _t2502 = _t190*_t223;
  const double _t2503 = _t237*_t2502;
  const double _t2504 = _t636*_t64;
  const double _t2505 = _t173*_t2499 + _t2304*_t881 + _t2500 + _t2501 + _t2503 + _t2504*_t723 + _t691*_t878;
  const double _t2506 = _hc6[0]*(_t2492 + _t2493 + _t2494 + _t2495 + _t2505);
  const double _t2507 = _t243*_t625;
  const double _t2508 = _t186*_t883;
  const double _t2509 = _t37*_t886;
  const double _t2510 = _t1938*_t722 + _t1939*_t722 + _t194*_t2317 + _t2319;
  const double _t2511 = -_t136*_t2509 + _t2119 + _t2130 + 0.2e1*_t2324 + _t2510*_t33;
  const double _t2512 = -_t135*_t2509 + _t2131 + _t2510*_t32;
  const double _t2513 = _hc9[1]*_t2510;
  const double _t2514 = _t73*(my_piecewise3(_t67, _t2512, _t194*_t893 + _t1943*_t259 + _t1944*_t259 + _t68*(_hc8[53]*_hc9[4]*_t649*_t890 + _hc9[4]*_t653*_t891 + _t2513)) + my_piecewise3(_t69, _t2511, (0.1e1 / 0.2e1)*_hc11[1]*_t2510*_t26 - _t194*_t968 - _t251*_t645 - _t251*_t647));
  const double _t2515 = _t2492*_t71;
  const double _t2516 = _t260*_t689;
  const double _t2517 = _t242*_t662;
  const double _t2518 = _t209*_t876;
  const double _t2519 = _t224*_t894;
  const double _t2520 = _t1111*_t637;
  const double _t2521 = _t1111*_t622;
  const double _t2522 = _t2493*_t71;
  const double _t2523 = _t2494*_t71;
  const double _t2524 = _t533*_t894;
  const double _t2525 = _t1913*_t236;
  const double _t2526 = _t65*(_t185*_t2348 + _t2350 + (0.1e1 / 0.2e1)*_t2525);
  const double _t2527 = _t226*_t901;
  const double _t2528 = _t2499*_t265;
  const double _t2529 = _t1686*_t878;
  const double _t2530 = _t2304*_t908;
  const double _t2531 = _t263*_t692;
  const double _t2532 = _t878*_t906;
  const double _t2533 = _t2161*_t662;
  const double _t2534 = _t2447*_t905;
  const double _t2535 = _t636*_t97;
  const double _t2536 = _t2501*_t71;
  const double _t2537 = _t2503*_t71;
  const double _t2538 = -_t209*_t942 - _t2500*_t71 + _t2526 + 0.2e1*_t2527 + _t2528 + _t2529 + _t2530 + (0.1e1 / 0.2e1)*_t2531 + 0.2e1*_t2532 + _t2533 + _t2534 + _t2535*_t723 - _t2536 - _t2537;
  const double _t2539 = 9.0*_t2004;
  const double _t2540 = _t237*_t2535;
  const double _t2541 = -_t1044*_t878 - _t1872*_t880 + 4.5*_t2526 + 9.0*_t2527 + 4.5*_t2528 + 4.5*_t2529 + 4.5*_t2530 + 2.25*_t2531 + 9.0*_t2532 + 4.5*_t2533 + 4.5*_t2534 - 4.5*_t2536 - 4.5*_t2537 + 2.25*_t2540;
  const double _t2544 = 0.2e1*_t919;
  const double _t2545 = _t1305*_t699;
  const double _t2546 = _t231*_t232;
  const double _t2547 = _t181*(_t2172*_t2543 + _t2381 + 0.3e1*_t2496 - 0.5e1*_t2497 + (0.3e1 / 0.2e1)*_t2498) + _t2176*_t702 + _t2180*_t2546 + _t2365*_t920 + _t2544*_t918 + _t2545 + _t696*_t918 + _t878*_t921;
  const double _t2548 = _t279*_t622;
  const double _t2549 = _t2548*_t71;
  const double _t2550 = _t878*_t908;
  const double _t2551 = _t1686*_t933;
  const double _t2552 = _t1162*_t622;
  const double _t2553 = _t279*_t637;
  const double _t2554 = _t2553*_t71;
  const double _t2555 = _t1162*_t637;
  const double _t2556 = _t65*(_t185*_t2396 + _t2397 + _t2525);
  const double _t2557 = _t286*_t625;
  const double _t2564 = _t2563*_t265;
  const double _t2565 = _t533*_t938;
  const double _t2566 = _t906*_t933;
  const double _t2567 = _t933*_t941;
  const double _t2568 = _t226*_t928;
  const double _t2569 = _t640*_t946;
  const double _t2570 = _t224*_t938;
  const double _t2571 = _t209*_t880;
  const double _t2572 = _t209*_t947;
  const double _t2573 = _t186*_t949;
  const double _t2574 = _t280*_t662;
  const double _t2575 = _t37*_t937;
  const double _t2576 = _t1938*_t236 + _t1939*_t236 + _t194*_t2432 + _t2433;
  const double _t2577 = _t194*_t937;
  const double _t2578 = _t73*(my_piecewise3(_t67, -_t135*_t2575 + _t2229 + _t2576*_t32, _hc9[1]*_t2577 + _t1943*_t806 + _t1944*_t806 + _t2576*_t282) + my_piecewise3(_t69, -_t136*_t2575 + _t2220 + _t2228 + 0.2e1*_t2431 + _t2576*_t33, (0.1e1 / 0.2e1)*_hc11[1]*_t2576*_t26 - _hc11[1]*_t2577 - _t1943*_t250 - _t1944*_t250));
  const double _t2579 = _t284*_t689;
  const double _t2580 = _t48*_t818;
  const double _t2581 = (0.2e1 / 0.3e1)*_t215*_t51;
  const double _t2582 = _t31*my_piecewise3(_t35, 0, _t169*(_t1972*_t2244 - _t214*_t2242 + _t214*_t2581 + _t2240 - _t2241*_t672 + _t2242*_t944 + _t2247*_t674 - _t2443*_t645 - _t2443*_t647 + _t2580*_t645 + _t2580*_t647 - _t2581*_t944) + _t2234*_t2488 + _t2239*_t2489 + _t2441*_t873 + _t2486*_t278 + _t2491*_t822 + _t666*_t945 + _t667*_t945);
  const double _t2583 = _t2582*_t71;
  const double _t2584 = _hc6[0]*(_t173*_t2563 + _t237*_t2504 + 0.2e1*_t2501 + 0.2e1*_t2503 + _t2548 + _t2553 + _t2567 + _t2569 + _t2582 + _t691*_t933 + _t878*_t881);
  const double _t2585 = _t2074*_t31;
  const double _t2586 = _t31*my_piecewise3(_t35, 0, 0.2e1*_t168*_t213*_t961 + _t168*_t44*((0.1e1 / 0.3e1)*_hc1[1]*_t18*_t185*_t215*_t294*_t45*_t46 + (0.1e1 / 0.3e1)*_hc1[1]*_t18*_t185*_t45*_t46*_t50*_t960 + (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t294*_t45*_t46*_t50*_t624 + (0.1e1 / 0.6e1)*_hc1[2]*_t1178*_t18*_t45*_t46*_t50*_t646 + (0.1e1 / 0.3e1)*_t1178*_t406*_t45*_t46*_t50*_t646 - _t166*(_t2083 + _t59*(_t677 + _t680 - _t681 - _t683 + _t685)) - _t1842*_t214*_t294 - _t1971*_t840 - _t1977*_t2255 - _t1983*_t294 - _t214*_t276*_t960 - _t673*_t960) + _t222*_t2450*_t44*_t448 - _t2254*_t2488 - _t2256*_t2491 - _t2487*_t294 - _t2490*_t294 + _t44*_t448*_t585*_t961);
  const double _t2587 = _t295*_t637;
  const double _t2588 = _t295*_t622;
  const double _t2589 = _t640*_t962;
  const double _t2590 = _hc6[0]*(_t2505 + _t2586 + _t2587 + _t2588 + _t2589);
  const double _t2591 = _t297*_t625;
  const double _t2592 = _t186*_t965;
  const double _t2593 = _t73*(my_piecewise3(_t67, _t2512, _t194*_t892 + _t2513*_t68 + _t645*_t849 + _t647*_t849) + my_piecewise3(_t69, _t2511, -_t194*_t972 - _t1943*_t305 - _t1944*_t305 + (0.1e1 / 0.2e1)*_t26*(_hc11[1]*_t2510 + _hc11[4]*((0.14e2 / 0.9e1)*_hc10[16]*_t675 + _t2051*_t851 + _t206*_t2461 - _t2460*_t657 + (0.14e2 / 0.9e1)*_t302*_t655 - _t555*(-_hc10[16]*_t2460 - _hc10[19]*_t969 + (0.1e1 / 0.2e1)*_hc10[44]*_t206*_t30*_t301)))));
  const double _t2594 = _t2586*_t71;
  const double _t2595 = _t306*_t689;
  const double _t2596 = _t296*_t662;
  const double _t2597 = _t209*_t963;
  const double _t2598 = _t224*_t973;
  const double _t2599 = _t1193*_t637;
  const double _t2600 = _t1193*_t622;
  const double _t2601 = _t2587*_t71;
  const double _t2602 = _t2588*_t71;
  const double _t2603 = _t533*_t973;
  const double _t2606 = _t2605*_t765;
  const double _t2607 = _t1439*_t995;
  const double _t2608 = _t173*_t353;
  const double _t2609 = _t2165*_t314;
  const double _t2623 = _t2622*_t265;
  const double _t2624 = _t379*_t95;
  const double _t2625 = _t763*_t995;
  const double _t2626 = _t2111*_t315;
  const double _t2627 = _t810*_t995;
  const double _t2628 = _t89*_t998;
  const double _t2630 = _t133*_t720;
  const double _t2632 = _t431*_t72;
  const double _t2633 = _hc0[0]*_t480;
  const double _t2634 = _t2633*_t315;
  const double _t2635 = _hc6[0]*(_t1670*_t995 + _t173*_t2622 + _t2113*_t314 + _t2605*_t483 + _t2626 + _t2627 + _t2634);
  const double _t2639 = _t314*_t497;
  const double _t2640 = 18.0*_t2630;
  const double _t2641 = _hc0[0]*_t2632;
  const double _t2645 = _t2644*_t765;
  const double _t2646 = _t1017*_t1439;
  const double _t2647 = _t2165*_t323;
  const double _t2660 = _t265*_t2659;
  const double _t2661 = _t1017*_t763;
  const double _t2662 = _t2111*_t324;
  const double _t2663 = _t1017*_t810;
  const double _t2664 = _t1020*_t89;
  const double _t2666 = _t2633*_t324;
  const double _t2667 = _hc6[0]*(_t1017*_t1670 + _t173*_t2659 + _t2113*_t323 + _t2644*_t483 + _t2662 + _t2663 + _t2666);
  const double _t2672 = _t323*_t497;
  const double _t2674 = _t2673*_t765;
  const double _t2675 = _t1686*_t995;
  const double _t2676 = _t173*_t512;
  const double _t2677 = _t2363*_t314;
  const double _t2686 = _t265*_t2685;
  const double _t2688 = _t2687*_t379;
  const double _t2689 = _t1036*_t763;
  const double _t2690 = _t2364*_t314;
  const double _t2691 = _t906*_t995;
  const double _t2692 = _t2308*_t314;
  const double _t2693 = _t2692*_t71;
  const double _t2694 = _t1036*_t720;
  const double _t2695 = _t2694*_t71;
  const double _t2696 = _t2306*_t314;
  const double _t2697 = _t2696*_t71;
  const double _t2698 = _t879*_t995;
  const double _t2699 = _t2698*_t71;
  const double _t2700 = _t186*_t998;
  const double _t2701 = _t1039*_t89;
  const double _t2702 = _t578*_t72;
  const double _t2703 = _hc0[0]*_t604;
  const double _t2704 = _t2703*_t315;
  const double _t2705 = _hc6[0]*(_t173*_t2685 + _t2310*_t314 + _t2673*_t483 + _t2692 + _t2694 + _t2696 + _t2698 + _t2704 + _t691*_t995);
  const double _t2706 = _t1132*_t1867;
  const double _t2708 = _t1871*_t879;
  const double _t2709 = _t1872*_t720;
  const double _t2710 = _hc0[0]*_t2702;
  const double _t2711 = _t1017*_t1686;
  const double _t2713 = _t2712*_t765;
  const double _t2714 = _t2363*_t323;
  const double _t2724 = _t265*_t2723;
  const double _t2726 = _t2725*_t379;
  const double _t2727 = _t1054*_t763;
  const double _t2728 = _t2364*_t323;
  const double _t2729 = _t1017*_t906;
  const double _t2730 = _t2308*_t323;
  const double _t2731 = _t2730*_t71;
  const double _t2732 = _t1054*_t720;
  const double _t2733 = _t2732*_t71;
  const double _t2734 = _t2306*_t323;
  const double _t2735 = _t2734*_t71;
  const double _t2736 = _t1017*_t879;
  const double _t2737 = _t2736*_t71;
  const double _t2738 = _t1020*_t186;
  const double _t2739 = _t1057*_t89;
  const double _t2740 = _t2703*_t324;
  const double _t2741 = _hc6[0]*(_t1017*_t691 + _t173*_t2723 + _t2310*_t323 + _t2712*_t483 + _t2730 + _t2732 + _t2734 + _t2736 + _t2740);
  const double _t2743 = _t2673*_t908;
  const double _t2744 = _t1036*_t1686;
  const double _t2745 = _t173*_t625;
  const double _t2746 = _t2535*_t314;
  const double _t2752 = _t265*_t2751;
  const double _t2753 = _t190*_t905;
  const double _t2754 = _t1036*_t906;
  const double _t2755 = _t2502*_t315;
  const double _t2756 = _t1036*_t941;
  const double _t2757 = _t1039*_t186;
  const double _t2758 = _t209*_t879;
  const double _t2759 = _t662*_t72;
  const double _t2760 = _hc0[0]*_t688;
  const double _t2761 = _t2760*_t315;
  const double _t2762 = _hc6[0]*(_t1036*_t691 + _t173*_t2751 + _t2504*_t314 + _t2673*_t881 + _t2755 + _t2756 + _t2761);
  const double _t2763 = _t1132*_t699;
  const double _t2764 = 9.0*_t905;
  const double _t2765 = 18.0*_t2758;
  const double _t2766 = _hc0[0]*_t2759;
  const double _t2767 = _t2712*_t908;
  const double _t2768 = _t1054*_t1686;
  const double _t2769 = _t2535*_t323;
  const double _t2775 = _t265*_t2774;
  const double _t2776 = _t1054*_t906;
  const double _t2777 = _t2502*_t324;
  const double _t2778 = _t1054*_t941;
  const double _t2779 = _t1057*_t186;
  const double _t2780 = _t2760*_t324;
  const double _t2781 = _hc6[0]*(_t1054*_t691 + _t173*_t2774 + _t2504*_t323 + _t2712*_t881 + _t2777 + _t2778 + _t2780);
  const double _t2787 = _t1072*((0.5e1 / 0.144e3)*_t2782*_t37 + _t2783 + _t2784 - _t2786);
  const double _t2788 = _t449*_t709;
  const double _t2789 = _t154*_t452;
  const double _t2790 = (0.1e1 / 0.6e1)*_hc1[1]*_t110*_t18*_t45*_t452*_t46*_t50 - _t111*_t669 - _t1629*_t2789 - _t1639*_t166;
  const double _t2791 = _t1071*_t1612;
  const double _t2792 = _t2790*_t2791;
  const double _t2793 = (0.5e1 / 0.96e2)*_t2792;
  const double _t2794 = _t31*my_piecewise3(_t35, 0, _t1069*_t2787 + _t1069*_t2793 - _t2080*_t2788);
  const double _t2795 = _t1074*_t96;
  const double _t2796 = _t1076*_t719;
  const double _t2797 = 0.2e1*_t2796;
  const double _t2798 = _t241*_t95;
  const double _t2799 = _t237*_t2798;
  const double _t2800 = _t64*_t719;
  const double _t2801 = _t237*_t2800;
  const double _t2802 = _t1304*_t711;
  const double _t2803 = 0.2e1*_t2802;
  const double _t2804 = _t2799 + _t2801 + _t2803;
  const double _t2813 = _t1082*_t170;
  const double _t2814 = (0.1e1 / 0.2e1)*_t2813;
  const double _t2815 = _t1085*_t720;
  const double _t2816 = _t1089*_t720;
  const double _t2820 = _t173*_t2812 + _t2814 + _t2815 - _t2816 - _t2817*_t483 + _t2819*_t483;
  const double _t2821 = _hc6[0]*(_t2794 + _t2795 + _t2797 + _t2804 + _t2820);
  const double _t2822 = _t1091*_t89;
  const double _t2823 = _t243*_t758;
  const double _t2824 = -_t1095*_t545;
  const double _t2825 = -_hc7[26]*_t1093 + (0.1e1 / 0.4e1)*_hc7[29]*_t1080*_t51;
  const double _t2826 = _t1080*_t732;
  const double _t2827 = -_hc7[16]*_t1093 + (0.1e1 / 0.4e1)*_hc7[19]*_t1080*_t51;
  const double _t2828 = -0.1e1 / 0.3e1*_hc7[10]*_t1086*_t83 + _t101*(-_hc7[41]*_t1093 + (0.1e1 / 0.4e1)*_hc7[44]*_t1080*_t51) + _t2826 + _t2827*_t85;
  const double _t2829 = _hc1[1]*_t2825*_t82 - _t2828;
  const double _t2830 = _t2824 + _t2829*_t33;
  const double _t2831 = my_piecewise3(_t69, _t2830, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t2829 - _t105*_t1097);
  const double _t2832 = _t1095*_t3;
  const double _t2833 = -_t1095*_t570;
  const double _t2834 = _t2829*_t32 + _t2832 + _t2833;
  const double _t2836 = -_hc8[16]*_t2835 + (0.1e1 / 0.4e1)*_hc8[19]*_t1103*_t52;
  const double _t2837 = -_hc8[41]*_t2835 + (0.1e1 / 0.4e1)*_hc8[44]*_t1103*_t52;
  const double _t2838 = _hc9[1]*_t2829;
  const double _t2839 = _t73*(_t2831 + my_piecewise3(_t67, _t2834, _t105*_t1105 + _t68*(_hc9[4]*((0.1e1 / 0.3e1)*_t1101*_t123 - _t1103*_t745 + _t131*_t2837 - _t2836*_t420) + _t2838)));
  const double _t2840 = _t2794*_t71;
  const double _t2841 = _t1106*_t171;
  const double _t2842 = _t1075*_t133;
  const double _t2843 = _t260*_t712;
  const double _t2844 = _t242*_t748;
  const double _t2845 = _t1106*_t495;
  const double _t2846 = _t263*_t725;
  const double _t2847 = _t2795*_t71;
  const double _t2848 = _t260*_t713;
  const double _t2849 = _t1111*_t760;
  const double _t2850 = _t1111*_t95;
  const double _t2851 = _t237*_t2850;
  const double _t2852 = _t2799*_t71;
  const double _t2853 = _t2803*_t71;
  const double _t2854 = _t260*_t811;
  const double _t2855 = _t1077*_t1701;
  const double _t2856 = _t2161*_t748;
  const double _t2857 = -_hc6[26]*_t1093 + (0.1e1 / 0.4e1)*_hc6[29]*_t1080*_t51;
  const double _t2858 = _t1080*_t755;
  const double _t2859 = -_hc6[16]*_t1093 + (0.1e1 / 0.4e1)*_hc6[19]*_t1080*_t51;
  const double _t2860 = -0.1e1 / 0.3e1*_hc6[10]*_t1086*_t83 + _t101*(-_hc6[41]*_t1093 + (0.1e1 / 0.4e1)*_hc6[44]*_t1080*_t51) + _t2858 + _t2859*_t85;
  const double _t2861 = _t2857*_t82 - _t2860;
  const double _t2862 = _t2861*_t65;
  const double _t2863 = _t1115*_t174;
  const double _t2864 = _t265*_t2812;
  const double _t2865 = _t1082*_t379;
  const double _t2866 = _t2814*_t71;
  const double _t2867 = _t719*_t97;
  const double _t2868 = _t237*_t2867;
  const double _t2869 = _t1089*_t763;
  const double _t2870 = _t2815*_t71;
  const double _t2871 = _t2817*_t765;
  const double _t2872 = _t1085*_t763 + _t2816*_t71 + _t2819*_t765 + _t2862 + _t2863 + _t2864 + (0.1e1 / 0.2e1)*_t2865 - _t2866 + _t2868 - _t2869 - _t2870 - _t2871;
  const double _t2873 = _t2796*_t71;
  const double _t2874 = 4.5*_t2852;
  const double _t2875 = _t2802*_t497;
  const double _t2876 = _t260*_t721;
  const double _t2877 = 9.0*_t2876;
  const double _t2878 = _t1077*_t1871;
  const double _t2879 = _t2813*_t71;
  const double _t2880 = 2.25*_t2879;
  const double _t2881 = _t1122*_t765;
  const double _t2882 = _t1124*_t720;
  const double _t2883 = _t1122*_t763;
  const double _t2884 = _t1124*_t765;
  const double _t2885 = 1.125*_t2884;
  const double _t2886 = _t1124*_t763;
  const double _t2887 = 2.25*_t2886;
  const double _t2888 = _t1122*_t720;
  const double _t2889 = _t2888*_t71;
  const double _t2890 = 2.25*_t2889;
  const double _t2891 = 4.5*_t2862 + 4.5*_t2863 + 4.5*_t2864 + 2.25*_t2865 + 4.5*_t2868 - _t2880 + 1.125*_t2881 + 2.25*_t2882*_t71 + 2.25*_t2883 - _t2885 - _t2887 - _t2890;
  const double _t2892 = _t1128*_t778;
  const double _t2893 = _t31*_t772;
  const double _t2894 = 0.2e1*_t1305;
  const double _t2895 = _t2894*_t778;
  const double _t2897 = _t273*_t2896;
  const double _t2898 = _t2449*_t2893 + _t2895 + 0.2e1*_t2897;
  const double _t2902 = _t1082*_t488;
  const double _t2903 = (0.3e1 / 0.4e1)*_t779;
  const double _t2906 = _t1085*_t780 - _t1089*_t780 + _t1122*_t2903 - _t1124*_t2903 + _t181*((0.3e1 / 0.4e1)*_t2805 + (0.5e1 / 0.4e1)*_t2809 - 0.3e1 / 0.4e1*_t2899 - 0.5e1 / 0.4e1*_t2900 + _t2901) + _t182*_t2905 + (0.1e1 / 0.2e1)*_t2902;
  const double _t2907 = _t2*_t768;
  const double _t2908 = _t2*_t268;
  const double _t2909 = 0.2e1*_t2908;
  const double _t2910 = _t1068 + _t1120 + _t1136;
  const double _t2912 = _t1072*_t1139;
  const double _t2913 = _t2911*_t2912;
  const double _t2915 = _t2085*_t449;
  const double _t2916 = _t1140*_t1612;
  const double _t2917 = _t2790*_t2916;
  const double _t2919 = _t31*my_piecewise3(_t35, 0, (0.5e1 / 0.12e2)*_t18*_t26*_t44*_t448*_t45*_t46*_t50*_t51*_t709 - _t2913*_t2914 - _t2915*_t820 - _t2917*_t2918);
  const double _t2920 = _t1143*_t96;
  const double _t2921 = _t1076*_t799;
  const double _t2922 = _t279*_t760;
  const double _t2925 = _t1304*_t823;
  const double _t2926 = _t279*_t95;
  const double _t2927 = _t2926*_t723;
  const double _t2928 = _t64*_t799;
  const double _t2929 = _t1085*_t483 - _t1089*_t483 + _t173*_t2924 + _t2813 - _t2882 + _t2888 + _t2922 + _t2925 + _t2927 + _t2928*_t723;
  const double _t2930 = _t2804 + _t2919 + _t2920 + _t2921 + _t2929;
  const double _t2931 = -_hc6[26]*_t1088 + (0.1e1 / 0.2e1)*_hc6[29]*_t1080*_t51;
  const double _t2932 = -0.2e1 / 0.3e1*_hc6[10]*_t1086*_t83;
  const double _t2933 = _t1080*_t789;
  const double _t2934 = -_hc6[16]*_t1088 + (0.1e1 / 0.2e1)*_hc6[19]*_t1080*_t51;
  const double _t2935 = _t101*(-_hc6[41]*_t1088 + (0.1e1 / 0.2e1)*_hc6[44]*_t1080*_t51) + _t2932 + _t2933 + _t2934*_t85;
  const double _t2936 = _t2931*_t82 - _t2935;
  const double _t2937 = _t2919*_t71;
  const double _t2938 = _t1156*_t171;
  const double _t2939 = _t284*_t712;
  const double _t2940 = _t260*_t824;
  const double _t2941 = _t1144*_t133;
  const double _t2942 = _t242*_t807;
  const double _t2943 = _t280*_t748;
  const double _t2944 = -_t1155*_t545;
  const double _t2945 = -_hc7[26]*_t1088 + (0.1e1 / 0.2e1)*_hc7[29]*_t1080*_t51;
  const double _t2946 = -0.2e1 / 0.3e1*_hc7[10]*_t1086*_t83;
  const double _t2947 = _t1080*_t803;
  const double _t2948 = -_hc7[16]*_t1088 + (0.1e1 / 0.2e1)*_hc7[19]*_t1080*_t51;
  const double _t2949 = _t101*(-_hc7[41]*_t1088 + (0.1e1 / 0.2e1)*_hc7[44]*_t1080*_t51) + _t2946 + _t2947 + _t2948*_t85;
  const double _t2950 = _hc1[1]*_t2945*_t82 - _t2949;
  const double _t2951 = _t105*_t1155;
  const double _t2952 = _t1155*_t3;
  const double _t2953 = -_t1155*_t570;
  const double _t2954 = my_piecewise3(_t67, _t2950*_t32 + _t2952 + _t2953, _hc9[1]*_t2951 + _t282*_t2950) + my_piecewise3(_t69, _t2944 + _t2950*_t33, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t2950 - _hc11[1]*_t2951);
  const double _t2955 = _t2920*_t71;
  const double _t2956 = _t2921*_t71;
  const double _t2957 = _t284*_t713;
  const double _t2958 = _t260*_t794;
  const double _t2959 = -_hc0[10]*_t235*_t5*_t71*_t719*_t72;
  const double _t2960 = _t2922*_t71;
  const double _t2961 = _t2925*_t71;
  const double _t2962 = _t284*_t721;
  const double _t2963 = _t1146*_t133;
  const double _t2964 = -_hc0[0]*_hc0[10]*_t1086*_t170*_t5*_t71 - _hc0[0]*_hc0[10]*_t235*_t5*_t72*_t807 - _hc0[0]*_hc0[16]*_t1080*_t133*_t51*_t72 - _hc0[0]*_t284*_t719*_t72 - _hc0[0]*_t2924*_t71*_t72 - 0.1e1 / 0.2e1*_hc0[10]*_t235*_t284*_t5*_t72*_t95 - 0.1e1 / 0.2e1*_hc0[10]*_t235*_t5*_t71*_t72*_t799 - 0.1e1 / 0.2e1*_hc0[16]*_t1080*_t51*_t71*_t72*_t95 - 0.1e1 / 0.2e1*_hc6[10]*_t235*_t5*_t826 - _t1079*_t1080*_t133*_t51*_t72 + _t1089*_t765 - _t286*_t758 + _t2879 + _t2886 + _t2889 + _t2927*_t71 + _t2959 + _t2960 + _t2961 + _t2962 + _t2963;
  const double _t2965 = -4.5*_hc0[10]*_t235*_t5*_t71*_t719*_t72;
  const double _t2966 = 2.25*_t237*_t71;
  const double _t2967 = -4.5*_hc0[0]*_hc0[10]*_t1086*_t170*_t5*_t71 - 4.5*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t807 - 4.5*_hc0[0]*_hc0[16]*_t1080*_t133*_t51*_t72 - 4.5*_hc0[0]*_t284*_t719*_t72 - 4.5*_hc0[0]*_t2924*_t71*_t72 - 2.25*_hc0[10]*_t235*_t284*_t5*_t72*_t95 - 2.25*_hc0[10]*_t235*_t5*_t71*_t72*_t799 - 2.25*_hc0[16]*_t1080*_t51*_t71*_t72*_t95 - 2.25*_hc6[10]*_t235*_t5*_t826 - 4.5*_t1079*_t1080*_t133*_t51*_t72 - 4.5*_t286*_t758 + 4.5*_t2879 + 2.25*_t2884 + 4.5*_t2886 + 4.5*_t2889 + _t2926*_t2966 + 4.5*_t2960 + 4.5*_t2961 + 4.5*_t2962 + 4.5*_t2963 + _t2965;
  const double _t2970 = (0.3e1 / 0.2e1)*_t779;
  const double _t2971 = _t31*_t834;
  const double _t2972 = _t1305*_t832;
  const double _t2973 = _t2896*_t291;
  const double _t2974 = _t1122*_t780;
  const double _t2975 = _t1124*_t780;
  const double _t2976 = _t1122*_t2970 - _t1124*_t2970 + _t1675*_t2904 + _t181*((0.3e1 / 0.2e1)*_t2805 + (0.5e1 / 0.2e1)*_t2809 - 0.3e1 / 0.2e1*_t2899 - 0.5e1 / 0.2e1*_t2900 + _t2968) + _t270*_t2971 + _t2902 + _t291*_t2969 + _t2972 + _t2973 + _t2974 - _t2975;
  const double _t2977 = _t2*_t274;
  const double _t2978 = _t2*_t783;
  const double _t2979 = _t1137 + _t1138 + _t1168 + _t1175;
  const double _t2980 = _t2798*_t723;
  const double _t2981 = _t295*_t95;
  const double _t2982 = _t2981*_t723;
  const double _t2983 = _t1180*_t96;
  const double _t2984 = _t2983*_t71;
  const double _t2985 = _t295*_t760;
  const double _t2986 = _t2985*_t71;
  const double _t2987 = _t260*_t845;
  const double _t2988 = _t306*_t713;
  const double _t2989 = _t1077*_t133;
  const double _t2990 = _t1183*_t133;
  const double _t2991 = _t1181*_t133;
  const double _t2992 = _t306*_t721;
  const double _t2993 = _t242*_t855;
  const double _t2994 = _t296*_t748;
  const double _t2995 = _t1187*_t171;
  const double _t2996 = _t1304*_t843;
  const double _t2997 = _t2996*_t71;
  const double _t2998 = _t2802*_t71;
  const double _t2999 = my_piecewise3(_t67, _t2834, _t105*_t1104 + _t2838*_t68);
  const double _t3000 = _t2831 + _t2999;
  const double _t3001 = _t260*_t844;
  const double _t3002 = _t306*_t712;
  const double _t3003 = (0.5e1 / 0.96e2)*_t1178;
  const double _t3004 = _t31*my_piecewise3(_t35, 0, _t1179*_t2913 - _t2256*_t2788 - _t2915*_t842 + _t2917*_t3003);
  const double _t3005 = _t3004*_t71;
  const double _t3006 = _t2801 + _t2820;
  const double _t3007 = _t2796 + _t2802 + _t2980 + _t2982 + _t2983 + _t2985 + _t2996 + _t3004 + _t3006;
  const double _t3008 = _t237*_t2981;
  const double _t3009 = _t3008*_t71;
  const double _t3010 = _t2969*_t311;
  const double _t3011 = _t31*_t864;
  const double _t3012 = _t2896*_t311;
  const double _t3013 = _t2895 + _t2906;
  const double _t3014 = _t1176 + _t1177 + _t1199 + _t1203;
  const double _t3015 = _t1213*_t96;
  const double _t3016 = _t3015*_t71;
  const double _t3018 = _t2926*_t3017;
  const double _t3019 = _t799*_t97;
  const double _t3020 = _hc6[26]*_t82;
  const double _t3025 = -0.4e1 / 0.3e1*_hc6[10]*_t1086*_t83 + _hc6[19]*_t3022 - 0.1e1 / 0.6e1*_hc6[41]*_t1086*_t12*_t13*_t51 + _hc6[44]*_t3024 + _t2933;
  const double _t3026 = _t65*(_hc6[29]*_t1080*_t51*_t82 - _t1087*_t3020 - _t3025);
  const double _t3027 = _t1335*_t799;
  const double _t3028 = _t1162*_t95;
  const double _t3029 = _t284*_t794;
  const double _t3030 = _hc0[0]*_t1162*_t799;
  const double _t3033 = _t265*_t3032;
  const double _t3034 = _t1222*_t495;
  const double _t3035 = _t286*_t792;
  const double _t3036 = _t2161*_t807;
  const double _t3037 = _t1214*_t133;
  const double _t3038 = _t280*_t807;
  const double _t3039 = _t1124*_t810;
  const double _t3040 = _t1122*_t810;
  const double _t3041 = _t1222*_t171;
  const double _t3042 = _t1207*_t174;
  const double _t3043 = _t1209*_t174;
  const double _t3044 = _t1225*_t89;
  const double _t3048 = _t1141*_t2233;
  const double _t3050 = _t31*my_piecewise3(_t35, 0, _t1212*((0.5e1 / 0.36e2)*_t2782*_t37 + _t3045 + _t3046 - _t3047) + _t2792*_t3049 + _t3048*_t820);
  const double _t3051 = _t3050*_t71;
  const double _t3052 = _t284*_t824;
  const double _t3053 = _hc7[26]*_t104;
  const double _t3054 = -0.4e1 / 0.3e1*_hc7[10]*_t1086*_t83 + _hc7[19]*_t3022 - 0.1e1 / 0.6e1*_hc7[41]*_t1086*_t12*_t13*_t51 + _hc7[44]*_t3024 + _t2947;
  const double _t3055 = _hc1[1]*_hc7[29]*_t1080*_t51*_t82 - _t1087*_t3053 - _t3054;
  const double _t3056 = _hc7[10]*_t348;
  const double _t3058 = _t3056*_t3057;
  const double _t3059 = _hc7[16]*_t1080;
  const double _t3060 = _t3059*_t461;
  const double _t3061 = _t3060*nb;
  const double _t3062 = _t3058 - _t3061;
  const double _t3063 = _hc11[1]*_t105;
  const double _t3064 = _t3059*_t51;
  const double _t3066 = _t3056*_t3065;
  const double _t3067 = _t3060*na;
  const double _t3068 = _t3066 - _t3067;
  const double _t3069 = _t157*_t3059;
  const double _t3070 = -_t1218 + _t3069;
  const double _t3071 = _hc9[1]*_t105;
  const double _t3072 = _t73*(my_piecewise3(_t67, _t3055*_t32 + _t3068 + _t3070, -_t1220*_t3071 + _t282*_t3055 + _t3064*_t3071) + my_piecewise3(_t69, _t3055*_t33 + _t3062, _t1220*_t3063 + _t283*_t3055 - _t3063*_t3064));
  const double _t3073 = _t263*_t826;
  const double _t3074 = _hc6[0]*(_t1122*_t483 - _t1124*_t483 + _t173*_t3032 + 0.2e1*_t2813 + 0.4e1*_t2925 + _t2928*_t3017 + _t3015 + _t3018 + _t3027 - _t3039 + _t3040 + _t3050);
  const double _t3076 = 0.2e1*_t1172;
  const double _t3078 = _t182*_t3077;
  const double _t3079 = _t237*_t497;
  const double _t3080 = _t1345*_t237;
  const double _t3081 = _t2*_t828;
  const double _t3082 = _t2*_t288;
  const double _t3083 = 0.2e1*_t3082;
  const double _t3084 = _t1205 + _t1228 + _t1234;
  const double _t3085 = _t1072*_t1178*_t2914;
  const double _t3086 = _t2256*_t449;
  const double _t3087 = _t1238*_t1612*_t2918;
  const double _t3088 = _t31*my_piecewise3(_t35, 0, (0.5e1 / 0.12e2)*_t18*_t26*_t44*_t448*_t45*_t46*_t50*_t51*_t842 - _t2790*_t3087 - _t2911*_t3085 - _t3086*_t820);
  const double _t3089 = _t1239*_t96;
  const double _t3090 = _t1182*_t799;
  const double _t3091 = 0.2e1*_t2996 + _t3008;
  const double _t3092 = _t2801 + _t2929 + _t3088 + _t3089 + _t3090 + _t3091;
  const double _t3095 = _hc6[19]*_t3093 - 0.1e1 / 0.12e2*_hc6[41]*_t1086*_t12*_t13*_t51 + _hc6[44]*_t3094 + _t2858 + _t2932;
  const double _t3096 = (0.1e1 / 0.2e1)*_hc6[29]*_t1080*_t51*_t82 - _t1088*_t3020 - _t3095;
  const double _t3097 = _t3088*_t71;
  const double _t3098 = _t284*_t844;
  const double _t3099 = _t306*_t824;
  const double _t3100 = _t1244*_t171;
  const double _t3101 = _t1240*_t133;
  const double _t3102 = _t296*_t807;
  const double _t3103 = _t280*_t855;
  const double _t3104 = _hc7[19]*_t3093 - 0.1e1 / 0.12e2*_hc7[41]*_t1086*_t12*_t13*_t51 + _hc7[44]*_t3094 + _t2826 + _t2946;
  const double _t3105 = (0.1e1 / 0.2e1)*_hc1[1]*_hc7[29]*_t1080*_t51*_t82 - _t1088*_t3053 - _t3104;
  const double _t3106 = (0.1e1 / 0.2e1)*_t3058 - 0.1e1 / 0.2e1*_t3061;
  const double _t3107 = _hc11[1]*_t104;
  const double _t3108 = _t2818*_t3059;
  const double _t3109 = (0.1e1 / 0.2e1)*_t3066 - 0.1e1 / 0.2e1*_t3067;
  const double _t3110 = -0.1e1 / 0.2e1*_t1218 + (0.1e1 / 0.2e1)*_t3069;
  const double _t3111 = _hc9[1]*_t104;
  const double _t3112 = my_piecewise3(_t67, _t3105*_t32 + _t3109 + _t3110, -_t1094*_t3111 + _t282*_t3105 + _t3108*_t3111) + my_piecewise3(_t69, _t3105*_t33 + _t3106, _t1094*_t3107 + _t283*_t3105 - _t3107*_t3108);
  const double _t3113 = _t3089*_t71;
  const double _t3114 = _t3090*_t71;
  const double _t3115 = _t284*_t845;
  const double _t3116 = _t306*_t794;
  const double _t3117 = 0.2e1*_t2997;
  const double _t3118 = _t306*_t811;
  const double _t3119 = _t1183*_t1701;
  const double _t3120 = 4.5*_t3009;
  const double _t3121 = _t2996*_t497;
  const double _t3122 = 9.0*_t2992;
  const double _t3123 = _t1183*_t1871;
  const double _t3124 = _t2449*_t3011 + 0.2e1*_t3012;
  const double _t3125 = _t2*_t292;
  const double _t3126 = _t2*_t309;
  const double _t3127 = _t1235 + _t1236 + _t1252 + _t1258;
  const double _t3128 = _t31*my_piecewise3(_t35, 0, _t1261*_t2787 + _t1261*_t2793 - _t2254*_t449*_t842);
  const double _t3129 = _t1262*_t96;
  const double _t3130 = _hc6[0]*(0.2e1*_t2985 + _t3006 + _t3091 + _t3128 + _t3129);
  const double _t3131 = _t1264*_t89;
  const double _t3132 = _t297*_t758;
  const double _t3134 = -_hc10[41]*_t3133 + (0.1e1 / 0.4e1)*_hc10[44]*_t1269*_t55;
  const double _t3135 = _t73*(_t2999 + my_piecewise3(_t69, _t2830, -_t105*_t1270 + (0.1e1 / 0.2e1)*_t26*(_hc11[1]*_t2829 + _t3134*_t850)));
  const double _t3136 = _t3128*_t71;
  const double _t3137 = _t1271*_t171;
  const double _t3138 = _t1263*_t133;
  const double _t3139 = _t306*_t844;
  const double _t3140 = _t296*_t855;
  const double _t3141 = _t1271*_t495;
  const double _t3142 = _t263*_t846;
  const double _t3143 = _t3129*_t71;
  const double _t3144 = _t306*_t845;
  const double _t3145 = _t1193*_t760;
  const double _t3146 = _t1193*_t95;
  const double _t3147 = _t237*_t3146;
  const double _t3148 = _t2161*_t855;
  const double _t3149 = 0.2e1*_t1259;
  const double _t3150 = 0.2e1*_t3126;
  const double _t3151 = _t1260*_t312 + _t1276 + _t1279;
  const double _t3153 = _t1072*(-_t2783 - _t2784 - _t2786 + (0.5e1 / 0.144e3)*_t3152*_t37);
  const double _t3154 = (0.1e1 / 0.6e1)*_hc1[1]*_t18*_t203*_t45*_t452*_t46*_t50 - _t166*_t1833 - _t1828*_t2789 - _t204*_t669;
  const double _t3155 = _t2791*_t3154;
  const double _t3156 = (0.5e1 / 0.96e2)*_t3155;
  const double _t3157 = _t31*my_piecewise3(_t35, 0, _t1069*_t3153 + _t1069*_t3156 - _t2080*_t449*_t872);
  const double _t3158 = _t1074*_t191;
  const double _t3159 = _t1076*_t878;
  const double _t3160 = 0.2e1*_t3159;
  const double _t3161 = _t190*_t241;
  const double _t3162 = _t237*_t3161;
  const double _t3163 = _t64*_t878;
  const double _t3164 = _t237*_t3163;
  const double _t3165 = _t1304*_t875;
  const double _t3166 = 0.2e1*_t3165;
  const double _t3167 = _t3162 + _t3164 + _t3166;
  const double _t3173 = _t1082*_t223;
  const double _t3174 = (0.1e1 / 0.2e1)*_t3173;
  const double _t3175 = _t1085*_t879;
  const double _t3176 = _t1089*_t879;
  const double _t3177 = _t173*_t3172 - _t2817*_t881 + _t2819*_t881 + _t3174 + _t3175 - _t3176;
  const double _t3178 = _hc6[0]*(_t3157 + _t3158 + _t3160 + _t3167 + _t3177);
  const double _t3179 = _t1091*_t186;
  const double _t3180 = _t243*_t901;
  const double _t3181 = _hc1[1]*_t185*_t2825 - _t2828;
  const double _t3182 = _t2824 + _t2832 + _t3181*_t33;
  const double _t3183 = my_piecewise3(_t69, _t3182, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t3181 - _t1097*_t195);
  const double _t3184 = _t2833 + _t3181*_t32;
  const double _t3185 = _hc9[1]*_t3181;
  const double _t3186 = _t73*(_t3183 + my_piecewise3(_t67, _t3184, _t1105*_t195 + _t68*(_t2837*_t889 + _t3185)));
  const double _t3187 = _t3157*_t71;
  const double _t3188 = _t1106*_t224;
  const double _t3189 = _t1075*_t209;
  const double _t3190 = _t260*_t876;
  const double _t3191 = _t242*_t894;
  const double _t3192 = _t1106*_t533;
  const double _t3193 = _t263*_t883;
  const double _t3194 = _t3158*_t71;
  const double _t3195 = _t260*_t877;
  const double _t3197 = _t1111*_t3196;
  const double _t3198 = _t1111*_t2447;
  const double _t3199 = _t3162*_t71;
  const double _t3200 = _t3166*_t71;
  const double _t3201 = _t260*_t942;
  const double _t3202 = _t1077*_t1911;
  const double _t3203 = _t2161*_t894;
  const double _t3204 = _t185*_t2857 - _t2860;
  const double _t3205 = _t3204*_t65;
  const double _t3206 = _t1115*_t226;
  const double _t3207 = _t265*_t3172;
  const double _t3208 = _t1082*_t905;
  const double _t3209 = _t3174*_t71;
  const double _t3210 = _t878*_t97;
  const double _t3211 = _t237*_t3210;
  const double _t3212 = _t1089*_t906;
  const double _t3213 = _t3175*_t71;
  const double _t3214 = _t2817*_t908;
  const double _t3215 = _t1085*_t906 + _t2819*_t908 + _t3176*_t71 + _t3205 + _t3206 + _t3207 + (0.1e1 / 0.2e1)*_t3208 - _t3209 + _t3211 - _t3212 - _t3213 - _t3214;
  const double _t3216 = _t3159*_t71;
  const double _t3217 = 4.5*_t3199;
  const double _t3218 = _t3165*_t497;
  const double _t3219 = _t260*_t880;
  const double _t3220 = 9.0*_t3219;
  const double _t3221 = _t1077*_t1872;
  const double _t3222 = _t3173*_t71;
  const double _t3223 = 2.25*_t3222;
  const double _t3224 = _t1122*_t908;
  const double _t3225 = _t1124*_t879;
  const double _t3226 = _t1122*_t906;
  const double _t3227 = _t1124*_t908;
  const double _t3228 = 1.125*_t3227;
  const double _t3229 = _t1124*_t906;
  const double _t3230 = 2.25*_t3229;
  const double _t3231 = _t1122*_t879;
  const double _t3232 = _t3231*_t71;
  const double _t3233 = 2.25*_t3232;
  const double _t3234 = 4.5*_t3205 + 4.5*_t3206 + 4.5*_t3207 + 2.25*_t3208 + 4.5*_t3211 - _t3223 + 1.125*_t3224 + 2.25*_t3225*_t71 + 2.25*_t3226 - _t3228 - _t3230 - _t3233;
  const double _t3235 = _t1128*_t918;
  const double _t3236 = _t31*_t915;
  const double _t3237 = _t2894*_t918;
  const double _t3239 = _t273*_t3238;
  const double _t3240 = _t2449*_t3236 + _t3237 + 0.2e1*_t3239;
  const double _t3244 = _t1082*_t920;
  const double _t3245 = (0.3e1 / 0.4e1)*_t919;
  const double _t3246 = _t1085*_t921 - _t1089*_t921 + _t1122*_t3245 - _t1124*_t3245 + _t181*(_t2901 + (0.5e1 / 0.4e1)*_t3171 - 0.3e1 / 0.4e1*_t3241 + (0.3e1 / 0.4e1)*_t3242 - 0.5e1 / 0.4e1*_t3243) + _t232*_t2905 + (0.1e1 / 0.2e1)*_t3244;
  const double _t3247 = _t2*_t911;
  const double _t3249 = _t2912*_t3248;
  const double _t3250 = _t2916*_t3154;
  const double _t3251 = _t31*my_piecewise3(_t35, 0, (0.5e1 / 0.12e2)*_t18*_t26*_t44*_t448*_t45*_t46*_t50*_t51*_t872 - _t2914*_t3249 - _t2915*_t945 - _t2918*_t3250);
  const double _t3252 = _t1143*_t191;
  const double _t3253 = _t1076*_t933;
  const double _t3254 = _t1145*_t878;
  const double _t3256 = _t1304*_t946;
  const double _t3257 = _t190*_t279;
  const double _t3258 = _t3257*_t723;
  const double _t3259 = _t64*_t933;
  const double _t3260 = _t1085*_t881 - _t1089*_t881 + _t173*_t3255 + _t3173 - _t3225 + _t3231 + _t3254 + _t3256 + _t3258 + _t3259*_t723;
  const double _t3261 = _t3167 + _t3251 + _t3252 + _t3253 + _t3260;
  const double _t3262 = _t185*_t2931 - _t2935;
  const double _t3263 = _t3251*_t71;
  const double _t3264 = _t1156*_t224;
  const double _t3265 = _t284*_t876;
  const double _t3266 = _t260*_t947;
  const double _t3267 = _t1144*_t209;
  const double _t3268 = _t242*_t938;
  const double _t3269 = _t280*_t894;
  const double _t3270 = _hc1[1]*_t185*_t2945 - _t2949;
  const double _t3271 = _t1155*_t195;
  const double _t3272 = my_piecewise3(_t67, _t2953 + _t32*_t3270, _hc9[1]*_t3271 + _t282*_t3270) + my_piecewise3(_t69, _t2944 + _t2952 + _t3270*_t33, (0.1e1 / 0.2e1)*_hc11[1]*_t26*_t3270 - _hc11[1]*_t3271);
  const double _t3273 = _t3252*_t71;
  const double _t3274 = _t3253*_t71;
  const double _t3275 = _t284*_t877;
  const double _t3276 = _t260*_t930;
  const double _t3277 = -_hc0[10]*_t235*_t5*_t71*_t72*_t878;
  const double _t3278 = _t3254*_t71;
  const double _t3279 = _t3256*_t71;
  const double _t3280 = _t284*_t880;
  const double _t3281 = _t1146*_t209;
  const double _t3282 = -_hc0[0]*_hc0[10]*_t1086*_t223*_t5*_t71 - _hc0[0]*_hc0[10]*_t235*_t5*_t72*_t938 - _hc0[0]*_hc0[16]*_t1080*_t209*_t51*_t72 - _hc0[0]*_t284*_t72*_t878 - _hc0[0]*_t3255*_t71*_t72 - 0.1e1 / 0.2e1*_hc0[10]*_t190*_t235*_t284*_t5*_t72 - 0.1e1 / 0.2e1*_hc0[10]*_t235*_t5*_t71*_t72*_t933 - 0.1e1 / 0.2e1*_hc0[16]*_t1080*_t190*_t51*_t71*_t72 - 0.1e1 / 0.2e1*_hc6[10]*_t235*_t5*_t949 - _t1079*_t1080*_t209*_t51*_t72 + _t1089*_t908 - _t286*_t901 + _t3222 + _t3229 + _t3232 + _t3258*_t71 + _t3277 + _t3278 + _t3279 + _t3280 + _t3281;
  const double _t3283 = -4.5*_hc0[10]*_t235*_t5*_t71*_t72*_t878;
  const double _t3284 = -4.5*_hc0[0]*_hc0[10]*_t1086*_t223*_t5*_t71 - 4.5*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t938 - 4.5*_hc0[0]*_hc0[16]*_t1080*_t209*_t51*_t72 - 4.5*_hc0[0]*_t284*_t72*_t878 - 4.5*_hc0[0]*_t3255*_t71*_t72 - 2.25*_hc0[10]*_t190*_t235*_t284*_t5*_t72 - 2.25*_hc0[10]*_t235*_t5*_t71*_t72*_t933 - 2.25*_hc0[16]*_t1080*_t190*_t51*_t71*_t72 - 2.25*_hc6[10]*_t235*_t5*_t949 - 4.5*_t1079*_t1080*_t209*_t51*_t72 - 4.5*_t286*_t901 + _t2966*_t3257 + 4.5*_t3222 + 2.25*_t3227 + 4.5*_t3229 + 4.5*_t3232 + 4.5*_t3278 + 4.5*_t3279 + 4.5*_t3280 + 4.5*_t3281 + _t3283;
  const double _t3285 = (0.3e1 / 0.2e1)*_t919;
  const double _t3286 = _t31*_t955;
  const double _t3287 = _t1305*_t953;
  const double _t3288 = _t291*_t3238;
  const double _t3289 = _t1122*_t921;
  const double _t3290 = _t1124*_t921;
  const double _t3291 = _t1122*_t3285 - _t1124*_t3285 + _t1172*_t918 + _t181*(_t2968 + (0.5e1 / 0.2e1)*_t3171 - 0.3e1 / 0.2e1*_t3241 + (0.3e1 / 0.2e1)*_t3242 - 0.5e1 / 0.2e1*_t3243) + _t2073*_t2904 + _t270*_t3286 + _t3244 + _t3287 + _t3288 + _t3289 - _t3290;
  const double _t3292 = _t3161*_t723;
  const double _t3293 = _t190*_t295;
  const double _t3294 = _t3293*_t723;
  const double _t3295 = _t1180*_t191;
  const double _t3296 = _t3295*_t71;
  const double _t3297 = _t1182*_t878;
  const double _t3298 = _t3297*_t71;
  const double _t3299 = _t260*_t964;
  const double _t3300 = _t306*_t877;
  const double _t3301 = _t1077*_t209;
  const double _t3302 = _t1183*_t209;
  const double _t3303 = _t1181*_t209;
  const double _t3304 = _t306*_t880;
  const double _t3305 = _t296*_t894;
  const double _t3306 = _t242*_t973;
  const double _t3307 = _t1187*_t224;
  const double _t3308 = _t3165*_t71;
  const double _t3309 = _t1304*_t962;
  const double _t3310 = _t3309*_t71;
  const double _t3311 = my_piecewise3(_t67, _t3184, _t1104*_t195 + _t3185*_t68);
  const double _t3312 = _t3183 + _t3311;
  const double _t3313 = _t306*_t876;
  const double _t3314 = _t260*_t963;
  const double _t3315 = _t31*my_piecewise3(_t35, 0, _t1179*_t3249 - _t2915*_t961 + _t3003*_t3250 - _t3086*_t872);
  const double _t3316 = _t3315*_t71;
  const double _t3317 = _t3164 + _t3177;
  const double _t3318 = _t3159 + _t3165 + _t3292 + _t3294 + _t3295 + _t3297 + _t3309 + _t3315 + _t3317;
  const double _t3319 = _t237*_t3293;
  const double _t3320 = _t3319*_t71;
  const double _t3321 = _t1201*_t918;
  const double _t3322 = _t31*_t982;
  const double _t3323 = _t311*_t3238;
  const double _t3324 = _t3237 + _t3246;
  const double _t3325 = _t1213*_t191;
  const double _t3326 = _t3325*_t71;
  const double _t3327 = _t3017*_t3257;
  const double _t3328 = _t933*_t97;
  const double _t3329 = _t1335*_t933;
  const double _t3330 = _hc6[26]*_t185;
  const double _t3331 = _t65*(_hc6[29]*_t1080*_t185*_t51 - _t1087*_t3330 - _t3025);
  const double _t3332 = _t1162*_t2447;
  const double _t3333 = _t284*_t930;
  const double _t3334 = _hc0[0]*_t1162*_t933;
  const double _t3336 = _t265*_t3335;
  const double _t3337 = _t1222*_t533;
  const double _t3338 = _t286*_t928;
  const double _t3339 = _t2161*_t938;
  const double _t3340 = _t1214*_t209;
  const double _t3341 = _t280*_t938;
  const double _t3342 = _t1124*_t941;
  const double _t3343 = _t1122*_t941;
  const double _t3344 = _t1222*_t224;
  const double _t3345 = _t1207*_t226;
  const double _t3346 = _t1209*_t226;
  const double _t3347 = _t1225*_t186;
  const double _t3348 = _t31*my_piecewise3(_t35, 0, _t1212*(-_t3045 - _t3046 - _t3047 + (0.5e1 / 0.36e2)*_t3152*_t37) + _t3048*_t945 + _t3049*_t3155);
  const double _t3349 = _t3348*_t71;
  const double _t3350 = _t284*_t947;
  const double _t3351 = _hc7[26]*_t194;
  const double _t3352 = _hc1[1]*_hc7[29]*_t1080*_t185*_t51 - _t1087*_t3351 - _t3054;
  const double _t3353 = _hc9[1]*_t195;
  const double _t3354 = _hc11[1]*_t195;
  const double _t3355 = _t73*(my_piecewise3(_t67, _t3068 + _t32*_t3352, -_t1220*_t3353 + _t282*_t3352 + _t3064*_t3353) + my_piecewise3(_t69, _t3062 + _t3070 + _t33*_t3352, _t1220*_t3354 + _t283*_t3352 - _t3064*_t3354));
  const double _t3356 = _t263*_t949;
  const double _t3357 = _hc6[0]*(_t1122*_t881 - _t1124*_t881 + _t173*_t3335 + _t3017*_t3259 + 0.2e1*_t3173 + 0.4e1*_t3256 + _t3325 + _t3327 + _t3329 - _t3342 + _t3343 + _t3348);
  const double _t3358 = _t232*_t3077;
  const double _t3359 = _t2*_t951;
  const double _t3360 = _t31*my_piecewise3(_t35, 0, (0.5e1 / 0.12e2)*_t18*_t26*_t44*_t448*_t45*_t46*_t50*_t51*_t961 - _t3085*_t3248 - _t3086*_t945 - _t3087*_t3154);
  const double _t3361 = _t1239*_t191;
  const double _t3362 = _t1182*_t933;
  const double _t3363 = 0.2e1*_t3309 + _t3319;
  const double _t3364 = _t3164 + _t3260 + _t3360 + _t3361 + _t3362 + _t3363;
  const double _t3365 = (0.1e1 / 0.2e1)*_hc6[29]*_t1080*_t185*_t51 - _t1088*_t3330 - _t3095;
  const double _t3366 = _t3360*_t71;
  const double _t3367 = _t284*_t963;
  const double _t3368 = _t306*_t947;
  const double _t3369 = _t1240*_t209;
  const double _t3370 = _t296*_t938;
  const double _t3371 = _t280*_t973;
  const double _t3372 = _t1244*_t224;
  const double _t3373 = (0.1e1 / 0.2e1)*_hc1[1]*_hc7[29]*_t1080*_t185*_t51 - _t1088*_t3351 - _t3104;
  const double _t3374 = _hc9[1]*_t194;
  const double _t3375 = _hc11[1]*_t194;
  const double _t3376 = my_piecewise3(_t67, _t3109 + _t32*_t3373, -_t1094*_t3374 + _t282*_t3373 + _t3108*_t3374) + my_piecewise3(_t69, _t3106 + _t3110 + _t33*_t3373, _t1094*_t3375 + _t283*_t3373 - _t3108*_t3375);
  const double _t3377 = _t3361*_t71;
  const double _t3378 = _t3362*_t71;
  const double _t3379 = _t284*_t964;
  const double _t3380 = _t306*_t930;
  const double _t3381 = 0.2e1*_t3310;
  const double _t3382 = _t306*_t942;
  const double _t3383 = _t1183*_t1911;
  const double _t3384 = 4.5*_t3320;
  const double _t3385 = _t3309*_t497;
  const double _t3386 = 9.0*_t3304;
  const double _t3387 = _t1183*_t1872;
  const double _t3388 = _t2449*_t3322 + 0.2e1*_t3323;
  const double _t3389 = _t31*my_piecewise3(_t35, 0, _t1261*_t3153 + _t1261*_t3156 - _t2254*_t449*_t961);
  const double _t3390 = _t1262*_t191;
  const double _t3391 = _hc6[0]*(0.2e1*_t3297 + _t3317 + _t3363 + _t3389 + _t3390);
  const double _t3392 = _t1264*_t186;
  const double _t3393 = _t297*_t901;
  const double _t3394 = -_hc10[16]*_t3133 + (0.1e1 / 0.4e1)*_hc10[19]*_t1269*_t55;
  const double _t3395 = _t73*(_t3311 + my_piecewise3(_t69, _t3182, -_t1270*_t195 + (0.1e1 / 0.2e1)*_t26*(_hc11[1]*_t3181 + _hc11[4]*((0.1e1 / 0.3e1)*_t1267*_t201 - _t1269*_t970 + _t206*_t3134 - _t3394*_t555))));
  const double _t3396 = _t3389*_t71;
  const double _t3397 = _t1271*_t224;
  const double _t3398 = _t1263*_t209;
  const double _t3399 = _t306*_t963;
  const double _t3400 = _t296*_t973;
  const double _t3401 = _t1271*_t533;
  const double _t3402 = _t263*_t965;
  const double _t3403 = _t3390*_t71;
  const double _t3404 = _t306*_t964;
  const double _t3405 = _t1193*_t3196;
  const double _t3406 = _t1193*_t2447;
  const double _t3407 = _t2161*_t973;
  const double _t3408 = _t1076*_t995;
  const double _t3409 = _t2798*_t314;
  const double _t3410 = _hc0[0]*_t711;
  const double _t3411 = _t315*_t3410;
  const double _t3414 = _t64*_t723;
  const double _t3415 = _t236*_t720;
  const double _t3416 = _t3415*_t993;
  const double _t3417 = _t170*_t237;
  const double _t3418 = _t314*_t3417;
  const double _t3419 = _t483*_t722;
  const double _t3420 = _t173*_t3413 + _t2800*_t314 + _t3414*_t995 + _t3416 + _t3418 + _t3419*_t993;
  const double _t3421 = _hc6[0]*(_t3408 + _t3409 + _t3411 + _t3420);
  const double _t3422 = _t1288*_t89;
  const double _t3423 = _t1112*_t995;
  const double _t3424 = _t3408*_t71;
  const double _t3425 = _t2850*_t314;
  const double _t3426 = _t3409*_t71;
  const double _t3427 = _t72*_t748;
  const double _t3428 = _t265*_t3413;
  const double _t3429 = _t263*_t998;
  const double _t3430 = _t2867*_t314;
  const double _t3431 = _t173*_t758;
  const double _t3432 = _t723*_t97;
  const double _t3433 = _t1290*_t763;
  const double _t3434 = _t2163*_t314;
  const double _t3435 = _t722*_t765;
  const double _t3436 = _t3416*_t71;
  const double _t3437 = _t3418*_t71;
  const double _t3438 = _t315*_t3431 + _t3428 + (0.1e1 / 0.2e1)*_t3429 + _t3430 + _t3432*_t995 + _t3433 + _t3434 + _t3435*_t993 - _t3436 - _t3437;
  const double _t3439 = _hc0[0]*_t3427;
  const double _t3440 = _t260*_t720;
  const double _t3441 = _t1076*_t1871;
  const double _t3442 = _t1334*_t995;
  const double _t3443 = _t1290*_t765;
  const double _t3444 = _t319*_t3431 + 4.5*_t3428 + 2.25*_t3429 + 4.5*_t3430 + 4.5*_t3433 + 4.5*_t3434 - 4.5*_t3436 - 4.5*_t3437 + 2.25*_t3442 + 2.25*_t3443;
  const double _t3445 = _t180*_t273;
  const double _t3452 = _t1132*_t778;
  const double _t3453 = _t1006*_t31;
  const double _t3454 = _t1004*_t1305;
  const double _t3455 = _t2896*_t320;
  const double _t3456 = _t1290*_t780;
  const double _t3457 = _t1304*_t1675;
  const double _t3458 = _t1290*_t2970 + _t1343*_t488 + _t181*((0.3e1 / 0.2e1)*_hc0[28]*_t235*_t5*_t82*_t9 - _t3446*_t773 - _t3447*_t773 - _t3451) + _t270*_t3453 + _t2969*_t320 + _t314*_t3457 + _t315*_t3452 + _t3454 + _t3455 + _t3456;
  const double _t3459 = _t1280 + _t1281 + _t1298 + _t1308;
  const double _t3460 = _t1017*_t1076;
  const double _t3461 = _t2798*_t323;
  const double _t3462 = _t324*_t3410;
  const double _t3465 = _t1015*_t3415;
  const double _t3466 = _t323*_t3417;
  const double _t3467 = _t1015*_t3419 + _t1017*_t3414 + _t173*_t3464 + _t2800*_t323 + _t3465 + _t3466;
  const double _t3468 = _hc6[0]*(_t3460 + _t3461 + _t3462 + _t3467);
  const double _t3469 = _t1315*_t89;
  const double _t3470 = _t1017*_t1112;
  const double _t3471 = _t3460*_t71;
  const double _t3472 = _t2850*_t323;
  const double _t3473 = _t3461*_t71;
  const double _t3474 = _t265*_t3464;
  const double _t3475 = _t1020*_t263;
  const double _t3476 = _t2867*_t323;
  const double _t3477 = _t1318*_t763;
  const double _t3478 = _t2163*_t323;
  const double _t3479 = _t3465*_t71;
  const double _t3480 = _t3466*_t71;
  const double _t3481 = _t1015*_t3435 + _t1017*_t3432 + _t324*_t3431 + _t3474 + (0.1e1 / 0.2e1)*_t3475 + _t3476 + _t3477 + _t3478 - _t3479 - _t3480;
  const double _t3482 = _t1017*_t1334;
  const double _t3483 = _t1318*_t765;
  const double _t3484 = _t327*_t3431 + 4.5*_t3474 + 2.25*_t3475 + 4.5*_t3476 + 4.5*_t3477 + 4.5*_t3478 - 4.5*_t3479 - 4.5*_t3480 + 2.25*_t3482 + 2.25*_t3483;
  const double _t3488 = _t1027*_t31;
  const double _t3489 = _t1026*_t1305;
  const double _t3490 = _t2896*_t328;
  const double _t3491 = _t1318*_t780;
  const double _t3492 = _t1318*_t2970 + _t1360*_t488 + _t181*((0.3e1 / 0.2e1)*_hc0[27]*_t10*_t235*_t5*_t82 - _t3485*_t773 - _t3487) + _t270*_t3488 + _t2969*_t328 + _t323*_t3457 + _t324*_t3452 + _t3489 + _t3490 + _t3491;
  const double _t3493 = _t1309 + _t1310 + _t1324 + _t1331;
  const double _t3494 = _t173*_t792;
  const double _t3495 = _t2926*_t314;
  const double _t3496 = _t3495*_t71;
  const double _t3497 = _t1145*_t995;
  const double _t3498 = _t3497*_t71;
  const double _t3499 = _t3019*_t314;
  const double _t3500 = _t3028*_t314;
  const double _t3501 = _t1163*_t995;
  const double _t3507 = _t265*_t3506;
  const double _t3508 = _t1338*_t89;
  const double _t3509 = _t72*_t807;
  const double _t3510 = _t1290*_t810;
  const double _t3511 = _t315*_t3417;
  const double _t3512 = _hc0[0]*_t823;
  const double _t3513 = _t315*_t3512;
  const double _t3514 = _t236*_t483;
  const double _t3515 = _t237*_t64;
  const double _t3516 = _hc6[0]*(_t173*_t3506 + _t2928*_t314 + _t3495 + _t3497 + _t3510 + _t3511 + _t3513 + _t3514*_t993 + _t3515*_t995);
  const double _t3517 = _t237*_t488;
  const double _t3519 = _t1132*_t832;
  const double _t3522 = _t180*_t291;
  const double _t3523 = _t1398*_t182;
  const double _t3524 = _hc0[0]*_t3509;
  const double _t3525 = _t1145*_t1871;
  const double _t3526 = _t170*_t497;
  const double _t3527 = _t284*_t720;
  const double _t3528 = _t2*_t835;
  const double _t3529 = _t1332 + _t1333 + _t1341 + _t1350;
  const double _t3530 = _t2926*_t323;
  const double _t3531 = _t3530*_t71;
  const double _t3532 = _t1017*_t1145;
  const double _t3533 = _t3532*_t71;
  const double _t3534 = _t3019*_t323;
  const double _t3539 = _t265*_t3538;
  const double _t3540 = _t3028*_t323;
  const double _t3541 = _t1017*_t1163;
  const double _t3542 = _t1355*_t89;
  const double _t3543 = _t1318*_t810;
  const double _t3544 = _t324*_t3417;
  const double _t3545 = _t324*_t3512;
  const double _t3546 = _hc6[0]*(_t1015*_t3514 + _t1017*_t3515 + _t173*_t3538 + _t2928*_t323 + _t3530 + _t3532 + _t3543 + _t3544 + _t3545);
  const double _t3549 = _t1351 + _t1352 + _t1358 + _t1364;
  const double _t3550 = _t1182*_t995;
  const double _t3551 = _t2981*_t314;
  const double _t3552 = _hc0[0]*_t843;
  const double _t3553 = _t315*_t3552;
  const double _t3554 = _hc6[0]*(_t3420 + _t3550 + _t3551 + _t3553);
  const double _t3555 = _t1369*_t89;
  const double _t3556 = _t1194*_t995;
  const double _t3557 = _t3550*_t71;
  const double _t3558 = _t314*_t3146;
  const double _t3559 = _t3551*_t71;
  const double _t3560 = _t72*_t855;
  const double _t3561 = _hc0[0]*_t3560;
  const double _t3562 = _t306*_t720;
  const double _t3563 = _t1182*_t1871;
  const double _t3564 = _t180*_t311;
  const double _t3565 = _t2*_t862;
  const double _t3566 = _t2*_t865;
  const double _t3567 = _t1365 + _t1366 + _t1372 + _t1376;
  const double _t3568 = _t1017*_t1182;
  const double _t3569 = _t2981*_t323;
  const double _t3570 = _t324*_t3552;
  const double _t3571 = _hc6[0]*(_t3467 + _t3568 + _t3569 + _t3570);
  const double _t3572 = _t1380*_t89;
  const double _t3573 = _t1017*_t1194;
  const double _t3574 = _t3568*_t71;
  const double _t3575 = _t3146*_t323;
  const double _t3576 = _t3569*_t71;
  const double _t3577 = _t1377 + _t1378 + _t1383 + _t1386;
  const double _t3578 = _t1036*_t1076;
  const double _t3579 = _t314*_t3161;
  const double _t3580 = _hc0[0]*_t875;
  const double _t3581 = _t315*_t3580;
  const double _t3583 = _t236*_t879;
  const double _t3584 = _t3583*_t993;
  const double _t3585 = _t223*_t237;
  const double _t3586 = _t314*_t3585;
  const double _t3587 = _t722*_t881;
  const double _t3588 = _t1036*_t3414 + _t173*_t3582 + _t314*_t3163 + _t3584 + _t3586 + _t3587*_t993;
  const double _t3589 = _hc6[0]*(_t3578 + _t3579 + _t3581 + _t3588);
  const double _t3590 = _t1288*_t186;
  const double _t3591 = _t1036*_t1112;
  const double _t3592 = _t3578*_t71;
  const double _t3593 = _t1111*_t2687;
  const double _t3594 = _t3579*_t71;
  const double _t3595 = _t72*_t894;
  const double _t3596 = _t265*_t3582;
  const double _t3597 = _t1039*_t263;
  const double _t3598 = _t314*_t3210;
  const double _t3599 = _t173*_t901;
  const double _t3600 = _t1290*_t906;
  const double _t3601 = _t1343*_t905;
  const double _t3602 = _t722*_t908;
  const double _t3603 = _t3584*_t71;
  const double _t3604 = _t3586*_t71;
  const double _t3605 = _t1036*_t3432 + _t315*_t3599 + _t3596 + (0.1e1 / 0.2e1)*_t3597 + _t3598 + _t3600 + _t3601 + _t3602*_t993 - _t3603 - _t3604;
  const double _t3606 = _hc0[0]*_t3595;
  const double _t3607 = _t260*_t879;
  const double _t3608 = _t1076*_t1872;
  const double _t3609 = _t1036*_t1334;
  const double _t3610 = _t1290*_t908;
  const double _t3611 = _t319*_t3599 + 4.5*_t3596 + 2.25*_t3597 + 4.5*_t3598 + 4.5*_t3600 + 4.5*_t3601 - 4.5*_t3603 - 4.5*_t3604 + 2.25*_t3609 + 2.25*_t3610;
  const double _t3612 = _t231*_t273;
  const double _t3615 = _t1132*_t918;
  const double _t3616 = _t1045*_t31;
  const double _t3617 = _t1043*_t1305;
  const double _t3618 = _t320*_t3238;
  const double _t3619 = _t1290*_t921;
  const double _t3620 = _t1304*_t232;
  const double _t3621 = _t1290*_t3285 + _t1303*_t3620 + _t1343*_t920 + _t181*((0.3e1 / 0.2e1)*_hc0[28]*_t185*_t235*_t5*_t9 - _t3451 - _t3613*_t773) + _t270*_t3616 + _t315*_t3615 + _t320*_t3614 + _t3617 + _t3618 + _t3619;
  const double _t3622 = _t2*_t924;
  const double _t3623 = _t1054*_t1076;
  const double _t3624 = _t3161*_t323;
  const double _t3625 = _t324*_t3580;
  const double _t3627 = _t1015*_t3583;
  const double _t3628 = _t323*_t3585;
  const double _t3629 = _t1015*_t3587 + _t1054*_t3414 + _t173*_t3626 + _t3163*_t323 + _t3627 + _t3628;
  const double _t3630 = _hc6[0]*(_t3623 + _t3624 + _t3625 + _t3629);
  const double _t3631 = _t1315*_t186;
  const double _t3632 = _t1054*_t1112;
  const double _t3633 = _t3623*_t71;
  const double _t3634 = _t1111*_t2725;
  const double _t3635 = _t3624*_t71;
  const double _t3636 = _t265*_t3626;
  const double _t3637 = _t1057*_t263;
  const double _t3638 = _t3210*_t323;
  const double _t3639 = _t1318*_t906;
  const double _t3640 = _t1360*_t905;
  const double _t3641 = _t3627*_t71;
  const double _t3642 = _t3628*_t71;
  const double _t3643 = _t1015*_t3602 + _t1054*_t3432 + _t324*_t3599 + _t3636 + (0.1e1 / 0.2e1)*_t3637 + _t3638 + _t3639 + _t3640 - _t3641 - _t3642;
  const double _t3644 = _t1054*_t1334;
  const double _t3645 = _t1318*_t908;
  const double _t3646 = _t327*_t3599 + 4.5*_t3636 + 2.25*_t3637 + 4.5*_t3638 + 4.5*_t3639 + 4.5*_t3640 - 4.5*_t3641 - 4.5*_t3642 + 2.25*_t3644 + 2.25*_t3645;
  const double _t3649 = _t1062*_t31;
  const double _t3650 = _t1061*_t1305;
  const double _t3651 = _t3238*_t328;
  const double _t3652 = _t1318*_t921;
  const double _t3653 = _t1318*_t3285 + _t1328*_t3620 + _t1360*_t920 + _t181*((0.3e1 / 0.2e1)*_hc0[27]*_t10*_t185*_t235*_t5 - _t3487 - _t3647*_t773 - _t3648*_t773) + _t270*_t3649 + _t324*_t3615 + _t328*_t3614 + _t3650 + _t3651 + _t3652;
  const double _t3654 = _t173*_t928;
  const double _t3655 = _t314*_t3257;
  const double _t3656 = _t3655*_t71;
  const double _t3657 = _t1036*_t1145;
  const double _t3658 = _t3657*_t71;
  const double _t3659 = _t314*_t3328;
  const double _t3662 = _t265*_t3661;
  const double _t3663 = _t1162*_t2687;
  const double _t3664 = _t1036*_t1163;
  const double _t3665 = _t1338*_t186;
  const double _t3666 = _t72*_t938;
  const double _t3667 = _t237*_t905;
  const double _t3668 = _t1290*_t941;
  const double _t3669 = _t315*_t3585;
  const double _t3670 = _hc0[0]*_t946;
  const double _t3671 = _t315*_t3670;
  const double _t3672 = _t236*_t881;
  const double _t3673 = _hc6[0]*(_t1036*_t3515 + _t173*_t3661 + _t314*_t3259 + _t3655 + _t3657 + _t3668 + _t3669 + _t3671 + _t3672*_t993);
  const double _t3674 = _t237*_t920;
  const double _t3676 = _t1132*_t953;
  const double _t3677 = _t231*_t291;
  const double _t3678 = _hc0[0]*_t3666;
  const double _t3679 = _t1145*_t1872;
  const double _t3680 = _t223*_t497;
  const double _t3681 = _t284*_t879;
  const double _t3682 = _t2*_t956;
  const double _t3683 = _t323*_t3257;
  const double _t3684 = _t3683*_t71;
  const double _t3685 = _t1054*_t1145;
  const double _t3686 = _t3685*_t71;
  const double _t3687 = _t323*_t3328;
  const double _t3688 = _t1162*_t2725;
  const double _t3689 = _t1054*_t1163;
  const double _t3693 = _t265*_t3692;
  const double _t3694 = _t1355*_t186;
  const double _t3695 = _t1318*_t941;
  const double _t3696 = _t324*_t3585;
  const double _t3697 = _t324*_t3670;
  const double _t3698 = _hc6[0]*(_t1015*_t3672 + _t1054*_t3515 + _t173*_t3692 + _t323*_t3259 + _t3683 + _t3685 + _t3695 + _t3696 + _t3697);
  const double _t3699 = _t1036*_t1182;
  const double _t3700 = _t314*_t3293;
  const double _t3701 = _hc0[0]*_t962;
  const double _t3702 = _t315*_t3701;
  const double _t3703 = _hc6[0]*(_t3588 + _t3699 + _t3700 + _t3702);
  const double _t3704 = _t1369*_t186;
  const double _t3705 = _t1036*_t1194;
  const double _t3706 = _t3699*_t71;
  const double _t3707 = _t1193*_t2687;
  const double _t3708 = _t3700*_t71;
  const double _t3709 = _t72*_t973;
  const double _t3710 = _hc0[0]*_t3709;
  const double _t3711 = _t306*_t879;
  const double _t3712 = _t1182*_t1872;
  const double _t3713 = _t231*_t311;
  const double _t3714 = _t2*_t980;
  const double _t3715 = _t2*_t983;
  const double _t3716 = _t1054*_t1182;
  const double _t3717 = _t323*_t3293;
  const double _t3718 = _t324*_t3701;
  const double _t3719 = _hc6[0]*(_t3629 + _t3716 + _t3717 + _t3718);
  const double _t3720 = _t1380*_t186;
  const double _t3721 = _t1054*_t1194;
  const double _t3722 = _t3716*_t71;
  const double _t3723 = _t1193*_t2725;
  const double _t3724 = _t3717*_t71;
  const double _t3725 = _t64*_t89;
  const double _t3726 = _t1397*_t765;
  const double _t3731 = _t265*_t3730;
  const double _t3732 = _t315*_t97;
  const double _t3733 = _t1397*_t810;
  const double _t3734 = _t1390*_t170;
  const double _t3735 = _hc6[0]*(_t1337*_t995 + _t1397*_t483 + _t173*_t3730 + _t3733 + _t3734);
  const double _t3736 = _t180*_t320;
  const double _t3738 = 0.2e1*_t1302;
  const double _t3739 = _t1004*_t1132;
  const double _t3741 = _t1394*_t2;
  const double _t3742 = _t2*_t317;
  const double _t3743 = 0.2e1*_t3742;
  const double _t3744 = _t1393 + _t1395 + _t1403;
  const double _t3745 = _t1313*_t89;
  const double _t3746 = _t1407*_t765;
  const double _t3747 = _t1017*_t1294;
  const double _t3748 = _t1320*_t995;
  const double _t3755 = _t265*_t3754;
  const double _t3757 = _t1407*_t810;
  const double _t3758 = _t170*_t3756;
  const double _t3759 = _hc6[0]*(_t1017*_t1286 + _t1313*_t995 + _t1407*_t483 + _t173*_t3754 + _t3757 + _t3758);
  const double _t3760 = _t180*_t328;
  const double _t3761 = _t1026*_t1132;
  const double _t3766 = _t2*_t321;
  const double _t3767 = _t2*_t325;
  const double _t3768 = _t1404 + _t1405 + _t1411 + _t1416;
  const double _t3769 = _t1426*_t765;
  const double _t3775 = _t265*_t3774;
  const double _t3776 = _t324*_t97;
  const double _t3777 = _t1426*_t810;
  const double _t3778 = _t1420*_t170;
  const double _t3779 = _hc6[0]*(_t1017*_t1354 + _t1426*_t483 + _t173*_t3774 + _t3777 + _t3778);
  const double _t3782 = 0.2e1*_t1327;
  const double _t3784 = 0.2e1*_t1423;
  const double _t3785 = 0.2e1*_t3767;
  const double _t3786 = _t1422 + _t1424*_t329 + _t1431;
  const double _t3787 = _t186*_t64;
  const double _t3788 = _t1397*_t908;
  const double _t3791 = _t265*_t3790;
  const double _t3792 = _t1397*_t941;
  const double _t3793 = _t1390*_t223;
  const double _t3794 = _hc6[0]*(_t1036*_t1337 + _t1397*_t881 + _t173*_t3790 + _t3792 + _t3793);
  const double _t3795 = _t231*_t320;
  const double _t3796 = _t1043*_t1132;
  const double _t3797 = _t1313*_t186;
  const double _t3798 = _t1407*_t908;
  const double _t3799 = _t1036*_t1320;
  const double _t3800 = _t1054*_t1294;
  const double _t3804 = _t265*_t3803;
  const double _t3805 = _t1407*_t941;
  const double _t3806 = _t223*_t3756;
  const double _t3807 = _hc6[0]*(_t1036*_t1313 + _t1054*_t1286 + _t1407*_t881 + _t173*_t3803 + _t3805 + _t3806);
  const double _t3808 = _t231*_t328;
  const double _t3809 = _t1061*_t1132;
  const double _t3811 = _t1426*_t908;
  const double _t3814 = _t265*_t3813;
  const double _t3815 = _t1426*_t941;
  const double _t3816 = _t1420*_t223;
  const double _t3817 = _hc6[0]*(_t1054*_t1354 + _t1426*_t881 + _t173*_t3813 + _t3815 + _t3816);
  const double _t3818 = _t1570*_t1596*(_t50 * _t50 * _t50)/(M_PI * M_PI * M_PI * M_PI);
  const double _t3819 = _t1611*_t3818;
  const double _t3820 = _t3819*(-0.022656249999999999*_t1070 - 0.013020833333333334*_t40 - 0.058854166666666666*_t43 - 0.0091145833333333339);
  const double _t3821 = _t31*my_piecewise3(_t35, 0, (_t239 * _t239 * _t239)*_t3820);
  const double _t3822 = _t1082*_t241;
  const double _t3823 = (0.3e1 / 0.2e1)*_t3822;
  const double _t3824 = _t1074*_t1304;
  const double _t3825 = 0.3e1*_t3824;
  const double _t3826 = _t1076*_t1124;
  const double _t3827 = (0.3e1 / 0.2e1)*_t3826;
  const double _t3828 = _t1076*_t1122;
  const double _t3829 = (0.3e1 / 0.2e1)*_t3828;
  const double _t3833 = _t1079*_t64;
  const double _t3834 = _hc0[16]*_t173;
  const double _t3838 = _hc0[10]*_t173;
  const double _t3839 = _hc0[10]*_t64;
  const double _t3842 = _t3839*_t3841;
  const double _t3843 = -_t3832*_t3833 - _t3832*_t3834 + _t3837*_t3838 + (0.3e1 / 0.4e1)*_t3842;
  const double _t3844 = _hc6[0]*(_t3821 + _t3823 + _t3825 - _t3827 + _t3829 + _t3843);
  const double _t3845 = _t1115*_t243;
  const double _t3847 = _hc7[10]*_t3846;
  const double _t3849 = _hc7[16]*_t3848;
  const double _t3850 = _t2827*_t722 + _t3847 - _t3849;
  const double _t3851 = _t33*_t3850;
  const double _t3852 = _hc11[1]*_t3850;
  const double _t3853 = my_piecewise3(_t69, _t3851, _t3852*_t70);
  const double _t3854 = _t32*_t3850;
  const double _t3855 = _hc9[1]*_t3850;
  const double _t3856 = _t73*(_t3853 + my_piecewise3(_t67, _t3854, _t68*(_hc9[4]*((0.3e1 / 0.8e1)*_hc8[10]*_t25/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.4e1*_hc8[16]*_t52/(gaa * gaa) + _t2836*_t890) + _t3855)));
  const double _t3857 = _t3821*_t71;
  const double _t3858 = _t1106*_t242;
  const double _t3859 = _t1075*_t260;
  const double _t3860 = _t1091*_t263;
  const double _t3861 = _t1082*_t1111;
  const double _t3862 = _t1077*_t260;
  const double _t3863 = _t1106*_t2161;
  const double _t3864 = _t1112*_t1124;
  const double _t3865 = _t1112*_t1122;
  const double _t3866 = _hc6[10]*_t3846 - _hc6[16]*_t3848 + _t2859*_t722;
  const double _t3867 = _t3866*_t65;
  const double _t3868 = _t1079*_t97;
  const double _t3869 = _t3832*_t3868;
  const double _t3870 = _hc0[16]*_t265;
  const double _t3871 = _t3832*_t3870;
  const double _t3873 = _t3872*_t97;
  const double _t3874 = _hc0[10]*_t265*_t3837 + _t3867 - _t3869 - _t3871 + (0.3e1 / 0.4e1)*_t3873;
  const double _t3875 = _t3822*_t71;
  const double _t3876 = _t3828*_t71;
  const double _t3877 = _t3831*_t3868;
  const double _t3878 = 3.375*_t3877;
  const double _t3880 = 3.375*_t265;
  const double _t3882 = _t3880*_t3881;
  const double _t3883 = 4.5*_t3867 + 3.375*_t3873 - _t3878 + _t3879*_t3880 - _t3882;
  const double _t3884 = (0.9e1 / 0.4e1)*_t1128;
  const double _t3885 = _t273*_t2904;
  const double _t3886 = _t1127*_t31;
  const double _t3889 = _t3888*_t77;
  const double _t3891 = _t1079*_t1132;
  const double _t3892 = (0.9e1 / 0.8e1)*_t181;
  const double _t3893 = _t1132*_t3872;
  const double _t3894 = _t3879*_t3892 - _t3881*_t3892 + (0.3e1 / 0.4e1)*_t3889 - _t3890*_t3891 + (0.9e1 / 0.4e1)*_t3893;
  const double _t3895 = _t1067*_t2;
  const double _t3896 = _t3819*_t51*(0.045312499999999999*_t1070 + 0.026041666666666668*_t40 + 0.11770833333333333*_t43 + 0.018229166666666668);
  const double _t3897 = _t31*my_piecewise3(_t35, 0, _t1069*_t3896);
  const double _t3898 = 0.2e1*_t3824;
  const double _t3899 = _t1143*_t1304;
  const double _t3900 = 0.2e1*_t3899;
  const double _t3901 = 0.2e1*_t3822;
  const double _t3902 = _t1122*_t1282;
  const double _t3903 = -_t1124*_t1282 + _t3901 + _t3902;
  const double _t3904 = _t1082*_t279;
  const double _t3905 = (0.1e1 / 0.2e1)*_t3904;
  const double _t3907 = _t1085*_t1145;
  const double _t3909 = -_t1089*_t1145 - _t3833*_t3906 - _t3834*_t3906 + _t3838*_t3908 + (0.3e1 / 0.2e1)*_t3842 + _t3905 + _t3907;
  const double _t3910 = _t3897 + _t3898 + _t3900 + _t3903 + _t3909;
  const double _t3911 = _hc6[10]*_t3837;
  const double _t3913 = _hc6[16]*_t3912;
  const double _t3914 = _t2934*_t722 + _t3911 - _t3913;
  const double _t3915 = _t3897*_t71;
  const double _t3916 = _t1106*_t280;
  const double _t3917 = _t1075*_t284;
  const double _t3918 = _hc7[10]*_t3837;
  const double _t3919 = -_hc7[16]*_t3912 + _t2948*_t722 + _t3918;
  const double _t3920 = my_piecewise3(_t67, _t32*_t3919, _t282*_t3919) + my_piecewise3(_t69, _t33*_t3919, _t283*_t3919);
  const double _t3921 = _t1156*_t242;
  const double _t3922 = _t1144*_t260;
  const double _t3923 = _t1335*_t237;
  const double _t3924 = -0.2e1*_hc0[0]*_hc0[10]*_t1086*_t241*_t5*_t71 - 0.2e1*_hc0[0]*_hc0[16]*_t1080*_t260*_t51*_t72 - 0.2e1*_t1079*_t1080*_t260*_t51*_t72 + 0.2e1*_t3864 + _t3901*_t71 + _t3902*_t71;
  const double _t3925 = -0.1e1 / 0.2e1*_hc0[0]*_hc0[10]*_t1086*_t279*_t5*_t71 - 0.3e1 / 0.2e1*_hc0[0]*_hc0[10]*_t3835*_t5*_t71*_t72 - 0.1e1 / 0.2e1*_hc0[0]*_hc0[16]*_t1080*_t284*_t51*_t72 - 0.3e1 / 0.2e1*_hc0[10]*_hc0[16]*_t1086*_t38*_t71*_t72 - 0.1e1 / 0.2e1*_t1079*_t1080*_t284*_t51*_t72 + _t1089*_t1163 - _t1115*_t286 + _t3868*_t3906 + _t3870*_t3906 + _t3905*_t71 + _t3907*_t71;
  const double _t3926 = _t1077*_t284;
  const double _t3927 = _t1146*_t260;
  const double _t3928 = -9.0*_hc0[0]*_hc0[10]*_t1086*_t241*_t5*_t71 - 9.0*_hc0[0]*_hc0[16]*_t1080*_t260*_t51*_t72 - 9.0*_t1079*_t1080*_t260*_t51*_t72 + _t3822*_t497 + _t3828*_t497 + 9.0*_t3864;
  const double _t3929 = _t3904*_t71;
  const double _t3931 = _t1145*_t71;
  const double _t3933 = -2.25*_hc0[0]*_hc0[10]*_t1086*_t279*_t5*_t71 - 6.75*_hc0[0]*_hc0[10]*_t3835*_t5*_t71*_t72 - 2.25*_hc0[0]*_hc0[16]*_t1080*_t284*_t51*_t72 - 6.75*_hc0[10]*_hc0[16]*_t1086*_t38*_t71*_t72 - 2.25*_t1079*_t1080*_t284*_t51*_t72 - 4.5*_t1115*_t286 + _t1163*_t3930 + 6.75*_t265*_t3881 + 6.75*_t3877 + 2.25*_t3929 + _t3931*_t3932;
  const double _t3934 = _t1170*_t31;
  const double _t3935 = _t273*_t3077;
  const double _t3936 = _t1082*_t3935 + _t1122*_t1129 - _t1124*_t1129;
  const double _t3937 = _t3831*_t3891;
  const double _t3938 = (0.3e1 / 0.4e1)*_t1172;
  const double _t3939 = _t181*_t3879;
  const double _t3940 = -_hc0[16]*_t181*_t3890 + _t1122*_t3938 - _t1124*_t3938 + _t2905*_t291 + (0.3e1 / 0.2e1)*_t3889 + (0.9e1 / 0.2e1)*_t3893 - 0.9e1 / 0.2e1*_t3937 + (0.9e1 / 0.4e1)*_t3939;
  const double _t3941 = _t1612*_t3818;
  const double _t3942 = (0.5e1 / 0.192e3)*_t3941;
  const double _t3943 = _t31*my_piecewise3(_t35, 0, -_t1069*_t1178*_t3942);
  const double _t3944 = _t1082*_t295;
  const double _t3945 = (0.1e1 / 0.2e1)*_t3944;
  const double _t3946 = _t1085*_t1182;
  const double _t3947 = _t1180*_t2180;
  const double _t3948 = _t3843 + _t3947;
  const double _t3949 = _t3822 - _t3826 + _t3828;
  const double _t3950 = -_t1089*_t1182 + _t3824 + _t3943 + _t3945 + _t3946 + _t3948 + _t3949;
  const double _t3951 = _t3943*_t71;
  const double _t3952 = _t1106*_t296;
  const double _t3953 = _t1075*_t306;
  const double _t3954 = _t1187*_t242;
  const double _t3955 = _t1181*_t260;
  const double _t3956 = _t3824*_t71;
  const double _t3957 = my_piecewise3(_t67, _t3854, _t3855*_t68);
  const double _t3958 = _t3853 + _t3957;
  const double _t3959 = -_hc6[10]*_t1184*_t235*_t5;
  const double _t3960 = -0.2e1*_hc0[0]*_hc0[10]*_t1187*_t235*_t5*_t72;
  const double _t3961 = _t3947*_t71;
  const double _t3962 = _t1237*_t260;
  const double _t3963 = _t1078*_t306;
  const double _t3964 = -0.3e1 / 0.4e1*_hc0[0]*_hc0[10]*_t3835*_t5*_t71*_t72 - 0.3e1 / 0.4e1*_hc0[10]*_hc0[16]*_t1086*_t38*_t71*_t72 - _t31*_t3958*_t72 - _t3866*_t65 + _t3869 + _t3871 + _t3959 + _t3960 + _t3961 + _t3962 + _t3963;
  const double _t3965 = -_hc0[0]*_hc0[10]*_t1086*_t241*_t5*_t71 - _hc0[0]*_hc0[16]*_t1080*_t260*_t51*_t72 - _t1079*_t1080*_t260*_t51*_t72 + _t3864 + _t3875 + _t3876;
  const double _t3966 = _t3944*_t71;
  const double _t3967 = _t1124*_t1194;
  const double _t3968 = _t1122*_t1182;
  const double _t3969 = _t3968*_t71;
  const double _t3970 = -4.5*_hc6[10]*_t1184*_t235*_t5;
  const double _t3971 = _t1180*_t1304*_t497;
  const double _t3972 = 9.0*_t1183;
  const double _t3973 = _t260*_t3972;
  const double _t3974 = 9.0*_t1077*_t306;
  const double _t3975 = -9.0*_hc0[0]*_hc0[10]*_t1187*_t235*_t5*_t72;
  const double _t3976 = -3.375*_hc0[0]*_hc0[10]*_t3835*_t5*_t71*_t72 - 3.375*_hc0[10]*_hc0[16]*_t1086*_t38*_t71*_t72 - 4.5*_t31*_t3958*_t72 - 4.5*_t3866*_t65 + _t3878 + _t3882 + _t3970 + _t3971 + _t3973 + _t3974 + _t3975;
  const double _t3977 = -4.5*_hc0[0]*_hc0[10]*_t1086*_t241*_t5*_t71 - 4.5*_hc0[0]*_hc0[16]*_t1080*_t260*_t51*_t72 - 4.5*_t1079*_t1080*_t260*_t51*_t72 + 4.5*_t3864 + 4.5*_t3875 + 4.5*_t3876;
  const double _t3978 = (0.3e1 / 0.4e1)*_t1201;
  const double _t3979 = _t1200*_t31;
  const double _t3980 = _t2449*_t3979;
  const double _t3981 = _t3894 + _t3980;
  const double _t3982 = (0.3e1 / 0.2e1)*_t1128;
  const double _t3983 = _t1122*_t3982 - _t1124*_t3982 + 0.3e1*_t3885;
  const double _t3984 = _t1204*_t2;
  const double _t3985 = _t1139*_t3941;
  const double _t3987 = _t31*my_piecewise3(_t35, 0, -_t3985*_t3986);
  const double _t3988 = 0.4e1*_t3899;
  const double _t3989 = _t3831*_t3833;
  const double _t3990 = 0.2e1*_t3904;
  const double _t3991 = _t1213*_t1304;
  const double _t3992 = _t3831*_t3834;
  const double _t3993 = _t1122*_t1335;
  const double _t3994 = _t3836*_t3838;
  const double _t3995 = -_t1124*_t1335 + 0.3e1*_t3842 - 0.3e1*_t3989 + _t3990 + _t3991 - 0.3e1*_t3992 + _t3993 + 0.3e1*_t3994;
  const double _t3996 = _t3903 + _t3987 + _t3988 + _t3995;
  const double _t3997 = _hc6[16]*_t3906;
  const double _t3999 = _hc6[10]*_t3908 + _hc6[19]*_t3998 - _t3997;
  const double _t4000 = _t3987*_t71;
  const double _t4001 = _t1214*_t260;
  const double _t4002 = _t1222*_t242;
  const double _t4003 = _hc7[10]*_t3908;
  const double _t4004 = _hc7[16]*_t3906;
  const double _t4005 = _hc7[19]*_t3998 + _t4003 - _t4004;
  const double _t4006 = my_piecewise3(_t67, _t32*_t4005, _t282*_t4005) + my_piecewise3(_t69, _t33*_t4005, _t283*_t4005);
  const double _t4007 = _t1156*_t280;
  const double _t4008 = _t1144*_t284;
  const double _t4009 = _t1209*_t243;
  const double _t4010 = _t3991*_t71;
  const double _t4011 = -0.2e1*_hc0[0]*_hc0[10]*_t1086*_t279*_t5*_t71 - _hc0[0]*_hc0[10]*_t1222*_t235*_t5*_t72 - 0.3e1*_hc0[0]*_hc0[10]*_t3835*_t5*_t71*_t72 - 0.2e1*_hc0[0]*_hc0[16]*_t1080*_t284*_t51*_t72 - 0.3e1*_hc0[10]*_hc0[16]*_t1086*_t38*_t71*_t72 - 0.1e1 / 0.2e1*_hc6[10]*_t1225*_t235*_t5 - 0.2e1*_t1079*_t1080*_t284*_t51*_t72 + 0.2e1*_t1124*_t1163 + 0.3e1*_t265*_t3881 + _t284*_t3923 + 0.3e1*_t3877 + _t3990*_t71 + _t3993*_t71 + _t4010;
  const double _t4012 = _t3899*_t71;
  const double _t4013 = _t1146*_t284;
  const double _t4014 = -9.0*_hc0[0]*_hc0[10]*_t1086*_t279*_t5*_t71 - 4.5*_hc0[0]*_hc0[10]*_t1222*_t235*_t5*_t72 - 13.5*_hc0[0]*_hc0[10]*_t3835*_t5*_t71*_t72 - 9.0*_hc0[0]*_hc0[16]*_t1080*_t284*_t51*_t72 - 13.5*_hc0[10]*_hc0[16]*_t1086*_t38*_t71*_t72 - 2.25*_hc6[10]*_t1225*_t235*_t5 - 9.0*_t1079*_t1080*_t284*_t51*_t72 + _t1122*_t1347 + 9.0*_t1124*_t1163 + 13.5*_t265*_t3881 + 13.5*_t3877 + _t3904*_t497 + 4.5*_t4010 + 9.0*_t4013;
  const double _t4015 = _t291*_t3077;
  const double _t4016 = _t181*_t3881;
  const double _t4017 = _t1232*_t31;
  const double _t4018 = _t1082*_t4015 + _t1122*_t1344 - _t1124*_t1344 + _t270*_t4017 + 0.3e1*_t3889 + 0.9e1*_t3893 - 0.9e1*_t3937 + (0.9e1 / 0.2e1)*_t3939 - 0.9e1 / 0.2e1*_t4016;
  const double _t4019 = _t31*my_piecewise3(_t35, 0, _t3003*_t3985*_t51);
  const double _t4020 = _t1239*_t1304;
  const double _t4021 = _t1124*_t1182;
  const double _t4022 = _t3944 + _t3968 - _t4021;
  const double _t4023 = _t3899 + _t3909 + _t3947 + _t3949 + _t4019 + _t4020 + _t4022;
  const double _t4025 = -_hc6[16]*_t3832 + _hc6[19]*_t4024 + _t3911;
  const double _t4026 = _t4019*_t71;
  const double _t4027 = _t1156*_t296;
  const double _t4028 = _t1187*_t280;
  const double _t4029 = _t1181*_t284;
  const double _t4030 = _t1240*_t260;
  const double _t4031 = _t1144*_t306;
  const double _t4032 = _t1244*_t242;
  const double _t4033 = _hc7[16]*_t3832;
  const double _t4034 = _hc7[19]*_t4024;
  const double _t4035 = _t3918 - _t4033 + _t4034;
  const double _t4036 = my_piecewise3(_t67, _t32*_t4035, _t282*_t4035) + my_piecewise3(_t69, _t33*_t4035, _t283*_t4035);
  const double _t4037 = _t4020*_t71;
  const double _t4038 = _t1183*_t284;
  const double _t4039 = _t1146*_t306;
  const double _t4040 = -_hc0[0]*_hc0[10]*_t1086*_t295*_t5*_t71 - _hc0[0]*_hc0[16]*_t1080*_t306*_t51*_t72 - _t1079*_t1080*_t306*_t51*_t72 + _t3966 + _t3967 + _t3969;
  const double _t4041 = -4.5*_hc0[0]*_hc0[10]*_t1086*_t295*_t5*_t71 - 4.5*_hc0[0]*_hc0[16]*_t1080*_t306*_t51*_t72 - 4.5*_t1079*_t1080*_t306*_t51*_t72 + 4.5*_t3966 + 4.5*_t3967 + 4.5*_t3969;
  const double _t4042 = _t1256*_t31;
  const double _t4043 = _t2904*_t311;
  const double _t4044 = (0.3e1 / 0.2e1)*_t1201;
  const double _t4045 = _t1122*_t4044 - _t1124*_t4044 + 0.3e1*_t4043;
  const double _t4046 = _t31*my_piecewise3(_t35, 0, -_t1139*_t1261*_t3942);
  const double _t4047 = _t1262*_t1304;
  const double _t4048 = _t1076*_t1085;
  const double _t4049 = -_t1076*_t1089 + (0.1e1 / 0.2e1)*_t3822 + _t3948 + _t4022 + _t4046 + _t4047 + _t4048;
  const double _t4050 = _t4046*_t71;
  const double _t4051 = _t1271*_t242;
  const double _t4052 = _t1263*_t260;
  const double _t4053 = _t1187*_t296;
  const double _t4054 = _t1181*_t306;
  const double _t4055 = _t4047*_t71;
  const double _t4056 = (0.3e1 / 0.4e1)*_t1128;
  const double _t4057 = _t1277*_t31;
  const double _t4058 = _hc6[19]*_t3840*_t65;
  const double _t4059 = 0.3e1*_t65;
  const double _t4060 = _hc6[10]*_t3836;
  const double _t4061 = _hc6[16]*_t3831;
  const double _t4062 = 0.6e1*_t265;
  const double _t4063 = _t31*my_piecewise3(_t35, 0, _t3819*_t438*(0.18124999999999999*_t1070 + 0.10416666666666667*_t40 + 0.47083333333333333*_t43 + 0.072916666666666671));
  const double _t4064 = _t4063*_t71;
  const double _t4065 = 0.6e1*_t1145;
  const double _t4066 = _t1124*_t4065;
  const double _t4067 = _t1122*_t4065;
  const double _t4068 = 0.6e1*_t3904;
  const double _t4069 = 0.6e1*_t1163;
  const double _t4070 = _t1082*_t1162;
  const double _t4071 = _t1214*_t284;
  const double _t4072 = _t1222*_t2161;
  const double _t4073 = _t1222*_t280;
  const double _t4074 = _t1209*_t286;
  const double _t4075 = _t1207*_t286;
  const double _t4076 = _hc7[19]*_t144;
  const double _t4077 = _t3065*_t4076;
  const double _t4079 = _hc7[10]*_t3835*_t83;
  const double _t4080 = _hc7[16]*_t157*_t3830;
  const double _t4081 = _hc7[19]*_t3840;
  const double _t4082 = _t3057*_t4076;
  const double _t4084 = _t73*(my_piecewise3(_t67, _t4077 + _t4078*_t4079 - _t4078*_t4080, _t282*_t4081 + _t299*_t4003 - _t299*_t4004) + my_piecewise3(_t69, _t4079*_t4083 - _t4080*_t4083 + _t4082, _t1243*_t4003 - _t1243*_t4004 + _t283*_t4081));
  const double _t4085 = _t1225*_t263;
  const double _t4086 = _hc6[0]*(0.6e1*_t3842 - 0.6e1*_t3989 + 0.6e1*_t3991 - 0.6e1*_t3992 + 0.6e1*_t3994 + _t4063 - _t4066 + _t4067 + _t4068);
  const double _t4088 = _t4087*_t77;
  const double _t4089 = 0.9e1*_t1172;
  const double _t4090 = 13.5*_t65;
  const double _t4091 = 27.0*_t265;
  const double _t4094 = _t31*my_piecewise3(_t35, 0, -_t1178*_t3941*_t3986);
  const double _t4095 = _t1122*_t1367;
  const double _t4096 = -_t1124*_t1367 + 0.2e1*_t3944 + _t4095;
  const double _t4097 = _t3995 + 0.4e1*_t4020 + _t4094 + _t4096;
  const double _t4098 = _t4094*_t71;
  const double _t4099 = _t1214*_t306;
  const double _t4100 = _t1222*_t296;
  const double _t4103 = my_piecewise3(_t67, (0.1e1 / 0.2e1)*_t4077 + _t4079*_t4101 - _t4080*_t4101, _t299*_t3918 - _t299*_t4033 + _t299*_t4034) + my_piecewise3(_t69, _t4079*_t4102 - _t4080*_t4102 + (0.1e1 / 0.2e1)*_t4082, _t1243*_t3918 - _t1243*_t4033 + _t1243*_t4034);
  const double _t4104 = _t1240*_t284;
  const double _t4105 = _t1244*_t280;
  const double _t4106 = _t1209*_t297;
  const double _t4107 = -0.2e1*_hc0[0]*_hc0[10]*_t1086*_t295*_t5*_t71 - 0.2e1*_hc0[0]*_hc0[16]*_t1080*_t306*_t51*_t72 - _hc6[16]*_t1080*_t297*_t51 - 0.2e1*_t1079*_t1080*_t306*_t51*_t72 + 0.2e1*_t3966 + 0.2e1*_t3967 + _t4095*_t71 + _t4106;
  const double _t4108 = -9.0*_hc0[0]*_hc0[10]*_t1086*_t295*_t5*_t71 - 9.0*_hc0[0]*_hc0[16]*_t1080*_t306*_t51*_t72 - 4.5*_hc6[16]*_t1080*_t297*_t51 - 9.0*_t1079*_t1080*_t306*_t51*_t72 + _t3944*_t497 + 9.0*_t3967 + _t3968*_t497 + 4.5*_t4106;
  const double _t4109 = _t3077*_t311;
  const double _t4110 = _t1082*_t4109 + _t1122*_t1253 - _t1124*_t1253;
  const double _t4111 = _t31*my_piecewise3(_t35, 0, _t1261*_t3896);
  const double _t4112 = _t3909 + 0.2e1*_t4020 + 0.2e1*_t4047 + _t4096 + _t4111;
  const double _t4113 = _t4111*_t71;
  const double _t4114 = _t1271*_t280;
  const double _t4115 = _t1263*_t284;
  const double _t4116 = (0.3e1 / 0.4e1)*_t4079;
  const double _t4117 = (0.1e1 / 0.2e1)*_t4080;
  const double _t4118 = _t2827*_t716;
  const double _t4119 = _t236*_t2827;
  const double _t4120 = my_piecewise3(_t67, _t4116*na - _t4117*na + _t4118*na, _t282*_t4119 + _t299*_t3847 - _t299*_t3849) + my_piecewise3(_t69, _t4116*nb - _t4117*nb + _t4118*nb, _t1243*_t3847 - _t1243*_t3849 + _t283*_t4119);
  const double _t4121 = _t1240*_t306;
  const double _t4122 = _t1244*_t296;
  const double _t4123 = _t1183*_t306;
  const double _t4124 = _t31*my_piecewise3(_t35, 0, (_t294 * _t294 * _t294)*_t3820);
  const double _t4125 = _hc6[0]*(_t3843 + (0.3e1 / 0.2e1)*_t3944 + (0.3e1 / 0.2e1)*_t3968 - 0.3e1 / 0.2e1*_t4021 + 0.3e1*_t4047 + _t4124);
  const double _t4126 = _t1115*_t297;
  const double _t4127 = _t73*(_t3957 + my_piecewise3(_t69, _t3851, _t70*(_hc11[4]*((0.3e1 / 0.8e1)*_hc10[10]*_t30/pow(gbb, 0.5e1 / 0.2e1) - 0.1e1 / 0.4e1*_hc10[16]*_t55/(gbb * gbb) + _t3394*_t851) + _t3852)));
  const double _t4128 = _t4124*_t71;
  const double _t4129 = _t1271*_t296;
  const double _t4130 = _t1263*_t306;
  const double _t4131 = _t1264*_t263;
  const double _t4132 = _t1082*_t1193;
  const double _t4133 = _t1271*_t2161;
  const double _t4134 = _t4021*_t71;
  const double _t4135 = _t1122*_t1194;
  const double _t4136 = (0.9e1 / 0.4e1)*_t1201;
  const double _t4137 = _hc0[0]*_t1074;
  const double _t4138 = _t315*_t4137;
  const double _t4139 = _t1282*_t1290;
  const double _t4140 = _t237*_t241;
  const double _t4141 = _t315*_t4140;
  const double _t4142 = _t4139 + _t4141;
  const double _t4143 = _t1081*_t3839;
  const double _t4144 = _t4143*_t993;
  const double _t4145 = _t1084*_t173;
  const double _t4146 = _t1088*_t173;
  const double _t4147 = _t1085*_t1286 - _t1089*_t1286 + _t3449*_t4145 + _t4144 - _t4146*_t993;
  const double _t4148 = _hc6[0]*(_t4138 + _t4142 + _t4147);
  const double _t4149 = _t1076*_t260;
  const double _t4150 = _t1106*_t72;
  const double _t4151 = _t1288*_t263;
  const double _t4152 = _t1112*_t1290;
  const double _t4153 = _t1111*_t237;
  const double _t4154 = _t315*_t4153 - _t4139*_t71 - _t4141*_t71 + _t4151 + 0.2e1*_t4152;
  const double _t4155 = _t1115*_t173;
  const double _t4157 = _t4156*_t97;
  const double _t4158 = _t4157*_t993;
  const double _t4159 = _t1084*_t265;
  const double _t4160 = _t1088*_t265;
  const double _t4161 = _t1085*_t1294 - _t1089*_t1294 + _t315*_t4155 + _t3449*_t4159 + _t4158 - _t4160*_t993;
  const double _t4162 = _hc0[0]*_t4150;
  const double _t4163 = 18.0*_t4149;
  const double _t4164 = _t241*_t497;
  const double _t4165 = -_t1290*_t1299 - _t1343*_t4164 + _t319*_t4153 + 4.5*_t4151 + 9.0*_t4152;
  const double _t4167 = _t265*_t4166;
  const double _t4169 = _t265*_t4168;
  const double _t4170 = -_t1294*_t3930 + _t1294*_t3932 + _t319*_t4155 + 4.5*_t4158 + 2.25*_t4167 - 2.25*_t4169;
  const double _t4171 = _t1301*_t31;
  const double _t4172 = _t1304*_t273;
  const double _t4173 = _t1129*_t1290 + _t1398*_t4172 + _t2449*_t4171;
  const double _t4174 = (0.3e1 / 0.4e1)*_t1302;
  const double _t4175 = _t1087*_t1131;
  const double _t4176 = _t1082*_t77;
  const double _t4178 = _t1081*_t1131;
  const double _t4180 = 0.3e1*_t1132;
  const double _t4181 = _t1132*_t4177;
  const double _t4182 = _t1122*_t4174 + _t1122*_t4181 - _t1124*_t4174 - _t1124*_t4181 + _t2905*_t320 + _t3449*_t4178 - _t4175*_t993 + _t4176*_t4177 + _t4179*_t4180;
  const double _t4183 = _t324*_t4137;
  const double _t4184 = _t1282*_t1318;
  const double _t4185 = _t324*_t4140;
  const double _t4186 = _t4184 + _t4185;
  const double _t4187 = _t1015*_t4143;
  const double _t4188 = -_t1015*_t4146 + _t1085*_t1313 - _t1089*_t1313 + _t3486*_t4145 + _t4187;
  const double _t4189 = _hc6[0]*(_t4183 + _t4186 + _t4188);
  const double _t4190 = _t1315*_t263;
  const double _t4191 = _t1112*_t1318;
  const double _t4192 = _t324*_t4153 - _t4184*_t71 - _t4185*_t71 + _t4190 + 0.2e1*_t4191;
  const double _t4193 = _t1015*_t4157;
  const double _t4194 = -_t1015*_t4160 + _t1085*_t1320 - _t1089*_t1320 + _t324*_t4155 + _t3486*_t4159 + _t4193;
  const double _t4195 = -_t1299*_t1318 - _t1360*_t4164 + _t327*_t4153 + 4.5*_t4190 + 9.0*_t4191;
  const double _t4197 = _t265*_t4196;
  const double _t4199 = _t265*_t4198;
  const double _t4200 = -_t1320*_t3930 + _t1320*_t3932 + _t327*_t4155 + 4.5*_t4193 + 2.25*_t4197 - 2.25*_t4199;
  const double _t4201 = _t1326*_t31;
  const double _t4202 = _t1129*_t1318 + _t2449*_t4201 + _t273*_t3548;
  const double _t4203 = (0.3e1 / 0.4e1)*_t1327;
  const double _t4206 = _t1132*_t4204;
  const double _t4207 = -_t1015*_t4175 + _t1122*_t4203 + _t1122*_t4206 - _t1124*_t4203 - _t1124*_t4206 + _t2905*_t328 + _t3486*_t4178 + _t4176*_t4204 + _t4180*_t4205;
  const double _t4208 = _hc0[0]*_t1143;
  const double _t4209 = _t315*_t4208;
  const double _t4210 = _t1145*_t236;
  const double _t4211 = _t4210*_t993;
  const double _t4212 = _t1081*_t173;
  const double _t4213 = _t3449*_t4212;
  const double _t4214 = _t237*_t279;
  const double _t4215 = _t314*_t4214;
  const double _t4216 = _t1087*_t173;
  const double _t4217 = _t4216*_t993;
  const double _t4218 = _t1122*_t1286 - _t1124*_t1286 + 0.2e1*_t4144 + _t4211 + _t4213 + _t4215 - _t4217;
  const double _t4219 = _hc6[0]*(_t4142 + _t4209 + _t4218);
  const double _t4220 = _t1156*_t72;
  const double _t4221 = _t1153*_t173;
  const double _t4222 = _t1338*_t263;
  const double _t4223 = _t1163*_t1290;
  const double _t4224 = _t1162*_t1343;
  const double _t4225 = _t1122*_t1294;
  const double _t4226 = _t4211*_t71;
  const double _t4227 = _t1124*_t1294;
  const double _t4228 = _t4215*_t71;
  const double _t4229 = 0.2e1*_t4158 + _t4167 - _t4169 + (0.1e1 / 0.2e1)*_t4222 + _t4223 + _t4224 + _t4225 - _t4226 - _t4227 - _t4228;
  const double _t4230 = _hc0[0]*_t4220;
  const double _t4231 = _t1076*_t284;
  const double _t4232 = _t1145*_t260;
  const double _t4233 = _t1345*_t4179 + 4.5*_t4167 - 4.5*_t4169 + 2.25*_t4222 + 4.5*_t4223 + 4.5*_t4224 + 4.5*_t4225 - 4.5*_t4226 - 4.5*_t4227 - 4.5*_t4228;
  const double _t4235 = (0.3e1 / 0.2e1)*_t1302;
  const double _t4236 = _t1348*_t31;
  const double _t4237 = (0.3e1 / 0.2e1)*_t1172;
  const double _t4238 = _t1132*_t1303;
  const double _t4239 = _t1304*_t291;
  const double _t4240 = _t1122*_t4235 + _t1122*_t4238 - _t1124*_t4235 - _t1124*_t4238 + _t1171*_t4166 - _t1171*_t4168 + _t1230*_t4179 + _t1290*_t4237 + _t1303*_t4176 + _t1303*_t4239 + _t270*_t4236 + _t320*_t4234;
  const double _t4241 = _t324*_t4208;
  const double _t4242 = _t1015*_t4210;
  const double _t4243 = _t3486*_t4212;
  const double _t4244 = _t323*_t4214;
  const double _t4245 = _t1015*_t4216;
  const double _t4246 = _t1122*_t1313 - _t1124*_t1313 + 0.2e1*_t4187 + _t4242 + _t4243 + _t4244 - _t4245;
  const double _t4247 = _hc6[0]*(_t4186 + _t4241 + _t4246);
  const double _t4248 = _t1355*_t263;
  const double _t4249 = _t1163*_t1318;
  const double _t4250 = _t1162*_t1360;
  const double _t4251 = _t1122*_t1320;
  const double _t4252 = _t4242*_t71;
  const double _t4253 = _t1124*_t1320;
  const double _t4254 = _t4244*_t71;
  const double _t4255 = 0.2e1*_t4193 + _t4197 - _t4199 + (0.1e1 / 0.2e1)*_t4248 + _t4249 + _t4250 + _t4251 - _t4252 - _t4253 - _t4254;
  const double _t4256 = _t1345*_t4205 + 4.5*_t4197 - 4.5*_t4199 + 2.25*_t4248 + 4.5*_t4249 + 4.5*_t4250 + 4.5*_t4251 - 4.5*_t4252 - 4.5*_t4253 - 4.5*_t4254;
  const double _t4257 = (0.3e1 / 0.2e1)*_t1327;
  const double _t4258 = _t1362*_t31;
  const double _t4259 = _t1132*_t1328;
  const double _t4260 = _t1122*_t4257 + _t1122*_t4259 - _t1124*_t4257 - _t1124*_t4259 + _t1171*_t4196 - _t1171*_t4198 + _t1230*_t4205 + _t1318*_t4237 + _t1328*_t4176 + _t1328*_t4239 + _t270*_t4258 + _t328*_t4234;
  const double _t4261 = _hc0[0]*_t1180;
  const double _t4262 = _t315*_t4261;
  const double _t4263 = _t1076*_t1290;
  const double _t4264 = _t1182*_t1290;
  const double _t4265 = _t1343*_t241;
  const double _t4266 = _t1343*_t295;
  const double _t4267 = _hc6[0]*(_t4147 + _t4262 + _t4263 + _t4264 + _t4265 + _t4266);
  const double _t4268 = _t1369*_t263;
  const double _t4269 = _t1187*_t72;
  const double _t4270 = _t1194*_t1290;
  const double _t4271 = _t1111*_t1343;
  const double _t4272 = _t1193*_t1343;
  const double _t4273 = _t4263*_t71;
  const double _t4274 = _t4264*_t71;
  const double _t4275 = _t4265*_t71;
  const double _t4276 = _t4266*_t71;
  const double _t4277 = _hc0[0]*_t4269;
  const double _t4278 = _t1182*_t260;
  const double _t4279 = _t1076*_t306;
  const double _t4280 = _t1374*_t31;
  const double _t4281 = _t1304*_t311;
  const double _t4282 = _t324*_t4261;
  const double _t4283 = _t1076*_t1318;
  const double _t4284 = _t1182*_t1318;
  const double _t4285 = _t1360*_t241;
  const double _t4286 = _t1360*_t295;
  const double _t4287 = _hc6[0]*(_t4188 + _t4282 + _t4283 + _t4284 + _t4285 + _t4286);
  const double _t4288 = _t1380*_t263;
  const double _t4289 = _t1194*_t1318;
  const double _t4290 = _t1111*_t1360;
  const double _t4291 = _t1193*_t1360;
  const double _t4292 = _t4283*_t71;
  const double _t4293 = _t4284*_t71;
  const double _t4294 = _t4285*_t71;
  const double _t4295 = _t4286*_t71;
  const double _t4296 = _t1384*_t31;
  const double _t4297 = _t173*_t315;
  const double _t4298 = _hc0[0]*_t1213;
  const double _t4299 = _t315*_t4298;
  const double _t4300 = _t2629*_t4214;
  const double _t4301 = _t1162*_t237;
  const double _t4302 = _t1145*_t284;
  const double _t4303 = _t1222*_t72;
  const double _t4304 = _hc6[0]*(_t1122*_t1337 - _t1124*_t1337 + 0.4e1*_t4144 + 0.4e1*_t4211 + 0.2e1*_t4213 - 0.2e1*_t4217 + _t4299 + _t4300);
  const double _t4305 = _t3077*_t320;
  const double _t4306 = 0.12e2*_t1132;
  const double _t4307 = _t1230*_t314;
  const double _t4308 = _t1229*_t314;
  const double _t4309 = 0.12e2*_t4239;
  const double _t4310 = 0.6e1*_t1172;
  const double _t4311 = _t173*_t319;
  const double _t4312 = 18.0*_t4302;
  const double _t4313 = _hc0[0]*_t4303;
  const double _t4314 = _t173*_t324;
  const double _t4315 = _t324*_t4298;
  const double _t4316 = _t2665*_t4214;
  const double _t4317 = _hc6[0]*(_t1122*_t1354 - _t1124*_t1354 + 0.4e1*_t4187 + 0.4e1*_t4242 + 0.2e1*_t4243 - 0.2e1*_t4245 + _t4315 + _t4316);
  const double _t4318 = _t3077*_t328;
  const double _t4319 = _t1230*_t323;
  const double _t4320 = _t1229*_t323;
  const double _t4321 = _t173*_t327;
  const double _t4322 = _hc0[0]*_t1239;
  const double _t4323 = _t315*_t4322;
  const double _t4324 = _t1290*_t1367;
  const double _t4325 = _t237*_t295;
  const double _t4326 = _t315*_t4325;
  const double _t4327 = _t4324 + _t4326;
  const double _t4328 = _hc6[0]*(_t4218 + _t4323 + _t4327);
  const double _t4329 = _t1244*_t72;
  const double _t4330 = _t173*_t314;
  const double _t4331 = _t1207*_t4330;
  const double _t4332 = _t1209*_t4330;
  const double _t4333 = _t1193*_t237;
  const double _t4334 = _t315*_t4333 + _t4268 + 0.2e1*_t4270 - _t4324*_t71 - _t4326*_t71;
  const double _t4335 = _hc0[0]*_t4329;
  const double _t4336 = _t1182*_t284;
  const double _t4337 = _t1145*_t306;
  const double _t4338 = _t295*_t497;
  const double _t4339 = -_t1290*_t1373 - _t1343*_t4338 + _t319*_t4333 + 4.5*_t4268 + 9.0*_t4270;
  const double _t4340 = _t1253*_t1290 + _t1398*_t4281 + _t2449*_t4280;
  const double _t4341 = _t324*_t4322;
  const double _t4342 = _t1318*_t1367;
  const double _t4343 = _t324*_t4325;
  const double _t4344 = _t4342 + _t4343;
  const double _t4345 = _hc6[0]*(_t4246 + _t4341 + _t4344);
  const double _t4346 = _t173*_t323;
  const double _t4347 = _t1207*_t4346;
  const double _t4348 = _t1209*_t4346;
  const double _t4349 = _t324*_t4333 + _t4288 + 0.2e1*_t4289 - _t4342*_t71 - _t4343*_t71;
  const double _t4350 = -_t1318*_t1373 - _t1360*_t4338 + _t327*_t4333 + 4.5*_t4288 + 9.0*_t4289;
  const double _t4351 = _t1253*_t1318 + _t2449*_t4296 + _t311*_t3548;
  const double _t4352 = _hc0[0]*_t1262;
  const double _t4353 = _t315*_t4352;
  const double _t4354 = _hc6[0]*(_t4147 + _t4327 + _t4353);
  const double _t4355 = _t1182*_t306;
  const double _t4356 = _t1271*_t72;
  const double _t4357 = _hc0[0]*_t4356;
  const double _t4358 = 18.0*_t4355;
  const double _t4359 = _t324*_t4352;
  const double _t4360 = _hc6[0]*(_t4188 + _t4344 + _t4359);
  const double _t4361 = _t1390*_t241;
  const double _t4362 = _t1076*_t1388;
  const double _t4363 = _t236*_t64;
  const double _t4365 = _t4363*_t4364;
  const double _t4366 = _t1284*_t3728 + _t1387*_t4365 + _t1397*_t3515;
  const double _t4367 = _hc6[0]*(_t4361 + _t4362 + _t4366);
  const double _t4368 = _t263*_t64;
  const double _t4369 = _t1396*_t4368;
  const double _t4371 = _t265*_t4370;
  const double _t4372 = _t1292*_t1397;
  const double _t4373 = _t1334*_t1397;
  const double _t4375 = _t4374*_t97;
  const double _t4376 = _t1387*_t4375 + _t4369 + _t4371 + _t4372 + _t4373;
  const double _t4378 = _t1345*_t4377 + 4.5*_t4369 + 4.5*_t4371 + 4.5*_t4372 + 4.5*_t4373;
  const double _t4379 = _t1401*_t31;
  const double _t4381 = _t237*_t77;
  const double _t4382 = 0.3e1*_t1305;
  const double _t4383 = _t1304*_t320;
  const double _t4384 = _t1171*_t4370 + _t1230*_t4377 + _t1290*_t1342 + _t1389*_t4380*_t4381 + _t1397*_t4382 + _t1398*_t4383 + _t270*_t4379;
  const double _t4385 = _t1282*_t1407;
  const double _t4386 = _t241*_t3756;
  const double _t4387 = _t1284*_t3752;
  const double _t4388 = _t1286*_t1318 + _t1290*_t1313 + _t1407*_t3515 + _t4387;
  const double _t4389 = _hc6[0]*(_t4385 + _t4386 + _t4388);
  const double _t4391 = _t265*_t4390;
  const double _t4392 = _t1292*_t1407;
  const double _t4393 = _t1290*_t1320;
  const double _t4394 = _t1313*_t263;
  const double _t4395 = _t314*_t4394;
  const double _t4396 = _t1334*_t1407;
  const double _t4397 = _t1294*_t1318;
  const double _t4398 = _t4391 + _t4392 + _t4393 + _t4395 + _t4396 + _t4397;
  const double _t4399 = 4.5*_t4391 + 4.5*_t4392 + 4.5*_t4393 + 4.5*_t4395 + 4.5*_t4396 + 4.5*_t4397;
  const double _t4400 = _t1414*_t31;
  const double _t4401 = _t1304*_t328;
  const double _t4402 = _t1171*_t4390 + _t1290*_t4257 + _t1290*_t4259 + _t1303*_t4401 + _t1318*_t4235 + _t1318*_t4238 + _t1328*_t1343*_t77 + _t1328*_t4383 + _t1407*_t4382 + _t270*_t4400;
  const double _t4403 = _t1420*_t241;
  const double _t4404 = _t1076*_t1418;
  const double _t4406 = _t4363*_t4405;
  const double _t4407 = _t1284*_t3772 + _t1417*_t4406 + _t1426*_t3515;
  const double _t4408 = _hc6[0]*(_t4403 + _t4404 + _t4407);
  const double _t4409 = _t1425*_t4368;
  const double _t4411 = _t265*_t4410;
  const double _t4412 = _t1292*_t1426;
  const double _t4413 = _t1334*_t1426;
  const double _t4415 = _t4414*_t97;
  const double _t4416 = _t1417*_t4415 + _t4409 + _t4411 + _t4412 + _t4413;
  const double _t4418 = _t1345*_t4417 + 4.5*_t4409 + 4.5*_t4411 + 4.5*_t4412 + 4.5*_t4413;
  const double _t4419 = _t1429*_t31;
  const double _t4421 = _t1171*_t4410 + _t1230*_t4417 + _t1318*_t1359 + _t1419*_t4381*_t4420 + _t1426*_t4382 + _t270*_t4419 + _t328*_t3548;
  const double _t4423 = _t236*_t265;
  const double _t4425 = _t1335*_t1397;
  const double _t4426 = _t1390*_t279;
  const double _t4427 = _hc6[0]*(_t1284*_t4422 + _t1388*_t3515 + _t4365*_t4424 + _t4425 + _t4426);
  const double _t4428 = _t1230*_t237;
  const double _t4429 = _t181*_t4380;
  const double _t4430 = _t1229*_t237;
  const double _t4431 = 0.12e2*_t320;
  const double _t4432 = _t279*_t497;
  const double _t4433 = _t1335*_t1407;
  const double _t4434 = _t279*_t3756;
  const double _t4435 = _hc6[0]*(_t1290*_t1354 + _t1318*_t1337 + _t1408*_t3515 + 0.2e1*_t4387 + _t4433 + _t4434);
  const double _t4436 = 9.0*_t265;
  const double _t4439 = _t1335*_t1426;
  const double _t4440 = _t1420*_t279;
  const double _t4441 = _hc6[0]*(_t1284*_t4437 + _t1418*_t3515 + _t4406*_t4438 + _t4439 + _t4440);
  const double _t4442 = _t181*_t4420;
  const double _t4443 = 0.12e2*_t328;
  const double _t4444 = _t1390*_t295;
  const double _t4445 = _t1182*_t1388;
  const double _t4446 = _hc6[0]*(_t4366 + _t4444 + _t4445);
  const double _t4447 = _t1367*_t1407;
  const double _t4448 = _t295*_t3756;
  const double _t4449 = _hc6[0]*(_t4388 + _t4447 + _t4448);
  const double _t4450 = _t1420*_t295;
  const double _t4451 = _t1182*_t1418;
  const double _t4452 = _hc6[0]*(_t4407 + _t4450 + _t4451);
  const double _t4456 = 0.6e1*_t1391;
  const double _t4458 = _t4457*_t97;
  const double _t4460 = 27.0*_t1391;
  const double _t4463 = _hc0[5]*_t1391;
  const double _t4466 = _hc0[5]*_t97;
  const double _t4468 = _hc0[5]*_t4306;
  const double _t4471 = 9.0*_t316;
  const double _t4473 = 18.0*_t4463;
  const double _t4474 = 18.0*_t4466;
  const double _t4479 = _hc6[0]*_t1286;
  const double _t4486 = _t4485*_t97;
  const double d3F_dna3 = 0.3e1*_t1432*_t183 + 0.3e1*_t1433*_t176 + 0.6e1*_t331 + 0.3e1*_t487 + 0.3e1*_t501 + _t610*(_t1437 + _t1438*_t1439 + _t1440*_t336 + _t1440*_t376 - _t1442*_t71 - _t1443*_t71 + 0.3e1*_t1444 + _t1482 - 0.6e1*_t1483 + _t1506 + 0.3e1*_t1507 - _t1509*_t71 - 0.3e1*_t1510 - 0.3e1*_t1511 + 0.3e1*_t1512 + _t1600 - _t1669 + _t1671) + _t619*(_t1672*_t378 + _t1675*_t1676 + _t1675*_t1677 + _t1678*_t493 + _t181*(-0.440e3 / 0.9e1*_t1445 + 0.3e1*_t1455 + (0.80e2 / 0.3e1)*_t1457 + (0.56e2 / 0.3e1)*_t1458 + 0.6e1*_t1459 - 0.4e1*_t1471 - 0.5e1*_t1477 + 0.3e1*_t1480 + _t1674) + _t336*_t488 + _t376*_t488 + _t76*(4.5*_t1437 + 9.0*_t1439*_t375 + 13.5*_t1444 + 4.5*_t1482 - 27.0*_t1483 + 4.5*_t1506 + 13.5*_t1507 - _t1508*_t1680 - 13.5*_t1510 - 13.5*_t1511 + 13.5*_t1512 + 4.5*_t1600 - 4.5*_t1669 + 4.5*_t1671 + _t1679*_t336 + _t1679*_t376 - _t1681*_t336 - _t1681*_t376));
  const double d3F_dna2_dnb = _t1432*_t233 + _t1433*_t228 + _t1874*_t1875 + _t1876*_t1877 + _t1878 + _t332 + _t487 + _t501 + _t610*(_t1684 + _t1685 + _t1687 + _t1688*_t379 + _t1689 - _t1690*_t71 - _t1692 + 0.2e1*_t1693 + _t1694 - _t1696*_t71 - _t1698 + 0.2e1*_t1699 + _t1700 - _t1701*_t536 - _t1701*_t538 + _t1722 + _t1730 + _t1731 - _t1733 - _t1734 - _t1735 + _t1736*_t578 - 0.2e1*_t1737 - _t1738*_t71 + _t1739 - 0.2e1*_t1740 + 0.2e1*_t1741 + _t1804 - _t1860 + _t1861 - _t209*_t380) + _t619*(_t1676*_t232 + _t1677*_t232 + _t181*((0.28e2 / 0.3e1)*_t1458 + _t1674 + 0.3e1*_t1703 + (0.40e2 / 0.3e1)*_t1704 - 0.4e1*_t1712 - 0.5e1*_t1717 + 0.3e1*_t1720 + _t1863*_t373 + (0.28e2 / 0.3e1)*_t1864 + _t1865*_t516) + _t182*_t1866 + _t1862*_t615 + _t1867*_t779 + _t488*_t506 + _t488*_t531 + _t492*_t696 + _t494*_t617 + _t499*_t616 + _t76*(4.5*_t1684 + 4.5*_t1685 + 4.5*_t1687 + 4.5*_t1689 - 4.5*_t1692 + 9.0*_t1693 + 4.5*_t1694 - 4.5*_t1698 + 9.0*_t1699 - _t170*_t1869 + 4.5*_t1700 + 4.5*_t1722 + 4.5*_t1730 + 4.5*_t1731 - 4.5*_t1733 - 4.5*_t1734 - 4.5*_t1735 - 9.0*_t1737 + 4.5*_t1739 - 9.0*_t1740 + 9.0*_t1741 + 4.5*_t1804 - 4.5*_t1860 + 4.5*_t1861 + _t1868*_t379 - _t1870*_t720 - _t1871*_t536 - _t1871*_t538 - _t1872*_t498 - _t1873*_t604 + _t496*_t578));
  const double d3F_dna_dnb2 = _t1874*_t2005 + _t1875*_t694 + _t1876*_t2006 + _t1877*_t703 + _t1878 + _t610*(-_t133*_t641 + _t1686*_t1695 + _t1688*_t905 + _t1881 + _t1882 - _t1884 - _t1885*_t71 + 0.2e1*_t1886 + _t1887 - _t1888*_t71 - _t1890 + _t1908 + _t1909 + 0.2e1*_t1910 - _t1911*_t536 - _t1911*_t538 + _t1916 + _t1917 - _t1919 - _t1920 + 0.2e1*_t1921 - _t1922 - 0.2e1*_t1923 - _t1924*_t71 + _t1925 - 0.2e1*_t1926 + 0.2e1*_t1927 + _t1962 - _t1998 + _t1999) + _t619*(_t181*(0.12e2*_t1*_t148*_t516 - _t1673 - 0.18e2*_t1891 - 0.5e1*_t1903 + 0.3e1*_t1906*_t82 - _t2001 + (0.56e2 / 0.3e1)*_t348*_t527*_t7 - _t613) + _t182*_t2002 + _t1866*_t232 + _t1867*_t919 + _t2000*_t615 + _t488*_t622 + _t488*_t637 + _t493*_t702 + _t617*_t700 + _t699*_t779 + _t76*(_t1868*_t905 - _t1869*_t223 - _t1870*_t879 - _t1871*_t2004 - _t1872*_t536 - _t1872*_t538 + 4.5*_t1881 + 4.5*_t1882 - 4.5*_t1884 + 9.0*_t1886 + 4.5*_t1887 - 4.5*_t1890 + 4.5*_t1908 + 4.5*_t1909 + 9.0*_t1910 + 4.5*_t1916 + 4.5*_t1917 - 4.5*_t1919 - 4.5*_t1920 + 9.0*_t1921 - 4.5*_t1922 - 9.0*_t1923 + 4.5*_t1925 - 9.0*_t1926 + 9.0*_t1927 + 4.5*_t1962 - 4.5*_t1998 + 4.5*_t1999 + _t2003*_t530 - _t604*_t701)) + _t621 + _t695 + _t704;
  const double d3F_dnb3 = 0.3e1*_t2005*_t694 + 0.3e1*_t2006*_t703 + _t610*(_t1686*_t2008 + _t2007 + _t2009*_t905 - _t2010*_t71 + 0.3e1*_t2011 - _t2013*_t71 + 0.3e1*_t2014 + _t2026 - 0.6e1*_t2027 + _t2028 + 0.3e1*_t2029 - _t2031*_t71 - 0.3e1*_t2032 - 0.3e1*_t2033 + 0.3e1*_t2034 + _t2056 - _t2071 + _t2072) + _t619*(_t181*(_t1674 + (0.56e2 / 0.3e1)*_t1864 - _t2001 - 0.440e3 / 0.9e1*_t2015 + 0.3e1*_t2017 + (0.80e2 / 0.3e1)*_t2019 + 0.6e1*_t2020 - 0.5e1*_t2023 + 0.3e1*_t2024) + _t2000*_t699 + _t2002*_t2073 + _t2074*_t616 + _t622*_t920 + _t637*_t920 + _t699*_t954 + _t76*(-_t1680*_t2012 - _t1680*_t2030 - _t1680*_t223*_t622 + _t2003*_t636 + 4.5*_t2007 + 13.5*_t2011 + 13.5*_t2014 + 4.5*_t2026 - 27.0*_t2027 + 4.5*_t2028 + 13.5*_t2029 - 13.5*_t2032 - 13.5*_t2033 + 13.5*_t2034 + 4.5*_t2056 - 4.5*_t2071 + 4.5*_t2072 + 13.5*_t622*_t905)) + 0.6e1*_t620 + 0.3e1*_t695 + 0.3e1*_t704;
  const double d3F_dna2_dgaa = _t1432*_t274 + _t1433*_t268 + _t2075*_t768 + _t2076*_t783 + _t610*(-_t1701*_t713 + _t1736*_t748 - _t2089*_t71 + _t2115 + _t2116 + 0.2e1*_t2117 + _t2138 - _t2139 - _t2140 - _t2141 - 0.2e1*_t2142 - 0.2e1*_t2143 + _t2144 + _t2145 - _t2146 - _t2147 + _t2168 - _t260*_t380) + _t619*(_t1676*_t273 + _t1677*_t273 + _t2181 + _t494*_t772 + _t76*(-_t1871*_t713 - _t1873*_t711 + 4.5*_t2115 + 4.5*_t2116 + 9.0*_t2117 + 4.5*_t2138 - 4.5*_t2139 - 4.5*_t2140 - 4.5*_t2141 - 9.0*_t2142 - 9.0*_t2143 + 4.5*_t2144 + 4.5*_t2145 - 4.5*_t2146 - 4.5*_t2147 - _t2169*_t260 + _t2171 + _t496*_t748)) + 0.2e1*_t769 + 0.2e1*_t784 + 0.2e1*_t785 + 0.2e1*_t786;
  const double d3F_dna2_dgab = _t1432*_t292 + _t1433*_t288 + _t2075*_t828 + _t2076*_t835 + _t610*(-_t1701*_t794 + _t1736*_t807 + _t2159 + 0.2e1*_t2162 + 0.2e1*_t2164 - 0.2e1*_t2166 - 0.2e1*_t2167 + _t2170 - _t2183 + _t2184 + _t2185 + _t2186 - _t2188 + _t2189 + _t2197 + _t2198 + _t2210 + 0.2e1*_t2211 - _t2212*_t71 + 0.2e1*_t2213 - _t2214*_t71 - 0.2e1*_t2215 - 0.4e1*_t2216 - 0.2e1*_t2217 + 0.2e1*_t2218 - _t2219 + _t2231 - _t2232 - _t2249 + _t2250 - _t284*_t380) + _t619*(_t1676*_t291 + _t1677*_t291 + _t181*(-0.4e1*_t2099 + 0.3e1*_t2100 + 0.3e1*_t2200 - 0.5e1*_t2204 - 0.4e1*_t2206 + (0.40e2 / 0.3e1)*_t2207 + _t2251) + _t1862*_t832 + _t2175*_t832 + 0.2e1*_t2177 + _t2178*_t237 + _t2179*_t2252 + _t2253*_t237 + _t494*_t834 + _t76*(-_t1005*_t799 - _t1871*_t794 - _t1873*_t823 - _t2110*_t497 - _t2112*_t497 + 4.5*_t2159 + 9.0*_t2162 + 9.0*_t2164 - _t2169*_t284 + 4.5*_t2170 - 4.5*_t2183 + 4.5*_t2184 + 4.5*_t2185 + 4.5*_t2186 - 4.5*_t2188 + 4.5*_t2189 + 4.5*_t2197 + 4.5*_t2198 + 4.5*_t2210 + 9.0*_t2211 + 9.0*_t2213 - 9.0*_t2215 - 18.0*_t2216 - 9.0*_t2217 + 9.0*_t2218 - 4.5*_t2219 + 4.5*_t2231 - 4.5*_t2232 - 4.5*_t2249 + 4.5*_t2250 + _t496*_t807) + _t780*_t799) + 0.2e1*_t829 + 0.2e1*_t836 + 0.2e1*_t837 + 0.2e1*_t838;
  const double d3F_dna2_dgbb = _t1432*_t312 + _t1433*_t309 + _t2075*_t862 + _t2076*_t865 + _t610*(-_t1701*_t845 + _t1736*_t855 + _t2168 - _t2260*_t71 + _t2261 + _t2262 + 0.2e1*_t2263 + _t2265 - _t2266 - _t2267 - _t2268 - 0.2e1*_t2269 - 0.2e1*_t2270 + _t2271 + _t2272 - _t2273 - _t2274 - _t306*_t380) + _t619*(_t1676*_t311 + _t1677*_t311 + _t2181 + _t494*_t864 + _t76*(-_t1871*_t845 - _t1873*_t843 - _t2169*_t306 + _t2171 + 4.5*_t2261 + 4.5*_t2262 + 9.0*_t2263 + 4.5*_t2265 - 4.5*_t2266 - 4.5*_t2267 - 4.5*_t2268 - 9.0*_t2269 - 9.0*_t2270 + 4.5*_t2271 + 4.5*_t2272 - 4.5*_t2273 - 4.5*_t2274 + _t496*_t855)) + 0.2e1*_t863 + 0.2e1*_t866 + 0.2e1*_t867 + 0.2e1*_t868;
  const double d3F_dna_dnb_dgaa = _t1875*_t911 + _t1877*_t924 + _t2005*_t768 + _t2006*_t783 + _t2275*_t274 + _t2276*_t268 + _t610*(_t2312 + _t2313 + _t2314 + _t2315 + _t2328 - _t2329 - _t2330 - _t2331 - _t2332 - _t2333 - _t2334 - _t2335 + _t2336 + _t2337 + _t2338 + _t2339 - _t2340 - _t2341 - _t2342 - _t2343 - _t2344 - _t2345 - _t2346 - _t2347 + _t2369) + _t619*(_t2378*_t273 + _t2379*_t273 + _t2387 + _t493*_t915 + _t616*_t772 + _t76*(4.5*_t2312 + 4.5*_t2313 + 4.5*_t2314 + 4.5*_t2315 + 4.5*_t2328 - 4.5*_t2329 - 4.5*_t2330 - 4.5*_t2331 - 4.5*_t2332 - 4.5*_t2333 - 4.5*_t2334 - 4.5*_t2335 + 4.5*_t2336 + 4.5*_t2337 + 4.5*_t2338 + 4.5*_t2339 - 4.5*_t2340 - 4.5*_t2341 - 4.5*_t2342 - 4.5*_t2343 - 4.5*_t2344 - 4.5*_t2345 - 4.5*_t2346 - 4.5*_t2347 + _t2377)) + _t769 + _t784 + _t785 + _t786 + _t912 + _t925 + _t926 + _t927;
  const double d3F_dna_dnb_dgab = _t1875*_t951 + _t1877*_t956 + _t2005*_t828 + _t2006*_t835 + _t2275*_t292 + _t2276*_t288 + _t610*(-_t133*_t942 - _t209*_t811 + _t2359 + 0.2e1*_t2362 - 0.2e1*_t2366 + _t2370 + _t2371 + _t2372 - _t2374 - _t2376 - _t2389 + _t2390 + _t2391 + _t2392 - _t2394 + _t2395 + _t2398 + _t2405 + _t2406 + _t2407 - _t2408 + _t2409 + _t2410 - _t2411 + _t2412 - _t2414 - _t2416 - _t2417 - _t2418 + _t2419 + _t2420 - _t2422 - _t2424 - _t2425 - _t2426 - _t2427 - _t2428 + _t2429 + _t2430 + _t2437 - _t2438 - _t2439 - _t2445 + _t2446) + _t619*(_t1305*_t1867 + _t181*(0.6e1*_t2300 + 0.3e1*_t2400 - 0.5e1*_t2401 + _t2448) + _t2378*_t291 + _t2379*_t291 + _t2382*_t2449 + 0.2e1*_t2384 + 0.2e1*_t2386 + _t2447*_t488 + _t493*_t955 + _t616*_t834 + _t696*_t832 + _t76*(-_t1871*_t880 - _t1872*_t721 - _t2305*_t497 + 4.5*_t2359 + 9.0*_t2362 + 4.5*_t2370 + 4.5*_t2371 + 4.5*_t2372 - 4.5*_t2374 - 4.5*_t2376 - 4.5*_t2389 + 4.5*_t2390 + 4.5*_t2391 + 4.5*_t2392 - 4.5*_t2394 + 4.5*_t2395 + 4.5*_t2398 + 4.5*_t2405 + 4.5*_t2406 + 4.5*_t2407 - 4.5*_t2408 + 4.5*_t2409 + 4.5*_t2410 - 4.5*_t2411 + 4.5*_t2412 - 4.5*_t2414 - 4.5*_t2416 - 4.5*_t2417 - 4.5*_t2418 + 4.5*_t2419 + 4.5*_t2420 - 4.5*_t2422 - 4.5*_t2424 - 4.5*_t2425 - 4.5*_t2426 - 4.5*_t2427 - 4.5*_t2428 + 4.5*_t2429 + 4.5*_t2430 + 4.5*_t2437 - 4.5*_t2438 - 4.5*_t2439 - 4.5*_t2445 + 4.5*_t2446) + _t779*_t953 + _t780*_t933 + _t832*_t919) + _t829 + _t836 + _t837 + _t838 + _t952 + _t957 + _t958 + _t959;
  const double d3F_dna_dnb_dgbb = _t1875*_t980 + _t1877*_t983 + _t2005*_t862 + _t2006*_t865 + _t2275*_t312 + _t2276*_t309 + _t610*(_t2369 + _t2456 + _t2457 + _t2458 + _t2459 + _t2462 - _t2463 - _t2464 - _t2465 - _t2466 - _t2467 - _t2468 - _t2469 + _t2470 + _t2471 + _t2472 + _t2473 - _t2474 - _t2475 - _t2476 - _t2477 - _t2478 - _t2479 - _t2480 - _t2481) + _t619*(_t2378*_t311 + _t2379*_t311 + _t2387 + _t493*_t982 + _t616*_t864 + _t76*(_t2377 + 4.5*_t2456 + 4.5*_t2457 + 4.5*_t2458 + 4.5*_t2459 + 4.5*_t2462 - 4.5*_t2463 - 4.5*_t2464 - 4.5*_t2465 - 4.5*_t2466 - 4.5*_t2467 - 4.5*_t2468 - 4.5*_t2469 + 4.5*_t2470 + 4.5*_t2471 + 4.5*_t2472 + 4.5*_t2473 - 4.5*_t2474 - 4.5*_t2475 - 4.5*_t2476 - 4.5*_t2477 - 4.5*_t2478 - 4.5*_t2479 - 4.5*_t2480 - 4.5*_t2481)) + _t863 + _t866 + _t867 + _t868 + _t981 + _t984 + _t985 + _t986;
  const double d3F_dnb2_dgaa = _t2482*_t911 + _t2483*_t274 + _t2484*_t924 + _t2485*_t268 + _t610*(-_t1911*_t877 - _t2495*_t71 + _t2506 + _t2507 + 0.2e1*_t2508 + _t2514 - _t2515 - _t2516 - _t2517 - 0.2e1*_t2518 - 0.2e1*_t2519 + _t2520 + _t2521 - _t2522 - _t2523 + 0.2e1*_t2524 + _t2538 - _t260*_t641) + _t619*(_t2002*_t273 + _t2542*_t273 + _t2547 + _t700*_t915 + _t76*(-_t1872*_t877 + 4.5*_t2506 + 4.5*_t2507 + 9.0*_t2508 + 4.5*_t2514 - 4.5*_t2515 - 4.5*_t2516 - 4.5*_t2517 - 9.0*_t2518 - 9.0*_t2519 + 4.5*_t2520 + 4.5*_t2521 - 4.5*_t2522 - 4.5*_t2523 + 9.0*_t2524 - _t2539*_t260 + _t2541 - _t701*_t875)) + 0.2e1*_t912 + 0.2e1*_t925 + 0.2e1*_t926 + 0.2e1*_t927;
  const double d3F_dnb2_dgab = _t2482*_t951 + _t2483*_t292 + _t2484*_t956 + _t2485*_t288 + _t610*(-_t1911*_t930 + _t2531 + 0.2e1*_t2533 + 0.2e1*_t2534 - 0.2e1*_t2536 - 0.2e1*_t2537 + _t2540 - _t2549 + _t2550 + _t2551 + _t2552 - _t2554 + _t2555 + _t2556 + _t2557 + _t2564 + 0.2e1*_t2565 + 0.2e1*_t2566 - _t2567*_t71 + 0.2e1*_t2568 - _t2569*_t71 - 0.2e1*_t2570 - 0.4e1*_t2571 - 0.2e1*_t2572 + 0.2e1*_t2573 - _t2574 + _t2578 - _t2579 - _t2583 + _t2584 - _t284*_t641) + _t619*(_t181*(_t2448 + 0.3e1*_t2498 + 0.3e1*_t2558 - 0.5e1*_t2561 + (0.40e2 / 0.3e1)*_t2562) + _t2002*_t291 + _t2252*_t2546 + _t237*_t2585 + _t2447*_t920 + _t2542*_t291 + _t2544*_t953 + 0.2e1*_t2545 + _t696*_t953 + _t700*_t955 + _t76*(-_t1044*_t933 - _t1872*_t930 - _t2501*_t497 - _t2503*_t497 + 4.5*_t2531 + 9.0*_t2533 + 9.0*_t2534 - _t2539*_t284 + 4.5*_t2540 - 4.5*_t2549 + 4.5*_t2550 + 4.5*_t2551 + 4.5*_t2552 - 4.5*_t2554 + 4.5*_t2555 + 4.5*_t2556 + 4.5*_t2557 + 4.5*_t2564 + 9.0*_t2565 + 9.0*_t2566 + 9.0*_t2568 - 9.0*_t2570 - 18.0*_t2571 - 9.0*_t2572 + 9.0*_t2573 - 4.5*_t2574 + 4.5*_t2578 - 4.5*_t2579 - 4.5*_t2583 + 4.5*_t2584 - _t701*_t946) + _t921*_t933) + 0.2e1*_t952 + 0.2e1*_t957 + 0.2e1*_t958 + 0.2e1*_t959;
  const double d3F_dnb2_dgbb = _t2482*_t980 + _t2483*_t312 + _t2484*_t983 + _t2485*_t309 + _t610*(-_t1911*_t964 + _t2538 - _t2589*_t71 + _t2590 + _t2591 + 0.2e1*_t2592 + _t2593 - _t2594 - _t2595 - _t2596 - 0.2e1*_t2597 - 0.2e1*_t2598 + _t2599 + _t2600 - _t2601 - _t2602 + 0.2e1*_t2603 - _t306*_t641) + _t619*(_t2002*_t311 + _t2542*_t311 + _t2547 + _t700*_t982 + _t76*(-_t1872*_t964 - _t2539*_t306 + _t2541 + 4.5*_t2590 + 4.5*_t2591 + 9.0*_t2592 + 4.5*_t2593 - 4.5*_t2594 - 4.5*_t2595 - 4.5*_t2596 - 9.0*_t2597 - 9.0*_t2598 + 4.5*_t2599 + 4.5*_t2600 - 4.5*_t2601 - 4.5*_t2602 + 9.0*_t2603 - _t701*_t962)) + 0.2e1*_t981 + 0.2e1*_t984 + 0.2e1*_t985 + 0.2e1*_t986;
  const double d3F_dna2_dta = _t1000*_t2075 + 0.2e1*_t1001 + _t1007*_t2076 + 0.2e1*_t1008 + 0.2e1*_t1009 + 0.2e1*_t1010 + _t1432*_t321 + _t1433*_t317 + _t610*(_t2606 + _t2607 + _t2608*_t315 + _t2609 + _t2623 + _t2624*_t315 + 0.2e1*_t2625 - _t2626*_t71 - _t2627*_t71 + 0.2e1*_t2628 - _t2629*_t2630 + _t2631*_t2632 - _t2634*_t71 + _t2635) + _t619*(_t1004*_t1862 + _t1004*_t2175 + _t1006*_t494 + _t1672*_t2631 + _t1676*_t320 + _t1677*_t320 + _t181*((0.40e2 / 0.3e1)*_t2610 + 0.3e1*_t2612 - 0.5e1*_t2616 - 0.4e1*_t2619 + 0.3e1*_t2621 + _t2637 + _t489 - _t491) + _t2178*_t314 + _t2179*_t2638 + _t2253*_t314 + _t76*(-_t1005*_t995 - _t2111*_t2639 + 4.5*_t2606 + 4.5*_t2607 + _t2608*_t319 + 4.5*_t2609 + 4.5*_t2623 + _t2624*_t319 + 9.0*_t2625 + 9.0*_t2628 - _t2633*_t2639 + 4.5*_t2635 - _t2640*_t314 + _t2641*_t319) + _t780*_t995);
  const double d3F_dna2_dtb = _t1022*_t2075 + 0.2e1*_t1023 + _t1028*_t2076 + 0.2e1*_t1029 + 0.2e1*_t1030 + 0.2e1*_t1031 + _t1432*_t329 + _t1433*_t325 + _t610*(_t2608*_t324 + _t2624*_t324 - _t2630*_t2665 + _t2641*_t324 + _t2645 + _t2646 + _t2647 + _t2660 + 0.2e1*_t2661 - _t2662*_t71 - _t2663*_t71 + 0.2e1*_t2664 - _t2666*_t71 + _t2667) + _t619*(_t1017*_t780 + _t1026*_t1862 + _t1026*_t2175 + _t1027*_t494 + _t1672*_t2668 + _t1676*_t328 + _t1677*_t328 + _t181*(_t1865*_t2651 + _t2649*_t2669 - 0.5e1*_t2653 - 0.4e1*_t2656 + 0.3e1*_t2658 + _t2670) + _t2178*_t323 + _t2179*_t2671 + _t2253*_t323 + _t76*(-_t1005*_t1017 - _t2111*_t2672 + _t2608*_t327 + _t2624*_t327 - _t2633*_t2672 - _t2640*_t323 + _t2641*_t327 + 4.5*_t2645 + 4.5*_t2646 + 4.5*_t2647 + 4.5*_t2660 + 9.0*_t2661 + 9.0*_t2664 + 4.5*_t2667));
  const double d3F_dna_dnb_dta = _t1000*_t2005 + _t1001 + _t1007*_t2006 + _t1008 + _t1009 + _t1010 + _t1041*_t1875 + _t1042 + _t1046*_t1877 + _t1047 + _t1048 + _t1049 + _t2275*_t321 + _t2276*_t317 + _t610*(-_t1038*_t133 - _t209*_t997 + _t2631*_t2702 + _t2674 + _t2675 + _t2676*_t315 + _t2677 + _t2686 + _t2688 + _t2689 + _t2690 + _t2691 - _t2693 - _t2695 - _t2697 - _t2699 + _t2700 + _t2701 - _t2704*_t71 + _t2705) + _t619*(_t1004*_t696 + _t1004*_t919 + _t1006*_t616 + _t1036*_t780 + _t1043*_t779 + _t1045*_t493 + _t1303*_t2382 + _t181*(_t1863*_t2681 + 0.3e1*_t2679 - 0.5e1*_t2680 + _t2707 - _t611) + _t2378*_t320 + _t2379*_t320 + _t2383*_t2631 + _t2385*_t2631 + _t2687*_t488 + _t2706*_t314 + _t76*(-_t2639*_t2703 + 4.5*_t2674 + 4.5*_t2675 + _t2676*_t319 + 4.5*_t2677 + 4.5*_t2686 + 4.5*_t2688 + 4.5*_t2689 + 4.5*_t2690 + 4.5*_t2691 - 4.5*_t2693 - 4.5*_t2695 - 4.5*_t2697 - 4.5*_t2699 + 4.5*_t2700 + 4.5*_t2701 + 4.5*_t2705 - _t2708*_t314 - _t2709*_t314 + _t2710*_t319));
  const double d3F_dna_dnb_dtb = _t1022*_t2005 + _t1023 + _t1028*_t2006 + _t1029 + _t1030 + _t1031 + _t1059*_t1875 + _t1060 + _t1063*_t1877 + _t1064 + _t1065 + _t1066 + _t2275*_t329 + _t2276*_t325 + _t610*(-_t1019*_t209 - _t1056*_t133 + _t2668*_t2702 + _t2676*_t324 + _t2711 + _t2713 + _t2714 + _t2724 + _t2726 + _t2727 + _t2728 + _t2729 - _t2731 - _t2733 - _t2735 - _t2737 + _t2738 + _t2739 - _t2740*_t71 + _t2741) + _t619*(_t1026*_t696 + _t1026*_t919 + _t1027*_t616 + _t1054*_t780 + _t1061*_t779 + _t1062*_t493 + _t1328*_t2382 + _t181*(_t1863*_t2651 + 0.3e1*_t2718 - 0.5e1*_t2719 + _t2742) + _t2378*_t328 + _t2379*_t328 + _t2383*_t2668 + _t2385*_t2668 + _t2706*_t323 + _t2725*_t488 + _t76*(-_t2672*_t2703 + _t2676*_t327 - _t2708*_t323 - _t2709*_t323 + _t2710*_t327 + 4.5*_t2711 + 4.5*_t2713 + 4.5*_t2714 + 4.5*_t2724 + 4.5*_t2726 + 4.5*_t2727 + 4.5*_t2728 + 4.5*_t2729 - 4.5*_t2731 - 4.5*_t2733 - 4.5*_t2735 - 4.5*_t2737 + 4.5*_t2738 + 4.5*_t2739 + 4.5*_t2741));
  const double d3F_dnb2_dta = _t1041*_t2482 + 0.2e1*_t1042 + _t1046*_t2484 + 0.2e1*_t1047 + 0.2e1*_t1048 + 0.2e1*_t1049 + _t2483*_t321 + _t2485*_t317 + _t610*(-_t2629*_t2758 + _t2631*_t2759 + _t2743 + _t2744 + _t2745*_t315 + _t2746 + _t2752 + _t2753*_t315 + 0.2e1*_t2754 - _t2755*_t71 - _t2756*_t71 + 0.2e1*_t2757 - _t2761*_t71 + _t2762) + _t619*(_t1036*_t921 + _t1043*_t2544 + _t1043*_t696 + _t1045*_t700 + _t181*(_t2669*_t2750 + _t2707 + 0.3e1*_t2747 + 0.3e1*_t2748 - 0.5e1*_t2749) + _t2002*_t320 + _t2542*_t320 + _t2546*_t2638 + _t2585*_t314 + _t2687*_t920 + _t2763*_t315 + _t76*(-_t1036*_t1044 - _t2502*_t2639 - _t2639*_t2760 + _t2687*_t2764 + 4.5*_t2743 + 4.5*_t2744 + _t2745*_t319 + 4.5*_t2746 + 4.5*_t2752 + 9.0*_t2754 + 9.0*_t2757 + 4.5*_t2762 - _t2765*_t314 + _t2766*_t319));
  const double d3F_dnb2_dtb = _t1059*_t2482 + 0.2e1*_t1060 + _t1063*_t2484 + 0.2e1*_t1064 + 0.2e1*_t1065 + 0.2e1*_t1066 + _t2483*_t329 + _t2485*_t325 + _t610*(-_t2665*_t2758 + _t2668*_t2759 + _t2745*_t324 + _t2753*_t324 + _t2767 + _t2768 + _t2769 + _t2775 + 0.2e1*_t2776 - _t2777*_t71 - _t2778*_t71 + 0.2e1*_t2779 - _t2780*_t71 + _t2781) + _t619*(_t1054*_t921 + _t1061*_t2544 + _t1061*_t696 + _t1062*_t700 + _t181*(_t2742 + 0.3e1*_t2770 + 0.3e1*_t2771 - 0.5e1*_t2772 + (0.40e2 / 0.3e1)*_t2773 - _t697 + _t698) + _t2002*_t328 + _t2542*_t328 + _t2546*_t2671 + _t2585*_t323 + _t2725*_t920 + _t2763*_t324 + _t76*(-_t1044*_t1054 - _t2502*_t2672 - _t2672*_t2760 + _t2725*_t2764 + _t2745*_t327 - _t2765*_t323 + _t2766*_t327 + 4.5*_t2767 + 4.5*_t2768 + 4.5*_t2769 + 4.5*_t2775 + 9.0*_t2776 + 9.0*_t2779 + 4.5*_t2781));
  const double d3F_dna_dgaa2 = _t1067*_t2907 + _t1119*_t1875 + _t1135*_t1877 + _t2909*_t783 + _t2910 + _t610*(-_t2797*_t71 + _t2821 + _t2822 + 0.2e1*_t2823 + _t2839 - _t2840 - _t2841 - _t2842 - 0.2e1*_t2843 - 0.2e1*_t2844 + _t2845 + _t2846 - _t2847 - 0.2e1*_t2848 + 0.2e1*_t2849 + _t2851 - _t2852 - _t2853 - _t2854 - _t2855 + 0.2e1*_t2856 + _t2872) + _t619*(_t1127*_t493 + 0.2e1*_t2892 + _t2898 + _t2906 + _t76*(4.5*_t2821 + 4.5*_t2822 + 9.0*_t2823 + 4.5*_t2839 - 4.5*_t2840 - 4.5*_t2841 - 4.5*_t2842 - 9.0*_t2843 - 9.0*_t2844 + 4.5*_t2845 + 4.5*_t2846 - 4.5*_t2847 - 9.0*_t2848 + 9.0*_t2849 + 4.5*_t2851 + 9.0*_t2856 - 9.0*_t2873 - _t2874 - _t2875 - _t2877 - _t2878 + _t2891));
  const double d3F_dna_dgaa_dgab = _t1167*_t1875 + _t1174*_t1877 + _t288*_t2978 + _t2907*_t292 + _t2908*_t835 + _t2977*_t828 + _t2979 + _t610*(0.2e1*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t748 + _hc0[0]*_t1156*_t72*_t95 + _hc0[0]*_t260*_t72*_t799 + _hc0[10]*_t235*_t260*_t5*_t72*_t95 + _hc6[0]*_t2930 + _hc6[10]*_t235*_t5*_t725 + _t1150*_t89 + _t1153*_t174 + _t243*_t792 - _t2852 - _t2853 - _t2854 - _t2855 + _t2936*_t65 - _t2937 - _t2938 - _t2939 - _t2940 - _t2941 - _t2942 - _t2943 + _t2954*_t31*_t72 - _t2955 - _t2956 - _t2957 - _t2958 - _t2964) + _t619*(_t1128*_t832 + _t1170*_t493 + _t2898 + _t2976 + _t76*(9.0*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t748 + 4.5*_hc0[0]*_t1156*_t72*_t95 + 4.5*_hc0[0]*_t260*_t72*_t799 + 4.5*_hc0[10]*_t235*_t260*_t5*_t72*_t95 + 4.5*_hc6[0]*_t2930 + 4.5*_hc6[10]*_t235*_t5*_t725 + 4.5*_t1150*_t89 + 4.5*_t1153*_t174 + 4.5*_t243*_t792 - _t2874 - _t2875 - _t2877 - _t2878 + 4.5*_t2936*_t65 - 4.5*_t2937 - 4.5*_t2938 - 4.5*_t2939 - 4.5*_t2940 - 4.5*_t2941 - 4.5*_t2942 - 4.5*_t2943 + 4.5*_t2954*_t31*_t72 - 4.5*_t2955 - 4.5*_t2956 - 4.5*_t2957 - 4.5*_t2958 - _t2967));
  const double d3F_dna_dgaa_dgbb = _t1198*_t1875 + _t1202*_t1877 + _t2907*_t312 + _t2908*_t865 + _t2977*_t862 + _t2978*_t309 + _t3014 + _t610*((0.1e1 / 0.2e1)*_hc0[0]*_hc0[10]*_t1086*_t170*_t5*_t71 + _hc0[0]*_hc0[10]*_t235*_t5*_t72*_t748 + _hc0[0]*_hc0[10]*_t235*_t5*_t72*_t855 + (0.1e1 / 0.2e1)*_hc0[0]*_hc0[16]*_t1080*_t133*_t51*_t72 + _hc0[0]*_t1187*_t72*_t95 + _hc0[0]*_t260*_t719*_t72 + _hc0[0]*_t2812*_t71*_t72 + _hc0[0]*_t306*_t719*_t72 + (0.1e1 / 0.2e1)*_hc0[10]*_t235*_t260*_t5*_t72*_t95 + (0.1e1 / 0.2e1)*_hc0[10]*_t235*_t306*_t5*_t72*_t95 + (0.1e1 / 0.4e1)*_hc0[16]*_t1080*_t51*_t71*_t72*_t95 + _hc6[0]*_t3007 + (0.1e1 / 0.2e1)*_hc6[10]*_t235*_t5*_t725 + (0.1e1 / 0.2e1)*_hc6[10]*_t235*_t5*_t846 + (0.1e1 / 0.2e1)*_t1079*_t1080*_t133*_t51*_t72 + _t1115*_t174 + _t1184*_t89 + _t243*_t758 + _t2861*_t65 - _t2866 - _t2869 - _t2870 - _t2871 - _t2873 - _t2876 - _t2959 + _t297*_t758 - _t2980*_t71 - _t2982*_t71 - _t2984 - _t2986 - _t2987 - _t2988 - _t2989 - _t2990 - _t2991 - _t2992 - _t2993 - _t2994 - _t2995 - _t2997 - _t2998 + _t3000*_t31*_t72 - _t3001 - _t3002 - _t3005) + _t619*(_t1200*_t493 + _t270*_t2893 + _t270*_t3011 + _t2892 + _t2897 + _t3010 + _t3012 + _t3013 + _t76*(2.25*_hc0[0]*_hc0[10]*_t1086*_t170*_t5*_t71 + 4.5*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t748 + 4.5*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t855 + 2.25*_hc0[0]*_hc0[16]*_t1080*_t133*_t51*_t72 + 4.5*_hc0[0]*_t1187*_t72*_t95 + 4.5*_hc0[0]*_t260*_t719*_t72 + 4.5*_hc0[0]*_t2812*_t71*_t72 + 4.5*_hc0[0]*_t306*_t719*_t72 + 2.25*_hc0[10]*_t235*_t260*_t5*_t72*_t95 + 2.25*_hc0[10]*_t235*_t306*_t5*_t72*_t95 + 1.125*_hc0[16]*_t1080*_t51*_t71*_t72*_t95 + 4.5*_hc6[0]*_t3007 + 2.25*_hc6[10]*_t235*_t5*_t725 + 2.25*_hc6[10]*_t235*_t5*_t846 + 2.25*_t1079*_t1080*_t133*_t51*_t72 + 4.5*_t1115*_t174 + 4.5*_t1184*_t89 + 4.5*_t243*_t758 - 2.25*_t2852 + 4.5*_t2861*_t65 - 4.5*_t2873 - 4.5*_t2876 - _t2880 - _t2885 - _t2887 - _t2890 - _t2965 + 4.5*_t297*_t758 - 4.5*_t2984 - 4.5*_t2986 - 4.5*_t2987 - 4.5*_t2988 - 4.5*_t2989 - 4.5*_t2990 - 4.5*_t2991 - 4.5*_t2992 - 4.5*_t2993 - 4.5*_t2994 - 4.5*_t2995 - 4.5*_t2997 - 4.5*_t2998 + 4.5*_t3000*_t31*_t72 - 4.5*_t3001 - 4.5*_t3002 - 4.5*_t3005 - 2.25*_t3009));
  const double d3F_dna_dgab2 = _t1204*_t3081 + _t1227*_t1875 + _t1233*_t1877 + _t3083*_t835 + _t3084 + _t610*(-_t1224*_t133 + 0.2e1*_t2865 - 0.2e1*_t2879 + _t2881 + 0.2e1*_t2883 - _t2884 - 0.2e1*_t2886 - 0.4e1*_t2961 - 0.4e1*_t2962 - _t3016 + _t3017*_t3019 + _t3017*_t3028 - _t3018*_t71 + _t3026 - _t3027*_t71 - 0.2e1*_t3029 + 0.2e1*_t3030 + _t3033 + _t3034 + 0.2e1*_t3035 + 0.4e1*_t3036 - _t3037 - 0.2e1*_t3038 + _t3039*_t71 - _t3040*_t71 - _t3041 + _t3042 - _t3043 + _t3044 - _t3051 - 0.2e1*_t3052 + _t3072 + 0.2e1*_t3073 + _t3074) + _t619*(_t1082*_t3078 + _t1122*_t833 - _t1124*_t833 + _t1231*_t2971 + _t1232*_t493 + _t181*(0.3e1*_t2805 + 0.5e1*_t2809 - 0.3e1*_t2899 - 0.5e1*_t2900 + _t3075) + 0.2e1*_t2902 + 0.4e1*_t2972 + 0.4e1*_t2973 + 0.2e1*_t2974 - 0.2e1*_t2975 + _t3076*_t832 + _t76*(-_t1005*_t1122 + _t1005*_t1124 - _t1347*_t799 + 9.0*_t237*_t3028 - _t2813*_t497 + 9.0*_t2865 + 4.5*_t2881 + 9.0*_t2883 - 4.5*_t2884 - 9.0*_t2886 - _t2926*_t3079 - 18.0*_t2961 - 18.0*_t2962 - 18.0*_t2963 - 4.5*_t3016 + 4.5*_t3026 - 9.0*_t3029 + 9.0*_t3030 + 4.5*_t3033 + 4.5*_t3034 + 9.0*_t3035 + 18.0*_t3036 - 4.5*_t3037 - 9.0*_t3038 - 4.5*_t3041 + 4.5*_t3042 - 4.5*_t3043 + 4.5*_t3044 - 4.5*_t3051 - 9.0*_t3052 + 4.5*_t3072 + 9.0*_t3073 + 4.5*_t3074 + _t3080*_t799));
  const double d3F_dna_dgab_dgbb = _t1251*_t1875 + _t1257*_t1877 + _t1259*_t828 + _t3082*_t865 + _t3125*_t862 + _t3126*_t835 + _t3127 + _t610*(0.2e1*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t855 + _hc0[0]*_t1244*_t72*_t95 + _hc0[0]*_t306*_t72*_t799 + _hc0[10]*_t235*_t306*_t5*_t72*_t95 + _hc6[0]*_t3092 + _hc6[10]*_t235*_t5*_t846 + (0.1e1 / 0.2e1)*_hc6[16]*_t1080*_t174*_t51 - _t1152*_t174 + _t1241*_t89 - _t2964 + _t297*_t792 - _t3009 + _t3096*_t65 - _t3097 - _t3098 - _t3099 + _t31*_t3112*_t72 - _t3100 - _t3101 - _t3102 - _t3103 - _t3113 - _t3114 - _t3115 - _t3116 - _t3117 - _t3118 - _t3119) + _t619*(_t1201*_t832 + _t1256*_t493 + _t2895 + _t2976 + _t3124 + _t76*(9.0*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t855 + 4.5*_hc0[0]*_t1244*_t72*_t95 + 4.5*_hc0[0]*_t306*_t72*_t799 + 4.5*_hc0[10]*_t235*_t306*_t5*_t72*_t95 + 4.5*_hc6[0]*_t3092 + 4.5*_hc6[10]*_t235*_t5*_t846 + 2.25*_hc6[16]*_t1080*_t174*_t51 + 4.5*_t1241*_t89 - _t2967 + 4.5*_t297*_t792 - 2.25*_t3043 + 4.5*_t3096*_t65 - 4.5*_t3097 - 4.5*_t3098 - 4.5*_t3099 + 4.5*_t31*_t3112*_t72 - 4.5*_t3100 - 4.5*_t3101 - 4.5*_t3102 - 4.5*_t3103 - 4.5*_t3113 - 4.5*_t3114 - 4.5*_t3115 - 4.5*_t3116 - _t3120 - _t3121 - _t3122 - _t3123));
  const double d3F_dna_dgbb2 = _t1275*_t1875 + _t1278*_t1877 + _t3149*_t862 + _t3150*_t865 + _t3151 + _t610*(_t2872 - 0.2e1*_t2986 - _t3009 - _t3117 - _t3118 - _t3119 + _t3130 + _t3131 + 0.2e1*_t3132 + _t3135 - _t3136 - _t3137 - _t3138 - 0.2e1*_t3139 - 0.2e1*_t3140 + _t3141 + _t3142 - _t3143 - 0.2e1*_t3144 + 0.2e1*_t3145 + _t3147 + 0.2e1*_t3148) + _t619*(_t1277*_t493 + 0.2e1*_t3010 + _t3013 + _t3124 + _t76*(_t2891 - 9.0*_t2986 - _t3120 - _t3121 - _t3122 - _t3123 + 4.5*_t3130 + 4.5*_t3131 + 9.0*_t3132 + 4.5*_t3135 - 4.5*_t3136 - 4.5*_t3137 - 4.5*_t3138 - 9.0*_t3139 - 9.0*_t3140 + 4.5*_t3141 + 4.5*_t3142 - 4.5*_t3143 - 9.0*_t3144 + 9.0*_t3145 + 4.5*_t3147 + 9.0*_t3148));
  const double d3F_dnb_dgaa2 = _t1067*_t3247 + _t1119*_t2005 + _t1135*_t2006 + _t2909*_t924 + _t2910 + _t610*(-_t3160*_t71 + _t3178 + _t3179 + 0.2e1*_t3180 + _t3186 - _t3187 - _t3188 - _t3189 - 0.2e1*_t3190 - 0.2e1*_t3191 + _t3192 + _t3193 - _t3194 - 0.2e1*_t3195 + 0.2e1*_t3197 + _t3198 - _t3199 - _t3200 - _t3201 - _t3202 + 0.2e1*_t3203 + _t3215) + _t619*(_t1127*_t616 + 0.2e1*_t3235 + _t3240 + _t3246 + _t76*(4.5*_t3178 + 4.5*_t3179 + 9.0*_t3180 + 4.5*_t3186 - 4.5*_t3187 - 4.5*_t3188 - 4.5*_t3189 - 9.0*_t3190 - 9.0*_t3191 + 4.5*_t3192 + 4.5*_t3193 - 4.5*_t3194 - 9.0*_t3195 + 9.0*_t3197 + 4.5*_t3198 + 9.0*_t3203 - 9.0*_t3216 - _t3217 - _t3218 - _t3220 - _t3221 + _t3234));
  const double d3F_dnb_dgaa_dgab = _t1167*_t2005 + _t1174*_t2006 + _t2908*_t956 + _t2977*_t951 + _t2979 + _t3082*_t924 + _t3125*_t911 + _t610*(0.2e1*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t894 + _hc0[0]*_t1156*_t190*_t72 + _hc0[0]*_t260*_t72*_t933 + _hc0[10]*_t190*_t235*_t260*_t5*_t72 + _hc6[0]*_t3261 + _hc6[10]*_t235*_t5*_t883 + _t1150*_t186 + _t1153*_t226 + _t243*_t928 + _t31*_t3272*_t72 - _t3199 - _t3200 - _t3201 - _t3202 + _t3262*_t65 - _t3263 - _t3264 - _t3265 - _t3266 - _t3267 - _t3268 - _t3269 - _t3273 - _t3274 - _t3275 - _t3276 - _t3282) + _t619*(_t1128*_t953 + _t1170*_t616 + _t3240 + _t3291 + _t76*(9.0*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t894 + 4.5*_hc0[0]*_t1156*_t190*_t72 + 4.5*_hc0[0]*_t260*_t72*_t933 + 4.5*_hc0[10]*_t190*_t235*_t260*_t5*_t72 + 4.5*_hc6[0]*_t3261 + 4.5*_hc6[10]*_t235*_t5*_t883 + 4.5*_t1150*_t186 + 4.5*_t1153*_t226 + 4.5*_t243*_t928 + 4.5*_t31*_t3272*_t72 - _t3217 - _t3218 - _t3220 - _t3221 + 4.5*_t3262*_t65 - 4.5*_t3263 - 4.5*_t3264 - 4.5*_t3265 - 4.5*_t3266 - 4.5*_t3267 - 4.5*_t3268 - 4.5*_t3269 - 4.5*_t3273 - 4.5*_t3274 - 4.5*_t3275 - 4.5*_t3276 - _t3284));
  const double d3F_dnb_dgaa_dgbb = _t1198*_t2005 + _t1202*_t2006 + _t1259*_t911 + _t2908*_t983 + _t2977*_t980 + _t3014 + _t3126*_t924 + _t610*((0.1e1 / 0.2e1)*_hc0[0]*_hc0[10]*_t1086*_t223*_t5*_t71 + _hc0[0]*_hc0[10]*_t235*_t5*_t72*_t894 + _hc0[0]*_hc0[10]*_t235*_t5*_t72*_t973 + (0.1e1 / 0.2e1)*_hc0[0]*_hc0[16]*_t1080*_t209*_t51*_t72 + _hc0[0]*_t1187*_t190*_t72 + _hc0[0]*_t260*_t72*_t878 + _hc0[0]*_t306*_t72*_t878 + _hc0[0]*_t3172*_t71*_t72 + (0.1e1 / 0.2e1)*_hc0[10]*_t190*_t235*_t260*_t5*_t72 + (0.1e1 / 0.2e1)*_hc0[10]*_t190*_t235*_t306*_t5*_t72 + (0.1e1 / 0.4e1)*_hc0[16]*_t1080*_t190*_t51*_t71*_t72 + _hc6[0]*_t3318 + (0.1e1 / 0.2e1)*_hc6[10]*_t235*_t5*_t883 + (0.1e1 / 0.2e1)*_hc6[10]*_t235*_t5*_t965 + (0.1e1 / 0.2e1)*_t1079*_t1080*_t209*_t51*_t72 + _t1115*_t226 + _t1184*_t186 + _t243*_t901 + _t297*_t901 + _t31*_t3312*_t72 + _t3204*_t65 - _t3209 - _t3212 - _t3213 - _t3214 - _t3216 - _t3219 - _t3277 - _t3292*_t71 - _t3294*_t71 - _t3296 - _t3298 - _t3299 - _t3300 - _t3301 - _t3302 - _t3303 - _t3304 - _t3305 - _t3306 - _t3307 - _t3308 - _t3310 - _t3313 - _t3314 - _t3316) + _t619*(_t1200*_t616 + _t270*_t3236 + _t270*_t3322 + _t3235 + _t3239 + _t3321 + _t3323 + _t3324 + _t76*(2.25*_hc0[0]*_hc0[10]*_t1086*_t223*_t5*_t71 + 4.5*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t894 + 4.5*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t973 + 2.25*_hc0[0]*_hc0[16]*_t1080*_t209*_t51*_t72 + 4.5*_hc0[0]*_t1187*_t190*_t72 + 4.5*_hc0[0]*_t260*_t72*_t878 + 4.5*_hc0[0]*_t306*_t72*_t878 + 4.5*_hc0[0]*_t3172*_t71*_t72 + 2.25*_hc0[10]*_t190*_t235*_t260*_t5*_t72 + 2.25*_hc0[10]*_t190*_t235*_t306*_t5*_t72 + 1.125*_hc0[16]*_t1080*_t190*_t51*_t71*_t72 + 4.5*_hc6[0]*_t3318 + 2.25*_hc6[10]*_t235*_t5*_t883 + 2.25*_hc6[10]*_t235*_t5*_t965 + 2.25*_t1079*_t1080*_t209*_t51*_t72 + 4.5*_t1115*_t226 + 4.5*_t1184*_t186 + 4.5*_t243*_t901 + 4.5*_t297*_t901 + 4.5*_t31*_t3312*_t72 - 2.25*_t3199 + 4.5*_t3204*_t65 - 4.5*_t3216 - 4.5*_t3219 - _t3223 - _t3228 - _t3230 - _t3233 - _t3283 - 4.5*_t3296 - 4.5*_t3298 - 4.5*_t3299 - 4.5*_t3300 - 4.5*_t3301 - 4.5*_t3302 - 4.5*_t3303 - 4.5*_t3304 - 4.5*_t3305 - 4.5*_t3306 - 4.5*_t3307 - 4.5*_t3308 - 4.5*_t3310 - 4.5*_t3313 - 4.5*_t3314 - 4.5*_t3316 - 2.25*_t3320));
  const double d3F_dnb_dgab2 = _t1204*_t3359 + _t1227*_t2005 + _t1233*_t2006 + _t3083*_t956 + _t3084 + _t610*(-_t1224*_t209 + _t3017*_t3328 + 0.2e1*_t3208 - 0.2e1*_t3222 + _t3224 + 0.2e1*_t3226 - _t3227 - 0.2e1*_t3229 - 0.4e1*_t3279 - 0.4e1*_t3280 - _t3326 - _t3327*_t71 - _t3329*_t71 + _t3331 + 0.2e1*_t3332 - 0.2e1*_t3333 + 0.2e1*_t3334 + _t3336 + _t3337 + 0.2e1*_t3338 + 0.4e1*_t3339 - _t3340 - 0.2e1*_t3341 + _t3342*_t71 - _t3343*_t71 - _t3344 + _t3345 - _t3346 + _t3347 - _t3349 - 0.2e1*_t3350 + _t3355 + 0.2e1*_t3356 + _t3357) + _t619*(_t1082*_t3358 + _t1122*_t954 - _t1124*_t954 + _t1231*_t3286 + _t1232*_t616 + _t181*(_t3075 + 0.5e1*_t3171 - 0.3e1*_t3241 + 0.3e1*_t3242 - 0.5e1*_t3243) + _t3076*_t953 + 0.2e1*_t3244 + 0.4e1*_t3287 + 0.4e1*_t3288 + 0.2e1*_t3289 - 0.2e1*_t3290 + _t76*(-_t1044*_t1122 + _t1044*_t1124 - _t1347*_t933 - _t3079*_t3257 + _t3080*_t933 - _t3173*_t497 + 9.0*_t3208 + 4.5*_t3224 + 9.0*_t3226 - 4.5*_t3227 - 9.0*_t3229 - 18.0*_t3279 - 18.0*_t3280 - 18.0*_t3281 - 4.5*_t3326 + 4.5*_t3331 + 9.0*_t3332 - 9.0*_t3333 + 9.0*_t3334 + 4.5*_t3336 + 4.5*_t3337 + 9.0*_t3338 + 18.0*_t3339 - 4.5*_t3340 - 9.0*_t3341 - 4.5*_t3344 + 4.5*_t3345 - 4.5*_t3346 + 4.5*_t3347 - 4.5*_t3349 - 9.0*_t3350 + 4.5*_t3355 + 9.0*_t3356 + 4.5*_t3357));
  const double d3F_dnb_dgab_dgbb = _t1251*_t2005 + _t1257*_t2006 + _t1259*_t951 + _t3082*_t983 + _t3125*_t980 + _t3126*_t956 + _t3127 + _t610*(0.2e1*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t973 + _hc0[0]*_t1244*_t190*_t72 + _hc0[0]*_t306*_t72*_t933 + _hc0[10]*_t190*_t235*_t306*_t5*_t72 + _hc6[0]*_t3364 + _hc6[10]*_t235*_t5*_t965 + (0.1e1 / 0.2e1)*_hc6[16]*_t1080*_t226*_t51 - _t1152*_t226 + _t1241*_t186 + _t297*_t928 + _t31*_t3376*_t72 - _t3282 - _t3320 + _t3365*_t65 - _t3366 - _t3367 - _t3368 - _t3369 - _t3370 - _t3371 - _t3372 - _t3377 - _t3378 - _t3379 - _t3380 - _t3381 - _t3382 - _t3383) + _t619*(_t1201*_t953 + _t1256*_t616 + _t3237 + _t3291 + _t3388 + _t76*(9.0*_hc0[0]*_hc0[10]*_t235*_t5*_t72*_t973 + 4.5*_hc0[0]*_t1244*_t190*_t72 + 4.5*_hc0[0]*_t306*_t72*_t933 + 4.5*_hc0[10]*_t190*_t235*_t306*_t5*_t72 + 4.5*_hc6[0]*_t3364 + 4.5*_hc6[10]*_t235*_t5*_t965 + 2.25*_hc6[16]*_t1080*_t226*_t51 + 4.5*_t1241*_t186 + 4.5*_t297*_t928 + 4.5*_t31*_t3376*_t72 - _t3284 - 2.25*_t3346 + 4.5*_t3365*_t65 - 4.5*_t3366 - 4.5*_t3367 - 4.5*_t3368 - 4.5*_t3369 - 4.5*_t3370 - 4.5*_t3371 - 4.5*_t3372 - 4.5*_t3377 - 4.5*_t3378 - 4.5*_t3379 - 4.5*_t3380 - _t3384 - _t3385 - _t3386 - _t3387));
  const double d3F_dnb_dgbb2 = _t1275*_t2005 + _t1278*_t2006 + _t3149*_t980 + _t3150*_t983 + _t3151 + _t610*(_t3215 - 0.2e1*_t3298 - _t3320 - _t3381 - _t3382 - _t3383 + _t3391 + _t3392 + 0.2e1*_t3393 + _t3395 - _t3396 - _t3397 - _t3398 - 0.2e1*_t3399 - 0.2e1*_t3400 + _t3401 + _t3402 - _t3403 - 0.2e1*_t3404 + 0.2e1*_t3405 + _t3406 + 0.2e1*_t3407) + _t619*(_t1277*_t616 + 0.2e1*_t3321 + _t3324 + _t3388 + _t76*(_t3234 - 9.0*_t3298 - _t3384 - _t3385 - _t3386 - _t3387 + 4.5*_t3391 + 4.5*_t3392 + 9.0*_t3393 + 4.5*_t3395 - 4.5*_t3396 - 4.5*_t3397 - 4.5*_t3398 - 9.0*_t3399 - 9.0*_t3400 + 4.5*_t3401 + 4.5*_t3402 - 4.5*_t3403 - 9.0*_t3404 + 9.0*_t3405 + 4.5*_t3406 + 9.0*_t3407));
  const double d3F_dna_dgaa_dta = _t1000*_t2977 + _t1007*_t2908 + _t1297*_t1875 + _t1307*_t1877 + _t2907*_t321 + _t2978*_t317 + _t3459 + _t610*(-_t1283*_t133 - _t260*_t997 + _t2631*_t3427 - _t3411*_t71 + _t3421 + _t3422 + _t3423 - _t3424 + _t3425 - _t3426 + _t3438) + _t619*(_t1004*_t1128 + _t1301*_t493 + _t1303*_t2893 + _t2631*_t3445 + _t3458 + _t76*(-_t2639*_t3410 - _t314*_t3441 + _t319*_t3439 - _t319*_t3440 + 4.5*_t3421 + 4.5*_t3422 + 4.5*_t3423 - 4.5*_t3424 + 4.5*_t3425 - 4.5*_t3426 + _t3444));
  const double d3F_dna_dgaa_dtb = _t1022*_t2977 + _t1028*_t2908 + _t1323*_t1875 + _t1330*_t1877 + _t2907*_t329 + _t2978*_t325 + _t3493 + _t610*(-_t1019*_t260 - _t1311*_t133 + _t2668*_t3427 - _t3462*_t71 + _t3468 + _t3469 + _t3470 - _t3471 + _t3472 - _t3473 + _t3481) + _t619*(_t1026*_t1128 + _t1326*_t493 + _t1328*_t2893 + _t2668*_t3445 + _t3492 + _t76*(-_t2672*_t3410 - _t323*_t3441 + _t327*_t3439 - _t327*_t3440 + 4.5*_t3468 + 4.5*_t3469 + 4.5*_t3470 - 4.5*_t3471 + 4.5*_t3472 - 4.5*_t3473 + _t3484));
  const double d3F_dna_dgab_dta = _t1000*_t3125 + _t1007*_t3082 + _t1340*_t1875 + _t1349*_t1877 + _t3081*_t321 + _t317*_t3528 + _t3529 + _t610*(-_t133*_t1336 + _t2163*_t315 + _t2631*_t3509 - _t284*_t997 + _t315*_t3494 + _t3429 + 0.2e1*_t3433 + _t3442 + _t3443 - _t3496 - _t3498 + _t3499 + _t3500 + _t3501 + _t3507 + _t3508 - _t3510*_t71 - _t3511*_t71 - _t3513*_t71 + _t3516) + _t619*(_t1004*_t1172 + _t1290*_t833 + _t1303*_t2971 + _t1304*_t3523 + _t1348*_t493 + _t181*(0.3e1*_hc0[28]*_t235*_t5*_t82*_t9 - 0.5e1*_t3502 - 0.5e1*_t3503 - _t3521) + _t2449*_t3453 + _t2631*_t3522 + _t315*_t3517 + _t315*_t3519 + _t320*_t3518 + 0.2e1*_t3454 + 0.2e1*_t3455 + 0.2e1*_t3456 + _t76*(-_t1005*_t1290 - _t1343*_t3526 + _t2163*_t319 - _t2639*_t3512 - _t314*_t3525 + _t319*_t3494 + _t319*_t3524 - _t319*_t3527 + 4.5*_t3429 + 9.0*_t3433 + 4.5*_t3442 + 4.5*_t3443 - 4.5*_t3496 - 4.5*_t3498 + 4.5*_t3499 + 4.5*_t3500 + 4.5*_t3501 + 4.5*_t3507 + 4.5*_t3508 + 4.5*_t3516));
  const double d3F_dna_dgab_dtb = _t1022*_t3125 + _t1028*_t3082 + _t1357*_t1875 + _t1363*_t1877 + _t3081*_t329 + _t325*_t3528 + _t3549 + _t610*(-_t1019*_t284 - _t133*_t1353 + _t2163*_t324 + _t2668*_t3509 + _t324*_t3494 + _t3475 + 0.2e1*_t3477 + _t3482 + _t3483 - _t3531 - _t3533 + _t3534 + _t3539 + _t3540 + _t3541 + _t3542 - _t3543*_t71 - _t3544*_t71 - _t3545*_t71 + _t3546) + _t619*(_t1026*_t1172 + _t1318*_t833 + _t1328*_t2971 + _t1362*_t493 + _t181*(0.3e1*_hc0[27]*_t10*_t235*_t5*_t82 - 0.5e1*_t3535 - _t3547) + _t182*_t3548 + _t2449*_t3488 + _t2668*_t3522 + _t324*_t3517 + _t324*_t3519 + _t328*_t3518 + 0.2e1*_t3489 + 0.2e1*_t3490 + 0.2e1*_t3491 + _t76*(-_t1005*_t1318 - _t1360*_t3526 + _t2163*_t327 - _t2672*_t3512 - _t323*_t3525 + _t327*_t3494 + _t327*_t3524 - _t327*_t3527 + 4.5*_t3475 + 9.0*_t3477 + 4.5*_t3482 + 4.5*_t3483 - 4.5*_t3531 - 4.5*_t3533 + 4.5*_t3534 + 4.5*_t3539 + 4.5*_t3540 + 4.5*_t3541 + 4.5*_t3542 + 4.5*_t3546));
  const double d3F_dna_dgbb_dta = _t1000*_t1259 + _t1007*_t3126 + _t1371*_t1875 + _t1375*_t1877 + _t317*_t3566 + _t321*_t3565 + _t3567 + _t610*(-_t133*_t1368 + _t2631*_t3560 - _t306*_t997 + _t3438 - _t3553*_t71 + _t3554 + _t3555 + _t3556 - _t3557 + _t3558 - _t3559) + _t619*(_t1004*_t1201 + _t1303*_t3011 + _t1374*_t493 + _t2631*_t3564 + _t3458 + _t76*(-_t2639*_t3552 - _t314*_t3563 + _t319*_t3561 - _t319*_t3562 + _t3444 + 4.5*_t3554 + 4.5*_t3555 + 4.5*_t3556 - 4.5*_t3557 + 4.5*_t3558 - 4.5*_t3559));
  const double d3F_dna_dgbb_dtb = _t1022*_t1259 + _t1028*_t3126 + _t1382*_t1875 + _t1385*_t1877 + _t325*_t3566 + _t329*_t3565 + _t3577 + _t610*(-_t1019*_t306 - _t133*_t1379 + _t2668*_t3560 + _t3481 - _t3570*_t71 + _t3571 + _t3572 + _t3573 - _t3574 + _t3575 - _t3576) + _t619*(_t1026*_t1201 + _t1328*_t3011 + _t1384*_t493 + _t2668*_t3564 + _t3492 + _t76*(-_t2672*_t3552 - _t323*_t3563 + _t327*_t3561 - _t327*_t3562 + _t3484 + 4.5*_t3571 + 4.5*_t3572 + 4.5*_t3573 - 4.5*_t3574 + 4.5*_t3575 - 4.5*_t3576));
  const double d3F_dnb_dgaa_dta = _t1041*_t2977 + _t1046*_t2908 + _t1297*_t2005 + _t1307*_t2006 + _t317*_t3622 + _t321*_t3247 + _t3459 + _t610*(-_t1038*_t260 - _t1283*_t209 + _t2631*_t3595 - _t3581*_t71 + _t3589 + _t3590 + _t3591 - _t3592 + _t3593 - _t3594 + _t3605) + _t619*(_t1043*_t1128 + _t1301*_t616 + _t1303*_t3236 + _t2631*_t3612 + _t3621 + _t76*(-_t2639*_t3580 - _t314*_t3608 + _t319*_t3606 - _t319*_t3607 + 4.5*_t3589 + 4.5*_t3590 + 4.5*_t3591 - 4.5*_t3592 + 4.5*_t3593 - 4.5*_t3594 + _t3611));
  const double d3F_dnb_dgaa_dtb = _t1059*_t2977 + _t1063*_t2908 + _t1323*_t2005 + _t1330*_t2006 + _t3247*_t329 + _t325*_t3622 + _t3493 + _t610*(-_t1056*_t260 - _t1311*_t209 + _t2668*_t3595 - _t3625*_t71 + _t3630 + _t3631 + _t3632 - _t3633 + _t3634 - _t3635 + _t3643) + _t619*(_t1061*_t1128 + _t1326*_t616 + _t1328*_t3236 + _t2668*_t3612 + _t3653 + _t76*(-_t2672*_t3580 - _t323*_t3608 + _t327*_t3606 - _t327*_t3607 + 4.5*_t3630 + 4.5*_t3631 + 4.5*_t3632 - 4.5*_t3633 + 4.5*_t3634 - 4.5*_t3635 + _t3646));
  const double d3F_dnb_dgab_dta = _t1041*_t3125 + _t1046*_t3082 + _t1340*_t2005 + _t1349*_t2006 + _t317*_t3682 + _t321*_t3359 + _t3529 + _t610*(-_t1038*_t284 - _t1336*_t209 + _t2631*_t3666 + _t315*_t3654 + _t315*_t3667 + _t3597 + 0.2e1*_t3600 + _t3609 + _t3610 - _t3656 - _t3658 + _t3659 + _t3662 + _t3663 + _t3664 + _t3665 - _t3668*_t71 - _t3669*_t71 - _t3671*_t71 + _t3673) + _t619*(_t1043*_t1172 + _t1290*_t954 + _t1303*_t3286 + _t1348*_t616 + _t1398*_t3620 + _t181*(0.3e1*_hc0[28]*_t185*_t235*_t5*_t9 - _t3521 - 0.5e1*_t3660) + _t2449*_t3616 + _t2631*_t3677 + _t315*_t3674 + _t315*_t3676 + _t320*_t3675 + 0.2e1*_t3617 + 0.2e1*_t3618 + 0.2e1*_t3619 + _t76*(-_t1044*_t1290 - _t1343*_t3680 - _t2639*_t3670 - _t314*_t3679 + _t319*_t3654 + _t319*_t3667 + _t319*_t3678 - _t319*_t3681 + 4.5*_t3597 + 9.0*_t3600 + 4.5*_t3609 + 4.5*_t3610 - 4.5*_t3656 - 4.5*_t3658 + 4.5*_t3659 + 4.5*_t3662 + 4.5*_t3663 + 4.5*_t3664 + 4.5*_t3665 + 4.5*_t3673));
  const double d3F_dnb_dgab_dtb = _t1059*_t3125 + _t1063*_t3082 + _t1357*_t2005 + _t1363*_t2006 + _t325*_t3682 + _t329*_t3359 + _t3549 + _t610*(-_t1056*_t284 - _t1353*_t209 + _t2668*_t3666 + _t324*_t3654 + _t324*_t3667 + _t3637 + 0.2e1*_t3639 + _t3644 + _t3645 - _t3684 - _t3686 + _t3687 + _t3688 + _t3689 + _t3693 + _t3694 - _t3695*_t71 - _t3696*_t71 - _t3697*_t71 + _t3698) + _t619*(_t1061*_t1172 + _t1318*_t954 + _t1328*_t3286 + _t1362*_t616 + _t181*(0.3e1*_hc0[27]*_t10*_t185*_t235*_t5 - _t3547 - 0.5e1*_t3690 - 0.5e1*_t3691) + _t232*_t3548 + _t2449*_t3649 + _t2668*_t3677 + _t324*_t3674 + _t324*_t3676 + _t328*_t3675 + 0.2e1*_t3650 + 0.2e1*_t3651 + 0.2e1*_t3652 + _t76*(-_t1044*_t1318 - _t1360*_t3680 - _t2672*_t3670 - _t323*_t3679 + _t327*_t3654 + _t327*_t3667 + _t327*_t3678 - _t327*_t3681 + 4.5*_t3637 + 9.0*_t3639 + 4.5*_t3644 + 4.5*_t3645 - 4.5*_t3684 - 4.5*_t3686 + 4.5*_t3687 + 4.5*_t3688 + 4.5*_t3689 + 4.5*_t3693 + 4.5*_t3694 + 4.5*_t3698));
  const double d3F_dnb_dgbb_dta = _t1041*_t1259 + _t1046*_t3126 + _t1371*_t2005 + _t1375*_t2006 + _t317*_t3715 + _t321*_t3714 + _t3567 + _t610*(-_t1038*_t306 - _t1368*_t209 + _t2631*_t3709 + _t3605 - _t3702*_t71 + _t3703 + _t3704 + _t3705 - _t3706 + _t3707 - _t3708) + _t619*(_t1043*_t1201 + _t1303*_t3322 + _t1374*_t616 + _t2631*_t3713 + _t3621 + _t76*(-_t2639*_t3701 - _t314*_t3712 + _t319*_t3710 - _t319*_t3711 + _t3611 + 4.5*_t3703 + 4.5*_t3704 + 4.5*_t3705 - 4.5*_t3706 + 4.5*_t3707 - 4.5*_t3708));
  const double d3F_dnb_dgbb_dtb = _t1059*_t1259 + _t1063*_t3126 + _t1382*_t2005 + _t1385*_t2006 + _t325*_t3715 + _t329*_t3714 + _t3577 + _t610*(-_t1056*_t306 - _t1379*_t209 + _t2668*_t3709 + _t3643 - _t3718*_t71 + _t3719 + _t3720 + _t3721 - _t3722 + _t3723 - _t3724) + _t619*(_t1061*_t1201 + _t1328*_t3322 + _t1384*_t616 + _t2668*_t3713 + _t3653 + _t76*(-_t2672*_t3701 - _t323*_t3712 + _t327*_t3710 - _t327*_t3711 + _t3646 + 4.5*_t3719 + 4.5*_t3720 + 4.5*_t3721 - 4.5*_t3722 + 4.5*_t3723 - 4.5*_t3724));
  const double d3F_dna_dta2 = _t1000*_t3741 + _t1007*_t3743 + _t1392*_t1875 + _t1402*_t1877 + _t3744 + _t610*(_t1388*_t763 + _t1388*_t987 + _t1390*_t3725 + _t1390*_t379 + _t3726 + _t3731 + _t3732*_t995 - _t3733*_t71 - _t3734*_t71 + _t3735) + _t619*(_t1004*_t3738 + _t1388*_t780 + _t1390*_t488 + _t1396*_t3078 + _t1397*_t833 + _t1398*_t3453 + _t1401*_t493 + _t181*(0.3e1*_hc0[25]*_t418*_t82 - 0.5e1*_t3727 - _t3737 - 0.10e2*_t990) + _t2629*_t3739 + _t2638*_t3736 + _t76*(-_t1005*_t1397 + _t1346*_t995 - _t1396*_t3526 + _t1399*_t763 + _t1399*_t987 + _t3725*_t3740 + 4.5*_t3726 + 4.5*_t3731 + 4.5*_t3735 + _t3740*_t379));
  const double d3F_dna_dta_dtb = _t1000*_t1423 + _t1007*_t3767 + _t1022*_t3766 + _t1028*_t3742 + _t1410*_t1875 + _t1415*_t1877 + _t3768 + _t610*(_t1408*_t763 + _t1408*_t987 + _t315*_t3745 + _t3746 + _t3747 + _t3748 + _t3755 + _t3756*_t379 - _t3757*_t71 - _t3758*_t71 + _t3759) + _t619*(_t1004*_t1327 + _t1026*_t1302 + _t1303*_t3488 + _t1328*_t3453 + _t1407*_t833 + _t1408*_t780 + _t1414*_t493 + _t181*(0.3e1*_hc0[24]*_t10*_t82*_t9 - _t1024*_t3749 - _t3751*_t3762 - _t3763) + _t2631*_t3760 + _t2668*_t3736 + _t315*_t3761 + _t324*_t3739 + _t3523*_t3764 + _t3756*_t488 + _t76*(-_t1005*_t1407 - _t1412*_t3526 + _t1413*_t763 + _t1413*_t987 + _t319*_t3745 + 4.5*_t3746 + 4.5*_t3747 + 4.5*_t3748 + 4.5*_t3755 + 4.5*_t3759 + _t3765*_t379));
  const double d3F_dna_dtb2 = _t1022*_t3784 + _t1028*_t3785 + _t1421*_t1875 + _t1430*_t1877 + _t3786 + _t610*(_t1017*_t3776 + _t1418*_t763 + _t1418*_t987 + _t1420*_t3725 + _t1420*_t379 + _t3769 + _t3775 - _t3777*_t71 - _t3778*_t71 + _t3779) + _t619*(_t1026*_t3782 + _t1418*_t780 + _t1420*_t488 + _t1425*_t3078 + _t1426*_t833 + _t1427*_t3488 + _t1429*_t493 + _t181*(0.3e1*_hc0[22]*_t655*_t82 - _t3771*_t3780 - _t3781) + _t2665*_t3761 + _t2671*_t3760 + _t76*(-_t1005*_t1426 + _t1017*_t1361 - _t1425*_t3526 + _t1428*_t763 + _t1428*_t987 + _t3725*_t3783 + 4.5*_t3769 + 4.5*_t3775 + 4.5*_t3779 + _t3783*_t379));
  const double d3F_dnb_dta2 = _t1041*_t3741 + _t1046*_t3743 + _t1392*_t2005 + _t1402*_t2006 + _t3744 + _t610*(_t1033*_t1388 + _t1036*_t3732 + _t1388*_t906 + _t1390*_t3787 + _t1390*_t905 + _t3788 + _t3791 - _t3792*_t71 - _t3793*_t71 + _t3794) + _t619*(_t1043*_t3738 + _t1388*_t921 + _t1390*_t920 + _t1396*_t3358 + _t1397*_t954 + _t1398*_t3616 + _t1401*_t616 + _t181*(0.3e1*_hc0[25]*_t185*_t418 - _t3737 - _t3762*_t3789) + _t2629*_t3796 + _t2638*_t3795 + _t76*(_t1033*_t1399 + _t1036*_t1346 - _t1044*_t1397 - _t1396*_t3680 + _t1399*_t906 + _t3740*_t3787 + _t3740*_t905 + 4.5*_t3788 + 4.5*_t3791 + 4.5*_t3794));
  const double d3F_dnb_dta_dtb = _t1041*_t1423 + _t1046*_t3767 + _t1059*_t3766 + _t1063*_t3742 + _t1410*_t2005 + _t1415*_t2006 + _t3768 + _t610*(_t1033*_t1408 + _t1408*_t906 + _t315*_t3797 + _t3756*_t905 + _t3798 + _t3799 + _t3800 + _t3804 - _t3805*_t71 - _t3806*_t71 + _t3807) + _t619*(_t1043*_t1327 + _t1061*_t1302 + _t1303*_t3649 + _t1328*_t3616 + _t1407*_t954 + _t1408*_t921 + _t1414*_t616 + _t181*(0.3e1*_hc0[24]*_t10*_t185*_t9 - _t1024*_t3801 - _t3763 - _t3780*_t3802) + _t232*_t3810 + _t2631*_t3808 + _t2668*_t3795 + _t315*_t3809 + _t324*_t3796 + _t3756*_t920 + _t76*(_t1033*_t1413 - _t1044*_t1407 - _t1412*_t3680 + _t1413*_t906 + _t319*_t3797 + _t3765*_t905 + 4.5*_t3798 + 4.5*_t3799 + 4.5*_t3800 + 4.5*_t3804 + 4.5*_t3807));
  const double d3F_dnb_dtb2 = _t1059*_t3784 + _t1063*_t3785 + _t1421*_t2005 + _t1430*_t2006 + _t3786 + _t610*(_t1033*_t1418 + _t1054*_t3776 + _t1418*_t906 + _t1420*_t3787 + _t1420*_t905 + _t3811 + _t3814 - _t3815*_t71 - _t3816*_t71 + _t3817) + _t619*(_t1061*_t3782 + _t1418*_t921 + _t1420*_t920 + _t1425*_t3358 + _t1426*_t954 + _t1427*_t3649 + _t1429*_t616 + _t181*(0.3e1*_hc0[22]*_t185*_t655 - 0.10e2*_t1052 - _t3781 - 0.5e1*_t3812) + _t2665*_t3809 + _t2671*_t3808 + _t76*(_t1033*_t1428 - _t1044*_t1426 + _t1054*_t1361 - _t1425*_t3680 + _t1428*_t906 + _t3783*_t3787 + _t3783*_t905 + 4.5*_t3811 + 4.5*_t3814 + 4.5*_t3817));
  const double d3F_dgaa3 = 0.3e1*_t1119*_t2977 + 0.3e1*_t1135*_t2908 + _t610*(-_t3823*_t71 - _t3825*_t71 + _t3827*_t71 - _t3829*_t71 + _t3844 + 0.3e1*_t3845 + _t3856 - _t3857 - 0.3e1*_t3858 - 0.3e1*_t3859 + (0.3e1 / 0.2e1)*_t3860 + (0.3e1 / 0.2e1)*_t3861 - 0.6e1*_t3862 + 0.3e1*_t3863 - 0.3e1 / 0.2e1*_t3864 + (0.3e1 / 0.2e1)*_t3865 + _t3874) + _t619*(_t1122*_t3884 - _t1124*_t3884 + (0.9e1 / 0.2e1)*_t3885 + _t3886*_t3887 + _t3894 + _t76*(-_t1680*_t3824 + 6.75*_t3826*_t71 + 4.5*_t3844 + 13.5*_t3845 + 4.5*_t3856 - 4.5*_t3857 - 13.5*_t3858 - 13.5*_t3859 + 6.75*_t3860 + 6.75*_t3861 - 27.0*_t3862 + 13.5*_t3863 - 6.75*_t3864 + 6.75*_t3865 - 6.75*_t3875 - 6.75*_t3876 + _t3883));
  const double d3F_dgaa2_dgab = _t1119*_t3125 + _t1135*_t3082 + _t1167*_t3895 + _t1174*_t2909 + _t610*(0.2e1*_hc0[0]*_hc0[10]*_t1106*_t235*_t5*_t72 + 0.2e1*_hc0[0]*_hc0[10]*_t1156*_t235*_t5*_t72 + _hc6[0]*_t3910 + _hc6[10]*_t1091*_t235*_t5 + _hc6[10]*_t1150*_t235*_t5 - _t1078*_t284 + 0.2e1*_t1153*_t243 - _t260*_t3923 + _t31*_t3920*_t72 - 0.4e1*_t3862 - _t3898*_t71 - _t3900*_t71 + _t3914*_t65 - _t3915 - _t3916 - _t3917 - 0.2e1*_t3921 - 0.2e1*_t3922 - _t3924 - _t3925) + _t619*(_t2449*_t3886 + _t2449*_t3934 + _t3936 + _t3940 + _t76*(9.0*_hc0[0]*_hc0[10]*_t1106*_t235*_t5*_t72 + 9.0*_hc0[0]*_hc0[10]*_t1156*_t235*_t5*_t72 + 4.5*_hc6[0]*_t3910 + 4.5*_hc6[10]*_t1091*_t235*_t5 + 4.5*_hc6[10]*_t1150*_t235*_t5 + 9.0*_t1153*_t243 + 4.5*_t31*_t3920*_t72 - _t3824*_t497 - 18.0*_t3862 - _t3899*_t497 + 4.5*_t3914*_t65 - 4.5*_t3915 - 4.5*_t3916 - 4.5*_t3917 - 9.0*_t3921 - 9.0*_t3922 - 9.0*_t3926 - 9.0*_t3927 - _t3928 - _t3933));
  const double d3F_dgaa2_dgbb = _t1119*_t1259 + _t1135*_t3126 + _t1198*_t3895 + _t1202*_t2909 + _t610*((0.1e1 / 0.2e1)*_hc0[0]*_hc0[10]*_t1086*_t295*_t5*_t71 + _hc0[0]*_hc0[10]*_t1106*_t235*_t5*_t72 + (0.1e1 / 0.2e1)*_hc0[0]*_hc0[16]*_t1080*_t306*_t51*_t72 + _hc6[0]*_t3950 + (0.1e1 / 0.2e1)*_hc6[10]*_t1091*_t235*_t5 - _t1078*_t260 + (0.1e1 / 0.2e1)*_t1079*_t1080*_t306*_t51*_t72 - _t1089*_t1194 + 0.2e1*_t1115*_t243 + _t1115*_t297 - _t3945*_t71 - _t3946*_t71 - _t3951 - _t3952 - _t3953 - 0.2e1*_t3954 - 0.2e1*_t3955 - _t3956 - _t3964 - _t3965) + _t619*(_t1122*_t3978 - _t1124*_t3978 + _t270*_t3886 + _t2905*_t311 + _t3981 + _t3983 + _t76*(2.25*_hc0[0]*_hc0[10]*_t1086*_t295*_t5*_t71 + 4.5*_hc0[0]*_hc0[10]*_t1106*_t235*_t5*_t72 + 2.25*_hc0[0]*_hc0[16]*_t1080*_t306*_t51*_t72 + 4.5*_hc6[0]*_t3950 + 2.25*_hc6[10]*_t1091*_t235*_t5 + 2.25*_t1079*_t1080*_t306*_t51*_t72 + 9.0*_t1115*_t243 + 4.5*_t1115*_t297 - 9.0*_t3862 - 4.5*_t3951 - 4.5*_t3952 - 4.5*_t3953 - 9.0*_t3954 - 9.0*_t3955 - 4.5*_t3956 - 2.25*_t3966 - 2.25*_t3967 - 2.25*_t3969 - _t3976 - _t3977));
  const double d3F_dgaa_dgab2 = _t1167*_t3984 + _t1174*_t3083 + _t1227*_t2977 + _t1233*_t2908 + _t610*(0.4e1*_hc0[0]*_hc0[10]*_t1156*_t235*_t5*_t72 + _hc6[0]*_t3996 + 0.2e1*_hc6[10]*_t1150*_t235*_t5 + _hc6[16]*_t1080*_t243*_t51 + 0.2e1*_t1153*_t286 - _t1224*_t260 + _t31*_t4006*_t72 - _t3924 - 0.4e1*_t3926 - _t3988*_t71 + _t3999*_t65 - _t4000 - _t4001 - _t4002 - 0.2e1*_t4007 - 0.2e1*_t4008 - _t4009 - _t4011) + _t619*(_t1231*_t3934 + _t3936 + _t4018 + _t76*(18.0*_hc0[0]*_hc0[10]*_t1156*_t235*_t5*_t72 + 4.5*_hc6[0]*_t3996 + 9.0*_hc6[10]*_t1150*_t235*_t5 + 4.5*_hc6[16]*_t1080*_t243*_t51 + 9.0*_t1153*_t286 + 4.5*_t31*_t4006*_t72 - 18.0*_t3926 - 18.0*_t3927 - _t3928 + 4.5*_t3999*_t65 - 4.5*_t4000 - 4.5*_t4001 - 4.5*_t4002 - 9.0*_t4007 - 9.0*_t4008 - 4.5*_t4009 - 18.0*_t4012 - _t4014));
  const double d3F_dgaa_dgab_dgbb = _t1167*_t1259 + _t1174*_t3126 + _t1198*_t3125 + _t1202*_t3082 + _t1251*_t2977 + _t1257*_t2908 + _t610*(_hc0[0]*_hc0[10]*_t1156*_t235*_t5*_t72 + _hc0[0]*_hc0[10]*_t1244*_t235*_t5*_t72 + _hc6[0]*_t4023 + (0.1e1 / 0.2e1)*_hc6[10]*_t1150*_t235*_t5 + (0.1e1 / 0.2e1)*_hc6[10]*_t1241*_t235*_t5 + (0.1e1 / 0.2e1)*_hc6[16]*_t1080*_t243*_t51 - _t1152*_t243 + _t1153*_t297 + _t31*_t4036*_t72 - _t3925 - _t3926 - _t3927 - _t3959 - _t3960 - _t3961 - _t3962 - _t3963 - _t3965 - _t4012 + _t4025*_t65 - _t4026 - _t4027 - _t4028 - _t4029 - _t4030 - _t4031 - _t4032 - _t4037 - _t4038 - _t4039 - _t4040) + _t619*(_t270*_t3934 + _t270*_t4042 + _t3940 + _t3980 + _t3983 + _t4045 + _t76*(4.5*_hc0[0]*_hc0[10]*_t1156*_t235*_t5*_t72 + 4.5*_hc0[0]*_hc0[10]*_t1244*_t235*_t5*_t72 + 4.5*_hc6[0]*_t4023 + 2.25*_hc6[10]*_t1150*_t235*_t5 + 2.25*_hc6[10]*_t1241*_t235*_t5 + 2.25*_hc6[16]*_t1080*_t243*_t51 + 4.5*_t1153*_t297 + 4.5*_t31*_t4036*_t72 - 4.5*_t3926 - 4.5*_t3927 - _t3933 - _t3970 - _t3971 - _t3973 - _t3974 - _t3975 - _t3977 - 2.25*_t4009 - 4.5*_t4012 + 4.5*_t4025*_t65 - 4.5*_t4026 - 4.5*_t4027 - 4.5*_t4028 - 4.5*_t4029 - 4.5*_t4030 - 4.5*_t4031 - 4.5*_t4032 - 4.5*_t4037 - 4.5*_t4038 - 4.5*_t4039 - _t4041));
  const double d3F_dgaa_dgbb2 = _t1198*_t3149 + _t1202*_t3150 + _t1275*_t2977 + _t1278*_t2908 + _t610*((0.1e1 / 0.2e1)*_hc0[0]*_hc0[10]*_t1086*_t241*_t5*_t71 + _hc0[0]*_hc0[10]*_t1271*_t235*_t5*_t72 + (0.1e1 / 0.2e1)*_hc0[0]*_hc0[16]*_t1080*_t260*_t51*_t72 + _hc6[0]*_t4049 + (0.1e1 / 0.2e1)*_hc6[10]*_t1264*_t235*_t5 + (0.1e1 / 0.2e1)*_t1079*_t1080*_t260*_t51*_t72 - _t1089*_t1112 + _t1115*_t243 + 0.2e1*_t1115*_t297 - _t1237*_t306 - 0.1e1 / 0.2e1*_t3875 - _t3964 - _t4040 - _t4048*_t71 - _t4050 - _t4051 - _t4052 - 0.2e1*_t4053 - 0.2e1*_t4054 - _t4055) + _t619*(_t1122*_t4056 - _t1124*_t4056 + _t270*_t4057 + _t273*_t2905 + _t3981 + _t4045 + _t76*(2.25*_hc0[0]*_hc0[10]*_t1086*_t241*_t5*_t71 + 4.5*_hc0[0]*_hc0[10]*_t1271*_t235*_t5*_t72 + 2.25*_hc0[0]*_hc0[16]*_t1080*_t260*_t51*_t72 + 4.5*_hc6[0]*_t4049 + 2.25*_hc6[10]*_t1264*_t235*_t5 + 2.25*_t1079*_t1080*_t260*_t51*_t72 + 4.5*_t1115*_t243 + 9.0*_t1115*_t297 - _t306*_t3972 - 2.25*_t3864 - 2.25*_t3875 - 2.25*_t3876 - _t3976 - _t4041 - 4.5*_t4050 - 4.5*_t4051 - 4.5*_t4052 - 9.0*_t4053 - 9.0*_t4054 - 4.5*_t4055));
  const double d3F_dgab3 = 0.3e1*_t1227*_t3125 + 0.3e1*_t1233*_t3082 + _t610*(_t1122*_t4069 - _t1124*_t4069 + 0.6e1*_t3873 - 0.6e1*_t3877 + _t3879*_t4062 - _t3881*_t4062 - 0.6e1*_t4010 - 0.12e2*_t4013 + _t4058 + _t4059*_t4060 - _t4059*_t4061 - _t4064 + _t4066*_t71 - _t4067*_t71 - _t4068*_t71 + 0.6e1*_t4070 - 0.3e1*_t4071 + 0.6e1*_t4072 - 0.3e1*_t4073 - 0.3e1*_t4074 + 0.3e1*_t4075 + _t4084 + 0.3e1*_t4085 + _t4086) + _t619*(-_t1079*_t3831*_t4088 + _t1082*_t291*_t4087 + _t1122*_t4089 - _t1124*_t4089 + _t1229*_t3888 + 0.9e1*_t237*_t4017 + _t3872*_t4088 + 0.9e1*_t3939 - 0.9e1*_t4016 + _t76*(-_t1163*_t4092 + _t1163*_t4093 + 27.0*_t3873 - 27.0*_t3877 + _t3879*_t4091 - _t3881*_t4091 - 27.0*_t3929 + _t3931*_t4092 - _t3931*_t4093 - 27.0*_t4010 - 54.0*_t4013 + 4.5*_t4058 + _t4060*_t4090 - _t4061*_t4090 - 4.5*_t4064 + 27.0*_t4070 - 13.5*_t4071 + 27.0*_t4072 - 13.5*_t4073 - 13.5*_t4074 + 13.5*_t4075 + 4.5*_t4084 + 13.5*_t4085 + 4.5*_t4086));
  const double d3F_dgab2_dgbb = _t1227*_t1259 + _t1233*_t3126 + _t1251*_t3984 + _t1257*_t3083 + _t610*(0.4e1*_hc0[0]*_hc0[10]*_t1244*_t235*_t5*_t72 + _hc6[0]*_t4097 + 0.2e1*_hc6[10]*_t1241*_t235*_t5 + (0.3e1 / 0.2e1)*_hc6[10]*_t3835*_t5*_t65 + _hc6[16]*_t1080*_t286*_t51 + (0.1e1 / 0.2e1)*_hc6[19]*_t1086*_t38*_t65 - _t1224*_t306 + _t31*_t4103*_t72 - _t3997*_t65 - _t4011 - 0.4e1*_t4037 - 0.4e1*_t4038 - _t4074 - _t4098 - _t4099 - _t4100 - 0.2e1*_t4104 - 0.2e1*_t4105 - _t4107) + _t619*(_t1231*_t4042 + _t4018 + _t4110 + _t76*(18.0*_hc0[0]*_hc0[10]*_t1244*_t235*_t5*_t72 + 4.5*_hc6[0]*_t4097 + 9.0*_hc6[10]*_t1241*_t235*_t5 + 6.75*_hc6[10]*_t3835*_t5*_t65 + 4.5*_hc6[16]*_t1080*_t286*_t51 + 2.25*_hc6[19]*_t1086*_t38*_t65 + 4.5*_t31*_t4103*_t72 - _t4014 - 18.0*_t4037 - 18.0*_t4038 - 18.0*_t4039 - 6.75*_t4061*_t65 - 4.5*_t4074 - 4.5*_t4098 - 4.5*_t4099 - 4.5*_t4100 - 9.0*_t4104 - 9.0*_t4105 - _t4108));
  const double d3F_dgab_dgbb2 = _t1251*_t3149 + _t1257*_t3150 + _t1275*_t3125 + _t1278*_t3082 + _t610*(0.2e1*_hc0[0]*_hc0[10]*_t1244*_t235*_t5*_t72 + 0.2e1*_hc0[0]*_hc0[10]*_t1271*_t235*_t5*_t72 + _hc6[0]*_t4112 + _hc6[10]*_t1241*_t235*_t5 + _hc6[10]*_t1264*_t235*_t5 + (0.3e1 / 0.4e1)*_hc6[10]*_t3835*_t5*_t65 - _t1237*_t284 + _t235*_t2859*_t5*_t65 - _t306*_t3923 + _t31*_t4120*_t72 - _t3913*_t65 - _t3925 - 0.2e1*_t4037 - 0.2e1*_t4055 - _t4107 - _t4113 - _t4114 - _t4115 - 0.2e1*_t4121 - 0.2e1*_t4122 - 0.4e1*_t4123) + _t619*(_t2449*_t4042 + _t2449*_t4057 + _t3940 + _t4110 + _t76*(9.0*_hc0[0]*_hc0[10]*_t1244*_t235*_t5*_t72 + 9.0*_hc0[0]*_hc0[10]*_t1271*_t235*_t5*_t72 + 4.5*_hc6[0]*_t4112 + 4.5*_hc6[10]*_t1241*_t235*_t5 + 4.5*_hc6[10]*_t1264*_t235*_t5 + 3.375*_hc6[10]*_t3835*_t5*_t65 + 4.5*_t235*_t2859*_t5*_t65 + 4.5*_t31*_t4120*_t72 - _t3933 - _t4020*_t497 - 9.0*_t4038 - 9.0*_t4039 - _t4047*_t497 - 2.25*_t4061*_t65 - _t4108 - 4.5*_t4113 - 4.5*_t4114 - 4.5*_t4115 - 9.0*_t4121 - 9.0*_t4122 - 18.0*_t4123));
  const double d3F_dgbb3 = 0.3e1*_t1259*_t1275 + 0.3e1*_t1278*_t3126 + _t610*(_t3874 - 0.3e1 / 0.2e1*_t3966 - 0.3e1 / 0.2e1*_t3967 - 0.3e1 / 0.2e1*_t3969 - 0.3e1*_t4055 - 0.6e1*_t4123 + _t4125 + 0.3e1*_t4126 + _t4127 - _t4128 - 0.3e1*_t4129 - 0.3e1*_t4130 + (0.3e1 / 0.2e1)*_t4131 + (0.3e1 / 0.2e1)*_t4132 + 0.3e1*_t4133 + (0.3e1 / 0.2e1)*_t4134 + (0.3e1 / 0.2e1)*_t4135) + _t619*(_t1122*_t4136 - _t1124*_t4136 + _t3887*_t4057 + _t3894 + (0.9e1 / 0.2e1)*_t4043 + _t76*(-_t1680*_t4047 + _t3883 - 6.75*_t3966 - 6.75*_t3967 - 6.75*_t3969 - 27.0*_t4123 + 4.5*_t4125 + 13.5*_t4126 + 4.5*_t4127 - 4.5*_t4128 - 13.5*_t4129 - 13.5*_t4130 + 6.75*_t4131 + 6.75*_t4132 + 13.5*_t4133 + 6.75*_t4134 + 6.75*_t4135));
  const double d3F_dgaa2_dta = _t1119*_t3766 + _t1135*_t3742 + _t1297*_t3895 + _t1307*_t2909 + _t610*(-_t2629*_t4149 + _t2631*_t4150 - _t4138*_t71 + _t4148 + _t4154 + _t4161) + _t619*(_t1303*_t3886 + _t4173 + _t4182 + _t76*(-_t2639*_t4137 - _t314*_t4163 + _t319*_t4162 + 4.5*_t4148 + _t4165 + _t4170));
  const double d3F_dgaa2_dtb = _t1119*_t1423 + _t1135*_t3767 + _t1323*_t3895 + _t1330*_t2909 + _t610*(-_t2665*_t4149 + _t2668*_t4150 - _t4183*_t71 + _t4189 + _t4192 + _t4194) + _t619*(_t1328*_t3886 + _t4202 + _t4207 + _t76*(-_t2672*_t4137 - _t323*_t4163 + _t327*_t4162 + 4.5*_t4189 + _t4195 + _t4200));
  const double d3F_dgaa_dgab_dta = _t1167*_t3766 + _t1174*_t3742 + _t1297*_t3125 + _t1307*_t3082 + _t1340*_t2977 + _t1349*_t2908 + _t610*(-_t1283*_t284 - _t1336*_t260 + _t2631*_t4220 + _t315*_t4221 + _t4154 - _t4209*_t71 + _t4219 + _t4229) + _t619*(_t1303*_t3934 + _t4173 + _t4240 + _t76*(-_t2639*_t4208 + _t319*_t4221 + _t319*_t4230 - _t319*_t4231 - _t319*_t4232 + _t4165 + 4.5*_t4219 + _t4233));
  const double d3F_dgaa_dgab_dtb = _t1167*_t1423 + _t1174*_t3767 + _t1323*_t3125 + _t1330*_t3082 + _t1357*_t2977 + _t1363*_t2908 + _t610*(-_t1311*_t284 - _t1353*_t260 + _t2668*_t4220 + _t324*_t4221 + _t4192 - _t4241*_t71 + _t4247 + _t4255) + _t619*(_t1328*_t3934 + _t4202 + _t4260 + _t76*(-_t2672*_t4208 + _t327*_t4221 + _t327*_t4230 - _t327*_t4231 - _t327*_t4232 + _t4195 + 4.5*_t4247 + _t4256));
  const double d3F_dgaa_dgbb_dta = _t1198*_t3766 + _t1202*_t3742 + _t1259*_t1297 + _t1307*_t3126 + _t1371*_t2977 + _t1375*_t2908 + _t610*(-_t1283*_t306 - _t1368*_t260 + _t2631*_t4269 + (0.1e1 / 0.2e1)*_t4151 + _t4152 + _t4161 - _t4262*_t71 + _t4267 + (0.1e1 / 0.2e1)*_t4268 + _t4270 + _t4271 + _t4272 - _t4273 - _t4274 - _t4275 - _t4276) + _t619*(_t1290*_t3982 + _t1290*_t4044 + _t1303*_t3979 + _t1303*_t4172 + _t1303*_t4281 + _t270*_t4171 + _t270*_t4280 + _t4182 + _t76*(-_t2639*_t4261 + _t319*_t4277 - _t319*_t4278 - _t319*_t4279 + 2.25*_t4151 + 4.5*_t4152 + _t4170 + 4.5*_t4267 + 2.25*_t4268 + 4.5*_t4270 + 4.5*_t4271 + 4.5*_t4272 - 4.5*_t4273 - 4.5*_t4274 - 4.5*_t4275 - 4.5*_t4276));
  const double d3F_dgaa_dgbb_dtb = _t1198*_t1423 + _t1202*_t3767 + _t1259*_t1323 + _t1330*_t3126 + _t1382*_t2977 + _t1385*_t2908 + _t610*(-_t1311*_t306 - _t1379*_t260 + _t2668*_t4269 + (0.1e1 / 0.2e1)*_t4190 + _t4191 + _t4194 - _t4282*_t71 + _t4287 + (0.1e1 / 0.2e1)*_t4288 + _t4289 + _t4290 + _t4291 - _t4292 - _t4293 - _t4294 - _t4295) + _t619*(_t1318*_t3982 + _t1318*_t4044 + _t1328*_t3979 + _t1328*_t4172 + _t1328*_t4281 + _t270*_t4201 + _t270*_t4296 + _t4207 + _t76*(-_t2672*_t4261 + _t327*_t4277 - _t327*_t4278 - _t327*_t4279 + 2.25*_t4190 + 4.5*_t4191 + _t4200 + 4.5*_t4287 + 2.25*_t4288 + 4.5*_t4289 + 4.5*_t4290 + 4.5*_t4291 - 4.5*_t4292 - 4.5*_t4293 - 4.5*_t4294 - 4.5*_t4295));
  const double d3F_dgab2_dta = _t1227*_t3766 + _t1233*_t3742 + _t1340*_t3984 + _t1349*_t3083 + _t610*(_t1122*_t3732 - _t1124*_t3732 + _t1207*_t4297 - _t1209*_t4297 + _t2629*_t4301 - _t2629*_t4302 + _t2631*_t4303 + 0.4e1*_t4158 + 0.2e1*_t4167 - 0.2e1*_t4169 + 0.2e1*_t4222 + 0.4e1*_t4223 - 0.4e1*_t4226 - _t4299*_t71 - _t4300*_t71 + _t4304) + _t619*(_t1082*_t4305 + _t1082*_t4308 + _t1122*_t1342 + _t1122*_t4307 - _t1124*_t1342 - _t1124*_t4307 + _t1231*_t4236 + _t1290*_t4310 + _t1303*_t4017 + _t290*_t4166 - _t290*_t4168 + _t314*_t4309 + _t4179*_t4306 + _t76*(_t1122*_t1346 - _t1124*_t1346 + _t1207*_t4311 - _t1209*_t4311 - _t2639*_t4298 - _t314*_t4312 + _t319*_t4313 + 18.0*_t4158 + 9.0*_t4167 - 9.0*_t4169 + 9.0*_t4222 + 18.0*_t4223 + 18.0*_t4224 - 18.0*_t4226 - 18.0*_t4228 + 4.5*_t4304));
  const double d3F_dgab2_dtb = _t1227*_t1423 + _t1233*_t3767 + _t1357*_t3984 + _t1363*_t3083 + _t610*(_t1122*_t3776 - _t1124*_t3776 + _t1207*_t4314 - _t1209*_t4314 + _t2665*_t4301 - _t2665*_t4302 + _t2668*_t4303 + 0.4e1*_t4193 + 0.2e1*_t4197 - 0.2e1*_t4199 + 0.2e1*_t4248 + 0.4e1*_t4249 - 0.4e1*_t4252 - _t4315*_t71 - _t4316*_t71 + _t4317) + _t619*(_t1082*_t4318 + _t1082*_t4320 + _t1122*_t1359 + _t1122*_t4319 - _t1124*_t1359 - _t1124*_t4319 + _t1231*_t4258 + _t1318*_t4310 + _t1328*_t4017 + _t290*_t4196 - _t290*_t4198 + _t323*_t4309 + _t4205*_t4306 + _t76*(_t1122*_t1361 - _t1124*_t1361 + _t1207*_t4321 - _t1209*_t4321 - _t2672*_t4298 - _t323*_t4312 + _t327*_t4313 + 18.0*_t4193 + 9.0*_t4197 - 9.0*_t4199 + 9.0*_t4248 + 18.0*_t4249 + 18.0*_t4250 - 18.0*_t4252 - 18.0*_t4254 + 4.5*_t4317));
  const double d3F_dgab_dgbb_dta = _t1251*_t3766 + _t1257*_t3742 + _t1259*_t1340 + _t1349*_t3126 + _t1371*_t3125 + _t1375*_t3082 + _t610*(-_t1336*_t306 - _t1368*_t284 + _t2631*_t4329 + _t4229 - _t4323*_t71 + _t4328 + _t4331 - _t4332 + _t4334) + _t619*(_t1303*_t4042 + _t4240 + _t4340 + _t76*(-_t2639*_t4322 + _t319*_t4335 - _t319*_t4336 - _t319*_t4337 + _t4233 + 4.5*_t4328 + 4.5*_t4331 - 4.5*_t4332 + _t4339));
  const double d3F_dgab_dgbb_dtb = _t1251*_t1423 + _t1257*_t3767 + _t1259*_t1357 + _t1363*_t3126 + _t1382*_t3125 + _t1385*_t3082 + _t610*(-_t1353*_t306 - _t1379*_t284 + _t2668*_t4329 + _t4255 - _t4341*_t71 + _t4345 + _t4347 - _t4348 + _t4349) + _t619*(_t1328*_t4042 + _t4260 + _t4351 + _t76*(-_t2672*_t4322 + _t327*_t4335 - _t327*_t4336 - _t327*_t4337 + _t4256 + 4.5*_t4345 + 4.5*_t4347 - 4.5*_t4348 + _t4350));
  const double d3F_dgbb2_dta = _t1275*_t3766 + _t1278*_t3742 + _t1371*_t3149 + _t1375*_t3150 + _t610*(-_t2629*_t4355 + _t2631*_t4356 + _t4161 + _t4334 - _t4353*_t71 + _t4354) + _t619*(_t1303*_t4057 + _t4182 + _t4340 + _t76*(-_t2639*_t4352 - _t314*_t4358 + _t319*_t4357 + _t4170 + _t4339 + 4.5*_t4354));
  const double d3F_dgbb2_dtb = _t1275*_t1423 + _t1278*_t3767 + _t1382*_t3149 + _t1385*_t3150 + _t610*(-_t2665*_t4355 + _t2668*_t4356 + _t4194 + _t4349 - _t4359*_t71 + _t4360) + _t619*(_t1328*_t4057 + _t4207 + _t4351 + _t76*(-_t2672*_t4352 - _t323*_t4358 + _t327*_t4357 + _t4200 + _t4350 + 4.5*_t4360));
  const double d3F_dgaa_dta2 = _t1297*_t3741 + _t1307*_t3743 + _t1392*_t2977 + _t1402*_t2908 + _t610*(_t1111*_t1390 + _t1112*_t1388 - _t4361*_t71 - _t4362*_t71 + _t4367 + _t4376) + _t619*(_t1129*_t1397 + _t1396*_t3935 + _t1398*_t4171 + _t4384 + _t76*(_t1111*_t3740 + _t1112*_t1399 - _t1299*_t1397 - _t1396*_t4164 + 4.5*_t4367 + _t4378));
  const double d3F_dgaa_dta_dtb = _t1297*_t1423 + _t1307*_t3767 + _t1323*_t3766 + _t1330*_t3742 + _t1410*_t2977 + _t1415*_t2908 + _t610*(_t1111*_t3756 + _t1112*_t1408 - _t4385*_t71 - _t4386*_t71 + _t4389 + _t4398) + _t619*(_t1129*_t1407 + _t1303*_t4201 + _t1328*_t4171 + _t273*_t3810 + _t4402 + _t76*(_t1111*_t3765 + _t1112*_t1413 - _t1299*_t1407 - _t1412*_t4164 + 4.5*_t4389 + _t4399));
  const double d3F_dgaa_dtb2 = _t1323*_t3784 + _t1330*_t3785 + _t1421*_t2977 + _t1430*_t2908 + _t610*(_t1111*_t1420 + _t1112*_t1418 - _t4403*_t71 - _t4404*_t71 + _t4408 + _t4416) + _t619*(_t1129*_t1426 + _t1425*_t3935 + _t1427*_t4201 + _t4421 + _t76*(_t1111*_t3783 + _t1112*_t1428 - _t1299*_t1426 - _t1425*_t4164 + 4.5*_t4408 + _t4418));
  const double d3F_dgab_dta2 = _t1340*_t3741 + _t1349*_t3743 + _t1392*_t3125 + _t1402*_t3082 + _t610*(_t1162*_t1390 + _t1163*_t1388 + _t1292*_t1388 + _t1334*_t1388 + _t1390*_t4368 + _t4375*_t4424 + _t4422*_t4423 - _t4425*_t71 - _t4426*_t71 + _t4427) + _t619*(_hc0[15]*_t236*_t4429 + 0.6e1*_t1290*_t1302 + _t1304*_t314*_t4431 + _t1344*_t1397 + _t1396*_t4015 + _t1396*_t4430 + _t1397*_t4428 + _t1398*_t4236 + _t2449*_t4379 + _t4306*_t4377 + _t76*(_t1162*_t3740 + _t1163*_t1399 + _t1292*_t1399 - _t1347*_t1397 - _t1396*_t4432 + _t1397*_t3080 + _t3740*_t4368 + 18.0*_t418*_t4375 + 9.0*_t4371 + 4.5*_t4427));
  const double d3F_dgab_dta_dtb = _t1340*_t1423 + _t1349*_t3767 + _t1357*_t3766 + _t1363*_t3742 + _t1410*_t3125 + _t1415*_t3082 + _t610*(_t1162*_t3756 + _t1163*_t1408 + _t1290*_t3776 + _t1292*_t1408 + _t1318*_t3732 + _t1407*_t3017*_t97 + _t315*_t4394 + 0.2e1*_t4391 - _t4433*_t71 - _t4434*_t71 + _t4435) + _t619*(_t1290*_t1359 + _t1290*_t4319 + _t1303*_t4258 + _t1318*_t1342 + _t1318*_t4307 + _t1328*_t4236 + _t1343*_t4320 + _t1344*_t1407 + _t1398*_t4401 + _t1407*_t4428 + _t2449*_t4400 + _t290*_t4390 + _t291*_t3810 + _t320*_t3548 + _t76*(_t1162*_t3765 + _t1163*_t1413 + _t1290*_t1361 + _t1292*_t1413 + _t1318*_t1346 - _t1347*_t1407 + _t1407*_t3080 - _t1412*_t4432 + _t319*_t4394 + _t4390*_t4436 + 4.5*_t4435));
  const double d3F_dgab_dtb2 = _t1357*_t3784 + _t1363*_t3785 + _t1421*_t3125 + _t1430*_t3082 + _t610*(_t1162*_t1420 + _t1163*_t1418 + _t1292*_t1418 + _t1334*_t1418 + _t1420*_t4368 + _t4415*_t4438 + _t4423*_t4437 - _t4439*_t71 - _t4440*_t71 + _t4441) + _t619*(_hc0[12]*_t236*_t4442 + _t1304*_t323*_t4443 + 0.6e1*_t1318*_t1327 + _t1344*_t1426 + _t1425*_t4015 + _t1425*_t4430 + _t1426*_t4428 + _t1427*_t4258 + _t2449*_t4419 + _t4306*_t4417 + _t76*(_t1162*_t3783 + _t1163*_t1428 + _t1292*_t1428 - _t1347*_t1426 - _t1425*_t4432 + _t1426*_t3080 + _t3783*_t4368 + 9.0*_t4411 + 18.0*_t4415*_t655 + 4.5*_t4441));
  const double d3F_dgbb_dta2 = _t1259*_t1392 + _t1371*_t3741 + _t1375*_t3743 + _t1402*_t3126 + _t610*(_t1193*_t1390 + _t1194*_t1388 + _t4376 - _t4444*_t71 - _t4445*_t71 + _t4446) + _t619*(_t1253*_t1397 + _t1396*_t4109 + _t1398*_t4280 + _t4384 + _t76*(_t1193*_t3740 + _t1194*_t1399 - _t1373*_t1397 - _t1396*_t4338 + _t4378 + 4.5*_t4446));
  const double d3F_dgbb_dta_dtb = _t1259*_t1410 + _t1371*_t1423 + _t1375*_t3767 + _t1382*_t3766 + _t1385*_t3742 + _t1415*_t3126 + _t610*(_t1193*_t3756 + _t1194*_t1408 + _t4398 - _t4447*_t71 - _t4448*_t71 + _t4449) + _t619*(_t1253*_t1407 + _t1303*_t4296 + _t1328*_t4280 + _t311*_t3810 + _t4402 + _t76*(_t1193*_t3765 + _t1194*_t1413 - _t1373*_t1407 - _t1412*_t4338 + _t4399 + 4.5*_t4449));
  const double d3F_dgbb_dtb2 = _t1259*_t1421 + _t1382*_t3784 + _t1385*_t3785 + _t1430*_t3126 + _t610*(_t1193*_t1420 + _t1194*_t1418 + _t4416 - _t4450*_t71 - _t4451*_t71 + _t4452) + _t619*(_t1253*_t1426 + _t1425*_t4109 + _t1427*_t4296 + _t4421 + _t76*(_t1193*_t3783 + _t1194*_t1428 - _t1373*_t1426 - _t1425*_t4338 + _t4418 + 4.5*_t4452));
  const double d3F_dta3 = 0.3e1*_t1392*_t3766 + 0.3e1*_t1402*_t3742 + _t610*(_t265*_t4455 + _t316*_t4455 + _t4456*_t4457 + 0.6e1*_t4458) + _t619*(((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t1229*_t4453 + 0.9e1*_t1302*_t1397 + _t1396*_t320*_t4087 + _t290*_t4454 + 0.9e1*_t314*_t4379 + _t4088*_t4457 + _t76*(_t265*_t4459 + _t316*_t4459 + _t4457*_t4460 + 27.0*_t4458));
  const double d3F_dta2_dtb = _t1392*_t1423 + _t1402*_t3767 + _t1410*_t3741 + _t1415*_t3743 + _t610*(_t1320*_t1388 + _t1388*_t1409 + _t265*_t4462 + _t316*_t4462 + _t4463*_t4465 + _t4465*_t4466) + _t619*(_t1302*_t4470 + _t1328*_t4379 + _t1359*_t1397 + _t1396*_t4318 + _t1396*_t4320 + _t1397*_t4319 + _t1398*_t4400 + _t4429*_t4461 + _t4431*_t4469 + _t4467*_t4468 + _t76*(_t1361*_t1397 + _t1399*_t1409 + _t4436*_t4472 + _t4467*_t4473 + _t4467*_t4474 + _t4471*_t4472));
  const double d3F_dta_dtb2 = _t1410*_t3784 + _t1415*_t3785 + _t1421*_t3766 + _t1430*_t3742 + _t610*(_t1294*_t1418 + _t1418*_t4479 + _t265*_t4476 + _t316*_t4476 + _t4463*_t4478 + _t4466*_t4478) + _t619*(_t1303*_t4419 + _t1327*_t4470 + _t1342*_t1426 + _t1425*_t4305 + _t1425*_t4308 + _t1426*_t4307 + _t1427*_t4400 + _t4442*_t4475 + _t4443*_t4469 + _t4468*_t4480 + _t76*(_t1346*_t1426 + _t1428*_t4479 + _t4436*_t4481 + _t4471*_t4481 + _t4473*_t4480 + _t4474*_t4480));
  const double d3F_dtb3 = 0.3e1*_t1421*_t1423 + 0.3e1*_t1430*_t3767 + _t610*(_t265*_t4484 + _t316*_t4484 + _t4456*_t4485 + 0.6e1*_t4486) + _t619*(((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t1229*_t4482 + 0.9e1*_t1327*_t1426 + _t1425*_t328*_t4087 + _t290*_t4483 + 0.9e1*_t323*_t4419 + _t4088*_t4485 + _t76*(_t265*_t4487 + _t316*_t4487 + _t4460*_t4485 + 27.0*_t4486));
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